#include "game.hpp"
// put6 9317
Value f38(double X2_7288, Value m4_7289, Value more7_7290, Value out10_7257, Value side7_7252, double n3_7268, double id_7267, Value w_7248, bool front6_7266, Value q2_7256) { 
double k2_7291 = f37(X2_7288, m4_7289, w_7248, side7_7252, front6_7266, q2_7256);
(void)({ const Value t391 = out10_7257; ({ const Value t392[] = {({ Obj* t393 = object(8); t393->put(NM(83), Value(X2_7288)); t393->put(NM(84), side7_7252); t393->put(NM(108), Value((30.0 + k2_7291))); t393->put(NM(112), Value((num(side7_7252) * k2_7291))); t393->put(NM(115), Value(n3_7268)); t393->put(NM(110), Value(id_7267)); t393->put(NM(114), Value(1.0)); copyInto(t393, more7_7290); Value{t393}; })}; invoke(t391, NM(2), SITE(291), t392, uint32_t(1)); }); });
return undefined;
}
// moveTo 10274
Value w109(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7832 = c[0]; Value y_7833 = c[1]; 
(void)(cur_7791->v = null);
(void)f105(self, x_7832, y_7833, undefined, cur_7791, subs_7790, M7_7789);
(void)({ const Value t1076 = get(own8_7788, NM(166), SITE(727)); ({ const Value t1077[] = {self, x_7832, y_7833}; invoke(t1076, NM(226), SITE(728), t1077, uint32_t(3)); }); });
return undefined;
}
// chop 11356
Value f171(Value here3_8270, Value t_8271) { Globals& G = *now_; 
double h4_8272 = Jmod((Jmod(num(t_8271), 24.0) + 24.0), 24.0); double day17_8273 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8272 - 14.8) / 4.3), 2.0))))); Value v_8274 = ({ const Value t1869 = get(here3_8270, NM(319), SITE(1211)); !t1869.none() ? t1869 : Value(2.0); }); Value k_8275 = ({ const Value t1870[] = {Value(day17_8273), Value(1.0), ({ const Value t1871[] = {v_8274, Value(5.0), Value(11.0)}; call(G.ease_223, undefined, t1871, uint32_t(3)); })}; call(G.mix3_221, undefined, t1870, uint32_t(3)); });
return ({ const Value t1872[] = {({ const Value t1873[] = {Value(({ double t1875 = (num(v_8274) * num(k_8275)); (t1875 + (0.5 * num(({ const Value t1874 = get(here3_8270, NM(103), SITE(1212)); truthy(t1874) ? t1874 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_223, undefined, t1873, uint32_t(3)); })}; call(G.clamp4_220, undefined, t1872, uint32_t(1)); });
}
// function 12476
Value w216(const Call& c) { Globals& G = *now_; (void)c;     Value k_8720 = c[0]; 
return Value(!truthy(({ const Value t2676 = G.RHINE_498; ({ const Value t2677[] = {k_8720}; invoke(t2676, NM(277), SITE(1736), t2677, uint32_t(1)); }); })));
}
// r 12744
Value f227(double n4_8807, double i_8798) { Globals& G = *now_; 
return ({ const Value t2852[] = {Value(i_8798), Value(n4_8807), Value(71.0)}; call(G.hash_224, undefined, t2852, uint32_t(3)); });
}
// function 19597
Value w436(const Call& c) { (void)c;   const Value b_10015 = c.fn->held_()[0]; const Value a2_10014 = c.fn->held_()[1]; const Value kind4_10016 = c.fn->held_()[2]; const Value out10_10017 = c.fn->held_()[3];  Value c2_10018 = c[0]; 
for (Walk t5302(get(c2_10018, NM(440), SITE(3402))); t5302.next();) { Value i_10019 = t5302.now();
if (((less(get(i_10019, NM(77), SITE(3403)), b_10015, 0) && less(({ const Value t5303 = get(i_10019, NM(75), SITE(3404)); !t5303.none() ? t5303 : get(i_10019, NM(77), SITE(3405)); }), a2_10014, 3)) && (!truthy(kind4_10016) || equal(get(i_10019, NM(56), SITE(3406)), kind4_10016)))) {
(void)({ const Value t5304 = out10_10017; ({ const Value t5305[] = {i_10019}; invoke(t5304, NM(2), SITE(3407), t5305, uint32_t(1)); }); });
}
}
return undefined;
}
// inside4 19953
Value f461(Value c2_10205, Value o_10206, Value q2_10207, double m3_10208, Value T4_10209, Value open11_10210) { Globals& G = *now_; 
if (truthy(get(o_10206, NM(540), SITE(3637)))) {
return undefined;
}
Value look7_10211 = get(o_10206, NM(91), SITE(3638)); double id_10212 = double(i32(num(get(o_10206, NM(49), SITE(3639)))) | i32(0.0)); Value air_10213 = ({ const Value t5675 = G.OPEN2_705; ({ const Value t5676[] = {get(o_10206, NM(135), SITE(3640))}; invoke(t5675, NM(57), SITE(3641), t5676, uint32_t(1)); }); }); Value S37_10214 = get(q2_10207, NM(538), SITE(3642)); Value R3_10215 = ({ Value t5677 = G.RIDE_ALONG_704; element(t5677, get(o_10206, NM(135), SITE(3643))); }); Value al_10216 = get(c2_10205, NM(45), SITE(3644));
if (truthy(open11_10210)) {
{
if (!truthy(air_10213)) {
return undefined;
}
(void)({ Value t5679; t5679 = ({ const Value t5680 = R3_10215; if (t5680.none()) goto L5678; ({ const Value t5681[] = {Value(function(w462, "", 2, {Value(id_10212), c2_10205, T4_10209, look7_10211}, 2))}; invoke(t5680, NM(21), SITE(3645), t5681, uint32_t(1)); }); }); L5678: t5679; });
if (truthy(({ const Value t5683 = S37_10214; !truthy(t5683) ? t5683 : ({ const Value t5682 = get(q2_10207, NM(541), SITE(3646)); truthy(t5682) ? t5682 : Value(equal(get(o_10206, NM(135), SITE(3647)), TX(237))); }); }))) {
(void)({ Value t5684 = element(S37_10214, 0.0); Value t5685 = element(S37_10214, 1.0); f460(c2_10205, T4_10209, t5684, t5685, Value(id_10212), look7_10211, made(SHAPE(71), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5688 = ({ const Value t5687 = ({ const bool t5686 = (m3_10208 < 6.0); t5686 ? Value(t5686) : get(q2_10207, NM(541), SITE(3648)); }); truthy(t5687) ? t5687 : Value(equal(get(o_10206, NM(135), SITE(3649)), TX(237))); }); truthy(t5688) ? t5688 : Value(!truthy(get(q2_10207, NM(236), SITE(3650)))); }))) {
return undefined;
}
(void)({ const Value t5689 = c2_10205; invoke(t5689, NM(31), SITE(3651), nullptr, uint32_t(0)); });
(void)({ const Value t5690 = c2_10205; ({ const Value t5691[] = {get(q2_10207, NM(236), SITE(3652))}; invoke(t5690, NM(290), SITE(3653), t5691, uint32_t(1)); }); });
(void)({ const double t5692 = (num(al_10216) * (truthy(get(o_10206, NM(542), SITE(3654))) ? 0.2 : 0.62)); set(c2_10205, NM(45), Value(t5692), SITE(3655)); t5692; });
if (truthy(({ const Value t5693 = R3_10215; !truthy(t5693) ? t5693 : Value(!truthy(air_10213)); }))) {
(void)({ const Value t5694 = R3_10215; ({ const Value t5695[] = {Value(function(w463, "", 2, {Value(id_10212), c2_10205, T4_10209, look7_10211, o_10206}, 2))}; invoke(t5694, NM(21), SITE(3656), t5695, uint32_t(1)); }); });
}
if (truthy(S37_10214)) {
{
if (less(({ const Value t5696[] = {Value(id_10212), Value(57.0)}; call(G.hash_224, undefined, t5696, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5697 = (num(element(S37_10214, 0.0)) - 0.06); double t5698 = (num(element(S37_10214, 1.0)) - 0.03); f460(c2_10205, T4_10209, Value(t5697), Value(t5698), Value((id_10212 + 977.0)), look7_10211, made(SHAPE(72), {Value(0.0), get(o_10206, NM(542), SITE(3657))})); });
}
(void)({ Value t5699 = element(S37_10214, 0.0); Value t5700 = element(S37_10214, 1.0); f460(c2_10205, T4_10209, t5699, t5700, Value(id_10212), look7_10211, made(SHAPE(73), {Value(1.0), get(o_10206, NM(542), SITE(3658))})); });
}
}
(void)({ const Value t5701 = c2_10205; invoke(t5701, NM(38), SITE(3659), nullptr, uint32_t(0)); });
return undefined;
}
// skis 25746
Value w599(const Call& c) { (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value tint4_10976 = c.fn->held_()[1]; const Value line8_10977 = c.fn->held_()[2]; const Value c2_10973 = c.fn->held_()[3]; const Value w_10974 = c.fn->held_()[4];   
for (Walk t7940(listed({Value(0.0), Value(1.0)})); t7940.next();) { Value e_11025 = t7940.now();
{
double u_11026 = ({ double t7941 = (num(element(S37_10981, 0.0)) - 0.55); (t7941 + (0.05 * num(e_11025))); }); double v_11027 = ({ double t7942 = (num(element(S37_10981, 1.0)) - 0.25); (t7942 - (0.07 * num(e_11025))); });
(void)({ Value t7944 = listed({listed({Value(u_11026), Value(v_11027)}), listed({Value((u_11026 + 1.24)), Value((v_11027 + 0.715))}), listed({Value((u_11026 + 1.36)), Value((v_11027 + 0.84))})}); f556(t7944, 0.05, ({ const Value t7943[] = {(truthy(e_11025) ? TX(380) : TX(381))}; call(tint4_10976, undefined, t7943, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
}
}
return undefined;
}
// ratchet 25793
Value w612(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value disc_10980 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
(void)({ Value t7987 = listed({listed({Value((num(x_10984) - 0.05)), Value((num(y_10985) - 0.012))}), listed({add(x_10984, Value(0.06)), add(y_10985, Value(0.008))})}); f556(t7987, 0.034, ({ const Value t7986[] = {TX(75)}; call(tint4_10976, undefined, t7986, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t7989 = listed({listed({add(x_10984, Value(0.05)), add(y_10985, Value(0.006))}), listed({add(x_10984, Value(0.17)), add(y_10985, Value(0.028))})}); f556(t7989, 0.02, ({ const Value t7988[] = {TX(395)}; call(tint4_10976, undefined, t7988, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t7990[] = {add(x_10984, Value(0.185)), add(y_10985, Value(0.032)), Value(0.026), ({ const Value t7991[] = {TX(394)}; call(tint4_10976, undefined, t7991, uint32_t(1)); })}; call(disc_10980, undefined, t7990, uint32_t(4)); });
return undefined;
}
// lower2 26527
Value f665(Value L3_11274, Value col_11275, Box* c2_11065) { Globals& G = *now_; 
(void)({ const Value t8929 = c2_11065->v; invoke(t8929, NM(159), SITE(5780), nullptr, uint32_t(0)); });
for (Walk t8930(L3_11274); t8930.next();) { Value l_11276 = t8930.now();
(void)({ Value t8933 = c2_11065->v; Value t8934 = listed({listed({({ const Value t8931[] = {element(element(get(l_11276, NM(221), SITE(5781)), 1.0), 0.0), element(element(get(l_11276, NM(221), SITE(5782)), 2.0), 0.0), Value(0.6)}; call(G.mix3_221, undefined, t8931, uint32_t(3)); }), ({ const Value t8932[] = {element(element(get(l_11276, NM(221), SITE(5783)), 1.0), 1.0), element(element(get(l_11276, NM(221), SITE(5784)), 2.0), 1.0), Value(0.6)}; call(G.mix3_221, undefined, t8932, uint32_t(3)); })}), element(get(l_11276, NM(221), SITE(5785)), 2.0), element(get(l_11276, NM(221), SITE(5786)), 3.0), element(get(l_11276, NM(221), SITE(5787)), 4.0)}); f652(t8933, t8934, listed({Value((num(element(get(l_11276, NM(4), SITE(5788)), 2.0)) * 0.96)), Value((num(element(get(l_11276, NM(4), SITE(5789)), 2.0)) * 1.02)), Value((num(element(get(l_11276, NM(4), SITE(5790)), 3.0)) * 1.03)), Value((num(element(get(l_11276, NM(4), SITE(5791)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8935 = col_11275; set(c2_11065->v, NM(25), t8935, SITE(5792)); t8935; });
(void)({ const Value t8936 = c2_11065->v; invoke(t8936, NM(161), SITE(5793), nullptr, uint32_t(0)); });
return undefined;
}
// run9 30124
Value f800(Value z_12359, double al_12360, double w_12361, Value c2_12329, double n3_12343, Value XS_12342, Value PX_12334, Value PY_12335, Value world_12330, Value css12_12331, Value mark_12348) { 
(void)({ const Value t12709 = c2_12329; invoke(t12709, NM(159), SITE(8142), nullptr, uint32_t(0)); });
{ double q2_12362 = 0.0;
for (; (q2_12362 <= n3_12343); (q2_12362 = (q2_12362 + 1.0))) {
{
Value X_12363 = element(XS_12342, q2_12362); Value Z6_12364 = ({ const Value t12711[] = {X_12363}; call(z_12359, undefined, t12711, uint32_t(1)); });
(void)({ const Value t12712 = c2_12329; const Value t12713 = element(t12712, (truthy(q2_12362) ? TX(102) : TX(103))); ({ const Value t12714[] = {({ const Value t12715[] = {X_12363, Z6_12364}; call(PX_12334, undefined, t12715, uint32_t(2)); }), ({ const Value t12716[] = {({ const Value t12717 = world_12330; ({ const Value t12718[] = {X_12363}; invoke(t12717, NM(40), SITE(8143), t12718, uint32_t(1)); }); }), Z6_12364}; call(PY_12335, undefined, t12716, uint32_t(2)); })}; call(t12713, t12712, t12714, uint32_t(2)); }); });
}
} }
(void)({ const Value t12720 = ({ const Value t12719[] = {mark_12348, Value(al_12360)}; call(css12_12331, undefined, t12719, uint32_t(2)); }); set(c2_12329, NM(158), t12720, SITE(8144)); t12720; });
(void)({ const double t12721 = w_12361; set(c2_12329, NM(162), Value(t12721), SITE(8145)); t12721; });
(void)({ const Value t12722 = c2_12329; invoke(t12722, NM(163), SITE(8146), nullptr, uint32_t(0)); });
return undefined;
}
// function 31647
Value w932(const Call& c) { (void)c;   const Value d_12933 = c.fn->held_()[0]; const Value S37_12931 = c.fn->held_()[1];  Value a2_12935 = c[0]; Value i_12936 = c[1]; 
return ({ const Value t14432 = a2_12935; ({ const Value t14433[] = {({ Value t14434 = add(get(d_12933, NM(7), SITE(9167)), Value(0.8)); add(t14434, Value((num(i_12936) * 0.6))); }), get(S37_12931, NM(108), SITE(9168)), made(SHAPE(191), {Value(true)})}; invoke(t14432, NM(916), SITE(9169), t14433, uint32_t(3)); }); });
}
// function 32122
Value w1016(const Call& c) { (void)c;   const Value s2_13101 = c.fn->held_()[0]; const Value S37_13096 = c.fn->held_()[1];  Value a2_13102 = c[0]; 
return (equal(a2_13102, s2_13101) ? ({ const Value t15440 = a2_13102; ({ const Value t15441[] = {TX(736), Value(8.0), made(SHAPE(104), {TX(994)})}; invoke(t15440, NM(920), SITE(9866), t15441, uint32_t(3)); }); }) : ({ const Value t15442 = a2_13102; ({ const Value t15443[] = {({ const Value t15444 = S37_13096; ({ const Value t15445[] = {TX(974), TX(973), TX(731), TX(926)}; invoke(t15444, NM(917), SITE(9867), t15445, uint32_t(4)); }); }), Value(8.0)}; invoke(t15442, NM(920), SITE(9868), t15443, uint32_t(2)); }); }));
}
// function 32715
Value w1116(const Call& c) { (void)c;     Value b_13307 = c[0]; 
return ({ const Value t16817 = b_13307; ({ const Value t16818[] = {TX(731), Value(2.5)}; invoke(t16817, NM(920), SITE(10750), t16818, uint32_t(2)); }); });
}
// function 32997
Value w1144(const Call& c) { (void)c;   const Value o_13384 = c.fn->held_()[0];   
return get(o_13384, NM(926), SITE(11179));
}
// function 34161
Value w1278(const Call& c) { (void)c;   const Value S37_13688 = c.fn->held_()[0];  Value a2_13693 = c[0]; 
return ({ const Value t19765 = a2_13693; ({ const Value t19766[] = {get(a2_13693, NM(504), SITE(12758)), get(S37_13688, NM(108), SITE(12759))}; invoke(t19765, NM(916), SITE(12760), t19766, uint32_t(2)); }); });
}
// function 34275
static Sleeper g1295(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13729 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13727 = c.fn->held_()[1]; const Value b_13728 = c.fn->held_()[2];  
while (truthy(on13_13729->v)) {
{
(void)({ const Value t20017 = l_13727; ({ const Value t20018[] = {Value(function(w1296, "", 2, {b_13728}, 2))}; invoke(t20017, NM(21), SITE(12923), t20018, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36648
Value w1440(const Call& c) { (void)c;   const Value S37_14201 = c.fn->held_()[0];  Value a2_14205 = c[0]; Value i_14206 = c[1]; 
return ({ const Value t22965 = a2_14205; ({ const Value t22966[] = {add(Value((num(get(S37_14201, NM(7), SITE(14843))) - 1.9)), i_14206), get(S37_14201, NM(108), SITE(14844))}; invoke(t22965, NM(916), SITE(14845), t22966, uint32_t(2)); }); });
}
// function 36691
static Sleeper g1452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14233 = c[0]; 
Value a2_14234 = ({ const Value t23071 = S37_14233; ({ const Value t23072[] = {TX(944), TX(12)}; invoke(t23071, NM(918), SITE(14911), t23072, uint32_t(2)); }); }); Value b_14235 = ({ const Value t23073 = S37_14233; ({ const Value t23074[] = {TX(671), TX(12)}; invoke(t23073, NM(918), SITE(14912), t23074, uint32_t(2)); }); }); Value c2_14236 = ({ const Value t23075 = S37_14233; ({ const Value t23076[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_14233, NM(322), SITE(14913)), 1.0), Value(1.0)), get(S37_14233, NM(108), SITE(14914))})}; invoke(t23075, NM(919), SITE(14915), t23076, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23077 = S37_14233; ({ const Value t23078[] = {({ const Value t23079 = a2_14234; ({ const Value t23080[] = {Value((num(get(S37_14233, NM(7), SITE(14916))) - 0.8)), get(S37_14233, NM(108), SITE(14917))}; invoke(t23079, NM(916), SITE(14918), t23080, uint32_t(2)); }); }), ({ const Value t23081 = b_14235; ({ const Value t23082[] = {Value((num(get(S37_14233, NM(7), SITE(14919))) - 1.9)), get(S37_14233, NM(108), SITE(14920))}; invoke(t23081, NM(916), SITE(14921), t23082, uint32_t(2)); }); })}; invoke(t23077, NM(270), SITE(14922), t23078, uint32_t(2)); }); })});
(void)({ const double t23084 = ({ const double t23083 = 1.0; set(b_14235, NM(114), Value(t23083), SITE(14923)); t23083; }); set(a2_14234, NM(114), Value(t23084), SITE(14924)); t23084; });
(void)({ const double t23085 = (-1.0); set(c2_14236, NM(114), Value(t23085), SITE(14925)); t23085; });
(void)(co_await Each{({ const Value t23086 = c2_14236; ({ const Value t23087[] = {add(get(S37_14233, NM(7), SITE(14926)), Value(1.6)), get(S37_14233, NM(108), SITE(14927)), made(SHAPE(181), {Value(1.0)})}; invoke(t23086, NM(916), SITE(14928), t23087, uint32_t(3)); }); })});
double t_14237 = 0.0;
Value x02_14238 = get(c2_14236, NM(7), SITE(14929));
while ((t_14237 < 1.0)) {
{
(void)(t_14237 = Jmin(1.0, ({ double t23088 = t_14237; (t23088 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t23089 = (num(x02_14238) - (1.7 * t_14237)); set(c2_14236, NM(7), Value(t23089), SITE(14930)); t23089; });
(void)({ const double t23091 = ({ double t23090 = ((4.0 * 1.35) * t_14237); (t23090 * (1.0 - t_14237)); }); set(c2_14236, NM(632), Value(t23091), SITE(14931)); t23091; });
}
}
(void)({ const double t23092 = 0.0; set(c2_14236, NM(632), Value(t23092), SITE(14932)); t23092; });
(void)({ const Value t23093 = S37_14233; ({ const Value t23094[] = {TX(986), Value((-22.0)), b_14235}; invoke(t23093, NM(900), SITE(14933), t23094, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23095 = S37_14233; ({ const Value t23096[] = {({ const Value t23097 = a2_14234; ({ const Value t23098[] = {TX(974), Value(2.0)}; invoke(t23097, NM(920), SITE(14934), t23098, uint32_t(2)); }); }), ({ const Value t23099 = b_14235; ({ const Value t23100[] = {TX(926), Value(2.0)}; invoke(t23099, NM(920), SITE(14935), t23100, uint32_t(2)); }); })}; invoke(t23095, NM(270), SITE(14936), t23096, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23101 = a2_14234; ({ const Value t23102[] = {TX(789), Value(4.0)}; invoke(t23101, NM(920), SITE(14937), t23102, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23103 = S37_14233; ({ const Value t23104[] = {({ const Value t23105 = c2_14236; ({ const Value t23106[] = {Value((num(element(get(S37_14233, NM(322), SITE(14938)), 0.0)) - 2.0)), get(S37_14233, NM(108), SITE(14939)), made(SHAPE(181), {Value(2.0)})}; invoke(t23105, NM(916), SITE(14940), t23106, uint32_t(3)); }); }), ({ const Value t23107 = Value(function(w1453, "", 0, {S37_14233, a2_14234}, 0)); call(t23107, undefined, nullptr, uint32_t(0)); }), ({ const Value t23108 = Value(function(w1454, "", 0, {S37_14233, b_14235}, 0)); call(t23108, undefined, nullptr, uint32_t(0)); })}; invoke(t23103, NM(270), SITE(14941), t23104, uint32_t(3)); }); })});
(void)({ const bool t23109 = true; set(c2_14236, NM(926), Value(t23109), SITE(14942)); t23109; });
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall4 36956
Value f1483(Value x_14398, Value z_14399, Value R3_14371, Value L3_14347) { Globals& G = *now_; 
return ({ const Value t23436 = ({ const Value t23434 = ({ const Value t23433 = ({ const Value t23432 = R3_14371; !truthy(t23432) ? t23432 : Value(less(z_14399, Value(24.42), 1)); }); !truthy(t23433) ? t23433 : Value(less(x_14398, add(get(R3_14371, NM(95), SITE(15168)), Value(0.05)), 1)); }); !truthy(t23434) ? t23434 : Value(less(x_14398, Value((num(get(R3_14371, NM(96), SITE(15169))) - 0.05)), 0)); }); !truthy(t23436) ? t23436 : Value(less(({ const Value t23435[] = {Value((num(x_14398) - num(get(get(L3_14347, NM(927), SITE(15170)), NM(859), SITE(15171)))))}; call(G.abs6_1142, undefined, t23435, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 41038
Value w1546(const Call& c) { (void)c;   const double x02_14828 = num(c.fn->held_()[0]); const double cm_14832 = num(c.fn->held_()[1]); const double W8_14830 = num(c.fn->held_()[2]);  const Value t24696 = listOf(c[0]); Value wx_14903 = element(t24696, 0.0); Value r_14904 = element(t24696, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_14903) - num(r_14904)) - 45.0) - x02_14828) / cm_14832)))), Value(Jmin(W8_14830, std::ceil(((num(add(add(wx_14903, r_14904), Value(45.0))) - x02_14828) / cm_14832))))});
}
// function 44649
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_15503 = c.fn->held_()[0]; const Value k_15526 = c.fn->held_()[1]; const Value K_15505 = c.fn->held_()[2]; const Value z_15527 = c.fn->held_()[3]; const Value d_15497 = c.fn->held_()[4]; const Value real3_15528 = c.fn->held_()[5]; const Value ax2_15499 = c.fn->held_()[6]; const Value S37_15506 = c.fn->held_()[7];  Value t_15531 = c[0]; Value n3_15532 = c[1]; 
if (truthy(({ Value t25855; t25855 = ({ const Value t25856 = element(get(V3_15503, NM(922), SITE(16926)), k_15526); if (t25856.none()) goto L25854; ({ const Value t25857[] = {n3_15532}; invoke(t25856, NM(57), SITE(16927), t25857, uint32_t(1)); }); }); L25854: t25855; }))) {
return undefined;
}
Value q2_15533 = element(K_15505, add(z_15527, n3_15532));
if (truthy(({ const bool t25859 = !truthy(q2_15533); t25859 ? Value(t25859) : ({ const Value t25858 = get(d_15497, NM(271), SITE(16928)); !truthy(t25858) ? t25858 : Value(!equal(get(q2_15533, NM(56), SITE(16929)), TX(203))); }); }))) {
return ({ const Value t25860 = real3_15528; ({ const Value t25861[] = {t_15531}; invoke(t25860, NM(2), SITE(16930), t25861, uint32_t(1)); }); });
}
if (equal(get(q2_15533, NM(56), SITE(16931)), TX(1441))) {
{
Value P14_15534 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15534, t_15531, ax2_15499, undefined);
(void)({ const Value t25862 = get(S37_15506, NM(1034), SITE(16932)); ({ const Value t25863[] = {made(SHAPE(309), {get(P14_15534, NM(270), SITE(16933)), get(q2_15533, NM(135), SITE(16934)), get(q2_15533, NM(1023), SITE(16935))})}; invoke(t25862, NM(2), SITE(16936), t25863, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_15533, NM(56), SITE(16937)), TX(203))) {
{
Value P14_15535 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15535, t_15531, ax2_15499, undefined);
Value y_15536 = ({ const Value t25865 = ({ const Value t25864 = get(P14_15535, NM(270), SITE(16938)); invoke(t25864, NM(634), SITE(16939), nullptr, uint32_t(0)); }); ({ const Value t25866[] = {Value(function(w1625, "", 1, {}, 2))}; invoke(t25865, NM(16), SITE(16940), t25866, uint32_t(1)); }); });
(void)({ const Value t25867 = element(S37_15506, get(q2_15533, NM(56), SITE(16941))); ({ const Value t25868[] = {made(SHAPE(310), {f1614(t_15531, ax2_15499), ({ const Value t25869 = global(NM(14), SITE(16942)); ({ Arr* t25870 = array(1); spread(t25870, y_15536); const Value t25870r = invoke(t25869, NM(287), SITE(16943), t25870->a, uint32_t(t25870->n)); keep(t25870); t25870r; }); }), ({ const Value t25871 = global(NM(14), SITE(16944)); ({ Arr* t25872 = array(1); spread(t25872, y_15536); const Value t25872r = invoke(t25871, NM(288), SITE(16945), t25872->a, uint32_t(t25872->n)); keep(t25872); t25872r; }); })})}; invoke(t25867, NM(2), SITE(16946), t25868, uint32_t(1)); }); });
}
}
}
return undefined;
}
// seg2 45302
Value f1669(double r0_15793, double r12_15794, double e_15795, Value h4_15796, double v_15797, Value ctx_15556, Value tone3_15574, Value base10_15584) { if (missing(v_15797)) v_15797 = 1.0; 
(void)({ const Value t27014 = ctx_15556; invoke(t27014, NM(159), SITE(17895), nullptr, uint32_t(0)); });
(void)({ const Value t27015 = ctx_15556; ({ const Value t27016[] = {Value(0.0), Value(0.0), Value(r12_15794), Value((-e_15795)), Value(e_15795)}; invoke(t27015, NM(175), SITE(17896), t27016, uint32_t(5)); }); });
(void)({ const Value t27017 = ctx_15556; ({ const Value t27018[] = {Value(0.0), Value(0.0), Value(r0_15793), Value((e_15795 * 0.94)), Value(((-e_15795) * 0.94)), Value(true)}; invoke(t27017, NM(175), SITE(17897), t27018, uint32_t(6)); }); });
(void)({ const Value t27019 = ctx_15556; invoke(t27019, NM(164), SITE(17898), nullptr, uint32_t(0)); });
(void)({ const Value t27021 = ({ const Value t27020[] = {h4_15796}; call(tone3_15574, undefined, t27020, uint32_t(1)); }); set(ctx_15556, NM(25), t27021, SITE(17899)); t27021; });
(void)({ const double t27022 = (num(base10_15584) * v_15797); set(ctx_15556, NM(45), Value(t27022), SITE(17900)); t27022; });
(void)({ const Value t27023 = ctx_15556; invoke(t27023, NM(161), SITE(17901), nullptr, uint32_t(0)); });
return undefined;
}
// tint3 47368
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16282 = c[0]; Value b_16283 = c[1]; Value u_16284 = c[2]; Value dst_16285 = c[3]; Value lut_16286 = c[4]; const Value t27948 = c[5]; needObject(t27948); Value lx2_16287 = get(t27948, NM(1139), SITE(18305)); Value ly2_16288 = get(t27948, NM(1140), SITE(18306)); Value lz_16289 = get(t27948, NM(1141), SITE(18307)); Value t27949 = get(t27948, NM(94), SITE(18308)); if (t27949.undef()) t27949 = Value(1.0); Value own8_16290 = t27949; Value t27950 = get(t27948, NM(206), SITE(18309)); if (t27950.undef()) t27950 = Value(0.0); Value rim4_16291 = t27950; Value t27951 = get(t27948, NM(1142), SITE(18310)); if (t27951.undef()) t27951 = Value(0.5); Value amb_16292 = t27951; Value t27952 = get(t27948, NM(624), SITE(18311)); if (t27952.undef()) t27952 = Value(0.5); Value gain2_16293 = t27952; Value t27953 = get(t27948, NM(344), SITE(18312)); if (t27953.undef()) t27953 = Value(1.0); Value thin2_16294 = t27953; Value from3_16295 = c[6]; Value to_16296 = c[7]; 
double amp_16297 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_16294)))); double U2_16298 = (truthy(b_16283) ? double(i32((num(u_16284) * 256.0)) | i32(0.0)) : 0.0); double V3_16299 = (256.0 - U2_16298); double kx2_16300 = ((num(lx2_16287) * num(gain2_16293)) * 2.0); double ky2_16301 = ((num(ly2_16288) * num(gain2_16293)) * 2.0); double kz_16302 = ((num(lz_16289) * num(gain2_16293)) * 2.0); double k0_16303 = (num(amb_16292) * 256.0); Value ko_16304 = own8_16290; Value kr_16305 = rim4_16291;
{ double i_16306 = (num(from3_16295) * 4.0); double e_16307 = (num(to_16296) * 4.0);
for (; (i_16306 < e_16307); (void)(i_16306 = (i_16306 + 4.0))) {
{
Value A3_16308 = element(a2_16282, i_16306); Value x_16309 = element(a2_16282, (i_16306 + 1.0)); Value y_16310 = element(a2_16282, (i_16306 + 2.0)); Value o_16311 = element(a2_16282, (i_16306 + 3.0));
if (truthy(U2_16298)) {
{
(void)(A3_16308 = Value(double(i32(({ double t27955 = (num(A3_16308) * V3_16299); (t27955 + (num(element(b_16283, i_16306)) * U2_16298)); })) >> (u32(8.0) & 31))));
(void)(x_16309 = Value(double(i32(({ double t27956 = (num(x_16309) * V3_16299); (t27956 + (num(element(b_16283, (i_16306 + 1.0))) * U2_16298)); })) >> (u32(8.0) & 31))));
(void)(y_16310 = Value(double(i32(({ double t27957 = (num(y_16310) * V3_16299); (t27957 + (num(element(b_16283, (i_16306 + 2.0))) * U2_16298)); })) >> (u32(8.0) & 31))));
(void)(o_16311 = Value(double(i32(({ double t27958 = (num(o_16311) * V3_16299); (t27958 + (num(element(b_16283, (i_16306 + 3.0))) * U2_16298)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_16308)) {
{
(void)({ const double t27959 = 0.0; put(dst_16285, Value((i_16306 + 3.0)), Value(t27959)); t27959; });
continue;
}
}
(void)({ double t27967 = (i_16306 + 3.0); ({ const Value t27966 = (less(A3_16308, Value(250.0), 1) ? A3_16308 : ({ Value t27965 = A3_16308; add(t27965, Value(({ double t27964 = (num(({ Value t27961 = G.GRAIN_226; element(t27961, double(i32(({ double t27960 = (double(i32(i_16306) >> (u32(2.0) & 31)) * 5.0); (t27960 + (double(i32(i_16306) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t27964 * num((less(({ Value t27963 = A3_16308; add(t27963, A3_16308); }), Value(amp_16297), 0) ? ({ Value t27962 = A3_16308; add(t27962, A3_16308); }) : Value(amp_16297)))); }))); })); put(dst_16285, Value(t27967), t27966); t27966; }); });
(void)(x_16309 = Value((num(x_16309) - 128.0)));
(void)(y_16310 = Value((num(y_16310) - 128.0)));
Value n3_16312 = ({ Value t27969 = G.NZ_1391; element(t27969, ({ double t27968 = (num((less(y_16310, Value(0.0), 0) ? Value((-num(y_16310))) : y_16310)) * 129.0); add(Value(t27968), (less(x_16309, Value(0.0), 0) ? Value((-num(x_16309))) : x_16309)); })); });
double v_16313 = double(i32(({ double t27973 = ({ double t27972 = ({ double t27971 = ({ double t27970 = (k0_16303 + (num(x_16309) * kx2_16300)); (t27970 + (num(y_16310) * ky2_16301)); }); (t27971 + (num(n3_16312) * kz_16302)); }); (t27972 - (num(o_16311) * num(ko_16304))); }); (t27973 + ((255.0 - num(A3_16308)) * num(kr_16305))); })) | i32(0.0));
(void)(v_16313 = ((v_16313 < 0.0) ? 0.0 : ((v_16313 > 255.0) ? 255.0 : v_16313)));
(void)(v_16313 = (v_16313 * 3.0));
(void)({ double t27975 = i_16306; ({ const Value t27974 = element(lut_16286, v_16313); put(dst_16285, Value(t27975), t27974); t27974; }); });
(void)({ double t27977 = (i_16306 + 1.0); ({ const Value t27976 = element(lut_16286, (v_16313 + 1.0)); put(dst_16285, Value(t27977), t27976); t27976; }); });
(void)({ double t27979 = (i_16306 + 2.0); ({ const Value t27978 = element(lut_16286, (v_16313 + 2.0)); put(dst_16285, Value(t27979), t27978); t27978; }); });
}
} }
return undefined;
}
// recipe 47717
Value f1720(Value o_16525, Value q2_16526, Value out10_16527) { Globals& G = *now_; if (missing(out10_16527)) out10_16527 = Value(object()); 
const Value t28391 = q2_16526; needObject(t28391); Value land_16528 = get(t28391, NM(78), SITE(18533)); Value seed2_16529 = get(t28391, NM(106), SITE(18534)); Value s2_16530 = get(t28391, NM(77), SITE(18535)); Value t_16531 = get(t28391, NM(122), SITE(18536)); Value t28392 = get(t28391, NM(263), SITE(18537)); if (t28392.undef()) t28392 = Value(200.0); Value day17_16532 = t28392; Value t28393 = get(t28391, NM(394), SITE(18538)); if (t28393.undef()) t28393 = Value(0.87); Value lat2_16533 = t28393; Value t28394 = get(t28391, NM(324), SITE(18539)); if (t28394.undef()) t28394 = Value(30.0); Value el2_16534 = t28394; Value c2_16535 = ({ const Value t28395[] = {({ const Value t28396 = get(o_16525, NM(186), SITE(18540)); !t28396.none() ? t28396 : Value(0.0); })}; call(G.clamp4_220, undefined, t28395, uint32_t(1)); }); Value R3_16536 = ({ const Value t28397 = get(q2_16526, NM(376), SITE(18541)); truthy(t28397) ? t28397 : Value(object()); }); Value sere_16538 = f1721(TX(1594), R3_16536); double h4_16539 = Jmod((Jmod(num(t_16531), 24.0) + 24.0), 24.0); double doy_16540 = ({ double t28400 = ({ double t28399 = ({ Value t28398 = add(day17_16532, Value((num(t_16531) / 24.0))); Jmod(num(t28398), G.YEAR_1414); }); (t28399 + G.YEAR_1414); }); Jmod(t28400, G.YEAR_1414); }); bool south_16541 = less(lat2_16533, Value(0.0), 0); Value T4_16542 = add(Value((num(day17_16532) * 24.0)), t_16531); Value temp_16543 = ({ const Value t28401 = get(o_16525, NM(104), SITE(18542)); !t28401.none() ? t28401 : Value(15.0); }); Value rain2_16544 = ({ const Value t28402[] = {({ const Value t28404 = ({ const Value t28403 = get(o_16525, NM(88), SITE(18543)); !t28403.none() ? t28403 : get(o_16525, NM(103), SITE(18544)); }); !t28404.none() ? t28404 : Value(0.0); })}; call(G.clamp4_220, undefined, t28402, uint32_t(1)); }); Value fit3_16545 = ({ const Value t28405 = element(G.FIT_1418, land_16528); truthy(t28405) ? t28405 : get(G.FIT_1418, NM(536), SITE(18545)); });
double summer3_16546 = (0.5 - (0.5 * std::cos(({ double t28406 = ((doy_16540 - (south_16541 ? 202.0 : 20.0)) / G.YEAR_1414); (t28406 * G.TAU25_1412); })))); Value warm15_16547 = ({ const Value t28407[] = {temp_16543, Value(5.0), Value(21.0)}; call(G.ease_223, undefined, t28407, uint32_t(3)); }); double grow3_16548 = ({ double t28409 = (num(({ const Value t28408[] = {Value(h4_16539)}; call(G.day__1420, undefined, t28408, uint32_t(1)); })) * num(warm15_16547)); (t28409 * (1.0 - (0.2 * num(sere_16538)))); }); double late3_16549 = ({ double t28414 = ({ Value t28412 = ({ const Value t28410[] = {Value(h4_16539), Value(11.8), Value(15.0)}; call(G.ease_223, undefined, t28410, uint32_t(3)); }); (num(t28412) * (1.0 - num(({ const Value t28411[] = {Value(h4_16539), Value(20.5), Value(23.6)}; call(G.ease_223, undefined, t28411, uint32_t(3)); })))); }); (t28414 * num(({ const Value t28413[] = {temp_16543, Value(12.0), Value(24.0)}; call(G.ease_223, undefined, t28413, uint32_t(3)); }))); }); Value sea_16550 = f1721(TX(199), R3_16536); double low__16551 = (equal(land_16528, TX(42)) ? 0.7 : (equal(land_16528, TX(34)) ? (0.7 - (0.45 * num(sere_16538))) : 0.0)); Value crag2_16552 = ({ const Value t28415[] = {Value(low__16551), Value(0.7), f1721(TX(1595), R3_16536)}; call(G.mix3_221, undefined, t28415, uint32_t(3)); }); Value hills5_16553 = ({ const Value t28416[] = {crag2_16552, Value(1.0), f1721(TX(175), R3_16536)}; call(G.mix3_221, undefined, t28416, uint32_t(3)); }); Value wind_16554 = ({ const Value t28417[] = {Value((num(({ const Value t28418 = get(o_16525, NM(319), SITE(18546)); !t28418.none() ? t28418 : Value(3.0); })) / 12.0))}; call(G.clamp4_220, undefined, t28417, uint32_t(1)); }); double frost_16555 = (1.0 - num(({ const Value t28419[] = {temp_16543, Value((-3.0)), Value(8.0)}; call(G.ease_223, undefined, t28419, uint32_t(3)); })));
Value own8_16556 = made(SHAPE(316), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16548))), Value(((0.22 + (1.5 * grow3_16548)) + (0.5 * num(sea_16550)))), Value((0.2 + (1.2 * grow3_16548))), Value((0.05 + ((1.3 * grow3_16548) * (0.4 + (0.6 * summer3_16546))))), Value((0.15 + ((0.8 * num(warm15_16547)) * (0.4 + (0.6 * summer3_16546))))), Value(((1.9 * late3_16549) * (((equal(land_16528, TX(33)) || equal(land_16528, TX(53))) || equal(land_16528, TX(70))) ? (0.25 + (0.75 * summer3_16546)) : (summer3_16546 * summer3_16546)))), Value((1.1 - (0.3 * grow3_16548))), Value(1.0), Value((((1.1 - (0.4 * grow3_16548)) + (0.5 * num(sea_16550))) + (0.3 * frost_16555))), Value((({ double t28420 = (1.05 + (0.4 * num(sea_16550))); (t28420 + (0.3 * num(wind_16554))); }) - (0.25 * grow3_16548))), Value(({ double t28426 = (0.55 + (0.7 * ({ double t28425 = ({ Value t28423 = ({ const Value t28421[] = {Value(h4_16539), Value(4.0), Value(5.5)}; call(G.ease_223, undefined, t28421, uint32_t(3)); }); (num(t28423) * (1.0 - num(({ const Value t28422[] = {Value(h4_16539), Value(8.0), Value(10.0)}; call(G.ease_223, undefined, t28422, uint32_t(3)); })))); }); Jmax(t28425, num(({ const Value t28424[] = {Value(h4_16539), Value(16.0), Value(18.5)}; call(G.ease_223, undefined, t28424, uint32_t(3)); }))); }))); (t28426 + (0.3 * num(sea_16550))); })), Value(((0.3 + (0.75 * grow3_16548)) + (0.25 * num(wind_16554)))), Value((0.1 + ((((0.9 * late3_16549) + (0.3 * num(wind_16554))) * (0.35 + (0.65 * summer3_16546))) * num(warm15_16547)))), Value((0.7 + (0.6 * frost_16555))), Value(({ double t28427 = (0.25 + (0.9 * num(hills5_16553))); (t28427 * (0.55 + (0.8 * num(wind_16554)))); })), Value((0.4 + (0.4 * num(wind_16554)))), Value((((({ double t28430 = (1.5 * num(({ const Value t28428[] = {Value(h4_16539), Value(4.5), Value(7.0)}; call(G.ease_223, undefined, t28428, uint32_t(3)); }))); (t28430 * (1.0 - num(({ const Value t28429[] = {Value(h4_16539), Value(11.0), Value(14.5)}; call(G.ease_223, undefined, t28429, uint32_t(3)); })))); }) * summer3_16546) * num(warm15_16547)) + 0.12)), Value((((0.1 + ({ double t28433 = (1.25 * num(({ const Value t28431[] = {Value(h4_16539), Value(15.5), Value(18.5)}; call(G.ease_223, undefined, t28431, uint32_t(3)); }))); (t28433 * (1.0 - num(({ const Value t28432[] = {Value(h4_16539), Value(21.5), Value(23.5)}; call(G.ease_223, undefined, t28432, uint32_t(3)); })))); })) * summer3_16546) * num(warm15_16547)))});
(void)({ const Value t28434 = own8_16556; const Value t28436 = get(t28434, NM(1169), SITE(18547)); const double t28437 = (num(t28436) * (1.0 - (0.6 * num(sere_16538)))); set(t28434, NM(1169), Value(t28437), SITE(18548)); t28437; });
(void)({ const Value t28438 = own8_16556; const Value t28440 = get(t28438, NM(1165), SITE(18549)); const double t28441 = (num(t28440) * (1.0 - (0.5 * num(sere_16538)))); set(t28438, NM(1165), Value(t28441), SITE(18550)); t28441; });
if (equal(land_16528, TX(53))) {
{
(void)({ const Value t28442 = own8_16556; const Value t28444 = get(t28442, NM(1169), SITE(18551)); const double t28445 = (num(t28444) * (1.0 + (3.0 * num(sea_16550)))); set(t28442, NM(1169), Value(t28445), SITE(18552)); t28445; });
(void)({ const Value t28446 = own8_16556; const Value t28448 = get(t28446, NM(1165), SITE(18553)); const double t28449 = (num(t28448) * (1.0 + (1.5 * num(sea_16550)))); set(t28446, NM(1165), Value(t28449), SITE(18554)); t28449; });
(void)({ const Value t28450 = own8_16556; const Value t28452 = get(t28450, NM(1162), SITE(18555)); const double t28453 = (num(t28452) * (1.0 - (0.9 * num(sea_16550)))); set(t28450, NM(1162), Value(t28453), SITE(18556)); t28453; });
(void)({ const Value t28454 = own8_16556; const Value t28456 = get(t28454, NM(1160), SITE(18557)); const double t28457 = (num(t28456) * (1.0 - (0.85 * num(sea_16550)))); set(t28454, NM(1160), Value(t28457), SITE(18558)); t28457; });
}
}
Value w_16557 = ({ const Value t28459 = out10_16527; Value t28458 = get(t28459, NM(4), SITE(18559)); if (!truthy(t28458)) { t28458 = Value(object()); set(t28459, NM(4), t28458, SITE(18560)); } t28458; });
double sum5_16558 = 0.0;
{ double i_16571 = 0.0;
for (; ({ double t28461 = i_16571; less(Value(t28461), lengthOf(G.NAMES3_1416, SITE(18561)), 0); }); (i_16571 = (i_16571 + 1.0))) {
{
Value k_16572 = ({ Value t28462 = G.NAMES3_1416; element(t28462, i_16571); }); double n3_16573 = ({ double t28467 = (0.68 * num(({ const Value t28463[] = {seed2_16529, Value((3000.0 + i_16571)), Value(({ double t28464 = (num(s2_16530) / G.WAY_1422); (t28464 + (num(T4_16542) * G.HOURS_1423)); }))}; call(G.noise_225, undefined, t28463, uint32_t(3)); }))); (t28467 + (0.42 * num(({ const Value t28465[] = {seed2_16529, Value((3040.0 + i_16571)), Value(({ double t28466 = (num(s2_16530) / (G.WAY_1422 * 0.43)); (t28466 - ((num(T4_16542) * G.HOURS_1423) * 1.3)); }))}; call(G.noise_225, undefined, t28465, uint32_t(3)); })))); }); double v_16574 = ({ double t28472 = (({ double t28471 = ({ Value t28469 = ({ const Value t28468 = element(fit3_16545, k_16572); !t28468.none() ? t28468 : Value(1.0); }); (num(t28469) * num(element(own8_16556, k_16572))); }); (t28471 * num(add(Value(0.004), ({ const Value t28470[] = {c2_16535, get(element(G.SKIES_1415, k_16572), NM(128), SITE(18562))}; call(G.bell2_1419, undefined, t28470, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16573))); Jpow(t28472, G.SHARP2_1421); });
(void)({ const double t28473 = v_16574; put(w_16557, k_16572, Value(t28473)); t28473; });
(void)(sum5_16558 = (sum5_16558 + v_16574));
}
} }
Value a2_16559 = ({ const Value t28475 = out10_16527; Value t28474 = get(t28475, NM(95), SITE(18563)); if (!truthy(t28474)) { t28474 = Value(object()); set(t28475, NM(95), t28474, SITE(18564)); } t28474; });
for (Walk t28476(G.OF_1417); t28476.next();) { Value k_16575 = t28476.now();
(void)({ const double t28477 = 0.0; put(a2_16559, k_16575, Value(t28477)); t28477; });
}
Value top2_16560 = TX(1596); double most_16561 = 0.0;
for (Walk t28478(G.NAMES3_1416); t28478.next();) { Value k_16576 = t28478.now();
{
double v_16577 = ({ const Value t28479 = w_16557; const Value t28480 = k_16576; const Value t28481 = element(t28479, t28480); const double t28482 = (num(t28481) / sum5_16558); put(t28479, t28480, Value(t28482)); t28482; });
if ((v_16577 > most_16561)) {
{
(void)(most_16561 = v_16577);
(void)(top2_16560 = k_16576);
}
}
Value e_16578 = element(G.SKIES_1415, k_16576);
for (Keys t28483(e_16578); t28483.next();) { Value m3_16579 = t28483.now();
if (!equal(m3_16579, TX(1597))) {
(void)({ const Value t28484 = a2_16559; const Value t28485 = m3_16579; const Value t28486 = element(t28484, t28485); const Value t28487 = add(t28486, Value((v_16577 * num(element(e_16578, m3_16579))))); put(t28484, t28485, t28487); t28487; });
}
}
}
}
Value wet7_16562 = ({ const Value t28488[] = {rain2_16544, Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t28488, uint32_t(3)); }); double dry6_16563 = (1.0 - num(wet7_16562));
for (Walk t28489(G.OF_1417); t28489.next();) { Value k_16580 = t28489.now();
(void)({ const Value t28490 = a2_16559; const Value t28491 = k_16580; const Value t28492 = element(t28490, t28491); const double t28493 = (num(t28492) * num((((equal(k_16580, TX(1599)) || equal(k_16580, TX(1600))) || equal(k_16580, TX(1601))) ? Value(1.0) : ((equal(k_16580, TX(1598)) || equal(k_16580, TX(1592))) ? ({ const Value t28494[] = {Value(1.0), Value(0.35), wet7_16562}; call(G.mix3_221, undefined, t28494, uint32_t(3)); }) : Value((dry6_16563 * num(({ const Value t28495[] = {Value(1.0), Value(0.6), wet7_16562}; call(G.mix3_221, undefined, t28495, uint32_t(3)); })))))))); put(t28490, t28491, Value(t28493)); t28493; });
}
(void)({ const double t28497 = ({ Value t28496 = get(a2_16559, NM(121), SITE(18565)); Jmax(num(t28496), (0.9 * num(wet7_16562))); }); set(a2_16559, NM(121), Value(t28497), SITE(18566)); t28497; });
(void)({ const double t28500 = ({ double t28499 = ({ Value t28498 = get(a2_16559, NM(1143), SITE(18567)); (num(t28498) * (1.0 - (0.3 * num(wet7_16562)))); }); Jmax(t28499, (0.55 * num(wet7_16562))); }); set(a2_16559, NM(1143), Value(t28500), SITE(18568)); t28500; });
(void)({ const double t28504 = ({ Value t28503 = get(a2_16559, NM(1144), SITE(18569)); Jmax(num(t28503), ({ double t28502 = (0.7 * num(wet7_16562)); (t28502 * (1.0 - num(({ const Value t28501[] = {rain2_16544, Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t28501, uint32_t(3)); })))); })); }); set(a2_16559, NM(1144), Value(t28504), SITE(18570)); t28504; });
if (less(get(o_16525, NM(1162), SITE(18571)), Value(0.02), 1)) {
(void)({ const double t28509 = ({ Value t28508 = get(a2_16559, NM(1173), SITE(18572)); Jmax(num(t28508), ({ double t28507 = (0.8 * num(({ const Value t28505[] = {get(o_16525, NM(1162), SITE(18573))}; call(G.clamp4_220, undefined, t28505, uint32_t(1)); }))); (t28507 * (1.0 - num(({ const Value t28506[] = {c2_16535, Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t28506, uint32_t(3)); })))); })); }); set(a2_16559, NM(1173), Value(t28509), SITE(18574)); t28509; });
}
(void)({ const double t28523 = ({ double t28522 = ({ Value t28517 = get(a2_16559, NM(1174), SITE(18575)); double t28518 = (0.95 * num(({ const Value t28510[] = {rain2_16544, Value(0.08), Value(0.45)}; call(G.ease_223, undefined, t28510, uint32_t(3)); }))); double t28519 = (0.8 * num(({ const Value t28511[] = {({ const Value t28512 = get(o_16525, NM(1162), SITE(18576)); !t28512.none() ? t28512 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t28511, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t28517), t28518), t28519), ({ double t28516 = (0.7 * num(({ const Value t28513[] = {({ const Value t28514 = get(o_16525, NM(319), SITE(18577)); !t28514.none() ? t28514 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_223, undefined, t28513, uint32_t(3)); }))); (t28516 * num(({ const Value t28515[] = {c2_16535, Value(0.4), Value(0.8)}; call(G.ease_223, undefined, t28515, uint32_t(3)); }))); })); }); (t28522 * (1.0 - num(({ const Value t28520[] = {({ const Value t28521 = get(o_16525, NM(189), SITE(18578)); !t28521.none() ? t28521 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t28520, uint32_t(3)); })))); }); set(a2_16559, NM(1174), Value(t28523), SITE(18579)); t28523; });
Value heap5_16564 = ({ const Value t28524[] = {Value(0.35), Value(1.0), Value(({ double t28526 = (0.6 * num(sea_16550)); Jmax(Jmax(grow3_16548, t28526), (0.55 * num(({ const Value t28525[] = {c2_16535, Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t28525, uint32_t(3)); })))); }))}; call(G.mix3_221, undefined, t28524, uint32_t(3)); });
(void)({ const Value t28527 = a2_16559; const Value t28529 = get(t28527, NM(1175), SITE(18580)); const double t28530 = (num(t28529) * num(heap5_16564)); set(t28527, NM(1175), Value(t28530), SITE(18581)); t28530; });
(void)({ const Value t28531 = a2_16559; const Value t28533 = get(t28531, NM(1176), SITE(18582)); const double t28534 = (num(t28533) * num(heap5_16564)); set(t28531, NM(1176), Value(t28534), SITE(18583)); t28534; });
(void)({ const Value t28535 = a2_16559; const Value t28537 = get(t28535, NM(1177), SITE(18584)); const double t28538 = (num(t28537) * ({ Value t28540 = ({ const Value t28539[] = {el2_16534, Value((-4.0)), Value(2.0)}; call(G.ease_223, undefined, t28539, uint32_t(3)); }); (num(t28540) * ((equal(land_16528, TX(53)) || equal(land_16528, TX(70))) ? 0.4 : 1.0)); })); set(t28535, NM(1177), Value(t28538), SITE(18585)); t28538; });
double calm2_16565 = (1.0 - num(({ const Value t28541[] = {({ const Value t28543 = ({ const Value t28542 = get(o_16525, NM(757), SITE(18586)); !t28542.none() ? t28542 : get(o_16525, NM(319), SITE(18587)); }); !t28543.none() ? t28543 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_223, undefined, t28541, uint32_t(3)); }))); double dawn_16566 = ({ Value t28546 = ({ const Value t28544[] = {Value(h4_16539), Value(2.5), Value(5.5)}; call(G.ease_223, undefined, t28544, uint32_t(3)); }); (num(t28546) * (1.0 - num(({ const Value t28545[] = {Value(h4_16539), Value((8.4 + (2.0 * frost_16555))), Value((10.4 + (2.2 * frost_16555)))}; call(G.ease_223, undefined, t28545, uint32_t(3)); })))); }); double eve6_16567 = ({ double t28549 = (num(({ const Value t28547[] = {Value(h4_16539), Value(20.0), Value(22.5)}; call(G.ease_223, undefined, t28547, uint32_t(3)); })) * 0.4); (t28549 + ((h4_16539 < 3.0) ? (0.4 * (1.0 - num(({ const Value t28548[] = {Value(h4_16539), Value(0.0), Value(3.0)}; call(G.ease_223, undefined, t28548, uint32_t(3)); })))) : 0.0)); }); Value chance_16568 = ({ const Value t28550[] = {({ Value t28554 = ({ const Value t28551[] = {seed2_16529, Value(3090.0), Value(({ double t28552 = (num(s2_16530) / 26000.0); (t28552 + (num(T4_16542) * 0.11)); }))}; call(G.noise_225, undefined, t28551, uint32_t(3)); }); add(t28554, Value((0.25 * (1.0 - num(({ const Value t28553[] = {temp_16543, Value(4.0), Value(16.0)}; call(G.ease_223, undefined, t28553, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_223, undefined, t28550, uint32_t(3)); }); Value damp_16569 = ({ const Value t28555[] = {Value((equal(land_16528, TX(34)) ? 0.45 : 1.0)), Value(0.06), sere_16538}; call(G.mix3_221, undefined, t28555, uint32_t(3)); });
(void)({ const Value t28577 = ({ const Value t28556[] = {Value(({ double t28576 = ({ double t28572 = ({ double t28559 = (((num(({ const Value t28557[] = {Value((dawn_16566 + eve6_16567))}; call(G.clamp4_220, undefined, t28557, uint32_t(1)); })) * calm2_16565) * num(chance_16568)) * num(damp_16569)); (t28559 * (1.0 - num(({ const Value t28558[] = {c2_16535, Value(0.4), Value(0.9)}; call(G.ease_223, undefined, t28558, uint32_t(3)); })))); }); double t28573 = (({ double t28566 = (({ double t28563 = (0.8 * num(({ const Value t28560[] = {({ const Value t28561 = get(o_16525, NM(488), SITE(18588)); !t28561.none() ? t28561 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t28560, uint32_t(3)); }))); (t28563 * (1.0 - num(({ const Value t28562[] = {rain2_16544, Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t28562, uint32_t(3)); })))); }) * calm2_16565); (t28566 * num(({ const Value t28564[] = {({ const Value t28565[] = {seed2_16529, Value(3091.0), Value((num(s2_16530) / 15000.0))}; call(G.noise_225, undefined, t28565, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_223, undefined, t28564, uint32_t(3)); }))); }) * num(damp_16569)); Jmax(Jmax(t28572, t28573), ({ double t28571 = (0.75 * num(({ const Value t28567[] = {({ const Value t28568 = get(o_16525, NM(1178), SITE(18589)); !t28568.none() ? t28568 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_223, undefined, t28567, uint32_t(3)); }))); (t28571 * (1.0 - num(({ const Value t28569[] = {({ const Value t28570 = get(o_16525, NM(1178), SITE(18590)); !t28570.none() ? t28570 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_223, undefined, t28569, uint32_t(3)); })))); })); }); (t28576 * (1.0 - num(({ const Value t28574[] = {({ const Value t28575 = get(o_16525, NM(1179), SITE(18591)); !t28575.none() ? t28575 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t28574, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t28556, uint32_t(1)); }); set(out10_16527, NM(1145), t28577, SITE(18592)); t28577; });
(void)({ const Value t28589 = ({ const Value t28578[] = {Value(({ double t28588 = ({ double t28584 = ({ double t28582 = ({ double t28580 = ((equal(land_16528, TX(42)) ? 1.0 : (0.5 * num(({ const Value t28579[] = {Value((num(hills5_16553) * 4.0))}; call(G.clamp4_220, undefined, t28579, uint32_t(1)); })))) * calm2_16565); (t28580 * (1.0 - num(wet7_16562))); }); (t28582 * (1.0 - num(({ const Value t28581[] = {c2_16535, Value(0.55), Value(0.95)}; call(G.ease_223, undefined, t28581, uint32_t(3)); })))); }); (t28584 * num(({ const Value t28583[] = {Value(dawn_16566), Value((1.0 - (0.45 * grow3_16548))), Value(frost_16555)}; call(G.mix3_221, undefined, t28583, uint32_t(3)); }))); }); (t28588 * num(({ const Value t28585[] = {add(({ const Value t28586[] = {seed2_16529, Value(3092.0), Value(({ double t28587 = (num(s2_16530) / 40000.0); (t28587 + (num(T4_16542) * 0.05)); }))}; call(G.noise_225, undefined, t28586, uint32_t(3)); }), Value((0.5 * frost_16555))), Value((-0.05)), Value(0.45)}; call(G.ease_223, undefined, t28585, uint32_t(3)); }))); }))}; call(G.clamp4_220, undefined, t28578, uint32_t(1)); }); set(out10_16527, NM(306), t28589, SITE(18593)); t28589; });
{
double ln_16581 = (std::fabs(num(lat2_16533)) / G.RAD4_1413); double week2_16582 = (south_16541 ? std::fabs((Jmod(((doy_16540 - 355.0) + 547.0), G.YEAR_1414) - 182.0)) : std::fabs((doy_16540 - 178.0)));
(void)({ Value t28603 = get(out10_16527, NM(95), SITE(18594)); ({ const double t28602 = ({ double t28601 = ({ double t28598 = ({ double t28596 = ({ double t28594 = ({ Value t28592 = ({ const Value t28590[] = {Value(ln_16581), Value(44.0), Value(49.0)}; call(G.ease_223, undefined, t28590, uint32_t(3)); }); (num(t28592) * (1.0 - num(({ const Value t28591[] = {Value(week2_16582), Value(28.0), Value(46.0)}; call(G.ease_223, undefined, t28591, uint32_t(3)); })))); }); (t28594 * num(({ const Value t28593[] = {Value((-num(el2_16534))), Value(5.5), Value(8.0)}; call(G.ease_223, undefined, t28593, uint32_t(3)); }))); }); (t28596 * (1.0 - num(({ const Value t28595[] = {Value((-num(el2_16534))), Value(14.0), Value(17.0)}; call(G.ease_223, undefined, t28595, uint32_t(3)); })))); }); (t28598 * (1.0 - num(({ const Value t28597[] = {c2_16535, Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t28597, uint32_t(3)); })))); }); (t28601 * num(({ const Value t28599[] = {({ const Value t28600[] = {seed2_16529, Value(3093.0), Value(((std::floor(((num(T4_16542) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_225, undefined, t28600, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_223, undefined, t28599, uint32_t(3)); }))); }); set(t28603, NM(1180), Value(t28602), SITE(18595)); t28602; }); });
}
(void)({ const double t28609 = ({ Value t28608 = ({ const Value t28604[] = {get(a2_16559, NM(1181), SITE(18596)), Value(0.35), Value(0.7)}; call(G.ease_223, undefined, t28604, uint32_t(3)); }); (num(t28608) * num(({ const Value t28605[] = {({ const Value t28606[] = {seed2_16529, Value(3094.0), Value(({ double t28607 = (num(s2_16530) / 30000.0); (t28607 + (num(T4_16542) * 0.3)); }))}; call(G.noise_225, undefined, t28606, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_223, undefined, t28605, uint32_t(3)); }))); }); set(out10_16527, NM(1182), Value(t28609), SITE(18597)); t28609; });
(void)({ const Value t28610 = top2_16560; set(out10_16527, NM(13), t28610, SITE(18598)); t28610; });
(void)({ const double t28611 = most_16561; set(out10_16527, NM(3), Value(t28611), SITE(18599)); t28611; });
(void)({ const Value t28612 = c2_16535; set(out10_16527, NM(845), t28612, SITE(18600)); t28612; });
return out10_16527;
}
// flash 48369
Value f1739(Value K_16782, Value H6_16783, Value q2_16784, double i_16785, double x_16786, double y_16787, double W8_16788, double T4_16789, double al_16790) { Globals& G = *now_; 
const Value t28876 = K_16782; needObject(t28876); Value c2_16791 = get(t28876, NM(128), SITE(18859)); Value L3_16792 = get(t28876, NM(171), SITE(18860)); Value time_16793 = get(t28876, NM(123), SITE(18861)); Value dark5_16794 = ({ const Value t28877[] = {get(L3_16792, NM(203), SITE(18862)), Value(0.25), Value(0.8)}; call(G.ease_223, undefined, t28877, uint32_t(3)); });
if (less(dark5_16794, Value(0.05), 0)) {
return undefined;
}
double P14_16795 = 5.5; double n3_16796 = std::floor(num(({ double t28879 = (num(time_16793) / P14_16795); add(Value(t28879), ({ const Value t28878[] = {get(H6_16783, NM(106), SITE(18863)), Value(3301.0), Value(i_16785)}; call(G.hash_224, undefined, t28878, uint32_t(3)); })); }))); double u_16797 = ({ double t28883 = ((num(({ double t28881 = (num(time_16793) / P14_16795); add(Value(t28881), ({ const Value t28880[] = {get(H6_16783, NM(106), SITE(18864)), Value(3301.0), Value(i_16785)}; call(G.hash_224, undefined, t28880, uint32_t(3)); })); })) - n3_16796) * P14_16795); (t28883 - (4.0 * num(({ const Value t28882[] = {get(H6_16783, NM(106), SITE(18865)), Value(3302.0), Value(i_16785), Value(n3_16796)}; call(G.hash_224, undefined, t28882, uint32_t(4)); })))); });
if (((less(({ const Value t28884[] = {get(H6_16783, NM(106), SITE(18866)), Value(3303.0), Value(i_16785), Value(n3_16796)}; call(G.hash_224, undefined, t28884, uint32_t(4)); }), Value(0.62), 1) || (u_16797 < 0.0)) || (u_16797 > 0.7))) {
return undefined;
}
double k_16798 = ({ double t28891 = ({ double t28889 = (num(({ const Value t28885[] = {Value(u_16797), Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t28885, uint32_t(3)); })) * std::exp(((-u_16797) * 6.0))); (t28889 * (1.0 - ({ double t28888 = (0.6 * num(({ const Value t28886[] = {Value(u_16797), Value(0.08), Value(0.12)}; call(G.ease_223, undefined, t28886, uint32_t(3)); }))); (t28888 * (1.0 - num(({ const Value t28887[] = {Value(u_16797), Value(0.14), Value(0.19)}; call(G.ease_223, undefined, t28887, uint32_t(3)); })))); }))); }); (t28891 + ((0.55 * num(({ const Value t28890[] = {Value(u_16797), Value(0.3), Value(0.35)}; call(G.ease_223, undefined, t28890, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16797) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16784, NM(1204), SITE(18867))) || ({ Value t28892 = get(get(q2_16784, NM(1204), SITE(18868)), NM(302), SITE(18869)); !equal(t28892, get(q2_16784, NM(95), SITE(18870))); }))) {
{
double n4_16799 = 144.0; double m3_16800 = 96.0; Value e_16801 = ({ Value t28899 = ({ Value t28894; t28894 = ({ const Value t28895 = get(q2_16784, NM(1204), SITE(18871)); if (t28895.none()) goto L28893; get(t28895, NM(672), SITE(18872)); }); L28893: t28894; }); f1715(Value(n4_16799), Value(m3_16800), t28899, ({ Value t28897; t28897 = ({ const Value t28898 = get(q2_16784, NM(1204), SITE(18873)); if (t28898.none()) goto L28896; get(t28898, NM(236), SITE(18874)); }); L28896: t28897; })); }); Value g_16802 = get(e_16801, NM(236), SITE(18875));
(void)({ const Value t28900 = made(SHAPE(323), {get(e_16801, NM(672), SITE(18876)), g_16802, get(q2_16784, NM(95), SITE(18877))}); set(q2_16784, NM(1204), t28900, SITE(18878)); t28900; });
Value d_16803 = ({ Value t28902; t28902 = ({ const Value t28903 = g_16802; const Value t28904 = get(t28903, NM(625), SITE(18879)); if (t28904.none()) goto L28901; ({ const Value t28905[] = {Value(n4_16799), Value(m3_16800)}; call(t28904, t28903, t28905, uint32_t(2)); }); }); L28901: t28902; });
if (!truthy(({ Value t28907; t28907 = ({ const Value t28908 = d_16803; if (t28908.none()) goto L28906; get(t28908, NM(626), SITE(18880)); }); L28906: t28907; }))) {
return undefined;
}
Value at14_16804 = ({ const Value t28909[] = {get(q2_16784, NM(106), SITE(18881)), Value(3304.0)}; call(G.hash_224, undefined, t28909, uint32_t(2)); }); double X_16805 = (0.5 + (0.16 * num(at14_16804))); double Y_16806 = (0.42 + (0.2 * num(({ const Value t28910[] = {get(q2_16784, NM(106), SITE(18882)), Value(3305.0)}; call(G.hash_224, undefined, t28910, uint32_t(2)); }))));
{ double j_16807 = 0.0;
for (; (j_16807 < m3_16800); (j_16807 = (j_16807 + 1.0))) {
{ double l_16808 = 0.0;
for (; (l_16808 < n4_16799); (l_16808 = (l_16808 + 1.0))) {
{
double o_16809 = (({ double t28916 = ({ double t28914 = double(i32((({ double t28913 = j_16807; (t28913 * num(get(q2_16784, NM(1151), SITE(18883)))); }) / m3_16800)) | i32(0.0)); (t28914 * num(get(q2_16784, NM(616), SITE(18884)))); }); (t28916 + double(i32((({ double t28915 = l_16808; (t28915 * num(get(q2_16784, NM(616), SITE(18885)))); }) / n4_16799)) | i32(0.0))); }) * 4.0); double u2_16810 = ((l_16808 / n4_16799) - X_16805); double v_16811 = (((j_16807 / m3_16800) - Y_16806) * 0.8); double d2_16812 = (((u2_16810 * u2_16810) * 1.5) + (v_16811 * v_16811)); double w_16813 = (((0.72 * std::exp(((-d2_16812) * 60.0))) + (0.3 * std::exp(((-d2_16812) * 16.0)))) - 0.012); double p_16814 = (({ double t28917 = (j_16807 * n4_16799); (t28917 + l_16808); }) * 4.0); Value b_16815 = ({ const Value t28918[] = {Value((w_16813 * ({ double t28920 = ({ double t28919 = (0.62 + ((0.55 * (num(element(get(q2_16784, NM(95), SITE(18886)), (o_16809 + 2.0))) - 128.0)) / 128.0)); (t28919 + ((0.35 * std::fabs((num(element(get(q2_16784, NM(95), SITE(18887)), (o_16809 + 1.0))) - 128.0))) / 128.0)); }); (t28920 + (0.25 * (1.0 - (num(element(get(q2_16784, NM(95), SITE(18888)), (o_16809 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_220, undefined, t28918, uint32_t(3)); });
(void)({ Value t28922 = get(d_16803, NM(626), SITE(18889)); ({ const double t28921 = (196.0 + (55.0 * num(b_16815))); put(t28922, Value(p_16814), Value(t28921)); t28921; }); });
(void)({ Value t28924 = get(d_16803, NM(626), SITE(18890)); ({ const double t28923 = (186.0 + (60.0 * num(b_16815))); put(t28924, Value((p_16814 + 1.0)), Value(t28923)); t28923; }); });
(void)({ Value t28926 = get(d_16803, NM(626), SITE(18891)); ({ const double t28925 = (236.0 + (18.0 * num(b_16815))); put(t28926, Value((p_16814 + 2.0)), Value(t28925)); t28925; }); });
(void)({ Value t28928 = get(d_16803, NM(626), SITE(18893)); ({ const double t28927 = (num(element(get(q2_16784, NM(95), SITE(18892)), o_16809)) * num(b_16815)); put(t28928, Value((p_16814 + 3.0)), Value(t28927)); t28927; }); });
}
} }
} }
(void)({ const Value t28929 = g_16802; ({ const Value t28930[] = {d_16803, Value(0.0), Value(0.0)}; invoke(t28929, NM(627), SITE(18894), t28930, uint32_t(3)); }); });
}
}
(void)({ const Value t28932 = ({ const Value t28931[] = {Value((((0.8 * k_16798) * num(dark5_16794)) * al_16790))}; call(G.clamp4_220, undefined, t28931, uint32_t(1)); }); set(c2_16791, NM(45), t28932, SITE(18895)); t28932; });
(void)({ const Value t28933 = c2_16791; ({ const Value t28934[] = {get(get(q2_16784, NM(1204), SITE(18896)), NM(672), SITE(18897)), Value(x_16786), Value(y_16787), Value(W8_16788), Value(T4_16789)}; invoke(t28933, NM(46), SITE(18898), t28934, uint32_t(5)); }); });
(void)({ const double t28935 = 1.0; set(c2_16791, NM(45), Value(t28935), SITE(18899)); t28935; });
return undefined;
}
// function 49131
Value w1759(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16958 = c.fn->held_()[0]; const double day17_16961 = num(c.fn->held_()[1]);  Value l_16967 = c[0]; 
(void)({ const Value t29124 = G.SUNS_1467; ({ const Value t29125[] = {world_16958, made(SHAPE(330), {Value(day17_16961), l_16967})}; invoke(t29124, NM(179), SITE(19057), t29125, uint32_t(2)); }); });
return l_16967;
}
// Yb 52345
double f1802(Value e_17189, Value X_17190, Value q2_17123, double mid5_17149, Value dip2_17148, Value sd_17146) { Globals& G = *now_; 
return ({ double t29935 = ({ double t29932 = ({ double t29931 = (num(e_17189) * 1.35); (t29931 + (0.7 * num(({ const Value t29930[] = {get(q2_17123, NM(110), SITE(19433)), e_17189}; call(G.hash_224, undefined, t29930, uint32_t(2)); })))); }); (t29932 + ((num(X_17190) - mid5_17149) * num(dip2_17148))); }); (t29935 + (0.5 * num(({ const Value t29933[] = {sd_17146, Value(995.0), Value(({ double t29934 = (num(X_17190) / 14.0); (t29934 + (num(e_17189) * 0.3)); }))}; call(G.noise_225, undefined, t29933, uint32_t(3)); })))); });
}
// function 52945
Value w1841(const Call& c) { (void)c;     Value q2_17542 = c[0]; 
return Value(!equal(get(get(q2_17542, NM(135), SITE(19782)), NM(56), SITE(19783)), TX(28)));
}
// function 53058
Value w1859(const Call& c) { (void)c;   const Value R3_17625 = c.fn->held_()[0]; const Value a2_17626 = c.fn->held_()[1]; const Value b_17627 = c.fn->held_()[2];  Value i_17640 = c[0]; 
Value X_17641 = ({ Value t30489 = get(R3_17625, NM(117), SITE(19835)); add(t30489, Value((num(i_17640) * num(get(R3_17625, NM(1297), SITE(19836)))))); });
return Value((less(X_17641, a2_17626, 3) && less(X_17641, b_17627, 2)));
}
// dirt 53077
Value f1860(Value K_17646, Value R3_17647, Value t_17648, double a2_17649, double b_17650) { Globals& G = *now_; 
const Value t30490 = K_17646; needObject(t30490); Value c2_17651 = get(t30490, NM(128), SITE(19837)); Value PX_17652 = get(t30490, NM(296), SITE(19838)); Value PY_17653 = get(t30490, NM(297), SITE(19839)); Value world_17654 = get(t30490, NM(119), SITE(19840)); Value css12_17655 = get(t30490, NM(233), SITE(19841)); Value mixc16_17656 = get(t30490, NM(234), SITE(19842)); Value L3_17657 = get(t30490, NM(171), SITE(19843)); Value frost_17658 = get(t30490, NM(281), SITE(19844)); Value smear_17659 = get(t30490, NM(370), SITE(19845)); Value WHITE32_17660 = get(t30490, NM(1021), SITE(19846)); Value BLACK22_17661 = get(t30490, NM(1022), SITE(19847)); Value hash3_17662 = get(t30490, NM(1298), SITE(19848)); Value noise3_17663 = get(t30490, NM(1299), SITE(19849)); Value here3_17664 = get(t30490, NM(120), SITE(19850)); Value white2_17665 = get(t30490, NM(332), SITE(19851)); Value H6_17666 = get(world_17654, NM(40), SITE(19852)); Value sd_17667 = get(world_17654, NM(106), SITE(19853)); Value RR_17668 = ({ const Value t30491 = world_17654; ({ const Value t30492[] = {Value(a2_17649)}; invoke(t30491, NM(406), SITE(19854), t30492, uint32_t(1)); }); }); Value q2_17669 = ({ const Value t30493[] = {get(world_17654, NM(78), SITE(19855)), RR_17668}; call(G.soilOf_254, undefined, t30493, uint32_t(2)); }); Value soil_17670 = ({ const Value t30494[] = {({ const Value t30495[] = {({ const Value t30496 = L3_17657; ({ const Value t30497[] = {q2_17669}; invoke(t30496, NM(267), SITE(19856), t30497, uint32_t(1)); }); }), Value(0.7)}; call(frost_17658, undefined, t30495, uint32_t(2)); }), get(L3_17657, NM(78), SITE(19857)), Value((0.18 * num(get(L3_17657, NM(203), SITE(19858)))))}; call(mixc16_17656, undefined, t30494, uint32_t(3)); }); Value wet7_17671 = ({ const Value t30498[] = {({ const Value t30499 = get(here3_17664, NM(488), SITE(19859)); truthy(t30499) ? t30499 : Value(0.0); })}; call(G.clamp11_1606, undefined, t30498, uint32_t(1)); }); Value body3_17672 = ({ const Value t30500[] = {soil_17670, ({ const Value t30501[] = {({ const Value t30502[] = {soil_17670, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc16_17656, undefined, t30502, uint32_t(3)); }), BLACK22_17661, Value(0.3)}; call(mixc16_17656, undefined, t30501, uint32_t(3)); }), Value((0.75 * num(wet7_17671)))}; call(mixc16_17656, undefined, t30500, uint32_t(3)); }); Value calm2_17673 = ({ const Value t30503[] = {Value((1.0 - (num(smear_17659) / 2.0)))}; call(G.clamp11_1606, undefined, t30503, uint32_t(1)); }); Value e0_17674 = Value(function(w1861, "e0", 1, {world_17654, noise3_17663, sd_17667, calm2_17673}, 2)); Value e1_17675 = Value(function(w1862, "e1", 1, {world_17654, noise3_17663, sd_17667, calm2_17673}, 2));
Value g_17677 = Value(function(w1864, "g", 1, {t_17648}, 2));
(void)({ g_17677; undefined; });
(void)({ const Value t30504[] = {K_17646, R3_17647, e0_17674, e1_17675, Value(a2_17649), Value(b_17650)}; call(G.band_1608, undefined, t30504, uint32_t(6)); });
(void)({ const Value t30506 = ({ const Value t30505[] = {body3_17672}; call(css12_17655, undefined, t30505, uint32_t(1)); }); set(c2_17651, NM(25), t30506, SITE(19860)); t30506; });
(void)({ const Value t30507 = c2_17651; invoke(t30507, NM(161), SITE(19861), nullptr, uint32_t(0)); });
if ((({ Value t30508 = get(t_17648, NM(95), SITE(19862)); less(t30508, get(R3_17647, NM(117), SITE(19863)), 1); }) || ({ Value t30509 = get(t_17648, NM(96), SITE(19864)); less(t30509, get(R3_17647, NM(118), SITE(19865)), 0); }))) {
{
for (Walk t30510(listed({get(t_17648, NM(95), SITE(19866)), get(t_17648, NM(96), SITE(19867))})); t30510.next();) { Value e_17683 = t30510.now();
if ((less(e_17683, get(R3_17647, NM(117), SITE(19868)), 1) && less(e_17683, get(R3_17647, NM(118), SITE(19869)), 0))) {
{
double d_17684 = (equal(e_17683, get(t_17648, NM(95), SITE(19870))) ? (-1.0) : 1.0);
(void)({ const Value t30511 = c2_17651; invoke(t30511, NM(159), SITE(19871), nullptr, uint32_t(0)); });
Value l_17685 = Value(array());
{ double k_17686 = 0.0;
for (; (k_17686 <= 9.0); (k_17686 = (k_17686 + 1.0))) {
{
double z_17687 = (28.0 + ((8.0 * k_17686) / 9.0));
(void)({ const Value t30513 = l_17685; ({ const Value t30514[] = {listed({add(e_17683, Value((d_17684 * (1.2 + (3.4 * num(({ const Value t30515[] = {sd_17667, Value(1745.0), Value(Jround(num(e_17683))), Value(k_17686)}; call(hash3_17662, undefined, t30515, uint32_t(4)); }))))))), Value(z_17687)})}; invoke(t30513, NM(2), SITE(19872), t30514, uint32_t(1)); }); });
}
} }
(void)({ const Value t30516 = c2_17651; ({ const Value t30517[] = {({ const Value t30518[] = {Value((num(e_17683) - (d_17684 * 0.1))), Value(28.0)}; call(PX_17652, undefined, t30518, uint32_t(2)); }), ({ const Value t30519[] = {({ const Value t30520[] = {e_17683}; call(H6_17666, undefined, t30520, uint32_t(1)); }), Value(28.0)}; call(PY_17653, undefined, t30519, uint32_t(2)); })}; invoke(t30516, NM(166), SITE(19873), t30517, uint32_t(2)); }); });
for (Walk t30521(l_17685); t30521.next();) { const Value t30522 = listOf(t30521.now()); Value X_17688 = element(t30522, 0.0); Value z_17689 = element(t30522, 1.0);
(void)({ const Value t30523 = c2_17651; ({ const Value t30524[] = {({ const Value t30525[] = {X_17688, z_17689}; call(PX_17652, undefined, t30525, uint32_t(2)); }), ({ const Value t30526[] = {({ const Value t30527[] = {X_17688}; call(H6_17666, undefined, t30527, uint32_t(1)); }), z_17689}; call(PY_17653, undefined, t30526, uint32_t(2)); })}; invoke(t30523, NM(165), SITE(19874), t30524, uint32_t(2)); }); });
}
(void)({ const Value t30528 = c2_17651; ({ const Value t30529[] = {({ const Value t30530[] = {Value((num(e_17683) - (d_17684 * 0.1))), Value(36.0)}; call(PX_17652, undefined, t30530, uint32_t(2)); }), ({ const Value t30531[] = {({ const Value t30532[] = {e_17683}; call(H6_17666, undefined, t30532, uint32_t(1)); }), Value(36.0)}; call(PY_17653, undefined, t30531, uint32_t(2)); })}; invoke(t30528, NM(165), SITE(19875), t30529, uint32_t(2)); }); });
(void)({ const Value t30533 = c2_17651; invoke(t30533, NM(164), SITE(19876), nullptr, uint32_t(0)); });
(void)({ const Value t30535 = ({ const Value t30534[] = {body3_17672, Value(0.75)}; call(css12_17655, undefined, t30534, uint32_t(2)); }); set(c2_17651, NM(25), t30535, SITE(19877)); t30535; });
(void)({ const Value t30536 = c2_17651; invoke(t30536, NM(161), SITE(19878), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t30537(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t30537.next();) { const Value t30538 = listOf(t30537.now()); Value z_17690 = element(t30538, 0.0); Value w_17691 = element(t30538, 1.0); Value k_17692 = element(t30538, 2.0);
{
(void)({ const Value t30539[] = {K_17646, R3_17647, Value(function(w1865, "", 1, {z_17690, w_17691, noise3_17663, sd_17667}, 2)), Value(function(w1866, "", 1, {z_17690, w_17691, noise3_17663, sd_17667}, 2)), Value(a2_17649), Value(b_17650)}; call(G.band_1608, undefined, t30539, uint32_t(6)); });
(void)({ const Value t30542 = ({ const Value t30540[] = {({ const Value t30541[] = {body3_17672, BLACK22_17661, Value(0.5)}; call(mixc16_17656, undefined, t30541, uint32_t(3)); }), add(k_17692, Value((0.12 * num(wet7_17671))))}; call(css12_17655, undefined, t30540, uint32_t(2)); }); set(c2_17651, NM(25), t30542, SITE(19879)); t30542; });
(void)({ const Value t30543 = c2_17651; invoke(t30543, NM(161), SITE(19880), nullptr, uint32_t(0)); });
}
}
for (Walk t30544(listed({Value(30.0), Value(31.9), Value(33.7)})); t30544.next();) { Value z_17695 = t30544.now();
{
(void)({ const Value t30545[] = {K_17646, R3_17647, Value(function(w1867, "", 1, {z_17695, noise3_17663, sd_17667}, 2)), Value(function(w1868, "", 1, {z_17695}, 2)), Value(a2_17649), Value(b_17650)}; call(G.band_1608, undefined, t30545, uint32_t(6)); });
(void)({ const Value t30548 = ({ const Value t30546[] = {({ const Value t30547[] = {body3_17672, WHITE32_17660, Value(0.35)}; call(mixc16_17656, undefined, t30547, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_17671))))}; call(css12_17655, undefined, t30546, uint32_t(2)); }); set(c2_17651, NM(25), t30548, SITE(19881)); t30548; });
(void)({ const Value t30549 = c2_17651; invoke(t30549, NM(161), SITE(19882), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30550 = c2_17651; invoke(t30550, NM(159), SITE(19883), nullptr, uint32_t(0)); });
{ double i_17698 = std::floor((a2_17649 / 0.8));
for (; ((i_17698 * 0.8) < b_17650); (i_17698 = (i_17698 + 1.0))) {
{
Value h4_17699 = ({ const Value t30552[] = {sd_17667, Value(1759.0), Value(i_17698)}; call(hash3_17662, undefined, t30552, uint32_t(3)); });
if (less(h4_17699, Value(0.62), 1)) {
continue;
}
double X_17700 = (({ double t30553 = i_17698; (t30553 + (num(h4_17699) / 0.62)); }) * 0.8); Value z_17701 = ({ Value t30558 = ({ const Value t30554[] = {({ const Value t30555 = world_17654; ({ const Value t30556[] = {Value(X_17700)}; invoke(t30555, NM(116), SITE(19884), t30556, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t30554, uint32_t(1)); }); add(t30558, Value((7.6 * num(({ const Value t30557[] = {sd_17667, Value(1760.0), Value(i_17698)}; call(hash3_17662, undefined, t30557, uint32_t(3)); }))))); }); double w_17702 = ({ double t30560 = (0.05 + ((0.12 * Jpow(num(({ const Value t30559[] = {sd_17667, Value(1761.0), Value(i_17698)}; call(hash3_17662, undefined, t30559, uint32_t(3)); })), 3.0)) * 2.0)); (t30560 + (num(smear_17659) * 0.16)); }); double m3_17703 = ({ Value t30561 = get(K_17646, NM(181), SITE(19885)); (num(t30561) / num(add(z_17701, get(K_17646, NM(285), SITE(19886))))); });
if (((X_17700 > a2_17649) && (X_17700 < b_17650))) {
(void)({ const Value t30562 = c2_17651; ({ const Value t30563[] = {Value((num(({ const Value t30564[] = {Value(X_17700), z_17701}; call(PX_17652, undefined, t30564, uint32_t(2)); })) - (w_17702 * m3_17703))), Value((num(({ const Value t30565[] = {({ const Value t30566[] = {Value(X_17700)}; call(H6_17666, undefined, t30566, uint32_t(1)); }), z_17701}; call(PY_17653, undefined, t30565, uint32_t(2)); })) - (0.05 * m3_17703))), Value(((2.0 * w_17702) * m3_17703)), Value(Jmax(0.7, (0.05 * m3_17703)))}; invoke(t30562, NM(214), SITE(19887), t30563, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t30569 = ({ const Value t30567[] = {({ const Value t30568[] = {body3_17672, (less(white2_17665, Value(0.3), 1) ? WHITE32_17660 : BLACK22_17661), Value(0.42)}; call(mixc16_17656, undefined, t30568, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_17673)))))}; call(css12_17655, undefined, t30567, uint32_t(2)); }); set(c2_17651, NM(25), t30569, SITE(19888)); t30569; });
(void)({ const Value t30570 = c2_17651; invoke(t30570, NM(161), SITE(19889), nullptr, uint32_t(0)); });
if (truthy(({ const bool t30572 = less(wet7_17671, Value(0.25), 1); t30572 ? Value(t30572) : ({ const Value t30571[] = {world_17654}; call(G.soilWet_1614, undefined, t30571, uint32_t(1)); }); }))) {
{
double W8_17704 = Jmax(num(wet7_17671), 0.3);
(void)({ const Value t30573 = c2_17651; invoke(t30573, NM(159), SITE(19890), nullptr, uint32_t(0)); });
{ Box* i_17705 = box(Value(std::floor((a2_17649 / 21.0))));
for (bool t30574 = false;; t30574 = true) { if (t30574) { i_17705 = box(i_17705->v); (i_17705->v = Value((num(i_17705->v) + 1.0)));
 } if (!((num(i_17705->v) * 21.0) < b_17650)) break;
{

if (less(f1869(0.0, hash3_17662, sd_17667, i_17705), Value((0.25 + (0.6 * W8_17704))), 1)) {
continue;
}
double X_17707 = (num(({ Value t30575 = i_17705->v; add(t30575, f1869(1.0, hash3_17662, sd_17667, i_17705)); })) * 21.0); Value z_17708 = ({ Value t30576 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t30576, double(i32((num(f1869(2.0, hash3_17662, sd_17667, i_17705)) * 4.0)) | i32(0.0))); }); double m3_17709 = ({ Value t30577 = get(K_17646, NM(181), SITE(19891)); (num(t30577) / num(add(z_17708, get(K_17646, NM(285), SITE(19892))))); }); double r_17710 = ((0.7 + (1.5 * num(f1869(3.0, hash3_17662, sd_17667, i_17705)))) * m3_17709);
if (((X_17707 < (a2_17649 + 2.0)) || (X_17707 > (b_17650 - 2.0)))) {
continue;
}
(void)({ const Value t30578 = c2_17651; ({ const Value t30579[] = {add(({ const Value t30580[] = {Value(X_17707), z_17708}; call(PX_17652, undefined, t30580, uint32_t(2)); }), Value(r_17710)), ({ const Value t30581[] = {({ const Value t30582[] = {Value(X_17707)}; call(H6_17666, undefined, t30582, uint32_t(1)); }), z_17708}; call(PY_17653, undefined, t30581, uint32_t(2)); })}; invoke(t30578, NM(166), SITE(19893), t30579, uint32_t(2)); }); });
(void)({ const Value t30583 = c2_17651; ({ const Value t30584[] = {({ const Value t30585[] = {Value(X_17707), z_17708}; call(PX_17652, undefined, t30585, uint32_t(2)); }), ({ const Value t30586[] = {({ const Value t30587[] = {Value(X_17707)}; call(H6_17666, undefined, t30587, uint32_t(1)); }), z_17708}; call(PY_17653, undefined, t30586, uint32_t(2)); }), Value((r_17710 + ((num(smear_17659) * m3_17709) * 0.3))), Value(Jmax(0.9, (r_17710 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t30583, NM(160), SITE(19894), t30584, uint32_t(7)); }); });
}
} }
(void)({ const Value t30590 = ({ const Value t30588[] = {({ const Value t30589[] = {get(L3_17657, NM(274), SITE(19895)), body3_17672, Value(0.35)}; call(mixc16_17656, undefined, t30589, uint32_t(3)); }), Value(0.5)}; call(css12_17655, undefined, t30588, uint32_t(2)); }); set(c2_17651, NM(25), t30590, SITE(19896)); t30590; });
(void)({ const Value t30591 = c2_17651; invoke(t30591, NM(161), SITE(19897), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// deg 55267
double f1976(Value Y2_18835, Box* yh_18599, Box* f3_18587) { Globals& G = *now_; 
return ({ double t33524 = std::atan(((num(yh_18599->v) - num(Y2_18835)) / num(f3_18587->v))); (t33524 / G.RAD7_1689); });
}
Value w1976(const Call& c) { (void)c; Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1976(c[0], yh_18599, f3_18587)); }
// lo 55952
Value f2005(double X_19092, Box* land_18584, double n3_19076, Box* f3_18587, double dx2_19087) { 
return ({ Value t34062 = get(element(get(land_18584->v, NM(608), SITE(21995)), (n3_19076 + 1.0)), NM(182), SITE(21996)); element(t34062, ({ const Value t34060 = land_18584->v; ({ const Value t34061[] = {Value((n3_19076 + 1.0)), f3_18587->v, Value(Jround((X_19092 / dx2_19087)))}; invoke(t34060, NM(1378), SITE(21997), t34061, uint32_t(3)); }); })); });
}
// function 56579
Value w2055(const Call& c) { (void)c;   const double k2_19437 = num(c.fn->held_()[0]);  Value w2_19490 = c[0]; 
return element(get(w2_19490, NM(204), SITE(22549)), k2_19437);
}
// function 58500
Value w2190(const Call& c) { (void)c;   Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20406 = c.fn->held_()[1]; Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_20444 = c[0]; 
return Value(f2217(h5_20444, z_20406, yh_18599, H0_18596, f3_18587, dz_18579));
}
// laneSign 55587
Value w2284(const Call& c) { (void)c;   Box* board9_18801 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_18802 = c.fn->held_()[1]; const Value st4_18569 = c.fn->held_()[2]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18567 = c.fn->held_()[11]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18568 = c.fn->held_()[13]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_20926 = c[0]; 
return ({ Value t38839 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); f1932(t38839, e_20926, board9_18801->v, laneTxt_18802, f2261(get(e_20926, NM(77), SITE(24763)), world_18568, land_18584)); });
}
// side7 65359
double f2546(double i_22594, Value i0_22525, Value dx_22528, Value w_22586, Value sun_22558, Value k_22587, Value sd_22538, Value n3_22523) { 
return ({ double t42040 = (({ Value t42039 = f2545(({ double t42037 = (num(add(i0_22525, Value(i_22594))) * num(dx_22528)); (t42037 + (num(w_22586) * 0.2)); }), sd_22538, n3_22523, w_22586); (num(t42039) - num(f2545(({ double t42038 = (num(add(i0_22525, Value(i_22594))) * num(dx_22528)); (t42038 - (num(w_22586) * 0.2)); }), sd_22538, n3_22523, w_22586))); }) * num(sun_22558)); (t42040 * (truthy(k_22587) ? 1.0 : (-1.0))); });
}
// front 70034
Value w2604(const Call& c) { (void)c;   const double x_22955 = num(c.fn->held_()[0]); const double r_22956 = num(c.fn->held_()[1]); const Value s2_22957 = c.fn->held_()[2]; const Value P14_22953 = c.fn->held_()[3]; const Value wood4_22958 = c.fn->held_()[4];   
return f2602((-0.7), 9.0, x_22955, r_22956, s2_22957, P14_22953, wood4_22958);
}
// karst 73263
Value f2717(Value K_23822, Value n3_23823, Value z_23824, Value i0_23825, Value N8_23826, Value x02_23827, Value dx_23828, Value SP_23829, Value Y_23830, bool isles2_23831, Value stacks2_23832) { Globals& G = *now_; 
const Value t44624 = listOf((truthy(stacks2_23832) ? element(G.STACKS_2271, z_23824) : element(G.KARST_2269, z_23824))); Value G16_23833 = element(t44624, 0.0); Value p_23834 = element(t44624, 1.0); Value lo_23835 = element(t44624, 2.0); Value hi_23836 = element(t44624, 3.0); Value sd_23837 = get(get(K_23822, NM(119), SITE(28457)), NM(106), SITE(28458)); double m3_23838 = ({ Value t44625 = get(K_23822, NM(181), SITE(28459)); (num(t44625) / num(add(z_23824, get(K_23822, NM(285), SITE(28460))))); }); Value sun_23839 = ({ const Value t44626[] = {K_23822}; call(G.sunSide2_2242, undefined, t44626, uint32_t(1)); }); Value l_23840 = Value(array());
{ Box* i_23841 = box(Value((std::floor(((num(i0_23825) * num(dx_23828)) / num(G16_23833))) - 1.0)));
for (bool t44627 = false;; t44627 = true) { if (t44627) { i_23841 = box(i_23841->v); (i_23841->v = Value((num(i_23841->v) + 1.0)));
 } if (!({ Value t44628 = i_23841->v; less(t44628, Value((std::ceil(((num(add(i0_23825, N8_23826)) * num(dx_23828)) / num(G16_23833))) + 1.0)), 2); })) break;
{
Value r_23842 = Value(function(w2718, "r", 1, {sd_23837, n3_23823, Value(reinterpret_cast<uint64_t>(i_23841), 0)}, 2)); double X_23843 = (num(({ Value t44629 = add(i_23841->v, Value(0.1)); add(t44629, Value((0.8 * num(f2718(Value(1.0), sd_23837, n3_23823, i_23841))))); })) * num(G16_23833)); Value a2_23844 = ({ const Value t44630 = get(K_23822, NM(119), SITE(28461)); ({ const Value t44631[] = {Value(X_23843), Value(function(w2719, "", 1, {stacks2_23832, Value(isles2_23831)}, 2))}; invoke(t44630, NM(302), SITE(28462), t44631, uint32_t(2)); }); });
if (((less(f2718(Value(0.0), sd_23837, n3_23823, i_23841), p_23834, 1) || less(a2_23844, Value((truthy(stacks2_23832) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_23832) ? less(({ const Value t44632[] = {sd_23837, Value(1911.0), add(Value((X_23843 / 2100.0)), z_23824)}; call(G.noise_225, undefined, t44632, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t44633[] = {sd_23837, Value(X_23843), (isles2_23831 ? Value(0.62) : a2_23844)}; call(G.towering_2270, undefined, t44633, uint32_t(3)); }))))) {
continue;
}
double h4_23845 = ((num(({ const Value t44634[] = {lo_23835, hi_23836, Value(Jpow(num(f2718(Value(3.0), sd_23837, n3_23823, i_23841)), 1.5))}; call(G.mix3_221, undefined, t44634, uint32_t(3)); })) * m3_23838) * (isles2_23831 ? 0.8 : 1.0)); Value x_23846 = ({ const Value t44635 = K_23822; ({ const Value t44636[] = {Value(X_23843), z_23824}; invoke(t44635, NM(296), SITE(28463), t44636, uint32_t(2)); }); }); Value y_23847 = (isles2_23831 ? add(({ const Value t44637 = K_23822; ({ const Value t44638[] = {Value(0.0), z_23824}; invoke(t44637, NM(297), SITE(28464), t44638, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_23830, ({ const Value t44639[] = {Value(Jround(((num(x_23846) - num(x02_23827)) / num(SP_23829)))), Value(0.0), Value((num(N8_23826) - 1.0))}; call(G.clamp4_220, undefined, t44639, uint32_t(3)); })), Value(1.6)));
if ((less(x_23846, Value((num(get(get(K_23822, NM(82), SITE(28465)), NM(7), SITE(28466))) - (h4_23845 * 1.5))), 0) || less(x_23846, add(get(K_23822, NM(300), SITE(28467)), Value((h4_23845 * 1.5))), 1))) {
continue;
}
(void)({ const Value t44640 = l_23840; ({ const Value t44641[] = {listed({x_23846, y_23847, Value(h4_23845), i_23841->v, r_23842})}; invoke(t44640, NM(2), SITE(28468), t44641, uint32_t(1)); }); });
if (less(f2718(Value(6.0), sd_23837, n3_23823, i_23841), Value(0.5), 0)) {
(void)({ const Value t44642 = l_23840; ({ const Value t44643[] = {listed({add(x_23846, Value(({ double t44644 = (h4_23845 * (less(f2718(Value(7.0), sd_23837, n3_23823, i_23841), Value(0.5), 0) ? (-1.0) : 1.0)); (t44644 * (0.5 + (0.3 * num(f2718(Value(8.0), sd_23837, n3_23823, i_23841))))); }))), y_23847, Value((h4_23845 * (0.42 + (0.3 * num(f2718(Value(9.0), sd_23837, n3_23823, i_23841)))))), add(i_23841->v, Value(5000.0)), r_23842})}; invoke(t44642, NM(2), SITE(28469), t44643, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t44645 = l_23840; ({ const Value t44646[] = {Value(function(w2720, "", 2, {}, 2))}; invoke(t44645, NM(67), SITE(28470), t44646, uint32_t(1)); }); });
for (Walk t44647(l_23840); t44647.next();) { const Value t44648 = listOf(t44647.now()); Value x_23852 = element(t44648, 0.0); Value y_23853 = element(t44648, 1.0); Value h4_23854 = element(t44648, 2.0); Value i_23855 = element(t44648, 3.0); Value r_23856 = element(t44648, 4.0);
{
(void)({ double t44651 = (num(h4_23854) * num(({ const Value t44649[] = {Value(0.55), Value(1.25), ({ const Value t44650[] = {i_23855, Value(4.0)}; call(G.hash_224, undefined, t44650, uint32_t(2)); })}; call(G.mix3_221, undefined, t44649, uint32_t(3)); }))); f2711(K_23822, x_23852, y_23853, t44651, h4_23854, made(SHAPE(443), {add(Value((num(i_23855) * 31.0)), n3_23823), z_23824, sun_23839, Value(isles2_23831)})); });
if (isles2_23831) {
{
(void)({ Value t44657 = get(K_23822, NM(128), SITE(28477)); ({ const Value t44656 = ({ const Value t44652 = K_23822; ({ const Value t44653[] = {({ const Value t44654 = K_23822; ({ const Value t44655[] = {get(get(K_23822, NM(171), SITE(28471)), NM(48), SITE(28472)), G.WHITE12_2228, Value((0.5 * num(get(get(K_23822, NM(171), SITE(28473)), NM(263), SITE(28474)))))}; invoke(t44654, NM(234), SITE(28475), t44655, uint32_t(3)); }); }), Value(0.35)}; invoke(t44652, NM(233), SITE(28476), t44653, uint32_t(2)); }); }); set(t44657, NM(25), t44656, SITE(28478)); t44656; }); });
(void)({ const Value t44658 = get(K_23822, NM(128), SITE(28479)); ({ const Value t44659[] = {Value((num(x_23852) - (num(h4_23854) * 0.5))), y_23853, h4_23854, Value(0.9)}; invoke(t44658, NM(44), SITE(28480), t44659, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 73435
Value w2737(const Call& c) { (void)c;     Value q2_24012 = c[0]; 
return ({ const Value t45081 = get(q2_24012, NM(891), SITE(28729)); truthy(t45081) ? t45081 : Value(0.0); });
}
// function 75657
Value w2798(const Call& c) { (void)c;   const Value css12_24591 = c.fn->held_()[0]; const Value mixc16_24592 = c.fn->held_()[1]; const Value tone3_24593 = c.fn->held_()[2]; const Value z_24582 = c.fn->held_()[3]; const Value L3_24590 = c.fn->held_()[4];  Value q2_24599 = c[0]; 
return ({ const Value t46282[] = {({ const Value t46283[] = {({ const Value t46284[] = {z_24582, ({ const Value t46285 = L3_24590; ({ const Value t46286[] = {q2_24599}; invoke(t46285, NM(267), SITE(29438), t46286, uint32_t(1)); }); })}; call(tone3_24593, undefined, t46284, uint32_t(2)); }), get(L3_24590, NM(78), SITE(29439)), Value((0.1 + (0.42 * (1.0 - num(get(L3_24590, NM(263), SITE(29440)))))))}; call(mixc16_24592, undefined, t46283, uint32_t(3)); })}; call(css12_24591, undefined, t46282, uint32_t(1)); });
}
// oldstreet 75842
Value f2811(Value K_24693) { Globals& G = *now_; 
const Value t46541 = K_24693; needObject(t46541); Value world_24694 = get(t46541, NM(119), SITE(29532)); Value right_24695 = get(t46541, NM(300), SITE(29533)); Value box10_24696 = get(t46541, NM(82), SITE(29534)); Value PX_24697 = get(t46541, NM(296), SITE(29535)); Value PY_24698 = get(t46541, NM(297), SITE(29536)); Value f3_24699 = get(t46541, NM(181), SITE(29537)); Value dz_24700 = get(t46541, NM(285), SITE(29538)); Value s2_24701 = get(t46541, NM(77), SITE(29539)); Value around_24702 = get(t46541, NM(197), SITE(29540)); Value clearOf_24703 = get(t46541, NM(305), SITE(29541)); Value c2_24704 = get(t46541, NM(128), SITE(29542)); double z_24705 = 60.0; double m3_24706 = (num(f3_24699) / num(add(Value(z_24705), dz_24700))); double G16_24707 = 6.4; double a2_24708 = std::floor(((num(s2_24701) - ((({ Value t46543 = ({ const Value t46542[] = {s2_24701, Value(z_24705)}; call(PX_24697, undefined, t46542, uint32_t(2)); }); (num(t46543) - num(get(box10_24696, NM(7), SITE(29543)))); }) + 40.0) / m3_24706)) / G16_24707)); double b_24709 = std::ceil((num(add(s2_24701, Value((((num(right_24695) - num(({ const Value t46544[] = {s2_24701, Value(z_24705)}; call(PX_24697, undefined, t46544, uint32_t(2)); }))) + 40.0) / m3_24706)))) / G16_24707)); Value mat5_24710 = ({ const Value t46545[] = {K_24693}; call(G.near6_2235, undefined, t46545, uint32_t(1)); }); Value ink_24711 = ({ const Value t46546 = K_24693; ({ const Value t46547[] = {get(K_24693, NM(48), SITE(29544)), Value(0.7)}; invoke(t46546, NM(233), SITE(29545), t46547, uint32_t(2)); }); }); Value wide4_24712 = made(SHAPE(446), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t46548 = 0.9; set(c2_24704, NM(162), Value(t46548), SITE(29546)); t46548; });

{ Box* i_24716 = box(Value(a2_24708));
for (bool t46549 = false;; t46549 = true) { if (t46549) { i_24716 = box(i_24716->v); (i_24716->v = Value((num(i_24716->v) + 1.0)));
 } if (!less(i_24716->v, Value(b_24709), 2)) break;
{
double X_24717 = (num(i_24716->v) * G16_24707); Value r_24718 = Value(function(w2813, "r", 1, {world_24694, Value(reinterpret_cast<uint64_t>(i_24716), 0)}, 2));
if (truthy(({ const bool t46553 = (!truthy(f2812(X_24717, K_24693)) || !truthy(({ const Value t46550[] = {Value((X_24717 + 3.0)), Value(24.0)}; call(clearOf_24703, undefined, t46550, uint32_t(2)); }))); t46553 ? Value(t46553) : ({ const Value t46551 = around_24702; ({ const Value t46552[] = {Value(function(w2814, "", 1, {Value(X_24717), wide4_24712}, 2))}; invoke(t46551, NM(55), SITE(29547), t46552, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_24719 = ({ const Value t46554[] = {K_24693, ({ const Value t46555[] = {Value(X_24717), Value(z_24705)}; call(PX_24697, undefined, t46555, uint32_t(2)); }), add(({ const Value t46556[] = {({ const Value t46557 = world_24694; ({ const Value t46558[] = {Value((X_24717 + 3.2))}; invoke(t46557, NM(40), SITE(29548), t46558, uint32_t(1)); }); }), Value(z_24705)}; call(PY_24698, undefined, t46556, uint32_t(2)); }), Value(2.0)), Value(m3_24706), ink_24711}; call(G.pen5_2238, undefined, t46554, uint32_t(5)); });
if (less(f2813(Value(0.0), world_24694, i_24716), Value(0.93), 1)) {
{
(void)({ const Value t46559[] = {K_24693, P14_24719, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_24716->v)) & i32(63.0))), mat5_24710}; call(G.bougain_2328, undefined, t46559, uint32_t(8)); });
continue;
}
}
(void)f2806(K_24693, P14_24719, r_24718, mat5_24710, num(i_24716->v), G16_24707, X_24717);
}
} }
double L0_24714 = 21.0;
{ double i_24722 = std::floor(((num(get(K_24693, NM(117), SITE(29549))) - 30.0) / L0_24714));
for (; ({ double t46561 = i_24722; (t46561 <= std::ceil((num(add(get(K_24693, NM(118), SITE(29550)), Value(30.0))) / L0_24714))); }); (i_24722 = (i_24722 + 1.0))) {
{
double X_24723 = (i_24722 * L0_24714);
if ((((!truthy(f2812(X_24723, K_24693)) || !truthy(f2812((X_24723 + L0_24714), K_24693))) || !truthy(({ const Value t46562[] = {Value((X_24723 + (L0_24714 / 2.0))), Value(30.0)}; call(clearOf_24703, undefined, t46562, uint32_t(2)); }))) || less(({ const Value t46563[] = {get(world_24694, NM(106), SITE(29551)), Value(2440.0), Value(i_24722)}; call(G.hash_224, undefined, t46563, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_24724 = 56.0; double M7_24725 = (num(f3_24699) / num(add(Value(zz_24724), dz_24700))); Value P14_24726 = ({ const Value t46564[] = {K_24693, ({ const Value t46565[] = {Value(X_24723), Value(zz_24724)}; call(PX_24697, undefined, t46565, uint32_t(2)); }), ({ const Value t46566[] = {({ const Value t46567 = world_24694; ({ const Value t46568[] = {Value(X_24723)}; invoke(t46567, NM(40), SITE(29552), t46568, uint32_t(1)); }); }), Value(zz_24724)}; call(PY_24698, undefined, t46566, uint32_t(2)); }), Value(M7_24725), ink_24711}; call(G.pen5_2238, undefined, t46564, uint32_t(5)); }); double y12_24727 = (({ Value t46575 = ({ const Value t46569[] = {({ const Value t46570 = world_24694; ({ const Value t46571[] = {Value(X_24723)}; invoke(t46570, NM(40), SITE(29553), t46571, uint32_t(1)); }); }), Value(zz_24724)}; call(PY_24698, undefined, t46569, uint32_t(2)); }); (num(t46575) - num(({ const Value t46572[] = {({ const Value t46573 = world_24694; ({ const Value t46574[] = {Value((X_24723 + L0_24714))}; invoke(t46573, NM(40), SITE(29554), t46574, uint32_t(1)); }); }), Value(zz_24724)}; call(PY_24698, undefined, t46572, uint32_t(2)); }))); }) / M7_24725); Value l_24728 = Value(array());
{ double e_24729 = 0.0;
for (; (e_24729 <= 10.0); (e_24729 = (e_24729 + 1.0))) {
(void)({ const Value t46577 = l_24728; ({ const Value t46578[] = {listed({Value(((L0_24714 * e_24729) / 10.0)), Value(({ double t46579 = (4.7 + ((y12_24727 * e_24729) / 10.0)); (t46579 - (1.1 * std::sin(((e_24729 / 10.0) * M_PI)))); }))})}; invoke(t46577, NM(2), SITE(29555), t46578, uint32_t(1)); }); });
} }
(void)({ const Value t46580 = P14_24726; ({ const Value t46581[] = {listed({l_24728}), ink_24711, Value(0.8)}; invoke(t46580, NM(246), SITE(29556), t46581, uint32_t(3)); }); });
(void)({ const Value t46582 = P14_24726; ({ const Value t46583[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t46584[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_24710, undefined, t46584, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_24725)))}; invoke(t46582, NM(246), SITE(29557), t46583, uint32_t(3)); }); });
if ((!truthy(f2812((X_24723 + (2.0 * L0_24714)), K_24693)) || less(({ const Value t46585[] = {get(world_24694, NM(106), SITE(29558)), Value(2440.0), Value((i_24722 + 1.0))}; call(G.hash_224, undefined, t46585, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t46586 = P14_24726; ({ const Value t46587[] = {listed({listed({listed({Value(L0_24714), Value(y12_24727)}), listed({Value(L0_24714), Value((4.8 + y12_24727))})})}), ({ const Value t46588[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_24710, undefined, t46588, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_24725)))}; invoke(t46586, NM(246), SITE(29559), t46587, uint32_t(3)); }); });
}
{ double e_24730 = 1.0;
for (; (e_24730 < 10.0); (e_24730 = (e_24730 + 1.0))) {
(void)({ const Value t46590[] = {K_24693, P14_24726, element(element(l_24728, e_24730), 0.0), Value((num(element(element(l_24728, e_24730), 1.0)) - 0.38)), ({ Value t46593 = G.NEON3_2233; element(t46593, ({ Value t46592 = G.SILK_2327; element(t46592, Jmod(double(i32(({ double t46591 = (i_24722 * 3.0); (t46591 + e_24730); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2329, undefined, t46590, uint32_t(6)); });
} }
}
} }
return undefined;
}
// lit6 77370
Value f2848(Value v_25049, Value mixc16_25018, Value tone3_25020, Value z_25009, Value L3_25019) { 
return ({ const Value t47245[] = {({ const Value t47246[] = {z_25009, ({ const Value t47247 = L3_25019; ({ const Value t47248[] = {v_25049}; invoke(t47247, NM(267), SITE(29938), t47248, uint32_t(1)); }); })}; call(tone3_25020, undefined, t47246, uint32_t(2)); }), get(L3_25019, NM(78), SITE(29939)), Value((0.1 + (0.34 * (1.0 - num(get(L3_25019, NM(263), SITE(29940)))))))}; call(mixc16_25018, undefined, t47245, uint32_t(3)); });
}
// coralhouse 77520
Value f2859(Value K_25163, Value P14_25164, Value r_25165, Value mat5_25166, Value i_25167, Value W8_25168, Value X_25169) { Globals& G = *now_; 
const Value t47458 = K_25163; needObject(t47458); Value L3_25170 = get(t47458, NM(171), SITE(30038)); Value w_25171 = add(W8_25168, Value(0.03)); double fl_25172 = (less(({ const Value t47459[] = {Value(1.0)}; call(r_25165, undefined, t47459, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_25173 = (3.6 * fl_25172); Value wall4_25175 = ({ const Value t47460[] = {({ Value t47462 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t47462, f2860(({ const Value t47461[] = {Value(2.0)}; call(r_25165, undefined, t47461, uint32_t(1)); }), i_25167)); })}; call(mat5_25166, undefined, t47460, uint32_t(1)); }); Value wood4_25176 = ({ const Value t47463[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_25166, undefined, t47463, uint32_t(1)); }); Value roof4_25177 = ({ const Value t47464[] = {({ Value t47466 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t47466, double(i32((num(({ const Value t47465[] = {Value(3.0)}; call(r_25165, undefined, t47465, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_25166, undefined, t47464, uint32_t(1)); }); Value sh3_25178 = ({ const Value t47467[] = {({ Value t47469 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t47469, f2860(({ const Value t47468[] = {Value(4.0)}; call(r_25165, undefined, t47468, uint32_t(1)); }), i_25167)); })}; call(mat5_25166, undefined, t47467, uint32_t(1)); }); bool big3_25179 = less(get(P14_25164, NM(235), SITE(30039)), Value(4.0), 1);
(void)({ const Value t47470 = P14_25164; ({ const Value t47471[] = {Value(0.0), Value(0.0), w_25171, Value(h4_25173), wall4_25175}; invoke(t47470, NM(82), SITE(30040), t47471, uint32_t(5)); }); });
if (big3_25179) {
{ double e_25182 = 0.0;
for (; (e_25182 < 4.0); (e_25182 = (e_25182 + 1.0))) {
(void)({ const Value t47473 = P14_25164; ({ const Value t47474[] = {({ const Value t47475[] = {Value(double(i32(({ double t47476 = (num(i_25167) * 3.0); (t47476 + e_25182); })) & i32(1023.0))), Value((num(w_25171) * num(({ const Value t47477[] = {Value((50.0 + e_25182))}; call(r_25165, undefined, t47477, uint32_t(1)); })))), Value((h4_25173 * num(({ const Value t47478[] = {Value((55.0 + e_25182))}; call(r_25165, undefined, t47478, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t47475, uint32_t(7)); }), ({ const Value t47479[] = {K_25163, Value(0.07)}; call(G.shade6_2349, undefined, t47479, uint32_t(2)); }), Value(false)}; invoke(t47473, NM(245), SITE(30041), t47474, uint32_t(3)); }); });
} }
}
(void)({ const Value t47480 = P14_25164; ({ const Value t47481[] = {listed({listed({Value((-0.4)), Value(h4_25173)}), listed({Value((num(w_25171) * 0.15)), Value((h4_25173 + 1.8))}), listed({Value((num(w_25171) * 0.85)), Value((h4_25173 + 1.8))}), listed({add(w_25171, Value(0.4)), Value(h4_25173)})}), roof4_25177}; invoke(t47480, NM(245), SITE(30042), t47481, uint32_t(2)); }); });
double x_25180 = (num(w_25171) * (0.26 + (0.4 * num(({ const Value t47482[] = {Value(5.0)}; call(r_25165, undefined, t47482, uint32_t(1)); })))));
(void)({ const Value t47483 = P14_25164; ({ const Value t47484[] = {Value((x_25180 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_25176}; invoke(t47483, NM(82), SITE(30043), t47484, uint32_t(5)); }); });
(void)({ const Value t47485 = P14_25164; ({ const Value t47486[] = {Value((x_25180 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t47487[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_25166, undefined, t47487, uint32_t(1)); })}; invoke(t47485, NM(82), SITE(30044), t47486, uint32_t(5)); }); });
(void)({ const Value t47488 = P14_25164; ({ const Value t47489[] = {Value((x_25180 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t47490[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_25166, undefined, t47490, uint32_t(1)); })}; invoke(t47488, NM(82), SITE(30045), t47489, uint32_t(5)); }); });
if (big3_25179) {
{ double e_25183 = 0.0;
for (; (e_25183 < 8.0); (e_25183 = (e_25183 + 1.0))) {
(void)({ const Value t47492 = P14_25164; ({ const Value t47493[] = {Value(((x_25180 - 0.34) + (double(i32(e_25183) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_25183) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t47494[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_25166, undefined, t47494, uint32_t(1)); }), Value(false)}; invoke(t47492, NM(231), SITE(30046), t47493, uint32_t(5)); }); });
} }
}
if (less(({ const Value t47495[] = {Value(6.0)}; call(r_25165, undefined, t47495, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_25184 = ((x_25180 < (num(w_25171) / 2.0)) ? (num(w_25171) * 0.6) : 0.4); double b_25185 = (num(w_25171) * 0.32);
(void)({ const Value t47496 = P14_25164; ({ const Value t47497[] = {Value(a2_25184), Value(0.2), Value(b_25185), Value(2.2), ({ const Value t47498 = K_25163; ({ const Value t47499[] = {({ const Value t47500 = K_25163; ({ const Value t47501[] = {({ const Value t47502 = L3_25170; ({ const Value t47503[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t47502, NM(267), SITE(30047), t47503, uint32_t(1)); }); }), G.OIL_2346, Value((0.75 * num(get(L3_25170, NM(203), SITE(30048)))))}; invoke(t47500, NM(234), SITE(30049), t47501, uint32_t(3)); }); })}; invoke(t47498, NM(233), SITE(30050), t47499, uint32_t(1)); }); })}; invoke(t47496, NM(82), SITE(30051), t47497, uint32_t(5)); }); });
{ double e_25186 = 0.0;
for (; (e_25186 < 4.0); (e_25186 = (e_25186 + 1.0))) {
(void)({ const Value t47505 = P14_25164; ({ const Value t47506[] = {Value(((a2_25184 + 0.1) + ((e_25186 * b_25185) / 4.2))), Value(0.2), Value((b_25185 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t47507[] = {i_25167, Value(e_25186)}; call(G.hash_224, undefined, t47507, uint32_t(2)); }))))), ({ const Value t47508[] = {({ Value t47509 = G.STRONG_2149; element(t47509, Jmod(double(i32(num(add(Value(e_25186), i_25167))) & i32(255.0)), 9.0)); })}; call(mat5_25166, undefined, t47508, uint32_t(1)); }), Value(false)}; invoke(t47505, NM(82), SITE(30052), t47506, uint32_t(6)); }); });
} }
}
}
{ double f3_25187 = 1.0;
for (; (f3_25187 < fl_25172); (f3_25187 = (f3_25187 + 1.0))) {
(void)({ const Value t47511[] = {K_25163, P14_25164, Value(0.3), Value((num(w_25171) - 0.6)), Value(((3.6 * f3_25187) + 0.7)), Value(3.0), Value(1.7), r_25165, Value((20.0 + (f3_25187 * 4.0))), sh3_25178, Value(less(({ const Value t47512[] = {Value(7.0)}; call(r_25165, undefined, t47512, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2366, undefined, t47511, uint32_t(11)); });
} }
if (less(({ const Value t47513[] = {Value(8.0)}; call(r_25165, undefined, t47513, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t47514 = P14_25164; ({ const Value t47515[] = {Value(0.2), Value(3.5), Value((num(w_25171) - 0.4)), Value(0.2), wood4_25176}; invoke(t47514, NM(82), SITE(30053), t47515, uint32_t(5)); }); });
(void)({ const Value t47516 = P14_25164; ({ const Value t47517[] = {({ Arr* t47518 = array(2); t47518->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_25171) - 0.2)), Value(4.6)})})); spread(t47518, ({ const Value t47519 = global(NM(154), SITE(30054)); ({ const Value t47520[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2861, "", 2, {w_25171}, 2))}; invoke(t47519, NM(100), SITE(30055), t47520, uint32_t(2)); }); })); Value{t47518}; }), wood4_25176, Value(1.0)}; invoke(t47516, NM(246), SITE(30056), t47517, uint32_t(3)); }); });
if ((fl_25172 > 2.0)) {
(void)({ const Value t47521 = P14_25164; ({ const Value t47522[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_25171) - 0.3)), Value(4.6)}), listed({Value((num(w_25171) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_25171) - 0.1)), Value(7.0)})})}), wood4_25176, Value(1.4)}; invoke(t47521, NM(246), SITE(30057), t47522, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t47523[] = {Value(9.0)}; call(r_25165, undefined, t47523, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t47524[] = {K_25163, i_25167}; call(G.day10_2141, undefined, t47524, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t47525 = K_25163; ({ const Value t47526[] = {add(add(X_25169, Value(x_25180)), Value(1.6)), Value(60.0), ({ Obj* t47527 = object(3); copyInto(t47527, ({ const Value t47528 = K_25163; ({ const Value t47529[] = {i_25167}; invoke(t47528, NM(353), SITE(30058), t47529, uint32_t(1)); }); })); t47527->put(NM(113), TX(866)); t47527->put(NM(538), TX(928)); Value{t47527}; })}; invoke(t47525, NM(125), SITE(30059), t47526, uint32_t(3)); }); });
}
if (less(get(L3_25170, NM(203), SITE(30060)), Value(0.01), 1)) {
(void)({ const Value t47530[] = {K_25163, P14_25164, listed({listed({Value(x_25180), Value(3.1)})}), G.WARM14_2343, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t47530, uint32_t(6)); });
}
return undefined;
}
Value w2859(const Call& c) { (void)c;  return Value(f2859(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// street3 77625
Value f2869(Value K_25248, double G16_25249, Value draw4_25250, double free4_25251, Value rooms2_25252) { Globals& G = *now_; 
const Value t47729 = K_25248; needObject(t47729); Value world_25253 = get(t47729, NM(119), SITE(30145)); Value right_25254 = get(t47729, NM(300), SITE(30146)); Value box10_25255 = get(t47729, NM(82), SITE(30147)); Value PX_25256 = get(t47729, NM(296), SITE(30148)); Value PY_25257 = get(t47729, NM(297), SITE(30149)); Value f3_25258 = get(t47729, NM(181), SITE(30150)); Value dz_25259 = get(t47729, NM(285), SITE(30151)); Value s2_25260 = get(t47729, NM(77), SITE(30152)); Value around_25261 = get(t47729, NM(197), SITE(30153)); Value clearOf_25262 = get(t47729, NM(305), SITE(30154)); Value c2_25263 = get(t47729, NM(128), SITE(30155)); double z_25264 = 60.0; double m3_25265 = (num(f3_25258) / num(add(Value(z_25264), dz_25259))); double a2_25266 = (std::floor(((num(s2_25260) - ((({ Value t47731 = ({ const Value t47730[] = {s2_25260, Value(z_25264)}; call(PX_25256, undefined, t47730, uint32_t(2)); }); (num(t47731) - num(get(box10_25255, NM(7), SITE(30156)))); }) + 60.0) / m3_25265)) / G16_25249)) - 1.0); double b_25267 = std::ceil((num(add(s2_25260, Value((((num(right_25254) - num(({ const Value t47732[] = {s2_25260, Value(z_25264)}; call(PX_25256, undefined, t47732, uint32_t(2)); }))) + 40.0) / m3_25265)))) / G16_25249)); Value mat5_25268 = ({ const Value t47733[] = {K_25248}; call(G.near6_2235, undefined, t47733, uint32_t(1)); }); Value ink_25269 = ({ const Value t47734 = K_25248; ({ const Value t47735[] = {get(K_25248, NM(48), SITE(30157)), Value(0.7)}; invoke(t47734, NM(233), SITE(30158), t47735, uint32_t(2)); }); });
(void)({ const double t47736 = 0.9; set(c2_25263, NM(162), Value(t47736), SITE(30159)); t47736; });
(void)({ const Value t47737 = ink_25269; set(c2_25263, NM(158), t47737, SITE(30160)); t47737; });
{ Box* i_25270 = box(Value(a2_25266));
for (bool t47738 = false;; t47738 = true) { if (t47738) { i_25270 = box(i_25270->v); (i_25270->v = Value((num(i_25270->v) + 1.0)));
 } if (!less(i_25270->v, Value(b_25267), 2)) break;
{
double X_25271 = (num(i_25270->v) * G16_25249); Value r_25272 = Value(function(w2870, "r", 1, {world_25253, Value(reinterpret_cast<uint64_t>(i_25270), 0)}, 2)); Value t_25273 = ({ const Value t47739[] = {K_25248, Value(X_25271), Value((X_25271 + G16_25249))}; call(G.homeAt_308, undefined, t47739, uint32_t(3)); });
if (truthy(({ const bool t47743 = ((!truthy(t_25273) || less(f2870(Value(0.0), world_25253, i_25270), Value(free4_25251), 1)) || !truthy(({ const Value t47740[] = {Value((X_25271 + (G16_25249 / 2.0))), Value(((G16_25249 / 2.0) + 18.0))}; call(clearOf_25262, undefined, t47740, uint32_t(2)); }))); t47743 ? Value(t47743) : ({ const Value t47741 = around_25261; ({ const Value t47742[] = {Value(function(w2871, "", 1, {Value(X_25271), Value(G16_25249), rooms2_25252}, 2))}; invoke(t47741, NM(55), SITE(30161), t47742, uint32_t(1)); }); }); }))) {
continue;
}
Value x_25274 = ({ const Value t47744[] = {Value(X_25271), Value(z_25264)}; call(PX_25256, undefined, t47744, uint32_t(2)); }); Value y_25275 = add(({ const Value t47745[] = {({ const Value t47746 = world_25253; ({ const Value t47747[] = {Value((X_25271 + (G16_25249 / 2.0)))}; invoke(t47746, NM(40), SITE(30162), t47747, uint32_t(1)); }); }), Value(z_25264)}; call(PY_25257, undefined, t47745, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47748[] = {K_25248, ({ Value t47749 = get(draw4_25250, NM(64), SITE(30163)); add(t47749, i_25270->v); }), x_25274, y_25275, Value(m3_25265), listed({Value((-6.0)), Value(130.0), Value((G16_25249 + 8.0)), Value(2.0)}), Value(function(w2872, "", 2, {ink_25269, draw4_25250, r_25272, Value(reinterpret_cast<uint64_t>(i_25270), 0), Value(G16_25249), Value(X_25271)}, 2)), Value(function(w2873, "", 1, {x_25274, y_25275, Value(m3_25265), ink_25269}, 2))}; call(G.kept4_1681, undefined, t47748, uint32_t(8)); });
}
} }
return undefined;
}
// canal 81667
Value f2897(Value K_25510) { Globals& G = *now_; 
const Value t48248 = K_25510; needObject(t48248); Value c2_25511 = get(t48248, NM(128), SITE(30461)); Value css12_25512 = get(t48248, NM(233), SITE(30462)); Value mixc16_25513 = get(t48248, NM(234), SITE(30463)); Value L3_25514 = get(t48248, NM(171), SITE(30464)); Value PX_25515 = get(t48248, NM(296), SITE(30465)); Value PY_25516 = get(t48248, NM(297), SITE(30466)); Value world_25517 = get(t48248, NM(119), SITE(30467)); Value box10_25518 = get(t48248, NM(82), SITE(30468)); Value right_25519 = get(t48248, NM(300), SITE(30469)); Value f3_25520 = get(t48248, NM(181), SITE(30470)); Value dz_25521 = get(t48248, NM(285), SITE(30471)); double st4_25522 = 8.0; double z1_25523 = 79.0; double z0_25524 = 56.5; double m3_25525 = (num(f3_25520) / num(add(Value(z1_25523), dz_25521))); double a2_25526 = (std::floor((({ Value t48251 = get(K_25510, NM(77), SITE(30472)); (num(t48251) - (({ Value t48250 = ({ const Value t48249[] = {get(K_25510, NM(77), SITE(30473)), Value(z1_25523)}; call(PX_25515, undefined, t48249, uint32_t(2)); }); (num(t48250) - num(get(box10_25518, NM(7), SITE(30474)))); }) / m3_25525)); }) / st4_25522)) - 2.0); double b_25527 = (std::ceil((num(({ Value t48253 = get(K_25510, NM(77), SITE(30475)); add(t48253, Value(((num(right_25519) - num(({ const Value t48252[] = {get(K_25510, NM(77), SITE(30476)), Value(z1_25523)}; call(PX_25515, undefined, t48252, uint32_t(2)); }))) / m3_25525))); })) / st4_25522)) + 2.0);
Box* l_25530 = box(Value(array()));
Value water5_25531 = (truthy(get(L3_25514, NM(321), SITE(30480))) ? ({ const Value t48254[] = {get(L3_25514, NM(274), SITE(30477)), get(L3_25514, NM(13), SITE(30478)), Value(0.35)}; call(mixc16_25513, undefined, t48254, uint32_t(3)); }) : get(L3_25514, NM(274), SITE(30479)));

{ double i_25540 = a2_25526;
for (; (i_25540 <= b_25527); (i_25540 = (i_25540 + 1.0))) {
{
double X_25541 = (i_25540 * st4_25522);
if (f2899(X_25541, K_25510)) {
(void)({ const Value t48256 = l_25530->v; ({ const Value t48257[] = {Value(X_25541)}; invoke(t48256, NM(2), SITE(30481), t48257, uint32_t(1)); }); });
} else {
(void)f2900(l_25530, c2_25511, PX_25515, z1_25523, PY_25516, z0_25524, css12_25512, mixc16_25513, water5_25531, L3_25514, K_25510, world_25517);
}
}
} }
(void)f2900(l_25530, c2_25511, PX_25515, z1_25523, PY_25516, z0_25524, css12_25512, mixc16_25513, water5_25531, L3_25514, K_25510, world_25517);
(void)({ const Value t48258 = c2_25511; invoke(t48258, NM(159), SITE(30482), nullptr, uint32_t(0)); });
{ double e_25542 = 0.0;
for (; (e_25542 < 3.0); (e_25542 = (e_25542 + 1.0))) {
{
double z_25543 = (75.0 - (e_25542 * 6.0)); double m22_25544 = (num(f3_25520) / num(add(Value(z_25543), dz_25521)));
{ double i_25545 = (a2_25526 * 3.0);
for (; (i_25545 <= (b_25527 * 3.0)); (i_25545 = (i_25545 + 1.0))) {
{
double X_25546 = ((num(({ double t48262 = i_25545; add(Value(t48262), ({ const Value t48261[] = {get(world_25517, NM(106), SITE(30483)), Value((1680.0 + e_25542)), Value(i_25545)}; call(G.hash_224, undefined, t48261, uint32_t(3)); })); })) * st4_25522) / 3.0); Value n3_25547 = ({ const Value t48263[] = {get(world_25517, NM(106), SITE(30484)), Value((1683.0 + e_25542)), Value((X_25546 / 26.0))}; call(G.noise_225, undefined, t48263, uint32_t(3)); });
if ((less(n3_25547, Value(0.12), 0) || !f2899(X_25546, K_25510))) {
continue;
}
Value x_25548 = ({ const Value t48264[] = {Value(X_25546), Value(z_25543)}; call(PX_25515, undefined, t48264, uint32_t(2)); }); Value y_25549 = ({ const Value t48265[] = {f2898(Value(X_25546), K_25510, world_25517), Value(z_25543)}; call(PY_25516, undefined, t48265, uint32_t(2)); }); double w_25550 = ((0.3 + (0.3 * num(({ const Value t48266[] = {get(world_25517, NM(106), SITE(30485)), Value(1686.0), Value(i_25545), Value(e_25542)}; call(G.hash_224, undefined, t48266, uint32_t(4)); })))) * m22_25544);
(void)({ const Value t48267 = c2_25511; ({ const Value t48268[] = {add(x_25548, Value(w_25550)), y_25549}; invoke(t48267, NM(166), SITE(30486), t48268, uint32_t(2)); }); });
(void)({ const Value t48269 = c2_25511; ({ const Value t48270[] = {x_25548, y_25549, Value(w_25550), Value(Jmax(0.7, (w_25550 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48269, NM(160), SITE(30487), t48270, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t48275 = ({ const Value t48271[] = {({ const Value t48272[] = {({ const Value t48273 = L3_25514; ({ const Value t48274[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t48273, NM(267), SITE(30488), t48274, uint32_t(1)); }); }), get(L3_25514, NM(78), SITE(30489)), Value(0.15)}; call(mixc16_25513, undefined, t48272, uint32_t(3)); })}; call(css12_25512, undefined, t48271, uint32_t(1)); }); set(c2_25511, NM(25), t48275, SITE(30490)); t48275; });
(void)({ const Value t48276 = c2_25511; invoke(t48276, NM(161), SITE(30491), nullptr, uint32_t(0)); });
return undefined;
}
// function 83403
Value w2926(const Call& c) { (void)c;   const double X_25789 = num(c.fn->held_()[0]); const double G16_25783 = num(c.fn->held_()[1]); const Value wide4_25780 = c.fn->held_()[2];  Value q2_25793 = c[0]; 
return Value(((equal(get(q2_25793, NM(56), SITE(30822)), TX(172)) && less(get(q2_25793, NM(108), SITE(30823)), Value(90.0), 0)) && ({ double t48749 = std::fabs(((X_25789 + (G16_25783 / 2.0)) - num(get(q2_25793, NM(77), SITE(30824))))); less(Value(t48749), add(({ const Value t48748 = element(wide4_25780, get(q2_25793, NM(85), SITE(30825))); truthy(t48748) ? t48748 : Value(12.0); }), Value((G16_25783 * 0.4))), 0); })));
}
// H6 83876
Value f2948(double u_25975, Value land_25957, Value n3_25945, Value f3_25958, double X_25970, double w_25971, double m3_25961, Value dx_25949) { 
return ({ Value t49164 = get(element(get(land_25957, NM(608), SITE(31017)), n3_25945), NM(182), SITE(31018)); element(t49164, ({ const Value t49162 = land_25957; ({ const Value t49163[] = {n3_25945, f3_25958, Value(Jround(((X_25970 + ((u_25975 * w_25971) / m3_25961)) / num(dx_25949))))}; invoke(t49162, NM(1378), SITE(31019), t49163, uint32_t(3)); }); })); });
}
// function 84251
Value w2975(const Call& c) { (void)c;   const Value w_26246 = c.fn->held_()[0];  Value __26275 = c[0]; Value e_26276 = c[1]; 
return listed({listed({Value(((num(e_26276) * num(w_26246)) / 16.0)), Value(4.2)}), listed({Value(((num(e_26276) * num(w_26246)) / 16.0)), Value(5.0)})});
}
// t 89191
Value f3069(Value q2_27022, Value K_27012, Value n3_27020) { Globals& G = *now_; 
Value v_27023 = ({ const Value t51646[] = {q2_27022}; call(G.hx5_2736, undefined, t51646, uint32_t(1)); });
return ({ const Value t51647 = K_27012; ({ const Value t51648[] = {({ const Value t51649 = K_27012; ({ const Value t51650[] = {({ const Value t51651 = K_27012; ({ const Value t51652[] = {({ const Value t51653 = get(K_27012, NM(171), SITE(32524)); ({ const Value t51654[] = {v_27023}; invoke(t51653, NM(267), SITE(32525), t51654, uint32_t(1)); }); }), listed({Value(((num(element(v_27023, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_27023, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_27023, 2.0)) * 0.68) + 3.0))}), n3_27020}; invoke(t51651, NM(234), SITE(32526), t51652, uint32_t(3)); }); }), get(get(K_27012, NM(171), SITE(32527)), NM(78), SITE(32528)), Value(0.06)}; invoke(t51649, NM(234), SITE(32529), t51650, uint32_t(3)); }); })}; invoke(t51647, NM(233), SITE(32530), t51648, uint32_t(1)); }); });
}
Value w3069(const Call& c) { (void)c; const Value K_27012 = c.fn->held_()[0]; const Value n3_27020 = c.fn->held_()[1]; return Value(f3069(c[0], K_27012, n3_27020)); }
// function 89514
Value w3108(const Call& c) { (void)c;   const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; const double S37_27119 = num(c.fn->held_()[2]); const Value st4_27105 = c.fn->held_()[3];   
return f3074(K_27103, Q2_27104, 39.7, (-2.9), 90.0, (0.5 * S37_27119), 4.0, ({ Obj* t52116 = object(4); copyInto(t52116, st4_27105); t52116->put(NM(336), Value(true)); t52116->put(NM(1601), Value(0.2)); t52116->put(NM(1602), Value(0.1)); Value{t52116}; }));
}
// G16 90250
Value f3190(double X_27735, Value world_27723) { 
return ({ const Value t53521 = world_27723; ({ const Value t53522[] = {Value(X_27735)}; invoke(t53521, NM(40), SITE(33591), t53522, uint32_t(1)); }); });
}
// frontRow 90540
Value f3231(Value K0_27947, Value Q2_27948, Value X_27949, double W8_27950) { 
double z_27951 = 60.0; double m3_27952 = ({ Value t53935 = get(K0_27947, NM(181), SITE(33906)); (num(t53935) / num(add(Value(z_27951), get(K0_27947, NM(285), SITE(33907))))); }); Value x_27953 = ({ const Value t53936 = K0_27947; ({ const Value t53937[] = {X_27949, Value(z_27951)}; invoke(t53936, NM(296), SITE(33908), t53937, uint32_t(2)); }); }); double r_27954 = (((W8_27950 / 2.0) + 9.0) * m3_27952);
(void)f3081(({ Obj* t53938 = object(4); copyInto(t53938, K0_27947); t53938->put(NM(1604), Value(true)); t53938->put(NM(82), ({ Obj* t53939 = object(3); copyInto(t53939, get(K0_27947, NM(82), SITE(33909))); t53939->put(NM(7), Value((num(x_27953) - r_27954))); t53939->put(NM(4), Value((2.0 * r_27954))); Value{t53939}; })); t53938->put(NM(300), add(x_27953, Value(r_27954))); Value{t53938}; }), Q2_27948);
return undefined;
}
// earth 90669
Value f3248(Value c2_28040, double r_28041, Value li_28042) { Globals& G = *now_; 
(void)({ const Value t54083 = c2_28040; invoke(t54083, NM(31), SITE(34021), nullptr, uint32_t(0)); });
Value h4_28043 = ({ const Value t54084 = c2_28040; ({ const Value t54085[] = {Value(0.0), Value(0.0), Value((r_28041 * 0.9)), Value(0.0), Value(0.0), Value((r_28041 * 1.35))}; invoke(t54084, NM(42), SITE(34022), t54085, uint32_t(6)); }); });
(void)({ const Value t54086 = h4_28043; ({ const Value t54087[] = {Value(0.0), ({ const Value t54088[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1625, undefined, t54088, uint32_t(2)); })}; invoke(t54086, NM(43), SITE(34023), t54087, uint32_t(2)); }); });
(void)({ const Value t54089 = h4_28043; ({ const Value t54090[] = {Value(1.0), ({ const Value t54091[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1625, undefined, t54091, uint32_t(2)); })}; invoke(t54089, NM(43), SITE(34024), t54090, uint32_t(2)); }); });
(void)({ const Value t54092 = h4_28043; set(c2_28040, NM(25), t54092, SITE(34025)); t54092; });
(void)({ const Value t54093 = c2_28040; ({ const Value t54094[] = {Value(((-r_28041) * 1.4)), Value(((-r_28041) * 1.4)), Value((r_28041 * 2.8)), Value((r_28041 * 2.8))}; invoke(t54093, NM(44), SITE(34026), t54094, uint32_t(4)); }); });
(void)({ const Value t54095[] = {c2_28040, Value(r_28041)}; call(G.round7_2793, undefined, t54095, uint32_t(2)); });
(void)({ const Value t54096 = c2_28040; invoke(t54096, NM(31), SITE(34027), nullptr, uint32_t(0)); });
(void)({ const Value t54097 = c2_28040; invoke(t54097, NM(290), SITE(34028), nullptr, uint32_t(0)); });
(void)({ const Value t54099 = ({ const Value t54098[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1625, undefined, t54098, uint32_t(1)); }); set(c2_28040, NM(25), t54099, SITE(34029)); t54099; });
(void)({ const Value t54100 = c2_28040; ({ const Value t54101[] = {Value((-r_28041)), Value((-r_28041)), Value((2.0 * r_28041)), Value((2.0 * r_28041))}; invoke(t54100, NM(44), SITE(34030), t54101, uint32_t(4)); }); });
for (Walk t54102(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t54102.next();) { const Value t54103 = listOf(t54102.now()); Value x_28044 = element(t54103, 0.0); Value y_28045 = element(t54103, 1.0); Value w_28046 = element(t54103, 2.0); Value hh_28047 = element(t54103, 3.0); Value a2_28048 = element(t54103, 4.0); Value col_28049 = element(t54103, 5.0);
{
(void)({ const Value t54104 = c2_28040; invoke(t54104, NM(159), SITE(34031), nullptr, uint32_t(0)); });
{ double i_28050 = 0.0;
for (; (i_28050 <= 18.0); (i_28050 = (i_28050 + 1.0))) {
{
double t_28051 = ({ double t54106 = (i_28050 / 18.0); (t54106 * G.TAU48_2782); }); double k_28052 = (1.0 + (0.28 * num(({ const Value t54107[] = {Value(77.0), Value(double(i32((num(x_28044) * 90.0)) | i32(0.0))), Value((Jmod(i_28050, 18.0) * 0.8))}; call(G.noise_225, undefined, t54107, uint32_t(3)); }))));
double px3_28053 = (({ Value t54108 = add(x_28044, Value((((std::cos(t_28051) * num(w_28046)) * k_28052) * std::cos(num(a2_28048))))); (num(t54108) - (((std::sin(t_28051) * num(hh_28047)) * k_28052) * std::sin(num(a2_28048)))); }) * r_28041); double py2_28054 = (num(({ Value t54109 = add(y_28045, Value((((std::cos(t_28051) * num(w_28046)) * k_28052) * std::sin(num(a2_28048))))); add(t54109, Value((((std::sin(t_28051) * num(hh_28047)) * k_28052) * std::cos(num(a2_28048))))); })) * r_28041);
if (truthy(i_28050)) { (void)({ const Value t54110 = c2_28040; ({ const Value t54111[] = {Value(px3_28053), Value(py2_28054)}; invoke(t54110, NM(165), SITE(34032), t54111, uint32_t(2)); }); });
 } else { (void)({ const Value t54112 = c2_28040; ({ const Value t54113[] = {Value(px3_28053), Value(py2_28054)}; invoke(t54112, NM(166), SITE(34033), t54113, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t54115 = ({ const Value t54114[] = {col_28049, Value(0.9)}; call(G.css2_1625, undefined, t54114, uint32_t(2)); }); set(c2_28040, NM(25), t54115, SITE(34034)); t54115; });
(void)({ const Value t54116 = c2_28040; invoke(t54116, NM(161), SITE(34035), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54117 = TX(82); set(c2_28040, NM(157), t54117, SITE(34036)); t54117; });
{ double i_28055 = 0.0;
for (; (i_28055 < 15.0); (i_28055 = (i_28055 + 1.0))) {
{
double y_28056 = (((num(({ const Value t54119[] = {Value(5.0), Value(i_28055)}; call(G.hash_224, undefined, t54119, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_28057 = (((num(({ const Value t54120[] = {Value(6.0), Value(i_28055)}; call(G.hash_224, undefined, t54120, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_28058 = (0.16 + (0.34 * num(({ const Value t54121[] = {Value(7.0), Value(i_28055)}; call(G.hash_224, undefined, t54121, uint32_t(2)); }))));
(void)({ const Value t54122 = c2_28040; invoke(t54122, NM(159), SITE(34037), nullptr, uint32_t(0)); });
(void)({ const Value t54123 = c2_28040; ({ const Value t54124[] = {Value(((x_28057 - w_28058) * r_28041)), Value(((y_28056 + 0.04) * r_28041))}; invoke(t54123, NM(166), SITE(34038), t54124, uint32_t(2)); }); });
(void)({ const Value t54125 = c2_28040; ({ const Value t54126[] = {Value((x_28057 * r_28041)), Value(((y_28056 - 0.12) * r_28041)), Value(((x_28057 + w_28058) * r_28041)), Value(((y_28056 + (0.1 * (num(({ const Value t54127[] = {Value(8.0), Value(i_28055)}; call(G.hash_224, undefined, t54127, uint32_t(2)); })) - 0.4))) * r_28041))}; invoke(t54125, NM(212), SITE(34039), t54126, uint32_t(4)); }); });
(void)({ const Value t54130 = ({ const Value t54128[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t54129[] = {Value(9.0), Value(i_28055)}; call(G.hash_224, undefined, t54129, uint32_t(2)); })))))}; call(G.css2_1625, undefined, t54128, uint32_t(2)); }); set(c2_28040, NM(158), t54130, SITE(34040)); t54130; });
(void)({ const double t54132 = ((0.05 + (0.09 * num(({ const Value t54131[] = {Value(10.0), Value(i_28055)}; call(G.hash_224, undefined, t54131, uint32_t(2)); })))) * r_28041); set(c2_28040, NM(162), Value(t54132), SITE(34041)); t54132; });
(void)({ const Value t54133 = c2_28040; invoke(t54133, NM(163), SITE(34042), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54134 = c2_28040; invoke(t54134, NM(38), SITE(34043), nullptr, uint32_t(0)); });
(void)({ const Value t54135[] = {c2_28040, Value(r_28041), li_28042, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6426, undefined, t54135, uint32_t(5)); });
(void)({ const Value t54136 = c2_28040; invoke(t54136, NM(38), SITE(34044), nullptr, uint32_t(0)); });
(void)({ const Value t54137 = c2_28040; invoke(t54137, NM(31), SITE(34045), nullptr, uint32_t(0)); });
(void)({ const Value t54138 = c2_28040; ({ const Value t54139[] = {element(li_28042, 0.0)}; invoke(t54138, NM(553), SITE(34046), t54139, uint32_t(1)); }); });
(void)({ const Value t54140 = c2_28040; invoke(t54140, NM(159), SITE(34047), nullptr, uint32_t(0)); });
(void)({ const Value t54141 = c2_28040; ({ const Value t54142[] = {Value(0.0), Value(0.0), Value(r_28041), Value((-1.2)), Value(1.2)}; invoke(t54141, NM(175), SITE(34048), t54142, uint32_t(5)); }); });
(void)({ const Value t54144 = ({ const Value t54143[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1625, undefined, t54143, uint32_t(2)); }); set(c2_28040, NM(158), t54144, SITE(34049)); t54144; });
(void)({ const double t54145 = 0.9; set(c2_28040, NM(162), Value(t54145), SITE(34050)); t54145; });
(void)({ const Value t54146 = c2_28040; invoke(t54146, NM(163), SITE(34051), nullptr, uint32_t(0)); });
(void)({ const Value t54147 = c2_28040; invoke(t54147, NM(38), SITE(34052), nullptr, uint32_t(0)); });
return undefined;
}
// el2 92856
Value f3340(double k_28874, double ox_28875, double oy_28876, Value c2_28848, Value l_28858) { Globals& G = *now_; 
(void)({ const Value t55912 = c2_28848; invoke(t55912, NM(159), SITE(35109), nullptr, uint32_t(0)); });
for (Walk t55913(l_28858); t55913.next();) { const Value t55914 = listOf(t55913.now()); Value x_28877 = element(t55914, 0.0); Value y_28878 = element(t55914, 1.0); Value rx_28879 = element(t55914, 2.0); Value ry_28880 = element(t55914, 3.0);
{
(void)({ const Value t55915 = c2_28848; ({ const Value t55916[] = {({ Value t55917 = add(x_28877, Value((ox_28875 * num(rx_28879)))); add(t55917, Value((num(rx_28879) * k_28874))); }), add(y_28878, Value((oy_28876 * num(ry_28880))))}; invoke(t55915, NM(166), SITE(35110), t55916, uint32_t(2)); }); });
(void)({ const Value t55918 = c2_28848; ({ const Value t55919[] = {add(x_28877, Value((ox_28875 * num(rx_28879)))), add(y_28878, Value((oy_28876 * num(ry_28880)))), Value((num(rx_28879) * k_28874)), Value((num(ry_28880) * k_28874)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55918, NM(160), SITE(35111), t55919, uint32_t(7)); }); });
}
}
return undefined;
}
// mat5 93544
Value f3361(Value q2_29037, Value K_29019, Box* mat5_29036) { 
return ({ const Value t56232 = K_29019; ({ const Value t56233[] = {({ const Value t56234 = mat5_29036->v; ({ const Value t56235[] = {q2_29037}; invoke(t56234, NM(1628), SITE(35323), t56235, uint32_t(1)); }); })}; invoke(t56232, NM(233), SITE(35324), t56233, uint32_t(1)); }); });
}
Value w3361(const Call& c) { (void)c; const Value K_29019 = c.fn->held_()[0]; Box* mat5_29036 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3361(c[0], K_29019, mat5_29036)); }
// h4 94492
Value f3385(double q2_29210, Value sd_29178, Box* i_29191, Value n3_29159) { Globals& G = *now_; 
return ({ const Value t56636[] = {sd_29178, Value((3400.0 + q2_29210)), i_29191->v, n3_29159}; call(G.hash_224, undefined, t56636, uint32_t(4)); });
}
// r 94764
Value f3412(double e_29443, Value sd_29430, Value n3_29415, Box* i_29433) { Globals& G = *now_; 
return ({ const Value t57064[] = {sd_29430, Value(((3560.0 + (num(n3_29415) * 10.0)) + e_29443)), i_29433->v}; call(G.hash_224, undefined, t57064, uint32_t(3)); });
}
// function 94811
Value w3415(const Call& c) { (void)c;     Value q2_29469 = c[0]; 
return Value((equal(get(q2_29469, NM(56), SITE(35842)), TX(172)) && less(get(q2_29469, NM(108), SITE(35843)), Value(90.0), 0)));
}
// dome2 95915
Value f3526(Value K_30256, Value on13_30257) { Globals& G = *now_; 
const Value t59087 = K_30256; needObject(t59087); Value c2_30258 = get(t59087, NM(128), SITE(36794)); Value L3_30259 = get(t59087, NM(171), SITE(36795)); double a2_30260 = ({ double t59091 = ({ Value t59089 = get(L3_30259, NM(203), SITE(36796)); (num(t59089) * num(({ const Value t59088[] = {on13_30257}; call(G.clamp4_220, undefined, t59088, uint32_t(1)); }))); }); (t59091 * ({ double t59090 = (0.5 + (0.5 * num(get(get(K_30256, NM(120), SITE(36797)), NM(186), SITE(36798))))); (t59090 + (0.3 * num(get(get(K_30256, NM(120), SITE(36799)), NM(103), SITE(36800))))); })); });
if ((a2_30260 < 0.03)) {
return undefined;
}
Value y_30261 = add(get(K_30256, NM(609), SITE(36801)), Value(10.0)); double h4_30262 = (num(get(get(K_30256, NM(82), SITE(36802)), NM(182), SITE(36803))) * 0.44); Value g_30263 = ({ const Value t59092 = c2_30258; ({ const Value t59093[] = {Value(0.0), y_30261, Value(0.0), Value((num(y_30261) - h4_30262))}; invoke(t59092, NM(265), SITE(36804), t59093, uint32_t(4)); }); }); Value neon_30264 = ({ const Value t59094 = get(K_30256, NM(119), SITE(36805)); ({ const Value t59095[] = {get(K_30256, NM(77), SITE(36806)), Value(function(w3527, "", 1, {}, 2))}; invoke(t59094, NM(302), SITE(36807), t59095, uint32_t(2)); }); }); Value q2_30265 = ({ const Value t59096 = K_30256; ({ const Value t59097[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_30264)))}; invoke(t59096, NM(234), SITE(36808), t59097, uint32_t(3)); }); });
(void)({ const Value t59098 = g_30263; ({ const Value t59099[] = {Value(0.0), ({ const Value t59100 = K_30256; ({ const Value t59101[] = {q2_30265, Value((0.6 * a2_30260))}; invoke(t59100, NM(233), SITE(36809), t59101, uint32_t(2)); }); })}; invoke(t59098, NM(43), SITE(36810), t59099, uint32_t(2)); }); });
(void)({ const Value t59102 = g_30263; ({ const Value t59103[] = {Value(0.35), ({ const Value t59104 = K_30256; ({ const Value t59105[] = {({ const Value t59106 = K_30256; ({ const Value t59107[] = {q2_30265, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t59106, NM(234), SITE(36811), t59107, uint32_t(3)); }); }), Value((0.3 * a2_30260))}; invoke(t59104, NM(233), SITE(36812), t59105, uint32_t(2)); }); })}; invoke(t59102, NM(43), SITE(36813), t59103, uint32_t(2)); }); });
(void)({ const Value t59108 = g_30263; ({ const Value t59109[] = {Value(1.0), ({ const Value t59110 = K_30256; ({ const Value t59111[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t59110, NM(233), SITE(36814), t59111, uint32_t(2)); }); })}; invoke(t59108, NM(43), SITE(36815), t59109, uint32_t(2)); }); });
(void)({ const Value t59112 = g_30263; set(c2_30258, NM(25), t59112, SITE(36816)); t59112; });
(void)({ const Value t59113 = c2_30258; ({ const Value t59114[] = {get(get(K_30256, NM(82), SITE(36817)), NM(7), SITE(36818)), Value((num(y_30261) - h4_30262)), get(get(K_30256, NM(82), SITE(36819)), NM(4), SITE(36820)), Value(h4_30262)}; invoke(t59113, NM(44), SITE(36821), t59114, uint32_t(4)); }); });
return undefined;
}
// gasholder 96950
Value f3606(Value K_30904, Value i_30905, Value T4_30906) { Globals& G = *now_; 
Value P14_30907 = ({ const Value t61042[] = {K_30904, T4_30906}; call(G.at6_3069, undefined, t61042, uint32_t(2)); }); Value q2_30908 = get(T4_30906, NM(240), SITE(37723)); double side7_30909 = ((({ Value t61043 = get(K_30904, NM(617), SITE(37724)); !equal(t61043, ({ 0.0; undefined; })); }) && ({ Value t61046 = get(K_30904, NM(617), SITE(37725)); less(t61046, ({ const Value t61044 = P14_30907; ({ const Value t61045[] = {Value(0.0)}; invoke(t61044, NM(83), SITE(37726), t61045, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t61047(listed({Value((-24.0)), Value(24.0)})); t61047.next();) { Value a2_30910 = t61047.now();
{
(void)({ const Value t61048 = P14_30907; ({ const Value t61049[] = {Value((num(a2_30910) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t61050[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_30908, undefined, t61050, uint32_t(1)); })}; invoke(t61048, NM(82), SITE(37727), t61049, uint32_t(5)); }); });
(void)({ const Value t61051 = P14_30907; ({ const Value t61052[] = {a2_30910, Value(19.0), Value(16.0), ({ const Value t61053[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_30908, undefined, t61053, uint32_t(1)); })}; invoke(t61051, NM(231), SITE(37728), t61052, uint32_t(4)); }); });
(void)({ const Value t61054 = P14_30907; ({ const Value t61055[] = {({ const Value t61056 = global(NM(154), SITE(37729)); ({ const Value t61057[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3607, "", 2, {a2_30910}, 2))}; invoke(t61056, NM(100), SITE(37730), t61057, uint32_t(2)); }); }), ({ const Value t61058[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_30908, undefined, t61058, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_30907, NM(235), SITE(37731))))))}; invoke(t61054, NM(246), SITE(37732), t61055, uint32_t(3)); }); });
(void)({ const Value t61059 = P14_30907; ({ const Value t61060[] = {({ const Value t61063 = ({ const Value t61061 = listed({Value(1.0), Value(2.0)}); ({ const Value t61062[] = {Value(function(w3608, "", 1, {a2_30910}, 2))}; invoke(t61061, NM(16), SITE(37733), t61062, uint32_t(1)); }); }); ({ const Value t61064[] = {({ const Value t61065 = listed({Value(1.0), Value(2.0)}); ({ const Value t61066[] = {Value(function(w3609, "", 1, {a2_30910}, 2))}; invoke(t61065, NM(16), SITE(37734), t61066, uint32_t(1)); }); })}; invoke(t61063, NM(386), SITE(37735), t61064, uint32_t(1)); }); }), ({ const Value t61067[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_30908, undefined, t61067, uint32_t(1)); }), Value(1.0)}; invoke(t61059, NM(246), SITE(37736), t61060, uint32_t(3)); }); });
(void)({ const Value t61068 = P14_30907; ({ const Value t61069[] = {listed({listed({listed({Value((num(a2_30910) - 15.6)), Value(21.0)}), listed({Value((num(a2_30910) - 19.0)), Value(12.0)}), listed({Value((num(a2_30910) - 17.0)), Value(6.0)}), listed({Value((num(a2_30910) - 19.0)), Value(0.7)})})}), ({ const Value t61070[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_30908, undefined, t61070, uint32_t(1)); }), Value(1.4)}; invoke(t61068, NM(246), SITE(37737), t61069, uint32_t(3)); }); });
for (Walk t61071(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t61071.next();) { const Value t61072 = listOf(t61071.now()); Value y_30915 = element(t61072, 0.0); Value r_30916 = element(t61072, 1.0);
(void)({ const Value t61073 = P14_30907; ({ const Value t61074[] = {listed({listed({Value((num(a2_30910) - num(r_30916))), y_30915}), listed({a2_30910, Value((num(y_30915) - 1.6)), add(a2_30910, r_30916), y_30915})}), null, ({ const Value t61075[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_30908, undefined, t61075, uint32_t(1)); })}; invoke(t61073, NM(481), SITE(37738), t61074, uint32_t(3)); }); });
}
(void)({ const Value t61076 = P14_30907; ({ const Value t61077[] = {listed({listed({add(a2_30910, Value((side7_30909 * 13.4))), Value(27.0)}), listed({add(a2_30910, Value((side7_30909 * 15.2))), Value(20.0), add(a2_30910, Value((side7_30909 * 12.0))), Value(9.0)}), listed({add(a2_30910, Value((side7_30909 * 11.4))), Value(19.0), add(a2_30910, Value((side7_30909 * 13.4))), Value(27.0)})}), ({ const Value t61078 = K_30904; ({ const Value t61079[] = {({ const Value t61080 = K_30904; ({ const Value t61081[] = {get(get(K_30904, NM(171), SITE(37739)), NM(274), SITE(37740)), G.WHITE23_2942, Value(0.3)}; invoke(t61080, NM(234), SITE(37741), t61081, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_30904, NM(171), SITE(37742)), NM(263), SITE(37743)))))}; invoke(t61078, NM(233), SITE(37744), t61079, uint32_t(2)); }); }), Value(false)}; invoke(t61076, NM(481), SITE(37745), t61077, uint32_t(3)); }); });
}
}
if (less(({ const Value t61082[] = {K_30904}; call(G.eve3_2962, undefined, t61082, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t61083 = T4_30906; ({ const Value t61084[] = {({ const Value t61085 = P14_30907; ({ const Value t61086[] = {Value((-24.0))}; invoke(t61085, NM(83), SITE(37746), t61086, uint32_t(1)); }); }), ({ const Value t61087 = P14_30907; ({ const Value t61088[] = {Value(35.0)}; invoke(t61087, NM(241), SITE(37747), t61088, uint32_t(1)); }); }), Value(1.8), G.RED15_2946}; invoke(t61083, NM(204), SITE(37748), t61084, uint32_t(4)); }); });
(void)({ const Value t61089 = T4_30906; ({ const Value t61090[] = {({ const Value t61091 = P14_30907; ({ const Value t61092[] = {Value(24.0)}; invoke(t61091, NM(83), SITE(37749), t61092, uint32_t(1)); }); }), ({ const Value t61093 = P14_30907; ({ const Value t61094[] = {Value(35.0)}; invoke(t61093, NM(241), SITE(37750), t61094, uint32_t(1)); }); }), Value(1.8), G.RED15_2946}; invoke(t61089, NM(204), SITE(37751), t61090, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3606(const Call& c) { (void)c;  return Value(f3606(c[0], c[1], c[2])); }
// robed2 98141
Value f3634(Value K_31080, Value X_31081, Value z_31082, Value seed2_31083, Value o_31084) { Globals& G = *now_; if (missing(o_31084)) o_31084 = Value(object()); 
Value l_31085 = (truthy(get(o_31084, NM(838), SITE(37969))) ? G.COTTON2_3111 : G.SILK2_3110); Value q2_31086 = ({ const Value t61494 = get(o_31084, NM(173), SITE(37970)); truthy(t61494) ? t61494 : element(l_31085, ({ const Value t61492[] = {Value(({ double t61493 = (num(seed2_31083) * 5.0); (t61493 + double(i32(num(seed2_31083)) >> (u32(2.0) & 31))); })), lengthOf(l_31085, SITE(37971))}; call(G.mod2_3016, undefined, t61492, uint32_t(2)); })); }); Value b_31087 = ({ const Value t61499 = get(o_31084, NM(652), SITE(37972)); truthy(t61499) ? t61499 : (truthy(get(o_31084, NM(838), SITE(37973))) ? ({ Value t61496 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t61496, ({ const Value t61495[] = {seed2_31083, Value(3.0)}; call(G.mod2_3016, undefined, t61495, uint32_t(2)); })); }) : ({ Value t61498 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t61498, ({ const Value t61497[] = {seed2_31083, Value(4.0)}; call(G.mod2_3016, undefined, t61497, uint32_t(2)); })); })); }); const Value t61500 = o_31084; needObject(t61500); Value t61501 = get(t61500, NM(114), SITE(37974)); if (t61501.undef()) t61501 = Value(1.0); Value dir_31088 = t61501; Value walk5_31089 = get(t61500, NM(111), SITE(37975)); Value pose3_31090 = get(t61500, NM(113), SITE(37976)); Value t61502 = get(t61500, NM(135), SITE(37977)); if (t61502.undef()) t61502 = Value(1.0); Value k_31091 = t61502; Value has9_31092 = get(t61500, NM(57), SITE(37978)); Value x_31093 = ({ const Value t61503 = K_31080; ({ const Value t61504[] = {X_31081, z_31082}; invoke(t61503, NM(296), SITE(37979), t61504, uint32_t(2)); }); });
if ((less(x_31093, Value((num(get(get(K_31080, NM(82), SITE(37980)), NM(7), SITE(37981))) - 30.0)), 0) || less(x_31093, add(get(K_31080, NM(300), SITE(37982)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t61505 = K_31080; ({ const Value t61506[] = {X_31081, z_31082, ({ Obj* t61507 = object(9); copyInto(t61507, ({ const Value t61508 = K_31080; ({ const Value t61509[] = {seed2_31083}; invoke(t61508, NM(353), SITE(37983), t61509, uint32_t(1)); }); })); t61507->put(NM(130), ({ const Value t61510[] = {q2_31086}; call(G.hex5_3109, undefined, t61510, uint32_t(1)); })); t61507->put(NM(131), ({ const Value t61511[] = {({ const Value t61512 = q2_31086; ({ const Value t61513[] = {Value(function(w3635, "", 1, {}, 2))}; invoke(t61512, NM(16), SITE(37984), t61513, uint32_t(1)); }); })}; call(G.hex5_3109, undefined, t61511, uint32_t(1)); })); t61507->put(NM(114), dir_31088); t61507->put(NM(111), walk5_31089); t61507->put(NM(113), pose3_31090); t61507->put(NM(135), k_31091); t61507->put(NM(57), has9_31092); copyInto(t61507, ({ const Value t61514 = get(o_31084, NM(1612), SITE(37985)); truthy(t61514) ? t61514 : Value(object()); })); Value{t61507}; })}; invoke(t61505, NM(125), SITE(37986), t61506, uint32_t(3)); }); });
double m3_31094 = (({ Value t61515 = get(K_31080, NM(181), SITE(37987)); (num(t61515) / num(add(z_31082, get(K_31080, NM(285), SITE(37988))))); }) * num(k_31091)); double y_31095 = ({ Value t61524 = ({ Value t61522 = ({ const Value t61516 = K_31080; ({ const Value t61517[] = {(less(z_31082, Value(52.0), 0) ? ({ const Value t61518 = get(K_31080, NM(119), SITE(37989)); ({ const Value t61519[] = {X_31081}; invoke(t61518, NM(40), SITE(37990), t61519, uint32_t(1)); }); }) : ({ const Value t61520 = get(K_31080, NM(78), SITE(37991)); ({ const Value t61521[] = {X_31081, z_31082}; invoke(t61520, NM(53), SITE(37992), t61521, uint32_t(2)); }); })), z_31082}; invoke(t61516, NM(297), SITE(37993), t61517, uint32_t(2)); }); }); add(t61522, Value((less(z_31082, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t61524) - (num(({ const Value t61523 = get(o_31084, NM(632), SITE(37994)); truthy(t61523) ? t61523 : Value(0.0); })) * m3_31094)); });
if (((m3_31094 < 6.0) || equal(pose3_31090, TX(866)))) {
return undefined;
}
Value P14_31096 = ({ const Value t61525[] = {K_31080, x_31093, Value(y_31095), Value(m3_31094), ({ const Value t61526 = K_31080; ({ const Value t61527[] = {get(K_31080, NM(48), SITE(37995)), Value(0.5)}; invoke(t61526, NM(233), SITE(37996), t61527, uint32_t(2)); }); }), dir_31088}; call(G.pen6_2953, undefined, t61525, uint32_t(6)); }); Value f3_31097 = ({ const Value t61528[] = {K_31080}; call(G.near6_2235, undefined, t61528, uint32_t(1)); }); double st4_31098 = (equal(walk5_31089, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk5_31089)))));
(void)({ const Value t61529 = P14_31096; ({ const Value t61530[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_31098)), Value(0.1)}), listed({Value((0.2 + st4_31098)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t61531[] = {q2_31086}; call(f3_31097, undefined, t61531, uint32_t(1)); }), Value((m3_31094 > 14.0))}; invoke(t61529, NM(245), SITE(37997), t61530, uint32_t(3)); }); });
(void)({ const Value t61532 = P14_31096; ({ const Value t61533[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_31098)), Value(0.12)})})}), ({ const Value t61534[] = {({ const Value t61535[] = {q2_31086, G.BLACK20_2945, Value(0.3)}; call(G.rgb7_2957, undefined, t61535, uint32_t(3)); })}; call(f3_31097, undefined, t61534, uint32_t(1)); }), Value(0.7)}; invoke(t61532, NM(246), SITE(37998), t61533, uint32_t(3)); }); });
(void)({ const Value t61536 = P14_31096; ({ const Value t61537[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t61538[] = {b_31087}; call(f3_31097, undefined, t61538, uint32_t(1)); }), Value(false)}; invoke(t61536, NM(82), SITE(37999), t61537, uint32_t(6)); }); });
if ((!equal(get(o_31084, NM(1656), SITE(38000)), Value(1.0)) && (m3_31094 > 7.0))) {
(void)({ const Value t61539 = P14_31096; ({ const Value t61540[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t61541[] = {b_31087}; call(f3_31097, undefined, t61541, uint32_t(1)); }), Value(false)}; invoke(t61539, NM(82), SITE(38001), t61540, uint32_t(6)); }); });
}
if (!equal(get(o_31084, NM(1657), SITE(38002)), Value(0.0))) {
(void)({ const Value t61542 = P14_31096; ({ const Value t61543[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t61544[] = {({ const Value t61545[] = {q2_31086, G.BLACK20_2945, Value(0.1)}; call(G.rgb7_2957, undefined, t61545, uint32_t(3)); })}; call(f3_31097, undefined, t61544, uint32_t(1)); }), Value(false)}; invoke(t61542, NM(245), SITE(38003), t61543, uint32_t(3)); }); });
}
return undefined;
}
// high4 101838
double f3719(Value o_31780, Value B12_31736, double mid5_31749, double wide4_31750) { Globals& G = *now_; 
return ({ double t62678 = (G.TOP5_3248 + 0.75); (t62678 + (truthy(({ const Value t62677 = get(B12_31736, NM(623), SITE(38556)); !truthy(t62677) ? t62677 : Value((std::fabs((num(o_31780) - mid5_31749)) < Jmin((wide4_31750 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// P14 102503
Value f3809(double u_32521, double v_32522, double x02_32516, double d_32474, double y12_32518, Box* frame5_32452) { 
return listed({Value((x02_32516 - ((d_32474 * u_32521) * 0.52))), Value((((y12_32518 - 0.02) - (v_32522 * 0.32)) + (0.05 * std::sin(num(add(Value((u_32521 * 5.0)), frame5_32452->v))))))});
}
// y 102613
double f3811(double t_32557, Value a2_32549, Value b_32550) { 
return (num(({ Value t63730 = element(a2_32549, 1.0); add(t63730, Value((({ Value t63729 = element(b_32550, 1.0); (num(t63729) - num(element(a2_32549, 1.0))); }) * t_32557))); })) - (0.08 * std::sin((t_32557 * M_PI))));
}
// crane2 104614
Value f3820(Value K_32618, Value X_32619, double d_32620) { Globals& G = *now_; 
Value c2_32621 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_32622 = ({ const Value t63876[] = {c2_32621, Value(0.84)}; call(G.dim6_3304, undefined, t63876, uint32_t(2)); });
for (Walk t63877(listed({Value(0.0), Value(16.0)})); t63877.next();) { Value e_32623 = t63877.now();
{
(void)({ const Value t63878 = K_32618; ({ const Value t63879[] = {add(X_32619, e_32623), add(add(X_32619, e_32623), Value(1.2)), Value(d_32620), Value((d_32620 + 1.2)), Value(0.0), Value(30.0), c2_32621}; invoke(t63878, NM(82), SITE(39186), t63879, uint32_t(7)); }); });
(void)({ const Value t63880 = K_32618; ({ const Value t63881[] = {add(X_32619, e_32623), add(add(X_32619, e_32623), Value(1.2)), Value((d_32620 + 16.0)), Value((d_32620 + 17.2)), Value(0.0), Value(30.0), c22_32622}; invoke(t63880, NM(82), SITE(39187), t63881, uint32_t(7)); }); });
(void)({ const Value t63882 = K_32618; ({ const Value t63883[] = {Value((num(add(X_32619, e_32623)) - 0.4)), add(add(X_32619, e_32623), Value(1.6)), Value((d_32620 - 0.6)), Value((d_32620 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3305, NM(203), SITE(39188))}; invoke(t63882, NM(82), SITE(39189), t63883, uint32_t(7)); }); });
}
}
(void)({ const Value t63884 = K_32618; ({ const Value t63885[] = {X_32619, add(X_32619, Value(17.2)), Value(10.0), Value(11.4), Value(d_32620), c2_32621}; invoke(t63884, NM(341), SITE(39190), t63885, uint32_t(6)); }); });
(void)({ const Value t63886 = K_32618; ({ const Value t63887[] = {X_32619, add(X_32619, Value(17.2)), Value(28.6), Value(30.4), Value(d_32620), c2_32621}; invoke(t63886, NM(341), SITE(39191), t63887, uint32_t(6)); }); });
(void)({ const Value t63888 = K_32618; ({ const Value t63889[] = {add(X_32619, Value(1.2)), Value(11.4), Value((d_32620 + 0.1)), add(X_32619, Value(16.0)), Value(28.0), Value((d_32620 + 0.1)), Value(0.5), c22_32622}; invoke(t63888, NM(573), SITE(39192), t63889, uint32_t(8)); }); });
(void)({ const Value t63890 = K_32618; ({ const Value t63891[] = {add(X_32619, Value(6.6)), add(X_32619, Value(8.0)), Value((d_32620 - 6.0)), Value((d_32620 + 34.0)), Value(30.4), Value(32.0), c2_32621}; invoke(t63890, NM(82), SITE(39193), t63891, uint32_t(7)); }); });
(void)({ const Value t63892 = K_32618; ({ const Value t63893[] = {add(X_32619, Value(9.2)), add(X_32619, Value(10.6)), Value((d_32620 - 6.0)), Value((d_32620 + 34.0)), Value(30.4), Value(32.0), c2_32621}; invoke(t63892, NM(82), SITE(39194), t63893, uint32_t(7)); }); });
(void)({ const Value t63894 = K_32618; ({ const Value t63895[] = {add(X_32619, Value(7.0)), Value(32.0), Value(d_32620), add(X_32619, Value(8.4)), Value(42.0), Value((d_32620 + 8.0)), Value(0.5), c22_32622}; invoke(t63894, NM(573), SITE(39195), t63895, uint32_t(8)); }); });
(void)({ const Value t63896 = K_32618; ({ const Value t63897[] = {add(X_32619, Value(6.8)), add(X_32619, Value(10.4)), Value((d_32620 + 2.0)), Value((d_32620 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3305, NM(332), SITE(39196))}; invoke(t63896, NM(82), SITE(39197), t63897, uint32_t(7)); }); });
(void)({ const Value t63898 = K_32618; ({ const Value t63899[] = {add(X_32619, Value(7.2)), add(X_32619, Value(10.0)), Value(27.6), Value(28.8), Value((d_32620 + 1.96)), get(G.C2_3305, NM(266), SITE(39198))}; invoke(t63898, NM(341), SITE(39199), t63899, uint32_t(6)); }); });
(void)({ const Value t63900 = K_32618; ({ const Value t63901[] = {add(X_32619, Value(8.0)), add(X_32619, Value(8.4)), Value(41.6), Value(42.0), Value((d_32620 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t63900, NM(341), SITE(39200), t63901, uint32_t(7)); }); });
{ double i_32624 = 0.0;
for (; (i_32624 < 3.0); (i_32624 = (i_32624 + 1.0))) {
(void)({ const Value t63903 = K_32618; ({ const Value t63904[] = {add(X_32619, Value(2.4)), Value((d_32620 + 3.0)), Value((i_32624 * 2.6)), ({ const Value t63905 = K_32618; ({ const Value t63906[] = {G.BOXES2_3307}; invoke(t63905, NM(917), SITE(39201), t63906, uint32_t(1)); }); })}; invoke(t63903, NM(1697), SITE(39202), t63904, uint32_t(4)); }); });
} }
return undefined;
}
// own8 104718
Value f3834(Value p_32711, Value c2_32712, double z_32713, Value y_32714, Value out10_32650) { 
return ({ const Value t64075 = out10_32650; ({ const Value t64076[] = {made(SHAPE(585), {p_32711, c2_32712, Value(z_32713), y_32714})}; invoke(t64075, NM(2), SITE(39242), t64076, uint32_t(1)); }); });
}
// function 105434
Value w3915(const Call& c) { (void)c;     Value q2_33362 = c[0]; 
return Value(equal(Value(kindOf(element(q2_33362, 0.0))), TX(100)));
}
// clip2 107518
Value f3955(Value p_33569, Value cut3_33561, Value c0_33562, Value c1_33563) { Globals& G = *now_; 
if (!truthy(cut3_33561)) {
return p_33569;
}
double x02_33570 = num(({ const Value t65878 = global(NM(14), SITE(40598)); ({ Arr* t65879 = array(1); spread(t65879, ({ const Value t65880 = p_33569; ({ const Value t65881[] = {Value(function(w3956, "", 1, {}, 2))}; invoke(t65880, NM(16), SITE(40599), t65881, uint32_t(1)); }); })); const Value t65879r = invoke(t65878, NM(287), SITE(40600), t65879->a, uint32_t(t65879->n)); keep(t65879); t65879r; }); })); double x12_33571 = num(({ const Value t65882 = global(NM(14), SITE(40601)); ({ Arr* t65883 = array(1); spread(t65883, ({ const Value t65884 = p_33569; ({ const Value t65885[] = {Value(function(w3957, "", 1, {}, 2))}; invoke(t65884, NM(16), SITE(40602), t65885, uint32_t(1)); }); })); const Value t65883r = invoke(t65882, NM(288), SITE(40603), t65883->a, uint32_t(t65883->n)); keep(t65883); t65883r; }); }));
if ((less(Value(x02_33570), c0_33562, 3) && less(Value(x12_33571), c1_33563, 2))) {
return p_33569;
}
if ((less(Value(x02_33570), c1_33563, 3) || less(Value(x12_33571), c0_33562, 2))) {
return null;
}
(void)(p_33569 = ({ const Value t65886[] = {({ const Value t65887[] = {p_33569}; call(G.ccw_3417, undefined, t65887, uint32_t(1)); }), listed({c0_33562, Value(0.0)}), listed({c0_33562, Value(1.0)}), Value((-1.0))}; call(G.half_3419, undefined, t65886, uint32_t(4)); }));
return ({ const Value t65889 = p_33569; !truthy(t65889) ? t65889 : ({ const Value t65888[] = {p_33569, listed({c1_33563, Value(0.0)}), listed({c1_33563, Value(1.0)}), Value(1.0)}; call(G.half_3419, undefined, t65888, uint32_t(4)); }); });
}
// uv 107720
Value f4015(Value a2_33873, Value y_33874, Value b_33875, Box* B12_33590, Value s2_33578, Value U2_33568, Value sx_33868, Value c0_33562, Value c1_33563, Value card3_33557, double W8_33566, double T4_33567) { 
double t_33876 = ({ double t66147 = (num(b_33875) - num(B12_33590->v)); Jmod(t66147, (2.0 * num(get(s2_33578, NM(4), SITE(40779))))); });
if (({ double t66148 = t_33876; less(Value(t66148), get(s2_33578, NM(4), SITE(40780)), 1); })) {
(void)(t_33876 = ({ double t66149 = (2.0 * num(get(s2_33578, NM(4), SITE(40781)))); (t66149 - t_33876); }));
}
return f3959(((less(sx_33868, Value(0.0), 1) ? less(get(s2_33578, NM(222), SITE(40784)), c0_33562, 0) : less(get(s2_33578, NM(223), SITE(40785)), c1_33563, 2)) ? Value(({ Value t66150 = get(s2_33578, NM(223), SITE(40782)); (num(t66150) - t_33876); })) : ({ Value t66151 = get(s2_33578, NM(222), SITE(40783)); add(t66151, Value(t_33876)); })), y_33874, card3_33557, W8_33566, T4_33567);
}
Value w4015(const Call& c) { (void)c; Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_33578 = c.fn->held_()[1]; const Value U2_33568 = c.fn->held_()[2]; const Value sx_33868 = c.fn->held_()[3]; const Value c0_33562 = c.fn->held_()[4]; const Value c1_33563 = c.fn->held_()[5]; const Value card3_33557 = c.fn->held_()[6]; const double W8_33566 = num(c.fn->held_()[7]); const double T4_33567 = num(c.fn->held_()[8]); return Value(f4015(c[0], c[1], c[2], B12_33590, s2_33578, U2_33568, sx_33868, c0_33562, c1_33563, card3_33557, W8_33566, T4_33567)); }
// box10 107815
Value f4032(Value l_33977) { 
return ({ const Value t66314 = l_33977; ({ const Value t66315[] = {Value(function(w4033, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t66314, NM(498), SITE(40894), t66315, uint32_t(2)); }); });
}
// pole2 109585
Value f4182(double o_34853, double h4_34854, double lean5_34855, Value L3_34753, Value F6_34769, Value bam_34846, Value out10_34754, Value cache2_34759, Value sc_34752, Value S03_34756) { 
for (Walk t68064(listed({Value(0.0), Value(0.13)})); t68064.next();) { Value e_34856 = t68064.now();
(void)({ const Value t68065 = L3_34753; ({ const Value t68066[] = {f4186(F6_34769, Value((num(add(Value(o_34853), e_34856)) - 0.05)), Value(0.0), out10_34754, cache2_34759, sc_34752, S03_34756), f4186(F6_34769, add(add(Value(o_34853), e_34856), Value(0.05)), Value(0.0), out10_34754, cache2_34759, sc_34752, S03_34756), f4186(F6_34769, add(add(add(Value(o_34853), e_34856), Value(0.05)), Value(lean5_34855)), Value(h4_34854), out10_34754, cache2_34759, sc_34752, S03_34756), f4186(F6_34769, Value(((num(add(Value(o_34853), e_34856)) - 0.05) + lean5_34855)), Value(h4_34854), out10_34754, cache2_34759, sc_34752, S03_34756), f4187(bam_34846, (truthy(e_34856) ? 0.84 : 1.0)), Value(3.0)}; invoke(t68065, NM(1623), SITE(42089), t68066, uint32_t(6)); }); });
}
return undefined;
}
// B12 110030
double f4250(Value p_35338, Value F6_35326) { Globals& G = *now_; 
return ({ double t68778 = f4249(p_35338); (t68778 - G.WIDE11_3539); });
}
Value w4250(const Call& c) { (void)c; const Value F6_35326 = c.fn->held_()[0]; return Value(f4250(c[0], F6_35326)); }
// function 110203
Value w4274(const Call& c) { (void)c;   const Value w_35486 = c.fn->held_()[0]; const Value name_35489 = c.fn->held_()[1];  Value p_35492 = c[0]; 
return ({ const Value t68975 = w_35486; ({ const Value t68976[] = {get(p_35492, NM(77), SITE(42751)), Value(function(w4275, "", 1, {name_35489}, 2))}; invoke(t68975, NM(302), SITE(42752), t68976, uint32_t(2)); }); });
}
// topH 113250
Value w4413(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_36238 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_36239 = num(c.fn->held_()[1]); const double zH_36121 = num(c.fn->held_()[2]); const Value Ol_36109 = c.fn->held_()[3]; Box* a2_36240 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_36266 = c[0]; 
double v_36267 = (num(z_36266) - num(z0_36238->v));
if (((v_36267 >= n3_36239) || less(z_36266, Value((zH_36121 - 6.0)), 0))) {
return null;
}
if ((v_36267 <= 0.0)) {
return ({ const Value t70615 = Ol_36109; ({ const Value t70616[] = {z_36266}; invoke(t70615, NM(830), SITE(43682), t70616, uint32_t(1)); }); });
}
double i_36268 = std::floor(v_36267);
return ({ const Value t70617[] = {element(a2_36240->v, i_36268), element(a2_36240->v, (i_36268 + 1.0)), Value((v_36267 - i_36268))}; call(G.mix3_221, undefined, t70617, uint32_t(3)); });
}
// function 113348
Value w4432(const Call& c) { (void)c;   const Value ring6_36345 = c.fn->held_()[0]; const Value n3_36346 = c.fn->held_()[1]; const Value m3_36347 = c.fn->held_()[2]; const double M7_36341 = num(c.fn->held_()[3]);  Value l_36405 = c[0]; Value i_36406 = c[1]; 
return ({ const Value t70695 = l_36405; ({ const Value t70696[] = {Value(function(w4433, "", 2, {ring6_36345, i_36406, n3_36346, l_36405, m3_36347, Value(M7_36341)}, 2))}; invoke(t70695, NM(16), SITE(43724), t70696, uint32_t(1)); }); });
}
// hub2 113360
Value f4438(double z_36422, double y_36423, Value open11_36352) { 
return ({ const Value t70727 = open11_36352; ({ const Value t70728[] = {Value(function(w4439, "", 1, {Value(z_36422), Value(y_36423)}, 2))}; invoke(t70727, NM(355), SITE(43731), t70728, uint32_t(1)); }); });
}
// function 113522
Value w4482(const Call& c) { (void)c;   const Value q2_36587 = c.fn->held_()[0]; const Value ring6_36345 = c.fn->held_()[1]; const Value nor_36348 = c.fn->held_()[2];  const Value t70941 = listOf(c[0]); Value a2_36592 = element(t70941, 0.0); Value b_36593 = element(t70941, 1.0); 
return made(SHAPE(633), {({ const Value t70942[] = {element(element(ring6_36345, a2_36592), b_36593)}; call(q2_36587, undefined, t70942, uint32_t(1)); }), ({ const Value t70943[] = {element(element(nor_36348, a2_36592), b_36593)}; call(q2_36587, undefined, t70943, uint32_t(1)); })});
}
// function 113727
Value w4519(const Call& c) { (void)c;     Value v_36904 = c[0]; 
return Value((num(v_36904) * 0.001));
}
// wide4 141983
Value f4756(double cx_38295, double cy_38296, double rx_38297, double ry_38298, Value list5_38299, Value x_38278) { 
(void)({ const Value t74085 = x_38278; invoke(t74085, NM(31), SITE(45608), nullptr, uint32_t(0)); });
(void)({ const Value t74086 = x_38278; ({ const Value t74087[] = {Value(cx_38295), Value(cy_38296)}; invoke(t74086, NM(180), SITE(45609), t74087, uint32_t(2)); }); });
(void)({ const Value t74088 = x_38278; ({ const Value t74089[] = {Value(1.0), Value((ry_38298 / rx_38297))}; invoke(t74088, NM(155), SITE(45610), t74089, uint32_t(2)); }); });
Value g2_38300 = ({ const Value t74090 = x_38278; ({ const Value t74091[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_38297)}; invoke(t74090, NM(42), SITE(45611), t74091, uint32_t(6)); }); });
for (Walk t74092(list5_38299); t74092.next();) { const Value t74093 = listOf(t74092.now()); Value t_38301 = element(t74093, 0.0); Value c3_38302 = element(t74093, 1.0);
(void)({ const Value t74094 = g2_38300; ({ const Value t74095[] = {t_38301, c3_38302}; invoke(t74094, NM(43), SITE(45612), t74095, uint32_t(2)); }); });
}
(void)({ const Value t74096 = g2_38300; set(x_38278, NM(25), t74096, SITE(45613)); t74096; });
(void)({ const Value t74097 = x_38278; ({ const Value t74098[] = {Value((-rx_38297)), Value((-rx_38297)), Value((2.0 * rx_38297)), Value((2.0 * rx_38297))}; invoke(t74097, NM(44), SITE(45614), t74098, uint32_t(4)); }); });
(void)({ const Value t74099 = x_38278; invoke(t74099, NM(38), SITE(45615), nullptr, uint32_t(0)); });
return undefined;
}
// dreamFor 150965
Value f4867(Value s2_38824, Value c2_38825, Box* die2_38572) { 
Value k_38826 = ({ const Value t75104 = f4864(s2_38824, die2_38572); ({ const Value t75105[] = {Value(function(w4868, "", 1, {c2_38825}, 2))}; invoke(t75104, NM(355), SITE(46556), t75105, uint32_t(1)); }); });
return (truthy(({ const Value t75108 = k_38826; !truthy(t75108) ? t75108 : Value(!truthy(({ const Value t75107 = get(get(s2_38824, NM(1920), SITE(46557)), NM(1923), SITE(46558)); !truthy(t75107) ? t75107 : Value(({ Value t75106 = get(get(get(s2_38824, NM(1920), SITE(46559)), NM(1923), SITE(46560)), NM(49), SITE(46561)); !equal(t75106, get(c2_38825, NM(49), SITE(46562))); })); }))); })) ? k_38826 : TX(2));
}
// function 152358
Value w4950(const Call& c) { (void)c;     const Value t75735 = listOf(c[0]); Value i_39071 = element(t75735, 0.0); Value v_39072 = element(t75735, 1.0); 
return listed({i_39071, v_39072});
}
// age 153086
Value f5000(Value s2_39255, Value car3_39256, double k_39257) { Globals& G = *now_; 
if (truthy(({ const Value t76216 = get(car3_39256, NM(1946), SITE(47529)); truthy(t76216) ? t76216 : Value(!truthy(({ Value t76215 = G.CARS4_4610; element(t76215, get(car3_39256, NM(110), SITE(47530))); }))); }))) {
return undefined;
}
for (Walk t76217(get(car3_39256, NM(1906), SITE(47531))); t76217.next();) { Value x_39258 = t76217.now();
if (!looseEqual(get(x_39258, NM(236), SITE(47532)), null)) {
(void)({ const double t76219 = Jmin(1.0, num(({ const Value t76218[] = {add(get(x_39258, NM(236), SITE(47533)), Value((0.035 * k_39257)))}; call(G.r3_4597, undefined, t76218, uint32_t(1)); }))); set(x_39258, NM(236), Value(t76219), SITE(47534)); t76219; });
}
}
if (truthy(({ const bool t76221 = less(lengthOf(get(car3_39256, NM(1906), SITE(47535)), SITE(47536)), Value(3.0), 0); !t76221 ? Value(t76221) : ({ const Value t76220[] = {s2_39255, Value((0.035 * k_39257))}; call(G.hit_4606, undefined, t76220, uint32_t(2)); }); }))) {
{
Value f3_39259 = ({ const Value t76222[] = {s2_39255, ({ const Value t76224 = ({ const Value t76223[] = {get(car3_39256, NM(110), SITE(47537))}; call(G.canHave_4637, undefined, t76223, uint32_t(1)); }); ({ const Value t76225[] = {Value(function(w5001, "", 1, {car3_39256}, 2))}; invoke(t76224, NM(52), SITE(47538), t76225, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76222, uint32_t(2)); });
if (truthy(f3_39259)) {
(void)({ const Value t76226 = get(car3_39256, NM(1906), SITE(47539)); ({ const Value t76227[] = {made(SHAPE(757), {f3_39259, Value(false), Value(0.1)})}; invoke(t76226, NM(2), SITE(47540), t76227, uint32_t(1)); }); });
}
}
}
return undefined;
}
// car3 155476
Value f5173(Value c2_39868) { Globals& G = *now_; 
if ((!truthy(c2_39868) || !truthy(({ Value t78774 = G.CARS4_4610; element(t78774, get(c2_39868, NM(110), SITE(50070))); })))) {
return undefined;
}
Value w_39869 = ({ const Value t78775[] = {Value((1.0 - (num(({ Value t78777 = ({ Value t78776 = get(c2_39868, NM(1834), SITE(50071)); add(t78776, get(c2_39868, NM(1841), SITE(50072))); }); add(t78777, get(c2_39868, NM(6), SITE(50073))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp29_4595, undefined, t78775, uint32_t(3)); });
(void)({ const Value t78779 = c2_39868; Value t78778 = get(t78779, NM(1927), SITE(50074)); if (t78778.none()) { t78778 = Value((Jround((({ double t78784 = ({ Value t78782 = ({ const Value t78781 = ({ Value t78780 = G.ODO_4684; element(t78780, get(c2_39868, NM(110), SITE(50076))); }); truthy(t78781) ? t78781 : Value(0.0); }); (num(t78782) * (0.65 + (0.7 * num(w_39869)))); }); (t78784 * (0.9 + (0.02 * ({ const double t78783 = Jmod((num(get(c2_39868, NM(49), SITE(50077))) * 7.0), 10.0); truthy(t78783) ? t78783 : 0.0; })))); }) / 100.0)) * 100.0)); set(t78779, NM(1927), t78778, SITE(50075)); } t78778; });
(void)({ const Value t78786 = c2_39868; Value t78785 = get(t78786, NM(1198), SITE(50078)); if (t78785.none()) { t78785 = get(c2_39868, NM(1927), SITE(50080)); set(t78786, NM(1198), t78785, SITE(50079)); } t78785; });
(void)({ const Value t78788 = c2_39868; Value t78787 = get(t78788, NM(1967), SITE(50081)); if (t78787.none()) { t78787 = Value(Jround(Jmin(45.0, (num(({ const Value t78789 = get(c2_39868, NM(1447), SITE(50083)); truthy(t78789) ? t78789 : Value(0.0); })) * 0.5)))); set(t78788, NM(1967), t78787, SITE(50082)); } t78787; });
return undefined;
}
Value w5173(const Call& c) { (void)c;  return Value(f5173(c[0])); }
// function 155549
Value w5210(const Call& c) { (void)c;   const Value q2_39941 = c.fn->held_()[0];  Value c3_39944 = c[0]; 
return ({ Value t79049; t79049 = ({ const Value t79051 = ({ const Value t79050 = q2_39941; if (t79050.none()) goto L79048; get(t79050, NM(1389), SITE(50332)); }); if (t79051.none()) goto L79048; ({ const Value t79052[] = {get(c3_39944, NM(110), SITE(50333))}; invoke(t79051, NM(277), SITE(50334), t79052, uint32_t(1)); }); }); L79048: t79049; });
}
// function 156361
Value w5229(const Call& c) { (void)c;   const Value d_40040 = c.fn->held_()[0];  Value q2_40049 = c[0]; 
return Value((num(q2_40049) * (0.2 + (0.8 * num(d_40040)))));
}
// function 157958
Value w5384(const Call& c) { (void)c;   const Value r_40608 = c.fn->held_()[0];  Value p3_40612 = c[0]; 
return ({ const Value t80567 = p3_40612; ({ const Value t80568[] = {Value((-0.005)), Value((num(r_40608) - 0.003)), Value(0.01), Value(0.011), TX(4037), Value(0.0)}; invoke(t80567, NM(126), SITE(51258), t80568, uint32_t(6)); }); });
}
// function 159700
Value w5529(const Call& c) { (void)c;   const Value s2_40957 = c.fn->held_()[0];  Value p2_41064 = c[0]; 
(void)({ const Value t82016 = p2_41064; ({ const Value t82017[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t82016, NM(315), SITE(52011), t82017, uint32_t(3)); }); });
(void)({ const Value t82020 = listed({listed({TX(4294), Value(0.0), Value(0.0)}), listed({TX(4295), Value(0.02), Value(0.28)}), listed({({ Value t82019 = listed({TX(4296), TX(4297), TX(4298), TX(4299)}); element(t82019, Jmod(num(({ const Value t82018 = get(s2_40957, NM(2222), SITE(52012)); truthy(t82018) ? t82018 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t82021[] = {Value(function(w5530, "", 1, {p2_41064}, 2))}; invoke(t82020, NM(21), SITE(52013), t82021, uint32_t(1)); }); });
return undefined;
}
// function 159954
Value w5546(const Call& c) { (void)c;     Value p2_41105 = c[0]; 
(void)({ const Value t82122 = p2_41105; ({ const Value t82123[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4323)}; invoke(t82122, NM(126), SITE(52086), t82123, uint32_t(5)); }); });
(void)({ const Value t82124 = p2_41105; ({ const Value t82125[] = {TX(4324), Value(0.08), Value(0.055), Value(0.034), TX(4061)}; invoke(t82124, NM(122), SITE(52087), t82125, uint32_t(5)); }); });
(void)({ const Value t82126 = p2_41105; ({ const Value t82127[] = {TX(4325), Value(0.08), Value(0.03), Value(0.014), TX(4238)}; invoke(t82126, NM(122), SITE(52088), t82127, uint32_t(5)); }); });
(void)({ const Value t82128 = p2_41105; ({ const Value t82129[] = {TX(4326), Value(0.08), Value(0.01), Value(0.014), TX(4238)}; invoke(t82128, NM(122), SITE(52089), t82129, uint32_t(5)); }); });
return undefined;
}
// function 161079
Value w5673(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41486 = c.fn->held_()[0]; const double push_41498 = num(c.fn->held_()[1]);  Value p_41504 = c[0]; 
return ({ const Value t82957[] = {p_41504, add(get(P14_41486, NM(341), SITE(52590)), Value(0.72)), Value(6.0), Value((push_41498 * 0.25))}; call(G.tyres_5094, undefined, t82957, uint32_t(4)); });
}
// far7 168910
Value f5985(Value q2_42787, Value p2_42783, Value f3_42773) { Globals& G = *now_; 
(void)({ const Value t85363[] = {p2_42783, q2_42787, get(f3_42773, NM(203), SITE(54274)), Value(0.1)}; call(G.sleeve_5452, undefined, t85363, uint32_t(4)); });
return undefined;
}
// X 1035
double f6250(double v_43673, double vmax_43666, Value w_43660) { 
return ((v_43673 / vmax_43666) * num(w_43660));
}
// Y 1035
double f6251(Value r_43674, Value h4_43661, double foot8_43663, Value red_43664) { 
return ({ double t88572 = (num(h4_43661) - foot8_43663); (t88572 - ({ double t88571 = (num(r_43674) / (num(red_43664) * 1.08)); (t88571 * ((num(h4_43661) - foot8_43663) - 6.0)); })); });
}
// rect 4118
Value w6475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45237 = c[0]; Value t_45238 = c[1]; Value w_45239 = c[2]; Value h4_45240 = c[3]; Value c2_45241 = c[4]; 
(void)({ const Value t92171 = c2_45241; set(get(self, NM(7), SITE(59739)), NM(25), t92171, SITE(59740)); t92171; });
(void)({ const Value t92172 = get(self, NM(7), SITE(59741)); ({ const Value t92173[] = {l_45237, t_45238, w_45239, h4_45240}; invoke(t92172, NM(44), SITE(59742), t92173, uint32_t(4)); }); });
return undefined;
}
// lin 4448
Value w6524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_45507 = c[0]; Value y02_45508 = c[1]; Value x12_45509 = c[2]; Value y12_45510 = c[3]; Value s2_45511 = restArgs(c, 4); 
Value g_45512 = ({ Arr* t92642 = array(5); t92642->push(x02_45507); t92642->push(y02_45508); t92642->push(x12_45509); t92642->push(y12_45510); spread(t92642, s2_45511); const Value t92642r = call(superGet(HOMECLASS, NM(1060), false, self), self, t92642->a, uint32_t(t92642->n)); keep(t92642); t92642r; });
Value h4_45513 = ({ const Value t92643[] = {element(s2_45511, 0.0)}; call(G.hue_109, undefined, t92643, uint32_t(1)); });
if (truthy(({ const Value t92644 = self; ({ const Value t92645[] = {element(s2_45511, 0.0)}; invoke(t92644, NM(1618), SITE(60057), t92645, uint32_t(1)); }); }))) {
(void)({ const Value t92646 = g_45512; set(self, NM(2532), t92646, SITE(60058)); t92646; });
} else {
if ((less(get(h4_45513, NM(183), SITE(60059)), Value(0.9), 1) && (({ Value t92647 = get(h4_45513, NM(126), SITE(60060)); (num(t92647) - num(get(h4_45513, NM(96), SITE(60061)))); }) > 6.0))) {
(void)({ const Value t92648 = g_45512; set(self, NM(697), t92648, SITE(60062)); t92648; });
}
}
return g_45512;
}
// live 4598
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value p_45577 = c[0]; Value S37_45578 = c[1]; Value D9_45579 = c[2]; Value v_45580 = c[3]; 
(void)({ const Value t92849 = p_45577; ({ const Value t92850[] = {Value(0.0), Value((-20.0)), ({ const Value t92851 = p_45577; ({ const Value t92852[] = {S37_45578, get(v_45580, NM(0), SITE(60195))}; invoke(t92851, NM(1383), SITE(60196), t92852, uint32_t(2)); }); }), TX(5171), Value(63.0), Value(6.0), TX(5809), Value(14.0)}; invoke(t92849, NM(549), SITE(60197), t92850, uint32_t(8)); }); });
(void)({ const Value t92853 = p_45577; ({ const Value t92854[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(245)}; invoke(t92853, NM(231), SITE(60198), t92854, uint32_t(4)); }); });
(void)({ const Value t92855 = p_45577; ({ const Value t92856[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3701)}; invoke(t92855, NM(47), SITE(60199), t92856, uint32_t(5)); }); });
(void)({ const Value t92857 = p_45577; ({ const Value t92858[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5810), get(v_45580, NM(242), SITE(60200)), TX(5492)}; invoke(t92857, NM(257), SITE(60201), t92858, uint32_t(6)); }); });
(void)({ const Value t92859 = p_45577; ({ const Value t92860[] = {get(v_45580, NM(35), SITE(60202)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t92861 = v_45580; ({ const Value t92862[] = {TX(5811), TX(5812)}; invoke(t92861, NM(239), SITE(60203), t92862, uint32_t(2)); }); }), ({ Obj* t92863 = object(2); copyInto(t92863, G.BOLD_130); t92863->put(NM(2458), Value(22.0)); Value{t92863}; })}; invoke(t92859, NM(2503), SITE(60204), t92860, uint32_t(6)); }); });
(void)({ const Value t92864 = p_45577; ({ const Value t92865[] = {get(v_45580, NM(897), SITE(60205)), Value(15.5), Value(69.5), Value(12.5), TX(5811), ({ Obj* t92866 = object(2); copyInto(t92866, G.SANS_126); t92866->put(NM(2458), Value(34.0)); Value{t92866}; })}; invoke(t92864, NM(2503), SITE(60206), t92865, uint32_t(6)); }); });
(void)({ const Value t92867 = p_45577; ({ const Value t92868[] = {get(v_45580, NM(2512), SITE(60207)), Value(15.5), Value(83.0), Value(6.6), TX(5813), made(SHAPE(1113), {Value(1.0), Value(34.0)})}; invoke(t92867, NM(37), SITE(60208), t92868, uint32_t(6)); }); });
return undefined;
}
// X 4748
Value w6559(const Call& c) { (void)c;     Value f3_45637 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_45637))));
}
// back 4776
Value w6562(const Call& c) { Globals& G = *now_; (void)c;     Value p_45648 = c[0]; Value S37_45649 = c[1]; 
(void)({ const Value t93125 = p_45648; ({ const Value t93126[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(245), TX(5874), Value(1.2)}; invoke(t93125, NM(278), SITE(60372), t93126, uint32_t(5)); }); });

(void)f6563((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_45648);
(void)f6563(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_45648);
(void)f6563((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_45648);
(void)f6563(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_45648);
(void)({ const Value t93127 = p_45648; ({ const Value t93128[] = {TX(5875), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_45648, NM(135), SITE(60373)))))), TX(5876)}; invoke(t93127, NM(379), SITE(60374), t93128, uint32_t(5)); }); });
(void)({ const Value t93129 = p_45648; ({ const Value t93130[] = {get(G.U_21, NM(115), SITE(60375)), Value(107.0), Value(43.0), Value(7.4), TX(5876), made(SHAPE(1113), {Value(1.0), Value(20.0)})}; invoke(t93129, NM(37), SITE(60376), t93130, uint32_t(6)); }); });
(void)({ const Value t93131 = p_45648; ({ const Value t93132[] = {Value(0.0), Value(0.0), Value(100.0), TX(5151)}; invoke(t93131, NM(231), SITE(60377), t93132, uint32_t(4)); }); });
(void)({ const Value t93133 = p_45648; ({ const Value t93134[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5877)}; invoke(t93133, NM(47), SITE(60378), t93134, uint32_t(5)); }); });
(void)({ const Value t93135 = p_45648; ({ const Value t93136[] = {Value(0.0), Value(0.0), Value(94.0), TX(5178)}; invoke(t93135, NM(231), SITE(60379), t93136, uint32_t(4)); }); });
(void)({ const Value t93137 = p_45648; ({ const Value t93138[] = {Value(0.0), Value(0.0), Value(92.0), TX(1710), TX(5406)}; invoke(t93137, NM(680), SITE(60380), t93138, uint32_t(5)); }); });
(void)({ const Value t93139 = p_45648; ({ const Value t93140[] = {S37_45649, Value(90.0), made(SHAPE(1107), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1357), TX(1357), TX(5878)}), TX(5879)})}; invoke(t93139, NM(2504), SITE(60381), t93140, uint32_t(3)); }); });
(void)({ const Value t93141 = p_45648; ({ const Value t93142[] = {S37_45649, get(S37_45649, NM(1095), SITE(60382)), get(S37_45649, NM(288), SITE(60383)), Value(91.0), Value(2.6), TX(5879)}; invoke(t93141, NM(899), SITE(60384), t93142, uint32_t(6)); }); });
(void)({ const Value t93143 = p_45648; ({ const Value t93144[] = {S37_45649, Value(65.0), Value(16.5), TX(265), made(SHAPE(1121), {G.DIN_127})}; invoke(t93143, NM(2505), SITE(60385), t93144, uint32_t(5)); }); });
(void)({ const Value t93145 = p_45648; ({ const Value t93146[] = {add(TX(5217), get(S37_45649, NM(2506), SITE(60386))), Value(0.0), Value(33.0), Value(8.0), TX(5876)}; invoke(t93145, NM(593), SITE(60387), t93146, uint32_t(5)); }); });
(void)({ const Value t93147 = p_45648; ({ const Value t93148[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4545), TX(5880)}; invoke(t93147, NM(269), SITE(60388), t93148, uint32_t(7)); }); });
return undefined;
}
// low 5713
Value w6631(const Call& c) { (void)c; Value self = c.self;    Value p_46049 = c[0]; Value f3_46050 = c[1]; Value c2_46051 = c[2]; 
Value x_46052 = add(({ const Value t94535 = self; ({ const Value t94536[] = {f3_46050}; invoke(t94535, NM(83), SITE(61248), t94536, uint32_t(1)); }); }), Value(8.0)); Value y_46053 = add(({ const Value t94537 = self; ({ const Value t94538[] = {f3_46050}; invoke(t94537, NM(241), SITE(61249), t94538, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t94539 = p_46049; ({ const Value t94540[] = {listed({Value((num(x_46052) - 4.0)), add(y_46053, Value(1.6)), add(x_46052, Value(4.2)), Value((num(y_46053) - 3.0)), add(x_46052, Value(2.8)), add(y_46053, Value(3.0)), Value((num(x_46052) - 5.4)), add(y_46053, Value(7.6))})}; invoke(t94539, NM(244), SITE(61250), t94540, uint32_t(1)); }); });
(void)({ const Value t94541 = c2_46051; set(get(p_46049, NM(7), SITE(61251)), NM(25), t94541, SITE(61252)); t94541; });
(void)({ const Value t94542 = get(p_46049, NM(7), SITE(61253)); invoke(t94542, NM(161), SITE(61254), nullptr, uint32_t(0)); });
return undefined;
}
// hole5 5748
Value f6637(Value x_46070, Value y_46071, Value r_46072, Value p_46066) { 
(void)({ const Value t94586 = p_46066; ({ const Value t94587[] = {x_46070, y_46071, add(r_46072, Value(6.0)), ({ const Value t94588 = p_46066; ({ const Value t94589[] = {Value(0.0), Value(((num(y_46071) - num(r_46072)) - 6.0)), Value(0.0), add(add(y_46071, r_46072), Value(6.0)), TX(6157), TX(6156)}; invoke(t94588, NM(1060), SITE(61289), t94589, uint32_t(6)); }); })}; invoke(t94586, NM(231), SITE(61290), t94587, uint32_t(4)); }); });
(void)({ const Value t94590 = p_46066; ({ const Value t94591[] = {x_46070, y_46071, add(r_46072, Value(1.5)), TX(6155)}; invoke(t94590, NM(231), SITE(61291), t94591, uint32_t(4)); }); });
(void)({ const Value t94592 = p_46066; ({ const Value t94593[] = {x_46070, y_46071, r_46072, TX(6158), TX(6159)}; invoke(t94592, NM(680), SITE(61292), t94593, uint32_t(5)); }); });
return undefined;
}
// quiet 6450
Value w6716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_46379 = get(self, NM(217), SITE(61943));
return Value((((((less(get(G.EYE_73, NM(30), SITE(61944)), Value(0.0), 1) && !truthy(get(self, NM(30), SITE(61945)))) && less(global(NM(10), SITE(61946)), Value(520.0), 2)) && !truthy(get(D9_46379, NM(1949), SITE(61947)))) && !truthy(get(D9_46379, NM(2532), SITE(61948)))) && !truthy(({ const Value t95562 = G.DIGITAL_142; ({ const Value t95563[] = {({ const Value t95564 = G.DIALS_134; ({ const Value t95565[] = {D9_46379}; invoke(t95564, NM(357), SITE(61949), t95565, uint32_t(1)); }); })}; invoke(t95562, NM(57), SITE(61950), t95563, uint32_t(1)); }); }))));
}
// lit 6606
Value w6728(const Call& c) { (void)c;   const bool on13_46448 = truthy(c.fn->held_()[0]); const bool test_46461 = truthy(c.fn->held_()[1]); const double rpm_46462 = num(c.fn->held_()[2]);  Value f3_46492 = c[0]; 
return Value((on13_46448 && (test_46461 || less(Value(rpm_46462), f3_46492, 3))));
}
// clamp3 6878
Value w6750(const Call& c) { (void)c;     Value x_46626 = c[0]; Value t96140 = c[1]; if (t96140.undef()) t96140 = Value(0.0); Value a2_46627 = t96140; Value t96141 = c[2]; if (t96141.undef()) t96141 = Value(1.0); Value b_46628 = t96141; 
return (less(x_46626, a2_46627, 0) ? a2_46627 : (less(x_46626, b_46628, 1) ? b_46628 : x_46626));
}
// tail 9084
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47848 = c[0]; Value x_47849 = c[1]; Value y_47850 = c[2]; Value k_47851 = c[3]; Value len2_47852 = c[4]; Value dark5_47853 = c[5]; 
if (!truthy(get(self, NM(986), SITE(65039)))) {
return undefined;
}
const Value t98880 = get(self, NM(986), SITE(65040)); needObject(t98880); Value css12_47854 = get(t98880, NM(233), SITE(65041)); Value RED19_47855 = get(t98880, NM(1330), SITE(65042));
double n3_47856 = ({ double t98881 = (num(get(self, NM(2), SITE(65043))) * 0.6); (t98881 + (num(get(get(self, NM(172), SITE(65044)), NM(7), SITE(65045))) * 0.7)); }); double l_47857 = ({ double t98885 = ({ double t98884 = (({ Value t98882 = get(self, NM(1455), SITE(65046)); (num(t98882) * std::fabs(num(get(self, NM(167), SITE(65047))))); }) * num(k_47851)); (t98884 * ((0.1 * num(({ const Value t98883[] = {Value(std::fabs(num(get(self, NM(167), SITE(65048))))), Value(40.0), Value(80.0)}; call(G.ease_223, undefined, t98883, uint32_t(3)); }))) + (0.55 * n3_47856))); }); (t98885 * (truthy(dark5_47853) ? 1.0 : 0.55)); });
if (((l_47857 < 4.0) || less(get(self, NM(167), SITE(65049)), Value(1.0), 0))) {
return undefined;
}
Value g_47858 = ({ const Value t98886 = c2_47848; ({ const Value t98887[] = {Value((num(x_47849) - ((num(len2_47852) * 0.49) * num(k_47851)))), Value(0.0), Value(((num(x_47849) - ((num(len2_47852) * 0.49) * num(k_47851))) - l_47857)), Value(0.0)}; invoke(t98886, NM(265), SITE(65050), t98887, uint32_t(4)); }); });
(void)({ const Value t98888 = g_47858; ({ const Value t98889[] = {Value(0.0), ({ const Value t98890[] = {RED19_47855, Value((truthy(dark5_47853) ? 0.7 : 0.38))}; call(css12_47854, undefined, t98890, uint32_t(2)); })}; invoke(t98888, NM(43), SITE(65051), t98889, uint32_t(2)); }); });
(void)({ const Value t98891 = g_47858; ({ const Value t98892[] = {Value(1.0), ({ const Value t98893[] = {RED19_47855, Value(0.0)}; call(css12_47854, undefined, t98893, uint32_t(2)); })}; invoke(t98891, NM(43), SITE(65052), t98892, uint32_t(2)); }); });
(void)({ const Value t98894 = g_47858; set(c2_47848, NM(25), t98894, SITE(65053)); t98894; });
(void)({ const Value t98895 = c2_47848; ({ const Value t98896[] = {Value(((num(x_47849) - ((num(len2_47852) * 0.49) * num(k_47851))) - l_47857)), Value((num(y_47850) - (0.8 * num(k_47851)))), Value(l_47857), Value(1.8)}; invoke(t98895, NM(44), SITE(65054), t98896, uint32_t(4)); }); });
return undefined;
}
// inside2 9957
Value w7066(const Call& c) { (void)c;     Value l_48058 = c[0]; Value x_48059 = c[1]; Value y_48060 = c[2]; 
bool q2_48061 = false;
{ double i_48062 = 0.0; double j_48063 = (num(lengthOf(l_48058, SITE(65272))) - 1.0);
for (; ({ double t99167 = i_48062; less(Value(t99167), lengthOf(l_48058, SITE(65273)), 0); }); (void)(j_48063 = ({ const double t99165 = i_48062; i_48062 = (t99165 + 1.0); t99165; }))) {
if ((({ bool t99168 = less(element(element(l_48058, i_48062), 1.0), y_48060, 1); !(t99168 == less(element(element(l_48058, j_48063), 1.0), y_48060, 1)); }) && less(x_48059, ({ double t99173 = ({ double t99172 = ({ double t99170 = ({ Value t99169 = element(element(l_48058, j_48063), 0.0); (num(t99169) - num(element(element(l_48058, i_48062), 0.0))); }); (t99170 * (num(y_48060) - num(element(element(l_48058, i_48062), 1.0)))); }); (t99172 / ({ Value t99171 = element(element(l_48058, j_48063), 1.0); (num(t99171) - num(element(element(l_48058, i_48062), 1.0))); })); }); add(Value(t99173), element(element(l_48058, i_48062), 0.0)); }), 0))) {
(void)(q2_48061 = !q2_48061);
}
} }
return Value(q2_48061);
}
// function 11281
Value w7127(const Call& c) { (void)c;   const Value l_48287 = c.fn->held_()[0];  Value q2_48295 = c[0]; Value n3_48296 = c[1]; 
return Value(!truthy(({ const Value t99531 = l_48287; ({ const Value t99532[] = {Value(function(w7128, "", 2, {n3_48296, q2_48295}, 2))}; invoke(t99531, NM(55), SITE(65556), t99532, uint32_t(1)); }); })));
}
// function 11620
Value w7149(const Call& c) { (void)c;   const Value c2_48364 = c.fn->held_()[0]; const Value X_48365 = c.fn->held_()[1]; const Value Y_48366 = c.fn->held_()[2]; const Value x_48359 = c.fn->held_()[3]; const Value m3_48361 = c.fn->held_()[4]; const Value dir_48363 = c.fn->held_()[5]; const Value y_48360 = c.fn->held_()[6];  const Value t99686 = listOf(c[0]); Value a2_48380 = element(t99686, 0.0); Value b_48381 = element(t99686, 1.0); Value i_48382 = c[1]; 
return ({ const Value t99687 = c2_48364; const Value t99688 = element(t99687, (truthy(i_48382) ? TX(102) : TX(103))); ({ const Value t99689[] = {f7144(a2_48380, x_48359, m3_48361, dir_48363), Value(f7145(b_48381, y_48360, m3_48361))}; call(t99688, t99687, t99689, uint32_t(2)); }); });
}
// stall 11832
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value K_48516 = c[0]; Value i_48517 = c[1]; Value T4_48518 = c[2]; 
const Value t100110 = T4_48518; needObject(t100110); Value r_48519 = get(t100110, NM(126), SITE(65962)); Value m3_48520 = get(T4_48518, NM(235), SITE(65963)); Value P14_48521 = ({ const Value t100111[] = {K_48516, get(T4_48518, NM(83), SITE(65964)), add(get(T4_48518, NM(8), SITE(65965)), Value(1.0)), m3_48520, get(T4_48518, NM(48), SITE(65966))}; call(G.pen_463, undefined, t100111, uint32_t(5)); }); Value wood4_48522 = ({ const Value t100112 = T4_48518; ({ const Value t100113[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t100112, NM(240), SITE(65967), t100113, uint32_t(1)); }); }); double w_48523 = (17.0 + (5.0 * num(({ const Value t100114[] = {Value(1.0)}; call(r_48519, undefined, t100114, uint32_t(1)); }))));
(void)({ Value t100116 = get(K_48516, NM(128), SITE(65968)); ({ const double t100115 = (less(m3_48520, Value(2.5), 1) ? 1.0 : 0.8); set(t100116, NM(162), Value(t100115), SITE(65969)); t100115; }); });
(void)({ const Value t100117 = P14_48521; ({ const Value t100118[] = {Value(0.0), Value((-0.3)), Value(w_48523), Value(2.2), wood4_48522}; invoke(t100117, NM(82), SITE(65970), t100118, uint32_t(5)); }); });
if (less(m3_48520, Value(2.0), 1)) {
{
Value l_48524 = Value(array());
{ double a2_48525 = 0.8;
for (; (a2_48525 < w_48523); (void)(a2_48525 = (a2_48525 + 0.8))) {
(void)({ const Value t100120 = l_48524; ({ const Value t100121[] = {listed({listed({Value(a2_48525), Value(0.0)}), listed({Value(a2_48525), Value(1.7)})})}; invoke(t100120, NM(2), SITE(65971), t100121, uint32_t(1)); }); });
} }
(void)({ const Value t100122 = P14_48521; ({ const Value t100123[] = {l_48524, ({ const Value t100124 = K_48516; ({ const Value t100125[] = {G.BLACK4_461, Value(0.22)}; invoke(t100124, NM(233), SITE(65972), t100125, uint32_t(2)); }); }), Value(0.6)}; invoke(t100122, NM(246), SITE(65973), t100123, uint32_t(3)); }); });
}
}
(void)({ const Value t100126 = P14_48521; ({ const Value t100127[] = {Value((w_48523 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t100128 = T4_48518; ({ const Value t100129[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t100128, NM(240), SITE(65974), t100129, uint32_t(1)); }); })}; invoke(t100126, NM(82), SITE(65975), t100127, uint32_t(5)); }); });
(void)({ const Value t100130[] = {K_48516, P14_48521, Value((-0.8)), Value((w_48523 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_48516, NM(332), SITE(65978)), Value(0.4), 1) ? ({ const Value t100131 = T4_48518; ({ const Value t100132[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100131, NM(240), SITE(65976), t100132, uint32_t(1)); }); }) : ({ const Value t100133 = T4_48518; ({ const Value t100134[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t100133, NM(240), SITE(65977), t100134, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_465, undefined, t100130, uint32_t(9)); });
(void)({ const Value t100135 = P14_48521; ({ const Value t100136[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_48523 - 2.4)), Value(7.9)}), listed({Value((w_48523 - 2.6)), Value(7.2)})}), ({ const Value t100137 = T4_48518; ({ const Value t100138[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t100137, NM(240), SITE(65979), t100138, uint32_t(1)); }); })}; invoke(t100135, NM(245), SITE(65980), t100136, uint32_t(2)); }); });
if (less(({ const Value t100139[] = {Value(2.0)}; call(r_48519, undefined, t100139, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_48526 = 0.0;
for (; (e_48526 < 9.0); (e_48526 = (e_48526 + 1.0))) {
(void)({ const Value t100141 = P14_48521; ({ const Value t100142[] = {listed({listed({listed({Value(((w_48523 + 2.0) + (e_48526 * 1.8))), Value(0.0)}), listed({Value(((w_48523 + 2.0) + (e_48526 * 1.8))), Value(1.1)})})}), get(T4_48518, NM(48), SITE(65981)), Value(0.9)}; invoke(t100141, NM(246), SITE(65982), t100142, uint32_t(3)); }); });
} }
}
return undefined;
}
// warm2 13120
Value w7278(const Call& c) { (void)c;     Value e_49244 = c[0]; 
return Value(less(get(e_49244, NM(1357), SITE(67114)), Value(0.4), 1));
}
// haydry 14251
Value w7358(const Call& c) { (void)c;     Value K_49710 = c[0]; Value q2_49711 = c[1]; Value T4_49712 = c[2]; 
const Value t103141 = K_49710; needObject(t103141); Value c2_49713 = get(t103141, NM(128), SITE(67992)); const Value t103142 = T4_49712; needObject(t103142); Value m3_49714 = get(t103142, NM(235), SITE(67993)); Value fill_49715 = get(t103142, NM(161), SITE(67994)); Value ink_49716 = get(t103142, NM(239), SITE(67995));
{ double j_49717 = 0.0;
for (; (j_49717 < 8.0); (j_49717 = (j_49717 + 1.0))) {
{
const Value t103150 = listOf(({ const Value t103144 = T4_49712; ({ const Value t103145[] = {({ Value t103149 = ({ Value t103146 = get(q2_49711, NM(77), SITE(67996)); add(t103146, Value(((j_49717 - 4.0) * 3.1))); }); add(t103149, Value((num(({ const Value t103147 = T4_49712; ({ const Value t103148[] = {Value(j_49717)}; invoke(t103147, NM(126), SITE(67997), t103148, uint32_t(1)); }); })) * 1.2))); })}; invoke(t103144, NM(53), SITE(67998), t103145, uint32_t(1)); }); })); Value x_49718 = element(t103150, 0.0); Value y_49719 = element(t103150, 1.0); double h4_49720 = ((1.5 + (0.3 * num(({ const Value t103151 = T4_49712; ({ const Value t103152[] = {Value((j_49717 + 9.0))}; invoke(t103151, NM(126), SITE(67999), t103152, uint32_t(1)); }); })))) * num(m3_49714));
(void)({ const Value t103153 = T4_49712; ({ const Value t103154[] = {x_49718, y_49719, Value(0.6)}; invoke(t103153, NM(315), SITE(68000), t103154, uint32_t(3)); }); });
(void)({ const Value t103156 = ({ const Value t103155[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_49715, undefined, t103155, uint32_t(1)); }); set(c2_49713, NM(25), t103156, SITE(68001)); t103156; });
(void)({ const Value t103157 = ink_49716; set(c2_49713, NM(158), t103157, SITE(68002)); t103157; });
(void)({ const double t103158 = 0.7; set(c2_49713, NM(162), Value(t103158), SITE(68003)); t103158; });
(void)({ const Value t103159 = c2_49713; invoke(t103159, NM(159), SITE(68004), nullptr, uint32_t(0)); });
(void)({ const Value t103160 = c2_49713; ({ const Value t103161[] = {Value((num(x_49718) - (0.6 * num(m3_49714)))), y_49719}; invoke(t103160, NM(166), SITE(68005), t103161, uint32_t(2)); }); });
(void)({ const Value t103162 = c2_49713; ({ const Value t103163[] = {Value((num(x_49718) - (0.75 * num(m3_49714)))), Value((num(y_49719) - (h4_49720 * 0.6))), Value((num(x_49718) - (0.1 * num(m3_49714)))), Value((num(y_49719) - h4_49720))}; invoke(t103162, NM(212), SITE(68006), t103163, uint32_t(4)); }); });
(void)({ const Value t103164 = c2_49713; ({ const Value t103165[] = {add(x_49718, Value((0.1 * num(m3_49714)))), Value((num(y_49719) - h4_49720))}; invoke(t103164, NM(165), SITE(68007), t103165, uint32_t(2)); }); });
(void)({ const Value t103166 = c2_49713; ({ const Value t103167[] = {add(x_49718, Value((0.75 * num(m3_49714)))), Value((num(y_49719) - (h4_49720 * 0.6))), add(x_49718, Value((0.6 * num(m3_49714)))), y_49719}; invoke(t103166, NM(212), SITE(68008), t103167, uint32_t(4)); }); });
(void)({ const Value t103168 = c2_49713; invoke(t103168, NM(164), SITE(68009), nullptr, uint32_t(0)); });
(void)({ const Value t103169 = c2_49713; invoke(t103169, NM(161), SITE(68010), nullptr, uint32_t(0)); });
(void)({ const Value t103170 = c2_49713; invoke(t103170, NM(31), SITE(68011), nullptr, uint32_t(0)); });
(void)({ const Value t103171 = c2_49713; const Value t103173 = get(t103171, NM(45), SITE(68012)); const double t103174 = (num(t103173) * 0.6); set(t103171, NM(45), Value(t103174), SITE(68013)); t103174; });
(void)({ const Value t103175 = c2_49713; invoke(t103175, NM(163), SITE(68014), nullptr, uint32_t(0)); });
(void)({ const Value t103176 = c2_49713; invoke(t103176, NM(38), SITE(68015), nullptr, uint32_t(0)); });
(void)({ const Value t103177 = c2_49713; invoke(t103177, NM(159), SITE(68016), nullptr, uint32_t(0)); });
(void)({ const Value t103178 = c2_49713; ({ const Value t103179[] = {x_49718, Value((num(y_49719) - h4_49720))}; invoke(t103178, NM(166), SITE(68017), t103179, uint32_t(2)); }); });
(void)({ const Value t103180 = c2_49713; ({ const Value t103181[] = {x_49718, Value(({ double t103182 = (num(y_49719) - h4_49720); (t103182 - (0.35 * num(m3_49714))); }))}; invoke(t103180, NM(165), SITE(68018), t103181, uint32_t(2)); }); });
(void)({ const Value t103183 = c2_49713; invoke(t103183, NM(163), SITE(68019), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_49710, NM(171), SITE(68020)), NM(352), SITE(68021)), Value((-2.5)), 1)) {
(void)({ const Value t103184 = K_49710; ({ const Value t103185[] = {add(get(q2_49711, NM(77), SITE(68022)), Value(14.0)), get(q2_49711, NM(108), SITE(68023)), ({ Obj* t103186 = object(6); copyInto(t103186, ({ const Value t103187 = K_49710; ({ const Value t103188[] = {get(q2_49711, NM(110), SITE(68024))}; invoke(t103187, NM(353), SITE(68025), t103188, uint32_t(1)); }); })); t103186->put(NM(113), TX(625)); t103186->put(NM(57), TX(626)); t103186->put(NM(143), Value(2.0)); t103186->put(NM(144), TX(6529)); t103186->put(NM(114), Value((-1.0))); Value{t103186}; })}; invoke(t103184, NM(125), SITE(68026), t103185, uint32_t(3)); }); });
}
return undefined;
}
// storehouses 15371
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value K_50187 = c[0]; Value i_50188 = c[1]; Value T4_50189 = c[2]; 
Value R3_50190 = ({ const Value t104753[] = {K_50187}; call(G.river2_569, undefined, t104753, uint32_t(1)); }); Value y_50191 = (truthy(R3_50190) ? ({ const Value t104754 = K_50187; ({ const Value t104755[] = {get(R3_50190, NM(422), SITE(69173)), get(i_50188, NM(108), SITE(69174))}; invoke(t104754, NM(297), SITE(69175), t104755, uint32_t(2)); }); }) : get(T4_50189, NM(8), SITE(69176))); double n3_50192 = 7.0;
{ double e_50193 = 0.0;
for (; (e_50193 < n3_50192); (e_50193 = (e_50193 + 1.0))) {
{
double w_50194 = 23.0; Value P14_50195 = ({ Value t104758 = ({ Obj* t104757 = object(2); copyInto(t104757, T4_50189); t104757->put(NM(8), y_50191); Value{t104757}; }); f126(K_50187, t104758, made(SHAPE(923), {Value(((e_50193 - (n3_50192 / 2.0)) * w_50194))})); }); Value s2_50196 = ({ Value t104759 = get(i_50188, NM(106), SITE(69177)); add(t104759, Value((e_50193 * 5.0))); }); double h4_50197 = (23.0 + (5.0 * num(({ const Value t104760 = T4_50189; ({ const Value t104761[] = {Value(2.0), Value(e_50193)}; invoke(t104760, NM(126), SITE(69178), t104761, uint32_t(2)); }); })))); Value wall4_50198 = ({ Value t104764 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t104764, double(i32((num(({ const Value t104762 = T4_50189; ({ const Value t104763[] = {Value(3.0), Value(e_50193)}; invoke(t104762, NM(126), SITE(69179), t104763, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104765 = P14_50195; ({ const Value t104766[] = {Value(0.0), Value((-1.0)), Value(w_50194), Value(h4_50197), wall4_50198}; invoke(t104765, NM(82), SITE(69180), t104766, uint32_t(5)); }); });
(void)({ const Value t104767 = P14_50195; ({ const Value t104768[] = {Value(0.0), Value((-1.0)), Value(w_50194), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t104767, NM(82), SITE(69181), t104768, uint32_t(6)); }); });
(void)({ const Value t104769 = P14_50195; ({ const Value t104770[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_50196, made(SHAPE(1265), {Value(0.92), Value(0.75)})}; invoke(t104769, NM(254), SITE(69182), t104770, uint32_t(10)); }); });
bool gab_50199 = less(({ const Value t104771 = T4_50189; ({ const Value t104772[] = {Value(4.0), Value(e_50193)}; invoke(t104771, NM(126), SITE(69183), t104772, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_50199) {
(void)({ const Value t104773 = P14_50195; ({ const Value t104774[] = {listed({listed({Value((w_50194 * 0.3)), Value((h4_50197 - 1.0))}), listed({Value((w_50194 * 0.3)), Value((h4_50197 + 3.0))}), listed({Value((w_50194 * 0.37)), Value((h4_50197 + 3.0))}), listed({Value((w_50194 * 0.37)), Value((h4_50197 + 6.0))}), listed({Value((w_50194 * 0.44)), Value((h4_50197 + 6.0))}), listed({Value((w_50194 * 0.5)), Value((h4_50197 + 9.6))}), listed({Value((w_50194 * 0.56)), Value((h4_50197 + 6.0))}), listed({Value((w_50194 * 0.63)), Value((h4_50197 + 6.0))}), listed({Value((w_50194 * 0.63)), Value((h4_50197 + 3.0))}), listed({Value((w_50194 * 0.7)), Value((h4_50197 + 3.0))}), listed({Value((w_50194 * 0.7)), Value((h4_50197 - 1.0))})}), wall4_50198}; invoke(t104773, NM(245), SITE(69184), t104774, uint32_t(2)); }); });
}
(void)({ const Value t104775 = P14_50195; ({ const Value t104776[] = {({ Arr* t104777 = array(4); t104777->push(listed({Value((-0.2)), Value((h4_50197 - 1.0))})); t104777->push(listed({Value(2.4), Value((h4_50197 + 4.4))})); t104777->push(listed({Value((gab_50199 ? (w_50194 * 0.3) : (w_50194 - 2.4))), Value((h4_50197 + 4.4))})); spread(t104777, (gab_50199 ? listed({listed({Value((w_50194 * 0.3)), Value((h4_50197 - 1.0))})}) : listed({listed({Value((w_50194 + 0.2)), Value((h4_50197 - 1.0))})}))); Value{t104777}; }), ({ const Value t104778 = P14_50195; ({ const Value t104779[] = {G.COPPER2_575}; invoke(t104778, NM(249), SITE(69185), t104779, uint32_t(1)); }); })}; invoke(t104775, NM(245), SITE(69186), t104776, uint32_t(2)); }); });
if (gab_50199) {
(void)({ const Value t104780 = P14_50195; ({ const Value t104781[] = {listed({listed({Value((w_50194 * 0.7)), Value((h4_50197 - 1.0))}), listed({Value((w_50194 * 0.7)), Value((h4_50197 + 4.4))}), listed({Value((w_50194 - 2.4)), Value((h4_50197 + 4.4))}), listed({Value((w_50194 + 0.2)), Value((h4_50197 - 1.0))})}), ({ const Value t104782 = P14_50195; ({ const Value t104783[] = {G.COPPER2_575}; invoke(t104782, NM(249), SITE(69187), t104783, uint32_t(1)); }); })}; invoke(t104780, NM(245), SITE(69188), t104781, uint32_t(2)); }); });
}
if ((Jmod(e_50193, 3.0) == 1.0)) {
{
(void)({ const Value t104784 = P14_50195; ({ const Value t104785[] = {Value((w_50194 - 3.4)), Value(0.0), Value(5.4), Value((h4_50197 + 8.0)), wall4_50198}; invoke(t104784, NM(82), SITE(69189), t104785, uint32_t(5)); }); });
(void)({ const Value t104786 = P14_50195; ({ const Value t104787[] = {listed({listed({Value((w_50194 - 4.0)), Value((h4_50197 + 8.0))}), listed({Value((w_50194 - 0.7)), Value((h4_50197 + 17.0))}), listed({Value((w_50194 + 2.6)), Value((h4_50197 + 8.0))})}), G.COPPER2_575}; invoke(t104786, NM(245), SITE(69190), t104787, uint32_t(2)); }); });
}
}
if (less(get(T4_50189, NM(235), SITE(69191)), Value(0.9), 1)) {
{
Value l_50200 = Value(array());
{ double q2_50201 = 0.0;
for (; (q2_50201 < 5.0); (q2_50201 = (q2_50201 + 1.0))) {
(void)({ const Value t104789 = l_50200; ({ const Value t104790[] = {listed({listed({Value(((w_50194 * 0.5) - 1.4)), Value((3.5 + (q2_50201 * 4.2)))}), listed({Value(((w_50194 * 0.5) + 1.4)), Value((3.5 + (q2_50201 * 4.2)))})})}; invoke(t104789, NM(2), SITE(69192), t104790, uint32_t(1)); }); });
} }
(void)({ const Value t104791 = P14_50195; ({ const Value t104792[] = {l_50200, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t104791, NM(246), SITE(69193), t104792, uint32_t(3)); }); });
}
}
(void)({ const Value t104793 = P14_50195; ({ const Value t104794[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50197)}), listed({Value(w_50194), Value(h4_50197)}), listed({Value(w_50194), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t104793, NM(252), SITE(69194), t104794, uint32_t(3)); }); });
}
} }
(void)({ const Value t104795[] = {K_50187, f126(K_50187, ({ Obj* t104796 = object(2); copyInto(t104796, T4_50189); t104796->put(NM(8), y_50191); Value{t104796}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_403, undefined, t104795, uint32_t(5)); });
return undefined;
}
// function 15626
Value w7427(const Call& c) { (void)c;     Value e_50329 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_50329)}), listed({Value(12.8), add(Value(12.8), e_50329)})});
}
// manor 16004
Value w7452(const Call& c) { (void)c;     Value K_50554 = c[0]; Value i_50555 = c[1]; Value T4_50556 = c[2]; 
Value P14_50557 = f126(K_50554, T4_50556, made(SHAPE(1236), {Value(1.0)})); Value wall4_50558 = ({ Value t105895 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t105895, double(i32((num(({ const Value t105893 = T4_50556; ({ const Value t105894[] = {Value(1.0)}; invoke(t105893, NM(126), SITE(69847), t105894, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t105896 = P14_50557; ({ const Value t105897[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_50558, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t105896, NM(151), SITE(69848), t105897, uint32_t(8)); }); });
(void)({ const Value t105898 = P14_50557; ({ const Value t105899[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_50555, NM(106), SITE(69849)), made(SHAPE(1271), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t105898, NM(254), SITE(69850), t105899, uint32_t(10)); }); });
(void)({ const Value t105900 = P14_50557; ({ const Value t105901[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_50558}; invoke(t105900, NM(82), SITE(69851), t105901, uint32_t(5)); }); });
(void)({ const Value t105902 = P14_50557; ({ const Value t105903[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t105902, NM(245), SITE(69852), t105903, uint32_t(2)); }); });
{ double e_50559 = 0.0;
for (; (e_50559 < 5.0); (e_50559 = (e_50559 + 1.0))) {
(void)({ const Value t105905 = P14_50557; ({ const Value t105906[] = {Value(((-6.9) + (e_50559 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t105905, NM(82), SITE(69853), t105906, uint32_t(5)); }); });
} }
(void)({ const Value t105907 = P14_50557; ({ const Value t105908[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_50555, NM(106), SITE(69854)), Value(1.0))}; invoke(t105907, NM(254), SITE(69855), t105908, uint32_t(9)); }); });
(void)({ const Value t105909 = P14_50557; ({ const Value t105910[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t105909, NM(82), SITE(69856), t105910, uint32_t(5)); }); });
(void)({ const Value t105911 = P14_50557; ({ const Value t105912[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t105911, NM(231), SITE(69857), t105912, uint32_t(4)); }); });
for (Walk t105913(listed({Value((-16.0)), Value(14.0)})); t105913.next();) { Value a2_50560 = t105913.now();
(void)({ const Value t105914 = P14_50557; ({ const Value t105915[] = {a2_50560, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t105914, NM(82), SITE(69858), t105915, uint32_t(5)); }); });
}
(void)({ const Value t105916 = P14_50557; ({ const Value t105917[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(82), Value(2.0)}; invoke(t105916, NM(261), SITE(69859), t105917, uint32_t(5)); }); });
(void)({ const Value t105918 = P14_50557; ({ const Value t105919[] = {Value(38.0), Value(0.0), Value(21.0), TX(82), Value(4.0)}; invoke(t105918, NM(261), SITE(69860), t105919, uint32_t(5)); }); });
(void)({ const Value t105920 = P14_50557; ({ const Value t105921[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(82), Value(5.0)}; invoke(t105920, NM(261), SITE(69861), t105921, uint32_t(5)); }); });
(void)({ const Value t105922 = P14_50557; ({ const Value t105923[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t105922, NM(252), SITE(69862), t105923, uint32_t(3)); }); });
if (less(get(T4_50556, NM(235), SITE(69863)), Value(1.2), 1)) {
(void)({ const Value t105924 = P14_50557; ({ const Value t105925[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_50554, NM(332), SITE(69864)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t105924, NM(248), SITE(69865), t105925, uint32_t(5)); }); });
}
return undefined;
}
// function 16400
Value w7479(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50759 = c.fn->held_()[0]; const Value T4_50761 = c.fn->held_()[1]; const Value g_50762 = c.fn->held_()[2]; const Value i_50760 = c.fn->held_()[3];   
return ({ const Value t106674[] = {f126(K_50759, T4_50761, made(SHAPE(1276), {Value((num(g_50762) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_50760, NM(106), SITE(70315))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_395}; call(G.kirk_582, undefined, t106674, uint32_t(4)); });
}
// r 17234
Value w7552(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_51200 = c.fn->held_()[0];  Value n3_51203 = c[0]; 
return ({ const Value t107569[] = {Value(double(i32((num(h4_51200) * 999.0)) | i32(0.0))), n3_51203}; call(G.hash_224, undefined, t107569, uint32_t(2)); });
}
// cranes 18106
Value w7623(const Call& c) { Globals& G = *now_; (void)c;     Value K_51494 = c[0]; Value q2_51495 = c[1]; Value T4_51496 = c[2]; 
Value doy_51497 = ({ const Value t108200[] = {K_51494}; call(G.doyOf_400, undefined, t108200, uint32_t(1)); });
double n3_51498 = (((less(doy_51497, Value(250.0), 1) && less(doy_51497, Value(320.0), 0)) || (less(doy_51497, Value(60.0), 1) && less(doy_51497, Value(95.0), 0))) ? 12.0 : 3.0); const Value t108201 = K_51494; needObject(t108201); Value c2_51499 = get(t108201, NM(128), SITE(71270));
{ double e_51500 = 0.0;
for (; (e_51500 < n3_51498); (e_51500 = (e_51500 + 1.0))) {
{
Value X_51501 = ({ Value t108206 = ({ Value t108203 = get(q2_51495, NM(77), SITE(71271)); add(t108203, Value(((e_51500 - (n3_51498 / 2.0)) * 3.0))); }); add(t108206, Value((2.0 * num(({ const Value t108204 = T4_51496; ({ const Value t108205[] = {Value(e_51500)}; invoke(t108204, NM(126), SITE(71272), t108205, uint32_t(1)); }); }))))); }); const Value t108209 = listOf(({ const Value t108207 = T4_51496; ({ const Value t108208[] = {X_51501}; invoke(t108207, NM(53), SITE(71273), t108208, uint32_t(1)); }); })); Value x_51502 = element(t108209, 0.0); Value y_51503 = element(t108209, 1.0); Value P14_51504 = ({ Value t108213 = ({ Obj* t108210 = object(3); copyInto(t108210, T4_51496); t108210->put(NM(7), x_51502); t108210->put(NM(8), y_51503); Value{t108210}; }); f126(K_51494, t108213, made(SHAPE(183), {Value((less(({ const Value t108211 = T4_51496; ({ const Value t108212[] = {Value((e_51500 + 20.0))}; invoke(t108211, NM(126), SITE(71274), t108212, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_51505 = ((std::sin(({ double t108214 = (num(get(K_51494, NM(123), SITE(71275))) * 0.3); (t108214 + (e_51500 * 2.2)); })) > 0.2) && !(e_51500 == 1.0));
(void)({ const Value t108215 = P14_51504; ({ const Value t108216[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t108215, NM(246), SITE(71276), t108216, uint32_t(3)); }); });
(void)({ const Value t108217 = P14_51504; ({ const Value t108218[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t108217, NM(248), SITE(71277), t108218, uint32_t(5)); }); });
(void)({ const Value t108219 = P14_51504; ({ const Value t108220[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t108219, NM(245), SITE(71278), t108220, uint32_t(3)); }); });
(void)({ const Value t108221 = P14_51504; ({ const Value t108222[] = {listed({(eat_51505 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t108221, NM(246), SITE(71279), t108222, uint32_t(3)); }); });
(void)({ const Value t108223 = P14_51504; ({ const Value t108224[] = {Value((eat_51505 ? 0.62 : 0.43)), Value((eat_51505 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t108223, NM(231), SITE(71280), t108224, uint32_t(5)); }); });
}
} }
(void)({ c2_51499; undefined; });
return undefined;
}
// heather 18560
Value w7660(const Call& c) { (void)c;     Value i_51751 = c[0]; 
return Value(function(w7661, "", 1, {i_51751}, 2));
}
// snowAt 19632
Value w7687(const Call& c) { (void)c;     Value land_51827 = c[0]; Value day17_51828 = c[1]; 
return (truthy(get(land_51827, NM(243), SITE(71806))) ? ({ const Value t109090 = land_51827; ({ const Value t109091[] = {day17_51828}; invoke(t109090, NM(243), SITE(71805), t109091, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_51828) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// function 20114
Value w7711(const Call& c) { (void)c;     Value x_51888 = c[0]; 
return listed({x_51888, Value(1.3), x_51888, Value(3.66), Value(0.13), TX(5858)});
}
// rvtow 20170
Value w7719(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_723, NM(2339), SITE(71861)), get(G.TOW_724, NM(2678), SITE(71862))});
}
// bikes 20218
Value w7723(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51914 = c[0]; Value a2_51915 = c[1]; Value b_51916 = c[2]; Value y_51917 = c[3]; 
double m3_51918 = (num(add(a2_51915, b_51916)) / 2.0); double r_51919 = 0.3;
for (Walk t109227(listed({Value((m3_51918 - 0.48)), Value((m3_51918 + 0.48))})); t109227.next();) { Value x_51920 = t109227.now();
{
(void)({ const Value t109228 = c2_51914; ({ const Value t109229[] = {add(x_51920, Value(r_51919)), add(y_51917, Value(0.38))}; invoke(t109228, NM(166), SITE(71875), t109229, uint32_t(2)); }); });
(void)({ const Value t109230 = c2_51914; ({ const Value t109231[] = {x_51920, add(y_51917, Value(0.38)), Value(r_51919), Value(0.0), Value(G.TAU13_710)}; invoke(t109230, NM(175), SITE(71876), t109231, uint32_t(5)); }); });
}
}
(void)({ const Value t109232 = c2_51914; ({ const Value t109233[] = {Value((m3_51918 - 0.48)), add(y_51917, Value(0.38))}; invoke(t109232, NM(166), SITE(71877), t109233, uint32_t(2)); }); });
(void)({ const Value t109234 = c2_51914; ({ const Value t109235[] = {Value((m3_51918 - 0.15)), add(y_51917, Value(0.82))}; invoke(t109234, NM(165), SITE(71878), t109235, uint32_t(2)); }); });
(void)({ const Value t109236 = c2_51914; ({ const Value t109237[] = {Value((m3_51918 + 0.36)), add(y_51917, Value(0.86))}; invoke(t109236, NM(165), SITE(71879), t109237, uint32_t(2)); }); });
(void)({ const Value t109238 = c2_51914; ({ const Value t109239[] = {Value(m3_51918), add(y_51917, Value(0.36))}; invoke(t109238, NM(165), SITE(71880), t109239, uint32_t(2)); }); });
(void)({ const Value t109240 = c2_51914; invoke(t109240, NM(164), SITE(71881), nullptr, uint32_t(0)); });
(void)({ const Value t109241 = c2_51914; ({ const Value t109242[] = {Value((m3_51918 - 0.18)), add(y_51917, Value(0.92))}; invoke(t109241, NM(166), SITE(71882), t109242, uint32_t(2)); }); });
(void)({ const Value t109243 = c2_51914; ({ const Value t109244[] = {Value(m3_51918), add(y_51917, Value(0.36))}; invoke(t109243, NM(165), SITE(71883), t109244, uint32_t(2)); }); });
(void)({ const Value t109245 = c2_51914; ({ const Value t109246[] = {Value((m3_51918 + 0.3)), add(y_51917, Value(0.98))}; invoke(t109245, NM(166), SITE(71884), t109246, uint32_t(2)); }); });
(void)({ const Value t109247 = c2_51914; ({ const Value t109248[] = {Value((m3_51918 + 0.48)), add(y_51917, Value(0.38))}; invoke(t109247, NM(165), SITE(71885), t109248, uint32_t(2)); }); });
(void)({ const Value t109249 = c2_51914; ({ const Value t109250[] = {Value((m3_51918 - 0.28)), add(y_51917, Value(0.92))}; invoke(t109249, NM(166), SITE(71886), t109250, uint32_t(2)); }); });
(void)({ const Value t109251 = c2_51914; ({ const Value t109252[] = {Value((m3_51918 - 0.06)), add(y_51917, Value(0.92))}; invoke(t109251, NM(165), SITE(71887), t109252, uint32_t(2)); }); });
(void)({ const Value t109253 = c2_51914; ({ const Value t109254[] = {a2_51915, add(y_51917, Value(0.06))}; invoke(t109253, NM(166), SITE(71888), t109254, uint32_t(2)); }); });
(void)({ const Value t109255 = c2_51914; ({ const Value t109256[] = {add(b_51916, Value(0.1)), add(y_51917, Value(0.06))}; invoke(t109255, NM(165), SITE(71889), t109256, uint32_t(2)); }); });
return undefined;
}
// horn 20976
Value w7755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t109606 = self; needObject(t109606); Value Q2_52036 = get(t109606, NM(1152), SITE(72236)); Value T4_52037 = get(t109606, NM(828), SITE(72237)); Value A3_52038 = get(Q2_52036, NM(1896), SITE(72238)); Value s2_52039 = get(T4_52037, NM(77), SITE(72239));
(void)({ const double t109607 = Jmin(6.0, num(add(get(self, NM(2006), SITE(72240)), Value(1.0)))); set(self, NM(2006), Value(t109607), SITE(72241)); t109607; });
bool still12_52040 = less(get(self, NM(2006), SITE(72242)), Value(3.4), 1); Value l_52041 = ({ const Value t109610 = ({ const Value t109608 = get(T4_52037, NM(183), SITE(72243)); ({ const Value t109609[] = {Value(function(w7756, "", 1, {s2_52039}, 2))}; invoke(t109608, NM(52), SITE(72244), t109609, uint32_t(1)); }); }); ({ const Value t109611[] = {Value(function(w7757, "", 2, {s2_52039}, 2))}; invoke(t109610, NM(67), SITE(72245), t109611, uint32_t(1)); }); });
Box* n3_52042 = box(Value(0.0));
Value soon2_52043 = Value(function(w7758, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_52042), 0), self}, 2));
if (!still12_52040) {
(void)({ const Value t109612 = self; ({ const Value t109613[] = {Value(false)}; invoke(t109612, NM(517), SITE(72246), t109613, uint32_t(1)); }); });
}
if (still12_52040) {
return Value(0.0);
}
for (Walk t109614(l_52041); t109614.next();) { Value o_52049 = t109614.now();
{
Value c2_52050 = ({ const Value t109615[] = {o_52049}; call(G.classOf_744, undefined, t109615, uint32_t(1)); }); Value r_52051 = ({ const Value t109616 = self; invoke(t109616, NM(1267), SITE(72247), nullptr, uint32_t(0)); }); bool truck3_52052 = (equal(c2_52050, TX(1285)) || equal(c2_52050, TX(1853)));
if (less(n3_52042->v, Value(2.0), 3)) {
break;
}
if (equal(c2_52050, TX(1226))) {
{
(void)({ const double t109617 = 2.4; set(o_52049, NM(548), Value(t109617), SITE(72248)); t109617; });
(n3_52042->v = Value((num(n3_52042->v) + 1.0)));
if (less(r_52051, get(A3_52038, NM(533), SITE(72249)), 0)) {
(void)({ const Value t109618[] = {o_52049, Value(function(w7759, "", 1, {self}, 2))}; call(soon2_52043, undefined, t109618, uint32_t(2)); });
}
continue;
}
}
if (({ Value t109620 = ({ const Value t109619 = self; invoke(t109619, NM(1267), SITE(72250), nullptr, uint32_t(0)); }); less(t109620, get(A3_52038, NM(571), SITE(72251)), 0); })) {
{
(n3_52042->v = Value((num(n3_52042->v) + 1.0)));
(void)({ const Value t109621[] = {o_52049, Value(function(w7760, "", 1, {}, 2))}; call(soon2_52043, undefined, t109621, uint32_t(2)); });
}
}
if (less(r_52051, (truck3_52052 ? ({ const Value t109622 = get(A3_52038, NM(1687), SITE(72252)); !t109622.none() ? t109622 : get(A3_52038, NM(533), SITE(72253)); }) : get(A3_52038, NM(533), SITE(72254))), 0)) {
{
(n3_52042->v = Value((num(n3_52042->v) + 1.0)));
(void)({ const Value t109623[] = {o_52049, Value(function(w7761, "", 1, {Value(truck3_52052), A3_52038, self}, 2))}; call(soon2_52043, undefined, t109623, uint32_t(2)); });
}
}
}
}
return n3_52042->v;
}
// taken 21248
Value w7774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52075 = c[0]; 
return Value((!!truthy(({ Value t109694; t109694 = ({ const Value t109695 = get(self, NM(1983), SITE(72348)); if (t109695.none()) goto L109693; get(t109695, NM(183), SITE(72349)); }); L109693: t109694; })) && (std::fabs((num(s2_52075) - num(get(get(self, NM(1983), SITE(72350)), NM(77), SITE(72351))))) < 48.0)));
}
// theirs 22614
Value w7920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52822 = c[0]; Value v_52823 = c[1]; 
Value w_52824 = get(get(self, NM(828), SITE(74243)), NM(4), SITE(74244));
double m3_52825 = 9.0;
for (Walk t111554(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t111554.next();) { Value a2_52826 = t111554.now();
(void)(m3_52825 = ({ double t111558 = m3_52825; Jmin(t111558, num(({ const Value t111555[] = {({ const Value t111556 = w_52824; ({ const Value t111557[] = {add(s2_52822, Value((num(a2_52826) * Jmax(0.0, num(v_52823)))))}; invoke(t111556, NM(116), SITE(74245), t111557, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_239, undefined, t111555, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_52825));
}
// ask 22626
Value w7922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_52829 = c[0]; 
Value T4_52830 = get(self, NM(828), SITE(74246)); Value s2_52831 = get(T4_52830, NM(77), SITE(74247)); Value v_52832 = get(T4_52830, NM(167), SITE(74248));
if (less(side7_52829, Value(0.0), 1)) {
{
if (equal(get(self, NM(135), SITE(74249)), null)) {
{
bool ok2_52833 = less(get(self, NM(183), SITE(74250)), Value(0.0), 1);
(void)({ const double t111560 = Jmax(0.0, (num(get(self, NM(183), SITE(74251))) - 1.0)); set(self, NM(183), Value(t111560), SITE(74252)); t111560; });
return Value(ok2_52833);
}
}
if (less(get(self, NM(135), SITE(74253)), Value(0.0), 1)) {
{
({ const Value t111561 = self; const Value t111563 = get(t111561, NM(135), SITE(74254)); const double t111564 = (num(t111563) - 1.0); set(t111561, NM(135), Value(t111564), SITE(74255)); t111564; });
return Value(true);
}
}
if (truthy(get(self, NM(382), SITE(74256)))) {
return Value(false);
}
(void)({ const Value t111565 = null; set(self, NM(135), t111565, SITE(74257)); t111565; });
(void)({ const double t111566 = Jmax(0.0, (num(get(self, NM(115), SITE(74258))) - 1.0)); set(self, NM(183), Value(t111566), SITE(74259)); t111566; });
return Value(true);
}
}
if (!equal(get(self, NM(135), SITE(74260)), null)) {
{
if (({ Value t111569 = add(get(self, NM(135), SITE(74261)), Value(1.0)); less(t111569, ({ const Value t111567 = self; ({ const Value t111568[] = {s2_52831, v_52832}; invoke(t111567, NM(1733), SITE(74262), t111568, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t111570 = self; const Value t111572 = get(t111570, NM(135), SITE(74263)); const double t111573 = (num(t111572) + 1.0); set(t111570, NM(135), Value(t111573), SITE(74264)); t111573; });
return Value(true);
}
}
if (({ Value t111574 = get(self, NM(183), SITE(74265)); less(t111574, Value((num(get(self, NM(115), SITE(74266))) - 1.0)), 0); })) {
{
({ const Value t111575 = self; const Value t111577 = get(t111575, NM(183), SITE(74267)); const double t111578 = (num(t111577) + 1.0); set(t111575, NM(183), Value(t111578), SITE(74268)); t111578; });
return Value(true);
}
}
if (!equal(({ const Value t111579 = self; ({ const Value t111580[] = {s2_52831, ({ const Value t111581 = self; ({ const Value t111582[] = {v_52832, Value(1.35)}; invoke(t111581, NM(398), SITE(74269), t111582, uint32_t(2)); }); })}; invoke(t111579, NM(505), SITE(74270), t111580, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t111583 = get(T4_52830, NM(123), SITE(74271)); set(self, NM(1184), t111583, SITE(74272)); t111583; });
return Value(false);
}
}
(void)({ const double t111584 = 0.0; set(self, NM(135), Value(t111584), SITE(74273)); t111584; });
return Value(true);
}
// road 22660
Value w7923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52834 = c[0]; Value v_52835 = c[1]; Value N8_52836 = c[2]; 
Value T4_52837 = get(self, NM(828), SITE(74274)); Value q2_52838 = get(T4_52837, NM(467), SITE(74275)); Value p_52839 = ((({ Value t111586 = get(T4_52837, NM(123), SITE(74277)); (num(t111586) - num(({ const Value t111585 = get(self, NM(53), SITE(74278)); !t111585.none() ? t111585 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(551), SITE(74276)) : null);
(void)({ const Value t111587 = get(T4_52837, NM(123), SITE(74279)); set(self, NM(53), t111587, SITE(74280)); t111587; });
(void)({ const Value t111588 = q2_52838; set(self, NM(551), t111588, SITE(74281)); t111588; });
if (truthy(({ const Value t111592 = ({ const Value t111590 = p_52839; !truthy(t111590) ? t111590 : Value((std::fabs(({ Value t111589 = get(q2_52838, NM(115), SITE(74282)); (num(t111589) - num(get(p_52839, NM(115), SITE(74283)))); })) > 0.000001)); }); !truthy(t111592) ? t111592 : Value((std::fabs(({ Value t111591 = get(q2_52838, NM(115), SITE(74284)); (num(t111591) - num(get(p_52839, NM(115), SITE(74285)))); })) < 0.9)); }))) {
{
double d2_52842 = ({ Value t111593 = get(q2_52838, NM(115), SITE(74286)); (num(t111593) - num(get(p_52839, NM(115), SITE(74287)))); });
if ((d2_52842 < 0.0)) {
{
Value f3_52843 = ({ const Value t111594[] = {Value((({ Value t111595 = get(T4_52837, NM(922), SITE(74288)); (num(t111595) - num(get(p_52839, NM(115), SITE(74289)))); }) + 1.0))}; call(G.clamp4_220, undefined, t111594, uint32_t(1)); });
(void)({ const Value t111596 = T4_52837; const Value t111598 = get(t111596, NM(922), SITE(74290)); const Value t111599 = add(t111598, Value((d2_52842 * num(f3_52843)))); set(t111596, NM(922), t111599, SITE(74291)); t111599; });
}
} else {
if ((equal(get(self, NM(135), SITE(74292)), Value(0.0)) && !truthy(get(self, NM(382), SITE(74293))))) {
{
(void)({ const Value t111600 = null; set(self, NM(135), t111600, SITE(74294)); t111600; });
(void)({ const double t111601 = Jround((num(get(p_52839, NM(115), SITE(74295))) - 0.01)); set(self, NM(183), Value(t111601), SITE(74296)); t111601; });
}
}
}
}
}
if (!equal(N8_52836, get(self, NM(115), SITE(74297)))) {
{
if (((equal(get(self, NM(135), SITE(74298)), null) && ({ Value t111602 = get(self, NM(183), SITE(74299)); less(t111602, Value((num(N8_52836) - 1.0)), 1); })) && less(N8_52836, get(self, NM(115), SITE(74300)), 0))) {
(void)({ const double t111603 = (num(N8_52836) - 1.0); set(self, NM(183), Value(t111603), SITE(74301)); t111603; });
}
(void)({ const Value t111604 = N8_52836; set(self, NM(115), t111604, SITE(74302)); t111604; });
}
}
if ((equal(get(self, NM(135), SITE(74303)), null) && ({ Value t111605 = get(self, NM(183), SITE(74304)); less(t111605, Value((num(get(q2_52838, NM(115), SITE(74305))) - 0.5)), 1); }))) {
(void)({ const double t111606 = Jmax(0.0, (std::floor(num(add(get(q2_52838, NM(115), SITE(74306)), Value(0.02)))) - 1.0)); set(self, NM(183), Value(t111606), SITE(74307)); t111606; });
}
if (!equal(get(self, NM(135), SITE(74308)), null)) {
{
(void)({ const double t111610 = ({ Value t111609 = get(self, NM(135), SITE(74309)); Jmin(num(t111609), (num(({ const Value t111607 = self; ({ const Value t111608[] = {s2_52834, v_52835}; invoke(t111607, NM(1733), SITE(74310), t111608, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(135), Value(t111610), SITE(74311)); t111610; });
}
}
Value over21_52840 = get(self, NM(2756), SITE(74312)); Value d_52841 = (truthy(over21_52840) ? ({ const Value t111611 = self; ({ const Value t111612[] = {s2_52834, ({ const Value t111613 = self; ({ const Value t111614[] = {v_52835, Value(1.8)}; invoke(t111613, NM(398), SITE(74313), t111614, uint32_t(2)); }); })}; invoke(t111611, NM(505), SITE(74314), t111612, uint32_t(2)); }); }) : null);
(void)({ const Value t111615 = d_52841; set(self, NM(573), t111615, SITE(74315)); t111615; });
if (truthy(get(self, NM(382), SITE(74316)))) {
{
if ((equal(d_52841, null) || less(d_52841, ({ const Value t111616 = self; ({ const Value t111617[] = {v_52835}; invoke(t111616, NM(398), SITE(74317), t111617, uint32_t(1)); }); }), 1))) {
(void)({ const bool t111618 = false; set(self, NM(382), Value(t111618), SITE(74318)); t111618; });
} else {
if (equal(get(self, NM(135), SITE(74319)), null)) {
(void)({ const double t111619 = 0.0; set(self, NM(135), Value(t111619), SITE(74320)); t111619; });
}
}
}
} else {
if ((!equal(d_52841, null) && less(d_52841, ({ const Value t111620 = self; ({ const Value t111621[] = {v_52835}; invoke(t111620, NM(398), SITE(74321), t111621, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t111622 = get(T4_52837, NM(922), SITE(74322)); less(t111622, Value((num(get(q2_52838, NM(115), SITE(74323))) - 0.5)), 1); }) && less(d_52841, Value(Jmax(3.0, (num(v_52835) * 0.3))), 0))) {
{
(void)({ const bool t111623 = true; set(self, NM(382), Value(t111623), SITE(74324)); t111623; });
(void)({ const double t111625 = Jround(Jmax(0.0, ({ Value t111624 = get(T4_52837, NM(922), SITE(74325)); (num(t111624) - num(get(q2_52838, NM(115), SITE(74326)))); }))); set(self, NM(135), Value(t111625), SITE(74327)); t111625; });
}
} else {
if (!equal(get(self, NM(135), SITE(74328)), null)) {
{
(void)({ const Value t111626 = null; set(self, NM(135), t111626, SITE(74329)); t111626; });
(void)({ const double t111628 = Jmax(0.0, (Jmin(num(N8_52836), num(({ const Value t111627[] = {q2_52838, Value(1.0)}; call(G.lanesOf_239, undefined, t111627, uint32_t(2)); }))) - 1.0)); set(self, NM(183), Value(t111628), SITE(74330)); t111628; });
}
}
}
}
}
}
return undefined;
}
// between 22878
Value w7941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52963 = c[0]; Value rel_52964 = c[1]; Value g_52965 = c[2]; 
Value T4_52966 = get(self, NM(828), SITE(74602)); double at14_52967 = Jmax((-0.82), num(({ const Value t111895 = T4_52966; ({ const Value t111896[] = {o_52963}; invoke(t111895, NM(419), SITE(74603), t111896, uint32_t(1)); }); }))); Value E2_52968 = ({ const Value t111897 = get(self, NM(598), SITE(74604)); ({ const Value t111898[] = {o_52963, Value(1.0)}; invoke(t111897, NM(1303), SITE(74605), t111898, uint32_t(2)); }); }); double z_52969 = ({ double t111899 = G.OURS_228; (t111899 + (G.LANE_227 * at14_52967)); }); double far7_52970 = Jmin((num(add(get(E2_52968, NM(621), SITE(74606)), Value(0.2))) - 0.95), (z_52969 + 6.0)); Value gap3_52971 = made(SHAPE(1343), {o_52963, get(self, NM(519), SITE(74607)), ({ Value t111904 = get(self, NM(519), SITE(74608)); add(t111904, ({ const Value t111900[] = {Value(({ double t111903 = ({ double t111902 = ({ double t111901 = (less(get(get(T4_52966, NM(467), SITE(74609)), NM(115), SITE(74610)), Value(1.5), 0) ? ((z_52969 + far7_52970) / 2.0) : (z_52969 + 2.4)); (t111901 - G.OURS_228); }); (t111902 / G.LANE_227); }); (t111903 - num(get(self, NM(519), SITE(74611)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_220, undefined, t111900, uint32_t(3)); })); }), add(({ Value t111906 = get(T4_52966, NM(123), SITE(74612)); add(t111906, Value((num(add(({ Value t111905 = add(g_52965, get(o_52963, NM(58), SITE(74613))); add(t111905, get(T4_52966, NM(58), SITE(74614))); }), Value(4.0))) / Jmax(3.0, num(rel_52964))))); }), Value(0.3))});
(void)({ const Value t111907 = gap3_52971; set(self, NM(303), t111907, SITE(74615)); t111907; });
(void)({ const double t111908 = at14_52967; set(o_52963, NM(2726), Value(t111908), SITE(74616)); t111908; });
(void)({ const Value t111909 = get(T4_52966, NM(831), SITE(74617)); ({ const Value t111910[] = {o_52963, Value(at14_52967), Value(({ Value t111911 = get(gap3_52971, NM(869), SITE(74618)); (num(t111911) - num(get(T4_52966, NM(123), SITE(74619)))); })), Value(true)}; invoke(t111909, NM(1988), SITE(74620), t111910, uint32_t(4)); }); });
(void)({ const double t111912 = 0.0; set(o_52963, NM(1914), Value(t111912), SITE(74621)); t111912; });
({ const Value t111913 = get(self, NM(2273), SITE(74622)); const Value t111915 = get(t111913, NM(303), SITE(74623)); const double t111916 = (num(t111915) + 1.0); set(t111913, NM(303), Value(t111916), SITE(74624)); t111916; });
(void)({ const double t111917 = 1.0; set(self, NM(2212), Value(t111917), SITE(74625)); t111917; });
(void)({ const Value t111918 = TX(1434); set(self, NM(1269), t111918, SITE(74626)); t111918; });
(void)({ const Value t111919 = self; ({ const Value t111920[] = {o_52963, Value(G.LONG_749), TX(6667), Value(0.05)}; invoke(t111919, NM(2107), SITE(74627), t111920, uint32_t(4)); }); });
if (less(get(get(T4_52966, NM(467), SITE(74628)), NM(115), SITE(74629)), Value(1.5), 0)) {
{
for (Walk t111921(get(T4_52966, NM(183), SITE(74630))); t111921.next();) { Value e_52972 = t111921.now();
if ((((less(get(e_52972, NM(114), SITE(74631)), Value(0.0), 0) && !truthy(get(e_52972, NM(523), SITE(74632)))) && ({ Value t111922 = get(e_52972, NM(77), SITE(74633)); less(t111922, Value((num(get(T4_52966, NM(77), SITE(74634))) - 10.0)), 1); })) && ({ double t111927 = ({ Value t111923 = get(e_52972, NM(77), SITE(74635)); (num(t111923) - num(get(T4_52966, NM(77), SITE(74636)))); }); (t111927 < ({ Value t111926 = ({ Value t111924 = get(T4_52966, NM(167), SITE(74637)); add(t111924, get(e_52972, NM(167), SITE(74638))); }); (num(t111926) * (({ Value t111925 = get(gap3_52971, NM(869), SITE(74639)); (num(t111925) - num(get(T4_52966, NM(123), SITE(74640)))); }) + 0.5)); })); }))) {
(void)({ const Value t111928 = get(T4_52966, NM(831), SITE(74641)); ({ const Value t111929[] = {e_52972, Value((-0.32)), Value((({ Value t111930 = get(gap3_52971, NM(869), SITE(74642)); (num(t111930) - num(get(T4_52966, NM(123), SITE(74643)))); }) + 0.3)), Value(true)}; invoke(t111928, NM(1988), SITE(74644), t111929, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// kiss 24976
Value w8121(const Call& c) { (void)c;      
return made(SHAPE(1374), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// smooth 25987
Value w8169(const Call& c) { (void)c;     Value l_53877 = c[0]; Value t114797 = c[1]; if (t114797.undef()) t114797 = Value(0.5); Value k_53878 = t114797; 
Value s2_53879 = glue({TX(1643), element(element(l_53877, 0.0), 0.0), TX(197), element(element(l_53877, 0.0), 1.0)});
Value n3_53880 = lengthOf(l_53877, SITE(77666));
{ double i_53883 = 0.0;
for (; less(Value(i_53883), n3_53880, 0); (i_53883 = (i_53883 + 1.0))) {
{
Value p_53884 = element(l_53877, Jmod((num(add(Value(i_53883), n3_53880)) - 1.0), num(n3_53880))); Value a2_53885 = element(l_53877, i_53883); Value b_53886 = element(l_53877, Jmod((i_53883 + 1.0), num(n3_53880))); Value q2_53887 = element(l_53877, Jmod((i_53883 + 2.0), num(n3_53880))); double t_53888 = (num(k_53878) / 3.0);
(void)(s2_53879 = ({ Value t114807 = s2_53879; add(t114807, glue({TX(932), Value(f8170(({ Value t114800 = element(a2_53885, 0.0); add(t114800, Value((({ Value t114799 = element(b_53886, 0.0); (num(t114799) - num(element(p_53884, 0.0))); }) * t_53888))); }))), TX(197), Value(f8170(({ Value t114802 = element(a2_53885, 1.0); add(t114802, Value((({ Value t114801 = element(b_53886, 1.0); (num(t114801) - num(element(p_53884, 1.0))); }) * t_53888))); }))), TX(197), Value(f8170(Value(({ Value t114804 = element(b_53886, 0.0); (num(t114804) - (({ Value t114803 = element(q2_53887, 0.0); (num(t114803) - num(element(a2_53885, 0.0))); }) * t_53888)); })))), TX(197), Value(f8170(Value(({ Value t114806 = element(b_53886, 1.0); (num(t114806) - (({ Value t114805 = element(q2_53887, 1.0); (num(t114805) - num(element(a2_53885, 1.0))); }) * t_53888)); })))), TX(197), Value(f8170(element(b_53886, 0.0))), TX(197), Value(f8170(element(b_53886, 1.0)))})); }));
}
} }
return add(s2_53879, TX(3689));
}
// out2 28990
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value v_54127 = c[0]; 
return Value((255.0 * num(({ const Value t115212[] = {Value((less(v_54127, Value(0.0031308), 2) ? (12.92 * num(v_54127)) : ((1.055 * Jpow(num(v_54127), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_220, undefined, t115212, uint32_t(1)); }))));
}
// function 29152
Value w8243(const Call& c) { (void)c;   const double r_54207 = num(c.fn->held_()[0]); const Value v2_54206 = c.fn->held_()[1]; const bool on13_54208 = truthy(c.fn->held_()[2]);  Value __54209 = c[0]; Value i_54210 = c[1]; 
{ double e_54211 = (-r_54207);
for (; (e_54211 <= r_54207); (e_54211 = (e_54211 + 1.0))) {
if (equal(({ const Value t115342 = element(v2_54206, add(i_54210, Value(e_54211))); !t115342.none() ? t115342 : element(v2_54206, i_54210); }), Value(on13_54208))) {
return Value(on13_54208);
}
} }
return Value(!on13_54208);
}
// function 29723
Value w8331(const Call& c) { (void)c;   const Value k_54501 = c.fn->held_()[0];  Value a2_54506 = c[0]; 
return Value((!equal(a2_54506, k_54501) && !truthy(get(a2_54506, NM(926), SITE(78580)))));
}
// function 30428
Value w8356(const Call& c) { (void)c;     Value y_54602 = c[0]; 
return listed({listed({Value((-5.2)), y_54602}), listed({Value((-1.8)), y_54602})});
}
// function 35439
static Sleeper g8489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55044 = c[0]; 
(void)({ const Value t118292 = S37_55044; ({ const Value t118293[] = {TX(1814), get(S37_55044, NM(7), SITE(80414)), add(get(S37_55044, NM(108), SITE(80415)), Value(0.1))}; invoke(t118292, NM(925), SITE(80416), t118293, uint32_t(3)); }); });
Value side7_55045 = ({ const Value t118294 = S37_55044; ({ const Value t118295[] = {TX(12), TX(9)}; invoke(t118294, NM(917), SITE(80417), t118295, uint32_t(2)); }); }); Value a2_55046 = ({ const Value t118296 = S37_55044; ({ const Value t118297[] = {({ const Value t118298 = S37_55044; ({ const Value t118299[] = {TX(39), TX(672)}; invoke(t118298, NM(917), SITE(80418), t118299, uint32_t(2)); }); }), side7_55045}; invoke(t118296, NM(918), SITE(80419), t118297, uint32_t(2)); }); }); Value b_55047 = ({ const Value t118300 = S37_55044; ({ const Value t118301[] = {({ const Value t118302 = S37_55044; ({ const Value t118303[] = {TX(671), TX(886)}; invoke(t118302, NM(917), SITE(80420), t118303, uint32_t(2)); }); }), side7_55045}; invoke(t118300, NM(918), SITE(80421), t118301, uint32_t(2)); }); });
(void)({ const Value t118304 = b_55047; const Value t118306 = get(t118304, NM(7), SITE(80422)); const double t118307 = (num(t118306) - (num(get(b_55047, NM(114), SITE(80423))) * 0.9)); set(t118304, NM(7), Value(t118307), SITE(80424)); t118307; });
(void)(co_await Each{({ const Value t118308 = S37_55044; ({ const Value t118309[] = {({ const Value t118310 = a2_55046; ({ const Value t118311[] = {Value((num(get(S37_55044, NM(7), SITE(80425))) - 0.45)), get(S37_55044, NM(108), SITE(80426))}; invoke(t118310, NM(916), SITE(80427), t118311, uint32_t(2)); }); }), ({ const Value t118312 = b_55047; ({ const Value t118313[] = {add(get(S37_55044, NM(7), SITE(80428)), Value(0.35)), get(S37_55044, NM(108), SITE(80429))}; invoke(t118312, NM(916), SITE(80430), t118313, uint32_t(2)); }); })}; invoke(t118308, NM(270), SITE(80431), t118309, uint32_t(2)); }); })});
(void)({ const double t118315 = ({ const double t118314 = 1.0; set(b_55047, NM(114), Value(t118314), SITE(80432)); t118314; }); set(a2_55046, NM(114), Value(t118315), SITE(80433)); t118315; });
(void)({ const Value t118317 = ({ const Value t118316 = TX(866); set(b_55047, NM(458), t118316, SITE(80434)); t118316; }); set(a2_55046, NM(458), t118317, SITE(80435)); t118317; });
{ double i_55048 = 0.0;
for (; (i_55048 < 4.0); (i_55048 = (i_55048 + 1.0))) {
{
(void)(co_await Each{({ const Value t118319 = S37_55044; ({ const Value t118320[] = {({ const Value t118321 = a2_55046; ({ const Value t118322[] = {({ const Value t118323 = S37_55044; ({ const Value t118324[] = {TX(1010), TX(866), TX(1166), TX(1009)}; invoke(t118323, NM(917), SITE(80436), t118324, uint32_t(4)); }); }), ({ const Value t118325 = S37_55044; ({ const Value t118326[] = {Value(5.0), Value(9.0)}; invoke(t118325, NM(115), SITE(80437), t118326, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t118327 = S37_55044; ({ const Value t118328[] = {TX(676), TX(623)}; invoke(t118327, NM(917), SITE(80438), t118328, uint32_t(2)); }); })})}; invoke(t118321, NM(920), SITE(80439), t118322, uint32_t(3)); }); }), ({ const Value t118329 = b_55047; ({ const Value t118330[] = {({ const Value t118331 = S37_55044; ({ const Value t118332[] = {TX(1010), TX(866), TX(1166)}; invoke(t118331, NM(917), SITE(80440), t118332, uint32_t(3)); }); }), ({ const Value t118333 = S37_55044; ({ const Value t118334[] = {Value(5.0), Value(9.0)}; invoke(t118333, NM(115), SITE(80441), t118334, uint32_t(2)); }); })}; invoke(t118329, NM(920), SITE(80442), t118330, uint32_t(2)); }); })}; invoke(t118319, NM(270), SITE(80443), t118320, uint32_t(2)); }); })});
if (truthy(({ const Value t118335 = S37_55044; ({ const Value t118336[] = {Value(0.3)}; invoke(t118335, NM(221), SITE(80444), t118336, uint32_t(1)); }); }))) {
(void)({ const Value t118337 = S37_55044; ({ const Value t118338[] = {TX(1034), Value((-24.0)), b_55047}; invoke(t118337, NM(900), SITE(80445), t118338, uint32_t(3)); }); });
}
}
} }
(void)({ const double t118340 = ({ const double t118339 = 0.0; set(b_55047, NM(458), Value(t118339), SITE(80446)); t118339; }); set(a2_55046, NM(458), Value(t118340), SITE(80447)); t118340; });
(void)(co_await Each{({ const Value t118341 = S37_55044; ({ const Value t118342[] = {({ const Value t118343 = a2_55046; invoke(t118343, NM(922), SITE(80448), nullptr, uint32_t(0)); }), ({ const Value t118344 = b_55047; invoke(t118344, NM(922), SITE(80449), nullptr, uint32_t(0)); })}; invoke(t118341, NM(270), SITE(80450), t118342, uint32_t(2)); }); })});
co_return undefined;
}
Value w8489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35536
Value w8495(const Call& c) { (void)c;   const Value buy2_55072 = c.fn->held_()[0];   
return get(buy2_55072, NM(858), SITE(80595));
}
// own3 36867
Value w8575(const Call& c) { (void)c;     Value a2_55298 = c[0]; Value b_55299 = c[1]; 
return Value(({ Value t120147 = get(a2_55298, NM(598), SITE(81720)); equal(t120147, get(b_55299, NM(598), SITE(81721))); }));
}
// home 37708
Value w8660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1732), SITE(82668)))) {
(void)({ const bool t121197 = true; set(get(self, NM(1732), SITE(82669)), NM(533), Value(t121197), SITE(82670)); t121197; });
}
return undefined;
}
// function 37953
Value w8717(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55773 = c.fn->held_()[0]; const Value P14_55775 = c.fn->held_()[1]; const Value z_55774 = c.fn->held_()[2];  Value g_55776 = c[0]; 
return ({ const bool t121624 = less(get(g_55776, NM(122), SITE(83108)), Value(0.0), 3); !t121624 ? Value(t121624) : ({ const Value t121622[] = {g_55776, add(x_55773, P14_55775), z_55774, Value(((num(({ const Value t121623[] = {g_55776}; call(G.width_1011, undefined, t121623, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1178, undefined, t121622, uint32_t(5)); }); });
}
// line 38137
Value w8752(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55865 = c.fn->held_()[0]; const Value X_55867 = c.fn->held_()[1]; const Value Y_55868 = c.fn->held_()[2]; const Value m3_55863 = c.fn->held_()[3]; const Value x_55861 = c.fn->held_()[4]; const Value d_55866 = c.fn->held_()[5]; const Value y_55862 = c.fn->held_()[6];  Value p_55888 = c[0]; Value col_55889 = c[1]; Value t121889 = c[2]; if (t121889.undef()) t121889 = Value(0.03); Value w_55890 = t121889; 
(void)({ const Value t121890 = c2_55865; invoke(t121890, NM(159), SITE(83301), nullptr, uint32_t(0)); });
(void)({ const Value t121891 = p_55888; ({ const Value t121892[] = {Value(function(w8753, "", 2, {c2_55865, X_55867, Y_55868, x_55861, m3_55863, d_55866, y_55862}, 2))}; invoke(t121891, NM(21), SITE(83302), t121892, uint32_t(1)); }); });
(void)({ const Value t121893 = col_55889; set(c2_55865, NM(158), t121893, SITE(83303)); t121893; });
(void)({ const Value t121895 = ({ const Value t121894[] = {Value(1.0), Value((num(w_55890) * num(m3_55863)))}; call(G.max8_1161, undefined, t121894, uint32_t(2)); }); set(c2_55865, NM(162), t121895, SITE(83304)); t121895; });
(void)({ const Value t121896 = TX(82); set(c2_55865, NM(157), t121896, SITE(83305)); t121896; });
(void)({ const Value t121897 = c2_55865; invoke(t121897, NM(163), SITE(83306), nullptr, uint32_t(0)); });
return undefined;
}
// function 38618
Value w8823(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_56431 = c.fn->held_()[0];  const Value t122772 = listOf(c[0]); Value k2_56447 = element(t122772, 0.0); 
Value K2_56448 = element(G.KIND7_1188, k2_56447);
return Value((((!truthy(({ const Value t122773 = get(self, NM(1269), SITE(83820)); ({ const Value t122774[] = {k2_56447}; invoke(t122773, NM(277), SITE(83821), t122774, uint32_t(1)); }); })) && (truthy(get(K2_56448, NM(987), SITE(83826))) ? (({ Value t122775 = get(st4_56431, NM(203), SITE(83822)); less(t122775, Value((equal(k2_56447, TX(6815)) ? 1.1 : 0.35)), 0); }) && less(get(st4_56431, NM(103), SITE(83823)), Value(0.1), 0)) : (less(get(st4_56431, NM(203), SITE(83824)), Value(0.5), 0) && less(get(st4_56431, NM(103), SITE(83825)), Value(0.3), 0)))) && ((!equal(k2_56447, TX(1825)) || less(get(st4_56431, NM(280), SITE(83827)), Value(0.25), 1)) || (less(get(st4_56431, NM(1357), SITE(83828)), Value(0.3), 0) && less(get(st4_56431, NM(1357), SITE(83829)), Value(0.05), 1)))) && ((!equal(k2_56447, TX(6492)) && !equal(k2_56447, TX(6816))) || less(get(st4_56431, NM(1357), SITE(83830)), Value(0.55), 1))));
}
// function 38646
Value w8827(const Call& c) { (void)c;   const Value K_56457 = c.fn->held_()[0];  Value g_56458 = c[0]; 
return made(SHAPE(1476), {get(g_56458, NM(108), SITE(83854)), g_56458, Value(function(w8828, "draw", 0, {K_56457, g_56458}, 2))});
}
// run3 40876
Value w8891(const Call& c) { (void)c;     Value P14_56771 = c[0]; 
return Value(function(w8892, "", 1, {P14_56771}, 2));
}
// function 41284
Value w8896(const Call& c) { (void)c;     Value l_56797 = c[0]; 
return ({ const Value t123730 = l_56797; ({ const Value t123731[] = {Value(function(w8897, "", 1, {}, 2))}; invoke(t123730, NM(16), SITE(84583), t123731, uint32_t(1)); }); });
}
// function 44751
Value w8989(const Call& c) { (void)c;     Value t_57153 = c[0]; 
return ({ const Value t124457 = regex(TX(1591), ""); ({ const Value t124458[] = {t_57153}; invoke(t124457, NM(210), SITE(84970), t124458, uint32_t(1)); }); });
}
// function 46345
Value w9125(const Call& c) { (void)c;   const Value o_57342 = c.fn->held_()[0]; const Value u_57349 = c.fn->held_()[1];   
return Value((num(add(o_57342, u_57349)) - 0.2));
}
// function 46596
Value w9174(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57600 = c.fn->held_()[0]; const Value j_57599 = c.fn->held_()[1]; const Value dirt2_57607 = c.fn->held_()[2]; const Value area5_57603 = c.fn->held_()[3];  Value h4_57626 = c[0]; 
Value X_57627 = add(S03_57600, Value(({ Value t125353 = ({ const Value t125352[] = {Value(0.0)}; call(h4_57626, undefined, t125352, uint32_t(1)); }); (num(t125353) * G.CELL7_1338); }))); Value o_57628 = ({ Value t125355 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125355, double(i32((num(({ const Value t125354[] = {Value(1.0)}; call(h4_57626, undefined, t125354, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_57629 = (0.3 + (0.35 * num(({ const Value t125356[] = {Value(2.0)}; call(h4_57626, undefined, t125356, uint32_t(1)); })))); Value id_57630 = ({ double t125359 = (num(j_57599) * 3.0); add(Value(t125359), ({ const Value t125357[] = {Value((num(({ const Value t125358[] = {Value(3.0)}; call(h4_57626, undefined, t125358, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125357, uint32_t(1)); })); });
if ((!truthy(({ const Value t125360[] = {Value((num(X_57627) - 2.0))}; call(dirt2_57607, undefined, t125360, uint32_t(1)); })) || !truthy(({ const Value t125361[] = {add(X_57627, Value(2.0))}; call(dirt2_57607, undefined, t125361, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t125362[] = {({ const Value t125363 = self; ({ const Value t125364[] = {X_57627, o_57628, Value((r_57629 * 1.2)), Value(2.2), id_57630}; invoke(t125363, NM(1789), SITE(85354), t125364, uint32_t(5)); }); }), Value(1.08), made(SHAPE(196), {Value(1.4)})}; call(area5_57603, undefined, t125362, uint32_t(3)); });
(void)({ const Value t125365[] = {({ const Value t125366 = self; ({ const Value t125367[] = {X_57627, o_57628, Value(r_57629), Value(2.2), id_57630}; invoke(t125366, NM(1789), SITE(85355), t125367, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1517), {Value(1.2), Value(1.0)})}; call(area5_57603, undefined, t125365, uint32_t(3)); });
return undefined;
}
// function 47097
Value w9220(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57953 = c.fn->held_()[0]; const Value ph_57950 = c.fn->held_()[1]; const Value C5_57954 = c.fn->held_()[2]; const Value P14_57952 = c.fn->held_()[3]; const double turn5_57955 = num(c.fn->held_()[4]); const Value W8_57948 = c.fn->held_()[5];  Value x_57957 = c[0]; Value y_57958 = c[1]; 
Value m3_57959 = ({ const Value t125848[] = {add(Value((num(x_57957) * 0.4)), s2_57953), Value(({ double t125849 = (num(y_57958) * 0.4); (t125849 + (num(ph_57950) * 0.01)); }))}; call(G.fb_1376, undefined, t125848, uint32_t(2)); }); Value f3_57960 = ({ const Value t125850[] = {Value((num(x_57957) * 1.3)), add(Value((num(y_57958) * 1.3)), s2_57953)}; call(G.fb_1376, undefined, t125850, uint32_t(2)); }); Value f22_57961 = ({ const Value t125851[] = {Value((num(x_57957) * 3.2)), add(Value((num(y_57958) * 3.2)), s2_57953)}; call(G.fb_1376, undefined, t125851, uint32_t(2)); });
Value X_57962 = add(x_57957, Value((0.03 * num(m3_57959)))); Value Y_57963 = add(y_57958, Value((0.015 * num(f3_57960))));
for (Walk t125852(C5_57954); t125852.next();) { const Value t125853 = listOf(t125852.now()); Value cx_57967 = element(t125853, 0.0); Value cy_57968 = element(t125853, 1.0); Value k_57969 = element(t125853, 2.0);
{
double dx_57970 = (num(X_57962) - num(cx_57967)); double dy_57971 = ((num(Y_57963) - num(cy_57968)) * 1.1); double d2_57972 = (((dx_57970 * dx_57970) + (dy_57971 * dy_57971)) / (((num(P14_57952) * num(P14_57952)) * 0.1) * num(k_57969)));
if ((d2_57972 < 6.0)) {
{
double a2_57973 = (((-turn5_57955) * num(k_57969)) * std::exp((-d2_57972))); double ca_57974 = std::cos(a2_57973); double sa_57975 = std::sin(a2_57973);
(void)(X_57962 = Value((num(add(cx_57967, Value((dx_57970 * ca_57974)))) - (dy_57971 * sa_57975))));
(void)(Y_57963 = add(cy_57968, Value((((dx_57970 * sa_57975) + (dy_57971 * ca_57974)) / 1.1))));
}
}
}
}
Value e_57964 = ({ const Value t125854[] = {Value(({ double t125855 = Jmin(num(x_57957), (num(W8_57948) - num(x_57957))); (t125855 / (num(W8_57948) * 0.2)); }))}; call(G.clamp4_220, undefined, t125854, uint32_t(1)); }); double d_57965 = ({ double t125858 = ({ double t125857 = (({ double t125856 = (0.54 + (0.05 * num(m3_57959))); (t125856 - num(Y_57963)); }) * 5.0); (t125857 + (0.35 * num(f3_57960))); }); (t125858 + (0.2 * num(f22_57961))); }); double b_57966 = ({ double t125859 = (0.2 + (0.08 * num(m3_57959))); (t125859 + (0.03 * num(f3_57960))); });
(void)(G.A_1378 = Value(({ double t125866 = ({ double t125864 = ({ Value t125862 = ({ const Value t125860[] = {Value(d_57965), Value((-0.1)), Value(0.6)}; call(G.ease_223, undefined, t125860, uint32_t(3)); }); (num(t125862) * num(({ const Value t125861[] = {y_57958, Value((b_57966 - 0.07)), Value((b_57966 + 0.09))}; call(G.ease_223, undefined, t125861, uint32_t(3)); }))); }); (t125864 * num(({ const Value t125863[] = {e_57964}; call(G.S5_1367, undefined, t125863, uint32_t(1)); }))); }); (t125866 * num(({ const Value t125865[] = {Value((0.95 + (0.5 * num(m3_57959))))}; call(G.clamp4_220, undefined, t125865, uint32_t(1)); }))); })));
(void)(G.H2_1379 = Value(({ double t125870 = ({ double t125868 = (0.1 * num(({ const Value t125867[] = {Value(d_57965), Value(0.0), Value(1.6)}; call(G.ease_223, undefined, t125867, uint32_t(3)); }))); (t125868 + (0.02 * num(f3_57960))); }); (t125870 + (0.012 * num(({ const Value t125869[] = {Value((num(x_57957) * 0.8)), Value((num(y_57958) * 0.8))}; call(G.wo_1377, undefined, t125869, uint32_t(2)); })))); })));
(void)(G.O_1380 = ({ const Value t125871[] = {Value(({ double t125873 = (0.62 - (1.0 * (num(y_57958) - 0.2))); (t125873 + (0.22 * num(({ const Value t125872[] = {Value(d_57965), Value(0.5), Value(2.4)}; call(G.ease_223, undefined, t125872, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t125871, uint32_t(1)); }));
return undefined;
}
// gnome 49484
Value w9363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58833 = c[0]; Value e_58834 = c[1]; Value c2_58835 = c[2]; Value P14_58836 = c[3]; Value t_58837 = c[4]; 
(void)({ const Value t128139 = c2_58835; ({ const Value t128140[] = {Value((0.16 * std::sin((num(t_58837) * 1.6))))}; invoke(t128139, NM(553), SITE(87225), t128140, uint32_t(1)); }); });
(void)({ const Value t128141 = self; ({ const Value t128142[] = {c2_58835, P14_58836, Value(0.0), Value(1.25)}; invoke(t128141, NM(2920), SITE(87226), t128142, uint32_t(4)); }); });
return undefined;
}
// garden 49552
Value w9370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58861 = c[0]; Value y_58862 = c[1]; Value x_58863 = c[2]; Value m3_58864 = c[3]; 
const Value t128248 = K_58861; needObject(t128248); Value c2_58865 = get(t128248, NM(128), SITE(87325)); Value here3_58866 = get(t128248, NM(120), SITE(87326)); Value L3_58867 = get(t128248, NM(171), SITE(87327)); Value time_58868 = get(t128248, NM(123), SITE(87328)); Value q2_58869 = ({ const Value t128251 = get(self, NM(551), SITE(87329)); truthy(t128251) ? t128251 : ({ const Value t128249 = self; ({ const Value t128250[] = {here3_58866}; invoke(t128249, NM(520), SITE(87330), t128250, uint32_t(1)); }); }); }); Value P14_58870 = Value(function(w9371, "P14", 2, {K_58861, y_58862, self}, 2)); Value at14_58871 = Value(function(w9372, "at14", 1, {K_58861, y_58862, self}, 2)); Value h4_58872 = get(y_58862, NM(182), SITE(87331)); Value st4_58873 = get(q2_58869, NM(121), SITE(87332)); bool west_58874 = equal(get(y_58862, NM(221), SITE(87333)), TX(1350)); bool plain11_58875 = (!equal(get(y_58862, NM(221), SITE(87334)), TX(35)) && !west_58874); double blow3_58876 = ({ double t128253 = (less(get(here3_58866, NM(273), SITE(87335)), Value(0.0), 1) ? (-1.0) : 1.0); (t128253 * num(({ const Value t128252[] = {Value((std::fabs(num(get(here3_58866, NM(273), SITE(87336)))) / 14.0))}; call(G.clamp4_220, undefined, t128252, uint32_t(1)); }))); });
(void)({ const Value t128255 = ({ const Value t128254 = TX(82); set(c2_58865, NM(157), t128254, SITE(87337)); t128254; }); set(c2_58865, NM(156), t128255, SITE(87338)); t128255; });
(void)({ const Value t128256 = get(K_58861, NM(239), SITE(87339)); set(c2_58865, NM(158), t128256, SITE(87340)); t128256; });
Value wh_58879 = ({ const Value t128257[] = {get(here3_58866, NM(845), SITE(87341)), Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t128257, uint32_t(3)); }); bool white2_58880 = less(wh_58879, Value(0.02), 1); Value snow2_58881 = ({ const Value t128258[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_58879}; call(P14_58870, undefined, t128258, uint32_t(2)); });
if (!plain11_58875) {
(void)f9373(Value((west_58874 ? (-7.0) : (-5.6))), Value(function(w9375, "", 0, {P14_58870, Value(west_58874), h4_58872, c2_58865, Value(white2_58880), snow2_58881, L3_58867, K_58861}, 2)), undefined, c2_58865, x_58863, m3_58864, at14_58871);
}
(void)f9373(Value(0.0), Value(function(w9376, "", 0, {c2_58865, Value(blow3_58876), wh_58879, q2_58869, L3_58867, h4_58872, time_58868, P14_58870, K_58861, st4_58873, self}, 2)), undefined, c2_58865, x_58863, m3_58864, at14_58871);
if (plain11_58875) {
return undefined;
}
Value fallen_58882 = ({ const Value t128259[] = {st4_58873, Value(0.26), Value(0.4)}; call(G.ease_223, undefined, t128259, uint32_t(3)); }); double side7_58883 = ((blow3_58876 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t128260(listed({Value(5.2), Value(7.4)})); t128260.next();) { Value X_58903 = t128260.now();
(void)({ Value t128262 = Value(function(w9377, "", 0, {st4_58873, h4_58872, X_58903, c2_58865, Value(side7_58883), P14_58870, self}, 2)); f9373(X_58903, t128262, Value(({ double t128261 = (1.0 - num(wh_58879)); (t128261 * f9374(0.55, 0.62, undefined, st4_58873)); })), c2_58865, x_58863, m3_58864, at14_58871); });
}
}
(void)f9373(Value(6.3), Value(function(w9378, "", 0, {P14_58870, c2_58865, Value(side7_58883), fallen_58882, st4_58873, Value(white2_58880), snow2_58881}, 2)), undefined, c2_58865, x_58863, m3_58864, at14_58871);
(void)({ Value t128265 = Value(function(w9379, "", 0, {c2_58865, here3_58866, L3_58867, st4_58873, P14_58870, h4_58872}, 2)); f9373(Value(6.3), t128265, Value(({ double t128264 = ({ double t128263 = (1.0 - num(wh_58879)); (t128263 * f9374(0.26, 0.34, undefined, st4_58873)); }); (t128264 * f9374(0.35, 0.6, get(q2_58869, NM(103), SITE(87342)), st4_58873)); })), c2_58865, x_58863, m3_58864, at14_58871); });
(void)f9373(Value(3.8), Value(function(w9380, "", 0, {Value(west_58874), c2_58865, Value(blow3_58876), time_58868, P14_58870, here3_58866, self}, 2)), undefined, c2_58865, x_58863, m3_58864, at14_58871);
(void)({ Value t128266 = Value(function(w9381, "", 0, {c2_58865, Value(side7_58883), st4_58873, P14_58870, Value(white2_58880), snow2_58881, self}, 2)); f9373(Value((west_58874 ? (-11.2) : (-8.1))), t128266, Value(f9374(0.44, 0.5, undefined, st4_58873)), c2_58865, x_58863, m3_58864, at14_58871); });
if (less(({ const Value t128267[] = {Value(5.0)}; call(h4_58872, undefined, t128267, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t128268 = Value(function(w9382, "", 0, {c2_58865, Value(side7_58883), st4_58873, time_58868, P14_58870, snow2_58881}, 2)); f9373(Value(11.0), t128268, Value(f9374(0.5, 0.56, undefined, st4_58873)), c2_58865, x_58863, m3_58864, at14_58871); });
}
if (less(({ const Value t128269[] = {Value(6.0)}; call(h4_58872, undefined, t128269, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t128271 = Value(function(w9383, "", 0, {c2_58865, P14_58870, h4_58872, self}, 2)); f9373(Value(9.4), t128271, ({ const Value t128270[] = {get(here3_58866, NM(2891), SITE(87343)), Value(1.4), Value(2.4)}; call(G.ease_223, undefined, t128270, uint32_t(3)); }), c2_58865, x_58863, m3_58864, at14_58871); });
}
return undefined;
}
// things 50288
Value w9428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59217 = c[0]; 
if (truthy(get(self, NM(1271), SITE(88175)))) {
{
(void)({ const bool t129302 = false; set(self, NM(1271), Value(t129302), SITE(88176)); t129302; });
Value W8_59218 = get(self, NM(1039), SITE(88177));
(void)({ const Value t129303 = W8_59218; ({ const Value t129304[] = {K_59217, get(self, NM(2410), SITE(88178))}; invoke(t129303, NM(397), SITE(88179), t129304, uint32_t(2)); }); });
if (truthy(lengthOf(get(W8_59218, NM(1334), SITE(88180)), SITE(88181)))) {
(void)({ const Value t129307 = ({ const Value t129306 = get(K_59217, NM(78), SITE(88184)); Value t129305 = get(t129306, NM(1334), SITE(88182)); if (!truthy(t129305)) { t129305 = Value(array()); set(t129306, NM(1334), t129305, SITE(88183)); } t129305; }); ({ Arr* t129308 = array(1); spread(t129308, ({ const Value t129309 = get(W8_59218, NM(1334), SITE(88185)); ({ const Value t129310[] = {Value(0.0)}; invoke(t129309, NM(318), SITE(88186), t129310, uint32_t(1)); }); })); const Value t129308r = invoke(t129307, NM(2), SITE(88187), t129308->a, uint32_t(t129308->n)); keep(t129308); t129308r; }); });
}
}
}
return ({ const Value t129311 = get(self, NM(1039), SITE(88188)); ({ const Value t129312[] = {K_59217}; invoke(t129311, NM(1359), SITE(88189), t129312, uint32_t(1)); }); });
}
// mirror 50645
Value w9461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59543 = c[0]; Value front6_59544 = c[1]; Value rear2_59545 = c[2]; Value y_59546 = c[3]; Value m3_59547 = c[4]; 
const Value t129921 = K_59543; needObject(t129921); Value c2_59548 = get(t129921, NM(128), SITE(88715)); Value css12_59549 = get(t129921, NM(233), SITE(88716)); Value LAMP7_59550 = get(t129921, NM(1328), SITE(88717)); Value RED19_59551 = get(t129921, NM(1330), SITE(88718)); Value L3_59552 = get(t129921, NM(171), SITE(88719)); Value here3_59553 = get(t129921, NM(120), SITE(88720)); double a2_59554 = ({ double t129923 = (0.8 * num(({ const Value t129922[] = {Value((num(get(L3_59552, NM(203), SITE(88721))) * 1.2))}; call(G.clamp4_220, undefined, t129922, uint32_t(1)); }))); (t129923 * num(get(here3_59553, NM(488), SITE(88722)))); }); double h4_59555 = Jmin(9.0, (0.5 * num(m3_59547))); double wob_59556 = (std::sin(num(add(Value((num(get(K_59543, NM(123), SITE(88723))) * 9.0)), front6_59544))) * 0.5);
for (Walk t129924(listed({listed({front6_59544, LAMP7_59550, Value(0.8)}), listed({rear2_59545, RED19_59551, Value(0.75)})})); t129924.next();) { const Value t129925 = listOf(t129924.now()); Value x_59557 = element(t129925, 0.0); Value col_59558 = element(t129925, 1.0); Value k_59559 = element(t129925, 2.0);
{
Value g_59560 = ({ const Value t129926 = c2_59548; ({ const Value t129927[] = {Value(0.0), y_59546, Value(0.0), add(y_59546, Value(h4_59555))}; invoke(t129926, NM(265), SITE(88724), t129927, uint32_t(4)); }); });
(void)({ const Value t129928 = g_59560; ({ const Value t129929[] = {Value(0.0), ({ const Value t129930[] = {col_59558, Value((num(k_59559) * a2_59554))}; call(css12_59549, undefined, t129930, uint32_t(2)); })}; invoke(t129928, NM(43), SITE(88725), t129929, uint32_t(2)); }); });
(void)({ const Value t129931 = g_59560; ({ const Value t129932[] = {Value(1.0), ({ const Value t129933[] = {col_59558, Value(0.0)}; call(css12_59549, undefined, t129933, uint32_t(2)); })}; invoke(t129931, NM(43), SITE(88726), t129932, uint32_t(2)); }); });
(void)({ const Value t129934 = g_59560; set(c2_59548, NM(25), t129934, SITE(88727)); t129934; });
(void)({ const Value t129935 = c2_59548; ({ const Value t129936[] = {Value(((num(x_59557) - 0.9) + wob_59556)), y_59546, Value(1.8), Value(h4_59555)}; invoke(t129935, NM(44), SITE(88728), t129936, uint32_t(4)); }); });
(void)({ const double t129937 = 0.4; set(c2_59548, NM(45), Value(t129937), SITE(88729)); t129937; });
(void)({ const Value t129938 = c2_59548; ({ const Value t129939[] = {Value(((num(x_59557) - 2.6) + wob_59556)), y_59546, Value(5.2), Value((h4_59555 * 0.7))}; invoke(t129938, NM(44), SITE(88730), t129939, uint32_t(4)); }); });
(void)({ const double t129940 = 1.0; set(c2_59548, NM(45), Value(t129940), SITE(88731)); t129940; });
}
}
return undefined;
}
// e 51146
Value w9497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60049 = c[0]; Value b_60050 = c[1]; Value r_60051 = c[2]; Value q2_60052 = c[3]; Value f3_60053 = c[4]; Value t130701 = c[5]; if (t130701.undef()) t130701 = Value(1.0); Value s2_60054 = t130701; Value lw_60055 = c[6]; 
Value x_60056 = get(self, NM(7), SITE(89344));
(void)({ const Value t130702 = x_60056; invoke(t130702, NM(159), SITE(89345), nullptr, uint32_t(0)); });
(void)({ const Value t130703 = x_60056; ({ const Value t130704[] = {a2_60049, b_60050, r_60051, q2_60052, Value(0.0), Value(0.0), Value(G.TAU28_1485)}; invoke(t130703, NM(160), SITE(89346), t130704, uint32_t(7)); }); });
if (truthy(f3_60053)) {
{
(void)({ const Value t130705 = f3_60053; set(x_60056, NM(25), t130705, SITE(89347)); t130705; });
(void)({ const Value t130706 = x_60056; invoke(t130706, NM(161), SITE(89348), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130707 = self; ({ const Value t130708[] = {s2_60054, lw_60055}; invoke(t130707, NM(239), SITE(89349), t130708, uint32_t(2)); }); });
return undefined;
}
// tins 51723
Value w9558(const Call& c) { (void)c;     Value p_60294 = c[0]; Value l_60295 = c[1]; 
return ({ const Value t131422 = l_60295; ({ const Value t131423[] = {Value(function(w9559, "", 1, {p_60294}, 2))}; invoke(t131422, NM(21), SITE(89747), t131423, uint32_t(1)); }); });
}
// soil 52851
Value w9665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60657 = c[0]; Value s2_60658 = c[1]; 
const Value t132250 = K_60657; needObject(t132250); Value L3_60659 = get(t132250, NM(171), SITE(90255)); Value mixc16_60660 = get(t132250, NM(234), SITE(90256)); Value world_60661 = get(t132250, NM(119), SITE(90257)); Value S37_60662 = ({ const Value t132254 = ({ Value t132252; t132252 = ({ const Value t132253 = get(world_60661, NM(1743), SITE(90258)); if (t132253.none()) goto L132251; get(t132253, NM(66), SITE(90259)); }); L132251: t132252; }); !truthy(t132254) ? t132254 : get(world_60661, NM(1743), SITE(90260)); }); Value c2_60663 = ({ const Value t132255[] = {({ const Value t132256[] = {({ const Value t132257 = L3_60659; ({ const Value t132258[] = {(truthy(S37_60662) ? get(S37_60662, NM(291), SITE(90261)) : ({ const Value t132259[] = {get(world_60661, NM(78), SITE(90262)), ({ const Value t132260 = world_60661; ({ const Value t132261[] = {s2_60658}; invoke(t132260, NM(406), SITE(90263), t132261, uint32_t(1)); }); })}; call(G.soilOf_254, undefined, t132259, uint32_t(2)); }))}; invoke(t132257, NM(267), SITE(90264), t132258, uint32_t(1)); }); }), get(L3_60659, NM(78), SITE(90265)), Value((0.15 * num(get(L3_60659, NM(203), SITE(90266)))))}; call(mixc16_60660, undefined, t132256, uint32_t(3)); }), ({ const Value t132262[] = {get(L3_60659, NM(274), SITE(90267)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_60659, NM(263), SITE(90268)))))}; call(mixc16_60660, undefined, t132262, uint32_t(3)); }), Value((0.32 + (equal(({ Value t132264; t132264 = ({ const Value t132265 = S37_60662; if (t132265.none()) goto L132263; get(t132265, NM(483), SITE(90270)); }); L132263: t132264; }), TX(2410)) ? (0.3 * num(get(L3_60659, NM(263), SITE(90269)))) : 0.0)))}; call(mixc16_60660, undefined, t132255, uint32_t(3)); });
return (truthy(S37_60662) ? ({ const Value t132266[] = {c2_60663, ({ const Value t132267 = get(S37_60662, NM(291), SITE(90271)); ({ const Value t132268[] = {Value(function(w9666, "", 1, {}, 2))}; invoke(t132267, NM(16), SITE(90272), t132268, uint32_t(1)); }); }), Value((0.85 * num(get(L3_60659, NM(203), SITE(90273)))))}; call(mixc16_60660, undefined, t132266, uint32_t(3)); }) : c2_60663);
}
// pieces 52861
Value w9668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60673 = c[0]; 
if (!truthy(lengthOf(get(self, NM(183), SITE(90285)), SITE(90286)))) {
return Value(array());
}
const Value t132279 = K_60673; needObject(t132279); Value box10_60674 = get(t132279, NM(82), SITE(90287)); Value right_60675 = get(t132279, NM(300), SITE(90288)); Value PX_60676 = get(t132279, NM(296), SITE(90289)); Value PY_60677 = get(t132279, NM(297), SITE(90290)); Value world_60678 = get(t132279, NM(119), SITE(90291)); Value f3_60679 = get(t132279, NM(181), SITE(90292)); Value dz_60680 = get(t132279, NM(285), SITE(90293)); Value css12_60681 = get(t132279, NM(233), SITE(90294)); Value mixc16_60682 = get(t132279, NM(234), SITE(90295)); Value L3_60683 = get(t132279, NM(171), SITE(90296)); Value c2_60684 = get(t132279, NM(128), SITE(90297)); Value WHITE32_60685 = get(t132279, NM(1021), SITE(90298)); Value BLACK22_60686 = get(t132279, NM(1022), SITE(90299)); Value H6_60687 = get(world_60678, NM(40), SITE(90300)); Value rows3_60688 = construct(global(NM(396), SITE(90301)), nullptr, uint32_t(0));
for (Walk t132280(get(self, NM(183), SITE(90302))); t132280.next();) { Value p_60689 = t132280.now();
{
double k_60690 = Jround((num(get(p_60689, NM(108), SITE(90303))) / 1.2));
(void)({ const Value t132288 = ({ const Value t132287 = ({ const Value t132281 = rows3_60688; ({ const Value t132282[] = {Value(k_60690)}; invoke(t132281, NM(176), SITE(90304), t132282, uint32_t(1)); }); }); truthy(t132287) ? t132287 : ({ const Value t132285 = ({ const Value t132283 = rows3_60688; ({ const Value t132284[] = {Value(k_60690), Value(array())}; invoke(t132283, NM(179), SITE(90305), t132284, uint32_t(2)); }); }); ({ const Value t132286[] = {Value(k_60690)}; invoke(t132285, NM(176), SITE(90306), t132286, uint32_t(1)); }); }); }); ({ const Value t132289[] = {p_60689}; invoke(t132288, NM(2), SITE(90307), t132289, uint32_t(1)); }); });
}
}
return ({ const Value t132291 = ({ Arr* t132290 = array(1); spread(t132290, rows3_60688); Value{t132290}; }); ({ const Value t132292[] = {Value(function(w9669, "", 1, {f3_60679, dz_60680, PX_60676, PY_60677, H6_60687, box10_60674, right_60675, c2_60684, css12_60681, mixc16_60682, K_60673, L3_60683, WHITE32_60685, BLACK22_60686}, 2))}; invoke(t132291, NM(16), SITE(90308), t132292, uint32_t(1)); }); });
}
// function 54495
Value w9743(const Call& c) { (void)c;     Value i_61019 = c[0]; 
return Value((((!equal(get(i_61019, NM(85), SITE(90723)), TX(1775)) && !equal(get(i_61019, NM(85), SITE(90724)), TX(1778))) && !equal(get(i_61019, NM(85), SITE(90725)), TX(1787))) && !equal(get(i_61019, NM(85), SITE(90726)), TX(1779))));
}
// crown 54662
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61134 = c[0]; Value w_61135 = c[1]; Value lo_61136 = c[2]; 
Value l_61137 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61136, Value(0.08))})}); Value cy_61138 = add(lo_61136, Value(((1.0 - num(lo_61136)) * 0.46))); double ry_61139 = ((1.0 - num(lo_61136)) * 0.54); double nb_61140 = (6.0 + Jmod(num(s2_61134), 3.0)); Value B12_61141 = Value(array());
{ double i_61142 = 0.0;
for (; (i_61142 < nb_61140); (i_61142 = (i_61142 + 1.0))) {
{
double a2_61143 = (({ double t133205 = G.TAU33_1688; (t133205 * ({ double t133204 = i_61142; (t133204 + (0.6 * num(({ const Value t133203[] = {s2_61134, Value(i_61142)}; call(G.hash_224, undefined, t133203, uint32_t(2)); })))); })); }) / nb_61140); double d_61144 = (0.42 + (0.16 * num(({ const Value t133206[] = {s2_61134, Value(i_61142), Value(2.0)}; call(G.hash_224, undefined, t133206, uint32_t(3)); }))));
(void)({ const Value t133207 = B12_61141; ({ const Value t133208[] = {listed({Value((std::cos(a2_61143) * d_61144)), Value(((std::sin(a2_61143) * d_61144) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t133209[] = {s2_61134, Value(i_61142), Value(3.0)}; call(G.hash_224, undefined, t133209, uint32_t(3)); })))))})}; invoke(t133207, NM(2), SITE(90933), t133208, uint32_t(1)); }); });
}
} }
{ double i_61145 = 0.0;
for (; (i_61145 <= 30.0); (i_61145 = (i_61145 + 1.0))) {
{
double a2_61146 = ((((-M_PI) / 2.0) - 0.16) - (({ double t133211 = (G.TAU33_1688 - 0.32); (t133211 * i_61145); }) / 30.0)); double u_61147 = std::cos(a2_61146); double v_61148 = std::sin(a2_61146);
double r_61149 = 0.5;
for (Walk t133212(B12_61141); t133212.next();) { const Value t133213 = listOf(t133212.now()); Value x_61150 = element(t133213, 0.0); Value y_61151 = element(t133213, 1.0); Value q2_61152 = element(t133213, 2.0);
{
double p_61153 = ({ double t133214 = (num(x_61150) * u_61147); (t133214 + (num(y_61151) * v_61148)); }); double e_61154 = ({ double t133216 = (num(q2_61152) * num(q2_61152)); (t133216 - (({ double t133215 = (num(x_61150) * num(x_61150)); (t133215 + (num(y_61151) * num(y_61151))); }) - (p_61153 * p_61153))); });
if ((e_61154 > 0.0)) {
(void)(r_61149 = Jmax(r_61149, (p_61153 + std::sqrt(e_61154))));
}
}
}
(void)({ const Value t133217 = l_61137; ({ const Value t133218[] = {listed({Value((({ double t133219 = (u_61147 * num(w_61135)); (t133219 * r_61149); }) * 1.05)), add(cy_61138, Value((((v_61148 * ry_61139) * r_61149) * ((v_61148 < 0.0) ? 0.86 : 1.0))))})}; invoke(t133217, NM(2), SITE(90934), t133218, uint32_t(1)); }); });
}
} }
(void)({ const Value t133220 = l_61137; ({ const Value t133221[] = {listed({Value(0.02), add(lo_61136, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t133220, NM(2), SITE(90935), t133221, uint32_t(3)); }); });
(void)({ const Value t133222 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_61136, Value(0.05))}), listed({Value(0.02), add(lo_61136, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_61137, NM(209), t133222, SITE(90936)); t133222; });
return l_61137;
}
// grandhotel 59497
Value w9821(const Call& c) { Globals& G = *now_; (void)c;     Value K_61542 = c[0]; Value i_61543 = c[1]; Value T4_61544 = c[2]; 
Value wetHere_61545 = ({ const Value t134039[] = {K_61542}; call(G.river3_1760, undefined, t134039, uint32_t(1)); }); Value A3_61546 = (truthy(wetHere_61545) ? ({ const Value t134040[] = {K_61542, i_61543, T4_61544, Value(16.0)}; call(G.across_1766, undefined, t134040, uint32_t(4)); }) : null);
if (truthy(({ const Value t134041 = wetHere_61545; !truthy(t134041) ? t134041 : Value(!truthy(A3_61546)); }))) {
return undefined;
}
Value P14_61547 = ({ const Value t134042[] = {K_61542, (truthy(A3_61546) ? get(A3_61546, NM(828), SITE(91350)) : T4_61544), made(SHAPE(1236), {Value((truthy(A3_61546) ? 0.0 : 1.0))})}; call(G.kit2_1771, undefined, t134042, uint32_t(3)); }); Value q2_61548 = ({ Value t134045 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t134045, double(i32((num(({ const Value t134043 = T4_61544; ({ const Value t134044[] = {Value(1.0)}; invoke(t134043, NM(126), SITE(91351), t134044, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_61549 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t134046 = P14_61547; ({ const Value t134047[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_61548}; invoke(t134046, NM(82), SITE(91352), t134047, uint32_t(5)); }); });
for (Walk t134048(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t134048.next();) { Value a2_61550 = t134048.now();
{
(void)({ const Value t134049 = P14_61547; ({ const Value t134050[] = {a2_61550, Value((-1.0)), Value(14.0), Value(26.0), q2_61548}; invoke(t134049, NM(82), SITE(91353), t134050, uint32_t(5)); }); });
(void)({ const Value t134051 = P14_61547; ({ const Value t134052[] = {listed({listed({Value((num(a2_61550) - 0.6)), Value(25.0)}), listed({add(a2_61550, Value(2.0)), Value(30.0)}), listed({add(a2_61550, Value(12.0)), Value(30.0)}), listed({add(a2_61550, Value(14.6)), Value(25.0)})}), ({ const Value t134053 = P14_61547; ({ const Value t134054[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134053, NM(249), SITE(91354), t134054, uint32_t(1)); }); })}; invoke(t134051, NM(245), SITE(91355), t134052, uint32_t(2)); }); });
}
}
(void)({ const Value t134055 = P14_61547; ({ const Value t134056[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t134057 = P14_61547; ({ const Value t134058[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134057, NM(249), SITE(91356), t134058, uint32_t(1)); }); })}; invoke(t134055, NM(245), SITE(91357), t134056, uint32_t(2)); }); });
(void)({ const Value t134059 = P14_61547; ({ const Value t134060[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t134061 = P14_61547; ({ const Value t134062[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t134061, NM(249), SITE(91358), t134062, uint32_t(1)); }); })}; invoke(t134059, NM(245), SITE(91359), t134060, uint32_t(2)); }); });
(void)({ const Value t134063 = P14_61547; ({ const Value t134064[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_61543, NM(106), SITE(91360))}; invoke(t134063, NM(254), SITE(91361), t134064, uint32_t(9)); }); });
{ double e_61551 = 0.0;
for (; (e_61551 < 20.0); (void)(e_61551 = (e_61551 + 1.0))) {
if (((less(get(get(K_61542, NM(171), SITE(91362)), NM(263), SITE(91363)), Value(0.1), 1) && less(get(K_61542, NM(332), SITE(91364)), Value(0.3), 0)) && less(get(P14_61547, NM(235), SITE(91365)), Value(1.0), 1))) {
(void)({ const Value t134066 = P14_61547; ({ const Value t134067[] = {listed({listed({Value(((-42.4) + (e_61551 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_61551 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_61551 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_61551 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t134066, NM(245), SITE(91366), t134067, uint32_t(3)); }); });
}
} }
(void)({ const Value t134068 = P14_61547; ({ const Value t134069[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_61549}; invoke(t134068, NM(82), SITE(91367), t134069, uint32_t(5)); }); });
(void)({ const Value t134070 = P14_61547; ({ const Value t134071[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_61543, NM(106), SITE(91368)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134070, NM(254), SITE(91369), t134071, uint32_t(10)); }); });
for (Walk t134072(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t134072.next();) { Value a2_61552 = t134072.now();
{
(void)({ const Value t134073 = P14_61547; ({ const Value t134074[] = {listed({listed({listed({a2_61552, Value(30.0)}), listed({a2_61552, Value(36.0)})})}), get(P14_61547, NM(239), SITE(91370)), Value(0.9)}; invoke(t134073, NM(246), SITE(91371), t134074, uint32_t(3)); }); });
(void)({ const Value t134075 = P14_61547; ({ const Value t134076[] = {listed({listed({a2_61552, Value(36.0)}), listed({add(a2_61552, Value(3.0)), Value(35.6)}), listed({add(a2_61552, Value(3.0)), Value(33.8)}), listed({a2_61552, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t134075, NM(245), SITE(91372), t134076, uint32_t(3)); }); });
}
}
(void)({ const Value t134077 = P14_61547; ({ const Value t134078[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t134077, NM(252), SITE(91373), t134078, uint32_t(3)); }); });
if (truthy(A3_61546)) {
(void)({ const Value t134079[] = {K_61542, P14_61547, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_403, undefined, t134079, uint32_t(6)); });
}
return undefined;
}
// at3 60114
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K_61936 = c[0]; Value X_61937 = c[1]; Value z_61938 = c[2]; Value t135184 = c[3]; if (t135184.undef()) t135184 = Value(0.0); Value seed2_61939 = t135184; 
return f126(K_61936, made(SHAPE(33), {({ const Value t135185 = K_61936; ({ const Value t135186[] = {X_61937, z_61938}; invoke(t135185, NM(296), SITE(92067), t135186, uint32_t(2)); }); }), add(({ const Value t135187 = K_61936; ({ const Value t135188[] = {({ const Value t135189 = get(K_61936, NM(78), SITE(92068)); ({ const Value t135190[] = {X_61937, z_61938}; invoke(t135189, NM(53), SITE(92069), t135190, uint32_t(2)); }); }), z_61938}; invoke(t135187, NM(297), SITE(92070), t135188, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t135191 = get(K_61936, NM(181), SITE(92071)); (num(t135191) / num(add(z_61938, get(K_61936, NM(285), SITE(92072))))); })), ({ const Value t135192[] = {K_61936, z_61938}; call(G.matAt2_1783, undefined, t135192, uint32_t(2)); }), ({ const Value t135193 = K_61936; ({ const Value t135194[] = {({ const Value t135195 = K_61936; ({ const Value t135196[] = {get(K_61936, NM(48), SITE(92073)), get(get(K_61936, NM(171), SITE(92074)), NM(274), SITE(92075)), ({ const Value t135197 = K_61936; ({ const Value t135198[] = {z_61938}; invoke(t135197, NM(292), SITE(92076), t135198, uint32_t(1)); }); })}; invoke(t135195, NM(234), SITE(92077), t135196, uint32_t(3)); }); }), Value(0.55)}; invoke(t135193, NM(233), SITE(92078), t135194, uint32_t(2)); }); }), Value(function(w9870, "r", 1, {seed2_61939}, 2))}), undefined);
}
// vineyards 60515
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value X_62184 = c[0]; Value z_62185 = c[1]; Value base10_62186 = c[2]; Value k_62187 = c[3]; Value sd_62188 = c[4]; Value w_62189 = c[5]; 
Value V3_62190 = get(G.LEVEL3_1813, NM(2971), SITE(92456)); Value B12_62191 = ({ const Value t135823[] = {w_62189, X_62184}; call(G.far2_475, undefined, t135823, uint32_t(2)); }); Value R3_62192 = ({ const Value t135824[] = {sd_62188, add(Value(1430.0), k_62187), Value((num(X_62184) / ((num(z_62185) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t135824, uint32_t(3)); }); Value q2_62193 = ({ const Value t135825[] = {sd_62188, add(Value(1440.0), k_62187), Value((num(X_62184) / ((num(z_62185) * 0.16) + 60.0)))}; call(G.noise_225, undefined, t135825, uint32_t(3)); });
if (less(z_62185, Value(62.0), 0)) {
return Value(({ double t135827 = ({ Value t135826 = add(V3_62190, Value(2.0)); Jmax(num(t135826), (num(base10_62186) - 3.0)); }); (t135827 + (0.4 * num(q2_62193))); }));
}
if (less(z_62185, Value(80.0), 0)) {
return Value(({ double t135829 = ({ Value t135828 = add(V3_62190, Value(1.6)); Jmax(num(t135828), (num(base10_62186) - 5.0)); }); (t135829 + (0.4 * num(q2_62193))); }));
}
if (less(z_62185, B12_62191, 0)) {
return Value((num(V3_62190) - 3.0));
}
double d_62194 = (num(z_62185) - Jmax(80.0, num(B12_62191)));
return ({ Value t135831 = ({ Value t135830 = add(V3_62190, Value(4.0)); add(t135830, Value(((1.0 - std::exp(((-d_62194) / 900.0))) * (205.0 + (60.0 * num(R3_62192)))))); }); add(t135831, Value(((1.4 + (num(z_62185) * 0.008)) * num(q2_62193)))); });
}
// function 60577
Value w9940(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_62251 = c.fn->held_()[0];  Value K_62252 = c[0]; Value n3_62253 = c[1]; Value z_62254 = c[2]; Value i0_62255 = c[3]; Value N8_62256 = c[4]; Value x02_62257 = c[5]; Value dx_62258 = c[6]; Value SP_62259 = c[7]; Value Y_62260 = c[8]; 
(void)({ const Value t135922[] = {K_62252, n3_62253, z_62254, i0_62255, N8_62256, x02_62257, dx_62258, SP_62259, Y_62260}; call(first3_62251, undefined, t135922, uint32_t(9)); });
Value sd_62261 = get(get(K_62252, NM(119), SITE(92539)), NM(106), SITE(92540)); const Value t135923 = K_62252; needObject(t135923); Value c2_62262 = get(t135923, NM(128), SITE(92541)); Value css12_62263 = get(t135923, NM(233), SITE(92542)); double m3_62264 = ({ Value t135924 = get(K_62252, NM(181), SITE(92543)); (num(t135924) / num(add(z_62254, get(K_62252, NM(285), SITE(92544))))); });
if (truthy(({ const Value t135926 = ({ const Value t135925[] = {K_62252, TX(1595)}; call(G.has3_1819, undefined, t135925, uint32_t(2)); }); !truthy(t135926) ? t135926 : Value((equal(z_62254, Value(900.0)) || equal(z_62254, Value(1800.0)))); }))) {
(void)f157(K_62252, n3_62253, z_62254, i0_62255, N8_62256, x02_62257, dx_62258, SP_62259, Y_62260, made(SHAPE(1280), {Value(function(w9941, "share", 2, {K_62252, sd_62261, n3_62253}, 2)), Value((equal(z_62254, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_62254, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t135928 = ({ const Value t135927[] = {K_62252, TX(1608)}; call(G.has3_1819, undefined, t135927, uint32_t(2)); }); !truthy(t135928) ? t135928 : Value(equal(z_62254, Value(1800.0))); }))) {
(void)f157(K_62252, n3_62253, z_62254, i0_62255, N8_62256, x02_62257, dx_62258, SP_62259, Y_62260, made(SHAPE(1280), {Value(function(w9943, "share", 1, {sd_62261, K_62252}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t135931 = ({ const Value t135930 = ({ const Value t135929[] = {K_62252, TX(1608)}; call(G.has3_1819, undefined, t135929, uint32_t(2)); }); !truthy(t135930) ? t135930 : Value(less(get(K_62252, NM(332), SITE(92545)), Value(0.5), 0)); }); !truthy(t135931) ? t135931 : Value((((equal(z_62254, Value(260.0)) || equal(z_62254, Value(480.0))) || equal(z_62254, Value(900.0))) || equal(z_62254, Value(1800.0)))); }))) {
{
double G16_62271 = (num(z_62254) * 0.2); double a2_62272 = (std::floor(((num(i0_62255) * num(dx_62258)) / G16_62271)) - 1.0); double b_62273 = (std::ceil(((num(add(i0_62255, N8_62256)) * num(dx_62258)) / G16_62271)) + 1.0); Value y02_62274 = ({ Value t135932 = get(get(K_62252, NM(82), SITE(92546)), NM(8), SITE(92547)); add(t135932, get(get(K_62252, NM(82), SITE(92548)), NM(182), SITE(92549))); });
(void)({ const Value t135933 = c2_62262; invoke(t135933, NM(159), SITE(92550), nullptr, uint32_t(0)); });
double any2_62275 = 0.0;
{ Box* g_62276 = box(Value(a2_62272));
for (bool t135934 = false;; t135934 = true) { if (t135934) { g_62276 = box(g_62276->v); (g_62276->v = Value((num(g_62276->v) + 1.0)));
 } if (!less(g_62276->v, Value(b_62273), 2)) break;
{
double X_62278 = (num(({ Value t135935 = g_62276->v; add(t135935, f9945(1.0, sd_62261, g_62276, n3_62253)); })) * G16_62271);
if ((less(f9945(0.0, sd_62261, g_62276, n3_62253), Value(0.5), 1) || less(({ const Value t135936 = get(K_62252, NM(119), SITE(92551)); ({ const Value t135937[] = {Value(X_62278), Value(function(w9946, "", 1, {}, 2))}; invoke(t135936, NM(302), SITE(92552), t135937, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_62279 = ({ const Value t135938 = K_62252; ({ const Value t135939[] = {Value(X_62278), z_62254}; invoke(t135938, NM(296), SITE(92553), t135939, uint32_t(2)); }); }); Value y_62280 = ({ Value t135944 = ({ const Value t135940 = K_62252; ({ const Value t135941[] = {({ const Value t135942 = get(K_62252, NM(78), SITE(92554)); ({ const Value t135943[] = {Value(X_62278), z_62254}; invoke(t135942, NM(53), SITE(92555), t135943, uint32_t(2)); }); }), z_62254}; invoke(t135940, NM(297), SITE(92556), t135941, uint32_t(2)); }); }); add(t135944, Value(((num(z_62254) * (0.02 + (0.045 * num(f9945(2.0, sd_62261, g_62276, n3_62253))))) * m3_62264))); }); double w_62281 = ((num(z_62254) * (0.03 + (0.05 * num(f9945(3.0, sd_62261, g_62276, n3_62253))))) * m3_62264); double h4_62282 = (w_62281 * (0.1 + (0.1 * num(f9945(4.0, sd_62261, g_62276, n3_62253)))));
if ((less(y_62280, y02_62274, 1) || (h4_62282 < 0.8))) {
continue;
}
(void)(any2_62275 = 1.0);
{ double e_62285 = 0.0;
for (; (e_62285 <= 9.0); (e_62285 = (e_62285 + 1.0))) {
{
double t_62286 = ({ double t135946 = (e_62285 / 9.0); (t135946 * G.TAU7_390); }); double k_62287 = (0.8 + (0.35 * num(({ const Value t135947[] = {sd_62261, g_62276->v, Value(Jmod(e_62285, 9.0))}; call(G.hash_224, undefined, t135947, uint32_t(3)); }))));
(void)({ const Value t135948 = c2_62262; const Value t135949 = element(t135948, (truthy(e_62285) ? TX(102) : TX(103))); ({ const Value t135950[] = {add(add(x_62279, Value(((std::cos(t_62286) * w_62281) * k_62287))), Value((h4_62282 * std::sin(t_62286)))), add(y_62280, Value(((std::sin(t_62286) * h4_62282) * k_62287)))}; call(t135949, t135948, t135950, uint32_t(2)); }); });
}
} }
(void)({ const Value t135951 = c2_62262; invoke(t135951, NM(164), SITE(92557), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_62275)) {
{
(void)({ const Value t135957 = ({ const Value t135952[] = {({ const Value t135953 = K_62252; ({ const Value t135954[] = {z_62254, ({ const Value t135955 = get(K_62252, NM(171), SITE(92558)); ({ const Value t135956[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t135955, NM(267), SITE(92559), t135956, uint32_t(1)); }); })}; invoke(t135953, NM(284), SITE(92560), t135954, uint32_t(2)); }); }), Value(0.85)}; call(css12_62263, undefined, t135952, uint32_t(2)); }); set(c2_62262, NM(25), t135957, SITE(92561)); t135957; });
(void)({ const Value t135958 = c2_62262; invoke(t135958, NM(161), SITE(92562), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t135960 = ({ const Value t135959[] = {K_62252, TX(7248)}; call(G.has3_1819, undefined, t135959, uint32_t(2)); }); !truthy(t135960) ? t135960 : Value((((equal(z_62254, Value(260.0)) || equal(z_62254, Value(480.0))) || equal(z_62254, Value(900.0))) || equal(z_62254, Value(1800.0)))); }))) {
{
Value l_62288 = Value(array()); double gap3_62289 = (num(element(made(SHAPE(1585), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_62254)) * m3_62264); double rows3_62290 = (equal(z_62254, Value(260.0)) ? 5.0 : 7.0);
{ double q2_62291 = 0.0;
for (; (q2_62291 < rows3_62290); (q2_62291 = (q2_62291 + 1.0))) {
{
double G16_62292 = 14.0;
bool on13_62293 = false;
{ double i_62294 = 0.0;
for (; less(Value(i_62294), N8_62256, 0); (i_62294 = (i_62294 + 1.0))) {
{
double X_62295 = (num(add(i0_62255, Value(i_62294))) * num(dx_62258)); double g_62296 = std::floor((num(add(i0_62255, Value(i_62294))) / G16_62292)); bool yes_62297 = (less(({ const Value t135963[] = {sd_62261, Value((1680.0 + q2_62291)), Value(g_62296), n3_62253}; call(G.hash_224, undefined, t135963, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t135964 = get(K_62252, NM(119), SITE(92563)); ({ const Value t135965[] = {Value(X_62295), Value(function(w9947, "", 1, {}, 2))}; invoke(t135964, NM(302), SITE(92564), t135965, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_62297) {
{
(void)(on13_62293 = false);
continue;
}
}
Value x_62298 = add(x02_62257, Value((i_62294 * num(SP_62259)))); Value y_62299 = ({ Value t135970 = ({ Value t135968 = element(Y_62260, i_62294); add(t135968, Value((gap3_62289 * ({ double t135967 = (q2_62291 + 0.6); (t135967 + (0.3 * num(({ const Value t135966[] = {sd_62261, Value(1685.0), Value(g_62296), Value(q2_62291)}; call(G.hash_224, undefined, t135966, uint32_t(4)); })))); })))); }); add(t135970, Value((1.6 * num(({ const Value t135969[] = {sd_62261, Value((1690.0 + q2_62291)), Value((X_62295 / (num(z_62254) * 0.1)))}; call(G.noise_225, undefined, t135969, uint32_t(3)); }))))); });
(void)({ const Value t135971 = l_62288; ({ const Value t135972[] = {listed({x_62298, y_62299, Value(on13_62293)})}; invoke(t135971, NM(2), SITE(92565), t135972, uint32_t(1)); }); });
(void)(on13_62293 = true);
}
} }
}
} }
(void)({ const Value t135973 = c2_62262; invoke(t135973, NM(159), SITE(92566), nullptr, uint32_t(0)); });
for (Walk t135974(l_62288); t135974.next();) { const Value t135975 = listOf(t135974.now()); Value x_62301 = element(t135975, 0.0); Value y_62302 = element(t135975, 1.0); Value on13_62303 = element(t135975, 2.0);
(void)({ const Value t135976 = c2_62262; const Value t135977 = element(t135976, (truthy(on13_62303) ? TX(102) : TX(103))); ({ const Value t135978[] = {x_62301, y_62302}; call(t135977, t135976, t135978, uint32_t(2)); }); });
}
(void)({ const Value t135986 = ({ const Value t135979[] = {({ const Value t135980 = K_62252; ({ const Value t135981[] = {z_62254, ({ const Value t135982 = K_62252; ({ const Value t135983[] = {({ const Value t135984 = get(K_62252, NM(171), SITE(92567)); ({ const Value t135985[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t135984, NM(267), SITE(92568), t135985, uint32_t(1)); }); }), Value(0.5)}; invoke(t135982, NM(281), SITE(92569), t135983, uint32_t(2)); }); })}; invoke(t135980, NM(284), SITE(92570), t135981, uint32_t(2)); }); }), Value(0.62)}; call(css12_62263, undefined, t135979, uint32_t(2)); }); set(c2_62262, NM(158), t135986, SITE(92571)); t135986; });
(void)({ const double t135987 = Jmax(0.7, (1.1 * m3_62264)); set(c2_62262, NM(162), Value(t135987), SITE(92572)); t135987; });
(void)({ const Value t135988 = c2_62262; invoke(t135988, NM(163), SITE(92573), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t135990 = ({ const Value t135989[] = {K_62252, TX(7248)}; call(G.has3_1819, undefined, t135989, uint32_t(2)); }); !truthy(t135990) ? t135990 : Value((equal(z_62254, Value(260.0)) || equal(z_62254, Value(150.0)))); }))) {
for (Walk t135991(({ const Value t135993 = (equal(z_62254, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t135993, NM(51), SITE(92574), nullptr, uint32_t(0)); })); t135991.next();) { const Value t135992 = listOf(t135991.now()); Value e_62304 = element(t135992, 0.0); Value zz_62305 = element(t135992, 1.0);
(void)f160(K_62252, made(SHAPE(1279), {zz_62305, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_62305) / 46.0)) | i32(0.0)))), Value(function(w9948, "has", 1, {}, 2)), G.strip_1823}));
}
}
if (truthy(({ const Value t135995 = ({ const Value t135994[] = {K_62252, TX(7248)}; call(G.has3_1819, undefined, t135994, uint32_t(2)); }); !truthy(t135995) ? t135995 : Value((equal(z_62254, Value(95.0)) || equal(z_62254, Value(68.0)))); }))) {
for (Walk t135996((equal(z_62254, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t135996.next();) { Value zz_62307 = t135996.now();
(void)f160(K_62252, made(SHAPE(1279), {zz_62307, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_62254, Value(68.0)) ? 1.0 : 0.0))), Value(function(w9949, "has", 1, {}, 2)), G.strip_1823}));
}
}
if (truthy(({ const Value t135998 = ({ const Value t135997[] = {K_62252, TX(2378)}; call(G.has3_1819, undefined, t135997, uint32_t(2)); }); !truthy(t135998) ? t135998 : Value(((equal(z_62254, Value(480.0)) || equal(z_62254, Value(900.0))) || equal(z_62254, Value(1800.0)))); }))) {
{
Value d_62310 = Value(array()); Value D9_62311 = Value(array());
{ double i_62317 = 0.0;
for (; less(Value(i_62317), N8_62256, 0); (i_62317 = (i_62317 + 1.0))) {
{
double X_62318 = (num(add(i0_62255, Value(i_62317))) * num(dx_62258)); Value w_62319 = f9950(X_62318, K_62252); double v_62320 = (truthy(w_62319) ? Jmax(0.0, (num(add(({ Value t136002 = ({ const Value t136000[] = {sd_62261, add(Value(1700.0), n3_62253), Value((X_62318 / (num(z_62254) * 0.34)))}; call(G.noise_225, undefined, t136000, uint32_t(3)); }); add(t136002, Value((0.5 * num(({ const Value t136001[] = {sd_62261, add(Value(1705.0), n3_62253), Value((X_62318 / (num(z_62254) * 0.1)))}; call(G.noise_225, undefined, t136001, uint32_t(3)); }))))); }), w_62319)) - 0.42)) : 0.0);
(void)({ const Value t136003 = d_62310; ({ const Value t136004[] = {Value(v_62320)}; invoke(t136003, NM(2), SITE(92575), t136004, uint32_t(1)); }); });
(void)({ const Value t136005 = D9_62311; ({ const Value t136006[] = {Value(((((Jmin(1.0, (v_62320 * 1.7)) * (0.72 + (0.5 * num(({ const Value t136007[] = {sd_62261, add(Value(1707.0), n3_62253), Value((X_62318 / (num(z_62254) * 0.07)))}; call(G.noise_225, undefined, t136007, uint32_t(3)); }))))) * num(z_62254)) * 0.07) * m3_62264))}; invoke(t136005, NM(2), SITE(92576), t136006, uint32_t(1)); }); });
}
} }
Value base10_62312 = ({ const Value t136008 = K_62252; ({ const Value t136009[] = {({ const Value t136010 = get(K_62252, NM(171), SITE(92577)); ({ const Value t136011[] = {(truthy(({ const Value t136016[] = {K_62252, TX(7249)}; call(G.has3_1819, undefined, t136016, uint32_t(2)); })) ? ({ const Value t136012 = K_62252; ({ const Value t136013[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_62252, NM(280), SITE(92578))) * 0.7))}; invoke(t136012, NM(234), SITE(92579), t136013, uint32_t(3)); }); }) : ({ const Value t136014 = K_62252; ({ const Value t136015[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_62252, NM(280), SITE(92580))) * 0.35))}; invoke(t136014, NM(234), SITE(92581), t136015, uint32_t(3)); }); }))}; invoke(t136010, NM(267), SITE(92582), t136011, uint32_t(1)); }); }), Value(0.45)}; invoke(t136008, NM(281), SITE(92583), t136009, uint32_t(2)); }); }); double R3_62313 = (equal(z_62254, Value(480.0)) ? 5.0 : (equal(z_62254, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_62323 = box(Value(0.0));
for (bool t136017 = false;; t136017 = true) { if (t136017) { e_62323 = box(e_62323->v); (e_62323->v = Value((num(e_62323->v) + 1.0)));
 } if (!less(e_62323->v, Value(R3_62313), 0)) break;
{
double a2_62324 = (-1.0);

(void)({ const Value t136018 = c2_62262; invoke(t136018, NM(159), SITE(92584), nullptr, uint32_t(0)); });
{ double i_62329 = 0.0;
for (; less(Value(i_62329), N8_62256, 2); (i_62329 = (i_62329 + 1.0))) {
{
if ((f9953(i_62329, N8_62256, d_62310, e_62323) && (a2_62324 < 0.0))) {
(void)(a2_62324 = i_62329);
}
if ((f9953(i_62329, N8_62256, d_62310, e_62323) || (a2_62324 < 0.0))) {
continue;
}
if ((({ double t136020 = i_62329; (t136020 - a2_62324); }) > 2.0)) {
{
(void)({ const Value t136021 = c2_62262; ({ const Value t136022[] = {add(x02_62257, Value((a2_62324 * num(SP_62259)))), f9954(a2_62324, Y_62260, D9_62311, e_62323, R3_62313)}; invoke(t136021, NM(166), SITE(92585), t136022, uint32_t(2)); }); });
{ double q2_62330 = (a2_62324 + 1.0);
for (; ({ double t136024 = q2_62330; (t136024 < i_62329); }); (q2_62330 = (q2_62330 + 1.0))) {
(void)({ const Value t136025 = c2_62262; ({ const Value t136026[] = {add(x02_62257, Value(((q2_62330 - 0.5) * num(SP_62259)))), Value(({ double t136029 = (num(({ Value t136027 = f9954(q2_62330, Y_62260, D9_62311, e_62323, R3_62313); add(t136027, f9954((q2_62330 - 1.0), Y_62260, D9_62311, e_62323, R3_62313)); })) / 2.0); (t136029 - (1.6 * ({ double t136028 = q2_62330; f9952(t136028, num(e_62323->v), d_62310, sd_62261, i0_62255, m3_62264); }))); })), add(x02_62257, Value((q2_62330 * num(SP_62259)))), Value(({ Value t136031 = f9954(q2_62330, Y_62260, D9_62311, e_62323, R3_62313); (num(t136031) - (0.2 * ({ double t136030 = q2_62330; f9952(t136030, num(e_62323->v), d_62310, sd_62261, i0_62255, m3_62264); }))); }))}; invoke(t136025, NM(212), SITE(92586), t136026, uint32_t(4)); }); });
} }
{ double q2_62331 = (i_62329 - 1.0);
for (; ({ double t136033 = q2_62331; (t136033 >= a2_62324); }); (q2_62331 = (q2_62331 - 1.0))) {
(void)({ const Value t136034 = c2_62262; ({ const Value t136035[] = {add(x02_62257, Value((q2_62331 * num(SP_62259)))), ({ Value t136038 = ({ Value t136036 = f9954(q2_62331, Y_62260, D9_62311, e_62323, R3_62313); add(t136036, Value((num(element(D9_62311, q2_62331)) / R3_62313))); }); add(t136038, Value(((0.5 + (2.4 * num(({ const Value t136037[] = {sd_62261, Value(1708.0), add(i0_62255, Value(q2_62331)), e_62323->v}; call(G.hash_224, undefined, t136037, uint32_t(4)); })))) * m3_62264))); })}; invoke(t136034, NM(165), SITE(92587), t136035, uint32_t(2)); }); });
} }
(void)({ const Value t136039 = c2_62262; invoke(t136039, NM(164), SITE(92588), nullptr, uint32_t(0)); });
}
}
(void)(a2_62324 = (-1.0));
}
} }
(void)({ const Value t136046 = ({ const Value t136040[] = {({ const Value t136041 = K_62252; ({ const Value t136042[] = {z_62254, ({ const Value t136043 = K_62252; ({ const Value t136044[] = {base10_62312, (truthy(double(i32(num(e_62323->v)) & i32(1.0))) ? G.BLACK2_393 : G.WHITE2_391), Value((truthy(double(i32(num(e_62323->v)) & i32(1.0))) ? 0.1 : ({ double t136045 = (0.035 * (R3_62313 - num(e_62323->v))); (t136045 * num(get(get(K_62252, NM(171), SITE(92589)), NM(263), SITE(92590)))); })))}; invoke(t136043, NM(234), SITE(92591), t136044, uint32_t(3)); }); })}; invoke(t136041, NM(284), SITE(92592), t136042, uint32_t(2)); }); })}; call(css12_62263, undefined, t136040, uint32_t(1)); }); set(c2_62262, NM(25), t136046, SITE(92593)); t136046; });
(void)({ const Value t136047[] = {Value(function(w9955, "", 0, {c2_62262}, 2))}; call(G.plain_438, undefined, t136047, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t136049 = ({ const Value t136048[] = {K_62252, TX(7249)}; call(G.has3_1819, undefined, t136048, uint32_t(2)); }); !truthy(t136049) ? t136049 : Value(equal(z_62254, Value(53.0))); }))) {
(void)f160(K_62252, made(SHAPE(1235), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w9956, "has", 1, {}, 2)), G.shore_1822}));
}
return undefined;
}
// middle 60766
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value world_62373 = c[0]; Value t_62374 = c[1]; 
if (truthy(get(t_62374, NM(94), SITE(92672)))) {
return null;
}
Value look7_62375 = ({ const Value t136165[] = {world_62373, Value((num(({ Value t136166 = get(t_62374, NM(77), SITE(92673)); add(t136166, get(t_62374, NM(75), SITE(92674))); })) / 2.0))}; call(G.lookOf4_1828, undefined, t136165, uint32_t(2)); }); bool chalet2_62376 = equal(look7_62375, TX(1879)); double G16_62377 = (chalet2_62376 ? 15.5 : 60.0); double g_62378 = Jround(((num(({ Value t136167 = get(t_62374, NM(77), SITE(92675)); add(t136167, get(t_62374, NM(75), SITE(92676))); })) / 2.0) / G16_62377)); double A3_62379 = (g_62378 * G16_62377); Value l_62380 = ({ const Value t136168 = world_62373; ({ const Value t136169[] = {Value((A3_62379 - 3000.0)), Value((A3_62379 + 3000.0))}; invoke(t136168, NM(74), SITE(92677), t136169, uint32_t(2)); }); });
if (chalet2_62376) {
{
const Value t136170 = listOf(f29(world_62373, t_62374)); Value a2_62383 = element(t136170, 0.0); Value b_62384 = element(t136170, 1.0);
return (truthy(({ const bool t136172 = (less(Value(A3_62379), a2_62383, 1) && less(Value(A3_62379), b_62384, 0)); !t136172 ? Value(t136172) : ({ const Value t136171[] = {l_62380, Value((A3_62379 + 7.0)), Value(22.0)}; call(G.clear_311, undefined, t136171, uint32_t(3)); }); })) ? made(SHAPE(1586), {TX(7250), Value(1.0), Value(A3_62379), Value(94.0), Value(std::fabs(g_62378))}) : null);
}
}
if (truthy(({ const Value t136178 = ({ const Value t136176 = ({ const Value t136175 = get(get(({ const Value t136173 = world_62373; ({ const Value t136174[] = {Value(A3_62379)}; invoke(t136173, NM(87), SITE(92678), t136174, uint32_t(1)); }); }), NM(90), SITE(92679)), NM(1507), SITE(92680)); truthy(t136175) ? t136175 : Value(less(Value(A3_62379), add(get(t_62374, NM(77), SITE(92681)), Value(90.0)), 2)); }); truthy(t136176) ? t136176 : Value(((A3_62379 + G16_62377) >= (num(get(t_62374, NM(75), SITE(92682))) - 110.0))); }); truthy(t136178) ? t136178 : Value(!truthy(({ const Value t136177[] = {l_62380, Value((A3_62379 + (G16_62377 / 2.0))), Value(46.0)}; call(G.clear_311, undefined, t136177, uint32_t(3)); }))); }))) {
return null;
}
Value what_62381 = ({ const Value t136179 = element(made(SHAPE(1587), {TX(7251), TX(1874)}), look7_62375); truthy(t136179) ? t136179 : TX(7250); }); bool lift6_62382 = equal(what_62381, TX(1874));
return made(SHAPE(1588), {what_62381, Value((A3_62379 + (lift6_62382 ? 22.0 : 8.0))), Value((lift6_62382 ? 74.0 : 92.0)), Value(double(i32(g_62378) & i32(1023.0))), Value(g_62378)});
}
// board3 61155
Value w10007(const Call& c) { (void)c;     Value P14_62476 = c[0]; Value t_62477 = c[1]; Value a2_62478 = c[2]; Value b_62479 = c[3]; Value size2_62480 = c[4]; Value q2_62481 = c[5]; Value post2_62482 = c[6]; 
double w_62483 = (((num(lengthOf(t_62477, SITE(92794))) * num(size2_62480)) * 0.62) + 0.5);
if (!equal(post2_62482, ({ 0.0; undefined; }))) {
(void)({ const Value t136287 = P14_62476; ({ const Value t136288[] = {listed({listed({listed({Value((num(a2_62478) - (w_62483 * 0.4))), post2_62482}), listed({Value((num(a2_62478) - (w_62483 * 0.4))), b_62479})}), listed({listed({add(a2_62478, Value((w_62483 * 0.4))), post2_62482}), listed({add(a2_62478, Value((w_62483 * 0.4))), b_62479})})}), get(P14_62476, NM(239), SITE(92795)), Value(Jmax(1.0, (0.07 * num(get(P14_62476, NM(235), SITE(92796))))))}; invoke(t136287, NM(246), SITE(92797), t136288, uint32_t(3)); }); });
}
(void)({ const Value t136289 = P14_62476; ({ const Value t136290[] = {Value((num(a2_62478) - (w_62483 / 2.0))), b_62479, Value(w_62483), Value((num(size2_62480) * 1.3)), q2_62481}; invoke(t136289, NM(82), SITE(92798), t136290, uint32_t(5)); }); });
(void)({ const Value t136291 = P14_62476; ({ const Value t136292[] = {t_62477, a2_62478, add(b_62479, Value((num(size2_62480) * 0.32))), size2_62480, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t136291, NM(37), SITE(92799), t136292, uint32_t(5)); }); });
return undefined;
}
// cottonwood 62250
Value w10125(const Call& c) { (void)c;     Value q2_63019 = c[0]; Value h4_63020 = c[1]; Value S37_63021 = c[2]; 
return get(S37_63021, NM(15), SITE(93413));
}
// longhorns 63317
Value w10193(const Call& c) { (void)c;     Value K_63460 = c[0]; Value q2_63461 = c[1]; Value T4_63462 = c[2]; 
(void)({ const Value t138984 = K_63460; ({ const Value t138985[] = {q2_63461, TX(1155), made(SHAPE(1229), {Value(double(i32((3.0 + (num(({ const Value t138986 = T4_63462; ({ const Value t138987[] = {Value(1.0)}; invoke(t138986, NM(126), SITE(94428), t138987, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7449), TX(7450)}), listed({TX(7451), TX(7452)}), listed({TX(7453), TX(7454)}), listed({TX(7455), TX(7456)})})})}; invoke(t138984, NM(1444), SITE(94429), t138985, uint32_t(3)); }); });
return undefined;
}
// badlands 63860
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value X_63798 = c[0]; Value z_63799 = c[1]; Value base10_63800 = c[2]; Value k_63801 = c[3]; Value sd_63802 = c[4]; 
double off3_63803 = Jmax(0.0, (num(z_63799) - 36.0)); double R3_63804 = (0.5 + (0.5 * num(({ const Value t139821[] = {sd_63802, add(Value(1430.0), k_63801), Value((num(X_63798) / ((num(z_63799) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t139821, uint32_t(3)); }))));
if (less(z_63799, Value(60.0), 0)) {
return base10_63800;
}
if (less(z_63799, Value(5000.0), 1)) {
return ({ const Value t139823 = ({ const Value t139822[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1946, undefined, t139822, uint32_t(3)); }); ({ const Value t139824[] = {X_63798, z_63799, base10_63800, k_63801, sd_63802}; call(t139823, undefined, t139824, uint32_t(5)); }); });
}
Value on13_63805 = ({ const Value t139825[] = {({ const Value t139826[] = {sd_63802, Value((1435.0 + (less(z_63799, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_63798) / (900.0 + (num(z_63799) * 0.4))))}; call(G.noise_225, undefined, t139826, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_223, undefined, t139825, uint32_t(3)); }); double w_63806 = (less(z_63799, Value(120.0), 0) ? 26.0 : ((num(z_63799) * 0.16) + 22.0)); double h4_63807 = (less(z_63799, Value(120.0), 0) ? 3.0 : (less(z_63799, Value(200.0), 0) ? 8.0 : (less(z_63799, Value(300.0), 0) ? 19.0 : (less(z_63799, Value(600.0), 0) ? 36.0 : (less(z_63799, Value(1200.0), 0) ? 62.0 : (less(z_63799, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t139829 = add(base10_63800, Value((off3_63803 * 0.004))); add(t139829, Value((({ double t139828 = ((h4_63807 * 0.1) + (h4_63807 * num(({ const Value t139827[] = {sd_63802, Value((1770.0 + (num(k_63801) * 3.0))), X_63798, Value(w_63806)}; call(G.cone3_1945, undefined, t139827, uint32_t(4)); })))); (t139828 * (0.12 + (0.88 * num(on13_63805)))); }) * (0.6 + (0.5 * R3_63804))))); });
}
// kit3 65686
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value K_64178 = c[0]; Value T4_64179 = c[1]; Value o_64180 = c[2]; 
return ({ const Value t140326 = global(NM(50), SITE(95235)); ({ const Value t140327[] = {f126(({ const Value t140328[] = {K_64178}; call(G.wintry_2038, undefined, t140328, uint32_t(1)); }), T4_64179, o_64180), made(SHAPE(421), {K_64178})}; invoke(t140326, NM(427), SITE(95236), t140327, uint32_t(2)); }); });
}
// busker 67635
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_65448 = c[0]; Value q2_65449 = c[1]; Value T4_65450 = c[2]; 
if (less(get(get(K_65448, NM(120), SITE(97313)), NM(103), SITE(97314)), Value(0.3), 1)) {
return undefined;
}
Value P14_65451 = f126(K_65448, T4_65450, undefined);
(void)({ const Value t143689[] = {K_65448, q2_65449, Value(0.0), made(SHAPE(1599), {Value(1.0), TX(625), Value(2.0), TX(7399)})}; call(G.one4_2065, undefined, t143689, uint32_t(4)); });
(void)({ const Value t143690 = P14_65451; ({ const Value t143691[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t143690, NM(248), SITE(97315), t143691, uint32_t(5)); }); });
(void)({ const Value t143692 = P14_65451; ({ const Value t143693[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t143692, NM(246), SITE(97316), t143693, uint32_t(3)); }); });
(void)({ const Value t143694 = P14_65451; ({ const Value t143695[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143694, NM(82), SITE(97317), t143695, uint32_t(5)); }); });
(void)({ const Value t143696 = P14_65451; ({ const Value t143697[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t143696, NM(245), SITE(97318), t143697, uint32_t(2)); }); });
{ double e_65452 = 0.0;
for (; (e_65452 < 3.0); (e_65452 = (e_65452 + 1.0))) {
(void)({ const Value t143699[] = {K_65448, q2_65449, Value((3.0 + (e_65452 * 1.0))), made(SHAPE(187), {Value((-1.0)), ((e_65452 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((1.0 + e_65452))}; call(G.one4_2065, undefined, t143699, uint32_t(5)); });
} }
return undefined;
}
// schoolkids 67754
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value K_65522 = c[0]; Value q2_65523 = c[1]; Value T4_65524 = c[2]; 
if (less(get(get(K_65522, NM(120), SITE(97439)), NM(103), SITE(97440)), Value(0.4), 1)) {
return undefined;
}
Value P14_65525 = f126(K_65522, T4_65524, undefined);
(void)({ const Value t143903 = P14_65525; ({ const Value t143904[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_65525, NM(239), SITE(97441)), Value(1.1)}; invoke(t143903, NM(246), SITE(97442), t143904, uint32_t(3)); }); });
(void)({ const Value t143905 = P14_65525; ({ const Value t143906[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t143905, NM(245), SITE(97443), t143906, uint32_t(2)); }); });
for (Walk t143907(listed({Value((-0.15)), Value(0.14)})); t143907.next();) { Value a2_65526 = t143907.now();
{
(void)({ const Value t143908 = P14_65525; ({ const Value t143909[] = {a2_65526, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t143908, NM(231), SITE(97444), t143909, uint32_t(5)); }); });
(void)({ const Value t143910 = P14_65525; ({ const Value t143911[] = {listed({listed({listed({a2_65526, Value(2.1)}), listed({a2_65526, Value(1.96)}), listed({Value((num(a2_65526) - 0.07)), Value(1.8)})}), listed({listed({a2_65526, Value(1.96)}), listed({add(a2_65526, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t143910, NM(246), SITE(97445), t143911, uint32_t(3)); }); });
}
}
{ double e_65527 = 0.0;
for (; (e_65527 < 5.0); (e_65527 = (e_65527 + 1.0))) {
(void)({ const Value t143913 = K_65522; ({ const Value t143914[] = {({ Value t143915 = add(get(q2_65523, NM(77), SITE(97446)), Value(1.2)); add(t143915, Value((e_65527 * 0.8))); }), get(q2_65523, NM(108), SITE(97447)), ({ const Value t143916[] = {K_65522, ({ Value t143917 = get(q2_65523, NM(110), SITE(97448)); add(t143917, Value(e_65527)); }), made(SHAPE(1678), {Value((truthy(Jmod(e_65527, 2.0)) ? 1.0 : (-1.0))), TX(72), ({ Value t143918 = listed({TX(7814), TX(961), TX(989)}); element(t143918, Jmod(e_65527, 3.0)); })})}; call(G.kids_401, undefined, t143916, uint32_t(3)); })}; invoke(t143913, NM(125), SITE(97449), t143914, uint32_t(3)); }); });
} }
(void)({ const Value t143919[] = {K_65522, q2_65523, Value((-1.4)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.one4_2065, undefined, t143919, uint32_t(4)); });
return undefined;
}
// shades 67795
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_65541 = c[0]; Value q2_65542 = c[1]; Value T4_65543 = c[2]; 
if (!truthy(({ const Value t143955[] = {K_65541, q2_65542}; call(G.byWater_2060, undefined, t143955, uint32_t(2)); }))) {
return undefined;
}
Value P14_65544 = f126(K_65541, T4_65543, undefined);
if ((less(get(get(K_65541, NM(120), SITE(97470)), NM(103), SITE(97471)), Value(0.3), 1) || !truthy(({ const Value t143956[] = {K_65541}; call(G.day7_2064, undefined, t143956, uint32_t(1)); })))) {
return undefined;
}
{ double e_65545 = 0.0;
for (; (e_65545 < 3.0); (e_65545 = (e_65545 + 1.0))) {
{
(void)({ const Value t143958[] = {P14_65544, Value(((-5.0) + (e_65545 * 4.6))), Value(2.3), Value(1.4), ({ Value t143960 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t143960, Jmod(double(i32(num(({ double t143959 = e_65545; add(Value(t143959), get(q2_65542, NM(110), SITE(97472))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2072, undefined, t143958, uint32_t(5)); });
(void)({ const Value t143961[] = {K_65541, q2_65542, Value(((-5.6) + (e_65545 * 4.6))), made(SHAPE(1303), {TX(866), Value(1.0), TX(7815)}), Value(e_65545)}; call(G.one4_2065, undefined, t143961, uint32_t(5)); });
(void)({ const Value t143962 = P14_65544; ({ const Value t143963[] = {Value(((-4.2) + (e_65545 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t143962, NM(82), SITE(97473), t143963, uint32_t(5)); }); });
}
} }
(void)({ const Value t143964 = K_65541; ({ const Value t143965[] = {add(get(q2_65542, NM(77), SITE(97474)), Value(7.0)), get(q2_65542, NM(108), SITE(97475)), ({ const Value t143966[] = {K_65541, get(q2_65542, NM(110), SITE(97476)), made(SHAPE(1284), {Value((-1.0)), TX(625)})}; call(G.kids_401, undefined, t143966, uint32_t(3)); })}; invoke(t143964, NM(125), SITE(97477), t143965, uint32_t(3)); }); });
return undefined;
}
// rimlodge 68932
Value w10717(const Call& c) { Globals& G = *now_; (void)c;     Value K_66275 = c[0]; Value i_66276 = c[1]; Value T4_66277 = c[2]; 
Value P14_66278 = ({ const Value t145900[] = {K_66275, ({ const Value t145901[] = {K_66275, i_66276, T4_66277}; call(G.atRoad_2083, undefined, t145901, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145900, uint32_t(2)); }); Value log_66279 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_66280 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_66281 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f10718((-24.0), 19.0, 2.0, P14_66278, st4_66280, log_66279, i_66276, rf_66281);
(void)f10718(6.0, 19.0, 2.0, P14_66278, st4_66280, log_66279, i_66276, rf_66281);
(void)f10718((-6.0), 13.0, 3.0, P14_66278, st4_66280, log_66279, i_66276, rf_66281);
(void)({ const Value t145902 = P14_66278; ({ const Value t145903[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_66279}; invoke(t145902, NM(245), SITE(98650), t145903, uint32_t(2)); }); });
(void)({ const Value t145904 = P14_66278; ({ const Value t145905[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t145906 = P14_66278; ({ const Value t145907[] = {rf_66281}; invoke(t145906, NM(249), SITE(98651), t145907, uint32_t(1)); }); })}; invoke(t145904, NM(245), SITE(98652), t145905, uint32_t(2)); }); });
(void)({ const Value t145908 = P14_66278; ({ const Value t145909[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_66280}; invoke(t145908, NM(82), SITE(98653), t145909, uint32_t(5)); }); });
(void)({ const Value t145910 = P14_66278; ({ const Value t145911[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_66280}; invoke(t145910, NM(82), SITE(98654), t145911, uint32_t(5)); }); });
(void)({ const Value t145912 = P14_66278; ({ const Value t145913[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t145914 = P14_66278; ({ const Value t145915[] = {rf_66281}; invoke(t145914, NM(249), SITE(98655), t145915, uint32_t(1)); }); })}; invoke(t145912, NM(245), SITE(98656), t145913, uint32_t(2)); }); });
for (Walk t145916(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t145916.next();) { Value a2_66290 = t145916.now();
(void)({ const Value t145917 = P14_66278; ({ const Value t145918[] = {Value((num(a2_66290) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_66279, Value(false)}; invoke(t145917, NM(82), SITE(98657), t145918, uint32_t(6)); }); });
}
(void)({ const Value t145919 = P14_66278; ({ const Value t145920[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t145919, NM(82), SITE(98658), t145920, uint32_t(5)); }); });
(void)({ const Value t145921 = P14_66278; ({ const Value t145922[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_392, Value(0.3)}; invoke(t145921, NM(259), SITE(98659), t145922, uint32_t(5)); }); });
(void)({ const Value t145923 = P14_66278; ({ const Value t145924[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t145923, NM(260), SITE(98660), t145924, uint32_t(7)); }); });
if (less(({ const Value t145925[] = {K_66275}; call(G.doyOf_400, undefined, t145925, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_66291 = 0.0;
for (; (e_66291 < 30.0); (e_66291 = (e_66291 + 1.0))) {
(void)({ const Value t145927 = P14_66278; ({ const Value t145928[] = {Value(((-24.0) + (e_66291 * 1.7))), Value(8.2), Value(1.8), ({ Value t145929 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t145929, Jmod(e_66291, 3.0)); }), Value(0.9)}; invoke(t145927, NM(257), SITE(98661), t145928, uint32_t(5)); }); });
} }
}
(void)({ const Value t145930 = P14_66278; ({ const Value t145931[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(109), Value(1.0)}; invoke(t145930, NM(261), SITE(98662), t145931, uint32_t(5)); }); });
(void)({ const Value t145932[] = {K_66275, i_66276, Value((num(get(i_66276, NM(108), SITE(98663))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(3.4), made(SHAPE(187), {Value((-1.0)), TX(623)})}), listed({Value(10.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2084, undefined, t145932, uint32_t(4)); });
(void)({ const Value t145933[] = {K_66275, i_66276, Value((num(get(i_66276, NM(108), SITE(98664))) - 0.6)), listed({listed({Value((-17.0)), TX(1853), TX(359), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2056), TX(7402)})})}; call(G.cars3_2085, undefined, t145933, uint32_t(4)); });
return undefined;
}
// all2 69975
Value w10820(const Call& c) { (void)c;     Value P14_66690 = c[0]; 
return Value(less(get(P14_66690, NM(235), SITE(98933)), Value(4.2), 1));
}
// table6 70254
Value w10837(const Call& c) { (void)c;     Value K_66777 = c[0]; Value P14_66778 = c[1]; Value T4_66779 = c[2]; Value x_66780 = c[3]; Value w_66781 = c[4]; Value wood4_66782 = c[5]; 
(void)({ const Value t146662 = P14_66778; ({ const Value t146663[] = {Value((num(x_66780) - (num(w_66781) / 2.0))), Value(0.62), w_66781, Value(0.1), wood4_66782}; invoke(t146662, NM(82), SITE(98992), t146663, uint32_t(5)); }); });
(void)({ const Value t146664 = P14_66778; ({ const Value t146665[] = {listed({listed({listed({Value(((num(x_66780) - (num(w_66781) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_66780) - (num(w_66781) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_66780, Value((num(w_66781) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_66780, Value((num(w_66781) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_66782, Value(Jmax(1.2, (0.08 * num(get(P14_66778, NM(235), SITE(98993))))))}; invoke(t146664, NM(246), SITE(98994), t146665, uint32_t(3)); }); });
return undefined;
}
// brassband 70634
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_67122 = c[0]; Value q2_67123 = c[1]; Value T4_67124 = c[2]; 
{ double j_67127 = 0.0;
for (; (j_67127 < 5.0); (j_67127 = (j_67127 + 1.0))) {
(void)({ const Value t147500 = K_67122; ({ const Value t147501[] = {({ Value t147502 = get(q2_67123, NM(77), SITE(99510)); add(t147502, Value((j_67127 * 1.3))); }), get(q2_67123, NM(108), SITE(99511)), ({ Obj* t147503 = object(8); copyInto(t147503, ({ const Value t147504 = K_67122; ({ const Value t147505[] = {({ Value t147506 = get(q2_67123, NM(110), SITE(99512)); add(t147506, Value(j_67127)); })}; invoke(t147504, NM(353), SITE(99513), t147505, uint32_t(1)); }); })); t147503->put(NM(130), TX(7972)); t147503->put(NM(131), TX(7834)); t147503->put(NM(143), Value(1.0)); t147503->put(NM(144), TX(7972)); t147503->put(NM(57), TX(315)); t147503->put(NM(111), Value(({ double t147507 = (num(get(K_67122, NM(123), SITE(99514))) * 3.0); (t147507 + j_67127); }))); t147503->put(NM(114), Value(1.0)); Value{t147503}; })}; invoke(t147500, NM(125), SITE(99515), t147501, uint32_t(3)); }); });
} }
Value P14_67125 = ({ const Value t147508[] = {K_67122, add(get(q2_67123, NM(77), SITE(99516)), Value(6.6)), get(q2_67123, NM(108), SITE(99517)), get(T4_67124, NM(239), SITE(99518))}; call(G.spot_2152, undefined, t147508, uint32_t(4)); }); Value g_67126 = ({ const Value t147509 = K_67122; ({ const Value t147510[] = {({ const Value t147511 = K_67122; ({ const Value t147512[] = {({ const Value t147513 = get(K_67122, NM(171), SITE(99519)); ({ const Value t147514[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t147513, NM(267), SITE(99520), t147514, uint32_t(1)); }); }), get(get(K_67122, NM(171), SITE(99521)), NM(78), SITE(99522)), Value(0.1)}; invoke(t147511, NM(234), SITE(99523), t147512, uint32_t(3)); }); })}; invoke(t147509, NM(233), SITE(99524), t147510, uint32_t(1)); }); });
{ double j_67128 = 0.0;
for (; (j_67128 < 4.0); (j_67128 = (j_67128 + 1.0))) {
{
Value Q2_67129 = ({ const Value t147516[] = {K_67122, ({ Value t147517 = get(q2_67123, NM(77), SITE(99525)); add(t147517, Value((j_67128 * 1.3))); }), get(q2_67123, NM(108), SITE(99526)), get(T4_67124, NM(239), SITE(99527))}; call(G.spot_2152, undefined, t147516, uint32_t(4)); });
(void)({ const Value t147518 = Q2_67129; ({ const Value t147519[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_67126, Value(Jmax(1.6, (0.06 * num(get(Q2_67129, NM(235), SITE(99528))))))}; invoke(t147518, NM(246), SITE(99529), t147519, uint32_t(3)); }); });
(void)({ const Value t147520 = Q2_67129; ({ const Value t147521[] = {Value(0.62), Value(1.43), Value(0.12), g_67126, Value(true)}; invoke(t147520, NM(231), SITE(99530), t147521, uint32_t(5)); }); });
}
} }
(void)({ const Value t147522 = P14_67125; ({ const Value t147523[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t147524 = T4_67124; ({ const Value t147525[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t147524, NM(161), SITE(99531), t147525, uint32_t(1)); }); }), Value(true)}; invoke(t147522, NM(231), SITE(99532), t147523, uint32_t(5)); }); });
(void)({ const Value t147526 = K_67122; ({ const Value t147527[] = {add(get(q2_67123, NM(77), SITE(99533)), Value(6.1)), add(get(q2_67123, NM(108), SITE(99534)), Value(0.1)), ({ Obj* t147528 = object(4); copyInto(t147528, ({ const Value t147529 = K_67122; ({ const Value t147530[] = {add(get(q2_67123, NM(110), SITE(99535)), Value(9.0))}; invoke(t147529, NM(353), SITE(99536), t147530, uint32_t(1)); }); })); t147528->put(NM(130), TX(7972)); t147528->put(NM(131), TX(7834)); t147528->put(NM(111), Value((num(get(K_67122, NM(123), SITE(99537))) * 3.0))); Value{t147528}; })}; invoke(t147526, NM(125), SITE(99538), t147527, uint32_t(3)); }); });
return undefined;
}
// function 71317
Value w10995(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67556 = c.fn->held_()[0]; const Value i_67557 = c.fn->held_()[1]; const Value T4_67558 = c.fn->held_()[2];   
double u_67568 = (num(get(K_67556, NM(123), SITE(100503))) * 0.12); double bx2_67569 = ((24.0 * num(({ const Value t148912[] = {get(i_67557, NM(106), SITE(100504)), Value(5.0), Value(u_67568)}; call(G.noise_225, undefined, t148912, uint32_t(3)); }))) * 1.5); double bz_67570 = (4.0 * num(({ const Value t148913[] = {get(i_67557, NM(106), SITE(100505)), Value(6.0), Value(u_67568)}; call(G.noise_225, undefined, t148913, uint32_t(3)); })));
{ double j_67571 = 0.0;
for (; (j_67571 < 13.0); (j_67571 = (j_67571 + 1.0))) {
{
bool keep4_67572 = (j_67571 < 2.0); double X_67573 = (keep4_67572 ? (truthy(j_67571) ? 30.0 : (-30.0)) : ({ double t148920 = ({ double t148917 = (bx2_67569 * (0.35 + (0.06 * j_67571))); (t148917 + ({ double t148916 = ((j_67571 - 7.0) * 4.0); (t148916 * (1.0 - (0.2 * std::fabs(num(({ const Value t148915[] = {Value(j_67571), Value(7.0), Value(u_67568)}; call(G.noise_225, undefined, t148915, uint32_t(3)); })))))); })); }); (t148920 + (3.0 * num(({ const Value t148918[] = {({ Value t148919 = get(i_67557, NM(106), SITE(100506)); add(t148919, Value(j_67571)); }), Value(8.0), Value((u_67568 * 2.4))}; call(G.noise_225, undefined, t148918, uint32_t(3)); })))); })); Value z_67574 = ({ Value t148921 = add(add(get(i_67557, NM(108), SITE(100507)), Value(3.0)), Value(bz_67570)); add(t148921, Value(((Jmod(j_67571, 5.0) - 2.0) * 2.0))); }); double d_67575 = ((X_67573 < bx2_67569) ? 1.0 : (-1.0));
if ((keep4_67572 || (std::fabs(X_67573) < 33.0))) {
(void)({ const Value t148922 = K_67556; ({ const Value t148923[] = {add(get(i_67557, NM(77), SITE(100508)), Value(X_67573)), z_67574, ({ Obj* t148924 = object(5); copyInto(t148924, ({ const Value t148925 = K_67556; ({ const Value t148926[] = {Value(Jmod(num(({ Value t148927 = get(i_67557, NM(106), SITE(100509)); add(t148927, Value(j_67571)); })), 53.0))}; invoke(t148925, NM(353), SITE(100510), t148926, uint32_t(1)); }); })); t148924->put(NM(130), (truthy(double(i32(j_67571) & i32(1.0))) ? TX(7994) : TX(7995))); t148924->put(NM(135), Value(0.86)); t148924->put(NM(114), Value(d_67575)); t148924->put(NM(111), (keep4_67572 ? ({ 0.0; undefined; }) : Value(({ double t148928 = (num(get(K_67556, NM(123), SITE(100511))) * 7.0); (t148928 + j_67571); })))); Value{t148924}; })}; invoke(t148922, NM(125), SITE(100512), t148923, uint32_t(3)); }); });
}
}
} }
{
Value P14_67576 = ({ const Value t148929[] = {K_67556, add(get(i_67557, NM(77), SITE(100513)), Value(bx2_67569)), add(add(get(i_67557, NM(108), SITE(100514)), Value(3.0)), Value(bz_67570)), get(T4_67558, NM(48), SITE(100515))}; call(G.spot_2152, undefined, t148929, uint32_t(4)); });
(void)({ const Value t148930 = P14_67576; ({ const Value t148931[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t148932[] = {get(i_67557, NM(106), SITE(100516)), Value(9.0), Value((u_67568 * 5.0))}; call(G.noise_225, undefined, t148932, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t148933 = T4_67558; ({ const Value t148934[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t148933, NM(240), SITE(100517), t148934, uint32_t(1)); }); }), Value(true)}; invoke(t148930, NM(231), SITE(100518), t148931, uint32_t(5)); }); });
}
{ double j_67577 = 0.0;
for (; (j_67577 < 9.0); (j_67577 = (j_67577 + 1.0))) {
(void)({ const Value t148936 = K_67556; ({ const Value t148937[] = {Value(({ double t148941 = ({ double t148938 = (num(get(i_67557, NM(77), SITE(100519))) - 26.0); (t148938 + (j_67577 * 6.2)); }); (t148941 + (num(({ const Value t148939 = T4_67558; ({ const Value t148940[] = {Value((j_67577 + 20.0))}; invoke(t148939, NM(126), SITE(100520), t148940, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67557, NM(108), SITE(100521))) - 7.0)), ({ Obj* t148942 = object(2); copyInto(t148942, ({ const Value t148943 = K_67556; ({ const Value t148944[] = {Value(Jmod(num(({ Value t148945 = get(i_67557, NM(106), SITE(100522)); add(t148945, Value(j_67577)); })), 61.0))}; invoke(t148943, NM(353), SITE(100523), t148944, uint32_t(1)); }); })); t148942->put(NM(113), (truthy(Jmod(j_67577, 3.0)) ? TX(61) : TX(866))); Value{t148942}; })}; invoke(t148936, NM(125), SITE(100524), t148937, uint32_t(3)); }); });
} }
return undefined;
}
// function 72457
Value w11096(const Call& c) { (void)c;   const Value P14_68009 = c.fn->held_()[0]; const Value K_68011 = c.fn->held_()[1]; const Value S37_68008 = c.fn->held_()[2]; const Value mat5_68010 = c.fn->held_()[3];   
(void)({ const Value t150253 = P14_68009; ({ const Value t150254[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t150255 = K_68011; ({ const Value t150256[] = {({ const Value t150257 = K_68011; ({ const Value t150258[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t150259 = (num(get(K_68011, NM(123), SITE(101353))) * 5.0); add(Value(t150259), get(S37_68008, NM(110), SITE(101354))); }))))))}; invoke(t150257, NM(234), SITE(101355), t150258, uint32_t(3)); }); }), Value(0.9)}; invoke(t150255, NM(233), SITE(101356), t150256, uint32_t(2)); }); }), Value(false)}; invoke(t150253, NM(82), SITE(101357), t150254, uint32_t(6)); }); });
{ double e_68012 = 0.0;
for (; (e_68012 < 6.0); (e_68012 = (e_68012 + 1.0))) {
(void)({ const Value t150261 = P14_68009; ({ const Value t150262[] = {listed({listed({Value(((-0.75) + (e_68012 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_68012 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68012 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68012 * 0.26))), Value(0.84)})}), ({ const Value t150263[] = {(truthy(double(i32(num(get(S37_68008, NM(110), SITE(101358)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_68010, undefined, t150263, uint32_t(1)); }), get(S37_68008, NM(30), SITE(101359))}; invoke(t150261, NM(245), SITE(101360), t150262, uint32_t(3)); }); });
} }
return undefined;
}
// fish 72516
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68040 = c[0]; 
const Value t150338 = S37_68040; needObject(t150338); Value P14_68041 = get(t150338, NM(630), SITE(101396)); Value mat5_68042 = get(t150338, NM(240), SITE(101397)); Value K_68043 = get(t150338, NM(986), SITE(101398));
(void)({ const Value t150339[] = {S37_68040, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6257, undefined, t150339, uint32_t(5)); });
(void)({ const Value t150340[] = {S37_68040, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2206, undefined, t150340, uint32_t(4)); });
(void)({ const Value t150341 = S37_68040; ({ const Value t150342[] = {Value(function(w11105, "", 0, {P14_68041, mat5_68042, S37_68040}, 2))}; invoke(t150341, NM(1032), SITE(101399), t150342, uint32_t(1)); }); });
(void)({ const Value t150343[] = {S37_68040, Value(0.3)}; call(G.seller_2215, undefined, t150343, uint32_t(2)); });
(void)({ const Value t150344[] = {S37_68040, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2216, undefined, t150344, uint32_t(2)); });
(void)({ const Value t150345 = S37_68040; ({ const Value t150346[] = {Value(0.0), Value(1.95)}; invoke(t150345, NM(1545), SITE(101400), t150346, uint32_t(2)); }); });
(void)get(K_68043, NM(120), SITE(101401));
return undefined;
}
// cranes 74408
Value w11237(const Call& c) { Globals& G = *now_; (void)c;     Value K_68895 = c[0]; Value i_68896 = c[1]; Value T4_68897 = c[2]; 
const Value t152687 = T4_68897; needObject(t152687); Value r_68898 = get(t152687, NM(126), SITE(102827)); double m3_68899 = Jmax(num(get(T4_68897, NM(235), SITE(102828))), 0.3); Value P14_68900 = ({ const Value t152688[] = {K_68895, get(T4_68897, NM(83), SITE(102829)), add(get(T4_68897, NM(8), SITE(102830)), Value(2.0)), Value(m3_68899), get(T4_68897, NM(48), SITE(102831))}; call(G.pen5_2238, undefined, t152688, uint32_t(5)); }); Value q2_68901 = ({ const Value t152689 = T4_68897; ({ const Value t152690[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t152689, NM(240), SITE(102832), t152690, uint32_t(1)); }); });
(void)({ const double t152691 = 0.9; set(get(K_68895, NM(128), SITE(102833)), NM(162), Value(t152691), SITE(102834)); t152691; });
{ double j_68902 = 0.0;
for (; (j_68902 < 4.0); (j_68902 = (j_68902 + 1.0))) {
{
double a2_68903 = ((j_68902 - 1.5) * 62.0); double h4_68904 = (34.0 + (46.0 * num(({ const Value t152693[] = {Value(j_68902)}; call(r_68898, undefined, t152693, uint32_t(1)); })))); double turn5_68905 = ((std::sin(({ double t152694 = (num(get(K_68895, NM(123), SITE(102835))) * 0.05); (t152694 + (j_68902 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t152695 = P14_68900; ({ const Value t152696[] = {Value((a2_68903 - 12.0)), Value(0.0), Value(24.0), Value(h4_68904), q2_68901}; invoke(t152695, NM(82), SITE(102836), t152696, uint32_t(5)); }); });
if ((m3_68899 > 0.4)) {
(void)({ const Value t152697 = P14_68900; ({ const Value t152698[] = {({ const Value t152699 = global(NM(154), SITE(102837)); ({ const Value t152700[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11238, "", 2, {Value(a2_68903), Value(h4_68904)}, 2))}; invoke(t152699, NM(100), SITE(102838), t152700, uint32_t(2)); }); }), ({ const Value t152701 = K_68895; ({ const Value t152702[] = {G.BLACK11_2230, Value(0.22)}; invoke(t152701, NM(233), SITE(102839), t152702, uint32_t(2)); }); }), Value(0.7)}; invoke(t152697, NM(246), SITE(102840), t152698, uint32_t(3)); }); });
}
(void)({ const Value t152703 = P14_68900; ({ const Value t152704[] = {listed({listed({listed({Value((a2_68903 + 15.0)), Value(0.0)}), listed({Value((a2_68903 + 15.0)), Value((h4_68904 + 24.0))})}), listed({listed({Value(((a2_68903 + 15.0) - (12.0 * turn5_68905))), Value((h4_68904 + 18.0))}), listed({Value(((a2_68903 + 15.0) + (40.0 * turn5_68905))), Value((h4_68904 + 18.0))})}), listed({listed({Value((a2_68903 + 15.0)), Value((h4_68904 + 24.0))}), listed({Value(((a2_68903 + 15.0) + (34.0 * turn5_68905))), Value((h4_68904 + 18.0))})}), listed({listed({Value((a2_68903 + 15.0)), Value((h4_68904 + 24.0))}), listed({Value(((a2_68903 + 15.0) - (10.0 * turn5_68905))), Value((h4_68904 + 18.0))})}), listed({listed({Value(((a2_68903 + 15.0) + (26.0 * turn5_68905))), Value((h4_68904 + 18.0))}), listed({Value(((a2_68903 + 15.0) + (26.0 * turn5_68905))), Value((h4_68904 + 4.0))})})}), ({ const Value t152705 = T4_68897; ({ const Value t152706[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t152705, NM(240), SITE(102841), t152706, uint32_t(1)); }); }), Value(1.1)}; invoke(t152703, NM(246), SITE(102842), t152704, uint32_t(3)); }); });
if (less(get(get(K_68895, NM(171), SITE(102843)), NM(203), SITE(102844)), Value(0.01), 1)) {
(void)({ const Value t152707 = T4_68897; ({ const Value t152708[] = {Value((((a2_68903 + 15.0) * m3_68899) / num(get(T4_68897, NM(235), SITE(102845))))), Value((((h4_68904 + 24.0) * m3_68899) / num(get(T4_68897, NM(235), SITE(102846)))))}; invoke(t152707, NM(1095), SITE(102847), t152708, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 76607
Value w11375(const Call& c) { (void)c;   const Value K_69926 = c.fn->held_()[0]; const Value i_69927 = c.fn->held_()[1];  Value X_69945 = c[0]; 
return ({ const Value t155720 = get(K_69926, NM(78), SITE(104778)); ({ const Value t155721[] = {X_69945, get(i_69927, NM(108), SITE(104779))}; invoke(t155720, NM(53), SITE(104780), t155721, uint32_t(2)); }); });
}
// species 79687
Value w11600(const Call& c) { (void)c;     Value r_71320 = c[0]; 
return (less(r_71320, Value(0.34), 0) ? listed({TX(2037), Value(3.0), Value(6.0)}) : (less(r_71320, Value(0.48), 0) ? listed({TX(73), Value(5.0), Value(9.0)}) : (less(r_71320, Value(0.62), 0) ? listed({TX(7983), Value(5.0), Value(9.0)}) : (less(r_71320, Value(0.7), 0) ? listed({TX(8095), Value(7.0), Value(12.0)}) : (less(r_71320, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.8), Value(1.8)}))))));
}
// fish 80030
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71376 = c[0]; 
const Value t159484 = S37_71376; needObject(t159484); Value P14_71377 = get(t159484, NM(630), SITE(107001)); Value mat5_71378 = get(t159484, NM(240), SITE(107002)); Value K_71379 = get(t159484, NM(986), SITE(107003));
if (less(({ const Value t159485 = S37_71376; ({ const Value t159486[] = {Value(1.0)}; invoke(t159485, NM(126), SITE(107004), t159486, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159487[] = {S37_71376, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6257, undefined, t159487, uint32_t(5)); });
}
(void)({ const Value t159488 = S37_71376; ({ const Value t159489[] = {Value(function(w11624, "", 0, {P14_71377, mat5_71378, S37_71376, K_71379}, 2))}; invoke(t159488, NM(1032), SITE(107005), t159489, uint32_t(1)); }); });
(void)({ const Value t159490[] = {S37_71376, Value(0.1)}; call(G.seller2_2415, undefined, t159490, uint32_t(2)); });
(void)({ const Value t159491[] = {S37_71376, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2416, undefined, t159491, uint32_t(2)); });
(void)({ const Value t159492 = S37_71376; ({ const Value t159493[] = {Value(0.0), Value(1.85)}; invoke(t159492, NM(1545), SITE(107006), t159493, uint32_t(2)); }); });
return undefined;
}
// function 80161
Value w11643(const Call& c) { (void)c;   const Value S37_71433 = c.fn->held_()[0]; const double d_71436 = num(c.fn->held_()[1]);   
(void)f2672(S37_71433, (d_71436 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_71433, NM(110), SITE(107141)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t159721 = S37_71433; ({ const Value t159722[] = {Value((d_71436 * 2.9)), made(SHAPE(1757), {Value((-0.2)), Value((-d_71436)), TX(59)})}; invoke(t159721, NM(125), SITE(107142), t159722, uint32_t(2)); }); });
return undefined;
}
// function 82249
Value w11801(const Call& c) { (void)c;     Value x_72194 = c[0]; 
return listed({listed({listed({x_72194, Value(2.3)}), listed({Value((num(x_72194) - 1.2)), Value(1.7)}), listed({Value((num(x_72194) - 1.0)), Value(0.6)})}), listed({listed({add(x_72194, Value(0.4)), Value(2.3)}), listed({add(x_72194, Value(1.0)), Value(1.5)}), listed({add(x_72194, Value(1.4)), Value(0.6)})})});
}
// skater 82903
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value K_72621 = c[0]; Value q2_72622 = c[1]; Value T4_72623 = c[2]; 
const Value t162962 = T4_72623; needObject(t162962); Value r_72624 = get(t162962, NM(126), SITE(108999)); Value m3_72625 = get(t162962, NM(235), SITE(109000)); const Value t162966 = listOf(({ const Value t162963[] = {({ Value t162965 = get(K_72621, NM(123), SITE(109001)); add(t162965, Value((num(({ const Value t162964[] = {Value(2.0)}; call(r_72624, undefined, t162964, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2509, undefined, t162963, uint32_t(3)); })); Value at14_72626 = element(t162966, 0.0); Value dir_72627 = element(t162966, 1.0); Value X_72628 = add(get(q2_72622, NM(77), SITE(109002)), at14_72626); const Value t162968 = listOf(({ const Value t162967[] = {K_72621, X_72628, get(q2_72622, NM(108), SITE(109003))}; call(G.foot4_2280, undefined, t162967, uint32_t(3)); })); Value x_72629 = element(t162968, 0.0); Value y_72630 = element(t162968, 1.0); Value P14_72631 = ({ const Value t162969[] = {K_72621, x_72629, y_72630, m3_72625, get(T4_72623, NM(239), SITE(109004)), dir_72627}; call(G.pen5_2238, undefined, t162969, uint32_t(6)); }); double s2_72632 = std::sin(num(({ double t162970 = (num(get(K_72621, NM(123), SITE(109005))) * 3.4); add(Value(t162970), get(q2_72622, NM(110), SITE(109006))); }))); double k_72633 = double(i32(double(u32(num(get(q2_72622, NM(110), SITE(109007)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_72634 = (Jmax(0.0, s2_72632) * 0.1);
if ((less(x_72629, Value((num(get(get(K_72621, NM(82), SITE(109008)), NM(7), SITE(109009))) - 40.0)), 0) || less(x_72629, add(get(K_72621, NM(300), SITE(109010)), Value(40.0)), 1))) {
return undefined;
}
Value F6_72635 = listed({listed({Value((0.12 + (0.3 * s2_72632))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_72632))), Value(up6_72634)})});
(void)({ const Value t162971[] = {K_72621, X_72628, get(q2_72622, NM(108), SITE(109011)), Value(k_72633), made(SHAPE(1809), {dir_72627, Value(0.0), Value(1.0), element(listed({TX(8277), TX(8278), TX(8279), TX(8056), TX(8280), TX(8281), TX(8278), TX(8282)}), k_72633), TX(8283), TX(6622), Value(4.0), (truthy(double(i32(k_72633) & i32(1.0))) ? TX(2097) : TX(8283)), Value(0.1), made(SHAPE(1397), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_72632))), Value(((-0.34) + (0.1 * std::fabs(s2_72632))))}), listed({Value((0.06 + (0.3 * s2_72632))), Value(((-0.36) + (0.1 * std::fabs(s2_72632))))}), F6_72635})})}; call(G.swim_2483, undefined, t162971, uint32_t(5)); });
for (Walk t162972(F6_72635); t162972.next();) { const Value t162973 = listOf(t162972.now()); Value a2_72636 = element(t162973, 0.0); Value b_72637 = element(t162973, 1.0);
{
(void)({ const Value t162974 = P14_72631; ({ const Value t162975[] = {Value((num(a2_72636) - 0.07)), add(Value(0.05), b_72637), Value(0.26), Value(0.05), ({ const Value t162976 = T4_72623; ({ const Value t162977[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t162976, NM(161), SITE(109012), t162977, uint32_t(1)); }); })}; invoke(t162974, NM(82), SITE(109013), t162975, uint32_t(5)); }); });
for (Walk t162978(listed({Value(0.0), Value(0.13)})); t162978.next();) { Value w_72638 = t162978.now();
(void)({ const Value t162979 = P14_72631; ({ const Value t162980[] = {add(a2_72636, w_72638), add(Value(0.05), b_72637), Value(0.045), ({ const Value t162981 = T4_72623; ({ const Value t162982[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t162981, NM(161), SITE(109014), t162982, uint32_t(1)); }); }), Value(false)}; invoke(t162979, NM(231), SITE(109015), t162980, uint32_t(5)); }); });
}
}
}
return undefined;
}
// pinkbird 82979
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value K_72699 = c[0]; Value q2_72700 = c[1]; Value T4_72701 = c[2]; 
Value P14_72702 = ({ const Value t163136[] = {K_72699, T4_72701}; call(G.small6_2477, undefined, t163136, uint32_t(2)); });
for (Walk t163137(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t163137.next();) { const Value t163138 = listOf(t163137.now()); Value a2_72703 = element(t163138, 0.0); Value d_72704 = element(t163138, 1.0);
{
(void)({ const Value t163139 = P14_72702; ({ const Value t163140[] = {listed({listed({listed({a2_72703, Value(0.0)}), listed({a2_72703, Value(0.55)})}), listed({listed({add(a2_72703, Value((0.08 * num(d_72704)))), Value(0.0)}), listed({add(a2_72703, Value((0.08 * num(d_72704)))), Value(0.55)})})}), get(T4_72701, NM(239), SITE(109140)), Value(0.9)}; invoke(t163139, NM(246), SITE(109141), t163140, uint32_t(3)); }); });
(void)({ const Value t163141 = P14_72702; ({ const Value t163142[] = {listed({listed({Value((num(a2_72703) - (0.36 * num(d_72704)))), Value(0.72)}), listed({Value((num(a2_72703) - (0.1 * num(d_72704)))), Value(0.45), add(a2_72703, Value((0.2 * num(d_72704)))), Value(0.58)}), listed({add(a2_72703, Value((0.32 * num(d_72704)))), Value(0.8), add(a2_72703, Value((0.16 * num(d_72704)))), Value(0.98)}), listed({add(a2_72703, Value((0.06 * num(d_72704)))), Value(1.14), add(a2_72703, Value((0.24 * num(d_72704)))), Value(1.16)}), listed({add(a2_72703, Value((0.4 * num(d_72704)))), Value(1.12), add(a2_72703, Value((0.36 * num(d_72704)))), Value(0.98)}), listed({add(a2_72703, Value((0.3 * num(d_72704)))), Value(1.28), add(a2_72703, Value((0.12 * num(d_72704)))), Value(1.24)}), listed({Value((num(a2_72703) - (0.04 * num(d_72704)))), Value(1.12), add(a2_72703, Value((0.1 * num(d_72704)))), Value(0.9)}), listed({a2_72703, Value(0.84), Value((num(a2_72703) - (0.36 * num(d_72704)))), Value(0.72)})}), ({ const Value t163143 = T4_72701; ({ const Value t163144[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t163143, NM(161), SITE(109142), t163144, uint32_t(1)); }); })}; invoke(t163141, NM(481), SITE(109143), t163142, uint32_t(2)); }); });
}
}
return undefined;
}
// turtlelog 83121
Value w11880(const Call& c) { Globals& G = *now_; (void)c;     Value K_72797 = c[0]; Value q2_72798 = c[1]; Value T4_72799 = c[2]; 
Value lev_72800 = ({ const Value t163466[] = {K_72797, get(q2_72798, NM(77), SITE(109357))}; call(G.lev__2516, undefined, t163466, uint32_t(2)); }); Value P14_72801 = ({ const Value t163467[] = {K_72797, get(T4_72799, NM(7), SITE(109358)), ({ const Value t163468 = K_72797; ({ const Value t163469[] = {lev_72800, get(q2_72798, NM(108), SITE(109359))}; invoke(t163468, NM(297), SITE(109360), t163469, uint32_t(2)); }); }), get(T4_72799, NM(235), SITE(109361)), get(T4_72799, NM(239), SITE(109362))}; call(G.pen5_2238, undefined, t163467, uint32_t(5)); });
(void)({ const Value t163470 = P14_72801; ({ const Value t163471[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t163472 = T4_72799; ({ const Value t163473[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t163472, NM(161), SITE(109363), t163473, uint32_t(1)); }); })}; invoke(t163470, NM(245), SITE(109364), t163471, uint32_t(2)); }); });
double n3_72802 = (3.0 + double(i32((num(({ const Value t163474 = T4_72799; ({ const Value t163475[] = {Value(1.0)}; invoke(t163474, NM(126), SITE(109365), t163475, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72803 = 0.0;
for (; (j_72803 < n3_72802); (j_72803 = (j_72803 + 1.0))) {
(void)({ const Value t163477 = K_72797; ({ const Value t163478[] = {TX(1020), Value(({ double t163479 = (num(get(q2_72798, NM(77), SITE(109366))) - 1.8); (t163479 + (j_72803 * 0.85)); })), get(q2_72798, NM(108), SITE(109367)), made(SHAPE(1815), {({ const Value t163480 = P14_72801; ({ const Value t163481[] = {Value((0.24 + (j_72803 * 0.05)))}; invoke(t163480, NM(241), SITE(109368), t163481, uint32_t(1)); }); }), Value(1.0), TX(8304), Value(1.3)})}; invoke(t163477, NM(944), SITE(109369), t163478, uint32_t(4)); }); });
} }
return undefined;
}
// fruitstand 83192
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value K_72868 = c[0]; Value q2_72869 = c[1]; Value T4_72870 = c[2]; 
Value P14_72871 = ({ const Value t163637[] = {K_72868, T4_72870}; call(G.small6_2477, undefined, t163637, uint32_t(2)); }); Value f3_72872 = get(T4_72870, NM(161), SITE(109487)); const Value t163638 = T4_72870; needObject(t163638); Value r_72873 = get(t163638, NM(126), SITE(109488));
(void)({ const Value t163639 = T4_72870; ({ const Value t163640[] = {get(T4_72870, NM(7), SITE(109489)), get(T4_72870, NM(8), SITE(109490)), Value(3.0)}; invoke(t163639, NM(315), SITE(109491), t163640, uint32_t(3)); }); });
(void)({ const Value t163641 = P14_72871; ({ const Value t163642[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t163643[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_72872, undefined, t163643, uint32_t(1)); }), Value(1.6)}; invoke(t163641, NM(246), SITE(109492), t163642, uint32_t(3)); }); });
(void)({ const Value t163644 = P14_72871; ({ const Value t163645[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t163646[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_72872, undefined, t163646, uint32_t(1)); })}; invoke(t163644, NM(245), SITE(109493), t163645, uint32_t(2)); }); });
{ double e_72874 = 0.0;
for (; (e_72874 < 6.0); (e_72874 = (e_72874 + 1.0))) {
if (truthy(double(i32(e_72874) & i32(1.0)))) {
(void)({ const Value t163648 = P14_72871; ({ const Value t163649[] = {listed({listed({Value(((-2.9) + (e_72874 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_72874 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_72874 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_72874 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t163650[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72872, undefined, t163650, uint32_t(1)); }), Value(false)}; invoke(t163648, NM(245), SITE(109494), t163649, uint32_t(3)); }); });
}
} }
(void)({ const Value t163651 = K_72868; ({ const Value t163652[] = {add(get(q2_72869, NM(77), SITE(109495)), Value(0.4)), add(get(q2_72869, NM(108), SITE(109496)), Value(0.6)), ({ Obj* t163653 = object(3); copyInto(t163653, ({ const Value t163654 = K_72868; ({ const Value t163655[] = {get(q2_72869, NM(110), SITE(109497))}; invoke(t163654, NM(353), SITE(109498), t163655, uint32_t(1)); }); })); t163653->put(NM(143), Value(2.0)); t163653->put(NM(144), TX(8311)); Value{t163653}; })}; invoke(t163651, NM(125), SITE(109499), t163652, uint32_t(3)); }); });
(void)({ const Value t163656 = P14_72871; ({ const Value t163657[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t163658[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_72872, undefined, t163658, uint32_t(1)); })}; invoke(t163656, NM(82), SITE(109500), t163657, uint32_t(5)); }); });
{ double e_72875 = 0.0;
for (; (e_72875 < 11.0); (e_72875 = (e_72875 + 1.0))) {
(void)({ const Value t163660 = P14_72871; ({ const Value t163661[] = {Value(((-2.05) + (e_72875 * 0.41))), Value((1.08 + (double(i32(e_72875) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t163662[] = {({ Value t163663 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t163663, Jmod(double(i32((e_72875 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_72872, undefined, t163662, uint32_t(1)); }), Value(false)}; invoke(t163660, NM(231), SITE(109501), t163661, uint32_t(5)); }); });
} }
(void)({ const Value t163664 = P14_72871; ({ const Value t163665[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t163666[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_72872, undefined, t163666, uint32_t(1)); })}; invoke(t163664, NM(82), SITE(109502), t163665, uint32_t(5)); }); });
(void)({ const Value t163667 = P14_72871; ({ const Value t163668[] = {({ Value t163670 = listed({TX(8312), TX(8313), TX(8314), TX(8315)}); element(t163670, double(i32((num(({ const Value t163669[] = {Value(1.0)}; call(r_72873, undefined, t163669, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t163671 = K_72868; ({ const Value t163672[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t163671, NM(233), SITE(109503), t163672, uint32_t(1)); }); })}; invoke(t163667, NM(37), SITE(109504), t163668, uint32_t(5)); }); });
(void)({ const Value t163673[] = {K_72868, made(SHAPE(434), {TX(1284), Value((num(get(q2_72869, NM(77), SITE(109505))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t163674 = G.COATS4_2481; element(t163674, double(i32(num(get(q2_72869, NM(110), SITE(109506)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72869, NM(108), SITE(109507))) - 0.4)), (less(get(q2_72869, NM(108), SITE(109510)), Value(52.0), 0) ? get(get(K_72868, NM(119), SITE(109508)), NM(40), SITE(109509)) : Value(function(w11892, "", 1, {K_72868, q2_72869}, 2)))}; call(G.park_2480, undefined, t163673, uint32_t(4)); });
return undefined;
}
// gatorpond 83327
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value K_72983 = c[0]; Value q2_72984 = c[1]; Value T4_72985 = c[2]; 
const Value t163997 = K_72983; needObject(t163997); Value c2_72986 = get(t163997, NM(128), SITE(109734)); Value css12_72987 = get(t163997, NM(233), SITE(109735)); Value L3_72988 = get(t163997, NM(171), SITE(109736));
(void)({ const Value t163998 = c2_72986; invoke(t163998, NM(159), SITE(109737), nullptr, uint32_t(0)); });
(void)({ const Value t163999 = c2_72986; ({ const Value t164000[] = {get(T4_72985, NM(7), SITE(109738)), get(T4_72985, NM(8), SITE(109739)), Value((11.0 * num(get(T4_72985, NM(235), SITE(109740))))), Value((1.3 * num(get(T4_72985, NM(235), SITE(109741))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t163999, NM(160), SITE(109742), t164000, uint32_t(7)); }); });
(void)({ const Value t164004 = ({ const Value t164001[] = {({ const Value t164002 = K_72983; ({ const Value t164003[] = {get(L3_72988, NM(274), SITE(109743)), get(L3_72988, NM(13), SITE(109744)), Value(0.3)}; invoke(t164002, NM(234), SITE(109745), t164003, uint32_t(3)); }); })}; call(css12_72987, undefined, t164001, uint32_t(1)); }); set(c2_72986, NM(25), t164004, SITE(109746)); t164004; });
(void)({ const Value t164005 = c2_72986; invoke(t164005, NM(161), SITE(109747), nullptr, uint32_t(0)); });
(void)({ const Value t164007 = ({ const Value t164006[] = {get(K_72983, NM(48), SITE(109748)), Value(0.4)}; call(css12_72987, undefined, t164006, uint32_t(2)); }); set(c2_72986, NM(158), t164007, SITE(109749)); t164007; });
(void)({ const Value t164008 = c2_72986; invoke(t164008, NM(163), SITE(109750), nullptr, uint32_t(0)); });
(void)({ const Value t164009 = K_72983; ({ const Value t164010[] = {TX(996), Value((num(get(q2_72984, NM(77), SITE(109751))) - 5.0)), Value((num(get(q2_72984, NM(108), SITE(109752))) - 1.6)), made(SHAPE(1814), {Value(1.0), TX(8301), Value(0.9)})}; invoke(t164009, NM(944), SITE(109753), t164010, uint32_t(4)); }); });
Value P14_72989 = ({ const Value t164011[] = {K_72983, T4_72985}; call(G.small6_2477, undefined, t164011, uint32_t(2)); });
(void)({ const Value t164012 = P14_72989; ({ const Value t164013[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t164014 = T4_72985; ({ const Value t164015[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t164014, NM(161), SITE(109754), t164015, uint32_t(1)); }); }), Value(1.4)}; invoke(t164012, NM(246), SITE(109755), t164013, uint32_t(3)); }); });
(void)({ const Value t164016 = P14_72989; ({ const Value t164017[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t164018 = T4_72985; ({ const Value t164019[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t164018, NM(161), SITE(109756), t164019, uint32_t(1)); }); })}; invoke(t164016, NM(82), SITE(109757), t164017, uint32_t(5)); }); });
(void)({ const Value t164020 = P14_72989; ({ const Value t164021[] = {TX(8325), Value(9.0), Value(1.24), Value(0.23), ({ const Value t164022[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_72987, undefined, t164022, uint32_t(1)); })}; invoke(t164020, NM(37), SITE(109758), t164021, uint32_t(5)); }); });
(void)({ const Value t164023 = P14_72989; ({ const Value t164024[] = {TX(8326), Value(9.0), Value(0.92), Value(0.25), ({ const Value t164025[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_72987, undefined, t164025, uint32_t(1)); })}; invoke(t164023, NM(37), SITE(109759), t164024, uint32_t(5)); }); });
return undefined;
}
// posthouses 84738
Value w11986(const Call& c) { Globals& G = *now_; (void)c;     Value K_73443 = c[0]; Value i_73444 = c[1]; Value T4_73445 = c[2]; 
Value P14_73446 = ({ const Value t165288[] = {K_73443, T4_73445}; call(G.P04_2540, undefined, t165288, uint32_t(2)); }); Value mat5_73447 = get(T4_73445, NM(240), SITE(110439)); Value pale2_73448 = ({ const Value t165289[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_73447, undefined, t165289, uint32_t(1)); });
{ Box* e_73449 = box(Value(0.0));
for (bool t165290 = false;; t165290 = true) { if (t165290) { e_73449 = box(e_73449->v); (e_73449->v = Value((num(e_73449->v) + 1.0)));
 } if (!less(e_73449->v, Value(5.0), 0)) break;
{
double a2_73451 = ((-46.0) + (num(e_73449->v) * 19.0)); double w_73452 = (11.0 + (3.0 * num(f11987(1.0, T4_73445, e_73449)))); Value wall4_73453 = ({ const Value t165291[] = {({ Value t165293 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t165293, Jmod(num(({ Value t165292 = get(i_73444, NM(106), SITE(110440)); add(t165292, Value((num(e_73449->v) * 5.0))); })), 6.0)); })}; call(mat5_73447, undefined, t165291, uint32_t(1)); }); Value roof4_73454 = ({ const Value t165294[] = {({ Value t165295 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t165295, double(i32((num(f11987(2.0, T4_73445, e_73449)) * 2.6)) | i32(0.0))); })}; call(mat5_73447, undefined, t165294, uint32_t(1)); }); bool three_73455 = less(f11987(3.0, T4_73445, e_73449), Value(0.4), 0); double y02_73456 = 3.0;
(void)({ const Value t165296 = P14_73446; ({ const Value t165297[] = {({ const Value t165298[] = {P14_73446, Value((a2_73451 + 0.3)), Value(((a2_73451 + w_73452) - 0.3)), Value(4.0), Value(0.0), Value(y02_73456)}; call(G.rows__2580, undefined, t165298, uint32_t(6)); }), ({ const Value t165299[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_73447, undefined, t165299, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_73446, NM(235), SITE(110441))))))}; invoke(t165296, NM(246), SITE(110442), t165297, uint32_t(3)); }); });
if (less(f11987(4.0, T4_73445, e_73449), Value(0.7), 0)) {
(void)({ const Value t165300[] = {K_73443, made(SHAPE(434), {({ Value t165301 = listed({TX(2056), TX(205), TX(1284)}); element(t165301, double(i32((num(f11987(5.0, T4_73445, e_73449)) * 3.0)) | i32(0.0))); }), add(add(get(i_73444, NM(77), SITE(110443)), Value(a2_73451)), Value((w_73452 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t165302 = G.COATS4_2481; element(t165302, double(i32((num(f11987(6.0, T4_73445, e_73449)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_73444, NM(108), SITE(110444)), Value(function(w11988, "", 1, {K_73443, i_73444}, 2))}; call(G.park_2480, undefined, t165300, uint32_t(4)); });
}
double h4_73457 = (three_73455 ? 9.0 : 6.0);
(void)({ const Value t165303 = P14_73446; ({ const Value t165304[] = {Value(a2_73451), Value(y02_73456), Value(w_73452), Value(h4_73457), wall4_73453}; invoke(t165303, NM(82), SITE(110445), t165304, uint32_t(5)); }); });
(void)({ const Value t165305 = P14_73446; ({ const Value t165306[] = {listed({listed({Value((a2_73451 - 0.8)), Value(((y02_73456 + h4_73457) - 0.1))}), listed({Value((a2_73451 + (w_73452 * 0.28))), Value(((y02_73456 + h4_73457) + 2.6))}), listed({Value((a2_73451 + (w_73452 * 0.72))), Value(((y02_73456 + h4_73457) + 2.6))}), listed({Value(((a2_73451 + w_73452) + 0.8)), Value(((y02_73456 + h4_73457) - 0.1))})}), roof4_73454}; invoke(t165305, NM(245), SITE(110446), t165306, uint32_t(2)); }); });
if (less(f11987(7.0, T4_73445, e_73449), Value(0.6), 0)) {
{
(void)({ const Value t165307 = P14_73446; ({ const Value t165308[] = {Value((a2_73451 + (w_73452 * 0.34))), Value(((y02_73456 + h4_73457) + 1.8)), Value((w_73452 * 0.32)), Value(2.8), wall4_73453}; invoke(t165307, NM(82), SITE(110447), t165308, uint32_t(5)); }); });
(void)({ const Value t165309 = P14_73446; ({ const Value t165310[] = {Value((a2_73451 + (w_73452 * 0.37))), Value(((y02_73456 + h4_73457) + 2.4)), Value((w_73452 * 0.26)), Value(1.3), ({ const Value t165311[] = {K_73443, f11987(8.0, T4_73445, e_73449)}; call(G.pane3_2237, undefined, t165311, uint32_t(2)); })}; invoke(t165309, NM(82), SITE(110448), t165310, uint32_t(5)); }); });
(void)({ const Value t165312 = P14_73446; ({ const Value t165313[] = {listed({listed({Value((a2_73451 + (w_73452 * 0.28))), Value(((y02_73456 + h4_73457) + 4.5))}), listed({Value((a2_73451 + (w_73452 * 0.5))), Value(((y02_73456 + h4_73457) + 6.2))}), listed({Value((a2_73451 + (w_73452 * 0.72))), Value(((y02_73456 + h4_73457) + 4.5))})}), roof4_73454}; invoke(t165312, NM(245), SITE(110449), t165313, uint32_t(2)); }); });
}
}
{ double f3_73460 = 0.0;
for (; (f3_73460 < (h4_73457 / 3.0)); (f3_73460 = (f3_73460 + 1.0))) {
{
double y_73461 = (y02_73456 + (f3_73460 * 3.0));
for (Walk t165315(listed({Value(0.1), Value(0.4), Value(0.7)})); t165315.next();) { Value u_73462 = t165315.now();
(void)({ const Value t165316 = P14_73446; ({ const Value t165317[] = {Value((a2_73451 + (w_73452 * num(u_73462)))), Value((y_73461 + 0.4)), Value((w_73452 * 0.18)), Value(1.9), ({ const Value t165318[] = {K_73443, ({ const Value t165319[] = {get(i_73444, NM(106), SITE(110450)), Value(({ double t165320 = (num(e_73449->v) * 9.0); (t165320 + f3_73460); })), Value(double(i32((num(u_73462) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t165319, uint32_t(3)); })}; call(G.pane3_2237, undefined, t165318, uint32_t(2)); })}; invoke(t165316, NM(82), SITE(110451), t165317, uint32_t(5)); }); });
}
(void)({ const Value t165321 = P14_73446; ({ const Value t165322[] = {Value((a2_73451 - 0.9)), Value((y_73461 - 0.1)), Value((w_73452 + 1.8)), Value(0.24), pale2_73448}; invoke(t165321, NM(82), SITE(110452), t165322, uint32_t(5)); }); });
(void)({ const Value t165323 = P14_73446; ({ const Value t165324[] = {({ Arr* t165325 = array(3); t165325->push(listed({listed({Value((a2_73451 - 0.8)), Value((y_73461 + 1.0))}), listed({Value(((a2_73451 + w_73452) + 0.8)), Value((y_73461 + 1.0))})})); spread(t165325, ({ const Value t165326[] = {P14_73446, Value((a2_73451 - 0.8)), Value(((a2_73451 + w_73452) + 0.8)), Value(4.0), Value(y_73461), Value((y_73461 + 2.7))}; call(G.rows__2580, undefined, t165326, uint32_t(6)); })); spread(t165325, (less(get(P14_73446, NM(235), SITE(110453)), Value(2.4), 1) ? ({ const Value t165327[] = {P14_73446, Value((a2_73451 - 0.8)), Value(((a2_73451 + w_73452) + 0.8)), Value(20.0), Value(y_73461), Value((y_73461 + 1.0))}; call(G.rows__2580, undefined, t165327, uint32_t(6)); }) : Value(array()))); Value{t165325}; }), pale2_73448, Value(1.0)}; invoke(t165323, NM(246), SITE(110454), t165324, uint32_t(3)); }); });
}
} }
(void)({ const Value t165328 = P14_73446; ({ const Value t165329[] = {listed({listed({listed({Value(((a2_73451 + w_73452) + 0.8)), Value(y02_73456)}), listed({Value(((a2_73451 + w_73452) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_73451 + w_73452) + 0.8)), Value((y02_73456 + 1.0))}), listed({Value(((a2_73451 + w_73452) + 4.0)), Value(1.0)})})}), pale2_73448, Value(1.3)}; invoke(t165328, NM(246), SITE(110455), t165329, uint32_t(3)); }); });
if (less(f11987(9.0, T4_73445, e_73449), Value(0.7), 0)) {
(void)({ double t165332 = (6.0 + (3.0 * num(f11987(10.0, T4_73445, e_73449)))); Value t165333 = ({ Value t165330 = get(i_73444, NM(106), SITE(110456)); add(t165330, e_73449->v); }); f2910(K_73443, P14_73446, Value(((a2_73451 + w_73452) + 4.6)), Value(t165332), t165333, ({ const Value t165331[] = {G.LEAF2_2536}; call(mat5_73447, undefined, t165331, uint32_t(1)); }), TX(2059)); });
}
}
} }
return undefined;
}
// tubers 85546
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_74033 = c[0]; Value q2_74034 = c[1]; Value T4_74035 = c[2]; 
Value f3_74036 = get(T4_74035, NM(161), SITE(111457)); const Value t167218 = listOf(({ const Value t167217[] = {K_74033, T4_74035, Value(0.5), Value(30.0)}; call(G.pace3_2583, undefined, t167217, uint32_t(4)); })); Value u_74037 = element(t167218, 0.0); Value a2_74038 = element(t167218, 1.0);
(void)({ const Value t167219[] = {K_74033, a2_74038, Value(function(w12071, "", 0, {q2_74034, u_74037, K_74033, T4_74035, f3_74036}, 2))}; call(G.faded2_2584, undefined, t167219, uint32_t(3)); });
return undefined;
}
// shade 86005
Value w12119(const Call& c) { (void)c;      
return undefined;
}
// function 86908
Value w12190(const Call& c) { (void)c;     Value e_74468 = c[0]; 
return Value(less(get(get(e_74468, NM(120), SITE(112068)), NM(103), SITE(112069)), Value(0.3), 0));
}
// function 87433
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74563 = c[0]; Value k_74564 = c[1]; 
return add(q2_74563, get(element(G.HALL_2657, k_74564), NM(60), SITE(112188)));
}
// airAt 87487
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value w_74607 = c[0]; Value s2_74608 = c[1]; 
return Value(!!truthy(({ const Value t168451[] = {w_74607, s2_74608}; call(G.roofOver_2665, undefined, t168451, uint32_t(2)); })));
}
// s 90523
Value w12454(const Call& c) { (void)c;     Value X_75568 = c[0]; 
return X_75568;
}
// measures 92084
Value w12551(const Call& c) { (void)c;     Value B12_76018 = c[0]; 
return made(SHAPE(1878), {({ const Value t171611[] = {Value(900.0), Value(900.0), Value(190.0), TX(1410), TX(2417), TX(90)}; call(B12_76018, undefined, t171611, uint32_t(6)); }), ({ const Value t171612[] = {Value(80.0), Value(16.0), Value(12.0), TX(1761), TX(1426), TX(2417)}; call(B12_76018, undefined, t171612, uint32_t(6)); }), ({ const Value t171613[] = {Value(184.0), Value(60.0), Value(62.0), TX(1761), TX(1410), TX(2417)}; call(B12_76018, undefined, t171613, uint32_t(6)); }), ({ const Value t171614[] = {Value(120.0), Value(10.0), Value(30.0), TX(8523), TX(2524)}; call(B12_76018, undefined, t171614, uint32_t(5)); }), ({ const Value t171615[] = {Value(96.0), Value(20.0), Value(26.0), TX(2417), TX(2524), TX(1608)}; call(B12_76018, undefined, t171615, uint32_t(6)); }), ({ const Value t171616[] = {Value(170.0), Value(50.0), Value(18.0), TX(2524), TX(1761), TX(1426)}; call(B12_76018, undefined, t171616, uint32_t(6)); }), ({ const Value t171617[] = {Value(200.0), Value(60.0), Value(90.0), TX(1355)}; call(B12_76018, undefined, t171617, uint32_t(4)); }), ({ const Value t171618[] = {Value(8.0), Value(2.0), Value(2.0), TX(912), TX(2417)}; call(B12_76018, undefined, t171618, uint32_t(5)); }), ({ const Value t171619[] = {Value(15.0), Value(1.0), Value(2.6), TX(912), TX(1426)}; call(B12_76018, undefined, t171619, uint32_t(5)); }), ({ const Value t171620[] = {Value(16.0), Value(2.0), Value(2.2), TX(1426), TX(912)}; call(B12_76018, undefined, t171620, uint32_t(5)); }), ({ const Value t171621[] = {Value(3.0), Value(1.4), Value(7.2), TX(2524), TX(1426)}; call(B12_76018, undefined, t171621, uint32_t(5)); }), ({ const Value t171622[] = {Value(5.0), Value(2.0), Value(1.6), TX(45), TX(912)}; call(B12_76018, undefined, t171622, uint32_t(5)); }), ({ const Value t171623[] = {Value(1.0), Value(1.0), Value(1.95), TX(912)}; call(B12_76018, undefined, t171623, uint32_t(4)); }), ({ const Value t171624[] = {Value(7.0), Value(2.0), Value(2.0), TX(1608), TX(1426)}; call(B12_76018, undefined, t171624, uint32_t(5)); })});
}
// function 92478
Value w12575(const Call& c) { (void)c;   const Value T4_76191 = c.fn->held_()[0];  Value q2_76195 = c[0]; 
return ({ const Value t172239 = T4_76191; ({ const Value t172240[] = {q2_76195}; invoke(t172239, NM(630), SITE(114361), t172240, uint32_t(1)); }); });
}
// oldcar 93521
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value K_76651 = c[0]; Value q2_76652 = c[1]; 
const Value t173372 = K_76651; needObject(t173372); Value c2_76653 = get(t173372, NM(128), SITE(115091)); Value y_76654 = ({ const Value t173373 = K_76651; ({ const Value t173374[] = {({ const Value t173375 = get(K_76651, NM(119), SITE(115092)); ({ const Value t173376[] = {get(q2_76652, NM(77), SITE(115093))}; invoke(t173375, NM(40), SITE(115094), t173376, uint32_t(1)); }); }), get(q2_76652, NM(108), SITE(115095))}; invoke(t173373, NM(297), SITE(115096), t173374, uint32_t(2)); }); }); double m3_76655 = ({ Value t173378 = get(K_76651, NM(181), SITE(115097)); (num(t173378) / num(({ Value t173377 = get(q2_76652, NM(108), SITE(115098)); add(t173377, get(K_76651, NM(285), SITE(115099))); }))); });
(void)({ const Value t173379 = c2_76653; invoke(t173379, NM(31), SITE(115100), nullptr, uint32_t(0)); });
(void)({ const Value t173380 = c2_76653; invoke(t173380, NM(159), SITE(115101), nullptr, uint32_t(0)); });
(void)({ const Value t173381 = c2_76653; ({ const Value t173382[] = {Value((num(({ const Value t173383 = K_76651; ({ const Value t173384[] = {get(q2_76652, NM(77), SITE(115102)), get(q2_76652, NM(108), SITE(115103))}; invoke(t173383, NM(296), SITE(115104), t173384, uint32_t(2)); }); })) - (2.0 * m3_76655))), Value((num(y_76654) - (3.0 * m3_76655))), Value((4.0 * m3_76655)), Value((2.45 * m3_76655))}; invoke(t173381, NM(214), SITE(115105), t173382, uint32_t(4)); }); });
(void)({ const Value t173385 = c2_76653; invoke(t173385, NM(290), SITE(115106), nullptr, uint32_t(0)); });
(void)({ const Value t173386[] = {K_76651, Value((num(get(q2_76652, NM(77), SITE(115107))) - 0.3)), Value((num(get(q2_76652, NM(108), SITE(115108))) - 0.3)), made(SHAPE(1894), {Value(1.0), TX(866), Value((-0.08))})}; call(G.who_2907, undefined, t173386, uint32_t(4)); });
(void)({ const Value t173387 = c2_76653; invoke(t173387, NM(38), SITE(115109), nullptr, uint32_t(0)); });
(void)({ const Value t173388 = K_76651; ({ const Value t173389[] = {made(SHAPE(476), {TX(205), get(q2_76652, NM(110), SITE(115110)), get(q2_76652, NM(77), SITE(115111)), Value(1.0), Value(0.0), Value(4.4), TX(7488), Value(0.0), Value(1.0), Value(true)}), get(q2_76652, NM(108), SITE(115112)), Value(function(w12653, "", 1, {K_76651}, 2))}; invoke(t173388, NM(1473), SITE(115113), t173389, uint32_t(3)); }); });
return undefined;
}
// function 93529
Value w12653(const Call& c) { (void)c;   const Value K_76651 = c.fn->held_()[0];  Value X_76656 = c[0]; 
return ({ const Value t173390 = get(K_76651, NM(119), SITE(115114)); ({ const Value t173391[] = {X_76656}; invoke(t173390, NM(40), SITE(115115), t173391, uint32_t(1)); }); });
}
// rail 95478
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value K_77363 = c[0]; Value P14_77364 = c[1]; Value r_77365 = c[2]; Value i_77366 = c[3]; Value G16_77367 = c[4]; Value X_77368 = c[5]; 
double n3_77369 = ((std::fabs(num(i_77366)) * 4.0) + 9.0);
if (less(({ const Value t174545[] = {Value(1.0)}; call(r_77365, undefined, t174545, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t174546[] = {K_77363, P14_77364, Value(0.0), G16_77367, Value(n3_77369), X_77368, Value((7.0 + double(i32((num(({ const Value t174547[] = {Value(2.0)}; call(r_77365, undefined, t174547, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3042, undefined, t174546, uint32_t(8)); });
} else {
(void)({ const Value t174548[] = {K_77363, X_77368, G16_77367, Value(function(w12799, "", 0, {K_77363, P14_77364, G16_77367, Value(n3_77369), X_77368, r_77365}, 2)), Value(function(w12800, "", 0, {K_77363, P14_77364, G16_77367, Value(n3_77369), X_77368, r_77365}, 2))}; call(G.pair_3044, undefined, t174548, uint32_t(5)); });
}
return undefined;
}
// brewery 97601
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value K_78045 = c[0]; Value i_78046 = c[1]; Value T4_78047 = c[2]; 
Value P14_78048 = ({ const Value t176270[] = {K_78045, T4_78047}; call(G.at6_3069, undefined, t176270, uint32_t(2)); }); Value f3_78049 = ({ const Value t176271[] = {K_78045}; call(G.near6_2235, undefined, t176271, uint32_t(1)); }); Value s2_78050 = get(i_78046, NM(106), SITE(116511));
(void)({ const Value t176272[] = {K_78045, P14_78048, Value((-14.0)), Value(9.0), s2_78050}; call(G.storehouse_3068, undefined, t176272, uint32_t(5)); });
(void)({ const Value t176273[] = {K_78045, P14_78048, Value(6.0), Value(9.0), add(s2_78050, Value(1.0))}; call(G.storehouse_3068, undefined, t176273, uint32_t(5)); });
(void)({ const Value t176274 = P14_78048; ({ const Value t176275[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t176276[] = {G.PLASTER3_3059}; call(f3_78049, undefined, t176276, uint32_t(1)); })}; invoke(t176274, NM(82), SITE(116512), t176275, uint32_t(5)); }); });
(void)({ const Value t176277[] = {K_78045, P14_78048, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t176278[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78049, undefined, t176278, uint32_t(1)); }), s2_78050}; call(G.lattice2_3062, undefined, t176277, uint32_t(8)); });
(void)({ const Value t176279 = P14_78048; ({ const Value t176280[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t176281 = K_78045; ({ const Value t176282[] = {({ const Value t176283 = K_78045; ({ const Value t176284[] = {({ const Value t176285 = get(K_78045, NM(171), SITE(116513)); ({ const Value t176286[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t176285, NM(267), SITE(116514), t176286, uint32_t(1)); }); }), G.WARM22_2943, Value((0.8 * num(({ const Value t176287[] = {K_78045}; call(G.eve3_2962, undefined, t176287, uint32_t(1)); }))))}; invoke(t176283, NM(234), SITE(116515), t176284, uint32_t(3)); }); })}; invoke(t176281, NM(233), SITE(116516), t176282, uint32_t(1)); }); })}; invoke(t176279, NM(82), SITE(116517), t176280, uint32_t(5)); }); });
(void)({ const Value t176288[] = {K_78045, P14_78048, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2241)}; call(G.noren_2976, undefined, t176288, uint32_t(8)); });
(void)({ const Value t176289[] = {K_78045, P14_78048, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t176290[] = {element(G.TILE5_3057, 0.0)}; call(f3_78049, undefined, t176290, uint32_t(1)); }), made(SHAPE(537), {TX(158), Value(0.8), Value(0.6)})}; call(G.roof2_2971, undefined, t176289, uint32_t(8)); });
(void)({ const Value t176291 = P14_78048; ({ const Value t176292[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t176293[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_78049, undefined, t176293, uint32_t(1)); })}; invoke(t176291, NM(231), SITE(116518), t176292, uint32_t(4)); }); });
(void)({ const Value t176294 = P14_78048; ({ const Value t176295[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t176296[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_78049, undefined, t176296, uint32_t(1)); }), Value(1.0)}; invoke(t176294, NM(246), SITE(116519), t176295, uint32_t(3)); }); });
(void)({ const Value t176297 = P14_78048; ({ const Value t176298[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t176299[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_78049, undefined, t176299, uint32_t(1)); })}; invoke(t176297, NM(82), SITE(116520), t176298, uint32_t(5)); }); });
(void)({ const Value t176300[] = {K_78045, P14_78048, ({ Value t176302 = listed({TX(8591), TX(8592), TX(8593)}); element(t176302, ({ const Value t176301[] = {s2_78050, Value(3.0)}; call(G.mod2_3016, undefined, t176301, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t176303[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_78049, undefined, t176303, uint32_t(1)); })}; call(G.down2_2961, undefined, t176300, uint32_t(7)); });
if (less(({ const Value t176304 = T4_78047; ({ const Value t176305[] = {Value(2.0)}; invoke(t176304, NM(126), SITE(116521), t176305, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176306[] = {K_78045, P14_78048, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_78050}; call(G.steam_3011, undefined, t176306, uint32_t(8)); });
}
{ double e_78051 = 0.0;
for (; (e_78051 < 4.0); (e_78051 = (e_78051 + 1.0))) {
{ double y_78052 = 0.0;
for (; ({ double t176309 = y_78052; (t176309 < (3.0 - ((e_78051 > 1.0) ? 1.0 : 0.0))); }); (y_78052 = (y_78052 + 1.0))) {
{
(void)({ const Value t176310 = P14_78048; ({ const Value t176311[] = {Value((((-4.4) + (e_78051 * 1.1)) + 7.4)), Value((y_78052 * 0.8)), Value(1.0), Value(0.78), ({ const Value t176312[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_78049, undefined, t176312, uint32_t(1)); })}; invoke(t176310, NM(82), SITE(116522), t176311, uint32_t(5)); }); });
(void)({ const Value t176313 = P14_78048; ({ const Value t176314[] = {listed({listed({listed({Value((3.0 + (e_78051 * 1.1))), Value(((y_78052 * 0.8) + 0.4))}), listed({Value((4.0 + (e_78051 * 1.1))), Value(((y_78052 * 0.8) + 0.4))})})}), ({ const Value t176315[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_78049, undefined, t176315, uint32_t(1)); }), Value(1.0)}; invoke(t176313, NM(246), SITE(116523), t176314, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// function 97741
Value w12911(const Call& c) { (void)c;     Value __78140 = c[0]; Value e_78141 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_78141) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_78141) * 3.0))), Value(1.5)})});
}
// fieldshrine 98482
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value K_78599 = c[0]; Value q2_78600 = c[1]; Value T4_78601 = c[2]; 
Value P14_78602 = ({ const Value t177854[] = {K_78599, T4_78601}; call(G.at7_3108, undefined, t177854, uint32_t(2)); }); Value f3_78603 = ({ const Value t177855[] = {K_78599}; call(G.near6_2235, undefined, t177855, uint32_t(1)); });
(void)({ const Value t177856[] = {K_78599, P14_78602, Value((-1.6)), Value(8.0), TX(2261), ({ const Value t177857[] = {get(q2_78600, NM(110), SITE(117344)), Value(6.0)}; call(G.mod2_3016, undefined, t177857, uint32_t(2)); })}; call(G.grow2_3003, undefined, t177856, uint32_t(6)); });
(void)({ const Value t177858[] = {K_78599, P14_78602, Value(2.4), Value(6.0), TX(8537), ({ const Value t177859[] = {add(get(q2_78600, NM(110), SITE(117345)), Value(1.0)), Value(6.0)}; call(G.mod2_3016, undefined, t177859, uint32_t(2)); })}; call(G.grow2_3003, undefined, t177858, uint32_t(6)); });
(void)({ const Value t177860[] = {K_78599, P14_78602, Value((-0.6)), Value(2.4), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t177860, uint32_t(6)); });
(void)({ const Value t177861 = P14_78602; ({ const Value t177862[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t177863[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_78603, undefined, t177863, uint32_t(1)); })}; invoke(t177861, NM(82), SITE(117346), t177862, uint32_t(5)); }); });
(void)({ const Value t177864 = P14_78602; ({ const Value t177865[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t177866[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_78603, undefined, t177866, uint32_t(1)); })}; invoke(t177864, NM(82), SITE(117347), t177865, uint32_t(5)); }); });
(void)({ const Value t177867 = P14_78602; ({ const Value t177868[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t177869[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_78603, undefined, t177869, uint32_t(1)); })}; invoke(t177867, NM(245), SITE(117348), t177868, uint32_t(2)); }); });
return undefined;
}
// function 99112
Value w13057(const Call& c) { (void)c;     Value __79085 = c[0]; Value e_79086 = c[1]; 
return listed({add(Value((-6.0)), e_79086), Value((3.3 - (0.5 * std::sin(((num(e_79086) / 12.0) * M_PI)))))});
}
// snowpoles 99131
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value K_79096 = c[0]; Value q2_79097 = c[1]; Value T4_79098 = c[2]; 
Value P14_79099 = ({ const Value t179295[] = {K_79096, T4_79098}; call(G.at7_3108, undefined, t179295, uint32_t(2)); }); Value f3_79100 = ({ const Value t179296[] = {K_79096}; call(G.near6_2235, undefined, t179296, uint32_t(1)); });
for (Walk t179297(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t179297.next();) { Value a2_79101 = t179297.now();
{
(void)({ const Value t179298 = P14_79099; ({ const Value t179299[] = {listed({listed({listed({a2_79101, Value(0.0)}), listed({a2_79101, Value(4.6)})}), listed({listed({a2_79101, Value(4.5)}), listed({add(a2_79101, Value(0.7)), Value(4.5)})})}), ({ const Value t179300[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79100, undefined, t179300, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_79099, NM(235), SITE(118176))))))}; invoke(t179298, NM(246), SITE(118177), t179299, uint32_t(3)); }); });
for (Walk t179301(listed({Value(0.8), Value(2.0), Value(3.2)})); t179301.next();) { Value y_79102 = t179301.now();
(void)({ const Value t179302 = P14_79099; ({ const Value t179303[] = {Value((num(a2_79101) - 0.06)), y_79102, Value(0.12), Value(0.6), ({ const Value t179304[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79100, undefined, t179304, uint32_t(1)); }), Value(false)}; invoke(t179302, NM(82), SITE(118178), t179303, uint32_t(6)); }); });
}
(void)({ const Value t179305 = P14_79099; ({ const Value t179306[] = {listed({listed({add(a2_79101, Value(0.42)), Value(4.5)}), listed({add(a2_79101, Value(1.0)), Value(4.5)}), listed({add(a2_79101, Value(0.71)), Value(3.9)})}), ({ const Value t179307[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_79100, undefined, t179307, uint32_t(1)); })}; invoke(t179305, NM(245), SITE(118179), t179306, uint32_t(2)); }); });
}
}
return undefined;
}
// B8 99420
Value w13085(const Call& c) { (void)c;     Value w_79237 = c[0]; Value d_79238 = c[1]; Value h4_79239 = c[2]; Value m3_79240 = restArgs(c, 3); 
return made(SHAPE(1781), {listed({w_79237, d_79238, h4_79239}), m3_79240});
}
// city3 99621
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value X_79283 = c[0]; Value z_79284 = c[1]; Value base10_79285 = c[2]; Value k_79286 = c[3]; Value sd_79287 = c[4]; 
return Value(({ double t179704 = (num(base10_79285) - 0.5); (t179704 + (less(z_79284, Value(9000.0), 1) ? (260.0 * num(({ const Value t179703[] = {sd_79287, add(k_79286, Value(100.0)), X_79283, Value((num(z_79284) * 0.3))}; call(G.ribs2_3158, undefined, t179703, uint32_t(4)); }))) : 0.0)); }));
}
// species 99684
Value w13119(const Call& c) { (void)c;     Value r_79368 = c[0]; 
return (less(r_79368, Value(0.5), 0) ? listed({TX(2246), Value(8.0), Value(14.0)}) : (less(r_79368, Value(0.8), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : listed({TX(2261), Value(8.0), Value(13.0)})));
}
// at 100398
Value w13145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79424 = c[0]; Value t179923 = c[1]; if (t179923.undef()) t179923 = Value(object()); Value o_79425 = t179923; 
double u_79426 = ({ double t179924 = (num(s2_79424) - num(get(self, NM(98), SITE(118496)))); (t179924 / G.STEP9_3185); });
double n3_79427 = std::floor(u_79426);
if (less(Value((n3_79427 + 2.0)), get(self, NM(115), SITE(118497)), 1)) {
(void)({ const Value t179925 = self; ({ const Value t179926[] = {Value((n3_79427 + 60.0))}; invoke(t179925, NM(1414), SITE(118498), t179926, uint32_t(1)); }); });
}
if (less(Value(n3_79427), get(self, NM(235), SITE(118499)), 2)) {
(void)({ const Value t179927 = self; ({ const Value t179928[] = {Value((n3_79427 - 60.0))}; invoke(t179927, NM(533), SITE(118500), t179928, uint32_t(1)); }); });
}
(void)(u_79426 = (u_79426 - n3_79427));
Value i_79428 = add(Value(n3_79427), get(self, NM(112), SITE(118501)));
(void)({ const Value t179933 = ({ Value t179932 = element(get(self, NM(83), SITE(118502)), i_79428); add(t179932, Value(({ double t179931 = ({ Value t179930 = ({ Value t179929 = get(self, NM(83), SITE(118503)); element(t179929, add(i_79428, Value(1.0))); }); (num(t179930) - num(element(get(self, NM(83), SITE(118504)), i_79428))); }); (t179931 * u_79426); }))); }); set(o_79425, NM(7), t179933, SITE(118505)); t179933; });
(void)({ const Value t179938 = ({ Value t179937 = element(get(self, NM(620), SITE(118506)), i_79428); add(t179937, Value(({ double t179936 = ({ Value t179935 = ({ Value t179934 = get(self, NM(620), SITE(118507)); element(t179934, add(i_79428, Value(1.0))); }); (num(t179935) - num(element(get(self, NM(620), SITE(118508)), i_79428))); }); (t179936 * u_79426); }))); }); set(o_79425, NM(108), t179938, SITE(118509)); t179938; });
(void)({ const Value t179943 = ({ Value t179942 = element(get(self, NM(1383), SITE(118510)), i_79428); add(t179942, Value(({ double t179941 = ({ Value t179940 = ({ Value t179939 = get(self, NM(1383), SITE(118511)); element(t179939, add(i_79428, Value(1.0))); }); (num(t179940) - num(element(get(self, NM(1383), SITE(118512)), i_79428))); }); (t179941 * u_79426); }))); }); set(o_79425, NM(95), t179943, SITE(118513)); t179943; });
(void)({ const Value t179944 = element(get(self, NM(986), SITE(118514)), i_79428); set(o_79425, NM(135), t179944, SITE(118515)); t179944; });
(void)({ const Value t179947 = ({ const Value t179945 = get(self, NM(4), SITE(118516)); ({ const Value t179946[] = {s2_79424}; invoke(t179945, NM(40), SITE(118517), t179946, uint32_t(1)); }); }); set(o_79425, NM(8), t179947, SITE(118518)); t179947; });
return o_79425;
}
// paint_ 100536
Value w13163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79492 = c[0]; Value draw4_79493 = c[1]; 
Box* run__79506 = box();
Value c2_79494 = get(self, NM(91), SITE(118609)); double W8_79495 = 512.0; double H6_79496 = 384.0;
Box* m3_79497 = box(get(at14_79492, NM(235), SITE(118610))); Value box10_79498 = null; double up6_79499 = 0.82;
Box* notes_79500 = box(null); Box* tone3_79501 = box(null); Box* hue3_79502 = box(null); Box* leaf4_79503 = box(null); Box* plumes_79504 = box(null);
Value run9_79505 = Value(function(w13164, "run9", 0, {at14_79492, Value(reinterpret_cast<uint64_t>(run__79506), 0), Value(reinterpret_cast<uint64_t>(plumes_79504), 0)}, 2)); run__79506->v = Value(function(w13167, "run_", 7, {at14_79492, Value(reinterpret_cast<uint64_t>(leaf4_79503), 0), Value(reinterpret_cast<uint64_t>(hue3_79502), 0), Value(reinterpret_cast<uint64_t>(tone3_79501), 0), draw4_79493, Value(reinterpret_cast<uint64_t>(notes_79500), 0), self}, 2));
if (truthy(get(at14_79492, NM(82), SITE(118611)))) {
{
(void)(box10_79498 = get(get(at14_79492, NM(82), SITE(118612)), NM(96), SITE(118613)));
(void)(m3_79497->v = get(get(at14_79492, NM(82), SITE(118614)), NM(235), SITE(118615)));
}
} else {
if (truthy(get(at14_79492, NM(177), SITE(118616)))) {
{
const Value t180050 = listOf(get(at14_79492, NM(177), SITE(118617))); Value a2_79569 = element(t180050, 0.0); Value b_79570 = element(t180050, 1.0); Value q2_79571 = element(t180050, 2.0);
(void)(m3_79497->v = q2_79571);
(void)(box10_79498 = ({ const Value t180053 = listed({Value(((W8_79495 / 2.0) - ({ double t180051 = (num(a2_79569) / 2.0); (t180051 * num(m3_79497->v)); }))), Value(((H6_79496 * up6_79499) - (num(b_79570) * num(m3_79497->v)))), Value(((W8_79495 / 2.0) + ({ double t180052 = (num(a2_79569) / 2.0); (t180052 * num(m3_79497->v)); }))), Value(((H6_79496 * up6_79499) + (5.0 * num(m3_79497->v))))}); ({ const Value t180054[] = {get(global(NM(14), SITE(118618)), NM(15), SITE(118619))}; invoke(t180053, NM(16), SITE(118620), t180054, uint32_t(1)); }); }));
}
} else {
{ double i_79572 = 0.0;
for (; (i_79572 < 4.0); (i_79572 = (i_79572 + 1.0))) {
{
(void)({ const Value t180056 = self; ({ const Value t180057[] = {Value(true)}; invoke(t180056, NM(290), SITE(118621), t180057, uint32_t(1)); }); });
{ Finally fin_180058([&] {
(void)({ const Value t180059 = self; ({ const Value t180060[] = {Value(false)}; invoke(t180059, NM(290), SITE(118622), t180060, uint32_t(1)); }); });
});
{
(void)({ const Value t180061[] = {c2_79494, Value(W8_79495), Value(H6_79496), m3_79497->v, Value((W8_79495 / 2.0)), Value((H6_79496 * up6_79499)), Value(1.0)}; call(run9_79505, undefined, t180061, uint32_t(7)); });
}
}
(void)(box10_79498 = f3645(c2_79494, W8_79495, H6_79496, (truthy(get(self, NM(326), SITE(118623))) ? 4.0 : 24.0)));
if (!truthy(box10_79498)) {
return null;
}
if (truthy(get(at14_79492, NM(345), SITE(118624)))) {
{
(void)({ Value t180064 = box10_79498; ({ const double t180063 = Jround(((W8_79495 / 2.0) - ({ Value t180062 = get(at14_79492, NM(345), SITE(118625)); (num(t180062) * num(m3_79497->v)); }))); put(t180064, Value(0.0), Value(t180063)); t180063; }); });
(void)({ Value t180067 = box10_79498; ({ const double t180066 = Jround(((W8_79495 / 2.0) + ({ Value t180065 = get(at14_79492, NM(345), SITE(118626)); (num(t180065) * num(m3_79497->v)); }))); put(t180067, Value(2.0), Value(t180066)); t180066; }); });
break;
}
}
bool edge5_79573 = ((less(element(box10_79498, 0.0), Value(1.0), 2) || less(element(box10_79498, 2.0), Value((W8_79495 - 2.0)), 3)) || less(element(box10_79498, 1.0), Value(1.0), 2));
if ((!edge5_79573 || ({ Value t180068 = m3_79497->v; less(t180068, Value((num(get(at14_79492, NM(235), SITE(118627))) * 0.13)), 0); }))) {
break;
}
(void)(m3_79497->v = Value((num(m3_79497->v) * 0.55)));
}
} }
}
}
if (truthy(get(at14_79492, NM(127), SITE(118628)))) {
(void)({ Value t180072 = box10_79498; ({ const double t180071 = ({ Value t180070 = element(box10_79498, 3.0); Jmin(num(t180070), Jround(((H6_79496 * up6_79499) + ({ Value t180069 = get(at14_79492, NM(127), SITE(118629)); (num(t180069) * num(m3_79497->v)); })))); }); put(t180072, Value(3.0), Value(t180071)); t180071; }); });
}
double w_79507 = (({ Value t180073 = element(box10_79498, 2.0); (num(t180073) - num(element(box10_79498, 0.0))); }) + 3.0); double h4_79508 = (({ Value t180074 = element(box10_79498, 3.0); (num(t180074) - num(element(box10_79498, 1.0))); }) + 3.0); double broad2_79509 = (truthy(({ const Value t180076 = get(at14_79492, NM(1543), SITE(118631)); !truthy(t180076) ? t180076 : Value(((w_79507 / num(m3_79497->v)) > 90.0)); })) ? ({ Value t180075 = get(at14_79492, NM(1543), SITE(118630)); (num(t180075) / num(m3_79497->v)); }) : 0.0); Value long5_79510 = ({ const Value t180078 = ({ const double t180077 = broad2_79509; !truthy(t180077) ? Value(t180077) : Value(((w_79507 / num(m3_79497->v)) > 500.0)); }); !truthy(t180078) ? t180078 : Value(((h4_79508 / num(m3_79497->v)) < 40.0)); }); Value most_79511 = (truthy(broad2_79509) ? Value((truthy(long5_79510) ? 4096.0 : (((w_79507 / num(m3_79497->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t180079 = get(at14_79492, NM(3), SITE(118632)); truthy(t180079) ? t180079 : Value(512.0); })); Value tall2_79512 = ({ const Value t180080 = get(at14_79492, NM(999), SITE(118633)); truthy(t180080) ? t180080 : (truthy(broad2_79509) ? Value(Jmin(1024.0, (num(most_79511) / 2.0))) : most_79511); }); Value k_79513 = ({ const Value t180081 = get(at14_79492, NM(135), SITE(118634)); truthy(t180081) ? t180081 : Value(3.0); }); double TW_79515 = Jround(Jmin(num(most_79511), num(f13173(std::ceil((w_79507 * Jmax((num(k_79513) * 0.8), broad2_79509))), most_79511)))); double TH2_79516 = Jround(Jmin(num(tall2_79512), num(f13173(std::ceil((h4_79508 * Jmax((num(k_79513) * 0.8), broad2_79509))), most_79511)))); double kx2_79517 = Jmin((TW_79515 / w_79507), Jmax((num(k_79513) * 1.5), broad2_79509)); double ky2_79518 = Jmin((TH2_79516 / h4_79508), Jmax((num(k_79513) * 1.5), broad2_79509)); Value keep4_79519 = made(SHAPE(1925), {box10_79498, m3_79497->v}); Value out10_79520 = ({ const Value t180082 = self; ({ const Value t180083[] = {Value(TW_79515), Value(TH2_79516)}; invoke(t180082, NM(3081), SITE(118635), t180083, uint32_t(2)); }); }); double ox_79521 = (((W8_79495 / 2.0) - num(element(box10_79498, 0.0))) + 1.5); double oy_79522 = (((H6_79496 * up6_79499) - num(element(box10_79498, 1.0))) + 1.5);
Value j_79523 = (!truthy(broad2_79509) ? Value(1.0) : ({ const Value t180084[] = {Value(({ Value t180085 = get(at14_79492, NM(235), SITE(118636)); (num(t180085) / num(m3_79497->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_79517, ky2_79518)))}; call(G.clamp4_220, undefined, t180084, uint32_t(3)); }));
Box* text2_79524 = box(Value(false));
Value go4_79525 = Value(function(w13175, "go4", 1, {out10_79520, at14_79492, Value(reinterpret_cast<uint64_t>(text2_79524), 0), run9_79505, Value(w_79507), j_79523, Value(h4_79508), Value(reinterpret_cast<uint64_t>(m3_79497), 0), Value(ox_79521), Value(oy_79522), Value(kx2_79517), Value(ky2_79518), self}, 2));
Box* form2_79526 = box(null);
Value noon2_79527 = Value(function(w13178, "noon2", 0, {go4_79525, at14_79492, Value(reinterpret_cast<uint64_t>(notes_79500), 0), out10_79520, Value(reinterpret_cast<uint64_t>(m3_79497), 0), Value(ox_79521), Value(TW_79515), Value(kx2_79517), Value(oy_79522), Value(TH2_79516), Value(ky2_79518), Value(reinterpret_cast<uint64_t>(form2_79526), 0), self}, 2)); Value fresh4_79528 = ({ const Value t180086 = get(at14_79492, NM(3082), SITE(118637)); !truthy(t180086) ? t180086 : get(at14_79492, NM(1271), SITE(118638)); }); Value first3_79529 = ({ const Value t180087 = fresh4_79528; !truthy(t180087) ? t180087 : get(self, NM(250), SITE(118639)); });
if (truthy(first3_79529)) {
(void)call(noon2_79527, undefined, nullptr, uint32_t(0));
}
(void)call(go4_79525, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t180088 = fresh4_79528; !truthy(t180088) ? t180088 : leaf4_79503->v; }))) {
{
(void)({ const Value t180091 = ({ const Value t180089 = self; ({ const Value t180090[] = {leaf4_79503->v}; invoke(t180089, NM(3083), SITE(118640), t180090, uint32_t(1)); }); }); set(self, NM(250), t180091, SITE(118641)); t180091; });
if (truthy(({ const Value t180092 = get(self, NM(250), SITE(118642)); !truthy(t180092) ? t180092 : Value(!truthy(first3_79529)); }))) {
{
(void)call(noon2_79527, undefined, nullptr, uint32_t(0));
(void)call(go4_79525, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t180093 = get(at14_79492, NM(177), SITE(118643)); !truthy(t180093) ? t180093 : Value(!truthy(f3645(out10_79520, TW_79515, TH2_79516, MISSING))); }))) {
return null;
}
Value t_79530 = ({ const Value t180094 = get(self, NM(312), SITE(118644)); ({ const Value t180095[] = {Value(TW_79515), Value(TH2_79516)}; invoke(t180094, NM(1319), SITE(118645), t180095, uint32_t(2)); }); });
(void)({ const Value t180096 = get(self, NM(312), SITE(118646)); ({ const Value t180097[] = {t_79530, get(out10_79520, NM(1495), SITE(118647))}; invoke(t180096, NM(161), SITE(118648), t180097, uint32_t(2)); }); });
double X02_79531 = ((-ox_79521) / num(m3_79497->v)); double Y12_79532 = (oy_79522 / num(m3_79497->v)); double sx_79533 = (kx2_79517 * num(m3_79497->v)); double sy_79534 = (ky2_79518 * num(m3_79497->v));
return made(SHAPE(1926), {t_79530, text2_79524->v, notes_79500->v, plumes_79504->v, tone3_79501->v, hue3_79502->v, form2_79526->v, Value(!!truthy(broad2_79509)), m3_79497->v, out10_79520, Value(function(w13179, "pick", 2, {out10_79520, Value(TW_79515), Value(TH2_79516), Value(X02_79531), Value(sx_79533), Value(Y12_79532), Value(sy_79534), Value(reinterpret_cast<uint64_t>(tone3_79501), 0), self}, 2)), keep4_79519, Value(((-ox_79521) / num(m3_79497->v))), Value((((TW_79515 / kx2_79517) - ox_79521) / num(m3_79497->v))), Value((oy_79522 / num(m3_79497->v))), Value(((oy_79522 - (TH2_79516 / ky2_79518)) / num(m3_79497->v))), (truthy(get(at14_79492, NM(341), SITE(118649))) ? f3646(out10_79520, TW_79515, TH2_79516, kx2_79517, ky2_79518, m3_79497->v, ox_79521, oy_79522) : null), Value(function(w13180, "again", 1, {go4_79525, t_79530, out10_79520, self}, 2)), Value(function(w13181, "free", 0, {t_79530, self}, 2))});
}
// tyres 103423
Value w13353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80642 = c[0]; Value d_80643 = c[1]; Value t181964 = c[2]; if (t181964.undef()) t181964 = Value(4.0); Value n3_80644 = t181964; 
(void)({ const Value t181965 = self; ({ const Value t181966[] = {X_80642, d_80643}; invoke(t181965, NM(53), SITE(119769), t181966, uint32_t(2)); }); });
{ double i_80645 = 0.0;
for (; less(Value(i_80645), n3_80644, 0); (i_80645 = (i_80645 + 1.0))) {
(void)({ const Value t181968 = self; ({ const Value t181969[] = {X_80642, add(X_80642, Value(0.62)), d_80643, add(d_80643, Value(0.62)), Value((i_80645 * 0.21)), Value(((i_80645 * 0.21) + 0.19)), ({ const Value t181970[] = {get(G.C2_3305, NM(747), SITE(119770)), Value((1.0 + (0.25 * double(i32(i_80645) & i32(1.0)))))}; call(G.dim6_3304, undefined, t181970, uint32_t(2)); })}; invoke(t181968, NM(82), SITE(119771), t181969, uint32_t(7)); }); });
} }
return undefined;
}
// cane2 103570
Value f13373(Value X_80775, double d_80776, double h4_80777, double lean5_80778, Value K_80748, Value bam_80753) { Globals& G = *now_; if (missing(lean5_80778)) lean5_80778 = 0.0; 
(void)({ const Value t182194 = K_80748; ({ const Value t182195[] = {listed({listed({Value((num(X_80775) - 0.04)), Value(0.0), Value(d_80776)}), listed({add(X_80775, Value(0.04)), Value(0.0), Value(d_80776)}), listed({add(add(X_80775, Value(0.04)), Value(lean5_80778)), Value(h4_80777), Value(d_80776)}), listed({Value(((num(X_80775) - 0.04) + lean5_80778)), Value(h4_80777), Value(d_80776)})}), bam_80753}; invoke(t182194, NM(641), SITE(119871), t182195, uint32_t(2)); }); });
(void)({ const Value t182196 = K_80748; ({ const Value t182197[] = {listed({listed({X_80775, Value(0.0), Value((d_80776 - 0.04))}), listed({X_80775, Value(0.0), Value((d_80776 + 0.04))}), listed({add(X_80775, Value(lean5_80778)), Value(h4_80777), Value((d_80776 + 0.04))}), listed({add(X_80775, Value(lean5_80778)), Value(h4_80777), Value((d_80776 - 0.04))})}), ({ const Value t182198[] = {bam_80753, Value(0.8)}; call(G.dim6_3304, undefined, t182198, uint32_t(2)); })}; invoke(t182196, NM(641), SITE(119872), t182197, uint32_t(2)); }); });
return undefined;
}
// build 103940
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K_80995 = c[0]; Value X_80996 = c[1]; Value near13_80997 = c[2]; Value s2_80998 = c[3]; 
Value n3_80999 = get(K_80995, NM(115), SITE(120133));
(void)({ const Value t182748 = K_80995; ({ const Value t182749[] = {add(X_80996, Value(12.0)), Value(3.0)}; invoke(t182748, NM(53), SITE(120134), t182749, uint32_t(2)); }); });
if (less(near13_80997, Value(0.05), 1)) {
(void)({ const Value t182750[] = {K_80995, Value((num(X_80996) - 4.0)), add(X_80996, Value(30.0)), Value(3.0)}; call(G.reeds_3318, undefined, t182750, uint32_t(4)); });
}
(void)({ const Value t182751 = near13_80997; set(K_80995, NM(524), t182751, SITE(120135)); t182751; });
(void)({ const Value t182752 = K_80995; ({ const Value t182753[] = {Value((num(X_80996) - 3.0)), add(X_80996, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t182752, NM(1686), SITE(120136), t182753, uint32_t(4)); }); });
(void)({ const Value t182754 = K_80995; ({ const Value t182755[] = {Value((num(X_80996) - 3.0)), add(X_80996, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t182754, NM(1686), SITE(120137), t182755, uint32_t(5)); }); });
(void)({ const double t182756 = 1.0; set(K_80995, NM(524), Value(t182756), SITE(120138)); t182756; });
Value x_81000 = X_80996;
if (equal(n3_80999, Value((less(s2_80998, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t182757 = K_80995; ({ const Value t182758[] = {add(x_81000, Value(6.0)), Value(8.0)}; invoke(t182757, NM(53), SITE(120139), t182758, uint32_t(2)); }); });
for (Walk t182759(listed({Value(0.6), Value(6.0), Value(11.4)})); t182759.next();) { Value a2_81001 = t182759.now();
for (Walk t182760(listed({Value(8.0), Value(13.0)})); t182760.next();) { Value d_81002 = t182760.now();
(void)({ const Value t182761 = K_80995; ({ const Value t182762[] = {add(x_81000, a2_81001), d_81002, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3305, NM(209), SITE(120140))}; invoke(t182761, NM(460), SITE(120141), t182762, uint32_t(6)); }); });
}
}
(void)({ const Value t182763 = K_80995; ({ const Value t182764[] = {Value((num(x_81000) - 0.6)), add(x_81000, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t182763, NM(418), SITE(120142), t182764, uint32_t(7)); }); });
(void)({ const Value t182765 = K_80995; ({ const Value t182766[] = {Value((num(x_81000) - 0.6)), add(x_81000, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t182767[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3304, undefined, t182767, uint32_t(2)); })}; invoke(t182765, NM(418), SITE(120143), t182766, uint32_t(7)); }); });
{ double i_81003 = 0.0;
for (; (i_81003 < 12.0); (i_81003 = (i_81003 + 1.0))) {
(void)({ const Value t182769 = K_80995; ({ const Value t182770[] = {Value(({ double t182771 = (num(x_81000) - 0.6); (t182771 + (i_81003 * 1.1)); })), Value(({ double t182772 = (num(x_81000) - 0.1); (t182772 + (i_81003 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t182773[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3304, undefined, t182773, uint32_t(2)); })}; invoke(t182769, NM(341), SITE(120144), t182770, uint32_t(6)); }); });
} }
(void)({ const Value t182774 = K_80995; ({ const Value t182775[] = {add(x_81000, Value(1.0)), add(x_81000, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t182776[] = {get(G.C2_3305, NM(618), SITE(120145)), Value(0.9)}; call(G.dim6_3304, undefined, t182776, uint32_t(2)); })}; invoke(t182774, NM(82), SITE(120146), t182775, uint32_t(7)); }); });
{ double i_81004 = 0.0;
for (; (i_81004 < 5.0); (i_81004 = (i_81004 + 1.0))) {
(void)({ const Value t182778 = K_80995; ({ const Value t182779[] = {({ Value t182780 = add(x_81000, Value(1.6)); add(t182780, Value((i_81004 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t182778, NM(1656), SITE(120147), t182779, uint32_t(3)); }); });
} }
(void)({ const Value t182781 = get(K_80995, NM(258), SITE(120148)); ({ const Value t182782[] = {made(SHAPE(1938), {add(x_81000, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t182781, NM(2), SITE(120149), t182782, uint32_t(1)); }); });
(void)({ const Value t182783 = K_80995; ({ const Value t182784[] = {add(x_81000, Value(1.0)), add(x_81000, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3305, NM(257), SITE(120150)), Value(2.0)}; invoke(t182783, NM(341), SITE(120151), t182784, uint32_t(7)); }); });
(void)(x_81000 = add(x_81000, Value(14.0)));
}
}
if (equal(n3_80999, Value((less(s2_80998, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182785 = K_80995; ({ const Value t182786[] = {add(X_80996, Value(10.0)), Value(13.0)}; invoke(t182785, NM(53), SITE(120152), t182786, uint32_t(2)); }); });
(void)f3819(K_80995, add(X_80996, Value(5.0)), 13.0);
(void)(x_81000 = add(x_81000, Value(14.0)));
}
}
if (equal(n3_80999, Value((less(s2_80998, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t182787 = K_80995; ({ const Value t182788[] = {add(X_80996, Value(4.0)), Value(9.0)}; invoke(t182787, NM(53), SITE(120153), t182788, uint32_t(2)); }); });
for (Walk t182789(listed({Value(0.0), Value(2.4)})); t182789.next();) { Value a2_81005 = t182789.now();
for (Walk t182790(listed({Value(9.0), Value(11.4)})); t182790.next();) { Value d_81006 = t182790.now();
(void)({ const Value t182791 = K_80995; ({ const Value t182792[] = {add(add(X_80996, Value(2.0)), a2_81005), d_81006, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3305, NM(2253), SITE(120154))}; invoke(t182791, NM(460), SITE(120155), t182792, uint32_t(6)); }); });
}
}
(void)({ const Value t182793 = K_80995; ({ const Value t182794[] = {add(X_80996, Value(1.7)), add(X_80996, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t182793, NM(82), SITE(120156), t182794, uint32_t(7)); }); });
(void)(x_81000 = add(x_81000, Value(7.0)));
}
}
while (({ Value t182795 = x_81000; less(t182795, add(X_80996, Value(23.0)), 0); })) {
{
Value q2_81007 = ({ const Value t182796 = K_80995; invoke(t182796, NM(126), SITE(120157), nullptr, uint32_t(0)); });
if (({ Value t182798 = ({ const Value t182797 = K_80995; invoke(t182797, NM(126), SITE(120158), nullptr, uint32_t(0)); }); less(t182798, Value((0.3 + (0.7 * num(near13_80997)))), 1); })) {
{
(void)(x_81000 = add(x_81000, Value(7.0)));
continue;
}
}
if (less(q2_81007, Value(0.4), 0)) {
{
(void)({ const Value t182799 = K_80995; ({ const Value t182800[] = {x_81000, Value(6.4)}; invoke(t182799, NM(53), SITE(120159), t182800, uint32_t(2)); }); });
(void)({ const Value t182801 = K_80995; ({ const Value t182802[] = {x_81000, Value(6.4), ({ const Value t182803 = K_80995; ({ const Value t182804[] = {G.CARS2_3308}; invoke(t182803, NM(917), SITE(120160), t182804, uint32_t(1)); }); }), Value(3.0)}; invoke(t182801, NM(1695), SITE(120161), t182802, uint32_t(4)); }); });
(void)({ const Value t182805 = K_80995; ({ const Value t182806[] = {add(x_81000, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t182805, NM(1656), SITE(120162), t182806, uint32_t(4)); }); });
(void)(x_81000 = add(x_81000, Value(6.4)));
}
} else {
if (less(q2_81007, Value(0.62), 0)) {
{
(void)({ const Value t182807 = K_80995; ({ const Value t182808[] = {x_81000, Value(6.0), Value(3.0), ({ const Value t182809 = K_80995; ({ const Value t182810[] = {listed({get(G.C2_3305, NM(1689), SITE(120163)), get(G.C2_3305, NM(71), SITE(120164)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t182809, NM(917), SITE(120165), t182810, uint32_t(1)); }); }), made(SHAPE(579), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t182807, NM(1688), SITE(120166), t182808, uint32_t(5)); }); });
(void)(x_81000 = add(x_81000, Value(4.0)));
}
} else {
if (less(q2_81007, Value(0.8), 0)) {
{
(void)({ const Value t182811 = K_80995; ({ const Value t182812[] = {x_81000, Value(8.0), ({ const Value t182813 = K_80995; ({ const Value t182814[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t182813, NM(917), SITE(120167), t182814, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t182811, NM(1691), SITE(120168), t182812, uint32_t(5)); }); });
{ double i_81008 = 0.0;
for (; (i_81008 < 4.0); (i_81008 = (i_81008 + 1.0))) {
(void)({ const Value t182816 = K_80995; ({ const Value t182817[] = {({ Value t182818 = add(x_81000, Value(0.5)); add(t182818, Value((i_81008 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t182816, NM(1656), SITE(120169), t182817, uint32_t(4)); }); });
} }
(void)(x_81000 = add(x_81000, Value(6.0)));
}
} else {
{
(void)({ const Value t182819 = K_80995; ({ const Value t182820[] = {x_81000, Value(6.0)}; invoke(t182819, NM(53), SITE(120170), t182820, uint32_t(2)); }); });
(void)({ const Value t182821 = K_80995; ({ const Value t182822[] = {add(x_81000, Value(1.4)), Value(6.0), ({ const Value t182823 = K_80995; ({ const Value t182824[] = {listed({get(G.C2_3305, NM(1095), SITE(120171)), get(G.C2_3305, NM(1689), SITE(120172)), get(G.C2_3305, NM(1536), SITE(120173))})}; invoke(t182823, NM(917), SITE(120174), t182824, uint32_t(1)); }); })}; invoke(t182821, NM(1690), SITE(120175), t182822, uint32_t(3)); }); });
(void)({ const Value t182825 = K_80995; ({ const Value t182826[] = {add(x_81000, Value(0.8)), add(x_81000, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t182825, NM(82), SITE(120176), t182826, uint32_t(7)); }); });
(void)({ const Value t182827 = K_80995; ({ const Value t182828[] = {add(x_81000, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t182827, NM(1656), SITE(120177), t182828, uint32_t(3)); }); });
(void)(x_81000 = add(x_81000, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_80999), 3.0) == 0.0) && less(X_80996, Value(420.0), 0))) {
(void)({ const Value t182829 = K_80995; ({ const Value t182830[] = {Value((num(X_80996) - 2.4)), Value(2.6)}; invoke(t182829, NM(3104), SITE(120178), t182830, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80999), 3.0) == 1.0)) {
(void)({ const Value t182831 = K_80995; ({ const Value t182832[] = {Value((num(X_80996) - 2.5)), Value(3.2), Value(4.6), ({ const Value t182833 = K_80995; ({ const Value t182834[] = {listed({get(G.C2_3305, NM(1689), SITE(120179)), get(G.C2_3305, NM(71), SITE(120180)), get(G.C2_3305, NM(1095), SITE(120181))})}; invoke(t182833, NM(917), SITE(120182), t182834, uint32_t(1)); }); })}; invoke(t182831, NM(3105), SITE(120183), t182832, uint32_t(4)); }); });
}
return undefined;
}
// stone 105549
Value w13487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81345 = c[0]; 
return ({ const Value t183915 = self; ({ const Value t183916[] = {TX(89), pick7_81345, Value(function(w13488, "", 2, {}, 2)), Value(2.7)}; invoke(t183915, NM(1599), SITE(120797), t183916, uint32_t(4)); }); });
}
// dir 105709
Value w13508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81493 = c[0]; Value s2_81494 = c[1]; 
double k_81495 = Jround((num(s2_81494) / 10.0));
if (!equal(get(self, NM(3126), SITE(121005)), Value(k_81495))) {
{
(void)({ const double t184204 = k_81495; set(self, NM(3126), Value(t184204), SITE(121006)); t184204; });
Value a2_81496 = get(({ const Value t184205 = get(sc_81493, NM(122), SITE(121007)); ({ const Value t184206[] = {Value((k_81495 * 10.0)), Value(object())}; invoke(t184205, NM(53), SITE(121008), t184206, uint32_t(2)); }); }), NM(95), SITE(121009));
(void)({ const Value t184207 = listed({Value(std::cos(num(a2_81496))), Value(std::sin(num(a2_81496)))}); set(self, NM(2734), t184207, SITE(121010)); t184207; });
}
}
return get(self, NM(2734), SITE(121011));
}
// dim7 105735
Value w13512(const Call& c) { (void)c;     Value q2_81503 = c[0]; Value k_81504 = c[1]; 
return listed({Value((num(element(q2_81503, 0.0)) * num(k_81504))), Value((num(element(q2_81503, 1.0)) * num(k_81504))), Value((num(element(q2_81503, 2.0)) * num(k_81504)))});
}
// MID 108338
Value w13837(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3507);
}
// word2 108372
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83085 = c[0]; Value help_83086 = c[1]; Value bike2_83087 = c[2]; Value foot8_83088 = c[3]; 
Value b_83089 = ({ const Value t186538[] = {pos_83085}; call(G.beams2_3449, undefined, t186538, uint32_t(1)); });
if (less(pos_83085, Value(G.ASTRAY_3448), 1)) {
return listed({TX(8779), TX(4960)});
}
if (truthy(get(b_83089, NM(479), SITE(122694)))) {
return listed({glue({(equal(help_83086, Value(2.0)) ? glue({({ const Value t186539 = G.U_21; ({ const Value t186540[] = {TX(2440), pos_83085, Value(1.0)}; invoke(t186539, NM(77), SITE(122695), t186540, uint32_t(3)); }); }), TX(2441)}) : TX(8780)), TX(8781), (truthy(bike2_83087) ? TX(8782) : (truthy(foot8_83088) ? TX(8783) : TX(6647)))}), TX(4960)});
}
if (truthy(get(b_83089, NM(1490), SITE(122696)))) {
return null;
}
if (truthy(get(b_83089, NM(1734), SITE(122697)))) {
return listed({TX(8784), TX(2)});
}
return listed({(equal(help_83086, Value(2.0)) ? glue({TX(8785), ({ const Value t186541 = G.U_21; ({ const Value t186542[] = {TX(2440), Value((-num(pos_83085))), Value(1.0)}; invoke(t186541, NM(77), SITE(122698), t186542, uint32_t(3)); }); })}) : (equal(help_83086, Value(1.0)) ? TX(8786) : TX(8787))), TX(2)});
}
// a2 110509
double f13950(Value q2_83425, Value l_83422, Value X_83419, Value H6_83423) { 
return ({ Value t187462 = ({ const Value t187459 = l_83422; ({ const Value t187460[] = {X_83419, q2_83425}; invoke(t187459, NM(53), SITE(123366), t187460, uint32_t(2)); }); }); Jmin(num(t187462), num(({ Value t187461 = add(H6_83423, Value(5.0)); add(t187461, Value(((num(q2_83425) - 45.0) * 1.05))); }))); });
}
// function 110914
Value w14027(const Call& c) { (void)c;     Value v_83836 = c[0]; 
return Value((num(v_83836) * 0.8));
}
// structures 111067
Value w14069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83973 = c[0]; Value P14_83974 = c[1]; Value at14_83975 = c[2]; Value out10_83976 = c[3]; const Value t188496 = c[4]; needObject(t188496); Value tun_83977 = get(t188496, NM(1778), SITE(124393)); Value bri_83978 = get(t188496, NM(2854), SITE(124394)); Value town2_83979 = get(t188496, NM(99), SITE(124395)); Value stops2_83980 = get(t188496, NM(2795), SITE(124396)); Value step4_83981 = get(t188496, NM(397), SITE(124397)); Value N8_83982 = get(t188496, NM(172), SITE(124398)); Value M7_83983 = get(t188496, NM(1300), SITE(124399)); 
Value w_83984 = get(self, NM(4), SITE(124400)); Value R02_83985 = Value(function(w14070, "R02", 3, {at14_83975}, 2));
if (truthy(get(w_83984, NM(92), SITE(124401)))) {
{
(void)f4167(self, L3_83973, out10_83976);
return undefined;
}
}
{ double i_83992 = 0.0;
for (; less(Value(i_83992), N8_83982, 0); (i_83992 = (i_83992 + 1.0))) {
{
Value a2_83993 = element(P14_83974, i_83992); Value b_83994 = element(P14_83974, (i_83992 + 1.0));
if ((less(get(get(a2_83993, NM(551), SITE(124402)), NM(505), SITE(124403)), Value(0.6), 1) && !truthy(get(a2_83993, NM(1778), SITE(124404))))) {
for (Walk t188498(listed({Value((-0.35)), Value(0.35)})); t188498.next();) { Value e_84002 = t188498.now();
{

(void)({ Value t188499 = f14072(a2_83993, e_84002); Value t188500 = f14072(b_83994, e_84002); f14071(t188499, t188500, 0.42, 0.74, G.STEEL8_3573, MISSING, L3_83973, R02_83985, a2_83993, b_83994); });
(void)({ Value t188501 = f14072(a2_83993, e_84002); Value t188502 = f14072(b_83994, e_84002); f14071(t188501, t188502, 0.74, 0.78, G.WHITE28_3575, MISSING, L3_83973, R02_83985, a2_83993, b_83994); });
if (less(e_84002, Value(0.0), 1)) {
(void)({ const Value t188503 = self; ({ const Value t188504[] = {L3_83973, a2_83993, at14_83975, f14072(a2_83993, e_84002), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3574}; invoke(t188503, NM(880), SITE(124405), t188504, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3769(self, L3_83973, P14_83974, at14_83975, out10_83976, step4_83981);
if (!truthy(M7_83983)) {
{
for (Walk t188505(tun_83977); t188505.next();) { Value t_84005 = t188505.now();
if ((({ Value t188506 = get(t_84005, NM(75), SITE(124406)); less(t188506, get(out10_83976, NM(77), SITE(124407)), 1); }) && ({ Value t188508 = get(t_84005, NM(77), SITE(124408)); less(t188508, ({ Value t188507 = get(out10_83976, NM(77), SITE(124409)); add(t188507, get(out10_83976, NM(58), SITE(124410))); }), 0); }))) {
(void)f3730(self, L3_83973, out10_83976, t_84005);
}
}
(void)f3712(self, L3_83973, out10_83976);
}
}
if (truthy(M7_83983)) {
{
for (Walk t188509(tun_83977); t188509.next();) { Value t_84006 = t188509.now();
for (Walk t188510(listed({listed({get(t_84006, NM(77), SITE(124411)), Value(1.0)}), listed({get(t_84006, NM(75), SITE(124412)), Value((-1.0))})})); t188510.next();) { const Value t188511 = listOf(t188510.now()); Value s2_84007 = element(t188511, 0.0); Value dir_84008 = element(t188511, 1.0);
if ((less(s2_84007, get(out10_83976, NM(77), SITE(124413)), 3) && less(s2_84007, ({ Value t188512 = get(out10_83976, NM(77), SITE(124414)); add(t188512, get(out10_83976, NM(58), SITE(124415))); }), 0))) {
{
Value c2_84009 = ({ const Value t188513 = get(self, NM(122), SITE(124416)); ({ const Value t188514[] = {s2_84007, Value(object())}; invoke(t188513, NM(53), SITE(124417), t188514, uint32_t(2)); }); }); Value q2_84010 = ({ const Value t188515 = w_83984; ({ const Value t188516[] = {s2_84007}; invoke(t188515, NM(116), SITE(124418), t188516, uint32_t(1)); }); }); Value p_84011 = made(SHAPE(2006), {s2_84007, Value(({ Value t188517 = get(c2_84009, NM(7), SITE(124419)); (num(t188517) - num(get(out10_83976, NM(7), SITE(124420)))); })), Value(({ Value t188518 = get(c2_84009, NM(8), SITE(124421)); (num(t188518) - num(get(out10_83976, NM(8), SITE(124422)))); })), Value(({ Value t188519 = get(c2_84009, NM(108), SITE(124423)); (num(t188519) - num(get(out10_83976, NM(108), SITE(124424)))); })), Value(std::cos(num(get(c2_84009, NM(95), SITE(124425))))), Value(std::sin(num(get(c2_84009, NM(95), SITE(124426))))), get(c2_84009, NM(8), SITE(124427))}); double eL_84012 = (num(({ const Value t188520[] = {q2_84010}; call(G.farOf_238, undefined, t188520, uint32_t(1)); })) - 30.0); double eR_84013 = (30.0 - num(({ const Value t188521[] = {q2_84010}; call(G.nearOf_237, undefined, t188521, uint32_t(1)); }))); Value col_84014 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_84015 = 10.6;
double l_84017 = (-8.3); double r_84018 = (eR_84013 + 1.4);
(void)({ eL_84012; undefined; });
(void)({ dir_84008; undefined; });
(void)f14073((l_84017 - 0.7), l_84017, (-1.0), top2_84015, undefined, col_84014, L3_83973, R02_83985, p_84011);
(void)f14073(r_84018, (r_84018 + 0.7), (-1.0), top2_84015, undefined, col_84014, L3_83973, R02_83985, p_84011);
for (Walk t188522(listed({listed({Value((l_84017 - 0.7)), Value((-1.0))}), listed({Value((r_84018 + 0.7)), Value(1.0)})})); t188522.next();) { const Value t188523 = listOf(t188522.now()); Value o_84026 = element(t188523, 0.0); Value d_84027 = element(t188523, 1.0);
{
Value b2_84028 = ({ const Value t188524 = self; ({ const Value t188525[] = {p_84011, Value((num(dir_84008) * 5.0))}; invoke(t188524, NM(533), SITE(124428), t188525, uint32_t(2)); }); }); Value e_84029 = add(o_84026, Value((num(d_84027) * 4.6))); double y12_84030 = (top2_84015 - 0.5); double y2_84031 = (top2_84015 - 2.6); Value f3_84032 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_84033 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t188530 = ({ const Value t188526[] = {p_84011, o_84026, Value((-1.0))}; call(R02_83985, undefined, t188526, uint32_t(3)); }); Value t188531 = ({ const Value t188527[] = {p_84011, e_84029, Value((-1.0))}; call(R02_83985, undefined, t188527, uint32_t(3)); }); Value t188532 = ({ const Value t188528[] = {p_84011, e_84029, Value(y2_84031)}; call(R02_83985, undefined, t188528, uint32_t(3)); }); f14074(t188530, t188531, t188532, ({ const Value t188529[] = {p_84011, o_84026, Value(y12_84030)}; call(R02_83985, undefined, t188529, uint32_t(3)); }), f3_84032, d_84027, L3_83973); });
(void)({ Value t188537 = ({ const Value t188533[] = {p_84011, o_84026, Value(y12_84030)}; call(R02_83985, undefined, t188533, uint32_t(3)); }); Value t188538 = ({ const Value t188534[] = {p_84011, e_84029, Value(y2_84031)}; call(R02_83985, undefined, t188534, uint32_t(3)); }); Value t188539 = ({ const Value t188535[] = {b2_84028, e_84029, Value(y2_84031)}; call(R02_83985, undefined, t188535, uint32_t(3)); }); f14074(t188537, t188538, t188539, ({ const Value t188536[] = {b2_84028, o_84026, Value(y12_84030)}; call(R02_83985, undefined, t188536, uint32_t(3)); }), k_84033, d_84027, L3_83973); });
(void)({ Value t188544 = ({ const Value t188540[] = {p_84011, e_84029, Value((-1.0))}; call(R02_83985, undefined, t188540, uint32_t(3)); }); Value t188545 = ({ const Value t188541[] = {b2_84028, e_84029, Value((-1.0))}; call(R02_83985, undefined, t188541, uint32_t(3)); }); Value t188546 = ({ const Value t188542[] = {b2_84028, e_84029, Value(y2_84031)}; call(R02_83985, undefined, t188542, uint32_t(3)); }); f14074(t188544, t188545, t188546, ({ const Value t188543[] = {p_84011, e_84029, Value(y2_84031)}; call(R02_83985, undefined, t188543, uint32_t(3)); }), f3_84032, d_84027, L3_83973); });
for (Walk t188547(listed({Value(0.36), Value(0.7)})); t188547.next();) { Value u_84040 = t188547.now();
{
Value x_84041 = ({ const Value t188548[] = {o_84026, e_84029, u_84040}; call(G.mix3_221, undefined, t188548, uint32_t(3)); }); Value h4_84042 = ({ const Value t188549[] = {Value(y12_84030), Value(y2_84031), u_84040}; call(G.mix3_221, undefined, t188549, uint32_t(3)); });
Value p1_84043 = ({ const Value t188550 = self; ({ const Value t188551[] = {p_84011, Value((num(dir_84008) * 0.06))}; invoke(t188550, NM(533), SITE(124429), t188551, uint32_t(2)); }); });
(void)({ Value t188556 = ({ const Value t188552[] = {p1_84043, Value((num(x_84041) - 0.05)), Value((-1.0))}; call(R02_83985, undefined, t188552, uint32_t(3)); }); Value t188557 = ({ const Value t188553[] = {p1_84043, add(x_84041, Value(0.05)), Value((-1.0))}; call(R02_83985, undefined, t188553, uint32_t(3)); }); Value t188558 = ({ const Value t188554[] = {p1_84043, add(x_84041, Value(0.05)), Value((num(h4_84042) - 0.3))}; call(R02_83985, undefined, t188554, uint32_t(3)); }); Value t188559 = ({ const Value t188555[] = {p1_84043, Value((num(x_84041) - 0.05)), Value((num(h4_84042) - 0.3))}; call(R02_83985, undefined, t188555, uint32_t(3)); }); f14074(t188556, t188557, t188558, t188559, listed({Value(104.0), Value(101.0), Value(95.0)}), d_84027, L3_83973); });
}
}
}
}
Value m3_84019 = ({ const Value t188560 = G.Moon_3398; ({ const Value t188561[] = {made(SHAPE(2007), {Value(eR_84013)})}; invoke(t188560, NM(3137), SITE(124430), t188561, uint32_t(1)); }); }); Value b_84020 = ({ const Value t188562 = self; ({ const Value t188563[] = {p_84011, Value((num(dir_84008) * 0.5))}; invoke(t188562, NM(533), SITE(124431), t188563, uint32_t(2)); }); });
(void)({ const Value t188564 = G.Moon_3398; ({ const Value t188565[] = {m3_84019, Value(top2_84015), Value(function(w14075, "", 4, {L3_83973, R02_83985, p_84011, col_84014}, 2))}; invoke(t188564, NM(3140), SITE(124432), t188565, uint32_t(3)); }); });
{ double j_84048 = 0.0;
for (; ({ double t188567 = (j_84048 + 1.0); less(Value(t188567), lengthOf(m3_84019, SITE(124433)), 0); }); (j_84048 = (j_84048 + 1.0))) {
{
Value A3_84050 = element(m3_84019, j_84048); Value B12_84051 = element(m3_84019, (j_84048 + 1.0)); Value C5_84052 = f14076(B12_84051, (j_84048 + 1.0), m3_84019); Value D9_84053 = f14076(A3_84050, j_84048, m3_84019);
(void)({ const Value t188568 = L3_83973; ({ const Value t188569[] = {({ Arr* t188570 = array(2); t188570->push(b_84020); spread(t188570, A3_84050); const Value t188570r = call(R02_83985, undefined, t188570->a, uint32_t(t188570->n)); keep(t188570); t188570r; }), ({ Arr* t188571 = array(2); t188571->push(b_84020); spread(t188571, B12_84051); const Value t188571r = call(R02_83985, undefined, t188571->a, uint32_t(t188571->n)); keep(t188571); t188571r; }), ({ Arr* t188572 = array(2); t188572->push(b_84020); spread(t188572, C5_84052); const Value t188572r = call(R02_83985, undefined, t188572->a, uint32_t(t188572->n)); keep(t188572); t188572r; }), ({ Arr* t188573 = array(2); t188573->push(b_84020); spread(t188573, D9_84053); const Value t188573r = call(R02_83985, undefined, t188573->a, uint32_t(t188573->n)); keep(t188573); t188573r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t188568, NM(1623), SITE(124434), t188569, uint32_t(6)); }); });
(void)({ const Value t188574 = L3_83973; ({ const Value t188575[] = {({ Arr* t188576 = array(2); t188576->push(b_84020); spread(t188576, D9_84053); const Value t188576r = call(R02_83985, undefined, t188576->a, uint32_t(t188576->n)); keep(t188576); t188576r; }), ({ Arr* t188577 = array(2); t188577->push(b_84020); spread(t188577, C5_84052); const Value t188577r = call(R02_83985, undefined, t188577->a, uint32_t(t188577->n)); keep(t188577); t188577r; }), ({ Arr* t188578 = array(2); t188578->push(p_84011); spread(t188578, C5_84052); const Value t188578r = call(R02_83985, undefined, t188578->a, uint32_t(t188578->n)); keep(t188578); t188578r; }), ({ Arr* t188579 = array(2); t188579->push(p_84011); spread(t188579, D9_84053); const Value t188579r = call(R02_83985, undefined, t188579->a, uint32_t(t188579->n)); keep(t188579); t188579r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t188574, NM(1623), SITE(124435), t188575, uint32_t(6)); }); });
(void)({ const Value t188580 = L3_83973; ({ const Value t188581[] = {({ Arr* t188582 = array(2); t188582->push(p_84011); spread(t188582, A3_84050); const Value t188582r = call(R02_83985, undefined, t188582->a, uint32_t(t188582->n)); keep(t188582); t188582r; }), ({ Arr* t188583 = array(2); t188583->push(p_84011); spread(t188583, B12_84051); const Value t188583r = call(R02_83985, undefined, t188583->a, uint32_t(t188583->n)); keep(t188583); t188583r; }), ({ Arr* t188584 = array(2); t188584->push(b_84020); spread(t188584, B12_84051); const Value t188584r = call(R02_83985, undefined, t188584->a, uint32_t(t188584->n)); keep(t188584); t188584r; }), ({ Arr* t188585 = array(2); t188585->push(b_84020); spread(t188585, A3_84050); const Value t188585r = call(R02_83985, undefined, t188585->a, uint32_t(t188585->n)); keep(t188585); t188585r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t188580, NM(1623), SITE(124436), t188581, uint32_t(6)); }); });
}
} }
(void)f14073((l_84017 - 1.0), (r_84018 + 1.0), top2_84015, (top2_84015 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_84014, L3_83973, R02_83985, p_84011);
(void)({ const Value t188586 = L3_83973; ({ const Value t188587[] = {({ const Value t188588[] = {p_84011, Value((l_84017 - 1.0)), Value((top2_84015 + 0.8))}; call(R02_83985, undefined, t188588, uint32_t(3)); }), ({ const Value t188589[] = {p_84011, Value((r_84018 + 1.0)), Value((top2_84015 + 0.8))}; call(R02_83985, undefined, t188589, uint32_t(3)); }), ({ const Value t188590[] = {({ const Value t188591 = self; ({ const Value t188592[] = {p_84011, Value((num(dir_84008) * 3.0))}; invoke(t188591, NM(533), SITE(124437), t188592, uint32_t(2)); }); }), Value((r_84018 + 1.0)), Value((top2_84015 + 0.8))}; call(R02_83985, undefined, t188590, uint32_t(3)); }), ({ const Value t188593[] = {({ const Value t188594 = self; ({ const Value t188595[] = {p_84011, Value((num(dir_84008) * 3.0))}; invoke(t188594, NM(533), SITE(124438), t188595, uint32_t(2)); }); }), Value((l_84017 - 1.0)), Value((top2_84015 + 0.8))}; call(R02_83985, undefined, t188593, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t188586, NM(1623), SITE(124439), t188587, uint32_t(5)); }); });
for (Walk t188596(listed({Value((l_84017 + 0.7)), Value(((l_84017 + r_84018) / 2.0)), Value((r_84018 - 0.7))})); t188596.next();) { Value o_84057 = t188596.now();
{
Value p1_84058 = ({ const Value t188597 = self; ({ const Value t188598[] = {p_84011, Value((num(dir_84008) * 0.06))}; invoke(t188597, NM(533), SITE(124440), t188598, uint32_t(2)); }); });
(void)({ const Value t188599 = L3_83973; ({ const Value t188600[] = {({ const Value t188601[] = {p1_84058, Value((num(o_84057) - 0.12)), Value(7.7)}; call(R02_83985, undefined, t188601, uint32_t(3)); }), ({ const Value t188602[] = {p1_84058, add(o_84057, Value(0.12)), Value(7.7)}; call(R02_83985, undefined, t188602, uint32_t(3)); }), ({ const Value t188603[] = {p1_84058, add(o_84057, Value(0.12)), Value(top2_84015)}; call(R02_83985, undefined, t188603, uint32_t(3)); }), ({ const Value t188604[] = {p1_84058, Value((num(o_84057) - 0.12)), Value(top2_84015)}; call(R02_83985, undefined, t188604, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t188599, NM(1623), SITE(124441), t188600, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t188605(town2_83979); t188605.next();) { Value t_84059 = t188605.now();
{ Box* X_84060 = box(Value((std::ceil((({ Value t188608 = ({ const Value t188607[] = {t_84059, town2_83979, Value(20.0)}; call(G.begins_310, undefined, t188607, uint32_t(3)); }); Jmax(num(t188608), num(get(out10_83976, NM(77), SITE(124442)))); }) / 35.0)) * 35.0)));
for (bool t188606 = false;; t188606 = true) { if (t188606) { X_84060 = box(X_84060->v); (void)(X_84060->v = add(X_84060->v, Value(35.0)));
 } if (!({ Value t188611 = X_84060->v; less(t188611, Value(({ double t188610 = (num(get(t_84059, NM(75), SITE(124443))) - 20.0); Jmin(t188610, num(({ Value t188609 = get(out10_83976, NM(77), SITE(124444)); add(t188609, get(out10_83976, NM(58), SITE(124445))); }))); })), 0); })) break;
{
if (truthy(({ const Value t188616 = ({ const Value t188612 = tun_83977; ({ const Value t188613[] = {Value(function(w14077, "", 1, {Value(reinterpret_cast<uint64_t>(X_84060), 0)}, 2))}; invoke(t188612, NM(55), SITE(124446), t188613, uint32_t(1)); }); }); truthy(t188616) ? t188616 : ({ const Value t188614 = bri_83978; ({ const Value t188615[] = {Value(function(w14078, "", 1, {Value(reinterpret_cast<uint64_t>(X_84060), 0)}, 2))}; invoke(t188614, NM(55), SITE(124447), t188615, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84061 = ({ const Value t188617 = self; ({ const Value t188618[] = {X_84060->v, out10_83976}; invoke(t188617, NM(173), SITE(124448), t188618, uint32_t(2)); }); });
for (Walk t188619(listed({Value((-1.0)), Value(1.0)})); t188619.next();) { Value side7_84064 = t188619.now();
{
double o_84065 = (num(side7_84064) * num(add(({ Value t188620 = (less(side7_84064, Value(0.0), 0) ? get(p_84061, NM(1662), SITE(124449)) : get(p_84061, NM(1663), SITE(124450))); add(t188620, Value(G.KERB_979)); }), Value(0.08))));
if ((less(side7_84064, Value(0.0), 1) && less(get(p_84061, NM(1663), SITE(124451)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t188621 = self; ({ const Value t188622[] = {L3_83973, p_84061, at14_83975, Value(o_84065), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3574}; invoke(t188621, NM(880), SITE(124452), t188622, uint32_t(8)); }); });
{
Value e_84066 = ({ const Value t188623[] = {Value((({ Value t188628 = ({ const Value t188624 = w_83984; ({ const Value t188625[] = {add(X_84060->v, Value(6.0))}; invoke(t188624, NM(40), SITE(124453), t188625, uint32_t(1)); }); }); (num(t188628) - num(({ const Value t188626 = w_83984; ({ const Value t188627[] = {Value((num(X_84060->v) - 6.0))}; invoke(t188626, NM(40), SITE(124454), t188627, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t188623, uint32_t(3)); }); Value V3_84067 = ({ const Value t188630 = out10_83976; Value t188629 = get(t188630, NM(3167), SITE(124455)); if (!truthy(t188629)) { t188629 = Value(array()); set(t188630, NM(3167), t188629, SITE(124456)); } t188629; }); Value f3_84068 = ({ const Value t188631[] = {p_84061, Value(o_84065), get(p_84061, NM(200), SITE(124457))}; call(at14_83975, undefined, t188631, uint32_t(3)); });
for (Walk t188632(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t188632.next();) { const Value t188633 = listOf(t188632.now()); Value m3_84069 = element(t188633, 0.0); Value t2_84070 = element(t188633, 1.0);
(void)({ const Value t188634 = V3_84067; ({ Arr* t188635 = array(7); spread(t188635, f3_84068); t188635->push(Value((-1.0))); t188635->push(Value((-1.0))); t188635->push(Value((num(m3_84069) * 0.09))); t188635->push(Value((num(t2_84070) * 8.0))); t188635->push(Value((num(get(p_84061, NM(115), SITE(124458))) * num(e_84066)))); t188635->push(Value(((-num(get(p_84061, NM(128), SITE(124459)))) * num(e_84066)))); const Value t188635r = invoke(t188634, NM(2), SITE(124460), t188635->a, uint32_t(t188635->n)); keep(t188635); t188635r; }); });
}
}
(void)({ const Value t188636 = self; ({ const Value t188637[] = {L3_83973, p_84061, at14_83975, Value((o_84065 - (num(side7_84064) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3574, Value(7.95)}; invoke(t188636, NM(880), SITE(124461), t188637, uint32_t(9)); }); });
(void)({ const Value t188638 = self; ({ const Value t188639[] = {L3_83973, p_84061, at14_83975, Value((o_84065 - (num(side7_84064) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t188638, NM(880), SITE(124462), t188639, uint32_t(9)); }); });
(void)({ const Value t188640 = get(out10_83976, NM(258), SITE(124463)); ({ const Value t188641[] = {made(SHAPE(591), {({ const Value t188642[] = {p_84061, Value((o_84065 - (num(side7_84064) * 1.7))), add(get(p_84061, NM(200), SITE(124464)), Value(7.8))}; call(at14_83975, undefined, t188642, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t188643 = (Jround((num(X_84060->v) / 35.0)) * 2.0); (t188643 + (less(side7_84064, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t188644[] = {p_84061, Value((o_84065 - (num(side7_84064) * 1.7))), add(get(p_84061, NM(200), SITE(124465)), Value(0.05))}; call(at14_83975, undefined, t188644, uint32_t(3)); })})}; invoke(t188640, NM(2), SITE(124466), t188641, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t188645 = self; ({ const Value t188646[] = {L3_83973, at14_83975, out10_83976}; invoke(t188645, NM(1465), SITE(124467), t188646, uint32_t(3)); }); });
Value kind3_83986 = ({ Value t188649 = get(get(get(self, NM(4), SITE(124468)), NM(78), SITE(124469)), NM(392), SITE(124470)); element(t188649, element(({ const Value t188647 = w_83984; ({ const Value t188648[] = {add(get(out10_83976, NM(77), SITE(124471)), Value(50.0))}; invoke(t188647, NM(400), SITE(124472), t188648, uint32_t(1)); }); }), 0.0)); });
Value what_83987 = ({ const Value t188651 = ({ const Value t188650 = get(kind3_83986, NM(879), SITE(124473)); !t188650.none() ? t188650 : get(get(w_83984, NM(78), SITE(124474)), NM(879), SITE(124475)); }); !t188651.none() ? t188651 : TX(1830); }); double every_83988 = (equal(what_83987, TX(1830)) ? 50.0 : (equal(what_83987, TX(1756)) ? 100.0 : (equal(what_83987, TX(89)) ? 10.0 : 0.0)));
if (truthy(({ const double t188652 = every_83988; !truthy(t188652) ? Value(t188652) : Value(!truthy(get(kind3_83986, NM(99), SITE(124476)))); }))) {
{ Box* X_84071 = box(Value((std::ceil((num(get(out10_83976, NM(77), SITE(124477))) / every_83988)) * every_83988)));
for (bool t188653 = false;; t188653 = true) { if (t188653) { X_84071 = box(X_84071->v); (void)(X_84071->v = add(X_84071->v, Value(every_83988)));
 } if (!({ Value t188655 = X_84071->v; less(t188655, ({ Value t188654 = get(out10_83976, NM(77), SITE(124478)); add(t188654, get(out10_83976, NM(58), SITE(124479))); }), 0); })) break;
{
if (truthy(({ const Value t188677 = ({ const Value t188674 = ({ const Value t188672 = ({ const Value t188669 = ({ const Value t188663 = ({ const Value t188656 = town2_83979; ({ const Value t188657[] = {Value(function(w14079, "", 1, {Value(reinterpret_cast<uint64_t>(X_84071), 0)}, 2))}; invoke(t188656, NM(55), SITE(124480), t188657, uint32_t(1)); }); }); truthy(t188663) ? t188663 : ({ Value t188659; t188659 = ({ const Value t188661 = ({ const Value t188660 = M7_83983; if (t188660.none()) goto L188658; get(t188660, NM(3035), SITE(124481)); }); ({ const Value t188662[] = {Value(function(w14080, "", 1, {Value(reinterpret_cast<uint64_t>(X_84071), 0)}, 2))}; invoke(t188661, NM(55), SITE(124482), t188662, uint32_t(1)); }); }); L188658: t188659; }); }); truthy(t188669) ? t188669 : ({ Value t188665; t188665 = ({ const Value t188667 = ({ const Value t188666 = M7_83983; if (t188666.none()) goto L188664; get(t188666, NM(3128), SITE(124483)); }); ({ const Value t188668[] = {Value(function(w14081, "", 1, {Value(reinterpret_cast<uint64_t>(X_84071), 0)}, 2))}; invoke(t188667, NM(55), SITE(124484), t188668, uint32_t(1)); }); }); L188664: t188665; }); }); truthy(t188672) ? t188672 : ({ const Value t188670 = tun_83977; ({ const Value t188671[] = {Value(function(w14082, "", 1, {Value(reinterpret_cast<uint64_t>(X_84071), 0)}, 2))}; invoke(t188670, NM(55), SITE(124485), t188671, uint32_t(1)); }); }); }); truthy(t188674) ? t188674 : ({ const Value t188673[] = {w_83984, X_84071->v}; call(G.roofed_3228, undefined, t188673, uint32_t(2)); }); }); truthy(t188677) ? t188677 : ({ const Value t188675 = bri_83978; ({ const Value t188676[] = {Value(function(w14083, "", 1, {Value(reinterpret_cast<uint64_t>(X_84071), 0)}, 2))}; invoke(t188675, NM(55), SITE(124486), t188676, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84072 = ({ const Value t188678 = self; ({ const Value t188679[] = {X_84071->v, out10_83976}; invoke(t188678, NM(173), SITE(124487), t188679, uint32_t(2)); }); });
for (Walk t188680(listed({Value((-1.0)), Value(1.0)})); t188680.next();) { Value side7_84078 = t188680.now();
{
if (((less(side7_84078, Value(0.0), 1) && less(get(p_84072, NM(1663), SITE(124488)), Value(8.0), 1)) || ((equal(what_83987, TX(89)) && !truthy(get(kind3_83986, NM(417), SITE(124489)))) && less(({ const Value t188681[] = {get(w_83984, NM(106), SITE(124490)), Value(623.0), Value((num(X_84071->v) / 260.0))}; call(G.noise_225, undefined, t188681, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t188682 = get(self, NM(84), SITE(124491)); ({ const Value t188683[] = {X_84071->v, side7_84078}; invoke(t188682, NM(1382), SITE(124492), t188683, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q2_84079 = ({ const Value t188684 = w_83984; ({ const Value t188685[] = {X_84071->v}; invoke(t188684, NM(116), SITE(124493), t188685, uint32_t(1)); }); }); Value on13_84080 = ({ const Value t188686 = get(self, NM(84), SITE(124494)); ({ const Value t188687[] = {X_84071->v, side7_84078}; invoke(t188686, NM(505), SITE(124495), t188687, uint32_t(2)); }); }); double o_84081 = (num(side7_84078) * num(({ Value t188690 = (less(side7_84078, Value(0.0), 0) ? get(p_84072, NM(1662), SITE(124496)) : get(p_84072, NM(1663), SITE(124497))); add(t188690, (truthy(on13_84080) ? Value((num(({ const Value t188688[] = {Q2_84079, side7_84078}; call(G.railOff_981, undefined, t188688, uint32_t(2)); })) - 0.12)) : ({ const Value t188689[] = {Q2_84079, side7_84078}; call(G.postOff_982, undefined, t188689, uint32_t(2)); }))); })));
if (equal(what_83987, TX(1756))) {
{
(void)({ const Value t188691 = self; ({ const Value t188692[] = {L3_83973, p_84072, at14_83975, Value(o_84081), Value(0.07), Value(1.2), Value(0.05), G.STEEL8_3573}; invoke(t188691, NM(880), SITE(124498), t188692, uint32_t(8)); }); });
(void)({ const Value t188693 = self; ({ const Value t188694[] = {L3_83973, ({ const Value t188695 = self; ({ const Value t188696[] = {p_84072, Value(0.03)}; invoke(t188695, NM(533), SITE(124499), t188696, uint32_t(2)); }); }), at14_83975, Value(o_84081), Value(0.11), Value(0.13), Value(0.06), G.WHITE28_3575, Value(1.05)}; invoke(t188693, NM(880), SITE(124500), t188694, uint32_t(9)); }); });
(void)({ const Value t188697 = get(out10_83976, NM(879), SITE(124501)); ({ const Value t188698[] = {made(SHAPE(2008), {({ const Value t188699[] = {p_84072, Value(o_84081), add(get(p_84072, NM(200), SITE(124502)), Value(1.12))}; call(at14_83975, undefined, t188699, uint32_t(3)); }), side7_84078})}; invoke(t188697, NM(2), SITE(124503), t188698, uint32_t(1)); }); });
continue;
}
}
if (equal(what_83987, TX(89))) {
{
(void)({ const Value t188700 = self; ({ const Value t188701[] = {L3_83973, p_84072, at14_83975, Value(o_84081), Value(0.2), Value(0.54), Value(0.2), G.WHITE28_3575}; invoke(t188700, NM(880), SITE(124504), t188701, uint32_t(8)); }); });
(void)({ const Value t188702 = self; ({ const Value t188703[] = {L3_83973, p_84072, at14_83975, Value(o_84081), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t188702, NM(880), SITE(124505), t188703, uint32_t(9)); }); });
(void)({ const Value t188704 = get(out10_83976, NM(879), SITE(124506)); ({ const Value t188705[] = {made(SHAPE(2008), {({ const Value t188706[] = {p_84072, Value(o_84081), add(get(p_84072, NM(200), SITE(124507)), Value(0.62))}; call(at14_83975, undefined, t188706, uint32_t(3)); }), side7_84078})}; invoke(t188704, NM(2), SITE(124508), t188705, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t188707 = self; ({ const Value t188708[] = {L3_83973, p_84072, at14_83975, Value(o_84081), Value(0.13), Value(1.0), Value(0.1), G.WHITE28_3575}; invoke(t188707, NM(880), SITE(124509), t188708, uint32_t(8)); }); });
(void)({ const Value t188709 = self; ({ const Value t188710[] = {L3_83973, ({ const Value t188711 = self; ({ const Value t188712[] = {p_84072, Value(0.03)}; invoke(t188711, NM(533), SITE(124510), t188712, uint32_t(2)); }); }), at14_83975, Value(o_84081), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t188709, NM(880), SITE(124511), t188710, uint32_t(9)); }); });
(void)({ const Value t188713 = get(out10_83976, NM(879), SITE(124512)); ({ const Value t188714[] = {made(SHAPE(2008), {({ const Value t188715[] = {p_84072, Value(o_84081), add(get(p_84072, NM(200), SITE(124513)), Value(0.79))}; call(at14_83975, undefined, t188715, uint32_t(3)); }), side7_84078})}; invoke(t188713, NM(2), SITE(124514), t188714, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t188716(stops2_83980); t188716.next();) { Value i_84082 = t188716.now();
{
if (({ double t188720 = std::fabs(({ double t188718 = ({ Value t188717 = get(i_84082, NM(77), SITE(124515)); (num(t188717) - num(get(out10_83976, NM(77), SITE(124516)))); }); (t188718 - (num(get(out10_83976, NM(58), SITE(124517))) / 2.0)); })); less(Value(t188720), ({ Value t188719 = add(get(G.STOP_672, NM(100), SITE(124518)), Value(40.0)); add(t188719, Value((num(get(out10_83976, NM(58), SITE(124519))) / 2.0))); }), 0); })) {
(void)f3894(self, L3_83973, i_84082, at14_83975, out10_83976);
}
if ((({ Value t188721 = get(i_84082, NM(77), SITE(124520)); less(t188721, get(out10_83976, NM(77), SITE(124521)), 3); }) && ({ Value t188723 = get(i_84082, NM(77), SITE(124522)); less(t188723, ({ Value t188722 = get(out10_83976, NM(77), SITE(124523)); add(t188722, get(out10_83976, NM(58), SITE(124524))); }), 0); }))) {
(void)f3910(self, L3_83973, i_84082, at14_83975, out10_83976);
}
}
}
for (Walk t188724(({ const Value t188725 = w_83984; ({ const Value t188726[] = {get(out10_83976, NM(77), SITE(124525)), ({ Value t188727 = get(out10_83976, NM(77), SITE(124526)); add(t188727, get(out10_83976, NM(58), SITE(124527))); }), TX(196)}; invoke(t188725, NM(74), SITE(124528), t188726, uint32_t(3)); }); })); t188724.next();) { Value i_84083 = t188724.now();
(void)({ const Value t188728 = self; ({ const Value t188729[] = {L3_83973, i_84083, at14_83975, out10_83976}; invoke(t188728, NM(1209), SITE(124529), t188729, uint32_t(4)); }); });
}
return undefined;
}
// function 111208
Value w14097(const Call& c) { (void)c;   const Value s2_84127 = c.fn->held_()[0]; const Value f3_84129 = c.fn->held_()[1];  Value o_84132 = c[0]; 
return Value(((equal(get(o_84132, NM(56), SITE(124691)), TX(47)) && less(get(o_84132, NM(77), SITE(124692)), Value((Jmax(num(s2_84127), num(f3_84129)) + 6.0)), 0)) && less(get(o_84132, NM(75), SITE(124693)), Value((Jmin(num(s2_84127), num(f3_84129)) - 6.0)), 1)));
}
// f3 111241
Value w14107(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C5_84108 = c.fn->held_()[0]; const Value o_84141 = c.fn->held_()[1];  Value X_84175 = c[0]; 
Value p_84176 = ({ const Value t188974[] = {X_84175}; call(C5_84108, undefined, t188974, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t188975 = self; ({ const Value t188976[] = {p_84176, ({ const Value t188977[] = {p_84176}; call(o_84141, undefined, t188977, uint32_t(1)); })}; invoke(t188975, NM(2164), SITE(124727), t188976, uint32_t(2)); }); })) - 0.15)));
}
// quad2 111850
Value f14188(Value a2_84771, Value b_84772, Value d_84773, Value e_84774, double k_84775, Value L3_84744, Value pt_84753, Value C5_84750, Value W8_84754) { 
return ({ const Value t190173 = L3_84744; ({ const Value t190174[] = {({ Arr* t190175 = array(1); spread(t190175, a2_84771); const Value t190175r = call(pt_84753, undefined, t190175->a, uint32_t(t190175->n)); keep(t190175); t190175r; }), ({ Arr* t190176 = array(1); spread(t190176, b_84772); const Value t190176r = call(pt_84753, undefined, t190176->a, uint32_t(t190176->n)); keep(t190176); t190176r; }), ({ Arr* t190177 = array(1); spread(t190177, d_84773); const Value t190177r = call(pt_84753, undefined, t190177->a, uint32_t(t190177->n)); keep(t190177); t190177r; }), ({ Arr* t190178 = array(1); spread(t190178, e_84774); const Value t190178r = call(pt_84753, undefined, t190178->a, uint32_t(t190178->n)); keep(t190178); t190178r; }), ({ const Value t190179 = C5_84750; ({ const Value t190180[] = {Value(function(w14189, "", 1, {Value(k_84775)}, 2))}; invoke(t190179, NM(16), SITE(126139), t190180, uint32_t(1)); }); }), Value(0.0), ({ Arr* t190181 = array(1); spread(t190181, a2_84771); const Value t190181r = call(W8_84754, undefined, t190181->a, uint32_t(t190181->n)); keep(t190181); t190181r; }), ({ Arr* t190182 = array(1); spread(t190182, b_84772); const Value t190182r = call(W8_84754, undefined, t190182->a, uint32_t(t190182->n)); keep(t190182); t190182r; }), ({ Arr* t190183 = array(1); spread(t190183, d_84773); const Value t190183r = call(W8_84754, undefined, t190183->a, uint32_t(t190183->n)); keep(t190183); t190183r; }), ({ Arr* t190184 = array(1); spread(t190184, e_84774); const Value t190184r = call(W8_84754, undefined, t190184->a, uint32_t(t190184->n)); keep(t190184); t190184r; })}; invoke(t190173, NM(1623), SITE(126140), t190174, uint32_t(10)); }); });
}
// ring6 112015
Value w14214(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_84998 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_84996 = c.fn->held_()[1];  Value map_85004 = c[0]; Value a3_85005 = c[1]; Value b_85006 = c[2]; Value make6_85007 = c[3]; Value first3_85008 = c[4]; 
if (!truthy(first3_85008)) {
{
for (Walk t190504(map_85004); t190504.next();) { const Value t190505 = listOf(t190504.now()); Value k_85009 = element(t190505, 0.0); Value q2_85010 = element(t190505, 1.0);
if ((less(k_85009, Value((num(a3_85005) - 1.0)), 0) || less(k_85009, add(b_85006, Value(1.0)), 1))) {
{
(void)({ const Value t190506 = self; ({ const Value t190507[] = {q2_85010}; invoke(t190506, NM(470), SITE(126426), t190507, uint32_t(1)); }); });
(void)({ const Value t190508 = map_85004; ({ const Value t190509[] = {k_85009}; invoke(t190508, NM(496), SITE(126427), t190509, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_85011 = a3_85005;
for (; (less(k_85011, b_85006, 2) && less(n3_84998->v, most_84996, 0)); (k_85011 = Value((num(k_85011) + 1.0)))) {
{
Value q2_85012 = ({ const Value t190511 = map_85004; ({ const Value t190512[] = {k_85011}; invoke(t190511, NM(176), SITE(126428), t190512, uint32_t(1)); }); });
if ((!truthy(q2_85012) || ((std::fabs(({ Value t190513 = get(q2_85012, NM(332), SITE(126429)); (num(t190513) - num(get(self, NM(332), SITE(126430)))); })) > 0.2) && less(n3_84998->v, Value(1.0), 0)))) {
{
Value e2_85013 = ({ const Value t190514[] = {k_85011}; call(make6_85007, undefined, t190514, uint32_t(1)); });
(void)({ const Value t190515 = get(self, NM(332), SITE(126431)); set(e2_85013, NM(332), t190515, SITE(126432)); t190515; });
(void)({ const Value t190516 = k_85011; set(e2_85013, NM(135), t190516, SITE(126433)); t190516; });
if (truthy(q2_85012)) {
(void)({ const Value t190517 = self; ({ const Value t190518[] = {q2_85012}; invoke(t190517, NM(470), SITE(126434), t190518, uint32_t(1)); }); });
}
(void)({ const Value t190519 = map_85004; ({ const Value t190520[] = {k_85011, e2_85013}; invoke(t190519, NM(179), SITE(126435), t190520, uint32_t(2)); }); });
(n3_84998->v = Value((num(n3_84998->v) + 1.0)));
}
}
}
} }
return undefined;
}
// nose 115346
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85723 = c[0]; 
(void)({ Value t193040 = ({ const Value t193039[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3624, undefined, t193039, uint32_t(4)); }); f4563(P14_85723, t193040, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193041 = P14_85723; ({ const Value t193042[] = {TX(1857), ({ const Value t193043[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3624, undefined, t193043, uint32_t(4)); })}; invoke(t193041, NM(257), SITE(127857), t193042, uint32_t(2)); }); });
Value d_85724 = ({ const Value t193044[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t193044, uint32_t(7)); });
(void)({ const Value t193045[] = {P14_85723, d_85724, Value(72.0), Value(86.0)}; call(G.hole2_3650, undefined, t193045, uint32_t(4)); });
(void)({ const Value t193046[] = {P14_85723, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2542), Value(0.7), Value(1.6)}; call(G.slats_3649, undefined, t193046, uint32_t(9)); });
(void)({ const Value t193047 = P14_85723; ({ const Value t193048[] = {({ const Value t193049[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3626, undefined, t193049, uint32_t(4)); }), TX(1424)}; invoke(t193047, NM(96), SITE(127858), t193048, uint32_t(2)); }); });
(void)f4575(P14_85723, 66.0, 42.0, 3.8);
return undefined;
}
// lid 115805
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85802 = c[0]; 
(void)({ const Value t193612 = P14_85802; ({ const Value t193613[] = {({ const Value t193614[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3625, undefined, t193614, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t193612, NM(181), SITE(128020), t193613, uint32_t(3)); }); });
return undefined;
}
// back 116717
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85953 = c[0]; 
Value d_85954 = ({ const Value t194410[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3625, undefined, t194410, uint32_t(5)); });
(void)({ const Value t194411 = P14_85953; ({ const Value t194412[] = {d_85954, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194411, NM(181), SITE(128250), t194412, uint32_t(2)); }); });
{ double y_85955 = 90.0;
for (; (y_85955 < 218.0); (void)(y_85955 = (y_85955 + 11.0))) {
{
(void)({ const Value t194414 = P14_85953; ({ const Value t194415[] = {glue({TX(8992), Value(y_85955), TX(8993), Value(y_85955)}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194414, NM(183), SITE(128251), t194415, uint32_t(4)); }); });
(void)({ const Value t194416 = P14_85953; ({ const Value t194417[] = {glue({TX(8992), Value((y_85955 - 1.4)), TX(8993), Value((y_85955 - 1.4))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t194416, NM(183), SITE(128252), t194417, uint32_t(4)); }); });
}
} }
(void)({ const Value t194418 = P14_85953; ({ const Value t194419[] = {d_85954, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t194418, NM(236), SITE(128253), t194419, uint32_t(4)); }); });
(void)({ const Value t194420 = P14_85953; ({ const Value t194421[] = {d_85954, Value(1.4), TX(2503), Value(0.8)}; invoke(t194420, NM(183), SITE(128254), t194421, uint32_t(4)); }); });
(void)({ const Value t194422 = P14_85953; ({ const Value t194423[] = {({ const Value t194424[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3625, undefined, t194424, uint32_t(5)); }), TX(2503)}; invoke(t194422, NM(181), SITE(128255), t194423, uint32_t(2)); }); });
(void)f4600(P14_85953, 74.0, made(SHAPE(2061), {Value(94.0), Value(66.0), TX(2522), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t194425[] = {P14_85953, Value(34.0), Value(45.0), TX(2525), Value(92.0), Value(88.0)}; call(G.bump2_6670, undefined, t194425, uint32_t(6)); });
(void)({ const Value t194426[] = {P14_85953, Value(88.0), Value(278.0)}; call(G.tops_3704, undefined, t194426, uint32_t(3)); });
(void)({ const Value t194427 = P14_85953; ({ const Value t194428[] = {TX(1421), ({ const Value t194429[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3625, undefined, t194429, uint32_t(5)); })}; invoke(t194427, NM(257), SITE(128256), t194428, uint32_t(2)); }); });
return undefined;
}
// function 117290
Value w14575(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86075 = c.fn->held_()[0];   
(void)({ const Value t195059 = P14_86075; ({ const Value t195060[] = {({ const Value t195061[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3625, undefined, t195061, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t195059, NM(181), SITE(128453), t195060, uint32_t(3)); }); });
(void)f4552(P14_86075, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// function 118591
Value w14665(const Call& c) { (void)c;   const Value P14_86327 = c.fn->held_()[0];   
return f4601(P14_86327, 48.0, 60.0, 82.0);
}
// front 119343
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86493 = c[0]; 
Value B12_86494 = ({ const Value t197849[] = {G.S62_3763, TX(9362)}; call(G.hull4_3756, undefined, t197849, uint32_t(2)); });
(void)({ const Value t197850 = P14_86493; ({ const Value t197851[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t197850, NM(539), SITE(129377), t197851, uint32_t(3)); }); });
(void)({ const Value t197852 = P14_86493; ({ const Value t197853[] = {({ const Value t197854[] = {TX(9363)}; call(G.m_3755, undefined, t197854, uint32_t(1)); }), TX(1424)}; invoke(t197852, NM(181), SITE(129378), t197853, uint32_t(2)); }); });
(void)({ const Value t197855 = P14_86493; ({ const Value t197856[] = {B12_86494}; invoke(t197855, NM(181), SITE(129379), t197856, uint32_t(1)); }); });
(void)({ const Value t197857[] = {P14_86493, B12_86494, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3759, undefined, t197857, uint32_t(6)); });
(void)({ const Value t197858 = P14_86493; ({ const Value t197859[] = {({ const Value t197860[] = {TX(9364)}; call(G.m_3755, undefined, t197860, uint32_t(1)); }), TX(1424)}; invoke(t197858, NM(181), SITE(129380), t197859, uint32_t(2)); }); });
(void)({ const Value t197861 = P14_86493; ({ const Value t197862[] = {({ const Value t197863[] = {TX(9365)}; call(G.m_3755, undefined, t197863, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197861, NM(236), SITE(129381), t197862, uint32_t(4)); }); });
(void)({ const Value t197864 = P14_86493; ({ const Value t197865[] = {({ const Value t197866[] = {TX(9366)}; call(G.s_3754, undefined, t197866, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197864, NM(1799), SITE(129382), t197865, uint32_t(4)); }); });
(void)({ const Value t197867 = P14_86493; ({ const Value t197868[] = {({ const Value t197869[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_3758, undefined, t197869, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t197867, NM(181), SITE(129383), t197868, uint32_t(3)); }); });
(void)({ const Value t197870 = P14_86493; ({ const Value t197871[] = {({ const Value t197872[] = {TX(9367)}; call(G.s_3754, undefined, t197872, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t197870, NM(183), SITE(129384), t197871, uint32_t(4)); }); });
Value K_86495 = ({ const Value t197873[] = {TX(9368)}; call(G.m_3755, undefined, t197873, uint32_t(1)); });
(void)({ const Value t197874 = P14_86493; ({ const Value t197875[] = {K_86495, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t197874, NM(236), SITE(129385), t197875, uint32_t(4)); }); });
(void)({ const Value t197876 = P14_86493; ({ const Value t197877[] = {({ const Value t197878[] = {TX(9369)}; call(G.s_3754, undefined, t197878, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.85)}; invoke(t197876, NM(1799), SITE(129386), t197877, uint32_t(4)); }); });
(void)({ const Value t197879 = P14_86493; ({ const Value t197880[] = {TX(9370), Value(0.5), TX(2498), Value(0.85)}; invoke(t197879, NM(183), SITE(129387), t197880, uint32_t(4)); }); });
(void)({ const Value t197881 = P14_86493; ({ const Value t197882[] = {({ const Value t197883[] = {TX(9371)}; call(G.m_3755, undefined, t197883, uint32_t(1)); }), TX(1424)}; invoke(t197881, NM(181), SITE(129388), t197882, uint32_t(2)); }); });
(void)({ const Value t197884 = P14_86493; ({ const Value t197885[] = {({ const Value t197886[] = {TX(9372)}; call(G.s_3754, undefined, t197886, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t197884, NM(1799), SITE(129389), t197885, uint32_t(4)); }); });
(void)({ const Value t197887 = P14_86493; ({ const Value t197888[] = {({ const Value t197889[] = {TX(9373)}; call(G.m_3755, undefined, t197889, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.28)})})}; invoke(t197887, NM(236), SITE(129390), t197888, uint32_t(4)); }); });
(void)({ const Value t197890 = P14_86493; ({ const Value t197891[] = {({ const Value t197892[] = {TX(9374)}; call(G.s_3754, undefined, t197892, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t197890, NM(1800), SITE(129391), t197891, uint32_t(4)); }); });
(void)({ const Value t197893 = P14_86493; ({ const Value t197894[] = {({ const Value t197895[] = {TX(9375)}; call(G.s_3754, undefined, t197895, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.38)})})}; invoke(t197893, NM(1800), SITE(129392), t197894, uint32_t(4)); }); });
(void)({ const Value t197896 = P14_86493; ({ const Value t197897[] = {({ const Value t197898[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3757, undefined, t197898, uint32_t(4)); }), TX(1424)}; invoke(t197896, NM(96), SITE(129393), t197897, uint32_t(2)); }); });
(void)({ const Value t197899 = P14_86493; ({ const Value t197900[] = {({ const Value t197901[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3757, undefined, t197901, uint32_t(4)); }), Value(0.6), TX(2542), Value(0.5)}; invoke(t197899, NM(1799), SITE(129394), t197900, uint32_t(4)); }); });
Value R3_86496 = ({ const Value t197902[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3757, undefined, t197902, uint32_t(4)); });
(void)({ const Value t197903 = P14_86493; ({ const Value t197904[] = {TX(180), R3_86496, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t197903, NM(257), SITE(129395), t197904, uint32_t(3)); }); });
(void)({ const Value t197905 = P14_86493; ({ const Value t197906[] = {R3_86496, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t197905, NM(1800), SITE(129396), t197906, uint32_t(4)); }); });
(void)({ const Value t197907 = P14_86493; ({ const Value t197908[] = {({ const Value t197909[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3757, undefined, t197909, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t197907, NM(96), SITE(129397), t197908, uint32_t(2)); }); });
(void)({ const Value t197910 = P14_86493; ({ const Value t197911[] = {({ const Value t197912[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3757, undefined, t197912, uint32_t(4)); }), Value(0.45), TX(2542), Value(0.8)}; invoke(t197910, NM(1799), SITE(129398), t197911, uint32_t(4)); }); });
(void)({ const Value t197913 = P14_86493; ({ const Value t197914[] = {({ const Value t197915[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3757, undefined, t197915, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t197913, NM(96), SITE(129399), t197914, uint32_t(3)); }); });
(void)({ const Value t197916 = P14_86493; ({ const Value t197917[] = {({ const Value t197918[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3757, undefined, t197918, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t197916, NM(1799), SITE(129400), t197917, uint32_t(4)); }); });
(void)({ const Value t197919 = P14_86493; ({ const Value t197920[] = {({ const Value t197921[] = {TX(9376)}; call(G.s_3754, undefined, t197921, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.8)}; invoke(t197919, NM(1799), SITE(129401), t197920, uint32_t(4)); }); });
(void)({ const Value t197922[] = {P14_86493, B12_86494, Value(41.0), Value(56.0), TX(1355), Value(0.34)}; call(G.band3_3760, undefined, t197922, uint32_t(6)); });
(void)({ const Value t197923 = P14_86493; ({ const Value t197924[] = {({ const Value t197925[] = {TX(9377)}; call(G.s_3754, undefined, t197925, uint32_t(1)); }), TX(1424)}; invoke(t197923, NM(96), SITE(129402), t197924, uint32_t(2)); }); });
(void)({ const Value t197926 = P14_86493; ({ const Value t197927[] = {TX(1857), ({ const Value t197928[] = {TX(9378)}; call(G.s_3754, undefined, t197928, uint32_t(1)); })}; invoke(t197926, NM(257), SITE(129403), t197927, uint32_t(2)); }); });
(void)({ const Value t197929 = P14_86493; ({ const Value t197930[] = {TX(180), ({ const Value t197931[] = {TX(9379)}; call(G.s_3754, undefined, t197931, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t197929, NM(257), SITE(129404), t197930, uint32_t(3)); }); });
(void)({ const Value t197932 = P14_86493; ({ const Value t197933[] = {TX(9380), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t197932, NM(1799), SITE(129405), t197933, uint32_t(4)); }); });
(void)({ const Value t197934 = P14_86493; ({ const Value t197935[] = {({ const Value t197936[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3757, undefined, t197936, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t197934, NM(1799), SITE(129406), t197935, uint32_t(4)); }); });
{ double x_86499 = 67.4;
for (; (x_86499 < 78.0); (void)(x_86499 = (x_86499 + 1.5))) {
(void)({ const Value t197938 = P14_86493; ({ const Value t197939[] = {glue({TX(1643), Value(x_86499), TX(9381)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t197938, NM(1799), SITE(129407), t197939, uint32_t(4)); }); });
} }
(void)({ const Value t197940 = P14_86493; ({ const Value t197941[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t197940, NM(570), SITE(129408), t197941, uint32_t(4)); }); });
Value O2_86497 = ({ const Value t197942[] = {TX(9382)}; call(G.m_3755, undefined, t197942, uint32_t(1)); });
(void)({ const Value t197943 = P14_86493; ({ const Value t197944[] = {O2_86497, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t197943, NM(236), SITE(129409), t197944, uint32_t(4)); }); });
(void)({ const Value t197945 = P14_86493; ({ const Value t197946[] = {O2_86497, Value(0.35), TX(2498), Value(0.4)}; invoke(t197945, NM(183), SITE(129410), t197946, uint32_t(4)); }); });
Value I2_86498 = ({ const Value t197947[] = {TX(9383)}; call(G.m_3755, undefined, t197947, uint32_t(1)); });
(void)({ const Value t197948 = P14_86493; ({ const Value t197949[] = {I2_86498, TX(1424)}; invoke(t197948, NM(181), SITE(129411), t197949, uint32_t(2)); }); });
(void)({ const Value t197950 = P14_86493; ({ const Value t197951[] = {({ const Value t197952[] = {TX(9384)}; call(G.m_3755, undefined, t197952, uint32_t(1)); }), TX(1446)}; invoke(t197950, NM(181), SITE(129412), t197951, uint32_t(2)); }); });
(void)({ const Value t197953 = P14_86493; ({ const Value t197954[] = {({ const Value t197955[] = {TX(9385)}; call(G.m_3755, undefined, t197955, uint32_t(1)); }), TX(1355), Value(0.6)}; invoke(t197953, NM(181), SITE(129413), t197954, uint32_t(3)); }); });
(void)({ const Value t197956 = P14_86493; ({ const Value t197957[] = {I2_86498, Value(0.4), TX(2498), Value(0.6)}; invoke(t197956, NM(183), SITE(129414), t197957, uint32_t(4)); }); });
(void)({ const Value t197958 = P14_86493; ({ const Value t197959[] = {({ const Value t197960[] = {TX(9386)}; call(G.s_3754, undefined, t197960, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.55)}; invoke(t197958, NM(1799), SITE(129415), t197959, uint32_t(4)); }); });
(void)({ const Value t197961 = P14_86493; ({ const Value t197962[] = {TX(9387), Value(0.4), TX(2498), Value(0.6)}; invoke(t197961, NM(1799), SITE(129416), t197962, uint32_t(4)); }); });
(void)({ const Value t197963 = P14_86493; ({ const Value t197964[] = {({ const Value t197965[] = {TX(9388)}; call(G.s_3754, undefined, t197965, uint32_t(1)); }), TX(1424)}; invoke(t197963, NM(96), SITE(129417), t197964, uint32_t(2)); }); });
for (Walk t197966(listed({Value(66.4), Value(69.6), Value(72.8)})); t197966.next();) { Value x_86500 = t197966.now();
(void)({ const Value t197967 = P14_86493; ({ const Value t197968[] = {glue({TX(1643), x_86500, TX(9389), add(x_86500, Value(1.6)), TX(9390)}), Value(0.4), TX(2503), Value(1.0)}; invoke(t197967, NM(1799), SITE(129418), t197968, uint32_t(4)); }); });
}
return undefined;
}
// front 120388
Value w14752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86751 = c[0]; 
(void)({ const Value t200060 = P14_86751; ({ const Value t200061[] = {({ const Value t200062[] = {TX(9800)}; call(G.m_3755, undefined, t200062, uint32_t(1)); }), TX(1575)}; invoke(t200060, NM(181), SITE(130141), t200061, uint32_t(2)); }); });
(void)({ const Value t200063 = P14_86751; ({ const Value t200064[] = {({ const Value t200065[] = {TX(9800)}; call(G.m_3755, undefined, t200065, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t200063, NM(236), SITE(130142), t200064, uint32_t(4)); }); });
(void)({ const Value t200066 = P14_86751; ({ const Value t200067[] = {TX(9801), Value(0.4), TX(1424), Value(0.5)}; invoke(t200066, NM(183), SITE(130143), t200067, uint32_t(4)); }); });
(void)({ const Value t200068 = P14_86751; ({ const Value t200069[] = {({ const Value t200070[] = {TX(9802)}; call(G.s_3754, undefined, t200070, uint32_t(1)); })}; invoke(t200068, NM(96), SITE(130144), t200069, uint32_t(1)); }); });
(void)({ const Value t200071 = P14_86751; ({ const Value t200072[] = {({ const Value t200073[] = {TX(9802)}; call(G.s_3754, undefined, t200073, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t200071, NM(1799), SITE(130145), t200072, uint32_t(4)); }); });
(void)({ const Value t200074 = P14_86751; ({ const Value t200075[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200074, NM(539), SITE(130146), t200075, uint32_t(3)); }); });
Value B12_86752 = ({ const Value t200076[] = {G.S52_3767, TX(9780)}; call(G.hull4_3756, undefined, t200076, uint32_t(2)); });
(void)({ const Value t200077 = P14_86751; ({ const Value t200078[] = {({ const Value t200079[] = {TX(9803)}; call(G.m_3755, undefined, t200079, uint32_t(1)); }), TX(1424)}; invoke(t200077, NM(181), SITE(130147), t200078, uint32_t(2)); }); });
(void)({ const Value t200080 = P14_86751; ({ const Value t200081[] = {B12_86752}; invoke(t200080, NM(181), SITE(130148), t200081, uint32_t(1)); }); });
(void)({ const Value t200082[] = {P14_86751, B12_86752, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3759, undefined, t200082, uint32_t(6)); });
(void)({ const Value t200083 = P14_86751; ({ const Value t200084[] = {({ const Value t200085[] = {TX(9804)}; call(G.s_3754, undefined, t200085, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200083, NM(1800), SITE(130149), t200084, uint32_t(4)); }); });
(void)({ const Value t200086 = P14_86751; ({ const Value t200087[] = {({ const Value t200088[] = {TX(9805)}; call(G.s_3754, undefined, t200088, uint32_t(1)); })}; invoke(t200086, NM(96), SITE(130150), t200087, uint32_t(1)); }); });
(void)({ const Value t200089 = P14_86751; ({ const Value t200090[] = {({ const Value t200091[] = {TX(9805)}; call(G.s_3754, undefined, t200091, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t200089, NM(1799), SITE(130151), t200090, uint32_t(4)); }); });
(void)({ const Value t200092 = P14_86751; ({ const Value t200093[] = {({ const Value t200094[] = {TX(9806)}; call(G.s_3754, undefined, t200094, uint32_t(1)); }), TX(1416)}; invoke(t200092, NM(96), SITE(130152), t200093, uint32_t(2)); }); });
Value I2_86753 = ({ const Value t200095[] = {TX(9807)}; call(G.s_3754, undefined, t200095, uint32_t(1)); });
(void)({ const Value t200096 = P14_86751; ({ const Value t200097[] = {I2_86753, TX(1424)}; invoke(t200096, NM(96), SITE(130153), t200097, uint32_t(2)); }); });
(void)({ const Value t200098 = P14_86751; ({ const Value t200099[] = {I2_86753, Value(0.8), TX(1416), Value(0.9)}; invoke(t200098, NM(1799), SITE(130154), t200099, uint32_t(4)); }); });
(void)({ const Value t200100 = P14_86751; ({ const Value t200101[] = {I2_86753, Value(0.35), TX(2498), Value(0.7)}; invoke(t200100, NM(1799), SITE(130155), t200101, uint32_t(4)); }); });
Value W8_86754 = ({ const Value t200102[] = {TX(9808)}; call(G.s_3754, undefined, t200102, uint32_t(1)); });
(void)({ const Value t200103 = P14_86751; ({ const Value t200104[] = {W8_86754, TX(1575)}; invoke(t200103, NM(96), SITE(130156), t200104, uint32_t(2)); }); });
(void)({ const Value t200105 = P14_86751; ({ const Value t200106[] = {W8_86754, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200105, NM(1800), SITE(130157), t200106, uint32_t(4)); }); });
(void)({ const Value t200107 = P14_86751; ({ const Value t200108[] = {W8_86754, Value(0.35), TX(1424), Value(0.6)}; invoke(t200107, NM(1799), SITE(130158), t200108, uint32_t(4)); }); });
(void)({ const Value t200109 = P14_86751; ({ const Value t200110[] = {({ const Value t200111[] = {TX(9809)}; call(G.s_3754, undefined, t200111, uint32_t(1)); })}; invoke(t200109, NM(96), SITE(130159), t200110, uint32_t(1)); }); });
Value A3_86755 = ({ const Value t200112[] = {TX(9810)}; call(G.m_3755, undefined, t200112, uint32_t(1)); });
(void)({ const Value t200113 = P14_86751; ({ const Value t200114[] = {A3_86755, TX(1424)}; invoke(t200113, NM(181), SITE(130160), t200114, uint32_t(2)); }); });
(void)({ const Value t200115 = P14_86751; ({ const Value t200116[] = {A3_86755, Value(0.8), TX(1355), Value(0.6)}; invoke(t200115, NM(183), SITE(130161), t200116, uint32_t(4)); }); });
(void)({ const Value t200117 = P14_86751; ({ const Value t200118[] = {A3_86755, Value(0.35), TX(2498), Value(0.8)}; invoke(t200117, NM(183), SITE(130162), t200118, uint32_t(4)); }); });
(void)({ const Value t200119 = P14_86751; ({ const Value t200120[] = {({ const Value t200121[] = {TX(9811)}; call(G.s_3754, undefined, t200121, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200119, NM(1800), SITE(130163), t200120, uint32_t(4)); }); });
Value H6_86756 = ({ const Value t200122[] = {TX(9812)}; call(G.m_3755, undefined, t200122, uint32_t(1)); });
(void)({ const Value t200123 = P14_86751; ({ const Value t200124[] = {({ const Value t200125[] = {TX(9813)}; call(G.m_3755, undefined, t200125, uint32_t(1)); }), TX(1424)}; invoke(t200123, NM(181), SITE(130164), t200124, uint32_t(2)); }); });
(void)({ const Value t200126 = P14_86751; ({ const Value t200127[] = {H6_86756, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t200126, NM(181), SITE(130165), t200127, uint32_t(2)); }); });
(void)({ const Value t200128 = P14_86751; ({ const Value t200129[] = {H6_86756, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t200128, NM(236), SITE(130166), t200129, uint32_t(4)); }); });
Value V3_86757 = ({ const Value t200130[] = {TX(9814)}; call(G.m_3755, undefined, t200130, uint32_t(1)); });
(void)({ const Value t200131 = P14_86751; ({ const Value t200132[] = {V3_86757, TX(1424)}; invoke(t200131, NM(181), SITE(130167), t200132, uint32_t(2)); }); });
(void)({ const Value t200133 = P14_86751; ({ const Value t200134[] = {V3_86757, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t200133, NM(236), SITE(130168), t200134, uint32_t(4)); }); });
(void)({ const Value t200135 = P14_86751; ({ const Value t200136[] = {H6_86756, Value(0.4), TX(1424), Value(0.7)}; invoke(t200135, NM(183), SITE(130169), t200136, uint32_t(4)); }); });
(void)({ const Value t200137 = P14_86751; ({ const Value t200138[] = {({ const Value t200139[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3758, undefined, t200139, uint32_t(5)); })}; invoke(t200137, NM(96), SITE(130170), t200138, uint32_t(1)); }); });
(void)({ const Value t200140 = P14_86751; ({ const Value t200141[] = {({ const Value t200142[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3758, undefined, t200142, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200140, NM(1800), SITE(130171), t200141, uint32_t(4)); }); });
(void)({ const Value t200143 = P14_86751; ({ const Value t200144[] = {({ const Value t200145[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3758, undefined, t200145, uint32_t(5)); }), Value(0.35), TX(2498), Value(0.7)}; invoke(t200143, NM(1799), SITE(130172), t200144, uint32_t(4)); }); });
(void)({ const Value t200146 = P14_86751; ({ const Value t200147[] = {TX(9815), Value(1.0), TX(1416), Value(1.0)}; invoke(t200146, NM(1799), SITE(130173), t200147, uint32_t(4)); }); });
for (Walk t200148(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t200148.next();) { const Value t200149 = listOf(t200148.now()); Value a2_86762 = element(t200149, 0.0); Value b_86763 = element(t200149, 1.0); Value c2_86764 = element(t200149, 2.0); Value d_86765 = element(t200149, 3.0); Value w_86766 = element(t200149, 4.0);
{
(void)({ const Value t200150 = P14_86751; ({ const Value t200151[] = {glue({TX(1643), a2_86762, TX(1), b_86763, TX(2495), c2_86764, TX(1), d_86765}), w_86766, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200150, NM(1799), SITE(130174), t200151, uint32_t(4)); }); });
(void)({ const Value t200152 = P14_86751; ({ const Value t200153[] = {glue({TX(1643), a2_86762, TX(1), add(b_86763, Value((num(w_86766) * 0.25))), TX(2495), c2_86764, TX(1), add(d_86765, Value((num(w_86766) * 0.25)))}), Value((num(w_86766) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200152, NM(1799), SITE(130175), t200153, uint32_t(4)); }); });
}
}
(void)({ const Value t200154 = P14_86751; ({ const Value t200155[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t200154, NM(539), SITE(130176), t200155, uint32_t(3)); }); });
(void)({ const Value t200156 = P14_86751; ({ const Value t200157[] = {({ const Value t200158[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3758, undefined, t200158, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200156, NM(1800), SITE(130177), t200157, uint32_t(4)); }); });
(void)({ const Value t200159 = P14_86751; ({ const Value t200160[] = {({ const Value t200161[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3758, undefined, t200161, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t200159, NM(1799), SITE(130178), t200160, uint32_t(4)); }); });
Value N8_86758 = ({ const Value t200162[] = {TX(9816)}; call(G.m_3755, undefined, t200162, uint32_t(1)); });
(void)({ const Value t200163 = P14_86751; ({ const Value t200164[] = {N8_86758}; invoke(t200163, NM(181), SITE(130179), t200164, uint32_t(1)); }); });
(void)({ const Value t200165 = P14_86751; ({ const Value t200166[] = {N8_86758, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.65), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200165, NM(236), SITE(130180), t200166, uint32_t(4)); }); });
(void)({ const Value t200167 = P14_86751; ({ const Value t200168[] = {N8_86758, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.22), TX(1766), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.78), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200167, NM(1798), SITE(130181), t200168, uint32_t(4)); }); });
(void)({ const Value t200169 = P14_86751; ({ const Value t200170[] = {N8_86758, Value(0.4), TX(2498), Value(0.7)}; invoke(t200169, NM(183), SITE(130182), t200170, uint32_t(4)); }); });
(void)({ const Value t200171 = P14_86751; ({ const Value t200172[] = {({ const Value t200174 = ({ const Value t200173[] = {TX(9817)}; call(G.m_3755, undefined, t200173, uint32_t(1)); }); ({ const Value t200175[] = {TX(2496), TX(2)}; invoke(t200174, NM(1534), SITE(130183), t200175, uint32_t(2)); }); }), Value(0.3), TX(1355), Value(0.3)}; invoke(t200171, NM(183), SITE(130184), t200172, uint32_t(4)); }); });
(void)({ const Value t200176 = P14_86751; ({ const Value t200177[] = {TX(9818), Value(0.5), TX(1424), Value(0.9)}; invoke(t200176, NM(183), SITE(130185), t200177, uint32_t(4)); }); });
(void)({ const Value t200178 = P14_86751; ({ const Value t200179[] = {TX(9819), Value(0.4), TX(1424), Value(0.8)}; invoke(t200178, NM(1799), SITE(130186), t200179, uint32_t(4)); }); });
(void)({ const Value t200180 = P14_86751; ({ const Value t200181[] = {({ const Value t200182[] = {TX(9820)}; call(G.s_3754, undefined, t200182, uint32_t(1)); }), TX(1416)}; invoke(t200180, NM(96), SITE(130187), t200181, uint32_t(2)); }); });
(void)({ const Value t200183 = P14_86751; ({ const Value t200184[] = {({ const Value t200185[] = {TX(9821)}; call(G.s_3754, undefined, t200185, uint32_t(1)); })}; invoke(t200183, NM(96), SITE(130188), t200184, uint32_t(1)); }); });
Value X_86759 = ({ const Value t200186[] = {TX(9822)}; call(G.m_3755, undefined, t200186, uint32_t(1)); });
Value Y_86760 = ({ const Value t200187[] = {TX(9823)}; call(G.s_3754, undefined, t200187, uint32_t(1)); });
(void)({ const Value t200188 = P14_86751; ({ const Value t200189[] = {Y_86760, TX(1575)}; invoke(t200188, NM(96), SITE(130189), t200189, uint32_t(2)); }); });
(void)({ const Value t200190 = P14_86751; ({ const Value t200191[] = {Y_86760, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200190, NM(1800), SITE(130190), t200191, uint32_t(4)); }); });
(void)({ const Value t200192 = P14_86751; ({ const Value t200193[] = {Y_86760, Value(0.35), TX(1424), Value(0.6)}; invoke(t200192, NM(1799), SITE(130191), t200193, uint32_t(4)); }); });
(void)({ const Value t200194 = P14_86751; ({ const Value t200195[] = {({ const Value t200196[] = {TX(9824)}; call(G.s_3754, undefined, t200196, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.65)}; invoke(t200194, NM(1799), SITE(130192), t200195, uint32_t(4)); }); });
(void)({ const Value t200197 = P14_86751; ({ const Value t200198[] = {X_86759, TX(1575)}; invoke(t200197, NM(181), SITE(130193), t200198, uint32_t(2)); }); });
(void)({ const Value t200199 = P14_86751; ({ const Value t200200[] = {X_86759, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t200199, NM(236), SITE(130194), t200200, uint32_t(4)); }); });
(void)({ const Value t200201 = P14_86751; ({ const Value t200202[] = {X_86759, Value(0.35), TX(1424), Value(0.6)}; invoke(t200201, NM(183), SITE(130195), t200202, uint32_t(4)); }); });
(void)({ const Value t200203 = P14_86751; ({ const Value t200204[] = {({ const Value t200205[] = {TX(9825)}; call(G.s_3754, undefined, t200205, uint32_t(1)); }), Value(0.8), TX(1446), Value(1.0)}; invoke(t200203, NM(183), SITE(130196), t200204, uint32_t(4)); }); });
Value Z6_86761 = ({ const Value t200206[] = {TX(9826)}; call(G.s_3754, undefined, t200206, uint32_t(1)); });
(void)({ const Value t200207 = P14_86751; ({ const Value t200208[] = {Z6_86761}; invoke(t200207, NM(96), SITE(130197), t200208, uint32_t(1)); }); });
(void)({ const Value t200209 = P14_86751; ({ const Value t200210[] = {Z6_86761, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200209, NM(1800), SITE(130198), t200210, uint32_t(4)); }); });
(void)({ const Value t200211 = P14_86751; ({ const Value t200212[] = {Z6_86761, Value(0.35), TX(2498), Value(0.7)}; invoke(t200211, NM(1799), SITE(130199), t200212, uint32_t(4)); }); });
return undefined;
}
// stalks 121165
Value w14799(const Call& c) { (void)c;     Value P14_87059 = c[0]; Value y_87060 = c[1]; Value t201568 = c[2]; if (t201568.undef()) t201568 = Value(24.0); Value l_87061 = t201568; Value t201569 = c[3]; if (t201569.undef()) t201569 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_87062 = t201569; 
(void)({ const Value t201570 = P14_87059; ({ const Value t201571[] = {glue({TX(10048), y_87060, TX(2495), Value((-num(l_87061))), TX(1), add(y_87060, Value(2.6))}), Value(1.7), col_87062, Value(1.0)}; invoke(t201570, NM(183), SITE(130651), t201571, uint32_t(4)); }); });
(void)({ const Value t201572 = P14_87059; ({ const Value t201573[] = {glue({TX(10049), y_87060, TX(2495), l_87061, TX(1), add(y_87060, Value(2.6))}), Value(1.7), col_87062, Value(1.0)}; invoke(t201572, NM(183), SITE(130652), t201573, uint32_t(4)); }); });
return undefined;
}
// rim3 125112
Value w14972(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87987 = c[0]; Value r_87988 = c[1]; Value t_87989 = c[2]; Value t208994 = c[3]; if (t208994.undef()) t208994 = TX(10736); Value col_87990 = t208994; Value t208995 = c[4]; if (t208995.undef()) t208995 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_87991 = t208995; 
Value e_87992 = ({ const Value t208996[] = {Value(0.0), Value(0.0), r_87988}; call(G.el_3865, undefined, t208996, uint32_t(3)); });
(void)({ const Value t208997 = P14_87987; ({ const Value t208998[] = {e_87992, t_87989, col_87990, Value(1.0)}; invoke(t208997, NM(183), SITE(133322), t208998, uint32_t(4)); }); });
(void)({ const Value t208999 = P14_87987; ({ const Value t209000[] = {({ const Value t209001[] = {Value(0.0), Value(0.0), Value((num(r_87988) - (num(t_87989) * 0.32)))}; call(G.el_3865, undefined, t209001, uint32_t(3)); }), Value((num(t_87989) * 0.3)), TX(1424), Value(0.5)}; invoke(t208999, NM(183), SITE(133323), t209000, uint32_t(4)); }); });
(void)({ const Value t209002 = P14_87987; ({ const Value t209003[] = {glue({TX(1643), Value(((-num(r_87988)) * 0.82)), TX(1), Value(({ double t209004 = (num(r_87988) * 0.57); (t209004 + (num(t_87989) * 0.2)); })), TX(10047), add(r_87988, Value((num(t_87989) * 0.2))), TX(1), add(r_87988, Value((num(t_87989) * 0.2))), TX(6689), Value((num(r_87988) * 0.82)), TX(1), Value(({ double t209005 = (num(r_87988) * 0.57); (t209005 + (num(t_87989) * 0.2)); }))}), Value((num(t_87989) * 0.22)), lit6_87991, Value(0.55)}; invoke(t209002, NM(183), SITE(133324), t209003, uint32_t(4)); }); });
return undefined;
}
// rear 127571
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88603 = c[0]; 
Value D9_88604 = ({ const Value t213217[] = {G.B39_3904}; call(G.sym_3830, undefined, t213217, uint32_t(1)); });
(void)({ const Value t213218 = P14_88603; ({ const Value t213219[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t213218, NM(539), SITE(134960), t213219, uint32_t(3)); }); });
(void)({ const Value t213220[] = {P14_88603, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3836, undefined, t213220, uint32_t(4)); });
(void)({ const Value t213221 = P14_88603; ({ const Value t213222[] = {D9_88604}; invoke(t213221, NM(181), SITE(134961), t213222, uint32_t(1)); }); });
(void)({ const Value t213223[] = {P14_88603, D9_88604, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3834, undefined, t213223, uint32_t(5)); });
(void)({ const Value t213224[] = {P14_88603, D9_88604, Value(52.0), Value(60.0), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t213224, uint32_t(7)); });
(void)({ const Value t213225[] = {P14_88603, D9_88604, Value(32.0), Value(38.0), Value(43.0), TX(1355), Value(0.22)}; call(G.band4_3835, undefined, t213225, uint32_t(7)); });
Value W8_88605 = TX(12353);
(void)({ const Value t213226[] = {P14_88603, W8_88605, TX(12354), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t213226, uint32_t(6)); });
{ double y_88610 = 109.0;
for (; (y_88610 < 133.0); (void)(y_88610 = (y_88610 + 2.0))) {
(void)({ const Value t213228 = P14_88603; ({ const Value t213229[] = {glue({TX(1643), Value((-(56.4 - ((y_88610 - 109.0) * 0.37)))), TX(1), Value(y_88610), TX(2521), Value((y_88610 - 1.4)), TX(197), Value((56.4 - ((y_88610 - 109.0) * 0.37))), TX(1), Value(y_88610)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t213228, NM(183), SITE(134962), t213229, uint32_t(4)); }); });
} }
(void)({ const Value t213230 = P14_88603; ({ const Value t213231[] = {TX(12355), Value(0.4), TX(2498), Value(0.35)}; invoke(t213230, NM(1799), SITE(134963), t213231, uint32_t(4)); }); });
(void)({ const Value t213232 = P14_88603; ({ const Value t213233[] = {TX(12356), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213232, NM(236), SITE(134964), t213233, uint32_t(4)); }); });
Value K_88606 = TX(12357);
(void)({ const Value t213234 = P14_88603; ({ const Value t213235[] = {TX(12358), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t213234, NM(236), SITE(134965), t213235, uint32_t(4)); }); });
(void)({ const Value t213236 = P14_88603; ({ const Value t213237[] = {TX(12359), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.34)})})}; invoke(t213236, NM(236), SITE(134966), t213237, uint32_t(4)); }); });
(void)({ const Value t213238 = P14_88603; ({ const Value t213239[] = {K_88606, Value(0.55), TX(2498), Value(0.85)}; invoke(t213238, NM(1799), SITE(134967), t213239, uint32_t(4)); }); });
(void)({ const Value t213240 = P14_88603; ({ const Value t213241[] = {TX(12360), Value(0.35), TX(2498), Value(0.4)}; invoke(t213240, NM(183), SITE(134968), t213241, uint32_t(4)); }); });
(void)({ const Value t213242 = P14_88603; ({ const Value t213243[] = {({ const Value t213244[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3832, undefined, t213244, uint32_t(3)); }), TX(1416)}; invoke(t213242, NM(181), SITE(134969), t213243, uint32_t(2)); }); });
(void)({ const Value t213245 = P14_88603; ({ const Value t213246[] = {({ const Value t213247[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3832, undefined, t213247, uint32_t(3)); }), TX(2542)}; invoke(t213245, NM(181), SITE(134970), t213246, uint32_t(2)); }); });
(void)({ const Value t213248 = P14_88603; ({ const Value t213249[] = {({ const Value t213250[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_3833, undefined, t213250, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213248, NM(181), SITE(134971), t213249, uint32_t(3)); }); });
Value L3_88607 = TX(12361);
(void)({ const Value t213251 = P14_88603; ({ const Value t213252[] = {L3_88607, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t213251, NM(96), SITE(134972), t213252, uint32_t(2)); }); });
(void)({ const Value t213253 = P14_88603; ({ const Value t213254[] = {TX(46), TX(12362), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t213253, NM(257), SITE(134973), t213254, uint32_t(3)); }); });
(void)({ const Value t213255 = P14_88603; ({ const Value t213256[] = {TX(1857), TX(12363), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t213255, NM(257), SITE(134974), t213256, uint32_t(3)); }); });
(void)({ const Value t213257 = P14_88603; ({ const Value t213258[] = {TX(2517), TX(12364), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t213257, NM(257), SITE(134975), t213258, uint32_t(3)); }); });
{ double y_88611 = 75.0;
for (; (y_88611 < 84.0); (void)(y_88611 = (y_88611 + 1.4))) {
(void)({ const Value t213260 = P14_88603; ({ const Value t213261[] = {glue({TX(1643), Value((47.0 + ((y_88611 - 73.0) * 0.4))), TX(1), Value(y_88611), TX(12365), Value((y_88611 + 1.0))}), Value(0.2), TX(1424), Value(0.35)}; invoke(t213260, NM(1799), SITE(134976), t213261, uint32_t(4)); }); });
} }
(void)({ const Value t213262 = P14_88603; ({ const Value t213263[] = {L3_88607, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t213262, NM(1800), SITE(134977), t213263, uint32_t(4)); }); });
(void)({ const Value t213264 = P14_88603; ({ const Value t213265[] = {L3_88607, Value(0.5), TX(2498), Value(0.85)}; invoke(t213264, NM(1799), SITE(134978), t213265, uint32_t(4)); }); });
(void)({ const Value t213266 = P14_88603; ({ const Value t213267[] = {TX(12366), Value(0.5), TX(2498), Value(0.7)}; invoke(t213266, NM(1799), SITE(134979), t213267, uint32_t(4)); }); });
(void)({ const Value t213268 = P14_88603; ({ const Value t213269[] = {TX(12367), Value(0.4), TX(2498), Value(0.5)}; invoke(t213268, NM(1799), SITE(134980), t213269, uint32_t(4)); }); });
(void)({ const Value t213270 = P14_88603; ({ const Value t213271[] = {TX(12368), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213270, NM(1800), SITE(134981), t213271, uint32_t(4)); }); });
Value N8_88608 = TX(12369);
(void)({ const Value t213272 = P14_88603; ({ const Value t213273[] = {N8_88608, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t213272, NM(236), SITE(134982), t213273, uint32_t(4)); }); });
(void)({ const Value t213274 = P14_88603; ({ const Value t213275[] = {TX(12370), Value(0.4), TX(2498), Value(0.6)}; invoke(t213274, NM(183), SITE(134983), t213275, uint32_t(4)); }); });
(void)({ const Value t213276 = P14_88603; ({ const Value t213277[] = {({ const Value t213278[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_3833, undefined, t213278, uint32_t(5)); }), TX(1424)}; invoke(t213276, NM(181), SITE(134984), t213277, uint32_t(2)); }); });
for (Walk t213279(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t213279.next();) { Value x_88612 = t213279.now();
(void)({ const Value t213280 = P14_88603; ({ const Value t213281[] = {({ const Value t213282[] = {x_88612, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_3833, undefined, t213282, uint32_t(4)); }), TX(1416)}; invoke(t213280, NM(181), SITE(134985), t213281, uint32_t(2)); }); });
}
(void)({ const Value t213283 = P14_88603; ({ const Value t213284[] = {TX(12371), Value(0.35), TX(2498), Value(0.45)}; invoke(t213283, NM(183), SITE(134986), t213284, uint32_t(4)); }); });
(void)({ const Value t213285 = P14_88603; ({ const Value t213286[] = {TX(12372), Value(0.4), TX(2498), Value(0.45)}; invoke(t213285, NM(1799), SITE(134987), t213286, uint32_t(4)); }); });
(void)({ const Value t213287 = P14_88603; ({ const Value t213288[] = {TX(12373), Value(0.5), TX(1766), Value(0.8)}; invoke(t213287, NM(183), SITE(134988), t213288, uint32_t(4)); }); });
(void)({ const Value t213289 = P14_88603; ({ const Value t213290[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t213289, NM(570), SITE(134989), t213290, uint32_t(4)); }); });
(void)({ const Value t213291 = P14_88603; ({ const Value t213292[] = {TX(12374), TX(1424)}; invoke(t213291, NM(181), SITE(134990), t213292, uint32_t(2)); }); });
(void)({ const Value t213293 = P14_88603; ({ const Value t213294[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t213293, NM(740), SITE(134991), t213294, uint32_t(5)); }); });
Value G16_88609 = TX(12375);
(void)({ const Value t213295 = P14_88603; ({ const Value t213296[] = {({ const Value t213297[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_3833, undefined, t213297, uint32_t(4)); }), TX(1416)}; invoke(t213295, NM(181), SITE(134992), t213296, uint32_t(2)); }); });
(void)({ const Value t213298 = P14_88603; ({ const Value t213299[] = {G16_88609}; invoke(t213298, NM(181), SITE(134993), t213299, uint32_t(1)); }); });
(void)({ const Value t213300 = P14_88603; ({ const Value t213301[] = {G16_88609, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t213300, NM(236), SITE(134994), t213301, uint32_t(4)); }); });
(void)({ const Value t213302 = P14_88603; ({ const Value t213303[] = {G16_88609, Value(0.4), TX(2498), Value(0.65)}; invoke(t213302, NM(183), SITE(134995), t213303, uint32_t(4)); }); });
(void)({ const Value t213304 = P14_88603; ({ const Value t213305[] = {TX(1421), TX(12376)}; invoke(t213304, NM(257), SITE(134996), t213305, uint32_t(2)); }); });
if (!truthy(get(get(P14_88603, NM(112), SITE(134997)), NM(976), SITE(134998)))) {
{
Value U2_88613 = TX(12377); Value T4_88614 = TX(12378);
(void)({ const Value t213306 = P14_88603; ({ const Value t213307[] = {T4_88614}; invoke(t213306, NM(181), SITE(134999), t213307, uint32_t(1)); }); });
(void)({ const Value t213308 = P14_88603; ({ const Value t213309[] = {T4_88614, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t213308, NM(236), SITE(135000), t213309, uint32_t(4)); }); });
(void)({ const Value t213310 = P14_88603; ({ const Value t213311[] = {T4_88614, Value(0.35), TX(2498), Value(0.6)}; invoke(t213310, NM(183), SITE(135001), t213311, uint32_t(4)); }); });
(void)({ const Value t213312 = P14_88603; ({ const Value t213313[] = {U2_88613}; invoke(t213312, NM(96), SITE(135002), t213313, uint32_t(1)); }); });
(void)({ const Value t213314 = P14_88603; ({ const Value t213315[] = {U2_88613, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t213314, NM(1800), SITE(135003), t213315, uint32_t(4)); }); });
(void)({ const Value t213316 = P14_88603; ({ const Value t213317[] = {TX(12379), Value(0.3), TX(2498), Value(0.35)}; invoke(t213316, NM(1799), SITE(135004), t213317, uint32_t(4)); }); });
(void)({ const Value t213318 = P14_88603; ({ const Value t213319[] = {U2_88613, Value(0.4), TX(2498), Value(0.65)}; invoke(t213318, NM(1799), SITE(135005), t213319, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 128166
Value f15086(Value p_88760, Value s2_88757) { 
return ({ const Value t214353 = p_88760; ({ const Value t214354[] = {Value(function(w15087, "", 1, {s2_88757}, 2))}; invoke(t214353, NM(16), SITE(135410), t214354, uint32_t(1)); }); });
}
// function 128920
Value w15113(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88925 = c.fn->held_()[0];   
return ({ const Value t215728 = P14_88925; ({ const Value t215729[] = {({ const Value t215730[] = {TX(12852)}; call(G.shut_3781, undefined, t215730, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215728, NM(1800), SITE(135904), t215729, uint32_t(4)); }); });
}
// front 129081
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88954 = c[0]; 
(void)({ const Value t215987 = P14_88954; ({ const Value t215988[] = {({ const Value t215989[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_3784, undefined, t215989, uint32_t(4)); }), TX(1424)}; invoke(t215987, NM(181), SITE(135991), t215988, uint32_t(2)); }); });
(void)({ const Value t215990 = P14_88954; ({ const Value t215991[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t215990, NM(539), SITE(135992), t215991, uint32_t(3)); }); });
(void)({ const Value t215992[] = {P14_88954, ({ const Value t215993[] = {G.E48f_3930}; call(G.half2_3779, undefined, t215993, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3786, undefined, t215992, uint32_t(6)); });
(void)({ const Value t215994[] = {P14_88954, ({ const Value t215995[] = {TX(12904)}; call(G.half2_3779, undefined, t215995, uint32_t(1)); }), ({ const Value t215996[] = {TX(12905)}; call(G.half2_3779, undefined, t215996, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3788, undefined, t215994, uint32_t(5)); });
(void)({ const Value t215997 = P14_88954; ({ const Value t215998[] = {({ const Value t215999[] = {TX(12906)}; call(G.shut_3781, undefined, t215999, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215997, NM(96), SITE(135993), t215998, uint32_t(3)); }); });
(void)({ const Value t216000 = P14_88954; ({ const Value t216001[] = {({ const Value t216002[] = {TX(12907)}; call(G.shut_3781, undefined, t216002, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t216000, NM(96), SITE(135994), t216001, uint32_t(3)); }); });
(void)({ const Value t216003 = P14_88954; ({ const Value t216004[] = {({ const Value t216005[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_3784, undefined, t216005, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216003, NM(181), SITE(135995), t216004, uint32_t(3)); }); });
(void)({ const Value t216006 = P14_88954; ({ const Value t216007[] = {({ const Value t216008[] = {TX(12908)}; call(G.run4_3782, undefined, t216008, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216006, NM(183), SITE(135996), t216007, uint32_t(4)); }); });
(void)({ const Value t216009 = P14_88954; ({ const Value t216010[] = {({ const Value t216011[] = {TX(12909)}; call(G.run4_3782, undefined, t216011, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216009, NM(183), SITE(135997), t216010, uint32_t(4)); }); });
(void)({ const Value t216012 = P14_88954; ({ const Value t216013[] = {({ const Value t216014[] = {TX(12910)}; call(G.half2_3779, undefined, t216014, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.3), TX(1355), Value(0.42)}), listed({Value(0.62), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t216012, NM(236), SITE(135998), t216013, uint32_t(4)); }); });
(void)({ const Value t216015 = P14_88954; ({ const Value t216016[] = {({ const Value t216017[] = {TX(12911)}; call(G.shut_3781, undefined, t216017, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216015, NM(1800), SITE(135999), t216016, uint32_t(4)); }); });
(void)({ const Value t216018 = P14_88954; ({ const Value t216019[] = {({ const Value t216020[] = {TX(12912)}; call(G.run4_3782, undefined, t216020, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.7)}; invoke(t216018, NM(1799), SITE(136000), t216019, uint32_t(4)); }); });
(void)({ const Value t216021 = P14_88954; ({ const Value t216022[] = {({ const Value t216023[] = {TX(12913)}; call(G.arch2_3780, undefined, t216023, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t216021, NM(183), SITE(136001), t216022, uint32_t(4)); }); });
(void)({ const Value t216024 = P14_88954; ({ const Value t216025[] = {({ const Value t216026[] = {TX(12914)}; call(G.arch2_3780, undefined, t216026, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.4)}; invoke(t216024, NM(183), SITE(136002), t216025, uint32_t(4)); }); });
if (truthy(({ const Value t216027[] = {P14_88954}; call(G.LIT4_3794, undefined, t216027, uint32_t(1)); }))) {
{
(void)({ const Value t216028 = P14_88954; ({ const Value t216029[] = {({ const Value t216030[] = {TX(12915)}; call(G.shut_3781, undefined, t216030, uint32_t(1)); }), TX(1424)}; invoke(t216028, NM(96), SITE(136003), t216029, uint32_t(2)); }); });
(void)({ const Value t216031 = P14_88954; ({ const Value t216032[] = {({ const Value t216033[] = {TX(12916)}; call(G.shut_3781, undefined, t216033, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t216031, NM(1800), SITE(136004), t216032, uint32_t(4)); }); });
(void)({ const Value t216034 = P14_88954; ({ const Value t216035[] = {TX(180), ({ const Value t216036[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3784, undefined, t216036, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216034, NM(257), SITE(136005), t216035, uint32_t(3)); }); });
(void)({ const Value t216037 = P14_88954; ({ const Value t216038[] = {({ const Value t216039[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3784, undefined, t216039, uint32_t(5)); }), Value(0.9), TX(2525), Value(0.9)}; invoke(t216037, NM(1799), SITE(136006), t216038, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t216040 = P14_88954; ({ const Value t216041[] = {({ const Value t216042[] = {TX(12917)}; call(G.run4_3782, undefined, t216042, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.8)}; invoke(t216040, NM(1799), SITE(136007), t216041, uint32_t(4)); }); });
(void)({ Value t216044; t216044 = ({ const Value t216045 = get(get(P14_88954, NM(112), SITE(136008)), NM(476), SITE(136009)); if (t216045.none()) goto L216043; ({ const Value t216046[] = {made(SHAPE(2047), {TX(180), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t216045, NM(2), SITE(136010), t216046, uint32_t(1)); }); }); L216043: t216044; });
}
}
(void)({ const Value t216047 = P14_88954; ({ const Value t216048[] = {({ const Value t216049[] = {TX(12918)}; call(G.half2_3779, undefined, t216049, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.6), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t216047, NM(236), SITE(136011), t216048, uint32_t(4)); }); });
(void)({ const Value t216050 = P14_88954; ({ const Value t216051[] = {({ const Value t216052[] = {TX(12919)}; call(G.arch2_3780, undefined, t216052, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.65)}; invoke(t216050, NM(183), SITE(136012), t216051, uint32_t(4)); }); });
(void)({ const Value t216053 = P14_88954; ({ const Value t216054[] = {({ const Value t216055[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3783, undefined, t216055, uint32_t(4)); }), TX(1424)}; invoke(t216053, NM(96), SITE(136013), t216054, uint32_t(2)); }); });
(void)({ const Value t216056 = P14_88954; ({ const Value t216057[] = {({ const Value t216058[] = {TX(12920)}; call(G.half2_3779, undefined, t216058, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216056, NM(236), SITE(136014), t216057, uint32_t(4)); }); });
Value u_88955 = ({ const Value t216059[] = {TX(12921)}; call(G.shut_3781, undefined, t216059, uint32_t(1)); });
(void)({ const Value t216060 = P14_88954; ({ const Value t216061[] = {u_88955, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t216060, NM(96), SITE(136015), t216061, uint32_t(2)); }); });
(void)({ const Value t216062 = P14_88954; ({ const Value t216063[] = {TX(8808), ({ const Value t216064[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_3784, undefined, t216064, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t216062, NM(257), SITE(136016), t216063, uint32_t(3)); }); });
(void)({ const Value t216065 = P14_88954; ({ const Value t216066[] = {TX(1857), ({ const Value t216067[] = {TX(12922)}; call(G.shut_3781, undefined, t216067, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t216065, NM(257), SITE(136017), t216066, uint32_t(3)); }); });
{ double x_88958 = 34.0;
for (; (x_88958 < 65.0); (void)(x_88958 = (x_88958 + 2.2))) {
(void)({ const Value t216069 = P14_88954; ({ const Value t216070[] = {glue({TX(1643), Value(x_88958), TX(12923)}), Value(0.2), TX(1424), Value(0.4)}; invoke(t216069, NM(1799), SITE(136018), t216070, uint32_t(4)); }); });
} }
Value f3_88956 = ({ const Value t216071[] = {TX(12924)}; call(G.shut_3781, undefined, t216071, uint32_t(1)); });
(void)({ const Value t216072 = P14_88954; ({ const Value t216073[] = {f3_88956, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216072, NM(96), SITE(136019), t216073, uint32_t(2)); }); });
(void)({ const Value t216074 = P14_88954; ({ const Value t216075[] = {({ const Value t216076[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_3784, undefined, t216076, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t216074, NM(96), SITE(136020), t216075, uint32_t(2)); }); });
(void)({ const Value t216077 = P14_88954; ({ const Value t216078[] = {({ const Value t216079[] = {TX(12925)}; call(G.shut_3781, undefined, t216079, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t216077, NM(96), SITE(136021), t216078, uint32_t(2)); }); });
{ double x_88959 = 50.0;
for (; (x_88959 < 64.0); (void)(x_88959 = (x_88959 + 2.0))) {
(void)({ const Value t216081 = P14_88954; ({ const Value t216082[] = {glue({TX(1643), Value(x_88959), TX(12926)}), Value(0.2), TX(2525), Value(0.8)}; invoke(t216081, NM(1799), SITE(136022), t216082, uint32_t(4)); }); });
} }
(void)({ const Value t216083 = P14_88954; ({ const Value t216084[] = {f3_88956, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216083, NM(1800), SITE(136023), t216084, uint32_t(4)); }); });
(void)({ const Value t216085 = P14_88954; ({ const Value t216086[] = {({ const Value t216087[] = {TX(12927)}; call(G.half2_3779, undefined, t216087, uint32_t(1)); }), TX(1424)}; invoke(t216085, NM(181), SITE(136024), t216086, uint32_t(2)); }); });
for (Walk t216088(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t216088.next();) { const Value t216089 = listOf(t216088.now()); Value a2_88960 = element(t216089, 0.0); Value b_88961 = element(t216089, 1.0);
{
(void)({ const Value t216090 = P14_88954; ({ const Value t216091[] = {({ const Value t216092[] = {glue({TX(9419), a2_88960, TX(12928), a2_88960, TX(12929), add(a2_88960, Value(0.8)), TX(12930), Value((num(b_88961) - 0.6)), TX(12931), b_88961, TX(9420), b_88961, TX(1396)})}; call(G.half2_3779, undefined, t216092, uint32_t(1)); }), TX(1424)}; invoke(t216090, NM(181), SITE(136025), t216091, uint32_t(2)); }); });
for (Walk t216093(listed({Value(10.0), Value(30.0)})); t216093.next();) { Value x_88962 = t216093.now();
(void)({ const Value t216094 = P14_88954; ({ const Value t216095[] = {({ const Value t216096[] = {x_88962, a2_88960, Value(1.4), Value((num(b_88961) - num(a2_88960)))}; call(G.box6_3784, undefined, t216096, uint32_t(4)); }), TX(1416)}; invoke(t216094, NM(96), SITE(136026), t216095, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216097 = P14_88954; ({ const Value t216098[] = {({ const Value t216099[] = {TX(12932)}; call(G.half2_3779, undefined, t216099, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t216097, NM(236), SITE(136027), t216098, uint32_t(4)); }); });
(void)({ const Value t216100 = P14_88954; ({ const Value t216101[] = {({ const Value t216102[] = {TX(12933)}; call(G.half2_3779, undefined, t216102, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216100, NM(181), SITE(136028), t216101, uint32_t(3)); }); });
(void)({ const Value t216103 = P14_88954; ({ const Value t216104[] = {({ const Value t216105[] = {TX(12934)}; call(G.half2_3779, undefined, t216105, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216103, NM(181), SITE(136029), t216104, uint32_t(3)); }); });
for (Walk t216106(listed({Value(10.0), Value(30.0)})); t216106.next();) { Value x_88963 = t216106.now();
for (Walk t216107(listed({Value(17.4), Value(23.4)})); t216107.next();) { Value y_88964 = t216107.now();
(void)({ const Value t216108 = P14_88954; ({ const Value t216109[] = {({ const Value t216110[] = {x_88963, y_88964, Value(1.5), Value(4.6)}; call(G.box6_3784, undefined, t216110, uint32_t(4)); }), TX(1416)}; invoke(t216108, NM(96), SITE(136030), t216109, uint32_t(2)); }); });
}
}
Value lip_88957 = ({ const Value t216111[] = {TX(12935)}; call(G.half2_3779, undefined, t216111, uint32_t(1)); });
(void)({ const Value t216112 = P14_88954; ({ const Value t216113[] = {lip_88957, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t216112, NM(181), SITE(136031), t216113, uint32_t(2)); }); });
(void)({ const Value t216114 = P14_88954; ({ const Value t216115[] = {lip_88957, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t216114, NM(236), SITE(136032), t216115, uint32_t(4)); }); });
(void)({ const Value t216116 = P14_88954; ({ const Value t216117[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t216116, NM(570), SITE(136033), t216117, uint32_t(4)); }); });
(void)({ const Value t216118 = P14_88954; ({ const Value t216119[] = {({ const Value t216120[] = {TX(12936)}; call(G.run4_3782, undefined, t216120, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.6)}; invoke(t216118, NM(1799), SITE(136034), t216119, uint32_t(4)); }); });
return undefined;
}
// CLOTH7 129784
Value w15150(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89132 = c[0]; 
return ({ const Value t217403[] = {get(({ const Value t217404[] = {Value(44.0), (truthy(get(get(P14_89132, NM(112), SITE(136470)), NM(6), SITE(136471))) ? add(TX(1341), ({ const Value t217407 = ({ const Value t217405 = get(get(P14_89132, NM(112), SITE(136466)), NM(6), SITE(136467)); ({ const Value t217406[] = {Value(function(w15151, "", 1, {}, 2))}; invoke(t217405, NM(16), SITE(136468), t217406, uint32_t(1)); }); }); ({ const Value t217408[] = {TX(2)}; invoke(t217407, NM(17), SITE(136469), t217408, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1332, undefined, t217404, uint32_t(2)); }), NM(161), SITE(136472))}; call(G.rgb8_3945, undefined, t217403, uint32_t(1)); });
}
// function 132052
Value w15403(const Call& c) { (void)c;     Value d_90286 = c[0]; 
return listed({d_90286, Value(false)});
}
// peek 133976
Value w15556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91328 = c[0]; Value a2_91329 = c[1]; 
(void)({ const Value t223296 = ({ Value t223293 = get(self, NM(3264), SITE(140368)); Value t223294 = made(SHAPE(1923), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t223295 = get(self, NM(4), SITE(140369)); f1974(t223293, t223294, t223295, ({ Obj* t223292 = object(9); copyInto(t223292, st4_91328); t223292->put(NM(1337), null); t223292->put(NM(53), Value(0.5)); t223292->put(NM(322), a2_91329); t223292->put(NM(155), Value(14.0)); t223292->put(NM(1338), Value(1.0)); t223292->put(NM(197), Value(0.0)); t223292->put(NM(91), Value(0.0)); t223292->put(NM(1340), Value(function(w15557, "stamp", 1, {self}, 2))); Value{t223292}; })); }); set(self, NM(986), t223296, SITE(140370)); t223296; });
return get(self, NM(986), SITE(140371));
}
// under_ 134661
Value w15627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91756 = c[0]; 
Value d_91757 = ({ const Value t224645 = self; Value t224644 = get(t224645, NM(2196), SITE(141601)); if (!truthy(t224644)) { t224644 = ({ Arr* t224646 = array(2); spread(t224646, G.LAMPS_288); t224646->push(Value(0.0)); Value{t224646}; }); set(t224645, NM(2196), t224644, SITE(141602)); } t224644; }); Value t_91758 = ({ const Value t224649 = get(self, NM(325), SITE(141603)); !truthy(t224649) ? t224649 : get(({ const Value t224647 = get(self, NM(4), SITE(141604)); ({ const Value t224648[] = {s2_91756}; invoke(t224647, NM(87), SITE(141605), t224648, uint32_t(1)); }); }), NM(1288), SITE(141606)); }); Value m3_91759 = ({ const Value t224651 = t_91758; !truthy(t224651) ? t224651 : ({ const Value t224650[] = {self}; call(G.gl2_4109, undefined, t224650, uint32_t(1)); }); });
if (truthy(m3_91759)) {
{
{ double i_91760 = 0.0;
for (; (i_91760 < 3.0); (i_91760 = (i_91760 + 1.0))) {
(void)({ double t224658 = i_91760; ({ const Value t224657 = ({ const Value t224653[] = {({ Value t224656 = ({ Value t224655 = ({ Value t224654 = element(m3_91759, i_91760); add(t224654, element(m3_91759, (4.0 + i_91760))); }); add(t224655, element(m3_91759, (8.0 + i_91760))); }); add(t224656, element(m3_91759, (12.0 + i_91760))); })}; call(G.clamp4_220, undefined, t224653, uint32_t(1)); }); put(d_91757, Value(t224658), t224657); t224657; }); });
} }
(void)({ const double t224662 = ({ Value t224661 = ({ const Value t224659[] = {Value((num(s2_91756) - num(get(t_91758, NM(77), SITE(141607))))), Value((-1.0)), Value(15.0)}; call(G.ease_223, undefined, t224659, uint32_t(3)); }); (num(t224661) * (1.0 - num(({ const Value t224660[] = {Value((num(s2_91756) - num(get(t_91758, NM(75), SITE(141608))))), Value((-15.0)), Value(1.0)}; call(G.ease_223, undefined, t224660, uint32_t(3)); })))); }); put(d_91757, Value(3.0), Value(t224662)); t224662; });
}
} else {
{
{ double i_91761 = 0.0;
for (; (i_91761 < 3.0); (i_91761 = (i_91761 + 1.0))) {
(void)({ double t224666 = i_91761; ({ const Value t224665 = ({ Value t224664 = G.LAMPS_288; element(t224664, i_91761); }); put(d_91757, Value(t224666), t224665); t224665; }); });
} }
(void)({ const double t224667 = f25(get(self, NM(4), SITE(141609)), s2_91756); put(d_91757, Value(3.0), Value(t224667)); t224667; });
}
}
if (truthy(({ Value t224669; t224669 = ({ const Value t224670 = get(get(self, NM(4), SITE(141610)), NM(1743), SITE(141611)); if (t224670.none()) goto L224668; get(t224670, NM(249), SITE(141612)); }); L224668: t224669; }))) {
{
{ double i_91762 = 0.0;
for (; (i_91762 < 3.0); (i_91762 = (i_91762 + 1.0))) {
(void)({ double t224674 = i_91762; ({ const Value t224673 = ({ Value t224672 = G.LEVEL6_4107; element(t224672, i_91762); }); put(d_91757, Value(t224674), t224673); t224673; }); });
} }
(void)({ const double t224675 = 1.0; put(d_91757, Value(3.0), Value(t224675)); t224675; });
}
}
return element(d_91757, 3.0);
}
// hex10 136577
Value w15786(const Call& c) { (void)c;     Value s2_92440 = c[0]; 
Value q2_92441 = ({ const Value t227280 = regex(TX(13372), "i"); ({ const Value t227281[] = {({ const Value t227282 = s2_92440; truthy(t227282) ? t227282 : TX(2); })}; invoke(t227280, NM(229), SITE(143017), t227281, uint32_t(1)); }); });
return (truthy(q2_92441) ? ({ const Value t227283 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t227284[] = {Value(function(w15787, "", 1, {q2_92441}, 2))}; invoke(t227283, NM(16), SITE(143018), t227284, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 137079
Value w15846(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92709 = c.fn->held_()[0];  Value a2_92727 = c[0]; Value b_92728 = c[1]; Value r_92729 = c[2]; Value s2_92730 = c[3]; 
(void)({ const Value t228083 = x_92709; ({ const Value t228084[] = {add(a2_92727, r_92729), b_92728}; invoke(t228083, NM(166), SITE(143784), t228084, uint32_t(2)); }); });
(void)({ const Value t228085 = x_92709; ({ const Value t228086[] = {a2_92727, b_92728, r_92729, s2_92730, Value(0.0), Value(0.0), Value(G.TAU60_4177)}; invoke(t228085, NM(160), SITE(143785), t228086, uint32_t(7)); }); });
return undefined;
}
// shrug 137676
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value o_92936 = c[0]; Value u_92937 = c[1]; 
double s2_92938 = ({ Value t228390 = ({ const Value t228388[] = {Value((num(u_92937) * 4.0))}; call(G.ease9_4205, undefined, t228388, uint32_t(1)); }); (num(t228390) * (1.0 - num(({ const Value t228389[] = {Value(((num(u_92937) * 4.0) - 4.4))}; call(G.ease9_4205, undefined, t228389, uint32_t(1)); })))); });
(void)({ const Value t228391[] = {o_92936, Value(G.STAND2_4225), Value((-2.0)), Value((6.0 - (10.0 * s2_92938))), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228391, uint32_t(6)); });
{ double h4_92939 = 9.0;
for (; (h4_92939 < 13.0); (void)(h4_92939 = (h4_92939 + 2.0))) {
{
(void)({ double t228395 = h4_92939; ({ const Value t228394 = ({ const Value t228393[] = {element(o_92936, h4_92939), element(get(G.SPOTS_4239, NM(922), SITE(143973)), 0.0), Value(s2_92938)}; call(G.mix13_4204, undefined, t228393, uint32_t(3)); }); put(o_92936, Value(t228395), t228394); t228394; }); });
(void)({ double t228398 = (h4_92939 + 1.0); ({ const Value t228397 = ({ const Value t228396[] = {element(o_92936, (h4_92939 + 1.0)), Value((num(element(get(G.SPOTS_4239, NM(922), SITE(143974)), 1.0)) - 0.06)), Value(s2_92938)}; call(G.mix13_4204, undefined, t228396, uint32_t(3)); }); put(o_92936, Value(t228398), t228397); t228397; }); });
}
} }
(void)({ const double t228399 = (1.0 + s2_92938); put(o_92936, Value(13.0), Value(t228399)); t228399; });
return undefined;
}
// blend 137967
Value w15927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_93028 = c[0]; 
(void)(f3_93028 = ({ const Value t228732[] = {f3_93028}; call(G.ease9_4205, undefined, t228732, uint32_t(1)); }));
Value s2_93029 = get(self, NM(77), SITE(144131)); Value o_93030 = get(self, NM(112), SITE(144132)); Value n3_93031 = get(self, NM(115), SITE(144133));
if (less(f3_93028, Value(1.0), 3)) {
(void)({ const Value t228733 = s2_93029; ({ const Value t228734[] = {n3_93031}; invoke(t228733, NM(179), SITE(144134), t228734, uint32_t(1)); }); });
} else {
{
{ double i_93032 = 0.0;
for (; ({ double t228736 = i_93032; (t228736 < G.N7_4238); }); (i_93032 = (i_93032 + 1.0))) {
(void)({ double t228741 = i_93032; ({ const Value t228740 = ({ Value t228739 = element(o_93030, i_93032); add(t228739, Value(({ double t228738 = ({ Value t228737 = element(n3_93031, i_93032); (num(t228737) - num(element(o_93030, i_93032))); }); (t228738 * num(f3_93028)); }))); }); put(s2_93029, Value(t228741), t228740); t228740; }); });
} }
(void)({ double t228743 = G.N7_4238; ({ const Value t228742 = (less(f3_93028, Value(0.5), 1) ? element(n3_93031, G.N7_4238) : Value(0.0)); put(s2_93029, Value(t228743), t228742); t228742; }); });
}
}
return undefined;
}
// up 140937
Value w16118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94439 = c[0]; Value box10_94440 = c[1]; 
Value cv_94441 = get(get(self, NM(1383), SITE(147715)), NM(628), SITE(147716)); Value key7_94442 = glue({get(box10_94440, NM(7), SITE(147717)), TX(1), get(box10_94440, NM(8), SITE(147718)), TX(1), get(box10_94440, NM(4), SITE(147719)), TX(1), get(box10_94440, NM(182), SITE(147720)), TX(1), global(NM(9), SITE(147721)), TX(1), global(NM(10), SITE(147722)), TX(1), get(get(self, NM(1383), SITE(147723)), NM(12), SITE(147724))});
if (!equal(get(cv_94441, NM(3501), SITE(147725)), el2_94439)) {
{
(void)({ const Value t232851 = el2_94439; ({ const Value t232852[] = {cv_94441}; invoke(t232851, NM(1314), SITE(147726), t232852, uint32_t(1)); }); });
(void)({ const Value t232853 = cv_94441; set(self, NM(2280), t232853, SITE(147727)); t232853; });
(void)({ const Value t232854 = TX(2); set(self, NM(2891), t232854, SITE(147728)); t232854; });
}
}
if (truthy(({ const bool t232859 = equal(key7_94442, get(self, NM(2891), SITE(147729))); !t232859 ? Value(t232859) : Value(Jmod(({ const Value t232855 = self; const Value t232857 = get(t232855, NM(3502), SITE(147730)); const double t232858 = (num(t232857) + 1.0); set(t232855, NM(3502), Value(t232858), SITE(147731)); t232858; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t232860 = key7_94442; set(self, NM(2891), t232860, SITE(147732)); t232860; });
(void)({ const double t232861 = 0.0; set(self, NM(3502), Value(t232861), SITE(147733)); t232861; });
Value S37_94443 = get(cv_94441, NM(22), SITE(147734)); Value set7_94444 = Value(function(w16119, "set7", 2, {S37_94443, self}, 2)); Value c2_94445 = ({ const Value t232862[] = {el2_94439}; call(global(NM(2414), SITE(147735)), undefined, t232862, uint32_t(1)); }); bool stay_94446 = equal(get(c2_94445, NM(3503), SITE(147736)), TX(13764)); Value r_94447 = ({ const bool t232864 = stay_94446; !t232864 ? Value(t232864) : ({ const Value t232863 = el2_94439; invoke(t232863, NM(11), SITE(147737), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t232866; t232866 = ({ const Value t232867 = get(self, NM(3024), SITE(147738)); if (t232867.none()) goto L232865; get(t232867, NM(628), SITE(147739)); }); L232865: t232866; }), cv_94441)) {
(void)({ const Value t232868 = made(SHAPE(2218), {cv_94441}); set(self, NM(3024), t232868, SITE(147740)); t232868; });
}
(void)({ Value t232870 = get(cv_94441, NM(2359), SITE(147742)); ({ const Value t232869 = get(el2_94439, NM(49), SITE(147741)); set(t232870, NM(101), t232869, SITE(147743)); t232869; }); });
if ((equal(get(c2_94445, NM(3503), SITE(147744)), TX(13765)) && !equal(get(get(el2_94439, NM(22), SITE(147745)), NM(3504), SITE(147746)), TX(10)))) {
{
(void)({ const Value t232871 = TX(10); set(get(el2_94439, NM(22), SITE(147747)), NM(3504), t232871, SITE(147748)); t232871; });
(void)({ const Value t232872 = el2_94439; set(self, NM(479), t232872, SITE(147749)); t232872; });
}
}
(void)({ const Value t232873[] = {TX(13766), (stay_94446 ? TX(13764) : TX(13767))}; call(set7_94444, undefined, t232873, uint32_t(2)); });
(void)({ const Value t232874[] = {TX(13768), get(c2_94445, NM(3504), SITE(147750))}; call(set7_94444, undefined, t232874, uint32_t(2)); });
(void)({ const Value t232875[] = {TX(13769), TX(203)}; call(set7_94444, undefined, t232875, uint32_t(2)); });
(void)({ const Value t232876[] = {TX(12), add(({ Value t232877 = (stay_94446 ? get(r_94447, NM(12), SITE(147751)) : get(el2_94439, NM(3505), SITE(147752))); add(t232877, get(box10_94440, NM(7), SITE(147753))); }), TX(8))}; call(set7_94444, undefined, t232876, uint32_t(2)); });
(void)({ const Value t232878[] = {TX(5107), add(({ Value t232879 = (stay_94446 ? get(r_94447, NM(13), SITE(147754)) : get(el2_94439, NM(3506), SITE(147755))); add(t232879, get(box10_94440, NM(8), SITE(147756))); }), TX(8))}; call(set7_94444, undefined, t232878, uint32_t(2)); });
(void)({ const Value t232880[] = {TX(5033), add(get(box10_94440, NM(4), SITE(147757)), TX(8))}; call(set7_94444, undefined, t232880, uint32_t(2)); });
(void)({ const Value t232881[] = {TX(5034), add(get(box10_94440, NM(182), SITE(147758)), TX(8))}; call(set7_94444, undefined, t232881, uint32_t(2)); });
(void)({ const Value t232882[] = {TX(13770), (truthy(get(get(self, NM(1383), SITE(147759)), NM(12), SITE(147760))) ? TX(13771) : TX(203))}; call(set7_94444, undefined, t232882, uint32_t(2)); });
return undefined;
}
// clamp21 141139
Value w16146(const Call& c) { (void)c;     Value x_94571 = c[0]; Value t233230 = c[1]; if (t233230.undef()) t233230 = Value(0.0); Value a2_94572 = t233230; Value t233231 = c[2]; if (t233231.undef()) t233231 = Value(1.0); Value b_94573 = t233231; 
return (less(x_94571, a2_94572, 0) ? a2_94572 : (less(x_94571, b_94573, 1) ? b_94573 : x_94571));
}
// three 141185
Value w16155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t233262; t233262 = ({ const Value t233263 = get(self, NM(3513), SITE(148182)); if (t233263.none()) goto L233261; get(t233263, NM(1698), SITE(148183)); }); L233261: t233262; })));
}
// all4 141885
Value w16211(const Call& c) { Globals& G = *now_; (void)c;      
Value d_94876 = ({ const Value t234305[] = {G.G15_4326, null}; call(G.read4_4328, undefined, t234305, uint32_t(2)); });
return (truthy(({ const Value t234309 = d_94876; !truthy(t234309) ? t234309 : ({ Value t234307; t234307 = ({ const Value t234308 = get(d_94876, NM(74), SITE(149217)); if (t234308.none()) goto L234306; lengthOf(t234308, SITE(149218)); }); L234306: t234307; }); })) ? d_94876 : made(SHAPE(2249), {Value(0.0), Value(1.0), listed({made(SHAPE(2250), {Value(0.0), TX(13812), Value(0.0)})})}));
}
// constructor 142510
Value w16299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95090 = c[0]; Value per_95091 = c[1]; Value digits2_95092 = c[2]; 
(void)({ const Value t234987 = l_95090; set(self, NM(183), t234987, SITE(149912)); t234987; });
(void)({ const Value t234988 = per_95091; set(self, NM(1502), t234988, SITE(149913)); t234988; });
(void)({ const Value t234989 = digits2_95092; set(self, NM(2535), t234989, SITE(149914)); t234989; });
(void)({ const Value t234990 = null; set(self, NM(122), t234990, SITE(149915)); t234990; });
(void)({ const double t234991 = 0.0; set(self, NM(167), Value(t234991), SITE(149916)); t234991; });
return self;
}
// maybe 143221
Value w16346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95219 = c[0]; Value pri_95220 = c[1]; Value g_95221 = c[2]; Value o_95222 = c[3]; 
if (({ Value t235774 = ({ const Value t235771 = self; invoke(t235771, NM(1267), SITE(150655), nullptr, uint32_t(0)); }); less(t235774, Value((1.0 - ({ double t235773 = (1.0 - num(({ const Value t235772[] = {p_95219, Value(0.0), Value(0.98)}; call(G.lim2_4380, undefined, t235772, uint32_t(3)); }))); Jpow(t235773, (2.0 * num(get(self, NM(3572), SITE(150656))))); }))), 0); })) {
return ({ const Value t235775 = self; ({ const Value t235776[] = {pri_95220, g_95221, o_95222}; invoke(t235775, NM(888), SITE(150657), t235776, uint32_t(3)); }); });
}
return undefined;
}
// function 143798
Value w16546(const Call& c) { Globals& G = *now_; (void)c;     Value e_95574 = c[0]; 
return Value(({ double t237512 = (({ double t237511 = ({ double t237510 = ({ Value t237508 = get(e_95574, NM(845), SITE(151869)); (num(t237508) * (truthy(({ const Value t237507 = ({ const Value t237504 = e_95574; ({ const Value t237505[] = {TX(1854)}; invoke(t237504, NM(53), SITE(151870), t237505, uint32_t(1)); }); }); truthy(t237507) ? t237507 : ({ const Value t237506[] = {e_95574, TX(1907), TX(1908), TX(2355)}; call(G.at12_4388, undefined, t237506, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t237510 * num(({ const Value t237509[] = {get(e_95574, NM(104), SITE(151871)), Value((-9.0)), Value((-2.0))}; call(G.up3_4386, undefined, t237509, uint32_t(3)); }))); }); (t237511 * (0.4 + (0.8 * num(get(e_95574, NM(263), SITE(151872)))))); }) * 0.7); (t237512 * double(less(get(e_95574, NM(182), SITE(151873)), Value(2100.0), 0))); }));
}
// function 143864
Value w16611(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95640 = c.fn->held_()[0]; const Value b_95641 = c.fn->held_()[1];  Value e_95642 = c[0]; 
return ({ const Value t237960[] = {e_95642, a2_95640, b_95641, Value(0.3)}; call(G.hours_4389, undefined, t237960, uint32_t(4)); });
}
// function 143901
Value w16633(const Call& c) { Globals& G = *now_; (void)c;     Value e_95664 = c[0]; 
return ({ const Value t237988 = ({ const Value t237987[] = {Value(18.0), Value(22.0)}; call(G.run6_4405, undefined, t237987, uint32_t(2)); }); ({ const Value t237989[] = {e_95664}; call(t237988, undefined, t237989, uint32_t(1)); }); });
}
// function 144068
Value w16748(const Call& c) { (void)c;     Value e_95784 = c[0]; 
return Value(({ double t238782 = ({ Value t238779 = ({ const Value t238775 = e_95784; ({ const Value t238776[] = {TX(2047), TX(52), TX(14010)}; invoke(t238775, NM(53), SITE(152517), t238776, uint32_t(3)); }); }); (num(t238779) * num(({ const Value t238777 = e_95784; ({ const Value t238778[] = {Value((-3.0)), Value(2.0)}; invoke(t238777, NM(377), SITE(152518), t238778, uint32_t(2)); }); }))); }); (t238782 * num(add(Value(0.3), ({ const Value t238780 = e_95784; ({ const Value t238781[] = {Value(35.0), Value(230.0)}; invoke(t238780, NM(395), SITE(152519), t238781, uint32_t(2)); }); })))); }));
}
// function 144071
Value w16751(const Call& c) { (void)c;     Value e_95787 = c[0]; 
return Value((({ Value t238798 = ({ Value t238795 = ({ Value t238794 = get(e_95787, NM(326), SITE(152527)); add(t238794, Value((0.5 * num(get(e_95787, NM(3658), SITE(152528)))))); }); add(t238795, Value((0.5 * num(get(e_95787, NM(3657), SITE(152529)))))); }); (num(t238798) * num(({ const Value t238796 = e_95787; ({ const Value t238797[] = {TX(14010)}; invoke(t238796, NM(53), SITE(152530), t238797, uint32_t(1)); }); }))); }) * 0.8));
}
// guests 145091
Value w16899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_96277 = c[0]; Value state4_96278 = c[1]; 
if (truthy(({ const Value t240781 = get(self, NM(915), SITE(154298)); truthy(t240781) ? t240781 : Value(less(get(self, NM(197), SITE(154299)), Value(0.1), 0)); }))) {
{
(void)({ const Value t240782 = get(self, NM(1389), SITE(154300)); invoke(t240782, NM(178), SITE(154301), nullptr, uint32_t(0)); });
(void)({ const Value t240783 = null; set(self, NM(94), t240783, SITE(154302)); t240783; });
return undefined;
}
}
if (truthy(list5_96277)) {
{
for (Walk t240784(list5_96277); t240784.next();) { Value g_96284 = t240784.now();
{
Box* q2_96285 = box(({ const Value t240785 = get(self, NM(1389), SITE(154303)); ({ const Value t240786[] = {g_96284}; invoke(t240785, NM(176), SITE(154304), t240786, uint32_t(1)); }); }));
if (!truthy(q2_96285->v)) {
(void)({ const Value t240787 = get(self, NM(1389), SITE(154305)); ({ const Value t240788[] = {g_96284, (q2_96285->v = made(SHAPE(2325), {Value((less(({ const Value t240789 = self; invoke(t240789, NM(1267), SITE(154306), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t240790 = self; invoke(t240790, NM(1267), SITE(154307), nullptr, uint32_t(0)); }))))}))}; invoke(t240787, NM(179), SITE(154308), t240788, uint32_t(2)); }); });
}
Value C6_96286 = Value(function(w16900, "C6", 3, {Value(reinterpret_cast<uint64_t>(q2_96285), 0), self}, 2));
if (((!truthy(get(q2_96285->v, NM(431), SITE(154309))) && less(get(g_96284, NM(167), SITE(154310)), Value(9.0), 0)) && less(get(g_96284, NM(122), SITE(154311)), Value(0.0), 0))) {
{
(void)({ const bool t240791 = true; set(q2_96285->v, NM(431), Value(t240791), SITE(154312)); t240791; });
(void)({ const Value t240792[] = {TX(4742), Value(0.0), Value((-13.0))}; call(C6_96286, undefined, t240792, uint32_t(3)); });
}
}
if (truthy(get(g_96284, NM(1983), SITE(154313)))) {
(void)({ Value t240797 = q2_96285->v; ({ const bool t240796 = ({ Value t240795 = q2_96285->v; ({ const bool t240794 = ({ const bool t240793 = true; set(q2_96285->v, NM(852), Value(t240793), SITE(154314)); t240793; }); set(t240795, NM(360), Value(t240794), SITE(154315)); t240794; }); }); set(t240797, NM(922), Value(t240796), SITE(154316)); t240796; }); });
}
if (((!truthy(get(q2_96285->v, NM(922), SITE(154317))) && less(get(g_96284, NM(122), SITE(154318)), Value(0.6), 1)) && !truthy(get(g_96284, NM(926), SITE(154319))))) {
{
(void)({ const bool t240798 = true; set(q2_96285->v, NM(922), Value(t240798), SITE(154320)); t240798; });
(void)({ const Value t240799[] = {TX(1127), Value(0.0), Value((-14.0))}; call(C6_96286, undefined, t240799, uint32_t(3)); });
(void)({ const Value t240800[] = {(less(({ const Value t240801 = self; invoke(t240801, NM(1267), SITE(154321), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1066) : TX(1165)), add(Value(1.4), ({ const Value t240802 = self; invoke(t240802, NM(1267), SITE(154322), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C6_96286, undefined, t240800, uint32_t(3)); });
}
}
if (truthy(({ const Value t240806 = ({ const Value t240805 = ({ const Value t240803 = get(q2_96285->v, NM(922), SITE(154323)); !truthy(t240803) ? t240803 : Value(!truthy(get(q2_96285->v, NM(360), SITE(154324)))); }); !truthy(t240805) ? t240805 : Value(({ Value t240804 = get(g_96284, NM(122), SITE(154325)); less(t240804, add(Value(24.0), get(q2_96285->v, NM(217), SITE(154326))), 1); })); }); !truthy(t240806) ? t240806 : Value(!truthy(get(g_96284, NM(926), SITE(154327)))); }))) {
{
(void)({ const bool t240807 = true; set(q2_96285->v, NM(360), Value(t240807), SITE(154328)); t240807; });
if (less(({ const Value t240808 = self; invoke(t240808, NM(1267), SITE(154329), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t240809 = self; ({ const Value t240810[] = {TX(1136), Value(0.0), Value((-20.0)), made(SHAPE(2273), {Value(0.5), Value(0.3)})}; invoke(t240809, NM(3616), SITE(154330), t240810, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t240811 = !truthy(get(q2_96285->v, NM(852), SITE(154331))); !t240811 ? Value(t240811) : get(g_96284, NM(926), SITE(154332)); }))) {
{
(void)({ const bool t240812 = true; set(q2_96285->v, NM(852), Value(t240812), SITE(154333)); t240812; });
(void)({ const Value t240813[] = {(less(({ const Value t240814 = self; invoke(t240814, NM(1267), SITE(154334), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1066) : TX(1165)), Value(0.0), Value((-12.0))}; call(C6_96286, undefined, t240813, uint32_t(3)); });
(void)({ const Value t240815[] = {TX(1144), Value(0.9), Value((-14.0))}; call(C6_96286, undefined, t240815, uint32_t(3)); });
(void)({ const Value t240816[] = {TX(4719), Value(2.6), Value((-14.0))}; call(C6_96286, undefined, t240816, uint32_t(3)); });
}
}
}
}
for (Walk t240817(({ const Value t240818 = get(self, NM(1389), SITE(154335)); invoke(t240818, NM(442), SITE(154336), nullptr, uint32_t(0)); })); t240817.next();) { Value g_96290 = t240817.now();
if (!truthy(({ const Value t240819 = list5_96277; ({ const Value t240820[] = {g_96290}; invoke(t240819, NM(277), SITE(154337), t240820, uint32_t(1)); }); }))) {
(void)({ const Value t240821 = get(self, NM(1389), SITE(154338)); ({ const Value t240822[] = {g_96290}; invoke(t240821, NM(496), SITE(154339), t240822, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_96279 = (equal(state4_96278, TX(657)) || equal(state4_96278, TX(658)));
if ((busy3_96279 && !truthy(get(self, NM(94), SITE(154340))))) {
(void)({ const Value t240825 = made(SHAPE(2326), {({ Value t240824 = add(get(self, NM(122), SITE(154341)), Value(6.0)); add(t240824, Value((6.0 * num(({ const Value t240823 = self; invoke(t240823, NM(1267), SITE(154342), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(94), t240825, SITE(154343)); t240825; });
}
Value o_96280 = get(self, NM(94), SITE(154344));
if ((((!truthy(o_96280) || !busy3_96279) || ({ Value t240826 = get(self, NM(122), SITE(154345)); less(t240826, get(o_96280, NM(494), SITE(154346)), 0); })) || less(get(o_96280, NM(115), SITE(154347)), Value(3.0), 1))) {
return undefined;
}
({ const Value t240827 = o_96280; const Value t240829 = get(t240827, NM(115), SITE(154348)); const double t240830 = (num(t240829) + 1.0); set(t240827, NM(115), Value(t240830), SITE(154349)); t240830; });
(void)({ const Value t240833 = ({ Value t240832 = add(get(self, NM(122), SITE(154350)), Value(16.0)); add(t240832, Value((30.0 * num(({ const Value t240831 = self; invoke(t240831, NM(1267), SITE(154351), nullptr, uint32_t(0)); }))))); }); set(o_96280, NM(494), t240833, SITE(154352)); t240833; });
double side7_96281 = (less(({ const Value t240834 = self; invoke(t240834, NM(1267), SITE(154353), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C5_96282 = Value(function(w16901, "C5", 3, {Value(side7_96281), self}, 2)); double stay_96283 = (18.0 + (40.0 * num(({ const Value t240835 = self; invoke(t240835, NM(1267), SITE(154354), nullptr, uint32_t(0)); }))));
(void)({ const Value t240836[] = {TX(4742), Value(0.0), Value((-13.0))}; call(C5_96282, undefined, t240836, uint32_t(3)); });
(void)({ const Value t240837[] = {TX(1127), Value(6.6), Value((-14.0))}; call(C5_96282, undefined, t240837, uint32_t(3)); });
(void)({ const Value t240838[] = {TX(1066), Value(8.4), Value((-12.0))}; call(C5_96282, undefined, t240838, uint32_t(3)); });
if (less(({ const Value t240839 = self; invoke(t240839, NM(1267), SITE(154355), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t240840 = self; ({ const Value t240841[] = {TX(1136), Value(14.0), Value((-20.0)), made(SHAPE(2327), {Value(0.5), Value(0.3), TX(3308)})}; invoke(t240840, NM(3616), SITE(154356), t240841, uint32_t(4)); }); });
}
(void)({ const Value t240842[] = {TX(1165), Value(stay_96283), Value((-12.0))}; call(C5_96282, undefined, t240842, uint32_t(3)); });
(void)({ const Value t240843[] = {TX(1144), Value((stay_96283 + 0.9)), Value((-14.0))}; call(C5_96282, undefined, t240843, uint32_t(3)); });
(void)({ const Value t240844[] = {TX(4719), Value((stay_96283 + 2.6)), Value((-14.0))}; call(C5_96282, undefined, t240844, uint32_t(3)); });
return undefined;
}
// function 145592
Value w16951(const Call& c) { (void)c;   const Value old3_96488 = c.fn->held_()[0]; const Value o2_96489 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241566 = old3_96488; invoke(t241566, NM(3556), SITE(155098), nullptr, uint32_t(0)); });
(void)({ const Value t241567 = o2_96489; invoke(t241567, NM(3556), SITE(155099), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241565) { (void)t241565; 
} }
return undefined;
}
// pts3 147169
Value f17156(Value l_97272) { Globals& G = *now_; 
return ({ const Value t243917 = ({ const Value t243915 = ({ const Value t243914[] = {l_97272}; call(G.evened_50, undefined, t243914, uint32_t(1)); }); ({ const Value t243916[] = {Value(function(w17157, "", 2, {}, 2))}; invoke(t243915, NM(16), SITE(157089), t243916, uint32_t(1)); }); }); ({ const Value t243918[] = {Value(function(w17158, "", 1, {}, 2))}; invoke(t243917, NM(52), SITE(157090), t243918, uint32_t(1)); }); });
}
// X 148383
Value f17281(Value q2_98013, Value box10_97997, Value K_97995, Value s2_97999, Value k_98000) { 
return ({ Value t245908 = ({ Value t245907 = get(box10_97997, NM(7), SITE(158778)); add(t245907, Value(({ Value t245906 = get(box10_97997, NM(4), SITE(158779)); (num(t245906) * num(get(K_97995, NM(53), SITE(158780)))); }))); }); add(t245908, Value(((num(q2_98013) - num(s2_97999)) * num(k_98000)))); });
}
// bk 148536
Value w17303(const Call& c) { (void)c;   const Value x_98112 = c.fn->held_()[0]; const Value m3_98114 = c.fn->held_()[1]; const Value y_98113 = c.fn->held_()[2];  Value a2_98127 = c[0]; Value b_98128 = c[1]; 
return listed({add(x_98112, Value((num(add(a2_98127, Value(0.3))) * num(m3_98114)))), Value((num(y_98113) - (num(b_98128) * num(m3_98114))))});
}
// say5 149147
Value w17350(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_98373 = c.fn->held_()[0];  Value k_98385 = c[0]; Value x_98386 = c[1]; Value t246887 = c[2]; if (t246887.undef()) t246887 = Value(0.0); Value near13_98387 = t246887; 
Value w_98388 = element(get(self, NM(2034), SITE(159710)), k_98385);
if (((equal(w_98388, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_98388) - num(x_98386)))), near13_98387, 1)) || (equal(x_98386, Value(0.0)) && !equal(w_98388, Value(0.0))))) {
{
(void)({ const Value t246888 = x_98386; put(get(self, NM(2034), SITE(159711)), k_98385, t246888); t246888; });
(void)({ const Value t246889[] = {k_98385, x_98386}; call(send2_98373, undefined, t246889, uint32_t(2)); });
}
}
return undefined;
}
// function 149730
Value w17404(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98530 = c[0]; Value v2_98531 = c[1]; 
return ({ const Value t247601 = get(self, NM(3520), SITE(160637)); ({ const Value t247602[] = {TX(2725), made(SHAPE(1048), {k_98530, v2_98531})}; invoke(t247601, NM(2313), SITE(160638), t247602, uint32_t(2)); }); });
}
// flat10 149929
Value w17427(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_98628 = c.fn->held_()[0]; const Value box10_98642 = c.fn->held_()[1]; const Value st4_98641 = c.fn->held_()[2];   
return f1974(x_98628, box10_98642, get(self, NM(119), SITE(161550)), st4_98641);
}
// tease 151599
Value w17588(const Call& c) { (void)c;      
return TX(14517);
}
// log 151689
Value w17616(const Call& c) { (void)c;      
return TX(14626);
}
// lines 151791
Value w17647(const Call& c) { Globals& G = *now_; (void)c;     Value x_99130 = c[0]; 
return ({ Arr* t249210 = array(7); t249210->push(listed({TX(2453), TX(14408), TX(162)})); t249210->push(listed({TX(2), glue({TX(14787), ({ const Value t249211[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249211, uint32_t(1)); }), TX(2794)})})); t249210->push(listed({TX(2), TX(14788)})); t249210->push(listed({TX(2453), TX(14711), TX(14529)})); t249210->push(listed({TX(2453), TX(14789), TX(14529)})); spread(t249210, (equal(get(get(x_99130, NM(217), SITE(162358)), NM(1465), SITE(162359)), TX(14418)) ? listed({listed({TX(2453), TX(14790), TX(6400)})}) : listed({listed({TX(2453), TX(14791), TX(6400)})}))); t249210->push(listed({TX(2453), TX(14792), TX(6400)})); Value{t249210}; });
}
// act 151824
Value w17658(const Call& c) { (void)c;     Value x_99139 = c[0]; 
(void)({ const double t249215 = 1.0; set(get(x_99139, NM(181), SITE(162364)), NM(1997), Value(t249215), SITE(162365)); t249215; });
return undefined;
}
// act 151961
Value w17705(const Call& c) { (void)c;     Value x_99178 = c[0]; Value k_99179 = c[1]; 
(void)({ const double t249246 = 1.0; set(get(x_99178, NM(181), SITE(162397)), NM(1995), Value(t249246), SITE(162398)); t249246; });
(void)({ const Value t249247 = k_99179; set(get(x_99178, NM(181), SITE(162399)), NM(445), t249247, SITE(162400)); t249247; });
return undefined;
}
// function 152309
Value w17798(const Call& c) { (void)c;     Value x_99274 = c[0]; 
return get(get(x_99274, NM(181), SITE(162580)), NM(1999), SITE(162581));
}
// function 152332
Value w17814(const Call& c) { (void)c;     Value x_99291 = c[0]; 
return Value((less(get(x_99291, NM(115), SITE(162624)), Value(9.0), 1) && less(get(x_99291, NM(115), SITE(162625)), Value(19.0), 0)));
}
// round52 152564
Value w17830(const Call& c) { (void)c;     Value v_99314 = c[0]; 
return Value((less(v_99314, Value(200.0), 0) ? (Jround((num(v_99314) / 5.0)) * 5.0) : (less(v_99314, Value(5000.0), 0) ? (Jround((num(v_99314) / 25.0)) * 25.0) : (Jround((num(v_99314) / 250.0)) * 250.0))));
}
// function 152827
Value w17873(const Call& c) { (void)c;     Value o_99398 = c[0]; const Value t249496 = listOf(c[1]); Value k_99399 = element(t249496, 0.0); Value v_99400 = element(t249496, 1.0); 
return ({ ({ const Value t249498 = add(({ const Value t249497 = element(o_99398, k_99399); truthy(t249497) ? t249497 : Value(0.0); }), v_99400); put(o_99398, k_99399, t249498); t249498; }); (o_99398); });
}
// setting 152922
Value w17895(const Call& c) { (void)c;     Value car3_99444 = c[0]; 
return glue({({ const Value t249560 = ({ Value t249558; t249558 = ({ const Value t249559 = get(car3_99444, NM(179), SITE(162760)); if (t249559.none()) goto L249557; get(t249559, NM(2046), SITE(162761)); }); L249557: t249558; }); truthy(t249560) ? t249560 : Value(0.0); }), TX(1397), ({ const Value t249564 = ({ Value t249562; t249562 = ({ const Value t249563 = get(car3_99444, NM(179), SITE(162762)); if (t249563.none()) goto L249561; get(t249563, NM(1908), SITE(162763)); }); L249561: t249562; }); truthy(t249564) ? t249564 : Value(1.0); }), TX(1397), get(get(car3_99444, NM(1693), SITE(162764)), NM(56), SITE(162765))});
}
// flatK 152931
Value w17902(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99457 = c[0]; Value e_99458 = c[1]; Value i_99459 = c[2]; Value dist_99460 = c[3]; 
return (truthy(({ const Value t249595[] = {s2_99457, e_99458, dist_99460}; call(G.flat8_4704, undefined, t249595, uint32_t(3)); })) ? ({ const Value t249594[] = {i_99459}; call(G.shortK_4702, undefined, t249594, uint32_t(1)); }) : Value(1.0));
}
// noRuns 152950
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99483 = c[0]; Value t249643 = c[1]; if (t249643.undef()) t249643 = Value(2.0); Value dist_99484 = t249643; Value t249644 = c[2]; if (t249644.undef()) t249644 = TX(2); Value ground5_99485 = t249644; 
Value l_99486 = ({ const Value t249649 = ({ const Value t249648 = ({ Value t249646; t249646 = ({ const Value t249647 = car3_99483; if (t249647.none()) goto L249645; get(t249647, NM(1907), SITE(162811)); }); L249645: t249646; }); truthy(t249648) ? t249648 : Value(array()); }); ({ const Value t249650[] = {Value(function(w17912, "", 1, {}, 2))}; invoke(t249649, NM(52), SITE(162812), t249650, uint32_t(1)); }); }); Value same_99487 = ({ const Value t249651 = l_99486; ({ const Value t249652[] = {Value(function(w17913, "", 1, {dist_99484}, 2))}; invoke(t249651, NM(52), SITE(162813), t249652, uint32_t(1)); }); }); Value here3_99488 = ({ const Value t249653 = same_99487; ({ const Value t249654[] = {Value(function(w17914, "", 1, {ground5_99485}, 2))}; invoke(t249653, NM(52), SITE(162814), t249654, uint32_t(1)); }); });
if (!truthy(lengthOf(l_99486, SITE(162815)))) {
return glue({TX(15339), ({ const Value t249655[] = {({ Value t249657; t249657 = ({ const Value t249658 = car3_99483; if (t249658.none()) goto L249656; get(t249658, NM(110), SITE(162816)); }); L249656: t249657; })}; call(G.ride4_4625, undefined, t249655, uint32_t(1)); }), TX(15340)});
}
if (!truthy(lengthOf(same_99487, SITE(162817)))) {
return glue({TX(15341), element(G.OVER3_4708, dist_99484), TX(2794)});
}
if (!truthy(lengthOf(here3_99488, SITE(162818)))) {
return (equal(ground5_99485, TX(14191)) ? TX(15342) : TX(15343));
}
return (truthy(({ const Value t249659 = here3_99488; ({ const Value t249660[] = {Value(function(w17915, "", 1, {}, 2))}; invoke(t249659, NM(55), SITE(162819), t249660, uint32_t(1)); }); })) ? TX(15344) : TX(15345));
}
// shownPace 153396
Value w17989(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99607 = c[0]; Value i_99608 = c[1]; Value dist_99609 = c[2]; 
Value t_99610 = element(get(s2_99607, NM(329), SITE(162999)), i_99608);
return (truthy(t_99610) ? Value(({ double t249900 = (num(t_99610) * num(element(get(element(G.T3_4615, i_99608), NM(1855), SITE(163000)), dist_99609))); (t249900 / num(element(get(element(G.T3_4615, i_99608), NM(1855), SITE(163001)), 2.0))); })) : null);
}
// unhorn 153922
Value w18129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99821 = c[0]; Value id_99822 = c[1]; 
(void)({ const Value t250531[] = {s2_99821}; call(G.free2_4787, undefined, t250531, uint32_t(1)); });
Value c2_99823 = ({ const Value t250532[] = {s2_99821, id_99822}; call(G.own7_4714, undefined, t250532, uint32_t(2)); });
(void)({ const Value t250533[] = {({ const Value t250539 = ({ const Value t250536 = ({ const Value t250535 = c2_99823; !truthy(t250535) ? t250535 : ({ const Value t250534[] = {c2_99823}; call(G.hornOf_4727, undefined, t250534, uint32_t(1)); }); }); !truthy(t250536) ? t250536 : Value(!truthy(get(c2_99823, NM(1909), SITE(163487)))); }); !truthy(t250539) ? t250539 : Value(({ Value t250538 = get(c2_99823, NM(922), SITE(163488)); less(t250538, ({ const Value t250537[] = {s2_99821}; call(G.stamp2_4713, undefined, t250537, uint32_t(1)); }), 2); })); }), TX(2804)}; call(G.need2_4786, undefined, t250533, uint32_t(2)); });
(void)({ const Value t250542 = ({ const Value t250541 = s2_99821; Value t250540 = get(t250541, NM(3111), SITE(163489)); if (!truthy(t250540)) { t250540 = Value(array()); set(t250541, NM(3111), t250540, SITE(163490)); } t250540; }); ({ const Value t250543[] = {get(c2_99823, NM(784), SITE(163491))}; invoke(t250542, NM(2), SITE(163492), t250543, uint32_t(1)); }); });
(void)({ const double t250544 = 0.0; set(c2_99823, NM(784), Value(t250544), SITE(163493)); t250544; });
return undefined;
}
// carOf 154497
Value w18208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100021 = c[0]; 
Value e_100022 = get(s2_100021, NM(2030), SITE(164084));
return (equal(get(e_100022, NM(2093), SITE(164088)), TX(3283)) ? get(s2_100021, NM(2022), SITE(164085)) : ({ const Value t251310 = get(e_100022, NM(908), SITE(164086)); truthy(t251310) ? t251310 : ({ const Value t251309[] = {s2_100021, get(e_100022, NM(2093), SITE(164087))}; call(G.own7_4714, undefined, t251309, uint32_t(2)); }); }));
}
// function 155594
Value w18277(const Call& c) { (void)c;     Value m3_100167 = c[0]; 
return ({ const Value t251688 = get(m3_100167, NM(2091), SITE(164490)); !t251688.none() ? t251688 : Value(0.0); });
}
// function 155699
Value w18341(const Call& c) { (void)c;     Value x_100303 = c[0]; 
return get(get(x_100303, NM(551), SITE(165301)), NM(525), SITE(165302));
}
// function 155710
Value w18349(const Call& c) { (void)c;     Value p_100318 = c[0]; 
return element(made(SHAPE(2530), {TX(13960), TX(4895), TX(16017)}), p_100318);
}
// function 155710
Value w18352(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100279 = c.fn->held_()[0]; const Value f3_100320 = c.fn->held_()[1]; const Value gone2_100283 = c.fn->held_()[2];  Value h4_100321 = c[0]; 
return ({ const Value t252559[] = {({ Value t252561 = ({ const Value t252560[] = {get(c2_100279, NM(110), SITE(165348)), f3_100320}; call(G.finalName_4795, undefined, t252560, uint32_t(2)); }); add(t252561, (equal(h4_100321, TX(2873)) ? TX(2) : TX(16018))); }), listed({TX(4525), get(c2_100279, NM(49), SITE(165349)), f3_100320, h4_100321}), made(SHAPE(712), {({ const Value t252562[] = {get(c2_100279, NM(110), SITE(165350)), h4_100321}; call(G.finalPrice_4793, undefined, t252562, uint32_t(2)); }), Value((equal(h4_100321, TX(2873)) ? 1.0 : 0.0)), ({ const Value t252563[] = {c2_100279, f3_100320, h4_100321}; call(G.finalNote_4796, undefined, t252563, uint32_t(3)); }), gone2_100283})}; call(G.ch_4856, undefined, t252559, uint32_t(3)); });
}
// blip 156164
Value w18475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_100606 = c[0]; 
if (truthy(({ Value t253467; t253467 = ({ const Value t253468 = get(get(get(self, NM(3520), SITE(166451)), NM(598), SITE(166452)), NM(1781), SITE(166453)); if (t253468.none()) goto L253466; get(t253468, NM(1959), SITE(166454)); }); L253466: t253467; }))) {
(void)({ const Value t253469 = get(get(self, NM(3520), SITE(166455)), NM(2187), SITE(166456)); ({ const Value t253470[] = {TX(4741), made(SHAPE(1054), {Value((truthy(on13_100606) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t253469, NM(2313), SITE(166457), t253470, uint32_t(2)); }); });
}
return undefined;
}
// quiet 156167
Value w18476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t253472; t253472 = ({ const Value t253473 = get(get(get(self, NM(3520), SITE(166458)), NM(598), SITE(166459)), NM(1781), SITE(166460)); if (t253473.none()) goto L253471; get(t253473, NM(1959), SITE(166461)); }); L253471: t253472; }))) {
return undefined;
}
(void)({ const Value t253474[] = {get(self, NM(193), SITE(166463))}; call(global(NM(2331), SITE(166462)), undefined, t253474, uint32_t(1)); });
(void)({ const double t253475 = 0.0; set(self, NM(193), Value(t253475), SITE(166464)); t253475; });
(void)({ const Value t253476 = get(get(self, NM(3520), SITE(166465)), NM(2187), SITE(166466)); ({ const Value t253477[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253476, NM(2313), SITE(166467), t253477, uint32_t(2)); }); });
(void)({ const bool t253478 = true; set(get(get(get(self, NM(3520), SITE(166468)), NM(598), SITE(166469)), NM(1781), SITE(166470)), NM(922), Value(t253478), SITE(166471)); t253478; });
(void)({ const Value t253479 = self; invoke(t253479, NM(38), SITE(166472), nullptr, uint32_t(0)); });
return undefined;
}
// DIM 157397
Value w18612(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4951;
}
// answer 157406
Value w18621(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4994;
}
// highFor 157535
Value w18654(const Call& c) { (void)c;     Value G16_100962 = c[0]; Value t254280 = c[1]; if (t254280.undef()) t254280 = get(G16_100962, NM(200), SITE(167257)); Value H6_100963 = t254280; 
return Value(Jmax(0.42, ({ Value t254281 = add(H6_100963, Value(0.27)); (num(t254281) - num(get(G16_100962, NM(528), SITE(167258)))); })));
}
// HIGH 158647
Value w18836(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5014);
}
// machine 159234
Value w18901(const Call& c) { (void)c;     Value p_101507 = c[0]; Value t_101508 = c[1]; Value t255714 = c[2]; if (t255714.undef()) t255714 = Value(object()); Value s2_101509 = t255714; 
double j_101510 = (truthy(get(s2_101509, NM(1589), SITE(168330))) ? (std::sin((num(t_101508) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t255715 = p_101507; ({ const Value t255716[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t255715, NM(315), SITE(168331), t255716, uint32_t(3)); }); });
(void)({ const Value t255717 = p_101507; ({ const Value t255718[] = {add(({ const Value t255719 = get(s2_101509, NM(3934), SITE(168332)); truthy(t255719) ? t255719 : Value(0.0); }), Value(j_101510)), Value(0.0), Value(function(w18902, "", 1, {t_101508, s2_101509}, 2))}; invoke(t255717, NM(431), SITE(168333), t255718, uint32_t(3)); }); });
return undefined;
}
// function 159781
Value w18938(const Call& c) { (void)c;     Value c2_101616 = c[0]; 
return ({ const Value t256117 = c2_101616; ({ const Value t256118[] = {TX(3779), Value(function(w18939, "", 1, {c2_101616}, 2))}; invoke(t256117, NM(2207), SITE(168543), t256118, uint32_t(2)); }); });
}
// function 159818
Value w18949(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101643 = c.fn->held_()[0];  Value p_101644 = c[0]; 
return ({ const Value t256180[] = {p_101644, get(c2_101643, NM(122), SITE(168598)), get(c2_101643, NM(77), SITE(168599))}; call(G.boiler_5049, undefined, t256180, uint32_t(3)); });
}
// at 160081
Value w19001(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101769 = c.fn->held_()[0]; const Value w_101767 = c.fn->held_()[1]; const Value P14_101766 = c.fn->held_()[2];  Value t_101770 = c[0]; 
Value u_101771 = ({ const Value t256549[] = {Value(((num(t_101770) - num(t0_101769)) / 1.6))}; call(G.clamp37_5030, undefined, t256549, uint32_t(1)); }); double v_101772 = (num(t_101770) - num(t0_101769));
return made(SHAPE(2584), {({ const Value t256550 = w_101767; ({ const Value t256551[] = {t_101770}; invoke(t256550, NM(53), SITE(168906), t256551, uint32_t(1)); }); }), (truthy(({ const Value t256552[] = {t_101770, t0_101769, add(t0_101769, Value(2.2))}; call(G.on5_5036, undefined, t256552, uint32_t(3)); })) ? listed({Value(function(w19002, "", 1, {P14_101766, u_101771, Value(v_101772)}, 2))}) : Value(array()))});
}
// function 160353
Value w19048(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101879 = c[0]; 
for (Walk t256906(listed({Value(0.0), Value(0.42)})); t256906.next();) { Value a2_101880 = t256906.now();
{
(void)({ const Value t256907 = p3_101879; ({ const Value t256908[] = {a2_101880, Value((0.62 - (num(a2_101880) * 0.5))), Value(0.33), Value(0.0), TX(1636), Value(0.02)}; invoke(t256907, NM(112), SITE(169106), t256908, uint32_t(6)); }); });
{ double n3_101881 = 0.0;
for (; (n3_101881 < 9.0); (n3_101881 = (n3_101881 + 1.0))) {
(void)({ const Value t256910 = p3_101879; ({ const Value t256911[] = {listed({listed({a2_101880, Value((0.62 - (num(a2_101880) * 0.5)))}), listed({add(a2_101880, Value((std::cos((({ double t256912 = n3_101881; (t256912 * num(G.TAU74_5081)); }) / 9.0)) * 0.33))), Value(({ double t256914 = (0.62 - (num(a2_101880) * 0.5)); (t256914 + (std::sin((({ double t256913 = n3_101881; (t256913 * num(G.TAU74_5081)); }) / 9.0)) * 0.33)); }))})}), TX(16570), Value(0.005)}; invoke(t256910, NM(183), SITE(169107), t256911, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// state 160548
Value w19081(const Call& c) { (void)c;      
return made(SHAPE(1565), {Value(0.0)});
}
// play 160678
Value w19109(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102064 = c.fn->held_()[0];  Value c2_102065 = c[0]; 
const Value t257403 = c2_102065; needObject(t257403); Value P14_102066 = get(t257403, NM(630), SITE(169401)); Value G16_102067 = get(t257403, NM(425), SITE(169402)); Value v_102068 = ({ const Value t257404[] = {d_102064}; call(G.kin2_5087, undefined, t257404, uint32_t(1)); }); Value who4_102069 = (truthy(v_102068) ? TX(2788) : TX(2769)); double a2_102070 = ({ Value t257405 = add(get(P14_102066, NM(126), SITE(169403)), Value(0.35)); Jmin(num(t257405), (num(get(P14_102066, NM(300), SITE(169404))) - 2.0)); }); Value y_102071 = ({ const Value t257406[] = {TX(2873), Value((a2_102070 + 0.9))}; construct(G.Way2_4924, t257406, uint32_t(2)); }); Value z_102072 = ({ const Value t257407[] = {who4_102069, add(get(P14_102066, NM(300), SITE(169405)), Value(0.5))}; construct(G.Way2_4924, t257407, uint32_t(2)); });
(void)({ const Value t257408 = y_102071; ({ const Value t257409[] = {Value((-1.0))}; invoke(t257408, NM(641), SITE(169406), t257409, uint32_t(1)); }); });
Value L3_102073 = (truthy(v_102068) ? listed({TX(4358), TX(4361), TX(4366)}) : listed({TX(4363)}));
(void)({ const Value t257420 = ({ const Value t257418 = ({ const Value t257416 = ({ const Value t257414 = ({ const Value t257412 = ({ const Value t257410 = z_102072; ({ const Value t257411[] = {Value((a2_102070 + 1.5)), Value(1.6)}; invoke(t257410, NM(916), SITE(169407), t257411, uint32_t(2)); }); }); ({ const Value t257413[] = {Value((-1.0))}; invoke(t257412, NM(641), SITE(169408), t257413, uint32_t(1)); }); }); ({ const Value t257415[] = {TX(58), Value((truthy(v_102068) ? 3.4 : 4.2))}; invoke(t257414, NM(920), SITE(169409), t257415, uint32_t(2)); }); }); ({ const Value t257417[] = {(truthy(v_102068) ? TX(792) : TX(470)), Value(3.0)}; invoke(t257416, NM(920), SITE(169410), t257417, uint32_t(2)); }); }); ({ const Value t257419[] = {TX(816), Value(3.4)}; invoke(t257418, NM(920), SITE(169411), t257419, uint32_t(2)); }); }); invoke(t257420, NM(75), SITE(169412), nullptr, uint32_t(0)); });
Value out10_102074 = ({ const Value t257421[] = {TX(2873), Value((a2_102070 + 0.45))}; construct(G.Way2_4924, t257421, uint32_t(2)); });
(void)({ const Value t257430 = ({ const Value t257428 = ({ const Value t257426 = ({ const Value t257424 = ({ const Value t257422 = out10_102074; ({ const Value t257423[] = {Value(1.0)}; invoke(t257422, NM(641), SITE(169413), t257423, uint32_t(1)); }); }); ({ const Value t257425[] = {TX(762), Value(4.4)}; invoke(t257424, NM(920), SITE(169414), t257425, uint32_t(2)); }); }); ({ const Value t257427[] = {TX(988), Value(3.0)}; invoke(t257426, NM(920), SITE(169415), t257427, uint32_t(2)); }); }); ({ const Value t257429[] = {TX(941), Value(5.0)}; invoke(t257428, NM(920), SITE(169416), t257429, uint32_t(2)); }); }); invoke(t257430, NM(75), SITE(169417), nullptr, uint32_t(0)); });
double len2_102075 = (truthy(v_102068) ? 11.6 : 7.2);
return made(SHAPE(916), {Value(len2_102075), Value(function(w19110, "view", 1, {Value(a2_102070)}, 2)), ({ const Value t257431 = L3_102073; ({ const Value t257432[] = {Value(function(w19111, "", 2, {who4_102069}, 2))}; invoke(t257431, NM(16), SITE(169418), t257432, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4392), Value(0.0), Value(0.5), Value(len2_102075)})}), Value(function(w19112, "at", 1, {out10_102074, z_102072}, 2))});
}
// backseat 160886
Value w19145(const Call& c) { (void)c;     Value p_102136 = c[0]; Value x_102137 = c[1]; Value y_102138 = c[2]; 
(void)({ const Value t257560 = p_102136; ({ const Value t257561[] = {Value((num(x_102137) - 0.9)), Value((num(y_102138) - 0.7)), Value(1.8), Value(1.4), TX(3772), Value(0.0)}; invoke(t257560, NM(126), SITE(169497), t257561, uint32_t(6)); }); });
(void)({ const Value t257562 = p_102136; ({ const Value t257563[] = {x_102137, y_102138, Value(function(w19146, "", 1, {}, 2))}; invoke(t257562, NM(431), SITE(169498), t257563, uint32_t(3)); }); });
return undefined;
}
// settle 163504
Value w19434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_102917 = ({ const Value t259707 = get(self, NM(504), SITE(171378)); truthy(t259707) ? t259707 : made(SHAPE(2651), {Value(1.0), Value(({ const double t259705 = (num(get(get(self, NM(1341), SITE(171379)), NM(4), SITE(171380))) / 2.0); truthy(t259705) ? t259705 : 0.0; })), Value(({ const double t259706 = (num(get(get(self, NM(1341), SITE(171381)), NM(182), SITE(171382))) / 2.0); truthy(t259706) ? t259706 : 0.0; }))}); });
if (truthy(get(get(self, NM(1341), SITE(171383)), NM(4), SITE(171384)))) {
(void)({ const Value t259708 = global(NM(50), SITE(171385)); ({ const Value t259709[] = {get(self, NM(1341), SITE(171386)), made(SHAPE(2657), {get(g_102917, NM(108), SITE(171387)), get(g_102917, NM(7), SITE(171388)), get(g_102917, NM(8), SITE(171389)), Value(true)})}; invoke(t259708, NM(427), SITE(171390), t259709, uint32_t(2)); }); });
}
return undefined;
}
// function 164010
Value w19539(const Call& c) { (void)c;   const Value id_103214 = c.fn->held_()[0];  Value q2_103225 = c[0]; 
return Value(({ Value t260742 = get(q2_103225, NM(49), SITE(172419)); equal(t260742, Value(num(id_103214))); }));
}
// swap 164031
Value w19545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103235 = c[0]; Value was_103236 = c[1]; Value next3_103237 = c[2]; 
const Value t260770 = listOf(a2_103235); Value n3_103238 = element(t260770, 0.0); Value id_103239 = element(t260770, 1.0); Value x_103240 = element(t260770, 2.0); Value w_103241 = element(t260770, 3.0); Value b_103242 = ({ const Value t260771 = get(was_103236, NM(1389), SITE(172447)); ({ const Value t260772[] = {Value(function(w19546, "", 1, {id_103239}, 2))}; invoke(t260771, NM(355), SITE(172448), t260772, uint32_t(1)); }); }); Value c2_103243 = ({ const Value t260773 = get(next3_103237, NM(1389), SITE(172449)); ({ const Value t260774[] = {Value(function(w19547, "", 1, {id_103239}, 2))}; invoke(t260773, NM(355), SITE(172450), t260774, uint32_t(1)); }); });
if ((!truthy(b_103242) || !truthy(c2_103243))) {
return ({ 0.0; undefined; });
}
if (equal(n3_103238, TX(55))) {
{
Value k_103256 = ({ const Value t260781 = ({ Value t260776; t260776 = ({ const Value t260777 = get(get(next3_103237, NM(1920), SITE(172451)), NM(1923), SITE(172452)); if (t260777.none()) goto L260775; get(t260777, NM(135), SITE(172453)); }); L260775: t260776; }); truthy(t260781) ? t260781 : ({ Value t260779; t260779 = ({ const Value t260780 = get(get(was_103236, NM(1920), SITE(172454)), NM(1923), SITE(172455)); if (t260780.none()) goto L260778; get(t260780, NM(135), SITE(172456)); }); L260778: t260779; }); }); Value say5_103257 = ({ const Value t260787 = element(({ const Value t260782[] = {x_103240, add(TX(16765), k_103256)}; call(G.about_5163, undefined, t260782, uint32_t(2)); }), 0.0); truthy(t260787) ? t260787 : ({ Value t260784; t260784 = ({ const Value t260786 = ({ const Value t260785 = element(G.DOOMED_91, k_103256); if (t260785.none()) goto L260783; get(t260785, NM(2083), SITE(172457)); }); if (t260786.none()) goto L260783; element(t260786, x_103240); }); L260783: t260784; }); });
return (truthy(({ const Value t260788 = element(G.ROOM12_5212, x_103240); !truthy(t260788) ? t260788 : say5_103257; })) ? Value(function(w19548, "", 0, {x_103240, next3_103237, id_103239, say5_103257, self}, 2)) : null);
}
}
if (equal(n3_103238, TX(1110))) {
return null;
}
Value job3_103244 = (equal(({ Value t260790; t260790 = ({ const Value t260791 = get(b_103242, NM(1909), SITE(172459)); if (t260791.none()) goto L260789; get(t260791, NM(85), SITE(172460)); }); L260789: t260790; }), TX(2735)) ? get(b_103242, NM(1909), SITE(172458)) : null);
if ((!truthy(({ const Value t260792 = listed({TX(2848), TX(159), TX(41), TX(2815)}); ({ const Value t260793[] = {n3_103238}; invoke(t260792, NM(277), SITE(172461), t260793, uint32_t(1)); }); })) && !truthy(({ const bool t260794 = equal(n3_103238, TX(2858)); !t260794 ? Value(t260794) : job3_103244; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_103238, TX(159)) && equal(w_103241, TX(2861)))) {
return null;
}
Value build9_103245 = ({ const Value t260795 = get(c2_103243, NM(449), SITE(172462)); truthy(t260795) ? t260795 : get(b_103242, NM(449), SITE(172463)); }); Value kit5_103246 = ({ const Value t260797 = build9_103245; !truthy(t260797) ? t260797 : ({ Value t260796 = G.KITS_90; element(t260796, get(build9_103245, NM(135), SITE(172464))); }); }); Value step4_103247 = (equal(n3_103238, TX(2858)) ? get(job3_103244, NM(397), SITE(172465)) : (equal(n3_103238, TX(2848)) ? ({ const Value t260801 = ({ Value t260799; t260799 = ({ const Value t260800 = get(c2_103243, NM(1909), SITE(172466)); if (t260800.none()) goto L260798; get(t260800, NM(397), SITE(172467)); }); L260798: t260799; }); truthy(t260801) ? t260801 : TX(2736); }) : (equal(n3_103238, TX(159)) ? x_103240 : (equal(n3_103238, TX(41)) ? TX(2743) : TX(662))))); bool done2_103248 = !truthy(({ Value t260803; t260803 = ({ const Value t260804 = get(c2_103243, NM(1909), SITE(172468)); if (t260804.none()) goto L260802; get(t260804, NM(12), SITE(172469)); }); L260802: t260803; })); Value who4_103249 = (equal(n3_103238, TX(159)) ? w_103241 : (equal(n3_103238, TX(41)) ? TX(2879) : TX(2873))); Value act5_103250 = (equal(step4_103247, TX(662)) ? TX(2735) : ({ Value t260806; t260806 = ({ const Value t260810 = ({ const Value t260808 = ({ const Value t260807 = kit5_103246; if (t260807.none()) goto L260805; get(t260807, NM(623), SITE(172470)); }); ({ const Value t260809[] = {Value(function(w19549, "", 1, {step4_103247}, 2))}; invoke(t260808, NM(355), SITE(172471), t260809, uint32_t(1)); }); }); if (t260810.none()) goto L260805; get(t260810, NM(1971), SITE(172472)); }); L260805: t260806; }));
if ((!truthy(act5_103250) || (equal(act5_103250, TX(2735)) && !done2_103248))) {
return null;
}
bool whole3_103251 = (equal(step4_103247, TX(662)) ? ({ Value t260811 = get(b_103242, NM(110), SITE(172473)); !equal(t260811, get(c2_103243, NM(110), SITE(172474))); }) : !!truthy(({ Value t260813; t260813 = ({ const Value t260814 = get(get(build9_103245, NM(1910), SITE(172475)), NM(1093), SITE(172476)); if (t260814.none()) goto L260812; get(t260814, NM(270), SITE(172477)); }); L260812: t260813; }))); Value room8_103252 = ({ const Value t260815 = self; ({ const Value t260816[] = {who4_103249}; invoke(t260815, NM(53), SITE(172478), t260816, uint32_t(1)); }); }); Value last4_103253 = ({ const Value t260817[] = {next3_103237}; call(G.jobShow_4784, undefined, t260817, uint32_t(1)); });
return ({ const Value t260818 = self; ({ const Value t260819[] = {next3_103237, id_103239, room8_103252, act5_103250, made(SHAPE(2677), {Value((equal(act5_103250, TX(2735)) && !whole3_103251)), (equal(step4_103247, TX(662)) ? ({ const Value t260820[] = {get(b_103242, NM(110), SITE(172479))}; call(G.engineOf_88, undefined, t260820, uint32_t(1)); }) : ({ const Value t260821[] = {get(b_103242, NM(110), SITE(172480))}; call(G.bodyOf_87, undefined, t260821, uint32_t(1)); })), (equal(step4_103247, TX(662)) ? ({ const Value t260822[] = {get(b_103242, NM(110), SITE(172481))}; call(G.bodyOf_87, undefined, t260822, uint32_t(1)); }) : get(kit5_103246, NM(1834), SITE(172482))), (equal(({ const Value t260823[] = {room8_103252}; call(G.HOST_5214, undefined, t260823, uint32_t(1)); }), who4_103249) ? null : who4_103249), Value((equal(who4_103249, TX(2877)) && !!truthy(({ Value t260825; t260825 = ({ const Value t260826 = last4_103253; if (t260826.none()) goto L260824; get(t260826, NM(3883), SITE(172483)); }); L260824: t260825; })))), Value(function(w19550, "engine", 1, {next3_103237, c2_103243, self}, 2))})}; invoke(t260818, NM(888), SITE(172484), t260819, uint32_t(5)); }); });
}
// function 164246
Value w19582(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103337 = c.fn->held_()[0]; const Value kick_103338 = c.fn->held_()[1];  Value p2_103341 = c[0]; 
(void)({ const Value t261016 = p2_103341; ({ const Value t261017[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5202), Value(0.0)}; invoke(t261016, NM(126), SITE(172671), t261017, uint32_t(6)); }); });
double j_103342 = (less(t_103337, kick_103338, 1) ? ({ double t261018 = (0.012 * std::sin((num(t_103337) * 40.0))); (t261018 * Jmax(0.0, (1.0 - (num(t_103337) - num(kick_103338))))); }) : 0.0);
Value R3_103343 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(16781)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4123)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4122)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3845)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4134)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(16781)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4061)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(16792)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1630)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(16781)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3863)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16395)})});
for (Walk t261019(R3_103343); t261019.next();) { const Value t261020 = listOf(t261019.now()); Value a2_103344 = element(t261020, 0.0); Value b_103345 = element(t261020, 1.0); Value w_103346 = element(t261020, 2.0); Value h4_103347 = element(t261020, 3.0); Value f3_103348 = element(t261020, 4.0);
(void)({ const Value t261021 = p2_103341; ({ const Value t261022[] = {add(a2_103344, Value((j_103342 * num(b_103345)))), b_103345, w_103346, h4_103347, f3_103348, G.INK14_5226, Value(0.02)}; invoke(t261021, NM(126), SITE(172672), t261022, uint32_t(7)); }); });
}
(void)({ const Value t261023 = p2_103341; ({ const Value t261024[] = {Value(1.2), Value(1.74), Value(function(w19583, "", 1, {}, 2))}; invoke(t261023, NM(431), SITE(172673), t261024, uint32_t(3)); }); });
(void)({ const Value t261025 = p2_103341; ({ const Value t261026[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4134), G.INK14_5226, Value(0.01)}; invoke(t261025, NM(126), SITE(172674), t261026, uint32_t(7)); }); });
return undefined;
}
// light 165154
Value w19710(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103753 = c[0]; 
return Value(({ Value t261957 = ({ const Value t261956[] = {get(c2_103753, NM(122), SITE(173261)), Value(0.12), Value(0.3)}; call(G.st_5283, undefined, t261956, uint32_t(3)); }); (num(t261957) * (1.0 - (0.05 * (truthy(get(c2_103753, NM(3992), SITE(173262))) ? 1.0 : 0.0)))); }));
}
// function 165319
Value w19742(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103885 = c.fn->held_()[0]; const Value p_103884 = c.fn->held_()[1];  Value a2_103895 = c[0]; Value n3_103896 = c[1]; 
Value o_103897 = ({ const Value t262284 = G.lot3_5320; ({ const Value t262285[] = {c2_103885, n3_103896}; invoke(t262284, NM(101), SITE(173454), t262285, uint32_t(2)); }); });
for (Walk t262286(listed({Value((-1.0)), Value(1.0)})); t262286.next();) { Value s2_103898 = t262286.now();
{
(void)({ const Value t262287 = p_103884; ({ const Value t262288[] = {listed({listed({add(a2_103895, Value((num(s2_103898) * 0.44))), Value(4.69)}), listed({add(a2_103895, Value((num(s2_103898) * 0.93))), Value(4.61)}), listed({add(a2_103895, Value((num(s2_103898) * 0.92))), Value(4.57)}), listed({add(a2_103895, Value((num(s2_103898) * 0.46))), Value(4.64)})}), (less(o_103897, Value(0.3), 1) ? TX(16954) : TX(1636)), Value(0.0)}; invoke(t262287, NM(221), SITE(173455), t262288, uint32_t(3)); }); });
if (less(o_103897, Value(0.01), 1)) {
(void)({ const Value t262289 = p_103884; ({ const Value t262290[] = {add(a2_103895, Value((num(s2_103898) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_103897)))}; invoke(t262289, NM(314), SITE(173456), t262290, uint32_t(5)); }); });
}
}
}
if (less(o_103897, Value(0.01), 1)) {
{
(void)({ const Value t262291 = p_103884; ({ const Value t262292[] = {a2_103895, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_103897))), Value(2.3)}; invoke(t262291, NM(314), SITE(173457), t262292, uint32_t(6)); }); });
(void)({ const Value t262293 = p_103884; ({ const Value t262294[] = {Value((0.35 * num(o_103897))), Value(function(w19743, "", 1, {a2_103895}, 2))}; invoke(t262293, NM(982), SITE(173458), t262294, uint32_t(2)); }); });
}
}
return undefined;
}
// function 165332
Value w19745(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103887 = c.fn->held_()[0];  Value v_103902 = c[0]; Value i_103903 = c[1]; 
return Value(double(i32(num(({ const Value t262300[] = {Value((num(v_103902) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_103903)))), v_103902, G16_103887}; call(G.mix34_5281, undefined, t262300, uint32_t(3)); }))) | i32(0.0)));
}
// function 165342
Value w19746(const Call& c) { (void)c;   const double o_103911 = num(c.fn->held_()[0]);  Value h4_103913 = c[0]; 
return ({ const Value t262304 = add(TX(10), ({ const Value t262302 = Value(double(i32((num(({ const Value t262301[] = {h4_103913, Value(16.0)}; call(global(NM(1104), SITE(173461)), undefined, t262301, uint32_t(2)); })) * o_103911)) | i32(0.0))); ({ const Value t262303[] = {Value(16.0)}; invoke(t262302, NM(984), SITE(173462), t262303, uint32_t(1)); }); })); ({ const Value t262305[] = {Value((-2.0))}; invoke(t262304, NM(211), SITE(173463), t262305, uint32_t(1)); }); });
}
// tap 165681
Value w19788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104049 = c[0]; 
if (!truthy(element(get(self, NM(3985), SITE(173775)), id_104049))) {
return undefined;
}
if (!looseEqual(get(self, NM(1311), SITE(173776)), null)) {
return undefined;
}
if (equal(get(self, NM(101), SITE(173777)), id_104049)) {
{
if ((equal(id_104049, TX(3006)) && !truthy(get(self, NM(523), SITE(173778))))) {
{
(void)({ const double t262757 = 0.0; set(self, NM(1311), Value(t262757), SITE(173779)); t262757; });
(void)({ Value t262759; t262759 = ({ const Value t262760 = get(get(self, NM(3520), SITE(173780)), NM(900), SITE(173781)); if (t262760.none()) goto L262758; invoke(t262760, NM(3960), SITE(173782), nullptr, uint32_t(0)); }); L262758: t262759; });
(void)({ const double t262761 = 99.0; set(self, NM(3616), Value(t262761), SITE(173783)); t262761; });
(void)({ Value t262763; t262763 = ({ const Value t262764 = get(get(self, NM(3520), SITE(173784)), NM(900), SITE(173785)); if (t262764.none()) goto L262762; ({ const Value t262765[] = {TX(4513), Value((-7.0)), Value(0.8), Value(function(w19789, "", 0, {}, 2)), null, Value(object())}; invoke(t262764, NM(888), SITE(173786), t262765, uint32_t(6)); }); }); L262762: t262763; });
return undefined;
}
}
(void)({ const Value t262766 = self; ({ const Value t262767[] = {id_104049}; invoke(t262766, NM(2794), SITE(173787), t262767, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t262768 = self; ({ const Value t262769[] = {id_104049}; invoke(t262768, NM(1458), SITE(173788), t262769, uint32_t(1)); }); });
return undefined;
}
// layout 165869
Value w19808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104091 = c[0]; Value h4_104092 = c[1]; 
(void)({ const Value t263015 = w_104091; set(self, NM(4), t263015, SITE(174032)); t263015; });
(void)({ const Value t263016 = h4_104092; set(self, NM(182), t263016, SITE(174033)); t263016; });
(void)({ const Value t263017 = global(NM(1110), SITE(174034)); set(self, NM(2587), t263017, SITE(174035)); t263017; });
double d_104093 = ({ const double t263019 = Jmin(2.0, num(({ const Value t263018 = global(NM(1110), SITE(174036)); truthy(t263018) ? t263018 : Value(1.0); }))); set(self, NM(3786), Value(t263019), SITE(174037)); t263019; });
(void)({ Value t263021 = get(self, NM(128), SITE(174038)); ({ const double t263020 = Jround((num(w_104091) * d_104093)); set(t263021, NM(27), Value(t263020), SITE(174039)); t263020; }); });
(void)({ Value t263023 = get(self, NM(128), SITE(174040)); ({ const double t263022 = Jround((num(h4_104092) * d_104093)); set(t263023, NM(40), Value(t263022), SITE(174041)); t263022; }); });
bool low9_104094 = ({ const bool t263024 = less(w_104091, Value((num(h4_104092) * 1.15)), 1); set(self, NM(450), Value(t263024), SITE(174042)); t263024; }); bool big3_104095 = ({ const bool t263025 = (less(w_104091, Value(1000.0), 1) && less(h4_104092, Value(620.0), 1)); set(self, NM(30), Value(t263025), SITE(174043)); t263025; }); double col_104096 = (num(w_104091) / 3.0); Value L3_104097 = ({ const Value t263026 = Value(object()); set(self, NM(171), t263026, SITE(174044)); t263026; });
double foot8_104098 = (low9_104094 ? (big3_104095 ? 56.0 : 30.0) : 88.0); double lab2_104099 = (low9_104094 ? 40.0 : 48.0);
(void)({ const double t263027 = (low9_104094 ? Jmin(((col_104096 * 0.5) / 0.16), (num(h4_104092) * 1.2)) : Jmin(((col_104096 * 0.75) / 0.16), (num(h4_104092) * 0.95))); set(L3_104097, NM(135), Value(t263027), SITE(174045)); t263027; });
double thing2_104100 = ({ double t263028 = (0.2 * G.F5_5340); (t263028 * num(get(L3_104097, NM(135), SITE(174046)))); });
(void)({ const double t263029 = ((((num(h4_104092) - foot8_104098) - lab2_104099) - (low9_104094 ? 8.0 : 4.0)) - (thing2_104100 / 2.0)); set(L3_104097, NM(1055), Value(t263029), SITE(174047)); t263029; });
(void)({ const double t263030 = (num(get(L3_104097, NM(1055), SITE(174048))) - (thing2_104100 / 2.0)); set(L3_104097, NM(13), Value(t263030), SITE(174049)); t263030; });
(void)({ const double t263031 = (low9_104094 ? (0.075 * num(get(L3_104097, NM(135), SITE(174050)))) : (0.118 * num(get(L3_104097, NM(135), SITE(174051))))); set(L3_104097, NM(899), Value(t263031), SITE(174052)); t263031; });
(void)({ const double t263033 = Jround((({ Value t263032 = get(L3_104097, NM(13), SITE(174053)); (num(t263032) - num(get(L3_104097, NM(899), SITE(174054)))); }) - (low9_104094 ? 6.0 : 12.0))); set(L3_104097, NM(828), Value(t263033), SITE(174055)); t263033; });
if (!low9_104094) {
(void)({ const double t263035 = ({ Value t263034 = get(L3_104097, NM(828), SITE(174056)); Jmin(num(t263034), Jround((num(h4_104092) * 0.63))); }); set(L3_104097, NM(828), Value(t263035), SITE(174057)); t263035; });
}
(void)({ const Value t263038 = ({ const Value t263036 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t263037[] = {Value(function(w19809, "", 1, {Value(col_104096), Value(low9_104094)}, 2))}; invoke(t263036, NM(16), SITE(174058), t263037, uint32_t(1)); }); }); set(L3_104097, NM(1056), t263038, SITE(174059)); t263038; });
if (low9_104094) {
{
double x_104102 = Jmax(226.0, (num(w_104091) * 0.235));
(void)({ const Value t263039 = made(SHAPE(1923), {Value(x_104102), Value((big3_104095 ? 34.0 : 14.0)), Value(((num(w_104091) - x_104102) - (big3_104095 ? 44.0 : 20.0))), Value((num(get(L3_104097, NM(828), SITE(174060))) - (big3_104095 ? 90.0 : 34.0)))}); set(L3_104097, NM(2675), t263039, SITE(174061)); t263039; });
double cw_104103 = Jmin(Jmin((big3_104095 ? 190.0 : 118.0), ((num(get(L3_104097, NM(828), SITE(174062))) - 78.0) / 1.42)), (x_104102 - 40.0));
(void)({ const Value t263040 = made(SHAPE(2706), {Value((big3_104095 ? 24.0 : 18.0)), Value(58.0), Value(cw_104103)}); set(L3_104097, NM(1118), t263040, SITE(174063)); t263040; });
(void)({ const Value t263041 = made(SHAPE(2707), {Value(Jmin((x_104102 - (big3_104095 ? 60.0 : 40.0)), (((18.0 + cw_104103) + (((x_104102 - 18.0) - cw_104103) / 2.0)) - 4.0))), Value((58.0 + (cw_104103 * 0.32))), Value(Jmin(26.0, (((x_104102 - cw_104103) - 40.0) / 2.3)))}); set(L3_104097, NM(1993), t263041, SITE(174064)); t263041; });
(void)({ const Value t263042 = made(SHAPE(2707), {Value((num(w_104091) * 0.5)), Value((big3_104095 ? 86.0 : 44.0)), Value((big3_104095 ? 74.0 : 50.0))}); set(L3_104097, NM(257), t263042, SITE(174065)); t263042; });
}
} else {
{
double pw_104104 = (num(w_104091) * 0.63); double ph_104105 = ({ double t263044 = (num(get(L3_104097, NM(828), SITE(174066))) * 0.56); Jmax(t263044, (({ Value t263043 = get(L3_104097, NM(828), SITE(174067)); (num(t263043) - Jmax(116.0, (num(get(L3_104097, NM(828), SITE(174068))) * 0.3))); }) - 30.0)); }); double y_104106 = ((num(get(L3_104097, NM(828), SITE(174069))) - 32.0) - ph_104105);
(void)({ const Value t263045 = made(SHAPE(1923), {Value(16.0), Value(y_104106), Value(pw_104104), Value(ph_104105)}); set(L3_104097, NM(2675), t263045, SITE(174070)); t263045; });
double cw_104107 = (((num(w_104091) - pw_104104) - 16.0) - 30.0);
(void)({ const Value t263046 = made(SHAPE(2706), {Value(((num(w_104091) - cw_104107) - 10.0)), Value((y_104106 + Jmax(0.0, ((ph_104105 * 0.5) - (cw_104107 * 0.5))))), Value(cw_104107)}); set(L3_104097, NM(1118), t263046, SITE(174071)); t263046; });
(void)({ const Value t263047 = made(SHAPE(2707), {Value(((num(w_104091) - 10.0) - (cw_104107 / 2.0))), Value(((y_104106 + Jmax(0.0, ((ph_104105 * 0.5) - (cw_104107 * 0.5)))) - (cw_104107 * 0.62))), Value((cw_104107 * 0.36))}); set(L3_104097, NM(1993), t263047, SITE(174072)); t263047; });
(void)({ const Value t263048 = made(SHAPE(2707), {Value((num(w_104091) * 0.57)), Value(Jmin((y_104106 - 14.0), (y_104106 * 0.8))), Value(Jmin(56.0, (num(w_104091) * 0.12)))}); set(L3_104097, NM(257), t263048, SITE(174073)); t263048; });
}
}
(void)({ const double t263049 = (low9_104094 ? (num(get(get(L3_104097, NM(2675), SITE(174074)), NM(182), SITE(174075))) / 1.05) : (num(get(get(L3_104097, NM(2675), SITE(174076)), NM(4), SITE(174077))) / 1.12)); set(L3_104097, NM(419), Value(t263049), SITE(174078)); t263049; });
(void)({ const double t263050 = (low9_104094 ? 1.0 : ((num(w_104091) / num(get(get(L3_104097, NM(2675), SITE(174079)), NM(4), SITE(174080)))) * 1.03)); set(L3_104097, NM(2), Value(t263050), SITE(174081)); t263050; });
(void)({ const double t263052 = (low9_104094 ? (num(get(get(L3_104097, NM(2675), SITE(174082)), NM(182), SITE(174083))) / 4.85) : ({ double t263051 = (num(w_104091) / 7.4); Jmin(t263051, ((num(get(L3_104097, NM(828), SITE(174084))) - 16.0) / 6.9)); })); set(L3_104097, NM(4000), Value(t263052), SITE(174085)); t263052; });
(void)({ const double t263054 = ({ Value t263053 = (low9_104094 ? get(get(L3_104097, NM(2675), SITE(174086)), NM(4), SITE(174087)) : w_104091); (num(t263053) / num(get(L3_104097, NM(4000), SITE(174088)))); }); set(L3_104097, NM(167), Value(t263054), SITE(174089)); t263054; });
(void)({ const double t263055 = (low9_104094 ? 0.85 : 1.35); set(L3_104097, NM(3324), Value(t263055), SITE(174090)); t263055; });
(void)({ const double t263056 = (low9_104094 ? 1.0 : 0.74); set(L3_104097, NM(337), Value(t263056), SITE(174091)); t263056; });
(void)({ const double t263057 = (low9_104094 ? 0.5 : 0.8); set(L3_104097, NM(636), Value(t263057), SITE(174092)); t263057; });
(void)({ const double t263062 = ({ Value t263061 = ({ Value t263058 = get(get(L3_104097, NM(2675), SITE(174093)), NM(8), SITE(174094)); add(t263058, get(get(L3_104097, NM(2675), SITE(174095)), NM(182), SITE(174096))); }); (num(t263061) - ({ double t263060 = ({ Value t263059 = add(get(L3_104097, NM(3324), SITE(174097)), Value(1.6)); (num(t263059) * num(get(L3_104097, NM(4000), SITE(174098)))); }); (t263060 * num(get(L3_104097, NM(337), SITE(174099)))); })); }); set(L3_104097, NM(2463), Value(t263062), SITE(174100)); t263062; });
(void)({ const Value t263063 = Value(object()); set(self, NM(3994), t263063, SITE(174101)); t263063; });
(void)({ const Value t263064 = get(get(self, NM(82), SITE(174102)), NM(18), SITE(174103)); ({ const Value t263065[] = {TX(180), Value(low9_104094)}; invoke(t263064, NM(19), SITE(174104), t263065, uint32_t(2)); }); });
(void)({ const Value t263066 = get(get(self, NM(82), SITE(174105)), NM(18), SITE(174106)); ({ const Value t263067[] = {TX(3249), Value(big3_104095)}; invoke(t263066, NM(19), SITE(174107), t263067, uint32_t(2)); }); });
(void)({ Value t263069 = get(get(self, NM(2083), SITE(174108)), NM(22), SITE(174109)); ({ const Value t263068 = add(Value(foot8_104098), TX(8)); set(t263069, NM(40), t263068, SITE(174110)); t263068; }); });
(void)({ const Value t263070 = listed({TX(3007), TX(3005), TX(3006)}); ({ const Value t263071[] = {Value(function(w19810, "", 2, {L3_104097, Value(low9_104094), Value(col_104096), h4_104092, Value(foot8_104098), self}, 2))}; invoke(t263070, NM(21), SITE(174111), t263071, uint32_t(1)); }); });
return undefined;
}
// place 165947
Value w19816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104134 = c[0]; 
const Value t263106 = self; needObject(t263106); Value L3_104135 = get(t263106, NM(171), SITE(174150)); Value pd_104136 = get(t263106, NM(3786), SITE(174151)); Value q2_104137 = element(G.PLACES7_5330, id_104134); Value b_104138 = ({ const Value t263107 = q2_104137; ({ const Value t263108[] = {get(L3_104135, NM(167), SITE(174152)), get(self, NM(217), SITE(174153))}; invoke(t263107, NM(82), SITE(174154), t263108, uint32_t(2)); }); }); double z_104139 = (equal(id_104134, TX(3005)) ? 0.6 : 1.0); double k_104140 = (num(get(L3_104135, NM(4000), SITE(174155))) * num(pd_104136)); double hi_104141 = ({ double t263112 = G.HIGH9_5286; Jmin(t263112, ((({ double t263111 = ({ double t263110 = ({ Value t263109 = get(get(L3_104135, NM(2675), SITE(174156)), NM(182), SITE(174157)); (num(t263109) / num(get(L3_104135, NM(337), SITE(174158)))); }); Jmax(t263110, num((truthy(get(self, NM(450), SITE(174160))) ? Value(0.0) : get(L3_104135, NM(828), SITE(174159))))); }); (t263111 / num(get(L3_104135, NM(4000), SITE(174161)))); }) / z_104139) + 0.3)); }); double lo_104142 = ({ double t263113 = G.DEEP5_5287; Jmax(t263113, (((-num(get(L3_104135, NM(3324), SITE(174162)))) / z_104139) - 0.3)); }); Value c2_104143 = ({ const Value t263114 = self; ({ const Value t263115[] = {Value((({ Value t263116 = element(b_104138, 1.0); (num(t263116) - num(element(b_104138, 0.0))); }) * k_104140)), Value(((hi_104141 - lo_104142) * k_104140))}; invoke(t263114, NM(1495), SITE(174163), t263115, uint32_t(2)); }); }); Value x_104144 = ({ const Value t263117 = c2_104143; ({ const Value t263118[] = {TX(19)}; invoke(t263117, NM(41), SITE(174164), t263118, uint32_t(1)); }); }); Value p_104145 = ({ const Value t263119[] = {x_104144, Value(k_104140)}; construct(G.Pen5_5333, t263119, uint32_t(2)); });
(void)({ const Value t263120 = p_104145; ({ const Value t263121[] = {Value(((-num(element(b_104138, 0.0))) * k_104140)), Value((hi_104141 * k_104140)), Value(function(w19817, "", 1, {q2_104137, b_104138, self}, 2))}; invoke(t263120, NM(53), SITE(174165), t263121, uint32_t(3)); }); });
return made(SHAPE(2710), {c2_104143, b_104138, Value(hi_104141), Value(lo_104142)});
}
// function 166366
Value w19850(const Call& c) { (void)c;   const Value e_104414 = c.fn->held_()[0]; const Value q2_104412 = c.fn->held_()[1];  Value p_104415 = c[0]; 
return ({ const Value t263821 = p_104415; ({ const Value t263822[] = {Value((-0.078)), Value((-0.045)), Value(function(w19851, "", 1, {e_104414}, 2)), Value((0.1 - (0.05 * num(q2_104412)))), Value(0.0262)}; invoke(t263821, NM(431), SITE(174801), t263822, uint32_t(5)); }); });
}
// function 166533
Value w19895(const Call& c) { (void)c;     Value q2_104562 = c[0]; 
return Value(!equal(element(q2_104562, 0.0), TX(2768)));
}
// bands 167273
Value w19987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104929 = c[0]; Value a2_104930 = c[1]; Value b_104931 = c[2]; Value sway2_104932 = c[3]; 
double n3_104933 = Jmin(10.0, num(lengthOf(get(get(self, NM(217), SITE(175613)), NM(2271), SITE(175614)), SITE(175615))));
(void)({ const Value t265061 = p_104929; ({ const Value t265062[] = {a2_104930, b_104931, Value(function(w19988, "", 1, {Value(n3_104933)}, 2)), sway2_104932}; invoke(t265061, NM(431), SITE(175616), t265062, uint32_t(4)); }); });
return undefined;
}
// throw 167725
Value w20046(const Call& c) { (void)c;     Value q2_105198 = c[0]; 
return made(SHAPE(2726), {Value(9.4), Value(8.0), listed({TX(3309), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4396), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(693), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6817), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4586), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w20047, "live", 2, {q2_105198}, 2))});
}
// pjob 167944
Value w20089(const Call& c) { (void)c;     Value q2_105302 = c[0]; 
return made(SHAPE(2743), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17364), listed({listed({Value(1.2), TX(693), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4401), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4401), Value((-5.0)), Value(0.6)})}), Value(function(w20090, "back", 1, {}, 2)), Value(function(w20093, "live", 2, {q2_105302}, 2))});
}
// function 168025
Value w20098(const Call& c) { (void)c;   const Value c2_105327 = c.fn->held_()[0];  Value x_105330 = c[0]; Value k_105331 = c[1]; 
return ({ const Value t266040 = x_105330; ({ const Value t266041[] = {c2_105327, Value(((-num(get(c2_105327, NM(27), SITE(176074)))) / 2.0)), Value(({ double t266042 = (-num(get(c2_105327, NM(40), SITE(176075)))); (t266042 + (0.06 * num(k_105331))); }))}; invoke(t266040, NM(46), SITE(176076), t266041, uint32_t(3)); }); });
}
// X 168727
Value w20220(const Call& c) { (void)c;   const Value P14_105635 = c.fn->held_()[0]; const Value cx_105632 = c.fn->held_()[1]; const double M7_105628 = num(c.fn->held_()[2]);  Value a2_105636 = c[0]; 
return Value((num(add(Value((num(a2_105636) - num(get(P14_105635, NM(128), SITE(176472))))), cx_105632)) * M7_105628));
}
// pennant 169124
Value w20248(const Call& c) { (void)c;     Value p_105773 = c[0]; Value a2_105774 = c[1]; Value y_105775 = c[2]; Value s2_105776 = c[3]; Value t_105777 = c[4]; 
return ({ const Value t267184 = p_105773; ({ const Value t267185[] = {a2_105774, add(y_105775, Value((5.28 * num(s2_105776)))), Value(function(w20249, "", 1, {t_105777}, 2)), Value(0.0), s2_105776}; invoke(t267184, NM(431), SITE(176593), t267185, uint32_t(5)); }); });
}
// w 169125
double f20250(double u_105780, Value t_105777) { Globals& G = *now_; 
return ((0.11 * u_105780) * num(({ const Value t267188[] = {Value(((num(t_105777) * 4.2) - (u_105780 * 3.4)))}; call(G.sin11_5466, undefined, t267188, uint32_t(1)); })));
}
// live 170449
Value w20482(const Call& c) { Globals& G = *now_; (void)c;     Value p_106419 = c[0]; Value t_106420 = c[1]; Value q3_106421 = c[2]; 
Value gone2_106422 = (equal(get(q3_106421, NM(917), SITE(177418)), TX(2482)) ? ({ const Value t269007[] = {({ const Value t269008[] = {q3_106421, t_106420}; call(G.now3_5512, undefined, t269008, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5365, undefined, t269007, uint32_t(3)); }) : Value(0.0));
(void)({ double t269012 = (0.98 + (0.3 * num(gone2_106422))); Value t269013 = ({ const Value t269009[] = {q3_106421, Value(1.35)}; call(G.pit2_5510, undefined, t269009, uint32_t(2)); }); f5983(p_106419, TX(2453), t269012, t269013, 1.35, made(SHAPE(2821), {t_106420, (truthy(gone2_106422) ? TX(4686) : TX(941)), Value((less(gone2_106422, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_106422) ? TX(2717) : TX(2)), Value((truthy(gone2_106422) ? 0.0 : (-0.6))), ({ const Value t269010 = q3_106421; ({ const Value t269011[] = {TX(2453), t_106420}; invoke(t269010, NM(2281), SITE(177419), t269011, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t269014[] = {p_106419, Value(1.7), get(q3_106421, NM(200), SITE(177420))}; call(G.link_5519, undefined, t269014, uint32_t(3)); });
(void)({ const Value t269015 = p_106419; ({ const Value t269016[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_106421, NM(200), SITE(177421))})}), TX(4156), Value(0.045)}; invoke(t269015, NM(255), SITE(177422), t269016, uint32_t(3)); }); });
(void)({ double t269017 = (num(get(q3_106421, NM(200), SITE(177423))) * 0.46); f5991(p_106419, TX(4673), Value(0.235), Value(t269017), Value(0.12), 1.1, get(G.CUFF_5515, NM(2054), SITE(177424))); });
return undefined;
}
// live 170735
Value w20542(const Call& c) { Globals& G = *now_; (void)c;     Value p_106616 = c[0]; Value t_106617 = c[1]; Value q3_106618 = c[2]; 
bool old3_106619 = equal(get(q3_106618, NM(64), SITE(177642)), TX(14744)); double b_106620 = (num(({ const Value t269511[] = {q3_106618, Value(1.12)}; call(G.pit2_5510, undefined, t269511, uint32_t(2)); })) - 0.1); double need3_106621 = (old3_106619 ? 0.0 : (num(t_106617) * 6.0)); bool look7_106622 = (equal(get(q3_106618, NM(917), SITE(177643)), TX(14418)) && less(({ const Value t269512[] = {q3_106618, t_106617}; call(G.now3_5512, undefined, t269512, uint32_t(2)); }), Value(5.0), 0));
(void)f5983(p_106616, TX(14352), ((old3_106619 || look7_106622) ? 1.5 : 1.28), Value((b_106620 - 0.02)), 1.0, made(SHAPE(2837), {t_106617, TX(919), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t269513[] = {Value(need3_106621)}; call(G.sin11_5466, undefined, t269513, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t269514[] = {Value(need3_106621)}; call(G.cos10_5467, undefined, t269514, uint32_t(1)); })))))}), TX(4705), TX(4705), Value(function(w20543, "what", 2, {}, 2)), ({ const Value t269515 = q3_106618; ({ const Value t269516[] = {TX(14352), t_106617}; invoke(t269515, NM(2281), SITE(177644), t269516, uint32_t(2)); }); }), ((old3_106619 && !truthy(({ const Value t269517 = q3_106618; ({ const Value t269518[] = {TX(14352), t_106617}; invoke(t269517, NM(2281), SITE(177645), t269518, uint32_t(2)); }); }))) ? TX(2) : TX(2717)), Value(((old3_106619 || look7_106622) ? (-1.0) : 1.0))}));
(void)f5983(p_106616, TX(2452), 0.52, Value(b_106620), 1.12, made(SHAPE(2838), {t_106617, TX(919), listed({Value(0.2), Value((-0.34))}), Value(function(w20544, "what", 2, {}, 2)), ({ const Value t269519 = q3_106618; ({ const Value t269520[] = {TX(2452), t_106617}; invoke(t269519, NM(2281), SITE(177646), t269520, uint32_t(2)); }); }), ((old3_106619 && !truthy(get(q3_106618, NM(917), SITE(177647)))) ? TX(2717) : TX(2)), (equal(get(q3_106618, NM(917), SITE(177648)), TX(866)) ? TX(4646) : (old3_106619 ? TX(4645) : TX(2))), Value((old3_106619 ? 1.0 : 0.0))}));
(void)({ const Value t269521[] = {p_106616, t_106617, Value((0.52 + 0.36)), Value((b_106620 - 0.28)), Value(3.0)}; call(G.steam3_5426, undefined, t269521, uint32_t(5)); });
(void)({ const Value t269522 = p_106616; ({ const Value t269523[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_106618, NM(200), SITE(177649))) * 0.13)), (truthy(get(q3_106618, NM(302), SITE(177650))) ? TX(17952) : TX(17952)), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t269522, NM(126), SITE(177651), t269523, uint32_t(8)); }); });
(void)({ const Value t269524 = p_106616; ({ const Value t269525[] = {Value((-0.1)), Value(((num(get(q3_106618, NM(200), SITE(177652))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4473), Value(0.0)}; invoke(t269524, NM(126), SITE(177653), t269525, uint32_t(6)); }); });
return undefined;
}
// function 171033
Value w20605(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106812 = c.fn->held_()[0];  Value p2_106813 = c[0]; 
if (less(u_106812, Value(1.0), 0)) {
(void)({ const Value t269987 = p2_106813; ({ const Value t269988[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18026), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t269987, NM(126), SITE(177865), t269988, uint32_t(8)); }); });
}
return undefined;
}
// live 171138
Value w20630(const Call& c) { Globals& G = *now_; (void)c;     Value p_106886 = c[0]; Value t_106887 = c[1]; Value q3_106888 = c[2]; 
double y_106889 = (num(get(q3_106888, NM(200), SITE(177945))) / 2.0);
(void)({ const Value t270133 = p_106886; ({ const Value t270134[] = {Value(0.28), Value(y_106889), Value(function(w20631, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t270135[] = {Value((num(t_106887) * 0.8))}; call(G.sin11_5466, undefined, t270135, uint32_t(1)); })))))}; invoke(t270133, NM(431), SITE(177946), t270134, uint32_t(4)); }); });
(void)f5991(p_106886, TX(4705), Value(0.06), Value((y_106889 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5515, NM(1996), SITE(177947)));
(void)f5991(p_106886, TX(4705), Value(0.5), Value((y_106889 - 0.08)), Value(0.3), 0.85, ({ Obj* t270136 = object(2); copyInto(t270136, get(G.CUFF_5515, NM(1996), SITE(177948))); t270136->put(NM(114), Value((-1.0))); Value{t270136}; }));
return undefined;
}
// function 171140
Value w20631(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106890 = c[0]; 
(void)({ const Value t270137 = p2_106890; ({ const Value t270138[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(17887), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t270137, NM(126), SITE(177949), t270138, uint32_t(8)); }); });
(void)({ const Value t270139 = p2_106890; ({ const Value t270140[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18042), Value(0.002)}; invoke(t270139, NM(183), SITE(177950), t270140, uint32_t(3)); }); });
(void)({ const Value t270141 = p2_106890; ({ const Value t270142[] = {TX(17609), Value((-0.01)), Value(0.045), Value(0.06), TX(5333)}; invoke(t270141, NM(122), SITE(177951), t270142, uint32_t(5)); }); });
(void)({ const Value t270143[] = {p2_106890, TX(18043), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1636)}; call(G.hand5_5507, undefined, t270143, uint32_t(6)); });
(void)({ const Value t270144 = p2_106890; ({ const Value t270145[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1636), Value(0.003)}; invoke(t270144, NM(183), SITE(177952), t270145, uint32_t(3)); }); });
return undefined;
}
// has 171260
Value w20651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106935 = c[0]; 
return Value(!!truthy(({ Value t270297; t270297 = ({ const Value t270298 = get(self, NM(1033), SITE(178066)); if (t270298.none()) goto L270296; ({ const Value t270299[] = {who4_106935}; invoke(t270298, NM(57), SITE(178067), t270299, uint32_t(1)); }); }); L270296: t270297; })));
}
// function 171363
Value w20663(const Call& c) { (void)c;      
return Value(0.0);
}
// function 172228
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value x_107375 = c[0]; 
return glue({TX(18204), ({ const Value t272062[] = {x_107375}; call(G.h3_5539, undefined, t272062, uint32_t(1)); }), TX(2642)});
}
// slip 172233
Value w20854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107379 = c[0]; 
if (truthy(get(get(get(self, NM(77), SITE(179956)), NM(1988), SITE(179957)), NM(412), SITE(179958)))) {
return ({ const Value t272069 = self; ({ const Value t272070[] = {v_107379}; invoke(t272069, NM(4038), SITE(179959), t272070, uint32_t(1)); }); });
}
Value p_107380 = get(get(self, NM(77), SITE(179960)), NM(1988), SITE(179961)); Value sum5_107381 = element(get(v_107379, NM(1950), SITE(179962)), 0.0); const Value t272073 = listOf(({ const Value t272071 = self; ({ const Value t272072[] = {v_107379}; invoke(t272071, NM(4037), SITE(179963), t272072, uint32_t(1)); }); })); Value tin_107382 = element(t272073, 0.0); Value facts_107383 = element(t272073, 1.0);
return made(SHAPE(2877), {get(p_107380, NM(64), SITE(179964)), (truthy(get(p_107380, NM(2118), SITE(179965))) ? TX(15917) : TX(2)), glue({TX(18315), (truthy(get(p_107380, NM(2118), SITE(179966))) ? TX(2779) : TX(2)), TX(4791), (truthy(get(p_107380, NM(541), SITE(179974))) ? get(p_107380, NM(541), SITE(179967)) : (truthy(get(p_107380, NM(2118), SITE(179973))) ? TX(18316) : (truthy(get(p_107380, NM(2002), SITE(179972))) ? glue({get(p_107380, NM(2002), SITE(179968)), TX(18317), (less(get(p_107380, NM(2002), SITE(179969)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16172)}) : (truthy(({ const Value t272074 = get(p_107380, NM(1907), SITE(179970)); ({ const Value t272075[] = {Value(function(w20855, "", 1, {}, 2))}; invoke(t272074, NM(55), SITE(179971), t272075, uint32_t(1)); }); })) ? TX(18318) : TX(2867))))), TX(2687), tin_107382, (truthy(lengthOf(facts_107383, SITE(179976))) ? ({ const Value t272076 = self; ({ const Value t272077[] = {facts_107383}; invoke(t272076, NM(1830), SITE(179975), t272077, uint32_t(1)); }); }) : TX(2)), TX(18204), ({ const Value t272078[] = {get(v_107379, NM(37), SITE(179977))}; call(G.h3_5539, undefined, t272078, uint32_t(1)); }), TX(2642), (truthy(lengthOf(get(p_107380, NM(1907), SITE(179981)), SITE(179982))) ? glue({TX(18319), ({ const Value t272081 = ({ const Value t272079 = get(p_107380, NM(1907), SITE(179978)); ({ const Value t272080[] = {Value(function(w20856, "", 2, {}, 2))}; invoke(t272079, NM(16), SITE(179979), t272080, uint32_t(1)); }); }); ({ const Value t272082[] = {TX(2)}; invoke(t272081, NM(17), SITE(179980), t272082, uint32_t(1)); }); }), TX(2698)}) : TX(2)), TX(18320), ({ const Value t272083[] = {get(sum5_107381, NM(37), SITE(179983))}; call(G.h3_5539, undefined, t272083, uint32_t(1)); }), TX(2642)}), ({ const Value t272084 = self; ({ const Value t272085[] = {element(get(sum5_107381, NM(1947), SITE(179984)), 0.0)}; invoke(t272084, NM(1956), SITE(179985), t272085, uint32_t(1)); }); })});
}
// auto2 173740
Value w21057(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t273418; t273418 = ({ const Value t273419 = get(G.S36_5579, NM(928), SITE(181265)); if (t273419.none()) goto L273417; get(t273419, NM(925), SITE(181266)); }); L273417: t273418; }))));
}
// function 173922
Value w21092(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5754, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174105
Value w21128(const Call& c) { (void)c;     Value l_107733 = c[0]; 
return get(l_107733, NM(64), SITE(181562));
}
// function 174133
Value w21145(const Call& c) { (void)c;     Value k_107759 = c[0]; 
return element(k_107759, 1.0);
}
// function 174169
Value w21169(const Call& c) { (void)c;     const Value t274004 = listOf(c[0]); Value n3_107795 = element(t274004, 0.0); Value i_107796 = element(t274004, 1.0); 
return glue({TX(2693), n3_107795, TX(2694), ({ const Value t274011 = ({ const Value t274009 = ({ const Value t274007 = ({ const Value t274005 = listed({listed({TX(12), i_107796, TX(1372)}), listed({TX(9), i_107796, TX(4788)}), listed({TX(790), add(i_107796, Value(1.0)), TX(1372)}), listed({TX(2717), add(i_107796, Value(1.0)), TX(4788)})}); ({ const Value t274006[] = {Value(function(w21170, "", 1, {}, 2))}; invoke(t274005, NM(16), SITE(181868), t274006, uint32_t(1)); }); }); ({ const Value t274008[] = {Value(function(w21171, "", 1, {}, 2))}; invoke(t274007, NM(52), SITE(181869), t274008, uint32_t(1)); }); }); ({ const Value t274010[] = {Value(function(w21172, "", 1, {}, 2))}; invoke(t274009, NM(16), SITE(181870), t274010, uint32_t(1)); }); }); ({ const Value t274012[] = {TX(2)}; invoke(t274011, NM(17), SITE(181871), t274012, uint32_t(1)); }); }), TX(2695)});
}
// sky 174246
Value w21193(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274112 = G.SKYSET_5812; ({ const Value t274113[] = {Value(function(w21194, "", 1, {}, 2))}; invoke(t274112, NM(304), SITE(181925), t274113, uint32_t(1)); }); });
}
// function 175682
Value w21367(const Call& c) { (void)c;     Value b_107980 = c[0]; 
return ({ const Value t274860 = Value(function(w21368, "", 0, {b_107980}, 2)); set(b_107980, NM(3540), t274860, SITE(182647)); t274860; });
}
// function 175782
Value w21381(const Call& c) { (void)c;     Value w_107991 = c[0]; 
Value f3_107992 = ({ const Value t274931[] = {TX(18959), glue({TX(18960), ({ const Value t274932[] = {add(add(TX(18961), w_107991), TX(18962)), TX(13384)}; construct(global(NM(3253), SITE(182712)), t274932, uint32_t(2)); }), TX(21)}), made(SHAPE(2910), {w_107991})}; construct(global(NM(4073), SITE(182713)), t274931, uint32_t(3)); });
(void)({ const Value t274933 = get(global(NM(4072), SITE(182714)), NM(3986), SITE(182715)); ({ const Value t274934[] = {f3_107992}; invoke(t274933, NM(232), SITE(182716), t274934, uint32_t(1)); }); });
return ({ const Value t274935 = f3_107992; invoke(t274935, NM(567), SITE(182717), nullptr, uint32_t(0)); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f38, "townfolk.js:37 put6"},
{(const void*)w109, "mould.js:22 moveTo"},
{(const void*)f171, "water.js:89 chop"},
{(const void*)w216, "germanchurches.js:49 function"},
{(const void*)f227, "germanydom.js:38 r"},
{(const void*)w436, "road.js:208 function"},
{(const void*)f461, "roadfine.js:48 inside4"},
{(const void*)w599, "figure.js:211 skis"},
{(const void*)w612, "figure.js:212 ratchet"},
{(const void*)f665, "fauna.js:180 lower2"},
{(const void*)f800, "roadstop.js:19 run9"},
{(const void*)w932, "stationlocal.js:69 function"},
{(const void*)w1016, "stationlocal.js:122 function"},
{(const void*)w1116, "stationwild.js:19 function"},
{(const void*)w1144, "stationwild.js:31 function"},
{(const void*)w1278, "stationrest.js:58 function"},
{(const void*)g1295, "stationrest.js:63 function"}, {(const void*)w1295, "stationrest.js:63 function"},
{(const void*)w1440, "stationmoon.js:31 function"},
{(const void*)g1452, "stationmoon.js:34 function"}, {(const void*)w1452, "stationmoon.js:34 function"},
{(const void*)f1483, "stationway.js:58 wall4"},
{(const void*)w1546, "bodylight.js:36 function"},
{(const void*)w1624, "carart.js:1300 function"},
{(const void*)f1669, "carart.js:1419 seg2"},
{(const void*)w1713, "cloudpaint.js:202 tint3"},
{(const void*)f1720, "clouds.js:53 recipe"},
{(const void*)f1739, "clouds.js:233 flash"},
{(const void*)w1759, "weather.js:225 function"},
{(const void*)f1802, "roadcut.js:22 Yb"},
{(const void*)w1841, "roadpaint.js:17 function"},
{(const void*)w1859, "roadpaint.js:41 function"},
{(const void*)f1860, "roadpaint.js:45 dirt"},
{(const void*)f1976, "roadview.js:214 deg"}, {(const void*)w1976, "roadview.js:214 deg"},
{(const void*)f2005, "roadview.js:337 lo"},
{(const void*)w2055, "roadview.js:427 function"},
{(const void*)w2190, "roadview.js:683 function"},
{(const void*)w2284, "roadview.js:281 laneSign"},
{(const void*)f2546, "nevadacanyon.js:43 side7"},
{(const void*)w2604, "africahouses.js:31 front"},
{(const void*)f2717, "asiaview.js:108 karst"},
{(const void*)w2737, "asiaview.js:135 function"},
{(const void*)w2798, "asiaplaces.js:70 function"},
{(const void*)f2811, "asiaplaces.js:102 oldstreet"},
{(const void*)f2848, "africaplaces.js:52 lit6"},
{(const void*)f2859, "africaplaces.js:89 coralhouse"}, {(const void*)w2859, "africaplaces.js:89 coralhouse"},
{(const void*)f2869, "africaplaces.js:106 street3"},
{(const void*)f2897, "floridaview.js:90 canal"},
{(const void*)w2926, "floridaview.js:317 function"},
{(const void*)f2948, "floridaplaces.js:56 H6"},
{(const void*)w2975, "floridaplaces.js:118 function"},
{(const void*)f3069, "mooncity.js:63 t"}, {(const void*)w3069, "mooncity.js:63 t"},
{(const void*)w3108, "mooncity.js:110 function"},
{(const void*)f3190, "mooncity.js:199 G16"},
{(const void*)f3231, "mooncity.js:251 frontRow"},
{(const void*)f3248, "moonsky.js:39 earth"},
{(const void*)f3340, "dreamview.js:52 el2"},
{(const void*)f3361, "dreamview.js:170 mat5"}, {(const void*)w3361, "dreamview.js:170 mat5"},
{(const void*)f3385, "japankit.js:143 h4"},
{(const void*)f3412, "japankit.js:184 r"},
{(const void*)w3415, "japantokyo.js:13 function"},
{(const void*)f3526, "japantokyo.js:222 dome2"},
{(const void*)f3606, "japansights.js:90 gasholder"}, {(const void*)w3606, "japansights.js:90 gasholder"},
{(const void*)f3634, "japanlittles.js:22 robed2"},
{(const void*)f3719, "portal.js:34 high4"},
{(const void*)f3809, "fans.js:34 P14"},
{(const void*)f3811, "fans.js:50 y"},
{(const void*)f3820, "sites.js:296 crane2"},
{(const void*)f3834, "sites.js:317 own8"},
{(const void*)w3915, "stop.js:76 function"},
{(const void*)f3955, "form3.js:106 clip2"},
{(const void*)f4015, "form3.js:127 uv"}, {(const void*)w4015, "form3.js:127 uv"},
{(const void*)f4032, "form3.js:165 box10"},
{(const void*)f4182, "meet.js:68 pole2"},
{(const void*)f4250, "tokyo.js:15 B12"}, {(const void*)w4250, "tokyo.js:15 B12"},
{(const void*)w4274, "cliffs.js:7 function"},
{(const void*)w4413, "solid.js:49 topH"},
{(const void*)w4432, "solid.js:64 function"},
{(const void*)f4438, "solid.js:66 hub2"},
{(const void*)w4482, "solid.js:82 function"},
{(const void*)w4519, "solid.js:130 function"},
{(const void*)f4756, "garage.js:5 wide4"},
{(const void*)f4867, "builder.js:16 dreamFor"},
{(const void*)w4950, "story.js:532 function"},
{(const void*)f5000, "career.js:322 age"},
{(const void*)f5173, "career.js:904 car3"}, {(const void*)w5173, "career.js:904 car3"},
{(const void*)w5210, "career.js:942 function"},
{(const void*)w5229, "shopyard.js:7 function"},
{(const void*)w5384, "shopollie.js:69 function"},
{(const void*)w5529, "shophome.js:68 function"},
{(const void*)w5546, "shophome.js:114 function"},
{(const void*)w5673, "shopshed.js:254 function"},
{(const void*)f5985, "storynear.js:70 far7"},
{(const void*)f6250, "draw.js:274 X"},
{(const void*)f6251, "draw.js:274 Y"},
{(const void*)w6475, "dials.js:80 rect"},
{(const void*)w6524, "dials.js:145 lin"},
{(const void*)w6546, "dials.js:179 live"},
{(const void*)w6559, "dials.js:211 X"},
{(const void*)w6562, "dials.js:216 back"},
{(const void*)w6631, "dials.js:381 low"},
{(const void*)f6637, "dials.js:387 hole5"},
{(const void*)w6716, "dials.js:498 quiet"},
{(const void*)w6728, "dials.js:539 lit"},
{(const void*)w6750, "clocks.js:6 clamp3"},
{(const void*)w7009, "motion.js:138 tail"},
{(const void*)w7066, "leafwork.js:11 inside2"},
{(const void*)w7127, "water.js:64 function"},
{(const void*)w7149, "germanyview.js:6 function"},
{(const void*)w7160, "germanyview.js:69 stall"},
{(const void*)w7278, "germanydom.js:101 warm2"},
{(const void*)w7358, "alpsview.js:131 haydry"},
{(const void*)w7413, "germanysights.js:49 storehouses"},
{(const void*)w7427, "germanysights.js:77 function"},
{(const void*)w7452, "germanysights.js:114 manor"},
{(const void*)w7479, "germanysights.js:177 function"},
{(const void*)w7552, "germanyland.js:160 r"},
{(const void*)w7623, "germanylittles.js:65 cranes"},
{(const void*)w7660, "europe.js:14 heather"},
{(const void*)w7687, "road.js:219 snowAt"},
{(const void*)w7711, "roadcars.js:19 function"},
{(const void*)w7719, "roadcars.js:68 rvtow"},
{(const void*)w7723, "roadcars.js:82 bikes"},
{(const void*)w7755, "roadhorn.js:66 horn"},
{(const void*)w7774, "roadfast.js:14 taken"},
{(const void*)w7920, "roadhand.js:20 theirs"},
{(const void*)w7922, "roadhand.js:23 ask"},
{(const void*)w7923, "roadhand.js:28 road"},
{(const void*)w7941, "roadhand.js:71 between"},
{(const void*)w8121, "figure.js:97 kiss"},
{(const void*)w8169, "fauna.js:13 smooth"},
{(const void*)w8222, "nature.js:6 out2"},
{(const void*)w8243, "roadside.js:48 function"},
{(const void*)w8331, "stationroom.js:47 function"},
{(const void*)w8356, "roadstop.js:98 function"},
{(const void*)g8489, "stationplays.js:77 function"}, {(const void*)w8489, "stationplays.js:77 function"},
{(const void*)w8495, "stationplays.js:81 function"},
{(const void*)w8575, "stationway.js:34 own3"},
{(const void*)w8660, "stationlife.js:142 home"},
{(const void*)w8717, "stationlife.js:204 function"},
{(const void*)w8752, "stationlife.js:247 line"},
{(const void*)w8823, "roadsky.js:41 function"},
{(const void*)w8827, "roadsky.js:51 function"},
{(const void*)w8891, "bodylight.js:6 run3"},
{(const void*)w8896, "paint.js:69 function"},
{(const void*)w8989, "carart.js:1335 function"},
{(const void*)w9125, "roadage.js:81 function"},
{(const void*)w9174, "roadage.js:144 function"},
{(const void*)w9220, "cloudpaint.js:133 function"},
{(const void*)w9363, "wild.js:72 gnome"},
{(const void*)w9370, "wild.js:82 garden"},
{(const void*)w9428, "weatherview.js:55 things"},
{(const void*)w9461, "weatherview.js:114 mirror"},
{(const void*)w9497, "shopthings.js:30 e"},
{(const void*)w9558, "shopthings.js:119 tins"},
{(const void*)w9665, "roaddust.js:48 soil"},
{(const void*)w9668, "roaddust.js:51 pieces"},
{(const void*)w9743, "roadview.js:57 function"},
{(const void*)w9757, "roadview.js:100 crown"},
{(const void*)w9821, "alpssights.js:39 grandhotel"},
{(const void*)w9869, "alpsvillage.js:6 at3"},
{(const void*)w9927, "alpsland.js:13 vineyards"},
{(const void*)w9940, "alpsland.js:22 function"},
{(const void*)w9964, "alpsland.js:69 middle"},
{(const void*)w10007, "alpslittles.js:11 board3"},
{(const void*)w10125, "nevadaview.js:41 cottonwood"},
{(const void*)w10193, "nevadaview.js:265 longhorns"},
{(const void*)w10258, "nevadaland.js:17 badlands"},
{(const void*)w10372, "nevadasights.js:6 kit3"},
{(const void*)w10581, "nevadalittles.js:87 busker"},
{(const void*)w10594, "nevadalittles.js:101 schoolkids"},
{(const void*)w10597, "nevadalittles.js:105 shades"},
{(const void*)w10717, "nevadacity.js:100 rimlodge"},
{(const void*)w10820, "africahouses.js:12 all2"},
{(const void*)w10837, "africalittles.js:22 table6"},
{(const void*)w10914, "africalittles.js:80 brassband"},
{(const void*)w10995, "africaview.js:59 function"},
{(const void*)w11096, "africamarket.js:30 function"},
{(const void*)w11104, "africamarket.js:37 fish"},
{(const void*)w11237, "asiaview.js:291 cranes"},
{(const void*)w11375, "asiaplaces.js:201 function"},
{(const void*)w11600, "africa.js:155 species"},
{(const void*)w11623, "asiabazaar.js:19 fish"},
{(const void*)w11643, "asiabazaar.js:34 function"},
{(const void*)w11801, "floridaview.js:176 function"},
{(const void*)w11853, "floridaview.js:238 skater"},
{(const void*)w11865, "floridaview.js:249 pinkbird"},
{(const void*)w11880, "floridaview.js:266 turtlelog"},
{(const void*)w11891, "floridaview.js:279 fruitstand"},
{(const void*)w11909, "floridaview.js:298 gatorpond"},
{(const void*)w11986, "floridaplaces.js:179 posthouses"},
{(const void*)w12070, "floridaplaces.js:258 tubers"},
{(const void*)w12119, "floridacity.js:25 shade"},
{(const void*)w12190, "florida.js:99 function"},
{(const void*)w12222, "moonplace.js:12 function"},
{(const void*)w12234, "moonplace.js:31 airAt"},
{(const void*)w12454, "mooncity.js:240 s"},
{(const void*)w12551, "moonsights.js:62 measures"},
{(const void*)w12575, "moonstation.js:71 function"},
{(const void*)w12652, "dreamview.js:163 oldcar"},
{(const void*)w12653, "dreamview.js:163 function"},
{(const void*)w12798, "japantokyo.js:154 rail"},
{(const void*)w12897, "japanplaces.js:68 brewery"},
{(const void*)w12911, "japanplaces.js:79 function"},
{(const void*)w12984, "japanlittles.js:72 fieldshrine"},
{(const void*)w13057, "japanlittles.js:144 function"},
{(const void*)w13059, "japanlittles.js:146 snowpoles"},
{(const void*)w13085, "japanview.js:23 B8"},
{(const void*)w13104, "japan.js:11 city3"},
{(const void*)w13119, "japan.js:39 species"},
{(const void*)w13145, "track.js:22 at"},
{(const void*)w13163, "stamps.js:20 paint_"},
{(const void*)w13353, "sites.js:114 tyres"},
{(const void*)f13373, "sites.js:138 cane2"},
{(const void*)w13410, "sites.js:194 build"},
{(const void*)w13487, "close.js:17 stone"},
{(const void*)w13508, "close.js:40 dir"},
{(const void*)w13512, "moon.js:4 dim7"},
{(const void*)w13837, "meet.js:1 MID"},
{(const void*)w13860, "lineup.js:8 word2"},
{(const void*)f13950, "scene.js:41 a2"},
{(const void*)w14027, "scene.js:121 function"},
{(const void*)w14069, "scene.js:153 structures"},
{(const void*)w14097, "scene.js:179 function"},
{(const void*)w14107, "scene.js:184 f3"},
{(const void*)f14188, "scene.js:295 quad2"},
{(const void*)w14214, "scene.js:335 ring6"},
{(const void*)w14419, "traffic.js:250 nose"},
{(const void*)w14458, "traffic.js:293 lid"},
{(const void*)w14524, "traffic.js:425 back"},
{(const void*)w14575, "traffic.js:504 function"},
{(const void*)w14665, "traffic.js:654 function"},
{(const void*)w14720, "eight.js:184 front"},
{(const void*)w14752, "eight.js:535 front"},
{(const void*)w14799, "young.js:28 stalks"},
{(const void*)w14972, "icons.js:27 rim3"},
{(const void*)w15070, "cars3.js:223 rear"},
{(const void*)f15086, "cars3.js:382 q2"},
{(const void*)w15113, "cars2.js:177 function"},
{(const void*)w15121, "cars2.js:228 front"},
{(const void*)w15150, "groupc.js:13 CLOTH7"},
{(const void*)w15403, "moonview.js:10 function"},
{(const void*)w15556, "view.js:9 peek"},
{(const void*)w15627, "view.js:122 under_"},
{(const void*)w15786, "cab.js:7 hex10"},
{(const void*)w15846, "glass.js:21 function"},
{(const void*)w15897, "scene.js:132 shrug"},
{(const void*)w15927, "scene.js:183 blend"},
{(const void*)w16118, "ride.js:20 up"},
{(const void*)w16146, "strip.js:4 clamp21"},
{(const void*)w16155, "strip.js:19 three"},
{(const void*)w16211, "profile.js:3 all4"},
{(const void*)w16299, "rival.js:18 constructor"},
{(const void*)w16346, "crowd.js:210 maybe"},
{(const void*)w16546, "surroundlife.js:148 function"},
{(const void*)w16611, "surroundlife.js:206 function"},
{(const void*)w16633, "surroundlife.js:212 function"},
{(const void*)w16748, "surround.js:150 function"},
{(const void*)w16751, "surround.js:153 function"},
{(const void*)w16899, "station.js:104 guests"},
{(const void*)w16951, "station.js:200 function"},
{(const void*)f17156, "stage.js:119 pts3"},
{(const void*)f17281, "venue.js:156 X"},
{(const void*)w17303, "venue.js:174 bk"},
{(const void*)w17350, "roadfeel.js:11 say5"},
{(const void*)w17404, "tour.js:107 function"},
{(const void*)w17427, "tour.js:181 flat10"},
{(const void*)w17588, "story.js:115 tease"},
{(const void*)w17616, "story.js:163 log"},
{(const void*)w17647, "story.js:229 lines"},
{(const void*)w17658, "story.js:247 act"},
{(const void*)w17705, "story.js:320 act"},
{(const void*)w17798, "story.js:486 function"},
{(const void*)w17814, "story.js:510 function"},
{(const void*)w17830, "career.js:16 round52"},
{(const void*)w17873, "career.js:189 function"},
{(const void*)w17895, "career.js:231 setting"},
{(const void*)w17902, "career.js:237 flatK"},
{(const void*)w17911, "career.js:245 noRuns"},
{(const void*)w17989, "career.js:432 shownPace"},
{(const void*)w18129, "career.js:576 unhorn"},
{(const void*)w18208, "career.js:670 carOf"},
{(const void*)w18277, "career.js:966 function"},
{(const void*)w18341, "career.js:1016 function"},
{(const void*)w18349, "career.js:1020 function"},
{(const void*)w18352, "career.js:1020 function"},
{(const void*)w18475, "careerrun.js:116 blip"},
{(const void*)w18476, "careerrun.js:117 quiet"},
{(const void*)w18612, "shopollie.js:1 DIM"},
{(const void*)w18621, "shopollie.js:1 answer"},
{(const void*)w18654, "shopunder.js:43 highFor"},
{(const void*)w18836, "shopdrive.js:1 HIGH"},
{(const void*)w18901, "shophome.js:25 machine"},
{(const void*)w18938, "shophome.js:88 function"},
{(const void*)w18949, "shophome.js:92 function"},
{(const void*)w19001, "shophome.js:136 at"},
{(const void*)w19048, "shopshed.js:51 function"},
{(const void*)w19081, "shopshed.js:80 state"},
{(const void*)w19109, "shopshed.js:107 play"},
{(const void*)w19145, "shopshed.js:178 backseat"},
{(const void*)w19434, "shop.js:52 settle"},
{(const void*)w19539, "shopview.js:37 function"},
{(const void*)w19545, "shopview.js:43 swap"},
{(const void*)w19582, "shopdeal.js:54 function"},
{(const void*)w19710, "firstplaces.js:76 light"},
{(const void*)w19742, "firstplaces.js:121 function"},
{(const void*)w19745, "firstplaces.js:122 function"},
{(const void*)w19746, "firstplaces.js:124 function"},
{(const void*)w19788, "firstevening.js:45 tap"},
{(const void*)w19808, "firstevening.js:79 layout"},
{(const void*)w19816, "firstevening.js:96 place"},
{(const void*)w19850, "firstevening.js:168 function"},
{(const void*)w19895, "tin.js:16 function"},
{(const void*)w19987, "lastweek.js:79 bands"},
{(const void*)w20046, "weekcard.js:87 throw"},
{(const void*)w20089, "weekcard.js:118 pjob"},
{(const void*)w20098, "weekcard.js:123 function"},
{(const void*)w20220, "weekcard.js:208 X"},
{(const void*)w20248, "storyart.js:32 pennant"},
{(const void*)f20250, "storyart.js:32 w"},
{(const void*)w20482, "storyart.js:177 live"},
{(const void*)w20542, "storyart.js:198 live"},
{(const void*)w20605, "storyart.js:219 function"},
{(const void*)w20630, "storyart.js:229 live"},
{(const void*)w20631, "storyart.js:229 function"},
{(const void*)w20651, "storyart.js:254 has"},
{(const void*)w20663, "storyart.js:273 function"},
{(const void*)w20851, "careerview.js:239 function"},
{(const void*)w20854, "careerview.js:242 slip"},
{(const void*)w21057, "main.js:294 auto2"},
{(const void*)w21092, "main.js:319 function"},
{(const void*)w21128, "main.js:359 function"},
{(const void*)w21145, "main.js:372 function"},
{(const void*)w21169, "main.js:391 function"},
{(const void*)w21193, "main.js:411 sky"},
{(const void*)w21367, "main.js:659 function"},
{(const void*)w21381, "makerwork.js:6 function"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
