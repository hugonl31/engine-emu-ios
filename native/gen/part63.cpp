#include "game.hpp"
// function 12665
Value w221(const Call& c) { (void)c;     Value q2_8771 = c[0]; 
return Value(less(element(q2_8771, 1.0), Value(10.0), 0));
}
// function 19225
Value w322(const Call& c) { (void)c;   const double a2_9659 = num(c.fn->held_()[0]); const Value b_9660 = c.fn->held_()[1];  Value t_9661 = c[0]; 
return Value((less(Value(a2_9659), element(t_9661, 1.0), 0) && less(b_9660, element(t_9661, 0.0), 1)));
}
// function 19006
Value w370(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9820 = c.fn->held_()[1];  const Value t5046 = listOf(c[0]); Value km_9826 = element(t5046, 1.0); Value i_9827 = c[1]; 
return Value((num(km_9826) * num(({ const Value t5047[] = {Value(0.78), Value(1.28), ({ const Value t5048[] = {seed2_9420->v, Value(21.0), j_9820, i_9827}; call(G.hash_224, undefined, t5048, uint32_t(4)); })}; call(G.mix3_221, undefined, t5047, uint32_t(3)); }))));
}
// function 19619
Value w445(const Call& c) { (void)c;   const double x_10044 = num(c.fn->held_()[0]);  Value w_10045 = c[0]; 
return Value((less(Value(x_10044), get(w_10045, NM(7), SITE(3419)), 3) && less(Value(x_10044), get(w_10045, NM(75), SITE(3420)), 0)));
}
// limb6 20705
Value f495(Value l_10506, double t_10507, Value col_10508, Value c2_10492, Value line8_10496, double w_10495, Value tone3_10497) { 
(void)({ const Value t6443 = TX(82); set(c2_10492, NM(157), t6443, SITE(4310)); t6443; });
(void)({ const Value t6444 = c2_10492; invoke(t6444, NM(159), SITE(4311), nullptr, uint32_t(0)); });
(void)({ const Value t6445 = l_10506; ({ const Value t6446[] = {Value(function(w496, "", 2, {c2_10492}, 2))}; invoke(t6445, NM(21), SITE(4312), t6446, uint32_t(1)); }); });
(void)({ const Value t6447 = line8_10496; set(c2_10492, NM(158), t6447, SITE(4313)); t6447; });
(void)({ const double t6448 = (t_10507 + (1.6 * w_10495)); set(c2_10492, NM(162), Value(t6448), SITE(4314)); t6448; });
(void)({ const Value t6449 = c2_10492; invoke(t6449, NM(163), SITE(4315), nullptr, uint32_t(0)); });
(void)({ const Value t6451 = ({ const Value t6450[] = {col_10508}; call(tone3_10497, undefined, t6450, uint32_t(1)); }); set(c2_10492, NM(158), t6451, SITE(4316)); t6451; });
(void)({ const double t6452 = t_10507; set(c2_10492, NM(162), Value(t6452), SITE(4317)); t6452; });
(void)({ const Value t6453 = c2_10492; invoke(t6453, NM(163), SITE(4318), nullptr, uint32_t(0)); });
return undefined;
}
// function 21154
Value w499(const Call& c) { (void)c;     Value a2_10523 = c[0]; Value e_10524 = c[1]; 
return add(a2_10523, element(e_10524, 1.0));
}
// paper 25729
Value w593(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7928 = (num(x_10985) - 0.02); double t7929 = (num(y_10986) - 0.04); f555(Value(t7928), Value(t7929), 0.2, 0.26, ({ const Value t7927[] = {TX(375)}; call(tint4_10977, undefined, t7927, uint32_t(1)); }), undefined, area5_10980); });
}
// jack 25812
Value w615(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t8014 = listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(0.3)), Value(0.1)})}); f556(t8014, 0.03, ({ const Value t8013[] = {TX(402)}; call(tint4_10977, undefined, t8013, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// headAt 26329
Value f659(Value f3_11206, Box* c2_11066, Value N8_11133, Value face4_11140, double squeeze2_11139, double hs_11131, Value ha_11134) { 
(void)({ const Value t8685 = c2_11066->v; invoke(t8685, NM(31), SITE(5632), nullptr, uint32_t(0)); });
(void)({ const Value t8686 = c2_11066->v; ({ const Value t8687[] = {element(N8_11133, 0.0), element(N8_11133, 1.0)}; invoke(t8686, NM(180), SITE(5633), t8687, uint32_t(2)); }); });
if (truthy(face4_11140)) {
{
(void)({ const Value t8688 = c2_11066->v; ({ const Value t8689[] = {Value(0.03), Value(0.02)}; invoke(t8688, NM(180), SITE(5634), t8689, uint32_t(2)); }); });
(void)({ const Value t8690 = c2_11066->v; ({ const Value t8691[] = {Value((squeeze2_11139 * hs_11131)), Value(hs_11131)}; invoke(t8690, NM(155), SITE(5635), t8691, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8692 = c2_11066->v; ({ const Value t8693[] = {ha_11134}; invoke(t8692, NM(556), SITE(5636), t8693, uint32_t(1)); }); });
(void)({ const Value t8694 = c2_11066->v; ({ const Value t8695[] = {Value((hs_11131 * squeeze2_11139)), Value(hs_11131)}; invoke(t8694, NM(155), SITE(5637), t8695, uint32_t(2)); }); });
}
}
(void)call(f3_11206, undefined, nullptr, uint32_t(0));
(void)({ const Value t8696 = c2_11066->v; invoke(t8696, NM(38), SITE(5638), nullptr, uint32_t(0)); });
return undefined;
}
// function 30012
Value w793(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12156 = c.fn->held_()[0]; const Value p_12161 = c.fn->held_()[1]; const Value css12_12158 = c.fn->held_()[2]; const Value I2_12173 = c.fn->held_()[3]; const Value T4_12151 = c.fn->held_()[4]; const Value n3_12163 = c.fn->held_()[5];   
Value V3_12298 = ({ const Value t12648[] = {add(get(G.IN_1049, NM(359), SITE(8089)), Value(0.28))}; call(box10_12156, undefined, t12648, uint32_t(1)); });
(void)({ const Value t12649 = V3_12298; ({ const Value t12650[] = {Value((num(get(p_12161, NM(830), SITE(8090))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f772(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12649, NM(214), SITE(8091), t12650, uint32_t(5)); }); });
(void)({ const Value t12651 = V3_12298; ({ const Value t12652[] = {Value((num(get(p_12161, NM(830), SITE(8092))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f772(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12651, NM(214), SITE(8093), t12652, uint32_t(6)); }); });
(void)({ const Value t12653 = V3_12298; ({ const Value t12654[] = {Value((num(get(p_12161, NM(830), SITE(8094))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f772(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12653, NM(214), SITE(8095), t12654, uint32_t(6)); }); });
return undefined;
}
// shopBack 30099
Value f796(Value K_12328, Value i_12329) { Globals& G = *now_; 
const Value t12656 = K_12328; needObject(t12656); Value c2_12330 = get(t12656, NM(128), SITE(8096)); Value world_12331 = get(t12656, NM(119), SITE(8097)); Value css12_12332 = get(t12656, NM(233), SITE(8098)); Value mixc16_12333 = get(t12656, NM(234), SITE(8099)); Value L3_12334 = get(t12656, NM(171), SITE(8100)); Value PX_12335 = get(t12656, NM(296), SITE(8101)); Value PY_12336 = get(t12656, NM(297), SITE(8102)); Value X02_12337 = get(t12656, NM(117), SITE(8103)); Value X12_12338 = get(t12656, NM(118), SITE(8104)); Value line8_12339 = get(t12656, NM(48), SITE(8105)); Value white2_12340 = get(t12656, NM(332), SITE(8106)); double a2_12341 = Jmax((({ Value t12657 = get(i_12329, NM(77), SITE(8107)); (num(t12657) - num(get(G.STOP_672, NM(100), SITE(8108)))); }) - 30.0), num(X02_12337)); double b_12342 = Jmin(num(add(({ Value t12658 = get(i_12329, NM(77), SITE(8109)); add(t12658, get(G.STOP_672, NM(100), SITE(8110))); }), Value(30.0))), num(X12_12338));
if ((b_12342 <= a2_12341)) {
return undefined;
}
Value XS_12343 = ({ const Value t12659 = K_12328; ({ const Value t12660[] = {Value(a2_12341), Value(b_12342), Value(3.0)}; invoke(t12659, NM(366), SITE(8111), t12660, uint32_t(3)); }); }); double n3_12344 = (num(lengthOf(XS_12343, SITE(8112))) - 1.0);
Value near13_12345 = Value(function(w797, "near13", 1, {i_12329}, 2)); Value far7_12346 = Value(function(w798, "far7", 1, {i_12329}, 2));
(void)f752(K_12328, i_12329, XS_12343);
Value tar5_12348 = ({ const Value t12661[] = {({ const Value t12662 = L3_12334; ({ const Value t12663[] = {({ const Value t12667 = ({ Value t12665; t12665 = ({ const Value t12666 = get(get(get(K_12328, NM(119), SITE(8113)), NM(78), SITE(8114)), NM(522), SITE(8115)); if (t12666.none()) goto L12664; get(t12666, NM(364), SITE(8116)); }); L12664: t12665; }); truthy(t12667) ? t12667 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12662, NM(267), SITE(8117), t12663, uint32_t(1)); }); }), get(get(K_12328, NM(171), SITE(8118)), NM(48), SITE(8119)), Value(0.08)}; call(mixc16_12333, undefined, t12661, uint32_t(3)); });
(void)({ const Value t12668 = c2_12330; invoke(t12668, NM(159), SITE(8120), nullptr, uint32_t(0)); });
(void)f799(near13_12345, undefined, n3_12344, XS_12343, c2_12330, PX_12335, PY_12336, world_12331);
(void)f799(far7_12346, Value(true), n3_12344, XS_12343, c2_12330, PX_12335, PY_12336, world_12331);
(void)({ const Value t12669 = c2_12330; invoke(t12669, NM(164), SITE(8121), nullptr, uint32_t(0)); });
(void)({ const Value t12674 = ({ const Value t12670[] = {(less(white2_12340, Value(0.3), 1) ? ({ const Value t12671[] = {tar5_12348, ({ const Value t12672 = L3_12334; ({ const Value t12673[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12672, NM(267), SITE(8122), t12673, uint32_t(1)); }); }), Value((0.25 * num(white2_12340)))}; call(mixc16_12333, undefined, t12671, uint32_t(3)); }) : tar5_12348)}; call(css12_12332, undefined, t12670, uint32_t(1)); }); set(c2_12330, NM(25), t12674, SITE(8123)); t12674; });
(void)({ const Value t12675 = c2_12330; invoke(t12675, NM(161), SITE(8124), nullptr, uint32_t(0)); });
if (less(get(get(K_12328, NM(120), SITE(8125)), NM(488), SITE(8126)), Value(0.05), 1)) {
{
(void)({ const Value t12678 = ({ const Value t12676[] = {({ const Value t12677[] = {get(L3_12334, NM(274), SITE(8127)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12333, undefined, t12677, uint32_t(3)); }), Value((0.24 * num(get(get(K_12328, NM(120), SITE(8128)), NM(488), SITE(8129)))))}; call(css12_12332, undefined, t12676, uint32_t(2)); }); set(c2_12330, NM(25), t12678, SITE(8130)); t12678; });
(void)({ const Value t12679 = c2_12330; invoke(t12679, NM(161), SITE(8131), nullptr, uint32_t(0)); });
}
}
Value mark_12349 = ({ const Value t12680[] = {get(L3_12334, NM(48), SITE(8132)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12333, undefined, t12680, uint32_t(3)); });
(void)f800(Value(function(w801, "", 1, {near13_12345, i_12329}, 2)), 0.75, 1.4, c2_12330, n3_12344, XS_12343, PX_12335, PY_12336, world_12331, css12_12332, mark_12349);
(void)f800(Value(function(w802, "", 1, {far7_12346, i_12329}, 2)), 0.45, 1.0, c2_12330, n3_12344, XS_12343, PX_12335, PY_12336, world_12331, css12_12332, mark_12349);
Value slab2_12351 = Value(function(w803, "slab2", 5, {X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332}, 2));
(void)({ double t12684 = (num(get(i_12329, NM(77), SITE(8133))) - 17.0); Value t12685 = add(get(i_12329, NM(77), SITE(8134)), Value(17.0)); f803(Value(t12684), t12685, Value(11.45), Value(23.9), ({ const Value t12681[] = {({ const Value t12682 = L3_12334; ({ const Value t12683[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t12682, NM(267), SITE(8135), t12683, uint32_t(1)); }); }), get(L3_12334, NM(78), SITE(8136)), Value(0.1)}; call(mixc16_12333, undefined, t12681, uint32_t(3)); }), undefined, X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332); });
if (less(get(L3_12334, NM(203), SITE(8137)), Value(0.01), 1)) {
{
(void)({ double t12686 = (num(get(i_12329, NM(77), SITE(8138))) - 19.0); Value t12687 = add(get(i_12329, NM(77), SITE(8139)), Value(19.0)); Value t12688 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12686), t12687, Value(13.9), Value(23.4), t12688, Value((0.2 * num(get(L3_12334, NM(203), SITE(8140))))), X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332); });
(void)({ double t12689 = (num(get(i_12329, NM(77), SITE(8141))) - 19.0); Value t12690 = add(get(i_12329, NM(77), SITE(8142)), Value(19.0)); Value t12691 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12689), t12690, Value(11.45), Value(13.9), t12691, Value((0.1 * num(get(L3_12334, NM(203), SITE(8143))))), X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332); });
}
}
(void)({ Value t12692 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f804(K_12328, i_12329, slab2_12351, mark_12349, t12692, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_12374 = 0.0;
for (; ({ double t12694 = q2_12374; less(Value(t12694), get(G.STOP_672, NM(875), SITE(8144)), 0); }); (q2_12374 = (q2_12374 + 1.0))) {
{
Value X_12375 = ({ const Value t12695[] = {i_12329, Value(q2_12374)}; call(G.dockAt_678, undefined, t12695, uint32_t(2)); });
for (Walk t12696(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t12696.next();) { const Value t12697 = listOf(t12696.now()); Value za_12376 = element(t12697, 0.0); Value zb_12377 = element(t12697, 1.0);
(void)({ double t12698 = (num(X_12375) - 2.7); f803(Value(t12698), add(X_12375, Value(2.7)), za_12376, zb_12377, mark_12349, Value(0.55), X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332); });
}
}
} }
return undefined;
}
Value w796(const Call& c) { (void)c;  return Value(f796(c[0], c[1])); }
// function 31530
Value w910(const Call& c) { (void)c;   const Value S37_12883 = c.fn->held_()[0];  Value a2_12886 = c[0]; Value i_12887 = c[1]; 
return ({ const Value t14165 = a2_12886; ({ const Value t14166[] = {Value(({ Value t14167 = get(S37_12883, NM(7), SITE(8992)); (num(t14167) - (num(i_12887) * 0.9)); })), get(S37_12883, NM(108), SITE(8993)), made(SHAPE(181), {Value(1.7)})}; invoke(t14165, NM(918), SITE(8994), t14166, uint32_t(3)); }); });
}
// function 32127
Value w1018(const Call& c) { (void)c;     Value a2_13105 = c[0]; 
return ({ const Value t15452 = a2_13105; ({ const Value t15453[] = {Value(1.0)}; invoke(t15452, NM(924), SITE(9878), t15453, uint32_t(1)); }); });
}
// function 32395
Value w1067(const Call& c) { (void)c;     Value a2_13200 = c[0]; 
return get(a2_13200, NM(928), SITE(10297));
}
// function 33536
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13509 = c.fn->held_()[0]; const Value S37_13508 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18552 = e_13509; ({ const Value t18553[] = {add(element(get(S37_13508, NM(322), SITE(11983)), 1.0), Value(6.0)), get(S37_13508, NM(108), SITE(11984)), made(SHAPE(181), {Value(1.2)})}; invoke(t18552, NM(918), SITE(11985), t18553, uint32_t(3)); }); })});
(void)({ const bool t18554 = true; set(e_13509, NM(928), Value(t18554), SITE(11986)); t18554; });
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 33947
Value f1247(Value P14_13610) { Globals& G = *now_; 
Value R3_13611 = made(SHAPE(248), {TX(41)}); Value HOT3_13612 = listed({TX(34), TX(33), TX(53), TX(70)}); Value EU_13613 = listed({TX(35), TX(42)});
(void)({ const Value t19226[] = {TX(1168), Value(0.0), ({ Obj* t19227 = object(3); copyInto(t19227, R3_13611); t19227->put(NM(901), TX(663)); t19227->put(NM(104), Value(5.0)); Value{t19227}; }), ({ const Value t19228[] = {made(SHAPE(249), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1115, undefined, t19228, uint32_t(1)); })}; call(P14_13610, undefined, t19226, uint32_t(4)); });
(void)({ const Value t19229[] = {TX(1169), Value(0.0), ({ Obj* t19230 = object(3); copyInto(t19230, R3_13611); t19230->put(NM(901), TX(663)); t19230->put(NM(104), Value(3.0)); Value{t19230}; }), ({ const Value t19231[] = {made(SHAPE(250), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1115, undefined, t19231, uint32_t(1)); })}; call(P14_13610, undefined, t19229, uint32_t(4)); });
(void)({ const Value t19232[] = {TX(1170), Value(0.0), ({ Obj* t19233 = object(3); copyInto(t19233, R3_13611); t19233->put(NM(901), TX(663)); t19233->put(NM(104), Value(0.0)); Value{t19233}; }), ({ const Value t19234[] = {made(SHAPE(251), {listed({TX(689), TX(679)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1115, undefined, t19234, uint32_t(1)); })}; call(P14_13610, undefined, t19232, uint32_t(4)); });
(void)({ const Value t19235[] = {TX(1171), Value(0.0), ({ Obj* t19236 = object(3); copyInto(t19236, R3_13611); t19236->put(NM(901), TX(663)); t19236->put(NM(104), Value(0.0)); Value{t19236}; }), ({ const Value t19237[] = {made(SHAPE(250), {listed({TX(679), TX(987)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1115, undefined, t19237, uint32_t(1)); })}; call(P14_13610, undefined, t19235, uint32_t(4)); });
(void)({ const Value t19238[] = {TX(1172), Value(0.0), ({ Obj* t19239 = object(3); copyInto(t19239, R3_13611); t19239->put(NM(901), TX(663)); t19239->put(NM(104), Value(12.0)); Value{t19239}; }), ({ const Value t19240[] = {made(SHAPE(252), {listed({TX(943)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1009), TX(694)}), listed({TX(1009), TX(623)}), listed({TX(1166), TX(676), TX(1167)})})})}; call(G.meal_1115, undefined, t19240, uint32_t(1)); })}; call(P14_13610, undefined, t19238, uint32_t(4)); });
(void)({ const Value t19241[] = {TX(1173), Value(0.0), ({ Obj* t19242 = object(3); copyInto(t19242, R3_13611); t19242->put(NM(901), TX(663)); t19242->put(NM(104), Value(10.0)); Value{t19242}; }), ({ const Value t19243[] = {made(SHAPE(252), {listed({TX(718)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1167)}), listed({TX(1009), TX(694)}), listed({TX(866), TX(59)})})})}; call(G.meal_1115, undefined, t19243, uint32_t(1)); })}; call(P14_13610, undefined, t19241, uint32_t(4)); });
(void)({ const Value t19244[] = {TX(1174), Value(1.0), ({ Obj* t19245 = object(3); copyInto(t19245, R3_13611); t19245->put(NM(901), TX(663)); t19245->put(NM(104), Value(10.0)); Value{t19245}; }), ({ const Value t19246[] = {made(SHAPE(253), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(866), ({ 0.0; undefined; })})}), Value(function(w1248, "each", 2, {}, 0))})}; call(G.meal_1115, undefined, t19246, uint32_t(1)); })}; call(P14_13610, undefined, t19244, uint32_t(4)); });
(void)({ const Value t19247[] = {TX(1175), Value(0.0), ({ Obj* t19248 = object(3); copyInto(t19248, R3_13611); t19248->put(NM(901), TX(663)); t19248->put(NM(104), Value(4.0)); Value{t19248}; }), ({ const Value t19249[] = {made(SHAPE(254), {listed({Value(1.0), Value(2.0)}), Value(function(w1249, "each", 3, {}, 0))})}; call(G.meal_1115, undefined, t19249, uint32_t(1)); })}; call(P14_13610, undefined, t19247, uint32_t(4)); });
(void)({ const Value t19250[] = {TX(1176), Value(0.0), ({ Obj* t19251 = object(4); copyInto(t19251, R3_13611); t19251->put(NM(901), TX(662)); t19251->put(NM(904), Value(1.0)); t19251->put(NM(488), Value(true)); Value{t19251}; }), Value(function(w1253, "", 1, {}, 0))}; call(P14_13610, undefined, t19250, uint32_t(4)); });
(void)({ const Value t19252[] = {TX(1177), Value(0.0), ({ Obj* t19253 = object(5); copyInto(t19253, R3_13611); t19253->put(NM(901), TX(699)); t19253->put(NM(904), Value(1.0)); t19253->put(NM(488), Value(true)); t19253->put(NM(907), Value(function(w1254, "when", 2, {}, 2))); Value{t19253}; }), Value(function(w1255, "", 1, {}, 0))}; call(P14_13610, undefined, t19252, uint32_t(4)); });
(void)({ const Value t19254[] = {TX(1178), Value(0.0), ({ Obj* t19255 = object(4); copyInto(t19255, R3_13611); t19255->put(NM(901), TX(699)); t19255->put(NM(4), Value(3.0)); t19255->put(NM(104), Value(9.0)); Value{t19255}; }), Value(function(w1256, "", 1, {}, 0))}; call(P14_13610, undefined, t19254, uint32_t(4)); });
(void)({ const Value t19256[] = {TX(1179), Value(0.0), ({ Obj* t19257 = object(4); copyInto(t19257, R3_13611); t19257->put(NM(965), get(G.WC_1083, NM(96), SITE(12472))); t19257->put(NM(901), TX(62)); t19257->put(NM(904), Value(1.0)); Value{t19257}; }), Value(function(w1258, "", 1, {}, 0))}; call(P14_13610, undefined, t19256, uint32_t(4)); });
(void)({ const Value t19258[] = {TX(1180), Value(0.0), ({ Obj* t19259 = object(5); copyInto(t19259, R3_13611); t19259->put(NM(965), Value((num(get(G.WC_1083, NM(861), SITE(12473))) - 2.0))); t19259->put(NM(901), TX(62)); t19259->put(NM(904), Value(1.0)); t19259->put(NM(488), Value(true)); Value{t19259}; }), Value(function(w1259, "", 1, {}, 0))}; call(P14_13610, undefined, t19258, uint32_t(4)); });
(void)({ const Value t19260[] = {TX(1181), Value(0.0), ({ Obj* t19261 = object(5); copyInto(t19261, R3_13611); t19261->put(NM(965), get(G.WC_1083, NM(861), SITE(12474))); t19261->put(NM(901), TX(62)); t19261->put(NM(904), Value(1.0)); t19261->put(NM(488), Value(true)); Value{t19261}; }), Value(function(w1264, "", 1, {}, 0))}; call(P14_13610, undefined, t19260, uint32_t(4)); });
(void)({ const Value t19262[] = {TX(1182), Value(2.0), ({ Obj* t19263 = object(5); copyInto(t19263, R3_13611); t19263->put(NM(965), get(G.WC_1083, NM(861), SITE(12475))); t19263->put(NM(901), TX(62)); t19263->put(NM(904), Value(1.0)); t19263->put(NM(488), Value(true)); Value{t19263}; }), Value(function(w1265, "", 1, {}, 0))}; call(P14_13610, undefined, t19262, uint32_t(4)); });
(void)({ const Value t19264[] = {TX(1183), Value(0.0), ({ Obj* t19265 = object(5); copyInto(t19265, R3_13611); t19265->put(NM(965), Value(G.BOARD_1086)); t19265->put(NM(901), TX(62)); t19265->put(NM(904), Value(1.0)); t19265->put(NM(488), Value(true)); Value{t19265}; }), Value(function(w1266, "", 1, {}, 0))}; call(P14_13610, undefined, t19264, uint32_t(4)); });
(void)({ const Value t19266[] = {TX(1184), Value(0.0), ({ Obj* t19267 = object(5); copyInto(t19267, R3_13611); t19267->put(NM(965), Value(G.SCOPE_1087)); t19267->put(NM(901), TX(662)); t19267->put(NM(904), Value(1.0)); t19267->put(NM(950), listed({TX(55)})); Value{t19267}; }), Value(function(w1272, "", 1, {}, 0))}; call(P14_13610, undefined, t19266, uint32_t(4)); });
(void)({ const Value t19268[] = {TX(1185), Value(0.0), ({ Obj* t19269 = object(3); copyInto(t19269, R3_13611); t19269->put(NM(901), TX(662)); t19269->put(NM(4), Value(3.0)); Value{t19269}; }), Value(function(w1273, "", 1, {}, 0))}; call(P14_13610, undefined, t19268, uint32_t(4)); });
(void)({ const Value t19270[] = {TX(1186), Value(0.0), ({ Obj* t19271 = object(4); copyInto(t19271, R3_13611); t19271->put(NM(901), listed({TX(662), TX(669)})); t19271->put(NM(4), Value(3.4)); t19271->put(NM(104), Value(15.0)); Value{t19271}; }), Value(function(w1275, "", 1, {}, 0))}; call(P14_13610, undefined, t19270, uint32_t(4)); });
(void)({ const Value t19272[] = {TX(1187), Value(0.0), ({ Obj* t19273 = object(4); copyInto(t19273, R3_13611); t19273->put(NM(901), TX(662)); t19273->put(NM(4), Value(4.4)); t19273->put(NM(104), Value(7.0)); Value{t19273}; }), Value(function(w1276, "", 1, {}, 0))}; call(P14_13610, undefined, t19272, uint32_t(4)); });
(void)({ const Value t19274[] = {TX(1188), Value(0.0), ({ Obj* t19275 = object(4); copyInto(t19275, R3_13611); t19275->put(NM(901), TX(662)); t19275->put(NM(4), Value(7.0)); t19275->put(NM(104), Value(8.0)); Value{t19275}; }), Value(function(w1282, "", 1, {}, 0))}; call(P14_13610, undefined, t19274, uint32_t(4)); });
(void)({ const Value t19276[] = {TX(1189), Value(0.0), ({ Obj* t19277 = object(4); copyInto(t19277, R3_13611); t19277->put(NM(901), TX(662)); t19277->put(NM(4), Value(8.0)); t19277->put(NM(104), Value(12.0)); Value{t19277}; }), Value(function(w1285, "", 1, {}, 0))}; call(P14_13610, undefined, t19276, uint32_t(4)); });
(void)({ const Value t19278[] = {TX(1190), Value(0.0), ({ Obj* t19279 = object(3); copyInto(t19279, R3_13611); t19279->put(NM(901), TX(662)); t19279->put(NM(4), Value(7.0)); Value{t19279}; }), Value(function(w1286, "", 1, {}, 0))}; call(P14_13610, undefined, t19278, uint32_t(4)); });
(void)({ const Value t19280[] = {TX(1191), Value(0.0), ({ Obj* t19281 = object(4); copyInto(t19281, R3_13611); t19281->put(NM(901), TX(62)); t19281->put(NM(4), Value(3.0)); t19281->put(NM(104), Value(4.0)); Value{t19281}; }), Value(function(w1287, "", 1, {}, 0))}; call(P14_13610, undefined, t19280, uint32_t(4)); });
(void)({ const Value t19282[] = {TX(1192), Value(0.0), ({ Obj* t19283 = object(4); copyInto(t19283, R3_13611); t19283->put(NM(901), TX(669)); t19283->put(NM(4), Value(4.0)); t19283->put(NM(104), Value(9.0)); Value{t19283}; }), Value(function(w1289, "", 1, {}, 0))}; call(P14_13610, undefined, t19282, uint32_t(4)); });
(void)({ const Value t19284[] = {TX(1193), Value(1.0), ({ Obj* t19285 = object(4); copyInto(t19285, R3_13611); t19285->put(NM(901), listed({TX(669), TX(662)})); t19285->put(NM(4), Value(4.0)); t19285->put(NM(104), Value(7.0)); Value{t19285}; }), Value(function(w1299, "", 1, {}, 0))}; call(P14_13610, undefined, t19284, uint32_t(4)); });
(void)({ const Value t19286[] = {TX(1194), Value(1.0), ({ Obj* t19287 = object(4); t19287->put(NM(905), TX(744)); copyInto(t19287, R3_13611); t19287->put(NM(901), TX(663)); t19287->put(NM(104), Value(12.0)); Value{t19287}; }), Value(function(w1300, "", 1, {}, 0))}; call(P14_13610, undefined, t19286, uint32_t(4)); });
(void)({ const Value t19288[] = {TX(1195), Value(1.0), ({ Obj* t19289 = object(5); copyInto(t19289, R3_13611); t19289->put(NM(901), TX(662)); t19289->put(NM(4), Value(3.0)); t19289->put(NM(104), Value(12.0)); t19289->put(NM(203), Value(false)); Value{t19289}; }), Value(function(w1301, "", 1, {}, 0))}; call(P14_13610, undefined, t19288, uint32_t(4)); });
(void)({ const Value t19290[] = {TX(1196), Value(1.0), ({ Obj* t19291 = object(4); copyInto(t19291, R3_13611); t19291->put(NM(901), TX(662)); t19291->put(NM(4), Value(2.6)); t19291->put(NM(203), Value(false)); Value{t19291}; }), Value(function(w1303, "", 1, {}, 0))}; call(P14_13610, undefined, t19290, uint32_t(4)); });
(void)({ const Value t19292[] = {TX(1197), Value(2.0), ({ Obj* t19293 = object(5); copyInto(t19293, R3_13611); t19293->put(NM(901), TX(662)); t19293->put(NM(4), Value(3.0)); t19293->put(NM(104), Value(23.0)); t19293->put(NM(900), HOT3_13612); Value{t19293}; }), Value(function(w1304, "", 1, {}, 0))}; call(P14_13610, undefined, t19292, uint32_t(4)); });
(void)({ const Value t19294[] = {TX(1198), Value(2.0), ({ Obj* t19295 = object(5); copyInto(t19295, R3_13611); t19295->put(NM(901), listed({TX(62), TX(669)})); t19295->put(NM(4), Value(3.0)); t19295->put(NM(104), Value(13.0)); t19295->put(NM(203), Value(false)); Value{t19295}; }), Value(function(w1305, "", 1, {}, 0))}; call(P14_13610, undefined, t19294, uint32_t(4)); });
(void)({ const Value t19296[] = {TX(1199), Value(2.0), ({ Obj* t19297 = object(3); copyInto(t19297, R3_13611); t19297->put(NM(901), TX(663)); t19297->put(NM(104), Value(3.0)); Value{t19297}; }), Value(function(w1306, "", 1, {}, 0))}; call(P14_13610, undefined, t19296, uint32_t(4)); });
(void)({ const Value t19298[] = {TX(1200), Value(2.0), ({ Obj* t19299 = object(6); t19299->put(NM(905), TX(744)); copyInto(t19299, R3_13611); t19299->put(NM(900), listed({TX(35), TX(42), TX(34), TX(33)})); t19299->put(NM(901), TX(662)); t19299->put(NM(4), Value(6.0)); t19299->put(NM(104), Value(6.0)); Value{t19299}; }), Value(function(w1307, "", 1, {}, 0))}; call(P14_13610, undefined, t19298, uint32_t(4)); });
(void)({ const Value t19300[] = {TX(1201), Value(2.0), ({ Obj* t19301 = object(5); copyInto(t19301, R3_13611); t19301->put(NM(901), TX(663)); t19301->put(NM(104), Value(2.0)); t19301->put(NM(203), Value(false)); t19301->put(NM(900), ({ Arr* t19302 = array(3); spread(t19302, EU_13613); t19302->push(TX(53)); t19302->push(TX(34)); Value{t19302}; })); Value{t19301}; }), Value(function(w1314, "", 1, {}, 0))}; call(P14_13610, undefined, t19300, uint32_t(4)); });
(void)({ const Value t19303[] = {TX(1202), Value(2.0), ({ Obj* t19304 = object(5); copyInto(t19304, R3_13611); t19304->put(NM(901), TX(662)); t19304->put(NM(4), Value(6.0)); t19304->put(NM(900), ({ Arr* t19305 = array(2); spread(t19305, EU_13613); t19305->push(TX(53)); Value{t19305}; })); t19304->put(NM(203), Value(false)); Value{t19304}; }), Value(function(w1317, "", 1, {}, 0))}; call(P14_13610, undefined, t19303, uint32_t(4)); });
(void)({ const Value t19306[] = {TX(1203), Value(0.0), ({ Obj* t19307 = object(3); copyInto(t19307, R3_13611); t19307->put(NM(901), TX(669)); t19307->put(NM(4), Value(2.6)); Value{t19307}; }), Value(function(w1322, "", 1, {}, 0))}; call(P14_13610, undefined, t19306, uint32_t(4)); });
return undefined;
}
// O2 34589
Value f1326(Value id_13845, double r_13846, Value o_13847, Value f3_13848, Value P14_13841) { 
return ({ const Value t20648[] = {id_13845, Value(r_13846), ({ Obj* t20649 = object(5); t20649->put(NM(900), listed({TX(55)})); t20649->put(NM(325), Value(1.0)); t20649->put(NM(917), Value(1.0)); t20649->put(NM(488), Value(true)); copyInto(t20649, o_13847); Value{t20649}; }), f3_13848}; call(P14_13841, undefined, t20648, uint32_t(4)); });
}
// function 36429
static Sleeper g1407(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14132 = c[0]; 
const Value t22438 = listOf(({ const Value t22437[] = {S37_14132, TX(672), Value(2.0)}; call(G.group4_1136, undefined, t22437, uint32_t(3)); })); Value a2_14133 = element(t22438, 0.0); Value b_14134 = element(t22438, 1.0); Value g_14135 = ({ const Value t22439 = S37_14132; ({ const Value t22440[] = {TX(763), add(get(S37_14132, NM(7), SITE(14486)), Value(0.4)), get(S37_14132, NM(108), SITE(14487)), made(SHAPE(247), {Value(0.9)})}; invoke(t22439, NM(927), SITE(14488), t22440, uint32_t(4)); }); });
(void)({ const bool t22441 = true; set(g_14135, NM(952), Value(t22441), SITE(14489)); t22441; });
(void)(co_await Each{({ const Value t22442 = S37_14132; ({ const Value t22443[] = {({ const Value t22444 = a2_14133; ({ const Value t22445[] = {add(get(S37_14132, NM(7), SITE(14490)), Value(0.2)), get(S37_14132, NM(108), SITE(14491)), G.slow3_1135}; invoke(t22444, NM(918), SITE(14492), t22445, uint32_t(3)); }); }), ({ const Value t22446 = b_14134; ({ const Value t22447[] = {Value((num(get(S37_14132, NM(7), SITE(14493))) - 1.0)), get(S37_14132, NM(108), SITE(14494)), G.slow3_1135}; invoke(t22446, NM(918), SITE(14495), t22447, uint32_t(3)); }); })}; invoke(t22442, NM(270), SITE(14496), t22443, uint32_t(2)); }); })});
(void)({ const bool t22448 = false; set(g_14135, NM(952), Value(t22448), SITE(14497)); t22448; });
(void)(co_await Each{({ const Value t22449 = a2_14133; ({ const Value t22450[] = {TX(926), Value(1.2)}; invoke(t22449, NM(922), SITE(14498), t22450, uint32_t(2)); }); })});
(void)({ const double t22451 = 1.0; set(b_14134, NM(114), Value(t22451), SITE(14499)); t22451; });
(void)(co_await Each{({ const Value t22452 = S37_14132; ({ const Value t22453[] = {({ const Value t22454 = a2_14133; ({ const Value t22455[] = {TX(790), Value(2.0)}; invoke(t22454, NM(922), SITE(14500), t22455, uint32_t(2)); }); }), ({ const Value t22456 = b_14134; ({ const Value t22457[] = {Value((num(get(S37_14132, NM(7), SITE(14501))) - 0.45)), get(S37_14132, NM(108), SITE(14502)), made(SHAPE(191), {Value(true)})}; invoke(t22456, NM(918), SITE(14503), t22457, uint32_t(3)); }); })}; invoke(t22452, NM(270), SITE(14504), t22453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22458 = S37_14132; ({ const Value t22459[] = {({ const Value t22460 = a2_14133; ({ const Value t22461[] = {TX(60), Value(6.0)}; invoke(t22460, NM(922), SITE(14505), t22461, uint32_t(2)); }); }), ({ const Value t22462 = b_14134; ({ const Value t22463[] = {TX(789), Value(6.0)}; invoke(t22462, NM(922), SITE(14506), t22463, uint32_t(2)); }); })}; invoke(t22458, NM(270), SITE(14507), t22459, uint32_t(2)); }); })});
(void)({ const bool t22464 = true; set(g_14135, NM(928), Value(t22464), SITE(14508)); t22464; });
(void)(co_await Each{({ const Value t22465 = S37_14132; ({ const Value t22466[] = {({ const Value t22467 = a2_14133; ({ const Value t22468[] = {TX(682), Value(2.0)}; invoke(t22467, NM(922), SITE(14509), t22468, uint32_t(2)); }); }), ({ const Value t22469 = b_14134; ({ const Value t22470[] = {TX(762), Value(2.0)}; invoke(t22469, NM(922), SITE(14510), t22470, uint32_t(2)); }); })}; invoke(t22465, NM(270), SITE(14511), t22466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22471 = S37_14132; ({ const Value t22472[] = {({ const Value t22473 = a2_14133; ({ const Value t22474[] = {TX(1111), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22473, NM(922), SITE(14512), t22474, uint32_t(3)); }); }), ({ const Value t22475 = b_14134; ({ const Value t22476[] = {TX(1111), Value(2.0)}; invoke(t22475, NM(922), SITE(14513), t22476, uint32_t(2)); }); })}; invoke(t22471, NM(270), SITE(14514), t22472, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22477 = S37_14132; ({ const Value t22478[] = {({ const Value t22479 = a2_14133; ({ const Value t22480[] = {G.slow3_1135}; invoke(t22479, NM(447), SITE(14515), t22480, uint32_t(1)); }); }), ({ const Value t22481 = b_14134; ({ const Value t22482[] = {G.slow3_1135}; invoke(t22481, NM(447), SITE(14516), t22482, uint32_t(1)); }); })}; invoke(t22477, NM(270), SITE(14517), t22478, uint32_t(2)); }); })});
co_return undefined;
}
Value w1407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36653
Value w1444(const Call& c) { (void)c;     Value a2_14212 = c[0]; 
return ({ const Value t22979 = a2_14212; ({ const Value t22980[] = {Value(1.0)}; invoke(t22979, NM(924), SITE(14858), t22980, uint32_t(1)); }); });
}
// function 36722
Value w1457(const Call& c) { (void)c;     Value a2_14244 = c[0]; 
return ({ const Value t23155 = a2_14244; ({ const Value t23156[] = {TX(815), Value(2.2)}; invoke(t23155, NM(922), SITE(14972), t23156, uint32_t(2)); }); });
}
// tail3 39399
Value f1504(double T4_14567, Value q2_14495, Value c2_14489, double swing3_14516, Value run9_14503, bool moving_14502, Value o_14494) { 
if (truthy(get(q2_14495, NM(1002), SITE(15592)))) {
{
const Value t23872 = listOf(get(q2_14495, NM(1002), SITE(15593))); Value a2_14573 = element(t23872, 0.0); Value b_14574 = element(t23872, 1.0);
(void)({ const Value t23873 = c2_14489; invoke(t23873, NM(159), SITE(15594), nullptr, uint32_t(0)); });
(void)({ const Value t23874 = c2_14489; ({ const Value t23875[] = {a2_14573, b_14574}; invoke(t23874, NM(166), SITE(15595), t23875, uint32_t(2)); }); });
(void)({ const Value t23876 = c2_14489; ({ const Value t23877[] = {Value((num(a2_14573) - 0.1)), add(b_14574, Value(0.22)), Value((num(a2_14573) - 0.24)), add(b_14574, Value(0.1))}; invoke(t23876, NM(212), SITE(15596), t23877, uint32_t(4)); }); });
(void)({ const Value t23878 = c2_14489; ({ const Value t23879[] = {Value(((num(a2_14573) - 0.32) - (0.02 * swing3_14516))), Value((num(b_14574) - 0.32))}; invoke(t23878, NM(165), SITE(15597), t23879, uint32_t(2)); }); });
(void)({ const double t23880 = (0.045 + T4_14567); set(c2_14489, NM(162), Value(t23880), SITE(15598)); t23880; });
(void)({ const Value t23881 = c2_14489; invoke(t23881, NM(163), SITE(15599), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_14495, NM(122), SITE(15600)))) {
return undefined;
}
const Value t23882 = listOf(get(q2_14495, NM(122), SITE(15601))); Value X_14568 = element(t23882, 0.0); Value Y_14569 = element(t23882, 1.0); Value dx_14570 = element(t23882, 2.0); Value dy_14571 = element(t23882, 3.0); Value t_14572 = element(t23882, 4.0);
(void)({ const Value t23883 = c2_14489; invoke(t23883, NM(159), SITE(15602), nullptr, uint32_t(0)); });
(void)({ const Value t23884 = c2_14489; ({ const Value t23885[] = {X_14568, Y_14569}; invoke(t23884, NM(166), SITE(15603), t23885, uint32_t(2)); }); });
if (truthy(({ const Value t23887 = get(q2_14495, NM(635), SITE(15604)); !truthy(t23887) ? t23887 : ({ const Value t23886 = run9_14503; truthy(t23886) ? t23886 : Value((moving_14502 && !equal(get(o_14494, NM(1003), SITE(15605)), Value(false)))); }); }))) {
{
(void)({ const Value t23888 = c2_14489; ({ const Value t23889[] = {add(X_14568, Value((num(element(get(q2_14495, NM(635), SITE(15606)), 0.0)) * 0.6))), add(Y_14569, Value((num(element(get(q2_14495, NM(635), SITE(15607)), 1.0)) * 0.8)))}; invoke(t23888, NM(165), SITE(15608), t23889, uint32_t(2)); }); });
(void)({ const Value t23890 = c2_14489; ({ const Value t23891[] = {add(X_14568, element(get(q2_14495, NM(635), SITE(15609)), 0.0)), add(Y_14569, element(get(q2_14495, NM(635), SITE(15610)), 1.0))}; invoke(t23890, NM(165), SITE(15611), t23891, uint32_t(2)); }); });
}
} else {
if (truthy(run9_14503)) {
(void)({ const Value t23892 = c2_14489; ({ const Value t23893[] = {Value((num(X_14568) - (0.2 * num(get(q2_14495, NM(428), SITE(15612)))))), add(Y_14569, Value(0.06)), Value((num(X_14568) - (0.42 * num(get(q2_14495, NM(428), SITE(15613)))))), Value((num(Y_14569) - (0.14 * num(get(q2_14495, NM(428), SITE(15614))))))}; invoke(t23892, NM(212), SITE(15615), t23893, uint32_t(4)); }); });
} else {
(void)({ const Value t23894 = c2_14489; ({ const Value t23895[] = {add(X_14568, Value((num(dx_14570) * 1.2))), add(Y_14569, Value((num(dy_14571) * 0.4))), add(add(X_14568, dx_14570), Value(((swing3_14516 * 0.16) * std::fabs(num(dy_14571))))), add(Y_14569, dy_14571)}; invoke(t23894, NM(212), SITE(15616), t23895, uint32_t(4)); }); });
}
}
(void)({ const Value t23896 = add(t_14572, Value(T4_14567)); set(c2_14489, NM(162), t23896, SITE(15617)); t23896; });
(void)({ const Value t23897 = c2_14489; invoke(t23897, NM(163), SITE(15618), nullptr, uint32_t(0)); });
return undefined;
}
// pose 39932
Value f1516(Value g_14608, Value q2_14609, Value K_14610) { Globals& G = *now_; 
Value T4_14611 = get(g_14608, NM(988), SITE(15873)); Value B12_14612 = ({ const Value t24102 = ({ Value t24099; t24099 = ({ const Value t24100 = get(get(get(K_14610, NM(119), SITE(15874)), NM(78), SITE(15875)), NM(1016), SITE(15876)); if (t24100.none()) goto L24098; element(t24100, get(q2_14609, NM(135), SITE(15877))); }); L24098: t24099; }); truthy(t24102) ? t24102 : ({ Value t24101 = G.BEASTS_950; element(t24101, get(q2_14609, NM(135), SITE(15878))); }); }); Value wild3_14613 = ({ Value t24103 = G.WILD2_1202; element(t24103, get(q2_14609, NM(135), SITE(15879))); }); bool still12_14614 = (!truthy(get(q2_14609, NM(101), SITE(15880))) && !truthy(get(q2_14609, NM(1017), SITE(15881)))); Value sit2_14615 = ({ const Value t24106 = ({ const Value t24105 = ({ const Value t24104 = get(T4_14611, NM(1018), SITE(15882)); !truthy(t24104) ? t24104 : Value(equal(get(q2_14609, NM(1019), SITE(15883)), TX(61))); }); !truthy(t24105) ? t24105 : Value(less(get(q2_14609, NM(761), SITE(15884)), Value(0.6), 0)); }); !truthy(t24106) ? t24106 : Value(still12_14614); }); double r_14616 = std::sin(({ double t24108 = ({ Value t24107 = get(K_14610, NM(123), SITE(15885)); (num(t24107) * (0.13 + (0.1 * num(get(q2_14609, NM(761), SITE(15886)))))); }); (t24108 + (num(get(q2_14609, NM(356), SITE(15887))) * 2.1)); })); Value hide_14617 = ({ Value t24110; t24110 = ({ const Value t24112 = ({ Value t24111 = G.HIDES_1217; element(t24111, get(q2_14609, NM(135), SITE(15888))); }); if (t24112.none()) goto L24109; element(t24112, std::floor(({ Value t24114 = get(q2_14609, NM(761), SITE(15889)); (num(t24114) * num(lengthOf(({ Value t24113 = G.HIDES_1217; element(t24113, get(q2_14609, NM(135), SITE(15890))); }), SITE(15891)))); }))); }); L24109: t24110; }); double hop2_14618 = (truthy(({ const Value t24116 = get(q2_14609, NM(635), SITE(15894)); !truthy(t24116) ? t24116 : get(T4_14611, NM(1020), SITE(15895)); })) ? ({ Value t24115 = get(T4_14611, NM(1020), SITE(15892)); (num(t24115) * std::fabs(std::sin((num(get(q2_14609, NM(235), SITE(15893))) * 0.9)))); }) : 0.0);
if (!truthy(B12_14612)) {
return null;
}
return made(SHAPE(284), {B12_14612, (truthy(sit2_14615) ? get(T4_14611, NM(1018), SITE(15896)) : get(q2_14609, NM(135), SITE(15897))), made(SHAPE(285), {get(q2_14609, NM(114), SITE(15898)), (still12_14614 ? ({ 0.0; undefined; }) : (truthy(wild3_14613) ? get(q2_14609, NM(235), SITE(15899)) : Value(({ double t24119 = ((num(get(q2_14609, NM(235), SITE(15900))) * 2.0) * M_PI); (t24119 / num(({ const Value t24118 = ({ const Value t24117[] = {get(q2_14609, NM(135), SITE(15901)), Value((!!truthy(get(q2_14609, NM(336), SITE(15902))) && !!truthy(get(q2_14609, NM(101), SITE(15903))))), get(q2_14609, NM(177), SITE(15904))}; call(G.STRIDE_903, undefined, t24117, uint32_t(3)); }); truthy(t24118) ? t24118 : Value((0.8 * num(get(B12_14612, NM(428), SITE(15905))))); }))); })))), ({ double t24120 = (num(get(g_14608, NM(115), SITE(15906))) * 31.0); add(Value(t24120), get(q2_14609, NM(356), SITE(15907))); }), Value((!!truthy(get(q2_14609, NM(336), SITE(15908))) && !!truthy(get(q2_14609, NM(101), SITE(15909))))), (truthy(({ const Value t24121 = wild3_14613; !truthy(t24121) ? t24121 : Value(hop2_14618); })) ? Value(hop2_14618) : ({ 0.0; undefined; })), Value((((still12_14614 && !equal(get(q2_14609, NM(1019), SITE(15910)), TX(1348))) && !truthy(get(g_14608, NM(1022), SITE(15911)))) ? (num(({ const Value t24122[] = {Value(r_14616), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t24122, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t24123 = (num(get(K_14610, NM(123), SITE(15912))) * 1.4); (t24123 + (num(get(q2_14609, NM(356), SITE(15913))) * 2.0)); })), get(q2_14609, NM(177), SITE(15914)), (equal(get(q2_14609, NM(135), SITE(15917)), TX(1156)) ? ({ Value t24125 = G.COATS2_1216; element(t24125, std::floor(({ Value t24124 = get(q2_14609, NM(761), SITE(15915)); (num(t24124) * num(lengthOf(G.COATS2_1216, SITE(15916)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_14609, NM(135), SITE(15919)), TX(1156)) ? Value(Jmod(num(get(q2_14609, NM(356), SITE(15918))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_14609, NM(135), SITE(15921)), TX(1349)) ? Value((Jmod(num(get(q2_14609, NM(356), SITE(15920))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t24127; t24127 = ({ const Value t24128 = hide_14617; if (t24128.none()) goto L24126; element(t24128, 0.0); }); L24126: t24127; }), ({ Value t24130; t24130 = ({ const Value t24131 = hide_14617; if (t24131.none()) goto L24129; element(t24131, 1.0); }); L24129: t24130; }), get(T4_14611, NM(785), SITE(15922)), (equal(get(q2_14609, NM(135), SITE(15925)), TX(1041)) ? Value((truthy(({ const Value t24132 = get(q2_14609, NM(1017), SITE(15923)); truthy(t24132) ? t24132 : get(g_14608, NM(1022), SITE(15924)); })) ? 0.9 : (0.3 + (0.3 * r_14616)))) : ({ 0.0; undefined; }))})});
}
// tip 41732
Value f1563(Value c2_15098, Value q2_15099, Value A3_15100, Value tone3_15101, bool fine_15102) { Globals& G = *now_; 
Value g_15103 = ({ const Value t25027 = c2_15098; ({ const Value t25028[] = {({ Value t25030 = get(q2_15099, NM(1050), SITE(16391)); add(t25030, Value(({ Value t25029 = get(q2_15099, NM(1052), SITE(16392)); (num(t25029) * num(get(q2_15099, NM(624), SITE(16393)))); }))); }), ({ Value t25032 = get(q2_15099, NM(1051), SITE(16394)); add(t25032, Value(({ Value t25031 = get(q2_15099, NM(1053), SITE(16395)); (num(t25031) * num(get(q2_15099, NM(624), SITE(16396)))); }))); }), ({ Value t25034 = get(q2_15099, NM(1050), SITE(16397)); add(t25034, Value(({ Value t25033 = get(q2_15099, NM(1052), SITE(16398)); (num(t25033) * num(get(q2_15099, NM(1054), SITE(16399)))); }))); }), ({ Value t25036 = get(q2_15099, NM(1051), SITE(16400)); add(t25036, Value(({ Value t25035 = get(q2_15099, NM(1053), SITE(16401)); (num(t25035) * num(get(q2_15099, NM(1054), SITE(16402)))); }))); })}; invoke(t25027, NM(265), SITE(16403), t25028, uint32_t(4)); }); }); double w_15104 = ({ Value t25037 = get(q2_15099, NM(223), SITE(16404)); (num(t25037) - num(get(q2_15099, NM(222), SITE(16405)))); });
(void)({ const Value t25038 = c2_15098; invoke(t25038, NM(31), SITE(16406), nullptr, uint32_t(0)); });
(void)({ const Value t25039 = A3_15100; set(c2_15098, NM(45), t25039, SITE(16407)); t25039; });
(void)({ const Value t25041 = ({ const Value t25040[] = {g_15103, get(G.METAL_1281, NM(1055), SITE(16408)), tone3_15101}; call(G.round4_1282, undefined, t25040, uint32_t(3)); }); set(c2_15098, NM(25), t25041, SITE(16409)); t25041; });
(void)({ const Value t25042 = c2_15098; ({ const Value t25043[] = {get(q2_15099, NM(221), SITE(16410))}; invoke(t25042, NM(161), SITE(16411), t25043, uint32_t(1)); }); });
(void)({ const Value t25044 = c2_15098; ({ const Value t25045[] = {get(q2_15099, NM(221), SITE(16412))}; invoke(t25044, NM(290), SITE(16413), t25045, uint32_t(1)); }); });
Value s2_15105 = ({ const Value t25046 = c2_15098; ({ const Value t25047[] = {get(q2_15099, NM(222), SITE(16414)), Value(0.0), get(q2_15099, NM(223), SITE(16415)), Value(0.0)}; invoke(t25046, NM(265), SITE(16416), t25047, uint32_t(4)); }); });
(void)({ const Value t25048 = s2_15105; ({ const Value t25049[] = {Value(0.0), TX(1375)}; invoke(t25048, NM(43), SITE(16417), t25049, uint32_t(2)); }); });
(void)({ const Value t25050 = s2_15105; ({ const Value t25051[] = {Value(0.45), TX(1376)}; invoke(t25050, NM(43), SITE(16418), t25051, uint32_t(2)); }); });
(void)({ const Value t25052 = s2_15105; ({ const Value t25053[] = {Value(1.0), TX(1377)}; invoke(t25052, NM(43), SITE(16419), t25053, uint32_t(2)); }); });
(void)({ const Value t25054 = s2_15105; set(c2_15098, NM(25), t25054, SITE(16420)); t25054; });
(void)({ const Value t25055 = c2_15098; ({ const Value t25056[] = {Value((num(get(q2_15099, NM(222), SITE(16421))) - 1.0)), Value((num(get(q2_15099, NM(1051), SITE(16422))) - 20.0)), Value((w_15104 + 2.0)), Value(40.0)}; invoke(t25055, NM(44), SITE(16423), t25056, uint32_t(4)); }); });
if (fine_15102) {
{
double h4_15106 = ({ Value t25057 = get(q2_15099, NM(624), SITE(16424)); (num(t25057) - num(get(q2_15099, NM(1054), SITE(16425)))); }); double e_15107 = Jmin(1.5, (w_15104 * 0.16)); Value y_15108 = ({ Value t25061 = get(q2_15099, NM(1051), SITE(16426)); add(t25061, Value(({ double t25060 = ({ Value t25058 = get(q2_15099, NM(222), SITE(16427)); (num(t25058) - num(get(q2_15099, NM(1050), SITE(16428)))); }); (t25060 * ({ double t25059 = (-num(get(q2_15099, NM(1052), SITE(16429)))); (t25059 / num(get(q2_15099, NM(1053), SITE(16430)))); })); }))); });
(void)({ const Value t25063 = ({ const Value t25062[] = {TX(1378)}; call(tone3_15101, undefined, t25062, uint32_t(1)); }); set(c2_15098, NM(25), t25063, SITE(16431)); t25063; });
(void)({ const Value t25064 = c2_15098; invoke(t25064, NM(159), SITE(16432), nullptr, uint32_t(0)); });
(void)({ const Value t25065 = c2_15098; ({ const Value t25066[] = {add(get(q2_15099, NM(222), SITE(16433)), Value((e_15107 * 0.45))), y_15108, Value((e_15107 * 0.62)), Value((h4_15106 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25065, NM(160), SITE(16434), t25066, uint32_t(7)); }); });
(void)({ const Value t25067 = c2_15098; invoke(t25067, NM(161), SITE(16435), nullptr, uint32_t(0)); });
(void)({ const Value t25068 = TX(1379); set(c2_15098, NM(25), t25068, SITE(16436)); t25068; });
(void)({ const Value t25069 = c2_15098; ({ const Value t25070[] = {add(get(q2_15099, NM(222), SITE(16437)), Value((e_15107 * 1.35))), Value((num(y_15108) - h4_15106)), Value(0.35), Value((2.0 * h4_15106))}; invoke(t25069, NM(44), SITE(16438), t25070, uint32_t(4)); }); });
}
}
(void)({ const Value t25071 = c2_15098; invoke(t25071, NM(38), SITE(16439), nullptr, uint32_t(0)); });
return undefined;
}
// function 44590
Value w1610(const Call& c) { (void)c;   const Value b_15482 = c.fn->held_()[0]; const Value c2_15483 = c.fn->held_()[1]; const Value a2_15481 = c.fn->held_()[2]; const double t_15480 = num(c.fn->held_()[3]); const Value d_15484 = c.fn->held_()[4];  Value j_15485 = c[0]; 
return Value((0.5 * ({ double t25749 = ({ double t25745 = ({ double t25741 = (2.0 * num(element(b_15482, j_15485))); (t25741 + (({ Value t25740 = element(c2_15483, j_15485); (num(t25740) - num(element(a2_15481, j_15485))); }) * t_15480)); }); (t25745 + ((({ double t25744 = ({ double t25743 = ({ double t25742 = (2.0 * num(element(a2_15481, j_15485))); (t25742 - (5.0 * num(element(b_15482, j_15485)))); }); (t25743 + (4.0 * num(element(c2_15483, j_15485)))); }); (t25744 - num(element(d_15484, j_15485))); }) * t_15480) * t_15480)); }); (t25749 + (num(({ double t25748 = ({ double t25747 = ({ double t25746 = (3.0 * num(element(b_15482, j_15485))); (t25746 - num(element(a2_15481, j_15485))); }); (t25747 - (3.0 * num(element(c2_15483, j_15485)))); }); add(Value(t25748), element(d_15484, j_15485)); })) * Jpow(t_15480, 3.0))); })));
}
// coat3 46012
Value w1697(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_15581 = truthy(c.fn->held_()[0]); const Value base10_15585 = c.fn->held_()[1]; const Value ctx_15557 = c.fn->held_()[2]; const Value ink_15576 = c.fn->held_()[3]; const Value grey_15596 = c.fn->held_()[4]; const double W8_15582 = num(c.fn->held_()[5]); const Value g_15964 = c.fn->held_()[6]; const Value P14_15574 = c.fn->held_()[7]; const Value tone3_15575 = c.fn->held_()[8]; const double u_15583 = num(c.fn->held_()[9]);  Value L3_15966 = restArgs(c, 0); 
if (tiny_15581) {
{
(void)({ const Value t27499 = base10_15585; set(ctx_15557, NM(45), t27499, SITE(18244)); t27499; });
(void)({ const Value t27500 = ink_15576; set(ctx_15557, NM(25), t27500, SITE(18245)); t27500; });
for (Walk t27501(L3_15966); t27501.next();) { Value q2_15967 = t27501.now();
(void)({ const Value t27502 = ctx_15557; ({ const Value t27503[] = {q2_15967}; invoke(t27502, NM(161), SITE(18246), t27503, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t27504 = grey_15596; set(ctx_15557, NM(158), t27504, SITE(18247)); t27504; });
(void)f1635(Value((W8_15582 * 1.7)), Value(0.95), u_15583, ctx_15557, base10_15585);
for (Walk t27505(L3_15966); t27505.next();) { Value q2_15968 = t27505.now();
(void)({ const Value t27506 = ctx_15557; ({ const Value t27507[] = {q2_15968}; invoke(t27506, NM(163), SITE(18248), t27507, uint32_t(1)); }); });
}
(void)({ const Value t27508 = base10_15585; set(ctx_15557, NM(45), t27508, SITE(18249)); t27508; });
for (Walk t27509(L3_15966); t27509.next();) { Value q2_15969 = t27509.now();
{
(void)({ const Value t27513 = ((equal(q2_15969, get(g_15964, NM(776), SITE(18251))) || equal(q2_15969, get(g_15964, NM(660), SITE(18252)))) ? G.TYRE_1288 : (truthy(({ const Value t27512 = ({ const Value t27511 = P14_15574; !truthy(t27511) ? t27511 : Value(equal(element(G.SUIT_1305, 0.0), TX(1341))); }); !truthy(t27512) ? t27512 : Value(equal(lengthOf(G.SUIT_1305, SITE(18250)), Value(7.0))); })) ? ({ const Value t27510[] = {G.SUIT_1305}; call(tone3_15575, undefined, t27510, uint32_t(1)); }) : G.SUIT_1305)); set(ctx_15557, NM(25), t27513, SITE(18253)); t27513; });
(void)({ const Value t27514 = ctx_15557; ({ const Value t27515[] = {q2_15969}; invoke(t27514, NM(161), SITE(18254), t27515, uint32_t(1)); }); });
}
}
return undefined;
}
// function 52501
Value w1815(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0]; const Value c2_17126 = c.fn->held_()[1]; const Value m3_17137 = c.fn->held_()[2]; const Value PX_17130 = c.fn->held_()[3]; const Value z_17136 = c.fn->held_()[4]; const Value PY_17131 = c.fn->held_()[5]; const Value world_17132 = c.fn->held_()[6];  Value X_17316 = c[0]; Value t_17317 = c[1]; Value i_17318 = c[2]; 
double l_17319 = (0.25 + (0.9 * Jpow(num(({ const Value t30013[] = {sd_17147, Value(1052.0), i_17318}; call(G.hash_224, undefined, t30013, uint32_t(3)); })), 2.0))); double g_17320 = (num(({ const Value t30014[] = {sd_17147, Value(1053.0), i_17318}; call(G.hash_224, undefined, t30014, uint32_t(3)); })) - 0.5); const Value t30015 = listOf(f1808(X_17316, Value((num(t_17317) - 0.2)), PX_17130, z_17136, m3_17137, PY_17131, world_17132)); Value x_17321 = element(t30015, 0.0); Value y_17322 = element(t30015, 1.0);
(void)({ const Value t30016 = c2_17126; ({ const Value t30017[] = {x_17321, y_17322}; invoke(t30016, NM(166), SITE(19458), t30017, uint32_t(2)); }); });
(void)({ const Value t30018 = c2_17126; ({ const Value t30019[] = {add(x_17321, Value(((g_17320 * 0.9) * num(m3_17137)))), add(y_17322, Value(((l_17319 * 0.4) * num(m3_17137)))), add(x_17321, Value((((g_17320 * 0.6) * l_17319) * num(m3_17137)))), add(y_17322, Value((l_17319 * num(m3_17137))))}; invoke(t30018, NM(212), SITE(19459), t30019, uint32_t(4)); }); });
if (truthy(double(i32(num(i_17318)) & i32(1.0)))) {
{
(void)({ const Value t30020 = c2_17126; ({ const Value t30021[] = {add(x_17321, Value(((g_17320 * 0.5) * num(m3_17137)))), add(y_17322, Value(((l_17319 * 0.35) * num(m3_17137))))}; invoke(t30020, NM(166), SITE(19460), t30021, uint32_t(2)); }); });
(void)({ const Value t30022 = c2_17126; ({ const Value t30023[] = {add(x_17321, Value((((g_17320 * 0.5) - 0.22) * num(m3_17137)))), add(y_17322, Value(((l_17319 * 0.75) * num(m3_17137))))}; invoke(t30022, NM(165), SITE(19461), t30023, uint32_t(2)); }); });
}
}
return undefined;
}
// function 52983
Value w1849(const Call& c) { (void)c;     Value v_17584 = c[0]; 
return Value(Jround((num(v_17584) * 24.0)));
}
// trace3 52997
Value f1851(Value m3_17592, double s0_17593, Value c2_17516, Value PX_17517, Value PY_17518, Value H6_17526) { if (missing(s0_17593)) s0_17593 = 0.0; 
return ({ const Value t30445 = get(m3_17592, NM(221), SITE(19818)); ({ const Value t30446[] = {Value(function(w1852, "", 2, {m3_17592, Value(s0_17593), c2_17516, PX_17517, PY_17518, H6_17526}, 2))}; invoke(t30445, NM(21), SITE(19819), t30446, uint32_t(1)); }); });
}
// function 53058
Value w1859(const Call& c) { (void)c;   const Value R3_17626 = c.fn->held_()[0]; const Value a2_17627 = c.fn->held_()[1]; const Value b_17628 = c.fn->held_()[2];  Value i_17641 = c[0]; 
Value X_17642 = ({ Value t30493 = get(R3_17626, NM(117), SITE(19843)); add(t30493, Value((num(i_17641) * num(get(R3_17626, NM(1299), SITE(19844)))))); });
return Value((less(X_17642, a2_17627, 3) && less(X_17642, b_17628, 2)));
}
// holes2 53140
Value f1875(double w_17760, Value a2_17761, Value b_17762, Value smear_17724, Value A_2_17742) { Globals& G = *now_; 
Value l_17763 = Value(array());
if (less(smear_17724, Value(5.0), 0)) {
{
{ double j_17764 = std::floor((num(a2_17761) / G.CELL7_1338));
for (; less(Value(({ double t30722 = j_17764; (t30722 * G.CELL7_1338); })), b_17762, 0); (j_17764 = (j_17764 + 1.0))) {
for (Walk t30723(({ const Value t30724 = A_2_17742; ({ const Value t30725[] = {Value(j_17764), Value(w_17760)}; invoke(t30724, NM(1306), SITE(19984), t30725, uint32_t(2)); }); })); t30723.next();) { Value g_17765 = t30723.now();
if ((less(element(g_17765, 1.0), a2_17761, 1) && less(element(g_17765, 0.0), b_17762, 0))) {
(void)({ const Value t30726 = l_17763; ({ const Value t30727[] = {g_17765}; invoke(t30726, NM(2), SITE(19985), t30727, uint32_t(1)); }); });
}
}
} }
}
}
return l_17763;
}
// to 53156
Value f1877(Value X_17782, Value i_17783, Value M7_17728, Value bare6_17741, Value on13_17770, Value Q2_17727, Box* pen7_17778, Value z_17766, Value PX_17716, Value PY_17717, Value H6_17733, Value c2_17715, Box* any2_17775) { 
if (truthy(({ const Value t30746 = ({ const bool t30743 = (less(i_17783, Value(0.0), 0) || less(i_17783, M7_17728, 1)); t30743 ? Value(t30743) : element(bare6_17741, i_17783); }); truthy(t30746) ? t30746 : ({ const Value t30745 = on13_17770; !truthy(t30745) ? t30745 : Value(!truthy(({ const Value t30744[] = {element(Q2_17727, i_17783), i_17783}; call(on13_17770, undefined, t30744, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_17778->v = Value(false));
return undefined;
}
}
Value Z6_17784 = (equal(Value(kindOf(z_17766)), TX(1754)) ? z_17766 : ({ const Value t30747[] = {i_17783}; call(z_17766, undefined, t30747, uint32_t(1)); })); Value x_17785 = ({ const Value t30748[] = {X_17782, Z6_17784}; call(PX_17716, undefined, t30748, uint32_t(2)); }); Value y_17786 = ({ const Value t30749[] = {({ const Value t30750[] = {X_17782}; call(H6_17733, undefined, t30750, uint32_t(1)); }), Z6_17784}; call(PY_17717, undefined, t30749, uint32_t(2)); });
if (truthy(pen7_17778->v)) { (void)({ const Value t30751 = c2_17715; ({ const Value t30752[] = {x_17785, y_17786}; invoke(t30751, NM(165), SITE(19999), t30752, uint32_t(2)); }); });
 } else { (void)({ const Value t30753 = c2_17715; ({ const Value t30754[] = {x_17785, y_17786}; invoke(t30753, NM(166), SITE(20000), t30754, uint32_t(2)); }); });
 }
(void)(pen7_17778->v = (any2_17775->v = Value(true)));
return undefined;
}
// share6 53857
double f1945(double s2_18269, double k_18270) { 
return (s2_18269 / (s2_18269 + k_18270));
}
// glint 54295
Value f1966(Value K_18507, Value x_18508, double y_18509, double m3_18510, Value a2_18511) { 
const Value t31994 = K_18507; needObject(t31994); Value c2_18512 = get(t31994, NM(128), SITE(20561)); Value css12_18513 = get(t31994, NM(233), SITE(20562)); Value LAMP7_18514 = get(t31994, NM(1330), SITE(20563)); Value WHITE32_18515 = get(t31994, NM(1023), SITE(20564)); double dim12_18516 = (1.0 - (0.6 * num(({ const Value t31995 = get(K_18507, NM(1331), SITE(20565)); truthy(t31995) ? t31995 : Value(0.0); })))); double r_18517 = ((1.5 * m3_18510) * (0.6 + (0.4 * dim12_18516))); Value g_18518 = ({ const Value t31996 = c2_18512; ({ const Value t31997[] = {x_18508, Value(y_18509), Value(0.0), x_18508, Value(y_18509), Value(r_18517)}; invoke(t31996, NM(42), SITE(20566), t31997, uint32_t(6)); }); });
(void)({ const Value t31998 = g_18518; ({ const Value t31999[] = {Value(0.0), ({ const Value t32000[] = {WHITE32_18515, Value((0.95 * num(a2_18511)))}; call(css12_18513, undefined, t32000, uint32_t(2)); })}; invoke(t31998, NM(43), SITE(20567), t31999, uint32_t(2)); }); });
(void)({ const Value t32001 = g_18518; ({ const Value t32002[] = {Value(0.14), ({ const Value t32003[] = {LAMP7_18514, Value(((0.6 * num(a2_18511)) * dim12_18516))}; call(css12_18513, undefined, t32003, uint32_t(2)); })}; invoke(t32001, NM(43), SITE(20568), t32002, uint32_t(2)); }); });
(void)({ const Value t32004 = g_18518; ({ const Value t32005[] = {Value(0.5), ({ const Value t32006[] = {LAMP7_18514, Value(((0.12 * num(a2_18511)) * dim12_18516))}; call(css12_18513, undefined, t32006, uint32_t(2)); })}; invoke(t32004, NM(43), SITE(20569), t32005, uint32_t(2)); }); });
(void)({ const Value t32007 = g_18518; ({ const Value t32008[] = {Value(1.0), ({ const Value t32009[] = {LAMP7_18514, Value(0.0)}; call(css12_18513, undefined, t32009, uint32_t(2)); })}; invoke(t32007, NM(43), SITE(20570), t32008, uint32_t(2)); }); });
(void)({ const Value t32010 = g_18518; set(c2_18512, NM(25), t32010, SITE(20571)); t32010; });
(void)({ const Value t32011 = c2_18512; ({ const Value t32012[] = {Value((num(x_18508) - r_18517)), Value((y_18509 - r_18517)), Value((2.0 * r_18517)), Value((2.0 * r_18517))}; invoke(t32011, NM(44), SITE(20572), t32012, uint32_t(4)); }); });
return undefined;
}
// footOf2 56208
Value f2024(double n3_19251, double dx_19252, double X_19253, double a2_19254, double b_19255, Box* land_18585, Box* f3_18588, Value rill_18647) { 
Value R3_19256 = element(get(land_18585->v, NM(611), SITE(22185)), n3_19251);
double low9_19257 = 1000000000.0;
{ double i_19258 = std::floor(((X_19253 + a2_19254) / dx_19252)); double e_19259 = std::ceil(((X_19253 + b_19255) / dx_19252)); double q2_19260 = Jmax(1.0, std::floor(((e_19259 - i_19258) / 8.0)));
for (; ; (void)(i_19258 = Jmin(e_19259, (i_19258 + q2_19260)))) {
{
Value k2_19261 = ({ const Value t34448 = land_18585->v; ({ const Value t34449[] = {Value(n3_19251), f3_18588->v, Value(i_19258)}; invoke(t34448, NM(1380), SITE(22186), t34449, uint32_t(3)); }); });
(void)(low9_19257 = ({ double t34452 = low9_19257; Jmin(t34452, num((truthy(element(get(R3_19256, NM(459), SITE(22189)), k2_19261)) ? Value(({ Value t34451 = element(get(R3_19256, NM(182), SITE(22187)), k2_19261); Jmax(num(t34451), num(add(({ const Value t34450 = rill_18647; truthy(t34450) ? t34450 : Value(0.0); }), Value(0.3)))); })) : element(get(R3_19256, NM(182), SITE(22188)), k2_19261)))); }));
if ((i_19258 >= e_19259)) {
return Value(low9_19257);
}
}
} }
return undefined;
}
// run9 58043
Value f2155(double h0_20185, double h1_20186, Value col_20187, double al_20188, Box* c2_18567, double q2_20149, double ia_20147, double ib_20148, Box* PX_18603, double TZ2_20134, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Value world_18569, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
(void)({ const Value t37172 = c2_18567->v; invoke(t37172, NM(159), SITE(23777), nullptr, uint32_t(0)); });
{ double i_20189 = 0.0;
for (; (i_20189 <= q2_20149); (i_20189 = (i_20189 + 1.0))) {
{
double X_20190 = (ia_20147 + (((ib_20148 - ia_20147) * i_20189) / q2_20149));
(void)({ const Value t37174 = c2_18567->v; ({ const Value t37175[] = {f2216(Value(X_20190), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(f2154(Value(X_20190), world_18569), Value(h1_20186)), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t37174, NM(165), SITE(23778), t37175, uint32_t(2)); }); });
}
} }
{ double i_20191 = q2_20149;
for (; (i_20191 >= 0.0); (i_20191 = (i_20191 - 1.0))) {
{
double X_20192 = (ia_20147 + (((ib_20148 - ia_20147) * i_20191) / q2_20149));
(void)({ const Value t37177 = c2_18567->v; ({ const Value t37178[] = {f2216(Value(X_20192), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(f2154(Value(X_20192), world_18569), Value(h0_20185)), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t37177, NM(165), SITE(23779), t37178, uint32_t(2)); }); });
}
} }
(void)({ const Value t37179 = c2_18567->v; invoke(t37179, NM(164), SITE(23780), nullptr, uint32_t(0)); });
(void)({ Value t37182 = c2_18567->v; ({ const Value t37181 = ({ const Value t37180[] = {col_20187, Value(al_20188)}; call(G.css2_1625, undefined, t37180, uint32_t(2)); }); set(t37182, NM(25), t37181, SITE(23781)); t37181; }); });
(void)({ const Value t37183 = c2_18567->v; invoke(t37183, NM(161), SITE(23782), nullptr, uint32_t(0)); });
return undefined;
}
// coastOf 55095
Value f2255(double X_20803, Box* s2_18590, Box* coasts_18680) { 
if (less(Value(X_20803), s2_18590->v, 1)) {
{
{ Value i_20804 = lengthOf(get(coasts_18680->v, NM(183), SITE(24620)), SITE(24621));
for (; truthy(({ const double t38620 = num(i_20804); i_20804 = Value((t38620 - 1.0)); t38620; })); ) {
if (less(({ Value t38621 = get(coasts_18680->v, NM(183), SITE(24622)); element(t38621, i_20804); }), Value(X_20803), 0)) {
return (less(({ Value t38623 = get(coasts_18680->v, NM(183), SITE(24624)); element(t38623, i_20804); }), s2_18590->v, 1) ? ({ Value t38622 = get(coasts_18680->v, NM(183), SITE(24623)); element(t38622, i_20804); }) : null);
}
} }
}
} else {
for (Walk t38624(get(coasts_18680->v, NM(183), SITE(24625))); t38624.next();) { Value q2_20805 = t38624.now();
if (less(q2_20805, Value(X_20803), 1)) {
return (less(q2_20805, s2_18590->v, 0) ? q2_20805 : null);
}
}
}
return null;
}
// function 57600
Value w2304(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18700 = num(c.fn->held_()[2]); const Value A3_18706 = c.fn->held_()[3]; Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18569 = c.fn->held_()[5]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18704 = c.fn->held_()[8]; const Value V3_18705 = c.fn->held_()[9]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21050 = c[0]; Value k2_21051 = c[1]; 
return ({ const Value t38901 = c2_18567->v; const Value t38902 = element(t38901, (truthy(k2_21051) ? TX(102) : TX(103))); ({ Arr* t38903 = array(1); spread(t38903, f2302(i_21050, X02_18701, dX_18700, A3_18706, seaNow_18691, world_18569, PX_18603, PY_18604, P14_18704, V3_18705, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t38903r = call(t38902, t38901, t38903->a, uint32_t(t38903->n)); keep(t38903); t38903r; }); });
}
// h4 60661
Value f2369(double q2_21440, Value K_21417, Value o_21421) { Globals& G = *now_; 
return ({ const Value t39626[] = {get(get(K_21417, NM(119), SITE(25363)), NM(106), SITE(25364)), Value((763.0 + q2_21440)), get(o_21421, NM(110), SITE(25365)), get(o_21421, NM(115), SITE(25366))}; call(G.hash_224, undefined, t39626, uint32_t(4)); });
}
// haze2 62301
Value f2399(Value q2_21581, Value mixc16_21559, Value L3_21557, Value K_21550, Value z_21562) { Globals& G = *now_; 
return ({ const Value t39979[] = {q2_21581, get(L3_21557, NM(274), SITE(25622)), Value(({ double t39983 = (num(({ const Value t39980 = K_21550; ({ const Value t39981[] = {z_21562}; invoke(t39980, NM(292), SITE(25623), t39981, uint32_t(1)); }); })) * 0.8); (t39983 + (0.1 * num(({ const Value t39982[] = {z_21562, Value(1500.0), Value(9000.0)}; call(G.ease_223, undefined, t39982, uint32_t(3)); })))); }))}; call(mixc16_21559, undefined, t39979, uint32_t(3)); });
}
// function 64145
Value w2477(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22170 = c.fn->held_()[0]; const Value x02_22166 = c.fn->held_()[1]; const Value SP_22168 = c.fn->held_()[2]; const Value Y_22169 = c.fn->held_()[3]; const Value d_22177 = c.fn->held_()[4]; const Value sd_22173 = c.fn->held_()[5]; const Value i0_22164 = c.fn->held_()[6]; const double m3_22174 = num(c.fn->held_()[7]); const Value z_22163 = c.fn->held_()[8];  Value a2_22182 = c[0]; Value b_22183 = c[1]; 
{ Value e_22184 = a2_22182;
for (; less(e_22184, b_22183, 2); (e_22184 = Value((num(e_22184) + 1.0)))) {
(void)({ const Value t41100 = c2_22170; const Value t41101 = element(t41100, (equal(e_22184, a2_22182) ? TX(103) : TX(102))); ({ const Value t41102[] = {add(x02_22166, Value((num(e_22184) * num(SP_22168)))), Value(({ double t41106 = ({ Value t41105 = element(Y_22169, e_22184); (num(t41105) - (({ double t41104 = Jmin(1.0, (num(element(d_22177, e_22184)) * 5.0)); (t41104 * (3.0 + (7.0 * num(({ const Value t41103[] = {sd_22173, Value(1816.0), add(i0_22164, e_22184)}; call(G.hash_224, undefined, t41103, uint32_t(3)); }))))); }) * m3_22174)); }); (t41106 + (((Jmin(1.0, num(element(d_22177, e_22184))) * num(z_22163)) * 0.02) * m3_22174)); }))}; call(t41101, t41100, t41102, uint32_t(2)); }); });
} }
{ Value e_22185 = b_22183;
for (; less(e_22185, a2_22182, 3); (e_22185 = Value((num(e_22185) - 1.0)))) {
(void)({ const Value t41108 = c2_22170; ({ const Value t41109[] = {add(x02_22166, Value((num(e_22185) * num(SP_22168)))), ({ Value t41110 = element(Y_22169, e_22185); add(t41110, Value((((Jmin(1.0, (num(element(d_22177, e_22185)) * 2.2)) * num(z_22163)) * 0.085) * m3_22174))); })}; invoke(t41108, NM(165), SITE(26301), t41109, uint32_t(2)); }); });
} }
(void)({ const Value t41111 = c2_22170; invoke(t41111, NM(164), SITE(26302), nullptr, uint32_t(0)); });
return undefined;
}
// hut4 64229
Value f2484(Value K_22245, Value x_22246, Value y_22247, Value m3_22248, Value o_22249) { Globals& G = *now_; 
const Value t41209 = K_22245; needObject(t41209); Value c2_22250 = get(t41209, NM(128), SITE(26360)); Value css12_22251 = get(t41209, NM(233), SITE(26361)); Value mixc16_22252 = get(t41209, NM(234), SITE(26362)); Value L3_22253 = get(t41209, NM(171), SITE(26363)); Value R3_22255 = get(({ const Value t41210 = get(K_22245, NM(119), SITE(26364)); ({ const Value t41211[] = {get(o_22249, NM(83), SITE(26365)), Value(12.0)}; invoke(t41210, NM(53), SITE(26366), t41211, uint32_t(2)); }); }), NM(376), SITE(26367));
(void)({ const Value t41216 = ({ const Value t41212[] = {({ const Value t41213[] = {get(K_22245, NM(48), SITE(26368)), get(L3_22253, NM(274), SITE(26369)), ({ const Value t41214 = K_22245; ({ const Value t41215[] = {get(o_22249, NM(108), SITE(26370))}; invoke(t41214, NM(292), SITE(26371), t41215, uint32_t(1)); }); })}; call(mixc16_22252, undefined, t41213, uint32_t(3)); }), Value(0.5)}; call(css12_22251, undefined, t41212, uint32_t(2)); }); set(c2_22250, NM(158), t41216, SITE(26372)); t41216; });
(void)({ const double t41217 = 0.7; set(c2_22250, NM(162), Value(t41217), SITE(26373)); t41217; });
Value W8_22261 = undefined;
if ((equal(R3_22255, TX(1906)) || equal(R3_22255, TX(38)))) {
{
(void)(W8_22261 = Value((15.0 + (5.0 * num(f2485(2.0, K_22245, o_22249))))));
bool two7_22270 = less(f2485(3.0, K_22245, o_22249), Value(0.5), 0); double H6_22271 = (two7_22270 ? 5.8 : 3.0); Value wall4_22272 = ({ Value t41218 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t41218, double(i32((num(f2485(4.0, K_22245, o_22249)) * 4.0)) | i32(0.0))); }); Value tile_22273 = ({ Value t41219 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t41219, double(i32((num(f2485(5.0, K_22245, o_22249)) * 3.0)) | i32(0.0))); });
(void)({ Value t41220 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_22271)}), listed({W8_22261, Value(H6_22271)}), listed({W8_22261, Value((-1.0))})}); f2490(t41220, f2486(wall4_22272, css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41221 = listed({listed({Value((-0.7)), Value(H6_22271)}), listed({Value(2.4), Value((H6_22271 + 2.0))}), listed({Value((num(W8_22261) - 2.4)), Value((H6_22271 + 2.0))}), listed({add(W8_22261, Value(0.7)), Value(H6_22271)})}); f2490(t41221, f2487(tile_22273, K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
if (two7_22270) {
{
(void)({ Value t41222 = listed({listed({W8_22261, Value((-1.0))}), listed({W8_22261, Value(2.8)}), listed({add(W8_22261, Value(6.0)), Value(2.8)}), listed({add(W8_22261, Value(6.0)), Value((-1.0))})}); f2490(t41222, f2486(wall4_22272, css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41223 = listed({listed({W8_22261, Value(2.8)}), listed({W8_22261, Value(4.2)}), listed({add(W8_22261, Value(5.0)), Value(4.2)}), listed({add(W8_22261, Value(6.6)), Value(2.8)})}); f2490(t41223, f2487(tile_22273, K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
}
(void)({ Value t41224 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W8_22261, Value(9.0)), Value(1.2)}), listed({add(W8_22261, Value(9.0)), Value((-1.0))})}); f2490(t41224, f2486(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
} else {
if ((equal(R3_22255, TX(1907)) || equal(R3_22255, TX(1908)))) {
{
(void)(W8_22261 = Value((9.0 + (4.0 * num(f2485(2.0, K_22245, o_22249))))));
Value log_22274 = ({ Value t41225 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t41225, double(i32((num(f2485(3.0, K_22245, o_22249)) * 3.0)) | i32(0.0))); });
(void)({ Value t41226 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22261) / 2.0)), Value((3.0 + (num(W8_22261) * 0.42)))}), listed({W8_22261, Value(3.0)}), listed({W8_22261, Value((-1.0))})}); f2490(t41226, f2486(log_22274, css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41227 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W8_22261) / 2.0)), Value((3.9 + (num(W8_22261) * 0.42)))}), listed({add(W8_22261, Value(1.0)), Value(2.4)}), listed({Value((num(W8_22261) / 2.0)), Value((3.0 + (num(W8_22261) * 0.42)))})}); f2490(t41227, f2487(listed({Value(92.0), Value(104.0), Value(92.0)}), K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41228 = listed({listed({Value((num(W8_22261) * 0.68)), Value(4.0)}), listed({Value((num(W8_22261) * 0.68)), Value((4.6 + (num(W8_22261) * 0.34)))}), listed({Value((num(W8_22261) * 0.8)), Value((4.6 + (num(W8_22261) * 0.34)))}), listed({Value((num(W8_22261) * 0.8)), Value(4.0)})}); f2490(t41228, f2486(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
} else {
if (equal(R3_22255, TX(1909))) {
{
(void)(W8_22261 = Value((12.0 + (3.0 * num(f2485(2.0, K_22245, o_22249))))));
(void)({ Value t41230 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W8_22261, Value(3.4)}), listed({W8_22261, Value((-0.6))})}); f2490(t41230, f2486(({ Value t41229 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t41229, double(i32((num(f2485(3.0, K_22245, o_22249)) * 3.0)) | i32(0.0))); }), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41232 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W8_22261) - 2.0)), Value(6.0)}), listed({add(W8_22261, Value(0.6)), Value(3.3)})}); f2490(t41232, f2487(({ Value t41231 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t41231, double(i32((num(f2485(4.0, K_22245, o_22249)) * 3.0)) | i32(0.0))); }), K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
if (less(f2485(5.0, K_22245, o_22249), Value(0.7), 0)) {
{
(void)({ Value t41233 = listed({listed({add(W8_22261, Value(5.0)), Value((-0.6))}), listed({add(W8_22261, Value(5.0)), Value(5.0)}), listed({add(W8_22261, Value(11.0)), Value(8.6)}), listed({add(W8_22261, Value(17.0)), Value(5.0)}), listed({add(W8_22261, Value(17.0)), Value((-0.6))})}); f2490(t41233, f2486((less(f2485(6.0, K_22245, o_22249), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41234 = listed({listed({add(W8_22261, Value(4.4)), Value(4.7)}), listed({add(W8_22261, Value(11.0)), Value(9.2)}), listed({add(W8_22261, Value(17.6)), Value(4.7)}), listed({add(W8_22261, Value(11.0)), Value(8.4)})}); f2490(t41234, f2487(listed({Value(150.0), Value(146.0), Value(138.0)}), K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
}
}
} else {
if (equal(R3_22255, TX(1910))) {
{
(void)(W8_22261 = Value((7.0 + (3.0 * num(f2485(2.0, K_22245, o_22249))))));
Value wall4_22275 = ({ Value t41235 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t41235, double(i32((num(f2485(3.0, K_22245, o_22249)) * 4.0)) | i32(0.0))); });
(void)({ Value t41236 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22261) / 2.0)), Value(5.2)}), listed({W8_22261, Value(3.0)}), listed({W8_22261, Value((-2.0))})}); f2490(t41236, f2486(wall4_22275, css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41237 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W8_22261) / 2.0)), Value(5.7)}), listed({add(W8_22261, Value(0.6)), Value(2.7)}), listed({Value((num(W8_22261) / 2.0)), Value(5.1)})}); f2490(t41237, f2487(listed({Value(134.0), Value(112.0), Value(98.0)}), K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
} else {
{
(void)(W8_22261 = Value((12.0 + (5.0 * num(f2485(2.0, K_22245, o_22249))))));
(void)({ Value t41239 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W8_22261, Value(2.7)}), listed({W8_22261, Value((-0.6))})}); f2490(t41239, f2486(({ Value t41238 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t41238, double(i32((num(f2485(3.0, K_22245, o_22249)) * 3.0)) | i32(0.0))); }), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
(void)({ Value t41241 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W8_22261) - 1.0)), Value(3.6)}), listed({add(W8_22261, Value(0.5)), Value(2.7)})}); f2490(t41241, f2487(({ Value t41240 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t41240, double(i32((num(f2485(4.0, K_22245, o_22249)) * 2.0)) | i32(0.0))); }), K_22245, css12_22251, mixc16_22252, o_22249, L3_22253), c2_22250, o_22249, x_22246, m3_22248, y_22247); });
}
}
}
}
}
if (less(get(o_22249, NM(204), SITE(26374)), Value(0.01), 1)) {
{
Value s2_22276 = ({ const Value t41242[] = {Value((1.4 * num(m3_22248))), Value(1.0), Value(2.2)}; call(G.clamp4_220, undefined, t41242, uint32_t(3)); });
(void)({ const Value t41244 = ({ const Value t41243[] = {G.WARM4_392, get(o_22249, NM(204), SITE(26375))}; call(css12_22251, undefined, t41243, uint32_t(2)); }); set(c2_22250, NM(25), t41244, SITE(26376)); t41244; });
(void)({ const Value t41245 = c2_22250; ({ const Value t41246[] = {f2488(Value((num(W8_22261) * 0.2)), x_22246, m3_22248), Value(f2489(Value(2.2), y_22247, m3_22248)), s2_22276, s2_22276}; invoke(t41245, NM(44), SITE(26377), t41246, uint32_t(4)); }); });
if (less(f2485(8.0, K_22245, o_22249), Value(0.6), 0)) {
(void)({ const Value t41247 = c2_22250; ({ const Value t41248[] = {f2488(Value((num(W8_22261) * 0.6)), x_22246, m3_22248), Value(f2489(Value(2.2), y_22247, m3_22248)), s2_22276, s2_22276}; invoke(t41247, NM(44), SITE(26378), t41248, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2484(const Call& c) { (void)c;  return Value(f2484(c[0], c[1], c[2], c[3], c[4])); }
// r 64438
Value f2506(Value n3_22374, Value sd_22342, Value zr_22340, Box* g_22366) { Globals& G = *now_; 
return ({ const Value t41444[] = {sd_22342, add(add(Value(1840.0), n3_22374), zr_22340), g_22366->v}; call(G.hash_224, undefined, t41444, uint32_t(3)); });
}
Value w2506(const Call& c) { (void)c; const Value sd_22342 = c.fn->held_()[0]; const Value zr_22340 = c.fn->held_()[1]; Box* g_22366 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2506(c[0], sd_22342, zr_22340, g_22366)); }
// function 64631
Value w2524(const Call& c) { Globals& G = *now_; (void)c;   const Value i_22420 = c.fn->held_()[0];  Value K3_22464 = c[0]; Value P15_22465 = c[1]; 
return ({ const Value t41750 = P15_22465; ({ const Value t41751[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t41752 = K3_22464; ({ const Value t41753[] = {({ const Value t41754 = K3_22464; ({ const Value t41755[] = {({ const Value t41756 = get(K3_22464, NM(171), SITE(26658)); ({ const Value t41757[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t41756, NM(267), SITE(26659), t41757, uint32_t(1)); }); }), ({ const Value t41758[] = {K3_22464, Value(double(i32(num(i_22420)) & i32(7.0))), Value(11.0)}; call(G.hue2_1973, undefined, t41758, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_22464, NM(171), SITE(26660)), NM(203), SITE(26661))))))}; invoke(t41754, NM(234), SITE(26662), t41755, uint32_t(3)); }); })}; invoke(t41752, NM(233), SITE(26663), t41753, uint32_t(1)); }); })}; invoke(t41750, NM(82), SITE(26664), t41751, uint32_t(5)); }); });
}
// function 69285
Value w2588(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22860 = num(c.fn->held_()[0]); const double b_22861 = num(c.fn->held_()[1]);  Value u_22877 = c[0]; 
return ({ const Value t42699[] = {Value(a2_22860), Value(b_22861), u_22877}; call(G.mix3_221, undefined, t42699, uint32_t(3)); });
}
// r 73455
Value f2742(double n3_24027, Value sd_23991, Value k_24024) { Globals& G = *now_; 
return ({ const Value t45090[] = {sd_23991, Value((1920.0 + n3_24027)), k_24024}; call(G.hash_224, undefined, t45090, uint32_t(3)); });
}
// over11 75715
Value f2803(Value K_24627, Value n3_24628, Value z_24629, Value i0_24630, Value N8_24631, Value x02_24632, Value dx_24633, Value SP_24634, Value Y_24635) { Globals& G = *now_; 
(void)({ const Value t46360 = G.view5_2299; ({ const Value t46361[] = {K_24627, n3_24628, z_24629, i0_24630, N8_24631, x02_24632, dx_24633, SP_24634, Y_24635}; invoke(t46360, NM(479), SITE(29489), t46361, uint32_t(9)); }); });
Value A3_24636 = ({ Value t46362 = get(K_24627, NM(372), SITE(29490)); element(t46362, get(K_24627, NM(373), SITE(29491))); }); Value B12_24637 = ({ Value t46363 = get(K_24627, NM(372), SITE(29492)); element(t46363, get(K_24627, NM(375), SITE(29493))); });
if (truthy(({ const bool t46364 = equal(z_24629, Value(15000.0)); !t46364 ? Value(t46364) : f2804(TX(1999), A3_24636, B12_24637); }))) {
(void)f2780(K_24627);
}
if (truthy(({ const Value t46365 = element(G.FIELD2_2325, z_24629); !truthy(t46365) ? t46365 : f2804(TX(2000), A3_24636, B12_24637); }))) {
(void)f2785(K_24627, z_24629, i0_24630, N8_24631, x02_24632, dx_24633, SP_24634, Y_24635);
}
if (truthy(({ const bool t46366 = ((equal(z_24629, Value(150.0)) || equal(z_24629, Value(95.0))) || equal(z_24629, Value(68.0))); !t46366 ? Value(t46366) : f2804(TX(2001), A3_24636, B12_24637); }))) {
(void)f2791(K_24627, z_24629, i0_24630, N8_24631, x02_24632, dx_24633, SP_24634, Y_24635);
}
if (truthy(({ const bool t46367 = (((equal(z_24629, Value(1800.0)) || equal(z_24629, Value(900.0))) || equal(z_24629, Value(480.0))) || equal(z_24629, Value(260.0))); !t46367 ? Value(t46367) : f2804(TX(1783), A3_24636, B12_24637); }))) {
(void)({ const Value t46368[] = {K_24627, z_24629, i0_24630, N8_24631, x02_24632, dx_24633, SP_24634, Y_24635}; call(G.skyline3_6287, undefined, t46368, uint32_t(8)); });
}
return undefined;
}
Value w2803(const Call& c) { (void)c;  return Value(f2803(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 84146
Value w2967(const Call& c) { (void)c;     Value __26201 = c[0]; Value e_26202 = c[1]; 
return listed({Value((3.0 + (num(e_26202) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_26202) * 1.6)))))});
}
// put 88789
Value w3031(const Call& c) { (void)c;   const Value U2_26683 = c.fn->held_()[0]; const double X_26685 = num(c.fn->held_()[1]); const double z_26686 = num(c.fn->held_()[2]);  Value k_26709 = c[0]; Value x_26710 = c[1]; Value dz_26711 = c[2]; Value w_26712 = c[3]; Value h4_26713 = c[4]; Value t50964 = c[5]; if (t50964.undef()) t50964 = Value(0.0); Value sd_26714 = t50964; 
return ({ const Value t50965 = U2_26683; ({ const Value t50966[] = {add(TX(2109), k_26709), add(Value(X_26685), x_26710), add(Value(z_26686), dz_26711), w_26712, h4_26713, sd_26714, Value(function(w3032, "", 1, {k_26709, w_26712, h4_26713, sd_26714}, 2))}; invoke(t50965, NM(936), SITE(32052), t50966, uint32_t(7)); }); });
}
// function 88964
Value w3050(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26841 = c.fn->held_()[0];  Value B12_26843 = c[0]; 
return ({ const Value t51230 = G.TOWER2_2697; const Value t51231 = element(t51230, get(D9_26841, NM(56), SITE(32244))); ({ const Value t51232[] = {B12_26843, get(D9_26841, NM(4), SITE(32245)), get(D9_26841, NM(182), SITE(32246)), get(D9_26841, NM(1598), SITE(32247))}; call(t51231, t51230, t51232, uint32_t(4)); }); });
}
// r 91615
Value f3292(double k_28517, double sd_28513, Box* e_28514) { Globals& G = *now_; 
return ({ const Value t55127[] = {Value(sd_28513), add(Value(40.0), e_28514->v), Value(k_28517)}; call(G.hash_224, undefined, t55127, uint32_t(3)); });
}
// function 94578
Value w3393(const Call& c) { (void)c;   const Value N8_29229 = c.fn->held_()[0]; const Value c2_29234 = c.fn->held_()[1]; const Value x02_29230 = c.fn->held_()[2]; const Value SP_29232 = c.fn->held_()[3]; const Value Y_29233 = c.fn->held_()[4]; const Value H22_29246 = c.fn->held_()[5]; const Value css12_29236 = c.fn->held_()[6]; const Value col_29251 = c.fn->held_()[7]; const Value here3_29248 = c.fn->held_()[8];  Value l_29272 = c[0]; 
Value a2_29273 = element(l_29272, 0.0); Value b_29274 = element(l_29272, (num(lengthOf(l_29272, SITE(35634))) - 1.0)); Value A3_29275 = ({ const Value t56744 = a2_29273; !truthy(t56744) ? t56744 : f3392(a2_29273, Value((num(a2_29273) - 1.0)), 2.5, here3_29248, H22_29246, Y_29233, x02_29230, SP_29232); }); Value B12_29276 = ({ const bool t56745 = less(b_29274, Value((num(N8_29229) - 1.0)), 0); !t56745 ? Value(t56745) : f3392(b_29274, add(b_29274, Value(1.0)), 2.5, here3_29248, H22_29246, Y_29233, x02_29230, SP_29232); });
(void)({ const Value t56746 = c2_29234; invoke(t56746, NM(159), SITE(35635), nullptr, uint32_t(0)); });
if (truthy(A3_29275)) {
(void)({ const Value t56747 = c2_29234; ({ const Value t56748[] = {element(A3_29275, 0.0), element(A3_29275, 1.0)}; invoke(t56747, NM(165), SITE(35636), t56748, uint32_t(2)); }); });
}
for (Walk t56749(l_29272); t56749.next();) { Value i_29277 = t56749.now();
(void)({ const Value t56750 = c2_29234; ({ const Value t56751[] = {add(x02_29230, Value((num(i_29277) * num(SP_29232)))), element(Y_29233, i_29277)}; invoke(t56750, NM(165), SITE(35637), t56751, uint32_t(2)); }); });
}
if (truthy(B12_29276)) {
{
(void)({ const Value t56752 = c2_29234; ({ const Value t56753[] = {element(B12_29276, 0.0), element(B12_29276, 1.0)}; invoke(t56752, NM(165), SITE(35638), t56753, uint32_t(2)); }); });
(void)({ const Value t56754 = c2_29234; ({ const Value t56755[] = {element(B12_29276, 0.0), add(element(B12_29276, 2.0), Value(1.0))}; invoke(t56754, NM(165), SITE(35639), t56755, uint32_t(2)); }); });
}
}
{ double e_29278 = (num(lengthOf(l_29272, SITE(35640))) - 1.0);
for (; (e_29278 >= 0.0); (e_29278 = (e_29278 - 1.0))) {
(void)({ const Value t56757 = c2_29234; ({ const Value t56758[] = {add(x02_29230, Value((num(element(l_29272, e_29278)) * num(SP_29232)))), add(element(H22_29246, element(l_29272, e_29278)), Value(1.0))}; invoke(t56757, NM(165), SITE(35641), t56758, uint32_t(2)); }); });
} }
if (truthy(A3_29275)) {
(void)({ const Value t56759 = c2_29234; ({ const Value t56760[] = {element(A3_29275, 0.0), add(element(A3_29275, 2.0), Value(1.0))}; invoke(t56759, NM(165), SITE(35642), t56760, uint32_t(2)); }); });
}
(void)({ const Value t56761 = c2_29234; invoke(t56761, NM(164), SITE(35643), nullptr, uint32_t(0)); });
(void)({ const Value t56763 = ({ const Value t56762[] = {col_29251}; call(css12_29236, undefined, t56762, uint32_t(1)); }); set(c2_29234, NM(25), t56763, SITE(35644)); t56763; });
(void)({ const Value t56764 = c2_29234; invoke(t56764, NM(161), SITE(35645), nullptr, uint32_t(0)); });
return undefined;
}
// dice5 94642
Value f3397(Value world_29302, Value n3_29303, double i_29304, double X_29305) { Globals& G = *now_; 
Value M7_29306 = ({ const Value t56786 = ({ const Value t56789 = world_29302; Value t56788 = get(t56789, NM(1635), SITE(35649)); if (!truthy(t56788)) { t56788 = Value(object()); set(t56789, NM(1635), t56788, SITE(35650)); } t56788; }); const Value t56787 = n3_29303; Value t56785 = element(t56786, t56787); if (!truthy(t56785)) { t56785 = made(SHAPE(334), {({ const Value t56791 = ({ const Value t56790[] = {Value(1024.0)}; construct(global(NM(1286), SITE(35651)), t56790, uint32_t(1)); }); ({ const Value t56792[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t56791, NM(161), SITE(35652), t56792, uint32_t(1)); }); }), Value(array())}); put(t56786, t56787, t56785); } t56785; }); double at14_29307 = double(i32(i_29304) & i32(1023.0));
if (equal(element(get(M7_29306, NM(110), SITE(35653)), at14_29307), Value(i_29304))) {
return element(get(M7_29306, NM(167), SITE(35654)), at14_29307);
}
Value sd_29308 = get(world_29302, NM(106), SITE(35655));
(void)({ const double t56793 = i_29304; put(get(M7_29306, NM(110), SITE(35656)), Value(at14_29307), Value(t56793)); t56793; });
return ({ Value t56801 = get(M7_29306, NM(167), SITE(35657)); ({ const Value t56800 = made(SHAPE(521), {Value(({ double t56796 = (num(({ const Value t56794[] = {sd_29308, add(Value(3580.0), n3_29303), Value((X_29305 / 90.0))}; call(G.noise_225, undefined, t56794, uint32_t(3)); })) * 0.7); (t56796 + (num(({ const Value t56795[] = {sd_29308, add(Value(3581.0), n3_29303), Value((X_29305 / 26.0))}; call(G.noise_225, undefined, t56795, uint32_t(3)); })) * 0.3)); })), ({ Value t56799 = ({ const Value t56797[] = {sd_29308, add(Value(3585.0), n3_29303), Value((X_29305 / 130.0))}; call(G.noise_225, undefined, t56797, uint32_t(3)); }); add(t56799, Value((0.3 * num(({ const Value t56798[] = {sd_29308, add(Value(3586.0), n3_29303), Value((X_29305 / 40.0))}; call(G.noise_225, undefined, t56798, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t56801, Value(at14_29307), t56800); t56800; }); });
}
// shopfront2 95189
Value f3444(Value K_29713, Value P14_29714, Value a2_29715, double w_29716, double h4_29717, Value s2_29718, Value X_29719, Value o_29720) { Globals& G = *now_; if (missing(o_29720)) o_29720 = Value(object()); 
const Value t57628 = K_29713; needObject(t57628); Value L3_29721 = get(t57628, NM(171), SITE(36192)); Value k_29722 = ({ const Value t57630 = get(o_29720, NM(135), SITE(36193)); !t57630.none() ? t57630 : ({ const Value t57629[] = {s2_29718, Value(1.0)}; call(G.hash_224, undefined, t57629, uint32_t(2)); }); }); Value f3_29723 = ({ const Value t57631[] = {K_29713}; call(G.near6_2235, undefined, t57631, uint32_t(1)); }); bool big3_29724 = less(get(P14_29714, NM(235), SITE(36194)), Value(5.0), 1); Value t_29725 = ({ const Value t57632[] = {K_29713}; call(G.hourOf_2951, undefined, t57632, uint32_t(1)); }); bool open11_29726 = ((less(t_29725, Value((7.0 + (3.0 * num(({ const Value t57633[] = {s2_29718, Value(2.0)}; call(G.hash_224, undefined, t57633, uint32_t(2)); }))))), 1) && less(t_29725, Value((22.5 + (2.0 * num(({ const Value t57634[] = {s2_29718, Value(3.0)}; call(G.hash_224, undefined, t57634, uint32_t(2)); }))))), 0)) || less(t_29725, Value((1.4 * num(({ const Value t57635[] = {s2_29718, Value(4.0)}; call(G.hash_224, undefined, t57635, uint32_t(2)); })))), 0)); Value warm15_29727 = ({ const Value t57636 = K_29713; ({ const Value t57637[] = {({ const Value t57638 = K_29713; ({ const Value t57639[] = {({ const Value t57640 = L3_29721; ({ const Value t57641[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t57640, NM(267), SITE(36195), t57641, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_29726 ? ((0.86 * num(({ const Value t57642[] = {K_29713}; call(G.eve3_2962, undefined, t57642, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t57638, NM(234), SITE(36196), t57639, uint32_t(3)); }); })}; invoke(t57636, NM(233), SITE(36197), t57637, uint32_t(1)); }); }); Value cool_29728 = ({ const Value t57643 = K_29713; ({ const Value t57644[] = {({ const Value t57645 = K_29713; ({ const Value t57646[] = {({ const Value t57647 = L3_29721; ({ const Value t57648[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t57647, NM(267), SITE(36198), t57648, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_29726 ? ((0.9 * num(({ const Value t57649[] = {K_29713}; call(G.eve3_2962, undefined, t57649, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t57645, NM(234), SITE(36199), t57646, uint32_t(3)); }); })}; invoke(t57643, NM(233), SITE(36200), t57644, uint32_t(1)); }); }); Value q2_29729 = ({ Value t57651 = G.BAND_2949; element(t57651, double(i32((num(({ const Value t57650[] = {s2_29718, Value(5.0)}; call(G.hash_224, undefined, t57650, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_29726 && less(({ const Value t57652[] = {K_29713}; call(G.eve3_2962, undefined, t57652, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t57653[] = {K_29713, add(add(X_29719, a2_29715), Value((w_29716 / 2.0))), ({ Value t57654 = G.SHOPLIGHT_3038; element(t57654, (less(k_29722, Value(0.26), 0) ? 0.0 : (less(k_29722, Value(0.46), 0) ? 1.0 : (less(k_29722, Value(0.6), 0) ? 2.0 : (less(k_29722, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_3054, undefined, t57653, uint32_t(4)); });
}
if (!open11_29726) {
{
(void)({ const Value t57655 = P14_29714; ({ const Value t57656[] = {a2_29715, Value(0.0), Value(w_29716), Value((h4_29717 - 0.7)), ({ const Value t57657[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_29723, undefined, t57657, uint32_t(1)); })}; invoke(t57655, NM(82), SITE(36201), t57656, uint32_t(5)); }); });
if (big3_29724) {
(void)({ const Value t57658 = P14_29714; ({ const Value t57659[] = {({ const Value t57660 = global(NM(154), SITE(36202)); ({ const Value t57661[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3445, "", 2, {a2_29715, Value(w_29716)}, 2))}; invoke(t57660, NM(100), SITE(36203), t57661, uint32_t(2)); }); }), ({ const Value t57662[] = {K_29713, Value(0.18)}; call(G.shade7_2970, undefined, t57662, uint32_t(2)); }), Value(0.6)}; invoke(t57658, NM(246), SITE(36204), t57659, uint32_t(3)); }); });
}
(void)({ const Value t57663[] = {K_29713, P14_29714, a2_29715, Value((h4_29717 - 0.75)), Value(w_29716), Value(0.75), ({ const Value t57664[] = {get(G.WORD_2959, NM(861), SITE(36205)), s2_29718}; call(G.turnOf_3014, undefined, t57664, uint32_t(2)); }), q2_29729, made(SHAPE(528), {Value(0.1)})}; call(G.plate3_2968, undefined, t57663, uint32_t(9)); });
return undefined;
}
}
if (less(k_29722, Value(0.3), 0)) {
{
(void)({ const Value t57665 = P14_29714; ({ const Value t57666[] = {a2_29715, Value(0.0), Value(w_29716), Value(h4_29717), ({ const Value t57667[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_29723, undefined, t57667, uint32_t(1)); })}; invoke(t57665, NM(82), SITE(36206), t57666, uint32_t(5)); }); });
(void)({ const Value t57668 = P14_29714; ({ const Value t57669[] = {add(a2_29715, Value(0.3)), Value(0.9), Value((w_29716 * 0.5)), Value(1.35), warm15_29727}; invoke(t57668, NM(82), SITE(36207), t57669, uint32_t(5)); }); });
(void)({ const Value t57670 = P14_29714; ({ const Value t57671[] = {add(a2_29715, Value((w_29716 * 0.6))), Value(0.0), Value((w_29716 * 0.32)), Value(2.15), warm15_29727}; invoke(t57670, NM(82), SITE(36208), t57671, uint32_t(5)); }); });
if (big3_29724) {
(void)({ const Value t57672 = P14_29714; ({ const Value t57673[] = {({ Arr* t57674 = array(1); spread(t57674, ({ const Value t57675 = global(NM(154), SITE(36209)); ({ const Value t57676[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3446, "", 2, {a2_29715, Value(w_29716)}, 2))}; invoke(t57675, NM(100), SITE(36210), t57676, uint32_t(2)); }); })); Value{t57674}; }), ({ const Value t57677[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_29723, undefined, t57677, uint32_t(1)); }), Value(0.8)}; invoke(t57672, NM(246), SITE(36211), t57673, uint32_t(3)); }); });
}
(void)({ const Value t57678[] = {K_29713, P14_29714, add(a2_29715, Value((w_29716 * 0.55))), Value(2.35), Value((w_29716 * 0.42)), Value(0.78), ({ Value t57679 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t57679, (truthy(double(i32(num(s2_29718)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t57680[] = {listed({TX(2217), TX(2218), TX(2219), TX(2220), TX(2221), TX(2220)}), s2_29718}; call(G.turnOf_3014, undefined, t57680, uint32_t(2)); })}; call(G.noren_2976, undefined, t57678, uint32_t(8)); });
(void)({ const Value t57681[] = {K_29713, P14_29714, Value(function(w3447, "", 2, {a2_29715, Value(h4_29717), Value(w_29716), s2_29718}, 2))}; call(G.alive_1679, undefined, t57681, uint32_t(3)); });
(void)({ const Value t57682[] = {K_29713, P14_29714, Value(function(w3448, "", 2, {a2_29715, Value(w_29716), s2_29718}, 2))}; call(G.alive_1679, undefined, t57682, uint32_t(3)); });
if (less(({ const Value t57683[] = {s2_29718, Value(10.0)}; call(G.hash_224, undefined, t57683, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t57684 = P14_29714; ({ const Value t57685[] = {add(a2_29715, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t57686[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_29723, undefined, t57686, uint32_t(1)); })}; invoke(t57684, NM(82), SITE(36212), t57685, uint32_t(5)); }); });
}
}
} else {
if (less(k_29722, Value(0.46), 0)) {
{
(void)({ const Value t57687 = P14_29714; ({ const Value t57688[] = {a2_29715, Value(0.0), Value(w_29716), Value(h4_29717), cool_29728}; invoke(t57687, NM(82), SITE(36213), t57688, uint32_t(5)); }); });
{ double e_29738 = 0.0;
for (; (e_29738 < (w_29716 / 0.62)); (e_29738 = (e_29738 + 1.0))) {
{ double j_29739 = 0.0;
for (; (j_29739 < 3.0); (j_29739 = (j_29739 + 1.0))) {
(void)({ const Value t57691 = P14_29714; ({ const Value t57692[] = {({ Value t57693 = add(a2_29715, Value(0.1)); add(t57693, Value((e_29738 * 0.62))); }), Value((0.1 + (j_29739 * 0.58))), Value(0.5), Value(0.46), ({ const Value t57694[] = {({ Value t57696 = G.BAND_2949; element(t57696, double(i32((num(({ const Value t57695[] = {s2_29718, Value(e_29738), Value((j_29739 + 20.0))}; call(G.hash_224, undefined, t57695, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29723, undefined, t57694, uint32_t(1)); }), Value(false)}; invoke(t57691, NM(82), SITE(36214), t57692, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57697[] = {K_29713, P14_29714, a2_29715, Value((h4_29717 - 0.95)), Value(w_29716), Value(0.95), ({ const Value t57698[] = {listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2216), TX(2226)}), s2_29718}; call(G.turnOf_3014, undefined, t57698, uint32_t(2)); }), (less(({ const Value t57699[] = {s2_29718, Value(8.0)}; call(G.hash_224, undefined, t57699, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_29729), made(SHAPE(529), {Value(1.0), (less(({ const Value t57700[] = {s2_29718, Value(8.0)}; call(G.hash_224, undefined, t57700, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate3_2968, undefined, t57697, uint32_t(9)); });
}
} else {
if (less(k_29722, Value(0.53), 0)) {
{
(void)({ const Value t57701 = P14_29714; ({ const Value t57702[] = {a2_29715, Value(0.0), Value(w_29716), Value(h4_29717), ({ const Value t57703 = K_29713; ({ const Value t57704[] = {({ const Value t57705 = K_29713; ({ const Value t57706[] = {({ const Value t57707 = L3_29721; ({ const Value t57708[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t57707, NM(267), SITE(36215), t57708, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t57709[] = {K_29713}; call(G.eve3_2962, undefined, t57709, uint32_t(1)); }))))}; invoke(t57705, NM(234), SITE(36216), t57706, uint32_t(3)); }); })}; invoke(t57703, NM(233), SITE(36217), t57704, uint32_t(1)); }); })}; invoke(t57701, NM(82), SITE(36218), t57702, uint32_t(5)); }); });
{ double e_29740 = 0.0;
for (; (e_29740 < 4.0); (e_29740 = (e_29740 + 1.0))) {
{
(void)({ const Value t57711 = P14_29714; ({ const Value t57712[] = {({ Value t57713 = add(a2_29715, Value(0.3)); add(t57713, Value(((e_29740 * (w_29716 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_29716 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t57714 = K_29713; ({ const Value t57715[] = {({ const Value t57716 = K_29713; ({ const Value t57717[] = {({ const Value t57718 = L3_29721; ({ const Value t57719[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t57718, NM(267), SITE(36219), t57719, uint32_t(1)); }); }), ({ const Value t57720[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t57721[] = {s2_29718, Value(e_29740), Value(3.0)}; call(G.hash_224, undefined, t57721, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t57720, uint32_t(2)); }), Value(((0.85 * num(({ const Value t57722[] = {K_29713}; call(G.eve3_2962, undefined, t57722, uint32_t(1)); }))) + 0.1))}; invoke(t57716, NM(234), SITE(36220), t57717, uint32_t(3)); }); })}; invoke(t57714, NM(233), SITE(36221), t57715, uint32_t(1)); }); })}; invoke(t57711, NM(82), SITE(36222), t57712, uint32_t(5)); }); });
}
} }
(void)({ const Value t57723[] = {K_29713, P14_29714, a2_29715, Value((h4_29717 - 1.0)), Value(w_29716), Value(1.0), ({ const Value t57724[] = {listed({TX(2227), TX(2228), TX(2229), TX(2230)}), ({ const Value t57725[] = {s2_29718, Value(7.0)}; call(G.hash_224, undefined, t57725, uint32_t(2)); })}; call(G.pickOf2_3017, undefined, t57724, uint32_t(2)); }), ({ const Value t57726[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t57727[] = {s2_29718, Value(8.0)}; call(G.hash_224, undefined, t57727, uint32_t(2)); })}; call(G.pickOf2_3017, undefined, t57726, uint32_t(2)); }), made(SHAPE(529), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate3_2968, undefined, t57723, uint32_t(9)); });
(void)({ const Value t57728[] = {K_29713, P14_29714, ({ const Value t57731 = ({ const Value t57729 = global(NM(154), SITE(36223)); ({ const Value t57730[] = {made(SHAPE(11), {Value(Jmax(3.0, double(i32((w_29716 * 1.4)) | i32(0.0))))}), Value(function(w3449, "", 3, {a2_29715, Value(h4_29717)}, 2))}; invoke(t57729, NM(100), SITE(36224), t57730, uint32_t(2)); }); }); ({ const Value t57732[] = {Value(function(w3450, "", 2, {K_29713}, 2))}; invoke(t57731, NM(52), SITE(36225), t57732, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2289, undefined, t57728, uint32_t(6)); });
}
} else {
if (less(k_29722, Value(0.8), 0)) {
{
(void)({ const Value t57733 = P14_29714; ({ const Value t57734[] = {a2_29715, Value(0.0), Value(w_29716), Value(h4_29717), ({ const Value t57735[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_29723, undefined, t57735, uint32_t(1)); })}; invoke(t57733, NM(82), SITE(36226), t57734, uint32_t(5)); }); });
(void)({ const Value t57736 = P14_29714; ({ const Value t57737[] = {add(a2_29715, Value(0.3)), Value(0.25), Value((w_29716 - 0.6)), Value((h4_29717 - 1.3)), warm15_29727}; invoke(t57736, NM(82), SITE(36227), t57737, uint32_t(5)); }); });
if (big3_29724) {
{
(void)({ const Value t57738 = P14_29714; ({ const Value t57739[] = {listed({listed({listed({add(a2_29715, Value((w_29716 * 0.5))), Value(0.25)}), listed({add(a2_29715, Value((w_29716 * 0.5))), Value((h4_29717 - 1.05))})})}), ({ const Value t57740[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_29723, undefined, t57740, uint32_t(1)); }), Value(1.0)}; invoke(t57738, NM(246), SITE(36228), t57739, uint32_t(3)); }); });
Value what_29746 = ({ const Value t57741[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29718}; call(G.turnOf_3014, undefined, t57741, uint32_t(2)); }); Value wood4_29747 = ({ const Value t57742[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_29723, undefined, t57742, uint32_t(1)); });
if (equal(what_29746, TX(2232))) {
{ double e_29748 = 0.0;
for (; (e_29748 < 3.0); (e_29748 = (e_29748 + 1.0))) {
{
Value x_29749 = add(a2_29715, Value((w_29716 * (0.2 + (0.24 * e_29748)))));
(void)({ const Value t57744 = P14_29714; ({ const Value t57745[] = {x_29749, Value(1.62), Value(0.13), ({ const Value t57746[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_29723, undefined, t57746, uint32_t(1)); }), Value(false)}; invoke(t57744, NM(231), SITE(36229), t57745, uint32_t(5)); }); });
(void)({ const Value t57747 = P14_29714; ({ const Value t57748[] = {listed({listed({Value((num(x_29749) - 0.24)), Value(1.44)}), listed({add(x_29749, Value(0.24)), Value(1.44)}), listed({add(x_29749, Value(0.17)), Value(0.6)}), listed({Value((num(x_29749) - 0.17)), Value(0.6)})}), ({ const Value t57749[] = {({ Value t57751 = G.BAND_2949; element(t57751, double(i32((num(({ const Value t57750[] = {s2_29718, Value(e_29748), Value(9.0)}; call(G.hash_224, undefined, t57750, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_29723, undefined, t57749, uint32_t(1)); }), Value(false)}; invoke(t57747, NM(245), SITE(36230), t57748, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_29746, TX(2233)) || equal(what_29746, TX(2235)))) {
{ double e_29750 = 0.0;
for (; (e_29750 < 3.0); (e_29750 = (e_29750 + 1.0))) {
{
Value x_29751 = add(a2_29715, Value((w_29716 * (0.2 + (0.27 * e_29750)))));
(void)({ const Value t57753 = P14_29714; ({ const Value t57754[] = {Value((num(x_29751) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_29747, Value(false)}; invoke(t57753, NM(82), SITE(36231), t57754, uint32_t(6)); }); });
(void)({ const Value t57755 = P14_29714; ({ const Value t57756[] = {Value((num(x_29751) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_29747, Value(false)}; invoke(t57755, NM(82), SITE(36232), t57756, uint32_t(6)); }); });
for (Walk t57757(listed({Value((-1.0)), Value(1.0)})); t57757.next();) { Value d_29752 = t57757.now();
if (less(({ const Value t57758[] = {s2_29718, Value(e_29750), add(Value(20.0), d_29752)}; call(G.hash_224, undefined, t57758, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t57759 = P14_29714; ({ const Value t57760[] = {add(x_29751, Value((num(d_29752) * 0.66))), Value(1.5), Value(0.12), ({ const Value t57761[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_29723, undefined, t57761, uint32_t(1)); }), Value(false)}; invoke(t57759, NM(231), SITE(36233), t57760, uint32_t(5)); }); });
(void)({ const Value t57762 = P14_29714; ({ const Value t57763[] = {listed({listed({add(x_29751, Value((num(d_29752) * 0.5))), Value(1.36)}), listed({add(x_29751, Value((num(d_29752) * 0.84))), Value(1.36)}), listed({add(x_29751, Value((num(d_29752) * 0.88))), Value(0.7)}), listed({add(x_29751, Value((num(d_29752) * 0.46))), Value(0.7)})}), ({ const Value t57764[] = {({ const Value t57767 = ({ Value t57766 = G.BAND_2949; element(t57766, double(i32((num(({ const Value t57765[] = {s2_29718, Value(e_29750), add(Value(30.0), d_29752)}; call(G.hash_224, undefined, t57765, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t57768[] = {Value(function(w3451, "", 1, {}, 2))}; invoke(t57767, NM(16), SITE(36234), t57768, uint32_t(1)); }); })}; call(f3_29723, undefined, t57764, uint32_t(1)); }), Value(false)}; invoke(t57762, NM(245), SITE(36235), t57763, uint32_t(3)); }); });
}
}
}
(void)({ const Value t57769 = P14_29714; ({ const Value t57770[] = {Value((num(x_29751) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t57771[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_29723, undefined, t57771, uint32_t(1)); }), Value(false)}; invoke(t57769, NM(82), SITE(36236), t57770, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_29746, TX(2236))) {
{ double j_29754 = 0.0;
for (; (j_29754 < 3.0); (j_29754 = (j_29754 + 1.0))) {
{
(void)({ const Value t57773 = P14_29714; ({ const Value t57774[] = {add(a2_29715, Value(0.5)), Value((0.5 + (j_29754 * 0.55))), Value((w_29716 - 1.0)), Value(0.06), wood4_29747, Value(false)}; invoke(t57773, NM(82), SITE(36237), t57774, uint32_t(6)); }); });
{ double e_29755 = 0.0;
for (; (e_29755 < ((w_29716 - 1.2) / 0.3)); (e_29755 = (e_29755 + 1.0))) {
(void)({ const Value t57776 = P14_29714; ({ const Value t57777[] = {({ Value t57778 = add(a2_29715, Value(0.6)); add(t57778, Value((e_29755 * 0.3))); }), Value((0.56 + (j_29754 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t57779[] = {s2_29718, Value(e_29755), Value(j_29754)}; call(G.hash_224, undefined, t57779, uint32_t(3)); }))))), ({ const Value t57780[] = {({ Value t57782 = G.BAND_2949; element(t57782, double(i32((num(({ const Value t57781[] = {s2_29718, Value(e_29755), Value((j_29754 + 40.0))}; call(G.hash_224, undefined, t57781, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29723, undefined, t57780, uint32_t(1)); }), Value(false)}; invoke(t57776, NM(82), SITE(36238), t57777, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_29746, TX(2234))) {
{ double e_29756 = 0.0;
for (; (e_29756 < 7.0); (e_29756 = (e_29756 + 1.0))) {
{
Value x_29757 = ({ Value t57784 = add(a2_29715, Value(0.8)); add(t57784, Value(((e_29756 * (w_29716 - 1.6)) / 6.0))); }); Value q3_29758 = ({ Value t57786 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t57786, double(i32((num(({ const Value t57785[] = {s2_29718, Value(e_29756), Value(44.0)}; call(G.hash_224, undefined, t57785, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t57787 = P14_29714; ({ const Value t57788[] = {Value((num(x_29757) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t57789[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_29723, undefined, t57789, uint32_t(1)); }), Value(false)}; invoke(t57787, NM(82), SITE(36239), t57788, uint32_t(6)); }); });
(void)({ const Value t57790 = P14_29714; ({ const Value t57791[] = {listed({listed({Value((num(x_29757) - 0.15)), Value(0.7)}), listed({add(x_29757, Value(0.15)), Value(0.7)}), listed({add(x_29757, Value(0.28)), Value(1.15)}), listed({Value((num(x_29757) - 0.28)), Value(1.15)})}), ({ const Value t57792[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_29723, undefined, t57792, uint32_t(1)); }), Value(false)}; invoke(t57790, NM(245), SITE(36240), t57791, uint32_t(3)); }); });
for (Walk t57793(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t57793.next();) { Value d_29759 = t57793.now();
(void)({ const Value t57794 = P14_29714; ({ const Value t57795[] = {add(x_29757, d_29759), Value((1.2 + (0.08 * num(({ const Value t57796[] = {s2_29718, Value(e_29756), Value(((num(d_29759) * 9.0) + 5.0))}; call(G.hash_224, undefined, t57796, uint32_t(3)); }))))), Value(0.1), ({ const Value t57797[] = {q3_29758}; call(f3_29723, undefined, t57797, uint32_t(1)); }), Value(false)}; invoke(t57794, NM(231), SITE(36241), t57795, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_29760 = 0.0;
for (; (j_29760 < 2.0); (j_29760 = (j_29760 + 1.0))) {
{
(void)({ const Value t57799 = P14_29714; ({ const Value t57800[] = {add(a2_29715, Value(0.5)), Value((0.8 + (j_29760 * 0.6))), Value((w_29716 - 1.0)), Value(0.05), ({ const Value t57801[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_29723, undefined, t57801, uint32_t(1)); }), Value(false)}; invoke(t57799, NM(82), SITE(36242), t57800, uint32_t(6)); }); });
{ double e_29761 = 0.0;
for (; (e_29761 < ((w_29716 - 1.4) / 0.62)); (e_29761 = (e_29761 + 1.0))) {
{
(void)({ const Value t57803 = P14_29714; ({ const Value t57804[] = {({ Value t57805 = add(a2_29715, Value(0.7)); add(t57805, Value((e_29761 * 0.62))); }), Value((0.9 + (j_29760 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57806[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29723, undefined, t57806, uint32_t(1)); }), Value(false)}; invoke(t57803, NM(82), SITE(36243), t57804, uint32_t(6)); }); });
(void)({ const Value t57807 = P14_29714; ({ const Value t57808[] = {({ Value t57809 = add(a2_29715, Value(0.9)); add(t57809, Value((e_29761 * 0.62))); }), Value((0.9 + (j_29760 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57810[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29723, undefined, t57810, uint32_t(1)); }), Value(false)}; invoke(t57807, NM(82), SITE(36244), t57808, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t57811[] = {K_29713, P14_29714, add(a2_29715, Value(0.2)), Value((h4_29717 - 0.92)), Value((w_29716 - 0.4)), Value(0.74), ({ const Value t57812[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29718}; call(G.turnOf_3014, undefined, t57812, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(530), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate3_2968, undefined, t57811, uint32_t(9)); });
}
} else {
{
(void)({ const Value t57813 = P14_29714; ({ const Value t57814[] = {a2_29715, Value(0.0), Value(w_29716), Value(h4_29717), ({ const Value t57815[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_29723, undefined, t57815, uint32_t(1)); })}; invoke(t57813, NM(82), SITE(36245), t57814, uint32_t(5)); }); });
(void)({ const Value t57816 = P14_29714; ({ const Value t57817[] = {add(a2_29715, Value((w_29716 * 0.56))), Value(0.0), Value((w_29716 * 0.36)), Value(2.4), cool_29728}; invoke(t57816, NM(82), SITE(36246), t57817, uint32_t(5)); }); });
(void)({ const Value t57818 = P14_29714; ({ const Value t57819[] = {add(a2_29715, Value(0.2)), Value(0.7), Value((w_29716 * 0.3)), Value(1.9), ({ const Value t57820[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29723, undefined, t57820, uint32_t(1)); })}; invoke(t57818, NM(82), SITE(36247), t57819, uint32_t(5)); }); });
if (big3_29724) {
{ double e_29762 = 0.0;
for (; (e_29762 < 5.0); (e_29762 = (e_29762 + 1.0))) {
(void)({ const Value t57822 = P14_29714; ({ const Value t57823[] = {add(a2_29715, Value(0.28)), Value((0.84 + (e_29762 * 0.34))), Value(((w_29716 * 0.3) - 0.16)), Value(0.26), ({ const Value t57824[] = {K_29713, ({ Value t57826 = G.BAND_2949; element(t57826, double(i32((num(({ const Value t57825[] = {s2_29718, Value(e_29762)}; call(G.hash_224, undefined, t57825, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit5_2964, undefined, t57824, uint32_t(3)); }), Value(false)}; invoke(t57822, NM(82), SITE(36248), t57823, uint32_t(6)); }); });
} }
}
(void)f3452(K_29713, P14_29714, add(a2_29715, Value((w_29716 * 0.36))), s2_29718, MISSING);
(void)({ const Value t57827[] = {K_29713, P14_29714, a2_29715, Value((h4_29717 - 0.7)), Value(w_29716), Value(0.7), ({ const Value t57828[] = {get(G.WORD_2959, NM(1642), SITE(36249)), s2_29718}; call(G.turnOf_3014, undefined, t57828, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(530), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate3_2968, undefined, t57827, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// nakamise 96621
Value f3585(Value K_30659, Value i_30660, Value T4_30661) { Globals& G = *now_; 
Value P14_30662 = ({ const Value t60244[] = {K_30659, T4_30661}; call(G.at6_3069, undefined, t60244, uint32_t(2)); }); Value f3_30663 = ({ const Value t60245[] = {K_30659}; call(G.near6_2235, undefined, t60245, uint32_t(1)); }); const Value t60246 = K_30659; needObject(t60246); Value L3_30664 = get(t60246, NM(171), SITE(37348)); Value s2_30665 = get(i_30660, NM(106), SITE(37349)); double n3_30666 = 6.0; double w_30667 = 3.6; Value GOODS4_30668 = listed({listed({TX(2318), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2319), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2320), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2321), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2322), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2323), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2324), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2325), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_30669 = ({ const Value t60247[] = {K_30659}; call(G.hourOf_2951, undefined, t60247, uint32_t(1)); }); bool open11_30670 = (less(t_30669, Value(9.0), 1) && less(t_30669, Value(19.5), 0));
{ double e_30671 = 0.0;
for (; (e_30671 < n3_30666); (e_30671 = (e_30671 + 1.0))) {
{
double a2_30672 = ((e_30671 - (n3_30666 / 2.0)) * w_30667); const Value t60250 = listOf(element(GOODS4_30668, ({ const Value t60249[] = {add(s2_30665, Value(e_30671)), Value(8.0)}; call(G.mod2_3016, undefined, t60249, uint32_t(2)); }))); Value name_30673 = element(t60250, 0.0); Value q2_30674 = element(t60250, 1.0);
(void)({ const Value t60251 = P14_30662; ({ const Value t60252[] = {Value(a2_30672), Value(0.0), Value(w_30667), Value(4.4), ({ const Value t60253[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_30663, undefined, t60253, uint32_t(1)); })}; invoke(t60251, NM(82), SITE(37350), t60252, uint32_t(5)); }); });
if (open11_30670) {
{
(void)({ const Value t60254 = P14_30662; ({ const Value t60255[] = {Value((a2_30672 + 0.25)), Value(0.0), Value((w_30667 - 0.5)), Value(2.6), ({ const Value t60256 = K_30659; ({ const Value t60257[] = {({ const Value t60258 = K_30659; ({ const Value t60259[] = {({ const Value t60260 = L3_30664; ({ const Value t60261[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t60260, NM(267), SITE(37351), t60261, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t60262[] = {K_30659}; call(G.eve3_2962, undefined, t60262, uint32_t(1)); })))))}; invoke(t60258, NM(234), SITE(37352), t60259, uint32_t(3)); }); })}; invoke(t60256, NM(233), SITE(37353), t60257, uint32_t(1)); }); })}; invoke(t60254, NM(82), SITE(37354), t60255, uint32_t(5)); }); });
{ double k_30675 = 0.0;
for (; (k_30675 < 10.0); (k_30675 = (k_30675 + 1.0))) {
(void)({ const Value t60264 = P14_30662; ({ const Value t60265[] = {Value(((a2_30672 + 0.35) + (Jmod(k_30675, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_30675 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t60266[] = {({ const Value t60267 = K_30659; ({ const Value t60268[] = {q2_30674, ({ Value t60271 = G.BAND_2949; element(t60271, ({ const Value t60269[] = {Value(({ double t60270 = k_30675; (t60270 + e_30671); })), Value(8.0)}; call(G.mod2_3016, undefined, t60269, uint32_t(2)); })); }), Value(0.35)}; invoke(t60267, NM(234), SITE(37355), t60268, uint32_t(3)); }); })}; call(f3_30663, undefined, t60266, uint32_t(1)); }), Value(false)}; invoke(t60264, NM(82), SITE(37356), t60265, uint32_t(6)); }); });
} }
(void)({ const Value t60272 = P14_30662; ({ const Value t60273[] = {Value((a2_30672 + 0.2)), Value(0.1), Value((w_30667 - 0.4)), Value(0.5), ({ const Value t60274[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_30663, undefined, t60274, uint32_t(1)); })}; invoke(t60272, NM(82), SITE(37357), t60273, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t60275 = P14_30662; ({ const Value t60276[] = {Value((a2_30672 + 0.2)), Value(0.0), Value((w_30667 - 0.4)), Value(2.7), ({ const Value t60277[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30663, undefined, t60277, uint32_t(1)); })}; invoke(t60275, NM(82), SITE(37358), t60276, uint32_t(5)); }); });
(void)({ const Value t60278 = P14_30662; ({ const Value t60279[] = {({ const Value t60280 = global(NM(154), SITE(37359)); ({ const Value t60281[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3586, "", 2, {Value(a2_30672), Value(w_30667)}, 2))}; invoke(t60280, NM(100), SITE(37360), t60281, uint32_t(2)); }); }), ({ const Value t60282[] = {K_30659, Value(0.2)}; call(G.shade7_2970, undefined, t60282, uint32_t(2)); }), Value(0.8)}; invoke(t60278, NM(246), SITE(37361), t60279, uint32_t(3)); }); });
}
}
(void)({ const Value t60283[] = {K_30659, P14_30662, Value((a2_30672 + 0.2)), Value(2.8), Value((w_30667 - 0.4)), Value(0.8), name_30673, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value((open11_30670 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate3_2968, undefined, t60283, uint32_t(9)); });
(void)({ const Value t60284 = P14_30662; ({ const Value t60285[] = {listed({listed({Value((a2_30672 - 0.1)), Value(4.3)}), listed({Value((a2_30672 + 0.2)), Value(5.1)}), listed({Value(((a2_30672 + w_30667) - 0.2)), Value(5.1)}), listed({Value(((a2_30672 + w_30667) + 0.1)), Value(4.3)})}), ({ const Value t60286[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_30663, undefined, t60286, uint32_t(1)); })}; invoke(t60284, NM(245), SITE(37362), t60285, uint32_t(2)); }); });
(void)({ const Value t60287[] = {K_30659, P14_30662, Value((a2_30672 + (w_30667 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_2975, undefined, t60287, uint32_t(7)); });
}
} }
if (open11_30670) {
{ double e_30678 = 0.0;
for (; (e_30678 < 5.0); (e_30678 = (e_30678 + 1.0))) {
(void)({ const Value t60289[] = {K_30659, get(i_30660, NM(77), SITE(37363)), Value((num(get(i_30660, NM(108), SITE(37364))) - 0.7)), Value(({ double t60290 = (num(s2_30665) * 11.0); (t60290 + e_30678); })), Value(26.0), Value((0.6 + (0.1 * e_30678))), (truthy(Jmod(e_30678, 2.0)) ? Value(object()) : made(SHAPE(165), {({ Value t60291 = listed({TX(2326), TX(2327), TX(2328)}); element(t60291, Jmod(e_30678, 3.0)); }), ({ Value t60292 = listed({TX(2326), TX(2327), TX(2328)}); element(t60292, Jmod(e_30678, 3.0)); })}))}; call(G.goes_3073, undefined, t60289, uint32_t(7)); });
} }
}
return undefined;
}
Value w3585(const Call& c) { (void)c;  return Value(f3585(c[0], c[1], c[2])); }
// kombinat 96898
Value f3602(Value K_30865, Value i_30866, Value T4_30867) { Globals& G = *now_; 
Value P14_30868 = ({ const Value t60922[] = {K_30865, T4_30867}; call(G.at6_3069, undefined, t60922, uint32_t(2)); }); Value q2_30869 = get(T4_30867, NM(240), SITE(37682)); const Value t60923 = K_30865; needObject(t60923); Value L3_30870 = get(t60923, NM(171), SITE(37683)); double n3_30871 = 9.0; Value st4_30872 = ({ const Value t60924 = T4_30867; ({ const Value t60925[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t60924, NM(240), SITE(37684), t60925, uint32_t(1)); }); });
(void)({ const Value t60926[] = {K_30865, P14_30868, Value(190.0), T4_30867}; call(G.quay3_3082, undefined, t60926, uint32_t(4)); });
{ double e_30875 = 0.0;
for (; (e_30875 < 7.0); (e_30875 = (e_30875 + 1.0))) {
{
double a2_30876 = ({ double t60930 = ((-150.0) + (e_30875 * 22.0)); (t60930 + (6.0 * num(({ const Value t60928 = T4_30867; ({ const Value t60929[] = {Value(e_30875)}; invoke(t60928, NM(126), SITE(37685), t60929, uint32_t(1)); }); })))); });
(void)({ const Value t60931 = P14_30868; ({ const Value t60932[] = {Value(a2_30876), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t60933 = T4_30867; ({ const Value t60934[] = {Value((20.0 + e_30875))}; invoke(t60933, NM(126), SITE(37686), t60934, uint32_t(1)); }); }))))), ({ const Value t60935[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_30869, undefined, t60935, uint32_t(1)); })}; invoke(t60931, NM(82), SITE(37687), t60932, uint32_t(5)); }); });
}
} }
{ double e_30877 = 0.0;
for (; (e_30877 < 6.0); (e_30877 = (e_30877 + 1.0))) {
{
double a2_30878 = (14.0 + (e_30877 * 21.0)); double h4_30879 = (34.0 + (40.0 * num(({ const Value t60937 = T4_30867; ({ const Value t60938[] = {Value((40.0 + e_30877))}; invoke(t60937, NM(126), SITE(37688), t60938, uint32_t(1)); }); }))));
(void)({ const Value t60939 = P14_30868; ({ const Value t60940[] = {Value(a2_30878), Value(0.0), Value(5.0), Value(h4_30879), st4_30872}; invoke(t60939, NM(82), SITE(37689), t60940, uint32_t(5)); }); });
(void)({ const Value t60941 = P14_30868; ({ const Value t60942[] = {({ const Value t60943 = global(NM(154), SITE(37690)); ({ const Value t60944[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3603, "", 2, {Value(a2_30878), Value(h4_30879)}, 2))}; invoke(t60943, NM(100), SITE(37691), t60944, uint32_t(2)); }); }), st4_30872, Value(1.0)}; invoke(t60941, NM(246), SITE(37692), t60942, uint32_t(3)); }); });
}
} }
Value l_30873 = Value(array());
{ double e_30882 = 0.0;
for (; (e_30882 < 14.0); (e_30882 = (e_30882 + 1.0))) {
(void)({ const Value t60946 = l_30873; ({ const Value t60947[] = {listed({listed({Value((10.0 + (e_30882 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_30882 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_30882 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60948 = T4_30867; ({ const Value t60949[] = {Value((60.0 + e_30882))}; invoke(t60948, NM(126), SITE(37693), t60949, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_30882 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60950 = T4_30867; ({ const Value t60951[] = {Value((60.0 + e_30882))}; invoke(t60950, NM(126), SITE(37694), t60951, uint32_t(1)); }); })))))})})}; invoke(t60946, NM(2), SITE(37695), t60947, uint32_t(2)); }); });
} }
(void)({ const Value t60952 = P14_30868; ({ const Value t60953[] = {l_30873, st4_30872, Value(1.1)}; invoke(t60952, NM(246), SITE(37696), t60953, uint32_t(3)); }); });
for (Walk t60954(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t60954.next();) { const Value t60955 = listOf(t60954.now()); Value a2_30883 = element(t60955, 0.0); Value h4_30884 = element(t60955, 1.0); Value red_30885 = element(t60955, 2.0);
{
(void)({ const Value t60956 = P14_30868; ({ const Value t60957[] = {listed({listed({Value((num(a2_30883) - 3.4)), Value(0.0)}), listed({Value((num(a2_30883) - 2.0)), h4_30884}), listed({add(a2_30883, Value(2.0)), h4_30884}), listed({add(a2_30883, Value(3.4)), Value(0.0)})}), ({ const Value t60958[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_30869, undefined, t60958, uint32_t(1)); })}; invoke(t60956, NM(245), SITE(37697), t60957, uint32_t(2)); }); });
if (truthy(red_30885)) {
{ double e_30886 = 0.0;
for (; (e_30886 < 4.0); (e_30886 = (e_30886 + 1.0))) {
(void)({ const Value t60960 = P14_30868; ({ const Value t60961[] = {Value(({ double t60962 = (num(a2_30883) - 2.8); (t60962 + (0.16 * e_30886)); })), Value((num(h4_30884) * (0.32 + (e_30886 * 0.19)))), Value((5.4 - (0.3 * e_30886))), Value((num(h4_30884) * 0.09)), ({ const Value t60963[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_30869, undefined, t60963, uint32_t(1)); }), Value(false)}; invoke(t60960, NM(82), SITE(37698), t60961, uint32_t(6)); }); });
} }
}
(void)({ const Value t60964[] = {K_30865, P14_30868, a2_30883, h4_30884, Value(5.0), Value(60.0), Value(0.8), a2_30883}; call(G.steam_3011, undefined, t60964, uint32_t(8)); });
if ((less(({ const Value t60965[] = {K_30865}; call(G.eve3_2962, undefined, t60965, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_30865, NM(123), SITE(37699))) * 2.2)), a2_30883))) > 0.0))) {
(void)({ const Value t60966 = T4_30867; ({ const Value t60967[] = {({ const Value t60968 = P14_30868; ({ const Value t60969[] = {a2_30883}; invoke(t60968, NM(83), SITE(37700), t60969, uint32_t(1)); }); }), ({ const Value t60970 = P14_30868; ({ const Value t60971[] = {h4_30884}; invoke(t60970, NM(241), SITE(37701), t60971, uint32_t(1)); }); }), Value(2.0), G.RED15_2946}; invoke(t60966, NM(204), SITE(37702), t60967, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t60972[] = {K_30865}; call(G.eve3_2962, undefined, t60972, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_30887 = Value(array());
{ double e_30888 = 0.0;
for (; (e_30888 < 90.0); (e_30888 = (e_30888 + 1.0))) {
(void)({ const Value t60974 = pts3_30887; ({ const Value t60975[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t60976 = T4_30867; ({ const Value t60977[] = {Value((100.0 + e_30888))}; invoke(t60976, NM(126), SITE(37703), t60977, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t60978 = T4_30867; ({ const Value t60979[] = {Value((200.0 + e_30888))}; invoke(t60978, NM(126), SITE(37704), t60979, uint32_t(1)); }); })), 2.4))))})}; invoke(t60974, NM(2), SITE(37705), t60975, uint32_t(1)); }); });
} }
(void)({ const Value t60980[] = {K_30865, P14_30868, pts3_30887, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t60981[] = {K_30865}; call(G.eve3_2962, undefined, t60981, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2289, undefined, t60980, uint32_t(6)); });
}
}
double fl_30874 = (6.0 + (2.0 * num(({ const Value t60982[] = {Value(3.0), Value(9.0), Value((num(get(K_30865, NM(123), SITE(37706))) * 3.0))}; call(G.noise_225, undefined, t60982, uint32_t(3)); }))));
(void)({ const Value t60983 = P14_30868; ({ const Value t60984[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_30874 * 0.6))), Value((-60.0)), Value((58.0 + fl_30874))}), listed({Value((-57.6)), Value((58.0 + (fl_30874 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t60985 = K_30865; ({ const Value t60986[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t60985, NM(233), SITE(37707), t60986, uint32_t(2)); }); })}; invoke(t60983, NM(481), SITE(37708), t60984, uint32_t(2)); }); });
(void)({ const Value t60987 = P14_30868; ({ const Value t60988[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_30872, Value(1.4)}; invoke(t60987, NM(246), SITE(37709), t60988, uint32_t(3)); }); });
if (less(({ const Value t60989[] = {K_30865}; call(G.eve3_2962, undefined, t60989, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t60990[] = {K_30865, ({ const Value t60991 = P14_30868; ({ const Value t60992[] = {Value((-60.0))}; invoke(t60991, NM(83), SITE(37710), t60992, uint32_t(1)); }); }), ({ const Value t60993 = P14_30868; ({ const Value t60994[] = {Value(62.0)}; invoke(t60993, NM(241), SITE(37711), t60994, uint32_t(1)); }); }), Value((30.0 * num(get(P14_30868, NM(235), SITE(37712))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t60995[] = {K_30865}; call(G.eve3_2962, undefined, t60995, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t60990, uint32_t(6)); });
}
return undefined;
}
Value w3602(const Call& c) { (void)c;  return Value(f3602(c[0], c[1], c[2])); }
// slopes 100934
double f3658(Value sc_31297, Value X_31298, Value z_31299, Value h4_31300, Value side7_31301) { Globals& G = *now_; 
Value w_31302 = get(sc_31297, NM(4), SITE(38183)); Value id_31303 = get(get(w_31302, NM(78), SITE(38184)), NM(49), SITE(38185));
if ((!equal(id_31303, TX(653)) && !equal(id_31303, TX(42)))) {
return 0.0;
}
Value p_31304 = ({ const Value t61920 = w_31302; ({ const Value t61921[] = {X_31298, Value(function(w3659, "", 1, {}, 2))}; invoke(t61920, NM(302), SITE(38186), t61921, uint32_t(2)); }); });
if (less(p_31304, Value(0.05), 0)) {
return 0.0;
}
Value n3_31305 = ({ const Value t61922[] = {z_31299}; call(G.rowOf2_3203, undefined, t61922, uint32_t(1)); }); Value sd_31306 = get(w_31302, NM(106), SITE(38187)); Value x_31307 = add(X_31298, Value((less(side7_31301, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_31303, TX(42))) {
return (less(z_31299, Value(260.0), 0) ? 0.0 : ({ Value t61930 = ({ const Value t61923[] = {Value((num(add(({ Value t61926 = ({ const Value t61924[] = {sd_31306, add(Value(1700.0), n3_31305), Value((num(x_31307) / (num(z_31299) * 0.34)))}; call(G.noise_225, undefined, t61924, uint32_t(3)); }); add(t61926, Value((0.5 * num(({ const Value t61925[] = {sd_31306, add(Value(1705.0), n3_31305), Value((num(x_31307) / (num(z_31299) * 0.1)))}; call(G.noise_225, undefined, t61925, uint32_t(3)); }))))); }), p_31304)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t61923, uint32_t(3)); }); (num(t61930) * num(({ const Value t61927[] = {Value((num(h4_31300) - num(({ const Value t61928 = w_31302; ({ const Value t61929[] = {X_31298}; invoke(t61928, NM(40), SITE(38188), t61929, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_223, undefined, t61927, uint32_t(3)); }))); }));
}
double g_31308 = ({ double t61933 = (num(({ const Value t61931[] = {sd_31306, add(Value(3580.0), n3_31305), Value((num(x_31307) / 90.0))}; call(G.noise_225, undefined, t61931, uint32_t(3)); })) * 0.7); (t61933 + (num(({ const Value t61932[] = {sd_31306, add(Value(3581.0), n3_31305), Value((num(x_31307) / 26.0))}; call(G.noise_225, undefined, t61932, uint32_t(3)); })) * 0.3)); });
return ({ double t61940 = ({ Value t61938 = ({ const Value t61934[] = {Value(((num(h4_31300) - num(({ const Value t61935 = w_31302; ({ const Value t61936[] = {X_31298}; invoke(t61935, NM(40), SITE(38189), t61936, uint32_t(1)); }); }))) + (7.0 * g_31308))), Value(3.5), Value(9.0)}; call(G.ease_223, undefined, t61934, uint32_t(3)); }); (num(t61938) * num(({ const Value t61937[] = {add(p_31304, Value((g_31308 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_223, undefined, t61937, uint32_t(3)); }))); }); (t61940 * num(({ const Value t61939[] = {z_31299, Value(88.0), Value(130.0)}; call(G.ease_223, undefined, t61939, uint32_t(3)); }))); });
}
// function 101961
Value w3738(const Call& c) { Globals& G = *now_; (void)c;     Value q2_31931 = c[0]; 
return ({ const Value t63271[] = {q2_31931}; call(G.niche_298, undefined, t63271, uint32_t(1)); });
}
// arm3 102494
Value f3808(double s2_32512, double ex_32513, double ey_32514, double hx8_32515, double hy2_32516, double sh3_32481, Value sleeve2_32485, Value worn4_32476, Value top2_32468, Value skin3_32465, Value hand7_32486, double lean5_32483, double hip_32480, Value L3_32473, double n3_32452) { Globals& G = *now_; 
(void)f3804(listed({listed({Value(((s2_32512 * 0.19) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 - 0.05))}), listed({Value(ex_32513), Value(ey_32514)})}), 0.1, sleeve2_32485, L3_32473);
(void)({ Value t63730 = listed({listed({Value(ex_32513), Value(ey_32514)}), listed({Value(hx8_32515), Value(hy2_32516)})}); f3804(t63730, 0.085, ((((equal(worn4_32476, TX(2394)) || equal(worn4_32476, TX(2395))) || equal(worn4_32476, TX(2392))) || (((less(f3803(6.0, n3_32452), Value(0.5), 3) && !truthy(element(G.LONG4_3299, worn4_32476))) && !equal(worn4_32476, TX(2388))) && !equal(worn4_32476, TX(2384)))) ? top2_32468 : skin3_32465), L3_32473); });
(void)f3805(hx8_32515, hy2_32516, 0.055, 0.055, skin3_32465, L3_32473);
(void)({ const Value t63731 = hand7_32486; ({ const Value t63732[] = {listed({Value(hx8_32515), Value(hy2_32516)})}; invoke(t63731, NM(2), SITE(39106), t63732, uint32_t(1)); }); });
return undefined;
}
// skin2 104676
Value f3823(Value site_32647, Value a2_32648, Value b_32649, Value finish2_32650) { Globals& G = *now_; if (missing(finish2_32650)) finish2_32650 = Value((-999.0)); 
Value out10_32651 = Value(array()); const Value t63937 = listOf(G.EDGE2_3327); Value L3_32652 = element(t63937, 0.0); Value R3_32653 = element(t63937, 1.0); Value q2_32654 = get(site_32647, NM(483), SITE(39227));
if (((equal(q2_32654, TX(32)) || equal(q2_32654, TX(2406))) || equal(q2_32654, TX(2407)))) {
{
double d_32676 = (equal(q2_32654, TX(2407)) ? 10.0 : 5.0);
(void)f3825(d_32676, 0.0, Value(function(w3829, "", 3, {q2_32654, L3_32652, R3_32653, out10_32651, Value(d_32676)}, 2)), a2_32648, b_32649);
(void)f3828(Value((-1.85)), MISSING, MISSING, out10_32651, a2_32648, b_32649);
}
}
if ((equal(q2_32654, TX(39)) || equal(q2_32654, TX(2408)))) {
{
(void)f3825(9.0, 1.0, Value(function(w3830, "", 3, {q2_32654, L3_32652, out10_32651}, 2)), a2_32648, b_32649);
if (equal(q2_32654, TX(39))) {
(void)f3825(17.0, 2.0, Value(function(w3831, "", 3, {out10_32651, L3_32652, R3_32653}, 2)), a2_32648, b_32649);
} else {
(void)f3825(46.0, 3.0, Value(function(w3832, "", 3, {out10_32651}, 2)), a2_32648, b_32649);
}
}
}
if (equal(q2_32654, TX(458))) {
{
Value lime_32701 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_32702 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f3825(58.0, 8.0, Value(function(w3840, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
(void)f3825(8.0, 9.0, Value(function(w3841, "", 3, {L3_32652, out10_32651}, 2)), a2_32648, b_32649);
(void)f3825(6.0, 10.0, Value(function(w3843, "", 3, {L3_32652, out10_32651}, 2)), a2_32648, b_32649);

for (Walk t63938(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t63938.next();) { const Value t63939 = listOf(t63938.now()); Value X_32771 = element(t63939, 0.0); Value l_32772 = element(t63939, 1.0); Value o_32773 = element(t63939, 2.0); Value w_32774 = element(t63939, 3.0);
if ((({ Value t63940 = add(X_32771, l_32772); less(t63940, Value((num(a2_32648) - 8.0)), 1); }) && less(X_32771, add(b_32649, Value(1.0)), 0))) {
(void)f3844(X_32771, l_32772, o_32773, w_32774, out10_32651);
}
}
(void)f3825(17.0, 11.0, Value(function(w3845, "", 3, {L3_32652, out10_32651}, 2)), a2_32648, b_32649);
if (truthy(({ const Value t63941 = get(site_32647, NM(1702), SITE(39228)); !t63941.none() ? t63941 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_32648) - 1.0)) && less(Value(131.0), b_32649, 0))) {
{
(void)({ const Value t63942 = out10_32651; ({ const Value t63943[] = {made(SHAPE(580), {listed({listed({Value(128.6), L3_32652}), listed({Value(134.0), L3_32652}), listed({Value(134.6), R3_32653}), listed({Value(129.2), R3_32653})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t63942, NM(2), SITE(39229), t63943, uint32_t(1)); }); });
(void)({ const Value t63944 = out10_32651; ({ const Value t63945[] = {made(SHAPE(580), {listed({listed({Value(130.0), L3_32652}), listed({Value(132.4), L3_32652}), listed({Value(132.8), R3_32653}), listed({Value(130.5), R3_32653})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t63944, NM(2), SITE(39230), t63945, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_32648) - 1.0)) && less(Value(66.0), b_32649, 0))) {
{
double k_32785 = 0.07; Value c2_32786 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t63946(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_32785), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_32785), Value(k_32785), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_32785), Value(0.004), Value(0.74)})})); t63946.next();) { const Value t63947 = listOf(t63946.now()); Value x02_32787 = element(t63947, 0.0); Value x12_32788 = element(t63947, 1.0); Value y02_32789 = element(t63947, 2.0); Value y12_32790 = element(t63947, 3.0); Value g_32791 = element(t63947, 4.0);
(void)({ Value t63949 = listed({listed({x02_32787, L3_32652}), listed({x12_32788, L3_32652}), listed({x12_32788, R3_32653}), listed({x02_32787, R3_32653})}); Value t63950 = ({ const Value t63948[] = {c2_32786, g_32791}; call(G.dim6_3304, undefined, t63948, uint32_t(2)); }); f3834(t63949, t63950, 6.0, listed({y02_32789, y12_32790, y12_32790, y02_32789}), out10_32651); });
}
{ double i_32792 = 0.0;
for (; (i_32792 < 8.0); (i_32792 = (i_32792 + 1.0))) {
if (!(i_32792 == 3.0)) {
{
Value o_32793 = ({ Value t63954 = ({ Value t63952 = add(L3_32652, Value(0.5)); add(t63952, Value((i_32792 * 1.24))); }); add(t63954, Value((0.1 * num(({ const Value t63953[] = {Value(i_32792), Value(651.0)}; call(G.hash_224, undefined, t63953, uint32_t(2)); }))))); }); double w_32794 = (0.4 + (0.16 * num(({ const Value t63955[] = {Value(i_32792), Value(652.0)}; call(G.hash_224, undefined, t63955, uint32_t(2)); }))));
(void)({ Value t63957 = listed({listed({Value(65.45), o_32793}), listed({Value(65.75), add(o_32793, Value(0.05))}), listed({Value(65.75), add(o_32793, Value(w_32794))}), listed({Value(65.45), Value((num(add(o_32793, Value(w_32794))) - 0.06))})}); Value t63958 = ({ const Value t63956[] = {lime_32701, Value(0.8)}; call(G.dim6_3304, undefined, t63956, uint32_t(2)); }); f3834(t63957, t63958, 7.0, listed({Value(0.02), Value((k_32785 + 0.006)), Value((k_32785 + 0.006)), Value(0.02)}), out10_32651); });
(void)({ Value t63960 = listed({listed({Value(65.75), add(o_32793, Value(0.05))}), listed({Value(66.2), add(o_32793, Value(0.1))}), listed({Value(66.2), add(add(o_32793, Value(w_32794)), Value(0.04))}), listed({Value(65.75), add(o_32793, Value(w_32794))})}); Value t63961 = ({ const Value t63959[] = {lime_32701, Value(0.76)}; call(G.dim6_3304, undefined, t63959, uint32_t(2)); }); f3834(t63960, t63961, 7.0, listed({Value((k_32785 + 0.006)), Value((k_32785 + 0.006)), Value((k_32785 + 0.006)), Value((k_32785 + 0.006))}), out10_32651); });
}
}
} }
}
}
}
}
(void)f3825(1.6, 12.0, Value(function(w3846, "", 3, {L3_32652, R3_32653, EARTH2_32702, out10_32651}, 2)), a2_32648, b_32649);
(void)f3825(12.0, 13.0, Value(function(w3848, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
if (less(a2_32648, Value(24.0), 0)) {
{
for (Walk t63962(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t63962.next();) { const Value t63963 = listOf(t63962.now()); Value o_32819 = element(t63963, 0.0); Value x_32820 = element(t63963, 1.0); Value l_32821 = element(t63963, 2.0); Value v_32822 = element(t63963, 3.0);
if ((less(x_32820, a2_32648, 3) && less(x_32820, b_32649, 0))) {
(void)({ const Value t63964 = out10_32651; ({ const Value t63965[] = {made(SHAPE(581), {listed({listed({x_32820, o_32819}), listed({add(x_32820, Value((num(l_32821) * 0.5))), add(o_32819, Value(0.05))}), listed({add(x_32820, l_32821), ({ Value t63966 = add(o_32819, Value(0.02)); add(t63966, Value((0.12 * (num(v_32822) - 0.5)))); })})}), Value(0.19), listed({v_32822, v_32822, v_32822}), Value(2.0)})}; invoke(t63964, NM(2), SITE(39231), t63965, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_32648, Value(1.0), 0) && less(b_32649, Value((-1.0)), 1))) {
{ double i_32823 = 0.0;
for (; (i_32823 < 8.0); (i_32823 = (i_32823 + 1.0))) {
{
Value o0_32824 = ({ Value t63968 = add(L3_32652, Value(0.5)); add(t63968, Value((i_32823 * 1.2))); }); double w_32826 = (0.1 + (0.05 * num(({ const Value t63969[] = {Value(i_32823), Value(659.0)}; call(G.hash_224, undefined, t63969, uint32_t(2)); }))));
(void)({ Value t63971 = listed({listed({Value((f3849(i_32823) - w_32826)), o0_32824}), listed({Value((f3849(i_32823) + w_32826)), o0_32824}), listed({Value((f3849((i_32823 + 1.0)) + w_32826)), add(o0_32824, Value(1.16))}), listed({Value((f3849((i_32823 + 1.0)) - w_32826)), add(o0_32824, Value(1.16))})}); f3834(t63971, ({ const Value t63970[] = {lime_32701, Value((truthy(double(i32(i_32823) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim6_3304, undefined, t63970, uint32_t(2)); }), 7.0, undefined, out10_32651); });
if ((i_32823 < 5.0)) {
(void)({ Value t63973 = listed({listed({Value((f3849(i_32823) - 0.62)), add(o0_32824, Value(0.1))}), listed({Value((f3849(i_32823) - 0.52)), add(o0_32824, Value(0.1))}), listed({Value((f3849((i_32823 + 1.0)) - 0.5)), add(o0_32824, Value(1.2))}), listed({Value((f3849((i_32823 + 1.0)) - 0.6)), add(o0_32824, Value(1.2))})}); f3834(t63973, ({ const Value t63972[] = {lime_32701, Value(0.8)}; call(G.dim6_3304, undefined, t63972, uint32_t(2)); }), 7.0, undefined, out10_32651); });
}
}
} }
}
{

(void)f3825(1.5, 14.0, Value(function(w3852, "", 3, {lime_32701, out10_32651}, 2)), a2_32648, b_32649);
if ((less(Value(86.0), a2_32648, 3) && less(Value(86.0), b_32649, 0))) {
for (Walk t63974(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t63974.next();) { const Value t63975 = listOf(t63974.now()); Value x_32837 = element(t63975, 0.0); Value o_32838 = element(t63975, 1.0); Value r_32839 = element(t63975, 2.0);
(void)f3834(listed({listed({Value((num(x_32837) - num(r_32839))), Value((num(o_32838) - (num(r_32839) * 0.5)))}), listed({add(x_32837, Value((num(r_32839) * 0.4))), Value((num(o_32838) - num(r_32839)))}), listed({add(x_32837, r_32839), add(o_32838, Value((num(r_32839) * 0.6)))}), listed({Value((num(x_32837) - (num(r_32839) * 0.5))), add(o_32838, r_32839)})}), lime_32701, 7.0, undefined, out10_32651);
}
}
}
if ((less(finish2_32650, a2_32648, 3) && less(finish2_32650, b_32649, 0))) {
{
{ Box* i_32840 = box(Value(0.0));
for (bool t63976 = false;; t63976 = true) { if (t63976) { i_32840 = box(i_32840->v); (i_32840->v = Value((num(i_32840->v) + 1.0)));
 } if (!less(i_32840->v, Value(11.0), 0)) break;
for (Walk t63977(listed({Value(0.0), Value(1.0)})); t63977.next();) { Value j_32841 = t63977.now();
if (truthy(double(i32(num(add(i_32840->v, j_32841))) & i32(1.0)))) {
{
double w_32842 = (((num(R3_32653) - num(L3_32652)) - 0.8) / 11.0); Value o_32843 = ({ Value t63978 = add(L3_32652, Value(0.4)); add(t63978, Value((num(i_32840->v) * w_32842))); }); Value g_32844 = Value(function(w3854, "g", 0, {Value(reinterpret_cast<uint64_t>(i_32840), 0), j_32841}, 2)); Value x_32845 = add(finish2_32650, Value((num(j_32841) * 0.74)));
(void)({ Value t63992 = listed({listed({add(x_32845, ({ const Value t63979[] = {Value(0.0)}; call(g_32844, undefined, t63979, uint32_t(1)); })), add(o_32843, ({ const Value t63980[] = {Value(1.0)}; call(g_32844, undefined, t63980, uint32_t(1)); }))}), listed({({ Value t63982 = add(x_32845, Value(0.72)); add(t63982, ({ const Value t63981[] = {Value(2.0)}; call(g_32844, undefined, t63981, uint32_t(1)); })); }), add(o_32843, ({ const Value t63983[] = {Value(3.0)}; call(g_32844, undefined, t63983, uint32_t(1)); }))}), listed({({ Value t63985 = add(x_32845, Value(0.74)); add(t63985, ({ const Value t63984[] = {Value(4.0)}; call(g_32844, undefined, t63984, uint32_t(1)); })); }), ({ Value t63987 = add(o_32843, Value(w_32842)); add(t63987, ({ const Value t63986[] = {Value(5.0)}; call(g_32844, undefined, t63986, uint32_t(1)); })); })}), listed({add(x_32845, ({ const Value t63988[] = {Value(6.0)}; call(g_32844, undefined, t63988, uint32_t(1)); })), ({ Value t63990 = add(o_32843, Value(w_32842)); add(t63990, ({ const Value t63989[] = {Value(7.0)}; call(g_32844, undefined, t63989, uint32_t(1)); })); })})}); f3834(t63992, ({ const Value t63991[] = {lime_32701, Value((truthy(double(i32(num(i_32840->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim6_3304, undefined, t63991, uint32_t(2)); }), 7.0, undefined, out10_32651); });
}
}
}
} }
}
}
(void)({ const Value t63993 = out10_32651; ({ const Value t63994[] = {Value(function(w3855, "", 2, {}, 2))}; invoke(t63993, NM(67), SITE(39232), t63994, uint32_t(1)); }); });
}
}
if (equal(q2_32654, TX(2409))) {
{
(void)f3825(8.0, 11.0, Value(function(w3856, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
(void)f3828(Value((-1.85)), 0.78, 0.03, out10_32651, a2_32648, b_32649);
for (Walk t63995(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t63995.next();) { Value o_32857 = t63995.now();
(void)f3828(o_32857, 0.93, 0.34, out10_32651, a2_32648, b_32649);
}
(void)f3825(11.0, 12.0, Value(function(w3857, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
(void)f3825(24.0, 13.0, Value(function(w3858, "", 2, {out10_32651}, 2)), a2_32648, b_32649);
if (((48.0 >= (num(a2_32648) - 1.0)) && less(Value(48.0), b_32649, 0))) {
{
(void)({ const Value t63996 = out10_32651; ({ const Value t63997[] = {made(SHAPE(582), {listed({listed({Value(47.84), L3_32652}), listed({Value(48.16), L3_32652}), listed({Value(48.16), R3_32653}), listed({Value(47.84), R3_32653})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t63996, NM(2), SITE(39233), t63997, uint32_t(1)); }); });
(void)f3827(Value(48.0), 0.4, 0.05, out10_32651, L3_32652, R3_32653);
{ double i_32875 = 0.0;
for (; (i_32875 < 17.0); (i_32875 = (i_32875 + 1.0))) {
for (Walk t63999(listed({Value(47.88), Value(48.07)})); t63999.next();) { Value x_32876 = t63999.now();
(void)({ const Value t64000 = out10_32651; ({ const Value t64001[] = {made(SHAPE(582), {listed({listed({x_32876, ({ Value t64002 = add(L3_32652, Value(0.3)); add(t64002, Value((i_32875 * 0.6))); })}), listed({add(x_32876, Value(0.06)), ({ Value t64003 = add(L3_32652, Value(0.3)); add(t64003, Value((i_32875 * 0.6))); })}), listed({add(x_32876, Value(0.06)), ({ Value t64004 = add(L3_32652, Value(0.42)); add(t64004, Value((i_32875 * 0.6))); })}), listed({x_32876, ({ Value t64005 = add(L3_32652, Value(0.42)); add(t64005, Value((i_32875 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t64000, NM(2), SITE(39234), t64001, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_32648, Value(1.0), 0) && less(b_32649, Value((-1.0)), 1))) {
(void)f3859((-0.09), 0.18, 1.0, L3_32652, R3_32653, out10_32651);
}
if ((((100.584 >= (num(a2_32648) - 1.0)) && less(Value(100.584), b_32649, 0)) && equal(get(site_32647, NM(1337), SITE(39235)), Value(5.0)))) {
(void)f3859(100.584, 0.26, 2.0, L3_32652, R3_32653, out10_32651);
}
if (((30.0 >= (num(a2_32648) - 6.0)) && less(Value(30.0), b_32649, 0))) {
{
(void)f3824(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_32651);
(void)f3824(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_32651);
}
}
}
}
if (equal(q2_32654, TX(1746))) {
{
(void)f3825(13.0, 4.0, Value(function(w3860, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
(void)f3825(31.0, 5.0, Value(function(w3861, "", 3, {out10_32651, L3_32652, R3_32653}, 2)), a2_32648, b_32649);
}
}
if (equal(q2_32654, TX(2410))) {
{
for (Walk t64006(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64006.next();) { Value o_32897 = t64006.now();
(void)f3828(o_32897, 0.93, 0.5, out10_32651, a2_32648, b_32649);
}
(void)f3825(4.0, 6.0, Value(function(w3862, "", 3, {L3_32652, R3_32653, out10_32651}, 2)), a2_32648, b_32649);
}
}
if (equal(q2_32654, TX(1747))) {
{
for (Walk t64007(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64007.next();) { Value o_32905 = t64007.now();
(void)f3828(o_32905, 1.1, 0.45, out10_32651, a2_32648, b_32649);
}
(void)f3825(6.0, 7.0, Value(function(w3863, "", 3, {L3_32652, out10_32651}, 2)), a2_32648, b_32649);
}
}
if ((equal(get(site_32647, NM(66), SITE(39236)), Value(1.0)) && less(a2_32648, Value(30.0), 0))) {
for (Walk t64008(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t64008.next();) { Value o_32910 = t64008.now();
{ double i_32911 = 0.0;
for (; (i_32911 < 5.0); (i_32911 = (i_32911 + 1.0))) {
{
Value X_32912 = ({ double t64011 = ((-3.0) + (i_32911 * 4.2)); add(Value(t64011), ({ const Value t64010[] = {Value(i_32911), Value(660.0), Value((num(o_32910) * 10.0))}; call(G.hash_224, undefined, t64010, uint32_t(3)); })); }); double v_32913 = (equal(q2_32654, TX(2410)) ? 0.8 : 0.78);
if ((less(add(X_32912, Value(5.0)), a2_32648, 1) && less(X_32912, b_32649, 0))) {
(void)({ const Value t64012 = out10_32651; ({ const Value t64013[] = {made(SHAPE(583), {listed({listed({X_32912, Value((num(o_32910) - 0.16))}), listed({add(X_32912, Value(4.5)), Value((num(o_32910) - 0.12))}), listed({add(X_32912, Value(4.5)), add(o_32910, Value(0.12))}), listed({X_32912, add(o_32910, Value(0.16))})}), listed({Value((v_32913 + (i_32911 * 0.04))), Value((v_32913 + (i_32911 * 0.04))), Value((v_32913 + (i_32911 * 0.035)))})})}; invoke(t64012, NM(2), SITE(39237), t64013, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32651;
}
// marks 104966
Value w3868(const Call& c) { (void)c;      
return Value(array());
}
// lines4 104972
Value f3874(double s2_32958, Value w_32926) { 
Value q2_32959 = ({ const Value t64392 = w_32926; ({ const Value t64393[] = {Value(s2_32958)}; invoke(t64392, NM(116), SITE(39357), t64393, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t64396 = (3.7 * (num(({ Value t64394 = get(q2_32959, NM(115), SITE(39358)); add(t64394, get(q2_32959, NM(235), SITE(39359))); })) - 1.0)); add(Value(t64396), ({ const Value t64395 = get(q2_32959, NM(1308), SITE(39360)); truthy(t64395) ? t64395 : Value(0.0); })); }), Value(1.78))});
}
// function 104985
Value w3880(const Call& c) { (void)c;   const Value r_32980 = c.fn->held_()[0]; const Value q2_32979 = c.fn->held_()[1];  Value x_32984 = c[0]; Value y_32985 = c[1]; 
return Value(({ double t64438 = (num(x_32984) - num(y_32985)); (t64438 * Jsign(({ Value t64437 = element(r_32980, 1.0); (num(t64437) - num(element(q2_32979, 1.0))); }))); }));
}
// back5 107732
Value f4019(Value x_33891, Value sx_33892, Value n3_33893, Value col2_33894, Value s2_33579, Box* B12_33591, Box* D9_33592, Value tone3_33560, Value V3_33561, Box* at14_33585) { Globals& G = *now_; 
Value o_33895 = add(x_33891, Value((num(sx_33892) * 0.03))); Value d_33898 = add(B12_33591->v, Value((num(D9_33592->v) * (0.5 + (0.25 * num(f4020(1.0, s2_33579, sx_33892))))))); Value y_33899 = get(s2_33579, NM(224), SITE(40796)); double top2_33900 = ({ Value t66160 = get(s2_33579, NM(225), SITE(40797)); Jmin(num(t66160), num(add(y_33899, get(s2_33579, NM(182), SITE(40798))))); });
(void)({ Value t66162 = add(B12_33591->v, D9_33592->v); Value t66163 = add(y_33899, Value(0.45)); f4021(B12_33591->v, t66162, y_33899, t66163, ({ const Value t66161[] = {col2_33894, Value(0.7)}; call(G.dark3_3431, undefined, t66161, uint32_t(2)); }), o_33895, n3_33893, V3_33561, at14_33585); });
(void)({ Value t66165 = add(B12_33591->v, D9_33592->v); f4021(B12_33591->v, t66165, Value((top2_33900 - 0.28)), Value(top2_33900), ({ const Value t66164[] = {col2_33894, Value(0.82)}; call(G.dark3_3431, undefined, t66164, uint32_t(2)); }), o_33895, n3_33893, V3_33561, at14_33585); });
(void)({ double t66167 = (num(d_33898) - 0.62); Value t66168 = add(d_33898, Value(0.62)); Value t66169 = add(y_33899, Value(2.2)); f4021(Value(t66167), t66168, y_33899, t66169, ({ const Value t66166[] = {col2_33894, Value(0.55)}; call(G.dark3_3431, undefined, t66166, uint32_t(2)); }), o_33895, n3_33893, V3_33561, at14_33585); });
(void)({ double t66175 = (num(d_33898) - 0.5); Value t66176 = add(d_33898, Value(0.5)); Value t66177 = add(y_33899, Value(2.1)); f4021(Value(t66175), t66176, y_33899, t66177, ({ const Value t66174 = ({ Value t66171; t66171 = ({ const Value t66172 = get(tone3_33560, NM(861), SITE(40799)); if (t66172.none()) goto L66170; element(t66172, (less(f4020(2.0, s2_33579, sx_33892), Value(0.5), 0) ? 0.0 : 1.0)); }); L66170: t66171; }); truthy(t66174) ? t66174 : ({ const Value t66173[] = {col2_33894, Value(0.7)}; call(G.dark3_3431, undefined, t66173, uint32_t(2)); }); }), o_33895, n3_33893, V3_33561, at14_33585); });
Value e2_33901 = add(B12_33591->v, Value((num(D9_33592->v) * (0.16 + (0.14 * num(f4020(3.0, s2_33579, sx_33892)))))));
(void)({ Value t66180 = add(e2_33901, Value(1.2)); Value t66181 = add(y_33899, Value(1.75)); Value t66182 = add(y_33899, Value(2.35)); f4021(e2_33901, t66180, t66181, t66182, ({ const Value t66178[] = {({ const Value t66179 = get(tone3_33560, NM(891), SITE(40800)); truthy(t66179) ? t66179 : col2_33894; }), Value(0.38)}; call(G.dark3_3431, undefined, t66178, uint32_t(2)); }), o_33895, n3_33893, V3_33561, at14_33585); });
return undefined;
}
// function 108005
Value w4062(const Call& c) { (void)c;   Box* b_34095 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_34096 = num(c.fn->held_()[1]); const double low9_34092 = num(c.fn->held_()[2]);  Value s2_34147 = c[0]; 
return Value(((((({ Value t66544 = get(s2_34147, NM(96), SITE(41093)); less(t66544, add(b_34095->v, Value(1.0)), 0); }) && (mid5_34096 > (num(get(s2_34147, NM(222), SITE(41094))) - 0.9))) && less(Value(mid5_34096), add(get(s2_34147, NM(223), SITE(41095)), Value(0.9)), 0)) && less(get(s2_34147, NM(224), SITE(41096)), Value((low9_34092 + 2.0)), 0)) && !equal(get(s2_34147, NM(1713), SITE(41097)), TX(2414))));
}
// ring6 108273
Value f4103(double more7_34397, double y_34398, double n3_34385, double cx_34386, Value at14_34382, Value f3_34381, double cb_34387) { 
return ({ const Value t66847 = global(NM(154), SITE(41382)); ({ const Value t66848[] = {made(SHAPE(11), {Value(n3_34385)}), Value(function(w4104, "", 2, {Value(n3_34385), Value(more7_34397), Value(cx_34386), at14_34382, f3_34381, Value(y_34398), Value(cb_34387)}, 2))}; invoke(t66847, NM(100), SITE(41383), t66848, uint32_t(2)); }); });
}
// people6 108922
Value f4128(Value w_34579, Value week2_34580) { Globals& G = *now_; 
Value has9_34581 = ({ const Value t67241[] = {({ const Value t67243 = ({ const Value t67242 = week2_34580; truthy(t67242) ? t67242 : TX(2); }); ({ const Value t67244[] = {TX(197)}; invoke(t67243, NM(20), SITE(41654), t67244, uint32_t(1)); }); })}; construct(global(NM(454), SITE(41655)), t67241, uint32_t(1)); }); Value F6_34582 = get(w_34579, NM(1703), SITE(41656)); Value l_34583 = Value(array());
if (truthy(({ const Value t67245 = has9_34581; ({ const Value t67246[] = {TX(2451)}; invoke(t67245, NM(57), SITE(41657), t67246, uint32_t(1)); }); }))) {
(void)({ const Value t67247 = l_34583; ({ const Value t67248[] = {made(SHAPE(609), {Value((-4.5)), Value(2.3), G.kiosk_6629})}; invoke(t67247, NM(2), SITE(41658), t67248, uint32_t(1)); }); });
}
if (truthy(({ const Value t67249 = has9_34581; ({ const Value t67250[] = {TX(2452)}; invoke(t67249, NM(57), SITE(41659), t67250, uint32_t(1)); }); }))) {
(void)({ const Value t67251 = l_34583; ({ const Value t67252[] = {made(SHAPE(609), {Value((-0.4)), Value(11.2), G.small9_6630})}; invoke(t67251, NM(2), SITE(41660), t67252, uint32_t(1)); }); });
}
if (truthy(({ const Value t67253 = has9_34581; ({ const Value t67254[] = {TX(2453)}; invoke(t67253, NM(57), SITE(41661), t67254, uint32_t(1)); }); }))) {
{
double n3_34584 = std::ceil(({ double t67255 = ((num(F6_34582) - 1.5) - 1.0); (t67255 / G.G10_3303); }));
(void)({ const Value t67256 = l_34583; ({ const Value t67257[] = {made(SHAPE(610), {Value(({ double t67258 = (((n3_34584 * G.G10_3303) + 1.5) - 1.4); Jmin(t67258, num(add(F6_34582, Value(6.0)))); })), Value(0.75), G.carla_6628, Value(1.0)})}; invoke(t67256, NM(2), SITE(41662), t67257, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t67259 = has9_34581; ({ const Value t67260[] = {TX(2454)}; invoke(t67259, NM(57), SITE(41663), t67260, uint32_t(1)); }); }))) {
(void)({ const Value t67261 = l_34583; ({ const Value t67262[] = {made(SHAPE(610), {Value(3.1), Value(0.75), G.carla_6628, Value(1.0)})}; invoke(t67261, NM(2), SITE(41664), t67262, uint32_t(1)); }); });
}
return l_34583;
}
// carla 108952
Value w4132(const Call& c) { Globals& G = *now_; (void)c;     Value K_34601 = c[0]; const Value t67285 = c[1]; needObject(t67285); Value X_34602 = get(t67285, NM(83), SITE(41690)); Value d_34603 = get(t67285, NM(217), SITE(41691)); 
(void)({ const Value t67286 = K_34601; ({ const Value t67287[] = {X_34602, d_34603}; invoke(t67286, NM(53), SITE(41692), t67287, uint32_t(2)); }); });

(void)({ Value t67288 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4133(t67288, get(G.C3_3485, NM(131), SITE(41693)), MISSING, K_34601, X_34602, d_34603); });
(void)({ Value t67290 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4133(t67290, ({ const Value t67289[] = {get(G.C3_3485, NM(131), SITE(41694)), Value(0.9)}; call(G.dim8_3484, undefined, t67289, uint32_t(2)); }), MISSING, K_34601, X_34602, d_34603); });
(void)({ Value t67292 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4133(t67292, ({ const Value t67291[] = {get(G.C3_3485, NM(131), SITE(41695)), Value(0.9)}; call(G.dim8_3484, undefined, t67291, uint32_t(2)); }), MISSING, K_34601, X_34602, d_34603); });
(void)({ Value t67293 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4133(t67293, get(G.C3_3485, NM(1740), SITE(41696)), MISSING, K_34601, X_34602, d_34603); });
(void)({ Value t67294 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4133(t67294, get(G.C3_3485, NM(1740), SITE(41697)), MISSING, K_34601, X_34602, d_34603); });
(void)({ Value t67295 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4133(t67295, get(G.C3_3485, NM(1021), SITE(41698)), 0.01, K_34601, X_34602, d_34603); });
(void)({ Value t67296 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4133(t67296, get(G.C3_3485, NM(130), SITE(41699)), 0.015, K_34601, X_34602, d_34603); });
(void)({ Value t67298 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4133(t67298, ({ const Value t67297[] = {get(G.C3_3485, NM(1021), SITE(41700)), Value(0.84)}; call(G.dim8_3484, undefined, t67297, uint32_t(2)); }), 0.02, K_34601, X_34602, d_34603); });
(void)({ Value t67300 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4133(t67300, ({ const Value t67299[] = {get(G.C3_3485, NM(1021), SITE(41701)), Value(0.9)}; call(G.dim8_3484, undefined, t67299, uint32_t(2)); }), 0.025, K_34601, X_34602, d_34603); });
(void)({ const Value t67301 = K_34601; ({ const Value t67302[] = {add(X_34602, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_34603) - 0.035)), get(G.C3_3485, NM(657), SITE(41702))}; invoke(t67301, NM(231), SITE(41703), t67302, uint32_t(5)); }); });
(void)({ Value t67304 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4133(t67304, ({ const Value t67303[] = {get(G.C3_3485, NM(133), SITE(41704)), Value(0.85)}; call(G.dim8_3484, undefined, t67303, uint32_t(2)); }), 0.01, K_34601, X_34602, d_34603); });
(void)({ const Value t67305 = K_34601; ({ const Value t67306[] = {add(X_34602, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_34603) - 0.012)), get(G.C3_3485, NM(132), SITE(41705))}; invoke(t67305, NM(231), SITE(41706), t67306, uint32_t(5)); }); });
(void)({ const Value t67307 = K_34601; ({ const Value t67308[] = {Value((num(X_34602) - 0.01)), Value(1.63), Value(0.105), Value((num(d_34603) - 0.02)), get(G.C3_3485, NM(133), SITE(41707))}; invoke(t67307, NM(231), SITE(41708), t67308, uint32_t(5)); }); });
(void)({ Value t67309 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4133(t67309, get(G.C3_3485, NM(132), SITE(41709)), 0.03, K_34601, X_34602, d_34603); });
(void)({ Value t67311 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4133(t67311, ({ const Value t67310[] = {get(G.C3_3485, NM(132), SITE(41710)), Value(0.9)}; call(G.dim8_3484, undefined, t67310, uint32_t(2)); }), 0.008, K_34601, X_34602, d_34603); });
return undefined;
}
// function 109789
Value w4217(const Call& c) { Globals& G = *now_; (void)c;   const Value i_35139 = c.fn->held_()[0]; const double o0_35132 = num(c.fn->held_()[1]); const Value A3_35126 = c.fn->held_()[2]; const Value m3_35128 = c.fn->held_()[3]; const Value e_35131 = c.fn->held_()[4];  const Value t68392 = listOf(c[0]); Value u_35140 = element(t68392, 0.0); Value v_35141 = element(t68392, 1.0); 
return ({ double t68396 = ({ double t68393 = (num(get(G.TOWER3_3324, NM(83), SITE(42341))) - 0.09); (t68393 - (0.02 * num(i_35139))); }); double t68397 = ({ double t68394 = (o0_35132 - num(get(G.TOWER3_3324, NM(431), SITE(42342)))); (t68394 + (num(u_35140) * num(get(G.TOWER3_3324, NM(126), SITE(42343))))); }); f4215(Value(t68396), t68397, ({ Value t68395 = get(G.TOWER3_3324, NM(8), SITE(42344)); add(t68395, Value((num(v_35141) * num(get(G.TOWER3_3324, NM(126), SITE(42345)))))); }), A3_35126, m3_35128, e_35131); });
}
// line8 109928
Value w4236(const Call& c) { (void)c;   const Value g_35229 = c.fn->held_()[0]; const double x02_35225 = num(c.fn->held_()[1]); const double u_35226 = num(c.fn->held_()[2]);  Value l_35239 = restArgs(c, 0); 
return ({ const Value t68613 = l_35239; ({ const Value t68614[] = {Value(function(w4237, "", 2, {g_35229, Value(x02_35225), Value(u_35226)}, 2))}; invoke(t68613, NM(21), SITE(42510), t68614, uint32_t(1)); }); });
}
// lines 109965
Value f4243(Value sc_35264, Value L3_35265, Value at14_35266, Value out10_35267) { Globals& G = *now_; 
Value w_35268 = get(sc_35264, NM(4), SITE(42519)); Value land_35269 = get(sc_35264, NM(78), SITE(42520)); Value V3_35270 = Value(array()); Value S03_35271 = get(out10_35267, NM(77), SITE(42521)); Value S110_35272 = add(S03_35271, get(out10_35267, NM(58), SITE(42522)));
if (truthy(({ const Value t68632 = get(land_35269, NM(848), SITE(42523)); truthy(t68632) ? t68632 : get(get(w_35268, NM(78), SITE(42524)), NM(848), SITE(42525)); }))) {
return undefined;
}
for (Walk t68633(listed({Value(true), Value(false)})); t68633.next();) { Value pole2_35273 = t68633.now();
{
double gap3_35274 = (truthy(pole2_35273) ? 46.0 : 300.0); double z_35275 = (truthy(pole2_35273) ? 59.0 : 150.0);
{ double i_35284 = (std::floor((num(S03_35271) / gap3_35274)) - 1.0);
for (; less(Value((i_35284 * gap3_35274)), S110_35272, 0); (i_35284 = (i_35284 + 1.0))) {
{
Value a2_35285 = f4244(i_35284, w_35268, gap3_35274, pole2_35273, sc_35264, land_35269, z_35275, out10_35267);
if (((!truthy(a2_35285) || less(get(a2_35285, NM(83), SITE(42526)), S03_35271, 0)) || less(get(a2_35285, NM(83), SITE(42527)), S110_35272, 3))) {
continue;
}
Value b_35286 = f4244((i_35284 + 1.0), w_35268, gap3_35274, pole2_35273, sc_35264, land_35269, z_35275, out10_35267);
if ((!truthy(b_35286) && !truthy(f4244((i_35284 - 1.0), w_35268, gap3_35274, pole2_35273, sc_35264, land_35269, z_35275, out10_35267)))) {
continue;
}
Value P14_35287 = ({ Obj* t68635 = object(2); copyInto(t68635, get(a2_35285, NM(221), SITE(42528))); t68635->put(NM(200), get(a2_35285, NM(182), SITE(42529))); Value{t68635}; });
if (truthy(pole2_35273)) {
{
Value col_35288 = ({ const Value t68636 = sc_35264; ({ const Value t68637[] = {G.WOOD5_3530, Value(0.3)}; invoke(t68636, NM(281), SITE(42530), t68637, uint32_t(2)); }); }); double T4_35289 = 8.5;
(void)({ const Value t68638 = sc_35264; ({ const Value t68639[] = {L3_35265, P14_35287, at14_35266, get(a2_35285, NM(112), SITE(42531)), Value(0.26), Value(T4_35289), Value(0.26), col_35288}; invoke(t68638, NM(882), SITE(42532), t68639, uint32_t(8)); }); });
(void)({ const Value t68640 = sc_35264; ({ const Value t68641[] = {L3_35265, P14_35287, at14_35266, get(a2_35285, NM(112), SITE(42533)), Value(1.9), Value(0.12), Value(0.12), col_35288, Value((T4_35289 * 0.93))}; invoke(t68640, NM(882), SITE(42534), t68641, uint32_t(9)); }); });
if (truthy(b_35286)) {
for (Walk t68642(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t68642.next();) { const Value t68643 = listOf(t68642.now()); Value v_35290 = element(t68643, 0.0); Value y_35291 = element(t68643, 1.0);
(void)({ Value t68648 = ({ const Value t68644[] = {sc_35264, out10_35267, get(a2_35285, NM(83), SITE(42535)), add(get(a2_35285, NM(112), SITE(42536)), v_35290), ({ Value t68645 = get(a2_35285, NM(182), SITE(42537)); add(t68645, Value((T4_35289 * num(y_35291)))); })}; call(G.place5_3537, undefined, t68644, uint32_t(5)); }); f4240(V3_35270, t68648, ({ const Value t68646[] = {sc_35264, out10_35267, get(b_35286, NM(83), SITE(42538)), add(get(b_35286, NM(112), SITE(42539)), v_35290), ({ Value t68647 = get(b_35286, NM(182), SITE(42540)); add(t68647, Value((T4_35289 * num(y_35291)))); })}; call(G.place5_3537, undefined, t68646, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_35292 = (num(get(a2_35285, NM(182), SITE(42541))) - 1.0); Value e_35293 = listed({({ Value t68651 = get(P14_35287, NM(7), SITE(42542)); add(t68651, Value(({ Value t68650 = get(P14_35287, NM(128), SITE(42543)); (num(t68650) * num(({ const Value t68649[] = {get(a2_35285, NM(221), SITE(42544)), get(a2_35285, NM(112), SITE(42545))}; call(G.bow2_3190, undefined, t68649, uint32_t(2)); }))); }))); }), Value((f3_35292 - num(get(out10_35267, NM(8), SITE(42546))))), ({ Value t68654 = get(P14_35287, NM(108), SITE(42547)); add(t68654, Value(({ Value t68653 = get(P14_35287, NM(115), SITE(42548)); (num(t68653) * num(({ const Value t68652[] = {get(a2_35285, NM(221), SITE(42549)), get(a2_35285, NM(112), SITE(42550))}; call(G.bow2_3190, undefined, t68652, uint32_t(2)); }))); }))); })}); double T4_35294 = 46.0;
for (Walk t68655(listed({listed({get(P14_35287, NM(128), SITE(42551)), get(P14_35287, NM(115), SITE(42552))}), listed({get(P14_35287, NM(115), SITE(42553)), Value((-num(get(P14_35287, NM(128), SITE(42554)))))})})); t68655.next();) { const Value t68656 = listOf(t68655.now()); Value dx_35295 = element(t68656, 0.0); Value dz_35296 = element(t68656, 1.0);
{
double r_35297 = 8.6;
(void)({ const Value t68657[] = {V3_35270, f4245((-1.0), 0.0, e_35293, dx_35295, r_35297, dz_35296), f4245(1.0, 0.0, e_35293, dx_35295, r_35297, dz_35296), f4245(1.0, T4_35294, e_35293, dx_35295, r_35297, dz_35296), f4245((-1.0), T4_35294, e_35293, dx_35295, r_35297, dz_35296), element(G.PYLON_3534, 0.0), Value(0.0), element(G.PYLON_3534, 1.0), Value(1.0)}; call(G.quad_3536, undefined, t68657, uint32_t(9)); });
}
}
if (truthy(b_35286)) {
for (Walk t68658(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t68658.next();) { const Value t68659 = listOf(t68658.now()); Value v_35301 = element(t68659, 0.0); Value y_35302 = element(t68659, 1.0);
(void)({ Value t68662 = ({ const Value t68660[] = {sc_35264, out10_35267, get(a2_35285, NM(83), SITE(42555)), add(get(a2_35285, NM(112), SITE(42556)), v_35301), add(get(a2_35285, NM(182), SITE(42557)), y_35302)}; call(G.place5_3537, undefined, t68660, uint32_t(5)); }); f4240(V3_35270, t68662, ({ const Value t68661[] = {sc_35264, out10_35267, get(b_35286, NM(83), SITE(42558)), add(get(b_35286, NM(112), SITE(42559)), v_35301), add(get(b_35286, NM(182), SITE(42560)), y_35302)}; call(G.place5_3537, undefined, t68661, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t68663[] = {sc_35264, out10_35267, V3_35270}; call(G.hang_3535, undefined, t68663, uint32_t(3)); });
return undefined;
}
// seg2 110031
Value f4251(Value a2_35340, Value b_35341, Value col_35342, Value x_35343, Value y02_35344, double z0_35345, Value y12_35346, double z1_35347, Value L3_35313, Value at14_35314) { 
Value oa_35348 = ({ const Value t68783[] = {a2_35340}; call(x_35343, undefined, t68783, uint32_t(1)); }); Value ob_35349 = ({ const Value t68784[] = {b_35341}; call(x_35343, undefined, t68784, uint32_t(1)); });
(void)({ const Value t68785 = L3_35313; ({ const Value t68786[] = {({ const Value t68787[] = {a2_35340, add(oa_35348, Value(z0_35345)), add(get(a2_35340, NM(200), SITE(42633)), y02_35344)}; call(at14_35314, undefined, t68787, uint32_t(3)); }), ({ const Value t68788[] = {b_35341, add(ob_35349, Value(z0_35345)), add(get(b_35341, NM(200), SITE(42634)), y02_35344)}; call(at14_35314, undefined, t68788, uint32_t(3)); }), ({ const Value t68789[] = {b_35341, add(ob_35349, Value(z1_35347)), add(get(b_35341, NM(200), SITE(42635)), y12_35346)}; call(at14_35314, undefined, t68789, uint32_t(3)); }), ({ const Value t68790[] = {a2_35340, add(oa_35348, Value(z1_35347)), add(get(a2_35340, NM(200), SITE(42636)), y12_35346)}; call(at14_35314, undefined, t68790, uint32_t(3)); }), col_35342, Value(3.0)}; invoke(t68785, NM(1625), SITE(42637), t68786, uint32_t(6)); }); });
return undefined;
}
// draw 110079
Value w4253(const Call& c) { (void)c;     Value K_35374 = c[0]; 
return f3506(K_35374, Value(true));
}
// has9 110249
Value f4293(Value X_35605, Value k_35606, Value w_35566) { 
return ({ const Value t69121 = w_35566; ({ const Value t69122[] = {X_35605, Value(function(w4294, "", 1, {k_35606}, 2))}; invoke(t69121, NM(302), SITE(42830), t69122, uint32_t(2)); }); });
}
// function 112911
Value w4354(const Call& c) { (void)c;   const Value q2_35974 = c.fn->held_()[0];  Value x_35977 = c[0]; 
return Value((Jround((num(x_35977) - num(element(get(q2_35974, NM(7), SITE(43018)), 0.0)))) * 4.0));
}
// stripes22 117487
Value f4605(Value P14_37325) { Globals& G = *now_; 
Value b_37326 = ({ const Value t72065[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3625, undefined, t72065, uint32_t(5)); });
(void)({ const Value t72066 = P14_37325; ({ const Value t72067[] = {b_37326, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t72066, NM(181), SITE(44325), t72067, uint32_t(2)); }); });
(void)({ const Value t72068[] = {P14_37325, b_37326, Value(function(w4606, "", 0, {P14_37325}, 2))}; call(G.inside9_3632, undefined, t72068, uint32_t(3)); });
(void)({ const Value t72069 = P14_37325; ({ const Value t72070[] = {b_37326, Value(0.5), TX(1424), Value(0.6)}; invoke(t72069, NM(183), SITE(44326), t72070, uint32_t(4)); }); });
return undefined;
}
// most 131790
double f4638(Value l_37526, Value pad3_37527, Value room8_37515) { 
return Jmax(1.0, ({ Value t72517 = lengthOf(l_37526, SITE(44557)); Jmin(num(t72517), std::floor(({ Value t72516 = add(room8_37515, Value(6.0)); (num(t72516) / num(add(add(({ const Value t72512 = global(NM(14), SITE(44558)); ({ Arr* t72513 = array(1); spread(t72513, ({ const Value t72514 = l_37526; ({ const Value t72515[] = {Value(function(w4639, "", 1, {}, 2))}; invoke(t72514, NM(16), SITE(44559), t72515, uint32_t(1)); }); })); const Value t72513r = invoke(t72512, NM(288), SITE(44560), t72513->a, uint32_t(t72513->n)); keep(t72513); t72513r; }); }), pad3_37527), Value(6.0)))); }))); }));
}
// sides2 136554
Value f4683(Value i_37793, Value C5_37794, Value P14_37795, Value O2_37796) { Globals& G = *now_; 
Value q2_37797 = element(G.SIDES2_4146, i_37793);
if (!truthy(q2_37797)) {
return null;
}
double s2_37798 = (equal(get(C5_37794, NM(84), SITE(44956)), TX(9)) ? 1.0 : (-1.0)); Value near13_37799 = ({ const Value t73036[] = {P14_37795, O2_37796, Value(s2_37798), get(q2_37797, NM(197), SITE(44957))}; construct(G.Wall_4125, t73036, uint32_t(4)); }); Value far7_37800 = ({ const Value t73038 = get(q2_37797, NM(337), SITE(44958)); !truthy(t73038) ? t73038 : ({ const Value t73037[] = {P14_37795, O2_37796, Value((-s2_37798)), (equal(get(q2_37797, NM(337), SITE(44961)), TX(2603)) ? get(q2_37797, NM(197), SITE(44959)) : get(q2_37797, NM(337), SITE(44960)))}; construct(G.Wall_4125, t73037, uint32_t(4)); }); });
return made(SHAPE(676), {near13_37799, far7_37800, Value(function(w4688, "clip", 2, {q2_37797, near13_37799, Value(s2_37798), far7_37800}, 0)), Value(function(w4689, "draw", 1, {near13_37799, far7_37800, q2_37797, P14_37795}, 0))});
}
// poly2 136557
Value f4684(Value kind3_37802, Value near13_37799, double s2_37798, Value far7_37800) { 
Value a2_37803 = ({ const Value t73041 = ({ const Value t73039 = near13_37799; ({ const Value t73040[] = {kind3_37802}; invoke(t73039, NM(187), SITE(44962), t73040, uint32_t(1)); }); }); ({ const Value t73042[] = {Value(function(w4685, "", 1, {Value(s2_37798)}, 2))}; invoke(t73041, NM(16), SITE(44963), t73042, uint32_t(1)); }); }); Value b_37804 = (truthy(far7_37800) ? ({ const Value t73045 = ({ const Value t73043 = far7_37800; ({ const Value t73044[] = {kind3_37802}; invoke(t73043, NM(187), SITE(44964), t73044, uint32_t(1)); }); }); ({ const Value t73046[] = {Value(function(w4686, "", 1, {Value(s2_37798)}, 2))}; invoke(t73045, NM(16), SITE(44965), t73046, uint32_t(1)); }); }) : listed({listed({Value(((-s2_37798) * 200.0)), Value(94.0)}), listed({Value(((-s2_37798) * 200.0)), Value((-120.0))})}));
return ({ const Value t73047[] = {add(({ const Value t73052 = ({ const Value t73050 = ({ Arr* t73048 = array(2); spread(t73048, a2_37803); spread(t73048, ({ const Value t73049 = b_37804; invoke(t73049, NM(201), SITE(44966), nullptr, uint32_t(0)); })); Value{t73048}; }); ({ const Value t73051[] = {Value(function(w4687, "", 2, {}, 2))}; invoke(t73050, NM(16), SITE(44967), t73051, uint32_t(1)); }); }); ({ const Value t73053[] = {TX(197)}; invoke(t73052, NM(17), SITE(44968), t73053, uint32_t(1)); }); }), TX(2503))}; construct(global(NM(369), SITE(44969)), t73047, uint32_t(1)); });
}
// fun 141876
bool f4743(Value c2_38260) { Globals& G = *now_; 
return ({ Value t74034 = ({ const Value t74033[] = {c2_38260}; call(G.headOf_4324, undefined, t74033, uint32_t(1)); }); equal(t74034, G.FUN_4322); });
}
Value w4743(const Call& c) { (void)c;  return Value(f4743(c[0])); }
// builder 150973
Value f4803(Value K_38555) { Globals& G = *now_; 
Box* HANDS2_38557 = box();
Box* FAULTS2_38558 = box();
Box* GEAR2_38559 = box();
Box* RIVALS2_38560 = box();
Box* note2_38561 = box();
Box* pay2_38562 = box();
Box* cash3_38563 = box();
Box* known4_38566 = box();
Box* stamp3_38568 = box();
Box* own8_38569 = box();
Box* ready7_38570 = box();
Box* between6_38572 = box();
Box* pick7_38573 = box();
Box* die2_38574 = box();
Box* ch2_38575 = box();
Box* go4_38576 = box();
Box* cond2_38577 = box();
Box* carName2_38578 = box();
Box* ours3_38579 = box();
Box* the2_38580 = box();
Box* a2_38582 = box();
Box* makeCar2_38583 = box();
Box* he2_38584 = box();
Box* his2_38585 = box();
Box* cap4_38586 = box();
Box* low9_38587 = box();
Box* money2_38588 = box();
Box* round53_38589 = box();
Box* clamp52_38590 = box();
Box* sec7_38591 = box();
Box* par_38592 = box();
Box* needs2_38593 = box();
Box* worth3_38595 = box();
Box* canHave2_38596 = box();
Box* show4_38597 = box();
Box* sponsorOffers2_38598 = box();
Box* OWNED2_38615 = box();
Box* bodily_38616 = box();
Box* fell_38624 = box();
Value did_38619 = Value(function(w4808, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(the2_38580), 0), Value(reinterpret_cast<uint64_t>(canHave2_38596), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(known4_38566), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38598), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0)}, 0));
fell_38624->v = Value(function(w4817, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0)}, 0));
Value answer3_38629 = Value(function(w4822, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(a2_38582), 0), Value(reinterpret_cast<uint64_t>(own8_38569), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), Value(reinterpret_cast<uint64_t>(worth3_38595), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(show4_38597), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(between6_38572), 0), Value(reinterpret_cast<uint64_t>(known4_38566), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38583), 0), Value(reinterpret_cast<uint64_t>(pick7_38573), 0), Value(reinterpret_cast<uint64_t>(carName2_38578), 0), Value(reinterpret_cast<uint64_t>(low9_38587), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 0));
Value week2_38630 = Value(function(w4824, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(die2_38574), 0), Value(reinterpret_cast<uint64_t>(own8_38569), 0), Value(reinterpret_cast<uint64_t>(fell_38624), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_38560), 0), Value(reinterpret_cast<uint64_t>(he2_38584), 0), Value(reinterpret_cast<uint64_t>(his2_38585), 0), Value(reinterpret_cast<uint64_t>(a2_38582), 0)}, 0));
Value door4_38636 = Value(function(w4830, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(die2_38574), 0)}, 0));
Value page4_38637 = Value(function(w4835, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_38569), 0), K_38555, Value(reinterpret_cast<uint64_t>(ours3_38579), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(sec7_38591), 0), Value(reinterpret_cast<uint64_t>(par_38592), 0), Value(reinterpret_cast<uint64_t>(ch2_38575), 0), Value(reinterpret_cast<uint64_t>(go4_38576), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(low9_38587), 0), Value(reinterpret_cast<uint64_t>(HANDS2_38557), 0), Value(reinterpret_cast<uint64_t>(ready7_38570), 0), Value(reinterpret_cast<uint64_t>(cond2_38577), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0), Value(reinterpret_cast<uint64_t>(clamp52_38590), 0), Value(reinterpret_cast<uint64_t>(needs2_38593), 0), Value(reinterpret_cast<uint64_t>(GEAR2_38559), 0), Value(reinterpret_cast<uint64_t>(die2_38574), 0)}, 0));
Value wonder_38641 = Value(function(w4851, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(ours3_38579), 0), K_38555, Value(reinterpret_cast<uint64_t>(ch2_38575), 0)}, 0));
const Value t74581 = K_38555; needObject(t74581); Value CARS5_38556 = get(t74581, NM(1870), SITE(45910)); HANDS2_38557->v = get(t74581, NM(1871), SITE(45911)); FAULTS2_38558->v = get(t74581, NM(1872), SITE(45912)); GEAR2_38559->v = get(t74581, NM(1873), SITE(45913)); RIVALS2_38560->v = get(t74581, NM(1874), SITE(45914)); note2_38561->v = get(t74581, NM(476), SITE(45915)); pay2_38562->v = get(t74581, NM(863), SITE(45916)); cash3_38563->v = get(t74581, NM(704), SITE(45917)); Value evening2_38564 = get(t74581, NM(1875), SITE(45918)); Value need3_38565 = get(t74581, NM(1371), SITE(45919)); known4_38566->v = get(t74581, NM(1876), SITE(45920)); Value learn2_38567 = get(t74581, NM(1877), SITE(45921)); stamp3_38568->v = get(t74581, NM(1342), SITE(45922)); own8_38569->v = get(t74581, NM(94), SITE(45923)); ready7_38570->v = get(t74581, NM(1878), SITE(45924)); Value hit2_38571 = get(t74581, NM(858), SITE(45925)); between6_38572->v = get(t74581, NM(1377), SITE(45926)); pick7_38573->v = get(t74581, NM(919), SITE(45927)); die2_38574->v = get(t74581, NM(1879), SITE(45928)); ch2_38575->v = get(t74581, NM(1153), SITE(45929)); go4_38576->v = get(t74581, NM(918), SITE(45930)); cond2_38577->v = get(t74581, NM(1880), SITE(45931)); carName2_38578->v = get(t74581, NM(1881), SITE(45932)); ours3_38579->v = get(t74581, NM(105), SITE(45933)); the2_38580->v = get(t74581, NM(1882), SITE(45934)); Value The2_38581 = get(t74581, NM(1883), SITE(45935)); a2_38582->v = get(t74581, NM(95), SITE(45936)); makeCar2_38583->v = get(t74581, NM(1884), SITE(45937)); he2_38584->v = get(t74581, NM(775), SITE(45938)); his2_38585->v = get(t74581, NM(1885), SITE(45939)); cap4_38586->v = get(t74581, NM(596), SITE(45940)); low9_38587->v = get(t74581, NM(450), SITE(45941)); money2_38588->v = get(t74581, NM(885), SITE(45942)); round53_38589->v = get(t74581, NM(1886), SITE(45943)); clamp52_38590->v = get(t74581, NM(1481), SITE(45944)); sec7_38591->v = get(t74581, NM(1790), SITE(45945)); par_38592->v = get(t74581, NM(1860), SITE(45946)); needs2_38593->v = get(t74581, NM(1887), SITE(45947)); Value free4_38594 = get(t74581, NM(470), SITE(45948)); worth3_38595->v = get(t74581, NM(1888), SITE(45949)); canHave2_38596->v = get(t74581, NM(1889), SITE(45950)); show4_38597->v = get(t74581, NM(1034), SITE(45951)); sponsorOffers2_38598->v = get(t74581, NM(1890), SITE(45952));





OWNED2_38615->v = listed({TX(2725), TX(1110), TX(2726), TX(2727), TX(2728), TX(2729), TX(2375), TX(2562), TX(2730), TX(2379), TX(2731), TX(2732), TX(2733), TX(2734), TX(2735), TX(2736), TX(2737), TX(2738)}); bodily_38616->v = Value(function(w4873, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2));



Value A3_38622 = made(SHAPE(688), {Value(function(w4879, "rumour", 2, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, evening2_38564, Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(the2_38580), 0)}, 0)), Value(function(w4881, "engine", 4, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(ready7_38570), 0), evening2_38564, Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), Value(reinterpret_cast<uint64_t>(show4_38597), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(the2_38580), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), Value(reinterpret_cast<uint64_t>(between6_38572), 0), Value(reinterpret_cast<uint64_t>(canHave2_38596), 0), hit2_38571, Value(reinterpret_cast<uint64_t>(pick7_38573), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0)}, 0)), Value(function(w4886, "begin", 3, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(ready7_38570), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), K_38555, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 0)), Value(function(w4892, "step", 4, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), K_38555, Value(reinterpret_cast<uint64_t>(note2_38561), 0), The2_38581, hit2_38571, did_38619, Value(reinterpret_cast<uint64_t>(HANDS2_38557), 0), Value(reinterpret_cast<uint64_t>(show4_38597), 0), Value(reinterpret_cast<uint64_t>(clamp52_38590), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(the2_38580), 0), Value(reinterpret_cast<uint64_t>(canHave2_38596), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(known4_38566), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38598), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0)}, 0)), Value(function(w4893, "rest", 2, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), did_38619, hit2_38571, Value(reinterpret_cast<uint64_t>(HANDS2_38557), 0), Value(reinterpret_cast<uint64_t>(show4_38597), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(carName2_38578), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(the2_38580), 0), Value(reinterpret_cast<uint64_t>(canHave2_38596), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(known4_38566), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38598), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0)}, 0)), Value(function(w4896, "unswap", 2, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), K_38555}, 0)), Value(function(w4898, "sellengine", 2, {free4_38594, need3_38565, Value(reinterpret_cast<uint64_t>(pay2_38562), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0)}, 0)), Value(function(w4901, "dream", 3, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(between6_38572), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(die2_38574), 0)}, 0)), Value(function(w4902, "idle", 2, {free4_38594, Value(reinterpret_cast<uint64_t>(own8_38569), 0), need3_38565, Value(reinterpret_cast<uint64_t>(ready7_38570), 0), Value(reinterpret_cast<uint64_t>(fell_38624), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0)}, 0))});

Value SITS3_38627 = made(SHAPE(689), {made(SHAPE(690), {Value(2.0), Value(function(w4907, "ok", 0, {}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4908, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38569), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0)}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4909, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38569), 0), Value(reinterpret_cast<uint64_t>(stamp3_38568), 0)}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4910, "ok", 0, {}, 2))})});

Value late3_38631 = Value(function(w4912, "late3", 1, {answer3_38629, Value(reinterpret_cast<uint64_t>(stamp3_38568), 0), Value(reinterpret_cast<uint64_t>(note2_38561), 0), Value(reinterpret_cast<uint64_t>(a2_38582), 0), Value(reinterpret_cast<uint64_t>(own8_38569), 0), Value(reinterpret_cast<uint64_t>(cash3_38563), 0), Value(reinterpret_cast<uint64_t>(pay2_38562), 0), Value(reinterpret_cast<uint64_t>(worth3_38595), 0), Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(show4_38597), 0), Value(reinterpret_cast<uint64_t>(money2_38588), 0), Value(reinterpret_cast<uint64_t>(between6_38572), 0), Value(reinterpret_cast<uint64_t>(known4_38566), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38615), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38583), 0), Value(reinterpret_cast<uint64_t>(pick7_38573), 0), Value(reinterpret_cast<uint64_t>(carName2_38578), 0), Value(reinterpret_cast<uint64_t>(low9_38587), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2));
Value seen2_38632 = Value(function(w4913, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_38577), 0)}, 2));


Value shelfGroup_38642 = Value(function(w4919, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_38586), 0), Value(reinterpret_cast<uint64_t>(ch2_38575), 0), Value(reinterpret_cast<uint64_t>(cond2_38577), 0), Value(reinterpret_cast<uint64_t>(round53_38589), 0)}, 2));
return made(SHAPE(691), {A3_38622, SITS3_38627, week2_38630, late3_38631, answer3_38629, did_38619, fell_38624->v, seen2_38632, door4_38636, page4_38637, wonder_38641, shelfGroup_38642, Value(function(w4924, "price", 1, {}, 2)), Value(function(w4925, "stepOf", 1, {}, 2)), G.kitOf_92, G.doomOf_93, G.bodyOf_87, G.engineOf_88});
}
// mine5 151079
Value f4882(Value x_38867, Box* FAULTS2_38558) { 
return ({ const Value t75232 = listed({TX(2751), TX(2752)}); ({ const Value t75233[] = {get(element(FAULTS2_38558->v, get(x_38867, NM(181), SITE(46668))), NM(1785), SITE(46669))}; invoke(t75232, NM(277), SITE(46670), t75233, uint32_t(1)); }); });
}
Value w4882(const Call& c) { (void)c; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4882(c[0], FAULTS2_38558)); }
// unswap 151185
Value w4896(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38555 = c.fn->held_()[6];  Value s2_38907 = c[0]; Value id_38908 = c[1]; 
(void)({ const Value t75371[] = {s2_38907}; call(free4_38594, undefined, t75371, uint32_t(1)); });
Value c2_38909 = ({ const Value t75372[] = {s2_38907, id_38908}; call(own8_38569->v, undefined, t75372, uint32_t(2)); });
(void)({ const Value t75373[] = {({ const Value t75385 = ({ const Value t75381 = ({ const Value t75378 = ({ const Value t75377 = ({ Value t75375; t75375 = ({ const Value t75376 = c2_38909; if (t75376.none()) goto L75374; get(t75376, NM(385), SITE(46792)); }); L75374: t75375; }); !truthy(t75377) ? t75377 : get(c2_38909, NM(449), SITE(46793)); }); !truthy(t75378) ? t75378 : Value(!truthy(get(c2_38909, NM(1928), SITE(46794)))); }); !truthy(t75381) ? t75381 : Value(({ Value t75380 = get(c2_38909, NM(924), SITE(46795)); less(t75380, ({ const Value t75379[] = {s2_38907}; call(stamp3_38568->v, undefined, t75379, uint32_t(1)); }), 2); })); }); !truthy(t75385) ? t75385 : Value(!truthy(({ Value t75383; t75383 = ({ const Value t75384 = get(c2_38909, NM(1914), SITE(46796)); if (t75384.none()) goto L75382; get(t75384, NM(12), SITE(46797)); }); L75382: t75383; }))); }), TX(2811)}; call(need3_38565, undefined, t75373, uint32_t(2)); });
(void)({ const Value t75386[] = {Value(!truthy(get(c2_38909, NM(1958), SITE(46798)))), TX(2824)}; call(need3_38565, undefined, t75386, uint32_t(2)); });
(void)({ const Value t75387[] = {Value(less(lengthOf(f4852(s2_38907), SITE(46799)), Value(2.0), 0)), TX(2914)}; call(need3_38565, undefined, t75387, uint32_t(2)); });
(void)({ const Value t75388[] = {Value(less(get(s2_38907, NM(1957), SITE(46800)), Value(0.0), 1)), TX(2925)}; call(need3_38565, undefined, t75388, uint32_t(2)); });
double p_38910 = (truthy(f4857(c2_38909)) ? 0.0 : G.GASKETS_4566);
(void)({ const Value t75389[] = {s2_38907, Value(p_38910)}; call(cash3_38563->v, undefined, t75389, uint32_t(2)); });
if (truthy(p_38910)) {
(void)({ const Value t75390[] = {s2_38907, Value((-p_38910)), TX(2919)}; call(pay2_38562->v, undefined, t75390, uint32_t(3)); });
}
(void)({ const Value t75393 = ({ const Value t75391 = get(s2_38907, NM(1934), SITE(46801)); ({ const Value t75392[] = {Value(function(w4897, "", 1, {c2_38909}, 2))}; invoke(t75391, NM(52), SITE(46802), t75392, uint32_t(1)); }); }); set(s2_38907, NM(1934), t75393, SITE(46803)); t75393; });
(void)({ const Value t75394 = made(SHAPE(727), {TX(2742), TX(662), Value((truthy(f4857(c2_38909)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_38909, NM(1914), t75394, SITE(46804)); t75394; });
(void)({ const Value t75395 = get(K_38555, NM(1976), SITE(46805)); ({ const Value t75396[] = {s2_38907, id_38908}; invoke(t75395, NM(1977), SITE(46806), t75396, uint32_t(2)); }); });
return undefined;
}
// function 152384
Value w4955(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39082 = c.fn->held_()[0]; const Value x_39081 = c.fn->held_()[1];  Value k2_39084 = c[0]; 
Value c2_39085 = element(G.SCENES_4579, k2_39084);
return ({ const bool t75760 = ((truthy(p_39082) ? ({ Value t75752 = element(p_39082, k2_39084); less(t75752, get(x_39081, NM(115), SITE(47179)), 2); }) : (({ Value t75753 = get(c2_39085, NM(115), SITE(47180)); less(t75753, get(x_39081, NM(115), SITE(47181)), 2); }) && ({ Value t75755 = get(x_39081, NM(115), SITE(47182)); less(t75755, ({ const Value t75754 = get(c2_39085, NM(871), SITE(47183)); truthy(t75754) ? t75754 : get(c2_39085, NM(115), SITE(47184)); }), 2); }))) && ({ Value t75756 = element(get(x_39081, NM(217), SITE(47185)), k2_39084); equal(t75756, ({ 0.0; undefined; })); })); !t75760 ? Value(t75760) : ({ const bool t75759 = !truthy(get(c2_39085, NM(295), SITE(47186))); t75759 ? Value(t75759) : ({ const Value t75757 = c2_39085; ({ const Value t75758[] = {x_39081}; invoke(t75757, NM(295), SITE(47187), t75758, uint32_t(1)); }); }); }); });
}
// entrants 153033
Value f4992(Value s2_39235, Value cls_39236) { Globals& G = *now_; 
Value n3_39237 = ({ const Value t76168 = ({ const Value t76166 = global(NM(50), SITE(47516)); ({ const Value t76167[] = {G.RIVALS_4663}; invoke(t76166, NM(442), SITE(47517), t76167, uint32_t(1)); }); }); ({ const Value t76169[] = {Value(function(w4993, "", 1, {cls_39236, s2_39235}, 2))}; invoke(t76168, NM(52), SITE(47518), t76169, uint32_t(1)); }); });
return ({ const Value t76174 = ({ Arr* t76170 = array(2); spread(t76170, n3_39237); spread(t76170, ({ const Value t76172 = ({ const Value t76171[] = {s2_39235, element(get(s2_39235, NM(1944), SITE(47519)), cls_39236)}; call(G.shuffle_4607, undefined, t76171, uint32_t(2)); }); ({ const Value t76173[] = {Value(function(w4994, "", 1, {}, 2))}; invoke(t76172, NM(16), SITE(47520), t76173, uint32_t(1)); }); })); Value{t76170}; }); ({ const Value t76175[] = {Value(0.0), Value(16.0)}; invoke(t76174, NM(211), SITE(47521), t76175, uint32_t(2)); }); });
}
// function 155209
Value w5138(const Call& c) { (void)c;     Value x_39768 = c[0]; 
return ({ const Value t78371 = regex(TX(3502), ""); ({ const Value t78372[] = {x_39768}; invoke(t78371, NM(210), SITE(49690), t78372, uint32_t(1)); }); });
}
// function 155431
Value w5165(const Call& c) { (void)c;   const Value s2_39838 = c.fn->held_()[0];  Value c2_39853 = c[0]; 
return ({ Value t78715 = get(s2_39838, NM(2030), SITE(50027)); ({ const Value t78714 = Value(object()); put(t78715, c2_39853, t78714); t78714; }); });
}
// row7 155533
Value f5190(Value r_39915, Value s2_39873) { Globals& G = *now_; 
return ({ const Value t78989[] = {get(get(r_39915, NM(554), SITE(50260)), NM(64), SITE(50261)), listed({TX(3621), get(get(r_39915, NM(554), SITE(50262)), NM(193), SITE(50263))}), made(SHAPE(827), {({ const Value t78990[] = {get(r_39915, NM(554), SITE(50264)), s2_39873}; call(G.shortly_4847, undefined, t78990, uint32_t(2)); }), get(r_39915, NM(2095), SITE(50265)), get(r_39915, NM(854), SITE(50266))})}; call(G.go_4857, undefined, t78989, uint32_t(3)); });
}
Value w5190(const Call& c) { (void)c; const Value s2_39873 = c.fn->held_()[0]; return Value(f5190(c[0], s2_39873)); }
// function 157154
Value w5305(const Call& c) { (void)c;     Value q2_40322 = c[0]; 
return listed({get(q2_40322, NM(49), SITE(50907)), q2_40322});
}
// ditched 161172
Value f5703(Value c2_41578) { 
const Value t83098 = c2_41578; needObject(t83098); Value P14_41579 = get(t83098, NM(633), SITE(52694)); Value G16_41580 = get(t83098, NM(425), SITE(52695)); Value X_41581 = get(P14_41579, NM(7), SITE(52696)); double len2_41582 = 13.0;

return made(SHAPE(885), {Value(len2_41582), listed({Value(6.8)}), Value(function(w5705, "view", 1, {P14_41579}, 2)), listed({listed({Value(2.6), TX(2776), TX(4426)}), listed({Value(8.6), TX(3315), TX(4427)})}), listed({listed({Value(0.1), TX(4421), Value(0.0), Value(0.5), Value(len2_41582)}), listed({Value(1.0), TX(4428), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4422), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1860), Value(0.0), Value(0.2), Value(len2_41582)})}), Value(function(w5706, "at", 1, {P14_41579, X_41581}, 0))});
}
Value w5703(const Call& c) { (void)c;  return Value(f5703(c[0])); }
// lamp7 161408
Value f5752(Value p_41780, Value X_41781, double y_41782, Value hot3_41783, Value G16_41784) { 
(void)({ const Value t83439 = p_41780; ({ const Value t83440[] = {X_41781, Value(0.0), Value(function(w5753, "", 1, {}, 2))}; invoke(t83439, NM(431), SITE(52941), t83440, uint32_t(3)); }); });
(void)({ const Value t83441 = p_41780; ({ const Value t83442[] = {listed({listed({Value((num(X_41781) - 0.42)), Value(0.075)}), listed({add(X_41781, Value(0.34)), Value(0.075)})}), TX(3896), Value(0.05)}; invoke(t83441, NM(255), SITE(52942), t83442, uint32_t(3)); }); });
for (Walk t83443(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t83443.next();) { Value q2_41786 = t83443.now();
(void)({ const Value t83444 = p_41780; ({ const Value t83445[] = {add(X_41781, q2_41786), Value(0.035), Value(0.035), TX(367)}; invoke(t83444, NM(112), SITE(52943), t83445, uint32_t(4)); }); });
}
(void)({ const Value t83446 = p_41780; ({ const Value t83447[] = {listed({listed({X_41781, Value(0.08)}), listed({X_41781, Value((y_41782 + 0.34))})}), TX(4418), Value(0.055)}; invoke(t83446, NM(255), SITE(52944), t83447, uint32_t(3)); }); });
(void)({ const Value t83448 = p_41780; ({ const Value t83449[] = {Value((num(X_41781) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1629), Value(1.0), Value(0.015)}; invoke(t83448, NM(126), SITE(52945), t83449, uint32_t(7)); }); });
(void)({ const Value t83450 = p_41780; ({ const Value t83451[] = {add(X_41781, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_41783, Value(0.5), 1) ? TX(4476) : TX(1563)), Value(0.5)}; invoke(t83450, NM(112), SITE(52946), t83451, uint32_t(5)); }); });
(void)({ const Value t83452 = p_41780; ({ const Value t83453[] = {listed({listed({add(X_41781, Value(0.16)), Value((y_41782 + 0.26))}), listed({X_41781, Value((y_41782 + 0.3))}), listed({Value((num(X_41781) - 0.95)), Value((y_41782 + 0.18))})}), TX(3896), Value(0.04)}; invoke(t83452, NM(255), SITE(52947), t83453, uint32_t(3)); }); });
(void)({ const Value t83454 = p_41780; ({ const Value t83455[] = {listed({listed({X_41781, Value((y_41782 - 0.12))}), listed({Value((num(X_41781) - 0.42)), Value((y_41782 + 0.2))})}), TX(1562), Value(0.022)}; invoke(t83454, NM(255), SITE(52948), t83455, uint32_t(3)); }); });
(void)({ const Value t83456 = p_41780; ({ const Value t83457[] = {listed({listed({Value((num(X_41781) - 1.05)), Value((y_41782 + 0.19))}), listed({Value((num(X_41781) - 1.05)), Value((y_41782 + 0.06))})}), TX(1636), Value(0.035)}; invoke(t83456, NM(255), SITE(52949), t83457, uint32_t(3)); }); });
(void)({ const Value t83458 = p_41780; ({ const Value t83459[] = {listed({listed({Value((num(X_41781) - 1.6)), Value((y_41782 + 0.09))}), listed({Value((num(X_41781) - 0.5)), Value((y_41782 + 0.09))}), listed({Value((num(X_41781) - 0.44)), Value((y_41782 - 0.03))}), listed({Value((num(X_41781) - 1.66)), Value((y_41782 - 0.03))})}), TX(4477)}; invoke(t83458, NM(221), SITE(52950), t83459, uint32_t(2)); }); });
(void)({ const Value t83460 = p_41780; ({ const Value t83461[] = {Value((num(X_41781) - 1.62)), Value((y_41782 - 0.055)), Value(1.14), Value(0.035), (less(hot3_41783, Value(0.05), 1) ? glue({TX(4478), Value(double(i32((120.0 + (90.0 * num(hot3_41783)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_41783)))) | i32(0.0))), TX(21)}) : TX(4479)), Value(0.6)}; invoke(t83460, NM(126), SITE(52951), t83461, uint32_t(6)); }); });
{ double n3_41787 = 0.0;
for (; (n3_41787 < 6.0); (n3_41787 = (n3_41787 + 1.0))) {
(void)({ const Value t83463 = p_41780; ({ const Value t83464[] = {listed({listed({Value(({ double t83465 = (num(X_41781) - 1.52); (t83465 + (n3_41787 * 0.19)); })), Value((y_41782 - 0.06))}), listed({Value(({ double t83466 = (num(X_41781) - 1.52); (t83466 + (n3_41787 * 0.19)); })), Value((y_41782 - 0.02))})}), TX(4480), Value(0.01)}; invoke(t83463, NM(183), SITE(52952), t83464, uint32_t(3)); }); });
} }
return undefined;
}
// function 161593
Value w5785(const Call& c) { (void)c;   const double hx7_41919 = num(c.fn->held_()[0]); const Value hy2_41920 = c.fn->held_()[1]; const Value c2_41901 = c.fn->held_()[2]; const double tilt2_41918 = num(c.fn->held_()[3]); const Value d_41903 = c.fn->held_()[4]; const Value G16_41902 = c.fn->held_()[5];  Value p_41927 = c[0]; 
(void)({ const Value t83756 = p_41927; ({ const Value t83757[] = {Value(hx7_41919), hy2_41920, Value(function(w5786, "", 1, {c2_41901}, 2)), Value(((tilt2_41918 * num(d_41903)) * 1.75)), Value(1.0)}; invoke(t83756, NM(431), SITE(53100), t83757, uint32_t(5)); }); });
if ((tilt2_41918 > 0.8)) {
{
double a2_41929 = (hx7_41919 - (num(d_41903) * 0.13)); double y_41930 = (num(hy2_41920) - 0.03);
(void)({ const Value t83758 = p_41927; ({ const Value t83759[] = {listed({listed({Value(a2_41929), Value(y_41930)}), listed({Value((a2_41929 - (num(d_41903) * 0.03))), Value((num(get(G16_41902, NM(2180), SITE(53101))) - 0.12))})}), TX(4508), Value(0.014)}; invoke(t83758, NM(183), SITE(53102), t83759, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161678
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const Value y_41997 = c.fn->held_()[0]; const double F6_41987 = num(c.fn->held_()[1]);  Value p2_42003 = c[0]; 
return ({ const Value t83877[] = {p2_42003, Value((num(y_41997) - F6_41987))}; call(G.boxjack_1521, undefined, t83877, uint32_t(2)); });
}
// function 161830
Value w5843(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_42129 = c.fn->held_()[0]; const double u_42131 = num(c.fn->held_()[1]);  Value q2_42132 = c[0]; Value i_42133 = c[1]; 
return ({ const Value t84088[] = {element(all6_42129, i_42133), q2_42132, Value(u_42131)}; call(G.mix27_5137, undefined, t84088, uint32_t(3)); });
}
// at 164496
Value w5939(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42548 = c.fn->held_()[0]; const double t1_42550 = num(c.fn->held_()[1]); const double off3_42552 = num(c.fn->held_()[2]); const double up6_42551 = num(c.fn->held_()[3]); const bool first3_42547 = truthy(c.fn->held_()[4]); const Value hx7_42555 = c.fn->held_()[5]; const double h4_42549 = num(c.fn->held_()[6]); const Value shots_42554 = c.fn->held_()[7]; const Value d_42544 = c.fn->held_()[8]; const Value P14_42545 = c.fn->held_()[9];  Value t_42558 = c[0]; 
Value y_42559 = made(SHAPE(921), {TX(2880), a2_42548, Value(1.0), TX(61), t_42558}); Value o_42560 = ({ Value t84852 = listed({listed({Value(0.0), add(a2_42548, Value(0.86)), TX(61)}), listed({Value((t1_42550 + 1.1)), add(a2_42548, Value(0.86)), TX(974)}), listed({Value((off3_42552 + 0.5)), add(a2_42548, Value(0.86)), TX(61)})}); f5320(t_42558, TX(4424), t84852, made(SHAPE(183), {Value((-1.0))})); }); Value f3_42561 = made(SHAPE(1020), {TX(4429), add(a2_42548, Value(1.36)), Value((-1.0)), TX(620), TX(624), t_42558}); Value u_42562 = ({ const Value t84853[] = {t_42558, Value(t1_42550), Value((t1_42550 + 0.9))}; call(G.S35_5253, undefined, t84853, uint32_t(3)); }); double w_42563 = ({ Value t84856 = ({ const Value t84854[] = {t_42558, Value(up6_42551), Value((up6_42551 + 0.6))}; call(G.S35_5253, undefined, t84854, uint32_t(3)); }); (num(t84856) * (1.0 - num(({ const Value t84855[] = {t_42558, Value((off3_42552 + 0.9)), Value((off3_42552 + 1.5))}; call(G.S35_5253, undefined, t84855, uint32_t(3)); })))); }); Value Y_42564 = ({ const Value t84857[] = {Value(0.98), Value((first3_42547 ? 1.62 : 1.66)), Value(w_42563)}; call(G.mix31_5250, undefined, t84857, uint32_t(3)); }); Value X_42565 = ({ const Value t84858[] = {Value((num(add(a2_42548, Value(0.86))) - 0.42)), Value((num(hx7_42555) - (0.1 * w_42563))), u_42562}; call(G.mix31_5250, undefined, t84858, uint32_t(3)); });
if (less(t_42558, Value((t1_42550 + 1.0)), 0)) {
(void)({ Value t84859 = add(X_42565, Value(0.06)); f5321(o_42560, t84859, Value(1.02), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_42558, Value((t1_42550 - 0.3)), 1)) {
(void)({ double t84860 = (num(X_42565) - 0.05); Value t84861 = add(Y_42564, Value(0.06)); f5321(y_42559, Value(t84860), t84861, made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_42558, Value((off3_42552 + 0.5)), 1)) {
(void)({ const Value t84863 = ({ Obj* t84862 = object(2); copyInto(t84862, get(y_42559, NM(633), SITE(53865))); t84862->put(NM(604), Value(0.35)); Value{t84862}; }); set(y_42559, NM(633), t84863, SITE(53866)); t84863; });
}
if (less(t_42558, Value((off3_42552 + 1.4)), 1)) {
(void)({ const Value t84864 = TX(61); set(y_42559, NM(113), t84864, SITE(53867)); t84864; });
}
double v_42566 = (num(t_42558) - off3_42552); Value lx2_42567 = add(X_42565, Value((0.5 * num(({ const Value t84865[] = {Value(v_42566), Value(0.0), Value(0.9)}; call(G.clamp44_5249, undefined, t84865, uint32_t(3)); }))))); double g_42568 = Jmax(0.0, v_42566); Value y02_42569 = add(Y_42564, Value((0.86 * h4_42549))); Value lit6_42570 = ({ const Value t84866 = shots_42554; ({ const Value t84867[] = {Value(function(w5940, "", 1, {t_42558}, 2))}; invoke(t84866, NM(55), SITE(53868), t84867, uint32_t(1)); }); }); double fall3_42571 = (num(y02_42569) - ((4.9 * g_42568) * g_42568)); double land_42572 = std::sqrt((num(y02_42569) / 4.9)); double ly2_42573 = ((g_42568 < land_42572) ? fall3_42571 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t84868[] = {Value(((g_42568 - land_42572) / 0.34))}; call(G.clamp44_5249, undefined, t84868, uint32_t(1)); })) * M_PI))))); bool open11_42574 = less(t_42558, Value(off3_42552), 1);
return made(SHAPE(1021), {made(SHAPE(831), {Value(false)}), made(SHAPE(1022), {lit6_42570}), ({ Arr* t84869 = array(4); spread(t84869, (first3_42547 ? Value(array()) : listed({made(SHAPE(1011), {TX(2886), Value((num(a2_42548) - 0.5)), Value(1.0), (less(t_42558, Value((off3_42552 + 0.6)), 0) ? TX(974) : TX(941)), t_42558, Value(1.0)}), made(SHAPE(1011), {TX(2884), add(a2_42548, Value(0.42)), Value(1.0), (less(t_42558, Value((off3_42552 + 0.4)), 0) ? TX(791) : TX(988)), t_42558, Value(1.0)})}))); t84869->push(f3_42561); t84869->push(o_42560); t84869->push(y_42559); Value{t84869}; }), made(SHAPE(1019), {get(d_42544, NM(2051), SITE(53869)), Value((first3_42547 ? 0.0 : (less(t_42558, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5941, "", 1, {X_42565, Y_42564, Value(h4_42549), Value(open11_42574), Value(first3_42547), Value(g_42568), Value(land_42572), Value(ly2_42573), t_42558, P14_42545}, 2))}), Value(function(w5945, "fx", 2, {t_42558, shots_42554}, 2))});
}
// live 170321
Value w6005(const Call& c) { Globals& G = *now_; (void)c;   const double go4_42843 = num(c.fn->held_()[0]);  Value p_42847 = c[0]; Value t_42848 = c[1]; Value q2_42849 = c[2]; 
if ((go4_42843 > 1.0)) {
{
Value away3_42853 = ({ const Value t85469 = q2_42849; ({ const Value t85470[] = {TX(2525)}; invoke(t85469, NM(2302), SITE(54335), t85470, uint32_t(1)); }); }); double x_42854 = (4.6 + (less(away3_42853, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t85471[] = {away3_42853, Value(0.0), Value(7.0)}; call(G.st3_5365, undefined, t85471, uint32_t(3)); })))));
if (less(away3_42853, Value(0.0), 0)) {
(void)({ const Value t85472[] = {p_42847, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(x_42854), Value(1.0), listed({listed({Value(1.17), TX(2453), made(SHAPE(1044), {t_42848, TX(2201)})})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5491, undefined, t85472, uint32_t(6)); });
} else {
{
(void)({ const Value t85473[] = {p_42847, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(x_42854), Value(1.0), made(SHAPE(1045), {Value((x_42854 * 3.0)), Value(1.0)})}; call(G.auto_5422, undefined, t85473, uint32_t(5)); });
(void)({ const Value t85474 = q2_42849; ({ const Value t85475[] = {p_42847, t_42848, TX(2453), Value(3.35), made(SHAPE(1038), {TX(4693), Value(1.0)})}; invoke(t85474, NM(1976), SITE(54336), t85475, uint32_t(5)); }); });
}
}
(void)({ const Value t85476[] = {p_42847, Value(x_42854), t_42848}; call(G.chalk_5499, undefined, t85476, uint32_t(3)); });
(void)({ const Value t85477 = q2_42849; ({ const Value t85478[] = {p_42847, t_42848, TX(3166), Value(1.0), made(SHAPE(1038), {TX(925), Value(1.0)})}; invoke(t85477, NM(1976), SITE(54337), t85478, uint32_t(5)); }); });
(void)({ const Value t85479 = q2_42849; ({ const Value t85480[] = {p_42847, t_42848, TX(2776), Value(2.0), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t85479, NM(1976), SITE(54338), t85480, uint32_t(5)); }); });
if (equal(get(q2_42849, NM(919), SITE(54339)), TX(4737))) {
(void)({ const Value t85481[] = {p_42847, t_42848, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5425, undefined, t85481, uint32_t(11)); });
}
return undefined;
}
}
double u_42850 = (truthy(go4_42843) ? Jmin(1.0, (Jmax(0.0, (num(t_42848) - 1.0)) / 2.6)) : 0.0); double a2_42851 = (3.6 + ((9.0 * u_42850) * u_42850)); double z_42852 = (truthy(({ const double t85482 = go4_42843; !truthy(t85482) ? Value(t85482) : Value(less(t_42848, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t85483 = z_42852; !truthy(t85483) ? Value(t85483) : Value((u_42850 < 1.0)); }))) {
(void)({ const Value t85484[] = {p_42847, t_42848, Value((Jmin(a2_42851, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_42850))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5425, undefined, t85484, uint32_t(11)); });
}
if ((a2_42851 < 11.0)) {
{
(void)({ const Value t85485[] = {p_42847, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(a2_42851), Value(1.0), (truthy(({ const double t85488 = go4_42843; truthy(t85488) ? Value(t85488) : ({ const Value t85486 = get(q2_42849, NM(120), SITE(54340)); ({ const Value t85487[] = {TX(3110)}; invoke(t85486, NM(57), SITE(54341), t85487, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2453), made(SHAPE(1046), {t_42848, TX(2201), Value(1.0)})})}) : Value(array())), made(SHAPE(1047), {Value((a2_42851 * 3.0)), Value(1.0), Value((truthy(go4_42843) ? (0.03 * num(({ const Value t85489[] = {t_42848, Value(0.9), Value(1.2)}; call(G.st3_5365, undefined, t85489, uint32_t(3)); }))) : 0.0))})}; call(G.inside11_5491, undefined, t85485, uint32_t(6)); });
if ((!truthy(go4_42843) || less(t_42848, Value(1.0), 0))) {
(void)({ const Value t85490[] = {p_42847, Value(a2_42851), t_42848}; call(G.chalk_5499, undefined, t85490, uint32_t(3)); });
}
if (truthy(({ const Value t85491 = get(q2_42849, NM(120), SITE(54342)); ({ const Value t85492[] = {TX(3110)}; invoke(t85491, NM(57), SITE(54343), t85492, uint32_t(1)); }); }))) {
{
(void)({ const Value t85493[] = {p_42847, t_42848, Value((a2_42851 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5425, undefined, t85493, uint32_t(11)); });
(void)({ const Value t85494 = p_42847; ({ const Value t85495[] = {Value((a2_42851 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t85494, NM(314), SITE(54344), t85495, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t85496 = go4_42843; !truthy(t85496) ? Value(t85496) : Value((u_42850 >= 1.0)); }))) {
(void)({ const Value t85497 = p_42847; ({ const Value t85498[] = {Value(7.1), Value(0.72), Value(0.02), TX(4738), Value(0.0)}; invoke(t85497, NM(112), SITE(54345), t85498, uint32_t(5)); }); });
}
(void)({ const Value t85499 = q2_42849; ({ const Value t85500[] = {p_42847, t_42848, TX(2776), Value(1.35), made(SHAPE(1038), {(truthy(go4_42843) ? TX(941) : TX(919)), Value(1.0)})}; invoke(t85499, NM(1976), SITE(54346), t85500, uint32_t(5)); }); });
(void)({ const Value t85501 = q2_42849; ({ const Value t85502[] = {p_42847, t_42848, TX(3166), Value((truthy(go4_42843) ? 2.1 : 0.6)), made(SHAPE(1038), {(truthy(go4_42843) ? TX(925) : TX(60)), Value(1.0)})}; invoke(t85501, NM(1976), SITE(54347), t85502, uint32_t(5)); }); });
if ((!truthy(go4_42843) && !truthy(({ const Value t85503 = get(q2_42849, NM(120), SITE(54348)); ({ const Value t85504[] = {TX(3110)}; invoke(t85503, NM(57), SITE(54349), t85504, uint32_t(1)); }); })))) {
(void)({ const Value t85505 = q2_42849; ({ const Value t85506[] = {p_42847, t_42848, TX(2453), Value(6.3), made(SHAPE(1048), {Value((-1.0)), TX(60), Value(1.0)})}; invoke(t85505, NM(1976), SITE(54350), t85506, uint32_t(5)); }); });
}
return undefined;
}
// spray 173228
Value f6050(Value v_43006) { Globals& G = *now_; 
(void)(v_43006 = ({ const Value t86062 = v_43006; !truthy(t86062) ? t86062 : call(G.nosOn_5633, undefined, nullptr, uint32_t(0)); }));
if (({ Value t86063 = v_43006; equal(t86063, G.spraying_5635); })) {
return undefined;
}
(void)(G.spraying_5635 = v_43006);
(void)({ const Value t86064 = G.host3_5560; ({ const Value t86065[] = {TX(2732), made(SHAPE(1052), {Value(11.0), Value(num(v_43006))})}; invoke(t86064, NM(2317), SITE(54992), t86065, uint32_t(2)); }); });
if (truthy(v_43006)) {
(void)({ const Value t86066[] = {Value(15.0)}; call(G.buzz_5616, undefined, t86066, uint32_t(1)); });
}
return undefined;
}
// back 2141
Value w6343(const Call& c) { (void)c;   const Value LEAN4_43700 = c.fn->held_()[0];  Value p_44310 = c[0]; Value S37_44311 = c[1]; Value D9_44312 = c[2]; 
Value W8_44313 = TX(4071);
(void)({ const Value t90141 = p_44310; ({ const Value t90142[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t90143 = p_44310; ({ const Value t90144[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5516), TX(5517), TX(5396)}; invoke(t90143, NM(1062), SITE(58550), t90144, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90141, NM(278), SITE(58551), t90142, uint32_t(5)); }); });
(void)({ const Value t90145 = p_44310; ({ const Value t90146[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1534), TX(5518), Value(1.2)}; invoke(t90145, NM(278), SITE(58552), t90146, uint32_t(5)); }); });
(void)({ const Value t90147 = p_44310; ({ const Value t90148[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5158)}; invoke(t90147, NM(231), SITE(58553), t90148, uint32_t(4)); }); });
(void)({ const Value t90149 = p_44310; ({ const Value t90150[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t90151 = p_44310; ({ const Value t90152[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t90151, NM(1047), SITE(58554), t90152, uint32_t(3)); }); })}; invoke(t90149, NM(47), SITE(58555), t90150, uint32_t(5)); }); });
(void)({ const Value t90153 = p_44310; ({ const Value t90154[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5519)}; invoke(t90153, NM(47), SITE(58556), t90154, uint32_t(5)); }); });
(void)({ const Value t90155 = p_44310; ({ const Value t90156[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(234), TX(5489)}; invoke(t90155, NM(683), SITE(58557), t90156, uint32_t(5)); }); });
(void)({ const Value t90157 = p_44310; ({ const Value t90158[] = {S37_44311, get(S37_44311, NM(1097), SITE(58558)), get(S37_44311, NM(288), SITE(58559)), Value(86.0), Value(7.0), TX(5520)}; invoke(t90157, NM(901), SITE(58560), t90158, uint32_t(6)); }); });
(void)({ const Value t90159 = p_44310; ({ const Value t90160[] = {S37_44311, Value(86.0), made(SHAPE(1111), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W8_44313, TX(5521), W8_44313}), TX(5188)})}; invoke(t90159, NM(2508), SITE(58561), t90160, uint32_t(3)); }); });
(void)({ const Value t90161 = p_44310; ({ const Value t90162[] = {S37_44311, Value(64.0), Value(14.0), W8_44313, made(SHAPE(1112), {LEAN4_43700, TX(5172)})}; invoke(t90161, NM(2509), SITE(58562), t90162, uint32_t(5)); }); });
(void)({ const Value t90163 = p_44310; ({ const Value t90164[] = {add(add(TX(5175), get(S37_44311, NM(2510), SITE(58563))), TX(2674)), Value(0.0), Value((-44.0)), Value(7.0), TX(5521), made(SHAPE(1115), {Value(52.0)})}; invoke(t90163, NM(596), SITE(58564), t90164, uint32_t(6)); }); });
for (Walk t90165(listed({listed({Value((-122.0)), TX(5132)}), listed({Value(122.0), TX(5131)})})); t90165.next();) { const Value t90166 = listOf(t90165.now()); Value x_44314 = element(t90166, 0.0); Value n3_44315 = element(t90166, 1.0);
{
(void)({ const Value t90167 = p_44310; ({ const Value t90168[] = {Value((num(x_44314) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5494), TX(5522), Value(0.8)}; invoke(t90167, NM(82), SITE(58565), t90168, uint32_t(8)); }); });
(void)({ const Value t90169 = p_44310; ({ const Value t90170[] = {n3_44315, x_44314, Value(60.0), Value(6.6), TX(5521), made(SHAPE(1115), {Value(28.0)})}; invoke(t90169, NM(596), SITE(58566), t90170, uint32_t(6)); }); });
{ double i_44316 = 1.0;
for (; (i_44316 < 4.0); (i_44316 = (i_44316 + 1.0))) {
(void)({ const Value t90172 = p_44310; ({ const Value t90173[] = {TX(5522), Value(1.0), Value((num(x_44314) - 9.0)), Value(((-24.0) + (i_44316 * 18.5))), Value((num(x_44314) - 6.0)), Value(((-24.0) + (i_44316 * 18.5)))}; invoke(t90172, NM(48), SITE(58567), t90173, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// clk 3798
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value d_45001 = c[0]; 
return Value((({ double t91813 = (num(d_45001) - 90.0); (t91813 * G.PI_94); }) / 180.0));
}
// function 4183
Value w6485(const Call& c) { (void)c;   const Value g_45283 = c.fn->held_()[0];  Value s2_45284 = c[0]; 
return ({ const Value t92241 = g_45283; ({ Arr* t92242 = array(1); spread(t92242, s2_45284); const Value t92242r = invoke(t92241, NM(43), SITE(59801), t92242->a, uint32_t(t92242->n)); keep(t92242); t92242r; }); });
}
// bowl 4463
Value w6526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45520 = c[0]; Value py2_45521 = c[1]; Value r_45522 = c[2]; Value c0_45523 = c[3]; Value c1_45524 = c[4]; 
Value h4_45525 = ({ const Value t92671[] = {c0_45523}; call(G.hue_109, undefined, t92671, uint32_t(1)); });
if ((less(get(h4_45525, NM(183), SITE(60084)), Value(0.5), 0) && !truthy(({ const Value t92674 = ({ const Value t92673 = ({ const Value t92672 = get(self, NM(181), SITE(60085)); !truthy(t92672) ? t92672 : Value(less(get(h4_45525, NM(77), SITE(60086)), Value(0.5), 1)); }); !truthy(t92673) ? t92673 : Value(less(get(h4_45525, NM(183), SITE(60087)), Value(0.1), 1)); }); !truthy(t92674) ? t92674 : Value(less(r_45522, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t92677 = ({ const Value t92676 = self; Value t92675 = get(t92676, NM(32), SITE(60088)); if (!truthy(t92675)) { t92675 = Value(array()); set(t92676, NM(32), t92675, SITE(60089)); } t92675; }); ({ const Value t92678[] = {listed({px3_45520, py2_45521, r_45522})}; invoke(t92677, NM(2), SITE(60090), t92678, uint32_t(1)); }); });
(void)({ const bool t92679 = true; set(self, NM(2537), Value(t92679), SITE(60091)); t92679; });
Value n3_45526 = ({ const Value t92683 = get(self, NM(181), SITE(60092)); truthy(t92683) ? t92683 : ({ const Value t92680[] = {({ const Value t92681[] = {c0_45523, ({ const Value t92682 = get(self, NM(115), SITE(60093)); truthy(t92682) ? t92682 : TX(5782); }), Value((less(get(h4_45525, NM(77), SITE(60094)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_112, undefined, t92681, uint32_t(3)); }), TX(1492), Value(0.2)}; call(G.toward_112, undefined, t92680, uint32_t(3)); }); });
(void)({ const Value t92684[] = {px3_45520, py2_45521, r_45522, n3_45526, ({ const Value t92685[] = {n3_45526, TX(1492), Value(0.17)}; call(G.toward_112, undefined, t92685, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(683), false, self), self, t92684, uint32_t(5)); });
(void)({ const bool t92686 = false; set(self, NM(2537), Value(t92686), SITE(60095)); t92686; });
return undefined;
}
// function 6612
Value w6729(const Call& c) { (void)c;      
return null;
}
// bed3 6840
Value w6749(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_46595 = c.fn->held_()[0]; const Value cx_46604 = c.fn->held_()[1]; const Value y_46606 = c.fn->held_()[2];  Value r_46617 = c[0]; Value h4_46618 = c[1]; 
if ((!truthy(get(self, NM(762), SITE(62606))) && !truthy(get(self, NM(276), SITE(62607))))) {
return undefined;
}
(void)({ const Value t96141 = TX(6342); set(x_46595, NM(25), t96141, SITE(62608)); t96141; });
(void)({ const Value t96142 = x_46595; invoke(t96142, NM(159), SITE(62609), nullptr, uint32_t(0)); });
if (truthy(get(x_46595, NM(1507), SITE(62610)))) { (void)({ const Value t96143 = x_46595; ({ const Value t96144[] = {Value((num(cx_46604) - num(r_46617))), Value((num(y_46606) - num(h4_46618))), Value((num(r_46617) * 2.0)), Value((num(h4_46618) * 2.0)), h4_46618}; invoke(t96143, NM(1507), SITE(62611), t96144, uint32_t(5)); }); });
 } else { (void)({ const Value t96145 = x_46595; ({ const Value t96146[] = {Value((num(cx_46604) - num(r_46617))), Value((num(y_46606) - num(h4_46618))), Value((num(r_46617) * 2.0)), Value((num(h4_46618) * 2.0))}; invoke(t96145, NM(214), SITE(62612), t96146, uint32_t(4)); }); });
 }
(void)({ const Value t96147 = x_46595; invoke(t96147, NM(161), SITE(62613), nullptr, uint32_t(0)); });
return undefined;
}
// function 7405
Value w6812(const Call& c) { (void)c;     Value c2_46858 = c[0]; 
return Value(({ Value t96533 = get(c2_46858, NM(7), SITE(62919)); (num(t96533) - num(f6811(c2_46858))); }));
}
// function 7440
Value w6829(const Call& c) { (void)c;     Value c3_46910 = c[0]; 
return ({ const bool t96616 = equal(get(c3_46910, NM(135), SITE(63028)), TX(6388)); !t96616 ? Value(t96616) : get(c3_46910, NM(1961), SITE(63029)); });
}
// lone 7790
Value w6870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47143 = c[0]; Value c2_47144 = c[1]; Value ink_47145 = c[2]; 
const Value t97152 = c2_47144; needObject(t97152); Value r_47146 = get(t97152, NM(126), SITE(63517)); Value k_47147 = get(t97152, NM(135), SITE(63518)); const Value t97153 = listOf(get(c2_47144, NM(77), SITE(63519))); Value lo_47148 = element(t97153, 0.0); Value hi_47149 = element(t97153, 1.0); Value kc_47150 = get(p_47143, NM(2551), SITE(63520)); Value X_47151 = ({ Value t97154 = get(c2_47144, NM(7), SITE(63521)); add(t97154, element(get(c2_47144, NM(854), SITE(63522)), 0.0)); }); Value Y_47152 = ({ Value t97155 = get(c2_47144, NM(241), SITE(63523)); add(t97155, element(get(c2_47144, NM(854), SITE(63524)), 1.0)); }); double least_47153 = (G.LEAST2_157 / num(kc_47150)); double h4_47154 = Jmax((num(r_47146) * num(({ const Value t97156 = get(c2_47144, NM(2564), SITE(63525)); truthy(t97156) ? t97156 : Value(0.24); }))), least_47153); Value I2_47155 = get(c2_47144, NM(2506), SITE(63526));
(void)({ const Value t97157 = k_47147; set(self, NM(53), t97157, SITE(63527)); t97157; });
if ((h4_47154 > (num(r_47146) * 0.42))) {
return undefined;
}
Value lab2_47156 = get(c2_47144, NM(2570), SITE(63528));
if (!truthy(lab2_47156)) {
(void)(lab2_47156 = (equal(k_47147, TX(5070)) ? listed({listed({lo_47148, TX(4038)}), listed({Value((num(add(lo_47148, hi_47149)) / 2.0)), TX(5154)}), listed({hi_47149, TX(5142)})}) : (equal(k_47147, TX(6419)) ? listed({listed({Value(8.0), TX(5144)}), listed({Value(12.0), TX(6400)}), listed({Value(16.0), TX(5146)})}) : (equal(k_47147, TX(4902)) ? ({ const Value t97159 = ({ Arr* t97158 = array(5); t97158->push(listed({Value(std::ceil(num(lo_47148))), Value(toStr(Value(std::fabs(std::ceil(num(lo_47148))))))})); t97158->push(listed({Value(0.0), TX(10)})); t97158->push(listed({Value(1.0), TX(4600)})); spread(t97158, (less(hi_47149, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5611)})}) : Value(array()))); spread(t97158, (less(hi_47149, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6401)})}) : Value(array()))); Value{t97158}; }); ({ const Value t97160[] = {Value(function(w6871, "", 3, {}, 2))}; invoke(t97159, NM(52), SITE(63529), t97160, uint32_t(1)); }); }) : listed({listed({lo_47148, Value(toStr(lo_47148))}), listed({hi_47149, Value(toStr(hi_47149))})})))));
}
if (((equal(k_47147, TX(5070)) && !truthy(get(c2_47144, NM(2570), SITE(63530)))) && less(({ const Value t97161 = G.U_21; ({ const Value t97162[] = {TX(4965), Value(100.0)}; invoke(t97161, NM(302), SITE(63531), t97162, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_47156 = listed({listed({lo_47148, TX(5536)}), listed({Value((num(add(lo_47148, hi_47149)) / 2.0)), TX(6420)}), listed({hi_47149, TX(6421)})}));
}
if ((equal(k_47147, TX(5072)) && equal(({ const Value t97163 = G.U_21; ({ const Value t97164[] = {TX(5045)}; invoke(t97163, NM(64), SITE(63532), t97164, uint32_t(1)); }); }), TX(6422)))) {
(void)(lab2_47156 = ({ const Value t97165 = lab2_47156; ({ const Value t97166[] = {Value(function(w6873, "", 1, {}, 2))}; invoke(t97165, NM(16), SITE(63533), t97166, uint32_t(1)); }); }));
}
Value put6_47157 = Value(array());
for (Walk t97167(lab2_47156); t97167.next();) { const Value t97168 = listOf(t97167.now()); Value v_47164 = element(t97168, 0.0); Value s2_47165 = element(t97168, 1.0);
{
Value a2_47166 = ({ const Value t97169 = self; ({ const Value t97170[] = {c2_47144, v_47164}; invoke(t97169, NM(2563), SITE(63534), t97170, uint32_t(2)); }); }); double C5_47167 = std::cos(num(a2_47166)); double q2_47168 = std::sin(num(a2_47166)); double wd_47169 = ((num(lengthOf(s2_47165, SITE(63535))) * 0.72) * h4_47154); double R3_47170 = (({ Value t97171 = get(c2_47144, NM(2569), SITE(63536)); (num(t97171) - (num(r_47146) * 0.2)); }) - (((std::fabs(C5_47167) * wd_47169) + (std::fabs(q2_47168) * h4_47154)) / 2.0)); Value e_47171 = listed({s2_47165, add(X_47151, Value((C5_47167 * R3_47170))), add(Y_47152, Value((q2_47168 * R3_47170))), Value(wd_47169)});
if (truthy(({ const Value t97172 = put6_47157; ({ const Value t97173[] = {Value(function(w6874, "", 1, {e_47171, Value(wd_47169), Value(h4_47154)}, 2))}; invoke(t97172, NM(304), SITE(63537), t97173, uint32_t(1)); }); }))) {
(void)({ const Value t97174 = put6_47157; ({ const Value t97175[] = {e_47171}; invoke(t97174, NM(2), SITE(63538), t97175, uint32_t(1)); }); });
}
}
}
for (Walk t97176(put6_47157); t97176.next();) { const Value t97177 = listOf(t97176.now()); Value s2_47173 = element(t97177, 0.0); Value a2_47174 = element(t97177, 1.0); Value b_47175 = element(t97177, 2.0);
(void)({ const Value t97178 = self; ({ const Value t97179[] = {p_47143, s2_47173, a2_47174, b_47175, Value(h4_47154), I2_47155, ({ Obj* t97180 = object(2); copyInto(t97180, get(c2_47144, NM(121), SITE(63539))); t97180->put(NM(2484), Value(0.0)); Value{t97180}; })}; invoke(t97178, NM(1743), SITE(63540), t97179, uint32_t(7)); }); });
}
bool top2_47158 = (std::fabs(({ Value t97181 = element(get(c2_47144, NM(95), SITE(63541)), 1.0); (num(t97181) - num(element(get(c2_47144, NM(95), SITE(63542)), 0.0))); })) > 200.0);
if (truthy(({ const Value t97183 = ({ const Value t97182 = get(c2_47144, NM(1502), SITE(63543)); !truthy(t97182) ? t97182 : Value(!equal(get(c2_47144, NM(2571), SITE(63544)), Value(0.0))); }); !truthy(t97183) ? t97183 : Value(!truthy(get(c2_47144, NM(82), SITE(63545)))); }))) {
{
double hi__47176 = ({ double t97185 = (num(r_47146) * 0.42); Jmin(t97185, ({ double t97184 = (num(r_47146) * 0.3); Jmax(t97184, (7.0 / num(kc_47150))); })); }); Value m3_47177 = ({ const Value t97186[] = {Value(((num(({ Value t97187 = element(get(c2_47144, NM(95), SITE(63546)), 0.0); add(t97187, element(get(c2_47144, NM(95), SITE(63547)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_150, undefined, t97186, uint32_t(1)); }); double d_47178 = (truthy(({ const Value t97189 = ({ const bool t97188 = top2_47158; t97188 ? Value(t97188) : element(get(c2_47144, NM(854), SITE(63548)), 0.0); }); truthy(t97189) ? t97189 : element(get(c2_47144, NM(854), SITE(63549)), 1.0); })) ? 0.5 : 0.52); Value iy_47179 = add(Y_47152, Value((num(({ const Value t97194 = ({ Value t97191; t97191 = ({ const Value t97192 = get(c2_47144, NM(2571), SITE(63550)); if (t97192.none()) goto L97190; element(t97192, 1.0); }); L97190: t97191; }); !t97194.none() ? t97194 : Value(((std::sin(num(m3_47177)) * d_47178) * (truthy(({ const Value t97193 = element(get(c2_47144, NM(854), SITE(63551)), 0.0); truthy(t97193) ? t97193 : element(get(c2_47144, NM(854), SITE(63552)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47146))));
(void)({ const Value t97195 = p_47143; ({ const Value t97196[] = {get(c2_47144, NM(1502), SITE(63553)), add(X_47151, Value((num(({ const Value t97201 = ({ Value t97198; t97198 = ({ const Value t97199 = get(c2_47144, NM(2571), SITE(63554)); if (t97199.none()) goto L97197; element(t97199, 0.0); }); L97197: t97198; }); !t97201.none() ? t97201 : Value(((std::cos(num(m3_47177)) * d_47178) * (truthy(({ const Value t97200 = element(get(c2_47144, NM(854), SITE(63555)), 0.0); truthy(t97200) ? t97200 : element(get(c2_47144, NM(854), SITE(63556)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47146)))), iy_47179, Value(hi__47176), ({ const Value t97202[] = {get(c2_47144, NM(239), SITE(63557)), get(c2_47144, NM(115), SITE(63558)), Value(0.85)}; call(ink_47145, undefined, t97202, uint32_t(3)); })}; invoke(t97195, NM(1502), SITE(63559), t97196, uint32_t(5)); }); });
if (equal(k_47147, TX(6423))) {
(void)({ const Value t97203 = p_47143; ({ const Value t97204[] = {TX(1440), add(X_47151, Value((num(r_47146) * 0.34))), iy_47179, Value((hi__47176 * 0.8)), ({ const Value t97205[] = {get(c2_47144, NM(239), SITE(63560)), get(c2_47144, NM(115), SITE(63561)), Value(0.85)}; call(ink_47145, undefined, t97205, uint32_t(3)); })}; invoke(t97203, NM(2553), SITE(63562), t97204, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t97208 = ({ const Value t97207 = ({ const Value t97206 = get(c2_47144, NM(1502), SITE(63563)); !truthy(t97206) ? t97206 : Value(!equal(get(c2_47144, NM(2571), SITE(63564)), Value(0.0))); }); !truthy(t97207) ? t97207 : get(c2_47144, NM(82), SITE(63565)); }); !truthy(t97208) ? t97208 : Value(less(element(get(c2_47144, NM(82), SITE(63566)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t97209 = p_47143; ({ const Value t97210[] = {get(c2_47144, NM(1502), SITE(63567)), X_47151, ({ Value t97211 = get(c2_47144, NM(241), SITE(63568)); add(t97211, Value((num(element(get(c2_47144, NM(82), SITE(63569)), 1.0)) * 0.27))); }), Value(({ double t97212 = (num(element(get(c2_47144, NM(82), SITE(63570)), 1.0)) * 0.3); Jmax(t97212, (7.0 / num(kc_47150))); })), ({ const Value t97213[] = {get(c2_47144, NM(239), SITE(63571)), get(c2_47144, NM(115), SITE(63572)), Value(0.85)}; call(ink_47145, undefined, t97213, uint32_t(3)); })}; invoke(t97209, NM(1502), SITE(63573), t97210, uint32_t(5)); }); });
} else {
if (((equal(k_47147, TX(4902)) && !equal(get(c2_47144, NM(2571), SITE(63574)), Value(0.0))) && ({ double t97214 = ((num(r_47146) * 0.3) * num(kc_47150)); (t97214 > G.LEAST2_157); }))) {
(void)({ const Value t97215 = p_47143; ({ const Value t97216[] = {TX(5145), X_47151, add(Y_47152, Value((num(r_47146) * 0.56))), Value(Jmax((num(r_47146) * 0.2), least_47153)), ({ const Value t97217[] = {get(c2_47144, NM(239), SITE(63575)), get(c2_47144, NM(115), SITE(63576)), Value(0.85)}; call(ink_47145, undefined, t97217, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t97215, NM(2553), SITE(63577), t97216, uint32_t(8)); }); });
}
}
}
return undefined;
}
// function 8178
Value w6914(const Call& c) { (void)c;     Value a2_47310 = c[0]; Value b_47311 = c[1]; 
return Value(({ Value t97772 = element(b_47311, 1.0); (num(t97772) - num(element(a2_47310, 1.0))); }));
}
// whirlUp 8956
Value w7003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47714 = c[0]; Value X_47715 = c[1]; Value v_47716 = c[2]; Value rate_47717 = c[3]; Value z_47718 = c[4]; Value wide4_47719 = c[5]; 
if ((less(lengthOf(get(self, NM(183), SITE(64877)), SITE(64878)), Value(44.0), 1) || !truthy(get(self, NM(1457), SITE(64879))))) {
return undefined;
}
Value R3_47720 = ({ Value t98658 = get(K_47714, NM(372), SITE(64880)); element(t98658, get(K_47714, NM(373), SITE(64881))); }); double many4_47721 = ({ double t98665 = ({ double t98663 = ({ Value t98662 = ({ const Value t98659 = get(R3_47720, NM(219), SITE(64882)); truthy(t98659) ? t98659 : Value(0.0); }); (num(t98662) * num(({ const Value t98660[] = {Value(({ double t98661 = (num(get(K_47714, NM(280), SITE(64883))) * 1.6); (t98661 + (0.16 * (1.0 - num(get(K_47714, NM(276), SITE(64884)))))); }))}; call(G.clamp4_220, undefined, t98660, uint32_t(1)); }))); }); (t98663 * (1.0 - num(get(K_47714, NM(332), SITE(64885))))); }); (t98665 * (1.0 - num(({ const Value t98664[] = {Value((num(get(get(K_47714, NM(120), SITE(64886)), NM(488), SITE(64887))) * 2.0))}; call(G.clamp4_220, undefined, t98664, uint32_t(1)); })))); });
if (truthy(({ const Value t98670 = ({ const bool t98666 = (many4_47721 < 0.04); t98666 ? Value(t98666) : get(get(K_47714, NM(120), SITE(64888)), NM(453), SITE(64889)); }); truthy(t98670) ? t98670 : Value(({ Value t98669 = call(G.rnd_282, undefined, nullptr, uint32_t(0)); less(t98669, Value(({ double t98668 = ((num(rate_47717) * many4_47721) * 0.016); (t98668 * num(({ const Value t98667[] = {Value((std::fabs(num(v_47716)) / 30.0))}; call(G.clamp4_220, undefined, t98667, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t98671 = get(self, NM(183), SITE(64890)); ({ const Value t98672[] = {made(SHAPE(1221), {X_47715, Value((0.1 + (0.35 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))))), add(z_47718, Value((((num(call(G.rnd_282, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_47719)))), Value((num(v_47716) * (0.25 + (0.4 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t98674 = (2.6 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))); (t98674 * num(({ const Value t98673[] = {Value((std::fabs(num(v_47716)) / 30.0))}; call(G.clamp4_220, undefined, t98673, uint32_t(1)); }))); }))), Value((num(call(G.rnd_282, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_282, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_282, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t98671, NM(2), SITE(64891), t98672, uint32_t(1)); }); });
return undefined;
}
// tail 9084
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47850 = c[0]; Value x_47851 = c[1]; Value y_47852 = c[2]; Value k_47853 = c[3]; Value len2_47854 = c[4]; Value dark5_47855 = c[5]; 
if (!truthy(get(self, NM(988), SITE(65051)))) {
return undefined;
}
const Value t98888 = get(self, NM(988), SITE(65052)); needObject(t98888); Value css12_47856 = get(t98888, NM(233), SITE(65053)); Value RED19_47857 = get(t98888, NM(1332), SITE(65054));
double n3_47858 = ({ double t98889 = (num(get(self, NM(2), SITE(65055))) * 0.6); (t98889 + (num(get(get(self, NM(172), SITE(65056)), NM(7), SITE(65057))) * 0.7)); }); double l_47859 = ({ double t98893 = ({ double t98892 = (({ Value t98890 = get(self, NM(1457), SITE(65058)); (num(t98890) * std::fabs(num(get(self, NM(167), SITE(65059))))); }) * num(k_47853)); (t98892 * ((0.1 * num(({ const Value t98891[] = {Value(std::fabs(num(get(self, NM(167), SITE(65060))))), Value(40.0), Value(80.0)}; call(G.ease_223, undefined, t98891, uint32_t(3)); }))) + (0.55 * n3_47858))); }); (t98893 * (truthy(dark5_47855) ? 1.0 : 0.55)); });
if (((l_47859 < 4.0) || less(get(self, NM(167), SITE(65061)), Value(1.0), 0))) {
return undefined;
}
Value g_47860 = ({ const Value t98894 = c2_47850; ({ const Value t98895[] = {Value((num(x_47851) - ((num(len2_47854) * 0.49) * num(k_47853)))), Value(0.0), Value(((num(x_47851) - ((num(len2_47854) * 0.49) * num(k_47853))) - l_47859)), Value(0.0)}; invoke(t98894, NM(265), SITE(65062), t98895, uint32_t(4)); }); });
(void)({ const Value t98896 = g_47860; ({ const Value t98897[] = {Value(0.0), ({ const Value t98898[] = {RED19_47857, Value((truthy(dark5_47855) ? 0.7 : 0.38))}; call(css12_47856, undefined, t98898, uint32_t(2)); })}; invoke(t98896, NM(43), SITE(65063), t98897, uint32_t(2)); }); });
(void)({ const Value t98899 = g_47860; ({ const Value t98900[] = {Value(1.0), ({ const Value t98901[] = {RED19_47857, Value(0.0)}; call(css12_47856, undefined, t98901, uint32_t(2)); })}; invoke(t98899, NM(43), SITE(65064), t98900, uint32_t(2)); }); });
(void)({ const Value t98902 = g_47860; set(c2_47850, NM(25), t98902, SITE(65065)); t98902; });
(void)({ const Value t98903 = c2_47850; ({ const Value t98904[] = {Value(((num(x_47851) - ((num(len2_47854) * 0.49) * num(k_47853))) - l_47859)), Value((num(y_47852) - (0.8 * num(k_47853)))), Value(l_47859), Value(1.8)}; invoke(t98903, NM(44), SITE(65066), t98904, uint32_t(4)); }); });
return undefined;
}
// townOf 9299
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47941 = c[0]; 
Value t_47942 = ({ const Value t99004 = G.towns_323; ({ const Value t99005[] = {c2_47941}; invoke(t99004, NM(176), SITE(65178), t99005, uint32_t(1)); }); });
if (({ Value t99006 = t_47942; equal(t99006, ({ 0.0; undefined; })); })) {
(void)({ const Value t99007 = G.towns_323; ({ const Value t99008[] = {c2_47941, (t_47942 = ({ const Value t99013 = ({ Value t99010; t99010 = ({ const Value t99011 = get(c2_47941, NM(440), SITE(65179)); if (t99011.none()) goto L99009; ({ const Value t99012[] = {Value(function(w7033, "", 1, {}, 2))}; invoke(t99011, NM(355), SITE(65180), t99012, uint32_t(1)); }); }); L99009: t99010; }); truthy(t99013) ? t99013 : null; }))}; invoke(t99007, NM(179), SITE(65181), t99008, uint32_t(2)); }); });
}
return t_47942;
}
// words 9907
Value w7059(const Call& c) { (void)c;     Value t_48035 = c[0]; 
return ({ const Value t99140[] = {({ const Value t99142 = ({ const Value t99141 = t_48035; invoke(t99141, NM(1056), SITE(65264), nullptr, uint32_t(0)); }); ({ const Value t99143[] = {regex(TX(1388), "")}; invoke(t99142, NM(20), SITE(65265), t99143, uint32_t(1)); }); })}; construct(global(NM(454), SITE(65266)), t99140, uint32_t(1)); });
}
// p 12859
Value f7266(Value X_49087, Value h4_49088, Value z_49089, Value K_49061) { 
return listed({({ const Value t101553 = K_49061; ({ const Value t101554[] = {X_49087, z_49089}; invoke(t101553, NM(296), SITE(66874), t101554, uint32_t(2)); }); }), ({ const Value t101555 = K_49061; ({ const Value t101556[] = {h4_49088, z_49089}; invoke(t101555, NM(297), SITE(66875), t101556, uint32_t(2)); }); })});
}
// function 16400
Value w7479(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50761 = c.fn->held_()[0]; const Value T4_50763 = c.fn->held_()[1]; const Value g_50764 = c.fn->held_()[2]; const Value i_50762 = c.fn->held_()[3];   
return ({ const Value t106682[] = {f126(K_50761, T4_50763, made(SHAPE(1280), {Value((num(g_50764) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_50762, NM(106), SITE(70327))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_395}; call(G.kirk_582, undefined, t106682, uint32_t(4)); });
}
// on13 16806
double f7534(Value X_51110, Value sd_51093, Value K_51084) { Globals& G = *now_; 
return ({ Value t107408 = ({ const Value t107405[] = {sd_51093, X_51110}; call(G.pit_586, undefined, t107405, uint32_t(2)); }); (num(t107408) * num(({ const Value t107406 = get(K_51084, NM(119), SITE(70759)); ({ const Value t107407[] = {X_51110, Value(function(w7535, "", 1, {}, 2))}; invoke(t107406, NM(302), SITE(70760), t107407, uint32_t(2)); }); }))); });
}
Value w7534(const Call& c) { (void)c; const Value sd_51093 = c.fn->held_()[0]; const Value K_51084 = c.fn->held_()[1]; return Value(f7534(c[0], sd_51093, K_51084)); }
// a2 16964
double f7544(Value q2_51175, Value sd_51170, Value n3_51172) { Globals& G = *now_; 
return double(i32((num(({ const Value t107460[] = {sd_51170, Value(1752.0), q2_51175}; call(G.hash_224, undefined, t107460, uint32_t(3)); })) * num(n3_51172))) | i32(0.0));
}
// dusk 17308
Value w7569(const Call& c) { (void)c;     Value e_51258 = c[0]; 
return Value(less(get(e_51258, NM(203), SITE(70940)), Value(0.25), 1));
}
// cyclists 17947
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value K_51402 = c[0]; Value q2_51403 = c[1]; Value T4_51404 = c[2]; 
if (((less(get(get(K_51402, NM(171), SITE(71138)), NM(352), SITE(71139)), Value((-3.0)), 0) || less(get(get(K_51402, NM(120), SITE(71140)), NM(103), SITE(71141)), Value(0.3), 1)) || less(get(get(K_51402, NM(120), SITE(71142)), NM(104), SITE(71143)), Value(3.0), 0))) {
return undefined;
}
Value g_51405 = ({ const Value t107969[] = {K_51402, Value(110.0), Value(4.4), Value((num(({ const Value t107970 = T4_51404; ({ const Value t107971[] = {Value(1.0)}; invoke(t107970, NM(126), SITE(71144), t107971, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t107969, uint32_t(4)); });
{ double e_51406 = 0.0;
for (; ({ double t107975 = e_51406; (t107975 < (3.0 + double(i32((num(({ const Value t107973 = T4_51404; ({ const Value t107974[] = {Value(2.0)}; invoke(t107973, NM(126), SITE(71145), t107974, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_51406 = (e_51406 + 1.0))) {
(void)({ const Value t107976[] = {K_51402, q2_51403, Value(({ Value t107979 = ({ Value t107977 = get(q2_51403, NM(77), SITE(71146)); add(t107977, get(g_51405, NM(7), SITE(71147))); }); (num(t107979) - (({ Value t107978 = get(g_51405, NM(114), SITE(71148)); (num(t107978) * e_51406); }) * 3.4)); })), get(g_51405, NM(114), SITE(71149)), ({ Value t107980 = get(g_51405, NM(80), SITE(71150)); add(t107980, Value(e_51406)); }), Value(({ double t107981 = e_51406; (t107981 + double(i32(num(get(q2_51403, NM(110), SITE(71151)))) & i32(3.0))); }))}; call(G.cyc_643, undefined, t107976, uint32_t(6)); });
} }
return undefined;
}
// wheelmonument 18325
Value w7642(const Call& c) { Globals& G = *now_; (void)c;     Value K_51626 = c[0]; Value q2_51627 = c[1]; Value T4_51628 = c[2]; 
Value P14_51629 = f126(K_51626, T4_51628, undefined); double R3_51630 = 4.6; Value q1_51631 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t108575 = T4_51628; ({ const Value t108576[] = {get(T4_51628, NM(7), SITE(71523)), get(T4_51628, NM(8), SITE(71524)), Value(4.0)}; invoke(t108575, NM(315), SITE(71525), t108576, uint32_t(3)); }); });
(void)({ const Value t108577 = P14_51629; ({ const Value t108578[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t108577, NM(82), SITE(71526), t108578, uint32_t(5)); }); });
(void)({ const Value t108579 = P14_51629; ({ const Value t108580[] = {Value(0.0), Value((R3_51630 + 0.7)), Value(R3_51630), null}; invoke(t108579, NM(231), SITE(71527), t108580, uint32_t(4)); }); });
(void)({ const Value t108581 = P14_51629; ({ const Value t108582[] = {Value(0.0), Value((R3_51630 + 0.7)), Value((R3_51630 * 0.86)), null}; invoke(t108581, NM(231), SITE(71528), t108582, uint32_t(4)); }); });
(void)({ const Value t108583 = P14_51629; ({ const Value t108584[] = {Value(0.0), Value((R3_51630 + 0.7)), Value(0.8), q1_51631}; invoke(t108583, NM(231), SITE(71529), t108584, uint32_t(4)); }); });
(void)({ const Value t108585 = P14_51629; ({ const Value t108586[] = {({ const Value t108587 = global(NM(154), SITE(71530)); ({ const Value t108588[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w7643, "", 2, {Value(R3_51630)}, 2))}; invoke(t108587, NM(100), SITE(71531), t108588, uint32_t(2)); }); }), q1_51631, Value(Jmax(1.4, (0.2 * num(get(T4_51628, NM(235), SITE(71532))))))}; invoke(t108585, NM(246), SITE(71533), t108586, uint32_t(3)); }); });
{ double e_51635 = 0.0;
for (; (e_51635 < 10.0); (e_51635 = (e_51635 + 1.0))) {
{
double u_51636 = ((({ double t108590 = e_51635; (t108590 * G.TAU7_390); }) / 10.0) + 0.3);
(void)({ const Value t108591 = P14_51629; ({ const Value t108592[] = {listed({listed({Value((std::cos(u_51636) * R3_51630)), Value(((R3_51630 + 0.7) + (std::sin(u_51636) * R3_51630)))}), listed({Value((std::cos(u_51636) * (R3_51630 + 1.1))), Value(((R3_51630 + 0.7) + (std::sin(u_51636) * (R3_51630 + 1.1))))}), listed({Value((std::cos((u_51636 + 0.22)) * (R3_51630 + 1.0))), Value(((R3_51630 + 0.7) + (std::sin((u_51636 + 0.22)) * (R3_51630 + 1.0))))}), listed({Value((std::cos((u_51636 + 0.24)) * R3_51630)), Value(((R3_51630 + 0.7) + (std::sin((u_51636 + 0.24)) * R3_51630)))})}), q1_51631}; invoke(t108591, NM(245), SITE(71534), t108592, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t108596 = ({ const Value t108593[] = {K_51626}; call(G.out_640, undefined, t108593, uint32_t(1)); }); !truthy(t108596) ? t108596 : Value(less(({ const Value t108594 = T4_51628; ({ const Value t108595[] = {Value(2.0)}; invoke(t108594, NM(126), SITE(71535), t108595, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t108597[] = {K_51626, q2_51627, Value(6.0), made(SHAPE(187), {Value((-1.0)), TX(624)})}; call(G.one2_642, undefined, t108597, uint32_t(4)); });
(void)({ const Value t108598 = K_51626; ({ const Value t108599[] = {Value((num(get(q2_51627, NM(77), SITE(71536))) - 2.4)), get(q2_51627, NM(108), SITE(71537)), ({ const Value t108600[] = {K_51626, add(get(q2_51627, NM(110), SITE(71538)), Value(2.0)), made(SHAPE(551), {TX(959)})}; call(G.kids_401, undefined, t108600, uint32_t(3)); })}; invoke(t108598, NM(125), SITE(71539), t108599, uint32_t(3)); }); });
}
}
return undefined;
}
// species 18713
Value w7673(const Call& c) { (void)c;     Value r_51808 = c[0]; 
return (less(r_51808, Value(0.6), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51808, Value(0.82), 0) ? listed({TX(105), Value(12.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// PANES 20118
Value w7712(const Call& c) { (void)c;     Value a2_51891 = c[0]; Value b_51892 = c[1]; Value n3_51893 = c[2]; 
return ({ const Value t109191 = ({ const Value t109189 = global(NM(154), SITE(71859)); ({ const Value t109190[] = {made(SHAPE(11), {add(n3_51893, Value(1.0))}), Value(function(w7713, "", 2, {a2_51891, b_51892, n3_51893}, 2))}; invoke(t109189, NM(100), SITE(71860), t109190, uint32_t(2)); }); }); ({ const Value t109192[] = {TX(2)}; invoke(t109191, NM(17), SITE(71861), t109192, uint32_t(1)); }); });
}
// function 21467
Value w7795(const Call& c) { (void)c;   const Value s2_52191 = c.fn->held_()[0];  Value o_52209 = c[0]; 
return Value((less(get(o_52209, NM(77), SITE(72785)), s2_52191, 0) && ({ Value t110113 = get(o_52209, NM(77), SITE(72786)); less(t110113, Value((num(s2_52191) - 130.0)), 1); })));
}
// home 22953
Value w7946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53002 = c[0]; 
Value T4_53003 = get(self, NM(830), SITE(74771)); Value S37_53004 = get(self, NM(601), SITE(74772)); Value q2_53005 = get(o_53002, NM(554), SITE(74773)); bool wrong_53006 = (less(get(o_53002, NM(114), SITE(74777)), Value(0.0), 1) ? ({ Value t112037 = get(o_53002, NM(53), SITE(74774)); less(t112037, Value((num(get(q2_53005, NM(115), SITE(74775))) - 0.7)), 1); }) : less(get(o_53002, NM(53), SITE(74776)), Value((-0.3)), 1));
if (!wrong_53006) {
{
if (!less(get(o_53002, NM(2728), SITE(74778)), Value(0.0), 1)) {
(void)({ const Value t112038 = ({ 0.0; undefined; }); set(o_53002, NM(2730), t112038, SITE(74779)); t112038; });
}
return undefined;
}
}
double l_53007 = Jmax(0.0, ({ Value t112040 = get(o_53002, NM(519), SITE(74780)); Jmin(num(t112040), (num(({ const Value t112039[] = {q2_53005, get(o_53002, NM(114), SITE(74781))}; call(G.lanesOf_239, undefined, t112039, uint32_t(2)); })) - 1.0)); })); Value z_53008 = ({ const Value t112041 = get(T4_53003, NM(4), SITE(74782)); ({ const Value t112042[] = {get(o_53002, NM(77), SITE(74783)), Value((less(get(o_53002, NM(114), SITE(74785)), Value(0.0), 1) ? l_53007 : (l_53007 - num(get(q2_53005, NM(235), SITE(74784)))))), get(o_53002, NM(114), SITE(74786))}; invoke(t112041, NM(108), SITE(74787), t112042, uint32_t(3)); }); }); Value z0_53009 = ({ const Value t112043 = S37_53004; ({ const Value t112044[] = {o_53002}; invoke(t112043, NM(108), SITE(74788), t112044, uint32_t(1)); }); }); Value free4_53010 = ({ const Value t112045 = S37_53004; ({ const Value t112046[] = {o_53002, z0_53009, z_53008, ({ const Value t112047[] = {o_53002}; call(G.halfOf_798, undefined, t112047, uint32_t(1)); }), ({ const Value t112048 = S37_53004; ({ const Value t112049[] = {o_53002, Value(1.2)}; invoke(t112048, NM(979), SITE(74789), t112049, uint32_t(2)); }); }), Value(G.TINY_812)}; invoke(t112045, NM(210), SITE(74790), t112046, uint32_t(6)); }); });
(void)({ const Value t112050 = add(get(T4_53003, NM(123), SITE(74791)), Value(0.3)); set(o_53002, NM(2731), t112050, SITE(74792)); t112050; });
if ((equal(({ Value t112052; t112052 = ({ const Value t112053 = get(get(T4_53003, NM(833), SITE(74793)), NM(1700), SITE(74794)); if (t112053.none()) goto L112051; get(t112053, NM(1302), SITE(74795)); }); L112051: t112052; }), o_53002) && less(({ const Value t112054 = get(T4_53003, NM(833), SITE(74796)); ({ const Value t112055[] = {o_53002}; invoke(t112054, NM(519), SITE(74797), t112055, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_53010, null) && !less(get(S37_53004, NM(457), SITE(74798)), Value(0.0), 1))) {
{
(void)({ const Value t112056 = ({ 0.0; undefined; }); set(o_53002, NM(1993), t112056, SITE(74799)); t112056; });
(void)({ const double t112057 = 0.0; set(o_53002, NM(2728), Value(t112057), SITE(74800)); t112057; });
(void)({ const double t112058 = l_53007; set(o_53002, NM(2730), Value(t112058), SITE(74801)); t112058; });
}
}
(void)({ const Value t112059 = get(T4_53003, NM(833), SITE(74802)); ({ const Value t112060[] = {o_53002, get(o_53002, NM(2730), SITE(74803)), Value(0.3), Value(true)}; invoke(t112059, NM(1993), SITE(74804), t112060, uint32_t(4)); }); });
return undefined;
}
// talk 24831
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value t_53706 = c[0]; 
return made(SHAPE(1367), {listed({Value((0.3 + (0.08 * num(({ const Value t114503[] = {Value((num(t_53706) * 2.3))}; call(G.sin2_844, undefined, t114503, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114504[] = {Value((num(t_53706) * 3.1))}; call(G.sin2_844, undefined, t114504, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t114505[] = {Value((num(t_53706) * 1.7))}; call(G.sin2_844, undefined, t114505, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t114506[] = {Value(0.0), ({ const Value t114507[] = {Value((num(t_53706) * 1.9))}; call(G.sin2_844, undefined, t114507, uint32_t(1)); })}; call(G.max2_847, undefined, t114506, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t114508[] = {Value((num(t_53706) * 2.0))}; call(G.sin2_844, undefined, t114508, uint32_t(1)); }))))});
}
// gunup 25027
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value t_53838 = c[0]; 
return made(SHAPE(1405), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t114735[] = {Value((num(t_53838) * 70.0))}; call(G.sin2_844, undefined, t114735, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// smooth 25987
Value w8169(const Call& c) { (void)c;     Value l_53879 = c[0]; Value t114805 = c[1]; if (t114805.undef()) t114805 = Value(0.5); Value k_53880 = t114805; 
Value s2_53881 = glue({TX(1643), element(element(l_53879, 0.0), 0.0), TX(197), element(element(l_53879, 0.0), 1.0)});
Value n3_53882 = lengthOf(l_53879, SITE(77678));
{ double i_53885 = 0.0;
for (; less(Value(i_53885), n3_53882, 0); (i_53885 = (i_53885 + 1.0))) {
{
Value p_53886 = element(l_53879, Jmod((num(add(Value(i_53885), n3_53882)) - 1.0), num(n3_53882))); Value a2_53887 = element(l_53879, i_53885); Value b_53888 = element(l_53879, Jmod((i_53885 + 1.0), num(n3_53882))); Value q2_53889 = element(l_53879, Jmod((i_53885 + 2.0), num(n3_53882))); double t_53890 = (num(k_53880) / 3.0);
(void)(s2_53881 = ({ Value t114815 = s2_53881; add(t114815, glue({TX(932), Value(f8170(({ Value t114808 = element(a2_53887, 0.0); add(t114808, Value((({ Value t114807 = element(b_53888, 0.0); (num(t114807) - num(element(p_53886, 0.0))); }) * t_53890))); }))), TX(197), Value(f8170(({ Value t114810 = element(a2_53887, 1.0); add(t114810, Value((({ Value t114809 = element(b_53888, 1.0); (num(t114809) - num(element(p_53886, 1.0))); }) * t_53890))); }))), TX(197), Value(f8170(Value(({ Value t114812 = element(b_53888, 0.0); (num(t114812) - (({ Value t114811 = element(q2_53889, 0.0); (num(t114811) - num(element(a2_53887, 0.0))); }) * t_53890)); })))), TX(197), Value(f8170(Value(({ Value t114814 = element(b_53888, 1.0); (num(t114814) - (({ Value t114813 = element(q2_53889, 1.0); (num(t114813) - num(element(a2_53887, 1.0))); }) * t_53890)); })))), TX(197), Value(f8170(element(b_53888, 0.0))), TX(197), Value(f8170(element(b_53888, 1.0)))})); }));
}
} }
return add(s2_53881, TX(3696));
}
// function 27967
Value w8195(const Call& c) { (void)c;   const Value x_54032 = c.fn->held_()[0]; const Value k_54031 = c.fn->held_()[1]; const Value y_54033 = c.fn->held_()[2];  Value p_54034 = c[0]; 
return listed({add(x_54032, Value(((num(element(p_54034, 0.0)) - num(x_54032)) * num(k_54031)))), (less(element(p_54034, 1.0), Value(0.01), 0) ? element(p_54034, 1.0) : add(y_54033, Value(((num(element(p_54034, 1.0)) - num(y_54033)) * num(k_54031)))))});
}
// r 29266
Value w8265(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54301 = c.fn->held_()[0]; const double id_54319 = num(c.fn->held_()[1]);  Value n4_54322 = c[0]; 
return ({ const Value t115595[] = {get(w_54301, NM(106), SITE(78159)), add(Value(964.0), n4_54322), Value(id_54319)}; call(G.hash_224, undefined, t115595, uint32_t(3)); });
}
// free_ 29301
Value w8272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54345 = c[0]; Value side7_54346 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(78187)), NM(92), SITE(78188)))) {
return Value(0.2);
}
Value q2_54347 = ({ const Value t115636 = get(self, NM(4), SITE(78189)); ({ const Value t115637[] = {s2_54345}; invoke(t115636, NM(116), SITE(78190), t115637, uint32_t(1)); }); });
if (truthy(({ const Value t115638 = self; ({ const Value t115639[] = {Value(std::floor((num(s2_54345) / G.STEP3_973))), side7_54346}; invoke(t115638, NM(101), SITE(78191), t115639, uint32_t(2)); }); }))) {
return Value((num(({ const Value t115640[] = {q2_54347, side7_54346}; call(G.railOff_981, undefined, t115640, uint32_t(2)); })) - 0.2));
}
Value k_54348 = ({ const Value t115641 = self; ({ const Value t115642[] = {s2_54345, side7_54346}; invoke(t115641, NM(382), SITE(78192), t115642, uint32_t(2)); }); });
if ((equal(k_54348, TX(52)) || equal(k_54348, TX(196)))) {
{
for (Walk t115643(({ const Value t115644 = self; ({ const Value t115645[] = {s2_54345, add(s2_54345, Value(0.01)), side7_54346}; invoke(t115644, NM(1429), SITE(78193), t115645, uint32_t(3)); }); })); t115643.next();) { Value b_54350 = t115643.now();
if (truthy(get(b_54350, NM(554), SITE(78194)))) {
return Value(0.2);
}
}
return Value((G.KERB_979 - 0.2));
}
}
if (truthy(({ const Value t115647 = ({ const Value t115646 = k_54348; !truthy(t115646) ? t115646 : Value(!equal(k_54348, TX(6707))); }); !truthy(t115647) ? t115647 : Value(!equal(k_54348, TX(172))); }))) {
return Value(0.2);
}
for (Walk t115648(({ const Value t115649 = self; ({ const Value t115650[] = {s2_54345, add(s2_54345, Value(0.01)), side7_54346}; invoke(t115649, NM(1429), SITE(78195), t115650, uint32_t(3)); }); })); t115648.next();) { Value b_54351 = t115648.now();
if (truthy(get(b_54351, NM(554), SITE(78196)))) {
return Value(0.2);
}
}
double free4_54349 = (num(({ const Value t115651[] = {q2_54347, side7_54346}; call(G.postOff_982, undefined, t115651, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t115657 = less(side7_54346, Value(0.0), 0); !t115657 ? Value(t115657) : ({ Value t115653; t115653 = lengthOf(({ const Value t115654 = get(self, NM(78), SITE(78197)); const Value t115655 = get(t115654, NM(1356), SITE(78198)); if (t115655.none()) goto L115652; ({ const Value t115656[] = {Value((num(s2_54345) - 1.0)), add(s2_54345, Value(1.0))}; call(t115655, t115654, t115656, uint32_t(2)); }); }), SITE(78199)); L115652: t115653; }); })) ? Jmin(free4_54349, 1.8) : free4_54349));
}
// hx2 29536
Value w8299(const Call& c) { (void)c;     Value v_54427 = c[0]; 
return (equal(Value(kindOf(v_54427)), TX(100)) ? ({ const Value t115807 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115808[] = {Value(function(w8300, "", 1, {v_54427}, 2))}; invoke(t115807, NM(16), SITE(78320), t115808, uint32_t(1)); }); }) : v_54427);
}
// truck 33945
Value w8468(const Call& c) { (void)c;     Value S37_54989 = c[0]; 
return ({ const Value t118047 = get(get(get(S37_54989, NM(873), SITE(80232)), NM(1399), SITE(80233)), NM(183), SITE(80234)); ({ const Value t118048[] = {Value(function(w8469, "", 1, {S37_54989}, 2))}; invoke(t118047, NM(355), SITE(80235), t118048, uint32_t(1)); }); });
}
// function 35996
static Sleeper g8533(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55182 = c[0]; 
Value a2_55183 = ({ const Value t119445 = S37_55182; ({ const Value t119446[] = {({ const Value t119447 = S37_55182; ({ const Value t119448[] = {TX(718), TX(672), TX(886)}; invoke(t119447, NM(919), SITE(81235), t119448, uint32_t(3)); }); }), TX(12)}; invoke(t119445, NM(920), SITE(81236), t119446, uint32_t(2)); }); });
(void)({ const Value t119449 = TX(6738); set(a2_55183, NM(147), t119449, SITE(81237)); t119449; });
Value c2_55184 = ({ const Value t119450 = S37_55182; ({ const Value t119451[] = {TX(1229), add(get(S37_55182, NM(7), SITE(81238)), Value(0.9)), get(S37_55182, NM(108), SITE(81239))}; invoke(t119450, NM(927), SITE(81240), t119451, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119452 = a2_55183; ({ const Value t119453[] = {get(S37_55182, NM(7), SITE(81241)), get(S37_55182, NM(108), SITE(81242))}; invoke(t119452, NM(918), SITE(81243), t119453, uint32_t(2)); }); })});
(void)({ const double t119454 = 1.0; set(a2_55183, NM(114), Value(t119454), SITE(81244)); t119454; });
{ double i_55185 = 0.0;
for (; (i_55185 < 6.0); (i_55185 = (i_55185 + 1.0))) {
{
(void)(co_await Each{({ const Value t119456 = a2_55183; ({ const Value t119457[] = {TX(816), ({ const Value t119458 = S37_55182; ({ const Value t119459[] = {Value(3.0), Value(7.0)}; invoke(t119458, NM(115), SITE(81245), t119459, uint32_t(2)); }); })}; invoke(t119456, NM(922), SITE(81246), t119457, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119460 = a2_55183; ({ const Value t119461[] = {({ const Value t119462 = S37_55182; ({ const Value t119463[] = {TX(60), TX(59), TX(762), TX(674)}; invoke(t119462, NM(919), SITE(81247), t119463, uint32_t(4)); }); }), ({ const Value t119464 = S37_55182; ({ const Value t119465[] = {Value(2.0), Value(5.0)}; invoke(t119464, NM(115), SITE(81248), t119465, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119460, NM(922), SITE(81249), t119461, uint32_t(3)); }); })});
}
} }
(void)({ const bool t119466 = true; set(c2_55184, NM(928), Value(t119466), SITE(81250)); t119466; });
(void)(co_await Each{({ const Value t119467 = a2_55183; ({ const Value t119468[] = {TX(792), Value(2.0)}; invoke(t119467, NM(922), SITE(81251), t119468, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119469 = a2_55183; ({ const Value t119470[] = {Value(1.0)}; invoke(t119469, NM(924), SITE(81252), t119470, uint32_t(1)); }); })});
co_return undefined;
}
Value w8533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39872
Value w8866(const Call& c) { (void)c;     Value q2_56696 = c[0]; 
return get(q2_56696, NM(83), SITE(84455));
}
// function 39910
Value w8871(const Call& c) { (void)c;   const Value K_56708 = c.fn->held_()[0]; const double X_56711 = num(c.fn->held_()[1]); const Value g_56710 = c.fn->held_()[2];   
return f1517(K_56708, X_56711, g_56710);
}
// function 44538
Value w8952(const Call& c) { (void)c;   const Value U2_57051 = c.fn->held_()[0];  Value v_57081 = c[0]; 
return Value(({ double t124253 = ({ Value t124251 = element(v_57081, 0.0); (num(t124251) * num(element(U2_57051, 0.0))); }); (t124253 + ({ Value t124252 = element(v_57081, 1.0); (num(t124252) * num(element(U2_57051, 1.0))); })); }));
}
// tinted 44567
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_57082 = c[0]; Value c2_57083 = c[1]; 
(void)({ Value t124254 = G.dye_1300; if (t124254.none()) { t124254 = ({ const Value t124255 = global(NM(5), SITE(84824)); ({ const Value t124256[] = {TX(18)}; invoke(t124255, NM(39), SITE(84825), t124256, uint32_t(1)); }); }); G.dye_1300 = t124254; } t124254; });
(void)({ Value t124258 = G.dye_1300; ({ const Value t124257 = get(pic2_57082, NM(27), SITE(84826)); set(t124258, NM(27), t124257, SITE(84827)); t124257; }); });
(void)({ Value t124260 = G.dye_1300; ({ const Value t124259 = get(pic2_57082, NM(40), SITE(84828)); set(t124260, NM(40), t124259, SITE(84829)); t124259; }); });
Value x_57084 = ({ const Value t124261 = G.dye_1300; ({ const Value t124262[] = {TX(19)}; invoke(t124261, NM(41), SITE(84830), t124262, uint32_t(1)); }); });
(void)({ const Value t124263 = x_57084; ({ const Value t124264[] = {pic2_57082, Value(0.0), Value(0.0)}; invoke(t124263, NM(46), SITE(84831), t124264, uint32_t(3)); }); });
(void)({ const Value t124265 = TX(6916); set(x_57084, NM(220), t124265, SITE(84832)); t124265; });
(void)({ const Value t124266 = c2_57083; set(x_57084, NM(25), t124266, SITE(84833)); t124266; });
(void)({ const Value t124267 = x_57084; ({ const Value t124268[] = {Value(0.0), Value(0.0), get(G.dye_1300, NM(27), SITE(84834)), get(G.dye_1300, NM(40), SITE(84835))}; invoke(t124267, NM(44), SITE(84836), t124268, uint32_t(4)); }); });
return G.dye_1300;
}
// function 44621
Value w8959(const Call& c) { (void)c;   const Value c2_57085 = c.fn->held_()[0];  const Value t124284 = listOf(c[0]); Value x_57095 = element(t124284, 0.0); Value y_57096 = element(t124284, 1.0); Value i_57097 = c[1]; 
return (truthy(i_57097) ? ({ const Value t124285 = c2_57085; ({ const Value t124286[] = {x_57095, y_57096}; invoke(t124285, NM(165), SITE(84840), t124286, uint32_t(2)); }); }) : ({ const Value t124287 = c2_57085; ({ const Value t124288[] = {x_57095, y_57096}; invoke(t124287, NM(166), SITE(84841), t124288, uint32_t(2)); }); }));
}
// function 44740
Value w8981(const Call& c) { (void)c;     Value q2_57143 = c[0]; 
return ({ const Value t124421 = ({ const Value t124419 = q2_57143; ({ const Value t124420[] = {TX(1)}; invoke(t124419, NM(20), SITE(84955), t124420, uint32_t(1)); }); }); ({ const Value t124422[] = {global(NM(1043), SITE(84956))}; invoke(t124421, NM(16), SITE(84957), t124422, uint32_t(1)); }); });
}
// torquecase 46176
Value w9081(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1548;
}
// sanded 46240
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57242 = c[0]; 
return ({ const Value t124610[] = {({ const Value t124611[] = {Value((Jmod(num(s2_57242), G.LOOP_1355) * 0.04)), Value(7.0)}; call(G.worn2_1356, undefined, t124611, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1359, undefined, t124610, uint32_t(3)); });
}
// function 46333
Value w9120(const Call& c) { (void)c;      
return Value(1.8);
}
// function 46672
Value w9191(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_57684 = c.fn->held_()[0]; const Value g_57686 = c.fn->held_()[1];  Value x_57689 = c[0]; Value y_57690 = c[1]; 
(void)(x_57689 = Value((num(x_57689) * num(P14_57684))));
(void)(y_57690 = Value((num(y_57690) * num(P14_57684))));
double i_57691 = std::floor(num(x_57689)); double j_57692 = std::floor(num(y_57690)); double u_57693 = (num(x_57689) - i_57691); double v_57694 = (num(y_57690) - j_57692); double s2_57696 = (((u_57693 * u_57693) * u_57693) * ((u_57693 * ((u_57693 * 6.0) - 15.0)) + 10.0)); double t_57697 = (((v_57694 * v_57694) * v_57694) * ((v_57694 * ((v_57694 * 6.0) - 15.0)) + 10.0));
return ({ const Value t125475[] = {({ const Value t125476[] = {Value(f9192(0.0, 0.0, u_57693, v_57694, j_57692, P14_57684, i_57691, g_57686)), Value(f9192(1.0, 0.0, (u_57693 - 1.0), v_57694, j_57692, P14_57684, i_57691, g_57686)), Value(s2_57696)}; call(G.mix3_221, undefined, t125476, uint32_t(3)); }), ({ const Value t125477[] = {Value(f9192(0.0, 1.0, u_57693, (v_57694 - 1.0), j_57692, P14_57684, i_57691, g_57686)), Value(f9192(1.0, 1.0, (u_57693 - 1.0), (v_57694 - 1.0), j_57692, P14_57684, i_57691, g_57686)), Value(s2_57696)}; call(G.mix3_221, undefined, t125477, uint32_t(3)); }), Value(t_57697)}; call(G.mix3_221, undefined, t125475, uint32_t(3)); });
}
// LANDSCAPE 49158
Value w9339(const Call& c) { (void)c;     Value l_58692 = c[0]; 
return ({ const Value t127654 = ({ Value t127653 = made(SHAPE(1552), {TX(35), TX(35), TX(1350), TX(1350), TX(1350)}); element(t127653, get(l_58692, NM(49), SITE(86860))); }); truthy(t127654) ? t127654 : TX(2492); });
}
// function 50083
Value w9415(const Call& c) { (void)c;   const Value c2_59052 = c.fn->held_()[0];  Value p_59124 = c[0]; Value i_59125 = c[1]; 
return ({ const Value t129147 = c2_59052; const Value t129148 = element(t129147, (truthy(i_59125) ? TX(102) : TX(103))); ({ const Value t129149[] = {element(p_59124, 0.0), element(p_59124, 1.0)}; call(t129148, t129147, t129149, uint32_t(2)); }); });
}
// mirror 50645
Value w9461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59545 = c[0]; Value front6_59546 = c[1]; Value rear2_59547 = c[2]; Value y_59548 = c[3]; Value m3_59549 = c[4]; 
const Value t129929 = K_59545; needObject(t129929); Value c2_59550 = get(t129929, NM(128), SITE(88727)); Value css12_59551 = get(t129929, NM(233), SITE(88728)); Value LAMP7_59552 = get(t129929, NM(1330), SITE(88729)); Value RED19_59553 = get(t129929, NM(1332), SITE(88730)); Value L3_59554 = get(t129929, NM(171), SITE(88731)); Value here3_59555 = get(t129929, NM(120), SITE(88732)); double a2_59556 = ({ double t129931 = (0.8 * num(({ const Value t129930[] = {Value((num(get(L3_59554, NM(203), SITE(88733))) * 1.2))}; call(G.clamp4_220, undefined, t129930, uint32_t(1)); }))); (t129931 * num(get(here3_59555, NM(488), SITE(88734)))); }); double h4_59557 = Jmin(9.0, (0.5 * num(m3_59549))); double wob_59558 = (std::sin(num(add(Value((num(get(K_59545, NM(123), SITE(88735))) * 9.0)), front6_59546))) * 0.5);
for (Walk t129932(listed({listed({front6_59546, LAMP7_59552, Value(0.8)}), listed({rear2_59547, RED19_59553, Value(0.75)})})); t129932.next();) { const Value t129933 = listOf(t129932.now()); Value x_59559 = element(t129933, 0.0); Value col_59560 = element(t129933, 1.0); Value k_59561 = element(t129933, 2.0);
{
Value g_59562 = ({ const Value t129934 = c2_59550; ({ const Value t129935[] = {Value(0.0), y_59548, Value(0.0), add(y_59548, Value(h4_59557))}; invoke(t129934, NM(265), SITE(88736), t129935, uint32_t(4)); }); });
(void)({ const Value t129936 = g_59562; ({ const Value t129937[] = {Value(0.0), ({ const Value t129938[] = {col_59560, Value((num(k_59561) * a2_59556))}; call(css12_59551, undefined, t129938, uint32_t(2)); })}; invoke(t129936, NM(43), SITE(88737), t129937, uint32_t(2)); }); });
(void)({ const Value t129939 = g_59562; ({ const Value t129940[] = {Value(1.0), ({ const Value t129941[] = {col_59560, Value(0.0)}; call(css12_59551, undefined, t129941, uint32_t(2)); })}; invoke(t129939, NM(43), SITE(88738), t129940, uint32_t(2)); }); });
(void)({ const Value t129942 = g_59562; set(c2_59550, NM(25), t129942, SITE(88739)); t129942; });
(void)({ const Value t129943 = c2_59550; ({ const Value t129944[] = {Value(((num(x_59559) - 0.9) + wob_59558)), y_59548, Value(1.8), Value(h4_59557)}; invoke(t129943, NM(44), SITE(88740), t129944, uint32_t(4)); }); });
(void)({ const double t129945 = 0.4; set(c2_59550, NM(45), Value(t129945), SITE(88741)); t129945; });
(void)({ const Value t129946 = c2_59550; ({ const Value t129947[] = {Value(((num(x_59559) - 2.6) + wob_59558)), y_59548, Value(5.2), Value((h4_59557 * 0.7))}; invoke(t129946, NM(44), SITE(88742), t129947, uint32_t(4)); }); });
(void)({ const double t129948 = 1.0; set(c2_59550, NM(45), Value(t129948), SITE(88743)); t129948; });
}
}
return undefined;
}
// caliper 51247
Value w9510(const Call& c) { (void)c;     Value p_60130 = c[0]; Value x_60131 = c[1]; Value y_60132 = c[2]; Value t130801 = c[3]; if (t130801.undef()) t130801 = Value(0.5); Value rot_60133 = t130801; Value t130802 = c[4]; if (t130802.undef()) t130802 = TX(1586); Value col_60134 = t130802; 
return ({ const Value t130803 = p_60130; ({ const Value t130804[] = {x_60131, y_60132, Value(function(w9511, "", 1, {col_60134}, 2)), rot_60133}; invoke(t130803, NM(431), SITE(89422), t130804, uint32_t(4)); }); });
}
// piece 52925
Value w9677(const Call& c) { Globals& G = *now_; (void)c;     Value K_60747 = c[0]; Value R3_60748 = c[1]; Value a2_60749 = c[2]; Value b_60750 = c[3]; Value o0_60751 = c[4]; Value o1_60752 = c[5]; 
const Value t132377 = K_60747; needObject(t132377); Value c2_60753 = get(t132377, NM(128), SITE(90392)); Value PX_60754 = get(t132377, NM(296), SITE(90393)); Value PY_60755 = get(t132377, NM(297), SITE(90394)); Value world_60756 = get(t132377, NM(119), SITE(90395)); Value XS_60757 = ({ const Value t132378 = K_60747; ({ const Value t132379[] = {a2_60749, b_60750, get(R3_60748, NM(1299), SITE(90396))}; invoke(t132378, NM(366), SITE(90397), t132379, uint32_t(3)); }); }); double n3_60758 = (num(lengthOf(XS_60757, SITE(90398))) - 1.0);
{ double k_60759 = 0.0;
for (; (k_60759 <= n3_60758); (k_60759 = (k_60759 + 1.0))) {
{
Value X_60760 = element(XS_60757, k_60759); Value z_60761 = ({ double t132382 = G.OURS_228; add(Value(t132382), ({ const Value t132381[] = {X_60760}; call(o0_60751, undefined, t132381, uint32_t(1)); })); });
(void)({ const Value t132383 = c2_60753; const Value t132384 = element(t132383, (truthy(k_60759) ? TX(102) : TX(103))); ({ const Value t132385[] = {({ const Value t132386[] = {X_60760, z_60761}; call(PX_60754, undefined, t132386, uint32_t(2)); }), ({ const Value t132387[] = {({ const Value t132388 = world_60756; ({ const Value t132389[] = {X_60760}; invoke(t132388, NM(40), SITE(90399), t132389, uint32_t(1)); }); }), z_60761}; call(PY_60755, undefined, t132387, uint32_t(2)); })}; call(t132384, t132383, t132385, uint32_t(2)); }); });
}
} }
{ double k_60762 = n3_60758;
for (; (k_60762 >= 0.0); (k_60762 = (k_60762 - 1.0))) {
{
Value X_60763 = element(XS_60757, k_60762); Value z_60764 = ({ double t132392 = G.OURS_228; add(Value(t132392), ({ const Value t132391[] = {X_60763}; call(o1_60752, undefined, t132391, uint32_t(1)); })); });
(void)({ const Value t132393 = c2_60753; ({ const Value t132394[] = {({ const Value t132395[] = {X_60763, z_60764}; call(PX_60754, undefined, t132395, uint32_t(2)); }), ({ const Value t132396[] = {({ const Value t132397 = world_60756; ({ const Value t132398[] = {X_60763}; invoke(t132397, NM(40), SITE(90400), t132398, uint32_t(1)); }); }), z_60764}; call(PY_60755, undefined, t132396, uint32_t(2)); })}; invoke(t132393, NM(165), SITE(90401), t132394, uint32_t(2)); }); });
}
} }
(void)({ const Value t132399 = c2_60753; invoke(t132399, NM(164), SITE(90402), nullptr, uint32_t(0)); });
return undefined;
}
// swing 54082
Value w9718(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_60918 = c[0]; Value view10_60919 = c[1]; 
return ({ Obj* t132689 = object(4); copyInto(t132689, sky2_60918); t132689->put(NM(262), ({ Obj* t132690 = object(3); copyInto(t132690, get(sky2_60918, NM(262), SITE(90492))); t132690->put(NM(1622), get(get(sky2_60918, NM(262), SITE(90493)), NM(327), SITE(90494))); t132690->put(NM(327), add(view10_60919, ({ const Value t132691[] = {Value((num(get(get(sky2_60918, NM(262), SITE(90495)), NM(327), SITE(90496))) - num(view10_60919)))}; call(G.squeeze_1675, undefined, t132691, uint32_t(1)); }))); Value{t132690}; })); t132689->put(NM(325), ({ Obj* t132692 = object(2); copyInto(t132692, get(sky2_60918, NM(325), SITE(90497))); t132692->put(NM(327), add(view10_60919, ({ const Value t132693[] = {Value((num(get(get(sky2_60918, NM(325), SITE(90498)), NM(327), SITE(90499))) - num(view10_60919)))}; call(G.squeeze_1675, undefined, t132693, uint32_t(1)); }))); Value{t132692}; })); t132689->put(NM(513), ({ Value t132695; t132695 = ({ const Value t132696 = get(sky2_60918, NM(513), SITE(90500)); if (t132696.none()) goto L132694; ({ const Value t132697[] = {Value(function(w9719, "", 1, {view10_60919}, 2))}; invoke(t132696, NM(16), SITE(90501), t132697, uint32_t(1)); }); }); L132694: t132695; })); Value{t132689}; });
}
// mat5 60110
Value f9867(Value q2_61935, Value a2_61936, Value css12_61930, Value mixc16_61931, Value K_61928, Value z_61929, Value L3_61932, double dark5_61933) { if (missing(a2_61936)) a2_61936 = Value(1.0); 
return ({ const Value t135180[] = {({ const Value t135181[] = {({ const Value t135182 = K_61928; ({ const Value t135183[] = {z_61929, ({ const Value t135184 = L3_61932; ({ const Value t135185[] = {q2_61935}; invoke(t135184, NM(267), SITE(92072), t135185, uint32_t(1)); }); })}; invoke(t135182, NM(284), SITE(92073), t135183, uint32_t(2)); }); }), get(L3_61932, NM(78), SITE(92074)), Value(dark5_61933)}; call(mixc16_61931, undefined, t135181, uint32_t(3)); }), a2_61936}; call(css12_61930, undefined, t135180, uint32_t(2)); });
}
Value w9867(const Call& c) { (void)c; const Value css12_61930 = c.fn->held_()[0]; const Value mixc16_61931 = c.fn->held_()[1]; const Value K_61928 = c.fn->held_()[2]; const Value z_61929 = c.fn->held_()[3]; const Value L3_61932 = c.fn->held_()[4]; const double dark5_61933 = num(c.fn->held_()[5]); return Value(f9867(c[0], c[1], css12_61930, mixc16_61931, K_61928, z_61929, L3_61932, dark5_61933)); }
// at3 60114
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K_61938 = c[0]; Value X_61939 = c[1]; Value z_61940 = c[2]; Value t135192 = c[3]; if (t135192.undef()) t135192 = Value(0.0); Value seed2_61941 = t135192; 
return f126(K_61938, made(SHAPE(33), {({ const Value t135193 = K_61938; ({ const Value t135194[] = {X_61939, z_61940}; invoke(t135193, NM(296), SITE(92079), t135194, uint32_t(2)); }); }), add(({ const Value t135195 = K_61938; ({ const Value t135196[] = {({ const Value t135197 = get(K_61938, NM(78), SITE(92080)); ({ const Value t135198[] = {X_61939, z_61940}; invoke(t135197, NM(53), SITE(92081), t135198, uint32_t(2)); }); }), z_61940}; invoke(t135195, NM(297), SITE(92082), t135196, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t135199 = get(K_61938, NM(181), SITE(92083)); (num(t135199) / num(add(z_61940, get(K_61938, NM(285), SITE(92084))))); })), ({ const Value t135200[] = {K_61938, z_61940}; call(G.matAt2_1783, undefined, t135200, uint32_t(2)); }), ({ const Value t135201 = K_61938; ({ const Value t135202[] = {({ const Value t135203 = K_61938; ({ const Value t135204[] = {get(K_61938, NM(48), SITE(92085)), get(get(K_61938, NM(171), SITE(92086)), NM(274), SITE(92087)), ({ const Value t135205 = K_61938; ({ const Value t135206[] = {z_61940}; invoke(t135205, NM(292), SITE(92088), t135206, uint32_t(1)); }); })}; invoke(t135203, NM(234), SITE(92089), t135204, uint32_t(3)); }); }), Value(0.55)}; invoke(t135201, NM(233), SITE(92090), t135202, uint32_t(2)); }); }), Value(function(w9870, "r", 1, {seed2_61941}, 2))}), undefined);
}
// function 60147
Value w9885(const Call& c) { (void)c;   const Value K_61985 = c.fn->held_()[0]; const Value X_61988 = c.fn->held_()[1]; const Value i_61986 = c.fn->held_()[2]; const double dir_61987 = num(c.fn->held_()[3]);  const Value t135253 = listOf(c[0]); Value z_61991 = element(t135253, 0.0); Value h4_61992 = element(t135253, 1.0); 
return listed({z_61991, add(({ const Value t135254 = get(K_61985, NM(78), SITE(92140)); ({ const Value t135255[] = {f9884(z_61991, i_61986, dir_61987), z_61991}; invoke(t135254, NM(53), SITE(92141), t135255, uint32_t(2)); }); }), h4_61992)});
}
// w 60208
Value w9893(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62040 = c.fn->held_()[0];  Value z_62042 = c[0]; 
return Value(({ double t135399 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_62042) / 90.0)), sd_62040))))); (t135399 - (10.0 * num(({ const Value t135398[] = {Value(((num(z_62042) - 90.0) / 160.0))}; call(G.clamp4_220, undefined, t135398, uint32_t(1)); })))); }));
}
// snowy2 60865
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value e_62403 = c[0]; 
return ({ const bool t136223 = less(get(e_62403, NM(332), SITE(92726)), Value(0.5), 1); !t136223 ? Value(t136223) : ({ const Value t136222[] = {e_62403}; call(G.day2_1838, undefined, t136222, uint32_t(1)); }); });
}
// function 61349
Value w10023(const Call& c) { (void)c;   const Value K_62579 = c.fn->held_()[0]; const Value q2_62580 = c.fn->held_()[1];  Value X_62585 = c[0]; 
return ({ const Value t136554 = get(K_62579, NM(78), SITE(92944)); ({ const Value t136555[] = {X_62585, get(q2_62580, NM(108), SITE(92945))}; invoke(t136554, NM(53), SITE(92946), t136555, uint32_t(2)); }); });
}
// sleeper 63261
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value K_63416 = c[0]; Value P14_63417 = c[1]; Value a2_63418 = c[2]; Value seed2_63419 = c[3]; 
Value o_63420 = ({ const Value t138864 = K_63416; ({ const Value t138865[] = {seed2_63419}; invoke(t138864, NM(353), SITE(94344), t138865, uint32_t(1)); }); }); const Value t138866 = K_63416; needObject(t138866); Value c2_63421 = get(t138866, NM(128), SITE(94345)); Value L3_63422 = get(t138866, NM(171), SITE(94346)); Value w_63424 = get(P14_63417, NM(235), SITE(94347)); double breath_63425 = (0.012 * std::sin(num(add(Value((num(get(K_63416, NM(123), SITE(94348))) * 1.5)), seed2_63419)))); Value wood4_63427 = ({ const Value t138867 = K_63416; ({ const Value t138868[] = {({ const Value t138869 = K_63416; ({ const Value t138870[] = {({ const Value t138871 = L3_63422; ({ const Value t138872[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t138871, NM(267), SITE(94349), t138872, uint32_t(1)); }); }), get(L3_63422, NM(78), SITE(94350)), Value(0.1)}; invoke(t138869, NM(234), SITE(94351), t138870, uint32_t(3)); }); })}; invoke(t138867, NM(233), SITE(94352), t138868, uint32_t(1)); }); });
(void)({ const Value t138873 = P14_63417; ({ const Value t138874[] = {listed({listed({listed({f10185((-0.42), a2_63418), Value(0.0)}), listed({f10185((-0.2), a2_63418), Value(0.46)}), listed({f10185((-0.52), a2_63418), Value(1.12)})}), listed({listed({f10185((-0.2), a2_63418), Value(0.46)}), listed({f10185(0.2, a2_63418), Value(0.52)}), listed({f10185(0.02, a2_63418), Value(0.0)})})}), wood4_63427, Value(Jmax(1.3, (0.06 * num(w_63424))))}; invoke(t138873, NM(246), SITE(94353), t138874, uint32_t(3)); }); });
(void)({ const Value t138875 = P14_63417; ({ const Value t138876[] = {listed({listed({listed({f10185(0.78, a2_63418), Value(0.0)}), listed({f10185(0.78, a2_63418), Value(0.62)})}), listed({listed({f10185(0.5, a2_63418), Value(0.6)}), listed({f10185(1.5, a2_63418), Value(0.6)})}), listed({listed({f10185(1.4, a2_63418), Value(0.0)}), listed({f10185(1.4, a2_63418), Value(0.62)})})}), wood4_63427, Value(Jmax(1.2, (0.05 * num(w_63424))))}; invoke(t138875, NM(246), SITE(94354), t138876, uint32_t(3)); }); });
(void)({ Value t138877 = listed({listed({f10185((-0.12), a2_63418), Value(0.58)}), listed({f10185(0.34, a2_63418), Value(0.74)}), listed({f10185(0.86, a2_63418), Value(0.7)}), listed({f10185(0.98, a2_63418), Value(0.86)})}); f10186(t138877, f10184(get(o_63420, NM(131), SITE(94355)), K_63416, L3_63422), 0.13, c2_63421, P14_63417, w_63424); });
(void)({ Value t138878 = listed({listed({f10185((-0.14), a2_63418), Value(0.6)}), listed({f10185((-0.34), a2_63418), Value((1.06 + breath_63425))})}); f10186(t138878, f10184(get(o_63420, NM(130), SITE(94356)), K_63416, L3_63422), 0.24, c2_63421, P14_63417, w_63424); });
(void)({ Value t138879 = listed({listed({f10185((-0.32), a2_63418), Value((1.0 + breath_63425))}), listed({f10185((-0.08), a2_63418), Value((0.8 + breath_63425))}), listed({f10185(0.06, a2_63418), Value((0.82 + breath_63425))})}); f10186(t138879, f10184(get(o_63420, NM(130), SITE(94357)), K_63416, L3_63422), 0.08, c2_63421, P14_63417, w_63424); });
(void)({ const Value t138880 = P14_63417; ({ const Value t138881[] = {f10185((-0.4), a2_63418), Value((1.27 + breath_63425)), Value(0.115), f10184(get(o_63420, NM(133), SITE(94358)), K_63416, L3_63422), Value(true)}; invoke(t138880, NM(231), SITE(94359), t138881, uint32_t(5)); }); });
(void)({ const Value t138882 = P14_63417; ({ const Value t138883[] = {({ const Value t138884 = listed({listed({f10185((-0.56), a2_63418), Value(1.42)}), listed({f10185((-0.5), a2_63418), Value(1.5)}), listed({f10185((-0.3), a2_63418), Value(1.44)}), listed({f10185((-0.24), a2_63418), Value(1.3)}), listed({f10185((-0.14), a2_63418), Value(1.22)}), listed({f10185((-0.2), a2_63418), Value(1.17)}), listed({f10185((-0.36), a2_63418), Value(1.32)})}); ({ const Value t138885[] = {Value(function(w10187, "", 1, {Value(breath_63425)}, 2))}; invoke(t138884, NM(16), SITE(94360), t138885, uint32_t(1)); }); }), f10184(({ Value t138886 = G.HATS2_1927; element(t138886, Jmod(num(seed2_63419), 4.0)); }), K_63416, L3_63422)}; invoke(t138882, NM(245), SITE(94361), t138883, uint32_t(2)); }); });
(void)({ const Value t138887 = TX(666); set(c2_63421, NM(157), t138887, SITE(94362)); t138887; });
(void)({ const Value t138888 = TX(1342); set(c2_63421, NM(156), t138888, SITE(94363)); t138888; });
return undefined;
}
// function 63619
Value w10232(const Call& c) { (void)c;   const Value k_63695 = c.fn->held_()[0];  Value q2_63700 = c[0]; 
return Value(equal(q2_63700, k_63695));
}
// roof 63799
Value w10243(const Call& c) { Globals& G = *now_; (void)c;     Value K_63724 = c[0]; Value i_63725 = c[1]; Value B12_63726 = c[2]; Value T4_63727 = c[3]; Value box10_63728 = c[4]; 
Value P14_63729 = ({ const Value t139700[] = {K_63724, ({ const Value t139701 = B12_63726; ({ const Value t139702[] = {Value(0.0)}; invoke(t139701, NM(83), SITE(94927), t139702, uint32_t(1)); }); }), ({ const Value t139703 = B12_63726; ({ const Value t139704[] = {Value(0.0)}; invoke(t139703, NM(241), SITE(94928), t139704, uint32_t(1)); }); }), get(B12_63726, NM(235), SITE(94929)), get(T4_63727, NM(239), SITE(94930))}; call(G.pen4_1889, undefined, t139700, uint32_t(5)); }); Value F6_63730 = ({ const Value t139705[] = {Value(22.0)}; call(box10_63728, undefined, t139705, uint32_t(1)); }); double y_63731 = 4.5; const Value t139706 = K_63724; needObject(t139706); Value c2_63733 = get(t139706, NM(128), SITE(94931)); Value L3_63734 = get(t139706, NM(171), SITE(94932)); Value acc_63735 = ({ const Value t139707 = K_63724; ({ const Value t139708[] = {({ const Value t139709 = T4_63727; ({ const Value t139710[] = {get(T4_63727, NM(867), SITE(94933))}; invoke(t139709, NM(633), SITE(94934), t139710, uint32_t(1)); }); })}; invoke(t139707, NM(233), SITE(94935), t139708, uint32_t(1)); }); });
for (Walk t139711(listed({Value((-11.5)), Value(11.5)})); t139711.next();) { Value a2_63737 = t139711.now();
(void)({ const Value t139712 = P14_63729; ({ const Value t139713[] = {Value((num(a2_63737) - 0.17)), Value(0.0), Value(0.34), Value(y_63731), f10244(listed({Value(170.0), Value(164.0), Value(150.0)}), K_63724, T4_63727)}; invoke(t139712, NM(82), SITE(94936), t139713, uint32_t(5)); }); });
}
(void)({ const Value t139714 = c2_63733; invoke(t139714, NM(159), SITE(94937), nullptr, uint32_t(0)); });
(void)({ const Value t139715 = c2_63733; ({ const Value t139716[] = {({ const Value t139717 = B12_63726; ({ const Value t139718[] = {Value((-13.0))}; invoke(t139717, NM(83), SITE(94938), t139718, uint32_t(1)); }); }), ({ const Value t139719 = B12_63726; ({ const Value t139720[] = {Value(y_63731)}; invoke(t139719, NM(241), SITE(94939), t139720, uint32_t(1)); }); })}; invoke(t139715, NM(166), SITE(94940), t139716, uint32_t(2)); }); });
(void)({ const Value t139721 = c2_63733; ({ const Value t139722[] = {({ const Value t139723 = B12_63726; ({ const Value t139724[] = {Value(13.0)}; invoke(t139723, NM(83), SITE(94941), t139724, uint32_t(1)); }); }), ({ const Value t139725 = B12_63726; ({ const Value t139726[] = {Value(y_63731)}; invoke(t139725, NM(241), SITE(94942), t139726, uint32_t(1)); }); })}; invoke(t139721, NM(165), SITE(94943), t139722, uint32_t(2)); }); });
(void)({ const Value t139727 = c2_63733; ({ const Value t139728[] = {({ const Value t139729 = F6_63730; ({ const Value t139730[] = {Value(13.0)}; invoke(t139729, NM(83), SITE(94944), t139730, uint32_t(1)); }); }), ({ const Value t139731 = F6_63730; ({ const Value t139732[] = {Value(y_63731)}; invoke(t139731, NM(241), SITE(94945), t139732, uint32_t(1)); }); })}; invoke(t139727, NM(165), SITE(94946), t139728, uint32_t(2)); }); });
(void)({ const Value t139733 = c2_63733; ({ const Value t139734[] = {({ const Value t139735 = F6_63730; ({ const Value t139736[] = {Value((-13.0))}; invoke(t139735, NM(83), SITE(94947), t139736, uint32_t(1)); }); }), ({ const Value t139737 = F6_63730; ({ const Value t139738[] = {Value(y_63731)}; invoke(t139737, NM(241), SITE(94948), t139738, uint32_t(1)); }); })}; invoke(t139733, NM(165), SITE(94949), t139734, uint32_t(2)); }); });
(void)({ const Value t139739 = c2_63733; invoke(t139739, NM(164), SITE(94950), nullptr, uint32_t(0)); });
(void)({ const Value t139746 = ({ const Value t139740 = K_63724; ({ const Value t139741[] = {({ const Value t139742 = K_63724; ({ const Value t139743[] = {({ const Value t139744 = T4_63727; ({ const Value t139745[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t139744, NM(633), SITE(94951), t139745, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_63734, NM(203), SITE(94952)))))}; invoke(t139742, NM(234), SITE(94953), t139743, uint32_t(3)); }); })}; invoke(t139740, NM(233), SITE(94954), t139741, uint32_t(1)); }); }); set(c2_63733, NM(25), t139746, SITE(94955)); t139746; });
(void)({ const Value t139747 = c2_63733; invoke(t139747, NM(161), SITE(94956), nullptr, uint32_t(0)); });
(void)({ const Value t139748 = P14_63729; ({ const Value t139749[] = {listed({listed({Value((-13.6)), Value((y_63731 - 0.1))}), listed({Value((-13.1)), Value((y_63731 + 0.85))}), listed({Value(13.1), Value((y_63731 + 0.85))}), listed({Value(13.6), Value((y_63731 - 0.1))})}), f10244(listed({Value(222.0), Value(212.0), Value(188.0)}), K_63724, T4_63727)}; invoke(t139748, NM(245), SITE(94957), t139749, uint32_t(2)); }); });
(void)({ const Value t139750 = P14_63729; ({ const Value t139751[] = {Value((-13.5)), Value((y_63731 - 0.1)), Value(27.0), Value(0.3), acc_63735, Value(false)}; invoke(t139750, NM(82), SITE(94958), t139751, uint32_t(6)); }); });
(void)({ const Value t139752[] = {K_63724, P14_63729, listed({listed({listed({Value((-13.4)), Value((y_63731 + 0.32))}), listed({Value(13.4), Value((y_63731 + 0.32))})})}), ({ Value t139754 = G.NEON2_1886; element(t139754, ({ Value t139753 = listed({TX(45), TX(2065), TX(1983)}); element(t139753, Jmod(num(get(i_63725, NM(106), SITE(94959))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1891, undefined, t139752, uint32_t(5)); });
(void)({ const Value t139755[] = {K_63724, P14_63729, ({ Value t139756 = listed({TX(7511), TX(4952), TX(7512), TX(7513)}); element(t139756, Jmod(num(get(i_63725, NM(106), SITE(94960))), 4.0)); }), Value(0.0), Value((y_63731 + 1.05)), Value(1.15), ({ Value t139758 = G.NEON2_1886; element(t139758, ({ Value t139757 = listed({TX(1983), TX(45), TX(2065)}); element(t139757, Jmod(num(get(i_63725, NM(106), SITE(94961))), 3.0)); })); }), ({ const Value t139759[] = {K_63724, get(i_63725, NM(106), SITE(94962))}; call(G.flick_1893, undefined, t139759, uint32_t(2)); })}; call(G.neonText_1892, undefined, t139755, uint32_t(8)); });
if (less(get(L3_63734, NM(203), SITE(94963)), Value(0.01), 1)) {
{
(void)({ const Value t139762 = ({ const Value t139760 = K_63724; ({ const Value t139761[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_63734, NM(203), SITE(94964))))))}; invoke(t139760, NM(233), SITE(94965), t139761, uint32_t(2)); }); }); set(c2_63733, NM(25), t139762, SITE(94966)); t139762; });
{ double e_63738 = (-10.0);
for (; (e_63738 <= 10.0); (void)(e_63738 = (e_63738 + 4.0))) {
(void)({ const Value t139764 = c2_63733; ({ const Value t139765[] = {({ const Value t139766 = B12_63726; ({ const Value t139767[] = {Value(e_63738)}; invoke(t139766, NM(83), SITE(94967), t139767, uint32_t(1)); }); }), ({ const Value t139768 = B12_63726; ({ const Value t139769[] = {Value((y_63731 - 0.2))}; invoke(t139768, NM(241), SITE(94968), t139769, uint32_t(1)); }); }), Value((1.4 * num(get(B12_63726, NM(235), SITE(94969))))), Value(1.6)}; invoke(t139764, NM(44), SITE(94970), t139765, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 63825
Value w10248(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63743 = c.fn->held_()[0]; const Value b_63744 = c.fn->held_()[1];  Value doy_63745 = c[0]; 
double on13_63746 = ({ Value t139780 = ({ const Value t139778[] = {doy_63745, Value(254.0), Value(272.0)}; call(G.ease_223, undefined, t139778, uint32_t(3)); }); (num(t139780) * (1.0 - num(({ const Value t139779[] = {doy_63745, Value(292.0), Value(308.0)}; call(G.ease_223, undefined, t139779, uint32_t(3)); })))); }); Value off3_63747 = ({ Value t139783 = ({ const Value t139781[] = {doy_63745, Value(292.0), Value(308.0)}; call(G.ease_223, undefined, t139781, uint32_t(3)); }); add(t139783, Value((1.0 - num(({ const Value t139782[] = {doy_63745, Value(120.0), Value(150.0)}; call(G.ease_223, undefined, t139782, uint32_t(3)); }))))); }); Value dry6_63748 = ({ const Value t139784 = a2_63743; ({ const Value t139785[] = {Value(function(w10249, "", 2, {}, 2))}; invoke(t139784, NM(16), SITE(94973), t139785, uint32_t(1)); }); });
return ({ const Value t139786 = a2_63743; ({ const Value t139787[] = {Value(function(w10250, "", 2, {dry6_63748, off3_63747, b_63744, Value(on13_63746)}, 2))}; invoke(t139786, NM(16), SITE(94974), t139787, uint32_t(1)); }); });
}
// badlands 63860
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value X_63800 = c[0]; Value z_63801 = c[1]; Value base10_63802 = c[2]; Value k_63803 = c[3]; Value sd_63804 = c[4]; 
double off3_63805 = Jmax(0.0, (num(z_63801) - 36.0)); double R3_63806 = (0.5 + (0.5 * num(({ const Value t139829[] = {sd_63804, add(Value(1430.0), k_63803), Value((num(X_63800) / ((num(z_63801) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t139829, uint32_t(3)); }))));
if (less(z_63801, Value(60.0), 0)) {
return base10_63802;
}
if (less(z_63801, Value(5000.0), 1)) {
return ({ const Value t139831 = ({ const Value t139830[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1946, undefined, t139830, uint32_t(3)); }); ({ const Value t139832[] = {X_63800, z_63801, base10_63802, k_63803, sd_63804}; call(t139831, undefined, t139832, uint32_t(5)); }); });
}
Value on13_63807 = ({ const Value t139833[] = {({ const Value t139834[] = {sd_63804, Value((1435.0 + (less(z_63801, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_63800) / (900.0 + (num(z_63801) * 0.4))))}; call(G.noise_225, undefined, t139834, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_223, undefined, t139833, uint32_t(3)); }); double w_63808 = (less(z_63801, Value(120.0), 0) ? 26.0 : ((num(z_63801) * 0.16) + 22.0)); double h4_63809 = (less(z_63801, Value(120.0), 0) ? 3.0 : (less(z_63801, Value(200.0), 0) ? 8.0 : (less(z_63801, Value(300.0), 0) ? 19.0 : (less(z_63801, Value(600.0), 0) ? 36.0 : (less(z_63801, Value(1200.0), 0) ? 62.0 : (less(z_63801, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t139837 = add(base10_63802, Value((off3_63805 * 0.004))); add(t139837, Value((({ double t139836 = ((h4_63809 * 0.1) + (h4_63809 * num(({ const Value t139835[] = {sd_63804, Value((1770.0 + (num(k_63803) * 3.0))), X_63800, Value(w_63808)}; call(G.cone3_1945, undefined, t139835, uint32_t(4)); })))); (t139836 * (0.12 + (0.88 * num(on13_63807)))); }) * (0.6 + (0.5 * R3_63806))))); });
}
// palmtree 63916
Value w10273(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63877 = c[0]; 
double lean5_63878 = ((num(({ const Value t139893[] = {s2_63877, Value(1.0)}; call(G.hash_224, undefined, t139893, uint32_t(2)); })) - 0.5) * 0.06); Value m3_63879 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_63878 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_63878 - 0.009)), Value(0.9)}), listed({Value((lean5_63878 + 0.009)), Value(0.9)}), listed({Value(((lean5_63878 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t139894[] = {s2_63877, Value(lean5_63878), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1955, undefined, t139894, uint32_t(7)); })});
{ double e_63881 = 0.0;
for (; (e_63881 < 13.0); (e_63881 = (e_63881 + 1.0))) {
{
double a2_63882 = ((-2.05) + ((4.1 * e_63881) / 12.0)); double L3_63883 = (0.115 * (0.86 + (0.28 * num(({ const Value t139896[] = {s2_63877, Value(e_63881), Value(4.0)}; call(G.hash_224, undefined, t139896, uint32_t(3)); }))))); double x_63884 = (lean5_63878 + (std::sin(a2_63882) * L3_63883)); double y_63885 = (0.915 + ((std::cos(a2_63882) * L3_63883) * 0.8));
(void)({ const Value t139897 = m3_63879; ({ const Value t139898[] = {listed({listed({Value(lean5_63878), Value(0.925)}), listed({add(({ const Value t139899[] = {Value(lean5_63878), Value(x_63884), Value(0.55)}; call(G.mix3_221, undefined, t139899, uint32_t(3)); }), Value(0.012)), add(({ const Value t139900[] = {Value(0.925), Value(y_63885), Value(0.5)}; call(G.mix3_221, undefined, t139900, uint32_t(3)); }), Value(0.016))}), listed({Value(x_63884), Value(y_63885)}), listed({Value((num(({ const Value t139901[] = {Value(lean5_63878), Value(x_63884), Value(0.55)}; call(G.mix3_221, undefined, t139901, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t139902[] = {Value(0.925), Value(y_63885), Value(0.5)}; call(G.mix3_221, undefined, t139902, uint32_t(3)); })) - 0.012))})})}; invoke(t139897, NM(2), SITE(94993), t139898, uint32_t(1)); }); });
}
} }
Value g_63880 = ({ const Value t139903[] = {m3_63879}; call(G.group5_1957, undefined, t139903, uint32_t(1)); });
(void)({ const Value t139904 = listed({element(m3_63879, 0.0)}); set(g_63880, NM(621), t139904, SITE(94994)); t139904; });
return g_63880;
}
// function 66484
Value w10453(const Call& c) { (void)c;   const Value a2_64703 = c.fn->held_()[0]; const Value b_64704 = c.fn->held_()[1]; const Value w_64705 = c.fn->held_()[2];  Value __64706 = c[0]; Value e_64707 = c[1]; 
return listed({listed({a2_64703, ({ Value t141800 = add(b_64704, Value(0.5)); add(t141800, Value((num(e_64707) * 0.55))); })}), listed({add(a2_64703, w_64705), ({ Value t141801 = add(b_64704, Value(0.5)); add(t141801, Value((num(e_64707) * 0.55))); })})});
}
// function 66772
Value w10478(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64871 = c.fn->held_()[0]; const Value T4_64873 = c.fn->held_()[1]; const Value i_64872 = c.fn->held_()[2];   
Value P14_64874 = ({ const Value t142277[] = {K_64871, T4_64873}; call(G.kit3_2039, undefined, t142277, uint32_t(2)); }); Value q2_64875 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t142278 = P14_64874; ({ const Value t142279[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_64875}; invoke(t142278, NM(245), SITE(96424), t142279, uint32_t(2)); }); });
(void)({ const Value t142280 = P14_64874; ({ const Value t142281[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t142280, NM(250), SITE(96425), t142281, uint32_t(2)); }); });
(void)({ const Value t142282 = P14_64874; ({ const Value t142283[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t142284 = K_64871; ({ const Value t142285[] = {({ const Value t142286 = K_64871; ({ const Value t142287[] = {({ const Value t142288 = get(K_64871, NM(171), SITE(96426)); ({ const Value t142289[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t142288, NM(267), SITE(96427), t142289, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t142290 = get(K_64871, NM(171), SITE(96428)); ({ const Value t142291[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t142290, NM(101), SITE(96429), t142291, uint32_t(4)); }); }))))}; invoke(t142286, NM(234), SITE(96430), t142287, uint32_t(3)); }); })}; invoke(t142284, NM(233), SITE(96431), t142285, uint32_t(1)); }); })}; invoke(t142282, NM(245), SITE(96432), t142283, uint32_t(2)); }); });
(void)({ const Value t142292 = P14_64874; ({ const Value t142293[] = {({ const Value t142294 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t142295[] = {Value(function(w10479, "", 1, {}, 2))}; invoke(t142294, NM(16), SITE(96433), t142295, uint32_t(1)); }); }), q2_64875, Value(1.2)}; invoke(t142292, NM(246), SITE(96434), t142293, uint32_t(3)); }); });
(void)({ const Value t142296 = P14_64874; ({ const Value t142297[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_64875}; invoke(t142296, NM(82), SITE(96435), t142297, uint32_t(5)); }); });
(void)({ const Value t142298 = P14_64874; ({ const Value t142299[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_64874, NM(239), SITE(96436)), Value(1.0)}; invoke(t142298, NM(246), SITE(96437), t142299, uint32_t(3)); }); });
(void)({ const Value t142300 = P14_64874; ({ const Value t142301[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142300, NM(257), SITE(96438), t142301, uint32_t(4)); }); });
{
double u_64878 = (Jmod(num(get(K_64871, NM(123), SITE(96439))), 5.0) / 5.0); double v_64879 = Jpow(Jmax(0.0, std::cos((u_64878 * G.TAU7_390))), 10.0);
(void)({ const Value t142302 = P14_64874; ({ const Value t142303[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_64879) + 1.0)), ((u_64878 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_64879))}; invoke(t142302, NM(259), SITE(96440), t142303, uint32_t(5)); }); });
}
(void)({ const Value t142304 = P14_64874; ({ const Value t142305[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_64875, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t142304, NM(151), SITE(96441), t142305, uint32_t(8)); }); });
(void)({ const Value t142306 = P14_64874; ({ const Value t142307[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_64872, NM(106), SITE(96442))}; invoke(t142306, NM(254), SITE(96443), t142307, uint32_t(9)); }); });
(void)({ const Value t142308 = P14_64874; ({ const Value t142309[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_64874, NM(239), SITE(96444)), Value(1.2)}; invoke(t142308, NM(246), SITE(96445), t142309, uint32_t(3)); }); });
double s2_64876 = (0.3 * std::sin((num(get(K_64871, NM(123), SITE(96446))) * 1.4)));
(void)({ const Value t142310 = P14_64874; ({ const Value t142311[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_64876))}), listed({Value(19.0), Value((7.4 + s2_64876))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t142310, NM(245), SITE(96447), t142311, uint32_t(2)); }); });
(void)({ const Value t142312[] = {P14_64874, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2054, undefined, t142312, uint32_t(4)); });
return undefined;
}
// function 66958
Value w10497(const Call& c) { (void)c;   const Value K_64985 = c.fn->held_()[0]; const Value i_64986 = c.fn->held_()[1];  Value X_64993 = c[0]; 
return ({ const Value t142623 = get(K_64985, NM(78), SITE(96604)); ({ const Value t142624[] = {X_64993, Value((num(get(i_64986, NM(108), SITE(96605))) - 1.0))}; invoke(t142623, NM(53), SITE(96606), t142624, uint32_t(2)); }); });
}
// function 67456
Value w10562(const Call& c) { (void)c;     Value a2_65346 = c[0]; 
return listed({listed({a2_65346, Value(0.3)}), listed({a2_65346, Value(2.2)})});
}
// parade 67646
Value w10582(const Call& c) { Globals& G = *now_; (void)c;     Value K_65455 = c[0]; Value q2_65456 = c[1]; Value T4_65457 = c[2]; 
if (less(get(get(K_65455, NM(120), SITE(97331)), NM(103), SITE(97332)), Value(0.3), 1)) {
return undefined;
}
Value g_65458 = ({ const Value t143708[] = {K_65455, Value(60.0), Value(0.9), Value((num(({ const Value t143709 = T4_65457; ({ const Value t143710[] = {Value(1.0)}; invoke(t143709, NM(126), SITE(97333), t143710, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143708, uint32_t(4)); }); Value P14_65459 = f126(K_65455, T4_65457, undefined);
{ double e_65461 = 0.0;
for (; (e_65461 < 8.0); (e_65461 = (e_65461 + 1.0))) {
{
double X2_65462 = ({ Value t143713 = get(g_65458, NM(7), SITE(97334)); (num(t143713) - (({ Value t143712 = get(g_65458, NM(114), SITE(97335)); (num(t143712) * e_65461); }) * 1.7)); });
(void)({ const Value t143714 = K_65455; ({ const Value t143715[] = {add(get(q2_65456, NM(77), SITE(97336)), Value(X2_65462)), get(q2_65456, NM(108), SITE(97337)), ({ Obj* t143716 = object(7); copyInto(t143716, ({ const Value t143717 = K_65455; ({ const Value t143718[] = {({ Value t143719 = get(q2_65456, NM(110), SITE(97338)); add(t143719, Value(e_65461)); })}; invoke(t143717, NM(353), SITE(97339), t143718, uint32_t(1)); }); })); t143716->put(NM(114), get(g_65458, NM(114), SITE(97340))); t143716->put(NM(111), Value(({ double t143720 = (num(get(K_65455, NM(123), SITE(97341))) * 5.0); (t143720 + (double(i32(e_65461) & i32(1.0)) * 0.2)); }))); t143716->put(NM(130), ({ Value t143721 = listed({TX(7814), TX(7815)}); element(t143721, double(i32(e_65461) & i32(1.0))); })); t143716->put(NM(131), TX(2097)); t143716->put(NM(143), Value(1.0)); t143716->put(NM(144), TX(7816)); Value{t143716}; })}; invoke(t143714, NM(125), SITE(97342), t143715, uint32_t(3)); }); });
if ((Jmod(e_65461, 3.0) == 0.0)) {
{
(void)({ const Value t143722 = P14_65459; ({ const Value t143723[] = {listed({listed({listed({Value((X2_65462 + 0.3)), Value(0.9)}), listed({Value((X2_65462 + 0.3)), Value(3.2)})})}), get(P14_65459, NM(239), SITE(97343)), Value(1.0)}; invoke(t143722, NM(246), SITE(97344), t143723, uint32_t(3)); }); });
(void)({ const Value t143724 = P14_65459; ({ const Value t143725[] = {listed({listed({Value((X2_65462 + 0.3)), Value(3.2)}), listed({Value((X2_65462 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t143726 = (num(get(K_65455, NM(123), SITE(97345))) * 4.0); (t143726 + e_65461); })))))}), listed({Value((X2_65462 + 1.5)), Value(2.3)}), listed({Value((X2_65462 + 0.3)), Value(2.4)})}), ({ Value t143727 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t143727, double(i32((e_65461 / 3.0)) | i32(0.0))); })}; invoke(t143724, NM(245), SITE(97346), t143725, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_65461, 3.0) == 1.0)) {
(void)({ const Value t143728 = P14_65459; ({ const Value t143729[] = {Value(({ double t143730 = (X2_65462 + (0.1 * num(get(g_65458, NM(114), SITE(97347))))); (t143730 - (0.3 * double(less(get(g_65458, NM(114), SITE(97348)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t143728, NM(82), SITE(97349), t143729, uint32_t(5)); }); });
}
}
}
} }
Value X_65460 = ({ Value t143731 = get(g_65458, NM(7), SITE(97350)); add(t143731, Value((num(get(g_65458, NM(114), SITE(97351))) * 3.4))); });
{
double w_65463 = std::sin((num(get(K_65455, NM(123), SITE(97352))) * 3.0)); double a2_65464 = (0.3 * w_65463);
(void)({ const Value t143732 = P14_65459; ({ const Value t143733[] = {listed({listed({Value((num(X_65460) - 0.12)), Value(1.75)}), listed({Value(((num(X_65460) - 0.12) - a2_65464)), Value(0.0)}), listed({Value((num(add(X_65460, Value(0.02))) - a2_65464)), Value(0.0)}), listed({add(X_65460, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t143732, NM(245), SITE(97353), t143733, uint32_t(2)); }); });
(void)({ const Value t143734 = P14_65459; ({ const Value t143735[] = {listed({listed({Value((num(X_65460) - 0.1)), Value(1.75)}), listed({Value(((num(X_65460) - 0.02) + a2_65464)), Value(0.0)}), listed({add(add(X_65460, Value(0.12)), Value(a2_65464)), Value(0.0)}), listed({add(X_65460, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t143734, NM(245), SITE(97354), t143735, uint32_t(2)); }); });
(void)({ const Value t143736[] = {K_65455, get(q2_65456, NM(108), SITE(97355)), ({ const Value t143737 = P14_65459; ({ const Value t143738[] = {X_65460}; invoke(t143737, NM(83), SITE(97356), t143738, uint32_t(1)); }); }), ({ const Value t143739 = P14_65459; ({ const Value t143740[] = {Value(1.02)}; invoke(t143739, NM(241), SITE(97357), t143740, uint32_t(1)); }); }), add(get(q2_65456, NM(110), SITE(97358)), Value(21.0)), made(SHAPE(1674), {({ const Value t143741 = get(g_65458, NM(114), SITE(97359)); truthy(t143741) ? t143741 : Value(1.0); }), TX(959), TX(7817), TX(7818), made(SHAPE(1675), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_65455, NM(123), SITE(97360))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2066, undefined, t143736, uint32_t(6)); });
(void)({ const Value t143742 = P14_65459; ({ const Value t143743[] = {Value((num(X_65460) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143742, NM(82), SITE(97361), t143743, uint32_t(5)); }); });
(void)({ const Value t143744 = P14_65459; ({ const Value t143745[] = {Value((num(X_65460) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143744, NM(82), SITE(97362), t143745, uint32_t(5)); }); });
}
return undefined;
}
// sleddogs 67884
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_65592 = c[0]; Value q2_65593 = c[1]; Value T4_65594 = c[2]; 
Value g_65595 = ({ const Value t144098[] = {K_65592, Value(160.0), Value(4.6), Value((num(({ const Value t144099 = T4_65594; ({ const Value t144100[] = {Value(1.0)}; invoke(t144099, NM(126), SITE(97575), t144100, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144098, uint32_t(4)); }); Value d_65596 = ({ const Value t144101 = get(g_65595, NM(114), SITE(97576)); truthy(t144101) ? t144101 : Value(1.0); }); Value X_65597 = ({ Value t144102 = get(q2_65593, NM(77), SITE(97577)); add(t144102, get(g_65595, NM(7), SITE(97578))); }); const Value t144105 = listOf(({ const Value t144103 = T4_65594; ({ const Value t144104[] = {X_65597}; invoke(t144103, NM(53), SITE(97579), t144104, uint32_t(1)); }); })); Value x_65598 = element(t144105, 0.0); Value y_65599 = element(t144105, 1.0); Value P14_65600 = ({ Value t144107 = ({ Obj* t144106 = object(3); copyInto(t144106, T4_65594); t144106->put(NM(7), x_65598); t144106->put(NM(8), y_65599); Value{t144106}; }); f126(K_65592, t144107, made(SHAPE(183), {d_65596})); });
{ double e_65601 = 0.0;
for (; (e_65601 < 8.0); (e_65601 = (e_65601 + 1.0))) {
(void)({ const Value t144109 = K_65592; ({ const Value t144110[] = {TX(513), add(X_65597, Value((num(d_65596) * ({ double t144111 = (3.4 + (double(i32(e_65601) >> (u32(1.0) & 31)) * 1.6)); (t144111 + (double(i32(e_65601) & i32(1.0)) * 0.3)); })))), ({ Value t144112 = get(q2_65593, NM(108), SITE(97580)); add(t144112, Value((double(i32(e_65601) & i32(1.0)) * 0.5))); }), made(SHAPE(428), {d_65596, Value(({ double t144113 = (num(get(K_65592, NM(123), SITE(97581))) * 9.0); (t144113 + e_65601); })), ({ Value t144114 = listed({TX(7829), TX(7830), TX(7831), TX(773)}); element(t144114, Jmod(e_65601, 4.0)); }), TX(7832)})}; invoke(t144109, NM(946), SITE(97582), t144110, uint32_t(4)); }); });
} }
(void)({ const Value t144115 = P14_65600; ({ const Value t144116[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_65600, NM(239), SITE(97583)), Value(0.8)}; invoke(t144115, NM(246), SITE(97584), t144116, uint32_t(3)); }); });
(void)({ const Value t144117 = P14_65600; ({ const Value t144118[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t144117, NM(246), SITE(97585), t144118, uint32_t(3)); }); });
(void)({ const Value t144119 = P14_65600; ({ const Value t144120[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t144119, NM(82), SITE(97586), t144120, uint32_t(5)); }); });
(void)({ const Value t144121 = K_65592; ({ const Value t144122[] = {Value((num(X_65597) - (1.5 * num(d_65596)))), get(q2_65593, NM(108), SITE(97587)), ({ Obj* t144123 = object(4); copyInto(t144123, ({ const Value t144124 = K_65592; ({ const Value t144125[] = {get(q2_65593, NM(110), SITE(97588))}; invoke(t144124, NM(353), SITE(97589), t144125, uint32_t(1)); }); })); t144123->put(NM(114), d_65596); t144123->put(NM(143), Value(3.0)); t144123->put(NM(130), TX(7833)); Value{t144123}; })}; invoke(t144121, NM(125), SITE(97590), t144122, uint32_t(3)); }); });
return undefined;
}
// roadcyclists 67944
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value K_65637 = c[0]; Value q2_65638 = c[1]; Value T4_65639 = c[2]; 
Value P14_65640 = f126(K_65637, T4_65639, undefined);
(void)({ const Value t144198 = P14_65640; ({ const Value t144199[] = {({ Arr* t144200 = array(2); t144200->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t144200, ({ const Value t144201 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t144202[] = {Value(function(w10616, "", 1, {}, 2))}; invoke(t144201, NM(16), SITE(97624), t144202, uint32_t(1)); }); })); Value{t144200}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_65639, NM(235), SITE(97625))))))}; invoke(t144198, NM(246), SITE(97626), t144199, uint32_t(3)); }); });
{ double e_65642 = 0.0;
for (; (e_65642 < 3.0); (e_65642 = (e_65642 + 1.0))) {
{
double a2_65643 = ((-2.4) + (e_65642 * 2.2));
(void)({ const Value t144204 = P14_65640; ({ const Value t144205[] = {Value((a2_65643 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t144204, NM(231), SITE(97627), t144205, uint32_t(4)); }); });
(void)({ const Value t144206 = P14_65640; ({ const Value t144207[] = {Value((a2_65643 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t144206, NM(231), SITE(97628), t144207, uint32_t(4)); }); });
(void)({ const Value t144208 = P14_65640; ({ const Value t144209[] = {listed({listed({listed({Value((a2_65643 - 0.5)), Value(0.34)}), listed({Value((a2_65643 - 0.15)), Value(0.85)}), listed({Value((a2_65643 + 0.38)), Value(0.85)}), listed({Value((a2_65643 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_65643 - 0.15)), Value(0.85)}), listed({Value(a2_65643), Value(0.32)}), listed({Value((a2_65643 + 0.38)), Value(0.85)})})}), ({ Value t144210 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t144210, e_65642); }), Value(1.4)}; invoke(t144208, NM(246), SITE(97629), t144209, uint32_t(3)); }); });
(void)({ const Value t144211 = P14_65640; ({ const Value t144212[] = {listed({listed({listed({Value((a2_65643 - 0.15)), Value(0.85)}), listed({Value((a2_65643 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_65643 - 0.3)), Value(0.98)}), listed({Value((a2_65643 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_65643 + 0.38)), Value(0.85)}), listed({Value((a2_65643 + 0.36)), Value(0.98)}), listed({Value((a2_65643 + 0.54)), Value(0.96)}), listed({Value((a2_65643 + 0.52)), Value(0.84)})})}), get(P14_65640, NM(239), SITE(97630)), Value(1.1)}; invoke(t144211, NM(246), SITE(97631), t144212, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t144213[] = {K_65637}; call(G.out5_2062, undefined, t144213, uint32_t(1)); }))) {
{
(void)({ const Value t144214[] = {K_65637, q2_65638, Value(4.0), made(SHAPE(1691), {Value((-1.0)), TX(623), Value(4.0), TX(7841), TX(7381)})}; call(G.one4_2065, undefined, t144214, uint32_t(4)); });
(void)({ const Value t144215[] = {K_65637, q2_65638, Value(4.9), made(SHAPE(1692), {Value((-1.0)), Value(4.0), TX(7842), TX(7843)}), Value(1.0)}; call(G.one4_2065, undefined, t144215, uint32_t(5)); });
(void)({ const Value t144216[] = {K_65637, q2_65638, Value((-4.0)), made(SHAPE(1693), {Value(1.0), TX(59), Value(4.0), TX(6626)}), Value(2.0)}; call(G.one4_2065, undefined, t144216, uint32_t(5)); });
}
}
return undefined;
}
// plain2 69314
Value w10739(const Call& c) { (void)c;     const Value t146166 = c[0]; needObject(t146166); Value t146167 = get(t146166, NM(197), SITE(98855)); if (t146167.undef()) t146167 = Value(420.0); Value near13_66379 = t146167; Value t146168 = get(t146166, NM(337), SITE(98856)); if (t146168.undef()) t146168 = Value(1000.0); Value far7_66380 = t146168; Value t146169 = get(t146166, NM(2155), SITE(98857)); if (t146169.undef()) t146169 = Value(0.016); Value fan3_66381 = t146169; Value t146170 = get(t146166, NM(4), SITE(98858)); if (t146170.undef()) t146170 = Value(9000.0); Value w_66382 = t146170; Value t146171 = get(t146166, NM(65), SITE(98859)); if (t146171.undef()) t146171 = Value(1.0); Value rough_66383 = t146171; Value t146172 = get(t146166, NM(84), SITE(98860)); if (t146172.undef()) t146172 = Value(0.0); Value side7_66384 = t146172; Value t146173 = get(t146166, NM(3013), SITE(98861)); if (t146173.undef()) t146173 = Value(0.0); Value crag2_66385 = t146173; 
return Value(function(w10740, "", 5, {side7_66384, rough_66383, fan3_66381, crag2_66385, near13_66379, far7_66380, w_66382}, 2));
}
// all2 69975
Value w10820(const Call& c) { (void)c;     Value P14_66692 = c[0]; 
return Value(less(get(P14_66692, NM(235), SITE(98945)), Value(4.2), 1));
}
// table6 70254
Value w10837(const Call& c) { (void)c;     Value K_66779 = c[0]; Value P14_66780 = c[1]; Value T4_66781 = c[2]; Value x_66782 = c[3]; Value w_66783 = c[4]; Value wood4_66784 = c[5]; 
(void)({ const Value t146670 = P14_66780; ({ const Value t146671[] = {Value((num(x_66782) - (num(w_66783) / 2.0))), Value(0.62), w_66783, Value(0.1), wood4_66784}; invoke(t146670, NM(82), SITE(99004), t146671, uint32_t(5)); }); });
(void)({ const Value t146672 = P14_66780; ({ const Value t146673[] = {listed({listed({listed({Value(((num(x_66782) - (num(w_66783) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_66782) - (num(w_66783) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_66782, Value((num(w_66783) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_66782, Value((num(w_66783) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_66784, Value(Jmax(1.2, (0.08 * num(get(P14_66780, NM(235), SITE(99005))))))}; invoke(t146672, NM(246), SITE(99006), t146673, uint32_t(3)); }); });
return undefined;
}
// giraffes 70291
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value K_66827 = c[0]; Value q2_66828 = c[1]; Value T4_66829 = c[2]; 
Value n3_66830 = ({ const Value t146728[] = {T4_66829, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2159, undefined, t146728, uint32_t(4)); });
if (less(({ const Value t146729 = T4_66829; ({ const Value t146730[] = {Value(3.0)}; invoke(t146729, NM(126), SITE(99041), t146730, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2609(K_66827, q2_66828, T4_66829, TX(1344), n3_66830, 6.5, 1.3, 120.0, made(SHAPE(1713), {Value(function(w10849, "each", 1, {}, 2))}));
} else {
(void)({ double t146731 = (7.0 * num(n3_66830)); f2607(K_66827, q2_66828, T4_66829, TX(1344), n3_66830, t146731, made(SHAPE(1718), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// function 71480
Value w11005(const Call& c) { (void)c;   const double x_67663 = num(c.fn->held_()[0]); const double w_67665 = num(c.fn->held_()[1]); const double h4_67664 = num(c.fn->held_()[2]);  Value u_67666 = c[0]; 
return listed({listed({Value((x_67663 - (w_67665 * 0.84))), Value((h4_67664 * num(u_67666)))}), listed({Value((x_67663 + (w_67665 * 0.74))), Value((h4_67664 * (num(u_67666) - 0.02)))})});
}
// shoreline 71680
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value K_67760 = c[0]; Value i_67761 = c[1]; Value T4_67762 = c[2]; Value d_67763 = c[3]; 
Value z_67764 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t149530[] = {get(get(K_67760, NM(119), SITE(100902)), NM(106), SITE(100903)), Value(620.0), Value((num(get(i_67761, NM(77), SITE(100904))) / 900.0))}; call(G.noise_225, undefined, t149530, uint32_t(3)); })))))), d_67763); double m3_67765 = ({ Value t149531 = get(K_67760, NM(181), SITE(100905)); (num(t149531) / num(add(z_67764, get(K_67760, NM(285), SITE(100906))))); });
return ({ Obj* t149532 = object(4); copyInto(t149532, T4_67762); t149532->put(NM(108), z_67764); t149532->put(NM(235), Value(m3_67765)); t149532->put(NM(83), ({ const Value t149533 = K_67760; ({ const Value t149534[] = {get(i_67761, NM(77), SITE(100907)), z_67764}; invoke(t149533, NM(296), SITE(100908), t149534, uint32_t(2)); }); })); Value{t149532}; });
}
// function 74491
Value w11245(const Call& c) { (void)c;   const Value h4_68961 = c.fn->held_()[0];  Value e_68964 = c[0]; 
return ({ const Value t152886[] = {({ const Value t152887 = h4_68961; ({ const Value t152888[] = {e_68964, add(e_68964, Value(2.0))}; invoke(t152887, NM(211), SITE(102957), t152888, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(102956)), undefined, t152886, uint32_t(2)); });
}
// hammocks 74551
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K_69003 = c[0]; Value q2_69004 = c[1]; Value T4_69005 = c[2]; 
const Value t153009 = T4_69005; needObject(t153009); Value r_69006 = get(t153009, NM(126), SITE(103040)); Value m3_69007 = get(t153009, NM(235), SITE(103041)); Value P14_69008 = ({ const Value t153010[] = {K_69003, get(T4_69005, NM(7), SITE(103042)), get(T4_69005, NM(8), SITE(103043)), m3_69007, get(T4_69005, NM(239), SITE(103044))}; call(G.pen5_2238, undefined, t153010, uint32_t(5)); }); Value f3_69009 = get(T4_69005, NM(161), SITE(103045)); const Value t153011 = K_69003; needObject(t153011); Value c2_69010 = get(t153011, NM(128), SITE(103046)); Value time_69011 = get(t153011, NM(123), SITE(103047));
(void)({ const Value t153012 = T4_69005; ({ const Value t153013[] = {get(T4_69005, NM(7), SITE(103048)), get(T4_69005, NM(8), SITE(103049)), Value(3.0)}; invoke(t153012, NM(315), SITE(103050), t153013, uint32_t(3)); }); });
(void)({ const double t153014 = 0.9; set(c2_69010, NM(162), Value(t153014), SITE(103051)); t153014; });
(void)({ const Value t153015 = P14_69008; ({ const Value t153016[] = {({ const Value t153017 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t153018[] = {Value(function(w11251, "", 1, {}, 2))}; invoke(t153017, NM(16), SITE(103052), t153018, uint32_t(1)); }); }), ({ const Value t153019[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_69009, undefined, t153019, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_69007))))}; invoke(t153015, NM(246), SITE(103053), t153016, uint32_t(3)); }); });
(void)({ const Value t153020 = P14_69008; ({ const Value t153021[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t153022[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_69009, undefined, t153022, uint32_t(1)); })}; invoke(t153020, NM(245), SITE(103054), t153021, uint32_t(2)); }); });
{ double j_69013 = 0.0;
for (; (j_69013 < 2.0); (j_69013 = (j_69013 + 1.0))) {
{
double a2_69014 = ((-3.0) + (j_69013 * 2.2)); double sw_69015 = (0.06 * std::sin(({ double t153024 = (num(time_69011) * 0.9); (t153024 + (j_69013 * 2.0)); }))); bool on13_69016 = less(({ const Value t153025[] = {Value((3.0 + j_69013))}; call(r_69006, undefined, t153025, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t153026 = P14_69008; ({ const Value t153027[] = {listed({listed({Value(a2_69014), Value(1.6)}), listed({Value(((a2_69014 + 1.1) + sw_69015)), Value((on13_69016 ? 0.3 : 0.62)), Value((a2_69014 + 2.2)), Value(1.6)}), listed({Value(((a2_69014 + 1.1) + sw_69015)), Value((on13_69016 ? 0.06 : 0.4)), Value(a2_69014), Value(1.6)})}), ({ const Value t153028[] = {({ Value t153030 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t153030, Jmod(double(i32(num(({ Value t153029 = get(q2_69004, NM(110), SITE(103055)); add(t153029, Value(j_69013)); }))) & i32(255.0)), 3.0)); })}; call(f3_69009, undefined, t153028, uint32_t(1)); })}; invoke(t153026, NM(481), SITE(103056), t153027, uint32_t(2)); }); });
if (on13_69016) {
{
(void)({ const Value t153031 = P14_69008; ({ const Value t153032[] = {listed({listed({Value((a2_69014 + 0.5)), Value(1.12)}), listed({Value(((a2_69014 + 1.1) + sw_69015)), Value(0.62), Value((a2_69014 + 1.62)), Value(1.0)})}), null, ({ const Value t153033[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_69009, undefined, t153033, uint32_t(1)); })}; invoke(t153031, NM(481), SITE(103057), t153032, uint32_t(3)); }); });
(void)({ const Value t153034 = P14_69008; ({ const Value t153035[] = {Value((a2_69014 + 0.46)), Value(1.17), Value(0.13), ({ const Value t153036[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69009, undefined, t153036, uint32_t(1)); })}; invoke(t153034, NM(231), SITE(103058), t153035, uint32_t(4)); }); });
(void)({ const Value t153037 = P14_69008; ({ const Value t153038[] = {listed({listed({listed({Value((a2_69014 + 1.6)), Value(1.0)}), listed({Value((a2_69014 + 1.95)), Value(1.2)})})}), ({ const Value t153039[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69009, undefined, t153039, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_69007))))}; invoke(t153037, NM(246), SITE(103059), t153038, uint32_t(3)); }); });
if (less(m3_69007, Value(7.0), 1)) {
(void)({ const Value t153040[] = {K_69003, ({ const Value t153041 = P14_69008; ({ const Value t153042[] = {Value((a2_69014 + 0.46))}; invoke(t153041, NM(83), SITE(103060), t153042, uint32_t(1)); }); }), ({ const Value t153043 = P14_69008; ({ const Value t153044[] = {Value(0.0)}; invoke(t153043, NM(241), SITE(103061), t153044, uint32_t(1)); }); }), m3_69007, Value(1.36), Value(0.2)}; call(G.cone4_2279, undefined, t153040, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t153045 = P14_69008; ({ const Value t153046[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t153047[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_69009, undefined, t153047, uint32_t(1)); })}; invoke(t153045, NM(82), SITE(103062), t153046, uint32_t(5)); }); });
(void)({ const Value t153048 = P14_69008; ({ const Value t153049[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t153050 = K_69003; ({ const Value t153051[] = {({ const Value t153052 = K_69003; ({ const Value t153053[] = {({ const Value t153054 = get(K_69003, NM(171), SITE(103063)); ({ const Value t153055[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t153054, NM(267), SITE(103064), t153055, uint32_t(1)); }); }), G.WARM12_2229, Value((0.6 * num(get(get(K_69003, NM(171), SITE(103065)), NM(203), SITE(103066)))))}; invoke(t153052, NM(234), SITE(103067), t153053, uint32_t(3)); }); })}; invoke(t153050, NM(233), SITE(103068), t153051, uint32_t(1)); }); })}; invoke(t153048, NM(82), SITE(103069), t153049, uint32_t(5)); }); });
(void)({ const Value t153056[] = {K_69003, add(get(q2_69004, NM(77), SITE(103070)), Value(5.0)), get(q2_69004, NM(108), SITE(103071)), get(q2_69004, NM(110), SITE(103072))}; call(G.scoot_2296, undefined, t153056, uint32_t(4)); });
return undefined;
}
// function 75275
Value w11292(const Call& c) { (void)c;     const Value t154087 = listOf(c[0]); Value k_69389 = element(t154087, 0.0); Value g_69390 = element(t154087, 1.0); 
return listed({k_69389, Value(function(w11293, "", 0, {g_69390}, 2))});
}
// function 76564
Value w11371(const Call& c) { (void)c;   const double a2_69918 = num(c.fn->held_()[0]); const double w2_69919 = num(c.fn->held_()[1]); const double y2_69920 = num(c.fn->held_()[2]);  Value __69923 = c[0]; Value e_69924 = c[1]; 
return listed({Value(((a2_69918 - w2_69919) + ((num(e_69924) * w2_69919) / 12.0))), Value((y2_69920 - (truthy(double(i32(num(e_69924)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// ksar 77949
Value w11470(const Call& c) { Globals& G = *now_; (void)c;     Value K_70659 = c[0]; Value i_70660 = c[1]; Value T4_70661 = c[2]; 
const Value t157645 = T4_70661; needObject(t157645); Value r_70662 = get(t157645, NM(126), SITE(105935)); Value P14_70663 = ({ const Value t157646[] = {K_70659, T4_70661, ({ const Value t157647[] = {T4_70661}; call(G.flip_2350, undefined, t157647, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t157646, uint32_t(4)); }); Value base10_70664 = ({ Value t157649 = G.MUD_2364; element(t157649, double(i32((num(({ const Value t157648[] = {Value(2.0)}; call(r_70662, undefined, t157648, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_70665 = less(get(T4_70661, NM(235), SITE(105936)), Value(2.4), 1);
for (Walk t157650(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t157650.next();) { Value a2_70666 = t157650.now();
(void)({ Value t157653 = ({ Value t157651 = get(i_70660, NM(77), SITE(105937)); add(t157651, Value((num(get(P14_70663, NM(114), SITE(105938))) * num(a2_70666)))); }); Value t157654 = add(get(i_70660, NM(108), SITE(105939)), Value(2.0)); double t157655 = (9.0 + (3.0 * num(({ const Value t157652[] = {add(a2_70666, Value(70.0))}; call(r_70662, undefined, t157652, uint32_t(1)); })))); double t157656 = double(i32(num(a2_70666)) & i32(7.0)); f2606(K_70659, TX(8102), t157653, t157654, Value(t157655), Value(t157656), get(T4_70661, NM(240), SITE(105940)), undefined, undefined); });
}
{ Box* y_70667 = box(Value(3.0));
for (bool t157657 = false;; t157657 = true) { if (t157657) { y_70667 = box(y_70667->v); (y_70667->v = Value((num(y_70667->v) - 1.0)));
 } if (!less(y_70667->v, Value(0.0), 3)) break;
{ Box* e_70668 = box(Value(0.0));
for (bool t157658 = false;; t157658 = true) { if (t157658) { e_70668 = box(e_70668->v); (e_70668->v = Value((num(e_70668->v) + 1.0)));
 } if (!({ Value t157659 = e_70668->v; less(t157659, Value((9.0 - num(y_70667->v))), 0); })) break;
{
double a2_70670 = ({ double t157662 = ({ double t157661 = ({ Value t157660 = e_70668->v; (num(t157660) - ((8.0 - num(y_70667->v)) / 2.0)); }); (t157661 * (7.4 - (0.3 * num(y_70667->v)))); }); (t157662 + (1.4 * num(f11471(1.0, i_70660, y_70667, e_70668)))); }); double w_70671 = (5.0 + (3.0 * num(f11471(2.0, i_70660, y_70667, e_70668)))); double b_70672 = (num(y_70667->v) * 3.0); bool tower6_70673 = less(f11471(3.0, i_70660, y_70667, e_70668), Value(0.3), 0); double h4_70674 = (tower6_70673 ? (9.0 + (4.0 * num(f11471(4.0, i_70660, y_70667, e_70668)))) : (4.6 + (3.0 * num(f11471(4.0, i_70660, y_70667, e_70668))))); Value col_70675 = ({ const Value t157663 = T4_70661; ({ const Value t157664[] = {({ const Value t157665 = K_70659; ({ const Value t157666[] = {base10_70664, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f11471(5.0, i_70660, y_70667, e_70668))))}; invoke(t157665, NM(234), SITE(105941), t157666, uint32_t(3)); }); })}; invoke(t157663, NM(240), SITE(105942), t157664, uint32_t(1)); }); }); double ww_70676 = (tower6_70673 ? 4.4 : w_70671); double t_70677 = (ww_70676 * 0.1);
(void)({ const Value t157667 = P14_70663; ({ const Value t157668[] = {listed({listed({Value(((a2_70670 - (ww_70676 / 2.0)) - t_70677)), Value((b_70672 - 1.0))}), listed({Value(((a2_70670 - (ww_70676 / 2.0)) + t_70677)), Value((b_70672 + h4_70674))}), listed({Value(((a2_70670 + (ww_70676 / 2.0)) - t_70677)), Value((b_70672 + h4_70674))}), listed({Value(((a2_70670 + (ww_70676 / 2.0)) + t_70677)), Value((b_70672 - 1.0))})}), col_70675}; invoke(t157667, NM(245), SITE(105943), t157668, uint32_t(2)); }); });
if (tower6_70673) {
{
for (Walk t157669(listed({Value((-1.0)), Value(1.0)})); t157669.next();) { Value d_70679 = t157669.now();
(void)({ const Value t157670 = P14_70663; ({ const Value t157671[] = {listed({listed({Value((a2_70670 + (num(d_70679) * ((ww_70676 / 2.0) - t_70677)))), Value((b_70672 + h4_70674))}), listed({Value((a2_70670 + (num(d_70679) * ((ww_70676 / 2.0) - t_70677)))), Value(((b_70672 + h4_70674) + 1.3))}), listed({Value((a2_70670 + (num(d_70679) * (((ww_70676 / 2.0) - t_70677) - 0.5)))), Value(((b_70672 + h4_70674) + 0.9))}), listed({Value((a2_70670 + (num(d_70679) * (((ww_70676 / 2.0) - t_70677) - 0.9)))), Value((b_70672 + h4_70674))})}), col_70675}; invoke(t157670, NM(245), SITE(105944), t157671, uint32_t(2)); }); });
}
if (big3_70665) {
{
Value l_70680 = Value(array());
{ double k_70681 = 0.0;
for (; (k_70681 < 4.0); (k_70681 = (k_70681 + 1.0))) {
(void)({ const Value t157673 = l_70680; ({ const Value t157674[] = {listed({listed({Value(((a2_70670 - (ww_70676 * 0.28)) + ((k_70681 * ww_70676) * 0.19))), Value(((b_70672 + h4_70674) - 1.0))}), listed({Value(((a2_70670 - (ww_70676 * 0.28)) + ((k_70681 * ww_70676) * 0.19))), Value(((b_70672 + h4_70674) - 2.4))})})}; invoke(t157673, NM(2), SITE(105945), t157674, uint32_t(1)); }); });
} }
(void)({ const Value t157675 = P14_70663; ({ const Value t157676[] = {l_70680, ({ const Value t157677[] = {K_70659, Value(0.34)}; call(G.shade6_2349, undefined, t157677, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_70661, NM(235), SITE(105946))))))}; invoke(t157675, NM(246), SITE(105947), t157676, uint32_t(3)); }); });
(void)({ const Value t157678 = P14_70663; ({ const Value t157679[] = {listed({listed({listed({Value((a2_70670 - (ww_70676 * 0.36))), Value(((b_70672 + h4_70674) - 0.5))}), listed({Value((a2_70670 + (ww_70676 * 0.36))), Value(((b_70672 + h4_70674) - 0.5))})}), listed({listed({Value((a2_70670 - (ww_70676 * 0.36))), Value(((b_70672 + h4_70674) - 2.9))}), listed({Value((a2_70670 + (ww_70676 * 0.36))), Value(((b_70672 + h4_70674) - 2.9))})})}), ({ const Value t157680[] = {K_70659, Value(0.22)}; call(G.shade6_2349, undefined, t157680, uint32_t(2)); }), Value(0.8)}; invoke(t157678, NM(246), SITE(105948), t157679, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t157681 = P14_70663; ({ const Value t157682[] = {Value((a2_70670 - 0.3)), Value((b_70672 + (h4_70674 * 0.5))), Value(0.6), Value(0.8), ({ const Value t157683[] = {K_70659, f11471(6.0, i_70660, y_70667, e_70668), G.OIL_2346}; call(G.pane3_2237, undefined, t157683, uint32_t(3)); })}; invoke(t157681, NM(82), SITE(105949), t157682, uint32_t(5)); }); });
if (less(f11471(7.0, i_70660, y_70667, e_70668), Value(0.5), 0)) {
(void)({ const Value t157684 = P14_70663; ({ const Value t157685[] = {Value((a2_70670 + (ww_70676 * 0.2))), Value((b_70672 + (h4_70674 * 0.62))), Value(0.5), Value(0.6), ({ const Value t157686[] = {K_70659, f11471(8.0, i_70660, y_70667, e_70668), G.OIL_2346}; call(G.pane3_2237, undefined, t157686, uint32_t(3)); })}; invoke(t157684, NM(82), SITE(105950), t157685, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t157687 = P14_70663; ({ const Value t157688[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t157689 = T4_70661; ({ const Value t157690[] = {base10_70664}; invoke(t157689, NM(240), SITE(105951), t157690, uint32_t(1)); }); })}; invoke(t157687, NM(245), SITE(105952), t157688, uint32_t(2)); }); });
(void)({ const Value t157691 = P14_70663; ({ const Value t157692[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t157693[] = {K_70659, Value(0.55)}; call(G.shade6_2349, undefined, t157693, uint32_t(2)); })}; invoke(t157691, NM(481), SITE(105953), t157692, uint32_t(2)); }); });
if (less(get(get(K_70659, NM(171), SITE(105954)), NM(203), SITE(105955)), Value(0.01), 1)) {
(void)({ const Value t157694[] = {K_70659, P14_70663, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2346, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t157694, uint32_t(6)); });
}
return undefined;
}
// pounding 78512
Value w11528(const Call& c) { Globals& G = *now_; (void)c;     Value K_71067 = c[0]; Value q2_71068 = c[1]; Value T4_71069 = c[2]; 
Value P14_71070 = ({ const Value t158937[] = {K_71067, get(T4_71069, NM(7), SITE(106720)), get(T4_71069, NM(8), SITE(106721)), get(T4_71069, NM(235), SITE(106722)), get(T4_71069, NM(239), SITE(106723))}; call(G.pen5_2238, undefined, t158937, uint32_t(5)); }); Value f3_71071 = get(T4_71069, NM(161), SITE(106724)); double w_71072 = (num(get(K_71067, NM(123), SITE(106725))) * 4.4);
(void)({ const Value t158938 = P14_71070; ({ const Value t158939[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t158940[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_71071, undefined, t158940, uint32_t(1)); })}; invoke(t158938, NM(245), SITE(106726), t158939, uint32_t(2)); }); });
for (Walk t158941(listed({Value((-1.0)), Value(1.0)})); t158941.next();) { Value d_71073 = t158941.now();
{
double u_71074 = ((std::sin((w_71072 + (less(d_71073, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t158942 = K_71067; ({ const Value t158943[] = {({ Value t158944 = get(q2_71068, NM(77), SITE(106727)); add(t158944, Value((num(d_71073) * 0.8))); }), get(q2_71068, NM(108), SITE(106728)), ({ Obj* t158945 = object(3); copyInto(t158945, ({ const Value t158946 = K_71067; ({ const Value t158947[] = {add(get(q2_71068, NM(110), SITE(106729)), d_71073)}; invoke(t158946, NM(353), SITE(106730), t158947, uint32_t(1)); }); })); t158945->put(NM(113), TX(625)); t158945->put(NM(114), Value((-num(d_71073)))); Value{t158945}; })}; invoke(t158942, NM(125), SITE(106731), t158943, uint32_t(3)); }); });
(void)({ const Value t158948 = P14_71070; ({ const Value t158949[] = {listed({listed({listed({Value((num(d_71073) * 0.1)), Value((0.5 + (0.5 * u_71074)))}), listed({Value((num(d_71073) * 0.26)), Value((1.9 + (0.5 * u_71074)))})})}), ({ const Value t158950[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_71071, undefined, t158950, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_71069, NM(235), SITE(106732))))))}; invoke(t158948, NM(246), SITE(106733), t158949, uint32_t(3)); }); });
Value c0_71075 = ({ const Value t158951[] = {({ Value t158952 = G.STRONG_2149; element(t158952, Jmod(double(i32(num(add(add(get(q2_71068, NM(110), SITE(106734)), d_71073), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_71071, undefined, t158951, uint32_t(1)); });
(void)({ const Value t158953 = P14_71070; ({ const Value t158954[] = {listed({listed({Value(((num(d_71073) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_71073) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_71073) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_71073) * 0.8) + 0.2)), Value(1.0)})}), c0_71075}; invoke(t158953, NM(245), SITE(106735), t158954, uint32_t(2)); }); });
}
}
(void)({ const Value t158955 = P14_71070; ({ const Value t158956[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t158957[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_71071, undefined, t158957, uint32_t(1)); })}; invoke(t158955, NM(245), SITE(106736), t158956, uint32_t(2)); }); });
{ double e_71076 = 0.0;
for (; (e_71076 < 3.0); (e_71076 = (e_71076 + 1.0))) {
(void)({ const Value t158959 = K_71067; ({ const Value t158960[] = {TX(1028), ({ Value t158961 = add(get(q2_71068, NM(77), SITE(106737)), Value(2.0)); add(t158961, Value((e_71076 * 0.7))); }), Value((num(get(q2_71068, NM(108), SITE(106738))) - 0.2)), made(SHAPE(1799), {Value((truthy(double(i32(e_71076) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t158962 = get(K_71067, NM(123), SITE(106739)); add(t158962, Value(e_71076)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t158963 = listed({TX(8118), TX(8119), TX(7970)}); element(t158963, e_71076); })})}; invoke(t158959, NM(946), SITE(106740), t158960, uint32_t(4)); }); });
} }
return undefined;
}
// bootdancers 78607
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_71148 = c[0]; Value q2_71149 = c[1]; Value T4_71150 = c[2]; 
double w_71151 = (num(get(K_71148, NM(123), SITE(106871))) * 5.0);
{ double j_71152 = 0.0;
for (; (j_71152 < 5.0); (j_71152 = (j_71152 + 1.0))) {
{
Value X_71153 = ({ Value t159148 = get(q2_71149, NM(77), SITE(106872)); add(t159148, Value(((j_71152 - 2.0) * 1.3))); }); double up6_71154 = (Jmax(0.0, std::sin((w_71151 + ((truthy(double(i32(j_71152) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t159150 = listOf(({ const Value t159149[] = {K_71148, X_71153, get(q2_71149, NM(108), SITE(106873))}; call(G.foot4_2280, undefined, t159149, uint32_t(3)); })); Value x_71155 = element(t159150, 0.0); Value y_71156 = element(t159150, 1.0); Value m3_71157 = element(t159150, 2.0); const Value t159151 = K_71148; needObject(t159151); Value c2_71158 = get(t159151, NM(128), SITE(106874));
(void)({ const Value t159152 = c2_71158; invoke(t159152, NM(31), SITE(106875), nullptr, uint32_t(0)); });
(void)({ const Value t159153 = c2_71158; ({ const Value t159154[] = {Value(0.0), Value(((-up6_71154) * num(m3_71157)))}; invoke(t159153, NM(180), SITE(106876), t159154, uint32_t(2)); }); });
(void)({ const Value t159155 = K_71148; ({ const Value t159156[] = {X_71153, get(q2_71149, NM(108), SITE(106877)), ({ Obj* t159157 = object(4); copyInto(t159157, ({ const Value t159158 = K_71148; ({ const Value t159159[] = {({ Value t159160 = get(q2_71149, NM(110), SITE(106878)); add(t159160, Value(j_71152)); })}; invoke(t159158, NM(353), SITE(106879), t159159, uint32_t(1)); }); })); t159157->put(NM(130), ({ Value t159161 = listed({TX(8113), TX(8114)}); element(t159161, double(i32(num(get(q2_71149, NM(110), SITE(106880)))) & i32(1.0))); })); t159157->put(NM(113), ((std::sin((w_71151 * 0.5)) > 0.0) ? TX(625) : TX(959))); t159157->put(NM(114), Value(((std::sin((w_71151 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t159157}; })}; invoke(t159155, NM(125), SITE(106881), t159156, uint32_t(3)); }); });
Value P14_71159 = ({ const Value t159162[] = {K_71148, x_71155, y_71156, m3_71157, get(T4_71150, NM(239), SITE(106882))}; call(G.pen5_2238, undefined, t159162, uint32_t(5)); });
(void)({ const Value t159163 = P14_71159; ({ const Value t159164[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159165 = T4_71150; ({ const Value t159166[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159165, NM(161), SITE(106883), t159166, uint32_t(1)); }); })}; invoke(t159163, NM(82), SITE(106884), t159164, uint32_t(5)); }); });
(void)({ const Value t159167 = P14_71159; ({ const Value t159168[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159169 = T4_71150; ({ const Value t159170[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159169, NM(161), SITE(106885), t159170, uint32_t(1)); }); })}; invoke(t159167, NM(82), SITE(106886), t159168, uint32_t(5)); }); });
(void)({ const Value t159171 = c2_71158; invoke(t159171, NM(38), SITE(106887), nullptr, uint32_t(0)); });
}
} }
{ double j_71160 = 0.0;
for (; (j_71160 < 4.0); (j_71160 = (j_71160 + 1.0))) {
(void)({ const Value t159173 = K_71148; ({ const Value t159174[] = {({ Value t159176 = get(q2_71149, NM(77), SITE(106888)); add(t159176, Value(({ double t159175 = (truthy(double(i32(j_71160) & i32(1.0))) ? 1.0 : (-1.0)); (t159175 * (4.4 + (j_71160 * 0.5))); }))); }), get(q2_71149, NM(108), SITE(106889)), ({ Obj* t159177 = object(3); copyInto(t159177, ({ const Value t159178 = K_71148; ({ const Value t159179[] = {({ Value t159180 = add(get(q2_71149, NM(110), SITE(106890)), Value(9.0)); add(t159180, Value(j_71160)); })}; invoke(t159178, NM(353), SITE(106891), t159179, uint32_t(1)); }); })); t159177->put(NM(114), Value((truthy(double(i32(j_71160) & i32(1.0))) ? (-1.0) : 1.0))); t159177->put(NM(57), ((j_71160 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t159177}; })}; invoke(t159173, NM(125), SITE(106892), t159174, uint32_t(3)); }); });
} }
return undefined;
}
// grill 80049
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71387 = c[0]; 
const Value t159523 = S37_71387; needObject(t159523); Value P14_71388 = get(t159523, NM(633), SITE(107030)); Value mat5_71389 = get(t159523, NM(240), SITE(107031)); Value K_71390 = get(t159523, NM(988), SITE(107032));
(void)({ const Value t159524[] = {S37_71387, Value(0.2), ({ const Value t159525 = S37_71387; ({ const Value t159526[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t159525, NM(919), SITE(107033), t159526, uint32_t(2)); }); }), made(SHAPE(1763), {G.WHITE11_2198})}; call(G.sunshade_6258, undefined, t159524, uint32_t(4)); });
(void)({ const Value t159527[] = {S37_71387, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2418, undefined, t159527, uint32_t(4)); });
(void)({ const Value t159528 = P14_71388; ({ const Value t159529[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t159530[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71389, undefined, t159530, uint32_t(1)); })}; invoke(t159528, NM(82), SITE(107034), t159529, uint32_t(5)); }); });
(void)({ const Value t159531 = S37_71387; ({ const Value t159532[] = {Value(function(w11626, "", 0, {P14_71388, K_71390, S37_71387, mat5_71389}, 2))}; invoke(t159531, NM(1034), SITE(107035), t159532, uint32_t(1)); }); });
(void)f2677(S37_71387, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_71387, NM(204), SITE(107036)), Value(0.03), 1)) {
(void)({ const Value t159533[] = {K_71390, ({ const Value t159534 = P14_71388; ({ const Value t159535[] = {Value(0.0)}; invoke(t159534, NM(83), SITE(107037), t159535, uint32_t(1)); }); }), ({ const Value t159536 = P14_71388; ({ const Value t159537[] = {Value(1.3)}; invoke(t159536, NM(241), SITE(107038), t159537, uint32_t(1)); }); }), Value((3.4 * num(get(S37_71387, NM(235), SITE(107039))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t159538 = (0.3 * num(get(S37_71387, NM(204), SITE(107040)))); (t159538 * num(get(S37_71387, NM(924), SITE(107041)))); }))}; call(G.glow2_2239, undefined, t159533, uint32_t(6)); });
}
(void)({ const Value t159539[] = {S37_71387, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2416, undefined, t159539, uint32_t(2)); });
(void)({ const Value t159540 = S37_71387; ({ const Value t159541[] = {Value(0.2), Value(2.0)}; invoke(t159540, NM(1547), SITE(107042), t159541, uint32_t(2)); }); });
return undefined;
}
// w 81973
Value f11780(double y_71978, double H6_71973) { Globals& G = *now_; 
return ({ const Value t160871[] = {Value(3.4), Value(2.1), Value((y_71978 / H6_71973))}; call(G.mix3_221, undefined, t160871, uint32_t(3)); });
}
// stilthouse 82263
Value w11803(const Call& c) { Globals& G = *now_; (void)c;     Value K_72199 = c[0]; Value i_72200 = c[1]; Value T4_72201 = c[2]; 
const Value t161484 = T4_72201; needObject(t161484); Value r_72202 = get(t161484, NM(126), SITE(108125)); Value P14_72203 = ({ const Value t161485[] = {K_72199, i_72200, T4_72201}; call(G.float_2478, undefined, t161485, uint32_t(3)); }); double w_72204 = (9.0 + (3.0 * num(({ const Value t161486[] = {Value(1.0)}; call(r_72202, undefined, t161486, uint32_t(1)); })))); Value q2_72205 = ({ const Value t161487 = T4_72201; ({ const Value t161488[] = {({ Value t161489 = G.CONCH_2475; element(t161489, Jmod(num(get(i_72200, NM(106), SITE(108126))), 6.0)); })}; invoke(t161487, NM(240), SITE(108127), t161488, uint32_t(1)); }); }); Value wood4_72206 = ({ const Value t161490 = T4_72201; ({ const Value t161491[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t161490, NM(240), SITE(108128), t161491, uint32_t(1)); }); });
(void)({ const Value t161492 = P14_72203; ({ const Value t161493[] = {({ const Value t161496 = ({ const Value t161494 = global(NM(154), SITE(108129)); ({ const Value t161495[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11804, "", 2, {Value(w_72204)}, 2))}; invoke(t161494, NM(100), SITE(108130), t161495, uint32_t(2)); }); }); ({ const Value t161497[] = {listed({listed({listed({Value((((-w_72204) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_72204 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t161496, NM(386), SITE(108131), t161497, uint32_t(1)); }); }), wood4_72206, Value(Jmax(1.1, (0.22 * num(get(P14_72203, NM(235), SITE(108132))))))}; invoke(t161492, NM(246), SITE(108133), t161493, uint32_t(3)); }); });
(void)({ const Value t161498 = P14_72203; ({ const Value t161499[] = {Value((((-w_72204) / 2.0) - 2.6)), Value(3.3), Value((w_72204 + 5.2)), Value(0.4), wood4_72206}; invoke(t161498, NM(82), SITE(108134), t161499, uint32_t(5)); }); });
(void)({ const Value t161500 = P14_72203; ({ const Value t161501[] = {listed({listed({listed({Value((((-w_72204) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_72204) / 2.0)), Value(4.7)})}), listed({listed({Value((w_72204 / 2.0)), Value(4.7)}), listed({Value(((w_72204 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_72204) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_72204) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_72204 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_72204 / 2.0) + 2.6)), Value(4.7)})})}), wood4_72206}; invoke(t161500, NM(246), SITE(108135), t161501, uint32_t(2)); }); });
(void)({ const Value t161502 = P14_72203; ({ const Value t161503[] = {Value(((-w_72204) / 2.0)), Value(3.7), Value(w_72204), Value(3.2), q2_72205}; invoke(t161502, NM(82), SITE(108136), t161503, uint32_t(5)); }); });
(void)({ const Value t161504 = P14_72203; ({ const Value t161505[] = {listed({listed({Value((((-w_72204) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_72204) * 0.3)), Value(9.2)}), listed({Value((w_72204 * 0.3)), Value(9.2)}), listed({Value(((w_72204 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t161506 = T4_72201; ({ const Value t161507[] = {({ Value t161508 = G.TIN3_2474; element(t161508, Jmod(num(get(i_72200, NM(106), SITE(108137))), 3.0)); })}; invoke(t161506, NM(240), SITE(108138), t161507, uint32_t(1)); }); })}; invoke(t161504, NM(245), SITE(108139), t161505, uint32_t(2)); }); });
(void)({ const Value t161509 = P14_72203; ({ const Value t161510[] = {Value(((-w_72204) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161511[] = {K_72199, ({ const Value t161512[] = {Value(2.0)}; call(r_72202, undefined, t161512, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161511, uint32_t(2)); })}; invoke(t161509, NM(82), SITE(108140), t161510, uint32_t(5)); }); });
(void)({ const Value t161513 = P14_72203; ({ const Value t161514[] = {Value((w_72204 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161515[] = {K_72199, ({ const Value t161516[] = {Value(3.0)}; call(r_72202, undefined, t161516, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161515, uint32_t(2)); })}; invoke(t161513, NM(82), SITE(108141), t161514, uint32_t(5)); }); });
(void)({ const Value t161517 = P14_72203; ({ const Value t161518[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t161519 = T4_72201; ({ const Value t161520[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t161519, NM(240), SITE(108142), t161520, uint32_t(1)); }); })}; invoke(t161517, NM(82), SITE(108143), t161518, uint32_t(5)); }); });
(void)({ const Value t161521[] = {K_72199, P14_72203, Value(((w_72204 / 2.0) + 6.0)), Value(5.0), ({ const Value t161522 = T4_72201; ({ const Value t161523[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161522, NM(240), SITE(108144), t161523, uint32_t(1)); }); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2463, undefined, t161521, uint32_t(6)); });
{ double e_72209 = 0.0;
for (; (e_72209 < 5.0); (e_72209 = (e_72209 + 1.0))) {
{
(void)({ Value t161530 = get(K_72199, NM(128), SITE(108149)); ({ const Value t161529 = ({ const Value t161525 = K_72199; ({ const Value t161526[] = {({ const Value t161527 = K_72199; ({ const Value t161528[] = {get(get(K_72199, NM(171), SITE(108145)), NM(78), SITE(108146)), G.BLACK14_2467, Value(0.2)}; invoke(t161527, NM(234), SITE(108147), t161528, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_72209)))}; invoke(t161525, NM(233), SITE(108148), t161526, uint32_t(2)); }); }); set(t161530, NM(25), t161529, SITE(108150)); t161529; }); });
double d_72210 = ({ double t161533 = ((num(({ const Value t161531[] = {Value((30.0 + e_72209))}; call(r_72202, undefined, t161531, uint32_t(1)); })) - 0.5) * 1.6); (t161533 + (0.25 * std::sin(({ double t161532 = (num(get(K_72199, NM(123), SITE(108151))) * 0.7); (t161532 + (e_72209 * 1.9)); })))); }); double g_72211 = ((w_72204 + 3.0) - (e_72209 * 1.1));
(void)({ const Value t161534 = get(K_72199, NM(128), SITE(108152)); ({ const Value t161535[] = {({ const Value t161536 = P14_72203; ({ const Value t161537[] = {Value((d_72210 - (g_72211 / 2.0)))}; invoke(t161536, NM(83), SITE(108153), t161537, uint32_t(1)); }); }), ({ const Value t161538 = P14_72203; ({ const Value t161539[] = {Value(((-0.1) - (e_72209 * 0.42)))}; invoke(t161538, NM(241), SITE(108154), t161539, uint32_t(1)); }); }), Value((g_72211 * num(get(P14_72203, NM(235), SITE(108155))))), Value((0.26 * num(get(P14_72203, NM(235), SITE(108156)))))}; invoke(t161534, NM(44), SITE(108157), t161535, uint32_t(4)); }); });
}
} }
return undefined;
}
// glass 83731
Value w11931(const Call& c) { Globals& G = *now_; (void)c;     Value K_73059 = c[0]; Value h4_73060 = c[1]; 
return ({ const Value t164228 = K_73059; ({ const Value t164229[] = {({ const Value t164230 = K_73059; ({ const Value t164231[] = {({ const Value t164232 = get(K_73059, NM(171), SITE(109912)); ({ const Value t164233[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t164232, NM(267), SITE(109913), t164233, uint32_t(1)); }); }), G.WARM16_2533, Value(({ double t164234 = (0.75 * num(get(get(K_73059, NM(171), SITE(109914)), NM(203), SITE(109915)))); (t164234 * (less(h4_73060, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t164230, NM(234), SITE(109916), t164231, uint32_t(3)); }); })}; invoke(t164228, NM(233), SITE(109917), t164229, uint32_t(1)); }); });
}
// pirateship 85112
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value K_73732 = c[0]; Value i_73733 = c[1]; Value T4_73734 = c[2]; 
const Value t166199 = T4_73734; needObject(t166199); Value mat5_73735 = get(t166199, NM(240), SITE(110933)); Value r_73736 = get(t166199, NM(126), SITE(110934)); const Value t166203 = listOf(({ const Value t166200[] = {({ Value t166202 = get(K_73732, NM(123), SITE(110935)); add(t166202, Value((num(({ const Value t166201[] = {Value(1.0)}; call(r_73736, undefined, t166201, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2509, undefined, t166200, uint32_t(3)); })); Value u_73737 = element(t166203, 0.0); Value dir_73738 = element(t166203, 1.0); Value P14_73739 = ({ const Value t166204[] = {K_73732, ({ const Value t166205 = K_73732; ({ const Value t166206[] = {add(get(i_73733, NM(77), SITE(110936)), u_73737), get(i_73733, NM(108), SITE(110937))}; invoke(t166205, NM(296), SITE(110938), t166206, uint32_t(2)); }); }), ({ const Value t166207 = K_73732; ({ const Value t166208[] = {Value((0.15 * std::sin((num(get(K_73732, NM(123), SITE(110939))) * 0.6)))), get(i_73733, NM(108), SITE(110940))}; invoke(t166207, NM(297), SITE(110941), t166208, uint32_t(2)); }); }), get(T4_73734, NM(235), SITE(110942)), get(T4_73734, NM(48), SITE(110943)), dir_73738}; call(G.pen5_2238, undefined, t166204, uint32_t(6)); }); Value h4_73740 = ({ const Value t166209[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_73735, undefined, t166209, uint32_t(1)); }); Value g_73741 = ({ const Value t166210[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_73735, undefined, t166210, uint32_t(1)); });
(void)({ const Value t166211 = P14_73739; ({ const Value t166212[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_73740}; invoke(t166211, NM(481), SITE(110944), t166212, uint32_t(2)); }); });
(void)({ const Value t166213 = P14_73739; ({ const Value t166214[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_73741, Value(Jmax(1.2, (0.5 * num(get(P14_73739, NM(235), SITE(110945))))))}; invoke(t166213, NM(246), SITE(110946), t166214, uint32_t(3)); }); });
{ double e_73742 = 0.0;
for (; (e_73742 < 7.0); (e_73742 = (e_73742 + 1.0))) {
(void)({ const Value t166216 = P14_73739; ({ const Value t166217[] = {Value(((-10.0) + (e_73742 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t166218[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_73735, undefined, t166218, uint32_t(1)); })}; invoke(t166216, NM(82), SITE(110947), t166217, uint32_t(5)); }); });
} }
for (Walk t166219(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t166219.next();) { const Value t166220 = listOf(t166219.now()); Value x_73743 = element(t166220, 0.0); Value H6_73744 = element(t166220, 1.0);
{
(void)({ const Value t166221 = P14_73739; ({ const Value t166222[] = {listed({listed({listed({x_73743, Value(5.0)}), listed({x_73743, H6_73744})})}), h4_73740, Value(Jmax(1.4, (0.5 * num(get(P14_73739, NM(235), SITE(110948))))))}; invoke(t166221, NM(246), SITE(110949), t166222, uint32_t(3)); }); });
for (Walk t166223(listed({Value(0.42), Value(0.7)})); t166223.next();) { Value y_73746 = t166223.now();
{
double w_73747 = (less(y_73746, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t166224 = P14_73739; ({ const Value t166225[] = {listed({listed({Value((num(x_73743) - w_73747)), Value((num(H6_73744) * num(y_73746)))}), listed({Value((num(x_73743) - (w_73747 * 0.8))), Value((num(H6_73744) * num(add(y_73746, Value(0.22)))))}), listed({add(x_73743, Value((w_73747 * 0.8))), Value((num(H6_73744) * num(add(y_73746, Value(0.22)))))}), listed({add(x_73743, Value(w_73747)), Value((num(H6_73744) * num(y_73746)))}), listed({add(x_73743, Value(0.8)), Value(((num(H6_73744) * num(y_73746)) - 1.4)), Value((num(x_73743) - w_73747)), Value((num(H6_73744) * num(y_73746)))})}), ({ const Value t166226[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_73735, undefined, t166226, uint32_t(1)); })}; invoke(t166224, NM(481), SITE(110950), t166225, uint32_t(2)); }); });
}
}
double s2_73745 = (0.5 * std::sin(num(add(Value((num(get(K_73732, NM(123), SITE(110951))) * 2.0)), x_73743))));
(void)({ const Value t166227 = P14_73739; ({ const Value t166228[] = {listed({listed({x_73743, add(H6_73744, Value(2.0))}), listed({Value((num(x_73743) - 3.6)), add(add(H6_73744, Value(1.6)), Value(s2_73745))}), listed({Value((num(x_73743) - 3.6)), add(add(H6_73744, Value(0.2)), Value(s2_73745))}), listed({x_73743, H6_73744})}), ({ const Value t166229[] = {(less(x_73743, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_73735, undefined, t166229, uint32_t(1)); })}; invoke(t166227, NM(245), SITE(110952), t166228, uint32_t(2)); }); });
}
}
(void)({ const Value t166230 = P14_73739; ({ const Value t166231[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t166232[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73735, undefined, t166232, uint32_t(1)); }), Value(0.9)}; invoke(t166230, NM(246), SITE(110953), t166231, uint32_t(3)); }); });
{ double e_73748 = 0.0;
for (; (e_73748 < 30.0); (e_73748 = (e_73748 + 1.0))) {
{
double x_73749 = ((-9.0) + (e_73748 * 0.9)); double y_73750 = (23.6 - (Jmod(e_73748, 9.0) * 0.3));
(void)({ const Value t166234 = P14_73739; ({ const Value t166235[] = {listed({listed({Value(x_73749), Value(y_73750)}), listed({Value((x_73749 + 0.3)), Value((y_73750 - 0.9))}), listed({Value((x_73749 + 0.6)), Value(y_73750)})}), ({ const Value t166236[] = {({ Value t166237 = G.LOUD_2574; element(t166237, Jmod(e_73748, 8.0)); })}; call(mat5_73735, undefined, t166236, uint32_t(1)); }), Value(false)}; invoke(t166234, NM(245), SITE(110954), t166235, uint32_t(3)); }); });
}
} }
{ double e_73751 = 0.0;
for (; (e_73751 < 6.0); (e_73751 = (e_73751 + 1.0))) {
(void)({ const Value t166239[] = {K_73732, P14_73739, Value(((-9.0) + (e_73751 * 3.4))), Value(5.4), ({ const Value t166240[] = {({ Value t166242 = G.LOUD_2574; element(t166242, Jmod(num(({ double t166241 = e_73751; add(Value(t166241), get(i_73733, NM(106), SITE(110955))); })), 8.0)); })}; call(mat5_73735, undefined, t166240, uint32_t(1)); }), ({ const Value t166243[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73735, undefined, t166243, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t166239, uint32_t(7)); });
} }
{ double e_73752 = 0.0;
for (; (e_73752 < 5.0); (e_73752 = (e_73752 + 1.0))) {
{
double z_73753 = ({ Value t166245 = add(get(i_73733, NM(108), SITE(110956)), Value(20.0)); (num(t166245) - (e_73752 * 12.0)); }); double X_73754 = ({ double t166247 = (num(({ Value t166246 = get(i_73733, NM(77), SITE(110957)); add(t166246, Value((num(u_73737) * 0.8))); })) - 50.0); (t166247 + (e_73752 * 26.0)); }); Value Q2_73755 = ({ const Value t166248[] = {K_73732, ({ const Value t166249 = K_73732; ({ const Value t166250[] = {Value(X_73754), Value(z_73753)}; invoke(t166249, NM(296), SITE(110958), t166250, uint32_t(2)); }); }), ({ const Value t166251 = K_73732; ({ const Value t166252[] = {Value(0.0), Value(z_73753)}; invoke(t166251, NM(297), SITE(110959), t166252, uint32_t(2)); }); }), Value(({ Value t166253 = get(K_73732, NM(181), SITE(110960)); (num(t166253) / num(add(Value(z_73753), get(K_73732, NM(285), SITE(110961))))); })), get(T4_73734, NM(48), SITE(110962)), dir_73738}; call(G.pen5_2238, undefined, t166248, uint32_t(6)); });
(void)({ const Value t166254[] = {K_73732, Q2_73755, Value(0.0), Value(6.4), ({ const Value t166255[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73735, undefined, t166255, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2463, undefined, t166254, uint32_t(6)); });
(void)({ const Value t166256[] = {K_73732, Q2_73755, Value((-0.6)), Value(0.9), ({ const Value t166257[] = {({ Value t166258 = G.SHADE_2472; element(t166258, e_73752); })}; call(mat5_73735, undefined, t166257, uint32_t(1)); }), ({ const Value t166259[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73735, undefined, t166259, uint32_t(1)); })}; call(G.body_2550, undefined, t166256, uint32_t(6)); });
(void)({ const Value t166260 = Q2_73755; ({ const Value t166261[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t166262[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_73735, undefined, t166262, uint32_t(1)); }), Value(0.9)}; invoke(t166260, NM(246), SITE(110963), t166261, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t166263[] = {K_73732}; call(G.day13_2545, undefined, t166263, uint32_t(1)); }))) {
{
double t_73756 = Jmod(num(({ Value t166264 = get(K_73732, NM(123), SITE(110964)); add(t166264, Value(Jmod(num(get(i_73733, NM(106), SITE(110965))), 13.0))); })), 13.0);
if ((t_73756 < 3.0)) {
{ double e_73757 = 0.0;
for (; (e_73757 < 4.0); (e_73757 = (e_73757 + 1.0))) {
(void)({ Value t166272 = get(K_73732, NM(128), SITE(110966)); Value t166273 = ({ const Value t166266 = P14_73739; ({ const Value t166267[] = {Value(((-9.0) + (Jmod(e_73757, 2.0) * 12.0)))}; invoke(t166266, NM(83), SITE(110967), t166267, uint32_t(1)); }); }); Value t166274 = ({ const Value t166268 = P14_73739; ({ const Value t166269[] = {Value(((4.0 + (t_73756 * 1.6)) + e_73757))}; invoke(t166268, NM(241), SITE(110968), t166269, uint32_t(1)); }); }); double t166275 = ((1.6 + (t_73756 * 1.8)) * num(get(P14_73739, NM(235), SITE(110969)))); Value t166276 = ({ const Value t166270 = K_73732; ({ const Value t166271[] = {get(get(K_73732, NM(171), SITE(110970)), NM(274), SITE(110971)), G.WHITE16_2532, Value((0.6 * num(get(get(K_73732, NM(171), SITE(110972)), NM(263), SITE(110973)))))}; invoke(t166270, NM(234), SITE(110974), t166271, uint32_t(3)); }); }); f66(t166272, t166273, t166274, t166275, t166276, Value((0.5 * (1.0 - (t_73756 / 3.0)))), Value(e_73757)); });
} }
}
}
}
(void)({ const Value t166277[] = {K_73732, P14_73739, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t166277, uint32_t(6)); });
return undefined;
}
// stiltcabin 85456
Value w12060(const Call& c) { Globals& G = *now_; (void)c;     Value K_73969 = c[0]; Value i_73970 = c[1]; Value T4_73971 = c[2]; 
Value P14_73972 = ({ const Value t167048[] = {K_73969, T4_73971}; call(G.P04_2540, undefined, t167048, uint32_t(2)); }); const Value t167049 = T4_73971; needObject(t167049); Value mat5_73973 = get(t167049, NM(240), SITE(111377)); Value r_73974 = get(t167049, NM(126), SITE(111378)); Value wd_73975 = ({ const Value t167050[] = {({ Value t167051 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t167051, Jmod(num(get(i_73970, NM(106), SITE(111379))), 3.0)); })}; call(mat5_73973, undefined, t167050, uint32_t(1)); }); Value tin_73976 = ({ const Value t167052[] = {({ Value t167053 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t167053, Jmod(double(i32(num(get(i_73970, NM(106), SITE(111380)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_73973, undefined, t167052, uint32_t(1)); });
(void)({ const double t167054 = 0.9; set(get(K_73969, NM(128), SITE(111381)), NM(162), Value(t167054), SITE(111382)); t167054; });
(void)({ const Value t167055 = P14_73972; ({ const Value t167056[] = {({ const Value t167057 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t167058[] = {Value(function(w12061, "", 1, {}, 2))}; invoke(t167057, NM(16), SITE(111383), t167058, uint32_t(1)); }); }), wd_73975, Value(Jmax(1.6, (0.3 * num(get(P14_73972, NM(235), SITE(111384))))))}; invoke(t167055, NM(246), SITE(111385), t167056, uint32_t(3)); }); });
(void)({ const Value t167059 = P14_73972; ({ const Value t167060[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_73975}; invoke(t167059, NM(82), SITE(111386), t167060, uint32_t(5)); }); });
(void)({ const Value t167061 = P14_73972; ({ const Value t167062[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_73975}; invoke(t167061, NM(82), SITE(111387), t167062, uint32_t(5)); }); });
if (less(get(P14_73972, NM(235), SITE(111388)), Value(3.0), 1)) {
(void)({ const Value t167063 = P14_73972; ({ const Value t167064[] = {({ const Value t167065[] = {P14_73972, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2580, undefined, t167065, uint32_t(6)); }), ({ const Value t167066[] = {K_73969, Value(0.14)}; call(G.dark2_2542, undefined, t167066, uint32_t(2)); }), Value(0.7)}; invoke(t167063, NM(246), SITE(111389), t167064, uint32_t(3)); }); });
}
(void)({ const Value t167067 = P14_73972; ({ const Value t167068[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_73976}; invoke(t167067, NM(245), SITE(111390), t167068, uint32_t(2)); }); });
(void)({ const Value t167069 = P14_73972; ({ const Value t167070[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_73975, Value(1.5)}; invoke(t167069, NM(246), SITE(111391), t167070, uint32_t(3)); }); });
for (Walk t167071(listed({Value((-4.8)), Value(1.4)})); t167071.next();) { Value x_73978 = t167071.now();
(void)({ const Value t167072 = P14_73972; ({ const Value t167073[] = {x_73978, Value(3.2), Value(1.4), Value(1.2), ({ const Value t167074[] = {K_73969, ({ const Value t167075[] = {add(x_73978, Value(9.0))}; call(r_73974, undefined, t167075, uint32_t(1)); })}; call(G.pane3_2237, undefined, t167074, uint32_t(2)); })}; invoke(t167072, NM(82), SITE(111392), t167073, uint32_t(5)); }); });
}
(void)({ const Value t167076 = P14_73972; ({ const Value t167077[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t167078[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_73973, undefined, t167078, uint32_t(1)); })}; invoke(t167076, NM(82), SITE(111393), t167077, uint32_t(5)); }); });
(void)({ const Value t167079 = P14_73972; ({ const Value t167080[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t167081[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_73973, undefined, t167081, uint32_t(1)); })}; invoke(t167079, NM(481), SITE(111394), t167080, uint32_t(3)); }); });
(void)({ const Value t167082 = P14_73972; ({ const Value t167083[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_73975, Value(Jmax(1.5, (0.3 * num(get(P14_73972, NM(235), SITE(111395))))))}; invoke(t167082, NM(246), SITE(111396), t167083, uint32_t(3)); }); });
(void)({ const Value t167084[] = {K_73969, P14_73972, Value((-21.0)), Value(5.0), ({ const Value t167085[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_73973, undefined, t167085, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2463, undefined, t167084, uint32_t(6)); });
(void)({ const Value t167086[] = {K_73969, P14_73972, listed({listed({Value(4.6), Value(4.7)})}), G.WARM16_2533, Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t167086, uint32_t(6)); });
if (less(get(get(K_73969, NM(171), SITE(111397)), NM(203), SITE(111398)), Value(0.02), 1)) {
{
(void)({ Value t167090 = get(K_73969, NM(128), SITE(111402)); ({ const Value t167089 = ({ const Value t167087 = K_73969; ({ const Value t167088[] = {G.WARM16_2533, Value((0.14 * num(get(get(K_73969, NM(171), SITE(111399)), NM(203), SITE(111400)))))}; invoke(t167087, NM(233), SITE(111401), t167088, uint32_t(2)); }); }); set(t167090, NM(25), t167089, SITE(111403)); t167089; }); });
(void)({ const Value t167091 = get(K_73969, NM(128), SITE(111404)); ({ const Value t167092[] = {({ const Value t167093 = P14_73972; ({ const Value t167094[] = {Value(3.6)}; invoke(t167093, NM(83), SITE(111405), t167094, uint32_t(1)); }); }), ({ const Value t167095 = P14_73972; ({ const Value t167096[] = {Value(0.0)}; invoke(t167095, NM(241), SITE(111406), t167096, uint32_t(1)); }); }), Value((2.0 * num(get(P14_73972, NM(235), SITE(111407))))), Value((3.0 * num(get(P14_73972, NM(235), SITE(111408)))))}; invoke(t167091, NM(44), SITE(111409), t167092, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t167099 = less(({ const Value t167097[] = {Value(3.0)}; call(r_73974, undefined, t167097, uint32_t(1)); }), Value(0.7), 0); !t167099 ? Value(t167099) : ({ const Value t167098[] = {K_73969}; call(G.day13_2545, undefined, t167098, uint32_t(1)); }); }))) {
{
(void)({ const Value t167100[] = {K_73969, P14_73972, Value((-15.6)), Value(0.6), ({ const Value t167101[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_73973, undefined, t167101, uint32_t(1)); }), ({ const Value t167102[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73973, undefined, t167102, uint32_t(1)); })}; call(G.body_2550, undefined, t167100, uint32_t(6)); });
(void)({ const Value t167103 = P14_73972; ({ const Value t167104[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t167105[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_73973, undefined, t167105, uint32_t(1)); }), Value(0.9)}; invoke(t167103, NM(246), SITE(111410), t167104, uint32_t(3)); }); });
}
}
for (Walk t167106(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t167106.next();) { const Value t167107 = listOf(t167106.now()); Value x_73979 = element(t167107, 0.0); Value h4_73980 = element(t167107, 1.0);
(void)({ double t167109 = double(i32(num(add(get(i_73970, NM(106), SITE(111411)), x_73979))) & i32(1023.0)); f2910(K_73969, P14_73972, x_73979, h4_73980, Value(t167109), ({ const Value t167108[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_73973, undefined, t167108, uint32_t(1)); }), TX(8366)); });
}
return undefined;
}
// r 85995
Value f12115(double n3_74304, Value K_74295, Value i_74297) { Globals& G = *now_; 
return ({ const Value t167952[] = {get(get(K_74295, NM(119), SITE(111884)), NM(106), SITE(111885)), Value((2720.0 + n3_74304)), i_74297}; call(G.hash_224, undefined, t167952, uint32_t(3)); });
}
// species 86992
Value w12192(const Call& c) { (void)c;     Value r_74472 = c[0]; 
return (less(r_74472, Value(0.4), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74472, Value(0.64), 0) ? listed({TX(8400), Value(8.0), Value(15.0)}) : (less(r_74472, Value(0.84), 0) ? listed({TX(8398), Value(3.0), Value(5.0)}) : listed({TX(8396), Value(1.0), Value(2.0)}))));
}
// windows 87639
Value w12257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_74706 = c[0]; Value x12_74707 = c[1]; Value y02_74708 = c[2]; Value y12_74709 = c[3]; Value dx_74710 = c[4]; Value dy_74711 = c[5]; Value fw_74712 = c[6]; Value fh_74713 = c[7]; Value sd_74714 = c[8]; Value t168643 = c[9]; if (t168643.undef()) t168643 = Value(0.62); Value share6_74715 = t168643; Value t168644 = c[10]; if (t168644.undef()) t168644 = G.WARM18_2680; Value tint4_74716 = t168644; 
const Value t168645 = self; needObject(t168645); Value c2_74717 = get(t168645, NM(128), SITE(112389)); Value px3_74718 = get(t168645, NM(1818), SITE(112390)); double nx_74719 = Jmax(1.0, std::floor(((num(x12_74707) - num(x02_74706)) / num(dx_74710)))); double ny_74720 = Jmax(1.0, std::floor(((num(y12_74709) - num(y02_74708)) / num(dy_74711)))); double gx_74721 = ((num(x12_74707) - num(x02_74706)) / nx_74719); double gy_74722 = ((num(y12_74709) - num(y02_74708)) / ny_74720); double w_74723 = ({ double t168646 = (gx_74721 * num(fw_74712)); Jmax(t168646, (0.9 * num(px3_74718))); }); double h4_74724 = ({ double t168647 = (gy_74722 * num(fh_74713)); Jmax(t168647, (0.8 * num(px3_74718))); }); Value sets2_74725 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_74724; undefined; });
{ double j_74726 = 0.0;
for (; (j_74726 < ny_74720); (j_74726 = (j_74726 + 1.0))) {
{
Value floor9_74727 = ({ const Value t168649[] = {sd_74714, Value(31.0), Value(j_74726)}; call(G.hash_224, undefined, t168649, uint32_t(3)); });
{ double i_74728 = 0.0;
for (; (i_74728 < nx_74719); (i_74728 = (i_74728 + 1.0))) {
{
Value r_74729 = ({ const Value t168651[] = {sd_74714, Value(i_74728), Value(j_74726)}; call(G.hash_224, undefined, t168651, uint32_t(3)); }); bool lit6_74730 = less(r_74729, Value((num(share6_74715) * (less(floor9_74727, Value(0.16), 0) ? 0.2 : (less(floor9_74727, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t168653 = element(sets2_74725, (lit6_74730 ? (less(({ const Value t168652[] = {sd_74714, Value((i_74728 + 90.0)), Value(j_74726)}; call(G.hash_224, undefined, t168652, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t168654[] = {Value(i_74728), Value(j_74726)}; invoke(t168653, NM(2), SITE(112391), t168654, uint32_t(2)); }); });
}
} }
}
} }
{ double k_74731 = 0.0;
for (; (k_74731 < 3.0); (k_74731 = (k_74731 + 1.0))) {
{
Value l_74732 = element(sets2_74725, k_74731);
if (!truthy(lengthOf(l_74732, SITE(112392)))) {
continue;
}
(void)({ const Value t168656 = c2_74717; invoke(t168656, NM(159), SITE(112393), nullptr, uint32_t(0)); });
{ double e_74733 = 0.0;
for (; ({ double t168658 = e_74733; less(Value(t168658), lengthOf(l_74732, SITE(112394)), 0); }); (void)(e_74733 = (e_74733 + 2.0))) {
(void)({ const Value t168659 = c2_74717; ({ const Value t168660[] = {Value((num(add(x02_74706, Value((num(add(element(l_74732, e_74733), Value(0.5))) * gx_74721)))) - (w_74723 / 2.0))), Value((num(add(y02_74708, Value((num(add(element(l_74732, (e_74733 + 1.0)), Value(0.5))) * gy_74722)))) - (h4_74724 / 2.0))), Value(w_74723), Value(h4_74724)}; invoke(t168659, NM(214), SITE(112395), t168660, uint32_t(4)); }); });
} }
(void)({ const Value t168664 = ((k_74731 == 2.0) ? ({ const Value t168661[] = {(truthy(get(self, NM(115), SITE(112396))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2678, undefined, t168661, uint32_t(2)); }) : ({ const Value t168662 = self; ({ const Value t168663[] = {(truthy(k_74731) ? G.COOL2_2681 : tint4_74716), Value((truthy(get(self, NM(115), SITE(112397))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t168662, NM(101), SITE(112398), t168663, uint32_t(3)); }); })); set(c2_74717, NM(25), t168664, SITE(112399)); t168664; });
(void)({ const Value t168665 = c2_74717; invoke(t168665, NM(161), SITE(112400), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ground 89612
Value w12443(const Call& c) { (void)c;      
return Value((-0.3));
}
// soft5 91018
Value w12474(const Call& c) { (void)c;     Value K_75608 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_75608, NM(171), SITE(113409)), NM(203), SITE(113410))))));
}
// tone 91020
Value w12477(const Call& c) { Globals& G = *now_; (void)c;     Value p_75616 = c[0]; 
return (less(p_75616, Value(0.5), 0) ? listed({({ const Value t170497[] = {element(G.RED14_2809, 0.0), element(G.AMBER_2684, 0.0), Value((num(p_75616) * 2.0))}; call(G.mix3_221, undefined, t170497, uint32_t(3)); }), ({ const Value t170498[] = {element(G.RED14_2809, 1.0), element(G.AMBER_2684, 1.0), Value((num(p_75616) * 2.0))}; call(G.mix3_221, undefined, t170498, uint32_t(3)); }), ({ const Value t170499[] = {element(G.RED14_2809, 2.0), element(G.AMBER_2684, 2.0), Value((num(p_75616) * 2.0))}; call(G.mix3_221, undefined, t170499, uint32_t(3)); })}) : listed({({ const Value t170500[] = {element(G.AMBER_2684, 0.0), Value(255.0), Value(((num(p_75616) * 2.0) - 1.0))}; call(G.mix3_221, undefined, t170500, uint32_t(3)); }), ({ const Value t170501[] = {element(G.AMBER_2684, 1.0), Value(240.0), Value(((num(p_75616) * 2.0) - 1.0))}; call(G.mix3_221, undefined, t170501, uint32_t(3)); }), ({ const Value t170502[] = {element(G.AMBER_2684, 2.0), Value(214.0), Value(((num(p_75616) * 2.0) - 1.0))}; call(G.mix3_221, undefined, t170502, uint32_t(3)); })}));
}
// add6 92899
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value name_76294 = c[0]; Value q2_76295 = c[1]; Value can5_76296 = c[2]; 
for (Walk t172385(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t172385.next();) { Value k_76297 = t172385.now();
if (equal(Value(kindOf(element(q2_76295, k_76297))), TX(100))) {
(void)({ const Value t172387 = ({ const Value t172386[] = {element(q2_76295, k_76297)}; call(G.P23_1876, undefined, t172386, uint32_t(1)); }); put(q2_76295, k_76297, t172387); t172387; });
}
}
(void)({ const Value t172389 = G.CARS_723; const Value t172390 = name_76294; Value t172388 = element(t172389, t172390); if (!truthy(t172388)) { t172388 = q2_76295; put(t172389, t172390, t172388); } t172388; });
(void)({ const Value t172392 = G.CAN_755; const Value t172393 = name_76294; Value t172391 = element(t172392, t172393); if (!truthy(t172391)) { t172391 = can5_76296; put(t172392, t172393, t172391); } t172391; });
return undefined;
}
// c4 93030
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K_76311 = c[0]; Value P14_76312 = c[1]; Value x_76313 = c[2]; Value y_76314 = c[3]; Value col_76315 = c[4]; Value a2_76316 = c[5]; 
(void)({ Value t172408 = get(K_76311, NM(128), SITE(114497)); ({ const Value t172407 = ({ const Value t172405 = K_76311; ({ const Value t172406[] = {col_76315, Value((num(a2_76316) * (0.4 + (0.6 * num(get(get(K_76311, NM(171), SITE(114494)), NM(203), SITE(114495)))))))}; invoke(t172405, NM(233), SITE(114496), t172406, uint32_t(2)); }); }); set(t172408, NM(25), t172407, SITE(114498)); t172407; }); });
(void)({ const Value t172409 = get(K_76311, NM(128), SITE(114499)); ({ const Value t172410[] = {Value((num(({ const Value t172411 = P14_76312; ({ const Value t172412[] = {x_76313}; invoke(t172411, NM(83), SITE(114500), t172412, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t172413 = P14_76312; ({ const Value t172414[] = {y_76314}; invoke(t172413, NM(241), SITE(114501), t172414, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t172409, NM(44), SITE(114502), t172410, uint32_t(4)); }); });
if ((less(a2_76316, Value(0.5), 1) && less(get(get(K_76311, NM(171), SITE(114503)), NM(203), SITE(114504)), Value(0.05), 1))) {
(void)({ const Value t172415[] = {K_76311, ({ const Value t172416 = P14_76312; ({ const Value t172417[] = {x_76313}; invoke(t172416, NM(83), SITE(114505), t172417, uint32_t(1)); }); }), ({ const Value t172418 = P14_76312; ({ const Value t172419[] = {y_76314}; invoke(t172418, NM(241), SITE(114506), t172419, uint32_t(1)); }); }), Value(9.0), col_76315, Value((0.5 * num(get(get(K_76311, NM(171), SITE(114507)), NM(203), SITE(114508)))))}; call(G.glow2_2239, undefined, t172415, uint32_t(6)); });
}
return undefined;
}
// massdriver 93117
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K_76356 = c[0]; Value i_76357 = c[1]; Value T4_76358 = c[2]; 
Value P14_76359 = ({ const Value t172584[] = {K_76356, i_76357, T4_76358}; call(G.begin2_2897, undefined, t172584, uint32_t(3)); }); Value mat5_76360 = ({ const Value t172585[] = {K_76356, T4_76358}; call(G.matOf_2914, undefined, t172585, uint32_t(2)); }); const Value t172586 = K_76356; needObject(t172586); Value L3_76361 = get(t172586, NM(171), SITE(114603)); Value c2_76362 = get(t172586, NM(128), SITE(114604)); double W8_76363 = 360.0; Value l_76365 = ({ const Value t172587 = global(NM(154), SITE(114605)); ({ const Value t172588[] = {made(SHAPE(11), {Value(31.0)}), Value(function(w12617, "", 2, {Value(W8_76363)}, 2))}; invoke(t172587, NM(100), SITE(114606), t172588, uint32_t(2)); }); });
(void)({ const Value t172589 = P14_76359; ({ const Value t172590[] = {({ const Value t172593 = ({ const Value t172591 = l_76365; ({ const Value t172592[] = {Value(function(w12618, "", 2, {}, 2))}; invoke(t172591, NM(52), SITE(114607), t172592, uint32_t(1)); }); }); ({ const Value t172594[] = {Value(function(w12619, "", 1, {}, 2))}; invoke(t172593, NM(472), SITE(114608), t172594, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t172589, NM(246), SITE(114609), t172590, uint32_t(3)); }); });
(void)({ const Value t172595 = P14_76359; ({ const Value t172596[] = {listed({l_76365}), ({ const Value t172597 = T4_76358; ({ const Value t172598[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t172597, NM(240), SITE(114610), t172598, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_76359, NM(235), SITE(114611))))))}; invoke(t172595, NM(246), SITE(114612), t172596, uint32_t(3)); }); });
(void)({ const Value t172599 = P14_76359; ({ const Value t172600[] = {listed({l_76365}), null, Value(0.8)}; invoke(t172599, NM(246), SITE(114613), t172600, uint32_t(3)); }); });
for (Walk t172601(l_76365); t172601.next();) { const Value t172602 = listOf(t172601.now()); Value x_76375 = element(t172602, 0.0); Value y_76376 = element(t172602, 1.0);
{
(void)({ const Value t172603 = P14_76359; ({ const Value t172604[] = {Value((num(x_76375) - 1.4)), Value((num(y_76376) - 4.6)), Value(2.8), Value(9.2), ({ const Value t172605[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_76360, undefined, t172605, uint32_t(1)); })}; invoke(t172603, NM(82), SITE(114614), t172604, uint32_t(5)); }); });
}
}
double u_76366 = (truthy(get(K_76356, NM(523), SITE(114617))) ? 9.0 : (Jmod(num(({ Value t172606 = get(K_76356, NM(123), SITE(114615)); add(t172606, Value(Jmod(num(get(i_76357, NM(106), SITE(114616))), 17.0))); })), 17.0) / 2.4));
if ((u_76366 < 1.0)) {
{
double x_76377 = ((-W8_76363) + (((2.0 * W8_76363) * u_76366) * u_76366)); double y_76378 = f12616(x_76377, W8_76363);
(void)({ const Value t172609 = ({ const Value t172607 = K_76356; ({ const Value t172608[] = {G.CYAN2_2889, Value(0.95)}; invoke(t172607, NM(233), SITE(114618), t172608, uint32_t(2)); }); }); set(c2_76362, NM(25), t172609, SITE(114619)); t172609; });
(void)({ const Value t172610 = c2_76362; ({ const Value t172611[] = {Value((num(({ const Value t172612 = P14_76359; ({ const Value t172613[] = {Value(x_76377)}; invoke(t172612, NM(83), SITE(114620), t172613, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t172614 = P14_76359; ({ const Value t172615[] = {Value(y_76378)}; invoke(t172614, NM(241), SITE(114621), t172615, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t172610, NM(44), SITE(114622), t172611, uint32_t(4)); }); });
(void)({ const Value t172616[] = {K_76356, ({ const Value t172617 = P14_76359; ({ const Value t172618[] = {Value(x_76377)}; invoke(t172617, NM(83), SITE(114623), t172618, uint32_t(1)); }); }), ({ const Value t172619 = P14_76359; ({ const Value t172620[] = {Value(y_76378)}; invoke(t172619, NM(241), SITE(114624), t172620, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2889, Value(0.7)}; call(G.glow2_2239, undefined, t172616, uint32_t(6)); });
}
} else {
if ((u_76366 < 1.9)) {
{
double q2_76379 = (u_76366 - 1.0); double x_76380 = (W8_76363 + (q2_76379 * 900.0)); double y_76381 = (f12616(W8_76363, W8_76363) + (q2_76379 * 420.0));
(void)({ const Value t172623 = ({ const Value t172621 = K_76356; ({ const Value t172622[] = {G.WHITE22_2887, Value((1.0 - q2_76379))}; invoke(t172621, NM(233), SITE(114625), t172622, uint32_t(2)); }); }); set(c2_76362, NM(25), t172623, SITE(114626)); t172623; });
(void)({ const Value t172624 = c2_76362; ({ const Value t172625[] = {Value((num(({ const Value t172626 = P14_76359; ({ const Value t172627[] = {Value(x_76380)}; invoke(t172626, NM(83), SITE(114627), t172627, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t172628 = P14_76359; ({ const Value t172629[] = {Value(y_76381)}; invoke(t172628, NM(241), SITE(114628), t172629, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t172624, NM(44), SITE(114629), t172625, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172630 = P14_76359; ({ const Value t172631[] = {Value(((-W8_76363) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t172632[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_76360, undefined, t172632, uint32_t(1)); })}; invoke(t172630, NM(82), SITE(114630), t172631, uint32_t(5)); }); });
(void)({ L3_76361; undefined; });
return undefined;
}
// oldcar 93521
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value K_76653 = c[0]; Value q2_76654 = c[1]; 
const Value t173380 = K_76653; needObject(t173380); Value c2_76655 = get(t173380, NM(128), SITE(115103)); Value y_76656 = ({ const Value t173381 = K_76653; ({ const Value t173382[] = {({ const Value t173383 = get(K_76653, NM(119), SITE(115104)); ({ const Value t173384[] = {get(q2_76654, NM(77), SITE(115105))}; invoke(t173383, NM(40), SITE(115106), t173384, uint32_t(1)); }); }), get(q2_76654, NM(108), SITE(115107))}; invoke(t173381, NM(297), SITE(115108), t173382, uint32_t(2)); }); }); double m3_76657 = ({ Value t173386 = get(K_76653, NM(181), SITE(115109)); (num(t173386) / num(({ Value t173385 = get(q2_76654, NM(108), SITE(115110)); add(t173385, get(K_76653, NM(285), SITE(115111))); }))); });
(void)({ const Value t173387 = c2_76655; invoke(t173387, NM(31), SITE(115112), nullptr, uint32_t(0)); });
(void)({ const Value t173388 = c2_76655; invoke(t173388, NM(159), SITE(115113), nullptr, uint32_t(0)); });
(void)({ const Value t173389 = c2_76655; ({ const Value t173390[] = {Value((num(({ const Value t173391 = K_76653; ({ const Value t173392[] = {get(q2_76654, NM(77), SITE(115114)), get(q2_76654, NM(108), SITE(115115))}; invoke(t173391, NM(296), SITE(115116), t173392, uint32_t(2)); }); })) - (2.0 * m3_76657))), Value((num(y_76656) - (3.0 * m3_76657))), Value((4.0 * m3_76657)), Value((2.45 * m3_76657))}; invoke(t173389, NM(214), SITE(115117), t173390, uint32_t(4)); }); });
(void)({ const Value t173393 = c2_76655; invoke(t173393, NM(290), SITE(115118), nullptr, uint32_t(0)); });
(void)({ const Value t173394[] = {K_76653, Value((num(get(q2_76654, NM(77), SITE(115119))) - 0.3)), Value((num(get(q2_76654, NM(108), SITE(115120))) - 0.3)), made(SHAPE(1898), {Value(1.0), TX(866), Value((-0.08))})}; call(G.who_2907, undefined, t173394, uint32_t(4)); });
(void)({ const Value t173395 = c2_76655; invoke(t173395, NM(38), SITE(115121), nullptr, uint32_t(0)); });
(void)({ const Value t173396 = K_76653; ({ const Value t173397[] = {made(SHAPE(476), {TX(205), get(q2_76654, NM(110), SITE(115122)), get(q2_76654, NM(77), SITE(115123)), Value(1.0), Value(0.0), Value(4.4), TX(7495), Value(0.0), Value(1.0), Value(true)}), get(q2_76654, NM(108), SITE(115124)), Value(function(w12653, "", 1, {K_76653}, 2))}; invoke(t173396, NM(1475), SITE(115125), t173397, uint32_t(3)); }); });
return undefined;
}
// ume 93942
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value d_76758 = c[0]; 
return ({ const Value t173532[] = {d_76758, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2954, undefined, t173532, uint32_t(5)); });
}
// function 94378
Value w12760(const Call& c) { (void)c;   const Value mid5_77158 = c.fn->held_()[0];  Value a3_77164 = c[0]; Value b_77165 = c[1]; 
return Value(({ double t174268 = std::fabs((num(get(a3_77164, NM(77), SITE(115485))) - num(mid5_77158))); (t174268 - std::fabs((num(get(b_77165, NM(77), SITE(115486))) - num(mid5_77158)))); }));
}
// function 94820
Value w12771(const Call& c) { (void)c;   const Value f3_77212 = c.fn->held_()[0]; const Value a2_77215 = c.fn->held_()[1]; const Value w_77216 = c.fn->held_()[2]; const Value s2_77217 = c.fn->held_()[3]; const Value X_77218 = c.fn->held_()[4]; const Value o_77219 = c.fn->held_()[5];  Value K2_77220 = c[0]; Value P15_77221 = c[1]; 
(void)({ const double t174360 = 0.8; set(get(K2_77220, NM(128), SITE(115530)), NM(162), Value(t174360), SITE(115531)); t174360; });
(void)({ Arr* t174361 = array(7); t174361->push(K2_77220); t174361->push(P15_77221); t174361->push(a2_77215); t174361->push(w_77216); t174361->push(s2_77217); t174361->push(X_77218); spread(t174361, o_77219); const Value t174361r = call(f3_77212, undefined, t174361->a, uint32_t(t174361->n)); keep(t174361); t174361r; });
return undefined;
}
// function 95481
Value w12800(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77365 = c.fn->held_()[0]; const Value P14_77366 = c.fn->held_()[1]; const Value G16_77369 = c.fn->held_()[2]; const double n3_77371 = num(c.fn->held_()[3]); const Value X_77370 = c.fn->held_()[4]; const Value r_77367 = c.fn->held_()[5];   
return ({ const Value t174559[] = {K_77365, P14_77366, Value((num(G16_77369) * 0.48)), Value((num(G16_77369) * 0.52)), Value((n3_77371 + 2.0)), X_77370, made(SHAPE(1901), {Value((7.0 + double(i32((num(({ const Value t174560[] = {Value(4.0)}; call(r_77367, undefined, t174560, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3040, undefined, t174559, uint32_t(7)); });
}
// pleasureship 97454
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K_77939 = c[0]; Value i_77940 = c[1]; Value T4_77941 = c[2]; 
const Value t175919 = listOf(({ const Value t175915[] = {({ Value t175918 = get(K_77939, NM(123), SITE(116310)); add(t175918, Value((300.0 * num(({ const Value t175916 = T4_77941; ({ const Value t175917[] = {Value(1.0)}; invoke(t175916, NM(126), SITE(116311), t175917, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2033, undefined, t175915, uint32_t(4)); })); Value u_77942 = element(t175919, 0.0); Value off3_77943 = element(t175919, 1.0); Value h4_77944 = element(t175919, 2.0); Value z_77945 = add(get(i_77940, NM(108), SITE(116312)), off3_77943); Value P14_77946 = ({ const Value t175920[] = {K_77939, ({ const Value t175921 = K_77939; ({ const Value t175922[] = {add(get(i_77940, NM(77), SITE(116313)), u_77942), z_77945}; invoke(t175921, NM(296), SITE(116314), t175922, uint32_t(2)); }); }), ({ const Value t175923 = K_77939; ({ const Value t175924[] = {Value(0.0), z_77945}; invoke(t175923, NM(297), SITE(116315), t175924, uint32_t(2)); }); }), Value(({ Value t175925 = get(K_77939, NM(181), SITE(116316)); (num(t175925) / num(add(z_77945, get(K_77939, NM(285), SITE(116317))))); })), get(T4_77941, NM(48), SITE(116318)), ({ const Value t175926[] = {h4_77944, Value(0.26)}; call(G.broad_2035, undefined, t175926, uint32_t(2)); })}; call(G.pen6_2953, undefined, t175920, uint32_t(6)); }); Value q2_77947 = get(T4_77941, NM(240), SITE(116319));
(void)({ const Value t175927 = P14_77946; ({ const Value t175928[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175929[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_77947, undefined, t175929, uint32_t(1)); })}; invoke(t175927, NM(245), SITE(116320), t175928, uint32_t(2)); }); });
(void)({ const Value t175930 = P14_77946; ({ const Value t175931[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175932[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_77947, undefined, t175932, uint32_t(1)); })}; invoke(t175930, NM(245), SITE(116321), t175931, uint32_t(2)); }); });
(void)({ const Value t175933 = P14_77946; ({ const Value t175934[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t175935[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77947, undefined, t175935, uint32_t(1)); })}; invoke(t175933, NM(82), SITE(116322), t175934, uint32_t(5)); }); });
(void)({ const Value t175936 = P14_77946; ({ const Value t175937[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t175938[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77947, undefined, t175938, uint32_t(1)); })}; invoke(t175936, NM(82), SITE(116323), t175937, uint32_t(5)); }); });
(void)({ const Value t175939[] = {K_77939, P14_77946, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_77940, NM(106), SITE(116324)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2969, undefined, t175939, uint32_t(10)); });
(void)({ const Value t175940[] = {K_77939, P14_77946, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_77940, NM(106), SITE(116325)), Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2969, undefined, t175940, uint32_t(10)); });
(void)({ const Value t175941 = P14_77946; ({ const Value t175942[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t175943[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_77947, undefined, t175943, uint32_t(1)); })}; invoke(t175941, NM(82), SITE(116326), t175942, uint32_t(5)); }); });
(void)({ const Value t175944 = P14_77946; ({ const Value t175945[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_77941, NM(48), SITE(116327)), Value(1.0)}; invoke(t175944, NM(246), SITE(116328), t175945, uint32_t(3)); }); });
(void)({ const Value t175946 = P14_77946; ({ const Value t175947[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t175948[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_77947, undefined, t175948, uint32_t(1)); }), Value(false)}; invoke(t175946, NM(82), SITE(116329), t175947, uint32_t(6)); }); });
return undefined;
}
// redbridge 97762
Value w12913(const Call& c) { Globals& G = *now_; (void)c;     Value K_78153 = c[0]; Value i_78154 = c[1]; Value T4_78155 = c[2]; 
Value P14_78156 = ({ const Value t176669[] = {K_78153, T4_78155}; call(G.at6_3069, undefined, t176669, uint32_t(2)); }); Value f3_78157 = ({ const Value t176670[] = {K_78153}; call(G.near6_2235, undefined, t176670, uint32_t(1)); }); Value q2_78158 = ({ const Value t176671[] = {G.VERM_2947}; call(f3_78157, undefined, t176671, uint32_t(1)); }); Value s2_78159 = get(i_78154, NM(106), SITE(116712));
(void)({ const Value t176672 = P14_78156; ({ const Value t176673[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t176674 = K_78153; ({ const Value t176675[] = {({ const Value t176676 = K_78153; ({ const Value t176677[] = {get(get(K_78153, NM(171), SITE(116713)), NM(274), SITE(116714)), ({ const Value t176678 = get(K_78153, NM(171), SITE(116715)); ({ const Value t176679[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t176678, NM(267), SITE(116716), t176679, uint32_t(1)); }); }), Value(0.45)}; invoke(t176676, NM(234), SITE(116717), t176677, uint32_t(3)); }); })}; invoke(t176674, NM(233), SITE(116718), t176675, uint32_t(1)); }); }), Value(false)}; invoke(t176672, NM(245), SITE(116719), t176673, uint32_t(3)); }); });
for (Walk t176680(listed({Value((-1.0)), Value(1.0)})); t176680.next();) { Value d_78164 = t176680.now();
{
(void)({ const Value t176681 = P14_78156; ({ const Value t176682[] = {listed({listed({Value((num(d_78164) * 11.0)), Value((-0.6))}), listed({Value((num(d_78164) * 11.6)), Value(1.6)}), listed({Value((num(d_78164) * 17.0)), Value(2.0)}), listed({Value((num(d_78164) * 18.0)), Value((-0.6))})}), ({ const Value t176683[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_78157, undefined, t176683, uint32_t(1)); })}; invoke(t176681, NM(245), SITE(116720), t176682, uint32_t(2)); }); });
(void)({ const Value t176684[] = {K_78153, P14_78156, Value((num(d_78164) * 15.0)), Value(6.4), TX(2293), ({ const Value t176685[] = {add(s2_78159, d_78164), Value(6.0)}; call(G.mod2_3016, undefined, t176685, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3003, undefined, t176684, uint32_t(8)); });
}
}
(void)({ const Value t176686[] = {K_78153, P14_78156, Value((-14.6)), Value(14.6), Value((-1.9)), s2_78159, Value(13.0)}; call(G.rim_3092, undefined, t176686, uint32_t(7)); });
Value l_78161 = Value(array()); Value top2_78162 = Value(array());
{ double e_78165 = (-6.0);
for (; (e_78165 <= 6.0); (e_78165 = (e_78165 + 1.0))) {
{
double x_78166 = (e_78165 * 2.1);
(void)({ const Value t176688 = l_78161; ({ const Value t176689[] = {listed({listed({Value(x_78166), Value((f12914(Value(x_78166)) - 0.4))}), listed({Value(x_78166), Value((f12914(Value(x_78166)) + 1.3))})})}; invoke(t176688, NM(2), SITE(116721), t176689, uint32_t(1)); }); });
(void)({ const Value t176690 = top2_78162; ({ const Value t176691[] = {listed({Value(x_78166), Value((f12914(Value(x_78166)) + 1.1))})}; invoke(t176690, NM(2), SITE(116722), t176691, uint32_t(1)); }); });
}
} }
(void)({ const Value t176692 = P14_78156; ({ const Value t176693[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_78158, Value(Jmax(2.0, (0.4 * num(get(P14_78156, NM(235), SITE(116723))))))}; invoke(t176692, NM(246), SITE(116724), t176693, uint32_t(3)); }); });
(void)({ const Value t176694 = P14_78156; ({ const Value t176695[] = {listed({({ const Value t176696 = global(NM(154), SITE(116725)); ({ const Value t176697[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12915, "", 2, {}, 2))}; invoke(t176696, NM(100), SITE(116726), t176697, uint32_t(2)); }); })}), ({ const Value t176698[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78157, undefined, t176698, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_78156, NM(235), SITE(116727))))))}; invoke(t176694, NM(246), SITE(116728), t176695, uint32_t(3)); }); });
(void)({ const Value t176699 = P14_78156; ({ const Value t176700[] = {({ Arr* t176701 = array(2); spread(t176701, l_78161); t176701->push(top2_78162); Value{t176701}; }), q2_78158, Value(Jmax(1.3, (0.17 * num(get(P14_78156, NM(235), SITE(116729))))))}; invoke(t176699, NM(246), SITE(116730), t176700, uint32_t(3)); }); });
for (Walk t176702(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t176702.next();) { Value x_78169 = t176702.now();
(void)({ const Value t176703 = P14_78156; ({ const Value t176704[] = {x_78169, Value((f12914(x_78169) + 1.45)), Value(0.2), ({ const Value t176705[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_78157, undefined, t176705, uint32_t(1)); }), Value(false)}; invoke(t176703, NM(231), SITE(116731), t176704, uint32_t(5)); }); });
}
{ double e_78170 = 0.0;
for (; (e_78170 < 2.0); (e_78170 = (e_78170 + 1.0))) {
{
const Value t176708 = listOf(({ const Value t176707[] = {get(K_78153, NM(123), SITE(116732)), Value(0.7), Value(24.0), Value(((12.0 * e_78170) + 5.0)), Value(3.0)}; call(G.way_3013, undefined, t176707, uint32_t(5)); })); Value u_78171 = element(t176708, 0.0); Value a2_78172 = element(t176708, 1.0); Value x_78173 = (truthy(e_78170) ? Value((-num(u_78171))) : u_78171); Value g_78174 = get(get(K_78153, NM(128), SITE(116733)), NM(45), SITE(116734));
(void)({ Value t176710 = get(K_78153, NM(128), SITE(116735)); ({ const double t176709 = (num(g_78174) * num(a2_78172)); set(t176710, NM(45), Value(t176709), SITE(116736)); t176709; }); });
(void)({ const Value t176711 = get(K_78153, NM(128), SITE(116737)); invoke(t176711, NM(31), SITE(116738), nullptr, uint32_t(0)); });
(void)({ const Value t176712 = get(K_78153, NM(128), SITE(116739)); ({ const Value t176713[] = {Value(0.0), Value(({ double t176714 = (-f12914(x_78173)); (t176714 * num(get(P14_78156, NM(235), SITE(116740)))); }))}; invoke(t176712, NM(180), SITE(116741), t176713, uint32_t(2)); }); });
(void)({ const Value t176715 = K_78153; ({ const Value t176716[] = {add(get(i_78154, NM(77), SITE(116742)), x_78173), get(i_78154, NM(108), SITE(116743)), ({ Obj* t176717 = object(5); copyInto(t176717, ({ const Value t176718 = K_78153; ({ const Value t176719[] = {add(s2_78159, Value(e_78170))}; invoke(t176718, NM(353), SITE(116744), t176719, uint32_t(1)); }); })); t176717->put(NM(130), TX(8607)); t176717->put(NM(131), TX(8607)); t176717->put(NM(114), Value((truthy(e_78170) ? (-1.0) : 1.0))); t176717->put(NM(111), Value(((num(u_78171) / 0.72) * M_PI))); Value{t176717}; })}; invoke(t176715, NM(125), SITE(116745), t176716, uint32_t(3)); }); });
(void)({ const Value t176720 = get(K_78153, NM(128), SITE(116746)); invoke(t176720, NM(38), SITE(116747), nullptr, uint32_t(0)); });
(void)({ const Value t176721 = g_78174; set(get(K_78153, NM(128), SITE(116748)), NM(45), t176721, SITE(116749)); t176721; });
}
} }
if (less(({ const Value t176722[] = {K_78153}; call(G.eve3_2962, undefined, t176722, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t176723(listed({Value((-9.0)), Value(9.0)})); t176723.next();) { Value x_78175 = t176723.now();
{
(void)({ const Value t176724[] = {K_78153, P14_78156, x_78175, Value((f12914(x_78175) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_2975, undefined, t176724, uint32_t(7)); });
}
}
}
(void)({ const Value t176725[] = {K_78153, P14_78156, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_78159}; call(G.steam_3011, undefined, t176725, uint32_t(8)); });
return undefined;
}
// monkeybath 97800
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value K_78184 = c[0]; Value i_78185 = c[1]; Value T4_78186 = c[2]; 
Value P14_78187 = ({ const Value t176730[] = {K_78184, T4_78186}; call(G.at6_3069, undefined, t176730, uint32_t(2)); }); Value f3_78188 = ({ const Value t176731[] = {K_78184}; call(G.near6_2235, undefined, t176731, uint32_t(1)); }); Value s2_78189 = get(i_78185, NM(106), SITE(116751));
{ double e_78190 = 0.0;
for (; (e_78190 < 9.0); (e_78190 = (e_78190 + 1.0))) {
(void)({ const Value t176733 = P14_78187; ({ const Value t176734[] = {({ const Value t176735[] = {add(s2_78189, Value(e_78190)), Value(((-6.0) + (e_78190 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_78190 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2252, undefined, t176735, uint32_t(7)); }), ({ const Value t176736[] = {(truthy(({ const bool t176737 = less(get(K_78184, NM(332), SITE(116752)), Value(0.4), 1); !t176737 ? Value(t176737) : Value(double(i32(e_78190) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_78188, undefined, t176736, uint32_t(1)); })}; invoke(t176733, NM(245), SITE(116753), t176734, uint32_t(2)); }); });
} }
(void)({ const Value t176738 = P14_78187; ({ const Value t176739[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t176740 = K_78184; ({ const Value t176741[] = {({ const Value t176742 = K_78184; ({ const Value t176743[] = {get(get(K_78184, NM(171), SITE(116754)), NM(274), SITE(116755)), ({ const Value t176744 = get(K_78184, NM(171), SITE(116756)); ({ const Value t176745[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t176744, NM(267), SITE(116757), t176745, uint32_t(1)); }); }), Value(0.5)}; invoke(t176742, NM(234), SITE(116758), t176743, uint32_t(3)); }); })}; invoke(t176740, NM(233), SITE(116759), t176741, uint32_t(1)); }); }), Value(false)}; invoke(t176738, NM(245), SITE(116760), t176739, uint32_t(3)); }); });
{ double e_78191 = 0.0;
for (; (e_78191 < 6.0); (e_78191 = (e_78191 + 1.0))) {
{
double a2_78192 = ((-4.0) + (e_78191 * 1.7));
if ((Jmod(e_78191, 3.0) < 2.0)) {
{
(void)({ const Value t176747 = P14_78187; ({ const Value t176748[] = {Value(a2_78192), Value(0.5), Value(0.26), ({ const Value t176749[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_78188, undefined, t176749, uint32_t(1)); })}; invoke(t176747, NM(231), SITE(116761), t176748, uint32_t(4)); }); });
(void)({ const Value t176750 = P14_78187; ({ const Value t176751[] = {Value((a2_78192 + 0.06)), Value(0.5), Value(0.15), ({ const Value t176752[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_78188, undefined, t176752, uint32_t(1)); }), Value(false)}; invoke(t176750, NM(231), SITE(116762), t176751, uint32_t(5)); }); });
}
} else {
(void)({ const Value t176753 = K_78184; ({ const Value t176754[] = {TX(580), add(get(i_78185, NM(77), SITE(116763)), Value(a2_78192)), get(i_78185, NM(108), SITE(116764)), made(SHAPE(1916), {Value((truthy(double(i32(e_78191) & i32(1.0))) ? 1.0 : (-1.0))), TX(8610), TX(8611)})}; invoke(t176753, NM(946), SITE(116765), t176754, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t176755[] = {K_78184, P14_78187, Value((-5.2)), Value(6.2), Value((-0.62)), s2_78189, Value(9.0)}; call(G.rim_3092, undefined, t176755, uint32_t(7)); });
{ double e_78193 = 0.0;
for (; (e_78193 < 3.0); (e_78193 = (e_78193 + 1.0))) {
(void)({ const Value t176757[] = {K_78184, P14_78187, Value(((-3.0) + (e_78193 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_78189, Value(e_78193))}; call(G.steam_3011, undefined, t176757, uint32_t(8)); });
} }
(void)({ const Value t176758[] = {K_78184, P14_78187, listed({listed({Value((-9.0)), Value(9.0), TX(2293)}), listed({Value(9.0), Value(13.0), TX(2330)}), listed({Value(12.0), Value(11.0), TX(2330)})}), s2_78189}; call(G.trees_3074, undefined, t176758, uint32_t(4)); });
return undefined;
}
// tint 98131
Value w12941(const Call& c) { (void)c;   const Value f3_78348 = c.fn->held_()[0];  Value q2_78353 = c[0]; 
return (((equal(Value(kindOf(q2_78353)), TX(100)) && equal(element(q2_78353, 0.0), TX(1341))) && equal(lengthOf(q2_78353, SITE(116955)), Value(7.0))) ? ({ const Value t177126[] = {f12939(q2_78353)}; call(f3_78348, undefined, t177126, uint32_t(1)); }) : q2_78353);
}
// walkers3 98154
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value K_78358 = c[0]; Value q2_78359 = c[1]; Value T4_78360 = c[2]; Value n3_78361 = c[3]; Value reach7_78362 = c[4]; Value v_78363 = c[5]; Value f3_78364 = c[6]; 
double dir_78365 = (less(({ const Value t177138 = T4_78360; ({ const Value t177139[] = {Value(1.0)}; invoke(t177138, NM(126), SITE(116966), t177139, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177143 = listOf(({ const Value t177140[] = {get(K_78358, NM(123), SITE(116967)), v_78363, reach7_78362, Value((num(({ const Value t177141 = T4_78360; ({ const Value t177142[] = {Value(2.0)}; invoke(t177141, NM(126), SITE(116968), t177142, uint32_t(1)); }); })) * num(reach7_78362))), Value(4.0)}; call(G.way_3013, undefined, t177140, uint32_t(5)); })); Value u_78366 = element(t177143, 0.0); Value a2_78367 = element(t177143, 1.0); Value c2_78368 = get(K_78358, NM(128), SITE(116969)); Value g_78369 = get(c2_78368, NM(45), SITE(116970));
if (less(a2_78367, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t177144 = (num(g_78369) * num(a2_78367)); set(c2_78368, NM(45), Value(t177144), SITE(116971)); t177144; });
{ double j_78370 = (num(n3_78361) - 1.0);
for (; (j_78370 >= 0.0); (j_78370 = (j_78370 - 1.0))) {
(void)({ const Value t177146[] = {({ Value t177147 = get(q2_78359, NM(77), SITE(116972)); add(t177147, Value((dir_78365 * (num(u_78366) - (j_78370 * 1.15))))); }), Value(j_78370), Value(dir_78365), Value((num(u_78366) - (j_78370 * 1.15)))}; call(f3_78364, undefined, t177146, uint32_t(4)); });
} }
(void)({ const Value t177148 = g_78369; set(c2_78368, NM(45), t177148, SITE(116973)); t177148; });
return undefined;
}
// higanbana 98473
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K_78589 = c[0]; Value q2_78590 = c[1]; Value T4_78591 = c[2]; 
Value P14_78592 = ({ const Value t177836[] = {K_78589, T4_78591}; call(G.at7_3108, undefined, t177836, uint32_t(2)); }); Value f3_78593 = ({ const Value t177837[] = {K_78589}; call(G.near6_2235, undefined, t177837, uint32_t(1)); }); Value a2_78594 = ({ const Value t177838 = G.WHEN_2955; ({ const Value t177839[] = {({ const Value t177840[] = {K_78589}; call(G.dayOf2_2950, undefined, t177840, uint32_t(1)); })}; invoke(t177838, NM(3061), SITE(117348), t177839, uint32_t(1)); }); }); Value red_78595 = ({ const Value t177841[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_78593, undefined, t177841, uint32_t(1)); }); Value l_78596 = Value(array()); double n3_78597 = 46.0;
if (less(a2_78594, Value(0.05), 0)) {
return ({ const Value t177842 = P14_78592; ({ const Value t177843[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t177844[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78593, undefined, t177844, uint32_t(1)); }), Value(1.0)}; invoke(t177842, NM(246), SITE(117349), t177843, uint32_t(3)); }); });
}
{ double e_78598 = 0.0;
for (; (e_78598 < n3_78597); (e_78598 = (e_78598 + 1.0))) {
(void)({ const Value t177846 = l_78596; ({ const Value t177847[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t177849 = e_78598; add(Value(t177849), ({ const Value t177848[] = {get(q2_78590, NM(110), SITE(117350)), Value(e_78598)}; call(G.hash_224, undefined, t177848, uint32_t(2)); })); }))) / n3_78597))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t177851 = e_78598; add(Value(t177851), ({ const Value t177850[] = {get(q2_78590, NM(110), SITE(117351)), Value(e_78598)}; call(G.hash_224, undefined, t177850, uint32_t(2)); })); }))) / n3_78597))), Value((0.4 + (0.12 * num(({ const Value t177852[] = {get(q2_78590, NM(110), SITE(117352)), Value(e_78598), Value(2.0)}; call(G.hash_224, undefined, t177852, uint32_t(3)); })))))})})}; invoke(t177846, NM(2), SITE(117353), t177847, uint32_t(1)); }); });
} }
(void)({ const Value t177853 = P14_78592; ({ const Value t177854[] = {l_78596, ({ const Value t177855[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78593, undefined, t177855, uint32_t(1)); }), Value(1.0)}; invoke(t177853, NM(246), SITE(117354), t177854, uint32_t(3)); }); });
for (Walk t177856(l_78596); t177856.next();) { const Value t177857 = listOf(t177856.now()); const Value t177858 = listOf(element(t177857, 0.0)); Value x_78599 = element(t177858, 0.0); const Value t177859 = listOf(element(t177857, 1.0)); Value y_78600 = element(t177859, 1.0);
{
(void)({ const Value t177860 = P14_78592; ({ const Value t177861[] = {listed({listed({Value((num(x_78599) - 0.15)), add(y_78600, Value(0.04))}), listed({Value((num(x_78599) - 0.1)), add(y_78600, Value(0.15))}), listed({x_78599, add(y_78600, Value(0.11))}), listed({add(x_78599, Value(0.1)), add(y_78600, Value(0.15))}), listed({add(x_78599, Value(0.15)), add(y_78600, Value(0.04))}), listed({x_78599, Value((num(y_78600) - 0.02))})}), red_78595, Value(false)}; invoke(t177860, NM(245), SITE(117355), t177861, uint32_t(3)); }); });
}
}
return undefined;
}
// koi 98723
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value K_78788 = c[0]; Value q2_78789 = c[1]; Value T4_78790 = c[2]; 
(void)({ Value t178425 = ({ const Value t178423[] = {K_78788, T4_78790}; call(G.at7_3108, undefined, t178423, uint32_t(2)); }); f3615(K_78788, t178425, 0.0, 8.0, ({ const Value t178424[] = {get(q2_78789, NM(110), SITE(117682)), Value(90.0)}; call(G.mod2_3016, undefined, t178424, uint32_t(2)); })); });
return undefined;
}
// S13 99421
Value w13086(const Call& c) { (void)c;     Value w_79243 = c[0]; Value d_79244 = c[1]; Value h4_79245 = c[2]; Value at14_79246 = c[3]; Value m3_79247 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_79243, d_79244, h4_79245}), at14_79246, m3_79247});
}
// function 101240
Value w13208(const Call& c) { (void)c;     Value p_79699 = c[0]; Value q2_79700 = c[1]; 
return Value(({ double t180389 = ({ Value t180387 = element(q2_79700, 5.0); (num(t180387) * num(element(q2_79700, 7.0))); }); (t180389 - ({ Value t180388 = element(p_79699, 5.0); (num(t180388) * num(element(p_79699, 7.0))); })); }));
}
// dim6 102737
Value w13279(const Call& c) { (void)c;     Value c2_80111 = c[0]; Value f3_80112 = c[1]; 
return listed({Value((num(element(c2_80111, 0.0)) * num(f3_80112))), Value((num(element(c2_80111, 1.0)) * num(f3_80112))), Value((num(element(c2_80111, 2.0)) * num(f3_80112)))});
}
// function 106185
Value w13614(const Call& c) { (void)c;   const Value r0_82001 = c.fn->held_()[0];  Value f3_82020 = c[0]; 
return add(f13605(f3_82020), Value(0.06));
}
// function 106423
Value w13673(const Call& c) { (void)c;   const Value h4_82345 = c.fn->held_()[0];  Value s2_82366 = c[0]; 
return Value((less(s2_82366, add(get(h4_82345, NM(95), SITE(121790)), Value(24.0)), 1) && less(s2_82366, Value((num(get(h4_82345, NM(96), SITE(121791))) - 24.0)), 0)));
}
// A3 106467
Value f13701(Value d_82451, Value o_82452, Value y_82453, Value pt_82444, Value f3_82445, Value side7_82448, double last4_82446) { 
Value p_82454 = ({ const Value t185585[] = {f3_82445, Value((num(side7_82448) * (last4_82446 - num(o_82452)))), y_82453}; call(pt_82444, undefined, t185585, uint32_t(3)); });
return listed({({ Value t185586 = element(p_82454, 0.0); add(t185586, Value((num(get(f3_82445, NM(115), SITE(121838))) * num(d_82451)))); }), element(p_82454, 1.0), Value(({ Value t185587 = element(p_82454, 2.0); (num(t185587) - (num(get(f3_82445, NM(128), SITE(121839))) * num(d_82451))); }))});
}
// repaint 106739
Value w13752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t185950 = self; ({ const Value t185951[] = {({ const Value t185952 = get(self, NM(1636), SITE(122205)); invoke(t185952, NM(202), SITE(122206), nullptr, uint32_t(0)); })}; invoke(t185950, NM(448), SITE(122207), t185951, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1636), SITE(122208)), SITE(122209)))) {
(void)({ const Value t185953 = get(get(self, NM(1302), SITE(122210)), NM(312), SITE(122211)); ({ const Value t185954[] = {get(self, NM(122), SITE(122212))}; invoke(t185953, NM(3091), SITE(122213), t185954, uint32_t(1)); }); });
}
return undefined;
}
// function 108051
Value w13833(const Call& c) { (void)c;     Value s2_83073 = c[0]; 
return Value((less(get(s2_83073, NM(4), SITE(122704)), Value(1.6), 1) && less(get(s2_83073, NM(182), SITE(122705)), Value(1.4), 1)));
}
// inTun 110703
Value f13986(Value s2_83663, Value tun_83638) { 
return ({ const Value t188168 = tun_83638; ({ const Value t188169[] = {Value(function(w13987, "", 1, {s2_83663}, 2))}; invoke(t188168, NM(355), SITE(124019), t188169, uint32_t(1)); }); });
}
// at14 110716
Value f13994(Value p_83677, Value o_83678, Value h4_83679, Value oy_83629) { Globals& G = *now_; 
(void)(o_83678 = ({ const Value t188190[] = {p_83677, o_83678}; call(G.bow2_3190, undefined, t188190, uint32_t(2)); }));
return listed({({ Value t188192 = get(p_83677, NM(7), SITE(124040)); add(t188192, Value(({ Value t188191 = get(p_83677, NM(128), SITE(124041)); (num(t188191) * num(o_83678)); }))); }), Value((num(h4_83679) - num(oy_83629))), ({ Value t188194 = get(p_83677, NM(108), SITE(124042)); add(t188194, Value(({ Value t188193 = get(p_83677, NM(115), SITE(124043)); (num(t188193) * num(o_83678)); }))); })});
}
Value w13994(const Call& c) { (void)c; const Value oy_83629 = c.fn->held_()[0]; return Value(f13994(c[0], c[1], c[2], oy_83629)); }
// function 111208
Value w14096(const Call& c) { (void)c;   const Value i_84128 = c.fn->held_()[0]; const Value s2_84129 = c.fn->held_()[1]; const Value f3_84131 = c.fn->held_()[2];  Value o_84133 = c[0]; 
return Value(((!equal(o_84133, i_84128) && less(get(o_84133, NM(77), SITE(124701)), Value(Jmax(num(s2_84129), num(f3_84131))), 0)) && less(get(o_84133, NM(75), SITE(124702)), Value(Jmin(num(s2_84129), num(f3_84131))), 1)));
}
// e 111281
Value f14110(Value p_84210, Value side7_84122) { 
return (less(side7_84122, Value(0.0), 0) ? get(p_84210, NM(1664), SITE(124750)) : get(p_84210, NM(1677), SITE(124751)));
}
// face 114616
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85587 = c[0]; 
if (equal(({ const Value t192198 = get(get(P14_85587, NM(112), SITE(127638)), NM(564), SITE(127639)); truthy(t192198) ? t192198 : TX(285); }), TX(285))) {
(void)({ const Value t192199[] = {P14_85587, G.PATOKA_3665, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3658, undefined, t192199, uint32_t(3)); });
}
return undefined;
}
// back 115880
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85817 = c[0]; 
(void)({ const Value t193708[] = {P14_85817, TX(8954)}; call(G.line5_3648, undefined, t193708, uint32_t(2)); });
(void)({ const Value t193709[] = {P14_85817, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8839), Value(true), Value(2.4)}; call(G.lam_6667, undefined, t193709, uint32_t(5)); });
(void)({ const Value t193710 = P14_85817; ({ const Value t193711[] = {({ const Value t193712[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3627, undefined, t193712, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193710, NM(181), SITE(128056), t193711, uint32_t(3)); }); });
(void)({ const Value t193713[] = {P14_85817, Value(77.0)}; call(G.keip_3696, undefined, t193713, uint32_t(2)); });
(void)({ const Value t193714 = P14_85817; ({ const Value t193715[] = {({ const Value t193716[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3625, undefined, t193716, uint32_t(5)); }), TX(2510)}; invoke(t193714, NM(181), SITE(128057), t193715, uint32_t(2)); }); });
(void)({ const Value t193717 = P14_85817; ({ const Value t193718[] = {TX(1421), ({ const Value t193719[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3625, undefined, t193719, uint32_t(5)); })}; invoke(t193717, NM(257), SITE(128058), t193718, uint32_t(2)); }); });
(void)({ const Value t193720 = P14_85817; ({ const Value t193721[] = {({ const Value t193722[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3625, undefined, t193722, uint32_t(5)); }), TX(8813)}; invoke(t193720, NM(96), SITE(128059), t193721, uint32_t(2)); }); });
return undefined;
}
// first 116604
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85925 = c[0]; Value back5_85926 = c[1]; 
if (truthy(back5_85926)) {
{
Value c2_85927 = ({ const Value t194267[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3625, undefined, t194267, uint32_t(5)); });
(void)({ const Value t194268 = P14_85925; ({ const Value t194269[] = {c2_85927, TX(2562)}; invoke(t194268, NM(181), SITE(128213), t194269, uint32_t(2)); }); });
(void)({ const Value t194270 = P14_85925; ({ const Value t194271[] = {c2_85927, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194270, NM(236), SITE(128214), t194271, uint32_t(4)); }); });
(void)({ const Value t194272[] = {P14_85925, ({ const Value t194273[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3625, undefined, t194273, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_3668, undefined, t194272, uint32_t(5)); });
Value b_85928 = ({ const Value t194274[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3625, undefined, t194274, uint32_t(5)); });
(void)({ const Value t194275 = P14_85925; ({ const Value t194276[] = {b_85928, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t194275, NM(181), SITE(128215), t194276, uint32_t(2)); }); });
(void)({ const Value t194277 = P14_85925; ({ const Value t194278[] = {b_85928, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194277, NM(236), SITE(128216), t194278, uint32_t(4)); }); });
}
}
for (Walk t194279(listed({Value(60.0)})); t194279.next();) { Value x_85929 = t194279.now();
{
(void)({ const Value t194280 = P14_85925; ({ const Value t194281[] = {({ const Value t194282[] = {Value((num(x_85929) - 7.0)), Value(296.0), add(x_85929, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3625, undefined, t194282, uint32_t(5)); }), TX(2510)}; invoke(t194280, NM(96), SITE(128217), t194281, uint32_t(2)); }); });
(void)({ const Value t194283 = P14_85925; ({ const Value t194284[] = {({ const Value t194285[] = {Value((num(x_85929) - 6.0)), Value(301.0), add(x_85929, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3625, undefined, t194285, uint32_t(5)); }), TX(1426)}; invoke(t194283, NM(96), SITE(128218), t194284, uint32_t(2)); }); });
(void)({ const Value t194286 = P14_85925; ({ const Value t194287[] = {({ const Value t194288[] = {Value((num(x_85929) - 6.0)), Value(301.0), add(x_85929, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3625, undefined, t194288, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t194286, NM(1805), SITE(128219), t194287, uint32_t(4)); }); });
}
}
if (!truthy(back5_85926)) {
(void)({ const Value t194289 = P14_85925; ({ const Value t194290[] = {({ const Value t194291[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3625, undefined, t194291, uint32_t(4)); }), TX(1446)}; invoke(t194289, NM(181), SITE(128220), t194290, uint32_t(2)); }); });
}
return undefined;
}
// moontail 118363
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86276 = c[0]; Value w_86277 = c[1]; Value y_86278 = c[2]; 
Value d_86279 = ({ const Value t196388[] = {Value((-num(w_86277))), y_86278, w_86277, add(y_86278, Value(18.0)), Value(3.0)}; call(G.bx_3625, undefined, t196388, uint32_t(5)); });
(void)({ const Value t196389 = P14_86276; ({ const Value t196390[] = {d_86279, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t196389, NM(181), SITE(128912), t196390, uint32_t(2)); }); });
(void)({ const Value t196391 = P14_86276; ({ const Value t196392[] = {d_86279, y_86278, add(y_86278, Value(18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196391, NM(236), SITE(128913), t196392, uint32_t(4)); }); });
(void)({ const Value t196393[] = {P14_86276, TX(46), ({ const Value t196394[] = {Value((num(w_86277) - 42.0)), add(y_86278, Value(5.0)), Value((num(w_86277) - 6.0)), add(y_86278, Value(13.0)), Value(3.0)}; call(G.bx_3625, undefined, t196394, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196393, uint32_t(3)); });
(void)({ const Value t196395[] = {P14_86276, TX(1857), ({ const Value t196396[] = {Value((num(w_86277) - 54.0)), add(y_86278, Value(5.0)), Value((num(w_86277) - 47.0)), add(y_86278, Value(13.0)), Value(2.0)}; call(G.bx_3625, undefined, t196396, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196395, uint32_t(3)); });
(void)({ const Value t196397 = P14_86276; ({ const Value t196398[] = {TX(2524), ({ const Value t196399[] = {Value((num(w_86277) - 72.0)), add(y_86278, Value(6.0)), Value((num(w_86277) - 60.0)), add(y_86278, Value(12.0)), Value(2.0)}; call(G.bx_3625, undefined, t196399, uint32_t(5)); })}; invoke(t196397, NM(257), SITE(128914), t196398, uint32_t(2)); }); });
return undefined;
}
// face 118525
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86320 = c[0]; 
(void)f4616(P14_86320);
(void)({ const Value t196575 = P14_86320; ({ const Value t196576[] = {({ const Value t196577[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3625, undefined, t196577, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196575, NM(181), SITE(128971), t196576, uint32_t(3)); }); });
return undefined;
}
// nose 118629
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86337 = c[0]; 
Value d_86338 = ({ const Value t196687[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3625, undefined, t196687, uint32_t(5)); });
(void)({ const Value t196688 = P14_86337; ({ const Value t196689[] = {d_86338, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t196688, NM(181), SITE(128998), t196689, uint32_t(2)); }); });
(void)({ const Value t196690 = P14_86337; ({ const Value t196691[] = {d_86338, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196690, NM(236), SITE(128999), t196691, uint32_t(4)); }); });
(void)({ const Value t196692 = P14_86337; ({ const Value t196693[] = {d_86338, Value(0.6), TX(1424), Value(0.8)}; invoke(t196692, NM(183), SITE(129000), t196693, uint32_t(4)); }); });
(void)({ const Value t196694 = P14_86337; ({ const Value t196695[] = {({ const Value t196696[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3626, undefined, t196696, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t196694, NM(96), SITE(129001), t196695, uint32_t(2)); }); });
(void)({ const Value t196697 = P14_86337; ({ const Value t196698[] = {({ const Value t196699[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3626, undefined, t196699, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t196697, NM(96), SITE(129002), t196698, uint32_t(3)); }); });
(void)({ const Value t196700[] = {P14_86337, TX(180), ({ const Value t196701[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3625, undefined, t196701, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196700, uint32_t(3)); });
(void)({ const Value t196702[] = {P14_86337, TX(1857), ({ const Value t196703[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3625, undefined, t196703, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196702, uint32_t(3)); });
return undefined;
}
// band3 118931
Value w14708(const Call& c) { (void)c;     Value P14_86416 = c[0]; Value d_86417 = c[1]; Value a2_86418 = c[2]; Value b_86419 = c[3]; Value col_86420 = c[4]; Value q2_86421 = c[5]; 
return ({ const Value t196989 = P14_86416; ({ const Value t196990[] = {d_86417, a2_86418, b_86419, listed({listed({Value(0.0), col_86420, Value(0.0)}), listed({Value(0.5), col_86420, q2_86421}), listed({Value(1.0), col_86420, Value(0.0)})})}; invoke(t196989, NM(236), SITE(129091), t196990, uint32_t(4)); }); });
}
// function 119847
Value w14736(const Call& c) { (void)c;   const Value k_86627 = c.fn->held_()[0];  Value t_86629 = c[0]; 
const Value t199048 = listOf(({ const Value t199046 = ({ const Value t199044 = t_86629; ({ const Value t199045[] = {TX(1)}; invoke(t199044, NM(20), SITE(129785), t199045, uint32_t(1)); }); }); ({ const Value t199047[] = {global(NM(1043), SITE(129786))}; invoke(t199046, NM(16), SITE(129787), t199047, uint32_t(1)); }); })); Value a2_86630 = element(t199048, 0.0); Value b_86631 = element(t199048, 1.0);
return glue({Value((num(a2_86630) * num(k_86627))), TX(1), b_86631});
}
// spoke2 121155
Value w14797(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87040 = c[0]; const Value t201542 = listOf(c[1]); const Value t201543 = listOf(element(t201542, 0.0)); Value a2_87041 = element(t201543, 0.0); Value b_87042 = element(t201543, 1.0); const Value t201544 = listOf(element(t201542, 1.0)); Value c2_87043 = element(t201544, 0.0); Value d_87044 = element(t201544, 1.0); Value w_87045 = c[2]; Value v_87046 = c[3]; Value col_87047 = c[4]; 
double l_87048 = ({ double t201545 = (num(c2_87043) - num(a2_87041)); Jhypot(t201545, (num(d_87044) - num(b_87042))); }); double x_87049 = (((-(num(d_87044) - num(b_87042))) / l_87048) / 2.0); double y_87050 = (((num(c2_87043) - num(a2_87041)) / l_87048) / 2.0); Value q2_87051 = glue({TX(1643), ({ const Value t201546[] = {add(a2_87041, Value((x_87049 * num(w_87045))))}; call(G.R_3775, undefined, t201546, uint32_t(1)); }), TX(1), ({ const Value t201547[] = {add(b_87042, Value((y_87050 * num(w_87045))))}; call(G.R_3775, undefined, t201547, uint32_t(1)); }), TX(2502), ({ const Value t201548[] = {add(c2_87043, Value((x_87049 * num(v_87046))))}; call(G.R_3775, undefined, t201548, uint32_t(1)); }), TX(1), ({ const Value t201549[] = {add(d_87044, Value((y_87050 * num(v_87046))))}; call(G.R_3775, undefined, t201549, uint32_t(1)); }), TX(2502), ({ const Value t201550[] = {Value((num(c2_87043) - (x_87049 * num(v_87046))))}; call(G.R_3775, undefined, t201550, uint32_t(1)); }), TX(1), ({ const Value t201551[] = {Value((num(d_87044) - (y_87050 * num(v_87046))))}; call(G.R_3775, undefined, t201551, uint32_t(1)); }), TX(2502), ({ const Value t201552[] = {Value((num(a2_87041) - (x_87049 * num(w_87045))))}; call(G.R_3775, undefined, t201552, uint32_t(1)); }), TX(1), ({ const Value t201553[] = {Value((num(b_87042) - (y_87050 * num(w_87045))))}; call(G.R_3775, undefined, t201553, uint32_t(1)); }), TX(2503)});
(void)({ const Value t201554 = P14_87040; ({ const Value t201555[] = {q2_87051, col_87047}; invoke(t201554, NM(181), SITE(130657), t201555, uint32_t(2)); }); });
(void)({ const Value t201556 = P14_87040; ({ const Value t201557[] = {q2_87051, Value(0.3), TX(1424), Value(0.5)}; invoke(t201556, NM(183), SITE(130658), t201557, uint32_t(4)); }); });
return undefined;
}
// front 121358
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87143 = c[0]; 
(void)({ const Value t201886 = P14_87143; ({ const Value t201887[] = {({ const Value t201888[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3784, undefined, t201888, uint32_t(4)); }), TX(1424)}; invoke(t201886, NM(181), SITE(130789), t201887, uint32_t(2)); }); });
(void)({ const Value t201889 = P14_87143; ({ const Value t201890[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t201889, NM(539), SITE(130790), t201890, uint32_t(3)); }); });
(void)({ const Value t201891[] = {P14_87143, ({ const Value t201892[] = {G.E41f_3809}; call(G.half2_3779, undefined, t201892, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3786, undefined, t201891, uint32_t(6)); });
(void)({ const Value t201893[] = {P14_87143, ({ const Value t201894[] = {TX(10110)}; call(G.half2_3779, undefined, t201894, uint32_t(1)); }), ({ const Value t201895[] = {TX(10111)}; call(G.half2_3779, undefined, t201895, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3788, undefined, t201893, uint32_t(5)); });
(void)({ const Value t201896 = P14_87143; ({ const Value t201897[] = {({ const Value t201898[] = {TX(10112)}; call(G.shut_3781, undefined, t201898, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t201896, NM(96), SITE(130791), t201897, uint32_t(3)); }); });
(void)({ const Value t201899 = P14_87143; ({ const Value t201900[] = {({ const Value t201901[] = {TX(10113)}; call(G.run4_3782, undefined, t201901, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t201899, NM(1804), SITE(130792), t201900, uint32_t(4)); }); });
(void)({ const Value t201902 = P14_87143; ({ const Value t201903[] = {({ const Value t201904[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_3784, undefined, t201904, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t201902, NM(181), SITE(130793), t201903, uint32_t(3)); }); });
(void)({ const Value t201905 = P14_87143; ({ const Value t201906[] = {({ const Value t201907[] = {TX(10114)}; call(G.half2_3779, undefined, t201907, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t201905, NM(236), SITE(130794), t201906, uint32_t(4)); }); });
(void)({ const Value t201908 = P14_87143; ({ const Value t201909[] = {({ const Value t201910[] = {TX(10115)}; call(G.run4_3782, undefined, t201910, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201908, NM(183), SITE(130795), t201909, uint32_t(4)); }); });
(void)({ const Value t201911 = P14_87143; ({ const Value t201912[] = {({ const Value t201913[] = {TX(10116)}; call(G.run4_3782, undefined, t201913, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201911, NM(183), SITE(130796), t201912, uint32_t(4)); }); });
(void)({ const Value t201914 = P14_87143; ({ const Value t201915[] = {({ const Value t201916[] = {TX(10117)}; call(G.run4_3782, undefined, t201916, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201914, NM(183), SITE(130797), t201915, uint32_t(4)); }); });
(void)({ const Value t201917 = P14_87143; ({ const Value t201918[] = {({ const Value t201919[] = {TX(10118)}; call(G.run4_3782, undefined, t201919, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201917, NM(183), SITE(130798), t201918, uint32_t(4)); }); });
(void)({ const Value t201920 = P14_87143; ({ const Value t201921[] = {({ const Value t201922[] = {TX(10119)}; call(G.half2_3779, undefined, t201922, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.26)}), listed({Value(0.25), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t201920, NM(236), SITE(130799), t201921, uint32_t(4)); }); });
(void)({ const Value t201923 = P14_87143; ({ const Value t201924[] = {({ const Value t201925[] = {TX(10120)}; call(G.arch2_3780, undefined, t201925, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t201923, NM(183), SITE(130800), t201924, uint32_t(4)); }); });
(void)({ const Value t201926 = P14_87143; ({ const Value t201927[] = {({ const Value t201928[] = {TX(10121)}; call(G.run4_3782, undefined, t201928, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t201926, NM(1804), SITE(130801), t201927, uint32_t(4)); }); });
for (Walk t201929(listed({Value((-1.0)), Value(1.0)})); t201929.next();) { Value s2_87145 = t201929.now();
{
Value q2_87146 = ({ const Value t201930[] = {glue({Value((num(s2_87145) * 8.0)), TX(10122), Value((num(s2_87145) * 8.4)), TX(10123), Value((num(s2_87145) * 9.6)), TX(10124), Value((num(s2_87145) * 13.0)), TX(10125), Value((num(s2_87145) * 17.0)), TX(10126), Value((num(s2_87145) * 21.0)), TX(10127)})}; call(G.shut_3781, undefined, t201930, uint32_t(1)); });
(void)({ const Value t201931 = P14_87143; ({ const Value t201932[] = {q2_87146, Value(({ double t201933 = (num(s2_87145) * 8.0); Jmin(t201933, (num(s2_87145) * 21.0)); })), Value(({ double t201934 = (num(s2_87145) * 8.0); Jmax(t201934, (num(s2_87145) * 21.0)); })), (less(s2_87145, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.22), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})}) : listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.78), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.4)})}))}; invoke(t201931, NM(1803), SITE(130802), t201932, uint32_t(4)); }); });
}
}
(void)({ const Value t201935 = P14_87143; ({ const Value t201936[] = {({ const Value t201937[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3783, undefined, t201937, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201935, NM(1805), SITE(130803), t201936, uint32_t(4)); }); });
(void)({ const Value t201938 = P14_87143; ({ const Value t201939[] = {({ const Value t201940[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3783, undefined, t201940, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t201938, NM(96), SITE(130804), t201939, uint32_t(2)); }); });
(void)({ const Value t201941 = P14_87143; ({ const Value t201942[] = {({ const Value t201943[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3783, undefined, t201943, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t201941, NM(96), SITE(130805), t201942, uint32_t(2)); }); });
(void)({ const Value t201944 = P14_87143; ({ const Value t201945[] = {({ const Value t201946[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3783, undefined, t201946, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t201944, NM(1805), SITE(130806), t201945, uint32_t(4)); }); });
(void)({ const Value t201947 = P14_87143; ({ const Value t201948[] = {TX(1857), ({ const Value t201949[] = {TX(10128)}; call(G.shut_3781, undefined, t201949, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t201947, NM(257), SITE(130807), t201948, uint32_t(3)); }); });
(void)({ const Value t201950 = P14_87143; ({ const Value t201951[] = {({ const Value t201952[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3783, undefined, t201952, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t201950, NM(96), SITE(130808), t201951, uint32_t(2)); }); });
(void)({ const Value t201953 = P14_87143; ({ const Value t201954[] = {TX(180), ({ const Value t201955[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3783, undefined, t201955, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t201953, NM(257), SITE(130809), t201954, uint32_t(3)); }); });
(void)({ const Value t201956 = P14_87143; ({ const Value t201957[] = {TX(8815), TX(10129), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t201956, NM(257), SITE(130810), t201957, uint32_t(3)); }); });
(void)({ const Value t201958 = P14_87143; ({ const Value t201959[] = {({ const Value t201960[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3783, undefined, t201960, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t201958, NM(1805), SITE(130811), t201959, uint32_t(4)); }); });
(void)({ const Value t201961 = P14_87143; ({ const Value t201962[] = {({ const Value t201963[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3783, undefined, t201963, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t201961, NM(96), SITE(130812), t201962, uint32_t(3)); }); });
(void)({ const Value t201964 = P14_87143; ({ const Value t201965[] = {({ const Value t201966[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3783, undefined, t201966, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t201964, NM(1805), SITE(130813), t201965, uint32_t(4)); }); });
(void)({ const Value t201967 = P14_87143; ({ const Value t201968[] = {({ const Value t201969[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3783, undefined, t201969, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201967, NM(96), SITE(130814), t201968, uint32_t(2)); }); });
(void)({ const Value t201970 = P14_87143; ({ const Value t201971[] = {TX(8815), ({ const Value t201972[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3783, undefined, t201972, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t201970, NM(257), SITE(130815), t201971, uint32_t(3)); }); });
(void)({ const Value t201973 = P14_87143; ({ const Value t201974[] = {({ const Value t201975[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3783, undefined, t201975, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t201973, NM(1805), SITE(130816), t201974, uint32_t(4)); }); });
(void)({ const Value t201976 = P14_87143; ({ const Value t201977[] = {({ const Value t201978[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3783, undefined, t201978, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t201976, NM(1804), SITE(130817), t201977, uint32_t(4)); }); });
(void)({ const Value t201979 = P14_87143; ({ const Value t201980[] = {({ const Value t201981[] = {TX(10130)}; call(G.half2_3779, undefined, t201981, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t201979, NM(236), SITE(130818), t201980, uint32_t(4)); }); });
(void)({ const Value t201982 = P14_87143; ({ const Value t201983[] = {({ const Value t201984[] = {TX(10131)}; call(G.arch2_3780, undefined, t201984, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.35)}; invoke(t201982, NM(183), SITE(130819), t201983, uint32_t(4)); }); });
(void)({ const Value t201985 = P14_87143; ({ const Value t201986[] = {({ const Value t201987[] = {TX(10132)}; call(G.shut_3781, undefined, t201987, uint32_t(1)); }), TX(1423)}; invoke(t201985, NM(96), SITE(130820), t201986, uint32_t(2)); }); });
(void)({ const Value t201988 = P14_87143; ({ const Value t201989[] = {({ const Value t201990[] = {TX(10132)}; call(G.shut_3781, undefined, t201990, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t201988, NM(1805), SITE(130821), t201989, uint32_t(4)); }); });
(void)({ const Value t201991 = P14_87143; ({ const Value t201992[] = {({ const Value t201993[] = {TX(10132)}; call(G.shut_3781, undefined, t201993, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t201991, NM(1804), SITE(130822), t201992, uint32_t(4)); }); });
(void)({ const Value t201994 = P14_87143; ({ const Value t201995[] = {({ const Value t201996[] = {TX(10133)}; call(G.half2_3779, undefined, t201996, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t201994, NM(181), SITE(130823), t201995, uint32_t(2)); }); });
(void)({ const Value t201997 = P14_87143; ({ const Value t201998[] = {({ const Value t201999[] = {TX(10133)}; call(G.half2_3779, undefined, t201999, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t201997, NM(183), SITE(130824), t201998, uint32_t(4)); }); });
(void)({ const Value t202000 = P14_87143; ({ const Value t202001[] = {({ const Value t202002[] = {TX(10134)}; call(G.half2_3779, undefined, t202002, uint32_t(1)); }), TX(1424)}; invoke(t202000, NM(181), SITE(130825), t202001, uint32_t(2)); }); });
(void)({ const Value t202003 = P14_87143; ({ const Value t202004[] = {({ const Value t202005[] = {TX(10135)}; call(G.arch2_3780, undefined, t202005, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t202003, NM(183), SITE(130826), t202004, uint32_t(4)); }); });
(void)({ const Value t202006 = P14_87143; ({ const Value t202007[] = {({ const Value t202008[] = {TX(10136)}; call(G.half2_3779, undefined, t202008, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t202006, NM(236), SITE(130827), t202007, uint32_t(4)); }); });
(void)({ const Value t202009 = P14_87143; ({ const Value t202010[] = {({ const Value t202011[] = {TX(10137)}; call(G.run4_3782, undefined, t202011, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t202009, NM(1804), SITE(130828), t202010, uint32_t(4)); }); });
Value M7_87144 = ({ const Value t202012[] = {TX(10138)}; call(G.half2_3779, undefined, t202012, uint32_t(1)); });
(void)({ const Value t202013 = P14_87143; ({ const Value t202014[] = {M7_87144, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202013, NM(181), SITE(130829), t202014, uint32_t(2)); }); });
(void)({ const Value t202015 = P14_87143; ({ const Value t202016[] = {M7_87144, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t202015, NM(236), SITE(130830), t202016, uint32_t(4)); }); });
(void)({ const Value t202017 = P14_87143; ({ const Value t202018[] = {M7_87144, Value(0.4), TX(2505), Value(0.7)}; invoke(t202017, NM(183), SITE(130831), t202018, uint32_t(4)); }); });
(void)({ const Value t202019 = P14_87143; ({ const Value t202020[] = {({ const Value t202021[] = {TX(10139)}; call(G.half2_3779, undefined, t202021, uint32_t(1)); }), TX(1424)}; invoke(t202019, NM(181), SITE(130832), t202020, uint32_t(2)); }); });
for (Walk t202022(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t202022.next();) { Value y_87147 = t202022.now();
(void)({ const Value t202023 = P14_87143; ({ const Value t202024[] = {glue({TX(1643), ({ const Value t202025[] = {Value(((-41.0) - ((num(y_87147) - 22.0) * 0.6)))}; call(G.R_3775, undefined, t202025, uint32_t(1)); }), TX(1), y_87147, TX(9241), ({ const Value t202026[] = {Value((41.0 + ((num(y_87147) - 22.0) * 0.6)))}; call(G.R_3775, undefined, t202026, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t202023, NM(183), SITE(130833), t202024, uint32_t(4)); }); });
}
(void)({ const Value t202027 = P14_87143; ({ const Value t202028[] = {({ const Value t202029[] = {TX(10140)}; call(G.arch2_3780, undefined, t202029, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t202027, NM(183), SITE(130834), t202028, uint32_t(4)); }); });
(void)({ const Value t202030 = P14_87143; ({ const Value t202031[] = {({ const Value t202032[] = {TX(10141)}; call(G.shut_3781, undefined, t202032, uint32_t(1)); }), TX(1424)}; invoke(t202030, NM(96), SITE(130835), t202031, uint32_t(2)); }); });
(void)({ const Value t202033 = P14_87143; ({ const Value t202034[] = {({ const Value t202035[] = {TX(10142)}; call(G.shut_3781, undefined, t202035, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t202033, NM(1805), SITE(130836), t202034, uint32_t(4)); }); });
(void)({ const Value t202036 = P14_87143; ({ const Value t202037[] = {({ const Value t202038[] = {TX(10143)}; call(G.run4_3782, undefined, t202038, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t202036, NM(1804), SITE(130837), t202037, uint32_t(4)); }); });
(void)({ const Value t202039 = P14_87143; ({ const Value t202040[] = {({ const Value t202041[] = {TX(10144)}; call(G.half2_3779, undefined, t202041, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202039, NM(236), SITE(130838), t202040, uint32_t(4)); }); });
(void)({ const Value t202042 = P14_87143; ({ const Value t202043[] = {({ const Value t202044[] = {TX(10145)}; call(G.shut_3781, undefined, t202044, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202042, NM(1805), SITE(130839), t202043, uint32_t(4)); }); });
(void)({ const Value t202045 = P14_87143; ({ const Value t202046[] = {({ const Value t202047[] = {TX(10146)}; call(G.run4_3782, undefined, t202047, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t202045, NM(1804), SITE(130840), t202046, uint32_t(4)); }); });
(void)({ const Value t202048 = P14_87143; ({ const Value t202049[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t202048, NM(573), SITE(130841), t202049, uint32_t(4)); }); });
(void)({ const Value t202050 = P14_87143; ({ const Value t202051[] = {({ const Value t202052[] = {TX(10147)}; call(G.run4_3782, undefined, t202052, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202050, NM(1804), SITE(130842), t202051, uint32_t(4)); }); });
return undefined;
}
// rear 123895
Value w14910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87642 = c[0]; 
Value D9_87643 = ({ const Value t206895[] = {G.B19_3844}; call(G.sym_3830, undefined, t206895, uint32_t(1)); });
(void)({ const Value t206896 = P14_87642; ({ const Value t206897[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t206896, NM(539), SITE(132487), t206897, uint32_t(3)); }); });
(void)({ const Value t206898[] = {P14_87642, Value(128.0), Value(12.0), Value(25.0)}; call(G.under7_3836, undefined, t206898, uint32_t(4)); });
(void)({ const Value t206899 = P14_87642; ({ const Value t206900[] = {TX(11074), TX(2531)}; invoke(t206899, NM(181), SITE(132488), t206900, uint32_t(2)); }); });
(void)({ const Value t206901 = P14_87642; ({ const Value t206902[] = {D9_87643}; invoke(t206901, NM(181), SITE(132489), t206902, uint32_t(1)); }); });
(void)({ const Value t206903[] = {P14_87642, D9_87643, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3834, undefined, t206903, uint32_t(5)); });
(void)({ const Value t206904[] = {P14_87642, D9_87643, Value(60.0), Value(63.4), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t206904, uint32_t(7)); });
(void)({ const Value t206905[] = {P14_87642, D9_87643, Value(34.0), Value(42.0), Value(54.0), TX(1416), Value(0.34)}; call(G.band4_3835, undefined, t206905, uint32_t(7)); });
Value W8_87644 = TX(11075);
(void)({ const Value t206906[] = {P14_87642, W8_87644, TX(11076), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t206906, uint32_t(6)); });
(void)({ const Value t206907 = P14_87642; ({ const Value t206908[] = {W8_87644, Value(0.45), TX(2505), Value(0.6)}; invoke(t206907, NM(183), SITE(132490), t206908, uint32_t(4)); }); });
(void)({ const Value t206909 = P14_87642; ({ const Value t206910[] = {({ const Value t206911[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3832, undefined, t206911, uint32_t(4)); }), TX(1424)}; invoke(t206909, NM(181), SITE(132491), t206910, uint32_t(2)); }); });
(void)({ const Value t206912 = P14_87642; ({ const Value t206913[] = {TX(11077), Value(1.2), TX(1424), Value(1.0)}; invoke(t206912, NM(183), SITE(132492), t206913, uint32_t(4)); }); });
(void)({ const Value t206914 = P14_87642; ({ const Value t206915[] = {TX(11078), Value(0.8), TX(1424), Value(1.0)}; invoke(t206914, NM(183), SITE(132493), t206915, uint32_t(4)); }); });
(void)({ const Value t206916 = P14_87642; ({ const Value t206917[] = {TX(11079), Value(0.4), TX(2505), Value(0.5)}; invoke(t206916, NM(183), SITE(132494), t206917, uint32_t(4)); }); });
(void)({ const Value t206918 = P14_87642; ({ const Value t206919[] = {TX(11080), Value(0.5), TX(2505), Value(0.7)}; invoke(t206918, NM(1804), SITE(132495), t206919, uint32_t(4)); }); });
(void)({ const Value t206920 = P14_87642; ({ const Value t206921[] = {TX(11081), Value(0.55), TX(2505), Value(0.85)}; invoke(t206920, NM(1804), SITE(132496), t206921, uint32_t(4)); }); });
(void)({ const Value t206922 = P14_87642; ({ const Value t206923[] = {TX(11082), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t206922, NM(1805), SITE(132497), t206923, uint32_t(4)); }); });
Value H6_87645 = ({ const Value t206924[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_3833, undefined, t206924, uint32_t(5)); });
(void)({ const Value t206925 = P14_87642; ({ const Value t206926[] = {H6_87645, TX(1416), Value(0.7)}; invoke(t206925, NM(181), SITE(132498), t206926, uint32_t(3)); }); });
(void)({ const Value t206927 = P14_87642; ({ const Value t206928[] = {H6_87645, Value(0.4), TX(2505), Value(0.7)}; invoke(t206927, NM(183), SITE(132499), t206928, uint32_t(4)); }); });
(void)({ const Value t206929 = P14_87642; ({ const Value t206930[] = {({ const Value t206931[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_3833, undefined, t206931, uint32_t(5)); }), TX(1424)}; invoke(t206929, NM(181), SITE(132500), t206930, uint32_t(2)); }); });
(void)({ const Value t206932 = P14_87642; ({ const Value t206933[] = {({ const Value t206934[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3832, undefined, t206934, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t206932, NM(181), SITE(132501), t206933, uint32_t(3)); }); });
(void)({ const Value t206935 = P14_87642; ({ const Value t206936[] = {TX(11083), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t206935, NM(236), SITE(132502), t206936, uint32_t(4)); }); });
Value L3_87646 = TX(11084);
(void)({ const Value t206937 = P14_87642; ({ const Value t206938[] = {L3_87646, TX(1424)}; invoke(t206937, NM(96), SITE(132503), t206938, uint32_t(2)); }); });
(void)({ const Value t206939 = P14_87642; ({ const Value t206940[] = {TX(46), TX(11085), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t206939, NM(257), SITE(132504), t206940, uint32_t(3)); }); });
(void)({ const Value t206941 = P14_87642; ({ const Value t206942[] = {TX(1857), TX(11086), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t206941, NM(257), SITE(132505), t206942, uint32_t(3)); }); });
(void)({ const Value t206943 = P14_87642; ({ const Value t206944[] = {TX(2524), TX(11087), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t206943, NM(257), SITE(132506), t206944, uint32_t(3)); }); });
for (Walk t206945(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t206945.next();) { Value y_87650 = t206945.now();
(void)({ const Value t206946 = P14_87642; ({ const Value t206947[] = {glue({TX(1643), Value((less(y_87650, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_87650, TX(2502), Value((66.0 + ((92.8 - num(y_87650)) * 0.66))), TX(1), y_87650}), Value(0.3), TX(8813), Value(0.55)}; invoke(t206946, NM(1804), SITE(132507), t206947, uint32_t(4)); }); });
}
(void)({ const Value t206948 = P14_87642; ({ const Value t206949[] = {TX(11088), Value(0.25), TX(2532), Value(0.8)}; invoke(t206948, NM(1804), SITE(132508), t206949, uint32_t(4)); }); });
(void)({ const Value t206950 = P14_87642; ({ const Value t206951[] = {L3_87646, Value(0.45), TX(2505), Value(0.8)}; invoke(t206950, NM(1804), SITE(132509), t206951, uint32_t(4)); }); });
(void)({ const Value t206952 = P14_87642; ({ const Value t206953[] = {TX(11089), Value(0.5), TX(2505), Value(0.75)}; invoke(t206952, NM(1804), SITE(132510), t206953, uint32_t(4)); }); });
Value S37_87647 = TX(11090);
(void)({ const Value t206954 = P14_87642; ({ const Value t206955[] = {S37_87647, TX(2510)}; invoke(t206954, NM(96), SITE(132511), t206955, uint32_t(2)); }); });
(void)({ const Value t206956 = P14_87642; ({ const Value t206957[] = {S37_87647, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t206956, NM(1805), SITE(132512), t206957, uint32_t(4)); }); });
(void)({ const Value t206958 = P14_87642; ({ const Value t206959[] = {S37_87647, Value(0.4), TX(2505), Value(0.8)}; invoke(t206958, NM(1804), SITE(132513), t206959, uint32_t(4)); }); });
Value N8_87648 = TX(11091);
(void)({ const Value t206960 = P14_87642; ({ const Value t206961[] = {N8_87648, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t206960, NM(236), SITE(132514), t206961, uint32_t(4)); }); });
(void)({ const Value t206962 = P14_87642; ({ const Value t206963[] = {N8_87648, Value(0.35), TX(2505), Value(0.4)}; invoke(t206962, NM(183), SITE(132515), t206963, uint32_t(4)); }); });
(void)({ const Value t206964 = P14_87642; ({ const Value t206965[] = {({ const Value t206966[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t206966, uint32_t(5)); }), TX(1424)}; invoke(t206964, NM(181), SITE(132516), t206965, uint32_t(2)); }); });
(void)({ const Value t206967 = P14_87642; ({ const Value t206968[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t206967, NM(573), SITE(132517), t206968, uint32_t(4)); }); });
Value U2_87649 = ({ const Value t206969[] = {TX(11092)}; call(G.sym_3830, undefined, t206969, uint32_t(1)); });
(void)({ const Value t206970 = P14_87642; ({ const Value t206971[] = {U2_87649, TX(2510)}; invoke(t206970, NM(181), SITE(132518), t206971, uint32_t(2)); }); });
(void)({ const Value t206972 = P14_87642; ({ const Value t206973[] = {U2_87649, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t206972, NM(236), SITE(132519), t206973, uint32_t(4)); }); });
(void)({ const Value t206974 = P14_87642; ({ const Value t206975[] = {TX(11093), TX(1424)}; invoke(t206974, NM(181), SITE(132520), t206975, uint32_t(2)); }); });
return undefined;
}
// T4 126944
Value f15049(double d_88437) { 
return glue({TX(1643), Value((14.4 - d_88437)), TX(1), Value((77.0 + d_88437)), TX(2526), Value((13.8 - d_88437)), TX(1), Value(74.6), TX(197), Value((13.8 - d_88437)), TX(1), Value(72.6), TX(197), Value((14.4 - d_88437)), TX(1), Value((71.6 - d_88437)), TX(12133), Value((71.4 - d_88437)), TX(12134), Value((71.2 - d_88437)), TX(12135), Value((69.6 - d_88437)), TX(12128), Value((69.4 - d_88437)), TX(2502), Value((79.6 + d_88437)), TX(1), Value((69.6 - d_88437)), TX(2526), Value((80.8 + d_88437)), TX(12136), Value((81.4 + d_88437)), TX(11228), Value((81.2 + d_88437)), TX(1), Value((77.4 + d_88437)), TX(11248), Value((78.0 + d_88437)), TX(12137), Value((78.0 + d_88437)), TX(2607), Value((77.2 + d_88437)), TX(12138), Value((77.1 + d_88437)), TX(2503)});
}
// rear 127800
Value w15075(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88652 = c[0]; 
Value D9_88653 = ({ const Value t213610[] = {G.B40_3907}; call(G.sym_3830, undefined, t213610, uint32_t(1)); }); Value Q2_88654 = TX(12453);
(void)({ const Value t213611 = P14_88652; ({ const Value t213612[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213611, NM(539), SITE(135129), t213612, uint32_t(3)); }); });
(void)({ const Value t213613[] = {P14_88652, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3836, undefined, t213613, uint32_t(4)); });
(void)({ const Value t213614 = P14_88652; ({ const Value t213615[] = {({ const Value t213616[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_3833, undefined, t213616, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213614, NM(181), SITE(135130), t213615, uint32_t(2)); }); });
(void)({ const Value t213617 = P14_88652; ({ const Value t213618[] = {Q2_88654, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213617, NM(96), SITE(135131), t213618, uint32_t(2)); }); });
(void)({ const Value t213619 = P14_88652; ({ const Value t213620[] = {D9_88653}; invoke(t213619, NM(181), SITE(135132), t213620, uint32_t(1)); }); });
(void)({ const Value t213621[] = {P14_88652, D9_88653, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3834, undefined, t213621, uint32_t(5)); });
(void)({ const Value t213622 = P14_88652; ({ const Value t213623[] = {Q2_88654, Value(0.3), TX(2505), Value(0.7)}; invoke(t213622, NM(1804), SITE(135133), t213623, uint32_t(4)); }); });
Value W8_88655 = TX(12454);
(void)({ const Value t213624 = P14_88652; ({ const Value t213625[] = {W8_88655, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t213624, NM(181), SITE(135134), t213625, uint32_t(2)); }); });
(void)({ const Value t213626 = P14_88652; ({ const Value t213627[] = {TX(12455), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t213626, NM(236), SITE(135135), t213627, uint32_t(4)); }); });
for (Walk t213628(listed({Value((-36.0)), Value(36.0)})); t213628.next();) { Value x_88664 = t213628.now();
(void)({ const Value t213629 = P14_88652; ({ const Value t213630[] = {({ const Value t213631[] = {x_88664, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_3833, undefined, t213631, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t213629, NM(181), SITE(135136), t213630, uint32_t(3)); }); });
}
{ double y_88665 = 100.0;
for (; (y_88665 < 132.0); (void)(y_88665 = (y_88665 + 2.6))) {
(void)({ const Value t213633 = P14_88652; ({ const Value t213634[] = {glue({TX(1643), Value(((-55.0) + ((y_88665 - 98.0) * 0.125))), TX(1), Value(y_88665), TX(2502), Value((55.0 - ((y_88665 - 98.0) * 0.125))), TX(1), Value(y_88665)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t213633, NM(183), SITE(135137), t213634, uint32_t(4)); }); });
} }
(void)({ const Value t213635 = P14_88652; ({ const Value t213636[] = {W8_88655, Value(0.5), TX(2505), Value(0.8)}; invoke(t213635, NM(183), SITE(135138), t213636, uint32_t(4)); }); });
(void)({ const Value t213637 = P14_88652; ({ const Value t213638[] = {TX(12456), Value(0.9), TX(1424)}; invoke(t213637, NM(183), SITE(135139), t213638, uint32_t(3)); }); });
(void)({ const Value t213639 = P14_88652; ({ const Value t213640[] = {TX(12457), Value(0.6), TX(1424), Value(0.9)}; invoke(t213639, NM(183), SITE(135140), t213640, uint32_t(4)); }); });
(void)({ const Value t213641 = P14_88652; ({ const Value t213642[] = {({ const Value t213643[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3832, undefined, t213643, uint32_t(4)); }), TX(1424)}; invoke(t213641, NM(181), SITE(135141), t213642, uint32_t(2)); }); });
Value G16_88656 = TX(12458);
(void)({ const Value t213644 = P14_88652; ({ const Value t213645[] = {G16_88656, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.6), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213644, NM(236), SITE(135142), t213645, uint32_t(4)); }); });
(void)({ const Value t213646 = P14_88652; ({ const Value t213647[] = {TX(12459), Value(0.5), TX(2505), Value(0.8)}; invoke(t213646, NM(183), SITE(135143), t213647, uint32_t(4)); }); });
Value N8_88657 = TX(12460);
(void)({ const Value t213648 = P14_88652; ({ const Value t213649[] = {N8_88657, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t213648, NM(236), SITE(135144), t213649, uint32_t(4)); }); });
(void)({ const Value t213650 = P14_88652; ({ const Value t213651[] = {N8_88657, Value(0.35), TX(2505), Value(0.5)}; invoke(t213650, NM(183), SITE(135145), t213651, uint32_t(4)); }); });
Value Y_88658 = TX(12461);
(void)({ const Value t213652 = P14_88652; ({ const Value t213653[] = {Y_88658, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213652, NM(236), SITE(135146), t213653, uint32_t(4)); }); });
(void)({ const Value t213654 = P14_88652; ({ const Value t213655[] = {Y_88658, Value(0.4), TX(2505), Value(0.6)}; invoke(t213654, NM(183), SITE(135147), t213655, uint32_t(4)); }); });
(void)({ const Value t213656 = P14_88652; ({ const Value t213657[] = {({ const Value t213658[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_3833, undefined, t213658, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t213656, NM(181), SITE(135148), t213657, uint32_t(3)); }); });
(void)({ const Value t213659 = P14_88652; ({ const Value t213660[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t213659, NM(573), SITE(135149), t213660, uint32_t(4)); }); });
(void)({ const Value t213661 = P14_88652; ({ const Value t213662[] = {({ const Value t213663[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_3833, undefined, t213663, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213661, NM(181), SITE(135150), t213662, uint32_t(3)); }); });
(void)({ const Value t213664 = P14_88652; ({ const Value t213665[] = {({ const Value t213666[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_3833, undefined, t213666, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213664, NM(181), SITE(135151), t213665, uint32_t(3)); }); });
(void)({ const Value t213667 = P14_88652; ({ const Value t213668[] = {({ const Value t213669[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_3833, undefined, t213669, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213667, NM(181), SITE(135152), t213668, uint32_t(3)); }); });


Value L3_88661 = f15077(66.0, 136.4);
(void)({ const Value t213670 = P14_88652; ({ const Value t213671[] = {L3_88661, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t213670, NM(96), SITE(135153), t213671, uint32_t(2)); }); });
(void)({ const Value t213672 = P14_88652; ({ const Value t213673[] = {TX(46), f15077(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t213672, NM(257), SITE(135154), t213673, uint32_t(3)); }); });
(void)({ const Value t213674 = P14_88652; ({ const Value t213675[] = {TX(1857), f15077(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t213674, NM(257), SITE(135155), t213675, uint32_t(3)); }); });
(void)({ const Value t213676 = P14_88652; ({ const Value t213677[] = {TX(2524), f15077(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t213676, NM(257), SITE(135156), t213677, uint32_t(3)); }); });
(void)({ const Value t213678 = P14_88652; ({ const Value t213679[] = {TX(46), f15077(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t213678, NM(257), SITE(135157), t213679, uint32_t(3)); }); });
(void)({ const Value t213680 = P14_88652; ({ const Value t213681[] = {f15077(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t213680, NM(96), SITE(135158), t213681, uint32_t(2)); }); });
{ double y_88679 = 68.0;
for (; (y_88679 < 135.0); (void)(y_88679 = (y_88679 + 1.9))) {
(void)({ const Value t213683 = P14_88652; ({ const Value t213684[] = {glue({TX(1643), add(f15076(y_88679, 0.0), Value(0.6)), TX(1), Value(y_88679), TX(2502), Value((num(f15076(y_88679, 1.0)) - 0.6)), TX(1), Value(y_88679)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t213683, NM(1804), SITE(135159), t213684, uint32_t(4)); }); });
} }
(void)({ const Value t213685 = P14_88652; ({ const Value t213686[] = {L3_88661, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t213685, NM(1805), SITE(135160), t213686, uint32_t(4)); }); });
(void)({ const Value t213687 = P14_88652; ({ const Value t213688[] = {L3_88661, Value(0.5), TX(2505), Value(0.85)}; invoke(t213687, NM(1804), SITE(135161), t213688, uint32_t(4)); }); });
Value U2_88662 = TX(12462);
(void)({ const Value t213689 = P14_88652; ({ const Value t213690[] = {U2_88662, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213689, NM(181), SITE(135162), t213690, uint32_t(2)); }); });
(void)({ const Value t213691 = P14_88652; ({ const Value t213692[] = {U2_88662, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t213691, NM(236), SITE(135163), t213692, uint32_t(4)); }); });
(void)({ const Value t213693 = P14_88652; ({ const Value t213694[] = {U2_88662, Value(0.4), TX(2505), Value(0.8)}; invoke(t213693, NM(183), SITE(135164), t213694, uint32_t(4)); }); });
(void)({ const Value t213695 = P14_88652; ({ const Value t213696[] = {TX(12463), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t213695, NM(236), SITE(135165), t213696, uint32_t(4)); }); });
(void)({ const Value t213697 = P14_88652; ({ const Value t213698[] = {TX(12464), Value(0.35), TX(2505), Value(0.4)}; invoke(t213697, NM(183), SITE(135166), t213698, uint32_t(4)); }); });
(void)({ const Value t213699 = P14_88652; ({ const Value t213700[] = {TX(12465), Value(0.4), TX(2505), Value(0.5)}; invoke(t213699, NM(183), SITE(135167), t213700, uint32_t(4)); }); });
(void)({ const Value t213701 = P14_88652; ({ const Value t213702[] = {({ const Value t213703[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_3833, undefined, t213703, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t213701, NM(181), SITE(135168), t213702, uint32_t(3)); }); });
(void)({ const Value t213704 = P14_88652; ({ const Value t213705[] = {({ const Value t213706[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_3833, undefined, t213706, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t213704, NM(181), SITE(135169), t213705, uint32_t(3)); }); });
(void)({ const Value t213707 = P14_88652; ({ const Value t213708[] = {TX(12466), Value(0.4), TX(2505), Value(0.4)}; invoke(t213707, NM(1804), SITE(135170), t213708, uint32_t(4)); }); });
(void)({ const Value t213709 = P14_88652; ({ const Value t213710[] = {TX(12467), TX(1424)}; invoke(t213709, NM(181), SITE(135171), t213710, uint32_t(2)); }); });
(void)({ const Value t213711 = P14_88652; ({ const Value t213712[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t213711, NM(743), SITE(135172), t213712, uint32_t(5)); }); });
Value R3_88663 = TX(12468);
(void)({ const Value t213713 = P14_88652; ({ const Value t213714[] = {R3_88663}; invoke(t213713, NM(181), SITE(135173), t213714, uint32_t(1)); }); });
(void)({ const Value t213715 = P14_88652; ({ const Value t213716[] = {R3_88663, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t213715, NM(236), SITE(135174), t213716, uint32_t(4)); }); });
(void)({ const Value t213717 = P14_88652; ({ const Value t213718[] = {TX(12469), Value(0.5), TX(2505), Value(0.8)}; invoke(t213717, NM(183), SITE(135175), t213718, uint32_t(4)); }); });
return undefined;
}
// function 128927
Value w15114(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88927 = c.fn->held_()[0];   
Value f3_88929 = ({ const Value t215739[] = {TX(12860)}; call(G.shut_3781, undefined, t215739, uint32_t(1)); });
(void)({ const Value t215740 = P14_88927; ({ const Value t215741[] = {f3_88929}; invoke(t215740, NM(96), SITE(135917), t215741, uint32_t(1)); }); });
(void)({ const Value t215742 = P14_88927; ({ const Value t215743[] = {f3_88929, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t215742, NM(1805), SITE(135918), t215743, uint32_t(4)); }); });
return undefined;
}
// constructor 131010
Value w15258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89747 = c[0]; 
(void)({ const Value t219480 = t_89747; set(self, NM(122), t219480, SITE(137058)); t219480; });
(void)({ const Value t219481 = Value(object()); set(self, NM(3246), t219481, SITE(137059)); t219481; });
(void)({ const Value t219482 = Value(array()); set(self, NM(74), t219482, SITE(137060)); t219482; });
Value c2_89748 = get(t_89747, NM(128), SITE(137061)); double w_89749 = std::floor((num(get(t_89747, NM(601), SITE(137062))) / 34.0)); double h4_89750 = std::floor((num(get(t_89747, NM(601), SITE(137063))) * 0.017)); double y_89751 = ((num(get(t_89747, NM(601), SITE(137064))) - h4_89750) - 1.0);
(void)({ const Value t219483 = c2_89748; invoke(t219483, NM(31), SITE(137065), nullptr, uint32_t(0)); });
(void)({ const Value t219484 = c2_89748; ({ const Value t219485[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t219484, NM(1039), SITE(137066), t219485, uint32_t(6)); }); });
(void)({ const Value t219488 = ({ const Value t219486 = global(NM(50), SITE(137067)); ({ const Value t219487[] = {G.TONES_3977}; invoke(t219486, NM(442), SITE(137068), t219487, uint32_t(1)); }); }); ({ const Value t219489[] = {Value(function(w15259, "", 2, {t_89747, Value(w_89749), c2_89748, Value(y_89751), Value(h4_89750), self}, 2))}; invoke(t219488, NM(21), SITE(137069), t219489, uint32_t(1)); }); });
(void)({ const Value t219490 = c2_89748; invoke(t219490, NM(38), SITE(137070), nullptr, uint32_t(0)); });
return self;
}
// function 131558
Value w15344(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t220122; t220122 = ({ const Value t220123 = get(self, NM(635), SITE(137627)); if (t220123.none()) goto L220121; invoke(t220123, NM(3260), SITE(137628), nullptr, uint32_t(0)); }); L220121: t220122; });
(void)({ const Value t220124 = null; set(self, NM(635), t220124, SITE(137629)); t220124; });
Value s2_90071 = get(self, NM(321), SITE(137630));
if (truthy(s2_90071)) {
(void)({ const double t220125 = 0.0; set(s2_90071, NM(2710), Value(t220125), SITE(137631)); t220125; });
}
return undefined;
}
// at 131586
Value w15347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90073 = c[0]; 
(void)({ const Value t220145 = q2_90073; set(self, NM(1271), t220145, SITE(137655)); t220145; });
if (truthy(get(q2_90073, NM(3080), SITE(137656)))) {
(void)({ const Value t220146 = get(q2_90073, NM(3080), SITE(137657)); set(self, NM(1809), t220146, SITE(137658)); t220146; });
}
if (truthy(get(self, NM(135), SITE(137659)))) {
(void)({ const Value t220147 = get(self, NM(135), SITE(137660)); ({ const Value t220148[] = {made(SHAPE(248), {q2_90073})}; invoke(t220147, NM(2585), SITE(137661), t220148, uint32_t(1)); }); });
} else {
(void)({ const Value t220149 = get(self, NM(235), SITE(137662)); ({ const Value t220150[] = {q2_90073}; invoke(t220149, NM(53), SITE(137663), t220150, uint32_t(1)); }); });
}
return undefined;
}
// at 132253
Value w15429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90445 = c[0]; Value o_90446 = c[1]; Value h4_90447 = c[2]; 
Value A3_90448 = get(self, NM(1385), SITE(138414)); Value p_90449 = ({ const Value t221009 = get(A3_90448, NM(1432), SITE(138415)); ({ const Value t221010[] = {s2_90445, ({ const Value t221012 = self; Value t221011 = get(t221012, NM(3272), SITE(138416)); if (!truthy(t221011)) { t221011 = Value(object()); set(t221012, NM(3272), t221011, SITE(138417)); } t221011; })}; invoke(t221009, NM(53), SITE(138418), t221010, uint32_t(2)); }); }); Value e_90450 = get(A3_90448, NM(805), SITE(138419));
return listed({Value(({ Value t221014 = ({ Value t221013 = get(p_90449, NM(7), SITE(138420)); add(t221013, Value((std::cos(num(get(p_90449, NM(95), SITE(138421)))) * num(o_90446)))); }); (num(t221014) - num(element(e_90450, 0.0))); })), Value(({ Value t221015 = add(get(p_90449, NM(8), SITE(138422)), h4_90447); (num(t221015) - num(element(e_90450, 1.0))); })), Value(({ Value t221017 = ({ Value t221016 = get(p_90449, NM(108), SITE(138423)); add(t221016, Value((std::sin(num(get(p_90449, NM(95), SITE(138424)))) * num(o_90446)))); }); (num(t221017) - num(element(e_90450, 2.0))); }))});
}
// at14 134868
Value f15651(double i_91923, Value shut3_91917, Value a2_91916, Value n3_91918) { 
return (truthy(shut3_91917) ? element(a2_91916, Jmod(num(add(Value(i_91923), n3_91918)), num(n3_91918))) : element(a2_91916, Jmax(0.0, Jmin((num(n3_91918) - 1.0), i_91923))));
}
// door 136226
Value w15767(const Call& c) { (void)c;     Value D9_92384 = c[0]; 
(void)({ const Value t226879 = D9_92384; ({ const Value t226880[] = {TX(13652), Value(0.4), TX(1424), Value(0.5)}; invoke(t226879, NM(183), SITE(142830), t226880, uint32_t(4)); }); });
Value I2_92385 = TX(13656);
(void)({ const Value t226881 = D9_92384; ({ const Value t226882[] = {I2_92385, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t226881, NM(181), SITE(142831), t226882, uint32_t(2)); }); });
(void)({ const Value t226883 = D9_92384; ({ const Value t226884[] = {I2_92385, listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226883, NM(236), SITE(142832), t226884, uint32_t(2)); }); });
(void)({ const Value t226885 = D9_92384; ({ const Value t226886[] = {I2_92385, Value(0.4), TX(1424), Value(0.6)}; invoke(t226885, NM(47), SITE(142833), t226886, uint32_t(4)); }); });
(void)({ const Value t226887 = D9_92384; ({ const Value t226888[] = {({ const Value t226889 = D9_92384; ({ const Value t226890[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t226889, NM(82), SITE(142834), t226890, uint32_t(5)); }); }), TX(1424)}; invoke(t226887, NM(181), SITE(142835), t226888, uint32_t(2)); }); });
(void)({ const Value t226891 = D9_92384; ({ const Value t226892[] = {({ const Value t226893 = D9_92384; ({ const Value t226894[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t226893, NM(82), SITE(142836), t226894, uint32_t(5)); }); }), TX(2532), Value(1.0), Value(1.4)}; invoke(t226891, NM(181), SITE(142837), t226892, uint32_t(4)); }); });
(void)({ const Value t226895 = D9_92384; ({ const Value t226896[] = {TX(13657), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t226895, NM(181), SITE(142838), t226896, uint32_t(4)); }); });
(void)({ const Value t226897 = D9_92384; ({ const Value t226898[] = {TX(13658), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t226897, NM(183), SITE(142839), t226898, uint32_t(5)); }); });
for (Walk t226899(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t226899.next();) { const Value t226900 = listOf(t226899.now()); Value x_92386 = element(t226900, 0.0); Value y_92387 = element(t226900, 1.0);
(void)({ const Value t226901 = D9_92384; ({ const Value t226902[] = {({ const Value t226903 = D9_92384; ({ const Value t226904[] = {x_92386, y_92387, add(x_92386, Value(3.6)), add(y_92387, Value(2.0)), Value(0.4)}; invoke(t226903, NM(82), SITE(142840), t226904, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(6.3)}; invoke(t226901, NM(181), SITE(142841), t226902, uint32_t(4)); }); });
}
(void)({ const Value t226905 = D9_92384; ({ const Value t226906[] = {TX(13659), TX(1424), Value(0.8), Value(6.3)}; invoke(t226905, NM(181), SITE(142842), t226906, uint32_t(4)); }); });
(void)({ const Value t226907 = D9_92384; ({ const Value t226908[] = {TX(13660), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t226907, NM(181), SITE(142843), t226908, uint32_t(4)); }); });
(void)({ const Value t226909 = D9_92384; ({ const Value t226910[] = {TX(13660), Value(0.4), TX(1424), Value(0.6), Value(3.0)}; invoke(t226909, NM(47), SITE(142844), t226910, uint32_t(5)); }); });
(void)({ const Value t226911 = D9_92384; ({ const Value t226912[] = {({ const Value t226913 = D9_92384; ({ const Value t226914[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t226913, NM(15), SITE(142845), t226914, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t226911, NM(181), SITE(142846), t226912, uint32_t(4)); }); });
return undefined;
}
// door 136365
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92410 = c[0]; 
(void)({ const Value t227052 = D9_92410; ({ const Value t227053[] = {TX(13456), Value(0.5), TX(1424), Value(0.7)}; invoke(t227052, NM(183), SITE(142912), t227053, uint32_t(4)); }); });
{ double k_92412 = (-20.0);
for (; (k_92412 < 80.0); (void)(k_92412 = (k_92412 + 3.0))) {
{
(void)({ const Value t227055 = D9_92410; ({ const Value t227056[] = {listed({listed({Value(k_92412), Value(6.0)}), listed({Value((k_92412 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227055, NM(183), SITE(142913), t227056, uint32_t(4)); }); });
(void)({ const Value t227057 = D9_92410; ({ const Value t227058[] = {listed({listed({Value((k_92412 + 24.0)), Value(6.0)}), listed({Value(k_92412), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227057, NM(183), SITE(142914), t227058, uint32_t(4)); }); });
}
} }
Value I2_92411 = TX(13682);
(void)({ const Value t227059 = D9_92410; ({ const Value t227060[] = {I2_92411, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t227059, NM(181), SITE(142915), t227060, uint32_t(2)); }); });
(void)({ const Value t227061 = D9_92410; ({ const Value t227062[] = {I2_92411, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t227061, NM(47), SITE(142916), t227062, uint32_t(4)); }); });
(void)({ const Value t227063 = D9_92410; ({ const Value t227064[] = {TX(13683), Value(0.7), TX(1424), Value(1.0), Value(3.0)}; invoke(t227063, NM(183), SITE(142917), t227064, uint32_t(5)); }); });
(void)({ const Value t227065 = D9_92410; ({ const Value t227066[] = {TX(13684), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t227065, NM(183), SITE(142918), t227066, uint32_t(5)); }); });
(void)({ const Value t227067[] = {D9_92410, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4144, undefined, t227067, uint32_t(6)); });
(void)({ const Value t227068 = D9_92410; ({ const Value t227069[] = {TX(13685), Value(0.4), TX(1424), Value(0.8)}; invoke(t227068, NM(183), SITE(142919), t227069, uint32_t(4)); }); });
for (Walk t227070(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t227070.next();) { const Value t227071 = listOf(t227070.now()); Value b_92413 = element(t227071, 0.0); Value h4_92414 = element(t227071, 1.0);
(void)({ const Value t227072 = D9_92410; ({ const Value t227073[] = {({ const Value t227074 = D9_92410; ({ const Value t227075[] = {b_92413, h4_92414, Value(0.8)}; invoke(t227074, NM(15), SITE(142920), t227075, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t227072, NM(181), SITE(142921), t227073, uint32_t(3)); }); });
}
return undefined;
}
// sheet 137299
Value w15858(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_6728;
}
// function 137578
Value w15885(const Call& c) { (void)c;     Value b_92910 = c[0]; Value n3_92911 = c[1]; 
return ({ Arr* t228354 = array(2); spread(t228354, ({ const Value t228355 = b_92910; ({ const Value t228356[] = {Value(function(w15886, "", 1, {}, 2))}; invoke(t228355, NM(16), SITE(144007), t228356, uint32_t(1)); }); })); t228354->push(n3_92911); Value{t228354}; });
}
// sweep 137816
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value o_93003 = c[0]; Value u_93004 = c[1]; 
(void)({ const Value t228562[] = {o_93003, Value((G.STAND2_4225 - 0.05)), Value(20.0), Value(24.0), TX(13720), TX(919)}; call(G.pose2_4241, undefined, t228562, uint32_t(6)); });
double s2_93005 = std::sin(((num(u_93004) * G.TAU62_4198) * 0.7));
(void)({ const Value t228563 = o_93003; const Value t228564 = Value(9.0); const Value t228565 = element(t228563, t228564); const Value t228566 = add(t228565, Value((0.12 * s2_93005))); put(t228563, t228564, t228566); t228566; });
(void)({ const Value t228567 = o_93003; const Value t228568 = Value(11.0); const Value t228569 = element(t228567, t228568); const Value t228570 = add(t228569, Value((0.1 * s2_93005))); put(t228567, t228568, t228570); t228570; });
(void)({ const double t228571 = 0.18; put(o_93003, Value(3.0), Value(t228571)); t228571; });
(void)({ const double t228572 = (-0.16); put(o_93003, Value(6.0), Value(t228572)); t228572; });
return undefined;
}
// next 137878
Value w15924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228639 = get(self, NM(112), SITE(144040)); ({ const Value t228640[] = {get(self, NM(77), SITE(144041))}; invoke(t228639, NM(179), SITE(144042), t228640, uint32_t(1)); }); });
(void)({ const Value t228641 = get(self, NM(7), SITE(144043)); set(self, NM(222), t228641, SITE(144044)); t228641; });
(void)({ const Value t228642 = get(self, NM(644), SITE(144045)); set(self, NM(3413), t228642, SITE(144046)); t228642; });
({ const Value t228643 = self; const Value t228645 = get(t228643, NM(135), SITE(144047)); const double t228646 = (num(t228645) + 1.0); set(t228643, NM(135), Value(t228646), SITE(144048)); t228646; });
(void)({ const double t228647 = 0.0; set(self, NM(122), Value(t228647), SITE(144049)); t228647; });
Value p_93021 = ({ const Value t228649 = ({ Value t228648 = get(self, NM(554), SITE(144050)); element(t228648, get(self, NM(135), SITE(144051))); }); set(self, NM(221), t228649, SITE(144052)); t228649; });
if (truthy(({ const Value t228650 = p_93021; !truthy(t228650) ? t228650 : Value(equal(get(p_93021, NM(918), SITE(144053)), TX(62))); }))) {
(void)({ const Value t228651 = self; ({ const Value t228652[] = {p_93021}; invoke(t228651, NM(445), SITE(144054), t228652, uint32_t(1)); }); });
}
return undefined;
}
// tyres 138953
Value w15994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93382 = c[0]; Value dt_93383 = c[1]; Value v_93384 = c[2]; Value w_93385 = c[3]; 
Value g_93386 = get(self, NM(3158), SITE(145164)); Value x_93387 = get(self, NM(222), SITE(145165)); double spin_93388 = Jmax(0.0, (num(w_93385) - num(v_93384))); bool slick_93389 = less(get(t_93382, NM(3474), SITE(145166)), Value(100.0), 0); Value warm15_93390 = ({ const Value t230006[] = {Value(((num(({ const Value t230007 = get(t_93382, NM(2397), SITE(145167)); !t230007.none() ? t230007 : Value(60.0); })) - (slick_93389 ? 28.0 : 45.0)) / (slick_93389 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_4203, undefined, t230006, uint32_t(3)); }); Value ax2_93391 = (equal(get(self, NM(1847), SITE(145170)), Value(1.0)) ? get(g_93386, NM(359), SITE(145168)) : get(g_93386, NM(555), SITE(145169))); Value lock2_93392 = ({ const Value t230008 = get(t_93382, NM(977), SITE(145171)); truthy(t230008) ? t230008 : Value(0.0); }); bool moving_93393 = (less(v_93384, Value(1.2), 1) && !truthy(get(self, NM(1981), SITE(145172)))); Value u_93394 = get(self, NM(599), SITE(145173));
(void)({ const double t230009 = ((less(lock2_93392, Value(0.3), 1) && moving_93393) ? 2.0 : (((spin_93388 > 1.2) && !equal(get(self, NM(1847), SITE(145174)), Value(1.0))) ? 1.0 : 0.0)); put(u_93394, Value(0.0), Value(t230009)); t230009; });
(void)({ const double t230010 = ((less(lock2_93392, Value(0.3), 1) && moving_93393) ? 2.0 : (((spin_93388 > 1.2) && less(get(self, NM(1847), SITE(145175)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_93394, Value(1.0), Value(t230010)); t230010; });
if (((spin_93388 > 1.2) && !truthy(get(self, NM(1981), SITE(145176))))) {
{
double p_93395 = (num(({ const Value t230011[] = {Value((spin_93388 / 14.0))}; call(G.clamp18_4203, undefined, t230011, uint32_t(1)); })) * num(warm15_93390));
{ Value n3_93396 = ({ const Value t230013 = self; ({ const Value t230014[] = {Value(1.0), Value((8.0 + (44.0 * p_93395))), dt_93383}; invoke(t230013, NM(2796), SITE(145177), t230014, uint32_t(3)); }); });
for (; truthy(({ const double t230015 = num(n3_93396); n3_93396 = Value((t230015 - 1.0)); t230015; })); ) {
{
Value f3_93397 = ((equal(get(self, NM(1847), SITE(145179)), Value(2.0)) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_93386, NM(359), SITE(145178)) : ax2_93391);
(void)({ const Value t230016 = self; ({ const Value t230017[] = {Value(0.0), Value(({ double t230018 = (num(add(x_93387, f3_93397)) - 0.15); (t230018 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_93384) - (spin_93388 * num(({ const Value t230019[] = {Value(0.05), Value(0.16)}; call(G.between3_3466, undefined, t230019, uint32_t(2)); }))))), ({ const Value t230020[] = {Value(0.1), Value(0.5)}; call(G.between3_3466, undefined, t230020, uint32_t(2)); }), ({ const Value t230021[] = {Value(1.0), Value((1.5 + (2.6 * p_93395)))}; call(G.between3_3466, undefined, t230021, uint32_t(2)); }), Value((0.55 + (0.75 * p_93395)))}; invoke(t230016, NM(795), SITE(145180), t230017, uint32_t(7)); }); });
}
} }
if (((less(v_93384, Value(1.0), 0) && !truthy(get(self, NM(59), SITE(145181)))) && less(get(t_93382, NM(2397), SITE(145182)), Value((slick_93389 ? 40.0 : 60.0)), 0))) {
{ Value n3_93398 = ({ const Value t230023 = self; ({ const Value t230024[] = {Value(2.0), Value(10.0), dt_93383}; invoke(t230023, NM(2796), SITE(145183), t230024, uint32_t(3)); }); });
for (; truthy(({ const double t230025 = num(n3_93398); n3_93398 = Value((t230025 - 1.0)); t230025; })); ) {
(void)({ const Value t230026 = self; ({ const Value t230027[] = {Value(7.0), Value((num(add(x_93387, ax2_93391)) - 0.3)), Value(0.05), Value(((-spin_93388) * 0.2)), ({ const Value t230028[] = {Value(0.5), Value(1.6)}; call(G.between3_3466, undefined, t230028, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t230026, NM(795), SITE(145184), t230027, uint32_t(7)); }); });
} }
}
(void)({ const Value t230032 = ({ const Value t230029 = self; ({ const Value t230030[] = {get(self, NM(3439), SITE(145185)), add(x_93387, ax2_93391), ({ const Value t230031[] = {Value((0.25 + (p_93395 * 0.8)))}; call(G.clamp18_4203, undefined, t230031, uint32_t(1)); }), Value(0.0)}; invoke(t230029, NM(757), SITE(145186), t230030, uint32_t(4)); }); }); set(self, NM(3439), t230032, SITE(145187)); t230032; });
}
} else {
if ((!moving_93393 || less(lock2_93392, Value(0.3), 0))) {
(void)({ const double t230033 = (-1.0); set(self, NM(3439), Value(t230033), SITE(145188)); t230033; });
}
}
if ((less(lock2_93392, Value(0.3), 1) && moving_93393)) {
{
double p_93399 = ({ Value t230036 = ({ const Value t230034[] = {Value((num(v_93384) / 30.0))}; call(G.clamp18_4203, undefined, t230034, uint32_t(1)); }); (num(t230036) * num(({ const Value t230035[] = {lock2_93392}; call(G.clamp18_4203, undefined, t230035, uint32_t(1)); }))); });
{ Value n3_93400 = ({ const Value t230038 = self; ({ const Value t230039[] = {Value(3.0), Value((14.0 + (46.0 * p_93399))), dt_93383}; invoke(t230038, NM(2796), SITE(145189), t230039, uint32_t(3)); }); });
for (; truthy(({ const double t230040 = num(n3_93400); n3_93400 = Value((t230040 - 1.0)); t230040; })); ) {
(void)({ const Value t230041 = self; ({ const Value t230042[] = {Value(0.0), Value((num(add(x_93387, (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_93386, NM(359), SITE(145190)) : get(g_93386, NM(555), SITE(145191))))) - 0.1)), Value(0.05), Value((num(v_93384) * num(({ const Value t230043[] = {Value(0.25), Value(0.6)}; call(G.between3_3466, undefined, t230043, uint32_t(2)); })))), ({ const Value t230044[] = {Value(0.1), Value(0.5)}; call(G.between3_3466, undefined, t230044, uint32_t(2)); }), ({ const Value t230045[] = {Value(0.9), Value(2.3)}; call(G.between3_3466, undefined, t230045, uint32_t(2)); }), Value((0.5 + (0.55 * p_93399)))}; invoke(t230041, NM(795), SITE(145192), t230042, uint32_t(7)); }); });
} }
(void)({ const Value t230049 = ({ const Value t230046 = self; ({ const Value t230047[] = {get(self, NM(3438), SITE(145193)), add(x_93387, get(g_93386, NM(359), SITE(145194))), ({ const Value t230048[] = {Value((0.3 + (0.6 * p_93399)))}; call(G.clamp18_4203, undefined, t230048, uint32_t(1)); }), Value(0.0)}; invoke(t230046, NM(757), SITE(145195), t230047, uint32_t(4)); }); }); set(self, NM(3438), t230049, SITE(145196)); t230049; });
(void)({ const Value t230053 = ({ const Value t230050 = self; ({ const Value t230051[] = {get(self, NM(3439), SITE(145197)), add(x_93387, get(g_93386, NM(555), SITE(145198))), ({ const Value t230052[] = {Value((0.2 + (0.5 * p_93399)))}; call(G.clamp18_4203, undefined, t230052, uint32_t(1)); }), Value(0.0)}; invoke(t230050, NM(757), SITE(145199), t230051, uint32_t(4)); }); }); set(self, NM(3439), t230053, SITE(145200)); t230053; });
}
} else {
(void)({ const double t230054 = (-1.0); set(self, NM(3438), Value(t230054), SITE(145201)); t230054; });
}
if (truthy(({ const Value t230056 = ({ const Value t230055 = get(self, NM(59), SITE(145202)); !truthy(t230055) ? t230055 : Value(less(v_93384, Value(4.0), 1)); }); !truthy(t230056) ? t230056 : Value(!truthy(get(self, NM(1981), SITE(145203)))); }))) {
{
Value q2_93401 = ({ const Value t230057[] = {Value(((num(v_93384) - 12.0) / 34.0))}; call(G.clamp18_4203, undefined, t230057, uint32_t(1)); });
{ Value n3_93402 = ({ const Value t230059 = self; ({ const Value t230060[] = {Value(4.0), Value(({ double t230062 = (10.0 + (26.0 * num(({ const Value t230061[] = {Value((num(v_93384) / 45.0))}; call(G.clamp18_4203, undefined, t230061, uint32_t(1)); })))); (t230062 + (46.0 * num(q2_93401))); })), dt_93383}; invoke(t230059, NM(2796), SITE(145204), t230060, uint32_t(3)); }); });
for (; truthy(({ const double t230063 = num(n3_93402); n3_93402 = Value((t230063 - 1.0)); t230063; })); ) {
(void)({ const Value t230064 = self; ({ const Value t230065[] = {Value(5.0), Value(({ double t230066 = (num(add(x_93387, (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_93386, NM(359), SITE(145205)) : get(g_93386, NM(555), SITE(145206))))) - 0.3); (t230066 - ((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * num(v_93384)) * num(dt_93383))); })), Value((0.05 + ({ double t230067 = (0.25 * num(q2_93401)); (t230067 * num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_93384) * num(({ const Value t230068[] = {Value(0.12), Value(0.4)}; call(G.between3_3466, undefined, t230068, uint32_t(2)); })))), ({ const Value t230069[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_93401))))}; call(G.between3_3466, undefined, t230069, uint32_t(2)); }), ({ const Value t230070[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_93401))))}; call(G.between3_3466, undefined, t230070, uint32_t(2)); }), Value(({ Value t230072 = ({ const Value t230071[] = {Value(0.6), Value(1.3)}; call(G.between3_3466, undefined, t230071, uint32_t(2)); }); (num(t230072) * (1.0 + (0.55 * num(q2_93401)))); }))}; invoke(t230064, NM(795), SITE(145207), t230065, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_93384, Value(22.0), 1) && !truthy(get(self, NM(3475), SITE(145208))))) {
{ Value n3_93403 = ({ const Value t230074 = self; ({ const Value t230075[] = {Value(4.0), Value(({ Value t230077 = ({ const Value t230076[] = {Value(((num(v_93384) - 22.0) / 50.0))}; call(G.clamp18_4203, undefined, t230076, uint32_t(1)); }); (num(t230077) * (equal(get(self, NM(56), SITE(145209)), TX(1285)) ? 9.0 : 4.0)); })), dt_93383}; invoke(t230074, NM(2796), SITE(145210), t230075, uint32_t(3)); }); });
for (; truthy(({ const double t230078 = num(n3_93403); n3_93403 = Value((t230078 - 1.0)); t230078; })); ) {
(void)({ const Value t230079 = self; ({ const Value t230080[] = {Value(5.0), Value((num(add(x_93387, get(g_93386, NM(555), SITE(145211)))) - 0.3)), Value(0.04), Value((num(v_93384) * 0.45)), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230081[] = {Value(0.5), Value(0.9)}; call(G.between3_3466, undefined, t230081, uint32_t(2)); }), Value(0.55)}; invoke(t230079, NM(795), SITE(145212), t230080, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// on 140217
Value w16069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(122), SITE(146819)), Value(0.0), 3));
}
// floor 141016
Value w16126(const Call& c) { (void)c;   const Value foot8_94472 = c.fn->held_()[0]; const Value box10_94470 = c.fn->held_()[1];  Value a2_94479 = c[0]; Value b_94480 = c[1]; 
return Value(((less(b_94480, Value(0.06), 0) || less(a2_94479, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t232957 = add(foot8_94472, Value(2.0)); (num(t232957) / num(get(box10_94470, NM(182), SITE(147843)))); }))));
}
// function 141869
Value w16197(const Call& c) { (void)c;     Value c2_94869 = c[0]; 
return Value(equal(get(get(c2_94869, NM(1169), SITE(149224)), NM(3537), SITE(149225)), Value(2.0)));
}
// naming 142300
Value w16276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95025 = ({ Value t234851 = get(get(self, NM(3526), SITE(149759)), NM(1391), SITE(149760)); element(t234851, get(self, NM(110), SITE(149761))); }); Value s2_95026 = get(c2_95025, NM(1169), SITE(149762)); Value el2_95027 = ({ const Value t234852 = get(self, NM(82), SITE(149763)); ({ const Value t234853[] = {TX(13945)}; invoke(t234852, NM(2370), SITE(149764), t234853, uint32_t(1)); }); });
(void)({ const Value t234857 = glue({TX(13946), Value(G.LONG7_4339), TX(13947), ({ const Value t234854[] = {get(s2_95026, NM(64), SITE(149765))}; call(G.h_4344, undefined, t234854, uint32_t(1)); }), TX(13948), ({ const Value t234855[] = {({ const Value t234856[] = {get(c2_95025, NM(110), SITE(149766))}; call(G.own6_4342, undefined, t234856, uint32_t(1)); })}; call(G.h_4344, undefined, t234855, uint32_t(1)); }), TX(4798)}); set(el2_95027, NM(2352), t234857, SITE(149767)); t234857; });
Value f3_95028 = get(el2_95027, NM(3545), SITE(149768));
Box* over21_95029 = box(Value(false));
(void)({ const Value t234858 = f3_95028; invoke(t234858, NM(3415), SITE(149769), nullptr, uint32_t(0)); });
(void)({ const Value t234859 = f3_95028; invoke(t234859, NM(3568), SITE(149770), nullptr, uint32_t(0)); });
Value done2_95030 = Value(function(w16277, "done2", 1, {Value(reinterpret_cast<uint64_t>(over21_95029), 0), c2_95025, f3_95028, self}, 2));
(void)({ const Value t234860 = Value(function(w16278, "", 1, {done2_95030}, 2)); set(f3_95028, NM(3569), t234860, SITE(149771)); t234860; });
(void)({ const Value t234861 = Value(function(w16279, "", 0, {done2_95030}, 2)); set(f3_95028, NM(3570), t234861, SITE(149772)); t234861; });
return undefined;
}
// save 142358
Value w16283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3526), SITE(149838)), NM(3550), SITE(149839)), NM(2327), SITE(149840)), NM(2116), SITE(149841)))) {
(void)({ const Value t234923 = get(get(self, NM(3526), SITE(149842)), NM(1518), SITE(149843)); ({ const Value t234924[] = {add(TX(13944), get(self, NM(110), SITE(149844))), (truthy(get(get(get(get(self, NM(3526), SITE(149853)), NM(3550), SITE(149854)), NM(2327), SITE(149855)), NM(441), SITE(149856))) ? get(self, NM(122), SITE(149845)) : ({ Obj* t234925 = object(2); copyInto(t234925, get(self, NM(122), SITE(149846))); t234925->put(NM(441), ({ const Value t234928 = get(({ const Value t234926 = get(self, NM(3526), SITE(149847)); ({ const Value t234927[] = {get(self, NM(110), SITE(149848))}; invoke(t234926, NM(3573), SITE(149849), t234927, uint32_t(1)); }); }), NM(441), SITE(149850)); !t234928.none() ? t234928 : get(get(self, NM(122), SITE(149851)), NM(441), SITE(149852)); })); Value{t234925}; }))}; invoke(t234923, NM(179), SITE(149857), t234924, uint32_t(2)); }); });
} else {
(void)({ const Value t234929 = get(get(self, NM(3526), SITE(149858)), NM(1518), SITE(149859)); ({ const Value t234930[] = {add(TX(13944), get(self, NM(110), SITE(149860))), ({ Obj* t234931 = object(2); copyInto(t234931, ({ const Value t234932 = get(self, NM(3526), SITE(149861)); ({ const Value t234933[] = {get(self, NM(110), SITE(149862))}; invoke(t234932, NM(3573), SITE(149863), t234933, uint32_t(1)); }); })); t234931->put(NM(441), get(get(self, NM(122), SITE(149864)), NM(441), SITE(149865))); Value{t234931}; })}; invoke(t234929, NM(179), SITE(149866), t234930, uint32_t(2)); }); });
}
(void)({ const Value t234934 = get(self, NM(3526), SITE(149867)); invoke(t234934, NM(3552), SITE(149868), nullptr, uint32_t(0)); });
(void)({ const Value t234935 = self; invoke(t234935, NM(3551), SITE(149869), nullptr, uint32_t(0)); });
(void)({ const Value t234936[] = {get(self, NM(3574), SITE(149871))}; call(global(NM(1214), SITE(149870)), undefined, t234936, uint32_t(1)); });
(void)({ const Value t234938 = ({ const Value t234937[] = {Value(function(w16284, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1030), SITE(149872)), undefined, t234937, uint32_t(2)); }); set(self, NM(3574), t234938, SITE(149873)); t234938; });
return undefined;
}
// function 143292
Value w16357(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_95266 = c.fn->held_()[0];  Value t_95268 = c[0]; 
return Value(less(Value((num(get(self, NM(122), SITE(150772))) - num(t_95268))), s2_95266, 0));
}
// function 143727
Value w16464(const Call& c) { Globals& G = *now_; (void)c;     Value e_95502 = c[0]; 
return Value((({ double t236984 = ({ Value t236981 = ({ const Value t236978[] = {e_95502, TX(1909)}; call(G.at12_4388, undefined, t236978, uint32_t(2)); }); (num(t236981) * num(({ const Value t236979 = e_95502; ({ const Value t236980[] = {Value((-1.0)), Value(4.0)}; invoke(t236979, NM(377), SITE(151645), t236980, uint32_t(2)); }); }))); }); (t236984 * num(({ const Value t236982 = e_95502; ({ const Value t236983[] = {Value(100.0), Value(200.0)}; invoke(t236982, NM(395), SITE(151646), t236983, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143753
Value w16487(const Call& c) { Globals& G = *now_; (void)c;     Value e_95525 = c[0]; 
return Value(({ Value t237139 = ({ const Value t237136[] = {e_95525, TX(14022), TX(1903)}; call(G.at12_4388, undefined, t237136, uint32_t(3)); }); (num(t237139) * ({ double t237138 = ({ double t237137 = (num(get(e_95525, NM(3663), SITE(151718))) * 1.5); (t237137 + (num(get(e_95525, NM(3664), SITE(151719))) * 1.2)); }); (t237138 + (0.12 * num(get(e_95525, NM(263), SITE(151720))))); })); }));
}
// function 143995
Value w16663(const Call& c) { (void)c;     Value e_95709 = c[0]; 
return Value((({ Value t238231 = ({ Value t238228 = ({ Value t238225 = ({ const Value t238221 = e_95709; ({ const Value t238222[] = {TX(14006), TX(1761)}; invoke(t238221, NM(53), SITE(152223), t238222, uint32_t(2)); }); }); add(t238225, Value((0.5 * num(({ const Value t238223 = e_95709; ({ const Value t238224[] = {TX(191), TX(1829), TX(14007)}; invoke(t238223, NM(53), SITE(152224), t238224, uint32_t(3)); }); }))))); }); add(t238228, Value((equal(get(e_95709, NM(78), SITE(152226)), TX(35)) ? (0.12 * num(({ const Value t238226 = e_95709; ({ const Value t238227[] = {TX(1854)}; invoke(t238226, NM(53), SITE(152225), t238227, uint32_t(1)); }); }))) : 0.0))); }); (num(t238231) * num(({ const Value t238229 = e_95709; ({ const Value t238230[] = {Value((-1.0)), Value(4.0)}; invoke(t238229, NM(377), SITE(152227), t238230, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143998
Value w16666(const Call& c) { (void)c;     Value e_95712 = c[0]; 
return Value((({ double t238258 = ({ double t238255 = ({ Value t238252 = ({ const Value t238250 = e_95712; ({ const Value t238251[] = {TX(1854), TX(14006)}; invoke(t238250, NM(53), SITE(152239), t238251, uint32_t(2)); }); }); (num(t238252) * (equal(get(e_95712, NM(78), SITE(152240)), TX(42)) ? 1.0 : 0.5)); }); (t238255 * num(({ Value t238254 = ({ Value t238253 = get(e_95712, NM(326), SITE(152241)); add(t238253, get(e_95712, NM(3664), SITE(152242))); }); add(t238254, get(e_95712, NM(3663), SITE(152243))); }))); }); (t238258 * num(({ const Value t238256 = e_95712; ({ const Value t238257[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t238256, NM(395), SITE(152244), t238257, uint32_t(3)); }); }))); }) * 2.0));
}
// sees 144194
Value w16788(const Call& c) { (void)c;   const Value S37_95850 = c.fn->held_()[0];  Value what_95853 = c[0]; Value r_95854 = c[1]; 
return ({ const Value t239223 = S37_95850; ({ const Value t239224[] = {what_95853, r_95854}; invoke(t239223, NM(3676), SITE(152825), t239224, uint32_t(2)); }); });
}
// function 144509
Value w16837(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_96032 = c[0]; 
return ({ const Value t239859 = ({ Value t239856 = G.CHURCH2_4417; element(t239856, get(i_96032, NM(85), SITE(153424))); }); !truthy(t239859) ? t239859 : Value((({ double t239858 = ({ Value t239857 = get(i_96032, NM(77), SITE(153425)); (num(t239857) - num(get(self, NM(1754), SITE(153426)))); }); Jhypot(t239858, num(get(i_96032, NM(108), SITE(153427)))); }) < 2400.0)); });
}
// n3 145750
Value f16964(double k_96557, double p_96558, Value t_96548) { Globals& G = *now_; 
return ({ const Value t241800[] = {Value(83.0), Value(k_96557), Value((num(t_96548) / p_96558))}; call(G.noise_225, undefined, t241800, uint32_t(3)); });
}
// function 146217
Value w17022(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96763 = c.fn->held_()[0]; const Value H6_96764 = c.fn->held_()[1];  Value c3_96772 = c[0]; 
return Value(!({ double t242427 = (num(t_96763) - num(element(H6_96764, get(c3_96772, NM(49), SITE(155907))))); (t242427 < G.EVENING_4458); }));
}
// function 146486
Value w17104(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_96988 = c.fn->held_()[0];  Value a2_96989 = c[0]; Value v_96990 = c[1]; 
return add(a2_96989, ({ const Value t243059 = ({ Value t243056; t243056 = lengthOf(({ const Value t243057 = element(v_96990, k2_96988); if (t243057.none()) goto L243055; ({ const Value t243058[] = {Value(function(w17105, "", 1, {self}, 2))}; invoke(t243057, NM(52), SITE(156348), t243058, uint32_t(1)); }); }), SITE(156349)); L243055: t243056; }); truthy(t243059) ? t243059 : Value(0.0); }));
}
// site 147869
Value w17205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244868 = c[0]; if (t244868.undef()) t244868 = null; Value id_97544 = t244868; 
if (equal(({ const Value t244869 = get(self, NM(3775), SITE(157885)); !t244869.none() ? t244869 : null; }), id_97544)) {
return undefined;
}
(void)({ const Value t244870 = id_97544; set(self, NM(3775), t244870, SITE(157886)); t244870; });
(void)({ const Value t244871 = null; set(self, NM(119), t244871, SITE(157887)); t244871; });
return undefined;
}
// open 147890
Value w17209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97549 = c[0]; 
Value s2_97550 = get(self, NM(77), SITE(157907)); Value H6_97551 = ({ const Value t244891 = w_97549; ({ const Value t244892[] = {s2_97550}; invoke(t244891, NM(40), SITE(157908), t244892, uint32_t(1)); }); }); Value a2_97552 = ({ const Value t244893 = w_97549; ({ const Value t244894[] = {s2_97550}; invoke(t244893, NM(411), SITE(157909), t244894, uint32_t(1)); }); }); Value height_97553 = Value(function(w17210, "height", 1, {s2_97550, H6_97551, w_97549}, 2));
return ({ const Value t244895 = global(NM(50), SITE(157910)); ({ const Value t244896[] = {({ const Value t244897 = global(NM(50), SITE(157911)); ({ const Value t244898[] = {({ const Value t244899 = get(w_97549, NM(981), SITE(157912)); truthy(t244899) ? t244899 : w_97549; })}; invoke(t244897, NM(1487), SITE(157913), t244898, uint32_t(1)); }); }), made(SHAPE(2384), {a2_97552, H6_97551, height_97553, Value(function(w17211, "heading", 0, {a2_97552}, 2)), Value(function(w17212, "lanes", 0, {}, 2)), Value(function(w17213, "blind", 0, {}, 2)), Value(function(w17214, "wires", 0, {}, 2)), null, null, Value(function(w17215, "list", 3, {w_97549}, 2)), Value(function(w17216, "at", 2, {w_97549, height_97553, a2_97552, s2_97550, H6_97551, self}, 2))})}; invoke(t244895, NM(427), SITE(157914), t244896, uint32_t(2)); }); });
}
// function 148250
Value w17264(const Call& c) { (void)c;     Value q2_97879 = c[0]; 
return get(q2_97879, NM(101), SITE(158585));
}
// function 148414
Value w17285(const Call& c) { (void)c;     Value v_98031 = c[0]; 
return Value((num(v_98031) * 40.0));
}
// poly2 148513
Value f17300(Value l_98110, Value q2_98111, Value ink_98081, Value c2_98068, Value L3_98072, Value K_98067, Value finish2_98065, double m3_98085, double foot8_98084, Value box10_98069, Value s2_98071, Value k_98066) { 
(void)({ const Value t246063 = f17294(q2_98111, L3_98072, K_98067); set(c2_98068, NM(25), t246063, SITE(158911)); t246063; });
(void)({ const Value t246064 = c2_98068; invoke(t246064, NM(159), SITE(158912), nullptr, uint32_t(0)); });
(void)({ const Value t246065 = l_98110; ({ const Value t246066[] = {Value(function(w17301, "", 2, {c2_98068, finish2_98065, Value(m3_98085), Value(foot8_98084), box10_98069, K_98067, s2_98071, k_98066}, 2))}; invoke(t246065, NM(21), SITE(158913), t246066, uint32_t(1)); }); });
(void)({ const Value t246067 = c2_98068; invoke(t246067, NM(161), SITE(158914), nullptr, uint32_t(0)); });
return undefined;
}
// lampPost 148540
Value w17302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98123 = c[0]; Value y_98124 = c[1]; Value m3_98125 = c[2]; Value ink_98126 = c[3]; Value S37_98127 = c[4]; 
const Value t246073 = get(self, NM(988), SITE(158917)); needObject(t246073); Value c2_98128 = get(t246073, NM(128), SITE(158918));
if (truthy(get(S37_98127, NM(552), SITE(158919)))) {
{
for (Walk t246074(listed({Value((-0.18)), Value(0.14)})); t246074.next();) { Value e_98135 = t246074.now();
(void)({ Value t246075 = add(e_98135, Value(0.05)); f17303(e_98135, t246075, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink_98126, c2_98128, x_98123, m3_98125, y_98124); });
}
(void)f17303(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink_98126, c2_98128, x_98123, m3_98125, y_98124);
(void)f17303(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink_98126, c2_98128, x_98123, m3_98125, y_98124);
{ double i_98136 = 0.0;
for (; (i_98136 < 3.0); (i_98136 = (i_98136 + 1.0))) {
(void)({ double t246077 = ((-0.3) + (i_98136 * 0.3)); double t246078 = ((-0.02) + (i_98136 * 0.3)); f17303(Value(t246077), Value(t246078), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink_98126, c2_98128, x_98123, m3_98125, y_98124); });
} }
}
} else {
{
(void)f17303(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink_98126, c2_98128, x_98123, m3_98125, y_98124);
(void)f17303(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink_98126, c2_98128, x_98123, m3_98125, y_98124);
(void)f17303(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink_98126, c2_98128, x_98123, m3_98125, y_98124);
}
}
if (truthy(get(S37_98127, NM(552), SITE(158920)))) {
{
Value bk_98137 = Value(function(w17304, "bk", 2, {x_98123, m3_98125, y_98124}, 2));
(void)({ const Value t246080 = ({ const Value t246079[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink_98126, undefined, t246079, uint32_t(1)); }); set(c2_98128, NM(158), t246080, SITE(158921)); t246080; });
(void)({ const double t246081 = Jmax(1.0, (0.05 * num(m3_98125))); set(c2_98128, NM(162), Value(t246081), SITE(158922)); t246081; });
for (Walk t246082(listed({Value(0.0), Value(1.05)})); t246082.next();) { Value q2_98140 = t246082.now();
{
(void)({ const Value t246083 = c2_98128; invoke(t246083, NM(159), SITE(158923), nullptr, uint32_t(0)); });
(void)({ const Value t246084 = c2_98128; ({ Arr* t246085 = array(4); spread(t246085, ({ const Value t246086[] = {q2_98140, Value(0.33)}; call(bk_98137, undefined, t246086, uint32_t(2)); })); t246085->push(Value((0.33 * num(m3_98125)))); t246085->push(Value(0.0)); t246085->push(Value(G.TAU66_4477)); const Value t246085r = invoke(t246084, NM(175), SITE(158924), t246085->a, uint32_t(t246085->n)); keep(t246085); t246085r; }); });
(void)({ const Value t246087 = c2_98128; invoke(t246087, NM(163), SITE(158925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t246089 = ({ const Value t246088[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink_98126, undefined, t246088, uint32_t(1)); }); set(c2_98128, NM(158), t246089, SITE(158926)); t246089; });
(void)({ const Value t246090 = c2_98128; invoke(t246090, NM(159), SITE(158927), nullptr, uint32_t(0)); });
for (Walk t246091(({ const Value t246093 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t246093, NM(51), SITE(158928), nullptr, uint32_t(0)); })); t246091.next();) { const Value t246092 = listOf(t246091.now()); Value i_98141 = element(t246092, 0.0); Value q2_98142 = element(t246092, 1.0);
if (truthy(i_98141)) { (void)({ const Value t246094 = c2_98128; ({ Arr* t246095 = array(1); spread(t246095, ({ Arr* t246096 = array(1); spread(t246096, q2_98142); const Value t246096r = call(bk_98137, undefined, t246096->a, uint32_t(t246096->n)); keep(t246096); t246096r; })); const Value t246095r = invoke(t246094, NM(165), SITE(158929), t246095->a, uint32_t(t246095->n)); keep(t246095); t246095r; }); });
 } else { (void)({ const Value t246097 = c2_98128; ({ Arr* t246098 = array(1); spread(t246098, ({ Arr* t246099 = array(1); spread(t246099, q2_98142); const Value t246099r = call(bk_98137, undefined, t246099->a, uint32_t(t246099->n)); keep(t246099); t246099r; })); const Value t246098r = invoke(t246097, NM(166), SITE(158930), t246098->a, uint32_t(t246098->n)); keep(t246098); t246098r; }); });
 }
}
(void)({ const Value t246100 = c2_98128; invoke(t246100, NM(163), SITE(158931), nullptr, uint32_t(0)); });
(void)f17303(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink_98126, c2_98128, x_98123, m3_98125, y_98124);
}
} else {
{ double i_98143 = 0.0;
for (; (i_98143 < 7.0); (i_98143 = (i_98143 + 1.0))) {
(void)({ double t246102 = (2.62 - (i_98143 * 0.28)); double t246103 = (2.74 - (i_98143 * 0.28)); f17303(Value((-0.16)), Value((-0.08)), t246102, t246103, ((i_98143 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_98143 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink_98126, c2_98128, x_98123, m3_98125, y_98124); });
} }
}
return undefined;
}
// drift 148795
Value w17325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98236 = c[0]; Value v_98237 = c[1]; Value dt_98238 = c[2]; Value hold4_98239 = c[3]; Value s2_98240 = c[4]; Value goes2_98241 = c[5]; 
double way3_98242 = std::fabs(num(v_98237)); double dir_98243 = Jsign(num(v_98237));
if (((way3_98242 < 0.02) || less(dt_98238, Value(0.0), 2))) {
{
(void)({ const double t246395 = ({ const double t246394 = 0.0; set(self, NM(606), Value(t246394), SITE(159259)); t246394; }); set(self, NM(853), Value(t246395), SITE(159260)); t246395; });
if ((std::fabs(({ Value t246396 = get(self, NM(88), SITE(159261)); (num(t246396) - f17326(d_98236, goes2_98241)); })) < 0.001)) {
(void)({ const double t246397 = f17326(d_98236, goes2_98241); set(self, NM(88), Value(t246397), SITE(159262)); t246397; });
}
(void)({ const Value t246398 = get(self, NM(88), SITE(159263)); set(self, NM(854), t246398, SITE(159264)); t246398; });
return undefined;
}
}
{ double left_98249 = Jmin(num(dt_98238), 0.5);
for (; (left_98249 > 0.000001); (void)(left_98249 = (left_98249 - 0.01))) {
{
double h4_98250 = Jmin(0.01, left_98249); double x_98251 = (num(d_98236) - (num(v_98237) * left_98249)); double L3_98252 = (truthy(({ const Value t246400 = goes2_98241; !truthy(t246400) ? t246400 : Value(((x_98251 * Jsign(num(v_98237))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_98251 * Jsign(num(v_98237))))) : 120.0); double need3_98253 = ((5.2 * std::fabs(({ double t246402 = f17326(Value((truthy(({ const Value t246401 = goes2_98241; !truthy(t246401) ? t246401 : Value(((x_98251 * num(v_98237)) < 0.0)); })) ? 0.0 : (x_98251 + (num(v_98237) * G.EYE5_4490)))), goes2_98241); (t246402 - num(get(self, NM(88), SITE(159265)))); }))) * Jpow((way3_98242 / L3_98252), 2.0)); double most_98254 = Jmax(({ double t246403 = (9.81 * num(hold4_98239)); (t246403 * (1.0 - (0.4 * num(get(self, NM(1288), SITE(159266)))))); }), Jmin(30.0, need3_98253));
Value a2_98255 = ({ const Value t246404[] = {Value(({ double t246409 = (2.0 * ({ double t246407 = ({ double t246405 = f17327(x_98251, dir_98243, way3_98242, goes2_98241); (t246405 - num(get(self, NM(88), SITE(159267)))); }); (t246407 - ({ Value t246406 = get(self, NM(853), SITE(159268)); (num(t246406) * G.EYE5_4490); })); })); (t246409 / ({ double t246408 = G.EYE5_4490; (t246408 * G.EYE5_4490); })); })), Value((-most_98254)), Value(most_98254)}; call(G.clamp23_4491, undefined, t246404, uint32_t(3)); });
(void)({ const Value t246410 = self; const Value t246412 = get(t246410, NM(606), SITE(159269)); const Value t246413 = add(t246412, ({ const Value t246414[] = {Value((num(a2_98255) - num(get(self, NM(606), SITE(159270))))), Value(((-48.0) * h4_98250)), Value((48.0 * h4_98250))}; call(G.clamp23_4491, undefined, t246414, uint32_t(3)); })); set(t246410, NM(606), t246413, SITE(159271)); t246413; });
(void)({ const Value t246417 = ({ const Value t246415[] = {({ Value t246416 = get(self, NM(853), SITE(159272)); add(t246416, Value((num(get(self, NM(606), SITE(159273))) * h4_98250))); }), Value(((-0.38) * way3_98242)), Value((0.38 * way3_98242))}; call(G.clamp23_4491, undefined, t246415, uint32_t(3)); }); set(self, NM(853), t246417, SITE(159274)); t246417; });
(void)({ const Value t246418 = self; const Value t246420 = get(t246418, NM(88), SITE(159275)); const Value t246421 = add(t246420, Value((num(get(self, NM(853), SITE(159276))) * h4_98250))); set(t246418, NM(88), t246421, SITE(159277)); t246421; });
if (less(get(self, NM(88), SITE(159278)), Value((-0.9)), 0)) {
{
(void)({ const double t246422 = (-0.9); set(self, NM(88), Value(t246422), SITE(159279)); t246422; });
(void)({ const double t246423 = Jmax(0.0, num(get(self, NM(853), SITE(159280)))); set(self, NM(853), Value(t246423), SITE(159281)); t246423; });
}
}
}
} }
if (((!truthy(goes2_98241) && (std::fabs(num(get(self, NM(88), SITE(159282)))) < 0.004)) && (std::fabs(num(get(self, NM(853), SITE(159283)))) < 0.02))) {
(void)({ const double t246426 = ({ const double t246425 = ({ const double t246424 = 0.0; set(self, NM(606), Value(t246424), SITE(159284)); t246424; }); set(self, NM(853), Value(t246425), SITE(159285)); t246425; }); set(self, NM(88), Value(t246426), SITE(159286)); t246426; });
}
(void)({ const Value t246427 = get(self, NM(88), SITE(159287)); set(self, NM(854), t246427, SITE(159288)); t246427; });
{
double z_98256 = (30.0 - num(get(self, NM(88), SITE(159289)))); double D9_98257 = std::fabs(num(d_98236)); double hi_98258 = (((D9_98257 > 74.0) && less(Value(D9_98257), get(G.STOP_672, NM(100), SITE(159291)), 0)) ? ((30.0 - ({ Value t246429 = ({ const Value t246428[] = {d_98236}; call(G.slip_677, undefined, t246428, uint32_t(1)); }); (num(t246429) * num(get(G.STOP_672, NM(854), SITE(159290)))); })) + 2.4) : 40.0); Value near13_98259 = ({ const Value t246430[] = {({ const Value t246431 = get(self, NM(4), SITE(159292)); ({ const Value t246432[] = {s2_98240}; invoke(t246431, NM(116), SITE(159293), t246432, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t246430, uint32_t(1)); }); double out10_98260 = (less(get(self, NM(88), SITE(159294)), Value(0.5), 0) ? 0.0 : ({ double t246434 = Jmin(((z_98256 + 0.85) - hi_98258), ((num(near13_98259) - z_98256) + 0.85)); Jmax(t246434, ((num(({ const Value t246433[] = {d_98236}; call(G.tarmac_1007, undefined, t246433, uint32_t(1)); })) - z_98256) + 0.85)); }));
(void)({ const Value t246436 = ({ const Value t246435[] = {Value((out10_98260 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp23_4491, undefined, t246435, uint32_t(3)); }); set(self, NM(1288), t246436, SITE(159295)); t246436; });
}
return undefined;
}
// constructor 149048
Value w17339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246693 = self; invoke(t246693, NM(178), SITE(159534), nullptr, uint32_t(0)); });
(void)({ const double t246696 = ({ const double t246695 = ({ const double t246694 = 0.0; set(self, NM(470), Value(t246694), SITE(159535)); t246694; }); set(self, NM(3792), Value(t246695), SITE(159536)); t246695; }); set(self, NM(95), Value(t246696), SITE(159537)); t246696; });
(void)({ const double t246697 = (-0.3); set(self, NM(3793), Value(t246697), SITE(159538)); t246697; });
(void)({ const double t246698 = 4.5; set(self, NM(2863), Value(t246698), SITE(159539)); t246698; });
(void)({ const Value t246699 = made(SHAPE(2403), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1302), t246699, SITE(159540)); t246699; });
return self;
}
// see 149490
Value w17379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98457 = c[0]; 
if (truthy(on13_98457)) {
(void)({ const Value t247215 = TX(2); set(self, NM(3520), t247215, SITE(160159)); t247215; });
}
(void)({ const Value t247216 = self; ({ const Value t247217[] = {TX(3615), Value((truthy(on13_98457) ? 1.0 : 0.0))}; invoke(t247216, NM(448), SITE(160160), t247217, uint32_t(2)); }); });
if (!truthy(on13_98457)) {
(void)({ Value t247219; t247219 = ({ const Value t247220 = get(self, NM(1474), SITE(160161)); if (t247220.none()) goto L247218; ({ const Value t247221[] = {Value(0.0)}; invoke(t247220, NM(458), SITE(160162), t247221, uint32_t(1)); }); }); L247218: t247219; });
}
return undefined;
}
// outside 149517
Value w17387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_98462 = ({ const Value t247251 = get(self, NM(119), SITE(160192)); !truthy(t247251) ? t247251 : get(({ const Value t247250[] = {get(self, NM(119), SITE(160193))}; call(G.liveOf_1737, undefined, t247250, uint32_t(1)); }), NM(586), SITE(160194)); });
return ({ const bool t247254 = !!truthy(T4_98462); !t247254 ? Value(t247254) : ({ const Value t247253 = ({ const Value t247252 = get(T4_98462, NM(12), SITE(160195)); truthy(t247252) ? t247252 : Value(less(get(T4_98462, NM(918), SITE(160196)), Value(0.0), 1)); }); truthy(t247253) ? t247253 : get(T4_98462, NM(1734), SITE(160197)); }); });
}
// walk 149562
Value w17394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98478 = c[0]; 
if (truthy(({ const bool t247289 = !truthy(get(self, NM(2381), SITE(160244))); t247289 ? Value(t247289) : get(self, NM(924), SITE(160245)); }))) {
return Value(false);
}
return ({ const Value t247290 = get(self, NM(873), SITE(160246)); ({ const Value t247291[] = {kind3_98478}; invoke(t247290, NM(2573), SITE(160247), t247291, uint32_t(1)); }); });
}
// lines 151545
Value w17567(const Call& c) { (void)c;     Value x_99068 = c[0]; 
return listed({listed({TX(2), TX(14441)}), listed({TX(2960), TX(14442), TX(14443)}), listed({TX(2960), TX(14444), TX(14443)}), listed({TX(1392), TX(693)}), listed({TX(2), TX(14445)}), listed({TX(2451), TX(14446), TX(14447)}), listed({TX(2960), TX(14448), TX(14449)}), listed({TX(2), TX(14450)})});
}
// log 151610
Value w17586(const Call& c) { (void)c;     Value x_99084 = c[0]; Value k_99085 = c[1]; 
return glue({TX(14520), (equal(k_99085, TX(14510)) ? TX(14521) : TX(14522))});
}
// set 152223
Value w17762(const Call& c) { (void)c;     Value x_99257 = c[0]; 
return (truthy(({ const Value t249344 = listed({TX(2963), TX(2397)}); ({ const Value t249345[] = {get(get(get(x_99257, NM(77), SITE(162561)), NM(1983), SITE(162562)), NM(75), SITE(162563))}; invoke(t249344, NM(277), SITE(162564), t249345, uint32_t(1)); }); })) ? TX(15238) : TX(13721));
}
// function 152971
Value w17913(const Call& c) { (void)c;     Value l2_99500 = c[0]; 
return Value(!looseEqual(get(l2_99500, NM(2051), SITE(162856)), null));
}
// function 153103
Value w17957(const Call& c) { (void)c;     Value q2_99573 = c[0]; 
return Value(!truthy(({ const Value t249823 = regex(TX(15359), ""); ({ const Value t249824[] = {get(q2_99573, NM(854), SITE(162950))}; invoke(t249823, NM(210), SITE(162951), t249824, uint32_t(1)); }); })));
}
// function 153348
Value w17975(const Call& c) { (void)c;     Value q2_99598 = c[0]; 
return Value(less(get(q2_99598, NM(8), SITE(162991)), Value(2000.0), 0));
}
// ok 153519
Value w18010(const Call& c) { (void)c;      
return Value(true);
}
// title 153523
Value w18025(const Call& c) { (void)c;      
return TX(15393);
}
// function 154468
Value w18195(const Call& c) { (void)c;     Value x_100009 = c[0]; 
return element(x_100009, 1.0);
}
// briefing 155575
Value w18256(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100134 = c[0]; Value r_100135 = c[1]; 
return (equal(get(r_100135, NM(1019), SITE(164324)), TX(3338)) ? TX(15700) : (equal(get(r_100135, NM(56), SITE(164323)), TX(3226)) ? glue({TX(15694), ({ const Value t251543[] = {get(get(s2_100134, NM(2034), SITE(164310)), NM(757), SITE(164311)), Value(3.0)}; call(G.sec5_4601, undefined, t251543, uint32_t(2)); }), TX(2801)}) : (equal(get(r_100135, NM(56), SITE(164322)), TX(3172)) ? TX(15701) : (truthy(get(r_100135, NM(857), SITE(164321))) ? TX(15702) : (truthy(get(r_100135, NM(2052), SITE(164320))) ? glue({TX(15703), ({ const Value t251544[] = {get(r_100135, NM(2053), SITE(164312))}; call(G.sec5_4601, undefined, t251544, uint32_t(1)); }), TX(2801)}) : (equal(get(r_100135, NM(56), SITE(164319)), TX(3229)) ? (truthy(get(get(get(s2_100134, NM(2034), SITE(164316)), NM(236), SITE(164317)), NM(808), SITE(164318))) ? TX(15704) : glue({({ const Value t251545[] = {get(get(get(s2_100134, NM(2034), SITE(164313)), NM(236), SITE(164314)), NM(2066), SITE(164315))}; call(G.money_4599, undefined, t251545, uint32_t(1)); }), TX(15705)})) : TX(15702)))))));
}
// function 155777
Value w18384(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100379 = c.fn->held_()[0];  Value f3_100389 = c[0]; 
return get(({ const Value t252814[] = {f3_100389, get(c2_100379, NM(110), SITE(165637))}; call(G.faultOf_4642, undefined, t252814, uint32_t(2)); }), NM(128), SITE(165638));
}
// function 156168
Value w18472(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_100613 = c.fn->held_()[0];   
return ({ const Value t253485 = get(self, NM(193), SITE(166464)); !truthy(t253485) ? t253485 : ({ const Value t253483 = host4_100613; ({ const Value t253484[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t253483, NM(2317), SITE(166465), t253484, uint32_t(2)); }); }); });
}
// Hall 156837
Value w18533(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4909;
}
// lifting 156841
Value w18537(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4911;
}
// heightFor 157464
Value w18649(const Call& c) { (void)c;     Value G16_100957 = c[0]; 
return Value((equal(get(G16_100957, NM(56), SITE(167287)), TX(1285)) ? 0.0 : 0.36));
}
// function 158569
Value w18786(const Call& c) { (void)c;     Value p2_101348 = c[0]; 
(void)({ const Value t255299 = p2_101348; ({ const Value t255300[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4001)}; invoke(t255299, NM(126), SITE(167978), t255300, uint32_t(5)); }); });
(void)({ const Value t255301 = p2_101348; ({ const Value t255302[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4002), Value(0.0)}; invoke(t255301, NM(221), SITE(167979), t255302, uint32_t(3)); }); });
return undefined;
}
// function 158581
Value w18792(const Call& c) { (void)c;     Value p3_101358 = c[0]; 
return ({ const Value t255335 = p3_101358; ({ const Value t255336[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1697), Value(0.0)}; invoke(t255335, NM(126), SITE(167997), t255336, uint32_t(6)); }); });
}
// function 158629
Value w18810(const Call& c) { (void)c;     Value c2_101386 = c[0]; 
return Value((less(({ const Value t255441 = get(c2_101386, NM(1900), SITE(168075)); truthy(t255441) ? t255441 : Value(1.0); }), Value(4.0), 0) || less(get(c2_101386, NM(1900), SITE(168076)), Value(18.0), 1)));
}
// on5 159202
Value w18892(const Call& c) { (void)c;     Value t_101506 = c[0]; Value a2_101507 = c[1]; Value b_101508 = c[2]; 
return Value((less(t_101506, a2_101507, 3) && less(t_101506, b_101508, 0)));
}
// function 159859
Value w18959(const Call& c) { (void)c;     Value c2_101669 = c[0]; 
return ({ const Value t256251 = c2_101669; ({ const Value t256252[] = {TX(1081), Value(function(w18960, "", 1, {c2_101669}, 2))}; invoke(t256251, NM(2211), SITE(168674), t256252, uint32_t(2)); }); });
}
// function 160356
Value w19048(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_101854 = c.fn->held_()[0]; const bool truck3_101866 = truthy(c.fn->held_()[1]);  Value p3_101888 = c[0]; 
(void)({ const Value t256919 = p3_101888; ({ const Value t256920[] = {Value(0.0), Value(0.06), Value(0.012), TX(1697)}; invoke(t256919, NM(112), SITE(169130), t256920, uint32_t(4)); }); });
Value D9_101889 = get(get(shop2_101854, NM(554), SITE(169131)), NM(1928), SITE(169132));
if (truck3_101866) {
{
(void)({ const Value t256921 = p3_101888; ({ const Value t256922[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3823), G.INK13_5082, Value(0.01)}; invoke(t256921, NM(126), SITE(169133), t256922, uint32_t(7)); }); });
(void)({ const Value t256923 = p3_101888; ({ const Value t256924[] = {TX(16571), Value(0.0), Value((-0.07)), Value(0.045), TX(16572)}; invoke(t256923, NM(122), SITE(169134), t256924, uint32_t(5)); }); });
}
} else {
if (equal(D9_101889, TX(2585))) {
{
(void)({ const Value t256925 = p3_101888; ({ const Value t256926[] = {TX(16573), TX(16574), G.INK13_5082, Value(0.008)}; invoke(t256925, NM(217), SITE(169135), t256926, uint32_t(4)); }); });
(void)({ const Value t256927 = p3_101888; ({ const Value t256928[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5082, Value(0.02)}; invoke(t256927, NM(126), SITE(169136), t256928, uint32_t(7)); }); });
(void)({ const Value t256929 = p3_101888; ({ const Value t256930[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5082, Value(0.02)}; invoke(t256929, NM(126), SITE(169137), t256930, uint32_t(7)); }); });
}
} else {
if (equal(D9_101889, TX(4394))) {
{
(void)({ const Value t256931 = p3_101888; ({ const Value t256932[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1661), Value(0.014)}; invoke(t256931, NM(183), SITE(169138), t256932, uint32_t(3)); }); });
(void)({ const Value t256933 = p3_101888; ({ const Value t256934[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16575), G.INK13_5082, Value(0.012)}; invoke(t256933, NM(126), SITE(169139), t256934, uint32_t(7)); }); });
(void)({ const Value t256935 = p3_101888; ({ const Value t256936[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1734), G.INK13_5082, Value(0.004)}; invoke(t256935, NM(126), SITE(169140), t256936, uint32_t(7)); }); });
(void)({ const Value t256937 = p3_101888; ({ const Value t256938[] = {TX(16576), Value(0.0), Value((-0.238)), Value(0.045), TX(1710)}; invoke(t256937, NM(122), SITE(169141), t256938, uint32_t(5)); }); });
}
} else {
(void)({ const Value t256939[] = {p3_101888}; call(G.shadesOn_5090, undefined, t256939, uint32_t(1)); });
}
}
}
return undefined;
}
// offer 160698
Value w19109(const Call& c) { Globals& G = *now_; (void)c;     Value d_102075 = c[0]; 
return made(SHAPE(2611), {(truthy(({ const Value t257435[] = {d_102075}; call(G.kin2_5087, undefined, t257435, uint32_t(1)); })) ? TX(2793) : TX(2794)), listed({({ Obj* t257436 = object(6); copyInto(t257436, d_102075); t257436->put(NM(419), TX(2201)); t257436->put(NM(929), TX(3335)); t257436->put(NM(102), Value(18.4)); t257436->put(NM(488), Value(0.0)); t257436->put(NM(890), Value(function(w19110, "play", 1, {d_102075}, 0))); Value{t257436}; })})});
}
// bow3 161235
Value w19157(const Call& c) { Globals& G = *now_; (void)c;     Value p_102186 = c[0]; Value t257648 = c[1]; if (t257648.undef()) t257648 = Value(1.0); Value s2_102187 = t257648; 
for (Walk t257649(listed({Value((-1.0)), Value(1.0)})); t257649.next();) { Value d_102188 = t257649.now();
{
(void)({ const Value t257650 = p_102186; ({ const Value t257651[] = {glue({TX(1715), Value(((num(d_102188) * 0.07) * num(s2_102187))), TX(197), Value((0.09 * num(s2_102187))), TX(197), Value(((num(d_102188) * 0.13) * num(s2_102187))), TX(197), Value((0.05 * num(s2_102187))), TX(1525), Value(((num(d_102188) * 0.14) * num(s2_102187))), TX(197), Value(((-0.03) * num(s2_102187))), TX(16668)}), TX(16575), G.INK13_5082, Value(0.005)}; invoke(t257650, NM(217), SITE(169556), t257651, uint32_t(4)); }); });
(void)({ const Value t257652 = p_102186; ({ const Value t257653[] = {glue({TX(1715), Value(((num(d_102188) * 0.03) * num(s2_102187))), TX(197), Value(((-0.08) * num(s2_102187))), TX(197), Value(((num(d_102188) * 0.08) * num(s2_102187))), TX(197), Value(((-0.13) * num(s2_102187))), TX(1894), Value(((num(d_102188) * 0.045) * num(s2_102187))), TX(197), Value(((-0.14) * num(s2_102187))), TX(1525), Value(((num(d_102188) * 0.01) * num(s2_102187))), TX(197), Value(((-0.07) * num(s2_102187))), TX(16668)}), TX(16669), G.INK13_5082, Value(0.004)}; invoke(t257652, NM(217), SITE(169557), t257653, uint32_t(4)); }); });
}
}
(void)({ const Value t257654 = p_102186; ({ const Value t257655[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_102187))), TX(16670), G.INK13_5082, Value(0.004)}; invoke(t257654, NM(112), SITE(169558), t257655, uint32_t(6)); }); });
return undefined;
}
// clutch 161869
Value w19189(const Call& c) { (void)c;     Value c2_102288 = c[0]; 
return f5802(c2_102288, TX(2728));
}
// at 162275
Value w19224(const Call& c) { (void)c;   const Value w_102361 = c.fn->held_()[0];  Value t_102362 = c[0]; 
return made(SHAPE(2584), {({ const Value t257919 = w_102361; ({ const Value t257920[] = {t_102362}; invoke(t257919, NM(53), SITE(169760), t257920, uint32_t(1)); }); })});
}
// function 162353
Value w19250(const Call& c) { (void)c;   const Value t0_102436 = c.fn->held_()[0];  Value q2_102437 = c[0]; 
return listed({add(t0_102436, q2_102437), TX(3937), Value((-9.0)), Value(0.3)});
}
// function 162986
Value w19361(const Call& c) { (void)c;   const Value k_102720 = c.fn->held_()[0];  Value q2_102722 = c[0]; 
return ({ const bool t258886 = equal(q2_102722, k_102720); t258886 ? Value(t258886) : ({ const Value t258885 = ({ const Value t258879 = q2_102722; ({ const Value t258880[] = {k_102720}; invoke(t258879, NM(354), SITE(170568), t258880, uint32_t(1)); }); }); !truthy(t258885) ? t258885 : ({ const Value t258881 = regex(TX(14103), ""); ({ const Value t258882[] = {({ const Value t258883 = q2_102722; ({ const Value t258884[] = {lengthOf(k_102720, SITE(170569))}; invoke(t258883, NM(211), SITE(170570), t258884, uint32_t(1)); }); })}; invoke(t258881, NM(210), SITE(170571), t258882, uint32_t(1)); }); }); }); });
}
// skip 163406
Value w19417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102887 = get(self, NM(336), SITE(171178));
if (!truthy(r_102887)) {
return Value(false);
}
(void)({ const Value t259498 = null; set(self, NM(2038), t259498, SITE(171179)); t259498; });
(void)({ Value t259500; t259500 = ({ const Value t259501 = get(self, NM(2191), SITE(171180)); const Value t259502 = get(t259501, NM(2102), SITE(171181)); if (t259502.none()) goto L259499; call(t259502, t259501, nullptr, uint32_t(0)); }); L259499: t259500; });
(void)({ const double t259503 = 1.0; set(r_102887, NM(3971), Value(t259503), SITE(171182)); t259503; });
(void)({ const Value t259504 = self; ({ const Value t259505[] = {Value(true)}; invoke(t259504, NM(503), SITE(171183), t259505, uint32_t(1)); }); });
(void)({ Value t259507; t259507 = ({ const Value t259508 = get(self, NM(2191), SITE(171184)); const Value t259509 = get(t259508, NM(2411), SITE(171185)); if (t259509.none()) goto L259506; ({ const Value t259510[] = {Value(array())}; call(t259509, t259508, t259510, uint32_t(1)); }); }); L259506: t259507; });
return Value(true);
}
// view 163530
Value w19436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102929 = get(self, NM(336), SITE(171427));
return (equal(Value(kindOf(get(r_102929, NM(322), SITE(171431)))), TX(111)) ? ({ const Value t259744 = r_102929; ({ const Value t259745[] = {get(r_102929, NM(853), SITE(171428))}; invoke(t259744, NM(322), SITE(171429), t259745, uint32_t(1)); }); }) : get(r_102929, NM(322), SITE(171430)));
}
// leave 164078
Value w19553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(360), SITE(172543)), NM(193), SITE(172544)), null)) {
(void)({ Value t260883; t260883 = ({ const Value t260884 = get(self, NM(3526), SITE(172545)); const Value t260885 = get(t260884, NM(2102), SITE(172546)); if (t260885.none()) goto L260882; call(t260885, t260884, nullptr, uint32_t(0)); }); L260882: t260883; });
}
if (truthy(get(get(self, NM(360), SITE(172547)), NM(336), SITE(172548)))) {
(void)({ const Value t260886 = get(self, NM(360), SITE(172549)); invoke(t260886, NM(1637), SITE(172550), nullptr, uint32_t(0)); });
}
(void)({ const Value t260887 = null; set(get(self, NM(360), SITE(172551)), NM(193), t260887, SITE(172552)); t260887; });
(void)({ const Value t260888 = get(self, NM(902), SITE(172553)); invoke(t260888, NM(3966), SITE(172554), nullptr, uint32_t(0)); });
return undefined;
}
// function 164266
Value w19581(const Call& c) { (void)c;   const Value q2_103346 = c.fn->held_()[0]; const Value c2_103347 = c.fn->held_()[1]; const Value t_103348 = c.fn->held_()[2];  Value p_103350 = c[0]; 
return ({ Value t261044; t261044 = ({ const Value t261045 = q2_103346; const Value t261046 = get(t261045, NM(533), SITE(172702)); if (t261046.none()) goto L261043; ({ const Value t261047[] = {p_103350, get(c2_103347, NM(633), SITE(172703)), t_103348}; call(t261046, t261045, t261047, uint32_t(3)); }); }); L261043: t261044; });
}
// function 164883
Value w19681(const Call& c) { (void)c;   const Value r_103578 = c.fn->held_()[0]; const Value col_103579 = c.fn->held_()[1]; const Value al_103580 = c.fn->held_()[2]; const Value n3_103581 = c.fn->held_()[3];  Value x_103582 = c[0]; Value k_103583 = c[1]; 
return f66(x_103582, Value(0.0), Value(0.0), (num(r_103578) * num(k_103583)), col_103579, al_103580, n3_103581);
}
// function 165260
Value w19725(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_103837 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103838 = c[0]; 
Value A3_103839 = ({ Value t262114 = G.ART_1313; element(t262114, get(q2_103838, NM(110), SITE(173363))); }); double x_103840 = ({ Value t262115 = a2_103837->v; (num(t262115) - num(get(A3_103839, NM(534), SITE(173364)))); }); Value m3_103841 = ({ Value t262116 = a2_103837->v; add(t262116, Value((num(lengthOf(A3_103839, SITE(173365))) / 2.0))); });
(void)(a2_103837->v = ({ Value t262117 = a2_103837->v; add(t262117, add(lengthOf(A3_103839, SITE(173366)), Value(1.05))); }));
return ({ Obj* t262118 = object(4); copyInto(t262118, q2_103838); t262118->put(NM(7), Value(x_103840)); t262118->put(NM(235), m3_103841); t262118->put(NM(1385), A3_103839); Value{t262118}; });
}
// canvas 165952
Value w19814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104139 = c[0]; Value h4_104140 = c[1]; 
Value c2_104141 = ({ const Value t263126 = global(NM(5), SITE(174174)); ({ const Value t263127[] = {TX(18)}; invoke(t263126, NM(39), SITE(174175), t263127, uint32_t(1)); }); });
(void)({ const double t263128 = Jmax(1.0, Jround(num(w_104139))); set(c2_104141, NM(27), Value(t263128), SITE(174176)); t263128; });
(void)({ const double t263129 = Jmax(1.0, Jround(num(h4_104140))); set(c2_104141, NM(40), Value(t263129), SITE(174177)); t263129; });
return c2_104141;
}
// function 166277
Value w19838(const Call& c) { (void)c;     Value p2_104348 = c[0]; 
return ({ const Value t263659 = p2_104348; ({ const Value t263660[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17088), Value(0.0)}; invoke(t263659, NM(126), SITE(174705), t263660, uint32_t(6)); }); });
}
// M7 166499
Value f19884(Value a3_104548, Value b2_104549, Value up6_104521) { 
return ({ const Value t264075 = a3_104548; ({ const Value t264076[] = {Value(function(w19885, "", 2, {b2_104549, up6_104521}, 2))}; invoke(t264075, NM(16), SITE(174934), t264076, uint32_t(1)); }); });
}
// bake 166812
Value w19924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264359 = listOf(({ const Value t264357 = self; ({ const Value t264358[] = {Value(G.HIGH10_5368), Value(G.LOW13_5369)}; invoke(t264357, NM(2576), SITE(175178), t264358, uint32_t(2)); }); })); Value b_104652 = element(t264359, 0.0); Value l_104653 = element(t264359, 1.0); Value d_104654 = element(t264359, 2.0); Value k_104655 = get(self, NM(135), SITE(175179)); Value x_104656 = ({ const Value t264360 = b_104652; ({ const Value t264361[] = {TX(19)}; invoke(t264360, NM(41), SITE(175180), t264361, uint32_t(1)); }); }); Value p_104657 = ({ const Value t264362[] = {x_104656, k_104655}; construct(G.Pen6_5359, t264362, uint32_t(2)); });
(void)({ const bool t264363 = true; set(p_104657, NM(832), Value(t264363), SITE(175181)); t264363; });
(void)({ const Value t264364 = self; ({ const Value t264365[] = {x_104656, b_104652, d_104654}; invoke(t264364, NM(341), SITE(175182), t264365, uint32_t(3)); }); });
(void)({ const Value t264366 = p_104657; ({ const Value t264367[] = {Value(0.0), get(self, NM(224), SITE(175183)), Value(function(w19925, "", 1, {x_104656, k_104655, self}, 2))}; invoke(t264366, NM(53), SITE(175184), t264367, uint32_t(3)); }); });
Value y_104658 = ({ const Value t264368 = l_104653; ({ const Value t264369[] = {TX(19)}; invoke(t264368, NM(41), SITE(175185), t264369, uint32_t(1)); }); });
(void)({ const Value t264370 = TX(17177); set(y_104658, NM(25), t264370, SITE(175186)); t264370; });
(void)({ const Value t264371 = y_104658; ({ const Value t264372[] = {Value(0.0), Value(0.0), get(l_104653, NM(27), SITE(175187)), get(l_104653, NM(40), SITE(175188))}; invoke(t264371, NM(44), SITE(175189), t264372, uint32_t(4)); }); });
(void)({ const Value t264373 = TX(296); set(y_104658, NM(220), t264373, SITE(175190)); t264373; });
(void)({ double t264374 = (num(get(l_104653, NM(27), SITE(175191))) * 0.62); double t264375 = (num(get(l_104653, NM(40), SITE(175192))) * 0.3); double t264376 = (num(get(l_104653, NM(27), SITE(175193))) * 0.8); double t264377 = (num(get(l_104653, NM(40), SITE(175194))) * 1.25); f1760(y_104658, Value(t264374), Value(t264375), Value(t264376), Value(t264377), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t264378 = (num(get(l_104653, NM(27), SITE(175195))) * 0.72); double t264379 = (num(get(l_104653, NM(40), SITE(175196))) * 0.3); double t264380 = (num(get(l_104653, NM(27), SITE(175197))) * 0.45); double t264381 = (num(get(l_104653, NM(40), SITE(175198))) * 0.9); f1760(y_104658, Value(t264378), Value(t264379), Value(t264380), Value(t264381), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t264382 = (num(get(l_104653, NM(27), SITE(175199))) * 0.12); double t264383 = (num(get(l_104653, NM(40), SITE(175200))) * 0.75); double t264384 = (num(get(l_104653, NM(27), SITE(175201))) * 0.3); double t264385 = (num(get(l_104653, NM(40), SITE(175202))) * 0.6); f1760(y_104658, Value(t264382), Value(t264383), Value(t264384), Value(t264385), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 166855
Value w19930(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104670 = c.fn->held_()[0];  Value p3_104672 = c[0]; 
(void)({ const Value t264443 = p3_104672; ({ const Value t264444[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t264445 = p3_104672; ({ const Value t264446[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17191)}), listed({Value(0.36), TX(17192)}), listed({Value(0.37), TX(17193)}), listed({Value(1.0), TX(17194)})}; invoke(t264445, NM(236), SITE(175233), t264446, uint32_t(8)); }); }), Value(0.0)}; invoke(t264443, NM(126), SITE(175234), t264444, uint32_t(6)); }); });
(void)({ const Value t264447 = p3_104672; ({ const Value t264448[] = {Value(0.045), Value(0.062), Value(0.02), TX(17195), Value(0.0)}; invoke(t264447, NM(112), SITE(175235), t264448, uint32_t(5)); }); });
(void)({ const Value t264449 = p3_104672; ({ const Value t264450[] = {Value(0.062), Value(0.058), Value(0.017), TX(17196), Value(0.0)}; invoke(t264449, NM(112), SITE(175236), t264450, uint32_t(5)); }); });
(void)({ const Value t264451 = p3_104672; ({ const Value t264452[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17197), Value(0.0)}; invoke(t264451, NM(112), SITE(175237), t264452, uint32_t(5)); }); });
(void)({ const Value t264453 = p3_104672; ({ const Value t264454[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17198), Value(0.0)}; invoke(t264453, NM(126), SITE(175238), t264454, uint32_t(6)); }); });
if (truthy(q2_104670)) {
{
double s2_104673 = 0.031; double big3_104674 = 60.0; Value c2_104675 = ({ const Value t264455 = global(NM(5), SITE(175239)); ({ const Value t264456[] = {TX(18)}; invoke(t264455, NM(39), SITE(175240), t264456, uint32_t(1)); }); });
(void)({ const double t264457 = (5.4 * big3_104674); set(c2_104675, NM(27), Value(t264457), SITE(175241)); t264457; });
(void)({ const double t264458 = (2.6 * big3_104674); set(c2_104675, NM(40), Value(t264458), SITE(175242)); t264458; });
Value o_104676 = ({ const Value t264459[] = {({ const Value t264460 = c2_104675; ({ const Value t264461[] = {TX(19)}; invoke(t264460, NM(41), SITE(175243), t264461, uint32_t(1)); }); }), Value(big3_104674)}; construct(G.Pen6_5359, t264459, uint32_t(2)); });
{ try {
(void)({ const Value t264463 = o_104676; ({ const Value t264464[] = {Value((num(get(c2_104675, NM(27), SITE(175244))) * 0.1)), Value((num(get(c2_104675, NM(40), SITE(175245))) * 0.86)), Value(function(w19931, "", 1, {q2_104670}, 2))}; invoke(t264463, NM(53), SITE(175246), t264464, uint32_t(3)); }); });
(void)({ const Value t264465 = get(p3_104672, NM(7), SITE(175247)); ({ const Value t264466[] = {get(get(p3_104672, NM(7), SITE(175248)), NM(1497), SITE(175249)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t264465, NM(46), SITE(175250), t264466, uint32_t(5)); }); });
}
 catch (Thrown& t264462) { (void)t264462; 
} }
(void)({ const Value t264467 = get(p3_104672, NM(7), SITE(175251)); invoke(t264467, NM(31), SITE(175252), nullptr, uint32_t(0)); });
(void)({ const Value t264468 = get(p3_104672, NM(7), SITE(175253)); ({ const Value t264469[] = {Value(1.0), Value((-1.0))}; invoke(t264468, NM(155), SITE(175254), t264469, uint32_t(2)); }); });
(void)({ const Value t264470 = get(p3_104672, NM(7), SITE(175255)); ({ const Value t264471[] = {c2_104675, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_104673)))), Value((5.4 * s2_104673)), Value((2.6 * s2_104673))}; invoke(t264470, NM(46), SITE(175256), t264471, uint32_t(5)); }); });
(void)({ const Value t264472 = get(p3_104672, NM(7), SITE(175257)); invoke(t264472, NM(38), SITE(175258), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 166907
Value w19937(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_104698 = c.fn->held_()[0]; const Value h4_104699 = c.fn->held_()[1]; const Value i_104693 = c.fn->held_()[2]; const Value what_104691 = c.fn->held_()[3]; const Value size2_104689 = c.fn->held_()[4]; const Value v_104692 = c.fn->held_()[5];  Value p2_104702 = c[0]; 
(void)({ const Value t264523 = p2_104702; ({ const Value t264524[] = {({ Arr* t264525 = array(5); t264525->push(listed({Value(((-num(w_104698)) / 2.0)), Value(0.006)})); t264525->push(listed({Value((num(w_104698) / 2.0)), Value(0.006)})); t264525->push(listed({Value((num(w_104698) / 2.0)), Value(((-num(h4_104699)) + 0.004))})); spread(t264525, ({ const Value t264526 = global(NM(154), SITE(175306)); ({ const Value t264527[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w19938, "", 2, {w_104698, h4_104699}, 2))}; invoke(t264526, NM(100), SITE(175307), t264527, uint32_t(2)); }); })); t264525->push(listed({Value(((-num(w_104698)) / 2.0)), Value(((-num(h4_104699)) + 0.004))})); Value{t264525}; }), ({ Value t264528 = listed({TX(17201), TX(17202), TX(17203)}); element(t264528, Jmod(num(i_104693), 3.0)); }), G.INK18_5361, Value(0.0014)}; invoke(t264523, NM(221), SITE(175308), t264524, uint32_t(4)); }); });
(void)({ const Value t264529 = self; ({ const Value t264530[] = {p2_104702, (equal(what_104691, TX(17199)) ? TX(17204) : ({ const Value t264531 = get(self, NM(217), SITE(175309)); ({ const Value t264532[] = {what_104691}; invoke(t264531, NM(230), SITE(175310), t264532, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_104689, Value((num(w_104698) * 0.92)), TX(17205), Value(600.0)}; invoke(t264529, NM(37), SITE(175311), t264530, uint32_t(8)); }); });
(void)({ const Value t264533 = self; ({ const Value t264534[] = {p2_104702, ({ Value t264537 = (less(v_104692, Value(0.0), 1) ? TX(4795) : (equal(what_104691, TX(17199)) ? TX(2) : TX(4796))); add(t264537, ({ const Value t264535 = get(self, NM(217), SITE(175312)); ({ const Value t264536[] = {Value(std::fabs(num(v_104692)))}; invoke(t264535, NM(885), SITE(175313), t264536, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_104689) * 1.12)), Value((num(w_104698) * 0.92)), (less(v_104692, Value(0.0), 1) ? TX(17206) : TX(17207)), Value(700.0)}; invoke(t264533, NM(37), SITE(175314), t264534, uint32_t(8)); }); });
for (Walk t264538(listed({Value((-0.004)), Value(0.004)})); t264538.next();) { Value d_104705 = t264538.now();
(void)({ const Value t264539 = p2_104702; ({ const Value t264540[] = {Value((num(d_104705) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_104705, Value(0.0), 0) ? TX(17208) : TX(17209)), G.INK18_5361, Value(0.002), Value(0.0012)}; invoke(t264539, NM(126), SITE(175315), t264540, uint32_t(8)); }); });
}
(void)({ const Value t264541 = p2_104702; ({ const Value t264542[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(6999), Value(0.0)}; invoke(t264541, NM(126), SITE(175316), t264542, uint32_t(6)); }); });
return undefined;
}
// tip 167765
Value w20050(const Call& c) { (void)c;     Value q2_105214 = c[0]; 
return made(SHAPE(2734), {TX(661), Value(9.6), Value(8.0), listed({TX(3316), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4408), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4408), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4593), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w20051, "live", 2, {q2_105214}, 2))});
}
// function 167805
Value w20059(const Call& c) { (void)c;     Value p3_105235 = c[0]; 
return f1767(p3_105235, Value(0.0), Value(object()));
}
// heardrival 167814
Value w20061(const Call& c) { (void)c;     Value q2_105238 = c[0]; 
return made(SHAPE(2734), {TX(661), Value(9.4), Value(8.0), listed({TX(3316), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4403), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4593), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(732), Value((-15.0)), Value(0.3)})}), Value(function(w20062, "live", 2, {q2_105238}, 2))});
}
// live 168409
Value w20162(const Call& c) { Globals& G = *now_; (void)c;     Value p_105489 = c[0]; Value t_105490 = c[1]; 
Value C5_105491 = listed({TX(16541), TX(4073), TX(17447), TX(17446), TX(1738), TX(17280), TX(17448), TX(17449)}); Value H6_105492 = listed({TX(17450), TX(6165), TX(4319), TX(4471), TX(17451), TX(17355)}); Value K_105493 = listed({TX(4472), TX(17452), TX(3834), TX(17453), TX(17454)}); Value A3_105494 = listed({TX(959), TX(950), TX(470), TX(2201), TX(60), TX(791), TX(974), TX(58), TX(988), TX(2201), TX(60), TX(731)});
{ double r_105495 = 1.0;
for (; (r_105495 >= 0.0); (r_105495 = (r_105495 - 1.0))) {
{ double i_105496 = 0.0;
for (; (i_105496 < 12.0); (i_105496 = (i_105496 + 1.0))) {
{
double n3_105497 = ({ double t266532 = (r_105495 * 12.0); (t266532 + i_105496); }); double a2_105498 = ({ double t266535 = ({ double t266533 = (2.35 + (i_105496 * 0.57)); (t266533 + (truthy(r_105495) ? 0.28 : 0.0)); }); (t266535 + (0.1 * (num(({ const Value t266534[] = {Value(n3_105497), Value(1.0)}; call(G.hash_224, undefined, t266534, uint32_t(2)); })) - 0.5))); }); double z_105499 = std::floor(({ Value t266538 = add(t_105490, Value((9.0 * num(({ const Value t266536[] = {Value(n3_105497), Value(2.0)}; call(G.hash_224, undefined, t266536, uint32_t(2)); }))))); (num(t266538) / (1.6 + (1.5 * num(({ const Value t266537[] = {Value(n3_105497), Value(3.0)}; call(G.hash_224, undefined, t266537, uint32_t(2)); }))))); })); Value act5_105500 = element(A3_105494, double(i32(({ Value t266540 = ({ const Value t266539[] = {Value(n3_105497), Value(z_105499), Value(4.0)}; call(G.hash_224, undefined, t266539, uint32_t(3)); }); (num(t266540) * num(lengthOf(A3_105494, SITE(176264)))); })) | i32(0.0))); Value g_105501 = add(t_105490, Value((7.0 * num(({ const Value t266541[] = {Value(n3_105497), Value(5.0)}; call(G.hash_224, undefined, t266541, uint32_t(2)); }))))); bool girl_105502 = less(({ const Value t266542[] = {Value(n3_105497), Value(6.0)}; call(G.hash_224, undefined, t266542, uint32_t(2)); }), Value(0.5), 0);
Value o_105503 = (equal(act5_105500, TX(2201)) ? made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t266543[] = {Value((num(g_105501) * 4.0))}; call(G.sin9_5413, undefined, t266543, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t266544[] = {Value((num(g_105501) * 4.0))}; call(G.sin9_5413, undefined, t266544, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(551), {act5_105500}));
(void)({ const Value t266545[] = {p_105489, Value(a2_105498), TX(944), ({ Obj* t266546 = object(11); t266546->put(NM(122), g_105501); t266546->put(NM(135), Value((0.6 + (0.1 * num(({ const Value t266547[] = {Value(n3_105497), Value(7.0)}; call(G.hash_224, undefined, t266547, uint32_t(2)); })))))); t266546->put(NM(114), Value((less(({ const Value t266548[] = {Value(n3_105497), Value(z_105499), Value(8.0)}; call(G.hash_224, undefined, t266548, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t266546->put(NM(130), element(C5_105491, double(i32((num(({ const Value t266549[] = {Value(n3_105497), Value(9.0)}; call(G.hash_224, undefined, t266549, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t266546->put(NM(131), (less(({ const Value t266550[] = {Value(n3_105497), Value(10.0)}; call(G.hash_224, undefined, t266550, uint32_t(2)); }), Value(0.5), 0) ? TX(17455) : TX(17341))); t266546->put(NM(132), element(H6_105492, double(i32((num(({ const Value t266551[] = {Value(n3_105497), Value(11.0)}; call(G.hash_224, undefined, t266551, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t266546->put(NM(133), element(K_105493, double(i32((num(({ const Value t266552[] = {Value(n3_105497), Value(12.0)}; call(G.hash_224, undefined, t266552, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t266546->put(NM(534), Value(((girl_105502 && less(({ const Value t266553[] = {Value(n3_105497), Value(13.0)}; call(G.hash_224, undefined, t266553, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t266546->put(NM(152), Value((girl_105502 ? 1.0 : 0.0))); copyInto(t266546, o_105503); t266546->put(NM(315), Value(0.0)); Value{t266546}; }), Value((truthy(r_105495) ? 0.17 : 0.0))}; call(G.man2_5418, undefined, t266545, uint32_t(5)); });
(void)({ const Value t266554 = p_105489; ({ const Value t266555[] = {Value(a2_105498), Value(0.2), Value(0.3), Value(0.03)}; invoke(t266554, NM(315), SITE(176265), t266555, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t266556[] = {p_105489, Value(1.72), TX(17456), ({ Obj* t266557 = object(4); t266557->put(NM(122), t_105490); t266557->put(NM(114), Value(((less(t_105490, Value(3.0), 1) && less(t_105490, Value(5.4), 0)) ? 1.0 : (-1.0)))); t266557->put(NM(113), TX(941)); copyInto(t266557, (less(t_105490, Value(5.4), 1) ? made(SHAPE(883), {made(SHAPE(1392), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t266557}; })}; call(G.man2_5418, undefined, t266556, uint32_t(4)); });
return undefined;
}
// now 168727
Value w20218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_105632 = get(get(self, NM(426), SITE(176432)), NM(75), SITE(176433)); Value u_105633 = ({ const Value t266959[] = {Value(((num(get(self, NM(122), SITE(176434))) - num(e_105632)) + 0.5))}; call(G.clamp50_5409, undefined, t266959, uint32_t(1)); });
return (({ Value t266961 = get(self, NM(122), SITE(176436)); less(t266961, Value((num(e_105632) - 0.5)), 0); }) ? get(self, NM(122), SITE(176435)) : Value(({ Value t266960 = add(Value((num(e_105632) - 0.5)), u_105633); (num(t266960) - ((num(u_105633) * num(u_105633)) / 2.0)); })));
}
// lamp 168758
Value w20224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_105653 = c[0]; Value more7_105654 = c[1]; 
Value E2_105655 = get(self, NM(426), SITE(176511)); Value y_105656 = ({ const Value t267002 = l_105653; ({ const Value t267003[] = {TX(19)}; invoke(t267002, NM(41), SITE(176512), t267003, uint32_t(1)); }); }); Value M7_105657 = get(self, NM(1302), SITE(176513));
(void)({ const Value t267004 = TX(97); set(y_105656, NM(220), t267004, SITE(176514)); t267004; });
(void)({ const Value t267005 = glue({TX(2404), get(E2_105655, NM(1144), SITE(176515)), TX(21)}); set(y_105656, NM(25), t267005, SITE(176516)); t267005; });
(void)({ const Value t267006 = y_105656; ({ const Value t267007[] = {Value(0.0), Value(0.0), get(l_105653, NM(27), SITE(176517)), get(l_105653, NM(40), SITE(176518))}; invoke(t267006, NM(44), SITE(176519), t267007, uint32_t(4)); }); });
(void)({ const Value t267008 = TX(296); set(y_105656, NM(220), t267008, SITE(176520)); t267008; });
for (Walk t267009(({ Arr* t267011 = array(2); spread(t267011, ({ const Value t267012 = get(E2_105655, NM(258), SITE(176521)); truthy(t267012) ? t267012 : Value(array()); })); spread(t267011, more7_105654); Value{t267011}; })); t267009.next();) { const Value t267010 = listOf(t267009.now()); Value a2_105658 = element(t267010, 0.0); Value b_105659 = element(t267010, 1.0); Value r_105660 = element(t267010, 2.0); Value q2_105661 = element(t267010, 3.0); Value c2_105662 = element(t267010, 4.0); Value al_105663 = element(t267010, 5.0);
(void)({ double t267014 = (num(a2_105658) * num(M7_105657)); double t267015 = ({ Value t267013 = get(self, NM(224), SITE(176522)); (num(t267013) - (num(b_105659) * num(M7_105657))); }); double t267016 = (num(r_105660) * num(M7_105657)); f1760(y_105656, Value(t267014), Value(t267015), Value(t267016), Value((num(q2_105661) * num(M7_105657))), c2_105662, al_105663); });
}
return undefined;
}
// kitchen 169482
Value w20310(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5493, undefined, nullptr, uint32_t(0));
}
// over 170034
Value w20411(const Call& c) { (void)c;     Value p_106217 = c[0]; Value t_106218 = c[1]; Value q3_106219 = c[2]; 
if (truthy(({ const Value t268509 = ({ const Value t268503 = q3_106219; ({ const Value t268504[] = {TX(15122), TX(2964)}; invoke(t268503, NM(4016), SITE(177199), t268504, uint32_t(2)); }); }); !truthy(t268509) ? t268509 : Value(equal(({ Value t268506; t268506 = ({ const Value t268508 = ({ const Value t268507 = get(q3_106219, NM(302), SITE(177200)); if (t268507.none()) goto L268505; get(t268507, NM(181), SITE(177201)); }); if (t268508.none()) goto L268505; get(t268508, NM(445), SITE(177202)); }); L268505: t268506; }), TX(2964))); }))) {
{
(void)({ const Value t268510 = p_106217; ({ const Value t268511[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t268510, NM(314), SITE(177203), t268511, uint32_t(6)); }); });
(void)({ const Value t268512 = p_106217; ({ const Value t268513[] = {Value(6.95), Value(0.8), Value(0.07), TX(17106), Value(0.0)}; invoke(t268512, NM(112), SITE(177204), t268513, uint32_t(5)); }); });
}
}
(void)({ const Value t268514 = p_106217; ({ const Value t268515[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t268514, NM(314), SITE(177205), t268515, uint32_t(5)); }); });
return undefined;
}
// function 170450
Value w20476(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106414 = c[0]; 
(void)({ const Value t269011 = p2_106414; ({ const Value t269012[] = {Value((-0.1)), Value(0.02), Value(G.w9_5513), Value(0.16), ({ const Value t269013 = p2_106414; ({ const Value t269014[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4725)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4723)})}; invoke(t269013, NM(236), SITE(177437), t269014, uint32_t(7)); }); })}; invoke(t269011, NM(126), SITE(177438), t269012, uint32_t(5)); }); });
{ double i_106415 = 0.0;
for (; (i_106415 < 30.0); (i_106415 = (i_106415 + 1.0))) {
(void)({ const Value t269016 = p2_106414; ({ const Value t269017[] = {Value((num(({ const Value t269018[] = {Value(i_106415), Value(3.0)}; call(G.hash_224, undefined, t269018, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t269019[] = {Value(i_106415), Value(4.0)}; call(G.hash_224, undefined, t269019, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t269020[] = {Value(i_106415), Value(5.0)}; call(G.hash_224, undefined, t269020, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t269021[] = {Value(i_106415), Value(6.0)}; call(G.hash_224, undefined, t269021, uint32_t(2)); }))))), (truthy(Jmod(i_106415, 3.0)) ? TX(17554) : TX(17555)), Value(0.0)}; invoke(t269016, NM(216), SITE(177439), t269017, uint32_t(6)); }); });
} }
return undefined;
}
// live 170469
Value w20483(const Call& c) { Globals& G = *now_; (void)c;     Value p_106430 = c[0]; Value t_106431 = c[1]; Value q3_106432 = c[2]; 
Value gone2_106433 = (equal(get(q3_106432, NM(919), SITE(177454)), TX(2482)) ? ({ const Value t269041[] = {({ const Value t269042[] = {q3_106432, t_106431}; call(G.now3_5512, undefined, t269042, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5365, undefined, t269041, uint32_t(3)); }) : Value(0.0));
(void)({ double t269046 = (0.98 + (0.3 * num(gone2_106433))); Value t269047 = ({ const Value t269043[] = {q3_106432, Value(1.35)}; call(G.pit2_5510, undefined, t269043, uint32_t(2)); }); f5983(p_106430, TX(2453), t269046, t269047, 1.35, made(SHAPE(2826), {t_106431, (truthy(gone2_106433) ? TX(4693) : TX(941)), Value((less(gone2_106433, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_106433) ? TX(2724) : TX(2)), Value((truthy(gone2_106433) ? 0.0 : (-0.6))), ({ const Value t269044 = q3_106432; ({ const Value t269045[] = {TX(2453), t_106431}; invoke(t269044, NM(2285), SITE(177455), t269045, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t269048[] = {p_106430, Value(1.7), get(q3_106432, NM(200), SITE(177456))}; call(G.link_5519, undefined, t269048, uint32_t(3)); });
(void)({ const Value t269049 = p_106430; ({ const Value t269050[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_106432, NM(200), SITE(177457))})}), TX(4163), Value(0.045)}; invoke(t269049, NM(255), SITE(177458), t269050, uint32_t(3)); }); });
(void)({ double t269051 = (num(get(q3_106432, NM(200), SITE(177459))) * 0.46); f5991(p_106430, TX(4680), Value(0.235), Value(t269051), Value(0.12), 1.1, get(G.CUFF_5515, NM(2058), SITE(177460))); });
return undefined;
}
// function 170975
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106769 = c[0]; 
(void)({ const Value t269904 = p2_106769; ({ const Value t269905[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1661), Value(0.014)}; invoke(t269904, NM(255), SITE(177858), t269905, uint32_t(3)); }); });
(void)({ const Value t269906 = p2_106769; ({ const Value t269907[] = {Value(0.0), Value(0.0), Value(0.022), TX(4720), G.INK21_5463, Value(0.002)}; invoke(t269906, NM(112), SITE(177859), t269907, uint32_t(6)); }); });
(void)f5991(p2_106769, TX(4680), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t269908 = object(2); copyInto(t269908, get(G.CUFF_5515, NM(2004), SITE(177860))); t269908->put(NM(114), Value((-1.0))); Value{t269908}; }));
return undefined;
}
// function 171006
Value w20595(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106791 = c[0]; 
(void)({ const Value t269944[] = {p2_106791, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5516, undefined, t269944, uint32_t(4)); });
(void)({ const Value t269945[] = {p2_106791, TX(17642), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5507, undefined, t269945, uint32_t(5)); });
(void)({ const Value t269946[] = {p2_106791, TX(17643), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5507, undefined, t269946, uint32_t(5)); });
(void)({ const Value t269947[] = {p2_106791, TX(17644), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5507, undefined, t269947, uint32_t(5)); });
(void)({ const Value t269948[] = {p2_106791, TX(17645), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5507, undefined, t269948, uint32_t(5)); });
(void)({ const Value t269949 = p2_106791; ({ const Value t269950[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18013), Value(0.003)}; invoke(t269949, NM(183), SITE(177878), t269950, uint32_t(3)); }); });
(void)({ const Value t269951 = p2_106791; ({ const Value t269952[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18013), Value(0.003)}; invoke(t269951, NM(183), SITE(177879), t269952, uint32_t(3)); }); });
(void)({ const Value t269953[] = {p2_106791, TX(17646), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5507, undefined, t269953, uint32_t(5)); });
(void)({ const Value t269954[] = {p2_106791, TX(17647), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5507, undefined, t269954, uint32_t(5)); });
(void)({ const Value t269955 = p2_106791; ({ const Value t269956[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17269), Value(0.002)}; invoke(t269955, NM(183), SITE(177880), t269956, uint32_t(3)); }); });
(void)({ const Value t269957 = p2_106791; ({ const Value t269958[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17269), Value(0.002)}; invoke(t269957, NM(183), SITE(177881), t269958, uint32_t(3)); }); });
return undefined;
}
// function 171142
Value w20625(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106878 = c[0]; 
return ({ const Value t270138[] = {p2_106878, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2772), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5483, undefined, t270138, uint32_t(5)); });
}
// live 171172
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value p_106906 = c[0]; Value t_106907 = c[1]; Value q3_106908 = c[2]; 
double y_106909 = ((num(get(q3_106908, NM(200), SITE(177989))) / 2.0) + 0.05); Value d_106910 = (equal(get(q3_106908, NM(919), SITE(177990)), TX(8545)) ? ({ const Value t270182[] = {({ const Value t270183[] = {q3_106908, t_106907}; call(G.now3_5512, undefined, t270183, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5365, undefined, t270182, uint32_t(3)); }) : Value(0.0)); double s2_106911 = ({ double t270185 = (0.16 * num(({ const Value t270184[] = {Value((num(t_106907) * 1.9))}; call(G.sin11_5466, undefined, t270184, uint32_t(1)); }))); (t270185 * (truthy(get(q3_106908, NM(523), SITE(177991))) ? 0.0 : 1.0)); });
(void)f5991(p_106906, TX(4712), Value(0.14), Value((y_106909 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5515, NM(2001), SITE(177992)));
(void)({ const Value t270186 = p_106906; ({ const Value t270187[] = {Value(0.31), Value(((y_106909 + 0.01) - (0.06 * num(d_106910)))), Value(function(w20636, "", 1, {}, 2)), Value(s2_106911)}; invoke(t270186, NM(431), SITE(177993), t270187, uint32_t(4)); }); });
(void)({ double t270189 = (0.6 - (0.08 * num(d_106910))); double t270190 = ((y_106909 - 0.19) + (0.05 * num(d_106910))); f5991(p_106906, TX(205), Value(t270189), Value(t270190), Value(0.16), 0.95, ({ Obj* t270188 = object(2); copyInto(t270188, get(G.CUFF_5515, NM(2058), SITE(177994))); t270188->put(NM(114), Value((-1.0))); Value{t270188}; })); });
return undefined;
}
// busy 171218
Value w20642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(217), SITE(178016))) && !truthy(get(self, NM(1728), SITE(178017)))) && !truthy(get(self, NM(523), SITE(178018)))) && less(get(self, NM(1863), SITE(178019)), Value(45.0), 0)));
}
// NAME2 171409
Value w20665(const Call& c) { Globals& G = *now_; (void)c;     Value id_107006 = c[0]; 
return ({ const Value t270502 = element(G.PEOPLE_4570, id_107006); truthy(t270502) ? t270502 : id_107006; });
}
// heard 171465
Value w20673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107029 = c[0]; 
Value h4_107030 = get(self, NM(182), SITE(178380));
(void)({ Value t270599; t270599 = ({ const Value t270600 = get(get(self, NM(3526), SITE(178381)), NM(2157), SITE(178382)); if (t270600.none()) goto L270598; ({ const Value t270601[] = {q2_107029}; invoke(t270600, NM(479), SITE(178383), t270601, uint32_t(1)); }); }); L270598: t270599; });
return glue({TX(18074), ({ const Value t270602[] = {get(q2_107029, NM(2010), SITE(178384))}; call(h4_107030, undefined, t270602, uint32_t(1)); }), TX(18075), ({ const Value t270605 = ({ const Value t270603 = get(q2_107029, NM(246), SITE(178385)); ({ const Value t270604[] = {Value(function(w20674, "", 1, {h4_107030}, 2))}; invoke(t270603, NM(16), SITE(178386), t270604, uint32_t(1)); }); }); ({ const Value t270606[] = {TX(2)}; invoke(t270605, NM(17), SITE(178387), t270606, uint32_t(1)); }); }), TX(2694)});
}
// point 171569
Value w20688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107055 = ({ const Value t270767 = get(self, NM(188), SITE(178578)); ({ const Value t270768[] = {TX(18091)}; invoke(t270767, NM(2370), SITE(178579), t270768, uint32_t(1)); }); });
(void)({ Value t270770; t270770 = ({ const Value t270771 = b_107055; if (t270771.none()) goto L270769; ({ const Value t270772[] = {made(SHAPE(2696), {Value(true)})}; invoke(t270771, NM(3415), SITE(178580), t270772, uint32_t(1)); }); }); L270769: t270770; });
return undefined;
}
// function 172162
Value w20815(const Call& c) { (void)c;   Box* main_107280 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_107290 = c[0]; 
return Value(!equal(c2_107290, main_107280->v));
}
// function 172837
Value w20960(const Call& c) { Globals& G = *now_; (void)c;     Value e_107562 = c[0]; Value a2_107563 = c[1]; Value b_107564 = c[2]; 
if (equal(get(G.S36_5579, NM(1019), SITE(180615)), TX(2787))) {
(void)({ const Value t272713 = G.tour_5823; ({ const Value t272714[] = {e_107562, a2_107563, b_107564}; invoke(t272713, NM(2034), SITE(180616), t272714, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_5579, NM(1019), SITE(180617)), TX(2201))) {
(void)({ const Value t272715 = G.stage_5572; ({ const Value t272716[] = {e_107562, a2_107563, b_107564}; invoke(t272715, NM(2034), SITE(180618), t272716, uint32_t(3)); }); });
} else {
(void)({ const Value t272717 = G.strip4_5571; ({ const Value t272718[] = {e_107562, a2_107563, b_107564}; invoke(t272717, NM(2034), SITE(180619), t272718, uint32_t(3)); }); });
}
}
(void)({ const Value t272719 = G.stand7_5562; ({ const Value t272720[] = {e_107562, made(SHAPE(1343), {a2_107563, b_107564})}; invoke(t272719, NM(101), SITE(180620), t272720, uint32_t(2)); }); });
Value r_107565 = get(G.S36_5579, NM(336), SITE(180621));
{ const Value t272721 = e_107562; int t272722 = -1; if (t272722 < 0 && equal(t272721, Value(1.0))) t272722 = 0; if (t272722 < 0 && equal(t272721, Value(2.0))) t272722 = 1; if (t272722 < 0 && equal(t272721, Value(3.0))) t272722 = 2; if (t272722 < 0 && equal(t272721, Value(4.0))) t272722 = 3; if (t272722 < 0 && equal(t272721, Value(5.0))) t272722 = 4; if (t272722 < 0 && equal(t272721, Value(6.0))) t272722 = 5; if (t272722 < 0 && equal(t272721, Value(7.0))) t272722 = 6; if (t272722 < 0 && equal(t272721, Value(9.0))) t272722 = 7; if (t272722 < 0 && equal(t272721, Value(10.0))) t272722 = 8; if (t272722 < 0 && equal(t272721, Value(11.0))) t272722 = 9; if (t272722 < 0 && equal(t272721, Value(12.0))) t272722 = 10; if (t272722 < 0 && equal(t272721, Value(13.0))) t272722 = 11; if (t272722 < 0 && equal(t272721, Value(14.0))) t272722 = 12; if (t272722 < 0 && equal(t272721, Value(15.0))) t272722 = 13; if (t272722 < 0 && equal(t272721, Value(16.0))) t272722 = 14; if (t272722 < 0 && equal(t272721, Value(17.0))) t272722 = 15; if (t272722 < 0 && equal(t272721, Value(18.0))) t272722 = 16; if (t272722 < 0 && equal(t272721, Value(19.0))) t272722 = 17; if (t272722 < 0 && equal(t272721, Value(21.0))) t272722 = 18; if (t272722 < 0 && equal(t272721, Value(22.0))) t272722 = 19; if (t272722 < 0 && equal(t272721, Value(23.0))) t272722 = 20; if (t272722 < 0 && equal(t272721, Value(24.0))) t272722 = 21; if (t272722 < 0 && equal(t272721, Value(25.0))) t272722 = 22; if (t272722 < 0 && equal(t272721, Value(26.0))) t272722 = 23; if (t272722 < 0 && equal(t272721, Value(28.0))) t272722 = 24; if (t272722 < 0 && equal(t272721, Value(29.0))) t272722 = 25; if (t272722 < 0 && equal(t272721, Value(30.0))) t272722 = 26; if (t272722 < 0 && equal(t272721, Value(31.0))) t272722 = 27; if (t272722 < 0 && equal(t272721, Value(20.0))) t272722 = 28; switch (t272722) {
case 0: {
if (((less(get(get(G.host3_5560, NM(939), SITE(180622)), NM(35), SITE(180623)), Value(0.0), 0) || less(a2_107563, Value(3.0), 1)) || !less(get(get(G.host3_5560, NM(939), SITE(180624)), NM(2321), SITE(180625)), Value(0.0), 1))) {
{
(void)({ const Value t272723[] = {Value(10.0)}; call(G.buzz_5616, undefined, t272723, uint32_t(1)); });
break;
}
}
(void)({ const Value t272724 = get(r_107565, NM(2023), SITE(180626)); ({ const Value t272725[] = {listed({a2_107563, b_107564})}; invoke(t272724, NM(2), SITE(180627), t272725, uint32_t(1)); }); });
if (truthy(({ const bool t272730 = less(lengthOf(get(r_107565, NM(2023), SITE(180628)), SITE(180629)), Value(2.0), 1); !t272730 ? Value(t272730) : ({ const Value t272728 = ({ const Value t272726 = get(r_107565, NM(2023), SITE(180630)); ({ const Value t272727[] = {Value((-3.0))}; invoke(t272726, NM(211), SITE(180631), t272727, uint32_t(1)); }); }); ({ const Value t272729[] = {Value(function(w20961, "", 1, {}, 2))}; invoke(t272728, NM(304), SITE(180632), t272729, uint32_t(1)); }); }); }))) {
(void)({ const Value t272731 = G.pa_5561; ({ const Value t272732[] = {Value(0.0), TX(3331)}; invoke(t272731, NM(967), SITE(180633), t272732, uint32_t(2)); }); });
}
if (truthy(({ const Value t272733 = get(get(G.S36_5579, NM(2327), SITE(180634)), NM(271), SITE(180635)); truthy(t272733) ? t272733 : get(get(G.S36_5579, NM(2327), SITE(180636)), NM(1048), SITE(180637)); }))) {
(void)({ const Value t272734[] = {element(listed({glue({TX(18406), Value(double(i32(num(b_107564)) | i32(0.0)))}), glue({TX(18407), Value(double(i32(num(b_107564)) | i32(0.0)))}), glue({TX(18408), Value(double(i32(num(b_107564)) | i32(0.0)))}), glue({TX(18409), Value(double(i32(num(b_107564)) | i32(0.0)))})}), a2_107563), (equal(a2_107563, Value(3.0)) ? TX(2786) : (equal(a2_107563, Value(2.0)) ? TX(2) : TX(4967))), Value(900.0)}; call(G.say3_6970, undefined, t272734, uint32_t(3)); });
}
(void)({ const Value t272735[] = {Value((equal(a2_107563, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5616, undefined, t272735, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_5579, NM(1783), SITE(180638)))) {
({ const Value t272736 = get(G.S36_5579, NM(1783), SITE(180639)); const Value t272738 = get(t272736, NM(3902), SITE(180640)); const double t272739 = (num(t272738) + 1.0); set(t272736, NM(3902), Value(t272739), SITE(180641)); t272739; });
}
(void)({ const Value t272740 = get(r_107565, NM(1726), SITE(180642)); ({ const Value t272741[] = {TX(18410)}; invoke(t272740, NM(2), SITE(180643), t272741, uint32_t(1)); }); });
(void)({ const Value t272742 = G.pa_5561; ({ const Value t272743[] = {Value(1.0), TX(14228)}; invoke(t272742, NM(967), SITE(180644), t272743, uint32_t(2)); }); });
(void)({ const Value t272744[] = {TX(18411), TX(2754), Value(1400.0)}; call(G.say3_6970, undefined, t272744, uint32_t(3)); });
(void)({ const Value t272745[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5616, undefined, t272745, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t272746 = get(r_107565, NM(1726), SITE(180645)); ({ const Value t272747[] = {TX(18412)}; invoke(t272746, NM(2), SITE(180646), t272747, uint32_t(1)); }); });
(void)({ const Value t272748 = G.pa_5561; ({ const Value t272749[] = {Value(0.0), TX(4524)}; invoke(t272748, NM(967), SITE(180647), t272749, uint32_t(2)); }); });
(void)({ const Value t272750[] = {TX(18413), TX(2754), Value(1400.0)}; call(G.say3_6970, undefined, t272750, uint32_t(3)); });
(void)({ const Value t272751[] = {Value(80.0)}; call(G.buzz_5616, undefined, t272751, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t272753 = add(({ const Value t272752 = get(r_107565, NM(1702), SITE(180648)); truthy(t272752) ? t272752 : Value(0.0); }), Value(1.0)); set(r_107565, NM(1702), t272753, SITE(180649)); t272753; });
if (equal(get(r_107565, NM(1702), SITE(180650)), Value(3.0))) {
(void)({ const Value t272754 = G.pa_5561; ({ const Value t272755[] = {Value(0.0), TX(3026)}; invoke(t272754, NM(967), SITE(180651), t272755, uint32_t(2)); }); });
}
(void)({ const Value t272756[] = {TX(18414), TX(4967), Value(700.0)}; call(G.say3_6970, undefined, t272756, uint32_t(3)); });
break;
}
case 4: {
{
Value w_107567 = ({ const Value t272757 = element(listed({TX(2), TX(18415), TX(18416), TX(18417), TX(2), TX(18418)}), b_107564); truthy(t272757) ? t272757 : TX(18419); });
(void)({ const Value t272758 = get(r_107565, NM(1726), SITE(180652)); ({ const Value t272759[] = {glue({TX(18420), w_107567, TX(2706), Value(double(i32(num(a2_107563)) | i32(0.0))), TX(2674)})}; invoke(t272758, NM(2), SITE(180653), t272759, uint32_t(1)); }); });
(void)({ const Value t272760[] = {glue({TX(18420), w_107567}), TX(2754), Value(4000.0)}; call(G.say3_6970, undefined, t272760, uint32_t(3)); });
(void)({ const Value t272761[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5619, undefined, t272761, uint32_t(2)); });
(void)({ const Value t272762 = G.pa_5561; ({ const Value t272763[] = {Value(2.0), Value(0.5), (equal(b_107564, Value(2.0)) ? TX(1144) : (equal(b_107564, Value(3.0)) ? TX(4511) : TX(825)))}; invoke(t272762, NM(967), SITE(180654), t272763, uint32_t(3)); }); });
(void)({ const Value t272764[] = {Value(400.0)}; call(G.buzz_5616, undefined, t272764, uint32_t(1)); });
(void)({ const double t272765 = 1.0; set(G.strip4_5571, NM(2216), Value(t272765), SITE(180655)); t272765; });
if (equal(get(G.S36_5579, NM(1019), SITE(180656)), TX(38))) {
(void)({ const Value t272766[] = {Value(function(w20962, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1030), SITE(180657)), undefined, t272766, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_107568 = ({ const Value t272767 = element(listed({TX(2), TX(18421), TX(18422), TX(18423)}), b_107564); truthy(t272767) ? t272767 : TX(18424); });
(void)({ const Value t272768 = get(r_107565, NM(1726), SITE(180658)); ({ const Value t272769[] = {w_107568}; invoke(t272768, NM(2), SITE(180659), t272769, uint32_t(1)); }); });
(void)({ const Value t272770[] = {w_107568, TX(2754), Value(4000.0)}; call(G.say3_6970, undefined, t272770, uint32_t(3)); });
(void)({ const Value t272771[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5619, undefined, t272771, uint32_t(2)); });
(void)({ const Value t272772 = G.pa_5561; ({ const Value t272773[] = {Value(2.0), Value(0.4), (equal(b_107564, Value(2.0)) ? TX(13767) : (equal(b_107564, Value(3.0)) ? TX(2728) : TX(51)))}; invoke(t272772, NM(967), SITE(180660), t272773, uint32_t(3)); }); });
(void)({ const Value t272774[] = {Value(300.0)}; call(G.buzz_5616, undefined, t272774, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t272775 = G.pa_5561; ({ const Value t272776[] = {Value(2.0), (truthy(get(G.S36_5579, NM(2343), SITE(180661))) ? TX(13964) : TX(18425))}; invoke(t272775, NM(967), SITE(180662), t272776, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t272777[] = {TX(15843), TX(2786), Value(700.0)}; call(G.say3_6970, undefined, t272777, uint32_t(3)); });
(void)({ const Value t272778[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5619, undefined, t272778, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t272779[] = {TX(18426), TX(2754), Value(2500.0)}; call(G.say3_6970, undefined, t272779, uint32_t(3)); });
(void)({ const Value t272780[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5619, undefined, t272780, uint32_t(2)); });
(void)({ const Value t272781 = G.pa_5561; ({ const Value t272782[] = {Value(2.0), TX(3178)}; invoke(t272781, NM(967), SITE(180663), t272782, uint32_t(2)); }); });
(void)({ const Value t272783[] = {Value(200.0)}; call(G.buzz_5616, undefined, t272783, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t272785 = get(r_107565, NM(2339), SITE(180664)); double t272786 = std::floor((num(a2_107563) / 1000.0)); ({ const Value t272784 = listed({b_107564, Value(Jmod(num(a2_107563), 1000.0))}); put(t272785, Value(t272786), t272784); t272784; }); });
{
double k_107569 = std::floor((num(a2_107563) / 1000.0)); Value o_107570 = ({ Value t272788; t272788 = ({ const Value t272791 = ({ const Value t272790 = ({ const Value t272789[] = {get(G.S36_5579, NM(110), SITE(180665))}; call(G.best_5608, undefined, t272789, uint32_t(1)); }); if (t272790.none()) goto L272787; get(t272790, NM(2339), SITE(180666)); }); if (t272791.none()) goto L272787; element(t272791, k_107569); }); L272787: t272788; });
if (truthy(({ const bool t272792 = (k_107569 == 1.0); !t272792 ? Value(t272792) : o_107570; }))) {
(void)({ const Value t272793 = G.pa_5561; ({ const Value t272794[] = {Value(0.0), Value(0.1), (less(b_107564, element(o_107570, 0.0), 0) ? TX(18427) : (less(b_107564, add(element(o_107570, 0.0), Value(0.12)), 1) ? TX(18428) : TX(4992)))}; invoke(t272793, NM(967), SITE(180667), t272794, uint32_t(3)); }); });
}
}
if (({ Value t272796 = element(({ Value t272795 = G.SPLITS_26; element(t272795, std::floor((num(a2_107563) / 1000.0))); }), 1.0); less(t272796, Value((num(get(get(get(G.S36_5579, NM(930), SITE(180668)), NM(1432), SITE(180669)), NM(1703), SITE(180670))) - 1.0)), 0); })) {
(void)({ const Value t272797[] = {glue({element(({ Value t272798 = G.SPLITS_26; element(t272798, std::floor((num(a2_107563) / 1000.0))); }), 0.0), TX(18429), ({ const Value t272799[] = {b_107564}; call(G.f2_5617, undefined, t272799, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say3_6970, undefined, t272797, uint32_t(3)); });
}
if ((less(a2_107563, Value(1000.0), 0) && !truthy(get(get(G.host3_5560, NM(939), SITE(180671)), NM(1753), SITE(180672))))) {
{
Value rt_107571 = get(get(G.host3_5560, NM(939), SITE(180673)), NM(1470), SITE(180674));
(void)({ const Value t272800 = G.pa_5561; ({ const Value t272801[] = {Value(1.0), (less(rt_107571, Value(0.12), 0) ? TX(18430) : (less(rt_107571, Value(0.6), 1) ? TX(3231) : TX(13977)))}; invoke(t272800, NM(967), SITE(180675), t272801, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t272802 = a2_107563; set(r_107565, NM(2051), t272802, SITE(180676)); t272802; });
(void)({ const Value t272803 = b_107564; set(r_107565, NM(1861), t272803, SITE(180677)); t272803; });
(void)({ const Value t272804[] = {glue({({ const Value t272805[] = {a2_107563}; call(G.f2_5617, undefined, t272805, uint32_t(1)); }), TX(13895), ({ const Value t272806 = G.U_21; ({ const Value t272807[] = {b_107564, Value(1.0)}; invoke(t272806, NM(167), SITE(180678), t272807, uint32_t(2)); }); }), TX(197), get(G.U_21, NM(115), SITE(180679)), (truthy(get(get(G.S36_5579, NM(2327), SITE(180680)), NM(1048), SITE(180681))) ? TX(18431) : TX(2))}), TX(2786), Value(1800.0)}; call(G.say3_6970, undefined, t272804, uint32_t(3)); });
(void)f6035(a2_107563, b_107564);
break;
}
case 11: {
(void)({ const Value t272808[] = {TX(18432), TX(2786), Value(1400.0)}; call(G.say3_6970, undefined, t272808, uint32_t(3)); });
(void)({ const Value t272809 = G.pa_5561; ({ const Value t272810[] = {Value(0.0), TX(3036)}; invoke(t272809, NM(967), SITE(180682), t272810, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t272811 = get(r_107565, NM(1726), SITE(180683)); ({ const Value t272812[] = {glue({TX(18433), ({ const Value t272813 = G.U_21; ({ const Value t272814[] = {a2_107563}; invoke(t272813, NM(167), SITE(180684), t272814, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180685))})}; invoke(t272811, NM(2), SITE(180686), t272812, uint32_t(1)); }); });
(void)({ const Value t272815[] = {TX(18434), TX(2754), Value(2500.0)}; call(G.say3_6970, undefined, t272815, uint32_t(3)); });
(void)({ const Value t272816 = G.pa_5561; ({ const Value t272817[] = {Value(2.0), TX(13969)}; invoke(t272816, NM(967), SITE(180687), t272817, uint32_t(2)); }); });
(void)({ const Value t272818[] = {Value(200.0)}; call(G.buzz_5616, undefined, t272818, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t272819 = a2_107563; set(r_107565, NM(1981), t272819, SITE(180688)); t272819; });
(void)({ Value t272821 = G.strip4_5571; ({ const double t272820 = Jmin(1.6, (num(a2_107563) / 60.0)); set(t272821, NM(2216), Value(t272820), SITE(180689)); t272820; }); });
(void)({ const Value t272822[] = {Value(500.0)}; call(G.buzz_5616, undefined, t272822, uint32_t(1)); });
(void)({ const Value t272823[] = {glue({TX(3359), ({ const Value t272824 = G.U_21; ({ const Value t272825[] = {a2_107563}; invoke(t272824, NM(167), SITE(180690), t272825, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180691))}), TX(2754), Value(4000.0)}; call(G.say3_6970, undefined, t272823, uint32_t(3)); });
(void)({ const Value t272826[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5619, undefined, t272826, uint32_t(2)); });
if (less(a2_107563, Value(25.0), 1)) {
(void)({ const Value t272827 = G.pa_5561; ({ const Value t272828[] = {Value(2.0), Value(0.7), TX(8450)}; invoke(t272827, NM(967), SITE(180692), t272828, uint32_t(3)); }); });
} else {
(void)({ const Value t272829 = G.pa_5561; ({ const Value t272830[] = {Value(1.0), Value(0.4), TX(6843)}; invoke(t272829, NM(967), SITE(180693), t272830, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t272831 = b_107564; set(r_107565, NM(12), t272831, SITE(180694)); t272831; });
if (!looseEqual(get(r_107565, NM(2051), SITE(180695)), null)) {
{
if (less(b_107564, Value(8.0), 0)) {
(void)({ const Value t272832 = G.pa_5561; ({ const Value t272833[] = {Value(1.0), TX(678)}; invoke(t272832, NM(967), SITE(180696), t272833, uint32_t(2)); }); });
} else {
(void)({ const Value t272834 = G.pa_5561; ({ const Value t272835[] = {Value(0.0), TX(3344)}; invoke(t272834, NM(967), SITE(180697), t272835, uint32_t(2)); }); });
}
(void)({ const Value t272836[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5619, undefined, t272836, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t272837 = G.pa_5561; ({ const Value t272838[] = {Value(0.0), TX(13966)}; invoke(t272837, NM(967), SITE(180698), t272838, uint32_t(2)); }); });
(void)({ const Value t272839[] = {glue({TX(18435), Value(double(i32(num(a2_107563)) | i32(0.0)))}), TX(2754), Value(2000.0)}; call(G.say3_6970, undefined, t272839, uint32_t(3)); });
(void)({ const Value t272840[] = {Value(150.0)}; call(G.buzz_5616, undefined, t272840, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t272841[] = {({ const Value t272843 = ({ Value t272842 = listed({TX(18436), (equal(get(G.S36_5579, NM(110), SITE(180699)), Value(0.0)) ? TX(18437) : TX(18438)), TX(18439), TX(18440)}); element(t272842, double(i32(num(a2_107563)) | i32(0.0))); }); truthy(t272843) ? t272843 : TX(18436); }), TX(4967), Value((less(a2_107563, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6970, undefined, t272841, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t272844 = G.pa_5561; ({ const Value t272845[] = {Value(0.0), TX(4516)}; invoke(t272844, NM(967), SITE(180700), t272845, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t272846[] = {Value(30.0)}; call(G.buzz_5616, undefined, t272846, uint32_t(1)); });
if (equal(get(G.S36_5579, NM(1019), SITE(180701)), TX(38))) {
(void)({ const Value t272847 = G.pa_5561; ({ const Value t272848[] = {Value(0.0), Value(0.6), (truthy(({ Value t272850; t272850 = ({ const Value t272851 = get(G.S36_5579, NM(2341), SITE(180702)); if (t272851.none()) goto L272849; get(t272851, NM(1690), SITE(180703)); }); L272849: t272850; })) ? TX(18441) : TX(2750))}; invoke(t272847, NM(967), SITE(180704), t272848, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_5560, NM(939), SITE(180705)), NM(2379), SITE(180706)), Value(0.02), 0) && equal(get(G.S36_5579, NM(1019), SITE(180707)), TX(2787)))) {
{
(void)({ const Value t272852[] = {G.DRY3_5868, TX(2754), Value(3500.0)}; call(G.say3_6970, undefined, t272852, uint32_t(3)); });
(void)({ const Value t272853[] = {Value(60.0)}; call(G.buzz_5616, undefined, t272853, uint32_t(1)); });
break;
}
}
{
Value g_107572 = get(get(G.host3_5560, NM(939), SITE(180708)), NM(35), SITE(180709)); Value how_107573 = ({ const Value t272855 = ({ const Value t272854[] = {g_107572}; call(G.stuckIn_5867, undefined, t272854, uint32_t(1)); }); truthy(t272855) ? t272855 : TX(18442); });
(void)({ const Value t272856[] = {(less(g_107572, Value(0.0), 0) ? glue({TX(18443), how_107573}) : (less(g_107572, Value(1.0), 1) ? glue({TX(18444), g_107572, ({ const Value t272857 = element(listed({TX(2), TX(1599), TX(15671), TX(15672)}), g_107572); truthy(t272857) ? t272857 : TX(15670); }), TX(2762), how_107573}) : glue({TX(18445), how_107573}))), TX(2754), Value(3200.0)}; call(G.say3_6970, undefined, t272856, uint32_t(3)); });
(void)({ const Value t272858[] = {Value(60.0)}; call(G.buzz_5616, undefined, t272858, uint32_t(1)); });
}
(void)({ const double t272861 = 1.0; set(({ const Value t272860 = G.S36_5579; Value t272859 = get(t272860, NM(2341), SITE(180710)); if (!truthy(t272859)) { t272859 = Value(object()); set(t272860, NM(2341), t272859, SITE(180711)); } t272859; }), NM(1690), Value(t272861), SITE(180712)); t272861; });
if (equal(get(G.S36_5579, NM(1019), SITE(180713)), TX(38))) {
(void)({ const Value t272862 = G.pa_5561; ({ const Value t272863[] = {Value(1.0), TX(7572)}; invoke(t272862, NM(967), SITE(180714), t272863, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t272864 = get(r_107565, NM(1726), SITE(180715)); ({ const Value t272865[] = {TX(4962)}; invoke(t272864, NM(2), SITE(180716), t272865, uint32_t(1)); }); });
(void)({ const Value t272866[] = {(equal(get(G.S36_5579, NM(1019), SITE(180717)), TX(2787)) ? G.DRY3_5868 : TX(4962)), TX(2754), Value(3500.0)}; call(G.say3_6970, undefined, t272866, uint32_t(3)); });
if (equal(get(G.S36_5579, NM(1019), SITE(180718)), TX(38))) {
(void)({ const Value t272867 = G.pa_5561; ({ const Value t272868[] = {Value(1.0), TX(13971)}; invoke(t272867, NM(967), SITE(180719), t272868, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t272869 = get(r_107565, NM(1726), SITE(180720)); ({ const Value t272870[] = {glue({TX(18446), ({ const Value t272871 = G.U_21; ({ const Value t272872[] = {a2_107563}; invoke(t272871, NM(167), SITE(180721), t272872, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180722))})}; invoke(t272869, NM(2), SITE(180723), t272870, uint32_t(1)); }); });
(void)({ const Value t272873[] = {(truthy(get(get(G.S36_5579, NM(2327), SITE(180724)), NM(1048), SITE(180725))) ? TX(18447) : TX(18448)), TX(2754), Value(3500.0)}; call(G.say3_6970, undefined, t272873, uint32_t(3)); });
(void)({ const Value t272874[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5616, undefined, t272874, uint32_t(1)); });
(void)({ const double t272875 = 0.8; set(G.strip4_5571, NM(2216), Value(t272875), SITE(180726)); t272875; });
(void)({ const Value t272876[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5619, undefined, t272876, uint32_t(2)); });
(void)({ const Value t272877 = G.pa_5561; ({ const Value t272878[] = {Value(2.0), Value(0.4), TX(13970)}; invoke(t272877, NM(967), SITE(180727), t272878, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t272879 = get(r_107565, NM(1726), SITE(180728)); ({ const Value t272880[] = {TX(18449)}; invoke(t272879, NM(2), SITE(180729), t272880, uint32_t(1)); }); });
(void)({ const Value t272881[] = {TX(18450), TX(2754), Value(3500.0)}; call(G.say3_6970, undefined, t272881, uint32_t(3)); });
(void)({ const Value t272882[] = {Value(250.0)}; call(G.buzz_5616, undefined, t272882, uint32_t(1)); });
(void)({ const Value t272883[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5619, undefined, t272883, uint32_t(2)); });
(void)({ const Value t272884 = G.pa_5561; ({ const Value t272885[] = {Value(2.0), Value(0.5), TX(2726)}; invoke(t272884, NM(967), SITE(180730), t272885, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t272886 = get(r_107565, NM(1726), SITE(180731)); ({ const Value t272887[] = {TX(18451)}; invoke(t272886, NM(2), SITE(180732), t272887, uint32_t(1)); }); });
(void)({ const Value t272888[] = {TX(18452), TX(2754), Value(3000.0)}; call(G.say3_6970, undefined, t272888, uint32_t(3)); });
(void)({ const Value t272889[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5619, undefined, t272889, uint32_t(2)); });
(void)({ const Value t272890 = G.pa_5561; ({ const Value t272891[] = {Value(1.0), Value(0.4), TX(13769)}; invoke(t272890, NM(967), SITE(180733), t272891, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_5579, NM(1019), SITE(180734)), TX(38)) || (equal(get(G.S36_5579, NM(1019), SITE(180735)), TX(2787)) && less(get(get(G.host3_5560, NM(939), SITE(180736)), NM(2389), SITE(180737)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t272892[] = {glue({TX(18453), ({ const Value t272893 = G.U_21; ({ const Value t272894[] = {TX(4988), get(get(G.host3_5560, NM(939), SITE(180738)), NM(2379), SITE(180739)), Value(1.0)}; invoke(t272893, NM(77), SITE(180740), t272894, uint32_t(3)); }); })}), TX(4967), Value(3000.0)}; call(G.say3_6970, undefined, t272892, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t272895[] = {(less(b_107564, Value(1.0), 1) ? TX(4996) : (truthy(({ const Value t272896 = G.BIKE_5664; ({ const Value t272897[] = {get(G.S36_5579, NM(110), SITE(180741))}; invoke(t272896, NM(277), SITE(180742), t272897, uint32_t(1)); }); })) ? TX(18454) : (less(b_107564, Value(0.0), 1) ? TX(18455) : TX(18456)))), TX(4967), Value(1500.0)}; call(G.say3_6970, undefined, t272895, uint32_t(3)); });
(void)({ const Value t272898[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5616, undefined, t272898, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t272899[] = {TX(18457), TX(4967), Value(1800.0)}; call(G.say3_6970, undefined, t272899, uint32_t(3)); });
(void)({ const Value t272900[] = {Value(60.0)}; call(G.buzz_5616, undefined, t272900, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t272901[] = {TX(18458), TX(2786), Value(1200.0)}; call(G.say3_6970, undefined, t272901, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t272902 = get(r_107565, NM(1726), SITE(180743)); ({ const Value t272903[] = {TX(18459)}; invoke(t272902, NM(2), SITE(180744), t272903, uint32_t(1)); }); });
(void)({ const Value t272904[] = {TX(18460), TX(2754), Value(1800.0)}; call(G.say3_6970, undefined, t272904, uint32_t(3)); });
(void)({ const double t272905 = 0.4; set(G.strip4_5571, NM(2216), Value(t272905), SITE(180745)); t272905; });
(void)({ const Value t272906 = G.pa_5561; ({ const Value t272907[] = {Value(1.0), TX(13968)}; invoke(t272906, NM(967), SITE(180746), t272907, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// starts 173407
Value w20998(const Call& c) { Globals& G = *now_; (void)c;      
Value t_107637 = get(G.host3_5560, NM(939), SITE(181064)); double v_107638 = std::fabs(num(({ const Value t273205 = get(t_107637, NM(1829), SITE(181065)); truthy(t273205) ? t273205 : Value(0.0); })));
return Value(((equal(get(t_107637, NM(35), SITE(181066)), Value(1.0)) && !((num(get(t_107637, NM(2550), SITE(181067))) - v_107638) > 8.0)) && ((v_107638 < 3.0) || (equal(get(G.S36_5579, NM(1019), SITE(181068)), TX(38)) && (equal(get(t_107637, NM(1755), SITE(181069)), Value(0.0)) || (equal(get(t_107637, NM(1755), SITE(181070)), Value(1.0)) && less(get(t_107637, NM(71), SITE(181071)), Value(0.0), 0)))))));
}
// weak 173697
Value w21042(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t273402 = get(({ Value t273400 = G.cars5_5557; element(t273400, get(G.S36_5579, NM(110), SITE(181248))); }), NM(1841), SITE(181249)); (num(t273402) / num(get(get(({ Value t273401 = G.cars5_5557; element(t273401, get(G.S36_5579, NM(110), SITE(181250))); }), NM(1169), SITE(181251)), NM(2441), SITE(181252)))); }) < 0.04) || (equal(get(G.S36_5579, NM(1019), SITE(181253)), TX(38)) && less(({ Value t273404; t273404 = get(({ const Value t273405 = G.place8_5582; if (t273405.none()) goto L273403; get(t273405, NM(364), SITE(181254)); }), NM(1290), SITE(181255)); L273403: t273404; }), Value(2.0), 3))));
}
// function 173819
Value w21078(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_107684 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_107685 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_107686 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107687 = c[0]; 
(void)(x02_107684->v = get(e_107687, NM(2353), SITE(181353)));
(void)(y02_107685->v = get(e_107687, NM(2354), SITE(181354)));
(void)(t0_107686->v = ({ const Value t273511[] = {e_107687}; call(G.fingerTime_46, undefined, t273511, uint32_t(1)); }));
return undefined;
}
// function 173828
Value w21080(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273517[] = {Value((-1.0))}; call(G.next2_5740, undefined, t273517, uint32_t(1)); });
}
// function 174188
Value w21168(const Call& c) { Globals& G = *now_; (void)c;     Value p_107802 = c[0]; Value i_107803 = c[1]; 
return ({ const Value t274036[] = {p_107802, i_107803, TX(12)}; call(G.padPart_5796, undefined, t274036, uint32_t(3)); });
}
// function 174346
Value w21220(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107869 = c[0]; 
return Value(!equal(q2_107869, G.chosen_5793));
}
// function 174515
Value w21228(const Call& c) { Globals& G = *now_; (void)c;     Value e_107878 = c[0]; 
if (equal(get(get(e_107878, NM(3548), SITE(182237)), NM(49), SITE(182238)), TX(18899))) {
{
(void)({ const Value t274452 = G.drivers_4338; ({ const Value t274453[] = {get(get(e_107878, NM(3548), SITE(182239)), NM(495), SITE(182240))}; invoke(t274452, NM(4066), SITE(182241), t274453, uint32_t(1)); }); });
(void)f6061();
(void)f6059(G.sheet9_5774, Value(true));
}
}
return undefined;
}
// function 175726
Value w21373(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274908 = G.tour_5823; invoke(t274908, NM(508), SITE(182695), nullptr, uint32_t(0)); });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w221, "germanydom.js:26 function"},
{(const void*)w322, "road.js:121 function"},
{(const void*)w370, "road.js:27 function"},
{(const void*)w445, "road.js:211 function"},
{(const void*)f495, "roadcars.js:166 limb6"},
{(const void*)w499, "roaddrivers.js:69 function"},
{(const void*)w593, "figure.js:211 paper"},
{(const void*)w615, "figure.js:212 jack"},
{(const void*)f659, "fauna.js:156 headAt"},
{(const void*)w793, "stationroom.js:99 function"},
{(const void*)f796, "roadstop.js:14 shopBack"}, {(const void*)w796, "roadstop.js:14 shopBack"},
{(const void*)w910, "stationlocal.js:57 function"},
{(const void*)w1018, "stationlocal.js:122 function"},
{(const void*)w1067, "stationlocal.js:149 function"},
{(const void*)g1201, "stationwild.js:56 function"}, {(const void*)w1201, "stationwild.js:56 function"},
{(const void*)f1247, "stationrest.js:39 resting"},
{(const void*)f1326, "stationmoonrest.js:13 O2"},
{(const void*)g1407, "stationmoon.js:18 function"}, {(const void*)w1407, "stationmoon.js:18 function"},
{(const void*)w1444, "stationmoon.js:31 function"},
{(const void*)w1457, "stationmoon.js:35 function"},
{(const void*)f1504, "africabeasts.js:99 tail3"},
{(const void*)f1516, "roadherd.js:71 pose"},
{(const void*)f1563, "carpipes.js:34 tip"},
{(const void*)w1610, "carart.js:1288 function"},
{(const void*)w1697, "carart.js:1498 coat3"},
{(const void*)w1815, "roadcut.js:44 function"},
{(const void*)w1849, "roadpaint.js:27 function"},
{(const void*)f1851, "roadpaint.js:30 trace3"},
{(const void*)w1859, "roadpaint.js:41 function"},
{(const void*)f1875, "roadpaint.js:60 holes2"},
{(const void*)f1877, "roadpaint.js:61 to"},
{(const void*)f1945, "light.js:119 share6"},
{(const void*)f1966, "lightview.js:30 glint"},
{(const void*)f2024, "roadview.js:373 footOf2"},
{(const void*)f2155, "roadview.js:620 run9"},
{(const void*)f2255, "roadview.js:191 coastOf"},
{(const void*)w2304, "roadview.js:550 function"},
{(const void*)f2369, "alpsland.js:45 h4"},
{(const void*)f2399, "nevadaview.js:76 haze2"},
{(const void*)w2477, "nevadaland.js:67 function"},
{(const void*)f2484, "nevadaland.js:89 hut4"}, {(const void*)w2484, "nevadaland.js:89 hut4"},
{(const void*)f2506, "nevadaland.js:131 r"}, {(const void*)w2506, "nevadaland.js:131 r"},
{(const void*)w2524, "nevadaland.js:164 function"},
{(const void*)w2588, "nevadacity.js:161 function"},
{(const void*)f2742, "asiaview.js:138 r"},
{(const void*)f2803, "asiaplaces.js:77 over11"}, {(const void*)w2803, "asiaplaces.js:77 over11"},
{(const void*)w2967, "floridaplaces.js:98 function"},
{(const void*)w3031, "moontown.js:142 put"},
{(const void*)w3050, "mooncity.js:38 function"},
{(const void*)f3292, "moonlockview.js:107 r"},
{(const void*)w3393, "japankit.js:157 function"},
{(const void*)f3397, "japankit.js:164 dice5"},
{(const void*)f3444, "japantokyo.js:92 shopfront2"},
{(const void*)f3585, "japansights.js:55 nakamise"}, {(const void*)w3585, "japansights.js:55 nakamise"},
{(const void*)f3602, "japansights.js:86 kombinat"}, {(const void*)w3602, "japansights.js:86 kombinat"},
{(const void*)f3658, "coarse.js:27 slopes"},
{(const void*)w3738, "borewall.js:8 function"},
{(const void*)f3808, "fans.js:33 arm3"},
{(const void*)f3823, "sites.js:311 skin2"},
{(const void*)w3868, "mend.js:12 marks"},
{(const void*)f3874, "mend.js:17 lines4"},
{(const void*)w3880, "mend.js:19 function"},
{(const void*)f4019, "form3.js:129 back5"},
{(const void*)w4062, "form3.js:196 function"},
{(const void*)f4103, "houses.js:47 ring6"},
{(const void*)f4128, "storypeople.js:8 people6"},
{(const void*)w4132, "storypeople.js:15 carla"},
{(const void*)w4217, "meet.js:111 function"},
{(const void*)w4236, "lines.js:9 line8"},
{(const void*)f4243, "lines.js:20 lines"},
{(const void*)f4251, "tokyo.js:16 seg2"},
{(const void*)w4253, "tokyo.js:26 draw"},
{(const void*)f4293, "wetland.js:10 has9"},
{(const void*)w4354, "skin.js:39 function"},
{(const void*)f4605, "traffic.js:519 stripes22"},
{(const void*)f4638, "rows.js:8 most"},
{(const void*)f4683, "sides.js:9 sides2"},
{(const void*)f4684, "sides.js:10 poly2"},
{(const void*)f4743, "order.js:10 fun"}, {(const void*)w4743, "order.js:10 fun"},
{(const void*)f4803, "builder.js:12 builder"},
{(const void*)f4882, "builder.js:41 mine5"}, {(const void*)w4882, "builder.js:41 mine5"},
{(const void*)w4896, "builder.js:53 unswap"},
{(const void*)w4955, "story.js:537 function"},
{(const void*)f4992, "career.js:283 entrants"},
{(const void*)w5138, "career.js:837 function"},
{(const void*)w5165, "career.js:887 function"},
{(const void*)f5190, "career.js:924 row7"}, {(const void*)w5190, "career.js:924 row7"},
{(const void*)w5305, "shopmarta.js:13 function"},
{(const void*)f5703, "shopshed.js:275 ditched"}, {(const void*)w5703, "shopshed.js:275 ditched"},
{(const void*)f5752, "shoppaint.js:51 lamp7"},
{(const void*)w5785, "shopacts.js:48 function"},
{(const void*)w5805, "shopacts.js:76 function"},
{(const void*)w5843, "shopacts.js:147 function"},
{(const void*)w5939, "shopbig.js:31 at"},
{(const void*)w6005, "storyart.js:154 live"},
{(const void*)f6050, "main.js:217 spray"},
{(const void*)w6343, "dials2.js:225 back"},
{(const void*)w6445, "dials.js:6 clk"},
{(const void*)w6485, "dials.js:87 function"},
{(const void*)w6526, "dials.js:147 bowl"},
{(const void*)w6729, "dials.js:540 function"},
{(const void*)w6749, "dials.js:585 bed3"},
{(const void*)w6812, "clocks.js:206 function"},
{(const void*)w6829, "clocks.js:220 function"},
{(const void*)w6870, "clocks.js:299 lone"},
{(const void*)w6914, "report.js:37 function"},
{(const void*)w7003, "motion.js:111 whirlUp"},
{(const void*)w7009, "motion.js:138 tail"},
{(const void*)w7032, "townfolk.js:30 townOf"},
{(const void*)w7059, "many.js:4 words"},
{(const void*)f7266, "germanydom.js:66 p"},
{(const void*)w7479, "germanysights.js:177 function"},
{(const void*)f7534, "germanyland.js:70 on13"}, {(const void*)w7534, "germanyland.js:70 on13"},
{(const void*)f7544, "germanyland.js:111 a2"},
{(const void*)w7569, "germanyregions.js:7 dusk"},
{(const void*)w7609, "germanylittles.js:38 cyclists"},
{(const void*)w7642, "germanylittles.js:96 wheelmonument"},
{(const void*)w7673, "europe.js:39 species"},
{(const void*)w7712, "roadcars.js:23 PANES"},
{(const void*)w7795, "roadfast.js:60 function"},
{(const void*)w7946, "roadhand.js:86 home"},
{(const void*)w8043, "figure.js:18 talk"},
{(const void*)w8150, "figure.js:127 gunup"},
{(const void*)w8169, "fauna.js:13 smooth"},
{(const void*)w8195, "wildkin.js:25 function"},
{(const void*)w8265, "roadside.js:88 r"},
{(const void*)w8272, "roadside.js:99 free_"},
{(const void*)w8299, "moonsuit.js:18 hx2"},
{(const void*)w8468, "stationrest.js:37 truck"},
{(const void*)g8533, "stationplays.js:104 function"}, {(const void*)w8533, "stationplays.js:104 function"},
{(const void*)w8866, "roadherd.js:52 function"},
{(const void*)w8871, "roadherd.js:63 function"},
{(const void*)w8952, "carart.js:1271 function"},
{(const void*)w8953, "carart.js:1283 tinted"},
{(const void*)w8959, "carart.js:1294 function"},
{(const void*)w8981, "carart.js:1331 function"},
{(const void*)w9081, "shopthings.js:1 torquecase"},
{(const void*)w9093, "roadage.js:47 sanded"},
{(const void*)w9120, "roadage.js:76 function"},
{(const void*)w9191, "cloudpaint.js:10 function"},
{(const void*)w9339, "wild.js:23 LANDSCAPE"},
{(const void*)w9415, "wild.js:152 function"},
{(const void*)w9461, "weatherview.js:114 mirror"},
{(const void*)w9510, "shopthings.js:48 caliper"},
{(const void*)w9677, "roadpaint.js:13 piece"},
{(const void*)w9718, "light.js:194 swing"},
{(const void*)f9867, "alpsvillage.js:5 mat5"}, {(const void*)w9867, "alpsvillage.js:5 mat5"},
{(const void*)w9869, "alpsvillage.js:6 at3"},
{(const void*)w9885, "alpsvillage.js:18 function"},
{(const void*)w9893, "alpsvillage.js:30 w"},
{(const void*)w9973, "alpsregions.js:5 snowy2"},
{(const void*)w10023, "alpslittles.js:40 function"},
{(const void*)w10183, "nevadaview.js:254 sleeper"},
{(const void*)w10232, "nevadaview.js:311 function"},
{(const void*)w10243, "nevadaview.js:343 roof"},
{(const void*)w10248, "nevadaland.js:6 function"},
{(const void*)w10258, "nevadaland.js:17 badlands"},
{(const void*)w10273, "nevadaland.js:29 palmtree"},
{(const void*)w10453, "nevadasights.js:96 function"},
{(const void*)w10478, "nevadasights.js:128 function"},
{(const void*)w10497, "nevadasights.js:146 function"},
{(const void*)w10562, "nevadalittles.js:62 function"},
{(const void*)w10582, "nevadalittles.js:89 parade"},
{(const void*)w10608, "nevadalittles.js:119 sleddogs"},
{(const void*)w10615, "nevadalittles.js:127 roadcyclists"},
{(const void*)w10739, "nevada.js:7 plain2"},
{(const void*)w10820, "africahouses.js:12 all2"},
{(const void*)w10837, "africalittles.js:22 table6"},
{(const void*)w10848, "africalittles.js:34 giraffes"},
{(const void*)w11005, "africaview.js:68 function"},
{(const void*)w11019, "africaview.js:104 shoreline"},
{(const void*)w11245, "asiaview.js:302 function"},
{(const void*)w11250, "asiaview.js:311 hammocks"},
{(const void*)w11292, "asiaview.js:417 function"},
{(const void*)w11371, "asiaplaces.js:199 function"},
{(const void*)w11470, "africaplaces.js:150 ksar"},
{(const void*)w11528, "africaplaces.js:221 pounding"},
{(const void*)w11538, "africaplaces.js:235 bootdancers"},
{(const void*)w11625, "asiabazaar.js:21 grill"},
{(const void*)f11780, "floridaview.js:147 w"},
{(const void*)w11803, "floridaview.js:178 stilthouse"},
{(const void*)w11931, "floridaplaces.js:14 glass"},
{(const void*)w12028, "floridaplaces.js:215 pirateship"},
{(const void*)w12060, "floridaplaces.js:245 stiltcabin"},
{(const void*)f12115, "floridacity.js:23 r"},
{(const void*)w12192, "florida.js:108 species"},
{(const void*)w12257, "moonstamp.js:23 windows"},
{(const void*)w12443, "mooncity.js:127 ground"},
{(const void*)w12474, "moonlockview.js:8 soft5"},
{(const void*)w12477, "moonlockview.js:10 tone"},
{(const void*)w12603, "dreamview.js:63 add6"},
{(const void*)w12608, "dreamview.js:99 c4"},
{(const void*)w12615, "dreamview.js:111 massdriver"},
{(const void*)w12652, "dreamview.js:163 oldcar"},
{(const void*)w12682, "japankit.js:15 ume"},
{(const void*)w12760, "japankit.js:121 function"},
{(const void*)w12771, "japantokyo.js:18 function"},
{(const void*)w12800, "japantokyo.js:154 function"},
{(const void*)w12884, "japanplaces.js:53 pleasureship"},
{(const void*)w12913, "japanplaces.js:81 redbridge"},
{(const void*)w12917, "japanplaces.js:84 monkeybath"},
{(const void*)w12941, "japanlittles.js:18 tint"},
{(const void*)w12945, "japanlittles.js:25 walkers3"},
{(const void*)w12983, "japanlittles.js:71 higanbana"},
{(const void*)w13011, "japanlittles.js:97 koi"},
{(const void*)w13086, "japanview.js:23 S13"},
{(const void*)w13208, "steam.js:4 function"},
{(const void*)w13279, "sites.js:7 dim6"},
{(const void*)w13614, "moon.js:114 function"},
{(const void*)w13673, "moon.js:155 function"},
{(const void*)f13701, "moon.js:159 A3"},
{(const void*)w13752, "moon.js:204 repaint"},
{(const void*)w13833, "houses.js:8 function"},
{(const void*)f13986, "scene.js:100 inTun"},
{(const void*)f13994, "scene.js:104 at14"}, {(const void*)w13994, "scene.js:104 at14"},
{(const void*)w14096, "scene.js:179 function"},
{(const void*)f14110, "scene.js:190 e"},
{(const void*)w14367, "traffic.js:141 face"},
{(const void*)w14466, "traffic.js:308 back"},
{(const void*)w14516, "traffic.js:414 first"},
{(const void*)w14642, "traffic.js:629 moontail"},
{(const void*)w14657, "traffic.js:648 face"},
{(const void*)w14670, "traffic.js:658 nose"},
{(const void*)w14708, "eight.js:20 band3"},
{(const void*)w14736, "eight.js:362 function"},
{(const void*)w14797, "young.js:25 spoke2"},
{(const void*)w14814, "young.js:90 front"},
{(const void*)w14910, "street.js:165 rear"},
{(const void*)f15049, "cars3.js:56 T4"},
{(const void*)w15075, "cars3.js:283 rear"},
{(const void*)w15114, "cars2.js:180 function"},
{(const void*)w15258, "out.js:10 constructor"},
{(const void*)w15344, "mirror.js:13 function"},
{(const void*)w15347, "mirror.js:17 at"},
{(const void*)w15429, "moonview.js:70 at"},
{(const void*)f15651, "room.js:12 at14"},
{(const void*)w15767, "cars3.js:32 door"},
{(const void*)w15774, "cars2.js:21 door"},
{(const void*)w15858, "crash.js:1 sheet"},
{(const void*)w15885, "scene.js:89 function"},
{(const void*)w15918, "scene.js:152 sweep"},
{(const void*)w15924, "scene.js:162 next"},
{(const void*)w15994, "scene.js:439 tyres"},
{(const void*)w16069, "crash.js:15 on"},
{(const void*)w16126, "ride.js:35 floor"},
{(const void*)w16197, "order.js:4 function"},
{(const void*)w16276, "garage.js:69 naming"},
{(const void*)w16283, "garage.js:79 save"},
{(const void*)w16357, "crowd.js:227 function"},
{(const void*)w16464, "surroundlife.js:60 function"},
{(const void*)w16487, "surroundlife.js:85 function"},
{(const void*)w16663, "surround.js:59 function"},
{(const void*)w16666, "surround.js:62 function"},
{(const void*)w16788, "surround.js:185 sees"},
{(const void*)w16837, "surround.js:252 function"},
{(const void*)f16964, "station.js:218 n3"},
{(const void*)w17022, "announcer.js:47 function"},
{(const void*)w17104, "announcer.js:117 function"},
{(const void*)w17205, "venue.js:45 site"},
{(const void*)w17209, "venue.js:52 open"},
{(const void*)w17264, "venue.js:127 function"},
{(const void*)w17285, "venue.js:157 function"},
{(const void*)f17300, "venue.js:168 poly2"},
{(const void*)w17302, "venue.js:173 lampPost"},
{(const void*)w17325, "roaddock.js:46 drift"},
{(const void*)w17339, "roadaid.js:55 constructor"},
{(const void*)w17379, "tour.js:60 see"},
{(const void*)w17387, "tour.js:65 outside"},
{(const void*)w17394, "tour.js:79 walk"},
{(const void*)w17567, "story.js:75 lines"},
{(const void*)w17586, "story.js:109 log"},
{(const void*)w17762, "story.js:418 set"},
{(const void*)w17913, "career.js:245 function"},
{(const void*)w17957, "career.js:320 function"},
{(const void*)w17975, "career.js:407 function"},
{(const void*)w18010, "career.js:486 ok"},
{(const void*)w18025, "career.js:490 title"},
{(const void*)w18195, "career.js:647 function"},
{(const void*)w18256, "career.js:944 briefing"},
{(const void*)w18384, "career.js:1044 function"},
{(const void*)w18472, "careerrun.js:114 function"},
{(const void*)w18533, "shopmarta.js:1 Hall"},
{(const void*)w18537, "shopmarta.js:1 lifting"},
{(const void*)w18649, "shopunder.js:9 heightFor"},
{(const void*)w18786, "shopollie.js:183 function"},
{(const void*)w18792, "shopollie.js:184 function"},
{(const void*)w18810, "shopollie.js:192 function"},
{(const void*)w18892, "shophome.js:5 on5"},
{(const void*)w18959, "shophome.js:96 function"},
{(const void*)w19048, "shopshed.js:50 function"},
{(const void*)w19109, "shopshed.js:107 offer"},
{(const void*)w19157, "shopshed.js:291 bow3"},
{(const void*)w19189, "shopacts.js:170 clutch"},
{(const void*)w19224, "shoplife.js:24 at"},
{(const void*)w19250, "shoplife.js:32 function"},
{(const void*)w19361, "shopsound.js:18 function"},
{(const void*)w19417, "shop.js:32 skip"},
{(const void*)w19436, "shop.js:54 view"},
{(const void*)w19553, "shopview.js:51 leave"},
{(const void*)w19581, "shopdeal.js:54 function"},
{(const void*)w19681, "firstplaces.js:13 function"},
{(const void*)w19725, "firstplaces.js:101 function"},
{(const void*)w19814, "firstevening.js:93 canvas"},
{(const void*)w19838, "firstevening.js:148 function"},
{(const void*)f19884, "firstevening.js:189 M7"},
{(const void*)w19924, "tin.js:75 bake"},
{(const void*)w19930, "tin.js:86 function"},
{(const void*)w19937, "tin.js:99 function"},
{(const void*)w20050, "weekcard.js:90 tip"},
{(const void*)w20059, "weekcard.js:95 function"},
{(const void*)w20061, "weekcard.js:97 heardrival"},
{(const void*)w20162, "weekcard.js:165 live"},
{(const void*)w20218, "weekcard.js:203 now"},
{(const void*)w20224, "weekcard.js:212 lamp"},
{(const void*)w20310, "storyart.js:89 kitchen"},
{(const void*)w20411, "storyart.js:133 over"},
{(const void*)w20476, "storyart.js:173 function"},
{(const void*)w20483, "storyart.js:177 live"},
{(const void*)w20587, "storyart.js:213 function"},
{(const void*)w20595, "storyart.js:216 function"},
{(const void*)w20625, "storyart.js:228 function"},
{(const void*)w20635, "storyart.js:230 live"},
{(const void*)w20642, "storyart.js:244 busy"},
{(const void*)w20665, "storyview.js:24 NAME2"},
{(const void*)w20673, "storyview.js:40 heard"},
{(const void*)w20688, "storyview.js:65 point"},
{(const void*)w20815, "careerview.js:193 function"},
{(const void*)w20960, "main.js:125 function"},
{(const void*)w20998, "main.js:250 starts"},
{(const void*)w21042, "main.js:286 weak"},
{(const void*)w21078, "main.js:299 function"},
{(const void*)w21080, "main.js:300 function"},
{(const void*)w21168, "main.js:390 function"},
{(const void*)w21220, "main.js:424 function"},
{(const void*)w21228, "main.js:442 function"},
{(const void*)w21373, "main.js:661 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
