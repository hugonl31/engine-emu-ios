#include "game.hpp"
// free4 8982
bool f11(Value a2_7698, Value b_7699, bool all6_7700, Value items_7690) { 
return !truthy(({ const Value t157 = items_7690; ({ const Value t158[] = {Value(function(w12, "", 1, {Value(all6_7700), b_7699, a2_7698}, 2))}; invoke(t157, NM(56), SITE(99), t158, uint32_t(1)); }); }));
}
// function 10929
Value w113(const Call& c) { (void)c;     Value q2_8424 = c[0]; Value a2_8425 = c[1]; 
return Value(!!truthy(get(element(a2_8425, 0.0), NM(242), SITE(802))));
}
// cover 11455
bool f172(Value K_8836, Value z_8837, Value i0_8838, Value N8_8839, Value x02_8840, Value dx_8841, Value SP_8842, Value Y_8843, Value col_8844, Value share9_8845, double al_8846) { Globals& G = *now_; if (missing(al_8846)) al_8846 = 1.0; 
const Value t1821 = K_8836; needObject(t1821); Value c2_8847 = get(t1821, NM(160), SITE(1165)); Value css12_8848 = get(t1821, NM(263), SITE(1166)); Value q2_8849 = ({ const Value t1822 = K_8836; ({ const Value t1823[] = {z_8837, ({ const Value t1824 = K_8836; ({ const Value t1825[] = {({ const Value t1826 = get(K_8836, NM(192), SITE(1167)); ({ const Value t1827[] = {col_8844}; invoke(t1826, NM(297), SITE(1168), t1827, uint32_t(1)); }); }), Value(0.8)}; invoke(t1824, NM(310), SITE(1169), t1825, uint32_t(2)); }); })}; invoke(t1822, NM(313), SITE(1170), t1823, uint32_t(2)); }); }); Value g_8850 = ({ const Value t1828 = c2_8847; ({ const Value t1829[] = {x02_8840, Value(0.0), add(x02_8840, Value(((num(N8_8839) - 1.0) * num(SP_8842)))), Value(0.0)}; invoke(t1828, NM(295), SITE(1171), t1829, uint32_t(4)); }); });
double any2_8851 = 0.0;
{ double e_8852 = 0.0;
for (; (e_8852 <= 12.0); (e_8852 = (e_8852 + 1.0))) {
{
Value v_8853 = ({ const Value t1831[] = {({ const Value t1832[] = {Value((num(add(i0_8838, Value(({ double t1833 = (e_8852 / 12.0); (t1833 * (num(N8_8839) - 1.0)); })))) * num(dx_8841)))}; call(share9_8845, undefined, t1832, uint32_t(1)); })}; call(G.clamp4_256, undefined, t1831, uint32_t(1)); });
(void)(any2_8851 = Jmax(any2_8851, num(v_8853)));
(void)({ const Value t1834 = g_8850; ({ const Value t1835[] = {Value((e_8852 / 12.0)), ({ const Value t1836[] = {q2_8849, Value((num(v_8853) * al_8846))}; call(css12_8848, undefined, t1836, uint32_t(2)); })}; invoke(t1834, NM(45), SITE(1172), t1835, uint32_t(2)); }); });
}
} }
if ((any2_8851 < 0.01)) {
return false;
}
(void)({ const Value t1837 = c2_8847; invoke(t1837, NM(180), SITE(1173), nullptr, uint32_t(0)); });
{ double i_8854 = 0.0;
for (; less(Value(i_8854), N8_8839, 0); (i_8854 = (i_8854 + 1.0))) {
(void)({ const Value t1839 = c2_8847; ({ const Value t1840[] = {add(x02_8840, Value((i_8854 * num(SP_8842)))), element(Y_8843, i_8854)}; invoke(t1839, NM(186), SITE(1174), t1840, uint32_t(2)); }); });
} }
(void)({ const Value t1841 = c2_8847; ({ const Value t1842[] = {add(x02_8840, Value(((num(N8_8839) - 1.0) * num(SP_8842)))), add(get(K_8836, NM(321), SITE(1175)), Value(2.0))}; invoke(t1841, NM(186), SITE(1176), t1842, uint32_t(2)); }); });
(void)({ const Value t1843 = c2_8847; ({ const Value t1844[] = {x02_8840, add(get(K_8836, NM(321), SITE(1177)), Value(2.0))}; invoke(t1843, NM(186), SITE(1178), t1844, uint32_t(2)); }); });
(void)({ const Value t1845 = c2_8847; invoke(t1845, NM(185), SITE(1179), nullptr, uint32_t(0)); });
(void)({ const Value t1846 = g_8850; set(c2_8847, NM(27), t1846, SITE(1180)); t1846; });
(void)({ const Value t1847 = c2_8847; invoke(t1847, NM(182), SITE(1181), nullptr, uint32_t(0)); });
return true;
}
// function 18391
Value w306(const Call& c) { (void)c;     Value v_10003 = c[0]; 
return Value((num(v_10003) * 0.7));
}
// bend3 20561
Value f339(Value q2_10336, Value arcs_10206, Value want_10207) { Globals& G = *now_; 
double a2_10337 = (-1.0); Value b_10338 = lengthOf(arcs_10206, SITE(3210));
while ((({ Value t5103 = b_10338; (num(t5103) - a2_10337); }) > 1.0)) {
{
double h4_10345 = double(i32(num(({ double t5104 = a2_10337; add(Value(t5104), b_10338); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_10206, h4_10345), NM(7), SITE(3211)), q2_10336, 2)) {
(void)(a2_10337 = h4_10345);
} else {
(void)(b_10338 = Value(h4_10345));
}
}
}
if ((a2_10337 < 0.0)) {
return listed({Value(0.0), element(want_10207, 0.0)});
}
Value o_10339 = element(arcs_10206, a2_10337); double u_10340 = (num(q2_10336) - num(get(o_10339, NM(7), SITE(3212))));
if (less(Value(u_10340), get(o_10339, NM(59), SITE(3213)), 3)) {
return listed({Value(0.0), ({ Value t5108 = ({ Value t5105 = element(want_10207, 0.0); add(t5105, get(o_10339, NM(461), SITE(3214))); }); add(t5108, Value(({ Value t5107 = get(o_10339, NM(164), SITE(3215)); (num(t5107) * ({ Value t5106 = get(o_10339, NM(59), SITE(3216)); (num(t5106) - num(get(o_10339, NM(460), SITE(3217)))); })); }))); })});
}
double end_10341 = (u_10340 - ({ Value t5109 = get(o_10339, NM(59), SITE(3218)); (num(t5109) - num(get(o_10339, NM(460), SITE(3219)))); })); double v_10342 = Jmin(u_10340, ({ Value t5110 = get(o_10339, NM(59), SITE(3220)); (num(t5110) - num(get(o_10339, NM(460), SITE(3221)))); })); double into2_10343 = (less(Value(v_10342), get(o_10339, NM(460), SITE(3225)), 0) ? ({ Value t5112 = get(o_10339, NM(460), SITE(3222)); (num(t5112) * num(({ const Value t5111[] = {Value((v_10342 / num(get(o_10339, NM(460), SITE(3223)))))}; call(G.area2_797, undefined, t5111, uint32_t(1)); }))); }) : (v_10342 - (num(get(o_10339, NM(460), SITE(3224))) / 2.0))); double away3_10344 = ((end_10341 > 0.0) ? (end_10341 - ({ Value t5114 = get(o_10339, NM(460), SITE(3226)); (num(t5114) * num(({ const Value t5113[] = {Value((end_10341 / num(get(o_10339, NM(460), SITE(3227)))))}; call(G.area2_797, undefined, t5113, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t5117 = get(o_10339, NM(164), SITE(3228)); (num(t5117) * num((less(Value(u_10340), get(o_10339, NM(460), SITE(3231)), 0) ? ({ const Value t5115[] = {Value((u_10340 / num(get(o_10339, NM(460), SITE(3229)))))}; call(G.S2_258, undefined, t5115, uint32_t(1)); }) : Value(((end_10341 > 0.0) ? (1.0 - num(({ const Value t5116[] = {Value((end_10341 / num(get(o_10339, NM(460), SITE(3230)))))}; call(G.S2_258, undefined, t5116, uint32_t(1)); }))) : 1.0))))); })), ({ Value t5119 = ({ Value t5118 = element(want_10207, 0.0); add(t5118, get(o_10339, NM(461), SITE(3232))); }); add(t5119, Value((num(get(o_10339, NM(164), SITE(3233))) * (into2_10343 + away3_10344)))); })});
}
Value w339(const Call& c) { (void)c; const Value arcs_10206 = c.fn->held_()[0]; const Value want_10207 = c.fn->held_()[1]; return Value(f339(c[0], arcs_10206, want_10207)); }
// wished 20380
Value f409(Value c2_10567, Box* seed2_10105, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109) { Globals& G = *now_; 
Value p_10569 = f407(c2_10567, journeys9_10115, JOURNEYS_10109, seed2_10105); Value pt_10570 = f410(p_10569, REG_10108); Value ct_10571 = f410(c2_10567, REG_10108); Value a2_10572 = (truthy(pt_10570) ? f408(f407(p_10569, journeys9_10115, JOURNEYS_10109, seed2_10105), REG_10108, seed2_10105) : f408(p_10569, REG_10108, seed2_10105)); Value b_10573 = (truthy(ct_10571) ? f408(f406(c2_10567, journeys9_10115, JOURNEYS_10109, seed2_10105), REG_10108, seed2_10105) : f408(c2_10567, REG_10108, seed2_10105));
Value far7_10576 = (truthy(ct_10571) ? f406(c2_10567, journeys9_10115, JOURNEYS_10109, seed2_10105) : (truthy(pt_10570) ? f407(p_10569, journeys9_10115, JOURNEYS_10109, seed2_10105) : c2_10567)); Value low9_10577 = ({ const Value t5381 = ({ const Value t5376 = f412(p_10569, REG_10108); truthy(t5376) ? t5376 : f412(c2_10567, REG_10108); }); truthy(t5381) ? t5381 : ({ const Value t5380 = ({ const Value t5377 = pt_10570; truthy(t5377) ? t5377 : ct_10571; }); !truthy(t5380) ? t5380 : ({ const Value t5379 = ({ const Value t5378 = f411(p_10569, REG_10108); truthy(t5378) ? t5378 : f411(c2_10567, REG_10108); }); truthy(t5379) ? t5379 : f411(far7_10576, REG_10108); }); }); });
if (truthy(low9_10577)) {
return Value((truthy(({ const Value t5387 = listed({p_10569, c2_10567, far7_10576}); ({ const Value t5388[] = {Value(function(w413, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2))}; invoke(t5387, NM(56), SITE(3458), t5388, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5382[] = {seed2_10105->v, Value(32.0), get(c2_10567, NM(382), SITE(3451)), get(c2_10567, NM(141), SITE(3452))}; call(G.hash_260, undefined, t5382, uint32_t(4)); })))) : (truthy(({ const Value t5385 = listed({p_10569, c2_10567, far7_10576}); ({ const Value t5386[] = {Value(function(w414, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2))}; invoke(t5385, NM(56), SITE(3457), t5386, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5383[] = {seed2_10105->v, Value(32.0), get(c2_10567, NM(382), SITE(3453)), get(c2_10567, NM(141), SITE(3454))}; call(G.hash_260, undefined, t5383, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5384[] = {seed2_10105->v, Value(32.0), get(c2_10567, NM(382), SITE(3455)), get(c2_10567, NM(141), SITE(3456))}; call(G.hash_260, undefined, t5384, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5389 = pt_10570; truthy(t5389) ? t5389 : ct_10571; }))) {
return ({ const Value t5390[] = {a2_10572, b_10573, Value((truthy(pt_10570) ? 0.53 : 0.47))}; call(G.mix3_257, undefined, t5390, uint32_t(3)); });
}
return Value((({ Value t5393 = get(p_10569, NM(120), SITE(3462)); equal(t5393, get(c2_10567, NM(120), SITE(3463))); }) ? (num(add(a2_10572, b_10573)) / 2.0) : (Jmin(num(a2_10572), num(b_10573)) + ({ double t5392 = std::fabs((num(a2_10572) - num(b_10573))); (t5392 * num(({ const Value t5391 = get((less(a2_10572, b_10573, 1) ? element(REG_10108->v, get(p_10569, NM(120), SITE(3459))) : element(REG_10108->v, get(c2_10567, NM(120), SITE(3460)))), NM(530), SITE(3461)); !t5391.none() ? t5391 : Value(0.42); }))); }))));
}
Value w409(const Call& c) { (void)c; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f409(c[0], seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109)); }
// function 21685
Value w513(const Call& c) { (void)c;     Value f3_11107 = c[0]; 
return ({ const Value t6106 = get(f3_11107, NM(276), SITE(3925)); ({ const Value t6107[] = {Value(function(w514, "", 1, {f3_11107}, 2))}; invoke(t6106, NM(16), SITE(3926), t6107, uint32_t(1)); }); });
}
// dir 26193
double f604(Value i_11938, Value q2_11923) { 
Value a2_11939 = element(q2_11923, Jmax(0.0, (num(i_11938) - 1.0))); Value b_11940 = element(q2_11923, ({ double t7588 = (num(lengthOf(q2_11923, SITE(4758))) - 1.0); Jmin(t7588, num(add(i_11938, Value(1.0)))); }));
return ({ double t7591 = ({ Value t7589 = element(b_11940, 1.0); (num(t7589) - num(element(a2_11939, 1.0))); }); std::atan2(t7591, ({ Value t7590 = element(b_11940, 0.0); (num(t7590) - num(element(a2_11939, 0.0))); })); });
}
// function 26276
Value w624(const Call& c) { (void)c;     const Value t7720 = listOf(c[0]); Value n3_11999 = element(t7720, 0.0); Value s2_12000 = element(t7720, 1.0); 
return listed({n3_11999, f601(s2_12000)});
}
// dot3 28373
Value f717(Value x_12678, Value y_12679, Value col_12680, double sx_12681, double sy_12682, Value c2_12623, double px3_12647) { 
(void)({ const Value t10008 = col_12680; set(c2_12623, NM(27), t10008, SITE(6685)); t10008; });
(void)({ const Value t10009 = c2_12623; ({ const Value t10010[] = {Value((num(x_12678) - ((sx_12681 * px3_12647) / 2.0))), Value((num(y_12679) - ((sy_12682 * px3_12647) / 2.0))), Value((sx_12681 * px3_12647)), Value((sy_12682 * px3_12647))}; invoke(t10009, NM(46), SITE(6686), t10010, uint32_t(4)); }); });
return undefined;
}
// function 37274
Value w989(const Call& c) { (void)c;     Value q2_14356 = c[0]; Value i_14357 = c[1]; 
return (equal(i_14357, Value(2.0)) ? f983(q2_14356, false) : q2_14356);
}
// quad2 38098
Value f1013(Value l_14563, Value f3_14564, Value c2_14507) { 
(void)({ const Value t16534 = c2_14507; invoke(t16534, NM(180), SITE(10757), nullptr, uint32_t(0)); });
(void)({ const Value t16535 = l_14563; ({ const Value t16536[] = {Value(function(w1014, "", 2, {c2_14507}, 2))}; invoke(t16535, NM(21), SITE(10758), t16536, uint32_t(1)); }); });
(void)({ const Value t16537 = c2_14507; invoke(t16537, NM(185), SITE(10759), nullptr, uint32_t(0)); });
(void)({ const Value t16538 = f3_14564; set(c2_14507, NM(27), t16538, SITE(10760)); t16538; });
(void)({ const Value t16539 = c2_14507; invoke(t16539, NM(182), SITE(10761), nullptr, uint32_t(0)); });
return undefined;
}
// function 40517
Value w1208(const Call& c) { (void)c;   const Value S37_15433 = c.fn->held_()[0];  Value a2_15441 = c[0]; Value i_15442 = c[1]; 
return ({ const Value t18850 = a2_15441; ({ const Value t18851[] = {add(Value((num(get(S37_15433, NM(7), SITE(12196))) - 1.0)), i_15442), get(S37_15433, NM(139), SITE(12197))}; invoke(t18850, NM(1062), SITE(12198), t18851, uint32_t(2)); }); });
}
// function 40886
Value w1264(const Call& c) { (void)c;   const Value cloth4_15553 = c.fn->held_()[0];  Value S38_15556 = c[0]; 
return ({ Obj* t19603 = object(12); copyInto(t19603, ({ const Value t19604 = S38_15556; ({ const Value t19605[] = {TX(996)}; invoke(t19604, NM(696), SITE(12731), t19605, uint32_t(1)); }); })); t19603->put(NM(92), cloth4_15553); t19603->put(NM(98), cloth4_15553); t19603->put(NM(95), Value(1.0)); t19603->put(NM(822), Value(1.0)); t19603->put(NM(104), Value(0.0)); t19603->put(NM(165), Value(0.0)); t19603->put(NM(166), Value(0.0)); t19603->put(NM(101), Value(0.0)); t19603->put(NM(94), Value(0.0)); t19603->put(NM(823), Value(0.0)); t19603->put(NM(163), TX(1359)); Value{t19603}; });
}
// function 41751
Value w1397(const Call& c) { (void)c;     Value a2_15850 = c[0]; 
(void)({ const Value t21589 = TX(800); set(a2_15850, NM(144), t21589, SITE(14040)); t21589; });
(void)({ const Value t21590 = TX(800); set(a2_15850, NM(487), t21590, SITE(14041)); t21590; });
return undefined;
}
// function 43058
Value w1551(const Call& c) { (void)c;   const Value b_16206 = c.fn->held_()[0];  Value a2_16212 = c[0]; Value i_16213 = c[1]; 
(void)({ Value t24239 = element(b_16206, i_16213); ({ const Value t24238 = ({ Value t24237 = get(a2_16212, NM(7), SITE(15823)); add(t24237, Value((num(get(a2_16212, NM(145), SITE(15824))) * 0.5))); }); set(t24239, NM(7), t24238, SITE(15825)); t24238; }); });
(void)({ Value t24241 = element(b_16206, i_16213); ({ const Value t24240 = get(a2_16212, NM(145), SITE(15826)); set(t24241, NM(145), t24240, SITE(15827)); t24240; }); });
return undefined;
}
// function 43212
static Sleeper g1564(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16252 = c[0]; 
Value T5_16253 = ({ const Value t24528 = get(S37_16252, NM(1015), SITE(16030)); ({ const Value t24529[] = {S37_16252, get(S37_16252, NM(7), SITE(16031))}; invoke(t24528, NM(1100), SITE(16032), t24529, uint32_t(2)); }); });
if (!truthy(T5_16253)) {
co_return undefined;
}
Value L3_16254 = get(get(S37_16252, NM(577), SITE(16033)), NM(79), SITE(16034)); Value k_16255 = (equal(L3_16254, TX(62)) ? TX(1480) : (equal(L3_16254, TX(79)) ? TX(1369) : (equal(L3_16254, TX(34)) ? TX(1466) : (equal(L3_16254, TX(35)) ? TX(1100) : TX(789))))); const Value t24531 = listOf(({ const Value t24530[] = {T5_16253}; call(G.seats_1481, undefined, t24530, uint32_t(1)); })); Value p_16256 = element(t24531, 0.0); Value q2_16257 = element(t24531, 1.0); Value a2_16258 = ({ const Value t24532 = S37_16252; ({ const Value t24533[] = {({ const Value t24534 = S37_16252; ({ const Value t24535[] = {TX(996), TX(1219)}; invoke(t24534, NM(1063), SITE(16035), t24535, uint32_t(2)); }); }), TX(13)}; invoke(t24532, NM(1064), SITE(16036), t24533, uint32_t(2)); }); }); Value b_16259 = ({ const Value t24536 = S37_16252; ({ const Value t24537[] = {TX(1219), TX(13)}; invoke(t24536, NM(1064), SITE(16037), t24537, uint32_t(2)); }); });
(void)({ const Value t24538 = b_16259; const Value t24540 = get(t24538, NM(7), SITE(16038)); const double t24541 = (num(t24540) - 0.9); set(t24538, NM(7), Value(t24541), SITE(16039)); t24541; });
(void)(co_await Each{({ const Value t24542 = S37_16252; ({ const Value t24543[] = {({ const Value t24544 = a2_16258; ({ const Value t24545[] = {element(p_16256, 0.0), element(p_16256, 1.0)}; invoke(t24544, NM(1062), SITE(16040), t24545, uint32_t(2)); }); }), ({ const Value t24546 = b_16259; ({ const Value t24547[] = {element(q2_16257, 0.0), element(q2_16257, 1.0)}; invoke(t24546, NM(1062), SITE(16041), t24547, uint32_t(2)); }); })}; invoke(t24542, NM(300), SITE(16042), t24543, uint32_t(2)); }); })});
(void)({ const Value t24548 = element(p_16256, 2.0); set(a2_16258, NM(145), t24548, SITE(16043)); t24548; });
(void)({ const Value t24549 = element(q2_16257, 2.0); set(b_16259, NM(145), t24549, SITE(16044)); t24549; });
(void)({ const Value t24553 = ({ const Value t24552 = ({ const Value t24551 = ({ const Value t24550 = TX(1497); set(b_16259, NM(144), t24550, SITE(16045)); t24550; }); set(b_16259, NM(487), t24551, SITE(16046)); t24551; }); set(a2_16258, NM(144), t24552, SITE(16047)); t24552; }); set(a2_16258, NM(487), t24553, SITE(16048)); t24553; });
Value f3_16260 = ({ const Value t24554 = S37_16252; ({ const Value t24555[] = {TX(654), get(T5_16253, NM(7), SITE(16049)), Value((G.TZ_1447 - 0.06)), made(SHAPE(253), {Value(0.77), TX(1498)})}; invoke(t24554, NM(684), SITE(16050), t24555, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24556 = S37_16252; ({ const Value t24557[] = {({ const Value t24558 = a2_16258; ({ const Value t24559[] = {TX(1497), Value(9.0), made(SHAPE(143), {TX(1000), TX(1498)})}; invoke(t24558, NM(1066), SITE(16051), t24559, uint32_t(3)); }); }), ({ const Value t24560 = b_16259; ({ const Value t24561[] = {TX(1342), Value(9.0)}; invoke(t24560, NM(1066), SITE(16052), t24561, uint32_t(2)); }); })}; invoke(t24556, NM(300), SITE(16053), t24557, uint32_t(2)); }); })});
Value d_16261 = ({ const Value t24562 = S37_16252; ({ const Value t24563[] = {k_16255, null, made(SHAPE(246), {Value(Jmin(40.0, num(add(element(get(S37_16252, NM(348), SITE(16054)), 1.0), Value(2.0))))), get(G.Z_1493, NM(653), SITE(16055))})}; invoke(t24562, NM(1065), SITE(16056), t24563, uint32_t(3)); }); });
(void)({ const double t24564 = (-1.0); set(d_16261, NM(145), Value(t24564), SITE(16057)); t24564; });
(void)(co_await Each{({ const Value t24565 = d_16261; ({ const Value t24566[] = {add(get(T5_16253, NM(7), SITE(16058)), Value(3.0)), get(G.Z_1493, NM(653), SITE(16059)), made(SHAPE(229), {Value(1.2)})}; invoke(t24565, NM(1062), SITE(16060), t24566, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24567 = S37_16252; ({ const Value t24568[] = {Value(1.6)}; invoke(t24567, NM(1001), SITE(16061), t24568, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24569 = d_16261; ({ const Value t24570[] = {add(get(T5_16253, NM(7), SITE(16062)), Value(0.5)), Value((G.TZ_1447 + 0.35)), made(SHAPE(229), {Value(3.4)})}; invoke(t24569, NM(1062), SITE(16063), t24570, uint32_t(3)); }); })});
(void)({ const bool t24571 = true; set(f3_16260, NM(1070), Value(t24571), SITE(16064)); t24571; });
(void)({ const double t24572 = 0.4; set(d_16261, NM(916), Value(t24572), SITE(16065)); t24572; });
(void)({ const Value t24573 = S37_16252; ({ const Value t24574[] = {TX(1318), Value((-18.0)), b_16259}; invoke(t24573, NM(1048), SITE(16066), t24574, uint32_t(3)); }); });
(void)({ const double t24575 = 0.0; set(a2_16258, NM(487), Value(t24575), SITE(16067)); t24575; });
(void)({ const Value t24576 = TX(1197); set(b_16259, NM(487), t24576, SITE(16068)); t24576; });
(void)({ const Value t24577 = S37_16252; ({ const Value t24578[] = {({ const Value t24579 = b_16259; ({ const Value t24580[] = {TX(1342), Value(3.0)}; invoke(t24579, NM(1066), SITE(16069), t24580, uint32_t(2)); }); })}; invoke(t24577, NM(343), SITE(16070), t24578, uint32_t(1)); }); });
(void)({ const Value t24581 = S37_16252; ({ const Value t24582[] = {({ const Value t24583 = d_16261; ({ const Value t24584[] = {Value(1.0), made(SHAPE(229), {Value(5.0)})}; invoke(t24583, NM(581), SITE(16071), t24584, uint32_t(2)); }); })}; invoke(t24581, NM(343), SITE(16072), t24582, uint32_t(1)); }); });
(void)({ const Value t24585 = a2_16258; ({ const Value t24586[] = {TX(1384), Value((-16.0))}; invoke(t24585, NM(1108), SITE(16073), t24586, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24587 = a2_16258; ({ const Value t24588[] = {add(get(T5_16253, NM(7), SITE(16074)), Value(4.0)), Value(24.4), made(SHAPE(240), {Value(true)})}; invoke(t24587, NM(1062), SITE(16075), t24588, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24589 = a2_16258; ({ const Value t24590[] = {TX(1256), Value(2.0)}; invoke(t24589, NM(1066), SITE(16076), t24590, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24591 = a2_16258; ({ const Value t24592[] = {TX(1086), Value(2.0)}; invoke(t24591, NM(1066), SITE(16077), t24592, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24593 = a2_16258; ({ const Value t24594[] = {Value((num(get(T5_16253, NM(7), SITE(16078))) - 1.4)), Value(24.3)}; invoke(t24593, NM(1062), SITE(16079), t24594, uint32_t(2)); }); })});
(void)({ const Value t24595 = S37_16252; ({ const Value t24596[] = {TX(1366), Value((-20.0)), b_16259}; invoke(t24595, NM(1048), SITE(16080), t24596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24597 = S37_16252; ({ const Value t24598[] = {({ const Value t24599 = b_16259; ({ const Value t24600[] = {TX(1342), Value(3.0)}; invoke(t24599, NM(1066), SITE(16081), t24600, uint32_t(2)); }); }), ({ const Value t24601 = a2_16258; ({ const Value t24602[] = {TX(1114), Value(3.0)}; invoke(t24601, NM(1066), SITE(16082), t24602, uint32_t(2)); }); })}; invoke(t24597, NM(300), SITE(16083), t24598, uint32_t(2)); }); })});
(void)({ const double t24603 = 0.0; set(b_16259, NM(487), Value(t24603), SITE(16084)); t24603; });
(void)({ const Value t24604 = TX(70); set(b_16259, NM(144), t24604, SITE(16085)); t24604; });
(void)(co_await Each{({ const Value t24605 = S37_16252; ({ const Value t24606[] = {({ const Value t24607 = a2_16258; ({ const Value t24608[] = {Value((-1.0))}; invoke(t24607, NM(581), SITE(16086), t24608, uint32_t(1)); }); }), ({ const Value t24609 = b_16259; ({ const Value t24610[] = {Value((-1.0))}; invoke(t24609, NM(581), SITE(16087), t24610, uint32_t(1)); }); })}; invoke(t24605, NM(300), SITE(16088), t24606, uint32_t(2)); }); })});
co_return undefined;
}
Value w1564(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1564(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43501
static Sleeper g1593(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16364 = c[0]; 
Value T5_16365 = ({ const Value t25137 = get(S37_16364, NM(1015), SITE(16426)); ({ const Value t25138[] = {S37_16364, get(S37_16364, NM(7), SITE(16427))}; invoke(t25137, NM(1100), SITE(16428), t25138, uint32_t(2)); }); });
if (!truthy(T5_16365)) {
co_return undefined;
}
Value a2_16366 = ({ const Value t25139 = S37_16364; ({ const Value t25140[] = {({ const Value t25141 = S37_16364; ({ const Value t25142[] = {TX(996), TX(1245), TX(1042)}; invoke(t25141, NM(1063), SITE(16429), t25142, uint32_t(3)); }); }), TX(13)}; invoke(t25139, NM(1064), SITE(16430), t25140, uint32_t(2)); }); }); Value b_16367 = ({ const Value t25143 = S37_16364; ({ const Value t25144[] = {TX(1219), TX(13)}; invoke(t25143, NM(1064), SITE(16431), t25144, uint32_t(2)); }); }); const Value t25146 = listOf(({ const Value t25145[] = {T5_16365}; call(G.seats_1481, undefined, t25145, uint32_t(1)); })); Value p_16368 = element(t25146, 0.0); Value q2_16369 = element(t25146, 1.0);
(void)({ const Value t25148 = ({ const Value t25147 = ({ 0.0; undefined; }); set(b_16367, NM(58), t25147, SITE(16432)); t25147; }); set(a2_16366, NM(58), t25148, SITE(16433)); t25148; });
(void)({ const Value t25149 = b_16367; const Value t25151 = get(t25149, NM(7), SITE(16434)); const double t25152 = (num(t25151) - 0.9); set(t25149, NM(7), Value(t25152), SITE(16435)); t25152; });
(void)(co_await Each{({ const Value t25153 = S37_16364; ({ const Value t25154[] = {({ const Value t25155 = a2_16366; ({ const Value t25156[] = {element(p_16368, 0.0), element(p_16368, 1.0), G.slow2_1487}; invoke(t25155, NM(1062), SITE(16436), t25156, uint32_t(3)); }); }), ({ const Value t25157 = b_16367; ({ const Value t25158[] = {element(q2_16369, 0.0), element(q2_16369, 1.0), G.slow2_1487}; invoke(t25157, NM(1062), SITE(16437), t25158, uint32_t(3)); }); })}; invoke(t25153, NM(300), SITE(16438), t25154, uint32_t(2)); }); })});
(void)({ const Value t25159 = element(p_16368, 2.0); set(a2_16366, NM(145), t25159, SITE(16439)); t25159; });
(void)({ const Value t25160 = element(q2_16369, 2.0); set(b_16367, NM(145), t25160, SITE(16440)); t25160; });
(void)({ const Value t25164 = ({ const Value t25163 = ({ const Value t25162 = ({ const Value t25161 = TX(1197); set(b_16367, NM(144), t25161, SITE(16441)); t25161; }); set(b_16367, NM(487), t25162, SITE(16442)); t25162; }); set(a2_16366, NM(144), t25163, SITE(16443)); t25163; }); set(a2_16366, NM(487), t25164, SITE(16444)); t25164; });
(void)(co_await Each{({ const Value t25165 = S37_16364; ({ const Value t25166[] = {({ const Value t25167 = a2_16366; ({ const Value t25168[] = {TX(1341), Value(8.0), made(SHAPE(140), {TX(1017)})}; invoke(t25167, NM(1066), SITE(16445), t25168, uint32_t(3)); }); }), ({ const Value t25169 = b_16367; ({ const Value t25170[] = {TX(1497), Value(8.0), made(SHAPE(140), {TX(1000)})}; invoke(t25169, NM(1066), SITE(16446), t25170, uint32_t(3)); }); })}; invoke(t25165, NM(300), SITE(16447), t25166, uint32_t(2)); }); })});
Value k_16370 = ({ const Value t25171 = S37_16364; ({ const Value t25172[] = {TX(1600), add(get(a2_16366, NM(7), SITE(16448)), Value(0.3)), Value((G.TZ_1447 - 0.1)), made(SHAPE(294), {Value(1.1)})}; invoke(t25171, NM(684), SITE(16449), t25172, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25173 = a2_16366; ({ const Value t25174[] = {TX(1342), Value(0.5), made(SHAPE(231), {Value(1.0)})}; invoke(t25173, NM(1066), SITE(16450), t25174, uint32_t(3)); }); })});
(void)({ const Value t25175 = S37_16364; ({ const Value t25176[] = {({ const Value t25177 = b_16367; ({ const Value t25178[] = {TX(1197), Value(6.0)}; invoke(t25177, NM(1066), SITE(16451), t25178, uint32_t(2)); }); })}; invoke(t25175, NM(343), SITE(16452), t25176, uint32_t(1)); }); });
double to2_16371 = ({ double t25179 = (num(element(get(S37_16364, NM(348), SITE(16453)), 1.0)) - 1.0); Jmin(t25179, (G.BIN_1450 + 4.5)); });
(void)(co_await Each{({ const Value t25180[] = {S37_16364, k_16370, Value(to2_16371), Value(0.0), Value(1.4)}; call(G.lob_6622, undefined, t25180, uint32_t(5)); })});
(void)({ const Value t25181 = S37_16364; ({ const Value t25182[] = {TX(1366), Value((-20.0)), b_16367}; invoke(t25181, NM(1048), SITE(16454), t25182, uint32_t(3)); }); });
(void)({ const double t25183 = 0.0; set(a2_16366, NM(487), Value(t25183), SITE(16455)); t25183; });
(void)({ const Value t25184 = S37_16364; ({ const Value t25185[] = {({ const Value t25186 = b_16367; ({ const Value t25187[] = {TX(1342), Value(6.0)}; invoke(t25186, NM(1066), SITE(16456), t25187, uint32_t(2)); }); })}; invoke(t25184, NM(343), SITE(16457), t25185, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25188 = a2_16366; ({ const Value t25189[] = {TX(1259), Value(1.6)}; invoke(t25188, NM(1066), SITE(16458), t25189, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25190 = a2_16366; ({ const Value t25191[] = {Value((to2_16371 - 0.3)), Value(24.3), G.slow2_1487}; invoke(t25190, NM(1062), SITE(16459), t25191, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25192 = a2_16366; ({ const Value t25193[] = {TX(212), Value(1.6)}; invoke(t25192, NM(1066), SITE(16460), t25193, uint32_t(2)); }); })});
(void)({ const bool t25194 = true; set(k_16370, NM(1070), Value(t25194), SITE(16461)); t25194; });
(void)({ const Value t25195 = TX(1017); set(a2_16366, NM(58), t25195, SITE(16462)); t25195; });
(void)(co_await Each{({ const Value t25196 = a2_16366; ({ const Value t25197[] = {Value((G.BIN_1450 - 0.2)), Value(24.2), G.slow2_1487}; invoke(t25196, NM(1062), SITE(16463), t25197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25198 = a2_16366; ({ const Value t25199[] = {TX(212), Value(1.6)}; invoke(t25198, NM(1066), SITE(16464), t25199, uint32_t(2)); }); })});
(void)({ const Value t25200 = ({ 0.0; undefined; }); set(a2_16366, NM(58), t25200, SITE(16465)); t25200; });
(void)(co_await Each{({ const Value t25201 = a2_16366; ({ const Value t25202[] = {TX(1138), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t25201, NM(1066), SITE(16466), t25202, uint32_t(3)); }); })});
(void)({ const double t25203 = 0.0; set(b_16367, NM(487), Value(t25203), SITE(16467)); t25203; });
(void)(co_await Each{({ const Value t25204 = S37_16364; ({ const Value t25205[] = {({ const Value t25206 = a2_16366; ({ const Value t25207[] = {Value(1.0), G.slow2_1487}; invoke(t25206, NM(581), SITE(16468), t25207, uint32_t(2)); }); }), ({ const Value t25208 = b_16367; ({ const Value t25209[] = {Value(1.0), G.slow2_1487}; invoke(t25208, NM(581), SITE(16469), t25209, uint32_t(2)); }); })}; invoke(t25204, NM(300), SITE(16470), t25205, uint32_t(2)); }); })});
co_return undefined;
}
Value w1593(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1593(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43532
static Sleeper g1594(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16372 = c[0]; 
Value r_16373 = ({ const Value t25210 = S37_16372; ({ const Value t25211[] = {TX(1606), Value((num(element(get(S37_16372, NM(348), SITE(16471)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(314), {Value(1.0), TX(1607)})}; invoke(t25210, NM(684), SITE(16472), t25211, uint32_t(4)); }); });
for (Walk t25212(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t25212.next();) { Value x_16374 = t25212.now();
{
if ((less(x_16374, element(get(S37_16372, NM(348), SITE(16473)), 0.0), 0) || less(x_16374, element(get(S37_16372, NM(348), SITE(16474)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t25213 = S37_16372; ({ const Value t25214[] = {r_16373, Value((num(x_16374) - 0.3)), Value(0.9)}; invoke(t25213, NM(1110), SITE(16475), t25214, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25215 = S37_16372; ({ const Value t25216[] = {Value(1.4)}; invoke(t25215, NM(1001), SITE(16476), t25216, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25217 = S37_16372; ({ const Value t25218[] = {r_16373, add(x_16374, Value(0.3)), Value(0.4)}; invoke(t25217, NM(1110), SITE(16477), t25218, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25219 = S37_16372; ({ const Value t25220[] = {Value(2.2)}; invoke(t25219, NM(1001), SITE(16478), t25220, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t25221 = S37_16372; ({ const Value t25222[] = {r_16373, Value((G.BIN_1450 + 0.2)), Value(0.9)}; invoke(t25221, NM(1110), SITE(16479), t25222, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25223 = S37_16372; ({ const Value t25224[] = {Value(2.6)}; invoke(t25223, NM(1001), SITE(16480), t25224, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25225 = S37_16372; ({ const Value t25226[] = {r_16373, add(element(get(S37_16372, NM(348), SITE(16481)), 1.0), Value(2.0)), Value(1.2)}; invoke(t25225, NM(1110), SITE(16482), t25226, uint32_t(3)); }); })});
(void)({ const bool t25227 = true; set(r_16373, NM(1070), Value(t25227), SITE(16483)); t25227; });
co_return undefined;
}
Value w1594(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1594(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45333
static Sleeper g1678(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16632 = c.fn->held_()[0]; const Value c2_16635 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26869 = S37_16632; ({ const Value t26870[] = {Value(3.0)}; invoke(t26869, NM(1001), SITE(17543), t26870, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26871 = c2_16635; ({ const Value t26872[] = {TX(1273), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t26871, NM(1066), SITE(17544), t26872, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26873 = c2_16635; ({ const Value t26874[] = {TX(1292), Value(4.0)}; invoke(t26873, NM(1066), SITE(17545), t26874, uint32_t(2)); }); })});
co_return undefined;
}
Value w1678(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1678(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tiles 49629
static Sleeper g1789(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G7_1625)) {
co_return undefined;
}
Value f3_17239 = ({ const Value t28637 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28638[] = {Value(function(w1790, "", 1, {}, 2))}; invoke(t28637, NM(16), SITE(19042), t28638, uint32_t(1)); }); }); Value g_17240 = ({ const Value t28639 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28640[] = {Value(function(w1791, "", 1, {}, 2))}; invoke(t28639, NM(16), SITE(19043), t28640, uint32_t(1)); }); }); Value a2_17241 = ({ const Value t28641[] = {Value(({ double t28642 = G.N2_1620; (t28642 * G.N2_1620); }))}; construct(global(NM(540), SITE(19044)), t28641, uint32_t(1)); }); Value b_17242 = ({ const Value t28643[] = {Value(({ double t28644 = G.N2_1620; (t28644 * G.N2_1620); }))}; construct(global(NM(540), SITE(19045)), t28643, uint32_t(1)); });
{ double y_17245 = 0.0;
for (; ({ double t28646 = y_17245; (t28646 < G.N2_1620); }); (y_17245 = (y_17245 + 1.0))) {
{
{ double x_17246 = 0.0;
for (; ({ double t28648 = x_17246; (t28648 < G.N2_1620); }); (x_17246 = (x_17246 + 1.0))) {
{
double u_17247 = ({ double t28649 = x_17246; (t28649 / G.N2_1620); }); double v_17248 = ({ double t28650 = y_17245; (t28650 / G.N2_1620); }); double i_17249 = ({ double t28652 = ({ double t28651 = y_17245; (t28651 * G.N2_1620); }); (t28652 + x_17246); });
double s2_17250 = 0.0; double k_17251 = 1.0;
for (Walk t28653(f3_17239); t28653.next();) { Value q2_17252 = t28653.now();
{
(void)(s2_17250 = ({ double t28656 = s2_17250; (t28656 + ({ double t28655 = k_17251; (t28655 * num(({ const Value t28654[] = {Value(u_17247), Value(v_17248)}; call(q2_17252, undefined, t28654, uint32_t(2)); }))); })); }));
(void)(k_17251 = (k_17251 * 0.54));
}
}
(void)({ const double t28657 = (s2_17250 * 1.25); put(a2_17241, Value(i_17249), Value(t28657)); t28657; });
(void)({ const Value t28670 = ({ const Value t28658[] = {Value((1.0 - (({ double t28669 = ({ double t28665 = (0.56 * num(({ const Value t28659 = g_17240; const Value t28660 = element(t28659, Value(0.0)); ({ const Value t28661[] = {Value(u_17247), Value(v_17248)}; call(t28660, t28659, t28661, uint32_t(2)); }); }))); (t28665 + (0.29 * num(({ const Value t28662 = g_17240; const Value t28663 = element(t28662, Value(1.0)); ({ const Value t28664[] = {Value(u_17247), Value(v_17248)}; call(t28663, t28662, t28664, uint32_t(2)); }); })))); }); (t28669 + (0.15 * num(({ const Value t28666 = g_17240; const Value t28667 = element(t28666, Value(2.0)); ({ const Value t28668[] = {Value(u_17247), Value(v_17248)}; call(t28667, t28666, t28668, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_256, undefined, t28658, uint32_t(1)); }); put(b_17242, Value(i_17249), t28670); t28670; });
}
} }
if (({ double t28671 = y_17245; (t28671 == (G.N2_1620 - 1.0)); })) {
{
(void)(G.F3_1624 = a2_17241);
(void)(G.G7_1625 = b_17242);
}
}
(void)(co_await Rest{Value(G.N2_1620)});
}
} }
co_return undefined;
}
Value w1789(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1789(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 51181
Value w1820(const Call& c) { (void)c;   const Value a2_17874 = c.fn->held_()[0];  Value q2_17913 = c[0]; 
return Value((equal(get(q2_17913, NM(57), SITE(19550)), TX(1677)) && less(get(a2_17874, NM(1211), SITE(19551)), Value(0.015), 1)));
}
// function 55569
Value w1906(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0]; const Value m3_18431 = c.fn->held_()[1]; const Value lit7_18558 = c.fn->held_()[2]; const Value dip2_18443 = c.fn->held_()[3]; const Value c2_18420 = c.fn->held_()[4]; const Value PX_18424 = c.fn->held_()[5]; const Value z_18430 = c.fn->held_()[6]; const Value PY_18425 = c.fn->held_()[7]; const Value world_18426 = c.fn->held_()[8];  Value X_18559 = c[0]; Value t_18560 = c[1]; Value i_18561 = c[2]; 
Value u_18562 = ({ const Value t31170[] = {sd_18441, Value(1022.0), i_18561}; call(G.hash_260, undefined, t31170, uint32_t(3)); }); Value g_18563 = ({ const Value t31171[] = {sd_18441, Value(1023.0), i_18561}; call(G.hash_260, undefined, t31171, uint32_t(3)); }); double l_18564 = (0.7 + (1.9 * num(g_18563))); const Value t31172 = listOf(f1904(X_18559, Value((num(t_18560) * (0.25 + (0.65 * num(u_18562))))), PX_18424, z_18430, m3_18431, PY_18425, world_18426)); Value x_18565 = element(t31172, 0.0); Value y_18566 = element(t31172, 1.0); double wd_18567 = ({ double t31173 = ((0.05 + (0.16 * num(u_18562))) * num(m3_18431)); (t31173 * (truthy(lit7_18558) ? (-0.8) : 1.0)); }); double lean5_18568 = ((({ double t31174 = (-num(dip2_18443)); (t31174 + ((num(g_18563) - 0.5) * 0.35)); }) * l_18564) * num(m3_18431));
(void)({ const Value t31175 = c2_18420; ({ const Value t31176[] = {x_18565, y_18566}; invoke(t31175, NM(187), SITE(20271), t31176, uint32_t(2)); }); });
(void)({ const Value t31177 = c2_18420; ({ const Value t31178[] = {add(add(x_18565, Value(wd_18567)), Value((lean5_18568 * 0.4))), add(y_18566, Value(((l_18564 * 0.42) * num(m3_18431))))}; invoke(t31177, NM(186), SITE(20272), t31178, uint32_t(2)); }); });
(void)({ const Value t31179 = c2_18420; ({ const Value t31180[] = {add(x_18565, Value(lean5_18568)), add(y_18566, Value((l_18564 * num(m3_18431))))}; invoke(t31179, NM(186), SITE(20273), t31180, uint32_t(2)); }); });
(void)({ const Value t31181 = c2_18420; ({ const Value t31182[] = {add(x_18565, Value((lean5_18568 * 0.4))), add(y_18566, Value(((l_18564 * 0.45) * num(m3_18431))))}; invoke(t31181, NM(186), SITE(20274), t31182, uint32_t(2)); }); });
(void)({ const Value t31183 = c2_18420; invoke(t31183, NM(185), SITE(20275), nullptr, uint32_t(0)); });
return undefined;
}
// stones 55762
Value f1925(Value p_18754, Value x_18755, Value y_18756, Value k_18757, double top3_18758, Value c2_18651) { Globals& G = *now_; 
double N8_18759 = (1.0 + double(i32((num(get(p_18754, NM(382), SITE(20398))) * 3.0)) | i32(0.0)));
{ double e_18760 = 0.0;
for (; (e_18760 < N8_18759); (e_18760 = (e_18760 + 1.0))) {
{
double r_18761 = ((0.14 + (0.34 * Jpow(num(({ const Value t31390[] = {get(p_18754, NM(141), SITE(20399)), Value((41.0 + e_18760))}; call(G.hash_260, undefined, t31390, uint32_t(2)); })), 2.0))) * num(k_18757)); Value X_18762 = add(x_18755, Value((((num(({ const Value t31391[] = {get(p_18754, NM(141), SITE(20400)), Value((44.0 + e_18760))}; call(G.hash_260, undefined, t31391, uint32_t(2)); })) - 0.5) * 2.4) * num(k_18757)))); Value Y_18763 = add(y_18756, Value((((num(({ const Value t31392[] = {get(p_18754, NM(141), SITE(20401)), Value((47.0 + e_18760))}; call(G.hash_260, undefined, t31392, uint32_t(2)); })) - 0.5) * 0.5) * num(k_18757))));
if ((r_18761 < 0.7)) {
continue;
}
if (truthy(top3_18758)) {
{
(void)({ const Value t31393 = c2_18651; ({ const Value t31394[] = {Value((num(X_18762) - (r_18761 * 0.8))), Value((num(Y_18763) - (r_18761 * 0.5)))}; invoke(t31393, NM(187), SITE(20402), t31394, uint32_t(2)); }); });
(void)({ const Value t31395 = c2_18651; ({ const Value t31396[] = {Value((num(X_18762) - (r_18761 * 0.25))), Value((num(Y_18763) - (r_18761 * 1.02)))}; invoke(t31395, NM(186), SITE(20403), t31396, uint32_t(2)); }); });
(void)({ const Value t31397 = c2_18651; ({ const Value t31398[] = {add(X_18762, Value((r_18761 * 0.55))), Value((num(Y_18763) - (r_18761 * 0.86)))}; invoke(t31397, NM(186), SITE(20404), t31398, uint32_t(2)); }); });
(void)({ const Value t31399 = c2_18651; ({ const Value t31400[] = {add(X_18762, Value((r_18761 * 0.75))), Value((num(Y_18763) - (r_18761 * 0.5)))}; invoke(t31399, NM(186), SITE(20405), t31400, uint32_t(2)); }); });
(void)({ const Value t31401 = c2_18651; invoke(t31401, NM(185), SITE(20406), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t31402 = c2_18651; ({ const Value t31403[] = {Value((num(X_18762) - r_18761)), Y_18763}; invoke(t31402, NM(187), SITE(20407), t31403, uint32_t(2)); }); });
(void)({ const Value t31404 = c2_18651; ({ const Value t31405[] = {Value((num(X_18762) - (r_18761 * 0.85))), Value((num(Y_18763) - (r_18761 * 0.6)))}; invoke(t31404, NM(186), SITE(20408), t31405, uint32_t(2)); }); });
(void)({ const Value t31406 = c2_18651; ({ const Value t31407[] = {Value((num(X_18762) - (r_18761 * 0.25))), Value((num(Y_18763) - (r_18761 * 1.05)))}; invoke(t31406, NM(186), SITE(20409), t31407, uint32_t(2)); }); });
(void)({ const Value t31408 = c2_18651; ({ const Value t31409[] = {add(X_18762, Value((r_18761 * 0.6))), Value((num(Y_18763) - (r_18761 * 0.9)))}; invoke(t31408, NM(186), SITE(20410), t31409, uint32_t(2)); }); });
(void)({ const Value t31410 = c2_18651; ({ const Value t31411[] = {add(X_18762, Value((r_18761 * 1.05))), Value((num(Y_18763) - (r_18761 * 0.3)))}; invoke(t31410, NM(186), SITE(20411), t31411, uint32_t(2)); }); });
(void)({ const Value t31412 = c2_18651; ({ const Value t31413[] = {add(X_18762, Value((r_18761 * 0.95))), add(Y_18763, Value((r_18761 * 0.05)))}; invoke(t31412, NM(186), SITE(20412), t31413, uint32_t(2)); }); });
(void)({ const Value t31414 = c2_18651; invoke(t31414, NM(185), SITE(20413), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// top3 61417
double f2265(double X_21635, Value world_19902, Box* white2_19951) { Globals& G = *now_; 
Value h5_21636 = ({ const Value t38465 = world_19902; ({ const Value t38466[] = {Value(X_21635)}; invoke(t38465, NM(42), SITE(24593), t38466, uint32_t(1)); }); }); double high4_21637 = ({ double t38471 = ({ Value t38470 = ({ const Value t38467[] = {h5_21636, Value(1500.0), Value(2150.0)}; call(G.ease_259, undefined, t38467, uint32_t(3)); }); (num(t38470) * num(({ const Value t38468[] = {({ const Value t38469[] = {get(world_19902, NM(137), SITE(24594)), Value(830.0), Value((X_21635 / 700.0))}; call(G.noise_261, undefined, t38469, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_259, undefined, t38468, uint32_t(3)); }))); }); (t38471 * (less(white2_19951->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t38476 = (({ double t38474 = (0.32 + (0.22 * num(({ const Value t38472[] = {get(world_19902, NM(137), SITE(24595)), Value(831.0), Value((X_21635 / 7.0))}; call(G.noise_261, undefined, t38472, uint32_t(3)); })))); (t38474 + (0.1 * num(({ const Value t38473[] = {get(world_19902, NM(137), SITE(24596)), Value(832.0), Value((X_21635 / 1.7))}; call(G.noise_261, undefined, t38473, uint32_t(3)); })))); }) * num(white2_19951->v)); (t38476 + (high4_21637 * (1.7 + (0.25 * num(({ const Value t38475[] = {get(world_19902, NM(137), SITE(24597)), Value(833.0), Value((X_21635 / 60.0))}; call(G.noise_261, undefined, t38475, uint32_t(3)); })))))); });
}
// function 61622
Value w2297(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38967 = c2_19900->v; invoke(t38967, NM(182), SITE(24875), nullptr, uint32_t(0)); });
}
// tone 62109
Value w2333(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22030 = num(c.fn->held_()[0]); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_22026 = c.fn->held_()[2]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_22025 = c.fn->held_()[4]; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19903 = c.fn->held_()[7]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_22055 = c[0]; 
return ({ const Value t39653[] = {f2329(q3_22055, kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928)}; call(G.hexOf2_1958, undefined, t39653, uint32_t(1)); });
}
// wetter 59008
Value f2441(Value k2_22603, Value R5_22561, Box* land2_19918, Box* n3_22555, Box* f3_19921, double i0_22558, Value R22_22591, double u2_22595, double q2_22596) { 
return ({ const Value t40654 = f2439(k2_22603, R5_22561, land2_19918, n3_22555, f3_19921, i0_22558); truthy(t40654) ? t40654 : f2440(k2_22603, R22_22591, land2_19918, n3_22555, f3_19921, u2_22595, q2_22596); });
}
Value w2441(const Call& c) { (void)c; const Value R5_22561 = c.fn->held_()[0]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22558 = num(c.fn->held_()[4]); const Value R22_22591 = c.fn->held_()[5]; const double u2_22595 = num(c.fn->held_()[6]); const double q2_22596 = num(c.fn->held_()[7]); return Value(f2441(c[0], R5_22561, land2_19918, n3_22555, f3_19921, i0_22558, R22_22591, u2_22595, q2_22596)); }
// x 62237
Value f2475(Value X_22780, Value z_22781, Box* PX_19936, Value box10_19901, Box* right_19935, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913) { Globals& G = *now_; 
return ({ const Value t40752[] = {f2364(X_22780, z_22781, carX_19931, s2_19923, f3_19921, dz_19913), Value((num(get(box10_19901, NM(7), SITE(25937))) - 9.0)), add(right_19935->v, Value(9.0))}; call(G.clamp4_256, undefined, t40752, uint32_t(3)); });
}
// hut3 64339
Value f2519(Value K_23045, Value x_23046, Value y_23047, Value m3_23048, Value o_23049) { Globals& G = *now_; 
const Value t41382 = K_23045; needObject(t41382); Value c2_23050 = get(t41382, NM(160), SITE(26455)); Value css12_23051 = get(t41382, NM(263), SITE(26456)); Value mixc17_23052 = get(t41382, NM(264), SITE(26457)); Value L3_23053 = get(t41382, NM(192), SITE(26458)); Value type_23055 = get(({ const Value t41383 = get(K_23045, NM(150), SITE(26459)); ({ const Value t41384[] = {get(o_23049, NM(114), SITE(26460)), Value(12.0)}; invoke(t41383, NM(54), SITE(26461), t41384, uint32_t(2)); }); }), NM(404), SITE(26462)); Value k_23056 = ({ const Value t41385 = element(G.HOUSE_2101, type_23055); !t41385.none() ? t41385 : Value(5.0); }); Value dim15_23057 = Value(function(w2521, "dim15", 1, {css12_23051, mixc17_23052, K_23045, o_23049, L3_23053}, 2)); Value X_23059 = Value(function(w2523, "X", 1, {x_23046, m3_23048}, 2)); Value Yb_23060 = Value(function(w2524, "Yb", 1, {y_23047, m3_23048}, 2));
(void)({ const Value t41390 = ({ const Value t41386[] = {({ const Value t41387[] = {get(K_23045, NM(49), SITE(26463)), get(L3_23053, NM(303), SITE(26464)), ({ const Value t41388 = K_23045; ({ const Value t41389[] = {get(o_23049, NM(139), SITE(26465))}; invoke(t41388, NM(319), SITE(26466), t41389, uint32_t(1)); }); })}; call(mixc17_23052, undefined, t41387, uint32_t(3)); }), Value((less(get(o_23049, NM(139), SITE(26467)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_23051, undefined, t41386, uint32_t(2)); }); set(c2_23050, NM(179), t41390, SITE(26468)); t41390; });
(void)({ const double t41391 = 0.7; set(c2_23050, NM(183), Value(t41391), SITE(26469)); t41391; });
Value walls2_23062 = Value(array()); Value WOOD7_23065 = ({ Value t41392 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t41392, double(i32((num(f2520(3.0, K_23045, o_23049)) * 4.0)) | i32(0.0))); }); double w_23066 = (9.0 + (4.0 * num(f2520(2.0, K_23045, o_23049))));
double W9_23067 = w_23066;
if (equal(k_23056, Value(0.0))) {
{
Value q2_23089 = ({ Value t41393 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t41393, double(i32((num(f2520(4.0, K_23045, o_23049)) * 5.0)) | i32(0.0))); });
(void)({ double t41394 = (W9_23067 = w_23066); double t41395 = (6.0 + (3.0 * double(less(f2520(5.0, K_23045, o_23049), Value(0.4), 0)))); f2527(0.0, t41394, t41395, 1.8, q2_23089, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
if (truthy(get(o_23049, NM(34), SITE(26470)))) {
{
(void)({ Value t41396 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2527((w_23066 + 0.4), 7.0, 5.0, 1.4, t41396, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
(void)(W9_23067 = (W9_23067 + 7.0));
}
}
if ((less(f2520(6.0, K_23045, o_23049), Value(0.5), 0) && less(m3_23048, Value(0.5), 1))) {
(void)({ Value t41397 = listed({listed({Value((W9_23067 + 2.0)), Value(0.0)}), listed({Value((W9_23067 + 1.2)), Value(4.0)}), listed({Value((W9_23067 + 2.4)), Value(13.0)}), listed({Value((W9_23067 + 3.6)), Value(4.0)}), listed({Value((W9_23067 + 2.8)), Value(0.0)})}); f2525(t41397, f2521(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_23051, mixc17_23052, K_23045, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
}
} else {
if (equal(k_23056, Value(1.0))) {
{
(void)({ double t41399 = (W9_23067 = (w_23066 + 3.0)); Value t41400 = ({ Value t41398 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t41398, double(i32((num(f2520(4.0, K_23045, o_23049)) * 3.0)) | i32(0.0))); }); f2526(0.0, t41399, 7.4, 2.8, t41400, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
if (truthy(get(o_23049, NM(34), SITE(26471)))) {
(void)({ double t41401 = W9_23067; f2527(t41401, 12.0, 6.0, 2.4, WOOD7_23065, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
}
} else {
if (equal(k_23056, Value(2.0))) {
{
(void)({ double t41402 = (W9_23067 = (w_23066 * 0.7)); Value t41403 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2526(0.0, t41402, 2.6, 2.0, t41403, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
} else {
if (equal(k_23056, Value(3.0))) {
{
(void)({ double t41404 = (W9_23067 = (w_23066 * 0.85)); Value t41405 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2526(0.0, t41404, 5.0, 2.4, t41405, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_23065, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
if (truthy(get(o_23049, NM(34), SITE(26472)))) {
(void)({ double t41406 = (W9_23067 + 3.0); f2527(t41406, 11.0, 3.6, 2.6, WOOD7_23065, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
}
} else {
if (equal(k_23056, Value(4.0))) {
{
if (less(f2520(4.0, K_23045, o_23049), Value(0.5), 0)) {
(void)({ double t41407 = (W9_23067 = (w_23066 * 0.8)); Value t41408 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2526(0.0, t41407, 7.0, 2.8, t41408, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
} else {
(void)({ double t41409 = (W9_23067 = (w_23066 * 0.8)); Value t41410 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t41411 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2526(0.0, t41409, 6.4, 2.8, t41410, t41411, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
if (truthy(get(o_23049, NM(34), SITE(26473)))) {
(void)({ double t41412 = (W9_23067 + 1.0); Value t41413 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2526(t41412, 6.0, 5.0, 2.4, t41413, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
}
} else {
{
(void)({ double t41414 = (W9_23067 = (w_23066 + 1.0)); Value t41415 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2526(0.0, t41414, 6.0, 3.2, t41415, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_23065, walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
if (truthy(get(o_23049, NM(34), SITE(26474)))) {
(void)({ double t41416 = W9_23067; f2527(t41416, 13.0, 4.8, 3.2, WOOD7_23065, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_23062, dim15_23057, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053, c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
}
}
}
}
}
}
if (less(m3_23048, Value(0.6), 1)) {
(void)({ const Value t41417[] = {c2_23050, walls2_23062, X_23059, Yb_23060, m3_23048, dim15_23057}; call(G.panes_744, undefined, t41417, uint32_t(6)); });
}
if (less(get(o_23049, NM(225), SITE(26475)), Value(0.01), 1)) {
{
Value s2_23090 = ({ const Value t41418[] = {Value((1.5 * num(m3_23048))), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t41418, uint32_t(3)); });
(void)({ const Value t41420 = ({ const Value t41419[] = {G.WARM4_460, get(o_23049, NM(225), SITE(26476))}; call(css12_23051, undefined, t41419, uint32_t(2)); }); set(c2_23050, NM(27), t41420, SITE(26477)); t41420; });
(void)({ const Value t41421 = c2_23050; ({ const Value t41422[] = {f2523(Value((W9_23067 * 0.2)), x_23046, m3_23048), Value(f2524(Value(2.6), y_23047, m3_23048)), s2_23090, Value((num(s2_23090) * 1.1))}; invoke(t41421, NM(46), SITE(26478), t41422, uint32_t(4)); }); });
if (less(f2520(8.0, K_23045, o_23049), Value(0.6), 0)) {
(void)({ const Value t41423 = c2_23050; ({ const Value t41424[] = {f2523(Value((W9_23067 * 0.62)), x_23046, m3_23048), Value(f2524(Value(2.6), y_23047, m3_23048)), s2_23090, Value((num(s2_23090) * 1.1))}; invoke(t41423, NM(46), SITE(26479), t41424, uint32_t(4)); }); });
}
if (less(f2520(9.0, K_23045, o_23049), Value(0.4), 0)) {
(void)({ const Value t41425 = c2_23050; ({ const Value t41426[] = {f2523(Value((W9_23067 * 0.4)), x_23046, m3_23048), Value(f2524(Value(5.0), y_23047, m3_23048)), s2_23090, s2_23090}; invoke(t41425, NM(46), SITE(26480), t41426, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2519(const Call& c) { (void)c;  return Value(f2519(c[0], c[1], c[2], c[3], c[4])); }
// mirror4 67765
Value f2618(Value K_23700, Value i0_23701, Value N8_23702, Value x02_23703, Value dx_23704, Value SP_23705, Value Y_23706, Value z_23707) { Globals& G = *now_; 
const Value t42745 = K_23700; needObject(t42745); Value c2_23708 = get(t42745, NM(160), SITE(27307)); Value css12_23709 = get(t42745, NM(263), SITE(27308)); Value L3_23710 = get(t42745, NM(192), SITE(27309)); double wet__23711 = ({ Value t42749 = ({ const Value t42746[] = {({ const Value t42748 = ({ const Value t42747 = get(get(K_23700, NM(151), SITE(27310)), NM(539), SITE(27311)); !t42747.none() ? t42747 : get(get(K_23700, NM(151), SITE(27312)), NM(520), SITE(27313)); }); !t42748.none() ? t42748 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_259, undefined, t42746, uint32_t(3)); }); (num(t42749) * (1.0 - num(get(K_23700, NM(358), SITE(27314))))); });
if ((wet__23711 < 0.02)) {
return undefined;
}
Value on13_23712 = ({ const Value t42750[] = {K_23700, TX(1979)}; call(G.share3_2231, undefined, t42750, uint32_t(2)); });
(void)({ const Value t42751[] = {N8_23702, Value(function(w2619, "", 1, {on13_23712, i0_23701, dx_23704}, 2)), Value(function(w2620, "", 2, {c2_23708, x02_23703, SP_23705, Y_23706, K_23700, css12_23709, L3_23710, z_23707, Value(wet__23711)}, 2))}; call(G.runs_2247, undefined, t42751, uint32_t(3)); });
return undefined;
}
// function 72831
Value w2715(const Call& c) { (void)c;   const double h4_24368 = num(c.fn->held_()[0]); const Value C6_24366 = c.fn->held_()[1];  Value K3_24374 = c[0]; Value P16_24375 = c[1]; 
return f2718(K3_24374, P16_24375, 13.0, h4_24368, C6_24366);
}
// function 73007
Value w2739(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24489 = num(c.fn->held_()[0]); const double b_24490 = num(c.fn->held_()[1]);  Value u_24506 = c[0]; 
return ({ const Value t44504[] = {Value(a2_24489), Value(b_24490), u_24506}; call(G.mix3_257, undefined, t44504, uint32_t(3)); });
}
// function 75662
Value w2811(const Call& c) { (void)c;   const Value c2_25006 = c.fn->held_()[0]; const Value PX_25010 = c.fn->held_()[1]; const Value PY_25011 = c.fn->held_()[2]; const Value world_25012 = c.fn->held_()[3];  const Value t45700 = listOf(c[0]); Value X_25053 = element(t45700, 0.0); Value z_25054 = element(t45700, 1.0); Value i_25055 = c[1]; 
return ({ const Value t45701 = c2_25006; const Value t45702 = element(t45701, (truthy(i_25055) ? TX(116) : TX(117))); ({ const Value t45703[] = {({ const Value t45704[] = {X_25053, z_25054}; call(PX_25010, undefined, t45704, uint32_t(2)); }), f2809(X_25053, z_25054, PY_25011, world_25012)}; call(t45702, t45701, t45703, uint32_t(2)); }); });
}
// function 76424
Value w2841(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0];  Value a2_25266 = c[0]; 
return listed({listed({Value((num(a2_25266) * num(w_25230))), Value(0.1)}), listed({Value((num(a2_25266) * num(w_25230))), Value(2.7)})});
}
// seen2 77243
bool f2891(Value q2_25617, Value K_25574, double W9_25596) { 
return (({ Value t46860 = element(q2_25617, 0.0); less(t46860, Value((num(get(get(K_25574, NM(113), SITE(29814)), NM(7), SITE(29815))) - (W9_25596 * 1.5))), 1); }) && ({ Value t46861 = element(q2_25617, 0.0); less(t46861, add(get(K_25574, NM(327), SITE(29816)), Value((W9_25596 * 1.5))), 0); }));
}
// path4 77389
Value f2909(double up6_25751, Value c2_25743, Value N8_25734, Value i0_25733, Value dx_25736, Value x02_25735, Value SP_25737, Value Y_25738, double m3_25746, Value K_25730) { 
bool p_25752 = false;
(void)({ const Value t47058 = c2_25743; invoke(t47058, NM(180), SITE(29946), nullptr, uint32_t(0)); });
{ double i_25753 = 0.0;
for (; less(Value(i_25753), N8_25734, 0); (i_25753 = (i_25753 + 1.0))) {
{
if (!f2907((num(add(i0_25733, Value(i_25753))) * num(dx_25736)), K_25730)) {
{
(void)(p_25752 = false);
continue;
}
}
(void)({ const Value t47060 = c2_25743; const Value t47061 = element(t47060, (p_25752 ? TX(116) : TX(117))); ({ const Value t47062[] = {add(x02_25735, Value((i_25753 * num(SP_25737)))), Value((num(element(Y_25738, i_25753)) - (up6_25751 * m3_25746)))}; call(t47061, t47060, t47062, uint32_t(2)); }); });
(void)(p_25752 = true);
}
} }
return undefined;
}
// house3 78910
Value f2927(Value K_25912, Value P15_25913, Value r_25914, Value mat5_25915, Value i_25916, double W9_25917, Value X_25918) { Globals& G = *now_; 
const Value t47421 = K_25912; needObject(t47421); Value L3_25919 = get(t47421, NM(192), SITE(30154)); double fl_25920 = (1.0 + double(i32((Jpow(num(({ const Value t47422[] = {Value(1.0)}; call(r_25914, undefined, t47422, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_25921 = 3.5; double h4_25922 = 3.05; double top3_25923 = (H0_25921 + ((fl_25920 - 1.0) * h4_25922)); Value wall5_25924 = ({ const Value t47423[] = {({ Value t47425 = G.WASH_2557; element(t47425, double(i32((num(({ const Value t47424[] = {Value(2.0)}; call(r_25914, undefined, t47424, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25915, undefined, t47423, uint32_t(1)); }); Value trim_25925 = ({ const Value t47426[] = {({ Value t47428 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t47428, double(i32((num(({ const Value t47427[] = {Value(3.0)}; call(r_25914, undefined, t47427, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25915, undefined, t47426, uint32_t(1)); }); Value dark5_25926 = ({ const Value t47429[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_25915, undefined, t47429, uint32_t(1)); }); bool big3_25927 = less(get(P15_25913, NM(265), SITE(30155)), Value(5.0), 1); double t_25928 = Jmod((Jmod(num(get(get(K_25912, NM(152), SITE(30156)), NM(153), SITE(30157))), 24.0) + 24.0), 24.0); bool open11_25929 = ((t_25928 > (5.6 - (1.5 * num(({ const Value t47430[] = {Value(4.0)}; call(r_25914, undefined, t47430, uint32_t(1)); }))))) && (t_25928 < (21.0 + (3.0 * num(({ const Value t47431[] = {Value(5.0)}; call(r_25914, undefined, t47431, uint32_t(1)); })))))); Value col_25930 = ({ Value t47434 = G.NEON3_2508; element(t47434, ({ Value t47433 = G.COLS3_2509; element(t47433, double(i32((num(({ const Value t47432[] = {Value(6.0)}; call(r_25914, undefined, t47432, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_25931 = (W9_25917 + 0.03); double k5_25932 = double(i32((num(({ const Value t47435[] = {Value(26.0)}; call(r_25914, undefined, t47435, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_25920 == 1.0) && less(({ const Value t47436[] = {Value(7.0)}; call(r_25914, undefined, t47436, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t47437 = P15_25913; ({ const Value t47438[] = {Value(0.0), Value(0.0), Value(w_25931), Value(2.8), wall5_25924}; invoke(t47437, NM(113), SITE(30158), t47438, uint32_t(5)); }); });
(void)({ const Value t47439 = P15_25913; ({ const Value t47440[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_25931 - 0.5)), Value(4.6)}), listed({Value((w_25931 + 0.2)), Value(2.6)})}), ({ const Value t47441[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_25915, undefined, t47441, uint32_t(1)); })}; invoke(t47439, NM(275), SITE(30159), t47440, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t47442 = P15_25913; ({ const Value t47443[] = {Value(0.0), Value(0.0), Value(w_25931), Value(top3_25923), wall5_25924}; invoke(t47442, NM(113), SITE(30160), t47443, uint32_t(5)); }); });
(void)({ const Value t47444 = P15_25913; ({ const Value t47445[] = {Value((-0.05)), Value((top3_25923 - 0.1)), Value((w_25931 + 0.1)), Value(0.55), trim_25925}; invoke(t47444, NM(113), SITE(30161), t47445, uint32_t(5)); }); });
if (less(({ const Value t47446[] = {Value(8.0)}; call(r_25914, undefined, t47446, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t47447 = P15_25913; ({ const Value t47448[] = {Value((w_25931 * 0.55)), Value((top3_25923 + 0.45)), Value(1.5), Value(1.1), ({ const Value t47449[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_25915, undefined, t47449, uint32_t(1)); })}; invoke(t47447, NM(113), SITE(30162), t47448, uint32_t(5)); }); });
(void)({ const Value t47450 = P15_25913; ({ const Value t47451[] = {listed({listed({listed({Value((w_25931 * 0.6)), Value(top3_25923)}), listed({Value((w_25931 * 0.6)), Value((top3_25923 + 0.5))})}), listed({listed({Value(((w_25931 * 0.6) + 1.2)), Value(top3_25923)}), listed({Value(((w_25931 * 0.6) + 1.2)), Value((top3_25923 + 0.5))})})})}; invoke(t47450, NM(276), SITE(30163), t47451, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t47452[] = {Value(8.0)}; call(r_25914, undefined, t47452, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t47453 = P15_25913; ({ const Value t47454[] = {listed({listed({Value(0.3), Value((top3_25923 + 0.4))}), listed({Value(0.3), Value((top3_25923 + 2.4))}), listed({Value((w_25931 - 0.4)), Value((top3_25923 + 2.7))}), listed({Value((w_25931 - 0.4)), Value((top3_25923 + 0.4))})}), ({ const Value t47455 = K_25912; ({ const Value t47456[] = {({ const Value t47457 = K_25912; ({ const Value t47458[] = {({ const Value t47459 = L3_25919; ({ const Value t47460[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t47459, NM(297), SITE(30164), t47460, uint32_t(1)); }); }), get(L3_25919, NM(79), SITE(30165)), Value(0.3)}; invoke(t47457, NM(264), SITE(30166), t47458, uint32_t(3)); }); })}; invoke(t47455, NM(263), SITE(30167), t47456, uint32_t(1)); }); })}; invoke(t47453, NM(275), SITE(30168), t47454, uint32_t(2)); }); });
(void)({ const Value t47461 = P15_25913; ({ const Value t47462[] = {listed({listed({Value((-0.2)), Value((top3_25923 + 2.3))}), listed({Value((-0.2)), Value((top3_25923 + 2.5))}), listed({Value(w_25931), Value((top3_25923 + 2.9))}), listed({Value(w_25931), Value((top3_25923 + 2.7))})}), ({ const Value t47463[] = {({ Value t47465 = G.TIN3_2555; element(t47465, double(i32((num(({ const Value t47464[] = {Value(9.0)}; call(r_25914, undefined, t47464, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25915, undefined, t47463, uint32_t(1)); })}; invoke(t47461, NM(275), SITE(30169), t47462, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47466 = P15_25913; ({ const Value t47467[] = {listed({listed({listed({Value(0.8), Value((top3_25923 + 0.4))}), listed({Value(0.8), Value((top3_25923 + 3.4))})}), listed({listed({Value(0.3), Value((top3_25923 + 3.0))}), listed({Value(1.4), Value((top3_25923 + 3.0))})}), listed({listed({Value(0.4), Value((top3_25923 + 2.6))}), listed({Value(1.3), Value((top3_25923 + 2.6))})})})}; invoke(t47466, NM(276), SITE(30170), t47467, uint32_t(1)); }); });
}
}
}
}
{ double e_25935 = 1.0;
for (; (e_25935 < fl_25920); (e_25935 = (e_25935 + 1.0))) {
{
double y_25936 = (H0_25921 + ((e_25935 - 1.0) * h4_25922)); Value k_25937 = ({ const Value t47469[] = {Value((20.0 + e_25935))}; call(r_25914, undefined, t47469, uint32_t(1)); });
if (less(k_25937, Value(0.55), 0)) {
{
(void)({ const Value t47470 = P15_25913; ({ const Value t47471[] = {Value(0.7), Value((y_25936 + 0.15)), Value((w_25931 - 1.4)), Value(2.35), ({ const Value t47472[] = {K_25912, ({ const Value t47473[] = {Value((30.0 + e_25935))}; call(r_25914, undefined, t47473, uint32_t(1)); }), (less(({ const Value t47474[] = {Value((34.0 + e_25935))}; call(r_25914, undefined, t47474, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM14_2504)}; call(G.pane3_2512, undefined, t47472, uint32_t(3)); })}; invoke(t47470, NM(113), SITE(30171), t47471, uint32_t(5)); }); });
if (big3_25927) {
(void)({ const Value t47475 = P15_25913; ({ const Value t47476[] = {listed({listed({listed({Value((w_25931 / 2.0)), Value((y_25936 + 0.15))}), listed({Value((w_25931 / 2.0)), Value((y_25936 + 2.5))})})}), ({ const Value t47477 = K_25912; ({ const Value t47478[] = {G.BLACK11_2505, Value(0.35)}; invoke(t47477, NM(263), SITE(30172), t47478, uint32_t(2)); }); }), Value(0.7)}; invoke(t47475, NM(276), SITE(30173), t47476, uint32_t(3)); }); });
}
(void)({ const Value t47479 = P15_25913; ({ const Value t47480[] = {Value((-0.12)), Value((y_25936 - 0.08)), Value((w_25931 + 0.24)), Value(0.2), trim_25925}; invoke(t47479, NM(113), SITE(30174), t47480, uint32_t(5)); }); });
Value l_25938 = listed({listed({listed({Value(0.05), Value((y_25936 + 0.95))}), listed({Value((w_25931 - 0.05)), Value((y_25936 + 0.95))})})});
if (big3_25927) {
{ double q2_25939 = 0.0;
for (; (q2_25939 < 9.0); (q2_25939 = (q2_25939 + 1.0))) {
(void)({ const Value t47482 = l_25938; ({ const Value t47483[] = {listed({listed({Value((0.1 + ((q2_25939 * (w_25931 - 0.2)) / 8.0))), Value((y_25936 + 0.1))}), listed({Value((0.1 + ((q2_25939 * (w_25931 - 0.2)) / 8.0))), Value((y_25936 + 0.95))})})}; invoke(t47482, NM(2), SITE(30175), t47483, uint32_t(1)); }); });
} }
}
(void)({ const Value t47484 = P15_25913; ({ const Value t47485[] = {l_25938, (less(k_25937, Value(0.3), 0) ? trim_25925 : dark5_25926), Value(0.8)}; invoke(t47484, NM(276), SITE(30176), t47485, uint32_t(3)); }); });
if (less(({ const Value t47486[] = {Value((40.0 + e_25935))}; call(r_25914, undefined, t47486, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_25940 = (0.8 + (2.4 * num(({ const Value t47487[] = {Value((44.0 + e_25935))}; call(r_25914, undefined, t47487, uint32_t(1)); }))));
(void)({ const Value t47488 = P15_25913; ({ const Value t47489[] = {({ const Value t47490[] = {Value((e_25935 + (9.0 * k5_25932))), Value(x_25940), Value((y_25936 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t47490, uint32_t(7)); }), ({ const Value t47491[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_25915, undefined, t47491, uint32_t(1)); }), Value(big3_25927)}; invoke(t47488, NM(275), SITE(30177), t47489, uint32_t(3)); }); });
(void)({ const Value t47492 = P15_25913; ({ const Value t47493[] = {Value((x_25940 - 0.42)), Value((y_25936 + 0.62)), Value(0.84), Value(0.3), ({ const Value t47494[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_25915, undefined, t47494, uint32_t(1)); }), Value(big3_25927)}; invoke(t47492, NM(113), SITE(30178), t47493, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t47495 = P15_25913; ({ const Value t47496[] = {Value(0.8), Value((y_25936 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47497[] = {K_25912, ({ const Value t47498[] = {Value((30.0 + e_25935))}; call(r_25914, undefined, t47498, uint32_t(1)); })}; call(G.pane3_2512, undefined, t47497, uint32_t(2)); })}; invoke(t47495, NM(113), SITE(30179), t47496, uint32_t(5)); }); });
(void)({ const Value t47499 = P15_25913; ({ const Value t47500[] = {Value((w_25931 - 2.0)), Value((y_25936 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47501[] = {K_25912, ({ const Value t47502[] = {Value((38.0 + e_25935))}; call(r_25914, undefined, t47502, uint32_t(1)); })}; call(G.pane3_2512, undefined, t47501, uint32_t(2)); })}; invoke(t47499, NM(113), SITE(30180), t47500, uint32_t(5)); }); });
if (less(({ const Value t47503[] = {Value((48.0 + e_25935))}; call(r_25914, undefined, t47503, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47504 = P15_25913; ({ const Value t47505[] = {Value(((w_25931 / 2.0) - 0.4)), Value((y_25936 + 0.3)), Value(0.8), Value(0.5), ({ const Value t47506[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_25915, undefined, t47506, uint32_t(1)); })}; invoke(t47504, NM(113), SITE(30181), t47505, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t47507[] = {Value((52.0 + e_25935))}; call(r_25914, undefined, t47507, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_25941 = 0.0;
for (; (q2_25941 < 4.0); (q2_25941 = (q2_25941 + 1.0))) {
(void)({ const Value t47509 = P15_25913; ({ const Value t47510[] = {Value((1.0 + (q2_25941 * 0.7))), Value((y_25936 + 0.5)), Value(0.45), Value(0.6), ({ const Value t47511[] = {({ Value t47512 = G.FRUIT3_2571; element(t47512, Jmod((k5_25932 + q2_25941), 5.0)); })}; call(mat5_25915, undefined, t47511, uint32_t(1)); }), Value(false)}; invoke(t47509, NM(113), SITE(30182), t47510, uint32_t(6)); }); });
} }
}
}
} }
if (open11_25929) {
{
(void)({ const Value t47513 = P15_25913; ({ const Value t47514[] = {Value(0.25), Value(0.1), Value((w_25931 - 0.5)), Value(2.55), ({ const Value t47515 = K_25912; ({ const Value t47516[] = {({ const Value t47517 = K_25912; ({ const Value t47518[] = {({ const Value t47519 = L3_25919; ({ const Value t47520[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t47519, NM(297), SITE(30183), t47520, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_25919, NM(224), SITE(30184)))))}; invoke(t47517, NM(264), SITE(30185), t47518, uint32_t(3)); }); })}; invoke(t47515, NM(263), SITE(30186), t47516, uint32_t(1)); }); })}; invoke(t47513, NM(113), SITE(30187), t47514, uint32_t(5)); }); });
{ double q2_25942 = 0.0;
for (; (q2_25942 < 7.0); (q2_25942 = (q2_25942 + 1.0))) {
(void)({ const Value t47522 = P15_25913; ({ const Value t47523[] = {Value((0.45 + (q2_25942 * 0.62))), Value((0.1 + (less(({ const Value t47524[] = {Value(10.0)}; call(r_25914, undefined, t47524, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_25942) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t47525[] = {i_25916, Value(q2_25942), Value(5.0)}; call(G.hash_260, undefined, t47525, uint32_t(3)); }))))), ({ const Value t47526[] = {({ Value t47527 = G.FRUIT3_2571; element(t47527, Jmod((k5_25932 + (q2_25942 * 3.0)), 5.0)); })}; call(mat5_25915, undefined, t47526, uint32_t(1)); }), Value(false)}; invoke(t47522, NM(113), SITE(30188), t47523, uint32_t(6)); }); });
} }
if (less(({ const Value t47528[] = {Value(11.0)}; call(r_25914, undefined, t47528, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47529 = K_25912; ({ const Value t47530[] = {add(X_25918, Value((w_25931 * 0.6))), Value(60.0), ({ Obj* t47531 = object(3); copyInto(t47531, ({ const Value t47532 = K_25912; ({ const Value t47533[] = {i_25916}; invoke(t47532, NM(379), SITE(30189), t47533, uint32_t(1)); }); })); t47531->put(NM(144), (less(({ const Value t47534[] = {Value(12.0)}; call(r_25914, undefined, t47534, uint32_t(1)); }), Value(0.4), 0) ? TX(1197) : TX(70))); t47531->put(NM(145), Value((less(({ const Value t47535[] = {Value(13.0)}; call(r_25914, undefined, t47535, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47531}; })}; invoke(t47529, NM(157), SITE(30190), t47530, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47536 = P15_25913; ({ const Value t47537[] = {Value(0.25), Value(0.1), Value((w_25931 - 0.5)), Value(2.55), ({ const Value t47538[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_25915, undefined, t47538, uint32_t(1)); })}; invoke(t47536, NM(113), SITE(30191), t47537, uint32_t(5)); }); });
if (big3_25927) {
(void)({ const Value t47539 = P15_25913; ({ const Value t47540[] = {({ const Value t47541 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t47542[] = {Value(function(w2928, "", 1, {Value(w_25931)}, 2))}; invoke(t47541, NM(16), SITE(30192), t47542, uint32_t(1)); }); }), ({ const Value t47543 = K_25912; ({ const Value t47544[] = {G.BLACK11_2505, Value(0.22)}; invoke(t47543, NM(263), SITE(30193), t47544, uint32_t(2)); }); }), Value(0.6)}; invoke(t47539, NM(276), SITE(30194), t47540, uint32_t(3)); }); });
}
}
}
(void)({ const Value t47545[] = {K_25912, P15_25913, Value((-0.1)), Value((w_25931 + 0.2)), Value(2.72), ({ const Value t47546[] = {({ Value t47548 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t47548, double(i32((num(({ const Value t47547[] = {Value(14.0)}; call(r_25914, undefined, t47547, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25915, undefined, t47546, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2573, undefined, t47545, uint32_t(7)); });
Value name_25933 = ({ const Value t47549[] = {K_25912, X_25918, i_25916}; call(G.shopAt_2553, undefined, t47549, uint32_t(3)); });
if (less(({ const Value t47550[] = {Value(16.0)}; call(r_25914, undefined, t47550, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_25944 = double(i32((num(({ const Value t47551[] = {Value(17.0)}; call(r_25914, undefined, t47551, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t47552 = P15_25913; ({ const Value t47553[] = {Value(0.2), Value(3.02), Value((w_25931 - 0.4)), Value(0.72), ({ const Value t47554[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_25944)}; call(mat5_25915, undefined, t47554, uint32_t(1)); })}; invoke(t47552, NM(113), SITE(30195), t47553, uint32_t(5)); }); });
if (less(({ const Value t47555[] = {Value(18.0)}; call(r_25914, undefined, t47555, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47556[] = {K_25912, P15_25913, name_25933, Value((w_25931 / 2.0)), Value(3.18), ({ const Value t47557[] = {name_25933, Value((w_25931 - 0.7)), Value(0.52)}; call(G.fitOf_352, undefined, t47557, uint32_t(3)); }), ({ const Value t47558 = K_25912; ({ const Value t47559[] = {((kb_25944 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_25930, ({ const Value t47560[] = {get(L3_25919, NM(224), SITE(30196)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t47560, uint32_t(3)); })}; invoke(t47558, NM(264), SITE(30197), t47559, uint32_t(3)); }); }), Value((open11_25929 ? 1.0 : 0.2))}; call(G.neonText2_2516, undefined, t47556, uint32_t(8)); });
} else {
(void)({ const Value t47561 = P15_25913; ({ const Value t47562[] = {name_25933, Value((w_25931 / 2.0)), Value(3.18), ({ const Value t47563[] = {name_25933, Value((w_25931 - 0.7)), Value(0.5)}; call(G.fitOf_352, undefined, t47563, uint32_t(3)); }), ({ const Value t47564 = K_25912; ({ const Value t47565[] = {({ const Value t47566 = K_25912; ({ const Value t47567[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t47568 = K_25912; ({ const Value t47569[] = {G.WARM14_2504, G.WHITE13_2503, Value(0.4)}; invoke(t47568, NM(264), SITE(30198), t47569, uint32_t(3)); }); }), (open11_25929 ? get(L3_25919, NM(224), SITE(30199)) : Value(0.0))}; invoke(t47566, NM(264), SITE(30200), t47567, uint32_t(3)); }); }), Value(0.95)}; invoke(t47564, NM(263), SITE(30201), t47565, uint32_t(2)); }); })}; invoke(t47561, NM(39), SITE(30202), t47562, uint32_t(5)); }); });
}
}
}
Value TALL9_25934 = ({ const Value t47570[] = {get(K_25912, NM(150), SITE(30203)), X_25918, TX(103)}; call(G.wordAt_343, undefined, t47570, uint32_t(3)); });
if (truthy(({ const bool t47572 = ((fl_25920 > 2.0) && less(({ const Value t47571[] = {Value(19.0)}; call(r_25914, undefined, t47571, uint32_t(1)); }), Value(0.42), 0)); !t47572 ? Value(t47572) : TALL9_25934; }))) {
{
Value T5_25945 = ({ const Value t47573[] = {TALL9_25934, i_25916}; call(G.pickOf_345, undefined, t47573, uint32_t(2)); }); double n3_25946 = Jmin(num(lengthOf(T5_25945, SITE(30204))), 8.0); double sh3_25947 = 0.72; double y_25948 = (top3_25923 - 0.4); double on13_25949 = ((less(({ const Value t47574[] = {i_25916, Value(3.0)}; call(G.hash_260, undefined, t47574, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t47575[] = {i_25916, Value(std::floor((num(get(K_25912, NM(154), SITE(30205))) * 8.0)))}; call(G.hash_260, undefined, t47575, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t47576 = P15_25913; ({ const Value t47577[] = {Value((w_25931 - 0.95)), Value(((y_25948 - (n3_25946 * sh3_25947)) - 0.3)), Value(0.95), Value(((n3_25946 * sh3_25947) + 0.5)), ({ const Value t47578[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_25915, undefined, t47578, uint32_t(1)); })}; invoke(t47576, NM(113), SITE(30206), t47577, uint32_t(5)); }); });
{ double q2_25950 = 0.0;
for (; (q2_25950 < n3_25946); (q2_25950 = (q2_25950 + 1.0))) {
(void)({ const Value t47580[] = {K_25912, P15_25913, ({ const Value t47581 = element(T5_25945, q2_25950); invoke(t47581, NM(1601), SITE(30207), nullptr, uint32_t(0)); }), Value((w_25931 - 0.48)), Value(((y_25948 - ((q2_25950 + 1.0) * sh3_25947)) + 0.12)), Value(0.66), col_25930, Value(on13_25949)}; call(G.neonText2_2516, undefined, t47580, uint32_t(8)); });
} }
(void)({ const Value t47582[] = {K_25912, P15_25913, listed({listed({listed({Value((w_25931 - 0.95)), Value(((y_25948 - (n3_25946 * sh3_25947)) - 0.3))}), listed({Value((w_25931 - 0.95)), Value((y_25948 + 0.2))}), listed({Value(w_25931), Value((y_25948 + 0.2))}), listed({Value(w_25931), Value(((y_25948 - (n3_25946 * sh3_25947)) - 0.3))}), listed({Value((w_25931 - 0.95)), Value(((y_25948 - (n3_25946 * sh3_25947)) - 0.3))})})}), ({ Value t47585 = G.NEON3_2508; element(t47585, ({ Value t47584 = G.COLS3_2509; element(t47584, double(i32((num(({ const Value t47583[] = {Value(25.0)}; call(r_25914, undefined, t47583, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_25949)}; call(G.tube4_2515, undefined, t47582, uint32_t(6)); });
(void)({ const Value t47586[] = {K_25912, ({ const Value t47587 = P15_25913; ({ const Value t47588[] = {Value((w_25931 - 0.5))}; invoke(t47587, NM(114), SITE(30208), t47588, uint32_t(1)); }); }), ({ const Value t47589 = P15_25913; ({ const Value t47590[] = {Value((y_25948 - ((n3_25946 * sh3_25947) / 2.0)))}; invoke(t47589, NM(271), SITE(30209), t47590, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25913, NM(265), SITE(30210))))), col_25930, Value(((0.3 * num(get(L3_25919, NM(224), SITE(30211)))) * on13_25949))}; call(G.glow3_2514, undefined, t47586, uint32_t(6)); });
}
}
return undefined;
}
// lev 85436
Value f3049(Value X_27108, Value K_27085, Value world_27092) { 
return ({ Value t50002 = ({ Value t49997; t49997 = ({ const Value t49999 = get(({ Value t49998 = get(K_27085, NM(400), SITE(31543)); element(t49998, get(K_27085, NM(401), SITE(31544))); }), NM(448), SITE(31545)); if (t49999.none()) goto L49996; get(t49999, NM(449), SITE(31546)); }); L49996: t49997; }); add(t50002, Value(Jmax(0.0, (num(({ const Value t50000 = world_27092; ({ const Value t50001[] = {X_27108}; invoke(t50000, NM(42), SITE(31547), t50001, uint32_t(1)); }); })) - 5.5)))); });
}
// stepLocks 90978
Value f3150(Value w_28059, Value dt_28060, Value me_28061, Value cars6_28062) { Globals& G = *now_; if (missing(cars6_28062)) cars6_28062 = Value(array()); 
Box* A3_28063 = box(({ const Value t52152 = G.all3_2932; ({ const Value t52153[] = {w_28059}; invoke(t52152, NM(197), SITE(32682), t52153, uint32_t(1)); }); }));
if (!truthy(A3_28063->v)) {
(void)({ const Value t52154 = G.all3_2932; ({ const Value t52155[] = {w_28059, (A3_28063->v = made(SHAPE(485), {construct(global(NM(423), SITE(32683)), nullptr, uint32_t(0)), get(me_28061, NM(78), SITE(32684)), get(me_28061, NM(188), SITE(32685)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t52154, NM(200), SITE(32686), t52155, uint32_t(2)); }); });
}
bool jump_28064 = ({ double t52157 = std::fabs(({ Value t52156 = get(me_28061, NM(78), SITE(32687)); (num(t52156) - num(get(A3_28063->v, NM(78), SITE(32688)))); })); (t52157 > (30.0 + (std::fabs(num(get(me_28061, NM(188), SITE(32689)))) * 0.6))); });
if (less(dt_28060, Value(0.0), 1)) {
(void)({ Value t52162 = A3_28063->v; ({ const Value t52161 = (jump_28064 ? Value(0.0) : ({ const Value t52158[] = {get(A3_28063->v, NM(126), SITE(32690)), ({ const Value t52159[] = {Value((({ Value t52160 = get(me_28061, NM(188), SITE(32691)); (num(t52160) - num(get(A3_28063->v, NM(188), SITE(32692)))); }) / num(dt_28060))), Value((-40.0)), Value(40.0)}; call(G.clamp4_256, undefined, t52159, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_28060) * 12.0)))}; call(G.mix3_257, undefined, t52158, uint32_t(3)); })); set(t52162, NM(126), t52161, SITE(32693)); t52161; }); });
}
(void)({ Value t52164 = A3_28063->v; ({ const Value t52163 = get(me_28061, NM(78), SITE(32694)); set(t52164, NM(78), t52163, SITE(32695)); t52163; }); });
(void)({ Value t52166 = A3_28063->v; ({ const Value t52165 = get(me_28061, NM(188), SITE(32696)); set(t52166, NM(188), t52165, SITE(32697)); t52165; }); });
(void)({ const Value t52167 = A3_28063->v; const Value t52169 = get(t52167, NM(153), SITE(32698)); const Value t52170 = add(t52169, dt_28060); set(t52167, NM(153), t52170, SITE(32699)); t52170; });
if (less(get(me_28061, NM(188), SITE(32700)), Value(0.25), 1)) {
(void)({ const double t52171 = 1.0; set(A3_28063->v, NM(145), Value(t52171), SITE(32701)); t52171; });
} else {
if (less(get(me_28061, NM(188), SITE(32702)), Value((-0.25)), 0)) {
(void)({ const double t52172 = (-1.0); set(A3_28063->v, NM(145), Value(t52172), SITE(32703)); t52172; });
}
}
Value near13_28065 = ({ const Value t52173[] = {w_28059, Value((num(get(me_28061, NM(78), SITE(32704))) - 1300.0)), add(get(me_28061, NM(78), SITE(32705)), Value(1300.0))}; call(G.locksNear_2928, undefined, t52173, uint32_t(3)); }); Value shut3_28066 = Value(array());
for (Walk t52174(({ const Value t52175 = get(A3_28063->v, NM(766), SITE(32706)); invoke(t52175, NM(469), SITE(32707), nullptr, uint32_t(0)); })); t52174.next();) { Value id_28067 = t52174.now();
if (!truthy(({ const Value t52176 = near13_28065; ({ const Value t52177[] = {Value(function(w3151, "", 1, {id_28067}, 2))}; invoke(t52176, NM(56), SITE(32708), t52177, uint32_t(1)); }); }))) {
(void)({ const Value t52178 = get(A3_28063->v, NM(766), SITE(32709)); ({ const Value t52179[] = {id_28067}; invoke(t52178, NM(528), SITE(32710), t52179, uint32_t(1)); }); });
}
}
for (Walk t52180(near13_28065); t52180.next();) { Value q2_28069 = t52180.now();
{
Box* S37_28070 = box(({ const Value t52181 = get(A3_28063->v, NM(766), SITE(32711)); ({ const Value t52182[] = {get(q2_28069, NM(50), SITE(32712))}; invoke(t52181, NM(197), SITE(32713), t52182, uint32_t(1)); }); })); bool settle3_28071 = jump_28064;
if (!truthy(S37_28070->v)) {
{
(void)({ const Value t52183 = get(A3_28063->v, NM(766), SITE(32714)); ({ const Value t52184[] = {get(q2_28069, NM(50), SITE(32715)), (S37_28070->v = ({ const Value t52185[] = {q2_28069}; call(G.fresh2_2933, undefined, t52185, uint32_t(1)); }))}; invoke(t52183, NM(200), SITE(32716), t52184, uint32_t(2)); }); });
(void)(settle3_28071 = true);
}
}
Value n3_28072 = lengthOf(get(q2_28069, NM(1622), SITE(32717)), SITE(32718)); Value eager_28073 = ({ const Value t52187 = ({ const Value t52186[] = {n3_28072}; construct(global(NM(540), SITE(32719)), t52186, uint32_t(1)); }); ({ const Value t52188[] = {Value(99.0)}; invoke(t52187, NM(182), SITE(32720), t52188, uint32_t(1)); }); }); Value mine5_28074 = ({ const Value t52189[] = {n3_28072}; construct(global(NM(1174), SITE(32721)), t52189, uint32_t(1)); }); Value held6_28075 = ({ const Value t52190[] = {n3_28072}; construct(global(NM(1174), SITE(32722)), t52190, uint32_t(1)); }); Value asks_28076 = Value(array()); Value under14_28077 = ({ const Value t52191 = global(NM(175), SITE(32723)); ({ const Value t52192[] = {made(SHAPE(12), {n3_28072}), Value(function(w3152, "", 0, {}, 2))}; invoke(t52191, NM(131), SITE(32724), t52192, uint32_t(2)); }); });

if ((({ Value t52193 = get(me_28061, NM(78), SITE(32725)); less(t52193, Value((num(get(q2_28069, NM(126), SITE(32726))) - 600.0)), 1); }) && ({ Value t52194 = get(me_28061, NM(78), SITE(32727)); less(t52194, add(get(q2_28069, NM(127), SITE(32728)), Value(600.0)), 0); }))) {
(void)({ Value t52195 = get(me_28061, NM(78), SITE(32729)); Value t52196 = get(me_28061, NM(188), SITE(32730)); f3155(t52195, t52196, get(me_28061, NM(59), SITE(32731)), true, undefined, A3_28063, n3_28072, q2_28069, S37_28070, held6_28075, eager_28073, mine5_28074, under14_28077, asks_28076); });
}
Value there2_28080 = ({ const Value t52197 = cars6_28062; ({ const Value t52198[] = {Value(function(w3156, "", 1, {q2_28069}, 2))}; invoke(t52197, NM(53), SITE(32732), t52198, uint32_t(1)); }); });
for (Walk t52199(there2_28080); t52199.next();) { Value o_28123 = t52199.now();
{
if (less(get(o_28123, NM(1173), SITE(32733)), Value(0.3), 0)) {
{ double k_28124 = 0.0;
for (; less(Value(k_28124), n3_28072, 0); (k_28124 = (k_28124 + 1.0))) {
{
double x_28125 = ({ double t52204 = ({ double t52203 = ({ Value t52202 = ({ Value t52201 = get(q2_28069, NM(1622), SITE(32734)); element(t52201, k_28124); }); (num(t52202) - num(get(o_28123, NM(78), SITE(32735)))); }); (t52203 * num(get(o_28123, NM(145), SITE(32736)))); }); (t52204 - (num(get(o_28123, NM(59), SITE(32737))) / 2.0)); });
if ((((x_28125 > 0.0) && (x_28125 < 140.0)) && less(({ Value t52205 = get(S37_28070->v, NM(143), SITE(32738)); element(t52205, k_28124); }), Value(0.5), 0))) {
(void)({ const double t52206 = Jmin(num(get(o_28123, NM(188), SITE(32739))), std::sqrt((3.0 * Jmax(0.0, (x_28125 - 8.0))))); set(o_28123, NM(188), Value(t52206), SITE(32740)); t52206; });
}
}
} }
}
(void)({ Value t52208 = get(o_28123, NM(78), SITE(32741)); double t52209 = ({ Value t52207 = get(o_28123, NM(188), SITE(32742)); (num(t52207) * num(get(o_28123, NM(145), SITE(32743)))); }); f3155(t52208, Value(t52209), get(o_28123, NM(59), SITE(32744)), false, o_28123, A3_28063, n3_28072, q2_28069, S37_28070, held6_28075, eager_28073, mine5_28074, under14_28077, asks_28076); });
}
}
Box* tail3_28081 = box(Value(0.0));
if (less(get(me_28061, NM(188), SITE(32745)), Value((-0.3)), 0)) {
for (Walk t52210(({ const Value t52213 = ({ const Value t52211 = there2_28080; ({ const Value t52212[] = {Value(function(w3157, "", 1, {me_28061}, 2))}; invoke(t52211, NM(53), SITE(32746), t52212, uint32_t(1)); }); }); ({ const Value t52214[] = {Value(function(w3158, "", 2, {}, 2))}; invoke(t52213, NM(68), SITE(32747), t52214, uint32_t(1)); }); })); t52210.next();) { Value o_28129 = t52210.now();
{
double x_28130 = ({ Value t52215 = get(me_28061, NM(78), SITE(32748)); (num(t52215) - num(get(o_28129, NM(78), SITE(32749)))); });
if (({ double t52217 = (x_28130 - (num(get(o_28129, NM(59), SITE(32750))) / 2.0)); less(Value(t52217), add(({ const Value t52216 = tail3_28081->v; truthy(t52216) ? t52216 : Value((num(get(me_28061, NM(59), SITE(32751))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_28081->v = Value(({ Value t52218 = tail3_28081->v; Jmax(num(t52218), (x_28130 + (num(get(o_28129, NM(59), SITE(32752))) / 2.0))); })));
}
}
}
if (truthy(tail3_28081->v)) {
(void)({ Value t52222 = ({ Value t52220 = get(me_28061, NM(78), SITE(32753)); add(t52220, Value((({ double t52219 = (num(get(me_28061, NM(59), SITE(32754))) / 2.0); (t52219 - num(tail3_28081->v)); }) / 2.0))); }); Value t52223 = get(me_28061, NM(188), SITE(32755)); f3155(t52222, t52223, ({ Value t52221 = tail3_28081->v; add(t52221, Value((num(get(me_28061, NM(59), SITE(32756))) / 2.0))); }), true, undefined, A3_28063, n3_28072, q2_28069, S37_28070, held6_28075, eager_28073, mine5_28074, under14_28077, asks_28076); });
}
double u_28082 = std::fabs(num(get(me_28061, NM(188), SITE(32757)))); bool close3_28083 = (({ Value t52224 = get(me_28061, NM(78), SITE(32758)); less(t52224, Value(((num(get(q2_28069, NM(126), SITE(32759))) - 60.0) - (u_28082 * 7.0))), 1); }) && ({ Value t52225 = get(me_28061, NM(78), SITE(32760)); less(t52225, add(add(get(q2_28069, NM(127), SITE(32761)), Value(60.0)), Value((u_28082 * 7.0))), 0); })); bool idle5_28084 = (((u_28082 < 0.7) && ({ Value t52226 = get(me_28061, NM(78), SITE(32762)); less(t52226, get(q2_28069, NM(126), SITE(32763)), 1); })) && ({ Value t52227 = get(me_28061, NM(78), SITE(32764)); less(t52227, get(q2_28069, NM(127), SITE(32765)), 0); })); Value open11_28086 = ({ const Value t52228[] = {n3_28072}; construct(global(NM(1174), SITE(32766)), t52228, uint32_t(1)); });
double given3_28087 = 0.0;
{ double k_28133 = 0.0;
for (; less(Value(k_28133), n3_28072, 0); (k_28133 = (k_28133 + 1.0))) {
{
Value g_28134 = ({ Value t52230 = get(S37_28070->v, NM(1624), SITE(32767)); element(t52230, k_28133); });
for (Walk t52231(g_28134); t52231.next();) { Value o_28135 = t52231.now();
{
double x_28136 = ({ double t52234 = ({ Value t52233 = ({ Value t52232 = get(q2_28069, NM(1622), SITE(32768)); element(t52232, k_28133); }); (num(t52233) - num(get(o_28135, NM(78), SITE(32769)))); }); (t52234 * num(get(o_28135, NM(145), SITE(32770)))); });
if ((((x_28136 < (((-num(get(o_28135, NM(59), SITE(32771)))) / 2.0) - 2.0)) || !truthy(({ const Value t52235 = there2_28080; ({ const Value t52236[] = {o_28135}; invoke(t52235, NM(306), SITE(32772), t52236, uint32_t(1)); }); }))) || (less(get(o_28135, NM(188), SITE(32773)), Value(0.2), 0) && (x_28136 > 26.0)))) {
(void)({ const Value t52237 = g_28134; ({ const Value t52238[] = {o_28135}; invoke(t52237, NM(528), SITE(32774), t52238, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_28134, NM(198), SITE(32775)))) {
(given3_28087 = (given3_28087 + 1.0));
}
if (truthy(({ const Value t52241 = ({ const Value t52240 = ({ const Value t52239 = element(mine5_28074, k_28133); !truthy(t52239) ? t52239 : Value(less(element(eager_28073, k_28133), Value(98.0), 0)); }); truthy(t52240) ? t52240 : element(held6_28075, k_28133); }); truthy(t52241) ? t52241 : get(g_28134, NM(198), SITE(32776)); }))) {
(void)({ const double t52242 = 1.0; put(open11_28086, Value(k_28133), Value(t52242)); t52242; });
} else {
if ((less(({ Value t52243 = get(S37_28070->v, NM(143), SITE(32777)); element(t52243, k_28133); }), Value(0.0), 1) || less(({ Value t52244 = get(S37_28070->v, NM(188), SITE(32778)); element(t52244, k_28133); }), Value(0.0), 1))) {
(void)({ const double t52245 = 2.0; put(open11_28086, Value(k_28133), Value(t52245)); t52245; });
}
}
}
} }
Value W9_28088 = get(S37_28070->v, NM(1625), SITE(32779)); Value now4_28089 = get(A3_28063->v, NM(153), SITE(32780));
for (Walk t52246(({ const Value t52247 = W9_28088; invoke(t52247, NM(469), SITE(32781), nullptr, uint32_t(0)); })); t52246.next();) { Value o_28138 = t52246.now();
if (!truthy(({ const Value t52248 = there2_28080; ({ const Value t52249[] = {o_28138}; invoke(t52248, NM(306), SITE(32782), t52249, uint32_t(1)); }); }))) {
(void)({ const Value t52250 = W9_28088; ({ const Value t52251[] = {o_28138}; invoke(t52250, NM(528), SITE(32783), t52251, uint32_t(1)); }); });
}
}
(void)({ const Value t52252 = asks_28076; ({ const Value t52253[] = {Value(function(w3161, "", 2, {W9_28088, now4_28089}, 2))}; invoke(t52252, NM(68), SITE(32784), t52253, uint32_t(1)); }); });
bool refused_28091 = false; double long4_28092 = (truthy(lengthOf(asks_28076, SITE(32785))) ? f3160(element(element(asks_28076, 0.0), 2.0), W9_28088, now4_28089) : 0.0); Value whose2_28093 = ({ Value t52255; t52255 = ({ const Value t52256 = element(asks_28076, 0.0); if (t52256.none()) goto L52254; element(t52256, 1.0); }); L52254: t52255; });
for (Walk t52257(asks_28076); t52257.next();) { const Value t52258 = listOf(t52257.now()); Value t_28141 = element(t52258, 0.0); Value k_28142 = element(t52258, 1.0); Value o_28143 = element(t52258, 2.0);
{
Value g_28144 = element(get(S37_28070->v, NM(1624), SITE(32786)), k_28142);
if (!truthy(({ const Value t52259 = g_28144; ({ const Value t52260[] = {o_28143}; invoke(t52259, NM(58), SITE(32787), t52260, uint32_t(1)); }); }))) {
{
double left_28145 = 0.0; bool full_28146 = false;
{ double j_28149 = 0.0;
for (; less(Value(j_28149), n3_28072, 0); (j_28149 = (j_28149 + 1.0))) {
if (((!equal(Value(j_28149), k_28142) && !truthy(element(open11_28086, j_28149))) && !(close3_28083 && f3159(Value(j_28149), q2_28069, me_28061, A3_28063, idle5_28084, tail3_28081, u_28082)))) {
(left_28145 = (left_28145 + 1.0));
}
} }
for (Walk t52262(there2_28080); t52262.next();) { Value r_28150 = t52262.now();
if (((!equal(r_28150, o_28143) && ({ Value t52263 = get(r_28150, NM(145), SITE(32788)); equal(t52263, get(o_28143, NM(145), SITE(32789))); })) && less(get(r_28150, NM(188), SITE(32790)), Value(3.0), 0))) {
{
double x_28151 = ({ double t52266 = ({ double t52265 = ({ Value t52264 = get(r_28150, NM(78), SITE(32791)); (num(t52264) - num(element(get(q2_28069, NM(1622), SITE(32792)), k_28142))); }); (t52265 * num(get(o_28143, NM(145), SITE(32793)))); }); (t52266 - (num(get(r_28150, NM(59), SITE(32794))) / 2.0)); });
if (((x_28151 > ((-num(get(r_28150, NM(59), SITE(32795)))) - 1.0)) && less(Value(x_28151), add(get(o_28143, NM(59), SITE(32796)), Value(5.0)), 0))) {
(void)(full_28146 = true);
}
}
}
}
if (((({ Value t52267 = get(o_28143, NM(145), SITE(32797)); equal(t52267, get(A3_28063->v, NM(145), SITE(32798))); }) && (u_28082 > 0.5)) && (u_28082 < 3.0))) {
{
double x_28152 = ({ double t52270 = ({ double t52269 = ({ Value t52268 = get(me_28061, NM(78), SITE(32799)); (num(t52268) - num(element(get(q2_28069, NM(1622), SITE(32800)), k_28142))); }); (t52269 * num(get(o_28143, NM(145), SITE(32801)))); }); (t52270 - (num(get(me_28061, NM(59), SITE(32802))) / 2.0)); });
if (((x_28152 > ((-num(get(me_28061, NM(59), SITE(32803)))) - 1.0)) && less(Value(x_28152), add(get(o_28143, NM(59), SITE(32804)), Value(5.0)), 0))) {
(void)(full_28146 = true);
}
}
}
double most2_28147 = (less(n3_28072, Value(4.0), 0) ? 1.0 : ({ double t52271 = ((close3_28083 && (u_28082 > 3.0)) ? 1.0 : (close3_28083 ? 2.0 : (num(n3_28072) - 2.0))); (t52271 + (((f3160(o_28143, W9_28088, now4_28089) > 8.0) && (left_28145 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_28148 = ({ const Value t52277 = ({ const Value t52276 = ({ const bool t52273 = (!full_28146 && (left_28145 > 0.0)); !t52273 ? Value(t52273) : ({ const Value t52272 = get(g_28144, NM(198), SITE(32805)); truthy(t52272) ? t52272 : Value((given3_28087 < most2_28147)); }); }); !truthy(t52276) ? t52276 : Value(((((long4_28092 < 8.0) || equal(k_28142, whose2_28093)) || (f3160(o_28143, W9_28088, now4_28089) > 7.0)) || (({ double t52275 = ({ Value t52274 = element(get(q2_28069, NM(1622), SITE(32806)), k_28142); (num(t52274) - num(get(o_28143, NM(78), SITE(32807)))); }); (t52275 * num(get(o_28143, NM(145), SITE(32808)))); }) < 0.0))); }); !truthy(t52277) ? t52277 : Value(!((((close3_28083 && f3159(k_28142, q2_28069, me_28061, A3_28063, idle5_28084, tail3_28081, u_28082)) && !truthy(element(mine5_28074, k_28142))) && equal(element(get(S37_28070->v, NM(143), SITE(32809)), k_28142), Value(0.0))) && (u_28082 > 8.0))); });
if ((!truthy(ok2_28148) && !(less(get(S37_28070->v, NM(1001), SITE(32810)), Value(40.0), 1) && !full_28146))) {
{
(void)(refused_28091 = true);
if ((less(get(o_28143, NM(188), SITE(32811)), Value(1.0), 0) && !truthy(({ const Value t52278 = W9_28088; ({ const Value t52279[] = {o_28143}; invoke(t52278, NM(58), SITE(32812), t52279, uint32_t(1)); }); })))) {
(void)({ const Value t52280 = W9_28088; ({ const Value t52281[] = {o_28143, now4_28089}; invoke(t52280, NM(200), SITE(32813), t52281, uint32_t(2)); }); });
}
(void)f3153(k_28142, get(o_28143, NM(145), SITE(32814)), g_28144, shut3_28066, q2_28069, S37_28070, under14_28077);
continue;
}
}
if (truthy(({ const Value t52283 = ({ const bool t52282 = !truthy(ok2_28148); !t52282 ? Value(t52282) : get(q2_28069, NM(115), SITE(32815)); }); !truthy(t52283) ? t52283 : Value(!truthy(left_28145)); }))) {
({ const Value t52284 = S37_28070->v; const Value t52286 = get(t52284, NM(1626), SITE(32816)); const double t52287 = (num(t52286) + 1.0); set(t52284, NM(1626), Value(t52287), SITE(32817)); t52287; });
}
if (!truthy(get(g_28144, NM(198), SITE(32818)))) {
(given3_28087 = (given3_28087 + 1.0));
}
(void)({ const Value t52288 = g_28144; ({ const Value t52289[] = {o_28143}; invoke(t52288, NM(241), SITE(32819), t52289, uint32_t(1)); }); });
(void)({ const double t52290 = 1.0; put(open11_28086, k_28142, Value(t52290)); t52290; });
(void)({ const double t52291 = 0.0; set(S37_28070->v, NM(1001), Value(t52291), SITE(32820)); t52291; });
(void)({ const Value t52292 = W9_28088; ({ const Value t52293[] = {o_28143}; invoke(t52292, NM(528), SITE(32821), t52293, uint32_t(1)); }); });
}
}
(void)({ const double t52294 = Jmin(num(element(eager_28073, k_28142)), Jmax(0.2, num(t_28141))); put(eager_28073, k_28142, Value(t52294)); t52294; });
}
}
(void)({ Value t52296 = S37_28070->v; ({ const Value t52295 = (refused_28091 ? add(get(S37_28070->v, NM(1001), SITE(32822)), dt_28060) : Value(0.0)); set(t52296, NM(1001), t52295, SITE(32823)); t52295; }); });
bool sealed_28094 = false;

{ double k_28157 = 0.0;
for (; less(Value(k_28157), n3_28072, 0); (k_28157 = (k_28157 + 1.0))) {
if ((!truthy(get(({ Value t52298 = get(S37_28070->v, NM(1624), SITE(32824)); element(t52298, k_28157); }), NM(198), SITE(32825))) || less(({ Value t52299 = get(S37_28070->v, NM(143), SITE(32826)); element(t52299, k_28157); }), Value(0.0), 1))) {
(void)({ Value t52301 = get(S37_28070->v, NM(328), SITE(32827)); ({ const double t52300 = 0.0; put(t52301, Value(k_28157), Value(t52300)); t52300; }); });
}
} }
{ Box* k_28158 = box(Value(0.0));
for (bool t52302 = false;; t52302 = true) { if (t52302) { k_28158 = box(k_28158->v); (k_28158->v = Value((num(k_28158->v) + 1.0)));
 } if (!less(k_28158->v, n3_28072, 0)) break;
if (truthy(({ const Value t52310 = ({ const Value t52305 = ({ const bool t52304 = ((f3162(k_28158->v, S37_28070) && !truthy(element(mine5_28074, k_28158->v))) && !truthy(element(held6_28075, k_28158->v))); !t52304 ? Value(t52304) : get(({ Value t52303 = get(S37_28070->v, NM(1624), SITE(32828)); element(t52303, k_28158->v); }), NM(198), SITE(32829)); }); !truthy(t52305) ? t52305 : Value((less(f3163(S37_28070), Value(1.0), 1) || !truthy(get(q2_28069, NM(115), SITE(32830))))); }); !truthy(t52310) ? t52310 : ({ const Value t52308 = ({ Arr* t52306 = array(1); spread(t52306, ({ Value t52307 = get(S37_28070->v, NM(1624), SITE(32831)); element(t52307, k_28158->v); })); Value{t52306}; }); ({ const Value t52309[] = {Value(function(w3165, "", 1, {q2_28069, Value(reinterpret_cast<uint64_t>(k_28158), 0)}, 2))}; invoke(t52308, NM(56), SITE(32832), t52309, uint32_t(1)); }); }); }))) {
(void)({ Value t52312 = get(S37_28070->v, NM(328), SITE(32833)); ({ const double t52311 = 1.0; put(t52312, k_28158->v, Value(t52311)); t52311; }); });
}
} }
bool few2_28097 = less(f3163(S37_28070), Value(2.0), 0);
if (truthy(({ const Value t52317 = ({ const Value t52314 = ({ const bool t52313 = few2_28097; !t52313 ? Value(t52313) : get(q2_28069, NM(115), SITE(32834)); }); !truthy(t52314) ? t52314 : Value(!settle3_28071); }); !truthy(t52317) ? t52317 : ({ const Value t52315 = mine5_28074; ({ const Value t52316[] = {Value(function(w3166, "", 2, {eager_28073, Value(reinterpret_cast<uint64_t>(S37_28070), 0)}, 2))}; invoke(t52315, NM(56), SITE(32835), t52316, uint32_t(1)); }); }); }))) {
{
{ Box* k_28162 = box(Value(0.0));
for (bool t52318 = false;; t52318 = true) { if (t52318) { k_28162 = box(k_28162->v); (k_28162->v = Value((num(k_28162->v) + 1.0)));
 } if (!less(k_28162->v, n3_28072, 0)) break;
if (truthy(({ const Value t52325 = ({ const bool t52320 = (!truthy(element(mine5_28074, k_28162->v)) && !truthy(element(held6_28075, k_28162->v))); !t52320 ? Value(t52320) : get(({ Value t52319 = get(S37_28070->v, NM(1624), SITE(32836)); element(t52319, k_28162->v); }), NM(198), SITE(32837)); }); !truthy(t52325) ? t52325 : Value(!truthy(({ const Value t52323 = ({ Arr* t52321 = array(1); spread(t52321, ({ Value t52322 = get(S37_28070->v, NM(1624), SITE(32838)); element(t52322, k_28162->v); })); Value{t52321}; }); ({ const Value t52324[] = {Value(function(w3167, "", 1, {q2_28069, Value(reinterpret_cast<uint64_t>(k_28162), 0)}, 2))}; invoke(t52323, NM(56), SITE(32839), t52324, uint32_t(1)); }); }))); }))) {
{
for (Walk t52326(({ Value t52327 = get(S37_28070->v, NM(1624), SITE(32840)); element(t52327, k_28162->v); })); t52326.next();) { Value o_28165 = t52326.now();
if (!truthy(({ const Value t52328 = W9_28088; ({ const Value t52329[] = {o_28165}; invoke(t52328, NM(58), SITE(32841), t52329, uint32_t(1)); }); }))) {
(void)({ const Value t52330 = W9_28088; ({ const Value t52331[] = {o_28165, now4_28089}; invoke(t52330, NM(200), SITE(32842), t52331, uint32_t(2)); }); });
}
}
(void)({ const Value t52333 = ({ Value t52332 = get(S37_28070->v, NM(1624), SITE(32843)); element(t52332, k_28162->v); }); invoke(t52333, NM(199), SITE(32844), nullptr, uint32_t(0)); });
(void)({ Value t52335 = get(S37_28070->v, NM(328), SITE(32845)); ({ const double t52334 = 0.0; put(t52335, k_28162->v, Value(t52334)); t52334; }); });
(void)({ const double t52336 = 2.0; put(open11_28086, k_28162->v, Value(t52336)); t52336; });
(void)f3153(k_28162->v, Value(1.0), undefined, shut3_28066, q2_28069, S37_28070, under14_28077);
(void)f3153(k_28162->v, Value((-1.0)), undefined, shut3_28066, q2_28069, S37_28070, under14_28077);
}
}
} }
}
}
if (truthy(({ const Value t52338 = ({ const bool t52337 = few2_28097; !t52337 ? Value(t52337) : get(q2_28069, NM(115), SITE(32846)); }); !truthy(t52338) ? t52338 : Value(!settle3_28071); }))) {
{
{ double k_28166 = 0.0;
for (; less(Value(k_28166), n3_28072, 0); (k_28166 = (k_28166 + 1.0))) {
if ((((f3162(Value(k_28166), S37_28070) && equal(element(open11_28086, k_28166), Value(1.0))) && !truthy(element(held6_28075, k_28166))) && (!truthy(element(mine5_28074, k_28166)) || less(element(eager_28073, k_28166), Value(0.95), 1)))) {
{
(void)({ const double t52340 = 0.0; put(open11_28086, Value(k_28166), Value(t52340)); t52340; });
if (!truthy(element(mine5_28074, k_28166))) {
for (Walk t52341(({ Value t52342 = get(S37_28070->v, NM(1624), SITE(32847)); element(t52342, k_28166); })); t52341.next();) { Value o_28167 = t52341.now();
(void)({ double t52343 = k_28166; f3153(Value(t52343), get(o_28167, NM(145), SITE(32848)), undefined, shut3_28066, q2_28069, S37_28070, under14_28077); });
}
}
}
}
} }
}
}
for (Walk t52344(asks_28076); t52344.next();) { const Value t52345 = listOf(t52344.now()); Value t_28168 = element(t52345, 0.0); Value k_28169 = element(t52345, 1.0); Value o_28170 = element(t52345, 2.0);
if (truthy(({ const Value t52350 = ({ const Value t52349 = ({ const Value t52348 = ({ const Value t52346 = element(get(S37_28070->v, NM(1624), SITE(32849)), k_28169); ({ const Value t52347[] = {o_28170}; invoke(t52346, NM(58), SITE(32850), t52347, uint32_t(1)); }); }); !truthy(t52348) ? t52348 : Value(less(element(get(S37_28070->v, NM(143), SITE(32851)), k_28169), Value(0.97), 0)); }); !truthy(t52349) ? t52349 : Value(!truthy(element(get(S37_28070->v, NM(328), SITE(32852)), k_28169))); }); !truthy(t52350) ? t52350 : Value(less(t_28168, Value((((1.0 - num(element(get(S37_28070->v, NM(143), SITE(32853)), k_28169))) * 1.1) + 0.35)), 0)); }))) {
(void)f3153(k_28169, get(o_28170, NM(145), SITE(32854)), undefined, shut3_28066, q2_28069, S37_28070, under14_28077);
}
}
{ double k_28171 = 0.0;
for (; less(Value(k_28171), n3_28072, 0); (k_28171 = (k_28171 + 1.0))) {
{
double want_28172 = (equal(element(open11_28086, k_28171), Value(1.0)) ? 1.0 : 0.0);
if (settle3_28071) {
{
(void)({ Value t52353 = get(S37_28070->v, NM(143), SITE(32855)); ({ const double t52352 = want_28172; put(t52353, Value(k_28171), Value(t52352)); t52352; }); });
(void)({ Value t52355 = get(S37_28070->v, NM(188), SITE(32856)); ({ const double t52354 = 0.0; put(t52355, Value(k_28171), Value(t52354)); t52354; }); });
}
} else {
{
Value T5_28175 = (truthy(want_28172) ? ({ const Value t52356[] = {Value(((num(element(eager_28073, k_28171)) - 0.3) * 0.86)), Value((truthy(element(held6_28075, k_28171)) ? 0.7 : (less(element(eager_28073, k_28171), Value(1.3), 0) ? 0.8 : G.QUICK_2922))), Value(G.CALM3_2923)}; call(G.clamp4_256, undefined, t52356, uint32_t(3)); }) : (truthy(({ const bool t52358 = few2_28097; !t52358 ? Value(t52358) : get(q2_28069, NM(115), SITE(32857)); })) ? Value(0.85) : ({ const Value t52357[] = {Value((17.0 / Jmax(5.0, u_28082))), Value(1.0), Value(2.6)}; call(G.clamp4_256, undefined, t52357, uint32_t(3)); }))); double a2_28176 = (4.6 / (num(T5_28175) * num(T5_28175))); double d_28177 = (want_28172 - num(({ Value t52359 = get(S37_28070->v, NM(143), SITE(32858)); element(t52359, k_28171); }))); double to2_28178 = (Jsign(d_28177) * Jmin(std::sqrt(((2.0 * a2_28176) * std::fabs(d_28177))), (2.1 / num(T5_28175))));
(void)({ const Value t52360 = get(S37_28070->v, NM(188), SITE(32859)); const Value t52361 = Value(k_28171); const Value t52362 = element(t52360, t52361); const Value t52363 = add(t52362, ({ const Value t52364[] = {Value((to2_28178 - num(({ Value t52365 = get(S37_28070->v, NM(188), SITE(32860)); element(t52365, k_28171); })))), Value((((-a2_28176) * num(dt_28060)) * 1.6)), Value(((a2_28176 * num(dt_28060)) * 1.6))}; call(G.clamp4_256, undefined, t52364, uint32_t(3)); })); put(t52360, t52361, t52363); t52363; });
Value x_28179 = ({ Value t52368 = ({ Value t52366 = get(S37_28070->v, NM(143), SITE(32861)); element(t52366, k_28171); }); add(t52368, Value((num(({ Value t52367 = get(S37_28070->v, NM(188), SITE(32862)); element(t52367, k_28171); })) * num(dt_28060)))); });
if ((truthy(want_28172) ? less(x_28179, Value(0.996), 1) : less(x_28179, Value(0.004), 0))) {
{
(void)(x_28179 = Value(want_28172));
(void)({ Value t52370 = get(S37_28070->v, NM(188), SITE(32863)); ({ const double t52369 = 0.0; put(t52370, Value(k_28171), Value(t52369)); t52369; }); });
}
}
(void)({ Value t52373 = get(S37_28070->v, NM(143), SITE(32864)); double t52374 = k_28171; ({ const Value t52372 = ({ const Value t52371[] = {x_28179}; call(G.clamp4_256, undefined, t52371, uint32_t(1)); }); put(t52373, Value(t52374), t52372); t52372; }); });
}
}
Value at15_28173 = ({ Value t52375 = get(q2_28069, NM(1622), SITE(32865)); element(t52375, k_28171); }); bool here3_28174 = (!settle3_28071 && (std::fabs((num(at15_28173) - num(get(me_28061, NM(78), SITE(32866))))) < 45.0));
if (((here3_28174 && !equal(({ Value t52376 = get(S37_28070->v, NM(188), SITE(32867)); element(t52376, k_28171); }), Value(0.0))) && !truthy(({ Value t52377 = get(S37_28070->v, NM(1062), SITE(32868)); element(t52377, k_28171); })))) {
(void)({ const Value t52378 = get(S37_28070->v, NM(581), SITE(32869)); ({ const Value t52379[] = {made(SHAPE(486), {TX(1383), Value((-13.0)), Value(0.5), at15_28173})}; invoke(t52378, NM(2), SITE(32870), t52379, uint32_t(1)); }); });
}
if (truthy(({ const Value t52383 = ({ const bool t52381 = here3_28174; !t52381 ? Value(t52381) : ({ Value t52380 = get(S37_28070->v, NM(1062), SITE(32871)); element(t52380, k_28171); }); }); !truthy(t52383) ? t52383 : Value(equal(({ Value t52382 = get(S37_28070->v, NM(188), SITE(32872)); element(t52382, k_28171); }), Value(0.0))); }))) {
(void)({ const Value t52384 = get(S37_28070->v, NM(581), SITE(32873)); ({ const Value t52385[] = {made(SHAPE(486), {TX(1316), Value((truthy(want_28172) ? (-20.0) : (-12.0))), Value(0.62), at15_28173})}; invoke(t52384, NM(2), SITE(32874), t52385, uint32_t(1)); }); });
}
(void)({ Value t52388 = get(S37_28070->v, NM(1062), SITE(32876)); double t52389 = k_28171; ({ const double t52387 = (!equal(({ Value t52386 = get(S37_28070->v, NM(188), SITE(32875)); element(t52386, k_28171); }), Value(0.0)) ? 1.0 : 0.0); put(t52388, Value(t52389), Value(t52387)); t52387; }); });
if ((equal(({ Value t52390 = get(S37_28070->v, NM(143), SITE(32877)); element(t52390, k_28171); }), Value(0.0)) && equal(({ Value t52391 = get(S37_28070->v, NM(188), SITE(32878)); element(t52391, k_28171); }), Value(0.0)))) {
(void)(sealed_28094 = true);
}
}
} }
if (less(dt_28060, Value(0.0), 1)) {
for (Walk t52392(there2_28080); t52392.next();) { Value o_28180 = t52392.now();
{ double k_28181 = 0.0;
for (; less(Value(k_28181), n3_28072, 0); (k_28181 = (k_28181 + 1.0))) {
{
double x_28182 = ({ double t52397 = ({ double t52396 = ({ Value t52395 = ({ Value t52394 = get(q2_28069, NM(1622), SITE(32879)); element(t52394, k_28181); }); (num(t52395) - num(get(o_28180, NM(78), SITE(32880)))); }); (t52396 * num(get(o_28180, NM(145), SITE(32881)))); }); (t52397 - (num(get(o_28180, NM(59), SITE(32882))) / 2.0)); });
if ((((x_28182 < (-0.2)) || (x_28182 > 30.0)) || less(({ Value t52398 = get(S37_28070->v, NM(143), SITE(32883)); element(t52398, k_28181); }), Value(0.97), 3))) {
continue;
}
double left_28183 = (less(({ Value t52402 = get(S37_28070->v, NM(188), SITE(32886)); element(t52402, k_28181); }), Value(0.0), 1) ? ({ double t52401 = (0.99 - num(({ Value t52399 = get(S37_28070->v, NM(143), SITE(32884)); element(t52399, k_28181); }))); (t52401 / num(({ Value t52400 = get(S37_28070->v, NM(188), SITE(32885)); element(t52400, k_28181); }))); }) : 99.0);
if ((x_28182 < (num(get(o_28180, NM(188), SITE(32887))) * left_28183))) {
(void)({ const double t52403 = Jmin(num(get(o_28180, NM(188), SITE(32888))), Jmax((x_28182 / (left_28183 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_28182 - 0.5)))))); set(o_28180, NM(188), Value(t52403), SITE(32889)); t52403; });
}
}
} }
}
}
if (truthy(({ const Value t52405 = ({ const bool t52404 = !sealed_28094; !t52404 ? Value(t52404) : get(q2_28069, NM(115), SITE(32890)); }); !truthy(t52405) ? t52405 : Value(!settle3_28071); }))) {
(void)({ Value t52408 = S37_28070->v; ({ const Value t52407 = add(({ const Value t52406 = get(S37_28070->v, NM(1628), SITE(32891)); truthy(t52406) ? t52406 : Value(0.0); }), dt_28060); set(t52408, NM(1628), t52407, SITE(32892)); t52407; }); });
}
const Value t52410 = listOf(({ const Value t52409[] = {q2_28069}; call(G.ends3_2930, undefined, t52409, uint32_t(1)); })); Value lo_28098 = element(t52410, 0.0); Value hi_28099 = element(t52410, 1.0); Value flow2_28101 = ({ const Value t52411[] = {get(q2_28069, NM(1623), SITE(32893))}; construct(global(NM(540), SITE(32894)), t52411, uint32_t(1)); });
(void)({ const Value t52412 = get(S37_28070->v, NM(696), SITE(32895)); ({ const Value t52413[] = {Value(0.0)}; invoke(t52412, NM(182), SITE(32896), t52413, uint32_t(1)); }); });
for (Walk t52414(cars6_28062); t52414.next();) { Value o_28185 = t52414.now();
{
if (truthy(get(o_28185, NM(553), SITE(32897)))) {
continue;
}
Value i_28186 = ({ const Value t52415[] = {q2_28069, get(o_28185, NM(78), SITE(32898))}; call(G.roomAt_2931, undefined, t52415, uint32_t(2)); });
if ((less(i_28186, Value(0.0), 3) && less(i_28186, get(q2_28069, NM(1623), SITE(32899)), 0))) {
(void)({ Value t52418 = get(S37_28070->v, NM(696), SITE(32904)); ({ const Value t52417 = (less(get(o_28185, NM(188), SITE(32903)), Value(0.3), 1) ? get(o_28185, NM(145), SITE(32900)) : ({ const Value t52416 = element(get(S37_28070->v, NM(696), SITE(32901)), i_28186); truthy(t52416) ? t52416 : get(o_28185, NM(145), SITE(32902)); })); put(t52418, i_28186, t52417); t52417; }); });
}
}
}
{
Value i_28187 = ({ const Value t52419[] = {q2_28069, get(me_28061, NM(78), SITE(32905))}; call(G.roomAt_2931, undefined, t52419, uint32_t(2)); });
if ((less(i_28187, Value(0.0), 3) && less(i_28187, get(q2_28069, NM(1623), SITE(32906)), 0))) {
(void)({ Value t52421 = get(S37_28070->v, NM(696), SITE(32908)); ({ const Value t52420 = get(A3_28063->v, NM(145), SITE(32907)); put(t52421, i_28187, t52420); t52420; }); });
}
}
{ double k_28188 = 0.0;
for (; less(Value(k_28188), n3_28072, 0); (k_28188 = (k_28188 + 1.0))) {
if (less(({ Value t52423 = get(S37_28070->v, NM(143), SITE(32909)); element(t52423, k_28188); }), Value(0.0), 1)) {
{
double f3_28189 = (({ double t52426 = ({ Value t52424 = f3168(Value((k_28188 - 1.0)), lo_28098, q2_28069, hi_28099, S37_28070); (num(t52424) - num(f3168(Value(k_28188), lo_28098, q2_28069, hi_28099, S37_28070))); }); (t52426 * (1.0 - std::exp((((-2.6) * num(({ Value t52425 = get(S37_28070->v, NM(143), SITE(32910)); element(t52425, k_28188); }))) * num(dt_28060))))); }) * 0.5);
if ((k_28188 > 0.0)) {
(void)({ const Value t52427 = flow2_28101; const Value t52428 = Value((k_28188 - 1.0)); const Value t52429 = element(t52427, t52428); const double t52430 = (num(t52429) - f3_28189); put(t52427, t52428, Value(t52430)); t52430; });
}
if (({ double t52431 = k_28188; less(Value(t52431), get(q2_28069, NM(1623), SITE(32911)), 0); })) {
(void)({ const Value t52432 = flow2_28101; const Value t52433 = Value(k_28188); const Value t52434 = element(t52432, t52433); const Value t52435 = add(t52434, Value(f3_28189)); put(t52432, t52433, t52435); t52435; });
}
}
}
} }
{ double i_28190 = 0.0;
for (; ({ double t52437 = i_28190; less(Value(t52437), get(q2_28069, NM(1623), SITE(32912)), 0); }); (i_28190 = (i_28190 + 1.0))) {
{
bool calm2_28191 = (!truthy(({ Value t52438 = get(S37_28070->v, NM(143), SITE(32913)); element(t52438, i_28190); })) && !truthy(({ Value t52439 = get(S37_28070->v, NM(143), SITE(32914)); element(t52439, (i_28190 + 1.0)); }))); Value goal_28192 = (truthy(({ const Value t52445 = ({ const Value t52444 = ({ Value t52443 = get(S37_28070->v, NM(696), SITE(32916)); element(t52443, i_28190); }); !truthy(t52444) ? t52444 : Value(calm2_28191); }); !truthy(t52445) ? t52445 : get(q2_28069, NM(115), SITE(32917)); })) ? f3168(({ double t52441 = i_28190; add(Value(t52441), ({ Value t52440 = get(S37_28070->v, NM(696), SITE(32915)); element(t52440, i_28190); })); }), lo_28098, q2_28069, hi_28099, S37_28070) : ({ const Value t52442[] = {q2_28069, Value(i_28190)}; call(G.rest_2929, undefined, t52442, uint32_t(2)); })); Value was_28193 = ({ Value t52446 = get(S37_28070->v, NM(254), SITE(32918)); element(t52446, i_28190); }); Value pump_28194 = (settle3_28071 ? Value(0.0) : ({ const Value t52447[] = {Value((num(goal_28192) - num(({ Value t52448 = get(S37_28070->v, NM(254), SITE(32919)); element(t52448, i_28190); })))), Value(((-0.15) * num(dt_28060))), Value((0.15 * num(dt_28060)))}; call(G.clamp4_256, undefined, t52447, uint32_t(3)); }));
(void)({ Value t52454 = get(S37_28070->v, NM(254), SITE(32921)); double t52455 = i_28190; ({ const Value t52453 = (settle3_28071 ? ({ const Value t52449[] = {q2_28069, Value(i_28190)}; call(G.rest_2929, undefined, t52449, uint32_t(2)); }) : ({ const Value t52450[] = {add(({ Value t52452 = ({ Value t52451 = get(S37_28070->v, NM(254), SITE(32920)); element(t52451, i_28190); }); add(t52452, element(flow2_28101, i_28190)); }), pump_28194)}; call(G.clamp4_256, undefined, t52450, uint32_t(1)); })); put(t52454, Value(t52455), t52453); t52453; }); });
if (less(dt_28060, Value(0.0), 1)) {
(void)({ Value t52460 = get(S37_28070->v, NM(248), SITE(32924)); double t52461 = i_28190; ({ const Value t52459 = ({ const Value t52456[] = {({ Value t52457 = get(S37_28070->v, NM(248), SITE(32922)); element(t52457, i_28190); }), Value(((num(({ Value t52458 = get(S37_28070->v, NM(254), SITE(32923)); element(t52458, i_28190); })) - num(was_28193)) / num(dt_28060))), Value(Jmin(1.0, (num(dt_28060) * 6.0)))}; call(G.mix3_257, undefined, t52456, uint32_t(3)); }); put(t52460, Value(t52461), t52459); t52459; }); });
}
(void)({ Value t52468 = get(S37_28070->v, NM(1629), SITE(32928)); double t52469 = i_28190; ({ const Value t52467 = ({ const Value t52462[] = {({ Value t52466 = ({ Value t52463 = get(S37_28070->v, NM(1629), SITE(32925)); element(t52463, i_28190); }); add(t52466, Value((truthy(({ const Value t52465 = ({ Value t52464 = get(S37_28070->v, NM(696), SITE(32926)); element(t52464, i_28190); }); !truthy(t52465) ? t52465 : Value(!truthy(get(q2_28069, NM(115), SITE(32927)))); })) ? (num(dt_28060) / 0.5) : ((-num(dt_28060)) / 1.2)))); })}; call(G.clamp4_256, undefined, t52462, uint32_t(1)); }); put(t52468, Value(t52469), t52467); t52467; }); });
}
} }
{
Value i_28195 = ({ const Value t52470[] = {q2_28069, get(me_28061, NM(78), SITE(32929))}; call(G.roomAt_2931, undefined, t52470, uint32_t(2)); }); double d_28196 = ({ double t52473 = std::fabs(num(({ const Value t52471 = element(get(S37_28070->v, NM(248), SITE(32930)), i_28195); truthy(t52471) ? t52471 : Value(0.0); }))); (t52473 + (num(({ const Value t52472 = element(get(S37_28070->v, NM(1629), SITE(32931)), i_28195); truthy(t52472) ? t52472 : Value(0.0); })) * 0.1)); });
if ((((less(i_28195, Value(0.0), 3) && less(i_28195, get(q2_28069, NM(1623), SITE(32932)), 0)) && (d_28196 > 0.025)) && ({ Value t52474 = get(A3_28063->v, NM(153), SITE(32933)); less(t52474, get(S37_28070->v, NM(1630), SITE(32934)), 1); }))) {
{
(void)({ Value t52476 = S37_28070->v; ({ const Value t52475 = add(get(A3_28063->v, NM(153), SITE(32935)), Value(1.5)); set(t52476, NM(1630), t52475, SITE(32936)); t52475; }); });
(void)({ const Value t52477 = get(S37_28070->v, NM(581), SITE(32937)); ({ const Value t52478[] = {made(SHAPE(486), {TX(2176), Value(((-27.0) + (60.0 * Jmin(0.2, d_28196)))), Value((0.55 + (0.1 * Jmod(num(get(A3_28063->v, NM(153), SITE(32938))), 1.0)))), add(get(me_28061, NM(78), SITE(32939)), Value(6.0))})}; invoke(t52477, NM(2), SITE(32940), t52478, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_28070->v, NM(581), SITE(32941)), SITE(32942)), Value(6.0), 1)) {
(void)({ const Value t52479 = get(S37_28070->v, NM(581), SITE(32943)); ({ const Value t52480[] = {Value(0.0), Value((num(lengthOf(get(S37_28070->v, NM(581), SITE(32944)), SITE(32945))) - 6.0))}; invoke(t52479, NM(344), SITE(32946), t52480, uint32_t(2)); }); });
}
}
}
}
return shut3_28066;
}
Value w3150(const Call& c) { (void)c;  return Value(f3150(c[0], c[1], c[2], c[3])); }
// function 90996
Value w3152(const Call& c) { (void)c;      
return construct(global(NM(483), SITE(32948)), nullptr, uint32_t(0));
}
// street4 93129
Value f3232(Value K_28678, Value Q6_28679) { Globals& G = *now_; 
Value st4_28680 = ({ const Value t53526[] = {K_28678, Q6_28679}; call(G.lookOf5_3049, undefined, t53526, uint32_t(2)); });
const Value t53527 = K_28678; needObject(t53527); Value c2_28681 = get(t53527, NM(160), SITE(33670)); Value L3_28682 = get(t53527, NM(192), SITE(33671)); Value time_28683 = get(t53527, NM(154), SITE(33672)); double late3_28684 = ({ double t53530 = (1.0 - (0.7 * (1.0 - num(({ const Value t53528[] = {get(K_28678, NM(133), SITE(33673)), Value(5.5), Value(8.0)}; call(G.ease_259, undefined, t53528, uint32_t(3)); }))))); (t53530 - (0.5 * num(({ const Value t53529[] = {get(K_28678, NM(133), SITE(33674)), Value(21.5), Value(24.0)}; call(G.ease_259, undefined, t53529, uint32_t(3)); })))); }); Value busy3_28685 = ({ const Value t53531[] = {Value(late3_28684), Value(0.12), Value(1.0)}; call(G.clamp4_256, undefined, t53531, uint32_t(3)); }); Value P15_28686 = Value(function(w3233, "P15", 1, {K_28678, L3_28682}, 2)); bool rock3_28687 = !!truthy(get(Q6_28679, NM(365), SITE(33675))); Value seen2_28688 = Value(function(w3234, "seen2", 2, {K_28678, Q6_28679}, 2)); Value cells3_28689 = Value(function(w3235, "cells3", 3, {K_28678, Q6_28679}, 2)); Value thing2_28690 = Value(function(w3237, "thing2", 7, {seen2_28688, K_28678, Q6_28679}, 2));
if (((!truthy(get(K_28678, NM(1632), SITE(33676))) && !truthy(get(K_28678, NM(1644), SITE(33677)))) && (equal(get(Q6_28679, NM(57), SITE(33678)), TX(188)) || equal(get(Q6_28679, NM(57), SITE(33679)), TX(349))))) {
(void)f3187(K_28678, Q6_28679, 82.0);
}
if (truthy(({ const Value t53532 = get(st4_28680, NM(1405), SITE(33680)); !truthy(t53532) ? t53532 : Value(!truthy(get(K_28678, NM(1632), SITE(33681)))); }))) {
{
double z_28715 = 60.0;
(void)f3235(Value(z_28715), Value(15.0), Value(function(w3239, "", 2, {seen2_28688, Value(z_28715), thing2_28690, Value(rock3_28687), Q6_28679, K_28678, busy3_28685, time_28683}, 2)), K_28678, Q6_28679);
}
}
if (truthy(get(K_28678, NM(1644), SITE(33682)))) {
return undefined;
}
(void)f3203(K_28678, Q6_28679, Value(58.5), f3233(({ const Value t53533 = get(st4_28680, NM(1034), SITE(33683)); truthy(t53533) ? t53533 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_28678, L3_28682), MISSING);
if (truthy(get(st4_28680, NM(1645), SITE(33684)))) {
(void)f3203(K_28678, Q6_28679, Value(53.0), f3233(get(st4_28680, NM(1645), SITE(33685)), K_28678, L3_28682), MISSING);
}
(void)f3203(K_28678, Q6_28679, Value(50.5), f3233(get(st4_28680, NM(1646), SITE(33686)), K_28678, L3_28682), MISSING);
{
double z_28739 = 50.4; const Value t53535 = listOf(({ const Value t53534[] = {K_28678, Value(z_28739), Value(4.0)}; call(G.span3_3019, undefined, t53534, uint32_t(3)); })); Value x02_28740 = element(t53535, 0.0); Value x12_28741 = element(t53535, 1.0); double a2_28742 = Jmax(num(x02_28740), num(({ const Value t53536 = Q6_28679; ({ const Value t53537[] = {Value(z_28739)}; invoke(t53536, NM(126), SITE(33687), t53537, uint32_t(1)); }); }))); double b_28743 = Jmin(num(x12_28741), num(({ const Value t53538 = Q6_28679; ({ const Value t53539[] = {Value(z_28739)}; invoke(t53538, NM(127), SITE(33688), t53539, uint32_t(1)); }); })));
if ((b_28743 > a2_28742)) {
{
(void)({ const Value t53540 = c2_28681; invoke(t53540, NM(180), SITE(33689), nullptr, uint32_t(0)); });
double J4_28744 = (truthy(get(st4_28680, NM(1647), SITE(33690))) ? 1.6 : 4.0);
{ double X_28745 = (std::ceil((a2_28742 / J4_28744)) * J4_28744);
for (; (X_28745 < b_28743); (void)(X_28745 = (X_28745 + J4_28744))) {
{
(void)({ const Value t53542 = c2_28681; ({ const Value t53543[] = {({ const Value t53544 = K_28678; ({ const Value t53545[] = {Value(X_28745), Value(50.4)}; invoke(t53544, NM(323), SITE(33691), t53545, uint32_t(2)); }); }), ({ const Value t53546 = K_28678; ({ const Value t53547[] = {add(({ const Value t53548 = Q6_28679; ({ const Value t53549[] = {Value(X_28745)}; invoke(t53548, NM(392), SITE(33692), t53549, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t53546, NM(324), SITE(33693), t53547, uint32_t(2)); }); })}; invoke(t53542, NM(187), SITE(33694), t53543, uint32_t(2)); }); });
(void)({ const Value t53550 = c2_28681; ({ const Value t53551[] = {({ const Value t53552 = K_28678; ({ const Value t53553[] = {Value(X_28745), Value(38.6)}; invoke(t53552, NM(323), SITE(33695), t53553, uint32_t(2)); }); }), ({ const Value t53554 = K_28678; ({ const Value t53555[] = {add(({ const Value t53556 = Q6_28679; ({ const Value t53557[] = {Value(X_28745)}; invoke(t53556, NM(392), SITE(33696), t53557, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t53554, NM(324), SITE(33697), t53555, uint32_t(2)); }); })}; invoke(t53550, NM(186), SITE(33698), t53551, uint32_t(2)); }); });
}
} }
(void)({ const Value t53563 = ({ const Value t53558 = K_28678; ({ const Value t53559[] = {({ const Value t53560 = K_28678; ({ const Value t53561[] = {f3233(get(st4_28680, NM(1646), SITE(33699)), K_28678, L3_28682), get(L3_28682, NM(49), SITE(33700)), Value(0.4)}; invoke(t53560, NM(264), SITE(33701), t53561, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t53562[] = {Value((num(get(K_28678, NM(398), SITE(33702))) / 1.4))}; call(G.clamp4_256, undefined, t53562, uint32_t(1)); }))))))}; invoke(t53558, NM(263), SITE(33703), t53559, uint32_t(2)); }); }); set(c2_28681, NM(179), t53563, SITE(33704)); t53563; });
(void)({ const double t53564 = 0.8; set(c2_28681, NM(183), Value(t53564), SITE(33705)); t53564; });
(void)({ const Value t53565 = c2_28681; invoke(t53565, NM(184), SITE(33706), nullptr, uint32_t(0)); });
}
}
}
Value row7_28691 = Value(array());
Value at15_28692 = Value(function(w3243, "at15", 2, {row7_28691}, 2)); Value U2_28693 = made(SHAPE(501), {at15_28692, seen2_28688, cells3_28689, thing2_28690, busy3_28685, P15_28686});
if (truthy(get(K_28678, NM(1632), SITE(33707)))) {
{
if (truthy(get(st4_28680, NM(1649), SITE(33708)))) {
(void)({ const Value t53566 = K_28678; ({ const Value t53567[] = {TX(1877), made(SHAPE(502), {Value(47.6)})}; invoke(t53566, NM(1632), SITE(33709), t53567, uint32_t(2)); }); });
}
if (truthy(get(st4_28680, NM(1650), SITE(33710)))) {
(void)({ const Value t53568 = K_28678; ({ const Value t53569[] = {TX(2199), made(SHAPE(502), {Value(46.3)})}; invoke(t53568, NM(1632), SITE(33711), t53569, uint32_t(2)); }); });
}
(void)({ const Value t53570 = K_28678; ({ const Value t53571[] = {TX(210), st4_28680}; invoke(t53570, NM(1632), SITE(33712), t53571, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_28680, NM(1649), SITE(33713)))) {
{
double z_28748 = 47.6; Value a2_28749 = ({ const Value t53572 = Q6_28679; ({ const Value t53573[] = {Value(z_28748)}; invoke(t53572, NM(126), SITE(33714), t53573, uint32_t(1)); }); }); double m3_28750 = ({ Value t53574 = get(K_28678, NM(202), SITE(33715)); (num(t53574) / num(add(Value(z_28748), get(K_28678, NM(314), SITE(33716))))); });
(void)({ const Value t53575 = c2_28681; invoke(t53575, NM(180), SITE(33717), nullptr, uint32_t(0)); });
for (Walk t53576(listed({Value((-0.7)), Value(0.7)})); t53576.next();) { Value e_28751 = t53576.now();
{
const Value t53578 = listOf(({ const Value t53577[] = {K_28678, add(Value(z_28748), e_28751), Value(4.0)}; call(G.span3_3019, undefined, t53577, uint32_t(3)); })); Value x02_28752 = element(t53578, 0.0); Value x12_28753 = element(t53578, 1.0); double p_28754 = Jmax(num(x02_28752), num(a2_28749)); double q2_28755 = Jmin(num(x12_28753), num(({ const Value t53579 = Q6_28679; ({ const Value t53580[] = {Value(z_28748)}; invoke(t53579, NM(127), SITE(33718), t53580, uint32_t(1)); }); })));
if ((q2_28755 > p_28754)) {
{
(void)({ const Value t53581 = c2_28681; ({ const Value t53582[] = {({ const Value t53583 = K_28678; ({ const Value t53584[] = {Value(p_28754), add(Value(z_28748), e_28751)}; invoke(t53583, NM(323), SITE(33719), t53584, uint32_t(2)); }); }), ({ const Value t53585 = K_28678; ({ const Value t53586[] = {add(({ const Value t53587 = Q6_28679; ({ const Value t53588[] = {Value(p_28754)}; invoke(t53587, NM(392), SITE(33720), t53588, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28748), e_28751)}; invoke(t53585, NM(324), SITE(33721), t53586, uint32_t(2)); }); })}; invoke(t53581, NM(187), SITE(33722), t53582, uint32_t(2)); }); });
{ double X_28756 = (std::ceil((p_28754 / 20.0)) * 20.0);
for (; (X_28756 < q2_28755); (void)(X_28756 = (X_28756 + 20.0))) {
(void)({ const Value t53590 = c2_28681; ({ const Value t53591[] = {({ const Value t53592 = K_28678; ({ const Value t53593[] = {Value(X_28756), add(Value(z_28748), e_28751)}; invoke(t53592, NM(323), SITE(33723), t53593, uint32_t(2)); }); }), ({ const Value t53594 = K_28678; ({ const Value t53595[] = {add(({ const Value t53596 = Q6_28679; ({ const Value t53597[] = {Value(X_28756)}; invoke(t53596, NM(392), SITE(33724), t53597, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28748), e_28751)}; invoke(t53594, NM(324), SITE(33725), t53595, uint32_t(2)); }); })}; invoke(t53590, NM(186), SITE(33726), t53591, uint32_t(2)); }); });
} }
(void)({ const Value t53598 = c2_28681; ({ const Value t53599[] = {({ const Value t53600 = K_28678; ({ const Value t53601[] = {Value(q2_28755), add(Value(z_28748), e_28751)}; invoke(t53600, NM(323), SITE(33727), t53601, uint32_t(2)); }); }), ({ const Value t53602 = K_28678; ({ const Value t53603[] = {add(({ const Value t53604 = Q6_28679; ({ const Value t53605[] = {Value(q2_28755)}; invoke(t53604, NM(392), SITE(33728), t53605, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28748), e_28751)}; invoke(t53602, NM(324), SITE(33729), t53603, uint32_t(2)); }); })}; invoke(t53598, NM(186), SITE(33730), t53599, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t53608 = ({ const Value t53606 = K_28678; ({ const Value t53607[] = {f3233(listed({Value(176.0), Value(184.0), Value(188.0)}), K_28678, L3_28682), Value(0.8)}; invoke(t53606, NM(263), SITE(33731), t53607, uint32_t(2)); }); }); set(c2_28681, NM(179), t53608, SITE(33732)); t53608; });
(void)({ const double t53609 = 1.0; set(c2_28681, NM(183), Value(t53609), SITE(33733)); t53609; });
(void)({ const Value t53610 = c2_28681; invoke(t53610, NM(184), SITE(33734), nullptr, uint32_t(0)); });
for (Walk t53611(({ const Value t53613[] = {Q6_28679, Value(z_28748), time_28683}; call(G.tramsAt_3022, undefined, t53613, uint32_t(3)); })); t53611.next();) { const Value t53612 = t53611.now(); needObject(t53612); Value X_28757 = get(t53612, NM(114), SITE(33735)); Value d_28758 = get(t53612, NM(248), SITE(33736)); Value j_28759 = get(t53612, NM(382), SITE(33737));
{
double zz_28760 = (z_28748 + (truthy(j_28759) ? 1.3 : (-1.3)));
(void)f3243(Value(zz_28760), Value(function(w3244, "", 0, {X_28757, d_28758, a2_28749, Q6_28679, Value(z_28748), K_28678, j_28759, Value(zz_28760), L3_28682, Value(m3_28750)}, 2)), row7_28691);
}
}
}
}
}
(void)f3235(Value(54.0), Value(9.0), Value(function(w3246, "", 2, {st4_28680, seen2_28688, at15_28692, K_28678, Q6_28679, U2_28693, thing2_28690, busy3_28685, time_28683, c2_28681, row7_28691}, 2)), K_28678, Q6_28679);
double S37_28694 = (num(get(st4_28680, NM(161), SITE(33738))) * num(busy3_28685));
if (!equal(get(Q6_28679, NM(57), SITE(33739)), TX(1868))) {
(void)f3243(Value(51.0), Value(function(w3256, "", 0, {K_28678, Q6_28679, Value(S37_28694), st4_28680}, 2)), row7_28691);
}
(void)f3243(Value(45.2), Value(function(w3257, "", 0, {K_28678, Q6_28679, Value(S37_28694), st4_28680}, 2)), row7_28691);
(void)f3243(Value(41.4), Value(function(w3258, "", 0, {K_28678, Q6_28679, Value(S37_28694), st4_28680}, 2)), row7_28691);
(void)f3243(Value(39.7), Value(function(w3259, "", 0, {K_28678, Q6_28679, Value(S37_28694), st4_28680}, 2)), row7_28691);
if (truthy(get(st4_28680, NM(1651), SITE(33740)))) {
(void)f3243(Value(40.4), Value(function(w3260, "", 0, {K_28678, Q6_28679, st4_28680}, 2)), row7_28691);
}
for (Walk t53614(({ const Value t53620 = ({ Value t53616; t53616 = ({ const Value t53617 = st4_28680; const Value t53618 = get(t53617, NM(1652), SITE(33741)); if (t53618.none()) goto L53615; ({ const Value t53619[] = {K_28678, Q6_28679, U2_28693}; call(t53618, t53617, t53619, uint32_t(3)); }); }); L53615: t53616; }); truthy(t53620) ? t53620 : Value(array()); })); t53614.next();) { Value q2_28785 = t53614.now();
(void)({ const Value t53621 = row7_28691; ({ const Value t53622[] = {q2_28785}; invoke(t53621, NM(2), SITE(33742), t53622, uint32_t(1)); }); });
}
if (truthy(get(st4_28680, NM(1653), SITE(33743)))) {
for (Walk t53623(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t53623.next();) { const Value t53624 = listOf(t53623.now()); Value v_28786 = element(t53624, 0.0); Value G17_28787 = element(t53624, 1.0); Value k_28788 = element(t53624, 2.0);
(void)({ double t53625 = (less(v_28786, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28680, NM(1649), SITE(33744))) ? 1.0 : 0.0))); f3243(Value(t53625), Value(function(w3261, "", 0, {K_28678, Q6_28679, v_28786, st4_28680, G17_28787, busy3_28685, k_28788}, 2)), row7_28691); });
}
}
if (truthy(get(st4_28680, NM(1654), SITE(33745)))) {
{ Box* e_28789 = box(Value(0.0));
for (bool t53626 = false;; t53626 = true) { if (t53626) { e_28789 = box(e_28789->v); (e_28789->v = Value((num(e_28789->v) + 1.0)));
 } if (!({ Value t53627 = e_28789->v; less(t53627, get(st4_28680, NM(1654), SITE(33746)), 0); })) break;
(void)({ double t53628 = (40.0 + (num(e_28789->v) * 0.7)); f3243(Value(t53628), Value(function(w3262, "", 0, {K_28678, Q6_28679, Value(reinterpret_cast<uint64_t>(e_28789), 0), busy3_28685}, 2)), row7_28691); });
} }
}
if (truthy(({ const Value t53629 = get(st4_28680, NM(1650), SITE(33747)); !truthy(t53629) ? t53629 : Value(!truthy(get(K_28678, NM(1632), SITE(33748)))); }))) {
(void)f3243(Value(46.3), Value(function(w3264, "", 0, {K_28678, Q6_28679}, 2)), row7_28691);
}
(void)({ const Value t53630 = row7_28691; ({ const Value t53631[] = {Value(function(w3265, "", 2, {}, 2))}; invoke(t53630, NM(68), SITE(33749), t53631, uint32_t(1)); }); });
for (Walk t53632(row7_28691); t53632.next();) { Value q2_28793 = t53632.now();
(void)({ const Value t53633 = q2_28793; const Value t53634 = element(t53633, Value(1.0)); call(t53634, t53633, nullptr, uint32_t(0)); });
}
return undefined;
}
// G17 93980
Value f3335(Value X_29280, Value world_29266) { 
return ({ const Value t55144 = world_29266; ({ const Value t55145[] = {X_29280}; invoke(t55144, NM(42), SITE(34591), t55145, uint32_t(1)); }); });
}
// front6 94151
bool f3350(Value p_29390, Value K_29361, double Zc_29372, Value G17_29371) { 
return (({ double t55506 = ({ double t55503 = ({ Value t55501 = element(p_29390, 3.0); (num(t55501) * ({ Value t55500 = get(K_29361, NM(78), SITE(34828)); (num(t55500) - num(element(p_29390, 0.0))); })); }); (t55503 + ({ Value t55502 = element(p_29390, 4.0); (num(t55502) * (Zc_29372 - num(element(p_29390, 1.0)))); })); }); (t55506 + ({ Value t55505 = element(p_29390, 5.0); (num(t55505) * ({ double t55504 = (num(get(K_29361, NM(777), SITE(34829))) - num(G17_29371)); (t55504 - num(element(p_29390, 2.0))); })); })); }) > 0.0);
}
// mixc 94306
Value w3379(const Call& c) { (void)c;     Value p_29519 = c[0]; 
return p_29519;
}
// function 98400
Value w3552(const Call& c) { (void)c;   const Value B13_30901 = c.fn->held_()[0]; const Value z_30871 = c.fn->held_()[1];  Value q2_30923 = c[0]; 
return listed({get(q2_30923, NM(78), SITE(36767)), Value(({ double t58655 = ((num(({ const Value t58654 = ({ Value t58652; t58652 = element(({ const Value t58653 = element(B13_30901, get(q2_30923, NM(116), SITE(36768))); if (t58653.none()) goto L58651; get(t58653, NM(198), SITE(36769)); }), 0.0); L58651: t58652; }); truthy(t58654) ? t58654 : Value(30.0); })) / 2.0) + 8.0); (t58655 + (num(z_30871) * 0.06)); }))});
}
// function 98553
Value w3563(const Call& c) { (void)c;     Value q2_31030 = c[0]; 
return Value((equal(get(q2_31030, NM(57), SITE(36847)), TX(204)) && less(get(q2_31030, NM(139), SITE(36848)), Value(90.0), 0)));
}
// hut7 100713
Value f3758(Value K_32478, Value x_32479, Value y_32480, Value m3_32481, Value o_32482) { Globals& G = *now_; 
double s2_32483 = std::fabs(({ double t62759 = (num(get(o_32482, NM(141), SITE(38757))) * 7.0); (t62759 + (num(get(o_32482, NM(146), SITE(38758))) * 3.0)); })); Value P15_32485 = ({ const Value t62760[] = {K_32478, x_32479, y_32480, m3_32481, ({ const Value t62761 = K_32478; ({ const Value t62762[] = {get(K_32478, NM(49), SITE(38759)), Value(0.5)}; invoke(t62761, NM(263), SITE(38760), t62762, uint32_t(2)); }); })}; call(G.pen6_3233, undefined, t62760, uint32_t(5)); }); bool snow2_32487 = (equal(get(({ const Value t62763 = get(K_32478, NM(150), SITE(38761)); ({ const Value t62764[] = {get(o_32482, NM(114), SITE(38762))}; invoke(t62763, NM(54), SITE(38763), t62764, uint32_t(1)); }); }), NM(404), SITE(38764)), TX(2426)) && less(f3759(1.0, s2_32483), Value(0.6), 0)); double w_32488 = (11.0 + (4.0 * num(f3759(2.0, s2_32483)))); bool white2_32489 = less(get(K_32478, NM(358), SITE(38765)), Value(0.3), 1);
(void)({ const double t62765 = 0.7; set(get(K_32478, NM(160), SITE(38766)), NM(183), Value(t62765), SITE(38767)); t62765; });
(void)({ const Value t62766 = P15_32485; ({ const Value t62767[] = {Value(((-w_32488) / 2.0)), Value(0.0), Value(w_32488), Value(3.2), f3760(G.PLASTER4_3339, K_32478, o_32482)}; invoke(t62766, NM(113), SITE(38768), t62767, uint32_t(5)); }); });
(void)({ const Value t62768 = P15_32485; ({ const Value t62769[] = {Value(((-w_32488) / 2.0)), Value(0.0), Value(w_32488), Value(1.1), f3760(element(G.WOOD4_3338, Jmod(s2_32483, 3.0)), K_32478, o_32482)}; invoke(t62768, NM(113), SITE(38769), t62769, uint32_t(5)); }); });
Value col_32490 = f3760((white2_32489 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_32487 ? G.THATCH4_3364 : ({ Value t62770 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t62770, double(i32((num(f3759(3.0, s2_32483)) * 4.0)) | i32(0.0))); }))), K_32478, o_32482);
if (snow2_32487) {
(void)({ const Value t62771 = P15_32485; ({ const Value t62772[] = {listed({listed({Value((((-w_32488) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_32488) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_32488 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_32488 / 2.0) + 0.8)), Value(2.8)})}), col_32490}; invoke(t62771, NM(275), SITE(38770), t62772, uint32_t(2)); }); });
} else {
(void)({ const Value t62773[] = {K_32478, P15_32485, Value(0.0), Value(w_32488), Value(3.1), Value(3.2), col_32490, made(SHAPE(570), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_3251, undefined, t62773, uint32_t(8)); });
}
if (truthy(get(o_32482, NM(34), SITE(38771)))) {
{
(void)({ const Value t62774 = P15_32485; ({ const Value t62775[] = {Value(((w_32488 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3760(listed({Value(232.0), Value(230.0), Value(222.0)}), K_32478, o_32482)}; invoke(t62774, NM(113), SITE(38772), t62775, uint32_t(5)); }); });
(void)({ const Value t62776 = P15_32485; ({ const Value t62777[] = {listed({listed({Value(((w_32488 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_32488 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_32488 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_32488 / 2.0) + 7.4)), Value(4.1)})}), f3760((white2_32489 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_32478, o_32482)}; invoke(t62776, NM(275), SITE(38773), t62777, uint32_t(2)); }); });
(void)({ const Value t62778 = P15_32485; ({ const Value t62779[] = {Value((((-w_32488) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3760(listed({Value(130.0), Value(120.0), Value(108.0)}), K_32478, o_32482)}; invoke(t62778, NM(113), SITE(38774), t62779, uint32_t(5)); }); });
}
}
if (less(get(o_32482, NM(225), SITE(38775)), Value(0.02), 1)) {
{
(void)({ Value t62783 = get(K_32478, NM(160), SITE(38778)); ({ const Value t62782 = ({ const Value t62780 = K_32478; ({ const Value t62781[] = {G.WARM24_3223, get(o_32482, NM(225), SITE(38776))}; invoke(t62780, NM(263), SITE(38777), t62781, uint32_t(2)); }); }); set(t62783, NM(27), t62782, SITE(38779)); t62782; }); });
(void)({ const Value t62784 = get(K_32478, NM(160), SITE(38780)); ({ const Value t62785[] = {({ const Value t62786 = P15_32485; ({ const Value t62787[] = {Value(((-w_32488) * 0.3))}; invoke(t62786, NM(114), SITE(38781), t62787, uint32_t(1)); }); }), ({ const Value t62788 = P15_32485; ({ const Value t62789[] = {Value(2.4)}; invoke(t62788, NM(271), SITE(38782), t62789, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_32481)))), Value(Jmax(1.2, (1.1 * num(m3_32481))))}; invoke(t62784, NM(46), SITE(38783), t62785, uint32_t(4)); }); });
(void)({ const Value t62790 = get(K_32478, NM(160), SITE(38784)); ({ const Value t62791[] = {({ const Value t62792 = P15_32485; ({ const Value t62793[] = {Value((w_32488 * 0.1))}; invoke(t62792, NM(114), SITE(38785), t62793, uint32_t(1)); }); }), ({ const Value t62794 = P15_32485; ({ const Value t62795[] = {Value(2.4)}; invoke(t62794, NM(271), SITE(38786), t62795, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_32481)))), Value(Jmax(1.2, (1.1 * num(m3_32481))))}; invoke(t62790, NM(46), SITE(38787), t62791, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3758(const Call& c) { (void)c;  return Value(f3758(c[0], c[1], c[2], c[3], c[4])); }
// box10 104947
Value f3837(Value a0_33103, Value a1_33104, double b0_33105, double b1_33106, Value H7_33107, Value R6_33108, Value wall6_33109, Value roof6_33110, Value flat11_33111, Value snow2_33051, Box* y02_33079, Value out10_33042, Value L3_33041, Value wood4_33075, Value sc_33040, Value q2_33065, Value v_33077, Value side7_33056, double X_33061) { Globals& G = *now_; 
Value top3_33112 = ({ const Value t63861 = snow2_33051; truthy(t63861) ? t63861 : roof6_33110; }); double m3_33113 = (num(add(a0_33103, a1_33104)) / 2.0); double d_33114 = ((b0_33105 + b1_33106) / 2.0);
{
Value F8_33118 = listed({f3834(a0_33103, Value(b0_33105), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061), f3834(Value(m3_33113), Value(b0_33105), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061), f3834(a1_33104, Value(b0_33105), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061)}); Value B13_33119 = listed({f3834(a0_33103, Value(b1_33106), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061), f3834(Value(m3_33113), Value(b1_33106), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061), f3834(a1_33104, Value(b1_33106), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061)});
(void)(y02_33079->v = Value(({ double t63867 = (num(({ const Value t63862 = global(NM(14), SITE(39350)); ({ Arr* t63863 = array(1); spread(t63863, F8_33118); const Value t63863r = invoke(t63862, NM(251), SITE(39351), t63863->a, uint32_t(t63863->n)); keep(t63863); t63863r; }); })) - 0.15); Jmax(t63867, ({ Value t63866 = ({ const Value t63864 = global(NM(14), SITE(39352)); ({ Arr* t63865 = array(1); spread(t63865, B13_33119); const Value t63865r = invoke(t63864, NM(251), SITE(39353), t63865->a, uint32_t(t63865->n)); keep(t63865); t63865r; }); }); (num(t63866) - (num(H7_33107) * 0.5)); })); })));
}
Value under14_33115 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3838(a0_33103, b0_33105, a1_33104, b0_33105, 0.92, wall6_33109, under14_33115, out10_33042, L3_33041, y02_33079, sc_33040, q2_33065, v_33077, side7_33056, X_33061);
(void)f3838(a0_33103, b1_33106, a0_33103, b0_33105, 0.76, wall6_33109, under14_33115, out10_33042, L3_33041, y02_33079, sc_33040, q2_33065, v_33077, side7_33056, X_33061);
(void)f3838(a1_33104, b0_33105, a1_33104, b1_33106, 0.7, wall6_33109, under14_33115, out10_33042, L3_33041, y02_33079, sc_33040, q2_33065, v_33077, side7_33056, X_33061);
(void)f3838(a1_33104, b1_33106, a0_33103, b1_33106, 0.66, wall6_33109, under14_33115, out10_33042, L3_33041, y02_33079, sc_33040, q2_33065, v_33077, side7_33056, X_33061);
(void)({ const Value t63868 = L3_33041; ({ const Value t63869[] = {f3835(a0_33103, b0_33105, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b0_33105, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a0_33103, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3831(wall6_33109, 0.92), Value(3.0)}; invoke(t63868, NM(1663), SITE(39354), t63869, uint32_t(6)); }); });
(void)({ const Value t63870 = L3_33041; ({ const Value t63871[] = {f3835(a0_33103, b1_33106, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a0_33103, b0_33105, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a0_33103, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a0_33103, b1_33106, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3831(wall6_33109, 0.76), Value(3.0)}; invoke(t63870, NM(1663), SITE(39355), t63871, uint32_t(6)); }); });
(void)({ const Value t63872 = L3_33041; ({ const Value t63873[] = {f3835(a1_33104, b0_33105, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b1_33106, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b1_33106, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3831(wall6_33109, 0.7), Value(3.0)}; invoke(t63872, NM(1663), SITE(39356), t63873, uint32_t(6)); }); });
if (truthy(flat11_33111)) {
{
(void)({ const Value t63874 = L3_33041; ({ const Value t63875[] = {({ double t63876 = (num(a0_33103) - 0.5); f3835(Value(t63876), (b0_33105 - 0.5), Value((num(H7_33107) - 0.1)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63877 = add(a1_33104, Value(0.5)); f3835(t63877, (b0_33105 - 0.5), Value((num(H7_33107) - 0.1)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ double t63878 = (num(a1_33104) - 0.6); f3835(Value(t63878), d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63879 = add(a0_33103, Value(0.6)); f3835(t63879, d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3831(top3_33112, 1.0), Value(3.0)}; invoke(t63874, NM(1663), SITE(39357), t63875, uint32_t(6)); }); });
(void)({ const Value t63880 = L3_33041; ({ const Value t63881[] = {f3835(Value((num(a0_33103) - 0.5)), b1_33106, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), ({ double t63882 = (num(a0_33103) - 0.5); f3835(Value(t63882), (b0_33105 - 0.5), Value((num(H7_33107) - 0.1)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63883 = add(a0_33103, Value(0.6)); f3835(t63883, d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63884 = add(a0_33103, Value(0.6)); f3835(t63884, d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3831(top3_33112, 0.84), Value(3.0)}; invoke(t63880, NM(1663), SITE(39358), t63881, uint32_t(6)); }); });
(void)({ const Value t63885 = L3_33041; ({ const Value t63886[] = {({ Value t63887 = add(a1_33104, Value(0.5)); f3835(t63887, (b0_33105 - 0.5), Value((num(H7_33107) - 0.1)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3835(add(a1_33104, Value(0.5)), b1_33106, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), ({ double t63888 = (num(a1_33104) - 0.6); f3835(Value(t63888), d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ double t63889 = (num(a1_33104) - 0.6); f3835(Value(t63889), d_33114, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3831(top3_33112, 0.8), Value(3.0)}; invoke(t63885, NM(1663), SITE(39359), t63886, uint32_t(6)); }); });
}
} else {
{
Value g_33131 = f3831(({ const Value t63890 = wood4_33075; truthy(t63890) ? t63890 : wall6_33109; }), 0.9);
(void)({ const Value t63891 = L3_33041; ({ const Value t63892[] = {f3835(a0_33103, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, b0_33105, H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(Value(m3_33113), b0_33105, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(Value(m3_33113), b0_33105, add(H7_33107, R6_33108), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), g_33131, Value(3.0)}; invoke(t63891, NM(1663), SITE(39360), t63892, uint32_t(6)); }); });
if (truthy(wood4_33075)) {
(void)({ const Value t63893 = L3_33041; ({ const Value t63894[] = {f3835(a0_33103, (b0_33105 - 0.05), Value((num(H7_33107) * 0.45)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, (b0_33105 - 0.05), Value((num(H7_33107) * 0.45)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a1_33104, (b0_33105 - 0.05), H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a0_33103, (b0_33105 - 0.05), H7_33107, q2_33065, v_33077, side7_33056, y02_33079, out10_33042), g_33131, Value(3.0)}; invoke(t63893, NM(1663), SITE(39361), t63894, uint32_t(6)); }); });
}
(void)({ const Value t63895 = L3_33041; ({ const Value t63896[] = {({ double t63897 = (num(a0_33103) - 0.6); f3835(Value(t63897), b1_33106, Value((num(H7_33107) - 0.5)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ double t63898 = (num(a0_33103) - 0.6); f3835(Value(t63898), (b0_33105 - 0.7), Value((num(H7_33107) - 0.5)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3835(Value(m3_33113), (b0_33105 - 0.7), add(add(H7_33107, R6_33108), Value(0.2)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(Value(m3_33113), b1_33106, add(add(H7_33107, R6_33108), Value(0.2)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3831(top3_33112, 0.98), Value(3.0)}; invoke(t63895, NM(1663), SITE(39362), t63896, uint32_t(6)); }); });
(void)({ const Value t63899 = L3_33041; ({ const Value t63900[] = {({ Value t63901 = add(a1_33104, Value(0.6)); f3835(t63901, (b0_33105 - 0.7), Value((num(H7_33107) - 0.5)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63902 = add(a1_33104, Value(0.6)); f3835(t63902, b1_33106, Value((num(H7_33107) - 0.5)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), f3835(Value(m3_33113), b1_33106, add(add(H7_33107, R6_33108), Value(0.2)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(Value(m3_33113), (b0_33105 - 0.7), add(add(H7_33107, R6_33108), Value(0.2)), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3831(top3_33112, 0.86), Value(3.0)}; invoke(t63899, NM(1663), SITE(39363), t63900, uint32_t(6)); }); });
}
}
double N8_33117 = Jmax(1.0, Jround(((num(a1_33104) - num(a0_33103)) / 3.4)));
{ double f3_33132 = 0.0;
for (; ({ double t63904 = f3_33132; (t63904 < (less(H7_33107, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_33132 = (f3_33132 + 1.0))) {
{ double e_33133 = 0.0;
for (; (e_33133 < N8_33117); (e_33133 = (e_33133 + 1.0))) {
{
Value c2_33134 = ({ const Value t63906[] = {a0_33103, a1_33104, Value(((e_33133 + 0.5) / N8_33117))}; call(G.mix3_257, undefined, t63906, uint32_t(3)); });
(void)({ const Value t63907 = L3_33041; ({ const Value t63908[] = {({ double t63909 = (num(c2_33134) - 0.5); f3835(Value(t63909), (b0_33105 - 0.08), Value((1.0 + (f3_33132 * 2.7))), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63910 = add(c2_33134, Value(0.5)); f3835(t63910, (b0_33105 - 0.08), Value((1.0 + (f3_33132 * 2.7))), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ Value t63911 = add(c2_33134, Value(0.5)); f3835(t63911, (b0_33105 - 0.08), Value((2.2 + (f3_33132 * 2.7))), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), ({ double t63912 = (num(c2_33134) - 0.5); f3835(Value(t63912), (b0_33105 - 0.08), Value((2.2 + (f3_33132 * 2.7))), q2_33065, v_33077, side7_33056, y02_33079, out10_33042); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t63907, NM(1663), SITE(39364), t63908, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// r 105239
Value f3877(Value e_33538, Value sd_33509, Box* i_33522, Box* j_33518, Value side7_33520) { Globals& G = *now_; 
return ({ const Value t64597[] = {sd_33509, add(Value(1730.0), e_33538), ({ double t64598 = (num(i_33522->v) * 64.0); add(Value(t64598), j_33518->v); }), side7_33520}; call(G.hash_260, undefined, t64597, uint32_t(4)); });
}
Value w3877(const Call& c) { (void)c; const Value sd_33509 = c.fn->held_()[0]; Box* i_33522 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33518 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33520 = c.fn->held_()[3]; return Value(f3877(c[0], sd_33509, i_33522, j_33518, side7_33520)); }
// put3 105630
Value f3933(Value L3_33930, Value l_33931, double kind3_33932, Value col_33933, Value W9_33934, Value second4_33935, Value share9_33936) { Globals& G = *now_; 
for (Walk t65288(G.T3_3559); t65288.next();) { Value t_33937 = t65288.now();
for (Walk t65289(t_33937); t65289.next();) { Value i_33938 = t65289.now();
{
Value e_33939 = element(l_33931, i_33938); Value w_33940 = ({ const Value t65290[] = {e_33939}; call(W9_33934, undefined, t65290, uint32_t(1)); });
(void)({ const Value t65291 = L3_33930; ({ const Value t65292[] = {get(e_33939, NM(254), SITE(40257)), ({ const Value t65293[] = {e_33939}; call(col_33933, undefined, t65293, uint32_t(1)); }), Value(kind3_33932), element(w_33940, 0.0), element(w_33940, 1.0), (truthy(second4_33935) ? ({ const Value t65294[] = {e_33939}; call(second4_33935, undefined, t65294, uint32_t(1)); }) : null), (truthy(second4_33935) ? ({ const Value t65295[] = {e_33939, i_33938}; call(share9_33936, undefined, t65295, uint32_t(2)); }) : Value(0.0))}; invoke(t65291, NM(477), SITE(40258), t65292, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 105752
Value w3980(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34052 = c.fn->held_()[0];  Value e_34059 = c[0]; 
return ({ const Value t65528[] = {sc_34052, get(e_34059, NM(1130), SITE(40548))}; call(G.A__3553, undefined, t65528, uint32_t(2)); });
}
// p 106279
Value f4024(Value x_34369, double z_34370, Value T5_34354) { 
return ({ const Value t65972 = T5_34354; ({ const Value t65973[] = {x_34369, Value(z_34370), add(({ const Value t65974 = T5_34354; ({ const Value t65975[] = {x_34369, Value(z_34370)}; invoke(t65974, NM(664), SITE(40860), t65975, uint32_t(2)); }); }), Value(0.03))}; invoke(t65972, NM(126), SITE(40861), t65973, uint32_t(3)); }); });
}
// wordCard 106324
Value f4027(Value K_34390, Value i_34391) { Globals& G = *now_; 
Value q2_34392 = ({ const Value t66020[] = {get(K_34390, NM(150), SITE(40918)), i_34391}; call(G.wordFor_3586, undefined, t66020, uint32_t(2)); }); Value H6_34393 = ({ const Value t66021 = get(K_34390, NM(150), SITE(40919)); ({ const Value t66022[] = {get(i_34391, NM(78), SITE(40920))}; invoke(t66021, NM(42), SITE(40921), t66022, uint32_t(1)); }); });
if (truthy(q2_34392)) {
(void)f244(K_34390, ({ const Value t66025 = f1065(K_34390, i_34391, ({ const Value t66023 = K_34390; ({ const Value t66024[] = {get(K_34390, NM(49), SITE(40922)), Value(0.0)}; invoke(t66023, NM(263), SITE(40923), t66024, uint32_t(2)); }); }), H6_34393); ({ const Value t66026[] = {Value(25.0)}; call(t66025, undefined, t66026, uint32_t(1)); }); }), q2_34392);
}
return undefined;
}
// function 107198
Value w4083(const Call& c) { (void)c;     Value p_34826 = c[0]; Value q2_34827 = c[1]; 
return Value((num(p_34826) - num(q2_34827)));
}
// arm3 107545
Value f4121(double s2_35186, double ex_35187, double ey_35188, double hx8_35189, double hy2_35190, double sh3_35155, Value sleeve2_35159, Value worn4_35150, Value top3_35142, Value skin3_35139, Value hand7_35160, double lean5_35157, double hip_35154, Value L3_35147, double n3_35126) { Globals& G = *now_; 
(void)f4117(listed({listed({Value(((s2_35186 * 0.19) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 - 0.05))}), listed({Value(ex_35187), Value(ey_35188)})}), 0.1, sleeve2_35159, L3_35147);
(void)({ Value t67310 = listed({listed({Value(ex_35187), Value(ey_35188)}), listed({Value(hx8_35189), Value(hy2_35190)})}); f4117(t67310, 0.085, ((((equal(worn4_35150, TX(2467)) || equal(worn4_35150, TX(2468))) || equal(worn4_35150, TX(2465))) || (((less(f4116(6.0, n3_35126), Value(0.5), 3) && !truthy(element(G.LONG6_3664, worn4_35150))) && !equal(worn4_35150, TX(2461))) && !equal(worn4_35150, TX(2457)))) ? top3_35142 : skin3_35139), L3_35147); });
(void)f4118(hx8_35189, hy2_35190, 0.055, 0.055, skin3_35139, L3_35147);
(void)({ const Value t67311 = hand7_35160; ({ const Value t67312[] = {listed({Value(hx8_35189), Value(hy2_35190)})}; invoke(t67311, NM(2), SITE(41551), t67312, uint32_t(1)); }); });
return undefined;
}
// lines5 110023
Value f4187(double s2_35632, Value w_35600) { 
Value q2_35633 = ({ const Value t67974 = w_35600; ({ const Value t67975[] = {Value(s2_35632)}; invoke(t67974, NM(147), SITE(41803), t67975, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t67978 = (3.7 * (num(({ Value t67976 = get(q2_35633, NM(146), SITE(41804)); add(t67976, get(q2_35633, NM(265), SITE(41805))); })) - 1.0)); add(Value(t67978), ({ const Value t67977 = get(q2_35633, NM(1345), SITE(41806)); truthy(t67977) ? t67977 : Value(0.0); })); }), Value(1.78))});
}
// r 110682
Value f4253(double n4_36277, Value w_36268, Value i_36269) { Globals& G = *now_; 
return ({ const Value t68894[] = {get(w_36268, NM(137), SITE(42210)), Value(1471.0), ({ const Value t68895 = get(i_36269, NM(137), SITE(42211)); truthy(t68895) ? t68895 : Value(double(i32(num(get(i_36269, NM(78), SITE(42212)))) | i32(0.0))); }), Value(n4_36277)}; call(G.hash_260, undefined, t68894, uint32_t(4)); });
}
// function 112635
Value w4286(const Call& c) { (void)c;     Value q2_36451 = c[0]; 
return get(q2_36451, NM(127), SITE(43044));
}
// tone3 113808
Value w4469(const Call& c) { (void)c;     Value q2_37472 = c[0]; 
return q2_37472;
}
// function 114353
Value w4491(const Call& c) { (void)c;     Value a2_37630 = c[0]; Value b_37631 = c[1]; 
return Value(({ Value t71423 = get(b_37631, NM(248), SITE(44565)); (num(t71423) - num(get(a2_37630, NM(248), SITE(44566)))); }));
}
// at 114663
Value w4515(const Call& c) { (void)c; Value self = c.self;  const Value w_37699 = c.fn->held_()[0]; const Value height_37706 = c.fn->held_()[1]; const Value a0_37704 = c.fn->held_()[2]; const Value H0_37703 = c.fn->held_()[3]; const Value m3_37700 = c.fn->held_()[4];  Value s2_37717 = c[0]; Value t_37718 = c[1]; 
Value q2_37719 = ({ Obj* t71608 = object(13); copyInto(t71608, ({ const Value t71609 = w_37699; ({ const Value t71610[] = {s2_37717, t_37718}; invoke(t71609, NM(54), SITE(44702), t71610, uint32_t(2)); }); })); t71608->put(NM(42), f4504(s2_37717, H0_37703, w_37699, m3_37700)); t71608->put(NM(418), Value(0.0)); t71608->put(NM(465), Value(0.0)); t71608->put(NM(513), Value(0.0)); t71608->put(NM(438), a0_37704); t71608->put(NM(439), TX(206)); t71608->put(NM(515), TX(30)); t71608->put(NM(67), TX(39)); t71608->put(NM(66), Value(0.1)); t71608->put(NM(482), null); t71608->put(NM(517), null); t71608->put(NM(130), null); Value{t71608}; });
if (truthy(({ const Value t71611 = global(NM(51), SITE(44703)); ({ const Value t71612[] = {self, TX(2557)}; invoke(t71611, NM(1811), SITE(44704), t71612, uint32_t(2)); }); }))) {
(void)({ const Value t71613 = self; ({ const Value t71614[] = {q2_37719, s2_37717, t_37718}; invoke(t71613, NM(522), SITE(44705), t71614, uint32_t(3)); }); });
}
return q2_37719;
}
// function 115092
Value w4565(const Call& c) { (void)c;   const Value H6_38097 = c.fn->held_()[0]; const double o0_38099 = num(c.fn->held_()[1]); const Value A3_38093 = c.fn->held_()[2]; const Value m3_38095 = c.fn->held_()[3]; const Value e_38098 = c.fn->held_()[4];  Value q2_38105 = c[0]; Value i_38106 = c[1]; 
(void)({ const Value t72344 = H6_38097; ({ Arr* t72345 = array(3); spread(t72345, ({ const Value t72346 = q2_38105; ({ const Value t72347[] = {Value(function(w4566, "", 1, {i_38106, Value(o0_38099), A3_38093, m3_38095, e_38098}, 2))}; invoke(t72346, NM(16), SITE(45075), t72347, uint32_t(1)); }); })); t72345->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72345->push(Value(3.0)); const Value t72345r = invoke(t72344, NM(1663), SITE(45076), t72345->a, uint32_t(t72345->n)); keep(t72345); t72345r; }); });
(void)({ const Value t72348 = H6_38097; ({ Arr* t72349 = array(3); spread(t72349, ({ const Value t72350 = q2_38105; ({ const Value t72351[] = {Value(function(w4567, "", 1, {Value(o0_38099), i_38106, A3_38093, m3_38095, e_38098}, 2))}; invoke(t72350, NM(16), SITE(45077), t72351, uint32_t(1)); }); })); t72349->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72349->push(Value(3.0)); const Value t72349r = invoke(t72348, NM(1663), SITE(45078), t72349->a, uint32_t(t72349->n)); keep(t72349); t72349r; }); });
return undefined;
}
// line9 115232
Value w4585(const Call& c) { (void)c;   const Value g_38196 = c.fn->held_()[0]; const double x02_38192 = num(c.fn->held_()[1]); const double u_38193 = num(c.fn->held_()[2]);  Value l_38206 = restArgs(c, 0); 
return ({ const Value t72573 = l_38206; ({ const Value t72574[] = {Value(function(w4586, "", 2, {g_38196, Value(x02_38192), Value(u_38193)}, 2))}; invoke(t72573, NM(21), SITE(45248), t72574, uint32_t(1)); }); });
}
// w 115239
double f4587(double y_38216) { 
return (3.4 - ((2.7 * y_38216) / 30.0));
}
// function 118591
Value w4665(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_38692 = c.fn->held_()[0]; const Value from3_38688 = c.fn->held_()[1]; const Value len2_38687 = c.fn->held_()[2]; const Value turn6_38696 = c.fn->held_()[3]; const Value W9_38684 = c.fn->held_()[4]; const double reach8_38695 = num(c.fn->held_()[5]); const Value X_38685 = c.fn->held_()[6];  Value y_38719 = c[0]; 
return Value(({ Value t73177 = f4663(y_38719, 1.0, from3_38688, len2_38687, corner4_38692, turn6_38696, W9_38684, reach8_38695, X_38685); Jmax(num(t73177), (truthy(corner4_38692) ? ({ Value t73176 = ({ const Value t73174[] = {corner4_38692, y_38719}; call(G.round9_4014, undefined, t73174, uint32_t(2)); }); (num(t73176) * num(({ const Value t73175 = get(corner4_38692, NM(516), SITE(45608)); !t73175.none() ? t73175 : element(element(get(corner4_38692, NM(54), SITE(45609)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 118647
Value w4686(const Call& c) { (void)c;     Value v_38817 = c[0]; Value i_38818 = c[1]; 
return (truthy(v_38817) ? i_38818 : Value((-1.0)));
}
// fade 118725
Value f4697(double t_38897, Value W22_38878) { 
return ((t_38897 <= 0.0) ? Value(0.5) : ((t_38897 >= 1.0) ? Value(0.0) : element(W22_38878, double(i32((t_38897 * 256.0)) | i32(0.0)))));
}
// function 118974
Value w4744(const Call& c) { (void)c;     Value v_39145 = c[0]; 
return Value((num(v_39145) * 0.5));
}
// function 119323
Value w4811(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39069 = c.fn->held_()[0];  Value p_39496 = c[0]; 
return Value(({ double t74897 = std::fabs(num(element(p_39496, 0.0))); (t74897 - num(({ const Value t74896[] = {get(E2_39069, NM(970), SITE(46570)), element(p_39496, 2.0)}; call(G.line4_4018, undefined, t74896, uint32_t(2)); }))); }));
}
// wide 119366
Value w4826(const Call& c) { (void)c;   const Value X__39338 = c.fn->held_()[0]; const Value skin3_39339 = c.fn->held_()[1]; const Value W9_39314 = c.fn->held_()[2]; const Value E2_39069 = c.fn->held_()[3]; const Value len2_39081 = c.fn->held_()[4];  Value y_39535 = c[0]; 
return f4800(y_39535, ({ const Value t74942 = skin3_39339; ({ const Value t74943[] = {y_39535}; invoke(t74942, NM(387), SITE(46590), t74943, uint32_t(1)); }); }), W9_39314, E2_39069, len2_39081);
}
// function 119659
Value w4882(const Call& c) { (void)c;   const Value side7_39068 = c.fn->held_()[0];  Value v_39975 = c[0]; 
return (truthy(get(side7_39068, NM(662), SITE(46653))) ? ({ const Value t75106 = side7_39068; ({ const Value t75107[] = {v_39975}; invoke(t75106, NM(662), SITE(46652), t75107, uint32_t(1)); }); }) : v_39975);
}
// car2 119903
Value f4915(Value q2_40116) { Globals& G = *now_; 
Value s2_40117 = get(q2_40116, NM(78), SITE(46722)); Value h4_40118 = element(element(s2_40117, (num(lengthOf(s2_40117, SITE(46723))) - 1.0)), 1.0); double w_40119 = num(({ const Value t75266 = global(NM(14), SITE(46724)); ({ Arr* t75267 = array(1); spread(t75267, ({ const Value t75268 = s2_40117; ({ const Value t75269[] = {Value(function(w4916, "", 1, {}, 2))}; invoke(t75268, NM(16), SITE(46725), t75269, uint32_t(1)); }); })); const Value t75267r = invoke(t75266, NM(251), SITE(46726), t75267->a, uint32_t(t75267->n)); keep(t75267); t75267r; }); })); Value low9_40120 = element(element(s2_40117, 0.0), 1.0); Value open11_40121 = get(q2_40116, NM(399), SITE(46727)); Value W9_40122 = ({ const Value t75270 = get(q2_40116, NM(4), SITE(46728)); truthy(t75270) ? t75270 : Value(Jround((2.0 * w_40119))); }); Value near13_40123 = ({ Value t75272 = get(q2_40116, NM(812), SITE(46729)); add(t75272, ({ const Value t75271 = get(q2_40116, NM(1870), SITE(46730)); !t75271.none() ? t75271 : Value(7.0); })); });
return ({ Obj* t75273 = object(11); t75273->put(NM(4), ({ const Value t75274[] = {W9_40122}; call(G.N4_4022, undefined, t75274, uint32_t(1)); })); t75273->put(NM(203), ({ const Value t75275 = get(q2_40116, NM(203), SITE(46731)); truthy(t75275) ? t75275 : h4_40118; })); t75273->put(NM(812), get(q2_40116, NM(812), SITE(46732))); t75273->put(NM(1854), s2_40117); t75273->put(NM(474), ({ const Value t75276 = get(q2_40116, NM(474), SITE(46733)); truthy(t75276) ? t75276 : G.CAR2_4045; })); t75273->put(NM(581), ({ const Value t75277[] = {({ const Value t75282 = get(q2_40116, NM(581), SITE(46734)); truthy(t75282) ? t75282 : add(Value(w_40119), ({ const Value t75281 = ({ Value t75279; t75279 = ({ const Value t75280 = get(q2_40116, NM(948), SITE(46735)); if (t75280.none()) goto L75278; element(t75280, 0.0); }); L75278: t75279; }); !t75281.none() ? t75281 : Value(14.0); })); })}; call(G.N4_4022, undefined, t75277, uint32_t(1)); })); copyInto(t75273, (truthy(get(q2_40116, NM(664), SITE(46736))) ? made(SHAPE(294), {Value(true)}) : Value(object()))); copyInto(t75273, (truthy(get(q2_40116, NM(741), SITE(46738))) ? made(SHAPE(700), {get(q2_40116, NM(741), SITE(46737))}) : Value(object()))); copyInto(t75273, ({ const Value t75283 = get(q2_40116, NM(1652), SITE(46739)); truthy(t75283) ? t75283 : Value(object()); })); t75273->put(NM(727), Value(function(w4917, "rear", 1, {q2_40116, low9_40120, Value(w_40119), near13_40123, s2_40117}, 0))); t75273->put(NM(387), Value(function(w4919, "front", 1, {q2_40116, low9_40120, s2_40117, open11_40121, Value(w_40119), near13_40123}, 0))); Value{t75273}; });
}
// front 120541
Value w4928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40152 = c.fn->held_()[0]; const Value low9_40156 = c.fn->held_()[1]; const Value s2_40153 = c.fn->held_()[2];  Value P15_40160 = c[0]; 
for (Walk t75523(({ const Value t75524 = get(q2_40152, NM(1877), SITE(46858)); truthy(t75524) ? t75524 : get(q2_40152, NM(153), SITE(46859)); })); t75523.next();) { Value t_40161 = t75523.now();
(void)({ const Value t75525 = P15_40160; ({ Arr* t75526 = array(1); spread(t75526, t_40161); const Value t75526r = invoke(t75525, NM(719), SITE(46860), t75526->a, uint32_t(t75526->n)); keep(t75526); t75526r; }); });
}
if (truthy(element(({ const Value t75527 = get(q2_40152, NM(1877), SITE(46861)); truthy(t75527) ? t75527 : get(q2_40152, NM(153), SITE(46862)); }), 0.0))) {
(void)({ const Value t75528[] = {P15_40160, Value(({ Value t75531 = element(element(({ const Value t75529 = get(q2_40152, NM(1877), SITE(46863)); truthy(t75529) ? t75529 : get(q2_40152, NM(153), SITE(46864)); }), 0.0), 0.0); (num(t75531) - (num(element(element(({ const Value t75530 = get(q2_40152, NM(1877), SITE(46865)); truthy(t75530) ? t75530 : get(q2_40152, NM(153), SITE(46866)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t75532 = get(q2_40152, NM(450), SITE(46867)); !t75532.none() ? t75532 : Value((num(low9_40156) - 8.0)); }), ({ const Value t75533 = get(q2_40152, NM(1019), SITE(46868)); !t75533.none() ? t75533 : Value(12.0); })}; call(G.below4_4039, undefined, t75528, uint32_t(4)); });
}
(void)({ Value t75535; t75535 = ({ const Value t75536 = q2_40152; const Value t75537 = get(t75536, NM(486), SITE(46869)); if (t75537.none()) goto L75534; ({ const Value t75538[] = {P15_40160, Value(0.0)}; call(t75537, t75536, t75538, uint32_t(2)); }); }); L75534: t75535; });
(void)({ const Value t75539 = P15_40160; ({ const Value t75540[] = {({ const Value t75541[] = {s2_40153}; call(G.shell2_4030, undefined, t75541, uint32_t(1)); }), get(q2_40152, NM(194), SITE(46870))}; invoke(t75539, NM(202), SITE(46871), t75540, uint32_t(2)); }); });
(void)({ const Value t75542[] = {P15_40160, ({ const Value t75543[] = {s2_40153}; call(G.shell2_4030, undefined, t75543, uint32_t(1)); }), Value(function(w4929, "", 0, {q2_40152, P15_40160}, 2))}; call(G.inside9_4032, undefined, t75542, uint32_t(3)); });
(void)f4899(P15_40160, s2_40153, ({ const Value t75544 = get(q2_40152, NM(164), SITE(46872)); !t75544.none() ? t75544 : Value(0.35); }));
(void)({ const Value t75545 = q2_40152; ({ const Value t75546[] = {P15_40160}; invoke(t75545, NM(716), SITE(46873), t75546, uint32_t(1)); }); });
if (truthy(get(q2_40152, NM(1731), SITE(46874)))) {
(void)({ Arr* t75547 = array(4); t75547->push(P15_40160); spread(t75547, ({ const Value t75548 = get(q2_40152, NM(1731), SITE(46875)); ({ const Value t75549[] = {Value(0.0), Value(4.0)}; invoke(t75548, NM(232), SITE(46876), t75549, uint32_t(2)); }); })); t75547->push(Value(false)); t75547->push(element(get(q2_40152, NM(1731), SITE(46877)), 4.0)); const Value t75547r = call(G.bigear_4070, undefined, t75547->a, uint32_t(t75547->n)); keep(t75547); t75547r; });
}
if (!equal(get(q2_40152, NM(227), SITE(46878)), Value(0.0))) {
(void)({ const Value t75550 = P15_40160; ({ const Value t75551[] = {({ const Value t75552[] = {s2_40153}; call(G.shell2_4030, undefined, t75552, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t75550, NM(204), SITE(46879), t75551, uint32_t(4)); }); });
}
(void)({ Value t75554; t75554 = ({ const Value t75555 = q2_40152; const Value t75556 = get(t75555, NM(511), SITE(46880)); if (t75556.none()) goto L75553; ({ const Value t75557[] = {P15_40160, Value(0.0)}; call(t75556, t75555, t75557, uint32_t(2)); }); }); L75553: t75554; });
return undefined;
}
// share9 139192
Value f5010(Value c2_40704, Value k_40675) { Globals& G = *now_; 
return ({ const Value t76789 = ({ const Value t76788 = element(G.PAINT3_3695, c2_40704); truthy(t76788) ? t76788 : get(G.PAINT3_3695, NM(358), SITE(47485)); }); ({ const Value t76790[] = {Value(function(w5011, "", 2, {k_40675}, 2))}; invoke(t76789, NM(16), SITE(47486), t76790, uint32_t(1)); }); });
}
// function 139835
Value w5023(const Call& c) { (void)c;   const Value k_40841 = c.fn->held_()[0];  Value n4_40844 = c[0]; Value i_40845 = c[1]; 
return Value((num(n4_40844) * num(element(k_40841, i_40845))));
}
// function 152417
Value w5146(const Call& c) { (void)c;   const Value k_41678 = c.fn->held_()[0];  Value q2_41679 = c[0]; 
return Value(equal(q2_41679, k_41678));
}
// function 158367
Value w5222(const Call& c) { (void)c;     Value x_42039 = c[0]; 
return get(x_42039, NM(673), SITE(49615));
}
// function 159765
Value w5309(const Call& c) { (void)c;     const Value t80187 = listOf(c[0]); Value i_42295 = element(t80187, 0.0); Value v_42296 = element(t80187, 1.0); 
return listed({i_42295, v_42296});
}
// function 159765
Value w5311(const Call& c) { (void)c;   const Value s2_42290 = c.fn->held_()[0];  Value i_42299 = c[0]; 
return ({ const Value t80190 = element(get(get(s2_42290, NM(1993), SITE(50230)), NM(2085), SITE(50231)), i_42299); !truthy(t80190) ? t80190 : Value(({ Value t80189 = element(get(get(s2_42290, NM(1993), SITE(50232)), NM(363), SITE(50233)), i_42299); less(t80189, element(get(get(s2_42290, NM(1993), SITE(50234)), NM(2085), SITE(50235)), i_42299), 1); })); });
}
// age 160493
Value f5359(Value s2_42479, Value car3_42480, double k_42481) { Globals& G = *now_; 
if (truthy(({ const Value t80668 = get(car3_42480, NM(2030), SITE(50603)); truthy(t80668) ? t80668 : Value(!truthy(({ Value t80667 = G.CARS4_5070; element(t80667, get(car3_42480, NM(141), SITE(50604))); }))); }))) {
return undefined;
}
for (Walk t80669(get(car3_42480, NM(1992), SITE(50605))); t80669.next();) { Value x_42482 = t80669.now();
if (!looseEqual(get(x_42482, NM(266), SITE(50606)), null)) {
(void)({ const double t80671 = Jmin(1.0, num(({ const Value t80670[] = {add(get(x_42482, NM(266), SITE(50607)), Value((0.035 * k_42481)))}; call(G.r3_5057, undefined, t80670, uint32_t(1)); }))); set(x_42482, NM(266), Value(t80671), SITE(50608)); t80671; });
}
}
if (truthy(({ const bool t80673 = less(lengthOf(get(car3_42480, NM(1992), SITE(50609)), SITE(50610)), Value(3.0), 0); !t80673 ? Value(t80673) : ({ const Value t80672[] = {s2_42479, Value((0.035 * k_42481))}; call(G.hit_5066, undefined, t80672, uint32_t(2)); }); }))) {
{
Value f3_42483 = ({ const Value t80674[] = {s2_42479, ({ const Value t80676 = ({ const Value t80675[] = {get(car3_42480, NM(141), SITE(50611))}; call(G.canHave_5097, undefined, t80675, uint32_t(1)); }); ({ const Value t80677[] = {Value(function(w5360, "", 1, {car3_42480}, 2))}; invoke(t80676, NM(53), SITE(50612), t80677, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80674, uint32_t(2)); });
if (truthy(f3_42483)) {
(void)({ const Value t80678 = get(car3_42480, NM(1992), SITE(50613)); ({ const Value t80679[] = {made(SHAPE(804), {f3_42483, Value(false), Value(0.1)})}; invoke(t80678, NM(2), SITE(50614), t80679, uint32_t(1)); }); });
}
}
}
return undefined;
}
// sponsorTick 160865
Value f5417(Value s2_42659, Value what_42660, Value d_42661) { Globals& G = *now_; if (missing(d_42661)) d_42661 = Value(object()); 

for (Walk t81303(({ Arr* t81304 = array(1); spread(t81304, get(s2_42659, NM(2008), SITE(51155))); Value{t81304}; })); t81303.next();) { Value p_42665 = t81303.now();
{
Value was_42666 = get(p_42665, NM(577), SITE(51156));
if (((equal(get(p_42665, NM(266), SITE(51157)), what_42660) && (!equal(get(p_42665, NM(266), SITE(51158)), TX(3247)) || ({ Value t81305 = get(d_42661, NM(696), SITE(51159)); equal(t81305, get(p_42665, NM(696), SITE(51160))); }))) && (!equal(get(p_42665, NM(266), SITE(51161)), TX(3248)) || (({ Value t81306 = get(d_42661, NM(141), SITE(51162)); equal(t81306, get(p_42665, NM(141), SITE(51163))); }) && ({ Value t81307 = get(d_42661, NM(2130), SITE(51164)); less(t81307, get(p_42665, NM(2130), SITE(51165)), 2); }))))) {
({ const Value t81308 = p_42665; const Value t81310 = get(t81308, NM(577), SITE(51166)); const double t81311 = (num(t81310) + 1.0); set(t81308, NM(577), Value(t81311), SITE(51167)); t81311; });
}
if ((equal(get(p_42665, NM(266), SITE(51168)), TX(3244)) && equal(what_42660, TX(3249)))) {
(void)({ const double t81312 = 0.0; set(p_42665, NM(577), Value(t81312), SITE(51169)); t81312; });
}
Value lost2_42667 = ({ const Value t81313 = get(p_42665, NM(1478), SITE(51170)); !truthy(t81313) ? t81313 : Value(equal(what_42660, TX(1895))); });
if ((({ Value t81314 = get(p_42665, NM(577), SITE(51171)); less(t81314, get(p_42665, NM(1243), SITE(51172)), 3); }) && less(was_42666, get(p_42665, NM(1243), SITE(51173)), 0))) {
{
(void)({ const Value t81315 = get(s2_42659, NM(2008), SITE(51174)); ({ const Value t81316[] = {({ const Value t81317 = get(s2_42659, NM(2008), SITE(51175)); ({ const Value t81318[] = {p_42665}; invoke(t81317, NM(383), SITE(51176), t81318, uint32_t(1)); }); }), Value(1.0)}; invoke(t81315, NM(344), SITE(51177), t81316, uint32_t(2)); }); });
(void)f5339(s2_42659, Value(({ Value t81319 = get(p_42665, NM(1007), SITE(51178)); (num(t81319) - num(get(p_42665, NM(664), SITE(51179)))); })), TX(3250), Value(false));
(void)({ const Value t81320[] = {s2_42659, Value(1.5)}; call(G.known3_5140, undefined, t81320, uint32_t(2)); });
(void)f5418(({ const Value t81321[] = {s2_42659, TX(3251), listed({glue({({ const Value t81322[] = {get(p_42665, NM(1543), SITE(51180))}; call(G.cap3_5133, undefined, t81322, uint32_t(1)); }), TX(3252), ({ const Value t81323[] = {Value(({ Value t81324 = get(p_42665, NM(1007), SITE(51181)); (num(t81324) - num(get(p_42665, NM(664), SITE(51182)))); }))}; call(G.money_5059, undefined, t81323, uint32_t(1)); }), TX(3253)}), glue({TX(3254), get(p_42665, NM(1543), SITE(51183)), TX(3255), ({ const Value t81325[] = {Value(({ Value t81326 = get(p_42665, NM(1007), SITE(51184)); (num(t81326) - num(get(p_42665, NM(664), SITE(51185)))); }))}; call(G.money_5059, undefined, t81325, uint32_t(1)); }), TX(3256)}), glue({({ const Value t81327[] = {get(p_42665, NM(1543), SITE(51186))}; call(G.cap3_5133, undefined, t81327, uint32_t(1)); }), TX(3257), ({ const Value t81328[] = {Value(({ Value t81329 = get(p_42665, NM(1007), SITE(51187)); (num(t81329) - num(get(p_42665, NM(664), SITE(51188)))); }))}; call(G.money_5059, undefined, t81328, uint32_t(1)); }), TX(2873)})})}; call(G.say3_5068, undefined, t81321, uint32_t(3)); }), TX(2858), s2_42659);
}
} else {
if (truthy(({ const Value t81331 = lost2_42667; truthy(t81331) ? t81331 : Value((equal(what_42660, TX(2964)) && ({ Value t81330 = get(s2_42659, NM(1981), SITE(51189)); less(t81330, get(p_42665, NM(1013), SITE(51190)), 3); }))); }))) {
{
(void)({ const Value t81332 = get(s2_42659, NM(2008), SITE(51191)); ({ const Value t81333[] = {({ const Value t81334 = get(s2_42659, NM(2008), SITE(51192)); ({ const Value t81335[] = {p_42665}; invoke(t81334, NM(383), SITE(51193), t81335, uint32_t(1)); }); }), Value(1.0)}; invoke(t81332, NM(344), SITE(51194), t81333, uint32_t(2)); }); });
(void)({ const Value t81336[] = {s2_42659, Value((-6.0))}; call(G.known3_5140, undefined, t81336, uint32_t(2)); });
(void)({ const Value t81338 = add(({ const Value t81337[] = {s2_42659}; call(G.stamp2_5173, undefined, t81337, uint32_t(1)); }), Value(6.0)); set(s2_42659, NM(2112), t81338, SITE(51195)); t81338; });
(void)({ Value t81340 = get(s2_42659, NM(2006), SITE(51196)); ({ const double t81339 = 1.0; put(t81340, add(TX(2855), get(p_42665, NM(1543), SITE(51197))), Value(t81339)); t81339; }); });
(void)f5418(({ const Value t81341[] = {s2_42659, TX(3258), listed({glue({({ const Value t81342[] = {get(p_42665, NM(1543), SITE(51198))}; call(G.cap3_5133, undefined, t81342, uint32_t(1)); }), TX(3259)}), glue({TX(3260), get(p_42665, NM(1543), SITE(51199)), TX(3261)}), glue({({ const Value t81343[] = {get(p_42665, NM(1543), SITE(51200))}; call(G.cap3_5133, undefined, t81343, uint32_t(1)); }), TX(3262)})})}; call(G.say3_5068, undefined, t81341, uint32_t(3)); }), TX(2826), s2_42659);
}
}
}
}
}
return undefined;
}
// under14 163608
Value f5583(Value p2_43201, double x02_43195, double W9_43193, double g_43204, Value A3_43191, double S37_43192) { 
return ({ const Value t83731 = p2_43201; ({ const Value t83732[] = {Value((x02_43195 + (W9_43193 / 2.0))), Value(g_43204), Value(((num(lengthOf(A3_43191, SITE(53566))) * S37_43192) * 0.52)), Value(0.008), TX(3838), Value(0.0)}; invoke(t83731, NM(247), SITE(53567), t83732, uint32_t(6)); }); });
}
// function 164015
Value w5633(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43417 = c[0]; 
return ({ const Value t84097[] = {p3_43417, Value(5.0)}; call(G.lying_1773, undefined, t84097, uint32_t(2)); });
}
// function 164019
Value w5638(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p3_43422 = c[0]; 
return ({ const Value t84105[] = {p3_43422, ({ Obj* t84106 = object(3); t84106->put(NM(2254), Value(1.0)); t84106->put(NM(160), TX(3926)); copyInto(t84106, get(s2_43345, NM(2247), SITE(53777))); Value{t84106}; })}; call(G.mug_1800, undefined, t84105, uint32_t(2)); });
}
// hang2 164545
Value f5666(Value id_43555, Value f3_43556, Value P15_43547, Value p_43553, Value X_43551, Value B13_43552, Value k_43550) { 
Value q2_43557 = element(get(P15_43547, NM(54), SITE(53980)), id_43555);
if (truthy(q2_43557)) {
(void)({ const Value t84383 = p_43553; ({ const Value t84384[] = {({ const Value t84385[] = {get(q2_43557, NM(7), SITE(53981))}; call(X_43551, undefined, t84385, uint32_t(1)); }), Value((num(B13_43552) - (num(get(q2_43557, NM(8), SITE(53982))) * num(k_43550)))), f3_43556}; invoke(t84383, NM(54), SITE(53983), t84384, uint32_t(3)); }); });
}
return undefined;
}
// at15 164945
Value f5708(Value t_43705, double T1_43703, Value y02_43698, double y12_43699, bool swap3_43694, Value X_43697, double end_43700, Value c2_43688, double mx_43701, Value up6_43696, Value i1_43692, Value i2_43693) { Globals& G = *now_; 
bool old3_43706 = less(t_43705, Value(T1_43703), 0); Value y_43707 = (old3_43706 ? ({ const Value t84653[] = {y02_43698, Value(y12_43699), ({ const Value t84654[] = {t_43705, Value(0.9), Value(2.1)}; call(G.S16_5390, undefined, t84654, uint32_t(3)); })}; call(G.mix21_5387, undefined, t84653, uint32_t(3)); }) : ({ const Value t84655[] = {Value(y12_43699), y02_43698, Value((num(({ Value t84660 = ({ Value t84658 = ({ const Value t84656[] = {t_43705, Value(5.14), Value(5.5)}; call(G.S16_5390, undefined, t84656, uint32_t(3)); }); add(t84658, ({ const Value t84657[] = {t_43705, Value(5.6), Value(5.96)}; call(G.S16_5390, undefined, t84657, uint32_t(3)); })); }); add(t84660, ({ const Value t84659[] = {t_43705, Value(6.06), Value(6.42)}; call(G.S16_5390, undefined, t84659, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_5387, undefined, t84655, uint32_t(3)); })); Value u_43708 = (old3_43706 ? ({ const Value t84661[] = {t_43705, Value(2.3), Value((swap3_43694 ? 3.6 : 4.5))}; call(G.S16_5390, undefined, t84661, uint32_t(3)); }) : Value((1.0 - num(({ const Value t84662[] = {t_43705, Value(3.8), Value(5.0)}; call(G.S16_5390, undefined, t84662, uint32_t(3)); }))))); Value x_43709 = ({ const Value t84663[] = {X_43697, Value(end_43700), u_43708}; call(G.mix21_5387, undefined, t84663, uint32_t(3)); }); bool bolts2_43710 = (old3_43706 ? less(t_43705, Value(0.85), 0) : less(t_43705, Value(6.7), 1)); Value m3_43711 = (bolts2_43710 ? ({ const Value t84664[] = {t_43705, get(c2_43688, NM(696), SITE(54152)), Value(((num(X_43697) - 0.1) + 0.72)), Value(1.0), made(SHAPE(140), {TX(4002)})}; call(G.lies2_5397, undefined, t84664, uint32_t(5)); }) : made(SHAPE(898), {get(c2_43688, NM(696), SITE(54153)), Value((mx_43701 - 0.02)), Value(1.0), t_43705, TX(4004)}));
if (bolts2_43710) {
(void)({ const Value t84665[] = {m3_43711, add(X_43697, Value(0.1)), Value(({ double t84667 = Jmin(num(add(y02_43698, Value(0.03))), 0.69); (t84667 + (0.03 * num(({ const Value t84666[] = {(old3_43706 ? t_43705 : Value(Jmin(num(t_43705), 7.9))), Value((old3_43706 ? 0.02 : 6.72))}; call(G.swing2_5378, undefined, t84666, uint32_t(2)); })))); }))}; call(G.reach6_5393, undefined, t84665, uint32_t(3)); });
} else {
(void)({ double t84668 = Jmin((num(x_43709) - 0.5), (mx_43701 + 0.62)); f5680(m3_43711, Value(t84668), Value(0.36), made(SHAPE(899), {Value(1.0)})); });
}
double j_43712 = ((bolts2_43710 || (!old3_43706 && less(y_43707, Value((num(y02_43698) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t84669 = object(5); t84669->put(NM(1072), made(SHAPE(294), {up6_43696})); t84669->put(NM(2265), listed({m3_43711})); t84669->put(NM(479), (bolts2_43710 ? listed({({ const Value t84670[] = {add(X_43697, Value(0.62)), Value(1.0)}; call(G.board8_5394, undefined, t84670, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_43708, Value(0.02), 1) ? TX(986) : TX(823))); t84669->put(k_, listed({Value(function(w5709, "", 1, {x_43709, y_43707, Value(old3_43706), i1_43692, i2_43693}, 2))})); } t84669->put(NM(2274), Value(j_43712)); Value{t84669}; });
}
Value w5708(const Call& c) { (void)c; const double T1_43703 = num(c.fn->held_()[0]); const Value y02_43698 = c.fn->held_()[1]; const double y12_43699 = num(c.fn->held_()[2]); const bool swap3_43694 = truthy(c.fn->held_()[3]); const Value X_43697 = c.fn->held_()[4]; const double end_43700 = num(c.fn->held_()[5]); const Value c2_43688 = c.fn->held_()[6]; const double mx_43701 = num(c.fn->held_()[7]); const Value up6_43696 = c.fn->held_()[8]; const Value i1_43692 = c.fn->held_()[9]; const Value i2_43693 = c.fn->held_()[10]; return Value(f5708(c[0], T1_43703, y02_43698, y12_43699, swap3_43694, X_43697, end_43700, c2_43688, mx_43701, up6_43696, i1_43692, i2_43693)); }
// garden2 165506
Value f5753(Value p_43852, double w_43853, double h4_43854, Value s2_43855, Value t_43856) { Globals& G = *now_; 
Value d_43857 = ({ const Value t85065[] = {({ const Value t85066 = get(s2_43855, NM(133), SITE(54351)); !t85066.none() ? t85066 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t85065, uint32_t(1)); }); Value wet7_43858 = ({ const Value t85067 = get(s2_43855, NM(520), SITE(54352)); truthy(t85067) ? t85067 : Value(0.0); }); Value up6_43860 = ({ const Value t85068[] = {({ const Value t85069[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_43857}; call(G.mixc15_5444, undefined, t85069, uint32_t(3)); }), ({ const Value t85070 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t85071[] = {Value(function(w5756, "", 1, {d_43857}, 2))}; invoke(t85070, NM(16), SITE(54353), t85071, uint32_t(1)); }); }), Value((truthy(wet7_43858) ? 0.7 : 0.0))}; call(G.mixc15_5444, undefined, t85068, uint32_t(3)); }); Value lo_43861 = ({ const Value t85072[] = {({ const Value t85073[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_43857}; call(G.mixc15_5444, undefined, t85073, uint32_t(3)); }), ({ const Value t85074 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t85075[] = {Value(function(w5757, "", 1, {d_43857}, 2))}; invoke(t85074, NM(16), SITE(54354), t85075, uint32_t(1)); }); }), Value((truthy(wet7_43858) ? 0.7 : 0.0))}; call(G.mixc15_5444, undefined, t85072, uint32_t(3)); }); Value z_43862 = get(s2_43855, NM(1384), SITE(54355));
(void)({ const Value t85076 = p_43852; ({ const Value t85077[] = {Value(0.0), Value(0.0), Value(w_43853), Value(h4_43854), Value(function(w5758, "", 1, {Value(w_43853), Value(h4_43854), lo_43861, up6_43860, wet7_43858, z_43862, t_43856, s2_43855, d_43857}, 2))}; invoke(t85076, NM(317), SITE(54356), t85077, uint32_t(5)); }); });
for (Walk t85078(listed({Value(1.0), Value(2.0)})); t85078.next();) { Value a2_43890 = t85078.now();
(void)({ const Value t85079 = p_43852; ({ const Value t85080[] = {Value((((w_43853 * num(a2_43890)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_43854), TX(4100), Value(0.0)}; invoke(t85079, NM(158), SITE(54357), t85080, uint32_t(6)); }); });
}
for (Walk t85081(listed({Value(1.0), Value(2.0), Value(3.0)})); t85081.next();) { Value b_43891 = t85081.now();
(void)({ const Value t85082 = p_43852; ({ const Value t85083[] = {Value(0.0), Value(({ double t85084 = ((h4_43854 * num(b_43891)) / 4.0); (t85084 - (equal(b_43891, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_43853), Value((equal(b_43891, Value(2.0)) ? 0.04 : 0.022)), TX(4100), Value(0.0)}; invoke(t85082, NM(158), SITE(54358), t85083, uint32_t(6)); }); });
}
(void)({ const Value t85085 = p_43852; ({ const Value t85086[] = {listed({listed({Value(0.05), Value((h4_43854 * 0.95))}), listed({Value(0.16), Value((h4_43854 * 0.6))})}), TX(4127), Value(0.04)}; invoke(t85085, NM(204), SITE(54359), t85086, uint32_t(3)); }); });
return undefined;
}
// function 166881
Value w5845(const Call& c) { (void)c;     Value p3_44216 = c[0]; 
(void)({ const Value t86213 = p3_44216; ({ const Value t86214[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1756), Value(1.0), Value(0.03)}; invoke(t86213, NM(158), SITE(54957), t86214, uint32_t(7)); }); });
for (Walk t86215(listed({Value(0.1), Value(0.36)})); t86215.next();) { Value a2_44217 = t86215.now();
(void)({ const Value t86216 = p3_44216; ({ const Value t86217[] = {a2_44217, Value(0.0), Value(0.04), Value(0.36), TX(4293), Value(0.0)}; invoke(t86216, NM(158), SITE(54958), t86217, uint32_t(6)); }); });
}
(void)({ const Value t86218 = p3_44216; ({ const Value t86219[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4293), Value(0.02)}; invoke(t86218, NM(196), SITE(54959), t86219, uint32_t(7)); }); });
(void)({ const Value t86220 = p3_44216; ({ const Value t86221[] = {TX(4294), Value(0.25), Value(0.2), Value(0.05), TX(4295)}; invoke(t86220, NM(153), SITE(54960), t86221, uint32_t(5)); }); });
(void)({ const Value t86222 = p3_44216; ({ const Value t86223[] = {TX(4296), Value(0.25), Value(0.13), Value(0.038), TX(4295)}; invoke(t86222, NM(153), SITE(54961), t86223, uint32_t(5)); }); });
return undefined;
}
// x 168208
double f5958(double t_44481, double run9_44473, double t1_44472) { Globals& G = *now_; 
return ((-run9_44473) * ({ double t87041 = (1.0 - (num(({ const Value t87039[] = {Value(t_44481), Value(0.0), Value(t1_44472)}; call(G.S19_5543, undefined, t87039, uint32_t(3)); })) * 0.25)); (t87041 - (0.75 * num(({ const Value t87040[] = {Value((t_44481 / t1_44472))}; call(G.clamp40_5539, undefined, t87040, uint32_t(1)); })))); }));
}
// view 168246
Value w5965(const Call& c) { (void)c;   const Value c1_44502 = c.fn->held_()[0]; const Value c3_44504 = c.fn->held_()[1]; const Value P15_44495 = c.fn->held_()[2]; const Value c22_44503 = c.fn->held_()[3]; const double hx7_44507 = num(c.fn->held_()[4]); const double hy2_44508 = num(c.fn->held_()[5]); const Value d_44494 = c.fn->held_()[6]; const Value G17_44496 = c.fn->held_()[7];  Value t_44509 = c[0]; 
return ((less(t_44509, c1_44502, 0) || less(t_44509, c3_44504, 1)) ? listed({add(get(P15_44495, NM(160), SITE(55416)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_44509, c22_44503, 0) ? listed({Value(hx7_44507), Value((hy2_44508 + 0.12)), Value(9.0)}) : (equal(get(d_44494, NM(164), SITE(55419)), TX(2655)) ? listed({add(get(G17_44496, NM(160), SITE(55417)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G17_44496, NM(160), SITE(55418)), Value(1.3), Value(5.0)}))));
}
// function 169229
Value w6204(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_45360 = c.fn->held_()[0]; const bool a2_45357 = truthy(c.fn->held_()[1]); const Value i1_45342 = c.fn->held_()[2]; const Value t_45356 = c.fn->held_()[3]; const Value i2_45343 = c.fn->held_()[4]; const Value H1_45344 = c.fn->held_()[5]; const Value H22_45348 = c.fn->held_()[6]; const Value c2_45340 = c.fn->held_()[7]; const Value G17_45341 = c.fn->held_()[8];  Value p_45367 = c[0]; 
return ({ const Value t88561 = h4_45360; ({ const Value t88562[] = {p_45367, (a2_45357 ? i1_45342 : (less(t_45356, Value(7.15), 0) ? i2_45343 : ({ 0.0; undefined; }))), made(SHAPE(1032), {Value((0.04 * std::sin((num(t_45356) * 4.0)))), (a2_45357 ? H1_45344 : H22_45348), Value(((a2_45357 && equal(get(c2_45340, NM(696), SITE(56366)), TX(2956))) && equal(i1_45342, ({ const Value t88563[] = {get(G17_45341, NM(141), SITE(56367))}; call(G.bodyOf_119, undefined, t88563, uint32_t(1)); }))))})}; invoke(t88561, NM(334), SITE(56368), t88562, uint32_t(3)); }); });
}
// function 171796
Value w6267(const Call& c) { (void)c;   const Value P15_45672 = c.fn->held_()[0];  Value p_45696 = c[0]; 
return ({ const Value t89169 = p_45696; ({ const Value t89170[] = {Value((num(get(P15_45672, NM(327), SITE(56822))) - 0.4)), Value(0.02), Value(function(w6268, "", 1, {}, 2))}; invoke(t89169, NM(458), SITE(56823), t89170, uint32_t(3)); }); });
}
// function 171796
Value w6268(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45697 = c[0]; 
(void)({ const Value t89171 = p2_45697; ({ const Value t89172[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4649), G.INK15_5686, Value(0.02)}; invoke(t89171, NM(158), SITE(56824), t89172, uint32_t(7)); }); });
(void)({ const Value t89173 = p2_45697; ({ const Value t89174[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4650), G.INK15_5686, Value(0.01)}; invoke(t89173, NM(158), SITE(56825), t89174, uint32_t(7)); }); });
return undefined;
}
// live 177685
Value w6359(const Call& c) { (void)c;   const double held6_46054 = num(c.fn->held_()[0]);  Value p_46060 = c[0]; Value t_46061 = c[1]; Value q2_46062 = c[2]; 
(void)({ const Value t89900 = p_46060; ({ const Value t89901[] = {Value(4.45), Value(0.12), Value(function(w6360, "", 1, {}, 2)), Value((truthy(held6_46054) ? (-0.05) : 0.34))}; invoke(t89900, NM(458), SITE(57391), t89901, uint32_t(4)); }); });
(void)({ const Value t89902 = q2_46062; ({ const Value t89903[] = {p_46060, t_46061, TX(3032), Value(2.55), (truthy(held6_46054) ? made(SHAPE(1082), {TX(69), Value(1.0)}) : made(SHAPE(1083), {TX(955), TX(955), Value(1.0)}))}; invoke(t89902, NM(2055), SITE(57392), t89903, uint32_t(5)); }); });
return undefined;
}
// sets 180096
Value f6382() { Globals& G = *now_; 
(void)({ Value t90135 = G.strip4_6031; ({ const Value t90134 = get(get(G.S36_6039, NM(2396), SITE(57627)), NM(1490), SITE(57628)); set(t90135, NM(1490), t90134, SITE(57629)); t90134; }); });
Value mic_46121 = (truthy(({ const bool t90141 = G.afoot_6051; t90141 ? Value(t90141) : ({ const bool t90140 = equal(get(G.S36_6039, NM(881), SITE(57631)), Value(2.0)); !t90140 ? Value(t90140) : ({ Value t90137; t90137 = ({ const Value t90139 = ({ Value t90138 = G.ART_971; element(t90138, get(G.S36_6039, NM(141), SITE(57632))); }); if (t90139.none()) goto L90136; get(t90139, NM(657), SITE(57633)); }); L90136: t90137; }); }); })) ? Value(0.0) : get(G.S36_6039, NM(881), SITE(57630)));
(void)({ const Value t90142 = G.voice2_5649; ({ const Value t90143[] = {made(SHAPE(1098), {get(get(G.S36_6039, NM(750), SITE(57634)), NM(388), SITE(57635)), Value((num(get(G.S36_6039, NM(2399), SITE(57636))) / 0.9))})}; invoke(t90142, NM(200), SITE(57637), t90143, uint32_t(1)); }); });
(void)({ const Value t90144 = G.tale2_6011; ({ const Value t90145[] = {made(SHAPE(1098), {get(get(G.S36_6039, NM(750), SITE(57638)), NM(388), SITE(57639)), Value((num(get(G.S36_6039, NM(2399), SITE(57640))) / 0.9))})}; invoke(t90144, NM(200), SITE(57641), t90145, uint32_t(1)); }); });
(void)({ const Value t90146 = G.station4_6023; ({ const Value t90147[] = {made(SHAPE(1099), {get(get(G.S36_6039, NM(750), SITE(57642)), NM(2400), SITE(57643)), get(get(G.S36_6039, NM(750), SITE(57644)), NM(150), SITE(57645)), Value((num(get(G.S36_6039, NM(2399), SITE(57646))) / 0.9)), mic_46121})}; invoke(t90146, NM(200), SITE(57647), t90147, uint32_t(1)); }); });
(void)({ const Value t90148 = G.radio2_6024; ({ const Value t90149[] = {made(SHAPE(1100), {get(get(G.S36_6039, NM(750), SITE(57648)), NM(2401), SITE(57649)), Value((num(get(G.S36_6039, NM(2399), SITE(57650))) / 0.9)), (truthy(({ const bool t90154 = equal(mic_46121, Value(2.0)); !t90154 ? Value(t90154) : ({ Value t90151; t90151 = ({ const Value t90153 = ({ Value t90152 = G.ART_971; element(t90152, get(G.S36_6039, NM(141), SITE(57651))); }); if (t90153.none()) goto L90150; get(t90153, NM(399), SITE(57652)); }); L90150: t90151; }); })) ? Value(3.0) : mic_46121)})}; invoke(t90148, NM(200), SITE(57653), t90149, uint32_t(1)); }); });
(void)({ const Value t90155 = G.stand7_6022; ({ const Value t90156[] = {made(SHAPE(1101), {Value((({ Value t90157 = get(get(G.S36_6039, NM(750), SITE(57654)), NM(1748), SITE(57655)); (num(t90157) * num(get(G.S36_6039, NM(2399), SITE(57656)))); }) / 0.9)), get(get(G.S36_6039, NM(2357), SITE(57657)), NM(1748), SITE(57658)), mic_46121})}; invoke(t90155, NM(200), SITE(57659), t90156, uint32_t(1)); }); });
(void)({ Value t90159 = G.pa_6021; ({ const bool t90158 = equal(get(get(G.S36_6039, NM(750), SITE(57660)), NM(2402), SITE(57661)), Value(0.0)); set(t90159, NM(706), Value(t90158), SITE(57662)); t90158; }); });
(void)({ const Value t90168 = ({ Arr* t90160 = array(24); spread(t90160, ({ const Value t90161[] = {call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.toSim_4418, undefined, t90161, uint32_t(1)); })); spread(t90160, (truthy(({ const bool t90162 = equal(get(G.S36_6039, NM(1158), SITE(57663)), TX(2859)); !t90162 ? Value(t90162) : get(G.S36_6039, NM(449), SITE(57664)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t90160->push(listed({Value(39.0), get(G.S36_6039, NM(1802), SITE(57665))})); t90160->push(listed({Value(26.0), get(get(G.S36_6039, NM(750), SITE(57666)), NM(125), SITE(57667))})); t90160->push(listed({Value(27.0), get(get(G.S36_6039, NM(750), SITE(57668)), NM(2403), SITE(57669))})); t90160->push(listed({Value(15.0), get(get(G.S36_6039, NM(750), SITE(57670)), NM(1821), SITE(57671))})); t90160->push(listed({Value(18.0), get(get(G.S36_6039, NM(750), SITE(57672)), NM(1755), SITE(57673))})); t90160->push(listed({Value(25.0), Value(((equal(get(G.S36_6039, NM(1158), SITE(57676)), TX(2273)) || G.airless_6052) ? 0.0 : ({ Value t90163 = get(get(G.S36_6039, NM(750), SITE(57674)), NM(302), SITE(57675)); (num(t90163) * num(G.thin_6053)); })))})); t90160->push(listed({Value(45.0), (equal(get(G.S36_6039, NM(1158), SITE(57679)), TX(2273)) ? Value(0.0) : get(get(G.S36_6039, NM(750), SITE(57677)), NM(439), SITE(57678)))})); t90160->push(listed({Value(84.0), Value(equal(get(G.S36_6039, NM(1158), SITE(57680)), TX(2273)))})); t90160->push(listed({Value(85.0), get(get(G.S36_6039, NM(750), SITE(57681)), NM(439), SITE(57682))})); t90160->push(listed({Value(80.0), get(get(G.S36_6039, NM(750), SITE(57683)), NM(38), SITE(57684))})); t90160->push(listed({Value(81.0), get(get(G.S36_6039, NM(750), SITE(57685)), NM(38), SITE(57686))})); t90160->push(listed({Value(82.0), get(get(G.S36_6039, NM(750), SITE(57687)), NM(939), SITE(57688))})); t90160->push(listed({Value(98.0), (equal(get(G.S36_6039, NM(1158), SITE(57691)), TX(2273)) ? Value(0.0) : get(get(G.S36_6039, NM(750), SITE(57689)), NM(150), SITE(57690)))})); t90160->push(listed({Value(79.0), Value((G.airless_6052 ? 0.0 : ({ Value t90164 = get(get(G.S36_6039, NM(750), SITE(57692)), NM(444), SITE(57693)); (num(t90164) * num(G.thin_6053)); })))})); t90160->push(listed({Value(87.0), Value(G.aside5_6050)})); t90160->push(listed({Value(78.0), get(get(G.S36_6039, NM(750), SITE(57694)), NM(1720), SITE(57695))})); t90160->push(listed({Value(21.0), (truthy(({ const Value t90166 = ({ const Value t90165 = call(G.racing_6063, undefined, nullptr, uint32_t(0)); !truthy(t90165) ? t90165 : get(get(G.S36_6039, NM(2357), SITE(57698)), NM(1748), SITE(57699)); }); !truthy(t90166) ? t90166 : Value(!truthy(get(G.stand7_6022, NM(1958), SITE(57700)))); })) ? get(get(G.S36_6039, NM(750), SITE(57696)), NM(1748), SITE(57697)) : Value(0.0))})); t90160->push(listed({Value(22.0), (truthy(call(G.racing_6063, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_6039, NM(750), SITE(57701)), NM(2402), SITE(57702)) : Value(0.0))})); t90160->push(listed({Value(4.0), (truthy(({ const bool t90167 = G.afoot_6051; t90167 ? Value(t90167) : get(G.host3_6020, NM(1317), SITE(57704)); })) ? Value(0.0) : get(G.S36_6039, NM(881), SITE(57703)))})); t90160->push(listed({Value(5.0), get(G.S36_6039, NM(2399), SITE(57705))})); t90160->push(listed({Value(2.0), Value((truthy(get(G.S36_6039, NM(2393), SITE(57706))) ? 1.0 : 0.0))})); t90160->push(listed({Value(12.0), get(get(get(G.S36_6039, NM(1072), SITE(57707)), NM(2195), SITE(57708)), NM(2129), SITE(57709))})); Value{t90160}; }); ({ const Value t90169[] = {Value(function(w6383, "", 1, {}, 2))}; invoke(t90168, NM(21), SITE(57710), t90169, uint32_t(1)); }); });
return undefined;
}
Value w6382(const Call& c) { (void)c;  return Value(f6382()); }
// send 183285
Value w6451(const Call& c) { Globals& G = *now_; (void)c;     Value k_46390 = c[0]; Value v_46391 = c[1]; 
return ({ const Value t91882 = G.host3_6020; ({ const Value t91883[] = {TX(2804), made(SHAPE(1096), {k_46390, v_46391})}; invoke(t91882, NM(2387), SITE(59605), t91883, uint32_t(2)); }); });
}
// dynoGrid 114
Value w6497(const Call& c) { (void)c;     Value idle5_46448 = c[0]; Value redline_46449 = c[1]; Value t92004 = c[2]; if (t92004.undef()) t92004 = Value(1.0); Value limiter_46450 = t92004; Value t92005 = c[3]; if (t92005.undef()) t92005 = Value(22.0); Value n3_46451 = t92005; 
double a2_46452 = ({ double t92006 = (num(idle5_46448) * 1.3); Jmax(t92006, (num(redline_46449) * 0.2)); }); double b_46453 = (num(redline_46449) * Jmax(1.0, Jmin(num(limiter_46450), 1.2)));
return ({ const Value t92007 = global(NM(175), SITE(59714)); ({ const Value t92008[] = {made(SHAPE(12), {n3_46451}), Value(function(w6498, "", 2, {Value(a2_46452), Value(b_46453), n3_46451}, 2))}; invoke(t92007, NM(131), SITE(59715), t92008, uint32_t(2)); }); });
}
// function 921
Value w6605(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46814 = c[0]; Value b_46815 = c[1]; 
return Value(({ Value t92978 = ({ const Value t92974 = G.GROUPED_110; ({ const Value t92975[] = {a2_46814}; invoke(t92974, NM(383), SITE(60612), t92975, uint32_t(1)); }); }); (num(t92978) - num(({ const Value t92976 = G.GROUPED_110; ({ const Value t92977[] = {b_46815}; invoke(t92976, NM(383), SITE(60613), t92977, uint32_t(1)); }); }))); }));
}
// function 1227
Value w6647(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_47050 = num(c.fn->held_()[0]); const double lh_47049 = num(c.fn->held_()[1]); const Value w_47047 = c.fn->held_()[2]; const double R5_47051 = num(c.fn->held_()[3]); const double W9_47052 = num(c.fn->held_()[4]); const Value h4_47048 = c.fn->held_()[5];  Value b_47055 = c[0]; 
(void)({ const Value t93441 = get(self, NM(428), SITE(61105)); ({ const Value t93442[] = {Value(function(w6648, "", 2, {b_47055, Value(L3_47050), Value(lh_47049), w_47047, Value(R5_47051)}, 2))}; invoke(t93441, NM(21), SITE(61106), t93442, uint32_t(1)); }); });
(void)({ const Value t93443 = TX(5206); set(b_47055, NM(27), t93443, SITE(61107)); t93443; });
{ double s2_47058 = 1.0;
for (; (s2_47058 < 11.0); (s2_47058 = (s2_47058 + 1.0))) {
(void)({ const Value t93445 = b_47055; ({ const Value t93446[] = {Value((W9_47052 - ((W9_47052 * s2_47058) / 11.7))), Value(0.0), Value(1.0), h4_47048}; invoke(t93445, NM(46), SITE(61108), t93446, uint32_t(4)); }); });
} }
return undefined;
}
// constructor 1313
Value w6657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47105 = c[0]; 
(void)({ const Value t93578 = ({ const Value t93577[] = {el2_47105}; construct(G.Surface_48, t93577, uint32_t(1)); }); set(self, NM(78), t93578, SITE(61190)); t93578; });
return self;
}
// live 2085
Value w6734(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value LEAN4_47208 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_47565 = c[0]; Value S37_47566 = c[1]; Value D10_47567 = c[2]; Value v_47568 = c[3]; 
Value t_47569 = get(v_47568, NM(153), SITE(61887)); Value R5_47570 = TX(5503);
(void)({ const Value t94682 = p_47565; ({ const Value t94683[] = {Value(120.0), Value((-17.0)), ({ const Value t94684[] = {Value(((-52.0) + (104.0 * num(({ const Value t94685[] = {({ const Value t94686[] = {t_47569}; call(water5_47197, undefined, t94686, uint32_t(1)); })}; call(clamp54_47194, undefined, t94685, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94684, uint32_t(1)); }), TX(1266), Value(25.0), Value(2.0), R5_47570, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94682, NM(681), SITE(61888), t94683, uint32_t(9)); }); });
(void)({ const Value t94687 = p_47565; ({ const Value t94688[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5490)}; invoke(t94687, NM(262), SITE(61889), t94688, uint32_t(4)); }); });
(void)({ const Value t94689 = p_47565; ({ const Value t94690[] = {Value(120.0), Value(36.0), ({ const Value t94691[] = {Value(((-52.0) + (104.0 * num(({ const Value t94692[] = {t_47569, D10_47567}; call(fuel2_47198, undefined, t94692, uint32_t(2)); })))))}; call(clk2_47192, undefined, t94691, uint32_t(1)); }), TX(1266), Value(25.0), Value(2.0), R5_47570, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94689, NM(681), SITE(61890), t94690, uint32_t(9)); }); });
(void)({ const Value t94693 = p_47565; ({ const Value t94694[] = {Value(120.0), Value(36.0), Value(4.6), TX(5490)}; invoke(t94693, NM(262), SITE(61891), t94694, uint32_t(4)); }); });
if (truthy(get(v_47568, NM(132), SITE(61892)))) {
{
(void)({ const Value t94695 = p_47565; ({ const Value t94696[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5504)}; invoke(t94695, NM(245), SITE(61893), t94696, uint32_t(5)); }); });
(void)({ const Value t94697 = get(p_47565, NM(7), SITE(61894)); invoke(t94697, NM(35), SITE(61895), nullptr, uint32_t(0)); });
(void)({ const Value t94698 = get(p_47565, NM(7), SITE(61896)); ({ const Value t94699[] = {Value((-118.0)), Value(80.5)}; invoke(t94698, NM(201), SITE(61897), t94699, uint32_t(2)); }); });
(void)({ const Value t94700 = get(p_47565, NM(7), SITE(61898)); ({ const Value t94701[] = {Value((-0.16))}; invoke(t94700, NM(650), SITE(61899), t94701, uint32_t(1)); }); });
(void)({ const Value t94702 = p_47565; ({ const Value t94703[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5505)}; invoke(t94702, NM(245), SITE(61900), t94703, uint32_t(5)); }); });
(void)({ const Value t94704 = get(p_47565, NM(7), SITE(61901)); invoke(t94704, NM(40), SITE(61902), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94705 = p_47565; ({ const Value t94706[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5325), ({ const Value t94707 = get(v_47568, NM(132), SITE(61903)); !truthy(t94707) ? t94707 : Value(!truthy(get(t_47569, NM(2391), SITE(61904)))); }), TX(5326)}; invoke(t94705, NM(287), SITE(61905), t94706, uint32_t(6)); }); });
(void)f6680(p_47565, get(v_47568, NM(1045), SITE(61906)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5251), TX(5258), SOFT9_47210);
(void)({ const Value t94708 = p_47565; ({ const Value t94709[] = {get(v_47568, NM(38), SITE(61907)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t94710 = v_47568; ({ const Value t94711[] = {TX(5490), TX(5506)}; invoke(t94710, NM(269), SITE(61908), t94711, uint32_t(2)); }); }), ({ Obj* t94712 = object(2); copyInto(t94712, LEAN4_47208); t94712->put(NM(2433), Value(20.0)); Value{t94712}; })}; invoke(t94708, NM(2582), SITE(61909), t94709, uint32_t(6)); }); });
for (Walk t94713(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t94715[] = {Value(((-126.0) + (252.0 * num(f6685(v_47568, f6681(D10_47567, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94715, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t94716 = p_47565; ({ const Value t94717[] = {S37_47566, get(v_47568, NM(0), SITE(61910))}; invoke(t94716, NM(1425), SITE(61911), t94717, uint32_t(2)); }); })})})); t94713.next();) { const Value t94714 = listOf(t94713.now()); Value x_47571 = element(t94714, 0.0); Value y_47572 = element(t94714, 1.0); Value w_47573 = element(t94714, 2.0);
{
(void)({ const Value t94718 = p_47565; ({ const Value t94719[] = {x_47571, y_47572, w_47573, TX(5273), Value(51.0), Value(4.0), R5_47570, Value(0.0)}; invoke(t94718, NM(681), SITE(61912), t94719, uint32_t(8)); }); });
(void)({ const Value t94720 = p_47565; ({ const Value t94721[] = {x_47571, y_47572, Value(9.5), TX(476)}; invoke(t94720, NM(262), SITE(61913), t94721, uint32_t(4)); }); });
(void)({ const Value t94722 = p_47565; ({ const Value t94723[] = {x_47571, y_47572, Value(9.5), Value(1.0), TX(5507)}; invoke(t94722, NM(48), SITE(61914), t94723, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2559
Value w6773(const Call& c) { (void)c;      
return Value(11000.0);
}
// back 2716
Value w6786(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47206 = c.fn->held_()[0]; const Value figured_47222 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2]; const Value clk2_47192 = c.fn->held_()[3];  Value p_47932 = c[0]; Value S37_47933 = c[1]; Value D10_47934 = c[2]; 
Value W9_47935 = TX(5264); Value G17_47936 = TX(5674); Value x_47937 = get(p_47932, NM(7), SITE(62436));
(void)({ const Value t95602 = p_47932; ({ const Value t95603[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t95604 = p_47932; ({ const Value t95605[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5559), TX(5526)}; invoke(t95604, NM(618), SITE(62437), t95605, uint32_t(6)); }); })}; invoke(t95602, NM(113), SITE(62438), t95603, uint32_t(6)); }); });
(void)({ const Value t95606 = x_47937; invoke(t95606, NM(35), SITE(62439), nullptr, uint32_t(0)); });
(void)({ const Value t95607 = x_47937; invoke(t95607, NM(180), SITE(62440), nullptr, uint32_t(0)); });
(void)({ const Value t95608 = x_47937; ({ const Value t95609[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t95608, NM(245), SITE(62441), t95609, uint32_t(4)); }); });
(void)({ const Value t95610 = x_47937; invoke(t95610, NM(317), SITE(62442), nullptr, uint32_t(0)); });
{ double i_47944 = 0.0;
for (; (i_47944 < 62.0); (i_47944 = (i_47944 + 1.0))) {
(void)({ const Value t95612 = p_47932; ({ const Value t95613[] = {(truthy(Jmod(i_47944, 2.0)) ? TX(2499) : TX(426)), Value(1.6), Value(((-178.0) + (i_47944 * 5.8))), Value(70.0), Value((((-178.0) + (i_47944 * 5.8)) + 13.0)), Value(98.0)}; invoke(t95612, NM(49), SITE(62443), t95613, uint32_t(6)); }); });
} }
{ double i_47945 = 0.0;
for (; (i_47945 < 62.0); (i_47945 = (i_47945 + 1.0))) {
(void)({ const Value t95615 = p_47932; ({ const Value t95616[] = {TX(4181), Value(1.2), Value(((-165.0) + (i_47945 * 5.8))), Value(70.0), Value(((-178.0) + (i_47945 * 5.8))), Value(98.0)}; invoke(t95615, NM(49), SITE(62444), t95616, uint32_t(6)); }); });
} }
(void)({ const Value t95617 = x_47937; invoke(t95617, NM(40), SITE(62445), nullptr, uint32_t(0)); });
(void)({ const Value t95618 = p_47932; ({ const Value t95619[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5675)}; invoke(t95618, NM(245), SITE(62446), t95619, uint32_t(5)); }); });
(void)({ const Value t95620 = p_47932; ({ const Value t95621[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t95622 = p_47932; ({ const Value t95623[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5676), TX(5460), TX(476)}; invoke(t95622, NM(618), SITE(62447), t95623, uint32_t(7)); }); }), TX(5263), Value(1.4)}; invoke(t95620, NM(307), SITE(62448), t95621, uint32_t(5)); }); });
(void)({ const Value t95624 = p_47932; ({ const Value t95625[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5258), TX(5253), Value(1.2)}; invoke(t95624, NM(307), SITE(62449), t95625, uint32_t(5)); }); });
for (Walk t95626(listed({get(self, NM(192), SITE(62450)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(121), SITE(62451))})); t95626.next();) { const Value t95627 = listOf(t95626.now()); Value X_47946 = element(t95627, 0.0); Value y_47947 = element(t95627, 1.0); Value r4_47948 = element(t95627, 2.0);
{
(void)({ const Value t95628 = p_47932; ({ const Value t95629[] = {X_47946, y_47947, add(r4_47948, Value(7.0)), TX(5253)}; invoke(t95628, NM(262), SITE(62452), t95629, uint32_t(4)); }); });
(void)({ const Value t95630 = p_47932; ({ const Value t95631[] = {X_47946, y_47947, add(r4_47948, Value(6.0)), Value(1.2), TX(5426)}; invoke(t95630, NM(48), SITE(62453), t95631, uint32_t(5)); }); });
(void)({ const Value t95632 = p_47932; ({ const Value t95633[] = {X_47946, y_47947, add(r4_47948, Value(2.0)), TX(5381), TX(5583)}; invoke(t95632, NM(838), SITE(62454), t95633, uint32_t(5)); }); });
}
}
(void)({ const Value t95634 = p_47932; ({ const Value t95635[] = {S37_47933, Value(72.0), made(SHAPE(1162), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_47935, W9_47935, G17_47936}), TX(5575)})}; invoke(t95634, NM(2583), SITE(62455), t95635, uint32_t(3)); }); });
(void)({ const Value t95636 = p_47932; ({ const Value t95637[] = {S37_47933, get(S37_47933, NM(24), SITE(62456)), get(S37_47933, NM(251), SITE(62457)), Value(72.5), Value(4.6), TX(5677)}; invoke(t95636, NM(1047), SITE(62458), t95637, uint32_t(6)); }); });
(void)({ const Value t95638 = p_47932; ({ const Value t95639[] = {S37_47933, Value(51.0), Value(13.0), W9_47935, made(SHAPE(1163), {SANS3_47206, TX(5607)})}; invoke(t95638, NM(2584), SITE(62459), t95639, uint32_t(5)); }); });
(void)({ const Value t95640 = p_47932; ({ const Value t95641[] = {TX(5678), Value(0.0), Value(36.0), Value(7.4), W9_47935, made(SHAPE(1166), {Value(40.0)})}; invoke(t95640, NM(109), SITE(62460), t95641, uint32_t(6)); }); });
(void)({ const Value t95642 = p_47932; ({ const Value t95643[] = {add(TX(5270), get(S37_47933, NM(2585), SITE(62461))), Value(0.0), Value(45.0), Value(6.8), W9_47935, made(SHAPE(1166), {Value(40.0)})}; invoke(t95642, NM(109), SITE(62462), t95643, uint32_t(6)); }); });
const Value t95644 = listOf(get(self, NM(121), SITE(62463))); Value a2_47938 = element(t95644, 0.0); Value b_47939 = element(t95644, 1.0); Value r_47940 = element(t95644, 2.0);
(void)({ const Value t95645[] = {p_47932, a2_47938, b_47939, add(r_47940, Value(1.0)), Value(200.0), made(SHAPE(1194), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_47206, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_47222, undefined, t95645, uint32_t(6)); });
(void)({ const Value t95646 = p_47932; ({ const Value t95647[] = {get(U2_47203, NM(146), SITE(62464)), a2_47938, Value((num(b_47939) - 16.0)), Value(6.8), W9_47935, made(SHAPE(1166), {Value(34.0)})}; invoke(t95646, NM(109), SITE(62465), t95647, uint32_t(6)); }); });
const Value t95648 = listOf(get(self, NM(192), SITE(62466))); Value l_47941 = element(t95648, 0.0); Value m3_47942 = element(t95648, 1.0); Value q2_47943 = element(t95648, 2.0);
{ double k_47949 = 0.0;
for (; (k_47949 <= 8.0); (k_47949 = (k_47949 + 1.0))) {
{
Value w_47950 = ({ const Value t95650[] = {Value((218.0 - (9.5 * k_47949)))}; call(clk2_47192, undefined, t95650, uint32_t(1)); }); double c2_47951 = std::cos(num(w_47950)); double s2_47952 = std::sin(num(w_47950)); bool e_47953 = (Jmod(k_47949, 4.0) == 0.0);
(void)({ const Value t95651 = p_47932; ({ const Value t95652[] = {((k_47949 < 1.0) ? TX(5575) : W9_47935), Value((e_47953 ? 2.6 : 1.3)), add(l_47941, Value((c2_47951 * num(q2_47943)))), add(m3_47942, Value((s2_47952 * num(q2_47943)))), add(l_47941, Value((c2_47951 * (num(q2_47943) - (e_47953 ? 9.0 : 6.0))))), add(m3_47942, Value((s2_47952 * (num(q2_47943) - (e_47953 ? 9.0 : 6.0)))))}; invoke(t95651, NM(49), SITE(62467), t95652, uint32_t(6)); }); });
if ((k_47949 == 0.0)) {
(void)({ const Value t95653 = p_47932; ({ const Value t95654[] = {TX(17), add(l_47941, Value((c2_47951 * (num(q2_47943) - 16.0)))), add(m3_47942, Value((s2_47952 * (num(q2_47943) - 16.0)))), Value(7.6), TX(5607), SANS3_47206}; invoke(t95653, NM(2582), SITE(62468), t95654, uint32_t(6)); }); });
}
if ((k_47949 == 8.0)) {
(void)({ const Value t95655 = p_47932; ({ const Value t95656[] = {TX(5679), add(l_47941, Value((c2_47951 * (num(q2_47943) - 17.0)))), add(m3_47942, Value((s2_47952 * (num(q2_47943) - 17.0)))), Value(7.2), W9_47935}; invoke(t95655, NM(109), SITE(62469), t95656, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t95657 = p_47932; ({ const Value t95658[] = {TX(5680), l_47941, add(m3_47942, Value(17.0)), Value(6.8), W9_47935, made(SHAPE(1166), {Value(34.0)})}; invoke(t95657, NM(109), SITE(62470), t95658, uint32_t(6)); }); });
(void)({ const Value t95659 = p_47932; ({ const Value t95660[] = {Value((num(l_47941) - 25.0)), Value((num(m3_47942) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5280), TX(5422), Value(1.0)}; invoke(t95659, NM(113), SITE(62471), t95660, uint32_t(8)); }); });
return undefined;
}
// max 3018
Value w6810(const Call& c) { (void)c;     Value r_48128 = c[0]; 
return Value((std::ceil(((num(r_48128) * 1.1) / 1000.0)) * 1000.0));
}
// T5 3099
Value f6818(double x_48179, double a2_48180, Value hot3_48181, bool big3_48182, Value clk2_47192, Value p_48169, Value Y_48172) { 
Value g_48183 = ({ const Value t96235[] = {Value(a2_48180)}; call(clk2_47192, undefined, t96235, uint32_t(1)); }); double c2_48184 = std::cos(num(g_48183)); double s2_48185 = std::sin(num(g_48183)); double q2_48186 = (big3_48182 ? 41.4 : 43.6);
(void)({ const Value t96236 = p_48169; ({ const Value t96237[] = {(truthy(hot3_48181) ? TX(5774) : Y_48172), Value((big3_48182 ? 3.2 : 2.0)), Value((x_48179 + (c2_48184 * 48.6))), Value((8.0 + (s2_48185 * 48.6))), Value((x_48179 + (c2_48184 * q2_48186))), Value((8.0 + (s2_48185 * q2_48186)))}; invoke(t96236, NM(49), SITE(62802), t96237, uint32_t(6)); }); });
return undefined;
}
// live 5644
Value w7019(const Call& c) { Globals& G = *now_; (void)c;     Value p_49356 = c[0]; Value S37_49357 = c[1]; Value D10_49358 = c[2]; Value v_49359 = c[3]; 
(void)({ const Value t99075 = p_49356; ({ const Value t99076[] = {get(v_49359, NM(38), SITE(64592)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t99077 = v_49359; ({ const Value t99078[] = {TX(6123), TX(6133)}; invoke(t99077, NM(269), SITE(64593), t99078, uint32_t(2)); }); }), ({ Obj* t99079 = object(2); copyInto(t99079, G.AIR2_163); t99079->put(NM(2433), Value(15.0)); Value{t99079}; })}; invoke(t99075, NM(2582), SITE(64594), t99076, uint32_t(6)); }); });
(void)({ const Value t99080 = p_49356; ({ const Value t99081[] = {get(v_49359, NM(1045), SITE(64595)), Value(10.0), Value(58.6), Value(11.0), TX(6123), ({ Obj* t99082 = object(2); copyInto(t99082, G.AIR2_163); t99082->put(NM(2433), Value(34.0)); Value{t99082}; })}; invoke(t99080, NM(2582), SITE(64596), t99081, uint32_t(6)); }); });
(void)({ const Value t99083 = p_49356; ({ const Value t99084[] = {get(v_49359, NM(2590), SITE(64597)), Value(10.0), Value(69.4), Value(5.6), TX(6124), made(SHAPE(1168), {Value(1.0), Value(34.0)})}; invoke(t99083, NM(39), SITE(64598), t99084, uint32_t(6)); }); });
(void)({ const Value t99085 = p_49356; ({ const Value t99086[] = {Value(0.0), Value(0.0), ({ const Value t99087 = p_49356; ({ const Value t99088[] = {S37_49357, get(v_49359, NM(0), SITE(64599))}; invoke(t99087, NM(1425), SITE(64600), t99088, uint32_t(2)); }); }), TX(5349), Value(72.0), Value(7.0), TX(6134), Value(15.0)}; invoke(t99085, NM(681), SITE(64601), t99086, uint32_t(8)); }); });
(void)({ const Value t99089 = p_49356; ({ const Value t99090[] = {Value(0.0), Value(0.0), Value(7.0), TX(6135)}; invoke(t99089, NM(262), SITE(64602), t99090, uint32_t(4)); }); });
(void)({ const Value t99091 = p_49356; ({ const Value t99092[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6136)}; invoke(t99091, NM(48), SITE(64603), t99092, uint32_t(5)); }); });
return undefined;
}
// back 6607
Value w7123(const Call& c) { (void)c;     Value p_49814 = c[0]; Value S37_49815 = c[1]; Value D10_49816 = c[2]; 
(void)({ const Value t100445 = p_49814; ({ const Value t100446[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6374), TX(6375), Value(21.0)}; invoke(t100445, NM(785), SITE(65486), t100446, uint32_t(8)); }); });
(void)({ const Value t100447 = p_49814; ({ const Value t100448[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6376), Value(1.2)}; invoke(t100447, NM(113), SITE(65487), t100448, uint32_t(8)); }); });
for (Walk t100449(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t100449.next();) { const Value t100450 = listOf(t100449.now()); Value l_49819 = element(t100450, 0.0); Value w_49820 = element(t100450, 1.0);
{
(void)({ const Value t100451 = p_49814; ({ const Value t100452[] = {l_49819, Value((-72.0)), w_49820, Value(144.0), Value(9.0), TX(6377), TX(6378), Value(1.4)}; invoke(t100451, NM(113), SITE(65488), t100452, uint32_t(8)); }); });
(void)({ const Value t100453 = p_49814; ({ const Value t100454[] = {add(l_49819, Value(5.0)), Value((-67.0)), Value((num(w_49820) - 10.0)), Value(134.0), Value(14.0), ({ const Value t100455 = p_49814; ({ const Value t100456[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6379), TX(6380), TX(6379)}; invoke(t100455, NM(618), SITE(65489), t100456, uint32_t(7)); }); }), TX(6381)}; invoke(t100453, NM(113), SITE(65490), t100454, uint32_t(7)); }); });
(void)({ const Value t100457 = get(p_49814, NM(7), SITE(65491)); invoke(t100457, NM(35), SITE(65492), nullptr, uint32_t(0)); });
(void)({ const Value t100458 = get(p_49814, NM(7), SITE(65493)); invoke(t100458, NM(317), SITE(65494), nullptr, uint32_t(0)); });
(void)({ const double t100459 = 0.35; set(get(p_49814, NM(7), SITE(65495)), NM(30), Value(t100459), SITE(65496)); t100459; });
{ double y_49821 = (-66.0);
for (; (y_49821 < 67.0); (void)(y_49821 = (y_49821 + 2.4))) {
(void)({ const Value t100461 = p_49814; ({ const Value t100462[] = {l_49819, Value(y_49821), w_49820, Value(0.8), TX(15)}; invoke(t100461, NM(245), SITE(65497), t100462, uint32_t(5)); }); });
} }
(void)({ const Value t100463 = get(p_49814, NM(7), SITE(65498)); invoke(t100463, NM(40), SITE(65499), nullptr, uint32_t(0)); });
}
}
double n3_49817 = ({ Value t100464 = get(S37_49815, NM(251), SITE(65500)); (num(t100464) / num(get(S37_49815, NM(2605), SITE(65501)))); }); double e_49818 = ((((108.0 / n3_49817) * num(get(p_49814, NM(164), SITE(65502)))) < 9.6) ? 2.0 : 1.0);
{ double i_49822 = 0.0;
for (; (i_49822 <= n3_49817); (void)(i_49822 = (i_49822 + e_49818))) {
(void)({ const Value t100466 = p_49814; ({ const Value t100467[] = {Value(toStr(Value(({ double t100469 = ({ double t100468 = i_49822; (t100468 * num(get(S37_49815, NM(2605), SITE(65503)))); }); (t100469 / num(get(S37_49815, NM(2585), SITE(65504)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_49822) / n3_49817))), Value(8.4), (({ double t100471 = ({ double t100470 = i_49822; (t100470 * num(get(S37_49815, NM(2605), SITE(65505)))); }); less(Value(t100471), get(S37_49815, NM(24), SITE(65506)), 3); }) ? TX(6382) : TX(6383)), made(SHAPE(1238), {TX(5716), Value(700.0), TX(9)})}; invoke(t100466, NM(39), SITE(65507), t100467, uint32_t(6)); }); });
} }
(void)({ const Value t100472 = TX(6384); set(get(p_49814, NM(7), SITE(65508)), NM(179), t100472, SITE(65509)); t100472; });
(void)({ const double t100473 = 1.0; set(get(p_49814, NM(7), SITE(65510)), NM(183), Value(t100473), SITE(65511)); t100473; });
(void)({ const Value t100474 = get(p_49814, NM(7), SITE(65512)); ({ const Value t100475[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t100474, NM(389), SITE(65513), t100475, uint32_t(4)); }); });
(void)({ const Value t100476 = p_49814; ({ const Value t100477[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t100478 = get(S37_49815, NM(24), SITE(65514)); (num(t100478) / num(get(S37_49815, NM(251), SITE(65515)))); })))), TX(6382)}; invoke(t100476, NM(245), SITE(65516), t100477, uint32_t(5)); }); });
return undefined;
}
// function 6951
Value w7155(const Call& c) { (void)c;   const double m3_50021 = num(c.fn->held_()[0]);  Value n3_50022 = c[0]; 
return Value(Jround(((9.0 * num(n3_50022)) / m3_50021)));
}
// rad 7321
Value w7183(const Call& c) { (void)c;     Value d_50204 = c[0]; 
return Value((((num(d_50204) - 90.0) * M_PI) / 180.0));
}
// on 7459
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value p_50298 = c[0]; Value v_50299 = c[1]; 
(void)({ const Value t101553[] = {p_50298, v_50299, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6442), TX(6443), Value(2.9)}; call(G.TEMPS_208, undefined, t101553, uint32_t(8)); });
return undefined;
}
// on 7560
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value p_50328 = c[0]; Value v_50329 = c[1]; Value t_50330 = c[2]; Value c2_50331 = c[3]; Value D10_50332 = c[4]; 
double n3_50333 = 40.0; double L3_50336 = (({ Value t101621 = get(v_50329, NM(0), SITE(66648)); (num(t101621) / num(get(v_50329, NM(251), SITE(66649)))); }) * n3_50333); double R5_50337 = (({ Value t101622 = get(v_50329, NM(24), SITE(66650)); (num(t101622) / num(get(v_50329, NM(251), SITE(66651)))); }) * n3_50333);
{ double i_50341 = 0.0;
for (; (i_50341 < n3_50333); (i_50341 = (i_50341 + 1.0))) {
{
Value h4_50342 = f7223((i_50341 + 0.5));
(void)({ const Value t101624 = p_50328; ({ const Value t101625[] = {Value(f7222(i_50341, n3_50333)), Value(((-3.6) - num(h4_50342))), Value(((26.4 / n3_50333) * 0.8)), h4_50342, ((i_50341 < L3_50336) ? ((i_50341 >= R5_50337) ? TX(5598) : TX(6452)) : ((i_50341 >= R5_50337) ? TX(6453) : TX(6454)))}; invoke(t101624, NM(245), SITE(66652), t101625, uint32_t(5)); }); });
}
} }
double s2_50338 = std::ceil((num(get(v_50329, NM(251), SITE(66653))) / 8000.0));
{ double i_50343 = 0.0;
for (; ({ double t101627 = i_50343; (t101627 <= (num(get(v_50329, NM(251), SITE(66654))) / 1000.0)); }); (void)(i_50343 = (i_50343 + s2_50338))) {
(void)({ const Value t101628 = p_50328; ({ const Value t101629[] = {Value(i_50343), Value(f7222((({ double t101630 = i_50343; (t101630 / (num(get(v_50329, NM(251), SITE(66655))) / 1000.0)); }) * n3_50333), n3_50333)), Value((-2.4)), Value(1.1), (({ double t101631 = (i_50343 * 1000.0); less(Value(t101631), get(v_50329, NM(24), SITE(66656)), 3); }) ? TX(6455) : TX(6456)), G.LEAN_195}; invoke(t101628, NM(2508), SITE(66657), t101629, uint32_t(6)); }); });
} }
(void)({ const Value t101632 = p_50328; ({ const Value t101633[] = {get(v_50329, NM(1045), SITE(66658)), Value((-2.6)), Value(2.4), Value(5.0), TX(383), G.LEAN_195}; invoke(t101632, NM(2508), SITE(66659), t101633, uint32_t(6)); }); });
(void)({ const Value t101634 = p_50328; ({ const Value t101635[] = {get(G.U_21, NM(146), SITE(66660)), Value((-2.6)), Value(6.2), Value(1.2), TX(6457)}; invoke(t101634, NM(2626), SITE(66661), t101635, uint32_t(5)); }); });
(void)({ const Value t101636 = p_50328; ({ const Value t101637[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_50329, NM(38), SITE(66662)), TX(18)) ? TX(6458) : TX(6459))}; invoke(t101636, NM(113), SITE(66663), t101637, uint32_t(6)); }); });
(void)({ const Value t101638 = p_50328; ({ const Value t101639[] = {get(v_50329, NM(38), SITE(66664)), Value(10.2), Value(2.7), Value(4.4), TX(383), made(SHAPE(1136), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t101638, NM(2508), SITE(66665), t101639, uint32_t(6)); }); });
(void)({ const Value t101640 = p_50328; ({ const Value t101641[] = {TX(5713), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_50329, NM(1509), SITE(66666)), Value(112.0), 1) ? TX(6438) : TX(6457))}; invoke(t101640, NM(1540), SITE(66667), t101641, uint32_t(5)); }); });
(void)({ const Value t101642 = p_50328; ({ const Value t101643[] = {Value(Jround(num(({ const Value t101644 = G.U_21; ({ const Value t101645[] = {TX(5037), get(v_50329, NM(1509), SITE(66668))}; invoke(t101644, NM(329), SITE(66669), t101645, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6460)}; invoke(t101642, NM(2508), SITE(66670), t101643, uint32_t(5)); }); });
(void)({ const Value t101646 = p_50328; ({ const Value t101647[] = {TX(238), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_50329, NM(468), SITE(66671)), Value(0.12), 0) ? TX(6439) : TX(6457))}; invoke(t101646, NM(1540), SITE(66672), t101647, uint32_t(5)); }); });
(void)({ const Value t101648[] = {p_50328, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_50329, NM(468), SITE(66673)), TX(6460)}; call(G.bar_206, undefined, t101648, uint32_t(7)); });
return undefined;
}
// function 7852
Value w7244(const Call& c) { (void)c;     Value c2_50430 = c[0]; 
return Value(!truthy(get(c2_50430, NM(719), SITE(66809))));
}
// units 7953
Value w7271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t101980 = get(self, NM(569), SITE(66995)); equal(t101980, ({ Value t101979 = get(G.U_21, NM(146), SITE(66996)); add(t101979, get(self, NM(214), SITE(66997))); })); })) {
return undefined;
}
(void)({ const Value t101982 = ({ Value t101981 = get(G.U_21, NM(146), SITE(66998)); add(t101981, get(self, NM(214), SITE(66999))); }); set(self, NM(569), t101982, SITE(67000)); t101982; });
bool mi_50514 = less(get(G.U_21, NM(164), SITE(67001)), Value(1.0), 0);
for (Walk t101983(get(self, NM(192), SITE(67002))); t101983.next();) { Value c2_50516 = t101983.now();
if (equal(get(c2_50516, NM(164), SITE(67003)), TX(5200))) {
{
const Value t101984 = listOf(get(c2_50516, NM(2625), SITE(67004))); Value a2_50517 = element(t101984, 0.0); Value b_50518 = element(t101984, 1.0); Value d_50519 = element(t101984, 2.0); Value e_50520 = element(t101984, 3.0);
(void)({ const Value t101985 = global(NM(51), SITE(67005)); ({ const Value t101986[] = {c2_50516, made(SHAPE(1257), {(mi_50514 ? d_50519 : a2_50517), (mi_50514 ? e_50520 : b_50518), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_50514 ? (equal(e_50520, Value(10.0)) ? 2.0 : 4.0) : (equal(b_50518, Value(40.0)) ? 4.0 : (truthy(get(c2_50516, NM(2629), SITE(67006))) ? 2.0 : 4.0))))})}; invoke(t101985, NM(454), SITE(67007), t101986, uint32_t(2)); }); });
}
}
}
Value s2_50515 = ({ const Value t101987 = get(self, NM(192), SITE(67008)); ({ const Value t101988[] = {Value(function(w7272, "", 1, {}, 2))}; invoke(t101987, NM(381), SITE(67009), t101988, uint32_t(1)); }); });
(void)({ const double t101989 = (mi_50514 ? 220.0 : 350.0); set(self, NM(765), Value(t101989), SITE(67010)); t101989; });
if (truthy(s2_50515)) {
(void)({ const Value t101990 = get(s2_50515, NM(609), SITE(67011)); set(self, NM(765), t101990, SITE(67012)); t101990; });
}
return undefined;
}
// step 8788
Value w7376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_50956 = c[0]; Value dt_50957 = c[1]; 
if (truthy(({ Value t103236; t103236 = ({ const Value t103237 = q2_50956; if (t103237.none()) goto L103235; get(t103237, NM(2707), SITE(68219)); }); L103235: t103236; }))) {
(void)({ const Value t103238 = self; ({ const Value t103239[] = {get(q2_50956, NM(2707), SITE(68220))}; invoke(t103238, NM(1108), SITE(68221), t103239, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(68222)), Value(0.0), 1)) {
{
(void)({ const Value t103240 = self; const Value t103242 = get(t103240, NM(12), SITE(68223)); const double t103243 = (num(t103242) - num(dt_50957)); set(t103240, NM(12), Value(t103243), SITE(68224)); t103243; });
if (truthy(({ Value t103245; t103245 = ({ const Value t103246 = q2_50956; if (t103246.none()) goto L103244; get(t103246, NM(715), SITE(68225)); }); L103244: t103245; }))) {
(void)({ const double t103247 = 0.0; set(self, NM(12), Value(t103247), SITE(68226)); t103247; });
} else {
return made(SHAPE(1271), {Value(true), Value(0.0), get(self, NM(2707), SITE(68227)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t103249 = ({ const bool t103248 = !truthy(q2_50956); t103248 ? Value(t103248) : get(q2_50956, NM(132), SITE(68228)); }); truthy(t103249) ? t103249 : Value(!truthy(get(q2_50956, NM(715), SITE(68229)))); }))) {
{
if (truthy(({ const Value t103250 = get(self, NM(153), SITE(68230)); truthy(t103250) ? t103250 : get(self, NM(164), SITE(68231)); }))) {
(void)({ const Value t103251 = self; invoke(t103251, NM(706), SITE(68232), nullptr, uint32_t(0)); });
}
return made(SHAPE(1271), {Value(false), Value((truthy(({ Value t103253; t103253 = ({ const Value t103254 = q2_50956; if (t103254.none()) goto L103252; get(t103254, NM(132), SITE(68233)); }); L103252: t103253; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t103255 = self; const Value t103257 = get(t103255, NM(153), SITE(68234)); const Value t103258 = add(t103257, dt_50957); set(t103255, NM(153), t103258, SITE(68235)); t103258; });
Value l_50958 = get(q2_50956, NM(715), SITE(68236)); double k_50959 = ({ Value t103263 = ({ const Value t103259 = l_50958; ({ const Value t103260[] = {Value(function(w7377, "", 2, {}, 2)), Value(0.0)}; invoke(t103259, NM(470), SITE(68237), t103260, uint32_t(2)); }); }); (num(t103263) / num(({ const Value t103261 = l_50958; ({ const Value t103262[] = {Value(function(w7378, "", 2, {}, 2)), Value(0.0)}; invoke(t103261, NM(470), SITE(68238), t103262, uint32_t(2)); }); }))); });
if (less(Value(k_50959), add(get(self, NM(164), SITE(68239)), Value(0.0001)), 1)) {
{
(void)({ const double t103264 = Jmin(1.0, k_50959); set(self, NM(164), Value(t103264), SITE(68240)); t103264; });
(void)({ const double t103265 = 0.0; set(self, NM(553), Value(t103265), SITE(68241)); t103265; });
}
} else {
(void)({ const Value t103266 = self; const Value t103268 = get(t103266, NM(553), SITE(68242)); const Value t103269 = add(t103268, dt_50957); set(t103266, NM(553), t103269, SITE(68243)); t103269; });
}
Value i_50960 = ({ const Value t103270 = l_50958; ({ const Value t103271[] = {Value(function(w7379, "", 1, {}, 2))}; invoke(t103270, NM(471), SITE(68244), t103271, uint32_t(1)); }); });
if (less(i_50960, Value(0.0), 0)) {
(void)(i_50960 = Value((num(lengthOf(l_50958, SITE(68245))) - 1.0)));
}
(void)({ const double t103274 = ({ Value t103273 = get(self, NM(1552), SITE(68246)); Jmax(num(t103273), ({ Value t103272 = i_50960; Jmin(num(t103272), (num(lengthOf(l_50958, SITE(68247))) - 1.0)); })); }); set(self, NM(1552), Value(t103274), SITE(68248)); t103274; });
(void)({ const Value t103279 = ({ const Value t103278 = ({ Value t103276; t103276 = ({ const Value t103277 = element(l_50958, get(self, NM(1552), SITE(68249))); if (t103277.none()) goto L103275; element(t103277, 0.0); }); L103275: t103276; }); truthy(t103278) ? t103278 : TX(2); }); set(self, NM(39), t103279, SITE(68250)); t103279; });
if ((({ Value t103280 = get(self, NM(153), SITE(68251)); less(t103280, Value(G.LATE2_245), 1); }) && less(get(self, NM(164), SITE(68252)), Value(0.999), 0))) {
(void)({ const bool t103281 = true; set(self, NM(585), Value(t103281), SITE(68253)); t103281; });
}
return made(SHAPE(1272), {get(self, NM(585), SITE(68254)), get(self, NM(164), SITE(68255)), get(self, NM(39), SITE(68256)), Value(false), Value(true), Value(({ Value t103282 = get(self, NM(553), SITE(68257)); less(t103282, Value(G.GIVE_UP_246), 1); }))});
}
// script 9705
Value w7478(const Call& c) { (void)c;     Value t_51536 = c[0]; 
{ double i_51537 = 0.0;
for (; ({ double t104313 = i_51537; less(Value(t104313), lengthOf(t_51536, SITE(69011)), 0); }); (i_51537 = (i_51537 + 1.0))) {
{
Value c2_51538 = ({ const Value t104314 = t_51536; ({ const Value t104315[] = {Value(i_51537)}; invoke(t104314, NM(172), SITE(69012), t104315, uint32_t(1)); }); });
if ((less(c2_51538, Value(1536.0), 3) && less(c2_51538, Value(1792.0), 0))) {
return TX(6557);
}
if ((less(c2_51538, Value(2304.0), 3) && less(c2_51538, Value(2432.0), 0))) {
return TX(6558);
}
if ((less(c2_51538, Value(3584.0), 3) && less(c2_51538, Value(3712.0), 0))) {
return TX(1151);
}
if ((less(c2_51538, Value(4096.0), 3) && less(c2_51538, Value(4256.0), 0))) {
return TX(6559);
}
if ((less(c2_51538, Value(6016.0), 3) && less(c2_51538, Value(6144.0), 0))) {
return TX(646);
}
}
} }
return TX(2);
}
// wet 12056
Value w7599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52001 = c[0]; Value z_52002 = c[1]; 
if (((({ Value t105019 = get(self, NM(126), SITE(69579)); equal(t105019, ({ 0.0; undefined; })); }) || less(X_52001, get(self, NM(126), SITE(69580)), 0)) || less(X_52001, get(self, NM(127), SITE(69581)), 1))) {
(void)({ const Value t105020 = self; ({ const Value t105021[] = {X_52001, X_52001}; invoke(t105020, NM(75), SITE(69582), t105021, uint32_t(2)); }); });
}
for (Walk t105022(get(self, NM(204), SITE(69583))); t105022.next();) { Value b_52003 = t105022.now();
{
Value S37_52004 = ({ const Value t105023 = self; ({ const Value t105024[] = {b_52003, X_52001}; invoke(t105023, NM(373), SITE(69584), t105024, uint32_t(2)); }); });
if (truthy(({ const Value t105026 = ({ const Value t105025 = S37_52004; !truthy(t105025) ? t105025 : Value(less(z_52002, Value((num(get(b_52003, NM(218), SITE(69585))) * 0.93)), 1)); }); !truthy(t105026) ? t105026 : Value(less(z_52002, Value((num(element(S37_52004, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// hives 12927
Value w7660(const Call& c) { Globals& G = *now_; (void)c;     Value K_52389 = c[0]; Value q2_52390 = c[1]; Value T5_52391 = c[2]; 
double n3_52392 = (5.0 + double(i32((num(({ const Value t105980 = T5_52391; ({ const Value t105981[] = {Value(1.0)}; invoke(t105980, NM(158), SITE(70244), t105981, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_52393 = 0.0;
for (; (e_52393 < n3_52392); (e_52393 = (e_52393 + 1.0))) {
{
const Value t105986 = listOf(({ const Value t105983 = T5_52391; ({ const Value t105984[] = {({ Value t105985 = get(T5_52391, NM(114), SITE(70245)); add(t105985, Value(((e_52393 - (n3_52392 / 2.0)) * 1.05))); })}; invoke(t105983, NM(54), SITE(70246), t105984, uint32_t(1)); }); })); Value x_52394 = element(t105986, 0.0); Value y_52395 = element(t105986, 1.0); Value m3_52396 = get(T5_52391, NM(265), SITE(70247)); Value P15_52397 = ({ const Value t105987[] = {K_52389, x_52394, y_52395, m3_52396, get(T5_52391, NM(269), SITE(70248))}; call(G.pen_531, undefined, t105987, uint32_t(5)); });
(void)({ const double t105988 = 0.9; set(get(K_52389, NM(160), SITE(70249)), NM(183), Value(t105988), SITE(70250)); t105988; });
(void)({ const Value t105989 = P15_52397; ({ const Value t105990[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t105991 = T5_52391; ({ const Value t105992[] = {({ Value t105994 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t105994, double(i32((num(({ const Value t105993[] = {get(q2_52390, NM(141), SITE(70251)), Value(e_52393)}; call(G.hash_260, undefined, t105993, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t105991, NM(182), SITE(70252), t105992, uint32_t(1)); }); })}; invoke(t105989, NM(113), SITE(70253), t105990, uint32_t(5)); }); });
(void)({ const Value t105995 = P15_52397; ({ const Value t105996[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t105997 = T5_52391; ({ const Value t105998[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t105997, NM(182), SITE(70254), t105998, uint32_t(1)); }); })}; invoke(t105995, NM(113), SITE(70255), t105996, uint32_t(5)); }); });
}
} }
return undefined;
}
// strandkorb 12936
Value w7661(const Call& c) { Globals& G = *now_; (void)c;     Value K_52398 = c[0]; Value q2_52399 = c[1]; Value T5_52400 = c[2]; 
if (less(get(get(K_52398, NM(151), SITE(70256)), NM(135), SITE(70257)), Value(9.0), 0)) {
return undefined;
}
double n3_52401 = (5.0 + double(i32((num(({ const Value t105999 = T5_52400; ({ const Value t106000[] = {Value(1.0)}; invoke(t105999, NM(158), SITE(70258), t106000, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_52402 = 0.0;
for (; (e_52402 < n3_52401); (e_52402 = (e_52402 + 1.0))) {
{
Value X_52403 = ({ Value t106004 = ({ Value t106002 = get(T5_52400, NM(114), SITE(70259)); add(t106002, Value(((e_52402 - (n3_52401 / 2.0)) * 4.4))); }); add(t106004, Value((2.0 * num(({ const Value t106003[] = {get(q2_52399, NM(141), SITE(70260)), Value(e_52402)}; call(G.hash_260, undefined, t106003, uint32_t(2)); }))))); }); const Value t106007 = listOf(({ const Value t106005 = T5_52400; ({ const Value t106006[] = {X_52403}; invoke(t106005, NM(54), SITE(70261), t106006, uint32_t(1)); }); })); Value x_52404 = element(t106007, 0.0); Value y_52405 = element(t106007, 1.0); double m3_52406 = (num(get(T5_52400, NM(265), SITE(70262))) * 1.1); Value P15_52407 = ({ const Value t106008[] = {K_52398, x_52404, y_52405, Value(m3_52406), get(T5_52400, NM(269), SITE(70263)), Value((less(({ const Value t106009[] = {get(q2_52399, NM(141), SITE(70264)), Value(e_52402), Value(1.0)}; call(G.hash_260, undefined, t106009, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_531, undefined, t106008, uint32_t(6)); }); Value stripe_52408 = ({ Value t106011 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t106011, double(i32((num(({ const Value t106010[] = {get(q2_52399, NM(141), SITE(70265)), Value(e_52402), Value(2.0)}; call(G.hash_260, undefined, t106010, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t106012 = 0.8; set(get(K_52398, NM(160), SITE(70266)), NM(183), Value(t106012), SITE(70267)); t106012; });
(void)({ const Value t106013 = P15_52407; ({ const Value t106014[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t106015 = T5_52400; ({ const Value t106016[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t106015, NM(182), SITE(70268), t106016, uint32_t(1)); }); })}; invoke(t106013, NM(275), SITE(70269), t106014, uint32_t(2)); }); });
(void)({ const Value t106017 = P15_52407; ({ const Value t106018[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t106019 = T5_52400; ({ const Value t106020[] = {stripe_52408}; invoke(t106019, NM(182), SITE(70270), t106020, uint32_t(1)); }); })}; invoke(t106017, NM(275), SITE(70271), t106018, uint32_t(2)); }); });
}
} }
return undefined;
}
// h4 13456
Value f7708(double q2_52634, Value T5_52626, Box* e_52631) { Globals& G = *now_; 
return ({ const Value t106645[] = {get(T5_52626, NM(266), SITE(70589)), e_52631->v, Value((q2_52634 + 60.0))}; call(G.hash_260, undefined, t106645, uint32_t(3)); });
}
// h 14009
Value w7771(const Call& c) { Globals& G = *now_; (void)c;     Value x_52948 = c[0]; Value o_52949 = c[1]; 
return Value(({ double t107450 = ({ double t107447 = (5.35 - (0.04 * num(x_52948))); (t107447 - (0.06 * (num(o_52949) - 11.8))); }); (t107450 + ({ double t107449 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_52948))), 2.0)); (t107449 * num(({ const Value t107448[] = {Value(((20.0 - num(o_52949)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t107448, uint32_t(3)); }))); })); }));
}
// roof 14270
Value w7827(const Call& c) { Globals& G = *now_; (void)c;     Value K_53156 = c[0]; Value i_53157 = c[1]; Value B13_53158 = c[2]; Value T5_53159 = c[3]; Value box10_53160 = c[4]; 
Value F7_53161 = ({ const Value t107995[] = {Value(22.0)}; call(box10_53160, undefined, t107995, uint32_t(1)); }); Value P15_53162 = get(T5_53159, NM(794), SITE(71480)); double y_53163 = 4.55; double w_53164 = 6.4;
(void)({ const Value t107996[] = {K_53156, B13_53158, F7_53161, T5_53159, Value(w_53164), Value(y_53163), Value(y_53163), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under2_671, undefined, t107996, uint32_t(8)); });
(void)({ const Value t107997 = B13_53158; ({ const Value t107998[] = {Value((-w_53164)), Value(y_53163), Value((2.0 * w_53164)), Value(0.42), ({ const Value t107999[] = {G.SHEET_663}; call(P15_53162, undefined, t107999, uint32_t(1)); })}; invoke(t107997, NM(245), SITE(71481), t107998, uint32_t(5)); }); });
(void)({ const Value t108000 = B13_53158; ({ const Value t108001[] = {Value((-w_53164)), Value((y_53163 + 0.13)), Value((2.0 * w_53164)), Value(0.16), ({ const Value t108002[] = {G.BARN_622}; call(P15_53162, undefined, t108002, uint32_t(1)); }), Value(false)}; invoke(t108000, NM(245), SITE(71482), t108001, uint32_t(6)); }); });
(void)({ const Value t108003[] = {K_53156, B13_53158, T5_53159, Value((-6.0)), Value((y_53163 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_669, undefined, t108003, uint32_t(7)); });
(void)({ const Value t108004 = B13_53158; ({ const Value t108005[] = {TX(137), Value((-3.3)), Value((y_53163 + 0.5)), Value(0.58), ({ const Value t108006 = K_53156; ({ const Value t108007[] = {(less(get(get(K_53156, NM(192), SITE(71483)), NM(224), SITE(71484)), Value(0.3), 1) ? G.BARN_622 : ({ const Value t108008[] = {G.BARN_622}; call(P15_53162, undefined, t108008, uint32_t(1)); }))}; invoke(t108006, NM(263), SITE(71485), t108007, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108004, NM(39), SITE(71486), t108005, uint32_t(7)); }); });
return undefined;
}
// function 14287
Value w7831(const Call& c) { (void)c;     Value y_53180 = c[0]; 
return listed({listed({Value((-5.4)), y_53180}), listed({Value(5.4), y_53180})});
}
// anglers 16202
Value w7975(const Call& c) { Globals& G = *now_; (void)c;     Value K_54092 = c[0]; Value q2_54093 = c[1]; Value T5_54094 = c[2]; 
const Value t110833 = K_54092; needObject(t110833); Value c2_54095 = get(t110833, NM(160), SITE(73521)); Value css12_54096 = get(t110833, NM(263), SITE(73522)); Value L3_54097 = get(t110833, NM(192), SITE(73523)); const Value t110834 = T5_54094; needObject(t110834); Value m3_54098 = get(t110834, NM(265), SITE(73524));
{
const Value t110837 = listOf(({ const Value t110835 = T5_54094; ({ const Value t110836[] = {add(get(q2_54093, NM(78), SITE(73525)), Value(6.0))}; invoke(t110835, NM(54), SITE(73526), t110836, uint32_t(1)); }); })); Value x_54099 = element(t110837, 0.0); Value y_54100 = element(t110837, 1.0);
(void)({ const Value t110838 = c2_54095; invoke(t110838, NM(180), SITE(73527), nullptr, uint32_t(0)); });
(void)({ const Value t110839 = c2_54095; ({ const Value t110840[] = {x_54099, add(y_54100, Value((0.25 * num(m3_54098)))), Value((9.0 * num(m3_54098))), Value((1.15 * num(m3_54098))), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110839, NM(181), SITE(73528), t110840, uint32_t(7)); }); });
(void)({ const Value t110846 = ({ const Value t110841[] = {({ const Value t110842 = K_54092; ({ const Value t110843[] = {get(L3_54097, NM(303), SITE(73529)), ({ const Value t110844 = L3_54097; ({ const Value t110845[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t110844, NM(297), SITE(73530), t110845, uint32_t(1)); }); }), Value(0.5)}; invoke(t110842, NM(264), SITE(73531), t110843, uint32_t(3)); }); })}; call(css12_54096, undefined, t110841, uint32_t(1)); }); set(c2_54095, NM(27), t110846, SITE(73532)); t110846; });
(void)({ const Value t110847 = c2_54095; invoke(t110847, NM(182), SITE(73533), nullptr, uint32_t(0)); });
(void)({ const Value t110851 = ({ const Value t110848[] = {({ const Value t110849 = K_54092; ({ const Value t110850[] = {get(L3_54097, NM(303), SITE(73534)), G.WHITE5_677, Value(0.3)}; invoke(t110849, NM(264), SITE(73535), t110850, uint32_t(3)); }); }), Value(0.5)}; call(css12_54096, undefined, t110848, uint32_t(2)); }); set(c2_54095, NM(179), t110851, SITE(73536)); t110851; });
(void)({ const double t110852 = 0.8; set(c2_54095, NM(183), Value(t110852), SITE(73537)); t110852; });
(void)({ const Value t110853 = c2_54095; invoke(t110853, NM(184), SITE(73538), nullptr, uint32_t(0)); });
}
for (Walk t110854(listed({Value(0.0), Value(5.0)})); t110854.next();) { Value e_54101 = t110854.now();
{
const Value t110857 = listOf(({ const Value t110855 = T5_54094; ({ const Value t110856[] = {add(get(q2_54093, NM(78), SITE(73539)), e_54101)}; invoke(t110855, NM(54), SITE(73540), t110856, uint32_t(1)); }); })); Value x_54102 = element(t110857, 0.0); Value y_54103 = element(t110857, 1.0);
(void)({ const Value t110858 = K_54092; ({ const Value t110859[] = {add(get(q2_54093, NM(78), SITE(73541)), e_54101), get(q2_54093, NM(139), SITE(73542)), ({ Obj* t110860 = object(5); copyInto(t110860, ({ const Value t110861 = K_54092; ({ const Value t110862[] = {add(get(q2_54093, NM(141), SITE(73543)), e_54101)}; invoke(t110861, NM(379), SITE(73544), t110862, uint32_t(1)); }); })); t110860->put(NM(144), TX(1197)); t110860->put(NM(718), TX(1375)); t110860->put(NM(104), Value(2.0)); t110860->put(NM(105), TX(6691)); Value{t110860}; })}; invoke(t110858, NM(157), SITE(73545), t110859, uint32_t(3)); }); });
(void)({ const Value t110863 = get(T5_54094, NM(269), SITE(73546)); set(c2_54095, NM(179), t110863, SITE(73547)); t110863; });
(void)({ const double t110864 = 0.8; set(c2_54095, NM(183), Value(t110864), SITE(73548)); t110864; });
(void)({ const Value t110865 = c2_54095; invoke(t110865, NM(180), SITE(73549), nullptr, uint32_t(0)); });
(void)({ const Value t110866 = c2_54095; ({ const Value t110867[] = {add(x_54102, Value((0.4 * num(m3_54098)))), Value((num(y_54103) - (0.8 * num(m3_54098))))}; invoke(t110866, NM(187), SITE(73550), t110867, uint32_t(2)); }); });
(void)({ const Value t110868 = c2_54095; ({ const Value t110869[] = {add(x_54102, Value((2.0 * num(m3_54098)))), Value((num(y_54103) - (2.2 * num(m3_54098)))), add(x_54102, Value((3.4 * num(m3_54098)))), Value((num(y_54103) - (2.0 * num(m3_54098))))}; invoke(t110868, NM(243), SITE(73551), t110869, uint32_t(4)); }); });
(void)({ const Value t110870 = c2_54095; ({ const Value t110871[] = {add(x_54102, Value((3.5 * num(m3_54098)))), y_54103}; invoke(t110870, NM(186), SITE(73552), t110871, uint32_t(2)); }); });
(void)({ const Value t110872 = c2_54095; invoke(t110872, NM(184), SITE(73553), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// umbrella 19129
Value w8181(const Call& c) { (void)c;     Value P15_55393 = c[0]; Value a2_55394 = c[1]; Value h4_55395 = c[2]; Value w_55396 = c[3]; Value q2_55397 = c[4]; 
(void)({ const Value t114249 = P15_55393; ({ const Value t114250[] = {listed({listed({listed({a2_55394, Value(0.0)}), listed({a2_55394, h4_55395})})}), get(P15_55393, NM(269), SITE(75618)), Value(1.0)}; invoke(t114249, NM(276), SITE(75619), t114250, uint32_t(3)); }); });
(void)({ const Value t114251 = P15_55393; ({ const Value t114252[] = {listed({listed({Value((num(a2_55394) - num(w_55396))), Value((num(h4_55395) - 0.5))}), listed({Value((num(a2_55394) - (num(w_55396) * 0.5))), Value((num(h4_55395) - 0.05))}), listed({a2_55394, add(h4_55395, Value(0.15))}), listed({add(a2_55394, Value((num(w_55396) * 0.5))), Value((num(h4_55395) - 0.05))}), listed({add(a2_55394, w_55396), Value((num(h4_55395) - 0.5))})}), q2_55397}; invoke(t114251, NM(275), SITE(75620), t114252, uint32_t(2)); }); });
return undefined;
}
// pigeons 19205
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value K_55448 = c[0]; Value q2_55449 = c[1]; Value T5_55450 = c[2]; 
Value P15_55451 = f139(K_55448, T5_55450, undefined);
(void)({ const Value t114379 = P15_55451; ({ const Value t114380[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t114379, NM(283), SITE(75680), t114380, uint32_t(8)); }); });
(void)({ const Value t114381 = P15_55451; ({ const Value t114382[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_55449, NM(141), SITE(75681))}; invoke(t114381, NM(284), SITE(75682), t114382, uint32_t(9)); }); });
if (!truthy(({ const Value t114383[] = {K_55448}; call(G.out_781, undefined, t114383, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t114384[] = {K_55448, q2_55449, Value(3.4), made(SHAPE(1349), {TX(1291), Value((-1.0)), Value(1.0), TX(6713)})}; call(G.one2_783, undefined, t114384, uint32_t(4)); });
const Value t114385 = K_55448; needObject(t114385); Value c2_55452 = get(t114385, NM(160), SITE(75683));
(void)({ const Value t114386 = c2_55452; invoke(t114386, NM(180), SITE(75684), nullptr, uint32_t(0)); });
{ double e_55453 = 0.0;
for (; (e_55453 < 14.0); (e_55453 = (e_55453 + 1.0))) {
{
double a2_55454 = ({ double t114389 = ({ double t114388 = (num(get(K_55448, NM(154), SITE(75685))) * 0.7); (t114388 + (e_55453 * 0.19)); }); (t114389 + (0.3 * std::sin((e_55453 * 3.0)))); }); double R5_55455 = (7.0 + (1.6 * std::sin((e_55453 * 2.1))));
(void)({ const Value t114390 = K_55448; ({ const Value t114391[] = {c2_55452, ({ const Value t114392 = P15_55451; ({ const Value t114393[] = {Value((std::cos(a2_55454) * R5_55455))}; invoke(t114392, NM(114), SITE(75686), t114393, uint32_t(1)); }); }), ({ const Value t114394 = P15_55451; ({ const Value t114395[] = {Value((9.0 + (2.4 * std::sin(((a2_55454 * 1.02) + (e_55453 * 0.1))))))}; invoke(t114394, NM(271), SITE(75687), t114395, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_55451, NM(265), SITE(75688)))))), Value(({ double t114396 = (num(get(K_55448, NM(154), SITE(75689))) * 35.0); (t114396 + (e_55453 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t114390, NM(1521), SITE(75690), t114391, uint32_t(8)); }); });
}
} }
(void)({ const Value t114397 = get(T5_55450, NM(269), SITE(75691)); set(c2_55452, NM(179), t114397, SITE(75692)); t114397; });
(void)({ const double t114398 = 1.0; set(c2_55452, NM(183), Value(t114398), SITE(75693)); t114398; });
(void)({ const Value t114399 = c2_55452; invoke(t114399, NM(184), SITE(75694), nullptr, uint32_t(0)); });
return undefined;
}
// adcolumn 19566
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value K_55651 = c[0]; Value q2_55652 = c[1]; Value T5_55653 = c[2]; 
Value P15_55654 = f139(K_55651, T5_55653, undefined);
(void)({ const Value t114934 = T5_55653; ({ const Value t114935[] = {get(T5_55653, NM(7), SITE(76025)), get(T5_55653, NM(8), SITE(76026)), Value(1.0)}; invoke(t114934, NM(341), SITE(76027), t114935, uint32_t(3)); }); });
(void)({ const Value t114936 = P15_55654; ({ const Value t114937[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t114936, NM(285), SITE(76028), t114937, uint32_t(5)); }); });
{ double e_55655 = 0.0;
for (; (e_55655 < 5.0); (e_55655 = (e_55655 + 1.0))) {
(void)({ const Value t114939 = P15_55654; ({ const Value t114940[] = {Value(((-0.62) + (Jmod(e_55655, 2.0) * 0.6))), Value((0.35 + (double(i32(e_55655) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t114942 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t114942, Jmod(double(i32(num(({ double t114941 = e_55655; add(Value(t114941), get(q2_55652, NM(141), SITE(76029))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t114939, NM(113), SITE(76030), t114940, uint32_t(6)); }); });
} }
(void)({ const Value t114943 = P15_55654; ({ const Value t114944[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t114943, NM(275), SITE(76031), t114944, uint32_t(2)); }); });
if (truthy(({ const Value t114945[] = {K_55651}; call(G.out_781, undefined, t114945, uint32_t(1)); }))) {
(void)({ const Value t114946 = K_55651; ({ const Value t114947[] = {({ Obj* t114948 = object(2); copyInto(t114948, q2_55652); t114948->put(NM(78), add(get(q2_55652, NM(78), SITE(76032)), Value(3.0))); Value{t114948}; }), Value(26.0), Value(1.2), ({ const Value t114949 = K_55651; ({ const Value t114950[] = {get(q2_55652, NM(141), SITE(76033))}; invoke(t114949, NM(379), SITE(76034), t114950, uint32_t(1)); }); }), TX(841), null}; invoke(t114946, NM(1515), SITE(76035), t114947, uint32_t(6)); }); });
}
return undefined;
}
// lookout 19666
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value K_55710 = c[0]; Value q2_55711 = c[1]; Value T5_55712 = c[2]; 
Value P15_55713 = f139(K_55710, T5_55712, undefined);
(void)({ const Value t115100 = P15_55713; ({ const Value t115101[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t115100, NM(276), SITE(76149), t115101, uint32_t(3)); }); });
(void)({ const Value t115102 = P15_55713; ({ const Value t115103[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t115102, NM(113), SITE(76150), t115103, uint32_t(5)); }); });
(void)({ const Value t115104 = P15_55713; ({ const Value t115105[] = {({ Arr* t115106 = array(2); t115106->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t115106, ({ const Value t115107 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t115108[] = {Value(function(w8229, "", 1, {}, 2))}; invoke(t115107, NM(16), SITE(76151), t115108, uint32_t(1)); }); })); Value{t115106}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t115104, NM(276), SITE(76152), t115105, uint32_t(3)); }); });
(void)({ const Value t115109 = P15_55713; ({ const Value t115110[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t115109, NM(276), SITE(76153), t115110, uint32_t(3)); }); });
if (truthy(({ const Value t115111[] = {K_55710}; call(G.out_781, undefined, t115111, uint32_t(1)); }))) {
{ double e_55715 = 0.0;
for (; (e_55715 < 3.0); (e_55715 = (e_55715 + 1.0))) {
{
const Value t115116 = listOf(({ const Value t115113 = T5_55712; ({ const Value t115114[] = {Value(({ double t115115 = (num(get(q2_55711, NM(78), SITE(76154))) - 2.0); (t115115 + (e_55715 * 1.7)); }))}; invoke(t115113, NM(54), SITE(76155), t115114, uint32_t(1)); }); })); Value x_55716 = element(t115116, 0.0); Value y_55717 = element(t115116, 1.0);
(void)({ const Value t115117 = K_55710; ({ const Value t115118[] = {get(P15_55713, NM(160), SITE(76156)), x_55716, Value((num(y_55717) - (2.9 * num(get(T5_55712, NM(265), SITE(76157)))))), get(T5_55712, NM(265), SITE(76158)), ({ Obj* t115119 = object(8); copyInto(t115119, ({ const Value t115120 = K_55710; ({ const Value t115121[] = {({ Value t115122 = get(q2_55711, NM(141), SITE(76159)); add(t115122, Value(e_55715)); })}; invoke(t115120, NM(379), SITE(76160), t115121, uint32_t(1)); }); })); t115119->put(NM(92), ({ const Value t115123 = T5_55712; ({ const Value t115124[] = {({ Value t115125 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t115125, e_55715); })}; invoke(t115123, NM(182), SITE(76161), t115124, uint32_t(1)); }); })); t115119->put(NM(98), ({ const Value t115126 = T5_55712; ({ const Value t115127[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t115126, NM(182), SITE(76162), t115127, uint32_t(1)); }); })); t115119->put(NM(90), ({ const Value t115128 = T5_55712; ({ const Value t115129[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t115128, NM(182), SITE(76163), t115129, uint32_t(1)); }); })); t115119->put(NM(58), ((e_55715 == 1.0) ? TX(950) : ({ 0.0; undefined; }))); t115119->put(NM(145), Value((truthy(double(i32(e_55715) & i32(1.0))) ? 1.0 : (-1.0)))); t115119->put(NM(49), get(T5_55712, NM(269), SITE(76164))); t115119->put(NM(154), get(K_55710, NM(154), SITE(76165))); Value{t115119}; })}; invoke(t115117, NM(1523), SITE(76166), t115118, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t115130 = P15_55713; ({ const Value t115131[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t115130, NM(113), SITE(76167), t115131, uint32_t(5)); }); });
(void)({ const Value t115132 = P15_55713; ({ const Value t115133[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_55713, NM(269), SITE(76168)), Value(1.0)}; invoke(t115132, NM(276), SITE(76169), t115133, uint32_t(3)); }); });
return undefined;
}
// at2 21124
Value w8294(const Call& c) { (void)c;     Value C6_56004 = c[0]; Value u_56005 = c[1]; 
const Value t115752 = listOf(get(C6_56004, NM(160), SITE(76489))); Value c42_56006 = element(t115752, 0.0); Value c5_56007 = element(t115752, 1.0); Value c6_56008 = element(t115752, 2.0); Value c7_56009 = element(t115752, 3.0); Value T5_56010 = get(C6_56004, NM(562), SITE(76490));
return listed({Value((num(u_56005) * num(({ Value t115755 = get(C6_56004, NM(188), SITE(76491)); add(t115755, Value((num(u_56005) * ({ double t115754 = (num(get(C6_56004, NM(126), SITE(76492))) / 2.0); (t115754 + (num(u_56005) * ({ double t115753 = (num(get(C6_56004, NM(382), SITE(76493))) / 6.0); (t115753 + (num(u_56005) * num(add(c42_56006, Value((num(u_56005) * num(add(c5_56007, Value((num(u_56005) * num(add(c6_56008, Value((num(u_56005) * num(c7_56009))))))))))))))); }))); })))); })))), Value((num(({ Value t115761 = get(C6_56004, NM(188), SITE(76494)); add(t115761, Value((num(u_56005) * num(({ Value t115760 = get(C6_56004, NM(126), SITE(76495)); add(t115760, Value((num(u_56005) * ({ double t115759 = (num(get(C6_56004, NM(382), SITE(76496))) / 2.0); (t115759 + (num(u_56005) * ({ double t115758 = (4.0 * num(c42_56006)); (t115758 + (num(u_56005) * ({ double t115757 = (5.0 * num(c5_56007)); (t115757 + (num(u_56005) * ({ double t115756 = (6.0 * num(c6_56008)); (t115756 + ((num(u_56005) * 7.0) * num(c7_56009))); }))); }))); }))); })))); }))))); })) / num(T5_56010))), Value(((num(({ Value t115766 = get(C6_56004, NM(126), SITE(76497)); add(t115766, Value((num(u_56005) * num(({ Value t115765 = get(C6_56004, NM(382), SITE(76498)); add(t115765, Value((num(u_56005) * ({ double t115764 = (12.0 * num(c42_56006)); (t115764 + (num(u_56005) * ({ double t115763 = (20.0 * num(c5_56007)); (t115763 + (num(u_56005) * ({ double t115762 = (30.0 * num(c6_56008)); (t115762 + ((num(u_56005) * 42.0) * num(c7_56009))); }))); }))); })))); }))))); })) / num(T5_56010)) / num(T5_56010))), Value((((num(({ Value t115770 = get(C6_56004, NM(382), SITE(76499)); add(t115770, Value((num(u_56005) * ({ double t115769 = (24.0 * num(c42_56006)); (t115769 + (num(u_56005) * ({ double t115768 = (60.0 * num(c5_56007)); (t115768 + (num(u_56005) * ({ double t115767 = (120.0 * num(c6_56008)); (t115767 + ((num(u_56005) * 210.0) * num(c7_56009))); }))); }))); })))); })) / num(T5_56010)) / num(T5_56010)) / num(T5_56010)))});
}
// ease2 22374
Value w8346(const Call& c) { (void)c;     Value v_56175 = c[0]; 
(void)(v_56175 = (less(v_56175, Value(0.0), 0) ? Value(0.0) : (less(v_56175, Value(1.0), 1) ? Value(1.0) : v_56175)));
return Value(({ double t116046 = ({ Value t116045 = v_56175; (num(t116045) * num(v_56175)); }); (t116046 * (3.0 - (2.0 * num(v_56175)))); }));
}
// f3 26214
Value f8417(Value r_56505, double e_56506, Box* l_56501, double t_56503, Value R5_56498) { 
return ({ const Value t116649 = l_56501->v; ({ const Value t116650[] = {listed({Value((num(r_56505) * std::cos((t_56503 + (e_56506 / num(R5_56498)))))), Value((num(r_56505) * std::sin((t_56503 + (e_56506 / num(R5_56498))))))})}; invoke(t116649, NM(2), SITE(76880), t116650, uint32_t(1)); }); });
}
// function 26319
Value w8426(const Call& c) { (void)c;     Value a2_56524 = c[0]; 
return listed({Value((num(get(a2_56524, NM(7), SITE(76946))) * 100.0)), Value((num(get(a2_56524, NM(8), SITE(76947))) * 100.0)), Value((num(get(a2_56524, NM(227), SITE(76948))) * 100.0))});
}
// rubyOf 26329
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56542 = c[0]; Value b_56543 = c[1]; 
return ({ const Value t116742 = G.RUBY_976; const Value t116743 = add(q2_56542, b_56543); Value t116741 = element(t116742, t116743); if (t116741.none()) { t116741 = add(TX(533), ({ const Value t116749 = ({ const Value t116747 = ({ Arr* t116744 = array(2); spread(t116744, ({ const Value t116745 = listed({q2_56542, b_56543}); ({ const Value t116746[] = {Value(function(w8436, "", 1, {}, 2))}; invoke(t116745, NM(16), SITE(76975), t116746, uint32_t(1)); }); })); t116744->push(Value(1.0)); const Value t116744r = call(G.ruby_931, undefined, t116744->a, uint32_t(t116744->n)); keep(t116744); t116744r; }); ({ const Value t116748[] = {Value(function(w8438, "", 1, {}, 2))}; invoke(t116747, NM(16), SITE(76976), t116748, uint32_t(1)); }); }); ({ const Value t116750[] = {TX(2)}; invoke(t116749, NM(17), SITE(76977), t116750, uint32_t(1)); }); })); put(t116742, t116743, t116741); } t116741; });
}
// function 26343
Value w8441(const Call& c) { (void)c;     Value a2_56556 = c[0]; Value b2_56557 = c[1]; 
return add(a2_56556, element(b2_56557, 0.0));
}
// hunt 29487
Value w8562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56939 = c[0]; Value v_56940 = c[1]; Value here3_56941 = c[2]; Value st4_56942 = c[3]; 
Value T5_56943 = get(self, NM(562), SITE(77844)); Value Q6_56944 = get(T5_56943, NM(562), SITE(77845)); Value P15_56945 = get(Q6_56944, NM(2773), SITE(77846)); Value S37_56946 = get(Q6_56944, NM(2798), SITE(77847)); Value e_56947 = ({ const Value t117774 = self; ({ const Value t117775[] = {S37_56946}; invoke(t117774, NM(1072), SITE(77848), t117775, uint32_t(1)); }); }); Value k0_56948 = element(e_56947, 0.0);
if ((equal(k0_56948, Value(12.0)) || equal(k0_56948, Value(1.0)))) {
return Value(false);
}
double top3_56949 = ((({ Value t117776 = get(P15_56945, NM(13), SITE(77849)); Jmin(num(t117776), num(element(element(G.CAN_1067, k0_56948), 1.0))); }) / 3.6) * 0.97); double lim9_56950 = (num(get(here3_56941, NM(497), SITE(77850))) / 3.6); Value moto2_56951 = get(T5_56943, NM(629), SITE(77851)); bool ours3_56952 = (({ Value t117778 = ({ const Value t117777 = self; invoke(t117777, NM(1305), SITE(77852), nullptr, uint32_t(0)); }); less(t117778, get(get(Q6_56944, NM(2789), SITE(77853)), NM(529), SITE(77854)), 1); }) && less(add(v_56940, Value(15.0)), Value(top3_56949), 0)); double base10_56953 = (truthy(moto2_56951) ? ({ double t117782 = ({ const double t117779 = lim9_56950; truthy(t117779) ? t117779 : 47.0; }); (t117782 * num(({ const Value t117780 = self; ({ const Value t117781[] = {Value(1.42), Value(1.62)}; invoke(t117780, NM(458), SITE(77855), t117781, uint32_t(2)); }); }))); }) : ({ Value t117787 = ({ const Value t117783 = T5_56943; ({ const Value t117784[] = {here3_56941}; invoke(t117783, NM(512), SITE(77856), t117784, uint32_t(1)); }); }); (num(t117787) * num(({ const Value t117785 = self; ({ const Value t117786[] = {Value(1.45), Value(1.6)}; invoke(t117785, NM(458), SITE(77857), t117786, uint32_t(2)); }); }))); })); Value V5_56954 = ({ const Value t117788[] = {Value((ours3_56952 ? Jmax(base10_56953, num(add(v_56940, ({ const Value t117789 = self; ({ const Value t117790[] = {Value(14.0), Value(20.0)}; invoke(t117789, NM(458), SITE(77858), t117790, uint32_t(2)); }); })))) : base10_56953)), Value(30.0), Value(top3_56949)}; call(G.clamp4_256, undefined, t117788, uint32_t(3)); }); double dir_56955 = (ours3_56952 ? 1.0 : (-1.0));
Value D10_56956 = (ours3_56952 ? ({ const Value t117791[] = {Value(((num(V5_56954) - num(v_56940)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_256, undefined, t117791, uint32_t(3)); }) : ({ const Value t117792[] = {Value((num(add(V5_56954, v_56940)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_256, undefined, t117792, uint32_t(3)); })); Value at15_56957 = (ours3_56952 ? Value((num(s2_56939) - num(D10_56956))) : add(s2_56939, D10_56956)); double n3_56958 = (({ Value t117795 = ({ const Value t117793 = self; invoke(t117793, NM(1305), SITE(77859), nullptr, uint32_t(0)); }); less(t117795, ({ const Value t117794 = get(P15_56945, NM(529), SITE(77860)); !t117794.none() ? t117794 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_56959 = listed({Value(0.0), ({ const Value t117796 = self; ({ const Value t117797[] = {Value(30.0), Value(42.0)}; invoke(t117796, NM(458), SITE(77861), t117797, uint32_t(2)); }); })});
(void)({ const Value t117798 = gaps_56959; ({ const Value t117799[] = {({ Value t117802 = element(gaps_56959, 1.0); add(t117802, ({ const Value t117800 = self; ({ const Value t117801[] = {Value(24.0), Value(34.0)}; invoke(t117800, NM(458), SITE(77862), t117801, uint32_t(2)); }); })); })}; invoke(t117798, NM(2), SITE(77863), t117799, uint32_t(1)); }); });
{ double i_56964 = (num(lengthOf(get(T5_56943, NM(204), SITE(77864)), SITE(77865))) - 1.0);
for (; (i_56964 >= 0.0); (i_56964 = (i_56964 - 1.0))) {
{
Value o_56965 = ({ Value t117804 = get(T5_56943, NM(204), SITE(77866)); element(t117804, i_56964); }); double x_56966 = (num(get(o_56965, NM(78), SITE(77867))) - num(s2_56939));
if ((!truthy(get(o_56965, NM(765), SITE(77868))) && (((equal(get(o_56965, NM(145), SITE(77869)), Value(dir_56955)) && (std::fabs(x_56966) > 130.0)) && ((std::fabs((num(get(o_56965, NM(78), SITE(77870))) - num(at15_56957))) < 190.0) || (!ours3_56952 && !truthy(moto2_56951)))) || (((!truthy(moto2_56951) && ours3_56952) && less(get(o_56965, NM(145), SITE(77871)), Value(0.0), 0)) && (x_56966 > 200.0))))) {
(void)({ const Value t117805 = get(T5_56943, NM(204), SITE(77872)); ({ const Value t117806[] = {Value(i_56964), Value(1.0)}; invoke(t117805, NM(344), SITE(77873), t117806, uint32_t(2)); }); });
}
}
} }
Value L3_56960 = Value(array());
Value a2_56962 = f8563(k0_56948, at15_56957, Value(function(w8565, "", 1, {k0_56948, e_56947, S37_56946, self}, 2)), T5_56943, dir_56955, moto2_56951, st4_56942, L3_56960, V5_56954);
bool ok2_56963 = !!truthy(a2_56962);
{ double i_56973 = 1.0;
for (; (ok2_56963 && (i_56973 <= n3_56958)); (i_56973 = (i_56973 + 1.0))) {
(void)(ok2_56963 = !!truthy(({ Value t117809 = element(({ Value t117808 = get(P15_56945, NM(1431), SITE(77874)); element(t117808, (i_56973 - 1.0)); }), 0.0); double t117810 = (num(at15_56957) - (dir_56955 * num(element(gaps_56959, i_56973)))); f8563(t117809, Value(t117810), Value(function(w8566, "", 1, {P15_56945, self}, 2)), T5_56943, dir_56955, moto2_56951, st4_56942, L3_56960, V5_56954); })));
} }
if (!ok2_56963) {
{
for (Walk t117811(L3_56960); t117811.next();) { Value o_56975 = t117811.now();
(void)({ const Value t117812 = get(T5_56943, NM(204), SITE(77875)); ({ const Value t117813[] = {({ const Value t117814 = get(T5_56943, NM(204), SITE(77876)); ({ const Value t117815[] = {o_56975}; invoke(t117814, NM(383), SITE(77877), t117815, uint32_t(1)); }); }), Value(1.0)}; invoke(t117812, NM(344), SITE(77878), t117813, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t117816 = made(SHAPE(1397), {L3_56960, Value(dir_56955), V5_56954, Value(top3_56949), Value(0.0), Value(0.0)}); set(self, NM(2789), t117816, SITE(77879)); t117816; });
({ const Value t117817 = get(self, NM(1888), SITE(77880)); const Value t117819 = get(t117817, NM(2789), SITE(77881)); const double t117820 = (num(t117819) + 1.0); set(t117817, NM(2789), Value(t117820), SITE(77882)); t117820; });
return Value(true);
}
// function 29645
Value w8582(const Call& c) { (void)c;   const Value S37_57034 = c.fn->held_()[0]; const Value T5_57031 = c.fn->held_()[1];  Value o_57042 = c[0]; 
return ({ const Value t118071 = ({ const Value t118068 = ({ const Value t118065 = get(o_57042, NM(1048), SITE(78141)); !truthy(t118065) ? t118065 : Value(!truthy(get(o_57042, NM(553), SITE(78142)))); }); !truthy(t118068) ? t118068 : Value(!truthy(({ const Value t118066 = S37_57034; ({ const Value t118067[] = {o_57042}; invoke(t118066, NM(58), SITE(78143), t118067, uint32_t(1)); }); }))); }); !truthy(t118071) ? t118071 : Value(({ double t118070 = std::fabs(({ Value t118069 = get(o_57042, NM(78), SITE(78144)); (num(t118069) - num(get(T5_57031, NM(78), SITE(78145)))); })); (t118070 < f8581(o_57042)); })); });
}
// every 29726
Value w8598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_57085 = c[0]; Value t118159 = c[1]; if (t118159.undef()) t118159 = Value(1.0); Value k_57086 = t118159; 
Value share9_57087 = ({ const Value t118160[] = {({ const Value t118161 = get(st4_57085, NM(61), SITE(78227)); !t118161.none() ? t118161 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_256, undefined, t118160, uint32_t(3)); }); double m3_57088 = (((60.0 * num(({ Value t118164 = G.EVERY2_1113; element(t118164, ({ const Value t118162[] = {Value(Jround(num(({ const Value t118163 = get(st4_57085, NM(449), SITE(78228)); !t118163.none() ? t118163 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_256, undefined, t118162, uint32_t(3)); })); }))) * num(k_57086)) / num(share9_57087));
return Value((m3_57088 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t118165 = self; invoke(t118165, NM(1305), SITE(78229), nullptr, uint32_t(0)); }))))))))));
}
// step 31880
Value w8801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_58215 = c[0]; 
if (truthy(({ const Value t121171 = get(st4_58215, NM(706), SITE(81341)); truthy(t121171) ? t121171 : Value((std::fabs(({ Value t121170 = get(st4_58215, NM(78), SITE(81342)); (num(t121170) - num(get(self, NM(78), SITE(81343)))); })) > 400.0)); }))) {
(void)({ const bool t121172 = false; set(self, NM(1799), Value(t121172), SITE(81344)); t121172; });
} else {
if (truthy(({ const Value t121174 = ({ const Value t121173 = get(get(self, NM(681), SITE(81345)), NM(132), SITE(81346)); !truthy(t121173) ? t121173 : Value(!truthy(get(st4_58215, NM(681), SITE(81347)))); }); !truthy(t121174) ? t121174 : Value(!equal(get(get(self, NM(681), SITE(81348)), NM(164), SITE(81349)), null)); }))) {
(void)({ const bool t121175 = true; set(self, NM(1799), Value(t121175), SITE(81350)); t121175; });
} else {
if (truthy(({ const Value t121178 = ({ const Value t121176 = get(self, NM(1799), SITE(81351)); !truthy(t121176) ? t121176 : Value(equal(get(get(self, NM(681), SITE(81352)), NM(164), SITE(81353)), null)); }); !truthy(t121178) ? t121178 : Value(({ Value t121177 = get(self, NM(581), SITE(81354)); less(t121177, Value((num(get(self, NM(1432), SITE(81355))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t121179 = false; set(self, NM(1799), Value(t121179), SITE(81356)); t121179; });
(void)({ const bool t121180 = ((!truthy(get(self, NM(1075), SITE(81357))) && less(get(get(self, NM(681), SITE(81358)), NM(204), SITE(81359)), Value(0.0), 1)) && less(get(self, NM(1432), SITE(81360)), Value(1.0), 1)); set(self, NM(12), Value(t121180), SITE(81361)); t121180; });
(void)({ const double t121181 = 0.0; set(self, NM(1062), Value(t121181), SITE(81362)); t121181; });
(void)({ const double t121182 = 0.0; set(self, NM(1058), Value(t121182), SITE(81363)); t121182; });
}
}
}
}
(void)({ Value t121185 = get(self, NM(681), SITE(81366)); ({ const Value t121184 = ({ const bool t121183 = !!truthy(get(st4_58215, NM(681), SITE(81364))); t121183 ? Value(t121183) : get(self, NM(1799), SITE(81365)); }); set(t121185, NM(132), t121184, SITE(81367)); t121184; }); });
(void)({ const Value t121189 = ({ const Value t121188 = get(st4_58215, NM(1436), SITE(81368)); truthy(t121188) ? t121188 : (((((less(get(self, NM(1161), SITE(81370)), Value(0.0), 1) && less(get(self, NM(564), SITE(81371)), Value(0.6), 1)) && !truthy(get(get(self, NM(681), SITE(81372)), NM(132), SITE(81373)))) && ({ Value t121186 = get(st4_58215, NM(188), SITE(81374)); less(t121186, Value((num(get(self, NM(1161), SITE(81375))) * 0.6)), 1); })) && (({ Value t121187 = get(st4_58215, NM(154), SITE(81376)); (num(t121187) - num(get(self, NM(2851), SITE(81377)))); }) < 6.0)) ? get(self, NM(1161), SITE(81369)) : Value(0.0)); }); set(self, NM(1161), t121189, SITE(81378)); t121189; });
if (truthy(get(st4_58215, NM(1436), SITE(81379)))) {
(void)({ const Value t121190 = get(st4_58215, NM(154), SITE(81380)); set(self, NM(2851), t121190, SITE(81381)); t121190; });
}
const Value t121191 = st4_58215; needObject(t121191); Value s2_58216 = get(t121191, NM(78), SITE(81382)); Value v_58217 = get(t121191, NM(188), SITE(81383)); Value time_58218 = get(t121191, NM(154), SITE(81384)); Value w_58219 = get(self, NM(4), SITE(81385)); double a2_58220 = std::fabs(num(v_58217)); Value R5_58221 = add(({ const Value t121193 = ({ const Value t121192 = get(st4_58215, NM(363), SITE(81386)); truthy(t121192) ? t121192 : Value(260.0); }); set(self, NM(363), t121193, SITE(81387)); t121193; }), Value((a2_58220 * 2.5))); double back5_58222 = (170.0 + a2_58220);
double dt_58223 = (equal(get(self, NM(154), SITE(81389)), null) ? 9.0 : (num(time_58218) - num(get(self, NM(154), SITE(81388)))));
(void)({ const Value t121194 = get(st4_58215, NM(224), SITE(81390)); set(self, NM(224), t121194, SITE(81391)); t121194; });
Value t__58224 = ({ const Value t121195 = get(st4_58215, NM(153), SITE(81392)); !t121195.none() ? t121195 : Value(12.0); });
(void)({ const Value t121198 = ({ Obj* t121196 = object(7); t121196->put(NM(358), Value(0.0)); t121196->put(NM(1438), Value(false)); copyInto(t121196, get(st4_58215, NM(577), SITE(81393))); t121196->put(NM(224), get(st4_58215, NM(224), SITE(81394))); t121196->put(NM(133), Value(Jmod((Jmod(num(t__58224), 24.0) + 24.0), 24.0))); t121196->put(NM(359), Value((Jmod((Jmod((num(({ Value t121197 = get(w_58219, NM(377), SITE(81395)); add(t121197, Value(std::floor((num(t__58224) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t121196->put(NM(520), Value(0.0)); Value{t121196}; }); set(self, NM(577), t121198, SITE(81396)); t121198; });
(void)({ const Value t121199 = get(st4_58215, NM(1433), SITE(81397)); set(self, NM(1433), t121199, SITE(81398)); t121199; });
(void)({ const Value t121201 = ({ const Value t121200 = get(st4_58215, NM(59), SITE(81399)); truthy(t121200) ? t121200 : Value(4.6); }); set(self, NM(59), t121201, SITE(81400)); t121201; });
bool jump_58225 = (std::fabs(({ double t121202 = (num(s2_58216) - num(get(self, NM(78), SITE(81401)))); (t121202 - (num(v_58217) * dt_58223)); })) > (25.0 + (a2_58220 * 1.3)));
(void)({ const Value t121203 = time_58218; set(self, NM(154), t121203, SITE(81402)); t121203; });
Value here3_58226 = ({ const Value t121204 = w_58219; ({ const Value t121205[] = {s2_58216, ({ const Value t121206 = get(st4_58215, NM(153), SITE(81403)); truthy(t121206) ? t121206 : Value(0.0); })}; invoke(t121204, NM(54), SITE(81404), t121205, uint32_t(2)); }); });
(void)({ Value t121208 = get(self, NM(577), SITE(81406)); ({ const Value t121207 = get(here3_58226, NM(134), SITE(81405)); set(t121208, NM(520), t121207, SITE(81407)); t121207; }); });
bool moto2_58227 = ({ const bool t121209 = equal(get(here3_58226, NM(439), SITE(81408)), TX(206)); set(self, NM(629), Value(t121209), SITE(81409)); t121209; });
(void)({ const Value t121212 = ({ const Value t121210 = w_58219; ({ const Value t121211[] = {s2_58216}; invoke(t121210, NM(147), SITE(81410), t121211, uint32_t(1)); }); }); set(self, NM(496), t121212, SITE(81411)); t121212; });
(void)({ const Value t121214 = ({ const Value t121213[] = {get(self, NM(496), SITE(81412)), Value(1.0)}; call(G.lanesOf_276, undefined, t121213, uint32_t(2)); }); set(self, NM(1432), t121214, SITE(81413)); t121214; });
(void)({ const Value t121215 = get(get(self, NM(681), SITE(81414)), NM(766), SITE(81415)); ({ const Value t121216[] = {here3_58226, get(get(self, NM(577), SITE(81416)), NM(358), SITE(81417)), ({ Value t121218; t121218 = ({ const Value t121219 = w_58219; const Value t121220 = get(t121219, NM(67), SITE(81418)); if (t121220.none()) goto L121217; ({ const Value t121221[] = {s2_58216}; call(t121220, t121219, t121221, uint32_t(1)); }); }); L121217: t121218; })}; invoke(t121215, NM(2051), SITE(81419), t121216, uint32_t(3)); }); });
double busy3_58228 = ({ double t121230 = ({ Value t121225 = ({ const Value t121222 = get(st4_58215, NM(61), SITE(81420)); !t121222.none() ? t121222 : Value(1.0); }); (num(t121225) * num(({ const Value t121224 = get(({ Value t121223 = get(get(w_58219, NM(79), SITE(81421)), NM(419), SITE(81422)); element(t121223, get(here3_58226, NM(404), SITE(81423))); }), NM(61), SITE(81424)); !t121224.none() ? t121224 : Value(1.0); }))); }); (t121230 * num(({ const Value t121226[] = {Value(1.0), ({ const Value t121229 = get(get(self, NM(562), SITE(81425)), NM(352), SITE(81426)); !t121229.none() ? t121229 : Value(Jmin(0.95, (num(({ const Value t121227 = self; ({ const Value t121228[] = {get(st4_58215, NM(153), SITE(81427))}; invoke(t121227, NM(352), SITE(81428), t121228, uint32_t(1)); }); })) * (moto2_58227 ? 1.0 : 1.4)))); }), get(st4_58215, NM(224), SITE(81429))}; call(G.mix3_257, undefined, t121226, uint32_t(3)); }))); }); double flow2_58229 = ((num(({ const Value t121232 = ({ Value t121231 = get(get(self, NM(562), SITE(81430)), NM(2876), SITE(81431)); element(t121231, get(here3_58226, NM(439), SITE(81432))); }); truthy(t121232) ? t121232 : Value(150.0); })) / 3600.0) * busy3_58228);
(void)({ const double t121233 = busy3_58228; set(self, NM(1067), Value(t121233), SITE(81433)); t121233; });
(void)({ const double t121235 = Jmax(0.0, num(({ const Value t121234 = get(st4_58215, NM(272), SITE(81434)); truthy(t121234) ? t121234 : Value(0.0); }))); set(self, NM(272), Value(t121235), SITE(81435)); t121235; });
Value lamps3_58230 = get(st4_58215, NM(288), SITE(81436));
(void)({ const bool t121236 = (((!!truthy(lamps3_58230) && !(less(get(lamps3_58230, NM(479), SITE(81437)), Value(0.05), 1) || less(get(lamps3_58230, NM(455), SITE(81438)), Value(0.05), 1))) && (less(get(st4_58215, NM(224), SITE(81439)), Value(0.35), 1) || !!truthy(get(here3_58226, NM(482), SITE(81440))))) && !truthy(get(st4_58215, NM(706), SITE(81441)))); set(self, NM(2763), Value(t121236), SITE(81442)); t121236; });
(void)({ const bool t121237 = (equal(get(st4_58215, NM(1434), SITE(81443)), Value(false)) && !truthy(get(st4_58215, NM(706), SITE(81444)))); set(self, NM(2210), Value(t121237), SITE(81445)); t121237; });
(void)({ const Value t121239 = (((a2_58220 < 3.0) && (dt_58223 < 2.0)) ? ({ Value t121238 = get(self, NM(1941), SITE(81446)); add(t121238, Value(Jmax(0.0, dt_58223))); }) : Value(0.0)); set(self, NM(1941), t121239, SITE(81447)); t121239; });
if (truthy(lamps3_58230)) {
{
if (((less(get(lamps3_58230, NM(455), SITE(81448)), Value(0.3), 1) && less(get(self, NM(455), SITE(81449)), Value(0.3), 2)) && !truthy(get(st4_58215, NM(706), SITE(81450))))) {
(void)({ const Value t121240 = get(self, NM(1370), SITE(81451)); invoke(t121240, NM(672), SITE(81452), nullptr, uint32_t(0)); });
}
(void)({ const Value t121242 = ({ const Value t121241 = get(lamps3_58230, NM(455), SITE(81453)); truthy(t121241) ? t121241 : Value(0.0); }); set(self, NM(455), t121242, SITE(81454)); t121242; });
}
}
if ((((dt_58223 < 0.0) || (dt_58223 > 2.0)) || jump_58225)) {
{
(void)({ const double t121243 = 0.0; set(get(self, NM(204), SITE(81455)), NM(55), Value(t121243), SITE(81456)); t121243; });
(void)({ const double t121244 = Jmod(((std::fabs(Jround(num(s2_58216))) * 7.0) + Jround(num(time_58218))), 100000.0); set(self, NM(146), Value(t121244), SITE(81457)); t121244; });
(void)(dt_58223 = 0.0);
(void)({ const Value t121246 = ({ const Value t121245 = v_58217; set(self, NM(188), t121245, SITE(81458)); t121245; }); set(self, NM(698), t121246, SITE(81459)); t121246; });
(void)({ const Value t121247 = get(self, NM(765), SITE(81460)); invoke(t121247, NM(1313), SITE(81461), nullptr, uint32_t(0)); });
(void)({ const Value t121248 = get(self, NM(981), SITE(81462)); invoke(t121248, NM(1313), SITE(81463), nullptr, uint32_t(0)); });
(void)({ const Value t121249 = get(self, NM(1120), SITE(81464)); invoke(t121249, NM(1313), SITE(81465), nullptr, uint32_t(0)); });
(void)({ const Value t121250 = get(self, NM(1956), SITE(81466)); invoke(t121250, NM(1313), SITE(81467), nullptr, uint32_t(0)); });
(void)({ const Value t121251 = get(self, NM(681), SITE(81468)); invoke(t121251, NM(1313), SITE(81469), nullptr, uint32_t(0)); });
(void)({ const Value t121252 = get(self, NM(15), SITE(81470)); invoke(t121252, NM(1313), SITE(81471), nullptr, uint32_t(0)); });
(void)({ const double t121253 = 0.0; set(self, NM(1089), Value(t121253), SITE(81472)); t121253; });
(void)({ const bool t121254 = false; set(self, NM(1799), Value(t121254), SITE(81473)); t121254; });
(void)({ Value t121256 = get(self, NM(681), SITE(81475)); ({ const bool t121255 = !!truthy(get(st4_58215, NM(681), SITE(81474))); set(t121256, NM(132), Value(t121255), SITE(81476)); t121255; }); });
(void)({ const double t121259 = ({ const double t121258 = ({ const double t121257 = 0.0; set(self, NM(1500), Value(t121257), SITE(81477)); t121257; }); set(self, NM(564), Value(t121258), SITE(81478)); t121258; }); set(self, NM(581), Value(t121259), SITE(81479)); t121259; });
(void)({ const double t121260 = 99.0; set(self, NM(2675), Value(t121260), SITE(81480)); t121260; });
double q0_58231 = (num(v_58217) * 8.0); Value per_58232 = ({ const Value t121261 = self; ({ const Value t121262[] = {here3_58226}; invoke(t121261, NM(2022), SITE(81481), t121262, uint32_t(1)); }); });
(void)({ const double t121263 = (num(s2_58216) - q0_58231); set(self, NM(78), Value(t121263), SITE(81482)); t121263; });
(void)({ const bool t121264 = (a2_58220 < 0.5); set(self, NM(115), Value(t121264), SITE(81483)); t121264; });
if (truthy(({ const Value t121265 = get(self, NM(115), SITE(81484)); !truthy(t121265) ? t121265 : Value(!truthy(get(st4_58215, NM(706), SITE(81485)))); }))) {
{
(void)({ const bool t121266 = equal(get(st4_58215, NM(57), SITE(81486)), Value(15.0)); set(self, NM(755), Value(t121266), SITE(81487)); t121266; });
Value I2_58235 = ({ const Value t121267 = self; ({ const Value t121268[] = {s2_58216, v_58217}; invoke(t121267, NM(1901), SITE(81488), t121268, uint32_t(2)); }); });
(void)({ const double t121273 = ({ const double t121272 = ({ Value t121271 = ({ const Value t121269 = self; ({ const Value t121270[] = {self}; invoke(t121269, NM(446), SITE(81489), t121270, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t121271)), num((truthy(I2_58235) ? element(I2_58235, 0.0) : Value((-1.0))))); }); set(self, NM(564), Value(t121272), SITE(81490)); t121272; }); set(self, NM(581), Value(t121273), SITE(81491)); t121273; });
}
}
if (truthy(flow2_58229)) {
{
for (Walk t121274(listed({Value((-1.0)), Value(1.0)})); t121274.next();) { Value dir_58236 = t121274.now();
{ double q2_58237 = ({ double t121276 = (num(s2_58216) - 130.0); (t121276 - (less(dir_58236, Value(0.0), 0) ? 0.0 : q0_58231)); });
for (; ({ double t121278 = q2_58237; less(Value(t121278), ({ Value t121277 = add(add(s2_58216, get(self, NM(363), SITE(81492))), Value(40.0)); add(t121277, Value((less(dir_58236, Value(0.0), 0) ? (num(per_58232) * 8.0) : 0.0))); }), 0); }); (void)(q2_58237 = (q2_58237 + 14.0))) {
if (({ Value t121280 = ({ const Value t121279 = self; invoke(t121279, NM(1305), SITE(81493), nullptr, uint32_t(0)); }); less(t121280, Value(((flow2_58229 / num(per_58232)) * 14.0)), 0); })) {
(void)({ const Value t121281 = self; ({ const Value t121282[] = {Value(q2_58237), dir_58236, ({ const Value t121283 = w_58219; ({ const Value t121284[] = {Value(q2_58237), Value(0.0)}; invoke(t121283, NM(54), SITE(81494), t121284, uint32_t(2)); }); }), Value(0.0), get(st4_58215, NM(1433), SITE(81495))}; invoke(t121281, NM(241), SITE(81496), t121282, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_58238 = (num(lengthOf(get(self, NM(204), SITE(81497)), SITE(81498))) - 1.0);
for (; (i_58238 >= 0.0); (i_58238 = (i_58238 - 1.0))) {
if ((less(get(({ Value t121286 = get(self, NM(204), SITE(81499)); element(t121286, i_58238); }), NM(145), SITE(81500)), Value(0.0), 1) && (std::fabs(({ Value t121288 = get(({ Value t121287 = get(self, NM(204), SITE(81501)); element(t121287, i_58238); }), NM(78), SITE(81502)); (num(t121288) - num(get(self, NM(78), SITE(81503)))); })) < 16.0))) {
(void)({ const Value t121289 = get(self, NM(204), SITE(81504)); ({ const Value t121290[] = {Value(i_58238), Value(1.0)}; invoke(t121289, NM(344), SITE(81505), t121290, uint32_t(2)); }); });
}
} }
Value calm2_58233 = lengthOf(get(self, NM(1373), SITE(81506)), SITE(81507)); Value quiet4_58234 = get(get(self, NM(1370), SITE(81508)), NM(2181), SITE(81509));
(void)({ const double t121291 = 1000000000000.0; set(get(self, NM(1370), SITE(81510)), NM(2181), Value(t121291), SITE(81511)); t121291; });
{ double t_58239 = 8.0;
for (; (t_58239 > 0.000001); (void)(t_58239 = (t_58239 - 0.05))) {
(void)({ const Value t121293 = self; ({ const Value t121294[] = {Value(0.05), Value((num(s2_58216) - (num(v_58217) * Jmax(0.0, (t_58239 - 0.05))))), v_58217, here3_58226, Value(moto2_58227), Value(0.0), R5_58221, Value(back5_58222), st4_58215, Value(true)}; invoke(t121293, NM(2478), SITE(81512), t121294, uint32_t(10)); }); });
} }
(void)({ const Value t121295 = quiet4_58234; set(get(self, NM(1370), SITE(81513)), NM(2181), t121295, SITE(81514)); t121295; });
(void)({ Value t121297 = get(self, NM(1373), SITE(81517)); ({ const double t121296 = Jmin(num(calm2_58233), num(lengthOf(get(self, NM(1373), SITE(81515)), SITE(81516)))); set(t121297, NM(55), Value(t121296), SITE(81518)); t121296; }); });
}
}
if ((dt_58223 > 0.0)) {
(void)({ const Value t121305 = ({ Value t121304 = ({ const Value t121298 = get(self, NM(1089), SITE(81519)); truthy(t121298) ? t121298 : Value(0.0); }); add(t121304, Value(({ double t121303 = ({ Value t121302 = ({ const Value t121299[] = {Value(({ double t121300 = (num(v_58217) - num(get(self, NM(698), SITE(81520)))); (t121300 / dt_58223); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_256, undefined, t121299, uint32_t(3)); }); (num(t121302) - num(({ const Value t121301 = get(self, NM(1089), SITE(81521)); truthy(t121301) ? t121301 : Value(0.0); }))); }); (t121303 * Jmin(1.0, (dt_58223 * 4.0))); }))); }); set(self, NM(1089), t121305, SITE(81522)); t121305; });
}
{ double left_58240 = Jmin(dt_58223, 1.0);
for (; (left_58240 > 0.0); (void)(left_58240 = (left_58240 - 0.05))) {
(void)({ const Value t121307 = self; ({ const Value t121308[] = {Value(Jmin(0.05, left_58240)), Value((num(s2_58216) - (num(v_58217) * Jmax(0.0, (left_58240 - 0.05))))), v_58217, here3_58226, Value(moto2_58227), Value(flow2_58229), R5_58221, Value(back5_58222), st4_58215}; invoke(t121307, NM(2478), SITE(81523), t121308, uint32_t(9)); }); });
} }
(void)({ const Value t121309 = get(self, NM(1956), SITE(81524)); ({ const Value t121310[] = {Value(Jmin(dt_58223, 1.0)), s2_58216, v_58217, R5_58221, Value(back5_58222)}; invoke(t121309, NM(424), SITE(81525), t121310, uint32_t(5)); }); });
(void)({ const Value t121311 = s2_58216; set(self, NM(78), t121311, SITE(81526)); t121311; });
(void)({ const Value t121312 = v_58217; set(self, NM(188), t121312, SITE(81527)); t121312; });
(void)({ const Value t121313 = v_58217; set(self, NM(698), t121313, SITE(81528)); t121313; });
(void)({ const Value t121314 = get(self, NM(765), SITE(81529)); ({ const Value t121315[] = {st4_58215}; invoke(t121314, NM(2047), SITE(81530), t121315, uint32_t(1)); }); });
return self;
}
// shrug 33183
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value t_58649 = c[0]; 
Value a2_58650 = ({ const Value t122714[] = {t_58649, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1203, undefined, t122714, uint32_t(4)); });
return made(SHAPE(1444), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_58650))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_58650))))}), Value(0.05)});
}
// fill 33203
Value w8909(const Call& c) { Globals& G = *now_; (void)c;     Value t_58661 = c[0]; 
return made(SHAPE(1468), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t122728[] = {Value((num(t_58661) * 0.5))}; call(G.sin2_1192, undefined, t122728, uint32_t(1)); }))))});
}
// shake 33214
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value t_58670 = c[0]; 
return made(SHAPE(646), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t122739[] = {Value((num(t_58670) * 9.0))}; call(G.sin2_1192, undefined, t122739, uint32_t(1)); })))))}), G.E_1206, Value(0.05)});
}
// knees 33238
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value t_58687 = c[0]; 
return made(SHAPE(1475), {Value((0.74 + (0.1 * num(({ const Value t122767[] = {Value((num(t_58687) * 2.4))}; call(G.sin2_1192, undefined, t122767, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// function 36102
Value w8990(const Call& c) { Globals& G = *now_; (void)c;   const Value b_58876 = c.fn->held_()[0]; const Value k_58877 = c.fn->held_()[1];  Value p_58878 = c[0]; Value i_58879 = c[1]; 
return listed({({ const Value t123066[] = {element(p_58878, 0.0), element(element(b_58876, i_58879), 0.0), k_58877}; call(G.mix3_257, undefined, t123066, uint32_t(3)); }), ({ const Value t123067[] = {element(p_58878, 1.0), element(element(b_58876, i_58879), 1.0), k_58877}; call(G.mix3_257, undefined, t123067, uint32_t(3)); })});
}
// function 37448
Value w9051(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59140 = c.fn->held_()[0]; const Value X_59133 = c.fn->held_()[1]; const Value R5_59136 = c.fn->held_()[2];  Value d_59141 = c[0]; 
return Value(({ double t123567 = std::fabs(((({ Value t123566 = get(i_59140, NM(78), SITE(83553)); (num(t123566) - num(get(G.STOP_813, NM(131), SITE(83554)))); }) - num(d_59141)) - num(X_59133))); less(Value(t123567), add(R5_59136, Value(8.0)), 0); }));
}
// kiosk 38507
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value K_59522 = c[0]; Value i_59523 = c[1]; Value B13_59524 = c[2]; Value T5_59525 = c[3]; 
Value P15_59526 = get(T5_59525, NM(794), SITE(84321)); const Value t124646 = K_59522; needObject(t124646); Value L3_59527 = get(t124646, NM(192), SITE(84322)); Value tile_59528 = (truthy(double(i32(num(get(i_59523, NM(137), SITE(84323)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_59529 = ({ Value t124647 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t124647, Jmod(num(get(i_59523, NM(137), SITE(84324))), 3.0)); }); Value green4_59530 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t124648 = B13_59524; ({ const Value t124649[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t124650[] = {ochre_59529}; call(P15_59526, undefined, t124650, uint32_t(1)); })}; invoke(t124648, NM(245), SITE(84325), t124649, uint32_t(5)); }); });
(void)({ const Value t124651 = B13_59524; ({ const Value t124652[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t124653[] = {K_59522, T5_59525, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top_1410, undefined, t124653, uint32_t(3)); })}; invoke(t124651, NM(307), SITE(84326), t124652, uint32_t(2)); }); });
(void)({ const Value t124654 = B13_59524; ({ const Value t124655[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t124656[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_59526, undefined, t124656, uint32_t(1)); })}; invoke(t124654, NM(245), SITE(84327), t124655, uint32_t(5)); }); });
{ double f3_59531 = 0.0;
for (; (f3_59531 < 2.0); (f3_59531 = (f3_59531 + 1.0))) {
{ double e_59532 = 0.0;
for (; (e_59532 < 3.0); (e_59532 = (e_59532 + 1.0))) {
{
double x_59533 = (6.9 + (e_59532 * 2.45)); double y_59534 = (1.0 + (f3_59531 * 3.0));
(void)({ const Value t124659 = B13_59524; ({ const Value t124660[] = {Value(x_59533), Value(y_59534), Value(1.0), Value(1.7), ({ const Value t124661[] = {K_59522, T5_59525, ({ const Value t124662[] = {get(i_59523, NM(137), SITE(84328)), Value(e_59532), Value((f3_59531 + 3.0))}; call(G.hash_260, undefined, t124662, uint32_t(3)); })}; call(G.lit4_1406, undefined, t124661, uint32_t(3)); })}; invoke(t124659, NM(245), SITE(84329), t124660, uint32_t(5)); }); });
for (Walk t124663(listed({Value((-0.46)), Value(1.0)})); t124663.next();) { Value u_59535 = t124663.now();
(void)({ const Value t124664 = B13_59524; ({ const Value t124665[] = {add(Value(x_59533), u_59535), Value(y_59534), Value(0.46), Value(1.7), ({ const Value t124666[] = {green4_59530}; call(P15_59526, undefined, t124666, uint32_t(1)); })}; invoke(t124664, NM(245), SITE(84330), t124665, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t124667 = B13_59524; ({ const Value t124668[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t124669[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_59526, undefined, t124669, uint32_t(1)); })}; invoke(t124667, NM(245), SITE(84331), t124668, uint32_t(5)); }); });
if (less(get(B13_59524, NM(265), SITE(84332)), Value(5.0), 1)) {
(void)({ const Value t124670 = B13_59524; ({ const Value t124671[] = {({ const Value t124672[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_1409, undefined, t124672, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t124670, NM(276), SITE(84333), t124671, uint32_t(4)); }); });
}
(void)({ const Value t124673 = B13_59524; ({ const Value t124674[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t124675[] = {tile_59528}; call(P15_59526, undefined, t124675, uint32_t(1)); })}; invoke(t124673, NM(245), SITE(84334), t124674, uint32_t(5)); }); });
if (less(get(B13_59524, NM(265), SITE(84335)), Value(6.0), 1)) {
(void)({ const Value t124676 = B13_59524; ({ const Value t124677[] = {({ const Value t124678[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_1409, undefined, t124678, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t124676, NM(276), SITE(84336), t124677, uint32_t(3)); }); });
}
(void)({ const Value t124679 = B13_59524; ({ const Value t124680[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t124681[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_59526, undefined, t124681, uint32_t(1)); })}; invoke(t124679, NM(245), SITE(84337), t124680, uint32_t(5)); }); });
(void)({ const Value t124682 = T5_59525; ({ const Value t124683[] = {B13_59524}; invoke(t124682, NM(446), SITE(84338), t124683, uint32_t(1)); }); });
for (Walk t124684(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t124684.next();) { const Value t124685 = listOf(t124684.now()); Value x_59536 = element(t124685, 0.0); Value y_59537 = element(t124685, 1.0); Value w_59538 = element(t124685, 2.0); Value h4_59539 = element(t124685, 3.0);
for (Walk t124686(listed({listed({x_59536, y_59537, Value(1.0), Value(1.0)}), listed({add(x_59536, w_59538), y_59537, Value((-1.0)), Value(1.0)}), listed({x_59536, add(y_59537, h4_59539), Value(1.0), Value((-1.0))}), listed({add(x_59536, w_59538), add(y_59537, h4_59539), Value((-1.0)), Value((-1.0))})})); t124686.next();) { const Value t124687 = listOf(t124686.now()); Value u_59540 = element(t124687, 0.0); Value v_59541 = element(t124687, 1.0); Value a2_59542 = element(t124687, 2.0); Value b_59543 = element(t124687, 3.0);
(void)({ const Value t124688 = B13_59524; ({ const Value t124689[] = {listed({listed({u_59540, v_59541}), listed({add(u_59540, Value((num(a2_59542) * 0.3))), v_59541}), listed({add(u_59540, Value((num(a2_59542) * 0.09))), add(v_59541, Value((num(b_59543) * 0.09)))}), listed({u_59540, add(v_59541, Value((num(b_59543) * 0.3)))})}), ({ const Value t124690[] = {tile_59528}; call(P15_59526, undefined, t124690, uint32_t(1)); }), Value(false)}; invoke(t124688, NM(307), SITE(84339), t124689, uint32_t(3)); }); });
}
}
(void)({ const Value t124691 = B13_59524; ({ const Value t124692[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t124693[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_59526, undefined, t124693, uint32_t(1)); })}; invoke(t124691, NM(245), SITE(84340), t124692, uint32_t(5)); }); });
(void)({ const Value t124694[] = {K_59522, B13_59524, T5_59525, TX(6954), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_1407, undefined, t124694, uint32_t(8)); });
(void)({ const Value t124695 = B13_59524; ({ const Value t124696[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t124697 = K_59522; ({ const Value t124698[] = {({ const Value t124699 = K_59522; ({ const Value t124700[] = {({ const Value t124701[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_59526, undefined, t124701, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L3_59527, NM(224), SITE(84341)))))}; invoke(t124699, NM(264), SITE(84342), t124700, uint32_t(3)); }); })}; invoke(t124697, NM(263), SITE(84343), t124698, uint32_t(1)); }); })}; invoke(t124695, NM(245), SITE(84344), t124696, uint32_t(5)); }); });
(void)({ const Value t124702 = B13_59524; ({ const Value t124703[] = {TX(463), Value(5.48), Value(1.45), Value(0.6), ({ const Value t124704 = K_59522; ({ const Value t124705[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t124704, NM(263), SITE(84345), t124705, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t124702, NM(39), SITE(84346), t124703, uint32_t(7)); }); });
if (!truthy(get(T5_59525, NM(425), SITE(84347)))) {
{
for (Walk t124706(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t124706.next();) { const Value t124707 = listOf(t124706.now()); Value x_59544 = element(t124707, 0.0); Value d_59545 = element(t124707, 1.0);
{
(void)({ const Value t124708 = B13_59524; ({ const Value t124709[] = {listed({listed({listed({x_59544, Value(0.0)}), listed({add(x_59544, Value(0.04)), Value(0.46)})}), listed({listed({add(x_59544, Value(0.46)), Value(0.0)}), listed({add(x_59544, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t124708, NM(276), SITE(84348), t124709, uint32_t(4)); }); });
(void)({ const Value t124710 = B13_59524; ({ const Value t124711[] = {x_59544, Value(0.44), Value(0.5), Value(0.08), ({ const Value t124712[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_59526, undefined, t124712, uint32_t(1)); })}; invoke(t124710, NM(245), SITE(84349), t124711, uint32_t(5)); }); });
(void)({ const Value t124713 = B13_59524; ({ const Value t124714[] = {(less(d_59545, Value(0.0), 1) ? x_59544 : add(x_59544, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t124715[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_59526, undefined, t124715, uint32_t(1)); })}; invoke(t124713, NM(245), SITE(84350), t124714, uint32_t(5)); }); });
}
}
(void)({ const Value t124716 = B13_59524; ({ const Value t124717[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t124718[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_59526, undefined, t124718, uint32_t(1)); })}; invoke(t124716, NM(245), SITE(84351), t124717, uint32_t(5)); }); });
(void)({ const Value t124719 = B13_59524; ({ const Value t124720[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t124721[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_59526, undefined, t124721, uint32_t(1)); })}; invoke(t124719, NM(262), SITE(84352), t124720, uint32_t(4)); }); });
(void)({ const Value t124722 = B13_59524; ({ const Value t124723[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t124724[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_59526, undefined, t124724, uint32_t(1)); })}; invoke(t124722, NM(262), SITE(84353), t124723, uint32_t(4)); }); });
(void)({ const Value t124725 = B13_59524; ({ const Value t124726[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t124727[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_59526, undefined, t124727, uint32_t(1)); })}; invoke(t124725, NM(307), SITE(84354), t124726, uint32_t(2)); }); });
(void)({ const Value t124728 = B13_59524; ({ const Value t124729[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t124730[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_59526, undefined, t124730, uint32_t(1)); })}; invoke(t124728, NM(245), SITE(84355), t124729, uint32_t(5)); }); });
}
}
(void)({ const Value t124731[] = {B13_59524, T5_59525, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_1412, undefined, t124731, uint32_t(6)); });
return undefined;
}
// function 38593
Value w9161(const Call& c) { (void)c;   const Value B13_59564 = c.fn->held_()[0]; const Value P15_59566 = c.fn->held_()[1];  Value q2_59576 = c[0]; Value e_59577 = c[1]; 
{ double g_59578 = 0.0;
for (; (g_59578 < 3.0); (g_59578 = (g_59578 + 1.0))) {
(void)({ const Value t124872 = B13_59564; ({ const Value t124873[] = {Value(({ double t124874 = ((-6.0) + (num(e_59577) * 1.05)); (t124874 + (g_59578 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_59578) & i32(1.0))))), Value(0.15), ({ const Value t124875[] = {q2_59576}; call(P15_59566, undefined, t124875, uint32_t(1)); })}; invoke(t124872, NM(262), SITE(84419), t124873, uint32_t(4)); }); });
} }
return undefined;
}
// function 40014
static Sleeper g9264(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60019 = c.fn->held_()[0]; const Value c2_60035 = c.fn->held_()[1]; const Value v_60025 = c.fn->held_()[2];  
(void)({ const double t126382 = (truthy(({ const Value t126380 = S37_60019; ({ const Value t126381[] = {Value(0.6)}; invoke(t126380, NM(254), SITE(85646), t126381, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_60035, NM(916), Value(t126382), SITE(85647)); t126382; });
(void)(co_await Each{({ const Value t126383 = S37_60019; ({ const Value t126384[] = {({ const Value t126385 = S37_60019; ({ const Value t126386[] = {Value(2.0), Value(5.0)}; invoke(t126385, NM(146), SITE(85648), t126386, uint32_t(2)); }); })}; invoke(t126383, NM(1001), SITE(85649), t126384, uint32_t(1)); }); })});
(void)({ const double t126387 = 0.0; set(c2_60035, NM(916), Value(t126387), SITE(85650)); t126387; });
if (truthy(({ const Value t126388 = S37_60019; ({ const Value t126389[] = {Value(0.5)}; invoke(t126388, NM(254), SITE(85651), t126389, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126390 = c2_60035; ({ const Value t126391[] = {({ Value t126394 = get(c2_60035, NM(7), SITE(85652)); add(t126394, ({ const Value t126392 = S37_60019; ({ const Value t126393[] = {Value((-0.8)), Value(0.8)}; invoke(t126392, NM(146), SITE(85653), t126393, uint32_t(2)); }); })); }), get(c2_60035, NM(139), SITE(85654)), made(SHAPE(229), {Value((num(v_60025) * 0.6))})}; invoke(t126390, NM(1062), SITE(85655), t126391, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40134
static Sleeper g9280(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60073 = c.fn->held_()[0]; const Value kind3_60072 = c.fn->held_()[1]; Value S37_60074 = c[0]; 
Value m3_60075 = ({ const Value t126640 = S37_60074; ({ const Value t126641[] = {({ const Value t126642 = get(o_60073, NM(696), SITE(85841)); truthy(t126642) ? t126642 : TX(1008); }), ({ const Value t126643 = S37_60074; ({ const Value t126644[] = {TX(13), TX(9)}; invoke(t126643, NM(1063), SITE(85842), t126644, uint32_t(2)); }); })}; invoke(t126640, NM(1064), SITE(85843), t126641, uint32_t(2)); }); }); Value d_60076 = ({ const Value t126645 = S37_60074; ({ const Value t126646[] = {kind3_60072, m3_60075, ({ Obj* t126647 = object(1); copyInto(t126647, ({ const Value t126650 = get(o_60073, NM(194), SITE(85844)); !truthy(t126650) ? t126650 : made(SHAPE(521), {({ const Value t126648 = S37_60074; ({ const Value t126649[] = {get(o_60073, NM(194), SITE(85845))}; invoke(t126648, NM(1063), SITE(85846), t126649, uint32_t(1)); }); })}); })); Value{t126647}; })}; invoke(t126645, NM(1065), SITE(85847), t126646, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126651 = m3_60075; ({ const Value t126652[] = {get(S37_60074, NM(7), SITE(85848)), get(S37_60074, NM(139), SITE(85849)), made(SHAPE(229), {({ const Value t126653 = get(o_60073, NM(188), SITE(85850)); truthy(t126653) ? t126653 : Value(1.0); })})}; invoke(t126651, NM(1062), SITE(85851), t126652, uint32_t(3)); }); })});
(void)({ const Value t126654 = TX(69); set(m3_60075, NM(144), t126654, SITE(85852)); t126654; });
(void)(co_await Each{({ const Value t126655[] = {S37_60074, d_60076, Value(2.0)}; call(G.sniff_6627, undefined, t126655, uint32_t(3)); })});
if (truthy(get(o_60073, NM(1048), SITE(85853)))) {
(void)({ const Value t126656 = S37_60074; ({ const Value t126657[] = {({ const Value t126658 = S37_60074; ({ const Value t126659[] = {get(o_60073, NM(1048), SITE(85854))}; invoke(t126658, NM(1063), SITE(85855), t126659, uint32_t(1)); }); }), Value((-20.0)), d_60076}; invoke(t126656, NM(1048), SITE(85856), t126657, uint32_t(3)); }); });
}
if (truthy(get(o_60073, NM(916), SITE(85857)))) {
{
(void)({ const bool t126660 = true; set(d_60076, NM(1067), Value(t126660), SITE(85858)); t126660; });
(void)({ const double t126661 = 1.0; set(d_60076, NM(916), Value(t126661), SITE(85859)); t126661; });
(void)(co_await Each{({ const Value t126662 = S37_60074; ({ const Value t126663[] = {({ const Value t126664 = S37_60074; ({ const Value t126665[] = {Value(5.0), Value(10.0)}; invoke(t126664, NM(146), SITE(85860), t126665, uint32_t(2)); }); })}; invoke(t126662, NM(1001), SITE(85861), t126663, uint32_t(1)); }); })});
(void)({ const double t126666 = 0.0; set(d_60076, NM(916), Value(t126666), SITE(85862)); t126666; });
}
}
if (truthy(({ const Value t126667 = S37_60074; ({ const Value t126668[] = {Value(0.6)}; invoke(t126667, NM(254), SITE(85863), t126668, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126669[] = {S37_60074, d_60076}; call(G.pee_6628, undefined, t126669, uint32_t(2)); })});
}
if (truthy(({ const Value t126670 = S37_60074; ({ const Value t126671[] = {Value(0.35)}; invoke(t126670, NM(254), SITE(85864), t126671, uint32_t(1)); }); }))) {
{
Value p_60077 = (co_await Each{({ const Value t126672[] = {S37_60074, d_60076, Value(0.6)}; call(G.poo_6629, undefined, t126672, uint32_t(3)); })});
(void)({ const Value t126673 = TX(70); set(m3_60075, NM(144), t126673, SITE(85865)); t126673; });
(void)(co_await Each{({ const Value t126674[] = {S37_60074, m3_60075, p_60077}; call(G.pickup_6630, undefined, t126674, uint32_t(3)); })});
}
}
(void)({ const bool t126675 = false; set(d_60076, NM(1067), Value(t126675), SITE(85866)); t126675; });
(void)({ const Value t126676 = TX(70); set(m3_60075, NM(144), t126676, SITE(85867)); t126676; });
if (truthy(({ const Value t126677 = S37_60074; ({ const Value t126678[] = {Value(0.5)}; invoke(t126677, NM(254), SITE(85868), t126678, uint32_t(1)); }); }))) {
{
Value k_60078 = ({ const Value t126679 = S37_60074; ({ const Value t126680[] = {({ const Value t126681 = S37_60074; ({ const Value t126682[] = {TX(1276), TX(1045), TX(1042)}; invoke(t126681, NM(1063), SITE(85869), t126682, uint32_t(3)); }); })}; invoke(t126679, NM(1064), SITE(85870), t126680, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126683 = k_60078; ({ const Value t126684[] = {add(get(S37_60074, NM(7), SITE(85871)), Value(1.3)), get(S37_60074, NM(139), SITE(85872))}; invoke(t126683, NM(1062), SITE(85873), t126684, uint32_t(2)); }); })});
(void)({ const double t126685 = (-1.0); set(k_60078, NM(145), Value(t126685), SITE(85874)); t126685; });
(void)(co_await Each{({ const Value t126686 = S37_60074; ({ const Value t126687[] = {({ const Value t126688 = k_60078; ({ const Value t126689[] = {TX(800), Value(2.0)}; invoke(t126688, NM(1066), SITE(85875), t126689, uint32_t(2)); }); }), ({ const Value t126690 = m3_60075; ({ const Value t126691[] = {TX(1086), Value(2.0)}; invoke(t126690, NM(1066), SITE(85876), t126691, uint32_t(2)); }); })}; invoke(t126686, NM(300), SITE(85877), t126687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126692 = k_60078; ({ const Value t126693[] = {TX(1112), Value(5.0)}; invoke(t126692, NM(1066), SITE(85878), t126693, uint32_t(2)); }); })});
if (truthy(({ const Value t126694 = S37_60074; ({ const Value t126695[] = {Value(0.4)}; invoke(t126694, NM(254), SITE(85879), t126695, uint32_t(1)); }); }))) {
(void)({ const Value t126696 = S37_60074; ({ const Value t126697[] = {TX(1290), Value((-20.0)), k_60078}; invoke(t126696, NM(1048), SITE(85880), t126697, uint32_t(3)); }); });
}
(void)({ const Value t126698 = S37_60074; ({ const Value t126699[] = {({ const Value t126700 = k_60078; invoke(t126700, NM(581), SITE(85881), nullptr, uint32_t(0)); })}; invoke(t126698, NM(343), SITE(85882), t126699, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t126701 = m3_60075; ({ const Value t126702[] = {Value((equal(get(m3_60075, NM(131), SITE(85883)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(229), {({ const Value t126703 = get(o_60073, NM(188), SITE(85884)); truthy(t126703) ? t126703 : Value(1.0); })})}; invoke(t126701, NM(581), SITE(85885), t126702, uint32_t(2)); }); })});
co_return undefined;
}
Value w9280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc 42730
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60150 = c[0]; 
return made(SHAPE(246), {get(G.WC_1448, NM(1005), SITE(86077)), get(G.Z_1493, NM(367), SITE(86078))});
}
// function 44873
static Sleeper g9388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60374 = c[0]; 
Value s2_60375 = ({ const Value t128510 = S37_60374; ({ const Value t128511[] = {Value((-1.0)), Value(1.0)}; invoke(t128510, NM(1063), SITE(87164), t128511, uint32_t(2)); }); }); const Value t128512 = listOf(get(S37_60374, NM(348), SITE(87165))); Value a2_60376 = element(t128512, 0.0); Value b_60377 = element(t128512, 1.0); Value c2_60378 = ({ const Value t128513 = S37_60374; ({ const Value t128514[] = {TX(1243), null, made(SHAPE(246), {(less(s2_60375, Value(0.0), 0) ? add(b_60377, Value(1.0)) : Value((num(a2_60376) - 1.0))), get(S37_60374, NM(139), SITE(87166))})}; invoke(t128513, NM(1065), SITE(87167), t128514, uint32_t(3)); }); });
(void)({ const Value t128515 = s2_60375; set(c2_60378, NM(145), t128515, SITE(87168)); t128515; });
(void)(co_await Each{({ const Value t128516 = c2_60378; ({ const Value t128517[] = {get(S37_60374, NM(7), SITE(87169)), get(S37_60374, NM(139), SITE(87170)), made(SHAPE(229), {Value(0.6)})}; invoke(t128516, NM(1062), SITE(87171), t128517, uint32_t(3)); }); })});
if (truthy(({ const Value t128518 = S37_60374; ({ const Value t128519[] = {Value(0.5)}; invoke(t128518, NM(254), SITE(87172), t128519, uint32_t(1)); }); }))) {
(void)({ const Value t128520 = S37_60374; ({ const Value t128521[] = {TX(6984), Value((-22.0)), c2_60378}; invoke(t128520, NM(1048), SITE(87173), t128521, uint32_t(3)); }); });
}
(void)({ const Value t128522 = TX(1599); set(c2_60378, NM(1087), t128522, SITE(87174)); t128522; });
{ double i_60379 = 0.0;
for (; (i_60379 < 4.0); (i_60379 = (i_60379 + 1.0))) {
{
(void)({ const double t128524 = (truthy(double(i32(i_60379) & i32(1.0))) ? 1.0 : 0.0); set(c2_60378, NM(916), Value(t128524), SITE(87175)); t128524; });
(void)(co_await Each{({ const Value t128525 = S37_60374; ({ const Value t128526[] = {({ const Value t128527 = S37_60374; ({ const Value t128528[] = {Value(2.0), Value(5.0)}; invoke(t128527, NM(146), SITE(87176), t128528, uint32_t(2)); }); })}; invoke(t128525, NM(1001), SITE(87177), t128526, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_60374, NM(577), SITE(87178)), NM(1088), SITE(87179)), Value(0.5), 1)) {
(void)({ const Value t128529 = S37_60374; ({ const Value t128530[] = {TX(1463), Value((-20.0)), c2_60378}; invoke(t128529, NM(1048), SITE(87180), t128530, uint32_t(3)); }); });
}
(void)({ const double t128531 = 0.0; set(c2_60378, NM(916), Value(t128531), SITE(87181)); t128531; });
(void)({ const Value t128532 = TX(1243); set(c2_60378, NM(1087), t128532, SITE(87182)); t128532; });
(void)(co_await Each{({ const Value t128533 = c2_60378; ({ const Value t128534[] = {(less(s2_60375, Value(0.0), 0) ? Value((num(element(get(S37_60374, NM(348), SITE(87183)), 0.0)) - 1.0)) : add(element(get(S37_60374, NM(348), SITE(87184)), 1.0), Value(1.0))), get(S37_60374, NM(139), SITE(87185)), made(SHAPE(229), {Value((truthy(({ const Value t128535 = S37_60374; ({ const Value t128536[] = {Value(0.3)}; invoke(t128535, NM(254), SITE(87186), t128536, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t128533, NM(1062), SITE(87187), t128534, uint32_t(3)); }); })});
(void)({ const bool t128537 = true; set(c2_60378, NM(1070), Value(t128537), SITE(87188)); t128537; });
co_return undefined;
}
Value w9388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46282
Value w9472(const Call& c) { (void)c;   const Value g_60668 = c.fn->held_()[0];   
return Value(less(get(g_60668, NM(153), SITE(88116)), Value(0.0), 3));
}
// end 46564
Value w9509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60778 = c[0]; 
if (equal(S37_60778, get(self, NM(1799), SITE(88568)))) {
(void)({ const Value t130175 = null; set(self, NM(1799), t130175, SITE(88569)); t130175; });
}
for (Walk t130176(({ const Value t130177 = get(self, NM(1583), SITE(88570)); truthy(t130177) ? t130177 : Value(array()); })); t130176.next();) { Value t_60780 = t130176.now();
if (equal(get(t_60780, NM(1543), SITE(88571)), S37_60778)) {
(void)({ const Value t130178 = null; set(t_60780, NM(1543), t130178, SITE(88572)); t130178; });
}
}
Value i_60779 = ({ const Value t130179 = get(self, NM(2930), SITE(88573)); ({ const Value t130180[] = {S37_60778}; invoke(t130179, NM(383), SITE(88574), t130180, uint32_t(1)); }); });
if (less(i_60779, Value(0.0), 3)) {
(void)({ const Value t130181 = get(self, NM(2930), SITE(88575)); ({ const Value t130182[] = {i_60779, Value(1.0)}; invoke(t130181, NM(344), SITE(88576), t130182, uint32_t(2)); }); });
}
for (Walk t130183(get(S37_60778, NM(1431), SITE(88577))); t130183.next();) { Value g_60781 = t130183.now();
if (truthy(get(g_60781, NM(530), SITE(88578)))) {
{
(void)({ const bool t130184 = false; set(g_60781, NM(530), Value(t130184), SITE(88579)); t130184; });
(void)({ const Value t130187 = ({ const Value t130185[] = {({ const Value t130186 = get(g_60781, NM(76), SITE(88580)); !t130186.none() ? t130186 : Value(0.0); }), get(g_60781, NM(153), SITE(88581))}; call(G.min8_1530, undefined, t130185, uint32_t(2)); }); set(g_60781, NM(76), t130187, SITE(88582)); t130187; });
}
}
}
for (Walk t130188(({ Arr* t130189 = array(1); spread(t130189, get(self, NM(2927), SITE(88583))); Value{t130189}; })); t130188.next();) { Value q2_60782 = t130188.now();
if (equal(get(q2_60782, NM(2067), SITE(88584)), S37_60778)) {
(void)({ const Value t130190 = get(self, NM(2927), SITE(88585)); ({ const Value t130191[] = {q2_60782}; invoke(t130190, NM(528), SITE(88586), t130191, uint32_t(1)); }); });
}
}
(void)({ Value t130193; t130193 = ({ const Value t130194 = self; const Value t130195 = get(t130194, NM(1993), SITE(88587)); if (t130195.none()) goto L130192; ({ const Value t130196[] = {made(SHAPE(1541), {get(self, NM(153), SITE(88588)), get(get(S37_60778, NM(1037), SITE(88589)), NM(50), SITE(88590)), get(S37_60778, NM(153), SITE(88591))})}; call(t130195, t130194, t130196, uint32_t(1)); }); }); L130192: t130193; });
return undefined;
}
// on13 46768
Value f9557(Value a2_60930, Value b_60931, Value l_60928, Value P15_60922) { 
return ({ const Value t130565 = l_60928; ({ const Value t130566[] = {Value(function(w9558, "", 1, {a2_60930, P15_60922, b_60931}, 2))}; invoke(t130565, NM(56), SITE(88966), t130566, uint32_t(1)); }); });
}
// bars2 47852
Value w9685(const Call& c) { (void)c;     Value l_61719 = c[0]; 
return ({ const Value t132223 = ({ const Value t132221 = l_61719; ({ const Value t132222[] = {Value(function(w9686, "", 1, {}, 2))}; invoke(t132221, NM(16), SITE(90034), t132222, uint32_t(1)); }); }); ({ const Value t132224[] = {TX(2)}; invoke(t132223, NM(17), SITE(90035), t132224, uint32_t(1)); }); });
}
// brick 48980
Value w9746(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1825;
}
// function 49257
Value w9843(const Call& c) { (void)c;   const Value a2_62065 = c.fn->held_()[0]; const double m3_62067 = num(c.fn->held_()[1]); const Value b_62066 = c.fn->held_()[2];  Value i_62068 = c[0]; 
return Value((less(a2_62065, add(get(i_62068, NM(78), SITE(90660)), Value(m3_62067)), 0) && less(b_62066, Value((num(get(i_62068, NM(78), SITE(90661))) - m3_62067)), 1)));
}
// q2 49607
double f9911(double a2_62449, double b_62450, double dx_62451, double dy_62452, double j_62443, Value P15_62435, double i_62442, Value g_62437) { 
double o_62453 = (({ double t133572 = (Jmod((j_62443 + b_62450), num(P15_62435)) * num(P15_62435)); (t133572 + Jmod((i_62442 + a2_62449), num(P15_62435))); }) * 2.0);
return ({ double t133573 = (num(element(g_62437, o_62453)) * dx_62451); (t133573 + (num(element(g_62437, (o_62453 + 1.0))) * dy_62452)); });
}
// size 50334
Value w9971(const Call& c) { (void)c;     Value q2_63041 = c[0]; 
return Value(({ Value t134316 = get(get(q2_63041, NM(831), SITE(90868)), NM(29), SITE(90869)); (num(t134316) * num(get(get(q2_63041, NM(831), SITE(90870)), NM(42), SITE(90871)))); }));
}
// heavenOf 51140
Value w10004(const Call& c) { Globals& G = *now_; (void)c;     Value w_63212 = c[0]; 
Value h4_63213 = ({ const Value t134836 = G.heavens2_1693; ({ const Value t134837[] = {w_63212}; invoke(t134836, NM(197), SITE(91458), t134837, uint32_t(1)); }); });
if (!truthy(h4_63213)) {
(void)({ const Value t134838 = G.heavens2_1693; ({ const Value t134839[] = {w_63212, (h4_63213 = ({ const Value t134840[] = {w_63212}; construct(G.Heaven_1692, t134840, uint32_t(1)); }))}; invoke(t134838, NM(200), SITE(91459), t134839, uint32_t(2)); }); });
}
return h4_63213;
}
// when 52228
Value w10062(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63489 = c[0]; 
return Value(({ Value t135879 = ({ const Value t135878[] = {get(q2_63489, NM(152), SITE(92373)), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t135878, uint32_t(3)); }); (num(t135879) * (1.0 - (0.7 * num(get(q2_63489, NM(134), SITE(92374)))))); }));
}
// chair 52388
Value w10083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63572 = c[0]; Value e_63573 = c[1]; Value c2_63574 = c[2]; Value P15_63575 = c[3]; Value t_63576 = c[4]; 
(void)({ const Value t136131 = c2_63574; ({ const Value t136132[] = {Value((num(t_63576) * num(get(e_63573, NM(685), SITE(92610)))))}; invoke(t136131, NM(650), SITE(92611), t136132, uint32_t(1)); }); });
(void)({ const Value t136133 = self; ({ const Value t136134[] = {c2_63574, ({ const Value t136135[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_63575, undefined, t136135, uint32_t(1)); }), Value((-0.45))}; invoke(t136133, NM(718), SITE(92612), t136134, uint32_t(3)); }); });
return undefined;
}
// P15 52633
Value w10102(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63668 = c.fn->held_()[0]; const Value y_63669 = c.fn->held_()[1];  Value col_63691 = c[0]; Value a2_63692 = c[1]; 
return ({ const Value t136517 = self; ({ const Value t136518[] = {K_63668, get(y_63669, NM(139), SITE(92880)), col_63691, a2_63692}; invoke(t136517, NM(297), SITE(92881), t136518, uint32_t(4)); }); });
}
// bend 53316
Value w10155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63974 = c[0]; Value i_63975 = c[1]; Value name_63976 = c[2]; 
Value W9_63977 = get(self, NM(924), SITE(93624));
if ((!truthy(get(W9_63977, NM(2986), SITE(93625))) || !truthy(get(self, NM(2341), SITE(93626))))) {
return Value(0.0);
}
double d_63978 = (truthy(get(self, NM(1417), SITE(93631))) ? ({ Value t137467 = ({ double t137466 = ({ double t137465 = (num(x_63974) - num(get(self, NM(620), SITE(93627)))); (t137465 / num(get(self, NM(1417), SITE(93628)))); }); add(Value(t137466), get(self, NM(78), SITE(93629))); }); (num(t137467) - num(get(W9_63977, NM(78), SITE(93630)))); }) : 0.0); Value own9_63979 = ({ const Value t137468[] = {Value((num(i_63975) * 0.618034))}; call(G.frac2_1746, undefined, t137468, uint32_t(1)); }); double u_63980 = ({ Value t137472 = get(W9_63977, NM(1308), SITE(93632)); (num(t137472) * (1.0 + ({ Value t137471 = get(W9_63977, NM(1827), SITE(93633)); (num(t137471) * num(({ const Value t137469 = W9_63977; ({ const Value t137470[] = {Value((d_63978 * num(get(self, NM(919), SITE(93634)))))}; invoke(t137469, NM(2986), SITE(93635), t137470, uint32_t(1)); }); }))); }))); }); double q2_63981 = ((0.0006 * u_63980) * u_63980); double l_63982 = (q2_63981 / (1.0 + (3.6 * q2_63981))); Value soft_2_63983 = ({ const Value t137473 = element(G.STIFF_1751, name_63976); !t137473.none() ? t137473 : Value(0.8); }); double t_63984 = ({ double t137475 = ({ Value t137474 = get(self, NM(154), SITE(93636)); (num(t137474) * (less(soft_2_63983, Value(0.52), 0) ? 2.8 : 1.7)); }); (t137475 * (0.85 + (0.3 * num(own9_63979)))); });
if (((q2_63981 * num(soft_2_63983)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t137478 = ({ double t137476 = (l_63982 * num(soft_2_63983)); (t137476 * num(get(self, NM(2974), SITE(93637)))); }); (t137478 * ({ double t137477 = (1.0 + ((0.42 - (0.6 * l_63982)) * std::sin((t_63984 + (num(i_63975) * 2.4))))); (t137477 + (0.06 * std::sin(((t_63984 * 2.3) + (num(i_63975) * 5.1))))); })); }));
}
// things 53381
Value w10160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64036 = c[0]; 
if (truthy(get(self, NM(1313), SITE(93736)))) {
{
(void)({ const bool t137570 = false; set(self, NM(1313), Value(t137570), SITE(93737)); t137570; });
Value W9_64037 = get(self, NM(595), SITE(93738));
(void)({ const Value t137571 = W9_64037; ({ const Value t137572[] = {K_64036, get(self, NM(2481), SITE(93739))}; invoke(t137571, NM(424), SITE(93740), t137572, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_64037, NM(1373), SITE(93741)), SITE(93742)))) {
(void)({ const Value t137575 = ({ const Value t137574 = get(K_64036, NM(79), SITE(93745)); Value t137573 = get(t137574, NM(1373), SITE(93743)); if (!truthy(t137573)) { t137573 = Value(array()); set(t137574, NM(1373), t137573, SITE(93744)); } t137573; }); ({ Arr* t137576 = array(1); spread(t137576, ({ const Value t137577 = get(W9_64037, NM(1373), SITE(93746)); ({ const Value t137578[] = {Value(0.0)}; invoke(t137577, NM(344), SITE(93747), t137578, uint32_t(1)); }); })); const Value t137576r = invoke(t137575, NM(2), SITE(93748), t137576->a, uint32_t(t137576->n)); keep(t137576); t137576r; }); });
}
}
}
return ({ const Value t137579 = get(self, NM(595), SITE(93749)); ({ const Value t137580[] = {K_64036}; invoke(t137579, NM(1399), SITE(93750), t137580, uint32_t(1)); }); });
}
// herd 53396
Value w10163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_64046 = c[0]; 
return ({ const Value t137585 = get(self, NM(595), SITE(93755)); ({ const Value t137586[] = {o_64046}; invoke(t137585, NM(1485), SITE(93756), t137586, uint32_t(1)); }); });
}
// look 53820
Value w10195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64444 = c[0]; 
double m3_64445 = ({ Value t138321 = get(K_64444, NM(202), SITE(94382)); (num(t138321) / num(add(Value(30.0), get(K_64444, NM(314), SITE(94383))))); }); Value X_64446 = ({ Value t138326 = get(K_64444, NM(78), SITE(94384)); add(t138326, Value((({ Value t138325 = ({ Value t138322 = get(get(K_64444, NM(113), SITE(94385)), NM(7), SITE(94386)); add(t138322, Value((num(get(get(K_64444, NM(113), SITE(94387)), NM(4), SITE(94388))) / 2.0))); }); (num(t138325) - num(({ const Value t138323 = K_64444; ({ const Value t138324[] = {get(K_64444, NM(78), SITE(94389)), Value(30.0)}; invoke(t138323, NM(323), SITE(94390), t138324, uint32_t(2)); }); }))); }) / m3_64445))); }); Value own9_64447 = ({ const Value t138327 = get(get(K_64444, NM(152), SITE(94391)), NM(188), SITE(94392)); truthy(t138327) ? t138327 : Value(0.0); }); double d_64448 = ((({ Value t138329 = get(self, NM(3019), SITE(94395)); equal(t138329, ({ 0.0; undefined; })); }) || !less(get(self, NM(2481), SITE(94396)), Value(0.002), 1)) ? 0.0 : (({ double t138328 = (num(X_64446) - num(get(self, NM(3019), SITE(94393)))); (t138328 / num(get(self, NM(2481), SITE(94394)))); }) - num(own9_64447)));
(void)({ const Value t138330 = X_64446; set(self, NM(3019), t138330, SITE(94397)); t138330; });
(void)({ const Value t138335 = ((std::fabs(d_64448) > 25.0) ? Value(0.0) : ({ Value t138334 = ({ const Value t138331 = get(self, NM(1069), SITE(94398)); truthy(t138331) ? t138331 : Value(0.0); }); add(t138334, Value(({ double t138333 = (d_64448 - num(({ const Value t138332 = get(self, NM(1069), SITE(94399)); truthy(t138332) ? t138332 : Value(0.0); }))); (t138333 * Jmin(1.0, (num(get(self, NM(2481), SITE(94400))) * 10.0))); }))); })); set(self, NM(1069), t138335, SITE(94401)); t138335; });
return undefined;
}
// mixc2 56691
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value a2_65634 = c[0]; Value b_65635 = c[1]; Value t_65636 = c[2]; 
return listed({({ const Value t140738[] = {element(a2_65634, 0.0), element(b_65635, 0.0), t_65636}; call(G.mix3_257, undefined, t140738, uint32_t(3)); }), ({ const Value t140739[] = {element(a2_65634, 1.0), element(b_65635, 1.0), t_65636}; call(G.mix3_257, undefined, t140739, uint32_t(3)); }), ({ const Value t140740[] = {element(a2_65634, 2.0), element(b_65635, 2.0), t_65636}; call(G.mix3_257, undefined, t140740, uint32_t(3)); })});
}
// function 56784
Value w10433(const Call& c) { Globals& G = *now_; (void)c;      
Value i_65706 = ({ const Value t140854 = G.SE_1888; ({ const Value t140855[] = {Value(G.NOON_1918)}; invoke(t140854, NM(383), SITE(96026), t140855, uint32_t(1)); }); }); double j_65707 = (num(i_65706) * 3.0);
return listed({element(G.LUX_1894, (j_65707 + 1.0)), element(G.LUX_1894, (j_65707 + 2.0)), ({ Value t140856 = G.SUN_1893; element(t140856, ((num(i_65706) * 12.0) + 1.0)); }), ({ Value t140857 = G.SUN_1893; element(t140857, ((num(i_65706) * 12.0) + 2.0)); })});
}
// function 58118
Value w10519(const Call& c) { (void)c;     Value q2_66214 = c[0]; 
return element(q2_66214, 3.0);
}
// bell3 62989
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66399 = c[0]; Value a2_66400 = c[1]; Value b_66401 = c[2]; Value h4_66402 = c[3]; Value w_66403 = c[4]; Value s2_66404 = c[5]; Value t142269 = c[6]; if (t142269.undef()) t142269 = Value(0.0); Value kind3_66405 = t142269; Value t142270 = c[7]; if (t142270.undef()) t142270 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_66406 = t142270; 
(void)({ const Value t142271 = P15_66399; ({ const Value t142272[] = {a2_66400, b_66401, w_66403, h4_66402, q2_66406}; invoke(t142271, NM(113), SITE(96898), t142272, uint32_t(5)); }); });
(void)({ const Value t142273 = P15_66399; ({ const Value t142274[] = {listed({listed({listed({a2_66400, add(b_66401, Value((num(h4_66402) * 0.4)))}), listed({add(a2_66400, w_66403), add(b_66401, Value((num(h4_66402) * 0.4)))})}), listed({listed({a2_66400, add(b_66401, Value((num(h4_66402) * 0.7)))}), listed({add(a2_66400, w_66403), add(b_66401, Value((num(h4_66402) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t142273, NM(276), SITE(96899), t142274, uint32_t(3)); }); });
(void)({ const Value t142275 = P15_66399; ({ const Value t142276[] = {add(a2_66400, Value((num(w_66403) * 0.28))), add(b_66401, Value((num(h4_66402) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_66403) * 0.44)), Value((num(h4_66402) * 0.13)), s2_66404, made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t142275, NM(284), SITE(96900), t142276, uint32_t(10)); }); });
(void)({ const Value t142277 = P15_66399; ({ const Value t142278[] = {add(a2_66400, Value((num(w_66403) * 0.36))), add(b_66401, Value((num(h4_66402) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_66403) * 0.28)), Value((num(h4_66402) * 0.09)), add(s2_66404, Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.0)})}; invoke(t142277, NM(284), SITE(96901), t142278, uint32_t(10)); }); });
if (equal(kind3_66405, Value(0.0))) {
(void)({ const Value t142279 = P15_66399; ({ const Value t142280[] = {listed({listed({Value((num(a2_66400) - 0.5)), add(b_66401, h4_66402)}), listed({add(a2_66400, Value((num(w_66403) / 2.0))), ({ Value t142281 = add(b_66401, h4_66402); add(t142281, Value((num(w_66403) * 0.55))); })}), listed({add(add(a2_66400, w_66403), Value(0.5)), add(b_66401, h4_66402)})}), ({ const Value t142282 = P15_66399; ({ const Value t142283[] = {G.TERRA_2035}; invoke(t142282, NM(279), SITE(96902), t142283, uint32_t(1)); }); })}; invoke(t142279, NM(275), SITE(96903), t142280, uint32_t(2)); }); });
} else {
if (equal(kind3_66405, Value(1.0))) {
{
(void)({ const Value t142284 = P15_66399; ({ const Value t142285[] = {add(a2_66400, Value((num(w_66403) * 0.12))), add(b_66401, h4_66402), Value((num(w_66403) * 0.76)), Value((num(w_66403) * 0.5)), q2_66406}; invoke(t142284, NM(113), SITE(96904), t142285, uint32_t(5)); }); });
(void)({ const Value t142286 = P15_66399; ({ const Value t142287[] = {listed({listed({a2_66400, ({ Value t142288 = add(b_66401, h4_66402); add(t142288, Value((num(w_66403) * 0.5))); })}), listed({add(a2_66400, Value((num(w_66403) * 0.1))), ({ Value t142289 = add(b_66401, h4_66402); add(t142289, Value((num(w_66403) * 0.95))); })}), listed({add(a2_66400, Value((num(w_66403) / 2.0))), ({ Value t142290 = add(b_66401, h4_66402); add(t142290, Value((num(w_66403) * 1.3))); })}), listed({add(a2_66400, Value((num(w_66403) * 0.9))), ({ Value t142291 = add(b_66401, h4_66402); add(t142291, Value((num(w_66403) * 0.95))); })}), listed({add(a2_66400, w_66403), ({ Value t142292 = add(b_66401, h4_66402); add(t142292, Value((num(w_66403) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t142286, NM(275), SITE(96905), t142287, uint32_t(2)); }); });
}
} else {
(void)({ const Value t142293 = P15_66399; ({ const Value t142294[] = {listed({listed({Value((num(a2_66400) - 0.3)), add(b_66401, h4_66402)}), listed({add(a2_66400, Value((num(w_66403) / 2.0))), ({ Value t142295 = add(b_66401, h4_66402); add(t142295, Value((num(h4_66402) * 0.55))); })}), listed({add(add(a2_66400, w_66403), Value(0.3)), add(b_66401, h4_66402)})}), ({ const Value t142296 = P15_66399; ({ const Value t142297[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t142296, NM(279), SITE(96906), t142297, uint32_t(1)); }); })}; invoke(t142293, NM(275), SITE(96907), t142294, uint32_t(2)); }); });
}
}
return undefined;
}
// penstock 63435
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_66678 = c[0]; Value i_66679 = c[1]; Value T5_66680 = c[2]; 
Value g_66681 = ({ const Value t143112 = K_66678; ({ const Value t143113[] = {Value(0.45), get(T5_66680, NM(265), SITE(97378))}; invoke(t143112, NM(34), SITE(97379), t143113, uint32_t(2)); }); }); Value P15_66682 = f139(K_66678, T5_66680, made(SHAPE(1332), {g_66681, Value((less(({ const Value t143114 = T5_66680; ({ const Value t143115[] = {Value(1.0)}; invoke(t143114, NM(158), SITE(97380), t143115, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_66683 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_66684 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R5_66685 = ({ const Value t143118 = get(({ Value t143116 = get(K_66678, NM(400), SITE(97381)); element(t143116, get(K_66678, NM(401), SITE(97382))); }), NM(2959), SITE(97383)); truthy(t143118) ? t143118 : get(({ Value t143117 = get(K_66678, NM(400), SITE(97384)); element(t143117, get(K_66678, NM(403), SITE(97385))); }), NM(2959), SITE(97386)); });
(void)({ const Value t143119 = ups_66683; ({ const Value t143120[] = {Value(function(w10588, "", 2, {hill2_66684, i_66679, ups_66683}, 2))}; invoke(t143119, NM(21), SITE(97387), t143120, uint32_t(1)); }); });
(void)({ const Value t143121 = P15_66682; ({ const Value t143122[] = {hill2_66684, ({ const Value t143123[] = {K_66678, get(i_66679, NM(139), SITE(97388)), (truthy(R5_66685) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__690, undefined, t143123, uint32_t(4)); })}; invoke(t143121, NM(275), SITE(97389), t143122, uint32_t(2)); }); });
(void)({ const Value t143124 = P15_66682; ({ const Value t143125[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t143124, NM(280), SITE(97390), t143125, uint32_t(2)); }); });
(void)({ const Value t143126 = P15_66682; ({ const Value t143127[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t143126, NM(280), SITE(97391), t143127, uint32_t(2)); }); });
if (!truthy(R5_66685)) {
{ double e_66691 = 0.0;
for (; (e_66691 < 26.0); (e_66691 = (e_66691 + 1.0))) {
{
Value u_66692 = ({ const Value t143129[] = {get(i_66679, NM(137), SITE(97392)), Value((80.0 + e_66691))}; call(G.hash_260, undefined, t143129, uint32_t(2)); }); double a2_66693 = (40.0 + (620.0 * num(u_66692))); double b_66694 = (((((a2_66693 < 236.0) ? ((a2_66693 - 10.0) * 0.6) : ((a2_66693 > 450.0) ? (150.0 - ((a2_66693 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t143130[] = {get(i_66679, NM(137), SITE(97393)), Value((110.0 + e_66691))}; call(G.hash_260, undefined, t143130, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_66693 > (130.0 - (b_66694 * 0.2))) || (b_66694 < ((a2_66693 * 0.55) - 14.0)))) {
(void)({ const Value t143131 = P15_66682; ({ const Value t143132[] = {Value(a2_66693), Value(b_66694), Value((15.0 + (7.0 * num(({ const Value t143133[] = {get(i_66679, NM(137), SITE(97394)), Value((140.0 + e_66691))}; call(G.hash_260, undefined, t143133, uint32_t(2)); }))))), TX(119), Value(e_66691)}; invoke(t143131, NM(291), SITE(97395), t143132, uint32_t(5)); }); });
}
}
} }
}
for (Walk t143134(listed({Value(0.0), Value(7.0)})); t143134.next();) { Value d_66695 = t143134.now();
{
(void)({ const Value t143135 = P15_66682; ({ const Value t143136[] = {listed({listed({listed({d_66695, Value(8.0)}), listed({add(Value(34.0), d_66695), Value(44.0)}), listed({add(Value(60.0), d_66695), Value(92.0)}), listed({add(Value(106.0), d_66695), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_66682, NM(265), SITE(97396))))))}; invoke(t143135, NM(276), SITE(97397), t143136, uint32_t(3)); }); });
(void)({ const Value t143137 = P15_66682; ({ const Value t143138[] = {listed({listed({listed({Value((num(d_66695) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_66695), Value(44.0)}), listed({add(Value(59.0), d_66695), Value(92.0)}), listed({add(Value(105.0), d_66695), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t143137, NM(276), SITE(97398), t143138, uint32_t(3)); }); });
}
}
for (Walk t143139(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t143139.next();) { const Value t143140 = listOf(t143139.now()); Value a2_66696 = element(t143140, 0.0); Value b_66697 = element(t143140, 1.0);
(void)({ const Value t143141 = P15_66682; ({ const Value t143142[] = {Value((num(a2_66696) - 3.0)), Value((num(b_66697) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t143141, NM(113), SITE(97399), t143142, uint32_t(5)); }); });
}
(void)({ const Value t143143 = P15_66682; ({ const Value t143144[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t143143, NM(113), SITE(97400), t143144, uint32_t(5)); }); });
(void)({ const Value t143145 = P15_66682; ({ const Value t143146[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t143145, NM(96), SITE(97401), t143146, uint32_t(8)); }); });
(void)({ const Value t143147 = P15_66682; ({ const Value t143148[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_66679, NM(137), SITE(97402)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t143147, NM(284), SITE(97403), t143148, uint32_t(10)); }); });
(void)({ const Value t143149 = P15_66682; ({ const Value t143150[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t143149, NM(113), SITE(97404), t143150, uint32_t(5)); }); });
(void)({ const Value t143151 = P15_66682; ({ const Value t143152[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_66682, NM(269), SITE(97405)), Value(1.0)}; invoke(t143151, NM(276), SITE(97406), t143152, uint32_t(3)); }); });
return undefined;
}
// rider3 63869
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value K_66993 = c[0]; Value x_66994 = c[1]; Value y_66995 = c[2]; Value h4_66996 = c[3]; Value lean5_66997 = c[4]; Value col_66998 = c[5]; Value board10_66999 = c[6]; 
const Value t143930 = K_66993; needObject(t143930); Value c2_67000 = get(t143930, NM(160), SITE(97918));
(void)({ const Value t143931 = c2_67000; invoke(t143931, NM(35), SITE(97919), nullptr, uint32_t(0)); });
(void)({ const Value t143932 = c2_67000; ({ const Value t143933[] = {x_66994, y_66995}; invoke(t143932, NM(201), SITE(97920), t143933, uint32_t(2)); }); });
(void)({ const Value t143934 = c2_67000; ({ const Value t143935[] = {Value((num(lean5_66997) * 0.34))}; invoke(t143934, NM(650), SITE(97921), t143935, uint32_t(1)); }); });
(void)({ const Value t143938 = ({ const Value t143936 = K_66993; ({ const Value t143937[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t143936, NM(263), SITE(97922), t143937, uint32_t(2)); }); }); set(c2_67000, NM(179), t143938, SITE(97923)); t143938; });
(void)({ const double t143939 = Jmax(0.8, (num(h4_66996) * 0.055)); set(c2_67000, NM(183), Value(t143939), SITE(97924)); t143939; });
(void)({ const Value t143940 = c2_67000; invoke(t143940, NM(180), SITE(97925), nullptr, uint32_t(0)); });
if (truthy(board10_66999)) {
{
(void)({ const Value t143941 = c2_67000; ({ const Value t143942[] = {Value(((-num(h4_66996)) * 0.42)), Value(0.0)}; invoke(t143941, NM(187), SITE(97926), t143942, uint32_t(2)); }); });
(void)({ const Value t143943 = c2_67000; ({ const Value t143944[] = {Value((num(h4_66996) * 0.42)), Value(0.0)}; invoke(t143943, NM(186), SITE(97927), t143944, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t143945 = c2_67000; ({ const Value t143946[] = {Value(((-num(h4_66996)) * 0.46)), Value(((-num(h4_66996)) * 0.02))}; invoke(t143945, NM(187), SITE(97928), t143946, uint32_t(2)); }); });
(void)({ const Value t143947 = c2_67000; ({ const Value t143948[] = {Value((num(h4_66996) * 0.5)), Value(((-num(h4_66996)) * 0.02))}; invoke(t143947, NM(186), SITE(97929), t143948, uint32_t(2)); }); });
(void)({ const Value t143949 = c2_67000; ({ const Value t143950[] = {Value(((-num(h4_66996)) * 0.34)), Value((num(h4_66996) * 0.05))}; invoke(t143949, NM(187), SITE(97930), t143950, uint32_t(2)); }); });
(void)({ const Value t143951 = c2_67000; ({ const Value t143952[] = {Value((num(h4_66996) * 0.56)), Value((num(h4_66996) * 0.05))}; invoke(t143951, NM(186), SITE(97931), t143952, uint32_t(2)); }); });
}
}
(void)({ const Value t143953 = c2_67000; invoke(t143953, NM(184), SITE(97932), nullptr, uint32_t(0)); });
(void)({ const Value t143958 = ({ const Value t143954 = K_66993; ({ const Value t143955[] = {({ const Value t143956 = get(K_66993, NM(192), SITE(97933)); ({ const Value t143957[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t143956, NM(297), SITE(97934), t143957, uint32_t(1)); }); })}; invoke(t143954, NM(263), SITE(97935), t143955, uint32_t(1)); }); }); set(c2_67000, NM(27), t143958, SITE(97936)); t143958; });
(void)({ const Value t143959 = c2_67000; ({ const Value t143960[] = {Value(((-num(h4_66996)) * 0.1)), Value(((-num(h4_66996)) * 0.45)), Value((num(h4_66996) * 0.2)), Value((num(h4_66996) * 0.45))}; invoke(t143959, NM(46), SITE(97937), t143960, uint32_t(4)); }); });
(void)({ const Value t143961 = col_66998; set(c2_67000, NM(27), t143961, SITE(97938)); t143961; });
(void)({ const Value t143962 = c2_67000; invoke(t143962, NM(180), SITE(97939), nullptr, uint32_t(0)); });
(void)({ const Value t143963 = c2_67000; ({ const Value t143964[] = {Value(0.0), Value(((-num(h4_66996)) * 0.6)), Value((num(h4_66996) * 0.15)), Value((num(h4_66996) * 0.23)), Value((num(lean5_66997) * 0.3)), Value(0.0), Value(G.TAU7_458)}; invoke(t143963, NM(181), SITE(97940), t143964, uint32_t(7)); }); });
(void)({ const Value t143965 = c2_67000; invoke(t143965, NM(182), SITE(97941), nullptr, uint32_t(0)); });
(void)({ const Value t143966 = c2_67000; invoke(t143966, NM(180), SITE(97942), nullptr, uint32_t(0)); });
(void)({ const Value t143967 = c2_67000; ({ const Value t143968[] = {Value(((num(h4_66996) * 0.03) * num(lean5_66997))), Value(((-num(h4_66996)) * 0.9)), Value((num(h4_66996) * 0.1)), Value(0.0), Value(G.TAU7_458)}; invoke(t143967, NM(196), SITE(97943), t143968, uint32_t(5)); }); });
(void)({ const Value t143974 = ({ const Value t143969 = K_66993; ({ const Value t143970[] = {({ const Value t143971 = get(K_66993, NM(192), SITE(97944)); ({ const Value t143972[] = {({ Value t143973 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t143973, double(i32(Jmod((num(h4_66996) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t143971, NM(297), SITE(97945), t143972, uint32_t(1)); }); })}; invoke(t143969, NM(263), SITE(97946), t143970, uint32_t(1)); }); }); set(c2_67000, NM(27), t143974, SITE(97947)); t143974; });
(void)({ const Value t143975 = c2_67000; invoke(t143975, NM(182), SITE(97948), nullptr, uint32_t(0)); });
(void)({ const Value t143976 = c2_67000; invoke(t143976, NM(40), SITE(97949), nullptr, uint32_t(0)); });
return undefined;
}
// dorfkirche 64099
Value w10657(const Call& c) { (void)c;     Value K_67082 = c[0]; Value i_67083 = c[1]; Value T5_67084 = c[2]; 
Value m3_67085 = get(T5_67084, NM(265), SITE(98123));
(void)({ double t144277 = ({ Value t144276 = get(T5_67084, NM(114), SITE(98124)); (num(t144276) - (9.0 * num(m3_67085))); }); Value t144278 = get(T5_67084, NM(8), SITE(98125)); f256(K_67082, Value(t144277), t144278, m3_67085, made(SHAPE(1330), {get(i_67083, NM(137), SITE(98126)), Value((Jmod(num(get(i_67083, NM(137), SITE(98127))), 3.0) > 0.0)), get(T5_67084, NM(270), SITE(98128)), get(T5_67084, NM(49), SITE(98129))})); });
return undefined;
}
// regions3 64138
Value w10664(const Call& c) { Globals& G = *now_; (void)c;     Value village_67107 = c[0]; 
return made(SHAPE(1651), {({ Obj* t144336 = object(15); copyInto(t144336, village_67107); t144336->put(NM(65), TX(7395)); t144336->put(NM(475), TX(7396)); t144336->put(NM(1546), Value(true)); t144336->put(NM(1882), G.shape5_2060); t144336->put(NM(812), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t144336->put(NM(117), Value(0.0)); t144336->put(NM(250), Value(0.3)); t144336->put(NM(1449), Value(0.0)); t144336->put(NM(1394), Value(0.02)); t144336->put(NM(450), Value(60.0)); t144336->put(NM(468), Value(6.0)); t144336->put(NM(486), listed({Value(1000.0), Value(1400.0)})); t144336->put(NM(484), listed({listed({TX(7393), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7394), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7397), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7398), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7399), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7393), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7394), Value(94.0), Value(94.5), Value(1.0)})})); t144336->put(NM(93), listed({listed({TX(7400), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7401), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7402), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7403), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2081}), listed({TX(7404), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7405), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7406), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7407), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2080}), listed({TX(6610), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2080}), listed({TX(6611), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2080}), listed({TX(3704), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2080}), listed({TX(6615), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7408), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1892), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2204), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7409), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2080}), listed({TX(1897), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1894), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2080})})); Value{t144336}; })});
}
// function 64776
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value e_67399 = c[0]; 
return ({ const Value t144801 = ({ const Value t144800[] = {e_67399}; call(G.open3_2115, undefined, t144800, uint32_t(1)); }); !truthy(t144801) ? t144801 : Value(less(get(get(e_67399, NM(151), SITE(98472)), NM(42), SITE(98473)), Value(2150.0), 0)); });
}
// board3 64834
Value w10754(const Call& c) { (void)c;     Value P15_67436 = c[0]; Value t_67437 = c[1]; Value a2_67438 = c[2]; Value b_67439 = c[3]; Value size2_67440 = c[4]; Value q2_67441 = c[5]; Value post2_67442 = c[6]; 
double w_67443 = (((num(lengthOf(t_67437, SITE(98508))) * num(size2_67440)) * 0.62) + 0.5);
if (!equal(post2_67442, ({ 0.0; undefined; }))) {
(void)({ const Value t144842 = P15_67436; ({ const Value t144843[] = {listed({listed({listed({Value((num(a2_67438) - (w_67443 * 0.4))), post2_67442}), listed({Value((num(a2_67438) - (w_67443 * 0.4))), b_67439})}), listed({listed({add(a2_67438, Value((w_67443 * 0.4))), post2_67442}), listed({add(a2_67438, Value((w_67443 * 0.4))), b_67439})})}), get(P15_67436, NM(269), SITE(98509)), Value(Jmax(1.0, (0.07 * num(get(P15_67436, NM(265), SITE(98510))))))}; invoke(t144842, NM(276), SITE(98511), t144843, uint32_t(3)); }); });
}
(void)({ const Value t144844 = P15_67436; ({ const Value t144845[] = {Value((num(a2_67438) - (w_67443 / 2.0))), b_67439, Value(w_67443), Value((num(size2_67440) * 1.3)), q2_67441}; invoke(t144844, NM(113), SITE(98512), t144845, uint32_t(5)); }); });
(void)({ const Value t144846 = P15_67436; ({ const Value t144847[] = {t_67437, a2_67438, add(b_67439, Value((num(size2_67440) * 0.32))), size2_67440, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t144846, NM(39), SITE(98513), t144847, uint32_t(5)); }); });
return undefined;
}
// function 65028
Value w10770(const Call& c) { (void)c;   const Value K_67537 = c.fn->held_()[0]; const Value q2_67538 = c.fn->held_()[1];  Value X_67543 = c[0]; 
return ({ const Value t145101 = get(K_67537, NM(79), SITE(98646)); ({ const Value t145102[] = {X_67543, get(q2_67538, NM(139), SITE(98647))}; invoke(t145101, NM(54), SITE(98648), t145102, uint32_t(2)); }); });
}
// cars2 69405
Value w11127(const Call& c) { (void)c;     Value K_69167 = c[0]; Value i_69168 = c[1]; Value z_69169 = c[2]; Value l_69170 = c[3]; 
for (Walk t148966(l_69170); t148966.next();) { const Value t148967 = listOf(t148966.now()); Value d_69171 = element(t148967, 0.0); Value k_69172 = element(t148967, 1.0); Value paint4_69173 = element(t148967, 2.0); Value t148968 = element(t148967, 3.0); if (t148968.undef()) t148968 = Value(1.0); Value dir_69174 = t148968; Value t148969 = element(t148967, 4.0); if (t148969.undef()) t148969 = Value(4.7); Value len2_69175 = t148969;
(void)({ const Value t148970 = K_69167; ({ const Value t148971[] = {made(SHAPE(462), {k_69172, add(get(i_69168, NM(78), SITE(101006)), d_69171), dir_69174, Value(0.0), len2_69175, paint4_69173, Value(0.0), Value(1.0), Value(true)}), z_69169, Value(function(w11128, "", 1, {K_69167, z_69169}, 2))}; invoke(t148970, NM(1513), SITE(101007), t148971, uint32_t(3)); }); });
}
return undefined;
}
// mudspires 70638
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_69953 = c[0]; Value i_69954 = c[1]; Value T5_69955 = c[2]; 
Value P15_69956 = ({ const Value t151162[] = {K_69953, T5_69955}; call(G.kit3_2317, undefined, t151162, uint32_t(2)); }); Value s2_69957 = get(i_69954, NM(137), SITE(102301));
for (Walk t151163(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t151163.next();) { const Value t151164 = listOf(t151163.now()); Value a2_69958 = element(t151164, 0.0); Value h4_69959 = element(t151164, 1.0); Value w_69960 = element(t151164, 2.0); Value e_69961 = element(t151164, 3.0);
{
Value l_69962 = listed({listed({Value((num(a2_69958) - (num(w_69960) * 0.72))), Value((-2.0))})}); Value c2_69963 = get(K_69953, NM(160), SITE(102302)); double n3_69964 = 7.0; double q0_69965 = (((num(({ const Value t151165[] = {s2_69957, e_69961}; call(G.hash_260, undefined, t151165, uint32_t(2)); })) - 0.5) * 0.2) * num(w_69960));
{ double q2_69967 = 0.0;
for (; (q2_69967 <= n3_69964); (q2_69967 = (q2_69967 + 1.0))) {
(void)({ const Value t151167 = l_69962; ({ const Value t151168[] = {listed({Value(({ Value t151171 = add(a2_69958, Value(((q0_69965 * q2_69967) / n3_69964))); (num(t151171) - ({ double t151170 = (num(w_69960) * (0.62 - (0.55 * Jpow((q2_69967 / n3_69964), 1.25)))); (t151170 * (0.93 + (0.16 * num(({ const Value t151169[] = {s2_69957, e_69961, Value(q2_69967)}; call(G.hash_260, undefined, t151169, uint32_t(3)); }))))); })); })), Value((num(h4_69959) * (q2_69967 / n3_69964)))})}; invoke(t151167, NM(2), SITE(102303), t151168, uint32_t(1)); }); });
} }
{ double q2_69968 = n3_69964;
for (; (q2_69968 >= 0.0); (q2_69968 = (q2_69968 - 1.0))) {
(void)({ const Value t151173 = l_69962; ({ const Value t151174[] = {listed({({ Value t151177 = add(a2_69958, Value(((q0_69965 * q2_69968) / n3_69964))); add(t151177, Value(({ double t151176 = (num(w_69960) * (0.62 - (0.55 * Jpow((q2_69968 / n3_69964), 1.25)))); (t151176 * (0.93 + (0.16 * num(({ const Value t151175[] = {s2_69957, e_69961, Value((q2_69968 + 20.0))}; call(G.hash_260, undefined, t151175, uint32_t(3)); }))))); }))); }), Value(({ double t151179 = (num(h4_69959) * (q2_69968 / n3_69964)); (t151179 * (0.97 + (0.05 * num(({ const Value t151178[] = {s2_69957, Value(q2_69968)}; call(G.hash_260, undefined, t151178, uint32_t(2)); }))))); }))})}; invoke(t151173, NM(2), SITE(102304), t151174, uint32_t(1)); }); });
} }
(void)({ const Value t151180 = l_69962; ({ const Value t151181[] = {listed({add(a2_69958, Value((num(w_69960) * 0.72))), Value((-2.0))})}; invoke(t151180, NM(2), SITE(102305), t151181, uint32_t(1)); }); });
(void)({ const Value t151182 = P15_69956; ({ const Value t151183[] = {l_69962, ({ const Value t151184 = K_69953; ({ const Value t151185[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t151184, NM(310), SITE(102306), t151185, uint32_t(2)); }); })}; invoke(t151182, NM(275), SITE(102307), t151183, uint32_t(2)); }); });
(void)({ const Value t151186 = c2_69963; invoke(t151186, NM(35), SITE(102308), nullptr, uint32_t(0)); });
(void)({ const Value t151187 = P15_69956; ({ const Value t151188[] = {l_69962}; invoke(t151187, NM(274), SITE(102309), t151188, uint32_t(1)); }); });
(void)({ const Value t151189 = c2_69963; invoke(t151189, NM(317), SITE(102310), nullptr, uint32_t(0)); });
{ double q2_69969 = 0.0;
for (; (q2_69969 < 5.0); (q2_69969 = (q2_69969 + 1.0))) {
{
double y_69970 = (num(h4_69959) * ({ double t151192 = (q2_69969 * 0.19); (t151192 + (0.07 * num(({ const Value t151191[] = {s2_69957, Value(q2_69969)}; call(G.hash_260, undefined, t151191, uint32_t(2)); })))); })); double y2_69971 = (y_69970 + (num(h4_69959) * (0.04 + (0.07 * num(({ const Value t151193[] = {s2_69957, e_69961, Value((q2_69969 + 40.0))}; call(G.hash_260, undefined, t151193, uint32_t(3)); }))))));
(void)({ const Value t151194 = P15_69956; ({ const Value t151195[] = {listed({listed({Value((num(a2_69958) - num(w_69960))), Value(y_69970)}), listed({Value((num(a2_69958) - (num(w_69960) * 0.2))), Value((y_69970 + 0.3))}), listed({add(a2_69958, Value((num(w_69960) * 0.3))), Value((y_69970 - 0.2))}), listed({add(a2_69958, w_69960), Value((y_69970 + 0.2))}), listed({add(a2_69958, w_69960), Value(y2_69971)}), listed({a2_69958, Value((y2_69971 + 0.4))}), listed({Value((num(a2_69958) - num(w_69960))), Value(y2_69971)})}), ({ const Value t151196 = K_69953; ({ const Value t151197[] = {({ const Value t151198 = get(K_69953, NM(192), SITE(102311)); ({ const Value t151199[] = {({ Value t151200 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t151200, double(i32(num(add(Value(q2_69969), e_69961))) & i32(3.0))); })}; invoke(t151198, NM(297), SITE(102312), t151199, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_69953, NM(192), SITE(102313)), NM(293), SITE(102314)))))))}; invoke(t151196, NM(263), SITE(102315), t151197, uint32_t(2)); }); }), Value(false)}; invoke(t151194, NM(275), SITE(102316), t151195, uint32_t(3)); }); });
}
} }
(void)({ const Value t151201 = P15_69956; ({ const Value t151202[] = {listed({listed({add(add(a2_69958, Value((num(w_69960) * 0.06))), Value(q0_69965)), Value((num(h4_69959) * 1.1))}), listed({add(a2_69958, w_69960), Value((num(h4_69959) * 1.1))}), listed({add(a2_69958, w_69960), Value((-2.0))}), listed({add(a2_69958, Value((num(w_69960) * 0.16))), Value((-2.0))}), listed({add(a2_69958, Value((num(w_69960) * 0.22))), Value((num(h4_69959) * 0.3))})}), Value(0.15)}; invoke(t151201, NM(280), SITE(102317), t151202, uint32_t(2)); }); });
(void)({ const Value t151203 = c2_69963; invoke(t151203, NM(40), SITE(102318), nullptr, uint32_t(0)); });
Value p_69966 = Value(array());
{ double q2_69972 = 0.0;
for (; (q2_69972 < 6.0); (q2_69972 = (q2_69972 + 1.0))) {
{
double u_69973 = ({ double t151206 = ((q2_69972 - 2.5) / 3.0); (t151206 + (0.2 * (num(({ const Value t151205[] = {s2_69957, e_69961, Value((q2_69972 + 60.0))}; call(G.hash_260, undefined, t151205, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t151207 = p_69966; ({ const Value t151208[] = {listed({listed({({ Value t151209 = add(a2_69958, Value(q0_69965)); add(t151209, Value(((u_69973 * num(w_69960)) * 0.06))); }), Value((num(h4_69959) * 0.88))}), listed({({ Value t151210 = add(a2_69958, Value((q0_69965 * 0.5))); add(t151210, Value(((u_69973 * num(w_69960)) * 0.32))); }), Value((num(h4_69959) * 0.44))}), listed({add(a2_69958, Value(((u_69973 * num(w_69960)) * 0.55))), Value(0.0)})})}; invoke(t151207, NM(2), SITE(102319), t151208, uint32_t(1)); }); });
}
} }
(void)({ const Value t151211 = P15_69956; ({ const Value t151212[] = {p_69966, ({ const Value t151213 = K_69953; ({ const Value t151214[] = {get(get(K_69953, NM(192), SITE(102320)), NM(79), SITE(102321)), Value(0.24)}; invoke(t151213, NM(263), SITE(102322), t151214, uint32_t(2)); }); }), Value(0.8)}; invoke(t151211, NM(276), SITE(102323), t151212, uint32_t(3)); }); });
if ((equal(e_69961, Value(2.0)) || equal(e_69961, Value(1.0)))) {
(void)({ const Value t151215[] = {K_69953, P15_69956, add(a2_69958, Value(q0_69965)), Value((num(h4_69959) - 0.5)), Value((num(w_69960) * 0.16)), Value((num(h4_69959) * 0.1)), add(s2_69957, e_69961), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2328, undefined, t151215, uint32_t(8)); });
}
}
}
return undefined;
}
// feedlot 70759
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_70038 = c[0]; Value i_70039 = c[1]; Value T5_70040 = c[2]; 
Value P15_70041 = ({ const Value t151396[] = {K_70038, T5_70040}; call(G.kit3_2317, undefined, t151396, uint32_t(2)); });
(void)({ const Value t151397 = P15_70041; ({ const Value t151398[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t151399 = K_70038; ({ const Value t151400[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t151399, NM(310), SITE(102436), t151400, uint32_t(2)); }); }), Value(false)}; invoke(t151397, NM(275), SITE(102437), t151398, uint32_t(3)); }); });
(void)({ const Value t151401 = P15_70041; ({ const Value t151402[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t151401, NM(113), SITE(102438), t151402, uint32_t(5)); }); });
(void)({ const Value t151403 = P15_70041; ({ const Value t151404[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t151403, NM(113), SITE(102439), t151404, uint32_t(5)); }); });
{ double e_70043 = 0.0;
for (; (e_70043 < 3.0); (e_70043 = (e_70043 + 1.0))) {
{
(void)({ const Value t151406 = P15_70041; ({ const Value t151407[] = {Value((20.0 + (e_70043 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t151406, NM(285), SITE(102440), t151407, uint32_t(5)); }); });
(void)({ const Value t151408 = P15_70041; ({ const Value t151409[] = {listed({listed({Value((20.0 + (e_70043 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_70043 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_70043 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t151408, NM(275), SITE(102441), t151409, uint32_t(2)); }); });
}
} }
(void)({ const Value t151410 = P15_70041; ({ const Value t151411[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t151410, NM(276), SITE(102442), t151411, uint32_t(3)); }); });
(void)({ const Value t151412 = K_70038; ({ const Value t151413[] = {({ Obj* t151414 = object(4); copyInto(t151414, i_70039); t151414->put(NM(78), Value((num(get(i_70039, NM(78), SITE(102443))) - 22.0))); t151414->put(NM(141), get(i_70039, NM(137), SITE(102444))); t151414->put(NM(158), get(T5_70040, NM(158), SITE(102445))); Value{t151414}; }), TX(6646), made(SHAPE(1289), {Value(16.0), Value(30.0), listed({listed({TX(1311)}), listed({TX(7928)}), listed({TX(1285), TX(7595)}), listed({TX(7929)})})})}; invoke(t151412, NM(1485), SITE(102446), t151413, uint32_t(3)); }); });
Value l_70042 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_70044 = (-56.0);
for (; (a2_70044 <= 18.0); (void)(a2_70044 = (a2_70044 + 5.0))) {
(void)({ const Value t151416 = l_70042; ({ const Value t151417[] = {listed({listed({Value(a2_70044), Value(0.0)}), listed({Value(a2_70044), Value(1.7)})})}; invoke(t151416, NM(2), SITE(102447), t151417, uint32_t(1)); }); });
} }
(void)({ const Value t151418 = P15_70041; ({ const Value t151419[] = {l_70042, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t151418, NM(276), SITE(102448), t151419, uint32_t(3)); }); });
(void)({ const Value t151420 = P15_70041; ({ const Value t151421[] = {({ const Value t151422 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t151423[] = {Value(function(w11260, "", 1, {}, 2))}; invoke(t151422, NM(16), SITE(102449), t151423, uint32_t(1)); }); }), get(P15_70041, NM(269), SITE(102450)), Value(1.2)}; invoke(t151420, NM(276), SITE(102451), t151421, uint32_t(3)); }); });
for (Walk t151424(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t151424.next();) { Value a2_70046 = t151424.now();
{
(void)({ const Value t151425 = P15_70041; ({ const Value t151426[] = {a2_70046, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t151425, NM(287), SITE(102452), t151426, uint32_t(4)); }); });
(void)({ const Value t151427 = P15_70041; ({ const Value t151428[] = {a2_70046, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t151427, NM(289), SITE(102453), t151428, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t151429[] = {K_70038}; call(G.day6_2318, undefined, t151429, uint32_t(1)); }))) {
{ double e_70047 = 0.0;
for (; (e_70047 < 5.0); (e_70047 = (e_70047 + 1.0))) {
(void)({ Value t151441 = get(K_70038, NM(160), SITE(102454)); Value t151442 = ({ const Value t151431 = P15_70041; ({ const Value t151432[] = {Value(({ double t151434 = ((-44.0) + (e_70047 * 16.0)); (t151434 + (4.0 * std::sin(({ double t151433 = (num(get(K_70038, NM(154), SITE(102455))) * 0.1); (t151433 + e_70047); })))); }))}; invoke(t151431, NM(114), SITE(102456), t151432, uint32_t(1)); }); }); Value t151443 = ({ const Value t151435 = P15_70041; ({ const Value t151436[] = {Value((2.0 + double(i32(e_70047) & i32(1.0))))}; invoke(t151435, NM(271), SITE(102457), t151436, uint32_t(1)); }); }); double t151444 = (6.0 * num(get(P15_70041, NM(265), SITE(102458)))); Value t151445 = ({ const Value t151437 = K_70038; ({ const Value t151438[] = {get(get(K_70038, NM(192), SITE(102459)), NM(303), SITE(102460)), ({ const Value t151439 = get(K_70038, NM(192), SITE(102461)); ({ const Value t151440[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t151439, NM(297), SITE(102462), t151440, uint32_t(1)); }); }), Value(0.5)}; invoke(t151437, NM(264), SITE(102463), t151438, uint32_t(3)); }); }); f69(t151441, t151442, t151443, t151444, t151445, Value(0.1), Value(e_70047)); });
} }
}
return undefined;
}
// function 71470
Value w11346(const Call& c) { (void)c;     const Value t152544 = listOf(c[0]); Value a2_70509 = element(t152544, 0.0); Value b_70510 = element(t152544, 1.0); 
return listed({a2_70509, Value((5.6 - num(b_70510)))});
}
// blast 71858
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value K_70736 = c[0]; Value q2_70737 = c[1]; Value T5_70738 = c[2]; 
double t_70739 = Jmod(num(({ Value t153110 = get(K_70736, NM(154), SITE(103539)); add(t153110, Value((num(({ const Value t153108 = T5_70738; ({ const Value t153109[] = {Value(1.0)}; invoke(t153108, NM(158), SITE(103540), t153109, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_70740 = get(T5_70738, NM(7), SITE(103541)); Value m3_70741 = get(T5_70738, NM(265), SITE(103542));
if ((t_70739 > 30.0)) {
return undefined;
}
Value col_70742 = ({ const Value t153111 = K_70736; ({ const Value t153112[] = {get(get(K_70736, NM(192), SITE(103543)), NM(303), SITE(103544)), ({ const Value t153113 = get(K_70736, NM(192), SITE(103545)); ({ const Value t153114[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t153113, NM(297), SITE(103546), t153114, uint32_t(1)); }); }), Value(0.7)}; invoke(t153111, NM(264), SITE(103547), t153112, uint32_t(3)); }); });
{ double e_70743 = 0.0;
for (; (e_70743 < 9.0); (e_70743 = (e_70743 + 1.0))) {
{
Value u_70744 = ({ const Value t153116[] = {Value(((t_70739 - (e_70743 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t153116, uint32_t(3)); });
if (less(u_70744, Value(0.0), 2)) {
continue;
}
double h4_70745 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_70744) * 3.4))), 3.0))); double a2_70746 = ((e_70743 - 4.0) * 15.0);
(void)({ Value t153121 = get(K_70736, NM(160), SITE(103548)); Value t153122 = add(x_70740, Value(((a2_70746 + (26.0 * num(u_70744))) * num(m3_70741)))); double t153123 = ({ Value t153118 = get(T5_70738, NM(8), SITE(103549)); (num(t153118) - ((6.0 + (h4_70745 * (0.7 + (0.5 * num(({ const Value t153117[] = {Value(e_70743), Value(3.0)}; call(G.hash_260, undefined, t153117, uint32_t(2)); })))))) * num(m3_70741))); }); double t153124 = ((9.0 + (22.0 * num(u_70744))) * num(m3_70741)); double t153125 = ({ double t153120 = (0.62 * (1.0 - num(u_70744))); (t153120 * num(({ const Value t153119[] = {u_70744, Value(0.0), Value(0.02)}; call(G.ease_259, undefined, t153119, uint32_t(3)); }))); }); f69(t153121, t153122, Value(t153123), t153124, col_70742, Value(t153125), Value(e_70743)); });
}
} }
return undefined;
}
// wing3 72656
Value f11471(double a2_71274, double w_71275, double f3_71276, Value P15_71269, Value st4_71271, Value log_71270, Value i_71267, Value rf_71272) { 
(void)({ const Value t154576 = P15_71269; ({ const Value t154577[] = {Value(a2_71274), Value(0.0), Value(w_71275), Value(2.6), st4_71271}; invoke(t154576, NM(113), SITE(104423), t154577, uint32_t(5)); }); });
(void)({ const Value t154578 = P15_71269; ({ const Value t154579[] = {Value(a2_71274), Value(2.6), Value(w_71275), Value((3.0 * f3_71276)), log_71270}; invoke(t154578, NM(113), SITE(104424), t154579, uint32_t(5)); }); });
if (less(get(P15_71269, NM(265), SITE(104425)), Value(5.0), 1)) {
(void)({ const Value t154580 = P15_71269; ({ const Value t154581[] = {({ const Value t154582 = global(NM(175), SITE(104426)); ({ const Value t154583[] = {made(SHAPE(12), {Value((6.0 * f3_71276))}), Value(function(w11472, "", 2, {Value(a2_71274), Value(w_71275)}, 2))}; invoke(t154582, NM(131), SITE(104427), t154583, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t154580, NM(276), SITE(104428), t154581, uint32_t(3)); }); });
}
{ double e_71279 = 0.0;
for (; (e_71279 < f3_71276); (e_71279 = (e_71279 + 1.0))) {
(void)({ const Value t154585 = P15_71269; ({ const Value t154586[] = {Value((a2_71274 + 1.3)), Value((3.3 + (e_71279 * 3.0))), Value(std::floor(((w_71275 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t154587 = add(get(i_71267, NM(137), SITE(104429)), Value(a2_71274)); add(t154587, Value(e_71279)); }), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t154585, NM(284), SITE(104430), t154586, uint32_t(10)); }); });
} }
(void)({ const Value t154588 = P15_71269; ({ const Value t154589[] = {Value((a2_71274 + 1.3)), Value(0.6), Value(std::floor(((w_71275 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_71267, NM(137), SITE(104431)), Value(a2_71274)), Value(9.0)), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t154588, NM(284), SITE(104432), t154589, uint32_t(10)); }); });
(void)({ const Value t154590 = P15_71269; ({ const Value t154591[] = {listed({listed({Value((a2_71274 - 1.1)), Value(((2.6 + (3.0 * f3_71276)) - 0.4))}), listed({Value((a2_71274 + 1.6)), Value(((2.6 + (3.0 * f3_71276)) + 3.2))}), listed({Value(((a2_71274 + w_71275) - 1.6)), Value(((2.6 + (3.0 * f3_71276)) + 3.2))}), listed({Value(((a2_71274 + w_71275) + 1.1)), Value(((2.6 + (3.0 * f3_71276)) - 0.4))})}), ({ const Value t154592 = P15_71269; ({ const Value t154593[] = {rf_71272}; invoke(t154592, NM(279), SITE(104433), t154593, uint32_t(1)); }); })}; invoke(t154590, NM(275), SITE(104434), t154591, uint32_t(2)); }); });
for (Walk t154594(listed({Value(0.22), Value(0.78)})); t154594.next();) { Value e_71280 = t154594.now();
(void)({ const Value t154595 = P15_71269; ({ const Value t154596[] = {Value(((a2_71274 + (num(e_71280) * w_71275)) - 1.2)), Value(((2.6 + (3.0 * f3_71276)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_71270, rf_71272, Value(0.3)}; invoke(t154595, NM(283), SITE(104435), t154596, uint32_t(8)); }); });
}
return undefined;
}
// function 73200
Value w11498(const Call& c) { (void)c;     Value q2_71398 = c[0]; 
return Value(!truthy(({ const Value t154832 = listed({TX(7750), TX(7859), TX(1895)}); ({ const Value t154833[] = {element(q2_71398, 0.0)}; invoke(t154832, NM(306), SITE(104608), t154833, uint32_t(1)); }); })));
}
// h4 73520
Value f11519(double n4_71509, Value s2_71504) { Globals& G = *now_; 
return ({ const Value t154959[] = {s2_71504, Value(n4_71509)}; call(G.hash_260, undefined, t154959, uint32_t(2)); });
}
// h4 73634
Value f11538(Value n3_71626, Value s2_71621) { Globals& G = *now_; 
return ({ const Value t155095[] = {s2_71621, n3_71626}; call(G.hash_260, undefined, t155095, uint32_t(2)); });
}
// camel 73659
Value w11544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155116[] = {Value(6.0), G.camel_2403}; call(G.set6_2392, undefined, t155116, uint32_t(2)); });
}
// marula 73659
Value w11545(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155117[] = {Value(5.0), Value(function(w11546, "", 1, {}, 2))}; call(G.set6_2392, undefined, t155117, uint32_t(2)); });
}
// hyenas 74084
Value w11618(const Call& c) { Globals& G = *now_; (void)c;     Value K_71883 = c[0]; Value q2_71884 = c[1]; Value T5_71885 = c[2]; 
(void)f2760(K_71883, q2_71884, T5_71885, TX(1428), ({ const Value t155487[] = {T5_71885, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155487, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_71886 = 0.0;
for (; (j_71886 < 1.0); (j_71886 = (j_71886 + 1.0))) {
(void)f2766(K_71883, q2_71884, T5_71885, 10.0, 0.8);
} }
return undefined;
}
// function 74702
Value w11706(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_72344 = c.fn->held_()[0]; const Value T5_72337 = c.fn->held_()[1]; const Value i_72336 = c.fn->held_()[2];   
(void)({ const Value t156793 = W9_72344; ({ const Value t156794[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T5_72337, NM(49), SITE(105691)), Value(0.7)}; invoke(t156793, NM(276), SITE(105692), t156794, uint32_t(3)); }); });
{ double e_72353 = 0.0;
for (; (e_72353 < 5.0); (e_72353 = (e_72353 + 1.0))) {
(void)({ const Value t156796 = W9_72344; ({ const Value t156797[] = {Value(((-1.8) + (e_72353 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t156798 = T5_72337; ({ const Value t156799[] = {({ Value t156801 = G.STRONG_2427; element(t156801, Jmod(num(({ Value t156800 = get(i_72336, NM(137), SITE(105693)); add(t156800, Value((e_72353 * 3.0))); })), 9.0)); })}; invoke(t156798, NM(270), SITE(105694), t156799, uint32_t(1)); }); }), Value(false)}; invoke(t156796, NM(113), SITE(105695), t156797, uint32_t(6)); }); });
} }
return undefined;
}
// function 75248
Value w11763(const Call& c) { (void)c;   const Value K_72677 = c.fn->held_()[0]; const Value i_72678 = c.fn->held_()[1];   
(void)({ const Value t157981 = K_72677; ({ const Value t157982[] = {TX(8099), add(get(i_72678, NM(78), SITE(106535)), Value(4.0)), Value((num(get(i_72678, NM(139), SITE(106536))) - 2.0)), made(SHAPE(1793), {Value((-1.0)), get(K_72677, NM(154), SITE(106537))})}; invoke(t157981, NM(1087), SITE(106538), t157982, uint32_t(4)); }); });
return undefined;
}
// function 76129
Value w11841(const Call& c) { (void)c;   const double x_72987 = num(c.fn->held_()[0]);  Value __72988 = c[0]; Value k_72989 = c[1]; 
return listed({listed({Value(((x_72987 - 0.46) + (num(k_72989) * 0.23))), Value(0.0)}), listed({Value(((x_72987 - 0.3) + (num(k_72989) * 0.15))), Value(0.66)})});
}
// shoes 76170
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73003 = c[0]; 
const Value t158919 = S37_73003; needObject(t158919); Value P15_73004 = get(t158919, NM(794), SITE(107123)); Value mat5_73005 = get(t158919, NM(270), SITE(107124)); Value r_73006 = get(t158919, NM(158), SITE(107125));
(void)({ const Value t158920 = P15_73004; ({ const Value t158921[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t158922[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_73005, undefined, t158922, uint32_t(1)); })}; invoke(t158920, NM(275), SITE(107126), t158921, uint32_t(2)); }); });
(void)({ const Value t158923 = S37_73003; ({ const Value t158924[] = {Value(function(w11848, "", 0, {P15_73004, mat5_73005, S37_73003}, 2))}; invoke(t158923, NM(585), SITE(107127), t158924, uint32_t(1)); }); });
(void)({ const Value t158925[] = {S37_73003, Value((-0.7))}; call(G.seller_2491, undefined, t158925, uint32_t(2)); });
(void)({ const Value t158926[] = {S37_73003, listed({Value(1.2)})}; call(G.buyers_2492, undefined, t158926, uint32_t(2)); });
if (less(({ const Value t158927[] = {Value(9.0)}; call(r_73006, undefined, t158927, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t158928[] = {S37_73003, Value(1.6), ({ const Value t158929 = S37_73003; ({ const Value t158930[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158929, NM(1063), SITE(107128), t158930, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t158928, uint32_t(3)); });
}
return undefined;
}
// put7 76738
Value f11922(double n3_73335, double w_73336, double y_73337, double rx_73338, double ry_73339, double k_73340, Value m3_73330, Value s2_73328, double lean5_73329) { Globals& G = *now_; 
{ double i_73341 = 0.0;
for (; (i_73341 < n3_73335); (i_73341 = (i_73341 + 1.0))) {
{
double u_73342 = ((n3_73335 > 1.0) ? ((((i_73341 + 0.5) / n3_73335) * 2.0) - 1.0) : 0.0);
(void)({ const Value t159688 = m3_73330; ({ const Value t159689[] = {({ const Value t159690[] = {Value((({ double t159691 = (num(s2_73328) * 11.0); (t159691 + i_73341); }) + k_73340)), Value((((u_73342 * w_73336) + (lean5_73329 * (y_73337 - 0.3))) + (0.05 * (num(({ const Value t159692[] = {s2_73328, Value(i_73341), Value(k_73340)}; call(G.hash_260, undefined, t159692, uint32_t(3)); })) - 0.5)))), Value(((y_73337 + (0.1 * (num(({ const Value t159693[] = {s2_73328, Value(i_73341), Value((k_73340 + 1.0))}; call(G.hash_260, undefined, t159693, uint32_t(3)); })) - 0.5))) - ((0.07 * u_73342) * u_73342))), Value((rx_73338 * (0.8 + (0.4 * num(({ const Value t159694[] = {s2_73328, Value(i_73341), Value((k_73340 + 2.0))}; call(G.hash_260, undefined, t159694, uint32_t(3)); })))))), Value((ry_73339 * (0.85 + (0.3 * num(({ const Value t159695[] = {s2_73328, Value(i_73341), Value((k_73340 + 3.0))}; call(G.hash_260, undefined, t159695, uint32_t(3)); })))))), Value(13.0), Value(0.22)}; call(G.blob2_2527, undefined, t159690, uint32_t(7)); })}; invoke(t159688, NM(2), SITE(107534), t159689, uint32_t(1)); }); });
}
} }
return undefined;
}
// ohi 76833
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73398 = c[0]; 
double y02_73399 = (0.17 + (0.05 * num(({ const Value t159781[] = {s2_73398, Value(1.0)}; call(G.hash_260, undefined, t159781, uint32_t(2)); })))); Value C6_73400 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_73401 = listed({({ const Value t159782[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_73399 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_2524, undefined, t159782, uint32_t(6)); })}); Value m3_73402 = Value(array());
(void)({ const Value t159783 = C6_73400; ({ const Value t159784[] = {Value(function(w11931, "", 2, {s2_73398, Value(y02_73399), bark2_73401, m3_73402}, 2))}; invoke(t159783, NM(21), SITE(107556), t159784, uint32_t(1)); }); });
Value g_73403 = ({ const Value t159785[] = {({ Arr* t159786 = array(2); spread(t159786, bark2_73401); spread(t159786, m3_73402); Value{t159786}; })}; call(G.many3_2523, undefined, t159785, uint32_t(1)); });
(void)({ const Value t159787 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_73399)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_73399 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_73399 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_73399 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_73399)}), listed({Value(0.026), Value(0.0)})}); set(g_73403, NM(230), t159787, SITE(107557)); t159787; });
(void)({ const double t159788 = 13.0; set(g_73403, NM(1459), Value(t159788), SITE(107558)); t159788; });
(void)({ const Value t159789 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_73403, NM(363), t159789, SITE(107559)); t159789; });
return g_73403;
}
// mirrorOf 77531
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value K_73511 = c[0]; Value x_73512 = c[1]; Value y_73513 = c[2]; Value w_73514 = c[3]; Value h4_73515 = c[4]; Value t160006 = c[5]; if (t160006.undef()) t160006 = Value(0.3); Value a2_73516 = t160006; 
const Value t160007 = K_73511; needObject(t160007); Value c2_73517 = get(t160007, NM(160), SITE(107690)); double r_73518 = (num(w_73514) / 2.0);
(void)(h4_73515 = Value(Jmax(1.0, num(h4_73515))));
(void)({ const Value t160012 = ({ const Value t160008 = K_73511; ({ const Value t160009[] = {({ const Value t160010 = K_73511; ({ const Value t160011[] = {get(get(K_73511, NM(192), SITE(107691)), NM(79), SITE(107692)), G.BLACK11_2505, Value(0.2)}; invoke(t160010, NM(264), SITE(107693), t160011, uint32_t(3)); }); }), a2_73516}; invoke(t160008, NM(263), SITE(107694), t160009, uint32_t(2)); }); }); set(c2_73517, NM(27), t160012, SITE(107695)); t160012; });
(void)({ const Value t160013 = c2_73517; invoke(t160013, NM(180), SITE(107696), nullptr, uint32_t(0)); });
(void)({ const Value t160014 = c2_73517; ({ const Value t160015[] = {Value((num(x_73512) - r_73518)), y_73513}; invoke(t160014, NM(187), SITE(107697), t160015, uint32_t(2)); }); });
(void)({ const Value t160016 = c2_73517; ({ const Value t160017[] = {Value((num(x_73512) - (r_73518 * 0.94))), add(y_73513, Value((num(h4_73515) * 0.9))), Value((num(x_73512) - (r_73518 * 0.62))), add(y_73513, h4_73515)}; invoke(t160016, NM(243), SITE(107698), t160017, uint32_t(4)); }); });
(void)({ const Value t160018 = c2_73517; ({ const Value t160019[] = {add(x_73512, Value((r_73518 * 0.62))), add(y_73513, h4_73515)}; invoke(t160018, NM(186), SITE(107699), t160019, uint32_t(2)); }); });
(void)({ const Value t160020 = c2_73517; ({ const Value t160021[] = {add(x_73512, Value((r_73518 * 0.94))), add(y_73513, Value((num(h4_73515) * 0.9))), add(x_73512, Value(r_73518)), y_73513}; invoke(t160020, NM(243), SITE(107700), t160021, uint32_t(4)); }); });
(void)({ const Value t160022 = c2_73517; invoke(t160022, NM(185), SITE(107701), nullptr, uint32_t(0)); });
(void)({ const Value t160023 = c2_73517; invoke(t160023, NM(182), SITE(107702), nullptr, uint32_t(0)); });
return undefined;
}
// level 77548
Value w11970(const Call& c) { (void)c;     Value K_73526 = c[0]; 
return ({ const Value t160048 = ({ Value t160040; t160040 = ({ const Value t160047 = get((less(({ Value t160044; t160044 = ({ const Value t160046 = get(({ Value t160045 = get(K_73526, NM(400), SITE(107724)); element(t160045, get(K_73526, NM(401), SITE(107725))); }), NM(448), SITE(107726)); if (t160046.none()) goto L160043; get(t160046, NM(449), SITE(107727)); }); L160043: t160044; }), Value(1.0), 1) ? ({ Value t160041 = get(K_73526, NM(400), SITE(107720)); element(t160041, get(K_73526, NM(401), SITE(107721))); }) : ({ Value t160042 = get(K_73526, NM(400), SITE(107722)); element(t160042, get(K_73526, NM(403), SITE(107723))); })), NM(448), SITE(107728)); if (t160047.none()) goto L160039; get(t160047, NM(449), SITE(107729)); }); L160039: t160040; }); truthy(t160048) ? t160048 : Value(3.0); });
}
// function 78248
Value w12019(const Call& c) { (void)c;   const Value K_74035 = c.fn->held_()[0]; const Value z_74037 = c.fn->held_()[1];  Value x_74040 = c[0]; 
return ({ const Value t161703 = get(K_74035, NM(79), SITE(108777)); ({ const Value t161704[] = {x_74040, z_74037}; invoke(t161703, NM(54), SITE(108778), t161704, uint32_t(2)); }); });
}
// teapickers 80650
Value w12168(const Call& c) { Globals& G = *now_; (void)c;     Value K_75228 = c[0]; Value q2_75229 = c[1]; Value T5_75230 = c[2]; 
double n3_75231 = (5.0 + double(i32((num(({ const Value t165124 = T5_75230; ({ const Value t165125[] = {Value(1.0)}; invoke(t165124, NM(158), SITE(110960), t165125, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_75232 = get(T5_75230, NM(182), SITE(110961)); const Value t165126 = K_75228; needObject(t165126); Value c2_75233 = get(t165126, NM(160), SITE(110962));
{ double j_75234 = 0.0;
for (; (j_75234 < n3_75231); (j_75234 = (j_75234 + 1.0))) {
{
Value X_75235 = ({ Value t165131 = ({ Value t165128 = get(q2_75229, NM(78), SITE(110963)); add(t165128, Value(((j_75234 - (n3_75231 / 2.0)) * 2.3))); }); add(t165131, Value((0.7 * num(({ const Value t165129 = T5_75230; ({ const Value t165130[] = {Value((3.0 + j_75234))}; invoke(t165129, NM(158), SITE(110964), t165130, uint32_t(1)); }); }))))); }); Value z_75236 = ({ Value t165132 = get(q2_75229, NM(139), SITE(110965)); add(t165132, Value((Jmod(j_75234, 3.0) * 0.9))); });
(void)({ const Value t165133 = K_75228; ({ const Value t165134[] = {X_75235, z_75236, ({ Obj* t165135 = object(4); copyInto(t165135, ({ const Value t165136 = K_75228; ({ const Value t165137[] = {Value(({ double t165138 = (num(get(q2_75229, NM(141), SITE(110966))) * 3.0); (t165138 + j_75234); }))}; invoke(t165136, NM(379), SITE(110967), t165137, uint32_t(1)); }); })); t165135->put(NM(144), ((std::sin(({ double t165139 = (num(get(K_75228, NM(154), SITE(110968))) * 0.3); (t165139 + (j_75234 * 2.0)); })) > 0.8) ? TX(70) : TX(951))); t165135->put(NM(145), Value((truthy(Jmod(j_75234, 4.0)) ? 1.0 : (-1.0)))); t165135->put(NM(164), Value(0.96)); Value{t165135}; })}; invoke(t165133, NM(157), SITE(110969), t165134, uint32_t(3)); }); });
const Value t165141 = listOf(({ const Value t165140[] = {K_75228, X_75235, z_75236}; call(G.foot4_2560, undefined, t165140, uint32_t(3)); })); Value x_75237 = element(t165141, 0.0); Value y_75238 = element(t165141, 1.0); Value m3_75239 = element(t165141, 2.0); Value P15_75240 = ({ const Value t165142[] = {K_75228, x_75237, y_75238, m3_75239, get(T5_75230, NM(269), SITE(110970)), Value((truthy(Jmod(j_75234, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t165142, uint32_t(6)); });
if (less(m3_75239, Value(3.0), 1)) {
{
(void)({ const Value t165143 = P15_75240; ({ const Value t165144[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t165145[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_75232, undefined, t165145, uint32_t(1)); })}; invoke(t165143, NM(275), SITE(110971), t165144, uint32_t(2)); }); });
(void)({ const Value t165146 = P15_75240; ({ const Value t165147[] = {({ const Value t165148[] = {({ Value t165149 = get(q2_75229, NM(141), SITE(110972)); add(t165149, Value(j_75234)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t165148, uint32_t(7)); }), ({ const Value t165150[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_75232, undefined, t165150, uint32_t(1)); })}; invoke(t165146, NM(275), SITE(110973), t165147, uint32_t(2)); }); });
(void)({ const Value t165151[] = {K_75228, add(x_75237, Value(({ double t165152 = (0.1 * num(m3_75239)); (t165152 * num(get(P15_75240, NM(145), SITE(110974)))); }))), y_75238, m3_75239, Value(1.7), Value(0.27), z_75236}; call(G.cone4_2558, undefined, t165151, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t165153 = c2_75233; invoke(t165153, NM(180), SITE(110975), nullptr, uint32_t(0)); });
for (Walk t165154(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t165154.next();) { const Value t165155 = listOf(t165154.now()); Value dz__75241 = element(t165155, 0.0); Value y02_75242 = element(t165155, 1.0);
{
Value z_75243 = add(get(q2_75229, NM(139), SITE(110976)), dz__75241);
{ double e_75244 = 0.0;
for (; (e_75244 < 30.0); (e_75244 = (e_75244 + 1.0))) {
{
const Value t165162 = listOf(({ const Value t165157[] = {K_75228, ({ Value t165161 = ({ Value t165158 = get(q2_75229, NM(78), SITE(110977)); add(t165158, Value(((e_75244 - 15.0) * 0.8))); }); add(t165161, Value((0.2 * num(({ const Value t165159 = T5_75230; ({ const Value t165160[] = {Value(e_75244)}; invoke(t165159, NM(158), SITE(110978), t165160, uint32_t(1)); }); }))))); }), z_75243}; call(G.foot4_2560, undefined, t165157, uint32_t(3)); })); Value px3_75245 = element(t165162, 0.0); Value y_75246 = element(t165162, 1.0); Value m3_75247 = element(t165162, 2.0); double h4_75248 = (num(add(y02_75242, Value((0.12 * num(({ const Value t165163 = T5_75230; ({ const Value t165164[] = {Value((e_75244 + 40.0))}; invoke(t165163, NM(158), SITE(110979), t165164, uint32_t(1)); }); })))))) * num(m3_75247));
(void)({ const Value t165165 = c2_75233; ({ const Value t165166[] = {add(px3_75245, Value((0.52 * num(m3_75247)))), Value((num(y_75246) - (h4_75248 * 0.6)))}; invoke(t165165, NM(187), SITE(110980), t165166, uint32_t(2)); }); });
(void)({ const Value t165167 = c2_75233; ({ const Value t165168[] = {px3_75245, Value((num(y_75246) - (h4_75248 * 0.6))), Value((0.52 * num(m3_75247))), Value((h4_75248 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU41_2584)}; invoke(t165167, NM(181), SITE(110981), t165168, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t165170 = ({ const Value t165169[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_75232, undefined, t165169, uint32_t(1)); }); set(c2_75233, NM(27), t165170, SITE(110982)); t165170; });
(void)({ const Value t165171 = c2_75233; invoke(t165171, NM(182), SITE(110983), nullptr, uint32_t(0)); });
return undefined;
}
// dry 82612
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value d_76372 = c[0]; 
return Value(((0.24 * num(({ const Value t168145[] = {d_76372}; call(G.green2_2661, undefined, t168145, uint32_t(1)); }))) - 0.52));
}
// species 82960
Value w12358(const Call& c) { (void)c;     Value r_76384 = c[0]; 
return (less(r_76384, Value(0.34), 0) ? listed({TX(2060), Value(5.0), Value(9.0)}) : (less(r_76384, Value(0.62), 0) ? listed({TX(2059), Value(6.0), Value(10.0)}) : (less(r_76384, Value(0.8), 0) ? listed({TX(8151), Value(6.0), Value(11.0)}) : listed({TX(2112), Value(3.0), Value(5.0)}))));
}
// function 84994
Value w12501(const Call& c) { Globals& G = *now_; (void)c;     Value k_76780 = c[0]; 
return listed({k_76780, ({ const Value t169045 = G.TOWNS3_2742; const Value t169046 = element(t169045, ({ const Value t169047[] = {TX(79), k_76780}; call(G.peopleOf_333, undefined, t169047, uint32_t(2)); })); ({ const Value t169048[] = {k_76780}; call(t169046, t169045, t169048, uint32_t(1)); }); })});
}
// coco 85248
Value w12530(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169306[] = {Value(8.0), ({ const Value t169307[] = {G.palm4_2529}; call(G.mid3_2542, undefined, t169307, uint32_t(1)); })}; call(G.set7_2521, undefined, t169306, uint32_t(2)); });
}
// function 85986
Value w12578(const Call& c) { (void)c;     Value __77260 = c[0]; Value e_77261 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_77261) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_77261) * 4.0))), Value(1.7)})});
}
// function 87309
Value w12691(const Call& c) { (void)c;     const Value t172870 = listOf(c[0]); Value k_78077 = element(t172870, 0.0); Value g_78078 = element(t172870, 1.0); 
return listed({k_78077, Value(function(w12692, "", 0, {g_78078}, 2))});
}
// springs 87582
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value X_78240 = c[0]; Value z_78241 = c[1]; Value base10_78242 = c[2]; Value k_78243 = c[3]; Value sd_78244 = c[4]; 
double up6_78245 = Jmax(0.0, (num(base10_78242) - 5.5)); Value n3_78246 = ({ const Value t173202[] = {sd_78244, k_78243, X_78240, z_78241}; call(G.roll3_2833, undefined, t173202, uint32_t(4)); });
if (less(z_78241, Value(58.0), 0)) {
return Value(((G.RUN2_2848 + up6_78245) + 0.45));
}
if (less(z_78241, Value(82.0), 0)) {
return Value(((G.RUN2_2848 + up6_78245) - 1.6));
}
return Value(({ double t173206 = ({ double t173205 = ({ double t173204 = ((G.RUN2_2848 + up6_78245) + 1.1); (t173204 + ({ double t173203 = (Jmin((num(z_78241) - 82.0), 900.0) * 0.008); (t173203 * num(add(Value(1.0), n3_78246))); })); }); (t173205 + (1.2 * num(n3_78246))); }); (t173206 + (less(z_78241, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_78246))) : 0.0)); }));
}
// levOf 87592
Value w12728(const Call& c) { (void)c;     Value K_78253 = c[0]; Value X_78254 = c[1]; 
return ({ Value t173223 = ({ const Value t173220 = ({ const Value t173219 = ({ Value t173212; t173212 = ({ const Value t173214 = get(({ Value t173213 = get(K_78253, NM(400), SITE(115780)); element(t173213, get(K_78253, NM(401), SITE(115781))); }), NM(448), SITE(115782)); if (t173214.none()) goto L173211; get(t173214, NM(449), SITE(115783)); }); L173211: t173212; }); truthy(t173219) ? t173219 : ({ Value t173216; t173216 = ({ const Value t173218 = get(({ Value t173217 = get(K_78253, NM(400), SITE(115784)); element(t173217, get(K_78253, NM(403), SITE(115785))); }), NM(448), SITE(115786)); if (t173218.none()) goto L173215; get(t173218, NM(449), SITE(115787)); }); L173215: t173216; }); }); truthy(t173220) ? t173220 : Value(0.0); }); add(t173223, Value(Jmax(0.0, (num(({ const Value t173221 = get(K_78253, NM(150), SITE(115788)); ({ const Value t173222[] = {X_78254}; invoke(t173221, NM(42), SITE(115789), t173222, uint32_t(1)); }); })) - 5.5)))); });
}
// at15 88694
Value w12783(const Call& c) { (void)c;   const Value K_78651 = c.fn->held_()[0]; const Value X_78659 = c.fn->held_()[1]; const Value H6_78663 = c.fn->held_()[2];  Value a2_78675 = c[0]; Value z_78676 = c[1]; 
return listed({({ const Value t174645 = K_78651; ({ const Value t174646[] = {add(X_78659, a2_78675), z_78676}; invoke(t174645, NM(323), SITE(116552), t174646, uint32_t(2)); }); }), add(({ const Value t174647 = K_78651; ({ const Value t174648[] = {H6_78663, z_78676}; invoke(t174647, NM(324), SITE(116553), t174648, uint32_t(2)); }); }), Value(1.0))});
}
// function 91205
Value w13004(const Call& c) { Globals& G = *now_; (void)c;   const double free4_79640 = num(c.fn->held_()[0]); const Value sum5_79641 = c.fn->held_()[1]; const Value halls_79642 = c.fn->held_()[2]; const Value c2_79629 = c.fn->held_()[3]; Box* x_79643 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_79632 = c.fn->held_()[5];  Value kind3_79651 = c[0]; Value i_79652 = c[1]; 
double len2_79653 = ((free4_79640 * num(get(element(G.HALL_2939, kind3_79651), NM(61), SITE(118022)))) / num(sum5_79641)); Value H6_79654 = element(G.HALL_2939, kind3_79651);
(void)({ const Value t177214 = halls_79642; ({ const Value t177215[] = {made(SHAPE(1896), {({ Value t177216 = get(c2_79629, NM(129), SITE(118023)); add(t177216, x_79643->v); }), add(({ Value t177217 = get(c2_79629, NM(129), SITE(118024)); add(t177217, x_79643->v); }), Value(len2_79653)), kind3_79651, Value(({ Value t177220 = get(H6_79654, NM(455), SITE(118025)); (num(t177220) * num(({ const Value t177218[] = {Value(0.88), Value(1.14), ({ const Value t177219[] = {seed2_79632, Value(7001.0), get(c2_79629, NM(50), SITE(118026)), i_79652}; call(G.hash_260, undefined, t177219, uint32_t(4)); })}; call(G.mix3_257, undefined, t177218, uint32_t(3)); }))); })), get(H6_79654, NM(159), SITE(118027)), Value(std::floor((1000000.0 * num(({ const Value t177221[] = {seed2_79632, Value(7002.0), get(c2_79629, NM(50), SITE(118028)), i_79652}; call(G.hash_260, undefined, t177221, uint32_t(4)); })))))})}; invoke(t177214, NM(2), SITE(118029), t177215, uint32_t(1)); }); });
(void)(x_79643->v = ({ Value t177222 = x_79643->v; add(t177222, Value((len2_79653 + G.WALL3_2938))); }));
return undefined;
}
// lampOf 91264
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value w_79700 = c[0]; Value s2_79701 = c[1]; 
Value t_79702 = get(({ const Value t177296[] = {w_79700, s2_79701}; call(G.chapter_2943, undefined, t177296, uint32_t(2)); }), NM(1019), SITE(118092));
if (!truthy(t_79702)) {
return Value(0.0);
}
double v_79703 = 0.1;
for (Walk t177297(get(t_79702, NM(77), SITE(118093))); t177297.next();) { Value h4_79704 = t177297.now();
(void)(v_79703 = ({ double t177303 = v_79703; Jmax(t177303, num(({ const Value t177298[] = {Value(0.1), ({ Value t177299 = G.LAMP5_2951; element(t177299, get(h4_79704, NM(57), SITE(118094))); }), Value(({ Value t177302 = ({ const Value t177300[] = {Value((num(s2_79701) - num(get(h4_79704, NM(126), SITE(118095))))), Value((-30.0)), Value(170.0)}; call(G.ease_259, undefined, t177300, uint32_t(3)); }); (num(t177302) * num(({ const Value t177301[] = {Value((num(get(h4_79704, NM(127), SITE(118096))) - num(s2_79701))), Value((-30.0)), Value(170.0)}; call(G.ease_259, undefined, t177301, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t177298, uint32_t(3)); }))); }));
}
return Value(v_79703);
}
// roofing 91526
Value w13044(const Call& c) { (void)c;     Value B13_79840 = c[0]; Value w_79841 = c[1]; Value y_79842 = c[2]; Value sd_79843 = c[3]; 

(void)({ const Value t177537 = B13_79840; ({ const Value t177538[] = {Value(((-num(w_79841)) * 0.3)), y_79842, Value((num(w_79841) * 0.22)), Value((2.4 + (2.0 * num(f13045(1.0, sd_79843))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t177537, NM(113), SITE(118245), t177538, uint32_t(5)); }); });
(void)({ const Value t177539 = B13_79840; ({ const Value t177540[] = {Value((num(w_79841) * 0.06)), y_79842, Value((num(w_79841) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t177539, NM(113), SITE(118246), t177540, uint32_t(5)); }); });
(void)({ const Value t177541 = B13_79840; ({ const Value t177542[] = {listed({listed({Value(({ double t177543 = (num(w_79841) * 0.2); (t177543 * (num(f13045(2.0, sd_79843)) - 0.5)); })), y_79842}), listed({Value(({ double t177544 = (num(w_79841) * 0.2); (t177544 * (num(f13045(2.0, sd_79843)) - 0.5)); })), ({ Value t177545 = add(y_79842, Value(7.0)); add(t177545, Value((9.0 * num(f13045(3.0, sd_79843))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t177541, NM(49), SITE(118247), t177542, uint32_t(3)); }); });
if (less(f13045(4.0, sd_79843), Value(0.5), 0)) {
{
(void)({ const Value t177546 = B13_79840; ({ const Value t177547[] = {Value(((-num(w_79841)) * 0.46)), y_79842, Value((num(w_79841) * 0.92)), Value(2.4), sd_79843}; invoke(t177546, NM(72), SITE(118248), t177547, uint32_t(5)); }); });
}
}
return undefined;
}
// ground 94298
Value w13237(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80645 = c.fn->held_()[0]; const Value s2_80651 = c.fn->held_()[1]; const Value q2_80646 = c.fn->held_()[2]; const Value sum5_80650 = c.fn->held_()[3];  Value X_80657 = c[0]; 
return Value((num(({ const Value t179270 = w_80645; ({ const Value t179271[] = {({ const Value t179272[] = {Value(f13236(X_80657, sum5_80650)), get(q2_80646, NM(126), SITE(119195)), get(q2_80646, NM(127), SITE(119196))}; call(G.clamp4_256, undefined, t179272, uint32_t(3)); })}; invoke(t179270, NM(42), SITE(119197), t179271, uint32_t(1)); }); })) - 0.3));
}
// glass 96060
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value K_81186 = c[0]; Value i_81187 = c[1]; Value B13_81188 = c[2]; Value T5_81189 = c[3]; Value P15_81190 = c[4]; Value mat5_81191 = c[5]; 
const Value t180767 = K_81186; needObject(t180767); Value L3_81192 = get(t180767, NM(192), SITE(120034)); Value c2_81193 = get(t180767, NM(160), SITE(120035)); Value sd_81194 = ({ const Value t180768 = get(i_81187, NM(137), SITE(120036)); truthy(t180768) ? t180768 : Value(1.0); }); Value WOOD7_81195 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t180769(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t180771[] = {sd_81194, Value(1.0)}; call(G.hash_260, undefined, t180771, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t180772[] = {sd_81194, Value(2.0)}; call(G.hash_260, undefined, t180772, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t180769.next();) { const Value t180770 = listOf(t180769.now()); Value x_81196 = element(t180770, 0.0); Value h4_81197 = element(t180770, 1.0); Value r_81198 = element(t180770, 2.0);
{
(void)({ const Value t180773 = P15_81190; ({ const Value t180774[] = {listed({listed({listed({x_81196, Value(4.8)}), listed({add(x_81196, Value(0.1)), Value((num(h4_81197) - num(r_81198)))})}), listed({listed({x_81196, Value(6.0)}), listed({Value((num(x_81196) - (num(r_81198) * 0.5))), Value((num(h4_81197) - (num(r_81198) * 0.7)))})}), listed({listed({x_81196, Value(6.3)}), listed({add(x_81196, Value((num(r_81198) * 0.5))), Value((num(h4_81197) - (num(r_81198) * 0.5)))})})}), ({ const Value t180775[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_81191, undefined, t180775, uint32_t(1)); }), Value((0.16 * num(get(P15_81190, NM(265), SITE(120037)))))}; invoke(t180773, NM(276), SITE(120038), t180774, uint32_t(3)); }); });
{ double e_81199 = 0.0;
for (; (e_81199 < 3.0); (e_81199 = (e_81199 + 1.0))) {
{
(void)({ const Value t180777 = c2_81193; invoke(t180777, NM(180), SITE(120039), nullptr, uint32_t(0)); });
{ double q2_81200 = 0.0;
for (; (q2_81200 < 6.0); (q2_81200 = (q2_81200 + 1.0))) {
{
double a2_81201 = ({ double t180779 = (q2_81200 * 1.05); (t180779 + e_81199); }); double R5_81202 = (num(r_81198) * (0.42 + (0.16 * num(({ const Value t180780[] = {sd_81194, Value(q2_81200), Value(e_81199)}; call(G.hash_260, undefined, t180780, uint32_t(3)); }))))); Value u_81203 = add(x_81196, Value(((std::cos(a2_81201) * num(r_81198)) * 0.72))); double v_81204 = ({ double t180781 = (num(h4_81197) - 0.3); (t180781 + ((std::sin(a2_81201) * num(r_81198)) * 0.5)); });
(void)({ const Value t180782 = c2_81193; ({ const Value t180783[] = {({ Value t180786 = ({ const Value t180784 = P15_81190; ({ const Value t180785[] = {u_81203}; invoke(t180784, NM(114), SITE(120040), t180785, uint32_t(1)); }); }); add(t180786, Value((R5_81202 * num(get(P15_81190, NM(265), SITE(120041)))))); }), ({ const Value t180787 = P15_81190; ({ const Value t180788[] = {Value(v_81204)}; invoke(t180787, NM(271), SITE(120042), t180788, uint32_t(1)); }); })}; invoke(t180782, NM(187), SITE(120043), t180783, uint32_t(2)); }); });
(void)({ const Value t180789 = c2_81193; ({ const Value t180790[] = {({ const Value t180791 = P15_81190; ({ const Value t180792[] = {u_81203}; invoke(t180791, NM(114), SITE(120044), t180792, uint32_t(1)); }); }), ({ const Value t180793 = P15_81190; ({ const Value t180794[] = {Value(v_81204)}; invoke(t180793, NM(271), SITE(120045), t180794, uint32_t(1)); }); }), Value((R5_81202 * num(get(P15_81190, NM(265), SITE(120046))))), Value(0.0), Value(G.TAU51_3131)}; invoke(t180789, NM(196), SITE(120047), t180790, uint32_t(5)); }); });
}
} }
(void)({ const Value t180797 = ({ const Value t180795[] = {({ Value t180796 = G.LEAF4_3139; element(t180796, e_81199); })}; call(mat5_81191, undefined, t180795, uint32_t(1)); }); set(c2_81193, NM(27), t180797, SITE(120048)); t180797; });
(void)({ const Value t180798 = c2_81193; invoke(t180798, NM(182), SITE(120049), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t180799[] = {K_81186, P15_81190, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_81194, mat5_81191, Value(34.0)}; call(G.leaves2_3146, undefined, t180799, uint32_t(9)); });
(void)({ const Value t180800 = P15_81190; ({ const Value t180801[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t180802[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_81191, undefined, t180802, uint32_t(1)); })}; invoke(t180800, NM(113), SITE(120050), t180801, uint32_t(5)); }); });
(void)({ const Value t180803 = T5_81189; ({ const Value t180804[] = {B13_81188}; invoke(t180803, NM(446), SITE(120051), t180804, uint32_t(1)); }); });
(void)({ const Value t180805 = P15_81190; ({ const Value t180806[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t180807[] = {WOOD7_81195}; call(mat5_81191, undefined, t180807, uint32_t(1)); })}; invoke(t180805, NM(113), SITE(120052), t180806, uint32_t(5)); }); });
(void)({ const Value t180808 = P15_81190; ({ const Value t180809[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t180808, NM(276), SITE(120053), t180809, uint32_t(3)); }); });
for (Walk t180810(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t180810.next();) { Value x_81205 = t180810.now();
(void)({ const Value t180811 = P15_81190; ({ const Value t180812[] = {Value((num(x_81205) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t180813[] = {({ const Value t180814 = WOOD7_81195; ({ const Value t180815[] = {Value(function(w13345, "", 1, {}, 2))}; invoke(t180814, NM(16), SITE(120054), t180815, uint32_t(1)); }); })}; call(mat5_81191, undefined, t180813, uint32_t(1)); })}; invoke(t180811, NM(113), SITE(120055), t180812, uint32_t(5)); }); });
}
{ double e_81207 = 0.0;
for (; (e_81207 < 7.0); (e_81207 = (e_81207 + 1.0))) {
(void)({ const Value t180817[] = {K_81186, P15_81190, ({ double t180819 = ((-10.2) + (e_81207 * 3.4)); add(Value(t180819), ({ const Value t180818[] = {sd_81194, Value(e_81207), Value(6.0)}; call(G.hash_260, undefined, t180818, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t180820[] = {sd_81194, Value(e_81207), Value(7.0)}; call(G.hash_260, undefined, t180820, uint32_t(3)); }))))), add(sd_81194, Value(e_81207)), mat5_81191}; call(G.vine_3147, undefined, t180817, uint32_t(7)); });
} }
(void)({ const Value t180821 = P15_81190; ({ const Value t180822[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t180823[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_81191, undefined, t180823, uint32_t(1)); })}; invoke(t180821, NM(113), SITE(120056), t180822, uint32_t(5)); }); });
(void)({ const Value t180824[] = {K_81186, P15_81190, ({ const Value t180825[] = {i_81187, get(G.NAMES8_3143, NM(296), SITE(120057))}; call(G.pickOf2_3142, undefined, t180825, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t180826[] = {i_81187, listed({G.MINT_3136, G.AMBER2_3135, G.CYAN_3134}), Value(2.0)}; call(G.pickOf2_3142, undefined, t180826, uint32_t(3)); })}; call(G.neonText2_2516, undefined, t180824, uint32_t(7)); });
(void)({ const Value t180827 = P15_81190; ({ const Value t180828[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t180829[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_81191, undefined, t180829, uint32_t(1)); })}; invoke(t180827, NM(113), SITE(120058), t180828, uint32_t(5)); }); });
(void)({ const Value t180830[] = {K_81186, P15_81190, TX(8721), Value(5.9), Value(3.6), Value(0.42), G.WARM21_3132}; call(G.neonText2_2516, undefined, t180830, uint32_t(7)); });
{ double e_81208 = 0.0;
for (; (e_81208 < 8.0); (e_81208 = (e_81208 + 1.0))) {
(void)({ const Value t180832 = P15_81190; ({ const Value t180833[] = {listed({listed({Value((10.4 + (e_81208 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_81208 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_81208 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_81208 * 0.8))), Value(2.7)})}), ({ const Value t180834[] = {(truthy(double(i32(e_81208) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T5_81189, NM(1011), SITE(120059)))}; call(mat5_81191, undefined, t180834, uint32_t(1)); })}; invoke(t180832, NM(275), SITE(120060), t180833, uint32_t(2)); }); });
} }
for (Walk t180835(listed({Value(10.5), Value(16.3)})); t180835.next();) { Value x_81209 = t180835.now();
(void)({ const Value t180836 = P15_81190; ({ const Value t180837[] = {x_81209, Value(0.0), Value(0.12), Value(3.5), ({ const Value t180838[] = {WOOD7_81195}; call(mat5_81191, undefined, t180838, uint32_t(1)); })}; invoke(t180836, NM(113), SITE(120061), t180837, uint32_t(5)); }); });
}
(void)({ const Value t180839 = P15_81190; ({ const Value t180840[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t180841[] = {WOOD7_81195}; call(mat5_81191, undefined, t180841, uint32_t(1)); })}; invoke(t180839, NM(113), SITE(120062), t180840, uint32_t(5)); }); });
(void)({ const Value t180842 = P15_81190; ({ const Value t180843[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t180844[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_81191, undefined, t180844, uint32_t(1)); })}; invoke(t180842, NM(113), SITE(120063), t180843, uint32_t(5)); }); });
(void)({ const Value t180845 = P15_81190; ({ const Value t180846[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t180847[] = {WOOD7_81195}; call(mat5_81191, undefined, t180847, uint32_t(1)); })}; invoke(t180845, NM(113), SITE(120064), t180846, uint32_t(5)); }); });
(void)({ const Value t180848 = P15_81190; ({ const Value t180849[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t180850[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_81191, undefined, t180850, uint32_t(1)); })}; invoke(t180848, NM(113), SITE(120065), t180849, uint32_t(5)); }); });
(void)({ const Value t180851[] = {K_81186, P15_81190, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_81194, Value(3.0)), mat5_81191, Value(14.0)}; call(G.leaves2_3146, undefined, t180851, uint32_t(9)); });
{
double x_81210 = (-13.6);
(void)({ const Value t180852 = P15_81190; ({ const Value t180853[] = {Value((x_81210 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t180854[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_81191, undefined, t180854, uint32_t(1)); })}; invoke(t180852, NM(113), SITE(120066), t180853, uint32_t(5)); }); });
(void)({ const Value t180857 = ({ const Value t180855 = K_81186; ({ const Value t180856[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t180855, NM(263), SITE(120067), t180856, uint32_t(2)); }); }); set(c2_81193, NM(179), t180857, SITE(120068)); t180857; });
(void)({ const double t180858 = Jmax(1.0, (0.05 * num(get(P15_81190, NM(265), SITE(120069))))); set(c2_81193, NM(183), Value(t180858), SITE(120070)); t180858; });
(void)({ const Value t180859 = c2_81193; invoke(t180859, NM(180), SITE(120071), nullptr, uint32_t(0)); });
for (Walk t180860(listed({Value((-1.0)), Value(1.0)})); t180860.next();) { Value s2_81211 = t180860.now();
for (Walk t180861(listed({Value(0.5), Value(1.1)})); t180861.next();) { Value w_81212 = t180861.now();
{
(void)({ const Value t180862 = c2_81193; ({ const Value t180863[] = {({ const Value t180864 = P15_81190; ({ const Value t180865[] = {Value(x_81210)}; invoke(t180864, NM(114), SITE(120072), t180865, uint32_t(1)); }); }), ({ const Value t180866 = P15_81190; ({ const Value t180867[] = {Value(1.9)}; invoke(t180866, NM(271), SITE(120073), t180867, uint32_t(1)); }); })}; invoke(t180862, NM(187), SITE(120074), t180863, uint32_t(2)); }); });
(void)({ const Value t180868 = c2_81193; ({ const Value t180869[] = {({ const Value t180870 = P15_81190; ({ const Value t180871[] = {Value((x_81210 + ((num(s2_81211) * num(w_81212)) * 0.6)))}; invoke(t180870, NM(114), SITE(120075), t180871, uint32_t(1)); }); }), ({ const Value t180872 = P15_81190; ({ const Value t180873[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_81186, NM(154), SITE(120076))) * 5.0)), w_81212))))))}; invoke(t180872, NM(271), SITE(120077), t180873, uint32_t(1)); }); }), ({ const Value t180874 = P15_81190; ({ const Value t180875[] = {Value((x_81210 + (num(s2_81211) * num(w_81212))))}; invoke(t180874, NM(114), SITE(120078), t180875, uint32_t(1)); }); }), ({ const Value t180876 = P15_81190; ({ const Value t180877[] = {Value(0.6)}; invoke(t180876, NM(271), SITE(120079), t180877, uint32_t(1)); }); })}; invoke(t180868, NM(243), SITE(120080), t180869, uint32_t(4)); }); });
}
}
}
(void)({ const Value t180878 = c2_81193; invoke(t180878, NM(184), SITE(120081), nullptr, uint32_t(0)); });
}
(void)({ const Value t180879[] = {K_81186, P15_81190, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM21_3132, Value(1.0), Value(1.5)}; call(G.lampRow_2569, undefined, t180879, uint32_t(6)); });
return undefined;
}
// function 97256
Value w13434(const Call& c) { (void)c;   const Value K_81737 = c.fn->held_()[0];  Value X_81742 = c[0]; 
return ({ const Value t182227 = get(K_81737, NM(150), SITE(120947)); ({ const Value t182228[] = {X_81742}; invoke(t182227, NM(42), SITE(120948), t182228, uint32_t(1)); }); });
}
// JF 97657
Value w13459(const Call& c) { (void)c;     Value px3_81823 = c[0]; Value t182337 = c[1]; if (t182337.undef()) t182337 = Value(700.0); Value w_81824 = t182337; 
return glue({w_81824, TX(231), Value(Jmax(1.0, (Jround((num(px3_81823) * 2.0)) / 2.0))), TX(8726)});
}
// chochin 97875
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value K_82044 = c[0]; Value P15_82045 = c[1]; Value x_82046 = c[2]; Value y_82047 = c[3]; Value w_82048 = c[4]; Value h4_82049 = c[5]; Value t_82050 = c[6]; Value t182713 = c[7]; if (t182713.undef()) t182713 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_82051 = t182713; Value t182714 = c[8]; if (t182714.undef()) t182714 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_82052 = t182714; Value t182715 = c[9]; if (t182715.undef()) t182715 = Value(1.0); Value on13_82053 = t182715; 
double n3_82054 = (num(({ const Value t182716[] = {K_82044}; call(G.eve3_3242, undefined, t182716, uint32_t(1)); })) * num(on13_82053));
if ((n3_82054 > 0.02)) {
(void)({ const Value t182717[] = {K_82044, ({ const Value t182718 = P15_82045; ({ const Value t182719[] = {x_82046}; invoke(t182718, NM(114), SITE(121163), t182719, uint32_t(1)); }); }), ({ const Value t182720 = P15_82045; ({ const Value t182721[] = {y_82047}; invoke(t182720, NM(271), SITE(121164), t182721, uint32_t(1)); }); }), Value(((Jmax(num(w_82048), num(h4_82049)) * 1.5) * num(get(P15_82045, NM(265), SITE(121165))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_82054))}; call(G.glow3_2514, undefined, t182717, uint32_t(6)); });
}
const Value t182722 = K_82044; needObject(t182722); Value c2_82055 = get(t182722, NM(160), SITE(121166));
(void)({ const Value t182723 = c2_82055; invoke(t182723, NM(180), SITE(121167), nullptr, uint32_t(0)); });
(void)({ const Value t182724 = c2_82055; ({ const Value t182725[] = {({ const Value t182726 = P15_82045; ({ const Value t182727[] = {x_82046}; invoke(t182726, NM(114), SITE(121168), t182727, uint32_t(1)); }); }), ({ const Value t182728 = P15_82045; ({ const Value t182729[] = {y_82047}; invoke(t182728, NM(271), SITE(121169), t182729, uint32_t(1)); }); }), Value(({ double t182730 = (num(w_82048) / 2.0); (t182730 * num(get(P15_82045, NM(265), SITE(121170)))); })), Value(({ double t182731 = (num(h4_82049) / 2.0); (t182731 * num(get(P15_82045, NM(265), SITE(121171)))); })), Value(0.0), Value(0.0), Value(G.TAU53_3221)}; invoke(t182724, NM(181), SITE(121172), t182725, uint32_t(7)); }); });
(void)({ const Value t182735 = ({ const Value t182732[] = {K_82044, ({ const Value t182733 = K_82044; ({ const Value t182734[] = {q2_82051, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_82054))}; invoke(t182733, NM(264), SITE(121173), t182734, uint32_t(3)); }); }), on13_82053}; call(G.lit6_3244, undefined, t182732, uint32_t(3)); }); set(c2_82055, NM(27), t182735, SITE(121174)); t182735; });
(void)({ const Value t182736 = c2_82055; invoke(t182736, NM(182), SITE(121175), nullptr, uint32_t(0)); });
if (((num(w_82048) * num(get(P15_82045, NM(265), SITE(121176)))) > 5.0)) {
{
(void)({ const Value t182738 = ({ const Value t182737[] = {K_82044, Value(0.3)}; call(G.shade7_3250, undefined, t182737, uint32_t(2)); }); set(c2_82055, NM(179), t182738, SITE(121177)); t182738; });
(void)({ const Value t182739 = c2_82055; invoke(t182739, NM(184), SITE(121178), nullptr, uint32_t(0)); });
}
}
if (((num(h4_82049) * num(get(P15_82045, NM(265), SITE(121179)))) > 12.0)) {
(void)({ const Value t182740 = P15_82045; ({ const Value t182741[] = {({ const Value t182742 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t182743[] = {Value(function(w13507, "", 1, {x_82046, w_82048, y_82047, h4_82049}, 2))}; invoke(t182742, NM(16), SITE(121180), t182743, uint32_t(1)); }); }), ({ const Value t182744[] = {K_82044, Value(0.16)}; call(G.shade7_3250, undefined, t182744, uint32_t(2)); }), Value(0.6)}; invoke(t182740, NM(276), SITE(121181), t182741, uint32_t(3)); }); });
}
for (Walk t182745(listed({Value((-1.0)), Value(1.0)})); t182745.next();) { Value d_82057 = t182745.now();
(void)({ const Value t182746 = P15_82045; ({ const Value t182747[] = {Value((num(x_82046) - (num(w_82048) * 0.3))), Value(({ Value t182748 = add(y_82047, Value(((num(d_82057) * num(h4_82049)) * 0.48))); (num(t182748) - (num(h4_82049) * 0.04)); })), Value((num(w_82048) * 0.6)), Value((num(h4_82049) * 0.08)), ({ const Value t182750 = ({ const Value t182749[] = {K_82044}; call(G.near6_2510, undefined, t182749, uint32_t(1)); }); ({ const Value t182751[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t182750, undefined, t182751, uint32_t(1)); }); }), Value(false)}; invoke(t182746, NM(113), SITE(121182), t182747, uint32_t(6)); }); });
}
if (truthy(t_82050)) {
(void)({ const Value t182752[] = {K_82044, P15_82045, t_82050, x_82046, add(add(y_82047, Value(((num(lengthOf(({ Arr* t182753 = array(1); spread(t182753, t_82050); Value{t182753}; }), SITE(121183))) * num(h4_82049)) * 0.13))), Value(0.02)), Value((num(h4_82049) * 0.24)), ({ const Value t182754 = K_82044; ({ const Value t182755[] = {ink2_82052, Value(0.92)}; invoke(t182754, NM(263), SITE(121184), t182755, uint32_t(2)); }); })}; call(G.down2_3241, undefined, t182752, uint32_t(7)); });
}
return undefined;
}
// W9 98669
Value f13569(double a2_82433, double b_82434, Value K_82411) { Globals& G = *now_; 
return ({ const Value t183364[] = {K_82411, Value(a2_82433), Value(b_82434)}; call(G.windows2_3243, undefined, t183364, uint32_t(3)); });
}
// roofOf 98693
Value w13571(const Call& c) { (void)c;     Value q2_82436 = c[0]; Value m3_82437 = c[1]; 
return add(({ Value t183366 = get(q2_82436, NM(153), SITE(121447)); add(t183366, Value((less(get(q2_82436, NM(409), SITE(121452)), Value(0.2), 0) ? (10.0 * num(m3_82437)) : (less(get(q2_82436, NM(409), SITE(121451)), Value(0.42), 0) ? (0.3 * num(get(q2_82436, NM(221), SITE(121448)))) : (less(get(q2_82436, NM(409), SITE(121450)), Value(0.56), 0) ? (0.3 * num(get(q2_82436, NM(924), SITE(121449)))) : 0.0))))); }), Value(1.0));
}
// oldshop 99128
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value l_82450 = restArgs(c, 0); 
return ({ Arr* t183384 = array(3); t183384->push(TX(8745)); t183384->push(G.oldshop__7032); spread(t183384, l_82450); const Value t183384r = call(G.whole_3300, undefined, t183384->a, uint32_t(t183384->n)); keep(t183384); t183384r; });
}
// sawmill 101060
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value K_82940 = c[0]; Value i_82941 = c[1]; Value T5_82942 = c[2]; 
Value P15_82943 = ({ const Value t184463[] = {K_82940, T5_82942}; call(G.at7_3349, undefined, t184463, uint32_t(2)); }); Value f3_82944 = ({ const Value t184464[] = {K_82940}; call(G.near6_2510, undefined, t184464, uint32_t(1)); }); Value s2_82945 = get(i_82941, NM(137), SITE(122000));
(void)({ const Value t184465 = P15_82943; ({ const Value t184466[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t184467[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_82944, undefined, t184467, uint32_t(1)); })}; invoke(t184465, NM(113), SITE(122001), t184466, uint32_t(5)); }); });
(void)({ const Value t184468 = P15_82943; ({ const Value t184469[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t184470[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_82944, undefined, t184470, uint32_t(1)); })}; invoke(t184468, NM(113), SITE(122002), t184469, uint32_t(5)); }); });
(void)({ const Value t184471 = P15_82943; ({ const Value t184472[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t184473[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_82944, undefined, t184473, uint32_t(1)); })}; invoke(t184471, NM(275), SITE(122003), t184472, uint32_t(2)); }); });
{ double j_82946 = 0.0;
for (; (j_82946 < 3.0); (j_82946 = (j_82946 + 1.0))) {
{
double a2_82947 = ((-26.0) + (j_82946 * 5.2));
{ double y_82948 = 0.0;
for (; (y_82948 < 4.0); (y_82948 = (y_82948 + 1.0))) {
{ double e_82949 = 0.0;
for (; ({ double t184477 = e_82949; (t184477 < (5.0 - y_82948)); }); (e_82949 = (e_82949 + 1.0))) {
(void)({ const Value t184478 = P15_82943; ({ const Value t184479[] = {Value(({ double t184480 = (a2_82947 + (e_82949 * 0.92)); (t184480 + (y_82948 * 0.46)); })), Value((0.46 + (y_82948 * 0.8))), Value(0.45), ({ const Value t184481[] = {({ const Value t184482 = K_82940; ({ const Value t184483[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t184484[] = {s2_82945, Value(j_82946), Value(({ double t184485 = (y_82948 * 5.0); (t184485 + e_82949); }))}; call(G.hash_260, undefined, t184484, uint32_t(3)); })}; invoke(t184482, NM(264), SITE(122004), t184483, uint32_t(3)); }); })}; call(f3_82944, undefined, t184481, uint32_t(1)); })}; invoke(t184478, NM(262), SITE(122005), t184479, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_82950 = 0.0;
for (; (e_82950 < 4.0); (e_82950 = (e_82950 + 1.0))) {
{
double a2_82951 = (14.5 + (e_82950 * 3.4));
(void)({ const Value t184487 = P15_82943; ({ const Value t184488[] = {Value(a2_82951), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t184489 = T5_82942; ({ const Value t184490[] = {Value(e_82950)}; invoke(t184489, NM(158), SITE(122006), t184490, uint32_t(1)); }); })), ({ const Value t184491[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_82944, undefined, t184491, uint32_t(1)); })}; invoke(t184487, NM(113), SITE(122007), t184488, uint32_t(5)); }); });
(void)({ const Value t184492 = P15_82943; ({ const Value t184493[] = {({ const Value t184494 = global(NM(175), SITE(122008)); ({ const Value t184495[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13659, "", 2, {Value(a2_82951)}, 2))}; invoke(t184494, NM(131), SITE(122009), t184495, uint32_t(2)); }); }), ({ const Value t184496[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_82944, undefined, t184496, uint32_t(1)); }), Value(0.8)}; invoke(t184492, NM(276), SITE(122010), t184493, uint32_t(3)); }); });
}
} }
(void)({ const Value t184497[] = {K_82940, add(get(i_82941, NM(78), SITE(122011)), Value(4.0)), Value((num(get(i_82941, NM(139), SITE(122012))) - 3.0)), TX(2417), Value(1.0), s2_82945}; call(G.park3_3352, undefined, t184497, uint32_t(6)); });
(void)({ const Value t184498[] = {K_82940, P15_82943, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_82945}; call(G.steam_3291, undefined, t184498, uint32_t(8)); });
return undefined;
}
// y 101079
double f13661(double u_82964, Value K_82954) { 
return ((14.0 - (5.0 * std::sin((u_82964 * M_PI)))) + (0.2 * std::sin(((num(get(K_82954, NM(154), SITE(122039))) * 0.9) + (u_82964 * 6.0)))));
}
// bump 101945
Value w13739(const Call& c) { (void)c;     Value t_83523 = c[0]; Value m3_83524 = c[1]; Value w_83525 = c[2]; 
return Value(std::exp(({ double t186088 = (-Jpow((Jmod(((num(t_83523) - num(m3_83524)) + 36.0), 24.0) - 12.0), 2.0)); (t186088 / ((2.0 * num(w_83525)) * num(w_83525))); })));
}
// scarecrow 102189
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value K_83673 = c[0]; Value q2_83674 = c[1]; Value T5_83675 = c[2]; 
Value P15_83676 = ({ const Value t186632[] = {K_83673, T5_83675}; call(G.at8_3388, undefined, t186632, uint32_t(2)); }); Value f3_83677 = ({ const Value t186633[] = {K_83673}; call(G.near6_2510, undefined, t186633, uint32_t(1)); });
(void)({ const Value t186634 = P15_83676; ({ const Value t186635[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t186636[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_83677, undefined, t186636, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_83676, NM(265), SITE(123151))))))}; invoke(t186634, NM(276), SITE(123152), t186635, uint32_t(3)); }); });
(void)({ const Value t186637 = P15_83676; ({ const Value t186638[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t186639[] = {({ Value t186640 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t186640, double(i32(Jmod(num(get(q2_83674, NM(141), SITE(123153))), 3.0)) | i32(0.0))); })}; call(f3_83677, undefined, t186639, uint32_t(1)); })}; invoke(t186637, NM(275), SITE(123154), t186638, uint32_t(2)); }); });
(void)({ const Value t186641 = P15_83676; ({ const Value t186642[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t186643[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_83677, undefined, t186643, uint32_t(1)); })}; invoke(t186641, NM(262), SITE(123155), t186642, uint32_t(4)); }); });
(void)({ const Value t186644 = P15_83676; ({ const Value t186645[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t186646[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_83677, undefined, t186646, uint32_t(1)); })}; invoke(t186644, NM(275), SITE(123156), t186645, uint32_t(2)); }); });
if (less(get(P15_83676, NM(265), SITE(123157)), Value(9.0), 1)) {
(void)({ const Value t186647 = P15_83676; ({ const Value t186648[] = {TX(8824), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t186647, NM(39), SITE(123158), t186648, uint32_t(5)); }); });
}
{ double e_83678 = 0.0;
for (; (e_83678 < 5.0); (e_83678 = (e_83678 + 1.0))) {
{
double a2_83679 = (3.0 + (e_83678 * 1.2));
(void)({ const Value t186650 = P15_83676; ({ const Value t186651[] = {listed({listed({listed({Value(a2_83679), Value(0.0)}), listed({Value(a2_83679), Value(0.9)})})}), ({ const Value t186652[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_83677, undefined, t186652, uint32_t(1)); }), Value(1.0)}; invoke(t186650, NM(276), SITE(123159), t186651, uint32_t(3)); }); });
double s2_83680 = std::sin(({ double t186653 = (num(get(K_83673, NM(154), SITE(123160))) * 6.0); (t186653 + e_83678); }));
(void)({ const Value t186654 = P15_83676; ({ const Value t186655[] = {listed({listed({listed({Value(a2_83679), Value(0.9)}), listed({Value((a2_83679 + 0.5)), Value((0.8 + (0.06 * s2_83680)))})})}), ({ const Value t186656 = K_83673; ({ const Value t186657[] = {({ const Value t186658 = K_83673; ({ const Value t186659[] = {({ const Value t186660 = get(K_83673, NM(192), SITE(123161)); ({ const Value t186661[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t186660, NM(297), SITE(123162), t186661, uint32_t(1)); }); }), G.WHITE24_3222, Value((0.3 + ((0.3 * s2_83680) * s2_83680)))}; invoke(t186658, NM(264), SITE(123163), t186659, uint32_t(3)); }); })}; invoke(t186656, NM(263), SITE(123164), t186657, uint32_t(1)); }); }), Value(1.2)}; invoke(t186654, NM(276), SITE(123165), t186655, uint32_t(3)); }); });
}
} }
return undefined;
}
// monkwalk 102296
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value K_83757 = c[0]; Value q2_83758 = c[1]; Value T5_83759 = c[2]; 
bool still12_83760 = less(({ const Value t186852 = T5_83759; ({ const Value t186853[] = {Value(4.0)}; invoke(t186852, NM(158), SITE(123273), t186853, uint32_t(1)); }); }), Value(0.4), 0); Value one9_83761 = Value(function(w13774, "one9", 3, {K_83757, q2_83758, Value(still12_83760), T5_83759}, 2));
if (still12_83760) { (void)({ Value t186856 = get(q2_83758, NM(78), SITE(123274)); f13774(t186856, Value((less(({ const Value t186854 = T5_83759; ({ const Value t186855[] = {Value(1.0)}; invoke(t186854, NM(158), SITE(123275), t186855, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_83757, q2_83758, still12_83760, T5_83759); });
 } else { (void)({ const Value t186857[] = {K_83757, get(q2_83758, NM(78), SITE(123276)), get(q2_83758, NM(139), SITE(123277)), get(q2_83758, NM(141), SITE(123278)), Value(44.0), Value(0.9), Value(object()), one9_83761}; call(G.goes_3353, undefined, t186857, uint32_t(8)); });
 }
return undefined;
}
// oden 102479
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value K_83904 = c[0]; Value q2_83905 = c[1]; Value T5_83906 = c[2]; 
Value P15_83907 = ({ const Value t187296[] = {K_83904, T5_83906}; call(G.at8_3388, undefined, t187296, uint32_t(2)); });
(void)({ const Value t187297 = T5_83906; ({ const Value t187298[] = {get(T5_83906, NM(7), SITE(123522)), get(T5_83906, NM(8), SITE(123523)), Value(1.8)}; invoke(t187297, NM(341), SITE(123524), t187298, uint32_t(3)); }); });
(void)({ const Value t187299[] = {K_83904, P15_83907, Value(3.0), TX(2293), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_83905, NM(141), SITE(123525))}; call(G.stand4_3395, undefined, t187299, uint32_t(7)); });
(void)({ const Value t187300[] = {K_83904, P15_83907, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3255, undefined, t187300, uint32_t(8)); });
(void)({ const Value t187301[] = {K_83904, P15_83907, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_83905, NM(141), SITE(123526))}; call(G.steam_3291, undefined, t187301, uint32_t(8)); });
(void)({ const Value t187302 = K_83904; ({ const Value t187303[] = {Value((num(get(q2_83905, NM(78), SITE(123527))) - 0.2)), add(get(q2_83905, NM(139), SITE(123528)), Value(0.4)), ({ Obj* t187304 = object(4); copyInto(t187304, ({ const Value t187305 = K_83904; ({ const Value t187306[] = {get(q2_83905, NM(141), SITE(123529))}; invoke(t187305, NM(379), SITE(123530), t187306, uint32_t(1)); }); })); t187304->put(NM(92), TX(2172)); t187304->put(NM(104), Value(1.0)); t187304->put(NM(105), TX(2172)); Value{t187304}; })}; invoke(t187302, NM(157), SITE(123531), t187303, uint32_t(3)); }); });
{ double e_83908 = 0.0;
for (; (e_83908 < 2.0); (e_83908 = (e_83908 + 1.0))) {
(void)({ const Value t187308 = K_83904; ({ const Value t187309[] = {Value(({ double t187310 = (num(get(q2_83905, NM(78), SITE(123532))) - 1.0); (t187310 + (e_83908 * 1.3)); })), Value((num(get(q2_83905, NM(139), SITE(123533))) - 0.4)), ({ Obj* t187311 = object(4); copyInto(t187311, ({ const Value t187312 = K_83904; ({ const Value t187313[] = {({ Value t187314 = add(get(q2_83905, NM(141), SITE(123534)), Value(2.0)); add(t187314, Value(e_83908)); })}; invoke(t187312, NM(379), SITE(123535), t187313, uint32_t(1)); }); })); t187311->put(NM(144), TX(1197)); t187311->put(NM(718), TX(1375)); t187311->put(NM(145), Value((truthy(e_83908) ? (-1.0) : 1.0))); Value{t187311}; })}; invoke(t187308, NM(157), SITE(123536), t187309, uint32_t(3)); }); });
} }
return undefined;
}
// shore4 103414
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value X_84449 = c[0]; Value z_84450 = c[1]; Value base10_84451 = c[2]; Value k_84452 = c[3]; Value sd_84453 = c[4]; 
Value s2_84454 = ({ const Value t188626[] = {sd_84453, X_84449}; call(G.SHORE2_3449, undefined, t188626, uint32_t(2)); }); Value n3_84455 = ({ const Value t188627[] = {sd_84453, k_84452, X_84449, Value(((num(z_84450) * 0.42) + 230.0)), Value(((num(z_84450) * 0.15) + 70.0)), Value(((num(z_84450) * 0.05) + 22.0))}; call(G.N34_3437, undefined, t188627, uint32_t(6)); });
if (less(z_84450, s2_84454, 0)) {
return ({ Value t188632 = ({ const Value t188628[] = {Value((num(base10_84451) - 0.6)), ({ const Value t188629[] = {Value(Jmax(2.2, (num(base10_84451) - 3.4))), Value(0.9), ({ const Value t188630[] = {z_84450, Value(58.0), s2_84454}; call(G.ease_259, undefined, t188630, uint32_t(3)); })}; call(G.mix3_257, undefined, t188629, uint32_t(3)); }), ({ const Value t188631[] = {z_84450, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t188631, uint32_t(3)); })}; call(G.mix3_257, undefined, t188628, uint32_t(3)); }); add(t188632, Value((0.2 * num(n3_84455)))); });
}
double cape2_84456 = (less(z_84450, Value(420.0), 1) ? (num(({ const Value t188633[] = {sd_84453, add(k_84452, Value(200.0)), Value((num(X_84449) / ((num(z_84450) * 0.5) + 500.0)))}; call(G.noise_261, undefined, t188633, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_84456 > 0.0) ? ({ double t188635 = ((1.0 - std::exp(((-cape2_84456) * 4.4))) * (110.0 + (num(z_84450) * 0.035))); (t188635 * (0.55 + (0.7 * num(({ const Value t188634[] = {sd_84453, add(k_84452, Value(100.0)), X_84449, Value(((num(z_84450) * 0.2) + 200.0))}; call(G.ribs2_3439, undefined, t188634, uint32_t(4)); }))))); }) : (-8.0)));
}
// function 104522
Value w13979(const Call& c) { (void)c;   const Value name_84760 = c.fn->held_()[0]; const Value dress9_84763 = c.fn->held_()[1];  Value e_84769 = c[0]; 
return Value((equal(get(e_84769, NM(65), SITE(124692)), name_84760) && equal(get(e_84769, NM(1481), SITE(124693)), dress9_84763)));
}
// plain_ 104598
Value f13987(Value o_84814, Value W9_84809) { 
return ({ const Value t189312 = o_84814; ({ const Value t189313[] = {Value(function(w13988, "", 2, {W9_84809}, 2))}; invoke(t189312, NM(16), SITE(124792), t189313, uint32_t(1)); }); });
}
// pickOf4 105099
Value w14007(const Call& c) { (void)c;     Value l_84862 = c[0]; Value r_84863 = c[1]; 
return element(({ const Value t189356 = l_84862; ({ const Value t189357[] = {Value(function(w14008, "", 1, {r_84863}, 2))}; invoke(t189356, NM(381), SITE(124829), t189357, uint32_t(1)); }); }), 0.0);
}
// vents 106470
Value w14107(const Call& c) { (void)c;     Value l_85410 = c[0]; Value at15_85411 = c[1]; 
return (truthy(({ Value t190155; t190155 = ({ const Value t190156 = l_85410; if (t190156.none()) goto L190154; lengthOf(t190156, SITE(125248)); }); L190154: t190155; })) ? ({ const Value t190152 = ({ const Value t190150 = ({ const Value t190148 = l_85410; ({ const Value t190149[] = {Value(function(w14108, "", 2, {}, 2))}; invoke(t190148, NM(68), SITE(125245), t190149, uint32_t(1)); }); }); ({ const Value t190151[] = {Value(0.0), Value(12.0)}; invoke(t190150, NM(232), SITE(125246), t190151, uint32_t(2)); }); }); ({ const Value t190153[] = {Value(function(w14109, "", 1, {at15_85411}, 2))}; invoke(t190152, NM(16), SITE(125247), t190153, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 106667
Value w14122(const Call& c) { (void)c;   const double a2_85476 = num(c.fn->held_()[0]);  Value t_85480 = c[0]; 
return Value(less(get(t_85480, NM(76), SITE(125334)), Value(a2_85476), 1));
}
// rise 106734
double f14137(double e_85565) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_85565 / 74.0), 2.0))));
}
// scaffold 108350
Value w14240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86274 = c[0]; Value w_86275 = c[1]; Value d_86276 = c[2]; Value t191540 = c[3]; if (t191540.undef()) t191540 = Value(2.0); Value levels_86277 = t191540; 
(void)({ const Value t191541 = self; ({ const Value t191542[] = {add(X_86274, Value((num(w_86275) / 2.0))), d_86276}; invoke(t191541, NM(54), SITE(126024), t191542, uint32_t(2)); }); });
Value bam_86278 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_86279 = std::ceil((num(w_86275) / 2.2)); double H6_86280 = ((num(levels_86277) * 1.75) + 1.1);
for (Walk t191543(listed({d_86276, add(d_86276, Value(1.3))})); t191543.next();) { Value e_86281 = t191543.now();
{ double i_86282 = 0.0;
for (; (i_86282 <= n3_86279); (i_86282 = (i_86282 + 1.0))) {
{
Value x_86283 = add(X_86274, Value(((i_86282 * num(w_86275)) / n3_86279)));
(void)({ const Value t191545 = self; ({ const Value t191546[] = {x_86283, e_86281, Value(0.0), Value((H6_86280 + (0.25 * std::sin(num(add(Value((i_86282 * 5.3)), e_86281)))))), Value(0.085), ({ const Value t191547[] = {bam_86278, Value((equal(e_86281, d_86276) ? 1.0 : 0.84))}; call(G.dim8_3669, undefined, t191547, uint32_t(2)); })}; invoke(t191545, NM(489), SITE(126025), t191546, uint32_t(6)); }); });
}
} }
}
{ double l_86284 = 0.0;
for (; less(Value(l_86284), levels_86277, 0); (l_86284 = (l_86284 + 1.0))) {
{
double y_86285 = (1.75 + (l_86284 * 1.75));
for (Walk t191549(listed({Value((num(d_86276) - 0.05)), add(d_86276, Value(1.35))})); t191549.next();) { Value e_86286 = t191549.now();
{
(void)({ const Value t191550 = self; ({ const Value t191551[] = {Value((num(X_86274) - 0.4)), Value((y_86285 - 0.12)), e_86286, add(add(X_86274, w_86275), Value(0.35)), Value((y_86285 - 0.08)), e_86286, Value(0.08), ({ const Value t191552[] = {bam_86278, Value(0.94)}; call(G.dim8_3669, undefined, t191552, uint32_t(2)); })}; invoke(t191550, NM(741), SITE(126026), t191551, uint32_t(8)); }); });
(void)({ const Value t191553 = self; ({ const Value t191554[] = {Value((num(X_86274) - 0.3)), Value((y_86285 + 0.82)), e_86286, add(add(X_86274, w_86275), Value(0.4)), Value((y_86285 + 0.86)), e_86286, Value(0.07), ({ const Value t191555[] = {bam_86278, Value(0.9)}; call(G.dim8_3669, undefined, t191555, uint32_t(2)); })}; invoke(t191553, NM(741), SITE(126027), t191554, uint32_t(8)); }); });
}
}
(void)({ const Value t191556 = self; ({ const Value t191557[] = {Value((num(X_86274) - 0.1)), add(add(X_86274, w_86275), Value(0.1)), add(d_86276, Value(0.05)), add(d_86276, Value(1.2)), Value((y_86285 - 0.04)), Value((y_86285 + 0.03)), ({ const Value t191558[] = {get(G.C2_3670, NM(785), SITE(126028)), Value((1.0 + (0.1 * l_86284)))}; call(G.dim8_3669, undefined, t191558, uint32_t(2)); })}; invoke(t191556, NM(113), SITE(126029), t191557, uint32_t(7)); }); });
{ Value x_86287 = add(X_86274, Value(0.4));
for (; ({ Value t191560 = x_86287; less(t191560, Value((num(add(X_86274, w_86275)) - 0.2)), 0); }); (void)(x_86287 = add(x_86287, Value(0.78)))) {
if (less(({ const Value t191561 = self; invoke(t191561, NM(158), SITE(126030), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t191562 = self; ({ const Value t191563[] = {x_86287, add(d_86276, Value(0.5)), Value((y_86285 + 0.04)), Value((less(({ const Value t191564 = self; invoke(t191564, NM(158), SITE(126031), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t191562, NM(1692), SITE(126032), t191563, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t191565 = self; ({ const Value t191566[] = {X_86274, Value(0.2), Value((num(d_86276) - 0.07)), add(X_86274, Value((num(w_86275) * 0.5))), Value((H6_86280 - 0.9)), Value((num(d_86276) - 0.07)), Value(0.07), ({ const Value t191567[] = {bam_86278, Value(0.96)}; call(G.dim8_3669, undefined, t191567, uint32_t(2)); })}; invoke(t191565, NM(741), SITE(126033), t191566, uint32_t(8)); }); });
return undefined;
}
// drums 108594
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value K_86441 = c[0]; Value a2_86442 = c[1]; Value b_86443 = c[2]; 
{ double X_86444 = (std::ceil((num(a2_86442) / 6.0)) * 6.0);
for (; less(Value(X_86444), b_86443, 0); (void)(X_86444 = (X_86444 + 6.0))) {
{
bool w_86445 = less(({ const Value t191915[] = {Value(80.0), Value(X_86444), add(get(K_86441, NM(78), SITE(126198)), Value(2.0))}; call(G.hash_260, undefined, t191915, uint32_t(3)); }), Value(0.5), 0);
for (Walk t191916(listed({listed({Value(0.0), Value(0.3), (w_86445 ? get(G.C2_3670, NM(358), SITE(126199)) : get(G.C2_3670, NM(2331), SITE(126200)))}), listed({Value(0.3), Value(0.6), (w_86445 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3670, NM(358), SITE(126201)))}), listed({Value(0.6), Value(0.88), (w_86445 ? get(G.C2_3670, NM(358), SITE(126202)) : get(G.C2_3670, NM(2331), SITE(126203)))})})); t191916.next();) { const Value t191917 = listOf(t191916.now()); Value y02_86446 = element(t191917, 0.0); Value y12_86447 = element(t191917, 1.0); Value c2_86448 = element(t191917, 2.0);
(void)({ const Value t191918 = K_86441; ({ const Value t191919[] = {Value(X_86444), Value((X_86444 + 0.58)), Value(0.05), Value(0.63), y02_86446, y12_86447, ({ const Value t191920[] = {c2_86448, Value(0.95)}; call(G.dim8_3669, undefined, t191920, uint32_t(2)); })}; invoke(t191918, NM(113), SITE(126204), t191919, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// line9 111150
Value f14451(Value a2_87382, Value b_87383, Value every2_87384, Value more8_87385) { if (missing(more8_87385)) more8_87385 = Value(array()); 
Value l_87386 = listed({a2_87382});
{ Value s2_87387 = Value((std::floor(((num(a2_87382) / num(every2_87384)) + 1.001)) * num(every2_87384)));
for (; ({ Value t194247 = s2_87387; less(t194247, Value((num(b_87383) - 0.01)), 0); }); (void)(s2_87387 = add(s2_87387, every2_87384))) {
(void)({ const Value t194248 = l_87386; ({ const Value t194249[] = {s2_87387}; invoke(t194248, NM(2), SITE(127618), t194249, uint32_t(1)); }); });
} }
(void)({ const Value t194250 = l_87386; ({ const Value t194251[] = {b_87383}; invoke(t194250, NM(2), SITE(127619), t194251, uint32_t(1)); }); });
for (Walk t194252(more8_87385); t194252.next();) { Value m3_87388 = t194252.now();
if ((less(m3_87388, add(a2_87382, Value(0.3)), 1) && less(m3_87388, Value((num(b_87383) - 0.3)), 0))) {
(void)({ const Value t194253 = l_87386; ({ const Value t194254[] = {m3_87388}; invoke(t194253, NM(2), SITE(127620), t194254, uint32_t(1)); }); });
}
}
return ({ const Value t194257 = ({ const Value t194255 = l_87386; ({ const Value t194256[] = {Value(function(w14452, "", 2, {}, 2))}; invoke(t194255, NM(68), SITE(127621), t194256, uint32_t(1)); }); }); ({ const Value t194258[] = {Value(function(w14453, "", 3, {}, 2))}; invoke(t194257, NM(53), SITE(127622), t194258, uint32_t(1)); }); });
}
Value w14451(const Call& c) { (void)c;  return Value(f14451(c[0], c[1], c[2], c[3])); }
// function 111591
Value w14559(const Call& c) { (void)c;   const Value side7_87966 = c.fn->held_()[0]; const Value stopNear_87961 = c.fn->held_()[1]; const Value q2_87978 = c.fn->held_()[2];  Value a2_87979 = c[0]; Value b_87980 = c[1]; 
return (truthy(({ const Value t195099 = ({ const bool t195098 = less(side7_87966, Value(0.0), 1); !t195098 ? Value(t195098) : ({ const Value t195097 = ({ const Value t195095[] = {get(a2_87979, NM(78), SITE(127997))}; call(stopNear_87961, undefined, t195095, uint32_t(1)); }); truthy(t195097) ? t195097 : ({ const Value t195096[] = {get(b_87980, NM(78), SITE(127998))}; call(stopNear_87961, undefined, t195096, uint32_t(1)); }); }); }); !truthy(t195099) ? t195099 : Value(false); })) ? null : q2_87978);
}
// half 112685
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value p_88712 = c[0]; Value a2_88713 = c[1]; Value b_88714 = c[2]; Value keep4_88715 = c[3]; 
Value out10_88716 = Value(array());
{ double i_88719 = 0.0; double j_88720 = (num(lengthOf(p_88712, SITE(128926))) - 1.0);
for (; ({ double t196147 = i_88719; less(Value(t196147), lengthOf(p_88712, SITE(128927)), 0); }); (void)(j_88720 = ({ const double t196145 = i_88719; i_88719 = (t196145 + 1.0); t196145; }))) {
{
double e_88721 = f14715(element(p_88712, j_88720), b_88714, a2_88713, keep4_88715); double f3_88722 = f14715(element(p_88712, i_88719), b_88714, a2_88713, keep4_88715);
if (!((e_88721 >= 0.0) == (f3_88722 >= 0.0))) {
{
double t_88723 = (e_88721 / (e_88721 - f3_88722));
(void)({ const Value t196148 = out10_88716; ({ const Value t196149[] = {listed({({ const Value t196150[] = {element(element(p_88712, j_88720), 0.0), element(element(p_88712, i_88719), 0.0), Value(t_88723)}; call(G.mix3_257, undefined, t196150, uint32_t(3)); }), ({ const Value t196151[] = {element(element(p_88712, j_88720), 1.0), element(element(p_88712, i_88719), 1.0), Value(t_88723)}; call(G.mix3_257, undefined, t196151, uint32_t(3)); })})}; invoke(t196148, NM(2), SITE(128928), t196149, uint32_t(1)); }); });
}
}
if ((f3_88722 >= 0.0)) {
(void)({ const Value t196152 = out10_88716; ({ const Value t196153[] = {element(p_88712, i_88719)}; invoke(t196152, NM(2), SITE(128929), t196153, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_88716, SITE(128930)), Value(2.0), 1) && less(({ const Value t196154[] = {({ const Value t196155[] = {out10_88716}; call(G.area4_3788, undefined, t196155, uint32_t(1)); })}; call(G.abs10_3787, undefined, t196154, uint32_t(1)); }), Value(0.001), 1)) ? out10_88716 : null);
}
// helper 113649
Value w14759(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_7230;
}
// levelAt 115656
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value d_89103 = c[0]; 
return Value((less(d_89103, element(element(G.LEVELS2_3962, 1.0), 0.0), 1) ? 0.0 : (less(d_89103, element(element(G.LEVELS2_3962, 2.0), 0.0), 1) ? 1.0 : (less(d_89103, element(element(G.LEVELS2_3962, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// function 116374
Value w14940(const Call& c) { (void)c;     Value i_89702 = c[0]; 
return Value((equal(get(i_89702, NM(57), SITE(130841)), TX(41)) || (equal(get(i_89702, NM(57), SITE(130842)), TX(42)) && ({ Value t198613 = get(i_89702, NM(137), SITE(130843)); !equal(t198613, ({ 0.0; undefined; })); }))));
}
// function 117338
Value w15118(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90627 = c.fn->held_()[0];  Value x_90642 = c[0]; 
return Value(({ Value t200502 = ({ const Value t200498 = get(self, NM(3175), SITE(132727)); ({ const Value t200499[] = {add(get(i_90627, NM(1841), SITE(132728)), x_90642), get(i_90627, NM(139), SITE(132729))}; invoke(t200498, NM(54), SITE(132730), t200499, uint32_t(2)); }); }); (num(t200502) - num(({ const Value t200500 = get(self, NM(3175), SITE(132731)); ({ const Value t200501[] = {get(i_90627, NM(1841), SITE(132732)), get(i_90627, NM(139), SITE(132733))}; invoke(t200500, NM(54), SITE(132734), t200501, uint32_t(2)); }); }))); }));
}
// one9 118022
Value w15199(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_91209 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_91205 = c.fn->held_()[1]; const Value c2_91199 = c.fn->held_()[2]; const Value W9_91201 = c.fn->held_()[3]; const Value H6_91202 = c.fn->held_()[4]; const Value q2_91198 = c.fn->held_()[5]; const Value F7_91203 = c.fn->held_()[6]; const Value a2_91200 = c.fn->held_()[7]; const double low9_91206 = num(c.fn->held_()[8]); Box* r_91207 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_91219 = c[0]; 
Value was_91220 = get(kind3_91209->v, NM(1090), SITE(133787));
(void)({ const bool t201451 = true; set(kind3_91209->v, NM(1090), Value(t201451), SITE(133788)); t201451; });
(void)({ const double t201452 = 0.0; set(get(stay_91205, NM(75), SITE(133789)), NM(55), Value(t201452), SITE(133790)); t201452; });
(void)({ const Value t201453 = c2_91199; invoke(t201453, NM(35), SITE(133791), nullptr, uint32_t(0)); });
{ Finally fin_201454([&] {
(void)({ const Value t201455 = c2_91199; invoke(t201455, NM(40), SITE(133792), nullptr, uint32_t(0)); });
(void)({ const Value t201456 = was_91220; set(kind3_91209->v, NM(1090), t201456, SITE(133793)); t201456; });
});
{
(void)({ const Value t201457 = c2_91199; ({ const Value t201458[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201457, NM(568), SITE(133794), t201458, uint32_t(6)); }); });
if (truthy(dry6_91219)) {
{
(void)({ const Value t201459 = c2_91199; invoke(t201459, NM(180), SITE(133795), nullptr, uint32_t(0)); });
(void)({ const Value t201460 = c2_91199; ({ const Value t201461[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t201460, NM(245), SITE(133796), t201461, uint32_t(4)); }); });
(void)({ const Value t201462 = c2_91199; invoke(t201462, NM(317), SITE(133797), nullptr, uint32_t(0)); });
}
}
(void)(r_91207->v = ({ Value t201468 = made(SHAPE(1990), {Value(0.0), Value(0.0), W9_91201, H6_91202}); Value t201469 = get(self, NM(4), SITE(133798)); f2082(c2_91199, t201468, t201469, ({ Obj* t201463 = object(14); copyInto(t201463, get(q2_91198, NM(152), SITE(133799))); t201463->put(NM(154), ({ const Value t201464 = self; const Value t201466 = get(t201464, NM(2077), SITE(133800)); const Value t201467 = add(t201466, Value(0.2)); set(t201464, NM(2077), t201467, SITE(133801)); t201467; })); t201463->put(NM(1376), null); t201463->put(NM(54), Value(0.5)); t201463->put(NM(176), Value((num(F7_91203) / 30.0))); t201463->put(NM(1377), Value(1.0)); t201463->put(NM(218), Value(0.0)); t201463->put(NM(122), Value(0.0)); t201463->put(NM(706), Value(0.0)); t201463->put(NM(348), a2_91200); t201463->put(NM(322), TX(1597)); t201463->put(NM(479), Value(low9_91206)); t201463->put(NM(15), Value(true)); t201463->put(NM(1058), stay_91205); Value{t201463}; })); }));
}
}
return undefined;
}
// gb 118465
Value w15242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91413 = c[0]; Value y02_91414 = c[1]; Value y12_91415 = c[2]; Value stops2_91416 = c[3]; 
(void)({ const Value t202046 = self; ({ const Value t202047[] = {element(({ const Value t202048[] = {d_91413}; call(G.path3_4003, undefined, t202048, uint32_t(1)); }), 1.0), ({ const Value t202049 = get(self, NM(160), SITE(134358)); ({ const Value t202050[] = {Value(0.0), y02_91414, Value(0.0), y12_91415}; invoke(t202049, NM(295), SITE(134359), t202050, uint32_t(4)); }); }), stops2_91416}; invoke(t202046, NM(3336), SITE(134360), t202047, uint32_t(3)); }); });
return undefined;
}
// sheet5 118800
Value w15263(const Call& c) { (void)c;     Value w_91502 = c[0]; Value h4_91503 = c[1]; 
Value k_91504 = ({ const Value t202200 = global(NM(5), SITE(134454)); ({ const Value t202201[] = {TX(19)}; invoke(t202200, NM(41), SITE(134455), t202201, uint32_t(1)); }); });
(void)({ const Value t202202 = w_91502; set(k_91504, NM(29), t202202, SITE(134456)); t202202; });
(void)({ const Value t202203 = h4_91503; set(k_91504, NM(42), t202203, SITE(134457)); t202203; });
return ({ const Value t202204 = k_91504; ({ const Value t202205[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t202204, NM(43), SITE(134458), t202205, uint32_t(2)); }); });
}
// lid 120482
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91729 = c[0]; 
(void)({ const Value t202866[] = {P15_91729, G.PATOKA_4065, ({ const Value t202867 = get(get(P15_91729, NM(143), SITE(134668)), NM(734), SITE(134669)); truthy(t202867) ? t202867 : TX(599); })}; call(G.livery_4058, undefined, t202866, uint32_t(3)); });
(void)({ const Value t202868 = P15_91729; ({ const Value t202869[] = {({ const Value t202870[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t202870, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t202868, NM(266), SITE(134670), t202869, uint32_t(4)); }); });
return undefined;
}
// nose 120633
Value w15353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91774 = c[0]; 
Value d_91775 = ({ const Value t203001[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_4027, undefined, t203001, uint32_t(7)); });
(void)({ const Value t203002 = P15_91774; ({ const Value t203003[] = {d_91775, TX(363)}; invoke(t203002, NM(202), SITE(134714), t203003, uint32_t(2)); }); });
(void)({ const Value t203004 = P15_91774; ({ const Value t203005[] = {d_91775, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t203004, NM(266), SITE(134715), t203005, uint32_t(4)); }); });
(void)({ const Value t203006[] = {P15_91774, ({ const Value t203007[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_4027, undefined, t203007, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_4050, undefined, t203006, uint32_t(4)); });
for (Walk t203008(listed({Value(80.5), Value(89.5)})); t203008.next();) { Value y_91776 = t203008.now();
(void)({ const Value t203009 = P15_91774; ({ const Value t203010[] = {glue({TX(9060), y_91776, TX(9061), y_91776}), Value(2.0), TX(363), Value(0.9)}; invoke(t203009, NM(204), SITE(134716), t203010, uint32_t(4)); }); });
}
{ double x_91777 = 9.0;
for (; (x_91777 < 54.0); (void)(x_91777 = (x_91777 + 9.0))) {
(void)({ const Value t203012 = P15_91774; ({ const Value t203013[] = {glue({TX(260), Value(x_91777), TX(9062), Value(x_91777), TX(9063)}), Value(0.7), TX(2603), Value(0.8)}; invoke(t203012, NM(570), SITE(134717), t203013, uint32_t(4)); }); });
} }
(void)({ Value t203015 = ({ const Value t203014[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx2_4025, undefined, t203014, uint32_t(5)); }); f4912(P15_91774, t203015, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t203016 = P15_91774; ({ const Value t203017[] = {TX(1937), ({ const Value t203018[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_4024, undefined, t203018, uint32_t(6)); })}; invoke(t203016, NM(287), SITE(134718), t203017, uint32_t(2)); }); });
(void)({ const Value t203019 = P15_91774; ({ const Value t203020[] = {({ const Value t203021[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx2_4025, undefined, t203021, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t203019, NM(127), SITE(134719), t203020, uint32_t(3)); }); });
(void)({ const Value t203022 = P15_91774; ({ const Value t203023[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t203022, NM(631), SITE(134720), t203023, uint32_t(4)); }); });
return undefined;
}
// back 121781
Value w15436(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91955 = c[0]; 
(void)({ const Value t204383[] = {P15_91955, ({ const Value t204384[] = {G.KTRU_4099}; call(G.shell2_4030, undefined, t204384, uint32_t(1)); }), Value(function(w15437, "", 0, {P15_91955}, 2))}; call(G.inside9_4032, undefined, t204383, uint32_t(3)); });
(void)({ const Value t204385[] = {P15_91955, ({ const Value t204386[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_4027, undefined, t204386, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_4068, undefined, t204385, uint32_t(5)); });
(void)({ const Value t204387 = P15_91955; ({ const Value t204388[] = {TX(9138), Value(2.6), TX(2581), Value(1.0)}; invoke(t204387, NM(204), SITE(135096), t204388, uint32_t(4)); }); });
for (Walk t204389(listed({Value(20.0), Value(40.0)})); t204389.next();) { Value x_91957 = t204389.now();
(void)({ const Value t204390 = P15_91955; ({ const Value t204391[] = {glue({TX(260), x_91957, TX(9037), x_91957, TX(9139)}), Value(1.8), TX(2581), Value(1.0)}; invoke(t204390, NM(570), SITE(135097), t204391, uint32_t(4)); }); });
}
Value g_91956 = ({ const Value t204392[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx2_4025, undefined, t204392, uint32_t(5)); });
(void)({ const Value t204393 = P15_91955; ({ const Value t204394[] = {g_91956}; invoke(t204393, NM(202), SITE(135098), t204394, uint32_t(1)); }); });
(void)({ const Value t204395 = P15_91955; ({ const Value t204396[] = {g_91956, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_4033, Value(0.3)}), listed({Value(0.5), G.SH_4033, Value(0.06)}), listed({Value(0.92), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t204395, NM(266), SITE(135099), t204396, uint32_t(4)); }); });
(void)({ const Value t204397 = P15_91955; ({ const Value t204398[] = {g_91956, Value(0.7), TX(2576), Value(0.8)}; invoke(t204397, NM(204), SITE(135100), t204398, uint32_t(4)); }); });
for (Walk t204399(listed({Value(70.0), Value(79.0), Value(88.0)})); t204399.next();) { Value y_91958 = t204399.now();
(void)({ const Value t204400 = P15_91955; ({ const Value t204401[] = {glue({TX(9112), y_91958, TX(9113), y_91958}), Value(0.7), TX(2576), Value(0.5)}; invoke(t204400, NM(204), SITE(135101), t204401, uint32_t(4)); }); });
}
(void)({ const Value t204402 = P15_91955; ({ const Value t204403[] = {({ const Value t204404[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx2_4025, undefined, t204404, uint32_t(5)); }), TX(2581)}; invoke(t204402, NM(127), SITE(135102), t204403, uint32_t(2)); }); });
for (Walk t204405(listed({Value(30.0)})); t204405.next();) { Value x_91959 = t204405.now();
(void)({ const Value t204406 = P15_91955; ({ const Value t204407[] = {({ const Value t204408[] = {Value((num(x_91959) - 3.0)), Value(58.0), add(x_91959, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx2_4025, undefined, t204408, uint32_t(5)); }), TX(2581)}; invoke(t204406, NM(127), SITE(135103), t204407, uint32_t(2)); }); });
}
(void)({ const Value t204409 = P15_91955; ({ const Value t204410[] = {({ const Value t204411[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx2_4025, undefined, t204411, uint32_t(5)); }), TX(2581)}; invoke(t204409, NM(202), SITE(135104), t204410, uint32_t(2)); }); });
(void)({ const Value t204412 = P15_91955; ({ const Value t204413[] = {({ const Value t204414[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx2_4025, undefined, t204414, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t204412, NM(266), SITE(135105), t204413, uint32_t(4)); }); });
(void)({ const Value t204415[] = {P15_91955, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(9140), Value(false), Value(1.0), TX(2581)}; call(G.lam_7252, undefined, t204415, uint32_t(6)); });
(void)({ const Value t204416[] = {P15_91955, Value(47.0)}; call(G.keip_4096, undefined, t204416, uint32_t(2)); });
(void)({ const Value t204417[] = {P15_91955, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_4040, undefined, t204417, uint32_t(4)); });
return undefined;
}
// back 122547
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92089 = c[0]; 
Value d_92090 = ({ const Value t205041[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx2_4025, undefined, t205041, uint32_t(5)); });
(void)({ const Value t205042 = P15_92089; ({ const Value t205043[] = {d_92090, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t205042, NM(202), SITE(135291), t205043, uint32_t(2)); }); });
{ double y_92091 = 90.0;
for (; (y_92091 < 218.0); (void)(y_92091 = (y_92091 + 11.0))) {
{
(void)({ const Value t205045 = P15_92089; ({ const Value t205046[] = {glue({TX(9179), Value(y_92091), TX(9180), Value(y_92091)}), Value(1.0), TX(242), Value(0.3)}; invoke(t205045, NM(204), SITE(135292), t205046, uint32_t(4)); }); });
(void)({ const Value t205047 = P15_92089; ({ const Value t205048[] = {glue({TX(9179), Value((y_92091 - 1.4)), TX(9180), Value((y_92091 - 1.4))}), Value(0.7), TX(263), Value(0.4)}; invoke(t205047, NM(204), SITE(135293), t205048, uint32_t(4)); }); });
}
} }
(void)({ const Value t205049 = P15_92089; ({ const Value t205050[] = {d_92090, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.5), TX(242), Value(0.0)})})}; invoke(t205049, NM(266), SITE(135294), t205050, uint32_t(4)); }); });
(void)({ const Value t205051 = P15_92089; ({ const Value t205052[] = {d_92090, Value(1.4), TX(2581), Value(0.8)}; invoke(t205051, NM(204), SITE(135295), t205052, uint32_t(4)); }); });
(void)({ const Value t205053 = P15_92089; ({ const Value t205054[] = {({ const Value t205055[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx2_4025, undefined, t205055, uint32_t(5)); }), TX(2581)}; invoke(t205053, NM(202), SITE(135296), t205054, uint32_t(2)); }); });
(void)f4946(P15_92089, 74.0, made(SHAPE(2135), {Value(94.0), Value(66.0), TX(644), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t205056[] = {P15_92089, Value(34.0), Value(45.0), TX(2603), Value(92.0), Value(88.0)}; call(G.bump2_7255, undefined, t205056, uint32_t(6)); });
(void)({ const Value t205057[] = {P15_92089, Value(88.0), Value(278.0)}; call(G.tops_4104, undefined, t205057, uint32_t(3)); });
(void)({ const Value t205058 = P15_92089; ({ const Value t205059[] = {TX(362), ({ const Value t205060[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx2_4025, undefined, t205060, uint32_t(5)); })}; invoke(t205058, NM(287), SITE(135297), t205059, uint32_t(2)); }); });
return undefined;
}
// rear 123579
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92316 = c[0]; 
(void)({ const Value t206283 = P15_92316; ({ const Value t206284[] = {TX(9251), Value(2.4), TX(2581), Value(1.0)}; invoke(t206283, NM(204), SITE(135719), t206284, uint32_t(4)); }); });
if (truthy(get(get(P15_92316, NM(143), SITE(135720)), NM(720), SITE(135721)))) {
(void)({ const Value t206285 = P15_92316; ({ const Value t206286[] = {TX(9252), Value(3.0), TX(2632), Value(1.0)}; invoke(t206285, NM(204), SITE(135722), t206286, uint32_t(4)); }); });
}
(void)({ const Value t206287[] = {P15_92316, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4125, undefined, t206287, uint32_t(4)); });
(void)({ const Value t206288 = P15_92316; ({ const Value t206289[] = {TX(9253), Value(1.8), TX(2632), Value(1.0)}; invoke(t206288, NM(570), SITE(135723), t206289, uint32_t(4)); }); });
(void)({ const Value t206290 = P15_92316; ({ const Value t206291[] = {({ const Value t206292[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx2_4025, undefined, t206292, uint32_t(5)); }), TX(2602)}; invoke(t206290, NM(127), SITE(135724), t206291, uint32_t(2)); }); });
Value sk_92317 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t206293 = P15_92316; ({ const Value t206294[] = {({ const Value t206295[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx2_4025, undefined, t206295, uint32_t(5)); }), TX(2581)}; invoke(t206293, NM(202), SITE(135725), t206294, uint32_t(2)); }); });
(void)({ const Value t206296 = P15_92316; ({ const Value t206297[] = {({ const Value t206298[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx2_4025, undefined, t206298, uint32_t(5)); }), TX(2581)}; invoke(t206296, NM(202), SITE(135726), t206297, uint32_t(2)); }); });
if (!truthy(({ const Value t206299 = P15_92316; invoke(t206299, NM(161), SITE(135727), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t206300 = P15_92316; ({ const Value t206301[] = {TX(9254), Value(10.4), sk_92317, Value(1.0)}; invoke(t206300, NM(204), SITE(135728), t206301, uint32_t(4)); }); });
(void)({ const Value t206302 = P15_92316; ({ const Value t206303[] = {TX(9255), Value(10.4), sk_92317, Value(1.0)}; invoke(t206302, NM(204), SITE(135729), t206303, uint32_t(4)); }); });
(void)({ const Value t206304 = P15_92316; ({ const Value t206305[] = {TX(9256), Value(3.0), TX(242), Value(0.16)}; invoke(t206304, NM(204), SITE(135730), t206305, uint32_t(4)); }); });
(void)({ const Value t206306 = P15_92316; ({ const Value t206307[] = {TX(9257), Value(3.0), TX(242), Value(0.16)}; invoke(t206306, NM(204), SITE(135731), t206307, uint32_t(4)); }); });
(void)({ const Value t206308 = P15_92316; ({ const Value t206309[] = {({ const Value t206310[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx2_4025, undefined, t206310, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206308, NM(202), SITE(135732), t206309, uint32_t(2)); }); });
(void)({ const Value t206311 = P15_92316; ({ const Value t206312[] = {({ const Value t206313[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx2_4025, undefined, t206313, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206311, NM(202), SITE(135733), t206312, uint32_t(2)); }); });
Value h4_92318 = ({ const Value t206314[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_4024, undefined, t206314, uint32_t(4)); });
(void)({ const Value t206315 = P15_92316; ({ const Value t206316[] = {h4_92318, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t206315, NM(202), SITE(135734), t206316, uint32_t(2)); }); });
(void)({ const Value t206317 = P15_92316; ({ const Value t206318[] = {TX(9258), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206317, NM(570), SITE(135735), t206318, uint32_t(4)); }); });
}
}
(void)({ const Value t206319 = P15_92316; ({ const Value t206320[] = {({ const Value t206321[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx2_4025, undefined, t206321, uint32_t(5)); }), TX(2581)}; invoke(t206319, NM(202), SITE(135736), t206320, uint32_t(2)); }); });
(void)({ const Value t206322[] = {P15_92316, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(387), Value(7.6), sk_92317}; call(G.arm_4130, undefined, t206322, uint32_t(7)); });
(void)({ const Value t206323[] = {P15_92316, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(387)}; call(G.trunk2_4131, undefined, t206323, uint32_t(6)); });
if (!truthy(get(get(P15_92316, NM(143), SITE(135737)), NM(720), SITE(135738)))) {
{
(void)({ const Value t206324 = P15_92316; ({ const Value t206325[] = {({ const Value t206326[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx2_4025, undefined, t206326, uint32_t(5)); }), TX(242), Value(0.16)}; invoke(t206324, NM(202), SITE(135739), t206325, uint32_t(3)); }); });
(void)({ const Value t206327 = P15_92316; ({ const Value t206328[] = {TX(9259), Value(0.6), TX(242), Value(0.4)}; invoke(t206327, NM(204), SITE(135740), t206328, uint32_t(4)); }); });
}
}
(void)({ const Value t206329 = P15_92316; ({ const Value t206330[] = {TX(362), ({ const Value t206331[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx2_4025, undefined, t206331, uint32_t(5)); })}; invoke(t206329, NM(287), SITE(135741), t206330, uint32_t(2)); }); });
if (!truthy(get(get(P15_92316, NM(143), SITE(135742)), NM(720), SITE(135743)))) {
(void)({ const Value t206332 = P15_92316; ({ const Value t206333[] = {({ const Value t206334[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx2_4025, undefined, t206334, uint32_t(5)); }), sk_92317}; invoke(t206332, NM(202), SITE(135744), t206333, uint32_t(2)); }); });
}
(void)f4956(P15_92316, 157.0, 0.0);
return undefined;
}
// back 124064
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92399 = c[0]; 
(void)f4959(P15_92399);
(void)({ const Value t206909[] = {P15_92399, TX(47), ({ const Value t206910[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx2_4025, undefined, t206910, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206909, uint32_t(3)); });
(void)({ const Value t206911[] = {P15_92399, TX(1937), ({ const Value t206912[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx2_4025, undefined, t206912, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206911, uint32_t(3)); });
(void)({ const Value t206913 = P15_92399; ({ const Value t206914[] = {TX(362), ({ const Value t206915[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx2_4025, undefined, t206915, uint32_t(5)); })}; invoke(t206913, NM(287), SITE(135967), t206914, uint32_t(2)); }); });
return undefined;
}
// nose 124428
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92473 = c[0]; 
(void)({ Value t207283 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4930(P15_92473, t207283, made(SHAPE(702), {Value(1.0), Value(2.8)})); });
Value d_92474 = ({ const Value t207284[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_4027, undefined, t207284, uint32_t(5)); });
(void)({ const Value t207285 = P15_92473; ({ const Value t207286[] = {d_92474, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t207285, NM(202), SITE(136072), t207286, uint32_t(2)); }); });
(void)({ const Value t207287[] = {P15_92473, TX(212), ({ const Value t207288[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx2_4025, undefined, t207288, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207287, uint32_t(3)); });
(void)({ const Value t207289[] = {P15_92473, TX(1937), ({ const Value t207290[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx2_4025, undefined, t207290, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207289, uint32_t(3)); });
(void)({ const Value t207291[] = {P15_92473, ({ const Value t207292[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx2_4025, undefined, t207292, uint32_t(4)); }), Value(function(w15629, "", 0, {P15_92473}, 2))}; call(G.inside9_4032, undefined, t207291, uint32_t(3)); });
(void)({ const Value t207293 = P15_92473; ({ const Value t207294[] = {({ const Value t207295[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx2_4025, undefined, t207295, uint32_t(5)); }), TX(2632)}; invoke(t207293, NM(202), SITE(136073), t207294, uint32_t(2)); }); });
for (Walk t207296(listed({Value(58.0)})); t207296.next();) { Value x_92475 = t207296.now();
(void)({ const Value t207297 = P15_92473; ({ const Value t207298[] = {glue({TX(260), x_92475, TX(9215), add(x_92475, Value(18.0)), TX(9321)}), Value(5.0), TX(2603), Value(1.0)}; invoke(t207297, NM(570), SITE(136074), t207298, uint32_t(4)); }); });
}
(void)f4962(P15_92473);
return undefined;
}
// draw 125734
Value w15701(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92786 = c[0]; 
Value T5_92787 = ({ const Value t209668[] = {TX(9811)}; call(G.m_4157, undefined, t209668, uint32_t(1)); }); Value c2_92788 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t209669 = P15_92786; ({ const Value t209670[] = {T5_92787, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t209669, NM(204), SITE(136867), t209670, uint32_t(4)); }); });
(void)({ const Value t209671 = P15_92786; ({ const Value t209672[] = {T5_92787, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t209671, NM(204), SITE(136868), t209672, uint32_t(4)); }); });
for (Walk t209673(listed({Value((-1.0)), Value(1.0)})); t209673.next();) { Value k_92789 = t209673.now();
(void)({ const Value t209674 = P15_92786; ({ const Value t209675[] = {glue({TX(260), Value((num(k_92789) * 18.1)), TX(9812), Value((num(k_92789) * 21.0)), TX(9813)}), Value(0.3), TX(242), Value(0.7)}; invoke(t209674, NM(204), SITE(136869), t209675, uint32_t(4)); }); });
}
for (Walk t209676(listed({Value((-1.0)), Value(1.0)})); t209676.next();) { Value k_92790 = t209676.now();
{

(void)({ const Value t209677 = P15_92786; ({ const Value t209678[] = {f15702(TX(9814), k_92790), c2_92788}; invoke(t209677, NM(202), SITE(136870), t209678, uint32_t(2)); }); });
(void)({ const Value t209679 = P15_92786; ({ const Value t209680[] = {f15702(TX(9814), k_92790), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t209679, NM(266), SITE(136871), t209680, uint32_t(4)); }); });
(void)({ const Value t209681 = P15_92786; ({ const Value t209682[] = {f15702(TX(9815), k_92790), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209681, NM(202), SITE(136872), t209682, uint32_t(2)); }); });
(void)({ const Value t209683 = P15_92786; ({ const Value t209684[] = {({ const Value t209685[] = {Value((num(k_92790) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_4160, undefined, t209685, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209683, NM(202), SITE(136873), t209684, uint32_t(2)); }); });
(void)({ const Value t209686 = P15_92786; ({ const Value t209687[] = {glue({TX(260), Value((num(k_92790) * 14.6)), TX(9816)}), Value(0.3), TX(242), Value(0.9)}; invoke(t209686, NM(204), SITE(136874), t209687, uint32_t(4)); }); });
(void)({ const Value t209688 = P15_92786; ({ const Value t209689[] = {glue({TX(260), Value(((num(k_92790) * 12.0) - 0.8)), TX(9817)}), Value(0.4), TX(2619), Value(0.8)}; invoke(t209688, NM(204), SITE(136875), t209689, uint32_t(4)); }); });
}
}
(void)({ const Value t209690 = P15_92786; ({ const Value t209691[] = {({ const Value t209692[] = {TX(9818)}; call(G.s_4156, undefined, t209692, uint32_t(1)); }), c2_92788}; invoke(t209690, NM(202), SITE(136876), t209691, uint32_t(2)); }); });
(void)({ const Value t209693 = P15_92786; ({ const Value t209694[] = {({ const Value t209695[] = {TX(9819)}; call(G.s_4156, undefined, t209695, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209693, NM(202), SITE(136877), t209694, uint32_t(2)); }); });
(void)({ const Value t209696 = P15_92786; ({ const Value t209697[] = {({ const Value t209698[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4159, undefined, t209698, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t209696, NM(202), SITE(136878), t209697, uint32_t(2)); }); });
(void)({ const Value t209699 = P15_92786; ({ const Value t209700[] = {({ const Value t209701[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4159, undefined, t209701, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t209699, NM(266), SITE(136879), t209700, uint32_t(4)); }); });
(void)({ const Value t209702 = P15_92786; ({ const Value t209703[] = {({ const Value t209704[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4159, undefined, t209704, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t209702, NM(204), SITE(136880), t209703, uint32_t(4)); }); });
(void)({ const Value t209705 = P15_92786; ({ const Value t209706[] = {({ const Value t209707[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring4_4159, undefined, t209707, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t209705, NM(204), SITE(136881), t209706, uint32_t(4)); }); });
(void)({ const Value t209708 = P15_92786; ({ const Value t209709[] = {TX(9820), Value(0.3), TX(263), Value(0.2)}; invoke(t209708, NM(204), SITE(136882), t209709, uint32_t(4)); }); });
return undefined;
}
// q2 125740
Value f15702(Value t_92792, Value k_92790) { Globals& G = *now_; 
return ({ const Value t209710[] = {({ const Value t209715 = ({ const Value t209713 = ({ const Value t209711 = t_92792; ({ const Value t209712[] = {TX(231)}; invoke(t209711, NM(20), SITE(136883), t209712, uint32_t(1)); }); }); ({ const Value t209714[] = {Value(function(w15703, "", 1, {k_92790}, 2))}; invoke(t209713, NM(16), SITE(136884), t209714, uint32_t(1)); }); }); ({ const Value t209716[] = {TX(231)}; invoke(t209715, NM(17), SITE(136885), t209716, uint32_t(1)); }); })}; call(G.s_4156, undefined, t209710, uint32_t(1)); });
}
// function 126939
Value w15746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93119 = c[0]; 
Value a2_93120 = ({ const Value t212071[] = {s2_93119}; call(G.list2_4178, undefined, t212071, uint32_t(1)); }); Value m3_93121 = ({ const Value t212072[] = {a2_93120}; call(G.flip2_4180, undefined, t212072, uint32_t(1)); });
if (equal(element(element(a2_93120, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t212073 = m3_93121; invoke(t212073, NM(223), SITE(137713), nullptr, uint32_t(0)); });
}
return ({ const Value t212074[] = {({ Arr* t212075 = array(2); spread(t212075, m3_93121); spread(t212075, a2_93120); Value{t212075}; }), Value(false)}; call(G.curve3_4179, undefined, t212074, uint32_t(2)); });
}
// rear 127874
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93406 = c[0]; 
(void)({ const Value t213990 = P15_93406; ({ const Value t213991[] = {({ const Value t213992[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_4186, undefined, t213992, uint32_t(4)); }), TX(242)}; invoke(t213990, NM(202), SITE(138357), t213991, uint32_t(2)); }); });
(void)({ const Value t213993 = P15_93406; ({ const Value t213994[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t213993, NM(719), SITE(138358), t213994, uint32_t(3)); }); });
(void)({ const Value t213995 = P15_93406; ({ const Value t213996[] = {({ const Value t213997[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_4186, undefined, t213997, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t213995, NM(266), SITE(138359), t213996, uint32_t(4)); }); });
(void)({ const Value t213998[] = {P15_93406, ({ const Value t213999[] = {G.E58r_4218}; call(G.half2_4181, undefined, t213999, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_4188, undefined, t213998, uint32_t(6)); });
(void)({ const Value t214000 = P15_93406; ({ const Value t214001[] = {({ const Value t214002[] = {TX(10576)}; call(G.run4_4184, undefined, t214002, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.65)}; invoke(t214000, NM(570), SITE(138360), t214001, uint32_t(4)); }); });
(void)({ const Value t214003 = P15_93406; ({ const Value t214004[] = {({ const Value t214005[] = {TX(10577)}; call(G.shut_4183, undefined, t214005, uint32_t(1)); }), TX(242), Value(0.5)}; invoke(t214003, NM(127), SITE(138361), t214004, uint32_t(3)); }); });
(void)({ const Value t214006[] = {P15_93406, ({ const Value t214007[] = {TX(10578)}; call(G.half2_4181, undefined, t214007, uint32_t(1)); }), ({ const Value t214008[] = {TX(10579)}; call(G.half2_4181, undefined, t214008, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane6_4190, undefined, t214006, uint32_t(5)); });
(void)({ const Value t214009 = P15_93406; ({ const Value t214010[] = {({ const Value t214011[] = {TX(10580)}; call(G.half2_4181, undefined, t214011, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t214009, NM(202), SITE(138362), t214010, uint32_t(2)); }); });
(void)({ const Value t214012 = P15_93406; ({ const Value t214013[] = {({ const Value t214014[] = {TX(10581)}; call(G.arch2_4182, undefined, t214014, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t214012, NM(204), SITE(138363), t214013, uint32_t(4)); }); });
(void)({ const Value t214015 = P15_93406; ({ const Value t214016[] = {({ const Value t214017[] = {TX(10582)}; call(G.shut_4183, undefined, t214017, uint32_t(1)); }), TX(242)}; invoke(t214015, NM(202), SITE(138364), t214016, uint32_t(2)); }); });
(void)({ const Value t214018 = P15_93406; ({ const Value t214019[] = {({ const Value t214020[] = {TX(10583)}; call(G.shut_4183, undefined, t214020, uint32_t(1)); }), TX(242)}; invoke(t214018, NM(127), SITE(138365), t214019, uint32_t(2)); }); });
(void)({ const Value t214021 = P15_93406; ({ const Value t214022[] = {({ const Value t214023[] = {TX(10584)}; call(G.half2_4181, undefined, t214023, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t214021, NM(266), SITE(138366), t214022, uint32_t(4)); }); });
for (Walk t214024(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t214024.next();) { Value y_93407 = t214024.now();
(void)({ const Value t214025 = P15_93406; ({ const Value t214026[] = {glue({TX(10585), y_93407, TX(10586)}), Value(0.4), TX(242), Value(0.75)}; invoke(t214025, NM(204), SITE(138367), t214026, uint32_t(4)); }); });
}
(void)({ const Value t214027 = P15_93406; ({ const Value t214028[] = {({ const Value t214029[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov3_4185, undefined, t214029, uint32_t(3)); }), TX(242)}; invoke(t214027, NM(202), SITE(138368), t214028, uint32_t(2)); }); });
(void)({ const Value t214030 = P15_93406; ({ const Value t214031[] = {({ const Value t214032[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov3_4185, undefined, t214032, uint32_t(3)); }), Value(0.35), TX(2603), Value(0.6)}; invoke(t214030, NM(204), SITE(138369), t214031, uint32_t(4)); }); });
(void)({ const Value t214033 = P15_93406; ({ const Value t214034[] = {TX(1937), ({ const Value t214035[] = {TX(10587)}; call(G.shut_4183, undefined, t214035, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t214033, NM(287), SITE(138370), t214034, uint32_t(3)); }); });
(void)({ const Value t214036 = P15_93406; ({ const Value t214037[] = {TX(47), ({ const Value t214038[] = {TX(10588)}; call(G.shut_4183, undefined, t214038, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t214036, NM(287), SITE(138371), t214037, uint32_t(3)); }); });
(void)({ const Value t214039 = P15_93406; ({ const Value t214040[] = {TX(2595), ({ const Value t214041[] = {TX(10589)}; call(G.shut_4183, undefined, t214041, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t214039, NM(287), SITE(138372), t214040, uint32_t(3)); }); });
(void)({ const Value t214042 = P15_93406; ({ const Value t214043[] = {({ const Value t214044[] = {TX(10590)}; call(G.shut_4183, undefined, t214044, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t214042, NM(127), SITE(138373), t214043, uint32_t(2)); }); });
for (Walk t214045(listed({Value(57.2), Value(62.6), Value(65.0)})); t214045.next();) { Value y_93408 = t214045.now();
(void)({ const Value t214046 = P15_93406; ({ const Value t214047[] = {glue({TX(10591), y_93408, TX(10592)}), Value(0.25), TX(242), Value(0.4)}; invoke(t214046, NM(570), SITE(138374), t214047, uint32_t(4)); }); });
}
(void)({ const Value t214048 = P15_93406; ({ const Value t214049[] = {({ const Value t214050[] = {TX(10593)}; call(G.shut_4183, undefined, t214050, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t214048, NM(1869), SITE(138375), t214049, uint32_t(4)); }); });
(void)({ const Value t214051 = P15_93406; ({ const Value t214052[] = {({ const Value t214053[] = {TX(10594)}; call(G.shut_4183, undefined, t214053, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t214051, NM(127), SITE(138376), t214052, uint32_t(2)); }); });
(void)({ const Value t214054 = P15_93406; ({ const Value t214055[] = {({ const Value t214056[] = {TX(10595)}; call(G.half2_4181, undefined, t214056, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t214054, NM(266), SITE(138377), t214055, uint32_t(4)); }); });
(void)({ const Value t214057 = P15_93406; ({ const Value t214058[] = {({ const Value t214059[] = {TX(10596)}; call(G.arch2_4182, undefined, t214059, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t214057, NM(204), SITE(138378), t214058, uint32_t(4)); }); });
(void)({ const Value t214060 = P15_93406; ({ const Value t214061[] = {({ const Value t214062[] = {TX(10597)}; call(G.arch2_4182, undefined, t214062, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t214060, NM(204), SITE(138379), t214061, uint32_t(4)); }); });
(void)({ const Value t214063 = P15_93406; ({ const Value t214064[] = {({ const Value t214065[] = {TX(10598)}; call(G.arch2_4182, undefined, t214065, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t214063, NM(204), SITE(138380), t214064, uint32_t(4)); }); });
(void)({ const Value t214066 = P15_93406; ({ const Value t214067[] = {({ const Value t214068[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_4186, undefined, t214068, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t214066, NM(127), SITE(138381), t214067, uint32_t(3)); }); });
(void)({ const Value t214069 = P15_93406; ({ const Value t214070[] = {({ const Value t214071[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_4186, undefined, t214071, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t214069, NM(127), SITE(138382), t214070, uint32_t(2)); }); });
(void)({ const Value t214072 = P15_93406; ({ const Value t214073[] = {({ const Value t214074[] = {TX(10599)}; call(G.half2_4181, undefined, t214074, uint32_t(1)); }), TX(242), Value(0.45)}; invoke(t214072, NM(202), SITE(138383), t214073, uint32_t(3)); }); });
(void)({ const Value t214075 = P15_93406; ({ const Value t214076[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t214075, NM(631), SITE(138384), t214076, uint32_t(4)); }); });
(void)({ const Value t214077 = P15_93406; ({ const Value t214078[] = {({ const Value t214079[] = {TX(10600)}; call(G.arch2_4182, undefined, t214079, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.35)}; invoke(t214077, NM(204), SITE(138385), t214078, uint32_t(4)); }); });
(void)({ const Value t214080 = P15_93406; ({ const Value t214081[] = {({ const Value t214082[] = {TX(10601)}; call(G.shut_4183, undefined, t214082, uint32_t(1)); }), TX(242)}; invoke(t214080, NM(202), SITE(138386), t214081, uint32_t(2)); }); });
(void)({ const Value t214083 = P15_93406; ({ const Value t214084[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t214083, NM(898), SITE(138387), t214084, uint32_t(5)); }); });
(void)({ const Value t214085 = P15_93406; ({ const Value t214086[] = {({ const Value t214087[] = {TX(10602)}; call(G.run4_4184, undefined, t214087, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214085, NM(570), SITE(138388), t214086, uint32_t(4)); }); });
return undefined;
}
// sec2 129299
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value d_93651 = c[0]; Value n3_93652 = c[1]; 
Value s2_93653 = ({ const Value t216815[] = {d_93651}; call(G.cut2_4231, undefined, t216815, uint32_t(1)); }); Value out10_93654 = Value(array());
{ Value i_93655 = n3_93652;
for (; ({ Value t216817 = i_93655; less(t216817, lengthOf(s2_93653, SITE(139291)), 0); }); (i_93655 = Value((num(i_93655) + 1.0)))) {
{
Value p_93656 = ({ Arr* t216818 = array(2); spread(t216818, ({ const Value t216819 = element(element(s2_93653, (num(i_93655) - 1.0)), 1.0); ({ const Value t216820[] = {Value((-2.0))}; invoke(t216819, NM(232), SITE(139292), t216820, uint32_t(1)); }); })); spread(t216818, element(element(s2_93653, i_93655), 1.0)); Value{t216818}; }); Value c2_93657 = element(element(s2_93653, i_93655), 0.0); double N8_93658 = (equal(c2_93657, TX(1973)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_93654, SITE(139293)))) {
(void)({ const Value t216821 = out10_93654; ({ const Value t216822[] = {listed({element(p_93656, 0.0), element(p_93656, 1.0)})}; invoke(t216821, NM(2), SITE(139294), t216822, uint32_t(1)); }); });
}
{ double k_93659 = 1.0;
for (; (k_93659 <= N8_93658); (k_93659 = (k_93659 + 1.0))) {
{
double t_93660 = (k_93659 / N8_93658); double u_93661 = (1.0 - t_93660); Value w_93662 = (equal(c2_93657, TX(1973)) ? listed({Value(u_93661), Value(t_93660)}) : (equal(c2_93657, TX(462)) ? listed({Value((u_93661 * u_93661)), Value(((2.0 * u_93661) * t_93660)), Value((t_93660 * t_93660))}) : listed({Value(((u_93661 * u_93661) * u_93661)), Value((((3.0 * u_93661) * u_93661) * t_93660)), Value((((3.0 * u_93661) * t_93660) * t_93660)), Value(((t_93660 * t_93660) * t_93660))})));
(void)({ const Value t216824 = out10_93654; ({ const Value t216825[] = {({ const Value t216826 = listed({Value(0.0), Value(1.0)}); ({ const Value t216827[] = {Value(function(w15851, "", 1, {w_93662, p_93656}, 2))}; invoke(t216826, NM(16), SITE(139295), t216827, uint32_t(1)); }); })}; invoke(t216824, NM(2), SITE(139296), t216825, uint32_t(1)); }); });
}
} }
}
} }
return out10_93654;
}
// bars4 129329
Value w15860(const Call& c) { (void)c;     Value P15_93704 = c[0]; Value y02_93705 = c[1]; Value y12_93706 = c[2]; Value n3_93707 = c[3]; Value x_93708 = c[4]; Value t216862 = c[5]; if (t216862.undef()) t216862 = TX(2581); Value col_93709 = t216862; Value t216863 = c[6]; if (t216863.undef()) t216863 = Value(0.8); Value w_93710 = t216863; Value t216864 = c[7]; if (t216864.undef()) t216864 = Value(0.9); Value a2_93711 = t216864; 
{ double i_93712 = 0.0;
for (; less(Value(i_93712), n3_93707, 0); (i_93712 = (i_93712 + 1.0))) {
{
Value y_93713 = add(y02_93705, Value(({ double t216867 = ({ double t216866 = (num(y12_93706) - num(y02_93705)); (t216866 * i_93712); }); (t216867 / (num(n3_93707) - 1.0)); })));
(void)({ const Value t216868 = P15_93704; ({ const Value t216869[] = {glue({TX(260), Value((-num(x_93708))), TX(1), y_93713, TX(241), x_93708, TX(1), y_93713}), w_93710, col_93709, a2_93711}; invoke(t216868, NM(204), SITE(139307), t216869, uint32_t(4)); }); });
}
} }
return undefined;
}
// front 135404
Value w16100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95214 = c[0]; 
(void)({ const Value t227527 = P15_95214; ({ const Value t227528[] = {({ const Value t227529[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_4186, undefined, t227529, uint32_t(4)); }), TX(242)}; invoke(t227527, NM(202), SITE(143385), t227528, uint32_t(2)); }); });
(void)({ const Value t227530 = P15_95214; ({ const Value t227531[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t227530, NM(719), SITE(143386), t227531, uint32_t(3)); }); });
(void)({ const Value t227532[] = {P15_95214, ({ const Value t227533[] = {G.E54f_4330}; call(G.half2_4181, undefined, t227533, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_4188, undefined, t227532, uint32_t(6)); });
Value T5_95215 = ({ const Value t227534[] = {TX(13236)}; call(G.half2_4181, undefined, t227534, uint32_t(1)); });
(void)({ const Value t227535 = P15_95214; ({ const Value t227536[] = {T5_95215, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227535, NM(202), SITE(143387), t227536, uint32_t(2)); }); });
(void)({ const Value t227537 = P15_95214; ({ const Value t227538[] = {T5_95215, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t227537, NM(266), SITE(143388), t227538, uint32_t(4)); }); });
(void)({ const Value t227539[] = {P15_95214, ({ const Value t227540[] = {TX(13237)}; call(G.half2_4181, undefined, t227540, uint32_t(1)); }), ({ const Value t227541[] = {TX(13238)}; call(G.half2_4181, undefined, t227541, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane6_4190, undefined, t227539, uint32_t(5)); });
(void)({ const Value t227542 = P15_95214; ({ const Value t227543[] = {({ const Value t227544[] = {TX(13239)}; call(G.run4_4184, undefined, t227544, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t227542, NM(204), SITE(143389), t227543, uint32_t(4)); }); });
(void)({ const Value t227545 = P15_95214; ({ const Value t227546[] = {({ const Value t227547[] = {TX(13240)}; call(G.run4_4184, undefined, t227547, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t227545, NM(204), SITE(143390), t227546, uint32_t(4)); }); });
(void)({ const Value t227548 = P15_95214; ({ const Value t227549[] = {({ const Value t227550[] = {TX(13241)}; call(G.half2_4181, undefined, t227550, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.36), TX(289), Value(0.5)}), listed({Value(0.5), TX(289), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.16)})})}; invoke(t227548, NM(266), SITE(143391), t227549, uint32_t(4)); }); });
(void)({ const Value t227551 = P15_95214; ({ const Value t227552[] = {({ const Value t227553[] = {TX(13242)}; call(G.shut_4183, undefined, t227553, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t227551, NM(1869), SITE(143392), t227552, uint32_t(4)); }); });
(void)({ const Value t227554 = P15_95214; ({ const Value t227555[] = {({ const Value t227556[] = {TX(13243)}; call(G.arch2_4182, undefined, t227556, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t227554, NM(204), SITE(143393), t227555, uint32_t(4)); }); });
(void)({ const Value t227557 = P15_95214; ({ const Value t227558[] = {({ const Value t227559[] = {TX(13244)}; call(G.run4_4184, undefined, t227559, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t227557, NM(570), SITE(143394), t227558, uint32_t(4)); }); });
Value lid6_95216 = ({ const Value t227560[] = {TX(13245)}; call(G.shut_4183, undefined, t227560, uint32_t(1)); });
if (truthy(({ const Value t227561[] = {P15_95214}; call(G.LIT4_4196, undefined, t227561, uint32_t(1)); }))) {
{
(void)({ const Value t227562 = P15_95214; ({ const Value t227563[] = {({ const Value t227564[] = {TX(13246)}; call(G.shut_4183, undefined, t227564, uint32_t(1)); }), TX(242)}; invoke(t227562, NM(127), SITE(143395), t227563, uint32_t(2)); }); });
(void)({ const Value t227565 = P15_95214; ({ const Value t227566[] = {({ const Value t227567[] = {TX(13247)}; call(G.shut_4183, undefined, t227567, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(289)})})}; invoke(t227565, NM(1869), SITE(143396), t227566, uint32_t(4)); }); });
for (Walk t227568(listed({Value(49.6), Value(63.0)})); t227568.next();) { Value x_95219 = t227568.now();
{
(void)({ const Value t227569 = P15_95214; ({ const Value t227570[] = {({ const Value t227571[] = {x_95219, Value(62.6), Value(5.8)}; call(G.ov3_4185, undefined, t227571, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t227569, NM(127), SITE(143397), t227570, uint32_t(2)); }); });
(void)({ const Value t227572 = P15_95214; ({ const Value t227573[] = {TX(212), ({ const Value t227574[] = {x_95219, Value(62.6), Value(4.9)}; call(G.ov3_4185, undefined, t227574, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t227572, NM(287), SITE(143398), t227573, uint32_t(3)); }); });
}
}
(void)({ const Value t227575 = P15_95214; ({ const Value t227576[] = {({ const Value t227577[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_4186, undefined, t227577, uint32_t(5)); }), Value(0.5), TX(2603), Value(0.6)}; invoke(t227575, NM(570), SITE(143399), t227576, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t227578 = P15_95214; ({ const Value t227579[] = {lid6_95216, Value(0.45), TX(2576), Value(0.8)}; invoke(t227578, NM(570), SITE(143400), t227579, uint32_t(4)); }); });
(void)({ const Value t227580 = P15_95214; ({ const Value t227581[] = {lid6_95216, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t227580, NM(1869), SITE(143401), t227581, uint32_t(4)); }); });
(void)({ Value t227583; t227583 = ({ const Value t227584 = get(get(P15_95214, NM(143), SITE(143402)), NM(507), SITE(143403)); if (t227584.none()) goto L227582; ({ const Value t227585[] = {made(SHAPE(2121), {TX(212), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t227584, NM(2), SITE(143404), t227585, uint32_t(1)); }); }); L227582: t227583; });
}
}
(void)({ const Value t227586 = P15_95214; ({ const Value t227587[] = {({ const Value t227588[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov3_4185, undefined, t227588, uint32_t(4)); }), TX(242)}; invoke(t227586, NM(127), SITE(143405), t227587, uint32_t(2)); }); });
Value L3_95217 = ({ const Value t227589[] = {TX(13248)}; call(G.shut_4183, undefined, t227589, uint32_t(1)); });
(void)({ const Value t227590 = P15_95214; ({ const Value t227591[] = {L3_95217, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t227590, NM(127), SITE(143406), t227591, uint32_t(2)); }); });
(void)({ const Value t227592 = P15_95214; ({ const Value t227593[] = {TX(8999), ({ const Value t227594[] = {TX(13249)}; call(G.shut_4183, undefined, t227594, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t227592, NM(287), SITE(143407), t227593, uint32_t(3)); }); });
(void)({ const Value t227595 = P15_95214; ({ const Value t227596[] = {TX(1937), ({ const Value t227597[] = {TX(13250)}; call(G.shut_4183, undefined, t227597, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t227595, NM(287), SITE(143408), t227596, uint32_t(3)); }); });
{ double x_95220 = 45.0;
for (; (x_95220 < 74.0); (void)(x_95220 = (x_95220 + 3.0))) {
(void)({ const Value t227599 = P15_95214; ({ const Value t227600[] = {glue({TX(260), Value(x_95220), TX(13251)}), Value(0.22), TX(2603), Value(0.55)}; invoke(t227599, NM(570), SITE(143409), t227600, uint32_t(4)); }); });
} }
(void)({ const Value t227601 = P15_95214; ({ const Value t227602[] = {L3_95217, Value(0.4), TX(2576), Value(0.85)}; invoke(t227601, NM(570), SITE(143410), t227602, uint32_t(4)); }); });
(void)({ const Value t227603 = P15_95214; ({ const Value t227604[] = {({ const Value t227605[] = {TX(13252)}; call(G.half2_4181, undefined, t227605, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t227603, NM(266), SITE(143411), t227604, uint32_t(4)); }); });
(void)({ const Value t227606 = P15_95214; ({ const Value t227607[] = {({ const Value t227608[] = {TX(13253)}; call(G.arch2_4182, undefined, t227608, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.55)}; invoke(t227606, NM(204), SITE(143412), t227607, uint32_t(4)); }); });
(void)({ const Value t227609 = P15_95214; ({ const Value t227610[] = {({ const Value t227611[] = {TX(13254)}; call(G.half2_4181, undefined, t227611, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(356), Value(0.55)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t227609, NM(266), SITE(143413), t227610, uint32_t(4)); }); });
(void)({ const Value t227612 = P15_95214; ({ const Value t227613[] = {({ const Value t227614[] = {TX(13255)}; call(G.half2_4181, undefined, t227614, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t227612, NM(202), SITE(143414), t227613, uint32_t(2)); }); });
for (Walk t227615(listed({Value(26.6), Value(31.0)})); t227615.next();) { Value y_95221 = t227615.now();
(void)({ const Value t227616 = P15_95214; ({ const Value t227617[] = {glue({TX(11836), y_95221, TX(13256)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t227616, NM(204), SITE(143415), t227617, uint32_t(4)); }); });
}
(void)({ const Value t227618 = P15_95214; ({ const Value t227619[] = {({ const Value t227620[] = {TX(13255)}; call(G.half2_4181, undefined, t227620, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t227618, NM(204), SITE(143416), t227619, uint32_t(4)); }); });
(void)({ const Value t227621 = P15_95214; ({ const Value t227622[] = {({ const Value t227623[] = {TX(13257)}; call(G.shut_4183, undefined, t227623, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t227621, NM(127), SITE(143417), t227622, uint32_t(2)); }); });
(void)({ const Value t227624 = P15_95214; ({ const Value t227625[] = {({ const Value t227626[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4186, undefined, t227626, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t227624, NM(127), SITE(143418), t227625, uint32_t(2)); }); });
{ double x_95222 = 46.0;
for (; (x_95222 < 58.0); (void)(x_95222 = (x_95222 + 2.6))) {
(void)({ const Value t227628 = P15_95214; ({ const Value t227629[] = {glue({TX(260), Value(x_95222), TX(13258)}), Value(0.22), TX(2603), Value(0.6)}; invoke(t227628, NM(570), SITE(143419), t227629, uint32_t(4)); }); });
} }
(void)({ const Value t227630 = P15_95214; ({ const Value t227631[] = {({ const Value t227632[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4186, undefined, t227632, uint32_t(5)); }), Value(0.5), TX(2603), Value(0.7)}; invoke(t227630, NM(570), SITE(143420), t227631, uint32_t(4)); }); });
Value lip_95218 = ({ const Value t227633[] = {TX(13259)}; call(G.half2_4181, undefined, t227633, uint32_t(1)); });
(void)({ const Value t227634 = P15_95214; ({ const Value t227635[] = {lip_95218, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227634, NM(202), SITE(143421), t227635, uint32_t(2)); }); });
(void)({ const Value t227636 = P15_95214; ({ const Value t227637[] = {lip_95218, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t227636, NM(266), SITE(143422), t227637, uint32_t(4)); }); });
(void)({ const Value t227638 = P15_95214; ({ const Value t227639[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t227638, NM(631), SITE(143423), t227639, uint32_t(4)); }); });
(void)({ const Value t227640 = P15_95214; ({ const Value t227641[] = {({ const Value t227642[] = {TX(13260)}; call(G.run4_4184, undefined, t227642, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t227640, NM(570), SITE(143424), t227641, uint32_t(4)); }); });
return undefined;
}
// draw 136597
Value w16197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95773 = c[0]; Value L3_95774 = c[1]; Value X_95775 = c[2]; 
const Value t229664 = listOf(({ const Value t229663[] = {P15_95773, L3_95774, X_95775, made(SHAPE(2154), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_4355, undefined, t229663, uint32_t(4)); })); Value x_95776 = element(t229664, 0.0); Value y_95777 = element(t229664, 1.0);
(void)({ const Value t229665[] = {P15_95773, ({ const Value t229666[] = {Value((num(x_95776) * 0.52)), Value(0.0), Value((num(x_95776) * 0.42)), Value((num(y_95777) - 3.0)), Value(4.0)}; call(G.between4_4366, undefined, t229666, uint32_t(5)); }), Value(0.0), y_95777, Value(0.1)}; call(G.raise_4358, undefined, t229665, uint32_t(5)); });
(void)({ const Value t229667[] = {P15_95773, ({ const Value t229668[] = {Value((num(x_95776) * 0.52)), Value(0.0), Value((num(x_95776) * 0.42)), Value((num(y_95777) - 3.0)), Value(4.0)}; call(G.two7_4364, undefined, t229668, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4357, undefined, t229667, uint32_t(4)); });
Value q2_95778 = ({ const Value t229669[] = {Value((num(L3_95774) - 40.0))}; call(X_95775, undefined, t229669, uint32_t(1)); });
(void)({ const Value t229670[] = {P15_95773, Value((num(({ const Value t229671[] = {Value(4.0)}; call(X_95775, undefined, t229671, uint32_t(1)); })) * 0.84)), Value((num(q2_95778) * 0.78)), Value(0.0), add(L3_95774, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229670, uint32_t(8)); });
(void)({ const Value t229672[] = {P15_95773, Value((num(q2_95778) * 0.5)), Value((num(q2_95778) * 0.84)), Value((num(L3_95774) - 56.0)), Value((num(L3_95774) - 28.0))}; call(G.lid4_4362, undefined, t229672, uint32_t(5)); });
return undefined;
}
// add9 136764
Value w16214(const Call& c) { (void)c;     Value a2_95859 = c[0]; Value b_95860 = c[1]; Value t229846 = c[2]; if (t229846.undef()) t229846 = Value(1.0); Value k_95861 = t229846; 
return ({ const Value t229847 = a2_95859; ({ const Value t229848[] = {Value(function(w16215, "", 2, {b_95860, k_95861}, 2))}; invoke(t229847, NM(16), SITE(144059), t229848, uint32_t(1)); }); });
}
// e 136816
Value f16232(Value l_95914) { 
return ({ const Value t229937 = l_95914; !truthy(t229937) ? t229937 : listed({element(l_95914, 0.0), element(l_95914, 2.0), element(l_95914, 3.0)}); });
}
// function 136848
Value w16245(const Call& c) { (void)c;   const double a2_95963 = num(c.fn->held_()[0]);  Value v_95964 = c[0]; 
return Value((num(v_95964) * std::cos(a2_95963)));
}
// white 138095
Value w16402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96648 = c[0]; 
Value m3_96649 = ({ Value t231594; t231594 = ({ const Value t231595 = get(get(self, NM(339), SITE(145560)), NM(3370), SITE(145561)); if (t231595.none()) goto L231593; get(t231595, NM(3366), SITE(145562)); }); L231593: t231594; }); Value inn_96650 = ({ const Value t231597 = ({ const Value t231596[] = {get(self, NM(4), SITE(145563)), s2_96648}; call(G.underAt_2944, undefined, t231596, uint32_t(2)); }); !truthy(t231597) ? t231597 : m3_96649; }); Value D10_96651 = (truthy(inn_96650) ? ({ const Value t231598 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231599[] = {Value(function(w16403, "", 1, {m3_96649}, 2))}; invoke(t231598, NM(16), SITE(145564), t231599, uint32_t(1)); }); }) : ({ const Value t231603 = ({ Value t231601; t231601 = ({ const Value t231602 = get(get(self, NM(339), SITE(145565)), NM(3370), SITE(145566)); if (t231602.none()) goto L231600; get(t231602, NM(3371), SITE(145567)); }); L231600: t231601; }); truthy(t231603) ? t231603 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_96652 = Jmax(0.0, (0.46 - num(({ const Value t231604 = global(NM(14), SITE(145568)); ({ Arr* t231605 = array(1); spread(t231605, D10_96651); const Value t231605r = invoke(t231604, NM(251), SITE(145569), t231605->a, uint32_t(t231605->n)); keep(t231605); t231605r; }); }))));
return listed({add(element(D10_96651, 0.0), Value(d_96652)), add(element(D10_96651, 1.0), Value((d_96652 * 0.86))), add(element(D10_96651, 2.0), Value((d_96652 * 0.68)))});
}
// constructor 138223
Value w16413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96749 = c[0]; 
(void)({ const Value t231789 = gl_96749; set(self, NM(339), t231789, SITE(145671)); t231789; });
(void)({ const Value t231790 = null; set(self, NM(153), t231790, SITE(145672)); t231790; });
(void)({ const Value t231791 = TX(2); set(self, NM(214), t231791, SITE(145673)); t231791; });
(void)({ const double t231792 = 0.0; set(self, NM(146), Value(t231792), SITE(145674)); t231792; });
(void)({ const double t231793 = 0.0; set(self, NM(1941), Value(t231793), SITE(145675)); t231793; });
(void)({ const Value t231795 = ({ const Value t231794[] = {Value((30.0 * G.MOST14_4436))}; construct(global(NM(540), SITE(145676)), t231794, uint32_t(1)); }); set(self, NM(248), t231795, SITE(145677)); t231795; });
(void)({ const Value t231796 = null; set(self, NM(160), t231796, SITE(145678)); t231796; });
return self;
}
// function 139479
Value w16477(const Call& c) { (void)c;     Value a2_97185 = c[0]; Value b_97186 = c[1]; 
return Value(({ Value t233201 = get(b_97186, NM(248), SITE(146931)); (num(t233201) - num(get(a2_97185, NM(248), SITE(146932)))); }));
}
// function 141367
Value w16682(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_98385 = c.fn->held_()[0];  Value p_98388 = c[0]; Value i_98389 = c[1]; 
return listed({Value(({ Value t236214 = element(p_98388, 0.0); (num(t236214) * num(get(self, NM(78), SITE(149431)))); })), element(p_98388, 1.0), Value((equal(i_98389, Value(0.0)) || equal(i_98389, Value((num(lengthOf(b_98385, SITE(149432))) - 1.0)))))});
}
// door 142592
Value w16762(const Call& c) { (void)c;     Value D10_98677 = c[0]; 
(void)({ const Value t237748 = D10_98677; ({ const Value t237749[] = {TX(13782), Value(0.4), TX(242), Value(0.5)}; invoke(t237748, NM(204), SITE(150194), t237749, uint32_t(4)); }); });
Value I2_98678 = TX(13786);
(void)({ const Value t237750 = D10_98677; ({ const Value t237751[] = {I2_98678, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t237750, NM(202), SITE(150195), t237751, uint32_t(2)); }); });
(void)({ const Value t237752 = D10_98677; ({ const Value t237753[] = {I2_98678, listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t237752, NM(266), SITE(150196), t237753, uint32_t(2)); }); });
(void)({ const Value t237754 = D10_98677; ({ const Value t237755[] = {I2_98678, Value(0.4), TX(242), Value(0.6)}; invoke(t237754, NM(48), SITE(150197), t237755, uint32_t(4)); }); });
(void)({ const Value t237756 = D10_98677; ({ const Value t237757[] = {({ const Value t237758 = D10_98677; ({ const Value t237759[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t237758, NM(113), SITE(150198), t237759, uint32_t(5)); }); }), TX(242)}; invoke(t237756, NM(202), SITE(150199), t237757, uint32_t(2)); }); });
(void)({ const Value t237760 = D10_98677; ({ const Value t237761[] = {({ const Value t237762 = D10_98677; ({ const Value t237763[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t237762, NM(113), SITE(150200), t237763, uint32_t(5)); }); }), TX(2603), Value(1.0), Value(1.4)}; invoke(t237760, NM(202), SITE(150201), t237761, uint32_t(4)); }); });
(void)({ const Value t237764 = D10_98677; ({ const Value t237765[] = {TX(13787), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t237764, NM(202), SITE(150202), t237765, uint32_t(4)); }); });
(void)({ const Value t237766 = D10_98677; ({ const Value t237767[] = {TX(13788), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t237766, NM(204), SITE(150203), t237767, uint32_t(5)); }); });
for (Walk t237768(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t237768.next();) { const Value t237769 = listOf(t237768.now()); Value x_98679 = element(t237769, 0.0); Value y_98680 = element(t237769, 1.0);
(void)({ const Value t237770 = D10_98677; ({ const Value t237771[] = {({ const Value t237772 = D10_98677; ({ const Value t237773[] = {x_98679, y_98680, add(x_98679, Value(3.6)), add(y_98680, Value(2.0)), Value(0.4)}; invoke(t237772, NM(113), SITE(150204), t237773, uint32_t(5)); }); }), TX(242), Value(0.9), Value(6.3)}; invoke(t237770, NM(202), SITE(150205), t237771, uint32_t(4)); }); });
}
(void)({ const Value t237774 = D10_98677; ({ const Value t237775[] = {TX(13789), TX(242), Value(0.8), Value(6.3)}; invoke(t237774, NM(202), SITE(150206), t237775, uint32_t(4)); }); });
(void)({ const Value t237776 = D10_98677; ({ const Value t237777[] = {TX(13790), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t237776, NM(202), SITE(150207), t237777, uint32_t(4)); }); });
(void)({ const Value t237778 = D10_98677; ({ const Value t237779[] = {TX(13790), Value(0.4), TX(242), Value(0.6), Value(3.0)}; invoke(t237778, NM(48), SITE(150208), t237779, uint32_t(5)); }); });
(void)({ const Value t237780 = D10_98677; ({ const Value t237781[] = {({ const Value t237782 = D10_98677; ({ const Value t237783[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t237782, NM(15), SITE(150209), t237783, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t237780, NM(202), SITE(150210), t237781, uint32_t(4)); }); });
return undefined;
}
// cut3 142983
double f16788(Value m4_98774, Value L3_98769, Value half6_98764) { 
double n3_98775 = 0.0;
for (Walk t238225(L3_98769); t238225.next();) { Value q2_98776 = t238225.now();
for (Walk t238226(listed({Value(((num(m4_98774) - num(half6_98764)) - 0.8)), add(add(m4_98774, half6_98764), Value(0.8))})); t238226.next();) { Value e_98777 = t238226.now();
if ((({ Value t238227 = element(q2_98776, 0.0); less(t238227, Value((num(e_98777) - 0.15)), 0); }) && ({ Value t238228 = element(q2_98776, 1.0); less(t238228, add(e_98777, Value(0.15)), 1); }))) {
(n3_98775 = (n3_98775 + 1.0));
}
}
}
return n3_98775;
}
// draw 143446
Value w16839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99013 = c[0]; Value box10_99014 = c[1]; Value q2_99015 = c[2]; 
if (({ Value t238909 = get(self, NM(115), SITE(151120)); !equal(t238909, get(q2_99015, NM(115), SITE(151121))); })) {
{
(void)({ const Value t238910 = get(q2_99015, NM(115), SITE(151122)); set(self, NM(115), t238910, SITE(151123)); t238910; });
(void)({ const Value t238911 = get(self, NM(1006), SITE(151124)); ({ const Value t238912[] = {Value(0.0)}; invoke(t238911, NM(182), SITE(151125), t238912, uint32_t(1)); }); });
(void)({ const double t238915 = ({ const double t238914 = ({ const double t238913 = 0.0; set(self, NM(1062), Value(t238913), SITE(151126)); t238913; }); set(self, NM(153), Value(t238914), SITE(151127)); t238914; }); set(self, NM(54), Value(t238915), SITE(151128)); t238915; });
}
}
(void)({ const Value t238916 = self; ({ const Value t238917[] = {q2_99015}; invoke(t238916, NM(424), SITE(151129), t238917, uint32_t(1)); }); });
Value D10_99016 = get(self, NM(1006), SITE(151130)); Value k_99017 = get(q2_99015, NM(164), SITE(151131)); Value cx_99018 = ({ Value t238919 = get(box10_99014, NM(7), SITE(151132)); add(t238919, ({ const Value t238918 = get(q2_99015, NM(620), SITE(151133)); !t238918.none() ? t238918 : Value((num(get(box10_99014, NM(4), SITE(151134))) / 2.0)); })); }); Value cy_99019 = ({ Value t238920 = get(box10_99014, NM(8), SITE(151135)); add(t238920, get(q2_99015, NM(772), SITE(151136))); }); Value L3_99020 = get(q2_99015, NM(242), SITE(151137)); Value sky2_99021 = ({ const Value t238921[] = {get(L3_99020, NM(303), SITE(151138)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_99020, NM(293), SITE(151139)))))}; call(G.mix12_4623, undefined, t238921, uint32_t(3)); }); Value lamp8_99022 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_99023 = ({ const Value t238922 = sky2_99021; ({ const Value t238923[] = {Value(function(w16840, "", 2, {lamp8_99022, q2_99015}, 2))}; invoke(t238922, NM(16), SITE(151140), t238923, uint32_t(1)); }); }); Value low9_99024 = ({ const Value t238924 = L3_99020; ({ const Value t238925[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t238924, NM(297), SITE(151141), t238925, uint32_t(1)); }); });
(void)({ const Value t238926 = x_99013; invoke(t238926, NM(35), SITE(151142), nullptr, uint32_t(0)); });
(void)({ const Value t238927 = x_99013; invoke(t238927, NM(180), SITE(151143), nullptr, uint32_t(0)); });
(void)({ const Value t238928 = x_99013; ({ const Value t238929[] = {get(box10_99014, NM(7), SITE(151144)), get(box10_99014, NM(8), SITE(151145)), get(box10_99014, NM(4), SITE(151146)), get(box10_99014, NM(203), SITE(151147))}; invoke(t238928, NM(245), SITE(151148), t238929, uint32_t(4)); }); });
(void)({ const Value t238930 = x_99013; invoke(t238930, NM(317), SITE(151149), nullptr, uint32_t(0)); });

(void)f16841(Value(function(w16842, "", 4, {x_99013}, 2)), x_99013, D10_99016, cx_99018, k_99017, cy_99019);
(void)({ const Value t238932 = ({ const Value t238931[] = {low9_99024, Value(0.26)}; call(G.css7_4624, undefined, t238931, uint32_t(2)); }); set(x_99013, NM(27), t238932, SITE(151150)); t238932; });
(void)({ const Value t238933 = x_99013; invoke(t238933, NM(182), SITE(151151), nullptr, uint32_t(0)); });
(void)f16841(Value(function(w16843, "", 4, {x_99013}, 2)), x_99013, D10_99016, cx_99018, k_99017, cy_99019);
(void)({ const Value t238935 = ({ const Value t238934[] = {hi_99023, Value(0.56)}; call(G.css7_4624, undefined, t238934, uint32_t(2)); }); set(x_99013, NM(27), t238935, SITE(151152)); t238935; });
(void)({ const Value t238936 = x_99013; invoke(t238936, NM(182), SITE(151153), nullptr, uint32_t(0)); });
(void)f16841(Value(function(w16844, "", 4, {x_99013}, 2)), x_99013, D10_99016, cx_99018, k_99017, cy_99019);
(void)({ const Value t238940 = ({ const Value t238937[] = {({ const Value t238938 = low9_99024; ({ const Value t238939[] = {Value(function(w16845, "", 1, {}, 2))}; invoke(t238938, NM(16), SITE(151154), t238939, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4624, undefined, t238937, uint32_t(2)); }); set(x_99013, NM(179), t238940, SITE(151155)); t238940; });
(void)({ const double t238941 = 0.7; set(x_99013, NM(183), Value(t238941), SITE(151156)); t238941; });
(void)({ const Value t238942 = x_99013; invoke(t238942, NM(184), SITE(151157), nullptr, uint32_t(0)); });
if (truthy(({ const Value t238943 = get(self, NM(1062), SITE(151158)); truthy(t238943) ? t238943 : Value(less(get(self, NM(520), SITE(151159)), Value(0.02), 1)); }))) {
for (Walk t238944(({ const Value t238946 = self; ({ const Value t238947[] = {get(q2_99015, NM(115), SITE(151160))}; invoke(t238946, NM(686), SITE(151161), t238947, uint32_t(1)); }); })); t238944.next();) { const Value t238945 = listOf(t238944.now()); Value fx2_99044 = element(t238945, 0.0); Value fy2_99045 = element(t238945, 1.0); Value r0_99046 = element(t238945, 2.0); Value r12_99047 = element(t238945, 3.0); Value dir_99048 = element(t238945, 4.0); Value u0_99049 = element(t238945, 5.0); Value u1_99050 = element(t238945, 6.0);
{
double w_99051 = ({ Value t238949 = add(u0_99049, Value(({ double t238948 = (num(u1_99050) - num(u0_99049)); (t238948 * num(get(self, NM(54), SITE(151162)))); }))); (num(t238949) * G.RAD9_4622); });
(void)({ const Value t238950 = TX(91); set(x_99013, NM(178), t238950, SITE(151163)); t238950; });
(void)({ const Value t238951 = TX(13844); set(x_99013, NM(179), t238951, SITE(151164)); t238951; });
(void)({ const double t238952 = Jmax(1.2, (0.95 * num(k_99017))); set(x_99013, NM(183), Value(t238952), SITE(151165)); t238952; });
(void)({ const Value t238953 = x_99013; invoke(t238953, NM(180), SITE(151166), nullptr, uint32_t(0)); });
(void)({ const Value t238954 = x_99013; ({ const Value t238955[] = {f16846(r0_99046, cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(f16847(r0_99046, cy_99019, fy2_99045, w_99051, k_99017))}; invoke(t238954, NM(187), SITE(151167), t238955, uint32_t(2)); }); });
(void)({ const Value t238956 = x_99013; ({ const Value t238957[] = {f16846(r12_99047, cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(f16847(r12_99047, cy_99019, fy2_99045, w_99051, k_99017))}; invoke(t238956, NM(186), SITE(151168), t238957, uint32_t(2)); }); });
(void)({ const Value t238958 = x_99013; invoke(t238958, NM(184), SITE(151169), nullptr, uint32_t(0)); });
(void)({ const double t238959 = Jmax(1.6, (1.5 * num(k_99017))); set(x_99013, NM(183), Value(t238959), SITE(151170)); t238959; });
(void)({ const Value t238960 = x_99013; invoke(t238960, NM(180), SITE(151171), nullptr, uint32_t(0)); });
(void)({ const Value t238961 = x_99013; ({ const Value t238962[] = {f16846(Value(0.0), cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(f16847(Value(0.0), cy_99019, fy2_99045, w_99051, k_99017))}; invoke(t238961, NM(187), SITE(151172), t238962, uint32_t(2)); }); });
(void)({ const Value t238963 = x_99013; ({ const Value t238964[] = {f16846(Value((num(add(r0_99046, r12_99047)) / 2.0)), cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(f16847(Value((num(add(r0_99046, r12_99047)) / 2.0)), cy_99019, fy2_99045, w_99051, k_99017))}; invoke(t238963, NM(186), SITE(151173), t238964, uint32_t(2)); }); });
(void)({ const Value t238965 = x_99013; invoke(t238965, NM(184), SITE(151174), nullptr, uint32_t(0)); });
(void)({ const Value t238967 = ({ const Value t238966[] = {hi_99023, Value(0.16)}; call(G.css7_4624, undefined, t238966, uint32_t(2)); }); set(x_99013, NM(179), t238967, SITE(151175)); t238967; });
(void)({ const double t238968 = 0.7; set(x_99013, NM(183), Value(t238968), SITE(151176)); t238968; });
(void)({ const Value t238969 = x_99013; invoke(t238969, NM(180), SITE(151177), nullptr, uint32_t(0)); });
(void)({ const Value t238970 = x_99013; ({ const Value t238971[] = {f16846(Value(2.0), cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(({ double t238972 = f16847(Value(2.0), cy_99019, fy2_99045, w_99051, k_99017); (t238972 - (0.45 * num(k_99017))); }))}; invoke(t238970, NM(187), SITE(151178), t238971, uint32_t(2)); }); });
(void)({ const Value t238973 = x_99013; ({ const Value t238974[] = {f16846(Value((num(add(r0_99046, r12_99047)) / 2.0)), cx_99018, fx2_99044, w_99051, dir_99048, k_99017), Value(({ double t238975 = f16847(Value((num(add(r0_99046, r12_99047)) / 2.0)), cy_99019, fy2_99045, w_99051, k_99017); (t238975 - (0.45 * num(k_99017))); }))}; invoke(t238973, NM(186), SITE(151179), t238974, uint32_t(2)); }); });
(void)({ const Value t238976 = x_99013; invoke(t238976, NM(184), SITE(151180), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t238977 = x_99013; invoke(t238977, NM(40), SITE(151181), nullptr, uint32_t(0)); });
return undefined;
}
// function 143482
Value w16845(const Call& c) { (void)c;     Value v_99043 = c[0]; 
return Value((num(v_99043) * 0.4));
}
// clap 144158
Value w16901(const Call& c) { Globals& G = *now_; (void)c;     Value o_99270 = c[0]; Value u_99271 = c[1]; 
(void)({ const Value t239361[] = {o_99270, Value(G.STAND2_4666), Value((-2.0)), Value((-6.0)), TX(13848), TX(13848)}; call(G.pose2_4682, undefined, t239361, uint32_t(6)); });
double s2_99272 = (std::fabs(std::sin(((num(u_99271) * G.TAU62_4642) * 1.9))) * 0.1);
(void)({ const Value t239362 = o_99270; const Value t239363 = Value(10.0); const Value t239364 = element(t239362, t239363); const Value t239365 = add(t239364, Value(s2_99272)); put(t239362, t239363, t239365); t239365; });
(void)({ const Value t239366 = o_99270; const Value t239367 = Value(12.0); const Value t239368 = element(t239366, t239367); const double t239369 = (num(t239368) - s2_99272); put(t239366, t239367, Value(t239369)); t239369; });
return undefined;
}
// constructor 144226
Value w16910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_99297 = c[0]; Value x_99298 = c[1]; Value layer_99299 = c[2]; 
(void)({ const Value t239447 = ({ const Value t239446 = element(G.LOOKS4_4686, what_99297); set(self, NM(119), t239446, SITE(151367)); t239446; }); set(self, NM(122), t239447, SITE(151368)); t239447; });
(void)({ const Value t239448 = what_99297; set(self, NM(116), t239448, SITE(151369)); t239448; });
(void)({ const Value t239450 = ({ const Value t239449[] = {Value((G.N7_4679 + 1.0))}; construct(global(NM(540), SITE(151370)), t239449, uint32_t(1)); }); set(self, NM(78), t239450, SITE(151371)); t239450; });
(void)({ const Value t239452 = ({ const Value t239451[] = {Value((G.N7_4679 + 1.0))}; construct(global(NM(540), SITE(151372)), t239451, uint32_t(1)); }); set(self, NM(143), t239452, SITE(151373)); t239452; });
(void)({ const Value t239454 = ({ const Value t239453[] = {Value((G.N7_4679 + 1.0))}; construct(global(NM(540), SITE(151374)), t239453, uint32_t(1)); }); set(self, NM(146), t239454, SITE(151375)); t239454; });
(void)({ const Value t239455 = x_99298; set(self, NM(7), t239455, SITE(151376)); t239455; });
(void)({ const double t239456 = 0.0; set(self, NM(8), Value(t239456), SITE(151377)); t239456; });
(void)({ const double t239457 = 0.0; set(self, NM(801), Value(t239457), SITE(151378)); t239457; });
(void)({ const Value t239458 = layer_99299; set(self, NM(2538), t239458, SITE(151379)); t239458; });
(void)({ const Value t239459 = TX(2); set(self, NM(58), t239459, SITE(151380)); t239459; });
(void)({ const bool t239460 = true; set(self, NM(599), Value(t239460), SITE(151381)); t239460; });
(void)({ const Value t239461 = Value(array()); set(self, NM(726), t239461, SITE(151382)); t239461; });
(void)({ const double t239462 = (-1.0); set(self, NM(164), Value(t239462), SITE(151383)); t239462; });
(void)({ const double t239464 = ({ const double t239463 = 0.0; set(self, NM(1173), Value(t239463), SITE(151384)); t239463; }); set(self, NM(153), Value(t239464), SITE(151385)); t239464; });
(void)({ const bool t239465 = false; set(self, NM(1004), Value(t239465), SITE(151386)); t239465; });
(void)({ const double t239467 = ({ const double t239466 = 0.0; set(self, NM(1123), Value(t239466), SITE(151387)); t239466; }); set(self, NM(3518), Value(t239467), SITE(151388)); t239467; });
(void)({ const double t239469 = ({ const double t239468 = 0.0; set(self, NM(772), Value(t239468), SITE(151389)); t239468; }); set(self, NM(1905), Value(t239469), SITE(151390)); t239469; });
(void)({ const Value t239470 = G.DO_4684; ({ const Value t239471[] = {get(self, NM(78), SITE(151391)), Value(0.0)}; invoke(t239470, NM(793), SITE(151392), t239471, uint32_t(2)); }); });
return self;
}
// getUp 145027
Value w16955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_99505 = c[0]; 
return listed({({ const Value t240155[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4662), Value(34.0)}), listed({Value(0.44), Value(G.AN_4662), Value(6.0)}), TX(13850), TX(13850), Value(180.0)}; call(G.key3_4688, undefined, t240155, uint32_t(10)); }), ({ const Value t240156[] = {Value((0.45 / num(w_99505))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4662), Value(0.0)}), listed({Value(0.3), Value(G.AN_4662), Value(0.0)}), TX(13846), TX(13850), Value(180.0)}; call(G.key3_4688, undefined, t240156, uint32_t(10)); }), ({ const Value t240157[] = {Value((1.0 / num(w_99505))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4662), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13846), TX(13846), Value(180.0)}; call(G.key3_4688, undefined, t240157, uint32_t(10)); }), ({ const Value t240158[] = {Value((1.6 / num(w_99505))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4662), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13846), TX(13847), Value(180.0)}; call(G.key3_4688, undefined, t240158, uint32_t(10)); }), ({ const Value t240159[] = {Value((2.1 / num(w_99505))), Value((-0.4)), Value(G.STAND2_4666), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4662), Value(0.0)}), listed({Value(0.0), Value(G.AN_4662), Value(0.0)}), TX(2186), TX(2186), Value(180.0)}; call(G.key3_4688, undefined, t240159, uint32_t(10)); })});
}
// opening 146038
Value w17009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100040 = c[0]; Value ox_100041 = c[1]; Value y_100042 = c[2]; Value k_100043 = c[3]; 
Value q2_100044 = get(self, NM(999), SITE(153569)); const Value t241931 = listOf(get(self, NM(718), SITE(153570))); Value sx_100045 = element(t241931, 0.0); Value sy_100046 = element(t241931, 1.0);
(void)({ const Value t241932 = x_100040; invoke(t241932, NM(35), SITE(153571), nullptr, uint32_t(0)); });
(void)({ const Value t241933 = x_100040; invoke(t241933, NM(180), SITE(153572), nullptr, uint32_t(0)); });
(void)({ const Value t241934 = self; ({ const Value t241935[] = {x_100040, ox_100041, y_100042, k_100043}; invoke(t241934, NM(641), SITE(153573), t241935, uint32_t(4)); }); });
(void)({ const Value t241936 = TX(13877); set(x_100040, NM(27), t241936, SITE(153574)); t241936; });
(void)({ const Value t241937 = x_100040; invoke(t241937, NM(182), SITE(153575), nullptr, uint32_t(0)); });
(void)({ const Value t241938 = x_100040; invoke(t241938, NM(35), SITE(153576), nullptr, uint32_t(0)); });
(void)({ const Value t241939 = x_100040; invoke(t241939, NM(317), SITE(153577), nullptr, uint32_t(0)); });
(void)({ const Value t241940 = TX(13878); set(x_100040, NM(27), t241940, SITE(153578)); t241940; });
(void)({ const Value t241941 = x_100040; ({ const Value t241942[] = {f17010(get(q2_100044, NM(255), SITE(153579)), ox_100041, k_100043), Value(f17011(Value((num(get(q2_100044, NM(13), SITE(153580))) - 0.05)), y_100042, k_100043)), Value((({ Value t241943 = get(q2_100044, NM(256), SITE(153581)); (num(t241943) - num(get(q2_100044, NM(255), SITE(153582)))); }) * num(k_100043))), Value(((({ Value t241944 = get(q2_100044, NM(13), SITE(153583)); (num(t241944) - num(get(q2_100044, NM(812), SITE(153584)))); }) - 0.02) * num(k_100043)))}; invoke(t241941, NM(46), SITE(153585), t241942, uint32_t(4)); }); });
(void)({ const Value t241945 = TX(91); set(x_100040, NM(178), t241945, SITE(153586)); t241945; });
(void)({ const Value t241946 = TX(91); set(x_100040, NM(177), t241946, SITE(153587)); t241946; });
for (Walk t241947(listed({listed({TX(458), Value(0.19)}), listed({TX(3961), Value(0.15)})})); t241947.next();) { const Value t241948 = listOf(t241947.now()); Value c2_100051 = element(t241948, 0.0); Value w_100052 = element(t241948, 1.0);
{
(void)({ const Value t241949 = c2_100051; set(x_100040, NM(179), t241949, SITE(153588)); t241949; });
(void)({ const double t241950 = (num(w_100052) * num(k_100043)); set(x_100040, NM(183), Value(t241950), SITE(153589)); t241950; });
(void)({ const Value t241951 = x_100040; invoke(t241951, NM(180), SITE(153590), nullptr, uint32_t(0)); });
(void)({ const Value t241952 = x_100040; ({ const Value t241953[] = {f17010(add(sx_100045, Value(0.3)), ox_100041, k_100043), Value(f17011(Value((num(sy_100046) - 0.12)), y_100042, k_100043))}; invoke(t241952, NM(187), SITE(153591), t241953, uint32_t(2)); }); });
(void)({ const Value t241954 = x_100040; ({ const Value t241955[] = {f17010(Value((num(sx_100045) - 0.1)), ox_100041, k_100043), Value(f17011(Value((num(sy_100046) - 0.17)), y_100042, k_100043))}; invoke(t241954, NM(186), SITE(153592), t241955, uint32_t(2)); }); });
(void)({ const Value t241956 = x_100040; ({ const Value t241957[] = {f17010(Value((num(sx_100045) - 0.27)), ox_100041, k_100043), Value(f17011(add(sy_100046, Value(0.38)), y_100042, k_100043))}; invoke(t241956, NM(186), SITE(153593), t241957, uint32_t(2)); }); });
(void)({ const Value t241958 = x_100040; invoke(t241958, NM(184), SITE(153594), nullptr, uint32_t(0)); });
(void)({ const double t241959 = ((num(w_100052) * 0.72) * num(k_100043)); set(x_100040, NM(183), Value(t241959), SITE(153595)); t241959; });
(void)({ const Value t241960 = x_100040; invoke(t241960, NM(180), SITE(153596), nullptr, uint32_t(0)); });
(void)({ const Value t241961 = x_100040; ({ const Value t241962[] = {f17010(Value((num(sx_100045) - 0.3)), ox_100041, k_100043), Value(f17011(add(sy_100046, Value(0.58)), y_100042, k_100043))}; invoke(t241961, NM(187), SITE(153597), t241962, uint32_t(2)); }); });
(void)({ const Value t241963 = x_100040; ({ const Value t241964[] = {f17010(Value((num(sx_100045) - 0.31)), ox_100041, k_100043), Value(f17011(add(sy_100046, Value(0.64)), y_100042, k_100043))}; invoke(t241963, NM(186), SITE(153598), t241964, uint32_t(2)); }); });
(void)({ const Value t241965 = x_100040; invoke(t241965, NM(184), SITE(153599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241966 = TX(3984); set(x_100040, NM(179), t241966, SITE(153600)); t241966; });
(void)({ const double t241967 = Jmax(1.0, (0.03 * num(k_100043))); set(x_100040, NM(183), Value(t241967), SITE(153601)); t241967; });
(void)({ const Value t241968 = x_100040; invoke(t241968, NM(180), SITE(153602), nullptr, uint32_t(0)); });
(void)({ const Value t241969 = x_100040; ({ const Value t241970[] = {f17010(add(sx_100045, Value(0.5)), ox_100041, k_100043), Value(f17011(add(sy_100046, Value(0.12)), y_100042, k_100043))}; invoke(t241969, NM(187), SITE(153603), t241970, uint32_t(2)); }); });
(void)({ const Value t241971 = x_100040; ({ const Value t241972[] = {f17010(add(sx_100045, Value(0.37)), ox_100041, k_100043), Value(f17011(add(sy_100046, Value(0.45)), y_100042, k_100043))}; invoke(t241971, NM(186), SITE(153604), t241972, uint32_t(2)); }); });
(void)({ const Value t241973 = x_100040; invoke(t241973, NM(184), SITE(153605), nullptr, uint32_t(0)); });
(void)({ const Value t241974 = TX(2702); set(x_100040, NM(27), t241974, SITE(153606)); t241974; });
(void)({ const Value t241975 = x_100040; invoke(t241975, NM(180), SITE(153607), nullptr, uint32_t(0)); });
(void)({ const Value t241976 = x_100040; ({ const Value t241977[] = {f17010(add(get(q2_100044, NM(256), SITE(153608)), Value(0.1)), ox_100041, k_100043), Value(f17011(add(get(q2_100044, NM(812), SITE(153609)), Value(0.02)), y_100042, k_100043))}; invoke(t241976, NM(187), SITE(153610), t241977, uint32_t(2)); }); });
(void)({ const Value t241978 = x_100040; ({ const Value t241979[] = {f17010(add(sx_100045, Value(0.6)), ox_100041, k_100043), Value(f17011(get(q2_100044, NM(812), SITE(153611)), y_100042, k_100043))}; invoke(t241978, NM(186), SITE(153612), t241979, uint32_t(2)); }); });
(void)({ const Value t241980 = x_100040; ({ const Value t241981[] = {f17010(add(sx_100045, Value(0.66)), ox_100041, k_100043), Value(f17011(Value((num(sy_100046) - 0.05)), y_100042, k_100043))}; invoke(t241980, NM(186), SITE(153613), t241981, uint32_t(2)); }); });
(void)({ const Value t241982 = x_100040; ({ const Value t241983[] = {f17010(add(get(q2_100044, NM(256), SITE(153614)), Value(0.1)), ox_100041, k_100043), Value(f17011(Value((num(sy_100046) - 0.2)), y_100042, k_100043))}; invoke(t241982, NM(186), SITE(153615), t241983, uint32_t(2)); }); });
(void)({ const Value t241984 = x_100040; invoke(t241984, NM(182), SITE(153616), nullptr, uint32_t(0)); });
(void)({ const Value t241986 = ({ const Value t241985 = get(self, NM(1160), SITE(153617)); truthy(t241985) ? t241985 : G.FILL2_4645; }); set(x_100040, NM(27), t241986, SITE(153618)); t241986; });
(void)({ const Value t241987 = x_100040; ({ const Value t241988[] = {f17010(Value((num(get(q2_100044, NM(255), SITE(153619))) - 0.1)), ox_100041, k_100043), Value(f17011(add(get(q2_100044, NM(713), SITE(153620)), Value(0.045)), y_100042, k_100043)), Value(((({ Value t241989 = get(q2_100044, NM(256), SITE(153621)); (num(t241989) - num(get(q2_100044, NM(255), SITE(153622)))); }) + 0.2) * num(k_100043))), Value((0.06 * num(k_100043)))}; invoke(t241987, NM(46), SITE(153623), t241988, uint32_t(4)); }); });
(void)({ const Value t241990 = TX(4181); set(x_100040, NM(27), t241990, SITE(153624)); t241990; });
(void)({ const Value t241991 = x_100040; ({ const Value t241992[] = {f17010(Value((num(get(q2_100044, NM(255), SITE(153625))) - 0.1)), ox_100041, k_100043), Value(f17011(add(get(q2_100044, NM(713), SITE(153626)), Value(0.045)), y_100042, k_100043)), Value(((({ Value t241993 = get(q2_100044, NM(256), SITE(153627)); (num(t241993) - num(get(q2_100044, NM(255), SITE(153628)))); }) + 0.2) * num(k_100043))), Value((0.06 * num(k_100043)))}; invoke(t241991, NM(46), SITE(153629), t241992, uint32_t(4)); }); });
(void)({ const Value t241994 = x_100040; invoke(t241994, NM(40), SITE(153630), nullptr, uint32_t(0)); });
(void)({ const Value t241995 = x_100040; invoke(t241995, NM(180), SITE(153631), nullptr, uint32_t(0)); });
(void)({ const Value t241996 = self; ({ const Value t241997[] = {x_100040, ox_100041, y_100042, k_100043}; invoke(t241996, NM(641), SITE(153632), t241997, uint32_t(4)); }); });
(void)({ const Value t241999 = ({ const Value t241998 = self; invoke(t241998, NM(516), SITE(153633), nullptr, uint32_t(0)); }); set(x_100040, NM(179), t241999, SITE(153634)); t241999; });
(void)({ const double t242000 = 1.0; set(x_100040, NM(183), Value(t242000), SITE(153635)); t242000; });
(void)({ const Value t242001 = TX(91); set(x_100040, NM(177), t242001, SITE(153636)); t242001; });
(void)({ const Value t242002 = x_100040; invoke(t242002, NM(184), SITE(153637), nullptr, uint32_t(0)); });
(void)({ const Value t242003 = x_100040; invoke(t242003, NM(40), SITE(153638), nullptr, uint32_t(0)); });
return undefined;
}
// outside 146727
Value w17067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(57), SITE(154394)), TX(13898)) && less(get(get(self, NM(254), SITE(154395)), NM(190), SITE(154396)), Value(0.8), 1)));
}
// mood 147698
Value w17157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100950 = c[0]; Value dt_100951 = c[1]; 
double u_100952 = Jmin(1.0, ({ Value t244303 = ({ const Value t244298 = get(t_100950, NM(1819), SITE(155762)); truthy(t244298) ? t244298 : Value(0.0); }); (num(t244303) / num(({ const Value t244302 = ({ Value t244300; t244300 = ({ const Value t244301 = get(self, NM(1471), SITE(155763)); if (t244301.none()) goto L244299; get(t244301, NM(1763), SITE(155764)); }); L244299: t244300; }); truthy(t244302) ? t244302 : Value(402.0); }))); })); double to2_100953 = ((less(get(t_100950, NM(1820), SITE(155767)), Value(4.0), 3) || equal(get(t_100950, NM(1820), SITE(155768)), Value(3.0))) ? 0.95 : (equal(get(t_100950, NM(1820), SITE(155766)), Value(2.0)) ? (0.45 + (0.4 * u_100952)) : (equal(get(t_100950, NM(1820), SITE(155765)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t244310 = ({ Value t244309 = ({ const Value t244304 = get(self, NM(680), SITE(155769)); !t244304.none() ? t244304 : Value(0.16); }); add(t244309, Value(({ double t244308 = (to2_100953 - num(({ const Value t244305 = get(self, NM(680), SITE(155770)); !t244305.none() ? t244305 : Value(0.16); }))); (t244308 * (1.0 - std::exp(({ double t244307 = (-num(dt_100951)); (t244307 * (less(Value(to2_100953), ({ const Value t244306 = get(self, NM(680), SITE(155771)); !t244306.none() ? t244306 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(680), t244310, SITE(155772)); t244310; });
return get(self, NM(680), SITE(155773));
}
// function 148947
Value w17293(const Call& c) { (void)c;   const Value d_101440 = c.fn->held_()[0];  Value p_101442 = c[0]; 
return Value(less(p_101442, d_101440, 3));
}
// function 149570
Value w17333(const Call& c) { (void)c;     Value p_101543 = c[0]; 
return Value(less(get(p_101543, NM(3719), SITE(158039)), Value(1.0), 1));
}
// airy 150160
Value w17413(const Call& c) { Globals& G = *now_; (void)c;     Value e_101809 = c[0]; Value a2_101810 = c[1]; Value b_101811 = c[2]; 
return Value(({ Value t247617 = ({ const Value t247615[] = {get(e_101809, NM(302), SITE(159016)), a2_101810, b_101811}; call(G.up3_4828, undefined, t247615, uint32_t(3)); }); (num(t247617) * (1.0 - num(({ const Value t247616[] = {get(e_101809, NM(302), SITE(159017)), Value(9.0), Value(12.0)}; call(G.up3_4828, undefined, t247616, uint32_t(3)); })))); }));
}
// function 150192
Value w17442(const Call& c) { Globals& G = *now_; (void)c;     Value e_101840 = c[0]; 
return Value((({ double t247878 = ({ double t247876 = ({ Value t247873 = ({ const Value t247871[] = {e_101840, TX(1955), TX(7436)}; call(G.at13_4830, undefined, t247871, uint32_t(3)); }); (num(t247873) * num(({ Value t247872 = get(e_101840, NM(352), SITE(159144)); add(t247872, Value((0.4 * num(get(e_101840, NM(3774), SITE(159145)))))); }))); }); (t247876 * num(({ const Value t247874 = e_101840; ({ const Value t247875[] = {Value(112.0), Value(240.0)}; invoke(t247874, NM(422), SITE(159146), t247875, uint32_t(2)); }); }))); }); (t247878 * num(({ const Value t247877[] = {get(e_101840, NM(135), SITE(159147)), Value(10.0), Value(15.0)}; call(G.up3_4828, undefined, t247877, uint32_t(3)); }))); }) * 1.3));
}
// function 150356
Value w17594(const Call& c) { Globals& G = *now_; (void)c;     Value e_101992 = c[0]; 
return Value((({ double t248953 = ({ Value t248952 = ({ const Value t248950 = get(e_101992, NM(1657), SITE(159653)); truthy(t248950) ? t248950 : ({ const Value t248949[] = {e_101992, TX(2097), TX(6626)}; call(G.at13_4830, undefined, t248949, uint32_t(3)); }); }); (num(t248952) * num(({ const Value t248951[] = {get(e_101992, NM(302), SITE(159654)), Value(1.0), Value(4.0)}; call(G.up3_4828, undefined, t248951, uint32_t(3)); }))); }); (t248953 * double(less(get(e_101992, NM(135), SITE(159655)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150488
Value w17668(const Call& c) { (void)c;     Value e_102074 = c[0]; 
return Value(({ double t249341 = ({ double t249340 = ({ Value t249337 = ({ const Value t249333 = e_102074; ({ const Value t249334[] = {TX(1934), TX(1882)}; invoke(t249333, NM(54), SITE(159836), t249334, uint32_t(2)); }); }); (num(t249337) * num(({ const Value t249335 = e_102074; ({ const Value t249336[] = {Value(4.0), Value(9.0)}; invoke(t249335, NM(405), SITE(159837), t249336, uint32_t(2)); }); }))); }); (t249340 * num(({ const Value t249338 = e_102074; ({ const Value t249339[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t249338, NM(422), SITE(159838), t249339, uint32_t(3)); }); }))); }); (t249341 * (truthy(get(e_102074, NM(3776), SITE(159839))) ? 0.0 : 0.55)); }));
}
// function 150502
Value w17681(const Call& c) { (void)c;     Value e_102087 = c[0]; 
return Value((({ Value t249435 = ({ Value t249432 = ({ Value t249431 = get(e_102087, NM(3774), SITE(159887)); add(t249431, Value((0.5 * num(get(e_102087, NM(3773), SITE(159888)))))); }); add(t249432, Value((0.3 * num(get(e_102087, NM(352), SITE(159889)))))); }); (num(t249435) * num(({ const Value t249433 = e_102087; ({ const Value t249434[] = {Value(125.0), Value(250.0)}; invoke(t249433, NM(422), SITE(159890), t249434, uint32_t(2)); }); }))); }) * 1.2));
}
// thunder 150975
Value w17831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t250839 = c[0]; if (t250839.undef()) t250839 = Value(0.0); Value wait_102369 = t250839; 
(void)({ const Value t250840 = get(self, NM(2025), SITE(160955)); ({ const Value t250841[] = {made(SHAPE(2369), {add(get(self, NM(153), SITE(160956)), wait_102369), Value(function(w17832, "do", 0, {self}, 2))})}; invoke(t250840, NM(2), SITE(160957), t250841, uint32_t(1)); }); });
return undefined;
}
// takes 151321
Value w17862(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102516 = c[0]; 
return ({ const Value t251344 = self; ({ const Value t251345[] = {k_102516}; invoke(t251344, NM(2890), SITE(161453), t251345, uint32_t(1)); }); });
}
// fadeOut 151524
Value w17891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_102625 = c[0]; Value s2_102626 = c[1]; 
if (truthy(get(b_102625, NM(790), SITE(161829)))) {
{ try {
Value a2_102627 = get(get(self, NM(2070), SITE(161830)), NM(3735), SITE(161831));
(void)({ const Value t251775 = get(get(b_102625, NM(790), SITE(161832)), NM(790), SITE(161833)); ({ const Value t251776[] = {Value(0.0), a2_102627, Value((num(s2_102626) / 3.0))}; invoke(t251775, NM(3737), SITE(161834), t251776, uint32_t(3)); }); });
(void)({ const Value t251777 = get(b_102625, NM(993), SITE(161835)); ({ const Value t251778[] = {add(a2_102627, Value((num(s2_102626) * 1.6)))}; invoke(t251777, NM(1085), SITE(161836), t251778, uint32_t(1)); }); });
}
 catch (Thrown& t251774) { (void)t251774; 
} }
}
return undefined;
}
// toEar 151960
Value w17940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_102775 = c[0]; Value z_102776 = c[1]; Value who3_102777 = c[2]; 
double d_102778 = Jmax(1.0, Jhypot(num(dx_102775), num(z_102776)));
return Value((!truthy(get(self, NM(387), SITE(162465))) ? (num(dx_102775) / d_102778) : ({ double t252369 = (((-num(get(self, NM(387), SITE(162461)))) * num(z_102776)) / d_102778); (t252369 * num((truthy(who3_102777) ? ({ const Value t252367 = who3_102777; Value t252366 = get(t252367, NM(948), SITE(162462)); if (!truthy(t252366)) { t252366 = Value((less(({ const Value t252368 = self; invoke(t252368, NM(1305), SITE(162464), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t252367, NM(948), t252366, SITE(162463)); } t252366; }) : Value(1.0)))); })));
}
// make6 152248
Value f17965(double sec7_102943, Value f3_102944, Value c2_102922) { 
double n3_102945 = double(i32((num(get(c2_102922, NM(3854), SITE(162903))) * sec7_102943)) | i32(0.0)); double h4_102946 = double(i32((num(get(c2_102922, NM(3854), SITE(162904))) * 0.4)) | i32(0.0)); Value b_102947 = ({ const Value t252878 = c2_102922; ({ const Value t252879[] = {Value(2.0), Value(n3_102945), get(c2_102922, NM(3854), SITE(162905))}; invoke(t252878, NM(3855), SITE(162906), t252879, uint32_t(3)); }); });
{ double ch2_102949 = 0.0;
for (; (ch2_102949 < 2.0); (ch2_102949 = (ch2_102949 + 1.0))) {
{
Value x_102950 = ({ const Value t252881 = b_102947; ({ const Value t252882[] = {Value(ch2_102949)}; invoke(t252881, NM(3856), SITE(162907), t252882, uint32_t(1)); }); });
(void)({ const Value t252883[] = {x_102950, Value(n3_102945)}; call(f3_102944, undefined, t252883, uint32_t(2)); });
{ double i_102951 = 0.0;
for (; (i_102951 < h4_102946); (i_102951 = (i_102951 + 1.0))) {
{
double w_102952 = (i_102951 / h4_102946);
(void)({ double t252887 = i_102951; ({ const double t252886 = ({ double t252885 = (num(element(x_102950, i_102951)) * std::sqrt(w_102952)); (t252885 + (num(element(x_102950, ((n3_102945 - h4_102946) + i_102951))) * std::sqrt((1.0 - w_102952)))); }); put(x_102950, Value(t252887), Value(t252886)); t252886; }); });
}
} }
}
} }
Value s2_102948 = ({ const Value t252888 = c2_102922; invoke(t252888, NM(3758), SITE(162908), nullptr, uint32_t(0)); });
(void)({ const Value t252889 = b_102947; set(s2_102948, NM(1695), t252889, SITE(162909)); t252889; });
(void)({ const bool t252890 = true; set(s2_102948, NM(1079), Value(t252890), SITE(162910)); t252890; });
(void)({ const double t252891 = (sec7_102943 - 0.4); set(s2_102948, NM(3768), Value(t252891), SITE(162911)); t252891; });
(void)({ const Value t252892 = s2_102948; invoke(t252892, NM(1074), SITE(162912), nullptr, uint32_t(0)); });
return s2_102948;
}
// mix 152309
Value w17971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102968 = c[0]; 
Value f3_102969 = get(self, NM(3818), SITE(162926)); Value W9_102970 = Value(object()); bool cabin2_102971 = equal(get(self, NM(881), SITE(162927)), Value(2.0)); bool moon3_102972 = equal(get(self, NM(79), SITE(162928)), TX(518));
double ear_102973 = (8.0 * num(get(get(self, NM(3820), SITE(162929)), NM(948), SITE(162930)))); Value level2_102974 = Value(function(w17972, "level2", 1, {Value(ear_102973), self}, 2));
if ((less(get(self, NM(150), SITE(162931)), Value(0.004), 1) && less(get(self, NM(995), SITE(162932)), Value(0.02), 1))) {
{
for (Walk t252912(get(get(self, NM(3820), SITE(162933)), NM(3778), SITE(162934))); t252912.next();) { const Value t252913 = listOf(t252912.now()); Value k_102982 = element(t252913, 0.0); Value spl_102983 = element(t252913, 1.0);
(void)({ const Value t252915 = ({ const Value t252914[] = {spl_102983}; call(level2_102974, undefined, t252914, uint32_t(1)); }); put(W9_102970, k_102982, t252915); t252915; });
}
for (Walk t252916(({ const Value t252917 = get(get(self, NM(3820), SITE(162935)), NM(3777), SITE(162936)); invoke(t252917, NM(1333), SITE(162937), nullptr, uint32_t(0)); })); t252916.next();) { Value d_102984 = t252916.now();
(void)({ Value t252923 = get(d_102984, NM(50), SITE(162942)); ({ const Value t252922 = ({ const Value t252918 = global(NM(51), SITE(162938)); ({ const Value t252919[] = {({ const Value t252920[] = {({ const Value t252921[] = {get(d_102984, NM(3800), SITE(162939))}; call(level2_102974, undefined, t252921, uint32_t(1)); })}; construct(global(NM(597), SITE(162940)), t252920, uint32_t(1)); }), made(SHAPE(2421), {d_102984})}; invoke(t252918, NM(454), SITE(162941), t252919, uint32_t(2)); }); }); put(W9_102970, t252923, t252922); t252922; }); });
}
}
}
if (((less(get(self, NM(134), SITE(162943)), Value(0.01), 1) && !moon3_102972) && !truthy(get(self, NM(1800), SITE(162944))))) {
{
double r_102985 = Jpow(num(get(self, NM(134), SITE(162945))), 0.7);
if (cabin2_102971) {
{
(void)({ const double t252925 = (num(({ const Value t252924[] = {Value((-4.0))}; call(G.db2_4863, undefined, t252924, uint32_t(1)); })) * r_102985); set(W9_102970, NM(279), Value(t252925), SITE(162946)); t252925; });
(void)({ const double t252927 = (num(({ const Value t252926[] = {Value((-14.0))}; call(G.db2_4863, undefined, t252926, uint32_t(1)); })) * r_102985); set(W9_102970, NM(134), Value(t252927), SITE(162947)); t252927; });
}
} else {
(void)({ const double t252929 = (num(({ const Value t252928[] = {Value((-8.0))}; call(G.db2_4863, undefined, t252928, uint32_t(1)); })) * r_102985); set(W9_102970, NM(134), Value(t252929), SITE(162948)); t252929; });
}
}
}
if (truthy(({ Value t252931; t252931 = ({ const Value t252932 = f3_102969; if (t252932.none()) goto L252930; get(t252932, NM(132), SITE(162949)); }); L252930: t252931; }))) {
(void)({ const double t252937 = ({ Value t252936 = ({ const Value t252933[] = {Value((truthy(get(f3_102969, NM(553), SITE(162950))) ? (-11.0) : (-17.0)))}; call(G.db2_4863, undefined, t252933, uint32_t(1)); }); (num(t252936) * num(({ const Value t252934[] = {Value(((({ Value t252935 = get(self, NM(153), SITE(162951)); (num(t252935) - num(get(f3_102969, NM(2876), SITE(162952)))); }) - 0.4) / 1.2))}; call(G.lim5_4862, undefined, t252934, uint32_t(1)); }))); }); set(W9_102970, NM(1027), Value(t252937), SITE(162953)); t252937; });
}
(void)({ const Value t252938 = W9_102970; set(self, NM(1445), t252938, SITE(162954)); t252938; });
if (!truthy(({ const Value t252939 = self; invoke(t252939, NM(942), SITE(162955), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t252940 = self; invoke(t252940, NM(3555), SITE(162956), nullptr, uint32_t(0)); });
if (less(({ const Value t252942 = add(({ const Value t252941 = get(self, NM(406), SITE(162957)); truthy(t252941) ? t252941 : Value(0.0); }), dt_102968); set(self, NM(406), t252942, SITE(162958)); t252942; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t252943 = 0.0; set(self, NM(406), Value(t252943), SITE(162959)); t252943; });
Value a2_102975 = get(get(self, NM(2070), SITE(162960)), NM(3735), SITE(162961));
Value q2_102976 = ({ const Value t252944 = get(get(self, NM(203), SITE(162962)), NM(577), SITE(162963)); truthy(t252944) ? t252944 : Value(object()); }); bool run9_102977 = (less(get(q2_102976, NM(2391), SITE(162964)), Value(0.0), 1) || equal(get(q2_102976, NM(2391), SITE(162965)), Value(true))); double loud_102978 = (run9_102977 ? ({ Value t252951 = ({ const Value t252945[] = {Value(({ Value t252948 = ({ const Value t252946 = get(q2_102976, NM(0), SITE(162966)); truthy(t252946) ? t252946 : Value(0.0); }); (num(t252948) / num(({ const Value t252947 = get(q2_102976, NM(1922), SITE(162967)); truthy(t252947) ? t252947 : Value(7000.0); }))); }))}; call(G.lim5_4862, undefined, t252945, uint32_t(1)); }); (num(t252951) * (0.25 + (0.75 * num(({ const Value t252949[] = {({ const Value t252950 = get(q2_102976, NM(2714), SITE(162968)); truthy(t252950) ? t252950 : Value(0.0); })}; call(G.lim5_4862, undefined, t252949, uint32_t(1)); }))))); }) : 0.0); double in__102979 = (equal(get(self, NM(881), SITE(162969)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t252952 = get(get(self, NM(581), SITE(162970)), NM(790), SITE(162971)); ({ const Value t252953[] = {Value(({ double t252956 = ({ double t252955 = (num(get(self, NM(2398), SITE(162972))) * in__102979); (t252955 * num(({ const Value t252954[] = {Value((-5.0))}; call(G.db2_4863, undefined, t252954, uint32_t(1)); }))); }); (t252956 * ((less(get(self, NM(370), SITE(162974)), Value(0.0), 1) && less(get(self, NM(370), SITE(162975)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(370), SITE(162973))), 0.7))) : 1.0)); })), a2_102975, Value(0.1)}; invoke(t252952, NM(3737), SITE(162976), t252953, uint32_t(3)); }); });
(void)({ const Value t252957 = get(get(self, NM(313), SITE(162977)), NM(3755), SITE(162978)); ({ const Value t252958[] = {Value((equal(get(self, NM(881), SITE(162979)), Value(2.0)) ? 1150.0 : 15500.0)), a2_102975, Value(0.12)}; invoke(t252957, NM(3737), SITE(162980), t252958, uint32_t(3)); }); });
(void)({ const Value t252959 = get(get(self, NM(2230), SITE(162981)), NM(790), SITE(162982)); ({ const Value t252960[] = {Value((({ Value t252962 = get(self, NM(150), SITE(162983)); (num(t252962) * num(({ const Value t252961[] = {Value((-4.0))}; call(G.db2_4863, undefined, t252961, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_102978)))), a2_102975, Value(0.15)}; invoke(t252959, NM(3737), SITE(162984), t252960, uint32_t(3)); }); });
for (Walk t252963(get(self, NM(1396), SITE(162985))); t252963.next();) { Value v_102986 = t252963.now();
if (truthy(({ const Value t252967 = ({ const Value t252966 = ({ const Value t252964 = get(v_102986, NM(3853), SITE(162986)); !truthy(t252964) ? t252964 : get(v_102986, NM(790), SITE(162987)); }); !truthy(t252966) ? t252966 : Value(({ Value t252965 = get(self, NM(153), SITE(162988)); less(t252965, get(v_102986, NM(1958), SITE(162989)), 1); })); }); !truthy(t252967) ? t252967 : Value(!truthy(get(v_102986, NM(2210), SITE(162990)))); }))) {
{
Value q3_102987 = ({ const Value t252968 = self; ({ const Value t252969[] = {v_102986}; invoke(t252968, NM(3850), SITE(162991), t252969, uint32_t(1)); }); }); Value N8_102988 = get(v_102986, NM(3853), SITE(162992));
if (truthy(({ const Value t252970 = get(v_102986, NM(3851), SITE(162993)); !truthy(t252970) ? t252970 : Value(less(a2_102975, Value((num(get(v_102986, NM(3851), SITE(162994))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t252971 = get(get(v_102986, NM(790), SITE(162995)), NM(790), SITE(162996)); ({ const Value t252972[] = {Value(({ Value t252974 = ({ const Value t252973[] = {get(q3_102987, NM(1049), SITE(162997))}; call(G.db2_4863, undefined, t252973, uint32_t(1)); }); (num(t252974) * num(get(self, NM(995), SITE(162998)))); })), a2_102975, Value(0.09)}; invoke(t252971, NM(3737), SITE(162999), t252972, uint32_t(3)); }); });
(void)({ const Value t252975 = get(get(N8_102988, NM(202), SITE(163000)), NM(3755), SITE(163001)); ({ const Value t252976[] = {get(q3_102987, NM(202), SITE(163002)), a2_102975, Value(0.2)}; invoke(t252975, NM(3737), SITE(163003), t252976, uint32_t(3)); }); });
(void)({ const Value t252977 = get(get(N8_102988, NM(3852), SITE(163004)), NM(3755), SITE(163005)); ({ const Value t252978[] = {get(q3_102987, NM(202), SITE(163006)), a2_102975, Value(0.2)}; invoke(t252977, NM(3737), SITE(163007), t252978, uint32_t(3)); }); });
(void)({ Value t252980; t252980 = ({ const Value t252982 = ({ const Value t252981 = get(N8_102988, NM(146), SITE(163008)); if (t252981.none()) goto L252979; get(t252981, NM(896), SITE(163009)); }); ({ const Value t252983[] = {get(q3_102987, NM(896), SITE(163010)), a2_102975, Value(0.12)}; invoke(t252982, NM(3737), SITE(163011), t252983, uint32_t(3)); }); }); L252979: t252980; });
if (truthy(get(get(v_102986, NM(254), SITE(163012)), NM(2716), SITE(163013)))) {
(void)({ const Value t252984 = get(get(v_102986, NM(993), SITE(163014)), NM(3759), SITE(163015)); ({ const Value t252985[] = {get(q3_102987, NM(1627), SITE(163016)), a2_102975, Value(0.1)}; invoke(t252984, NM(3737), SITE(163017), t252985, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t252986 = self; ({ const Value t252987[] = {a2_102975}; invoke(t252986, NM(3862), SITE(163018), t252987, uint32_t(1)); }); });
Value n3_102980 = get(self, NM(218), SITE(163019));
(void)({ const Value t252988 = get(get(self, NM(399), SITE(163020)), NM(790), SITE(163021)); ({ const Value t252989[] = {Value((({ double t252994 = ({ Value t252993 = (truthy(get(self, NM(2400), SITE(163024))) ? ({ const Value t252990[] = {Value(({ double t252992 = ({ double t252991 = G.LOUD2_4866; (t252991 + (truthy(get(self, NM(2473), SITE(163022))) ? 6.0 : 0.0)); }); (t252992 + (33.2 * std::log10(num(get(self, NM(2400), SITE(163023)))))); }))}; call(G.db2_4863, undefined, t252990, uint32_t(1)); }) : Value(0.0)); (num(t252993) * Jpow(num(n3_102980), 1.2)); }); (t252994 * (truthy(get(self, NM(3829), SITE(163025))) ? 0.18 : 1.0)); }) / (1.0 + (run9_102977 ? (0.45 + (6.0 * loud_102978)) : 0.0)))), a2_102975, Value((run9_102977 ? 0.2 : 0.7))}; invoke(t252988, NM(3737), SITE(163026), t252989, uint32_t(3)); }); });
(void)({ const Value t252995 = get(get(self, NM(3846), SITE(163027)), NM(3755), SITE(163028)); ({ const Value t252996[] = {Value(({ Value t252998 = get(({ Value t252997 = G.HORN_4870; element(t252997, get(self, NM(79), SITE(163029))); }), NM(609), SITE(163030)); (num(t252998) * (0.3 + (0.85 * num(n3_102980)))); })), a2_102975, Value(0.3)}; invoke(t252995, NM(3737), SITE(163031), t252996, uint32_t(3)); }); });
for (Keys t252999(W9_102970); t252999.next();) { Value k_102989 = t252999.now();
if ((!truthy(element(get(self, NM(316), SITE(163032)), k_102989)) || ({ Value t253000 = get(element(get(self, NM(316), SITE(163033)), k_102989), NM(1595), SITE(163034)); less(t253000, get(self, NM(153), SITE(163035)), 0); }))) {
(void)({ const Value t253001 = self; ({ const Value t253002[] = {k_102989}; invoke(t253001, NM(3863), SITE(163036), t253002, uint32_t(1)); }); });
}
}
for (Keys t253003(get(self, NM(316), SITE(163037))); t253003.next();) { Value k_102990 = t253003.now();
{
Value b_102991 = element(get(self, NM(316), SITE(163038)), k_102990); double w_102992 = num(({ const Value t253004 = element(W9_102970, k_102990); truthy(t253004) ? t253004 : Value(0.0); })); Value dr_102993 = ({ Value t253006; t253006 = ({ const Value t253007 = element(W9_102970, k_102990); if (t253007.none()) goto L253005; get(t253007, NM(248), SITE(163039)); }); L253005: t253006; });
if (truthy(({ const Value t253008 = dr_102993; !truthy(t253008) ? t253008 : get(b_102991, NM(3853), SITE(163040)); }))) {
{
double dx_102994 = ({ Value t253009 = get(dr_102993, NM(7), SITE(163041)); (num(t253009) - num(get(get(self, NM(3820), SITE(163042)), NM(1819), SITE(163043)))); }); double d_102995 = Jmax(8.0, Jhypot(dx_102994, num(get(dr_102993, NM(139), SITE(163044))))); double q3_102996 = ({ double t253014 = ({ Value t253011 = get(get(get(self, NM(3820), SITE(163045)), NM(247), SITE(163046)), NM(135), SITE(163047)); f5138(Value(d_102995), t253011, ({ Value t253010 = G.HUMID_4873; element(t253010, get(self, NM(79), SITE(163048))); })); }); (t253014 * num(({ const Value t253012 = self; ({ const Value t253013[] = {Value(d_102995), Value(Jmod(num(get(dr_102993, NM(139), SITE(163049))), 7.0))}; invoke(t253012, NM(3849), SITE(163050), t253013, uint32_t(2)); }); }))); });
(void)({ const Value t253015 = get(get(get(b_102991, NM(3853), SITE(163051)), NM(202), SITE(163052)), NM(3755), SITE(163053)); ({ const Value t253016[] = {Value(q3_102996), a2_102975, Value(0.3)}; invoke(t253015, NM(3737), SITE(163054), t253016, uint32_t(3)); }); });
(void)({ const Value t253017 = get(get(get(b_102991, NM(3853), SITE(163055)), NM(3852), SITE(163056)), NM(3755), SITE(163057)); ({ const Value t253018[] = {Value(q3_102996), a2_102975, Value(0.3)}; invoke(t253017, NM(3737), SITE(163058), t253018, uint32_t(3)); }); });
(void)({ Value t253020; t253020 = ({ const Value t253022 = ({ const Value t253021 = get(get(b_102991, NM(3853), SITE(163059)), NM(146), SITE(163060)); if (t253021.none()) goto L253019; get(t253021, NM(896), SITE(163061)); }); ({ const Value t253023[] = {({ const Value t253024[] = {Value(({ double t253028 = (num(({ const Value t253025 = self; ({ const Value t253026[] = {Value(dx_102994), get(dr_102993, NM(139), SITE(163062))}; invoke(t253025, NM(3848), SITE(163063), t253026, uint32_t(2)); }); })) * 0.85); (t253028 * (1.0 - ({ Value t253027 = get(dr_102993, NM(326), SITE(163064)); (num(t253027) / num(add(add(Value(d_102995), get(dr_102993, NM(326), SITE(163065))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4862, undefined, t253024, uint32_t(3)); }), a2_102975, Value(0.2)}; invoke(t253022, NM(3737), SITE(163066), t253023, uint32_t(3)); }); }); L253019: t253020; });
if (truthy(get(dr_102993, NM(2716), SITE(163067)))) {
(void)({ const Value t253029 = get(get(get(b_102991, NM(3853), SITE(163068)), NM(78), SITE(163069)), NM(3759), SITE(163070)); ({ const Value t253030[] = {Value(({ double t253033 = ({ Value t253031 = get(dr_102993, NM(1627), SITE(163071)); (num(t253031) * G.SOUND_4865); }); (t253033 / ({ double t253032 = G.SOUND_4865; (t253032 + ((dx_102994 * num(get(dr_102993, NM(2716), SITE(163072)))) / d_102995)); })); })), a2_102975, Value(0.2)}; invoke(t253029, NM(3737), SITE(163073), t253030, uint32_t(3)); }); });
}
}
}
if ((w_102992 > 0.0)) {
(void)({ const double t253034 = 0.0; set(b_102991, NM(1941), Value(t253034), SITE(163074)); t253034; });
} else {
if (less(({ const Value t253036 = add(({ const Value t253035 = get(b_102991, NM(1941), SITE(163075)); truthy(t253035) ? t253035 : Value(0.0); }), Value(0.04)); set(b_102991, NM(1941), t253036, SITE(163076)); t253036; }), Value(2.0), 1)) {
{
(void)({ const Value t253037 = self; ({ const Value t253038[] = {k_102990, Value(0.4)}; invoke(t253037, NM(3834), SITE(163077), t253038, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t253040; t253040 = ({ const Value t253042 = ({ const Value t253041 = get(b_102991, NM(790), SITE(163078)); if (t253041.none()) goto L253039; get(t253041, NM(790), SITE(163079)); }); ({ const Value t253043[] = {Value(w_102992), a2_102975, Value((equal(k_102990, TX(238)) ? 0.12 : 0.8))}; invoke(t253042, NM(3737), SITE(163080), t253043, uint32_t(3)); }); }); L253039: t253040; });
if (truthy(get(b_102991, NM(1451), SITE(163081)))) {
(void)({ const Value t253044 = get(b_102991, NM(1451), SITE(163082)); ({ const Value t253045[] = {Value(function(w17973, "", 2, {k_102990, b_102991, a2_102975, self}, 2))}; invoke(t253044, NM(21), SITE(163083), t253045, uint32_t(1)); }); });
}
}
}
return undefined;
}
// open11 152748
static Sleeper g18028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_103138 = c.fn->held_()[0]; const Value on13_103134 = c.fn->held_()[1]; const Value more8_103137 = c.fn->held_()[2]; Value who3_103158 = c[0]; Value name_103159 = c[1]; 
Value j_103160 = (co_await Wait{({ const Value t253569[] = {f18025(add(name_103159, TX(14258)))}; call(global(NM(1244), SITE(163545)), undefined, t253569, uint32_t(1)); })});
if (!truthy(get(j_103160, NM(1251), SITE(163546)))) {
co_return undefined;
}
Value d_103161 = (co_await Wait{({ const Value t253570 = j_103160; invoke(t253570, NM(1252), SITE(163547), nullptr, uint32_t(0)); })}); Value files_103162 = ({ const Value t253571 = get(d_103161, NM(715), SITE(163548)); truthy(t253571) ? t253571 : listed({add(name_103159, TX(14134))}); }); Value all6_103163 = ({ const Value t253572 = global(NM(51), SITE(163549)); ({ const Value t253573[] = {({ const Value t253574 = get(d_103161, NM(3687), SITE(163550)); truthy(t253574) ? t253574 : d_103161; })}; invoke(t253572, NM(52), SITE(163551), t253573, uint32_t(1)); }); });
for (Walk t253575(all6_103163); t253575.next();) { const Value t253576 = listOf(t253575.now()); Value id_103167 = element(t253576, 0.0); Value c2_103168 = element(t253576, 1.0);
(void)({ const Value t253584 = ({ const Value t253578 = get(self, NM(300), SITE(163552)); const Value t253579 = add(who3_103158, ({ const Value t253580 = id_103167; ({ const Value t253581[] = {Value(0.0), ({ const Value t253582 = id_103167; ({ const Value t253583[] = {TX(2873)}; invoke(t253582, NM(582), SITE(163553), t253583, uint32_t(1)); }); })}; invoke(t253580, NM(232), SITE(163554), t253581, uint32_t(2)); }); })); Value t253577 = element(t253578, t253579); if (!truthy(t253577)) { t253577 = Value(array()); put(t253578, t253579, t253577); } t253577; }); ({ const Value t253585[] = {({ const Value t253586 = element(c2_103168, 4.0); !t253586.none() ? t253586 : Value(0.2); })}; invoke(t253584, NM(2), SITE(163555), t253585, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t253587[] = {who3_103158, element(files_103162, 0.0), f18029(Value(0.0), all6_103163), ({ const Value t253588 = get(d_103161, NM(1627), SITE(163556)); truthy(t253588) ? t253588 : Value(24000.0); })}; call(take3_103138, undefined, t253587, uint32_t(4)); })});
for (Walk t253589(({ const Value t253590 = get(d_103161, NM(1743), SITE(163557)); truthy(t253590) ? t253590 : Value(array()); })); t253589.next();) { Value n3_103169 = t253589.now();
if (truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253593 = ({ const Value t253591[] = {who3_103158, element(files_103162, n3_103169), f18029(n3_103169, all6_103163), ({ const Value t253592 = get(d_103161, NM(1627), SITE(163558)); truthy(t253592) ? t253592 : Value(24000.0); })}; call(take3_103138, undefined, t253591, uint32_t(4)); }); ({ const Value t253594[] = {Value(function(w18031, "", 1, {files_103162, n3_103169}, 2))}; invoke(t253593, NM(2666), SITE(163559), t253594, uint32_t(1)); }); })});
}
}
(void)({ const Value t253597 = ({ const Value t253595 = files_103162; ({ const Value t253596[] = {Value(1.0)}; invoke(t253595, NM(232), SITE(163560), t253596, uint32_t(1)); }); }); ({ const Value t253598[] = {Value(function(w18032, "", 2, {d_103161, more8_103137, who3_103158, all6_103163}, 2))}; invoke(t253597, NM(21), SITE(163561), t253598, uint32_t(1)); }); });
co_return undefined;
}
Value w18028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152755
Value w18032(const Call& c) { (void)c;   const Value d_103161 = c.fn->held_()[0]; const Value more8_103137 = c.fn->held_()[1]; const Value who3_103158 = c.fn->held_()[2]; const Value all6_103163 = c.fn->held_()[3];  Value f3_103171 = c[0]; Value n3_103172 = c[1]; 
return ({ const Value t253615 = ({ const Value t253606 = ({ const Value t253605 = get(d_103161, NM(1743), SITE(163565)); truthy(t253605) ? t253605 : Value(array()); }); ({ const Value t253607[] = {add(n3_103172, Value(1.0))}; invoke(t253606, NM(306), SITE(163566), t253607, uint32_t(1)); }); }); truthy(t253615) ? t253615 : ({ const Value t253608 = more8_103137; ({ const Value t253609[] = {listed({who3_103158, f3_103171, f18029(add(n3_103172, Value(1.0)), all6_103163), ({ const Value t253610 = get(d_103161, NM(1627), SITE(163567)); truthy(t253610) ? t253610 : Value(24000.0); }), ({ Value t253612; t253612 = ({ const Value t253613 = get(d_103161, NM(764), SITE(163568)); if (t253613.none()) goto L253611; ({ const Value t253614[] = {add(n3_103172, Value(1.0))}; invoke(t253613, NM(306), SITE(163569), t253614, uint32_t(1)); }); }); L253611: t253612; })})}; invoke(t253608, NM(2), SITE(163570), t253609, uint32_t(1)); }); }); });
}
// has 152853
Value w18062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103252 = c[0]; 
return ({ const Value t253780 = ({ const Value t253778 = global(NM(51), SITE(163677)); ({ const Value t253779[] = {get(self, NM(577), SITE(163678))}; invoke(t253778, NM(1333), SITE(163679), t253779, uint32_t(1)); }); }); ({ const Value t253781[] = {Value(function(w18063, "", 1, {g_103252}, 2))}; invoke(t253780, NM(56), SITE(163680), t253781, uint32_t(1)); }); });
}
// function 153323
Value w18137(const Call& c) { (void)c;     Value v_103477 = c[0]; 
return Value(!equal(v_103477, ({ 0.0; undefined; })));
}
// one9 153793
Value w18164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_103687 = c.fn->held_()[0]; const Value X_103678 = c.fn->held_()[1]; const Value o_103686 = c.fn->held_()[2]; const Value g_103679 = c.fn->held_()[3]; const Value k_103677 = c.fn->held_()[4]; const Value x_103676 = c.fn->held_()[5];  Value a2_103689 = c[0]; Value ya_103690 = c[1]; Value b_103691 = c[2]; Value far7_103692 = c[3]; 
double way3_103693 = (Jsign((num(a2_103689) - num(b_103691))) * num(u_103687)); double L3_103694 = Jhypot((num(a2_103689) - num(b_103691)), num(ya_103690)); double sag_103695 = ((way3_103693 < 0.0) ? std::sqrt(((0.375 * L3_103694) * (0.0015 - way3_103693))) : (0.024 * std::exp(((-way3_103693) * 90.0)))); Value tight2_103696 = ({ const Value t255115[] = {Value((way3_103693 / 0.05))}; call(G.clamp23_4905, undefined, t255115, uint32_t(1)); }); double hum2_103697 = ({ double t255117 = (num(tight2_103696) * 0.8); (t255117 * std::sin(({ double t255116 = (num(get(self, NM(154), SITE(164818))) * 173.0); (t255116 + (num(b_103691) * 9.0)); }))); }); Value xa_103698 = ({ const Value t255118[] = {add(a2_103689, o_103686)}; call(X_103678, undefined, t255118, uint32_t(1)); }); double y02_103699 = (num(g_103679) - (num(ya_103690) * num(k_103677))); Value xb_103700 = ({ const Value t255119[] = {b_103691}; call(X_103678, undefined, t255119, uint32_t(1)); }); double mx_103701 = (num(add(xa_103698, xb_103700)) / 2.0); double my_103702 = ({ Value t255121 = add(g_103679, Value(1.2)); Jmin(num(t255121), (({ double t255120 = (num(add(Value(y02_103699), g_103679)) / 2.0); (t255120 + ((2.0 * sag_103695) * num(k_103677))); }) + hum2_103697)); }); double q2_103703 = (((way3_103693 < 0.0) && less(Value(my_103702), g_103679, 1)) ? 1.1 : 1.0);
for (Walk t255122(listed({listed({TX(14302), Value((truthy(far7_103692) ? 2.4 : 3.2))}), listed({(truthy(far7_103692) ? TX(14303) : (less(tight2_103696, Value(0.5), 1) ? TX(14304) : TX(14305))), Value(((truthy(far7_103692) ? 1.2 : 1.8) * q2_103703))})})); t255122.next();) { const Value t255123 = listOf(t255122.now()); Value c2_103708 = element(t255123, 0.0); Value l_103709 = element(t255123, 1.0);
{
(void)({ const Value t255124 = c2_103708; set(x_103676, NM(179), t255124, SITE(164819)); t255124; });
(void)({ const Value t255125 = l_103709; set(x_103676, NM(183), t255125, SITE(164820)); t255125; });
(void)({ const Value t255126 = x_103676; invoke(t255126, NM(180), SITE(164821), nullptr, uint32_t(0)); });
(void)({ const Value t255127 = x_103676; ({ const Value t255128[] = {xa_103698, Value(y02_103699)}; invoke(t255127, NM(187), SITE(164822), t255128, uint32_t(2)); }); });
(void)({ const Value t255129 = x_103676; ({ const Value t255130[] = {Value(mx_103701), Value(my_103702), xb_103700, Value((num(g_103679) - 1.5))}; invoke(t255129, NM(243), SITE(164823), t255130, uint32_t(4)); }); });
(void)({ const Value t255131 = x_103676; invoke(t255131, NM(184), SITE(164824), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_103692)) {
return undefined;
}
double f3_103704 = 0.7; double h4_103705 = (1.0 - f3_103704); double rx_103706 = ({ double t255132 = (((h4_103705 * h4_103705) * num(xa_103698)) + (((2.0 * h4_103705) * f3_103704) * mx_103701)); (t255132 + ((f3_103704 * f3_103704) * num(xb_103700))); }); double ry_103707 = ((((h4_103705 * h4_103705) * y02_103699) + (((2.0 * h4_103705) * f3_103704) * my_103702)) + ((f3_103704 * f3_103704) * (num(g_103679) - 1.5)));
(void)({ const Value t255133 = x_103676; invoke(t255133, NM(35), SITE(164825), nullptr, uint32_t(0)); });
(void)({ const Value t255134 = x_103676; ({ const Value t255135[] = {Value(rx_103706), Value(ry_103707)}; invoke(t255134, NM(201), SITE(164826), t255135, uint32_t(2)); }); });
(void)({ const Value t255136 = x_103676; ({ const Value t255137[] = {Value(({ double t255139 = ((h4_103705 * (my_103702 - y02_103699)) + (f3_103704 * ((num(g_103679) - 1.5) - my_103702))); std::atan2(t255139, ({ double t255138 = (h4_103705 * (mx_103701 - num(xa_103698))); (t255138 + (f3_103704 * (num(xb_103700) - mx_103701))); })); }))}; invoke(t255136, NM(650), SITE(164827), t255137, uint32_t(1)); }); });
(void)({ const Value t255140 = TX(13881); set(x_103676, NM(27), t255140, SITE(164828)); t255140; });
(void)({ const Value t255141 = G.INK8_4908; set(x_103676, NM(179), t255141, SITE(164829)); t255141; });
(void)({ const double t255142 = 0.7; set(x_103676, NM(183), Value(t255142), SITE(164830)); t255142; });
(void)({ const Value t255143 = x_103676; invoke(t255143, NM(180), SITE(164831), nullptr, uint32_t(0)); });
(void)({ const Value t255144 = x_103676; ({ const Value t255145[] = {Value(((-0.08) * num(k_103677))), Value(((-0.055) * num(k_103677))), Value((0.16 * num(k_103677))), Value((0.1 * num(k_103677)))}; invoke(t255144, NM(245), SITE(164832), t255145, uint32_t(4)); }); });
(void)({ const Value t255146 = x_103676; invoke(t255146, NM(182), SITE(164833), nullptr, uint32_t(0)); });
(void)({ const Value t255147 = x_103676; invoke(t255147, NM(184), SITE(164834), nullptr, uint32_t(0)); });
(void)({ const Value t255148 = x_103676; invoke(t255148, NM(40), SITE(164835), nullptr, uint32_t(0)); });
(void)({ const Value t255149 = TX(14289); set(x_103676, NM(179), t255149, SITE(164836)); t255149; });
(void)({ const double t255150 = 1.4; set(x_103676, NM(183), Value(t255150), SITE(164837)); t255150; });
(void)({ const Value t255151 = x_103676; invoke(t255151, NM(180), SITE(164838), nullptr, uint32_t(0)); });
(void)({ const Value t255152 = x_103676; ({ const Value t255153[] = {xb_103700, Value((num(g_103679) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_103677)))), Value(M_PI), Value(G.TAU65_4906)}; invoke(t255152, NM(196), SITE(164839), t255153, uint32_t(5)); }); });
(void)({ const Value t255154 = x_103676; invoke(t255154, NM(184), SITE(164840), nullptr, uint32_t(0)); });
return undefined;
}
// function 154947
Value w18287(const Call& c) { (void)c;   const Value n3_104415 = c.fn->held_()[0];  Value q2_104419 = c[0]; 
double X_104420 = num(({ const Value t257006 = global(NM(14), SITE(166408)); ({ Arr* t257007 = array(1); spread(t257007, ({ const Value t257009 = ({ const Value t257008 = get(q2_104419, NM(254), SITE(166409)); truthy(t257008) ? t257008 : get(q2_104419, NM(204), SITE(166410)); }); ({ const Value t257010[] = {Value(function(w18288, "", 1, {}, 2))}; invoke(t257009, NM(16), SITE(166411), t257010, uint32_t(1)); }); })); const Value t257007r = invoke(t257006, NM(252), SITE(166412), t257007->a, uint32_t(t257007->n)); keep(t257007); t257007r; }); }));
return Value(((X_104420 >= (num(n3_104415) * 50.0)) && (X_104420 < ((num(n3_104415) * 50.0) + 50.0))));
}
// clamp24 155110
Value w18309(const Call& c) { (void)c;     Value x_104533 = c[0]; Value a2_104534 = c[1]; Value b_104535 = c[2]; 
return (less(x_104533, a2_104534, 0) ? a2_104534 : (less(x_104533, b_104535, 1) ? b_104535 : x_104533));
}
// function 157031
Value w18492(const Call& c) { (void)c;     Value q2_105316 = c[0]; 
return ({ const Value t260014[] = {q2_105316, Value(900.0)}; call(global(NM(579), SITE(169830)), undefined, t260014, uint32_t(2)); });
}
// function 157331
Value w18518(const Call& c) { Globals& G = *now_; (void)c;     const Value t260370 = listOf(c[0]); Value w_105482 = element(t260370, 0.0); Value s2_105483 = element(t260370, 1.0); Value i_105484 = c[1]; 
return glue({TX(2780), ({ const Value t260371[] = {i_105484}; call(G.bars5_5001, undefined, t260371, uint32_t(1)); }), TX(13988), w_105482, TX(14484), s2_105483, TX(14486)});
}
// run9 157813
Value f18565(Value y02_105692, Value y12_105693, Value l_105694, Value x_105683) { 
Value g_105695 = ({ const Value t260922 = x_105683; ({ const Value t260923[] = {Value(0.0), y02_105692, Value(0.0), y12_105693}; invoke(t260922, NM(295), SITE(170631), t260923, uint32_t(4)); }); });
for (Walk t260924(l_105694); t260924.next();) { const Value t260925 = listOf(t260924.now()); Value a2_105696 = element(t260925, 0.0); Value c2_105697 = element(t260925, 1.0);
(void)({ const Value t260926 = g_105695; ({ const Value t260927[] = {a2_105696, c2_105697}; invoke(t260926, NM(45), SITE(170632), t260927, uint32_t(2)); }); });
}
return g_105695;
}
// then 159621
Value w18853(const Call& c) { (void)c;     Value x_106075 = c[0]; Value k_106076 = c[1]; 
return (equal(k_106076, TX(3029)) ? listed({listed({TX(327), TX(15027)}), listed({TX(2), TX(15483)}), listed({TX(2528), TX(15484), TX(14788)}), listed({TX(2), (truthy(get(get(x_106075, NM(202), SITE(171341)), NM(287), SITE(171342))) ? TX(15485) : (equal(get(get(get(x_106075, NM(78), SITE(171338)), NM(2062), SITE(171339)), NM(76), SITE(171340)), TX(3036)) ? TX(15486) : TX(15487)))}), listed({TX(2528), (truthy(get(get(x_106075, NM(202), SITE(171346)), NM(287), SITE(171347))) ? TX(15488) : (equal(get(get(get(x_106075, NM(78), SITE(171343)), NM(2062), SITE(171344)), NM(76), SITE(171345)), TX(3036)) ? TX(15489) : TX(15490))), TX(13865)}), listed({TX(2528), TX(14939), TX(15491)}), listed({TX(327), TX(349)}), listed({TX(2), TX(15492)})}) : (equal(k_106076, TX(2557)) ? listed({listed({TX(2528), TX(15493), TX(14788)}), listed({TX(2), TX(15494)})}) : (equal(k_106076, TX(8729)) ? listed({listed({TX(2528), TX(15495), TX(13865)})}) : listed({listed({TX(2528), TX(15496), TX(13865)}), listed({TX(2), TX(15497)})}))));
}
// row5 159998
Value w18926(const Call& c) { (void)c;     Value good_106157 = c[0]; Value tired2_106158 = c[1]; Value eng_106159 = c[2]; Value box10_106160 = c[3]; Value clu_106161 = c[4]; Value tur_106162 = c[5]; Value tyre2_106163 = c[6]; Value tier2_106164 = c[7]; Value year_106165 = c[8]; Value kind3_106166 = c[9]; Value own9_106167 = c[10]; Value wear5_106168 = c[11]; Value fd_106169 = c[12]; Value gain2_106170 = c[13]; 
return made(SHAPE(2536), {good_106157, tired2_106158, eng_106159, box10_106160, clu_106161, tur_106162, tyre2_106163, tier2_106164, year_106165, kind3_106166, own9_106167, wear5_106168, fd_106169, gain2_106170});
}
// function 160735
Value w19064(const Call& c) { (void)c;     Value q2_106412 = c[0]; 
return Value(equal(get(q2_106412, NM(164), SITE(171749)), TX(1555)));
}
// classFor 160852
Value w19085(const Call& c) { (void)c;     Value s2_106449 = c[0]; 
Value c2_106450 = ({ const Value t262179 = element(({ const Value t262177 = ({ const Value t262175 = ({ const Value t262173 = get(s2_106449, NM(1431), SITE(171801)); ({ const Value t262174[] = {Value(function(w19086, "", 1, {}, 2))}; invoke(t262173, NM(53), SITE(171802), t262174, uint32_t(1)); }); }); ({ const Value t262176[] = {Value(function(w19087, "", 1, {}, 2))}; invoke(t262175, NM(16), SITE(171803), t262176, uint32_t(1)); }); }); ({ const Value t262178[] = {Value(function(w19088, "", 2, {}, 2))}; invoke(t262177, NM(68), SITE(171804), t262178, uint32_t(1)); }); }), 0.0); !t262179.none() ? t262179 : Value(15.0); });
return (less(c2_106450, Value(11.6), 0) ? TX(3651) : (less(c2_106450, Value(13.6), 0) ? TX(3407) : TX(15598)));
}
// ok 160928
Value w19165(const Call& c) { (void)c;      
return Value(true);
}
// cash 161046
Value w19175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106518 = c[0]; Value v_106519 = c[1]; 
return ({ const Value t262294[] = {Value((less(v_106519, Value(0.0), 2) || less(get(s2_106518, NM(1966), SITE(171908)), v_106519, 3))), TX(3272)}; call(G.need2_5246, undefined, t262294, uint32_t(2)); });
}
// hear 161064
Value w19178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106525 = c[0]; Value id_106526 = c[1]; 
Value l_106527 = ({ const Value t262311 = get(s2_106525, NM(1793), SITE(171916)); ({ const Value t262312[] = {Value(function(w19179, "", 1, {id_106526}, 2))}; invoke(t262311, NM(381), SITE(171917), t262312, uint32_t(1)); }); });
(void)({ const Value t262313[] = {l_106527, TX(15648)}; call(G.need2_5246, undefined, t262313, uint32_t(2)); });
(void)({ const Value t262321 = ({ Arr* t262314 = array(1); spread(t262314, ({ const Value t262315[] = {({ Arr* t262316 = array(2); spread(t262316, get(l_106527, NM(1976), SITE(171918))); spread(t262316, ({ const Value t262319 = ({ const Value t262317 = get(get(l_106527, NM(1072), SITE(171919)), NM(1992), SITE(171920)); ({ const Value t262318[] = {Value(function(w19180, "", 1, {}, 2))}; invoke(t262317, NM(53), SITE(171921), t262318, uint32_t(1)); }); }); ({ const Value t262320[] = {Value(function(w19181, "", 1, {}, 2))}; invoke(t262319, NM(16), SITE(171922), t262320, uint32_t(1)); }); })); Value{t262316}; })}; construct(global(NM(483), SITE(171923)), t262315, uint32_t(1)); })); Value{t262314}; }); set(l_106527, NM(1976), t262321, SITE(171924)); t262321; });
(void)({ const bool t262322 = true; set(l_106527, NM(4018), Value(t262322), SITE(171925)); t262322; });
return undefined;
}
// dyno 161284
Value w19213(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106626 = c[0]; Value id_106627 = c[1]; 
(void)({ const Value t262707[] = {s2_106626}; call(G.free2_5247, undefined, t262707, uint32_t(1)); });
Value c2_106628 = ({ const Value t262708[] = {s2_106626, id_106627}; call(G.own8_5174, undefined, t262708, uint32_t(2)); });
(void)({ const Value t262709[] = {({ const Value t262711 = c2_106628; !truthy(t262711) ? t262711 : ({ const Value t262710[] = {s2_106626, c2_106628}; call(G.ready6_5171, undefined, t262710, uint32_t(2)); }); }), TX(3164)}; call(G.need2_5246, undefined, t262709, uint32_t(2)); });
(void)({ const Value t262712[] = {s2_106626, Value(200.0)}; call(G.cash_5249, undefined, t262712, uint32_t(2)); });
(void)({ const Value t262713[] = {s2_106626}; call(G.evening_5248, undefined, t262713, uint32_t(1)); });
(void)f5338(s2_106626, Value((-200.0)), TX(3003));
(void)({ const Value t262714[] = {s2_106626, TX(2805), get(c2_106628, NM(141), SITE(172213)), TX(2974), listed({TX(15706), TX(1004)}), Value(6.0), Value(false)}; call(G.show3_5243, undefined, t262714, uint32_t(7)); });
if (truthy(get(c2_106628, NM(2009), SITE(172214)))) {
{
(void)({ const Value t262715 = G.W8_5325; ({ const Value t262716[] = {s2_106626, c2_106628, TX(2805)}; invoke(t262715, NM(1984), SITE(172215), t262716, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t262717 = G.W8_5325; ({ const Value t262718[] = {s2_106626, c2_106628}; invoke(t262717, NM(709), SITE(172216), t262718, uint32_t(2)); }); });
for (Walk t262719(get(c2_106628, NM(1992), SITE(172217))); t262719.next();) { Value x_106630 = t262719.now();
if (truthy(({ const Value t262720 = listed({TX(2823), TX(2824), TX(2980)}); ({ const Value t262721[] = {get(({ Value t262722 = G.FAULTS_5092; element(t262722, get(x_106630, NM(202), SITE(172218))); }), NM(1849), SITE(172219))}; invoke(t262720, NM(306), SITE(172220), t262721, uint32_t(1)); }); }))) {
(void)({ const bool t262724 = ({ const bool t262723 = true; set(x_106630, NM(1976), Value(t262723), SITE(172221)); t262723; }); set(x_106630, NM(1956), Value(t262724), SITE(172222)); t262724; });
}
}
(void)({ const Value t262726 = ({ const Value t262725[] = {s2_106626}; call(G.stamp2_5173, undefined, t262725, uint32_t(1)); }); set(c2_106628, NM(2003), t262726, SITE(172223)); t262726; });
if (truthy(get(c2_106628, NM(750), SITE(172224)))) {
(void)({ const bool t262727 = true; set(get(c2_106628, NM(750), SITE(172225)), NM(1251), Value(t262727), SITE(172226)); t262727; });
}
Value k_106629 = ({ Value t262728 = G.CARS4_5070; element(t262728, get(c2_106628, NM(141), SITE(172227))); });
(void)({ const Value t262729[] = {s2_106626, glue({TX(15707), ({ const Value t262730[] = {get(c2_106628, NM(141), SITE(172228))}; call(G.the_5080, undefined, t262730, uint32_t(1)); }), TX(2834), ((less(get(k_106629, NM(790), SITE(172232)), Value(0.02), 1) && ({ Value t262734 = get(c2_106628, NM(2002), SITE(172233)); !equal(t262734, get(k_106629, NM(2002), SITE(172234))); })) ? glue({TX(15708), ({ const Value t262731[] = {({ const Value t262732[] = {get(c2_106628, NM(141), SITE(172229)), get(k_106629, NM(2002), SITE(172230))}; call(G.finalName_5255, undefined, t262732, uint32_t(2)); })}; call(G.low6_5134, undefined, t262731, uint32_t(1)); }), TX(15709), ({ const Value t262733[] = {get(k_106629, NM(790), SITE(172231))}; call(G.sec5_5061, undefined, t262733, uint32_t(1)); }), TX(15710)}) : TX(15711))})}; call(G.note_5136, undefined, t262729, uint32_t(2)); });
return undefined;
}
// mixJob 161842
Value w19276(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106806 = c[0]; Value c2_106807 = c[1]; Value who3_106808 = c[2]; 
return made(SHAPE(2560), {(equal(who3_106808, TX(2952)) ? Value(0.0) : ({ const Value t263493[] = {Value((1.6 * num(get(element(G.HANDS_5104, who3_106808), NM(1627), SITE(172809)))))}; call(G.round52_5060, undefined, t263493, uint32_t(1)); })), (equal(who3_106808, TX(2952)) ? (truthy(({ Value t263496; t263496 = ({ const Value t263497 = c2_106807; if (t263497.none()) goto L263495; get(t263497, NM(2003), SITE(172811)); }); L263495: t263496; })) ? Value(0.03) : ({ const Value t263494[] = {Value((0.4 * (1.0 - (num(get(s2_106806, NM(2050), SITE(172810))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp31_5055, undefined, t263494, uint32_t(3)); })) : Value((equal(who3_106808, TX(2958)) ? 0.01 : 0.2)))});
}
// function 163071
Value w19389(const Call& c) { (void)c;     Value x_107061 = c[0]; 
return Value(!truthy(get(x_107061, NM(706), SITE(173714))));
}
// function 163117
Value w19440(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value p_107144 = c[0]; 
return ({ const bool t264819 = !truthy(element(get(c2_107101, NM(715), SITE(174140)), p_107144)); !t264819 ? Value(t264819) : ({ const Value t264817 = element(G.PARTS2_5251, p_107144); ({ const Value t264818[] = {get(c2_107101, NM(141), SITE(174141))}; invoke(t264817, NM(2823), SITE(174142), t264818, uint32_t(1)); }); }); });
}
// function 163118
Value w19442(const Call& c) { (void)c;   const Value s2_107098 = c.fn->held_()[0]; const Value c2_107101 = c.fn->held_()[1];  Value m3_107146 = c[0]; 
return ({ const Value t264823 = listed({TX(2952), TX(2956), TX(2958)}); ({ const Value t264824[] = {Value(function(w19443, "", 1, {s2_107098, c2_107101, m3_107146}, 2))}; invoke(t264823, NM(16), SITE(174148), t264824, uint32_t(1)); }); });
}
// function 163181
Value w19481(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107216 = c.fn->held_()[0];  Value c2_107218 = c[0]; 
return Value(f5342(({ const Value t265119[] = {s2_107216, c2_107218}; call(G.asLeft_5322, undefined, t265119, uint32_t(2)); })));
}
// DEEP 163587
Value w19564(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_5349);
}
// sheet10 164336
Value f19634(Value a2_107573, Value b_107574, Value c2_107575, Value d_107576, Value main_107577, Value u_107578, Value paper2_107565, Value p_107571) { 
if (!truthy(paper2_107565)) {
{
(void)({ const Value t266134 = p_107571; ({ const Value t266135[] = {a2_107573, b_107574, Value((num(c2_107575) - num(a2_107573))), Value((num(d_107576) - num(b_107574))), TX(16433), Value(0.0)}; invoke(t266134, NM(158), SITE(175687), t266135, uint32_t(6)); }); });
{ Value y_107579 = add(b_107574, Value(0.09));
for (; less(y_107579, d_107576, 0); (void)(y_107579 = add(y_107579, Value(0.13)))) {
(void)({ const Value t266137 = p_107571; ({ const Value t266138[] = {listed({listed({a2_107573, y_107579}), listed({c2_107575, add(y_107579, Value(0.015))})}), TX(16437), Value(0.006)}; invoke(t266137, NM(204), SITE(175688), t266138, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t266139 = p_107571; ({ const Value t266140[] = {a2_107573, b_107574, Value((num(c2_107575) - num(a2_107573))), Value((num(d_107576) - num(b_107574))), (truthy(double(i32(num(u_107578)) & i32(1.0))) ? TX(16438) : TX(16432)), Value(0.0)}; invoke(t266139, NM(158), SITE(175689), t266140, uint32_t(6)); }); });
{ double y_107580 = (num(d_107576) - 0.05);
for (; less(Value(y_107580), b_107574, 1); (void)(y_107580 = (y_107580 - 0.034))) {
{ Value q2_107581 = add(a2_107573, Value(0.03));
for (; less(q2_107581, c2_107575, 0); (void)(q2_107581 = add(q2_107581, Value(0.15)))) {
if ((((!truthy(main_107577) || ({ double t266143 = y_107580; (t266143 < (num(element(main_107577, 1.0)) - 0.02)); })) || ({ double t266144 = y_107580; less(Value(t266144), add(element(main_107577, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t266145 = add(q2_107581, Value(0.06)); (num(t266145) - num(element(main_107577, 0.0))); })) > 0.36))) {
(void)({ const Value t266146 = p_107571; ({ const Value t266147[] = {listed({listed({q2_107581, Value(y_107580)}), listed({add(q2_107581, Value(0.12)), Value(y_107580)})}), TX(16439), Value(0.009)}; invoke(t266146, NM(204), SITE(175690), t266147, uint32_t(3)); }); });
}
} }
} }
{ Value q2_107582 = add(a2_107573, Value(0.5));
for (; less(q2_107582, c2_107575, 0); (void)(q2_107582 = add(q2_107582, Value(0.5)))) {
(void)({ const Value t266149 = p_107571; ({ const Value t266150[] = {listed({listed({q2_107582, b_107574}), listed({add(q2_107582, Value(0.02)), d_107576})}), TX(16440), Value(0.008)}; invoke(t266149, NM(204), SITE(175691), t266150, uint32_t(3)); }); });
} }
if (truthy(main_107577)) {
{
(void)({ const Value t266151 = p_107571; ({ const Value t266152[] = {Value((num(element(main_107577, 0.0)) - 0.34)), Value((num(element(main_107577, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16432), Value(0.0)}; invoke(t266151, NM(158), SITE(175692), t266152, uint32_t(6)); }); });
(void)({ const Value t266153 = p_107571; ({ const Value t266154[] = {TX(16441), element(main_107577, 0.0), add(element(main_107577, 1.0), Value(0.092)), Value(0.086), TX(7244)}; invoke(t266153, NM(153), SITE(175693), t266154, uint32_t(5)); }); });
(void)({ const Value t266155 = p_107571; ({ const Value t266156[] = {TX(16442), element(main_107577, 0.0), add(element(main_107577, 1.0), Value(0.012)), Value(0.086), TX(7244)}; invoke(t266155, NM(153), SITE(175694), t266156, uint32_t(5)); }); });
}
}
return undefined;
}
// function 164700
Value w19677(const Call& c) { (void)c;     Value p3_107707 = c[0]; 
(void)({ const Value t266424 = p3_107707; ({ const Value t266425[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16458)}; invoke(t266424, NM(158), SITE(175966), t266425, uint32_t(5)); }); });
(void)({ const Value t266426 = p3_107707; ({ const Value t266427[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2654), {TX(4045), TX(382), Value(0.0)})}; invoke(t266426, NM(1072), SITE(175967), t266427, uint32_t(5)); }); });
(void)({ const Value t266428 = p3_107707; ({ const Value t266429[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3979), Value(0.006)}; invoke(t266428, NM(204), SITE(175968), t266429, uint32_t(3)); }); });
(void)({ const Value t266430 = p3_107707; ({ const Value t266431[] = {TX(16459), Value(0.33), Value(0.23), Value(0.05), TX(3979)}; invoke(t266430, NM(153), SITE(175969), t266431, uint32_t(5)); }); });
(void)({ const Value t266432 = p3_107707; ({ const Value t266433[] = {Value(0.02), Value(0.28), Value(0.008), TX(3979), Value(0.0)}; invoke(t266432, NM(143), SITE(175970), t266433, uint32_t(5)); }); });
(void)({ const Value t266434 = p3_107707; ({ const Value t266435[] = {Value(0.4), Value(0.28), Value(0.008), TX(3979), Value(0.0)}; invoke(t266434, NM(143), SITE(175971), t266435, uint32_t(5)); }); });
return undefined;
}
// function 165665
Value w19817(const Call& c) { (void)c;   const double u_107996 = num(c.fn->held_()[0]);  Value p_107998 = c[0]; 
double L3_107999 = (0.25 + (0.75 * u_107996));
(void)({ const Value t267160 = p_107998; ({ const Value t267161[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_107999))})}), TX(16569), Value(0.003)}; invoke(t267160, NM(204), SITE(176470), t267161, uint32_t(3)); }); });
(void)({ const Value t267162 = p_107998; ({ const Value t267163[] = {Value(0.0), Value((-L3_107999)), Value(0.012), TX(16570), Value(0.0)}; invoke(t267162, NM(143), SITE(176471), t267163, uint32_t(5)); }); });
for (Walk t267164(listed({Value((-1.0)), Value(1.0)})); t267164.next();) { Value d_108000 = t267164.now();
{ double n3_108001 = 0.0;
for (; (n3_108001 < 3.0); (n3_108001 = (n3_108001 + 1.0))) {
(void)({ const Value t267166 = p_107998; ({ const Value t267167[] = {listed({listed({Value(0.0), Value((-L3_107999))}), listed({Value((num(d_108000) * 0.02)), Value((((-L3_107999) + 0.012) - (n3_108001 * 0.01)))}), listed({Value((num(d_108000) * 0.028)), Value((((-L3_107999) - 0.008) - (n3_108001 * 0.01)))})}), TX(16570), Value(0.003)}; invoke(t267166, NM(204), SITE(176472), t267167, uint32_t(3)); }); });
} }
}
return undefined;
}
// key5 166114
Value w19943(const Call& c) { (void)c;     Value s2_108208 = c[0]; 
return ({ const Value t267671 = listed({TX(2815), Value(Jround((num(({ const Value t267670 = get(s2_108208, NM(133), SITE(176834)); !t267670.none() ? t267670 : Value(14.0); })) * 3.0))), get(s2_108208, NM(520), SITE(176835)), get(s2_108208, NM(1384), SITE(176836)), get(s2_108208, NM(73), SITE(176837))}); invoke(t267671, NM(17), SITE(176838), nullptr, uint32_t(0)); });
}
// function 167214
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108452 = c[0]; 
const Value t268413 = c2_108452; needObject(t268413); Value P15_108453 = get(t268413, NM(794), SITE(177367)); Value V5_108454 = get(t268413, NM(561), SITE(177368)); Value X_108455 = get(t268413, NM(114), SITE(177369)); Value s2_108456 = get(t268413, NM(78), SITE(177370)); Value t_108457 = get(t268413, NM(153), SITE(177371));
if (truthy(({ const Value t268416 = get(s2_108456, NM(4070), SITE(177372)); truthy(t268416) ? t268416 : Value(less(({ const Value t268414[] = {({ const Value t268415 = get(s2_108456, NM(133), SITE(177373)); !t268415.none() ? t268415 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t268414, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_108458 = (num(t_108457) * 3.1); Value tube7_108459 = ({ const Value t268417[] = {get(P15_108453, NM(221), SITE(177374)), TX(4264)}; call(G.has9_5507, undefined, t268417, uint32_t(2)); }); Value m3_108460 = (truthy(tube7_108459) ? Value((num(get(P15_108453, NM(160), SITE(177375))) - 1.15)) : get(P15_108453, NM(287), SITE(177376)));
(void)({ const Value t268418 = get(c2_108452, NM(254), SITE(177377)); ({ const Value t268419[] = {({ const Value t268420[] = {add(m3_108460, Value(((0.22 * std::sin(a2_108458)) * std::cos((num(t_108457) * 0.7)))))}; call(X_108455, undefined, t268420, uint32_t(1)); }), Value(({ Value t268423 = get(V5_108454, NM(119), SITE(177378)); (num(t268423) - ({ double t268422 = (({ double t268421 = G.HIGH8_5499; (t268421 - (truthy(tube7_108459) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_108458 * 1.7)))); (t268422 * num(get(V5_108454, NM(164), SITE(177379)))); })); })), Value(function(w20032, "", 1, {t_108457}, 2))}; invoke(t268418, NM(54), SITE(177380), t268419, uint32_t(3)); }); });
return undefined;
}
// function 167491
Value w20091(const Call& c) { Globals& G = *now_; (void)c;     Value __108597 = c[0]; Value n3_108598 = c[1]; 
return listed({Value((std::cos(((num(n3_108598) * num(G.TAU73_5489)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_108598) * num(G.TAU73_5489)) / 6.0)) * 0.026))});
}
// state 167844
Value w20148(const Call& c) { (void)c;     Value shop2_108728 = c[0]; Value s2_108729 = c[1]; 
return made(SHAPE(2691), {Value(1.0)});
}
// what 168036
Value w20178(const Call& c) { (void)c;     Value p2_108841 = c[0]; 
return f5917(p2_108841, Value(object()));
}
// function 169669
Value w20313(const Call& c) { (void)c;   const Value x_109182 = c.fn->held_()[0]; const Value t_109179 = c.fn->held_()[1]; const bool sit2_109183 = truthy(c.fn->held_()[2]); const Value u_109181 = c.fn->held_()[3]; const bool back5_109180 = truthy(c.fn->held_()[4]);  Value p_109184 = c[0]; 
return ({ const Value t270158 = p_109184; ({ const Value t270159[] = {x_109182, Value(0.0), Value(function(w20314, "", 1, {t_109179, Value(sit2_109183), u_109181}, 2)), Value(0.0), Value((back5_109180 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t270158, NM(458), SITE(178530), t270159, uint32_t(6)); }); });
}
// function 169957
Value w20409(const Call& c) { (void)c;      
return Value(1.0);
}
// take 170116
static Sleeper g20428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_109464 = c[0]; Value file2_109465 = c[1]; Value k_109466 = c[2]; 
Value raw_109467 = (co_await Wait{({ const Value t270882 = ({ const Value t270880[] = {({ const Value t270881[] = {file2_109465, get(self, NM(119), SITE(179138))}; construct(global(NM(3354), SITE(179139)), t270881, uint32_t(2)); })}; call(global(NM(1244), SITE(179137)), undefined, t270880, uint32_t(1)); }); ({ const Value t270883[] = {Value(function(w20429, "", 1, {file2_109465}, 2))}; invoke(t270882, NM(1255), SITE(179140), t270883, uint32_t(1)); }); })}); Value rate_109468 = ({ const Value t270884 = get(d_109464, NM(1627), SITE(179141)); truthy(t270884) ? t270884 : Value(24000.0); });
(void)({ Value t270886 = get(self, NM(4086), SITE(179142)); ({ const Value t270885 = made(SHAPE(2729), {raw_109467, rate_109468, Value(0.0)}); put(t270886, k_109466, t270885); t270885; }); });
co_return undefined;
}
Value w20428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 170431
Value w20459(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_109546 = c.fn->held_()[0];  Value k_109563 = c[0]; 
return ({ const Value t271210[] = {I2_109546, k_109563}; call(G.takes_5664, undefined, t271210, uint32_t(2)); });
}
// props 171652
Value w20666(const Call& c) { (void)c;     Value q2_110157 = c[0]; Value c2_110158 = c[1]; Value t_110159 = c[2]; Value kick_110160 = c[3]; 
return made(SHAPE(2765), {({ Arr* t273261 = array(2); t273261->push(Value(function(w20667, "", 1, {q2_110157, c2_110158, t_110159}, 2))); spread(t273261, (truthy(get(q2_110157, NM(554), SITE(181442))) ? listed({Value(function(w20668, "", 1, {c2_110158, t_110159, kick_110160}, 2))}) : Value(array()))); Value{t273261}; }), (truthy(get(q2_110157, NM(1914), SITE(181444))) ? listed({Value(function(w20671, "", 1, {c2_110158}, 2))}) : (truthy(get(q2_110157, NM(2343), SITE(181443))) ? listed({Value(function(w20672, "", 1, {c2_110158, t_110159, kick_110160}, 2))}) : Value(array()))), (truthy(get(q2_110157, NM(4120), SITE(181454))) ? listed({made(SHAPE(1055), {TX(4496), (truthy(get(get(get(c2_110158, NM(794), SITE(181451)), NM(54), SITE(181452)), NM(2309), SITE(181453))) ? add(get(get(get(get(c2_110158, NM(794), SITE(181445)), NM(54), SITE(181446)), NM(2309), SITE(181447)), NM(7), SITE(181448)), Value(0.42)) : get(get(c2_110158, NM(794), SITE(181449)), NM(158), SITE(181450))), Value(1.0), ((Jmod(num(t_110159), 6.0) < 4.4) ? TX(1273) : TX(800)), Value(Jmod(num(t_110159), 6.0)), Value(1.0)})}) : Value(array()))});
}
// S35 171827
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value t_110224 = c[0]; Value a2_110225 = c[1]; Value b_110226 = c[2]; 
return ({ const Value t273346[] = {Value(({ double t273347 = (num(t_110224) - num(a2_110225)); (t273347 / (num(b_110226) - num(a2_110225))); }))}; call(G.ease22_5711, undefined, t273346, uint32_t(1)); });
}
// over 172600
Value w20803(const Call& c) { Globals& G = *now_; (void)c;     Value p_110600 = c[0]; Value c2_110601 = c[1]; 
Value L3_110602 = ({ const Value t274262 = G.barn_5776; ({ const Value t274263[] = {c2_110601}; invoke(t274262, NM(242), SITE(182085), t274263, uint32_t(1)); }); }); const Value t274264 = c2_110601; needObject(t274264); Value t_110603 = get(t274264, NM(153), SITE(182086)); Value T5_110604 = get(t274264, NM(562), SITE(182087));
(void)({ const Value t274265 = p_110600; ({ const Value t274266[] = {listed({listed({Value(0.7), Value(G.DH_5770)}), listed({Value(0.7), Value(2.62)})}), TX(6486), Value(0.02)}; invoke(t274265, NM(285), SITE(182088), t274266, uint32_t(3)); }); });
(void)({ const Value t274267 = p_110600; ({ const Value t274268[] = {TX(17148), TX(17149)}; invoke(t274267, NM(248), SITE(182089), t274268, uint32_t(2)); }); });
(void)({ const Value t274269 = p_110600; ({ const Value t274270[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_110602, Value(0.5), 1) ? TX(17150) : TX(17151)), Value(0.0)}; invoke(t274269, NM(143), SITE(182090), t274270, uint32_t(5)); }); });
if (less(L3_110602, Value(0.02), 1)) {
{
(void)({ const Value t274271 = p_110600; ({ const Value t274272[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM26_5748, Value((0.6 * num(L3_110602)))}; invoke(t274271, NM(240), SITE(182091), t274272, uint32_t(5)); }); });
(void)({ const Value t274273 = p_110600; ({ const Value t274274[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM26_5748, Value((0.12 * num(L3_110602)))}; invoke(t274273, NM(240), SITE(182092), t274274, uint32_t(5)); }); });
}
}
if (truthy(get(c2_110601, NM(132), SITE(182093)))) {
{
(void)({ const Value t274275 = p_110600; ({ const Value t274276[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5749, Value(0.75)}; invoke(t274275, NM(240), SITE(182094), t274276, uint32_t(5)); }); });
(void)({ const Value t274277 = p_110600; ({ const Value t274278[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5749, Value(0.22), Value(0.5)}; invoke(t274277, NM(240), SITE(182095), t274278, uint32_t(6)); }); });
(void)({ const Value t274279 = p_110600; ({ const Value t274280[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t274279, NM(240), SITE(182096), t274280, uint32_t(5)); }); });
}
}
double dust2_110606 = ((num(t_110603) - G.PULL_5764) - 0.2);
if (((dust2_110606 > 0.0) && (dust2_110606 < 4.0))) {
{ double n3_110613 = 0.0;
for (; (n3_110613 < 16.0); (n3_110613 = (n3_110613 + 1.0))) {
{
double b_110614 = (n3_110613 * 0.07); double a2_110615 = (dust2_110606 - b_110614); double l_110616 = (1.6 + (num(({ const Value t274282[] = {Value(5.0), Value(n3_110613)}; call(G.hash_260, undefined, t274282, uint32_t(2)); })) * 1.2));
if (((a2_110615 <= 0.0) || (a2_110615 > l_110616))) {
continue;
}
double q2_110617 = (a2_110615 / l_110616); double X_110618 = ((2.9 - (n3_110613 * 0.24)) - (a2_110615 * 0.22)); double Y_110619 = ((1.25 - (0.4 * num(({ const Value t274283[] = {Value(6.0), Value(n3_110613)}; call(G.hash_260, undefined, t274283, uint32_t(2)); })))) + (0.22 * a2_110615));
(void)({ const Value t274284[] = {p_110600, Value(X_110618), Value(Y_110619), Value((0.12 + (0.3 * std::sqrt(q2_110617)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_110617)) * Jmin(1.0, (a2_110615 * 6.0)))), Value(n3_110613)}; call(G.smoke4_5753, undefined, t274284, uint32_t(7)); });
}
} }
}
Value ex_110607 = ({ const Value t274286 = element(get(({ Value t274285 = G.ART_971; element(t274285, get(get(get(c2_110601, NM(248), SITE(182097)), NM(2101), SITE(182098)), NM(141), SITE(182099))); }), NM(603), SITE(182100)), 0.0); truthy(t274286) ? t274286 : made(SHAPE(93), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t274287 = G.TRY2_5766; ({ const Value t274288[] = {Value(function(w20807, "", 2, {t_110603, ex_110607, p_110600}, 2))}; invoke(t274287, NM(21), SITE(182101), t274288, uint32_t(1)); }); });
Value r_110609 = get(c2_110601, NM(4123), SITE(182102));
if (!looseEqual(r_110609, null)) {
{
{ double n3_110637 = 0.0;
for (; (n3_110637 < 26.0); (n3_110637 = (n3_110637 + 1.0))) {
(void)({ Value t274291 = add(r_110609, Value((n3_110637 * 0.028))); double t274292 = (n3_110637 + 40.0); Value t274293 = (truthy(Jmod(n3_110637, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f20805(t274291, t274292, 1.25, t274293, 0.8, add(Value(3.6), ({ const Value t274290[] = {Value(3.0), Value(n3_110637)}; call(G.hash_260, undefined, t274290, uint32_t(2)); })), t_110603, ex_110607, p_110600); });
} }
{ double n3_110638 = 0.0;
for (; (n3_110638 < 30.0); (n3_110638 = (n3_110638 + 1.0))) {
(void)({ Value t274297 = ({ Value t274295 = add(r_110609, Value(0.35)); add(t274295, Value((n3_110638 * 0.085))); }); double t274298 = (n3_110638 + 80.0); Value t274299 = listed({Value(168.0), Value(162.0), Value(150.0)}); f20805(t274297, t274298, 1.5, t274299, 0.5, Value((4.2 + (1.4 * num(({ const Value t274296[] = {Value(4.0), Value(n3_110638)}; call(G.hash_260, undefined, t274296, uint32_t(2)); }))))), t_110603, ex_110607, p_110600); });
} }
}
}
if (truthy(({ const Value t274301 = get(c2_110601, NM(362), SITE(182103)); !truthy(t274301) ? t274301 : Value(less(({ const Value t274300 = get(c2_110601, NM(2214), SITE(182104)); truthy(t274300) ? t274300 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_110639 = 0.0;
for (; (n3_110639 < 9.0); (n3_110639 = (n3_110639 + 1.0))) {
{
const Value t274303 = listOf(f62(T5_110604, Value(0.42), Value(n3_110639), Value(3.0))); Value q2_110640 = element(t274303, 0.0); Value f3_110641 = element(t274303, 1.0); double X_110642 = ({ double t274304 = (num(get(ex_110607, NM(7), SITE(182105))) - 0.05); (t274304 - (1.1 * Jpow(num(q2_110640), 0.7))); }); Value Y_110643 = ({ Value t274307 = ({ Value t274305 = get(ex_110607, NM(8), SITE(182106)); add(t274305, Value((0.35 * num(q2_110640)))); }); add(t274307, Value((0.06 * (num(({ const Value t274306[] = {Value(1.0)}; call(f3_110641, undefined, t274306, uint32_t(1)); })) - 0.5)))); }); double g_110644 = f20804(X_110642, Y_110643);
(void)({ const Value t274308[] = {p_110600, Value(X_110642), Y_110643, Value((0.04 + (0.2 * num(q2_110640)))), ({ const Value t274309 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t274310[] = {Value(function(w20808, "", 1, {Value(g_110644)}, 2))}; invoke(t274309, NM(16), SITE(182107), t274310, uint32_t(1)); }); }), Value(({ double t274313 = ({ double t274312 = (0.2 * (1.0 - num(q2_110640))); (t274312 * Jmin(1.0, ((num(({ const Value t274311 = get(c2_110601, NM(2214), SITE(182108)); truthy(t274311) ? t274311 : Value(0.0); })) - 2.0) / 2.0))); }); (t274313 * Jmin(1.0, (num(q2_110640) * 8.0))); })), Value(n3_110639)}; call(G.smoke4_5753, undefined, t274308, uint32_t(7)); });
}
} }
}
double say6_110610 = ((num(t_110603) - G.START4_5767) - 3.2);
if (((say6_110610 > 0.0) && (say6_110610 < 4.4))) {
(void)({ const Value t274314[] = {p_110600, Value(1.36), Value(1.62), Value(function(w20809, "", 1, {Value(say6_110610), c2_110601}, 2))}; call(G.px2_5750, undefined, t274314, uint32_t(4)); });
}
return undefined;
}
// function 172980
Value w20859(const Call& c) { (void)c;     Value t_110828 = c[0]; Value n3_110829 = c[1]; 
return listed({listed({Value((num(t_110828) - 0.45)), TX(1016), Value((-3.0)), Value((0.3 + (num(n3_110829) * 0.1))), Value(0.0)}), listed({t_110828, TX(1542), Value((-3.0)), Value((0.15 + (num(n3_110829) * 0.16))), Value(0.6)})});
}
// function 173630
Value w20918(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_111126 = c.fn->held_()[0];  Value p2_111130 = c[0]; 
(void)({ const Value t275835 = p2_111130; ({ const Value t275836[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t275837 = p2_111130; ({ const Value t275838[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17294)}), listed({Value(0.5), TX(17295)}), listed({Value(1.0), TX(17296)})}; invoke(t275837, NM(266), SITE(183428), t275838, uint32_t(7)); }); })}; invoke(t275835, NM(254), SITE(183429), t275836, uint32_t(2)); }); });
(void)({ const Value t275839 = p2_111130; ({ const Value t275840[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17297)}; invoke(t275839, NM(158), SITE(183430), t275840, uint32_t(5)); }); });
{ double i_111131 = 0.0;
for (; (i_111131 < 11.0); (i_111131 = (i_111131 + 1.0))) {
{
double a2_111132 = ({ double t275843 = ((-1.0) + (i_111131 * 0.2)); (t275843 + (0.02 * std::sin(({ double t275842 = (num(T5_111126) * 0.6); (t275842 + i_111131); })))); }); double l_111133 = (0.07 + (0.05 * num(({ const Value t275844[] = {Value(4.0), Value(i_111131)}; call(G.hash_260, undefined, t275844, uint32_t(2)); })))); Value e_111134 = listed({Value((std::sin(a2_111132) * l_111133)), Value((0.1 + (std::cos(a2_111132) * l_111133)))});
(void)({ const Value t275845 = p2_111130; ({ const Value t275846[] = {listed({listed({Value((std::sin(a2_111132) * 0.015)), Value(0.095)}), e_111134}), TX(17298), Value(0.006)}; invoke(t275845, NM(204), SITE(183431), t275846, uint32_t(3)); }); });
for (Walk t275847(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t275847.next();) { const Value t275848 = listOf(t275847.now()); Value u_111135 = element(t275848, 0.0); Value v_111136 = element(t275848, 1.0);
(void)({ const Value t275849 = p2_111130; ({ const Value t275850[] = {add(element(e_111134, 0.0), u_111135), add(element(e_111134, 1.0), v_111136), Value(0.0125), ({ Value t275851 = listed({TX(17299), TX(17300), TX(17301)}); element(t275851, Jmod(i_111131, 3.0)); }), Value(0.0)}; invoke(t275849, NM(143), SITE(183432), t275850, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// key 173763
Value w20936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_111237 = ({ const Value t276059 = get(get(self, NM(3702), SITE(183585)), NM(2101), SITE(183586)); truthy(t276059) ? t276059 : Value(0.0); }); double turn6_111238 = (truthy(get(self, NM(4122), SITE(183587))) ? 1.0 : 0.0);
(void)({ const Value t276063 = (truthy(get(self, NM(553), SITE(183590))) ? Value(0.0) : ({ Value t276062 = ({ const Value t276060 = get(self, NM(3501), SITE(183588)); truthy(t276060) ? t276060 : Value(0.0); }); add(t276062, Value(((turn6_111238 - num(({ const Value t276061 = get(self, NM(3501), SITE(183589)); truthy(t276061) ? t276061 : Value(0.0); }))) * 0.3))); })); set(self, NM(3501), t276063, SITE(183591)); t276063; });
Value q2_111239 = get(self, NM(3501), SITE(183592)); double z_111240 = (0.012 * num(a2_111237));
(void)({ const Value t276064 = self; ({ const Value t276065[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t276064, NM(4133), SITE(183593), t276065, uint32_t(6)); }); });
(void)({ const Value t276066 = self; ({ const Value t276067[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t276066, NM(4133), SITE(183594), t276067, uint32_t(6)); }); });
for (Walk t276068(listed({Value(0.0), Value(0.004), Value(0.008)})); t276068.next();) { Value e_111241 = t276068.now();
(void)({ const Value t276069 = self; ({ const Value t276070[] = {Value(0.0), add(e_111241, Value(z_111240)), Value(function(w20937, "", 1, {e_111241, q2_111239}, 2))}; invoke(t276069, NM(1229), SITE(183595), t276070, uint32_t(3)); }); });
}
(void)({ const Value t276071 = self; ({ const Value t276072[] = {Value(0.0), Value((0.006 + z_111240)), Value(function(w20939, "", 1, {}, 2))}; invoke(t276071, NM(1229), SITE(183596), t276072, uint32_t(3)); }); });
(void)({ const Value t276073 = self; ({ const Value t276074[] = {Value(0.0), Value((0.007 + z_111240)), Value(function(w20940, "", 1, {q2_111239}, 2))}; invoke(t276073, NM(1229), SITE(183597), t276074, uint32_t(3)); }); });
return undefined;
}
// function 173936
Value w20981(const Call& c) { (void)c;     Value a2_111387 = c[0]; Value b_111388 = c[1]; 
return Value(({ double t276330 = std::fabs(num(element(b_111388, 1.0))); (t276330 - std::fabs(num(element(a2_111387, 1.0)))); }));
}
// function 174153
Value w21005(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_111456 = c.fn->held_()[0]; const bool oil3_111457 = truthy(c.fn->held_()[1]); const Value cloth4_111454 = c.fn->held_()[2]; const Value cuff2_111455 = c.fn->held_()[3]; const Value a2_111453 = c.fn->held_()[4];  Value p2_111458 = c[0]; 
(void)({ const Value t276506 = p2_111458; ({ const Value t276507[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_111456, Value(0.017)}; invoke(t276506, NM(285), SITE(183888), t276507, uint32_t(3)); }); });
(void)({ const Value t276508 = p2_111458; ({ const Value t276509[] = {TX(17382), skin3_111456, G.INK19_5821, Value(0.0018)}; invoke(t276508, NM(248), SITE(183889), t276509, uint32_t(4)); }); });
(void)({ const Value t276510 = p2_111458; ({ const Value t276511[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_111456, Value(0.0185)}; invoke(t276510, NM(285), SITE(183890), t276511, uint32_t(3)); }); });
(void)({ const Value t276512 = p2_111458; ({ const Value t276513[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_111456, Value(0.017)}; invoke(t276512, NM(204), SITE(183891), t276513, uint32_t(3)); }); });
(void)({ const Value t276514 = p2_111458; ({ const Value t276515[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17383), Value(0.0014)}; invoke(t276514, NM(204), SITE(183892), t276515, uint32_t(3)); }); });
(void)({ const Value t276516 = p2_111458; ({ const Value t276517[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_111456, Value(0.0185)}; invoke(t276516, NM(285), SITE(183893), t276517, uint32_t(3)); }); });
(void)({ const Value t276518 = p2_111458; ({ const Value t276519[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_111456, Value(0.017)}; invoke(t276518, NM(204), SITE(183894), t276519, uint32_t(3)); }); });
(void)({ const Value t276520 = p2_111458; ({ const Value t276521[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17046), Value(0.0)}; invoke(t276520, NM(247), SITE(183895), t276521, uint32_t(6)); }); });
if (oil3_111457) {
{
(void)({ const Value t276522 = p2_111458; ({ const Value t276523[] = {Value(0.09), Value(0.006), Value(0.006), TX(17384), Value(0.0)}; invoke(t276522, NM(143), SITE(183896), t276523, uint32_t(5)); }); });
(void)({ const Value t276524 = p2_111458; ({ const Value t276525[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17384), Value(0.0)}; invoke(t276524, NM(143), SITE(183897), t276525, uint32_t(5)); }); });
}
}
(void)({ const Value t276526 = p2_111458; ({ const Value t276527[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t276528 = p2_111458; ({ const Value t276529[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3838)}), listed({Value(1.0), TX(382)})}; invoke(t276528, NM(266), SITE(183898), t276529, uint32_t(6)); }); }), Value(0.0)}; invoke(t276526, NM(254), SITE(183899), t276527, uint32_t(3)); }); });
(void)({ const Value t276530 = p2_111458; ({ const Value t276531[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_111454, G.INK19_5821, Value(0.002)}; invoke(t276530, NM(254), SITE(183900), t276531, uint32_t(4)); }); });
(void)({ const Value t276532 = p2_111458; ({ const Value t276533[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17385), Value(0.0)}; invoke(t276532, NM(254), SITE(183901), t276533, uint32_t(3)); }); });
for (Walk t276534(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t276534.next();) { const Value t276535 = listOf(t276534.now()); Value u_111459 = element(t276535, 0.0); Value h4_111460 = element(t276535, 1.0);
(void)({ const Value t276536 = p2_111458; ({ const Value t276537[] = {listed({listed({u_111459, h4_111460}), listed({add(u_111459, Value(0.022)), Value((num(h4_111460) - 0.032))})}), TX(17386), Value(0.002)}; invoke(t276536, NM(204), SITE(183902), t276537, uint32_t(3)); }); });
}
(void)({ const Value t276538 = p2_111458; ({ const Value t276539[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_111455, G.INK19_5821, Value(0.005), Value(0.0018)}; invoke(t276538, NM(158), SITE(183903), t276539, uint32_t(8)); }); });
if (equal(get(a2_111453, NM(696), SITE(183904)), TX(3095))) {
(void)({ const Value t276540 = p2_111458; ({ const Value t276541[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17387), G.INK19_5821, Value(0.001)}; invoke(t276540, NM(143), SITE(183905), t276541, uint32_t(6)); }); });
}
if ((equal(get(a2_111453, NM(696), SITE(183906)), TX(3638)) || equal(cuff2_111455, TX(3774)))) {
(void)({ const Value t276542 = p2_111458; ({ const Value t276543[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17388), Value(0.0)}; invoke(t276542, NM(143), SITE(183907), t276543, uint32_t(5)); }); });
}
return undefined;
}
// pcar 175388
Value w21182(const Call& c) { (void)c;     Value q2_112141 = c[0]; 
return made(SHAPE(2820), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4488), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(798), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(798), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(798), Value((-6.0)), Value(0.4)})}), Value(function(w21183, "back", 3, {}, 2)), Value(function(w21184, "live", 2, {q2_112141}, 0))});
}
// lamp 176141
Value w21310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_112469 = c[0]; Value more8_112470 = c[1]; 
Value E2_112471 = get(self, NM(453), SITE(185273)); Value y_112472 = ({ const Value t279222 = l_112469; ({ const Value t279223[] = {TX(20)}; invoke(t279222, NM(43), SITE(185274), t279223, uint32_t(1)); }); }); Value M7_112473 = get(self, NM(1338), SITE(185275));
(void)({ const Value t279224 = TX(110); set(y_112472, NM(238), t279224, SITE(185276)); t279224; });
(void)({ const Value t279225 = glue({TX(2477), get(E2_112471, NM(1181), SITE(185277)), TX(22)}); set(y_112472, NM(27), t279225, SITE(185278)); t279225; });
(void)({ const Value t279226 = y_112472; ({ const Value t279227[] = {Value(0.0), Value(0.0), get(l_112469, NM(29), SITE(185279)), get(l_112469, NM(42), SITE(185280))}; invoke(t279226, NM(46), SITE(185281), t279227, uint32_t(4)); }); });
(void)({ const Value t279228 = TX(623); set(y_112472, NM(238), t279228, SITE(185282)); t279228; });
for (Walk t279229(({ Arr* t279231 = array(2); spread(t279231, ({ const Value t279232 = get(E2_112471, NM(288), SITE(185283)); truthy(t279232) ? t279232 : Value(array()); })); spread(t279231, more8_112470); Value{t279231}; })); t279229.next();) { const Value t279230 = listOf(t279229.now()); Value a2_112474 = element(t279230, 0.0); Value b_112475 = element(t279230, 1.0); Value r_112476 = element(t279230, 2.0); Value q2_112477 = element(t279230, 3.0); Value c2_112478 = element(t279230, 4.0); Value al_112479 = element(t279230, 5.0);
(void)({ double t279234 = (num(a2_112474) * num(M7_112473)); double t279235 = ({ Value t279233 = get(self, NM(257), SITE(185284)); (num(t279233) - (num(b_112475) * num(M7_112473))); }); double t279236 = (num(r_112476) * num(M7_112473)); f1856(y_112472, Value(t279234), Value(t279235), Value(t279236), Value((num(q2_112477) * num(M7_112473))), c2_112478, al_112479); });
}
return undefined;
}
// live 177407
Value w21496(const Call& c) { Globals& G = *now_; (void)c;     Value p_113029 = c[0]; Value t_113030 = c[1]; Value q3_113031 = c[2]; 
(void)({ const Value t280709[] = {p_113029, Value(4.42), Value(0.1)}; call(G.eye3_5937, undefined, t280709, uint32_t(3)); });
for (Walk t280710(listed({Value(4.32), Value(4.54)})); t280710.next();) { Value a2_113032 = t280710.now();
(void)({ const Value t280711[] = {p_113029, a2_113032, Value(0.1), Value(1.0)}; call(G.hole4_5946, undefined, t280711, uint32_t(4)); });
}
(void)({ const Value t280712 = q3_113031; ({ const Value t280713[] = {p_113029, t_113030, TX(2526), Value(5.05), made(SHAPE(1092), {Value((-1.0)), TX(1112), Value(1.0)})}; invoke(t280712, NM(2055), SITE(185956), t280713, uint32_t(5)); }); });
(void)({ const Value t280714 = q3_113031; ({ const Value t280715[] = {p_113029, t_113030, TX(2957), Value(2.35), made(SHAPE(1683), {TX(998), TX(949)})}; invoke(t280714, NM(2055), SITE(185957), t280715, uint32_t(5)); }); });
(void)({ const Value t280716 = q3_113031; ({ const Value t280717[] = {p_113029, t_113030, TX(14769), Value(1.35), made(SHAPE(1683), {TX(1258), TX(1016)})}; invoke(t280716, NM(2055), SITE(185958), t280717, uint32_t(5)); }); });
(void)({ const Value t280718 = q3_113031; ({ const Value t280719[] = {p_113029, t_113030, TX(2848), Value(3.6), made(SHAPE(2888), {Value((-1.0)), TX(1112)})}; invoke(t280718, NM(2055), SITE(185959), t280719, uint32_t(5)); }); });
(void)({ const Value t280720 = q3_113031; ({ const Value t280721[] = {p_113029, t_113030, TX(3032), Value(5.95), made(SHAPE(2889), {Value((-1.0)), TX(6988), TX(6988), Value(8.0)})}; invoke(t280720, NM(2055), SITE(185960), t280721, uint32_t(5)); }); });
(void)({ const Value t280722[] = {p_113029, t_113030, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5945, undefined, t280722, uint32_t(5)); });
return undefined;
}
// live 178126
Value w21626(const Call& c) { Globals& G = *now_; (void)c;     Value p_113434 = c[0]; Value t_113435 = c[1]; Value q3_113436 = c[2]; 
double y_113437 = (num(get(q3_113436, NM(221), SITE(186431))) / 2.0); double j_113438 = ({ double t281751 = (0.003 * num(({ const Value t281750[] = {Value((num(t_113435) * 17.0))}; call(G.sin11_5926, undefined, t281750, uint32_t(1)); }))); (t281751 * (truthy(get(q3_113436, NM(553), SITE(186432))) ? 0.0 : 1.0)); });
(void)f6350(p_113434, TX(239), Value((0.42 + j_113438)), Value((y_113437 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5975, NM(2073), SITE(186433)));
(void)({ const Value t281752 = p_113434; ({ const Value t281753[] = {listed({listed({Value(0.42), Value((y_113437 - 0.07))}), listed({Value(0.52), Value((y_113437 - 0.1))}), listed({Value(0.53), Value((y_113437 - 0.02))}), listed({Value(0.43), Value((y_113437 + 0.02))})}), TX(18173), Value(0.0)}; invoke(t281752, NM(254), SITE(186434), t281753, uint32_t(3)); }); });
(void)f6350(p_113434, TX(4747), Value((0.5 + j_113438)), Value((y_113437 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t281754 = object(1); copyInto(t281754, get(G.CUFF_5975, NM(2073), SITE(186435))); Value{t281754}; }));
return undefined;
}
// function 178273
Value w21660(const Call& c) { Globals& G = *now_; (void)c;     Value p_113536 = c[0]; Value w_113537 = c[1]; Value h4_113538 = c[2]; 
(void)({ const Value t281983[] = {p_113536, Value((-0.1)), add(w_113537, Value(0.2)), add(h4_113538, Value(0.2)), TX(18204), TX(820), Value(0.13), Value(0.28)}; call(G.block6_5890, undefined, t281983, uint32_t(8)); });
(void)({ const Value t281984 = p_113536; ({ const Value t281985[] = {Value(1.1), Value((num(h4_113538) * 0.1)), Value(0.5), Value((num(h4_113538) * 0.5)), TX(17070), G.INK22_5923, Value(0.03)}; invoke(t281984, NM(158), SITE(186553), t281985, uint32_t(7)); }); });
(void)({ const Value t281986 = p_113536; ({ const Value t281987[] = {Value(1.35), Value((num(h4_113538) * 0.4)), Value(0.08), TX(17804), G.INK22_5923, Value(0.004)}; invoke(t281986, NM(143), SITE(186554), t281987, uint32_t(6)); }); });
(void)({ const Value t281988 = p_113536; ({ const Value t281989[] = {listed({listed({Value(1.35), Value((num(h4_113538) * 0.4))}), listed({Value(1.39), Value(((num(h4_113538) * 0.4) + 0.04))})}), TX(5436), Value(0.008)}; invoke(t281988, NM(204), SITE(186555), t281989, uint32_t(3)); }); });
return undefined;
}
// tick 178387
Value w21679(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113603 = c[0]; 
return ({ const Value t282160[] = {Value(0.56), Value(0.0), Value(function(w21680, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1016), Value((-6.0)), Value(0.5)})}), Value(function(w21682, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282160, uint32_t(4)); });
}
// live 178402
Value w21682(const Call& c) { Globals& G = *now_; (void)c;     Value p_113608 = c[0]; Value t_113609 = c[1]; Value q3_113610 = c[2]; 
double y_113611 = ((num(get(q3_113610, NM(221), SITE(186644))) / 2.0) - 0.15); Value u_113612 = ({ const Value t282179[] = {q3_113610, t_113609, Value(0.6), Value(0.5)}; call(G.since_5971, undefined, t282179, uint32_t(4)); }); Value v_113613 = ({ const Value t282180[] = {q3_113610, t_113609, Value(1.4), Value(1.2)}; call(G.since_5971, undefined, t282180, uint32_t(4)); });
(void)({ const Value t282181 = p_113608; ({ const Value t282182[] = {Value(0.13), Value(y_113611), Value(function(w21683, "", 1, {u_113612, v_113613}, 2)), Value(0.03)}; invoke(t282181, NM(458), SITE(186645), t282182, uint32_t(4)); }); });
(void)f6350(p_113608, TX(4779), Value(0.02), Value((y_113611 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5975, NM(59), SITE(186646)));
(void)({ double t282185 = ((y_113611 + 0.16) + (0.004 * num(({ const Value t282183[] = {t_113609}; call(G.sin11_5926, undefined, t282183, uint32_t(1)); })))); f6350(p_113608, TX(4779), Value(0.53), Value(t282185), Value(0.1), 0.75, ({ Obj* t282184 = object(2); copyInto(t282184, get(G.CUFF_5975, NM(4144), SITE(186647))); t282184->put(NM(145), Value((-1.0))); Value{t282184}; })); });
return undefined;
}
// live 178555
Value w21721(const Call& c) { Globals& G = *now_; (void)c;     Value p_113722 = c[0]; Value t_113723 = c[1]; Value q3_113724 = c[2]; 
double y_113725 = ((num(get(q3_113724, NM(221), SITE(186751))) / 2.0) + 0.05); Value d_113726 = (equal(get(q3_113724, NM(1063), SITE(186752)), TX(8729)) ? ({ const Value t282402[] = {({ const Value t282403[] = {q3_113724, t_113723}; call(G.now3_5972, undefined, t282403, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5825, undefined, t282402, uint32_t(3)); }) : Value(0.0)); double s2_113727 = ({ double t282405 = (0.16 * num(({ const Value t282404[] = {Value((num(t_113723) * 1.9))}; call(G.sin11_5926, undefined, t282404, uint32_t(1)); }))); (t282405 * (truthy(get(q3_113724, NM(553), SITE(186753))) ? 0.0 : 1.0)); });
(void)f6350(p_113722, TX(4779), Value(0.14), Value((y_113725 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5975, NM(2080), SITE(186754)));
(void)({ const Value t282406 = p_113722; ({ const Value t282407[] = {Value(0.31), Value(((y_113725 + 0.01) - (0.06 * num(d_113726)))), Value(function(w21722, "", 1, {}, 2)), Value(s2_113727)}; invoke(t282406, NM(458), SITE(186755), t282407, uint32_t(4)); }); });
(void)({ double t282409 = (0.6 - (0.08 * num(d_113726))); double t282410 = ((y_113725 - 0.19) + (0.05 * num(d_113726))); f6350(p_113722, TX(239), Value(t282409), Value(t282410), Value(0.16), 0.95, ({ Obj* t282408 = object(2); copyInto(t282408, get(G.CUFF_5975, NM(2137), SITE(186756))); t282408->put(NM(145), Value((-1.0))); Value{t282408}; })); });
return undefined;
}
// function 179529
Value w21893(const Call& c) { Globals& G = *now_; (void)c;     const Value t283995 = listOf(c[0]); Value to2_114087 = element(t283995, 0.0); Value a2_114088 = element(t283995, 1.0); Value b_114089 = element(t283995, 2.0); 
return glue({TX(18435), to2_114087, TX(18436), ({ const Value t283996[] = {b_114089}; call(G.h3_5999, undefined, t283996, uint32_t(1)); }), TX(6555), ({ const Value t283997[] = {a2_114088}; call(G.h3_5999, undefined, t283997, uint32_t(1)); }), TX(4908)});
}
// function 179695
Value w21979(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_114276 = c.fn->held_()[0];  Value c2_114279 = c[0]; 
bool sure3_114280 = ({ Value t284631 = get(self, NM(328), SITE(189068)); equal(t284631, ({ const Value t284629 = global(NM(2668), SITE(189069)); ({ const Value t284630[] = {get(c2_114279, NM(1066), SITE(189070))}; invoke(t284629, NM(2669), SITE(189071), t284630, uint32_t(1)); }); })); });
return glue({TX(18430), Value((num(({ const Value t284632 = get(self, NM(75), SITE(189072)); ({ const Value t284633[] = {c2_114279}; invoke(t284632, NM(2), SITE(189073), t284633, uint32_t(1)); }); })) - 1.0)), TX(14039), (sure3_114280 ? TX(14694) : TX(2)), TX(231), (equal(get(c2_114279, NM(706), SITE(189074)), TX(15667)) ? TX(5025) : TX(2)), TX(14057), (truthy(get(c2_114279, NM(706), SITE(189075))) ? TX(14058) : TX(2)), TX(14064), ({ const Value t284634[] = {made(SHAPE(1087), {get(g_114276, NM(1310), SITE(189076)), get(c2_114279, NM(1160), SITE(189077))})}; call(G.pic3_5992, undefined, t284634, uint32_t(1)); }), TX(13988), (sure3_114280 ? TX(18604) : ({ const Value t284635[] = {get(c2_114279, NM(2032), SITE(189078))}; call(G.h3_5999, undefined, t284635, uint32_t(1)); })), TX(17252), (truthy(get(c2_114279, NM(706), SITE(189080))) ? ({ const Value t284636[] = {get(c2_114279, NM(706), SITE(189079))}; call(G.h3_5999, undefined, t284636, uint32_t(1)); }) : ({ const Value t284637[] = {c2_114279}; call(G.sum4_6002, undefined, t284637, uint32_t(1)); })), TX(18423)});
}
// function 179712
Value w21981(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_114278 = c.fn->held_()[0];   
return ({ const Value t284643 = ({ const Value t284641 = l_114278; ({ const Value t284642[] = {Value(function(w21982, "", 1, {self}, 2))}; invoke(t284641, NM(16), SITE(189082), t284642, uint32_t(1)); }); }); ({ const Value t284644[] = {TX(2)}; invoke(t284643, NM(17), SITE(189083), t284644, uint32_t(1)); }); });
}
// function 180289
Value w22050(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285132 = G.pa_6021; ({ const Value t285133[] = {Value(0.0), TX(71)}; invoke(t285132, NM(1108), SITE(189509), t285133, uint32_t(2)); }); });
}
// warmth 180437
Value w22051(const Call& c) { (void)c;     Value t_114392 = c[0]; 
return Value((({ Value t285137 = get(t_114392, NM(2465), SITE(189512)); less(t285137, ({ const Value t285136 = get(t_114392, NM(2466), SITE(189513)); !t285136.none() ? t285136 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t285135 = get(t_114392, NM(2465), SITE(189510)); less(t285135, ({ const Value t285134 = get(t_114392, NM(3583), SITE(189511)); !t285134.none() ? t285134 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// setHand 180899
Value w22101(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6134 = equal(get(G.S36_6039, NM(1158), SITE(189883)), TX(2859)));
(void)(G.heldIn_6151 = get(get(G.host3_6020, NM(577), SITE(189884)), NM(38), SITE(189885)));
(void)({ const Value t285475[] = {Value(true)}; call(G.hand6_6135, undefined, t285475, uint32_t(1)); });
(void)({ const Value t285476[] = {glue({call(G.handName_6130, undefined, nullptr, uint32_t(0)), TX(18688)}), (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) ? TX(18689) : (G.handSelf_6134 ? TX(18690) : TX(18691))), Value(1800.0)}; call(G.say4_7562, undefined, t285476, uint32_t(3)); });
return undefined;
}
// function 181563
Value w22207(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6240) || (((equal(get(G.S36_6039, NM(1158), SITE(190320)), TX(2859)) && equal(get(G.S36_6039, NM(348), SITE(190321)), TX(2859))) && !truthy(G.sheet9_6243)) && !truthy(({ const Value t285924 = get(G.body2_6013, NM(18), SITE(190322)); ({ const Value t285925[] = {TX(71)}; invoke(t285924, NM(2414), SITE(190323), t285925, uint32_t(1)); }); })))));
}
// half5 181591
Value w22214(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_6257, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(190344))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(190345))) - 86.0))));
}
// slide3 181662
Value w22252(const Call& c) { (void)c;     Value k_114632 = c[0]; Value n3_114633 = c[1]; Value v_114634 = c[2]; Value hi_114635 = c[3]; Value t286117 = c[4]; if (t286117.undef()) t286117 = TX(2); Value note2_114636 = t286117; 
return glue({TX(14051), n3_114633, TX(14052), k_114632, TX(18785), k_114632, TX(18786), hi_114635, TX(14056), Value((less(hi_114635, Value(5.0), 1) ? 0.1 : 0.02)), TX(14082), v_114634, TX(18787), note2_114636, TX(14060)});
}
// function 181664
Value w22254(const Call& c) { (void)c;     const Value t286151 = listOf(c[0]); Value k_114637 = element(t286151, 0.0); Value n3_114638 = element(t286151, 1.0); 
return listed({k_114637, n3_114638});
}
// padRow 181724
Value w22294(const Call& c) { Globals& G = *now_; (void)c;     Value side7_114700 = c[0]; 
return ({ const Value t286403 = ({ const Value t286401 = element(G.PLACES5_5007, side7_114700); ({ const Value t286402[] = {Value(function(w22295, "", 1, {}, 2))}; invoke(t286401, NM(16), SITE(190725), t286402, uint32_t(1)); }); }); ({ const Value t286404[] = {TX(2)}; invoke(t286403, NM(17), SITE(190726), t286404, uint32_t(1)); }); });
}
// function 182594
Value w22491(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6353, undefined, nullptr, uint32_t(0))) ? ({ const Value t287326[] = {Value((-1.0))}; call(G.next2_6204, undefined, t287326, uint32_t(1)); }) : ({ const bool t287327 = !equal(get(G.S36_6039, NM(1158), SITE(191463)), TX(39)); !t287327 ? Value(t287327) : call(G.cycBox_6224, undefined, nullptr, uint32_t(0)); }));
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f11, "roadshape.js:46 free4"},
{(const void*)w113, "mould.js:25 function"},
{(const void*)f172, "germanykit.js:59 cover"},
{(const void*)w306, "germanyland.js:128 function"},
{(const void*)f339, "road.js:114 bend3"}, {(const void*)w339, "road.js:114 bend3"},
{(const void*)f409, "road.js:35 wished"}, {(const void*)w409, "road.js:35 wished"},
{(const void*)w513, "carlines.js:78 function"},
{(const void*)f604, "carart.js:1289 dir"},
{(const void*)w624, "carart.js:1302 function"},
{(const void*)f717, "roadcars.js:105 dot3"},
{(const void*)w989, "nature.js:22 function"},
{(const void*)f1013, "stationroom.js:78 quad2"},
{(const void*)w1208, "stationlocal.js:81 function"},
{(const void*)w1264, "stationlocal.js:123 function"},
{(const void*)w1397, "stationwild.js:30 function"},
{(const void*)w1551, "stationrest.js:63 function"},
{(const void*)g1564, "stationrest.js:70 function"}, {(const void*)w1564, "stationrest.js:70 function"},
{(const void*)g1593, "stationmoonrest.js:25 function"}, {(const void*)w1593, "stationmoonrest.js:25 function"},
{(const void*)g1594, "stationmoonrest.js:27 function"}, {(const void*)w1594, "stationmoonrest.js:27 function"},
{(const void*)g1678, "stationmoon.js:21 function"}, {(const void*)w1678, "stationmoon.js:21 function"},
{(const void*)g1789, "cloudpaint.js:12 tiles"}, {(const void*)w1789, "cloudpaint.js:12 tiles"},
{(const void*)w1820, "clouds.js:193 function"},
{(const void*)w1906, "roadcut.js:37 function"},
{(const void*)f1925, "groundwork.js:21 stones"},
{(const void*)f2265, "roadview.js:662 top3"},
{(const void*)w2297, "roadview.js:694 function"},
{(const void*)w2333, "roadview.js:763 tone"},
{(const void*)f2441, "roadview.js:326 wetter"}, {(const void*)w2441, "roadview.js:326 wetter"},
{(const void*)f2475, "roadview.js:799 x"},
{(const void*)f2519, "alpsland.js:49 hut3"}, {(const void*)w2519, "alpsland.js:49 hut3"},
{(const void*)f2618, "nevadaland.js:55 mirror4"},
{(const void*)w2715, "nevadacity.js:132 function"},
{(const void*)w2739, "nevadacity.js:161 function"},
{(const void*)w2811, "africaview.js:145 function"},
{(const void*)w2841, "africamarket.js:66 function"},
{(const void*)f2891, "asiaview.js:145 seen2"},
{(const void*)f2909, "asiaview.js:170 path4"},
{(const void*)f2927, "asiaview.js:404 house3"},
{(const void*)f3049, "floridaview.js:91 lev"},
{(const void*)f3150, "moonlock.js:38 stepLocks"}, {(const void*)w3150, "moonlock.js:38 stepLocks"},
{(const void*)w3152, "moonlock.js:42 function"},
{(const void*)f3232, "mooncity.js:93 street4"},
{(const void*)f3335, "mooncity.js:192 G17"},
{(const void*)f3350, "mooncity.js:212 front6"},
{(const void*)w3379, "mooncity.js:247 mixc"},
{(const void*)w3552, "japankit.js:170 function"},
{(const void*)w3563, "japantokyo.js:13 function"},
{(const void*)f3758, "japanplaces.js:6 hut7"}, {(const void*)w3758, "japanplaces.js:6 hut7"},
{(const void*)f3837, "coarse.js:86 box10"},
{(const void*)f3877, "gorge.js:80 r"}, {(const void*)w3877, "gorge.js:80 r"},
{(const void*)f3933, "earth.js:55 put3"},
{(const void*)w3980, "earth.js:88 function"},
{(const void*)f4024, "roofs.js:124 p"},
{(const void*)f4027, "roofs.js:143 wordCard"},
{(const void*)w4083, "borewall.js:9 function"},
{(const void*)f4121, "fans.js:33 arm3"},
{(const void*)f4187, "mend.js:17 lines5"},
{(const void*)f4253, "stop.js:85 r"},
{(const void*)w4286, "form3.js:84 function"},
{(const void*)w4469, "lineup.js:41 tone3"},
{(const void*)w4491, "storypeople.js:35 function"},
{(const void*)w4515, "meet.js:11 at"},
{(const void*)w4565, "meet.js:111 function"},
{(const void*)w4585, "lines.js:9 line9"},
{(const void*)f4587, "lines.js:10 w"},
{(const void*)w4665, "skin.js:11 function"},
{(const void*)w4686, "skin.js:22 function"},
{(const void*)f4697, "skin.js:30 fade"},
{(const void*)w4744, "solid.js:37 function"},
{(const void*)w4811, "solid.js:77 function"},
{(const void*)w4826, "solid.js:80 wide"},
{(const void*)w4882, "solid.js:140 function"},
{(const void*)f4915, "traffic.js:46 car2"},
{(const void*)w4928, "traffic.js:152 front"},
{(const void*)f5010, "pits.js:12 share9"},
{(const void*)w5023, "rear.js:27 function"},
{(const void*)w5146, "radio.js:24 function"},
{(const void*)w5222, "builder.js:15 function"},
{(const void*)w5309, "story.js:532 function"},
{(const void*)w5311, "story.js:532 function"},
{(const void*)f5359, "career.js:322 age"},
{(const void*)f5417, "career.js:470 sponsorTick"},
{(const void*)f5583, "shopcal.js:10 under14"},
{(const void*)w5633, "shoprudy.js:39 function"},
{(const void*)w5638, "shoprudy.js:40 function"},
{(const void*)f5666, "shopmarta.js:16 hang2"},
{(const void*)f5708, "shopunder.js:46 at15"}, {(const void*)w5708, "shopunder.js:46 at15"},
{(const void*)f5753, "shopollie.js:88 garden2"},
{(const void*)w5845, "shophome.js:48 function"},
{(const void*)f5958, "shopshed.js:163 x"},
{(const void*)w5965, "shopshed.js:171 view"},
{(const void*)w6204, "shopacts.js:152 function"},
{(const void*)w6267, "shopdeal.js:100 function"},
{(const void*)w6268, "shopdeal.js:100 function"},
{(const void*)w6359, "storyart.js:152 live"},
{(const void*)f6382, "main.js:94 sets"}, {(const void*)w6382, "main.js:94 sets"},
{(const void*)w6451, "main.js:693 send"},
{(const void*)w6497, "tune.js:18 dynoGrid"},
{(const void*)w6605, "draw.js:247 function"},
{(const void*)w6647, "draw.js:314 function"},
{(const void*)w6657, "draw.js:343 constructor"},
{(const void*)w6734, "dials2.js:133 live"},
{(const void*)w6773, "dials2.js:234 max"},
{(const void*)w6786, "dials2.js:269 back"},
{(const void*)w6810, "dials2.js:332 max"},
{(const void*)f6818, "dials2.js:348 T5"},
{(const void*)w7019, "dials.js:305 live"},
{(const void*)w7123, "dials.js:448 back"},
{(const void*)w7155, "dials.js:537 function"},
{(const void*)w7183, "clocks.js:6 rad"},
{(const void*)w7214, "clocks.js:60 on"},
{(const void*)w7221, "clocks.js:94 on"},
{(const void*)w7244, "clocks.js:209 function"},
{(const void*)w7271, "clocks.js:234 units"},
{(const void*)w7376, "ready.js:18 step"},
{(const void*)w7478, "peoples.js:46 script"},
{(const void*)w7599, "water.js:81 wet"},
{(const void*)w7660, "germanyview.js:127 hives"},
{(const void*)w7661, "germanyview.js:128 strandkorb"},
{(const void*)f7708, "germanydom.js:36 h4"},
{(const void*)w7771, "pumproofs.js:29 h"},
{(const void*)w7827, "germanystation.js:53 roof"},
{(const void*)w7831, "germanystation.js:59 function"},
{(const void*)w7975, "alpsview.js:171 anglers"},
{(const void*)w8181, "germanylittles.js:7 umbrella"},
{(const void*)w8190, "germanylittles.js:22 pigeons"},
{(const void*)w8219, "germanylittles.js:78 adcolumn"},
{(const void*)w8228, "germanylittles.js:94 lookout"},
{(const void*)w8294, "roadlean.js:13 at2"},
{(const void*)w8346, "carforms.js:381 ease2"},
{(const void*)f8417, "carart.js:1294 f3"},
{(const void*)w8426, "carart.js:1320 function"},
{(const void*)w8435, "carart.js:1332 rubyOf"},
{(const void*)w8441, "carart.js:1333 function"},
{(const void*)w8562, "roadfast.js:46 hunt"},
{(const void*)w8582, "roadfast.js:77 function"},
{(const void*)w8598, "roadclose.js:12 every"},
{(const void*)w8801, "traffic.js:105 step"},
{(const void*)w8895, "figure.js:73 shrug"},
{(const void*)w8909, "figure.js:87 fill"},
{(const void*)w8920, "figure.js:98 shake"},
{(const void*)w8932, "figure.js:110 knees"},
{(const void*)w8990, "wildkin.js:9 function"},
{(const void*)w9051, "roadside.js:70 function"},
{(const void*)w9155, "stationkinds.js:64 kiosk"},
{(const void*)w9161, "stationkinds.js:90 function"},
{(const void*)g9264, "stationlocal.js:10 function"}, {(const void*)w9264, "stationlocal.js:10 function"},
{(const void*)g9280, "stationlocal.js:30 function"}, {(const void*)w9280, "stationlocal.js:30 function"},
{(const void*)w9309, "stationrest.js:34 wc"},
{(const void*)g9388, "stationplays.js:113 function"}, {(const void*)w9388, "stationplays.js:113 function"},
{(const void*)w9472, "stationlife.js:105 function"},
{(const void*)w9509, "stationlife.js:146 end"},
{(const void*)f9557, "stationlife.js:201 on13"},
{(const void*)w9685, "africabeasts.js:10 bars2"},
{(const void*)w9746, "shopthings.js:1 brick"},
{(const void*)w9843, "roadage.js:90 function"},
{(const void*)f9911, "cloudpaint.js:10 q2"},
{(const void*)w9971, "leaf.js:5 size"},
{(const void*)w10004, "clouds.js:175 heavenOf"},
{(const void*)w10062, "wild.js:13 when"},
{(const void*)w10083, "wild.js:56 chair"},
{(const void*)w10102, "wild.js:83 P15"},
{(const void*)w10155, "weatherview.js:42 bend"},
{(const void*)w10160, "weatherview.js:61 things"},
{(const void*)w10163, "weatherview.js:64 herd"},
{(const void*)w10195, "weatherview.js:135 look"},
{(const void*)w10421, "light.js:10 mixc2"},
{(const void*)w10433, "light.js:33 function"},
{(const void*)w10519, "roadview.js:149 function"},
{(const void*)w10555, "alpssights.js:22 bell3"},
{(const void*)w10587, "alpssights.js:71 penstock"},
{(const void*)w10639, "alpsvillage.js:31 rider3"},
{(const void*)w10657, "alpsvillage.js:76 dorfkirche"},
{(const void*)w10664, "alpsvillage.js:84 regions3"},
{(const void*)w10740, "alpsregions.js:41 function"},
{(const void*)w10754, "alpslittles.js:11 board3"},
{(const void*)w10770, "alpslittles.js:40 function"},
{(const void*)w11127, "nevadasights.js:8 cars2"},
{(const void*)w11246, "nevadasights.js:144 mudspires"},
{(const void*)w11259, "nevadasights.js:157 feedlot"},
{(const void*)w11346, "nevadalittles.js:100 function"},
{(const void*)w11391, "nevadalittles.js:151 blast"},
{(const void*)f11471, "nevadacity.js:101 wing3"},
{(const void*)w11498, "nevada.js:38 function"},
{(const void*)f11519, "africaplants.js:16 h4"},
{(const void*)f11538, "africaplants.js:29 h4"},
{(const void*)w11544, "africaplants.js:32 camel"},
{(const void*)w11545, "africaplants.js:32 marula"},
{(const void*)w11618, "africalittles.js:44 hyenas"},
{(const void*)w11706, "africaview.js:27 function"},
{(const void*)w11763, "africaview.js:73 function"},
{(const void*)w11841, "africamarket.js:23 function"},
{(const void*)w11847, "africamarket.js:28 shoes"},
{(const void*)f11922, "asiaview.js:47 put7"},
{(const void*)w11930, "asiaview.js:57 ohi"},
{(const void*)w11968, "asiaview.js:204 mirrorOf"},
{(const void*)w11970, "asiaview.js:207 level"},
{(const void*)w12019, "asiaview.js:308 function"},
{(const void*)w12168, "asiaplaces.js:231 teapickers"},
{(const void*)w12346, "africa.js:57 dry"},
{(const void*)w12358, "africa.js:97 species"},
{(const void*)w12501, "asia.js:128 function"},
{(const void*)w12530, "floridaview.js:31 coco"},
{(const void*)w12578, "floridaview.js:172 function"},
{(const void*)w12691, "floridaview.js:350 function"},
{(const void*)w12726, "floridaplaces.js:40 springs"},
{(const void*)w12728, "floridaplaces.js:42 levOf"},
{(const void*)w12783, "floridaplaces.js:197 at15"},
{(const void*)w13004, "moonplace.js:12 function"},
{(const void*)w13018, "moonplace.js:39 lampOf"},
{(const void*)w13044, "moonstamp.js:50 roofing"},
{(const void*)w13237, "mooncity.js:241 ground"},
{(const void*)w13344, "moonstation.js:48 glass"},
{(const void*)w13434, "dreamview.js:163 function"},
{(const void*)w13459, "japankit.js:9 JF"},
{(const void*)w13506, "japankit.js:82 chochin"},
{(const void*)f13569, "japantokyo.js:35 W9"},
{(const void*)w13571, "japantokyo.js:45 roofOf"},
{(const void*)w13576, "japantokyo.js:141 oldshop"},
{(const void*)w13658, "japanplaces.js:42 sawmill"},
{(const void*)f13661, "japanplaces.js:43 y"},
{(const void*)w13739, "japanlittles.js:40 bump"},
{(const void*)w13765, "japanlittles.js:69 scarecrow"},
{(const void*)w13773, "japanlittles.js:79 monkwalk"},
{(const void*)w13797, "japanlittles.js:100 oden"},
{(const void*)w13899, "japan.js:26 shore4"},
{(const void*)w13979, "stamps.js:44 function"},
{(const void*)f13987, "stamps.js:57 plain_"},
{(const void*)w14007, "gorge.js:28 pickOf4"},
{(const void*)w14107, "steam.js:4 vents"},
{(const void*)w14122, "rails.js:19 function"},
{(const void*)f14137, "rails.js:42 rise"},
{(const void*)w14240, "sites.js:100 scaffold"},
{(const void*)w14263, "sites.js:134 drums"},
{(const void*)f14451, "moon.js:51 line9"}, {(const void*)w14451, "moon.js:51 line9"},
{(const void*)w14559, "moon.js:139 function"},
{(const void*)w14714, "form3.js:90 half"},
{(const void*)w14759, "meet.js:1 helper"},
{(const void*)w14842, "scene.js:12 levelAt"},
{(const void*)w14940, "scene.js:179 function"},
{(const void*)w15118, "scene.js:354 function"},
{(const void*)w15199, "sky.js:16 one9"},
{(const void*)w15242, "pen.js:30 gb"},
{(const void*)w15263, "solid.js:4 sheet5"},
{(const void*)w15340, "traffic.js:140 lid"},
{(const void*)w15353, "traffic.js:173 nose"},
{(const void*)w15436, "traffic.js:315 back"},
{(const void*)w15489, "traffic.js:424 back"},
{(const void*)w15569, "traffic.js:557 rear"},
{(const void*)w15595, "traffic.js:610 back"},
{(const void*)w15628, "traffic.js:655 nose"},
{(const void*)w15701, "eight.js:375 draw"},
{(const void*)f15702, "eight.js:378 q2"},
{(const void*)w15746, "young.js:12 function"},
{(const void*)w15797, "young.js:331 rear"},
{(const void*)w15850, "street.js:5 sec2"},
{(const void*)w15860, "street.js:18 bars4"},
{(const void*)w16100, "cars2.js:410 front"},
{(const void*)w16197, "hoods.js:96 draw"},
{(const void*)w16214, "out.js:6 add9"},
{(const void*)f16232, "out.js:18 e"},
{(const void*)w16245, "out.js:29 function"},
{(const void*)w16402, "moonview.js:85 white"},
{(const void*)w16413, "folk.js:6 constructor"},
{(const void*)w16477, "others.js:47 function"},
{(const void*)w16682, "room.js:52 function"},
{(const void*)w16762, "cars3.js:32 door"},
{(const void*)f16788, "cab.js:14 cut3"},
{(const void*)w16839, "glass.js:17 draw"},
{(const void*)w16845, "glass.js:21 function"},
{(const void*)w16901, "scene.js:145 clap"},
{(const void*)w16910, "scene.js:158 constructor"},
{(const void*)w16955, "scene.js:352 getUp"},
{(const void*)w17009, "scene.js:595 opening"},
{(const void*)w17067, "crash.js:42 outside"},
{(const void*)w17157, "strip.js:35 mood"},
{(const void*)w17293, "ground.js:37 function"},
{(const void*)w17333, "crowd.js:154 function"},
{(const void*)w17413, "surroundlife.js:9 airy"},
{(const void*)w17442, "surroundlife.js:40 function"},
{(const void*)w17594, "surroundlife.js:199 function"},
{(const void*)w17668, "surround.js:67 function"},
{(const void*)w17681, "surround.js:81 function"},
{(const void*)w17831, "surround.js:247 thunder"},
{(const void*)w17862, "station.js:37 takes"},
{(const void*)w17891, "station.js:88 fadeOut"},
{(const void*)w17940, "station.js:172 toEar"},
{(const void*)f17965, "station.js:225 make6"},
{(const void*)w17971, "station.js:232 mix"},
{(const void*)g18028, "announcer.js:62 open11"}, {(const void*)w18028, "announcer.js:62 open11"},
{(const void*)w18032, "announcer.js:62 function"},
{(const void*)w18062, "announcer.js:85 has"},
{(const void*)w18137, "stage.js:75 function"},
{(const void*)w18164, "stage.js:134 one9"},
{(const void*)w18287, "venue.js:161 function"},
{(const void*)w18309, "roaddock.js:11 clamp24"},
{(const void*)w18492, "tilt.js:15 function"},
{(const void*)w18518, "hello.js:28 function"},
{(const void*)f18565, "hello.js:102 run9"},
{(const void*)w18853, "story.js:423 then"},
{(const void*)w18926, "career.js:28 row5"},
{(const void*)w19064, "career.js:407 function"},
{(const void*)w19085, "career.js:464 classFor"},
{(const void*)w19165, "career.js:503 ok"},
{(const void*)w19175, "career.js:546 cash"},
{(const void*)w19178, "career.js:552 hear"},
{(const void*)w19213, "career.js:571 dyno"},
{(const void*)w19276, "career.js:640 mixJob"},
{(const void*)w19389, "career.js:1000 function"},
{(const void*)w19440, "career.js:1020 function"},
{(const void*)w19442, "career.js:1021 function"},
{(const void*)w19481, "career.js:1048 function"},
{(const void*)w19564, "shoprudy.js:1 DEEP"},
{(const void*)f19634, "shopcar.js:28 sheet10"},
{(const void*)w19677, "shopmarta.js:50 function"},
{(const void*)w19817, "shopollie.js:112 function"},
{(const void*)w19943, "shopdrive.js:25 key5"},
{(const void*)w20031, "shophome.js:90 function"},
{(const void*)w20091, "shophome.js:136 function"},
{(const void*)w20148, "shopshed.js:55 state"},
{(const void*)w20178, "shopshed.js:94 what"},
{(const void*)w20313, "shoplife.js:25 function"},
{(const void*)w20409, "shoplife.js:57 function"},
{(const void*)g20428, "shopvoice.js:45 take"}, {(const void*)w20428, "shopvoice.js:45 take"},
{(const void*)w20459, "shopsound.js:30 function"},
{(const void*)w20666, "shopdeal.js:53 props"},
{(const void*)w20697, "shopbig.js:4 S35"},
{(const void*)w20803, "firstplaces.js:87 over"},
{(const void*)w20859, "firstevening.js:23 function"},
{(const void*)w20918, "firstevening.js:143 function"},
{(const void*)w20936, "firstevening.js:166 key"},
{(const void*)w20981, "tin.js:16 function"},
{(const void*)w21005, "tin.js:63 function"},
{(const void*)w21182, "weekcard.js:121 pcar"},
{(const void*)w21310, "weekcard.js:212 lamp"},
{(const void*)w21496, "storyart.js:133 live"},
{(const void*)w21626, "storyart.js:196 live"},
{(const void*)w21660, "storyart.js:209 function"},
{(const void*)w21679, "storyart.js:216 tick"},
{(const void*)w21682, "storyart.js:216 live"},
{(const void*)w21721, "storyart.js:230 live"},
{(const void*)w21893, "careerview.js:186 function"},
{(const void*)w21979, "careerview.js:268 function"},
{(const void*)w21981, "careerview.js:270 function"},
{(const void*)w22050, "main.js:133 function"},
{(const void*)w22051, "main.js:160 warmth"},
{(const void*)w22101, "main.js:263 setHand"},
{(const void*)w22207, "main.js:350 function"},
{(const void*)w22214, "main.js:360 half5"},
{(const void*)w22252, "main.js:388 slide3"},
{(const void*)w22254, "main.js:390 function"},
{(const void*)w22294, "main.js:415 padRow"},
{(const void*)w22491, "main.js:554 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
