#include "game.hpp"
// h4 8615
Value f18(double e_7540, Value seed2_7513, Value id_7514, Box* k_7533) { Globals& G = *now_; 
return ({ const Value t211[] = {seed2_7513, Value((990.0 + e_7540)), id_7514, k_7533->v}; call(G.hash_228, undefined, t211, uint32_t(4)); });
}
// function 10200
Value w92(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8019 = c.fn->held_()[0]; const Value y_8020 = c.fn->held_()[1];  Value l_8021 = c[0]; 
return ({ const Value t998[] = {l_8021, x_8019, y_8020}; call(G.inside2_402, undefined, t998, uint32_t(3)); });
}
// function 14791
Value w254(const Call& c) { (void)c;      
return Value(0.0);
}
// function 15931
Value w273(const Call& c) { Globals& G = *now_; (void)c;     Value v_9607 = c[0]; Value i_9608 = c[1]; 
return ({ const Value t3953[] = {v_9607, element(G.GLASS2_659, i_9608), Value(0.56)}; call(G.mix3_225, undefined, t3953, uint32_t(3)); });
}
// function 17766
Value w290(const Call& c) { (void)c;     Value v_9713 = c[0]; 
return Value(Jmin(240.0, num(add(v_9713, Value(26.0)))));
}
// function 17768
Value w291(const Call& c) { (void)c;     Value v_9714 = c[0]; 
return Value((num(v_9714) * 0.78));
}
// function 26295
Value w548(const Call& c) { (void)c;     Value q2_11424 = c[0]; 
return q2_11424;
}
// function 31200
Value w812(const Call& c) { Globals& G = *now_; (void)c;   const double f3_12841 = num(c.fn->held_()[0]);  Value v_12842 = c[0]; 
return Value((num(v_12842) * (0.7 + (0.3 * num(({ const Value t13052[] = {Value(f3_12841), Value(2.0)}; call(G.hash2_1210, undefined, t13052, uint32_t(2)); }))))));
}
// function 32792
Value w917(const Call& c) { (void)c;   const Value K_13310 = c.fn->held_()[0];  Value q2_13381 = c[0]; 
return ({ const Value t14137 = ({ const Value t14134 = ({ const Value t14132 = q2_13381; !truthy(t14132) ? t14132 : Value(less(element(q2_13381, 2.0), Value(4.4), 3)); }); !truthy(t14134) ? t14134 : ({ Value t14133 = get(K_13310, NM(290), SITE(9191)); element(t14133, element(q2_13381, 0.0)); }); }); !truthy(t14137) ? t14137 : Value(!truthy(({ const Value t14135 = regex(TX(705), ""); ({ const Value t14136[] = {element(q2_13381, 0.0)}; invoke(t14135, NM(225), SITE(9192), t14136, uint32_t(1)); }); }))); });
}
// function 33727
static Sleeper g1028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13722 = c[0]; 
Value s2_13723 = ({ const Value t15760 = S37_13722; ({ const Value t15761[] = {TX(12), TX(9)}; invoke(t15760, NM(946), SITE(10152), t15761, uint32_t(2)); }); }); Value a2_13724 = ({ const Value t15762 = S37_13722; ({ const Value t15763[] = {TX(762), s2_13723}; invoke(t15762, NM(947), SITE(10153), t15763, uint32_t(2)); }); }); Value b_13725 = ({ const Value t15764 = S37_13722; ({ const Value t15765[] = {TX(1059), get(a2_13724, NM(7), SITE(10154)), Value((num(get(S37_13722, NM(133), SITE(10155))) - 0.02))}; invoke(t15764, NM(954), SITE(10156), t15765, uint32_t(3)); }); }); double d_13726 = (equal(s2_13723, TX(12)) ? 1.0 : (-1.0));
(void)({ const Value t15767 = ({ const Value t15766 = TX(1060); set(a2_13724, NM(476), t15766, SITE(10157)); t15766; }); set(a2_13724, NM(138), t15767, SITE(10158)); t15767; });
(void)({ const double t15768 = 0.12; set(a2_13724, NM(665), Value(t15768), SITE(10159)); t15768; });
(void)({ const Value t15769 = S37_13722; ({ const Value t15770[] = {TX(1060), Value((-20.0)), a2_13724}; invoke(t15769, NM(930), SITE(10160), t15770, uint32_t(3)); }); });
Value roll4_13727 = Value(function(w1029, "roll4", 1, {a2_13724, Value(d_13726), S37_13722, b_13725}, 0));
(void)(co_await Each{({ const Value t15771[] = {get(S37_13722, NM(7), SITE(10161))}; call(roll4_13727, undefined, t15771, uint32_t(1)); })});
double t_13728 = 0.0;
Value good_13729 = ({ const Value t15772 = S37_13722; ({ const Value t15773[] = {Value(0.65)}; invoke(t15772, NM(236), SITE(10162), t15773, uint32_t(1)); }); });
while ((t_13728 < 1.0)) {
{
(void)(t_13728 = ({ double t15774 = t_13728; (t15774 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15775 = a2_13724; const Value t15777 = get(t15775, NM(7), SITE(10163)); const Value t15778 = add(t15777, Value((d_13726 * 0.035))); set(t15775, NM(7), t15778, SITE(10164)); t15778; });
(void)({ const Value t15779 = get(a2_13724, NM(7), SITE(10165)); set(b_13725, NM(7), t15779, SITE(10166)); t15779; });
(void)({ const double t15781 = (0.12 + ({ double t15780 = (2.2 * t_13728); (t15780 * (1.0 - t_13728)); })); set(a2_13724, NM(665), Value(t15781), SITE(10167)); t15781; });
(void)({ const double t15783 = Jmax(0.0, ({ double t15782 = (1.9 * t_13728); (t15782 * (1.0 - t_13728)); })); set(b_13725, NM(665), Value(t15783), SITE(10168)); t15783; });
}
}
(void)({ const double t15784 = 0.0; set(b_13725, NM(665), Value(t15784), SITE(10169)); t15784; });
(void)({ const double t15785 = 0.12; set(a2_13724, NM(665), Value(t15785), SITE(10170)); t15785; });
if (!truthy(good_13729)) {
{
(void)({ const double t15786 = 0.0; set(a2_13724, NM(665), Value(t15786), SITE(10171)); t15786; });
(void)({ const double t15787 = 0.0; set(a2_13724, NM(476), Value(t15787), SITE(10172)); t15787; });
(void)({ const Value t15788 = S37_13722; ({ const Value t15789[] = {TX(1023), Value((-14.0)), a2_13724}; invoke(t15788, NM(930), SITE(10173), t15789, uint32_t(3)); }); });
(void)({ const Value t15790 = b_13725; const Value t15792 = get(t15790, NM(7), SITE(10174)); const Value t15793 = add(t15792, Value((d_13726 * 1.5))); set(t15790, NM(7), t15793, SITE(10175)); t15793; });
(void)(co_await Each{({ const Value t15794 = a2_13724; ({ const Value t15795[] = {TX(1061), Value(2.2)}; invoke(t15794, NM(949), SITE(10176), t15795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15796 = a2_13724; ({ const Value t15797[] = {TX(729), Value(2.0)}; invoke(t15796, NM(949), SITE(10177), t15797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15798 = a2_13724; ({ const Value t15799[] = {get(b_13725, NM(7), SITE(10178)), get(S37_13722, NM(133), SITE(10179))}; invoke(t15798, NM(945), SITE(10180), t15799, uint32_t(2)); }); })});
(void)({ const double t15800 = 0.12; set(a2_13724, NM(665), Value(t15800), SITE(10181)); t15800; });
(void)({ const Value t15802 = ({ const Value t15801 = TX(1060); set(a2_13724, NM(476), t15801, SITE(10182)); t15801; }); set(a2_13724, NM(138), t15802, SITE(10183)); t15802; });
}
} else {
if (truthy(({ const Value t15803 = S37_13722; ({ const Value t15804[] = {Value(0.4)}; invoke(t15803, NM(236), SITE(10184), t15804, uint32_t(1)); }); }))) {
(void)({ const Value t15805 = S37_13722; ({ const Value t15806[] = {TX(836), Value((-22.0)), a2_13724}; invoke(t15805, NM(930), SITE(10185), t15806, uint32_t(3)); }); });
}
}
(void)({ const Value t15807 = S37_13722; ({ const Value t15808[] = {TX(1060), Value((-20.0)), a2_13724}; invoke(t15807, NM(930), SITE(10186), t15808, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15809[] = {((d_13726 > 0.0) ? add(element(get(S37_13722, NM(337), SITE(10187)), 1.0), Value(2.0)) : Value((num(element(get(S37_13722, NM(337), SITE(10188)), 0.0)) - 2.0)))}; call(roll4_13727, undefined, t15809, uint32_t(1)); })});
co_return undefined;
}
Value w1028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33851
static Sleeper g1042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_13759 = c.fn->held_()[0]; const Value a2_13761 = c.fn->held_()[1];  
while (less(get(t_13759, NM(665), SITE(10348)), Value(0.0), 1)) {
{
(void)({ const Value t16019 = ({ Value t16018 = get(a2_13761, NM(7), SITE(10349)); add(t16018, Value((num(get(a2_13761, NM(139), SITE(10350))) * 0.42))); }); set(t_13759, NM(7), t16019, SITE(10351)); t16019; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34073
Value w1088(const Call& c) { (void)c;     Value S38_13851 = c[0]; 
return ({ Obj* t16516 = object(4); copyInto(t16516, ({ const Value t16517 = S38_13851; ({ const Value t16518[] = {({ const Value t16519 = S38_13851; ({ const Value t16520[] = {TX(943), TX(715), TX(943)}; invoke(t16519, NM(946), SITE(10701), t16520, uint32_t(3)); }); })}; invoke(t16517, NM(936), SITE(10702), t16518, uint32_t(1)); }); })); t16516->put(NM(86), TX(472)); t16516->put(NM(89), Value(1.0)); t16516->put(NM(92), TX(884)); Value{t16516}; });
}
// function 34223
static Sleeper g1113(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_13539 = c.fn->held_()[0]; Value S37_13903 = c[0]; 
Value a2_13904 = ({ const Value t16809 = S37_13903; ({ const Value t16810[] = {({ const Value t16811 = S37_13903; ({ const Value t16812[] = {TX(722), ({ Obj* t16813 = object(2); copyInto(t16813, CREW_13539); t16813->put(NM(683), ({ 0.0; undefined; })); Value{t16813}; })}; invoke(t16811, NM(936), SITE(10906), t16812, uint32_t(2)); }); }), TX(730)}; invoke(t16809, NM(947), SITE(10907), t16810, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16814 = a2_13904; ({ const Value t16815[] = {get(S37_13903, NM(7), SITE(10908)), get(S37_13903, NM(133), SITE(10909)), made(SHAPE(218), {Value(true)})}; invoke(t16814, NM(945), SITE(10910), t16815, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16816 = a2_13904; ({ const Value t16817[] = {TX(965), Value(1.7)}; invoke(t16816, NM(949), SITE(10911), t16817, uint32_t(2)); }); })});
(void)({ const Value t16818 = S37_13903; ({ const Value t16819[] = {TX(750), Value((-24.0)), a2_13904, Value(0.6)}; invoke(t16818, NM(930), SITE(10912), t16819, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16820 = a2_13904; ({ const Value t16821[] = {TX(735), ({ const Value t16822 = S37_13903; ({ const Value t16823[] = {Value(5.0), Value(8.0)}; invoke(t16822, NM(140), SITE(10913), t16823, uint32_t(2)); }); }), made(SHAPE(118), {TX(826)})}; invoke(t16820, NM(949), SITE(10914), t16821, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16824 = a2_13904; ({ const Value t16825[] = {TX(511), Value(1.6)}; invoke(t16824, NM(949), SITE(10915), t16825, uint32_t(2)); }); })});
if (truthy(({ const Value t16826 = S37_13903; ({ const Value t16827[] = {Value(0.5)}; invoke(t16826, NM(236), SITE(10916), t16827, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t16828 = a2_13904; ({ const Value t16829[] = {TX(976), Value(3.0), made(SHAPE(118), {TX(736)})}; invoke(t16828, NM(949), SITE(10917), t16829, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t16830 = a2_13904; ({ const Value t16831[] = {TX(965), Value(1.7)}; invoke(t16830, NM(949), SITE(10918), t16831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16832 = a2_13904; ({ const Value t16833[] = {TX(965), Value(1.7)}; invoke(t16832, NM(949), SITE(10919), t16833, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16834 = a2_13904; ({ const Value t16835[] = {TX(730), made(SHAPE(218), {Value(true)})}; invoke(t16834, NM(951), SITE(10920), t16835, uint32_t(2)); }); })});
co_return undefined;
}
Value w1113(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1113(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34827
Value w1196(const Call& c) { (void)c;     Value r_14093 = c[0]; 
return Value(({ const bool t18222 = true; set(r_14093, NM(955), Value(t18222), SITE(11825)); t18222; }));
}
// function 34851
Value w1199(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14096 = c.fn->held_()[0];  Value a2_14107 = c[0]; Value i_14108 = c[1]; 
return ({ const Value t18406 = a2_14107; ({ const Value t18407[] = {Value(({ double t18408 = (num(D10_14096) - 2.4); (t18408 - (num(i_14108) * 0.7)); })), get(G.Z_1305, NM(136), SITE(11935))}; invoke(t18406, NM(945), SITE(11936), t18407, uint32_t(2)); }); });
}
// function 35310
static Sleeper g1241(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14199 = c[0]; 
(void)({ const bool t19202 = true; set(S37_14199, NM(314), Value(t19202), SITE(12512)); t19202; });
Value e_14200 = ({ const Value t19203 = S37_14199; ({ const Value t19204[] = {TX(1206), null, made(SHAPE(267), {Value((num(element(get(S37_14199, NM(337), SITE(12513)), 0.0)) - 5.0)), get(S37_14199, NM(133), SITE(12514)), Value(5.0)})}; invoke(t19203, NM(948), SITE(12515), t19204, uint32_t(3)); }); }); Value k_14201 = ({ const Value t19205 = S37_14199; ({ const Value t19206[] = {TX(1207), null, made(SHAPE(267), {Value((num(element(get(S37_14199, NM(337), SITE(12516)), 0.0)) - 8.0)), Value((num(get(S37_14199, NM(133), SITE(12517))) - 0.3)), Value(3.0)})}; invoke(t19205, NM(948), SITE(12518), t19206, uint32_t(3)); }); }); Value l_14202 = ({ const Value t19207[] = {S37_14199, TX(727), Value(3.0), TX(9)}; call(G.group2_1290, undefined, t19207, uint32_t(4)); });
(void)({ const Value t19208 = S37_14199; ({ const Value t19209[] = {({ const Value t19210 = S37_14199; ({ Arr* t19211 = array(1); spread(t19211, ({ const Value t19212 = l_14202; ({ const Value t19213[] = {Value(function(w1242, "", 2, {S37_14199}, 2))}; invoke(t19212, NM(16), SITE(12519), t19213, uint32_t(1)); }); })); const Value t19211r = invoke(t19210, NM(285), SITE(12520), t19211->a, uint32_t(t19211->n)); keep(t19211); t19211r; }); })}; invoke(t19208, NM(332), SITE(12521), t19209, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19214 = S37_14199; ({ const Value t19215[] = {({ const Value t19216 = e_14200; ({ const Value t19217[] = {Value((num(get(S37_14199, NM(7), SITE(12522))) - 1.0)), get(S37_14199, NM(133), SITE(12523)), made(SHAPE(207), {Value(1.1)})}; invoke(t19216, NM(945), SITE(12524), t19217, uint32_t(3)); }); }), ({ const Value t19218 = k_14201; ({ const Value t19219[] = {Value((num(get(S37_14199, NM(7), SITE(12525))) - 4.4)), Value((num(get(S37_14199, NM(133), SITE(12526))) - 0.3)), made(SHAPE(207), {Value(1.1)})}; invoke(t19218, NM(945), SITE(12527), t19219, uint32_t(3)); }); })}; invoke(t19214, NM(285), SITE(12528), t19215, uint32_t(2)); }); })});
(void)({ const Value t19220 = S37_14199; ({ const Value t19221[] = {TX(1206), Value((-6.0)), e_14200}; invoke(t19220, NM(930), SITE(12529), t19221, uint32_t(3)); }); });
(void)({ const double t19222 = 0.7; set(e_14200, NM(790), Value(t19222), SITE(12530)); t19222; });
(void)({ const Value t19223 = S37_14199; ({ const Value t19224[] = {TX(1039), Value((-16.0)), e_14200}; invoke(t19223, NM(930), SITE(12531), t19224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19225 = S37_14199; ({ const Value t19226[] = {Value(6.0)}; invoke(t19225, NM(881), SITE(12532), t19226, uint32_t(1)); }); })});
(void)({ const double t19227 = 0.8; set(k_14201, NM(790), Value(t19227), SITE(12533)); t19227; });
(void)(co_await Each{({ const Value t19228 = S37_14199; ({ const Value t19229[] = {Value(5.0)}; invoke(t19228, NM(881), SITE(12534), t19229, uint32_t(1)); }); })});
(void)({ const double t19231 = ({ const double t19230 = 0.0; set(k_14201, NM(790), Value(t19230), SITE(12535)); t19230; }); set(e_14200, NM(790), Value(t19231), SITE(12536)); t19231; });
(void)({ const Value t19232 = S37_14199; ({ const Value t19233[] = {TX(1206), Value((-8.0)), e_14200}; invoke(t19232, NM(930), SITE(12537), t19233, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19234 = S37_14199; ({ Arr* t19235 = array(3); t19235->push(({ const Value t19236 = Value(function(w1244, "", 0, {e_14200, S37_14199}, 0)); call(t19236, undefined, nullptr, uint32_t(0)); })); t19235->push(({ const Value t19237 = Value(function(w1245, "", 0, {k_14201, S37_14199}, 0)); call(t19237, undefined, nullptr, uint32_t(0)); })); spread(t19235, ({ const Value t19238 = l_14202; ({ const Value t19239[] = {Value(function(w1246, "", 1, {S37_14199}, 2))}; invoke(t19238, NM(16), SITE(12538), t19239, uint32_t(1)); }); })); const Value t19235r = invoke(t19234, NM(285), SITE(12539), t19235->a, uint32_t(t19235->n)); keep(t19235); t19235r; }); })});
co_return undefined;
}
Value w1241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35348
Value w1249(const Call& c) { (void)c;   const Value g_14208 = c.fn->held_()[0];   
return Value(({ Value t19342 = get(g_14208, NM(136), SITE(12613)); equal(t19342, ({ 0.0; undefined; })); }));
}
// function 35513
static Sleeper g1266(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14246 = c[0]; 
Value v_14247 = (co_await Each{({ const Value t19602 = S37_14246; ({ const Value t19603[] = {made(SHAPE(270), {TX(1163), TX(1216)})}; invoke(t19602, NM(957), SITE(12810), t19603, uint32_t(1)); }); })});
if (!truthy(v_14247)) {
co_return undefined;
}
Value l_14248 = Value(array());
{ Box* i_14249 = box(Value(0.0));
for (bool t19604 = false;; t19604 = true) { if (t19604) { i_14249 = box(i_14249->v); (i_14249->v = Value((num(i_14249->v) + 1.0)));
 } if (!less(i_14249->v, Value(7.0), 0)) break;
{
Value a2_14250 = ({ const Value t19605 = S37_14246; ({ const Value t19606[] = {({ const Value t19607 = S37_14246; ({ const Value t19608[] = {({ const Value t19609 = S37_14246; ({ const Value t19610[] = {TX(1000), TX(765), TX(762), TX(715), TX(943), TX(714)}; invoke(t19609, NM(946), SITE(12811), t19610, uint32_t(6)); }); })}; invoke(t19607, NM(936), SITE(12812), t19608, uint32_t(1)); }); }), Value(({ Value t19611 = add(get(v_14247, NM(7), SITE(12813)), Value(0.1)); (num(t19611) - (num(i_14249->v) * 0.08)); })), get(v_14247, NM(109), SITE(12814))}; invoke(t19605, NM(466), SITE(12815), t19606, uint32_t(3)); }); });
(void)({ const Value t19612 = l_14248; ({ const Value t19613[] = {a2_14250}; invoke(t19612, NM(2), SITE(12816), t19613, uint32_t(1)); }); });
(void)({ const Value t19614 = S37_14246; ({ const Value t19615[] = {({ const Value t19616 = Value(function(w1267, "", 0, {a2_14250, v_14247, Value(reinterpret_cast<uint64_t>(i_14249), 0), S37_14246}, 0)); call(t19616, undefined, nullptr, uint32_t(0)); })}; invoke(t19614, NM(332), SITE(12817), t19615, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19617 = S37_14246; ({ const Value t19618[] = {Value(0.8)}; invoke(t19617, NM(881), SITE(12818), t19618, uint32_t(1)); }); })});
}
} }
(void)({ const Value t19619 = S37_14246; ({ const Value t19620[] = {TX(1014), Value((-14.0)), element(l_14248, 1.0)}; invoke(t19619, NM(930), SITE(12819), t19620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19621 = S37_14246; ({ const Value t19622[] = {Value(17.0)}; invoke(t19621, NM(881), SITE(12820), t19622, uint32_t(1)); }); })});
for (Walk t19623(l_14248); t19623.next();) { Value a2_14251 = t19623.now();
(void)({ const Value t19624 = S37_14246; ({ const Value t19625[] = {({ const Value t19626 = Value(function(w1268, "", 0, {a2_14251, v_14247}, 0)); call(t19626, undefined, nullptr, uint32_t(0)); })}; invoke(t19624, NM(332), SITE(12821), t19625, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19627 = S37_14246; ({ const Value t19628[] = {Value(function(w1269, "", 0, {l_14248}, 2)), Value(20.0)}; invoke(t19627, NM(962), SITE(12822), t19628, uint32_t(2)); }); })});
(void)({ const Value t19629 = v_14247; invoke(t19629, NM(959), SITE(12823), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t19630 = S37_14246; ({ const Value t19631[] = {Value(1.2)}; invoke(t19630, NM(881), SITE(12824), t19631, uint32_t(1)); }); })});
(void)({ const Value t19632 = v_14247; invoke(t19632, NM(960), SITE(12825), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35580
Value w1278(const Call& c) { (void)c;   const Value b_14266 = c.fn->held_()[0]; const Value z_14263 = c.fn->held_()[1];  Value q2_14270 = c[0]; Value i_14271 = c[1]; 
return ({ const Value t19788 = q2_14270; ({ const Value t19789[] = {({ Value t19790 = add(get(b_14266, NM(7), SITE(12930)), Value(0.7)); add(t19790, Value((num(i_14271) * 0.8))); }), z_14263}; invoke(t19788, NM(945), SITE(12931), t19789, uint32_t(2)); }); });
}
// function 36659
Value w1400(const Call& c) { (void)c;     Value a2_14636 = c[0]; 
return ({ const Value t22040 = a2_14636; ({ const Value t22041[] = {Value((-1.0)), made(SHAPE(207), {Value(1.2)})}; invoke(t22040, NM(951), SITE(14338), t22041, uint32_t(2)); }); });
}
// function 38271
static Sleeper g1453(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14838 = c[0]; 
Value r_14839 = ({ const Value t23209 = S37_14838; ({ const Value t23210[] = {TX(1330), Value((num(element(get(S37_14838, NM(337), SITE(15106)), 0.0)) - 2.0)), get(S37_14838, NM(133), SITE(15107)), made(SHAPE(209), {Value(1.0)})}; invoke(t23209, NM(954), SITE(15108), t23210, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23211 = S37_14838; ({ const Value t23212[] = {r_14839, get(S37_14838, NM(7), SITE(15109)), Value(0.9)}; invoke(t23211, NM(996), SITE(15110), t23212, uint32_t(3)); }); })});
Box* t_14840 = box(Value(0.0));
(void)({ const Value t23213 = S37_14838; ({ const Value t23214[] = {({ const Value t23215 = Value(function(w1454, "", 0, {r_14839, Value(reinterpret_cast<uint64_t>(t_14840), 0), S37_14838}, 0)); call(t23215, undefined, nullptr, uint32_t(0)); })}; invoke(t23213, NM(332), SITE(15111), t23214, uint32_t(1)); }); });
Value a2_14841 = ({ const Value t23216 = S37_14838; ({ const Value t23217[] = {TX(722), TX(9)}; invoke(t23216, NM(947), SITE(15112), t23217, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23218 = a2_14841; ({ const Value t23219[] = {add(get(S37_14838, NM(7), SITE(15113)), Value(0.9)), get(S37_14838, NM(133), SITE(15114)), G.slow3_1317}; invoke(t23218, NM(945), SITE(15115), t23219, uint32_t(3)); }); })});
(void)({ const double t23220 = (-1.0); set(a2_14841, NM(139), Value(t23220), SITE(15116)); t23220; });
(void)(co_await Each{({ const Value t23221 = a2_14841; ({ const Value t23222[] = {TX(807), Value(2.5)}; invoke(t23221, NM(949), SITE(15117), t23222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23223 = a2_14841; ({ const Value t23224[] = {TX(1170), Value(5.0)}; invoke(t23223, NM(949), SITE(15118), t23224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23225 = a2_14841; ({ const Value t23226[] = {TX(1044), Value(2.0)}; invoke(t23225, NM(949), SITE(15119), t23226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23227 = a2_14841; ({ const Value t23228[] = {TX(1202), Value(1.6)}; invoke(t23227, NM(949), SITE(15120), t23228, uint32_t(2)); }); })});
(void)({ const bool t23229 = true; set(r_14839, NM(488), Value(t23229), SITE(15121)); t23229; });
(void)(co_await Each{({ const Value t23230 = S37_14838; ({ const Value t23231[] = {({ const Value t23232 = S37_14838; ({ const Value t23233[] = {r_14839, add(element(get(S37_14838, NM(337), SITE(15122)), 1.0), Value(2.0)), Value(1.5)}; invoke(t23232, NM(996), SITE(15123), t23233, uint32_t(3)); }); }), ({ const Value t23234 = Value(function(w1455, "", 0, {a2_14841}, 0)); call(t23234, undefined, nullptr, uint32_t(0)); })}; invoke(t23230, NM(285), SITE(15124), t23231, uint32_t(2)); }); })});
(void)({ const bool t23235 = true; set(r_14839, NM(955), Value(t23235), SITE(15125)); t23235; });
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38467
Value w1482(const Call& c) { (void)c;     Value a2_14903 = c[0]; 
return ({ const Value t23651 = a2_14903; ({ const Value t23652[] = {Value(1.0)}; invoke(t23651, NM(951), SITE(15414), t23652, uint32_t(1)); }); });
}
// draw 39890
Value f1532(Value K_15119, Value a2_15120, Value x_15121, Value y_15122, double m3_15123) { Globals& G = *now_; 
double roof5_15124 = (equal(({ Value t24194; t24194 = ({ const Value t24196 = ({ const Value t24195 = get(K_15119, NM(896), SITE(15786)); if (t24195.none()) goto L24193; get(t24195, NM(956), SITE(15787)); }); if (t24196.none()) goto L24193; get(t24196, NM(56), SITE(15788)); }); L24193: t24194; }), TX(40)) ? ({ double t24183 = ({ Value t24181 = ({ const Value t24178[] = {Value(((17.0 - num(({ const Value t24179[] = {get(a2_15120, NM(7), SITE(15778))}; call(G.abs7_1344, undefined, t24179, uint32_t(1)); }))) / 4.0))}; call(G.clamp6_1348, undefined, t24178, uint32_t(1)); }); (num(t24181) * num(({ const Value t24180[] = {Value(((25.0 - num(get(a2_15120, NM(133), SITE(15779)))) / 2.0))}; call(G.clamp6_1348, undefined, t24180, uint32_t(1)); }))); }); (t24183 * num(({ const Value t24182[] = {Value(((num(get(a2_15120, NM(133), SITE(15780))) - 12.4) / 2.0))}; call(G.clamp6_1348, undefined, t24182, uint32_t(1)); }))); }) : (equal(({ Value t24190; t24190 = ({ const Value t24192 = ({ const Value t24191 = get(K_15119, NM(896), SITE(15783)); if (t24191.none()) goto L24189; get(t24191, NM(956), SITE(15784)); }); if (t24192.none()) goto L24189; get(t24192, NM(56), SITE(15785)); }); L24189: t24190; }), TX(41)) ? (0.15 + ({ double t24188 = (0.65 * num(({ const Value t24184[] = {Value(((num(get(a2_15120, NM(133), SITE(15781))) - 20.0) / 3.0))}; call(G.clamp6_1348, undefined, t24184, uint32_t(1)); }))); (t24188 * num(({ Arr* t24185 = array(1); spread(t24185, ({ const Value t24186 = G.LAMPS3_1261; ({ const Value t24187[] = {Value(function(w1533, "", 1, {a2_15120}, 2))}; invoke(t24186, NM(16), SITE(15782), t24187, uint32_t(1)); }); })); const Value t24185r = call(G.max8_1343, undefined, t24185->a, uint32_t(t24185->n)); keep(t24185); t24185r; }))); })) : 0.25)); Value tint4_15125 = ({ const Value t24197[] = {K_15119, Value(roof5_15124)}; call(G.toner_1362, undefined, t24197, uint32_t(2)); }); Value line8_15126 = (truthy(get(K_15119, NM(895), SITE(15791))) ? TX(1393) : ({ const Value t24198 = K_15119; ({ const Value t24199[] = {get(K_15119, NM(48), SITE(15789)), Value(0.7)}; invoke(t24198, NM(248), SITE(15790), t24199, uint32_t(2)); }); }));
if (truthy(get(a2_15120, NM(1012), SITE(15792)))) {
{
(void)({ const Value t24200 = get(K_15119, NM(154), SITE(15793)); invoke(t24200, NM(31), SITE(15794), nullptr, uint32_t(0)); });
(void)({ const Value t24201 = get(K_15119, NM(154), SITE(15795)); const Value t24203 = get(t24201, NM(45), SITE(15796)); const double t24204 = (num(t24203) * num(({ const Value t24205[] = {get(a2_15120, NM(1012), SITE(15797))}; call(G.clamp6_1348, undefined, t24205, uint32_t(1)); }))); set(t24201, NM(45), Value(t24204), SITE(15798)); t24204; });
}
}
if (truthy(get(a2_15120, NM(963), SITE(15799)))) {
{
(void)({ const Value t24212 = ({ const Value t24211 = ({ Value t24210 = G.THINGS_1369; element(t24210, ({ const Value t24209 = ({ const Value t24208 = ({ const Value t24206[] = {K_15119, a2_15120}; call(G.outside_1363, undefined, t24206, uint32_t(2)); }); !truthy(t24208) ? t24208 : ({ Value t24207 = G.PACKS2_1368; element(t24207, get(a2_15120, NM(963), SITE(15800))); }); }); truthy(t24209) ? t24209 : get(a2_15120, NM(963), SITE(15801)); })); }); truthy(t24211) ? t24211 : Value(function(w1534, "", 0, {}, 2)); }); ({ const Value t24213[] = {K_15119, a2_15120, x_15121, y_15122, Value(m3_15123), tint4_15125, line8_15126}; call(t24212, undefined, t24213, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_15120, NM(973), SITE(15802)))) {
{
Value B13_15128 = ({ Value t24214 = G.BEASTS_1110; element(t24214, get(a2_15120, NM(973), SITE(15803))); }); Value lying5_15129 = get(a2_15120, NM(793), SITE(15804)); Value cloth4_15130 = ({ const bool t24216 = !truthy(get(K_15119, NM(895), SITE(15805))); !t24216 ? Value(t24216) : ({ const Value t24215[] = {K_15119, a2_15120}; call(G.clothes_1364, undefined, t24215, uint32_t(2)); }); });
if (truthy(B13_15128)) {
{
if ((!truthy(get(a2_15120, NM(665), SITE(15806))) && !truthy(get(a2_15120, NM(336), SITE(15807))))) {
(void)({ Value t24221 = x_15121; Value t24222 = y_15122; f1530(K_15119, t24221, t24222, (({ Value t24220 = ({ const Value t24218 = get(B13_15128, NM(314), SITE(15808)); truthy(t24218) ? t24218 : ({ const Value t24217[] = {Value(0.2), Value((num(get(B13_15128, NM(444), SITE(15809))) * 0.7))}; call(G.max8_1343, undefined, t24217, uint32_t(2)); }); }); (num(t24220) * num(({ const Value t24219 = get(a2_15120, NM(158), SITE(15810)); truthy(t24219) ? t24219 : Value(1.0); }))); }) * m3_15123)); });
}
Value o_15131 = made(SHAPE(305), {get(a2_15120, NM(139), SITE(15811)), (({ Value t24229 = get(a2_15120, NM(136), SITE(15820)); equal(t24229, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B13_15128, NM(322), SITE(15819))) ? get(a2_15120, NM(136), SITE(15812)) : Value(({ double t24228 = ({ Value t24227 = get(a2_15120, NM(136), SITE(15813)); (num(t24227) / num(({ const Value t24226 = ({ const Value t24225 = ({ const Value t24223[] = {get(a2_15120, NM(973), SITE(15814)), get(a2_15120, NM(351), SITE(15815)), get(a2_15120, NM(158), SITE(15816))}; call(G.STRIDE_1063, undefined, t24223, uint32_t(3)); }); truthy(t24225) ? t24225 : ({ Value t24224 = G.PACE_1323; element(t24224, get(a2_15120, NM(973), SITE(15817))); }); }); truthy(t24226) ? t24226 : Value((num(get(B13_15128, NM(444), SITE(15818))) * 0.85)); }))); }); (t24228 * G.TAU19_1347); })))), get(a2_15120, NM(49), SITE(15821)), tint4_15125, get(a2_15120, NM(116), SITE(15822)), get(a2_15120, NM(397), SITE(15823)), get(a2_15120, NM(510), SITE(15824)), get(a2_15120, NM(184), SITE(15825)), get(a2_15120, NM(785), SITE(15826)), get(a2_15120, NM(351), SITE(15827)), get(a2_15120, NM(608), SITE(15828)), get(a2_15120, NM(847), SITE(15829)), get(a2_15120, NM(492), SITE(15830)), get(a2_15120, NM(841), SITE(15831)), get(a2_15120, NM(92), SITE(15832)), get(a2_15120, NM(664), SITE(15833)), get(a2_15120, NM(842), SITE(15834)), ({ const Value t24230 = get(a2_15120, NM(790), SITE(15835)); truthy(t24230) ? t24230 : Value(0.0); }), ({ double t24233 = ({ Value t24232 = get(K_15119, NM(148), SITE(15836)); (num(t24232) * num(({ const Value t24231 = get(a2_15120, NM(783), SITE(15837)); truthy(t24231) ? t24231 : Value(5.0); }))); }); add(Value(t24233), get(a2_15120, NM(49), SITE(15838))); }), get(a2_15120, NM(999), SITE(15839)), get(a2_15120, NM(791), SITE(15840)), lying5_15129, get(a2_15120, NM(158), SITE(15841)), get(K_15119, NM(148), SITE(15842)), Value(0.8), line8_15126});
if (truthy(get(a2_15120, NM(1013), SITE(15843)))) {
{
(void)({ const Value t24234 = get(K_15119, NM(154), SITE(15844)); invoke(t24234, NM(31), SITE(15845), nullptr, uint32_t(0)); });
(void)({ const Value t24235 = get(K_15119, NM(154), SITE(15846)); ({ const Value t24236[] = {x_15121, y_15122}; invoke(t24235, NM(195), SITE(15847), t24236, uint32_t(2)); }); });
(void)({ const Value t24237 = get(K_15119, NM(154), SITE(15848)); ({ const Value t24238[] = {get(a2_15120, NM(1013), SITE(15849))}; invoke(t24237, NM(583), SITE(15850), t24238, uint32_t(1)); }); });
(void)(x_15121 = (y_15122 = Value(0.0)));
}
}
if (truthy(({ const Value t24239 = get(B13_15128, NM(322), SITE(15851)); !truthy(t24239) ? t24239 : Value(!less(get(a2_15120, NM(608), SITE(15852)), Value(0.01), 1)); }))) {
(void)({ const Value t24240 = B13_15128; ({ const Value t24241[] = {get(K_15119, NM(154), SITE(15853)), x_15121, y_15122, Value(m3_15123), ({ Obj* t24242 = object(2); copyInto(t24242, o_15131); t24242->put(NM(299), Value(function(w1535, "tone", 1, {tint4_15125}, 2))); Value{t24242}; })}; invoke(t24240, NM(322), SITE(15854), t24241, uint32_t(5)); }); });
} else {
(void)({ Value t24258 = get(K_15119, NM(154), SITE(15855)); Value t24259 = get(a2_15120, NM(973), SITE(15856)); Value t24260 = x_15121; Value t24261 = y_15122; f761(t24258, t24259, t24260, t24261, Value(m3_15123), ({ Obj* t24243 = object(8); copyInto(t24243, o_15131); copyInto(t24243, (truthy(cloth4_15130) ? made(SHAPE(306), {made(SHAPE(307), {({ const Value t24244[] = {get(cloth4_15130, NM(804), SITE(15857))}; call(tint4_15125, undefined, t24244, uint32_t(1)); }), ({ const Value t24245[] = {get(cloth4_15130, NM(163), SITE(15858))}; call(tint4_15125, undefined, t24245, uint32_t(1)); }), ({ const Value t24247 = get(cloth4_15130, NM(607), SITE(15859)); !truthy(t24247) ? t24247 : ({ const Value t24246[] = {get(cloth4_15130, NM(607), SITE(15860))}; call(tint4_15125, undefined, t24246, uint32_t(1)); }); })})}) : Value(0.0))); t24243->put(NM(176), ({ const Value t24248[] = {(truthy(cloth4_15130) ? get(cloth4_15130, NM(188), SITE(15861)) : get(a2_15120, NM(188), SITE(15862)))}; call(tint4_15125, undefined, t24248, uint32_t(1)); })); t24243->put(NM(330), ({ const Value t24249[] = {({ const Value t24250[] = {(truthy(cloth4_15130) ? get(cloth4_15130, NM(188), SITE(15863)) : get(a2_15120, NM(188), SITE(15864)))}; call(G.dark_1365, undefined, t24250, uint32_t(1)); })}; call(tint4_15125, undefined, t24249, uint32_t(1)); })); t24243->put(NM(786), ({ const Value t24252 = get(a2_15120, NM(786), SITE(15865)); !truthy(t24252) ? t24252 : ({ const Value t24251[] = {get(a2_15120, NM(786), SITE(15866))}; call(tint4_15125, undefined, t24251, uint32_t(1)); }); })); t24243->put(NM(570), (truthy(get(a2_15120, NM(570), SITE(15869))) ? ({ const Value t24253[] = {get(a2_15120, NM(570), SITE(15867))}; call(tint4_15125, undefined, t24253, uint32_t(1)); }) : (truthy(cloth4_15130) ? ({ const Value t24254[] = {get(a2_15120, NM(188), SITE(15868))}; call(tint4_15125, undefined, t24254, uint32_t(1)); }) : ({ 0.0; undefined; })))); t24243->put(NM(815), ({ const Value t24255[] = {TX(514)}; call(tint4_15125, undefined, t24255, uint32_t(1)); })); t24243->put(NM(813), ({ const Value t24257 = get(a2_15120, NM(813), SITE(15870)); !truthy(t24257) ? t24257 : ({ const Value t24256[] = {TX(1394)}; call(tint4_15125, undefined, t24256, uint32_t(1)); }); })); Value{t24243}; })); });
}
if (truthy(get(a2_15120, NM(1013), SITE(15871)))) {
(void)({ const Value t24262 = get(K_15119, NM(154), SITE(15872)); invoke(t24262, NM(38), SITE(15873), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_15120, NM(665), SITE(15874)))) {
(void)({ Value t24264 = x_15121; Value t24265 = y_15122; f1530(K_15119, t24264, t24265, ((0.35 * m3_15123) * num(({ const Value t24263 = get(a2_15120, NM(158), SITE(15875)); truthy(t24263) ? t24263 : Value(1.0); })))); });
}
Value out10_15134 = ({ const Value t24266[] = {K_15119, a2_15120}; call(G.outside_1363, undefined, t24266, uint32_t(2)); });
(void)({ Value t24270 = get(K_15119, NM(154), SITE(15876)); Value t24271 = x_15121; Value t24272 = y_15122; f547(t24270, t24271, t24272, Value(m3_15123), ({ Obj* t24267 = object(6); copyInto(t24267, a2_15120); copyInto(t24267, ({ const Value t24268[] = {K_15119, a2_15120}; call(G.clothes_1364, undefined, t24268, uint32_t(2)); })); t24267->put(NM(306), tint4_15125); t24267->put(NM(48), line8_15126); t24267->put(NM(148), ({ Value t24269 = get(K_15119, NM(148), SITE(15877)); add(t24269, get(a2_15120, NM(49), SITE(15878))); })); t24267->put(NM(147), get(a2_15120, NM(147), SITE(15879))); Value{t24267}; })); });
if (truthy(({ const Value t24273 = get(a2_15120, NM(126), SITE(15880)); !truthy(t24273) ? t24273 : Value(!truthy(out10_15134)); }))) {
{
const Value t24274 = listOf(get(a2_15120, NM(126), SITE(15881))); Value k_15135 = element(t24274, 0.0); Value dx_15136 = element(t24274, 1.0); Value dy_15137 = element(t24274, 2.0); Value col_15138 = element(t24274, 3.0); double h4_15139 = (num(({ const Value t24275 = get(a2_15120, NM(158), SITE(15882)); truthy(t24275) ? t24275 : Value(1.0); })) * m3_15123);
(void)({ Value t24281 = get(K_15119, NM(154), SITE(15883)); Value t24282 = ({ Value t24276 = x_15121; add(t24276, Value(((num(get(a2_15120, NM(139), SITE(15884))) * num(dx_15136)) * h4_15139))); }); double t24283 = ({ Value t24277 = y_15122; (num(t24277) - (num(dy_15137) * h4_15139)); }); f761(t24281, k_15135, t24282, Value(t24283), Value(m3_15123), made(SHAPE(308), {get(a2_15120, NM(139), SITE(15885)), ({ const Value t24278[] = {({ const Value t24279 = col_15138; truthy(t24279) ? t24279 : TX(52); })}; call(tint4_15125, undefined, t24278, uint32_t(1)); }), ({ const Value t24280[] = {TX(87)}; call(tint4_15125, undefined, t24280, uint32_t(1)); }), line8_15126, Value((num(get(K_15119, NM(148), SITE(15886))) * 4.0)), get(K_15119, NM(148), SITE(15887)), get(a2_15120, NM(49), SITE(15888))})); });
}
}
}
}
}
if (truthy(get(a2_15120, NM(1012), SITE(15889)))) {
(void)({ const Value t24284 = get(K_15119, NM(154), SITE(15890)); invoke(t24284, NM(38), SITE(15891), nullptr, uint32_t(0)); });
}
return undefined;
}
// valley2 50395
Value f1794(Value K_17641, Value H6_17642, Value a2_17643, Value was_17644, Value z_17645) { Globals& G = *now_; 
if ((less(z_17645, Value(480.0), 0) || less(was_17644, Value(16000.0), 1))) {
return undefined;
}
const Value t29884 = K_17641; needObject(t29884); Value c2_17646 = get(t29884, NM(154), SITE(19655)); Value css12_17647 = get(t29884, NM(248), SITE(19656)); Value mixc17_17648 = get(t29884, NM(249), SITE(19657)); Value L3_17649 = get(t29884, NM(186), SITE(19658)); Value box10_17650 = get(t29884, NM(107), SITE(19659)); Value right_17651 = get(t29884, NM(315), SITE(19660)); Value s2_17652 = get(t29884, NM(77), SITE(19661)); Value PX_17653 = get(t29884, NM(311), SITE(19662)); Value PY_17654 = get(t29884, NM(312), SITE(19663)); Value f3_17655 = get(t29884, NM(196), SITE(19664)); Value dz_17656 = get(t29884, NM(300), SITE(19665)); Value world_17657 = get(t29884, NM(144), SITE(19666)); Value land2_17658 = get(t29884, NM(78), SITE(19667)); Value here3_17659 = get(t29884, NM(145), SITE(19668)); Value bot_17660 = get(t29884, NM(309), SITE(19669)); double zz_17661 = std::sqrt((num(was_17644) * num(z_17645))); double m3_17662 = (num(f3_17655) / num(add(Value(zz_17661), dz_17656))); double G17_17663 = 2600.0; Value eye4_17664 = ({ const Value t29885 = get(K_17641, NM(643), SITE(19670)); !t29885.none() ? t29885 : get(here3_17659, NM(40), SITE(19671)); }); Value x02_17665 = ({ const Value t29886[] = {s2_17652, Value(zz_17661)}; call(PX_17653, undefined, t29886, uint32_t(2)); });

Value P15_17668 = Value(array());
double y02_17669 = 1000000000.0; double y12_17670 = (-1000000000.0);
{ double x_17685 = (num(get(box10_17650, NM(7), SITE(19672))) - 20.0);
for (; ({ double t29888 = x_17685; less(Value(t29888), add(right_17651, Value(40.0)), 2); }); (void)(x_17685 = (x_17685 + 20.0))) {
{
Value X_17686 = add(s2_17652, Value(((x_17685 - num(x02_17665)) / m3_17662))); Value y_17687 = ({ const Value t29889[] = {Value(({ double t29891 = f1796(X_17686, G17_17663, zz_17661, H6_17642, z_17645, eye4_17664, land2_17658); (t29891 + ((2.2 + (zz_17661 * 0.0006)) * num(({ const Value t29890[] = {get(H6_17642, NM(131), SITE(19673)), Value(3451.0), Value((num(X_17686) / 170.0)), z_17645}; call(G.noise_229, undefined, t29890, uint32_t(4)); })))); })), Value(zz_17661)}; call(PY_17654, undefined, t29889, uint32_t(2)); });
(void)({ const Value t29892 = P15_17668; ({ const Value t29893[] = {Value(x_17685), y_17687}; invoke(t29892, NM(2), SITE(19674), t29893, uint32_t(2)); }); });
(void)(y02_17669 = Jmin(y02_17669, num(y_17687)));
(void)(y12_17670 = Jmax(y12_17670, num(y_17687)));
}
} }
if (({ double t29895 = y02_17669; less(Value(t29895), ({ const Value t29894 = bot_17660; !t29894.none() ? t29894 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_17671 = ({ const Value t29896[] = {({ const Value t29897[] = {get(L3_17649, NM(289), SITE(19675)), get(L3_17649, NM(352), SITE(19676)), Value(0.3)}; call(mixc17_17648, undefined, t29897, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_17649, NM(278), SITE(19677))))))}; call(mixc17_17648, undefined, t29896, uint32_t(3)); }); double soft9_17672 = Jmax(3.0, (16.0 * m3_17662)); Value g_17673 = ({ const Value t29898 = c2_17646; ({ const Value t29899[] = {Value(0.0), Value(y02_17669), Value(0.0), Value((y12_17670 + soft9_17672))}; invoke(t29898, NM(280), SITE(19678), t29899, uint32_t(4)); }); }); double k_17674 = ({ double t29903 = (0.9 * num(({ const Value t29900[] = {a2_17643, Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t29900, uint32_t(3)); }))); (t29903 * (1.0 - num(({ const Value t29901[] = {({ const Value t29902 = get(here3_17659, NM(1175), SITE(19679)); truthy(t29902) ? t29902 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t29901, uint32_t(3)); })))); });
(void)({ const Value t29904 = g_17673; ({ const Value t29905[] = {Value(0.0), ({ const Value t29906[] = {({ const Value t29907[] = {col_17671, element(({ const Value t29908 = L3_17649; ({ const Value t29909[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29908, NM(201), SITE(19680), t29909, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc17_17648, undefined, t29907, uint32_t(3)); }), Value((0.55 * k_17674))}; call(css12_17647, undefined, t29906, uint32_t(2)); })}; invoke(t29904, NM(43), SITE(19681), t29905, uint32_t(2)); }); });
(void)({ const Value t29910 = g_17673; ({ const Value t29911[] = {Value(1.0), ({ const Value t29912[] = {col_17671, Value(k_17674)}; call(css12_17647, undefined, t29912, uint32_t(2)); })}; invoke(t29910, NM(43), SITE(19682), t29911, uint32_t(2)); }); });
(void)({ const Value t29913 = g_17673; set(c2_17646, NM(25), t29913, SITE(19683)); t29913; });
(void)({ const Value t29914 = c2_17646; invoke(t29914, NM(174), SITE(19684), nullptr, uint32_t(0)); });
(void)({ const Value t29915 = c2_17646; ({ const Value t29916[] = {element(P15_17668, 0.0), element(P15_17668, 1.0)}; invoke(t29915, NM(181), SITE(19685), t29916, uint32_t(2)); }); });
{ double i_17688 = 2.0;
for (; ({ double t29918 = i_17688; less(Value(t29918), lengthOf(P15_17668, SITE(19686)), 0); }); (void)(i_17688 = (i_17688 + 2.0))) {
(void)({ const Value t29919 = c2_17646; ({ const Value t29920[] = {element(P15_17668, i_17688), element(P15_17668, (i_17688 + 1.0))}; invoke(t29919, NM(180), SITE(19687), t29920, uint32_t(2)); }); });
} }
double foot8_17675 = ({ Value t29922 = ({ const Value t29921 = bot_17660; !t29921.none() ? t29921 : Value(1000000000.0); }); Jmin(num(t29922), ((y12_17670 + (90.0 * m3_17662)) + 12.0)); });
(void)({ const Value t29923 = c2_17646; ({ const Value t29924[] = {add(right_17651, Value(40.0)), Value(foot8_17675)}; invoke(t29923, NM(180), SITE(19688), t29924, uint32_t(2)); }); });
(void)({ const Value t29925 = c2_17646; ({ const Value t29926[] = {Value((num(get(box10_17650, NM(7), SITE(19689))) - 20.0)), Value(foot8_17675)}; invoke(t29925, NM(180), SITE(19690), t29926, uint32_t(2)); }); });
(void)({ const Value t29927 = c2_17646; invoke(t29927, NM(179), SITE(19691), nullptr, uint32_t(0)); });
(void)({ const Value t29928 = c2_17646; invoke(t29928, NM(176), SITE(19692), nullptr, uint32_t(0)); });
return undefined;
}
// pt 54367
Value f1852(Value X_17976, Value v_17977, Value PX_17924, Value z_17930, Value m3_17931, Value PY_17925, Value world_17926) { 
return listed({({ const Value t30837[] = {X_17976, z_17930}; call(PX_17924, undefined, t30837, uint32_t(2)); }), Value(({ Value t30838 = f1843(X_17976, PY_17925, world_17926, z_17930); (num(t30838) - (num(v_17977) * num(m3_17931))); }))});
}
// function 54514
Value w1867(const Call& c) { (void)c;   const Value c2_17920 = c.fn->held_()[0];  Value p_18105 = c[0]; Value i_18106 = c[1]; 
return ({ const Value t30919 = c2_17920; const Value t30920 = element(t30919, (truthy(i_18106) ? TX(106) : TX(107))); ({ const Value t30921[] = {element(p_18105, 0.0), Value((({ Value t30922 = element(p_18105, 1.0); (num(t30922) - num(element(p_18105, 2.0))); }) - 1.0))}; call(t30920, t30919, t30921, uint32_t(2)); }); });
}
// near13 54968
Value f1891(Value X_18334, Value world_18313) { Globals& G = *now_; 
return ({ const Value t31320[] = {({ const Value t31321 = world_18313; ({ const Value t31322[] = {X_18334}; invoke(t31321, NM(141), SITE(20503), t31322, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t31320, uint32_t(1)); });
}
Value w1891(const Call& c) { (void)c; const Value world_18313 = c.fn->held_()[0]; return Value(f1891(c[0], world_18313)); }
// function 54972
Value w1896(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_18327 = c.fn->held_()[0]; const Value world_18313 = c.fn->held_()[1];  Value X_18343 = c[0]; 
return Value(({ Value t31329 = f1891(X_18343, world_18313); (num(t31329) - G.OURS_233); }));
}
// function 55126
Value w1918(const Call& c) { (void)c;   const Value z_18485 = c.fn->held_()[0]; const Value w_18486 = c.fn->held_()[1]; const Value noise4_18458 = c.fn->held_()[2]; const Value sd_18462 = c.fn->held_()[3];  Value X_18488 = c[0]; 
return Value(({ double t31522 = (num(z_18485) - num(w_18486)); (t31522 + (0.16 * num(({ const Value t31521[] = {sd_18462, Value((1746.0 + double(i32(num(z_18485)) | i32(0.0)))), Value((num(X_18488) / 23.0))}; call(noise4_18458, undefined, t31521, uint32_t(3)); })))); }));
}
// grass3 55318
bool f1975(Value q2_18694) { 
return (less(get(q2_18694, NM(523), SITE(20779)), Value(0.55), 1) && less(get(q2_18694, NM(1331), SITE(20780)), Value(3.4), 1));
}
Value w1975(const Call& c) { (void)c;  return Value(f1975(c[0])); }
// zw 55322
double f1979(Value q2_18698) { 
return (({ double t31787 = f1966(q2_18698); (t31787 + f1967(q2_18698)); }) / 2.0);
}
Value w1979(const Call& c) { (void)c;  return Value(f1979(c[0])); }
// function 55926
Value w2012(const Call& c) { (void)c;   const Value M1_18958 = c.fn->held_()[0]; const double grey_18936 = num(c.fn->held_()[1]); const Value land2_18960 = c.fn->held_()[2]; const Value dusty2_18938 = c.fn->held_()[3]; const Value share__18945 = c.fn->held_()[4];  Value o_19096 = c[0]; 
return f2010(o_19096, M1_18958, grey_18936, land2_18960, dusty2_18938, share__18945);
}
// deg 57426
double f2038(Value Y2_19658, Box* yh_19415, Box* f3_19403) { Globals& G = *now_; 
return ({ double t34507 = std::atan(((num(yh_19415->v) - num(Y2_19658)) / num(f3_19403->v))); (t34507 / G.RAD7_1877); });
}
Value w2038(const Call& c) { (void)c; Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2038(c[0], yh_19415, f3_19403)); }
// function 58083
Value w2064(const Call& c) { (void)c;   const double lit7_19839 = num(c.fn->held_()[0]);  Value v2_19899 = c[0]; 
return Value(((num(v2_19899) * lit7_19839) * 0.72));
}
// function 58916
Value w2139(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36392 = c2_19382->v; invoke(t36392, NM(176), SITE(23430), nullptr, uint32_t(0)); });
}
// mat5 59151
Value f2169(Value q2_20685, Value a2_20686, Box* tone3_19482, Value i_20666, Box* L3_19439, Box* ground5_19475, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; if (missing(a2_20686)) a2_20686 = Value(1.0); 
return ({ const Value t37256[] = {({ const Value t37257[] = {({ Value t37260 = get(i_20666, NM(133), SITE(23927)); f2339(t37260, ({ const Value t37258 = L3_19439->v; ({ const Value t37259[] = {q2_20685}; invoke(t37258, NM(282), SITE(23928), t37259, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410); }), get(L3_19439->v, NM(78), SITE(23929)), Value((0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23930))))))}; call(G.mixc2_1814, undefined, t37257, uint32_t(3)); }), a2_20686}; call(G.css2_1813, undefined, t37256, uint32_t(2)); });
}
Value w2169(const Call& c) { (void)c; Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_20666 = c.fn->held_()[1]; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19385 = c.fn->held_()[5]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2169(c[0], c[1], tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410)); }
// nearAt 57649
Value f2363(Value X_21967, Value world_19384) { Globals& G = *now_; 
return ({ const Value t40189[] = {({ const Value t40190 = world_19384; ({ const Value t40191[] = {X_21967}; invoke(t40190, NM(141), SITE(25644), t40191, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t40189, uint32_t(1)); });
}
// area5 63133
Value f2479(Value l_22554, Value q2_22555, Value c2_22531, Value X_22540, Value Yb_22541, Value x_22527, Value m3_22529, Value y_22528) { 
(void)({ const Value t41071 = c2_22531; invoke(t41071, NM(174), SITE(26318), nullptr, uint32_t(0)); });
{ double i_22556 = 0.0;
for (; ({ double t41073 = i_22556; less(Value(t41073), lengthOf(l_22554, SITE(26319)), 0); }); (i_22556 = (i_22556 + 1.0))) {
(void)({ const Value t41074 = c2_22531; const Value t41075 = element(t41074, (truthy(i_22556) ? TX(106) : TX(107))); ({ const Value t41076[] = {f2477(element(element(l_22554, i_22556), 0.0), x_22527, m3_22529), Value(f2478(element(element(l_22554, i_22556), 1.0), y_22528, m3_22529))}; call(t41075, t41074, t41076, uint32_t(2)); }); });
} }
(void)({ const Value t41077 = c2_22531; invoke(t41077, NM(179), SITE(26320), nullptr, uint32_t(0)); });
(void)({ const Value t41078 = q2_22555; set(c2_22531, NM(25), t41078, SITE(26321)); t41078; });
(void)({ const Value t41079 = c2_22531; invoke(t41079, NM(176), SITE(26322), nullptr, uint32_t(0)); });
(void)({ const Value t41080 = c2_22531; invoke(t41080, NM(178), SITE(26323), nullptr, uint32_t(0)); });
return undefined;
}
// function 65043
Value w2530(const Call& c) { (void)c;   const Value c2_22863 = c.fn->held_()[0];  Value p_22892 = c[0]; Value e_22893 = c[1]; 
return ({ const Value t41718 = c2_22863; const Value t41719 = element(t41718, (truthy(e_22893) ? TX(106) : TX(107))); ({ const Value t41720[] = {element(p_22892, 0.0), element(p_22892, 1.0)}; call(t41719, t41718, t41720, uint32_t(2)); }); });
}
// to 66449
Value f2558(Value q2_23078, Value w_23079, double bare6_23076) { 
return ({ const Value t42203 = q2_23078; ({ const Value t42204[] = {Value(function(w2559, "", 2, {w_23079, Value(bare6_23076)}, 2))}; invoke(t42203, NM(16), SITE(27013), t42204, uint32_t(1)); }); });
}
// function 66935
Value w2612(const Call& c) { (void)c;   const double X_23477 = num(c.fn->held_()[0]); const Value W9_23478 = c.fn->held_()[1];  Value t_23484 = c[0]; 
return Value(((X_23477 > (num(get(t_23484, NM(77), SITE(27446))) - 160.0)) && ({ Value t42877 = add(Value(X_23477), W9_23478); less(t42877, add(get(t_23484, NM(75), SITE(27447)), Value(200.0)), 0); })));
}
// fire2 72546
Value f2710(Value K_24076, Value P15_24077, double x_24078, double k_24079) { Globals& G = *now_; if (missing(k_24079)) k_24079 = 1.0; 
const Value t44311 = K_24076; needObject(t44311); Value c2_24080 = get(t44311, NM(154), SITE(28293)); Value L3_24081 = get(t44311, NM(186), SITE(28294)); Value time_24082 = get(t44311, NM(148), SITE(28295)); double t_24083 = ((num(time_24082) * 7.0) + (x_24078 * 3.0));
{
double a2_24084 = ((0.14 + (0.3 * num(get(L3_24081, NM(218), SITE(28296))))) * (0.85 + (0.15 * std::sin(t_24083))));
(void)({ const Value t44312 = c2_24080; invoke(t44312, NM(31), SITE(28297), nullptr, uint32_t(0)); });
(void)({ const Value t44313 = c2_24080; ({ const Value t44314[] = {({ const Value t44315 = P15_24077; ({ const Value t44316[] = {Value(x_24078)}; invoke(t44315, NM(108), SITE(28298), t44316, uint32_t(1)); }); }), ({ const Value t44317 = P15_24077; ({ const Value t44318[] = {Value(0.05)}; invoke(t44317, NM(256), SITE(28299), t44318, uint32_t(1)); }); })}; invoke(t44313, NM(195), SITE(28300), t44314, uint32_t(2)); }); });
(void)({ const Value t44319 = c2_24080; ({ const Value t44320[] = {Value(1.0), Value(0.13)}; invoke(t44319, NM(170), SITE(28301), t44320, uint32_t(2)); }); });
(void)({ const Value t44321[] = {K_24076, Value(0.0), Value(0.0), Value(((5.5 * k_24079) * num(get(P15_24077, NM(250), SITE(28302))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_24084)}; call(G.glow2_2080, undefined, t44321, uint32_t(6)); });
(void)({ const Value t44322 = c2_24080; invoke(t44322, NM(38), SITE(28303), nullptr, uint32_t(0)); });
(void)({ const Value t44323[] = {K_24076, ({ const Value t44324 = P15_24077; ({ const Value t44325[] = {Value(x_24078)}; invoke(t44324, NM(108), SITE(28304), t44325, uint32_t(1)); }); }), ({ const Value t44326 = P15_24077; ({ const Value t44327[] = {Value((0.9 * k_24079))}; invoke(t44326, NM(256), SITE(28305), t44327, uint32_t(1)); }); }), Value(((1.5 * k_24079) * num(get(P15_24077, NM(250), SITE(28306))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_24084 * 0.8))}; call(G.glow2_2080, undefined, t44323, uint32_t(6)); });
}
(void)({ const Value t44328 = P15_24077; ({ const Value t44329[] = {listed({listed({listed({Value((x_24078 - (0.5 * k_24079))), Value(0.02)}), listed({Value((x_24078 + (0.4 * k_24079))), Value(0.2)})}), listed({listed({Value((x_24078 + (0.5 * k_24079))), Value(0.02)}), listed({Value((x_24078 - (0.35 * k_24079))), Value(0.2)})})}), ({ const Value t44330 = K_24076; ({ const Value t44331[] = {({ const Value t44332 = K_24076; ({ const Value t44333[] = {({ const Value t44334 = get(K_24076, NM(186), SITE(28307)); ({ const Value t44335[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t44334, NM(282), SITE(28308), t44335, uint32_t(1)); }); }), get(get(K_24076, NM(186), SITE(28309)), NM(78), SITE(28310)), Value(0.2)}; invoke(t44332, NM(249), SITE(28311), t44333, uint32_t(3)); }); })}; invoke(t44330, NM(248), SITE(28312), t44331, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_24077, NM(250), SITE(28313))))))}; invoke(t44328, NM(261), SITE(28314), t44329, uint32_t(3)); }); });
for (Walk t44336(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t44336.next();) { const Value t44337 = listOf(t44336.now()); Value a2_24085 = element(t44337, 0.0); Value h4_24086 = element(t44337, 1.0); Value w_24087 = element(t44337, 2.0); Value col_24088 = element(t44337, 3.0);
{
double H6_24089 = ({ double t44338 = (num(h4_24086) * k_24079); (t44338 * (0.8 + (0.25 * std::sin((t_24083 + (num(a2_24085) * 30.0)))))); }); double W9_24090 = (num(w_24087) * k_24079);
(void)({ const Value t44339 = P15_24077; ({ const Value t44340[] = {listed({listed({Value((num(add(Value(x_24078), a2_24085)) - W9_24090)), Value(0.1)}), listed({Value((num(add(Value(x_24078), a2_24085)) - (W9_24090 * 0.7))), Value((H6_24089 * 0.5))}), listed({({ Value t44341 = add(Value(x_24078), a2_24085); add(t44341, Value((0.05 * std::sin(((t_24083 * 1.3) + (num(a2_24085) * 9.0)))))); }), Value((H6_24089 + 0.1))}), listed({add(add(Value(x_24078), a2_24085), Value((W9_24090 * 0.8))), Value((H6_24089 * 0.45))}), listed({add(add(Value(x_24078), a2_24085), Value(W9_24090)), Value(0.1)})}), ({ const Value t44342 = K_24076; ({ const Value t44343[] = {col_24088, Value(0.9)}; invoke(t44342, NM(248), SITE(28315), t44343, uint32_t(2)); }); }), Value(false)}; invoke(t44339, NM(260), SITE(28316), t44340, uint32_t(3)); }); });
}
}
if (less(get(L3_24081, NM(218), SITE(28317)), Value(0.01), 1)) {
{ double j_24091 = 0.0;
for (; (j_24091 < 5.0); (j_24091 = (j_24091 + 1.0))) {
{
Value u_24092 = f60(time_24082, 0.5, j_24091, Value(5.0), undefined);
(void)({ const Value t44348 = ({ const Value t44345 = K_24076; ({ const Value t44346[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t44347 = ((1.0 - num(u_24092)) * 0.8); (t44347 * num(get(L3_24081, NM(218), SITE(28318)))); }))}; invoke(t44345, NM(248), SITE(28319), t44346, uint32_t(2)); }); }); set(c2_24080, NM(25), t44348, SITE(28320)); t44348; });
(void)({ const Value t44349 = c2_24080; ({ const Value t44350[] = {({ const Value t44351 = P15_24077; ({ const Value t44352[] = {Value((x_24078 + (0.3 * std::sin(({ double t44353 = (j_24091 * 5.0); (t44353 + (num(u_24092) * 4.0)); })))))}; invoke(t44351, NM(108), SITE(28321), t44352, uint32_t(1)); }); }), ({ const Value t44354 = P15_24077; ({ const Value t44355[] = {Value((0.5 + ((num(u_24092) * 2.4) * k_24079)))}; invoke(t44354, NM(256), SITE(28322), t44355, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t44349, NM(44), SITE(28323), t44350, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// skyline3 78257
Value w2902(const Call& c) { Globals& G = *now_; (void)c;     Value K_25692 = c[0]; Value z_25693 = c[1]; Value i0_25694 = c[2]; Value N8_25695 = c[3]; Value x02_25696 = c[4]; Value dx_25697 = c[5]; Value SP_25698 = c[6]; Value Y_25699 = c[7]; 
const Value t47701 = K_25692; needObject(t47701); Value c2_25700 = get(t47701, NM(154), SITE(30359)); Value L3_25701 = get(t47701, NM(186), SITE(30360)); Value css12_25702 = get(t47701, NM(248), SITE(30361)); Value mixc17_25703 = get(t47701, NM(249), SITE(30362)); Value tone3_25704 = get(t47701, NM(299), SITE(30363)); Value sd_25705 = get(get(K_25692, NM(144), SITE(30364)), NM(131), SITE(30365)); double G17_25706 = (less(z_25693, Value(1500.0), 1) ? 46.0 : (less(z_25693, Value(600.0), 1) ? 44.0 : 40.0)); double m3_25707 = ({ Value t47702 = get(K_25692, NM(196), SITE(30366)); (num(t47702) / num(add(z_25693, get(K_25692, NM(300), SITE(30367))))); }); Value q0_25708 = ({ const Value t47703 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t47704[] = {Value(function(w2903, "", 1, {css12_25702, mixc17_25703, tone3_25704, z_25693, L3_25701}, 2))}; invoke(t47703, NM(16), SITE(30368), t47704, uint32_t(1)); }); }); Value ink_25709 = ({ const Value t47705[] = {get(K_25692, NM(48), SITE(30369)), Value((0.4 * (1.0 - num(({ const Value t47706 = K_25692; ({ const Value t47707[] = {z_25693}; invoke(t47706, NM(307), SITE(30370), t47707, uint32_t(1)); }); })))))}; call(css12_25702, undefined, t47705, uint32_t(2)); });
(void)({ const double t47708 = 0.7; set(c2_25700, NM(177), Value(t47708), SITE(30371)); t47708; });
{ Box* i_25711 = box(Value((std::floor(((num(i0_25694) * num(dx_25697)) / G17_25706)) - 1.0)));
for (bool t47709 = false;; t47709 = true) { if (t47709) { i_25711 = box(i_25711->v); (i_25711->v = Value((num(i_25711->v) + 1.0)));
 } if (!({ Value t47710 = i_25711->v; less(t47710, Value((std::ceil(((num(add(i0_25694, N8_25695)) * num(dx_25697)) / G17_25706)) + 1.0)), 2); })) break;
{
double X_25713 = (num(i_25711->v) * G17_25706); double on13_25714 = ({ Value t47715 = ({ const Value t47711 = get(K_25692, NM(144), SITE(30372)); ({ const Value t47712[] = {Value(X_25713), Value(function(w2905, "", 1, {}, 2))}; invoke(t47711, NM(317), SITE(30373), t47712, uint32_t(2)); }); }); (num(t47715) * (0.35 + (0.65 * num(({ const Value t47713[] = {({ const Value t47714[] = {sd_25705, add(Value(2341.0), z_25693), Value((X_25713 / 900.0))}; call(G.noise_229, undefined, t47714, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_227, undefined, t47713, uint32_t(3)); }))))); });
if (((on13_25714 < 0.12) || less(f2904(0.0, sd_25705, z_25693, i_25711), Value(0.82), 1))) {
continue;
}
double h4_25715 = (({ double t47717 = (16.0 + (40.0 * num(f2904(1.0, sd_25705, z_25693, i_25711)))); (t47717 + ({ double t47716 = (less(z_25693, Value(600.0), 1) ? 190.0 : 70.0); (t47716 * Jpow(num(f2904(2.0, sd_25705, z_25693, i_25711)), 4.0)); })); }) * on13_25714); double w_25716 = (16.0 + (18.0 * num(f2904(3.0, sd_25705, z_25693, i_25711)))); Value x_25717 = ({ const Value t47718 = K_25692; ({ const Value t47719[] = {Value(X_25713), z_25693}; invoke(t47718, NM(311), SITE(30374), t47719, uint32_t(2)); }); }); Value y_25718 = add(element(Y_25699, ({ const Value t47720[] = {Value(Jround(((num(x_25717) - num(x02_25696)) / num(SP_25698)))), Value(0.0), Value((num(N8_25695) - 1.0))}; call(G.clamp4_224, undefined, t47720, uint32_t(3)); })), Value(2.0));
if ((((less(x_25717, get(K_25692, NM(315), SITE(30375)), 1) || ({ Value t47721 = add(x_25717, Value((w_25716 * m3_25707))); less(t47721, get(get(K_25692, NM(107), SITE(30376)), NM(7), SITE(30377)), 0); })) || ((h4_25715 * m3_25707) < 2.0)) || (less(({ const Value t47722 = get(K_25692, NM(78), SITE(30378)); ({ const Value t47723[] = {Value(X_25713), z_25693}; invoke(t47722, NM(53), SITE(30379), t47723, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t47724 = get(K_25692, NM(144), SITE(30380)); ({ const Value t47725[] = {Value(X_25713)}; invoke(t47724, NM(40), SITE(30381), t47725, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t47726[] = {K_25692, glue({TX(1321), z_25693, TX(119), i_25711->v}), x_25717, y_25718, Value(m3_25707), listed({Value(((-3.0) / m3_25707)), Value((h4_25715 + (3.0 / m3_25707))), Value((w_25716 + (3.0 / m3_25707))), Value((3.0 / m3_25707))}), Value(function(w2906, "", 1, {q0_25708, y_25718, Value(h4_25715), Value(m3_25707), x_25717, Value(w_25716), ink_25709, sd_25705, Value(reinterpret_cast<uint64_t>(i_25711), 0), z_25693, L3_25701, css12_25702}, 2)), Value(function(w2907, "", 0, {}, 2))}; call(G.kept4_1869, undefined, t47726, uint32_t(8)); });
}
} }
return undefined;
}
// function 78265
Value w2906(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_25708 = c.fn->held_()[0]; const Value y_25718 = c.fn->held_()[1]; const double h4_25715 = num(c.fn->held_()[2]); const double m3_25707 = num(c.fn->held_()[3]); const Value x_25717 = c.fn->held_()[4]; const double w_25716 = num(c.fn->held_()[5]); const Value ink_25709 = c.fn->held_()[6]; const Value sd_25705 = c.fn->held_()[7]; Box* i_25711 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_25693 = c.fn->held_()[9]; const Value L3_25701 = c.fn->held_()[10]; const Value css12_25702 = c.fn->held_()[11];  Value K2_25721 = c[0]; 
const Value t47734 = K2_25721; needObject(t47734); Value c3_25722 = get(t47734, NM(154), SITE(30386)); Value lit7_25723 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t47735 = 0.7; set(c3_25722, NM(177), Value(t47735), SITE(30387)); t47735; });
(void)({ const Value t47736 = element(q0_25708, double(i32((num(f2904(4.0, sd_25705, z_25693, i_25711)) * 4.0)) | i32(0.0))); set(c3_25722, NM(25), t47736, SITE(30388)); t47736; });
(void)({ const Value t47737 = c3_25722; invoke(t47737, NM(174), SITE(30389), nullptr, uint32_t(0)); });
double top3_25724 = (num(y_25718) - (h4_25715 * m3_25707));
if ((less(f2904(5.0, sd_25705, z_25693, i_25711), Value(0.25), 0) && (h4_25715 > 60.0))) {
{
(void)({ const Value t47738 = c3_25722; ({ const Value t47739[] = {x_25717, y_25718}; invoke(t47738, NM(181), SITE(30390), t47739, uint32_t(2)); }); });
(void)({ const Value t47740 = c3_25722; ({ const Value t47741[] = {x_25717, Value((top3_25724 + (8.0 * m3_25707)))}; invoke(t47740, NM(180), SITE(30391), t47741, uint32_t(2)); }); });
(void)({ const Value t47742 = c3_25722; ({ const Value t47743[] = {add(x_25717, Value(((w_25716 * m3_25707) * 0.3))), Value(top3_25724)}; invoke(t47742, NM(180), SITE(30392), t47743, uint32_t(2)); }); });
(void)({ const Value t47744 = c3_25722; ({ const Value t47745[] = {add(x_25717, Value((w_25716 * m3_25707))), Value(top3_25724)}; invoke(t47744, NM(180), SITE(30393), t47745, uint32_t(2)); }); });
(void)({ const Value t47746 = c3_25722; ({ const Value t47747[] = {add(x_25717, Value((w_25716 * m3_25707))), y_25718}; invoke(t47746, NM(180), SITE(30394), t47747, uint32_t(2)); }); });
}
} else {
if ((less(f2904(5.0, sd_25705, z_25693, i_25711), Value(0.5), 0) && (h4_25715 > 60.0))) {
{
(void)({ const Value t47748 = c3_25722; ({ const Value t47749[] = {x_25717, y_25718}; invoke(t47748, NM(181), SITE(30395), t47749, uint32_t(2)); }); });
(void)({ const Value t47750 = c3_25722; ({ const Value t47751[] = {x_25717, Value((top3_25724 + (14.0 * m3_25707)))}; invoke(t47750, NM(180), SITE(30396), t47751, uint32_t(2)); }); });
(void)({ const Value t47752 = c3_25722; ({ const Value t47753[] = {add(x_25717, Value(((w_25716 * m3_25707) * 0.18))), Value((top3_25724 + (14.0 * m3_25707)))}; invoke(t47752, NM(180), SITE(30397), t47753, uint32_t(2)); }); });
(void)({ const Value t47754 = c3_25722; ({ const Value t47755[] = {add(x_25717, Value(((w_25716 * m3_25707) * 0.18))), Value(top3_25724)}; invoke(t47754, NM(180), SITE(30398), t47755, uint32_t(2)); }); });
(void)({ const Value t47756 = c3_25722; ({ const Value t47757[] = {add(x_25717, Value(((w_25716 * m3_25707) * 0.82))), Value(top3_25724)}; invoke(t47756, NM(180), SITE(30399), t47757, uint32_t(2)); }); });
(void)({ const Value t47758 = c3_25722; ({ const Value t47759[] = {add(x_25717, Value(((w_25716 * m3_25707) * 0.82))), Value((top3_25724 + (14.0 * m3_25707)))}; invoke(t47758, NM(180), SITE(30400), t47759, uint32_t(2)); }); });
(void)({ const Value t47760 = c3_25722; ({ const Value t47761[] = {add(x_25717, Value((w_25716 * m3_25707))), Value((top3_25724 + (14.0 * m3_25707)))}; invoke(t47760, NM(180), SITE(30401), t47761, uint32_t(2)); }); });
(void)({ const Value t47762 = c3_25722; ({ const Value t47763[] = {add(x_25717, Value((w_25716 * m3_25707))), y_25718}; invoke(t47762, NM(180), SITE(30402), t47763, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47764 = c3_25722; ({ const Value t47765[] = {x_25717, Value(top3_25724), Value((w_25716 * m3_25707)), Value((h4_25715 * m3_25707))}; invoke(t47764, NM(229), SITE(30403), t47765, uint32_t(4)); }); });
}
}
(void)({ const Value t47766 = c3_25722; invoke(t47766, NM(176), SITE(30404), nullptr, uint32_t(0)); });
if (((h4_25715 * m3_25707) > 9.0)) {
{
(void)({ const Value t47767 = ink_25709; set(c3_25722, NM(173), t47767, SITE(30405)); t47767; });
(void)({ const Value t47768 = c3_25722; invoke(t47768, NM(178), SITE(30406), nullptr, uint32_t(0)); });
}
}
double rows4_25725 = Jmin(16.0, double(i32(((h4_25715 * m3_25707) / 4.4)) | i32(0.0))); double cols2_25726 = Jmin(5.0, double(i32(((w_25716 * m3_25707) / 3.4)) | i32(0.0)));
{ double e_25727 = 0.0;
for (; (e_25727 < rows4_25725); (e_25727 = (e_25727 + 1.0))) {
{ double k_25728 = 0.0;
for (; (k_25728 < cols2_25726); (k_25728 = (k_25728 + 1.0))) {
{
Value v_25729 = ({ const Value t47771[] = {sd_25705, add(Value((num(i_25711->v) * 31.0)), z_25693), Value(e_25727), Value(k_25728)}; call(G.hash_228, undefined, t47771, uint32_t(4)); });
if (less(v_25729, Value(0.5), 0)) {
(void)({ const Value t47772 = element(lit7_25723, (less(v_25729, Value(0.34), 0) ? 0.0 : (less(v_25729, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t47773[] = {listed({add(x_25717, Value((((w_25716 * m3_25707) * (k_25728 + 0.5)) / cols2_25726))), Value((top3_25724 + (((h4_25715 * m3_25707) * (e_25727 + 0.6)) / (rows4_25725 + 0.6))))})}; invoke(t47772, NM(2), SITE(30407), t47773, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_25715 > 120.0) && less(get(L3_25701, NM(218), SITE(30408)), Value(0.01), 1))) {
{
(void)({ const Value t47775 = ({ const Value t47774[] = {G.RED12_2501, get(L3_25701, NM(218), SITE(30409))}; call(css12_25702, undefined, t47774, uint32_t(2)); }); set(c3_25722, NM(25), t47775, SITE(30410)); t47775; });
(void)({ const Value t47776 = c3_25722; ({ const Value t47777[] = {Value((num(add(x_25717, Value(((w_25716 * m3_25707) / 2.0)))) - 0.8)), Value((top3_25724 - 1.4)), Value(1.6), Value(1.6)}; invoke(t47776, NM(44), SITE(30411), t47777, uint32_t(4)); }); });
}
}
if (less(get(L3_25701, NM(218), SITE(30412)), Value(0.01), 1)) {
for (Walk t47778(({ const Value t47780 = listed({G.WARM15_2499, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2422, NM(835), SITE(30413))}); invoke(t47780, NM(51), SITE(30414), nullptr, uint32_t(0)); })); t47778.next();) { const Value t47779 = listOf(t47778.now()); Value e_25730 = element(t47779, 0.0); Value q2_25731 = element(t47779, 1.0);
{
(void)({ const Value t47781 = c3_25722; invoke(t47781, NM(174), SITE(30415), nullptr, uint32_t(0)); });
for (Walk t47782(element(lit7_25723, e_25730)); t47782.next();) { const Value t47783 = listOf(t47782.now()); Value x2_25732 = element(t47783, 0.0); Value y2_25733 = element(t47783, 1.0);
(void)({ const Value t47784 = c3_25722; ({ const Value t47785[] = {Value((num(x2_25732) - 0.6)), Value((num(y2_25733) - 0.6)), Value(1.25), Value(1.25)}; invoke(t47784, NM(229), SITE(30416), t47785, uint32_t(4)); }); });
}
(void)({ const Value t47790 = ({ const Value t47786[] = {q2_25731, Value(({ double t47789 = (0.8 * num(get(L3_25701, NM(218), SITE(30417)))); (t47789 * num(({ const Value t47787 = L3_25701; ({ const Value t47788[] = {Value(0.5), Value(0.5)}; invoke(t47787, NM(284), SITE(30418), t47788, uint32_t(2)); }); }))); }))}; call(css12_25702, undefined, t47786, uint32_t(2)); }); set(c3_25722, NM(25), t47790, SITE(30419)); t47790; });
(void)({ const Value t47791 = c3_25722; invoke(t47791, NM(176), SITE(30420), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_25693, Value(600.0), 0)) {
{
(void)({ const Value t47792 = c3_25722; invoke(t47792, NM(174), SITE(30421), nullptr, uint32_t(0)); });
for (Walk t47793(lit7_25723); t47793.next();) { Value l_25734 = t47793.now();
for (Walk t47794(l_25734); t47794.next();) { const Value t47795 = listOf(t47794.now()); Value x2_25735 = element(t47795, 0.0); Value y2_25736 = element(t47795, 1.0);
(void)({ const Value t47796 = c3_25722; ({ const Value t47797[] = {Value((num(x2_25735) - 0.7)), Value((num(y2_25736) - 0.6)), Value(1.4), Value(1.0)}; invoke(t47796, NM(229), SITE(30422), t47797, uint32_t(4)); }); });
}
}
(void)({ const Value t47799 = ({ const Value t47798[] = {G.BLACK12_2500, Value(0.22)}; call(css12_25702, undefined, t47798, uint32_t(2)); }); set(c3_25722, NM(25), t47799, SITE(30423)); t47799; });
(void)({ const Value t47800 = c3_25722; invoke(t47800, NM(176), SITE(30424), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// lev 84278
Value f3003(Value X_26645, Value K_26622, Value world_26629) { 
return ({ Value t49732 = ({ Value t49727; t49727 = ({ const Value t49729 = get(({ Value t49728 = get(K_26622, NM(389), SITE(31439)); element(t49728, get(K_26622, NM(390), SITE(31440))); }), NM(437), SITE(31441)); if (t49729.none()) goto L49726; get(t49729, NM(438), SITE(31442)); }); L49726: t49727; }); add(t49732, Value(Jmax(0.0, (num(({ const Value t49730 = world_26629; ({ const Value t49731[] = {X_26645}; invoke(t49730, NM(40), SITE(31443), t49731, uint32_t(1)); }); })) - 5.5)))); });
}
// r 86482
Value f3052(double e_27086, Value world_27066, Value n3_27057, Box* i_27080) { Globals& G = *now_; 
return ({ const Value t50610[] = {get(world_27066, NM(131), SITE(31963)), Value(((1750.0 + e_27086) + (num(n3_27057) * 7.0))), i_27080->v}; call(G.hash_228, undefined, t50610, uint32_t(3)); });
}
// function 92089
Value w3205(const Call& c) { (void)c;   const double X_28303 = num(c.fn->held_()[0]); const Value K_28215 = c.fn->held_()[1]; const Value Q4_28216 = c.fn->held_()[2]; const double z_28305 = num(c.fn->held_()[3]); const Value r_28302 = c.fn->held_()[4]; const Value busy3_28222 = c.fn->held_()[5];   
{ double e_28313 = 0.0;
for (; (e_28313 < 2.0); (e_28313 = (e_28313 + 1.0))) {
{
double x_28314 = ((X_28303 + (e_28313 * 3.0)) - 1.5);
(void)f3224(K_28215, Q4_28216, x_28314, z_28305, less(({ const Value t53527[] = {Value((5.0 + e_28313))}; call(r_28302, undefined, t53527, uint32_t(1)); }), busy3_28222, 0));
}
} }
return undefined;
}
// y 92353
Value f3249(double X_28504, double h4_28505, Value K_28490, Value Q4_28491, double z_28493) { 
return ({ const Value t54074 = K_28490; ({ const Value t54075[] = {add(({ const Value t54076 = Q4_28491; ({ const Value t54077[] = {Value(X_28504)}; invoke(t54076, NM(381), SITE(34001), t54077, uint32_t(1)); }); }), Value(h4_28505)), Value(z_28493)}; invoke(t54074, NM(312), SITE(34002), t54075, uint32_t(2)); }); });
}
// live 93922
Value f3371(Value K_29418, Value q2_29419, Value S37_29420, Value i_29421, Value k_29422, Value X_29423, Value x_29424, Value y_29425, double m3_29426, Value p_29427, Value T5_29428) { Globals& G = *now_; 
Value P15_29429 = ({ const Value t56041[] = {K_29418, x_29424, y_29425, Value(m3_29426), ({ const Value t56042 = K_29418; ({ const Value t56043[] = {G.BLACK17_3003, Value(0.5)}; invoke(t56042, NM(248), SITE(35266), t56043, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t56041, uint32_t(5)); }); const Value t56044 = K_29418; needObject(t56044); Value c2_29430 = get(t56044, NM(154), SITE(35267)); Value time_29431 = get(t56044, NM(148), SITE(35268)); Value d_29432 = element(get(S37_29420, NM(232), SITE(35269)), i_29421); bool pump_29433 = (std::fabs(num(d_29432)) > 0.012); double h4_29434 = Jround((1013.0 * num(p_29427)));
(void)({ const double t56045 = 0.8; set(c2_29430, NM(177), Value(t56045), SITE(35270)); t56045; });
if (equal(k_29422, TX(2210))) {
{
bool on13_29435 = ((pump_29433 && (Jmod((num(time_29431) * 2.0), 1.0) < 0.7)) || !pump_29433); Value u_29436 = ({ const Value t56046[] = {q2_29419, i_29421}; call(G.role_3010, undefined, t56046, uint32_t(2)); }); Value t1_29437 = (truthy(get(q2_29419, NM(109), SITE(35271))) ? add(Value(h4_29434), TX(2146)) : TX(2212)); Value t2_29438 = (truthy(get(q2_29419, NM(109), SITE(35273))) ? (pump_29433 ? (less(d_29432, Value(0.0), 1) ? TX(2213) : TX(2214)) : (less(p_29427, Value(0.97), 1) ? TX(2215) : (less(p_29427, Value(0.06), 0) ? TX(2216) : TX(2217)))) : (less(element(get(S37_29420, NM(1616), SITE(35272)), i_29421), Value(0.3), 1) ? TX(2218) : TX(2217)));
(void)({ const Value t56047 = P15_29429; ({ const Value t56048[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t56049 = K_29418; ({ const Value t56050[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t56049, NM(248), SITE(35274), t56050, uint32_t(2)); }); }), Value(true)}; invoke(t56047, NM(107), SITE(35275), t56048, uint32_t(6)); }); });
if (on13_29435) {
(void)({ const Value t56051 = P15_29429; ({ const Value t56052[] = {t2_29438, Value(3.15), Value(2.1), Value(0.56), ({ const Value t56053 = K_29418; ({ const Value t56054[] = {T5_29428}; invoke(t56053, NM(248), SITE(35276), t56054, uint32_t(1)); }); })}; invoke(t56051, NM(37), SITE(35277), t56052, uint32_t(5)); }); });
}
(void)({ const Value t56055 = P15_29429; ({ const Value t56056[] = {t1_29437, Value(3.15), Value(3.45), Value(0.86), ({ const Value t56057 = K_29418; ({ const Value t56058[] = {({ const Value t56059 = K_29418; ({ const Value t56060[] = {T5_29428, G.WHITE20_3002, Value(0.4)}; invoke(t56059, NM(249), SITE(35278), t56060, uint32_t(3)); }); })}; invoke(t56057, NM(248), SITE(35279), t56058, uint32_t(1)); }); })}; invoke(t56055, NM(37), SITE(35280), t56056, uint32_t(5)); }); });
double w_29439 = 3.7;
(void)({ const Value t56061 = P15_29429; ({ const Value t56062[] = {Value(1.3), Value(3.0), Value(w_29439), Value(0.18), ({ const Value t56063 = K_29418; ({ const Value t56064[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t56063, NM(248), SITE(35281), t56064, uint32_t(1)); }); }), Value(false)}; invoke(t56061, NM(107), SITE(35282), t56062, uint32_t(6)); }); });
(void)({ const Value t56065 = P15_29429; ({ const Value t56066[] = {Value(1.3), Value(3.0), Value((w_29439 * num(({ const Value t56067[] = {p_29427}; call(G.clamp4_224, undefined, t56067, uint32_t(1)); })))), Value(0.18), ({ const Value t56068 = K_29418; ({ const Value t56069[] = {T5_29428}; invoke(t56068, NM(248), SITE(35283), t56069, uint32_t(1)); }); }), Value(false)}; invoke(t56065, NM(107), SITE(35284), t56066, uint32_t(6)); }); });
(void)({ u_29436; undefined; });
Value dark5_29441 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_29442 = (less(get(q2_29419, NM(109), SITE(35285)), Value(0.0), 0) ? ({ const Value t56070[] = {K_29418, q2_29419}; call(G.nextAir_3024, undefined, t56070, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t56072 = less(({ const Value t56071[] = {q2_29419, i_29421}; call(G.role_3010, undefined, t56071, uint32_t(2)); }), Value(2.0), 0); !t56072 ? Value(t56072) : get(q2_29419, NM(109), SITE(35286)); }))) {
(void)f3372((less(get(q2_29419, NM(109), SITE(35289)), Value(0.0), 1) ? ({ const Value t56073 = get(q2_29419, NM(64), SITE(35287)); invoke(t56073, NM(1588), SITE(35288), nullptr, uint32_t(0)); }) : ({ const Value t56074 = far7_29442; truthy(t56074) ? t56074 : TX(2219); })), 0.6, dark5_29441, P15_29429, K_29418);
} else {
(void)f3372((less(get(q2_29419, NM(109), SITE(35297)), Value(0.0), 0) ? (equal(u_29436, Value(3.0)) ? TX(2220) : TX(2219)) : (truthy(get(q2_29419, NM(109), SITE(35296))) ? add(TX(2221), ({ const Value t56075 = get(q2_29419, NM(64), SITE(35290)); invoke(t56075, NM(1588), SITE(35291), nullptr, uint32_t(0)); })) : (equal(({ Value t56081; t56081 = ({ const Value t56082 = get(q2_29419, NM(1608), SITE(35294)); if (t56082.none()) goto L56080; get(t56082, NM(56), SITE(35295)); }); L56080: t56081; }), TX(1834)) ? TX(2222) : add(TX(2223), ({ Value t56079 = made(SHAPE(529), {TX(2224), TX(2225), TX(2226)}); element(t56079, ({ Value t56077; t56077 = ({ const Value t56078 = get(q2_29419, NM(1608), SITE(35292)); if (t56078.none()) goto L56076; get(t56078, NM(56), SITE(35293)); }); L56076: t56077; })); }))))), 0.54, dark5_29441, P15_29429, K_29418);
}
}
} else {
if (equal(k_29422, TX(2227))) {
{
double a2_29446 = (M_PI * (1.25 - (1.5 * num(({ const Value t56083[] = {Value((num(p_29427) * 1.013))}; call(G.clamp4_224, undefined, t56083, uint32_t(1)); }))))); double sh3_29447 = (pump_29433 ? (0.012 * std::sin((num(time_29431) * 31.0))) : 0.0);
(void)({ const Value t56084 = P15_29429; ({ const Value t56085[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_29446)))), Value((3.2 - (0.25 * std::sin(a2_29446))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_29446 + sh3_29447))))), Value((3.2 + (1.18 * std::sin((a2_29446 + sh3_29447)))))})})}), ({ const Value t56086 = K_29418; ({ const Value t56087[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t56086, NM(248), SITE(35298), t56087, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_29426)))}; invoke(t56084, NM(261), SITE(35299), t56085, uint32_t(3)); }); });
(void)({ const Value t56088 = P15_29429; ({ const Value t56089[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t56090 = K_29418; ({ const Value t56091[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t56090, NM(248), SITE(35300), t56091, uint32_t(1)); }); }), Value(false)}; invoke(t56088, NM(246), SITE(35301), t56089, uint32_t(5)); }); });
for (Walk t56092(listed({listed({Value(0.0), Value(less(p_29427, Value(0.1), 0)), G.RED15_3004}), listed({Value(1.0), Value(pump_29433), G.AMBER_2879}), listed({Value(2.0), Value(less(p_29427, Value(0.95), 1)), G.GREEN4_3005})})); t56092.next();) { const Value t56093 = listOf(t56092.now()); Value e_29448 = element(t56093, 0.0); Value on13_29449 = element(t56093, 1.0); Value q__29450 = element(t56093, 2.0);
{
(void)({ const Value t56094 = P15_29429; ({ const Value t56095[] = {add(Value(2.2), e_29448), Value(3.9), Value(0.22), ({ const Value t56096 = K_29418; ({ const Value t56097[] = {q__29450, Value((truthy(on13_29449) ? 1.0 : 0.22))}; invoke(t56096, NM(248), SITE(35302), t56097, uint32_t(2)); }); }), Value(false)}; invoke(t56094, NM(246), SITE(35303), t56095, uint32_t(5)); }); });
if (truthy(on13_29449)) {
(void)({ const Value t56098[] = {K_29418, ({ const Value t56099 = P15_29429; ({ const Value t56100[] = {add(Value(2.2), e_29448)}; invoke(t56099, NM(108), SITE(35304), t56100, uint32_t(1)); }); }), ({ const Value t56101 = P15_29429; ({ const Value t56102[] = {Value(3.9)}; invoke(t56101, NM(256), SITE(35305), t56102, uint32_t(1)); }); }), Value((1.1 * m3_29426)), q__29450, Value(0.5)}; call(G.glow3_2428, undefined, t56098, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_29422, TX(2228))) {
for (Walk t56103(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t56103.next();) { Value e_29451 = t56103.now();
{
Value a2_29452 = add(Value((num(time_29431) * (pump_29433 ? 16.0 : 1.2))), e_29451);
(void)({ const Value t56104 = P15_29429; ({ const Value t56105[] = {listed({listed({listed({Value((num(e_29451) - (0.5 * std::cos(num(a2_29452))))), Value((2.5 - (0.5 * std::sin(num(a2_29452)))))}), listed({add(e_29451, Value((0.5 * std::cos(num(a2_29452))))), Value((2.5 + (0.5 * std::sin(num(a2_29452)))))})})}), ({ const Value t56106 = K_29418; ({ const Value t56107[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t56106, NM(248), SITE(35306), t56107, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_29426)))}; invoke(t56104, NM(261), SITE(35307), t56105, uint32_t(3)); }); });
}
}
} else {
if (equal(k_29422, TX(2229))) {
{
Value id_29453 = add(Value((num(({ const Value t56108[] = {q2_29419}; call(G.sum2_3022, undefined, t56108, uint32_t(1)); })) * 7.0)), i_29421); bool near13_29454 = (std::fabs((num(get(K_29418, NM(872), SITE(35308))) - num(X_29423))) < 16.0); Value L3_29455 = f3170(id_29453);
(void)({ const Value t56109 = c2_29430; invoke(t56109, NM(31), SITE(35309), nullptr, uint32_t(0)); });
(void)({ const Value t56110 = c2_29430; invoke(t56110, NM(174), SITE(35310), nullptr, uint32_t(0)); });
(void)({ const Value t56111 = c2_29430; ({ const Value t56112[] = {({ const Value t56113 = P15_29429; ({ const Value t56114[] = {Value((-4.2))}; invoke(t56113, NM(108), SITE(35311), t56114, uint32_t(1)); }); }), ({ const Value t56115 = P15_29429; ({ const Value t56116[] = {Value(4.3)}; invoke(t56115, NM(256), SITE(35312), t56116, uint32_t(1)); }); }), Value((8.4 * m3_29426)), Value((2.86 * m3_29426))}; invoke(t56111, NM(229), SITE(35313), t56112, uint32_t(4)); }); });
(void)({ const Value t56117 = c2_29430; invoke(t56117, NM(305), SITE(35314), nullptr, uint32_t(0)); });
(void)({ Value t56125 = ({ const Value t56118 = P15_29429; ({ const Value t56119[] = {Value((-0.7))}; invoke(t56118, NM(108), SITE(35315), t56119, uint32_t(1)); }); }); Value t56126 = ({ const Value t56120 = P15_29429; ({ const Value t56121[] = {Value(0.62)}; invoke(t56120, NM(256), SITE(35316), t56121, uint32_t(1)); }); }); f547(c2_29430, t56125, t56126, Value(m3_29426), ({ Obj* t56122 = object(9); copyInto(t56122, L3_29455); t56122->put(NM(158), Value(1.0)); t56122->put(NM(139), Value(1.0)); t56122->put(NM(138), (near13_29454 ? TX(1015) : TX(717))); t56122->put(NM(57), (near13_29454 ? ({ 0.0; undefined; }) : TX(664))); t56122->put(NM(306), Value(function(w3373, "tint", 1, {K_29418}, 2))); t56122->put(NM(48), ({ const Value t56123 = K_29418; ({ const Value t56124[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t56123, NM(248), SITE(35317), t56124, uint32_t(2)); }); })); t56122->put(NM(147), add(time_29431, id_29453)); t56122->put(NM(148), add(time_29431, id_29453)); Value{t56122}; })); });
(void)({ const Value t56127 = c2_29430; invoke(t56127, NM(38), SITE(35318), nullptr, uint32_t(0)); });
if (less(({ const Value t56128[] = {id_29453, Value(3.0)}; call(G.hash_228, undefined, t56128, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t56133 = ({ const Value t56129 = P15_29429; ({ const Value t56130[] = {Value(2.9)}; invoke(t56129, NM(108), SITE(35319), t56130, uint32_t(1)); }); }); f3178(K_29418, t56133, (num(({ const Value t56131 = P15_29429; ({ const Value t56132[] = {Value(1.44)}; invoke(t56131, NM(256), SITE(35320), t56132, uint32_t(1)); }); })) - (0.8 * m3_29426)), m3_29426, id_29453); });
}
}
} else {
if ((equal(k_29422, TX(2230)) && pump_29433)) {
for (Walk t56134(listed({Value((-2.6)), Value(2.4)})); t56134.next();) { Value e_29457 = t56134.now();
(void)({ const Value t56135 = P15_29429; ({ const Value t56136[] = {Value((num(e_29457) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t56137 = K_29418; ({ const Value t56138[] = {G.AMBER_2879, Value(((Jmod((num(time_29431) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t56137, NM(248), SITE(35321), t56138, uint32_t(2)); }); }), Value(false)}; invoke(t56135, NM(107), SITE(35322), t56136, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 96170
Value w3475(const Call& c) { (void)c;   const double x_30178 = num(c.fn->held_()[0]); const Value name_30164 = c.fn->held_()[1]; const double h4_30180 = num(c.fn->held_()[2]); const double y_30179 = num(c.fn->held_()[3]); const double post2_30181 = num(c.fn->held_()[4]);  Value d_30182 = c[0]; 
return listed({listed({Value((x_30178 + (((num(d_30182) * num(lengthOf(name_30164, SITE(36318)))) * h4_30180) * 0.24))), Value(((y_30179 - 0.35) - post2_30181))}), listed({Value((x_30178 + (((num(d_30182) * num(lengthOf(name_30164, SITE(36319)))) * h4_30180) * 0.24))), Value((y_30179 - 0.3))})});
}
// function 98181
Value w3594(const Call& c) { (void)c;   const Value K_31064 = c.fn->held_()[0];  Value q2_31083 = c[0]; 
return ({ const Value t59854 = get(K_31064, NM(144), SITE(37405)); ({ const Value t59855[] = {q2_31083}; invoke(t59854, NM(40), SITE(37406), t59855, uint32_t(1)); }); });
}
// gate2 98744
Value f3653(Value K_31483, Value P15_31484, double x_31485, double w_31486, Value o_31487) { Globals& G = *now_; if (missing(o_31487)) o_31487 = Value(object()); 
Value f3_31488 = ({ const Value t60804[] = {K_31483}; call(G.near6_2424, undefined, t60804, uint32_t(1)); }); Value red_31489 = get(o_31487, NM(1126), SITE(37928)); double h4_31490 = (w_31486 * 0.34); Value s2_31491 = ({ const Value t60805 = get(o_31487, NM(77), SITE(37929)); truthy(t60805) ? t60805 : Value(2.0); }); Value wood4_31492 = ({ const Value t60806[] = {(truthy(red_31489) ? G.VERM_3142 : element(G.WOOD4_3253, 1.0))}; call(f3_31488, undefined, t60806, uint32_t(1)); }); Value tile_31493 = ({ const Value t60807[] = {({ const Value t60810 = get(o_31487, NM(1675), SITE(37930)); truthy(t60810) ? t60810 : ({ Value t60809 = G.TILE5_3252; element(t60809, ({ const Value t60808[] = {s2_31491, Value(3.0)}; call(G.mod2_3211, undefined, t60808, uint32_t(2)); })); }); })}; call(f3_31488, undefined, t60807, uint32_t(1)); });
(void)({ const Value t60811 = P15_31484; ({ const Value t60812[] = {Value(((x_31485 - (w_31486 / 2.0)) - 0.8)), Value(0.0), Value((w_31486 + 1.6)), Value(0.4), ({ const Value t60813[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31488, undefined, t60813, uint32_t(1)); })}; invoke(t60811, NM(107), SITE(37931), t60812, uint32_t(5)); }); });
for (Walk t60814(listed({Value((-1.0)), Value(1.0)})); t60814.next();) { Value d_31495 = t60814.now();
{
(void)({ const Value t60815 = P15_31484; ({ const Value t60816[] = {Value(((x_31485 + ((num(d_31495) * w_31486) * 0.34)) - (w_31486 * 0.15))), Value(0.4), Value((w_31486 * 0.3)), Value(h4_31490), ({ const Value t60817[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_31488, undefined, t60817, uint32_t(1)); })}; invoke(t60815, NM(107), SITE(37932), t60816, uint32_t(5)); }); });
if (less(get(P15_31484, NM(250), SITE(37933)), Value(4.0), 1)) {
{
(void)({ const Value t60818 = P15_31484; ({ const Value t60819[] = {listed({listed({Value(((x_31485 + ((num(d_31495) * w_31486) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_31485 + ((num(d_31495) * w_31486) * 0.34)) - 1.0)), Value((h4_31490 * 0.6))}), listed({Value(((x_31485 + ((num(d_31495) * w_31486) * 0.34)) - 0.3)), Value((h4_31490 * 0.86))}), listed({Value(((x_31485 + ((num(d_31495) * w_31486) * 0.34)) + 0.5)), Value((h4_31490 * 0.8))}), listed({Value(((x_31485 + ((num(d_31495) * w_31486) * 0.34)) + 1.0)), Value((h4_31490 * 0.5))}), listed({Value(((x_31485 + ((num(d_31495) * w_31486) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t60820[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_31488, undefined, t60820, uint32_t(1)); }), Value(false)}; invoke(t60818, NM(260), SITE(37934), t60819, uint32_t(3)); }); });
(void)({ const Value t60821 = P15_31484; ({ const Value t60822[] = {({ const Value t60823 = global(NM(169), SITE(37935)); ({ const Value t60824[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3654, "", 2, {Value(x_31485), d_31495, Value(w_31486), Value(h4_31490)}, 2))}; invoke(t60823, NM(125), SITE(37936), t60824, uint32_t(2)); }); }), wood4_31492, Value(1.0)}; invoke(t60821, NM(261), SITE(37937), t60822, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t60825 = P15_31484; ({ const Value t60826[] = {({ const Value t60827 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t60828[] = {Value(function(w3655, "", 1, {Value(x_31485), Value(w_31486), Value(h4_31490)}, 2))}; invoke(t60827, NM(16), SITE(37938), t60828, uint32_t(1)); }); }), wood4_31492, Value(Jmax(1.6, (0.55 * num(get(P15_31484, NM(250), SITE(37939))))))}; invoke(t60825, NM(261), SITE(37940), t60826, uint32_t(3)); }); });
(void)({ const Value t60829 = P15_31484; ({ const Value t60830[] = {Value(((x_31485 - (w_31486 / 2.0)) - 0.3)), Value((h4_31490 * 0.92)), Value((w_31486 + 0.6)), Value(0.5), wood4_31492}; invoke(t60829, NM(107), SITE(37941), t60830, uint32_t(5)); }); });
(void)({ const Value t60831[] = {K_31483, P15_31484, Value(x_31485), Value((w_31486 * 0.98)), Value((h4_31490 + 0.4)), Value(0.6), red_31489}; call(G.brackets_3261, undefined, t60831, uint32_t(7)); });
(void)({ const Value t60832[] = {K_31483, P15_31484, Value(x_31485), Value(w_31486), Value((h4_31490 + 0.95)), Value((w_31486 * 0.1)), tile_31493, made(SHAPE(571), {TX(185), Value((w_31486 * 0.1)), Value((w_31486 * 0.02))})}; call(G.roof2_3166, undefined, t60832, uint32_t(8)); });
double y_31494 = ((h4_31490 + 0.95) + (w_31486 * 0.09));
(void)({ const Value t60833 = P15_31484; ({ const Value t60834[] = {Value((x_31485 - (w_31486 * 0.43))), Value(y_31494), Value((w_31486 * 0.86)), Value((w_31486 * 0.13)), ({ const Value t60835[] = {G.PLASTER4_3254}; call(f3_31488, undefined, t60835, uint32_t(1)); })}; invoke(t60833, NM(107), SITE(37942), t60834, uint32_t(5)); }); });
(void)({ const Value t60836 = P15_31484; ({ const Value t60837[] = {({ const Value t60838 = global(NM(169), SITE(37943)); ({ const Value t60839[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3656, "", 2, {Value(x_31485), Value(w_31486), Value(y_31494)}, 2))}; invoke(t60838, NM(125), SITE(37944), t60839, uint32_t(2)); }); }), wood4_31492, Value(Jmax(1.2, (0.34 * num(get(P15_31484, NM(250), SITE(37945))))))}; invoke(t60836, NM(261), SITE(37946), t60837, uint32_t(3)); }); });
(void)({ const Value t60840 = P15_31484; ({ const Value t60841[] = {Value((x_31485 - (w_31486 * 0.5))), Value((y_31494 - 0.1)), Value(w_31486), Value(0.3), wood4_31492, Value(false)}; invoke(t60840, NM(107), SITE(37947), t60841, uint32_t(6)); }); });
(void)({ const Value t60842 = P15_31484; ({ const Value t60843[] = {listed({listed({listed({Value((x_31485 - (w_31486 * 0.5))), Value((y_31494 + 0.9))}), listed({Value((x_31485 + (w_31486 * 0.5))), Value((y_31494 + 0.9))})})}), wood4_31492, Value(1.0)}; invoke(t60842, NM(261), SITE(37948), t60843, uint32_t(3)); }); });
if (truthy(get(o_31487, NM(64), SITE(37949)))) {
{
(void)({ const Value t60844 = P15_31484; ({ const Value t60845[] = {Value((x_31485 - 1.3)), Value((y_31494 + 0.4)), Value(2.6), Value(1.1), ({ const Value t60846[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31488, undefined, t60846, uint32_t(1)); })}; invoke(t60844, NM(107), SITE(37950), t60845, uint32_t(5)); }); });
(void)({ const Value t60847 = P15_31484; ({ const Value t60848[] = {get(o_31487, NM(64), SITE(37951)), Value(x_31485), Value((y_31494 + 0.66)), Value((less(lengthOf(get(o_31487, NM(64), SITE(37952)), SITE(37953)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t60849 = K_31483; ({ const Value t60850[] = {({ const Value t60851 = get(K_31483, NM(186), SITE(37954)); ({ const Value t60852[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t60851, NM(282), SITE(37955), t60852, uint32_t(1)); }); })}; invoke(t60849, NM(248), SITE(37956), t60850, uint32_t(1)); }); })}; invoke(t60847, NM(37), SITE(37957), t60848, uint32_t(5)); }); });
}
}
(void)({ const Value t60853[] = {K_31483, P15_31484, Value(x_31485), Value((w_31486 * 0.86)), Value(((y_31494 + (w_31486 * 0.13)) - 0.1)), Value(0.7), red_31489}; call(G.brackets_3261, undefined, t60853, uint32_t(7)); });
(void)({ const Value t60854[] = {K_31483, P15_31484, Value(x_31485), Value((w_31486 * 0.86)), Value(((y_31494 + (w_31486 * 0.13)) + 0.5)), Value((w_31486 * 0.26)), tile_31493, made(SHAPE(572), {Value((w_31486 * 0.13)), Value((w_31486 * 0.035))})}; call(G.roof2_3166, undefined, t60854, uint32_t(8)); });
if (truthy(get(o_31487, NM(1677), SITE(37958)))) {
(void)({ const Value t60855[] = {K_31483, P15_31484, Value(x_31485), Value((h4_31490 * 0.62)), Value((w_31486 * 0.29)), Value((w_31486 * 0.34)), get(o_31487, NM(1677), SITE(37959)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3170, undefined, t60855, uint32_t(9)); });
}
return undefined;
}
// posthouse 98814
Value f3662(Value K_31538, Value P15_31539, double a2_31540, double w_31541, double s2_31542, Value X_31543) { Globals& G = *now_; 
Value f3_31544 = ({ const Value t60947[] = {K_31538}; call(G.near6_2424, undefined, t60947, uint32_t(1)); }); Value wood4_31546 = ({ const Value t60948[] = {({ Value t60949 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t60949, double(i32((num(f3663(1.0, s2_31542)) * 3.0)) | i32(0.0))); })}; call(f3_31544, undefined, t60948, uint32_t(1)); }); Value t_31547 = ({ const Value t60950[] = {K_31538}; call(G.hourOf_3146, undefined, t60950, uint32_t(1)); }); bool open11_31548 = (less(t_31547, Value(7.5), 1) && less(t_31547, Value(20.0), 0)); double y12_31549 = 2.75; double y2_31550 = 5.3;
(void)({ const Value t60951 = P15_31539; ({ const Value t60952[] = {Value((a2_31540 + 0.3)), Value(0.0), Value((w_31541 - 0.6)), Value(y12_31549), ({ const Value t60953[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_31544, undefined, t60953, uint32_t(1)); })}; invoke(t60951, NM(107), SITE(37995), t60952, uint32_t(5)); }); });
(void)({ const Value t60954[] = {K_31538, P15_31539, Value((a2_31540 + 0.5)), Value(0.3), Value((w_31541 * 0.4)), Value(2.05), wood4_31546, Value(s2_31542)}; call(G.lattice2_3257, undefined, t60954, uint32_t(8)); });
if ((open11_31548 && less(f3663(2.0, s2_31542), Value(0.7), 0))) {
{
(void)({ const Value t60955 = P15_31539; ({ const Value t60956[] = {Value((a2_31540 + (w_31541 * 0.5))), Value(0.1), Value((w_31541 * 0.4)), Value(2.2), ({ const Value t60957 = K_31538; ({ const Value t60958[] = {({ const Value t60959 = K_31538; ({ const Value t60960[] = {({ const Value t60961 = get(K_31538, NM(186), SITE(37996)); ({ const Value t60962[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t60961, NM(282), SITE(37997), t60962, uint32_t(1)); }); }), G.WARM24_3138, Value(((0.8 * num(({ const Value t60963[] = {K_31538}; call(G.eve3_3157, undefined, t60963, uint32_t(1)); }))) + 0.1))}; invoke(t60959, NM(249), SITE(37998), t60960, uint32_t(3)); }); })}; invoke(t60957, NM(248), SITE(37999), t60958, uint32_t(1)); }); })}; invoke(t60955, NM(107), SITE(38000), t60956, uint32_t(5)); }); });
{ double e_31553 = 0.0;
for (; (e_31553 < 4.0); (e_31553 = (e_31553 + 1.0))) {
(void)({ const Value t60965 = P15_31539; ({ const Value t60966[] = {Value(((a2_31540 + (w_31541 * 0.52)) + ((e_31553 * w_31541) * 0.09))), Value(0.1), Value((w_31541 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t60967[] = {Value(s2_31542), Value(e_31553)}; call(G.hash_228, undefined, t60967, uint32_t(2)); }))))), ({ const Value t60968[] = {({ Value t60969 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t60969, e_31553); })}; call(f3_31544, undefined, t60968, uint32_t(1)); }), Value(false)}; invoke(t60965, NM(107), SITE(38001), t60966, uint32_t(6)); }); });
} }
(void)({ const Value t60970[] = {K_31538, P15_31539, Value((a2_31540 + (w_31541 * 0.5))), Value(2.4), Value((w_31541 * 0.4)), Value(0.7), ({ Value t60971 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t60971, double(i32((num(f3663(3.0, s2_31542)) * 3.0)) | i32(0.0))); }), ({ const Value t60972[] = {listed({TX(2260), TX(2318), TX(2317), TX(2319), TX(2320), TX(2321)}), Value(s2_31542)}; call(G.turnOf_3209, undefined, t60972, uint32_t(2)); })}; call(G.noren_3171, undefined, t60970, uint32_t(8)); });
}
} else {
(void)({ const Value t60973[] = {K_31538, P15_31539, Value((a2_31540 + (w_31541 * 0.5))), Value(0.3), Value((w_31541 * 0.4)), Value(2.05), Value(5.0), Value(s2_31542), wood4_31546}; call(G.shoji_3256, undefined, t60973, uint32_t(9)); });
}
(void)({ const Value t60974 = P15_31539; ({ const Value t60975[] = {Value((a2_31540 - 0.1)), Value(y12_31549), Value((w_31541 + 0.2)), Value((y2_31550 - y12_31549)), ({ const Value t60976[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_31544, undefined, t60976, uint32_t(1)); })}; invoke(t60974, NM(107), SITE(38002), t60975, uint32_t(5)); }); });
(void)({ const Value t60977 = P15_31539; ({ const Value t60978[] = {Value((a2_31540 - 0.2)), Value((y12_31549 - 0.1)), Value((w_31541 + 0.4)), Value(0.24), wood4_31546}; invoke(t60977, NM(107), SITE(38003), t60978, uint32_t(5)); }); });
(void)({ const Value t60979[] = {K_31538, P15_31539, Value((a2_31540 + 0.2)), Value((y12_31549 + 0.5)), Value((w_31541 - 0.4)), Value(1.35), wood4_31546, Value((s2_31542 + 3.0)), Value(0.22)}; call(G.lattice2_3257, undefined, t60979, uint32_t(9)); });
(void)({ const Value t60980 = P15_31539; ({ const Value t60981[] = {listed({listed({listed({Value((a2_31540 - 0.15)), Value((y12_31549 + 0.55))}), listed({Value(((a2_31540 + w_31541) + 0.15)), Value((y12_31549 + 0.55))})})}), wood4_31546, Value(1.6)}; invoke(t60980, NM(261), SITE(38004), t60981, uint32_t(3)); }); });
Value top3_31551 = ({ const Value t60982[] = {({ const Value t60983 = K_31538; ({ const Value t60984[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3663(5.0, s2_31542), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t60983, NM(249), SITE(38005), t60984, uint32_t(3)); }); })}; call(f3_31544, undefined, t60982, uint32_t(1)); });
(void)({ const Value t60985[] = {K_31538, P15_31539, Value((a2_31540 + (w_31541 / 2.0))), Value(w_31541), Value(y2_31550), Value(1.8), top3_31551, made(SHAPE(575), {TX(180), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_3166, undefined, t60985, uint32_t(8)); });
if ((less(f3663(5.0, s2_31542), Value(0.5), 0) && less(get(P15_31539, NM(250), SITE(38006)), Value(4.0), 1))) {
{ double e_31554 = 0.0;
for (; (e_31554 < 10.0); (e_31554 = (e_31554 + 1.0))) {
(void)({ const Value t60987 = P15_31539; ({ const Value t60988[] = {({ const Value t60989[] = {Value((s2_31542 + e_31554)), Value((a2_31540 + (w_31541 * (0.06 + (0.098 * e_31554))))), Value(((y2_31550 + 0.45) + (0.62 * double(i32(e_31554) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2441, undefined, t60989, uint32_t(7)); }), ({ const Value t60990[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_31544, undefined, t60990, uint32_t(1)); }), Value(false)}; invoke(t60987, NM(260), SITE(38007), t60988, uint32_t(3)); }); });
} }
}
if (less(f3663(6.0, s2_31542), Value(0.8), 0)) {
{
(void)({ const Value t60991 = P15_31539; ({ const Value t60992[] = {Value((a2_31540 + (w_31541 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t60993 = K_31538; ({ const Value t60994[] = {({ const Value t60995 = K_31538; ({ const Value t60996[] = {({ const Value t60997 = get(K_31538, NM(186), SITE(38008)); ({ const Value t60998[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t60997, NM(282), SITE(38009), t60998, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t60999[] = {K_31538}; call(G.eve3_3157, undefined, t60999, uint32_t(1)); })}; invoke(t60995, NM(249), SITE(38010), t60996, uint32_t(3)); }); })}; invoke(t60993, NM(248), SITE(38011), t60994, uint32_t(1)); }); })}; invoke(t60991, NM(107), SITE(38012), t60992, uint32_t(5)); }); });
(void)({ const Value t61000[] = {K_31538, P15_31539, ({ const Value t61001[] = {listed({TX(2322), TX(2318), TX(2323)}), f3663(7.0, s2_31542)}; call(G.pickOf3_3212, undefined, t61001, uint32_t(2)); }), Value(((a2_31540 + (w_31541 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t61002 = K_31538; ({ const Value t61003[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t61002, NM(248), SITE(38013), t61003, uint32_t(1)); }); })}; call(G.down2_3156, undefined, t61000, uint32_t(7)); });
if (less(({ const Value t61004[] = {K_31538}; call(G.eve3_3157, undefined, t61004, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61005[] = {K_31538, ({ const Value t61006 = P15_31539; ({ const Value t61007[] = {Value((a2_31540 + (w_31541 * 0.48)))}; invoke(t61006, NM(108), SITE(38014), t61007, uint32_t(1)); }); }), ({ const Value t61008 = P15_31539; ({ const Value t61009[] = {Value(1.9)}; invoke(t61008, NM(256), SITE(38015), t61009, uint32_t(1)); }); }), Value((2.4 * num(get(P15_31539, NM(250), SITE(38016))))), G.WARM24_3138, Value((0.45 * num(({ const Value t61010[] = {K_31538}; call(G.eve3_3157, undefined, t61010, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t61005, uint32_t(6)); });
}
}
}
if (less(f3663(8.0, s2_31542), Value(0.3), 0)) {
{
(void)({ const Value t61011 = P15_31539; ({ const Value t61012[] = {Value((a2_31540 + (w_31541 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t61013[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_31544, undefined, t61013, uint32_t(1)); })}; invoke(t61011, NM(107), SITE(38017), t61012, uint32_t(5)); }); });
{ double e_31555 = 0.0;
for (; (e_31555 < 4.0); (e_31555 = (e_31555 + 1.0))) {
(void)({ const Value t61015 = P15_31539; ({ const Value t61016[] = {({ const Value t61017[] = {Value(((s2_31542 * 3.0) + e_31555)), Value((((a2_31540 + (w_31541 * 0.1)) + 0.2) + (e_31555 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2441, undefined, t61017, uint32_t(7)); }), ({ const Value t61018[] = {(truthy(double(i32(e_31555) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_31544, undefined, t61018, uint32_t(1)); }), Value(false)}; invoke(t61015, NM(260), SITE(38018), t61016, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// cardealer 99329
Value f3697(Value K_31837, Value i_31838, Value T5_31839) { Globals& G = *now_; 
Value P15_31840 = ({ const Value t61893[] = {K_31837, T5_31839}; call(G.at7_3264, undefined, t61893, uint32_t(2)); }); const Value t61894 = K_31837; needObject(t61894); Value L3_31841 = get(t61894, NM(186), SITE(38358)); Value f3_31842 = ({ const Value t61895[] = {K_31837}; call(G.near6_2424, undefined, t61895, uint32_t(1)); }); Value s2_31843 = get(i_31838, NM(131), SITE(38359)); Value q2_31844 = ({ Value t61897 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t61897, ({ const Value t61896[] = {s2_31843, Value(3.0)}; call(G.mod2_3211, undefined, t61896, uint32_t(2)); })); });
(void)({ const Value t61898 = P15_31840; ({ const Value t61899[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t61900[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_31842, undefined, t61900, uint32_t(1)); })}; invoke(t61898, NM(107), SITE(38360), t61899, uint32_t(5)); }); });
(void)({ const Value t61901 = P15_31840; ({ const Value t61902[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t61903 = K_31837; ({ const Value t61904[] = {({ const Value t61905 = K_31837; ({ const Value t61906[] = {({ const Value t61907 = K_31837; ({ const Value t61908[] = {({ const Value t61909 = L3_31841; ({ const Value t61910[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t61909, NM(282), SITE(38361), t61910, uint32_t(1)); }); }), get(L3_31841, NM(289), SITE(38362)), Value(0.3)}; invoke(t61907, NM(249), SITE(38363), t61908, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t61911[] = {K_31837}; call(G.eve3_3157, undefined, t61911, uint32_t(1)); })))))}; invoke(t61905, NM(249), SITE(38364), t61906, uint32_t(3)); }); })}; invoke(t61903, NM(248), SITE(38365), t61904, uint32_t(1)); }); })}; invoke(t61901, NM(107), SITE(38366), t61902, uint32_t(5)); }); });
(void)({ const Value t61912 = P15_31840; ({ const Value t61913[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t61914[] = {K_31837, q2_31844, Value(0.8)}; call(G.lit6_3159, undefined, t61914, uint32_t(3)); })}; invoke(t61912, NM(107), SITE(38367), t61913, uint32_t(5)); }); });
(void)({ const Value t61915 = P15_31840; ({ const Value t61916[] = {TX(2387), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t61917 = K_31837; ({ const Value t61918[] = {G.WHITE24_3137, Value(0.97)}; invoke(t61917, NM(248), SITE(38368), t61918, uint32_t(2)); }); })}; invoke(t61915, NM(37), SITE(38369), t61916, uint32_t(5)); }); });
Value l_31845 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t61919(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t61919.next();) { Value a2_31846 = t61919.now();
(void)({ const Value t61920 = P15_31840; ({ const Value t61921[] = {listed({listed({listed({a2_31846, Value(0.0)}), listed({a2_31846, Value(7.0)})})}), ({ const Value t61922[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_31842, undefined, t61922, uint32_t(1)); }), Value(1.4)}; invoke(t61920, NM(261), SITE(38370), t61921, uint32_t(3)); }); });
}
{ double e_31847 = 0.0;
for (; (e_31847 < 22.0); (e_31847 = (e_31847 + 1.0))) {
{
double u_31848 = (e_31847 / 21.0); Value x_31849 = ({ const Value t61924[] = {element(element(l_31845, 0.0), 0.0), element(element(l_31845, 1.0), 0.0), Value(u_31848)}; call(G.mix3_225, undefined, t61924, uint32_t(3)); }); double y_31850 = (6.9 - (0.8 * std::fabs(std::sin(((u_31848 * M_PI) * 2.0))))); double d_31851 = (0.14 * std::sin(({ double t61925 = (num(get(K_31837, NM(148), SITE(38371))) * 3.0); (t61925 + e_31847); })));
(void)({ const Value t61926 = P15_31840; ({ const Value t61927[] = {listed({listed({Value((num(x_31849) - 0.3)), Value(y_31850)}), listed({add(x_31849, Value(0.3)), Value(y_31850)}), listed({add(x_31849, Value(d_31851)), Value((y_31850 - 0.7))})}), ({ const Value t61928[] = {({ Value t61929 = G.BAND_3144; element(t61929, Jmod(e_31847, 6.0)); })}; call(f3_31842, undefined, t61928, uint32_t(1)); }), Value(false)}; invoke(t61926, NM(260), SITE(38372), t61927, uint32_t(3)); }); });
}
} }
(void)({ const Value t61930[] = {K_31837, i_31838, Value((-13.0)), Value(14.0), Value((num(get(i_31838, NM(133), SITE(38373))) - 0.6)), Value((num(get(i_31838, NM(133), SITE(38374))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3265, undefined, t61930, uint32_t(7)); });
{ double e_31852 = 0.0;
for (; (e_31852 < 4.0); (e_31852 = (e_31852 + 1.0))) {
{
(void)({ const Value t61932[] = {K_31837, Value(({ double t61933 = (num(get(i_31838, NM(77), SITE(38375))) - 9.0); (t61933 + (e_31852 * 6.4)); })), Value((num(get(i_31838, NM(133), SITE(38376))) - 3.6)), ({ Value t61935 = listed({TX(2294), TX(2295), TX(2297), TX(2298), TX(2388)}); element(t61935, ({ const Value t61934[] = {add(s2_31843, Value(e_31852)), Value(5.0)}; call(G.mod2_3211, undefined, t61934, uint32_t(2)); })); }), Value(1.0), add(s2_31843, Value((e_31852 * 3.0)))}; call(G.park3_3267, undefined, t61932, uint32_t(6)); });
}
} }
{ double e_31853 = 0.0;
for (; (e_31853 < 3.0); (e_31853 = (e_31853 + 1.0))) {
(void)({ double t61938 = (8.0 + (e_31853 * 1.4)); f3698(K_31837, P15_31840, t61938, 3.0, q2_31844, ({ Value t61937 = listed({TX(2389), TX(2390), TX(2391)}); element(t61937, e_31853); }), undefined); });
} }
return undefined;
}
Value w3697(const Call& c) { (void)c;  return Value(f3697(c[0], c[1], c[2])); }
// function 104006
Value w3815(const Call& c) { (void)c;   const double X_32928 = num(c.fn->held_()[0]);  Value q2_32943 = c[0]; 
return Value(((X_32928 > (num(get(q2_32943, NM(77), SITE(39573))) - 14.0)) && less(Value(X_32928), add(get(q2_32943, NM(75), SITE(39574)), Value(14.0)), 0)));
}
// soft9 104403
double f3882(Value A3_33447, Value i_33448, Value j_33449, Value N8_33369) { 
Value q2_33450 = element(A3_33447, i_33448); double v_33451 = ({ double t65024 = (0.5 * num(element(q2_33450, j_33449))); (t65024 + (0.25 * num(({ Value t65023 = element(q2_33450, (num(j_33449) - 1.0)); add(t65023, element(q2_33450, add(j_33449, Value(1.0)))); })))); });
if ((!truthy(i_33448) || equal(i_33448, Value((num(N8_33369) - 1.0))))) {
return v_33451;
}
Value a2_33452 = element(A3_33447, (num(i_33448) - 1.0)); Value b_33453 = element(A3_33447, add(i_33448, Value(1.0)));
return ({ double t65029 = ((0.5 * v_33451) + (0.0625 * num(({ Value t65027 = ({ Value t65026 = ({ Value t65025 = element(a2_33452, (num(j_33449) - 1.0)); add(t65025, element(a2_33452, add(j_33449, Value(1.0)))); }); add(t65026, element(b_33453, (num(j_33449) - 1.0))); }); add(t65027, element(b_33453, add(j_33449, Value(1.0)))); })))); (t65029 + (0.125 * num(({ Value t65028 = element(a2_33452, j_33449); add(t65028, element(b_33453, j_33449)); })))); });
}
// tone3 104521
Value f3912(Value e_33561, Value k_33562, Value sc_33512) { Globals& G = *now_; 
return ({ const Value t65199[] = {({ const Value t65200 = sc_33512; ({ const Value t65201[] = {get(k_33562, NM(154), SITE(40366))}; invoke(t65200, NM(296), SITE(40367), t65201, uint32_t(1)); }); }), get(get(e_33561, NM(1016), SITE(40368)), NM(576), SITE(40369))}; call(G.dim3_3448, undefined, t65199, uint32_t(2)); });
}
// to 104632
double f3957(Value p_33742, double bx2_33683, double bz_33684) { 
return ({ double t65466 = (num(element(p_33742, 0.0)) * bx2_33683); (t65466 + (num(element(p_33742, 2.0)) * bz_33684)); });
}
// vapour 105216
Value f3984(Value A3_33973, Value st4_33974, Value light5_33975) { Globals& G = *now_; 
Value l_33976 = Value(array()); Value e_33977 = get(A3_33973, NM(832), SITE(40813)); Value s2_33978 = get(st4_33974, NM(77), SITE(40814)); Value time_33979 = ({ const Value t65789 = get(st4_33974, NM(148), SITE(40815)); truthy(t65789) ? t65789 : Value(0.0); });
for (Walk t65790(({ const Value t65791 = get(get(A3_33973, NM(1718), SITE(40816)), NM(212), SITE(40817)); invoke(t65791, NM(1319), SITE(40818), nullptr, uint32_t(0)); })); t65790.next();) { Value q2_33986 = t65790.now();
if ((({ Value t65792 = get(q2_33986, NM(77), SITE(40819)); less(t65792, Value((num(s2_33978) - 130.0)), 1); }) && ({ Value t65793 = get(q2_33986, NM(77), SITE(40820)); less(t65793, add(s2_33978, Value(1500.0)), 0); }))) {
{
for (Walk t65794(get(q2_33986, NM(456), SITE(40821))); t65794.next();) { Value i_33987 = t65794.now();
if (truthy(({ Value t65796; t65796 = ({ const Value t65797 = i_33987; if (t65797.none()) goto L65795; get(t65797, NM(1719), SITE(40822)); }); L65795: t65796; }))) {
for (Walk t65798(get(i_33987, NM(1719), SITE(40823))); t65798.next();) { Value p_33988 = t65798.now();
{
double x_33989 = ({ Value t65800 = ({ Value t65799 = element(p_33988, 0.0); add(t65799, get(q2_33986, NM(7), SITE(40824))); }); (num(t65800) - num(element(e_33977, 0.0))); }); double z_33990 = ({ Value t65802 = ({ Value t65801 = element(p_33988, 2.0); add(t65801, get(q2_33986, NM(133), SITE(40825))); }); (num(t65802) - num(element(e_33977, 2.0))); }); double d_33991 = Jhypot(x_33989, z_33990);
Value far7_33992 = ({ const Value t65803[] = {p_33988}; call(G.FAR7_3493, undefined, t65803, uint32_t(1)); });
if ((less(Value(d_33991), far7_33992, 0) && ({ double t65805 = ({ double t65804 = (x_33989 * num(element(get(A3_33973, NM(1720), SITE(40826)), 0.0))); (t65804 + (z_33990 * num(element(get(A3_33973, NM(1720), SITE(40827)), 2.0)))); }); (t65805 > (-num(element(p_33988, 7.0)))); }))) {
(void)({ const Value t65806 = l_33976; ({ const Value t65807[] = {listed({Value((d_33991 / num(far7_33992))), Value(x_33989), Value(({ Value t65809 = ({ Value t65808 = element(p_33988, 1.0); add(t65808, get(q2_33986, NM(8), SITE(40828))); }); (num(t65809) - num(element(e_33977, 1.0))); })), Value(z_33990), p_33988, get(i_33987, NM(219), SITE(40829)), Value(d_33991)})}; invoke(t65806, NM(2), SITE(40830), t65807, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t65810 = 0.0; set(A3_33973, NM(1721), Value(t65810), SITE(40831)); t65810; });
if (!truthy(lengthOf(l_33976, SITE(40832)))) {
return undefined;
}
(void)({ const Value t65811 = l_33976; ({ const Value t65812[] = {Value(function(w3985, "", 2, {}, 2))}; invoke(t65811, NM(67), SITE(40833), t65812, uint32_t(1)); }); });
double n3_33980 = 0.0; double k_33981 = 0.0;
{ for (; (({ double t65814 = k_33981; less(Value(t65814), lengthOf(l_33976, SITE(40834)), 0); }) && ({ double t65815 = n3_33980; (t65815 < G.MOST11_3492); })); (k_33981 = (k_33981 + 1.0))) {
(void)(n3_33980 = ({ double t65816 = n3_33980; (t65816 + (less(element(element(l_33976, k_33981), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t65817 = k_33981; set(l_33976, NM(54), Value(t65817), SITE(40835)); t65817; });
Value g_33982 = get(get(A3_33973, NM(327), SITE(40836)), NM(251), SITE(40837)); Value X_33983 = get(A3_33973, NM(1496), SITE(40838)); Value b_33984 = ({ const Value t65819 = A3_33973; Value t65818 = get(t65819, NM(1722), SITE(40839)); if (!truthy(t65818)) { t65818 = ({ const Value t65820[] = {Value(((9.0 * 6.0) * (G.MOST11_3492 + 8.0)))}; construct(global(NM(528), SITE(40841)), t65820, uint32_t(1)); }); set(t65819, NM(1722), t65818, SITE(40840)); } t65818; });
double j_33985 = 0.0;
{ Value i_33995 = lengthOf(l_33976, SITE(40842));
for (; truthy(({ const double t65822 = num(i_33995); i_33995 = Value((t65822 - 1.0)); t65822; })); ) {
{
const Value t65823 = listOf(element(l_33976, i_33995)); Value part2_33996 = element(t65823, 0.0); Value x_33997 = element(t65823, 1.0); Value y_33998 = element(t65823, 2.0); Value z_33999 = element(t65823, 3.0); Value p_34000 = element(t65823, 4.0); Value lit7_34001 = element(t65823, 5.0); Value d_34002 = element(t65823, 6.0); double N8_34003 = (less(d_34002, Value(90.0), 0) ? 8.0 : 5.0); double dx_34004 = ({ Value t65824 = element(p_34000, 3.0); (num(t65824) - num(element(p_34000, 0.0))); }); double dy_34005 = ({ Value t65825 = element(p_34000, 4.0); (num(t65825) - num(element(p_34000, 1.0))); }); double dz_34006 = ({ Value t65826 = element(p_34000, 5.0); (num(t65826) - num(element(p_34000, 2.0))); }); double long5_34007 = Jhypot({dx_34004, dy_34005, dz_34006}); double seed2_34008 = std::fabs(Jround(({ double t65827 = (num(element(p_34000, 0.0)) * 7.0); (t65827 + (num(element(p_34000, 2.0)) * 13.0)); }))); double rate_34009 = ((1.1 + (0.5 * num(({ const Value t65828[] = {Value(seed2_34008), Value(1.0)}; call(G.hash_228, undefined, t65828, uint32_t(2)); })))) / Jmax(2.2, long5_34007)); double near13_34010 = (1.0 - num(({ const Value t65829[] = {part2_33996, Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t65829, uint32_t(3)); }))); Value was_34011 = (truthy(({ const Value t65832 = lit7_34001; !truthy(t65832) ? t65832 : Value(less(element(lit7_34001, 0.0), Value(0.0), 3)); })) ? ({ const Value t65830 = light5_33975; ({ const Value t65831[] = {Value(function(w3986, "", 2, {lit7_34001}, 2))}; invoke(t65830, NM(16), SITE(40843), t65831, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_34014 = 0.0;
for (; (o_34014 < N8_34003); (o_34014 = (o_34014 + 1.0))) {
{
double u_34015 = Jmod(num(({ double t65838 = ({ double t65836 = (num(time_33979) * rate_34009); (t65836 + (({ double t65835 = o_34014; (t65835 + (0.5 * num(({ const Value t65834[] = {Value(seed2_34008), Value(2.0), Value(o_34014)}; call(G.hash_228, undefined, t65834, uint32_t(3)); })))); }) / N8_34003)); }); add(Value(t65838), ({ const Value t65837[] = {Value(seed2_34008), Value(3.0)}; call(G.hash_228, undefined, t65837, uint32_t(2)); })); })), 1.0); Value r_34016 = ({ const Value t65839[] = {element(p_34000, 6.0), element(p_34000, 7.0), Value(Jpow(u_34015, 0.8))}; call(G.mix3_225, undefined, t65839, uint32_t(3)); }); double a2_34017 = ({ double t65844 = (({ double t65842 = ((num(({ const Value t65840[] = {Value((num(element(p_34000, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_224, undefined, t65840, uint32_t(3)); })) * Jpow((8.0 / N8_34003), 0.5)) * Jpow((1.0 - u_34015), 1.4)); (t65842 * num(({ const Value t65841[] = {Value(u_34015), Value(0.0), Value(0.14)}; call(G.ease_227, undefined, t65841, uint32_t(3)); }))); }) * near13_34010); (t65844 * num(({ const Value t65843[] = {d_34002, Value(0.8), Value(3.4)}; call(G.ease_227, undefined, t65843, uint32_t(3)); }))); });
if ((a2_34017 < 0.006)) {
continue;
}
double w_34018 = ((((0.22 * long5_34007) * u_34015) * std::sin((({ double t65845 = ((u_34015 * 4.0) + (num(time_33979) * 0.5)); (t65845 + (o_34014 * 2.4)); }) + seed2_34008))) * 0.4); Value cx_34019 = ({ Value t65846 = add(x_33997, Value((dx_34004 * Jpow(u_34015, 1.4)))); add(t65846, Value((num(element(X_33983, 0.0)) * w_34018))); }); Value cy_34020 = add(y_33998, Value((dy_34005 * u_34015))); Value cz_34021 = ({ Value t65847 = add(z_33999, Value((dz_34006 * Jpow(u_34015, 1.4)))); add(t65847, Value((num(element(X_33983, 2.0)) * w_34018))); });
for (Walk t65848(G.CORNER_3491); t65848.next();) { const Value t65849 = listOf(t65848.now()); Value U2_34022 = element(t65849, 0.0); Value V4_34023 = element(t65849, 1.0);
{
(void)({ double t65852 = ({ const double t65850 = j_33985; j_33985 = (t65850 + 1.0); t65850; }); ({ const Value t65851 = add(cx_34019, Value(((num(element(X_33983, 0.0)) * num(U2_34022)) * num(r_34016)))); put(b_33984, Value(t65852), t65851); t65851; }); });
(void)({ double t65855 = ({ const double t65853 = j_33985; j_33985 = (t65853 + 1.0); t65853; }); ({ const Value t65854 = add(cy_34020, Value((num(V4_34023) * num(r_34016)))); put(b_33984, Value(t65855), t65854); t65854; }); });
(void)({ double t65858 = ({ const double t65856 = j_33985; j_33985 = (t65856 + 1.0); t65856; }); ({ const Value t65857 = add(cz_34021, Value(((num(element(X_33983, 2.0)) * num(U2_34022)) * num(r_34016)))); put(b_33984, Value(t65858), t65857); t65857; }); });
(void)({ const Value t65860 = U2_34022; put(b_33984, Value(({ const double t65859 = j_33985; j_33985 = (t65859 + 1.0); t65859; })), t65860); t65860; });
(void)({ const Value t65862 = V4_34023; put(b_33984, Value(({ const double t65861 = j_33985; j_33985 = (t65861 + 1.0); t65861; })), t65862); t65862; });
{ double c2_34024 = 0.0;
for (; (c2_34024 < 3.0); (c2_34024 = (c2_34024 + 1.0))) {
(void)({ double t65868 = ({ const double t65866 = j_33985; j_33985 = (t65866 + 1.0); t65866; }); ({ const double t65867 = Jmin(1.2, ({ double t65865 = (num(({ Value t65864 = element(p_34000, 8.0); element(t65864, c2_34024); })) / 255.0); (t65865 * num(element(was_34011, c2_34024))); })); put(b_33984, Value(t65868), Value(t65867)); t65867; }); });
} }
(void)({ const double t65870 = a2_34017; put(b_33984, Value(({ const double t65869 = j_33985; j_33985 = (t65869 + 1.0); t65869; })), Value(t65870)); t65870; });
}
}
}
} }
}
} }
(void)({ const double t65871 = (j_33985 / 54.0); set(A3_33973, NM(1721), Value(t65871), SITE(40844)); t65871; });
if (!truthy(j_33985)) {
return undefined;
}
(void)({ const Value t65872 = g_33982; ({ const Value t65873[] = {get(g_33982, NM(1723), SITE(40845))}; invoke(t65872, NM(1724), SITE(40846), t65873, uint32_t(1)); }); });
(void)({ const Value t65874 = g_33982; ({ const Value t65875[] = {Value(false)}; invoke(t65874, NM(1725), SITE(40847), t65875, uint32_t(1)); }); });
(void)({ const Value t65876 = get(A3_33973, NM(327), SITE(40848)); ({ const Value t65877[] = {TX(2423)}; invoke(t65876, NM(625), SITE(40849), t65877, uint32_t(1)); }); });
(void)({ const Value t65878 = g_33982; ({ const Value t65879[] = {element(get(get(get(get(get(A3_33973, NM(327), SITE(40850)), NM(236), SITE(40851)), NM(882), SITE(40852)), NM(878), SITE(40853)), NM(53), SITE(40854)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t65878, NM(1726), SITE(40855), t65879, uint32_t(4)); }); });
(void)({ const Value t65880 = get(A3_33973, NM(327), SITE(40856)); ({ const Value t65881[] = {TX(2423), b_33984, Value(j_33985)}; invoke(t65880, NM(818), SITE(40857), t65881, uint32_t(3)); }); });
(void)({ const Value t65882 = g_33982; ({ const Value t65883[] = {Value(true)}; invoke(t65882, NM(1725), SITE(40858), t65883, uint32_t(1)); }); });
return undefined;
}
// at15 105311
Value f3990(Value p_34060, Value o_34061, double h4_34062, Value out10_34039) { 
return listed({({ Value t65982 = get(p_34060, NM(7), SITE(40899)); add(t65982, Value((num(get(p_34060, NM(154), SITE(40900))) * num(o_34061)))); }), Value(({ Value t65983 = add(get(p_34060, NM(215), SITE(40901)), Value(h4_34062)); (num(t65983) - num(get(out10_34039, NM(8), SITE(40902)))); })), ({ Value t65984 = get(p_34060, NM(133), SITE(40903)); add(t65984, Value((num(get(p_34060, NM(140), SITE(40904))) * num(o_34061)))); })});
}
// t 108864
Value f4152(Value x_35271, Value q2_35261) { 
double u_35272 = ({ double t67782 = (num(x_35271) - num(get(q2_35261, NM(236), SITE(41672)))); (t67782 / ({ Value t67781 = get(q2_35261, NM(152), SITE(41673)); (num(t67781) - num(get(q2_35261, NM(236), SITE(41674)))); })); });
return ({ Value t67784 = get(q2_35261, NM(1318), SITE(41675)); add(t67784, Value((({ Value t67783 = get(q2_35261, NM(1320), SITE(41676)); (num(t67783) - num(get(q2_35261, NM(1318), SITE(41677)))); }) * u_35272))); });
}
// faces2 111383
Value f4225(Value f3_35845, Value card4_35846, Value put7_35847, Value tone3_35848, Value V4_35849, Value cut3_35850) { Globals& G = *now_; if (missing(V4_35849)) V4_35849 = construct(G.Walls_3692, nullptr, uint32_t(0)); if (missing(cut3_35850)) cut3_35850 = null; 
Value c0_35851 = (truthy(cut3_35850) ? element(cut3_35850, 0.0) : Value((-1000000000.0))); Value c1_35852 = (truthy(cut3_35850) ? element(cut3_35850, 1.0) : Value(1000000000.0));
double W9_35855 = ({ Value t69104 = get(card4_35846, NM(238), SITE(42805)); (num(t69104) - num(get(card4_35846, NM(237), SITE(42806)))); }); double T5_35856 = ({ Value t69105 = get(card4_35846, NM(240), SITE(42807)); (num(t69105) - num(get(card4_35846, NM(239), SITE(42808)))); }); Value U2_35857 = Value(function(w4230, "U2", 2, {card4_35846, Value(W9_35855), Value(T5_35856)}, 2));
for (Walk t69106(get(f3_35845, NM(198), SITE(42809))); t69106.next();) { Value s2_35867 = t69106.now();
{
Box* at15_35873 = box();
Box* ex_35874 = box();
Box* eb_35875 = box();
Box* col_35878 = box();
Box* B13_35879 = box();
Box* D10_35880 = box();
Box* over21_35885 = box();
Value roof5_35868 = Value(function(w4231, "roof5", 2, {c0_35851, c1_35852, s2_35867, Value(reinterpret_cast<uint64_t>(D10_35880), 0), Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(reinterpret_cast<uint64_t>(col_35878), 0), tone3_35848, Value(reinterpret_cast<uint64_t>(over21_35885), 0), cut3_35850, Value(reinterpret_cast<uint64_t>(ex_35874), 0), Value(reinterpret_cast<uint64_t>(eb_35875), 0), U2_35857, V4_35849, Value(reinterpret_cast<uint64_t>(at15_35873), 0), f3_35845}, 0)); Value hull32_35869 = Value(function(w4241, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(reinterpret_cast<uint64_t>(D10_35880), 0), s2_35867, Value(reinterpret_cast<uint64_t>(col_35878), 0), U2_35857, Value(reinterpret_cast<uint64_t>(ex_35874), 0), Value(reinterpret_cast<uint64_t>(eb_35875), 0), V4_35849, Value(reinterpret_cast<uint64_t>(at15_35873), 0)}, 0)); Value ring7_35870 = Value(function(w4247, "ring7", 4, {s2_35867, Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(reinterpret_cast<uint64_t>(D10_35880), 0), Value(reinterpret_cast<uint64_t>(ex_35874), 0), Value(reinterpret_cast<uint64_t>(eb_35875), 0), V4_35849, Value(reinterpret_cast<uint64_t>(at15_35873), 0)}, 0)); Value round13_35871 = Value(function(w4249, "round13", 3, {Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(reinterpret_cast<uint64_t>(D10_35880), 0), tone3_35848, U2_35857, card4_35846, V4_35849, Value(reinterpret_cast<uint64_t>(at15_35873), 0), Value(W9_35855), Value(T5_35856), Value(reinterpret_cast<uint64_t>(ex_35874), 0), Value(reinterpret_cast<uint64_t>(eb_35875), 0)}, 0));
if ((less(get(s2_35867, NM(237), SITE(42810)), c1_35852, 3) || less(get(s2_35867, NM(238), SITE(42811)), c0_35851, 2))) {
continue;
}
Value P15_35872 = ({ const Value t69107[] = {s2_35867}; call(put7_35847, undefined, t69107, uint32_t(1)); });
if (!truthy(P15_35872)) {
continue;
}
const Value t69108 = P15_35872; needObject(t69108); at15_35873->v = get(t69108, NM(53), SITE(42812)); ex_35874->v = get(t69108, NM(1768), SITE(42813)); eb_35875->v = get(t69108, NM(1769), SITE(42814)); col_35878->v = ({ const Value t69113 = f4262(get(s2_35867, NM(154), SITE(42815)), tone3_35848); truthy(t69113) ? t69113 : (truthy(get(tone3_35848, NM(341), SITE(42822))) ? get(tone3_35848, NM(356), SITE(42816)) : ({ const Value t69109 = tone3_35848; ({ const Value t69110[] = {({ Value t69111 = get(s2_35867, NM(237), SITE(42817)); add(t69111, Value((0.12 * num(get(s2_35867, NM(4), SITE(42818)))))); }), ({ Value t69112 = get(s2_35867, NM(239), SITE(42819)); add(t69112, Value((0.4 * num(get(s2_35867, NM(197), SITE(42820)))))); })}; invoke(t69109, NM(946), SITE(42821), t69110, uint32_t(2)); }); })); }); B13_35879->v = get(s2_35867, NM(121), SITE(42823)); D10_35880->v = get(s2_35867, NM(887), SITE(42824)); Value r_35881 = get(s2_35867, NM(264), SITE(42825)); Value side7_35882 = ({ const Value t69114[] = {s2_35867, col_35878->v, tone3_35848}; call(G.flank3_3693, undefined, t69114, uint32_t(3)); }); Value rc_35883 = (truthy(r_35881) ? ({ const Value t69119 = f4262(get(r_35881, NM(154), SITE(42826)), tone3_35848); truthy(t69119) ? t69119 : ({ const Value t69115 = tone3_35848; ({ const Value t69116[] = {Value((num(({ Value t69117 = get(r_35881, NM(237), SITE(42827)); add(t69117, get(r_35881, NM(238), SITE(42828))); })) / 2.0)), ({ Value t69118 = get(r_35881, NM(239), SITE(42829)); add(t69118, Value((0.3 * num(get(r_35881, NM(197), SITE(42830)))))); })}; invoke(t69115, NM(946), SITE(42831), t69116, uint32_t(2)); }); }); }) : ({ const Value t69129 = ({ Value t69121; t69121 = ({ const Value t69122 = get(s2_35867, NM(1196), SITE(42832)); if (t69122.none()) goto L69120; get(t69122, NM(154), SITE(42833)); }); L69120: t69121; }); truthy(t69129) ? t69129 : (truthy(({ const Value t69128 = ({ const Value t69124 = get(s2_35867, NM(1765), SITE(42835)); !truthy(t69124) ? t69124 : get(tone3_35848, NM(1675), SITE(42836)); }); !truthy(t69128) ? t69128 : Value(({ Value t69127 = ({ const Value t69125[] = {col_35878->v}; call(G.lum_3675, undefined, t69125, uint32_t(1)); }); less(t69127, Value((1.3 * num(({ const Value t69126[] = {get(tone3_35848, NM(1675), SITE(42837))}; call(G.lum_3675, undefined, t69126, uint32_t(1)); })))), 1); })); })) ? get(tone3_35848, NM(1675), SITE(42834)) : ({ const Value t69123[] = {col_35878->v, Value(0.72)}; call(G.dark3_3700, undefined, t69123, uint32_t(2)); })); }));

over21_35885->v = Value(array());

if (truthy(({ const Value t69130 = cut3_35850; !truthy(t69130) ? t69130 : Value(!equal(get(s2_35867, NM(56), SITE(42838)), TX(2462))); }))) {
{
double m3_36070 = (num(({ Value t69131 = get(s2_35867, NM(237), SITE(42839)); add(t69131, get(s2_35867, NM(238), SITE(42840))); })) / 2.0);
if ((less(Value(m3_36070), c0_35851, 0) || less(Value(m3_36070), c1_35852, 3))) {
continue;
}
}
}
if (equal(get(s2_35867, NM(56), SITE(42841)), TX(1905))) {
{
(void)({ const Value t69132[] = {get(s2_35867, NM(236), SITE(42842)), s2_35867, get(s2_35867, NM(270), SITE(42843))}; call(round13_35871, undefined, t69132, uint32_t(3)); });
if (truthy(get(P15_35872, NM(940), SITE(42844)))) {
{
Value g_36071 = ({ const Value t69133[] = {get(s2_35867, NM(236), SITE(42845)), add(get(s2_35867, NM(239), SITE(42846)), Value(0.1))}; call(G.span5_3672, undefined, t69133, uint32_t(2)); });
if (truthy(g_36071)) {
(void)({ const Value t69134[] = {Value(({ Value t69135 = element(g_36071, 1.0); (num(t69135) - num(element(g_36071, 0.0))); })), Value(({ Value t69136 = get(s2_35867, NM(239), SITE(42847)); (num(t69136) - num(get(P15_35872, NM(940), SITE(42848)))); })), get(s2_35867, NM(239), SITE(42849)), (truthy(get(P15_35872, NM(354), SITE(42853))) ? ({ const Value t69137[] = {({ const Value t69138 = get(s2_35867, NM(154), SITE(42850)); truthy(t69138) ? t69138 : get(tone3_35848, NM(920), SITE(42851)); }), Value(0.8)}; call(G.dark3_3700, undefined, t69137, uint32_t(2)); }) : get(tone3_35848, NM(920), SITE(42852)))}; call(ring7_35870, undefined, t69134, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_35867, NM(56), SITE(42854)), TX(2463))) {
(void)call(hull32_35869, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_35867, NM(56), SITE(42855)), TX(672))) {
{
Value g_36072 = ({ const Value t69139[] = {({ const double t69141 = (({ Value t69140 = get(s2_35867, NM(4), SITE(42856)); (num(t69140) - num(get(s2_35867, NM(13), SITE(42857)))); }) / 2.0); truthy(t69141) ? Value(t69141) : get(s2_35867, NM(4), SITE(42858)); }), Value(0.0), Value((num(D10_35880->v) / 2.0))}; call(G.clamp4_224, undefined, t69139, uint32_t(3)); });
(void)({ const Value t69142[] = {({ Obj* t69143 = object(4); copyInto(t69143, s2_35867); t69143->put(NM(209), Value(({ Value t69144 = get(s2_35867, NM(209), SITE(42859)); Jmax(num(t69144), (0.36 * num(get(s2_35867, NM(197), SITE(42860))))); }))); t69143->put(NM(1754), Value(({ Value t69145 = get(s2_35867, NM(1754), SITE(42861)); Jmax(num(t69145), (0.36 * num(get(s2_35867, NM(197), SITE(42862))))); }))); t69143->put(NM(562), g_36072); Value{t69143}; }), null}; call(roof5_35868, undefined, t69142, uint32_t(2)); });
Value e_36073 = ({ const Value t69148 = ({ const Value t69146 = f4226(get(s2_35867, NM(236), SITE(42863)), cut3_35850, c0_35851, c1_35852); !truthy(t69146) ? t69146 : Value(less(get(P15_35872, NM(940), SITE(42864)), Value(0.3), 1)); }); !truthy(t69148) ? t69148 : ({ const Value t69147[] = {get(s2_35867, NM(236), SITE(42865)), add(get(s2_35867, NM(239), SITE(42866)), Value(0.15))}; call(G.span5_3672, undefined, t69147, uint32_t(2)); }); });
if (truthy(e_36073)) {
{
Value d_36074 = get(P15_35872, NM(940), SITE(42867)); double w_36075 = (0.8 * num(d_36074)); Value y12_36076 = add(get(s2_35867, NM(239), SITE(42868)), Value(0.05)); double y_36077 = (num(y12_36076) - num(d_36074)); Value c2_36078 = ({ const Value t69149 = get(tone3_35848, NM(258), SITE(42869)); truthy(t69149) ? t69149 : col_35878->v; }); double k_36079 = 0.62; double h4_36080 = 0.78; Value l_36081 = listed({listed({element(e_36073, 0.0), B13_35879->v}), listed({element(e_36073, 1.0), B13_35879->v}), listed({element(e_36073, 1.0), add(B13_35879->v, D10_35880->v)}), listed({element(e_36073, 0.0), add(B13_35879->v, D10_35880->v)})}); Value o_36082 = listed({listed({Value((num(element(e_36073, 0.0)) - w_36075)), Value((num(B13_35879->v) - w_36075))}), listed({add(element(e_36073, 1.0), Value(w_36075)), Value((num(B13_35879->v) - w_36075))}), listed({add(element(e_36073, 1.0), Value(w_36075)), add(add(B13_35879->v, D10_35880->v), Value(w_36075))}), listed({Value((num(element(e_36073, 0.0)) - w_36075)), add(add(B13_35879->v, D10_35880->v), Value(w_36075))})}); Value N8_36083 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_36084 = box(Value(0.0));
for (bool t69150 = false;; t69150 = true) { if (t69150) { i_36084 = box(i_36084->v); (i_36084->v = Value((num(i_36084->v) + 1.0)));
 } if (!less(i_36084->v, Value(4.0), 0)) break;
{
double j_36085 = Jmod(num(add(i_36084->v, Value(1.0))), 4.0);
(void)({ Value t69152 = listed({listed({element(element(l_36081, i_36084->v), 0.0), y12_36076, element(element(l_36081, i_36084->v), 1.0)}), listed({element(element(l_36081, j_36085), 0.0), y12_36076, element(element(l_36081, j_36085), 1.0)}), listed({element(element(o_36082, j_36085), 0.0), Value(y_36077), element(element(o_36082, j_36085), 1.0)}), listed({element(element(o_36082, i_36084->v), 0.0), Value(y_36077), element(element(o_36082, i_36084->v), 1.0)})}); double t69153 = G.ROOF6_3696; Value t69154 = ({ double t69151 = (num(element(element(N8_36083, i_36084->v), 0.0)) * h4_36080); f4260(Value(t69151), k_36079, (num(element(element(N8_36083, i_36084->v), 1.0)) * h4_36080), ex_35874, eb_35875); }); f4263(t69152, t69153, c2_36078, t69154, Value(function(w4267, "", 3, {Value(reinterpret_cast<uint64_t>(i_36084), 0)}, 2)), undefined, V4_35849, at15_35873); });
}
} }
}
}
}
} else {
{
Box* blind_36101 = box();
Value p0_36089 = f4226(get(s2_35867, NM(236), SITE(42870)), cut3_35850, c0_35851, c1_35852);
if (!truthy(p0_36089)) {
continue;
}
Value p_36090 = ({ const Value t69155[] = {p0_36089}; call(G.ccw_3686, undefined, t69155, uint32_t(1)); });
if (!truthy(get(s2_35867, NM(1765), SITE(42871)))) {
(void)({ Value t69156 = Value(function(w4268, "", 0, {Value(reinterpret_cast<uint64_t>(B13_35879), 0)}, 2)); f4265(p0_36089, t69156, f4260(Value(0.0), 0.0, (-1.0), ex_35874, eb_35875), col_35878->v, U2_35857, over21_35885, f3_35845, s2_35867, V4_35849, at15_35873); });
}
for (Walk t69157(({ const Value t69158[] = {p_36090}; call(G.pieces2_3690, undefined, t69158, uint32_t(1)); })); t69157.next();) { Value e2_36103 = t69157.now();
(void)({ Value t69162 = ({ const Value t69159 = e2_36103; ({ const Value t69160[] = {Value(function(w4269, "", 1, {Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(reinterpret_cast<uint64_t>(D10_35880), 0)}, 2))}; invoke(t69159, NM(16), SITE(42872), t69160, uint32_t(1)); }); }); double t69163 = G.PLAIN4_3697; Value t69164 = ({ const Value t69161[] = {col_35878->v, Value(0.9)}; call(G.dark3_3700, undefined, t69161, uint32_t(2)); }); f4263(t69162, t69163, t69164, f4260(Value(0.0), 0.0, 1.0, ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
}
Value e_36091 = get(s2_35867, NM(269), SITE(42873)); bool tall2_36092 = (equal(get(s2_35867, NM(1759), SITE(42874)), TX(1829)) || (!truthy(get(s2_35867, NM(132), SITE(42875))) && (((less(get(s2_35867, NM(864), SITE(42876)), Value(2.0), 1) && less(get(s2_35867, NM(4), SITE(42877)), Value(4.0), 1)) && less(D10_35880->v, Value(3.0), 1)) || (((((!truthy(r_35881) && !truthy(get(s2_35867, NM(1196), SITE(42878)))) && ({ Value t69165 = get(s2_35867, NM(13), SITE(42879)); less(t69165, Value((0.8 * num(get(s2_35867, NM(468), SITE(42880))))), 1); })) && ((less(lengthOf(e_36091, SITE(42881)), Value(9.0), 1) || (less(get(s2_35867, NM(197), SITE(42882)), Value(14.0), 1) && less(get(s2_35867, NM(1607), SITE(42883)), Value(6.0), 1))) || (less(get(s2_35867, NM(197), SITE(42884)), Value(30.0), 1) && less(get(s2_35867, NM(4), SITE(42885)), Value(10.0), 1)))) && less(get(s2_35867, NM(4), SITE(42886)), Value(4.0), 1)) && !truthy(({ const Value t69166 = get(f3_35845, NM(198), SITE(42887)); ({ const Value t69167[] = {Value(function(w4270, "", 1, {s2_35867, Value(reinterpret_cast<uint64_t>(B13_35879), 0)}, 2))}; invoke(t69166, NM(55), SITE(42888), t69167, uint32_t(1)); }); }))))));
Box* win3_36093 = box(null); Box* y02_36094 = box(Value(0.0)); Box* dy_36095 = box(Value(3.0)); Box* nc_36096 = box(Value(1.0));
if (((!tall2_36092 && less(lengthOf(e_36091, SITE(42889)), Value(1.0), 1)) && less(D10_35880->v, Value(3.0), 1))) {
{
Value w_36106 = ({ const Value t69168[] = {({ const Value t69169 = e_36091; ({ const Value t69170[] = {Value(function(w4271, "", 1, {}, 2))}; invoke(t69169, NM(16), SITE(42890), t69170, uint32_t(1)); }); })}; call(G.mid22_3699, undefined, t69168, uint32_t(1)); }); Value h4_36107 = ({ const Value t69171[] = {({ const Value t69172 = e_36091; ({ const Value t69173[] = {Value(function(w4272, "", 1, {}, 2))}; invoke(t69172, NM(16), SITE(42891), t69173, uint32_t(1)); }); })}; call(G.mid22_3699, undefined, t69171, uint32_t(1)); }); Value ys_36108 = ({ const Value t69180 = ({ Arr* t69174 = array(1); spread(t69174, ({ const Value t69175[] = {({ const Value t69178 = ({ const Value t69176 = e_36091; ({ const Value t69177[] = {Value(function(w4273, "", 1, {h4_36107}, 2))}; invoke(t69176, NM(52), SITE(42892), t69177, uint32_t(1)); }); }); ({ const Value t69179[] = {Value(function(w4274, "", 1, {}, 2))}; invoke(t69178, NM(16), SITE(42893), t69179, uint32_t(1)); }); })}; construct(global(NM(472), SITE(42894)), t69175, uint32_t(1)); })); Value{t69174}; }); ({ const Value t69181[] = {Value(function(w4275, "", 2, {}, 2))}; invoke(t69180, NM(67), SITE(42895), t69181, uint32_t(1)); }); }); Value st4_36109 = ({ const Value t69182 = ys_36108; ({ const Value t69183[] = {Value(function(w4276, "", 2, {ys_36108}, 2))}; invoke(t69182, NM(52), SITE(42896), t69183, uint32_t(1)); }); }); Value xs_36110 = ({ const Value t69186 = ({ const Value t69184 = e_36091; ({ const Value t69185[] = {Value(function(w4277, "", 1, {}, 2))}; invoke(t69184, NM(16), SITE(42897), t69185, uint32_t(1)); }); }); ({ const Value t69187[] = {Value(function(w4278, "", 2, {}, 2))}; invoke(t69186, NM(67), SITE(42898), t69187, uint32_t(1)); }); }); Value g_36111 = ({ const Value t69190 = ({ const Value t69188 = xs_36110; ({ const Value t69189[] = {Value(function(w4279, "", 2, {xs_36110}, 2))}; invoke(t69188, NM(16), SITE(42899), t69189, uint32_t(1)); }); }); ({ const Value t69191[] = {Value(function(w4280, "", 1, {w_36106}, 2))}; invoke(t69190, NM(52), SITE(42900), t69191, uint32_t(1)); }); });
(void)(dy_36095->v = ({ const Value t69192[] = {(less(lengthOf(st4_36109, SITE(42903)), Value(1.0), 1) ? ({ const Value t69193[] = {({ const Value t69196 = ({ const Value t69194 = st4_36109; ({ const Value t69195[] = {Value(1.0)}; invoke(t69194, NM(226), SITE(42901), t69195, uint32_t(1)); }); }); ({ const Value t69197[] = {Value(function(w4281, "", 2, {st4_36109}, 2))}; invoke(t69196, NM(16), SITE(42902), t69197, uint32_t(1)); }); })}; call(G.mid22_3699, undefined, t69193, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_36107) * 1.5))), Value(6.0)}; call(G.clamp4_224, undefined, t69192, uint32_t(3)); }));
Value dx_36112 = ({ const Value t69198[] = {(truthy(lengthOf(g_36111, SITE(42904))) ? ({ const Value t69199[] = {g_36111}; call(G.mid22_3699, undefined, t69199, uint32_t(1)); }) : Value(3.0)), Value((num(w_36106) * 1.5)), Value(6.0)}; call(G.clamp4_224, undefined, t69198, uint32_t(3)); });
(void)(nc_36096->v = Value(Jmax(1.0, Jround(((num(D10_35880->v) - 0.8) / num(dx_36112))))));
(void)(y02_36094->v = Value(({ Value t69200 = element(ys_36108, 0.0); (num(t69200) - (0.3 * num(dy_36095->v))); })));
(void)(win3_36093->v = listed({Value((255.0 * Jmin(0.8, ((num(w_36106) * num(nc_36096->v)) / num(D10_35880->v))))), Value((255.0 * Jmin(0.66, (num(h4_36107) / num(dy_36095->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t69202 = ({ Value t69201 = get(s2_35867, NM(240), SITE(42905)); (num(t69201) - num(y02_36094->v)); }); (t69202 / num(dy_36095->v)); }))))), Value((num(({ const Value t69203[] = {get(s2_35867, NM(140), SITE(42906)), Value(Jround((num(get(s2_35867, NM(4), SITE(42907))) * 9.0)))}; call(G.hash_228, undefined, t69203, uint32_t(2)); })) * 255.0))}));
}
}
Value mute_36097 = Value(array());
if (tall2_36092) {
{
for (Walk t69204(({ const Value t69206 = get(f3_35845, NM(245), SITE(42908)); truthy(t69206) ? t69206 : Value(array()); })); t69204.next();) { const Value t69205 = listOf(t69204.now()); Value x_36129 = element(t69205, 0.0); Value y_36130 = element(t69205, 1.0); Value h4_36131 = element(t69205, 2.0);
if ((((less(x_36129, Value((num(get(s2_35867, NM(237), SITE(42909))) - 0.2)), 1) && less(x_36129, add(get(s2_35867, NM(238), SITE(42910)), Value(0.2)), 0)) && less(y_36130, Value((num(get(s2_35867, NM(239), SITE(42911))) - 0.2)), 1)) && less(y_36130, add(get(s2_35867, NM(240), SITE(42912)), Value(0.2)), 0))) {
(void)({ const Value t69207 = mute_36097; ({ const Value t69208[] = {listed({Value((less(y_36130, add(get(s2_35867, NM(239), SITE(42913)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_36130) - (1.1 * num(h4_36131))) - 0.15))), add(add(y_36130, Value((1.1 * num(h4_36131)))), Value(0.15))})}; invoke(t69207, NM(2), SITE(42914), t69208, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t69209 = mute_36097; ({ const Value t69210[] = {Value(function(w4282, "", 2, {}, 2))}; invoke(t69209, NM(67), SITE(42915), t69210, uint32_t(1)); }); });

Value wall5_36099 = Value(function(w4284, "wall5", 3, {side7_35882, mute_36097, Value(reinterpret_cast<uint64_t>(blind_36101), 0), Value(reinterpret_cast<uint64_t>(D10_35880), 0), Value(reinterpret_cast<uint64_t>(ex_35874), 0), Value(reinterpret_cast<uint64_t>(eb_35875), 0), Value(tall2_36092), Value(reinterpret_cast<uint64_t>(B13_35879), 0), s2_35867, U2_35857, c0_35851, c1_35852, Value(reinterpret_cast<uint64_t>(win3_36093), 0), Value(reinterpret_cast<uint64_t>(nc_36096), 0), Value(reinterpret_cast<uint64_t>(y02_36094), 0), Value(reinterpret_cast<uint64_t>(dy_36095), 0), V4_35849, Value(reinterpret_cast<uint64_t>(at15_35873), 0), tone3_35848, card4_35846, Value(W9_35855), Value(T5_35856)}, 2));

blind_36101->v = Value((((((((((((!truthy(win3_36093->v) && !tall2_36092) && !truthy(get(s2_35867, NM(1765), SITE(42916)))) && !truthy(get(P15_35872, NM(354), SITE(42917)))) && less(get(s2_35867, NM(1607), SITE(42918)), Value(3.0), 1)) && less(get(s2_35867, NM(239), SITE(42919)), Value(1.0), 0)) && less(get(s2_35867, NM(197), SITE(42920)), Value(2.6), 1)) && less(get(s2_35867, NM(197), SITE(42921)), Value(8.5), 0)) && less(get(s2_35867, NM(4), SITE(42922)), Value(4.0), 1)) && less(get(s2_35867, NM(4), SITE(42923)), Value(30.0), 0)) && less(D10_35880->v, Value(5.0), 1)) && less(D10_35880->v, Value(30.0), 0)));
{ double i_36196 = 0.0;
for (; ({ double t69212 = i_36196; less(Value(t69212), lengthOf(p_36090, SITE(42924)), 0); }); (i_36196 = (i_36196 + 1.0))) {
{
Value a2_36197 = element(p_36090, i_36196); Value b_36198 = element(p_36090, ({ double t69213 = (i_36196 + 1.0); Jmod(t69213, num(lengthOf(p_36090, SITE(42925)))); })); double dx_36199 = ({ Value t69214 = element(b_36198, 0.0); (num(t69214) - num(element(a2_36197, 0.0))); }); double dy__36200 = ({ Value t69215 = element(b_36198, 1.0); (num(t69215) - num(element(a2_36197, 1.0))); }); double g_36201 = Jhypot(dx_36199, dy__36200);
if (truthy(({ const bool t69216 = (g_36201 < 0.03); t69216 ? Value(t69216) : f4229(a2_36197, b_36198, cut3_35850, c0_35851, c1_35852); }))) {
continue;
}
double nx_36202 = (dy__36200 / g_36201); double ny_36203 = ((-dx_36199) / g_36201); Value q2_36204 = listed({listed({element(a2_36197, 0.0), element(a2_36197, 1.0), B13_35879->v}), listed({element(a2_36197, 0.0), element(a2_36197, 1.0), add(B13_35879->v, D10_35880->v)}), listed({element(b_36198, 0.0), element(b_36198, 1.0), add(B13_35879->v, D10_35880->v)}), listed({element(b_36198, 0.0), element(b_36198, 1.0), B13_35879->v})});
if (less(({ const Value t69217[] = {Value(nx_36202)}; call(G.abs10_3670, undefined, t69217, uint32_t(1)); }), Value(0.86), 1)) {
(void)f4284(q2_36204, element(a2_36197, 0.0), Value(Jsign(nx_36202)), side7_35882, mute_36097, blind_36101, D10_35880, ex_35874, eb_35875, tall2_36092, B13_35879, s2_35867, U2_35857, c0_35851, c1_35852, win3_36093, nc_36096, y02_36094, dy_36095, V4_35849, at15_35873, tone3_35848, card4_35846, W9_35855, T5_35856);
} else {
if ((ny_36203 < 0.0)) {
{
if ((less(({ const Value t69218[] = {Value(nx_36202)}; call(G.abs10_3670, undefined, t69218, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_35867, NM(239), SITE(42926)), Value(1.4), 1) && !truthy(get(s2_35867, NM(900), SITE(42927)))))) {
(void)({ double t69220 = G.PLAIN4_3697; Value t69221 = ({ const Value t69219[] = {col_35878->v, Value(0.5)}; call(G.dark3_3700, undefined, t69219, uint32_t(2)); }); f4263(q2_36204, t69220, t69221, f4260(Value(nx_36202), ny_36203, 0.0, ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
}
}
} else {
if (truthy(({ const Value t69222 = r_35881; !truthy(t69222) ? t69222 : Value((ny_36203 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_35867, NM(1196), SITE(42928)))) {
continue;
} else {
(void)({ double t69225 = ((ny_36203 > 0.97) ? G.PLAIN4_3697 : G.ROOF6_3696); Value t69226 = ({ const Value t69224 = get(tone3_35848, NM(258), SITE(42929)); truthy(t69224) ? t69224 : ((ny_36203 > 0.97) ? (less(get(s2_35867, NM(4), SITE(42931)), Value(2.0), 0) ? ({ const Value t69223[] = {col_35878->v, Value(0.8)}; call(G.dark3_3700, undefined, t69223, uint32_t(2)); }) : get(tone3_35848, NM(667), SITE(42930))) : rc_35883); }); Value t69227 = f4260(Value(nx_36202), ny_36203, 0.0, ex_35874, eb_35875); f4263(q2_36204, t69225, t69226, t69227, Value(function(w4293, "", 3, {Value(reinterpret_cast<uint64_t>(B13_35879), 0)}, 2)), undefined, V4_35849, at15_35873); });
}
}
}
}
}
} }
if (truthy(get(s2_35867, NM(1196), SITE(42932)))) {
{
Value t_36208 = get(s2_35867, NM(1196), SITE(42933)); double o_36209 = 0.45; double xm_36211 = (num(({ Value t69228 = get(s2_35867, NM(237), SITE(42934)); add(t69228, get(s2_35867, NM(238), SITE(42935))); })) / 2.0); Value top3_36212 = get(t_36208, NM(240), SITE(42936)); Value C6_36213 = ({ const Value t69229 = get(tone3_35848, NM(258), SITE(42937)); truthy(t69229) ? t69229 : rc_35883; });
Value ax2_36214 = Value(xm_36211);
for (Walk t69230(get(t_36208, NM(236), SITE(42938))); t69230.next();) { Value q2_36220 = t69230.now();
if (({ Value t69231 = element(q2_36220, 1.0); less(t69231, Value((num(top3_36212) - 0.02)), 1); })) {
(void)(ax2_36214 = element(q2_36220, 0.0));
}
}
Value ax0_36215 = ax2_36214;
for (Walk t69232(listed({listed({get(t_36208, NM(237), SITE(42939)), Value((-1.0))}), listed({get(t_36208, NM(238), SITE(42940)), Value(1.0)})})); t69232.next();) { const Value t69233 = listOf(t69232.now()); Value xx_36221 = element(t69233, 0.0); Value sx_36222 = element(t69233, 1.0);
{
Box* x_36223 = box(xx_36221); Value ax3_36224 = ax0_36215; Value top4_36225 = get(t_36208, NM(240), SITE(42941)); Box* y_36226 = box(Value(f4294(x_36223->v, true, t_36208)));

if ((less(Value(({ Value t69234 = x_36223->v; Jmax(num(t69234), num(ax3_36224)); })), c0_35851, 2) || less(Value(({ Value t69235 = x_36223->v; Jmin(num(t69235), num(ax3_36224)); })), c1_35852, 3))) {
continue;
}
{
Value v_36232 = ({ const Value t69236[] = {ax3_36224, c0_35851, c1_35852}; call(G.clamp4_224, undefined, t69236, uint32_t(3)); }); Value w_36233 = ({ const Value t69237[] = {x_36223->v, c0_35851, c1_35852}; call(G.clamp4_224, undefined, t69237, uint32_t(3)); });
(void)(top4_36225 = f4295(v_36232, xx_36221, t_36208, ax0_36215));
(void)(y_36226->v = f4295(w_36233, xx_36221, t_36208, ax0_36215));
(void)(ax3_36224 = v_36232);
(void)(x_36223->v = w_36233);
}
double g_36228 = ({ const double t69241 = ({ double t69240 = ({ Value t69238 = top4_36225; (num(t69238) - num(y_36226->v)); }); Jhypot(t69240, ({ Value t69239 = ax3_36224; (num(t69239) - num(x_36223->v)); })); }); truthy(t69241) ? t69241 : 1.0; }); Value n3_36229 = ({ double t69245 = ((num(sx_36222) * ({ Value t69242 = top4_36225; (num(t69242) - num(y_36226->v)); })) / g_36228); f4260(Value(t69245), (num(({ const Value t69243[] = {Value(({ Value t69244 = ax3_36224; (num(t69244) - num(x_36223->v)); }))}; call(G.abs10_3670, undefined, t69243, uint32_t(1)); })) / g_36228), 0.0, ex_35874, eb_35875); }); double th2_36230 = 0.22;
(void)({ Value t69246 = listed({listed({x_36223->v, y_36226->v, Value((num(B13_35879->v) - o_36209))}), listed({x_36223->v, y_36226->v, add(add(B13_35879->v, D10_35880->v), Value(o_36209))}), listed({ax3_36224, top4_36225, add(add(B13_35879->v, D10_35880->v), Value(o_36209))}), listed({ax3_36224, top4_36225, Value((num(B13_35879->v) - o_36209))})}); double t69247 = G.ROOF6_3696; f4263(t69246, t69247, C6_36213, n3_36229, Value(function(w4296, "", 3, {Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(reinterpret_cast<uint64_t>(x_36223), 0), Value(reinterpret_cast<uint64_t>(y_36226), 0)}, 2)), undefined, V4_35849, at15_35873); });
(void)({ Value t69249 = listed({listed({x_36223->v, Value((num(y_36226->v) - th2_36230)), Value((num(B13_35879->v) - o_36209))}), listed({x_36223->v, Value((num(y_36226->v) - th2_36230)), add(add(B13_35879->v, D10_35880->v), Value(o_36209))}), listed({ax3_36224, Value((num(top4_36225) - th2_36230)), add(add(B13_35879->v, D10_35880->v), Value(o_36209))}), listed({ax3_36224, Value((num(top4_36225) - th2_36230)), Value((num(B13_35879->v) - o_36209))})}); double t69250 = G.PLAIN4_3697; Value t69251 = ({ const Value t69248[] = {rc_35883, Value(0.5)}; call(G.dark3_3700, undefined, t69248, uint32_t(2)); }); f4263(t69249, t69250, t69251, f4260(Value(0.0), (-1.0), 0.0, ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
(void)({ Value t69253 = listed({listed({x_36223->v, Value((num(y_36226->v) - th2_36230)), Value((num(B13_35879->v) - o_36209))}), listed({x_36223->v, y_36226->v, Value((num(B13_35879->v) - o_36209))}), listed({x_36223->v, y_36226->v, add(add(B13_35879->v, D10_35880->v), Value(o_36209))}), listed({x_36223->v, Value((num(y_36226->v) - th2_36230)), add(add(B13_35879->v, D10_35880->v), Value(o_36209))})}); double t69254 = G.PLAIN4_3697; Value t69255 = ({ const Value t69252[] = {rc_35883, Value(0.8)}; call(G.dark3_3700, undefined, t69252, uint32_t(2)); }); f4263(t69253, t69254, t69255, f4260(sx_36222, 0.0, 0.0, ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
}
}
{
Value q2_36237 = f4226(get(t_36208, NM(236), SITE(42942)), cut3_35850, c0_35851, c1_35852);
if (truthy(q2_36237)) {
(void)({ Value t69256 = Value(function(w4297, "", 0, {Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(o_36209)}, 2)); f4265(q2_36237, t69256, f4260(Value(0.0), 0.0, (-1.0), ex_35874, eb_35875), rc_35883, U2_35857, over21_35885, f3_35845, s2_35867, V4_35849, at15_35873); });
}
}
if ((less(get(t_36208, NM(237), SITE(42943)), c0_35851, 1) && less(get(t_36208, NM(238), SITE(42944)), c1_35852, 0))) {
(void)({ Value t69260 = ({ const Value t69258 = ({ const Value t69257[] = {listed({listed({get(t_36208, NM(237), SITE(42945)), Value(f4294(get(t_36208, NM(237), SITE(42946)), true, t_36208))}), listed({ax2_36214, top3_36212}), listed({get(t_36208, NM(238), SITE(42947)), Value(f4294(get(t_36208, NM(238), SITE(42948)), true, t_36208))}), listed({ax2_36214, Value((num(top3_36212) - 0.3))})})}; call(G.ccw_3686, undefined, t69257, uint32_t(1)); }); ({ const Value t69259[] = {Value(function(w4298, "", 1, {Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(reinterpret_cast<uint64_t>(D10_35880), 0), Value(o_36209)}, 2))}; invoke(t69258, NM(16), SITE(42949), t69259, uint32_t(1)); }); }); double t69261 = G.PLAIN4_3697; f4263(t69260, t69261, rc_35883, f4260(Value(0.0), 0.0, 1.0, ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
}
}
}
if (truthy(r_35881)) {
(void)({ const Value t69262[] = {r_35881, wall5_36099}; call(roof5_35868, undefined, t69262, uint32_t(2)); });
}
if (less(get(P15_35872, NM(940), SITE(42950)), Value(0.05), 1)) {
{
Value y12_36239 = add(get(s2_35867, NM(239), SITE(42951)), Value(0.02)); double y_36240 = (num(y12_36239) - num(get(P15_35872, NM(940), SITE(42952)))); Value c2_36241 = (truthy(get(P15_35872, NM(354), SITE(42956))) ? ({ const Value t69263[] = {({ const Value t69264 = get(s2_35867, NM(154), SITE(42953)); truthy(t69264) ? t69264 : get(tone3_35848, NM(920), SITE(42954)); }), Value(0.8)}; call(G.dark3_3700, undefined, t69263, uint32_t(2)); }) : get(tone3_35848, NM(920), SITE(42955))); Value g_36242 = ({ const Value t69267 = ({ const Value t69266 = ({ const Value t69265[] = {get(s2_35867, NM(236), SITE(42957)), add(get(s2_35867, NM(239), SITE(42958)), Value(0.15))}; call(G.span5_3672, undefined, t69265, uint32_t(2)); }); truthy(t69266) ? t69266 : listed({get(s2_35867, NM(237), SITE(42959)), get(s2_35867, NM(238), SITE(42960))}); }); ({ const Value t69268[] = {Value(function(w4299, "", 1, {c0_35851, c1_35852}, 2))}; invoke(t69267, NM(16), SITE(42961), t69268, uint32_t(1)); }); });
(void)({ Value t69269 = listed({listed({element(g_36242, 0.0), Value(y_36240), B13_35879->v}), listed({element(g_36242, 1.0), Value(y_36240), B13_35879->v}), listed({element(g_36242, 1.0), y12_36239, B13_35879->v}), listed({element(g_36242, 0.0), y12_36239, B13_35879->v})}); double t69270 = G.PLAIN4_3697; f4263(t69269, t69270, c2_36241, f4260(Value(0.0), 0.0, (-1.0), ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
for (Walk t69271(listed({listed({element(g_36242, 0.0), Value((-1.0))}), listed({element(g_36242, 1.0), Value(1.0)})})); t69271.next();) { const Value t69272 = listOf(t69271.now()); Value x_36244 = element(t69272, 0.0); Value sx_36245 = element(t69272, 1.0);
if ((less(x_36244, c0_35851, 1) && less(x_36244, c1_35852, 0))) {
(void)({ Value t69273 = listed({listed({x_36244, Value(y_36240), B13_35879->v}), listed({x_36244, Value(y_36240), add(B13_35879->v, D10_35880->v)}), listed({x_36244, y12_36239, add(B13_35879->v, D10_35880->v)}), listed({x_36244, y12_36239, B13_35879->v})}); double t69274 = G.PLAIN4_3697; f4263(t69273, t69274, c2_36241, f4260(sx_36245, 0.0, 0.0, ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
}
}
(void)({ Value t69275 = listed({listed({element(g_36242, 0.0), Value(y_36240), add(B13_35879->v, D10_35880->v)}), listed({element(g_36242, 1.0), Value(y_36240), add(B13_35879->v, D10_35880->v)}), listed({element(g_36242, 1.0), y12_36239, add(B13_35879->v, D10_35880->v)}), listed({element(g_36242, 0.0), y12_36239, add(B13_35879->v, D10_35880->v)})}); double t69276 = G.PLAIN4_3697; f4263(t69275, t69276, c2_36241, f4260(Value(0.0), 0.0, 1.0, ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
}
}
}
}
}
}
if (truthy(({ const Value t69277 = r_35881; !truthy(t69277) ? t69277 : Value(equal(get(r_35881, NM(56), SITE(42962)), TX(1905))); }))) {
{
(void)({ const double t69278 = 0.0; set(over21_35885->v, NM(54), Value(t69278), SITE(42963)); t69278; });
(void)({ const Value t69279[] = {get(r_35881, NM(236), SITE(42964)), r_35881, Value(false)}; call(round13_35871, undefined, t69279, uint32_t(3)); });
}
}
}
}
return V4_35849;
}
// function 111695
Value w4314(const Call& c) { (void)c;     Value q2_36288 = c[0]; 
return Value(!truthy(get(q2_36288, NM(1241), SITE(43340))));
}
// function 111946
Value w4337(const Call& c) { (void)c;     Value s2_36448 = c[0]; Value i_36449 = c[1]; 
(void)({ const Value t69985 = i_36449; set(s2_36448, NM(1774), t69985, SITE(43502)); t69985; });
return undefined;
}
// box10 113257
Value f4463(double X02_37187, Value X12_37188, double o0_37189, Value o1_37190, double y02_37191, double y12_37192, Value c2_37193, double k_37194, Value L3_37043, Value out10_37044, Value cache2_37049, Value sc_37042, Value S03_37046) { Globals& G = *now_; if (missing(k_37194)) k_37194 = 3.0; 
double s2_37195 = ({ const double t71489 = Jsign(({ double t71488 = (num(add(Value(o0_37189), o1_37190)) / 2.0); (t71488 - G.MID2_3776); })); truthy(t71489) ? t71489 : 1.0; }); double i_37196 = ((s2_37195 > 0.0) ? Jmin(o0_37189, num(o1_37190)) : Jmax(o0_37189, num(o1_37190)));
(void)f4461(Value(X02_37187), Value(X02_37187), o0_37189, o1_37190, y02_37191, Value(y12_37192), f4458(c2_37193, 0.86), k_37194, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046);
(void)f4461(Value(X02_37187), X12_37188, i_37196, Value(i_37196), y02_37191, Value(y12_37192), f4458(c2_37193, 0.76), k_37194, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046);
(void)f4462(Value(X02_37187), X12_37188, o0_37189, o1_37190, Value(y12_37192), f4458(c2_37193, 1.05), k_37194, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046);
if ((y02_37191 > 1.7)) {
(void)f4462(Value(X02_37187), X12_37188, o0_37189, o1_37190, Value(y02_37191), f4458(c2_37193, 0.5), k_37194, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046);
}
return undefined;
}
// function 116891
Value w4594(const Call& c) { (void)c;     Value q2_38052 = c[0]; 
return Value(less(q2_38052, Value(0.0), 2));
}
// Y 117228
double f4663(double z_38454, double sideY_38406, Value Ol_38411, Value len2_38403, double kS_38405) { Globals& G = *now_; 
return ((sideY_38406 - 3.0) - (num(element(({ const Value t73925 = Ol_38411; ({ const Value t73926[] = {({ const Value t73927[] = {Value(z_38454), Value(1.0), Value((num(len2_38403) - 1.0))}; call(G.clamp4_224, undefined, t73927, uint32_t(3)); })}; invoke(t73925, NM(53), SITE(46000), t73926, uint32_t(1)); }); }), 0.0)) * kS_38405));
}
// function 117247
Value w4664(const Call& c) { (void)c;     Value v_38458 = c[0]; 
return Value((num(v_38458) * 0.3));
}
// Y 117266
double f4668(Value v_38473, double y_38465, double th2_38408, double kE_38409) { 
return (((y_38465 + th2_38408) - 2.0) - (num(v_38473) * kE_38409));
}
// function 117285
Value w4672(const Call& c) { (void)c;   const Value pipes_38419 = c.fn->held_()[0]; const Value t_38485 = c.fn->held_()[1];  Value x2_38486 = c[0]; Value y2_38487 = c[1]; Value r4_38488 = c[2]; Value t73979 = c[3]; if (t73979.undef()) t73979 = r4_38488; Value ry_38489 = t73979; Value t73980 = c[4]; if (t73980.undef()) t73980 = Value(true); Value both_38490 = t73980; 
(void)({ const Value t73981 = pipes_38419; ({ const Value t73982[] = {listed({x2_38486, y2_38487, r4_38488, ry_38489, both_38490})}; invoke(t73981, NM(2), SITE(46032), t73982, uint32_t(1)); }); });
(void)({ const Value t73983[] = {x2_38486, y2_38487, r4_38488, ry_38489, both_38490}; call(t_38485, undefined, t73983, uint32_t(5)); });
return undefined;
}
// function 117474
Value w4699(const Call& c) { (void)c;   const Value u_38683 = c.fn->held_()[0];  Value v_38684 = c[0]; 
return Value((std::fabs((num(v_38684) - num(u_38683))) > 0.003));
}
// four3 117882
Value f4788(Value q2_39184, Value k_39185, Value n4_39186, Value uv_39187, double m4_39188, Value out__38668, Value put7_38443, Value shine5_38666, Value V4_38442, Value len2_38403) { if (missing(m4_39188)) m4_39188 = 0.0; 
for (Walk t74495((truthy(({ const Value t74496[] = {element(q2_39184, 0.0), element(q2_39184, 1.0), element(q2_39184, 2.0), n4_39186}; call(out__38668, undefined, t74496, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t74495.next();) { Value i_39189 = t74495.now();
(void)({ Value t74498 = element(q2_39184, i_39189); Value t74499 = (truthy(uv_39187) ? ({ const Value t74497[] = {element(q2_39184, i_39189)}; call(uv_39187, undefined, t74497, uint32_t(1)); }) : (equal(k_39185, Value(5.0)) ? shine5_38666 : listed({Value(0.0), Value(0.0)}))); f4692(t74498, t74499, (equal(k_39185, Value(5.0)) ? Value(0.0) : k_39185), Value(m4_39188), n4_39186, V4_38442, len2_38403); });
}
return undefined;
}
// lamps3 117999
Value f4812(Value l_39341, double dir_39342, Value V4_38442, Value len2_38403, Value E2_38391) { 
return ({ const Value t74549 = l_39341; ({ const Value t74550[] = {Value(function(w4813, "", 1, {Value(dir_39342), V4_38442, len2_38403, E2_38391}, 2))}; invoke(t74549, NM(16), SITE(46273), t74550, uint32_t(1)); }); });
}
// function 118007
Value w4818(const Call& c) { (void)c;     Value v_39357 = c[0]; 
return Value((num(v_39357) / 255.0));
}
// folk2 118593
Value f4848(Value P15_39469, Value x_39470, Value y_39471, double s2_39472, Value coat3_39473, Value skin3_39474, Value hair_39475, Value face5_39476) { Globals& G = *now_; if (missing(s2_39472)) s2_39472 = 1.0; if (missing(coat3_39473)) coat3_39473 = TX(2555); if (missing(skin3_39474)) skin3_39474 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_39475)) hair_39475 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face5_39476)) face5_39476 = Value(false); 
if (truthy(get(get(P15_39469, NM(137), SITE(46435)), NM(569), SITE(46436)))) {
return undefined;
}
Value d_39477 = glue({TX(1694), ({ const Value t74880[] = {Value((num(x_39470) - (22.0 * s2_39472)))}; call(G.N4_3897, undefined, t74880, uint32_t(1)); }), TX(1), ({ const Value t74881[] = {Value((num(y_39471) - (38.0 * s2_39472)))}; call(G.N4_3897, undefined, t74881, uint32_t(1)); }), TX(2571), ({ const Value t74882[] = {Value((num(x_39470) - (23.0 * s2_39472)))}; call(G.N4_3897, undefined, t74882, uint32_t(1)); }), TX(1), ({ const Value t74883[] = {Value((num(y_39471) - (20.0 * s2_39472)))}; call(G.N4_3897, undefined, t74883, uint32_t(1)); }), TX(220), ({ const Value t74884[] = {Value((num(x_39470) - (12.0 * s2_39472)))}; call(G.N4_3897, undefined, t74884, uint32_t(1)); }), TX(1), ({ const Value t74885[] = {Value((num(y_39471) - (16.0 * s2_39472)))}; call(G.N4_3897, undefined, t74885, uint32_t(1)); }), TX(220), x_39470, TX(1), ({ const Value t74886[] = {Value((num(y_39471) - (15.0 * s2_39472)))}; call(G.N4_3897, undefined, t74886, uint32_t(1)); }), TX(2571), ({ const Value t74887[] = {add(x_39470, Value((12.0 * s2_39472)))}; call(G.N4_3897, undefined, t74887, uint32_t(1)); }), TX(1), ({ const Value t74888[] = {Value((num(y_39471) - (16.0 * s2_39472)))}; call(G.N4_3897, undefined, t74888, uint32_t(1)); }), TX(220), ({ const Value t74889[] = {add(x_39470, Value((23.0 * s2_39472)))}; call(G.N4_3897, undefined, t74889, uint32_t(1)); }), TX(1), ({ const Value t74890[] = {Value((num(y_39471) - (20.0 * s2_39472)))}; call(G.N4_3897, undefined, t74890, uint32_t(1)); }), TX(220), ({ const Value t74891[] = {add(x_39470, Value((22.0 * s2_39472)))}; call(G.N4_3897, undefined, t74891, uint32_t(1)); }), TX(1), ({ const Value t74892[] = {Value((num(y_39471) - (38.0 * s2_39472)))}; call(G.N4_3897, undefined, t74892, uint32_t(1)); }), TX(2548)});
(void)({ const Value t74893 = P15_39469; ({ const Value t74894[] = {d_39477, coat3_39473}; invoke(t74893, NM(196), SITE(46437), t74894, uint32_t(2)); }); });
(void)({ const Value t74895 = P15_39469; ({ const Value t74896[] = {d_39477, Value((num(y_39471) - (38.0 * s2_39472))), Value((num(y_39471) - (14.0 * s2_39472))), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t74895, NM(251), SITE(46438), t74896, uint32_t(4)); }); });
(void)({ const Value t74897 = P15_39469; ({ const Value t74898[] = {({ const Value t74899[] = {Value((num(x_39470) - (4.0 * s2_39472))), Value((num(y_39471) - (18.0 * s2_39472))), add(x_39470, Value((4.0 * s2_39472))), Value((num(y_39471) - (8.0 * s2_39472))), Value(2.0)}; call(G.bx_3900, undefined, t74899, uint32_t(5)); }), skin3_39474}; invoke(t74897, NM(196), SITE(46439), t74898, uint32_t(2)); }); });
(void)({ const Value t74900 = P15_39469; ({ const Value t74901[] = {({ const Value t74902[] = {x_39470, y_39471, Value((8.0 * s2_39472)), Value((10.6 * s2_39472))}; call(G.ov_3901, undefined, t74902, uint32_t(4)); }), (truthy(face5_39476) ? skin3_39474 : hair_39475)}; invoke(t74900, NM(196), SITE(46440), t74901, uint32_t(2)); }); });
if (truthy(face5_39476)) {
(void)({ const Value t74903 = P15_39469; ({ const Value t74904[] = {glue({TX(1694), ({ const Value t74905[] = {Value((num(x_39470) - (8.4 * s2_39472)))}; call(G.N4_3897, undefined, t74905, uint32_t(1)); }), TX(1), ({ const Value t74906[] = {add(y_39471, Value((1.0 * s2_39472)))}; call(G.N4_3897, undefined, t74906, uint32_t(1)); }), TX(2571), ({ const Value t74907[] = {Value((num(x_39470) - (9.0 * s2_39472)))}; call(G.N4_3897, undefined, t74907, uint32_t(1)); }), TX(1), ({ const Value t74908[] = {add(y_39471, Value((14.0 * s2_39472)))}; call(G.N4_3897, undefined, t74908, uint32_t(1)); }), TX(220), ({ const Value t74909[] = {add(x_39470, Value((9.0 * s2_39472)))}; call(G.N4_3897, undefined, t74909, uint32_t(1)); }), TX(1), ({ const Value t74910[] = {add(y_39471, Value((14.0 * s2_39472)))}; call(G.N4_3897, undefined, t74910, uint32_t(1)); }), TX(220), ({ const Value t74911[] = {add(x_39470, Value((8.4 * s2_39472)))}; call(G.N4_3897, undefined, t74911, uint32_t(1)); }), TX(1), ({ const Value t74912[] = {add(y_39471, Value((1.0 * s2_39472)))}; call(G.N4_3897, undefined, t74912, uint32_t(1)); }), TX(2571), ({ const Value t74913[] = {add(x_39470, Value((5.0 * s2_39472)))}; call(G.N4_3897, undefined, t74913, uint32_t(1)); }), TX(1), ({ const Value t74914[] = {add(y_39471, Value((6.0 * s2_39472)))}; call(G.N4_3897, undefined, t74914, uint32_t(1)); }), TX(220), ({ const Value t74915[] = {Value((num(x_39470) - (5.0 * s2_39472)))}; call(G.N4_3897, undefined, t74915, uint32_t(1)); }), TX(1), ({ const Value t74916[] = {add(y_39471, Value((6.0 * s2_39472)))}; call(G.N4_3897, undefined, t74916, uint32_t(1)); }), TX(220), ({ const Value t74917[] = {Value((num(x_39470) - (8.4 * s2_39472)))}; call(G.N4_3897, undefined, t74917, uint32_t(1)); }), TX(1), ({ const Value t74918[] = {add(y_39471, Value((1.0 * s2_39472)))}; call(G.N4_3897, undefined, t74918, uint32_t(1)); }), TX(2548)}), hair_39475}; invoke(t74903, NM(196), SITE(46441), t74904, uint32_t(2)); }); });
} else {
(void)({ const Value t74919 = P15_39469; ({ const Value t74920[] = {({ const Value t74921[] = {x_39470, Value((num(y_39471) - (8.6 * s2_39472))), Value((4.6 * s2_39472)), Value((3.0 * s2_39472))}; call(G.ov_3901, undefined, t74921, uint32_t(4)); }), skin3_39474}; invoke(t74919, NM(196), SITE(46442), t74920, uint32_t(2)); }); });
}
return undefined;
}
// podend 122475
Value f4885(Value P15_39670, Value front6_39671) { Globals& G = *now_; 
Value d_39672 = ({ const Value t75607[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3902, undefined, t75607, uint32_t(7)); });
(void)({ const Value t75608[] = {P15_39670, d_39672, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_3943, undefined, t75608, uint32_t(5)); });
(void)({ const Value t75609[] = {P15_39670, d_39672, Value(function(w4886, "", 0, {P15_39670, front6_39671, d_39672}, 2))}; call(G.inside10_3907, undefined, t75609, uint32_t(3)); });
(void)({ const Value t75610 = P15_39670; ({ const Value t75611[] = {TX(2608), Value(1.6), TX(1477), Value(0.9)}; invoke(t75610, NM(198), SITE(46733), t75611, uint32_t(4)); }); });
(void)({ const Value t75612 = P15_39670; ({ const Value t75613[] = {({ const Value t75614[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3900, undefined, t75614, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t75612, NM(196), SITE(46734), t75613, uint32_t(3)); }); });
(void)({ const Value t75615 = P15_39670; ({ const Value t75616[] = {({ const Value t75617[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3900, undefined, t75617, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t75615, NM(196), SITE(46735), t75616, uint32_t(3)); }); });
return undefined;
}
// at15 123069
Value f4892(double i_39700, Value shut3_39694, Value p_39693, Value n3_39695) { 
return (truthy(shut3_39694) ? element(p_39693, Jmod(num(add(Value(i_39700), n3_39695)), num(n3_39695))) : element(p_39693, i_39700));
}
// d 123069
double f4893(Value a2_39701, Value b_39702) { 
return ({ const double t75741 = ({ double t75740 = ({ Value t75738 = get(b_39702, NM(7), SITE(46795)); (num(t75738) - num(get(a2_39701, NM(7), SITE(46796)))); }); Jhypot(t75740, ({ Value t75739 = get(b_39702, NM(8), SITE(46797)); (num(t75739) - num(get(a2_39701, NM(8), SITE(46798)))); })); }); truthy(t75741) ? t75741 : 0.000001; });
}
// function 136295
Value w4925(const Call& c) { (void)c;     Value i_39888 = c[0]; 
return Value((equal(get(i_39888, NM(56), SITE(46971)), TX(40)) || equal(get(i_39888, NM(56), SITE(46972)), TX(41))));
}
// function 136302
Value w4930(const Call& c) { Globals& G = *now_; (void)c;   const double X_39895 = num(c.fn->held_()[0]);  Value q2_39901 = c[0]; 
return Value(({ double t76026 = std::fabs((num(get(q2_39901, NM(77), SITE(46979))) - X_39895)); (t76026 < (G.APART_351 + 8.0)); }));
}
// lens3 137162
Value w4931(const Call& c) { Globals& G = *now_; (void)c;     const Value t76027 = c[0]; needObject(t76027); Value yaw_39902 = get(t76027, NM(632), SITE(46980)); Value pitch_39903 = get(t76027, NM(184), SITE(46981)); Value t76028 = get(t76027, NM(553), SITE(46982)); if (t76028.undef()) t76028 = Value(0.0); Value roll4_39904 = t76028; Value F6_39905 = get(t76027, NM(298), SITE(46983)); Value asp_39906 = get(t76027, NM(1865), SITE(46984)); Value t76029 = get(t76027, NM(1087), SITE(46985)); if (t76029.undef()) t76029 = Value(0.0); Value cy_39907 = t76029; Value t76030 = get(t76027, NM(212), SITE(46986)); if (t76030.undef()) t76030 = Value(0.35); Value near13_39908 = t76030; Value t76031 = get(t76027, NM(352), SITE(46987)); if (t76031.undef()) t76031 = Value(60000.0); Value far7_39909 = t76031; 
double cy__39910 = std::cos(num(yaw_39902)); double sy_39911 = std::sin(num(yaw_39902)); double cp_39912 = std::cos(num(pitch_39903)); double sp_39913 = std::sin(num(pitch_39903)); double cr_39914 = std::cos(num(roll4_39904)); double sr_39915 = std::sin(num(roll4_39904));
Box* X_39916 = box(listed({Value(cy__39910), Value(0.0), Value(sy_39911)})); Value f3_39917 = listed({Value((sy_39911 * cp_39912)), Value(sp_39913), Value(((-cy__39910) * cp_39912))}); Box* Y_39918 = box(listed({Value(((-sy_39911) * sp_39913)), Value(cp_39912), Value((cy__39910 * sp_39913))}));
Value X12_39919 = ({ const Value t76032 = X_39916->v; ({ const Value t76033[] = {Value(function(w4932, "", 2, {Value(cr_39914), Value(reinterpret_cast<uint64_t>(Y_39918), 0), Value(sr_39915)}, 2))}; invoke(t76032, NM(16), SITE(46988), t76033, uint32_t(1)); }); }); Value Y12_39920 = ({ const Value t76034 = Y_39918->v; ({ const Value t76035[] = {Value(function(w4933, "", 2, {Value(cr_39914), Value(reinterpret_cast<uint64_t>(X_39916), 0), Value(sr_39915)}, 2))}; invoke(t76034, NM(16), SITE(46989), t76035, uint32_t(1)); }); });
(void)(X_39916->v = X12_39919);
(void)(Y_39918->v = Y12_39920);
Value m3_39921 = call(G.M42_4326, undefined, nullptr, uint32_t(0)); double a2_39922 = ({ Value t76036 = add(far7_39909, near13_39908); (num(t76036) / (num(far7_39909) - num(near13_39908))); }); double b_39923 = ({ double t76037 = (((-2.0) * num(far7_39909)) * num(near13_39908)); (t76037 / (num(far7_39909) - num(near13_39908))); });
{ double i_39928 = 0.0;
for (; (i_39928 < 3.0); (i_39928 = (i_39928 + 1.0))) {
{
(void)({ double t76041 = (i_39928 * 4.0); ({ const double t76040 = (num(({ Value t76039 = X_39916->v; element(t76039, i_39928); })) * num(F6_39905)); put(m3_39921, Value(t76041), Value(t76040)); t76040; }); });
(void)({ double t76045 = ((i_39928 * 4.0) + 1.0); ({ const double t76044 = ({ double t76043 = ((num(({ Value t76042 = Y_39918->v; element(t76042, i_39928); })) * num(F6_39905)) * num(asp_39906)); (t76043 + (num(cy_39907) * num(element(f3_39917, i_39928)))); }); put(m3_39921, Value(t76045), Value(t76044)); t76044; }); });
(void)({ double t76047 = ((i_39928 * 4.0) + 2.0); ({ const double t76046 = (num(element(f3_39917, i_39928)) * a2_39922); put(m3_39921, Value(t76047), Value(t76046)); t76046; }); });
(void)({ double t76049 = ((i_39928 * 4.0) + 3.0); ({ const Value t76048 = element(f3_39917, i_39928); put(m3_39921, Value(t76049), t76048); t76048; }); });
}
} }
(void)({ const double t76050 = b_39923; put(m3_39921, Value(14.0), Value(t76050)); t76050; });
(void)({ const double t76053 = ({ const double t76052 = ({ const double t76051 = 0.0; put(m3_39921, Value(15.0), Value(t76051)); t76051; }); put(m3_39921, Value(13.0), Value(t76052)); t76052; }); put(m3_39921, Value(12.0), Value(t76053)); t76053; });
return m3_39921;
}
// arch4 138255
Value f4952(double d_40151, Value c2_40152, Value x_40128, Value X_40130, Value T5_40134, double m3_40138, double r_40139, Value Y_40131, double F6_40132) { Globals& G = *now_; 
(void)({ const Value t76523 = ({ const Value t76522[] = {c2_40152}; call(G.css6_4402, undefined, t76522, uint32_t(1)); }); set(x_40128, NM(25), t76523, SITE(47356)); t76523; });
(void)({ const Value t76524 = x_40128; invoke(t76524, NM(174), SITE(47357), nullptr, uint32_t(0)); });
(void)({ const Value t76525 = x_40128; ({ const Value t76526[] = {({ const Value t76527[] = {get(T5_40134, NM(198), SITE(47358)), Value(d_40151)}; call(X_40130, undefined, t76527, uint32_t(2)); }), f4950(d_40151, 0.0, Y_40131, F6_40132)}; invoke(t76525, NM(181), SITE(47359), t76526, uint32_t(2)); }); });
{ double i_40153 = 0.0;
for (; (i_40153 <= 12.0); (i_40153 = (i_40153 + 1.0))) {
{
double a2_40154 = ((M_PI * i_40153) / 12.0);
(void)({ const Value t76529 = x_40128; ({ const Value t76530[] = {({ const Value t76531[] = {Value((m3_40138 + (((({ Value t76532 = get(T5_40134, NM(198), SITE(47360)); less(t76532, get(T5_40134, NM(152), SITE(47361)), 0); }) ? (-1.0) : 1.0) * r_40139) * std::cos(a2_40154)))), Value(d_40151)}; call(X_40130, undefined, t76531, uint32_t(2)); }), f4950(d_40151, (2.75 + (2.95 * std::sin(a2_40154))), Y_40131, F6_40132)}; invoke(t76529, NM(180), SITE(47362), t76530, uint32_t(2)); }); });
}
} }
(void)({ const Value t76533 = x_40128; ({ const Value t76534[] = {({ const Value t76535[] = {get(T5_40134, NM(152), SITE(47363)), Value(d_40151)}; call(X_40130, undefined, t76535, uint32_t(2)); }), f4950(d_40151, 0.0, Y_40131, F6_40132)}; invoke(t76533, NM(180), SITE(47364), t76534, uint32_t(2)); }); });
(void)({ const Value t76536 = x_40128; invoke(t76536, NM(179), SITE(47365), nullptr, uint32_t(0)); });
(void)({ const Value t76537 = x_40128; invoke(t76537, NM(176), SITE(47366), nullptr, uint32_t(0)); });
return undefined;
}
// absorb 148546
double f5060(double f3_40905, Value T5_40906, Value hum2_40907) { if (missing(T5_40906)) T5_40906 = Value(15.0); if (missing(hum2_40907)) hum2_40907 = Value(65.0); 
Value K_40908 = add(T5_40906, Value(273.15)); double r_40909 = (num(K_40908) / 293.15); double sat_40910 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_40908)), 1.261)) + 4.6151)); double h4_40911 = (num(hum2_40907) * sat_40910); double fO_40912 = (24.0 + (((40400.0 * h4_40911) * (0.02 + h4_40911)) / (0.391 + h4_40911))); double fN_40913 = (Jpow(r_40909, (-0.5)) * (9.0 + ((280.0 * h4_40911) * std::exp(((-4.17) * (Jpow(r_40909, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_40905) * f3_40905) * ((1.84e-11 * std::sqrt(r_40909)) + (Jpow(r_40909, (-2.5)) * ({ double t78082 = ((0.01275 * std::exp(((-2239.1) / num(K_40908)))) / (fO_40912 + ((f3_40905 * f3_40905) / fO_40912))); (t78082 + ((0.1068 * std::exp(((-3352.0) / num(K_40908)))) / (fN_40913 + ((f3_40905 * f3_40905) / fN_40913)))); }))));
}
// function 156618
Value w5109(const Call& c) { Globals& G = *now_; (void)c;   const Value k_41205 = c.fn->held_()[0];  Value c2_41214 = c[0]; 
return Value((({ Value t78606 = get(c2_41214, NM(135), SITE(48857)); equal(t78606, get(element(G.KITS_94, k_41205), NM(6), SITE(48858))); }) && !truthy(get(c2_41214, NM(1971), SITE(48859)))));
}
// function 156675
Value w5125(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41068 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_41249 = c.fn->held_()[1]; Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_41252 = c.fn->held_()[3]; Box* cond2_41070 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_41254 = c.fn->held_()[5];  Value e_41259 = c[0]; 
return ({ const Value t78747[] = {(truthy(({ Value t78752; t78752 = ({ const Value t78753 = get(e_41259, NM(1124), SITE(48985)); if (t78753.none()) goto L78751; get(t78753, NM(285), SITE(48986)); }); L78751: t78752; })) ? TX(2897) : (truthy(({ Value t78749; t78749 = lengthOf(({ const Value t78750 = get(e_41259, NM(1124), SITE(48982)); if (t78750.none()) goto L78748; get(t78750, NM(885), SITE(48983)); }), SITE(48984)); L78748: t78749; })) ? TX(2898) : TX(2899))), listed({TX(2900), get(c2_41249, NM(49), SITE(48987)), get(e_41259, NM(49), SITE(48988))}), made(SHAPE(746), {Value((truthy(({ Value t78755; t78755 = ({ const Value t78756 = get(e_41259, NM(1124), SITE(48989)); if (t78756.none()) goto L78754; get(t78756, NM(285), SITE(48990)); }); L78754: t78755; })) ? G.GASKETS_4884 : 0.0)), Value((truthy(({ Value t78758; t78758 = ({ const Value t78759 = get(e_41259, NM(1124), SITE(48991)); if (t78759.none()) goto L78757; get(t78759, NM(285), SITE(48992)); }); L78757: t78758; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t78760[] = {get(q2_41252, NM(95), SITE(48993))}; call(cap4_41079->v, undefined, t78760, uint32_t(1)); }), TX(2726), (truthy(get(e_41259, NM(419), SITE(48995))) ? TX(2901) : ({ const Value t78761[] = {get(e_41259, NM(1973), SITE(48994))}; call(cond2_41070->v, undefined, t78761, uint32_t(1)); })), TX(2846)}), ({ const Value t78762 = off3_41254; truthy(t78762) ? t78762 : (truthy(get(c2_41249, NM(2016), SITE(48996))) ? TX(2902) : TX(2)); })})}; call(ch2_41068->v, undefined, t78747, uint32_t(3)); });
}
// rumour 156342
Value w5161(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41087 = c.fn->held_()[0]; Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41058 = c.fn->held_()[2]; const Value evening2_41057 = c.fn->held_()[3]; Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_41073 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_41343 = c[0]; Value id_41344 = c[1]; 
(void)({ const Value t78934[] = {s2_41343}; call(free4_41087, undefined, t78934, uint32_t(1)); });
Value c2_41345 = ({ const Value t78935[] = {s2_41343, id_41344}; call(own9_41062->v, undefined, t78935, uint32_t(2)); }); Value k_41346 = ({ const Value t78940 = c2_41345; !truthy(t78940) ? t78940 : ({ const Value t78938 = ({ const Value t78936 = global(NM(50), SITE(49211)); ({ const Value t78937[] = {G.KITS_94}; invoke(t78936, NM(458), SITE(49212), t78937, uint32_t(1)); }); }); ({ const Value t78939[] = {Value(function(w5162, "", 1, {c2_41345, s2_41343}, 2))}; invoke(t78938, NM(370), SITE(49213), t78939, uint32_t(1)); }); }); });
(void)({ const Value t78941[] = {k_41346, TX(2956)}; call(need3_41058, undefined, t78941, uint32_t(2)); });
(void)({ const Value t78942[] = {s2_41343}; call(evening2_41057, undefined, t78942, uint32_t(1)); });
(void)f5137(s2_41343, k_41346, MISSING);
(void)({ const Value t78943[] = {s2_41343, glue({TX(2957), ({ const Value t78944[] = {get(c2_41345, NM(135), SITE(49214))}; call(the2_41073->v, undefined, t78944, uint32_t(1)); }), TX(2807), element(get(get(element(G.KITS_94, k_41346), NM(1952), SITE(49215)), NM(377), SITE(49216)), 1.0)})}; call(note2_41054->v, undefined, t78943, uint32_t(2)); });
return undefined;
}
// mine5 156361
Value f5164(Value x_41360, Box* FAULTS2_41051) { 
return ({ const Value t79007 = listed({TX(2796), TX(2797)}); ({ const Value t79008[] = {get(element(FAULTS2_41051->v, get(x_41360, NM(196), SITE(49265))), NM(1828), SITE(49266))}; invoke(t79007, NM(292), SITE(49267), t79008, uint32_t(1)); }); });
}
Value w5164(const Call& c) { (void)c; Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5164(c[0], FAULTS2_41051)); }
// phorn 158474
Value w5301(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_41770 = c.fn->held_()[0];   
return (truthy(get(({ const Value t80145[] = {get(car3_41770, NM(815), SITE(50270))}; call(G.hornAt_5044, undefined, t80145, uint32_t(1)); }), NM(2123), SITE(50271))) ? glue({TX(3135)}) : glue({TX(3136)}));
}
// function 158611
Value w5312(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41841 = c.fn->held_()[0]; const Value i_41842 = c.fn->held_()[1];  Value m3_41850 = c[0]; Value x_41851 = c[1]; 
return add(m3_41850, Value((truthy(({ const bool t80410 = less(get(({ Value t80408 = G.FAULTS_4950; element(t80408, get(x_41851, NM(196), SITE(50496))); }), NM(543), SITE(50497)), Value(0.05), 1); !t80410 ? Value(t80410) : ({ const Value t80409[] = {s2_41841, Value(0.6)}; call(G.hit_4924, undefined, t80409, uint32_t(2)); }); })) ? (({ Value t80407 = get(({ Value t80402 = G.FAULTS_4950; element(t80402, get(x_41851, NM(196), SITE(50492))); }), NM(543), SITE(50493)); (num(t80407) * num(({ const Value t80406 = ({ Value t80405 = ({ const Value t80403[] = {i_41842}; call(G.baseOf2_5001, undefined, t80403, uint32_t(1)); }); element(t80405, get(({ Value t80404 = G.FAULTS_4950; element(t80404, get(x_41851, NM(196), SITE(50494))); }), NM(1828), SITE(50495))); }); truthy(t80406) ? t80406 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// hang2 161848
Value f5529(Value id_42652, Value f3_42653, Value o_42654, Value p_42623, Value X_42618, Value B13_42622, Value k_42617, Value P15_42615) { if (missing(o_42654)) o_42654 = Value(object()); 
Value q2_42655 = f5528(id_42652, P15_42615);
if (truthy(q2_42655)) {
(void)({ const Value t83347 = p_42623; ({ const Value t83348[] = {({ const Value t83349[] = {get(q2_42655, NM(7), SITE(53261))}; call(X_42618, undefined, t83349, uint32_t(1)); }), Value((num(B13_42622) - (num(get(q2_42655, NM(8), SITE(53262))) * num(k_42617)))), f3_42653, o_42654}; invoke(t83347, NM(53), SITE(53263), t83348, uint32_t(4)); }); });
}
return undefined;
}
// function 161852
Value w5530(const Call& c) { (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p2_42656 = c[0]; 
return f5565(p2_42656);
}
// function 162772
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_42886 = c.fn->held_()[0]; const double v_42896 = num(c.fn->held_()[1]);  Value p2_42904 = c[0]; 
return ({ const Value t83871[] = {p2_42904, made(SHAPE(887), {get(G17_42886, NM(141), SITE(53622)), Value((v_42896 > 0.5))})}; call(G.gearbox_1703, undefined, t83871, uint32_t(2)); });
}
// function 165264
Value w5829(const Call& c) { (void)c;   const Value t_43588 = c.fn->held_()[0];  Value p2_43603 = c[0]; 
(void)({ const Value t85913 = p2_43603; ({ const Value t85914[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t85913, NM(330), SITE(54699), t85914, uint32_t(3)); }); });
(void)({ const Value t85915 = p2_43603; ({ const Value t85916[] = {TX(4375), TX(4376)}; invoke(t85915, NM(232), SITE(54700), t85916, uint32_t(2)); }); });
{ double n3_43604 = 0.0;
for (; (n3_43604 < 12.0); (n3_43604 = (n3_43604 + 1.0))) {
{
double q2_43605 = (M_PI * (0.12 + (n3_43604 * 0.066)));
(void)({ const Value t85918 = p2_43603; ({ const Value t85919[] = {listed({listed({Value((std::cos(q2_43605) * 0.08)), Value((0.02 + (std::sin(q2_43605) * 0.08)))}), listed({Value((std::cos(q2_43605) * 0.115)), Value((0.02 + (std::sin(q2_43605) * 0.115)))})}), TX(4377), Value(0.006)}; invoke(t85918, NM(198), SITE(54701), t85919, uint32_t(3)); }); });
}
} }
(void)({ const Value t85920 = p2_43603; ({ const Value t85921[] = {Value(0.12), Value(0.022), Value(0.009), TX(4378), Value(0.0)}; invoke(t85920, NM(137), SITE(54702), t85921, uint32_t(5)); }); });
(void)({ const Value t85922 = p2_43603; ({ const Value t85923[] = {Value(0.085), Value(0.045), Value(0.005), TX(4378), Value(0.0)}; invoke(t85922, NM(137), SITE(54703), t85923, uint32_t(5)); }); });
for (Walk t85924(listed({Value((-0.05)), Value(0.04)})); t85924.next();) { Value d_43606 = t85924.now();
(void)({ const Value t85925 = p2_43603; ({ const Value t85926[] = {listed({listed({d_43606, Value(0.012)}), listed({add(d_43606, Value((0.015 * std::sin(({ double t85927 = (num(t_43588) * 9.0); (t85927 + (num(d_43606) * 50.0)); }))))), Value(0.0)})}), TX(4379), Value(0.01)}; invoke(t85925, NM(198), SITE(54704), t85926, uint32_t(3)); }); });
}
return undefined;
}
// x 166344
double f5941(Value t_43958) { Globals& G = *now_; 
return ((-9.0) * ({ double t86650 = (1.0 - (num(({ const Value t86648[] = {Value(Jmin(1.0, (num(t_43958) / 4.4)))}; call(G.ease17_5398, undefined, t86648, uint32_t(1)); })) * 0.2)); (t86650 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t86649[] = {Value((num(t_43958) / 4.4))}; call(G.clamp40_5397, undefined, t86649, uint32_t(1)); }))), 2.0)))); }));
}
// function 166381
Value w5956(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_43981 = c.fn->held_()[0]; const double push_43993 = num(c.fn->held_()[1]); const Value t_43991 = c.fn->held_()[2];  Value p_44000 = c[0]; 
(void)({ const Value t86741[] = {p_44000, add(get(P15_43981, NM(356), SITE(55200)), Value(0.6)), Value(5.0), Value((push_43993 * 0.3)), Value(1.0)}; call(G.tyres_5412, undefined, t86741, uint32_t(5)); });
if (less(t_43991, Value(9.6), 0)) {
(void)({ const Value t86742 = p_44000; ({ const Value t86743[] = {add(get(P15_43981, NM(198), SITE(55201)), Value(0.72)), Value(0.02), Value(function(w5957, "", 1, {}, 2))}; invoke(t86742, NM(447), SITE(55202), t86743, uint32_t(3)); }); });
}
if (truthy(({ const Value t86744[] = {t_43991, Value(9.0), Value(10.2)}; call(G.on6_5402, undefined, t86744, uint32_t(3)); }))) {
(void)({ const Value t86745 = p_44000; ({ const Value t86746[] = {add(get(P15_43981, NM(198), SITE(55203)), Value(0.62)), Value((0.3 + (num(({ const Value t86747[] = {t_43991, Value(9.4), Value(10.2)}; call(G.S19_5401, undefined, t86747, uint32_t(3)); })) * 1.3))), Value(function(w5958, "", 1, {}, 2))}; invoke(t86745, NM(447), SITE(55204), t86746, uint32_t(3)); }); });
}
return undefined;
}
// function 166961
Value w6088(const Call& c) { (void)c;   const bool engine3_44481 = truthy(c.fn->held_()[0]); const Value G17_44477 = c.fn->held_()[1]; const double down5_44489 = num(c.fn->held_()[2]);  Value p2_44497 = c[0]; 
return (engine3_44481 ? ({ Value t87653 = get(G17_44477, NM(135), SITE(55767)); f1820(p2_44497, t87653, made(SHAPE(872), {Value(0.0)})); }) : ({ const Value t87654 = p2_44497; ({ const Value t87655[] = {Value(0.0), Value(0.0), Value(function(w6089, "", 1, {G17_44477, Value(down5_44489)}, 2)), Value(0.0), get(G17_44477, NM(2234), SITE(55768)), Value(1.0)}; invoke(t87654, NM(447), SITE(55769), t87655, uint32_t(6)); }); }));
}
// function 169748
Value w6207(const Call& c) { (void)c;   const Value said_44995 = c.fn->held_()[0]; const Value d_44993 = c.fn->held_()[1];  const Value t88579 = listOf(c[0]); Value t_44996 = element(t88579, 0.0); Value w_44997 = element(t88579, 1.0); Value when2_44998 = element(t88579, 2.0); 
return listed({t_44996, w_44997, ({ Value t88580 = get(d_44993, NM(1365), SITE(56425)); f6142(said_44995, w_44997, when2_44998, t88580, Value(function(w6208, "", 0, {}, 2))); })});
}
// filmsFor 170116
Value f6251(Value a2_45164, Value s2_45165, Value n3_45166, Value show4_45167) { 
Value l_45168 = Value(array());
for (Walk t88818(listed({Value(function(w6252, "", 0, {a2_45164, s2_45165, n3_45166, show4_45167}, 2)), Value(function(w6253, "", 0, {a2_45164, s2_45165, n3_45166}, 2)), Value(function(w6254, "", 0, {a2_45164, s2_45165, n3_45166}, 2))})); t88818.next();) { Value f3_45169 = t88818.now();
{ try {
Value q2_45170 = call(f3_45169, undefined, nullptr, uint32_t(0));
if (truthy(q2_45170)) {
(void)({ const Value t88820 = l_45168; ({ const Value t88821[] = {q2_45170}; invoke(t88820, NM(2), SITE(56616), t88821, uint32_t(1)); }); });
}
}
 catch (Thrown& t88819) { (void)t88819; Value e_45171 = t88819.v;
(void)({ const Value t88822 = global(NM(2330), SITE(56617)); ({ const Value t88823[] = {TX(4661), e_45171}; invoke(t88822, NM(36), SITE(56618), t88823, uint32_t(2)); }); });
} }
}
for (Walk t88824(l_45168); t88824.next();) { Value f3_45172 = t88824.now();
{
Value c2_45173 = (equal(get(f3_45172, NM(49), SITE(56629)), TX(4501)) ? ({ const Value t88825 = get(n3_45166, NM(1417), SITE(56619)); ({ const Value t88826[] = {Value((-1.0))}; invoke(t88825, NM(53), SITE(56620), t88826, uint32_t(1)); }); }) : (equal(get(f3_45172, NM(49), SITE(56628)), TX(4627)) ? ({ const Value t88827 = get(n3_45166, NM(1417), SITE(56621)); ({ const Value t88828[] = {Value((-1.0))}; invoke(t88827, NM(53), SITE(56622), t88828, uint32_t(1)); }); }) : (equal(get(f3_45172, NM(49), SITE(56627)), TX(2795)) ? ({ const Value t88829 = get(n3_45166, NM(1417), SITE(56623)); ({ const Value t88830[] = {Value(function(w6255, "", 1, {f3_45172}, 2))}; invoke(t88829, NM(370), SITE(56624), t88830, uint32_t(1)); }); }) : ({ const Value t88831 = get(s2_45165, NM(1417), SITE(56625)); ({ const Value t88832[] = {Value(function(w6256, "", 1, {f3_45172}, 2))}; invoke(t88831, NM(370), SITE(56626), t88832, uint32_t(1)); }); }))));
if (less(({ Value t88834; t88834 = ({ const Value t88835 = c2_45173; if (t88835.none()) goto L88833; get(t88835, NM(1893), SITE(56630)); }); L88833: t88834; }), Value(0.0), 1)) {
(void)({ const Value t88836 = f5394(n3_45166, c2_45173); set(f3_45172, NM(2331), t88836, SITE(56631)); t88836; });
}
}
}
return l_45168;
}
// function 177818
Value w6295(const Call& c) { (void)c;   const Value t_45363 = c.fn->held_()[0];  Value r_45370 = c[0]; Value g_45371 = c[1]; 
return Value(({ double t89347 = (num(r_45370) * num(get(t_45363, NM(2192), SITE(57010)))); (t89347 * num(({ const Value t89346 = element(get(t_45363, NM(2361), SITE(57011)), g_45371); !t89346.none() ? t89346 : Value(1.0); }))); }));
}
// sets 177984
Value f6305() { Globals& G = *now_; 
(void)({ Value t89466 = G.strip4_5889; ({ const Value t89465 = get(get(G.S36_5897, NM(2375), SITE(57162)), NM(1478), SITE(57163)); set(t89466, NM(1478), t89465, SITE(57164)); t89465; }); });
Value mic_45392 = (truthy(({ const bool t89472 = G.afoot_5909; t89472 ? Value(t89472) : ({ const bool t89471 = equal(get(G.S36_5897, NM(755), SITE(57166)), Value(2.0)); !t89471 ? Value(t89471) : ({ Value t89468; t89468 = ({ const Value t89470 = ({ Value t89469 = G.ART_1497; element(t89469, get(G.S36_5897, NM(135), SITE(57167))); }); if (t89470.none()) goto L89467; get(t89470, NM(1121), SITE(57168)); }); L89467: t89468; }); }); })) ? Value(0.0) : get(G.S36_5897, NM(755), SITE(57165)));
(void)({ const Value t89473 = G.voice2_5507; ({ const Value t89474[] = {made(SHAPE(1092), {get(get(G.S36_5897, NM(615), SITE(57169)), NM(377), SITE(57170)), Value((num(get(G.S36_5897, NM(2378), SITE(57171))) / 0.9))})}; invoke(t89473, NM(194), SITE(57172), t89474, uint32_t(1)); }); });
(void)({ const Value t89475 = G.tale2_5869; ({ const Value t89476[] = {made(SHAPE(1092), {get(get(G.S36_5897, NM(615), SITE(57173)), NM(377), SITE(57174)), Value((num(get(G.S36_5897, NM(2378), SITE(57175))) / 0.9))})}; invoke(t89475, NM(194), SITE(57176), t89476, uint32_t(1)); }); });
(void)({ const Value t89477 = G.station4_5881; ({ const Value t89478[] = {made(SHAPE(1093), {get(get(G.S36_5897, NM(615), SITE(57177)), NM(2379), SITE(57178)), get(get(G.S36_5897, NM(615), SITE(57179)), NM(144), SITE(57180)), Value((num(get(G.S36_5897, NM(2378), SITE(57181))) / 0.9)), mic_45392})}; invoke(t89477, NM(194), SITE(57182), t89478, uint32_t(1)); }); });
(void)({ const Value t89479 = G.radio2_5882; ({ const Value t89480[] = {made(SHAPE(1094), {get(get(G.S36_5897, NM(615), SITE(57183)), NM(2380), SITE(57184)), Value((num(get(G.S36_5897, NM(2378), SITE(57185))) / 0.9)), (truthy(({ const bool t89485 = equal(mic_45392, Value(2.0)); !t89485 ? Value(t89485) : ({ Value t89482; t89482 = ({ const Value t89484 = ({ Value t89483 = G.ART_1497; element(t89483, get(G.S36_5897, NM(135), SITE(57186))); }); if (t89484.none()) goto L89481; get(t89484, NM(388), SITE(57187)); }); L89481: t89482; }); })) ? Value(3.0) : mic_45392)})}; invoke(t89479, NM(194), SITE(57188), t89480, uint32_t(1)); }); });
(void)({ const Value t89486 = G.stand7_5880; ({ const Value t89487[] = {made(SHAPE(1095), {Value((({ Value t89488 = get(get(G.S36_5897, NM(615), SITE(57189)), NM(1735), SITE(57190)); (num(t89488) * num(get(G.S36_5897, NM(2378), SITE(57191)))); }) / 0.9)), get(get(G.S36_5897, NM(2335), SITE(57192)), NM(1735), SITE(57193)), mic_45392})}; invoke(t89486, NM(194), SITE(57194), t89487, uint32_t(1)); }); });
(void)({ Value t89490 = G.pa_5879; ({ const bool t89489 = equal(get(get(G.S36_5897, NM(615), SITE(57195)), NM(2381), SITE(57196)), Value(0.0)); set(t89490, NM(879), Value(t89489), SITE(57197)); t89489; }); });
(void)({ const Value t89499 = ({ Arr* t89491 = array(24); spread(t89491, ({ const Value t89492[] = {call(G.ruled2_5971, undefined, nullptr, uint32_t(0))}; call(G.toSim_4288, undefined, t89492, uint32_t(1)); })); spread(t89491, (truthy(({ const bool t89493 = equal(get(G.S36_5897, NM(1047), SITE(57198)), TX(2832)); !t89493 ? Value(t89493) : get(G.S36_5897, NM(438), SITE(57199)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t89491->push(listed({Value(39.0), get(G.S36_5897, NM(1781), SITE(57200))})); t89491->push(listed({Value(26.0), get(get(G.S36_5897, NM(615), SITE(57201)), NM(119), SITE(57202))})); t89491->push(listed({Value(27.0), get(get(G.S36_5897, NM(615), SITE(57203)), NM(2382), SITE(57204))})); t89491->push(listed({Value(15.0), get(get(G.S36_5897, NM(615), SITE(57205)), NM(1800), SITE(57206))})); t89491->push(listed({Value(18.0), get(get(G.S36_5897, NM(615), SITE(57207)), NM(1742), SITE(57208))})); t89491->push(listed({Value(25.0), Value(((equal(get(G.S36_5897, NM(1047), SITE(57211)), TX(2243)) || G.airless_5910) ? 0.0 : ({ Value t89494 = get(get(G.S36_5897, NM(615), SITE(57209)), NM(288), SITE(57210)); (num(t89494) * num(G.thin_5911)); })))})); t89491->push(listed({Value(45.0), (equal(get(G.S36_5897, NM(1047), SITE(57214)), TX(2243)) ? Value(0.0) : get(get(G.S36_5897, NM(615), SITE(57212)), NM(428), SITE(57213)))})); t89491->push(listed({Value(84.0), Value(equal(get(G.S36_5897, NM(1047), SITE(57215)), TX(2243)))})); t89491->push(listed({Value(85.0), get(get(G.S36_5897, NM(615), SITE(57216)), NM(428), SITE(57217))})); t89491->push(listed({Value(80.0), get(get(G.S36_5897, NM(615), SITE(57218)), NM(35), SITE(57219))})); t89491->push(listed({Value(81.0), get(get(G.S36_5897, NM(615), SITE(57220)), NM(35), SITE(57221))})); t89491->push(listed({Value(82.0), get(get(G.S36_5897, NM(615), SITE(57222)), NM(815), SITE(57223))})); t89491->push(listed({Value(98.0), (equal(get(G.S36_5897, NM(1047), SITE(57226)), TX(2243)) ? Value(0.0) : get(get(G.S36_5897, NM(615), SITE(57224)), NM(144), SITE(57225)))})); t89491->push(listed({Value(79.0), Value((G.airless_5910 ? 0.0 : ({ Value t89495 = get(get(G.S36_5897, NM(615), SITE(57227)), NM(433), SITE(57228)); (num(t89495) * num(G.thin_5911)); })))})); t89491->push(listed({Value(87.0), Value(G.aside5_5908)})); t89491->push(listed({Value(78.0), get(get(G.S36_5897, NM(615), SITE(57229)), NM(1709), SITE(57230))})); t89491->push(listed({Value(21.0), (truthy(({ const Value t89497 = ({ const Value t89496 = call(G.racing_5921, undefined, nullptr, uint32_t(0)); !truthy(t89496) ? t89496 : get(get(G.S36_5897, NM(2335), SITE(57233)), NM(1735), SITE(57234)); }); !truthy(t89497) ? t89497 : Value(!truthy(get(G.stand7_5880, NM(1934), SITE(57235)))); })) ? get(get(G.S36_5897, NM(615), SITE(57231)), NM(1735), SITE(57232)) : Value(0.0))})); t89491->push(listed({Value(22.0), (truthy(call(G.racing_5921, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5897, NM(615), SITE(57236)), NM(2381), SITE(57237)) : Value(0.0))})); t89491->push(listed({Value(4.0), (truthy(({ const bool t89498 = G.afoot_5909; t89498 ? Value(t89498) : get(G.host3_5878, NM(1303), SITE(57239)); })) ? Value(0.0) : get(G.S36_5897, NM(755), SITE(57238)))})); t89491->push(listed({Value(5.0), get(G.S36_5897, NM(2378), SITE(57240))})); t89491->push(listed({Value(2.0), Value((truthy(get(G.S36_5897, NM(2372), SITE(57241))) ? 1.0 : 0.0))})); t89491->push(listed({Value(12.0), get(get(get(G.S36_5897, NM(957), SITE(57242)), NM(2172), SITE(57243)), NM(2106), SITE(57244))})); Value{t89491}; }); ({ const Value t89500[] = {Value(function(w6306, "", 1, {}, 2))}; invoke(t89499, NM(21), SITE(57245), t89500, uint32_t(1)); }); });
return undefined;
}
Value w6305(const Call& c) { (void)c;  return Value(f6305()); }
// keepBest 178037
bool f6312(Value t_45404) { Globals& G = *now_; if (missing(t_45404)) t_45404 = get(G.host3_5878, NM(966), SITE(57278)); 
Value r_45405 = get(G.S36_5897, NM(351), SITE(57279));
if (truthy(({ const Value t89541 = ({ const Value t89540 = ({ const Value t89539 = ({ const Value t89538 = ({ const Value t89537 = get(G.S36_5897, NM(1826), SITE(57280)); truthy(t89537) ? t89537 : Value(!truthy(r_45405)); }); truthy(t89538) ? t89538 : Value(looseEqual(get(r_45405, NM(2107), SITE(57281)), null)); }); truthy(t89539) ? t89539 : get(r_45405, NM(508), SITE(57282)); }); truthy(t89540) ? t89540 : get(r_45405, NM(1403), SITE(57283)); }); truthy(t89541) ? t89541 : Value(less(get(t_45404, NM(1797), SITE(57284)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t89542 = true; set(r_45405, NM(1403), Value(t89542), SITE(57285)); t89542; });
Value b_45406 = ({ const Value t89543 = G.store4_4638; ({ const Value t89544[] = {get(r_45405, NM(208), SITE(57286)), null}; invoke(t89543, NM(191), SITE(57287), t89544, uint32_t(2)); }); });
if (truthy(({ const Value t89546 = b_45406; !truthy(t89546) ? t89546 : Value(({ Value t89545 = get(b_45406, NM(2107), SITE(57288)); less(t89545, get(r_45405, NM(2107), SITE(57289)), 2); })); }))) {
return false;
}
(void)({ const Value t89547 = G.store4_4638; ({ const Value t89548[] = {get(r_45405, NM(208), SITE(57290)), made(SHAPE(1097), {get(r_45405, NM(2107), SITE(57291)), get(r_45405, NM(1915), SITE(57292)), get(t_45404, NM(1496), SITE(57293)), get(r_45405, NM(2387), SITE(57294)), get(r_45405, NM(1010), SITE(57295)), get(r_45405, NM(0), SITE(57296)), get(r_45405, NM(1919), SITE(57297))})}; invoke(t89547, NM(194), SITE(57298), t89548, uint32_t(2)); }); });
return true;
}
// rulesChanged 179308
Value f6335(Value tuning_45513) { Globals& G = *now_; 
if (truthy(get(G.S36_5897, NM(1826), SITE(57661)))) {
{
(void)({ Value t89916 = get(G.runs4_6151, NM(1403), SITE(57673)); ({ const Value t89915 = ({ Obj* t89910 = object(5); copyInto(t89910, get(get(G.runs4_6151, NM(1403), SITE(57662)), NM(2375), SITE(57663))); t89910->put(NM(107), get(get(G.S36_5897, NM(2375), SITE(57664)), NM(107), SITE(57665))); t89910->put(NM(286), get(get(G.S36_5897, NM(2375), SITE(57666)), NM(286), SITE(57667))); t89910->put(NM(1078), get(get(G.S36_5897, NM(2375), SITE(57668)), NM(1078), SITE(57669))); copyInto(t89910, ({ const Value t89911 = global(NM(50), SITE(57670)); ({ const Value t89912[] = {({ const Value t89913 = G.TASTE_4280; ({ const Value t89914[] = {Value(function(w6336, "", 1, {}, 2))}; invoke(t89913, NM(16), SITE(57671), t89914, uint32_t(1)); }); })}; invoke(t89911, NM(1111), SITE(57672), t89912, uint32_t(1)); }); })); Value{t89910}; }); set(t89916, NM(2375), t89915, SITE(57674)); t89915; }); });
(void)({ const Value t89917 = G.store4_4638; ({ const Value t89918[] = {TX(4869), get(get(G.runs4_6151, NM(1403), SITE(57675)), NM(2375), SITE(57676))}; invoke(t89917, NM(194), SITE(57677), t89918, uint32_t(2)); }); });
(void)f6305();
(void)f6344();
return undefined;
}
}
(void)({ const Value t89919 = G.store4_4638; ({ const Value t89920[] = {TX(3019), get(G.S36_5897, NM(438), SITE(57678))}; invoke(t89919, NM(194), SITE(57679), t89920, uint32_t(2)); }); });
(void)({ const Value t89921 = G.store4_4638; ({ const Value t89922[] = {TX(4869), get(G.S36_5897, NM(2375), SITE(57680))}; invoke(t89921, NM(194), SITE(57681), t89922, uint32_t(2)); }); });
if (truthy(({ const bool t89925 = less(get(get(G.S36_5897, NM(2375), SITE(57682)), NM(2376), SITE(57683)), Value(2.0), 0); !t89925 ? Value(t89925) : lengthOf(({ const Value t89923 = global(NM(50), SITE(57684)); ({ const Value t89924[] = {get(G.S36_5897, NM(150), SITE(57685))}; invoke(t89923, NM(458), SITE(57686), t89924, uint32_t(1)); }); }), SITE(57687)); }))) {
{
(void)({ Value t89927 = G.S36_5897; ({ const Value t89926 = Value(object()); set(t89927, NM(150), t89926, SITE(57688)); t89926; }); });
(void)({ const Value t89928 = G.store4_4638; ({ const Value t89929[] = {TX(4788), Value(object())}; invoke(t89928, NM(194), SITE(57689), t89929, uint32_t(2)); }); });
}
}
(void)f6305();
if (equal(get(G.S36_5897, NM(1047), SITE(57690)), TX(38))) {
{
(void)({ const Value t89930 = G.host3_5878; ({ const Value t89931[] = {TX(4844)}; invoke(t89930, NM(2366), SITE(57691), t89931, uint32_t(1)); }); });
if (less(get(get(G.S36_5897, NM(2375), SITE(57692)), NM(2376), SITE(57693)), Value(2.0), 0)) {
(void)({ const Value t89932 = G.host3_5878; ({ const Value t89933[] = {TX(3237)}; invoke(t89932, NM(2366), SITE(57694), t89933, uint32_t(1)); }); });
}
}
}
(void)f6297(Value(false));
if (truthy(({ const bool t89934 = !equal(get(G.S36_5897, NM(1047), SITE(57695)), TX(2832)); t89934 ? Value(t89934) : get(G.S36_5897, NM(1826), SITE(57696)); }))) {
(void)({ const Value t89935 = G.host3_5878; ({ const Value t89936[] = {TX(2777), made(SHAPE(1090), {Value(13.0), get(get(get(G.S36_5897, NM(957), SITE(57697)), NM(2172), SITE(57698)), NM(457), SITE(57699))})}; invoke(t89935, NM(2366), SITE(57700), t89936, uint32_t(2)); }); });
}
if (equal(get(G.S36_5897, NM(337), SITE(57701)), TX(213))) {
(void)({ const Value t89937 = G.garage2_6149; ({ const Value t89938[] = {call(G.mineNow_5914, undefined, nullptr, uint32_t(0))}; invoke(t89937, NM(388), SITE(57702), t89938, uint32_t(1)); }); });
}
return undefined;
}
// begin3 181051
static Sleeper g6385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t91171 = c[0]; if (t91171.undef()) t91171 = Value(true); Value sound_45668 = t91171; 
if (truthy(get(G.S36_5897, NM(2385), SITE(59098)))) {
co_return undefined;
}
(void)({ const bool t91172 = true; set(G.S36_5897, NM(2385), Value(t91172), SITE(59099)); t91172; });
(void)({ const bool t91174 = true; set(({ const Value t91173[] = {TX(5069)}; call(G.__5870, undefined, t91173, uint32_t(1)); }), NM(979), Value(t91174), SITE(59100)); t91174; });
(void)({ const Value t91175 = get(G.body2_5871, NM(18), SITE(59101)); ({ const Value t91176[] = {TX(3279)}; invoke(t91175, NM(2423), SITE(59102), t91176, uint32_t(1)); }); });
(void)({ const Value t91177 = G.host3_5878; ({ const Value t91178[] = {TX(5070), made(SHAPE(67), {Value(false)})}; invoke(t91177, NM(2366), SITE(59103), t91178, uint32_t(2)); }); });
if (truthy(sound_45668)) {
{
(void)(co_await Wait{({ const Value t91179 = G.host3_5878; invoke(t91179, NM(2472), SITE(59104), nullptr, uint32_t(0)); })});
(void)({ const bool t91180 = true; set(G.pa_5879, NM(1622), Value(t91180), SITE(59105)); t91180; });
(void)({ const Value t91182 = ({ const Value t91181 = G.stand7_5880; invoke(t91181, NM(597), SITE(59106), nullptr, uint32_t(0)); }); ({ const Value t91183[] = {G.sets_7347}; invoke(t91182, NM(1245), SITE(59107), t91183, uint32_t(1)); }); });
}
}
{ bool t91186 = false; Value t91185; try {
(void)({ Value t91192 = G.S36_5897; ({ const Value t91191 = (co_await Wait{({ Value t91188; t91188 = ({ const Value t91189 = get(global(NM(2473), SITE(59108)), NM(2474), SITE(59109)); if (t91189.none()) goto L91187; ({ const Value t91190[] = {TX(1580)}; invoke(t91189, NM(2475), SITE(59110), t91190, uint32_t(1)); }); }); L91187: t91188; })}); set(t91192, NM(1005), t91191, SITE(59111)); t91191; }); });
}
 catch (Thrown& t91184) { t91186 = true; t91185 = t91184.v; } if (t91186) { 
} }
co_return undefined;
}
Value w6385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// set 972
Value w6524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46111 = c[0]; Value stock_46112 = c[1]; Value tuned_46113 = c[2]; 
(void)({ const Value t92298 = car3_46111; set(self, NM(957), t92298, SITE(60179)); t92298; });
(void)({ const Value t92299 = stock_46112; set(self, NM(2527), t92299, SITE(60180)); t92299; });
(void)({ const Value t92300 = tuned_46113; set(self, NM(2360), t92300, SITE(60181)); t92300; });
Value k_46114 = Value(function(w6525, "k", 1, {}, 2)); Value all6_46115 = ({ const Value t92301 = listed({stock_46112, tuned_46113}); ({ const Value t92302[] = {global(NM(519), SITE(60182))}; invoke(t92301, NM(52), SITE(60183), t92302, uint32_t(1)); }); });
(void)({ const Value t92305 = ({ const Value t92303 = all6_46115; ({ const Value t92304[] = {k_46114}; invoke(t92303, NM(16), SITE(60184), t92304, uint32_t(1)); }); }); set(self, NM(1895), t92305, SITE(60185)); t92305; });
(void)({ const Value t92313 = listed({Value((num(({ const Value t92306 = global(NM(14), SITE(60186)); ({ Arr* t92307 = array(1); spread(t92307, ({ const Value t92308 = get(self, NM(1895), SITE(60187)); invoke(t92308, NM(667), SITE(60188), nullptr, uint32_t(0)); })); const Value t92307r = invoke(t92306, NM(303), SITE(60189), t92307->a, uint32_t(t92307->n)); keep(t92307); t92307r; }); })) * 1.15)), Value((num(({ const Value t92309 = global(NM(14), SITE(60190)); ({ Arr* t92310 = array(1); spread(t92310, ({ const Value t92311 = all6_46115; ({ const Value t92312[] = {Value(function(w6527, "", 1, {}, 2))}; invoke(t92311, NM(490), SITE(60191), t92312, uint32_t(1)); }); })); const Value t92310r = invoke(t92309, NM(303), SITE(60192), t92310->a, uint32_t(t92310->n)); keep(t92310); t92310r; }); })) * 1.15))}); set(self, NM(13), t92313, SITE(60193)); t92313; });
(void)({ const Value t92316 = ({ const Value t92314 = global(NM(14), SITE(60194)); ({ Arr* t92315 = array(2); t92315->push(Value((num(get(car3_46111, NM(1898), SITE(60195))) * 1.06))); spread(t92315, (truthy(tuned_46113) ? get(tuned_46113, NM(0), SITE(60196)) : listed({Value(0.0)}))); const Value t92315r = invoke(t92314, NM(303), SITE(60197), t92315->a, uint32_t(t92315->n)); keep(t92315); t92315r; }); }); set(self, NM(2528), t92316, SITE(60198)); t92316; });
(void)({ const bool t92317 = true; set(get(self, NM(77), SITE(60199)), NM(2409), Value(t92317), SITE(60200)); t92317; });
return undefined;
}
// Q4 1563
Value f6590(double m3_46490, Value f3_46491, Value clk2_46197, Value clamp54_46199, Value p_46483, Value R4_46488) { 
Value w_46492 = ({ const Value t93170[] = {Value(((m3_46490 - 34.0) + (68.0 * num(({ const Value t93171[] = {f3_46491}; call(clamp54_46199, undefined, t93171, uint32_t(1)); })))))}; call(clk2_46197, undefined, t93170, uint32_t(1)); });
(void)({ const Value t93172 = p_46483; ({ const Value t93173[] = {R4_46488, Value(2.2), Value(((-108.0) + (std::cos(num(w_46492)) * 27.0))), Value(((-38.0) + (std::sin(num(w_46492)) * 27.0))), Value(((-108.0) + (std::cos(num(w_46492)) * 36.0))), Value(((-38.0) + (std::sin(num(w_46492)) * 36.0)))}; invoke(t93172, NM(48), SITE(60751), t93173, uint32_t(6)); }); });
return undefined;
}
// function 2893
Value w6697(const Call& c) { (void)c;   const Value p_47271 = c.fn->held_()[0];  const Value t95160 = listOf(c[0]); Value c2_47283 = element(t95160, 0.0); Value on13_47284 = element(t95160, 1.0); Value i_47285 = c[1]; 
return ({ const Value t95161 = p_47271; ({ const Value t95162[] = {Value(((-22.0) + (num(i_47285) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_47284) ? c2_47283 : TX(5487))}; invoke(t95161, NM(107), SITE(61900), t95162, uint32_t(6)); }); });
}
// max 3065
Value w6715(const Call& c) { (void)c;     Value r_47389 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_47389) * 1.1) / 1000.0)) * 1000.0)));
}
// cap 3943
Value w6750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47592 = c[0]; Value px3_47593 = c[1]; Value py2_47594 = c[2]; Value size2_47595 = c[3]; Value color_47596 = c[4]; Value t95783 = c[5]; if (t95783.undef()) t95783 = Value(object()); Value o_47597 = t95783; 
if (({ double t95785 = (num(size2_47595) * num(get(self, NM(158), SITE(62280)))); less(Value(t95785), ({ const Value t95784 = get(o_47597, NM(125), SITE(62281)); truthy(t95784) ? t95784 : Value(7.4); }), 1); })) {
(void)({ const Value t95786 = self; ({ const Value t95787[] = {s2_47592, px3_47593, py2_47594, size2_47595, color_47596, ({ Obj* t95788 = object(2); t95788->put(NM(4), Value(500.0)); copyInto(t95788, o_47597); Value{t95788}; })}; invoke(t95786, NM(37), SITE(62282), t95787, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t95789 = element(G.SIGN_110, s2_47592); !truthy(t95789) ? t95789 : Value(!equal(get(o_47597, NM(396), SITE(62283)), Value(0.0))); }))) {
{
double h4_47598 = ({ double t95790 = (num(size2_47595) * 1.35); Jmax(t95790, (8.6 / num(get(self, NM(158), SITE(62284))))); });
(void)({ const Value t95791 = self; ({ const Value t95792[] = {element(G.SIGN_110, s2_47592), add(px3_47593, Value((equal(get(o_47597, NM(287), SITE(62285)), TX(12)) ? (h4_47598 / 2.0) : 0.0))), py2_47594, Value(h4_47598), color_47596}; invoke(t95791, NM(396), SITE(62286), t95792, uint32_t(5)); }); });
}
}
}
return undefined;
}
// poly 4465
Value w6813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_48012 = c[0]; Value r_48013 = c[1]; Value c2_48014 = c[2]; Value e_48015 = c[3]; Value ew_48016 = c[4]; 
if (truthy(({ const Value t96504 = get(self, NM(32), SITE(62758)); !truthy(t96504) ? t96504 : ({ const Value t96502 = self; ({ const Value t96503[] = {element(q2_48012, 0.0), element(q2_48012, 1.0)}; invoke(t96502, NM(499), SITE(62759), t96503, uint32_t(2)); }); }); }))) {
(void)({ const Value t96505[] = {q2_48012, r_48013, c2_48014, e_48015, ew_48016}; call(superGet(HOMECLASS, NM(293), false, self), self, t96505, uint32_t(5)); });
} else {
(void)({ const Value t96506 = self; ({ const Value t96507[] = {q2_48012, r_48013}; invoke(t96506, NM(259), SITE(62760), t96507, uint32_t(2)); }); });
}
return undefined;
}
// on 7246
Value w7089(const Call& c) { Globals& G = *now_; (void)c;     Value p_49322 = c[0]; Value v_49323 = c[1]; 
(void)({ const Value t100286[] = {p_49322, v_49323, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4114), TX(6409), Value(2.9)}; call(G.TEMPS_180, undefined, t100286, uint32_t(8)); });
return undefined;
}
// push 8119
Value w7201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49801 = c[0]; 
(void)({ const Value t101499 = get(self, NM(641), SITE(66703)); ({ const Value t101500[] = {({ Obj* t101501 = object(3); t101501->put(NM(135), Value(({ const Value t101502 = self; const Value t101504 = get(t101502, NM(140), SITE(66704)); const double t101505 = (num(t101504) + 1.0); set(t101502, NM(140), Value(t101505), SITE(66705)); t101505; }))); t101501->put(NM(147), ({ const Value t101506 = global(NM(529), SITE(66706)); invoke(t101506, NM(966), SITE(66707), nullptr, uint32_t(0)); })); copyInto(t101501, o_49801); Value{t101501}; })}; invoke(t101499, NM(2), SITE(66708), t101500, uint32_t(1)); }); });
if (({ Value t101507 = lengthOf(get(self, NM(641), SITE(66709)), SITE(66710)); less(t101507, Value(G.MOST_201), 1); })) {
(void)({ const Value t101508 = get(self, NM(641), SITE(66711)); ({ const Value t101509[] = {Value(0.0), Value(({ Value t101510 = lengthOf(get(self, NM(641), SITE(66712)), SITE(66713)); (num(t101510) - G.MOST_201); }))}; invoke(t101508, NM(333), SITE(66714), t101509, uint32_t(2)); }); });
}
return undefined;
}
// shape 8487
Value w7254(const Call& c) { (void)c;     Value id_49981 = c[0]; Value n3_49982 = c[1]; Value m3_49983 = c[2]; Value sep_49984 = c[3]; Value hard_49985 = c[4]; Value far7_49986 = c[5]; Value rail3_49987 = c[6]; Value mid5_49988 = c[7]; Value edge5_49989 = c[8]; 
return made(SHAPE(1258), {id_49981, n3_49982, m3_49983, sep_49984, hard_49985, far7_49986, rail3_49987, mid5_49988, edge5_49989, Value(0.0)});
}
// reset 8721
Value w7279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102147 = null; set(self, NM(2424), t102147, SITE(67225)); t102147; });
return undefined;
}
// peopleOf 9187
Value w7311(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50431 = c[0]; Value type_50432 = c[1]; 
Value l_50433 = element(G.OF_295, land2_50431);
return ({ const Value t102842 = ({ const Value t102841 = ({ const Value t102840 = l_50433; !truthy(t102840) ? t102840 : element(l_50433, type_50432); }); truthy(t102841) ? t102841 : element(G.ALL_296, land2_50431); }); truthy(t102842) ? t102842 : TX(2); });
}
// pen 11813
Value w7465(const Call& c) { (void)c;     Value K_50959 = c[0]; Value x_50960 = c[1]; Value y_50961 = c[2]; Value m3_50962 = c[3]; Value ink_50963 = c[4]; Value t103647 = c[5]; if (t103647.undef()) t103647 = Value(1.0); Value dir_50964 = t103647; 
const Value t103648 = K_50959; needObject(t103648); Value c2_50965 = get(t103648, NM(154), SITE(68433)); Value X_50966 = Value(function(w7466, "X", 1, {x_50960, m3_50962, dir_50964}, 2)); Value Y_50967 = Value(function(w7467, "Y", 1, {y_50961, m3_50962}, 2));
return made(SHAPE(1271), {X_50966, Y_50967, Value(function(w7468, "area", 2, {c2_50965, X_50966, Y_50967, ink_50963, x_50960, m3_50962, dir_50964, y_50961}, 0)), Value(function(w7470, "lines", 3, {c2_50965, X_50966, Y_50967, x_50960, m3_50962, dir_50964, y_50961}, 0)), Value(function(w7472, "box", 6, {}, 0))});
}
// function 12141
Value w7494(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_51199 = c.fn->held_()[0]; const double up6_51192 = num(c.fn->held_()[1]);  Value q2_51201 = c[0]; Value e_51202 = c[1]; 
return ({ const Value t104320[] = {element(n3_51199, e_51202), q2_51201, Value(up6_51192)}; call(G.mix3_225, undefined, t104320, uint32_t(3)); });
}
// function 12989
Value w7570(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_51594 = c.fn->held_()[0];  Value K_51595 = c[0]; Value n3_51596 = c[1]; Value z_51597 = c[2]; Value i0_51598 = c[3]; Value N8_51599 = c[4]; Value x02_51600 = c[5]; Value dx_51601 = c[6]; Value SP_51602 = c[7]; Value Y_51603 = c[8]; 
(void)({ const Value t105271[] = {K_51595, n3_51596, z_51597, i0_51598, N8_51599, x02_51600, dx_51601, SP_51602, Y_51603}; call(first3_51594, undefined, t105271, uint32_t(9)); });
Value A3_51604 = ({ Value t105272 = get(K_51595, NM(389), SITE(69444)); element(t105272, get(K_51595, NM(390), SITE(69445))); }); Value B13_51605 = ({ Value t105273 = get(K_51595, NM(389), SITE(69446)); element(t105273, get(K_51595, NM(392), SITE(69447))); });
if (!truthy(({ const Value t105276 = ({ const Value t105275 = ({ const Value t105274 = get(A3_51604, NM(2705), SITE(69448)); truthy(t105274) ? t105274 : get(B13_51605, NM(2705), SITE(69449)); }); truthy(t105275) ? t105275 : get(A3_51604, NM(2706), SITE(69450)); }); truthy(t105276) ? t105276 : get(B13_51605, NM(2706), SITE(69451)); }))) {
return undefined;
}
Value q2_51606 = Value(function(w7571, "q2", 1, {}, 2));
if (truthy(({ const Value t105277 = get(A3_51604, NM(2706), SITE(69452)); truthy(t105277) ? t105277 : get(B13_51605, NM(2706), SITE(69453)); }))) {
{
if ((equal(z_51597, Value(480.0)) || equal(z_51597, Value(260.0)))) {
(void)f162(K_51595, made(SHAPE(1279), {Value((equal(z_51597, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7572, "sure", 1, {K_51595, z_51597}, 2)), add(Value(90.0), z_51597), Value(112.0), Value(true), Value(function(w7573, "has", 1, {}, 2)), G.blocks_551}));
}
if ((!truthy(get(A3_51604, NM(2705), SITE(69454))) && !truthy(get(B13_51605, NM(2705), SITE(69455))))) {
return undefined;
}
}
}
if ((equal(z_51597, Value(900.0)) || equal(z_51597, Value(480.0)))) {
(void)f162(K_51595, made(SHAPE(1279), {Value((equal(z_51597, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7574, "sure", 1, {K_51595, z_51597}, 2)), add(Value(90.0), z_51597), Value(112.0), Value(true), q2_51606, G.blocks_551}));
}
if (equal(z_51597, Value(150.0))) {
(void)f162(K_51595, made(SHAPE(452), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_51606, G.oldfront_550}));
}
if (equal(z_51597, Value(53.0))) {
(void)f162(K_51595, made(SHAPE(1280), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_51606, G.promenade_552}));
}
return undefined;
}
// sure 12998
Value w7574(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51595 = c.fn->held_()[0]; const Value z_51597 = c.fn->held_()[1];  Value g_51610 = c[0]; 
return ({ const Value t105279[] = {K_51595, Value((equal(z_51597, Value(900.0)) ? 620.0 : 330.0)), g_51610, Value(104.0)}; call(G.kindAt_533, undefined, t105279, uint32_t(4)); });
}
// set2 13466
Value w7615(const Call& c) { (void)c;     Value l_51870 = c[0]; 
return ({ const Value t105974[] = {({ const Value t105975 = l_51870; ({ const Value t105976[] = {TX(220)}; invoke(t105975, NM(20), SITE(69925), t105976, uint32_t(1)); }); })}; construct(global(NM(472), SITE(69926)), t105974, uint32_t(1)); });
}
// nevada 13478
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value i_51874 = c[0]; 
return ({ const Value t105991 = ({ const Value t105987[] = {i_51874, listed({listed({TX(6575), G.DINER_592})})}; call(G.second_601, undefined, t105987, uint32_t(2)); }); truthy(t105991) ? t105991 : (((!equal(get(i_51874, NM(116), SITE(69933)), TX(130)) && !truthy(({ const Value t105988 = G.TOWNS2_573; ({ const Value t105989[] = {get(i_51874, NM(393), SITE(69934))}; invoke(t105988, NM(57), SITE(69935), t105989, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t105990 = get(i_51874, NM(494), SITE(69936)); !t105990.none() ? t105990 : Value(0.0); })), 2.0) == 0.0)) ? TX(6576) : TX(2)); });
}
// lorrymast 13886
Value w7702(const Call& c) { (void)c;     Value K_52188 = c[0]; Value i_52189 = c[1]; Value T5_52190 = c[2]; 
if (!truthy(get(K_52188, NM(541), SITE(70485)))) {
{
const Value t106912 = K_52188; needObject(t106912); Value c2_52197 = get(t106912, NM(154), SITE(70486)); double a2_52198 = (num(get(i_52189, NM(77), SITE(70487))) - 25.0); Value b_52199 = add(get(i_52189, NM(77), SITE(70488)), Value(42.0)); Value l_52200 = ({ const Value t106913 = global(NM(169), SITE(70489)); ({ const Value t106914[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w7703, "", 2, {Value(a2_52198), b_52199}, 2))}; invoke(t106913, NM(125), SITE(70490), t106914, uint32_t(2)); }); });
(void)({ const Value t106915 = c2_52197; invoke(t106915, NM(174), SITE(70491), nullptr, uint32_t(0)); });
(void)({ const Value t106916 = l_52200; ({ const Value t106917[] = {Value(function(w7705, "", 2, {c2_52197, K_52188}, 2))}; invoke(t106916, NM(21), SITE(70492), t106917, uint32_t(1)); }); });
for (Walk t106918(({ const Value t106919 = l_52200; invoke(t106919, NM(216), SITE(70493), nullptr, uint32_t(0)); })); t106918.next();) { Value X_52209 = t106918.now();
(void)({ const Value t106920 = c2_52197; ({ Arr* t106921 = array(1); spread(t106921, f7704(X_52209, 68.2, 0.0, K_52188)); const Value t106921r = invoke(t106920, NM(180), SITE(70494), t106921->a, uint32_t(t106921->n)); keep(t106921); t106921r; }); });
}
(void)({ const Value t106922 = c2_52197; invoke(t106922, NM(179), SITE(70495), nullptr, uint32_t(0)); });
(void)({ const Value t106927 = ({ const Value t106923 = K_52188; ({ const Value t106924[] = {({ const Value t106925 = get(K_52188, NM(186), SITE(70496)); ({ const Value t106926[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t106925, NM(282), SITE(70497), t106926, uint32_t(1)); }); })}; invoke(t106923, NM(248), SITE(70498), t106924, uint32_t(1)); }); }); set(c2_52197, NM(25), t106927, SITE(70499)); t106927; });
(void)({ const Value t106928 = c2_52197; invoke(t106928, NM(176), SITE(70500), nullptr, uint32_t(0)); });
}
}
Value P15_52191 = f128(K_52188, T5_52190, undefined); const Value t106929 = K_52188; needObject(t106929); Value L3_52192 = get(t106929, NM(186), SITE(70501)); Value loud_52193 = (truthy(double(i32(num(get(i_52189, NM(131), SITE(70502)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t106930 = P15_52191; ({ const Value t106931[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t106930, NM(107), SITE(70503), t106931, uint32_t(5)); }); });
(void)({ const Value t106932 = P15_52191; ({ const Value t106933[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t106932, NM(107), SITE(70504), t106933, uint32_t(5)); }); });
(void)({ const Value t106934 = P15_52191; ({ const Value t106935[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_52193, Value(false)}; invoke(t106934, NM(107), SITE(70505), t106935, uint32_t(6)); }); });
for (Walk t106936(listed({Value(3.35), Value(6.35)})); t106936.next();) { Value y_52211 = t106936.now();
(void)({ const Value t106937 = P15_52191; ({ const Value t106938[] = {Value((-21.0)), y_52211, Value(13.0), Value(0.4), loud_52193, Value(false)}; invoke(t106937, NM(107), SITE(70506), t106938, uint32_t(6)); }); });
}
for (Walk t106939(listed({Value((-18.6)), Value((-10.4))})); t106939.next();) { Value x_52212 = t106939.now();
(void)({ const Value t106940 = P15_52191; ({ const Value t106941[] = {x_52212, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t106940, NM(107), SITE(70507), t106941, uint32_t(6)); }); });
}
(void)({ const Value t106942 = P15_52191; ({ const Value t106943[] = {TX(6586), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t106944 = loud_52193; ({ const Value t106945[] = {Value(function(w7707, "", 1, {L3_52192}, 2))}; invoke(t106944, NM(16), SITE(70508), t106945, uint32_t(1)); }); })}; invoke(t106942, NM(37), SITE(70509), t106943, uint32_t(5)); }); });
(void)({ const Value t106946 = P15_52191; ({ const Value t106947[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t106946, NM(107), SITE(70510), t106947, uint32_t(5)); }); });
(void)({ const Value t106948 = P15_52191; ({ const Value t106949[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_52193, Value(false)}; invoke(t106948, NM(107), SITE(70511), t106949, uint32_t(6)); }); });
{ double y_52214 = 0.0;
for (; (y_52214 < 3.0); (y_52214 = (y_52214 + 1.0))) {
{
(void)({ const Value t106951 = P15_52191; ({ const Value t106952[] = {Value((-20.0)), Value((1.3 + (y_52214 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t106953 = get(i_52189, NM(131), SITE(70512)); add(t106953, Value(y_52214)); })}; invoke(t106951, NM(269), SITE(70513), t106952, uint32_t(9)); }); });
if (less(get(P15_52191, NM(250), SITE(70514)), Value(3.0), 1)) {
{ double e_52215 = 0.0;
for (; (e_52215 < 6.0); (e_52215 = (e_52215 + 1.0))) {
{
double c2_52216 = Jmod(num(({ double t106956 = ({ double t106955 = (e_52215 * 5.0); (t106955 + (y_52214 * 3.0)); }); add(Value(t106956), get(i_52189, NM(131), SITE(70515))); })), 4.0);
if (truthy(({ const double t106957 = c2_52216; !truthy(t106957) ? Value(t106957) : Value(!((!truthy(y_52214) && (e_52215 > 1.0)) && (e_52215 < 5.0))); }))) {
(void)({ const Value t106958 = P15_52191; ({ const Value t106959[] = {Value((((-20.0) + (2.0 * e_52215)) + ((c2_52216 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_52214 * 3.0))), Value(((c2_52216 == 3.0) ? 1.1 : 0.4)), Value(((c2_52216 == 3.0) ? 0.5 : 1.4)), f7706((truthy(double(i32(c2_52216) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K_52188, L3_52192), Value(false)}; invoke(t106958, NM(107), SITE(70516), t106959, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t106960(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t106960.next();) { Value x_52217 = t106960.now();
(void)({ const Value t106961 = P15_52191; ({ const Value t106962[] = {x_52217, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t106961, NM(107), SITE(70517), t106962, uint32_t(5)); }); });
}

(void)f7708(30.2, 4.8, loud_52193, P15_52191, K_52188, L3_52192);
(void)f7708(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_52191, K_52188, L3_52192);
(void)f7708(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_52191, K_52188, L3_52192);
(void)f7708(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_52191, K_52188, L3_52192);
(void)({ const Value t106963 = P15_52191; ({ const Value t106964[] = {TX(124), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t106963, NM(37), SITE(70518), t106964, uint32_t(5)); }); });
(void)({ const Value t106965 = P15_52191; ({ const Value t106966[] = {TX(6587), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t106965, NM(37), SITE(70519), t106966, uint32_t(5)); }); });
(void)({ const Value t106967 = P15_52191; ({ const Value t106968[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t106967, NM(272), SITE(70520), t106968, uint32_t(6)); }); });
Value w_52196 = f7706(listed({Value(54.0), Value(50.0), Value(40.0)}), K_52188, L3_52192);
(void)({ const Value t106969 = P15_52191; ({ const Value t106970[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_52196, Value(false)}; invoke(t106969, NM(107), SITE(70521), t106970, uint32_t(6)); }); });
for (Walk t106971(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t106971.next();) { Value x_52221 = t106971.now();
(void)({ const Value t106972 = P15_52191; ({ const Value t106973[] = {x_52221, Value(24.9), Value(0.16), Value(0.9), w_52196, Value(false)}; invoke(t106972, NM(107), SITE(70522), t106973, uint32_t(6)); }); });
}
(void)({ const Value t106974 = P15_52191; ({ const Value t106975[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_52196, Value(false)}; invoke(t106974, NM(107), SITE(70523), t106975, uint32_t(6)); }); });
(void)({ const Value t106976 = P15_52191; ({ const Value t106977[] = {Value((-1.28)), Value(25.3), Value(0.3), w_52196, Value(false)}; invoke(t106976, NM(246), SITE(70524), t106977, uint32_t(5)); }); });
(void)({ const Value t106978 = P15_52191; ({ const Value t106979[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_52196, Value(false)}; invoke(t106978, NM(107), SITE(70525), t106979, uint32_t(6)); }); });
(void)({ const Value t106980 = P15_52191; ({ const Value t106981[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_52196, Value(false)}; invoke(t106980, NM(107), SITE(70526), t106981, uint32_t(6)); }); });
(void)({ const Value t106982 = P15_52191; ({ const Value t106983[] = {Value(1.15), Value(25.05), Value(0.24), w_52196, Value(false)}; invoke(t106982, NM(246), SITE(70527), t106983, uint32_t(5)); }); });
(void)({ const Value t106984 = P15_52191; ({ const Value t106985[] = {TX(2240), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t106984, NM(37), SITE(70528), t106985, uint32_t(5)); }); });
return undefined;
}
// oldtimers 15318
Value w7798(const Call& c) { (void)c;     Value K_52824 = c[0]; Value q2_52825 = c[1]; Value T5_52826 = c[2]; 
Value P15_52827 = listed({TX(6615), TX(6616), TX(6617), TX(6618), TX(6619)});
(void)({ const Value t108726 = listed({TX(86), TX(228), TX(6620), TX(6621), TX(228)}); ({ const Value t108727[] = {Value(function(w7799, "", 2, {K_52824, q2_52825, P15_52827, T5_52826}, 2))}; invoke(t108726, NM(21), SITE(71808), t108727, uint32_t(1)); }); });
{ double j_52830 = 0.0;
for (; (j_52830 < 6.0); (j_52830 = (j_52830 + 1.0))) {
(void)({ const Value t108729 = K_52824; ({ const Value t108730[] = {Value(({ double t108731 = (num(get(q2_52825, NM(77), SITE(71809))) - 13.0); (t108731 + (j_52830 * 4.7)); })), Value((num(get(q2_52825, NM(133), SITE(71810))) - 0.9)), ({ Obj* t108732 = object(6); copyInto(t108732, ({ const Value t108733 = K_52824; ({ const Value t108734[] = {({ Value t108735 = get(q2_52825, NM(135), SITE(71811)); add(t108735, Value(j_52830)); })}; invoke(t108733, NM(368), SITE(71812), t108734, uint32_t(1)); }); })); t108732->put(NM(98), Value(Jmod(j_52830, 3.0))); t108732->put(NM(99), TX(6622)); t108732->put(NM(138), (truthy(Jmod(j_52830, 2.0)) ? TX(65) : TX(666))); t108732->put(NM(57), ((Jmod(j_52830, 3.0) == 1.0) ? TX(665) : ({ 0.0; undefined; }))); t108732->put(NM(139), Value((truthy(double(i32(j_52830) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t108732}; })}; invoke(t108729, NM(151), SITE(71813), t108730, uint32_t(3)); }); });
} }
return undefined;
}
// heap 16083
Value w7837(const Call& c) { (void)c;     Value K_53128 = c[0]; Value i_53129 = c[1]; Value T5_53130 = c[2]; 
Value P15_53131 = f128(K_53128, T5_53130, made(SHAPE(1310), {Value(1.0), Value(0.0)})); double h4_53132 = (62.0 + (26.0 * num(({ const Value t109679 = T5_53130; ({ const Value t109680[] = {Value(1.0)}; invoke(t109679, NM(152), SITE(72509), t109680, uint32_t(1)); }); })))); double W9_53133 = (270.0 + (90.0 * num(({ const Value t109681 = T5_53130; ({ const Value t109682[] = {Value(2.0)}; invoke(t109681, NM(152), SITE(72510), t109682, uint32_t(1)); }); })))); Value l_53134 = listed({listed({Value((-W9_53133)), Value((-14.0))}), listed({Value(((-W9_53133) * 0.72)), Value((h4_53132 * 0.28))}), listed({Value(((-W9_53133) * 0.55)), Value((h4_53132 * 0.3))}), listed({Value(((-W9_53133) * 0.3)), Value((h4_53132 * 0.82))}), listed({Value(((-W9_53133) * 0.2)), Value((h4_53132 * 0.97))}), listed({Value((-20.0)), Value(h4_53132)}), listed({Value((W9_53133 * 0.16)), Value(h4_53132)}), listed({Value((W9_53133 * 0.34)), Value((h4_53132 * 0.7))}), listed({Value((W9_53133 * 0.5)), Value((h4_53132 * 0.66))}), listed({Value((W9_53133 * 0.76)), Value((h4_53132 * 0.2))}), listed({Value(W9_53133), Value((-14.0))})});
(void)({ const Value t109683 = P15_53131; ({ const Value t109684[] = {l_53134, ({ const Value t109685 = K_53128; ({ const Value t109686[] = {({ const Value t109687 = K_53128; ({ const Value t109688[] = {({ const Value t109689 = K_53128; ({ const Value t109690[] = {get(i_53129, NM(133), SITE(72511)), ({ const Value t109691 = K_53128; ({ const Value t109692[] = {({ const Value t109693 = get(K_53128, NM(186), SITE(72512)); ({ const Value t109694[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t109693, NM(282), SITE(72513), t109694, uint32_t(1)); }); })}; invoke(t109691, NM(296), SITE(72514), t109692, uint32_t(1)); }); })}; invoke(t109689, NM(299), SITE(72515), t109690, uint32_t(2)); }); }), get(get(K_53128, NM(186), SITE(72516)), NM(78), SITE(72517)), Value((0.5 * (1.0 - num(get(get(K_53128, NM(186), SITE(72518)), NM(278), SITE(72519))))))}; invoke(t109687, NM(249), SITE(72520), t109688, uint32_t(3)); }); })}; invoke(t109685, NM(248), SITE(72521), t109686, uint32_t(1)); }); })}; invoke(t109683, NM(260), SITE(72522), t109684, uint32_t(2)); }); });
(void)({ const Value t109695 = P15_53131; ({ const Value t109696[] = {listed({listed({Value((W9_53133 * 0.16)), Value(h4_53132)}), listed({Value((W9_53133 * 0.34)), Value((h4_53132 * 0.7))}), listed({Value((W9_53133 * 0.5)), Value((h4_53132 * 0.66))}), listed({Value((W9_53133 * 0.76)), Value((h4_53132 * 0.2))}), listed({Value(W9_53133), Value((-14.0))}), listed({Value((W9_53133 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t109695, NM(265), SITE(72523), t109696, uint32_t(2)); }); });
(void)({ const Value t109697 = P15_53131; ({ const Value t109698[] = {listed({listed({listed({Value(((-W9_53133) * 0.72)), Value((h4_53132 * 0.2))}), listed({Value(((-W9_53133) * 0.1)), Value((h4_53132 * 0.5))}), listed({Value((W9_53133 * 0.3)), Value((h4_53132 * 0.5))})}), listed({listed({Value((W9_53133 * 0.5)), Value((h4_53132 * 0.4))}), listed({Value(((-W9_53133) * 0.05)), Value((h4_53132 * 0.72))}), listed({Value(((-W9_53133) * 0.2)), Value((h4_53132 * 0.95))})})}), ({ const Value t109699 = K_53128; ({ const Value t109700[] = {({ const Value t109701 = K_53128; ({ const Value t109702[] = {get(i_53129, NM(133), SITE(72524)), ({ const Value t109703 = get(K_53128, NM(186), SITE(72525)); ({ const Value t109704[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t109703, NM(282), SITE(72526), t109704, uint32_t(1)); }); })}; invoke(t109701, NM(299), SITE(72527), t109702, uint32_t(2)); }); }), Value(0.8)}; invoke(t109699, NM(248), SITE(72528), t109700, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T5_53130, NM(250), SITE(72529))))))}; invoke(t109697, NM(261), SITE(72530), t109698, uint32_t(3)); }); });
double k_53135 = double(i32((num(({ const Value t109705 = T5_53130; ({ const Value t109706[] = {Value(3.0)}; invoke(t109705, NM(152), SITE(72531), t109706, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_53136 = (-6.0);
if ((k_53135 == 0.0)) {
{
(void)({ const Value t109707 = P15_53131; ({ const Value t109708[] = {listed({listed({Value((a2_53136 - 28.0)), Value(h4_53132)}), listed({Value(a2_53136), Value((h4_53132 + 50.0))})}), listed({listed({Value((a2_53136 + 28.0)), Value(h4_53132)}), listed({Value(a2_53136), Value((h4_53132 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t109707, NM(271), SITE(72532), t109708, uint32_t(5)); }); });
(void)({ const Value t109709 = P15_53131; ({ const Value t109710[] = {listed({listed({listed({Value((a2_53136 - 28.0)), Value(h4_53132)}), listed({Value(a2_53136), Value((h4_53132 + 50.0))}), listed({Value((a2_53136 + 28.0)), Value(h4_53132)}), listed({Value((a2_53136 - 28.0)), Value(h4_53132)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T5_53130, NM(250), SITE(72533))))))}; invoke(t109709, NM(261), SITE(72534), t109710, uint32_t(3)); }); });
}
} else {
if ((k_53135 == 1.0)) {
{
(void)({ const Value t109711 = P15_53131; ({ const Value t109712[] = {listed({listed({Value((a2_53136 - 8.0)), Value((h4_53132 - 2.0))}), listed({Value((a2_53136 - 8.6)), Value((h4_53132 + 15.0))}), listed({Value((a2_53136 + 8.0)), Value((h4_53132 + 14.0))}), listed({Value((a2_53136 + 8.4)), Value((h4_53132 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t109711, NM(260), SITE(72535), t109712, uint32_t(2)); }); });
}
} else {
{
Value q2_53137 = Value(array());
{ double e_53138 = 0.0;
for (; (e_53138 <= 26.0); (e_53138 = (e_53138 + 1.0))) {
{
double u_53139 = (e_53138 / 26.0);
(void)({ const Value t109714 = q2_53137; ({ const Value t109715[] = {listed({Value(((a2_53136 - 21.0) + (42.0 * u_53139))), Value(((h4_53132 + 3.0) + ((15.0 * std::fabs(std::sin((u_53139 * 7.2)))) * (0.4 + (0.6 * u_53139)))))})}; invoke(t109714, NM(2), SITE(72536), t109715, uint32_t(1)); }); });
}
} }
(void)({ const Value t109716 = P15_53131; ({ const Value t109717[] = {listed({q2_53137, ({ const Value t109718 = q2_53137; ({ const Value t109719[] = {Value(function(w7838, "", 1, {}, 2))}; invoke(t109718, NM(16), SITE(72537), t109719, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_53130, NM(250), SITE(72538))))))}; invoke(t109716, NM(261), SITE(72539), t109717, uint32_t(3)); }); });
(void)({ const Value t109720 = P15_53131; ({ const Value t109721[] = {listed({listed({listed({Value((a2_53136 - 14.0)), Value(h4_53132)}), listed({Value((a2_53136 - 14.0)), Value((h4_53132 + 11.0))})}), listed({listed({Value((a2_53136 + 2.0)), Value(h4_53132)}), listed({Value((a2_53136 + 2.0)), Value((h4_53132 + 10.0))})}), listed({listed({Value((a2_53136 + 17.0)), Value(h4_53132)}), listed({Value((a2_53136 + 17.0)), Value((h4_53132 + 15.0))})})}), get(P15_53131, NM(254), SITE(72540)), Value(0.7)}; invoke(t109720, NM(261), SITE(72541), t109721, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_53128, NM(186), SITE(72542)), NM(367), SITE(72543)), Value((-4.0)), 1) && less(get(T5_53130, NM(250), SITE(72544)), Value(0.3), 1))) {
{ double e_53142 = 0.0;
for (; (e_53142 < 5.0); (e_53142 = (e_53142 + 1.0))) {
{
(void)({ Value t109727 = get(K_53128, NM(154), SITE(72546)); ({ const Value t109726 = ({ const Value t109723 = T5_53130; ({ const Value t109724[] = {({ Value t109725 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t109725, Jmod(e_53142, 3.0)); })}; invoke(t109723, NM(255), SITE(72545), t109724, uint32_t(1)); }); }); set(t109727, NM(25), t109726, SITE(72547)); t109726; }); });
(void)({ const Value t109728 = get(K_53128, NM(154), SITE(72548)); ({ const Value t109729[] = {({ const Value t109730 = P15_53131; ({ const Value t109731[] = {Value(({ double t109733 = ((-40.0) + (e_53142 * 13.0)); (t109733 + (5.0 * std::sin(({ double t109732 = (num(get(K_53128, NM(148), SITE(72549))) * 0.05); (t109732 + (e_53142 * 2.0)); })))); }))}; invoke(t109730, NM(108), SITE(72550), t109731, uint32_t(1)); }); }), ({ const Value t109734 = P15_53131; ({ const Value t109735[] = {Value((h4_53132 + 1.8))}; invoke(t109734, NM(256), SITE(72551), t109735, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T5_53130, NM(250), SITE(72552)))))), Value(Jmax(1.5, (1.8 * num(get(T5_53130, NM(250), SITE(72553))))))}; invoke(t109728, NM(44), SITE(72554), t109729, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t109736 = P15_53131; ({ const Value t109737[] = {Value(a2_53136), Value((h4_53132 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t109736, NM(274), SITE(72555), t109737, uint32_t(5)); }); });
return undefined;
}
// inside3 18607
Value w8030(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54318 = c[0]; Value K_54319 = c[1]; Value a2_54320 = c[2]; Value b_54321 = c[3]; Value w_54322 = c[4]; Value h4_54323 = c[5]; Value i_54324 = c[6]; 

{ double r_54328 = 0.0;
for (; (r_54328 < 2.0); (r_54328 = (r_54328 + 1.0))) {
{
Value y_54329 = add(b_54321, Value((num(h4_54323) * (0.38 + (0.32 * r_54328)))));
(void)({ const Value t112814 = P15_54318; ({ const Value t112815[] = {add(a2_54320, Value(0.1)), y_54329, Value((num(w_54322) - 0.2)), Value(0.05), f8031(listed({Value(104.0), Value(92.0), Value(80.0)}), K_54319), Value(false)}; invoke(t112814, NM(107), SITE(74428), t112815, uint32_t(6)); }); });
{ double e_54330 = 0.0;
for (; ({ double t112817 = e_54330; (t112817 < ((num(w_54322) / 0.26) - 1.0)); }); (e_54330 = (e_54330 + 1.0))) {
if (less(({ const Value t112818[] = {i_54324, Value(r_54328), Value(e_54330)}; call(G.hash_228, undefined, t112818, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t112819 = P15_54318; ({ const Value t112820[] = {({ Value t112821 = add(a2_54320, Value(0.16)); add(t112821, Value((e_54330 * 0.26))); }), add(y_54329, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t112822[] = {i_54324, Value(e_54330), Value((r_54328 + 3.0))}; call(G.hash_228, undefined, t112822, uint32_t(3)); }))))), Value((num(h4_54323) * (0.1 + (0.12 * num(({ const Value t112823[] = {i_54324, Value(e_54330), Value((r_54328 + 5.0))}; call(G.hash_228, undefined, t112823, uint32_t(3)); })))))), f8031(({ Value t112825 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t112825, double(i32((num(({ const Value t112824[] = {i_54324, Value(e_54330), Value((r_54328 + 7.0))}; call(G.hash_228, undefined, t112824, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_54319), Value(false)}; invoke(t112819, NM(107), SITE(74429), t112820, uint32_t(6)); }); });
}
} }
}
} }
Value X_54326 = add(a2_54320, Value((num(w_54322) * (0.3 + (0.4 * num(({ const Value t112826[] = {i_54324, Value(9.0)}; call(G.hash_228, undefined, t112826, uint32_t(2)); })))))));
(void)({ const Value t112827 = P15_54318; ({ const Value t112828[] = {listed({listed({Value((num(X_54326) - 0.27)), b_54321}), listed({Value((num(X_54326) - 0.24)), add(b_54321, Value((num(h4_54323) * 0.42)))}), listed({Value((num(X_54326) - 0.08)), add(b_54321, Value((num(h4_54323) * 0.52)))}), listed({add(X_54326, Value(0.08)), add(b_54321, Value((num(h4_54323) * 0.52)))}), listed({add(X_54326, Value(0.24)), add(b_54321, Value((num(h4_54323) * 0.42)))}), listed({add(X_54326, Value(0.27)), b_54321})}), f8031(listed({Value(214.0), Value(210.0), Value(200.0)}), K_54319), Value(false)}; invoke(t112827, NM(260), SITE(74430), t112828, uint32_t(3)); }); });
(void)({ const Value t112829 = P15_54318; ({ const Value t112830[] = {X_54326, add(add(b_54321, Value((num(h4_54323) * 0.52))), Value(0.13)), Value(0.13), f8031(listed({Value(176.0), Value(134.0), Value(110.0)}), K_54319), Value(false)}; invoke(t112829, NM(246), SITE(74431), t112830, uint32_t(5)); }); });
return undefined;
}
// beergarden 18838
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value K_54442 = c[0]; Value q2_54443 = c[1]; Value T5_54444 = c[2]; 
Value P15_54445 = f128(K_54442, T5_54444, undefined);
(void)({ const Value t113172 = P15_54445; ({ const Value t113173[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(86), Value(2.0)}; invoke(t113172, NM(276), SITE(74651), t113173, uint32_t(5)); }); });
(void)({ const Value t113174 = P15_54445; ({ const Value t113175[] = {Value(9.4), Value(0.0), Value(10.5), TX(86), Value(4.0)}; invoke(t113174, NM(276), SITE(74652), t113175, uint32_t(5)); }); });
{ double e_54446 = 0.0;
for (; (e_54446 < 4.0); (e_54446 = (e_54446 + 1.0))) {
(void)({ const Value t113177[] = {P15_54445, Value(((-6.6) + (e_54446 * 3.6))), Value(2.2)}; call(G.table_748, undefined, t113177, uint32_t(3)); });
} }
if ((!truthy(({ const Value t113178[] = {K_54442}; call(G.warm3_743, undefined, t113178, uint32_t(1)); })) || less(get(get(K_54442, NM(145), SITE(74653)), NM(128), SITE(74654)), Value(0.2), 1))) {
return undefined;
}
for (Walk t113179(listed({Value((-3.6)), Value(3.6)})); t113179.next();) { Value a2_54447 = t113179.now();
(void)({ const Value t113180[] = {P15_54445, a2_54447, Value(2.9), Value(1.7), ({ Value t113181 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t113181, (less(a2_54447, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_747, undefined, t113180, uint32_t(5)); });
}
if (less(get(get(K_54442, NM(186), SITE(74655)), NM(367), SITE(74656)), Value((-9.0)), 1)) {
{
{ double e_54449 = 0.0;
for (; (e_54449 < 8.0); (e_54449 = (e_54449 + 1.0))) {
if (less(({ const Value t113183 = T5_54444; ({ const Value t113184[] = {Value((e_54449 + 3.0))}; invoke(t113183, NM(152), SITE(74657), t113184, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t113185[] = {K_54442, q2_54443, Value(((-7.0) + (e_54449 * 1.85))), made(SHAPE(1338), {TX(921), Value((truthy(double(i32(e_54449) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_54449, 3.0) == 0.0) ? TX(664) : ({ 0.0; undefined; })), Value(((e_54449 == 4.0) ? 2.0 : 0.0)), TX(6673)}), Value(e_54449)}; call(G.one2_744, undefined, t113185, uint32_t(5)); });
}
} }
Value g_54448 = ({ const Value t113186[] = {K_54442, Value(6.0), Value(0.9), ({ const Value t113187 = T5_54444; ({ const Value t113188[] = {Value(1.0)}; invoke(t113187, NM(152), SITE(74658), t113188, uint32_t(1)); }); })}; call(G.toFro_429, undefined, t113186, uint32_t(4)); });
(void)({ const Value t113189 = K_54442; ({ const Value t113190[] = {({ Value t113191 = get(q2_54443, NM(77), SITE(74659)); add(t113191, get(g_54448, NM(7), SITE(74660))); }), get(q2_54443, NM(133), SITE(74661)), made(SHAPE(1339), {TX(399), TX(6674), TX(88), TX(664), Value((num(get(g_54448, NM(105), SITE(74662))) * 4.4)), get(g_54448, NM(139), SITE(74663))})}; invoke(t113189, NM(151), SITE(74664), t113190, uint32_t(3)); }); });
{ double e_54450 = 0.0;
for (; (e_54450 < 4.0); (e_54450 = (e_54450 + 1.0))) {
(void)({ const Value t113193 = P15_54445; ({ const Value t113194[] = {Value(((-6.0) + (e_54450 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t113193, NM(263), SITE(74665), t113194, uint32_t(6)); }); });
} }
}
}
{ double e_54451 = 0.0;
for (; (e_54451 <= 16.0); (e_54451 = (e_54451 + 1.0))) {
(void)({ const Value t113196 = P15_54445; ({ const Value t113197[] = {Value(((-8.0) + e_54451)), Value((3.7 + (0.5 * std::cos((e_54451 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t113196, NM(272), SITE(74666), t113197, uint32_t(6)); }); });
} }
return undefined;
}
// rnd 22424
Value w8224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t114904 = get(self, NM(550), SITE(75822)); invoke(t114904, NM(1295), SITE(75823), nullptr, uint32_t(0)); });
}
// put7 22586
Value f8239(Value k_55270, Value x_55271, Value prep_55272, Value T5_55246, double dir_55258, Value moto2_55254, Value st4_55245, Value L3_55263, Value V4_55257) { 
Value o_55273 = ({ const Value t115212 = T5_55246; ({ const Value t115213[] = {x_55271, Value(dir_55258), ({ const Value t115214 = get(T5_55246, NM(4), SITE(76124)); ({ const Value t115215[] = {x_55271, Value(0.0)}; invoke(t115214, NM(53), SITE(76125), t115215, uint32_t(2)); }); }), Value((truthy(moto2_55254) ? 1.0 : 0.0)), get(st4_55245, NM(1419), SITE(76126)), listed({k_55270, Value(1.0), Value(1.0)}), Value(function(w8240, "", 1, {prep_55272, L3_55263, V4_55257, moto2_55254}, 2))}; invoke(t115212, NM(247), SITE(76127), t115213, uint32_t(7)); }); });
if (truthy(o_55273)) {
(void)({ const Value t115216 = L3_55263; ({ const Value t115217[] = {o_55273}; invoke(t115216, NM(2), SITE(76128), t115217, uint32_t(1)); }); });
}
return o_55273;
}
// lag 23544
Value w8337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55736 = c[0]; Value dz_55737 = c[1]; Value a2_55738 = c[2]; 
double u_55739 = (({ Value t116423 = ({ const Value t116422 = get(o_55736, NM(545), SITE(77413)); truthy(t116422) ? t116422 : Value(0.0); }); (num(t116423) * num(get(o_55736, NM(139), SITE(77414)))); }) * Jsign(num(dz_55737)));
return Value(((u_55739 < (-0.05)) ? (((-2.0) * u_55739) / num(a2_55738)) : 0.0));
}
// others 23568
Value w8342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55757 = c[0]; Value W9_55758 = c[1]; Value but_55759 = c[2]; 
Value T5_55760 = get(self, NM(550), SITE(77435)); Value out10_55761 = Value(array());
for (Walk t116443(get(T5_55760, NM(198), SITE(77436))); t116443.next();) { Value q2_55762 = t116443.now();
{
if ((equal(q2_55762, o_55757) || equal(q2_55762, but_55759))) {
continue;
}
double d_55763 = ({ Value t116444 = get(q2_55762, NM(77), SITE(77437)); (num(t116444) - num(get(o_55757, NM(77), SITE(77438)))); });
if ((std::fabs(d_55763) > (40.0 + (num(({ Value t116445 = get(q2_55762, NM(182), SITE(77439)); add(t116445, get(o_55757, NM(182), SITE(77440))); })) * num(W9_55758))))) {
continue;
}
Value m3_55764 = ({ const Value t116446 = self; ({ const Value t116447[] = {o_55757, q2_55762, W9_55758}; invoke(t116446, NM(117), SITE(77441), t116447, uint32_t(3)); }); });
if (!truthy(m3_55764)) {
continue;
}
if (((({ Value t116448 = get(q2_55762, NM(139), SITE(77442)); equal(t116448, get(o_55757, NM(139), SITE(77443))); }) && !truthy(get(q2_55762, NM(541), SITE(77444)))) && less(element(m3_55764, 0.0), Value(0.0), 1))) {
{
double u_55768 = std::fabs(({ Value t116449 = get(q2_55762, NM(182), SITE(77445)); (num(t116449) - num(get(o_55757, NM(182), SITE(77446)))); }));
if (less(element(m3_55764, 0.0), Value((0.7 + (u_55768 / 9.0))), 1)) {
continue;
}
}
}
Value h4_55765 = ({ const Value t116450[] = {q2_55762}; call(G.halfOf_957, undefined, t116450, uint32_t(1)); }); Value z0_55766 = ({ const Value t116453 = get(q2_55762, NM(257), SITE(77447)); !t116453.none() ? t116453 : ({ const Value t116451 = get(T5_55760, NM(4), SITE(77448)); ({ const Value t116452[] = {get(q2_55762, NM(77), SITE(77449)), get(q2_55762, NM(53), SITE(77450)), get(q2_55762, NM(139), SITE(77451))}; invoke(t116451, NM(133), SITE(77452), t116452, uint32_t(3)); }); }); }); Value z1_55767 = ({ const Value t116458 = get(q2_55762, NM(257), SITE(77453)); !t116458.none() ? t116458 : (truthy(({ const Value t116457 = get(q2_55762, NM(541), SITE(77459)); truthy(t116457) ? t116457 : Value(({ Value t116456 = get(q2_55762, NM(522), SITE(77460)); equal(t116456, ({ 0.0; undefined; })); })); })) ? z0_55766 : ({ const Value t116454 = get(T5_55760, NM(4), SITE(77454)); ({ const Value t116455[] = {get(q2_55762, NM(77), SITE(77455)), get(q2_55762, NM(522), SITE(77456)), get(q2_55762, NM(139), SITE(77457))}; invoke(t116454, NM(133), SITE(77458), t116455, uint32_t(3)); }); })); });
(void)({ const Value t116459 = out10_55761; ({ const Value t116460[] = {made(SHAPE(1383), {q2_55762, Value((Jmin(num(z0_55766), num(z1_55767)) - num(h4_55765))), add(Value(Jmax(num(z0_55766), num(z1_55767))), h4_55765), element(m3_55764, 0.0), element(m3_55764, 1.0)})}; invoke(t116459, NM(2), SITE(77461), t116460, uint32_t(1)); }); });
}
}
return out10_55761;
}
// guard 24130
Value w8398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56085 = c[0]; Value me_56086 = c[1]; 
Value T5_56087 = get(self, NM(550), SITE(78192)); Value S37_56088 = get(self, NM(631), SITE(78193));
if (({ Value t117220 = get(o_56085, NM(1660), SITE(78194)); less(t117220, get(T5_56087, NM(148), SITE(78195)), 1); })) {
return undefined;
}
Value h4_56089 = ({ const Value t117221[] = {o_56085}; call(G.halfOf_957, undefined, t117221, uint32_t(1)); }); Value a2_56090 = ({ const Value t117222 = get(T5_56087, NM(4), SITE(78196)); ({ const Value t117223[] = {get(o_56085, NM(77), SITE(78197)), ({ const Value t117224 = get(o_56085, NM(522), SITE(78198)); !t117224.none() ? t117224 : get(o_56085, NM(53), SITE(78199)); }), get(o_56085, NM(139), SITE(78200))}; invoke(t117222, NM(133), SITE(78201), t117223, uint32_t(3)); }); }); Value z_56091 = ({ const Value t117225 = S37_56088; ({ const Value t117226[] = {o_56085}; invoke(t117225, NM(133), SITE(78202), t117226, uint32_t(1)); }); }); Value e_56092 = element(({ const Value t117231 = ({ const Value t117229 = ({ const Value t117227 = S37_56088; ({ const Value t117228[] = {o_56085, Value(1.7)}; invoke(t117227, NM(1007), SITE(78203), t117228, uint32_t(2)); }); }); ({ const Value t117230[] = {Value(function(w8399, "", 1, {o_56085, a2_56090, z_56091, h4_56089}, 2))}; invoke(t117229, NM(52), SITE(78204), t117230, uint32_t(1)); }); }); ({ const Value t117232[] = {Value(function(w8400, "", 2, {}, 2))}; invoke(t117231, NM(67), SITE(78205), t117232, uint32_t(1)); }); }), 0.0);
if (!truthy(e_56092)) {
return undefined;
}
if (({ Value t117233 = get(get(e_56092, NM(581), SITE(78206)), NM(2782), SITE(78207)); !equal(t117233, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t117237 = (({ double t117236 = std::fabs(({ Value t117234 = get(o_56085, NM(77), SITE(78209)); (num(t117234) - num(get(T5_56087, NM(77), SITE(78210)))); })); (t117236 < ((num(({ Value t117235 = get(o_56085, NM(58), SITE(78211)); add(t117235, get(T5_56087, NM(58), SITE(78212))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_56087, NM(148), SITE(78208)), Value(0.4))); set(o_56085, NM(2783), t117237, SITE(78213)); t117237; });
return undefined;
}
}
(void)({ const Value t117238 = add(get(T5_56087, NM(148), SITE(78214)), Value(0.2)); set(o_56085, NM(1660), t117238, SITE(78215)); t117238; });
Value B13_56093 = ({ const Value t117244 = ({ const Value t117239 = self; ({ const Value t117240[] = {o_56085}; invoke(t117239, NM(595), SITE(78216), t117240, uint32_t(1)); }); }); truthy(t117244) ? t117244 : ({ Obj* t117241 = object(3); copyInto(t117241, ({ const Value t117242 = self; ({ const Value t117243[] = {Value(0.0), Value(0.1), o_56085}; invoke(t117242, NM(1196), SITE(78217), t117243, uint32_t(3)); }); })); t117241->put(NM(1166), Value(0.0)); t117241->put(NM(75), Value(9.0)); Value{t117241}; }); }); Value r_56094 = ({ const Value t117245 = self; ({ const Value t117246[] = {o_56085, get(B13_56093, NM(1166), SITE(78218)), B13_56093, Value(2.5)}; invoke(t117245, NM(105), SITE(78219), t117246, uint32_t(4)); }); });
if (truthy(({ const Value t117247 = r_56094; !truthy(t117247) ? t117247 : Value(!less(get(r_56094, NM(881), SITE(78220)), Value(0.0), 1)); }))) {
{
(void)({ const Value t117248 = self; ({ const Value t117249[] = {o_56085, r_56094, get(e_56092, NM(1166), SITE(78221)), (truthy(get(r_56094, NM(879), SITE(78222))) ? TX(6747) : TX(1006))}; invoke(t117248, NM(2826), SITE(78223), t117249, uint32_t(4)); }); });
return undefined;
}
}
Value q2_56095 = get(e_56092, NM(581), SITE(78224)); Value m3_56096 = made(SHAPE(1390), {Value((Jmin(num(a2_56090), num(z_56091)) - num(h4_56089))), add(Value(Jmax(num(a2_56090), num(z_56091))), h4_56089), get(e_56092, NM(1167), SITE(78225))}); Value f3_56097 = ({ const Value t117254 = ({ const Value t117250 = S37_56088; ({ const Value t117251[] = {q2_56095, get(e_56092, NM(1166), SITE(78226)), m3_56096, add(get(e_56092, NM(1167), SITE(78227)), Value(1.5))}; invoke(t117250, NM(370), SITE(78228), t117251, uint32_t(4)); }); }); truthy(t117254) ? t117254 : ({ const Value t117252 = S37_56088; ({ const Value t117253[] = {q2_56095, get(e_56092, NM(1166), SITE(78229)), m3_56096, add(get(e_56092, NM(1167), SITE(78230)), Value(1.5))}; invoke(t117252, NM(59), SITE(78231), t117253, uint32_t(4)); }); }); });
if (truthy(f3_56097)) {
{
(void)({ const Value t117255 = self; ({ const Value t117256[] = {q2_56095, f3_56097, get(e_56092, NM(1166), SITE(78232)), (truthy(get(f3_56097, NM(879), SITE(78233))) ? TX(6747) : TX(6748)), Value(G.LONG_882)}; invoke(t117255, NM(2826), SITE(78234), t117256, uint32_t(5)); }); });
(void)({ const Value t117257 = get(T5_56087, NM(859), SITE(78235)); ({ const Value t117258[] = {q2_56095, get(q2_56095, NM(2782), SITE(78236)), add(get(e_56092, NM(1167), SITE(78237)), Value(0.2)), Value(true)}; invoke(t117257, NM(2049), SITE(78238), t117258, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t117259 = 0.5; set(q2_56095, NM(1976), Value(t117259), SITE(78239)); t117259; });
(void)({ const Value t117263 = (({ double t117262 = std::fabs(({ Value t117260 = get(o_56085, NM(77), SITE(78241)); (num(t117260) - num(get(T5_56087, NM(77), SITE(78242)))); })); (t117262 < ((num(({ Value t117261 = get(o_56085, NM(58), SITE(78243)); add(t117261, get(T5_56087, NM(58), SITE(78244))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_56087, NM(148), SITE(78240)), Value(0.4))); set(o_56085, NM(2783), t117263, SITE(78245)); t117263; });
}
}
return undefined;
}
// lie 26135
Value w8536(const Call& c) { Globals& G = *now_; (void)c;     Value t_56872 = c[0]; 
return made(SHAPE(1421), {Value(0.14), Value(((-num(G.PI3_1009)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t119885[] = {Value((num(t_56872) * 1.1))}; call(G.sin2_1004, undefined, t119885, uint32_t(1)); }))))});
}
// monkeyWalk 29870
Value w8665(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57186 = c[0]; Value x_57187 = c[1]; Value y_57188 = c[2]; Value m3_57189 = c[3]; Value o_57190 = c[4]; 
return f737(c2_57186, x_57187, y_57188, m3_57189, o_57190, get(G.KINDS3_1096, NM(2864), SITE(81376)), 1.0);
}
// macaqueWalk 29870
Value w8667(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57196 = c[0]; Value x_57197 = c[1]; Value y_57198 = c[2]; Value m3_57199 = c[3]; Value o_57200 = c[4]; 
return f737(c2_57196, x_57197, y_57198, m3_57199, o_57200, get(G.KINDS3_1096, NM(2865), SITE(81378)), 1.0);
}
// railOff 30288
Value w8689(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57261 = c[0]; Value side7_57262 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t120538[] = {q2_57261, side7_57262}; call(G.paved_1140, undefined, t120538, uint32_t(2)); })))));
}
// step 30697
Value w8751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t121042 = c[0]; needObject(t121042); Value s2_57511 = get(t121042, NM(77), SITE(81813)); Value v_57512 = get(t121042, NM(182), SITE(81814)); Value dt_57513 = get(t121042, NM(2460), SITE(81815)); Value len2_57514 = get(t121042, NM(58), SITE(81816)); Value d_57515 = get(t121042, NM(232), SITE(81817)); Value things21_57516 = get(t121042, NM(1385), SITE(81818)); Value t121043 = get(t121042, NM(909), SITE(81819)); if (t121043.undef()) t121043 = Value(0.0); Value pump_57517 = t121043; Value inside13_57518 = get(t121042, NM(1009), SITE(81820)); 
double mid5_57519 = (num(s2_57511) - num(d_57515));
if (less(dt_57513, Value(0.0), 1)) {
{
(void)({ const Value t121044 = self; const Value t121046 = get(t121044, NM(120), SITE(81821)); const Value t121047 = add(t121046, Value(({ double t121049 = ({ double t121048 = ((num(v_57512) - num(get(self, NM(1226), SITE(81822)))) / num(dt_57513)); (t121048 - num(get(self, NM(120), SITE(81823)))); }); (t121049 * (1.0 - std::exp(((-num(dt_57513)) / 0.15)))); }))); set(t121044, NM(120), t121047, SITE(81824)); t121047; });
(void)({ const Value t121050 = v_57512; set(self, NM(1226), t121050, SITE(81825)); t121050; });
}
}
if (((!truthy(inside13_57518) && less(({ const Value t121051[] = {Value(({ Value t121052 = get(self, NM(878), SITE(81826)); (num(t121052) - num(get(G.STOP_774, NM(879), SITE(81827)))); }))}; call(G.abs4_1152, undefined, t121051, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(632), SITE(81828))))) {
{
(void)({ const Value t121053 = get(G.STOP_774, NM(879), SITE(81829)); set(self, NM(878), t121053, SITE(81830)); t121053; });
(void)({ const Value t121054 = TX(6765); set(self, NM(537), t121054, SITE(81831)); t121054; });
return Value(0.0);
}
}
Value V4_57520 = ({ const Value t121055[] = {v_57512}; call(G.abs4_1152, undefined, t121055, uint32_t(1)); }); Value o_57521 = made(SHAPE(1459), {s2_57511, get(self, NM(878), SITE(81832)), get(self, NM(632), SITE(81833)), len2_57514, V4_57520, Value(1.9)});
Value tightest_57522 = undefined;
if (truthy(({ const bool t121056 = less(V4_57520, Value(0.02), 1); !t121056 ? Value(t121056) : lengthOf(things21_57516, SITE(81834)); }))) {
{
bool flip4_57524 = less(v_57512, Value(0.0), 0); Value T5_57525 = (flip4_57524 ? ({ const Value t121057 = things21_57516; ({ const Value t121058[] = {Value(function(w8752, "", 1, {Value(mid5_57519)}, 2))}; invoke(t121057, NM(16), SITE(81835), t121058, uint32_t(1)); }); }) : things21_57516); Value q3_57526 = (flip4_57524 ? ({ Obj* t121059 = object(3); copyInto(t121059, o_57521); t121059->put(NM(77), Value(((2.0 * mid5_57519) - num(s2_57511)))); t121059->put(NM(632), Value((-num(get(o_57521, NM(632), SITE(81836)))))); Value{t121059}; }) : o_57521); double far7_57527 = ({ double t121060 = (9.0 + (num(V4_57520) * 3.0)); (t121060 + ((num(V4_57520) * num(V4_57520)) / 5.0)); }); Value n3_57529 = ({ const Value t121061[] = {len2_57514, Value(1.9)}; call(G.need_1183, undefined, t121061, uint32_t(2)); }); bool slow5_57530 = (({ Value t121063 = get(self, NM(120), SITE(81837)); (num(t121063) * num(({ const Value t121062[] = {v_57512}; call(G.sign_1159, undefined, t121062, uint32_t(1)); }))); }) < (-0.12)); double halt_57531 = (slow5_57530 ? ({ double t121066 = (num(V4_57520) * num(V4_57520)); (t121066 / ({ double t121065 = (2.0 * (-num(get(self, NM(120), SITE(81838))))); (t121065 * num(({ const Value t121064[] = {v_57512}; call(G.sign_1159, undefined, t121064, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_57532 = f8753(get(self, NM(537), SITE(81839)), q3_57526, mid5_57519, T5_57525, far7_57527); Value trig_57533 = ({ const Value t121067[] = {({ Value t121068 = add(n3_57529, Value(0.5)); add(t121068, Value((num(V4_57520) * 1.2))); }), Value((less(V4_57520, Value(4.0), 1) ? ((2.0 * num(({ const Value t121069[] = {Value(((0.6 * num(V4_57520)) * num(V4_57520)))}; call(G.sqrt4_1158, undefined, t121069, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_1156, undefined, t121067, uint32_t(2)); });
if (!equal(get(self, NM(537), SITE(81840)), TX(6765))) {
{
Value h5_57537 = f8753(TX(6765), q3_57526, mid5_57519, T5_57525, far7_57527);
if ((!truthy(get(h5_57537, NM(883), SITE(81841))) || (({ Value t121071 = get(h5_57537, NM(488), SITE(81842)); less(t121071, ({ const Value t121070[] = {add(n3_57529, Value(5.0)), add(trig_57533, Value(4.0))}; call(G.max5_1156, undefined, t121070, uint32_t(2)); }), 1); }) && ({ Value t121072 = get(h5_57537, NM(488), SITE(81843)); less(t121072, Value((num(get(now4_57532, NM(488), SITE(81844))) - 1.0)), 1); })))) {
(void)({ const Value t121073 = TX(6765); set(self, NM(537), t121073, SITE(81845)); t121073; });
}
}
}
if (truthy(({ const Value t121076 = ({ const Value t121075 = ({ const Value t121074 = get(now4_57532, NM(883), SITE(81846)); !truthy(t121074) ? t121074 : Value(less(get(now4_57532, NM(488), SITE(81847)), trig_57533, 0)); }); !truthy(t121075) ? t121075 : Value(!(halt_57531 < (num(get(now4_57532, NM(488), SITE(81848))) - 0.2))); }); !truthy(t121076) ? t121076 : Value(!((((slow5_57530 && !flip4_57524) && less(pump_57517, Value((-0.4)), 1)) && less(pump_57517, get(now4_57532, NM(488), SITE(81849)), 0)) && less(V4_57520, Value(5.0), 0))); }))) {
{
Value l_57538 = element(({ const Value t121081 = ({ const Value t121079 = ({ const Value t121077 = listed({TX(6765), TX(1577), TX(1692)}); ({ const Value t121078[] = {Value(function(w8754, "", 1, {self}, 2))}; invoke(t121077, NM(52), SITE(81850), t121078, uint32_t(1)); }); }); ({ const Value t121080[] = {Value(function(w8755, "", 1, {q3_57526, Value(mid5_57519), T5_57525, Value(far7_57527)}, 2))}; invoke(t121079, NM(16), SITE(81851), t121080, uint32_t(1)); }); }); ({ const Value t121082[] = {Value(function(w8756, "", 2, {}, 2))}; invoke(t121081, NM(67), SITE(81852), t121082, uint32_t(1)); }); }), 0.0);
if (({ Value t121083 = element(l_57538, 1.0); less(t121083, add(get(now4_57532, NM(488), SITE(81853)), Value(1.5)), 1); })) {
(void)({ const Value t121084 = element(l_57538, 0.0); set(self, NM(537), t121084, SITE(81854)); t121084; });
} else {
if (equal(get(self, NM(537), SITE(81855)), TX(6765))) {
(void)({ const Value t121085 = TX(1577); set(self, NM(537), t121085, SITE(81856)); t121085; });
}
}
}
}
Value h4_57534 = f781(q3_57526, ({ Value t121086 = G.YARD_1160; element(t121086, get(self, NM(537), SITE(81857))); }), Value(mid5_57519), T5_57525, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t121087 = get(h4_57534, NM(883), SITE(81858)); !truthy(t121087) ? t121087 : Value(less(get(h4_57534, NM(488), SITE(81859)), Value(5.0), 0)); }))) {
(void)(tightest_57522 = ({ const Value t121088[] = {Value(1.1), Value((({ Value t121091 = ({ const Value t121089[] = {len2_57514}; call(G.tight_1174, undefined, t121089, uint32_t(1)); }); (num(t121091) * num(({ const Value t121090[] = {Value((num(add(get(h4_57534, NM(488), SITE(81860)), Value(0.4))) / num(n3_57529)))}; call(G.clamp01_1187, undefined, t121090, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_1156, undefined, t121088, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_57516, SITE(81861)))) {
(void)({ const Value t121092 = TX(6765); set(self, NM(537), t121092, SITE(81862)); t121092; });
}
}
Value q2_57523 = made(SHAPE(1460), {s2_57511, get(self, NM(878), SITE(81863)), get(self, NM(632), SITE(81864))});
if (less(V4_57520, Value(0.0), 1)) {
(void)({ Value t121094 = ({ Value t121093 = G.YARD_1160; element(t121093, get(self, NM(537), SITE(81865))); }); double t121095 = (num(v_57512) * num(dt_57513)); f780(q2_57523, t121094, Value(t121095), V4_57520, len2_57514, Value(5.0), tightest_57522); });
}
(void)({ const Value t121096 = get(q2_57523, NM(878), SITE(81866)); set(self, NM(878), t121096, SITE(81867)); t121096; });
(void)({ const Value t121097 = get(q2_57523, NM(632), SITE(81868)); set(self, NM(632), t121097, SITE(81869)); t121097; });
return Value(({ Value t121098 = get(self, NM(878), SITE(81870)); (num(t121098) - num(get(G.STOP_774, NM(879), SITE(81871)))); }));
}
// bait 31610
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value K_57839 = c[0]; Value i_57840 = c[1]; Value B13_57841 = c[2]; Value T5_57842 = c[3]; 
Value P15_57843 = get(T5_57842, NM(663), SITE(82534)); Value wall5_57844 = ({ Value t122115 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t122115, Jmod(num(get(i_57840, NM(131), SITE(82535))), 3.0)); }); Value tin_57845 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_57846 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t122116 = B13_57841; ({ const Value t122117[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t122118[] = {({ const Value t122119 = wall5_57844; ({ const Value t122120[] = {Value(function(w8827, "", 1, {}, 2))}; invoke(t122119, NM(16), SITE(82536), t122120, uint32_t(1)); }); })}; call(P15_57843, undefined, t122118, uint32_t(1)); })}; invoke(t122116, NM(229), SITE(82537), t122117, uint32_t(5)); }); });
(void)({ const Value t122121 = B13_57841; ({ const Value t122122[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t122123[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_57843, undefined, t122123, uint32_t(1)); })}; invoke(t122121, NM(293), SITE(82538), t122122, uint32_t(2)); }); });
(void)({ const Value t122124 = B13_57841; ({ const Value t122125[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t122126[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_57843, undefined, t122126, uint32_t(1)); })}; invoke(t122124, NM(229), SITE(82539), t122125, uint32_t(5)); }); });
(void)({ const Value t122127 = B13_57841; ({ const Value t122128[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t122129[] = {wall5_57844}; call(P15_57843, undefined, t122129, uint32_t(1)); })}; invoke(t122127, NM(229), SITE(82540), t122128, uint32_t(5)); }); });
if (less(get(B13_57841, NM(250), SITE(82541)), Value(6.0), 1)) {
(void)({ const Value t122130 = B13_57841; ({ const Value t122131[] = {({ const Value t122132[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows_1220, undefined, t122132, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t122130, NM(261), SITE(82542), t122131, uint32_t(3)); }); });
}
(void)({ const Value t122133 = B13_57841; ({ const Value t122134[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t122135[] = {wall5_57844}; call(P15_57843, undefined, t122135, uint32_t(1)); })}; invoke(t122133, NM(293), SITE(82543), t122134, uint32_t(2)); }); });
(void)({ const Value t122136 = B13_57841; ({ const Value t122137[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t122138[] = {tin_57845}; call(P15_57843, undefined, t122138, uint32_t(1)); })}; invoke(t122136, NM(293), SITE(82544), t122137, uint32_t(2)); }); });
(void)({ const Value t122139 = T5_57842; ({ const Value t122140[] = {B13_57841}; invoke(t122139, NM(435), SITE(82545), t122140, uint32_t(1)); }); });
(void)({ const Value t122141 = B13_57841; ({ const Value t122142[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t122143[] = {tin_57845}; call(P15_57843, undefined, t122143, uint32_t(1)); })}; invoke(t122141, NM(293), SITE(82546), t122142, uint32_t(2)); }); });
(void)({ const Value t122144 = B13_57841; ({ const Value t122145[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t122146[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_57843, undefined, t122146, uint32_t(1)); }), Value(false)}; invoke(t122144, NM(229), SITE(82547), t122145, uint32_t(6)); }); });
for (Walk t122147(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t122147.next();) { Value x_57848 = t122147.now();
(void)({ const Value t122148 = B13_57841; ({ const Value t122149[] = {x_57848, Value(0.0), Value(0.16), Value(2.7), ({ const Value t122150[] = {white2_57846}; call(P15_57843, undefined, t122150, uint32_t(1)); })}; invoke(t122148, NM(229), SITE(82548), t122149, uint32_t(5)); }); });
}
(void)({ const Value t122151 = B13_57841; ({ const Value t122152[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t122153[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_57843, undefined, t122153, uint32_t(1)); })}; invoke(t122151, NM(229), SITE(82549), t122152, uint32_t(5)); }); });
(void)({ const Value t122154 = B13_57841; ({ const Value t122155[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t122156[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_57843, undefined, t122156, uint32_t(1)); })}; invoke(t122154, NM(293), SITE(82550), t122155, uint32_t(2)); }); });
(void)({ const Value t122157 = B13_57841; ({ const Value t122158[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t122159[] = {white2_57846}; call(P15_57843, undefined, t122159, uint32_t(1)); })}; invoke(t122157, NM(246), SITE(82551), t122158, uint32_t(4)); }); });
(void)({ const Value t122160[] = {K_57839, B13_57841, T5_57842, TX(6803), Value((-0.1)), Value(4.3), Value(0.66), white2_57846}; call(G.say2_1219, undefined, t122160, uint32_t(8)); });
(void)({ const Value t122161 = B13_57841; ({ const Value t122162[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t122163[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_57843, undefined, t122163, uint32_t(1)); })}; invoke(t122161, NM(229), SITE(82552), t122162, uint32_t(5)); }); });
(void)({ const Value t122164 = B13_57841; ({ const Value t122165[] = {TX(6791), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t122166 = K_57839; ({ const Value t122167[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t122166, NM(248), SITE(82553), t122167, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t122164, NM(37), SITE(82554), t122165, uint32_t(7)); }); });
{ double e_57849 = 0.0;
for (; (e_57849 < 5.0); (e_57849 = (e_57849 + 1.0))) {
{
double x_57850 = ({ double t122169 = (10.1 + (Jmod(e_57849, 3.0) * 0.92)); (t122169 + ((e_57849 > 2.0) ? 0.4 : 0.0)); }); double y_57851 = ((e_57849 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t122170 = B13_57841; ({ const Value t122171[] = {Value(x_57850), Value(y_57851), Value(0.86), Value(0.6), ({ const Value t122172[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_57843, undefined, t122172, uint32_t(1)); })}; invoke(t122170, NM(229), SITE(82555), t122171, uint32_t(5)); }); });
(void)({ const Value t122173 = B13_57841; ({ const Value t122174[] = {listed({listed({listed({Value(x_57850), Value(y_57851)}), listed({Value((x_57850 + 0.86)), Value((y_57851 + 0.6))})}), listed({listed({Value((x_57850 + 0.86)), Value(y_57851)}), listed({Value(x_57850), Value((y_57851 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t122173, NM(261), SITE(82556), t122174, uint32_t(3)); }); });
}
} }
if (!truthy(get(T5_57842, NM(414), SITE(82557)))) {
{
for (Walk t122175(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t122175.next();) { const Value t122176 = listOf(t122175.now()); Value x_57852 = element(t122176, 0.0); Value d_57853 = element(t122176, 1.0);
{
double a2_57854 = (0.07 * std::sin(num(add(Value((num(get(K_57839, NM(148), SITE(82558))) * 1.3)), x_57852))));
(void)({ const Value t122177 = B13_57841; ({ const Value t122178[] = {listed({listed({f8828((-0.1), 0.04, x_57852, d_57853, a2_57854), f8828(0.35, 0.0, x_57852, d_57853, a2_57854), f8828(0.8, 0.06, x_57852, d_57853, a2_57854)}), listed({f8828(0.05, 0.02, x_57852, d_57853, a2_57854), f8828(0.0, 0.5, x_57852, d_57853, a2_57854), f8828((-0.22), 1.25, x_57852, d_57853, a2_57854)}), listed({f8828(0.6, 0.02, x_57852, d_57853, a2_57854), f8828(0.6, 0.46, x_57852, d_57853, a2_57854), f8828(0.0, 0.46, x_57852, d_57853, a2_57854)}), listed({f8828(0.62, 0.7, x_57852, d_57853, a2_57854), f8828((-0.05), 0.7, x_57852, d_57853, a2_57854)})}), Value(Jmax(1.2, (0.07 * num(get(B13_57841, NM(250), SITE(82559)))))), Value(1.0), white2_57846}; invoke(t122177, NM(261), SITE(82560), t122178, uint32_t(4)); }); });
}
}
(void)({ const Value t122179 = B13_57841; ({ const Value t122180[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t122181[] = {white2_57846}; call(P15_57843, undefined, t122181, uint32_t(1)); })}; invoke(t122179, NM(293), SITE(82561), t122180, uint32_t(2)); }); });
(void)({ const Value t122182 = B13_57841; ({ const Value t122183[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t122184[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_57843, undefined, t122184, uint32_t(1)); }), Value(false)}; invoke(t122182, NM(293), SITE(82562), t122183, uint32_t(3)); }); });
(void)({ const Value t122185 = B13_57841; ({ const Value t122186[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t122187[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_57843, undefined, t122187, uint32_t(1)); })}; invoke(t122185, NM(229), SITE(82563), t122186, uint32_t(5)); }); });
(void)({ const Value t122188 = B13_57841; ({ const Value t122189[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t122190[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_57843, undefined, t122190, uint32_t(1)); })}; invoke(t122188, NM(229), SITE(82564), t122189, uint32_t(5)); }); });
(void)({ const Value t122191 = B13_57841; ({ const Value t122192[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t122193[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_57843, undefined, t122193, uint32_t(1)); })}; invoke(t122191, NM(246), SITE(82565), t122192, uint32_t(4)); }); });
(void)({ const Value t122194 = B13_57841; ({ const Value t122195[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t122194, NM(261), SITE(82566), t122195, uint32_t(4)); }); });
}
}
return undefined;
}
// function 32116
Value w8852(const Call& c) { (void)c;   const Value w_57958 = c.fn->held_()[0]; const Value th2_57957 = c.fn->held_()[1]; const Value q2_57959 = c.fn->held_()[2];  Value K_57960 = c[0]; Value i_57961 = c[1]; Value B13_57962 = c[2]; Value T5_57963 = c[3]; Value box10_57964 = c[4]; 
const Value t122439 = K_57960; needObject(t122439); Value css12_57965 = get(t122439, NM(248), SITE(82681)); Value L3_57966 = get(t122439, NM(186), SITE(82682)); Value c2_57967 = get(t122439, NM(154), SITE(82683)); Value F6_57968 = ({ const Value t122440[] = {Value(22.0)}; call(box10_57964, undefined, t122440, uint32_t(1)); }); double y_57969 = 4.75;
(void)({ const Value t122441 = c2_57967; invoke(t122441, NM(174), SITE(82684), nullptr, uint32_t(0)); });
(void)({ const Value t122442 = c2_57967; ({ const Value t122443[] = {({ const Value t122444 = B13_57962; ({ const Value t122445[] = {Value((-num(w_57958)))}; invoke(t122444, NM(108), SITE(82685), t122445, uint32_t(1)); }); }), ({ const Value t122446 = B13_57962; ({ const Value t122447[] = {Value(y_57969)}; invoke(t122446, NM(256), SITE(82686), t122447, uint32_t(1)); }); })}; invoke(t122442, NM(181), SITE(82687), t122443, uint32_t(2)); }); });
(void)({ const Value t122448 = c2_57967; ({ const Value t122449[] = {({ const Value t122450 = B13_57962; ({ const Value t122451[] = {w_57958}; invoke(t122450, NM(108), SITE(82688), t122451, uint32_t(1)); }); }), ({ const Value t122452 = B13_57962; ({ const Value t122453[] = {Value(y_57969)}; invoke(t122452, NM(256), SITE(82689), t122453, uint32_t(1)); }); })}; invoke(t122448, NM(180), SITE(82690), t122449, uint32_t(2)); }); });
(void)({ const Value t122454 = c2_57967; ({ const Value t122455[] = {({ const Value t122456 = F6_57968; ({ const Value t122457[] = {w_57958}; invoke(t122456, NM(108), SITE(82691), t122457, uint32_t(1)); }); }), ({ const Value t122458 = F6_57968; ({ const Value t122459[] = {Value(y_57969)}; invoke(t122458, NM(256), SITE(82692), t122459, uint32_t(1)); }); })}; invoke(t122454, NM(180), SITE(82693), t122455, uint32_t(2)); }); });
(void)({ const Value t122460 = c2_57967; ({ const Value t122461[] = {({ const Value t122462 = F6_57968; ({ const Value t122463[] = {Value((-num(w_57958)))}; invoke(t122462, NM(108), SITE(82694), t122463, uint32_t(1)); }); }), ({ const Value t122464 = F6_57968; ({ const Value t122465[] = {Value(y_57969)}; invoke(t122464, NM(256), SITE(82695), t122465, uint32_t(1)); }); })}; invoke(t122460, NM(180), SITE(82696), t122461, uint32_t(2)); }); });
(void)({ const Value t122466 = c2_57967; invoke(t122466, NM(179), SITE(82697), nullptr, uint32_t(0)); });
(void)({ const Value t122472 = ({ const Value t122467[] = {({ const Value t122468 = K_57960; ({ const Value t122469[] = {({ const Value t122470 = T5_57963; ({ const Value t122471[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t122470, NM(663), SITE(82698), t122471, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_57966, NM(218), SITE(82699)))))}; invoke(t122468, NM(249), SITE(82700), t122469, uint32_t(3)); }); })}; call(css12_57965, undefined, t122467, uint32_t(1)); }); set(c2_57967, NM(25), t122472, SITE(82701)); t122472; });
(void)({ const Value t122473 = c2_57967; invoke(t122473, NM(176), SITE(82702), nullptr, uint32_t(0)); });
(void)({ const Value t122474 = B13_57962; ({ const Value t122475[] = {Value((-num(w_57958))), Value(y_57969), Value((2.0 * num(w_57958))), th2_57957, ({ const Value t122476 = T5_57963; ({ const Value t122477[] = {q2_57959}; invoke(t122476, NM(663), SITE(82703), t122477, uint32_t(1)); }); })}; invoke(t122474, NM(229), SITE(82704), t122475, uint32_t(5)); }); });
(void)({ const Value t122478 = B13_57962; ({ const Value t122479[] = {Value((-num(w_57958))), Value((y_57969 + (num(th2_57957) * 0.32))), Value((2.0 * num(w_57958))), Value((num(th2_57957) * 0.36)), ({ const Value t122480[] = {({ const Value t122481 = T5_57963; ({ const Value t122482[] = {get(T5_57963, NM(892), SITE(82705))}; invoke(t122481, NM(663), SITE(82706), t122482, uint32_t(1)); }); })}; call(css12_57965, undefined, t122480, uint32_t(1)); }), Value(false)}; invoke(t122478, NM(229), SITE(82707), t122479, uint32_t(6)); }); });
if (less(get(L3_57966, NM(218), SITE(82708)), Value(0.01), 1)) {
{
(void)({ const Value t122486 = ({ const Value t122483[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t122484 = L3_57966; ({ const Value t122485[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t122484, NM(126), SITE(82709), t122485, uint32_t(4)); }); }))))}; call(css12_57965, undefined, t122483, uint32_t(2)); }); set(c2_57967, NM(25), t122486, SITE(82710)); t122486; });
(void)({ const Value t122487 = c2_57967; ({ const Value t122488[] = {({ const Value t122489 = B13_57962; ({ const Value t122490[] = {Value((-num(w_57958)))}; invoke(t122489, NM(108), SITE(82711), t122490, uint32_t(1)); }); }), Value((num(({ const Value t122491 = B13_57962; ({ const Value t122492[] = {Value(y_57969)}; invoke(t122491, NM(256), SITE(82712), t122492, uint32_t(1)); }); })) - 1.0)), Value(({ double t122493 = (2.0 * num(w_57958)); (t122493 * num(get(B13_57962, NM(250), SITE(82713)))); })), Value(1.4)}; invoke(t122487, NM(44), SITE(82714), t122488, uint32_t(4)); }); });
}
}
return undefined;
}
// function 33174
Value w8949(const Call& c) { (void)c;   const Value X_58340 = c.fn->held_()[0]; const Value S37_58335 = c.fn->held_()[1];  Value a2_58346 = c[0]; Value i_58347 = c[1]; 
(void)({ const double t124027 = (less(element(X_58340, i_58347), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_58346, NM(139), Value(t124027), SITE(84050)); t124027; });
(void)({ const Value t124029 = ({ const Value t124028 = TX(1221); set(a2_58346, NM(138), t124028, SITE(84051)); t124028; }); set(a2_58346, NM(476), t124029, SITE(84052)); t124029; });
return ({ const Value t124030 = S37_58335; ({ const Value t124031[] = {TX(1099), get(a2_58346, NM(7), SITE(84053)), add(get(a2_58346, NM(133), SITE(84054)), Value(0.02)), made(SHAPE(216), {TX(6812)})}; invoke(t124030, NM(954), SITE(84055), t124031, uint32_t(4)); }); });
}
// function 37885
static Sleeper g9053(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58633 = c[0]; 
Value a2_58634 = ({ const Value t125777 = S37_58633; ({ const Value t125778[] = {TX(727)}; invoke(t125777, NM(947), SITE(85303), t125778, uint32_t(1)); }); });
(void)({ const Value t125779 = TX(77); set(a2_58634, NM(57), t125779, SITE(85304)); t125779; });
(void)({ const Value t125782 = ({ const Value t125780 = S37_58633; ({ const Value t125781[] = {TX(78), TX(6830), TX(431), TX(6831)}; invoke(t125780, NM(946), SITE(85305), t125781, uint32_t(4)); }); }); set(a2_58634, NM(165), t125782, SITE(85306)); t125782; });
(void)({ const Value t125783 = TX(976); set(a2_58634, NM(476), t125783, SITE(85307)); t125783; });
(void)(co_await Each{({ const Value t125784 = a2_58634; ({ const Value t125785[] = {get(S37_58633, NM(7), SITE(85308)), get(S37_58633, NM(133), SITE(85309))}; invoke(t125784, NM(945), SITE(85310), t125785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125786 = a2_58634; ({ const Value t125787[] = {({ const Value t125788 = S37_58633; ({ const Value t125789[] = {TX(64), TX(976)}; invoke(t125788, NM(946), SITE(85311), t125789, uint32_t(2)); }); }), ({ const Value t125790 = S37_58633; ({ const Value t125791[] = {Value(6.0), Value(14.0)}; invoke(t125790, NM(140), SITE(85312), t125791, uint32_t(2)); }); })}; invoke(t125786, NM(949), SITE(85313), t125787, uint32_t(2)); }); })});
if (truthy(({ const bool t125794 = less(get(get(S37_58633, NM(966), SITE(85314)), NM(288), SITE(85315)), Value(9.0), 1); !t125794 ? Value(t125794) : ({ const Value t125792 = S37_58633; ({ const Value t125793[] = {Value(0.5)}; invoke(t125792, NM(236), SITE(85316), t125793, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t125795 = a2_58634; ({ const Value t125796[] = {TX(984), Value(3.0)}; invoke(t125795, NM(949), SITE(85317), t125796, uint32_t(2)); }); })});
(void)({ const Value t125797 = ({ 0.0; undefined; }); set(a2_58634, NM(57), t125797, SITE(85318)); t125797; });
(void)({ const Value t125798 = S37_58633; ({ const Value t125799[] = {TX(1042), Value((-20.0)), a2_58634}; invoke(t125798, NM(930), SITE(85319), t125799, uint32_t(3)); }); });
(void)({ const double t125800 = 0.0; set(a2_58634, NM(476), Value(t125800), SITE(85320)); t125800; });
(void)(co_await Each{({ const Value t125801 = a2_58634; ({ const Value t125802[] = {TX(983), Value(1.5)}; invoke(t125801, NM(949), SITE(85321), t125802, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125803 = a2_58634; ({ const Value t125804[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t125803, NM(951), SITE(85322), t125804, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t125805 = a2_58634; invoke(t125805, NM(951), SITE(85323), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9053(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9053(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38108
static Sleeper g9076(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58694 = c[0]; 
(void)({ const Value t126228 = S37_58694; ({ const Value t126229[] = {TX(995), get(S37_58694, NM(7), SITE(85618)), add(get(S37_58694, NM(133), SITE(85619)), Value(0.05)), made(SHAPE(216), {TX(6836)})}; invoke(t126228, NM(954), SITE(85620), t126229, uint32_t(4)); }); });
Value a2_58695 = ({ const Value t126230 = S37_58694; ({ const Value t126231[] = {TX(727), TX(12)}; invoke(t126230, NM(947), SITE(85621), t126231, uint32_t(2)); }); }); Value b_58696 = ({ const Value t126232 = S37_58694; ({ const Value t126233[] = {TX(727), TX(12)}; invoke(t126232, NM(947), SITE(85622), t126233, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126234 = S37_58694; ({ const Value t126235[] = {({ const Value t126236 = a2_58695; ({ const Value t126237[] = {Value((num(get(S37_58694, NM(7), SITE(85623))) - 0.7)), get(S37_58694, NM(133), SITE(85624))}; invoke(t126236, NM(945), SITE(85625), t126237, uint32_t(2)); }); }), ({ const Value t126238 = b_58696; ({ const Value t126239[] = {add(get(S37_58694, NM(7), SITE(85626)), Value(0.9)), get(S37_58694, NM(133), SITE(85627))}; invoke(t126238, NM(945), SITE(85628), t126239, uint32_t(2)); }); })}; invoke(t126234, NM(285), SITE(85629), t126235, uint32_t(2)); }); })});
(void)({ const Value t126241 = ({ const Value t126240 = TX(1270); set(b_58696, NM(476), t126240, SITE(85630)); t126240; }); set(a2_58695, NM(476), t126241, SITE(85631)); t126241; });
(void)({ const double t126242 = (-1.0); set(b_58696, NM(139), Value(t126242), SITE(85632)); t126242; });
(void)(co_await Each{({ const Value t126243 = S37_58694; ({ const Value t126244[] = {({ const Value t126245 = a2_58695; ({ const Value t126246[] = {TX(1270), ({ const Value t126247 = S37_58694; ({ const Value t126248[] = {Value(20.0), Value(45.0)}; invoke(t126247, NM(140), SITE(85633), t126248, uint32_t(2)); }); })}; invoke(t126245, NM(949), SITE(85634), t126246, uint32_t(2)); }); }), ({ const Value t126249 = b_58696; ({ const Value t126250[] = {TX(1270), Value(20.0)}; invoke(t126249, NM(949), SITE(85635), t126250, uint32_t(2)); }); })}; invoke(t126243, NM(285), SITE(85636), t126244, uint32_t(2)); }); })});
(void)({ const double t126251 = 0.0; set(a2_58695, NM(476), Value(t126251), SITE(85637)); t126251; });
(void)(co_await Each{({ const Value t126252 = a2_58695; ({ const Value t126253[] = {TX(670), Value(1.4)}; invoke(t126252, NM(949), SITE(85638), t126253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126254 = a2_58695; ({ const Value t126255[] = {TX(511), Value(3.0)}; invoke(t126254, NM(949), SITE(85639), t126255, uint32_t(2)); }); })});
(void)({ const double t126256 = 0.0; set(b_58696, NM(476), Value(t126256), SITE(85640)); t126256; });
(void)(co_await Each{({ const Value t126257 = S37_58694; ({ const Value t126258[] = {({ const Value t126259 = a2_58695; ({ const Value t126260[] = {Value(1.0)}; invoke(t126259, NM(951), SITE(85641), t126260, uint32_t(1)); }); }), ({ const Value t126261 = b_58696; ({ const Value t126262[] = {Value(1.0)}; invoke(t126261, NM(951), SITE(85642), t126262, uint32_t(1)); }); })}; invoke(t126257, NM(285), SITE(85643), t126258, uint32_t(2)); }); })});
co_return undefined;
}
Value w9076(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9076(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 39290
Value w9140(const Call& c) { (void)c;   const Value g_58922 = c.fn->held_()[0];   
return Value(f9138(g_58922));
}
// function 39336
Value w9151(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_58940 = c.fn->held_()[0];   
return ({ const Value t127037 = get(get(self, NM(896), SITE(86287)), NM(2898), SITE(86288)); ({ const Value t127038[] = {q2_58940}; invoke(t127037, NM(516), SITE(86289), t127038, uint32_t(1)); }); });
}
// function 39672
Value w9193(const Call& c) { (void)c;     Value S37_59080 = c[0]; 
return get(S37_59080, NM(314), SITE(86829));
}
// function 39851
Value w9238(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_59251 = c[0]; 
return ({ const Value t127961 = self; ({ const Value t127962[] = {a2_59251}; invoke(t127961, NM(629), SITE(87187), t127962, uint32_t(1)); }); });
}
// pieces 41747
Value w9379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60131 = c[0]; 
Value out10_60132 = Value(array());
for (Walk t129775(({ const Value t129776 = get(self, NM(818), SITE(88487)); invoke(t129776, NM(1319), SITE(88488), nullptr, uint32_t(0)); })); t129775.next();) { Value g_60133 = t129775.now();
{
double X_60134 = ({ Value t129777 = get(g_60133, NM(77), SITE(88489)); (num(t129777) - G.SIGN2_1394); });
if ((std::fabs((X_60134 - num(get(K_60131, NM(77), SITE(88490))))) < 80.0)) {
(void)({ const Value t129778 = out10_60132; ({ const Value t129779[] = {listed({Value(36.9), Value(function(w9380, "", 0, {K_60131, Value(X_60134), g_60133}, 2))})}; invoke(t129778, NM(2), SITE(88491), t129779, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t129780 = get(g_60133, NM(77), SITE(88492)); (num(t129780) - num(get(K_60131, NM(77), SITE(88493)))); })) > 90.0)) {
continue;
}
const Value t129781 = g_60133; needObject(t129781); Value T5_60135 = get(t129781, NM(1016), SITE(88494));
for (Walk t129782(get(g_60133, NM(198), SITE(88495))); t129782.next();) { Value q2_60137 = t129782.now();
{
Value p_60138 = f1561(g_60133, q2_60137, K_60131);
if (truthy(p_60138)) {
(void)({ const Value t129783 = out10_60132; ({ const Value t129784[] = {listed({get(q2_60137, NM(133), SITE(88496)), Value(function(w9381, "", 0, {K_60131, p_60138, q2_60137}, 2))})}; invoke(t129783, NM(2), SITE(88497), t129784, uint32_t(1)); }); });
}
}
}
double up6_60136 = (truthy(get(g_60133, NM(1682), SITE(88501))) ? (1.0 - num(({ const Value t129785 = get(K_60131, NM(186), SITE(88498)); ({ const Value t129786[] = {({ const Value t129787[] = {Value(double(i32(num(get(g_60133, NM(77), SITE(88499)))) | i32(0.0))), Value(771.0)}; call(G.hash_228, undefined, t129787, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t129785, NM(126), SITE(88500), t129786, uint32_t(4)); }); }))) : 0.0);
if ((up6_60136 > 0.01)) {
{
Value m3_60139 = get(g_60133, NM(1682), SITE(88502));
(void)({ const Value t129788 = out10_60132; ({ const Value t129789[] = {listed({get(m3_60139, NM(133), SITE(88503)), Value(function(w9382, "", 0, {K_60131, Value(up6_60136), m3_60139}, 2))})}; invoke(t129788, NM(2), SITE(88504), t129789, uint32_t(1)); }); });
}
}
}
}
return out10_60132;
}
// paintOf2 43446
Value w9427(const Call& c) { Globals& G = *now_; (void)c;     Value i_60364 = c[0]; Value t130180 = c[1]; if (t130180.undef()) t130180 = Value(0.0); Value v_60365 = t130180; 
return (equal(Value(kindOf(v_60365)), TX(104)) ? (truthy(({ const Value t130188 = v_60365; ({ const Value t130189[] = {TX(4503)}; invoke(t130188, NM(369), SITE(88713), t130189, uint32_t(1)); }); })) ? ({ const Value t130184 = ({ Value t130183 = G.WILD3_1442; element(t130183, ({ const Value t130181 = v_60365; ({ const Value t130182[] = {Value(2.0)}; invoke(t130181, NM(226), SITE(88711), t130182, uint32_t(1)); }); })); }); truthy(t130184) ? t130184 : element(element(G.PAINTS_1439, i_60364), 0.0); }) : ({ const Value t130187 = ({ const Value t130185 = G.PLAIN3_1444; ({ const Value t130186[] = {Value(function(w9428, "", 1, {v_60365}, 2))}; invoke(t130185, NM(370), SITE(88712), t130186, uint32_t(1)); }); }); truthy(t130187) ? t130187 : made(SHAPE(1535), {TX(6995), v_60365, G.SILVER_1430, TX(6932)}); })) : ({ const Value t130196 = ({ Value t130191; t130191 = ({ const Value t130192 = element(G.PAINTS_1439, i_60364); if (t130192.none()) goto L130190; element(t130192, v_60365); }); L130190: t130191; }); truthy(t130196) ? t130196 : ({ Value t130194; t130194 = ({ const Value t130195 = element(G.PAINTS_1439, i_60364); if (t130195.none()) goto L130193; element(t130195, 0.0); }); L130193: t130194; }); }));
}
// archOf 46683
Value w9473(const Call& c) { Globals& G = *now_; (void)c;     Value i_60531 = c[0]; 
Value m3_60532 = ({ const Value t130524 = Value(toStr(({ const Value t130523 = ({ Value t130521; t130521 = ({ const Value t130522 = element(G.D4_1475, i_60531); if (t130522.none()) goto L130520; get(t130522, NM(951), SITE(88888)); }); L130520: t130521; }); truthy(t130523) ? t130523 : TX(2); }))); ({ const Value t130525[] = {regex(TX(7006), "")}; invoke(t130524, NM(1075), SITE(88889), t130525, uint32_t(1)); }); });
return (truthy(m3_60532) ? made(SHAPE(1543), {Value((num(element(m3_60532, 1.0)) / 100.0)), Value((num(({ const Value t130526 = element(m3_60532, 2.0); truthy(t130526) ? t130526 : Value(0.0); })) / 100.0)), Value((num(({ const Value t130527 = element(m3_60532, 3.0); truthy(t130527) ? t130527 : Value(0.0); })) / 100.0))}) : null);
}
// things 48235
Value w9607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60677 = c[0]; 
Value k_60678 = ({ const Value t130844[] = {Value((num(s2_60677) / 1000.0))}; call(G.floor4_1526, undefined, t130844, uint32_t(1)); });
return ({ const Value t130845 = self; ({ const Value t130846[] = {get(self, NM(2556), SITE(89072)), k_60678, Value(function(w9608, "", 0, {k_60678, self}, 2)), Value(40.0)}; invoke(t130845, NM(668), SITE(89073), t130846, uint32_t(4)); }); });
}
// h4 48298
Value w9626(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_60743 = c.fn->held_()[0];  Value e_60749 = c[0]; 
return ({ const Value t131011 = self; ({ const Value t131012[] = {add(Value(40.0), e_60749), get(k_60743, NM(135), SITE(89180))}; invoke(t131011, NM(197), SITE(89181), t131012, uint32_t(2)); }); });
}
// function 48472
Value w9667(const Call& c) { (void)c;   const Value area5_60790 = c.fn->held_()[0]; const Value rubble2_60879 = c.fn->held_()[1]; const Value out10_60781 = c.fn->held_()[2];  Value p_60946 = c[0]; 
return f9641(p_60946, rubble2_60879, made(SHAPE(223), {Value(1.4)}), out10_60781);
}
// field 50680
Value w9821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_61959 = c[0]; Value s2_61960 = c[1]; Value t_61961 = c[2]; Value o_61962 = c[3]; Value F6_61963 = c[4]; 
Value n1_61964 = ({ const Value t133153[] = {get(self, NM(131), SITE(90209)), Value(111.0), Value(({ double t133154 = (num(t_61961) * 0.31); (t133154 + (num(s2_61960) / 61000.0)); }))}; call(G.noise_229, undefined, t133153, uint32_t(3)); }); Value n22_61965 = ({ const Value t133155[] = {get(self, NM(131), SITE(90210)), Value(112.0), Value(({ double t133156 = (num(t_61961) * 0.23); (t133156 - (num(s2_61960) / 83000.0)); }))}; call(G.noise_229, undefined, t133155, uint32_t(3)); }); Value n3_61966 = ({ const Value t133157[] = {get(self, NM(131), SITE(90211)), Value(113.0), Value(({ double t133158 = (num(t_61961) * 0.37); (t133158 + (num(s2_61960) / 47000.0)); }))}; call(G.noise_229, undefined, t133157, uint32_t(3)); });
if (equal(name_61959, TX(3267))) {
{
(void)({ const Value t133159 = get(o_61962, NM(201), SITE(90212)); set(F6_61963, NM(201), t133159, SITE(90213)); t133159; });
(void)({ const Value t133160 = get(o_61962, NM(113), SITE(90214)); set(F6_61963, NM(128), t133160, SITE(90215)); t133160; });
(void)({ const Value t133161 = get(o_61962, NM(382), SITE(90216)); set(F6_61963, NM(382), t133161, SITE(90217)); t133161; });
(void)({ const Value t133162 = get(o_61962, NM(129), SITE(90218)); set(F6_61963, NM(129), t133162, SITE(90219)); t133162; });
(void)({ const Value t133163 = get(o_61962, NM(334), SITE(90220)); set(F6_61963, NM(288), t133163, SITE(90221)); t133163; });
(void)({ const Value t133164 = get(o_61962, NM(139), SITE(90222)); set(F6_61963, NM(139), t133164, SITE(90223)); t133164; });
(void)({ const double t133169 = ({ const double t133168 = ({ const double t133167 = ({ const double t133166 = ({ const double t133165 = 0.0; set(F6_61963, NM(468), Value(t133165), SITE(90224)); t133165; }); set(F6_61963, NM(1368), Value(t133166), SITE(90225)); t133166; }); set(F6_61963, NM(2933), Value(t133167), SITE(90226)); t133167; }); set(F6_61963, NM(204), Value(t133168), SITE(90227)); t133168; }); set(F6_61963, NM(1281), Value(t133169), SITE(90228)); t133169; });
(void)({ const Value t133171 = ({ const Value t133170[] = {Value(((num(get(o_61962, NM(334), SITE(90229))) - 4.0) / 9.0))}; call(G.clamp4_224, undefined, t133170, uint32_t(1)); }); set(F6_61963, NM(1282), t133171, SITE(90230)); t133171; });
(void)({ const double t133172 = ((less(get(o_61962, NM(113), SITE(90232)), Value(0.75), 1) && less(get(o_61962, NM(129), SITE(90233)), Value(7.0), 1)) ? (0.67 * (num(get(o_61962, NM(113), SITE(90231))) - 0.55)) : 0.0); set(F6_61963, NM(1192), Value(t133172), SITE(90234)); t133172; });
double h4_61969 = Jmod(num(t_61961), 24.0); double early2_61970 = ({ Value t133175 = ({ const Value t133173[] = {Value(h4_61969), Value(2.5), Value(5.0)}; call(G.ease_227, undefined, t133173, uint32_t(3)); }); (num(t133175) * (1.0 - num(({ const Value t133174[] = {Value(h4_61969), Value(8.2), Value(10.5)}; call(G.ease_227, undefined, t133174, uint32_t(3)); })))); });
(void)({ const double t133189 = (((early2_61970 > 0.0) && less(get(o_61962, NM(113), SITE(90243)), Value(0.1), 0)) ? ({ double t133188 = ({ double t133186 = ({ double t133183 = ((truthy(({ Value t133177; t133177 = ({ const Value t133179 = ({ const Value t133178 = get(get(self, NM(78), SITE(90235)), NM(408), SITE(90236)); if (t133178.none()) goto L133176; element(t133178, get(o_61962, NM(393), SITE(90237))); }); if (t133179.none()) goto L133176; get(t133179, NM(497), SITE(90238)); }); L133176: t133177; })) ? 0.0 : 0.8) * early2_61970); (t133183 * num(({ const Value t133180[] = {({ const Value t133181[] = {get(self, NM(131), SITE(90239)), Value(91.0), Value(({ double t133182 = (num(s2_61960) / 7000.0); (t133182 + (std::floor((num(t_61961) / 24.0)) * 3.7)); }))}; call(G.noise_229, undefined, t133181, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_227, undefined, t133180, uint32_t(3)); }))); }); (t133186 * (1.0 - num(({ const Value t133184[] = {({ const Value t133185 = get(o_61962, NM(789), SITE(90240)); !t133185.none() ? t133185 : get(o_61962, NM(334), SITE(90241)); }), Value(3.5), Value(6.0)}; call(G.ease_227, undefined, t133184, uint32_t(3)); })))); }); (t133188 * (1.0 - num(({ const Value t133187[] = {get(o_61962, NM(201), SITE(90242)), Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t133187, uint32_t(3)); })))); }) : 0.0); set(F6_61963, NM(1175), Value(t133189), SITE(90244)); t133189; });
Value c2_61971 = get(o_61962, NM(201), SITE(90245)); Value w_61972 = get(o_61962, NM(113), SITE(90246));
(void)({ const Value t133193 = ({ const Value t133190[] = {Value(({ double t133192 = ({ double t133191 = ((num(c2_61971) * 1.25) - 0.3); (t133191 + (0.2 * num(n1_61964))); }); (t133192 + (0.5 * num(w_61972))); }))}; call(G.clamp4_224, undefined, t133190, uint32_t(1)); }); set(F6_61963, NM(1279), t133193, SITE(90247)); t133193; });
(void)({ const Value t133198 = ({ const Value t133194[] = {Value(({ double t133197 = (num(c2_61971) * 0.8); (t133197 + ({ double t133196 = (0.25 * num(n22_61965)); (t133196 * num(({ const Value t133195[] = {c2_61971, Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t133195, uint32_t(3)); }))); })); }))}; call(G.clamp4_224, undefined, t133194, uint32_t(1)); }); set(F6_61963, NM(1280), t133198, SITE(90248)); t133198; });
(void)({ const Value t133201 = ({ const Value t133199[] = {Value(({ double t133200 = (0.42 + (0.75 * num(n3_61966))); (t133200 * (1.0 - (0.8 * num(w_61972)))); }))}; call(G.clamp4_224, undefined, t133199, uint32_t(1)); }); set(F6_61963, NM(200), t133201, SITE(90249)); t133201; });
(void)({ const Value t133207 = ({ const Value t133202[] = {Value(({ double t133206 = ({ double t133203 = (1.12 - (0.95 * num(c2_61971))); (t133203 - (0.3 * num(w_61972))); }); (t133206 + ({ double t133205 = (0.3 * num(n22_61965)); (t133205 * num(({ const Value t133204[] = {c2_61971, Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t133204, uint32_t(3)); }))); })); }))}; call(G.clamp4_224, undefined, t133202, uint32_t(1)); }); set(F6_61963, NM(483), t133207, SITE(90250)); t133207; });
(void)({ const Value t133213 = ({ const Value t133208[] = {Value(({ double t133212 = ({ double t133209 = (1.05 - (0.8 * num(c2_61971))); (t133209 - (0.35 * num(w_61972))); }); (t133212 + ({ double t133211 = (0.55 * num(n1_61964)); (t133211 * num(({ const Value t133210[] = {c2_61971, Value(0.15), Value(0.5)}; call(G.ease_227, undefined, t133210, uint32_t(3)); }))); })); }))}; call(G.clamp4_224, undefined, t133208, uint32_t(1)); }); set(F6_61963, NM(318), t133213, SITE(90251)); t133213; });
return F6_61963;
}
}
if (equal(name_61959, TX(7016))) {
{
Value q2_61973 = get(self, NM(2927), SITE(90252)); Value w_61974 = get(q2_61973, NM(128), SITE(90253)); double c2_61975 = ({ Value t133215 = get(q2_61973, NM(873), SITE(90254)); double t133216 = (0.92 * num(({ const Value t133214[] = {w_61974, Value(0.0), Value(0.22)}; call(G.ease_227, undefined, t133214, uint32_t(3)); }))); Jmax(Jmax(num(t133215), t133216), (0.5 * num(get(q2_61973, NM(1208), SITE(90255))))); });
(void)({ const double t133217 = c2_61975; set(F6_61963, NM(201), Value(t133217), SITE(90256)); t133217; });
(void)({ const Value t133218 = w_61974; set(F6_61963, NM(128), t133218, SITE(90257)); t133218; });
(void)({ const double t133219 = (0.12 * c2_61975); set(F6_61963, NM(382), Value(t133219), SITE(90258)); t133219; });
(void)({ const Value t133220 = get(o_61962, NM(129), SITE(90259)); set(F6_61963, NM(129), t133220, SITE(90260)); t133220; });
(void)({ const double t133221 = (30.0 * Jpow(num(get(q2_61973, NM(288), SITE(90261))), 1.4)); set(F6_61963, NM(288), Value(t133221), SITE(90262)); t133221; });
(void)({ const double t133224 = ({ double t133223 = (258.0 + (34.0 * num(({ const Value t133222[] = {get(self, NM(131), SITE(90263)), Value(92.0), Value((num(get(self, NM(148), SITE(90264))) / 420.0))}; call(G.noise_229, undefined, t133222, uint32_t(3)); })))); (t133223 * G.RAD5_1623); }); set(F6_61963, NM(139), Value(t133224), SITE(90265)); t133224; });
(void)({ const double t133228 = ({ const double t133227 = ({ const double t133226 = ({ const double t133225 = 0.0; set(F6_61963, NM(1368), Value(t133225), SITE(90266)); t133225; }); set(F6_61963, NM(2933), Value(t133226), SITE(90267)); t133226; }); set(F6_61963, NM(204), Value(t133227), SITE(90268)); t133227; }); set(F6_61963, NM(1281), Value(t133228), SITE(90269)); t133228; });
(void)({ const double t133232 = ({ Value t133231 = ({ const Value t133229[] = {get(F6_61963, NM(288), SITE(90270)), Value(25.0), Value(34.0)}; call(G.ease_227, undefined, t133229, uint32_t(3)); }); (num(t133231) * num(({ const Value t133230[] = {w_61974, Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t133230, uint32_t(3)); }))); }); set(F6_61963, NM(468), Value(t133232), SITE(90271)); t133232; });
(void)({ const Value t133234 = ({ const Value t133233[] = {Value(((num(get(F6_61963, NM(288), SITE(90272))) - 4.0) / 14.0))}; call(G.clamp4_224, undefined, t133233, uint32_t(1)); }); set(F6_61963, NM(1282), t133234, SITE(90273)); t133234; });
(void)({ const Value t133235 = get(q2_61973, NM(1208), SITE(90274)); set(F6_61963, NM(1192), t133235, SITE(90275)); t133235; });
(void)({ const double t133236 = (0.95 * Jpow(num(get(q2_61973, NM(1175), SITE(90276))), 1.7)); set(F6_61963, NM(1175), Value(t133236), SITE(90277)); t133236; });
(void)({ const Value t133238 = ({ const Value t133237[] = {Value((((c2_61975 * 1.25) - 0.3) + (0.5 * num(w_61974))))}; call(G.clamp4_224, undefined, t133237, uint32_t(1)); }); set(F6_61963, NM(1279), t133238, SITE(90278)); t133238; });
(void)({ const Value t133240 = ({ const Value t133239[] = {Value((c2_61975 * 0.8))}; call(G.clamp4_224, undefined, t133239, uint32_t(1)); }); set(F6_61963, NM(1280), t133240, SITE(90279)); t133240; });
(void)({ const Value t133243 = ({ const Value t133241[] = {Value(({ double t133242 = (0.42 + (0.4 * num(n3_61966))); (t133242 * (1.0 - (0.8 * num(w_61974)))); }))}; call(G.clamp4_224, undefined, t133241, uint32_t(1)); }); set(F6_61963, NM(200), t133243, SITE(90280)); t133243; });
(void)({ const Value t133245 = ({ const Value t133244[] = {Value(((1.12 - (0.95 * c2_61975)) - (0.3 * num(w_61974))))}; call(G.clamp4_224, undefined, t133244, uint32_t(1)); }); set(F6_61963, NM(483), t133245, SITE(90281)); t133245; });
(void)({ const Value t133247 = ({ const Value t133246[] = {Value(((1.05 - (0.8 * c2_61975)) - (0.35 * num(w_61974))))}; call(G.clamp4_224, undefined, t133246, uint32_t(1)); }); set(F6_61963, NM(318), t133247, SITE(90282)); t133247; });
return F6_61963;
}
}
Value p_61967 = (equal(name_61959, TX(7018)) ? ({ const Value t133248 = get(self, NM(818), SITE(90283)); truthy(t133248) ? t133248 : get(G.P10_1630, NM(2956), SITE(90284)); }) : element(G.P10_1630, name_61959));
for (Walk t133249(G.KEYS_1633); t133249.next();) { Value k_61976 = t133249.now();
(void)({ const Value t133251 = ({ const Value t133250 = element(p_61967, k_61976); truthy(t133250) ? t133250 : Value(0.0); }); put(F6_61963, k_61976, t133251); t133251; });
}
{
Value l_61977 = (equal(name_61959, TX(7018)) ? null : element(G.LAYERS_1631, name_61959));
if (truthy(l_61977)) {
{
(void)({ const Value t133252 = element(l_61977, 0.0); set(F6_61963, NM(1279), t133252, SITE(90285)); t133252; });
(void)({ const Value t133255 = ({ const Value t133253[] = {Value(({ Value t133254 = element(l_61977, 1.0); (num(t133254) * (1.0 + (0.3 * num(n22_61965)))); }))}; call(G.clamp4_224, undefined, t133253, uint32_t(1)); }); set(F6_61963, NM(1280), t133255, SITE(90286)); t133255; });
(void)({ const Value t133258 = ({ const Value t133256[] = {Value(({ Value t133257 = element(l_61977, 2.0); (num(t133257) * (1.0 + (1.1 * num(n3_61966)))); }))}; call(G.clamp4_224, undefined, t133256, uint32_t(1)); }); set(F6_61963, NM(200), t133258, SITE(90287)); t133258; });
(void)({ const Value t133262 = ({ const Value t133259[] = {({ Value t133261 = element(l_61977, 3.0); add(t133261, Value(({ double t133260 = (0.22 * num(n22_61965)); (t133260 * num(element(l_61977, 1.0))); }))); })}; call(G.clamp4_224, undefined, t133259, uint32_t(1)); }); set(F6_61963, NM(483), t133262, SITE(90288)); t133262; });
(void)({ const Value t133267 = ({ const Value t133263[] = {({ Value t133266 = element(l_61977, 4.0); add(t133266, Value(({ double t133265 = ({ double t133264 = (0.4 * num(n1_61964)); (t133264 * Jmin(1.0, (3.0 * num(element(l_61977, 4.0))))); }); (t133265 * (less(element(l_61977, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_224, undefined, t133263, uint32_t(1)); }); set(F6_61963, NM(318), t133267, SITE(90289)); t133267; });
}
} else {
if (equal(({ Value t133269 = ({ Value t133268 = get(F6_61963, NM(1279), SITE(90290)); add(t133268, get(F6_61963, NM(1280), SITE(90291))); }); add(t133269, get(F6_61963, NM(200), SITE(90292))); }), Value(0.0))) {
{
(void)({ const Value t133270 = get(F6_61963, NM(201), SITE(90293)); set(F6_61963, NM(1279), t133270, SITE(90294)); t133270; });
}
}
}
}
(void)({ const Value t133272 = ({ const Value t133271 = get(p_61967, NM(382), SITE(90295)); !t133271.none() ? t133271 : Value((0.12 * num(get(F6_61963, NM(201), SITE(90296))))); }); set(F6_61963, NM(382), t133272, SITE(90297)); t133272; });
Value T5_61968 = (equal(name_61959, TX(7018)) ? ({ Value t133275 = get(p_61967, NM(129), SITE(90298)); add(t133275, Value((0.0065 * ({ Value t133274 = ({ const Value t133273 = get(p_61967, NM(1283), SITE(90299)); !t133273.none() ? t133273 : Value(500.0); }); (num(t133274) - num(get(o_61962, NM(40), SITE(90300)))); })))); }) : get(o_61962, NM(129), SITE(90301)));
if ((!equal(name_61959, TX(7018)) && ({ Value t133276 = get(self, NM(2934), SITE(90302)); !equal(t133276, Value(G.RANDOM_1626)); }))) {
{
if ((({ Value t133277 = get(p_61967, NM(83), SITE(90303)); !equal(t133277, ({ 0.0; undefined; })); }) && ({ Value t133278 = T5_61968; less(t133278, get(p_61967, NM(83), SITE(90304)), 1); }))) {
(void)(T5_61968 = Value(({ Value t133280 = get(p_61967, NM(83), SITE(90305)); Jmax(num(t133280), ({ Value t133279 = T5_61968; (num(t133279) - num(get(p_61967, NM(940), SITE(90306)))); })); })));
}
if ((({ Value t133281 = get(p_61967, NM(82), SITE(90307)); !equal(t133281, ({ 0.0; undefined; })); }) && ({ Value t133282 = T5_61968; less(t133282, get(p_61967, NM(82), SITE(90308)), 0); }))) {
(void)(T5_61968 = Value(({ Value t133284 = get(p_61967, NM(82), SITE(90309)); Jmin(num(t133284), num(({ Value t133283 = T5_61968; add(t133283, get(p_61967, NM(675), SITE(90310))); }))); })));
}
if ((({ Value t133285 = get(p_61967, NM(2738), SITE(90311)); !equal(t133285, ({ 0.0; undefined; })); }) && ({ Value t133286 = T5_61968; less(t133286, get(p_61967, NM(2738), SITE(90312)), 0); }))) {
(void)(T5_61968 = Value(({ Value t133287 = get(p_61967, NM(2738), SITE(90313)); Jmin(num(t133287), num(add(T5_61968, Value(10.0)))); })));
}
}
} else {
if (({ Value t133288 = get(self, NM(2934), SITE(90314)); equal(t133288, Value(G.RANDOM_1626)); })) {
{
Value H6_61978 = get(self, NM(2941), SITE(90315)); Value a2_61979 = ({ const Value t133289[] = {get(self, NM(131), SITE(90316)), Value(131.0), Value((num(H6_61978) / 1.7))}; call(G.noise_229, undefined, t133289, uint32_t(3)); }); Value b_61980 = ({ const Value t133290[] = {get(self, NM(131), SITE(90317)), Value(132.0), Value((num(H6_61978) / 2.6))}; call(G.noise_229, undefined, t133290, uint32_t(3)); });
(void)({ const Value t133291 = F6_61963; const Value t133293 = get(t133291, NM(128), SITE(90318)); const double t133294 = (num(t133293) * (0.82 + (0.4 * num(a2_61979)))); set(t133291, NM(128), Value(t133294), SITE(90319)); t133294; });
(void)({ const Value t133298 = ({ const Value t133295[] = {({ Value t133297 = get(F6_61963, NM(201), SITE(90320)); add(t133297, Value(({ double t133296 = (0.16 * num(b_61980)); (t133296 * Jmin(1.0, (4.0 * num(get(F6_61963, NM(201), SITE(90321)))))); }))); })}; call(G.clamp4_224, undefined, t133295, uint32_t(1)); }); set(F6_61963, NM(201), t133298, SITE(90322)); t133298; });
(void)({ const Value t133302 = ({ const Value t133299[] = {({ Value t133301 = get(F6_61963, NM(1279), SITE(90323)); add(t133301, Value(({ double t133300 = (0.16 * num(b_61980)); (t133300 * Jmin(1.0, (4.0 * num(get(F6_61963, NM(1279), SITE(90324)))))); }))); })}; call(G.clamp4_224, undefined, t133299, uint32_t(1)); }); set(F6_61963, NM(1279), t133302, SITE(90325)); t133302; });
(void)({ const Value t133303 = F6_61963; const Value t133305 = get(t133303, NM(288), SITE(90326)); const double t133306 = (num(t133305) * (1.0 + (0.35 * num(a2_61979)))); set(t133303, NM(288), Value(t133306), SITE(90327)); t133306; });
if (truthy(get(p_61967, NM(82), SITE(90328)))) {
(void)(T5_61968 = add(T5_61968, Value(4.0)));
}
(void)(T5_61968 = Value(({ Value t133308 = T5_61968; (num(t133308) - (1.5 * num(({ const Value t133307[] = {get(F6_61963, NM(128), SITE(90329)), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t133307, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t133309 = T5_61968; set(F6_61963, NM(129), t133309, SITE(90330)); t133309; });
(void)({ const Value t133313 = ({ const Value t133312 = get(p_61967, NM(139), SITE(90331)); !t133312.none() ? t133312 : Value(({ double t133311 = (258.0 + (34.0 * num(({ const Value t133310[] = {get(self, NM(131), SITE(90332)), Value(92.0), Value((num(get(self, NM(148), SITE(90333))) / 420.0))}; call(G.noise_229, undefined, t133310, uint32_t(3)); })))); (t133311 * G.RAD5_1623); })); }); set(F6_61963, NM(139), t133313, SITE(90334)); t133313; });
if (truthy(get(p_61967, NM(1635), SITE(90335)))) {
{
Value q2_61981 = ({ const Value t133314[] = {Value(({ double t133318 = (num(({ const Value t133315[] = {get(self, NM(131), SITE(90336)), Value(93.0), Value(({ Value t133316 = add(s2_61960, Value((num(get(self, NM(148), SITE(90337))) * 9.0))); (num(t133316) / num(get(p_61967, NM(1635), SITE(90338)))); }))}; call(G.noise_229, undefined, t133315, uint32_t(3)); })) * 0.8); (t133318 + (num(({ const Value t133317[] = {get(self, NM(131), SITE(90339)), Value(94.0), Value((num(s2_61960) / (num(get(p_61967, NM(1635), SITE(90340))) * 0.3)))}; call(G.noise_229, undefined, t133317, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_227, undefined, t133314, uint32_t(3)); });
(void)({ const Value t133319 = F6_61963; const Value t133321 = get(t133319, NM(128), SITE(90341)); const double t133322 = (num(t133321) * (0.12 + (0.88 * num(q2_61981)))); set(t133319, NM(128), Value(t133322), SITE(90342)); t133322; });
(void)({ const Value t133323 = F6_61963; const Value t133325 = get(t133323, NM(1281), SITE(90343)); const double t133326 = (num(t133325) * num((less(q2_61981, Value(0.6), 1) ? Value(1.0) : ({ const Value t133327[] = {q2_61981, Value(0.3), Value(0.6)}; call(G.ease_227, undefined, t133327, uint32_t(3)); })))); set(t133323, NM(1281), Value(t133326), SITE(90344)); t133326; });
}
}
if (truthy(get(F6_61963, NM(1175), SITE(90345)))) {
(void)({ const Value t133328 = F6_61963; const Value t133330 = get(t133328, NM(1175), SITE(90346)); const double t133331 = (num(t133330) * num(({ const Value t133332[] = {Value(({ double t133335 = (0.78 + (0.34 * num(({ const Value t133333[] = {get(self, NM(131), SITE(90347)), Value(95.0), Value((num(s2_61960) / 900.0))}; call(G.noise_229, undefined, t133333, uint32_t(3)); })))); (t133335 + (0.3 * num(({ const Value t133334[] = {get(self, NM(131), SITE(90348)), Value(96.0), Value((num(s2_61960) / 260.0))}; call(G.noise_229, undefined, t133334, uint32_t(3)); })))); }))}; call(G.clamp4_224, undefined, t133332, uint32_t(1)); }))); set(t133328, NM(1175), Value(t133331), SITE(90349)); t133331; });
}
if (equal(name_61959, TX(7024))) {
{
Value e_61982 = get(self, NM(832), SITE(90350));
(void)({ const Value t133336 = F6_61963; const Value t133338 = get(t133336, NM(288), SITE(90351)); const double t133339 = (num(t133338) * num(({ const Value t133340[] = {Value(1.0), Value(0.07), e_61982}; call(G.mix3_225, undefined, t133340, uint32_t(3)); }))); set(t133336, NM(288), Value(t133339), SITE(90352)); t133339; });
(void)({ const Value t133341 = F6_61963; const Value t133343 = get(t133341, NM(128), SITE(90353)); const double t133344 = (num(t133343) * (1.0 - num(e_61982))); set(t133341, NM(128), Value(t133344), SITE(90354)); t133344; });
(void)({ const Value t133346 = ({ const Value t133345[] = {Value(1.0), Value(0.32), e_61982}; call(G.mix3_225, undefined, t133345, uint32_t(3)); }); set(F6_61963, NM(201), t133346, SITE(90355)); t133346; });
(void)({ const Value t133348 = ({ const Value t133347[] = {get(F6_61963, NM(1279), SITE(90356)), Value(0.2), e_61982}; call(G.mix3_225, undefined, t133347, uint32_t(3)); }); set(F6_61963, NM(1279), t133348, SITE(90357)); t133348; });
(void)({ const Value t133350 = ({ const Value t133349[] = {get(F6_61963, NM(1280), SITE(90358)), Value(0.2), e_61982}; call(G.mix3_225, undefined, t133349, uint32_t(3)); }); set(F6_61963, NM(1280), t133350, SITE(90359)); t133350; });
(void)({ const Value t133352 = ({ const Value t133351[] = {get(F6_61963, NM(200), SITE(90360)), Value(0.5), e_61982}; call(G.mix3_225, undefined, t133351, uint32_t(3)); }); set(F6_61963, NM(200), t133352, SITE(90361)); t133352; });
(void)({ const Value t133354 = ({ const Value t133353[] = {get(F6_61963, NM(483), SITE(90362)), Value(0.8), e_61982}; call(G.mix3_225, undefined, t133353, uint32_t(3)); }); set(F6_61963, NM(483), t133354, SITE(90363)); t133354; });
(void)({ const Value t133356 = ({ const Value t133355[] = {get(F6_61963, NM(318), SITE(90364)), Value(0.1), e_61982}; call(G.mix3_225, undefined, t133355, uint32_t(3)); }); set(F6_61963, NM(318), t133356, SITE(90365)); t133356; });
(void)({ const Value t133357 = F6_61963; const Value t133359 = get(t133357, NM(1282), SITE(90366)); const double t133360 = (num(t133359) * (1.0 - num(e_61982))); set(t133357, NM(1282), Value(t133360), SITE(90367)); t133360; });
if (({ Value t133361 = get(self, NM(1164), SITE(90368)); less(t133361, Value((G.EYE3_1651 + 100.0)), 1); })) {
(void)({ const Value t133362 = F6_61963; const Value t133364 = get(t133362, NM(139), SITE(90369)); const Value t133365 = add(t133364, Value(M_PI)); set(t133362, NM(139), t133365, SITE(90370)); t133365; });
}
}
}
return F6_61963;
}
// washing 51349
Value w9870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62242 = c[0]; Value e_62243 = c[1]; Value c2_62244 = c[2]; Value P15_62245 = c[3]; Value t_62246 = c[4]; 
double f3_62247 = std::sin(num(({ double t134229 = (num(t_62246) * 9.0); add(Value(t134229), get(e_62243, NM(49), SITE(91146))); }))); double g_62248 = std::sin((num(t_62246) * 6.3));
(void)({ const Value t134230 = c2_62244; ({ const Value t134231[] = {Value(({ double t134232 = (0.5 * std::sin((num(t_62246) * 2.1))); (t134232 + ((num(t_62246) * num(get(e_62243, NM(559), SITE(91147)))) * 0.25)); }))}; invoke(t134230, NM(583), SITE(91148), t134231, uint32_t(1)); }); });
(void)({ const Value t134233 = self; ({ const Value t134234[] = {c2_62244, P15_62245, Value(double(i32((num(get(e_62243, NM(1018), SITE(91149))) * 5.0)) | i32(0.0))), Value(f3_62247), Value(g_62248)}; invoke(t134233, NM(2972), SITE(91150), t134234, uint32_t(5)); }); });
return undefined;
}
// function 51702
Value w9896(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_62342 = truthy(c.fn->held_()[0]); const Value c2_62333 = c.fn->held_()[1]; const double blow3_62344 = num(c.fn->held_()[2]); const Value time_62336 = c.fn->held_()[3]; const Value P15_62338 = c.fn->held_()[4]; const Value here3_62334 = c.fn->held_()[5];   
if (west_62342) {
{
for (Walk t134767(listed({Value(0.0), Value(0.8)})); t134767.next();) { Value X_62374 = t134767.now();
{
(void)({ const Value t134768 = c2_62333; invoke(t134768, NM(31), SITE(91499), nullptr, uint32_t(0)); });
(void)({ const Value t134769 = c2_62333; ({ const Value t134770[] = {X_62374, Value(0.0)}; invoke(t134769, NM(195), SITE(91500), t134770, uint32_t(2)); }); });
(void)({ const Value t134771 = c2_62333; ({ const Value t134772[] = {Value(({ Value t134774 = ({ const Value t134773[] = {Value((blow3_62344 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_224, undefined, t134773, uint32_t(3)); }); (num(t134774) * std::fabs(std::sin(num(add(Value((num(time_62336) * 3.0)), X_62374))))); }))}; invoke(t134771, NM(583), SITE(91501), t134772, uint32_t(1)); }); });
(void)({ const Value t134776 = ({ const Value t134775[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_62338, undefined, t134775, uint32_t(1)); }); set(c2_62333, NM(25), t134776, SITE(91502)); t134776; });
(void)({ const Value t134777 = c2_62333; invoke(t134777, NM(174), SITE(91503), nullptr, uint32_t(0)); });
(void)({ const Value t134778 = c2_62333; ({ const Value t134779[] = {Value(0.02), Value(0.0)}; invoke(t134778, NM(181), SITE(91504), t134779, uint32_t(2)); }); });
(void)({ const Value t134780 = c2_62333; ({ const Value t134781[] = {Value(0.0), Value(0.5)}; invoke(t134780, NM(180), SITE(91505), t134781, uint32_t(2)); }); });
(void)({ const Value t134782 = c2_62333; invoke(t134782, NM(178), SITE(91506), nullptr, uint32_t(0)); });
(void)({ const Value t134783 = c2_62333; invoke(t134783, NM(174), SITE(91507), nullptr, uint32_t(0)); });
(void)({ const Value t134784 = c2_62333; ({ const Value t134785[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_1657)}; invoke(t134784, NM(175), SITE(91508), t134785, uint32_t(7)); }); });
(void)({ const Value t134786 = c2_62333; invoke(t134786, NM(176), SITE(91509), nullptr, uint32_t(0)); });
(void)({ const Value t134787 = c2_62333; invoke(t134787, NM(178), SITE(91510), nullptr, uint32_t(0)); });
(void)({ const Value t134788 = c2_62333; invoke(t134788, NM(174), SITE(91511), nullptr, uint32_t(0)); });
(void)({ const Value t134789 = c2_62333; ({ const Value t134790[] = {Value(0.18), Value(0.7)}; invoke(t134789, NM(181), SITE(91512), t134790, uint32_t(2)); }); });
(void)({ const Value t134791 = c2_62333; ({ const Value t134792[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t134791, NM(227), SITE(91513), t134792, uint32_t(4)); }); });
(void)({ const Value t134793 = c2_62333; ({ const Value t134794[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t134793, NM(227), SITE(91514), t134794, uint32_t(4)); }); });
(void)({ const Value t134795 = c2_62333; invoke(t134795, NM(178), SITE(91515), nullptr, uint32_t(0)); });
(void)({ const Value t134796 = c2_62333; invoke(t134796, NM(38), SITE(91516), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t134797 = self; ({ const Value t134798[] = {c2_62333, P15_62338, Value(0.0), Value(0.9)}; invoke(t134797, NM(2974), SITE(91517), t134798, uint32_t(4)); }); });
if (less(get(here3_62334, NM(2946), SITE(91518)), Value(1.0), 1)) {
{
(void)({ const Value t134801 = ({ const Value t134799[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t134800[] = {get(here3_62334, NM(2946), SITE(91519)), Value(1.0), Value(2.2)}; call(G.ease_227, undefined, t134800, uint32_t(3)); })}; call(P15_62338, undefined, t134799, uint32_t(2)); }); set(c2_62333, NM(25), t134801, SITE(91520)); t134801; });
(void)({ const Value t134802 = c2_62333; invoke(t134802, NM(174), SITE(91521), nullptr, uint32_t(0)); });
(void)({ const Value t134803 = c2_62333; ({ const Value t134804[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t134803, NM(190), SITE(91522), t134804, uint32_t(5)); }); });
(void)({ const Value t134805 = c2_62333; invoke(t134805, NM(176), SITE(91523), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// sky_ 52815
Value w9982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63147 = c[0]; 
const Value t136487 = K_63147; needObject(t136487); Value box10_63148 = get(t136487, NM(107), SITE(93017)); Value f3_63149 = get(t136487, NM(196), SITE(93018)); Value dz_63150 = get(t136487, NM(300), SITE(93019)); Value PX_63151 = get(t136487, NM(311), SITE(93020)); Value PY_63152 = get(t136487, NM(312), SITE(93021)); Value here3_63153 = get(t136487, NM(145), SITE(93022)); double E2_63154 = 26.0; Value own9_63155 = get(get(K_63147, NM(146), SITE(93023)), NM(77), SITE(93024)); Value g_63156 = ({ const Value t136488 = get(here3_63153, NM(407), SITE(93025)); truthy(t136488) ? t136488 : Value(0.0); }); Value c0_63157 = ({ const Value t136489[] = {get(K_63147, NM(77), SITE(93026)), Value(1.0)}; call(PX_63151, undefined, t136489, uint32_t(2)); }); Value o_63161 = made(SHAPE(1608), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1609), {Value(function(w9987, "more", 1, {box10_63148, f3_63149, Value(E2_63154)}, 2)), Value(function(w9988, "at", 6, {f3_63149, dz_63150, o_63161, PX_63151, box10_63148, PY_63152, here3_63153, g_63156, own9_63155, Value(E2_63154), K_63147, c0_63157, self}, 2))});
}
// stones 52936
Value w9991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63308 = c[0]; Value A3_63309 = c[1]; 
const Value t136704 = K_63308; needObject(t136704); Value c2_63310 = get(t136704, NM(154), SITE(93171)); Value box10_63311 = get(t136704, NM(107), SITE(93172)); Value css12_63312 = get(t136704, NM(248), SITE(93173)); Value mixc17_63313 = get(t136704, NM(249), SITE(93174)); Value L3_63314 = get(t136704, NM(186), SITE(93175)); Value here3_63315 = get(t136704, NM(145), SITE(93176)); Value f3_63316 = get(t136704, NM(196), SITE(93177)); Value dz_63317 = get(t136704, NM(300), SITE(93178)); Value WHITE33_63318 = get(t136704, NM(1051), SITE(93179)); Value PX_63319 = get(t136704, NM(311), SITE(93180)); Value PY_63320 = get(t136704, NM(312), SITE(93181)); Value world_63321 = get(t136704, NM(144), SITE(93182)); Value time_63322 = get(t136704, NM(148), SITE(93183)); Value h4_63323 = get(here3_63315, NM(1281), SITE(93184)); Value own9_63324 = ({ const Value t136705 = get(get(K_63308, NM(146), SITE(93185)), NM(182), SITE(93186)); truthy(t136705) ? t136705 : Value(0.0); }); Value speed_63325 = ({ Value t136708 = ({ const Value t136706 = self; ({ const Value t136707[] = {own9_63324}; invoke(t136706, NM(1154), SITE(93187), t136707, uint32_t(1)); }); }); add(t136708, get(here3_63315, NM(288), SITE(93188))); }); double climb_63326 = (num(own9_63324) * num(({ const Value t136709 = get(here3_63315, NM(407), SITE(93189)); truthy(t136709) ? t136709 : Value(0.0); }))); Value sky2_63327 = ({ const Value t136710 = self; ({ const Value t136711[] = {K_63308}; invoke(t136710, NM(2994), SITE(93190), t136711, uint32_t(1)); }); }); double big3_63328 = ({ double t136713 = std::sqrt((({ Value t136712 = get(box10_63311, NM(4), SITE(93191)); (num(t136712) * num(get(box10_63311, NM(197), SITE(93192)))); }) / 100000.0)); (t136713 * num(get(self, NM(923), SITE(93193)))); }); double fall3_63329 = 14.0; double fast_63330 = (fall3_63329 / 8.5); Value expo_63331 = ({ const Value t136714[] = {Value((1.15 * num(({ const Value t136715 = get(self, NM(985), SITE(93194)); truthy(t136715) ? t136715 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_224, undefined, t136714, uint32_t(3)); }); Value ice_63332 = ({ const Value t136716[] = {get(L3_63314, NM(48), SITE(93195)), WHITE33_63318, Value(0.75)}; call(mixc17_63313, undefined, t136716, uint32_t(3)); });
(void)({ const Value t136717 = TX(86); set(c2_63310, NM(172), t136717, SITE(93196)); t136717; });
for (Walk t136718(listed({listed({Value(((120.0 * num(h4_63323)) * big3_63328)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_63323)) * big3_63328)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t136718.next();) { const Value t136719 = listOf(t136718.now()); Value n3_63336 = element(t136719, 0.0); Value z0_63337 = element(t136719, 1.0); Value z1_63338 = element(t136719, 2.0); Value w_63339 = element(t136719, 3.0); Value al_63340 = element(t136719, 4.0);
{
(void)({ const Value t136720 = c2_63310; invoke(t136720, NM(174), SITE(93197), nullptr, uint32_t(0)); });
double N8_63341 = Jround((num(n3_63336) * num(({ const Value t136721 = sky2_63327; ({ const Value t136722[] = {Value((num(add(z0_63337, z1_63338)) / 2.0))}; invoke(t136721, NM(1639), SITE(93198), t136722, uint32_t(1)); }); }))));
{ double i_63342 = 0.0;
for (; (i_63342 < N8_63341); (i_63342 = (i_63342 + 1.0))) {
{
double k_63343 = (0.75 + (0.5 * num(({ const Value t136724[] = {Value(63.0), Value(i_63342), z0_63337}; call(G.hash_228, undefined, t136724, uint32_t(3)); })))); Value p_63344 = ({ const Value t136725 = sky2_63327; ({ const Value t136726[] = {add(z0_63337, Value(({ double t136728 = (num(z1_63338) - num(z0_63337)); (t136728 * num(({ const Value t136727[] = {Value(61.0), Value(i_63342), z0_63337}; call(G.hash_228, undefined, t136727, uint32_t(3)); }))); }))), ({ const Value t136729[] = {Value(62.0), Value(i_63342), z0_63337}; call(G.hash_228, undefined, t136729, uint32_t(3)); }), add(add(Value((i_63342 * 200.0)), z0_63337), Value(13.0)), Value((fast_63330 * k_63343)), Value(0.0), Value(0.0)}; invoke(t136725, NM(53), SITE(93199), t136726, uint32_t(6)); }); });
if (!truthy(p_63344)) {
continue;
}
double dx_63345 = ({ double t136730 = (num(speed_63325) * num(expo_63331)); (t136730 * num(get(p_63344, NM(250), SITE(93200)))); }); double dy_63346 = ({ double t136731 = (((fall3_63329 * k_63343) + climb_63326) * num(expo_63331)); (t136731 * num(get(p_63344, NM(250), SITE(93201)))); }); Value l_63347 = ({ const Value t136732[] = {Value(dx_63345), Value(dy_63346), Value(34.0)}; call(G.cut_1665, undefined, t136732, uint32_t(3)); });
(void)({ const Value t136733 = c2_63310; ({ const Value t136734[] = {get(p_63344, NM(7), SITE(93202)), get(p_63344, NM(8), SITE(93203))}; invoke(t136733, NM(181), SITE(93204), t136734, uint32_t(2)); }); });
(void)({ const Value t136735 = c2_63310; ({ const Value t136736[] = {({ Value t136737 = get(p_63344, NM(7), SITE(93205)); add(t136737, Value((dx_63345 * num(l_63347)))); }), Value(({ Value t136738 = get(p_63344, NM(8), SITE(93206)); (num(t136738) - (dy_63346 * num(l_63347))); }))}; invoke(t136735, NM(180), SITE(93207), t136736, uint32_t(2)); }); });
}
} }
(void)({ const Value t136740 = ({ const Value t136739[] = {ice_63332, Value((num(al_63340) * (0.5 + (0.5 * num(get(L3_63314, NM(278), SITE(93208)))))))}; call(css12_63312, undefined, t136739, uint32_t(2)); }); set(c2_63310, NM(173), t136740, SITE(93209)); t136740; });
(void)({ const Value t136741 = w_63339; set(c2_63310, NM(177), t136741, SITE(93210)); t136741; });
(void)({ const Value t136742 = c2_63310; invoke(t136742, NM(178), SITE(93211), nullptr, uint32_t(0)); });
}
}
double P15_63333 = (((num(get(box10_63311, NM(4), SITE(93212))) * 62.0) / num(f3_63316)) + 6.0);
(void)({ const Value t136743 = c2_63310; invoke(t136743, NM(174), SITE(93213), nullptr, uint32_t(0)); });
{ double i_63351 = 0.0; double n3_63352 = Jround(({ double t136746 = ((90.0 * num(h4_63323)) * big3_63328); (t136746 * Jmax(1.0, (P15_63333 / ({ Value t136745 = get(K_63308, NM(143), SITE(93214)); (num(t136745) - num(get(K_63308, NM(142), SITE(93215)))); })))); }));
for (; (i_63351 < n3_63352); (i_63351 = (i_63351 + 1.0))) {
{
double top3_63353 = (0.06 + (0.42 * Jpow(num(({ const Value t136747[] = {Value(64.0), Value(i_63351)}; call(G.hash_228, undefined, t136747, uint32_t(2)); })), 2.0))); double T5_63354 = (2.0 * std::sqrt(((2.0 * top3_63353) / 9.81))); Value u_63355 = ({ double t136749 = (num(time_63322) / (T5_63354 + 0.25)); add(Value(t136749), ({ const Value t136748[] = {Value(65.0), Value(i_63351)}; call(G.hash_228, undefined, t136748, uint32_t(2)); })); }); double j_63356 = std::floor(num(u_63355)); double t_63357 = ((num(u_63355) - j_63356) * (T5_63354 + 0.25));
if ((t_63357 > T5_63354)) {
continue;
}
double z_63358 = (23.0 + (16.0 * num(({ const Value t136750[] = {Value(66.0), Value(i_63351), Value(j_63356)}; call(G.hash_228, undefined, t136750, uint32_t(3)); })))); Value X_63359 = ({ Value t136756 = ({ Value t136753 = get(K_63308, NM(142), SITE(93216)); add(t136753, Value(Jmod((Jmod(({ double t136752 = (num(({ const Value t136751[] = {Value(67.0), Value(i_63351), Value(j_63356)}; call(G.hash_228, undefined, t136751, uint32_t(3)); })) * P15_63333); (t136752 - num(get(K_63308, NM(142), SITE(93217)))); }), P15_63333) + P15_63333), P15_63333))); }); add(t136756, Value((({ double t136755 = (num(({ const Value t136754[] = {Value(68.0), Value(i_63351), Value(j_63356)}; call(G.hash_228, undefined, t136754, uint32_t(3)); })) - 0.5); (t136755 + (num(get(here3_63315, NM(288), SITE(93218))) * 0.04)); }) * t_63357))); }); double m3_63360 = (num(f3_63316) / num(add(Value(z_63358), dz_63317)));
(void)({ Value t136761 = ({ const Value t136757[] = {X_63359, Value(z_63358)}; call(PX_63319, undefined, t136757, uint32_t(2)); }); f9992(t136761, ({ const Value t136758[] = {Value((num(add(({ const Value t136759 = world_63321; ({ const Value t136760[] = {X_63359}; invoke(t136759, NM(40), SITE(93219), t136760, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_63353)) * t_63357)))) - ((4.905 * t_63357) * t_63357))), Value(z_63358)}; call(PY_63320, undefined, t136758, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_63360)), c2_63310); });
}
} }
Value B13_63335 = ({ Value t136762 = G.ART_1497; element(t136762, get(get(K_63308, NM(146), SITE(93220)), NM(56), SITE(93221))); });
if (truthy(({ const Value t136763 = B13_63335; !truthy(t136763) ? t136763 : Value(less(lengthOf(B13_63335, SITE(93222)), Value(2.9), 1)); }))) {
{ double i_63361 = 0.0; double n3_63362 = Jround((16.0 * num(h4_63323)));
for (; (i_63361 < n3_63362); (i_63361 = (i_63361 + 1.0))) {
{
double top3_63363 = (0.1 + (0.5 * num(({ const Value t136765[] = {Value(71.0), Value(i_63361)}; call(G.hash_228, undefined, t136765, uint32_t(2)); })))); double vy_63364 = std::sqrt(((2.0 * 9.81) * top3_63363)); double T5_63365 = (0.42 + (0.2 * num(({ const Value t136766[] = {Value(72.0), Value(i_63361)}; call(G.hash_228, undefined, t136766, uint32_t(2)); })))); Value u_63366 = ({ double t136768 = (num(time_63322) / T5_63365); add(Value(t136768), ({ const Value t136767[] = {Value(73.0), Value(i_63361)}; call(G.hash_228, undefined, t136767, uint32_t(2)); })); }); double j_63367 = std::floor(num(u_63366)); double t_63368 = ((num(u_63366) - j_63367) * T5_63365); double q2_63369 = (num(({ const Value t136769[] = {Value(74.0), Value(i_63361), Value(j_63367)}; call(G.hash_228, undefined, t136769, uint32_t(3)); })) - 0.5); double y_63370 = ({ Value t136771 = get(B13_63335, NM(40), SITE(93223)); (num(t136771) * num(((q2_63369 > 0.2) ? ({ const Value t136770[] = {Value(0.7), Value(0.56), Value(((q2_63369 - 0.2) / 0.3))}; call(G.mix3_225, undefined, t136770, uint32_t(3)); }) : Value(((q2_63369 > 0.08) ? 0.84 : ((q2_63369 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t136778 = ({ Value t136776 = get(A3_63309, NM(1214), SITE(93224)); add(t136776, Value(({ double t136775 = ({ double t136774 = ({ double t136773 = (q2_63369 * num(get(A3_63309, NM(58), SITE(93225)))); (t136773 + (((num(({ const Value t136772[] = {Value(75.0), Value(i_63361), Value(j_63367)}; call(G.hash_228, undefined, t136772, uint32_t(3)); })) - 0.5) * 1.6) * t_63368)); }); (t136774 - (((num(speed_63325) * 0.35) * t_63368) * t_63368)); }); (t136775 * num(get(A3_63309, NM(872), SITE(93226)))); }))); }); double t136779 = ({ Value t136777 = get(A3_63309, NM(1525), SITE(93227)); (num(t136777) - (Jmax(0.0, ((y_63370 + (vy_63364 * t_63368)) - ((4.905 * t_63368) * t_63368))) * num(get(A3_63309, NM(872), SITE(93228))))); }); f9992(t136778, Value(t136779), Jmax(0.6, (0.015 * num(get(A3_63309, NM(872), SITE(93229))))), c2_63310); });
}
} }
}
(void)({ const Value t136781 = ({ const Value t136780[] = {ice_63332, Value((0.9 * (0.45 + (0.55 * num(get(L3_63314, NM(278), SITE(93230)))))))}; call(css12_63312, undefined, t136780, uint32_t(2)); }); set(c2_63310, NM(25), t136781, SITE(93231)); t136781; });
(void)({ const Value t136782 = c2_63310; invoke(t136782, NM(176), SITE(93232), nullptr, uint32_t(0)); });
(void)({ const Value t136783 = c2_63310; invoke(t136783, NM(174), SITE(93233), nullptr, uint32_t(0)); });
for (Walk t136784(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t136784.next();) { Value z_63371 = t136784.now();
{
double m3_63372 = (num(f3_63316) / num(add(z_63371, dz_63317))); double G17_63373 = 0.42;
if (less(get(K_63308, NM(387), SITE(93234)), Value(14.0), 1)) {
break;
}
{ double i_63374 = std::floor((num(get(K_63308, NM(142), SITE(93235))) / G17_63373));
for (; ({ double t136786 = i_63374; (t136786 <= (num(get(K_63308, NM(143), SITE(93236))) / G17_63373)); }); (i_63374 = (i_63374 + 1.0))) {
{
Value q2_63375 = ({ const Value t136787[] = {get(world_63321, NM(131), SITE(93237)), Value(double(i32((2150.0 + (num(z_63371) * 10.0))) | i32(0.0))), Value(i_63374)}; call(G.hash_228, undefined, t136787, uint32_t(3)); });
if (less(q2_63375, Value((0.75 * num(h4_63323))), 1)) {
continue;
}
double X_63376 = ({ double t136788 = (i_63374 * G17_63373); (t136788 + ((G17_63373 * num(q2_63375)) * 1.3)); }); double r_63377 = Jmax(0.45, (0.012 * m3_63372));
(void)({ const Value t136789 = c2_63310; ({ const Value t136790[] = {Value((num(({ const Value t136791[] = {Value(X_63376), z_63371}; call(PX_63319, undefined, t136791, uint32_t(2)); })) - r_63377)), Value((num(({ const Value t136792[] = {({ const Value t136793 = world_63321; ({ const Value t136794[] = {Value(X_63376)}; invoke(t136793, NM(40), SITE(93238), t136794, uint32_t(1)); }); }), add(z_63371, Value((0.8 * (num(({ const Value t136795[] = {get(world_63321, NM(131), SITE(93239)), Value(2151.0), Value(i_63374), z_63371}; call(G.hash_228, undefined, t136795, uint32_t(4)); })) - 0.5))))}; call(PY_63320, undefined, t136792, uint32_t(2)); })) - r_63377)), Value((2.0 * r_63377)), Value((1.6 * r_63377))}; invoke(t136789, NM(229), SITE(93240), t136790, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t136797 = ({ const Value t136796[] = {ice_63332, Value((0.55 * (0.45 + (0.55 * num(get(L3_63314, NM(278), SITE(93241)))))))}; call(css12_63312, undefined, t136796, uint32_t(2)); }); set(c2_63310, NM(25), t136797, SITE(93242)); t136797; });
(void)({ const Value t136798 = c2_63310; invoke(t136798, NM(176), SITE(93243), nullptr, uint32_t(0)); });
(void)({ const Value t136799 = TX(706); set(c2_63310, NM(172), t136799, SITE(93244)); t136799; });
return undefined;
}
// hump 54064
Value w10116(const Call& c) { (void)c;     Value p_63868 = c[0]; Value G17_63869 = c[1]; Value t138020 = c[2]; if (t138020.undef()) t138020 = Value(0.0); Value pitch_63870 = t138020; Value t138021 = c[3]; if (t138021.undef()) t138021 = Value(0.0); Value j_63871 = t138021; Value t138022 = c[4]; if (t138022.undef()) t138022 = Value(object()); Value o_63872 = t138022; 
if (truthy(get(o_63872, NM(291), SITE(93958)))) {
return undefined;
}
const Value t138023 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_63873 = element(t138023, 0.0); Value hy2_63874 = element(t138023, 1.0); double a2_63875 = (((num(({ const Value t138024 = get(o_63872, NM(1304), SITE(93959)); truthy(t138024) ? t138024 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t138025 = p_63868; ({ const Value t138026[] = {Value(0.0), get(G17_63869, NM(152), SITE(93960)), Value(function(w10119, "", 1, {G17_63869, p_63868, hx7_63873, hy2_63874, Value(a2_63875)}, 2)), pitch_63870}; invoke(t138025, NM(447), SITE(93961), t138026, uint32_t(4)); }); });
return undefined;
}
// function 54104
Value w10130(const Call& c) { Globals& G = *now_; (void)c;   const Value o_63911 = c.fn->held_()[0];  Value p3_63913 = c[0]; 
return ({ const Value t138100[] = {p3_63913, o_63911}; call(G.hung_1758, undefined, t138100, uint32_t(2)); });
}
// function 54135
Value w10139(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_63933 = truthy(c.fn->held_()[0]);  Value p3_63944 = c[0]; 
(void)({ const Value t138164 = p3_63944; ({ const Value t138165[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1687), Value(0.03)}; invoke(t138164, NM(198), SITE(94054), t138165, uint32_t(3)); }); });
(void)({ const Value t138166 = p3_63944; ({ const Value t138167[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1687), Value(0.03)}; invoke(t138166, NM(198), SITE(94055), t138167, uint32_t(3)); }); });
(void)({ const Value t138168 = p3_63944; ({ const Value t138169[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f10136(TX(7284), TX(7285), late3_63933), G.INK5_1747, Value(0.01)}; invoke(t138168, NM(152), SITE(94056), t138169, uint32_t(7)); }); });
(void)({ const Value t138170 = p3_63944; ({ const Value t138171[] = {TX(7286), Value(0.0), Value(0.89), Value(0.25), TX(7287)}; invoke(t138170, NM(147), SITE(94057), t138171, uint32_t(5)); }); });
return undefined;
}
// function 54300
Value w10158(const Call& c) { (void)c;     Value n3_64008 = c[0]; 
return made(SHAPE(88), {Value((2.44 + (num(n3_64008) * 0.228))), Value(1.02)});
}
// step 54807
Value w10176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64070 = c[0]; Value T5_64071 = c[1]; const Value t138419 = c[2]; needObject(t138419); Value own9_64072 = get(t138419, NM(119), SITE(94175)); Value vel_64073 = get(t138419, NM(1428), SITE(94176)); Value zMe_64074 = get(t138419, NM(1427), SITE(94177)); Value len2_64075 = get(t138419, NM(58), SITE(94178)); Value off3_64076 = get(t138419, NM(879), SITE(94179)); Value white2_64077 = get(t138419, NM(347), SITE(94180)); Value t138420 = get(t138419, NM(1330), SITE(94181)); if (t138420.undef()) t138420 = Value(0.0); Value hard_64078 = t138420; 
Value t_64079 = get(K_64070, NM(148), SITE(94182)); double dt_64080 = (equal(get(self, NM(147), SITE(94184)), null) ? 0.0 : (num(t_64079) - num(get(self, NM(147), SITE(94183)))));
(void)({ const Value t138421 = t_64079; set(self, NM(147), t138421, SITE(94185)); t138421; });
if (((dt_64080 < 0.0) || (dt_64080 > 0.4))) {
{
(void)({ const double t138422 = 0.0; set(get(self, NM(198), SITE(94186)), NM(54), Value(t138422), SITE(94187)); t138422; });
(void)({ const Value t138423 = get(self, NM(2798), SITE(94188)); invoke(t138423, NM(193), SITE(94189), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_64080)) {
return undefined;
}
const Value t138424 = K_64070; needObject(t138424); Value world_64081 = get(t138424, NM(144), SITE(94190)); Value here3_64082 = get(t138424, NM(145), SITE(94191)); Value land2_64083 = get(world_64081, NM(78), SITE(94192)); Value wet7_64084 = ({ const Value t138425 = get(here3_64082, NM(508), SITE(94193)); truthy(t138425) ? t138425 : Value(0.0); }); Value wind_64085 = ({ const Value t138430 = ({ const Value t138429 = ({ Value t138427; t138427 = ({ const Value t138428 = get(here3_64082, NM(288), SITE(94194)); if (t138428.none()) goto L138426; get(t138428, NM(927), SITE(94195)); }); L138426: t138427; }); !t138429.none() ? t138429 : get(here3_64082, NM(288), SITE(94196)); }); !t138430.none() ? t138430 : Value(0.0); });
bool air_64086 = !truthy(({ const Value t138433 = get(land2_64083, NM(374), SITE(94197)); !truthy(t138433) ? t138433 : Value(!truthy(({ const Value t138431 = land2_64083; ({ const Value t138432[] = {world_64081, own9_64072}; invoke(t138431, NM(374), SITE(94198), t138432, uint32_t(2)); }); }))); })); double G17_64087 = (air_64086 ? 9.81 : 1.62);
{ Value i_64089 = lengthOf(get(self, NM(198), SITE(94199)), SITE(94200));
for (; truthy(({ const double t138435 = num(i_64089); i_64089 = Value((t138435 - 1.0)); t138435; })); ) {
{
Value p_64090 = ({ Value t138436 = get(self, NM(198), SITE(94201)); element(t138436, i_64089); });
(void)({ const Value t138437 = p_64090; const Value t138439 = get(t138437, NM(147), SITE(94202)); const Value t138440 = add(t138439, Value(dt_64080)); set(t138437, NM(147), t138440, SITE(94203)); t138440; });
if (({ Value t138441 = get(p_64090, NM(147), SITE(94204)); less(t138441, get(p_64090, NM(75), SITE(94205)), 1); })) {
{
(void)({ Value t138445 = get(self, NM(198), SITE(94208)); Value t138446 = i_64089; ({ const Value t138444 = ({ const Value t138442 = get(self, NM(198), SITE(94206)); ({ const Value t138443[] = {Value((-1.0))}; invoke(t138442, NM(53), SITE(94207), t138443, uint32_t(1)); }); }); put(t138445, t138446, t138444); t138444; }); });
(void)({ const Value t138447 = get(self, NM(198), SITE(94209)); invoke(t138447, NM(217), SITE(94210), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_64090, NM(1330), SITE(94211)))) {
{
(void)({ const Value t138448 = p_64090; const Value t138450 = get(t138448, NM(8), SITE(94212)); const double t138451 = (num(t138450) - (G17_64087 * dt_64080)); set(t138448, NM(8), Value(t138451), SITE(94213)); t138451; });
if (air_64086) {
(void)({ const Value t138452 = p_64090; const Value t138454 = get(t138452, NM(7), SITE(94214)); const double t138455 = (num(t138454) * std::exp(((-dt_64080) * 0.7))); set(t138452, NM(7), Value(t138455), SITE(94215)); t138455; });
}
(void)({ const Value t138456 = p_64090; const Value t138458 = get(t138456, NM(108), SITE(94216)); const Value t138459 = add(t138458, Value((num(get(p_64090, NM(7), SITE(94217))) * dt_64080))); set(t138456, NM(108), t138459, SITE(94218)); t138459; });
(void)({ const Value t138460 = p_64090; const Value t138462 = get(t138460, NM(197), SITE(94219)); const Value t138463 = add(t138462, Value((num(get(p_64090, NM(8), SITE(94220))) * dt_64080))); set(t138460, NM(197), t138463, SITE(94221)); t138463; });
if (less(get(p_64090, NM(197), SITE(94222)), Value(0.0), 2)) {
{
(void)({ Value t138467 = get(self, NM(198), SITE(94225)); Value t138468 = i_64089; ({ const Value t138466 = ({ const Value t138464 = get(self, NM(198), SITE(94223)); ({ const Value t138465[] = {Value((-1.0))}; invoke(t138464, NM(53), SITE(94224), t138465, uint32_t(1)); }); }); put(t138467, t138468, t138466); t138466; }); });
(void)({ const Value t138469 = get(self, NM(198), SITE(94226)); invoke(t138469, NM(217), SITE(94227), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_64091 = std::exp(((-dt_64080) * 2.6)); double w_64092 = ({ double t138471 = (num(wind_64085) * 0.8); (t138471 * num(({ const Value t138470[] = {Value((num(get(p_64090, NM(197), SITE(94228))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1787, undefined, t138470, uint32_t(3)); }))); });
(void)({ const double t138472 = (w_64092 + ((num(get(p_64090, NM(7), SITE(94229))) - w_64092) * e_64091)); set(p_64090, NM(7), Value(t138472), SITE(94230)); t138472; });
(void)({ const Value t138473 = p_64090; const Value t138475 = get(t138473, NM(8), SITE(94231)); const double t138476 = (num(t138475) * std::exp(((-dt_64080) * 2.2))); set(t138473, NM(8), Value(t138476), SITE(94232)); t138476; });
(void)({ const Value t138477 = p_64090; const Value t138479 = get(t138477, NM(108), SITE(94233)); const Value t138480 = add(t138479, Value((num(get(p_64090, NM(7), SITE(94234))) * dt_64080))); set(t138477, NM(108), t138480, SITE(94235)); t138480; });
(void)({ const Value t138481 = p_64090; const Value t138483 = get(t138481, NM(197), SITE(94236)); const Value t138484 = add(t138483, Value((num(get(p_64090, NM(8), SITE(94237))) * dt_64080))); set(t138481, NM(197), t138484, SITE(94238)); t138484; });
(void)({ const Value t138485 = p_64090; const Value t138487 = get(t138485, NM(152), SITE(94239)); const Value t138488 = add(t138487, Value((truthy(get(p_64090, NM(1443), SITE(94245))) ? ((({ Value t138490 = get(p_64090, NM(1443), SITE(94240)); (num(t138490) * Jmax(0.0, (1.0 - ({ Value t138489 = get(p_64090, NM(152), SITE(94241)); (num(t138489) / num(get(p_64090, NM(30), SITE(94242)))); })))); }) + 0.12) * dt_64080) : ({ double t138491 = (dt_64080 * (0.95 + (0.8 * num(get(p_64090, NM(251), SITE(94243)))))); (t138491 * std::exp(((-num(get(p_64090, NM(147), SITE(94244)))) * 0.9))); })))); set(t138485, NM(152), t138488, SITE(94246)); t138488; });
}
}
}
} }
if (truthy(({ const Value t138492 = get(here3_64082, NM(471), SITE(94247)); !truthy(t138492) ? t138492 : Value(!truthy(white2_64077)); }))) {
return undefined;
}
Value cars6_64088 = ({ Arr* t138493 = array(2); spread(t138493, get(T5_64071, NM(198), SITE(94248))); t138493->push(null); Value{t138493}; });
for (Walk t138494(cars6_64088); t138494.next();) { Value o_64093 = t138494.now();
{
if (truthy(({ const Value t138497 = o_64093; !truthy(t138497) ? t138497 : ({ const Value t138496 = ({ const Value t138495 = get(o_64093, NM(541), SITE(94249)); truthy(t138495) ? t138495 : Value((std::fabs((num(get(o_64093, NM(77), SITE(94250))) - num(own9_64072))) > 70.0)); }); truthy(t138496) ? t138496 : Value(equal(get(o_64093, NM(158), SITE(94251)), TX(2016))); }); }))) {
continue;
}
Value v_64094 = (truthy(o_64093) ? Value(({ Value t138498 = get(o_64093, NM(182), SITE(94252)); (num(t138498) * num(get(o_64093, NM(139), SITE(94253)))); })) : vel_64073); double a2_64095 = std::fabs(num(v_64094));
if (!(a2_64095 >= 3.0)) {
continue;
}
Value s2_64096 = (truthy(o_64093) ? get(o_64093, NM(77), SITE(94254)) : own9_64072); double dir_64097 = Jsign(num(v_64094)); Value L3_64098 = (truthy(o_64093) ? ({ const Value t138499 = get(o_64093, NM(58), SITE(94255)); truthy(t138499) ? t138499 : Value(4.5); }) : len2_64075); Value out10_64099 = (truthy(o_64093) ? ({ const Value t138500 = get(o_64093, NM(1315), SITE(94256)); truthy(t138500) ? t138500 : Value(0.0); }) : get(get(T5_64071, NM(859), SITE(94257)), NM(1315), SITE(94258))); Value z_64100 = (truthy(o_64093) ? ({ const Value t138501 = world_64081; ({ const Value t138502[] = {get(o_64093, NM(77), SITE(94259)), get(o_64093, NM(53), SITE(94260)), get(o_64093, NM(139), SITE(94261))}; invoke(t138501, NM(133), SITE(94262), t138502, uint32_t(3)); }); }) : zMe_64074); Value id_64101 = ({ const Value t138503 = o_64093; truthy(t138503) ? t138503 : self; }); Value made4_64102 = (truthy(({ Value t138507; t138507 = ({ const Value t138508 = get(world_64081, NM(1789), SITE(94264)); if (t138508.none()) goto L138506; get(t138508, NM(66), SITE(94265)); }); L138506: t138507; })) ? TX(28) : ({ const Value t138504 = world_64081; ({ const Value t138505[] = {s2_64096}; invoke(t138504, NM(66), SITE(94263), t138505, uint32_t(1)); }); })); bool two8_64103 = less(L3_64098, Value(2.6), 0); double side7_64104 = (truthy(({ const Value t138509 = o_64093; !truthy(t138509) ? t138509 : Value(less(get(o_64093, NM(139), SITE(94266)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_64105 = (a2_64095 * dt_64080); double rear2_64106 = (num(s2_64096) - ((dir_64097 * num(L3_64098)) * 0.32)); Value front6_64107 = add(s2_64096, Value(((dir_64097 * num(L3_64098)) * 0.28)));
if ((less(out10_64099, Value(0.08), 1) && (!truthy(off3_64076) || !truthy(o_64093)))) {
{
Value kind3_64108 = ({ const Value t138510[] = {world_64081, s2_64096, made(SHAPE(1618), {white2_64077, wet7_64084})}; call(G.verge2_6504, undefined, t138510, uint32_t(3)); }); Value col_64109 = ({ const Value t138511 = self; ({ const Value t138512[] = {K_64070, kind3_64108, s2_64096}; invoke(t138511, NM(282), SITE(94267), t138512, uint32_t(3)); }); });
(void)({ const Value t138513 = self; ({ const Value t138514[] = {id_64101, kind3_64108, Value(rear2_64106), add(z_64100, Value((side7_64104 * 0.8))), v_64094, Value(ds_64105), ({ const Value t138515[] = {Value((num(out10_64099) * 1.6))}; call(G.clamp10_1787, undefined, t138515, uint32_t(1)); }), col_64109, Value(dir_64097)}; invoke(t138513, NM(553), SITE(94268), t138514, uint32_t(9)); }); });
if (!two8_64103) {
(void)({ const Value t138516 = self; ({ const Value t138517[] = {(truthy(o_64093) ? get(o_64093, NM(49), SITE(94269)) : TX(1400)), kind3_64108, front6_64107, add(z_64100, Value((side7_64104 * 0.8))), v_64094, Value((ds_64105 * 0.5)), ({ const Value t138518[] = {Value((num(out10_64099) * 1.6))}; call(G.clamp10_1787, undefined, t138518, uint32_t(1)); }), col_64109, Value(dir_64097)}; invoke(t138516, NM(553), SITE(94270), t138517, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_64102, TX(28)) && !truthy(off3_64076)) && equal(({ Value t138520; t138520 = ({ const Value t138521 = get(world_64081, NM(1789), SITE(94271)); if (t138521.none()) goto L138519; get(t138521, NM(66), SITE(94272)); }); L138519: t138520; }), Value(1.0))) && air_64086) && less(white2_64077, Value(0.3), 0)) && !less(wet7_64084, Value(0.3), 1))) {
{
double wide4_64110 = (two8_64103 ? 0.05 : (less(L3_64098, Value(7.0), 1) ? 1.05 : 0.78)); Value col_64111 = ({ const Value t138522 = self; ({ const Value t138523[] = {K_64070}; invoke(t138522, NM(201), SITE(94273), t138523, uint32_t(1)); }); }); double m3_64112 = ({ double t138526 = (1.0 - (0.6 * num(({ const Value t138524[] = {Value((num(wet7_64084) / 0.3))}; call(G.clamp10_1787, undefined, t138524, uint32_t(1)); })))); (t138526 * (truthy(o_64093) ? 1.0 : (1.0 + (0.5 * num(({ const Value t138525[] = {Value(((std::fabs(num(hard_64078)) - 3.0) / 6.0))}; call(G.clamp10_1787, undefined, t138525, uint32_t(1)); })))))); });
(void)({ const Value t138527 = self; ({ const Value t138528[] = {(truthy(o_64093) ? get(o_64093, NM(49), SITE(94274)) : TX(674)), Value(rear2_64106), z_64100, v_64094, Value(ds_64105), Value(m3_64112), col_64111, Value(dir_64097), Value(wide4_64110)}; invoke(t138527, NM(3002), SITE(94275), t138528, uint32_t(9)); }); });
if (!two8_64103) {
(void)({ const Value t138529 = self; ({ const Value t138530[] = {add((truthy(o_64093) ? get(o_64093, NM(49), SITE(94276)) : TX(674)), TX(1400)), front6_64107, z_64100, v_64094, Value(ds_64105), Value((m3_64112 * 0.35)), col_64111, Value(dir_64097), Value(wide4_64110), Value(1.0)}; invoke(t138529, NM(3002), SITE(94277), t138530, uint32_t(10)); }); });
}
(void)({ const Value t138531 = self; ({ const Value t138532[] = {id_64101, TX(1798), Value(rear2_64106), z_64100, v_64094, Value(ds_64105), Value(0.35), ({ const Value t138533 = self; ({ const Value t138534[] = {K_64070, s2_64096}; invoke(t138533, NM(1313), SITE(94278), t138534, uint32_t(2)); }); }), Value(dir_64097)}; invoke(t138531, NM(553), SITE(94279), t138532, uint32_t(9)); }); });
}
} else {
if ((equal(made4_64102, TX(28)) && !truthy(off3_64076))) {
{
Value Q4_64113 = ({ const Value t138536 = ({ Value t138535 = G.DIRT_255; element(t138535, get(land2_64083, NM(49), SITE(94280))); }); truthy(t138536) ? t138536 : made(SHAPE(1619), {Value(1.0)}); }); bool moon3_64114 = !air_64086; Value kind3_64115 = (moon3_64114 ? TX(354) : (less(white2_64077, Value(0.3), 1) ? TX(1795) : (less(wet7_64084, Value(0.3), 1) ? TX(1796) : TX(1798)))); Value col_64116 = ((moon3_64114 || equal(kind3_64115, TX(1795))) ? ({ const Value t138537 = self; ({ const Value t138538[] = {K_64070, kind3_64115, s2_64096}; invoke(t138537, NM(282), SITE(94281), t138538, uint32_t(3)); }); }) : ({ const Value t138539 = self; ({ const Value t138540[] = {K_64070, s2_64096}; invoke(t138539, NM(1313), SITE(94282), t138540, uint32_t(2)); }); }));
(void)({ const Value t138541 = self; ({ const Value t138542[] = {id_64101, kind3_64115, Value(rear2_64106), z_64100, v_64094, Value(ds_64105), Value(({ double t138547 = (equal(kind3_64115, TX(1798)) ? (truthy(({ Value t138544; t138544 = ({ const Value t138545 = get(world_64081, NM(1789), SITE(94284)); if (t138545.none()) goto L138543; get(t138545, NM(66), SITE(94285)); }); L138543: t138544; })) ? 1.0 : (0.3 * num(get(Q4_64113, NM(695), SITE(94283))))) : 0.24); (t138547 * (1.0 - (0.6 * num(({ const Value t138546[] = {wet7_64084}; call(G.clamp10_1787, undefined, t138546, uint32_t(1)); }))))); })), col_64116, Value(dir_64097)}; invoke(t138541, NM(553), SITE(94286), t138542, uint32_t(9)); }); });
}
}
}
}
if ((((((!truthy(o_64093) && less(wet7_64084, Value(0.3), 1)) && less(out10_64099, Value(0.08), 0)) && air_64086) && less(get(here3_64082, NM(129), SITE(94287)), Value((-1.0)), 1)) && less(white2_64077, Value(0.3), 0))) {
(void)({ const Value t138548 = self; ({ const Value t138549[] = {TX(2142), TX(811), Value(rear2_64106), z_64100, v_64094, Value(ds_64105), Value((0.75 * num(wet7_64084))), ({ const Value t138550 = K_64070; ({ const Value t138551[] = {get(get(K_64070, NM(186), SITE(94288)), NM(289), SITE(94289)), get(K_64070, NM(1051), SITE(94290)), Value(0.3)}; invoke(t138550, NM(249), SITE(94291), t138551, uint32_t(3)); }); }), Value(dir_64097)}; invoke(t138548, NM(553), SITE(94292), t138549, uint32_t(9)); }); });
}
if ((truthy(o_64093) ? ((less(get(o_64093, NM(1976), SITE(94293)), Value(0.0), 1) && less(get(o_64093, NM(182), SITE(94294)), Value(9.0), 1)) && less(get(o_64093, NM(564), SITE(94295)), Value(0.5), 1)) : ((std::fabs(num(get(T5_64071, NM(2806), SITE(94296)))) > 7.5) || (std::fabs(num(hard_64078)) > 8.2)))) {
{
if ((((less(out10_64099, Value(0.08), 0) && !equal(made4_64102, TX(28))) && less(wet7_64084, Value(0.3), 0)) && air_64086)) {
(void)({ const Value t138552 = self; ({ const Value t138553[] = {(truthy(o_64093) ? get(o_64093, NM(49), SITE(94297)) : TX(2427)), TX(808), Value(rear2_64106), z_64100, v_64094, Value(ds_64105), Value(0.28), ({ const Value t138554 = K_64070; ({ const Value t138555[] = {({ const Value t138556 = get(K_64070, NM(186), SITE(94298)); ({ const Value t138557[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t138556, NM(282), SITE(94299), t138557, uint32_t(1)); }); }), get(get(K_64070, NM(186), SITE(94300)), NM(289), SITE(94301)), Value(0.3)}; invoke(t138554, NM(249), SITE(94302), t138555, uint32_t(3)); }); }), Value(dir_64097)}; invoke(t138552, NM(553), SITE(94303), t138553, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// rgb5 55561
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value L3_64270 = c[0]; Value a2_64271 = c[1]; Value b_64272 = c[2]; 
double l_64273 = Jpow(num(({ Value t138752 = add(L3_64270, Value((0.3963377774 * num(a2_64271)))); add(t138752, Value((0.2158037573 * num(b_64272)))); })), 3.0); double m3_64274 = Jpow(({ double t138753 = (num(L3_64270) - (0.1055613458 * num(a2_64271))); (t138753 - (0.0638541728 * num(b_64272))); }), 3.0); double s2_64275 = Jpow(({ double t138754 = (num(L3_64270) - (0.0894841775 * num(a2_64271))); (t138754 - (1.291485548 * num(b_64272))); }), 3.0);
return listed({({ const Value t138755[] = {Value((((4.0767416621 * l_64273) - (3.3077115913 * m3_64274)) + (0.2309699292 * s2_64275)))}; call(G.s8_1823, undefined, t138755, uint32_t(1)); }), ({ const Value t138756[] = {Value(((((-1.2684380046) * l_64273) + (2.6097574011 * m3_64274)) - (0.3413193965 * s2_64275)))}; call(G.s8_1823, undefined, t138756, uint32_t(1)); }), ({ const Value t138757[] = {Value(((((-0.0041960863) * l_64273) - (0.7034186147 * m3_64274)) + (1.707614701 * s2_64275)))}; call(G.s8_1823, undefined, t138757, uint32_t(1)); })});
}
// open 56636
Value w10265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64581 = c[0]; Value z_64582 = c[1]; 
Value seen2_64583 = ({ const Value t139425 = get(self, NM(349), SITE(94849)); ({ const Value t139426[] = {X_64581, z_64582}; invoke(t139425, NM(337), SITE(94850), t139426, uint32_t(2)); }); });
if (less(seen2_64583, Value(1.0), 0)) {
return seen2_64583;
}
(void)({ const Value t139427 = self; ({ const Value t139428[] = {X_64581, Value(1000000000.0), Value(0.0)}; invoke(t139427, NM(357), SITE(94851), t139428, uint32_t(3)); }); });
for (Walk t139429(get(self, NM(193), SITE(94852))); t139429.next();) { Value i_64584 = t139429.now();
if ((less(z_64582, ({ Value t139430 = get(i_64584, NM(133), SITE(94853)); add(t139430, Value((truthy(get(i_64584, NM(212), SITE(94854))) ? 25.0 : 0.0))); }), 0) && ({ double t139432 = std::fabs((num(X_64581) - num(get(i_64584, NM(77), SITE(94855))))); (t139432 < ({ double t139431 = (equal(get(i_64584, NM(110), SITE(94856)), TX(203)) ? 230.0 : 45.0); (t139431 + (num(z_64582) * 0.42)); })); }))) {
return Value((((equal(get(i_64584, NM(110), SITE(94858)), TX(203)) || equal(get(i_64584, NM(110), SITE(94859)), TX(7316))) || equal(get(i_64584, NM(110), SITE(94860)), TX(7317))) ? 0.12 : (truthy(get(i_64584, NM(212), SITE(94857))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// poplar 56894
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64770 = c[0]; 
Value l_64771 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_64772 = 0.0;
for (; (i_64772 <= 6.0); (i_64772 = (i_64772 + 1.0))) {
(void)({ const Value t139822 = l_64771; ({ const Value t139823[] = {listed({Value(({ double t139825 = (-(0.085 + (0.03 * num(({ const Value t139824[] = {s2_64770, Value(i_64772)}; call(G.hash_228, undefined, t139824, uint32_t(2)); }))))); (t139825 * std::sin((M_PI * (0.12 + ((0.88 * i_64772) / 6.0))))); })), Value((0.1 + ((0.9 * i_64772) / 6.0)))})}; invoke(t139822, NM(2), SITE(95122), t139823, uint32_t(1)); }); });
} }
{ double i_64773 = 5.0;
for (; (i_64773 >= 0.0); (i_64773 = (i_64773 - 1.0))) {
(void)({ const Value t139827 = l_64771; ({ const Value t139828[] = {listed({Value(({ double t139830 = (0.085 + (0.03 * num(({ const Value t139829[] = {s2_64770, Value(i_64773), Value(1.0)}; call(G.hash_228, undefined, t139829, uint32_t(3)); })))); (t139830 * std::sin((M_PI * (0.12 + ((0.88 * i_64773) / 6.0))))); })), Value((0.1 + ((0.9 * i_64773) / 6.0)))})}; invoke(t139827, NM(2), SITE(95123), t139828, uint32_t(1)); }); });
} }
(void)({ const Value t139831 = l_64771; ({ const Value t139832[] = {listed({Value(0.015), Value(0.0)})}; invoke(t139831, NM(2), SITE(95124), t139832, uint32_t(1)); }); });
(void)({ const Value t139833 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_64771, NM(224), t139833, SITE(95125)); t139833; });
return l_64771;
}
// tower2 61813
Value w10335(const Call& c) { Globals& G = *now_; (void)c;     Value K_65026 = c[0]; Value P15_65027 = c[1]; Value a2_65028 = c[2]; Value w_65029 = c[3]; Value h4_65030 = c[4]; Value s2_65031 = c[5]; Value t140297 = c[6]; if (t140297.undef()) t140297 = G.PALE2_1954; Value col_65032 = t140297; Value t140298 = c[7]; if (t140298.undef()) t140298 = Value((-14.0)); Value low9_65033 = t140298; 
double n3_65034 = 9.0; Value L3_65035 = Value(array()); Value R_2_65036 = Value(array());
{ double e_65041 = 0.0;
for (; (e_65041 <= n3_65034); (e_65041 = (e_65041 + 1.0))) {
{
double u_65042 = (e_65041 / n3_65034); double t_65043 = (1.0 - (0.42 * Jpow(u_65042, 1.6)));
(void)({ const Value t140300 = L3_65035; ({ const Value t140301[] = {listed({Value((num(a2_65028) - (num(w_65029) * ((0.5 * t_65043) + (0.07 * (num(({ const Value t140302[] = {s2_65031, Value(e_65041)}; call(G.hash_228, undefined, t140302, uint32_t(2)); })) - 0.4)))))), Value((num(h4_65030) * u_65042))})}; invoke(t140300, NM(2), SITE(95361), t140301, uint32_t(1)); }); });
(void)({ const Value t140303 = R_2_65036; ({ const Value t140304[] = {listed({add(a2_65028, Value((num(w_65029) * ((0.5 * t_65043) + (0.07 * (num(({ const Value t140305[] = {s2_65031, Value(e_65041), Value(1.0)}; call(G.hash_228, undefined, t140305, uint32_t(3)); })) - 0.4)))))), Value((num(h4_65030) * u_65042))})}; invoke(t140303, NM(2), SITE(95362), t140304, uint32_t(1)); }); });
}
} }
Value top3_65037 = listed({listed({Value((num(a2_65028) - (num(w_65029) * 0.2))), Value((num(h4_65030) * 1.03))}), listed({Value((num(a2_65028) - (num(w_65029) * 0.06))), Value((num(h4_65030) * (1.06 + (0.06 * num(({ const Value t140306[] = {s2_65031, Value(7.0)}; call(G.hash_228, undefined, t140306, uint32_t(2)); }))))))}), listed({add(a2_65028, Value((num(w_65029) * 0.08))), Value((num(h4_65030) * 1.02))}), listed({add(a2_65028, Value((num(w_65029) * 0.2))), Value((num(h4_65030) * 1.045))})});
(void)({ const Value t140307 = P15_65027; ({ const Value t140308[] = {({ Arr* t140309 = array(5); t140309->push(listed({Value((num(a2_65028) - (num(w_65029) * 0.62))), low9_65033})); spread(t140309, L3_65035); spread(t140309, top3_65037); spread(t140309, ({ const Value t140310 = R_2_65036; invoke(t140310, NM(216), SITE(95363), nullptr, uint32_t(0)); })); t140309->push(listed({add(a2_65028, Value((num(w_65029) * 0.64))), low9_65033})); Value{t140309}; }), ({ const Value t140311 = K_65026; ({ const Value t140312[] = {col_65032, Value(0.22)}; invoke(t140311, NM(296), SITE(95364), t140312, uint32_t(2)); }); })}; invoke(t140307, NM(260), SITE(95365), t140308, uint32_t(2)); }); });
(void)({ const Value t140313 = P15_65027; ({ const Value t140314[] = {({ Arr* t140315 = array(5); t140315->push(listed({add(a2_65028, Value((num(w_65029) * 0.06))), Value((num(h4_65030) * 1.02))})); spread(t140315, ({ const Value t140316 = R_2_65036; ({ const Value t140317[] = {Value(function(w10336, "", 1, {}, 2))}; invoke(t140316, NM(16), SITE(95366), t140317, uint32_t(1)); }); })); t140315->push(listed({add(a2_65028, Value((num(w_65029) * 0.64))), low9_65033})); t140315->push(listed({add(a2_65028, Value((num(w_65029) * 0.1))), low9_65033})); t140315->push(listed({add(a2_65028, Value((num(w_65029) * 0.16))), Value((num(h4_65030) * 0.4))})); Value{t140315}; }), Value(0.2)}; invoke(t140313, NM(265), SITE(95367), t140314, uint32_t(2)); }); });
Value q2_65038 = Value(array());
{ double e_65046 = 1.0;
for (; (e_65046 < 8.0); (e_65046 = (e_65046 + 1.0))) {
{
double u_65047 = (e_65046 / 8.0); double k_65048 = (0.4 * (1.0 - (0.4 * u_65047)));
(void)({ const Value t140319 = q2_65038; ({ const Value t140320[] = {listed({listed({Value((num(a2_65028) - (num(w_65029) * k_65048))), Value((num(h4_65030) * u_65047))}), listed({Value((num(a2_65028) - ((num(w_65029) * k_65048) * 0.2))), Value((num(h4_65030) * (u_65047 + 0.012)))}), listed({add(a2_65028, Value(({ double t140322 = (num(w_65029) * k_65048); (t140322 * num(({ const Value t140321[] = {s2_65031, Value(e_65046), Value(3.0)}; call(G.hash_228, undefined, t140321, uint32_t(3)); }))); }))), Value((num(h4_65030) * (u_65047 - 0.01)))})})}; invoke(t140319, NM(2), SITE(95368), t140320, uint32_t(1)); }); });
}
} }
(void)({ const Value t140323 = P15_65027; ({ const Value t140324[] = {q2_65038, ({ const Value t140325 = K_65026; ({ const Value t140326[] = {(less(get(K_65026, NM(347), SITE(95369)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t140325, NM(248), SITE(95370), t140326, uint32_t(2)); }); }), Value(0.9)}; invoke(t140323, NM(261), SITE(95371), t140324, uint32_t(3)); }); });
Value v_65039 = Value(array());
{ double e_65049 = 0.0;
for (; (e_65049 < 5.0); (e_65049 = (e_65049 + 1.0))) {
{
Value x_65050 = add(a2_65028, Value(((num(w_65029) * (num(({ const Value t140328[] = {s2_65031, Value(e_65049), Value(5.0)}; call(G.hash_228, undefined, t140328, uint32_t(3)); })) - 0.5)) * 0.7))); double y_65051 = (num(h4_65030) * (0.35 + (0.55 * num(({ const Value t140329[] = {s2_65031, Value(e_65049), Value(6.0)}; call(G.hash_228, undefined, t140329, uint32_t(3)); })))));
(void)({ const Value t140330 = v_65039; ({ const Value t140331[] = {listed({listed({x_65050, Value(y_65051)}), listed({add(x_65050, Value((num(w_65029) * 0.03))), Value((y_65051 - (num(h4_65030) * 0.16)))}), listed({Value((num(x_65050) - (num(w_65029) * 0.01))), Value((y_65051 - (num(h4_65030) * 0.3)))})})}; invoke(t140330, NM(2), SITE(95372), t140331, uint32_t(1)); }); });
}
} }
(void)({ const Value t140332 = P15_65027; ({ const Value t140333[] = {v_65039, ({ const Value t140334 = K_65026; ({ const Value t140335[] = {G.BLACK2_423, Value(0.3)}; invoke(t140334, NM(248), SITE(95373), t140335, uint32_t(2)); }); }), Value(0.8)}; invoke(t140332, NM(261), SITE(95374), t140333, uint32_t(3)); }); });
Value f3_65040 = ({ const Value t140336 = get(get(K_65026, NM(186), SITE(95375)), NM(645), SITE(95376)); truthy(t140336) ? t140336 : Value(0.0); });
if (less(f3_65040, Value(0.05), 1)) {
{
(void)({ const Value t140337 = P15_65027; ({ const Value t140338[] = {({ Arr* t140339 = array(5); t140339->push(listed({Value((num(a2_65028) - (num(w_65029) * 0.5))), Value((num(h4_65030) * 0.2))})); spread(t140339, ({ const Value t140340 = L3_65035; ({ const Value t140341[] = {Value(2.0)}; invoke(t140340, NM(226), SITE(95377), t140341, uint32_t(1)); }); })); spread(t140339, top3_65037); t140339->push(listed({add(a2_65028, Value((num(w_65029) * 0.3))), Value((num(h4_65030) * 0.9))})); t140339->push(listed({add(a2_65028, Value((num(w_65029) * 0.1))), Value((num(h4_65030) * 0.2))})); Value{t140339}; })}; invoke(t140337, NM(259), SITE(95378), t140338, uint32_t(1)); }); });
(void)({ Value t140345 = get(K_65026, NM(154), SITE(95380)); ({ const Value t140344 = ({ const Value t140342 = K_65026; ({ const Value t140343[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_65040)))}; invoke(t140342, NM(248), SITE(95379), t140343, uint32_t(2)); }); }); set(t140345, NM(25), t140344, SITE(95381)); t140344; }); });
(void)({ const Value t140346 = get(K_65026, NM(154), SITE(95382)); invoke(t140346, NM(176), SITE(95383), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// behind2 62918
Value w10437(const Call& c) { Globals& G = *now_; (void)c;     Value K_65705 = c[0]; 
for (Walk t142278(get(K_65705, NM(212), SITE(96583))); t142278.next();) { Value i_65706 = t142278.now();
if (equal(get(i_65706, NM(56), SITE(96584)), TX(194))) {
{
if (equal(get(i_65706, NM(110), SITE(96585)), TX(7325))) {
(void)({ const Value t142279[] = {K_65705, i_65706, Value(7.0), Value(100.0)}; call(G.lift_1986, undefined, t142279, uint32_t(4)); });
}
}
}
}
return undefined;
}
// function 63010
Value w10457(const Call& c) { (void)c;   const Value K_65786 = c.fn->held_()[0]; const Value mat5_65792 = c.fn->held_()[1]; const Value css12_65788 = c.fn->held_()[2]; const Value mixc17_65789 = c.fn->held_()[3]; const Value z_65787 = c.fn->held_()[4]; const Value L3_65790 = c.fn->held_()[5]; const double dark5_65791 = num(c.fn->held_()[6]);  Value q2_65795 = c[0]; 
return (less(get(K_65786, NM(347), SITE(96635)), Value(0.3), 1) ? f10456(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65788, mixc17_65789, K_65786, z_65787, L3_65790, dark5_65791) : ({ const Value t142396[] = {({ const Value t142397[] = {({ const Value t142398 = K_65786; ({ const Value t142399[] = {z_65787, ({ const Value t142400 = L3_65790; ({ const Value t142401[] = {q2_65795}; invoke(t142400, NM(394), SITE(96632), t142401, uint32_t(1)); }); })}; invoke(t142398, NM(299), SITE(96633), t142399, uint32_t(2)); }); }), get(L3_65790, NM(78), SITE(96634)), Value(dark5_65791)}; call(mixc17_65789, undefined, t142397, uint32_t(3)); })}; call(css12_65788, undefined, t142396, uint32_t(1)); }));
}
// strip 63032
Value w10461(const Call& c) { (void)c;     Value K_65812 = c[0]; Value l_65813 = c[1]; Value T5_65814 = c[2]; 
const Value t142420 = K_65812; needObject(t142420); Value c2_65815 = get(t142420, NM(154), SITE(96665)); double h4_65816 = (1.9 * num(get(T5_65814, NM(250), SITE(96666)))); double full_65817 = (1.0 - (0.8 * num(get(K_65812, NM(291), SITE(96667)))));
(void)({ const Value t142421 = c2_65815; invoke(t142421, NM(174), SITE(96668), nullptr, uint32_t(0)); });
(void)({ const Value t142422 = l_65813; ({ const Value t142423[] = {Value(function(w10462, "", 2, {c2_65815, Value(h4_65816), Value(full_65817)}, 2))}; invoke(t142422, NM(21), SITE(96669), t142423, uint32_t(1)); }); });
for (Walk t142424(({ const Value t142426 = ({ const Value t142425 = l_65813; invoke(t142425, NM(226), SITE(96670), nullptr, uint32_t(0)); }); invoke(t142426, NM(216), SITE(96671), nullptr, uint32_t(0)); })); t142424.next();) { Value p_65820 = t142424.now();
(void)({ const Value t142427 = c2_65815; ({ const Value t142428[] = {get(p_65820, NM(7), SITE(96672)), Value((num(get(p_65820, NM(8), SITE(96673))) - (0.25 * h4_65816)))}; invoke(t142427, NM(180), SITE(96674), t142428, uint32_t(2)); }); });
}
(void)({ const Value t142429 = c2_65815; invoke(t142429, NM(179), SITE(96675), nullptr, uint32_t(0)); });
(void)({ const Value t142442 = ({ const Value t142430 = K_65812; ({ const Value t142431[] = {({ const Value t142432 = K_65812; ({ const Value t142433[] = {get(T5_65814, NM(133), SITE(96676)), ({ const Value t142434 = K_65812; ({ const Value t142435[] = {({ const Value t142436 = get(K_65812, NM(186), SITE(96677)); ({ const Value t142437[] = {({ const Value t142438 = K_65812; ({ const Value t142439[] = {({ Value t142441 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t142441, ({ double t142440 = Jmod(num(get(T5_65814, NM(251), SITE(96678))), 3.0); (t142440 + ((Jmod(num(get(T5_65814, NM(251), SITE(96679))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_65812, NM(295), SITE(96680))}; invoke(t142438, NM(249), SITE(96681), t142439, uint32_t(3)); }); })}; invoke(t142436, NM(282), SITE(96682), t142437, uint32_t(1)); }); }), Value(0.5)}; invoke(t142434, NM(296), SITE(96683), t142435, uint32_t(2)); }); })}; invoke(t142432, NM(299), SITE(96684), t142433, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_65817)))}; invoke(t142430, NM(248), SITE(96685), t142431, uint32_t(2)); }); }); set(c2_65815, NM(25), t142442, SITE(96686)); t142442; });
(void)({ const Value t142443 = c2_65815; invoke(t142443, NM(176), SITE(96687), nullptr, uint32_t(0)); });
(void)({ const Value t142444 = c2_65815; invoke(t142444, NM(174), SITE(96688), nullptr, uint32_t(0)); });
for (Walk t142445(l_65813); t142445.next();) { Value p_65821 = t142445.now();
{
(void)({ const Value t142446 = c2_65815; ({ const Value t142447[] = {get(p_65821, NM(7), SITE(96689)), get(p_65821, NM(8), SITE(96690))}; invoke(t142446, NM(181), SITE(96691), t142447, uint32_t(2)); }); });
(void)({ const Value t142448 = c2_65815; ({ const Value t142449[] = {get(p_65821, NM(7), SITE(96692)), Value((num(get(p_65821, NM(8), SITE(96693))) - h4_65816))}; invoke(t142448, NM(180), SITE(96694), t142449, uint32_t(2)); }); });
}
}
(void)({ const Value t142452 = ({ const Value t142450 = T5_65814; ({ const Value t142451[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t142450, NM(176), SITE(96695), t142451, uint32_t(1)); }); }); set(c2_65815, NM(173), t142452, SITE(96696)); t142452; });
(void)({ const double t142453 = 0.7; set(c2_65815, NM(177), Value(t142453), SITE(96697)); t142453; });
(void)({ const Value t142454 = c2_65815; invoke(t142454, NM(178), SITE(96698), nullptr, uint32_t(0)); });
return undefined;
}
// watertrough 63795
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value K_66139 = c[0]; Value q2_66140 = c[1]; Value T5_66141 = c[2]; 
Value P15_66142 = f128(K_66139, T5_66141, undefined); double t_66143 = (num(get(K_66139, NM(148), SITE(97067))) * 1.6);
Value l_66144 = Value(array());
{ double e_66145 = 0.0;
for (; (e_66145 < 8.0); (e_66145 = (e_66145 + 1.0))) {
(void)({ const Value t143041 = l_66144; ({ const Value t143042[] = {listed({listed({Value(((-10.0) + (e_66145 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_66145 * 2.8))), Value((1.5 - (e_66145 * 0.09)))})})}; invoke(t143041, NM(2), SITE(97068), t143042, uint32_t(1)); }); });
} }
(void)({ const Value t143043 = P15_66142; ({ const Value t143044[] = {l_66144, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t143043, NM(261), SITE(97069), t143044, uint32_t(3)); }); });
(void)({ const Value t143045 = P15_66142; ({ const Value t143046[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t143045, NM(260), SITE(97070), t143046, uint32_t(2)); }); });
if (less(get(get(K_66139, NM(145), SITE(97071)), NM(129), SITE(97072)), Value(1.0), 1)) {
{
(void)({ const Value t143047 = P15_66142; ({ const Value t143048[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t143049 = K_66139; ({ const Value t143050[] = {({ const Value t143051 = K_66139; ({ const Value t143052[] = {get(get(K_66139, NM(186), SITE(97073)), NM(289), SITE(97074)), G.WHITE2_421, Value(0.5)}; invoke(t143051, NM(249), SITE(97075), t143052, uint32_t(3)); }); }), Value(0.85)}; invoke(t143049, NM(248), SITE(97076), t143050, uint32_t(2)); }); }), Value(1.3)}; invoke(t143047, NM(261), SITE(97077), t143048, uint32_t(3)); }); });
(void)({ const Value t143053 = P15_66142; ({ const Value t143054[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t143055 = K_66139; ({ const Value t143056[] = {({ const Value t143057 = K_66139; ({ const Value t143058[] = {get(get(K_66139, NM(186), SITE(97078)), NM(289), SITE(97079)), G.WHITE2_421, Value(0.5)}; invoke(t143057, NM(249), SITE(97080), t143058, uint32_t(3)); }); }), Value(0.85)}; invoke(t143055, NM(248), SITE(97081), t143056, uint32_t(2)); }); }), Value(1.4)}; invoke(t143053, NM(261), SITE(97082), t143054, uint32_t(3)); }); });
}
}
(void)({ const Value t143059 = P15_66142; ({ const Value t143060[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t143059, NM(246), SITE(97083), t143060, uint32_t(4)); }); });
(void)({ const Value t143061 = P15_66142; ({ const Value t143062[] = {({ const Value t143063 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143064[] = {Value(function(w10545, "", 1, {Value(t_66143)}, 2))}; invoke(t143063, NM(16), SITE(97084), t143064, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t143061, NM(261), SITE(97085), t143062, uint32_t(3)); }); });
if (truthy(({ const Value t143065[] = {K_66139}; call(G.out4_2043, undefined, t143065, uint32_t(1)); }))) {
(void)({ const Value t143066 = K_66139; ({ const Value t143067[] = {({ Obj* t143068 = object(2); copyInto(t143068, q2_66140); t143068->put(NM(77), Value((num(get(q2_66140, NM(77), SITE(97086))) - 4.0))); Value{t143068}; }), Value(14.0), Value(1.1), ({ Obj* t143069 = object(2); copyInto(t143069, ({ const Value t143070 = K_66139; ({ const Value t143071[] = {get(q2_66140, NM(135), SITE(97087))}; invoke(t143070, NM(368), SITE(97088), t143071, uint32_t(1)); }); })); t143069->put(NM(57), TX(76)); Value{t143069}; })}; invoke(t143066, NM(1503), SITE(97089), t143067, uint32_t(4)); }); });
}
return undefined;
}
// room 64397
Value w10599(const Call& c) { (void)c;      
return made(SHAPE(1659), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(94)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// add 64759
Value w10654(const Call& c) { Globals& G = *now_; (void)c;     Value name_66604 = c[0]; Value q2_66605 = c[1]; 
for (Walk t143968(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t143968.next();) { Value k_66606 = t143968.now();
if (equal(Value(kindOf(element(q2_66605, k_66606))), TX(104))) {
(void)({ const Value t143970 = ({ const Value t143969[] = {element(q2_66605, k_66606)}; call(G.P24_2075, undefined, t143969, uint32_t(1)); }); put(q2_66605, k_66606, t143970); t143970; });
}
}
(void)({ const Value t143972 = G.CARS_856; const Value t143973 = name_66604; Value t143971 = element(t143972, t143973); if (!truthy(t143971)) { t143971 = q2_66605; put(t143972, t143973, t143971); } t143971; });
return undefined;
}
// function 65175
Value w10663(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66634 = c.fn->held_()[0]; const Value i_66635 = c.fn->held_()[1]; const Value r_66637 = c.fn->held_()[2];   
return ({ const Value t144085[] = {K_66634, i_66635, Value((-0.6)), Value((num(get(i_66635, NM(133), SITE(97658))) - 5.0)), Value(Jmod(num(get(i_66635, NM(131), SITE(97659))), 97.0)), made(SHAPE(577), {(less(({ const Value t144086[] = {Value(7.0)}; call(r_66637, undefined, t144086, uint32_t(1)); }), Value(0.5), 0) ? TX(63) : TX(65))})}; call(G.people2_2113, undefined, t144085, uint32_t(6)); });
}
// mailboxes 65890
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value K_67123 = c[0]; Value q2_67124 = c[1]; Value T5_67125 = c[2]; 
Value P15_67126 = ({ const Value t145759[] = {K_67123, q2_67124, T5_67125}; call(G.straight_2116, undefined, t145759, uint32_t(3)); }); double n3_67127 = (3.0 + double(i32((num(({ const Value t145760 = T5_67125; ({ const Value t145761[] = {Value(1.0)}; invoke(t145760, NM(152), SITE(98766), t145761, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t145762[] = {K_67123, P15_67126, Value(0.2), Value(0.95)}; call(G.post_2122, undefined, t145762, uint32_t(4)); });
(void)({ const Value t145763[] = {K_67123, P15_67126, Value(((n3_67127 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2122, undefined, t145763, uint32_t(4)); });
(void)({ const Value t145764 = P15_67126; ({ const Value t145765[] = {Value((-0.1)), Value(0.92), Value(((n3_67127 * 0.62) + 0.1)), Value(0.09), ({ const Value t145766 = T5_67125; ({ const Value t145767[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t145766, NM(176), SITE(98767), t145767, uint32_t(1)); }); })}; invoke(t145764, NM(107), SITE(98768), t145765, uint32_t(5)); }); });
{ double j_67128 = 0.0;
for (; (j_67128 < n3_67127); (j_67128 = (j_67128 + 1.0))) {
{
double a2_67129 = (j_67128 * 0.62);
(void)({ const Value t145769 = P15_67126; ({ const Value t145770[] = {listed({listed({Value(a2_67129), Value(1.02)}), listed({Value(a2_67129), Value(1.26)}), listed({Value((a2_67129 + 0.08)), Value(1.36)}), listed({Value((a2_67129 + 0.36)), Value(1.36)}), listed({Value((a2_67129 + 0.46)), Value(1.26)}), listed({Value((a2_67129 + 0.46)), Value(1.02)})}), ({ const Value t145771 = T5_67125; ({ const Value t145772[] = {({ Value t145775 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t145775, double(i32((num(({ const Value t145773 = T5_67125; ({ const Value t145774[] = {Value((5.0 + j_67128))}; invoke(t145773, NM(152), SITE(98769), t145774, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t145771, NM(176), SITE(98770), t145772, uint32_t(1)); }); })}; invoke(t145769, NM(260), SITE(98771), t145770, uint32_t(2)); }); });
if (less(({ const Value t145776 = T5_67125; ({ const Value t145777[] = {Value((20.0 + j_67128))}; invoke(t145776, NM(152), SITE(98772), t145777, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t145778 = P15_67126; ({ const Value t145779[] = {listed({listed({listed({Value((a2_67129 + 0.4)), Value(1.2)}), listed({Value((a2_67129 + 0.4)), Value(1.5)}), listed({Value((a2_67129 + 0.28)), Value(1.5)})})}), ({ const Value t145780 = T5_67125; ({ const Value t145781[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t145780, NM(176), SITE(98773), t145781, uint32_t(1)); }); }), Value(1.6)}; invoke(t145778, NM(261), SITE(98774), t145779, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// feather 66431
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67472 = c[0]; 
Value l_67473 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_67474 = 0.0;
for (; (e_67474 <= 14.0); (e_67474 = (e_67474 + 1.0))) {
{
double u_67475 = (e_67474 / 14.0);
(void)({ const Value t146494 = l_67473; ({ const Value t146495[] = {listed({Value(((u_67475 - 0.5) * 1.1)), Value(({ double t146497 = ((0.55 + (0.45 * std::sin((M_PI * u_67475)))) * (truthy(double(i32(e_67474) & i32(1.0))) ? 1.0 : 0.8)); (t146497 * (0.85 + (0.25 * num(({ const Value t146496[] = {s2_67472, Value(e_67474)}; call(G.hash_228, undefined, t146496, uint32_t(2)); }))))); }))})}; invoke(t146494, NM(2), SITE(99183), t146495, uint32_t(1)); }); });
}
} }
(void)({ const Value t146498 = l_67473; ({ const Value t146499[] = {listed({Value(0.3), Value(0.0)})}; invoke(t146498, NM(2), SITE(99184), t146499, uint32_t(1)); }); });
return l_67473;
}
// snowy5 67218
Value w10849(const Call& c) { Globals& G = *now_; (void)c;     Value e_67628 = c[0]; 
return ({ const bool t146772 = less(get(e_67628, NM(347), SITE(99365)), Value(0.4), 1); !t146772 ? Value(t146772) : ({ const Value t146771[] = {e_67628}; call(G.day4_2189, undefined, t146771, uint32_t(1)); }); });
}
// floorOf 68171
Value w10896(const Call& c) { (void)c;     Value K_67754 = c[0]; Value X_67755 = c[1]; Value z_67756 = c[2]; 
double h4_67757 = (-1000000000.0);
{ double e_67758 = (-3.0);
for (; (e_67758 <= 3.0); (e_67758 = (e_67758 + 1.0))) {
(void)(h4_67757 = ({ double t146910 = h4_67757; Jmax(t146910, num(({ const Value t146908 = get(K_67754, NM(78), SITE(99427)); ({ const Value t146909[] = {add(X_67755, Value((e_67758 * 60.0))), z_67756}; invoke(t146908, NM(53), SITE(99428), t146909, uint32_t(2)); }); }))); }));
} }
return Value(h4_67757);
}
// trackcamp 68351
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value K_67916 = c[0]; Value i_67917 = c[1]; Value T5_67918 = c[2]; 
Value P15_67919 = ({ const Value t147246[] = {K_67916, T5_67918}; call(G.kit3_2231, undefined, t147246, uint32_t(2)); });
(void)({ const Value t147247 = P15_67919; ({ const Value t147248[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t147247, NM(271), SITE(99621), t147248, uint32_t(5)); }); });
(void)({ const Value t147249 = P15_67919; ({ const Value t147250[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t147249, NM(107), SITE(99622), t147250, uint32_t(5)); }); });
(void)({ const Value t147251 = P15_67919; ({ const Value t147252[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_67917, NM(131), SITE(99623)), made(SHAPE(453), {Value(1.0)})}; invoke(t147251, NM(269), SITE(99624), t147252, uint32_t(10)); }); });
(void)({ const Value t147253 = P15_67919; ({ const Value t147254[] = {TX(7827), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t147253, NM(37), SITE(99625), t147254, uint32_t(5)); }); });
{ double e_67920 = 0.0;
for (; (e_67920 < 3.0); (e_67920 = (e_67920 + 1.0))) {
{
Value a2_67921 = ({ Value t147256 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t147256, e_67920); });
(void)({ const Value t147257 = P15_67919; ({ const Value t147258[] = {a2_67921, Value(0.7), Value(11.0), Value(2.7), ({ Value t147259 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t147259, e_67920); })}; invoke(t147257, NM(107), SITE(99626), t147258, uint32_t(5)); }); });
for (Walk t147260(listed({Value(2.0), Value(3.4)})); t147260.next();) { Value b_67922 = t147260.now();
(void)({ const Value t147261 = P15_67919; ({ const Value t147262[] = {add(a2_67921, b_67922), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t147261, NM(246), SITE(99627), t147262, uint32_t(4)); }); });
}
(void)({ const Value t147263 = P15_67919; ({ const Value t147264[] = {listed({listed({a2_67921, Value(3.4)}), listed({Value((num(a2_67921) - 4.6)), Value(2.5)}), listed({Value((num(a2_67921) - 4.6)), Value(2.3)}), listed({a2_67921, Value(3.0)})}), ({ Value t147265 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t147265, e_67920); })}; invoke(t147263, NM(260), SITE(99628), t147264, uint32_t(2)); }); });
(void)({ const Value t147266 = P15_67919; ({ const Value t147267[] = {listed({listed({listed({Value((num(a2_67921) - 4.5)), Value(0.0)}), listed({Value((num(a2_67921) - 4.5)), Value(2.4)})}), listed({listed({add(a2_67921, Value(0.8)), Value(0.0)}), listed({add(a2_67921, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_67921, Value(0.5)), Value(0.02)}), listed({add(a2_67921, Value(1.1)), Value(0.02)})})}), get(P15_67919, NM(254), SITE(99629)), Value(1.2)}; invoke(t147266, NM(261), SITE(99630), t147267, uint32_t(3)); }); });
(void)({ const Value t147268 = P15_67919; ({ const Value t147269[] = {Value((num(a2_67921) - 1.6)), Value(2.6), Value(2.0)}; invoke(t147268, NM(272), SITE(99631), t147269, uint32_t(3)); }); });
}
} }
(void)({ const Value t147270[] = {K_67916, i_67917, Value((num(get(i_67917, NM(133), SITE(99632))) - 1.0)), listed({listed({Value((-12.0)), TX(1338), element(G.PAINT_2241, 4.0)}), listed({Value(37.0), TX(348), TX(7828), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2238, undefined, t147270, uint32_t(4)); });
(void)({ const Value t147271[] = {K_67916, i_67917, Value((num(get(i_67917, NM(133), SITE(99633))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(666), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(666), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(235), {TX(664), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(921), Value((-1.0))})})})}; call(G.people3_2237, undefined, t147271, uint32_t(4)); });
if (truthy(({ const Value t147272[] = {K_67916}; call(G.day6_2232, undefined, t147272, uint32_t(1)); }))) {
{
(void)({ Value t147278 = get(K_67916, NM(154), SITE(99637)); ({ const Value t147277 = ({ const Value t147273 = K_67916; ({ const Value t147274[] = {({ const Value t147275 = get(K_67916, NM(186), SITE(99634)); ({ const Value t147276[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t147275, NM(282), SITE(99635), t147276, uint32_t(1)); }); })}; invoke(t147273, NM(248), SITE(99636), t147274, uint32_t(1)); }); }); set(t147278, NM(25), t147277, SITE(99638)); t147277; }); });
(void)({ const Value t147279 = P15_67919; ({ const Value t147280[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t147279, NM(260), SITE(99639), t147280, uint32_t(2)); }); });
}
}
return undefined;
}
// function 69534
Value w11029(const Call& c) { (void)c;     Value a2_68632 = c[0]; 
return listed({listed({a2_68632, Value(0.0)}), listed({a2_68632, Value(8.4)})});
}
// function 69670
Value w11044(const Call& c) { (void)c;   const Value c2_68694 = c.fn->held_()[0]; const Value x_68696 = c.fn->held_()[1]; const Value d_68692 = c.fn->held_()[2]; const double m3_68695 = num(c.fn->held_()[3]); const Value y_68697 = c.fn->held_()[4];  const Value t149591 = listOf(c[0]); Value a2_68703 = element(t149591, 0.0); Value b_68704 = element(t149591, 1.0); Value e_68705 = c[1]; 
return ({ const Value t149592 = c2_68694; const Value t149593 = element(t149592, (truthy(e_68705) ? TX(106) : TX(107))); ({ const Value t149594[] = {add(x_68696, Value(((num(a2_68703) * num(d_68692)) * m3_68695))), Value((num(y_68697) - (num(b_68704) * m3_68695)))}; call(t149593, t149592, t149594, uint32_t(2)); }); });
}
// kayaks 70422
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value K_69207 = c[0]; Value q2_69208 = c[1]; Value T5_69209 = c[2]; 
if (!truthy(({ const Value t150758[] = {K_69207, q2_69208}; call(G.byWater_2252, undefined, t150758, uint32_t(2)); }))) {
return undefined;
}
Value P15_69210 = f128(K_69207, T5_69209, undefined);
{ double e_69211 = 0.0;
for (; (e_69211 < 4.0); (e_69211 = (e_69211 + 1.0))) {
(void)({ const Value t150760 = P15_69210; ({ const Value t150761[] = {listed({listed({Value(((-4.0) + (e_69211 * 0.2))), Value((0.1 + (e_69211 * 0.3)))}), listed({Value(((-3.4) + (e_69211 * 0.2))), Value((0.36 + (e_69211 * 0.3)))}), listed({Value((1.0 + (e_69211 * 0.2))), Value((0.36 + (e_69211 * 0.3)))}), listed({Value((1.8 + (e_69211 * 0.2))), Value((0.12 + (e_69211 * 0.3)))}), listed({Value(((-1.0) + (e_69211 * 0.2))), Value((0.02 + (e_69211 * 0.3)))})}), ({ Value t150762 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t150762, e_69211); })}; invoke(t150760, NM(260), SITE(101798), t150761, uint32_t(2)); }); });
} }
(void)({ const Value t150763[] = {P15_69210, TX(7918), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2263, undefined, t150763, uint32_t(7)); });
if (truthy(({ const Value t150764[] = {K_69207}; call(G.out5_2254, undefined, t150764, uint32_t(1)); }))) {
{
(void)({ const Value t150765[] = {K_69207, q2_69208, Value(2.6), made(SHAPE(1331), {Value(1.0), TX(666)})}; call(G.one4_2257, undefined, t150765, uint32_t(4)); });
(void)({ const Value t150766[] = {K_69207, q2_69208, Value(6.4), made(SHAPE(209), {Value((-1.0))}), Value(1.0)}; call(G.one4_2257, undefined, t150766, uint32_t(5)); });
}
}
return undefined;
}
// function 70951
Value w11204(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_69556 = c.fn->held_()[0]; const Value a2_69552 = c.fn->held_()[1]; const Value d_69554 = c.fn->held_()[2]; const Value b_69553 = c.fn->held_()[3]; const Value e_69555 = c.fn->held_()[4]; const Value K2_69560 = c.fn->held_()[5]; const Value v_69559 = c.fn->held_()[6];  Value k_69562 = c[0]; 
double u_69563 = (num(add(k_69562, Value(0.5))) / num(n3_69556));
return listed({({ const Value t151598[] = {a2_69552, d_69554, Value(u_69563)}; call(G.mix3_225, undefined, t151598, uint32_t(3)); }), ({ const Value t151599[] = {b_69553, e_69555, Value(u_69563)}; call(G.mix3_225, undefined, t151599, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t151600 = (num(get(K2_69560, NM(148), SITE(102330))) * num(v_69559)); (t151600 - (num(k_69562) * 0.85)); })))))});
}
// ring 70960
Value w11207(const Call& c) { (void)c;     Value n3_69581 = c[0]; Value f3_69582 = c[1]; 
return ({ const Value t151607 = global(NM(169), SITE(102332)); ({ const Value t151608[] = {made(SHAPE(12), {add(n3_69581, Value(1.0))}), Value(function(w11208, "", 2, {f3_69582, n3_69581}, 2))}; invoke(t151607, NM(125), SITE(102333), t151608, uint32_t(2)); }); });
}
// elephants 72795
Value w11369(const Call& c) { Globals& G = *now_; (void)c;     Value K_70403 = c[0]; Value q2_70404 = c[1]; Value T5_70405 = c[2]; 
Value n3_70406 = ({ const Value t153300[] = {T5_70405, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2351, undefined, t153300, uint32_t(4)); }); Value l_70407 = ({ const Value t153301 = global(NM(169), SITE(103214)); ({ const Value t153302[] = {made(SHAPE(12), {n3_70406}), Value(function(w11370, "", 2, {}, 2))}; invoke(t153301, NM(125), SITE(103215), t153302, uint32_t(2)); }); });
if (less(({ const Value t153303 = T5_70405; ({ const Value t153304[] = {Value(3.0)}; invoke(t153303, NM(152), SITE(103216), t153304, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2714(K_70403, q2_70404, T5_70405, l_70407, n3_70406, 6.2, 1.2, 130.0, made(SHAPE(1758), {Value(function(w11371, "each", 1, {K_70403, l_70407, T5_70405}, 2))}));
} else {
(void)({ double t153305 = (6.0 * num(n3_70406)); f2712(K_70403, q2_70404, T5_70405, l_70407, n3_70406, t153305, made(SHAPE(1759), {Value(1.6), Value(0.0), Value(function(w11372, "each", 1, {K_70403}, 2))})); });
}
if (less(({ const Value t153306 = T5_70405; ({ const Value t153307[] = {Value(5.0)}; invoke(t153306, NM(152), SITE(103217), t153307, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_70412 = 0.0;
for (; (j_70412 < 3.0); (j_70412 = (j_70412 + 1.0))) {
(void)({ const Value t153309 = K_70403; ({ const Value t153310[] = {TX(928), Value(({ double t153311 = (num(get(q2_70404, NM(77), SITE(103218))) - 8.0); (t153311 + (j_70412 * 1.4)); })), Value((num(get(q2_70404, NM(133), SITE(103219))) - 2.0)), made(SHAPE(1760), {Value(1.0), Value(0.7)})}; invoke(t153309, NM(973), SITE(103220), t153310, uint32_t(4)); }); });
} }
}
return undefined;
}
// tailor 73173
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value K_70732 = c[0]; Value q2_70733 = c[1]; Value T5_70734 = c[2]; 
Value P15_70735 = ({ const Value t154180[] = {K_70732, q2_70733, T5_70734}; call(G.straight2_2350, undefined, t154180, uint32_t(3)); });
(void)({ const Value t154181[] = {K_70732, P15_70735, Value(0.0), Value(3.4), Value(2.2), ({ const Value t154182 = T5_70734; ({ const Value t154183[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t154182, NM(176), SITE(103770), t154183, uint32_t(1)); }); })}; call(G.shade4_2360, undefined, t154181, uint32_t(6)); });
(void)({ const Value t154184 = P15_70735; ({ const Value t154185[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T5_70734, NM(254), SITE(103771)), Value(0.9)}; invoke(t154184, NM(261), SITE(103772), t154185, uint32_t(3)); }); });
{ Box* e_70736 = box(Value(0.0));
for (bool t154186 = false;; t154186 = true) { if (t154186) { e_70736 = box(e_70736->v); (e_70736->v = Value((num(e_70736->v) + 1.0)));
 } if (!less(e_70736->v, Value(4.0), 0)) break;
{
double a2_70737 = ((-1.5) + (num(e_70736->v) * 0.8)); Value col_70738 = ({ const Value t154187 = T5_70734; ({ const Value t154188[] = {({ const Value t154189 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t154190[] = {Value(function(w11443, "", 1, {q2_70733, Value(reinterpret_cast<uint64_t>(e_70736), 0)}, 2))}; invoke(t154189, NM(16), SITE(103773), t154190, uint32_t(1)); }); })}; invoke(t154187, NM(176), SITE(103774), t154188, uint32_t(1)); }); });
(void)({ const Value t154191 = P15_70735; ({ const Value t154192[] = {listed({listed({Value(a2_70737), Value(1.84)}), listed({Value((a2_70737 - 0.12)), Value(1.6)}), listed({Value((a2_70737 + 0.02)), Value(1.55)}), listed({Value((a2_70737 - 0.08)), Value(0.95)}), listed({Value((a2_70737 + 0.5)), Value(0.95)}), listed({Value((a2_70737 + 0.4)), Value(1.55)}), listed({Value((a2_70737 + 0.54)), Value(1.6)}), listed({Value((a2_70737 + 0.42)), Value(1.84)})}), col_70738}; invoke(t154191, NM(260), SITE(103775), t154192, uint32_t(2)); }); });
}
} }
(void)({ const Value t154193[] = {K_70732, P15_70735, T5_70734, Value(0.5), Value(1.2), ({ const Value t154194 = T5_70734; ({ const Value t154195[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t154194, NM(176), SITE(103776), t154195, uint32_t(1)); }); })}; call(G.table6_2359, undefined, t154193, uint32_t(6)); });
(void)({ const Value t154196 = P15_70735; ({ const Value t154197[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t154198 = T5_70734; ({ const Value t154199[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t154198, NM(176), SITE(103777), t154199, uint32_t(1)); }); })}; invoke(t154196, NM(260), SITE(103778), t154197, uint32_t(2)); }); });
(void)({ const Value t154200 = P15_70735; ({ const Value t154201[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t154202 = T5_70734; ({ const Value t154203[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t154202, NM(176), SITE(103779), t154203, uint32_t(1)); }); }), Value(true)}; invoke(t154200, NM(246), SITE(103780), t154201, uint32_t(5)); }); });
(void)({ const Value t154204 = K_70732; ({ const Value t154205[] = {Value((num(get(q2_70733, NM(77), SITE(103781))) - 0.5)), get(q2_70733, NM(133), SITE(103782)), ({ Obj* t154206 = object(3); copyInto(t154206, ({ const Value t154207 = K_70732; ({ const Value t154208[] = {get(q2_70733, NM(135), SITE(103783))}; invoke(t154207, NM(368), SITE(103784), t154208, uint32_t(1)); }); })); t154206->put(NM(138), TX(921)); t154206->put(NM(567), TX(1099)); Value{t154206}; })}; invoke(t154204, NM(151), SITE(103785), t154205, uint32_t(3)); }); });
return undefined;
}
// angler 73237
Value w11450(const Call& c) { Globals& G = *now_; (void)c;     Value K_70769 = c[0]; Value q2_70770 = c[1]; Value T5_70771 = c[2]; 
Value P15_70772 = ({ const Value t154355[] = {K_70769, q2_70770, T5_70771}; call(G.straight2_2350, undefined, t154355, uint32_t(3)); });
(void)({ const Value t154356[] = {K_70769, q2_70770, made(SHAPE(1783), {TX(1338), Value((num(get(q2_70770, NM(77), SITE(103872))) - 5.0)), Value(5.4), TX(7857)})}; call(G.van_2364, undefined, t154356, uint32_t(3)); });
{ double j_70773 = 0.0;
for (; (j_70773 < 2.0); (j_70773 = (j_70773 + 1.0))) {
{
(void)({ const Value t154358 = K_70769; ({ const Value t154359[] = {({ Value t154360 = get(q2_70770, NM(77), SITE(103873)); add(t154360, Value((j_70773 * 2.4))); }), get(q2_70770, NM(133), SITE(103874)), ({ Obj* t154361 = object(3); copyInto(t154361, ({ const Value t154362 = K_70769; ({ const Value t154363[] = {({ Value t154364 = get(q2_70770, NM(135), SITE(103875)); add(t154364, Value(j_70773)); })}; invoke(t154362, NM(368), SITE(103876), t154363, uint32_t(1)); }); })); t154361->put(NM(98), Value(1.0)); t154361->put(NM(138), TX(696)); Value{t154361}; })}; invoke(t154358, NM(151), SITE(103877), t154359, uint32_t(3)); }); });
(void)({ const Value t154365 = P15_70772; ({ const Value t154366[] = {listed({listed({listed({Value(((j_70773 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_70773 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_70773)))}), listed({Value(((j_70773 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_70773)))})})}), get(T5_70771, NM(254), SITE(103878)), Value(1.0)}; invoke(t154365, NM(261), SITE(103879), t154366, uint32_t(3)); }); });
}
} }
(void)({ const Value t154367 = P15_70772; ({ const Value t154368[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t154369 = T5_70771; ({ const Value t154370[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t154369, NM(176), SITE(103880), t154370, uint32_t(1)); }); })}; invoke(t154367, NM(107), SITE(103881), t154368, uint32_t(5)); }); });
return undefined;
}
// function 73434
Value w11470(const Call& c) { (void)c;   const double k_70900 = num(c.fn->held_()[0]);  Value q2_70906 = c[0]; 
return (({ double t154638 = std::fabs((num(element(q2_70906, 0.0)) - k_70900)); (t154638 < (num(element(q2_70906, 2.0)) * 0.5)); }) ? ({ Value t154637 = element(q2_70906, 1.0); add(t154637, Value(({ double t154636 = ((num(element(q2_70906, 2.0)) * 0.8) * 0.9); (t154636 * std::sqrt((1.0 - Jpow(({ double t154635 = (num(element(q2_70906, 0.0)) - k_70900); (t154635 / num(element(q2_70906, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// camping 73776
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_71122 = c[0]; Value i_71123 = c[1]; Value T5_71124 = c[2]; 
if (truthy(({ const Value t155413[] = {K_71122, i_71123, Value((-14.0)), Value(16.0)}; call(G.wide2_2371, undefined, t155413, uint32_t(4)); }))) {
(void)({ Value t155414 = get(i_71123, NM(77), SITE(104629)); Value t155415 = get(i_71123, NM(133), SITE(104630)); Value t155416 = get(i_71123, NM(131), SITE(104631)); f2723(K_71122, t155414, t155415, t155416, made(SHAPE(1802), {get(T5_71124, NM(255), SITE(104632)), get(T5_71124, NM(48), SITE(104633))})); });
}
return undefined;
}
// function 73868
Value w11522(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71166 = c.fn->held_()[0]; const Value T5_71168 = c.fn->held_()[1]; const double W9_71174 = num(c.fn->held_()[2]); const Value m3_71173 = c.fn->held_()[3]; const Value PY_71171 = c.fn->held_()[4]; const Value i_71167 = c.fn->held_()[5];   
{ double j_71184 = 0.0;
for (; (j_71184 < 7.0); (j_71184 = (j_71184 + 1.0))) {
{
double a2_71185 = ((-0.6) + (j_71184 * 0.2));
Value P15_71186 = ({ const Value t155593[] = {K_71166, ({ Value t155594 = get(T5_71168, NM(108), SITE(104765)); add(t155594, Value(((a2_71185 * W9_71174) * num(m3_71173)))); }), Value(({ Value t155600 = ({ const Value t155595[] = {({ const Value t155596 = get(K_71166, NM(78), SITE(104766)); ({ const Value t155597[] = {add(get(i_71167, NM(77), SITE(104767)), Value((a2_71185 * W9_71174))), get(i_71167, NM(133), SITE(104768))}; invoke(t155596, NM(53), SITE(104769), t155597, uint32_t(2)); }); }), get(i_71167, NM(133), SITE(104770))}; call(PY_71171, undefined, t155595, uint32_t(2)); }); (num(t155600) - (((13.0 * (1.0 - (a2_71185 * a2_71185))) * (0.35 + (0.4 * num(({ const Value t155598 = T5_71168; ({ const Value t155599[] = {Value(j_71184)}; invoke(t155598, NM(152), SITE(104771), t155599, uint32_t(1)); }); }))))) * num(m3_71173))); })), Value(Jmax(num(m3_71173), 2.0)), get(T5_71168, NM(48), SITE(104772))}; call(G.pen4_2079, undefined, t155593, uint32_t(5)); });
(void)({ const Value t155601 = P15_71186; ({ const Value t155602[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t155603 = T5_71168; ({ const Value t155604[] = {({ Value t155606 = G.STRONG_2341; element(t155606, Jmod(num(({ double t155605 = (j_71184 * 2.0); add(Value(t155605), get(i_71167, NM(131), SITE(104773))); })), 9.0)); })}; invoke(t155603, NM(255), SITE(104774), t155604, uint32_t(1)); }); }), Value(false)}; invoke(t155601, NM(107), SITE(104775), t155602, uint32_t(6)); }); });
(void)({ const Value t155607 = P15_71186; ({ const Value t155608[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t155609 = T5_71168; ({ const Value t155610[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t155609, NM(255), SITE(104776), t155610, uint32_t(1)); }); })}; invoke(t155607, NM(246), SITE(104777), t155608, uint32_t(4)); }); });
(void)({ const Value t155611 = P15_71186; ({ const Value t155612[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t155613 = T5_71168; ({ const Value t155614[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t155613, NM(255), SITE(104778), t155614, uint32_t(1)); }); }), Value(false)}; invoke(t155611, NM(107), SITE(104779), t155612, uint32_t(6)); }); });
}
} }
return undefined;
}
// oranges 75100
Value w11636(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71658 = c[0]; 
const Value t157060 = S37_71658; needObject(t157060); Value P15_71659 = get(t157060, NM(663), SITE(105655)); Value mat5_71660 = get(t157060, NM(255), SITE(105656));
(void)({ const Value t157061 = P15_71659; ({ const Value t157062[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t157063[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_71660, undefined, t157063, uint32_t(1)); })}; invoke(t157061, NM(107), SITE(105657), t157062, uint32_t(5)); }); });
for (Walk t157064(listed({Value((-1.1)), Value(0.9)})); t157064.next();) { Value a2_71661 = t157064.now();
{
(void)({ const Value t157065 = P15_71659; ({ const Value t157066[] = {a2_71661, Value(0.36), Value(0.36), get(S37_71658, NM(254), SITE(105658)), Value(false)}; invoke(t157065, NM(246), SITE(105659), t157066, uint32_t(5)); }); });
(void)({ const Value t157067 = P15_71659; ({ const Value t157068[] = {a2_71661, Value(0.36), Value(0.28), ({ const Value t157069[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_71660, undefined, t157069, uint32_t(1)); }), Value(false)}; invoke(t157067, NM(246), SITE(105660), t157068, uint32_t(5)); }); });
}
}
(void)({ const Value t157070 = P15_71659; ({ const Value t157071[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_71658, NM(651), SITE(105661)), get(S37_71658, NM(573), SITE(105662))}; invoke(t157070, NM(261), SITE(105663), t157071, uint32_t(3)); }); });
(void)({ const Value t157072 = S37_71658; ({ const Value t157073[] = {Value(function(w11637, "", 0, {S37_71658}, 2))}; invoke(t157072, NM(1064), SITE(105664), t157073, uint32_t(1)); }); });
(void)({ const Value t157074[] = {S37_71658, listed({Value((-0.6))})}; call(G.buyers_2406, undefined, t157074, uint32_t(2)); });
(void)({ const Value t157075[] = {S37_71658, Value(0.0), ({ const Value t157076 = S37_71658; ({ const Value t157077[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t157076, NM(946), SITE(105665), t157077, uint32_t(2)); }); }), made(SHAPE(240), {Value(2.5)})}; call(G.sunshade_6604, undefined, t157075, uint32_t(4)); });
(void)({ const Value t157078 = S37_71658; ({ const Value t157079[] = {Value(0.0), Value(2.0)}; invoke(t157078, NM(1572), SITE(105666), t157079, uint32_t(2)); }); });
return undefined;
}
// X 75324
Value f11664(Value a2_71747, Value x_71739, Value m3_71741, Value dir_71743) { 
return add(x_71739, Value(((num(a2_71747) * num(m3_71741)) * num(dir_71743))));
}
Value w11664(const Call& c) { (void)c; const Value x_71739 = c.fn->held_()[0]; const Value m3_71741 = c.fn->held_()[1]; const Value dir_71743 = c.fn->held_()[2]; return Value(f11664(c[0], x_71739, m3_71741, dir_71743)); }
// banj 75650
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72006 = c[0]; 
Value m3_72007 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_72009 = 0.0;
for (; (i_72009 < 9.0); (i_72009 = (i_72009 + 1.0))) {
{
double u_72010 = ((i_72009 < 5.0) ? (((i_72009 / 4.0) * 2.0) - 1.0) : ((((i_72009 - 5.0) / 3.0) * 1.3) - 0.65)); double y_72011 = ((i_72009 < 5.0) ? (0.3 + (0.09 * num(({ const Value t157750[] = {s2_72006, Value(i_72009)}; call(G.hash_228, undefined, t157750, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t157751[] = {s2_72006, Value(i_72009)}; call(G.hash_228, undefined, t157751, uint32_t(2)); })))) - ((0.1 * u_72010) * u_72010)));
(void)({ const Value t157752 = m3_72007; ({ const Value t157753[] = {({ const Value t157754[] = {Value(({ double t157755 = (num(s2_72006) * 5.0); (t157755 + i_72009); })), Value((u_72010 * 0.33)), Value(y_72011), Value((0.17 + (0.04 * num(({ const Value t157756[] = {s2_72006, Value(i_72009), Value(2.0)}; call(G.hash_228, undefined, t157756, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_2441, undefined, t157754, uint32_t(7)); })}; invoke(t157752, NM(2), SITE(105996), t157753, uint32_t(1)); }); });
}
} }
(void)({ const Value t157757 = m3_72007; ({ const Value t157758[] = {({ const Value t157759[] = {s2_72006, Value((0.1 * (num(({ const Value t157760[] = {s2_72006, Value(9.0)}; call(G.hash_228, undefined, t157760, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_2441, undefined, t157759, uint32_t(7)); })}; invoke(t157757, NM(2), SITE(105997), t157758, uint32_t(1)); }); });
Value g_72008 = ({ const Value t157761[] = {m3_72007}; call(G.many3_2437, undefined, t157761, uint32_t(1)); });
(void)({ const double t157762 = 13.0; set(g_72008, NM(1446), Value(t157762), SITE(105998)); t157762; });
(void)({ const Value t157763 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_72008, NM(352), t157763, SITE(105999)); t157763; });
return g_72008;
}
// tusam 75669
Value w11716(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157785[] = {Value(6.0), ({ const Value t157786[] = {Value(function(w11717, "", 1, {}, 2))}; call(G.mid3_2456, undefined, t157786, uint32_t(1)); })}; call(G.set7_2435, undefined, t157785, uint32_t(2)); });
}
// bigmarket 76953
Value w11776(const Call& c) { Globals& G = *now_; (void)c;     Value K_72514 = c[0]; Value i_72515 = c[1]; Value T5_72516 = c[2]; 
const Value t159322 = T5_72516; needObject(t159322); Value r_72517 = get(t159322, NM(152), SITE(107023)); Value P15_72518 = ({ const Value t159323[] = {K_72514, i_72515, T5_72516, Value(22.0)}; call(G.street2_2480, undefined, t159323, uint32_t(4)); }); Value mat5_72519 = ({ const Value t159324[] = {K_72514}; call(G.near6_2424, undefined, t159324, uint32_t(1)); }); const Value t159325 = K_72514; needObject(t159325); Value c2_72520 = get(t159325, NM(154), SITE(107024)); Value L3_72521 = get(t159325, NM(186), SITE(107025));
(void)({ const double t159326 = 0.9; set(c2_72520, NM(177), Value(t159326), SITE(107026)); t159326; });
(void)({ const Value t159327 = P15_72518; ({ const Value t159328[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t159329[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_72519, undefined, t159329, uint32_t(1)); })}; invoke(t159327, NM(501), SITE(107027), t159328, uint32_t(2)); }); });
(void)({ const Value t159330 = P15_72518; ({ const Value t159331[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t159332 = K_72514; ({ const Value t159333[] = {({ const Value t159334 = K_72514; ({ const Value t159335[] = {({ const Value t159336 = L3_72521; ({ const Value t159337[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t159336, NM(282), SITE(107028), t159337, uint32_t(1)); }); }), G.WARM14_2418, Value((0.5 * num(get(L3_72521, NM(218), SITE(107029)))))}; invoke(t159334, NM(249), SITE(107030), t159335, uint32_t(3)); }); })}; invoke(t159332, NM(248), SITE(107031), t159333, uint32_t(1)); }); })}; invoke(t159330, NM(107), SITE(107032), t159331, uint32_t(5)); }); });
{ double e_72522 = 0.0;
for (; (e_72522 < 9.0); (e_72522 = (e_72522 + 1.0))) {
(void)({ const Value t159339 = P15_72518; ({ const Value t159340[] = {Value(((-18.0) + (e_72522 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t159341[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_72519, undefined, t159341, uint32_t(1)); })}; invoke(t159339, NM(107), SITE(107033), t159340, uint32_t(5)); }); });
} }
(void)({ const Value t159342 = P15_72518; ({ const Value t159343[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t159344[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_72519, undefined, t159344, uint32_t(1)); })}; invoke(t159342, NM(107), SITE(107034), t159343, uint32_t(5)); }); });
(void)({ const Value t159345 = P15_72518; ({ const Value t159346[] = {({ const Value t159348 = ({ const Value t159347[] = {get(K_72514, NM(144), SITE(107035)), get(i_72515, NM(77), SITE(107036)), TX(3677)}; call(G.wordAt_307, undefined, t159347, uint32_t(3)); }); truthy(t159348) ? t159348 : TX(8117); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t159349 = K_72514; ({ const Value t159350[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t159349, NM(248), SITE(107037), t159350, uint32_t(2)); }); })}; invoke(t159345, NM(37), SITE(107038), t159346, uint32_t(5)); }); });
{ double e_72523 = 0.0;
for (; (e_72523 < 8.0); (e_72523 = (e_72523 + 1.0))) {
{
double a2_72524 = ((-17.0) + (e_72523 * 4.4)); Value q2_72525 = ({ const Value t159352[] = {({ Value t159353 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t159353, Jmod(e_72523, 4.0)); })}; call(mat5_72519, undefined, t159352, uint32_t(1)); });
(void)({ const Value t159354 = P15_72518; ({ const Value t159355[] = {listed({listed({Value(a2_72524), Value(2.6)}), listed({Value((a2_72524 + 0.5)), Value(3.3)}), listed({Value((a2_72524 + 3.3)), Value(3.3)}), listed({Value((a2_72524 + 3.8)), Value(2.6)})}), q2_72525}; invoke(t159354, NM(260), SITE(107039), t159355, uint32_t(2)); }); });
(void)({ const Value t159356 = P15_72518; ({ const Value t159357[] = {Value((a2_72524 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t159358[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_72519, undefined, t159358, uint32_t(1)); })}; invoke(t159356, NM(107), SITE(107040), t159357, uint32_t(5)); }); });
{ double k_72526 = 0.0;
for (; (k_72526 < 5.0); (k_72526 = (k_72526 + 1.0))) {
(void)({ const Value t159360 = P15_72518; ({ const Value t159361[] = {Value(((a2_72524 + 0.7) + (k_72526 * 0.55))), Value(0.95), Value(0.26), ({ const Value t159362[] = {({ Value t159364 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t159364, Jmod(({ double t159363 = e_72523; (t159363 + k_72526); }), 4.0)); })}; call(mat5_72519, undefined, t159362, uint32_t(1)); }), Value(false)}; invoke(t159360, NM(246), SITE(107041), t159361, uint32_t(5)); }); });
} }
if (less(get(L3_72521, NM(218), SITE(107042)), Value(0.01), 1)) {
(void)({ const Value t159365[] = {K_72514, P15_72518, listed({listed({Value((a2_72524 + 1.8)), Value(2.5)})}), G.WARM14_2418, Value(1.0), Value(1.6)}; call(G.lampRow_2482, undefined, t159365, uint32_t(6)); });
}
}
} }
{ double e_72527 = 0.0;
for (; (e_72527 < 5.0); (e_72527 = (e_72527 + 1.0))) {
(void)({ const Value t159367[] = {K_72514, Value(({ double t159370 = ({ double t159368 = (num(get(i_72515, NM(77), SITE(107043))) - 15.0); (t159368 + (e_72527 * 7.0)); }); (t159370 + (2.0 * num(({ const Value t159369[] = {Value(e_72527)}; call(r_72517, undefined, t159369, uint32_t(1)); })))); })), Value((num(get(i_72515, NM(133), SITE(107044))) - 1.6)), Value(({ double t159371 = Jmod(num(get(i_72515, NM(131), SITE(107045))), 50.0); (t159371 + e_72527); })), made(SHAPE(213), {Value((truthy(double(i32(e_72527) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_72527, 2.0)) ? ({ 0.0; undefined; }) : TX(664))})}; call(G.farmer_2475, undefined, t159367, uint32_t(5)); });
} }
return undefined;
}
// buffaloking 77301
Value w11804(const Call& c) { Globals& G = *now_; (void)c;     Value K_72783 = c[0]; Value q2_72784 = c[1]; Value T5_72785 = c[2]; 
(void)({ const Value t160099 = K_72783; ({ const Value t160100[] = {TX(1161), get(q2_72784, NM(77), SITE(107530)), get(q2_72784, NM(133), SITE(107531)), made(SHAPE(1821), {Value(1.0), Value(0.1), TX(8138), get(K_72783, NM(148), SITE(107532)), TX(8139)})}; invoke(t160099, NM(973), SITE(107533), t160100, uint32_t(4)); }); });
Value P15_72786 = ({ const Value t160101[] = {K_72783, get(T5_72785, NM(7), SITE(107534)), get(T5_72785, NM(8), SITE(107535)), get(T5_72785, NM(250), SITE(107536)), get(T5_72785, NM(254), SITE(107537))}; call(G.pen5_2427, undefined, t160101, uint32_t(5)); });
(void)({ const Value t160102 = P15_72786; ({ const Value t160103[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t160104 = T5_72785; ({ const Value t160105[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t160104, NM(176), SITE(107538), t160105, uint32_t(1)); }); })}; invoke(t160102, NM(501), SITE(107539), t160103, uint32_t(2)); }); });
(void)({ const Value t160106 = P15_72786; ({ const Value t160107[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t160108 = T5_72785; ({ const Value t160109[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t160108, NM(176), SITE(107540), t160109, uint32_t(1)); }); })}; invoke(t160106, NM(501), SITE(107541), t160107, uint32_t(3)); }); });
{ double e_72787 = 0.0;
for (; (e_72787 < 5.0); (e_72787 = (e_72787 + 1.0))) {
(void)({ const Value t160111 = K_72783; ({ const Value t160112[] = {({ Value t160114 = get(q2_72784, NM(77), SITE(107542)); add(t160114, ({ Value t160113 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t160113, e_72787); })); }), Value((num(get(q2_72784, NM(133), SITE(107543))) - 0.5)), ({ Obj* t160115 = object(5); copyInto(t160115, ({ const Value t160116 = K_72783; ({ const Value t160117[] = {({ Value t160118 = get(q2_72784, NM(135), SITE(107544)); add(t160118, Value(e_72787)); })}; invoke(t160116, NM(368), SITE(107545), t160117, uint32_t(1)); }); })); t160115->put(NM(139), Value(((e_72787 < 2.0) ? 1.0 : (-1.0)))); t160115->put(NM(138), ((e_72787 == 3.0) ? TX(65) : TX(1015))); t160115->put(NM(57), ((e_72787 == 3.0) ? TX(665) : ({ 0.0; undefined; }))); t160115->put(NM(158), Value(((e_72787 == 4.0) ? 0.66 : 1.0))); Value{t160115}; })}; invoke(t160111, NM(151), SITE(107546), t160112, uint32_t(3)); }); });
} }
return undefined;
}
// B4 79729
Value w11958(const Call& c) { (void)c;     Value w_73994 = c[0]; Value d_73995 = c[1]; Value h4_73996 = c[2]; Value m3_73997 = restArgs(c, 3); 
return made(SHAPE(1831), {listed({w_73994, d_73995, h4_73996}), m3_73997});
}
// function 80495
Value w12006(const Call& c) { (void)c;     Value __74285 = c[0]; Value e_74286 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_74286) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_74286) * 8.0))), Value(2.6)})});
}
// function 80702
Value w12026(const Call& c) { (void)c;   const Value K_74429 = c.fn->held_()[0]; const Value i_74430 = c.fn->held_()[1];   
{ double e_74447 = 0.0;
for (; (e_74447 < 4.0); (e_74447 = (e_74447 + 1.0))) {
(void)({ double t164783 = ({ double t164781 = (num(get(i_74430, NM(77), SITE(110371))) - 20.0); (t164781 + (e_74447 * 13.0)); }); double t164784 = (num(get(i_74430, NM(133), SITE(110372))) - 2.0); Value t164785 = ({ Value t164782 = get(i_74430, NM(131), SITE(110373)); add(t164782, Value(e_74447)); }); f2986(K_74429, Value(t164783), Value(t164784), t164785, Value((truthy(double(i32(e_74447) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// turn 84464
Value w12320(const Call& c) { (void)c;     Value t_75553 = c[0]; Value v_75554 = c[1]; Value half5_75555 = c[2]; 
double T5_75556 = ((2.0 * num(half5_75555)) / num(v_75554)); double q2_75557 = Jmod((Jmod((num(t_75553) / T5_75556), 2.0) + 2.0), 2.0);
return ((q2_75557 < 1.0) ? listed({Value((((q2_75557 * 2.0) - 1.0) * num(half5_75555))), Value(1.0)}) : listed({Value(((3.0 - (q2_75557 * 2.0)) * num(half5_75555))), Value((-1.0))}));
}
// guardtower 85371
Value w12391(const Call& c) { Globals& G = *now_; (void)c;     Value K_76176 = c[0]; Value q2_76177 = c[1]; Value T5_76178 = c[2]; 
const Value t169418 = T5_76178; needObject(t169418); Value r_76179 = get(t169418, NM(152), SITE(113074)); Value m3_76180 = get(t169418, NM(250), SITE(113075)); Value P15_76181 = ({ const Value t169419[] = {K_76176, T5_76178}; call(G.small6_2672, undefined, t169419, uint32_t(2)); }); Value f3_76182 = get(T5_76178, NM(176), SITE(113076)); Value a2_76183 = ({ Value t169421 = G.SHADE_2667; element(t169421, double(i32((num(({ const Value t169420[] = {Value(1.0)}; call(r_76179, undefined, t169420, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_76184 = ({ Value t169423 = G.PASTEL_2664; element(t169423, double(i32((num(({ const Value t169422[] = {Value(2.0)}; call(r_76179, undefined, t169422, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_76185 = (less(get(get(K_76176, NM(186), SITE(113077)), NM(218), SITE(113078)), Value(0.4), 0) && less(get(get(K_76176, NM(145), SITE(113079)), NM(128), SITE(113080)), Value(0.4), 0));
(void)({ const Value t169424 = T5_76178; ({ const Value t169425[] = {get(T5_76178, NM(7), SITE(113081)), get(T5_76178, NM(8), SITE(113082)), Value(2.4)}; invoke(t169424, NM(330), SITE(113083), t169425, uint32_t(3)); }); });
(void)({ const Value t169426 = P15_76181; ({ const Value t169427[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t169428[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_76182, undefined, t169428, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_76180))))}; invoke(t169426, NM(261), SITE(113084), t169427, uint32_t(3)); }); });
(void)({ const Value t169429 = P15_76181; ({ const Value t169430[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t169431[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_76182, undefined, t169431, uint32_t(1)); })}; invoke(t169429, NM(107), SITE(113085), t169430, uint32_t(5)); }); });
(void)({ const Value t169432 = P15_76181; ({ const Value t169433[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t169434[] = {b_76184}; call(f3_76182, undefined, t169434, uint32_t(1)); })}; invoke(t169432, NM(107), SITE(113086), t169433, uint32_t(5)); }); });
{ double e_76186 = 0.0;
for (; (e_76186 < 3.0); (e_76186 = (e_76186 + 1.0))) {
(void)({ const Value t169436 = P15_76181; ({ const Value t169437[] = {Value(((-1.3) + (e_76186 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t169438[] = {a2_76183}; call(f3_76182, undefined, t169438, uint32_t(1)); }), Value(false)}; invoke(t169436, NM(107), SITE(113087), t169437, uint32_t(6)); }); });
} }
(void)({ const Value t169439 = P15_76181; ({ const Value t169440[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t169441 = K_76176; ({ const Value t169442[] = {({ const Value t169443 = K_76176; ({ const Value t169444[] = {({ const Value t169445 = get(K_76176, NM(186), SITE(113088)); ({ const Value t169446[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t169445, NM(282), SITE(113089), t169446, uint32_t(1)); }); }), get(get(K_76176, NM(186), SITE(113090)), NM(78), SITE(113091)), Value(0.3)}; invoke(t169443, NM(249), SITE(113092), t169444, uint32_t(3)); }); })}; invoke(t169441, NM(248), SITE(113093), t169442, uint32_t(1)); }); }), Value(true)}; invoke(t169439, NM(107), SITE(113094), t169440, uint32_t(6)); }); });
if (less(({ const Value t169447[] = {Value(3.0)}; call(r_76179, undefined, t169447, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t169448 = P15_76181; ({ const Value t169449[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t169450[] = {a2_76183}; call(f3_76182, undefined, t169450, uint32_t(1)); })}; invoke(t169448, NM(260), SITE(113095), t169449, uint32_t(2)); }); });
 } else { (void)({ const Value t169451 = P15_76181; ({ const Value t169452[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t169453[] = {a2_76183}; call(f3_76182, undefined, t169453, uint32_t(1)); })}; invoke(t169451, NM(260), SITE(113096), t169452, uint32_t(2)); }); });
 }
(void)({ const Value t169454 = P15_76181; ({ const Value t169455[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T5_76178, NM(254), SITE(113097))}; invoke(t169454, NM(261), SITE(113098), t169455, uint32_t(2)); }); });
(void)({ const Value t169456 = P15_76181; ({ const Value t169457[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_76176, NM(148), SITE(113099))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t169458[] = {(less(({ const Value t169459[] = {Value(4.0)}; call(r_76179, undefined, t169459, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_76182, undefined, t169458, uint32_t(1)); }), Value(false)}; invoke(t169456, NM(260), SITE(113100), t169457, uint32_t(3)); }); });
if (day_2_76185) {
{
const Value t169464 = listOf(listed({({ const Value t169460 = P15_76181; ({ const Value t169461[] = {Value(1.7)}; invoke(t169460, NM(108), SITE(113101), t169461, uint32_t(1)); }); }), ({ const Value t169462 = P15_76181; ({ const Value t169463[] = {Value(1.8)}; invoke(t169462, NM(256), SITE(113102), t169463, uint32_t(1)); }); })})); Value x_76187 = element(t169464, 0.0); Value y_76188 = element(t169464, 1.0);
(void)({ x_76187; undefined; });
(void)({ y_76188; undefined; });
(void)({ const Value t169465 = P15_76181; ({ const Value t169466[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t169467[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_76182, undefined, t169467, uint32_t(1)); }), Value(false)}; invoke(t169465, NM(107), SITE(113103), t169466, uint32_t(6)); }); });
(void)({ const Value t169468 = P15_76181; ({ const Value t169469[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t169470[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_76182, undefined, t169470, uint32_t(1)); }), Value(false)}; invoke(t169468, NM(246), SITE(113104), t169469, uint32_t(5)); }); });
}
}
(void)({ const Value t169471 = P15_76181; ({ const Value t169472[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t169473[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_76182, undefined, t169473, uint32_t(1)); })}; invoke(t169471, NM(260), SITE(113105), t169472, uint32_t(2)); }); });
return undefined;
}
// panther 85789
Value w12439(const Call& c) { Globals& G = *now_; (void)c;     Value K_76526 = c[0]; Value q2_76527 = c[1]; Value T5_76528 = c[2]; 
const Value t170383 = listOf(({ const Value t170379[] = {({ Value t170382 = get(K_76526, NM(148), SITE(113723)); add(t170382, Value((60.0 * num(({ const Value t170380 = T5_76528; ({ const Value t170381[] = {Value(1.0)}; invoke(t170380, NM(152), SITE(113724), t170381, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2704, undefined, t170379, uint32_t(3)); })); Value at15_76529 = element(t170383, 0.0); Value dir_76530 = element(t170383, 1.0);
(void)({ const Value t170384 = K_76526; ({ const Value t170385[] = {TX(8429), add(get(q2_76527, NM(77), SITE(113725)), at15_76529), get(q2_76527, NM(133), SITE(113726)), made(SHAPE(1866), {dir_76530, Value((num(get(K_76526, NM(148), SITE(113727))) * 5.0)), TX(8430), Value(0.2)})}; invoke(t170384, NM(973), SITE(113728), t170385, uint32_t(4)); }); });
return undefined;
}
// bikesrow 85908
Value w12456(const Call& c) { Globals& G = *now_; (void)c;     Value K_76635 = c[0]; Value q2_76636 = c[1]; Value T5_76637 = c[2]; 
Value P15_76638 = ({ const Value t170703[] = {K_76635, T5_76637}; call(G.small6_2672, undefined, t170703, uint32_t(2)); });
{ double e_76639 = 0.0;
for (; (e_76639 < 6.0); (e_76639 = (e_76639 + 1.0))) {
(void)({ const Value t170705[] = {({ const Value t170706[] = {K_76635, ({ const Value t170707 = P15_76638; ({ const Value t170708[] = {Value(((-0.9) + (e_76639 * 0.92)))}; invoke(t170707, NM(108), SITE(113947), t170708, uint32_t(1)); }); }), ({ const Value t170709 = P15_76638; ({ const Value t170710[] = {Value(0.0)}; invoke(t170709, NM(256), SITE(113948), t170710, uint32_t(1)); }); }), get(P15_76638, NM(250), SITE(113949)), get(P15_76638, NM(254), SITE(113950))}; call(G.pen5_2427, undefined, t170706, uint32_t(5)); }), Value(std::fabs(num(({ Value t170711 = get(q2_76636, NM(135), SITE(113951)); add(t170711, Value((e_76639 * 2.0))); })))), get(T5_76637, NM(176), SITE(113952))}; call(G.rear_2488, undefined, t170705, uint32_t(3)); });
} }
(void)({ const Value t170712 = P15_76638; ({ const Value t170713[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t170714 = T5_76637; ({ const Value t170715[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t170714, NM(176), SITE(113953), t170715, uint32_t(1)); }); })}; invoke(t170712, NM(107), SITE(113954), t170713, uint32_t(5)); }); });
(void)({ const Value t170716 = P15_76638; ({ const Value t170717[] = {TX(8443), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t170718 = K_76635; ({ const Value t170719[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t170718, NM(248), SITE(113955), t170719, uint32_t(1)); }); })}; invoke(t170716, NM(37), SITE(113956), t170717, uint32_t(5)); }); });
return undefined;
}
// function 89030
Value w12710(const Call& c) { (void)c;     Value e_78110 = c[0]; 
return Value(less(get(e_78110, NM(218), SITE(116301)), Value(0.3), 1));
}
// function 89188
Value w12718(const Call& c) { (void)c;     Value e_78118 = c[0]; 
return Value(less(get(get(e_78118, NM(145), SITE(116308)), NM(128), SITE(116309)), Value(0.3), 0));
}
// row3 89754
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value x_78174 = c[0]; Value n3_78175 = c[1]; Value t175069 = c[2]; if (t175069.undef()) t175069 = Value(G.ROOM9_2831); Value d_78176 = t175069; 
return ({ const Value t175070 = global(NM(169), SITE(116384)); ({ const Value t175071[] = {made(SHAPE(12), {add(n3_78175, Value(1.0))}), Value(function(w12755, "", 2, {x_78174, d_78176}, 2))}; invoke(t175070, NM(125), SITE(116385), t175071, uint32_t(2)); }); });
}
// roomAt 89797
Value w12762(const Call& c) { (void)c;     Value q2_78203 = c[0]; Value s2_78204 = c[1]; 
{ double i_78205 = 0.0;
for (; ({ double t175099 = i_78205; less(Value(t175099), get(q2_78203, NM(1610), SITE(116404)), 0); }); (i_78205 = (i_78205 + 1.0))) {
if ((less(s2_78204, ({ Value t175100 = get(q2_78203, NM(1609), SITE(116405)); element(t175100, i_78205); }), 3) && less(s2_78204, ({ Value t175101 = get(q2_78203, NM(1609), SITE(116406)); element(t175101, (i_78205 + 1.0)); }), 0))) {
return Value(i_78205);
}
} }
return (less(s2_78204, element(get(q2_78203, NM(1609), SITE(116408)), 0.0), 0) ? Value((-1.0)) : get(q2_78203, NM(1610), SITE(116407)));
}
// airNow 90104
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value w_78285 = c[0]; Value s2_78286 = c[1]; 
return f3102(w_78285, s2_78286, G.airAt_2861);
}
// roofing 90368
Value w12814(const Call& c) { (void)c;     Value B13_78427 = c[0]; Value w_78428 = c[1]; Value y_78429 = c[2]; Value sd_78430 = c[3]; 

(void)({ const Value t175481 = B13_78427; ({ const Value t175482[] = {Value(((-num(w_78428)) * 0.3)), y_78429, Value((num(w_78428) * 0.22)), Value((2.4 + (2.0 * num(f12815(1.0, sd_78430))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t175481, NM(107), SITE(116679), t175482, uint32_t(5)); }); });
(void)({ const Value t175483 = B13_78427; ({ const Value t175484[] = {Value((num(w_78428) * 0.06)), y_78429, Value((num(w_78428) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t175483, NM(107), SITE(116680), t175484, uint32_t(5)); }); });
(void)({ const Value t175485 = B13_78427; ({ const Value t175486[] = {listed({listed({Value(({ double t175487 = (num(w_78428) * 0.2); (t175487 * (num(f12815(2.0, sd_78430)) - 0.5)); })), y_78429}), listed({Value(({ double t175488 = (num(w_78428) * 0.2); (t175488 * (num(f12815(2.0, sd_78430)) - 0.5)); })), ({ Value t175489 = add(y_78429, Value(7.0)); add(t175489, Value((9.0 * num(f12815(3.0, sd_78430))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t175485, NM(48), SITE(116681), t175486, uint32_t(3)); }); });
if (less(f12815(4.0, sd_78430), Value(0.5), 0)) {
{
(void)({ const Value t175490 = B13_78427; ({ const Value t175491[] = {Value(((-num(w_78428)) * 0.46)), y_78429, Value((num(w_78428) * 0.92)), Value(2.4), sd_78430}; invoke(t175490, NM(71), SITE(116682), t175491, uint32_t(5)); }); });
}
}
return undefined;
}
// r 90380
Value f12817(double i_78442, Value sd_78436) { Globals& G = *now_; 
return ({ const Value t175523[] = {sd_78436, Value(1.0), Value(i_78442)}; call(G.hash_228, undefined, t175523, uint32_t(3)); });
}
// ramp 90969
Value w12888(const Call& c) { (void)c;     Value B13_78852 = c[0]; 
(void)({ const Value t176371 = B13_78852; ({ const Value t176372[] = {({ const Value t176373 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t176374[] = {Value(function(w12889, "", 2, {}, 2))}; invoke(t176373, NM(16), SITE(117028), t176374, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t176371, NM(260), SITE(117029), t176372, uint32_t(2)); }); });
(void)({ const Value t176375 = B13_78852; ({ const Value t176376[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t176375, NM(48), SITE(117030), t176376, uint32_t(3)); }); });
(void)({ const Value t176377 = B13_78852; ({ const Value t176378[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t176377, NM(48), SITE(117031), t176378, uint32_t(3)); }); });
return undefined;
}
// juggler 91210
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78985 = c[0]; 
if (less(get(E2_78985, NM(950), SITE(117267)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t176734 = E2_78985; ({ const Value t176735[] = {Value(1.0), Value(0.0), made(SHAPE(1898), {TX(1174), Value(1.0), Value(2.0), TX(8606), TX(8607), Value(0.0)})}; invoke(t176734, NM(936), SITE(117268), t176735, uint32_t(3)); }); });
{ double k_78986 = 0.0;
for (; (k_78986 < 7.0); (k_78986 = (k_78986 + 1.0))) {
{
Value b_78987 = ({ const Value t176737[] = {({ Value t176738 = get(E2_78985, NM(147), SITE(117269)); add(t176738, Value((k_78986 * 0.52))); }), Value(3.64)}; call(G.flight2_2917, undefined, t176737, uint32_t(2)); });
(void)({ const Value t176739[] = {E2_78985, Value(({ double t176741 = (truthy(double(i32(num(get(b_78987, NM(140), SITE(117270)))) & i32(1.0))) ? 1.0 : (-1.0)); (t176741 * num(({ const Value t176740[] = {Value((-0.35)), Value(0.35), get(b_78987, NM(878), SITE(117271))}; call(G.mix3_225, undefined, t176740, uint32_t(3)); }))); })), add(Value(1.1), get(b_78987, NM(197), SITE(117272))), ({ Value t176742 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t176742, Jmod(k_78986, 3.0)); }), Value(0.07)}; call(G.ball3_2920, undefined, t176739, uint32_t(5)); });
}
} }
for (Walk t176743(({ const Value t176745 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t176745, NM(51), SITE(117273), nullptr, uint32_t(0)); })); t176743.next();) { const Value t176744 = listOf(t176743.now()); Value i_78988 = element(t176744, 0.0); Value x_78989 = element(t176744, 1.0);
(void)({ const Value t176746[] = {E2_78985, add(Value(2.0), i_78988), x_78989, made(SHAPE(4), {element(listed({TX(836), TX(1030), TX(64)}), i_78988), Value((less(x_78989, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2921, undefined, t176746, uint32_t(4)); });
}
return undefined;
}
// may 93140
Value w13009(const Call& c) { (void)c;   const Value h4_79243 = c.fn->held_()[0]; const Value w_79232 = c.fn->held_()[1];  Value X_79247 = c[0]; Value z_79248 = c[1]; 
return Value((f3126(h4_79243, X_79247, z_79248, get(w_79232, NM(131), SITE(117633))) - 10.0));
}
// half5 93142
double f13010(Value z_79249, Value q2_79233) { 
return std::sqrt(Jmax(0.0, ({ double t177219 = ({ Value t177217 = get(q2_79233, NM(115), SITE(117634)); (num(t177217) * num(get(q2_79233, NM(115), SITE(117635)))); }); (t177219 - Jpow(({ double t177218 = (60.0 - num(z_79249)); (t177218 - num(get(q2_79233, NM(1646), SITE(117636)))); }), 2.0)); })));
}
// meadow2 96579
Value w13253(const Call& c) { (void)c;     Value t180324 = c[0]; if (t180324.undef()) t180324 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_80454 = t180324; Value t180325 = c[1]; if (t180325.undef()) t180325 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_80455 = t180325; 
return Value(function(w13254, "", 1, {g_80454, w_80455}, 2));
}
// function 96579
Value w13254(const Call& c) { Globals& G = *now_; (void)c;   const Value g_80454 = c.fn->held_()[0]; const Value w_80455 = c.fn->held_()[1];  Value d_80456 = c[0]; 
return ({ const Value t180326[] = {g_80454, w_80455, Value(({ Value t180329 = ({ const Value t180327[] = {d_80456, Value(312.0), Value(350.0)}; call(G.ease_227, undefined, t180327, uint32_t(3)); }); Jmax(num(t180329), (1.0 - num(({ const Value t180328[] = {d_80456, Value(78.0), Value(116.0)}; call(G.ease_227, undefined, t180328, uint32_t(3)); })))); }))}; call(G.rgb7_3152, undefined, t180326, uint32_t(3)); });
}
// villa 98164
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value l_81088 = restArgs(c, 0); 
return ({ Arr* t181374 = array(3); t181374->push(TX(7347)); t181374->push(G.villa__6837); spread(t181374, l_81088); const Value t181374r = call(G.whole_3215, undefined, t181374->a, uint32_t(t181374->n)); keep(t181374); t181374r; });
}
// warm12 104287
Value w13789(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83466 = c[0]; 
double k_83467 = (1.0 - num(({ const Value t187265[] = {Value(({ Value t187270 = ({ const Value t187266 = global(NM(14), SITE(123239)); ({ Arr* t187267 = array(1); spread(t187267, c2_83466); const Value t187267r = invoke(t187266, NM(303), SITE(123240), t187267->a, uint32_t(t187267->n)); keep(t187267); t187267r; }); }); (num(t187270) - num(({ const Value t187268 = global(NM(14), SITE(123241)); ({ Arr* t187269 = array(1); spread(t187269, c2_83466); const Value t187269r = invoke(t187268, NM(302), SITE(123242), t187269->a, uint32_t(t187269->n)); keep(t187269); t187269r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_227, undefined, t187265, uint32_t(3)); }))); double l_83468 = (num(({ Value t187272 = ({ Value t187271 = element(c2_83466, 0.0); add(t187271, element(c2_83466, 1.0)); }); add(t187272, element(c2_83466, 2.0)); })) / 3.0);
return ((k_83467 > 0.0) ? listed({({ const Value t187273[] = {element(c2_83466, 0.0), Value((l_83468 * 1.035)), Value(k_83467)}; call(G.mix3_225, undefined, t187273, uint32_t(3)); }), ({ const Value t187274[] = {element(c2_83466, 1.0), Value((l_83468 * 1.005)), Value(k_83467)}; call(G.mix3_225, undefined, t187274, uint32_t(3)); }), ({ const Value t187275[] = {element(c2_83466, 2.0), Value((l_83468 * 0.915)), Value(k_83467)}; call(G.mix3_225, undefined, t187275, uint32_t(3)); })}) : c2_83466);
}
// function 104765
Value w13813(const Call& c) { (void)c;     const Value t187564 = listOf(c[0]); Value x_83641 = element(t187564, 0.0); Value o_83642 = element(t187564, 1.0); 
return listed({Value((-num(x_83641))), o_83642});
}
// at 105428
Value w13872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_84004 = c[0]; Value X_84005 = c[1]; Value t188161 = c[2]; if (t188161.undef()) t188161 = TX(1938); Value what_84006 = t188161; 
Value u_84007 = ({ const Value t188162[] = {({ double t188164 = ({ double t188163 = (num(X_84005) - num(get(l_84004, NM(77), SITE(123708)))); (t188163 / G.GAP2_3514); }); add(Value(t188164), get(l_84004, NM(140), SITE(123709))); }), Value(0.0), Value((num(lengthOf(get(l_84004, NM(215), SITE(123710)), SITE(123711))) - 1.001))}; call(G.clamp4_224, undefined, t188162, uint32_t(3)); }); double i_84008 = std::floor(num(u_84007));
return ({ const Value t188165[] = {element(element(l_84004, what_84006), i_84008), element(element(l_84004, what_84006), (i_84008 + 1.0)), Value((num(u_84007) - i_84008))}; call(G.mix3_225, undefined, t188165, uint32_t(3)); });
}
// h4 106273
Value f13918(Value v_84322) { Globals& G = *now_; 
return ({ const Value t188523 = element(G.HUE3_3558, v_84322); truthy(t188523) ? t188523 : get(G.HUE3_3558, NM(1732), SITE(123957)); });
}
// power 107114
Value w13985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84797 = c[0]; Value d_84798 = c[1]; 
(void)({ const Value t189424 = self; ({ const Value t189425[] = {X_84797, d_84798}; invoke(t189424, NM(53), SITE(124386), t189425, uint32_t(2)); }); });
(void)({ const Value t189426 = self; ({ const Value t189427[] = {X_84797, add(X_84797, Value(1.5)), d_84798, add(d_84798, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t189426, NM(107), SITE(124387), t189427, uint32_t(7)); }); });
(void)({ const Value t189428 = self; ({ const Value t189429[] = {add(X_84797, Value(0.15)), add(X_84797, Value(0.7)), add(d_84798, Value(0.1)), add(d_84798, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t189428, NM(107), SITE(124388), t189429, uint32_t(7)); }); });
(void)({ const Value t189430 = self; ({ const Value t189431[] = {add(X_84797, Value(0.82)), add(X_84797, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_84798) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t189430, NM(356), SITE(124389), t189431, uint32_t(6)); }); });
(void)({ const Value t189432 = self; ({ const Value t189433[] = {add(X_84797, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_84798) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t189432, NM(246), SITE(124390), t189433, uint32_t(5)); }); });
for (Walk t189434(listed({add(X_84797, Value(0.3)), add(X_84797, Value(1.2))})); t189434.next();) { Value q2_84799 = t189434.now();
(void)({ const Value t189435 = self; ({ const Value t189436[] = {q2_84799, Value(0.2), Value(0.2), add(d_84798, Value(0.05)), get(G.C2_3569, NM(779), SITE(124391))}; invoke(t189435, NM(246), SITE(124392), t189436, uint32_t(5)); }); });
}
(void)({ const Value t189437 = self; ({ const Value t189438[] = {add(X_84797, Value(0.35)), add(d_84798, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3569, NM(2309), SITE(124393))}; invoke(t189437, NM(478), SITE(124394), t189438, uint32_t(6)); }); });
(void)({ const Value t189439 = self; ({ const Value t189440[] = {add(X_84797, Value(1.75)), add(X_84797, Value(2.1)), add(d_84798, Value(0.2)), add(d_84798, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t189439, NM(107), SITE(124395), t189440, uint32_t(7)); }); });
(void)({ const Value t189441 = get(self, NM(1806), SITE(124396)); ({ const Value t189442[] = {made(SHAPE(1989), {add(X_84797, Value(0.35)), add(d_84798, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t189441, NM(2), SITE(124397), t189442, uint32_t(1)); }); });
return undefined;
}
// B9 108741
Value w14091(const Call& c) { Globals& G = *now_; (void)c;     Value v_85420 = c[0]; 
return ({ const Value t191302[] = {Value(0.0), ({ const Value t191303[] = {Value(255.0), Value(Jround(num(v_85420)))}; call(G.min10_3595, undefined, t191303, uint32_t(2)); })}; call(G.max10_3596, undefined, t191302, uint32_t(2)); });
}
// four 108743
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85421 = c[0]; Value b_85422 = c[1]; Value c2_85423 = c[2]; Value d_85424 = c[3]; 
(void)({ const Value t191304 = G.dv_3600; ({ const Value t191305[] = {Value(0.0), ({ const Value t191306[] = {a2_85421}; call(G.B9_3599, undefined, t191306, uint32_t(1)); })}; invoke(t191304, NM(3177), SITE(125323), t191305, uint32_t(2)); }); });
(void)({ const Value t191307 = G.dv_3600; ({ const Value t191308[] = {Value(1.0), ({ const Value t191309[] = {b_85422}; call(G.B9_3599, undefined, t191309, uint32_t(1)); })}; invoke(t191307, NM(3177), SITE(125324), t191308, uint32_t(2)); }); });
(void)({ const Value t191310 = G.dv_3600; ({ const Value t191311[] = {Value(2.0), ({ const Value t191312[] = {c2_85423}; call(G.B9_3599, undefined, t191312, uint32_t(1)); })}; invoke(t191310, NM(3177), SITE(125325), t191311, uint32_t(2)); }); });
(void)({ const Value t191313 = G.dv_3600; ({ const Value t191314[] = {Value(3.0), Value(({ const double t191316 = double(i32(num(({ const Value t191315[] = {d_85424}; call(G.B9_3599, undefined, t191315, uint32_t(1)); }))) & i32(254.0)); truthy(t191316) ? t191316 : 1.0; }))}; invoke(t191313, NM(3177), SITE(125326), t191314, uint32_t(2)); }); });
return ({ const Value t191317 = G.dv_3600; ({ const Value t191318[] = {Value(0.0), Value(true)}; invoke(t191317, NM(3178), SITE(125327), t191318, uint32_t(2)); }); });
}
// mixc10 109600
Value w14155(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85722 = c[0]; Value b_85723 = c[1]; Value t_85724 = c[2]; 
return listed({({ const Value t191842[] = {element(a2_85722, 0.0), element(b_85723, 0.0), t_85724}; call(G.mix3_225, undefined, t191842, uint32_t(3)); }), ({ const Value t191843[] = {element(a2_85722, 1.0), element(b_85723, 1.0), t_85724}; call(G.mix3_225, undefined, t191843, uint32_t(3)); }), ({ const Value t191844[] = {element(a2_85722, 2.0), element(b_85723, 2.0), t_85724}; call(G.mix3_225, undefined, t191844, uint32_t(3)); })});
}
// function 109863
Value w14218(const Call& c) { (void)c;   const Value fine_85947 = c.fn->held_()[0];  Value f3_85987 = c[0]; 
return f14205(f3_85987, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_85947);
}
// mine5 110152
bool f14281(Value X_86384, Value S03_86326, Value S110_86327) { 
return (less(X_86384, S03_86326, 3) && less(X_86384, S110_86327, 0));
}
// work 110441
Value w14376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_86843 = c[0]; Value s2_86844 = c[1]; Value budget_86845 = c[2]; 
Value t0_86846 = ({ const Value t193381 = global(NM(1058), SITE(126664)); invoke(t193381, NM(966), SITE(126665), nullptr, uint32_t(0)); });
double n3_86848 = 0.0;
if ((({ Value t193382 = get(self, NM(127), SITE(126666)); equal(t193382, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t193384 = get(self, NM(127), SITE(126667)); (num(t193384) - num(({ const Value t193383 = get(get(self, NM(146), SITE(126668)), NM(127), SITE(126669)); !t193383.none() ? t193383 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t193386 = ({ const Value t193385 = get(get(self, NM(146), SITE(126670)), NM(127), SITE(126671)); !t193385.none() ? t193385 : Value(13.0); }); set(self, NM(127), t193386, SITE(126672)); t193386; });
for (Walk t193387(({ const Value t193388 = get(self, NM(2623), SITE(126673)); invoke(t193388, NM(1319), SITE(126674), nullptr, uint32_t(0)); })); t193387.next();) { Value A3_86850 = t193387.now();
(void)({ const Value t193389 = A3_86850; invoke(t193389, NM(116), SITE(126675), nullptr, uint32_t(0)); });
}
}
}
Value l_86849 = ({ const Value t193392 = ({ Arr* t193390 = array(1); spread(t193390, ({ const Value t193391 = get(self, NM(2623), SITE(126676)); invoke(t193391, NM(1319), SITE(126677), nullptr, uint32_t(0)); })); Value{t193390}; }); ({ const Value t193393[] = {Value(function(w14378, "", 2, {s2_86844}, 2))}; invoke(t193392, NM(67), SITE(126678), t193393, uint32_t(1)); }); });
for (Walk t193394(l_86849); t193394.next();) { Value A3_86853 = t193394.now();
while ((!truthy(get(A3_86853, NM(1934), SITE(126679))) && f14377(t0_86846, budget_86845))) {
{
(void)({ const Value t193395 = A3_86853; invoke(t193395, NM(413), SITE(126680), nullptr, uint32_t(0)); });
(n3_86848 = (n3_86848 + 1.0));
}
}
}
for (Walk t193396(listed({get(sc_86843, NM(212), SITE(126681)), get(sc_86843, NM(314), SITE(126682))})); t193396.next();) { Value map_86854 = t193396.now();
for (Walk t193397(({ const Value t193398 = map_86854; invoke(t193398, NM(1319), SITE(126683), nullptr, uint32_t(0)); })); t193397.next();) { Value q2_86855 = t193397.now();
for (Walk t193399(get(q2_86855, NM(456), SITE(126684))); t193399.next();) { Value i_86856 = t193399.now();
if ((!truthy(get(i_86856, NM(885), SITE(126685))) && f14377(t0_86846, budget_86845))) {
{
if (truthy(({ const bool t193400 = equal(get(i_86856, NM(56), SITE(126686)), TX(2727)); !t193400 ? Value(t193400) : get(get(i_86856, NM(1411), SITE(126687)), NM(1934), SITE(126688)); }))) {
{
(void)({ const bool t193401 = true; set(i_86856, NM(885), Value(t193401), SITE(126689)); t193401; });
Value v_86857 = ({ const Value t193402 = get(i_86856, NM(1411), SITE(126690)); ({ const Value t193403[] = {sc_86843, q2_86855, i_86856}; invoke(t193402, NM(1776), SITE(126691), t193403, uint32_t(3)); }); });
if (truthy(lengthOf(v_86857, SITE(126692)))) {
{
(void)({ const Value t193404 = made(SHAPE(2026), {get(get(i_86856, NM(1411), SITE(126693)), NM(147), SITE(126694)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w14379, "free", 0, {}, 0))}); set(i_86856, NM(1717), t193404, SITE(126695)); t193404; });
(void)({ const Value t193408 = ({ const Value t193405 = get(self, NM(327), SITE(126696)); ({ const Value t193406[] = {TX(8616), ({ const Value t193407[] = {v_86857}; construct(global(NM(528), SITE(126697)), t193407, uint32_t(1)); })}; invoke(t193405, NM(1776), SITE(126698), t193406, uint32_t(2)); }); }); set(i_86856, NM(250), t193408, SITE(126699)); t193408; });
}
}
(n3_86848 = (n3_86848 + 1.0));
}
} else {
if ((equal(get(i_86856, NM(56), SITE(126700)), TX(356)) && equal(map_86854, get(sc_86843, NM(212), SITE(126701))))) {
{
(void)({ const Value t193409 = self; ({ const Value t193410[] = {sc_86843, q2_86855, i_86856}; invoke(t193409, NM(1526), SITE(126702), t193410, uint32_t(3)); }); });
(n3_86848 = (n3_86848 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t193411(l_86849); t193411.next();) { Value A3_86858 = t193411.now();
while (truthy(({ const Value t193416 = ({ const Value t193415 = get(A3_86858, NM(1934), SITE(126703)); !truthy(t193415) ? t193415 : ({ Value t193413; t193413 = ({ const Value t193414 = get(A3_86858, NM(1660), SITE(126704)); if (t193414.none()) goto L193412; lengthOf(t193414, SITE(126705)); }); L193412: t193413; }); }); !truthy(t193416) ? t193416 : Value(f14377(t0_86846, budget_86845)); }))) {
{
(void)({ const Value t193417 = A3_86858; invoke(t193417, NM(3198), SITE(126706), nullptr, uint32_t(0)); });
(n3_86848 = (n3_86848 + 1.0));
}
}
}
return Value(n3_86848);
}
// function 110806
Value w14429(const Call& c) { (void)c;   const Value put7_87067 = c.fn->held_()[0]; const Value q2_87061 = c.fn->held_()[1]; const Value sc_87057 = c.fn->held_()[2]; const Value out10_87058 = c.fn->held_()[3]; const double a2_87062 = num(c.fn->held_()[4]); const double b_87063 = num(c.fn->held_()[5]);  Value s2_87109 = c[0]; Value n3_87110 = c[1]; 
Value f3_87111 = f14422(Value((num(s2_87109) - 0.66)), sc_87057, out10_87058);
if (f14426(s2_87109, a2_87062, b_87063)) {
{
(void)f14430(add(TX(8897), n3_87110), (-5.9), 1.5, 5.64, 0.52, put7_87067, f3_87111, out10_87058);
if (equal(n3_87110, Value(0.0))) {
(void)f14430(TX(8894), (-3.1), 3.6, 5.64, 0.52, put7_87067, f3_87111, out10_87058);
}
if (((equal(n3_87110, Value(0.0)) && equal(get(q2_87061, NM(56), SITE(127177)), TX(1464))) && less(get(q2_87061, NM(109), SITE(127178)), Value(0.0), 1))) {
{
Value g_87118 = f14422(Value((num(s2_87109) - 1.56)), sc_87057, out10_87058);
(void)({ const Value t193859[] = {TX(8893), f14423(g_87118, Value((-5.8)), Value(10.2), out10_87058), f14423(g_87118, Value(0.6), Value(10.2), out10_87058), f14423(g_87118, Value(0.6), Value(11.25), out10_87058), f14423(g_87118, Value((-5.8)), Value(11.25), out10_87058)}; call(put7_87067, undefined, t193859, uint32_t(5)); });
}
}
}
}
return undefined;
}
// water 114689
Value w14634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87898 = c[0]; Value z_87899 = c[1]; Value h4_87900 = c[2]; Value t195546 = c[3]; if (t195546.undef()) t195546 = Value(false); Value true__87901 = t195546; 
Value w_87902 = get(self, NM(4), SITE(128421)); Value l_87903 = get(self, NM(78), SITE(128422)); const Value t195549 = listOf(({ const Value t195547 = w_87902; ({ const Value t195548[] = {X_87898}; invoke(t195547, NM(416), SITE(128423), t195548, uint32_t(1)); }); })); Value a2_87904 = element(t195549, 0.0); Value b_87905 = element(t195549, 1.0); Value t_87906 = element(t195549, 2.0); Value A3_87907 = element(get(l_87903, NM(389), SITE(128424)), a2_87904); Value B13_87908 = element(get(l_87903, NM(389), SITE(128425)), b_87905); Value rv_87909 = ({ const Value t195550 = get(A3_87907, NM(437), SITE(128426)); truthy(t195550) ? t195550 : get(B13_87908, NM(437), SITE(128427)); });
if (truthy(({ const Value t195551 = rv_87909; !truthy(t195551) ? t195551 : Value(less(h4_87900, get(rv_87909, NM(438), SITE(128428)), 0)); }))) {
return get(rv_87909, NM(438), SITE(128429));
}
if ((less(h4_87900, Value(0.2), 0) && less(({ const Value t195552 = l_87903; ({ const Value t195553[] = {X_87898, z_87899, listed({a2_87904, b_87905, t_87906})}; invoke(t195552, NM(3018), SITE(128430), t195553, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t195559 = less(z_87899, Value(45.0), 1); !t195559 ? Value(t195559) : ({ Value t195555; t195555 = ({ const Value t195556 = get(l_87903, NM(349), SITE(128431)); const Value t195557 = get(t195556, NM(508), SITE(128432)); if (t195557.none()) goto L195554; ({ const Value t195558[] = {X_87898, z_87899}; call(t195557, t195556, t195558, uint32_t(2)); }); }); L195554: t195555; }); }))) {
return (truthy(true__87901) ? ({ const Value t195560 = get(l_87903, NM(349), SITE(128433)); ({ const Value t195561[] = {X_87898, z_87899}; invoke(t195560, NM(53), SITE(128434), t195561, uint32_t(2)); }); }) : h4_87900);
}
return null;
}
// function 115092
Value w14723(const Call& c) { (void)c;     Value i_88294 = c[0]; 
return Value(equal(get(i_88294, NM(56), SITE(129226)), TX(47)));
}
// function 115286
Value w14755(const Call& c) { (void)c;   const Value X_88477 = c.fn->held_()[0];  Value t_88480 = c[0]; 
return Value((less(X_88477, get(t_88480, NM(77), SITE(129504)), 1) && less(X_88477, get(t_88480, NM(75), SITE(129505)), 0)));
}
// function 115286
Value w14758(const Call& c) { (void)c;   const Value X_88477 = c.fn->held_()[0];  Value i_88483 = c[0]; 
return Value((less(X_88477, Value((num(get(i_88483, NM(77), SITE(129510))) - 9.0)), 1) && less(X_88477, add(get(i_88483, NM(75), SITE(129511)), Value(9.0)), 0)));
}
// f3 115366
Value w14783(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C6_88513 = c.fn->held_()[0]; const Value o_88546 = c.fn->held_()[1];  Value X_88580 = c[0]; 
Value p_88581 = ({ const Value t196927[] = {X_88580}; call(C6_88513, undefined, t196927, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t196928 = self; ({ const Value t196929[] = {p_88581, ({ const Value t196930[] = {p_88581}; call(o_88546, undefined, t196930, uint32_t(1)); })}; invoke(t196928, NM(2223), SITE(129686), t196929, uint32_t(2)); }); })) - 0.15)));
}
// sg 115522
Value w14812(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_88801 = c.fn->held_()[0]; const Value b_88802 = c.fn->held_()[1]; const Value i_88815 = c.fn->held_()[2]; const Value out10_88792 = c.fn->held_()[3];  Value X_88817 = c[0]; 
if (((less(X_88817, a2_88801, 3) && less(X_88817, b_88802, 0)) && !truthy(({ const Value t197386 = get(self, NM(340), SITE(130113)); !truthy(t197386) ? t197386 : ({ const Value t197384 = get(self, NM(340), SITE(130114)); ({ const Value t197385[] = {X_88817}; invoke(t197384, NM(3259), SITE(130115), t197385, uint32_t(1)); }); }); })))) {
(void)f14808(made(SHAPE(625), {TX(1282), i_88815, X_88817, Value(1.0)}), out10_88792);
}
return undefined;
}
// function 115709
Value w14836(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_88944 = truthy(c.fn->held_()[0]); const Value i_88899 = c.fn->held_()[1]; const Value H7_88945 = c.fn->held_()[2];  Value K_88946 = c[0]; 
if (shop2_88944) {
(void)({ Value t197879 = get(i_88899, NM(135), SITE(130778)); f863(K_88946, t197879, 1.0, H7_88945, G.hush_417); });
} else {
(void)f920(K_88946, get(i_88899, NM(135), SITE(130779)), H7_88945);
}
return undefined;
}
// quad2 116006
Value f14866(Value a2_89182, Value b_89183, Value d_89184, Value e_89185, double k_89186, Value L3_89155, Value pt_89164, Value C6_89161, Value W9_89165) { 
return ({ const Value t198163 = L3_89155; ({ const Value t198164[] = {({ Arr* t198165 = array(1); spread(t198165, a2_89182); const Value t198165r = call(pt_89164, undefined, t198165->a, uint32_t(t198165->n)); keep(t198165); t198165r; }), ({ Arr* t198166 = array(1); spread(t198166, b_89183); const Value t198166r = call(pt_89164, undefined, t198166->a, uint32_t(t198166->n)); keep(t198166); t198166r; }), ({ Arr* t198167 = array(1); spread(t198167, d_89184); const Value t198167r = call(pt_89164, undefined, t198167->a, uint32_t(t198167->n)); keep(t198167); t198167r; }), ({ Arr* t198168 = array(1); spread(t198168, e_89185); const Value t198168r = call(pt_89164, undefined, t198168->a, uint32_t(t198168->n)); keep(t198168); t198168r; }), ({ const Value t198169 = C6_89161; ({ const Value t198170[] = {Value(function(w14867, "", 1, {Value(k_89186)}, 2))}; invoke(t198169, NM(16), SITE(131143), t198170, uint32_t(1)); }); }), Value(0.0), ({ Arr* t198171 = array(1); spread(t198171, a2_89182); const Value t198171r = call(W9_89165, undefined, t198171->a, uint32_t(t198171->n)); keep(t198171); t198171r; }), ({ Arr* t198172 = array(1); spread(t198172, b_89183); const Value t198172r = call(W9_89165, undefined, t198172->a, uint32_t(t198172->n)); keep(t198172); t198172r; }), ({ Arr* t198173 = array(1); spread(t198173, d_89184); const Value t198173r = call(W9_89165, undefined, t198173->a, uint32_t(t198173->n)); keep(t198173); t198173r; }), ({ Arr* t198174 = array(1); spread(t198174, e_89185); const Value t198174r = call(W9_89165, undefined, t198174->a, uint32_t(t198174->n)); keep(t198174); t198174r; })}; invoke(t198163, NM(1650), SITE(131144), t198164, uint32_t(10)); }); });
}
// function 116131
Value w14885(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_89333 = c.fn->held_()[0]; const Value sg_89361 = c.fn->held_()[1]; const Value out10_89334 = c.fn->held_()[2]; const Value off3_89340 = c.fn->held_()[3];  Value m3_89364 = c[0]; Value b_89365 = c[1]; 
Value p_89366 = ({ const Value t198446 = self; ({ const Value t198447[] = {Value(({ Value t198448 = add(get(i_89333, NM(108), SITE(131388)), Value(25.0)); (num(t198448) - (num(sg_89361) * num(m3_89364))); })), out10_89334}; invoke(t198446, NM(188), SITE(131389), t198447, uint32_t(2)); }); }); Value o_89367 = ({ const Value t198449[] = {p_89366, ({ Value t198450 = f14882(p_89366, i_89333, off3_89340); add(t198450, Value((num(sg_89361) * num(b_89365)))); })}; call(G.bow2_3387, undefined, t198449, uint32_t(2)); });
return listed({({ Value t198451 = get(p_89366, NM(7), SITE(131390)); add(t198451, Value((num(get(p_89366, NM(154), SITE(131391))) * num(o_89367)))); }), Value(({ Value t198452 = get(p_89366, NM(215), SITE(131392)); (num(t198452) - num(get(out10_89334, NM(8), SITE(131393)))); })), ({ Value t198453 = get(p_89366, NM(133), SITE(131394)); add(t198453, Value((num(get(p_89366, NM(140), SITE(131395))) * num(o_89367)))); })});
}
// back 119930
Value w15132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90207 = c[0]; 
Value g_90208 = ({ const Value t201560[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3902, undefined, t201560, uint32_t(7)); });
(void)({ const Value t201561[] = {P15_90207, g_90208, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_3943, undefined, t201561, uint32_t(5)); });
(void)({ const Value t201562[] = {P15_90207, g_90208, Value(function(w15133, "", 0, {P15_90207}, 2))}; call(G.inside10_3907, undefined, t201562, uint32_t(3)); });
(void)({ const Value t201563 = P15_90207; ({ const Value t201564[] = {TX(46), ({ const Value t201565[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3900, undefined, t201565, uint32_t(5)); })}; invoke(t201563, NM(272), SITE(133030), t201564, uint32_t(2)); }); });
(void)({ const Value t201566 = P15_90207; ({ const Value t201567[] = {TX(1905), ({ const Value t201568[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3900, undefined, t201568, uint32_t(5)); })}; invoke(t201566, NM(272), SITE(133031), t201567, uint32_t(2)); }); });
(void)({ const Value t201569 = P15_90207; ({ const Value t201570[] = {TX(2569), ({ const Value t201571[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3900, undefined, t201571, uint32_t(5)); })}; invoke(t201569, NM(272), SITE(133032), t201570, uint32_t(2)); }); });
(void)({ const Value t201572 = P15_90207; ({ const Value t201573[] = {TX(1475), ({ const Value t201574[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3900, undefined, t201574, uint32_t(5)); })}; invoke(t201572, NM(272), SITE(133033), t201573, uint32_t(2)); }); });
(void)({ const Value t201575 = P15_90207; ({ const Value t201576[] = {TX(9063), Value(0.6), TX(2550), Value(0.5)}; invoke(t201575, NM(198), SITE(133034), t201576, uint32_t(4)); }); });
(void)({ const Value t201577[] = {P15_90207, ({ const Value t201578[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3902, undefined, t201578, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3925, undefined, t201577, uint32_t(4)); });
return undefined;
}
// nose 119998
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90221 = c[0]; 
(void)({ const Value t201656[] = {P15_90221, ({ const Value t201657[] = {G.TROL_3969}; call(G.shell2_3905, undefined, t201657, uint32_t(1)); }), Value(function(w15143, "", 0, {P15_90221}, 2))}; call(G.inside10_3907, undefined, t201656, uint32_t(3)); });
(void)({ const Value t201658 = P15_90221; ({ const Value t201659[] = {({ const Value t201660[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3900, undefined, t201660, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201658, NM(196), SITE(133055), t201659, uint32_t(2)); }); });
(void)({ const Value t201661 = P15_90221; ({ const Value t201662[] = {({ const Value t201663[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3900, undefined, t201663, uint32_t(5)); }), Value(1.2), TX(2607), Value(0.9)}; invoke(t201661, NM(198), SITE(133056), t201662, uint32_t(4)); }); });
(void)({ Value t201664 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4855(P15_90221, t201664, TX(12), made(SHAPE(2102), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t201665 = P15_90221; ({ const Value t201666[] = {({ const Value t201667[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3900, undefined, t201667, uint32_t(4)); }), TX(1499)}; invoke(t201665, NM(121), SITE(133057), t201666, uint32_t(2)); }); });
(void)({ const Value t201668 = P15_90221; ({ const Value t201669[] = {({ const Value t201670[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3900, undefined, t201670, uint32_t(4)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t201668, NM(1847), SITE(133058), t201669, uint32_t(4)); }); });
(void)({ const Value t201671 = P15_90221; ({ const Value t201672[] = {({ const Value t201673[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3901, undefined, t201673, uint32_t(3)); }), TX(2607)}; invoke(t201671, NM(196), SITE(133059), t201672, uint32_t(2)); }); });
(void)({ const Value t201674 = P15_90221; ({ const Value t201675[] = {({ const Value t201676[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3901, undefined, t201676, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t201674, NM(198), SITE(133060), t201675, uint32_t(4)); }); });
(void)({ const Value t201677 = P15_90221; ({ const Value t201678[] = {({ const Value t201679[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3901, undefined, t201679, uint32_t(3)); }), TX(1648)}; invoke(t201677, NM(196), SITE(133061), t201678, uint32_t(2)); }); });
(void)({ const Value t201680 = P15_90221; ({ const Value t201681[] = {({ const Value t201682[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3901, undefined, t201682, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201680, NM(251), SITE(133062), t201681, uint32_t(4)); }); });
(void)f4834(P15_90221, TX(202), Value(82.0), 80.0, 9.0, TX(1476), undefined);
(void)({ const Value t201683 = P15_90221; ({ const Value t201684[] = {TX(1905), ({ const Value t201685[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3901, undefined, t201685, uint32_t(3)); })}; invoke(t201683, NM(272), SITE(133063), t201684, uint32_t(2)); }); });
for (Walk t201686(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t201686.next();) { Value x_90222 = t201686.now();
(void)({ const Value t201687 = P15_90221; ({ const Value t201688[] = {({ const Value t201689[] = {Value((num(x_90222) - 12.0)), Value(56.0), add(x_90222, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3900, undefined, t201689, uint32_t(5)); }), Value(0.9), TX(2607), Value(0.6)}; invoke(t201687, NM(198), SITE(133064), t201688, uint32_t(4)); }); });
}
(void)({ const Value t201690 = P15_90221; ({ const Value t201691[] = {({ const Value t201692[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3899, undefined, t201692, uint32_t(4)); }), TX(2555)}; invoke(t201690, NM(196), SITE(133065), t201691, uint32_t(2)); }); });
{ double x_90223 = 8.0;
for (; (x_90223 < 100.0); (void)(x_90223 = (x_90223 + 14.0))) {
(void)({ const Value t201694 = P15_90221; ({ const Value t201695[] = {glue({TX(1694), Value(x_90223), TX(9065), Value((x_90223 + 1.0)), TX(9066)}), Value(2.0), TX(2607), Value(0.55)}; invoke(t201694, NM(1847), SITE(133066), t201695, uint32_t(4)); }); });
} }
(void)({ const Value t201696[] = {P15_90221, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2555)}; call(G.ears2_3916, undefined, t201696, uint32_t(6)); });
return undefined;
}
// TR 120290
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value t201894 = c[0]; if (t201894.undef()) t201894 = Value(127.5); Value x_90258 = t201894; Value t201895 = c[1]; if (t201895.undef()) t201895 = Value(400.0); Value h4_90259 = t201895; Value t201896 = c[2]; if (t201896.undef()) t201896 = Value(118.0); Value y_90260 = t201896; Value t201897 = c[3]; if (t201897.undef()) t201897 = Value(3.0); Value r_90261 = t201897; 
return ({ const Value t201898[] = {listed({Value((num(x_90258) - 2.0)), y_90260}), listed({x_90258, add(y_90260, Value(2.0)), Value(2.0)}), listed({x_90258, Value((num(h4_90259) - 2.0)), r_90261}), listed({Value((num(x_90258) - 4.0)), h4_90259, r_90261}), listed({Value(0.0), h4_90259})}; call(G.sec_3903, undefined, t201898, uint32_t(5)); });
}
// cut2 127633
Value w15563(const Call& c) { (void)c;     Value d_91904 = c[0]; 
Value t_91905 = ({ const Value t214259 = d_91904; ({ const Value t214260[] = {regex(TX(11057), "g")}; invoke(t214259, NM(1075), SITE(137245), t214260, uint32_t(1)); }); }); Value out10_91906 = Value(array());
Value c2_91907 = TX(1694); Value p_91908 = Value(array());
for (Walk t214261(t_91905); t214261.next();) { Value q2_91909 = t214261.now();
{
if (truthy(({ const Value t214262 = regex(TX(11058), ""); ({ const Value t214263[] = {q2_91909}; invoke(t214262, NM(225), SITE(137246), t214263, uint32_t(1)); }); }))) {
{
(void)(c2_91907 = q2_91909);
continue;
}
}
(void)({ const Value t214264 = p_91908; ({ const Value t214265[] = {Value(num(q2_91909))}; invoke(t214264, NM(2), SITE(137247), t214265, uint32_t(1)); }); });
if (({ Value t214267 = lengthOf(p_91908, SITE(137248)); equal(t214267, ({ Value t214266 = made(SHAPE(2126), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t214266, c2_91907); })); })) {
{
(void)({ const Value t214268 = out10_91906; ({ const Value t214269[] = {listed({c2_91907, p_91908})}; invoke(t214268, NM(2), SITE(137249), t214269, uint32_t(1)); }); });
(void)(p_91908 = Value(array()));
if (equal(c2_91907, TX(1694))) {
(void)(c2_91907 = TX(1941));
}
}
}
}
}
return out10_91906;
}
// dash 128018
Value w15587(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92046 = c[0]; 
(void)({ const Value t214830 = P15_92046; ({ const Value t214831[] = {TX(11176), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t214830, NM(196), SITE(137477), t214831, uint32_t(2)); }); });
(void)({ const Value t214832 = P15_92046; ({ const Value t214833[] = {TX(11177), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t214832, NM(251), SITE(137478), t214833, uint32_t(4)); }); });
Value H6_92047 = TX(11178);
(void)({ const Value t214834 = P15_92046; ({ const Value t214835[] = {H6_92047, TX(1477)}; invoke(t214834, NM(196), SITE(137479), t214835, uint32_t(2)); }); });
(void)({ const Value t214836 = P15_92046; ({ const Value t214837[] = {TX(11179), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t214836, NM(198), SITE(137480), t214837, uint32_t(4)); }); });
(void)({ const Value t214838[] = {P15_92046, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4133, undefined, t214838, uint32_t(5)); });
(void)({ const Value t214839 = P15_92046; ({ const Value t214840[] = {TX(11180), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t214839, NM(251), SITE(137481), t214840, uint32_t(4)); }); });
(void)({ const Value t214841[] = {P15_92046, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4134, undefined, t214841, uint32_t(6)); });
(void)({ const Value t214842[] = {P15_92046, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4134, undefined, t214842, uint32_t(6)); });
(void)({ const Value t214843 = P15_92046; ({ const Value t214844[] = {({ const Value t214845[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4108, undefined, t214845, uint32_t(5)); }), TX(1477)}; invoke(t214843, NM(196), SITE(137482), t214844, uint32_t(2)); }); });
(void)({ const Value t214846 = P15_92046; ({ const Value t214847[] = {({ const Value t214848[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4108, undefined, t214848, uint32_t(5)); }), TX(1477)}; invoke(t214846, NM(196), SITE(137483), t214847, uint32_t(2)); }); });
(void)({ const Value t214849 = P15_92046; ({ const Value t214850[] = {({ const Value t214851[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4108, undefined, t214851, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t214849, NM(196), SITE(137484), t214850, uint32_t(2)); }); });
for (Walk t214852(listed({Value(30.0), Value(37.2), Value(44.4)})); t214852.next();) { Value x_92048 = t214852.now();
{
(void)({ const Value t214853 = P15_92046; ({ const Value t214854[] = {({ const Value t214855[] = {x_92048, Value((-47.6)), Value(2.9)}; call(G.ell_4107, undefined, t214855, uint32_t(3)); }), TX(1477)}; invoke(t214853, NM(196), SITE(137485), t214854, uint32_t(2)); }); });
(void)({ const Value t214856 = P15_92046; ({ const Value t214857[] = {({ const Value t214858[] = {x_92048, Value((-47.6)), Value(2.9)}; call(G.ell_4107, undefined, t214858, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.7)}; invoke(t214856, NM(198), SITE(137486), t214857, uint32_t(4)); }); });
(void)({ const Value t214859 = P15_92046; ({ const Value t214860[] = {glue({TX(1694), x_92048, TX(11181)}), Value(0.5), TX(2594), Value(0.9)}; invoke(t214859, NM(198), SITE(137487), t214860, uint32_t(4)); }); });
}
}
(void)({ const Value t214861 = P15_92046; ({ const Value t214862[] = {TX(11182), Value(0.5), TX(1477), Value(0.6)}; invoke(t214861, NM(198), SITE(137488), t214862, uint32_t(4)); }); });
(void)({ const Value t214863 = P15_92046; ({ const Value t214864[] = {TX(11183), Value(0.6), TX(1477), Value(0.7)}; invoke(t214863, NM(198), SITE(137489), t214864, uint32_t(4)); }); });
(void)({ const Value t214865[] = {P15_92046, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4133, undefined, t214865, uint32_t(5)); });
(void)({ const Value t214866[] = {P15_92046, Value(50.0), Value(21.0)}; call(G.mirror7_4113, undefined, t214866, uint32_t(3)); });
return undefined;
}
// draw 128538
Value w15605(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92138 = c[0]; 
(void)({ const Value t215718 = P15_92138; ({ const Value t215719[] = {({ const Value t215720[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_4107, undefined, t215720, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t215718, NM(198), SITE(137830), t215719, uint32_t(4)); }); });
(void)({ const Value t215721 = P15_92138; ({ const Value t215722[] = {({ const Value t215723[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4107, undefined, t215723, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t215721, NM(198), SITE(137831), t215722, uint32_t(4)); }); });
(void)({ const Value t215724 = P15_92138; ({ const Value t215725[] = {({ const Value t215726[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4107, undefined, t215726, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t215724, NM(198), SITE(137832), t215725, uint32_t(4)); }); });
for (Walk t215727(listed({Value(10.0), Value(170.0), Value(270.0)})); t215727.next();) { Value a2_92139 = t215727.now();
{
double c2_92140 = std::cos(((num(a2_92139) * M_PI) / 180.0)); double s2_92141 = std::sin(((num(a2_92139) * M_PI) / 180.0));
Value S37_92143 = glue({TX(1694), f15606(Value(3.0), 2.2, c2_92140, s2_92141), TX(2547), f15606(Value(17.8), 2.7, c2_92140, s2_92141), TX(2547), f15606(Value(17.8), (-2.7), c2_92140, s2_92141), TX(2547), f15606(Value(3.0), (-2.2), c2_92140, s2_92141), TX(2548)});
(void)({ const Value t215728 = P15_92138; ({ const Value t215729[] = {S37_92143, TX(2594)}; invoke(t215728, NM(196), SITE(137833), t215729, uint32_t(2)); }); });
(void)({ const Value t215730 = P15_92138; ({ const Value t215731[] = {S37_92143, Value(0.35), TX(2550), Value(0.5)}; invoke(t215730, NM(198), SITE(137834), t215731, uint32_t(4)); }); });
(void)({ const Value t215732 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t215733[] = {Value(function(w15607, "", 1, {P15_92138, Value(c2_92140), Value(s2_92141)}, 2))}; invoke(t215732, NM(21), SITE(137835), t215733, uint32_t(1)); }); });
}
}
(void)({ const Value t215734 = P15_92138; ({ const Value t215735[] = {({ const Value t215736[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4107, undefined, t215736, uint32_t(3)); }), TX(2594)}; invoke(t215734, NM(196), SITE(137836), t215735, uint32_t(2)); }); });
(void)({ const Value t215737 = P15_92138; ({ const Value t215738[] = {({ const Value t215739[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4107, undefined, t215739, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t215737, NM(198), SITE(137837), t215738, uint32_t(4)); }); });
(void)({ const Value t215740 = P15_92138; ({ const Value t215741[] = {({ const Value t215742[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_4107, undefined, t215742, uint32_t(3)); }), TX(1477)}; invoke(t215740, NM(196), SITE(137838), t215741, uint32_t(2)); }); });
(void)({ const Value t215743 = P15_92138; ({ const Value t215744[] = {({ const Value t215745[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_4107, undefined, t215745, uint32_t(3)); }), Value(0.4), TX(2594), Value(0.9)}; invoke(t215743, NM(198), SITE(137839), t215744, uint32_t(4)); }); });
return undefined;
}
// front 130860
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92737 = c[0]; 
(void)({ const Value t219752 = P15_92737; ({ const Value t219753[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t219752, NM(568), SITE(139411), t219753, uint32_t(3)); }); });
(void)({ const Value t219754 = P15_92737; ({ const Value t219755[] = {TX(12179), TX(1477)}; invoke(t219754, NM(196), SITE(139412), t219755, uint32_t(2)); }); });
Value O2_92738 = ({ const Value t219756[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_4137, undefined, t219756, uint32_t(1)); });
(void)({ const Value t219757[] = {P15_92737, O2_92738, Value(90.75), Value(131.5), made(SHAPE(2128), {Value(0.45), Value(0.3)})}; call(G.shell3_4141, undefined, t219757, uint32_t(5)); });
(void)({ const Value t219758[] = {P15_92737, ({ const Value t219759[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_4137, undefined, t219759, uint32_t(1)); }), ({ const Value t219760[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4137, undefined, t219760, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_4142, undefined, t219758, uint32_t(6)); });
(void)({ const Value t219761 = P15_92737; ({ const Value t219762[] = {TX(12180), Value(1.0), TX(1477)}; invoke(t219761, NM(198), SITE(139413), t219762, uint32_t(3)); }); });
(void)({ const Value t219763 = P15_92737; ({ const Value t219764[] = {TX(12181), Value(1.0), TX(1477)}; invoke(t219763, NM(198), SITE(139414), t219764, uint32_t(3)); }); });
(void)({ const Value t219765 = P15_92737; ({ const Value t219766[] = {({ const Value t219767[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4137, undefined, t219767, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1409), Value(0.75)}), listed({Value(0.45), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t219765, NM(251), SITE(139415), t219766, uint32_t(4)); }); });
(void)({ const Value t219768[] = {P15_92737, TX(12182), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.6)}), listed({Value(1.0), TX(1470), Value(0.35)})})}; call(G.side4_4145, undefined, t219768, uint32_t(5)); });
for (Walk t219769(listed({Value(1.0)})); t219769.next();) { Value x_92744 = t219769.now();
(void)({ const Value t219770 = P15_92737; ({ const Value t219771[] = {TX(12183), Value(0.5), TX(1470), Value(0.7)}; invoke(t219770, NM(1847), SITE(139416), t219771, uint32_t(4)); }); });
}
(void)({ const Value t219772 = P15_92737; ({ const Value t219773[] = {TX(12184), Value(0.95), TX(1477), Value(0.85)}; invoke(t219772, NM(198), SITE(139417), t219773, uint32_t(4)); }); });
(void)({ const Value t219774 = P15_92737; ({ const Value t219775[] = {TX(12185), Value(0.6), TX(1477), Value(0.75)}; invoke(t219774, NM(1847), SITE(139418), t219775, uint32_t(4)); }); });
(void)({ const Value t219776 = P15_92737; ({ const Value t219777[] = {TX(12186), Value(0.4), TX(2550), Value(0.55)}; invoke(t219776, NM(1847), SITE(139419), t219777, uint32_t(4)); }); });
(void)({ const Value t219778[] = {P15_92737, TX(12187), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.35), TX(1409), Value(0.5)}), listed({Value(0.7), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.4)})})}; call(G.side4_4145, undefined, t219778, uint32_t(5)); });
Value L3_92739 = TX(12188);
(void)({ const Value t219779 = P15_92737; ({ const Value t219780[] = {TX(12189), TX(1409), Value(0.45)}; invoke(t219779, NM(121), SITE(139420), t219780, uint32_t(3)); }); });
(void)({ const Value t219781 = P15_92737; ({ const Value t219782[] = {TX(12190), Value(0.4), TX(1470), Value(0.5)}; invoke(t219781, NM(1847), SITE(139421), t219782, uint32_t(4)); }); });
(void)({ const Value t219783 = P15_92737; ({ const Value t219784[] = {L3_92739, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t219783, NM(121), SITE(139422), t219784, uint32_t(2)); }); });
Value i_92740 = TX(12191);
(void)({ const Value t219785 = P15_92737; ({ const Value t219786[] = {i_92740, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t219785, NM(121), SITE(139423), t219786, uint32_t(2)); }); });
(void)({ const Value t219787 = P15_92737; ({ const Value t219788[] = {i_92740, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t219787, NM(1848), SITE(139424), t219788, uint32_t(4)); }); });
(void)({ const Value t219789 = P15_92737; ({ const Value t219790[] = {TX(12192), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t219789, NM(121), SITE(139425), t219790, uint32_t(2)); }); });
(void)({ const Value t219791 = P15_92737; ({ const Value t219792[] = {({ const Value t219793[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4139, undefined, t219793, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t219791, NM(121), SITE(139426), t219792, uint32_t(2)); }); });
(void)({ const Value t219794 = P15_92737; ({ const Value t219795[] = {({ const Value t219796[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4139, undefined, t219796, uint32_t(5)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t219794, NM(1847), SITE(139427), t219795, uint32_t(4)); }); });
(void)({ const Value t219797 = P15_92737; ({ const Value t219798[] = {({ const Value t219799[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_4140, undefined, t219799, uint32_t(3)); }), TX(1477)}; invoke(t219797, NM(121), SITE(139428), t219798, uint32_t(2)); }); });
(void)({ const Value t219800 = P15_92737; ({ const Value t219801[] = {TX(202), ({ const Value t219802[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_4140, undefined, t219802, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t219800, NM(272), SITE(139429), t219801, uint32_t(3)); }); });
if (!truthy(({ const Value t219803[] = {P15_92737, TX(202)}; call(G.on2_4143, undefined, t219803, uint32_t(2)); }))) {
(void)({ const Value t219804 = P15_92737; ({ const Value t219805[] = {({ const Value t219806[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_4140, undefined, t219806, uint32_t(3)); }), TX(1628), Value(0.7)}; invoke(t219804, NM(121), SITE(139430), t219805, uint32_t(3)); }); });
}
(void)({ const Value t219807 = P15_92737; ({ const Value t219808[] = {TX(8928), ({ const Value t219809[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_4140, undefined, t219809, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t219807, NM(272), SITE(139431), t219808, uint32_t(3)); }); });
(void)({ const Value t219810 = P15_92737; ({ const Value t219811[] = {({ const Value t219812[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_4140, undefined, t219812, uint32_t(3)); }), TX(1477), Value(0.5)}; invoke(t219810, NM(121), SITE(139432), t219811, uint32_t(3)); }); });
(void)({ const Value t219813 = P15_92737; ({ const Value t219814[] = {TX(1905), TX(12193), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t219813, NM(272), SITE(139433), t219814, uint32_t(3)); }); });
for (Walk t219815(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t219815.next();) { Value x_92745 = t219815.now();
(void)({ const Value t219816 = P15_92737; ({ const Value t219817[] = {glue({TX(1694), x_92745, TX(11091), add(x_92745, Value(0.6)), TX(12194)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t219816, NM(1847), SITE(139434), t219817, uint32_t(4)); }); });
}
(void)({ const Value t219818 = P15_92737; ({ const Value t219819[] = {TX(12195), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t219818, NM(1847), SITE(139435), t219819, uint32_t(4)); }); });
(void)({ const Value t219820 = P15_92737; ({ const Value t219821[] = {TX(12196), TX(1628), Value(0.22)}; invoke(t219820, NM(121), SITE(139436), t219821, uint32_t(3)); }); });
(void)({ const Value t219822 = P15_92737; ({ const Value t219823[] = {L3_92739, Value(0.5), TX(1477), Value(0.85)}; invoke(t219822, NM(1847), SITE(139437), t219823, uint32_t(4)); }); });
(void)({ const Value t219824 = P15_92737; ({ const Value t219825[] = {({ const Value t219826[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_4137, undefined, t219826, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.45), TX(1409), Value(0.25)}), listed({Value(0.8), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t219824, NM(251), SITE(139438), t219825, uint32_t(4)); }); });
(void)({ const Value t219827 = P15_92737; ({ const Value t219828[] = {TX(12197), TX(1470), Value(0.55)}; invoke(t219827, NM(121), SITE(139439), t219828, uint32_t(3)); }); });
(void)({ const Value t219829 = P15_92737; ({ const Value t219830[] = {TX(12197), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.3)})})}; invoke(t219829, NM(1848), SITE(139440), t219830, uint32_t(4)); }); });
(void)({ const Value t219831 = P15_92737; ({ const Value t219832[] = {TX(12198), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t219831, NM(1847), SITE(139441), t219832, uint32_t(4)); }); });
Value e_92741 = TX(12199);
(void)({ const Value t219833 = P15_92737; ({ const Value t219834[] = {e_92741, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1470), Value(0.05)}), listed({Value(0.8), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t219833, NM(251), SITE(139442), t219834, uint32_t(4)); }); });
(void)({ const Value t219835 = P15_92737; ({ const Value t219836[] = {TX(12200), Value(0.4), TX(2550), Value(0.5)}; invoke(t219835, NM(1847), SITE(139443), t219836, uint32_t(4)); }); });
Value m3_92742 = TX(12201);
(void)({ const Value t219837 = P15_92737; ({ const Value t219838[] = {m3_92742, TX(1477)}; invoke(t219837, NM(196), SITE(139444), t219838, uint32_t(2)); }); });
for (Walk t219839(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t219839.next();) { const Value t219840 = listOf(t219839.now()); Value y_92746 = element(t219840, 0.0); Value x_92747 = element(t219840, 1.0);
(void)({ const Value t219841 = P15_92737; ({ const Value t219842[] = {glue({TX(1694), Value((-num(x_92747))), TX(1), add(y_92746, Value(0.4)), TX(12202), Value((num(y_92746) - 0.4)), TX(9116), Value((num(y_92746) - 0.4)), TX(220), x_92747, TX(1), add(y_92746, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t219841, NM(198), SITE(139445), t219842, uint32_t(4)); }); });
}
(void)({ const Value t219843 = P15_92737; ({ const Value t219844[] = {TX(12203), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t219843, NM(1847), SITE(139446), t219844, uint32_t(4)); }); });
(void)({ const Value t219845 = P15_92737; ({ const Value t219846[] = {TX(12204), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t219845, NM(1847), SITE(139447), t219846, uint32_t(4)); }); });
(void)({ const Value t219847 = P15_92737; ({ const Value t219848[] = {m3_92742, Value(0.5), TX(1477), Value(0.8)}; invoke(t219847, NM(198), SITE(139448), t219848, uint32_t(4)); }); });
Value b_92743 = TX(12205);
(void)({ const Value t219849 = P15_92737; ({ const Value t219850[] = {b_92743, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1409), Value(0.6)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t219849, NM(251), SITE(139449), t219850, uint32_t(4)); }); });
(void)({ const Value t219851 = P15_92737; ({ const Value t219852[] = {TX(12206), Value(0.35), TX(2550), Value(0.4)}; invoke(t219851, NM(198), SITE(139450), t219852, uint32_t(4)); }); });
(void)({ const Value t219853 = P15_92737; ({ const Value t219854[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t219853, NM(600), SITE(139451), t219854, uint32_t(4)); }); });
return undefined;
}
// function 133020
Value w15788(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93331 = c.fn->held_()[0];   
(void)({ const Value t223570[] = {P15_93331, G.T55r_4200, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_4061, undefined, t223570, uint32_t(6)); });
(void)({ const Value t223571[] = {P15_93331, ({ const Value t223572[] = {TX(12934)}; call(G.half2_4054, undefined, t223572, uint32_t(1)); }), ({ const Value t223573[] = {TX(12935)}; call(G.half2_4054, undefined, t223573, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_4063, undefined, t223571, uint32_t(5)); });
(void)({ const Value t223574 = P15_93331; ({ const Value t223575[] = {({ const Value t223576[] = {TX(12936)}; call(G.half2_4054, undefined, t223576, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t223574, NM(196), SITE(140869), t223575, uint32_t(3)); }); });
for (Walk t223577(listed({Value((-30.0)), Value(30.0)})); t223577.next();) { Value x_93333 = t223577.now();
(void)({ const Value t223578 = P15_93331; ({ const Value t223579[] = {({ const Value t223580[] = {glue({Value((num(x_93333) - 10.0)), TX(12937), Value((num(x_93333) - 8.6)), TX(12938), Value((num(x_93333) - 5.0)), TX(12939), add(x_93333, Value(5.0)), TX(12939), add(x_93333, Value(8.6)), TX(12938), add(x_93333, Value(10.0)), TX(12940)})}; call(G.shut_4056, undefined, t223580, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t223578, NM(121), SITE(140870), t223579, uint32_t(3)); }); });
}
for (Walk t223581(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t223581.next();) { Value y_93334 = t223581.now();
(void)({ const Value t223582 = P15_93331; ({ const Value t223583[] = {({ const Value t223584[] = {glue({TX(9539), add(y_93334, Value(0.4)), TX(220), Value((56.0 - ((num(y_93334) - 95.0) * 0.44))), TX(1), y_93334})}; call(G.arch2_4055, undefined, t223584, uint32_t(1)); }), Value(0.2), TX(2577), Value(0.3)}; invoke(t223582, NM(198), SITE(140871), t223583, uint32_t(4)); }); });
}
(void)({ const Value t223585 = P15_93331; ({ const Value t223586[] = {({ const Value t223587[] = {TX(12941)}; call(G.half2_4054, undefined, t223587, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t223585, NM(198), SITE(140872), t223586, uint32_t(4)); }); });
(void)({ const Value t223588 = P15_93331; ({ const Value t223589[] = {({ const Value t223590[] = {TX(12942)}; call(G.run4_4057, undefined, t223590, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t223588, NM(198), SITE(140873), t223589, uint32_t(4)); }); });
(void)({ const Value t223591 = P15_93331; ({ const Value t223592[] = {({ const Value t223593[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_4058, undefined, t223593, uint32_t(4)); }), TX(1477)}; invoke(t223591, NM(196), SITE(140874), t223592, uint32_t(2)); }); });
(void)({ const Value t223594 = P15_93331; ({ const Value t223595[] = {({ const Value t223596[] = {TX(12943)}; call(G.half2_4054, undefined, t223596, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.26)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t223594, NM(251), SITE(140875), t223595, uint32_t(4)); }); });
(void)({ const Value t223597 = P15_93331; ({ const Value t223598[] = {({ const Value t223599[] = {TX(12944)}; call(G.half2_4054, undefined, t223599, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1470), Value(0.26)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t223597, NM(251), SITE(140876), t223598, uint32_t(4)); }); });
(void)({ const Value t223600 = P15_93331; ({ const Value t223601[] = {({ const Value t223602[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_4058, undefined, t223602, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t223600, NM(196), SITE(140877), t223601, uint32_t(3)); }); });
(void)({ const Value t223603 = P15_93331; ({ const Value t223604[] = {({ const Value t223605[] = {TX(12945)}; call(G.run4_4057, undefined, t223605, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t223603, NM(1847), SITE(140878), t223604, uint32_t(4)); }); });
return undefined;
}
// bonnet 133128
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93343 = c[0]; 
(void)({ const Value t223746[] = {P15_93343, get(get(P15_93343, NM(137), SITE(140934)), NM(1086), SITE(140935)), Value(function(w15796, "", 0, {P15_93343}, 2))}; call(G.dress7_4064, undefined, t223746, uint32_t(3)); });
return undefined;
}
// bulb 133931
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93525 = c[0]; Value x_93526 = c[1]; Value y_93527 = c[2]; Value r_93528 = c[3]; Value c2_93529 = c[4]; 
(void)({ const Value t225372 = P15_93525; ({ const Value t225373[] = {({ const Value t225374[] = {x_93526, y_93527, add(r_93528, Value(0.7))}; call(G.ov2_4058, undefined, t225374, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t225372, NM(196), SITE(141472), t225373, uint32_t(2)); }); });
(void)({ const Value t225375 = P15_93525; ({ const Value t225376[] = {({ const Value t225377[] = {x_93526, y_93527, add(r_93528, Value(0.5))}; call(G.ov2_4058, undefined, t225377, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t225375, NM(198), SITE(141473), t225376, uint32_t(4)); }); });
(void)({ const Value t225378 = P15_93525; ({ const Value t225379[] = {({ const Value t225380[] = {x_93526, y_93527, r_93528}; call(G.ov2_4058, undefined, t225380, uint32_t(3)); }), Value((num(y_93527) - num(r_93528))), add(y_93527, r_93528), listed({listed({Value(0.0), ({ const Value t225381 = c2_93529; ({ const Value t225382[] = {Value(function(w15822, "", 1, {}, 2))}; invoke(t225381, NM(16), SITE(141474), t225382, uint32_t(1)); }); })}), listed({Value(0.7), c2_93529}), listed({Value(1.0), ({ const Value t225383 = c2_93529; ({ const Value t225384[] = {Value(function(w15823, "", 1, {}, 2))}; invoke(t225383, NM(16), SITE(141475), t225384, uint32_t(1)); }); })})})}; invoke(t225378, NM(251), SITE(141476), t225379, uint32_t(4)); }); });
(void)({ const Value t225385 = P15_93525; ({ const Value t225386[] = {({ const Value t225387[] = {Value((num(x_93526) - (num(r_93528) * 0.3))), add(y_93527, Value((num(r_93528) * 0.4))), Value((num(r_93528) * 0.28))}; call(G.ov2_4058, undefined, t225387, uint32_t(3)); }), TX(1628), Value(0.5)}; invoke(t225385, NM(196), SITE(141477), t225386, uint32_t(3)); }); });
return undefined;
}
// draw 134340
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93639 = c[0]; 
Value c2_93640 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t226111[] = {P15_93639, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_93640}; call(G.spoke2_4066, undefined, t226111, uint32_t(5)); });
(void)({ const Value t226112[] = {P15_93639, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_93640}; call(G.spoke2_4066, undefined, t226112, uint32_t(5)); });
(void)({ const Value t226113[] = {P15_93639, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_93640}; call(G.spoke2_4066, undefined, t226113, uint32_t(5)); });
for (Walk t226114(listed({TX(13414), TX(13415), TX(13348)})); t226114.next();) { Value s2_93641 = t226114.now();
(void)({ const Value t226115 = P15_93639; ({ const Value t226116[] = {s2_93641, Value(0.5), TX(1628), Value(0.1)}; invoke(t226115, NM(198), SITE(141753), t226116, uint32_t(4)); }); });
}
(void)({ const Value t226117[] = {P15_93639, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_4065, undefined, t226117, uint32_t(4)); });
for (Walk t226118(listed({Value(1.0), Value((-1.0))})); t226118.next();) { Value s2_93642 = t226118.now();
{
Value q2_93643 = glue({TX(1694), Value((num(s2_93642) * 8.2)), TX(13416), Value((num(s2_93642) * 12.8)), TX(13417), Value((num(s2_93642) * 13.0)), TX(13418), Value((num(s2_93642) * 8.4)), TX(12776)});
(void)({ const Value t226119 = P15_93639; ({ const Value t226120[] = {q2_93643, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t226119, NM(196), SITE(141754), t226120, uint32_t(2)); }); });
(void)({ const Value t226121 = P15_93639; ({ const Value t226122[] = {glue({TX(1694), Value((num(s2_93642) * 9.2)), TX(13419), Value((num(s2_93642) * 12.0)), TX(11493)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t226121, NM(198), SITE(141755), t226122, uint32_t(4)); }); });
}
}
(void)({ const Value t226123 = P15_93639; ({ const Value t226124[] = {({ const Value t226125[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_4058, undefined, t226125, uint32_t(3)); }), c2_93640}; invoke(t226123, NM(196), SITE(141756), t226124, uint32_t(2)); }); });
(void)({ const Value t226126 = P15_93639; ({ const Value t226127[] = {({ const Value t226128[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_4058, undefined, t226128, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t226126, NM(198), SITE(141757), t226127, uint32_t(4)); }); });
{ double i_93644 = 0.0;
for (; (i_93644 < 6.0); (i_93644 = (i_93644 + 1.0))) {
{
double t_93645 = (((i_93644 * M_PI) / 3.0) + 0.52);
(void)({ const Value t226130 = P15_93639; ({ const Value t226131[] = {({ const Value t226132[] = {Value((std::cos(t_93645) * 4.2)), Value((std::sin(t_93645) * 4.2)), Value(0.5)}; call(G.ov2_4058, undefined, t226132, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t226130, NM(196), SITE(141758), t226131, uint32_t(2)); }); });
}
} }
(void)({ const Value t226133 = P15_93639; ({ const Value t226134[] = {({ const Value t226135[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_4058, undefined, t226135, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t226133, NM(251), SITE(141759), t226134, uint32_t(4)); }); });
(void)({ const Value t226136 = P15_93639; ({ const Value t226137[] = {({ const Value t226138[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_4058, undefined, t226138, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t226136, NM(198), SITE(141760), t226137, uint32_t(4)); }); });
(void)({ const Value t226139 = P15_93639; ({ const Value t226140[] = {({ const Value t226141[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_4058, undefined, t226141, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t226139, NM(196), SITE(141761), t226140, uint32_t(2)); }); });
(void)({ const Value t226142 = P15_93639; ({ const Value t226143[] = {({ const Value t226144[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_4058, undefined, t226144, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t226142, NM(196), SITE(141762), t226143, uint32_t(2)); }); });
return undefined;
}
// function 136109
Value w16068(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94622 = c[0]; 
return Value((!truthy(get(q2_94622, NM(147), SITE(143093))) || (!truthy(get(q2_94622, NM(541), SITE(143094))) && ({ Value t228615 = get(q2_94622, NM(1164), SITE(143095)); less(t228615, ({ const Value t228614[] = {q2_94622}; call(G.beat_4292, undefined, t228614, uint32_t(1)); }), 3); }))));
}
// stamp 136327
Value w16095(const Call& c) { (void)c;   Box* L3_94800 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_94804 = c[0]; 
(void)(L3_94800->v = get(K_94804, NM(186), SITE(143321)));
return K_94804;
}
// function 138948
Value w16298(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_95917 = c.fn->held_()[0]; const Value K_95951 = c.fn->held_()[1]; const Value L3_95952 = c.fn->held_()[2];   
return f4478(self, st4_95917, K_95951, L3_95952);
}
// R3 139416
Value w16341(const Call& c) { (void)c;     Value n3_96369 = c[0]; 
return Value((Jround((num(n3_96369) * 100.0)) / 100.0));
}
// also 140135
Value w16418(const Call& c) { (void)c;     Value P15_96709 = c[0]; Value near13_96710 = c[1]; Value far7_96711 = c[2]; 
Value b_96712 = ({ const Value t234251 = far7_96711; ({ const Value t234252[] = {TX(13657)}; invoke(t234251, NM(236), SITE(147585), t234252, uint32_t(1)); }); });
(void)({ const Value t234253 = P15_96709; ({ const Value t234254[] = {b_96712, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t234253, NM(196), SITE(147586), t234254, uint32_t(2)); }); });
(void)({ const Value t234255 = P15_96709; ({ const Value t234256[] = {b_96712, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.7), TX(1477), Value(0.15)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t234255, NM(251), SITE(147587), t234256, uint32_t(4)); }); });
(void)({ const Value t234257 = P15_96709; ({ const Value t234258[] = {b_96712, Value(0.4), TX(1477), Value(0.8)}; invoke(t234257, NM(198), SITE(147588), t234258, uint32_t(4)); }); });
for (Walk t234259(listed({Value(67.0), Value(77.0)})); t234259.next();) { Value u_96713 = t234259.now();
(void)({ const Value t234260 = P15_96709; ({ const Value t234261[] = {({ const Value t234262 = far7_96711; ({ const Value t234263[] = {listed({listed({u_96713, Value((-37.6))}), listed({u_96713, Value((-49.4))})}), Value(false)}; invoke(t234262, NM(236), SITE(147589), t234263, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t234260, NM(198), SITE(147590), t234261, uint32_t(4)); }); });
}
return undefined;
}
// door 140514
Value w16448(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96806 = c[0]; 
(void)({ const Value t234773 = D10_96806; ({ const Value t234774[] = {({ const Value t234775 = D10_96806; ({ const Value t234776[] = {Value(0.0), Value(60.0)}; invoke(t234775, NM(1196), SITE(147832), t234776, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.55), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.08)})})}; invoke(t234773, NM(251), SITE(147833), t234774, uint32_t(2)); }); });
(void)({ const Value t234777 = D10_96806; ({ const Value t234778[] = {TX(13574), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t234777, NM(198), SITE(147834), t234778, uint32_t(4)); }); });
Value I2_96807 = TX(13725);
(void)({ const Value t234779 = D10_96806; ({ const Value t234780[] = {I2_96807, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t234779, NM(196), SITE(147835), t234780, uint32_t(2)); }); });
(void)({ const Value t234781 = D10_96806; ({ const Value t234782[] = {I2_96807, listed({listed({Value(0.0), TX(1477), Value(0.62)}), listed({Value(0.7), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t234781, NM(251), SITE(147836), t234782, uint32_t(2)); }); });
(void)({ const Value t234783 = D10_96806; ({ const Value t234784[] = {I2_96807, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t234783, NM(47), SITE(147837), t234784, uint32_t(4)); }); });
(void)({ const Value t234785 = D10_96806; ({ const Value t234786[] = {({ const Value t234787 = D10_96806; ({ const Value t234788[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t234787, NM(107), SITE(147838), t234788, uint32_t(5)); }); }), TX(1477)}; invoke(t234785, NM(196), SITE(147839), t234786, uint32_t(2)); }); });
(void)({ const Value t234789 = D10_96806; ({ const Value t234790[] = {({ const Value t234791 = D10_96806; ({ const Value t234792[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t234791, NM(107), SITE(147840), t234792, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t234789, NM(47), SITE(147841), t234790, uint32_t(4)); }); });
(void)({ const Value t234793 = D10_96806; ({ const Value t234794[] = {({ const Value t234795 = D10_96806; ({ const Value t234796[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t234795, NM(107), SITE(147842), t234796, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t234793, NM(196), SITE(147843), t234794, uint32_t(4)); }); });
for (Walk t234797(listed({Value(22.0), Value(24.4)})); t234797.next();) { Value h4_96808 = t234797.now();
(void)({ const Value t234798 = D10_96806; ({ const Value t234799[] = {listed({listed({Value(22.0), h4_96808}), listed({Value(60.0), h4_96808})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t234798, NM(198), SITE(147844), t234799, uint32_t(4)); }); });
}
(void)({ const Value t234800[] = {D10_96806, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4440, undefined, t234800, uint32_t(6)); });
return undefined;
}
// clamp15 141147
Value w16479(const Call& c) { (void)c;     Value x_96908 = c[0]; Value t235510 = c[1]; if (t235510.undef()) t235510 = Value(0.0); Value a2_96909 = t235510; Value t235511 = c[2]; if (t235511.undef()) t235511 = Value(1.0); Value b_96910 = t235511; 
return (less(x_96908, a2_96909, 0) ? a2_96909 : (less(x_96908, b_96910, 1) ? b_96910 : x_96908));
}
// hex10 141157
Value w16482(const Call& c) { (void)c;     Value s2_96913 = c[0]; 
Value q2_96914 = ({ const Value t235521 = regex(TX(13492), "i"); ({ const Value t235522[] = {({ const Value t235523 = s2_96913; truthy(t235523) ? t235523 : TX(2); })}; invoke(t235521, NM(244), SITE(148203), t235522, uint32_t(1)); }); });
return (truthy(q2_96914) ? ({ const Value t235524 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t235525[] = {Value(function(w16483, "", 1, {q2_96914}, 2))}; invoke(t235524, NM(16), SITE(148204), t235525, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 141244
Value w16503(const Call& c) { Globals& G = *now_; (void)c;     Value n3_96970 = c[0]; 
return Value(Jround(num(({ const Value t235596[] = {n3_96970, Value(0.0), Value(255.0)}; call(G.clamp15_4450, undefined, t235596, uint32_t(3)); }))));
}
// function 142137
Value w16579(const Call& c) { Globals& G = *now_; (void)c;   const Value i_97367 = c.fn->held_()[0]; const Value x_97368 = c.fn->held_()[1];   
Value l_97369 = ({ const Value t236546 = get(({ const Value t236545[] = {i_97367}; call(G.panes2_1499, undefined, t236545, uint32_t(1)); }), NM(107), SITE(149150)); ({ const Value t236547[] = {Value(function(w16580, "", 2, {}, 2))}; invoke(t236546, NM(16), SITE(149151), t236547, uint32_t(1)); }); }); Value at15_97370 = add(x_97368, Value(0.1)); Value w_97371 = ({ const Value t236554 = element(({ const Value t236550 = ({ const Value t236548 = l_97369; ({ const Value t236549[] = {Value(function(w16582, "", 1, {at15_97370}, 2))}; invoke(t236548, NM(52), SITE(149152), t236549, uint32_t(1)); }); }); ({ const Value t236551[] = {Value(function(w16583, "", 2, {}, 2))}; invoke(t236550, NM(67), SITE(149153), t236551, uint32_t(1)); }); }), 0.0); truthy(t236554) ? t236554 : element(({ const Value t236552 = l_97369; ({ const Value t236553[] = {Value(function(w16584, "", 2, {at15_97370}, 2))}; invoke(t236552, NM(67), SITE(149154), t236553, uint32_t(1)); }); }), 0.0); });
return ({ Arr* t236555 = array(2); spread(t236555, ({ const Value t236556 = w_97371; ({ const Value t236557[] = {Value(0.0), Value(4.0)}; invoke(t236556, NM(226), SITE(149155), t236557, uint32_t(2)); }); })); t236555->push(({ const Value t236559 = ({ const Value t236558[] = {i_97367}; call(G.panes2_1499, undefined, t236558, uint32_t(1)); }); ({ const Value t236560[] = {element(w_97371, 4.0)}; invoke(t236559, NM(629), SITE(149156), t236560, uint32_t(1)); }); })); Value{t236555}; });
}
// swapped 144075
Value w16710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98107 = c[0]; Value ox_98108 = c[1]; Value y_98109 = c[2]; Value k_98110 = c[3]; Value o_98111 = c[4]; Value look7_98112 = c[5]; 
Value room8_98113 = ({ const Value t239110 = look7_98112; !truthy(t239110) ? t239110 : Value(isIn(TX(13859), look7_98112)); });
if (truthy(({ const Value t239114 = room8_98113; !truthy(t239114) ? t239114 : ({ const Value t239113 = ({ const Value t239111 = get(look7_98112, NM(1145), SITE(151157)); truthy(t239111) ? t239111 : get(self, NM(569), SITE(151158)); }); truthy(t239113) ? t239113 : ({ const Value t239112[] = {get(self, NM(936), SITE(151159))}; call(G.doomed_1778, undefined, t239112, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t239118 = get(self, NM(936), SITE(151160)); f1840(x_98107, t239118, ox_98108, y_98109, k_98110, made(SHAPE(2263), {get(o_98111, NM(184), SITE(151161)), Value(less(({ const Value t239115 = get(get(self, NM(966), SITE(151162)), NM(0), SITE(151163)); truthy(t239115) ? t239115 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t239116 = global(NM(1058), SITE(151164)); invoke(t239116, NM(966), SITE(151165), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1049), SITE(151166)), (truthy(room8_98113) ? ({ const Value t239117 = get(self, NM(1304), SITE(151167)); truthy(t239117) ? t239117 : Value(0.0); }) : Value(0.0)), get(self, NM(3545), SITE(151168))})); });
return undefined;
}
// function 144382
Value w16729(const Call& c) { (void)c;   const Value x_98277 = c.fn->held_()[0]; const Value P15_98285 = c.fn->held_()[1]; const Value k_98280 = c.fn->held_()[2]; const Value hx7_98290 = c.fn->held_()[3]; const double C1_98288 = num(c.fn->held_()[4]); const double S110_98289 = num(c.fn->held_()[5]); const double hy2_98291 = num(c.fn->held_()[6]);  Value p_98306 = c[0]; 
return ({ const Value t239544 = x_98277; ({ Arr* t239545 = array(1); spread(t239545, f16726(p_98306, 0.012, P15_98285, k_98280, hx7_98290, C1_98288, S110_98289, hy2_98291)); const Value t239545r = invoke(t239544, NM(180), SITE(151564), t239545->a, uint32_t(t239545->n)); keep(t239545); t239545r; }); });
}
// mix14 144779
Value w16759(const Call& c) { (void)c;     Value a2_98489 = c[0]; Value b_98490 = c[1]; Value f3_98491 = c[2]; 
return add(a2_98489, Value(((num(b_98490) - num(a2_98489)) * num(f3_98491))));
}
// function 145216
Value w16791(const Call& c) { (void)c;   const Value k_98793 = c.fn->held_()[0];  Value n3_98794 = c[0]; 
return Value((num(n3_98794) * num(k_98793)));
}
// map 146232
Value w16879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99290 = c[0]; Value w_99291 = c[1]; Value H6_99292 = c[2]; Value end_99293 = c[3]; Value FIN_99294 = c[4]; Value t_99295 = c[5]; Value rival_99296 = c[6]; Value air_99297 = c[7]; Value brief_99298 = c[8]; 
double P15_99299 = 6.0; double W9_99300 = ((num(w_99291) - (P15_99299 * 2.0)) - 4.0); Value ys_99302 = (truthy(air_99297) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_99292) * 0.42)), Value(({ double t242404 = (num(H6_99292) * 0.72); Jmin(t242404, (num(H6_99292) - 17.0)); }))}));
if (truthy(air_99297)) {
{
(void)({ const Value t242405 = TX(1919); set(x_99290, NM(33), t242405, SITE(154286)); t242405; });
(void)({ const double t242406 = 5.0; set(x_99290, NM(34), Value(t242406), SITE(154287)); t242406; });
}
}
(void)({ const Value t242408 = ({ const Value t242407[] = {Value(11.0)}; call(G.F_31, undefined, t242407, uint32_t(1)); }); set(x_99290, NM(24), t242408, SITE(154288)); t242408; });
double free4_99303 = 1000000000.0;
(void)({ const Value t242409 = TX(11); set(x_99290, NM(28), t242409, SITE(154289)); t242409; });
for (Walk t242410(({ const Value t242415 = ({ const Value t242413 = ({ Arr* t242412 = array(2); t242412->push(listed({TX(2), Value(0.0)})); spread(t242412, G.SPLITS_26); Value{t242412}; }); ({ const Value t242414[] = {Value(function(w16881, "", 1, {FIN_99294}, 2))}; invoke(t242413, NM(52), SITE(154290), t242414, uint32_t(1)); }); }); invoke(t242415, NM(216), SITE(154291), nullptr, uint32_t(0)); })); t242410.next();) { const Value t242411 = listOf(t242410.now()); Value n3_99308 = element(t242411, 0.0); Value m3_99309 = element(t242411, 1.0);
{
bool last4_99310 = (std::fabs((num(m3_99309) - num(FIN_99294))) < 3.0);
(void)({ const Value t242416 = (last4_99310 ? get(G.C_30, NM(37), SITE(154292)) : (truthy(air_99297) ? TX(13920) : get(G.C_30, NM(1527), SITE(154293)))); set(x_99290, NM(25), t242416, SITE(154294)); t242416; });
(void)({ const Value t242417 = x_99290; ({ const Value t242418[] = {Value(f16880(m3_99309, P15_99299, FIN_99294, end_99293, W9_99300)), Value(({ Value t242419 = element(ys_99302, 0.0); (num(t242419) - (truthy(air_99297) ? 4.0 : 7.0)); })), Value((last4_99310 ? 2.0 : 1.0)), Value(({ double t242421 = ({ Value t242420 = element(ys_99302, 1.0); (num(t242420) - num(element(ys_99302, 0.0))); }); (t242421 + (truthy(air_99297) ? 8.0 : 14.0)); }))}; invoke(t242417, NM(44), SITE(154295), t242418, uint32_t(4)); }); });
if (truthy(({ const bool t242423 = (({ double t242422 = f16880(m3_99309, P15_99299, FIN_99294, end_99293, W9_99300); (t242422 < free4_99303); }) && (f16880(m3_99309, P15_99299, FIN_99294, end_99293, W9_99300) > 22.0)); !t242423 ? Value(t242423) : n3_99308; }))) {
{
(void)({ const Value t242424 = (truthy(air_99297) ? get(G.C_30, NM(882), SITE(154296)) : get(G.C_30, NM(265), SITE(154297))); set(x_99290, NM(25), t242424, SITE(154298)); t242424; });
(void)({ const Value t242425 = x_99290; ({ const Value t242426[] = {n3_99308, Value(f16880(m3_99309, P15_99299, FIN_99294, end_99293, W9_99300)), Value((truthy(air_99297) ? 10.0 : 11.0))}; invoke(t242425, NM(29), SITE(154299), t242426, uint32_t(3)); }); });
(void)(free4_99303 = (f16880(m3_99309, P15_99299, FIN_99294, end_99293, W9_99300) - 58.0));
}
}
}
}
(void)({ const Value t242427 = TX(12); set(x_99290, NM(28), t242427, SITE(154300)); t242427; });
(void)({ const Value t242428 = ys_99302; ({ const Value t242429[] = {Value(function(w16882, "", 2, {air_99297, x_99290, FIN_99294, end_99293, Value(P15_99299), Value(W9_99300)}, 2))}; invoke(t242428, NM(21), SITE(154301), t242429, uint32_t(1)); }); });
(void)({ const Value t242430 = get(G.C_30, NM(1126), SITE(154302)); set(x_99290, NM(25), t242430, SITE(154303)); t242430; });
(void)({ const Value t242431 = x_99290; ({ const Value t242432[] = {Value(f16880(end_99293, P15_99299, FIN_99294, end_99293, W9_99300)), Value(({ Value t242433 = element(ys_99302, 0.0); (num(t242433) - (truthy(air_99297) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t242435 = ({ Value t242434 = element(ys_99302, 1.0); (num(t242434) - num(element(ys_99302, 0.0))); }); (t242435 + (truthy(air_99297) ? 8.0 : 14.0)); }))}; invoke(t242431, NM(44), SITE(154304), t242432, uint32_t(4)); }); });

if (truthy(rival_99296)) {
(void)({ Value t242436 = get(rival_99296, NM(1798), SITE(154305)); Value t242437 = element(ys_99302, 0.0); f16883(t242436, t242437, (truthy(air_99297) ? TX(13921) : TX(13922)), undefined, x_99290, P15_99299, FIN_99294, end_99293, W9_99300); });
}
(void)({ Value t242439 = ({ const Value t242438 = get(t_99295, NM(1798), SITE(154306)); truthy(t242438) ? t242438 : Value(0.0); }); Value t242440 = element(ys_99302, 1.0); f16883(t242439, t242440, get(G.C_30, NM(37), SITE(154307)), Value(true), x_99290, P15_99299, FIN_99294, end_99293, W9_99300); });
double left_99305 = (equal(get(t_99295, NM(1799), SITE(154310)), Value(3.0)) ? (num(end_99293) - num(get(t_99295, NM(1798), SITE(154308)))) : (num(FIN_99294) - num(get(t_99295, NM(1798), SITE(154309)))));
if ((!truthy(brief_99298) && (equal(get(t_99295, NM(1799), SITE(154311)), Value(2.0)) || equal(get(t_99295, NM(1799), SITE(154312)), Value(3.0))))) {
{
(void)({ const Value t242442 = ({ const Value t242441[] = {Value((truthy(air_99297) ? 13.0 : 12.0)), Value((truthy(air_99297) ? 600.0 : 500.0))}; call(G.F_31, undefined, t242441, uint32_t(2)); }); set(x_99290, NM(24), t242442, SITE(154313)); t242442; });
(void)({ const Value t242443 = ((equal(get(t_99295, NM(1799), SITE(154317)), Value(3.0)) && (left_99305 < 80.0)) ? get(G.C_30, NM(1126), SITE(154314)) : (truthy(air_99297) ? get(G.C_30, NM(37), SITE(154315)) : get(G.C_30, NM(265), SITE(154316)))); set(x_99290, NM(25), t242443, SITE(154318)); t242443; });
(void)({ const Value t242444 = TX(9); set(x_99290, NM(28), t242444, SITE(154319)); t242444; });
(void)({ const Value t242445 = x_99290; ({ const Value t242446[] = {glue({({ const Value t242447 = Value(Jmax(0.0, left_99305)); ({ const Value t242448[] = {Value(0.0)}; invoke(t242447, NM(189), SITE(154320), t242448, uint32_t(1)); }); }), TX(13923), (equal(get(t_99295, NM(1799), SITE(154321)), Value(3.0)) ? TX(13924) : TX(13925))}), Value(({ double t242449 = f16880((equal(get(t_99295, NM(1799), SITE(154322)), Value(3.0)) ? end_99293 : FIN_99294), P15_99299, FIN_99294, end_99293, W9_99300); (t242449 - (equal(get(t_99295, NM(1799), SITE(154323)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_99297) ? 43.0 : (num(H6_99292) - 1.0)))}; invoke(t242445, NM(29), SITE(154324), t242446, uint32_t(3)); }); });
(void)({ const Value t242450 = TX(12); set(x_99290, NM(28), t242450, SITE(154325)); t242450; });
}
}
(void)({ const Value t242451 = TX(105); set(x_99290, NM(33), t242451, SITE(154326)); t242451; });
(void)({ const double t242452 = 0.0; set(x_99290, NM(34), Value(t242452), SITE(154327)); t242452; });
return undefined;
}
// mine3 146522
Value w16912(const Call& c) { Globals& G = *now_; (void)c;     Value id_99392 = c[0]; Value k_99393 = c[1]; 
return ({ const Value t242623 = ({ const Value t242619 = ({ const Value t242618 = ({ const Value t242615 = k_99393; ({ const Value t242616[] = {({ const Value t242617[] = {id_99392}; call(G.pre_4633, undefined, t242617, uint32_t(1)); })}; invoke(t242615, NM(369), SITE(154465), t242616, uint32_t(1)); }); }); !truthy(t242618) ? t242618 : Value(!equal(k_99393, G.G16_4628)); }); !truthy(t242619) ? t242619 : Value(!equal(k_99393, G.HI_4629)); }); !truthy(t242623) ? t242623 : ({ const Value t242622 = id_99392; truthy(t242622) ? t242622 : Value(!truthy(({ const Value t242620 = regex(TX(13939), ""); ({ const Value t242621[] = {k_99393}; invoke(t242620, NM(225), SITE(154466), t242621, uint32_t(1)); }); }))); }); });
}
// naming 146912
Value w16974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_99528 = ({ Value t243122 = get(get(self, NM(3587), SITE(154969)), NM(1417), SITE(154970)); element(t243122, get(self, NM(135), SITE(154971))); }); Value s2_99529 = get(c2_99528, NM(1196), SITE(154972)); Value el2_99530 = ({ const Value t243123 = get(self, NM(107), SITE(154973)); ({ const Value t243124[] = {TX(14062)}; invoke(t243123, NM(2417), SITE(154974), t243124, uint32_t(1)); }); });
(void)({ const Value t243128 = glue({TX(14063), Value(G.LONG8_4641), TX(14064), ({ const Value t243125[] = {get(s2_99529, NM(64), SITE(154975))}; call(G.h_4646, undefined, t243125, uint32_t(1)); }), TX(14065), ({ const Value t243126[] = {({ const Value t243127[] = {get(c2_99528, NM(135), SITE(154976))}; call(G.own7_4644, undefined, t243127, uint32_t(1)); })}; call(G.h_4646, undefined, t243126, uint32_t(1)); }), TX(4839)}); set(el2_99530, NM(2399), t243128, SITE(154977)); t243128; });
Value f3_99531 = get(el2_99530, NM(3606), SITE(154978));
Box* over21_99532 = box(Value(false));
(void)({ const Value t243129 = f3_99531; invoke(t243129, NM(3473), SITE(154979), nullptr, uint32_t(0)); });
(void)({ const Value t243130 = f3_99531; invoke(t243130, NM(3629), SITE(154980), nullptr, uint32_t(0)); });
Value done2_99533 = Value(function(w16975, "done2", 1, {Value(reinterpret_cast<uint64_t>(over21_99532), 0), c2_99528, f3_99531, self}, 2));
(void)({ const Value t243131 = Value(function(w16976, "", 1, {done2_99533}, 2)); set(f3_99531, NM(3630), t243131, SITE(154981)); t243131; });
(void)({ const Value t243132 = Value(function(w16977, "", 0, {done2_99533}, 2)); set(f3_99531, NM(3631), t243132, SITE(154982)); t243132; });
return undefined;
}
// refresh 146999
Value w16987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_99574 = ({ const Value t243256 = self; invoke(t243256, NM(957), SITE(155142), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(818), SITE(155143)))) {
(void)({ const Value t243257 = get(self, NM(501), SITE(155144)); ({ const Value t243258[] = {car3_99574, get(car3_99574, NM(1979), SITE(155145)), get(car3_99574, NM(2360), SITE(155146))}; invoke(t243257, NM(194), SITE(155147), t243258, uint32_t(3)); }); });
}
(void)({ const Value t243259 = self; invoke(t243259, NM(2559), SITE(155148), nullptr, uint32_t(0)); });
(void)({ const Value t243260 = self; invoke(t243260, NM(3624), SITE(155149), nullptr, uint32_t(0)); });
return undefined;
}
// function 147911
Value w17058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_99779 = num(c.fn->held_()[0]); const Value many4_99777 = c.fn->held_()[1]; const Value most_99778 = c.fn->held_()[2]; const Value want_99776 = c.fn->held_()[3]; const Value S37_99780 = c.fn->held_()[4];  Value c3_99787 = c[0]; 
return Value(((((less(get(c3_99787, NM(1071), SITE(156006)), Value(top3_99779), 2) && ({ double t244235 = ({ Value t244234 = get(self, NM(351), SITE(156007)); (num(t244234) - num(({ const Value t244233 = ({ Value t244232 = get(self, NM(2928), SITE(156008)); element(t244232, get(c3_99787, NM(49), SITE(156009))); }); !t244233.none() ? t244233 : Value((-99.0)); }))); }); (t244235 > G.AGAIN_4681); })) && (({ Value t244238 = get(self, NM(147), SITE(156010)); (num(t244238) - num(({ const Value t244237 = ({ Value t244236 = get(self, NM(3641), SITE(156011)); element(t244236, get(c3_99787, NM(49), SITE(156012))); }); !t244237.none() ? t244237 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t244242 = get(c3_99787, NM(994), SITE(156013)); !truthy(t244242) ? t244242 : Value((({ Value t244241 = get(self, NM(147), SITE(156014)); (num(t244241) - num(({ const Value t244240 = ({ Value t244239 = get(self, NM(2094), SITE(156015)); element(t244239, get(c3_99787, NM(994), SITE(156016))); }); !t244240.none() ? t244240 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_99777) || ((less(get(c3_99787, NM(192), SITE(156017)), most_99778, 2) && less(get(c3_99787, NM(192), SITE(156018)), Value((Jmin(num(want_99776), num(S37_99780)) - 2.0)), 3)) && ({ Value t244243 = get(c3_99787, NM(192), SITE(156019)); less(t244243, Value((less(want_99776, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// hush 147984
Value w17075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t244401(({ Arr* t244402 = array(1); spread(t244402, get(self, NM(1382), SITE(156210))); Value{t244402}; })); t244401.next();) { Value v_99834 = t244401.now();
(void)({ const Value t244403 = self; ({ const Value t244404[] = {v_99834, Value(0.15)}; invoke(t244403, NM(940), SITE(156211), t244404, uint32_t(2)); }); });
}
(void)({ const Value t244405 = Value(array()); set(self, NM(463), t244405, SITE(156212)); t244405; });
if (truthy(get(self, NM(598), SITE(156213)))) {
{
(void)({ const Value t244406 = self; ({ const Value t244407[] = {get(self, NM(598), SITE(156214)), Value(0.0), Value(0.15), Value(true)}; invoke(t244406, NM(1012), SITE(156215), t244407, uint32_t(4)); }); });
(void)({ const Value t244408 = null; set(self, NM(598), t244408, SITE(156216)); t244408; });
}
}
for (Keys t244409(get(self, NM(510), SITE(156217))); t244409.next();) { Value k_99835 = t244409.now();
if (truthy(get(element(get(self, NM(510), SITE(156218)), k_99835), NM(121), SITE(156219)))) {
{
(void)({ const Value t244410 = self; ({ const Value t244411[] = {get(element(get(self, NM(510), SITE(156220)), k_99835), NM(121), SITE(156221)), Value(0.0), Value(0.15), Value(true)}; invoke(t244410, NM(1012), SITE(156222), t244411, uint32_t(4)); }); });
(void)({ const Value t244412 = null; set(element(get(self, NM(510), SITE(156223)), k_99835), NM(121), t244412, SITE(156224)); t244412; });
}
}
}
return undefined;
}
// ctxOk 148045
Value w17086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t244503; t244503 = ({ const Value t244504 = get(self, NM(197), SITE(156305)); if (t244504.none()) goto L244502; get(t244504, NM(2047), SITE(156306)); }); L244502: t244503; })) && !equal(get(get(get(self, NM(197), SITE(156307)), NM(2047), SITE(156308)), NM(538), SITE(156309)), TX(4598))));
}
// function 148332
Value w17155(const Call& c) { Globals& G = *now_; (void)c;     Value e_99998 = c[0]; 
return Value(({ double t245201 = ({ double t245199 = ({ Value t245196 = ({ Value t245194 = ({ const Value t245190[] = {e_99998, TX(6786)}; call(G.at13_4690, undefined, t245190, uint32_t(2)); }); add(t245194, Value(({ double t245193 = (truthy(get(e_99998, NM(1351), SITE(156826))) ? 1.0 : 0.0); (t245193 * num(({ const Value t245191 = e_99998; ({ const Value t245192[] = {TX(14123), TX(212), TX(1811)}; invoke(t245191, NM(53), SITE(156827), t245192, uint32_t(3)); }); }))); }))); }); (num(t245196) * num(({ Value t245195 = get(e_99998, NM(341), SITE(156828)); add(t245195, Value((0.6 * num(get(e_99998, NM(3725), SITE(156829)))))); }))); }); (t245199 * num(({ const Value t245197 = e_99998; ({ const Value t245198[] = {Value(90.0), Value(262.0)}; invoke(t245197, NM(411), SITE(156830), t245198, uint32_t(2)); }); }))); }); (t245201 * num(({ const Value t245200[] = {get(e_99998, NM(129), SITE(156831)), Value(13.0), Value(18.0)}; call(G.up3_4688, undefined, t245200, uint32_t(3)); }))); }));
}
// function 148349
Value w17170(const Call& c) { Globals& G = *now_; (void)c;     Value e_100013 = c[0]; 
return Value((({ double t245317 = ({ double t245314 = ({ Value t245311 = ({ const Value t245308 = e_100013; ({ const Value t245309[] = {TX(2089), TX(56), TX(14129)}; invoke(t245308, NM(53), SITE(156887), t245309, uint32_t(3)); }); }); (num(t245311) * (truthy(({ const Value t245310[] = {e_100013, TX(2097), TX(14131), TX(58)}; call(G.at13_4690, undefined, t245310, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t245314 * num(({ const Value t245312 = e_100013; ({ const Value t245313[] = {Value((-3.0)), Value(2.0)}; invoke(t245312, NM(394), SITE(156888), t245313, uint32_t(2)); }); }))); }); (t245317 * (0.5 + (0.5 * num(({ const Value t245315 = e_100013; ({ const Value t245316[] = {Value(40.0), Value(230.0)}; invoke(t245315, NM(411), SITE(156889), t245316, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 148378
Value w17198(const Call& c) { Globals& G = *now_; (void)c;     Value e_100041 = c[0]; 
return Value((({ Value t245481 = ({ const Value t245478[] = {e_100041, TX(14134), TX(14135), TX(14137)}; call(G.at13_4690, undefined, t245478, uint32_t(4)); }); (num(t245481) * num(({ Value t245480 = ({ double t245479 = (0.5 * num(get(e_100041, NM(278), SITE(156960)))); add(Value(t245479), get(e_100041, NM(3725), SITE(156961))); }); add(t245480, Value((0.6 * num(get(e_100041, NM(341), SITE(156962)))))); }))); }) * 0.7));
}
// function 148412
Value w17228(const Call& c) { (void)c;     Value e_100071 = c[0]; 
return Value(({ double t245676 = ({ double t245675 = ({ Value t245672 = ({ const Value t245668 = e_100071; ({ const Value t245669[] = {TX(3378), TX(204)}; invoke(t245668, NM(53), SITE(157062), t245669, uint32_t(2)); }); }); (num(t245672) * num(({ const Value t245670 = e_100071; ({ const Value t245671[] = {Value(0.0), Value(5.0)}; invoke(t245670, NM(394), SITE(157063), t245671, uint32_t(2)); }); }))); }); (t245675 * num(add(({ const Value t245673 = e_100071; ({ const Value t245674[] = {Value(262.0), Value(335.0)}; invoke(t245673, NM(411), SITE(157064), t245674, uint32_t(2)); }); }), Value(0.1)))); }); (t245676 * (truthy(get(e_100071, NM(3726), SITE(157065))) ? 1.2 : 0.6)); }));
}
// function 148453
Value w17267(const Call& c) { Globals& G = *now_; (void)c;     Value e_100110 = c[0]; 
return Value(({ double t246025 = ({ double t246024 = ({ double t246022 = (truthy(({ const Value t246019[] = {e_100110, TX(14124), TX(14163)}; call(G.at13_4690, undefined, t246019, uint32_t(3)); })) ? 0.0 : 1.0); (t246022 * num(({ const Value t246020 = e_100110; ({ const Value t246021[] = {Value(8.0), Value(16.0)}; invoke(t246020, NM(394), SITE(157202), t246021, uint32_t(2)); }); }))); }); (t246024 * (1.0 - num(({ const Value t246023[] = {get(e_100110, NM(288), SITE(157203)), Value(6.0), Value(9.0)}; call(G.up3_4688, undefined, t246023, uint32_t(3)); })))); }); (t246025 * ((equal(get(e_100110, NM(1957), SITE(157204)), Value(6.0)) || equal(get(e_100110, NM(1957), SITE(157205)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 148610
Value w17364(const Call& c) { (void)c;     Value e_100215 = c[0]; 
return Value((({ double t246529 = ({ double t246526 = ({ Value t246523 = ({ const Value t246521 = e_100215; ({ const Value t246522[] = {TX(1902), TX(14122)}; invoke(t246521, NM(53), SITE(157449), t246522, uint32_t(2)); }); }); (num(t246523) * (equal(get(e_100215, NM(78), SITE(157450)), TX(42)) ? 1.0 : 0.5)); }); (t246526 * num(({ Value t246525 = ({ Value t246524 = get(e_100215, NM(341), SITE(157451)); add(t246524, get(e_100215, NM(3725), SITE(157452))); }); add(t246525, get(e_100215, NM(3724), SITE(157453))); }))); }); (t246529 * num(({ const Value t246527 = e_100215; ({ const Value t246528[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t246527, NM(411), SITE(157454), t246528, uint32_t(3)); }); }))); }) * 2.0));
}
// function 148620
Value w17373(const Call& c) { (void)c;     Value e_100224 = c[0]; 
return Value(({ double t246603 = ({ double t246602 = ({ double t246599 = ({ Value t246598 = ({ const Value t246594 = e_100224; ({ const Value t246595[] = {TX(14123), TX(212)}; invoke(t246594, NM(53), SITE(157494), t246595, uint32_t(2)); }); }); (num(t246598) * num(({ const Value t246596 = e_100224; ({ const Value t246597[] = {Value(0.0), Value(5.0)}; invoke(t246596, NM(394), SITE(157495), t246597, uint32_t(2)); }); }))); }); (t246599 * (equal(get(e_100224, NM(393), SITE(157496)), TX(6792)) ? 1.5 : 0.5)); }); (t246602 * num(add(Value(0.5), ({ const Value t246600 = e_100224; ({ const Value t246601[] = {Value(50.0), Value(210.0)}; invoke(t246600, NM(411), SITE(157497), t246601, uint32_t(2)); }); })))); }); (t246603 * (truthy(get(e_100224, NM(3147), SITE(157498))) ? 0.5 : 1.0)); }));
}
// function 148651
Value w17402(const Call& c) { (void)c;     Value e_100253 = c[0]; 
return Value((({ Value t246791 = get(e_100253, NM(341), SITE(157594)); (num(t246791) * num(({ Value t246790 = ({ const Value t246786 = e_100253; ({ const Value t246787[] = {TX(92), TX(1950)}; invoke(t246786, NM(53), SITE(157595), t246787, uint32_t(2)); }); }); add(t246790, Value((0.4 * num(({ const Value t246788 = e_100253; ({ const Value t246789[] = {TX(1797)}; invoke(t246788, NM(53), SITE(157596), t246789, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// constructor 149421
Value w17562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_100659 = c[0]; Value t248544 = c[1]; if (t248544.undef()) t248544 = Value(object()); const Value t248545 = t248544; needObject(t248545); Value t248546 = get(t248545, NM(1296), SITE(159057)); if (t248546.undef()) t248546 = get(global(NM(14), SITE(159058)), NM(1296), SITE(159059)); Value random_100660 = t248546; Value t248547 = get(t248545, NM(1969), SITE(159060)); if (t248547.undef()) t248547 = null; Value log_100661 = t248547; 
(void)({ const Value t248548 = host4_100659; set(self, NM(197), t248548, SITE(159061)); t248548; });
(void)({ const Value t248549 = random_100660; set(self, NM(1295), t248549, SITE(159062)); t248549; });
(void)({ const Value t248550 = log_100661; set(self, NM(1969), t248550, SITE(159063)); t248550; });
(void)({ const Value t248551 = Value(object()); set(self, NM(3638), t248551, SITE(159064)); t248551; });
(void)({ const Value t248552 = Value(object()); set(self, NM(3768), t248552, SITE(159065)); t248552; });
(void)({ const Value t248553 = construct(global(NM(412), SITE(159066)), nullptr, uint32_t(0)); set(self, NM(3005), t248553, SITE(159067)); t248553; });
(void)({ const Value t248554 = null; set(self, NM(78), t248554, SITE(159068)); t248554; });
(void)({ const double t248555 = 0.8; set(self, NM(2379), Value(t248555), SITE(159069)); t248555; });
(void)({ const double t248556 = 0.8; set(self, NM(144), Value(t248556), SITE(159070)); t248556; });
(void)({ const double t248557 = 1.0; set(self, NM(2377), Value(t248557), SITE(159071)); t248557; });
(void)({ const double t248558 = 0.0; set(self, NM(755), Value(t248558), SITE(159072)); t248558; });
(void)({ const double t248559 = 0.0; set(self, NM(147), Value(t248559), SITE(159073)); t248559; });
(void)({ const Value t248560 = null; set(self, NM(1297), t248560, SITE(159074)); t248560; });
(void)({ const Value t248561 = Value(array()); set(self, NM(1382), t248561, SITE(159075)); t248561; });
(void)({ const Value t248562 = Value(array()); set(self, NM(463), t248562, SITE(159076)); t248562; });
(void)({ const Value t248563 = Value(object()); set(self, NM(304), t248563, SITE(159077)); t248563; });
(void)({ const Value t248564 = Value(object()); set(self, NM(476), t248564, SITE(159078)); t248564; });
(void)({ const double t248565 = 0.0; set(self, NM(212), Value(t248565), SITE(159079)); t248565; });
(void)({ const double t248566 = 0.0; set(self, NM(1883), Value(t248566), SITE(159080)); t248566; });
(void)({ const double t248567 = 0.0; set(self, NM(128), Value(t248567), SITE(159081)); t248567; });
(void)({ const double t248568 = (-9.0); set(self, NM(2986), Value(t248568), SITE(159082)); t248568; });
(void)({ const Value t248569 = Value(array()); set(self, NM(3769), t248569, SITE(159083)); t248569; });
(void)({ const Value t248570 = construct(global(NM(412), SITE(159084)), nullptr, uint32_t(0)); set(self, NM(1417), t248570, SITE(159085)); t248570; });
(void)({ const Value t248571 = null; set(self, NM(3770), t248571, SITE(159086)); t248571; });
(void)({ const Value t248572 = null; set(self, NM(966), t248572, SITE(159087)); t248572; });
(void)({ const Value t248573 = construct(global(NM(412), SITE(159088)), nullptr, uint32_t(0)); set(self, NM(3771), t248573, SITE(159089)); t248573; });
(void)({ const Value t248576 = ({ const Value t248574[] = {made(SHAPE(2366), {Value(function(w17563, "takes", 1, {self}, 2)), Value(function(w17564, "long", 1, {self}, 2)), Value(function(w17565, "sounding", 0, {self}, 2)), Value(function(w17568, "play", 1, {self}, 2)), Value(function(w17569, "stop", 2, {self}, 2)), Value(function(w17570, "warm", 1, {self}, 2)), Value(function(w17571, "cue", 3, {self}, 2))}), made(SHAPE(2367), {random_100660, ({ const Value t248575 = log_100661; !truthy(t248575) ? t248575 : Value(function(w17572, "", 1, {log_100661}, 2)); })})}; construct(G.Surround_4721, t248574, uint32_t(2)); }); set(self, NM(3772), t248576, SITE(159090)); t248576; });
return self;
}
// hall 150217
Value w17649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_100995 = ({ const Value t249837 = ({ Value t249835; t249835 = ({ const Value t249836 = get(get(self, NM(3772), SITE(160303)), NM(231), SITE(160304)); if (t249836.none()) goto L249834; get(t249836, NM(3739), SITE(160305)); }); L249834: t249835; }); truthy(t249837) ? t249837 : TX(228); }); Value H6_100996 = ({ const Value t249839 = self; Value t249838 = get(t249839, NM(76), SITE(160306)); if (!truthy(t249838)) { t249838 = Value(object()); set(t249839, NM(76), t249838, SITE(160307)); } t249838; });
if ((({ Value t249840 = get(H6_100996, NM(317), SITE(160308)); equal(t249840, get(self, NM(2047), SITE(160309))); }) && equal(get(H6_100996, NM(56), SITE(160310)), kind3_100995))) {
return get(H6_100996, NM(447), SITE(160311));
}
Value c2_100997 = get(self, NM(2047), SITE(160312));
if (truthy(({ const bool t249842 = ({ Value t249841 = get(H6_100996, NM(317), SITE(160313)); equal(t249841, get(self, NM(2047), SITE(160314))); }); !t249842 ? Value(t249842) : get(H6_100996, NM(951), SITE(160315)); }))) {
{
Value old3_101002 = get(H6_100996, NM(951), SITE(160316)); Value o2_101003 = get(H6_100996, NM(447), SITE(160317));
(void)({ const Value t249843 = get(old3_101002, NM(657), SITE(160318)); ({ const Value t249844[] = {Value(0.0), get(c2_100997, NM(3686), SITE(160319)), Value(0.8)}; invoke(t249843, NM(3688), SITE(160320), t249844, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(197), SITE(160321)), NM(3787), SITE(160322)))) {
(void)({ const Value t249845[] = {Value(function(w17650, "", 0, {old3_101002, o2_101003}, 2)), Value(5000.0)}; call(global(NM(1060), SITE(160323)), undefined, t249845, uint32_t(2)); });
}
}
}
Value b_100998 = ({ const Value t249847 = ({ const Value t249850 = H6_100996; Value t249849 = get(t249850, NM(66), SITE(160324)); if (!truthy(t249849)) { t249849 = Value(object()); set(t249850, NM(66), t249849, SITE(160325)); } t249849; }); const Value t249848 = add(kind3_100995, get(c2_100997, NM(3806), SITE(160326))); Value t249846 = element(t249847, t249848); if (!truthy(t249846)) { t249846 = ({ const Value t249851 = self; ({ const Value t249852[] = {c2_100997, element(G.ECHO_4714, kind3_100995)}; invoke(t249851, NM(47), SITE(160327), t249852, uint32_t(2)); }); }); put(t249847, t249848, t249846); } t249846; });
Value v_100999 = ({ const Value t249853 = c2_100997; invoke(t249853, NM(3809), SITE(160328), nullptr, uint32_t(0)); }); Value low9_101000 = ({ const Value t249854 = c2_100997; invoke(t249854, NM(3705), SITE(160329), nullptr, uint32_t(0)); }); Value out10_101001 = ({ const Value t249855 = c2_100997; invoke(t249855, NM(3704), SITE(160330), nullptr, uint32_t(0)); });
(void)({ const bool t249856 = false; set(v_100999, NM(3810), Value(t249856), SITE(160331)); t249856; });
(void)({ const Value t249857 = b_100998; set(v_100999, NM(1685), t249857, SITE(160332)); t249857; });
(void)({ const Value t249858 = TX(14114); set(low9_101000, NM(114), t249858, SITE(160333)); t249858; });
(void)({ const double t249859 = 180.0; set(get(low9_101000, NM(3706), SITE(160334)), NM(515), Value(t249859), SITE(160335)); t249859; });
(void)({ const Value t249860 = low9_101000; ({ const Value t249861[] = {v_100999}; invoke(t249860, NM(3696), SITE(160336), t249861, uint32_t(1)); }); });
(void)({ const Value t249862 = v_100999; ({ const Value t249863[] = {out10_101001}; invoke(t249862, NM(3696), SITE(160337), t249863, uint32_t(1)); }); });
(void)({ const Value t249864 = out10_101001; ({ const Value t249865[] = {get(self, NM(2207), SITE(160338))}; invoke(t249864, NM(3696), SITE(160339), t249865, uint32_t(1)); }); });
(void)({ const Value t249866 = c2_100997; set(H6_100996, NM(317), t249866, SITE(160340)); t249866; });
(void)({ const Value t249867 = kind3_100995; set(H6_100996, NM(56), t249867, SITE(160341)); t249867; });
(void)({ const Value t249868 = low9_101000; set(H6_100996, NM(447), t249868, SITE(160342)); t249868; });
(void)({ const Value t249869 = out10_101001; set(H6_100996, NM(951), t249869, SITE(160343)); t249869; });
return low9_101000;
}
// function 150928
Value w17745(const Call& c) { (void)c;   const Value news_101336 = c.fn->held_()[0];  Value q2_101351 = c[0]; 
return listed({q2_101351, ({ const Value t250916[] = {q2_101351}; call(news_101336, undefined, t250916, uint32_t(1)); })});
}
// function 150928
Value w17748(const Call& c) { (void)c;     Value a2_101355 = c[0]; Value b_101356 = c[1]; 
return Value(({ Value t250920 = element(b_101356, 1.0); (num(t250920) - num(element(a2_101355, 1.0))); }));
}
// duo 151074
Value w17793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_101464 = c[0]; Value t251240 = c[1]; if (t251240.undef()) t251240 = Value(1.0); Value chance_101465 = t251240; 
if ((less(lengthOf(({ const Value t251241 = global(NM(50), SITE(161489)); ({ const Value t251242[] = {get(self, NM(966), SITE(161490))}; invoke(t251241, NM(458), SITE(161491), t251242, uint32_t(1)); }); }), SITE(161492)), Value(2.0), 0) || less(({ const Value t251243 = self; invoke(t251243, NM(1295), SITE(161493), nullptr, uint32_t(0)); }), chance_101465, 1))) {
return Value(false);
}
Value o_101466 = get(self, NM(2216), SITE(161494)); Value H6_101467 = get(self, NM(1952), SITE(161495)); Value day17_101468 = ({ const Value t251244 = global(NM(529), SITE(161496)); invoke(t251244, NM(966), SITE(161497), nullptr, uint32_t(0)); }); Value n3_101469 = ({ const Value t251246 = ({ const Value t251245 = element(G.DUO_4757, moment2_101464); truthy(t251245) ? t251245 : Value(array()); }); ({ const Value t251247[] = {Value(function(w17794, "", 1, {o_101466, day17_101468, H6_101467, self}, 2))}; invoke(t251246, NM(52), SITE(161498), t251247, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_101469, SITE(161499)))) {
return Value(false);
}
Value k_101470 = element(n3_101469, std::floor(({ Value t251249 = ({ const Value t251248 = self; invoke(t251248, NM(1295), SITE(161500), nullptr, uint32_t(0)); }); (num(t251249) * num(lengthOf(n3_101469, SITE(161501)))); }))); Value seq_101471 = ({ const Value t251257 = ({ Arr* t251250 = array(2); spread(t251250, ({ const Value t251252 = ({ Value t251251 = get(get(self, NM(182), SITE(161502)), NM(153), SITE(161503)); element(t251251, add(TX(14240), k_101470)); }); ({ const Value t251253[] = {Value(function(w17795, "", 1, {}, 2))}; invoke(t251252, NM(16), SITE(161504), t251253, uint32_t(1)); }); })); spread(t251250, ({ const Value t251255 = ({ Value t251254 = element(get(self, NM(182), SITE(161505)), o_101466); element(t251254, add(TX(14240), k_101470)); }); ({ const Value t251256[] = {Value(function(w17796, "", 1, {o_101466}, 2))}; invoke(t251255, NM(16), SITE(161506), t251256, uint32_t(1)); }); })); Value{t251250}; }); ({ const Value t251258[] = {Value(function(w17797, "", 2, {}, 2))}; invoke(t251257, NM(67), SITE(161507), t251258, uint32_t(1)); }); });
if (truthy(({ const Value t251259 = seq_101471; ({ const Value t251260[] = {Value(function(w17798, "", 1, {self}, 2))}; invoke(t251259, NM(55), SITE(161508), t251260, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t251261 = day17_101468; put(H6_101467, add(TX(14240), k_101470), t251261); t251261; });
(void)({ const Value t251262 = self; invoke(t251262, NM(668), SITE(161509), nullptr, uint32_t(0)); });
for (Walk t251263(seq_101471); t251263.next();) { const Value t251264 = listOf(t251263.now()); Value w_101479 = element(t251264, 0.0); Value c2_101480 = element(t251264, 1.0);
(void)({ const Value t251265 = self; ({ const Value t251266[] = {listed({Value(0.22), c2_101480}), Value(false), w_101479}; invoke(t251265, NM(919), SITE(161510), t251266, uint32_t(3)); }); });
}
return Value(true);
}
// function 152160
Value w17875(const Call& c) { (void)c;   const Value b_101897 = c.fn->held_()[0]; const Value x_101888 = c.fn->held_()[1]; const Value k_101889 = c.fn->held_()[2];  Value h4_101922 = c[0]; Value n3_101923 = c[1]; 
for (Walk t252638(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t252638.next();) { const Value t252639 = listOf(t252638.now()); Value part2_101924 = element(t252639, 0.0); Value al_101925 = element(t252639, 1.0);
{
(void)({ const Value t252641 = glue({TX(14295), Value(({ double t252640 = (num(al_101925) * num(add(n3_101923, Value(1.0)))); (t252640 * (0.85 - (0.3 * num(b_101897)))); })), TX(21)}); set(x_101888, NM(173), t252641, SITE(162660)); t252641; });
(void)({ const double t252642 = Jmax(0.7, (0.013 * num(k_101889))); set(x_101888, NM(177), Value(t252642), SITE(162661)); t252642; });
(void)({ const Value t252643 = x_101888; invoke(t252643, NM(174), SITE(162662), nullptr, uint32_t(0)); });
{ double i_101926 = 0.0;
for (; ({ double t252645 = i_101926; less(Value(t252645), lengthOf(h4_101922, SITE(162663)), 0); }); (void)(i_101926 = (i_101926 + 4.0))) {
{
const Value t252646 = listOf(listed({element(h4_101922, i_101926), element(h4_101922, (i_101926 + 1.0)), element(h4_101922, (i_101926 + 2.0)), element(h4_101922, (i_101926 + 3.0))})); Value a2_101927 = element(t252646, 0.0); Value c2_101928 = element(t252646, 1.0); Value w_101929 = element(t252646, 2.0); Value d_101930 = element(t252646, 3.0); double o_101931 = ((1.0 - num(part2_101924)) / 2.0);
(void)({ const Value t252647 = x_101888; ({ const Value t252648[] = {add(a2_101927, Value((num(w_101929) * o_101931))), Value((num(c2_101928) - (num(d_101930) * o_101931)))}; invoke(t252647, NM(181), SITE(162664), t252648, uint32_t(2)); }); });
(void)({ const Value t252649 = x_101888; ({ const Value t252650[] = {add(a2_101927, Value((num(w_101929) * num(add(Value(o_101931), part2_101924))))), Value((num(c2_101928) - (num(d_101930) * num(add(Value(o_101931), part2_101924)))))}; invoke(t252649, NM(180), SITE(162665), t252650, uint32_t(2)); }); });
}
} }
(void)({ const Value t252651 = x_101888; invoke(t252651, NM(178), SITE(162666), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 152864
Value w17964(const Call& c) { (void)c;      
return Value(0.0);
}
// function 152987
Value w17978(const Call& c) { (void)c;     Value a2_102498 = c[0]; Value b_102499 = c[1]; 
return Value(({ Value t254106 = get(a2_102498, NM(137), SITE(163911)); (num(t254106) - num(get(b_102499, NM(137), SITE(163912)))); }));
}
// news 154027
Value w18070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t255451 = ({ Value t255450 = get(get(self, NM(194), SITE(165306)), NM(426), SITE(165307)); equal(t255450, Value(G.LIVE2_1625)); }); !t255451 ? Value(t255451) : get(self, NM(2293), SITE(165308)); }))) {
{
Value w_102953 = get(self, NM(2293), SITE(165309));
(void)({ Value t255452 = get(w_102953, NM(956), SITE(165310)); f1801(t255452, Value(function(w18071, "", 1, {w_102953}, 2)), undefined, undefined); });
}
}
return undefined;
}
// afoot 154166
Value w18092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_102983 = ({ Value t255563; t255563 = ({ const Value t255564 = get(self, NM(951), SITE(165455)); if (t255564.none()) goto L255562; get(t255564, NM(120), SITE(165456)); }); L255562: t255563; }); Value f3_102984 = get(self, NM(457), SITE(165457));
return Value(((!!truthy(a2_102983) && !truthy(get(a2_102983, NM(955), SITE(165458)))) || ((!!truthy(f3_102984) && (std::fabs(num(({ const Value t255565 = get(self, NM(927), SITE(165459)); truthy(t255565) ? t255565 : Value(0.0); }))) < 0.3)) && (equal(get(f3_102984, NM(538), SITE(165460)), TX(696)) || (equal(get(f3_102984, NM(538), SITE(165461)), TX(697)) && !!truthy(get(f3_102984, NM(212), SITE(165462))))))));
}
// on13 155954
bool f18282(Value i_103841, Value p_103833) { Globals& G = *now_; 
return (({ Value t258109 = ({ const Value t258108 = ({ Value t258106; t258106 = ({ const Value t258107 = element(get(p_103833, NM(2502), SITE(168128)), i_103841); if (t258107.none()) goto L258105; get(t258107, NM(515), SITE(168129)); }); L258105: t258106; }); truthy(t258108) ? t258108 : Value(0.0); }); less(t258109, Value(G.ON2_4872), 1); }) || !!truthy(({ Value t258111; t258111 = ({ const Value t258112 = element(get(p_103833, NM(2502), SITE(168130)), i_103841); if (t258112.none()) goto L258110; get(t258112, NM(3880), SITE(168131)); }); L258110: t258111; })));
}
// log 156966
Value w18378(const Call& c) { (void)c;     Value x_103971 = c[0]; Value k_103972 = c[1]; 
return glue({TX(14814), (equal(k_103972, TX(14797)) ? TX(14815) : TX(14816)), (truthy(get(get(x_103971, NM(196), SITE(168344)), NM(630), SITE(168345))) ? TX(14817) : TX(2))});
}
// lines 156999
Value w18388(const Call& c) { Globals& G = *now_; (void)c;     Value x_103978 = c[0]; 
return ({ Arr* t258329 = array(10); t258329->push(listed({TX(2), TX(14836)})); t258329->push(listed({TX(2931), TX(14837), TX(14589)})); t258329->push(listed({TX(14583), TX(14838), TX(14675)})); t258329->push(listed({TX(2931), TX(14839), TX(14589)})); t258329->push(listed({TX(2930), TX(14594), TX(14840)})); t258329->push(listed({TX(2), TX(14841)})); t258329->push(listed({TX(14842), TX(14843), TX(14648)})); t258329->push(listed({TX(2), TX(14844), TX(14845)})); spread(t258329, (truthy(({ const Value t258332 = get(x_103978, NM(465), SITE(168354)); !truthy(t258332) ? t258332 : get(x_103978, NM(352), SITE(168355)); })) ? listed({listed({TX(2), glue({TX(14846), ({ const Value t258330[] = {get(x_103978, NM(465), SITE(168352))}; call(G.sec4_4890, undefined, t258330, uint32_t(1)); }), TX(14847), ({ const Value t258331[] = {get(x_103978, NM(352), SITE(168353))}; call(G.sec4_4890, undefined, t258331, uint32_t(1)); }), TX(14848)})})}) : Value(array()))); t258329->push(listed({TX(14583), TX(14849), TX(14850)})); Value{t258329}; });
}
// only 157316
Value w18485(const Call& c) { (void)c;     Value x_104070 = c[0]; 
return Value(equal(get(get(x_104070, NM(196), SITE(168449)), NM(463), SITE(168450)), TX(3008)));
}
// none 157531
Value w18542(const Call& c) { (void)c;      
return TX(15487);
}
// tease 157558
Value w18554(const Call& c) { (void)c;      
return TX(15515);
}
// given 157971
Value w18610(const Call& c) { (void)c;      
return TX(2);
}
// function 158630
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104466 = c[0]; 
return ({ const bool t259000 = equal(get(q2_104466, NM(158), SITE(168981)), TX(1279)); t259000 ? Value(t259000) : ({ const Value t258998 = G.TWOSEATS_5080; ({ const Value t258999[] = {get(q2_104466, NM(135), SITE(168982))}; invoke(t258998, NM(292), SITE(168983), t258999, uint32_t(1)); }); }); });
}
// shownPace 158698
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104484 = c[0]; Value i_104485 = c[1]; Value dist_104486 = c[2]; 
Value t_104487 = element(get(s2_104484, NM(344), SITE(169023)), i_104485);
return (truthy(t_104487) ? Value(({ double t259041 = (num(t_104487) * num(element(get(element(G.T4_4933, i_104485), NM(1914), SITE(169024)), dist_104486))); (t259041 / num(element(get(element(G.T4_4933, i_104485), NM(1914), SITE(169025)), 2.0))); })) : null);
}
// function 159012
Value w18876(const Call& c) { (void)c;   const Value id_104615 = c.fn->held_()[0];  Value x_104618 = c[0]; 
return Value(({ Value t259335 = get(x_104618, NM(49), SITE(169268)); equal(t259335, Value(num(id_104615))); }));
}
// NOTYOURS 160651
Value w19002(const Call& c) { (void)c;     Value c2_104955 = c[0]; 
return (equal(get(c2_104955, NM(2142), SITE(170195)), TX(2499)) ? TX(15874) : TX(15875));
}
// function 160745
Value w19008(const Call& c) { (void)c;     Value t_104968 = c[0]; const Value t260592 = listOf(c[1]); Value a2_104969 = element(t260592, 0.0); Value b_104970 = element(t260592, 1.0); 
return ({ const Value t260593 = t_104968; ({ const Value t260594[] = {a2_104969, b_104970}; invoke(t260593, NM(1561), SITE(170226), t260594, uint32_t(2)); }); });
}
// far 161280
Value w19213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105381 = c[0]; 
return Value((Jmax(0.0, ({ Value t262308 = get(({ const Value t262307 = get(self, NM(3587), SITE(172049)); invoke(t262307, NM(3580), SITE(172050), nullptr, uint32_t(0)); }), NM(2620), SITE(172051)); (num(t262308) - num(get(r_105381, NM(125), SITE(172052)))); })) / 1000.0));
}
// function 162049
Value w19281(const Call& c) { (void)c;     Value c2_105533 = c[0]; 
if (equal(get(get(c2_105533, NM(77), SITE(172590)), NM(2224), SITE(172591)), TX(3860))) {
return undefined;
}
(void)({ const Value t262718 = c2_105533; ({ const Value t262719[] = {TX(3839), Value(function(w19282, "", 1, {c2_105533}, 2))}; invoke(t262718, NM(2264), SITE(172592), t262719, uint32_t(2)); }); });
return undefined;
}
// function 162317
Value w19325(const Call& c) { (void)c;     Value n3_105678 = c[0]; 
return Value((num(n3_105678) * 100.0));
}
// S16 162733
Value w19411(const Call& c) { Globals& G = *now_; (void)c;     Value t_105805 = c[0]; Value a2_105806 = c[1]; Value b_105807 = c[2]; 
return ({ const Value t263390[] = {Value(({ double t263391 = (num(t_105805) - num(a2_105806)); (t263391 / (num(b_105807) - num(a2_105806))); }))}; call(G.ease14_5247, undefined, t263390, uint32_t(1)); });
}
// on4 162866
Value w19425(const Call& c) { (void)c;     Value t_105844 = c[0]; Value a2_105845 = c[1]; Value b_105846 = c[2]; 
return Value((less(t_105844, a2_105845, 3) && less(t_105844, b_105846, 0)));
}
// function 163514
Value w19488(const Call& c) { Globals& G = *now_; (void)c;   const double a2_106024 = num(c.fn->held_()[0]); const double R4_106025 = num(c.fn->held_()[1]);  Value p_106027 = c[0]; 
(void)({ const Value t263983 = p_106027; ({ const Value t263984[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4023)}; invoke(t263983, NM(152), SITE(173634), t263984, uint32_t(5)); }); });
Value l_106029 = ({ const Value t263985 = listed({Value(0.0), Value(M_PI)}); ({ const Value t263986[] = {Value(function(w19490, "", 2, {Value(a2_106024)}, 2))}; invoke(t263985, NM(67), SITE(173635), t263986, uint32_t(1)); }); });
(void)f19489(element(l_106029, 0.0), a2_106024, R4_106025, p_106027);
(void)({ const Value t263987 = p_106027; ({ const Value t263988[] = {Value(0.0), Value(0.0), Value(0.075), TX(16544)}; invoke(t263987, NM(137), SITE(173636), t263988, uint32_t(4)); }); });
(void)({ const Value t263989 = p_106027; ({ const Value t263990[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_5275}; invoke(t263989, NM(137), SITE(173637), t263990, uint32_t(4)); }); });
(void)f19489(element(l_106029, 1.0), a2_106024, R4_106025, p_106027);
return undefined;
}
// LOW 163923
Value w19584(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_5358);
}
// weeks 163941
Value w19602(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5385;
}
// things 163961
Value w19617(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5345;
}
// function 163964
Value w19619(const Call& c) { (void)c;   Box* s2_106253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_106253->v = Value(Jmod((num(s2_106253->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 165385
Value w19772(const Call& c) { (void)c;     Value p2_106651 = c[0]; 
(void)({ const Value t265698 = p2_106651; ({ const Value t265699[] = {({ const Value t265700 = global(NM(169), SITE(174934)); ({ const Value t265701[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w19773, "", 2, {}, 2))}; invoke(t265700, NM(125), SITE(174935), t265701, uint32_t(2)); }); }), TX(1712)}; invoke(t265698, NM(236), SITE(174936), t265699, uint32_t(2)); }); });
(void)({ const Value t265702 = p2_106651; ({ const Value t265703[] = {Value(0.0), Value(0.0), Value(0.011), TX(233), Value(0.0)}; invoke(t265702, NM(137), SITE(174937), t265703, uint32_t(5)); }); });
return undefined;
}
// function 165400
Value w19777(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106661 = c[0]; 
const Value t265731 = c2_106661; needObject(t265731); Value P15_106662 = get(t265731, NM(663), SITE(174959)); Value w_106663 = ({ const Value t265732[] = {TX(2925), get(P15_106662, NM(465), SITE(174960))}; construct(G.Way2_5242, t265732, uint32_t(2)); }); double x_106664 = (num(get(P15_106662, NM(272), SITE(174961))) - 0.1); Value tube7_106665 = ({ const Value t265733[] = {get(P15_106662, NM(215), SITE(174962)), TX(4238)}; call(G.has8_5365, undefined, t265733, uint32_t(2)); });
(void)({ const Value t265740 = ({ const Value t265738 = ({ const Value t265736 = ({ const Value t265734 = w_106663; ({ const Value t265735[] = {TX(65), Value(1.4)}; invoke(t265734, NM(949), SITE(174963), t265735, uint32_t(2)); }); }); ({ const Value t265737[] = {TX(835), Value(0.2)}; invoke(t265736, NM(949), SITE(174964), t265737, uint32_t(2)); }); }); ({ const Value t265739[] = {Value(x_106664), Value(0.9)}; invoke(t265738, NM(945), SITE(174965), t265739, uint32_t(2)); }); }); ({ const Value t265741[] = {Value(1.0)}; invoke(t265740, NM(674), SITE(174966), t265741, uint32_t(1)); }); });
Value t0_106666 = get(w_106663, NM(147), SITE(174967));
(void)({ const Value t265750 = ({ const Value t265748 = ({ const Value t265746 = ({ const Value t265744 = ({ const Value t265742 = w_106663; ({ const Value t265743[] = {TX(835), Value(3.0), made(SHAPE(921), {made(SHAPE(970), {listed({Value(0.08), Value(0.56)})})})}; invoke(t265742, NM(949), SITE(174968), t265743, uint32_t(3)); }); }); ({ const Value t265745[] = {TX(65), Value(0.8)}; invoke(t265744, NM(949), SITE(174969), t265745, uint32_t(2)); }); }); ({ const Value t265747[] = {get(P15_106662, NM(465), SITE(174970)), Value(1.0)}; invoke(t265746, NM(945), SITE(174971), t265747, uint32_t(2)); }); }); ({ const Value t265749[] = {TX(861), Value(1.0)}; invoke(t265748, NM(949), SITE(174972), t265749, uint32_t(2)); }); }); invoke(t265750, NM(75), SITE(174973), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106663, NM(147), SITE(174974)), Value(array()), listed({listed({Value(1.2), TX(332), Value(2.0), Value(0.5)}), listed({add(t0_106666, Value(2.5)), TX(332), Value(2.0), Value(0.5)})}), Value(function(w19778, "at", 1, {w_106663, t0_106666, P15_106662}, 2))});
}
// function 165438
Value w19791(const Call& c) { (void)c;      
return Value(1.0);
}
// still 165851
Value w19851(const Call& c) { Globals& G = *now_; (void)c;     Value x_106846 = c[0]; Value V4_106847 = c[1]; Value P15_106848 = c[2]; Value s2_106849 = c[3]; 
const Value t266302 = V4_106847; needObject(t266302); Value k_106850 = get(t266302, NM(158), SITE(175300)); Value X_106851 = get(t266302, NM(108), SITE(175301)); Value g_106852 = get(t266302, NM(8), SITE(175302)); Value w_106853 = get(t266302, NM(4), SITE(175303)); Value h4_106854 = get(t266302, NM(197), SITE(175304)); Value B13_106855 = get(V4_106847, NM(113), SITE(175305)); Value R4_106856 = ({ const Value t266303[] = {Value(41.0)}; call(G.rng6_5403, undefined, t266303, uint32_t(1)); }); Value p_106857 = ({ const Value t266304[] = {x_106846, k_106850}; construct(G.Pen2_1682, t266304, uint32_t(2)); }); double L3_106858 = (num(w_106853) / num(k_106850));
Value G17_106859 = ({ const Value t266305 = x_106846; ({ const Value t266306[] = {Value(0.0), Value(0.0), Value(0.0), B13_106855}; invoke(t266305, NM(280), SITE(175306), t266306, uint32_t(4)); }); });
(void)({ const Value t266307 = G17_106859; ({ const Value t266308[] = {Value(0.0), TX(16818)}; invoke(t266307, NM(43), SITE(175307), t266308, uint32_t(2)); }); });
(void)({ const Value t266309 = G17_106859; ({ const Value t266310[] = {Value(1.0), TX(16819)}; invoke(t266309, NM(43), SITE(175308), t266310, uint32_t(2)); }); });
(void)({ const Value t266311 = G17_106859; set(x_106846, NM(25), t266311, SITE(175309)); t266311; });
(void)({ const Value t266312 = x_106846; ({ const Value t266313[] = {Value(0.0), Value(0.0), w_106853, B13_106855}; invoke(t266312, NM(44), SITE(175310), t266313, uint32_t(4)); }); });
{ double n3_106860 = 0.0;
for (; (n3_106860 < 60.0); (n3_106860 = (n3_106860 + 1.0))) {
{
(void)({ const Value t266315 = glue({TX(3816), Value((0.7 * num(call(R4_106856, undefined, nullptr, uint32_t(0))))), TX(21)}); set(x_106846, NM(25), t266315, SITE(175311)); t266315; });
(void)({ const Value t266316 = x_106846; ({ const Value t266317[] = {Value((num(call(R4_106856, undefined, nullptr, uint32_t(0))) * num(w_106853))), Value(((num(call(R4_106856, undefined, nullptr, uint32_t(0))) * num(B13_106855)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t266316, NM(44), SITE(175312), t266317, uint32_t(4)); }); });
}
} }
(void)({ const Value t266318 = p_106857; ({ const Value t266319[] = {({ const Value t266320[] = {add(get(P15_106848, NM(154), SITE(175313)), Value(2.6))}; call(X_106851, undefined, t266320, uint32_t(1)); }), Value(Jmax(26.0, (num(B13_106855) - (3.6 * num(k_106850))))), Value(function(w19852, "", 1, {}, 2))}; invoke(t266318, NM(53), SITE(175314), t266319, uint32_t(3)); }); });
(void)({ const Value t266321 = p_106857; ({ const Value t266322[] = {Value(0.0), B13_106855, Value(function(w19853, "", 1, {Value(L3_106858), R4_106856}, 2))}; invoke(t266321, NM(53), SITE(175315), t266322, uint32_t(3)); }); });
(void)(G17_106859 = ({ const Value t266323 = x_106846; ({ const Value t266324[] = {Value(0.0), B13_106855, Value(0.0), h4_106854}; invoke(t266323, NM(280), SITE(175316), t266324, uint32_t(4)); }); }));
(void)({ const Value t266325 = G17_106859; ({ const Value t266326[] = {Value(0.0), TX(16820)}; invoke(t266325, NM(43), SITE(175317), t266326, uint32_t(2)); }); });
(void)({ const Value t266327 = G17_106859; ({ const Value t266328[] = {Value(1.0), TX(4478)}; invoke(t266327, NM(43), SITE(175318), t266328, uint32_t(2)); }); });
(void)({ const Value t266329 = G17_106859; set(x_106846, NM(25), t266329, SITE(175319)); t266329; });
(void)({ const Value t266330 = x_106846; ({ const Value t266331[] = {Value(0.0), B13_106855, w_106853, Value((num(h4_106854) - num(B13_106855)))}; invoke(t266330, NM(44), SITE(175320), t266331, uint32_t(4)); }); });
{ double n3_106867 = 0.0;
for (; (n3_106867 < (L3_106858 * 30.0)); (n3_106867 = (n3_106867 + 1.0))) {
{
double a2_106868 = (num(call(R4_106856, undefined, nullptr, uint32_t(0))) * num(w_106853)); Value b_106869 = add(B13_106855, Value(({ Value t266333 = call(R4_106856, undefined, nullptr, uint32_t(0)); (num(t266333) * (num(h4_106854) - num(B13_106855))); })));
(void)({ const Value t266334 = (less(call(R4_106856, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4479) : TX(16821)); set(x_106846, NM(173), t266334, SITE(175321)); t266334; });
(void)({ const double t266335 = 1.2; set(x_106846, NM(177), Value(t266335), SITE(175322)); t266335; });
(void)({ const Value t266336 = x_106846; invoke(t266336, NM(174), SITE(175323), nullptr, uint32_t(0)); });
(void)({ const Value t266337 = x_106846; ({ const Value t266338[] = {Value(a2_106868), b_106869}; invoke(t266337, NM(181), SITE(175324), t266338, uint32_t(2)); }); });
(void)({ const Value t266339 = x_106846; ({ const Value t266340[] = {Value((a2_106868 + ((num(call(R4_106856, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_106869) - (0.12 * num(k_106850))))}; invoke(t266339, NM(180), SITE(175325), t266340, uint32_t(2)); }); });
(void)({ const Value t266341 = x_106846; invoke(t266341, NM(178), SITE(175326), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// view 165988
Value w19879(const Call& c) { Globals& G = *now_; (void)c;   const double a2_106947 = num(c.fn->held_()[0]);  Value t_106953 = c[0]; 
return listed({Value((a2_106947 + 0.9)), Value(1.15), ({ const Value t266574[] = {Value(1.35), Value(1.6), ({ const Value t266575[] = {t_106953, Value(0.0), Value(5.0)}; call(G.S19_5401, undefined, t266575, uint32_t(3)); })}; call(G.mix25_5396, undefined, t266574, uint32_t(3)); })});
}
// at 167495
Value w19972(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_107175 = num(c.fn->held_()[0]); const Value a2_107174 = c.fn->held_()[1];  Value t_107180 = c[0]; 
Value pose3_107181 = (less(t_107180, Value(4.0), 0) ? ({ const Value t266904[] = {Value((num(t_107180) / 4.0))}; call(G.clamp43_5482, undefined, t266904, uint32_t(1)); }) : Value((less(t_107180, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t266905[] = {Value(((num(t_107180) - 7.0) / 5.0))}; call(G.clamp43_5482, undefined, t266905, uint32_t(1)); })))))); Value x_107182 = ({ const Value t266906[] = {Value(hole5_107175), a2_107174, pose3_107181}; call(G.mix28_5483, undefined, t266906, uint32_t(3)); }); bool run9_107183 = ((less(t_107180, Value(4.0), 0) && (Jmod(num(t_107180), 1.4) < 1.0)) || less(t_107180, Value(7.0), 1));
return made(SHAPE(2676), {made(SHAPE(2677), {({ const Value t266907[] = {t_107180, Value(3.4), Value(10.0)}; call(G.on9_5487, undefined, t266907, uint32_t(3)); }), ({ const Value t266908[] = {t_107180, Value(6.4), Value(7.6)}; call(G.on9_5487, undefined, t266908, uint32_t(3)); })}), listed({Value(function(w19973, "", 1, {t_107180, a2_107174, x_107182, Value(run9_107183)}, 2))})});
}
// function 167635
Value w20020(const Call& c) { (void)c;   const Value t_107304 = c.fn->held_()[0]; const Value t0_107302 = c.fn->held_()[1]; const double x_107300 = num(c.fn->held_()[2]);  Value p_107305 = c[0]; 
double u_107306 = std::fabs(std::sin(((num(t_107304) - num(t0_107302)) * 3.4)));
(void)({ const Value t267207 = p_107305; ({ const Value t267208[] = {listed({listed({Value((x_107300 + 0.14)), Value(1.9)}), listed({Value((x_107300 + 0.22)), Value((2.55 + (0.12 * u_107306)))})}), TX(2674), Value(0.028)}; invoke(t267207, NM(270), SITE(175906), t267208, uint32_t(3)); }); });
(void)({ const Value t267209 = p_107305; ({ const Value t267210[] = {listed({listed({Value((x_107300 + 0.14)), Value((2.55 + (0.12 * u_107306)))}), listed({Value((x_107300 + 0.32)), Value((2.55 + (0.12 * u_107306)))}), listed({Value((x_107300 + 0.3)), Value((2.72 + (0.12 * u_107306)))}), listed({Value((x_107300 + 0.16)), Value((2.72 + (0.12 * u_107306)))})}), TX(16886)}; invoke(t267209, NM(236), SITE(175907), t267210, uint32_t(2)); }); });
return undefined;
}
// at 167669
Value w20025(const Call& c) { (void)c;   const Value w_107320 = c.fn->held_()[0]; const Value k_107323 = c.fn->held_()[1]; const Value t0_107324 = c.fn->held_()[2]; const double a2_107321 = num(c.fn->held_()[3]); const Value P15_107319 = c.fn->held_()[4]; const Value h4_107322 = c.fn->held_()[5];  Value t_107326 = c[0]; 
Value m3_107327 = ({ const Value t267269 = w_107320; ({ const Value t267270[] = {t_107326}; invoke(t267269, NM(53), SITE(175959), t267270, uint32_t(1)); }); }); Value q2_107328 = ({ const Value t267271 = k_107323; ({ const Value t267272[] = {t_107326}; invoke(t267271, NM(53), SITE(175960), t267272, uint32_t(1)); }); }); Value front6_107329 = (truthy(m3_107327) ? (less(t_107326, t0_107324, 0) ? get(m3_107327, NM(7), SITE(175961)) : Value(a2_107321)) : Value(a2_107321)); Value gone2_107330 = (truthy(({ const Value t267274 = q2_107328; !truthy(t267274) ? t267274 : Value(less(t_107326, Value(({ Value t267273 = get(k_107323, NM(147), SITE(175964)); (num(t267273) - (((a2_107321 - num(get(P15_107319, NM(12), SITE(175965)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_107328, NM(7), SITE(175962)) : Value((less(t_107326, Value((num(get(k_107323, NM(147), SITE(175963))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2693), {({ const Value t267275 = h4_107322; ({ const Value t267276[] = {t_107326}; invoke(t267275, NM(53), SITE(175966), t267276, uint32_t(1)); }); }), listed({({ const Value t267278 = m3_107327; !truthy(t267278) ? t267278 : ({ Obj* t267277 = object(4); copyInto(t267277, m3_107327); t267277->put(NM(57), TX(664)); t267277->put(NM(165), TX(3899)); t267277->put(NM(668), Value(1.0)); Value{t267277}; }); }), q2_107328}), ({ const Value t267281 = ({ const Value t267279 = global(NM(169), SITE(175967)); ({ const Value t267280[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w20026, "", 2, {P15_107319}, 2))}; invoke(t267279, NM(125), SITE(175968), t267280, uint32_t(2)); }); }); ({ const Value t267282[] = {Value(function(w20027, "", 1, {front6_107329, gone2_107330}, 2))}; invoke(t267281, NM(52), SITE(175969), t267282, uint32_t(1)); }); })});
}
// function 167720
Value w20043(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107376 = c[0]; 
const Value t267399 = c2_107376; needObject(t267399); Value P15_107377 = get(t267399, NM(663), SITE(176051)); Value k_107378 = ({ const Value t267400[] = {TX(1000), Value((num(get(P15_107377, NM(12), SITE(176052))) - 0.5))}; construct(G.Way2_5242, t267400, uint32_t(2)); }); Value h4_107379 = ({ const Value t267401[] = {TX(2931), get(P15_107377, NM(465), SITE(176053))}; construct(G.Way2_5242, t267401, uint32_t(2)); }); double a2_107380 = (num(get(P15_107377, NM(465), SITE(176054))) - 1.1);
(void)({ const Value t267404 = ({ const Value t267402 = k_107378; ({ const Value t267403[] = {Value(Jmin(a2_107380, num(get(P15_107377, NM(4031), SITE(176055))))), Value(1.25), made(SHAPE(2660), {TX(55), TX(16896), made(SHAPE(97), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t267402, NM(945), SITE(176056), t267403, uint32_t(3)); }); }); ({ const Value t267405[] = {Value(1.0)}; invoke(t267404, NM(674), SITE(176057), t267405, uint32_t(1)); }); });
Value t0_107381 = get(k_107378, NM(147), SITE(176058));
(void)({ const Value t267410 = ({ const Value t267408 = ({ const Value t267406 = k_107378; ({ const Value t267407[] = {TX(976), Value(5.0), made(SHAPE(121), {TX(55), TX(16896)})}; invoke(t267406, NM(949), SITE(176059), t267407, uint32_t(3)); }); }); ({ const Value t267409[] = {Value((num(get(P15_107377, NM(12), SITE(176060))) - 0.5)), Value(1.3), made(SHAPE(2660), {TX(55), TX(16896), made(SHAPE(97), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t267408, NM(945), SITE(176061), t267409, uint32_t(3)); }); }); ({ const Value t267411[] = {Value(1.0)}; invoke(t267410, NM(75), SITE(176062), t267411, uint32_t(1)); }); });
(void)({ const Value t267418 = ({ const Value t267416 = ({ const Value t267414 = ({ const Value t267412 = h4_107379; ({ const Value t267413[] = {Value((num(t0_107381) - 0.3))}; invoke(t267412, NM(962), SITE(176063), t267413, uint32_t(1)); }); }); ({ const Value t267415[] = {Value((-1.0))}; invoke(t267414, NM(674), SITE(176064), t267415, uint32_t(1)); }); }); ({ const Value t267417[] = {TX(997), Value(5.2)}; invoke(t267416, NM(949), SITE(176065), t267417, uint32_t(2)); }); }); invoke(t267418, NM(75), SITE(176066), nullptr, uint32_t(0)); });
return made(SHAPE(2663), {get(k_107378, NM(147), SITE(176067)), listed({listed({add(t0_107381, Value(0.1)), TX(1000), TX(16897)}), listed({add(t0_107381, Value(3.0)), TX(2931), TX(16898)})}), Value(array()), TX(16899), Value(function(w20044, "at", 1, {h4_107379, k_107378}, 2))});
}
// function 167829
Value w20073(const Call& c) { (void)c;     Value q2_107474 = c[0]; 
return listed({q2_107474, TX(3975), Value((-3.0)), Value(0.15)});
}
// save 168651
Value w20178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t268532; t268532 = ({ const Value t268533 = get(self, NM(2245), SITE(177087)); const Value t268534 = get(t268533, NM(31), SITE(177088)); if (t268534.none()) goto L268531; ({ const Value t268535[] = {get(self, NM(2671), SITE(177089))}; call(t268534, t268533, t268535, uint32_t(1)); }); }); L268531: t268532; });
return undefined;
}
// settle 168806
Value w20203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_107794 = ({ const Value t268848 = get(self, NM(522), SITE(177402)); truthy(t268848) ? t268848 : made(SHAPE(2712), {Value(1.0), Value(({ const double t268846 = (num(get(get(self, NM(1366), SITE(177403)), NM(4), SITE(177404))) / 2.0); truthy(t268846) ? t268846 : 0.0; })), Value(({ const double t268847 = (num(get(get(self, NM(1366), SITE(177405)), NM(197), SITE(177406))) / 2.0); truthy(t268847) ? t268847 : 0.0; }))}); });
if (truthy(get(get(self, NM(1366), SITE(177407)), NM(4), SITE(177408)))) {
(void)({ const Value t268849 = global(NM(50), SITE(177409)); ({ const Value t268850[] = {get(self, NM(1366), SITE(177410)), made(SHAPE(2718), {get(g_107794, NM(133), SITE(177411)), get(g_107794, NM(7), SITE(177412)), get(g_107794, NM(8), SITE(177413)), Value(true)})}; invoke(t268849, NM(443), SITE(177414), t268850, uint32_t(2)); }); });
}
return undefined;
}
// lamps 170259
Value w20463(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108521 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM26_5606, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM26_5606, Value(0.55)})});
}
// function 170591
Value w20500(const Call& c) { (void)c;   const Value p_108724 = c.fn->held_()[0];  Value q2_108742 = c[0]; Value n3_108743 = c[1]; 
(void)({ const Value t271336 = p_108724; ({ const Value t271337[] = {get(q2_108742, NM(250), SITE(179418)), Value((num(lengthOf(get(q2_108742, NM(1411), SITE(179419)), SITE(179420))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t271336, NM(330), SITE(179421), t271337, uint32_t(4)); }); });
(void)({ const Value t271338 = p_108724; ({ const Value t271339[] = {get(q2_108742, NM(135), SITE(179422)), get(q2_108742, NM(7), SITE(179423)), Value(0.0), Value(1.0), made(SHAPE(866), {get(q2_108742, NM(1049), SITE(179424)), Value(2.0)})}; invoke(t271338, NM(957), SITE(179425), t271339, uint32_t(5)); }); });
return undefined;
}
// sleep 171046
Value w20564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(179875)))) {
return Value(false);
}
(void)({ const Value t271966 = null; set(self, NM(1336), t271966, SITE(179876)); t271966; });
(void)({ const Value t271967 = self; invoke(t271967, NM(2158), SITE(179877), nullptr, uint32_t(0)); });
(void)({ const Value t271968 = null; set(self, NM(126), t271968, SITE(179878)); t271968; });
(void)({ const Value t271969 = self; ({ const Value t271970[] = {TX(17230)}; invoke(t271969, NM(1064), SITE(179879), t271970, uint32_t(1)); }); });
(void)({ const bool t271971 = true; set(self, NM(1299), Value(t271971), SITE(179880)); t271971; });
(void)({ const Value t271972 = self; invoke(t271972, NM(2009), SITE(179881), nullptr, uint32_t(0)); });
return Value(true);
}
// function 171252
Value w20586(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_109019 = c.fn->held_()[0]; const Value b_109020 = c.fn->held_()[1];  Value p2_109028 = c[0]; 
return ({ const Value t272269 = q2_109019; ({ const Value t272270[] = {p2_109028, b_109020, get(self, NM(232), SITE(180201))}; invoke(t272269, NM(113), SITE(180202), t272270, uint32_t(3)); }); });
}
// count 172373
Value w20729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t273843 = get(self, NM(107), SITE(181450)); ({ const bool t273842 = !truthy(get(self, NM(950), SITE(181449))); set(t273843, NM(2437), Value(t273842), SITE(181451)); t273842; }); });
return undefined;
}
// block6 172725
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value p_109928 = c[0]; Value a2_109929 = c[1]; Value w_109930 = c[2]; Value h4_109931 = c[3]; Value c2_109932 = c[4]; Value t274401 = c[5]; if (t274401.undef()) t274401 = TX(532); Value line8_109933 = t274401; Value t274402 = c[6]; if (t274402.undef()) t274402 = Value(0.2); Value bh_109934 = t274402; Value t274403 = c[7]; if (t274403.undef()) t274403 = Value(0.42); Value bw_109935 = t274403; 
(void)({ const Value t274404 = p_109928; ({ const Value t274405[] = {a2_109929, Value(0.0), w_109930, h4_109931, c2_109932, Value(0.0)}; invoke(t274404, NM(152), SITE(181774), t274405, uint32_t(6)); }); });
{ double r_109936 = 0.0;
for (; less(Value((r_109936 * num(bh_109934))), h4_109931, 0); (r_109936 = (r_109936 + 1.0))) {
{
(void)({ const Value t274407 = p_109928; ({ const Value t274408[] = {listed({listed({a2_109929, Value((r_109936 * num(bh_109934)))}), listed({add(a2_109929, w_109930), Value((r_109936 * num(bh_109934)))})}), line8_109933, Value(0.008)}; invoke(t274407, NM(198), SITE(181775), t274408, uint32_t(3)); }); });
{ double q2_109937 = 0.0;
for (; less(Value((q2_109937 * num(bw_109935))), w_109930, 0); (q2_109937 = (q2_109937 + 1.0))) {
{
Value x_109938 = ({ Value t274410 = add(a2_109929, Value((q2_109937 * num(bw_109935)))); add(t274410, Value((truthy(double(i32(r_109936) & i32(1.0))) ? (num(bw_109935) / 2.0) : 0.0))); });
if (less(x_109938, add(a2_109929, w_109930), 0)) {
(void)({ const Value t274411 = p_109928; ({ const Value t274412[] = {listed({listed({x_109938, Value((r_109936 * num(bh_109934)))}), listed({x_109938, Value(Jmin(num(h4_109931), num(add(Value((r_109936 * num(bh_109934))), bh_109934))))})}), line8_109933, Value(0.008)}; invoke(t274411, NM(198), SITE(181776), t274412, uint32_t(3)); }); });
}
if (less(({ const Value t274413[] = {Value(r_109936), Value(q2_109937), Value(7.0)}; call(G.hash_228, undefined, t274413, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t274414 = p_109928; ({ const Value t274415[] = {x_109938, Value((r_109936 * num(bh_109934))), Value(Jmin(num(bw_109935), (num(add(a2_109929, w_109930)) - num(x_109938)))), Value(Jmin(num(bh_109934), (num(h4_109931) - (r_109936 * num(bh_109934))))), (less(({ const Value t274416[] = {Value(r_109936), Value(q2_109937), Value(8.0)}; call(G.hash_228, undefined, t274416, uint32_t(3)); }), Value(0.5), 0) ? TX(17460) : TX(4059)), Value(0.0)}; invoke(t274414, NM(152), SITE(181777), t274415, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// live 172995
Value w20810(const Call& c) { Globals& G = *now_; (void)c;     Value p_110070 = c[0]; Value t_110071 = c[1]; 
bool dead2_110072 = less(t_110071, Value(1.9), 1); Value on13_110073 = ({ const Value t274813[] = {Value((1.0 - ((num(t_110071) - 1.9) * 6.0)))}; call(G.clamp52_5727, undefined, t274813, uint32_t(1)); }); double hit2_110074 = ({ double t274814 = (1.0 - (std::fabs((num(t_110071) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t274814), (1.0 - (std::fabs((num(t_110071) - 4.37)) * 9.0))); });
(void)({ const Value t274815[] = {p_110070, Value(3.95), TX(2667), made(SHAPE(2784), {t_110071, Value((-1.0)), (less(t_110071, Value(5.0), 0) ? TX(997) : TX(982)), (less(t_110071, Value(5.0), 0) ? Value(0.0) : TX(736))})}; call(G.man2_5736, undefined, t274815, uint32_t(4)); });
(void)({ const Value t274816[] = {p_110070, Value(1.55), TX(17540), made(SHAPE(2785), {TX(4118), TX(17541), TX(16602), Value(1.0), TX(17542), TX(16601), G.L_5734, t_110071, TX(666), (less(t_110071, Value(3.2), 0) ? made(SHAPE(1409), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t274817[] = {Value((num(t_110071) * 13.0))}; call(G.sin9_5731, undefined, t274817, uint32_t(1)); }))) * (dead2_110072 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_110071, Value(4.9), 0) ? made(SHAPE(1409), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_110074)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1409), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t274818[] = {Value((num(t_110071) * 9.0))}; call(G.sin9_5731, undefined, t274818, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5736, undefined, t274816, uint32_t(4)); });
(void)({ const Value t274819 = p_110070; ({ const Value t274820[] = {Value(1.85), Value(0.0), Value(function(w20811, "", 1, {Value(dead2_110072), Value(hit2_110074), on13_110073}, 2))}; invoke(t274819, NM(447), SITE(181935), t274820, uint32_t(3)); }); });
if (dead2_110072) {
(void)({ const Value t274821[] = {p_110070, t_110071, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t274822[] = {Value(((num(t_110071) - 1.9) * 2.0))}; call(G.clamp52_5727, undefined, t274822, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5743, undefined, t274821, uint32_t(11)); });
}
return undefined;
}
// dog 173448
Value w20888(const Call& c) { (void)c;     Value q2_110259 = c[0]; 
return made(SHAPE(2806), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1063), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(509), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1200), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4457), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w20889, "live", 2, {q2_110259}, 2))});
}
// function 173864
Value w20959(const Call& c) { (void)c;     Value p3_110447 = c[0]; 
(void)({ const Value t275904 = p3_110447; ({ const Value t275905[] = {TX(17683), TX(4401)}; invoke(t275904, NM(232), SITE(182350), t275905, uint32_t(2)); }); });
(void)({ const Value t275906 = p3_110447; ({ const Value t275907[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4402), Value(0.026)}; invoke(t275906, NM(198), SITE(182351), t275907, uint32_t(3)); }); });
return undefined;
}
// live 173886
Value w20962(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110449 = c.fn->held_()[0];  Value p_110450 = c[0]; Value t_110451 = c[1]; 
Value u_110452 = ({ const Value t275914[] = {t_110451, Value(3.0), Value(3.7)}; call(G.st3_5683, undefined, t275914, uint32_t(3)); });
if (less(t_110451, Value(2.2), 0)) {
(void)({ const Value t275915[] = {p_110450, t_110451, TX(2821), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_5737, undefined, t275915, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_110449, NM(1985), SITE(182355)), TX(1339)) && !equal(get(q2_110449, NM(1985), SITE(182356)), TX(4435)))) {
(void)({ const Value t275916 = p_110450; ({ const Value t275917[] = {Value(1.9), Value(0.74), Value(function(w20963, "", 1, {}, 2))}; invoke(t275916, NM(447), SITE(182357), t275917, uint32_t(3)); }); });
}
(void)({ const Value t275918[] = {p_110450, Value(2.0), TX(2821), made(SHAPE(2811), {t_110451, made(SHAPE(1437), {listed({({ const Value t275919[] = {Value(0.08), Value(0.46), u_110452}; call(G.mix38_5728, undefined, t275919, uint32_t(3)); }), ({ const Value t275920[] = {Value((-0.46)), Value((-0.16)), u_110452}; call(G.mix38_5728, undefined, t275920, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_110452)))), Value(0.03)})})}; call(G.man2_5736, undefined, t275918, uint32_t(4)); });
}
}
(void)({ const Value t275921[] = {p_110450, Value(3.35), TX(2925), made(SHAPE(2794), {add(t_110451, Value(1.0)), Value((-1.0)), TX(997)})}; call(G.man2_5736, undefined, t275921, uint32_t(4)); });
if (less(u_110452, Value(0.2), 1)) {
(void)({ const Value t275922 = p_110450; ({ const Value t275923[] = {add(Value((2.0 + 0.03)), ({ const Value t275924[] = {Value(0.08), Value(0.46), u_110452}; call(G.mix38_5728, undefined, t275924, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t275925[] = {Value((-0.46)), Value((-0.16)), u_110452}; call(G.mix38_5728, undefined, t275925, uint32_t(3)); }))) - 0.03)), Value(function(w20964, "", 1, {t_110451}, 2))}; invoke(t275922, NM(447), SITE(182358), t275923, uint32_t(3)); }); });
}
return undefined;
}
// back 173917
Value w20967(const Call& c) { Globals& G = *now_; (void)c;     Value p_110458 = c[0]; 
(void)({ const Value t275944[] = {p_110458, Value(1.5), Value(0.42)}; call(G.board9_5758, undefined, t275944, uint32_t(3)); });
(void)({ const Value t275945 = p_110458; ({ const Value t275946[] = {Value(0.115), Value(0.3), Value(function(w20968, "", 1, {}, 2))}; invoke(t275945, NM(447), SITE(182367), t275946, uint32_t(3)); }); });
return undefined;
}
// function 174561
Value w21042(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110774 = c[0]; 
(void)({ const Value t276576 = p2_110774; ({ const Value t276577[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17795), G.INK22_5781, Value(0.01)}; invoke(t276576, NM(152), SITE(182735), t276577, uint32_t(7)); }); });
(void)({ const Value t276578 = p2_110774; ({ const Value t276579[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4521), Value(0.0)}; invoke(t276578, NM(152), SITE(182736), t276579, uint32_t(6)); }); });
return undefined;
}
// function 174578
Value w21047(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110783 = c[0]; 
return ({ const Value t276616[] = {p2_110783}; call(G.bench_1714, undefined, t276616, uint32_t(1)); });
}
// function 174947
Value w21111(const Call& c) { Globals& G = *now_; (void)c;     Value p_110937 = c[0]; Value t_110938 = c[1]; 
double u_110939 = (Jmod(num(t_110938), 9.0) / 1.1);
if ((u_110939 < 1.0)) {
(void)({ const Value t277128[] = {p_110937, made(SHAPE(1081), {Value(6.0), Value(2.0)}), ({ const Value t277129[] = {Value((-3.0)), Value(9.0), Value(u_110939)}; call(G.mix39_5783, undefined, t277129, uint32_t(3)); }), Value(1.0), made(SHAPE(1083), {Value((num(t_110938) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5740, undefined, t277128, uint32_t(6)); });
}
return undefined;
}
// live 175084
Value w21137(const Call& c) { Globals& G = *now_; (void)c;     Value p_110986 = c[0]; Value t_110987 = c[1]; Value q2_110988 = c[2]; 
(void)({ const Value t277311 = q2_110988; ({ const Value t277312[] = {p_110986, t_110987, TX(14752), Value(0.72), made(SHAPE(2849), {Value(1.0), TX(1065), TX(664)}), Value((-0.02))}; invoke(t277311, NM(2032), SITE(183079), t277312, uint32_t(6)); }); });
(void)({ const Value t277313 = q2_110988; ({ const Value t277314[] = {p_110986, t_110987, TX(14748), Value(2.68), made(SHAPE(2850), {Value((-1.0)), Value(1.0), TX(921)})}; invoke(t277313, NM(2032), SITE(183080), t277314, uint32_t(5)); }); });
(void)({ const Value t277315[] = {p_110986, t_110987, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5744, undefined, t277315, uint32_t(5)); });
(void)({ const Value t277316[] = {p_110986, t_110987, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5744, undefined, t277316, uint32_t(5)); });
return undefined;
}
// live 175341
Value w21182(const Call& c) { Globals& G = *now_; (void)c;     Value p_111097 = c[0]; Value t_111098 = c[1]; Value q2_111099 = c[2]; 
(void)({ const Value t277639 = p_111097; ({ const Value t277640[] = {Value(4.1), Value((-0.05)), Value(function(w21183, "", 1, {}, 2))}; invoke(t277639, NM(447), SITE(183208), t277640, uint32_t(3)); }); });
(void)({ const Value t277641 = q2_111099; ({ const Value t277642[] = {p_111097, t_111098, TX(2497), Value(4.1), made(SHAPE(2866), {TX(982), TX(736), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t277641, NM(2032), SITE(183209), t277642, uint32_t(6)); }); });
(void)({ const Value t277643 = q2_111099; ({ const Value t277644[] = {p_111097, t_111098, TX(14583), Value(2.0), made(SHAPE(2867), {TX(997), Value((truthy(get(q2_111099, NM(946), SITE(183210))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t277643, NM(2032), SITE(183211), t277644, uint32_t(6)); }); });
(void)({ const Value t277645 = q2_111099; ({ const Value t277646[] = {p_111097, t_111098, TX(15240), Value(0.65), made(SHAPE(577), {TX(807)}), Value((-0.1))}; invoke(t277645, NM(2032), SITE(183212), t277646, uint32_t(6)); }); });
(void)({ const Value t277647 = q2_111099; ({ const Value t277648[] = {p_111097, t_111098, TX(3366), Value(1.3), made(SHAPE(577), {TX(997)}), Value((-0.14))}; invoke(t277647, NM(2032), SITE(183213), t277648, uint32_t(6)); }); });
(void)({ const Value t277649 = q2_111099; ({ const Value t277650[] = {p_111097, t_111098, TX(14748), Value(2.8), made(SHAPE(1076), {TX(997), Value(1.0)}), Value((-0.08))}; invoke(t277649, NM(2032), SITE(183214), t277650, uint32_t(6)); }); });
(void)({ const Value t277651 = q2_111099; ({ const Value t277652[] = {p_111097, t_111098, TX(14752), Value(3.35), (truthy(({ const Value t277653 = get(q2_111099, NM(145), SITE(183215)); ({ const Value t277654[] = {TX(3020)}; invoke(t277653, NM(57), SITE(183216), t277654, uint32_t(1)); }); })) ? made(SHAPE(1651), {Value((-1.0)), TX(982), TX(736)}) : made(SHAPE(1331), {Value(1.0), TX(64)})), Value((-0.14))}; invoke(t277651, NM(2032), SITE(183217), t277652, uint32_t(6)); }); });
Value held6_111100 = ({ const Value t277655 = get(q2_111099, NM(145), SITE(183218)); ({ const Value t277656[] = {TX(14797)}; invoke(t277655, NM(57), SITE(183219), t277656, uint32_t(1)); }); });
(void)({ const Value t277657 = q2_111099; ({ const Value t277658[] = {p_111097, t_111098, TX(2499), Value(6.25), made(SHAPE(1086), {Value((truthy(({ const bool t277663 = ({ Value t277662 = ({ Value t277660; t277660 = ({ const Value t277661 = get(q2_111099, NM(475), SITE(183220)); if (t277661.none()) goto L277659; get(t277661, NM(2041), SITE(183221)); }); L277659: t277660; }); !equal(t277662, ({ 0.0; undefined; })); }); t277663 ? Value(t277663) : held6_111100; })) ? 1.0 : (-1.0))), (truthy(held6_111100) ? TX(976) : TX(997)), Value(1.0)}), Value((-0.1))}; invoke(t277657, NM(2032), SITE(183222), t277658, uint32_t(6)); }); });
(void)({ const Value t277664 = q2_111099; ({ const Value t277665[] = {p_111097, t_111098, TX(2498), Value((truthy(held6_111100) ? 7.15 : 7.35)), made(SHAPE(2868), {Value((-1.0)), (truthy(held6_111100) ? TX(976) : TX(64)), Value(9.2)}), Value((-0.12))}; invoke(t277664, NM(2032), SITE(183223), t277665, uint32_t(6)); }); });
if (truthy(held6_111100)) {
{
(void)({ const Value t277666 = p_111097; ({ const Value t277667[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1712), G.INK22_5781, Value(0.01)}; invoke(t277666, NM(152), SITE(183224), t277667, uint32_t(7)); }); });
(void)({ const Value t277668 = p_111097; ({ const Value t277669[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1712), G.INK22_5781, Value(0.01)}; invoke(t277668, NM(152), SITE(183225), t277669, uint32_t(7)); }); });
}
}
return undefined;
}
// function 175529
Value w21213(const Call& c) { Globals& G = *now_; (void)c;   const Value i_111176 = c.fn->held_()[0]; const Value C6_111172 = c.fn->held_()[1];  Value p2_111177 = c[0]; 
(void)({ const Value t277936 = p2_111177; ({ const Value t277937[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_111176), 3.0) == 1.0) ? 0.42 : 0.55)), element(C6_111172, i_111176), G.INK22_5781, Value((truthy(Jmod(num(i_111176), 2.0)) ? 0.06 : 0.01))}; invoke(t277936, NM(152), SITE(183342), t277937, uint32_t(7)); }); });
if ((Jmod(num(i_111176), 3.0) == 0.0)) {
for (Walk t277938(listed({Value((-0.09)), Value(0.06)})); t277938.next();) { Value x_111178 = t277938.now();
(void)({ const Value t277939 = p2_111177; ({ const Value t277940[] = {x_111178, Value(0.5), Value(0.04), Value(0.4), TX(18034), Value(0.0)}; invoke(t277939, NM(152), SITE(183343), t277940, uint32_t(6)); }); });
}
}
return undefined;
}
// function 176103
Value w21327(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111546 = c[0]; 
(void)({ const Value t278776 = p3_111546; ({ const Value t278777[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17053), G.INK22_5781, Value(0.003)}; invoke(t278776, NM(236), SITE(183744), t278777, uint32_t(4)); }); });
(void)({ const Value t278778 = p3_111546; ({ const Value t278779[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1712), Value(0.012)}; invoke(t278778, NM(270), SITE(183745), t278779, uint32_t(3)); }); });
return undefined;
}
// envelope 176155
Value w21337(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111578 = c[0]; 
return ({ const Value t278851[] = {Value(0.8), Value(0.0), Value(function(w21338, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(736), Value((-8.0)), Value(0.5)})}), Value(function(w21339, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278851, uint32_t(4)); });
}
// scene 176788
Value w21448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t279796 = listOf(c[0]); Value name_111911 = element(t279796, 1.0); Value t279797 = element(t279796, 2.0); if (t279797.undef()) t279797 = TX(2); Value here3_111912 = t279797; 
(void)({ const Value t279798 = name_111911; set(self, NM(194), t279798, SITE(184465)); t279798; });
(void)({ Value t279802 = get(self, NM(1419), SITE(184470)); ({ const Value t279801 = ({ const Value t279799 = self; ({ const Value t279800[] = {get(self, NM(631), SITE(184466)), name_111911, get(self, NM(1639), SITE(184467)), get(self, NM(53), SITE(184468))}; invoke(t279799, NM(936), SITE(184469), t279800, uint32_t(4)); }); }); set(t279802, NM(1065), t279801, SITE(184471)); t279801; }); });
(void)({ Value t279804 = get(get(self, NM(1419), SITE(184472)), NM(232), SITE(184473)); ({ const Value t279803 = add(name_111911, Value(chance())); set(t279804, NM(208), t279803, SITE(184474)); t279803; }); });
(void)({ const Value t279805 = get(self, NM(1419), SITE(184475)); ({ const Value t279806[] = {name_111911, here3_111912}; invoke(t279805, NM(2469), SITE(184476), t279806, uint32_t(2)); }); });
return undefined;
}
// count 176967
Value w21481(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_111949 = c.fn->held_()[0];  Value v_111955 = c[0]; 
Value b_111956 = ({ const Value t280016 = el2_111949; ({ const Value t280017[] = {TX(18314)}; invoke(t280016, NM(2417), SITE(184699), t280017, uint32_t(1)); }); });
if (truthy(b_111956)) {
{
(void)({ const Value t280019 = ({ const Value t280018[] = {v_111955}; call(G.___5858, undefined, t280018, uint32_t(1)); }); set(b_111956, NM(2365), t280019, SITE(184700)); t280019; });
(void)({ const Value t280020 = get(b_111956, NM(18), SITE(184701)); ({ const Value t280021[] = {TX(18315), Value(less(v_111955, Value(0.0), 0))}; invoke(t280020, NM(19), SITE(184702), t280021, uint32_t(2)); }); });
}
}
return undefined;
}
// out 177236
Value w21516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112008 = c[0]; 
(void)({ const Value t280362 = self; invoke(t280362, NM(2158), SITE(185080), nullptr, uint32_t(0)); });
(void)({ const Value t280363 = listed({TX(2937)}); set(self, NM(53), t280363, SITE(185081)); t280363; });
Value s2_112009 = get(self, NM(77), SITE(185082)); Value j_112010 = ({ const Value t280364 = get(s2_112009, NM(428), SITE(185083)); ({ const Value t280365[] = {Value(function(w21517, "", 1, {c2_112008}, 2))}; invoke(t280364, NM(370), SITE(185084), t280365, uint32_t(1)); }); }); Value car3_112011 = ({ const Value t280371 = ({ Value t280367; t280367 = ({ const Value t280368 = j_112010; if (t280368.none()) goto L280366; get(t280368, NM(957), SITE(185085)); }); L280366: t280367; }); truthy(t280371) ? t280371 : ({ const Value t280369 = get(s2_112009, NM(1417), SITE(185086)); ({ const Value t280370[] = {Value(function(w21518, "", 1, {c2_112008}, 2))}; invoke(t280369, NM(370), SITE(185087), t280370, uint32_t(1)); }); }); }); Value extra2_112012 = ({ Obj* t280372 = object(2); copyInto(t280372, (truthy(j_112010) ? made(SHAPE(2923), {get(j_112010, NM(49), SITE(185088))}) : Value(object()))); copyInto(t280372, (truthy(get(c2_112008, NM(1474), SITE(185090))) ? made(SHAPE(2924), {get(c2_112008, NM(1474), SITE(185089))}) : Value(object()))); Value{t280372}; });
(void)({ const Value t280373 = get(self, NM(3587), SITE(185091)); ({ const Value t280374[] = {f5394(s2_112009, car3_112011), made(SHAPE(2925), {made(SHAPE(2926), {s2_112009, ({ const Value t280375[] = {car3_112011}; call(G.tellsOf_5060, undefined, t280375, uint32_t(1)); }), ({ const Value t280379 = ({ Value t280377; t280377 = ({ const Value t280378 = j_112010; if (t280378.none()) goto L280376; get(t280378, NM(1526), SITE(185092)); }); L280376: t280377; }); truthy(t280379) ? t280379 : Value((truthy(get(c2_112008, NM(1474), SITE(185093))) ? 6.0 : 0.0)); }), (truthy(({ const Value t280380 = j_112010; truthy(t280380) ? t280380 : get(c2_112008, NM(1474), SITE(185095)); })) ? get(c2_112008, NM(2009), SITE(185094)) : TX(2)), ({ Value t280382; t280382 = ({ const Value t280383 = j_112010; if (t280383.none()) goto L280381; get(t280383, NM(888), SITE(185096)); }); L280381: t280382; }), Value(!!truthy(({ Value t280385; t280385 = ({ const Value t280386 = j_112010; if (t280386.none()) goto L280384; get(t280386, NM(957), SITE(185097)); }); L280384: t280385; }))), get(c2_112008, NM(1474), SITE(185098)), ({ const Value t280387[] = {s2_112009, (truthy(j_112010) ? get(j_112010, NM(49), SITE(185099)) : get(car3_112011, NM(49), SITE(185100)))}; call(G.roadSky_5125, undefined, t280387, uint32_t(2)); })}), Value(function(w21519, "done", 1, {c2_112008, extra2_112012, self}, 2))})}; invoke(t280373, NM(1901), SITE(185101), t280374, uint32_t(2)); }); });
return undefined;
}
// event_ 177344
Value w21529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_112037 = c[0]; 
Value s2_112038 = get(self, NM(77), SITE(185307)); Value e_112039 = get(s2_112038, NM(798), SITE(185308));
if ((!truthy(e_112039) || !truthy(({ const Value t280526[] = {get(e_112039, NM(158), SITE(185309))}; call(G.shows2_5764, undefined, t280526, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_112040 = ({ const Value t280527 = get(s2_112038, NM(1417), SITE(185310)); ({ const Value t280528[] = {Value(function(w21530, "", 1, {}, 2))}; invoke(t280527, NM(52), SITE(185311), t280528, uint32_t(1)); }); }); Value named_112041 = ({ const Value t280529 = mine5_112040; ({ const Value t280530[] = {Value(function(w21531, "", 1, {e_112039}, 2))}; invoke(t280529, NM(52), SITE(185312), t280530, uint32_t(1)); }); }); Value own9_112042 = ({ const Value t280543 = ({ const Value t280542 = ({ const Value t280541 = ({ const Value t280537 = ({ const Value t280533 = get(e_112039, NM(251), SITE(185313)); !truthy(t280533) ? t280533 : ({ const Value t280531 = mine5_112040; ({ const Value t280532[] = {Value(function(w21532, "", 1, {e_112039}, 2))}; invoke(t280531, NM(370), SITE(185314), t280532, uint32_t(1)); }); }); }); truthy(t280537) ? t280537 : ({ const Value t280536 = ({ const Value t280534 = listed({TX(3057), TX(15782)}); ({ const Value t280535[] = {get(e_112039, NM(158), SITE(185315))}; invoke(t280534, NM(292), SITE(185316), t280535, uint32_t(1)); }); }); !truthy(t280536) ? t280536 : element(named_112041, 0.0); }); }); truthy(t280541) ? t280541 : ({ const bool t280540 = equal(get(e_112039, NM(158), SITE(185317)), TX(15745)); !t280540 ? Value(t280540) : ({ const Value t280538 = mine5_112040; ({ const Value t280539[] = {Value(function(w21533, "", 1, {}, 2))}; invoke(t280538, NM(370), SITE(185318), t280539, uint32_t(1)); }); }); }); }); truthy(t280542) ? t280542 : get(f5457(s2_112038), NM(957), SITE(185319)); }); truthy(t280543) ? t280543 : element(mine5_112040, 0.0); });
Value way3_112044 = ({ const Value t280553 = get(e_112039, NM(1124), SITE(185320)); !truthy(t280553) ? t280553 : ({ const Value t280551 = ({ const Value t280544 = global(NM(50), SITE(185321)); ({ const Value t280545[] = {({ const Value t280550 = ({ Value t280547; t280547 = ({ const Value t280549 = ({ Value t280548 = G.KITS_94; element(t280548, get(e_112039, NM(1124), SITE(185322))); }); if (t280549.none()) goto L280546; get(t280549, NM(1952), SITE(185323)); }); L280546: t280547; }); truthy(t280550) ? t280550 : Value(object()); })}; invoke(t280544, NM(458), SITE(185324), t280545, uint32_t(1)); }); }); ({ const Value t280552[] = {Value(function(w21535, "", 1, {e_112039}, 2))}; invoke(t280551, NM(370), SITE(185325), t280552, uint32_t(1)); }); }); }); Value id_112045 = ({ const Value t280560 = ({ const Value t280559 = get(e_112039, NM(49), SITE(185326)); truthy(t280559) ? t280559 : ({ const bool t280558 = equal(way3_112044, TX(2847)); !t280558 ? Value(t280558) : ({ const Value t280556 = ({ const Value t280554 = global(NM(50), SITE(185327)); ({ const Value t280555[] = {G.RIVALS_4981}; invoke(t280554, NM(458), SITE(185328), t280555, uint32_t(1)); }); }); ({ const Value t280557[] = {Value(function(w21537, "", 1, {e_112039}, 2))}; invoke(t280556, NM(370), SITE(185329), t280557, uint32_t(1)); }); }); }); }); truthy(t280560) ? t280560 : null; }); Value r_112046 = element(G.RIVALS_4981, id_112045); Value job3_112047 = get(e_112039, NM(371), SITE(185330)); bool joke_112048 = (equal(get(e_112039, NM(158), SITE(185331)), TX(3092)) && !truthy(({ const Value t280561 = regex(TX(18347), ""); ({ const Value t280562[] = {get(e_112039, NM(37), SITE(185332))}; invoke(t280561, NM(225), SITE(185333), t280562, uint32_t(1)); }); })));
(void)({ const Value t280563 = get(self, NM(966), SITE(185334)); ({ const Value t280564[] = {made(SHAPE(2930), {({ const Value t280565 = listed({get(s2_112038, NM(131), SITE(185335)), get(s2_112038, NM(411), SITE(185336)), get(s2_112038, NM(1957), SITE(185337)), get(e_112039, NM(158), SITE(185338)), get(e_112039, NM(1124), SITE(185339)), get(e_112039, NM(1985), SITE(185340)), id_112045}); invoke(t280565, NM(17), SITE(185341), nullptr, uint32_t(0)); }), get(e_112039, NM(158), SITE(185342)), way3_112044, id_112045, get(e_112039, NM(1124), SITE(185343)), ({ Value t280567; t280567 = ({ const Value t280569 = ({ Value t280568 = G.KITS_94; element(t280568, get(e_112039, NM(1124), SITE(185344))); }); if (t280569.none()) goto L280566; get(t280569, NM(6), SITE(185345)); }); L280566: t280567; }), ({ const Value t280570 = regex(TX(18348), ""); ({ const Value t280571[] = {get(e_112039, NM(37), SITE(185346))}; invoke(t280570, NM(225), SITE(185347), t280571, uint32_t(1)); }); }), Value(Jmod(num(get(s2_112038, NM(131), SITE(185348))), 997.0)), get(s2_112038, NM(1957), SITE(185349)), Value(joke_112048), Value(!truthy(own9_112042)), (truthy(own9_112042) ? f21534(own9_112042) : made(SHAPE(1081), {Value(9.0), Value(0.0)})), (truthy(get(e_112039, NM(198), SITE(185355))) ? f21534(get(get(e_112039, NM(198), SITE(185350)), NM(957), SITE(185351))) : (truthy(r_112046) ? made(SHAPE(2931), {get(r_112046, NM(135), SITE(185352)), ({ const Value t280572[] = {get(r_112046, NM(135), SITE(185353)), ({ const Value t280573[] = {get(r_112046, NM(140), SITE(185354))}; call(G.idOf_1451, undefined, t280573, uint32_t(1)); }), null}; call(G.other_1454, undefined, t280572, uint32_t(3)); })}) : made(SHAPE(1081), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t280574 = regex(TX(2840), "i"); ({ const Value t280575[] = {get(e_112039, NM(1994), SITE(185356))}; invoke(t280574, NM(225), SITE(185357), t280575, uint32_t(1)); }); })) ? TX(2840) : TX(2821)), get(e_112039, NM(1985), SITE(185358)), ({ const Value t280577 = job3_112047; !truthy(t280577) ? t280577 : made(SHAPE(2932), {(equal(get(job3_112047, NM(158), SITE(185360)), TX(2570)) ? get(job3_112047, NM(135), SITE(185359)) : null), ({ const Value t280576[] = {get(job3_112047, NM(888), SITE(185361))}; call(G.___5858, undefined, t280576, uint32_t(1)); }), (equal(get(job3_112047, NM(158), SITE(185362)), TX(2570)) ? TX(18349) : TX(18350))}); }), ({ const Value t280578[] = {s2_112038}; call(G.homeOf_5362, undefined, t280578, uint32_t(1)); }), ({ const Value t280579[] = {get(s2_112038, NM(1957), SITE(185363))}; call(G.seasonOf_4881, undefined, t280579, uint32_t(1)); }), get(g_112037, NM(1994), SITE(185364))})}; invoke(t280563, NM(466), SITE(185365), t280564, uint32_t(1)); }); });
return TX(18351);
}
// press2 178534
Value w21748(const Call& c) { (void)c;     Value el2_112470 = c[0]; Value down5_112471 = c[1]; Value up6_112472 = c[2]; Value out10_112473 = c[3]; Value t282159 = c[4]; if (t282159.undef()) t282159 = Value(function(w21749, "can5", 0, {out10_112473}, 2)); Value can5_112474 = t282159; 
Box* id_112475 = box(null); Box* r_112476 = box(null); Box* gone2_112477 = box(Value(false));

(void)({ const Value t282160 = el2_112470; ({ const Value t282161[] = {TX(4851), Value(function(w21751, "", 1, {el2_112470, Value(reinterpret_cast<uint64_t>(id_112475), 0), Value(reinterpret_cast<uint64_t>(gone2_112477), 0), Value(reinterpret_cast<uint64_t>(r_112476), 0), down5_112471}, 2))}; invoke(t282160, NM(2402), SITE(186885), t282161, uint32_t(2)); }); });
if (truthy(out10_112473)) {
(void)({ const Value t282162 = el2_112470; ({ const Value t282163[] = {TX(4852), Value(function(w21752, "", 1, {Value(reinterpret_cast<uint64_t>(id_112475), 0), can5_112474, Value(reinterpret_cast<uint64_t>(gone2_112477), 0), Value(reinterpret_cast<uint64_t>(r_112476), 0), el2_112470, out10_112473}, 2))}; invoke(t282162, NM(2402), SITE(186886), t282163, uint32_t(2)); }); });
}
for (Walk t282164(listed({TX(4853), TX(4854)})); t282164.next();) { Value n3_112487 = t282164.now();
(void)({ const Value t282165 = el2_112470; ({ const Value t282166[] = {n3_112487, Value(function(w21754, "", 1, {Value(reinterpret_cast<uint64_t>(id_112475), 0), out10_112473, n3_112487, Value(reinterpret_cast<uint64_t>(gone2_112477), 0), can5_112474, el2_112470, up6_112472}, 2))}; invoke(t282165, NM(2402), SITE(186887), t282166, uint32_t(2)); }); });
}
return undefined;
}
// function 178626
Value w21761(const Call& c) { Globals& G = *now_; (void)c;     Value e_112498 = c[0]; 
if (truthy(({ const Value t282239 = ({ const Value t282235 = G.maybe_5962; !truthy(t282235) ? t282235 : Value(({ Value t282234 = get(e_112498, NM(2406), SITE(186957)); equal(t282234, get(get(G.maybe_5962, NM(231), SITE(186958)), NM(2406), SITE(186959))); })); }); !truthy(t282239) ? t282239 : Value((({ double t282238 = ({ Value t282236 = get(e_112498, NM(2400), SITE(186960)); (num(t282236) - num(get(get(G.maybe_5962, NM(231), SITE(186961)), NM(2400), SITE(186962)))); }); Jhypot(t282238, ({ Value t282237 = get(e_112498, NM(2401), SITE(186963)); (num(t282237) - num(get(get(G.maybe_5962, NM(231), SITE(186964)), NM(2401), SITE(186965)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t282240 = e_112498; set(G.maybe_5962, NM(231), t282240, SITE(186966)); t282240; });
(void)call(G.stays_5969, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 179461
Value w21916(const Call& c) { (void)c;     Value k_112645 = c[0]; 
return element(k_112645, 1.0);
}
// function 179620
Value w21985(const Call& c) { Globals& G = *now_; (void)c;     Value e_112729 = c[0]; 
Value b_112730 = ({ const Value t283389 = get(e_112729, NM(3609), SITE(188105)); ({ const Value t283390[] = {TX(19076)}; invoke(t283389, NM(3610), SITE(188106), t283390, uint32_t(1)); }); });
if (!truthy(b_112730)) {
return undefined;
}
const Value t283391 = get(b_112730, NM(2410), SITE(188107)); needObject(t283391); Value p_112731 = get(t283391, NM(236), SITE(188108)); Value v_112732 = get(t283391, NM(182), SITE(188109)); const Value t283394 = listOf(({ const Value t283392 = p_112731; ({ const Value t283393[] = {TX(2846)}; invoke(t283392, NM(20), SITE(188110), t283393, uint32_t(1)); }); })); Value g_112733 = element(t283394, 0.0); Value k_112734 = element(t283394, 1.0);
if (equal(p_112731, TX(5035))) {
{
(void)(G.asking_6112 = (G.chosen_6113 = null));
(void)({ const Value t283395 = null; set(G.pad2_6168, NM(881), t283395, SITE(188111)); t283395; });
return f6341(G.sheet9_6094, undefined);
}
}
if (equal(p_112731, TX(19077))) {
{
(void)(G.asking_6112 = (equal(G.asking_6112, v_112732) ? null : v_112732));
(void)({ const Value t283396 = null; set(G.pad2_6168, NM(881), t283396, SITE(188112)); t283396; });
if (truthy(G.asking_6112)) {
(void)({ const Value t283397 = G.pad2_6168; ({ const Value t283398[] = {Value(function(w21986, "", 1, {}, 2))}; invoke(t283397, NM(1933), SITE(188113), t283398, uint32_t(1)); }); });
}
}
}
if (equal(p_112731, TX(19078))) {
{
(void)({ Value t283402 = G.rum_6167; ({ const Value t283401 = ({ const Value t283400 = ({ Value t283399 = G.POWER2_4876; element(t283399, get(get(G.S36_5897, NM(2408), SITE(188114)), NM(3369), SITE(188115))); }); truthy(t283400) ? t283400 : Value(1.0); }); set(t283402, NM(1420), t283401, SITE(188116)); t283401; }); });
(void)({ const Value t283403 = G.rum_6167; invoke(t283403, NM(225), SITE(188117), nullptr, uint32_t(0)); });
(void)({ const bool t283404 = true; set(G.rum_6167, NM(2137), Value(t283404), SITE(188118)); t283404; });
}
}
if (equal(p_112731, TX(19079))) {
{
Value c2_112740 = ({ const Value t283405 = G.store4_4638; ({ const Value t283406[] = {TX(97), Value(object())}; invoke(t283405, NM(191), SITE(188119), t283406, uint32_t(2)); }); });
(void)eraseName(c2_112740, NM(16));
(void)({ const Value t283407 = G.store4_4638; ({ const Value t283408[] = {TX(97), c2_112740}; invoke(t283407, NM(194), SITE(188120), t283408, uint32_t(2)); }); });
(void)f6359();
}
}
if (equal(p_112731, TX(2536))) {
(void)(G.chosen_6113 = (equal(G.chosen_6113, v_112732) ? null : v_112732));
}
if (equal(p_112731, TX(19080))) {
{
Value m3_112741 = ({ const Value t283409 = global(NM(50), SITE(188121)); ({ const Value t283410[] = {({ const Value t283413 = ({ const Value t283411 = global(NM(50), SITE(188122)); ({ const Value t283412[] = {get(G.pad2_6168, NM(16), SITE(188123))}; invoke(t283411, NM(51), SITE(188124), t283412, uint32_t(1)); }); }); ({ const Value t283414[] = {Value(function(w21989, "", 1, {}, 2))}; invoke(t283413, NM(16), SITE(188125), t283414, uint32_t(1)); }); })}; invoke(t283409, NM(1111), SITE(188126), t283410, uint32_t(1)); }); });
if (truthy(v_112732)) {
(void)({ const Value t283418 = ({ const Value t283417 = ({ Arr* t283415 = array(2); spread(t283415, ({ const Value t283416[] = {element(m3_112741, v_112732)}; call(G.codes_4864, undefined, t283416, uint32_t(1)); })); t283415->push(G.chosen_6113); Value{t283415}; }); invoke(t283417, NM(17), SITE(188127), nullptr, uint32_t(0)); }); put(m3_112741, v_112732, t283418); t283418; });
}
(void)({ const Value t283419[] = {made(SHAPE(2961), {m3_112741})}; call(G.padPut_6129, undefined, t283419, uint32_t(1)); });
}
}
if (equal(g_112733, TX(97))) {
{
if ((equal(k_112734, TX(19081)) || equal(k_112734, TX(19082)))) {
(void)({ const Value t283420[] = {({ Obj* t283421 = object(2); { const Name k_ = nameOf(k_112734); t283421->put(k_, Value(num(v_112732))); } t283421->put(NM(16), Value(object())); Value{t283421}; })}; call(G.padPut_6129, undefined, t283420, uint32_t(1)); });
} else {
(void)({ const Value t283422[] = {({ Obj* t283423 = object(1); { const Name k_ = nameOf(k_112734); t283423->put(k_, (equal(k_112734, TX(2757)) ? v_112732 : Value(num(v_112732)))); } Value{t283423}; })}; call(G.padPut_6129, undefined, t283422, uint32_t(1)); });
}
}
}
if (equal(p_112731, TX(3020))) {
return ({ const Value t283427 = f6341(v_112732, Value(true)); truthy(t283427) ? t283427 : Value(({ const double t283426 = 0.0; set(({ const Value t283424 = G.shEl_6097; ({ const Value t283425[] = {TX(4875)}; invoke(t283424, NM(2417), SITE(188128), t283425, uint32_t(1)); }); }), NM(2418), Value(t283426), SITE(188129)); t283426; })); });
}
if (equal(p_112731, TX(19083))) {
{
if (truthy(({ const Value t283428 = G.shown2_6099; ({ const Value t283429[] = {v_112732}; invoke(t283428, NM(57), SITE(188130), t283429, uint32_t(1)); }); }))) { (void)({ const Value t283430 = G.shown2_6099; ({ const Value t283431[] = {v_112732}; invoke(t283430, NM(516), SITE(188131), t283431, uint32_t(1)); }); });
 } else { (void)({ const Value t283432 = G.shown2_6099; ({ const Value t283433[] = {v_112732}; invoke(t283432, NM(247), SITE(188132), t283433, uint32_t(1)); }); });
 }
Value n3_112745 = ({ const Value t283434 = G.shEl_6097; ({ const Value t283435[] = {glue({TX(19084), v_112732, TX(14080)})}; invoke(t283434, NM(2417), SITE(188133), t283435, uint32_t(1)); }); });
(void)({ const bool t283438 = !truthy(({ const Value t283436 = G.shown2_6099; ({ const Value t283437[] = {v_112732}; invoke(t283436, NM(57), SITE(188134), t283437, uint32_t(1)); }); })); set(n3_112745, NM(979), Value(t283438), SITE(188135)); t283438; });
(void)({ const Value t283439 = b_112730; ({ const Value t283440[] = {TX(19085), ({ const Value t283441 = G.shown2_6099; ({ const Value t283442[] = {v_112732}; invoke(t283441, NM(57), SITE(188136), t283442, uint32_t(1)); }); })}; invoke(t283439, NM(2404), SITE(188137), t283440, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_112733, TX(62))) {
{
(void)({ Value t283444 = get(G.S36_5897, NM(2335), SITE(188138)); ({ const double t283443 = num(v_112732); put(t283444, k_112734, Value(t283443)); t283443; }); });
(void)({ const Value t283445 = G.store4_4638; ({ const Value t283446[] = {TX(62), get(G.S36_5897, NM(2335), SITE(188139))}; invoke(t283445, NM(194), SITE(188140), t283446, uint32_t(2)); }); });
(void)({ const Value t283447 = G.pa_5879; ({ const Value t283448[] = {get(G.S36_5897, NM(2335), SITE(188141))}; invoke(t283447, NM(2416), SITE(188142), t283448, uint32_t(1)); }); });
(void)f6305();
if (!equal(k_112734, TX(4634))) {
(void)({ const Value t283449[] = {Value(function(w21991, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1060), SITE(188143)), undefined, t283449, uint32_t(2)); });
}
}
}
if ((equal(p_112731, TX(19086)) && !truthy(({ const Value t283450 = get(b_112730, NM(18), SITE(188144)); ({ const Value t283451[] = {TX(2461)}; invoke(t283450, NM(2393), SITE(188145), t283451, uint32_t(1)); }); })))) {
{
(void)f6303();
(void)({ const Value t283452 = G.drivers_4640; ({ const Value t283453[] = {Value(num(v_112732))}; invoke(t283452, NM(625), SITE(188146), t283453, uint32_t(1)); }); });
return ({ const Value t283454 = global(NM(2628), SITE(188147)); invoke(t283454, NM(4121), SITE(188148), nullptr, uint32_t(0)); });
}
}
if (equal(p_112731, TX(19087))) {
{
(void)f6303();
(void)({ const Value t283455 = G.drivers_4640; ({ const Value t283456[] = {TX(2)}; invoke(t283455, NM(247), SITE(188149), t283456, uint32_t(1)); }); });
return ({ const Value t283457 = global(NM(2628), SITE(188150)); invoke(t283457, NM(4121), SITE(188151), nullptr, uint32_t(0)); });
}
}
if (equal(p_112731, TX(19088))) {
{
if (!truthy(G.sureD_6138)) {
(void)(G.sureD_6138 = ({ const Value t283458[] = {Value(function(w21992, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1060), SITE(188152)), undefined, t283458, uint32_t(2)); }));
} else {
{
(void)({ const Value t283459[] = {G.sureD_6138}; call(global(NM(1240), SITE(188153)), undefined, t283459, uint32_t(1)); });
(void)(G.sureD_6138 = Value(0.0));
(void)({ Value t283461 = G.S36_5897; ({ const Value t283460 = ({ 0.0; undefined; }); set(t283461, NM(2369), t283460, SITE(188154)); t283460; }); });
(void)({ const Value t283462 = G.drivers_4640; ({ const Value t283463[] = {get(get(G.drivers_4640, NM(966), SITE(188155)), NM(49), SITE(188156))}; invoke(t283462, NM(2423), SITE(188157), t283463, uint32_t(1)); }); });
return ({ const Value t283464 = global(NM(2628), SITE(188158)); invoke(t283464, NM(4121), SITE(188159), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_112731, TX(2464))) {
{
(void)({ const Value t283465[] = {glue({TX(19089), get(get(G.drivers_4640, NM(966), SITE(188161)), NM(64), SITE(188162)), TX(14236)}), ({ const Value t283466 = G.drivers_4640; invoke(t283466, NM(3414), SITE(188163), nullptr, uint32_t(0)); })}; call(global(NM(4135), SITE(188160)), undefined, t283465, uint32_t(2)); });
}
}
if (equal(p_112731, TX(19090))) {
{
(void)({ const Value t283467[] = {Value(function(w21993, "", 1, {b_112730}, 2))}; call(global(NM(4136), SITE(188164)), undefined, t283467, uint32_t(1)); });
return undefined;
}
}
if (equal(p_112731, TX(18872))) {
{
(void)({ Value t283469 = G.S36_5897; ({ const double t283468 = num(v_112732); set(t283469, NM(2384), Value(t283468), SITE(188165)); t283468; }); });
(void)({ const Value t283470 = G.store4_4638; ({ const Value t283471[] = {TX(18872), get(G.S36_5897, NM(2384), SITE(188166))}; invoke(t283470, NM(194), SITE(188167), t283471, uint32_t(2)); }); });
if (!truthy(get(G.S36_5897, NM(2384), SITE(188168)))) {
(void)f6309(Value(true));
}
(void)f6305();
}
}
if (equal(p_112731, TX(3019))) {
(void)f6338(Value(num(v_112732)), undefined);
}
if (equal(g_112733, TX(19091))) {
(void)f6337(k_112734, Value(num(v_112732)));
}
if (truthy(({ const Value t283477 = ({ const Value t283476 = ({ const Value t283475 = ({ const Value t283474 = get(G.S36_5897, NM(1826), SITE(188169)); !truthy(t283474) ? t283474 : ({ const Value t283472 = listed({TX(2486), TX(2847), TX(18707), TX(3380), TX(4844), TX(19092)}); ({ const Value t283473[] = {p_112731}; invoke(t283472, NM(292), SITE(188170), t283473, uint32_t(1)); }); }); }); !truthy(t283475) ? t283475 : Value(!equal(v_112732, TX(4667))); }); !truthy(t283476) ? t283476 : Value(!equal(v_112732, TX(18696))); }); !truthy(t283477) ? t283477 : Value(!equal(v_112732, TX(18706))); }))) {
return undefined;
}
if ((equal(p_112731, TX(4780)) && !truthy(get(G.S36_5897, NM(1826), SITE(188171))))) {
(void)f6292(v_112732, undefined);
}
if (equal(p_112731, TX(2486))) {
{
(void)({ Value t283481 = G.S36_5897; ({ const double t283480 = ({ Value t283479 = G.S36_5897; ({ const double t283478 = num(v_112732); set(t283479, NM(1360), Value(t283478), SITE(188172)); t283478; }); }); set(t283481, NM(352), Value(t283480), SITE(188173)); t283480; }); });
(void)({ const Value t283482 = G.store4_4638; ({ const Value t283483[] = {TX(2486), get(G.S36_5897, NM(352), SITE(188174))}; invoke(t283482, NM(194), SITE(188175), t283483, uint32_t(2)); }); });
(void)f6297(undefined);
if (equal(get(G.S36_5897, NM(337), SITE(188176)), TX(213))) {
(void)({ const Value t283484 = G.garage2_6149; ({ const Value t283485[] = {call(G.mineNow_5914, undefined, nullptr, uint32_t(0))}; invoke(t283484, NM(388), SITE(188177), t283485, uint32_t(1)); }); });
}
}
}
if (equal(p_112731, TX(2847))) {
{
(void)({ const Value t283486 = v_112732; set(G.S36_5897, NM(1800), t283486, SITE(188178)); t283486; });
(void)({ const Value t283487 = G.store4_4638; ({ const Value t283488[] = {TX(2847), v_112732}; invoke(t283487, NM(194), SITE(188179), t283488, uint32_t(2)); }); });
(void)f6314();
}
}
if (equal(p_112731, TX(18707))) {
{
(void)({ Value t283490 = G.S36_5897; ({ const double t283489 = num(v_112732); set(t283490, NM(2391), Value(t283489), SITE(188180)); t283489; }); });
(void)({ const Value t283491 = G.store4_4638; ({ const Value t283492[] = {TX(18707), Value(num(v_112732))}; invoke(t283491, NM(194), SITE(188181), t283492, uint32_t(2)); }); });
(void)f6314();
}
}
if (equal(p_112731, TX(3380))) {
{
(void)({ Value t283494 = G.S36_5897; ({ const double t283493 = num(v_112732); set(t283494, NM(1781), Value(t283493), SITE(188182)); t283493; }); });
(void)({ const Value t283495 = G.store4_4638; ({ const Value t283496[] = {TX(3380), Value(num(v_112732))}; invoke(t283495, NM(194), SITE(188183), t283496, uint32_t(2)); }); });
(void)f6305();
(void)({ Value t283498 = G.strip4_5889; ({ const Value t283497 = get(G.S36_5897, NM(1781), SITE(188184)); set(t283498, NM(1781), t283497, SITE(188185)); t283497; }); });
}
}
if (equal(p_112731, TX(1050))) {
{
(void)({ Value t283500 = G.S36_5897; ({ const double t283499 = num(v_112732); set(t283500, NM(755), Value(t283499), SITE(188186)); t283499; }); });
(void)({ const Value t283501 = G.store4_4638; ({ const Value t283502[] = {TX(1050), get(G.S36_5897, NM(755), SITE(188187))}; invoke(t283501, NM(194), SITE(188188), t283502, uint32_t(2)); }); });
(void)f6305();
}
}
if (equal(g_112733, TX(14321))) {
{
(void)({ const Value t283503 = G.tour_6143; ({ const Value t283504[] = {k_112734, Value(num(v_112732))}; invoke(t283503, NM(466), SITE(188189), t283504, uint32_t(2)); }); });
(void)({ const Value t283505 = G.tour_6143; invoke(t283505, NM(388), SITE(188190), nullptr, uint32_t(0)); });
if (equal(k_112734, TX(1813))) {
(void)call(G.homeland_6060, undefined, nullptr, uint32_t(0));
}
}
}
if ((equal(p_112731, TX(18825)) && !truthy(get(G.S36_5897, NM(1826), SITE(188191))))) {
{
Value n3_112747 = ({ const Value t283506 = G.tour_6143; ({ const Value t283507[] = {v_112732}; invoke(t283506, NM(4137), SITE(188192), t283507, uint32_t(1)); }); });
if (truthy(n3_112747)) {
{
(void)({ const Value t283508 = G.tour_6143; invoke(t283508, NM(388), SITE(188193), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5897, NM(1047), SITE(188194)), TX(2832))) {
{
(void)({ const Value t283509 = G.host3_5878; ({ const Value t283510[] = {TX(4844)}; invoke(t283509, NM(2366), SITE(188195), t283510, uint32_t(1)); }); });
(void)({ const Value t283511[] = {add(n3_112747, TX(19093)), TX(2), Value(4000.0)}; call(G.say4_7355, undefined, t283511, uint32_t(3)); });
}
}
(void)f6341(G.sheet9_6094, undefined);
if (!equal(get(G.S36_5897, NM(337), SITE(188196)), TX(2832))) {
(void)f6348(TX(2832), undefined);
}
return undefined;
}
}
}
}
if (equal(p_112731, TX(19094))) {
{
(void)({ const Value t283512 = G.tour_6143; invoke(t283512, NM(1299), SITE(188197), nullptr, uint32_t(0)); });
(void)({ const Value t283513 = G.tour_6143; invoke(t283513, NM(388), SITE(188198), nullptr, uint32_t(0)); });
}
}
if (equal(g_112733, TX(3216))) {
{
(void)({ Value t283515 = get(G.S36_5897, NM(1064), SITE(188199)); ({ const double t283514 = num(v_112732); put(t283515, k_112734, Value(t283514)); t283514; }); });
(void)({ const Value t283516 = G.store4_4638; ({ const Value t283517[] = {TX(3216), get(G.S36_5897, NM(1064), SITE(188200))}; invoke(t283516, NM(194), SITE(188201), t283517, uint32_t(2)); }); });
if (equal(k_112734, TX(19095))) {
(void)({ const Value t283518 = G.report_207; ({ const Value t283519[] = {Value(num(v_112732))}; invoke(t283518, NM(380), SITE(188202), t283519, uint32_t(1)); }); });
}
(void)f6340();
if (equal(get(G.S36_5897, NM(337), SITE(188203)), TX(213))) {
(void)({ const Value t283520 = G.garage2_6149; ({ const Value t283521[] = {call(G.mineNow_5914, undefined, nullptr, uint32_t(0))}; invoke(t283520, NM(388), SITE(188204), t283521, uint32_t(1)); }); });
}
}
}
if (equal(g_112733, TX(19096))) {
{
(void)({ Value t283523 = get(G.S36_5897, NM(2408), SITE(188205)); ({ const double t283522 = num(v_112732); put(t283523, k_112734, Value(t283522)); t283522; }); });
(void)({ const Value t283524 = G.store4_4638; ({ const Value t283525[] = {TX(19096), get(G.S36_5897, NM(2408), SITE(188206))}; invoke(t283524, NM(194), SITE(188207), t283525, uint32_t(2)); }); });
(void)f6340();
if (equal(k_112734, TX(19097))) {
{
(void)({ const Value t283526 = TX(2); set(G.tilt_6092, NM(538), t283526, SITE(188208)); t283526; });
(void)call(G.tiltNow_6093, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_112731, TX(14306))) {
{
Value l_112748 = ({ Arr* t283527 = array(1); spread(t283527, ({ const Value t283528 = get(get(G.S36_5897, NM(1064), SITE(188209)), NM(109), SITE(188210)); truthy(t283528) ? t283528 : G.SIDE_STD_81; })); Value{t283527}; });
if (!truthy(v_112732)) {
(void)(l_112748 = null);
} else {
if (truthy(({ const Value t283529 = l_112748; ({ const Value t283530[] = {v_112732}; invoke(t283529, NM(292), SITE(188211), t283530, uint32_t(1)); }); }))) {
(void)(l_112748 = ({ const Value t283531 = l_112748; ({ const Value t283532[] = {Value(function(w21994, "", 1, {v_112732}, 2))}; invoke(t283531, NM(52), SITE(188212), t283532, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t283533 = l_112748; ({ const Value t283534[] = {v_112732}; invoke(t283533, NM(2), SITE(188213), t283534, uint32_t(1)); }); });
if (less(lengthOf(l_112748, SITE(188214)), Value(8.0), 1)) {
(void)({ const Value t283535 = l_112748; invoke(t283535, NM(257), SITE(188215), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t283537 = get(G.S36_5897, NM(1064), SITE(188216)); ({ const Value t283536 = l_112748; set(t283537, NM(109), t283536, SITE(188217)); t283536; }); });
(void)({ const Value t283538 = G.store4_4638; ({ const Value t283539[] = {TX(3216), get(G.S36_5897, NM(1064), SITE(188218))}; invoke(t283538, NM(194), SITE(188219), t283539, uint32_t(2)); }); });
(void)f6340();
}
}
if (equal(p_112731, TX(4581))) {
return f6377(Value(true));
}
if (equal(p_112731, TX(4844))) {
(void)({ const Value t283540 = G.RESET_6135; const Value t283541 = element(t283540, v_112732); call(t283541, t283540, nullptr, uint32_t(0)); });
}
if (equal(p_112731, TX(19092))) {
{
if (!truthy(G.sure2_6137)) {
{
(void)(G.sure2_6137 = ({ const Value t283542[] = {Value(function(w21995, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1060), SITE(188220)), undefined, t283542, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t283543[] = {G.sure2_6137}; call(global(NM(1240), SITE(188221)), undefined, t283543, uint32_t(1)); });
(void)(G.sure2_6137 = Value(0.0));
(void)({ const double t283544 = 1.0; set(G.S36_5897, NM(438), Value(t283544), SITE(188222)); t283544; });
for (Walk t283545(({ const Value t283546 = global(NM(50), SITE(188223)); ({ const Value t283547[] = {G.RESET_6135}; invoke(t283546, NM(1319), SITE(188224), t283547, uint32_t(1)); }); })); t283545.next();) { Value f3_112750 = t283545.now();
(void)call(f3_112750, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6341(G.sheet9_6094, Value(true));
(void)f6344();
return undefined;
}
// tour 180040
Value w22029(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_6143;
}
// function 180267
Value w22115(const Call& c) { (void)c;     Value b_112818 = c[0]; 
return get(get(b_112818, NM(2410), SITE(188509)), NM(945), SITE(188510));
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f18, "roadshape.js:67 h4"},
{(const void*)w92, "leafwork.js:18 function"},
{(const void*)w254, "alpsview.js:109 function"},
{(const void*)w273, "window.js:20 function"},
{(const void*)w290, "germanyland.js:114 function"},
{(const void*)w291, "germanyland.js:115 function"},
{(const void*)w548, "figure.js:146 function"},
{(const void*)w812, "stationroom.js:92 function"},
{(const void*)w917, "restplace.js:52 function"},
{(const void*)g1028, "stationlocal.js:109 function"}, {(const void*)w1028, "stationlocal.js:109 function"},
{(const void*)g1042, "stationlocal.js:114 function"}, {(const void*)w1042, "stationlocal.js:114 function"},
{(const void*)w1088, "stationlocal.js:139 function"},
{(const void*)g1113, "stationlocal.js:157 function"}, {(const void*)w1113, "stationlocal.js:157 function"},
{(const void*)w1196, "stationwild.js:33 function"},
{(const void*)w1199, "stationwild.js:39 function"},
{(const void*)g1241, "stationwild.js:56 function"}, {(const void*)w1241, "stationwild.js:56 function"},
{(const void*)w1249, "stationwild.js:57 function"},
{(const void*)g1266, "stationwild.js:62 function"}, {(const void*)w1266, "stationwild.js:62 function"},
{(const void*)w1278, "stationwild.js:64 function"},
{(const void*)w1400, "stationmoonrest.js:38 function"},
{(const void*)g1453, "stationmoon.js:19 function"}, {(const void*)w1453, "stationmoon.js:19 function"},
{(const void*)w1482, "stationmoon.js:30 function"},
{(const void*)f1532, "stationlife.js:235 draw"},
{(const void*)f1794, "clouds.js:255 valley2"},
{(const void*)f1852, "roadcut.js:21 pt"},
{(const void*)w1867, "roadcut.js:43 function"},
{(const void*)f1891, "roadpaint.js:16 near13"}, {(const void*)w1891, "roadpaint.js:16 near13"},
{(const void*)w1896, "roadpaint.js:18 function"},
{(const void*)w1918, "roadpaint.js:48 function"},
{(const void*)f1975, "roadpaint.js:86 grass3"}, {(const void*)w1975, "roadpaint.js:86 grass3"},
{(const void*)f1979, "roadpaint.js:87 zw"}, {(const void*)w1979, "roadpaint.js:87 zw"},
{(const void*)w2012, "light.js:127 function"},
{(const void*)f2038, "roadview.js:246 deg"}, {(const void*)w2038, "roadview.js:246 deg"},
{(const void*)w2064, "roadview.js:368 function"},
{(const void*)w2139, "roadview.js:491 function"},
{(const void*)f2169, "roadview.js:526 mat5"}, {(const void*)w2169, "roadview.js:526 mat5"},
{(const void*)f2363, "roadview.js:290 nearAt"},
{(const void*)f2479, "alpsland.js:45 area5"},
{(const void*)w2530, "nevadaview.js:127 function"},
{(const void*)f2558, "nevadaland.js:35 to"},
{(const void*)w2612, "nevadaland.js:131 function"},
{(const void*)f2710, "africahouses.js:33 fire2"},
{(const void*)w2902, "asiaplaces.js:69 skyline3"},
{(const void*)w2906, "asiaplaces.js:72 function"},
{(const void*)f3003, "floridaview.js:91 lev"},
{(const void*)f3052, "floridaplaces.js:56 r"},
{(const void*)w3205, "mooncity.js:108 function"},
{(const void*)f3249, "mooncity.js:142 y"},
{(const void*)f3371, "moonlockview.js:51 live"},
{(const void*)w3475, "dreamview.js:174 function"},
{(const void*)w3594, "japantokyo.js:165 function"},
{(const void*)f3653, "japantowns.js:22 gate2"},
{(const void*)f3662, "japantowns.js:31 posthouse"},
{(const void*)f3697, "japansights.js:66 cardealer"}, {(const void*)w3697, "japansights.js:66 cardealer"},
{(const void*)w3815, "gorge.js:56 function"},
{(const void*)f3882, "earth.js:40 soft9"},
{(const void*)f3912, "earth.js:73 tone3"},
{(const void*)f3957, "earth.js:113 to"},
{(const void*)f3984, "steam.js:5 vapour"},
{(const void*)f3990, "gallery.js:15 at15"},
{(const void*)f4152, "mend.js:25 t"},
{(const void*)f4225, "form3.js:105 faces2"},
{(const void*)w4314, "form3.js:171 function"},
{(const void*)w4337, "houses.js:13 function"},
{(const void*)f4463, "meet.js:19 box10"},
{(const void*)w4594, "skin.js:15 function"},
{(const void*)f4663, "solid.js:34 Y"},
{(const void*)w4664, "solid.js:35 function"},
{(const void*)f4668, "solid.js:37 Y"},
{(const void*)w4672, "solid.js:37 function"},
{(const void*)w4699, "solid.js:61 function"},
{(const void*)f4788, "solid.js:130 four3"},
{(const void*)f4812, "solid.js:149 lamps3"},
{(const void*)w4818, "solid.js:152 function"},
{(const void*)f4848, "traffic.js:110 folk2"},
{(const void*)f4885, "traffic.js:622 podend"},
{(const void*)f4892, "eight.js:6 at15"},
{(const void*)f4893, "eight.js:6 d"},
{(const void*)w4925, "moonview.js:38 function"},
{(const void*)w4930, "moonview.js:39 function"},
{(const void*)w4931, "gl.js:284 lens3"},
{(const void*)f4952, "rear.js:51 arch4"},
{(const void*)f5060, "surround.js:10 absorb"},
{(const void*)w5109, "builder.js:89 function"},
{(const void*)w5125, "builder.js:118 function"},
{(const void*)w5161, "builder.js:38 rumour"},
{(const void*)f5164, "builder.js:41 mine5"}, {(const void*)w5164, "builder.js:41 mine5"},
{(const void*)w5301, "career.js:363 phorn"},
{(const void*)w5312, "career.js:397 function"},
{(const void*)f5529, "shoprudy.js:30 hang2"},
{(const void*)w5530, "shoprudy.js:31 function"},
{(const void*)w5609, "shopunder.js:19 function"},
{(const void*)w5829, "shophome.js:115 function"},
{(const void*)f5941, "shopshed.js:237 x"},
{(const void*)w5956, "shopshed.js:254 function"},
{(const void*)w6088, "shopacts.js:76 function"},
{(const void*)w6207, "shopbig.js:12 function"},
{(const void*)f6251, "shopfilm.js:50 filmsFor"},
{(const void*)w6295, "main.js:50 function"},
{(const void*)f6305, "main.js:94 sets"}, {(const void*)w6305, "main.js:94 sets"},
{(const void*)f6312, "main.js:107 keepBest"},
{(const void*)f6335, "main.js:328 rulesChanged"},
{(const void*)g6385, "main.js:669 begin3"}, {(const void*)w6385, "main.js:669 begin3"},
{(const void*)w6524, "draw.js:251 set"},
{(const void*)f6590, "dials2.js:100 Q4"},
{(const void*)w6697, "dials2.js:377 function"},
{(const void*)w6715, "dials2.js:417 max"},
{(const void*)w6750, "dials.js:43 cap"},
{(const void*)w6813, "dials.js:143 poly"},
{(const void*)w7089, "clocks.js:135 on"},
{(const void*)w7201, "report.js:25 push"},
{(const void*)w7254, "roadshape.js:10 shape"},
{(const void*)w7279, "motion.js:40 reset"},
{(const void*)w7311, "peoples.js:10 peopleOf"},
{(const void*)w7465, "germanyview.js:6 pen"},
{(const void*)w7494, "germanyview.js:86 function"},
{(const void*)w7570, "germanydom.js:43 function"},
{(const void*)w7574, "germanydom.js:46 sure"},
{(const void*)w7615, "pumproofs.js:22 set2"},
{(const void*)w7618, "pumproofs.js:24 nevada"},
{(const void*)w7702, "germanystation.js:93 lorrymast"},
{(const void*)w7798, "alpsview.js:143 oldtimers"},
{(const void*)w7837, "germanysights.js:31 heap"},
{(const void*)w8030, "germanylittles.js:12 inside3"},
{(const void*)w8048, "germanylittles.js:50 beergarden"},
{(const void*)w8224, "roadfast.js:11 rnd"},
{(const void*)f8239, "roadfast.js:49 put7"},
{(const void*)w8337, "roadroom.js:21 lag"},
{(const void*)w8342, "roadroom.js:28 others"},
{(const void*)w8398, "roadhand.js:83 guard"},
{(const void*)w8536, "figure.js:50 lie"},
{(const void*)w8665, "wildkin.js:137 monkeyWalk"},
{(const void*)w8667, "wildkin.js:137 macaqueWalk"},
{(const void*)w8689, "roadside.js:14 railOff"},
{(const void*)w8751, "roadyard.js:60 step"},
{(const void*)w8826, "stationkinds.js:97 bait"},
{(const void*)w8852, "roadstop.js:74 function"},
{(const void*)w8949, "stationlocal.js:36 function"},
{(const void*)g9053, "stationplays.js:114 function"}, {(const void*)w9053, "stationplays.js:114 function"},
{(const void*)g9076, "stationplays.js:130 function"}, {(const void*)w9076, "stationplays.js:130 function"},
{(const void*)w9140, "stationlife.js:106 z"},
{(const void*)w9151, "stationlife.js:110 function"},
{(const void*)w9193, "stationlife.js:174 function"},
{(const void*)w9238, "stationlife.js:219 function"},
{(const void*)w9379, "roadherd.js:61 pieces"},
{(const void*)w9427, "paint.js:92 paintOf2"},
{(const void*)w9473, "carart.js:1319 archOf"},
{(const void*)w9607, "roadage.js:53 things"},
{(const void*)w9626, "roadage.js:74 h4"},
{(const void*)w9667, "roadage.js:120 function"},
{(const void*)w9821, "weather.js:107 field"},
{(const void*)w9870, "wild.js:58 washing"},
{(const void*)w9896, "wild.js:93 function"},
{(const void*)w9982, "weatherview.js:145 sky_"},
{(const void*)w9991, "weatherview.js:171 stones"},
{(const void*)w10116, "shopwrecks.js:67 hump"},
{(const void*)w10130, "shopwrecks.js:78 function"},
{(const void*)w10139, "shopwrecks.js:88 function"},
{(const void*)w10158, "outside.js:10 function"},
{(const void*)w10176, "roaddust.js:32 step"},
{(const void*)w10204, "light.js:18 rgb5"},
{(const void*)w10265, "roadview.js:82 open"},
{(const void*)w10288, "roadview.js:138 poplar"},
{(const void*)w10335, "alpssights.js:24 tower2"},
{(const void*)w10437, "alpsvillage.js:79 behind2"},
{(const void*)w10457, "alpsland.js:17 function"},
{(const void*)w10461, "alpsland.js:20 strip"},
{(const void*)w10544, "alpslittles.js:38 watertrough"},
{(const void*)w10599, "alps.js:79 room"},
{(const void*)w10654, "nevadaview.js:64 add"},
{(const void*)w10663, "nevadaview.js:160 function"},
{(const void*)w10737, "nevadaview.js:281 mailboxes"},
{(const void*)w10801, "nevadaland.js:30 feather"},
{(const void*)w10849, "nevadaregions.js:6 snowy5"},
{(const void*)w10896, "lap.js:18 floorOf"},
{(const void*)w10924, "nevadasights.js:33 trackcamp"},
{(const void*)w11029, "nevadasights.js:155 function"},
{(const void*)w11044, "nevadalittles.js:9 function"},
{(const void*)w11137, "nevadalittles.js:124 kayaks"},
{(const void*)w11204, "nevadacity.js:11 function"},
{(const void*)w11207, "nevadacity.js:14 ring"},
{(const void*)w11369, "africalittles.js:33 elephants"},
{(const void*)w11442, "africalittles.js:83 tailor"},
{(const void*)w11450, "africalittles.js:93 angler"},
{(const void*)w11470, "africaview.js:18 function"},
{(const void*)w11514, "africaview.js:56 camping"},
{(const void*)w11522, "africaview.js:62 function"},
{(const void*)w11636, "africamarket.js:41 oranges"},
{(const void*)f11664, "asiaview.js:11 X"}, {(const void*)w11664, "asiaview.js:11 X"},
{(const void*)w11703, "asiaview.js:59 banj"},
{(const void*)w11716, "asiaview.js:61 tusam"},
{(const void*)w11776, "asiaview.js:298 bigmarket"},
{(const void*)w11804, "asiaview.js:338 buffaloking"},
{(const void*)w11958, "asiaplaces.js:260 B4"},
{(const void*)w12006, "africaplaces.js:142 function"},
{(const void*)w12026, "africaplaces.js:164 function"},
{(const void*)w12320, "floridaview.js:128 turn"},
{(const void*)w12391, "floridaview.js:227 guardtower"},
{(const void*)w12439, "floridaview.js:275 panther"},
{(const void*)w12456, "floridaview.js:294 bikesrow"},
{(const void*)w12710, "florida.js:46 function"},
{(const void*)w12718, "florida.js:65 function"},
{(const void*)w12754, "moonlock.js:12 row3"},
{(const void*)w12762, "moonlock.js:25 roomAt"},
{(const void*)w12787, "moonplace.js:35 airNow"},
{(const void*)w12814, "moonstamp.js:50 roofing"},
{(const void*)f12817, "moonstamp.js:54 r"},
{(const void*)w12888, "moontown.js:61 ramp"},
{(const void*)w12923, "moontown.js:102 juggler"},
{(const void*)w13009, "mooncity.js:241 may"},
{(const void*)f13010, "mooncity.js:242 half5"},
{(const void*)w13253, "japankit.js:21 meadow2"},
{(const void*)w13254, "japankit.js:21 function"},
{(const void*)w13363, "japantokyo.js:163 villa"},
{(const void*)w13789, "earth.js:13 warm12"},
{(const void*)w13813, "roofs.js:33 function"},
{(const void*)w13872, "rails.js:23 at"},
{(const void*)f13918, "fans.js:25 h4"},
{(const void*)w13985, "sites.js:102 power"},
{(const void*)w14091, "mend.js:5 B9"},
{(const void*)w14092, "mend.js:6 four"},
{(const void*)w14155, "moon.js:4 mixc10"},
{(const void*)w14218, "moon.js:74 function"},
{(const void*)f14281, "moon.js:130 mine5"},
{(const void*)w14376, "moon.js:172 work"},
{(const void*)w14429, "moon.js:242 function"},
{(const void*)w14634, "scene.js:118 water"},
{(const void*)w14723, "scene.js:191 function"},
{(const void*)w14755, "scene.js:227 function"},
{(const void*)w14758, "scene.js:227 function"},
{(const void*)w14783, "scene.js:243 f3"},
{(const void*)w14812, "scene.js:283 sg"},
{(const void*)w14836, "scene.js:311 function"},
{(const void*)f14866, "scene.js:358 quad2"},
{(const void*)w14885, "scene.js:388 function"},
{(const void*)w15132, "traffic.js:289 back"},
{(const void*)w15142, "traffic.js:295 nose"},
{(const void*)w15160, "traffic.js:344 TR"},
{(const void*)w15563, "street.js:3 cut2"},
{(const void*)w15587, "street.js:149 dash"},
{(const void*)w15605, "street.js:316 draw"},
{(const void*)w15708, "icons.js:686 front"},
{(const void*)w15788, "cars2.js:150 function"},
{(const void*)w15795, "cars2.js:190 bonnet"},
{(const void*)w15821, "groupc.js:5 bulb"},
{(const void*)w15840, "groupc.js:140 draw"},
{(const void*)w16068, "herd.js:23 function"},
{(const void*)w16095, "moonview.js:47 stamp"},
{(const void*)w16298, "view.js:75 function"},
{(const void*)w16341, "room.js:9 R3"},
{(const void*)w16418, "street.js:60 also"},
{(const void*)w16448, "icons.js:28 door"},
{(const void*)w16479, "cab.js:6 clamp15"},
{(const void*)w16482, "cab.js:7 hex10"},
{(const void*)w16503, "cab.js:28 function"},
{(const void*)w16579, "scene.js:89 function"},
{(const void*)w16710, "scene.js:568 swapped"},
{(const void*)w16729, "scene.js:614 function"},
{(const void*)w16759, "crash.js:9 mix14"},
{(const void*)w16791, "crash.js:95 function"},
{(const void*)w16879, "strip.js:83 map"},
{(const void*)w16912, "profile.js:4 mine3"},
{(const void*)w16974, "garage.js:69 naming"},
{(const void*)w16987, "garage.js:88 refresh"},
{(const void*)w17058, "crowd.js:230 function"},
{(const void*)w17075, "crowd.js:251 hush"},
{(const void*)w17086, "crowd.js:268 ctxOk"},
{(const void*)w17155, "surroundlife.js:53 function"},
{(const void*)w17170, "surroundlife.js:69 function"},
{(const void*)w17198, "surroundlife.js:98 function"},
{(const void*)w17228, "surroundlife.js:130 function"},
{(const void*)w17267, "surroundlife.js:171 function"},
{(const void*)w17364, "surround.js:62 function"},
{(const void*)w17373, "surround.js:72 function"},
{(const void*)w17402, "surround.js:102 function"},
{(const void*)w17562, "station.js:35 constructor"},
{(const void*)w17649, "station.js:199 hall"},
{(const void*)w17745, "announcer.js:70 function"},
{(const void*)w17748, "announcer.js:70 function"},
{(const void*)w17793, "announcer.js:111 duo"},
{(const void*)w17875, "stage.js:157 function"},
{(const void*)w17964, "venue.js:128 function"},
{(const void*)w17978, "venue.js:151 function"},
{(const void*)w18070, "tour.js:47 news"},
{(const void*)w18092, "tour.js:77 afoot"},
{(const void*)f18282, "pad.js:59 on13"},
{(const void*)w18378, "story.js:150 log"},
{(const void*)w18388, "story.js:169 lines"},
{(const void*)w18485, "story.js:339 only"},
{(const void*)w18542, "story.js:432 none"},
{(const void*)w18554, "story.js:445 tease"},
{(const void*)w18610, "career.js:79 given"},
{(const void*)w18745, "career.js:407 function"},
{(const void*)w18758, "career.js:432 shownPace"},
{(const void*)w18876, "career.js:556 function"},
{(const void*)w19002, "career.js:879 NOTYOURS"},
{(const void*)w19008, "career.js:895 function"},
{(const void*)w19213, "careerrun.js:59 far"},
{(const void*)w19281, "shoprudy.js:68 function"},
{(const void*)w19325, "shopcar.js:40 function"},
{(const void*)w19411, "shopunder.js:4 S16"},
{(const void*)w19425, "shopollie.js:5 on4"},
{(const void*)w19488, "shopollie.js:108 function"},
{(const void*)w19584, "shophome.js:1 LOW"},
{(const void*)w19602, "shophome.js:1 weeks"},
{(const void*)w19617, "shopdrive.js:1 things"},
{(const void*)w19619, "shopdrive.js:4 function"},
{(const void*)w19772, "shophome.js:136 function"},
{(const void*)w19777, "shophome.js:138 function"},
{(const void*)w19791, "shophome.js:146 function"},
{(const void*)w19851, "shopshed.js:81 still"},
{(const void*)w19879, "shopshed.js:109 view"},
{(const void*)w19972, "shoplife.js:20 at"},
{(const void*)w20020, "shoplife.js:32 function"},
{(const void*)w20025, "shoplife.js:35 at"},
{(const void*)w20043, "shoplife.js:39 function"},
{(const void*)w20073, "shoplife.js:49 function"},
{(const void*)w20178, "shop.js:24 save"},
{(const void*)w20203, "shop.js:52 settle"},
{(const void*)w20463, "firstplaces.js:36 lamps"},
{(const void*)w20500, "firstplaces.js:113 function"},
{(const void*)w20564, "firstevening.js:53 sleep"},
{(const void*)w20586, "firstevening.js:97 function"},
{(const void*)w20729, "lastweek.js:26 count"},
{(const void*)w20781, "weekcard.js:35 block6"},
{(const void*)w20810, "weekcard.js:82 live"},
{(const void*)w20888, "weekcard.js:137 dog"},
{(const void*)w20959, "weekcard.js:182 function"},
{(const void*)w20962, "weekcard.js:186 live"},
{(const void*)w20967, "weekcard.js:189 back"},
{(const void*)w21042, "storyart.js:57 function"},
{(const void*)w21047, "storyart.js:60 function"},
{(const void*)w21111, "storyart.js:100 function"},
{(const void*)w21137, "storyart.js:116 live"},
{(const void*)w21182, "storyart.js:135 live"},
{(const void*)w21213, "storyart.js:146 function"},
{(const void*)w21327, "storyart.js:204 function"},
{(const void*)w21337, "storyart.js:208 envelope"},
{(const void*)w21448, "storyview.js:49 scene"},
{(const void*)w21481, "careerview.js:71 count"},
{(const void*)w21516, "careerview.js:118 out"},
{(const void*)w21529, "careerview.js:139 event_"},
{(const void*)w21748, "main.js:221 press2"},
{(const void*)w21761, "main.js:232 function"},
{(const void*)w21916, "main.js:374 function"},
{(const void*)w21985, "main.js:425 function"},
{(const void*)w22029, "main.js:479 tour"},
{(const void*)w22115, "main.js:509 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
