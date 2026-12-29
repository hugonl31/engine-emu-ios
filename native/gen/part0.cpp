#include "game.hpp"
// cell3 1473
Value f20(Value c2_6300, Value w_6296, Value x_6289) { 
return ((less(c2_6300, TX(33), 3) && less(c2_6300, TX(36), 2)) ? w_6296 : get(({ const Value t157 = x_6289; ({ const Value t158[] = {c2_6300}; invoke(t157, NM(50), SITE(111), t158, uint32_t(1)); }); }), NM(51), SITE(112)));
}
// smoke 8347
Value w116(const Call& c) { Globals& G = *now_; (void)c;   const Value K_6861 = c.fn->held_()[0]; const Value mixc12_6866 = c.fn->held_()[1]; const Value L2_6867 = c.fn->held_()[2]; const Value c2_6864 = c.fn->held_()[3]; const Value X_6875 = c.fn->held_()[4]; const double m3_6869 = num(c.fn->held_()[5]); const Value Y_6876 = c.fn->held_()[6]; const Value x_6871 = c.fn->held_()[7]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_6870 = c.fn->held_()[9]; const double y_6872 = num(c.fn->held_()[10]);  Value a2_7035 = c[0]; Value b_7036 = c[1]; Value r0_7037 = c[2]; Value r12_7038 = c[3]; Value rise_7039 = c[4]; Value t1129 = c[5]; if (t1129.undef()) t1129 = Value(0.4); Value al_7040 = t1129; Value t1130 = c[6]; if (t1130.undef()) t1130 = Value(12.0); Value n3_7041 = t1130; Value q2_7042 = c[7]; 
double d_7043 = (-Jsign(num(({ const Value t1131 = get(get(K_6861, NM(91), SITE(719)), NM(237), SITE(720)); truthy(t1131) ? t1131 : Value(1.0); })))); Value tint4_7044 = ({ const Value t1132[] = {get(L2_6867, NM(238), SITE(721)), ({ const Value t1133 = q2_7042; truthy(t1133) ? t1133 : G.WHITE2_261; }), Value((truthy(q2_7042) ? (0.6 * num(get(L2_6867, NM(223), SITE(722)))) : 0.3))}; call(mixc12_6866, undefined, t1132, uint32_t(3)); });
{ double e_7045 = (num(n3_7041) - 1.0);
for (; (e_7045 >= 0.0); (e_7045 = (e_7045 - 1.0))) {
{
Value u_7046 = ({ Value t1136 = get(K_6861, NM(94), SITE(723)); double t1137 = e_7045; f45(t1136, 0.035, t1137, n3_7041, ({ const Value t1135[] = {Value(double(i32((num(a2_7035) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t1135, uint32_t(2)); })); }); double ew_7047 = Jmin(1.0, (num(u_7046) * 7.0));
(void)({ Value t1142 = ({ Value t1138 = f90(a2_7035, x_6871, ox_6881, m3_6869, dir_6870); add(t1138, Value(((d_7043 * ((Jpow(num(u_7046), 1.35) * num(rise_7039)) * 1.1)) * m3_6869))); }); double t1143 = ({ double t1139 = f91(b_7036, y_6872, m3_6869); (t1139 - (((1.0 - Jpow((1.0 - num(u_7046)), 1.6)) * num(rise_7039)) * m3_6869)); }); double t1144 = Jmax(1.0, (num(({ const Value t1140[] = {r0_7037, r12_7038, u_7046}; call(G.mix_26, undefined, t1140, uint32_t(3)); })) * m3_6869)); double t1145 = ({ double t1141 = (num(al_7040) * ew_7047); (t1141 * Jpow((1.0 - num(u_7046)), 1.3)); }); f52(c2_6864, t1142, Value(t1143), t1144, tint4_7044, Value(t1145), Value(e_7045)); });
}
} }
return undefined;
}
// function 14579
Value w233(const Call& c) { (void)c;     Value v_8130 = c[0]; 
return Value((num(v_8130) * 0.78));
}
// tubes 17631
Value f417(Value c2_9086, Value l_9087, Value T4_9088, Value paint4_9089, Value w_9090) { Globals& G = *now_; 
(void)({ const Value t5236 = TX(70); set(c2_9086, NM(130), t5236, SITE(3441)); t5236; });
for (Walk t5237(l_9087); t5237.next();) { const Value t5238 = listOf(t5237.now()); Value a2_9091 = element(t5238, 0.0); Value b_9092 = element(t5238, 1.0); Value x_9093 = element(t5238, 2.0); Value y_9094 = element(t5238, 3.0); Value t_9095 = element(t5238, 4.0); Value col_9096 = element(t5238, 5.0);
{
(void)({ const Value t5240 = (truthy(col_9096) ? ({ const Value t5239[] = {col_9096}; call(T4_9088, undefined, t5239, uint32_t(1)); }) : paint4_9089); set(c2_9086, NM(131), t5240, SITE(3442)); t5240; });
(void)({ const Value t5242 = ({ const Value t5241[] = {t_9095, Value((num(w_9090) * 0.9))}; call(G.max_536, undefined, t5241, uint32_t(2)); }); set(c2_9086, NM(135), t5242, SITE(3443)); t5242; });
(void)({ const Value t5243[] = {c2_9086, listed({listed({a2_9091, b_9092}), listed({x_9093, y_9094})})}; call(G.line2_548, undefined, t5243, uint32_t(2)); });
(void)({ const Value t5244 = c2_9086; invoke(t5244, NM(136), SITE(3444), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// probe 22555
Value w569(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value it_9752 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ Value t7292 = listed({listed({Value((num(x_9750) - 0.05)), y_9751}), listed({add(x_9750, Value(0.2)), Value((num(y_9751) - 0.06))})}); f495(t7292, 0.02, ({ const Value t7291[] = {TX(377)}; call(tint4_9742, undefined, t7291, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7293[] = {Value((num(x_9750) - 0.05)), y_9751, Value(0.03), it_9752, Value(false)}; call(disc_9746, undefined, t7293, uint32_t(5)); });
return undefined;
}
// drum 22580
Value w576(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1];   
return ({ const Value t7322[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t7323[] = {TX(72)}; call(tint4_9742, undefined, t7323, uint32_t(1)); })}; call(area5_9745, undefined, t7322, uint32_t(2)); });
}
// case2 22590
Value w580(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ Value t7344 = add(element(S37_9747, 0.0), Value(0.1)); double t7345 = (num(y_9751) - 0.02); f494(t7344, Value(t7345), 0.34, 0.24, ({ const Value t7343[] = {TX(63)}; call(tint4_9742, undefined, t7343, uint32_t(1)); }), undefined, area5_9745); });
}
// filler 27410
Value f762(Value K_11252, Value i_11253, Value me_11254, Value s2_11255, Value len_11256, Value ahead2_11257) { Globals& G = *now_; if (missing(ahead2_11257)) ahead2_11257 = Value(false); 
if ((!truthy(me_11254) || (!equal(get(me_11254, NM(494), SITE(7841)), TX(638)) && !truthy(({ const bool t12206 = equal(get(me_11254, NM(494), SITE(7842)), TX(639)); !t12206 ? Value(t12206) : get(me_11254, NM(173), SITE(7843)); }))))) {
return null;
}
const Value t12207 = K_11252; needObject(t12207); Value c2_11258 = get(t12207, NM(99), SITE(7844)); double z_11259 = 17.35; double x_11260 = ((-num(len_11256)) * 0.3); double px3_11261 = ({ Value t12209 = ({ const Value t12208[] = {i_11253, get(me_11254, NM(850), SITE(7845))}; call(G.dockAt_529, undefined, t12208, uint32_t(2)); }); (num(t12209) - num(get(i_11253, NM(81), SITE(7846)))); });
return listed({Value(z_11259), Value(function(w763, "", 0, {K_11252, Value(z_11259), i_11253, s2_11255, Value(x_11260), Value(px3_11261), ahead2_11257, c2_11258, me_11254}, 2))});
}
// stay 27538
Value f780(Value key7_11358, Value z_11359, double x02_11360, Value x12_11361, double up6_11362, Value draw4_11363, double side7_11364, Value box10_11342, Value out7_11343, Value c2_11334, Value K_11332, Value i_11333, Value ink_11341) { if (missing(side7_11364)) side7_11364 = 0.5; 
Value B8_11365 = ({ const Value t12417[] = {z_11359}; call(box10_11342, undefined, t12417, uint32_t(1)); }); double x_11366 = (num(add(Value(x02_11360), x12_11361)) / 2.0); double w_11367 = (((num(x12_11361) - x02_11360) / 2.0) + side7_11364);
if (truthy(({ const Value t12418 = B8_11365; ({ const Value t12419[] = {Value((x02_11360 - side7_11364)), add(x12_11361, Value(side7_11364))}; invoke(t12418, NM(843), SITE(8011), t12419, uint32_t(2)); }); }))) {
(void)({ const Value t12420 = out7_11343; ({ const Value t12421[] = {listed({z_11359, Value(function(w781, "", 0, {c2_11334, K_11332, i_11333, key7_11358, B8_11365, Value(x_11366), Value(w_11367), Value(up6_11362), draw4_11363, ink_11341, z_11359}, 2))})}; invoke(t12420, NM(5), SITE(8012), t12421, uint32_t(1)); }); });
}
return undefined;
}
// function 28110
static Sleeper g833(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11581 = c[0]; 
Value l_11582 = ({ const Value t13252[] = {S37_11581, listed({TX(867), TX(652), TX(16)}), ({ const Value t13253 = S37_11581; ({ const Value t13254[] = {Value(2.0), Value(3.0)}; invoke(t13253, NM(887), SITE(8418), t13254, uint32_t(2)); }); })}; call(G.group_920, undefined, t13252, uint32_t(3)); });
(void)({ const Value t13255 = l_11582; ({ const Value t13256[] = {Value(function(w834, "", 1, {}, 2))}; invoke(t13255, NM(12), SITE(8419), t13256, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13257 = S37_11581; ({ Arr* t13258 = array(1); spread(t13258, ({ const Value t13259 = l_11582; ({ const Value t13260[] = {Value(function(w835, "", 2, {S37_11581}, 2))}; invoke(t13259, NM(41), SITE(8420), t13260, uint32_t(1)); }); })); const Value t13258r = invoke(t13257, NM(232), SITE(8421), t13258->a, uint32_t(t13258->n)); keep(t13258); t13258r; }); })});
if (truthy(({ const Value t13261 = S37_11581; ({ const Value t13262[] = {Value(0.5)}; invoke(t13261, NM(571), SITE(8422), t13262, uint32_t(1)); }); }))) {
(void)({ const Value t13263 = S37_11581; ({ const Value t13264[] = {TX(914), Value((-22.0)), element(l_11582, 0.0)}; invoke(t13263, NM(870), SITE(8423), t13264, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t13265 = S37_11581; ({ Arr* t13266 = array(1); spread(t13266, ({ const Value t13267 = l_11582; ({ const Value t13268[] = {Value(function(w836, "", 1, {}, 2))}; invoke(t13267, NM(41), SITE(8424), t13268, uint32_t(1)); }); })); const Value t13266r = invoke(t13265, NM(232), SITE(8425), t13266->a, uint32_t(t13266->n)); keep(t13266); t13266r; }); })});
(void)(co_await Each{({ const Value t13269 = S37_11581; ({ Arr* t13270 = array(1); spread(t13270, ({ const Value t13271 = l_11582; ({ const Value t13272[] = {Value(function(w837, "", 1, {}, 2))}; invoke(t13271, NM(41), SITE(8426), t13272, uint32_t(1)); }); })); const Value t13270r = invoke(t13269, NM(232), SITE(8427), t13270->a, uint32_t(t13270->n)); keep(t13270); t13270r; }); })});
co_return undefined;
}
Value w833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28338
static Sleeper g883(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11680 = c[0]; 
Value o_11681 = ({ const Value t13764 = S37_11680; ({ const Value t13765[] = {TX(740), TX(35)}; invoke(t13764, NM(888), SITE(8760), t13765, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13766 = o_11681; ({ const Value t13767[] = {Value((num(get(S37_11680, NM(0), SITE(8761))) - 2.0)), get(S37_11680, NM(74), SITE(8762))}; invoke(t13766, NM(886), SITE(8763), t13767, uint32_t(2)); }); })});
(void)({ const double t13768 = 1.0; set(o_11681, NM(85), Value(t13768), SITE(8764)); t13768; });
Value c2_11682 = ({ const Value t13769 = S37_11680; ({ const Value t13770[] = {TX(529), add(get(S37_11680, NM(0), SITE(8765)), Value(1.4)), get(S37_11680, NM(74), SITE(8766))}; invoke(t13769, NM(895), SITE(8767), t13770, uint32_t(3)); }); });
{ double i_11683 = 0.0;
for (; (i_11683 < 3.0); (i_11683 = (i_11683 + 1.0))) {
{
(void)(co_await Each{({ const Value t13772 = o_11681; ({ const Value t13773[] = {TX(940), Value(3.0), made(SHAPE(92), {TX(661)})}; invoke(t13772, NM(890), SITE(8768), t13773, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13774 = o_11681; ({ const Value t13775[] = {TX(916), Value(1.2), made(SHAPE(92), {TX(661)})}; invoke(t13774, NM(890), SITE(8769), t13775, uint32_t(3)); }); })});
if ((i_11683 == 2.0)) {
{
(void)({ const Value t13776 = S37_11680; ({ const Value t13777[] = {TX(772), Value((-20.0)), o_11681}; invoke(t13776, NM(870), SITE(8770), t13777, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13778 = o_11681; ({ const Value t13779[] = {TX(772), Value(2.0)}; invoke(t13778, NM(890), SITE(8771), t13779, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t13780 = o_11681; ({ const Value t13781[] = {TX(907), Value(1.3)}; invoke(t13780, NM(890), SITE(8772), t13781, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t13782 = true; set(c2_11682, NM(896), Value(t13782), SITE(8773)); t13782; });
(void)(co_await Each{({ const Value t13783 = o_11681; ({ const Value t13784[] = {Value((-1.0))}; invoke(t13783, NM(892), SITE(8774), t13784, uint32_t(1)); }); })});
co_return undefined;
}
Value w883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28657
Value w929(const Call& c) { (void)c;     Value S38_11778 = c[0]; 
return ({ Obj* t14447 = object(12); copyInto(t14447, ({ const Value t14448 = S38_11778; ({ const Value t14449[] = {TX(653)}; invoke(t14448, NM(877), SITE(9237), t14449, uint32_t(1)); }); })); t14447->put(NM(102), TX(1007)); t14447->put(NM(103), TX(1007)); t14447->put(NM(110), Value(1.0)); t14447->put(NM(630), Value(1.0)); t14447->put(NM(115), Value(0.0)); t14447->put(NM(111), Value(0.0)); t14447->put(NM(114), Value(0.0)); t14447->put(NM(112), Value(0.0)); t14447->put(NM(113), Value(0.0)); t14447->put(NM(631), Value(0.0)); t14447->put(NM(106), TX(1008)); Value{t14447}; });
}
// function 28926
static Sleeper g980(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11879 = c[0]; 
Value s2_11880 = ({ const Value t15035 = S37_11879; ({ const Value t15036[] = {Value((-1.0)), Value(1.0)}; invoke(t15035, NM(887), SITE(9653), t15036, uint32_t(2)); }); }); Value o_11881 = ({ const Value t15037 = S37_11879; ({ const Value t15038[] = {TX(856), null, made(SHAPE(185), {(less(s2_11880, Value(0.0), 1) ? Value((num(element(get(S37_11879, NM(288), SITE(9654)), 0.0)) - 2.0)) : add(element(get(S37_11879, NM(288), SITE(9655)), 1.0), Value(2.0))), get(S37_11879, NM(74), SITE(9656))})}; invoke(t15037, NM(889), SITE(9657), t15038, uint32_t(3)); }); });
(void)({ const Value t15039 = s2_11880; set(o_11881, NM(85), t15039, SITE(9658)); t15039; });
Value a2_11882 = ({ const Value t15040 = S37_11879; ({ const Value t15041[] = {TX(665), (less(s2_11880, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t15040, NM(888), SITE(9659), t15041, uint32_t(2)); }); });
(void)({ const Value t15042 = TX(729); set(a2_11882, NM(10), t15042, SITE(9660)); t15042; });
(void)(co_await Each{({ const Value t15043 = S37_11879; ({ const Value t15044[] = {({ const Value t15045 = o_11881; ({ const Value t15046[] = {Value((num(get(S37_11879, NM(0), SITE(9661))) - num(s2_11880))), get(S37_11879, NM(74), SITE(9662)), made(SHAPE(169), {Value(1.4)})}; invoke(t15045, NM(886), SITE(9663), t15046, uint32_t(3)); }); }), ({ const Value t15047 = a2_11882; ({ const Value t15048[] = {({ Value t15049 = get(S37_11879, NM(0), SITE(9664)); add(t15049, Value((num(s2_11880) * 0.4))); }), get(S37_11879, NM(74), SITE(9665))}; invoke(t15047, NM(886), SITE(9666), t15048, uint32_t(2)); }); })}; invoke(t15043, NM(232), SITE(9667), t15044, uint32_t(2)); }); })});
(void)({ const double t15050 = (-num(s2_11880)); set(a2_11882, NM(85), Value(t15050), SITE(9668)); t15050; });
(void)({ const double t15051 = 0.2; set(o_11881, NM(727), Value(t15051), SITE(9669)); t15051; });
(void)(co_await Each{({ const Value t15052 = a2_11882; ({ const Value t15053[] = {TX(46), Value(2.4)}; invoke(t15052, NM(890), SITE(9670), t15053, uint32_t(2)); }); })});
(void)({ const Value t15054 = ({ 0.0; undefined; }); set(a2_11882, NM(10), t15054, SITE(9671)); t15054; });
(void)({ const Value t15055 = S37_11879; ({ const Value t15056[] = {TX(967), Value((-14.0)), a2_11882}; invoke(t15055, NM(870), SITE(9672), t15056, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15057 = a2_11882; ({ const Value t15058[] = {TX(907), Value(1.6)}; invoke(t15057, NM(890), SITE(9673), t15058, uint32_t(2)); }); })});
(void)({ const Value t15059 = S37_11879; ({ const Value t15060[] = {({ const Value t15061 = Value(function(w981, "", 0, {o_11881, s2_11880, S37_11879}, 0)); call(t15061, undefined, nullptr, uint32_t(0)); })}; invoke(t15059, NM(283), SITE(9674), t15060, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15062 = a2_11882; ({ const Value t15063[] = {Value((-num(s2_11880))), made(SHAPE(179), {Value(true)})}; invoke(t15062, NM(892), SITE(9675), t15063, uint32_t(2)); }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29645
Value w1083(const Call& c) { (void)c;     Value a2_12118 = c[0]; 
return Value(({ const double t16821 = 1.0; set(a2_12118, NM(636), Value(t16821), SITE(10811)); t16821; }));
}
// function 30614
static Sleeper g1182(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12339 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18567 = S37_12339; ({ const Value t18568[] = {Value(0.1)}; invoke(t18567, NM(822), SITE(12013), t18568, uint32_t(1)); }); })});
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30860
Value w1221(const Call& c) { (void)c;   const Value b_12427 = c.fn->held_()[0];  Value a2_12437 = c[0]; Value i_12438 = c[1]; 
(void)({ Value t19134 = element(b_12427, i_12438); ({ const Value t19133 = ({ Value t19132 = get(a2_12437, NM(0), SITE(12369)); add(t19132, Value((num(get(a2_12437, NM(85), SITE(12370))) * 0.5))); }); set(t19134, NM(0), t19133, SITE(12371)); t19133; }); });
(void)({ Value t19136 = element(b_12427, i_12438); ({ const Value t19135 = get(a2_12437, NM(85), SITE(12372)); set(t19136, NM(85), t19135, SITE(12373)); t19135; }); });
return undefined;
}
// leap 31153
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12529 = c[0]; Value a2_12530 = c[1]; Value x_12531 = c[2]; Value t19710 = c[3]; if (t19710.undef()) t19710 = Value(0.3); Value high4_12532 = t19710; 
double d_12533 = (less(x_12531, get(a2_12530, NM(0), SITE(12762)), 1) ? 1.0 : (-1.0));
(void)({ const double t19711 = d_12533; set(a2_12530, NM(85), Value(t19711), SITE(12763)); t19711; });
while ((((num(x_12531) - num(get(a2_12530, NM(0), SITE(12764)))) * d_12533) > 0.05)) {
{
{ double n3_12538 = 0.0;
for (; truthy(({ const bool t19716 = (n3_12538 < 600.0); !t19716 ? Value(t19716) : ({ const Value t19713 = get(S37_12529, NM(839), SITE(12765)); ({ const Value t19714[] = {({ Value t19715 = get(a2_12530, NM(0), SITE(12766)); add(t19715, Value((d_12533 * Jmin(1.8, (std::fabs((num(x_12531) - num(get(a2_12530, NM(0), SITE(12767))))) + 0.3))))); }), get(a2_12530, NM(74), SITE(12768)), get(a2_12530, NM(0), SITE(12769)), get(a2_12530, NM(74), SITE(12770))}; invoke(t19713, NM(909), SITE(12771), t19714, uint32_t(4)); }); }); })); (n3_12538 = (n3_12538 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_12534 = 0.0;
Value x02_12535 = get(a2_12530, NM(0), SITE(12772)); double w_12536 = Jmin(1.5, std::fabs((num(x_12531) - num(x02_12535)))); double T4_12537 = (2.0 * std::sqrt(((2.0 * num(high4_12532)) / 1.62)));
(void)({ const Value t19717 = TX(931); set(a2_12530, NM(84), t19717, SITE(12773)); t19717; });
while ((t_12534 < 1.0)) {
{
(void)(t_12534 = Jmin(1.0, ({ double t19718 = t_12534; (t19718 + (num((co_await Rest{undefined})) / T4_12537)); })));
(void)({ const Value t19719 = add(x02_12535, Value(((d_12533 * w_12536) * t_12534))); set(a2_12530, NM(0), t19719, SITE(12774)); t19719; });
(void)({ const double t19722 = ({ double t19721 = ({ double t19720 = (4.0 * num(high4_12532)); (t19720 * t_12534); }); (t19721 * (1.0 - t_12534)); }); set(a2_12530, NM(603), Value(t19722), SITE(12775)); t19722; });
}
}
(void)({ const double t19723 = 0.0; set(a2_12530, NM(603), Value(t19723), SITE(12776)); t19723; });
(void)({ const Value t19724 = TX(48); set(a2_12530, NM(84), t19724, SITE(12777)); t19724; });
(void)(co_await Each{({ const Value t19725 = S37_12529; ({ const Value t19726[] = {Value(0.14)}; invoke(t19725, NM(822), SITE(12778), t19726, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31382
Value w1272(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12615 = c[0]; 
return ({ const Value t20241 = a2_12615; ({ const Value t20242[] = {Value((-1.0)), G.slow_932}; invoke(t20241, NM(892), SITE(13092), t20242, uint32_t(2)); }); });
}
// function 33050
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12838 = c[0]; 
Value l_12839 = ({ const Value t21625[] = {S37_12838, listed({TX(653), TX(867), TX(660)}), Value(3.0), TX(35), Value(1.2)}; call(G.group4_949, undefined, t21625, uint32_t(5)); });
(void)(co_await Each{({ const Value t21626 = S37_12838; ({ Arr* t21627 = array(1); spread(t21627, ({ const Value t21628 = l_12839; ({ const Value t21629[] = {Value(function(w1337, "", 2, {S37_12838}, 2))}; invoke(t21628, NM(41), SITE(13973), t21629, uint32_t(1)); }); })); const Value t21627r = invoke(t21626, NM(232), SITE(13974), t21627->a, uint32_t(t21627->n)); keep(t21627); t21627r; }); })});
(void)(co_await Each{({ const Value t21630 = element(l_12839, 0.0); ({ const Value t21631[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21630, NM(890), SITE(13975), t21631, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21632 = S37_12838; ({ Arr* t21633 = array(1); spread(t21633, ({ const Value t21634 = l_12839; ({ const Value t21635[] = {Value(function(w1338, "", 1, {}, 2))}; invoke(t21634, NM(41), SITE(13976), t21635, uint32_t(1)); }); })); const Value t21633r = invoke(t21632, NM(232), SITE(13977), t21633->a, uint32_t(t21633->n)); keep(t21633); t21633r; }); })});
(void)(co_await Each{({ const Value t21636 = S37_12838; ({ const Value t21637[] = {({ const Value t21638 = element(l_12839, 0.0); ({ const Value t21639[] = {TX(452), Value(3.0)}; invoke(t21638, NM(890), SITE(13978), t21639, uint32_t(2)); }); }), ({ const Value t21640 = element(l_12839, 1.0); ({ const Value t21641[] = {TX(603), Value(5.0), made(SHAPE(92), {TX(607)})}; invoke(t21640, NM(890), SITE(13979), t21641, uint32_t(3)); }); }), ({ const Value t21642 = element(l_12839, 2.0); ({ const Value t21643[] = {TX(773), Value(3.0)}; invoke(t21642, NM(890), SITE(13980), t21643, uint32_t(2)); }); })}; invoke(t21636, NM(232), SITE(13981), t21637, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21644 = S37_12838; ({ Arr* t21645 = array(1); spread(t21645, ({ const Value t21646 = l_12839; ({ const Value t21647[] = {Value(function(w1339, "", 1, {}, 2))}; invoke(t21646, NM(41), SITE(13982), t21647, uint32_t(1)); }); })); const Value t21645r = invoke(t21644, NM(232), SITE(13983), t21645->a, uint32_t(t21645->n)); keep(t21645); t21645r; }); })});
(void)(co_await Each{({ const Value t21648[] = {S37_12838, element(l_12839, 0.0), element(l_12839, 1.0), Value(9.0)}; call(G.chat_5348, undefined, t21648, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21649 = S37_12838; ({ Arr* t21650 = array(1); spread(t21650, ({ const Value t21651 = l_12839; ({ const Value t21652[] = {Value(function(w1340, "", 1, {}, 2))}; invoke(t21651, NM(41), SITE(13984), t21652, uint32_t(1)); }); })); const Value t21650r = invoke(t21649, NM(232), SITE(13985), t21650->a, uint32_t(t21650->n)); keep(t21650); t21650r; }); })});
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 33398
Value f1395(Value t_12989, Value x2_12990, Value z2_12991) { 
return (less(z2_12991, Value(25.42), 1) ? listed({listed({add(t_12989, Value((less(x2_12990, t_12989, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_12989, Value((less(x2_12990, t_12989, 0) ? (-2.12) : 2.12))), z2_12991})}) : listed({listed({x2_12990, Value(24.3)})}));
}
// function 37592
Value w1469(const Call& c) { (void)c;     Value f3_13600 = c[0]; 
return Value(equal(get(f3_13600, NM(9), SITE(15631)), TX(1337)));
}
// pic2 37679
Value f1472(Value q2_13650, double W6_13529, double H5_13530) { 
Value c2_13651 = ({ const Value t23809 = global(NM(30), SITE(15632)); ({ const Value t23810[] = {TX(303)}; invoke(t23809, NM(591), SITE(15633), t23810, uint32_t(1)); }); });
(void)({ const double t23811 = W6_13529; set(c2_13651, NM(51), Value(t23811), SITE(15634)); t23811; });
(void)({ const double t23812 = H5_13530; set(c2_13651, NM(338), Value(t23812), SITE(15635)); t23812; });
(void)({ const Value t23815 = ({ const Value t23813 = c2_13651; ({ const Value t23814[] = {TX(304)}; invoke(t23813, NM(592), SITE(15636), t23814, uint32_t(1)); }); }); ({ const Value t23816[] = {q2_13650, Value(0.0), Value(0.0)}; invoke(t23815, NM(595), SITE(15637), t23816, uint32_t(3)); }); });
return c2_13651;
}
// ink 38127
Value f1478(Value v_13731) { 
return glue({TX(1355), v_13731, TX(74)});
}
// function 42680
Value w1637(const Call& c) { Globals& G = *now_; (void)c;   const double side7_14696 = num(c.fn->held_()[0]); const double see3_14697 = num(c.fn->held_()[1]); const Value c2_14664 = c.fn->held_()[2]; const Value css11_14665 = c.fn->held_()[3]; const Value mixc12_14666 = c.fn->held_()[4]; const Value col_14679 = c.fn->held_()[5];  Value l_14784 = c[0]; Value o2_14785 = c[1]; 
double lit6_14786 = ({ double t26891 = ((side7_14696 * (truthy(o2_14785) ? 1.0 : (-1.0))) * 0.7); (t26891 + (truthy(o2_14785) ? (-0.55) : 0.45)); }); double al_14787 = ((std::fabs(lit6_14786) * 0.19) * see3_14697);
if (((al_14787 < 0.01) || !truthy(lengthOf(l_14784, SITE(17766))))) {
return undefined;
}
(void)({ const Value t26892 = c2_14664; invoke(t26892, NM(132), SITE(17767), nullptr, uint32_t(0)); });
for (Walk t26893(l_14784); t26893.next();) { Value p_14788 = t26893.now();
{
(void)f1630(p_14788, c2_14664);
(void)({ const Value t26894 = c2_14664; invoke(t26894, NM(137), SITE(17768), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26898 = ({ const Value t26895[] = {((lit6_14786 > 0.0) ? ({ const Value t26896[] = {col_14679, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc12_14666, undefined, t26896, uint32_t(3)); }) : ({ const Value t26897[] = {col_14679, G.BLACK5_1132, Value(0.5)}; call(mixc12_14666, undefined, t26897, uint32_t(3)); })), Value(Jmin(0.5, (al_14787 * 1.5)))}; call(css11_14665, undefined, t26895, uint32_t(2)); }); set(c2_14664, NM(49), t26898, SITE(17769)); t26898; });
(void)({ const Value t26899 = c2_14664; invoke(t26899, NM(134), SITE(17770), nullptr, uint32_t(0)); });
return undefined;
}
// function 42713
Value w1641(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const double line8_14814 = num(c.fn->held_()[1]); const Value S37_14813 = c.fn->held_()[2];  Value X_14817 = c[0]; Value t_14818 = c[1]; Value i_14819 = c[2]; 
double r_14820 = (0.05 + (0.17 * Jpow(num(({ const Value t26923[] = {sd_14685, Value(1032.0), i_14819}; call(G.hash_29, undefined, t26923, uint32_t(3)); })), 2.2))); double v_14821 = ({ double t26926 = (line8_14814 + (0.5 * num(({ const Value t26924[] = {sd_14685, Value(1010.0), Value((num(X_14817) / 13.0))}; call(G.noise_30, undefined, t26924, uint32_t(3)); })))); (t26926 + ((num(({ const Value t26925[] = {sd_14685, Value(1033.0), i_14819}; call(G.hash_29, undefined, t26925, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_14821 < (num(t_14818) - 0.6))) {
(void)({ const Value t26927 = S37_14813; ({ const Value t26928[] = {listed({X_14817, Value(v_14821), Value(r_14820), i_14819})}; invoke(t26927, NM(5), SITE(17778), t26928, uint32_t(1)); }); });
}
return undefined;
}
// function 43643
Value w1671(const Call& c) { (void)c;     Value q2_15078 = c[0]; 
return Value(!equal(get(get(q2_15078, NM(107), SITE(18114)), NM(9), SITE(18115)), TX(5)));
}
// function 45845
Value w1801(const Call& c) { (void)c;   const Value z_16301 = c.fn->held_()[0]; const Value f3_16194 = c.fn->held_()[1]; const Value dz_16195 = c.fn->held_()[2]; const Value r_16296 = c.fn->held_()[3]; const double id_16320 = num(c.fn->held_()[4]); const double seed2_16321 = num(c.fn->held_()[5]); const Value stay_16208 = c.fn->held_()[6]; const Value X_16318 = c.fn->held_()[7]; const double m3_16302 = num(c.fn->held_()[8]); const Value carX_16201 = c.fn->held_()[9]; const double at11_16315 = num(c.fn->held_()[10]); const double dr_16306 = num(c.fn->held_()[11]); const Value s2_16196 = c.fn->held_()[12]; const double come_16319 = num(c.fn->held_()[13]); const Value yh_16193 = c.fn->held_()[14]; const Value box10_16190 = c.fn->held_()[15]; const double soon2_16213 = num(c.fn->held_()[16]); const Value right_16191 = c.fn->held_()[17]; const Value here3_16199 = c.fn->held_()[18]; const double clear_16206 = num(c.fn->held_()[19]); const Value L2_16189 = c.fn->held_()[20]; const Value H5_16202 = c.fn->held_()[21]; const Value K_16187 = c.fn->held_()[22]; const Value cx_16204 = c.fn->held_()[23]; const Value rain2_16207 = c.fn->held_()[24]; Box* SPOT2_16222 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_16217 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16198 = c.fn->held_()[27]; const Value c2_16188 = c.fn->held_()[28];  Value q2_16338 = c[0]; Value n3_16339 = c[1]; 
if (less(element(q2_16338, 2.0), Value(0.0), 1)) {
(void)f1800(q2_16338, n3_16339, z_16301, f3_16194, dz_16195, r_16296, id_16320, seed2_16321, stay_16208, X_16318, m3_16302, carX_16201, at11_16315, dr_16306, s2_16196, come_16319, yh_16193, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, rain2_16207, SPOT2_16222, drawn_16217, time_16198, c2_16188);
}
return undefined;
}
// drawRoad 49872
Value f1872(Value c2_17093_p, Value box10_17094, Value world_17095, Value st4_17096) { Globals& G = *now_; Box* c2_17093 = box(c2_17093_p); Box* rests_17097 = box();
Box* w_17098 = box();
Box* mo_17100 = box();
Box* own8_17101 = box();
Box* vel_17102 = box();
Box* v_17103 = box();
Box* dz_17106 = box();
Box* RG_17107 = box();
Box* time_17108 = box();
Box* gone__17109 = box();
Box* turn4_17110 = box();
Box* land_17111 = box();
Box* len_17112 = box();
Box* k_17113 = box();
Box* f3_17114 = box();
Box* s2_17116 = box();
Box* here3_17117 = box();
Box* eye3_17118 = box();
Box* H0_17119 = box();
Box* carX_17120 = box();
Box* yh_17122 = box();
Box* bot_17123 = box();
Box* right_17124 = box();
Box* PX_17125 = box();
Box* PY_17126 = box();
Box* view10_17127 = box();
Box* sky2_17128 = box();
Box* sunEl_17129 = box();
Box* sunD_17130 = box();
Box* sunX_17131 = box();
Box* facing_17133 = box();
Box* doy_17135 = box();
Box* autumn2_17136 = box();
Box* bare6_17137 = box();
Box* snow2_17138 = box();
Box* white2_17140 = box();
Box* ra_17141 = box();
Box* rb_17142 = box();
Box* rt_17143 = box();
Box* L2_17146 = box();
Box* WX_17147 = box();
Box* SUN2_17148 = box();
Box* SOFT7_17149 = box();
Box* CASTS_17150 = box();
Box* ROW6_17151 = box();
Box* onGround_17152 = box();
Box* bore_17153 = box();
Box* need3_17154 = box();
Box* lampK_17156 = box();
Box* highK_17157 = box();
Box* stopK_17158 = box();
Box* lamps3_17159 = box();
Box* glare_17161 = box();
Box* hour_17162 = box();
Box* thick_17163 = box();
Box* win3_17166 = box();
Box* now3_17168 = box();
Box* LEAFS2_17171 = box();
Box* GOLDS_17172 = box();
Box* snowy7_17175 = box();
Box* frost_17176 = box();
Box* dry6_17177 = box();
Box* ground4_17179 = box();
Box* rock2_17180 = box();
Box* pale2_17181 = box();
Box* line8_17182 = box();
Box* airy2_17184 = box();
Box* tone3_17186 = box();
Box* smear_17187 = box();
Box* SP_17188 = box();
Box* dew_17189 = box();
Box* big3_17190 = box();
Box* note2_17191 = box();
Box* kit__17193 = box();
Box* keep4_17197 = box();
Box* water5_17202 = box();
Box* inTunnel_17203 = box();
Box* seaNow_17211 = box();
Box* FARS2_17216 = box();
Box* motor_17217 = box();
Box* X02_17221 = box();
Box* X12_17222 = box();
Box* near11_17229 = box();
Box* tunnels_17231 = box();
Box* stations_17232 = box();
Box* stop2_17233 = box();
Box* blocked_17235 = box();
Box* clearOf_17236 = box();
Box* Y_17245 = box();
Box* B8_17246 = box();
Box* hot3_17312 = box();
Box* T4_17322 = box();
Box* out7_17323 = box();
Box* zMe_17324 = box();
Box* me_17325 = box();
Box* carY_17336 = box();
Box* myX_17337 = box();
Box* pitch_17338 = box();
Box* across2_17255 = box();
Box* lives_17283 = box();
Box* looks_17286 = box();
Box* folk3_17287 = box();
Box* stroll2_17288 = box();
Box* animal_17289 = box();
Box* herd_17291 = box();
Box* dust2_17292 = box();
Box* blinkOn_17293 = box();
Box* along3_17294 = box();
Box* board9_17316 = box();
Box* ride4_17329 = box();
Box* veh_17331 = box();
Box* headlamp_17333 = box();
across2_17255->v = Value(function(w1892, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 0));
Value forest_17262 = Value(function(w1905, "forest", 6, {world_17095, Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(Y_17245), 0), Value(reinterpret_cast<uint64_t>(B8_17246), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(SP_17188), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(snowy7_17175), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 0));
Value fronts14_17271 = Value(function(w1925, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), world_17095, Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 0));
Value trees2_17273 = Value(function(w1931, "trees2", 2, {Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), world_17095, Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(blocked_17235), 0), st4_17096, Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(GOLDS_17172), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(SUN2_17148), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(onGround_17152), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(CASTS_17150), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17171), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(sunD_17130), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(ROW6_17151), 0), Value(reinterpret_cast<uint64_t>(snowy7_17175), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(tunnels_17231), 0), Value(reinterpret_cast<uint64_t>(stations_17232), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0)}, 0));
Value rested_17281 = Value(function(w1978, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0)}, 0));
lives_17283->v = Value(function(w1982, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(rests_17097), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17171), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), st4_17096, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(gone__17109), 0), Value(reinterpret_cast<uint64_t>(snowy7_17175), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0)}, 0));
looks_17286->v = Value(function(w1991, "looks", 1, {world_17095}, 0));
folk3_17287->v = Value(function(w1993, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 0));
stroll2_17288->v = Value(function(w1995, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 0));
animal_17289->v = Value(function(w1996, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), st4_17096, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 0));
herd_17291->v = Value(function(w2000, "herd", 2, {Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(note2_17191), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), st4_17096, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 0));
dust2_17292->v = Value(function(w2002, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096}, 0));
blinkOn_17293->v = Value(function(w2003, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_17108), 0)}, 0));
along3_17294->v = Value(function(w2004, "along3", 3, {}, 0));
Value rail2_17310 = Value(function(w2034, "rail2", 6, {Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 0));
Value posts3_17314 = Value(function(w2046, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), world_17095, Value(reinterpret_cast<uint64_t>(blocked_17235), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(stop2_17233), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(hot3_17312), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(tunnels_17231), 0), Value(reinterpret_cast<uint64_t>(stations_17232), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(highK_17157), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 0));
board9_17316->v = Value(function(w2050, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 0));
Value laneTxt_17317 = Value(function(w2051, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 0));
Value sign4_17318 = Value(function(w2052, "sign4", 2, {world_17095, Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(board9_17316), 0), st4_17096, Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 0));
ride4_17329->v = Value(function(w2065, "ride4", 2, {world_17095, Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(bore_17153), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(onGround_17152), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), Value(reinterpret_cast<uint64_t>(eye3_17118), 0), Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(rests_17097), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0)}, 0));
veh_17331->v = Value(function(w2067, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(rests_17097), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), world_17095, Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 0));
headlamp_17333->v = Value(function(w2080, "headlamp", 8, {world_17095, Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 0));
Value self2_17339 = Value(function(w2082, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(highK_17157), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(zMe_17324), 0), world_17095, Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(me_17325), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(myX_17337), 0), Value(reinterpret_cast<uint64_t>(carY_17336), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(stopK_17158), 0), Value(reinterpret_cast<uint64_t>(WX_17147), 0), st4_17096, Value(reinterpret_cast<uint64_t>(T4_17322), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(pitch_17338), 0), Value(reinterpret_cast<uint64_t>(out7_17323), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(bore_17153), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(onGround_17152), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), Value(reinterpret_cast<uint64_t>(eye3_17118), 0)}, 0));
const Value t30626 = box10_17094; needObject(t30626); w_17098->v = get(t30626, NM(32), SITE(19809)); Value h4_17099 = get(t30626, NM(155), SITE(19810)); mo_17100->v = (truthy(({ Value t30628; t30628 = ({ const Value t30629 = get(st4_17096, NM(1302), SITE(19812)); if (t30629.none()) goto L30627; get(t30629, NM(171), SITE(19813)); }); L30627: t30628; })) ? get(st4_17096, NM(1302), SITE(19811)) : null); own8_17101->v = get(st4_17096, NM(81), SITE(19814)); vel_17102->v = ({ const Value t30630 = get(st4_17096, NM(141), SITE(19815)); truthy(t30630) ? t30630 : Value(0.0); }); v_17103->v = Value(std::fabs(num(vel_17102->v))); Value off3_17104 = ({ const Value t30631 = get(st4_17096, NM(820), SITE(19816)); truthy(t30631) ? t30631 : Value(0.0); }); Value nearer_17105 = ({ const Value t30632 = get(st4_17096, NM(173), SITE(19817)); truthy(t30632) ? t30632 : Value(0.0); }); dz_17106->v = Value((num(add(off3_17104, (truthy(mo_17100->v) ? get(mo_17100->v, NM(508), SITE(19818)) : Value(0.0)))) - num(nearer_17105))); RG_17107->v = get(get(world_17095, NM(62), SITE(19819)), NM(365), SITE(19820)); time_17108->v = ({ const Value t30633 = get(st4_17096, NM(94), SITE(19821)); truthy(t30633) ? t30633 : Value(0.0); }); gone__17109->v = ({ const Value t30636 = ({ const Value t30635 = world_17095; Value t30634 = get(t30635, NM(896), SITE(19822)); if (!truthy(t30634)) { t30634 = construct(G.Gone_222, nullptr, uint32_t(0)); set(t30635, NM(896), t30634, SITE(19823)); } t30634; }); ({ const Value t30637[] = {({ const Value t30638 = get(st4_17096, NM(94), SITE(19824)); truthy(t30638) ? t30638 : Value(0.0); })}; invoke(t30636, NM(479), SITE(19825), t30637, uint32_t(1)); }); }); turn4_17110->v = Value(function(w2093, "turn4", 2, {Value(reinterpret_cast<uint64_t>(gone__17109), 0)}, 2)); land_17111->v = ({ const Value t30639 = global(NM(2), SITE(19826)); ({ const Value t30640[] = {({ const Value t30641[] = {world_17095}; call(G.landOf_1420, undefined, t30641, uint32_t(1)); }), made(SHAPE(333), {({ const Value t30642 = get(st4_17096, NM(94), SITE(19827)); truthy(t30642) ? t30642 : Value(0.0); })})}; invoke(t30639, NM(400), SITE(19828), t30640, uint32_t(2)); }); }); len_17112->v = ({ const Value t30643 = get(st4_17096, NM(11), SITE(19829)); truthy(t30643) ? t30643 : Value(4.5); }); k_17113->v = Value(({ Value t30649 = ({ const Value t30647 = get(st4_17096, NM(128), SITE(19830)); truthy(t30647) ? t30647 : Value(({ Value t30645 = ({ const Value t30644[] = {Value((num(w_17098->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp_25, undefined, t30644, uint32_t(3)); }); double t30646 = (num(h4_17099) / 11.5); Jmin(Jmin(num(t30645), t30646), ((num(w_17098->v) * 0.5) / num(len_17112->v))); })); }); (num(t30649) * num(({ const Value t30648 = get(st4_17096, NM(1303), SITE(19831)); truthy(t30648) ? t30648 : Value(1.0); }))); })); f3_17114->v = Value((num(k_17113->v) * num(G.D4_1379))); double aim2_17115 = (num(({ Value t30650 = G.D4_1379; add(t30650, (truthy(mo_17100->v) ? get(mo_17100->v, NM(508), SITE(19832)) : Value(0.0))); })) - num(nearer_17105)); s2_17116->v = ({ double t30657 = ({ double t30655 = (num(own8_17101->v) - num((truthy(mo_17100->v) ? ({ Value t30653 = ({ const Value t30651 = mo_17100->v; ({ const Value t30652[] = {w_17098->v, Value((num(f3_17114->v) / aim2_17115))}; invoke(t30651, NM(1304), SITE(19833), t30652, uint32_t(2)); }); }); add(t30653, Value((num(get(mo_17100->v, NM(193), SITE(19834))) / num(k_17113->v)))); }) : Value(0.0)))); (t30655 + ((((0.5 - num(({ const Value t30654 = get(st4_17096, NM(6), SITE(19835)); truthy(t30654) ? t30654 : Value(0.34); }))) * num(w_17098->v)) * aim2_17115) / num(f3_17114->v))); }); add(Value(t30657), ({ const Value t30656 = get(st4_17096, NM(351), SITE(19836)); truthy(t30656) ? t30656 : Value(0.0); })); });
here3_17117->v = ({ const Value t30658 = world_17095; ({ const Value t30659[] = {own8_17101->v, get(st4_17096, NM(93), SITE(19837))}; invoke(t30658, NM(6), SITE(19838), t30659, uint32_t(2)); }); }); eye3_17118->v = ({ const Value t30663 = ({ Value t30661; t30661 = ({ const Value t30662 = get(get(world_17095, NM(62), SITE(19839)), NM(1305), SITE(19840)); if (t30662.none()) goto L30660; get(t30662, NM(772), SITE(19841)); }); L30660: t30661; }); truthy(t30663) ? t30663 : get(G.CAM_1377, NM(772), SITE(19842)); }); H0_17119->v = ({ Value t30664 = add(get(here3_17117->v, NM(338), SITE(19843)), eye3_17118->v); add(t30664, Value((truthy(mo_17100->v) ? (num(get(mo_17100->v, NM(194), SITE(19844))) / num(k_17113->v)) : 0.0))); }); carX_17120->v = ({ Value t30667 = ({ Value t30665 = get(box10_17094, NM(0), SITE(19845)); add(t30665, Value((num(w_17098->v) / 2.0))); }); add(t30667, ({ const Value t30666 = get(st4_17096, NM(707), SITE(19846)); truthy(t30666) ? t30666 : Value(0.0); })); }); Value roadY_17121 = ({ Value t30673 = get(box10_17094, NM(33), SITE(19847)); add(t30673, Value((num(h4_17099) * num(({ const Value t30672 = ({ const Value t30671 = get(st4_17096, NM(423), SITE(19848)); truthy(t30671) ? t30671 : ({ Value t30669; t30669 = ({ const Value t30670 = get(get(world_17095, NM(62), SITE(19849)), NM(1305), SITE(19850)); if (t30670.none()) goto L30668; get(t30670, NM(423), SITE(19851)); }); L30668: t30669; }); }); truthy(t30672) ? t30672 : Value(0.8); }))))); }); yh_17122->v = Value((num(roadY_17121) - (num(k_17113->v) * num(eye3_17118->v)))); bot_17123->v = add(get(box10_17094, NM(33), SITE(19852)), h4_17099); right_17124->v = add(get(box10_17094, NM(0), SITE(19853)), w_17098->v);
PX_17125->v = Value(function(w2094, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0)}, 2)); PY_17126->v = Value(function(w2095, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0)}, 2)); view10_17127->v = ({ const Value t30676 = get(st4_17096, NM(288), SITE(19854)); !t30676.none() ? t30676 : Value((num(({ const Value t30674 = world_17095; ({ const Value t30675[] = {s2_17116->v}; invoke(t30674, NM(384), SITE(19855), t30675, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_17128->v = ({ const Value t30678 = (({ Value t30677 = get(st4_17096, NM(288), SITE(19856)); equal(t30677, ({ 0.0; undefined; })); }) ? G.swing_1363 : G.real_1364); ({ const Value t30679[] = {({ const Value t30680 = world_17095; ({ const Value t30681[] = {get(st4_17096, NM(93), SITE(19857))}; invoke(t30680, NM(287), SITE(19858), t30681, uint32_t(1)); }); }), view10_17127->v}; call(t30678, undefined, t30679, uint32_t(2)); }); }); sunEl_17129->v = Value(({ Value t30682 = get(get(sky2_17128->v, NM(222), SITE(19859)), NM(290), SITE(19860)); (num(t30682) / G.RAD7_1376); }));
sunD_17130->v = ({ const Value t30683 = Value(function(w2096, "", 1, {}, 2)); ({ const Value t30684[] = {Value((num(get(get(sky2_17128->v, NM(222), SITE(19861)), NM(293), SITE(19862))) - num(view10_17127->v)))}; call(t30683, undefined, t30684, uint32_t(1)); }); }); sunX_17131->v = ({ Value t30687 = ({ Value t30685 = get(box10_17094, NM(0), SITE(19863)); add(t30685, Value((num(w_17098->v) / 2.0))); }); add(t30687, Value((num(f3_17114->v) * num((truthy(get(st4_17096, NM(40), SITE(19864))) ? sunD_17130->v : Value(std::tan(num(({ const Value t30686[] = {sunD_17130->v, Value((-1.35)), Value(1.35)}; call(G.clamp_25, undefined, t30686, uint32_t(3)); }))))))))); }); facing_17133->v = Value((1.0 - num(({ const Value t30688[] = {Value(std::fabs(num(sunD_17130->v))), Value(0.9), Value(1.35)}; call(G.ease_28, undefined, t30688, uint32_t(3)); }))));
doy_17135->v = Value(Jmod(num(({ Value t30689 = get(world_17095, NM(320), SITE(19865)); add(t30689, Value((num(get(st4_17096, NM(93), SITE(19866))) / 24.0))); })), 365.0)); autumn2_17136->v = Value((truthy(get(get(world_17095, NM(62), SITE(19867)), NM(1306), SITE(19868))) ? 0.0 : ({ Value t30692 = ({ const Value t30690[] = {doy_17135->v, Value(262.0), Value(290.0)}; call(G.ease_28, undefined, t30690, uint32_t(3)); }); (num(t30692) * (1.0 - num(({ const Value t30691[] = {doy_17135->v, Value(318.0), Value(335.0)}; call(G.ease_28, undefined, t30691, uint32_t(3)); })))); }))); bare6_17137->v = Value((truthy(get(get(world_17095, NM(62), SITE(19869)), NM(1306), SITE(19870))) ? 0.0 : ({ Value t30695 = ({ const Value t30693[] = {doy_17135->v, Value(318.0), Value(338.0)}; call(G.ease_28, undefined, t30693, uint32_t(3)); }); Jmax(num(t30695), (1.0 - num(({ const Value t30694[] = {doy_17135->v, Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t30694, uint32_t(3)); })))); })));
snow2_17138->v = (truthy(get(get(world_17095, NM(62), SITE(19875)), NM(201), SITE(19876))) ? ({ const Value t30696 = get(world_17095, NM(62), SITE(19871)); ({ const Value t30697[] = {doy_17135->v}; invoke(t30696, NM(201), SITE(19872), t30697, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(({ double t30699 = ((num(({ Value t30698 = get(world_17095, NM(320), SITE(19873)); add(t30698, Value((num(get(st4_17096, NM(93), SITE(19874))) / 24.0))); })) - 205.0) / 365.0); (t30699 * G.TAU30_1375); })))))); double cap3_17139 = Jmin(num(snow2_17138->v), num(({ const Value t30700 = get(get(world_17095, NM(62), SITE(19877)), NM(576), SITE(19878)); truthy(t30700) ? t30700 : Value(9000000000.0); }))); white2_17140->v = Value(({ Value t30706 = ({ const Value t30701[] = {get(here3_17117->v, NM(338), SITE(19879)), Value((num(snow2_17138->v) - 160.0)), add(snow2_17138->v, Value(120.0))}; call(G.ease_28, undefined, t30701, uint32_t(3)); }); Jmax(num(t30706), num(({ const Value t30705 = get(here3_17117->v, NM(816), SITE(19880)); !t30705.none() ? t30705 : Value(({ Value t30704 = ({ const Value t30702[] = {get(here3_17117->v, NM(69), SITE(19881)), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t30702, uint32_t(3)); }); (num(t30704) * num(({ const Value t30703[] = {Value((1.6 - num(get(here3_17117->v, NM(70), SITE(19882))))), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t30703, uint32_t(3)); }))); })); }))); }));
const Value t30709 = listOf(({ const Value t30707 = world_17095; ({ const Value t30708[] = {s2_17116->v}; invoke(t30707, NM(373), SITE(19883), t30708, uint32_t(1)); }); })); ra_17141->v = element(t30709, 0.0); rb_17142->v = element(t30709, 1.0); rt_17143->v = element(t30709, 2.0); Value here__17144 = (truthy(get(here3_17117->v, NM(427), SITE(19894))) ? ({ const Value t30710 = world_17095; ({ const Value t30711[] = {(({ double t30712 = (num(own8_17101->v) - num(get(get(here3_17117->v, NM(427), SITE(19888)), NM(81), SITE(19889)))); (t30712 < (num(get(get(here3_17117->v, NM(427), SITE(19890)), NM(82), SITE(19891))) - num(own8_17101->v))); }) ? Value((num(get(get(here3_17117->v, NM(427), SITE(19884)), NM(81), SITE(19885))) - 1.0)) : add(get(get(here3_17117->v, NM(427), SITE(19886)), NM(82), SITE(19887)), Value(1.0))), get(st4_17096, NM(93), SITE(19892))}; invoke(t30710, NM(6), SITE(19893), t30711, uint32_t(2)); }); }) : here3_17117->v);
L2_17146->v = ({ const Value t30713 = get(land_17111->v, NM(217), SITE(19895)); ({ const Value t30714[] = {made(SHAPE(334), {get(st4_17096, NM(40), SITE(19896)), sunEl_17129->v, ({ const Value t30715 = Value(function(w2100, "", 1, {}, 2)); ({ const Value t30716[] = {Value((num(get(get(sky2_17128->v, NM(222), SITE(19897)), NM(293), SITE(19898))) - num(view10_17127->v)))}; call(t30715, undefined, t30716, uint32_t(1)); }); }), ({ const Value t30717[] = {sky2_17128->v}; call(G.halfOf2_1365, undefined, t30717, uint32_t(1)); }), Value((less(get(get(sky2_17128->v, NM(291), SITE(19903)), NM(290), SITE(19904)), Value(0.0), 1) ? ({ Value t30719 = get(get(sky2_17128->v, NM(291), SITE(19899)), NM(180), SITE(19900)); (num(t30719) * num(({ const Value t30718[] = {get(get(sky2_17128->v, NM(291), SITE(19901)), NM(290), SITE(19902)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t30718, uint32_t(3)); }))); }) : 0.0)), get(st4_17096, NM(93), SITE(19905)), get(world_17095, NM(72), SITE(19906)), Value(({ Value t30725 = get(here__17144, NM(159), SITE(19907)); (num(t30725) * (1.0 - (0.5 * num(({ const Value t30720[] = {({ Value t30722; t30722 = ({ const Value t30724 = get(({ const Value t30723[] = {world_17095}; call(G.heavenOf_1258, undefined, t30723, uint32_t(1)); }), NM(65), SITE(19908)); if (t30724.none()) goto L30721; get(t30724, NM(100), SITE(19909)); }); L30721: t30722; })}; call(G.openOf_1229, undefined, t30720, uint32_t(1)); }))))); })), get(here__17144, NM(337), SITE(19910)), get(here__17144, NM(69), SITE(19911)), get(here__17144, NM(163), SITE(19912)), get(here__17144, NM(463), SITE(19913)), get(here__17144, NM(157), SITE(19914)), get(here__17144, NM(158), SITE(19915)), get(here__17144, NM(267), SITE(19916)), ({ const Value t30726[] = {here__17144}; call(G.heavyOf_1302, undefined, t30726, uint32_t(1)); }), (({ Value t30729 = get(here__17144, NM(1260), SITE(19919)); equal(t30729, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t30727[] = {Value(({ double t30728 = (num(get(here__17144, NM(1260), SITE(19917))) * 0.8); (t30728 + (num(get(here__17144, NM(1307), SITE(19918))) * 0.6)); }))}; call(G.clamp_25, undefined, t30727, uint32_t(1)); })), get(here__17144, NM(856), SITE(19920)), ({ const Value t30730[] = {world_17095, s2_17116->v, get(st4_17096, NM(93), SITE(19921)), Value((num(get(get(sky2_17128->v, NM(222), SITE(19922)), NM(293), SITE(19923))) - num(view10_17127->v))), sunEl_17129->v, here__17144}; call(G.spotOf_1418, undefined, t30730, uint32_t(6)); }), white2_17140->v, f2099(TX(97), RG_17107, ra_17141, rt_17143, rb_17142), f2099(TX(1589), RG_17107, ra_17141, rt_17143, rb_17142), Value(((num(w_17098->v) / 2.0) / num(f3_17114->v))), Value(((num(yh_17122->v) - num(get(box10_17094, NM(33), SITE(19924)))) / num(f3_17114->v))), (truthy(get(get(world_17095, NM(62), SITE(19930)), NM(411), SITE(19931))) ? ({ const Value t30731 = get(world_17095, NM(62), SITE(19925)); ({ const Value t30732[] = {ra_17141->v, rb_17142->v, rt_17143->v, s2_17116->v, world_17095, get(st4_17096, NM(93), SITE(19926))}; invoke(t30731, NM(411), SITE(19927), t30732, uint32_t(6)); }); }) : get(get(world_17095, NM(62), SITE(19928)), NM(233), SITE(19929)))})}; invoke(t30713, NM(147), SITE(19932), t30714, uint32_t(1)); }); }); WX_17147->v = f1831(world_17095, here3_17117->v, L2_17146->v, time_17108->v, s2_17116->v);
SUN2_17148->v = ({ Value t30734 = get(L2_17146->v, NM(1004), SITE(19933)); f60(t30734, ({ const Value t30733[] = {Value(4.5), Value(7.5), get(L2_17146->v, NM(1288), SITE(19934))}; call(G.mix_26, undefined, t30733, uint32_t(3)); })); }); SOFT7_17149->v = f55(here__17144, Value((truthy(get(get(world_17095, NM(62), SITE(19935)), NM(1308), SITE(19936))) ? 1.0 : 0.0))); CASTS_17150->v = Value(array()); ROW6_17151->v = Value(object()); onGround_17152->v = Value(function(w2101, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_17111), 0), world_17095}, 2));
bore_17153->v = ({ const Value t30737 = ({ const Value t30735 = world_17095; ({ const Value t30736[] = {Value((num(own8_17101->v) - 40.0)), add(own8_17101->v, Value(4.0)), TX(42)}; invoke(t30735, NM(83), SITE(19937), t30736, uint32_t(3)); }); }); ({ const Value t30738[] = {Value(function(w2102, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17101), 0)}, 2)), Value(0.0)}; invoke(t30737, NM(473), SITE(19938), t30738, uint32_t(2)); }); }); need3_17154->v = Value(({ Value t30743 = ({ const Value t30739[] = {get(here3_17117->v, NM(69), SITE(19939)), Value(0.2), Value(0.38)}; call(G.ease_28, undefined, t30739, uint32_t(3)); }); Value t30744 = ({ const Value t30740[] = {get(L2_17146->v, NM(1154), SITE(19940)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t30740, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t30743), num(t30744)), num(({ const Value t30741[] = {({ const Value t30742 = get(here3_17117->v, NM(163), SITE(19941)); truthy(t30742) ? t30742 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_28, undefined, t30741, uint32_t(3)); }))), num(bore_17153->v)); })); double auto3_17155 = Jmax(num(({ const Value t30745[] = {get(L2_17146->v, NM(321), SITE(19942)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1348, undefined, t30745, uint32_t(5)); })), num(need3_17154->v)); lampK_17156->v = (truthy(({ const Value t30749 = get(st4_17096, NM(218), SITE(19947)); !truthy(t30749) ? t30749 : Value(({ Value t30748 = get(get(st4_17096, NM(218), SITE(19948)), NM(423), SITE(19949)); !equal(t30748, ({ 0.0; undefined; })); })); })) ? ({ const Value t30746[] = {get(get(st4_17096, NM(218), SITE(19943)), NM(423), SITE(19944))}; call(G.clamp_25, undefined, t30746, uint32_t(1)); }) : Value((({ Value t30747 = get(st4_17096, NM(26), SITE(19946)); equal(t30747, ({ 0.0; undefined; })); }) ? auto3_17155 : num(get(st4_17096, NM(26), SITE(19945)))))); highK_17157->v = ({ const Value t30750[] = {({ const Value t30754 = ({ Value t30752; t30752 = ({ const Value t30753 = get(st4_17096, NM(218), SITE(19950)); if (t30753.none()) goto L30751; get(t30753, NM(401), SITE(19951)); }); L30751: t30752; }); truthy(t30754) ? t30754 : Value(0.0); })}; call(G.clamp_25, undefined, t30750, uint32_t(1)); }); stopK_17158->v = ({ const Value t30755[] = {({ const Value t30759 = ({ Value t30757; t30757 = ({ const Value t30758 = get(st4_17096, NM(218), SITE(19952)); if (t30758.none()) goto L30756; get(t30758, NM(510), SITE(19953)); }); L30756: t30757; }); truthy(t30759) ? t30759 : Value(0.0); })}; call(G.clamp_25, undefined, t30755, uint32_t(1)); }); lamps3_17159->v = Value((less(lampK_17156->v, Value(0.02), 1) || less(highK_17157->v, Value(0.02), 1))); Value dim__17160 = ({ const Value t30762 = ({ const Value t30760 = world_17095; ({ const Value t30761[] = {Value((num(own8_17101->v) - 40.0)), add(own8_17101->v, Value(4.0)), TX(42)}; invoke(t30760, NM(83), SITE(19954), t30761, uint32_t(3)); }); }); ({ const Value t30763[] = {Value(function(w2103, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17101), 0)}, 2)), Value(0.0)}; invoke(t30762, NM(473), SITE(19955), t30763, uint32_t(2)); }); }); glare_17161->v = ({ const Value t30764[] = {get(L2_17146->v, NM(206), SITE(19956)), Value(Jmax(num(get(L2_17146->v, NM(206), SITE(19957))), 0.4)), Value((num(bore_17153->v) * num(dim__17160)))}; call(G.mix_26, undefined, t30764, uint32_t(3)); }); hour_17162->v = Value(Jmod((Jmod(num(get(st4_17096, NM(93), SITE(19958))), 24.0) + 24.0), 24.0)); thick_17163->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_17117->v, NM(157), SITE(19959))))) * 55.0)))); win3_17166->v = get(L2_17146->v, NM(231), SITE(19960));
(void)({ const Value t30765 = hour_17162->v; set(L2_17146->v, NM(68), t30765, SITE(19961)); t30765; });
Value rill_17167 = ({ const Value t30770 = ({ Value t30767; t30767 = ({ const Value t30769 = ({ const Value t30768 = get(element(RG_17107->v, ra_17141->v), NM(394), SITE(19962)); truthy(t30768) ? t30768 : get(element(RG_17107->v, rb_17142->v), NM(394), SITE(19963)); }); if (t30769.none()) goto L30766; get(t30769, NM(395), SITE(19964)); }); L30766: t30767; }); truthy(t30770) ? t30770 : Value(0.0); }); now3_17168->v = Value(function(w2106, "now3", 1, {Value(reinterpret_cast<uint64_t>(doy_17135), 0)}, 2)); LEAFS2_17171->v = (truthy(get(get(world_17095, NM(62), SITE(19969)), NM(1309), SITE(19970))) ? ({ const Value t30771 = get(world_17095, NM(62), SITE(19965)); ({ const Value t30772[] = {get(land_17111->v, NM(841), SITE(19966)), doy_17135->v}; invoke(t30771, NM(1309), SITE(19967), t30772, uint32_t(2)); }); }) : get(land_17111->v, NM(841), SITE(19968))); GOLDS_17172->v = get(land_17111->v, NM(864), SITE(19971)); Value MATS_17173 = get(land_17111->v, NM(197), SITE(19972)); Value SNOW_17174 = ({ const Value t30773 = listed({Value(204.0), Value(214.0), Value(223.0)}); ({ const Value t30774[] = {Value(function(w2109, "", 2, {Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2))}; invoke(t30773, NM(41), SITE(19973), t30774, uint32_t(1)); }); }); snowy7_17175->v = (less(white2_17140->v, Value(0.01), 1) ? ({ const Value t30775[] = {({ const Value t30776[] = {get(L2_17146->v, NM(62), SITE(19974)), SNOW_17174, Value(({ double t30777 = (0.22 + (0.16 * num(get(L2_17146->v, NM(291), SITE(19975))))); (t30777 + (0.62 * num(get(L2_17146->v, NM(223), SITE(19976))))); }))}; call(G.mixc_1313, undefined, t30776, uint32_t(3)); }), ({ const Value t30778[] = {get(L2_17146->v, NM(38), SITE(19977)), get(L2_17146->v, NM(238), SITE(19978)), Value(0.6)}; call(G.mixc_1313, undefined, t30778, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L2_17146->v, NM(223), SITE(19979))))))}; call(G.mixc_1313, undefined, t30775, uint32_t(3)); }) : null); frost_17176->v = Value(function(w2110, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_17175), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0)}, 2)); dry6_17177->v = Value(function(w2111, "dry6", 1, {world_17095, Value(reinterpret_cast<uint64_t>(bare6_17137), 0)}, 2));
Value hill_17178 = (truthy(({ const Value t30784 = get(element(RG_17107->v, ra_17141->v), NM(1310), SITE(19985)); truthy(t30784) ? t30784 : get(element(RG_17107->v, rb_17142->v), NM(1310), SITE(19986)); })) ? f2110(({ const Value t30779 = L2_17146->v; ({ const Value t30780[] = {({ const Value t30781[] = {f2106(({ const Value t30782 = get(element(RG_17107->v, ra_17141->v), NM(1310), SITE(19980)); truthy(t30782) ? t30782 : get(element(RG_17107->v, ra_17141->v), NM(336), SITE(19981)); }), doy_17135), f2106(({ const Value t30783 = get(element(RG_17107->v, rb_17142->v), NM(1310), SITE(19982)); truthy(t30783) ? t30783 : get(element(RG_17107->v, rb_17142->v), NM(336), SITE(19983)); }), doy_17135), rt_17143->v}; call(G.mixc_1313, undefined, t30781, uint32_t(3)); })}; invoke(t30779, NM(229), SITE(19984), t30780, uint32_t(1)); }); }), Value(0.7), snowy7_17175, white2_17140) : null); ground4_17179->v = f2110(({ const Value t30785 = L2_17146->v; ({ const Value t30786[] = {f2111(f2107(TX(1130), now3_17168, RG_17107, ra_17141, rb_17142, rt_17143, doy_17135), world_17095, bare6_17137)}; invoke(t30785, NM(229), SITE(19987), t30786, uint32_t(1)); }); }), Value(1.08), snowy7_17175, white2_17140); rock2_17180->v = f2110(({ const Value t30787 = L2_17146->v; ({ const Value t30788[] = {f2107(TX(1617), now3_17168, RG_17107, ra_17141, rb_17142, rt_17143, doy_17135)}; invoke(t30787, NM(229), SITE(19988), t30788, uint32_t(1)); }); }), Value(0.35), snowy7_17175, white2_17140); pale2_17181->v = ({ const Value t30789[] = {get(L2_17146->v, NM(195), SITE(19989)), G.WHITE8_1386, Value((0.12 * num(get(L2_17146->v, NM(223), SITE(19990)))))}; call(G.mixc_1313, undefined, t30789, uint32_t(3)); }); line8_17182->v = ({ const Value t30790[] = {({ const Value t30791[] = {ground4_17179->v, ({ const Value t30792 = L2_17146->v; ({ const Value t30793[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t30792, NM(229), SITE(19991), t30793, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1313, undefined, t30791, uint32_t(3)); }), G.BLACK6_1389, Value(0.5)}; call(G.mixc_1313, undefined, t30790, uint32_t(3)); }); Value line__17183 = (truthy(get(get(world_17095, NM(62), SITE(19992)), NM(1308), SITE(19993))) ? ({ const Value t30794[] = {line8_17182->v, pale2_17181->v, Value(0.42)}; call(G.mixc_1313, undefined, t30794, uint32_t(3)); }) : line8_17182->v);
airy2_17184->v = Value(function(w2112, "airy2", 1, {st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); tone3_17186->v = Value(function(w2114, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); smear_17187->v = Value((num(v_17103->v) * 0.03));
SP_17188->v = Value(G.STEP7_1381);
dew_17189->v = Value((truthy(get(here3_17117->v, NM(427), SITE(19995))) ? 0.0 : ({ double t30798 = (1.0 - num(f2099(TX(1618), RG_17107, ra_17141, rt_17143, rb_17142))); (t30798 * num(({ const Value t30795[] = {({ Value t30797 = f1858(made(SHAPE(335), {L2_17146->v, here3_17117->v, world_17095, st4_17096, RG_17107->v})); add(t30797, Value((0.8 * num(({ const Value t30796 = get(here3_17117->v, NM(1186), SITE(19994)); truthy(t30796) ? t30796 : Value(0.0); }))))); })}; call(G.clamp_25, undefined, t30795, uint32_t(1)); }))); })));
if (!truthy(get(st4_17096, NM(1311), SITE(19996)))) {
(void)({ const Value t30799 = land_17111->v; ({ const Value t30800[] = {f3_17114->v}; invoke(t30799, NM(128), SITE(19997), t30800, uint32_t(1)); }); });
}
(void)({ const Value t30801 = c2_17093->v; invoke(t30801, NM(54), SITE(19998), nullptr, uint32_t(0)); });
(void)({ const Value t30802 = c2_17093->v; invoke(t30802, NM(132), SITE(19999), nullptr, uint32_t(0)); });
(void)({ const Value t30803 = c2_17093->v; ({ const Value t30804[] = {get(box10_17094, NM(0), SITE(20000)), get(box10_17094, NM(33), SITE(20001)), w_17098->v, h4_17099}; invoke(t30803, NM(227), SITE(20002), t30804, uint32_t(4)); }); });
(void)({ const Value t30805 = c2_17093->v; invoke(t30805, NM(254), SITE(20003), nullptr, uint32_t(0)); });
(void)({ const Value t30806 = TX(70); set(c2_17093->v, NM(129), t30806, SITE(20004)); t30806; });
(void)({ const Value t30807 = TX(647); set(c2_17093->v, NM(130), t30807, SITE(20005)); t30807; });
big3_17190->v = Value(function(w2115, "big3", 3, {st4_17096, Value(reinterpret_cast<uint64_t>(f3_17114), 0)}, 2));
note2_17191->v = null; Value CLOD2_17192 = null; kit__17193->v = null;

Value STILL_17195 = (((!truthy(get(st4_17096, NM(1311), SITE(20008))) && !truthy(get(st4_17096, NM(259), SITE(20009)))) && !truthy(get(st4_17096, NM(1313), SITE(20010)))) ? ({ const Value t30809 = land_17111->v; Value t30808 = get(t30809, NM(1312), SITE(20006)); if (!truthy(t30808)) { t30808 = construct(G.Stills_1371, nullptr, uint32_t(0)); set(t30809, NM(1312), t30808, SITE(20007)); } t30808; }) : null);
if (truthy(STILL_17195)) {
{
Value q2_19105 = ({ const Value t30810 = c2_17093->v; invoke(t30810, NM(1291), SITE(20011), nullptr, uint32_t(0)); }); Value p_19106 = ({ const Value t30811 = L2_17146->v; ({ const Value t30812[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t30811, NM(229), SITE(20012), t30812, uint32_t(1)); }); });
(void)({ const Value t30813 = STILL_17195; ({ const Value t30814[] = {(less(({ Value t30821; t30821 = ({ const Value t30822 = q2_19105; if (t30822.none()) goto L30820; get(t30822, NM(100), SITE(20016)); }); L30820: t30821; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t30815 = get(global(NM(1080), SITE(20013)), NM(1081), SITE(20014)); truthy(t30815) ? t30815 : Value(1.0); })))) : ({ const Value t30819 = ({ Value t30817; t30817 = ({ const Value t30818 = q2_19105; if (t30818.none()) goto L30816; get(t30818, NM(100), SITE(20015)); }); L30816: t30817; }); truthy(t30819) ? t30819 : Value(1.0); })), ({ Arr* t30823 = array(12); spread(t30823, p_19106); spread(t30823, get(L2_17146->v, NM(62), SITE(20017))); spread(t30823, get(L2_17146->v, NM(238), SITE(20018))); spread(t30823, get(L2_17146->v, NM(305), SITE(20019))); t30823->push(Value((num(get(L2_17146->v, NM(179), SITE(20020))) * 200.0))); t30823->push(Value((num(get(L2_17146->v, NM(1288), SITE(20021))) * 120.0))); t30823->push(Value((num(({ const Value t30824 = get(L2_17146->v, NM(77), SITE(20022)); truthy(t30824) ? t30824 : Value(0.0); })) * 50.0))); t30823->push(Value((num(white2_17140->v) * 200.0))); t30823->push(Value((num(hour_17162->v) * 100.0))); t30823->push(Value((num(get(L2_17146->v, NM(206), SITE(20023))) * 60.0))); t30823->push(Value((num(({ const Value t30825 = get(L2_17146->v, NM(1314), SITE(20024)); truthy(t30825) ? t30825 : Value(0.0); })) * 100.0))); t30823->push(Value((({ double t30826 = (num(sunX_17131->v) - num(carX_17120->v)); (t30826 * num(get(L2_17146->v, NM(1288), SITE(20025)))); }) * 0.1))); Value{t30823}; })}; invoke(t30813, NM(1193), SITE(20026), t30814, uint32_t(2)); }); });
}
}
Value still__17196 = Value(function(w2117, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), st4_17096, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2));
keep4_17197->v = Value(function(w2127, "keep4", 7, {STILL_17195, Value(reinterpret_cast<uint64_t>(c2_17093), 0), still__17196, box10_17094, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2));
Value seaAt_17199 = Value(function(w2132, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_17111), 0), world_17095, Value(reinterpret_cast<uint64_t>(RG_17107), 0)}, 2));
Box* coasts_17200 = box(get(land_17111->v, NM(1315), SITE(20027)));
if ((!truthy(coasts_17200->v) || (std::fabs((num(get(coasts_17200->v, NM(81), SITE(20028))) - num(s2_17116->v))) > 6000.0))) {
{
double S03_19153 = (std::floor((num(s2_17116->v) / 150.0)) * 150.0); Value l_19154 = Value(array()); Value gaps_19155 = Value(array()); bool first3_19156 = f2131(Value((S03_19153 - 42000.0)), world_17095, RG_17107);
bool was_19157 = first3_19156;
{ double q2_19158 = (S03_19153 - 41850.0);
for (; (q2_19158 <= (S03_19153 + 42000.0)); (void)(q2_19158 = (q2_19158 + 150.0))) {
{
bool on13_19159 = f2131(Value(q2_19158), world_17095, RG_17107);
if (!(on13_19159 == was_19157)) {
{
double a2_19160 = (q2_19158 - 150.0); double b_19161 = q2_19158;
{ double i_19162 = 0.0;
for (; (i_19162 < 8.0); (i_19162 = (i_19162 + 1.0))) {
{
double m3_19163 = (({ double t30829 = a2_19160; (t30829 + b_19161); }) / 2.0);
if (({ bool t30830 = f2131(Value(m3_19163), world_17095, RG_17107); (t30830 == was_19157); })) { (void)(a2_19160 = m3_19163);
 } else { (void)(b_19161 = m3_19163);
 }
}
} }
if (truthy(({ const Value t30833 = ({ const bool t30831 = on13_19159; !t30831 ? Value(t30831) : lengthOf(l_19154, SITE(20029)); }); !truthy(t30833) ? t30833 : Value((({ double t30832 = b_19161; (t30832 - num(element(l_19154, (num(lengthOf(l_19154, SITE(20030))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t30834 = gaps_19155; ({ const Value t30835[] = {listed({Value((num(({ const Value t30836 = l_19154; invoke(t30836, NM(178), SITE(20031), nullptr, uint32_t(0)); })) - 2.0)), Value((b_19161 + 2.0))})}; invoke(t30834, NM(5), SITE(20032), t30835, uint32_t(1)); }); });
} else {
(void)({ const Value t30837 = l_19154; ({ const Value t30838[] = {Value(b_19161)}; invoke(t30837, NM(5), SITE(20033), t30838, uint32_t(1)); }); });
}
(void)(was_19157 = on13_19159);
}
}
}
} }
(void)(coasts_17200->v = ({ const Value t30839 = made(SHAPE(336), {s2_17116->v, l_19154, gaps_19155}); set(land_17111->v, NM(1315), t30839, SITE(20034)); t30839; }));
}
}

water5_17202->v = Value(false);
inTunnel_17203->v = ({ const Value t30842 = ({ const Value t30841 = ({ const bool t30840 = !equal(get(st4_17096, NM(259), SITE(20035)), TX(1251)); !t30840 ? Value(t30840) : get(here3_17117->v, NM(427), SITE(20036)); }); !truthy(t30841) ? t30841 : Value(((num(s2_17116->v) - num(get(get(here3_17117->v, NM(427), SITE(20037)), NM(81), SITE(20038)))) > 40.0)); }); !truthy(t30842) ? t30842 : Value(((num(get(get(here3_17117->v, NM(427), SITE(20039)), NM(82), SITE(20040))) - num(s2_17116->v)) > 50.0)); });
bool rowsOnly_17204 = equal(get(st4_17096, NM(259), SITE(20041)), TX(1619));
if (((!truthy(inTunnel_17203->v) && !truthy(get(st4_17096, NM(1311), SITE(20042)))) && !rowsOnly_17204)) {
{
Value g_19167 = undefined;
(void)({ Value t30845 = c2_17093->v; ({ const Value t30844 = ({ const Value t30843[] = {get(L2_17146->v, NM(238), SITE(20043))}; call(G.css_1312, undefined, t30843, uint32_t(1)); }); set(t30845, NM(49), t30844, SITE(20044)); t30844; }); });
(void)({ const Value t30846 = c2_17093->v; ({ const Value t30847[] = {get(box10_17094, NM(0), SITE(20045)), Value((num(yh_17122->v) - 1.0)), w_17098->v, Value(((num(bot_17123->v) - num(yh_17122->v)) + 1.0))}; invoke(t30846, NM(235), SITE(20046), t30847, uint32_t(4)); }); });
(void)({ Value t30848 = c2_17093->v; Value t30849 = get(box10_17094, NM(0), SITE(20047)); Value t30850 = get(box10_17094, NM(33), SITE(20048)); double t30851 = (num(yh_17122->v) - num(get(box10_17094, NM(33), SITE(20049)))); f1857(t30848, L2_17146->v, t30849, t30850, w_17098->v, t30851, Value(equal(get(st4_17096, NM(259), SITE(20050)), TX(1251)))); });
Value cx_19168 = ({ Value t30852 = get(box10_17094, NM(0), SITE(20051)); add(t30852, Value((num(w_17098->v) * 0.5))); }); Value turn5_19169 = Value(function(w2134, "turn5", 2, {Value(reinterpret_cast<uint64_t>(view10_17127), 0), st4_17096, Value(reinterpret_cast<uint64_t>(w_17098), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), cx_19168, Value(reinterpret_cast<uint64_t>(yh_17122), 0)}, 2));
Value space2_19170 = ({ const Value t30853 = get(L2_17146->v, NM(1314), SITE(20052)); truthy(t30853) ? t30853 : Value(0.0); }); Value faint_19171 = ({ const Value t30854[] = {({ const Value t30855[] = {L2_17146->v}; call(G.limitMag_1355, undefined, t30855, uint32_t(1)); }), Value(7.0), space2_19170}; call(G.mix_26, undefined, t30854, uint32_t(3)); }); double clear_19172 = ({ double t30863 = (num(space2_19170) * num(({ const Value t30856[] = {Value(1.5), Value(0.42), get(L2_17146->v, NM(223), SITE(20053))}; call(G.mix_26, undefined, t30856, uint32_t(3)); }))); Jmax(t30863, ({ double t30862 = ({ double t30860 = ({ double t30859 = ({ Value t30858 = get(L2_17146->v, NM(292), SITE(20054)); (num(t30858) * (1.0 - num(({ const Value t30857[] = {get(here3_17117->v, NM(159), SITE(20055)), Value(0.1), Value(0.95)}; call(G.ease_28, undefined, t30857, uint32_t(3)); })))); }); (t30859 * (1.0 - (0.6 * num(get(here3_17117->v, NM(337), SITE(20056)))))); }); (t30860 * (1.0 - (0.45 * num(get(L2_17146->v, NM(291), SITE(20057)))))); }); (t30862 * (1.0 - num(({ const Value t30861[] = {get(L2_17146->v, NM(1154), SITE(20058)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t30861, uint32_t(3)); })))); })); });
if ((clear_19172 > 0.01)) {
{
Value q2_19178 = ({ const Value t30865 = G.drawRoad_5452; Value t30864 = get(t30865, NM(287), SITE(20059)); if (!truthy(t30864)) { t30864 = made(SHAPE(337), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t30865, NM(287), t30864, SITE(20060)); } t30864; }); Value at11_19179 = listed({get(sky2_17128->v, NM(489), SITE(20061)), view10_17127->v, w_17098->v, ({ Value t30866 = get(box10_17094, NM(0), SITE(20062)); add(t30866, Value((num(yh_17122->v) * 10000.0))); })});
if (truthy(({ const Value t30867 = at11_19179; ({ const Value t30868[] = {Value(function(w2135, "", 2, {q2_19178}, 2))}; invoke(t30867, NM(8), SITE(20063), t30868, uint32_t(1)); }); }))) {
{
(void)({ const Value t30869 = at11_19179; set(q2_19178, NM(6), t30869, SITE(20064)); t30869; });
(void)({ const double t30870 = 0.0; set(get(q2_19178, NM(156), SITE(20065)), NM(7), Value(t30870), SITE(20066)); t30870; });
for (Walk t30871(G.STARS_1394); t30871.next();) { const Value t30872 = listOf(t30871.now()); Value ra2_19182 = element(t30872, 0.0); Value de_19183 = element(t30872, 1.0); Value mag_19184 = element(t30872, 2.0);
{
Value a2_19185 = ({ const Value t30873[] = {Value(({ Value t30875 = get(sky2_17128->v, NM(489), SITE(20067)); (num(t30875) - ({ double t30874 = (num(ra2_19182) * 15.0); (t30874 * G.RAD7_1376); })); })), Value((num(de_19183) * G.RAD7_1376)), get(world_17095, NM(367), SITE(20068))}; call(G.altaz_525, undefined, t30873, uint32_t(3)); });
if (less(get(a2_19185, NM(290), SITE(20069)), Value(0.02), 0)) {
continue;
}
Value p_19186 = ({ Value t30876 = get(a2_19185, NM(293), SITE(20070)); f2134(t30876, get(a2_19185, NM(290), SITE(20071)), view10_17127, st4_17096, w_17098, f3_17114, cx_19168, yh_17122); });
if (truthy(({ const Value t30881 = ({ const Value t30879 = ({ const Value t30878 = p_19186; !truthy(t30878) ? t30878 : Value(({ Value t30877 = element(p_19186, 0.0); less(t30877, get(box10_17094, NM(0), SITE(20072)), 1); })); }); !truthy(t30879) ? t30879 : Value(less(element(p_19186, 0.0), right_17124->v, 0)); }); !truthy(t30881) ? t30881 : Value(({ Value t30880 = element(p_19186, 1.0); less(t30880, get(box10_17094, NM(33), SITE(20073)), 1); })); }))) {
(void)({ const Value t30882 = get(q2_19178, NM(156), SITE(20074)); ({ const Value t30883[] = {listed({element(p_19186, 0.0), element(p_19186, 1.0), Value(({ Value t30886 = ({ const Value t30884[] = {Value((1.06 - (num(mag_19184) * 0.155)))}; call(G.clamp_25, undefined, t30884, uint32_t(1)); }); (num(t30886) * num(({ const Value t30885[] = {get(a2_19185, NM(290), SITE(20075)), Value(0.01), Value(0.16)}; call(G.ease_28, undefined, t30885, uint32_t(3)); }))); })), Value((less(mag_19184, Value(1.0), 0) ? 1.9 : (less(mag_19184, Value(2.3), 0) ? 1.5 : (less(mag_19184, Value(4.6), 0) ? 1.05 : 0.8)))), mag_19184})}; invoke(t30882, NM(5), SITE(20076), t30883, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30887 = TX(1620); set(c2_17093->v, NM(49), t30887, SITE(20077)); t30887; });
for (Walk t30888(get(q2_19178, NM(156), SITE(20078))); t30888.next();) { const Value t30889 = listOf(t30888.now()); Value X_19187 = element(t30889, 0.0); Value Y2_19188 = element(t30889, 1.0); Value b_19189 = element(t30889, 2.0); Value r_19190 = element(t30889, 3.0); Value mag_19191 = element(t30889, 4.0);
{
double a2_19192 = ({ double t30891 = (num(b_19189) * clear_19172); (t30891 * num(({ const Value t30890[] = {Value(((num(faint_19171) - num(mag_19191)) / 1.6))}; call(G.clamp_25, undefined, t30890, uint32_t(1)); }))); });
if ((a2_19192 < 0.02)) {
continue;
}
(void)({ const double t30892 = a2_19192; set(c2_17093->v, NM(151), Value(t30892), SITE(20079)); t30892; });
Value e_19193 = (truthy(space2_19170) ? Value((num(r_19190) * 1.25)) : r_19190);
(void)({ const Value t30893 = c2_17093->v; ({ const Value t30894[] = {Value((num(X_19187) - (num(e_19193) / 2.0))), Value((num(Y2_19188) - (num(e_19193) / 2.0))), e_19193, e_19193}; invoke(t30893, NM(235), SITE(20080), t30894, uint32_t(4)); }); });
}
}
(void)({ const double t30895 = 1.0; set(c2_17093->v, NM(151), Value(t30895), SITE(20081)); t30895; });
}
}

if (truthy(({ const bool t30896 = !truthy(get(get(world_17095, NM(62), SITE(20082)), NM(1308), SITE(20083))); !t30896 ? Value(t30896) : get(sky2_17128->v, NM(488), SITE(20084)); }))) {
for (Walk t30897(get(sky2_17128->v, NM(488), SITE(20085))); t30897.next();) { Value o_19213 = t30897.now();
{
if (less(get(o_19213, NM(290), SITE(20086)), Value(0.015), 0)) {
continue;
}
double a2_19214 = ({ double t30909 = ({ double t30907 = ({ double t30906 = ({ double t30904 = ({ double t30902 = (1.0 - (0.75 * num(({ const Value t30898[] = {sunEl_17129->v, Value((-4.0)), Value(6.0)}; call(G.ease_28, undefined, t30898, uint32_t(3)); })))); (t30902 * num(({ const Value t30899[] = {Value((({ Value t30901 = ({ const Value t30900[] = {L2_17146->v}; call(G.limitMag_1355, undefined, t30900, uint32_t(1)); }); (num(t30901) - num(get(o_19213, NM(491), SITE(20087)))); }) / 2.2))}; call(G.clamp_25, undefined, t30899, uint32_t(1)); }))); }); (t30904 * (1.0 - num(({ const Value t30903[] = {get(here3_17117->v, NM(159), SITE(20088)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t30903, uint32_t(3)); })))); }); (t30906 * (1.0 - num(({ const Value t30905[] = {get(L2_17146->v, NM(1154), SITE(20089)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t30905, uint32_t(3)); })))); }); (t30907 * (1.0 - (0.5 * num(get(here3_17117->v, NM(337), SITE(20090)))))); }); (t30909 * num(({ const Value t30908[] = {get(o_19213, NM(290), SITE(20091)), Value(0.015), Value(0.09)}; call(G.ease_28, undefined, t30908, uint32_t(3)); }))); });
if ((a2_19214 < 0.03)) {
continue;
}
Value p_19215 = ({ Value t30910 = get(o_19213, NM(293), SITE(20092)); f2134(t30910, get(o_19213, NM(290), SITE(20093)), view10_17127, st4_17096, w_17098, f3_17114, cx_19168, yh_17122); });
if ((((!truthy(p_19215) || ({ Value t30911 = element(p_19215, 0.0); less(t30911, get(box10_17094, NM(0), SITE(20094)), 0); })) || less(element(p_19215, 0.0), right_17124->v, 1)) || ({ Value t30912 = element(p_19215, 1.0); less(t30912, get(box10_17094, NM(33), SITE(20095)), 0); }))) {
continue;
}
Value r_19216 = ({ const Value t30913[] = {Value((1.5 - (0.22 * num(get(o_19213, NM(491), SITE(20096)))))), Value(0.9), Value(2.3)}; call(G.clamp_25, undefined, t30913, uint32_t(3)); });
if (less(get(o_19213, NM(491), SITE(20097)), Value((-1.5)), 0)) {
{
Value g2_19217 = ({ const Value t30914 = c2_17093->v; ({ const Value t30915[] = {element(p_19215, 0.0), element(p_19215, 1.0), Value(0.0), element(p_19215, 0.0), element(p_19215, 1.0), Value((num(r_19216) * 5.0))}; invoke(t30914, NM(236), SITE(20098), t30915, uint32_t(6)); }); });
(void)({ const Value t30916 = g2_19217; ({ const Value t30917[] = {Value(0.0), ({ const Value t30918[] = {get(o_19213, NM(199), SITE(20099)), Value((0.34 * a2_19214))}; call(G.css_1312, undefined, t30918, uint32_t(2)); })}; invoke(t30916, NM(226), SITE(20100), t30917, uint32_t(2)); }); });
(void)({ const Value t30919 = g2_19217; ({ const Value t30920[] = {Value(0.35), ({ const Value t30921[] = {get(o_19213, NM(199), SITE(20101)), Value((0.08 * a2_19214))}; call(G.css_1312, undefined, t30921, uint32_t(2)); })}; invoke(t30919, NM(226), SITE(20102), t30920, uint32_t(2)); }); });
(void)({ const Value t30922 = g2_19217; ({ const Value t30923[] = {Value(1.0), ({ const Value t30924[] = {get(o_19213, NM(199), SITE(20103)), Value(0.0)}; call(G.css_1312, undefined, t30924, uint32_t(2)); })}; invoke(t30922, NM(226), SITE(20104), t30923, uint32_t(2)); }); });
(void)({ const Value t30925 = g2_19217; set(c2_17093->v, NM(49), t30925, SITE(20105)); t30925; });
(void)({ const Value t30926 = c2_17093->v; ({ const Value t30927[] = {Value(({ Value t30928 = element(p_19215, 0.0); (num(t30928) - (num(r_19216) * 5.0)); })), Value(({ Value t30929 = element(p_19215, 1.0); (num(t30929) - (num(r_19216) * 5.0)); })), Value((num(r_19216) * 10.0)), Value((num(r_19216) * 10.0))}; invoke(t30926, NM(235), SITE(20106), t30927, uint32_t(4)); }); });
}
}
(void)({ Value t30932 = c2_17093->v; ({ const Value t30931 = ({ const Value t30930[] = {get(o_19213, NM(199), SITE(20107)), Value(a2_19214)}; call(G.css_1312, undefined, t30930, uint32_t(2)); }); set(t30932, NM(49), t30931, SITE(20108)); t30931; }); });
(void)({ const Value t30933 = c2_17093->v; invoke(t30933, NM(132), SITE(20109), nullptr, uint32_t(0)); });
(void)({ const Value t30934 = c2_17093->v; ({ const Value t30935[] = {element(p_19215, 0.0), element(p_19215, 1.0), Value((num(r_19216) * 0.62)), Value(0.0), Value(G.TAU30_1375)}; invoke(t30934, NM(146), SITE(20110), t30935, uint32_t(5)); }); });
(void)({ const Value t30936 = c2_17093->v; invoke(t30936, NM(134), SITE(20111), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_17129->v, Value((-3.4)), 1)) {
(void)({ Value t30940 = get(sky2_17128->v, NM(222), SITE(20112)); f2136(t30940, ({ Value t30939 = ({ const Value t30937[] = {Value(5.5), Value(8.5), get(L2_17146->v, NM(581), SITE(20113))}; call(G.mix_26, undefined, t30937, uint32_t(3)); }); (num(t30939) * num(({ const Value t30938[] = {Value(1.0), Value((num(k_17113->v) / 11.0)), Value(0.6)}; call(G.mix_26, undefined, t30938, uint32_t(3)); }))); }), undefined, turn5_19169, box10_17094, k_17113, here3_17117, L2_17146, world_17095, sunEl_17129, c2_17093, view10_17127, st4_17096, w_17098, f3_17114, cx_19168, yh_17122, RG_17107, ra_17141, rt_17143, rb_17142); });
}
if (!truthy(get(get(world_17095, NM(62), SITE(20114)), NM(1308), SITE(20115)))) {
(void)f2136(get(sky2_17128->v, NM(291), SITE(20116)), 5.2, Value(true), turn5_19169, box10_17094, k_17113, here3_17117, L2_17146, world_17095, sunEl_17129, c2_17093, view10_17127, st4_17096, w_17098, f3_17114, cx_19168, yh_17122, RG_17107, ra_17141, rt_17143, rb_17142);
}
(void)f1873(world_17095, view10_17127, c2_17093, L2_17146, box10_17094, right_17124, w_17098, yh_17122, f3_17114, dz_17106, s2_17116, st4_17096, time_17108, here__17144, sky2_17128, sunX_17131, sunEl_17129, carX_17120, here3_17117, k_17113, PX_17125, PY_17126, H0_17119);
(void)({ Value t30942 = made(SHAPE(338), {c2_17093->v, G.css_1312, G.mixc_1313, L2_17146->v, box10_17094, right_17124->v, yh_17122->v, f3_17114->v, here3_17117->v, world_17095, st4_17096, time_17108->v, s2_17116->v, sky2_17128->v, view10_17127->v}); f1782(t30942, ({ const Value t30941[] = {world_17095}; call(G.heavenOf_1258, undefined, t30941, uint32_t(1)); })); });
(void)({ Value t30944; t30944 = ({ const Value t30945 = WX_17147->v; if (t30945.none()) goto L30943; ({ const Value t30946[] = {made(SHAPE(339), {c2_17093->v, box10_17094, right_17124->v, f3_17114->v, s2_17116->v, st4_17096, G.css_1312, G.mixc_1313, L2_17146->v, yh_17122->v, here3_17117->v, PX_17125->v, line8_17182->v, G.WHITE8_1386})}; invoke(t30945, NM(287), SITE(20117), t30946, uint32_t(1)); }); }); L30943: t30944; });
(void)f1881(turn5_19169, clear_19172, time_17108, world_17095, view10_17127, here3_17117, box10_17094, w_17098, f3_17114, st4_17096, yh_17122, L2_17146, c2_17093, h4_17099);
(void)({ Value t30948; t30948 = ({ const Value t30949 = get(world_17095, NM(62), SITE(20118)); const Value t30950 = get(t30949, NM(1316), SITE(20119)); if (t30950.none()) goto L30947; ({ const Value t30951[] = {made(SHAPE(340), {c2_17093->v, G.css_1312, G.mixc_1313, L2_17146->v, box10_17094, right_17124->v, yh_17122->v, turn5_19169, sky2_17128->v, Value(clear_19172), time_17108->v, here3_17117->v, world_17095, s2_17116->v, f3_17114->v, PX_17125->v, PY_17126->v, st4_17096})}; call(t30950, t30949, t30951, uint32_t(1)); }); }); L30947: t30948; });
(void)(water5_17202->v = Value(f1885(w_17098, f3_17114, seaAt_17199, s2_17116, world_17095, L2_17146, here3_17117, c2_17093, yh_17122, bot_17123, box10_17094, sunEl_17129, right_17124, k_17113, pale2_17181, view10_17127, st4_17096, sky2_17128, PX_17125, PY_17126, dz_17106, time_17108, WX_17147, H0_17119, carX_17120)));
(void)f1883(turn5_19169, sky2_17128, here3_17117, L2_17146, sunEl_17129, world_17095, s2_17116, st4_17096, f3_17114, c2_17093);
Value bolt_19174 = f1870(world_17095, land_17111->v, time_17108->v, here3_17117->v);
if (truthy(bolt_19174)) {
{
double lum2_19218 = ({ Value t30952 = get(bolt_19174, NM(107), SITE(20120)); (num(t30952) * (1.0 - (num(get(bolt_19174, NM(1300), SITE(20121))) / 11000.0))); });
(void)({ Value t30955 = c2_17093->v; ({ const Value t30954 = ({ const Value t30953[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_19218))}; call(G.css_1312, undefined, t30953, uint32_t(2)); }); set(t30955, NM(49), t30954, SITE(20122)); t30954; }); });
(void)({ const Value t30956 = c2_17093->v; ({ const Value t30957[] = {get(box10_17094, NM(0), SITE(20123)), get(box10_17094, NM(33), SITE(20124)), w_17098->v, h4_17099}; invoke(t30956, NM(235), SITE(20125), t30957, uint32_t(4)); }); });
if (less(get(bolt_19174, NM(1300), SITE(20126)), Value(5200.0), 0)) {
{
Value X_19219 = ({ Value t30958 = get(box10_17094, NM(0), SITE(20127)); add(t30958, Value(((0.08 + (0.84 * num(get(bolt_19174, NM(6), SITE(20128))))) * num(w_17098->v)))); }); Value Y2_19220 = get(box10_17094, NM(33), SITE(20129));
double foot7_19221 = (num(yh_17122->v) - 3.0);
(void)({ const Value t30959 = c2_17093->v; invoke(t30959, NM(132), SITE(20130), nullptr, uint32_t(0)); });
(void)({ const Value t30960 = c2_17093->v; ({ const Value t30961[] = {X_19219, Y2_19220}; invoke(t30960, NM(139), SITE(20131), t30961, uint32_t(2)); }); });
{ double i_19222 = 1.0;
for (; less(Y2_19220, Value(foot7_19221), 0); (i_19222 = (i_19222 + 1.0))) {
{
(void)(X_19219 = ({ Value t30964 = X_19219; add(t30964, Value(((num(({ const Value t30963[] = {get(world_17095, NM(72), SITE(20132)), Value(1310.0), get(bolt_19174, NM(86), SITE(20133)), Value(i_19222)}; call(G.hash_29, undefined, t30963, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_19220 = ({ Value t30966 = Y2_19220; add(t30966, Value((5.0 + (7.0 * num(({ const Value t30965[] = {get(world_17095, NM(72), SITE(20134)), Value(1311.0), get(bolt_19174, NM(86), SITE(20135)), Value(i_19222)}; call(G.hash_29, undefined, t30965, uint32_t(4)); })))))); }));
(void)({ const Value t30967 = c2_17093->v; ({ const Value t30968[] = {X_19219, Value(Jmin(num(Y2_19220), foot7_19221))}; invoke(t30967, NM(138), SITE(20136), t30968, uint32_t(2)); }); });
if (less(({ const Value t30969[] = {get(world_17095, NM(72), SITE(20137)), Value(1312.0), get(bolt_19174, NM(86), SITE(20138)), Value(i_19222)}; call(G.hash_29, undefined, t30969, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_19223 = (less(({ const Value t30970[] = {get(world_17095, NM(72), SITE(20139)), Value(1313.0), get(bolt_19174, NM(86), SITE(20140)), Value(i_19222)}; call(G.hash_29, undefined, t30970, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t30971 = c2_17093->v; ({ const Value t30972[] = {add(X_19219, Value((d_19223 * 9.0))), add(Y2_19220, Value(7.0))}; invoke(t30971, NM(138), SITE(20141), t30972, uint32_t(2)); }); });
(void)({ const Value t30973 = c2_17093->v; ({ const Value t30974[] = {add(X_19219, Value((d_19223 * 13.0))), add(Y2_19220, Value(15.0))}; invoke(t30973, NM(138), SITE(20142), t30974, uint32_t(2)); }); });
(void)({ const Value t30975 = c2_17093->v; ({ const Value t30976[] = {X_19219, Y2_19220}; invoke(t30975, NM(139), SITE(20143), t30976, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t30977 = TX(70); set(c2_17093->v, NM(129), t30977, SITE(20144)); t30977; });
(void)({ Value t30980 = c2_17093->v; ({ const Value t30979 = ({ const Value t30978[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt_19174, NM(107), SITE(20145)))))}; call(G.css_1312, undefined, t30978, uint32_t(2)); }); set(t30980, NM(131), t30979, SITE(20146)); t30979; }); });
(void)({ const double t30981 = 4.0; set(c2_17093->v, NM(135), Value(t30981), SITE(20147)); t30981; });
(void)({ const Value t30982 = c2_17093->v; invoke(t30982, NM(136), SITE(20148), nullptr, uint32_t(0)); });
(void)({ Value t30985 = c2_17093->v; ({ const Value t30984 = ({ const Value t30983[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt_19174, NM(107), SITE(20149)))))}; call(G.css_1312, undefined, t30983, uint32_t(2)); }); set(t30985, NM(131), t30984, SITE(20150)); t30984; }); });
(void)({ const double t30986 = 1.2; set(c2_17093->v, NM(135), Value(t30986), SITE(20151)); t30986; });
(void)({ const Value t30987 = c2_17093->v; invoke(t30987, NM(136), SITE(20152), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_17096, NM(1311), SITE(20153))) && !rowsOnly_17204)) {
{
(void)({ Value t30990 = c2_17093->v; ({ const Value t30989 = ({ const Value t30988[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css_1312, undefined, t30988, uint32_t(1)); }); set(t30990, NM(49), t30989, SITE(20154)); t30989; }); });
(void)({ const Value t30991 = c2_17093->v; ({ const Value t30992[] = {get(box10_17094, NM(0), SITE(20155)), get(box10_17094, NM(33), SITE(20156)), w_17098->v, h4_17099}; invoke(t30991, NM(235), SITE(20157), t30992, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_17096, NM(259), SITE(20158)), TX(1251))) {
{
(void)({ const Value t30993 = c2_17093->v; invoke(t30993, NM(61), SITE(20159), nullptr, uint32_t(0)); });
return made(SHAPE(341), {L2_17146->v, here3_17117->v, view10_17127->v, f3_17114->v, yh_17122->v});
}
}
seaNow_17211->v = Value((f2108(ra_17141->v, RG_17107) || (f2108(rb_17142->v, RG_17107) && less(rt_17143->v, Value(0.0), 1)))); Value lane3_17212 = ({ const Value t30994 = world_17095; ({ const Value t30995[] = {s2_17116->v}; invoke(t30994, NM(374), SITE(20160), t30995, uint32_t(1)); }); }); FARS2_17216->v = f2137(s2_17116->v, world_17095); motor_17217->v = Value(less(FARS2_17216->v, Value(41.0), 1));
Value DIRTY_17218 = ({ const Value t30997 = G.drawRoad_5452; Value t30996 = get(t30997, NM(1317), SITE(20161)); if (!truthy(t30996)) { t30996 = ({ const Value t30998[] = {Value(400.0)}; construct(global(NM(1144), SITE(20163)), t30998, uint32_t(1)); }); set(t30997, NM(1317), t30996, SITE(20162)); } t30996; }); Value BLIND_17219 = ({ const Value t31000 = G.drawRoad_5452; Value t30999 = get(t31000, NM(1318), SITE(20164)); if (!truthy(t30999)) { t30999 = ({ const Value t31001[] = {Value(400.0)}; construct(global(NM(1144), SITE(20166)), t31001, uint32_t(1)); }); set(t31000, NM(1318), t30999, SITE(20165)); } t30999; }); double dX_17220 = 1.6; X02_17221->v = Value((std::floor(((num(s2_17116->v) - (({ double t31002 = ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(20167)))) + 6.0); (t31002 * num(add(Value(G.MOST8_1384), dz_17106->v))); }) / num(f3_17114->v))) / dX_17220)) * dX_17220)); X12_17222->v = add(s2_17116->v, Value((({ double t31003 = ((num(right_17124->v) - num(carX_17120->v)) + 6.0); (t31003 * num(add(Value(G.MOST8_1384), dz_17106->v))); }) / num(f3_17114->v)))); double M6_17223 = Jmin(398.0, std::ceil(((num(X12_17222->v) - num(X02_17221->v)) / dX_17220))); Value P14_17224 = ({ const Value t31005 = G.drawRoad_5452; Value t31004 = get(t31005, NM(571), SITE(20168)); if (!truthy(t31004)) { t31004 = ({ const Value t31006[] = {Value(400.0)}; construct(global(NM(485), SITE(20170)), t31006, uint32_t(1)); }); set(t31005, NM(571), t31004, SITE(20169)); } t31004; }); Value V3_17225 = ({ const Value t31008 = G.drawRoad_5452; Value t31007 = get(t31008, NM(141), SITE(20171)); if (!truthy(t31007)) { t31007 = ({ const Value t31009[] = {Value(400.0)}; construct(global(NM(485), SITE(20173)), t31009, uint32_t(1)); }); set(t31008, NM(141), t31007, SITE(20172)); } t31007; }); Value A3_17226 = ({ const Value t31011 = G.drawRoad_5452; Value t31010 = get(t31011, NM(1112), SITE(20174)); if (!truthy(t31010)) { t31010 = ({ const Value t31012[] = {Value(400.0)}; construct(global(NM(485), SITE(20176)), t31012, uint32_t(1)); }); set(t31011, NM(1112), t31010, SITE(20175)); } t31010; }); Value N__17227 = ({ const Value t31014 = G.drawRoad_5452; Value t31013 = get(t31014, NM(1319), SITE(20177)); if (!truthy(t31013)) { t31013 = ({ const Value t31015[] = {Value(400.0)}; construct(global(NM(485), SITE(20179)), t31015, uint32_t(1)); }); set(t31014, NM(1319), t31013, SITE(20178)); } t31013; });
Value Q__17228 = ({ const Value t31017 = G.drawRoad_5452; Value t31016 = get(t31017, NM(1320), SITE(20180)); if (!truthy(t31016)) { t31016 = Value(array()); set(t31017, NM(1320), t31016, SITE(20181)); } t31016; });
{ double i_19228 = 0.0;
for (; (i_19228 <= M6_17223); (i_19228 = (i_19228 + 1.0))) {
{
double X_19229 = num(add(X02_17221->v, Value((i_19228 * dX_17220)))); Value q2_19230 = ({ double t31022 = i_19228; ({ const Value t31021 = ({ const Value t31019 = world_17095; ({ const Value t31020[] = {Value(X_19229)}; invoke(t31019, NM(87), SITE(20182), t31020, uint32_t(1)); }); }); put(Q__17228, Value(t31022), t31021); t31021; }); });
(void)({ double t31026 = i_19228; ({ const Value t31025 = ({ const Value t31023 = world_17095; ({ const Value t31024[] = {Value(X_19229)}; invoke(t31023, NM(338), SITE(20183), t31024, uint32_t(1)); }); }); put(P14_17224, Value(t31026), t31025); t31025; }); });
(void)({ double t31030 = i_19228; ({ const Value t31029 = ({ const Value t31027 = land_17111->v; ({ const Value t31028[] = {Value(X_19229), Value(30.0)}; invoke(t31027, NM(270), SITE(20184), t31028, uint32_t(2)); }); }); put(V3_17225, Value(t31030), t31029); t31029; }); });
(void)({ double t31033 = i_19228; ({ const Value t31032 = ({ const Value t31031[] = {q2_19230}; call(G.farOf_43, undefined, t31031, uint32_t(1)); }); put(A3_17226, Value(t31033), t31032); t31032; }); });
(void)({ double t31036 = i_19228; ({ const Value t31035 = ({ const Value t31034[] = {q2_19230}; call(G.nearOf_42, undefined, t31034, uint32_t(1)); }); put(N__17227, Value(t31036), t31035); t31035; }); });
}
} }
(void)({ const double t31037 = (M6_17223 + 1.0); set(Q__17228, NM(7), Value(t31037), SITE(20185)); t31037; });
{
Value t_19231 = (truthy(inTunnel_17203->v) ? Value(0.0) : get(L2_17146->v, NM(1288), SITE(20186))); Value day17_19232 = (truthy(inTunnel_17203->v) ? Value(0.0) : get(L2_17146->v, NM(223), SITE(20187)));
(void)({ Value t31043 = c2_17093->v; f130(t31043, made(SHAPE(342), {Value((truthy(inTunnel_17203->v) ? 0.0 : ({ Value t31039 = ({ const Value t31038 = get(L2_17146->v, NM(77), SITE(20188)); truthy(t31038) ? t31038 : Value(0.0); }); (num(t31039) * (0.45 + (0.9 * num(t_19231)))); }))), Value((1.0 - (0.45 * num(t_19231)))), ({ const Value t31040[] = {({ const Value t31041[] = {G.WHITE8_1386, get(L2_17146->v, NM(238), SITE(20189)), Value(0.35)}; call(G.mixc_1313, undefined, t31041, uint32_t(3)); }), get(L2_17146->v, NM(207), SITE(20190)), Value((0.8 * num(t_19231)))}; call(G.mixc_1313, undefined, t31040, uint32_t(3)); }), Value(({ double t31042 = (0.015 + (0.15 * num(day17_19232))); (t31042 + (0.22 * num(t_19231))); })), Value((0.1 + (0.13 * num(day17_19232)))), Value((num(w_17098->v) * 0.45)), get(L2_17146->v, NM(179), SITE(20191))})); });
}
near11_17229->v = ({ const Value t31044 = world_17095; ({ const Value t31045[] = {Value((num(X02_17221->v) - 2300.0)), add(X12_17222->v, Value(2300.0))}; invoke(t31044, NM(83), SITE(20192), t31045, uint32_t(2)); }); }); Value bridges_17230 = ({ const Value t31046 = near11_17229->v; ({ const Value t31047[] = {Value(function(w2140, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0)}, 2))}; invoke(t31046, NM(4), SITE(20193), t31047, uint32_t(1)); }); }); tunnels_17231->v = ({ const Value t31048 = near11_17229->v; ({ const Value t31049[] = {Value(function(w2141, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0)}, 2))}; invoke(t31048, NM(4), SITE(20194), t31049, uint32_t(1)); }); }); stations_17232->v = ({ const Value t31050 = near11_17229->v; ({ const Value t31051[] = {Value(function(w2142, "", 1, {}, 2))}; invoke(t31050, NM(4), SITE(20195), t31051, uint32_t(1)); }); }); stop2_17233->v = ({ const Value t31054 = ({ const Value t31052 = stations_17232->v; ({ const Value t31053[] = {Value(function(w2143, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0)}, 2))}; invoke(t31052, NM(326), SITE(20196), t31053, uint32_t(1)); }); }); truthy(t31054) ? t31054 : null; });
blocked_17235->v = Value(function(w2145, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_17231), 0), Value(reinterpret_cast<uint64_t>(stations_17232), 0)}, 2)); clearOf_17236->v = Value(function(w2146, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near11_17229), 0)}, 2));
Value cuts_17237 = (truthy(inTunnel_17203->v) ? Value(array()) : ({ const Value t31055 = land_17111->v; ({ const Value t31056[] = {Value((num(X02_17221->v) - 20.0)), add(X12_17222->v, Value(20.0))}; invoke(t31055, NM(1321), SITE(20197), t31056, uint32_t(2)); }); }));
{
Value list4_19246 = get(land_17111->v, NM(1322), SITE(20198));
for (Walk t31057(({ const Value t31058 = get(land_17111->v, NM(1140), SITE(20199)); truthy(t31058) ? t31058 : Value(array()); })); t31057.next();) { Value q2_19247 = t31057.now();
{
Value what_19248 = ({ const Value t31063 = ({ Value t31059 = G.VOICE2_1427; element(t31059, get(q2_19247, NM(18), SITE(20200))); }); truthy(t31063) ? t31063 : ({ Value t31061; t31061 = ({ const Value t31062 = get(get(world_17095, NM(62), SITE(20201)), NM(1323), SITE(20202)); if (t31062.none()) goto L31060; element(t31062, get(q2_19247, NM(18), SITE(20203))); }); L31060: t31061; }); });
if (((!truthy(what_19248) || (std::fabs((num(get(q2_19247, NM(81), SITE(20204))) - num(s2_17116->v))) > 85.0)) || less(get(L2_17146->v, NM(179), SITE(20205)), Value(0.6), 1))) {
continue;
}
Value t_19249 = ({ const Value t31064 = list4_19246; ({ const Value t31065[] = {get(q2_19247, NM(78), SITE(20206))}; invoke(t31064, NM(147), SITE(20207), t31065, uint32_t(1)); }); });
if (equal(t_19249, ({ 0.0; undefined; }))) {
{
if (less(get(list4_19246, NM(148), SITE(20208)), Value(60.0), 1)) {
(void)({ const Value t31066 = list4_19246; invoke(t31066, NM(149), SITE(20209), nullptr, uint32_t(0)); });
}
(void)({ const Value t31067 = list4_19246; ({ const Value t31068[] = {get(q2_19247, NM(78), SITE(20210)), add(time_17108->v, Value((6.0 * num(({ const Value t31069[] = {get(q2_19247, NM(78), SITE(20211)), Value((num(time_17108->v) * 10.0))}; call(G.hash_29, undefined, t31069, uint32_t(2)); })))))}; invoke(t31067, NM(150), SITE(20212), t31068, uint32_t(2)); }); });
}
} else {
if (less(time_17108->v, t_19249, 1)) {
{
(void)({ const Value t31070 = list4_19246; ({ const Value t31071[] = {get(q2_19247, NM(78), SITE(20213)), ({ Value t31073 = add(time_17108->v, Value(3.0)); add(t31073, Value((14.0 * num(({ const Value t31072[] = {get(q2_19247, NM(78), SITE(20214)), Value((num(time_17108->v) * 10.0))}; call(G.hash_29, undefined, t31072, uint32_t(2)); }))))); })}; invoke(t31070, NM(150), SITE(20215), t31071, uint32_t(2)); }); });
if (less(lengthOf(get(land_17111->v, NM(1299), SITE(20216)), SITE(20217)), Value(12.0), 0)) {
(void)({ const Value t31074 = get(land_17111->v, NM(1299), SITE(20218)); ({ const Value t31075[] = {made(SHAPE(331), {what_19248, get(q2_19247, NM(74), SITE(20219)), ({ const Value t31076[] = {Value(((num(get(q2_19247, NM(81), SITE(20220))) - num(s2_17116->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t31076, uint32_t(3)); })})}; invoke(t31074, NM(5), SITE(20221), t31075, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_17239 = (truthy(({ const Value t31087 = inTunnel_17203->v; truthy(t31087) ? t31087 : get(get(world_17095, NM(62), SITE(20229)), NM(1308), SITE(20230)); })) ? Value(array()) : ({ const Value t31085 = ({ const Value t31079 = ({ const Value t31077 = get(land_17111->v, NM(302), SITE(20222)); ({ const Value t31078[] = {Value((num(X02_17221->v) - 200.0)), add(X12_17222->v, Value(200.0))}; invoke(t31077, NM(83), SITE(20223), t31078, uint32_t(2)); }); }); ({ const Value t31080[] = {({ const Value t31083 = ({ const Value t31081 = get(land_17111->v, NM(302), SITE(20224)); ({ const Value t31082[] = {Value((num(s2_17116->v) - 14000.0)), add(s2_17116->v, Value(14000.0))}; invoke(t31081, NM(83), SITE(20225), t31082, uint32_t(2)); }); }); ({ const Value t31084[] = {Value(function(w2148, "", 1, {}, 2))}; invoke(t31083, NM(4), SITE(20226), t31084, uint32_t(1)); }); })}; invoke(t31079, NM(360), SITE(20227), t31080, uint32_t(1)); }); }); ({ const Value t31086[] = {Value(function(w2149, "", 3, {Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), box10_17094, Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(right_17124), 0)}, 2))}; invoke(t31085, NM(4), SITE(20228), t31086, uint32_t(1)); }); }));
(void)({ const double t31088 = 0.0; set(get(land_17111->v, NM(295), SITE(20231)), NM(7), Value(t31088), SITE(20232)); t31088; });
Value held6_17240 = ({ const Value t31092 = ({ const bool t31089 = !truthy(inTunnel_17203->v); !t31089 ? Value(t31089) : water5_17202->v; }); !truthy(t31092) ? t31092 : ({ const Value t31090 = listed({ra_17141->v, rb_17142->v}); ({ const Value t31091[] = {Value(function(w2150, "", 1, {Value(reinterpret_cast<uint64_t>(RG_17107), 0)}, 2))}; invoke(t31090, NM(326), SITE(20233), t31091, uint32_t(1)); }); }); });
Value small9_17241 = ({ const Value t31093 = (truthy(inTunnel_17203->v) ? Value(array()) : f1979(s2_17116, world_17095, RG_17107, land_17111, motor_17217, PX_17125, box10_17094, f3_17114, dz_17106, right_17124, clearOf_17236, L2_17146, white2_17140, here3_17117, bare6_17137, autumn2_17136, sunEl_17129, doy_17135, rested_17281, carX_17120, near11_17229, cuts_17237, rill_17167, seaNow_17211)); set(land_17111->v, NM(1140), t31093, SITE(20234)); t31093; }); Value air_17242 = ({ const Value t31094 = get(land_17111->v, NM(465), SITE(20235)); ({ const Value t31095[] = {made(SHAPE(343), {s2_17116->v, vel_17102->v, time_17108->v, get(L2_17146->v, NM(179), SITE(20236)), get(here3_17117->v, NM(69), SITE(20237)), get(here3_17117->v, NM(237), SITE(20238)), H0_17119->v, Value(((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(20239)))) / num(f3_17114->v))), Value(((num(right_17124->v) - num(carX_17120->v)) / num(f3_17114->v))), Value((1.0 - num(bare6_17137->v))), autumn2_17136->v})}; invoke(t31094, NM(370), SITE(20240), t31095, uint32_t(1)); }); }); Value things20_17243 = (truthy(({ const Value t31114 = inTunnel_17203->v; truthy(t31114) ? t31114 : Value(rowsOnly_17204); })) ? Value(array()) : ({ const Value t31112 = ({ const Value t31102 = ({ const Value t31100 = ({ const Value t31098 = ({ const Value t31096 = world_17095; ({ const Value t31097[] = {Value((num(s2_17116->v) - 9000.0)), add(s2_17116->v, Value(16000.0)), TX(159)}; invoke(t31096, NM(83), SITE(20241), t31097, uint32_t(3)); }); }); ({ const Value t31099[] = {Value(function(w2151, "", 1, {Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(eye3_17118), 0)}, 2))}; invoke(t31098, NM(41), SITE(20242), t31099, uint32_t(1)); }); }); ({ const Value t31101[] = {Value(function(w2152, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17125), 0), world_17095, Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0)}, 2))}; invoke(t31100, NM(4), SITE(20243), t31101, uint32_t(1)); }); }); ({ const Value t31103[] = {({ const Value t31104 = small9_17241; ({ const Value t31105[] = {Value(function(w2153, "", 1, {}, 2))}; invoke(t31104, NM(4), SITE(20244), t31105, uint32_t(1)); }); }), ({ const Value t31106 = air_17242; ({ const Value t31107[] = {made(SHAPE(344), {c2_17093->v, G.css_1312, G.mixc_1313, L2_17146->v, PX_17125->v, PY_17126->v, f3_17114->v, dz_17106->v, time_17108->v, here3_17117->v, line8_17182->v})}; invoke(t31106, NM(1325), SITE(20245), t31107, uint32_t(1)); }); }), (truthy(WX_17147->v) ? ({ const Value t31108 = WX_17147->v; ({ const Value t31109[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31108, NM(1326), SITE(20246), t31109, uint32_t(1)); }); }) : Value(array())), ({ const Value t31110 = lakes2_17239; ({ const Value t31111[] = {Value(function(w2154, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))}; invoke(t31110, NM(41), SITE(20247), t31111, uint32_t(1)); }); }), (truthy(held6_17240) ? listed({made(SHAPE(345), {Value(1490.0), Value(function(w2156, "draw", 0, {rill_17167, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))})}) : Value(array()))}; invoke(t31102, NM(360), SITE(20248), t31103, uint32_t(5)); }); }); ({ const Value t31113[] = {Value(function(w2157, "", 2, {}, 2))}; invoke(t31112, NM(21), SITE(20249), t31113, uint32_t(1)); }); }));
double nx_17244 = 0.0;
Y_17245->v = ({ const Value t31116 = G.drawRoad_5452; Value t31115 = get(t31116, NM(33), SITE(20250)); if (!truthy(t31115)) { t31115 = ({ const Value t31117[] = {Value(600.0)}; construct(global(NM(485), SITE(20252)), t31117, uint32_t(1)); }); set(t31116, NM(33), t31115, SITE(20251)); } t31115; }); B8_17246->v = ({ const Value t31119 = G.drawRoad_5452; Value t31118 = get(t31119, NM(169), SITE(20253)); if (!truthy(t31118)) { t31118 = ({ const Value t31120[] = {Value(600.0)}; construct(global(NM(485), SITE(20255)), t31120, uint32_t(1)); }); set(t31119, NM(169), t31118, SITE(20254)); } t31118; });
Value J4_17247 = ({ const Value t31122 = G.drawRoad_5452; Value t31121 = get(t31122, NM(327), SITE(20256)); if (!truthy(t31121)) { t31121 = ({ const Value t31123[] = {Value(600.0)}; construct(global(NM(1144), SITE(20258)), t31123, uint32_t(1)); }); set(t31122, NM(327), t31121, SITE(20257)); } t31121; }); Value FAR11_17248 = ({ const Value t31125 = G.drawRoad_5452; Value t31124 = get(t31125, NM(305), SITE(20259)); if (!truthy(t31124)) { t31124 = ({ const Value t31126[] = {Value(600.0)}; construct(global(NM(485), SITE(20261)), t31126, uint32_t(1)); }); set(t31125, NM(305), t31124, SITE(20260)); } t31124; }); Value RIM3_17249 = ({ const Value t31128 = G.drawRoad_5452; Value t31127 = get(t31128, NM(182), SITE(20262)); if (!truthy(t31127)) { t31127 = ({ const Value t31129[] = {Value(600.0)}; construct(global(NM(485), SITE(20264)), t31129, uint32_t(1)); }); set(t31128, NM(182), t31127, SITE(20263)); } t31127; });

Value gone2_17251 = (truthy(get(get(world_17095, NM(62), SITE(20265)), NM(98), SITE(20266))) ? ({ const Value t31130[] = {f2099(TX(1621), RG_17107, ra_17141, rt_17143, rb_17142), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t31130, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_17096, NM(1311), SITE(20267)))) {
{
Value r_19270 = ({ const Value t31131 = st4_17096; ({ const Value t31132[] = {({ Obj* t31133 = object(32); copyInto(t31133, f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); t31133->put(NM(62), land_17111->v); t31133->put(NM(1326), things20_17243); t31133->put(NM(1140), small9_17241); t31133->put(NM(1327), rested_17281); t31133->put(NM(1328), tunnels_17231->v); t31133->put(NM(426), bridges_17230); t31133->put(NM(1329), stations_17232->v); t31133->put(NM(904), Value(function(w2159, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), MATS_17173, line__17183, Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), st4_17096, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(gone__17109), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))); t31133->put(NM(1330), Value(function(w2160, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_17097), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17171), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), st4_17096, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), Value(reinterpret_cast<uint64_t>(WX_17147), 0), Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(gone__17109), 0), Value(reinterpret_cast<uint64_t>(snowy7_17175), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0)}, 2))); t31133->put(NM(353), sign4_17318); t31133->put(NM(1331), Value(function(w2161, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_17316), 0), laneTxt_17317, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))); t31133->put(NM(859), trees2_17273); t31133->put(NM(1332), fronts14_17271); t31133->put(NM(848), posts3_17314); t31133->put(NM(1333), G.SLOT_1417); t31133->put(NM(585), G.Z3_1380); t31133->put(NM(1334), land_17111->v); t31133->put(NM(1335), CASTS_17150->v); t31133->put(NM(190), L2_17146->v); t31133->put(NM(248), tone3_17186->v); t31133->put(NM(1336), need3_17154->v); t31133->put(NM(1337), Value(auto3_17155)); t31133->put(NM(1338), highK_17157->v); t31133->put(NM(1339), LEAFS2_17171->v); t31133->put(NM(1340), GOLDS_17172->v); t31133->put(NM(1310), hill_17178); t31133->put(NM(308), rock2_17180->v); t31133->put(NM(1100), seaNow_17211->v); t31133->put(NM(1101), rill_17167); t31133->put(NM(856), snowy7_17175->v); t31133->put(NM(1341), Value(function(w2162, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(snowy7_17175), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0)}, 2))); Value{t31133}; })}; invoke(t31131, NM(1311), SITE(20268), t31132, uint32_t(1)); }); });
(void)f132();
(void)({ const Value t31134 = c2_17093->v; invoke(t31134, NM(61), SITE(20269), nullptr, uint32_t(0)); });
return r_19270;
}
}
if ((!truthy(inTunnel_17203->v) || rowsOnly_17204)) {
{ Box* n3_19274 = box(Value(0.0));
for (bool t31135 = false;; t31135 = true) { if (t31135) { n3_19274 = box(n3_19274->v); (n3_19274->v = Value((num(n3_19274->v) + 1.0)));
 } if (!({ Value t31136 = n3_19274->v; less(t31136, lengthOf(G.Z3_1380, SITE(20270)), 0); })) break;
{
Value z_19275 = ({ Value t31137 = G.Z3_1380; element(t31137, n3_19274->v); }); double dx_19276 = ((G.STEP7_1381 * num(z_19275)) / num(f3_17114->v));
if ((rowsOnly_17204 && less(z_19275, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t31138 = WX_17147->v; !truthy(t31138) ? t31138 : n3_19274->v; }))) {
(void)({ const Value t31139 = WX_17147->v; ({ const Value t31140[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), ({ Value t31141 = G.Z3_1380; element(t31141, (num(n3_19274->v) - 1.0)); }), z_19275}; invoke(t31139, NM(1342), SITE(20271), t31140, uint32_t(3)); }); });
}
(void)(SP_17188->v = Value(({ double t31142 = (G.STEP7_1381 * num(z_19275)); (t31142 / num(add(z_19275, dz_17106->v))); })));
double i0_19277 = (std::floor(((num(s2_17116->v) - ({ double t31143 = ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(20272)))) / num(f3_17114->v)); (t31143 * num(add(z_19275, dz_17106->v))); })) / dx_19276)) - 1.0); double N8_19278 = (std::ceil((num(w_17098->v) / num(SP_17188->v))) + 4.0); Value col_19279 = (truthy(({ const Value t31149 = hill_17178; !truthy(t31149) ? t31149 : ({ const Value t31148 = ({ const bool t31145 = less(z_19275, Value(3000.0), 1); t31145 ? Value(t31145) : ({ const Value t31144 = get(element(RG_17107->v, ra_17141->v), NM(1343), SITE(20273)); !truthy(t31144) ? t31144 : Value(less(z_19275, Value(800.0), 1)); }); }); truthy(t31148) ? t31148 : ({ const Value t31147 = ({ const Value t31146 = get(element(RG_17107->v, ra_17141->v), NM(1110), SITE(20274)); truthy(t31146) ? t31146 : get(element(RG_17107->v, rb_17142->v), NM(1110), SITE(20275)); }); !truthy(t31147) ? t31147 : Value(less(z_19275, Value(200.0), 1)); }); }); })) ? f2114(z_19275, hill_17178, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117) : f2114(z_19275, undefined, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117)); Value R3_19280 = ({ Value t31150 = get(land_17111->v, NM(573), SITE(20276)); element(t31150, n3_19274->v); });
double wet6_19281 = 0.0; bool seen2_19282 = false; bool capped_19283 = false;
if (truthy(({ const Value t31151[] = {get(world_17095, NM(62), SITE(20277)), z_19275}; call(G.isMassif_661, undefined, t31151, uint32_t(2)); }))) {
{
Value x03_19288 = f2094(Value((i0_19277 * dx_19276)), z_19275, carX_17120, s2_17116, f3_17114, dz_17106); Value r_19289 = ({ Value t31152 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f452(t31152, num(n3_19274->v), z_19275, dx_19276, i0_19277, N8_19278, Y_17245->v); });
while ((({ double t31153 = nx_17244; less(Value(t31153), lengthOf(things20_17243, SITE(20278)), 0); }) && less(get(element(things20_17243, nx_17244), NM(74), SITE(20279)), z_19275, 3))) {
(void)f1889(element(things20_17243, ({ const double t31154 = nx_17244; nx_17244 = (t31154 + 1.0); t31154; })), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, airy2_17184, tone3_17186, L2_17146, MATS_17173, line__17183, win3_17166, c2_17093, time_17108, bot_17123, big3_17190, here3_17117, turn4_17110, box10_17094, right_17124, hour_17162, k_17113, rests_17097, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, ground4_17179, gone__17109, keep4_17197, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193, SOFT7_17149, LEAFS2_17171, WX_17147, note2_17191, snowy7_17175, mo_17100, need3_17154, facing_17133, w_17098);
}
(void)({ Value t31155 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t31156 = n3_19274->v; Value t31157 = SP_17188->v; f453(t31155, num(t31156), z_19275, r_19289, i0_19277, N8_19278, x03_19288, num(t31157), Y_17245->v, add(bot_17123->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_17239, SITE(20280)))) {
{
Value o_19290 = ({ const Value t31159 = ({ const Value t31162 = land_17111->v; Value t31161 = get(t31162, NM(1344), SITE(20281)); if (!truthy(t31161)) { t31161 = Value(array()); set(t31162, NM(1344), t31161, SITE(20282)); } t31161; }); const Value t31160 = n3_19274->v; Value t31158 = element(t31159, t31160); if (!truthy(t31158)) { t31158 = made(SHAPE(346), {({ const Value t31163[] = {Value(600.0)}; construct(global(NM(485), SITE(20283)), t31163, uint32_t(1)); })}); put(t31159, t31160, t31158); } t31158; });
(void)({ const Value t31164 = z_19275; set(o_19290, NM(74), t31164, SITE(20284)); t31164; });
(void)({ const Value t31165 = x03_19288; set(o_19290, NM(297), t31165, SITE(20285)); t31165; });
(void)({ const Value t31166 = SP_17188->v; set(o_19290, NM(298), t31166, SITE(20286)); t31166; });
(void)({ const double t31167 = N8_19278; set(o_19290, NM(296), Value(t31167), SITE(20287)); t31167; });
(void)({ const double t31168 = i0_19277; set(o_19290, NM(299), Value(t31168), SITE(20288)); t31168; });
(void)({ const Value t31171 = f2114(z_19275, ({ const Value t31169 = L2_17146->v; ({ const Value t31170[] = {(less(z_19275, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t31169, NM(229), SITE(20289), t31170, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); set(o_19290, NM(199), t31171, SITE(20290)); t31171; });
(void)({ const double t31172 = 0.0; set(o_19290, NM(221), Value(t31172), SITE(20291)); t31172; });
(void)({ const Value t31173 = get(o_19290, NM(198), SITE(20292)); ({ const Value t31174[] = {({ const Value t31175 = Y_17245->v; ({ const Value t31176[] = {Value(0.0), Value(N8_19278)}; invoke(t31175, NM(250), SITE(20293), t31176, uint32_t(2)); }); })}; invoke(t31173, NM(150), SITE(20294), t31174, uint32_t(1)); }); });
(void)({ const Value t31177 = get(land_17111->v, NM(295), SITE(20295)); ({ const Value t31178[] = {o_19290}; invoke(t31177, NM(5), SITE(20296), t31178, uint32_t(1)); }); });
}
}
if (equal(n3_19274->v, Value(3.0))) {
{
(void)({ const Value t31179 = B8_17246->v; ({ const Value t31180[] = {add(bot_17123->v, Value(2.0)), Value(0.0), Value(N8_19278)}; invoke(t31179, NM(134), SITE(20297), t31180, uint32_t(3)); }); });
(void)f1918(num(n3_19274->v), z_19275, dx_19276, i0_19277, N8_19278, x03_19288, f3_17114, dz_17106, world_17095, B8_17246, Y_17245, PY_17126, land_17111, win3_17166, airy2_17184, SP_17188, keep4_17197, c2_17093, tone3_17186, L2_17146, white2_17140, line8_17182, yh_17122, H0_17119, st4_17096, here3_17117, STILL_17195, still__17196, box10_17094, ground4_17179, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, right_17124, s2_17116, v_17103, vel_17102, k_17113, PX_17125, bot_17123, X02_17221, X12_17222, pale2_17181, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
}
}
continue;
}
}
double under9_19284 = (truthy(rill_17167) ? (1.0 - num(({ const Value t31181[] = {Value((num(({ const Value t31182 = world_17095; ({ const Value t31183[] = {s2_17116->v}; invoke(t31182, NM(338), SITE(20298), t31183, uint32_t(1)); }); })) - num(rill_17167))), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t31181, uint32_t(3)); }))) : 0.0);
{ double i_19291 = 0.0;
for (; (i_19291 < N8_19278); (i_19291 = (i_19291 + 1.0))) {
{
Value q2_19292 = ({ const Value t31185 = land_17111->v; ({ const Value t31186[] = {n3_19274->v, f3_17114->v, Value((i0_19277 + i_19291))}; invoke(t31185, NM(1345), SITE(20299), t31186, uint32_t(3)); }); }); Value H5_19293 = element(get(R3_19280, NM(155), SITE(20300)), q2_19292);
(void)({ double t31188 = i_19291; ({ const double t31187 = f2095(H5_19293, z_19275, yh_17122, H0_17119, f3_17114, dz_17106); put(Y_17245->v, Value(t31188), Value(t31187)); t31187; }); });
(void)({ double t31190 = i_19291; ({ const Value t31189 = add(bot_17123->v, Value(2.0)); put(B8_17246->v, Value(t31190), t31189); t31189; }); });
if (truthy(({ const Value t31193 = ({ const Value t31192 = ({ const Value t31191 = water5_17202->v; !truthy(t31191) ? t31191 : Value(less(z_19275, Value(200.0), 1)); }); !truthy(t31192) ? t31192 : lengthOf(get(coasts_17200->v, NM(156), SITE(20301)), SITE(20302)); }); !truthy(t31193) ? t31193 : Value(!f2132(Value(((i0_19277 + i_19291) * dx_19276)), land_17111, world_17095, RG_17107)); }))) {
{
double o_19294 = ((i0_19277 + i_19291) * dx_19276); Value e_19295 = f2133(o_19294, s2_17116, coasts_17200);
if (!equal(e_19295, null)) {
(void)({ double t31200 = i_19291; ({ const double t31199 = ({ Value t31198 = element(Y_17245->v, i_19291); Jmax(num(t31198), ({ Value t31197 = add(bot_17123->v, Value(2.0)); Jmin(num(t31197), ({ Value t31196 = ({ const Value t31194 = rill_17167; truthy(t31194) ? t31194 : Value(0.0); }); f2095(t31196, Value(({ double t31195 = (num(z_19275) * (num(e_19295) - num(s2_17116->v))); (t31195 / (o_19294 - num(s2_17116->v))); })), yh_17122, H0_17119, f3_17114, dz_17106); })); })); }); put(B8_17246->v, Value(t31200), Value(t31199)); t31199; }); });
}
}
}
if (truthy(({ const Value t31203 = ({ const Value t31201 = water5_17202->v; !truthy(t31201) ? t31201 : Value(less(z_19275, Value(100.0), 1)); }); !truthy(t31203) ? t31203 : ({ const bool t31202 = (less(z_19275, Value(200.0), 1) && f2132(Value(((i0_19277 + i_19291) * dx_19276)), land_17111, world_17095, RG_17107)); t31202 ? Value(t31202) : element(get(R3_19280, NM(434), SITE(20303)), q2_19292); }); }))) {
{
(void)({ double t31207 = i_19291; ({ const double t31206 = ({ Value t31205 = add(bot_17123->v, Value(2.0)); Jmin(num(t31205), ({ double t31204 = f2095((truthy(rill_17167) ? add(rill_17167, (truthy(WX_17147->v) ? get(WX_17147->v, NM(354), SITE(20304)) : Value(0.0))) : Value(0.0)), z_19275, yh_17122, H0_17119, f3_17114, dz_17106); Jmax(t31204, num(element(Y_17245->v, i_19291))); })); }); put(B8_17246->v, Value(t31207), Value(t31206)); t31206; }); });
(wet6_19281 = (wet6_19281 + 1.0));
}
}
if (truthy(element(get(R3_19280, NM(434), SITE(20305)), q2_19292))) {
{
(void)({ double t31210 = i_19291; ({ const double t31209 = ({ Value t31208 = add(bot_17123->v, Value(2.0)); Jmin(num(t31208), f2095((less(element(get(R3_19280, NM(434), SITE(20307)), q2_19292), Value(1.0), 1) ? add(rill_17167, (truthy(WX_17147->v) ? get(WX_17147->v, NM(354), SITE(20306)) : Value(0.0))) : Value(0.0)), z_19275, yh_17122, H0_17119, f3_17114, dz_17106)); }); put(B8_17246->v, Value(t31210), Value(t31209)); t31209; }); });
Value own9_19296 = element(Y_17245->v, i_19291);
if (({ Value t31211 = element(Y_17245->v, i_19291); less(t31211, element(B8_17246->v, i_19291), 1); })) {
(void)({ double t31213 = i_19291; ({ const Value t31212 = element(B8_17246->v, i_19291); put(Y_17245->v, Value(t31213), t31212); t31212; }); });
}
if (((under9_19284 > 0.0) && less(element(get(R3_19280, NM(434), SITE(20308)), q2_19292), Value(1.0), 1))) {
{
(void)({ double t31216 = i_19291; ({ const Value t31215 = ({ const Value t31214[] = {element(Y_17245->v, i_19291), own9_19296, Value(under9_19284)}; call(G.mix_26, undefined, t31214, uint32_t(3)); }); put(Y_17245->v, Value(t31216), t31215); t31215; }); });
(void)({ double t31219 = i_19291; ({ const Value t31218 = ({ const Value t31217[] = {element(B8_17246->v, i_19291), add(bot_17123->v, Value(2.0)), Value(under9_19284)}; call(G.mix_26, undefined, t31217, uint32_t(3)); }); put(B8_17246->v, Value(t31219), t31218); t31218; }); });
}
}
(wet6_19281 = (wet6_19281 + 1.0));
}
}
if (less(element(Y_17245->v, i_19291), bot_17123->v, 0)) {
(void)(seen2_19282 = true);
}
if (less(H5_19293, Value(cap3_17139), 1)) {
(void)(capped_19283 = true);
}
}
} }
(void)({ const Value t31220 = J4_17247; ({ const Value t31221[] = {Value(0.0), Value(0.0), Value(N8_19278)}; invoke(t31220, NM(134), SITE(20309), t31221, uint32_t(3)); }); });
(void)({ const Value t31222 = RIM3_17249; ({ const Value t31223[] = {Value(1000.0), Value(0.0), Value(N8_19278)}; invoke(t31222, NM(134), SITE(20310), t31223, uint32_t(3)); }); });
double close3_19285 = wet6_19281;
if ((!truthy(close3_19285) && less(z_19275, Value(8000.0), 0))) {
{
{ double q2_19297 = 3.0;
for (; ((q2_19297 <= 66.0) && !truthy(close3_19285)); (void)(q2_19297 = (q2_19297 + 7.0))) {
if (truthy(({ const Value t31231 = ({ Value t31227 = get(R3_19280, NM(434), SITE(20311)); element(t31227, ({ const Value t31225 = land_17111->v; ({ const Value t31226[] = {n3_19274->v, f3_17114->v, Value((i0_19277 - q2_19297))}; invoke(t31225, NM(1345), SITE(20312), t31226, uint32_t(3)); }); })); }); truthy(t31231) ? t31231 : ({ Value t31230 = get(R3_19280, NM(434), SITE(20313)); element(t31230, ({ const Value t31228 = land_17111->v; ({ const Value t31229[] = {n3_19274->v, f3_17114->v, Value(((i0_19277 + N8_19278) + q2_19297))}; invoke(t31228, NM(1345), SITE(20314), t31229, uint32_t(3)); }); })); }); }))) {
(void)(close3_19285 = 1.0);
}
} }
}
}
if (truthy(close3_19285)) {
{
Value lv_19298 = ({ const Value t31232 = rill_17167; truthy(t31232) ? t31232 : Value(0.0); }); double wl_19299 = f2095(lv_19298, z_19275, yh_17122, H0_17119, f3_17114, dz_17106); Value open10_19300 = Value(function(w2163, "open10", 1, {Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(n3_19274), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(i0_19277), R3_19280, lv_19298}, 2));
(void)f2158(open10_19300, N8_19278, undefined, FAR11_17248);
{ double i_19303 = 0.0;
for (; (i_19303 < N8_19278); (i_19303 = (i_19303 + 1.0))) {
{
double hi_19304 = (wl_19299 - num(element(Y_17245->v, i_19303)));
if (((hi_19304 < 2.5) || less(element(FAR11_17248, i_19303), Value(1.0), 0))) {
continue;
}
double u_19305 = ({ double t31237 = ({ Value t31234 = element(FAR11_17248, i_19303); (num(t31234) * num(SP_17188->v)); }); (t31237 / ({ double t31236 = (58.0 * num(SP_17188->v)); Jmin(t31236, ((hi_19304 * (1.3 + (0.5 * num(({ const Value t31235[] = {get(world_17095, NM(72), SITE(20315)), add(Value(1713.0), n3_19274->v), Value(((i0_19277 + i_19303) / 9.0))}; call(G.noise_30, undefined, t31235, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_19305 < 1.0)) {
(void)({ const double t31238 = (wl_19299 - (hi_19304 * std::sqrt((1.0 - ((1.0 - u_19305) * (1.0 - u_19305)))))); put(Y_17245->v, Value(i_19303), Value(t31238)); t31238; });
}
}
} }
}
}
if (truthy(({ const double t31240 = close3_19285; !truthy(t31240) ? Value(t31240) : Value(less(z_19275, Value((truthy(({ const Value t31239 = water5_17202->v; !truthy(t31239) ? t31239 : Value(!truthy(rill_17167)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_19306 = f2095(({ const Value t31241 = rill_17167; truthy(t31241) ? t31241 : Value(0.0); }), z_19275, yh_17122, H0_17119, f3_17114, dz_17106);
(void)f2158(Value(function(w2164, "", 1, {R3_19280, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(n3_19274), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(i0_19277)}, 2)), N8_19278, undefined, FAR11_17248);
{ double i_19308 = 0.0;
for (; (i_19308 < N8_19278); (i_19308 = (i_19308 + 1.0))) {
if ((less(element(FAR11_17248, i_19308), Value(0.0), 1) && less(element(FAR11_17248, i_19308), Value(100000000.0), 0))) {
(void)({ double t31253 = i_19308; ({ const double t31252 = ({ Value t31251 = element(Y_17245->v, i_19308); Jmax(num(t31251), ({ Value t31250 = element(B8_17246->v, i_19308); Jmin(num(t31250), ({ double t31249 = (sea0_19306 + ({ double t31246 = ({ double t31244 = ({ Value t31243 = element(FAR11_17248, i_19308); (num(t31243) * num(SP_17188->v)); }); (t31244 * (less(z_19275, Value(80.0), 0) ? 1.2 : (less(z_19275, Value(120.0), 0) ? 0.5 : 0.13))); }); (t31246 * (1.0 + (0.4 * num(({ const Value t31245[] = {get(world_17095, NM(72), SITE(20316)), add(Value(1711.0), n3_19274->v), Value(((i0_19277 + i_19308) / 5.0))}; call(G.noise_30, undefined, t31245, uint32_t(3)); }))))); })); (t31249 + ({ double t31248 = (num(bot_17123->v) - sea0_19306); (t31248 * Jmax(under9_19284, num(({ const Value t31247[] = {element(FAR11_17248, i_19308), Value(40.0), Value(62.0)}; call(G.ease_28, undefined, t31247, uint32_t(3)); })))); })); })); })); }); put(B8_17246->v, Value(t31253), Value(t31252)); t31252; }); });
}
} }
}
}
if (truthy(({ const Value t31256 = ({ const Value t31255 = ({ const Value t31254 = water5_17202->v; !truthy(t31254) ? t31254 : Value(!truthy(rill_17167)); }); !truthy(t31255) ? t31255 : Value(less(z_19275, Value(200.0), 1)); }); !truthy(t31256) ? t31256 : Value(close3_19285); }))) {
{
Value z2_19309 = ({ Value t31257 = G.Z3_1380; element(t31257, add(n3_19274->v, Value(1.0))); }); Value R22_19310 = ({ Value t31258 = get(land_17111->v, NM(573), SITE(20317)); element(t31258, add(n3_19274->v, Value(1.0))); }); double X2_19311 = ((G.STEP7_1381 * num(z2_19309)) / num(f3_17114->v)); double foot7_19312 = f2095(Value(0.0), z2_19309, yh_17122, H0_17119, f3_17114, dz_17106);
Value wetter_19313 = Value(function(w2165, "wetter", 1, {R3_19280, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(n3_19274), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(i0_19277), R22_19310, Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(dx_19276), z_19275, Value(reinterpret_cast<uint64_t>(SP_17188), 0), z2_19309, Value(X2_19311), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0)}, 2));
(void)f2158(wetter_19313, N8_19278, undefined, FAR11_17248);
(void)f2158(Value(function(w2166, "", 1, {wetter_19313, R3_19280, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(n3_19274), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(i0_19277), R22_19310, Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(dx_19276), z_19275, Value(reinterpret_cast<uint64_t>(SP_17188), 0), z2_19309, Value(X2_19311), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0)}, 2)), N8_19278, RIM3_17249, FAR11_17248);
{ double i_19316 = 0.0;
for (; (i_19316 < N8_19278); (i_19316 = (i_19316 + 1.0))) {
if ((!truthy(({ Value t31262 = get(R3_19280, NM(434), SITE(20318)); element(t31262, ({ const Value t31260 = land_17111->v; ({ const Value t31261[] = {n3_19274->v, f3_17114->v, Value((i0_19277 + i_19316))}; invoke(t31260, NM(1345), SITE(20319), t31261, uint32_t(3)); }); })); })) && less(element(FAR11_17248, i_19316), Value(0.0), 1))) {
{
Value own9_19317 = element(B8_17246->v, i_19316); double to_19318 = Jmin(foot7_19312, num(({ Value t31268 = add(own9_19317, Value(({ double t31265 = ({ Value t31263 = element(FAR11_17248, i_19316); (num(t31263) * num(SP_17188->v)); }); (t31265 * (0.2 + (0.08 * num(({ const Value t31264[] = {get(world_17095, NM(72), SITE(20320)), add(Value(1712.0), n3_19274->v), Value(((i0_19277 + i_19316) / 5.0))}; call(G.noise_30, undefined, t31264, uint32_t(3)); }))))); }))); add(t31268, Value(({ double t31267 = Jmax(0.0, (foot7_19312 - num(own9_19317))); (t31267 * num(({ const Value t31266[] = {element(FAR11_17248, i_19316), Value(40.0), Value(62.0)}; call(G.ease_28, undefined, t31266, uint32_t(3)); }))); }))); })));
if (less(Value(to_19318), add(own9_19317, Value(0.5)), 1)) {
{
(void)({ const double t31269 = to_19318; put(B8_17246->v, Value(i_19316), Value(t31269)); t31269; });
(void)({ const double t31270 = 1.0; put(J4_17247, Value(i_19316), Value(t31270)); t31270; });
}
}
}
}
} }
}
}
Value x02_19286 = f2094(Value((i0_19277 * dx_19276)), z_19275, carX_17120, s2_17116, f3_17114, dz_17106);
while ((({ double t31271 = nx_17244; less(Value(t31271), lengthOf(things20_17243, SITE(20321)), 0); }) && ({ Value t31274 = get(element(things20_17243, nx_17244), NM(74), SITE(20322)); less(t31274, (truthy(({ const bool t31273 = equal(z_19275, Value(53.0)); !t31273 ? Value(t31273) : ({ const Value t31272 = get(element(RG_17107->v, ra_17141->v), NM(66), SITE(20323)); truthy(t31272) ? t31272 : get(element(RG_17107->v, rb_17142->v), NM(66), SITE(20324)); }); })) ? Value(60.5) : z_19275), 3); }))) {
(void)f1889(element(things20_17243, ({ const double t31275 = nx_17244; nx_17244 = (t31275 + 1.0); t31275; })), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, airy2_17184, tone3_17186, L2_17146, MATS_17173, line__17183, win3_17166, c2_17093, time_17108, bot_17123, big3_17190, here3_17117, turn4_17110, box10_17094, right_17124, hour_17162, k_17113, rests_17097, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, ground4_17179, gone__17109, keep4_17197, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193, SOFT7_17149, LEAFS2_17171, WX_17147, note2_17191, snowy7_17175, mo_17100, need3_17154, facing_17133, w_17098);
}
if (truthy(({ const Value t31277 = ({ const Value t31276 = lengthOf(lakes2_17239, SITE(20325)); truthy(t31276) ? t31276 : held6_17240; }); !truthy(t31277) ? t31277 : Value(less(z_19275, Value(160.0), 1)); }))) {
{
Value o_19319 = ({ const Value t31279 = ({ const Value t31282 = land_17111->v; Value t31281 = get(t31282, NM(1344), SITE(20326)); if (!truthy(t31281)) { t31281 = Value(array()); set(t31282, NM(1344), t31281, SITE(20327)); } t31281; }); const Value t31280 = n3_19274->v; Value t31278 = element(t31279, t31280); if (!truthy(t31278)) { t31278 = made(SHAPE(346), {({ const Value t31283[] = {Value(600.0)}; construct(global(NM(485), SITE(20328)), t31283, uint32_t(1)); })}); put(t31279, t31280, t31278); } t31278; });
(void)({ const Value t31284 = z_19275; set(o_19319, NM(74), t31284, SITE(20329)); t31284; });
(void)({ const Value t31285 = x02_19286; set(o_19319, NM(297), t31285, SITE(20330)); t31285; });
(void)({ const Value t31286 = SP_17188->v; set(o_19319, NM(298), t31286, SITE(20331)); t31286; });
(void)({ const double t31287 = N8_19278; set(o_19319, NM(296), Value(t31287), SITE(20332)); t31287; });
(void)({ const double t31288 = i0_19277; set(o_19319, NM(299), Value(t31288), SITE(20333)); t31288; });
(void)({ const Value t31289 = f2114(z_19275, ground4_17179->v, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); set(o_19319, NM(199), t31289, SITE(20334)); t31289; });
(void)({ const double t31294 = (less(z_19275, Value(1900.0), 0) ? (9.0 * num(({ const Value t31290[] = {Value(((num(({ const Value t31291[] = {({ const Value t31292 = get(element(RG_17107->v, ra_17141->v), NM(859), SITE(20335)); truthy(t31292) ? t31292 : Value(0.0); }), ({ const Value t31293 = get(element(RG_17107->v, rb_17142->v), NM(859), SITE(20336)); truthy(t31293) ? t31293 : Value(0.0); }), rt_17143->v}; call(G.mix_26, undefined, t31291, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp_25, undefined, t31290, uint32_t(1)); }))) : 0.0); set(o_19319, NM(221), Value(t31294), SITE(20337)); t31294; });
(void)({ const Value t31295 = get(o_19319, NM(198), SITE(20338)); ({ const Value t31296[] = {({ const Value t31297 = Y_17245->v; ({ const Value t31298[] = {Value(0.0), Value(N8_19278)}; invoke(t31297, NM(250), SITE(20339), t31298, uint32_t(2)); }); })}; invoke(t31295, NM(150), SITE(20340), t31296, uint32_t(1)); }); });
(void)({ const Value t31299 = get(land_17111->v, NM(295), SITE(20341)); ({ const Value t31300[] = {o_19319}; invoke(t31299, NM(5), SITE(20342), t31300, uint32_t(1)); }); });
}
}
if (!seen2_19282) {
continue;
}
if ((less(z_19275, Value(1500.0), 1) && less(gone2_17251, Value(0.0), 1))) {
{
if (less(gone2_17251, Value(0.99), 1)) {
continue;
}
(void)({ Value t31302 = c2_17093->v; ({ const double t31301 = (1.0 - num(gone2_17251)); set(t31302, NM(151), Value(t31301), SITE(20343)); t31301; }); });
}
}
(void)({ const Value t31303 = c2_17093->v; invoke(t31303, NM(132), SITE(20344), nullptr, uint32_t(0)); });
(void)({ const Value t31304 = c2_17093->v; ({ const Value t31305[] = {x02_19286, element(Y_17245->v, 0.0)}; invoke(t31304, NM(139), SITE(20345), t31305, uint32_t(2)); }); });
{ double i_19320 = 1.0;
for (; (i_19320 < N8_19278); (i_19320 = (i_19320 + 1.0))) {
(void)({ const Value t31307 = c2_17093->v; ({ const Value t31308[] = {add(x02_19286, Value(({ double t31309 = i_19320; (t31309 * num(SP_17188->v)); }))), element(Y_17245->v, i_19320)}; invoke(t31307, NM(138), SITE(20346), t31308, uint32_t(2)); }); });
} }
if (truthy(close3_19285)) {
{ double i_19321 = (N8_19278 - 1.0);
for (; (i_19321 >= 0.0); (i_19321 = (i_19321 - 1.0))) {
(void)({ const Value t31311 = c2_17093->v; ({ const Value t31312[] = {add(x02_19286, Value(({ double t31313 = i_19321; (t31313 * num(SP_17188->v)); }))), element(B8_17246->v, i_19321)}; invoke(t31311, NM(138), SITE(20347), t31312, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t31314 = c2_17093->v; ({ const Value t31315[] = {add(x02_19286, Value((N8_19278 * num(SP_17188->v)))), add(bot_17123->v, Value(2.0))}; invoke(t31314, NM(138), SITE(20348), t31315, uint32_t(2)); }); });
(void)({ const Value t31316 = c2_17093->v; ({ const Value t31317[] = {x02_19286, add(bot_17123->v, Value(2.0))}; invoke(t31316, NM(138), SITE(20349), t31317, uint32_t(2)); }); });
}
}
(void)({ const Value t31318 = c2_17093->v; invoke(t31318, NM(137), SITE(20350), nullptr, uint32_t(0)); });
(void)({ Value t31324 = c2_17093->v; ({ const Value t31323 = ((less(z_19275, Value(400.0), 1) && (f2113(z_19275, airy2_17184, L2_17146, st4_17096, here3_17117) > 0.04)) ? f1892(z_19275, undefined, undefined, undefined, ground4_17179, c2_17093, box10_17094, right_17124, L2_17146, w_17098, sunX_17131, airy2_17184, st4_17096, here3_17117) : (less(get(L2_17146->v, NM(581), SITE(20352)), Value(0.002), 1) ? f1892(z_19275, (truthy(({ const Value t31321 = hill_17178; !truthy(t31321) ? t31321 : ({ const bool t31320 = less(z_19275, Value(3000.0), 1); t31320 ? Value(t31320) : ({ const Value t31319 = get(element(RG_17107->v, ra_17141->v), NM(1343), SITE(20351)); !truthy(t31319) ? t31319 : Value(less(z_19275, Value(800.0), 1)); }); }); })) ? hill_17178 : ground4_17179->v), Value(true), undefined, ground4_17179, c2_17093, box10_17094, right_17124, L2_17146, w_17098, sunX_17131, airy2_17184, st4_17096, here3_17117) : ({ const Value t31322[] = {col_19279}; call(G.css_1312, undefined, t31322, uint32_t(1)); }))); set(t31324, NM(49), t31323, SITE(20353)); t31323; }); });
(void)({ const Value t31325 = c2_17093->v; invoke(t31325, NM(134), SITE(20354), nullptr, uint32_t(0)); });
if ((capped_19283 && less(z_19275, Value(700.0), 1))) {
{
(void)({ const Value t31326 = c2_17093->v; invoke(t31326, NM(132), SITE(20355), nullptr, uint32_t(0)); });
(void)({ const Value t31327 = c2_17093->v; ({ const Value t31328[] = {x02_19286, element(Y_17245->v, 0.0)}; invoke(t31327, NM(139), SITE(20356), t31328, uint32_t(2)); }); });
{ double i_19322 = 1.0;
for (; (i_19322 < N8_19278); (i_19322 = (i_19322 + 1.0))) {
(void)({ const Value t31330 = c2_17093->v; ({ const Value t31331[] = {add(x02_19286, Value(({ double t31332 = i_19322; (t31332 * num(SP_17188->v)); }))), element(Y_17245->v, i_19322)}; invoke(t31330, NM(138), SITE(20357), t31331, uint32_t(2)); }); });
} }
{ double i_19323 = (N8_19278 - 1.0);
for (; (i_19323 >= 0.0); (i_19323 = (i_19323 - 1.0))) {
{
double j_19324 = (i0_19277 + i_19323); double ln_19325 = ({ double t31337 = f2095(Value((cap3_17139 + ({ double t31335 = (60.0 + ((12.0 * num(add(z_19275, dz_17106->v))) / num(f3_17114->v))); (t31335 * num(({ const Value t31334[] = {get(world_17095, NM(72), SITE(20358)), add(Value(730.0), n3_19274->v), Value((j_19324 / 9.0))}; call(G.noise_30, undefined, t31334, uint32_t(3)); }))); }))), z_19275, yh_17122, H0_17119, f3_17114, dz_17106); (t31337 + ((13.0 * (num(({ const Value t31336[] = {get(world_17095, NM(72), SITE(20359)), Value(731.0), Value(j_19324), n3_19274->v}; call(G.hash_29, undefined, t31336, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_19324) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t31338 = c2_17093->v; ({ const Value t31339[] = {add(x02_19286, Value(({ double t31340 = i_19323; (t31340 * num(SP_17188->v)); }))), Value(({ Value t31341 = element(Y_17245->v, i_19323); Jmax(num(t31341), Jmin(ln_19325, num(element(B8_17246->v, i_19323)))); }))}; invoke(t31338, NM(138), SITE(20360), t31339, uint32_t(2)); }); });
}
} }
(void)({ Value t31347 = c2_17093->v; ({ const Value t31346 = ({ const Value t31342[] = {({ const Value t31343[] = {col_19279, ({ const Value t31344[] = {get(L2_17146->v, NM(195), SITE(20361)), G.WHITE8_1386, Value((0.25 + (0.5 * num(get(L2_17146->v, NM(223), SITE(20362))))))}; call(G.mixc_1313, undefined, t31344, uint32_t(3)); }), Value(({ double t31345 = (0.26 + (0.34 * num(get(L2_17146->v, NM(223), SITE(20363))))); (t31345 * (1.0 - (f2112(z_19275, st4_17096, here3_17117) * 0.7))); }))}; call(G.mixc_1313, undefined, t31343, uint32_t(3)); })}; call(G.css_1312, undefined, t31342, uint32_t(1)); }); set(t31347, NM(49), t31346, SITE(20364)); t31346; }); });
(void)({ const Value t31348 = c2_17093->v; invoke(t31348, NM(134), SITE(20365), nullptr, uint32_t(0)); });
}
}
{
Value F_2_19326 = ({ const Value t31349 = get(element(RG_17107->v, ra_17141->v), NM(625), SITE(20366)); truthy(t31349) ? t31349 : get(element(RG_17107->v, rb_17142->v), NM(625), SITE(20367)); });
if (truthy(({ const Value t31350 = F_2_19326; !truthy(t31350) ? t31350 : Value(less(z_19275, Value(460.0), 1)); }))) {
(void)({ const Value t31351[] = {n3_19274->v, z_19275, Value(i0_19277), Value(N8_19278), x02_19286, (equal(Value(kindOf(element(F_2_19326, 2.0))), TX(96)) ? listed({element(F_2_19326, 0.0), element(F_2_19326, 1.0), f2106(element(F_2_19326, 2.0), doy_17135)}) : F_2_19326)}; call(forest_17262, undefined, t31351, uint32_t(6)); });
}
}
if (truthy(({ const Value t31353 = ({ const Value t31352 = get(element(RG_17107->v, ra_17141->v), NM(1346), SITE(20368)); truthy(t31352) ? t31352 : get(element(RG_17107->v, rb_17142->v), NM(1346), SITE(20369)); }); !truthy(t31353) ? t31353 : Value(less(z_19275, Value(700.0), 1)); }))) {
{
Value lim9_19327 = ({ const Value t31354 = get(element(RG_17107->v, ra_17141->v), NM(1346), SITE(20370)); truthy(t31354) ? t31354 : get(element(RG_17107->v, rb_17142->v), NM(1346), SITE(20371)); });
bool any2_19328 = false;
(void)({ const Value t31355 = c2_17093->v; invoke(t31355, NM(132), SITE(20372), nullptr, uint32_t(0)); });
(void)({ const Value t31356 = c2_17093->v; ({ const Value t31357[] = {x02_19286, element(Y_17245->v, 0.0)}; invoke(t31356, NM(139), SITE(20373), t31357, uint32_t(2)); }); });
{ double i_19329 = 1.0;
for (; (i_19329 < N8_19278); (i_19329 = (i_19329 + 1.0))) {
(void)({ const Value t31359 = c2_17093->v; ({ const Value t31360[] = {add(x02_19286, Value(({ double t31361 = i_19329; (t31361 * num(SP_17188->v)); }))), element(Y_17245->v, i_19329)}; invoke(t31359, NM(138), SITE(20374), t31360, uint32_t(2)); }); });
} }
{ double i_19330 = (N8_19278 - 1.0);
for (; (i_19330 >= 0.0); (i_19330 = (i_19330 - 1.0))) {
{
double j_19331 = (i0_19277 + i_19330); double y_19332 = f2095(({ Value t31365 = add(lim9_19327, Value((260.0 * num(({ const Value t31363[] = {get(world_17095, NM(72), SITE(20375)), add(Value(735.0), n3_19274->v), Value((j_19331 / 7.0))}; call(G.noise_30, undefined, t31363, uint32_t(3)); }))))); add(t31365, Value((60.0 * num(({ const Value t31364[] = {get(world_17095, NM(72), SITE(20376)), Value(736.0), Value(j_19331), n3_19274->v}; call(G.hash_29, undefined, t31364, uint32_t(4)); }))))); }), z_19275, yh_17122, H0_17119, f3_17114, dz_17106); double e_19333 = ({ Value t31366 = element(Y_17245->v, i_19330); Jmax(num(t31366), Jmin(y_19332, num(element(B8_17246->v, i_19330)))); });
if (less(Value(e_19333), add(element(Y_17245->v, i_19330), Value(1.0)), 1)) {
(void)(any2_19328 = true);
}
(void)({ const Value t31367 = c2_17093->v; ({ const Value t31368[] = {add(x02_19286, Value(({ double t31369 = i_19330; (t31369 * num(SP_17188->v)); }))), Value(e_19333)}; invoke(t31367, NM(138), SITE(20377), t31368, uint32_t(2)); }); });
}
} }
if (any2_19328) {
{
(void)({ Value t31374 = c2_17093->v; ({ const Value t31373 = ({ const Value t31370[] = {f2114(z_19275, ({ const Value t31371 = L2_17146->v; ({ const Value t31372[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t31371, NM(229), SITE(20378), t31372, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), Value(0.8)}; call(G.css_1312, undefined, t31370, uint32_t(2)); }); set(t31374, NM(49), t31373, SITE(20379)); t31373; }); });
(void)({ const Value t31375 = c2_17093->v; invoke(t31375, NM(134), SITE(20380), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t31377 = ({ const Value t31376 = get(element(RG_17107->v, ra_17141->v), NM(1035), SITE(20381)); !truthy(t31376) ? t31376 : Value(less(z_19275, Value(700.0), 1)); }); !truthy(t31377) ? t31377 : Value(less(z_19275, Value(20000.0), 0)); }))) {
(void)f1907(num(n3_19274->v), z_19275, dx_19276, i0_19277, N8_19278, x02_19286, col_19279, c2_17093, Y_17245, SP_17188, B8_17246, world_17095, airy2_17184, L2_17146, st4_17096, here3_17117);
}
if (truthy(({ const Value t31381 = ({ const Value t31379 = ({ const double t31378 = wet6_19281; !truthy(t31378) ? Value(t31378) : Value(!truthy(rill_17167)); }); !truthy(t31379) ? t31379 : Value(less(z_19275, Value(7600.0), 0)); }); !truthy(t31381) ? t31381 : Value(!truthy(({ const Value t31380 = get(element(RG_17107->v, ra_17141->v), NM(17), SITE(20382)); truthy(t31380) ? t31380 : get(element(RG_17107->v, rb_17142->v), NM(17), SITE(20383)); }))); }))) {
(void)f1909(num(n3_19274->v), z_19275, dx_19276, i0_19277, N8_19278, x02_19286, B8_17246, Y_17245, RIM3_17249, RG_17107, ra_17141, rb_17142, world_17095, c2_17093, SP_17188, airy2_17184, time_17108, L2_17146, f3_17114, dz_17106, tone3_17186, rock2_17180, J4_17247, ground4_17179, st4_17096, here3_17117);
}
if ((less(z_19275, Value(1000.0), 0) && less(get(L2_17146->v, NM(223), SITE(20384)), Value(0.001), 1))) {
(void)f1901(num(n3_19274->v), z_19275, i0_19277, N8_19278, x02_19286, dx_19276, FARS2_17216, world_17095, f3_17114, Y_17245, land_17111, RG_17107, PX_17125, box10_17094, right_17124, seaNow_17211, rill_17167, PY_17126, frost_17176, L2_17146, dry6_17177, now3_17168, across2_17255, c2_17093, tone3_17186, carX_17120, s2_17116, dz_17106, yh_17122, H0_17119, doy_17135, bare6_17137, snowy7_17175, white2_17140, ground4_17179, w_17098, sunX_17131, airy2_17184, st4_17096, here3_17117);
}
if (((less(z_19275, Value(300.0), 0) && !truthy(get(get(world_17095, NM(62), SITE(20385)), NM(1308), SITE(20386)))) && !truthy(inTunnel_17203->v))) {
(void)({ Value t31385 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t31386 = n3_19274->v; Value t31387 = ({ const Value t31383 = ({ Value t31382 = G.Z3_1380; element(t31382, add(n3_19274->v, Value(1.0))); }); !t31383.none() ? t31383 : add(FARS2_17216->v, Value(1.2)); }); f1650(t31385, num(t31386), z_19275, t31387, ({ Value t31384 = CLOD2_17192; if (!truthy(t31384)) { t31384 = f1893(RG_17107, rt_17143, ra_17141, rb_17142, world_17095, frost_17176, L2_17146, dry6_17177, now3_17168, bare6_17137, carX_17120, rill_17167, ground4_17179, rock2_17180, here3_17117, autumn2_17136, doy_17135, snowy7_17175, white2_17140); CLOD2_17192 = t31384; } t31384; })); });
}
if ((((less(white2_17140->v, Value(0.6), 1) && less(z_19275, Value(500.0), 0)) && less(z_19275, Value(60.0), 1)) && less(get(L2_17146->v, NM(223), SITE(20387)), Value(0.1), 1))) {
(void)f1894(num(n3_19274->v), z_19275, f3_17114, dz_17106, s2_17116, carX_17120, box10_17094, right_17124, c2_17093, world_17095, PY_17126, land_17111, PX_17125, L2_17146, white2_17140, yh_17122, H0_17119);
}
if (truthy(get(get(world_17095, NM(62), SITE(20388)), NM(454), SITE(20389)))) {
{
if ((under9_19284 > 0.0)) {
{
double hi_19334 = (-1000000000.0);
double j0_19335 = Jround((num(s2_17116->v) / dx_19276));
{ double q2_19337 = (-140.0);
for (; (q2_19337 <= 140.0); (q2_19337 = (q2_19337 + 1.0))) {
(void)(hi_19334 = ({ double t31392 = hi_19334; Jmax(t31392, num(({ Value t31391 = get(R3_19280, NM(155), SITE(20390)); element(t31391, ({ const Value t31389 = land_17111->v; ({ const Value t31390[] = {n3_19274->v, f3_17114->v, Value((j0_19335 + q2_19337))}; invoke(t31389, NM(1345), SITE(20391), t31390, uint32_t(3)); }); })); }))); }));
} }
double top2_19336 = ({ double t31393 = f2095(Value(hi_19334), z_19275, yh_17122, H0_17119, f3_17114, dz_17106); Jmin(t31393, f2095(rill_17167, z_19275, yh_17122, H0_17119, f3_17114, dz_17106)); });
(void)({ const Value t31394 = c2_17093->v; invoke(t31394, NM(54), SITE(20392), nullptr, uint32_t(0)); });
(void)({ const Value t31395 = c2_17093->v; invoke(t31395, NM(132), SITE(20393), nullptr, uint32_t(0)); });
(void)({ const Value t31396 = c2_17093->v; ({ const Value t31397[] = {get(box10_17094, NM(0), SITE(20394)), Value(top2_19336), w_17098->v, Value((num(add(bot_17123->v, Value(2.0))) - top2_19336))}; invoke(t31396, NM(227), SITE(20395), t31397, uint32_t(4)); }); });
(void)({ const Value t31398 = c2_17093->v; invoke(t31398, NM(254), SITE(20396), nullptr, uint32_t(0)); });
(void)({ const Value t31399 = c2_17093->v; const Value t31401 = get(t31399, NM(151), SITE(20397)); const double t31402 = (num(t31401) * (1.0 - under9_19284)); set(t31399, NM(151), Value(t31402), SITE(20398)); t31402; });
}
}
(void)({ const Value t31403 = get(world_17095, NM(62), SITE(20399)); ({ const Value t31404[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), n3_19274->v, z_19275, Value(i0_19277), Value(N8_19278), x02_19286, Value(dx_19276), SP_17188->v, Y_17245->v}; invoke(t31403, NM(454), SITE(20400), t31404, uint32_t(9)); }); });
if ((under9_19284 > 0.0)) {
(void)({ const Value t31405 = c2_17093->v; invoke(t31405, NM(61), SITE(20401), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t31406 = c2_17093->v; invoke(t31406, NM(132), SITE(20402), nullptr, uint32_t(0)); });
bool pen7_19287 = false;
{ double i_19338 = 0.0;
for (; (i_19338 < N8_19278); (i_19338 = (i_19338 + 1.0))) {
{
if ((({ Value t31408 = element(Y_17245->v, i_19338); less(t31408, Value((num(element(B8_17246->v, i_19338)) - 0.3)), 0); }) && (less(z_19275, Value(500.0), 1) || less(({ const Value t31409[] = {get(world_17095, NM(72), SITE(20403)), add(Value(740.0), n3_19274->v), Value(((i0_19277 + i_19338) / 16.0))}; call(G.noise_30, undefined, t31409, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_19287) {
(void)({ const Value t31410 = c2_17093->v; ({ const Value t31411[] = {add(x02_19286, Value(({ double t31412 = i_19338; (t31412 * num(SP_17188->v)); }))), element(Y_17245->v, i_19338)}; invoke(t31410, NM(138), SITE(20404), t31411, uint32_t(2)); }); });
} else {
(void)({ const Value t31413 = c2_17093->v; ({ const Value t31414[] = {add(x02_19286, Value(({ double t31415 = i_19338; (t31415 * num(SP_17188->v)); }))), element(Y_17245->v, i_19338)}; invoke(t31413, NM(139), SITE(20405), t31414, uint32_t(2)); }); });
}
(void)(pen7_19287 = true);
}
} else {
(void)(pen7_19287 = false);
}
}
} }
(void)({ Value t31423 = c2_17093->v; ({ const Value t31422 = ({ Value t31420 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t31421 = ({ const Value t31416[] = {line8_17182->v, get(L2_17146->v, NM(238), SITE(20406)), Value((f2112(z_19275, st4_17096, here3_17117) * 0.8))}; call(G.mixc_1313, undefined, t31416, uint32_t(3)); }); f1867(t31420, t31421, ({ const Value t31417[] = {Value(({ double t31419 = (less(z_19275, Value(100.0), 0) ? 0.14 : 0.2); (t31419 * (1.0 - num(({ const Value t31418[] = {z_19275, Value(260.0), Value(1500.0)}; call(G.ease_28, undefined, t31418, uint32_t(3)); })))); })), Value(0.5), get(L2_17146->v, NM(182), SITE(20407))}; call(G.mix_26, undefined, t31417, uint32_t(3)); })); }); set(t31423, NM(131), t31422, SITE(20408)); t31422; }); });
(void)({ Value t31425 = c2_17093->v; ({ const double t31424 = (less(z_19275, Value(300.0), 0) ? 0.8 : 0.9); set(t31425, NM(135), Value(t31424), SITE(20409)); t31424; }); });
(void)({ const Value t31426 = c2_17093->v; invoke(t31426, NM(136), SITE(20410), nullptr, uint32_t(0)); });
if (less(gone2_17251, Value(0.0), 1)) {
(void)({ const double t31427 = 1.0; set(c2_17093->v, NM(151), Value(t31427), SITE(20411)); t31427; });
}
if (((rowsOnly_17204 && less(z_19275, Value(9000.0), 1)) && !truthy(get(get(world_17095, NM(62), SITE(20412)), NM(1308), SITE(20413))))) {
{
(void)({ const Value t31428 = c2_17093->v; invoke(t31428, NM(54), SITE(20414), nullptr, uint32_t(0)); });
(void)({ const Value t31429 = c2_17093->v; invoke(t31429, NM(132), SITE(20415), nullptr, uint32_t(0)); });
(void)({ const Value t31430 = c2_17093->v; ({ const Value t31431[] = {x02_19286, element(Y_17245->v, 0.0)}; invoke(t31430, NM(139), SITE(20416), t31431, uint32_t(2)); }); });
{ double i_19340 = 1.0;
for (; (i_19340 < N8_19278); (i_19340 = (i_19340 + 1.0))) {
(void)({ const Value t31433 = c2_17093->v; ({ const Value t31434[] = {add(x02_19286, Value(({ double t31435 = i_19340; (t31435 * num(SP_17188->v)); }))), element(Y_17245->v, i_19340)}; invoke(t31433, NM(138), SITE(20417), t31434, uint32_t(2)); }); });
} }
(void)({ const Value t31436 = c2_17093->v; ({ const Value t31437[] = {add(x02_19286, Value((N8_19278 * num(SP_17188->v)))), add(bot_17123->v, Value(2.0))}; invoke(t31436, NM(138), SITE(20418), t31437, uint32_t(2)); }); });
(void)({ const Value t31438 = c2_17093->v; ({ const Value t31439[] = {x02_19286, add(bot_17123->v, Value(2.0))}; invoke(t31438, NM(138), SITE(20419), t31439, uint32_t(2)); }); });
(void)({ const Value t31440 = c2_17093->v; invoke(t31440, NM(137), SITE(20420), nullptr, uint32_t(0)); });
(void)({ const Value t31441 = c2_17093->v; invoke(t31441, NM(254), SITE(20421), nullptr, uint32_t(0)); });
Value g_19339 = ({ const Value t31442 = c2_17093->v; ({ const Value t31443[] = {Value(0.0), Value((num(yh_17122->v) - (0.05 * num(f3_17114->v)))), Value(0.0), yh_17122->v}; invoke(t31442, NM(225), SITE(20422), t31443, uint32_t(4)); }); });
for (Walk t31444(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t31444.next();) { const Value t31445 = listOf(t31444.now()); Value u_19341 = element(t31445, 0.0); Value a2_19342 = element(t31445, 1.0);
(void)({ const Value t31446 = g_19339; ({ const Value t31447[] = {u_19341, ({ const Value t31448[] = {get(L2_17146->v, NM(305), SITE(20423)), a2_19342}; call(G.css_1312, undefined, t31448, uint32_t(2)); })}; invoke(t31446, NM(226), SITE(20424), t31447, uint32_t(2)); }); });
}
(void)({ const Value t31449 = g_19339; set(c2_17093->v, NM(49), t31449, SITE(20425)); t31449; });
(void)({ const Value t31450 = c2_17093->v; ({ const Value t31451[] = {get(box10_17094, NM(0), SITE(20426)), Value((num(yh_17122->v) - (0.05 * num(f3_17114->v)))), w_17098->v, Value(({ double t31452 = (num(add(bot_17123->v, Value(2.0))) - num(yh_17122->v)); (t31452 + (0.05 * num(f3_17114->v))); }))}; invoke(t31450, NM(235), SITE(20427), t31451, uint32_t(4)); }); });
(void)({ const Value t31453 = c2_17093->v; invoke(t31453, NM(61), SITE(20428), nullptr, uint32_t(0)); });
}
}
if (((less(z_19275, Value(150.0), 2) && less(z_19275, Value(60.0), 1)) && !truthy(inTunnel_17203->v))) {
(void)({ Value t31455 = ({ Value t31454 = G.Z3_1380; element(t31454, add(n3_19274->v, Value(1.0))); }); Value t31456 = Value(function(w2167, "", 1, {Value(reinterpret_cast<uint64_t>(land_17111), 0), z_19275}, 2)); f1899(z_19275, t31455, t31456, Value(function(w2168, "", 1, {z_19275, Value(reinterpret_cast<uint64_t>(land_17111), 0), Value(reinterpret_cast<uint64_t>(n3_19274), 0), world_17095}, 2)), near11_17229, box10_17094, right_17124, c2_17093, tone3_17186, line8_17182, L2_17146, airy2_17184, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, frost_17176, snowy7_17175, white2_17140, ground4_17179, st4_17096, here3_17117); });
}
if (truthy(({ const Value t31458 = ({ const Value t31457 = get(element(RG_17107->v, ra_17141->v), NM(453), SITE(20429)); !truthy(t31457) ? t31457 : Value(less(z_19275, Value(1000.0), 1)); }); !truthy(t31458) ? t31458 : Value(less(z_19275, Value(4000.0), 0)); }))) {
(void)f1914(num(n3_19274->v), z_19275, N8_19278, x02_19286, here3_17117, sunEl_17129, L2_17146, c2_17093, s2_17116, world_17095, PX_17125, SP_17188, Y_17245, time_17108, yh_17122, carX_17120, f3_17114, dz_17106);
}
if ((less(n3_19274->v, Value(3.0), 3) && less(n3_19274->v, Value(8.0), 0))) {
(void)f1918(num(n3_19274->v), z_19275, dx_19276, i0_19277, N8_19278, x02_19286, f3_17114, dz_17106, world_17095, B8_17246, Y_17245, PY_17126, land_17111, win3_17166, airy2_17184, SP_17188, keep4_17197, c2_17093, tone3_17186, L2_17146, white2_17140, line8_17182, yh_17122, H0_17119, st4_17096, here3_17117, STILL_17195, still__17196, box10_17094, ground4_17179, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, right_17124, s2_17116, v_17103, vel_17102, k_17113, PX_17125, bot_17123, X02_17221, X12_17222, pale2_17181, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
}
if ((less(n3_19274->v, Value(4.0), 3) && less(n3_19274->v, Value(10.0), 2))) {
(void)f1915(num(n3_19274->v), world_17095, land_17111, PX_17125, PY_17126, WX_17147, f3_17114, dz_17106, RG_17107, ra_17141, rb_17142, box10_17094, right_17124, water5_17202, seaAt_17199, c2_17093, L2_17146, carX_17120, s2_17116, yh_17122, H0_17119);
}
(void)({ Value t31459 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t31460 = n3_19274->v; f1859(t31459, num(t31460), z_19275, (num(dew_17189->v) * (1.0 - (wet6_19281 / N8_19278))), Y_17245->v, N8_19278); });
if (equal(z_19275, Value(260.0))) {
(void)f1890(1.0, inTunnel_17203, L2_17146, w_17098, yh_17122, here3_17117, sunX_17131, box10_17094, c2_17093, bot_17123);
}
if (equal(z_19275, Value(68.0))) {
(void)({ Value t31468 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f1861(t31468, ({ double t31467 = ({ double t31466 = ({ double t31463 = (1.0 - (0.6 * num(f2099(TX(97), RG_17107, ra_17141, rt_17143, rb_17142)))); (t31463 * num(({ const Value t31461[] = {Value(((1.5 * num(({ const Value t31462[] = {get(element(RG_17107->v, ra_17141->v), NM(859), SITE(20430)), get(element(RG_17107->v, rb_17142->v), NM(859), SITE(20431)), rt_17143->v}; call(G.mix_26, undefined, t31462, uint32_t(3)); }))) - 0.15))}; call(G.clamp_25, undefined, t31461, uint32_t(1)); }))); }); (t31466 * (1.0 - num(({ const Value t31464[] = {({ const Value t31465 = get(here3_17117->v, NM(163), SITE(20432)); truthy(t31465) ? t31465 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t31464, uint32_t(3)); })))); }); (t31467 * (1.0 - num(f2099(TX(1589), RG_17107, ra_17141, rt_17143, rb_17142)))); })); });
}
(void)({ const Value t31469 = Value(function(w2169, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), x02_19286, Value(reinterpret_cast<uint64_t>(Y_17245), 0), Value(N8_19278), Value(reinterpret_cast<uint64_t>(SP_17188), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0)}, 2)); set(ROW6_17151->v, NM(38), t31469, SITE(20433)); t31469; });
if (truthy(({ Value t31470 = G.SLOT_1417; element(t31470, n3_19274->v); }))) {
(void)f1931(n3_19274->v, z_19275, f3_17114, dz_17106, s2_17116, carX_17120, box10_17094, right_17124, smear_17187, WX_17147, land_17111, world_17095, RG_17107, blocked_17235, st4_17096, PX_17125, PY_17126, bot_17123, bare6_17137, GOLDS_17172, L2_17146, SUN2_17148, SOFT7_17149, onGround_17152, seaNow_17211, CASTS_17150, LEAFS2_17171, autumn2_17136, c2_17093, tone3_17186, frost_17176, ground4_17179, mo_17100, airy2_17184, sunD_17130, white2_17140, line8_17182, yh_17122, H0_17119, ROW6_17151, snowy7_17175, here3_17117, tunnels_17231, stations_17232, sunX_17131, w_17098);
} else {
(void)f1928(n3_19274->v, z_19275, CASTS_17150, c2_17093, ROW6_17151, L2_17146, SUN2_17148, SOFT7_17149, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
if (equal(z_19275, Value(150.0))) {
(void)f1957(150.0, false, world_17095, s2_17116, right_17124, carX_17120, dz_17106, f3_17114, box10_17094, tone3_17186, L2_17146, airy2_17184, smear_17187, st4_17096, PX_17125, RG_17107, land_17111, PY_17126, c2_17093, ground4_17179, here3_17117, yh_17122, H0_17119);
}
if (equal(z_19275, Value(68.0))) {
{
(void)f1957(59.0, true, world_17095, s2_17116, right_17124, carX_17120, dz_17106, f3_17114, box10_17094, tone3_17186, L2_17146, airy2_17184, smear_17187, st4_17096, PX_17125, RG_17107, land_17111, PY_17126, c2_17093, ground4_17179, here3_17117, yh_17122, H0_17119);
if (truthy(({ const Value t31471 = get(element(RG_17107->v, ra_17141->v), NM(66), SITE(20434)); truthy(t31471) ? t31471 : get(element(RG_17107->v, rb_17142->v), NM(66), SITE(20435)); }))) {
{
if (truthy(get(get(world_17095, NM(62), SITE(20436)), NM(1332), SITE(20437)))) { (void)({ const Value t31472 = get(world_17095, NM(62), SITE(20438)); ({ const Value t31473[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31472, NM(1332), SITE(20439), t31473, uint32_t(1)); }); });
 } else { (void)f1925(f3_17114, dz_17106, s2_17116, carX_17120, box10_17094, right_17124, smear_17187, world_17095, near11_17229, clearOf_17236, PX_17125, PY_17126, line8_17182, c2_17093, L2_17146, hour_17162, win3_17166, yh_17122, H0_17119, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, kit__17193);
 }
}
}
}
}
}
} }
}
if (((rowsOnly_17204 && !truthy(get(get(world_17095, NM(62), SITE(20440)), NM(572), SITE(20441)))) && !truthy(get(get(world_17095, NM(62), SITE(20442)), NM(1308), SITE(20443))))) {
{
Value g_19346 = ({ const Value t31474 = c2_17093->v; ({ const Value t31475[] = {Value(0.0), add(yh_17122->v, Value((0.004 * num(f3_17114->v)))), Value(0.0), add(yh_17122->v, Value((0.02 * num(f3_17114->v))))}; invoke(t31474, NM(225), SITE(20444), t31475, uint32_t(4)); }); }); Value q2_19347 = ({ const Value t31476[] = {f2114(Value(7500.0), undefined, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(305), SITE(20445)), Value(0.35)}; call(G.mixc_1313, undefined, t31476, uint32_t(3)); });
(void)({ const Value t31477 = g_19346; ({ const Value t31478[] = {Value(0.0), ({ const Value t31479[] = {q2_19347, Value(0.0)}; call(G.css_1312, undefined, t31479, uint32_t(2)); })}; invoke(t31477, NM(226), SITE(20446), t31478, uint32_t(2)); }); });
(void)({ const Value t31480 = g_19346; ({ const Value t31481[] = {Value(1.0), ({ const Value t31482[] = {q2_19347}; call(G.css_1312, undefined, t31482, uint32_t(1)); })}; invoke(t31480, NM(226), SITE(20447), t31481, uint32_t(2)); }); });
(void)({ const Value t31483 = g_19346; set(c2_17093->v, NM(49), t31483, SITE(20448)); t31483; });
(void)({ const Value t31484 = c2_17093->v; ({ const Value t31485[] = {get(box10_17094, NM(0), SITE(20449)), add(yh_17122->v, Value((0.004 * num(f3_17114->v)))), w_17098->v, Value((num(add(bot_17123->v, Value(2.0))) - num(yh_17122->v)))}; invoke(t31484, NM(235), SITE(20450), t31485, uint32_t(4)); }); });
}
}
if (rowsOnly_17204) {
{
(void)f132();
(void)({ const Value t31486 = c2_17093->v; invoke(t31486, NM(61), SITE(20451), nullptr, uint32_t(0)); });
return made(SHAPE(341), {L2_17146->v, here3_17117->v, view10_17127->v, f3_17114->v, yh_17122->v});
}
}
(void)f1890(0.3, inTunnel_17203, L2_17146, w_17098, yh_17122, here3_17117, sunX_17131, box10_17094, c2_17093, bot_17123);
if (truthy(({ const Value t31487 = get(element(RG_17107->v, ra_17141->v), NM(66), SITE(20452)); truthy(t31487) ? t31487 : get(element(RG_17107->v, rb_17142->v), NM(66), SITE(20453)); }))) {
(void)f1922(near11_17229, X12_17222, X02_17221, FARS2_17216, world_17095, along3_17294, frost_17176, L2_17146, c2_17093, PX_17125, PY_17126, smear_17187, line8_17182, box10_17094, right_17124, tone3_17186, airy2_17184, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140, ground4_17179, st4_17096, here3_17117);
}
while (({ double t31488 = nx_17244; less(Value(t31488), lengthOf(things20_17243, SITE(20454)), 0); })) {
(void)f1889(element(things20_17243, ({ const double t31489 = nx_17244; nx_17244 = (t31489 + 1.0); t31489; })), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, airy2_17184, tone3_17186, L2_17146, MATS_17173, line__17183, win3_17166, c2_17093, time_17108, bot_17123, big3_17190, here3_17117, turn4_17110, box10_17094, right_17124, hour_17162, k_17113, rests_17097, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, ground4_17179, gone__17109, keep4_17197, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193, SOFT7_17149, LEAFS2_17171, WX_17147, note2_17191, snowy7_17175, mo_17100, need3_17154, facing_17133, w_17098);
}

Value asphalt_17296 = f1896(frost_17176, L2_17146, snowy7_17175, white2_17140); Value edge5_17298 = Value(function(w2171, "edge5", 1, {Value(M6_17223), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(dX_17220), Value(reinterpret_cast<uint64_t>(PY_17126), 0), P14_17224, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2)); Value back4_17299 = Value(function(w2172, "back4", 1, {Value(M6_17223), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(dX_17220), Value(reinterpret_cast<uint64_t>(PY_17126), 0), P14_17224, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2));
Value solid__17300 = Value(array());
{
Value l_19360 = null;

{ double i_19363 = 0.0;
for (; (i_19363 <= M6_17223); (i_19363 = (i_19363 + 1.0))) {
if (f2173(i_19363, P14_17224, V3_17225)) {
{
if (!truthy(l_19360)) {
(void)({ const Value t31491 = solid__17300; ({ const Value t31492[] = {(l_19360 = Value(array()))}; invoke(t31491, NM(5), SITE(20455), t31492, uint32_t(1)); }); });
}
(void)({ const Value t31493 = l_19360; ({ const Value t31494[] = {Value(i_19363)}; invoke(t31493, NM(5), SITE(20456), t31494, uint32_t(1)); }); });
}
} else {
(void)(l_19360 = null);
}
} }
}
if (!truthy(inTunnel_17203->v)) {
for (Walk t31495(solid__17300); t31495.next();) { Value l_19364 = t31495.now();
{

(void)({ const Value t31496 = c2_17093->v; invoke(t31496, NM(132), SITE(20457), nullptr, uint32_t(0)); });
(void)({ const Value t31497 = l_19364; ({ const Value t31498[] = {Value(function(w2176, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(dX_17220), A3_17226, Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), world_17095, Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), P14_17224, V3_17225, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2))}; invoke(t31497, NM(12), SITE(20458), t31498, uint32_t(1)); }); });
{ double k2_19374 = (num(lengthOf(l_19364, SITE(20459))) - 1.0);
for (; (k2_19374 >= 0.0); (k2_19374 = (k2_19374 - 1.0))) {
(void)({ const Value t31500 = c2_17093->v; ({ Arr* t31501 = array(1); spread(t31501, f2175(element(l_19364, k2_19374), V3_17225, N__17227, A3_17226, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t31501r = invoke(t31500, NM(138), SITE(20460), t31501->a, uint32_t(t31501->n)); keep(t31501); t31501r; }); });
} }
(void)({ const Value t31502 = c2_17093->v; invoke(t31502, NM(137), SITE(20461), nullptr, uint32_t(0)); });
(void)({ Value t31505 = c2_17093->v; ({ const Value t31504 = (less(get(L2_17146->v, NM(581), SITE(20462)), Value(0.002), 1) ? f1892(Value(53.0), ground4_17179->v, Value(true), undefined, ground4_17179, c2_17093, box10_17094, right_17124, L2_17146, w_17098, sunX_17131, airy2_17184, st4_17096, here3_17117) : ({ const Value t31503[] = {ground4_17179->v}; call(G.css_1312, undefined, t31503, uint32_t(1)); })); set(t31505, NM(49), t31504, SITE(20463)); t31504; }); });
(void)({ const Value t31506 = c2_17093->v; invoke(t31506, NM(134), SITE(20464), nullptr, uint32_t(0)); });
if (truthy(seaNow_17211->v)) {
{
(void)({ const Value t31507 = c2_17093->v; invoke(t31507, NM(132), SITE(20465), nullptr, uint32_t(0)); });
(void)({ const Value t31508 = l_19364; ({ const Value t31509[] = {Value(function(w2177, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(dX_17220), A3_17226, Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), world_17095, Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), P14_17224, V3_17225, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2))}; invoke(t31508, NM(12), SITE(20466), t31509, uint32_t(1)); }); });
(void)({ Value t31513 = c2_17093->v; ({ const Value t31512 = ({ const Value t31510[] = {({ const Value t31511[] = {ground4_17179->v, G.BLACK6_1389, Value(0.3)}; call(G.mixc_1313, undefined, t31511, uint32_t(3)); }), Value(0.45)}; call(G.css_1312, undefined, t31510, uint32_t(2)); }); set(t31513, NM(131), t31512, SITE(20467)); t31512; }); });
(void)({ const double t31514 = 0.9; set(c2_17093->v, NM(135), Value(t31514), SITE(20468)); t31514; });
(void)({ const Value t31515 = c2_17093->v; invoke(t31515, NM(136), SITE(20469), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t31516(cuts_17237); t31516.next();) { Value q2_19377 = t31516.now();
(void)f2005(q2_19377, f3_17114, dz_17106, X02_17221, X12_17222, along3_17294, smear_17187, L2_17146, world_17095, RG_17107, frost_17176, PX_17125, PY_17126, c2_17093, LEAFS2_17171, ground4_17179, box10_17094, h4_17099, line8_17182, white2_17140, snowy7_17175, carX_17120, s2_17116, yh_17122, H0_17119, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, inTunnel_17203, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, pale2_17181, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, dry6_17177, rock2_17180, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
}
if (!truthy(inTunnel_17203->v)) {
(void)({ Value t31518; t31518 = ({ const Value t31519 = mo_17100->v; if (t31519.none()) goto L31517; ({ const Value t31520[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31519, NM(1347), SITE(20470), t31520, uint32_t(1)); }); }); L31517: t31518; });
}
for (Walk t31521(tunnels_17231->v); t31521.next();) { Value t_19378 = t31521.now();
if (truthy(get(t_19378, NM(1348), SITE(20471)))) {
{
if (!truthy(({ const Value t31522 = get(world_17095, NM(62), SITE(20472)); ({ const Value t31523[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), t_19378}; invoke(t31522, NM(425), SITE(20473), t31523, uint32_t(2)); }); }))) {
(void)f2037(t_19378, world_17095, X02_17221, X12_17222, L2_17146, PX_17125, PY_17126, c2_17093, bot_17123, ground4_17179, s2_17116, pale2_17181, v_17103, k_17113, smear_17187, now3_17168, RG_17107, ra_17141, rb_17142, rt_17143, carX_17120, f3_17114, dz_17106, yh_17122, H0_17119, doy_17135);
}
(void)({ const Value t31524 = get(world_17095, NM(62), SITE(20474)); ({ const Value t31525[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), t_19378}; invoke(t31524, NM(1349), SITE(20475), t31525, uint32_t(2)); }); });
}
} else {
(void)f2037(t_19378, world_17095, X02_17221, X12_17222, L2_17146, PX_17125, PY_17126, c2_17093, bot_17123, ground4_17179, s2_17116, pale2_17181, v_17103, k_17113, smear_17187, now3_17168, RG_17107, ra_17141, rb_17142, rt_17143, carX_17120, f3_17114, dz_17106, yh_17122, H0_17119, doy_17135);
}
}
for (Walk t31526(near11_17229->v); t31526.next();) { Value g_19379 = t31526.now();
if (((equal(get(g_19379, NM(9), SITE(20476)), TX(43)) && less(Value((num(get(g_19379, NM(81), SITE(20477))) - 260.0)), X12_17222->v, 0)) && less(add(get(g_19379, NM(82), SITE(20478)), Value(260.0)), X02_17221->v, 1))) {
(void)({ Value t31528; t31528 = ({ const Value t31529 = get(world_17095, NM(62), SITE(20479)); const Value t31530 = get(t31529, NM(1350), SITE(20480)); if (t31530.none()) goto L31527; ({ const Value t31531[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), g_19379, Value(false)}; call(t31530, t31529, t31531, uint32_t(3)); }); }); L31527: t31528; });
}
}
(void)({ Value t31533; t31533 = ({ const Value t31534 = get(world_17095, NM(62), SITE(20481)); const Value t31535 = get(t31534, NM(1351), SITE(20482)); if (t31535.none()) goto L31532; ({ const Value t31536[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; call(t31535, t31534, t31536, uint32_t(1)); }); }); L31532: t31533; });
for (Walk t31537(small9_17241); t31537.next();) { Value q2_19380 = t31537.now();
if (truthy(({ const bool t31540 = !truthy(get(q2_19380, NM(1352), SITE(20483))); !t31540 ? Value(t31540) : ({ const bool t31539 = less(get(q2_19380, NM(74), SITE(20484)), Value(45.0), 2); t31539 ? Value(t31539) : ({ const Value t31538 = motor_17217->v; !truthy(t31538) ? t31538 : Value(less(get(q2_19380, NM(74), SITE(20485)), Value(56.0), 0)); }); }); }))) {
(void)f1983(q2_19380, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
}
}
for (Walk t31541(stations_17232->v); t31541.next();) { Value i_19381 = t31541.now();
if ((less(({ Value t31542 = get(i_19381, NM(81), SITE(20486)); add(t31542, get(G.STOP_527, NM(127), SITE(20487))); }), X02_17221->v, 1) && less(Value(({ Value t31543 = get(i_19381, NM(81), SITE(20488)); (num(t31543) - num(get(G.STOP_527, NM(127), SITE(20489)))); })), X12_17222->v, 0))) {
(void)({ const bool t31544 = true; set(i_19381, NM(91), Value(t31544), SITE(20490)); t31544; });
} else {
(void)({ const bool t31545 = false; set(i_19381, NM(91), Value(t31545), SITE(20491)); t31545; });
}
}
(void)({ const Value t31546 = c2_17093->v; invoke(t31546, NM(132), SITE(20492), nullptr, uint32_t(0)); });
{
double zb_19382 = (Jmax(3.0, ({ double t31547 = (num(eye3_17118->v) * num(f3_17114->v)); (t31547 / Jmax(1.0, (num(bot_17123->v) - num(yh_17122->v)))); })) - num(dz_17106->v));
for (Walk t31548(solid__17300); t31548.next();) { Value l_19383 = t31548.now();
{
(void)({ const Value t31549 = l_19383; ({ const Value t31550[] = {Value(function(w2178, "", 2, {Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(dX_17220), N__17227, Value(reinterpret_cast<uint64_t>(PY_17126), 0), P14_17224, V3_17225, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2))}; invoke(t31549, NM(12), SITE(20493), t31550, uint32_t(1)); }); });
Value a2_19384 = element(l_19383, 0.0); Value b_19385 = element(l_19383, (num(lengthOf(l_19383, SITE(20494))) - 1.0));
(void)({ const Value t31551 = c2_17093->v; ({ const Value t31552[] = {(equal(b_19385, Value(M6_17223)) ? add(right_17124->v, Value(20.0)) : f2094(add(X02_17221->v, Value((num(b_19385) * dX_17220))), Value(zb_19382), carX_17120, s2_17116, f3_17114, dz_17106)), add(bot_17123->v, Value(2.0))}; invoke(t31551, NM(138), SITE(20495), t31552, uint32_t(2)); }); });
(void)({ const Value t31553 = c2_17093->v; ({ const Value t31554[] = {(truthy(a2_19384) ? f2094(add(X02_17221->v, Value((num(a2_19384) * dX_17220))), Value(zb_19382), carX_17120, s2_17116, f3_17114, dz_17106) : Value((num(get(box10_17094, NM(0), SITE(20496))) - 20.0))), add(bot_17123->v, Value(2.0))}; invoke(t31553, NM(138), SITE(20497), t31554, uint32_t(2)); }); });
(void)({ const Value t31555 = c2_17093->v; invoke(t31555, NM(137), SITE(20498), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t31561 = c2_17093->v; ({ const Value t31560 = ({ const Value t31556[] = {(truthy(inTunnel_17203->v) ? ({ const Value t31557[] = {({ const Value t31558 = L2_17146->v; ({ const Value t31559[] = {f2107(TX(1617), now3_17168, RG_17107, ra_17141, rb_17142, rt_17143, doy_17135)}; invoke(t31558, NM(229), SITE(20499), t31559, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.66)}; call(G.mixc_1313, undefined, t31557, uint32_t(3)); }) : ground4_17179->v)}; call(G.css_1312, undefined, t31556, uint32_t(1)); }); set(t31561, NM(49), t31560, SITE(20500)); t31560; }); });
(void)({ const Value t31562 = c2_17093->v; invoke(t31562, NM(134), SITE(20501), nullptr, uint32_t(0)); });
if ((less(get(L2_17146->v, NM(581), SITE(20502)), Value(0.02), 1) && !truthy(inTunnel_17203->v))) {
{
(void)({ Value t31565 = c2_17093->v; ({ const Value t31564 = ({ double t31563 = (0.15 - (0.01 * num(white2_17140->v))); f1891(t31563, (0.13 - (0.05 * num(white2_17140->v))), c2_17093, box10_17094, right_17124, w_17098, sunX_17131, L2_17146); }); set(t31565, NM(49), t31564, SITE(20503)); t31564; }); });
(void)({ const Value t31566 = c2_17093->v; invoke(t31566, NM(134), SITE(20504), nullptr, uint32_t(0)); });
}
}
for (Walk t31567(tunnels_17231->v); t31567.next();) { Value t_19390 = t31567.now();
{
double a2_19391 = Jmax(0.0, std::ceil((((num(get(t_19390, NM(81), SITE(20505))) - 4.0) - num(X02_17221->v)) / dX_17220))); double b_19392 = Jmin(M6_17223, std::floor(((num(add(get(t_19390, NM(82), SITE(20506)), Value(4.0))) - num(X02_17221->v)) / dX_17220)));
if ((b_19392 <= a2_19391)) {
continue;
}
double zb_19393 = (Jmax(4.0, ({ double t31568 = (num(eye3_17118->v) * num(f3_17114->v)); (t31568 / Jmax(1.0, (num(bot_17123->v) - num(yh_17122->v)))); })) - num(dz_17106->v)); double Xa_19394 = num(add(X02_17221->v, Value((a2_19391 * dX_17220)))); double Xb_19395 = num(add(X02_17221->v, Value((b_19392 * dX_17220)))); Value dark4_19396 = ({ const Value t31569[] = {({ const Value t31570 = L2_17146->v; ({ const Value t31571[] = {f2107(TX(1617), now3_17168, RG_17107, ra_17141, rb_17142, rt_17143, doy_17135)}; invoke(t31570, NM(229), SITE(20507), t31571, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.66)}; call(G.mixc_1313, undefined, t31569, uint32_t(3)); });
(void)({ const Value t31572 = c2_17093->v; invoke(t31572, NM(54), SITE(20508), nullptr, uint32_t(0)); });
(void)({ const Value t31573 = c2_17093->v; invoke(t31573, NM(132), SITE(20509), nullptr, uint32_t(0)); });
{ double i_19397 = a2_19391;
for (; (i_19397 <= b_19392); (i_19397 = (i_19397 + 1.0))) {
{
Value x_19398 = ({ Value t31575 = add(X02_17221->v, Value((i_19397 * dX_17220))); f2094(t31575, element(N__17227, i_19397), carX_17120, s2_17116, f3_17114, dz_17106); }); double y_19399 = ({ Value t31576 = add(element(P14_17224, i_19397), Value(0.02)); f2095(t31576, element(N__17227, i_19397), yh_17122, H0_17119, f3_17114, dz_17106); });
if ((i_19397 > a2_19391)) { (void)({ const Value t31577 = c2_17093->v; ({ const Value t31578[] = {x_19398, Value(y_19399)}; invoke(t31577, NM(138), SITE(20510), t31578, uint32_t(2)); }); });
 } else { (void)({ const Value t31579 = c2_17093->v; ({ const Value t31580[] = {x_19398, Value(y_19399)}; invoke(t31579, NM(139), SITE(20511), t31580, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t31581 = c2_17093->v; ({ const Value t31582[] = {f2094(Value(Xb_19395), Value(zb_19393), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t31581, NM(138), SITE(20512), t31582, uint32_t(2)); }); });
(void)({ const Value t31583 = c2_17093->v; ({ const Value t31584[] = {f2094(Value(Xa_19394), Value(zb_19393), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t31583, NM(138), SITE(20513), t31584, uint32_t(2)); }); });
(void)({ const Value t31585 = c2_17093->v; invoke(t31585, NM(137), SITE(20514), nullptr, uint32_t(0)); });
(void)({ Value t31588 = c2_17093->v; ({ const Value t31587 = ({ const Value t31586[] = {dark4_19396}; call(G.css_1312, undefined, t31586, uint32_t(1)); }); set(t31588, NM(49), t31587, SITE(20515)); t31587; }); });
(void)({ const Value t31589 = c2_17093->v; invoke(t31589, NM(134), SITE(20516), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_17203->v)) {
{
(void)({ Value t31592 = c2_17093->v; ({ const Value t31591 = ({ const Value t31590[] = {line8_17182->v, Value(0.5)}; call(G.css_1312, undefined, t31590, uint32_t(2)); }); set(t31592, NM(131), t31591, SITE(20517)); t31591; }); });
(void)({ const double t31593 = 1.0; set(c2_17093->v, NM(135), Value(t31593), SITE(20518)); t31593; });
(void)({ const Value t31594 = c2_17093->v; invoke(t31594, NM(136), SITE(20519), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31595 = c2_17093->v; invoke(t31595, NM(254), SITE(20520), nullptr, uint32_t(0)); });
(void)({ const Value t31596 = c2_17093->v; invoke(t31596, NM(132), SITE(20521), nullptr, uint32_t(0)); });
{ double j_19400 = 0.0;
for (; (j_19400 < 4.0); (j_19400 = (j_19400 + 1.0))) {
for (Walk t31598(listed({Value(0.0), Value(1.0)})); t31598.next();) { Value back__19401 = t31598.now();
{ double i_19402 = 0.0;
for (; (i_19402 <= 24.0); (i_19402 = (i_19402 + 1.0))) {
{
double u_19403 = (truthy(back__19401) ? (24.0 - i_19402) : i_19402); Value X_19404 = add(s2_17116->v, Value(({ double t31601 = (num(({ Value t31600 = get(box10_17094, NM(0), SITE(20522)); add(t31600, Value(((num(w_17098->v) * u_19403) / 24.0))); })) - num(carX_17120->v)); (t31601 / (num(f3_17114->v) / 26.0)); }))); double y_19405 = ({ double t31608 = ({ double t31606 = ({ double t31604 = (f2095(({ const Value t31602 = world_17095; ({ const Value t31603[] = {s2_17116->v}; invoke(t31602, NM(338), SITE(20523), t31603, uint32_t(1)); }); }), Value(26.0), yh_17122, H0_17119, f3_17114, dz_17106) + 26.0); (t31604 + (j_19400 * 52.0)); }); (t31606 + (22.0 * num(({ const Value t31605[] = {get(world_17095, NM(72), SITE(20524)), Value((655.0 + j_19400)), Value((num(X_19404) / 60.0))}; call(G.noise_30, undefined, t31605, uint32_t(3)); })))); }); (t31608 + (truthy(back__19401) ? (9.0 + (7.0 * num(({ const Value t31607[] = {get(world_17095, NM(72), SITE(20525)), Value((659.0 + j_19400)), Value((num(X_19404) / 34.0))}; call(G.noise_30, undefined, t31607, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t31609 = c2_17093->v; const Value t31610 = element(t31609, (truthy(({ const double t31611 = i_19402; truthy(t31611) ? Value(t31611) : back__19401; })) ? TX(87) : TX(88))); ({ const Value t31612[] = {({ Value t31613 = get(box10_17094, NM(0), SITE(20526)); add(t31613, Value(((num(w_17098->v) * u_19403) / 24.0))); }), Value(y_19405)}; call(t31610, t31609, t31612, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t31617 = c2_17093->v; ({ const Value t31616 = ({ const Value t31614[] = {({ const Value t31615[] = {dark4_19396, pale2_17181->v, Value(0.1)}; call(G.mixc_1313, undefined, t31615, uint32_t(3)); })}; call(G.css_1312, undefined, t31614, uint32_t(1)); }); set(t31617, NM(49), t31616, SITE(20527)); t31616; }); });
(void)({ const Value t31618 = c2_17093->v; invoke(t31618, NM(134), SITE(20528), nullptr, uint32_t(0)); });
(void)({ const Value t31619 = c2_17093->v; invoke(t31619, NM(61), SITE(20529), nullptr, uint32_t(0)); });
if (truthy(get(t_19390, NM(1348), SITE(20530)))) {
(void)({ const Value t31620 = get(world_17095, NM(62), SITE(20531)); ({ const Value t31621[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), t_19390}; invoke(t31620, NM(624), SITE(20532), t31621, uint32_t(2)); }); });
}
}
}
for (Walk t31622(bridges_17230); t31622.next();) { Value b_19406 = t31622.now();
{
double n3_19407 = Jmax(1.0, Jround((num(get(b_19406, NM(11), SITE(20533))) / 42.0))); Value a2_19408 = ({ const Value t31623[] = {({ const Value t31624[] = {line8_17182->v, get(L2_17146->v, NM(62), SITE(20534)), Value(0.35)}; call(G.mixc_1313, undefined, t31624, uint32_t(3)); })}; call(G.css_1312, undefined, t31623, uint32_t(1)); });
(void)({ const Value t31625 = a2_19408; set(c2_17093->v, NM(131), t31625, SITE(20535)); t31625; });
(void)({ Value t31632 = c2_17093->v; ({ const Value t31631 = ({ const Value t31626[] = {({ const Value t31627[] = {({ const Value t31628 = L2_17146->v; ({ const Value t31629[] = {({ const Value t31630[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L2_17146->v, NM(581), SITE(20536))}; call(G.mixc_1313, undefined, t31630, uint32_t(3)); })}; invoke(t31628, NM(229), SITE(20537), t31629, uint32_t(1)); }); }), get(L2_17146->v, NM(62), SITE(20538)), Value(0.3)}; call(G.mixc_1313, undefined, t31627, uint32_t(3)); })}; call(G.css_1312, undefined, t31626, uint32_t(1)); }); set(t31632, NM(49), t31631, SITE(20539)); t31631; }); });
{ double i_19409 = 1.0;
for (; (i_19409 < n3_19407); (i_19409 = (i_19409 + 1.0))) {
{
Value X_19410 = ({ Value t31635 = get(b_19406, NM(81), SITE(20540)); add(t31635, Value((({ Value t31634 = get(b_19406, NM(11), SITE(20541)); (num(t31634) * i_19409); }) / n3_19407))); }); Value x_19411 = f2094(X_19410, Value(31.0), carX_17120, s2_17116, f3_17114, dz_17106); double W6_19412 = ({ double t31636 = (1.3 * num(f3_17114->v)); (t31636 / num(add(Value(31.0), dz_17106->v))); });
if ((less(x_19411, Value((num(get(box10_17094, NM(0), SITE(20542))) - 20.0)), 0) || less(x_19411, add(right_17124->v, Value(20.0)), 1))) {
continue;
}
double y_19413 = f2095(Value((num(({ const Value t31637 = world_17095; ({ const Value t31638[] = {X_19410}; invoke(t31637, NM(338), SITE(20543), t31638, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ const Value t31639 = c2_17093->v; invoke(t31639, NM(132), SITE(20544), nullptr, uint32_t(0)); });
(void)({ const Value t31640 = c2_17093->v; ({ const Value t31641[] = {Value((num(x_19411) - (W6_19412 / 2.0))), Value(y_19413), Value(W6_19412), Value(((num(bot_17123->v) - y_19413) + 4.0))}; invoke(t31640, NM(227), SITE(20545), t31641, uint32_t(4)); }); });
(void)({ const Value t31642 = c2_17093->v; invoke(t31642, NM(134), SITE(20546), nullptr, uint32_t(0)); });
(void)({ const double t31643 = 0.8; set(c2_17093->v, NM(135), Value(t31643), SITE(20547)); t31643; });
(void)({ const Value t31644 = c2_17093->v; invoke(t31644, NM(136), SITE(20548), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t31645(stations_17232->v); t31645.next();) { Value i_19414 = t31645.now();
if (truthy(get(i_19414, NM(91), SITE(20549)))) {
(void)({ const Value t31646 = (equal(get(i_19414, NM(9), SITE(20550)), TX(18)) ? G.restBack_5321 : G.shopBack_5313); ({ const Value t31647[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), i_19414}; call(t31646, undefined, t31647, uint32_t(2)); }); });
}
}
Value tar__17301 = ({ const Value t31648[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), X02_17221->v, X12_17222->v}; call(G.baseOf_1179, undefined, t31648, uint32_t(3)); });
(void)({ const Value t31649 = c2_17093->v; invoke(t31649, NM(132), SITE(20551), nullptr, uint32_t(0)); });
(void)f2171(A3_17226, undefined, M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)f2172(N__17227, undefined, M6_17223, c2_17093, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)({ const Value t31650 = c2_17093->v; invoke(t31650, NM(137), SITE(20552), nullptr, uint32_t(0)); });
(void)({ Value t31653 = c2_17093->v; ({ const Value t31652 = ({ const Value t31651[] = {tar__17301}; call(G.css_1312, undefined, t31651, uint32_t(1)); }); set(t31653, NM(49), t31652, SITE(20553)); t31652; }); });
(void)({ const Value t31654 = c2_17093->v; invoke(t31654, NM(134), SITE(20554), nullptr, uint32_t(0)); });
Value RR__17302 = made(SHAPE(347), {A3_17226, N__17227, P14_17224, Q__17228, Value(M6_17223), Value(dX_17220), X02_17221->v, X12_17222->v, asphalt_17296, rail2_17310, inTunnel_17203->v, DIRTY_17218, BLIND_17219});
{
Value tops2_19415 = ({ const Value t31655 = world_17095; ({ const Value t31656[] = {X02_17221->v, X12_17222->v}; invoke(t31655, NM(377), SITE(20555), t31656, uint32_t(2)); }); });
{ double i_19416 = 0.0;
for (; (i_19416 <= M6_17223); (i_19416 = (i_19416 + 1.0))) {
{
double X_19417 = num(add(X02_17221->v, Value((i_19416 * dX_17220))));
(void)({ double t31661 = i_19416; ({ const double t31660 = (truthy(({ const Value t31658 = tops2_19415; ({ const Value t31659[] = {Value(function(w2179, "", 1, {Value(X_19417)}, 2))}; invoke(t31658, NM(8), SITE(20556), t31659, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_17218, Value(t31661), Value(t31660)); t31660; }); });
(void)({ double t31665 = i_19416; ({ const double t31664 = (truthy(({ const Value t31662 = world_17095; ({ const Value t31663[] = {Value(X_19417)}; invoke(t31662, NM(376), SITE(20557), t31663, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_17219, Value(t31665), Value(t31664)); t31664; }); });
}
} }
}
(void)({ const Value t31666[] = {Value(function(w2180, "", 0, {RR__17302, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))}; call(G.plain_308, undefined, t31666, uint32_t(1)); });
(void)({ const Value t31667 = c2_17093->v; invoke(t31667, NM(132), SITE(20558), nullptr, uint32_t(0)); });
(void)f2171(A3_17226, undefined, M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)f2172(N__17227, undefined, M6_17223, c2_17093, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)({ const Value t31668 = c2_17093->v; invoke(t31668, NM(137), SITE(20559), nullptr, uint32_t(0)); });
if ((less(get(L2_17146->v, NM(581), SITE(20560)), Value(0.02), 1) && !truthy(inTunnel_17203->v))) {
{
(void)({ Value t31670 = c2_17093->v; ({ const Value t31669 = f1891(0.17, 0.11, c2_17093, box10_17094, right_17124, w_17098, sunX_17131, L2_17146); set(t31670, NM(49), t31669, SITE(20561)); t31669; }); });
(void)({ const Value t31671 = c2_17093->v; invoke(t31671, NM(134), SITE(20562), nullptr, uint32_t(0)); });
}
}
double soiled_17303 = (1.0 - ((0.85 * num(({ const Value t31672 = DIRTY_17218; ({ const Value t31673[] = {Value(function(w2181, "", 2, {}, 2)), Value(0.0)}; invoke(t31672, NM(473), SITE(20563), t31673, uint32_t(2)); }); }))) / (M6_17223 + 1.0)));
if (less(get(here3_17117->v, NM(463), SITE(20564)), Value(0.05), 1)) {
{
{
Value g_19421 = ({ const Value t31674 = c2_17093->v; ({ const Value t31675[] = {get(box10_17094, NM(0), SITE(20565)), Value(0.0), right_17124->v, Value(0.0)}; invoke(t31674, NM(225), SITE(20566), t31675, uint32_t(4)); }); });
{ double i_19422 = 0.0;
for (; (i_19422 <= 4.0); (i_19422 = (i_19422 + 1.0))) {
(void)({ const Value t31677 = g_19421; ({ const Value t31678[] = {Value((i_19422 / 4.0)), ({ const Value t31679[] = {({ const Value t31680[] = {({ const Value t31681 = L2_17146->v; ({ const Value t31682[] = {Value((i_19422 / 4.0))}; invoke(t31681, NM(317), SITE(20567), t31682, uint32_t(1)); }); }), G.WHITE8_1386, Value(0.1)}; call(G.mixc_1313, undefined, t31680, uint32_t(3)); }), Value(((0.28 * num(get(here3_17117->v, NM(463), SITE(20568)))) * soiled_17303))}; call(G.css_1312, undefined, t31679, uint32_t(2)); })}; invoke(t31677, NM(226), SITE(20569), t31678, uint32_t(2)); }); });
} }
(void)({ const Value t31683 = g_19421; set(c2_17093->v, NM(49), t31683, SITE(20570)); t31683; });
}
(void)({ const Value t31684 = c2_17093->v; invoke(t31684, NM(134), SITE(20571), nullptr, uint32_t(0)); });
}
}
Value mark_17304 = ({ const Value t31685[] = {get(L2_17146->v, NM(195), SITE(20572)), G.WHITE8_1386, Value((0.45 + (0.3 * num(get(L2_17146->v, NM(223), SITE(20573))))))}; call(G.mixc_1313, undefined, t31685, uint32_t(3)); });
(void)({ const Value t31686[] = {Value(function(w2182, "", 0, {RR__17302, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), world_17095, Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))}; call(G.plain_308, undefined, t31686, uint32_t(1)); });
(void)({ Value t31688; t31688 = ({ const Value t31689 = get(world_17095, NM(62), SITE(20574)); const Value t31690 = get(t31689, NM(385), SITE(20575)); if (t31690.none()) goto L31687; ({ const Value t31691[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), made(SHAPE(348), {A3_17226, N__17227, Value(M6_17223), X02_17221->v, Value(dX_17220), P14_17224})}; call(t31690, t31689, t31691, uint32_t(2)); }); }); L31687: t31688; });
for (Walk t31692(bridges_17230); t31692.next();) { Value b_19423 = t31692.now();
{
Value a2_19424 = ({ const Value t31693[] = {Value(std::floor(((num(get(b_19423, NM(81), SITE(20576))) - num(X02_17221->v)) / dX_17220))), Value(0.0), Value(M6_17223)}; call(G.clamp_25, undefined, t31693, uint32_t(3)); }); Value e_19425 = ({ const Value t31694[] = {Value(std::ceil(((num(get(b_19423, NM(82), SITE(20577))) - num(X02_17221->v)) / dX_17220))), Value(0.0), Value(M6_17223)}; call(G.clamp_25, undefined, t31694, uint32_t(3)); });
(void)({ const Value t31695 = c2_17093->v; invoke(t31695, NM(132), SITE(20578), nullptr, uint32_t(0)); });
{ Value i_19426 = a2_19424;
for (; less(i_19426, e_19425, 2); (i_19426 = Value((num(i_19426) + 1.0)))) {
(void)({ const Value t31697 = c2_17093->v; ({ const Value t31698[] = {({ Value t31699 = add(X02_17221->v, Value((num(i_19426) * dX_17220))); f2094(t31699, element(N__17227, i_19426), carX_17120, s2_17116, f3_17114, dz_17106); }), Value(({ Value t31700 = element(P14_17224, i_19426); f2095(t31700, element(N__17227, i_19426), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t31697, NM(138), SITE(20579), t31698, uint32_t(2)); }); });
} }
{ Value i_19427 = e_19425;
for (; less(i_19427, a2_19424, 3); (i_19427 = Value((num(i_19427) - 1.0)))) {
(void)({ const Value t31702 = c2_17093->v; ({ const Value t31703[] = {({ Value t31704 = add(X02_17221->v, Value((num(i_19427) * dX_17220))); f2094(t31704, element(N__17227, i_19427), carX_17120, s2_17116, f3_17114, dz_17106); }), Value(({ double t31705 = (num(element(P14_17224, i_19427)) - 1.5); f2095(Value(t31705), element(N__17227, i_19427), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t31702, NM(138), SITE(20580), t31703, uint32_t(2)); }); });
} }
(void)({ const Value t31706 = c2_17093->v; invoke(t31706, NM(137), SITE(20581), nullptr, uint32_t(0)); });
(void)({ Value t31713 = c2_17093->v; ({ const Value t31712 = ({ const Value t31707[] = {({ const Value t31708[] = {({ const Value t31709 = L2_17146->v; ({ const Value t31710[] = {({ const Value t31711[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L2_17146->v, NM(581), SITE(20582))}; call(G.mixc_1313, undefined, t31711, uint32_t(3)); })}; invoke(t31709, NM(229), SITE(20583), t31710, uint32_t(1)); }); }), get(L2_17146->v, NM(62), SITE(20584)), Value(0.25)}; call(G.mixc_1313, undefined, t31708, uint32_t(3)); })}; call(G.css_1312, undefined, t31707, uint32_t(1)); }); set(t31713, NM(49), t31712, SITE(20585)); t31712; }); });
(void)({ const Value t31714 = c2_17093->v; invoke(t31714, NM(134), SITE(20586), nullptr, uint32_t(0)); });
(void)({ Value t31717 = c2_17093->v; ({ const Value t31716 = ({ const Value t31715[] = {line8_17182->v, Value(0.8)}; call(G.css_1312, undefined, t31715, uint32_t(2)); }); set(t31717, NM(131), t31716, SITE(20587)); t31716; }); });
(void)({ const double t31718 = 0.9; set(c2_17093->v, NM(135), Value(t31718), SITE(20588)); t31718; });
(void)({ const Value t31719 = c2_17093->v; invoke(t31719, NM(136), SITE(20589), nullptr, uint32_t(0)); });
(void)({ Value t31720 = get(b_19423, NM(81), SITE(20590)); f2034(t31720, get(b_19423, NM(82), SITE(20591)), FARS2_17216->v, Value(1.1), Value(1.0), undefined, X02_17221, X12_17222, f3_17114, dz_17106, c2_17093, along3_17294, PX_17125, PY_17126, world_17095, L2_17146, pale2_17181, smear_17187, carX_17120, s2_17116, yh_17122, H0_17119); });
}
}
(void)({ Value t31722; t31722 = ({ const Value t31723 = mo_17100->v; if (t31723.none()) goto L31721; ({ const Value t31724[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31723, NM(385), SITE(20592), t31724, uint32_t(1)); }); }); L31721: t31722; });
if (!truthy(inTunnel_17203->v)) {
(void)({ Value t31726; t31726 = ({ const Value t31727 = get(world_17095, NM(62), SITE(20593)); const Value t31728 = get(t31727, NM(1355), SITE(20594)); if (t31728.none()) goto L31725; ({ const Value t31729[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; call(t31728, t31727, t31729, uint32_t(1)); }); }); L31725: t31726; });
}
if (truthy(({ const bool t31730 = (less(white2_17140->v, Value(0.35), 1) && !truthy(inTunnel_17203->v)); !t31730 ? Value(t31730) : get(get(world_17095, NM(62), SITE(20595)), NM(1356), SITE(20596)); }))) {
(void)f2011(FARS2_17216, f3_17114, dz_17106, world_17095, white2_17140, near11_17229, blocked_17235, bridges_17230, stop2_17233, L2_17146, c2_17093, PX_17125, PY_17126, X02_17221, X12_17222, tunnels_17231, stations_17232, carX_17120, s2_17116, yh_17122, H0_17119);
}
if (truthy(({ const bool t31731 = !truthy(inTunnel_17203->v); !t31731 ? Value(t31731) : lengthOf(CASTS_17150->v, SITE(20597)); }))) {
{
(void)({ const Value t31732 = Value(function(w2183, "", 0, {Value(M6_17223), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(dX_17220), A3_17226, Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), P14_17224, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), box10_17094, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2)); set(ROW6_17151->v, NM(38), t31732, SITE(20598)); t31732; });
(void)f1928(lengthOf(G.Z3_1380, SITE(20599)), Value(40.0), CASTS_17150, c2_17093, ROW6_17151, L2_17146, SUN2_17148, SOFT7_17149, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
}
(void)f2030(inTunnel_17203, land_17111, X02_17221, X12_17222, along3_17294, c2_17093, PX_17125, PY_17126, world_17095, frost_17176, asphalt_17296, L2_17146, ground4_17179, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
for (Walk t31733(small9_17241); t31733.next();) { Value q2_19433 = t31733.now();
if (truthy(get(q2_19433, NM(1352), SITE(20600)))) {
(void)f1983(q2_19433, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
} else {
if (truthy(({ const bool t31736 = less(get(q2_19433, NM(74), SITE(20601)), Value(45.0), 1); !t31736 ? Value(t31736) : ({ const Value t31734 = get(land_17111->v, NM(77), SITE(20602)); ({ const Value t31735[] = {get(q2_19433, NM(18), SITE(20603))}; invoke(t31734, NM(1357), SITE(20604), t31735, uint32_t(1)); }); }); }))) {
(void)f2027(q2_19433, world_17095, land_17111, PX_17125, PY_17126, L2_17146, ground4_17179, c2_17093, frost_17176, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
}
}
}
(void)f2020(world_17095, land_17111, X02_17221, X12_17222, rail2_17310, f3_17114, dz_17106, smear_17187, PX_17125, PY_17126, c2_17093, along3_17294, L2_17146, pale2_17181, carX_17120, s2_17116, yh_17122, H0_17119);
(void)({ Value t31738; t31738 = ({ const Value t31739 = WX_17147->v; if (t31739.none()) goto L31737; ({ const Value t31740[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), made(SHAPE(349), {Value(function(w2184, "tracks", 0, {Q__17228, Value(M6_17223)}, 2)), edge5_17298, back4_17299, A3_17226, N__17227, P14_17224, Value(M6_17223), Value(dX_17220), FARS2_17216->v, Value(G.NEAR2_1382), lane3_17212, asphalt_17296, stop2_17233->v, blocked_17235->v, near11_17229->v, Q__17228, DIRTY_17218})}; invoke(t31739, NM(385), SITE(20605), t31740, uint32_t(2)); }); }); L31737: t31738; });
hot3_17312->v = Value(function(w2185, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(highK_17157), 0)}, 2));
(void)f2046(Value(true), X02_17221, X12_17222, RG_17107, world_17095, blocked_17235, land_17111, stop2_17233, near11_17229, f3_17114, dz_17106, smear_17187, mo_17100, PX_17125, PY_17126, hot3_17312, L2_17146, c2_17093, tunnels_17231, stations_17232, carX_17120, s2_17116, yh_17122, H0_17119, lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, st4_17096, v_17103, vel_17102, k_17113, bot_17123, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
for (Walk t31741(near11_17229->v); t31741.next();) { Value i_19442 = t31741.now();
if ((equal(get(i_19442, NM(9), SITE(20606)), TX(97)) && !truthy(get(i_19442, NM(1115), SITE(20607))))) {
(void)f2048(i_19442, X02_17221, X12_17222, f3_17114, dz_17106, smear_17187, near11_17229, PX_17125, PY_17126, world_17095, L2_17146, glare_17161, c2_17093, thick_17163, line8_17182, mo_17100, carX_17120, s2_17116, yh_17122, H0_17119, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
}
}
for (Walk t31742(near11_17229->v); t31742.next();) { Value i_19443 = t31742.now();
(void)f2052(i_19443, hot3_17312->v, world_17095, f3_17114, dz_17106, PX_17125, box10_17094, right_17124, L2_17146, c2_17093, near11_17229, board9_17316, st4_17096, PY_17126, line8_17182, pale2_17181, smear_17187, RG_17107, land_17111, carX_17120, s2_17116, yh_17122, H0_17119);
}
for (Walk t31743(({ const Value t31744 = world_17095; ({ const Value t31745[] = {Value((num(X02_17221->v) - 30.0)), add(X12_17222->v, Value(440.0))}; invoke(t31744, NM(378), SITE(20608), t31745, uint32_t(2)); }); })); t31743.next();) { Value e_19444 = t31743.now();
if (less(get(e_19444, NM(85), SITE(20609)), Value(0.0), 1)) {
(void)({ Value t31746 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f1762(t31746, e_19444, board9_17316->v, laneTxt_17317, f2139(get(e_19444, NM(81), SITE(20610)), world_17095, land_17111)); });
}
}
(void)({ const Value t31747 = get(world_17095, NM(1362), SITE(20611)); ({ const Value t31748[] = {made(SHAPE(350), {Value((less(get(get(land_17111->v, NM(555), SITE(20612)), NM(892), SITE(20613)), Value(0.5), 1) && less(get(get(land_17111->v, NM(555), SITE(20614)), NM(1364), SITE(20615)), Value(2.0), 0))), own8_17101->v, vel_17102->v, time_17108->v, len_17112->v, get(L2_17146->v, NM(179), SITE(20616)), here3_17117->v, doy_17135->v, get(get(land_17111->v, NM(555), SITE(20617)), NM(156), SITE(20618)), get(land_17111->v, NM(1297), SITE(20619))})}; invoke(t31747, NM(370), SITE(20620), t31748, uint32_t(1)); }); });
Value fuel2_17321 = get(st4_17096, NM(414), SITE(20621)); T4_17322->v = ({ const Value t31749 = get(land_17111->v, NM(555), SITE(20622)); ({ const Value t31750[] = {made(SHAPE(351), {own8_17101->v, vel_17102->v, time_17108->v, get(L2_17146->v, NM(179), SITE(20623)), ({ const Value t31751 = get(st4_17096, NM(555), SITE(20624)); !t31751.none() ? t31751 : Value(1.0); }), get(st4_17096, NM(395), SITE(20625)), made(SHAPE(352), {G.ART_1119}), Value(less(off3_17104, Value(0.4), 1)), off3_17104, ({ const Value t31752 = get(st4_17096, NM(218), SITE(20626)); !truthy(t31752) ? t31752 : made(SHAPE(353), {lampK_17156->v, highK_17157->v}); }), get(st4_17096, NM(1366), SITE(20627)), len_17112->v, get(st4_17096, NM(93), SITE(20628)), get(st4_17096, NM(1367), SITE(20629)), made(SHAPE(354), {white2_17140->v, Value((less(doy_17135->v, Value(332.0), 1) && less(doy_17135->v, Value(359.0), 0)))}), get(st4_17096, NM(522), SITE(20630)), get(st4_17096, NM(305), SITE(20631))})}; invoke(t31749, NM(370), SITE(20632), t31750, uint32_t(1)); }); }); out7_17323->v = get(T4_17322->v, NM(892), SITE(20633)); zMe_17324->v = Value((num(({ Value t31758 = G.D4_1379; add(t31758, Value(({ Value t31757 = ({ const Value t31753[] = {({ const Value t31754 = world_17095; ({ const Value t31755[] = {own8_17101->v}; invoke(t31754, NM(87), SITE(20634), t31755, uint32_t(1)); }); }), out7_17323->v}; call(G.oursAt_41, undefined, t31753, uint32_t(2)); }); (num(t31757) * (1.0 - num(({ const Value t31756[] = {off3_17104, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t31756, uint32_t(3)); })))); }))); })) - num(off3_17104))); me_17325->v = Value((num(f3_17114->v) / num(add(zMe_17324->v, dz_17106->v)))); Value laneZ3_17326 = Value(function(w2188, "laneZ3", 1, {world_17095}, 2));
Value stage2_17335 = ({ const Value t31759 = get(T4_17322->v, NM(156), SITE(20635)); ({ const Value t31760[] = {Value(function(w2189, "", 1, {laneZ3_17326, Value(reinterpret_cast<uint64_t>(ride4_17329), 0), world_17095, Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(mo_17100), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(need3_17154), 0), Value(reinterpret_cast<uint64_t>(bore_17153), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17149), 0), Value(reinterpret_cast<uint64_t>(onGround_17152), 0), Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0), Value(reinterpret_cast<uint64_t>(eye3_17118), 0), Value(reinterpret_cast<uint64_t>(note2_17191), 0), Value(reinterpret_cast<uint64_t>(rests_17097), 0), Value(reinterpret_cast<uint64_t>(facing_17133), 0), Value(reinterpret_cast<uint64_t>(w_17098), 0)}, 2))}; invoke(t31759, NM(41), SITE(20636), t31760, uint32_t(1)); }); });
(void)({ const Value t31761 = stage2_17335; ({ const Value t31762[] = {listed({Value((num(zMe_17324->v) - 0.01)), self2_17339})}; invoke(t31761, NM(5), SITE(20637), t31762, uint32_t(1)); }); });
{
Value i_19447 = ({ Value t31764; t31764 = ({ const Value t31765 = fuel2_17321; if (t31765.none()) goto L31763; get(t31765, NM(496), SITE(20638)); }); L31763: t31764; }); Value at11_19448 = (truthy(({ const Value t31766 = i_19447; !truthy(t31766) ? t31766 : Value((std::fabs((num(get(i_19447, NM(81), SITE(20639))) - num(own8_17101->v))) < 300.0)); })) ? i_19447 : null); bool here_2_19449 = ((!!truthy(at11_19448) && less(v_17103->v, Value(0.3), 0)) && less(off3_17104, Value(9.0), 1)); Value id_19451 = get(get(world_17095, NM(62), SITE(20640)), NM(1), SITE(20641));
(void)({ const Value t31767 = get(land_17111->v, NM(1370), SITE(20642)); ({ const Value t31768[] = {made(SHAPE(355), {own8_17101->v, vel_17102->v, get(st4_17096, NM(819), SITE(20643)), time_17108->v, fuel2_17321, len_17112->v, off3_17104, Value(here_2_19449), made(SHAPE(354), {white2_17140->v, Value((less(doy_17135->v, Value(332.0), 1) && less(doy_17135->v, Value(359.0), 0)))})})}; invoke(t31767, NM(370), SITE(20644), t31768, uint32_t(1)); }); });
(void)({ const Value t31769 = get(land_17111->v, NM(839), SITE(20645)); ({ const Value t31770[] = {made(SHAPE(356), {Value((num(s2_17116->v) - num(({ const Value t31774 = ({ Value t31772; t31772 = ({ const Value t31773 = at11_19448; if (t31773.none()) goto L31771; get(t31773, NM(81), SITE(20646)); }); L31771: t31772; }); truthy(t31774) ? t31774 : Value(0.0); })))), dz_17106->v, time_17108->v, v_17103->v, Value(here_2_19449), listed({Value(f2191(get(box10_17094, NM(0), SITE(20647)), s2_17116, carX_17120, dz_17106, f3_17114, at11_19448)), Value(f2191(right_17124->v, s2_17116, carX_17120, dz_17106, f3_17114, at11_19448))}), ({ const Value t31783 = at11_19448; !truthy(t31783) ? t31783 : (({ Value t31782 = ({ Value t31780; t31780 = ({ const Value t31781 = get(land_17111->v, NM(794), SITE(20656)); if (t31781.none()) goto L31779; get(t31781, NM(81), SITE(20657)); }); L31779: t31780; }); equal(t31782, get(at11_19448, NM(81), SITE(20658))); }) ? get(land_17111->v, NM(794), SITE(20648)) : ({ const Value t31778 = made(SHAPE(357), {get(at11_19448, NM(81), SITE(20649)), (equal(get(at11_19448, NM(9), SITE(20650)), TX(18)) ? TX(18) : TX(17)), get(at11_19448, NM(72), SITE(20651)), (equal(get(at11_19448, NM(9), SITE(20653)), TX(18)) ? get(G.WC_898, NM(826), SITE(20652)) : ({ const Value t31775[] = {world_17095, at11_19448}; call(G.doorOf_886, undefined, t31775, uint32_t(2)); })), (equal(get(at11_19448, NM(9), SITE(20654)), TX(18)) ? null : ({ const Value t31776[] = {world_17095, at11_19448}; call(G.roomOf_880, undefined, t31776, uint32_t(2)); })), ({ const Value t31777[] = {id_19451, at11_19448}; call(G.roofTop_885, undefined, t31777, uint32_t(2)); })}); set(land_17111->v, NM(794), t31778, SITE(20655)); t31778; })); }), (truthy(({ const Value t31784 = at11_19448; !truthy(t31784) ? t31784 : Value(less(off3_17104, Value(9.0), 1)); })) ? made(SHAPE(358), {Value((num(own8_17101->v) - num(get(at11_19448, NM(81), SITE(20659))))), zMe_17324->v, len_17112->v}) : null), made(SHAPE(359), {id_19451, Value((!!truthy(at11_19448) && !!truthy(({ Value t31786; t31786 = ({ const Value t31787 = get(world_17095, NM(62), SITE(20660)); const Value t31788 = get(t31787, NM(853), SITE(20661)); if (t31788.none()) goto L31785; ({ const Value t31789[] = {world_17095, get(at11_19448, NM(81), SITE(20662))}; call(t31788, t31787, t31789, uint32_t(2)); }); }); L31785: t31786; })))), (truthy(({ const Value t31793 = ({ const Value t31790 = get(get(world_17095, NM(62), SITE(20664)), NM(853), SITE(20665)); !truthy(t31790) ? t31790 : at11_19448; }); !truthy(t31793) ? t31793 : ({ const Value t31791 = get(world_17095, NM(62), SITE(20666)); ({ const Value t31792[] = {world_17095, get(at11_19448, NM(81), SITE(20667))}; invoke(t31791, NM(853), SITE(20668), t31792, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_17117->v, NM(70), SITE(20663))), (less(get(here3_17117->v, NM(201), SITE(20670)), Value(0.1), 1) ? Value(0.0) : get(here3_17117->v, NM(69), SITE(20669))), Value((less(get(here3_17117->v, NM(201), SITE(20671)), Value(0.15), 1) ? 1.0 : 0.0)), white2_17140->v, get(L2_17146->v, NM(179), SITE(20672)), Value(Jmod(num(get(st4_17096, NM(93), SITE(20673))), 24.0)), ({ const Value t31798 = ({ const Value t31797 = ({ Value t31795; t31795 = ({ const Value t31796 = get(here3_17117->v, NM(237), SITE(20674)); if (t31796.none()) goto L31794; get(t31796, NM(867), SITE(20675)); }); L31794: t31795; }); !t31797.none() ? t31797 : get(here3_17117->v, NM(237), SITE(20676)); }); !t31798.none() ? t31798 : Value(3.0); }), ({ const Value t31799 = get(here3_17117->v, NM(1170), SITE(20677)); truthy(t31799) ? t31799 : Value(0.0); }), doy_17135->v, ({ const Value t31800 = get(st4_17096, NM(915), SITE(20678)); truthy(t31800) ? t31800 : Value(0.0); }), Value(!!truthy(get(st4_17096, NM(753), SITE(20679)))), get(L2_17146->v, NM(222), SITE(20680))})})}; invoke(t31769, NM(370), SITE(20681), t31770, uint32_t(1)); }); });
}
for (Walk t31801(stations_17232->v); t31801.next();) { Value i_19453 = t31801.now();
if (truthy(get(i_19453, NM(91), SITE(20682)))) {
{
Value q2_19454 = (truthy(({ const Value t31804 = ({ const Value t31802 = fuel2_17321; !truthy(t31802) ? t31802 : get(fuel2_17321, NM(496), SITE(20683)); }); !truthy(t31804) ? t31804 : Value((std::fabs(({ Value t31803 = get(get(fuel2_17321, NM(496), SITE(20684)), NM(81), SITE(20685)); (num(t31803) - num(get(i_19453, NM(81), SITE(20686)))); })) < 1.0)); })) ? fuel2_17321 : null);
(void)({ const Value t31805 = stage2_17335; ({ Arr* t31806 = array(3); spread(t31806, (equal(get(i_19453, NM(9), SITE(20692)), TX(18)) ? f776(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), i_19453) : ({ Value t31811 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f750(t31811, i_19453, q2_19454, (({ Value t31810 = ({ Value t31808; t31808 = ({ const Value t31809 = get(get(land_17111->v, NM(839), SITE(20688)), NM(897), SITE(20689)); if (t31809.none()) goto L31807; get(t31809, NM(81), SITE(20690)); }); L31807: t31808; }); equal(t31810, get(i_19453, NM(81), SITE(20691))); }) ? get(land_17111->v, NM(839), SITE(20687)) : null)); }))); spread(t31806, ({ const Value t31812 = get(land_17111->v, NM(1370), SITE(20693)); ({ const Value t31813[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), i_19453}; invoke(t31812, NM(1325), SITE(20694), t31813, uint32_t(2)); }); })); spread(t31806, (({ Value t31819 = ({ Value t31817; t31817 = ({ const Value t31818 = get(get(land_17111->v, NM(839), SITE(20697)), NM(897), SITE(20698)); if (t31818.none()) goto L31816; get(t31818, NM(81), SITE(20699)); }); L31816: t31817; }); equal(t31819, get(i_19453, NM(81), SITE(20700))); }) ? ({ const Value t31814 = get(land_17111->v, NM(839), SITE(20695)); ({ const Value t31815[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31814, NM(1325), SITE(20696), t31815, uint32_t(1)); }); }) : Value(array()))); const Value t31806r = invoke(t31805, NM(5), SITE(20701), t31806->a, uint32_t(t31806->n)); keep(t31806); t31806r; }); });
if (truthy(q2_19454)) {
{
Value p_19455 = f762(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), i_19453, q2_19454, own8_17101->v, len_17112->v, undefined);
if (truthy(p_19455)) {
(void)({ const Value t31820 = stage2_17335; ({ const Value t31821[] = {p_19455}; invoke(t31820, NM(5), SITE(20702), t31821, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t31822(near11_17229->v); t31822.next();) { Value g_19456 = t31822.now();
if (((equal(get(g_19456, NM(9), SITE(20703)), TX(43)) && less(get(g_19456, NM(81), SITE(20704)), X12_17222->v, 0)) && less(get(g_19456, NM(82), SITE(20705)), X02_17221->v, 1))) {
(void)({ const Value t31823 = stage2_17335; ({ const Value t31824[] = {listed({Value(27.4), Value(function(w2192, "", 0, {world_17095, g_19456, Value(reinterpret_cast<uint64_t>(keep4_17197), 0), Value(reinterpret_cast<uint64_t>(big3_17190), 0), Value(reinterpret_cast<uint64_t>(turn4_17110), 0), Value(reinterpret_cast<uint64_t>(sunX_17131), 0), Value(reinterpret_cast<uint64_t>(view10_17127), 0), Value(reinterpret_cast<uint64_t>(along3_17294), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17203), 0), Value(reinterpret_cast<uint64_t>(c2_17093), 0), box10_17094, Value(reinterpret_cast<uint64_t>(right_17124), 0), Value(reinterpret_cast<uint64_t>(land_17111), 0), st4_17096, Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(v_17103), 0), Value(reinterpret_cast<uint64_t>(vel_17102), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(k_17113), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(bot_17123), 0), Value(reinterpret_cast<uint64_t>(X02_17221), 0), Value(reinterpret_cast<uint64_t>(X12_17222), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(line8_17182), 0), Value(reinterpret_cast<uint64_t>(pale2_17181), 0), Value(reinterpret_cast<uint64_t>(white2_17140), 0), Value(reinterpret_cast<uint64_t>(here3_17117), 0), Value(reinterpret_cast<uint64_t>(time_17108), 0), Value(reinterpret_cast<uint64_t>(sky2_17128), 0), Value(reinterpret_cast<uint64_t>(lamps3_17159), 0), Value(reinterpret_cast<uint64_t>(lampK_17156), 0), Value(reinterpret_cast<uint64_t>(glare_17161), 0), Value(reinterpret_cast<uint64_t>(thick_17163), 0), Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(reinterpret_cast<uint64_t>(hour_17162), 0), Value(reinterpret_cast<uint64_t>(dew_17189), 0), Value(reinterpret_cast<uint64_t>(doy_17135), 0), Value(reinterpret_cast<uint64_t>(sunEl_17129), 0), Value(reinterpret_cast<uint64_t>(bare6_17137), 0), Value(reinterpret_cast<uint64_t>(autumn2_17136), 0), Value(reinterpret_cast<uint64_t>(snow2_17138), 0), Value(reinterpret_cast<uint64_t>(ra_17141), 0), Value(reinterpret_cast<uint64_t>(rb_17142), 0), Value(reinterpret_cast<uint64_t>(rt_17143), 0), Value(reinterpret_cast<uint64_t>(RG_17107), 0), Value(reinterpret_cast<uint64_t>(now3_17168), 0), Value(reinterpret_cast<uint64_t>(own8_17101), 0), Value(reinterpret_cast<uint64_t>(len_17112), 0), Value(reinterpret_cast<uint64_t>(water5_17202), 0), Value(reinterpret_cast<uint64_t>(seaNow_17211), 0), Value(reinterpret_cast<uint64_t>(FARS2_17216), 0), Value(reinterpret_cast<uint64_t>(motor_17217), 0), Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(across2_17255), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), Value(reinterpret_cast<uint64_t>(frost_17176), 0), Value(reinterpret_cast<uint64_t>(dry6_17177), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(rock2_17180), 0), Value(reinterpret_cast<uint64_t>(smear_17187), 0), Value(reinterpret_cast<uint64_t>(ride4_17329), 0), Value(reinterpret_cast<uint64_t>(veh_17331), 0), Value(reinterpret_cast<uint64_t>(folk3_17287), 0), Value(reinterpret_cast<uint64_t>(lives_17283), 0), Value(reinterpret_cast<uint64_t>(herd_17291), 0), Value(reinterpret_cast<uint64_t>(animal_17289), 0), Value(reinterpret_cast<uint64_t>(stroll2_17288), 0), Value(reinterpret_cast<uint64_t>(looks_17286), 0), Value(reinterpret_cast<uint64_t>(dust2_17292), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17293), 0), Value(reinterpret_cast<uint64_t>(headlamp_17333), 0), Value(reinterpret_cast<uint64_t>(near11_17229), 0), Value(reinterpret_cast<uint64_t>(clearOf_17236), 0), Value(reinterpret_cast<uint64_t>(kit__17193), 0)}, 2))})}; invoke(t31823, NM(5), SITE(20706), t31824, uint32_t(1)); }); });
}
}
(void)({ const Value t31825 = stage2_17335; ({ Arr* t31826 = array(2); spread(t31826, ({ const Value t31827 = get(world_17095, NM(1362), SITE(20707)); ({ const Value t31828[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31827, NM(1325), SITE(20708), t31828, uint32_t(1)); }); })); spread(t31826, f29(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193))); const Value t31826r = invoke(t31825, NM(5), SITE(20709), t31826->a, uint32_t(t31826->n)); keep(t31826); t31826r; }); });
if (truthy(get(get(world_17095, NM(62), SITE(20710)), NM(1325), SITE(20711)))) {
(void)({ const Value t31829 = stage2_17335; ({ Arr* t31830 = array(1); spread(t31830, ({ const Value t31831 = get(world_17095, NM(62), SITE(20712)); ({ const Value t31832[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31831, NM(1325), SITE(20713), t31832, uint32_t(1)); }); })); const Value t31830r = invoke(t31829, NM(5), SITE(20714), t31830->a, uint32_t(t31830->n)); keep(t31830); t31830r; }); });
}
if (truthy(WX_17147->v)) {
(void)({ const Value t31833 = stage2_17335; ({ Arr* t31834 = array(1); spread(t31834, ({ const Value t31835 = WX_17147->v; ({ const Value t31836[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), made(SHAPE(360), {get(T4_17322->v, NM(156), SITE(20715)), laneZ3_17326, f2094(own8_17101->v, zMe_17324->v, carX_17120, s2_17116, f3_17114, dz_17106), me_17325->v, zMe_17324->v, len_17112->v, lamps3_17159->v})}; invoke(t31835, NM(1325), SITE(20716), t31836, uint32_t(2)); }); })); const Value t31834r = invoke(t31833, NM(5), SITE(20717), t31834->a, uint32_t(t31834->n)); keep(t31834); t31834r; }); });
}
(void)({ const Value t31837 = stage2_17335; ({ Arr* t31838 = array(1); spread(t31838, f1757(f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), time_17108->v)); const Value t31838r = invoke(t31837, NM(5), SITE(20718), t31838->a, uint32_t(t31838->n)); keep(t31838); t31838r; }); });
{
Value d_19457 = ({ const Value t31839[] = {world_17095}; call(G.dustOf_1141, undefined, t31839, uint32_t(1)); });
(void)({ const Value t31840 = d_19457; ({ const Value t31841[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), T4_17322->v, made(SHAPE(361), {own8_17101->v, vel_17102->v, zMe_17324->v, len_17112->v, Value(less(off3_17104, Value(0.4), 1)), white2_17140->v})}; invoke(t31840, NM(370), SITE(20719), t31841, uint32_t(3)); }); });
(void)({ const Value t31842 = stage2_17335; ({ Arr* t31843 = array(1); spread(t31843, ({ const Value t31844 = d_19457; ({ const Value t31845[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31844, NM(1325), SITE(20720), t31845, uint32_t(1)); }); })); const Value t31843r = invoke(t31842, NM(5), SITE(20721), t31843->a, uint32_t(t31843->n)); keep(t31843); t31843r; }); });
}
(void)({ const Value t31846 = stage2_17335; ({ const Value t31847[] = {Value(function(w2193, "", 2, {}, 2))}; invoke(t31846, NM(21), SITE(20722), t31847, uint32_t(1)); }); });
carY_17336->v = Value(f2095(get(here3_17117->v, NM(338), SITE(20723)), zMe_17324->v, yh_17122, H0_17119, f3_17114, dz_17106)); myX_17337->v = f2094(own8_17101->v, zMe_17324->v, carX_17120, s2_17116, f3_17114, dz_17106); pitch_17338->v = Value(std::atan((({ Value t31852 = ({ const Value t31848 = world_17095; ({ const Value t31849[] = {add(own8_17101->v, Value(1.3))}; invoke(t31848, NM(338), SITE(20724), t31849, uint32_t(1)); }); }); (num(t31852) - num(({ const Value t31850 = world_17095; ({ const Value t31851[] = {Value((num(own8_17101->v) - 1.3))}; invoke(t31850, NM(338), SITE(20725), t31851, uint32_t(1)); }); }))); }) / 2.6)));
for (Walk t31853(stage2_17335); t31853.next();) { Value p_19460 = t31853.now();
(void)({ const Value t31854 = p_19460; const Value t31855 = element(t31854, Value(1.0)); call(t31855, t31854, nullptr, uint32_t(0)); });
}
for (Walk t31856(get(T4_17322->v, NM(156), SITE(20726))); t31856.next();) { Value o_19461 = t31856.now();
if (truthy(({ const Value t31860 = ({ const Value t31859 = ({ const Value t31858 = ({ const bool t31857 = less(get(o_19461, NM(85), SITE(20727)), Value(0.0), 0); !t31857 ? Value(t31857) : get(o_19461, NM(543), SITE(20728)); }); !truthy(t31858) ? t31858 : get(o_19461, NM(1374), SITE(20729)); }); !truthy(t31859) ? t31859 : Value(less(get(o_19461, NM(81), SITE(20730)), own8_17101->v, 1)); }); !truthy(t31860) ? t31860 : Value((Jmod((num(time_17108->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_19462 = f2188(o_19461, world_17095); Value x_19463 = f2094(get(o_19461, NM(81), SITE(20731)), z_19462, carX_17120, s2_17116, f3_17114, dz_17106); double d_19464 = (num(get(o_19461, NM(81), SITE(20732))) - num(own8_17101->v));
if ((less(x_19463, Value((num(right_17124->v) - 6.0)), 0) || (d_19464 > 240.0))) {
continue;
}
(void)({ Value t31866 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); double t31867 = (num(right_17124->v) - 3.0); double t31868 = (f2095(({ const Value t31861 = world_17095; ({ const Value t31862[] = {get(o_19461, NM(81), SITE(20733))}; invoke(t31861, NM(338), SITE(20734), t31862, uint32_t(1)); }); }), z_19462, yh_17122, H0_17119, f3_17114, dz_17106) - 6.0); double t31869 = (34.0 - (10.0 * num(({ const Value t31863[] = {Value((d_19464 / 240.0))}; call(G.clamp_25, undefined, t31863, uint32_t(1)); })))); Value t31870 = G.LAMP_1388; f1862(t31866, Value(t31867), t31868, t31869, t31870, ({ double t31865 = (0.75 - (0.4 * num(({ const Value t31864[] = {Value((d_19464 / 240.0))}; call(G.clamp_25, undefined, t31864, uint32_t(1)); })))); (t31865 * (0.55 + (0.45 * num(get(L2_17146->v, NM(179), SITE(20735)))))); })); });
}
}
}
if (!truthy(inTunnel_17203->v)) {
{
Value l_19465 = Value(array());
{ Value X_19466 = X02_17221->v;
for (; less(lengthOf(l_19465, SITE(20736)), Value(4.0), 0); ) {
{
Value q2_19467 = ({ const Value t31872 = world_17095; ({ const Value t31873[] = {X_19466}; invoke(t31872, NM(64), SITE(20737), t31873, uint32_t(1)); }); });
(void)({ const Value t31874 = l_19465; ({ const Value t31875[] = {q2_19467}; invoke(t31874, NM(5), SITE(20738), t31875, uint32_t(1)); }); });
if ((less(get(q2_19467, NM(82), SITE(20739)), X12_17222->v, 3) || ({ Value t31876 = get(q2_19467, NM(82), SITE(20740)); less(t31876, X_19466, 2); }))) {
break;
}
(void)(X_19466 = add(get(q2_19467, NM(82), SITE(20741)), Value(0.01)));
}
} }
if (less(lengthOf(l_19465, SITE(20742)), Value(2.0), 0)) {
(void)f2086(get(({ const Value t31877 = world_17095; ({ const Value t31878[] = {s2_17116->v, Value(12.0)}; invoke(t31877, NM(6), SITE(20743), t31878, uint32_t(2)); }); }), NM(348), SITE(20744)), world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, near11_17229, smear_17187, RG_17107, stop2_17233, s2_17116, off3_17104, bare6_17137, frost_17176, L2_17146, dry6_17177, now3_17168, ground4_17179, carX_17120, box10_17094, dz_17106, f3_17114, right_17124, N__17227, c2_17093, edge5_17298, back4_17299, PX_17125, PY_17126, P14_17224, line8_17182, bot_17123, yh_17122, eye3_17118, time_17108, here3_17117, pale2_17181, white2_17140, autumn2_17136, rock2_17180, LEAFS2_17171, stations_17232, doy_17135, snowy7_17175, H0_17119, tone3_17186, airy2_17184, st4_17096);
} else {
for (Walk t31879(l_19465); t31879.next();) { Value q2_19468 = t31879.now();
{
double zb_19469 = (Jmax(3.0, ({ double t31880 = (4.6 * num(f3_17114->v)); (t31880 / Jmax(1.0, (num(bot_17123->v) - num(yh_17122->v)))); })) - num(dz_17106->v)); Value zt_19470 = add(f2138(s2_17116->v, world_17095), Value(1.0)); Value a2_19472 = (equal(q2_19468, element(l_19465, 0.0)) ? Value((num(X02_17221->v) - 99.0)) : get(q2_19468, NM(324), SITE(20745))); Value b_19473 = (equal(q2_19468, element(l_19465, (num(lengthOf(l_19465, SITE(20747))) - 1.0))) ? add(X12_17222->v, Value(99.0)) : get(q2_19468, NM(82), SITE(20746)));
if (((({ Value t31881 = f2194(b_19473, zt_19470, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106); less(t31881, get(box10_17094, NM(0), SITE(20748)), 2); }) && ({ Value t31882 = f2194(b_19473, Value(zb_19469), PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106); less(t31882, get(box10_17094, NM(0), SITE(20749)), 2); })) || (less(f2194(a2_19472, zt_19470, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106), right_17124->v, 3) && less(f2194(a2_19472, Value(zb_19469), PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106), right_17124->v, 3)))) {
continue;
}
(void)({ const Value t31883 = c2_17093->v; invoke(t31883, NM(54), SITE(20750), nullptr, uint32_t(0)); });
(void)({ const Value t31884 = c2_17093->v; invoke(t31884, NM(132), SITE(20751), nullptr, uint32_t(0)); });
(void)({ const Value t31885 = c2_17093->v; ({ const Value t31886[] = {f2194(a2_19472, zt_19470, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106), get(box10_17094, NM(33), SITE(20752))}; invoke(t31885, NM(139), SITE(20753), t31886, uint32_t(2)); }); });
(void)({ const Value t31887 = c2_17093->v; ({ const Value t31888[] = {f2194(b_19473, zt_19470, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106), get(box10_17094, NM(33), SITE(20754))}; invoke(t31887, NM(138), SITE(20755), t31888, uint32_t(2)); }); });
(void)({ const Value t31889 = c2_17093->v; ({ const Value t31890[] = {f2194(b_19473, zt_19470, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106), Value((f2095(({ const Value t31891 = world_17095; ({ const Value t31892[] = {s2_17116->v}; invoke(t31891, NM(338), SITE(20756), t31892, uint32_t(1)); }); }), zt_19470, yh_17122, H0_17119, f3_17114, dz_17106) - 14.0))}; invoke(t31889, NM(138), SITE(20757), t31890, uint32_t(2)); }); });
(void)({ const Value t31893 = c2_17093->v; ({ const Value t31894[] = {f2194(b_19473, Value(zb_19469), PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t31893, NM(138), SITE(20758), t31894, uint32_t(2)); }); });
(void)({ const Value t31895 = c2_17093->v; ({ const Value t31896[] = {f2194(a2_19472, Value(zb_19469), PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t31895, NM(138), SITE(20759), t31896, uint32_t(2)); }); });
(void)({ const Value t31897 = c2_17093->v; ({ const Value t31898[] = {f2194(a2_19472, zt_19470, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106), Value((f2095(({ const Value t31899 = world_17095; ({ const Value t31900[] = {s2_17116->v}; invoke(t31899, NM(338), SITE(20760), t31900, uint32_t(1)); }); }), zt_19470, yh_17122, H0_17119, f3_17114, dz_17106) - 14.0))}; invoke(t31897, NM(138), SITE(20761), t31898, uint32_t(2)); }); });
(void)({ const Value t31901 = c2_17093->v; invoke(t31901, NM(137), SITE(20762), nullptr, uint32_t(0)); });
(void)({ const Value t31902 = c2_17093->v; invoke(t31902, NM(254), SITE(20763), nullptr, uint32_t(0)); });
(void)f2086(get(q2_19468, NM(67), SITE(20764)), world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, near11_17229, smear_17187, RG_17107, stop2_17233, s2_17116, off3_17104, bare6_17137, frost_17176, L2_17146, dry6_17177, now3_17168, ground4_17179, carX_17120, box10_17094, dz_17106, f3_17114, right_17124, N__17227, c2_17093, edge5_17298, back4_17299, PX_17125, PY_17126, P14_17224, line8_17182, bot_17123, yh_17122, eye3_17118, time_17108, here3_17117, pale2_17181, white2_17140, autumn2_17136, rock2_17180, LEAFS2_17171, stations_17232, doy_17135, snowy7_17175, H0_17119, tone3_17186, airy2_17184, st4_17096);
(void)({ const Value t31903 = c2_17093->v; invoke(t31903, NM(61), SITE(20765), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2046(Value(false), X02_17221, X12_17222, RG_17107, world_17095, blocked_17235, land_17111, stop2_17233, near11_17229, f3_17114, dz_17106, smear_17187, mo_17100, PX_17125, PY_17126, hot3_17312, L2_17146, c2_17093, tunnels_17231, stations_17232, carX_17120, s2_17116, yh_17122, H0_17119, lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, st4_17096, v_17103, vel_17102, k_17113, bot_17123, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
if (truthy(mo_17100->v)) {
{
(void)({ const Value t31904 = mo_17100->v; ({ const Value t31905[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31904, NM(173), SITE(20766), t31905, uint32_t(1)); }); });
(void)({ const Value t31906 = mo_17100->v; ({ const Value t31907[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31906, NM(588), SITE(20767), t31907, uint32_t(1)); }); });
}
}
Value pools4_17341 = Value(array());
if (less(glare_17161->v, Value(0.015), 1)) {
{
double far__19520 = ({ double t31908 = (1.0 - (0.75 * num(get(L2_17146->v, NM(1154), SITE(20768))))); (t31908 * (1.0 - (0.5 * num(white2_17140->v)))); });
if (truthy(lamps3_17159->v)) {
(void)({ Value t31912 = add(own8_17101->v, Value((num(len_17112->v) * 0.47))); double t31913 = (((({ double t31910 = (less(off3_17104, Value(2.0), 1) ? 0.4 : 1.0); (t31910 * num(({ const Value t31909[] = {Value(4.4), Value(2.6), f2099(TX(97), RG_17107, ra_17141, rt_17143, rb_17142)}; call(G.mix_26, undefined, t31909, uint32_t(3)); }))); }) * num(glare_17161->v)) * Jmax(num(lampK_17156->v), num(highK_17157->v))) * far__19520); Value t31914 = ({ const Value t31911[] = {Value(80.0), Value(150.0), highK_17157->v}; call(G.mix_26, undefined, t31911, uint32_t(3)); }); f2195(t31912, zMe_17324->v, Value(1.0), t31913, t31914, highK_17157->v, (less(len_17112->v, Value(2.6), 0) ? 0.0 : 0.55), dz_17106, f3_17114, PX_17125, PY_17126, world_17095, right_17124, box10_17094, pools4_17341, c2_17093, yh_17122, white2_17140, L2_17146, carX_17120, RG_17107, here3_17117, edge5_17298, A3_17226, back4_17299, N__17227, bot_17123, s2_17116, H0_17119, ra_17141, rt_17143, rb_17142, M6_17223, X02_17221, dX_17220, P14_17224); });
}
double n3_19521 = 0.0;
for (Walk t31915(get(T4_17322->v, NM(156), SITE(20769))); t31915.next();) { Value o_19522 = t31915.now();
if ((((n3_19521 < 5.0) && (std::fabs((num(get(o_19522, NM(81), SITE(20770))) - num(s2_17116->v))) < 200.0)) && !(f2104(o_19522) || (less(get(o_19522, NM(93), SITE(20771)), Value(2.0), 1) && !truthy(get(o_19522, NM(896), SITE(20772))))))) {
{
(n3_19521 = (n3_19521 + 1.0));
double b_19523 = ({ Value t31921 = f2105(o_19522, L2_17146, world_17095, need3_17154); (num(t31921) * num((equal(({ Value t31919; t31919 = ({ const Value t31920 = stop2_17233->v; if (t31920.none()) goto L31918; get(t31920, NM(9), SITE(20775)); }); L31918: t31919; }), TX(17)) ? ({ const Value t31916[] = {Value(std::fabs(({ double t31917 = (num(get(o_19522, NM(81), SITE(20773))) - 10.0); (t31917 - num(get(stop2_17233->v, NM(81), SITE(20774)))); }))), Value(18.0), Value(34.0)}; call(G.ease_28, undefined, t31916, uint32_t(3)); }) : Value(1.0)))); });
if ((b_19523 > 0.02)) {
(void)({ Value t31924 = ({ Value t31923 = get(o_19522, NM(81), SITE(20776)); add(t31923, Value((({ Value t31922 = get(o_19522, NM(85), SITE(20777)); (num(t31922) * num(get(o_19522, NM(11), SITE(20778)))); }) * 0.47))); }); Value t31925 = f2188(o_19522, world_17095); Value t31926 = get(o_19522, NM(85), SITE(20779)); double t31927 = (((3.6 * num(glare_17161->v)) * b_19523) * far__19520); f2195(t31924, t31925, t31926, t31927, Value(80.0), Value(0.0), (less(get(o_19522, NM(11), SITE(20780)), Value(2.6), 0) ? 0.0 : 0.55), dz_17106, f3_17114, PX_17125, PY_17126, world_17095, right_17124, box10_17094, pools4_17341, c2_17093, yh_17122, white2_17140, L2_17146, carX_17120, RG_17107, here3_17117, edge5_17298, A3_17226, back4_17299, N__17227, bot_17123, s2_17116, H0_17119, ra_17141, rt_17143, rb_17142, M6_17223, X02_17221, dX_17220, P14_17224); });
}
}
}
}
}
}
if (truthy(WX_17147->v)) {
(void)({ const Value t31928 = WX_17147->v; ({ const Value t31929[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), made(SHAPE(362), {myX_17337->v, carY_17336->v, me_17325->v, zMe_17324->v, len_17112->v, laneZ3_17326, get(T4_17322->v, NM(156), SITE(20781)), Value(Jmax(num(lampK_17156->v), num(highK_17157->v)))})}; invoke(t31928, NM(330), SITE(20782), t31929, uint32_t(2)); }); });
} else {
if (less(get(here3_17117->v, NM(69), SITE(20783)), Value(0.02), 1)) {
{
double n3_19524 = Jround((((70.0 * num(get(here3_17117->v, NM(69), SITE(20784)))) * num(w_17098->v)) / 440.0)); double fall2_19525 = (truthy(get(here3_17117->v, NM(201), SITE(20785))) ? 1.4 : 6.5); Value rel_19526 = add(vel_17102->v, get(here3_17117->v, NM(237), SITE(20786))); double a2_19527 = (truthy(get(here3_17117->v, NM(201), SITE(20787))) ? 0.5 : 0.3);
(void)({ Value t31935 = c2_17093->v; ({ const Value t31934 = ({ Value t31933 = c2_17093->v; ({ const Value t31932 = ({ const Value t31930[] = {({ const Value t31931[] = {get(L2_17146->v, NM(195), SITE(20788)), G.WHITE8_1386, Value((truthy(get(here3_17117->v, NM(201), SITE(20789))) ? 0.7 : 0.35))}; call(G.mixc_1313, undefined, t31931, uint32_t(3)); }), Value(a2_19527)}; call(G.css_1312, undefined, t31930, uint32_t(2)); }); set(t31933, NM(131), t31932, SITE(20790)); t31932; }); }); set(t31935, NM(49), t31934, SITE(20791)); t31934; }); });
(void)({ Value t31937 = c2_17093->v; ({ const double t31936 = (truthy(get(here3_17117->v, NM(201), SITE(20792))) ? 1.3 : 0.8); set(t31937, NM(135), Value(t31936), SITE(20793)); t31936; }); });
(void)({ const Value t31938 = c2_17093->v; invoke(t31938, NM(132), SITE(20794), nullptr, uint32_t(0)); });
double expo_19528 = (truthy(get(here3_17117->v, NM(201), SITE(20795))) ? 0.012 : 0.028);
{ double i_19529 = 0.0;
for (; (i_19529 < n3_19524); (i_19529 = (i_19529 + 1.0))) {
{
double z_19530 = (14.0 + (70.0 * num(({ const Value t31940[] = {Value(12.0), Value(i_19529)}; call(G.hash_29, undefined, t31940, uint32_t(2)); })))); double m3_19531 = (num(f3_17114->v) / num(add(Value(z_19530), dz_17106->v))); double W6_19532 = ((num(w_17098->v) / m3_19531) + 6.0); double HH2_19533 = ((num(h4_17099) / m3_19531) + 4.0); double px3_19534 = Jmod((Jmod(({ double t31942 = (num(({ const Value t31941[] = {Value(13.0), Value(i_19529)}; call(G.hash_29, undefined, t31941, uint32_t(2)); })) * W6_19532); (t31942 - num(add(s2_17116->v, f2093(TX(986), get(here3_17117->v, NM(237), SITE(20796)), gone__17109)))); }), W6_19532) + W6_19532), W6_19532); double py2_19535 = Jmod((Jmod(({ double t31946 = ({ double t31944 = (num(({ const Value t31943[] = {Value(14.0), Value(i_19529)}; call(G.hash_29, undefined, t31943, uint32_t(2)); })) * HH2_19533); (t31944 + (num(time_17108->v) * fall2_19525)); }); (t31946 + (truthy(get(here3_17117->v, NM(201), SITE(20797))) ? (std::sin(({ double t31945 = (num(time_17108->v) * 0.9); (t31945 + i_19529); })) * 0.4) : 0.0)); }), HH2_19533) + HH2_19533), HH2_19533); double x_19536 = (num(add(get(box10_17094, NM(0), SITE(20798)), Value((px3_19534 * m3_19531)))) - (3.0 * m3_19531)); double y_19537 = (num(add(get(box10_17094, NM(33), SITE(20799)), Value((py2_19535 * m3_19531)))) - (2.0 * m3_19531)); Value lx2_19538 = ({ const Value t31947[] = {Value(((num(rel_19526) * expo_19528) * m3_19531)), Value((-60.0)), Value(60.0)}; call(G.clamp_25, undefined, t31947, uint32_t(3)); }); double ly2_19539 = Jmax(1.0, ((fall2_19525 * expo_19528) * m3_19531));
(void)({ const Value t31948 = c2_17093->v; ({ const Value t31949[] = {Value(x_19536), Value(y_19537)}; invoke(t31948, NM(139), SITE(20800), t31949, uint32_t(2)); }); });
(void)({ const Value t31950 = c2_17093->v; ({ const Value t31951[] = {add(Value(x_19536), lx2_19538), Value((y_19537 - ly2_19539))}; invoke(t31950, NM(138), SITE(20801), t31951, uint32_t(2)); }); });
}
} }
(void)({ const Value t31952 = c2_17093->v; invoke(t31952, NM(136), SITE(20802), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_17095, NM(62), SITE(20803)), NM(805), SITE(20804)))) {
(void)({ const Value t31953 = get(world_17095, NM(62), SITE(20805)); ({ const Value t31954[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)}; invoke(t31953, NM(805), SITE(20806), t31954, uint32_t(1)); }); });
}
(void)({ Value t31959 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f1866(t31959, (({ double t31958 = ({ Value t31957 = ({ const Value t31955 = get(land_17111->v, NM(772), SITE(20807)); ({ const Value t31956[] = {bore_17153->v, own8_17101->v, time_17108->v}; invoke(t31955, NM(370), SITE(20808), t31956, uint32_t(3)); }); }); (num(t31957) * num(get(L2_17146->v, NM(223), SITE(20809)))); }); (t31958 * (1.0 - (0.3 * num(get(here3_17117->v, NM(159), SITE(20810)))))); }) * 0.8)); });
(void)f132();
(void)({ const Value t31960 = c2_17093->v; invoke(t31960, NM(61), SITE(20811), nullptr, uint32_t(0)); });
Value tones_17343 = Value(object());
return made(SHAPE(363), {here3_17117->v, white2_17140->v, myX_17337->v, carY_17336->v, me_17325->v, out7_17323->v, f2066(own8_17101->v, myX_17337->v, off3_17104, inTunnel_17203, L2_17146, facing_17133, sunX_17131, w_17098, near11_17229, world_17095), L2_17146->v, Value(Jmax(num(lampK_17156->v), num(highK_17157->v))), Value(auto3_17155), Value(function(w2202, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), tones_17343, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)), ({ const Value t31961[] = {({ const Value t31962[] = {({ const Value t31963[] = {({ const Value t31964[] = {get(G.C_113, NM(60), SITE(20812))}; call(G.hex2_1311, undefined, t31964, uint32_t(1)); }), get(L2_17146->v, NM(207), SITE(20813)), Value((0.38 * num(get(L2_17146->v, NM(182), SITE(20814)))))}; call(G.mixc_1313, undefined, t31963, uint32_t(3)); }), ({ const Value t31965[] = {get(L2_17146->v, NM(62), SITE(20815)), G.BLACK6_1389, Value(0.2)}; call(G.mixc_1313, undefined, t31965, uint32_t(3)); }), Value((0.6 * num(get(L2_17146->v, NM(179), SITE(20816)))))}; call(G.mixc_1313, undefined, t31962, uint32_t(3)); })}; call(G.hexOf2_1374, undefined, t31961, uint32_t(1)); })});
}
Value w1872(const Call& c) { (void)c;  return Value(f1872(c[0], c[1], c[2], c[3])); }
// hi 50778
Value f1902(Value X_17602, double dx_17593, double i0_17590, double N8_17591, Box* Y_17245) { Globals& G = *now_; 
Value j_17603 = ({ const Value t32592[] = {Value(((num(X_17602) / dx_17593) - i0_17590)), Value(0.0), Value((N8_17591 - 1.0))}; call(G.clamp_25, undefined, t32592, uint32_t(3)); });
return element(Y_17245->v, double(i32(num(j_17603)) | i32(0.0)));
}
// function 51128
Value w1929(const Call& c) { (void)c;     Value q2_17810 = c[0]; 
return Value(({ Value t33175 = get(q2_17810, NM(1345), SITE(21472)); !equal(t33175, ({ 0.0; undefined; })); }));
}
// lit6 51470
Value f1966(Value a2_18070, Value j_18071, Box* L2_17146, Value r_18052, Box* win3_17166, double haze2_18053, Value i_18048) { Globals& G = *now_; if (missing(a2_18070)) a2_18070 = Value(1.0); 
return ({ const Value t34302[] = {G.WARM7_1385, Value(((num((equal(j_18071, ({ 0.0; undefined; })) ? ({ const Value t34303[] = {get(L2_17146->v, NM(321), SITE(22142)), f1963(Value(58.0), undefined, i_18048), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34303, uint32_t(5)); }) : ({ const Value t34304[] = {f1963(Value(60.0), j_18071, i_18048), f1963(Value(61.0), j_18071, i_18048)}; call(win3_17166->v, undefined, t34304, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_18053))) * num(a2_18070)))}; call(G.css_1312, undefined, t34302, uint32_t(2)); });
}
Value w1966(const Call& c) { (void)c; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_18052 = c.fn->held_()[1]; Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_18053 = num(c.fn->held_()[3]); const Value i_18048 = c.fn->held_()[4]; return Value(f1966(c[0], c[1], L2_17146, r_18052, win3_17166, haze2_18053, i_18048)); }
// function 49923
Value w2126(const Call& c) { (void)c;     Value l_19130 = c[0]; 
return ({ const Value t36764 = ({ const Value t36762 = ({ const Value t36761 = l_19130; invoke(t36761, NM(1025), SITE(23550), nullptr, uint32_t(0)); }); ({ const Value t36763[] = {TX(1381)}; invoke(t36762, NM(45), SITE(23551), t36763, uint32_t(1)); }); }); invoke(t36764, NM(178), SITE(23552), nullptr, uint32_t(0)); });
}
// signAt 50366
Value f2139(Value X_19226, Value world_17095, Box* land_17111) { Globals& G = *now_; 
Value q2_19227 = ({ const Value t36936 = world_17095; ({ const Value t36937[] = {X_19226}; invoke(t36936, NM(87), SITE(23647), t36937, uint32_t(1)); }); });
return ({ Value t36942 = ({ const Value t36938[] = {q2_19227}; call(G.farOf_43, undefined, t36938, uint32_t(1)); }); add(t36942, ({ const Value t36939[] = {q2_19227, Value((-1.0)), ({ const Value t36940 = get(land_17111->v, NM(77), SITE(23648)); ({ const Value t36941[] = {X_19226, Value((-1.0))}; invoke(t36940, NM(480), SITE(23649), t36941, uint32_t(2)); }); })}; call(G.signOff_799, undefined, t36939, uint32_t(3)); })); });
}
// back4 52360
Value f2172(Value z_19356, Value up6_19357, double M6_17223, Box* c2_17093, Box* PX_17125, Box* X02_17221, double dX_17220, Box* PY_17126, Value P14_17224, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { if (missing(up6_19357)) up6_19357 = Value(0.0); 
{ double i_19358 = M6_17223;
for (; (i_19358 >= 0.0); (i_19358 = (i_19358 - 1.0))) {
{
Value q2_19359 = f2170(i_19358, z_19356);
(void)({ const Value t37035 = c2_17093->v; ({ const Value t37036[] = {f2094(add(X02_17221->v, Value((i_19358 * dX_17220))), q2_19359, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(element(P14_17224, i_19358), up6_19357), q2_19359, yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t37035, NM(138), SITE(23731), t37036, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2172(const Call& c) { (void)c; const double M6_17223 = num(c.fn->held_()[0]); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_17220 = num(c.fn->held_()[4]); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17224 = c.fn->held_()[6]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2172(c[0], c[1], M6_17223, c2_17093, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); }
// end 53653
Value f2205(Value s2_19581, double D9_19552, Value H5_19557, double i0_19554, double R3_19553) { 
double q2_19582 = std::floor((num(s2_19581) / D9_19552)); double f3_19583 = ((num(s2_19581) / D9_19552) - q2_19582);
return ({ Value t37387 = f2204(q2_19582, H5_19557, i0_19554, R3_19553); add(t37387, Value((({ Value t37386 = f2204((q2_19582 + 1.0), H5_19557, i0_19554, R3_19553); (num(t37386) - num(f2204(q2_19582, H5_19557, i0_19554, R3_19553))); }) * f3_19583))); });
}
// Y 53665
double f2207(Value m3_19587, double base9_19565, Box* lo_19561, double span6_19564, Value h4_19548, Value air_19563) { 
return ((base9_19565 - 2.0) - ({ double t37389 = ((num(m3_19587) - num(lo_19561->v)) / span6_19564); (t37389 * (num(h4_19548) - (truthy(air_19563) ? 32.0 : 45.0))); }));
}
// r 58588
Value f2325(double q2_20393, Value sd_20375, Box* g_20384, Value n3_20365) { Globals& G = *now_; 
return ({ const Value t39050[] = {sd_20375, Value((1800.0 + q2_20393)), g_20384->v, n3_20365}; call(G.hash_29, undefined, t39050, uint32_t(4)); });
}
// r 59177
Value f2390(Value n3_20763, Value sd_20751, Box* i_20757) { Globals& G = *now_; 
return ({ const Value t39858[] = {sd_20751, add(Value(1895.0), n3_20763), i_20757->v}; call(G.hash_29, undefined, t39858, uint32_t(3)); });
}
Value w2390(const Call& c) { (void)c; const Value sd_20751 = c.fn->held_()[0]; Box* i_20757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2390(c[0], sd_20751, i_20757)); }
// X 66117
Value w2483(const Call& c) { (void)c;   const Value P14_21364 = c.fn->held_()[0];  Value a2_21398 = c[0]; 
return ({ const Value t41301 = P14_21364; ({ const Value t41302[] = {a2_21398}; invoke(t41301, NM(76), SITE(26421), t41302, uint32_t(1)); }); });
}
// function 69597
Value w2625(const Call& c) { (void)c;   const double X_22550 = num(c.fn->held_()[0]); const Value wide3_22548 = c.fn->held_()[1];  Value q2_22555 = c[0]; 
return Value(((equal(get(q2_22555, NM(9), SITE(27882)), TX(159)) && less(get(q2_22555, NM(74), SITE(27883)), Value(90.0), 0)) && ({ double t43600 = std::fabs(((X_22550 + 2.6) - num(get(q2_22555, NM(81), SITE(27884))))); less(Value(t43600), ({ const Value t43599 = element(wide3_22548, get(q2_22555, NM(140), SITE(27885))); truthy(t43599) ? t43599 : Value(9.0); }), 0); })));
}
// X 72052
Value w2726(const Call& c) { (void)c;   const Value P14_23478 = c.fn->held_()[0]; const Value w_23484 = c.fn->held_()[1];  Value a2_23488 = c[0]; 
return ({ const Value t45653 = P14_23478; ({ const Value t45654[] = {add(a2_23488, Value((num(w_23484) / 2.0)))}; invoke(t45653, NM(76), SITE(28966), t45654, uint32_t(1)); }); });
}
// function 72068
Value w2730(const Call& c) { (void)c;   const Value K_23493 = c.fn->held_()[0];  Value q2_23496 = c[0]; 
return Value(((equal(get(q2_23496, NM(9), SITE(28976)), TX(97)) && ({ double t45664 = (num(get(q2_23496, NM(81), SITE(28977))) - 700.0); less(Value(t45664), get(K_23493, NM(81), SITE(28978)), 0); })) && ({ Value t45665 = add(get(q2_23496, NM(82), SITE(28979)), Value(700.0)); less(t45665, get(K_23493, NM(81), SITE(28980)), 1); })));
}
// mirror5 83338
Value f2897(Value K_24999, Value Q_25000, Value D9_25001, double X_25002, Value z_25003, Value o_25004) { 
Value g_25005 = ({ const Value t48991 = Q_25000; ({ const Value t48992[] = {Value(X_25002)}; invoke(t48991, NM(336), SITE(30967), t48992, uint32_t(1)); }); }); double w_25006 = (num(g_25005) - num(get(o_25004, NM(1068), SITE(30968))));
(void)({ Value t48994 = ({ Obj* t48993 = object(1); copyInto(t48993, D9_25001); Value{t48993}; }); double t48995 = ((2.0 * w_25006) - num(g_25005)); f2892(K_24999, Q_25000, t48994, Value(X_25002), z_25003, Value(t48995), made(SHAPE(446), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// q2 83563
Value f2918(Value l_25202, double i_25203, Value id_25195) { 
return element(l_25202, double(i32(({ Value t49433 = f2917(i_25203, id_25195); (num(t49433) * num(lengthOf(l_25202, SITE(31255)))); })) | i32(0.0)));
}
// function 83839
Value w2945(const Call& c) { (void)c;   Box* e_25378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_25376 = c.fn->held_()[1];  Value B8_25380 = c[0]; 
return f2972(B8_25380, (equal(e_25378->v, Value(0.0)) ? 1.0 : (equal(e_25378->v, Value(2.0)) ? (-1.0) : 0.0)), j_25376);
}
// function 84017
Value w2983(const Call& c) { (void)c;   const Value U2_25476 = c.fn->held_()[0]; const Value out7_25478 = c.fn->held_()[1]; const Value K_25474 = c.fn->held_()[2]; const Value Q_25475 = c.fn->held_()[3];  Value i_25482 = c[0]; Value r_25483 = c[1]; 
double X_25484 = (num(add(i_25482, Value(0.5))) * 34.0);
if (truthy(({ const Value t50124 = U2_25476; ({ const Value t50125[] = {Value(X_25484), Value(58.0), Value(14.0)}; invoke(t50124, NM(1094), SITE(31674), t50125, uint32_t(3)); }); }))) {
(void)({ const Value t50126 = out7_25478; ({ const Value t50127[] = {listed({Value(57.6), Value(function(w2984, "", 0, {K_25474, Q_25475, U2_25476, Value(X_25484), r_25483}, 2))})}; invoke(t50126, NM(5), SITE(31675), t50127, uint32_t(1)); }); });
}
return undefined;
}
// F6 84205
Value f3004(double z_25639, Value q2_25640, double u_25641, Value mixc12_25619, Value fog_25631, Value L2_25617) { 
return ({ const Value t50615[] = {f3003(q2_25640, mixc12_25619, L2_25617), fog_25631, Value(u_25641)}; call(mixc12_25619, undefined, t50615, uint32_t(3)); });
}
// G14 84642
Value f3041(double X_25926, Value world_25914) { 
return ({ const Value t51332 = world_25914; ({ const Value t51333[] = {Value(X_25926)}; invoke(t51332, NM(338), SITE(32358), t51333, uint32_t(1)); }); });
}
// overDome 84846
Value f3058(Value K_26061, Value n3_26062, Value z_26063, Value z2_26064) { Globals& G = *now_; 
Value list4_26065 = ({ const Value t51614[] = {get(K_26061, NM(90), SITE(32550)), Value((num(get(K_26061, NM(81), SITE(32551))) - 3200.0)), add(get(K_26061, NM(81), SITE(32552)), Value(3200.0))}; call(G.domesNear_2350, undefined, t51614, uint32_t(3)); });
if (!truthy(lengthOf(list4_26065, SITE(32553)))) {
return undefined;
}
const Value t51615 = K_26061; needObject(t51615); Value L2_26066 = get(t51615, NM(190), SITE(32554)); Value P14_26067 = Value(function(w3059, "P14", 1, {K_26061, L2_26066}, 2));
for (Walk t51616(list4_26065); t51616.next();) { Value d_26069 = t51616.now();
{
Value Q_26070 = ({ const Value t51617[] = {get(K_26061, NM(90), SITE(32555)), d_26069}; call(G.domePlace_2422, undefined, t51617, uint32_t(2)); }); const Value t51620 = listOf(({ const Value t51618[] = {K_26061, Value(Jmin(num(z_26063), num(({ Value t51619 = get(d_26069, NM(1584), SITE(32556)); add(t51619, get(d_26069, NM(65), SITE(32557))); })))), Value(0.0)}; call(G.span3_2414, undefined, t51618, uint32_t(3)); })); Value x02_26071 = element(t51620, 0.0); Value x12_26072 = element(t51620, 1.0);
if ((({ Value t51622 = ({ Value t51621 = get(d_26069, NM(1027), SITE(32558)); add(t51621, get(d_26069, NM(65), SITE(32559))); }); less(t51622, Value((num(x02_26071) - 200.0)), 0); }) || ({ double t51624 = ({ Value t51623 = get(d_26069, NM(1027), SITE(32560)); (num(t51623) - num(get(d_26069, NM(65), SITE(32561)))); }); less(Value(t51624), add(x12_26072, Value(200.0)), 1); }))) {
continue;
}
Value far6_26073 = ({ Value t51625 = get(d_26069, NM(1584), SITE(32562)); add(t51625, get(d_26069, NM(65), SITE(32563))); });
if ((less(z_26063, far6_26073, 1) && less(z2_26064, far6_26073, 2))) {
(void)f3048(K_26061, Q_26070, TX(643));
}
(void)f3057(K_26061, Q_26070, far6_26073, z_26063, z2_26064, P14_26067);
}
}
return undefined;
}
// P14 84849
Value f3059(Value q2_26068, Value K_26061, Value L2_26066) { 
return ({ const Value t51626 = K_26061; ({ const Value t51627[] = {({ const Value t51628 = L2_26066; ({ const Value t51629[] = {q2_26068}; invoke(t51628, NM(229), SITE(32564), t51629, uint32_t(1)); }); }), get(L2_26066, NM(62), SITE(32565)), Value(0.12)}; invoke(t51626, NM(189), SITE(32566), t51627, uint32_t(3)); }); });
}
Value w3059(const Call& c) { (void)c; const Value K_26061 = c.fn->held_()[0]; const Value L2_26066 = c.fn->held_()[1]; return Value(f3059(c[0], K_26061, L2_26066)); }
// function 84986
Value w3091(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t51825[] = {Value(0.014)}; call(G.space_2464, undefined, t51825, uint32_t(1)); });
}
// r 86003
Value f3143(double k_26703, double sd_26699, Box* e_26700) { Globals& G = *now_; 
return ({ const Value t52932[] = {Value(sd_26699), add(Value(40.0), e_26700->v), Value(k_26703)}; call(G.hash_29, undefined, t52932, uint32_t(3)); });
}
// sign4 87925
Value f3219(double x_27238, double y_27239, double h4_27240, double post2_27241, Value P14_27219, Value name_27224, Value mat5_27221, Value K_27218, Value col_27231, Value L2_27225, Value r_27220) { Globals& G = *now_; if (missing(h4_27240)) h4_27240 = 1.25; if (missing(post2_27241)) post2_27241 = 1.3; 
if (truthy(post2_27241)) {
(void)({ const Value t54121 = P14_27219; ({ const Value t54122[] = {({ const Value t54123 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t54124[] = {Value(function(w3220, "", 1, {Value(x_27238), name_27224, Value(h4_27240), Value(y_27239), Value(post2_27241)}, 2))}; invoke(t54123, NM(41), SITE(34122), t54124, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t54121, NM(205), SITE(34123), t54122, uint32_t(3)); }); });
}
(void)({ const Value t54125 = P14_27219; ({ const Value t54126[] = {Value(((x_27238 - ((num(lengthOf(name_27224, SITE(34124))) * h4_27240) * 0.34)) - 0.4)), Value((y_27239 - 0.35)), Value((((num(lengthOf(name_27224, SITE(34125))) * h4_27240) * 0.68) + 0.8)), Value((h4_27240 + 0.5)), ({ const Value t54127[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_27221, undefined, t54127, uint32_t(1)); })}; invoke(t54125, NM(204), SITE(34126), t54126, uint32_t(5)); }); });
(void)({ const Value t54128[] = {K_27218, P14_27219, name_27224, Value(x_27238), Value(y_27239), Value(h4_27240), col_27231, ({ const Value t54129 = L2_27225; ({ const Value t54130[] = {({ const Value t54131[] = {Value(5.0)}; call(r_27220, undefined, t54131, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t54129, NM(171), SITE(34127), t54130, uint32_t(4)); }); })}; call(G.neonText2_1919, undefined, t54128, uint32_t(8)); });
return undefined;
}
// put5 89300
Value f3272(Value a2_27654, Value b_27655, Value t_27656, double L0_27648, double nb_27649, Value hide_27650) { Globals& G = *now_; 
{ double q2_27657 = Jmax(0.0, std::ceil(({ double t54952 = (num(a2_27654) - L0_27648); (t54952 / G.BIN2_2712); })));
for (; ({ double t54954 = q2_27657; (t54954 <= Jmin((nb_27649 - 1.0), (std::floor(({ double t54953 = (num(b_27655) - L0_27648); (t54953 / G.BIN2_2712); })) - 1.0))); }); (q2_27657 = (q2_27657 + 1.0))) {
if (less(t_27656, element(hide_27650, q2_27657), 0)) {
(void)({ const Value t54955 = t_27656; put(hide_27650, Value(q2_27657), t54955); t54955; });
}
} }
return undefined;
}
// function 96238
Value w3559(const Call& c) { (void)c;     Value q2_29905 = c[0]; 
return Value(equal(Value(kindOf(element(q2_29905, 0.0))), TX(86)));
}
// P32 98266
Value f3628(Value t_30262, Value w2_30263, Value y2_30264, double xs_30234, Value z_30235) { 
return listed({Value((xs_30234 + (num(w2_30263) * std::sin(num(t_30262))))), y2_30264, Value((num(z_30235) - (num(w2_30263) * std::cos(num(t_30262)))))});
}
// function 98510
Value w3683(const Call& c) { (void)c;     Value s2_30508 = c[0]; 
return ({ Value t61647 = get(s2_30508, NM(169), SITE(38526)); add(t61647, get(s2_30508, NM(827), SITE(38527))); });
}
// sheet 98802
Value w3721(const Call& c) { (void)c;   const Value at11_30739 = c.fn->held_()[0]; const Value out7_30729 = c.fn->held_()[1]; const Value off3_30731 = c.fn->held_()[2]; const Value sg_30735 = c.fn->held_()[3]; const Value cols_30737 = c.fn->held_()[4]; const Value sc_30727 = c.fn->held_()[5]; const Value M6_30736 = c.fn->held_()[6]; const Value lots_30741 = c.fn->held_()[7]; const Value drawn_30733 = c.fn->held_()[8]; const Value ground4_30732 = c.fn->held_()[9];  Value x_30772 = c[0]; Value b_30773 = c[1]; 
Value q2_30774 = f3715(x_30772, b_30773, off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, out7_30729);
return listed({element(q2_30774, 0.0), Value(({ Value t62000 = element(f3717(x_30772, lots_30741, drawn_30733, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729), 0.0); (num(t62000) - num(get(out7_30729, NM(33), SITE(38826)))); })), element(q2_30774, 1.0)});
}
// island 98807
Value f3722(Value f3_30775, Value at11_30776, Value t_30777, Value V3_30778) { Globals& G = *now_; 
double n3_30779 = 36.0; double cx_30780 = (num(({ Value t62001 = get(f3_30775, NM(297), SITE(38827)); add(t62001, get(f3_30775, NM(597), SITE(38828))); })) / 2.0); double cb_30781 = (num(({ Value t62002 = get(f3_30775, NM(1641), SITE(38829)); add(t62002, get(f3_30775, NM(1642), SITE(38830))); })) / 2.0); Value soil_30782 = ({ const Value t62003 = get(t_30777, NM(62), SITE(38831)); ({ const Value t62004[] = {Value(function(w3723, "", 2, {t_30777}, 2))}; invoke(t62003, NM(41), SITE(38832), t62004, uint32_t(1)); }); }); Value up6_30783 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_30784 = listed({Value(0.0), Value(0.0)});
Value top2_30786 = f3724(11.0, 0.0, n3_30779, cx_30780, at11_30776, f3_30775, cb_30781); Value foot7_30787 = f3724(14.0, (-1.6), n3_30779, cx_30780, at11_30776, f3_30775, cb_30781); Value m3_30788 = ({ const Value t62005[] = {Value(cx_30780), Value(0.0), Value(cb_30781)}; call(at11_30776, undefined, t62005, uint32_t(3)); });
{ double e_30799 = 0.0;
for (; (e_30799 < n3_30779); (e_30799 = (e_30799 + 1.0))) {
{
double g_30800 = Jmod((e_30799 + 1.0), n3_30779);
for (Walk t62007(listed({m3_30788, element(top2_30786, e_30799), element(top2_30786, g_30800)})); t62007.next();) { Value p_30801 = t62007.now();
(void)({ const Value t62008 = V3_30778; ({ const Value t62009[] = {p_30801, no_30784, get(t_30777, NM(62), SITE(38833)), Value(G.PLAIN4_3004), up6_30783}; invoke(t62008, NM(421), SITE(38834), t62009, uint32_t(5)); }); });
}
for (Walk t62010(listed({element(top2_30786, e_30799), element(foot7_30787, e_30799), element(foot7_30787, g_30800), element(top2_30786, e_30799), element(foot7_30787, g_30800), element(top2_30786, g_30800)})); t62010.next();) { Value p_30802 = t62010.now();
(void)({ const Value t62011 = V3_30778; ({ const Value t62012[] = {p_30802, no_30784, soil_30782, Value(G.PLAIN4_3004), up6_30783}; invoke(t62011, NM(421), SITE(38835), t62012, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// aside 99263
Value f3758(Value x_31015, double X_31016, Value y_31017, double k_31018, Value H5_31019, Value tint4_31020) { Globals& G = *now_; 
Value P14_31021 = get(H5_31019, NM(601), SITE(39086));
if (!truthy(P14_31021)) {
return undefined;
}
Value f3_31022 = get(H5_31019, NM(154), SITE(39087)); Value w_31023 = get(H5_31019, NM(140), SITE(39088)); double reach5_31024 = (equal(w_31023, TX(1332)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_31021, NM(755), SITE(39089))) / 0.35)))) : (equal(w_31023, TX(659)) ? 0.34 : (equal(w_31023, TX(2277)) ? 0.2 : (equal(w_31023, TX(643)) ? 0.44 : 0.06)))); Value up6_31025 = element(get(P14_31021, NM(155), SITE(39090)), 1.0);
(void)f465(x_31015, Value(X_31016), y_31017, Value(k_31018), made(SHAPE(565), {Value((equal(w_31023, TX(2278)) ? 1.0 : (-1.0))), TX(48), get(H5_31019, NM(93), SITE(39091)), ({ const Value t62414 = get(H5_31019, NM(79), SITE(39092)); truthy(t62414) ? t62414 : ({ 0.0; undefined; }); }), Value(!equal(w_31023, TX(2278))), (equal(w_31023, TX(2278)) ? null : made(SHAPE(566), {listed({Value(reach5_31024), (equal(w_31023, TX(659)) ? Value((0.02 - (0.02 * num(element(get(P14_31021, NM(155), SITE(39093)), 0.0))))) : up6_31025)}), listed({Value((reach5_31024 + (equal(w_31023, TX(659)) ? 0.02 : 0.04))), (equal(w_31023, TX(659)) ? Value(((-0.05) - (num(element(get(P14_31021, NM(155), SITE(39094)), 0.0)) * 0.55))) : add(up6_31025, Value(0.03)))}), Value((equal(w_31023, TX(643)) ? 0.08 : 0.0))})), G.SHIRT2_3040, G.LEGS7_3042, G.SKIN7_3043, TX(1389), G.CAP2_3045, tint4_31020}));
(void)({ f3_31022; undefined; });
(void)({ G.ease5_3031; undefined; });
return undefined;
}
// lights2 99856
Value f3798(Value A3_31290, Value st4_31291) { Globals& G = *now_; 
Value q2_31292 = get(st4_31291, NM(63), SITE(39275)); Value w_31293 = get(A3_31290, NM(32), SITE(39276)); Value m3_31294 = get(w_31293, NM(63), SITE(39277));
if ((!truthy(q2_31292) || !truthy(m3_31294))) {
return undefined;
}
double X_31295 = (num(({ Value t62854 = get(m3_31294, NM(81), SITE(39278)); add(t62854, Value(G.TREE2_3078)); })) - 0.16); Value amber_31298 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_31299 = ({ const Value t62855 = get(q2_31292, NM(221), SITE(39279)); truthy(t62855) ? t62855 : Value(0.0); }); bool foul_31300 = less(get(q2_31292, NM(1679), SITE(39280)), Value(0.0), 1);
Value mine4_31301 = ({ const Value t62856[] = {get(q2_31292, NM(1680), SITE(39281)), get(q2_31292, NM(1681), SITE(39282)), get(q2_31292, NM(1679), SITE(39283))}; call(G.beams2_3036, undefined, t62856, uint32_t(3)); }); Value theirs_31302 = ({ const Value t62858 = get(q2_31292, NM(1682), SITE(39284)); !truthy(t62858) ? t62858 : ({ const Value t62857[] = {get(get(q2_31292, NM(1682), SITE(39285)), NM(1680), SITE(39286)), get(q2_31292, NM(1681), SITE(39287))}; call(G.beams2_3036, undefined, t62857, uint32_t(2)); }); }); Value E2_31303 = (truthy(get(q2_31292, NM(1682), SITE(39288))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_31304 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t62859(listed({listed({Value(0.145), mine4_31301}), listed({Value((-0.145)), theirs_31302})})); t62859.next();) { const Value t62860 = listOf(t62859.now()); Value e_31311 = element(t62860, 0.0); Value l_31312 = element(t62860, 1.0);
if (truthy(l_31312)) {
{
if (truthy(get(l_31312, NM(1663), SITE(39289)))) {
(void)f3800(e_31311, 0.0, pale2_31304, A3_31290, X_31295);
}
if (truthy(get(l_31312, NM(1459), SITE(39290)))) {
(void)f3800(e_31311, 1.0, pale2_31304, A3_31290, X_31295);
}
}
}
}
{ double i_31313 = 1.0;
for (; (i_31313 < 4.0); (i_31313 = (i_31313 + 1.0))) {
if ((truthy(get(q2_31292, NM(1664), SITE(39291))) ? equal(n3_31299, Value(3.0)) : equal(n3_31299, Value(i_31313)))) {
for (Walk t62862(E2_31303); t62862.next();) { Value e_31314 = t62862.now();
(void)f3800(e_31314, (i_31313 + 1.0), amber_31298, A3_31290, X_31295);
}
}
} }
if (less(n3_31299, Value(4.0), 3)) {
{
if (truthy(theirs_31302)) {
(void)f3800(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_31290, X_31295);
}
if (!foul_31300) {
(void)f3800(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_31290, X_31295);
}
}
}
if (truthy(get(mine4_31301, NM(454), SITE(39292)))) {
(void)f3800(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_31290, X_31295);
}
return undefined;
}
Value w3798(const Call& c) { (void)c;  return Value(f3798(c[0], c[1])); }
// function 101771
Value w3822(const Call& c) { (void)c;     Value q2_31423 = c[0]; 
return Value(less(q2_31423, Value(0.0), 3));
}
// function 101820
Value w3838(const Call& c) { (void)c;     Value i_31512 = c[0]; 
return Value(less(i_31512, Value(0.0), 3));
}
// function 102099
Value w3891(const Call& c) { (void)c;     Value v_31808 = c[0]; 
return Value((num(v_31808) * 0.3));
}
// rim4 102631
Value w4003(const Call& c) { (void)c;   const double N8_32423 = num(c.fn->held_()[0]); const Value M__32422 = c.fn->held_()[1];  Value f3_32430 = c[0]; Value dz_32431 = c[1]; Value t_32432 = c[2]; 
double a2_32433 = (((num(t_32432) / N8_32423) * 2.0) * M_PI); double c__32434 = std::cos(a2_32433); double i_32435 = std::sin(a2_32433);
return listed({({ Value t64561 = get(M__32422, NM(0), SITE(40204)); add(t64561, Value(((({ double t64560 = f4004(c__32434); (t64560 * num(get(M__32422, NM(32), SITE(40205)))); }) / 2.0) * num(f3_32430)))); }), ({ Value t64563 = get(M__32422, NM(33), SITE(40206)); add(t64563, Value(((({ double t64562 = f4004(i_32435); (t64562 * num(get(M__32422, NM(155), SITE(40207)))); }) / 2.0) * num(f3_32430)))); }), add(get(M__32422, NM(74), SITE(40208)), dz_32431)});
}
// big 103473
Value f4050(Value q2_32623) { Globals& G = *now_; 
Value s2_32624 = get(q2_32623, NM(81), SITE(40381)); double w_32625 = num(({ const Value t64954 = global(NM(39), SITE(40382)); ({ Arr* t64955 = array(1); spread(t64955, ({ const Value t64956 = s2_32624; ({ const Value t64957[] = {Value(function(w4051, "", 1, {}, 2))}; invoke(t64956, NM(41), SITE(40383), t64957, uint32_t(1)); }); })); const Value t64955r = invoke(t64954, NM(252), SITE(40384), t64955->a, uint32_t(t64955->n)); keep(t64955); t64955r; }); })); Value h4_32626 = element(element(s2_32624, (num(lengthOf(s2_32624, SITE(40385))) - 1.0)), 1.0); Value low9_32627 = element(element(s2_32624, 0.0), 1.0);
return ({ Obj* t64958 = object(10); t64958->put(NM(32), ({ const Value t64959 = get(q2_32623, NM(32), SITE(40386)); truthy(t64959) ? t64959 : Value(Jround((2.0 * w_32625))); })); t64958->put(NM(155), ({ const Value t64960 = get(q2_32623, NM(155), SITE(40387)); truthy(t64960) ? t64960 : h4_32626; })); t64958->put(NM(625), get(q2_32623, NM(625), SITE(40388))); t64958->put(NM(1695), s2_32624); t64958->put(NM(418), ({ const Value t64961 = get(q2_32623, NM(418), SITE(40389)); truthy(t64961) ? t64961 : G.VAN_3183; })); t64958->put(NM(892), ({ const Value t64962[] = {({ const Value t64965 = get(q2_32623, NM(892), SITE(40390)); truthy(t64965) ? t64965 : add((truthy(get(q2_32623, NM(1698), SITE(40394))) ? ({ Value t64964 = ({ Value t64963 = element(get(q2_32623, NM(1698), SITE(40391)), 0.0); add(t64963, element(get(q2_32623, NM(1698), SITE(40392)), 2.0)); }); add(t64964, element(get(q2_32623, NM(1698), SITE(40393)), 4.0)); }) : Value(w_32625)), Value(1.0)); })}; call(G.N4_3159, undefined, t64962, uint32_t(1)); })); copyInto(t64958, (truthy(get(q2_32623, NM(603), SITE(40395))) ? made(SHAPE(235), {Value(true)}) : Value(object()))); copyInto(t64958, ({ const Value t64966 = get(q2_32623, NM(1577), SITE(40396)); truthy(t64966) ? t64966 : Value(object()); })); t64958->put(NM(525), Value(function(w4052, "rear", 1, {q2_32623, low9_32627, s2_32624}, 0))); t64958->put(NM(330), Value(function(w4054, "front", 1, {q2_32623, low9_32627, s2_32624}, 0))); Value{t64958}; });
}
// up6 131522
Value f4196(Value k_33585) { 
return Value(function(w4197, "", 2, {k_33585}, 2));
}
// function 135480
Value w4226(const Call& c) { (void)c;   const Value was_33734 = c.fn->held_()[0];  Value q3_33740 = c[0]; 
return Value(({ Value t67627 = get(q3_33740, NM(46), SITE(41794)); !equal(t67627, ({ Value t67625; t67625 = ({ const Value t67626 = was_33734; if (t67626.none()) goto L67624; get(t67626, NM(46), SITE(41795)); }); L67624: t67625; })); }));
}
// function 139106
Value w4250(const Call& c) { (void)c;     Value id_33937 = c[0]; 
return Value((!equal(id_33937, TX(2563)) && !equal(id_33937, TX(2570))));
}
// function 139516
Value w4366(const Call& c) { (void)c;   const Value c2_34230 = c.fn->held_()[0];  Value x_34231 = c[0]; 
return Value(({ Value t68728 = get(x_34231, NM(1), SITE(42935)); equal(t68728, ({ Value t68726; t68726 = ({ const Value t68727 = get(c2_34230, NM(1804), SITE(42936)); if (t68727.none()) goto L68725; get(t68727, NM(370), SITE(42937)); }); L68725: t68726; })); }));
}
// n3 141582
Value f4505(Value l_34723) { 
return ({ const Value t70428 = ({ Value t70426; t70426 = lengthOf(({ const Value t70427 = l_34723; if (t70427.none()) goto L70425; get(t70427, NM(1902), SITE(44475)); }), SITE(44476)); L70425: t70426; }); truthy(t70428) ? t70428 : Value(0.0); });
}
// function 142265
Value w4580(const Call& c) { (void)c;     Value x_34973 = c[0]; 
return element(x_34973, 1.0);
}
// function 145449
Value w4830(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1];  Value p2_35902 = c[0]; 
(void)({ const Value t73752 = p2_35902; ({ const Value t73753[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t73754[] = {TX(3827)}; call(dim6_35845, undefined, t73754, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t73752, NM(97), SITE(46993), t73753, uint32_t(7)); }); });
(void)({ const Value t73755 = p2_35902; ({ const Value t73756[] = {get(D9_35843, NM(1192), SITE(46994)), Value(0.1), Value(0.035), Value(0.12), TX(3828)}; invoke(t73755, NM(93), SITE(46995), t73756, uint32_t(5)); }); });
return undefined;
}
// function 147752
Value w5063(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36562 = c.fn->held_()[0]; const Value up6_36566 = c.fn->held_()[1]; const bool off3_36567 = truthy(c.fn->held_()[2]);  Value p2_36574 = c[0]; 
return ({ const Value t75569[] = {p2_36574, t_36562, up6_36566, Value(off3_36567), Value(function(w5064, "", 1, {}, 2))}; call(G.loader_4578, undefined, t75569, uint32_t(5)); });
}
// function 147823
Value w5090(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36645 = c[0]; 
return ({ const Value t75689[] = {p2_36645, Value(0.28)}; call(G.cheese_4569, undefined, t75689, uint32_t(2)); });
}
// screenful 157047
Value f5399() { Globals& G = *now_; 
Value k_37899 = (truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))) ? TX(26) : call(G.muchKey_5071, undefined, nullptr, uint32_t(0))); Value n3_37900 = (truthy(k_37899) ? element(get(G.S36_4966, NM(1003), SITE(50048)), k_37899) : Value(0.0)); Value hands_37901 = ({ const Value t78207 = get(G.body2_4940, NM(43), SITE(50049)); ({ const Value t78208[] = {TX(4360)}; invoke(t78207, NM(2207), SITE(50050), t78208, uint32_t(1)); }); }); Value see3_37902 = (truthy(({ const bool t78209 = !truthy(k_37899); t78209 ? Value(t78209) : hands_37901; })) ? Value(0.0) : (equal(n3_37900, Value(3.0)) ? Value(2.0) : get(get(G.S36_4966, NM(2222), SITE(50051)), NM(843), SITE(50052)))); Value bare6_37903 = ({ const bool t78217 = equal(see3_37902, Value(2.0)); !t78217 ? Value(t78217) : ({ const Value t78216 = ({ const bool t78210 = equal(n3_37900, Value(3.0)); t78210 ? Value(t78210) : get(G.flat8_5081, NM(2223), SITE(50053)); }); truthy(t78216) ? t78216 : ({ const Value t78215 = ({ const Value t78211 = get(G.body2_4940, NM(43), SITE(50054)); ({ const Value t78212[] = {TX(4427)}; invoke(t78211, NM(2207), SITE(50055), t78212, uint32_t(1)); }); }); !truthy(t78215) ? t78215 : Value(!truthy(({ const Value t78213 = get(G.body2_4940, NM(43), SITE(50056)); ({ const Value t78214[] = {TX(4428)}; invoke(t78213, NM(2207), SITE(50057), t78214, uint32_t(1)); }); }))); }); }); }); Value at11_37904 = add(add(add(add(add(n3_37900, TX(470)), see3_37902), TX(470)), k_37899), bare6_37903);
if (equal(get(G.screenful_6162, NM(6), SITE(50058)), at11_37904)) {
return undefined;
}
(void)({ const Value t78218 = at11_37904; set(G.screenful_6162, NM(6), t78218, SITE(50059)); t78218; });
(void)({ const Value t78219 = n3_37900; set(G.HUD_142, NM(1545), t78219, SITE(50060)); t78219; });
(void)({ const Value t78220 = n3_37900; set(get(G.body2_4940, NM(2224), SITE(50061)), NM(2225), t78220, SITE(50062)); t78220; });
(void)({ const Value t78221 = see3_37902; set(get(G.body2_4940, NM(2224), SITE(50063)), NM(1288), t78221, SITE(50064)); t78221; });
(void)({ const Value t78222 = get(G.body2_4940, NM(43), SITE(50065)); ({ const Value t78223[] = {TX(1569), bare6_37903}; invoke(t78222, NM(44), SITE(50066), t78223, uint32_t(2)); }); });
(void)({ Value t78226 = get(({ const Value t78224[] = {TX(4429)}; call(G.__4939, undefined, t78224, uint32_t(1)); }), NM(2226), SITE(50067)); ({ const Value t78225 = element(G.MUCH_5070, n3_37900); set(t78226, NM(2172), t78225, SITE(50068)); t78225; }); });
(void)({ const Value t78228 = ({ const Value t78227[] = {TX(4429)}; call(G.__4939, undefined, t78227, uint32_t(1)); }); ({ const Value t78229[] = {TX(4430), add(TX(4431), element(G.MUCH_5070, n3_37900))}; invoke(t78228, NM(2217), SITE(50069), t78229, uint32_t(2)); }); });
(void)({ Value t78232 = G.tour_5129; ({ const double t78231 = ({ const double t78230 = 0.0; set(G.strip3_4958, NM(2227), Value(t78230), SITE(50070)); t78230; }); set(t78232, NM(2227), Value(t78231), SITE(50071)); t78231; }); });
(void)({ Value t78235 = get(G.mini_4954, NM(81), SITE(50074)); ({ const bool t78234 = ({ const bool t78233 = true; set(get(G.tach_4952, NM(81), SITE(50072)), NM(2228), Value(t78233), SITE(50073)); t78233; }); set(t78235, NM(2228), Value(t78234), SITE(50075)); t78234; }); });
return undefined;
}
Value w5399(const Call& c) { (void)c;  return Value(f5399()); }
// function 158082
Value w5425(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_37944 = c.fn->held_()[0]; const Value used_37945 = c.fn->held_()[1];  const Value t78622 = listOf(c[0]); Value a2_37946 = element(t78622, 0.0); Value q2_37947 = element(t78622, 1.0); 
return listed({a2_37946, (isIn(a2_37946, own8_37944) ? element(own8_37944, a2_37946) : ({ const Value t78626 = ({ const Value t78624 = ({ const Value t78623[] = {q2_37947}; call(G.codes_4108, undefined, t78623, uint32_t(1)); }); ({ const Value t78625[] = {Value(function(w5426, "", 1, {used_37945}, 2))}; invoke(t78624, NM(4), SITE(50467), t78625, uint32_t(1)); }); }); invoke(t78626, NM(42), SITE(50468), nullptr, uint32_t(0)); }))});
}
// function 158513
Value w5434(const Call& c) { Globals& G = *now_; (void)c;   Box* t_38017 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t79255 = G.tour_5129; ({ const Value t79256[] = {t_38017->v}; invoke(t79255, NM(271), SITE(51260), t79256, uint32_t(1)); }); });
}
// function 158564
Value w5436(const Call& c) { Globals& G = *now_; (void)c;   Box* t_38017 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_38016 = num(c.fn->held_()[1]);   
return ({ const Value t79259 = G.strip3_4958; ({ const Value t79260[] = {t_38017->v, f5383(t_38017->v), Value(dt_38016)}; invoke(t79259, NM(271), SITE(51262), t79260, uint32_t(3)); }); });
}
// watch 19
Value w5448(const Call& c) { (void)c;      
return undefined;
}
// keep4 75
Value f5458(Value k_38047, Value f3_38048) { 
Value o_38049 = ({ const Value t79367 = element(global(NM(2151), SITE(51362)), k_38047); ({ const Value t79368[] = {global(NM(2151), SITE(51363))}; invoke(t79367, NM(1704), SITE(51364), t79368, uint32_t(1)); }); });
(void)({ Value t79370 = global(NM(2151), SITE(51365)); ({ const Value t79369 = Value(function(w5459, "", 0, {o_38049, f3_38048}, 2)); put(t79370, k_38047, t79369); t79369; }); });
return undefined;
}
// draw 2013
Value w5687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_39083 = c[0]; Value ratios_39084 = c[1]; Value shiftAt_39085 = c[2]; Value trap_39086 = c[3]; 
Value x_39087 = ({ const Value t81748 = get(self, NM(81), SITE(53455)); invoke(t81748, NM(1193), SITE(53456), nullptr, uint32_t(0)); });
if (!truthy(x_39087)) {
return undefined;
}
const Value t81749 = get(self, NM(81), SITE(53457)); needObject(t81749); Value w_39088 = get(t81749, NM(32), SITE(53458)); Value h4_39089 = get(t81749, NM(155), SITE(53459)); double end_39090 = (num(trap_39086) * num(get(G.U_107, NM(107), SITE(53460)))); double foot7_39091 = 18.0; Value red_39092 = get(car3_39083, NM(1749), SITE(53461)); double vmax_39094 = (f5688(red_39092, element(ratios_39084, (num(lengthOf(ratios_39084, SITE(53462))) - 1.0))) * 1.04);
double step3_39097 = ((vmax_39094 > 160.0) ? 50.0 : 20.0);
{ double v_39103 = step3_39097;
for (; (v_39103 < vmax_39094); (void)(v_39103 = (v_39103 + step3_39097))) {
{
(void)({ const Value t81751 = TX(1469); set(x_39087, NM(49), t81751, SITE(53463)); t81751; });
(void)({ const Value t81752 = x_39087; ({ const Value t81753[] = {Value(f5689(v_39103, vmax_39094, w_39088)), Value(0.0), Value(1.0), Value((num(h4_39089) - foot7_39091))}; invoke(t81752, NM(235), SITE(53464), t81753, uint32_t(4)); }); });
(void)({ const Value t81754[] = {x_39087, Value(toStr(Value(v_39103))), Value(f5689(v_39103, vmax_39094, w_39088)), Value((num(h4_39089) - 4.0)), Value(11.0), get(G.C_113, NM(210), SITE(53465)), TX(34)}; call(G.label_132, undefined, t81754, uint32_t(7)); });
}
} }
(void)({ const Value t81755 = TX(4738); set(x_39087, NM(49), t81755, SITE(53466)); t81755; });
(void)({ const Value t81756 = x_39087; ({ const Value t81757[] = {Value(0.0), Value(f5690(red_39092, h4_39089, foot7_39091, red_39092)), w_39088, Value(1.0)}; invoke(t81756, NM(235), SITE(53467), t81757, uint32_t(4)); }); });
if (truthy(trap_39086)) {
{
(void)({ const Value t81758 = get(G.C_113, NM(867), SITE(53468)); set(x_39087, NM(49), t81758, SITE(53469)); t81758; });
(void)({ const Value t81759 = x_39087; ({ const Value t81760[] = {Value(f5689(Jmin(end_39090, vmax_39094), vmax_39094, w_39088)), Value(0.0), Value(1.0), Value((num(h4_39089) - foot7_39091))}; invoke(t81759, NM(235), SITE(53470), t81760, uint32_t(4)); }); });
(void)({ const Value t81761[] = {x_39087, TX(4740), Value((f5689(Jmin(end_39090, vmax_39094), vmax_39094, w_39088) - 4.0)), Value(((num(h4_39089) - foot7_39091) - 5.0)), Value(11.0), get(G.C_113, NM(59), SITE(53471)), TX(32)}; call(G.label_132, undefined, t81761, uint32_t(7)); });
}
}
Box* from3_39098 = box(Value(0.0));
(void)({ const Value t81762 = ratios_39084; ({ const Value t81763[] = {Value(function(w5691, "", 2, {shiftAt_39085, red_39092, ratios_39084, x_39087, Value(reinterpret_cast<uint64_t>(from3_39098), 0), Value(vmax_39094), w_39088, h4_39089, Value(foot7_39091)}, 2))}; invoke(t81762, NM(12), SITE(53472), t81763, uint32_t(1)); }); });
return undefined;
}
// function 2756
Value w5749(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_39484 = c.fn->held_()[1]; const Value W6_39487 = c.fn->held_()[2];  const Value t82836 = listOf(c[0]); Value X_39496 = element(t82836, 0.0); Value y_39497 = element(t82836, 1.0); Value n3_39498 = element(t82836, 2.0); Value i_39499 = c[1]; 
{ double k_39500 = 0.0;
for (; (k_39500 <= 4.0); (k_39500 = (k_39500 + 1.0))) {
{
Value w_39501 = ({ const Value t82838[] = {Value(((-56.0) + (k_39500 * 28.0)))}; call(clk2_39110, undefined, t82838, uint32_t(1)); }); double c2_39502 = std::cos(num(w_39501)); double s2_39503 = std::sin(num(w_39501));
(void)({ const Value t82839 = p_39484; ({ const Value t82840[] = {((equal(i_39499, Value(1.0)) ? (k_39500 == 4.0) : (k_39500 == 0.0)) ? TX(5051) : W6_39487), Value((truthy(Jmod(k_39500, 2.0)) ? 1.0 : 2.0)), add(X_39496, Value((c2_39502 * 21.0))), add(add(y_39497, Value(8.0)), Value((s2_39503 * 21.0))), add(X_39496, Value((c2_39502 * 14.5))), add(add(y_39497, Value(8.0)), Value((s2_39503 * 14.5)))}; invoke(t82839, NM(195), SITE(54105), t82840, uint32_t(6)); }); });
}
} }
(void)({ const Value t82841 = p_39484; ({ const Value t82842[] = {n3_39498, X_39496, add(y_39497, Value(19.0)), Value(7.4), W6_39487, made(SHAPE(96), {Value(5.4)})}; invoke(t82841, NM(565), SITE(54106), t82842, uint32_t(6)); }); });
return undefined;
}
// function 3670
Value w5828(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40077 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40082 = c.fn->held_()[3]; const Value H5_40083 = c.fn->held_()[4];  Value f3_40084 = c[0]; Value i_40085 = c[1]; 
const Value t84253 = listOf(element(get(self, NM(1121), SITE(54914)), i_40085)); Value x_40086 = element(t84253, 0.0); Value y_40087 = element(t84253, 1.0); double r_40088 = (less(i_40085, Value(3.0), 1) ? 13.4 : (truthy(i_40085) ? 9.2 : 12.6));
(void)({ const Value t84254 = p_40077; ({ const Value t84255[] = {x_40086, y_40087, ({ const Value t84256[] = {Value(((-52.0) + (104.0 * num(({ const Value t84257[] = {f3_40084, Value((-0.03)), Value(1.05)}; call(clamp50_39112, undefined, t84257, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84256, uint32_t(1)); }), TX(4826), Value(r_40088), Value(1.9), N8_40082, Value(3.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84254, NM(522), SITE(54915), t84255, uint32_t(9)); }); });
(void)({ const Value t84258 = p_40077; ({ const Value t84259[] = {x_40086, y_40087, Value(2.6), H5_40083}; invoke(t84258, NM(207), SITE(54916), t84259, uint32_t(4)); }); });
return undefined;
}
// live 6825
Value w6084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41500 = c[0]; Value S37_41501 = c[1]; Value D9_41502 = c[2]; Value v_41503 = c[3]; 
(void)({ const Value t88050[] = {Value(38.0), Value(function(w6085, "", 2, {v_41503, S37_41501, p_41500, self}, 2))}; call(G.rowOf_198, undefined, t88050, uint32_t(2)); });
(void)({ const Value t88051 = p_41500; ({ const Value t88052[] = {get(v_41503, NM(867), SITE(57312)), Value((-2.0)), Value(5.0), Value(38.0), TX(5887), TX(5888), made(SHAPE(1025), {Value(3.0), Value(78.0)})}; invoke(t88051, NM(1038), SITE(57313), t88052, uint32_t(7)); }); });
(void)({ const Value t88053 = p_41500; ({ const Value t88054[] = {get(v_41503, NM(2439), SITE(57314)), Value(54.0), Value(18.0), Value(9.0), TX(5889), made(SHAPE(1024), {Value(24.0)})}; invoke(t88053, NM(60), SITE(57315), t88054, uint32_t(6)); }); });
(void)({ const Value t88055 = p_41500; ({ const Value t88056[] = {get(v_41503, NM(57), SITE(57316)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t88057 = v_41503; ({ const Value t88058[] = {TX(5887), TX(5890)}; invoke(t88057, NM(196), SITE(57317), t88058, uint32_t(2)); }); }), TX(5888)}; invoke(t88055, NM(1038), SITE(57318), t88056, uint32_t(6)); }); });
Value f3_41504 = (truthy(get(v_41503, NM(186), SITE(57321))) ? Value(1.0) : (truthy(get(v_41503, NM(171), SITE(57320))) ? ({ const Value t88059[] = {get(v_41503, NM(93), SITE(57319)), D9_41502}; call(G.fuel_180, undefined, t88059, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t88060 = p_41500; ({ const Value t88061[] = {TX(4751), Value(108.0), Value((-8.0)), Value(8.4), TX(5889)}; invoke(t88060, NM(60), SITE(57322), t88061, uint32_t(5)); }); });
(void)({ const Value t88062[] = {Value(8.0), Value(function(w6086, "", 2, {p_41500, f3_41504}, 2))}; call(G.rowOf_198, undefined, t88062, uint32_t(2)); });
return undefined;
}
// kids 8416
Value w6161(const Call& c) { (void)c;     Value K_41873 = c[0]; Value i_41874 = c[1]; Value o_41875 = c[2]; 
return ({ Obj* t88868 = object(3); copyInto(t88868, ({ const Value t88869 = K_41873; ({ const Value t88870[] = {i_41874}; invoke(t88869, NM(323), SITE(57986), t88870, uint32_t(1)); }); })); t88868->put(NM(107), Value(0.7)); copyInto(t88868, o_41875); Value{t88868}; });
}
// winter 9116
Value w6217(const Call& c) { Globals& G = *now_; (void)c;     Value doy_42098 = c[0]; 
return ({ const Value t89253[] = {Value(std::cos(({ double t89254 = ((num(doy_42098) - 28.0) / 365.0); (t89254 * G.TAU8_318); }))), Value(0.72), Value(0.93)}; call(G.ease_28, undefined, t89253, uint32_t(3)); });
}
// paintChurch 10234
Value w6299(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42611 = c[0]; Value kind3_42612 = c[1]; Value G14_42613 = c[2]; Value r_42614 = c[3]; Value seed2_42615 = c[4]; 
return ({ const Value t90623 = P14_42611; ({ const Value t90624[] = {Value(Jmax(0.0, ((num(G14_42613) - num(get(element(G.CHURCH_366, kind3_42612), NM(32), SITE(59160)))) / 2.0))), Value(function(w6300, "", 0, {kind3_42612, P14_42611, r_42614, seed2_42615}, 2))}; invoke(t90623, NM(200), SITE(59161), t90624, uint32_t(2)); }); });
}
// rhine 14050
Value w6563(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44539 = c[0]; Value X_44540 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t96354[] = {sd_44539, Value(1425.0), Value((num(X_44540) / 2400.0))}; call(G.noise_30, undefined, t96354, uint32_t(3)); })))));
}
// adcolumn 15789
Value w6706(const Call& c) { Globals& G = *now_; (void)c;     Value K_45284 = c[0]; Value q2_45285 = c[1]; Value T4_45286 = c[2]; 
Value P14_45287 = f89(K_45284, T4_45286, undefined);
(void)({ const Value t97953 = T4_45286; ({ const Value t97954[] = {get(T4_45286, NM(0), SITE(64005)), get(T4_45286, NM(33), SITE(64006)), Value(1.0)}; invoke(t97953, NM(281), SITE(64007), t97954, uint32_t(3)); }); });
(void)({ const Value t97955 = P14_45287; ({ const Value t97956[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t97955, NM(215), SITE(64008), t97956, uint32_t(5)); }); });
{ double e_45288 = 0.0;
for (; (e_45288 < 5.0); (e_45288 = (e_45288 + 1.0))) {
(void)({ const Value t97958 = P14_45287; ({ const Value t97959[] = {Value(((-0.62) + (Jmod(e_45288, 2.0) * 0.6))), Value((0.35 + (double(i32(e_45288) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t97961 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t97961, Jmod(double(i32(num(({ double t97960 = e_45288; add(Value(t97960), get(q2_45285, NM(78), SITE(64009))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t97958, NM(204), SITE(64010), t97959, uint32_t(6)); }); });
} }
(void)({ const Value t97962 = P14_45287; ({ const Value t97963[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t97962, NM(203), SITE(64011), t97963, uint32_t(2)); }); });
if (truthy(({ const Value t97964[] = {K_45284}; call(G.out_496, undefined, t97964, uint32_t(1)); }))) {
(void)({ const Value t97965 = K_45284; ({ const Value t97966[] = {({ Obj* t97967 = object(2); copyInto(t97967, q2_45285); t97967->put(NM(81), add(get(q2_45285, NM(81), SITE(64012)), Value(3.0))); Value{t97967}; }), Value(26.0), Value(1.2), ({ const Value t97968 = K_45284; ({ const Value t97969[] = {get(q2_45285, NM(78), SITE(64013))}; invoke(t97968, NM(323), SITE(64014), t97969, uint32_t(1)); }); }), TX(495), null}; invoke(t97965, NM(1444), SITE(64015), t97966, uint32_t(6)); }); });
}
return undefined;
}
// path 17718
Value w6786(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45617 = c[0]; 
(void)({ const Value t98768 = get(q2_45617, NM(192), SITE(64486)); set(q2_45617, NM(2491), t98768, SITE(64487)); t98768; });
for (Walk t98769(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141), TX(6142), TX(6143)})); t98769.next();) { Value k_45618 = t98769.now();
if (equal(Value(kindOf(element(q2_45617, k_45618))), TX(86))) {
(void)({ const Value t98771 = (truthy(element(q2_45617, k_45618)) ? ({ const Value t98770[] = {element(q2_45617, k_45618)}; call(G.P2_563, undefined, t98770, uint32_t(1)); }) : null); put(q2_45617, k_45618, t98771); t98771; });
}
}
if (truthy(get(q2_45617, NM(506), SITE(64488)))) {
(void)({ const Value t98774 = ({ const Value t98772 = get(q2_45617, NM(506), SITE(64489)); ({ const Value t98773[] = {Value(function(w6787, "", 1, {}, 2))}; invoke(t98772, NM(41), SITE(64490), t98773, uint32_t(1)); }); }); set(q2_45617, NM(506), t98774, SITE(64491)); t98774; });
}
return q2_45617;
}
// ahead 19892
Value w6966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_46413 = c[0]; Value t100825 = c[1]; if (t100825.undef()) t100825 = Value(1.0); Value secs_46414 = t100825; 
return Value((Jmax(110.0, (std::fabs(num(v_46413)) * 6.5)) * num(secs_46414)));
}
// wait 21635
Value w7048(const Call& c) { Globals& G = *now_; (void)c;     Value t_47065 = c[0]; 
return made(SHAPE(1230), {Value((0.03 * num(({ const Value t102939[] = {Value((num(t_47065) * 0.5))}; call(G.sin2_668, undefined, t102939, uint32_t(1)); })))), Value((0.03 * num(({ const Value t102940[] = {Value((num(t_47065) * 0.35))}; call(G.sin2_668, undefined, t102940, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_682, Value((0.12 * num(({ const Value t102941[] = {Value((num(t_47065) * 0.4))}; call(G.sin2_668, undefined, t102941, uint32_t(1)); }))))});
}
// talk 21640
Value w7053(const Call& c) { Globals& G = *now_; (void)c;     Value t_47070 = c[0]; 
return made(SHAPE(1233), {listed({Value((0.3 + (0.08 * num(({ const Value t102948[] = {Value((num(t_47070) * 2.3))}; call(G.sin2_668, undefined, t102948, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t102949[] = {Value((num(t_47070) * 3.1))}; call(G.sin2_668, undefined, t102949, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t102950[] = {Value((num(t_47070) * 1.7))}; call(G.sin2_668, undefined, t102950, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t102951[] = {Value(0.0), ({ const Value t102952[] = {Value((num(t_47070) * 1.9))}; call(G.sin2_668, undefined, t102952, uint32_t(1)); })}; call(G.max2_671, undefined, t102951, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t102953[] = {Value((num(t_47070) * 2.0))}; call(G.sin2_668, undefined, t102953, uint32_t(1)); }))))});
}
// backache 21675
Value w7067(const Call& c) { Globals& G = *now_; (void)c;     Value t_47092 = c[0]; 
Value a2_47093 = ({ const Value t102992[] = {t_47092, Value(0.1), Value(0.8)}; call(G.ease2_678, undefined, t102992, uint32_t(3)); });
return made(SHAPE(1236), {Value((num(({ const Value t102993[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t102994[] = {Value((num(t_47092) * 1.4))}; call(G.sin2_668, undefined, t102994, uint32_t(1)); })))))}; call(G.mix3_677, undefined, t102993, uint32_t(3)); })) * num(a2_47093))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// function 22830
Value w7191(const Call& c) { (void)c;     Value a2_47315 = c[0]; Value b_47316 = c[1]; 
return add(Value((num(a2_47315) * 7.0)), b_47316);
}
// spines 24965
Value w7208(const Call& c) { Globals& G = *now_; (void)c;     Value from3_47405 = c[0]; Value to_47406 = c[1]; Value n3_47407 = c[2]; Value h4_47408 = c[3]; Value y_47409 = c[4]; 
Value s2_47410 = TX(26);
{ double i_47411 = 0.0;
for (; less(Value(i_47411), n3_47407, 0); (i_47411 = (i_47411 + 1.0))) {
{
double u_47412 = ({ double t103505 = i_47411; (t103505 / (num(n3_47407) - 1.0)); }); Value X_47413 = ({ const Value t103506[] = {from3_47405, to_47406, Value(u_47412)}; call(G.mix_26, undefined, t103506, uint32_t(3)); }); Value Y_47414 = ({ const Value t103507[] = {X_47413}; call(y_47409, undefined, t103507, uint32_t(1)); }); double H5_47415 = ({ Value t103510 = ({ const Value t103508[] = {Value(u_47412)}; call(h4_47408, undefined, t103508, uint32_t(1)); }); (num(t103510) * (0.8 + (0.4 * num(({ const Value t103509[] = {Value(i_47411), Value(77.0)}; call(G.hash_29, undefined, t103509, uint32_t(2)); }))))); }); double w_47416 = ((num(({ const Value t103511[] = {Value((num(to_47406) - num(from3_47405)))}; call(G.abs3_744, undefined, t103511, uint32_t(1)); })) / num(n3_47407)) * 0.62);
(void)(s2_47410 = ({ Value t103532 = s2_47410; add(t103532, glue({TX(2295), ({ const Value t103512 = add(X_47413, Value(w_47416)); ({ const Value t103513[] = {Value(4.0)}; invoke(t103512, NM(145), SITE(69240), t103513, uint32_t(1)); }); }), TX(183), ({ const Value t103514 = Value((num(Y_47414) - 0.008)); ({ const Value t103515[] = {Value(4.0)}; invoke(t103514, NM(145), SITE(69241), t103515, uint32_t(1)); }); }), TX(1501), ({ const Value t103516 = add(X_47413, Value(0.002)); ({ const Value t103517[] = {Value(4.0)}; invoke(t103516, NM(145), SITE(69242), t103517, uint32_t(1)); }); }), TX(183), ({ const Value t103518 = add(Y_47414, Value((H5_47415 * 0.6))); ({ const Value t103519[] = {Value(4.0)}; invoke(t103518, NM(145), SITE(69243), t103519, uint32_t(1)); }); }), TX(183), ({ const Value t103520 = Value((num(X_47413) - (H5_47415 * 0.62))); ({ const Value t103521[] = {Value(4.0)}; invoke(t103520, NM(145), SITE(69244), t103521, uint32_t(1)); }); }), TX(183), ({ const Value t103522 = add(Y_47414, Value(H5_47415)); ({ const Value t103523[] = {Value(4.0)}; invoke(t103522, NM(145), SITE(69245), t103523, uint32_t(1)); }); }), TX(1501), ({ const Value t103524 = Value((num(X_47413) - (w_47416 * 0.9))); ({ const Value t103525[] = {Value(4.0)}; invoke(t103524, NM(145), SITE(69246), t103525, uint32_t(1)); }); }), TX(183), ({ const Value t103526 = add(Y_47414, Value((H5_47415 * 0.3))); ({ const Value t103527[] = {Value(4.0)}; invoke(t103526, NM(145), SITE(69247), t103527, uint32_t(1)); }); }), TX(183), ({ const Value t103528 = Value((num(X_47413) - w_47416)); ({ const Value t103529[] = {Value(4.0)}; invoke(t103528, NM(145), SITE(69248), t103529, uint32_t(1)); }); }), TX(183), ({ const Value t103530 = Value((num(Y_47414) - 0.008)); ({ const Value t103531[] = {Value(4.0)}; invoke(t103530, NM(145), SITE(69249), t103531, uint32_t(1)); }); }), TX(3404)})); }));
}
} }
return s2_47410;
}
// open 25848
Value w7260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47636 = c[0]; Value side7_47637 = c[1]; 
for (Walk t103936(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t103936.next();) { Value d_47638 = t103936.now();
if (truthy(({ const Value t103937 = self; ({ const Value t103938[] = {Value(std::floor(({ Value t103939 = add(X_47636, d_47638); (num(t103939) / G.STEP3_789); }))), side7_47637}; invoke(t103937, NM(171), SITE(69553), t103938, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t103940 = self; ({ const Value t103941[] = {X_47636, side7_47637, Value(10.0)}; invoke(t103940, NM(356), SITE(69554), t103941, uint32_t(3)); }); })) || equal(({ const Value t103942 = self; ({ const Value t103943[] = {X_47636, side7_47637, Value(10.0)}; invoke(t103942, NM(356), SITE(69555), t103943, uint32_t(3)); }); }), TX(97))));
}
// lat 25932
Value w7278(const Call& c) { Globals& G = *now_; (void)c;     Value d_47699 = c[0]; Value u_47700 = c[1]; 
return Value(({ double t104087 = ({ Value t104083 = ({ const Value t104081[] = {d_47699}; call(G.slip_528, undefined, t104081, uint32_t(1)); }); (num(t104083) * num(({ const Value t104082[] = {u_47700, get(G.STOP_527, NM(820), SITE(69638))}; call(G.min5_811, undefined, t104082, uint32_t(2)); }))); }); (t104087 + ({ Value t104086 = ({ const Value t104084[] = {Value(0.0), Value((num(u_47700) - num(get(G.STOP_527, NM(820), SITE(69639)))))}; call(G.max5_812, undefined, t104084, uint32_t(2)); }); (num(t104086) * num(({ const Value t104085[] = {d_47699}; call(G.beside_819, undefined, t104085, uint32_t(1)); }))); })); }));
}
// face 26145
Value w7305(const Call& c) { Globals& G = *now_; (void)c;   const Value K_47774 = c.fn->held_()[0];  Value v_47777 = c[0]; 
return ({ const Value t104237 = K_47774; ({ const Value t104238[] = {({ const Value t104239 = K_47774; ({ const Value t104240[] = {({ const Value t104241 = K_47774; ({ const Value t104242[] = {({ const Value t104243 = get(K_47774, NM(190), SITE(69767)); ({ const Value t104244[] = {({ const Value t104245[] = {v_47777}; call(G.hx2_853, undefined, t104245, uint32_t(1)); })}; invoke(t104243, NM(229), SITE(69768), t104244, uint32_t(1)); }); }), get(get(K_47774, NM(190), SITE(69769)), NM(62), SITE(69770)), Value(0.1)}; invoke(t104241, NM(189), SITE(69771), t104242, uint32_t(3)); }); }), ({ const Value t104246 = K_47774; ({ const Value t104247[] = {({ const Value t104248[] = {v_47777}; call(G.hx2_853, undefined, t104248, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t104246, NM(189), SITE(69772), t104247, uint32_t(3)); }); }), get(get(K_47774, NM(190), SITE(69773)), NM(179), SITE(69774))}; invoke(t104239, NM(189), SITE(69775), t104240, uint32_t(3)); }); })}; invoke(t104237, NM(188), SITE(69776), t104238, uint32_t(1)); }); });
}
// function 27109
Value w7368(const Call& c) { (void)c;     Value g_47973 = c[0]; 
return get(g_47973, NM(204), SITE(70407));
}
// function 27137
Value w7377(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48006 = c.fn->held_()[0]; const Value len_47991 = c.fn->held_()[1]; const Value lane3_47990 = c.fn->held_()[2]; const bool rest5_47995 = truthy(c.fn->held_()[3]);  const Value t105163 = listOf(c[0]); Value s2_48007 = element(t105163, 0.0); Value n3_48008 = element(t105163, 1.0); Value t105164 = element(t105163, 2.0); if (t105164.undef()) t105164 = Value(0.0); Value in__48009 = t105164; 
return Value((less(s2_48007, x_48006, 1) ? ({ double t105168 = (num(s2_48007) - num(x_48006)); (t105168 >= (({ double t105167 = (num(add(n3_48008, len_47991)) / 2.0); (t105167 + ({ double t105166 = G.KEEP3_818; Jmax(Jmax(t105166, num(add(({ const Value t105165[] = {len_47991}; call(G.need_839, undefined, t105165, uint32_t(1)); }), Value(0.15)))), num(in__48009)); })); }) - 0.01)); }) : (({ double t105173 = (num(x_48006) - num(s2_48007)); (t105173 >= ({ double t105172 = (num(add(n3_48008, len_47991)) / 2.0); (t105172 + ({ Value t105171 = ({ const Value t105169[] = {len_47991}; call(G.into_837, undefined, t105169, uint32_t(1)); }); Jmax(num(t105171), num(add(({ const Value t105170[] = {n3_48008}; call(G.need_839, undefined, t105170, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_47990, TX(1089)) || rest5_47995) || less(len_47991, Value(5.6), 0)))));
}
// function 27141
Value w7383(const Call& c) { (void)c;   Box* x_48016 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t105184 = listOf(c[0]); Value s2_48020 = element(t105184, 0.0); 
return Value(less(s2_48020, x_48016->v, 0));
}
// function 27266
Value w7393(const Call& c) { (void)c;   const Value q2_48094 = c.fn->held_()[0];  Value e_48096 = c[0]; 
return Value(!equal(e_48096, q2_48094));
}
// mix32 27528
Value w7412(const Call& c) { (void)c;     Value a2_48155 = c[0]; Value b_48156 = c[1]; Value u_48157 = c[2]; 
return ({ const Value t105714 = a2_48155; ({ const Value t105715[] = {Value(function(w7413, "", 2, {b_48156, u_48157}, 2))}; invoke(t105714, NM(41), SITE(71126), t105715, uint32_t(1)); }); });
}
// function 27951
Value w7443(const Call& c) { (void)c;   const Value S37_48257 = c.fn->held_()[0]; const Value X_48262 = c.fn->held_()[1];  Value a2_48266 = c[0]; Value i_48267 = c[1]; 
return ({ const Value t106252 = a2_48266; ({ const Value t106253[] = {({ Value t106254 = get(S37_48257, NM(0), SITE(71515)); add(t106254, element(X_48262, i_48267)); }), ({ Value t106255 = get(S37_48257, NM(74), SITE(71516)); add(t106255, Value((less(i_48267, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t106252, NM(886), SITE(71517), t106253, uint32_t(2)); }); });
}
// function 31902
static Sleeper g7480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48354 = c[0]; 
Value a2_48355 = ({ const Value t106520 = S37_48354; ({ const Value t106521[] = {TX(665), TX(668)}; invoke(t106520, NM(888), SITE(71716), t106521, uint32_t(2)); }); });
(void)({ const Value t106522 = TX(606); set(a2_48355, NM(10), t106522, SITE(71717)); t106522; });
(void)(co_await Each{({ const Value t106523 = a2_48355; ({ const Value t106524[] = {get(S37_48354, NM(0), SITE(71718)), get(S37_48354, NM(74), SITE(71719))}; invoke(t106523, NM(886), SITE(71720), t106524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106525 = a2_48355; ({ const Value t106526[] = {TX(655), ({ const Value t106527 = S37_48354; ({ const Value t106528[] = {Value(14.0), Value(40.0)}; invoke(t106527, NM(86), SITE(71721), t106528, uint32_t(2)); }); })}; invoke(t106525, NM(890), SITE(71722), t106526, uint32_t(2)); }); })});
if (truthy(({ const Value t106529 = S37_48354; ({ const Value t106530[] = {Value(0.4)}; invoke(t106529, NM(571), SITE(71723), t106530, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106531[] = {S37_48354, a2_48355, Value(8.0)}; call(G.idle_5347, undefined, t106531, uint32_t(3)); })});
}
(void)({ const Value t106532 = ({ 0.0; undefined; }); set(a2_48355, NM(10), t106532, SITE(71724)); t106532; });
if (truthy(({ const Value t106533 = S37_48354; ({ const Value t106534[] = {Value(0.5)}; invoke(t106533, NM(571), SITE(71725), t106534, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106535 = a2_48355; invoke(t106535, NM(420), SITE(71726), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t106536 = a2_48355; invoke(t106536, NM(892), SITE(71727), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w7480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 33677
static Sleeper g7587(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_48695 = c[0]; 
const Value t108704 = self; needObject(t108704); Value S37_48696 = get(t108704, NM(616), SITE(73289)); Value D9_48697 = get(get(get(self, NM(839), SITE(73290)), NM(897), SITE(73291)), NM(826), SITE(73292)); Value X_48698 = add(D9_48697, Value(((Jmod(num(get(self, NM(1), SITE(73293))), 3.0) - 1.0) * 0.22))); Value step3_48699 = Value(function(w7588, "step3", 2, {}, 0)); Value R3_48700 = get(get(self, NM(839), SITE(73294)), NM(392), SITE(73295));
if (!truthy(into2_48695)) {
{
(void)({ const bool t108705 = false; set(self, NM(404), Value(t108705), SITE(73296)); t108705; });
(void)({ const double t108706 = 1.0; set(self, NM(945), Value(t108706), SITE(73297)); t108706; });
(void)({ const Value t108707 = X_48698; set(self, NM(0), t108707, SITE(73298)); t108707; });
(void)({ const double t108708 = 25.5; set(self, NM(74), Value(t108708), SITE(73299)); t108708; });
(void)({ const Value t108709 = self; invoke(t108709, NM(497), SITE(73300), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t108710 = S37_48696; ({ const Value t108711[] = {Value(2.6)}; invoke(t108710, NM(822), SITE(73301), t108711, uint32_t(1)); }); })});
}
}
(void)({ const double t108712 = 2.0; set(self, NM(945), Value(t108712), SITE(73302)); t108712; });
(void)(co_await Each{({ const Value t108713 = S37_48696; ({ const Value t108714[] = {Value(function(w7589, "", 0, {R3_48700}, 2)), Value(4.0)}; invoke(t108713, NM(903), SITE(73303), t108714, uint32_t(2)); }); })});
if (truthy(into2_48695)) {
{
(void)(co_await Each{({ const Value t108715[] = {self, Value(25.5)}; call(step3_48699, undefined, t108715, uint32_t(2)); })});
(void)({ const double t108716 = 1.0; set(self, NM(945), Value(t108716), SITE(73304)); t108716; });
(void)({ const Value t108717 = X_48698; set(self, NM(0), t108717, SITE(73305)); t108717; });
(void)({ const double t108718 = 1.0; set(self, NM(85), Value(t108718), SITE(73306)); t108718; });
(void)(co_await Each{({ const Value t108719 = S37_48696; ({ const Value t108720[] = {Value(function(w7590, "", 0, {R3_48700}, 2)), Value(6.0)}; invoke(t108719, NM(903), SITE(73307), t108720, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108721 = S37_48696; ({ const Value t108722[] = {Value(2.6)}; invoke(t108721, NM(822), SITE(73308), t108722, uint32_t(1)); }); })});
(void)({ const bool t108723 = true; set(self, NM(404), Value(t108723), SITE(73309)); t108723; });
(void)({ const Value t108724 = D9_48697; set(self, NM(0), t108724, SITE(73310)); t108724; });
(void)({ const Value t108725 = get(G.IN_865, NM(330), SITE(73311)); set(self, NM(74), t108725, SITE(73312)); t108725; });
}
} else {
(void)(co_await Each{({ const Value t108726[] = {self, Value(24.35)}; call(step3_48699, undefined, t108726, uint32_t(2)); })});
}
(void)({ const double t108727 = 0.0; set(self, NM(945), Value(t108727), SITE(73313)); t108727; });
co_return undefined;
}
Value w7587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34378
Value w7682(const Call& c) { (void)c;     Value S37_48983 = c[0]; 
return Value(less(get(get(S37_48983, NM(857), SITE(74217)), NM(97), SITE(74218)), Value(1.0), 1));
}
// function 34407
Value w7693(const Call& c) { (void)c;     Value a2_49007 = c[0]; Value b_49008 = c[1]; 
return Value(({ const double t109812 = ({ Value t109810 = element(get(a2_49007, NM(155), SITE(74306)), 0.0); (num(t109810) - num(element(get(b_49008, NM(155), SITE(74307)), 0.0))); }); truthy(t109812) ? t109812 : ({ Value t109811 = element(get(a2_49007, NM(155), SITE(74308)), 1.0); (num(t109811) - num(element(get(b_49008, NM(155), SITE(74309)), 1.0))); }); }));
}
// solids 34501
Value w7714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_49097 = get(self, NM(897), SITE(74471));
if (!truthy(P14_49097)) {
return Value(array());
}
if (({ Value t109962 = ({ Value t109960; t109960 = ({ const Value t109961 = get(self, NM(946), SITE(74472)); if (t109961.none()) goto L109959; get(t109961, NM(601), SITE(74473)); }); L109959: t109960; }); !equal(t109962, get(P14_49097, NM(81), SITE(74474))); })) {
(void)({ const Value t109963 = made(SHAPE(1342), {get(P14_49097, NM(81), SITE(74475)), f1388(P14_49097, get(get(self, NM(32), SITE(74476)), NM(62), SITE(74477)))}); set(self, NM(946), t109963, SITE(74478)); t109963; });
}
return get(get(self, NM(946), SITE(74479)), NM(156), SITE(74480));
}
// packet 34726
Value w7756(const Call& c) { Globals& G = *now_; (void)c;     Value K_49239 = c[0]; Value a2_49240 = c[1]; Value x_49241 = c[2]; Value y_49242 = c[3]; Value m3_49243 = c[4]; Value t_49244 = c[5]; Value line8_49245 = c[6]; 
Value P14_49246 = ({ const Value t110274[] = {K_49239, a2_49240, x_49241, y_49242, m3_49243, line8_49245}; call(G.pen2_997, undefined, t110274, uint32_t(6)); });
(void)({ const Value t110275 = P14_49246; ({ const Value t110276[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t110277[] = {({ const Value t110278 = get(a2_49240, NM(121), SITE(74704)); truthy(t110278) ? t110278 : TX(1255); })}; call(t_49244, undefined, t110277, uint32_t(1)); })}; invoke(t110275, NM(204), SITE(74705), t110276, uint32_t(5)); }); });
(void)({ const Value t110279 = P14_49246; ({ const Value t110280[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t110281[] = {TX(323)}; call(t_49244, undefined, t110281, uint32_t(1)); }), Value(false)}; invoke(t110279, NM(204), SITE(74706), t110280, uint32_t(6)); }); });
(void)({ const Value t110282 = P14_49246; ({ const Value t110283[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t110284[] = {TX(323)}; call(t_49244, undefined, t110284, uint32_t(1)); }), Value(0.014)}; invoke(t110282, NM(195), SITE(74707), t110283, uint32_t(3)); }); });
return undefined;
}
// bars 35563
Value w7839(const Call& c) { (void)c;     Value l_49872 = c[0]; 
return ({ const Value t111596 = ({ const Value t111594 = l_49872; ({ const Value t111595[] = {Value(function(w7840, "", 1, {}, 2))}; invoke(t111594, NM(41), SITE(75520), t111595, uint32_t(1)); }); }); ({ const Value t111597[] = {TX(26)}; invoke(t111596, NM(42), SITE(75521), t111597, uint32_t(1)); }); });
}
// draw 38019
Value w7915(const Call& c) { (void)c;     Value x_50255 = c[0]; Value w_50256 = c[1]; Value h4_50257 = c[2]; 
Value g_50258 = ({ const Value t112305 = x_50255; ({ const Value t112306[] = {Value(0.0), h4_50257, w_50256, Value(0.0)}; invoke(t112305, NM(225), SITE(76079), t112306, uint32_t(4)); }); });
{ double i_50259 = 0.0;
for (; (i_50259 <= 12.0); (i_50259 = (i_50259 + 1.0))) {
(void)({ const Value t112308 = g_50258; ({ const Value t112309[] = {Value((i_50259 / 12.0)), glue({TX(6398), Value((i_50259 * 30.0)), TX(6403)})}; invoke(t112308, NM(226), SITE(76080), t112309, uint32_t(2)); }); });
} }
(void)({ const Value t112310 = g_50258; set(x_50255, NM(49), t112310, SITE(76081)); t112310; });
(void)({ const Value t112311 = x_50255; ({ const Value t112312[] = {Value(0.0), Value(0.0), w_50256, h4_50257}; invoke(t112311, NM(235), SITE(76082), t112312, uint32_t(4)); }); });
return undefined;
}
// tailAt 41262
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value i_50440 = c[0]; 
if (truthy(element(G.TAILS_1123, i_50440))) {
return element(G.TAILS_1123, i_50440);
}
Value best2_50441 = null;
for (Walk t112693(({ const Value t112694 = get(element(G.D3_1098, i_50440), NM(509), SITE(76285)); ({ const Value t112695[] = {TX(1371)}; invoke(t112694, NM(45), SITE(76286), t112695, uint32_t(1)); }); })); t112693.next();) { Value part_50442 = t112693.now();
{
Value b_50443 = ({ const Value t112702 = ({ const Value t112696 = regex(TX(6416), ""); ({ const Value t112697[] = {part_50442}; invoke(t112696, NM(186), SITE(76287), t112697, uint32_t(1)); }); }); !truthy(t112702) ? t112702 : ({ const Value t112700 = ({ const Value t112698 = part_50442; ({ const Value t112699[] = {regex(TX(6319), "g")}; invoke(t112698, NM(1014), SITE(76288), t112699, uint32_t(1)); }); }); ({ const Value t112701[] = {global(NM(1012), SITE(76289))}; invoke(t112700, NM(41), SITE(76290), t112701, uint32_t(1)); }); }); });
if (truthy(b_50443)) {
{
Value q2_50447 = listed({({ Value t112703 = element(b_50443, 0.0); add(t112703, Value((num(element(b_50443, 2.0)) / 2.0))); }), ({ Value t112704 = element(b_50443, 1.0); add(t112704, Value((num(element(b_50443, 3.0)) / 2.0))); })});
if ((!truthy(best2_50441) || ({ Value t112705 = element(q2_50447, 0.0); less(t112705, element(best2_50441, 0.0), 0); }))) {
(void)(best2_50441 = q2_50447);
}
continue;
}
}
Value n3_50444 = ({ const Value t112709 = ({ const Value t112708 = ({ const Value t112706 = part_50442; ({ const Value t112707[] = {regex(TX(1382), "g")}; invoke(t112706, NM(1014), SITE(76291), t112707, uint32_t(1)); }); }); truthy(t112708) ? t112708 : Value(array()); }); ({ const Value t112710[] = {Value(function(w7972, "", 1, {}, 2))}; invoke(t112709, NM(41), SITE(76292), t112710, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_50444, SITE(76293)))) {
continue;
}
double x_50445 = ({ Value t112713 = ({ const Value t112711 = n3_50444; ({ const Value t112712[] = {Value(function(w7973, "", 2, {}, 2)), Value(0.0)}; invoke(t112711, NM(473), SITE(76294), t112712, uint32_t(2)); }); }); (num(t112713) / num(lengthOf(n3_50444, SITE(76295)))); }); double y_50446 = ({ Value t112716 = ({ const Value t112714 = n3_50444; ({ const Value t112715[] = {Value(function(w7974, "", 2, {}, 2)), Value(0.0)}; invoke(t112714, NM(473), SITE(76296), t112715, uint32_t(2)); }); }); (num(t112716) / num(lengthOf(n3_50444, SITE(76297)))); });
if ((!truthy(best2_50441) || less(Value(x_50445), element(best2_50441, 0.0), 0))) {
(void)(best2_50441 = listed({Value(x_50445), Value(y_50446)}));
}
}
}
return ({ Value t112718 = G.TAILS_1123; ({ const Value t112717 = best2_50441; put(t112718, i_50440, t112717); t112717; }); });
}
// function 43203
Value w8012(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_50623 = c.fn->held_()[0];   
Value l_50624 = ({ const Value t113079 = get(self, NM(32), SITE(76604)); ({ const Value t113080[] = {Value(((num(k_50623) * 1000.0) - 260.0)), Value(((num(k_50623) * 1000.0) + 1260.0))}; invoke(t113079, NM(83), SITE(76605), t113080, uint32_t(2)); }); });
return made(SHAPE(1370), {f8013(Value(function(w8014, "", 1, {}, 2)), l_50624), f8013(Value(function(w8015, "", 1, {}, 2)), l_50624), f8013(Value(function(w8016, "", 1, {}, 2)), l_50624), f8013(Value(function(w8017, "", 1, {}, 2)), l_50624), f8013(Value(function(w8018, "", 1, {}, 2)), l_50624)});
}
// put5 43257
Value f8029(Value x02_50678, Value x12_50679, Value o0_50680, Value o1_50681, Value f3_50682, Value more7_50683, Value a2_50673, Value b_50674, Value out7_50675) { Globals& G = *now_; 
Value p_50684 = ({ const Value t113238[] = {a2_50673, x02_50678}; call(G.max9_1152, undefined, t113238, uint32_t(2)); }); Value q2_50685 = ({ const Value t113239[] = {b_50674, x12_50679}; call(G.min9_1151, undefined, t113239, uint32_t(2)); });
if (((num(q2_50685) - num(p_50684)) > 0.5)) {
(void)({ const Value t113240 = out7_50675; ({ const Value t113241[] = {({ Obj* t113242 = object(6); t113242->put(NM(100), p_50684); t113242->put(NM(169), q2_50685); t113242->put(NM(1116), o0_50680); t113242->put(NM(1113), o1_50681); t113242->put(NM(154), f3_50682); copyInto(t113242, more7_50683); Value{t113242}; })}; invoke(t113240, NM(5), SITE(76709), t113241, uint32_t(1)); }); });
}
return undefined;
}
// bank2 44408
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value l_51204 = c[0]; Value r_51205 = c[1]; Value x02_51206 = c[2]; Value x12_51207 = c[3]; Value foot7_51208 = c[4]; Value tall_51209 = c[5]; Value n3_51210 = c[6]; 
{ double i_51211 = 0.0;
for (; less(Value(i_51211), n3_51210, 0); (i_51211 = (i_51211 + 1.0))) {
{
double u_51212 = (num(({ double t114054 = i_51211; add(Value(t114054), ({ const Value t114053[] = {Value(0.1), Value(0.9)}; call(r_51205, undefined, t114053, uint32_t(2)); })); })) / num(n3_51210)); double e_51213 = Jpow(std::sin((M_PI * num(({ const Value t114055[] = {Value(u_51212)}; call(G.clamp_25, undefined, t114055, uint32_t(1)); })))), 0.55); double R3_51214 = ((num(tall_51209) * (0.25 + (0.75 * Jpow(num(call(r_51205, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_51213)));
(void)({ const Value t114056 = l_51204; ({ const Value t114057[] = {listed({({ const Value t114058[] = {x02_51206, x12_51207, Value(u_51212)}; call(G.mix_26, undefined, t114058, uint32_t(3)); }), add(foot7_51208, Value((R3_51214 * num(({ const Value t114059[] = {Value(0.15), Value(0.55)}; call(r_51205, undefined, t114059, uint32_t(2)); }))))), ({ const Value t114060[] = {Value((-0.05)), Value(0.12)}; call(r_51205, undefined, t114060, uint32_t(2)); }), Value(R3_51214)})}; invoke(t114056, NM(5), SITE(76985), t114057, uint32_t(1)); }); });
}
} }
return undefined;
}
// draw 46082
Value w8216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_51918 = ({ const Value t115325 = get(self, NM(2384), SITE(77668)); !t115325.none() ? t115325 : Value(12.0); }); Value arid_51919 = ({ const Value t115326 = get(self, NM(453), SITE(77669)); truthy(t115326) ? t115326 : Value(0.0); }); Value l_51920 = ({ const Value t115327 = G.DICE_1274; ({ const Value t115328[] = {Value(function(w8217, "", 1, {T4_51918, arid_51919, self}, 2))}; invoke(t115327, NM(41), SITE(77670), t115328, uint32_t(1)); }); });
double r_51921 = ({ Value t115332 = ({ const Value t115329 = self; invoke(t115329, NM(1274), SITE(77671), nullptr, uint32_t(0)); }); (num(t115332) * num(({ const Value t115330 = l_51920; ({ const Value t115331[] = {Value(function(w8218, "", 2, {}, 2)), Value(0.0)}; invoke(t115330, NM(473), SITE(77672), t115331, uint32_t(2)); }); }))); });
for (Walk t115333(l_51920); t115333.next();) { Value e_51926 = t115333.now();
if (((r_51921 = ({ double t115334 = r_51921; (t115334 - num(element(e_51926, 1.0))); })) <= 0.0)) {
return element(e_51926, 0.0);
}
}
return TX(6425);
}
// umbrella 46646
Value w8259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52142 = c[0]; Value e_52143 = c[1]; Value c2_52144 = c[2]; Value P14_52145 = c[3]; Value t_52146 = c[4]; 
Value g_52147 = ({ const Value t116190[] = {({ Value t116191 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t116191, double(i32((num(get(e_52143, NM(958), SITE(78492))) * 4.0)) | i32(0.0))); })}; call(P14_52145, undefined, t116190, uint32_t(1)); });
(void)({ const Value t116192 = c2_52144; ({ const Value t116193[] = {Value(({ double t116194 = ((num(t_52146) * num(get(e_52143, NM(505), SITE(78493)))) * 0.7); (t116194 + (0.6 * std::sin((num(t_52146) * 3.0)))); }))}; invoke(t116192, NM(526), SITE(78494), t116193, uint32_t(1)); }); });
(void)({ const Value t116195 = self; ({ const Value t116196[] = {c2_52144, g_52147, Value(0.0)}; invoke(t116195, NM(440), SITE(78495), t116196, uint32_t(3)); }); });
return undefined;
}
// room2 54679
Value w8582(const Call& c) { (void)c;     Value K_54547 = c[0]; Value X_54548 = c[1]; Value wide3_54549 = c[2]; 
return ({ const Value t121738 = get(K_54547, NM(173), SITE(82399)); ({ const Value t121739[] = {Value(function(w8583, "", 1, {X_54548, wide3_54549}, 2))}; invoke(t121738, NM(8), SITE(82400), t121739, uint32_t(1)); }); });
}
// function 54937
Value w8615(const Call& c) { (void)c;   const Value c2_54668 = c.fn->held_()[0]; const Value x_54690 = c.fn->held_()[1]; const double d_54669 = num(c.fn->held_()[2]); const double m3_54692 = num(c.fn->held_()[3]); const Value y_54691 = c.fn->held_()[4];  const Value t122196 = listOf(c[0]); Value a2_54696 = element(t122196, 0.0); Value b_54697 = element(t122196, 1.0); Value e_54698 = c[1]; 
return ({ const Value t122197 = c2_54668; const Value t122198 = element(t122197, (truthy(e_54698) ? TX(87) : TX(88))); ({ const Value t122199[] = {add(x_54690, Value(((d_54669 * num(a2_54696)) * m3_54692))), Value((num(y_54691) - (num(b_54697) * m3_54692)))}; call(t122198, t122197, t122199, uint32_t(2)); }); });
}
// Pk 55676
Value w8707(const Call& c) { (void)c;     Value K_55033 = c[0]; Value T4_55034 = c[1]; 
return ({ const Value t122767 = global(NM(2), SITE(83063)); ({ const Value t122768[] = {f89(K_55033, T4_55034, undefined), made(SHAPE(399), {K_55033})}; invoke(t122767, NM(400), SITE(83064), t122768, uint32_t(2)); }); });
}
// function 56320
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value e_55329 = c[0]; 
return ({ const Value t123415 = ({ const Value t123414[] = {e_55329}; call(G.open4_1547, undefined, t123414, uint32_t(1)); }); !truthy(t123415) ? t123415 : Value(less(get(get(e_55329, NM(91), SITE(83439)), NM(338), SITE(83440)), Value(1450.0), 1)); });
}
// locals 57915
Value w8910(const Call& c) { Globals& G = *now_; (void)c;     Value K_56088 = c[0]; Value q2_56089 = c[1]; Value T4_56090 = c[2]; 
bool talk3_56091 = less(({ const Value t125614 = T4_56090; ({ const Value t125615[] = {Value(1.0)}; invoke(t125614, NM(97), SITE(84823), t125615, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_56091) {
{
{ double j_56092 = 0.0;
for (; ({ double t125619 = j_56092; (t125619 < (2.0 + double(i32((num(({ const Value t125617 = T4_56090; ({ const Value t125618[] = {Value(2.0)}; invoke(t125617, NM(97), SITE(84824), t125618, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_56092 = (j_56092 + 1.0))) {
(void)({ const Value t125620 = K_56088; ({ const Value t125621[] = {({ Value t125622 = get(q2_56089, NM(81), SITE(84825)); add(t125622, Value((j_56092 * 1.3))); }), get(q2_56089, NM(74), SITE(84826)), ({ Obj* t125623 = object(6); copyInto(t125623, ({ const Value t125624 = K_56088; ({ const Value t125625[] = {({ Value t125626 = get(q2_56089, NM(78), SITE(84827)); add(t125626, Value((j_56092 * 5.0))); })}; invoke(t125624, NM(323), SITE(84828), t125625, uint32_t(1)); }); })); t125623->put(NM(115), Value((less(({ const Value t125627 = T4_56090; ({ const Value t125628[] = {Value((10.0 + j_56092))}; invoke(t125627, NM(97), SITE(84829), t125628, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t125623->put(NM(116), ({ Value t125630 = G.HATS2_1606; element(t125630, Jmod(num(({ Value t125629 = get(q2_56089, NM(78), SITE(84830)); add(t125629, Value(j_56092)); })), 4.0)); })); t125623->put(NM(84), (((j_56092 == 1.0) && (std::sin((num(get(K_56088, NM(94), SITE(84831))) * 0.7)) > 0.7)) ? TX(940) : TX(48))); t125623->put(NM(10), ((j_56092 == 0.0) ? TX(606) : ({ 0.0; undefined; }))); t125623->put(NM(85), Value((truthy(j_56092) ? (-1.0) : 1.0))); Value{t125623}; })}; invoke(t125620, NM(96), SITE(84832), t125621, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t125631 = K_56088; ({ const Value t125632[] = {q2_56089, Value(26.0), Value(1.1), ({ const Value t125633[] = {K_56088, Value(Jmod(num(get(q2_56089, NM(78), SITE(84833))), 73.0))}; call(G.cowboy_1607, undefined, t125633, uint32_t(2)); }), (less(({ const Value t125634 = T4_56090; ({ const Value t125635[] = {Value(3.0)}; invoke(t125634, NM(97), SITE(84834), t125635, uint32_t(1)); }); }), Value(0.5), 0) ? TX(495) : null), (less(({ const Value t125639 = T4_56090; ({ const Value t125640[] = {Value(4.0)}; invoke(t125639, NM(97), SITE(84837), t125640, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t125636 = object(1); copyInto(t125636, ({ const Value t125637 = K_56088; ({ const Value t125638[] = {add(get(q2_56089, NM(78), SITE(84835)), Value(3.0))}; invoke(t125637, NM(323), SITE(84836), t125638, uint32_t(1)); }); })); Value{t125636}; }) : null)}; invoke(t125631, NM(1444), SITE(84838), t125632, uint32_t(6)); }); });
}
return undefined;
}
// lights 58059
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value K_56206 = c[0]; Value q2_56207 = c[1]; Value T4_56208 = c[2]; 
const Value t125985 = K_56206; needObject(t125985); Value c2_56209 = get(t125985, NM(99), SITE(85062)); const Value t125986 = T4_56208; needObject(t125986); Value x_56210 = get(t125986, NM(0), SITE(85063)); Value y_56211 = get(t125986, NM(33), SITE(85064)); Value m3_56212 = get(t125986, NM(191), SITE(85065)); double t_56213 = Jmod(num(get(K_56206, NM(94), SITE(85066))), 40.0); double n3_56214 = 3.0; Value go4_56215 = ({ const Value t125987[] = {Value(t_56213), Value(30.0), Value(31.2)}; call(G.ease_28, undefined, t125987, uint32_t(3)); }); double a2_56216 = ({ double t125990 = ({ Value t125988 = get(get(K_56206, NM(190), SITE(85067)), NM(292), SITE(85068)); (num(t125988) * (1.0 - num(go4_56215))); }); (t125990 * num(({ const Value t125989[] = {Value(t_56213), Value(0.0), Value(4.0)}; call(G.ease_28, undefined, t125989, uint32_t(3)); }))); });
if ((a2_56216 < 0.02)) {
return undefined;
}
{ double j_56217 = 0.0;
for (; (j_56217 < n3_56214); (j_56217 = (j_56217 + 1.0))) {
{
Value X_56218 = ({ Value t125994 = ({ Value t125993 = add(x_56210, Value(((j_56217 - 1.0) * 13.0))); add(t125993, Value((5.0 * std::sin(({ double t125992 = (num(get(K_56206, NM(94), SITE(85069))) * 0.4); (t125992 + j_56217); }))))); }); add(t125994, Value((num(go4_56215) * 300.0))); }); double Y_56219 = ({ double t125997 = ({ double t125996 = (num(y_56211) - 34.0); (t125996 - (8.0 * std::sin(({ double t125995 = (num(get(K_56206, NM(94), SITE(85070))) * 0.3); (t125995 + (j_56217 * 2.0)); })))); }); (t125997 - (num(go4_56215) * 60.0)); });
(void)({ const Value t125998[] = {K_56206, X_56218, Value(Y_56219), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_56216))}; call(G.glow_1570, undefined, t125998, uint32_t(6)); });
(void)({ const Value t126001 = ({ const Value t125999 = K_56206; ({ const Value t126000[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_56216)}; invoke(t125999, NM(188), SITE(85071), t126000, uint32_t(2)); }); }); set(c2_56209, NM(49), t126001, SITE(85072)); t126001; });
(void)({ const Value t126002 = c2_56209; invoke(t126002, NM(132), SITE(85073), nullptr, uint32_t(0)); });
(void)({ const Value t126003 = c2_56209; ({ const Value t126004[] = {X_56218, Value(Y_56219), Value(1.7), Value(0.0), Value(G.TAU31_1561)}; invoke(t126003, NM(146), SITE(85074), t126004, uint32_t(5)); }); });
(void)({ const Value t126005 = c2_56209; invoke(t126005, NM(134), SITE(85075), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_56212; undefined; });
return undefined;
}
// aspen 58411
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56409 = c[0]; 
double lean5_56410 = ((num(({ const Value t126323[] = {s2_56409, Value(1.0)}; call(G.hash_29, undefined, t126323, uint32_t(2)); })) - 0.5) * 0.06); Value T4_56411 = ({ const Value t126324[] = {Value(0.0), Value(0.0), Value(lean5_56410), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1635, undefined, t126324, uint32_t(6)); }); Value m3_56412 = listed({T4_56411});
{ double e_56414 = 0.0;
for (; (e_56414 < 6.0); (e_56414 = (e_56414 + 1.0))) {
{
double u_56415 = (e_56414 / 5.0); double w_56416 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_56415))))));
(void)({ const Value t126326 = m3_56412; ({ const Value t126327[] = {({ const Value t126328[] = {Value(({ double t126329 = (num(s2_56409) * 7.0); (t126329 + e_56414); })), Value(((lean5_56410 * u_56415) + ((num(({ const Value t126330[] = {s2_56409, Value(e_56414), Value(2.0)}; call(G.hash_29, undefined, t126330, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_56415))), Value(w_56416), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1634, undefined, t126328, uint32_t(7)); })}; invoke(t126326, NM(5), SITE(85244), t126327, uint32_t(1)); }); });
}
} }
Value g_56413 = ({ const Value t126331[] = {m3_56412}; call(G.group5_1636, undefined, t126331, uint32_t(1)); });
(void)({ const Value t126334 = listed({({ const Value t126332[] = {Value(0.0), Value(0.0), Value((lean5_56410 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1635, undefined, t126332, uint32_t(6)); }), ({ const Value t126333[] = {Value((lean5_56410 * 0.5)), Value(0.45), Value(lean5_56410), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1635, undefined, t126333, uint32_t(6)); })}); set(g_56413, NM(583), t126334, SITE(85245)); t126334; });
return g_56413;
}
// species 59618
Value w9045(const Call& c) { (void)c;     Value r_56624 = c[0]; 
return (less(r_56624, Value(0.7), 0) ? listed({TX(1684), Value(0.3), Value(0.8)}) : listed({TX(95), Value(0.5), Value(1.6)}));
}
// function 60252
Value w9089(const Call& c) { (void)c;   const Value R3_56816 = c.fn->held_()[0];  Value p_56820 = c[0]; 
return ({ Arr* t126968 = array(1); spread(t126968, p_56820); const Value t126968r = call(R3_56816, undefined, t126968->a, uint32_t(t126968->n)); keep(t126968); t126968r; });
}
// slottour 61908
Value w9258(const Call& c) { Globals& G = *now_; (void)c;     Value K_57868 = c[0]; Value q2_57869 = c[1]; Value T4_57870 = c[2]; 
(void)({ const Value t129865[] = {K_57868, q2_57869, Value(0.0), TX(1267), Value(5.6), TX(6730)}; call(G.lying_1748, undefined, t129865, uint32_t(6)); });
if (!truthy(({ const Value t129866[] = {K_57868}; call(G.out4_1740, undefined, t129866, uint32_t(1)); }))) {
return undefined;
}
{ double e_57871 = 0.0;
for (; (e_57871 < 6.0); (e_57871 = (e_57871 + 1.0))) {
(void)({ const Value t129868[] = {K_57868, q2_57869, Value((4.0 + (e_57871 * 0.95))), made(SHAPE(1510), {Value((truthy(e_57871) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_57871) & i32(1.0))) ? 2.0 : 1.0)), ((e_57871 == 2.0) ? TX(607) : ((e_57871 == 4.0) ? TX(60) : ({ 0.0; undefined; }))), Value(((e_57871 == 5.0) ? 0.7 : 1.0))}), Value(e_57871)}; call(G.one4_1743, undefined, t129868, uint32_t(5)); });
} }
return undefined;
}
// parachutes 62520
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value K_58235 = c[0]; Value q2_58236 = c[1]; Value T4_58237 = c[2]; 
Value P14_58238 = f89(K_58235, T4_58237, undefined);
{ double e_58239 = 0.0;
for (; (e_58239 < 5.0); (e_58239 = (e_58239 + 1.0))) {
{
const Value t130761 = listOf(({ Value t130760 = get(K_58235, NM(94), SITE(87952)); f46(t130760, Value(0.018), Value(e_58239), Value(43.0)); })); Value u_58240 = element(t130761, 0.0); Value r_58241 = element(t130761, 1.0); double al_58242 = ({ Value t130764 = ({ const Value t130762[] = {u_58240, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t130762, uint32_t(3)); }); (num(t130764) * (1.0 - num(({ const Value t130763[] = {u_58240, Value(0.92), Value(1.0)}; call(G.ease_28, undefined, t130763, uint32_t(3)); })))); }); double a2_58243 = ({ double t130768 = ({ double t130766 = ((-44.0) + (82.0 * num(({ const Value t130765[] = {Value(1.0)}; call(r_58241, undefined, t130765, uint32_t(1)); })))); (t130766 + (14.0 * num(u_58240))); }); (t130768 + (2.0 * std::sin(({ double t130767 = (num(get(K_58235, NM(94), SITE(87953))) * 0.4); (t130767 + e_58239); })))); }); double b_58244 = (78.0 * (1.0 - num(u_58240)));
if ((al_58242 < 0.02)) {
continue;
}
(void)({ const Value t130769 = get(K_58235, NM(99), SITE(87954)); const Value t130771 = get(t130769, NM(151), SITE(87955)); const double t130772 = (num(t130771) * al_58242); set(t130769, NM(151), Value(t130772), SITE(87956)); t130772; });
(void)({ const Value t130773 = P14_58238; ({ const Value t130774[] = {listed({listed({Value((a2_58243 - 3.4)), Value((b_58244 + 5.0))}), listed({Value((a2_58243 - 2.6)), Value((b_58244 + 6.8))}), listed({Value(a2_58243), Value((b_58244 + 7.6))}), listed({Value((a2_58243 + 2.6)), Value((b_58244 + 6.8))}), listed({Value((a2_58243 + 3.4)), Value((b_58244 + 5.0))}), listed({Value((a2_58243 + 1.6)), Value((b_58244 + 5.5))}), listed({Value(a2_58243), Value((b_58244 + 5.1))}), listed({Value((a2_58243 - 1.6)), Value((b_58244 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t130773, NM(203), SITE(87957), t130774, uint32_t(2)); }); });
(void)({ const Value t130775 = P14_58238; ({ const Value t130776[] = {listed({listed({listed({Value((a2_58243 - 3.4)), Value((b_58244 + 5.0))}), listed({Value(a2_58243), Value((b_58244 + 1.5))})}), listed({listed({Value((a2_58243 + 3.4)), Value((b_58244 + 5.0))}), listed({Value(a2_58243), Value((b_58244 + 1.5))})}), listed({listed({Value(a2_58243), Value((b_58244 + 5.1))}), listed({Value(a2_58243), Value((b_58244 + 1.5))})})}), get(P14_58238, NM(196), SITE(87958)), Value(0.6)}; invoke(t130775, NM(205), SITE(87959), t130776, uint32_t(3)); }); });
(void)({ const Value t130777 = P14_58238; ({ const Value t130778[] = {listed({listed({listed({Value(a2_58243), Value(b_58244)}), listed({Value(a2_58243), Value((b_58244 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_58237, NM(191), SITE(87960))))))}; invoke(t130777, NM(205), SITE(87961), t130778, uint32_t(3)); }); });
(void)({ const Value t130779 = get(K_58235, NM(99), SITE(87962)); const Value t130781 = get(t130779, NM(151), SITE(87963)); const double t130782 = (num(t130781) / al_58242); set(t130779, NM(151), Value(t130782), SITE(87964)); t130782; });
}
} }
return undefined;
}
// umbrella4 64221
Value w9459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58996 = c[0]; 
double lean5_58998 = (0.12 * (num(f9460(1.0, s2_58996)) - 0.5)); Value L2_58999 = Value(array()); Value W6_59000 = listed({({ const Value t132662[] = {Value(0.0), Value(0.0), Value((lean5_58998 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_1794, undefined, t132662, uint32_t(6)); })}); double n3_59001 = (3.0 + double(i32((num(f9460(2.0, s2_58996)) * 2.6)) | i32(0.0))); double y02_59002 = (0.74 + (0.06 * num(f9460(3.0, s2_58996))));
{ double i_59004 = 0.0;
for (; (i_59004 < n3_59001); (i_59004 = (i_59004 + 1.0))) {
{
double u_59005 = ((n3_59001 > 1.0) ? (((i_59004 / (n3_59001 - 1.0)) * 2.0) - 1.0) : 0.0); double x_59006 = (lean5_58998 + (u_59005 * (0.46 + (0.14 * num(f9460(4.0, s2_58996)))))); double y_59007 = ((y02_59002 - ((0.05 * u_59005) * u_59005)) + (0.06 * num(f9460((10.0 + i_59004), s2_58996))));
(void)({ const Value t132664 = W6_59000; ({ const Value t132665[] = {({ const Value t132666[] = {Value((lean5_58998 * 0.6)), Value(0.33), Value((x_59006 * 0.55)), Value((y02_59002 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_1794, undefined, t132666, uint32_t(6)); }), ({ const Value t132667[] = {Value((x_59006 * 0.55)), Value((y02_59002 - 0.16)), Value(x_59006), Value((y_59007 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_1794, undefined, t132667, uint32_t(6)); })}; invoke(t132664, NM(5), SITE(89121), t132665, uint32_t(2)); }); });
(void)({ const Value t132668 = L2_58999; ({ const Value t132669[] = {({ const Value t132670[] = {Value(({ double t132671 = (num(s2_58996) * 9.0); (t132671 + i_59004); })), Value(x_59006), Value(y_59007), Value((0.27 + (0.12 * num(f9460((20.0 + i_59004), s2_58996))))), Value((0.13 + (0.07 * num(f9460((30.0 + i_59004), s2_58996)))))}; call(G.cushion_1796, undefined, t132670, uint32_t(5)); })}; invoke(t132668, NM(5), SITE(89122), t132669, uint32_t(1)); }); });
}
} }
(void)({ const Value t132672 = L2_58999; ({ const Value t132673[] = {({ const Value t132674[] = {Value(((num(s2_58996) * 9.0) + 8.0)), Value(lean5_58998), Value((y02_59002 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_1796, undefined, t132674, uint32_t(5)); })}; invoke(t132672, NM(5), SITE(89123), t132673, uint32_t(1)); }); });
return ({ const Value t132675[] = {({ const Value t132676[] = {L2_58999, W6_59000}; call(G.many2_1793, undefined, t132676, uint32_t(2)); }), G.flat3_1798}; call(G.far3_1797, undefined, t132675, uint32_t(2)); });
}
// walkOf 64711
Value w9535(const Call& c) { (void)c;     Value K_59309 = c[0]; Value q2_59310 = c[1]; Value T4_59311 = c[2]; Value reach5_59312 = c[3]; Value v_59313 = c[4]; 
double F6_59314 = ((num(reach5_59312) * 2.0) / num(v_59313)); double u_59315 = Jmod(num(({ double t133092 = (num(get(K_59309, NM(94), SITE(89249))) / F6_59314); add(Value(t133092), ({ const Value t133090 = T4_59311; ({ const Value t133091[] = {Value(1.0)}; invoke(t133090, NM(97), SITE(89250), t133091, uint32_t(1)); }); })); })), 2.0); double go4_59316 = ((u_59315 < 1.0) ? u_59315 : (2.0 - u_59315));
return listed({({ Value t133093 = get(q2_59310, NM(81), SITE(89251)); add(t133093, Value((((go4_59316 - 0.5) * 2.0) * num(reach5_59312)))); }), Value(((u_59315 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_59316 * num(reach5_59312)) * 2.0) / 0.72) * M_PI))});
}
// each 65005
Value w9600(const Call& c) { Globals& G = *now_; (void)c;     Value j_59595 = c[0]; Value r_59596 = c[1]; 
return made(SHAPE(1591), {Value((less(({ const Value t133689[] = {Value(12.0)}; call(r_59596, undefined, t133689, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t133688[] = {Value(13.0)}; call(r_59596, undefined, t133688, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t133692 = G.COATS3_1852; element(t133692, double(i32(({ Value t133691 = ({ const Value t133690[] = {Value(14.0)}; call(r_59596, undefined, t133690, uint32_t(1)); }); (num(t133691) * num(lengthOf(G.COATS3_1852, SITE(89624)))); })) | i32(0.0))); })});
}
// flatWater 65359
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value K_59824 = c[0]; Value i_59825 = c[1]; Value a2_59826 = c[2]; Value b_59827 = c[3]; Value z0_59828 = c[4]; Value z1_59829 = c[5]; Value y_59830 = c[6]; Value t134393 = c[7]; if (t134393.undef()) t134393 = Value(0.92); Value al_59831 = t134393; 
const Value t134394 = K_59824; needObject(t134394); Value c2_59832 = get(t134394, NM(99), SITE(90072)); Value L2_59833 = get(t134394, NM(190), SITE(90073)); Value PX_59834 = get(t134394, NM(260), SITE(90074)); Value PY_59835 = get(t134394, NM(261), SITE(90075)); Value h4_59836 = ({ const Value t134397 = y_59830; !t134397.none() ? t134397 : ({ const Value t134395 = get(K_59824, NM(62), SITE(90076)); ({ const Value t134396[] = {get(i_59825, NM(81), SITE(90077)), get(i_59825, NM(74), SITE(90078))}; invoke(t134395, NM(6), SITE(90079), t134396, uint32_t(2)); }); }); });
(void)({ const Value t134398 = c2_59832; invoke(t134398, NM(132), SITE(90080), nullptr, uint32_t(0)); });
{ double e_59837 = 0.0;
for (; (e_59837 <= 14.0); (e_59837 = (e_59837 + 1.0))) {
(void)({ const Value t134400 = c2_59832; ({ const Value t134401[] = {({ const Value t134402[] = {({ Value t134404 = get(i_59825, NM(81), SITE(90081)); add(t134404, ({ const Value t134403[] = {a2_59826, b_59827, Value((e_59837 / 14.0))}; call(G.mix_26, undefined, t134403, uint32_t(3)); })); }), ({ const Value t134405[] = {Value((num(add(z0_59828, z1_59829)) / 2.0)), z1_59829, Value(std::sin(((e_59837 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t134405, uint32_t(3)); })}; call(PX_59834, undefined, t134402, uint32_t(2)); }), ({ const Value t134406[] = {h4_59836, ({ const Value t134407[] = {Value((num(add(z0_59828, z1_59829)) / 2.0)), z1_59829, Value(std::sin(((e_59837 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t134407, uint32_t(3)); })}; call(PY_59835, undefined, t134406, uint32_t(2)); })}; invoke(t134400, NM(138), SITE(90082), t134401, uint32_t(2)); }); });
} }
{ double e_59838 = 14.0;
for (; (e_59838 >= 0.0); (e_59838 = (e_59838 - 1.0))) {
{
Value z_59839 = ({ const Value t134409[] = {Value((num(add(z0_59828, z1_59829)) / 2.0)), z0_59828, Value(std::sin(((e_59838 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t134409, uint32_t(3)); });
(void)({ const Value t134410 = c2_59832; ({ const Value t134411[] = {({ const Value t134412[] = {({ Value t134414 = get(i_59825, NM(81), SITE(90083)); add(t134414, ({ const Value t134413[] = {a2_59826, b_59827, Value((e_59838 / 14.0))}; call(G.mix_26, undefined, t134413, uint32_t(3)); })); }), z_59839}; call(PX_59834, undefined, t134412, uint32_t(2)); }), ({ const Value t134415[] = {h4_59836, z_59839}; call(PY_59835, undefined, t134415, uint32_t(2)); })}; invoke(t134410, NM(138), SITE(90084), t134411, uint32_t(2)); }); });
}
} }
(void)({ const Value t134416 = c2_59832; invoke(t134416, NM(137), SITE(90085), nullptr, uint32_t(0)); });
(void)({ const Value t134421 = ({ const Value t134417 = K_59824; ({ const Value t134418[] = {({ const Value t134419 = K_59824; ({ const Value t134420[] = {get(L2_59833, NM(238), SITE(90086)), get(L2_59833, NM(38), SITE(90087)), Value(0.42)}; invoke(t134419, NM(189), SITE(90088), t134420, uint32_t(3)); }); }), al_59831}; invoke(t134417, NM(188), SITE(90089), t134418, uint32_t(2)); }); }); set(c2_59832, NM(49), t134421, SITE(90090)); t134421; });
(void)({ const Value t134422 = c2_59832; invoke(t134422, NM(134), SITE(90091), nullptr, uint32_t(0)); });
return undefined;
}
// function 65457
Value w9654(const Call& c) { (void)c;   const Value K_59884 = c.fn->held_()[0]; const Value i_59885 = c.fn->held_()[1]; const double n3_59887 = num(c.fn->held_()[2]); const Value T4_59886 = c.fn->held_()[3];   
{ double j_59904 = 0.0;
for (; (j_59904 < 4.0); (j_59904 = (j_59904 + 1.0))) {
{
double u_59905 = ({ double t134607 = (num(get(K_59884, NM(94), SITE(90206))) * 0.06); (t134607 + j_59904); });
(void)({ const Value t134608 = K_59884; ({ const Value t134609[] = {({ Value t134611 = add(({ Value t134610 = get(i_59885, NM(81), SITE(90207)); add(t134610, Value(f9651(1.0, n3_59887, T4_59886))); }), Value(4.0)); add(t134611, Value((5.0 * std::sin((u_59905 + (j_59904 * 2.0)))))); }), Value((num(get(i_59885, NM(74), SITE(90208))) - 1.5)), ({ Obj* t134612 = object(4); copyInto(t134612, ({ const Value t134613 = K_59884; ({ const Value t134614[] = {Value(Jmod(num(({ Value t134615 = get(i_59885, NM(72), SITE(90209)); add(t134615, Value(j_59904)); })), 89.0))}; invoke(t134613, NM(323), SITE(90210), t134614, uint32_t(1)); }); })); t134612->put(NM(107), Value(((j_59904 > 1.0) ? 0.66 : 1.0))); t134612->put(NM(85), Value(((std::cos((u_59905 + (j_59904 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t134612->put(NM(79), ((j_59904 > 1.0) ? Value(({ double t134616 = (num(get(K_59884, NM(94), SITE(90211))) * 5.0); (t134616 + j_59904); })) : ({ 0.0; undefined; }))); Value{t134612}; })}; invoke(t134608, NM(96), SITE(90212), t134609, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 67103
Value w9822(const Call& c) { Globals& G = *now_; (void)c;   const Value l_60631 = c.fn->held_()[0];  Value K_60632 = c[0]; Value q2_60633 = c[1]; Value T4_60634 = c[2]; 
double n3_60635 = (1.0 + double(i32(({ Value t136958 = ({ const Value t136956 = T4_60634; ({ const Value t136957[] = {Value(1.0)}; invoke(t136956, NM(97), SITE(91755), t136957, uint32_t(1)); }); }); (num(t136958) * (less(lengthOf(l_60631, SITE(91756)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_60636 = double(i32(({ Value t136961 = ({ const Value t136959 = T4_60634; ({ const Value t136960[] = {Value(2.0)}; invoke(t136959, NM(97), SITE(91757), t136960, uint32_t(1)); }); }); (num(t136961) * num(lengthOf(l_60631, SITE(91758)))); })) | i32(0.0));
{ double e_60637 = 0.0;
for (; (e_60637 < n3_60635); (e_60637 = (e_60637 + 1.0))) {
(void)({ const Value t136963 = G.draw2_1896; const Value t136964 = element(t136963, element(l_60631, ({ double t136965 = (k_60636 + e_60637); Jmod(t136965, num(lengthOf(l_60631, SITE(91759)))); }))); ({ const Value t136966[] = {({ Value t136969 = ({ Value t136967 = get(q2_60633, NM(81), SITE(91760)); add(t136967, Value(((e_60637 - ((n3_60635 - 1.0) / 2.0)) * 5.6))); }); Value t136970 = get(q2_60633, NM(74), SITE(91761)); double t136971 = double(i32(({ double t136968 = (num(get(q2_60633, NM(78), SITE(91762))) * 5.0); (t136968 + (e_60637 * 3.0)); })) & i32(65535.0)); f2511(K_60632, t136969, t136970, t136971, made(SHAPE(1620), {Value((-1.0))})); })}; call(t136964, t136963, t136966, uint32_t(1)); }); });
} }
return undefined;
}
// areca 67415
Value w9862(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60832 = c[0]; 
Value m3_60833 = listed({({ const Value t137330[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_1927, undefined, t137330, uint32_t(6)); })});
{ double i_60835 = 0.0;
for (; (i_60835 < 7.0); (i_60835 = (i_60835 + 1.0))) {
{
double u_60836 = (i_60835 / 6.0); Value a2_60837 = ({ const Value t137332[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_60836)}; call(G.mix_26, undefined, t137332, uint32_t(3)); });
(void)({ const Value t137333 = m3_60833; ({ const Value t137334[] = {({ const Value t137335[] = {Value(0.0), Value(0.8), a2_60837, Value((0.17 + (0.03 * num(({ const Value t137336[] = {s2_60832, Value(i_60835)}; call(G.hash_29, undefined, t137336, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_1931, undefined, t137335, uint32_t(6)); })}; invoke(t137333, NM(5), SITE(91976), t137334, uint32_t(1)); }); });
}
} }
(void)({ const Value t137337 = m3_60833; ({ const Value t137338[] = {({ const Value t137339[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_1927, undefined, t137339, uint32_t(5)); })}; invoke(t137337, NM(5), SITE(91977), t137338, uint32_t(1)); }); });
Value g_60834 = ({ const Value t137340[] = {m3_60833}; call(G.many3_1926, undefined, t137340, uint32_t(1)); });
(void)({ const Value t137341 = element(m3_60833, 0.0); set(g_60834, NM(185), t137341, SITE(91978)); t137341; });
return g_60834;
}
// function 68794
Value w9930(const Call& c) { (void)c;     Value a2_61391 = c[0]; 
return listed({listed({a2_61391, Value(14.9)}), listed({a2_61391, Value(15.6)})});
}
// function 71207
Value w10085(const Call& c) { (void)c;     const Value t142513 = listOf(c[0]); Value a2_62602 = element(t142513, 0.0); Value b_62603 = element(t142513, 1.0); 
return listed({a2_62602, add(b_62603, Value(1.1))});
}
// B2 71569
Value w10112(const Call& c) { (void)c;     Value w_62863 = c[0]; Value d_62864 = c[1]; Value h4_62865 = c[2]; Value m3_62866 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_62863, d_62864, h4_62865}), m3_62866});
}
// shade6 71633
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value K_62880 = c[0]; Value a2_62881 = c[1]; 
return ({ const Value t143275 = K_62880; ({ const Value t143276[] = {G.BLACK12_2021, a2_62881}; invoke(t143275, NM(188), SITE(95763), t143276, uint32_t(2)); }); });
}
// lakes 71665
Value w10128(const Call& c) { (void)c;     Value sd_62926 = c[0]; Value X_62927 = c[1]; 
double G14_62928 = 8600.0; double i_62929 = std::floor((num(X_62927) / G14_62928));
return ({ const Value t143335 = ({ const Value t143333 = listed({Value((i_62929 - 1.0)), Value(i_62929), Value((i_62929 + 1.0))}); ({ const Value t143334[] = {Value(function(w10129, "", 1, {sd_62926}, 2))}; invoke(t143333, NM(4), SITE(95781), t143334, uint32_t(1)); }); }); ({ const Value t143336[] = {Value(function(w10130, "", 1, {sd_62926, Value(G14_62928)}, 2))}; invoke(t143335, NM(41), SITE(95782), t143336, uint32_t(1)); }); });
}
// rainNorth 73095
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value d_63809 = c[0]; 
return Value(({ Value t145722 = ({ const Value t145720[] = {d_63809, Value(175.0), Value(215.0)}; call(G.ease_28, undefined, t145720, uint32_t(3)); }); (num(t145722) * (1.0 - num(({ const Value t145721[] = {d_63809, Value(262.0), Value(310.0)}; call(G.ease_28, undefined, t145721, uint32_t(3)); })))); }));
}
// species 73507
Value w10278(const Call& c) { (void)c;     Value r_63833 = c[0]; 
return (less(r_63833, Value(0.3), 0) ? listed({TX(1836), Value(6.0), Value(10.0)}) : (less(r_63833, Value(0.56), 0) ? listed({TX(7354), Value(2.6), Value(4.6)}) : (less(r_63833, Value(0.74), 0) ? listed({TX(7224), Value(9.0), Value(16.0)}) : (less(r_63833, Value(0.9), 0) ? listed({TX(1835), Value(6.0), Value(10.0)}) : listed({TX(77), Value(1.0), Value(2.2)})))));
}
// function 74887
Value w10395(const Call& c) { Globals& G = *now_; (void)c;     Value e_64206 = c[0]; 
return ({ const Value t146625 = ({ const Value t146624[] = {e_64206}; call(G.early_2120, undefined, t146624, uint32_t(1)); }); !truthy(t146625) ? t146625 : Value(less(get(get(e_64206, NM(91), SITE(97627)), NM(69), SITE(97628)), Value(0.3), 0)); });
}
// species 75148
Value w10405(const Call& c) { (void)c;     Value r_64216 = c[0]; 
return (less(r_64216, Value(0.56), 0) ? listed({TX(7380), Value(6.0), Value(13.0)}) : (less(r_64216, Value(0.7), 0) ? listed({TX(7379), Value(5.0), Value(9.0)}) : (less(r_64216, Value(0.84), 0) ? listed({TX(7382), Value(1.2), Value(2.8)}) : listed({TX(1017), Value(2.4), Value(4.0)}))));
}
// function 77087
Value w10534(const Call& c) { (void)c;     Value __65013 = c[0]; Value e_65014 = c[1]; 
return listed({listed({add(Value((-10.0)), e_65014), Value(3.8)}), listed({add(Value((-10.0)), e_65014), Value(4.7)})});
}
// at11 79782
Value f10748(double a2_66455, double k_66456, double R3_66448, double H5_66449) { if (missing(k_66456)) k_66456 = 1.0; 
return listed({Value(((std::cos(a2_66455) * R3_66448) * k_66456)), Value((H5_66449 + ((std::sin(a2_66455) * R3_66448) * k_66456)))});
}
// constructor 81948
Value w10945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_67196 = c[0]; Value n3_67197 = c[1]; Value px3_67198 = c[2]; 
(void)({ const Value t154953 = c2_67196; set(self, NM(99), t154953, SITE(102567)); t154953; });
(void)({ const Value t154954 = n3_67197; set(self, NM(86), t154954, SITE(102568)); t154954; });
(void)({ const Value t154955 = px3_67198; set(self, NM(1723), t154955, SITE(102569)); t154955; });
(void)({ const Value t154956 = TX(70); set(c2_67196, NM(129), t154956, SITE(102570)); t154956; });
(void)({ const double t154957 = (0.8 * num(px3_67198)); set(c2_67196, NM(135), Value(t154957), SITE(102571)); t154957; });
return self;
}
// step 82084
Value w10961(const Call& c) { (void)c;     Value q2_67291 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_67291)) / std::log(1.22)) - 0.02))));
}
// slide 82887
Value w11058(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67807 = c[0]; 
(void)({ const Value t156241 = E2_67807; ({ const Value t156242[] = {TX(624), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t156241, NM(421), SITE(103153), t156242, uint32_t(5)); }); });
if (truthy(({ const bool t156243 = less(get(E2_67807, NM(891), SITE(103154)), Value(0.3), 1); !t156243 ? Value(t156243) : get(E2_67807, NM(223), SITE(103155)); }))) {
{
double u_67808 = Jmod(num(({ double t156246 = (num(get(E2_67807, NM(93), SITE(103156))) / 6.0); add(Value(t156246), ({ const Value t156244 = E2_67807; ({ const Value t156245[] = {Value(4.0)}; invoke(t156244, NM(97), SITE(103157), t156245, uint32_t(1)); }); })); })), 1.0);
if ((u_67808 < 0.45)) {
{
double q2_67809 = Jpow(num(({ const Value t156247[] = {Value(u_67808), Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t156247, uint32_t(3)); })), 1.3);
(void)({ const Value t156248[] = {E2_67807, Value(1.0), ({ const Value t156249[] = {Value((-1.0)), Value(3.1), Value(q2_67809)}; call(G.mix_26, undefined, t156249, uint32_t(3)); }), made(SHAPE(1695), {TX(847), Value(1.0), ({ const Value t156250[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_67809 * 1.12)))}; call(G.mix_26, undefined, t156250, uint32_t(3)); })})}; call(G.kid2_2403, undefined, t156248, uint32_t(4)); });
}
} else {
if ((u_67808 < 0.7)) {
(void)({ const Value t156251[] = {E2_67807, Value(1.0), Value(3.6), made(SHAPE(2), {TX(772), Value((-1.0))})}; call(G.kid2_2403, undefined, t156251, uint32_t(4)); });
}
}
(void)({ const Value t156252[] = {E2_67807, Value(2.0), Value((-1.6)), made(SHAPE(1695), {TX(771), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_67808 - 0.5)))))})}; call(G.kid2_2403, undefined, t156252, uint32_t(4)); });
}
}
return undefined;
}
// clock 82906
Value w11060(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67815 = c[0]; 
(void)({ const Value t156261 = E2_67815; ({ const Value t156262[] = {TX(7713), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t156261, NM(421), SITE(103166), t156262, uint32_t(5)); }); });
Value h4_67816 = get(get(E2_67815, NM(956), SITE(103167)), NM(68), SITE(103168)); double y_67817 = 13.2; double a2_67818 = ((M_PI / 2.0) - ({ double t156263 = (num(h4_67816) / 12.0); (t156263 * G.TAU43_2375); })); double b_67819 = ((M_PI / 2.0) - ({ double t156264 = Jmod(num(h4_67816), 1.0); (t156264 * G.TAU43_2375); })); double m3_67820 = ({ Value t156266 = get(get(E2_67815, NM(956), SITE(103169)), NM(154), SITE(103170)); (num(t156266) / num(({ Value t156265 = add(get(E2_67815, NM(74), SITE(103171)), Value(1.6)); add(t156265, get(get(E2_67815, NM(956), SITE(103172)), NM(249), SITE(103173))); }))); }); Value P14_67821 = ({ const Value t156267[] = {get(E2_67815, NM(956), SITE(103174)), ({ const Value t156268 = get(E2_67815, NM(956), SITE(103175)); ({ const Value t156269[] = {get(E2_67815, NM(76), SITE(103176)), add(get(E2_67815, NM(74), SITE(103177)), Value(1.6))}; invoke(t156268, NM(260), SITE(103178), t156269, uint32_t(2)); }); }), ({ const Value t156270 = get(E2_67815, NM(956), SITE(103179)); ({ const Value t156271[] = {add(({ const Value t156272 = get(E2_67815, NM(1121), SITE(103180)); ({ const Value t156273[] = {get(E2_67815, NM(76), SITE(103181))}; invoke(t156272, NM(336), SITE(103182), t156273, uint32_t(1)); }); }), Value(0.3)), add(get(E2_67815, NM(74), SITE(103183)), Value(1.6))}; invoke(t156270, NM(261), SITE(103184), t156271, uint32_t(2)); }); }), Value(m3_67820), TX(258)}; call(G.pen4_1916, undefined, t156267, uint32_t(5)); });
(void)({ const Value t156274 = P14_67821; ({ const Value t156275[] = {listed({listed({listed({Value(0.0), Value(y_67817)}), listed({Value((std::cos(a2_67818) * 0.55)), Value((y_67817 + (std::sin(a2_67818) * 0.55)))})})}), TX(7714), Value(Jmax(1.3, (0.1 * m3_67820)))}; invoke(t156274, NM(205), SITE(103185), t156275, uint32_t(3)); }); });
(void)({ const Value t156276 = P14_67821; ({ const Value t156277[] = {listed({listed({listed({Value(0.0), Value(y_67817)}), listed({Value((std::cos(b_67819) * 0.84)), Value((y_67817 + (std::sin(b_67819) * 0.84)))})})}), TX(7714), Value(Jmax(1.0, (0.06 * m3_67820)))}; invoke(t156276, NM(205), SITE(103186), t156277, uint32_t(3)); }); });
if (less(get(E2_67815, NM(891), SITE(103187)), Value(0.5), 1)) {
{
(void)({ const Value t156278 = E2_67815; ({ const Value t156279[] = {Value(1.0), Value(2.6), made(SHAPE(2), {TX(603), Value((-1.0))})}; invoke(t156278, NM(877), SITE(103188), t156279, uint32_t(3)); }); });
(void)({ const Value t156280 = E2_67815; ({ const Value t156281[] = {Value(2.0), Value(3.3), made(SHAPE(2), {TX(452), Value((-1.0))})}; invoke(t156280, NM(877), SITE(103189), t156281, uint32_t(3)); }); });
}
}
return undefined;
}
// sketch 83124
Value w11084(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67913 = c[0]; 
(void)({ const Value t156555 = E2_67913; ({ const Value t156556[] = {TX(7717), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t156555, NM(421), SITE(103393), t156556, uint32_t(5)); }); });
if (less(get(E2_67913, NM(891), SITE(103394)), Value(0.3), 1)) {
{
(void)({ const Value t156557 = get(E2_67913, NM(601), SITE(103395)); ({ const Value t156558[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t156559 = E2_67913; ({ const Value t156560[] = {G.POST_2397}; invoke(t156559, NM(199), SITE(103396), t156560, uint32_t(1)); }); }), Value(true)}; invoke(t156557, NM(204), SITE(103397), t156558, uint32_t(6)); }); });
(void)({ const Value t156561 = E2_67913; ({ const Value t156562[] = {Value(1.0), Value((-1.05)), made(SHAPE(1691), {TX(901), Value(1.0), Value(0.0)})}; invoke(t156561, NM(877), SITE(103398), t156562, uint32_t(3)); }); });
}
}
return undefined;
}
// function 84925
Value w11165(const Call& c) { (void)c;      
return Value(0.0);
}
// mat5 86870
Value f11276(Value q2_68741, Value K_68734, Value T4_68737) { 
return ({ const Value t158683 = K_68734; ({ const Value t158684[] = {({ const Value t158685 = T4_68737; ({ const Value t158686[] = {q2_68741}; invoke(t158685, NM(601), SITE(104634), t158686, uint32_t(1)); }); })}; invoke(t158683, NM(188), SITE(104635), t158684, uint32_t(1)); }); });
}
Value w11276(const Call& c) { (void)c; const Value K_68734 = c.fn->held_()[0]; const Value T4_68737 = c.fn->held_()[1]; return Value(f11276(c[0], K_68734, T4_68737)); }
// function 87103
Value w11297(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68809 = c.fn->held_()[0];  Value a2_68818 = c[0]; 
return ({ const Value t158802 = K_68809; ({ const Value t158803[] = {G.BLACK18_2565, a2_68818}; invoke(t158802, NM(188), SITE(104737), t158803, uint32_t(2)); }); });
}
// pts 87696
Value w11333(const Call& c) { (void)c;     Value sd_69054 = c[0]; Value n3_69055 = c[1]; Value k_69056 = c[2]; 
return ({ const Value t159437 = global(NM(126), SITE(105084)); ({ const Value t159438[] = {made(SHAPE(9), {n3_69055}), Value(function(w11334, "", 2, {n3_69055, sd_69054, k_69056}, 2))}; invoke(t159437, NM(127), SITE(105085), t159438, uint32_t(2)); }); });
}
// crown2 88563
Value w11432(const Call& c) { (void)c;     Value n3_69546 = c[0]; Value wide3_69547 = c[1]; Value low9_69548 = c[2]; Value high4_69549 = c[3]; Value rx_69550 = c[4]; Value ry_69551 = c[5]; Value t160409 = c[6]; if (t160409.undef()) t160409 = Value(0.0); Value lay2_69552 = t160409; 
return Value(function(w11433, "", 1, {low9_69548, n3_69546, wide3_69547, lay2_69552, high4_69549, rx_69550, ry_69551}, 2));
}
// go4 88591
Value f11436(double x_69575, double y_69576, double a2_69577, Value len_69578, double w_69579, double n3_69580, Value m3_69572, Value rise_69570, Value wide3_69568, Value s2_69571) { Globals& G = *now_; 
double x12_69581 = (x_69575 + (std::sin(a2_69577) * num(len_69578))); double y12_69582 = Jmin(1.0, (y_69576 + (std::cos(a2_69577) * num(len_69578))));
(void)({ const Value t160441 = m3_69572; ({ const Value t160442[] = {({ const Value t160443[] = {Value(x_69575), Value(y_69576), Value(x12_69581), Value(y12_69582), Value(w_69579), Value((w_69579 * 0.6))}; call(G.stick3_1927, undefined, t160443, uint32_t(6)); })}; invoke(t160441, NM(5), SITE(105636), t160442, uint32_t(1)); }); });
if (truthy(n3_69580)) {
{ double i_69583 = 0.0;
for (; (i_69583 < ((n3_69580 > 2.0) ? 3.0 : 2.0)); (i_69583 = (i_69583 + 1.0))) {
(void)({ double t160449 = ({ double t160447 = (a2_69577 * num(rise_69570)); (t160447 + ({ double t160446 = ((i_69583 - ((n3_69580 > 2.0) ? 1.0 : 0.5)) * num(wide3_69568)); (t160446 * (0.8 + (0.5 * num(({ const Value t160445[] = {s2_69571, Value(((n3_69580 * 7.0) + i_69583)), lengthOf(m3_69572, SITE(105637))}; call(G.hash_29, undefined, t160445, uint32_t(3)); }))))); })); }); f11436(x12_69581, y12_69582, t160449, Value((num(len_69578) * (0.64 + (0.14 * num(({ const Value t160448[] = {s2_69571, Value(i_69583), lengthOf(m3_69572, SITE(105638))}; call(G.hash_29, undefined, t160448, uint32_t(3)); })))))), (w_69579 * 0.56), (n3_69580 - 1.0), m3_69572, rise_69570, wide3_69568, s2_69571); });
} }
}
return undefined;
}
// function 89264
Value w11482(const Call& c) { (void)c;     Value z_69849 = c[0]; 
return Value(double(i32(num(z_69849)) | i32(0.0)));
}
// crowd 90689
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_70050 = c[0]; Value X_70051 = c[1]; Value z_70052 = c[2]; Value n3_70053 = c[3]; Value seed2_70054 = c[4]; Value w_70055 = c[5]; Value t161199 = c[6]; if (t161199.undef()) t161199 = Value(object()); Value o_70056 = t161199; 
{ double j_70057 = 0.0;
for (; less(Value(j_70057), n3_70053, 0); (j_70057 = (j_70057 + 1.0))) {
(void)({ const Value t161201 = K_70050; ({ const Value t161202[] = {add(X_70051, Value(((num(({ const Value t161203[] = {seed2_70054, Value(j_70057)}; call(G.hash_29, undefined, t161203, uint32_t(2)); })) - 0.5) * num(w_70055)))), add(z_70052, Value((0.6 * (num(({ const Value t161204[] = {seed2_70054, Value(j_70057), Value(2.0)}; call(G.hash_29, undefined, t161204, uint32_t(3)); })) - 0.5)))), ({ Obj* t161205 = object(4); copyInto(t161205, ({ const Value t161206 = K_70050; ({ const Value t161207[] = {Value(({ double t161208 = (num(seed2_70054) * 7.0); (t161208 + j_70057); }))}; invoke(t161206, NM(323), SITE(105989), t161207, uint32_t(1)); }); })); t161205->put(NM(85), Value((less(({ const Value t161209[] = {seed2_70054, Value(j_70057), Value(3.0)}; call(G.hash_29, undefined, t161209, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t161205->put(NM(84), ({ Value t161212 = listed({TX(48), TX(46), TX(48), TX(847)}); element(t161212, double(i32(({ Value t161211 = ({ const Value t161210[] = {seed2_70054, Value(j_70057), Value(4.0)}; call(G.hash_29, undefined, t161210, uint32_t(3)); }); (num(t161211) * (truthy(get(o_70056, NM(735), SITE(105990))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t161205, o_70056); Value{t161205}; })}; invoke(t161201, NM(96), SITE(105991), t161202, uint32_t(3)); }); });
} }
return undefined;
}
// H5 91470
Value f11548(Value X_70223, Value K_70207, Value z_70212) { 
return ({ const Value t161636 = K_70207; ({ const Value t161637[] = {add(({ const Value t161638 = get(K_70207, NM(62), SITE(106239)); ({ const Value t161639[] = {X_70223, z_70212}; invoke(t161638, NM(6), SITE(106240), t161639, uint32_t(2)); }); }), Value(1.3)), z_70212}; invoke(t161636, NM(261), SITE(106241), t161637, uint32_t(2)); }); });
}
// S12 93782
Value w11781(const Call& c) { (void)c;     Value w_71776 = c[0]; Value d_71777 = c[1]; Value h4_71778 = c[2]; Value at11_71779 = c[3]; Value m3_71780 = restArgs(c, 4); 
return made(SHAPE(1637), {listed({w_71776, d_71777, h4_71778}), at11_71779, m3_71780});
}
// dry4 93965
Value w11791(const Call& c) { (void)c;     Value e_71789 = c[0]; 
return Value(less(get(get(e_71789, NM(91), SITE(108666)), NM(69), SITE(108667)), Value(0.15), 0));
}
// city3 93982
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value X_71818 = c[0]; Value z_71819 = c[1]; Value base9_71820 = c[2]; Value k_71821 = c[3]; Value sd_71822 = c[4]; 
return Value(({ double t166120 = (num(base9_71820) - 0.5); (t166120 + (less(z_71819, Value(9000.0), 1) ? (260.0 * num(({ const Value t166119[] = {sd_71822, add(k_71821, Value(100.0)), X_71818, Value((num(z_71819) * 0.3))}; call(G.ribs2_2832, undefined, t166119, uint32_t(4)); }))) : 0.0)); }));
}
// species 94293
Value w11821(const Call& c) { (void)c;     Value r_71912 = c[0]; 
return (less(r_71912, Value(0.36), 0) ? listed({TX(2187), Value(10.0), Value(18.0)}) : (less(r_71912, Value(0.56), 0) ? listed({TX(7776), Value(8.0), Value(13.0)}) : (less(r_71912, Value(0.74), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : (less(r_71912, Value(0.88), 0) ? listed({TX(2213), Value(3.0), Value(5.0)}) : listed({TX(7775), Value(6.0), Value(11.0)})))));
}
// function 96594
Value w12012(const Call& c) { (void)c;   const Value s2_72801 = c.fn->held_()[0];  Value q2_72805 = c[0]; 
return Value(((!truthy(get(q2_72805, NM(1348), SITE(109832))) && less(s2_72801, get(q2_72805, NM(81), SITE(109833)), 1)) && less(s2_72801, get(q2_72805, NM(82), SITE(109834)), 0)));
}
// function 96743
Value w12048(const Call& c) { (void)c;     Value f3_72980 = c[0]; 
return Value(((-num(get(f3_72980, NM(1628), SITE(110038)))) - 0.5));
}
// cross3 96995
Value f12117(Value p_73345, Value q2_73346) { 
return listed({Value(({ double t168552 = ({ Value t168550 = element(p_73345, 1.0); (num(t168550) * num(element(q2_73346, 2.0))); }); (t168552 - ({ Value t168551 = element(p_73345, 2.0); (num(t168551) * num(element(q2_73346, 1.0))); })); })), Value(({ double t168555 = ({ Value t168553 = element(p_73345, 2.0); (num(t168553) * num(element(q2_73346, 0.0))); }); (t168555 - ({ Value t168554 = element(p_73345, 0.0); (num(t168554) * num(element(q2_73346, 2.0))); })); })), Value(({ double t168558 = ({ Value t168556 = element(p_73345, 0.0); (num(t168556) * num(element(q2_73346, 1.0))); }); (t168558 - ({ Value t168557 = element(p_73345, 1.0); (num(t168557) * num(element(q2_73346, 0.0))); })); }))});
}
// function 97189
Value w12190(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0];  Value f3_73657 = c[0]; 
return Value((num(({ const Value t168889[] = {f3_73657}; call(o_73655, undefined, t168889, uint32_t(1)); })) - 0.8));
}
// o 100453
double f12459(Value q2_74848, Value side7_74846) { 
return (num(side7_74846) * num(add((less(side7_74846, Value(0.0), 0) ? get(q2_74848, NM(1628), SITE(112456)) : get(q2_74848, NM(1655), SITE(112457))), Value(0.25))));
}
// ring5 101142
Value w12569(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_75586 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_75584 = c.fn->held_()[1];  Value map_75591 = c[0]; Value a3_75592 = c[1]; Value b_75593 = c[2]; Value make6_75594 = c[3]; Value first3_75595 = c[4]; 
if (!truthy(first3_75595)) {
{
for (Walk t172535(map_75591); t172535.next();) { const Value t172536 = listOf(t172535.now()); Value k_75596 = element(t172536, 0.0); Value q2_75597 = element(t172536, 1.0);
if ((less(k_75596, Value((num(a3_75592) - 1.0)), 0) || less(k_75596, add(b_75593, Value(1.0)), 1))) {
{
(void)({ const Value t172537 = self; ({ const Value t172538[] = {q2_75597}; invoke(t172537, NM(445), SITE(113820), t172538, uint32_t(1)); }); });
(void)({ const Value t172539 = map_75591; ({ const Value t172540[] = {k_75596}; invoke(t172539, NM(471), SITE(113821), t172540, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_75598 = a3_75592;
for (; (less(k_75598, b_75593, 2) && less(n3_75586->v, most_75584, 0)); (k_75598 = Value((num(k_75598) + 1.0)))) {
{
Value q2_75599 = ({ const Value t172542 = map_75591; ({ const Value t172543[] = {k_75598}; invoke(t172542, NM(147), SITE(113822), t172543, uint32_t(1)); }); });
if ((!truthy(q2_75599) || ((std::fabs(({ Value t172544 = get(q2_75599, NM(300), SITE(113823)); (num(t172544) - num(get(self, NM(300), SITE(113824)))); })) > 0.2) && less(n3_75586->v, Value(1.0), 0)))) {
{
Value e2_75600 = ({ const Value t172545[] = {k_75598}; call(make6_75594, undefined, t172545, uint32_t(1)); });
(void)({ const Value t172546 = get(self, NM(300), SITE(113825)); set(e2_75600, NM(300), t172546, SITE(113826)); t172546; });
(void)({ const Value t172547 = k_75598; set(e2_75600, NM(107), t172547, SITE(113827)); t172547; });
if (truthy(q2_75599)) {
(void)({ const Value t172548 = self; ({ const Value t172549[] = {q2_75599}; invoke(t172548, NM(445), SITE(113828), t172549, uint32_t(1)); }); });
}
(void)({ const Value t172550 = map_75591; ({ const Value t172551[] = {k_75598, e2_75600}; invoke(t172550, NM(150), SITE(113829), t172551, uint32_t(2)); }); });
(n3_75586->v = Value((num(n3_75586->v) + 1.0)));
}
}
}
} }
return undefined;
}
// need3 102685
double f12648(double q2_75923, Value b2_75924, Value h4_75916, Value y02_75918) { 
double a3_75925 = (-9.0);
{ double i_75926 = 3.0;
for (; ({ double t173422 = i_75926; less(Value(t173422), lengthOf(get(h4_75916, NM(377), SITE(114660)), SITE(114661)), 0); }); (i_75926 = (i_75926 + 1.0))) {
(void)(a3_75925 = ({ double t173425 = a3_75925; Jmax(t173425, (num(({ double t173424 = (q2_75923 * num(add(Value((i_75926 * 0.05)), b2_75924))); add(Value(t173424), ({ Value t173423 = get(h4_75916, NM(377), SITE(114662)); element(t173423, i_75926); })); })) - num(y02_75918))); }));
} }
return a3_75925;
}
// wipe2 102835
Value w12674(const Call& c) { (void)c;     Value P14_76038 = c[0]; Value y_76039 = c[1]; Value l_76040 = c[2]; Value t173595 = c[3]; if (t173595.undef()) t173595 = Value(true); Value two6_76041 = t173595; 
(void)({ const Value t173596 = P14_76038; ({ const Value t173597[] = {glue({TX(2295), Value(((-num(l_76040)) * 0.1)), TX(25), y_76039, TX(2296), Value(((-num(l_76040)) * 0.96)), TX(25), add(y_76039, Value(4.0))}), Value(1.0), TX(1408), Value(0.9)}; invoke(t173596, NM(156), SITE(114709), t173597, uint32_t(4)); }); });
if (truthy(two6_76041)) {
(void)({ const Value t173598 = P14_76038; ({ const Value t173599[] = {glue({TX(2295), Value((num(l_76040) * 0.9)), TX(25), y_76039, TX(2296), Value((num(l_76040) * 0.12)), TX(25), add(y_76039, Value(4.4))}), Value(1.0), TX(1408), Value(0.9)}; invoke(t173598, NM(156), SITE(114710), t173599, uint32_t(4)); }); });
}
return undefined;
}
// put3 102940
Value w12678(const Call& c) { Globals& G = *now_; (void)c;     Value o_76061 = c[0]; 
return ({ const Value t173618 = global(NM(2), SITE(114714)); ({ const Value t173619[] = {G.KINDS7_3188, o_76061}; invoke(t173618, NM(400), SITE(114715), t173619, uint32_t(2)); }); });
}
// back 102998
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76065 = c[0]; 
(void)({ const Value t173642[] = {P14_76065, TX(8013)}; call(G.line5_3185, undefined, t173642, uint32_t(2)); });
(void)({ const Value t173643 = P14_76065; ({ const Value t173644[] = {({ const Value t173645[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3162, undefined, t173645, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173643, NM(154), SITE(114722), t173644, uint32_t(3)); }); });
(void)({ const Value t173646[] = {P14_76065, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8014), Value(true), Value(3.0)}; call(G.lam_5878, undefined, t173646, uint32_t(5)); });
(void)({ const Value t173647 = P14_76065; ({ const Value t173648[] = {TX(1405), ({ const Value t173649[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3162, undefined, t173649, uint32_t(5)); })}; invoke(t173647, NM(217), SITE(114723), t173648, uint32_t(2)); }); });
(void)({ const Value t173650 = P14_76065; ({ const Value t173651[] = {({ const Value t173652[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3162, undefined, t173652, uint32_t(5)); }), TX(2304)}; invoke(t173650, NM(154), SITE(114724), t173651, uint32_t(2)); }); });
return undefined;
}
// function 104046
Value w12756(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76250 = c.fn->held_()[0];   
return ({ const Value t174803 = P14_76250; ({ const Value t174804[] = {({ const Value t174805[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3162, undefined, t174805, uint32_t(4)); }), TX(1408), Value(0.34)}; invoke(t174803, NM(154), SITE(115050), t174804, uint32_t(3)); }); });
}
// face 105299
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76446 = c[0]; 
(void)({ const Value t175979 = P14_76446; ({ const Value t175980[] = {({ const Value t175981[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3162, undefined, t175981, uint32_t(4)); }), TX(1408), Value(0.12)}; invoke(t175979, NM(154), SITE(115372), t175980, uint32_t(3)); }); });
return undefined;
}
// function 107414
Value w13012(const Call& c) { (void)c;   const Value P14_76870 = c.fn->held_()[0];   
return f4074(P14_76870, 48.0, 60.0, 82.0);
}
// bonnet 111981
Value w13221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77989 = c[0]; 
Value s2_77990 = ({ const Value t187568[] = {TX(10033)}; call(G.half2_3316, undefined, t187568, uint32_t(1)); });
(void)({ const Value t187569 = P14_77989; ({ const Value t187570[] = {s2_77990, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t187569, NM(154), SITE(119247), t187570, uint32_t(3)); }); });
(void)({ const Value t187571 = P14_77989; ({ const Value t187572[] = {({ const Value t187573[] = {TX(10034)}; call(G.arch_3317, undefined, t187573, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.75)}; invoke(t187571, NM(156), SITE(119248), t187572, uint32_t(4)); }); });
(void)({ const Value t187574 = P14_77989; ({ const Value t187575[] = {({ const Value t187576[] = {TX(10035)}; call(G.run4_3319, undefined, t187576, uint32_t(1)); }), Value(0.5), TX(1551), Value(0.3)}; invoke(t187574, NM(156), SITE(119249), t187575, uint32_t(4)); }); });
Value n3_77991 = ({ const Value t187577[] = {TX(10036)}; call(G.half2_3316, undefined, t187577, uint32_t(1)); });
(void)({ const Value t187578 = P14_77989; ({ const Value t187579[] = {n3_77991, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t187578, NM(154), SITE(119250), t187579, uint32_t(2)); }); });
(void)({ const Value t187580 = P14_77989; ({ const Value t187581[] = {n3_77991, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t187580, NM(192), SITE(119251), t187581, uint32_t(4)); }); });
return undefined;
}
// wood2 115707
Value w13384(const Call& c) { (void)c;     Value P14_78921 = c[0]; Value d_78922 = c[1]; Value x02_78923 = c[2]; Value x12_78924 = c[3]; Value y02_78925 = c[4]; Value y12_78926 = c[5]; 
(void)({ const Value t193938 = P14_78921; ({ const Value t193939[] = {d_78922, y02_78925, y12_78926, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t193938, NM(192), SITE(121714), t193939, uint32_t(4)); }); });
Value c2_78927 = get(P14_78921, NM(99), SITE(121715));
(void)({ const Value t193940 = c2_78927; invoke(t193940, NM(54), SITE(121716), nullptr, uint32_t(0)); });
(void)({ const Value t193941 = c2_78927; ({ const Value t193942[] = {({ const Value t193943[] = {d_78922}; construct(global(NM(342), SITE(121717)), t193943, uint32_t(1)); })}; invoke(t193941, NM(254), SITE(121718), t193942, uint32_t(1)); }); });
{ Value y_78928 = add(y02_78925, Value(0.5)); double i_78929 = 0.0;
for (; less(y_78928, y12_78926, 0); (void)(y_78928 = add(y_78928, Value(0.72))), (i_78929 = (i_78929 + 1.0))) {
(void)({ const Value t193945 = P14_78921; ({ const Value t193946[] = {glue({TX(2295), x02_78923, TX(25), y_78928, TX(2312), add(x02_78923, Value(((num(x12_78924) - num(x02_78923)) * 0.3))), TX(25), ({ Value t193947 = y_78928; add(t193947, Value((std::sin((i_78929 * 1.7)) * 0.7))); }), TX(183), add(x02_78923, Value(((num(x12_78924) - num(x02_78923)) * 0.7))), TX(25), Value(({ Value t193948 = y_78928; (num(t193948) - (std::cos((i_78929 * 2.3)) * 0.7)); })), TX(183), x12_78924, TX(25), ({ Value t193949 = y_78928; add(t193949, Value((std::sin(i_78929) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_78929, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t193945, NM(156), SITE(121719), t193946, uint32_t(4)); }); });
} }
(void)({ const Value t193950 = c2_78927; invoke(t193950, NM(61), SITE(121720), nullptr, uint32_t(0)); });
return undefined;
}
// flick2 118630
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79676 = c[0]; Value x_79677 = c[1]; Value y_79678 = c[2]; 
(void)({ const Value t199385 = P14_79676; ({ const Value t199386[] = {({ const Value t199387[] = {x_79677, y_79678, Value(1.3)}; call(G.ov2_3320, undefined, t199387, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199385, NM(154), SITE(123701), t199386, uint32_t(2)); }); });
(void)({ const Value t199388 = P14_79676; ({ const Value t199389[] = {({ const Value t199390[] = {x_79677, y_79678, Value(0.8)}; call(G.ov2_3320, undefined, t199390, uint32_t(3)); }), TX(1408)}; invoke(t199388, NM(154), SITE(123702), t199389, uint32_t(2)); }); });
(void)({ const Value t199391 = P14_79676; ({ const Value t199392[] = {glue({TX(2295), x_79677, TX(25), y_79678, TX(12363)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t199391, NM(156), SITE(123703), t199392, uint32_t(4)); }); });
return undefined;
}
// wing 119269
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79850 = c[0]; Value x02_79851 = c[1]; Value x12_79852 = c[2]; Value y02_79853 = c[3]; Value y12_79854 = c[4]; Value h4_79855 = c[5]; Value s2_79856 = c[6]; Value t200498 = c[7]; if (t200498.undef()) t200498 = Value(object()); Value o_79857 = t200498; 
return ({ const Value t200499[] = {P14_79850, x02_79851, x12_79852, y02_79853, y12_79854, h4_79855, s2_79856, ({ Obj* t200500 = object(2); t200500->put(NM(6), Value(1.0)); copyInto(t200500, o_79857); Value{t200500}; })}; call(G.swell_3480, undefined, t200499, uint32_t(8)); });
}
// pale 119282
Value w13512(const Call& c) { (void)c;     Value P14_79877 = c[0]; 
return Value(less(({ Value t200549 = ({ Value t200548 = element(get(get(P14_79877, NM(107), SITE(124124)), NM(31), SITE(124125)), 0.0); add(t200548, element(get(get(P14_79877, NM(107), SITE(124126)), NM(31), SITE(124127)), 1.0)); }); add(t200549, element(get(get(P14_79877, NM(107), SITE(124128)), NM(31), SITE(124129)), 2.0)); }), Value(540.0), 1));
}
// function 122027
Value w13792(const Call& c) { (void)c;     Value v_81417 = c[0]; 
return Value((num(v_81417) / 255.0));
}
// function 122671
Value w13852(const Call& c) { (void)c;     Value a2_81802 = c[0]; Value b_81803 = c[1]; 
return Value(({ Value t205811 = element(a2_81802, 0.0); (num(t205811) - num(element(b_81803, 0.0))); }));
}
// box 123855
Value w13991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_82527 = c[0]; Value h0_82528 = c[1]; Value b1_82529 = c[2]; Value h1_82530 = c[3]; Value t207221 = c[4]; if (t207221.undef()) t207221 = Value(1.0); Value r_82531 = t207221; 
double x_82532 = Jmin(num(r_82531), ((num(b1_82529) - num(b0_82527)) / 2.01)); double y_82533 = Jmin(num(r_82531), ((num(h1_82530) - num(h0_82528)) / 2.01));
return ({ const Value t207222 = listed({listed({add(b0_82527, Value(x_82532)), h0_82528}), listed({Value((num(b1_82529) - x_82532)), h0_82528}), listed({b1_82529, add(h0_82528, Value(y_82533))}), listed({b1_82529, Value((num(h1_82530) - y_82533))}), listed({Value((num(b1_82529) - x_82532)), h1_82530}), listed({add(b0_82527, Value(x_82532)), h1_82530}), listed({b0_82527, Value((num(h1_82530) - y_82533))}), listed({b0_82527, add(h0_82528, Value(y_82533))})}); ({ const Value t207223[] = {Value(function(w13992, "", 2, {}, 2))}; invoke(t207222, NM(41), SITE(129463), t207223, uint32_t(1)); }); });
}
// laptop 126057
Value w14217(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_3764;
}
// turbo 126075
Value w14235(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_3731;
}
// field 126133
Value w14243(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 126951
Value w14351(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_83564 = c.fn->held_()[0]; const Value r_83563 = c.fn->held_()[1];  Value __83565 = c[0]; Value i_83566 = c[1]; 
return listed({Value((std::cos(((num(i_83566) * num(G.TAU59_3772)) / num(n3_83564))) * num(r_83563))), Value((std::sin(((num(i_83566) * num(G.TAU59_3772)) / num(n3_83564))) * num(r_83563)))});
}
// thumb 127733
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value o_83882 = c[0]; Value u_83883 = c[1]; 
(void)({ const Value t211477[] = {o_83882, Value(G.STAND2_3829), Value((-1.0)), Value((-3.0)), TX(743), TX(1968)}; call(G.pose2_3845, undefined, t211477, uint32_t(6)); });
Value s2_83884 = ({ const Value t211478[] = {Value((num(u_83883) * 4.0))}; call(G.ease9_3812, undefined, t211478, uint32_t(1)); });
(void)({ const Value t211480 = ({ const Value t211479[] = {Value(0.05), Value(0.5), s2_83884}; call(G.mix13_3811, undefined, t211479, uint32_t(3)); }); put(o_83882, Value(11.0), t211480); t211480; });
(void)({ const Value t211482 = ({ const Value t211481[] = {Value((-0.62)), Value(0.04), s2_83884}; call(G.mix13_3811, undefined, t211481, uint32_t(3)); }); put(o_83882, Value(12.0), t211482); t211482; });
return undefined;
}
// seam 129669
Value w14552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_84662 = ({ const Value t214101 = get(self, NM(990), SITE(134099)); truthy(t214101) ? t214101 : G.FILL2_3808; }); double l_84663 = (equal(element(c2_84662, 0.0), TX(1325)) ? (({ double t214112 = ({ double t214108 = (num(({ const Value t214102[] = {({ const Value t214103 = c2_84662; ({ const Value t214104[] = {Value(1.0), Value(3.0)}; invoke(t214103, NM(187), SITE(134101), t214104, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134100)), undefined, t214102, uint32_t(2)); })) * 0.3); (t214108 + (num(({ const Value t214105[] = {({ const Value t214106 = c2_84662; ({ const Value t214107[] = {Value(3.0), Value(5.0)}; invoke(t214106, NM(187), SITE(134103), t214107, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134102)), undefined, t214105, uint32_t(2)); })) * 0.59)); }); (t214112 + (num(({ const Value t214109[] = {({ const Value t214110 = c2_84662; ({ const Value t214111[] = {Value(5.0), Value(7.0)}; invoke(t214110, NM(187), SITE(134105), t214111, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134104)), undefined, t214109, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_84663 < 0.15) ? TX(13257) : TX(2519));
}
// function 130703
Value w14626(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_85322 = c.fn->held_()[0]; const double turn4_85327 = num(c.fn->held_()[1]); const double W6_85324 = num(c.fn->held_()[2]); const double H5_85325 = num(c.fn->held_()[3]); const double m3_85323 = num(c.fn->held_()[4]);  Value c2_85328 = c[0]; 
Value f3_85329 = get(a2_85322, NM(613), SITE(135530)); Value L2_85330 = get(a2_85322, NM(351), SITE(135531)); Value hm_85331 = get(a2_85322, NM(1015), SITE(135532));
(void)({ const Value t215762 = add(f3_85329, Value(turn4_85327)); set(a2_85322, NM(613), t215762, SITE(135533)); t215762; });
(void)({ const Value t215763 = get(a2_85322, NM(799), SITE(135534)); set(a2_85322, NM(351), t215763, SITE(135535)); t215763; });
(void)({ const Value t215764 = G.people6_3871; ({ const Value t215765[] = {c2_85328, Value((W6_85324 / 2.0)), Value((H5_85325 - 10.0)), Value(m3_85323), a2_85322}; invoke(t215764, NM(1452), SITE(135536), t215765, uint32_t(5)); }); });
(void)({ const Value t215766 = f3_85329; set(a2_85322, NM(613), t215766, SITE(135537)); t215766; });
(void)({ const Value t215767 = L2_85330; set(a2_85322, NM(351), t215767, SITE(135538)); t215767; });
(void)({ const Value t215768 = hm_85331; set(a2_85322, NM(1015), t215768, SITE(135539)); t215768; });
return undefined;
}
// constructor 130856
Value w14634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_85341 = c[0]; 
(void)({ const Value t215783 = tour2_85341; set(self, NM(93), t215783, SITE(135546)); t215783; });
(void)({ const Value t215784 = null; set(self, NM(1353), t215784, SITE(135547)); t215784; });
(void)({ const double t215785 = 0.0; set(self, NM(107), Value(t215785), SITE(135548)); t215785; });
(void)({ const Value t215787 = ({ const Value t215786[] = {Value(2.0), Value(1.2)}; construct(G.Pace_121, t215786, uint32_t(2)); }); set(self, NM(455), t215787, SITE(135549)); t215787; });
(void)({ const double t215788 = 0.0; set(self, NM(1276), Value(t215788), SITE(135550)); t215788; });
(void)({ const double t215789 = 0.0; set(self, NM(1520), Value(t215789), SITE(135551)); t215789; });
(void)({ const Value t215790 = construct(G.Cab_3680, nullptr, uint32_t(0)); set(self, NM(3150), t215790, SITE(135552)); t215790; });
(void)({ const Value t215791 = construct(G.Glass2_3692, nullptr, uint32_t(0)); set(self, NM(228), t215791, SITE(135553)); t215791; });
(void)({ const double t215792 = 0.0; set(self, NM(354), Value(t215792), SITE(135554)); t215792; });
return self;
}
// now 131562
Value w14717(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216891 = ({ const Value t216889 = get(G.D7_3933, NM(83), SITE(136746)); ({ const Value t216890[] = {Value(function(w14718, "", 1, {}, 2))}; invoke(t216889, NM(326), SITE(136747), t216890, uint32_t(1)); }); }); truthy(t216891) ? t216891 : element(get(G.D7_3933, NM(83), SITE(136748)), 0.0); });
}
// move3 131777
Value f14744(double px3_85735, double ms_85736, Value at11_85721) { if (missing(ms_85736)) ms_85736 = 0.0; 
Value t_85737 = call(at11_85721, undefined, nullptr, uint32_t(0));
if (!truthy(t_85737)) {
return undefined;
}
for (Walk t217083(get(t_85737, NM(3304), SITE(136953))); t217083.next();) { Value c2_85738 = t217083.now();
{
(void)({ Value t217085 = get(c2_85738, NM(46), SITE(136954)); ({ const Value t217084 = (truthy(ms_85736) ? glue({TX(13334), Value(ms_85736), TX(13335)}) : TX(189)); set(t217085, NM(3305), t217084, SITE(136955)); t217084; }); });
(void)({ Value t217087 = get(c2_85738, NM(46), SITE(136956)); ({ const Value t217086 = (truthy(px3_85735) ? glue({TX(13336), Value(px3_85735), TX(13337)}) : TX(189)); set(t217087, NM(1462), t217086, SITE(136957)); t217086; }); });
}
}
return undefined;
}
// function 131961
Value w14772(const Call& c) { (void)c;   const Value done2_85801 = c.fn->held_()[0];  Value e_85803 = c[0]; 
if ((equal(get(e_85803, NM(167), SITE(137249)), TX(13436)) && !truthy(get(e_85803, NM(3321), SITE(137250))))) {
{
(void)({ const Value t217375 = e_85803; invoke(t217375, NM(2219), SITE(137251), nullptr, uint32_t(0)); });
(void)({ const Value t217376[] = {Value(true)}; call(done2_85801, undefined, t217376, uint32_t(1)); });
}
} else {
if (equal(get(e_85803, NM(167), SITE(137252)), TX(13437))) {
{
(void)({ const Value t217377 = e_85803; invoke(t217377, NM(3322), SITE(137253), nullptr, uint32_t(0)); });
(void)({ const Value t217378[] = {Value(false)}; call(done2_85801, undefined, t217378, uint32_t(1)); });
}
}
}
return undefined;
}
// quiet 132935
Value w14863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_86083 = c[0]; Value s2_86084 = c[1]; Value t218597 = c[2]; if (t218597.undef()) t218597 = Value(0.0); Value older_86085 = t218597; 
for (Walk t218598(({ Arr* t218599 = array(1); spread(t218599, get(self, NM(1323), SITE(138453))); Value{t218599}; })); t218598.next();) { Value v_86086 = t218598.now();
if (((less(get(v_86086, NM(3359), SITE(138454)), below2_86083, 2) && less(Value(({ Value t218600 = get(self, NM(93), SITE(138455)); (num(t218600) - num(get(v_86086, NM(127), SITE(138456)))); })), older_86085, 3)) && (!equal(get(v_86086, NM(1960), SITE(138457)), TX(13462)) || less(below2_86083, Value(2.0), 1)))) {
(void)({ const Value t218601 = self; ({ const Value t218602[] = {v_86086, s2_86084}; invoke(t218601, NM(881), SITE(138458), t218602, uint32_t(2)); }); });
}
}
(void)({ const Value t218605 = ({ const Value t218603 = get(self, NM(418), SITE(138459)); ({ const Value t218604[] = {Value(function(w14864, "", 1, {below2_86083}, 2))}; invoke(t218603, NM(4), SITE(138460), t218604, uint32_t(1)); }); }); set(self, NM(418), t218605, SITE(138461)); t218605; });
return undefined;
}
// function 133324
Value w14979(const Call& c) { Globals& G = *now_; (void)c;     Value e_86286 = c[0]; 
return Value(({ Value t219640 = ({ const Value t219637[] = {e_86286, TX(13508), TX(1760), TX(13512)}; call(G.at9_3975, undefined, t219637, uint32_t(4)); }); (num(t219640) * num(({ Value t219639 = ({ Value t219638 = get(e_86286, NM(292), SITE(139195)); add(t219638, Value((0.7 * num(get(e_86286, NM(3415), SITE(139196)))))); }); add(t219639, Value((0.06 * num(get(e_86286, NM(223), SITE(139197)))))); }))); }));
}
// function 133379
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value e_86336 = c[0]; 
return Value((({ Value t219975 = (equal(get(e_86336, NM(62), SITE(139357)), TX(10)) ? ({ const Value t219967 = e_86336; ({ const Value t219968[] = {TX(185), TX(97)}; invoke(t219967, NM(6), SITE(139354), t219968, uint32_t(2)); }); }) : (equal(get(e_86336, NM(62), SITE(139356)), TX(13528)) ? ({ const Value t219972 = ({ const Value t219969 = e_86336; ({ const Value t219970[] = {TX(185)}; invoke(t219969, NM(6), SITE(139355), t219970, uint32_t(1)); }); }); truthy(t219972) ? t219972 : ({ const Value t219971[] = {e_86336, TX(13520)}; call(G.at9_3975, undefined, t219971, uint32_t(2)); }); }) : ({ const Value t219973[] = {e_86336, TX(13510), TX(13527), TX(1896)}; call(G.at9_3975, undefined, t219973, uint32_t(4)); }))); (num(t219975) * num(({ const Value t219974[] = {e_86336, Value(1.8), Value(4.0)}; call(G.airy_3980, undefined, t219974, uint32_t(3)); }))); }) * 0.8));
}
// function 133393
Value w15042(const Call& c) { Globals& G = *now_; (void)c;     Value e_86349 = c[0]; 
return Value(({ double t220104 = (({ double t220103 = ({ double t220100 = ({ double t220097 = ({ double t220095 = ({ double t220091 = ({ Value t220090 = ({ Value t220088 = ({ const Value t220084 = e_86349; ({ const Value t220085[] = {Value(1500.0)}; invoke(t220084, NM(173), SITE(139395), t220085, uint32_t(1)); }); }); add(t220088, Value((0.5 * num(({ const Value t220086 = e_86349; ({ const Value t220087[] = {TX(97)}; invoke(t220086, NM(6), SITE(139396), t220087, uint32_t(1)); }); }))))); }); (num(t220090) * (truthy(({ const Value t220089[] = {e_86349, TX(13500), TX(13494), TX(1912)}; call(G.at9_3975, undefined, t220089, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t220091 * (((less(get(e_86349, NM(1789), SITE(139397)), Value(0.0), 1) || equal(get(e_86349, NM(62), SITE(139398)), TX(11))) || equal(get(e_86349, NM(62), SITE(139399)), TX(10))) ? 1.0 : 0.0)); }); (t220095 * num(({ Value t220094 = ({ const Value t220092[] = {e_86349, Value(9.0), Value(12.0)}; call(G.hours_3976, undefined, t220092, uint32_t(3)); }); add(t220094, ({ const Value t220093[] = {e_86349, Value(14.0), Value(19.0)}; call(G.hours_3976, undefined, t220093, uint32_t(3)); })); }))); }); (t220097 * num(({ const Value t220096[] = {get(e_86349, NM(70), SITE(139400)), Value(10.0), Value(15.0)}; call(G.up3_3973, undefined, t220096, uint32_t(3)); }))); }); (t220100 * num((equal(get(e_86349, NM(62), SITE(139402)), TX(10)) ? Value(1.0) : ({ const Value t220098 = e_86349; ({ const Value t220099[] = {Value(98.0), Value(290.0)}; invoke(t220098, NM(368), SITE(139401), t220099, uint32_t(2)); }); })))); }); (t220103 * num(({ const Value t220101 = e_86349; ({ const Value t220102[] = {Value(3.0), Value(10.0)}; invoke(t220101, NM(350), SITE(139403), t220102, uint32_t(2)); }); }))); }) * 0.4); (t220104 * double(less(get(e_86349, NM(155), SITE(139404)), Value(1500.0), 0))); }));
}
// function 133406
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value e_86362 = c[0]; 
return Value(({ double t220219 = ({ Value t220218 = (equal(get(e_86362, NM(62), SITE(139453)), TX(57)) ? ({ const Value t220210[] = {e_86362, TX(13511), TX(7219), TX(13515)}; call(G.at9_3975, undefined, t220210, uint32_t(4)); }) : (equal(get(e_86362, NM(62), SITE(139452)), TX(634)) ? Value(({ Value t220215 = ({ const Value t220211 = e_86362; ({ const Value t220212[] = {TX(13171)}; invoke(t220211, NM(6), SITE(139450), t220212, uint32_t(1)); }); }); (num(t220215) * num(({ const Value t220213 = e_86362; ({ const Value t220214[] = {Value(100.0), Value(300.0)}; invoke(t220213, NM(368), SITE(139451), t220214, uint32_t(2)); }); }))); })) : ({ const Value t220216[] = {e_86362, TX(1766), TX(7657), TX(6206)}; call(G.at9_3975, undefined, t220216, uint32_t(4)); }))); (num(t220218) * num(({ const Value t220217[] = {e_86362, Value(7.0), Value(17.5)}; call(G.hours_3976, undefined, t220217, uint32_t(3)); }))); }); (t220219 * (equal(get(e_86362, NM(1789), SITE(139454)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 133558
Value w15147(const Call& c) { (void)c;     Value e_86462 = c[0]; 
return Value((({ double t220673 = ({ Value t220670 = get(e_86462, NM(1582), SITE(139670)); (num(t220670) * num(({ Value t220669 = ({ Value t220668 = get(e_86462, NM(292), SITE(139671)); add(t220668, get(e_86462, NM(3415), SITE(139672))); }); add(t220669, Value((0.3 * num(get(e_86462, NM(223), SITE(139673)))))); }))); }); (t220673 * num(({ const Value t220671 = e_86462; ({ const Value t220672[] = {Value(120.0), Value(190.0)}; invoke(t220671, NM(368), SITE(139674), t220672, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133580
Value w15168(const Call& c) { (void)c;     Value e_86483 = c[0]; 
return Value((({ double t220842 = ({ Value t220839 = ({ const Value t220835 = e_86483; ({ const Value t220836[] = {TX(1617)}; invoke(t220835, NM(6), SITE(139766), t220836, uint32_t(1)); }); }); (num(t220839) * num(({ const Value t220837 = e_86483; ({ const Value t220838[] = {Value((-2.0)), Value(4.0)}; invoke(t220837, NM(350), SITE(139767), t220838, uint32_t(2)); }); }))); }); (t220842 * num(add(Value(0.35), ({ const Value t220840 = e_86483; ({ const Value t220841[] = {Value(60.0), Value(215.0)}; invoke(t220840, NM(368), SITE(139768), t220841, uint32_t(2)); }); })))); }) * 1.7));
}
// level2 135393
Value w15463(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_87373 = num(c.fn->held_()[0]);  Value spl_87381 = c[0]; 
return Value(({ Value t224486 = ({ const Value t224485[] = {Value(((((-18.0) + (0.7 * (num(spl_87381) - 45.0))) + 8.0) + ear_87373))}; call(G.db2_4008, undefined, t224485, uint32_t(1)); }); (num(t224486) * num(get(self, NM(816), SITE(142976)))); }));
}
// newPrice 139830
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89048 = c[0]; Value i_89049 = c[1]; 
return ({ const Value t229313[] = {Value((num(({ Value t229316 = ({ Value t229315 = get(element(G.CARS3_4143, i_89049), NM(1878), SITE(147681)); add(t229315, Value((0.14 * num(({ Value t229314 = get(element(G.CARS3_4143, i_89049), NM(1805), SITE(147682)); add(t229314, get(element(G.CARS3_4143, i_89049), NM(204), SITE(147683))); }))))); }); add(t229316, Value((0.2 * num(get(element(G.CARS3_4143, i_89049), NM(1879), SITE(147684)))))); })) * 1.28))}; call(G.round52_4133, undefined, t229313, uint32_t(1)); });
}
// useHorns2 139968
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89110 = c[0]; 
Value l_89111 = ({ const Value t229413 = ({ const Value t229412 = ({ Value t229410; t229410 = ({ const Value t229411 = f3_89110; if (t229411.none()) goto L229409; get(t229411, NM(3596), SITE(147765)); }); L229409: t229410; }); truthy(t229412) ? t229412 : Value(array()); }); ({ const Value t229414[] = {Value(function(w15912, "", 1, {}, 2))}; invoke(t229413, NM(4), SITE(147766), t229414, uint32_t(1)); }); });
if (truthy(lengthOf(l_89111, SITE(147767)))) {
(void)(G.HORNS2_4235 = l_89111);
}
(void)(G.BUILT_4236 = ({ const Value t229418 = ({ Value t229416; t229416 = ({ const Value t229417 = f3_89110; if (t229417.none()) goto L229415; get(t229417, NM(1363), SITE(147768)); }); L229415: t229416; }); truthy(t229418) ? t229418 : Value(object()); }));
return undefined;
}
// hornOf 139974
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89115 = c[0]; 
return (truthy(({ const Value t229424 = car3_89115; !truthy(t229424) ? t229424 : ({ const Value t229423[] = {get(car3_89115, NM(753), SITE(147774))}; call(G.hornAt_4238, undefined, t229423, uint32_t(1)); }); })) ? get(car3_89115, NM(753), SITE(147773)) : Value(0.0));
}
// show 140315
Value w15951(const Call& c) { (void)c;     Value s2_89173 = c[0]; Value t229571 = c[1]; if (t229571.undef()) t229571 = Value(4.0); Value n3_89174 = t229571; 
return made(SHAPE(2234), {TX(2934), n3_89174, glue({TX(13818), n3_89174, TX(13819)}), Value(true)});
}
// function 140376
Value w15964(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89195 = c[0]; 
return Value((less(get(get(c2_89195, NM(1824), SITE(147905)), NM(37), SITE(147906)), Value(40.0), 1) && equal(get(({ Value t229608 = G.CARS3_4143; element(t229608, get(c2_89195, NM(78), SITE(147907))); }), NM(9), SITE(147908)), TX(2311))));
}
// function 140393
Value w16013(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89220 = c.fn->held_()[0];  Value c2_89221 = c[0]; 
return ({ const Value t229650 = ({ const Value t229649 = ({ const Value t229647[] = {s2_89220, c2_89221}; call(G.fit_4281, undefined, t229647, uint32_t(2)); }); !truthy(t229649) ? t229649 : Value(equal(get(({ Value t229648 = G.CARS3_4143; element(t229648, get(c2_89221, NM(78), SITE(147943))); }), NM(9), SITE(147944)), TX(2311))); }); !truthy(t229650) ? t229650 : Value(less(get(get(c2_89221, NM(1824), SITE(147945)), NM(37), SITE(147946)), Value(20.0), 1)); });
}
// ok 140394
Value w16016(const Call& c) { (void)c;     Value s2_89222 = c[0]; 
return ({ const bool t229651 = (!truthy(get(get(s2_89222, NM(1815), SITE(147947)), NM(1945), SITE(147948))) && !truthy(get(get(s2_89222, NM(1815), SITE(147949)), NM(945), SITE(147950)))); !t229651 ? Value(t229651) : lengthOf(get(s2_89222, NM(1363), SITE(147951)), SITE(147952)); });
}
// week 140526
Value w16044(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89250 = c[0]; 
(void)({ const Value t229698[] = {s2_89250}; call(G.free2_4290, undefined, t229698, uint32_t(1)); });
Value l_89251 = f4452(s2_89250);
for (Walk t229699(get(l_89251, NM(1957), SITE(147988))); t229699.next();) { Value id_89252 = t229699.now();
(void)({ const Value t229700 = G.A2_4293; ({ const Value t229701[] = {s2_89250, id_89252}; invoke(t229700, NM(1869), SITE(147989), t229701, uint32_t(2)); }); });
}
{ double k_89253 = 0.0;
for (; ({ double t229703 = k_89253; less(Value(t229703), get(l_89251, NM(1887), SITE(147990)), 0); }); (k_89253 = (k_89253 + 1.0))) {
(void)({ const Value t229704 = G.A2_4293; ({ const Value t229705[] = {s2_89250}; invoke(t229704, NM(200), SITE(147991), t229705, uint32_t(1)); }); });
} }
(void)f4536(s2_89250);
return undefined;
}
// function 140547
Value w16051(const Call& c) { Globals& G = *now_; (void)c;     Value x_89264 = c[0]; 
return Value(equal(get(({ Value t229738 = G.FAULTS_4159; element(t229738, get(x_89264, NM(154), SITE(148019))); }), NM(1640), SITE(148020)), TX(2058)));
}
// function 140565
Value w16056(const Call& c) { (void)c;   const Value id_89276 = c.fn->held_()[0];  Value x_89284 = c[0]; 
return Value(({ Value t229808 = get(x_89284, NM(1), SITE(148074)); equal(t229808, Value(num(id_89276))); }));
}
// next 141254
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89504 = c[0]; 
Value e_89505 = get(s2_89504, NM(1899), SITE(148813));
(void)({ const Value t230801[] = {Value(equal(({ Value t230803; t230803 = ({ const Value t230804 = e_89505; if (t230804.none()) goto L230802; get(t230804, NM(1681), SITE(148814)); }); L230802: t230803; }), TX(3078))), TX(13911)}; call(G.need2_4289, undefined, t230801, uint32_t(2)); });
(void)f4490(s2_89504);
return undefined;
}
// guestFor 141368
Value w16150(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89543 = c[0]; 
Value l_89544 = ({ Arr* t230863 = array(4); t230863->push(Value(23.0)); t230863->push(Value(5.0)); t230863->push(Value(8.0)); spread(t230863, ({ const Value t230867 = ({ Arr* t230864 = array(2); spread(t230864, ({ const Value t230865 = G.GROUPC_4307; ({ const Value t230866[] = {Value(1.0)}; invoke(t230865, NM(187), SITE(148874), t230866, uint32_t(1)); }); })); t230864->push(Value(44.0)); Value{t230864}; }); ({ const Value t230868[] = {Value(function(w16151, "", 1, {}, 2))}; invoke(t230867, NM(4), SITE(148875), t230868, uint32_t(1)); }); })); Value{t230863}; });
return ({ const Value t230872 = element(l_89544, double(i32(({ Value t230871 = ({ Value t230870 = ({ Value t230869 = get(s2_89543, NM(72), SITE(148876)); add(t230869, Value((num(get(s2_89543, NM(368), SITE(148877))) * 2.0))); }); add(t230870, Value((less(get(s2_89543, NM(1789), SITE(148878)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t230871), num(lengthOf(l_89544, SITE(148879)))); })) | i32(0.0))); !t230872.none() ? t230872 : Value(23.0); });
}
// function 142330
Value w16199(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89630 = c.fn->held_()[0]; const Value refs_89634 = c.fn->held_()[1];  Value x_89651 = c[0]; 
return ({ const Value t231139[] = {get(get(x_89651, NM(524), SITE(149204)), NM(18), SITE(149205)), listed({TX(3369), get(x_89651, NM(107), SITE(149206))}), made(SHAPE(2255), {({ const Value t231141 = glue({get(get(x_89651, NM(524), SITE(149207)), NM(60), SITE(149208)), TX(183), ({ const Value t231140[] = {get(x_89651, NM(524), SITE(149209)), s2_89630}; call(G.paid_4346, undefined, t231140, uint32_t(2)); })}); invoke(t231141, NM(1025), SITE(149210), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t231142 = global(NM(39), SITE(149211)); ({ Arr* t231143 = array(1); spread(t231143, ({ Arr* t231144 = array(2); spread(t231144, ({ const Value t231149 = ({ const Value t231147 = ({ const Value t231145 = refs_89634; ({ const Value t231146[] = {Value(function(w16200, "", 1, {s2_89630, x_89651}, 2))}; invoke(t231145, NM(41), SITE(149212), t231146, uint32_t(1)); }); }); ({ const Value t231148[] = {Value(function(w16201, "", 1, {}, 2))}; invoke(t231147, NM(4), SITE(149213), t231148, uint32_t(1)); }); }); ({ const Value t231150[] = {Value(function(w16202, "", 1, {}, 2))}; invoke(t231149, NM(41), SITE(149214), t231150, uint32_t(1)); }); })); t231144->push(Value((truthy(get(get(x_89651, NM(524), SITE(149215)), NM(878), SITE(149216))) ? 0.0 : 1000000000.0))); Value{t231144}; })); const Value t231143r = invoke(t231142, NM(251), SITE(149217), t231143->a, uint32_t(t231143->n)); keep(t231143); t231143r; }); })), 1000000000.0))})}; call(G.go_4342, undefined, t231139, uint32_t(3)); });
}
// HIGH 142827
Value w16380(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH4_4371);
}
// backs2 143973
Value w16495(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90325 = c[0]; Value b_90326 = c[1]; 
Value l_90327 = Value(array());
{ Value q2_90328 = a2_90325;
for (; less(add(q2_90328, Value(0.3)), b_90326, 2); (void)(q2_90328 = ({ Value t233382 = q2_90328; add(t233382, Value(G.TICK2_4398)); }))) {
(void)({ const Value t233384 = l_90327; ({ const Value t233385[] = {q2_90328}; invoke(t233384, NM(5), SITE(151675), t233385, uint32_t(1)); }); });
} }
return l_90327;
}
// highFor 144178
Value w16556(const Call& c) { (void)c;     Value G14_90396 = c[0]; Value t233477 = c[1]; if (t233477.undef()) t233477 = get(G14_90396, NM(176), SITE(151749)); Value H5_90397 = t233477; 
return Value(Jmax(0.42, ({ Value t233478 = add(H5_90397, Value(0.27)); (num(t233478) - num(get(G14_90396, NM(503), SITE(151750)))); })));
}
// hazyAt 147608
Value w17051(const Call& c) { Globals& G = *now_; (void)c;     Value x_91582 = c[0]; Value V3_91583 = c[1]; Value G14_91584 = c[2]; Value i_91585 = c[3]; Value t_91586 = c[4]; Value dx_91587 = c[5]; Value col_91588 = c[6]; Value a2_91589 = c[7]; 
return ({ const Value t236779[] = {x_91582, ({ Obj* t236780 = object(2); copyInto(t236780, V3_91583); t236780->put(NM(76), Value(function(w17052, "X", 1, {V3_91583, dx_91587}, 2))); Value{t236780}; }), G14_91584, i_91585, t_91586, Value(6.0), col_91588, a2_91589}; call(G.hazy_4580, undefined, t236779, uint32_t(8)); });
}
// function 148491
Value w17087(const Call& c) { Globals& G = *now_; (void)c;     const Value t236935 = listOf(c[0]); Value t_91703 = element(t236935, 0.0); Value k_91704 = element(t236935, 1.0); Value dB_91705 = element(t236935, 2.0); Value at11_91706 = element(t236935, 3.0); Value to_91707 = element(t236935, 4.0); 
return listed({Value(Jmax(0.0, (num(t_91703) - G.HALF7_4637))), k_91704, dB_91705, at11_91706, ({ const Value t236936 = to_91707; !truthy(t236936) ? t236936 : Value((num(to_91707) - G.HALF7_4637)); })});
}
// mix 148492
Value w17091(const Call& c) { (void)c;     Value c2_91711 = c[0]; 
return f5215(({ Obj* t236940 = object(2); copyInto(t236940, c2_91711); t236940->put(NM(1313), TX(2232)); Value{t236940}; }));
}
// function 149126
Value w17193(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91988 = c.fn->held_()[0]; const Value t0_91986 = c.fn->held_()[1]; const bool shut3_91990 = truthy(c.fn->held_()[2]);  Value p2_91992 = c[0]; 
return ({ const Value t237630[] = {p2_91992, made(SHAPE(2407), {Value((less(t_91988, Value((num(t0_91986) - 0.5)), 1) && !shut3_91990)), Value((less(t_91988, add(t0_91986, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_3763, undefined, t237630, uint32_t(2)); });
}
// function 149692
Value w17282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92161 = c.fn->held_()[0];  Value k_92186 = c[0]; 
return ({ const Value t238180[] = {({ const Value t238181 = get(s2_92161, NM(3327), SITE(155144)); truthy(t238181) ? t238181 : Value(object()); }), k_92186}; call(G.takes_4685, undefined, t238180, uint32_t(2)); });
}
// engine 150656
Value w17443(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_92642 = c.fn->held_()[0]; const Value c2_92648 = c.fn->held_()[1];  Value on13_92658 = c[0]; 
return ({ Value t239934; t239934 = ({ const Value t239935 = get(self, NM(3283), SITE(156903)); const Value t239936 = get(t239935, NM(1859), SITE(156904)); if (t239936.none()) goto L239933; ({ const Value t239937[] = {(truthy(on13_92658) ? f4499(next3_92642, c2_92648) : null)}; call(t239936, t239935, t239937, uint32_t(1)); }); }); L239933: t239934; });
}
// spot4 150918
Value w17490(const Call& c) { (void)c;     Value P14_92790 = c[0]; 
return Value(({ Value t240239 = add(get(P14_92790, NM(97), SITE(157171)), Value(0.3)); Jmin(num(t240239), (num(get(P14_92790, NM(264), SITE(157172))) - 1.6)); }));
}
// look5 150919
Value w17491(const Call& c) { Globals& G = *now_; (void)c;     Value P14_92791 = c[0]; Value G14_92792 = c[1]; Value t240240 = c[2]; if (t240240.undef()) t240240 = Value(1.32); Value more7_92793 = t240240; 
Value a2_92794 = add(({ const Value t240241[] = {P14_92791}; call(G.spot4_4718, undefined, t240241, uint32_t(1)); }), more7_92793); double w_92795 = ((num(a2_92794) - num(get(G14_92792, NM(509), SITE(157173)))) + 0.35);
return listed({Value((num(add(get(G14_92792, NM(509), SITE(157174)), a2_92794)) / 2.0)), Value(1.15), ({ const Value t240242[] = {Value((({ Value t240243 = get(P14_92791, NM(264), SITE(157175)); (num(t240243) - num(get(P14_92791, NM(37), SITE(157176)))); }) / w_92795)), Value(1.0), Value(1.4)}; call(G.clamp42_4704, undefined, t240242, uint32_t(3)); })});
}
// away 150962
Value w17497(const Call& c) { Globals& G = *now_; (void)c;     Value G14_92806 = c[0]; Value t_92807 = c[1]; 
return Value((truthy(({ const Value t240249[] = {G14_92806}; call(G.pushed2_4723, undefined, t240249, uint32_t(1)); })) ? ({ double t240248 = ((-0.95) * num(({ const Value t240247[] = {Value(Jmin(1.0, (num(t_92807) / 1.2)))}; call(G.ease20_4706, undefined, t240247, uint32_t(1)); }))); (t240248 * Jmax(0.0, (num(t_92807) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_92807)), 2.0))));
}
// over17 150964
Value w17499(const Call& c) { (void)c;     Value p_92812 = c[0]; Value x_92813 = c[1]; Value y_92814 = c[2]; Value what_92815 = c[3]; 
return (equal(what_92815, TX(2782)) ? ({ const Value t240250 = p_92812; ({ const Value t240251[] = {x_92813, y_92814, Value(function(w17500, "", 1, {}, 2))}; invoke(t240250, NM(404), SITE(157190), t240251, uint32_t(3)); }); }) : ({ const Value t240252 = p_92812; ({ const Value t240253[] = {x_92813, y_92814, Value(function(w17502, "", 1, {}, 2))}; invoke(t240252, NM(404), SITE(157191), t240253, uint32_t(3)); }); }));
}
// at10 151243
Value w17529(const Call& c) { (void)c;     Value d_92890 = c[0]; Value o_92891 = c[1]; 
return ({ Obj* t240401 = object(6); t240401->put(NM(78), get(d_92890, NM(78), SITE(157277))); t240401->put(NM(990), get(d_92890, NM(990), SITE(157278))); t240401->put(NM(1789), get(d_92890, NM(1789), SITE(157279))); t240401->put(NM(1311), get(d_92890, NM(1311), SITE(157280))); t240401->put(NM(392), TX(2058)); copyInto(t240401, o_92891); Value{t240401}; });
}
// function 151395
Value w17560(const Call& c) { (void)c;   const Value q2_92942 = c.fn->held_()[0];  Value c2_92944 = c[0]; 
return Value(({ Value t240609 = get(c2_92944, NM(78), SITE(157455)); equal(t240609, get(q2_92942, NM(78), SITE(157456))); }));
}
// close 151412
Value w17564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(157496)))) {
return undefined;
}
(void)({ const bool t240655 = false; set(self, NM(171), Value(t240655), SITE(157497)); t240655; });
if (truthy(get(get(self, NM(484), SITE(157498)), NM(304), SITE(157499)))) {
(void)({ Value t240657; t240657 = ({ const Value t240658 = get(self, NM(3283), SITE(157500)); const Value t240659 = get(t240658, NM(1971), SITE(157501)); if (t240659.none()) goto L240656; call(t240659, t240658, nullptr, uint32_t(0)); }); L240656: t240657; });
}
(void)({ Value t240661; t240661 = ({ const Value t240662 = get(self, NM(870), SITE(157502)); if (t240662.none()) goto L240660; invoke(t240662, NM(3701), SITE(157503), nullptr, uint32_t(0)); }); L240660: t240661; });
if (truthy(get(self, NM(1997), SITE(157504)))) {
{
(void)({ const bool t240663 = false; set(self, NM(1997), Value(t240663), SITE(157505)); t240663; });
(void)({ Value t240665; t240665 = ({ const Value t240666 = get(self, NM(3283), SITE(157506)); const Value t240667 = get(t240666, NM(1859), SITE(157507)); if (t240667.none()) goto L240664; ({ const Value t240668[] = {null}; call(t240667, t240666, t240668, uint32_t(1)); }); }); L240664: t240665; });
}
}
(void)({ const Value t240669 = null; set(get(self, NM(484), SITE(157508)), NM(304), t240669, SITE(157509)); t240669; });
(void)({ const Value t240670 = null; set(get(self, NM(484), SITE(157510)), NM(1904), t240670, SITE(157511)); t240670; });
(void)({ const Value t240671 = get(get(self, NM(290), SITE(157512)), NM(43), SITE(157513)); ({ const Value t240672[] = {TX(4333)}; invoke(t240671, NM(2240), SITE(157514), t240672, uint32_t(1)); }); });
(void)({ const Value t240673 = get(self, NM(204), SITE(157515)); invoke(t240673, NM(2240), SITE(157516), nullptr, uint32_t(0)); });
Value d_92947 = get(self, NM(1290), SITE(157517));
(void)({ const Value t240674 = null; set(self, NM(1290), t240674, SITE(157518)); t240674; });
(void)({ Value t240676; t240676 = ({ const Value t240677 = d_92947; if (t240677.none()) goto L240675; call(t240677, undefined, nullptr, uint32_t(0)); }); L240675: t240676; });
return undefined;
}
// function 152206
Value w17672(const Call& c) { (void)c;     Value t_93424 = c[0]; Value n3_93425 = c[1]; 
return listed({listed({Value((num(t_93424) - 0.45)), TX(674), Value((-3.0)), Value((0.3 + (num(n3_93425) * 0.1))), Value(0.0)}), listed({t_93424, TX(1195), Value((-3.0)), Value((0.15 + (num(n3_93425) * 0.16))), Value(0.6)})});
}
// function 152382
Value w17697(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_93474 = c[0]; 
return Value(({ Value t242028 = get(q2_93474, NM(1), SITE(158345)); equal(t242028, get(self, NM(171), SITE(158346))); }));
}
// function 153134
Value w17788(const Call& c) { (void)c;     Value k_93968 = c[0]; 
return listed({k_93968, listed({TX(15513), TX(3412)})});
}
// wall 153315
Value w17811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94014 = c[0]; Value b_94015 = c[1]; Value d_94016 = c[2]; 
Value k_94017 = get(self, NM(107), SITE(159481));
(void)({ const Value t243348 = TX(15403); set(x_94014, NM(49), t243348, SITE(159482)); t243348; });
(void)({ const Value t243349 = x_94014; ({ const Value t243350[] = {Value(0.0), Value(0.0), get(b_94015, NM(51), SITE(159483)), get(b_94015, NM(338), SITE(159484))}; invoke(t243349, NM(235), SITE(159485), t243350, uint32_t(4)); }); });
{ double a2_94018 = 0.0;
for (; (a2_94018 < 1.0); (void)(a2_94018 = (a2_94018 + 0.06))) {
{
(void)({ const Value t243352 = TX(15515); set(x_94014, NM(49), t243352, SITE(159486)); t243352; });
(void)({ const Value t243353 = x_94014; ({ const Value t243354[] = {Value((a2_94018 * num(k_94017))), Value(0.0), Value((0.028 * num(k_94017))), get(b_94015, NM(338), SITE(159487))}; invoke(t243353, NM(235), SITE(159488), t243354, uint32_t(4)); }); });
}
} }
{ double i_94019 = 0.0;
for (; (i_94019 < 260.0); (i_94019 = (i_94019 + 1.0))) {
{
(void)({ const Value t243356 = (truthy(Jmod(i_94019, 2.0)) ? TX(15516) : TX(15517)); set(x_94014, NM(49), t243356, SITE(159489)); t243356; });
(void)({ const Value t243357 = x_94014; ({ const Value t243358[] = {Value(({ Value t243360 = ({ const Value t243359[] = {Value(1.0), Value(i_94019)}; call(G.hash_29, undefined, t243359, uint32_t(2)); }); (num(t243360) * num(get(b_94015, NM(51), SITE(159490)))); })), Value(({ Value t243362 = ({ const Value t243361[] = {Value(2.0), Value(i_94019)}; call(G.hash_29, undefined, t243361, uint32_t(2)); }); (num(t243362) * num(get(b_94015, NM(338), SITE(159491)))); })), Value(((2.0 + (4.0 * num(({ const Value t243363[] = {Value(3.0), Value(i_94019)}; call(G.hash_29, undefined, t243363, uint32_t(2)); })))) * num(d_94016))), Value((1.1 * num(d_94016)))}; invoke(t243357, NM(235), SITE(159492), t243358, uint32_t(4)); }); });
}
} }
return undefined;
}
// held 153581
Value w17850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94159 = c[0]; Value a2_94160 = c[1]; Value t243797 = c[2]; if (t243797.undef()) t243797 = Value(0.0); Value off3_94161 = t243797; 
if (!equal(Value(kindOf(get(a2_94160, NM(474), SITE(159808)))), TX(1581))) {
return undefined;
}
{ Box* i_94162 = box(Value(0.0));
for (bool t243798 = false;; t243798 = true) { if (t243798) { i_94162 = box(i_94162->v); (i_94162->v = Value((num(i_94162->v) + 1.0)));
 } if (!({ Value t243799 = i_94162->v; less(t243799, get(a2_94160, NM(474), SITE(159809)), 0); })) break;
(void)({ const Value t243800 = p_94159; ({ const Value t243801[] = {({ Value t243803 = add(get(a2_94160, NM(0), SITE(159810)), off3_94161); add(t243803, Value((({ Value t243802 = i_94162->v; (num(t243802) - ((num(get(a2_94160, NM(474), SITE(159811))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_94160, NM(33), SITE(159812)), Value(0.006)), Value(function(w17851, "", 1, {Value(reinterpret_cast<uint64_t>(i_94162), 0), self}, 2)), Value((({ Value t243804 = i_94162->v; (num(t243804) - ((num(get(a2_94160, NM(474), SITE(159813))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t243800, NM(404), SITE(159814), t243801, uint32_t(4)); }); });
} }
return undefined;
}
// function 154025
Value w17908(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94456 = c.fn->held_()[0];  Value p2_94457 = c[0]; 
return ({ const Value t244391[] = {p2_94457, made(SHAPE(787), {c2_94456})}; call(G.mug_3744, undefined, t244391, uint32_t(2)); });
}
// back 154444
Value w17968(const Call& c) { Globals& G = *now_; (void)c;     Value p_94656 = c[0]; Value w_94657 = c[1]; Value h4_94658 = c[2]; 
return ({ const Value t244961[] = {p_94656, w_94657, h4_94658, made(SHAPE(2505), {listed({listed({Value(2.0), Value(2.9)})})})}; call(G.fore_4910, undefined, t244961, uint32_t(4)); });
}
// function 155342
Value w18132(const Call& c) { Globals& G = *now_; (void)c;     Value __95076 = c[0]; Value n3_95077 = c[1]; 
return glue({TX(13785), ({ const Value t246129 = Value(({ double t246128 = num(n3_95077); (t246128 / num(element(get(get(G.U_107, NM(524), SITE(160946)), NM(2189), SITE(160947)), 0.0))); })); ({ const Value t246130[] = {Value(2.0)}; invoke(t246129, NM(145), SITE(160948), t246130, uint32_t(1)); }); }), TX(15884)});
}
// function 155519
Value w18157(const Call& c) { (void)c;   const double id_95108 = num(c.fn->held_()[0]);  Value l_95110 = c[0]; 
return Value(equal(get(l_95110, NM(1), SITE(161180)), Value(id_95108)));
}
// row 155784
Value w18202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95200 = c[0]; 
double n3_95201 = (num(({ const Value t246772 = get(self, NM(83), SITE(161656)); ({ const Value t246773[] = {c2_95200}; invoke(t246772, NM(5), SITE(161657), t246773, uint32_t(1)); }); })) - 1.0); Value sure3_95202 = ({ const Value t246777 = get(c2_95200, NM(890), SITE(161658)); !truthy(t246777) ? t246777 : Value(({ Value t246776 = get(self, NM(265), SITE(161659)); equal(t246776, ({ const Value t246774 = global(NM(2313), SITE(161660)); ({ const Value t246775[] = {get(c2_95200, NM(890), SITE(161661))}; invoke(t246774, NM(2314), SITE(161662), t246775, uint32_t(1)); }); })); })); }); Value t_95203 = ({ const Value t246779 = listed({({ const Value t246778[] = {c2_95200}; call(G.sum4_4934, undefined, t246778, uint32_t(1)); }), (truthy(get(c2_95200, NM(1849), SITE(161665))) ? glue({get(c2_95200, NM(1849), SITE(161663)), TX(2772), (less(get(c2_95200, NM(1849), SITE(161664)), Value(1.0), 1) ? TX(476) : TX(26))}) : TX(26))}); ({ const Value t246780[] = {global(NM(476), SITE(161666))}; invoke(t246779, NM(4), SITE(161667), t246780, uint32_t(1)); }); });
if (!looseEqual(get(c2_95200, NM(753), SITE(161668)), null)) {
return glue({TX(15934), ({ const Value t246781 = self; ({ const Value t246782[] = {({ Obj* t246783 = object(2); copyInto(t246783, c2_95200); t246783->put(NM(753), null); Value{t246783}; })}; invoke(t246781, NM(1345), SITE(161669), t246782, uint32_t(1)); }); }), TX(15935), get(c2_95200, NM(753), SITE(161670)), TX(15936)});
}
return glue({TX(15937), (truthy(sure3_95202) ? TX(15938) : TX(26)), TX(15939), Value(n3_95201), TX(13413), (truthy(get(c2_95200, NM(820), SITE(161671))) ? TX(13414) : TX(26)), TX(15940), (truthy(sure3_95202) ? TX(15941) : ({ const Value t246784[] = {get(c2_95200, NM(1844), SITE(161672))}; call(G.h3_4931, undefined, t246784, uint32_t(1)); })), TX(15392), (truthy(element(t_95203, 0.0)) ? ({ const Value t246785[] = {element(t_95203, 0.0)}; call(G.h3_4931, undefined, t246785, uint32_t(1)); }) : TX(26)), (truthy(element(t_95203, 1.0)) ? glue({TX(4383), element(t_95203, 1.0), TX(15942)}) : TX(26)), (truthy(get(c2_95200, NM(479), SITE(161673))) ? TX(15943) : TX(26)), TX(15393), (truthy(({ const Value t246788 = get(c2_95200, NM(820), SITE(161676)); truthy(t246788) ? t246788 : get(c2_95200, NM(451), SITE(161677)); })) ? glue({TX(15913), ({ const Value t246786[] = {({ const Value t246787 = get(c2_95200, NM(820), SITE(161674)); truthy(t246787) ? t246787 : get(c2_95200, NM(451), SITE(161675)); })}; call(G.h3_4931, undefined, t246786, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396)});
}
// function 156782
Value w18371(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247952[] = {Value(true)}; call(G.horn2_5028, undefined, t247952, uint32_t(1)); });
}
// lampStep 156803
Value w18377(const Call& c) { Globals& G = *now_; (void)c;     Value t_95504 = c[0]; Value dark4_95505 = c[1]; 
bool p_95506 = less(get(t_95504, NM(1366), SITE(162807)), Value(0.0), 1);
(void)({ Value t247967 = G.lamps2_5029; ({ const bool t247966 = !!truthy(dark4_95505); set(t247967, NM(179), Value(t247966), SITE(162808)); t247966; }); });
if (!p_95506) {
{
(void)({ const bool t247968 = true; set(G.lamps2_5029, NM(1337), Value(t247968), SITE(162809)); t247968; });
(void)call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t247971 = G.lamps2_5029; ({ const double t247970 = (truthy(({ const bool t247969 = p_95506; !t247969 ? Value(t247969) : (truthy(get(G.lamps2_5029, NM(1337), SITE(162811))) ? dark4_95505 : get(G.lamps2_5029, NM(2169), SITE(162810))); })) ? 1.0 : 0.0); set(t247971, NM(423), Value(t247970), SITE(162812)); t247970; }); });
(void)({ Value t247973 = G.lamps2_5029; ({ const double t247972 = (p_95506 ? Jmax((less(get(t_95504, NM(510), SITE(162814)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_95504, NM(510), SITE(162813))))) : 0.0), 0.0) : 0.0); set(t247973, NM(510), Value(t247972), SITE(162815)); t247972; }); });
(void)({ Value t247975 = G.LAMP5_5034; ({ const bool t247974 = (!!truthy(get(get(G.S36_4966, NM(898), SITE(162816)), NM(895), SITE(162817))) && !truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))); set(t247975, NM(919), Value(t247974), SITE(162818)); t247974; }); });
Value b_95507 = G.LIGHTS2_5035;
if (({ Value t247978 = ({ const Value t247976 = get(b_95507, NM(43), SITE(162819)); ({ const Value t247977[] = {TX(2241)}; invoke(t247976, NM(2207), SITE(162820), t247977, uint32_t(1)); }); }); !equal(t247978, Value(less(get(G.lamps2_5029, NM(423), SITE(162821)), Value(0.0), 1))); })) {
{
(void)({ const Value t247979 = get(b_95507, NM(43), SITE(162822)); ({ const Value t247980[] = {TX(2241), Value(less(get(G.lamps2_5029, NM(423), SITE(162823)), Value(0.0), 1))}; invoke(t247979, NM(44), SITE(162824), t247980, uint32_t(2)); }); });
(void)({ const Value t247981 = b_95507; ({ const Value t247982[] = {TX(4452), Value(less(get(G.lamps2_5029, NM(423), SITE(162825)), Value(0.0), 1))}; invoke(t247981, NM(2217), SITE(162826), t247982, uint32_t(2)); }); });
}
}
return undefined;
}
// function 157933
Value w18627(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5012, undefined, nullptr, uint32_t(0));
}
// state 158572
Value w18677(const Call& c) { Globals& G = *now_; (void)c;      
Value w_95788 = (equal(get(G.S36_4966, NM(988), SITE(164073)), TX(15)) ? get(G.strip3_4958, NM(90), SITE(164071)) : get(G.tour_5129, NM(90), SITE(164072))); Value x_95789 = get(G.tour_5129, NM(2107), SITE(164074));
return made(SHAPE(2571), {get(G.S36_4966, NM(288), SITE(164075)), (equal(get(G.S36_4966, NM(988), SITE(164081)), TX(2607)) ? (truthy(({ const Value t249311 = get(G.tour_5129, NM(2236), SITE(164076)); !truthy(t249311) ? t249311 : ({ Value t249309; t249309 = ({ const Value t249310 = get(G.tour_5129, NM(1441), SITE(164077)); if (t249310.none()) goto L249308; get(t249310, NM(2264), SITE(164078)); }); L249308: t249309; }); })) ? TX(16654) : TX(16655)) : (truthy(({ Value t249313; t249313 = ({ const Value t249314 = get(G.strip3_4958, NM(1441), SITE(164079)); if (t249314.none()) goto L249312; get(t249314, NM(2264), SITE(164080)); }); L249312: t249313; })) ? TX(16654) : TX(16655))), get(G.S36_4966, NM(692), SITE(164082)), ({ Value t249316; t249316 = ({ const Value t249318 = ({ const Value t249317 = w_95788; if (t249317.none()) goto L249315; get(t249317, NM(62), SITE(164083)); }); if (t249318.none()) goto L249315; get(t249318, NM(1), SITE(164084)); }); L249315: t249316; }), ({ Value t249320; t249320 = ({ const Value t249321 = get(G.tour_5129, NM(90), SITE(164085)); if (t249321.none()) goto L249319; get(t249321, NM(72), SITE(164086)); }); L249319: t249320; }), Value(Jround(num(get(G.tour_5129, NM(1680), SITE(164087))))), Value((Jround((num(({ const Value t249322 = get(G.tour_5129, NM(68), SITE(164088)); truthy(t249322) ? t249322 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t249324; t249324 = ({ const Value t249325 = x_95789; if (t249325.none()) goto L249323; get(t249325, NM(907), SITE(164089)); }); L249323: t249324; }), Value(Jround(num(({ const Value t249326 = get(get(G.host3_4947, NM(907), SITE(164090)), NM(1739), SITE(164091)); truthy(t249326) ? t249326 : Value(0.0); })))), get(G.S36_4966, NM(78), SITE(164092)), get(G.HUD_142, NM(1545), SITE(164093)), Value((truthy(get(G.pad_5152, NM(171), SITE(164094))) ? 1.0 : 0.0)), Value((truthy(({ const Value t249327 = get(G.body2_4940, NM(43), SITE(164095)); ({ const Value t249328[] = {TX(4427)}; invoke(t249327, NM(2207), SITE(164096), t249328, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t249329 = get(G.host3_4947, NM(2281), SITE(164097)); truthy(t249329) ? t249329 : Value(0.0); })) * 100.0))), get(G.host3_4947, NM(1108), SITE(164098)), get(get(G.S36_4966, NM(2193), SITE(164099)), NM(2193), SITE(164100))});
}
// function 158656
Value w18687(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249367 = G.tour_5129; invoke(t249367, NM(483), SITE(164146), nullptr, uint32_t(0)); });
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f20, "draw.js:69 cell3"},
{(const void*)w116, "germanykit.js:33 smoke"},
{(const void*)w233, "germanyland.js:111 function"},
{(const void*)f417, "roadfine.js:77 tubes"},
{(const void*)w569, "figure.js:199 probe"},
{(const void*)w576, "figure.js:200 drum"},
{(const void*)w580, "figure.js:200 case2"},
{(const void*)f762, "roadstop.js:188 filler"},
{(const void*)f780, "restplace.js:38 stay"},
{(const void*)g833, "stationlocal.js:57 function"}, {(const void*)w833, "stationlocal.js:57 function"},
{(const void*)g883, "stationlocal.js:84 function"}, {(const void*)w883, "stationlocal.js:84 function"},
{(const void*)w929, "stationlocal.js:120 function"},
{(const void*)g980, "stationlocal.js:142 function"}, {(const void*)w980, "stationlocal.js:142 function"},
{(const void*)w1083, "stationwild.js:39 function"},
{(const void*)g1182, "stationrest.js:49 function"}, {(const void*)w1182, "stationrest.js:49 function"},
{(const void*)w1221, "stationrest.js:63 function"},
{(const void*)g1249, "stationmoonrest.js:11 leap"}, {(const void*)w1249, "stationmoonrest.js:11 leap"},
{(const void*)w1272, "stationmoonrest.js:32 function"},
{(const void*)g1336, "stationmoon.js:20 function"}, {(const void*)w1336, "stationmoon.js:20 function"},
{(const void*)f1395, "stationway.js:28 via"},
{(const void*)w1469, "bodylight.js:34 function"},
{(const void*)f1472, "bodylight.js:54 pic2"},
{(const void*)f1478, "carvents.js:45 ink"},
{(const void*)w1637, "roadcut.js:33 function"},
{(const void*)w1641, "roadcut.js:39 function"},
{(const void*)w1671, "roadpaint.js:17 function"},
{(const void*)w1801, "clouds.js:220 function"},
{(const void*)f1872, "roadview.js:146 drawRoad"}, {(const void*)w1872, "roadview.js:146 drawRoad"},
{(const void*)f1902, "roadview.js:319 hi"},
{(const void*)w1929, "roadview.js:366 function"},
{(const void*)f1966, "roadview.js:421 lit6"}, {(const void*)w1966, "roadview.js:421 lit6"},
{(const void*)w2126, "roadview.js:172 function"},
{(const void*)f2139, "roadview.js:247 signAt"},
{(const void*)f2172, "roadview.js:519 back4"}, {(const void*)w2172, "roadview.js:519 back4"},
{(const void*)f2205, "roadview.js:727 end"},
{(const void*)f2207, "roadview.js:729 Y"},
{(const void*)f2325, "nevadaland.js:58 r"},
{(const void*)f2390, "nevadaland.js:177 r"}, {(const void*)w2390, "nevadaland.js:177 r"},
{(const void*)w2483, "africaview.js:91 X"},
{(const void*)w2625, "asiaview.js:394 function"},
{(const void*)w2726, "africaplaces.js:109 X"},
{(const void*)w2730, "africaplaces.js:111 function"},
{(const void*)f2897, "mooncity.js:35 mirror5"},
{(const void*)f2918, "mooncity.js:62 q2"},
{(const void*)w2945, "mooncity.js:106 function"},
{(const void*)w2983, "mooncity.js:129 function"},
{(const void*)f3004, "mooncity.js:147 F6"},
{(const void*)f3041, "mooncity.js:199 G14"},
{(const void*)f3058, "mooncity.js:223 overDome"},
{(const void*)f3059, "mooncity.js:224 P14"}, {(const void*)w3059, "mooncity.js:224 P14"},
{(const void*)w3091, "moonsky.js:17 function"},
{(const void*)f3143, "moonlockview.js:107 r"},
{(const void*)f3219, "dreamview.js:172 sign4"},
{(const void*)f3272, "japantokyo.js:46 put5"},
{(const void*)w3559, "stop.js:55 function"},
{(const void*)f3628, "form3.js:138 P32"},
{(const void*)w3683, "form3.js:168 function"},
{(const void*)w3721, "houses.js:34 sheet"},
{(const void*)f3722, "houses.js:37 island"},
{(const void*)f3758, "lineup.js:51 aside"},
{(const void*)f3798, "meet.js:65 lights2"}, {(const void*)w3798, "meet.js:65 lights2"},
{(const void*)w3822, "skin.js:15 function"},
{(const void*)w3838, "skin.js:22 function"},
{(const void*)w3891, "solid.js:32 function"},
{(const void*)w4003, "solid.js:114 rim4"},
{(const void*)f4050, "traffic.js:150 big"},
{(const void*)f4196, "order.js:10 up6"},
{(const void*)w4226, "radio.js:22 function"},
{(const void*)w4250, "builder.js:28 function"},
{(const void*)w4366, "builder.js:136 function"},
{(const void*)f4505, "career.js:691 n3"},
{(const void*)w4580, "career.js:845 function"},
{(const void*)w4830, "shopdrive.js:36 function"},
{(const void*)w5063, "shopshed.js:263 function"},
{(const void*)w5090, "shopshed.js:280 function"},
{(const void*)f5399, "main.js:251 screenful"}, {(const void*)w5399, "main.js:251 screenful"},
{(const void*)w5425, "main.js:445 function"},
{(const void*)w5434, "main.js:556 function"},
{(const void*)w5436, "main.js:562 function"},
{(const void*)w5448, "flat.js:2 watch"},
{(const void*)f5458, "report.js:16 keep4"},
{(const void*)w5687, "draw.js:248 draw"},
{(const void*)w5749, "dials2.js:150 function"},
{(const void*)w5828, "dials2.js:344 function"},
{(const void*)w6084, "dials.js:399 live"},
{(const void*)w6161, "germanykit.js:44 kids"},
{(const void*)w6217, "waterface.js:5 winter"},
{(const void*)w6299, "germanchurches.js:54 paintChurch"},
{(const void*)w6563, "germanyland.js:6 rhine"},
{(const void*)w6706, "germanylittles.js:78 adcolumn"},
{(const void*)w6786, "roadcars.js:67 path"},
{(const void*)w6966, "roadhand.js:20 ahead"},
{(const void*)w7048, "figure.js:11 wait"},
{(const void*)w7053, "figure.js:16 talk"},
{(const void*)w7067, "figure.js:30 backache"},
{(const void*)w7191, "fauna.js:114 function"},
{(const void*)w7208, "wildkin.js:90 spines"},
{(const void*)w7260, "roadside.js:77 open"},
{(const void*)w7278, "roadyard.js:12 lat"},
{(const void*)w7305, "moonsuit.js:20 face"},
{(const void*)w7368, "roadstop.js:119 function"},
{(const void*)w7377, "roadstop.js:128 function"},
{(const void*)w7383, "roadstop.js:130 function"},
{(const void*)w7393, "roadstop.js:159 function"},
{(const void*)w7412, "restplace.js:30 mix32"},
{(const void*)w7443, "stationlocal.js:35 function"},
{(const void*)g7480, "stationplays.js:69 function"}, {(const void*)w7480, "stationplays.js:69 function"},
{(const void*)g7587, "stationlife.js:45 through"}, {(const void*)w7587, "stationlife.js:45 through"},
{(const void*)w7682, "stationlife.js:166 function"},
{(const void*)w7693, "stationlife.js:174 function"},
{(const void*)w7714, "stationlife.js:197 solids"},
{(const void*)w7756, "stationlife.js:246 packet"},
{(const void*)w7839, "africabeasts.js:10 bars"},
{(const void*)w7915, "paint.js:86 draw"},
{(const void*)w7971, "carart.js:1329 tailAt"},
{(const void*)w8012, "roadage.js:53 function"},
{(const void*)f8029, "roadage.js:72 put5"},
{(const void*)w8125, "cloudpaint.js:77 bank2"},
{(const void*)w8216, "weather.js:57 draw"},
{(const void*)w8259, "wild.js:52 umbrella"},
{(const void*)w8582, "alpsvillage.js:13 room2"},
{(const void*)w8615, "alpsvillage.js:69 function"},
{(const void*)w8707, "alpslittles.js:9 Pk"},
{(const void*)w8765, "alps.js:45 function"},
{(const void*)w8910, "nevadaview.js:275 locals"},
{(const void*)w8927, "nevadaview.js:294 lights"},
{(const void*)w8970, "nevadaland.js:27 aspen"},
{(const void*)w9045, "nevadaregions.js:60 species"},
{(const void*)w9089, "nevadasights.js:22 function"},
{(const void*)w9258, "nevadalittles.js:58 slottour"},
{(const void*)w9329, "nevadalittles.js:139 parachutes"},
{(const void*)w9459, "africaplants.js:9 umbrella4"},
{(const void*)w9535, "africalittles.js:19 walkOf"},
{(const void*)w9600, "africalittles.js:68 each"},
{(const void*)w9641, "africaview.js:12 flatWater"},
{(const void*)w9654, "africaview.js:26 function"},
{(const void*)w9822, "africamarket.js:58 function"},
{(const void*)w9862, "asiaview.js:43 areca"},
{(const void*)w9930, "asiaview.js:285 function"},
{(const void*)w10085, "asiaplaces.js:214 function"},
{(const void*)w10112, "asiaplaces.js:260 B2"},
{(const void*)w10116, "africaplaces.js:7 shade6"},
{(const void*)w10128, "africaplaces.js:24 lakes"},
{(const void*)w10259, "africa.js:32 rainNorth"},
{(const void*)w10278, "africa.js:86 species"},
{(const void*)w10395, "asia.js:24 function"},
{(const void*)w10405, "asia.js:56 species"},
{(const void*)w10534, "floridaview.js:211 function"},
{(const void*)f10748, "floridaplaces.js:238 at11"},
{(const void*)w10945, "moonstamp.js:10 constructor"},
{(const void*)w10961, "moonstamp.js:35 step"},
{(const void*)w11058, "moontown.js:85 slide"},
{(const void*)w11060, "moontown.js:88 clock"},
{(const void*)w11084, "moontown.js:117 sketch"},
{(const void*)w11165, "mooncity.js:244 function"},
{(const void*)f11276, "moonstation.js:72 mat5"}, {(const void*)w11276, "moonstation.js:72 mat5"},
{(const void*)w11297, "dreamview.js:23 function"},
{(const void*)w11333, "dreamview.js:128 pts"},
{(const void*)w11432, "japankit.js:93 crown2"},
{(const void*)f11436, "japankit.js:96 go4"},
{(const void*)w11482, "japantokyo.js:33 function"},
{(const void*)w11527, "japansights.js:8 crowd"},
{(const void*)f11548, "japanplaces.js:25 H5"},
{(const void*)w11781, "japanview.js:23 S12"},
{(const void*)w11791, "japan.js:4 dry4"},
{(const void*)w11799, "japan.js:11 city3"},
{(const void*)w11821, "japan.js:69 species"},
{(const void*)w12012, "moon.js:26 function"},
{(const void*)w12048, "moon.js:67 function"},
{(const void*)f12117, "moon.js:118 cross3"},
{(const void*)w12190, "moon.js:149 function"},
{(const void*)f12459, "scene.js:105 o"},
{(const void*)w12569, "scene.js:240 ring5"},
{(const void*)f12648, "solid.js:128 need3"},
{(const void*)w12674, "traffic.js:41 wipe2"},
{(const void*)w12678, "traffic.js:65 put3"},
{(const void*)w12681, "traffic.js:78 back"},
{(const void*)w12756, "traffic.js:232 function"},
{(const void*)w12853, "traffic.js:400 face"},
{(const void*)w13012, "traffic.js:654 function"},
{(const void*)w13221, "young.js:681 bonnet"},
{(const void*)w13384, "cars3.js:7 wood2"},
{(const void*)w13489, "groupc.js:6 flick2"},
{(const void*)w13509, "hoods.js:7 wing"},
{(const void*)w13512, "hoods.js:11 pale"},
{(const void*)w13792, "view.js:10 function"},
{(const void*)w13852, "view.js:115 function"},
{(const void*)w13991, "room.js:34 box"},
{(const void*)w14217, "shopthings.js:1 laptop"},
{(const void*)w14235, "shopthings.js:1 turbo"},
{(const void*)w14243, "shopthings.js:18 field"},
{(const void*)w14351, "shopwrecks.js:6 function"},
{(const void*)w14430, "scene.js:136 thumb"},
{(const void*)w14552, "scene.js:586 seam"},
{(const void*)w14626, "crash.js:122 function"},
{(const void*)w14634, "ride.js:7 constructor"},
{(const void*)w14717, "profile.js:11 now"},
{(const void*)f14744, "garage.js:36 move3"},
{(const void*)w14772, "garage.js:74 function"},
{(const void*)w14863, "crowd.js:250 quiet"},
{(const void*)w14979, "surroundlife.js:89 function"},
{(const void*)w15029, "surroundlife.js:142 function"},
{(const void*)w15042, "surroundlife.js:156 function"},
{(const void*)w15055, "surroundlife.js:169 function"},
{(const void*)w15147, "surround.js:55 function"},
{(const void*)w15168, "surround.js:77 function"},
{(const void*)w15463, "station.js:233 level2"},
{(const void*)w15881, "career.js:203 newPrice"},
{(const void*)w15911, "career.js:278 useHorns2"},
{(const void*)w15915, "career.js:279 hornOf"},
{(const void*)w15951, "career.js:421 show"},
{(const void*)w15964, "career.js:446 function"},
{(const void*)w16013, "career.js:460 function"},
{(const void*)w16016, "career.js:461 ok"},
{(const void*)w16044, "career.js:511 week"},
{(const void*)w16051, "career.js:514 function"},
{(const void*)w16056, "career.js:516 function"},
{(const void*)w16124, "career.js:588 next"},
{(const void*)w16150, "career.js:629 guestFor"},
{(const void*)w16199, "career.js:876 function"},
{(const void*)w16380, "shoprudy.js:1 HIGH"},
{(const void*)w16495, "shopway.js:11 backs2"},
{(const void*)w16556, "shopunder.js:43 highFor"},
{(const void*)w17051, "shopshed.js:204 hazyAt"},
{(const void*)w17087, "shopacts.js:169 function"},
{(const void*)w17091, "shopacts.js:170 mix"},
{(const void*)w17193, "shoplife.js:45 function"},
{(const void*)w17282, "shopsound.js:33 function"},
{(const void*)w17443, "shopview.js:38 engine"},
{(const void*)w17490, "shopdeal.js:58 spot4"},
{(const void*)w17491, "shopdeal.js:58 look5"},
{(const void*)w17497, "shopdeal.js:81 away"},
{(const void*)w17499, "shopdeal.js:83 over17"},
{(const void*)w17529, "shopbig.js:59 at10"},
{(const void*)w17560, "shopfilm.js:43 function"},
{(const void*)w17564, "shopfilm.js:45 close"},
{(const void*)w17672, "firstevening.js:23 function"},
{(const void*)w17697, "firstevening.js:56 function"},
{(const void*)w17788, "tin.js:12 function"},
{(const void*)w17811, "tin.js:54 wall"},
{(const void*)w17850, "tin.js:114 held"},
{(const void*)w17908, "weekcard.js:33 function"},
{(const void*)w17968, "weekcard.js:101 back"},
{(const void*)w18132, "careerview.js:13 function"},
{(const void*)w18157, "careerview.js:90 function"},
{(const void*)w18202, "careerview.js:149 row"},
{(const void*)w18371, "main.js:214 function"},
{(const void*)w18377, "main.js:219 lampStep"},
{(const void*)w18627, "main.js:429 function"},
{(const void*)w18677, "main.js:565 state"},
{(const void*)w18687, "main.js:572 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
