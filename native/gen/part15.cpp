#include "game.hpp"
// X 11157
Value f199(Value a2_8326, Value x_8291, Value m3_8293) { 
return add(x_8291, Value((num(a2_8326) * num(m3_8293))));
}
// function 14884
Value w248(const Call& c) { (void)c;     Value v_8735 = c[0]; 
return Value(Jmin(240.0, num(add(v_8735, Value(26.0)))));
}
// place8 17110
bool f284(Value x2_9087, Value len_9088, double gap3_9089, Value L3_8923, Value taken_8962) { 
double a2_9090 = ((num(x2_9087) - (num(len_9088) / 2.0)) - gap3_9089); Value b_9091 = add(add(x2_9087, Value((num(len_9088) / 2.0))), Value(gap3_9089));
if (truthy(({ const bool t4579 = ((a2_9090 < 150.0) || less(b_9091, Value((num(L3_8923) - 150.0)), 1)); t4579 ? Value(t4579) : ({ const Value t4577 = taken_8962; ({ const Value t4578[] = {Value(function(w285, "", 1, {Value(a2_9090), b_9091}, 2))}; invoke(t4577, NM(8), SITE(2868), t4578, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4580 = taken_8962; ({ const Value t4581[] = {listed({Value(a2_9090), b_9091})}; invoke(t4580, NM(5), SITE(2869), t4581, uint32_t(1)); }); });
return true;
}
// function 17218
Value w309(const Call& c) { (void)c;   Box* x2_9143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9163 = c[0]; 
return Value((std::fabs(({ Value t4655 = element(q2_9163, 1.0); (num(t4655) - num(x2_9143->v)); })) < 150.0));
}
// function 17282
Value w320(const Call& c) { (void)c;   const Value c2_8919 = c.fn->held_()[0]; const Value put6_8964 = c.fn->held_()[1]; const Value items_8961 = c.fn->held_()[2]; Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_9200 = c[0]; Value i_9201 = c[1]; 
if (truthy(({ const Value t4673 = i_9201; truthy(t4673) ? t4673 : Value(({ Value t4672 = get(f339(c2_8919, journeys9_8861, JOURNEYS_8855, seed2_8851), NM(68), SITE(2932)); !equal(t4672, get(c2_8919, NM(68), SITE(2933))); })); }))) {
(void)({ Value t4675 = ({ Value t4674 = get(l_9200, NM(0), SITE(2934)); add(t4674, Value((truthy(i_9201) ? 0.0 : 20.0))); }); f286(TX(188), t4675, made(SHAPE(58), {get(l_9200, NM(150), SITE(2935))}), c2_8919, items_8961); });
}
return undefined;
}
// levelOf2 16908
Value f340(Value c2_9272, Box* REG_8854, Box* seed2_8851) { Globals& G = *now_; 
Value R3_9273 = element(REG_8854->v, get(c2_9272, NM(68), SITE(3036)));
return (truthy(({ const Value t4783 = ({ const Value t4782 = get(R3_9273, NM(396), SITE(3041)); truthy(t4782) ? t4782 : get(R3_9273, NM(400), SITE(3042)); }); truthy(t4783) ? t4783 : get(R3_9273, NM(17), SITE(3043)); })) ? get(R3_9273, NM(401), SITE(3037)) : Value(({ Value t4781 = get(R3_9273, NM(401), SITE(3038)); (num(t4781) * num(({ const Value t4779[] = {Value(0.8), Value(1.25), ({ const Value t4780[] = {seed2_8851->v, Value(31.0), get(c2_9272, NM(333), SITE(3039)), get(c2_9272, NM(92), SITE(3040))}; call(G.hash_29, undefined, t4780, uint32_t(4)); })}; call(G.mix_26, undefined, t4779, uint32_t(3)); }))); })));
}
// moved2 16935
Value f360(Value j_9315, Value key7_9316, Value before2_9317, Box* seed2_8851, Box* REG_8854, Box* journeys9_8861, Box* JOURNEYS_8855) { 
Value c2_9318 = f359(j_9315, key7_9316, seed2_8851, REG_8854, journeys9_8861, JOURNEYS_8855);
if (!truthy(c2_9318)) {
return null;
}
Value p_9319 = ({ const Value t4847 = before2_9317; ({ const Value t4848[] = {global(NM(481), SITE(3080))}; invoke(t4847, NM(4), SITE(3081), t4848, uint32_t(1)); }); }); Value ok2_9320 = Value(function(w361, "ok2", 1, {p_9319}, 2));
return (truthy(f361(c2_9318, p_9319)) ? c2_9318 : ({ const Value t4851 = ({ const Value t4849 = f356(j_9315, key7_9316, REG_8854, journeys9_8861, JOURNEYS_8855, seed2_8851); ({ const Value t4850[] = {ok2_9320}; invoke(t4849, NM(332), SITE(3082), t4850, uint32_t(1)); }); }); truthy(t4851) ? t4851 : null; }));
}
// find2 17300
Value f368(Value s2_9329, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { Globals& G = *now_; 
if (truthy(({ const Value t4871 = ({ const Value t4870 = here3_8890->v; !truthy(t4870) ? t4870 : Value(less(s2_9329, get(here3_8890->v, NM(78), SITE(3093)), 3)); }); !truthy(t4871) ? t4871 : Value(less(s2_9329, get(here3_8890->v, NM(65), SITE(3094)), 0)); }))) {
return here3_8890->v;
}
double j_9330 = std::floor((num(s2_9329) / G.J2_544)); Value l_9331 = f331(Value(j_9330), journeys9_8861, JOURNEYS_8855, seed2_8851);
double i_9332 = (num(lengthOf(l_9331, SITE(3095))) - 1.0);
while (((i_9332 > 0.0) && less(get(element(l_9331, i_9332), NM(78), SITE(3096)), s2_9329, 1))) {
(i_9332 = (i_9332 - 1.0));
}
return (here3_8890->v = f367(f336(j_9330, i_9332, N8_8869), chapters_8863, build8_8887));
}
Value w368(const Call& c) { (void)c; Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f368(c[0], here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// sketch 21861
Value f470(Value c2_10007, Value name_10008, Value x_10009, Value y_10010, Value m3_10011, Value o_10012) { Globals& G = *now_; if (missing(o_10012)) o_10012 = Value(object()); 
Value q2_10013 = element(G.LIFE_697, name_10008);
if (!truthy(q2_10013)) {
return undefined;
}
(void)({ const Value t6292 = c2_10007; invoke(t6292, NM(54), SITE(4262), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_10012, NM(583), SITE(4263)), null)) {
(void)({ const Value t6293 = c2_10007; const Value t6295 = get(t6293, NM(163), SITE(4264)); const double t6296 = (num(t6295) * num(get(o_10012, NM(583), SITE(4265)))); set(t6293, NM(163), Value(t6296), SITE(4266)); t6296; });
}
(void)({ const Value t6297 = c2_10007; ({ const Value t6298[] = {x_10009, y_10010}; invoke(t6297, NM(165), SITE(4267), t6298, uint32_t(2)); }); });
if (truthy(get(o_10012, NM(152), SITE(4268)))) {
(void)({ const Value t6299 = c2_10007; ({ const Value t6300[] = {Value((-num(get(o_10012, NM(152), SITE(4269)))))}; invoke(t6299, NM(531), SITE(4270), t6300, uint32_t(1)); }); });
}
(void)({ const Value t6301 = c2_10007; ({ const Value t6302[] = {Value((num(({ const Value t6303 = get(o_10012, NM(96), SITE(4271)); truthy(t6303) ? t6303 : Value(1.0); })) * num(m3_10011))), Value((-num(m3_10011)))}; invoke(t6301, NM(137), SITE(4272), t6302, uint32_t(2)); }); });
(void)({ const Value t6304 = TX(72); set(c2_10007, NM(138), t6304, SITE(4273)); t6304; });
(void)({ const Value t6305 = get(o_10012, NM(204), SITE(4274)); set(c2_10007, NM(140), t6305, SITE(4275)); t6305; });
(void)({ const Value t6306 = get(o_10012, NM(143), SITE(4276)); set(c2_10007, NM(49), t6306, SITE(4277)); t6306; });
double w_10014 = (num(({ const Value t6307 = get(o_10012, NM(30), SITE(4278)); truthy(t6307) ? t6307 : Value(1.1); })) / num(m3_10011));
(void)({ const double t6308 = w_10014; set(c2_10007, NM(144), Value(t6308), SITE(4279)); t6308; });
if (truthy(get(q2_10013, NM(76), SITE(4280)))) {
{
(void)({ const Value t6309 = c2_10007; ({ const Value t6310[] = {get(q2_10013, NM(76), SITE(4281))}; invoke(t6309, NM(143), SITE(4282), t6310, uint32_t(1)); }); });
(void)({ const Value t6311 = c2_10007; ({ const Value t6312[] = {get(q2_10013, NM(76), SITE(4283))}; invoke(t6311, NM(145), SITE(4284), t6312, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10013, NM(168), SITE(4285)))) {
{
(void)({ const Value t6313 = c2_10007; const Value t6315 = get(t6313, NM(163), SITE(4286)); const double t6316 = (num(t6315) * 0.85); set(t6313, NM(163), Value(t6316), SITE(4287)); t6316; });
(void)({ const double t6317 = (w_10014 * 0.75); set(c2_10007, NM(144), Value(t6317), SITE(4288)); t6317; });
(void)({ const Value t6318 = c2_10007; ({ const Value t6319[] = {get(q2_10013, NM(168), SITE(4289))}; invoke(t6318, NM(145), SITE(4290), t6319, uint32_t(1)); }); });
}
}
(void)({ const Value t6320 = c2_10007; invoke(t6320, NM(61), SITE(4291), nullptr, uint32_t(0)); });
return undefined;
}
Value w470(const Call& c) { (void)c;  return Value(f470(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 22523
Value w495(const Call& c) { (void)c;   const Value q2_10316 = c.fn->held_()[0];  Value e_10317 = c[0]; 
return Value(equal(element(e_10317, 2.0), q2_10316));
}
// function 28916
Value w895(const Call& c) { (void)c;     Value a2_12335 = c[0]; 
return ({ const Value t14024 = a2_12335; ({ const Value t14025[] = {Value(1.0)}; invoke(t14024, NM(906), SITE(8897), t14025, uint32_t(1)); }); });
}
// function 29048
static Sleeper g916(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12379 = c[0]; 
Value l_12380 = ({ const Value t14259[] = {S37_12379, listed({TX(750), TX(978), TX(16)}), Value(3.0)}; call(G.group_969, undefined, t14259, uint32_t(3)); });
(void)(co_await Each{({ const Value t14260 = S37_12379; ({ Arr* t14261 = array(1); spread(t14261, ({ const Value t14262 = l_12380; ({ const Value t14263[] = {Value(function(w917, "", 2, {S37_12379}, 2))}; invoke(t14262, NM(41), SITE(9066), t14263, uint32_t(1)); }); })); const Value t14261r = invoke(t14260, NM(240), SITE(9067), t14261->a, uint32_t(t14261->n)); keep(t14261); t14261r; }); })});
(void)({ const double t14264 = 1.0; set(element(l_12380, 0.0), NM(96), Value(t14264), SITE(9068)); t14264; });
(void)({ Value t14267 = element(l_12380, 1.0); ({ const double t14266 = ({ const double t14265 = (-1.0); set(element(l_12380, 2.0), NM(96), Value(t14265), SITE(9069)); t14265; }); set(t14267, NM(96), Value(t14266), SITE(9070)); t14266; }); });
{ double i_12383 = 0.0;
for (; (i_12383 < 4.0); (i_12383 = (i_12383 + 1.0))) {
{
(void)(co_await Each{({ const Value t14269 = S37_12379; ({ const Value t14270[] = {({ const Value t14271 = element(l_12380, 0.0); ({ const Value t14272[] = {TX(753), ({ const Value t14273 = S37_12379; ({ const Value t14274[] = {Value(3.0), Value(6.0)}; invoke(t14273, NM(97), SITE(9071), t14274, uint32_t(2)); }); })}; invoke(t14271, NM(904), SITE(9072), t14272, uint32_t(2)); }); }), ({ const Value t14275 = element(l_12380, 1.0); ({ const Value t14276[] = {({ const Value t14277 = S37_12379; ({ const Value t14278[] = {TX(460), TX(48), TX(932)}; invoke(t14277, NM(901), SITE(9073), t14278, uint32_t(3)); }); }), ({ const Value t14279 = S37_12379; ({ const Value t14280[] = {Value(3.0), Value(6.0)}; invoke(t14279, NM(97), SITE(9074), t14280, uint32_t(2)); }); })}; invoke(t14275, NM(904), SITE(9075), t14276, uint32_t(2)); }); }), ({ const Value t14281 = element(l_12380, 2.0); ({ const Value t14282[] = {({ const Value t14283 = S37_12379; ({ const Value t14284[] = {TX(979), TX(932), TX(665)}; invoke(t14283, NM(901), SITE(9076), t14284, uint32_t(3)); }); }), ({ const Value t14285 = S37_12379; ({ const Value t14286[] = {Value(3.0), Value(6.0)}; invoke(t14285, NM(97), SITE(9077), t14286, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(({ const Value t14287 = S37_12379; ({ const Value t14288[] = {Value(0.4)}; invoke(t14287, NM(584), SITE(9078), t14288, uint32_t(1)); }); })) ? TX(614) : ({ 0.0; undefined; }))})}; invoke(t14281, NM(904), SITE(9079), t14282, uint32_t(3)); }); })}; invoke(t14269, NM(240), SITE(9080), t14270, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t14289 = S37_12379; ({ Arr* t14290 = array(1); spread(t14290, ({ const Value t14291 = l_12380; ({ const Value t14292[] = {Value(function(w918, "", 1, {}, 2))}; invoke(t14291, NM(41), SITE(9081), t14292, uint32_t(1)); }); })); const Value t14290r = invoke(t14289, NM(240), SITE(9082), t14290->a, uint32_t(t14290->n)); keep(t14290); t14290r; }); })});
(void)({ const Value t14293 = S37_12379; ({ const Value t14294[] = {TX(723), Value((-18.0)), element(l_12380, 0.0)}; invoke(t14293, NM(884), SITE(9083), t14294, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14295 = S37_12379; ({ Arr* t14296 = array(1); spread(t14296, ({ const Value t14297 = l_12380; ({ const Value t14298[] = {Value(function(w919, "", 1, {}, 2))}; invoke(t14297, NM(41), SITE(9084), t14298, uint32_t(1)); }); })); const Value t14296r = invoke(t14295, NM(240), SITE(9085), t14296->a, uint32_t(t14296->n)); keep(t14296); t14296r; }); })});
co_return undefined;
}
Value w916(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g916(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29388
Value w977(const Call& c) { (void)c;     Value a2_12501 = c[0]; 
return ({ const Value t15020 = a2_12501; ({ const Value t15021[] = {Value((-1.0))}; invoke(t15020, NM(906), SITE(9588), t15021, uint32_t(1)); }); });
}
// function 29739
static Sleeper g1034(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_12236 = c.fn->held_()[0]; Value S37_12622 = c[0]; 
Value l_12623 = ({ const Value t15820 = listed({Value(0.0), Value(1.0)}); ({ const Value t15821[] = {Value(function(w1035, "", 1, {S37_12622, KIMONO_12236}, 2))}; invoke(t15820, NM(41), SITE(10134), t15821, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15822 = S37_12622; ({ const Value t15823[] = {({ const Value t15824 = element(l_12623, 0.0); ({ const Value t15825[] = {add(get(S37_12622, NM(0), SITE(10135)), Value(0.5)), get(S37_12622, NM(88), SITE(10136))}; invoke(t15824, NM(900), SITE(10137), t15825, uint32_t(2)); }); }), ({ const Value t15826 = element(l_12623, 1.0); ({ const Value t15827[] = {Value((num(get(S37_12622, NM(0), SITE(10138))) - 0.5)), get(S37_12622, NM(88), SITE(10139))}; invoke(t15826, NM(900), SITE(10140), t15827, uint32_t(2)); }); })}; invoke(t15822, NM(240), SITE(10141), t15823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15828 = element(l_12623, 0.0); ({ const Value t15829[] = {TX(611), Value(3.0)}; invoke(t15828, NM(904), SITE(10142), t15829, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15830 = S37_12622; ({ const Value t15831[] = {({ const Value t15832 = element(l_12623, 0.0); ({ const Value t15833[] = {TX(982), Value(4.0)}; invoke(t15832, NM(904), SITE(10143), t15833, uint32_t(2)); }); }), ({ const Value t15834 = element(l_12623, 1.0); ({ const Value t15835[] = {TX(950), Value(4.0)}; invoke(t15834, NM(904), SITE(10144), t15835, uint32_t(2)); }); })}; invoke(t15830, NM(240), SITE(10145), t15831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15836[] = {S37_12622, element(l_12623, 0.0), element(l_12623, 1.0), Value(8.0)}; call(G.chat_5743, undefined, t15836, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15837 = S37_12622; ({ const Value t15838[] = {({ const Value t15839 = element(l_12623, 0.0); ({ const Value t15840[] = {Value(1.0)}; invoke(t15839, NM(906), SITE(10146), t15840, uint32_t(1)); }); }), ({ const Value t15841 = element(l_12623, 1.0); ({ const Value t15842[] = {Value(1.0)}; invoke(t15841, NM(906), SITE(10147), t15842, uint32_t(1)); }); })}; invoke(t15837, NM(240), SITE(10148), t15838, uint32_t(2)); }); })});
co_return undefined;
}
Value w1034(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1034(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31726
Value w1267(const Call& c) { (void)c;     Value a2_13184 = c[0]; 
return ({ const Value t19983 = a2_13184; ({ const Value t19984[] = {Value((-1.0))}; invoke(t19983, NM(906), SITE(12922), t19984, uint32_t(1)); }); });
}
// function 32045
static Sleeper g1297(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13295 = c[0]; 
Value l_13296 = ({ const Value t20644[] = {S37_13295, listed({TX(663), TX(877), TX(16), TX(709)}), ({ const Value t20645 = S37_13295; ({ const Value t20646[] = {Value(1.0), Value(2.0)}; invoke(t20645, NM(901), SITE(13337), t20646, uint32_t(2)); }); })}; call(G.group3_983, undefined, t20644, uint32_t(3)); });
(void)(co_await Each{({ const Value t20647 = S37_13295; ({ Arr* t20648 = array(1); spread(t20648, ({ const Value t20649 = l_13296; ({ const Value t20650[] = {Value(function(w1298, "", 2, {}, 2))}; invoke(t20649, NM(41), SITE(13338), t20650, uint32_t(1)); }); })); const Value t20648r = invoke(t20647, NM(240), SITE(13339), t20648->a, uint32_t(t20648->n)); keep(t20648); t20648r; }); })});
(void)({ const Value t20651 = l_13296; ({ const Value t20652[] = {Value(function(w1299, "", 2, {}, 2))}; invoke(t20651, NM(12), SITE(13340), t20652, uint32_t(1)); }); });
{ double i_13301 = 0.0;
for (; (i_13301 < 3.0); (i_13301 = (i_13301 + 1.0))) {
(void)(co_await Each{({ const Value t20654 = S37_13295; ({ Arr* t20655 = array(1); spread(t20655, ({ const Value t20656 = l_13296; ({ const Value t20657[] = {Value(function(w1300, "", 2, {S37_13295}, 2))}; invoke(t20656, NM(41), SITE(13341), t20657, uint32_t(1)); }); })); const Value t20655r = invoke(t20654, NM(240), SITE(13342), t20655->a, uint32_t(t20655->n)); keep(t20655); t20655r; }); })});
} }
(void)(co_await Each{({ const Value t20658 = S37_13295; ({ Arr* t20659 = array(1); spread(t20659, ({ const Value t20660 = l_13296; ({ const Value t20661[] = {Value(function(w1301, "", 1, {}, 2))}; invoke(t20660, NM(41), SITE(13343), t20661, uint32_t(1)); }); })); const Value t20659r = invoke(t20658, NM(240), SITE(13344), t20659->a, uint32_t(t20659->n)); keep(t20659); t20659r; }); })});
co_return undefined;
}
Value w1297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33660
Value w1352(const Call& c) { (void)c;     Value a2_13500 = c[0]; 
return Value(({ const double t21924 = (-1.0); set(a2_13500, NM(96), Value(t21924), SITE(14146)); t21924; }));
}
// touch 34123
Value w1429(const Call& c) { Globals& G = *now_; (void)c;     Value L3_13704 = c[0]; Value a2_13705 = c[1]; Value x_13706 = c[2]; Value z_13707 = c[3]; Value t22818 = c[4]; if (t22818.undef()) t22818 = Value(object()); const Value t22819 = t22818; needObject(t22819); Value t22820 = get(t22819, NM(502), SITE(14750)); if (t22820.undef()) t22820 = Value(false); Value still11_13708 = t22820; Value t22821 = get(t22819, NM(960), SITE(14751)); if (t22821.undef()) t22821 = Value(true); Value solid3_13709 = t22821; Value t22822 = get(t22819, NM(961), SITE(14752)); if (t22822.undef()) t22822 = Value(true); Value others_13710 = t22822; 
const Value t22824 = listOf(({ const Value t22823 = f1416(a2_13705); truthy(t22823) ? t22823 : listed({Value(0.2), Value(0.15)}); })); Value w_13711 = element(t22824, 0.0); Value d_13712 = element(t22824, 1.0);
if (truthy(solid3_13709)) {
{
for (Walk t22825(({ const Value t22826 = L3_13704; invoke(t22826, NM(962), SITE(14753), nullptr, uint32_t(0)); })); t22825.next();) { Value s2_13713 = t22825.now();
if ((({ Value t22829 = ({ const Value t22827[] = {Value((num(x_13706) - num(get(s2_13713, NM(0), SITE(14754)))))}; call(G.abs6_1004, undefined, t22827, uint32_t(1)); }); less(t22829, ({ Value t22828 = get(s2_13713, NM(30), SITE(14755)); add(t22828, Value((num(w_13711) * 0.8))); }), 0); }) && ({ Value t22832 = ({ const Value t22830[] = {Value((num(z_13707) - num(get(s2_13713, NM(88), SITE(14756)))))}; call(G.abs6_1004, undefined, t22830, uint32_t(1)); }); less(t22832, ({ Value t22831 = get(s2_13713, NM(768), SITE(14757)); add(t22831, Value((num(d_13712) * 0.8))); }), 0); }))) {
return s2_13713;
}
}
}
}
if (!truthy(others_13710)) {
return null;
}
for (Walk t22833(f1428(L3_13704)); t22833.next();) { Value b_13714 = t22833.now();
if ((((((!equal(get(b_13714, NM(75), SITE(14758)), a2_13705) && !truthy(({ const Value t22835 = still11_13708; !truthy(t22835) ? t22835 : Value(({ Value t22834 = get(get(b_13714, NM(75), SITE(14759)), NM(93), SITE(14760)); !equal(t22834, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_13714, NM(75), SITE(14761)), NM(938), SITE(14762)), a2_13705)) && ({ Value t22836 = get(a2_13705, NM(938), SITE(14763)); !equal(t22836, get(b_13714, NM(75), SITE(14764))); })) && !truthy(({ const Value t22837[] = {a2_13705, get(b_13714, NM(75), SITE(14765))}; call(G.own3_1016, undefined, t22837, uint32_t(2)); }))) && less(({ const Value t22838[] = {x_13706, z_13707, b_13714, get(get(b_13714, NM(75), SITE(14766)), NM(0), SITE(14767)), get(get(b_13714, NM(75), SITE(14768)), NM(88), SITE(14769)), ({ Value t22839 = add(w_13711, get(b_13714, NM(30), SITE(14770))); add(t22839, Value(G.AIR4_1015)); }), ({ Value t22840 = add(d_13712, get(b_13714, NM(768), SITE(14771))); add(t22840, Value(G.AIR4_1015)); })}; call(G.deep_1017, undefined, t22838, uint32_t(7)); }), Value(1.0), 0))) {
return b_13714;
}
}
return null;
}
// ahead 34153
Value w1432(const Call& c) { Globals& G = *now_; (void)c;     Value L3_13735 = c[0]; Value a2_13736 = c[1]; Value X_13737 = c[2]; Value Z6_13738 = c[3]; Value step4_13739 = c[4]; Value t22856 = c[5]; if (t22856.undef()) t22856 = Value(object()); const Value t22857 = t22856; needObject(t22857); Value t22858 = get(t22857, NM(320), SITE(14782)); if (t22858.undef()) t22858 = Value(1.0); Value thin2_13740 = t22858; Value t22859 = get(t22857, NM(841), SITE(14783)); if (t22859.undef()) t22859 = Value(false); Value door4_13741 = t22859; Value t22860 = get(t22857, NM(964), SITE(14784)); if (t22860.undef()) t22860 = Value(false); Value ghost2_13742 = t22860; 
double dx_13743 = (num(X_13737) - num(get(a2_13736, NM(0), SITE(14785)))); double dz_13744 = (num(Z6_13738) - num(get(a2_13736, NM(88), SITE(14786)))); Value D9_13745 = ({ const Value t22862 = ({ const Value t22861[] = {Value(dx_13743), Value(dz_13744)}; call(G.hypot4_1007, undefined, t22861, uint32_t(2)); }); truthy(t22862) ? t22862 : Value(0.000001); }); double ux_13746 = (dx_13743 / num(D9_13745)); double uz_13747 = (dz_13744 / num(D9_13745)); const Value t22864 = listOf(({ const Value t22863 = f1416(a2_13736); truthy(t22863) ? t22863 : listed({Value(0.2), Value(0.15)}); })); Value w_13748 = element(t22864, 0.0); Value d_13749 = element(t22864, 1.0); Value near13_13750 = Value(array()); bool rest5_13751 = equal(({ Value t22866; t22866 = ({ const Value t22867 = get(L3_13735, NM(911), SITE(14787)); if (t22867.none()) goto L22865; get(t22867, NM(9), SITE(14788)); }); L22865: t22866; }), TX(18));
if (!truthy(ghost2_13742)) {
for (Walk t22868(f1428(L3_13735)); t22868.next();) { Value b_13761 = t22868.now();
{
Value o_13762 = get(b_13761, NM(75), SITE(14789));
if (truthy(({ const bool t22872 = equal(o_13762, a2_13736); t22872 ? Value(t22872) : ({ const Value t22871 = ({ const Value t22870 = get(o_13762, NM(938), SITE(14790)); !truthy(t22870) ? t22870 : Value(({ Value t22869 = get(o_13762, NM(938), SITE(14791)); equal(t22869, get(a2_13736, NM(938), SITE(14792))); })); }); !truthy(t22871) ? t22871 : Value(!truthy(get(a2_13736, NM(905), SITE(14793)))); }); }))) {
continue;
}
Value mine5_13763 = ({ const Value t22873[] = {a2_13736, o_13762}; call(G.own3_1016, undefined, t22873, uint32_t(2)); });
if (truthy(({ const Value t22884 = ({ const Value t22881 = ({ const Value t22879 = ({ const Value t22877 = ({ const Value t22874 = mine5_13763; !truthy(t22874) ? t22874 : get(o_13762, NM(918), SITE(14794)); }); !truthy(t22877) ? t22877 : ({ const Value t22875 = G.WHEELS2_1012; ({ const Value t22876[] = {get(o_13762, NM(918), SITE(14795))}; invoke(t22875, NM(10), SITE(14796), t22876, uint32_t(1)); }); }); }); truthy(t22879) ? t22879 : Value((({ Value t22878 = get(o_13762, NM(0), SITE(14797)); (num(t22878) - num(get(a2_13736, NM(0), SITE(14798)))); }) > 3.0)); }); truthy(t22881) ? t22881 : Value((({ Value t22880 = get(a2_13736, NM(0), SITE(14799)); (num(t22880) - num(get(o_13762, NM(0), SITE(14800)))); }) > 3.0)); }); truthy(t22884) ? t22884 : Value(less(({ const Value t22882[] = {Value(({ Value t22883 = get(o_13762, NM(88), SITE(14801)); (num(t22883) - num(get(a2_13736, NM(88), SITE(14802)))); }))}; call(G.abs6_1004, undefined, t22882, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W8_13764 = (num(({ Value t22885 = add(w_13748, get(b_13761, NM(30), SITE(14803))); add(t22885, Value((truthy(mine5_13763) ? 0.02 : G.AIR4_1015))); })) * num(thin2_13740)); double G15_13765 = (num(({ Value t22886 = add(d_13749, get(b_13761, NM(768), SITE(14804))); add(t22886, Value((truthy(mine5_13763) ? 0.03 : G.AIR4_1015))); })) * num(thin2_13740));
if (truthy(({ const Value t22887 = mine5_13763; !truthy(t22887) ? t22887 : Value(!truthy(get(o_13762, NM(918), SITE(14805)))); }))) {
{
(void)(W8_13764 = (W8_13764 * 0.86));
(void)(G15_13765 = (G15_13765 * 0.86));
}
}
Value goal_13766 = ({ const Value t22888[] = {X_13737, Z6_13738, b_13761, get(o_13762, NM(0), SITE(14806)), get(o_13762, NM(88), SITE(14807)), Value(W8_13764), Value(G15_13765)}; call(G.deep_1017, undefined, t22888, uint32_t(7)); });
if (less(goal_13766, Value(1.05), 0)) {
{
double k_13769 = std::sqrt((num(goal_13766) / 1.08));
if ((k_13769 < 0.25)) {
continue;
}
(void)(W8_13764 = (W8_13764 * k_13769));
(void)(G15_13765 = (G15_13765 * k_13769));
}
}
Value now4_13767 = ({ const Value t22889[] = {get(a2_13736, NM(0), SITE(14808)), get(a2_13736, NM(88), SITE(14809)), b_13761, get(o_13762, NM(0), SITE(14810)), get(o_13762, NM(88), SITE(14811)), Value(W8_13764), Value(G15_13765)}; call(G.deep_1017, undefined, t22889, uint32_t(7)); });
Value v2_13768 = (truthy(({ const bool t22891 = ({ Value t22890 = get(o_13762, NM(93), SITE(14813)); equal(t22890, ({ 0.0; undefined; })); }); t22891 ? Value(t22891) : get(o_13762, NM(918), SITE(14814)); })) ? null : get(o_13762, NM(965), SITE(14812)));
(void)({ const Value t22892 = near13_13750; ({ const Value t22893[] = {listed({get(o_13762, NM(0), SITE(14815)), get(o_13762, NM(88), SITE(14816)), Value(W8_13764), Value(G15_13765), now4_13767, v2_13768})}; invoke(t22892, NM(5), SITE(14817), t22893, uint32_t(1)); }); });
}
}
}
for (Walk t22894(({ const Value t22895 = L3_13735; invoke(t22895, NM(962), SITE(14818), nullptr, uint32_t(0)); })); t22894.next();) { Value s2_13770 = t22894.now();
{
if ((({ Value t22898 = ({ const Value t22896[] = {Value(({ Value t22897 = get(s2_13770, NM(0), SITE(14819)); (num(t22897) - num(get(a2_13736, NM(0), SITE(14820)))); }))}; call(G.abs6_1004, undefined, t22896, uint32_t(1)); }); less(t22898, add(Value(3.0), get(s2_13770, NM(30), SITE(14821))), 1); }) || ({ Value t22901 = ({ const Value t22899[] = {Value(({ Value t22900 = get(s2_13770, NM(88), SITE(14822)); (num(t22900) - num(get(a2_13736, NM(88), SITE(14823)))); }))}; call(G.abs6_1004, undefined, t22899, uint32_t(1)); }); less(t22901, add(Value(2.5), get(s2_13770, NM(768), SITE(14824))), 1); }))) {
continue;
}
Value W8_13771 = ({ Value t22902 = get(s2_13770, NM(30), SITE(14825)); add(t22902, Value(((num(w_13748) * 0.85) * num(thin2_13740)))); }); Value G15_13772 = ({ Value t22903 = get(s2_13770, NM(768), SITE(14826)); add(t22903, Value(((num(d_13749) * 0.85) * num(thin2_13740)))); });
if (truthy(({ const bool t22904 = equal(get(s2_13770, NM(18), SITE(14827)), TX(651)); t22904 ? Value(t22904) : door4_13741; }))) {
{
if (truthy(door4_13741)) {
continue;
}
}
}
if ((less(({ const Value t22905[] = {Value((num(X_13737) - num(get(s2_13770, NM(0), SITE(14828)))))}; call(G.abs6_1004, undefined, t22905, uint32_t(1)); }), W8_13771, 0) && less(({ const Value t22906[] = {Value((num(Z6_13738) - num(get(s2_13770, NM(88), SITE(14829)))))}; call(G.abs6_1004, undefined, t22906, uint32_t(1)); }), G15_13772, 0))) {
{
if (!equal(get(s2_13770, NM(18), SITE(14830)), TX(651))) {
continue;
}
}
}
(void)({ const Value t22907 = near13_13750; ({ const Value t22908[] = {listed({get(s2_13770, NM(0), SITE(14831)), get(s2_13770, NM(88), SITE(14832)), W8_13771, G15_13772, Value(0.0), null, Value(((less(({ const Value t22909[] = {Value(({ Value t22910 = get(a2_13736, NM(0), SITE(14833)); (num(t22910) - num(get(s2_13770, NM(0), SITE(14834)))); }))}; call(G.abs6_1004, undefined, t22909, uint32_t(1)); }), W8_13771, 0) && less(({ const Value t22911[] = {Value(({ Value t22912 = get(a2_13736, NM(88), SITE(14835)); (num(t22912) - num(get(s2_13770, NM(88), SITE(14836)))); }))}; call(G.abs6_1004, undefined, t22911, uint32_t(1)); }), G15_13772, 0)) ? 2.0 : 1.0))})}; invoke(t22907, NM(5), SITE(14837), t22908, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_13750, SITE(14838)))) {
{
(void)({ const double t22913 = 0.0; set(a2_13736, NM(91), Value(t22913), SITE(14839)); t22913; });
return listed({Value(ux_13746), Value(uz_13747), Value(0.0)});
}
}

Value v_13753 = ({ const Value t22914 = get(step4_13739, NM(150), SITE(14840)); truthy(t22914) ? t22914 : Value(1.2); }); double lo_13754 = (rest5_13751 ? 9.6 : 9.7); Value hi_13755 = ({ const Value t22915[] = {Value((rest5_13751 ? 28.0 : 24.32)), get(a2_13736, NM(88), SITE(14841)), Z6_13738}; call(G.max7_1006, undefined, t22915, uint32_t(3)); }); Value last3_13756 = ({ const Value t22916 = get(a2_13736, NM(91), SITE(14842)); truthy(t22916) ? t22916 : Value(0.0); }); Value order3_13757 = (truthy(last3_13756) ? ({ Arr* t22917 = array(3); t22917->push(Value(0.0)); spread(t22917, ({ const Value t22918 = G.TRY_1020; ({ const Value t22919[] = {Value(function(w1434, "", 1, {last3_13756}, 2))}; invoke(t22918, NM(4), SITE(14843), t22919, uint32_t(1)); }); })); spread(t22917, ({ const Value t22920 = G.TRY_1020; ({ const Value t22921[] = {Value(function(w1435, "", 1, {last3_13756}, 2))}; invoke(t22920, NM(4), SITE(14844), t22921, uint32_t(1)); }); })); Value{t22917}; }) : G.TRY_1020);
Value R3_13759 = ({ const bool t22925 = (!rest5_13751 && !truthy(door4_13741)); !t22925 ? Value(t22925) : ({ Value t22923; t22923 = ({ const Value t22924 = get(L3_13735, NM(911), SITE(14845)); if (t22924.none()) goto L22922; get(t22924, NM(398), SITE(14846)); }); L22922: t22923; }); });
for (Walk t22926(order3_13757); t22926.next();) { Value q2_13788 = t22926.now();
{
Value c2_13789 = ({ const Value t22927[] = {q2_13788}; call(G.cos7_1009, undefined, t22927, uint32_t(1)); }); double s2_13790 = (-num(({ const Value t22928[] = {q2_13788}; call(G.sin7_1008, undefined, t22928, uint32_t(1)); }))); double vx_13791 = ((ux_13746 * num(c2_13789)) - (uz_13747 * s2_13790)); double vz_13792 = ((ux_13746 * s2_13790) + (uz_13747 * num(c2_13789)));
bool ok2_13793 = true;
for (Walk t22929(G.FAR4_1021); t22929.next();) { Value f3_13794 = t22929.now();
{
Value r_13795 = ({ const Value t22930[] = {f3_13794, D9_13745}; call(G.min7_1005, undefined, t22930, uint32_t(2)); });
if (truthy(({ const Value t22931 = q2_13788; !truthy(t22931) ? t22931 : Value(less(f3_13794, Value(0.8), 1)); }))) {
break;
}
Value px3_13796 = ({ Value t22932 = get(a2_13736, NM(0), SITE(14847)); add(t22932, Value((vx_13791 * num(r_13795)))); }); Value pz_13797 = ({ Value t22933 = get(a2_13736, NM(88), SITE(14848)); add(t22933, Value((vz_13792 * num(r_13795)))); });
if (truthy(({ const Value t22936 = ({ const Value t22935 = f1437(px3_13796, pz_13797, R3_13759, L3_13735); !truthy(t22935) ? t22935 : Value(!truthy(({ Value t22934 = get(a2_13736, NM(0), SITE(14849)); f1437(t22934, get(a2_13736, NM(88), SITE(14850)), R3_13759, L3_13735); }))); }); !truthy(t22936) ? t22936 : Value(!truthy(f1437(X_13737, Z6_13738, R3_13759, L3_13735))); }))) {
{
(void)(ok2_13793 = false);
break;
}
}
if ((((less(pz_13797, Value(lo_13754), 0) && less(pz_13797, get(a2_13736, NM(88), SITE(14851)), 0)) || (less(pz_13797, hi_13755, 1) && less(pz_13797, get(a2_13736, NM(88), SITE(14852)), 1))) || !f1433(px3_13796, pz_13797, (num(r_13795) / num(v_13753)), near13_13750, a2_13736))) {
{
(void)(ok2_13793 = false);
break;
}
}
if (truthy(({ const Value t22940 = ({ const Value t22939 = ({ const bool t22937 = !truthy(q2_13788); !t22937 ? Value(t22937) : f1436(px3_13796, pz_13797, L3_13735, w_13748, d_13749); }); !truthy(t22939) ? t22939 : Value(!truthy(({ Value t22938 = get(a2_13736, NM(0), SITE(14853)); f1436(t22938, get(a2_13736, NM(88), SITE(14854)), L3_13735, w_13748, d_13749); }))); }); !truthy(t22940) ? t22940 : Value(!truthy(f1436(X_13737, Z6_13738, L3_13735, w_13748, d_13749))); }))) {
{
(void)(ok2_13793 = false);
break;
}
}
if (truthy(({ const Value t22950 = q2_13788; !truthy(t22950) ? t22950 : ({ const Value t22949 = ({ const Value t22945 = ({ const Value t22941 = L3_13735; ({ const Value t22942[] = {px3_13796, pz_13797, get(a2_13736, NM(0), SITE(14855)), get(a2_13736, NM(88), SITE(14856))}; invoke(t22941, NM(923), SITE(14857), t22942, uint32_t(4)); }); }); truthy(t22945) ? t22945 : ({ const Value t22943 = L3_13735; ({ const Value t22944[] = {px3_13796, pz_13797}; invoke(t22943, NM(963), SITE(14858), t22944, uint32_t(2)); }); }); }); truthy(t22949) ? t22949 : ({ const Value t22948 = ({ const Value t22946[] = {L3_13735, px3_13796, pz_13797}; call(G.ours_1019, undefined, t22946, uint32_t(3)); }); !truthy(t22948) ? t22948 : Value(!truthy(({ const Value t22947[] = {L3_13735, get(a2_13736, NM(0), SITE(14859)), get(a2_13736, NM(88), SITE(14860))}; call(G.ours_1019, undefined, t22947, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_13793 = false);
break;
}
}
if (equal(r_13795, D9_13745)) {
break;
}
}
}
if (ok2_13793) {
{
(void)({ const Value t22954 = (truthy(q2_13788) ? Value(Jsign(num(q2_13788))) : (truthy(({ const Value t22953 = last3_13756; !truthy(t22953) ? t22953 : ({ const Value t22951 = near13_13750; ({ const Value t22952[] = {Value(function(w1438, "", 1, {a2_13736}, 2))}; invoke(t22951, NM(8), SITE(14861), t22952, uint32_t(1)); }); }); })) ? last3_13756 : Value(0.0))); set(a2_13736, NM(91), t22954, SITE(14862)); t22954; });
return listed({Value(vx_13791), Value(vz_13792), q2_13788});
}
}
}
}
return null;
}
// function 38007
Value w1482(const Call& c) { (void)c;   const double x02_14087 = num(c.fn->held_()[0]); const double s2_14086 = num(c.fn->held_()[1]); const Value high4_14088 = c.fn->held_()[2];  Value l_14102 = c[0]; 
return ({ const Value t23895 = l_14102; ({ const Value t23896[] = {Value(function(w1483, "", 1, {Value(x02_14087), Value(s2_14086), high4_14088}, 2))}; invoke(t23895, NM(41), SITE(15749), t23896, uint32_t(1)); }); });
}
// plate 38966
Value f1518(Value c2_14496, Value q2_14497, Value A3_14498, Value tone3_14499) { 
const Value t24612 = listOf(get(q2_14497, NM(33), SITE(16129))); Value y02_14500 = element(t24612, 0.0); Value y12_14501 = element(t24612, 1.0); Value g_14502 = ({ const Value t24613 = c2_14496; ({ const Value t24614[] = {Value(0.0), y12_14501, Value(0.0), y02_14500}; invoke(t24613, NM(233), SITE(16130), t24614, uint32_t(4)); }); });
for (Walk t24615(listed({listed({Value(0.0), TX(1371)}), listed({Value(0.3), TX(1372)}), listed({Value(0.5), TX(1373)}), listed({Value(0.6), TX(1374)}), listed({Value(0.78), TX(1375)}), listed({Value(1.0), TX(1376)})})); t24615.next();) { const Value t24616 = listOf(t24615.now()); Value t_14503 = element(t24616, 0.0); Value n3_14504 = element(t24616, 1.0);
(void)({ const Value t24617 = g_14502; ({ const Value t24618[] = {t_14503, ({ const Value t24619[] = {n3_14504}; call(tone3_14499, undefined, t24619, uint32_t(1)); })}; invoke(t24617, NM(234), SITE(16131), t24618, uint32_t(2)); }); });
}
(void)({ const Value t24620 = A3_14498; set(c2_14496, NM(163), t24620, SITE(16132)); t24620; });
(void)({ const Value t24621 = g_14502; set(c2_14496, NM(49), t24621, SITE(16133)); t24621; });
(void)({ const Value t24622 = c2_14496; ({ const Value t24623[] = {get(q2_14497, NM(584), SITE(16134))}; invoke(t24622, NM(143), SITE(16135), t24623, uint32_t(1)); }); });
return undefined;
}
// function 41797
Value w1564(const Call& c) { (void)c;   const Value b_14869 = c.fn->held_()[0]; const Value c2_14870 = c.fn->held_()[1]; const Value a2_14868 = c.fn->held_()[2]; const double t_14867 = num(c.fn->held_()[3]); const Value d_14871 = c.fn->held_()[4];  Value j_14872 = c[0]; 
return Value((0.5 * ({ double t25289 = ({ double t25285 = ({ double t25281 = (2.0 * num(element(b_14869, j_14872))); (t25281 + (({ Value t25280 = element(c2_14870, j_14872); (num(t25280) - num(element(a2_14868, j_14872))); }) * t_14867)); }); (t25285 + ((({ double t25284 = ({ double t25283 = ({ double t25282 = (2.0 * num(element(a2_14868, j_14872))); (t25282 - (5.0 * num(element(b_14869, j_14872)))); }); (t25283 + (4.0 * num(element(c2_14870, j_14872)))); }); (t25284 - num(element(d_14871, j_14872))); }) * t_14867) * t_14867)); }); (t25289 + (num(({ double t25288 = ({ double t25287 = ({ double t25286 = (3.0 * num(element(b_14869, j_14872))); (t25286 - num(element(a2_14868, j_14872))); }); (t25287 - (3.0 * num(element(c2_14870, j_14872)))); }); add(Value(t25288), element(d_14871, j_14872)); })) * Jpow(t_14867, 3.0))); })));
}
// function 41836
Value w1569(const Call& c) { (void)c;   const Value ax2_14887 = c.fn->held_()[0];  Value q2_14897 = c[0]; 
return ({ Obj* t25365 = object(2); copyInto(t25365, q2_14897); t25365->put(NM(584), f1568(get(q2_14897, NM(210), SITE(16596)), ax2_14887)); Value{t25365}; });
}
// function 41841
Value w1572(const Call& c) { (void)c;     Value e_14902 = c[0]; 
return element(e_14902, 1.0);
}
// drawCar 41956
Value f1587(Value ctx_14944, Value i_14945, Value x_14946, Value y_14947, Value k_14948, Value o_14949) { Globals& G = *now_; if (missing(o_14949)) o_14949 = Value(object()); 
Value a2_14950 = element(G.ART_1168, i_14945); Value d_14951 = element(G.D3_1147, i_14945);
if (!truthy(a2_14950)) {
return undefined;
}
Value p_14952 = f1567(i_14945); Value dir_14953 = ({ const Value t25423 = get(o_14949, NM(96), SITE(16653)); truthy(t25423) ? t25423 : Value(1.0); }); double px3_14954 = (num(lengthOf(a2_14950, SITE(16654))) * num(k_14948)); bool auto3_14955 = (looseEqual(get(o_14949, NM(1069), SITE(16655)), null) || equal(get(o_14949, NM(1069), SITE(16656)), TX(1433))); double size2_14956 = (truthy(get(a2_14950, NM(350), SITE(16657))) ? (px3_14954 * 1.8) : px3_14954); Value lv_14957 = (auto3_14955 ? Value(((size2_14956 < 28.0) ? 0.0 : ((size2_14956 < 230.0) ? 1.0 : 2.0))) : get(o_14949, NM(1069), SITE(16658))); double fin_14958 = (auto3_14955 ? Jmin(1.0, Jmax(0.0, ((size2_14956 - 28.0) / 20.0))) : 1.0); double fin2_14959 = (auto3_14955 ? Jmin(1.0, Jmax(0.0, ((size2_14956 - 230.0) / 60.0))) : 1.0);
bool bare6_14960 = equal(get(o_14949, NM(143), SITE(16659)), TX(1434)); Value P14_14961 = (truthy(({ const Value t25424 = get(o_14949, NM(237), SITE(16661)); !truthy(t25424) ? t25424 : Value(!bare6_14960); })) ? get(o_14949, NM(237), SITE(16660)) : null); Value tone3_14962 = ({ const Value t25425 = get(o_14949, NM(256), SITE(16662)); truthy(t25425) ? t25425 : Value(function(w1588, "", 1, {}, 2)); }); Value ink_14963 = ({ const Value t25426 = get(o_14949, NM(204), SITE(16663)); truthy(t25426) ? t25426 : G.INK2_1141; }); Value fill_14964 = (truthy(P14_14961) ? ({ const Value t25427[] = {get(P14_14961, NM(110), SITE(16664))}; call(tone3_14962, undefined, t25427, uint32_t(1)); }) : ({ const Value t25429 = get(o_14949, NM(143), SITE(16665)); truthy(t25429) ? t25429 : (truthy(get(o_14949, NM(1070), SITE(16667))) ? ({ const Value t25428[] = {G.FILL_1142, get(o_14949, NM(1070), SITE(16666)), Value(0.3)}; call(G.mix4_1171, undefined, t25428, uint32_t(3)); }) : G.FILL_1142); })); Value lum2_14965 = (truthy(P14_14961) ? ({ const Value t25430[] = {get(P14_14961, NM(110), SITE(16668))}; call(G.lumOf_1179, undefined, t25430, uint32_t(1)); }) : Value(0.0)); Value sun_14966 = (truthy(P14_14961) ? ({ const Value t25431[] = {TX(259)}; call(tone3_14962, undefined, t25431, uint32_t(1)); }) : TX(259)); Value pale2_14967 = (truthy(P14_14961) ? ({ const Value t25432[] = {G.INK2_1141}; call(tone3_14962, undefined, t25432, uint32_t(1)); }) : ink_14963); bool tiny_14968 = (!truthy(lv_14957) && (px3_14954 < 26.0)); double W8_14969 = (truthy(get(o_14949, NM(1016), SITE(16670))) ? 0.85 : (auto3_14955 ? (equal(lv_14957, Value(2.0)) ? (1.2 + (0.3 * fin2_14959)) : Jmax((tiny_14968 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_14950, NM(350), SITE(16669))) ? (px3_14954 * 1.3) : px3_14954) - 34.0) / 80.0))))) : (equal(lv_14957, Value(2.0)) ? 1.5 : (truthy(lv_14957) ? Jmax(0.95, Jmin(1.2, (px3_14954 / 85.0))) : Jmax((tiny_14968 ? 0.6 : 0.7), Jmin(1.1, (px3_14954 / 55.0))))))); double u_14970 = (num(k_14948) / 100.0); Value roll4_14971 = ({ const Value t25433 = get(o_14949, NM(521), SITE(16671)); truthy(t25433) ? t25433 : Value(0.0); });
(void)({ const Value t25434 = ctx_14944; invoke(t25434, NM(54), SITE(16672), nullptr, uint32_t(0)); });
(void)({ const Value t25435 = ctx_14944; const Value t25437 = get(t25435, NM(163), SITE(16673)); const double t25438 = (num(t25437) * num(({ const Value t25439 = get(o_14949, NM(583), SITE(16674)); !t25439.none() ? t25439 : Value(1.0); }))); set(t25435, NM(163), Value(t25438), SITE(16675)); t25438; });
(void)({ const Value t25440 = ctx_14944; ({ const Value t25441[] = {x_14946, y_14947}; invoke(t25440, NM(165), SITE(16676), t25441, uint32_t(2)); }); });
(void)({ const Value t25442 = ctx_14944; ({ const Value t25443[] = {Value((num(dir_14953) * u_14970)), Value((-u_14970))}; invoke(t25442, NM(137), SITE(16677), t25443, uint32_t(2)); }); });
if (truthy(get(o_14949, NM(1071), SITE(16678)))) {
{
double h4_15012 = (num(get(element(get(a2_14950, NM(557), SITE(16679)), 0.0), NM(108), SITE(16680))) * 100.0);
(void)({ const Value t25444 = ctx_14944; ({ const Value t25445[] = {Value(0.0), Value(h4_15012)}; invoke(t25444, NM(165), SITE(16681), t25445, uint32_t(2)); }); });
(void)({ const Value t25446 = ctx_14944; ({ const Value t25447[] = {get(o_14949, NM(1071), SITE(16682))}; invoke(t25446, NM(531), SITE(16683), t25447, uint32_t(1)); }); });
(void)({ const Value t25448 = ctx_14944; ({ const Value t25449[] = {Value(0.0), Value((-h4_15012))}; invoke(t25448, NM(165), SITE(16684), t25449, uint32_t(2)); }); });
}
}
(void)({ const Value t25451 = ({ const Value t25450 = TX(72); set(ctx_14944, NM(139), t25450, SITE(16685)); t25450; }); set(ctx_14944, NM(138), t25451, SITE(16686)); t25451; });
Value base9_14972 = get(ctx_14944, NM(163), SITE(16687));
const Value t25454 = listOf(({ const Value t25453 = get(d_14951, NM(241), SITE(16688)); truthy(t25453) ? t25453 : listed({get(d_14951, NM(407), SITE(16689)), ({ const Value t25452[] = {i_14945}; call(G.lowOf_1175, undefined, t25452, uint32_t(1)); })}); })); Value topL_14975 = element(t25454, 0.0); Value footL_14976 = element(t25454, 1.0); Value edge5_14977 = ((!truthy(P14_14961) || bare6_14960) ? ink_14963 : ({ const Value t25455 = Value(function(w1591, "", 0, {ctx_14944, topL_14975, footL_14976, fill_14964, pale2_14967, lum2_14965}, 2)); call(t25455, undefined, nullptr, uint32_t(0)); }));
Value roof4_14978 = (truthy(({ const Value t25459 = ({ const Value t25458 = ({ const Value t25457 = P14_14961; !truthy(t25457) ? t25457 : get(P14_14961, NM(38), SITE(16691)); }); !truthy(t25458) ? t25458 : Value(!truthy(get(P14_14961, NM(1072), SITE(16692)))); }); !truthy(t25459) ? t25459 : Value(!bare6_14960); })) ? ({ const Value t25456[] = {get(P14_14961, NM(38), SITE(16690))}; call(tone3_14962, undefined, t25456, uint32_t(1)); }) : fill_14964); Value lit6_14979 = ((!truthy(P14_14961) || bare6_14960) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_14978, sun_14966, Value(0.0)})}));
if (truthy(({ const Value t25461 = ({ const Value t25460 = lengthOf(lit6_14979, SITE(16693)); !truthy(t25460) ? t25460 : get(o_14949, NM(190), SITE(16694)); }); !truthy(t25461) ? t25461 : Value(less(get(get(o_14949, NM(190), SITE(16695)), NM(117), SITE(16696)), Value(0.03), 1)); }))) {
(void)({ const Value t25462 = lit6_14979; ({ const Value t25463[] = {listed({Value((num(get(get(o_14949, NM(190), SITE(16697)), NM(0), SITE(16698))) * num(dir_14953))), get(get(o_14949, NM(190), SITE(16699)), NM(33), SITE(16700)), get(get(o_14949, NM(190), SITE(16701)), NM(117), SITE(16702)), roof4_14978, get(get(o_14949, NM(190), SITE(16703)), NM(110), SITE(16704)), Value(1.0)})}; invoke(t25462, NM(5), SITE(16705), t25463, uint32_t(1)); }); });
}


Value rgb8_14982 = ({ const Value t25468 = ({ const Value t25466 = ({ const Value t25464 = sun_14966; ({ const Value t25465[] = {regex(TX(1435), "gi")}; invoke(t25464, NM(1027), SITE(16706), t25465, uint32_t(1)); }); }); ({ const Value t25467[] = {Value(function(w1596, "", 1, {}, 2))}; invoke(t25466, NM(41), SITE(16707), t25467, uint32_t(1)); }); }); ({ const Value t25469[] = {TX(25)}; invoke(t25468, NM(42), SITE(16708), t25469, uint32_t(1)); }); }); Value grey_14983 = (truthy(P14_14961) ? ({ const Value t25470[] = {TX(1436)}; call(tone3_14962, undefined, t25470, uint32_t(1)); }) : ink_14963); Value rubber_14984 = (!truthy(P14_14961) ? ink_14963 : Value(function(w1597, "", 1, {ctx_14944, tone3_14962}, 2)));










if (!equal(ctx_14944, G.onto2_1150)) {
{
(void)(G.onto2_1150 = ctx_14944);
(G.canvas_1151 = (G.canvas_1151 + 1.0));
}
}
Value night11_14996 = ({ Value t25472 = (truthy(P14_14961) ? ({ const Value t25471[] = {TX(535)}; call(tone3_14962, undefined, t25471, uint32_t(1)); }) : TX(26)); add(t25472, Value(G.canvas_1151)); }); Value inked2_14998 = (truthy(P14_14961) ? grey_14983 : ink_14963);

Value lean5_15000 = ({ Value t25476 = ({ const Value t25473 = get(o_14949, NM(152), SITE(16709)); truthy(t25473) ? t25473 : Value(0.0); }); add(t25476, Value(({ Value t25475 = get(a2_14950, NM(748), SITE(16710)); (num(t25475) * (1.0 - num(({ const Value t25474 = get(o_14949, NM(985), SITE(16711)); truthy(t25474) ? t25474 : Value(0.0); })))); }))); });





Value wheel5_15008 = Value(function(w1636, "wheel5", 2, {o_14949, ctx_14944, roll4_14971, dir_14953, p_14952, lv_14957, Value(W8_14969), Value(u_14970), base9_14972, P14_14961, rubber_14984, ink_14963, tone3_14962, Value(fin2_14959), a2_14950, Value(bare6_14960), Value(tiny_14968)}, 2));

if (({ Value t25477 = get(o_14949, NM(267), SITE(16712)); !equal(t25477, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25479 = ({ Value t25478 = get(a2_14950, NM(557), SITE(16713)); element(t25478, get(o_14949, NM(267), SITE(16714))); }); f1636(t25479, get(o_14949, NM(267), SITE(16715)), o_14949, ctx_14944, roll4_14971, dir_14953, p_14952, lv_14957, W8_14969, u_14970, base9_14972, P14_14961, rubber_14984, ink_14963, tone3_14962, fin2_14959, a2_14950, bare6_14960, tiny_14968); });
(void)({ const Value t25480 = ctx_14944; invoke(t25480, NM(61), SITE(16716), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25481 = ctx_14944; invoke(t25481, NM(54), SITE(16717), nullptr, uint32_t(0)); });
(void)f1614(o_14949, ctx_14944, lean5_15000, a2_14950, d_14951);
(void)f1605(get(p_14952, NM(513), SITE(16718)), (W8_14969 * 0.8), 0.6, undefined, P14_14961, fill_14964, base9_14972, ctx_14944, o_14949, lv_14957, d_14951, edge5_14977, grey_14983, ink_14963, u_14970, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982);
(void)({ Value t25482 = get(p_14952, NM(1073), SITE(16719)); f1590(t25482, (bare6_14960 ? null : G.VOID_1145), undefined, undefined, base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
(void)f1613(get(p_14952, NM(1074), SITE(16720)), lv_14957, tiny_14968, o_14949, fin2_14959, fin_14958, bare6_14960, W8_14969, ink_14963, ctx_14944, P14_14961, fill_14964, base9_14972, d_14951, tone3_14962, p_14952, inked2_14998, u_14970, grey_14983, edge5_14977, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982, night11_14996);
(void)({ const Value t25483 = ctx_14944; invoke(t25483, NM(61), SITE(16721), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25484 = lv_14957; !truthy(t25484) ? t25484 : P14_14961; }))) {
for (Walk t25485(get(p_14952, NM(1026), SITE(16722))); t25485.next();) { Value q2_15293 = t25485.now();
(void)f1519(ctx_14944, q2_15293, base9_14972, tone3_14962, !!truthy(get(o_14949, NM(1016), SITE(16723))));
}
} else {
if (truthy(lv_14957)) {
for (Walk t25486(get(p_14952, NM(1026), SITE(16724))); t25486.next();) { Value q2_15294 = t25486.now();
{
(void)({ const Value t25487 = base9_14972; set(ctx_14944, NM(163), t25487, SITE(16725)); t25487; });
(void)({ const Value t25488 = fill_14964; set(ctx_14944, NM(140), t25488, SITE(16726)); t25488; });
(void)({ const double t25489 = (2.0 * num(get(q2_15294, NM(108), SITE(16727)))); set(ctx_14944, NM(144), Value(t25489), SITE(16728)); t25489; });
(void)({ const Value t25490 = ctx_14944; invoke(t25490, NM(141), SITE(16729), nullptr, uint32_t(0)); });
(void)({ const Value t25491 = get(q2_15294, NM(168), SITE(16730)); ({ const Value t25492[] = {Value(function(w1640, "", 2, {ctx_14944}, 2))}; invoke(t25491, NM(12), SITE(16731), t25492, uint32_t(1)); }); });
(void)({ const Value t25493 = ctx_14944; invoke(t25493, NM(145), SITE(16732), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_14951, NM(436), SITE(16733)), TX(1437))) {
{
(void)({ Value t25494 = get(p_14952, NM(1059), SITE(16734)); f1590(t25494, (bare6_14960 ? null : G.VOID_1145), undefined, undefined, base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
(void)f1638(a2_14950, wheel5_15008, P14_14961, lv_14957, d_14951, o_14949, ctx_14944, base9_14972, fin_14958);
}
}
(void)({ const Value t25495 = ctx_14944; invoke(t25495, NM(54), SITE(16735), nullptr, uint32_t(0)); });
(void)f1614(o_14949, ctx_14944, lean5_15000, a2_14950, d_14951);
if (!tiny_14968) {
(void)f1605(get(p_14952, NM(528), SITE(16736)), (W8_14969 * 0.9), 0.8, undefined, P14_14961, fill_14964, base9_14972, ctx_14944, o_14949, lv_14957, d_14951, edge5_14977, grey_14983, ink_14963, u_14970, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982);
}
(void)f1613(get(p_14952, NM(1075), SITE(16737)), lv_14957, tiny_14968, o_14949, fin2_14959, fin_14958, bare6_14960, W8_14969, ink_14963, ctx_14944, P14_14961, fill_14964, base9_14972, d_14951, tone3_14962, p_14952, inked2_14998, u_14970, grey_14983, edge5_14977, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982, night11_14996);
(void)({ const Value t25496 = ctx_14944; invoke(t25496, NM(61), SITE(16738), nullptr, uint32_t(0)); });
(void)({ const Value t25497 = ctx_14944; invoke(t25497, NM(54), SITE(16739), nullptr, uint32_t(0)); });
(void)f1614(o_14949, ctx_14944, lean5_15000, a2_14950, d_14951);
if (truthy(({ const Value t25498 = get(p_14952, NM(238), SITE(16740)); !truthy(t25498) ? t25498 : lv_14957; }))) {
(void)f1590(get(p_14952, NM(238), SITE(16741)), null, Value((W8_14969 * 0.9)), Value((0.75 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970);
}
(void)({ Value t25499 = get(p_14952, NM(906), SITE(16742)); f1590(t25499, fill_14964, Value((truthy(P14_14961) ? 0.0 : W8_14969)), undefined, base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
if (truthy(P14_14961)) {
(void)f1602(get(p_14952, NM(906), SITE(16743)), Value(1.0), P14_14961, d_14951, ctx_14944, base9_14972, tone3_14962, p_14952, lv_14957, o_14949, px3_14954, a2_14950, i_14945, lit6_14979, topL_14975, footL_14976, lum2_14965, rgb8_14982, sun_14966);
}
(void)({ Value t25500 = get(p_14952, NM(189), SITE(16744)); Value t25501 = G.GLASS2_1143; f1590(t25500, t25501, Value((truthy(lv_14957) ? (W8_14969 * 0.7) : 0.0)), Value((0.7 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
if (truthy(({ const Value t25502 = get(p_14952, NM(1029), SITE(16745)); !truthy(t25502) ? t25502 : lv_14957; }))) {
{
(void)({ Value t25504 = get(p_14952, NM(1029), SITE(16746)); f1590(t25504, (truthy(P14_14961) ? ({ const Value t25503[] = {TX(1438)}; call(tone3_14962, undefined, t25503, uint32_t(1)); }) : fill_14964), Value((W8_14969 * 0.6)), Value((0.6 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
if (truthy(({ const Value t25505 = P14_14961; !truthy(t25505) ? t25505 : get(o_14949, NM(1016), SITE(16747)); }))) {
{
for (Walk t25506(get(p_14952, NM(1060), SITE(16748))); t25506.next();) { Value q2_15297 = t25506.now();
if ((({ Value t25507 = element(get(q2_15297, NM(33), SITE(16749)), 1.0); (num(t25507) - num(element(get(q2_15297, NM(33), SITE(16750)), 0.0))); }) > 1.5)) {
(void)f1518(ctx_14944, q2_15297, base9_14972, tone3_14962);
}
}
}
}
}
}
if (truthy(lv_14957)) {
for (Walk t25508(get(p_14952, NM(1030), SITE(16751))); t25508.next();) { Value q2_15298 = t25508.now();
if (truthy(P14_14961)) { (void)f1517(ctx_14944, q2_15298, base9_14972, tone3_14962, !!truthy(get(o_14949, NM(1016), SITE(16752))));
 } else { (void)f1590(get(q2_15298, NM(584), SITE(16753)), fill_14964, Value((W8_14969 * 0.6)), Value((0.6 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970);
 }
}
}
(void)f1610(get(p_14952, NM(236), SITE(16754)), P14_14961, lv_14957, W8_14969, ctx_14944, d_14951, o_14949, tone3_14962, base9_14972, fin2_14959, p_14952, a2_14950, rgb8_14982, edge5_14977, grey_14983, ink_14963, u_14970);
if (truthy(({ const Value t25509 = get(p_14952, NM(783), SITE(16755)); !truthy(t25509) ? t25509 : lv_14957; }))) {
(void)({ Value t25511 = get(p_14952, NM(783), SITE(16756)); f1590(t25511, (truthy(P14_14961) ? ({ const Value t25510[] = {TX(1439)}; call(tone3_14962, undefined, t25510, uint32_t(1)); }) : G.GLASS2_1143), Value((W8_14969 * 0.5)), Value((0.3 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
}
if (truthy(get(p_14952, NM(1062), SITE(16757)))) {
for (Walk t25512(get(p_14952, NM(1062), SITE(16758))); t25512.next();) { Value q2_15299 = t25512.now();
{
if (truthy(P14_14961)) {
(void)f1506(ctx_14944, q2_15299, base9_14972, rgb8_14982, !!truthy(get(o_14949, NM(1016), SITE(16759))));
} else {
if (!equal(get(q2_15299, NM(9), SITE(16760)), TX(1349))) {
(void)({ Value t25513 = get(q2_15299, NM(584), SITE(16761)); f1590(t25513, G.GLASS2_1143, undefined, undefined, base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
}
}
}
}
}
if (truthy(({ const Value t25514 = lv_14957; !truthy(t25514) ? t25514 : P14_14961; }))) {
{
Value L3_15300 = (truthy(get(o_14949, NM(1016), SITE(16763))) ? get(p_14952, NM(1016), SITE(16762)) : p_14952);
if (truthy(get(o_14949, NM(1016), SITE(16764)))) {
{
(void)({ const Value t25515 = get(L3_15300, NM(1063), SITE(16765)); ({ const Value t25516[] = {Value(function(w1641, "", 1, {ctx_14944, rgb8_14982, base9_14972, Value(fin2_14959), Value(u_14970)}, 2))}; invoke(t25515, NM(12), SITE(16766), t25516, uint32_t(1)); }); });
(void)({ const Value t25517 = get(L3_15300, NM(1064), SITE(16767)); ({ const Value t25518[] = {Value(function(w1642, "", 1, {ctx_14944, rgb8_14982, base9_14972, Value(fin2_14959), Value(u_14970)}, 2))}; invoke(t25517, NM(12), SITE(16768), t25518, uint32_t(1)); }); });
if (truthy(get(L3_15300, NM(1065), SITE(16769)))) {
{
(void)({ const double t25519 = (num(base9_14972) * fin2_14959); set(ctx_14944, NM(163), Value(t25519), SITE(16770)); t25519; });
(void)({ const Value t25521 = ({ const Value t25520[] = {TX(1440)}; call(tone3_14962, undefined, t25520, uint32_t(1)); }); set(ctx_14944, NM(49), t25521, SITE(16771)); t25521; });
(void)({ const Value t25522 = ctx_14944; ({ const Value t25523[] = {get(L3_15300, NM(1065), SITE(16772))}; invoke(t25522, NM(143), SITE(16773), t25523, uint32_t(1)); }); });
}
}
(void)f1607(get(L3_15300, NM(275), SITE(16774)), Jmax(1.1, (0.4 * u_14970)), (0.8 * fin_14958), lit6_14979, lum2_14965, ctx_14944, o_14949, u_14970, base9_14972, topL_14975, footL_14976, fill_14964, d_14951);
}
}
(void)({ Value t25524 = get(L3_15300, NM(524), SITE(16775)); f1607(t25524, (truthy(get(o_14949, NM(1016), SITE(16776))) ? Jmax(1.1, (0.42 * u_14970)) : (equal(lv_14957, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_14958), lit6_14979, lum2_14965, ctx_14944, o_14949, u_14970, base9_14972, topL_14975, footL_14976, fill_14964, d_14951); });
(void)f1608(get(L3_15300, NM(1076), SITE(16777)), fin_14958, lit6_14979, ctx_14944, lum2_14965, u_14970, base9_14972, topL_14975, footL_14976, fill_14964, d_14951);
if (equal(lv_14957, Value(2.0))) {
(void)({ Value t25525 = get(L3_15300, NM(1077), SITE(16778)); f1607(t25525, (truthy(get(o_14949, NM(1016), SITE(16779))) ? Jmax(0.8, (0.3 * u_14970)) : 0.8), (0.6 * fin2_14959), lit6_14979, lum2_14965, ctx_14944, o_14949, u_14970, base9_14972, topL_14975, footL_14976, fill_14964, d_14951); });
}
(void)f1599(get(p_14952, NM(906), SITE(16780)), P14_14961, lv_14957, W8_14969, edge5_14977, ctx_14944, lit6_14979, fin2_14959, u_14970, base9_14972, topL_14975, footL_14976, lum2_14965, fill_14964, d_14951);
}
} else {
if (truthy(P14_14961)) {
{
(void)f1599(get(p_14952, NM(906), SITE(16781)), P14_14961, lv_14957, W8_14969, edge5_14977, ctx_14944, lit6_14979, fin2_14959, u_14970, base9_14972, topL_14975, footL_14976, lum2_14965, fill_14964, d_14951);
}
} else {
if (truthy(lv_14957)) {
{
(void)({ Value t25526 = get(p_14952, NM(524), SITE(16782)); f1590(t25526, null, Value((equal(lv_14957, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
(void)f1590(get(p_14952, NM(1076), SITE(16783)), null, Value(0.9), Value((0.72 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970);
if (equal(lv_14957, Value(2.0))) {
(void)f1590(get(p_14952, NM(1077), SITE(16784)), null, Value(0.75), Value((0.5 * fin2_14959)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970);
}
}
}
}
}
if ((!tiny_14968 || !truthy(get(a2_14950, NM(350), SITE(16785))))) {
{
(void)({ Value t25527 = get(p_14952, NM(555), SITE(16786)); f1590(t25527, fill_14964, Value((truthy(P14_14961) ? 0.0 : W8_14969)), undefined, base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
if (truthy(({ const Value t25528 = P14_14961; !truthy(t25528) ? t25528 : get(p_14952, NM(555), SITE(16787)); }))) {
{
(void)f1602(get(p_14952, NM(555), SITE(16788)), undefined, P14_14961, d_14951, ctx_14944, base9_14972, tone3_14962, p_14952, lv_14957, o_14949, px3_14954, a2_14950, i_14945, lit6_14979, topL_14975, footL_14976, lum2_14965, rgb8_14982, sun_14966);
(void)f1599(get(p_14952, NM(555), SITE(16789)), P14_14961, lv_14957, W8_14969, edge5_14977, ctx_14944, lit6_14979, fin2_14959, u_14970, base9_14972, topL_14975, footL_14976, lum2_14965, fill_14964, d_14951);
}
}
}
}
(void)f1613(get(p_14952, NM(1078), SITE(16790)), lv_14957, tiny_14968, o_14949, fin2_14959, fin_14958, bare6_14960, W8_14969, ink_14963, ctx_14944, P14_14961, fill_14964, base9_14972, d_14951, tone3_14962, p_14952, inked2_14998, u_14970, grey_14983, edge5_14977, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982, night11_14996);
if (truthy(get(o_14949, NM(26), SITE(16791)))) {
(void)f1590(get(p_14952, NM(616), SITE(16792)), fill_14964, Value(W8_14969), undefined, base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970);
}

if (truthy(get(p_14952, NM(514), SITE(16793)))) {
(void)({ Value t25531 = get(p_14952, NM(514), SITE(16794)); Value t25532 = (truthy(get(o_14949, NM(515), SITE(16797))) ? TX(1441) : (truthy(get(o_14949, NM(26), SITE(16796))) ? TX(1442) : (truthy(P14_14961) ? ({ Value t25530 = element(({ const Value t25529[] = {i_14945}; call(G.tailAt_1173, undefined, t25529, uint32_t(1)); }), 1.0); f1643(t25530, 11.0, (truthy(get(o_14949, NM(1016), SITE(16795))) ? listed({TX(1443), TX(1444), TX(1445), TX(1446), TX(1447)}) : listed({TX(1448), TX(1449), TX(1450)})), ctx_14944, tone3_14962); }) : TX(1451)))); f1590(t25531, t25532, Value((equal(lv_14957, Value(2.0)) ? 0.6 : 0.0)), Value(0.35), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
}
if (truthy(get(p_14952, NM(520), SITE(16798)))) {
(void)({ Value t25534 = get(p_14952, NM(520), SITE(16799)); Value t25535 = (truthy(get(o_14949, NM(26), SITE(16802))) ? TX(1452) : (truthy(P14_14961) ? ({ Value t25533 = element(get(d_14951, NM(225), SITE(16800)), 1.0); f1643(t25533, 13.0, (truthy(get(o_14949, NM(1016), SITE(16801))) ? listed({TX(1453), TX(1454), TX(1455), TX(1456), TX(1457)}) : listed({TX(1458), TX(1459), TX(1460)})), ctx_14944, tone3_14962); }) : (equal(lv_14957, Value(2.0)) ? TX(1461) : null))); f1590(t25534, t25535, Value((truthy(lv_14957) ? 0.8 : 0.0)), Value((0.7 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
}
if (truthy(({ const Value t25536 = get(p_14952, NM(1079), SITE(16803)); !truthy(t25536) ? t25536 : Value(equal(lv_14957, Value(2.0))); }))) {
(void)({ Value t25538 = get(p_14952, NM(1079), SITE(16804)); f1590(t25538, (truthy(get(o_14949, NM(26), SITE(16805))) ? TX(1462) : ({ const Value t25537[] = {TX(1463)}; call(tone3_14962, undefined, t25537, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_14959)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
}
if (truthy(({ const Value t25540 = ({ const Value t25539 = get(p_14952, NM(1080), SITE(16806)); !truthy(t25539) ? t25539 : P14_14961; }); !truthy(t25540) ? t25540 : lv_14957; }))) {
{
(void)({ const Value t25541 = base9_14972; set(ctx_14944, NM(163), t25541, SITE(16807)); t25541; });
(void)({ const Value t25543 = ({ const Value t25542[] = {TX(1464)}; call(tone3_14962, undefined, t25542, uint32_t(1)); }); set(ctx_14944, NM(49), t25543, SITE(16808)); t25543; });
(void)({ const Value t25544 = ctx_14944; ({ const Value t25545[] = {get(p_14952, NM(1080), SITE(16809))}; invoke(t25544, NM(143), SITE(16810), t25545, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t25546 = get(p_14952, NM(549), SITE(16811)); !truthy(t25546) ? t25546 : lv_14957; }))) {
(void)({ Value t25548 = get(p_14952, NM(549), SITE(16812)); f1590(t25548, (truthy(P14_14961) ? ({ const Value t25547[] = {TX(1465)}; call(tone3_14962, undefined, t25547, uint32_t(1)); }) : TX(1466)), Value(0.7), Value((0.5 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
}
if (truthy(lv_14957)) {
{
(void)({ Value t25551 = get(p_14952, NM(1081), SITE(16813)); f1590(t25551, (truthy(({ const Value t25550 = get(d_14951, NM(1082), SITE(16815)); !truthy(t25550) ? t25550 : P14_14961; })) ? ({ const Value t25549[] = {get(d_14951, NM(1082), SITE(16814))}; call(tone3_14962, undefined, t25549, uint32_t(1)); }) : fill_14964), Value(0.9), Value((0.85 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
if (truthy(({ const Value t25552 = P14_14961; !truthy(t25552) ? t25552 : get(p_14952, NM(1081), SITE(16816)); }))) {
{
Value B12_15309 = ({ const Value t25561 = ({ const Value t25559 = ({ const Value t25557 = ({ const Value t25555 = ({ const Value t25553 = Value(array()); ({ const Value t25554[] = {get(d_14951, NM(1081), SITE(16817))}; invoke(t25553, NM(366), SITE(16818), t25554, uint32_t(1)); }); }); ({ const Value t25556[] = {TX(190)}; invoke(t25555, NM(42), SITE(16819), t25556, uint32_t(1)); }); }); ({ const Value t25558[] = {regex(TX(1467), "")}; invoke(t25557, NM(45), SITE(16820), t25558, uint32_t(1)); }); }); ({ const Value t25560[] = {Value(function(w1645, "", 1, {}, 2))}; invoke(t25559, NM(4), SITE(16821), t25560, uint32_t(1)); }); }); ({ const Value t25562[] = {Value(function(w1646, "", 1, {}, 2))}; invoke(t25561, NM(41), SITE(16822), t25562, uint32_t(1)); }); }); double y02_15310 = num(({ const Value t25563 = global(NM(39), SITE(16823)); ({ Arr* t25564 = array(1); spread(t25564, B12_15309); const Value t25564r = invoke(t25563, NM(259), SITE(16824), t25564->a, uint32_t(t25564->n)); keep(t25564); t25564r; }); })); double y12_15311 = num(({ const Value t25565 = global(NM(39), SITE(16825)); ({ Arr* t25566 = array(1); spread(t25566, B12_15309); const Value t25566r = invoke(t25565, NM(260), SITE(16826), t25566->a, uint32_t(t25566->n)); keep(t25566); t25566r; }); })); Value g_15312 = ({ const Value t25567 = ctx_14944; ({ const Value t25568[] = {Value(0.0), Value(y12_15311), Value(0.0), Value(y02_15310)}; invoke(t25567, NM(233), SITE(16827), t25568, uint32_t(4)); }); });
(void)({ const Value t25569 = g_15312; ({ const Value t25570[] = {Value(0.0), glue({TX(75), rgb8_14982, TX(1468)})}; invoke(t25569, NM(234), SITE(16828), t25570, uint32_t(2)); }); });
(void)({ const Value t25571 = g_15312; ({ const Value t25572[] = {Value(0.35), glue({TX(75), rgb8_14982, TX(1469)})}; invoke(t25571, NM(234), SITE(16829), t25572, uint32_t(2)); }); });
(void)({ const Value t25573 = g_15312; ({ const Value t25574[] = {Value(0.55), TX(1470)}; invoke(t25573, NM(234), SITE(16830), t25574, uint32_t(2)); }); });
(void)({ const Value t25575 = g_15312; ({ const Value t25576[] = {Value(1.0), TX(1471)}; invoke(t25575, NM(234), SITE(16831), t25576, uint32_t(2)); }); });
(void)({ const Value t25577 = base9_14972; set(ctx_14944, NM(163), t25577, SITE(16832)); t25577; });
(void)({ const Value t25578 = g_15312; set(ctx_14944, NM(49), t25578, SITE(16833)); t25578; });
(void)({ const Value t25579 = ctx_14944; ({ const Value t25580[] = {get(p_14952, NM(1081), SITE(16834))}; invoke(t25579, NM(143), SITE(16835), t25580, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t25581 = lv_14957; !truthy(t25581) ? t25581 : get(p_14952, NM(1037), SITE(16836)); }))) {
{
(void)({ Value t25583 = get(p_14952, NM(1037), SITE(16837)); f1590(t25583, (truthy(P14_14961) ? ({ const Value t25582[] = {TX(1438)}; call(tone3_14962, undefined, t25582, uint32_t(1)); }) : fill_14964), Value((W8_14969 * 0.6)), Value((0.6 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
if (truthy(({ const Value t25584 = P14_14961; !truthy(t25584) ? t25584 : get(o_14949, NM(1016), SITE(16838)); }))) {
{
for (Walk t25585(get(p_14952, NM(1061), SITE(16839))); t25585.next();) { Value q2_15315 = t25585.now();
if ((({ Value t25586 = element(get(q2_15315, NM(33), SITE(16840)), 1.0); (num(t25586) - num(element(get(q2_15315, NM(33), SITE(16841)), 0.0))); }) > 1.5)) {
(void)f1518(ctx_14944, q2_15315, base9_14972, tone3_14962);
}
}
}
}
}
}
if (truthy(({ const Value t25588 = get(p_14952, NM(514), SITE(16842)); !truthy(t25588) ? t25588 : ({ const Value t25587 = get(o_14949, NM(515), SITE(16843)); truthy(t25587) ? t25587 : get(o_14949, NM(26), SITE(16844)); }); }))) {
{
const Value t25590 = listOf(({ const Value t25589[] = {i_14945}; call(G.tailAt_1173, undefined, t25589, uint32_t(1)); })); Value X_15316 = element(t25590, 0.0); Value Y_15317 = element(t25590, 1.0); Value hot3_15318 = get(o_14949, NM(515), SITE(16845)); double r_15319 = ({ double t25591 = (truthy(hot3_15318) ? 26.0 : 13.0); Jmax(t25591, ((truthy(hot3_15318) ? 8.0 : 3.6) / u_14970)); }); Value g_15320 = ({ const Value t25592 = ctx_14944; ({ const Value t25593[] = {X_15316, Y_15317, Value(0.0), X_15316, Y_15317, Value(r_15319)}; invoke(t25592, NM(244), SITE(16846), t25593, uint32_t(6)); }); });
for (Walk t25594((truthy(hot3_15318) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t25594.next();) { const Value t25595 = listOf(t25594.now()); Value q2_15321 = element(t25595, 0.0); Value v_15322 = element(t25595, 1.0);
(void)({ const Value t25596 = g_15320; ({ const Value t25597[] = {q2_15321, glue({TX(1472), Value((truthy(hot3_15318) ? 66.0 : 48.0)), TX(25), Value((truthy(hot3_15318) ? 52.0 : 40.0)), TX(25), v_15322, TX(76)})}; invoke(t25596, NM(234), SITE(16847), t25597, uint32_t(2)); }); });
}
(void)({ const Value t25598 = base9_14972; set(ctx_14944, NM(163), t25598, SITE(16848)); t25598; });
(void)({ const Value t25599 = g_15320; set(ctx_14944, NM(49), t25599, SITE(16849)); t25599; });
(void)({ const Value t25600 = ctx_14944; ({ const Value t25601[] = {Value((num(X_15316) - r_15319)), Value((num(Y_15317) - r_15319)), Value((2.0 * r_15319)), Value((2.0 * r_15319))}; invoke(t25600, NM(243), SITE(16850), t25601, uint32_t(4)); }); });
if (truthy(hot3_15318)) {
{
(void)({ const Value t25602 = TX(253); set(ctx_14944, NM(49), t25602, SITE(16851)); t25602; });
double c2_15323 = Jmax(2.4, (1.1 / u_14970)); double h4_15324 = Jmax(5.0, (1.7 / u_14970));
(void)({ const Value t25603 = ctx_14944; ({ const Value t25604[] = {Value((num(X_15316) - c2_15323)), Value((num(Y_15317) - h4_15324)), Value((2.0 * c2_15323)), Value((2.0 * h4_15324))}; invoke(t25603, NM(243), SITE(16852), t25604, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25605 = ctx_14944; invoke(t25605, NM(61), SITE(16853), nullptr, uint32_t(0)); });
if (equal(get(d_14951, NM(436), SITE(16854)), TX(1437))) {
(void)f1638(a2_14950, wheel5_15008, P14_14961, lv_14957, d_14951, o_14949, ctx_14944, base9_14972, fin_14958);
}
(void)({ const Value t25606 = ctx_14944; invoke(t25606, NM(54), SITE(16855), nullptr, uint32_t(0)); });
(void)f1614(o_14949, ctx_14944, lean5_15000, a2_14950, d_14951);
if (truthy(({ const bool t25607 = (!tiny_14968 || !truthy(get(a2_14950, NM(350), SITE(16856)))); t25607 ? Value(t25607) : get(d_14951, NM(619), SITE(16857)); }))) {
(void)f1605(get(p_14952, NM(459), SITE(16858)), W8_14969, 1.0, undefined, P14_14961, fill_14964, base9_14972, ctx_14944, o_14949, lv_14957, d_14951, edge5_14977, grey_14983, ink_14963, u_14970, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982);
}
if (truthy(({ const Value t25609 = get(p_14952, NM(174), SITE(16859)); !truthy(t25609) ? t25609 : ({ const bool t25608 = (!tiny_14968 || !truthy(get(a2_14950, NM(350), SITE(16860)))); t25608 ? Value(t25608) : get(d_14951, NM(619), SITE(16861)); }); }))) {
{
(void)({ Value t25611 = get(p_14952, NM(174), SITE(16862)); f1590(t25611, (truthy(P14_14961) ? ({ const Value t25610[] = {TX(1473)}; call(tone3_14962, undefined, t25610, uint32_t(1)); }) : fill_14964), Value(W8_14969), Value(1.0), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
if (truthy(P14_14961)) {
{
Value g_15325 = ({ const Value t25612 = ctx_14944; ({ const Value t25613[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t25612, NM(233), SITE(16863), t25613, uint32_t(4)); }); });
(void)({ const Value t25614 = g_15325; ({ const Value t25615[] = {Value(0.0), TX(1434)}; invoke(t25614, NM(234), SITE(16864), t25615, uint32_t(2)); }); });
(void)({ const Value t25616 = g_15325; ({ const Value t25617[] = {Value(1.0), TX(1474)}; invoke(t25616, NM(234), SITE(16865), t25617, uint32_t(2)); }); });
(void)({ const Value t25618 = base9_14972; set(ctx_14944, NM(163), t25618, SITE(16866)); t25618; });
(void)({ const Value t25619 = g_15325; set(ctx_14944, NM(49), t25619, SITE(16867)); t25619; });
(void)({ const Value t25620 = ctx_14944; ({ const Value t25621[] = {get(p_14952, NM(174), SITE(16868))}; invoke(t25620, NM(143), SITE(16869), t25621, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_14957)) {
(void)f1590(get(p_14952, NM(1083), SITE(16870)), null, Value(0.85), Value((0.6 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970);
}
(void)f1613(get(p_14952, NM(1084), SITE(16871)), lv_14957, tiny_14968, o_14949, fin2_14959, fin_14958, bare6_14960, W8_14969, ink_14963, ctx_14944, P14_14961, fill_14964, base9_14972, d_14951, tone3_14962, p_14952, inked2_14998, u_14970, grey_14983, edge5_14977, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982, night11_14996);
if (!equal(get(o_14949, NM(1085), SITE(16872)), Value(false))) {
{
Value g_15326 = get(p_14952, NM(543), SITE(16873)); Value coat3_15327 = Value(function(w1647, "coat3", 0, {Value(tiny_14968), base9_14972, ctx_14944, ink_14963, grey_14983, Value(W8_14969), g_15326, P14_14961, tone3_14962, Value(u_14970)}, 2));
if (truthy(g_15326)) {
{
(void)({ const Value t25622[] = {get(g_15326, NM(755), SITE(16874)), get(g_15326, NM(1086), SITE(16875)), get(g_15326, NM(794), SITE(16876))}; call(coat3_15327, undefined, t25622, uint32_t(3)); });
(void)({ const Value t25623[] = {get(g_15326, NM(641), SITE(16877)), get(g_15326, NM(981), SITE(16878))}; call(coat3_15327, undefined, t25623, uint32_t(2)); });
}
}
if (truthy(get(d_14951, NM(1028), SITE(16879)))) {
{
const Value t25624 = listOf(get(d_14951, NM(1028), SITE(16880))); Value hx7_15332 = element(t25624, 0.0); Value hy2_15333 = element(t25624, 1.0); Value t_15334 = element(t25624, 2.0); Value kind3_15335 = element(t25624, 3.0);
(void)({ const Value t25625 = ctx_14944; invoke(t25625, NM(54), SITE(16881), nullptr, uint32_t(0)); });
(void)({ const Value t25626 = ctx_14944; ({ const Value t25627[] = {hx7_15332, hy2_15333}; invoke(t25626, NM(165), SITE(16882), t25627, uint32_t(2)); }); });
(void)({ const Value t25628 = ctx_14944; ({ const Value t25629[] = {Value((-num(t_15334)))}; invoke(t25628, NM(531), SITE(16883), t25629, uint32_t(1)); }); });
(void)({ Value t25630 = call(G.HAT_1162, undefined, nullptr, uint32_t(0)); f1590(t25630, (tiny_14968 ? ink_14963 : f1598(P14_14961, tone3_14962, d_14951)), Value((W8_14969 * 0.9)), undefined, base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
if (truthy(lv_14957)) {
(void)({ Value t25631 = call(G.VISOR_1163, undefined, nullptr, uint32_t(0)); f1590(t25631, G.GLASS2_1143, Value((W8_14969 * 0.6)), Value((0.8 * fin_14958)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
}
if (truthy(kind3_15335)) {
(void)({ Value t25632 = call(G.PEAK_1164, undefined, nullptr, uint32_t(0)); f1590(t25632, f1598(P14_14961, tone3_14962, d_14951), Value((W8_14969 * 0.8)), undefined, base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970); });
}
(void)({ const Value t25633 = ctx_14944; invoke(t25633, NM(61), SITE(16884), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_14950, NM(909), SITE(16885)))) {
{
Value q2_15336 = get(a2_14950, NM(909), SITE(16886)); double X_15337 = (num(get(q2_15336, NM(0), SITE(16887))) * 100.0); double Y_15338 = (num(get(q2_15336, NM(33), SITE(16888))) * 100.0); double R3_15339 = (num(get(q2_15336, NM(108), SITE(16889))) * 100.0); Value t_15340 = ({ const Value t25634 = get(o_14949, NM(909), SITE(16890)); !t25634.none() ? t25634 : roll4_14971; }); Value s2_15341 = ({ const Value t25635 = get(o_14949, NM(510), SITE(16891)); truthy(t25635) ? t25635 : Value(0.0); });
(void)({ const Value t25636 = grey_14983; set(ctx_14944, NM(140), t25636, SITE(16892)); t25636; });
if (less(s2_15341, Value(1.0), 0)) {
for (Walk t25637((truthy(lv_14957) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t25637.next();) { Value tip2_15342 = t25637.now();
{
(void)({ const Value t25638 = ctx_14944; invoke(t25638, NM(141), SITE(16893), nullptr, uint32_t(0)); });
{ double n3_15343 = 0.0;
for (; ({ double t25640 = n3_15343; less(Value(t25640), get(q2_15336, NM(1087), SITE(16894)), 0); }); (n3_15343 = (n3_15343 + 1.0))) {
{
double h4_15344 = std::cos(num(add(t_15340, Value(({ double t25642 = ({ double t25641 = n3_15343; (t25641 * G.TAU21_1140); }); (t25642 / num(get(q2_15336, NM(1087), SITE(16895)))); }))))); double z_15345 = std::fabs(std::sin(num(add(t_15340, Value(({ double t25644 = ({ double t25643 = n3_15343; (t25643 * G.TAU21_1140); }); (t25644 / num(get(q2_15336, NM(1087), SITE(16896)))); })))))); double e_15346 = (R3_15339 * h4_15344);
if ((std::fabs(e_15346) < 12.0)) {
continue;
}
double c2_15347 = (6.5 + (4.0 * z_15345)); double f3_15348 = (((e_15346 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_15344) * 1.5))); double g_15349 = (e_15346 - f3_15348);
if (truthy(tip2_15342)) {
{
(void)({ const Value t25645 = ctx_14944; ({ const Value t25646[] = {Value((X_15337 - (c2_15347 * 0.62))), Value((Y_15338 + g_15349))}; invoke(t25645, NM(148), SITE(16897), t25646, uint32_t(2)); }); });
(void)({ const Value t25647 = ctx_14944; ({ const Value t25648[] = {Value((X_15337 - (c2_15347 * 0.5))), Value((Y_15338 + e_15346)), Value(X_15337), Value((Y_15338 + e_15346))}; invoke(t25647, NM(329), SITE(16898), t25648, uint32_t(4)); }); });
(void)({ const Value t25649 = ctx_14944; ({ const Value t25650[] = {Value((X_15337 + (c2_15347 * 0.4))), Value((Y_15338 + e_15346)), Value((X_15337 + (c2_15347 * 0.5))), Value((Y_15338 + g_15349))}; invoke(t25649, NM(329), SITE(16899), t25650, uint32_t(4)); }); });
(void)({ const Value t25651 = ctx_14944; invoke(t25651, NM(146), SITE(16900), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t25652 = ctx_14944; ({ const Value t25653[] = {Value((X_15337 - 4.0)), Value((Y_15338 + (e_15346 * 0.1)))}; invoke(t25652, NM(148), SITE(16901), t25653, uint32_t(2)); }); });
(void)({ const Value t25654 = ctx_14944; ({ const Value t25655[] = {Value((X_15337 - 4.0)), Value((Y_15338 + (e_15346 * 0.25))), Value((X_15337 - (c2_15347 * 1.25))), Value((Y_15338 + (e_15346 * 0.4))), Value((X_15337 - c2_15347)), Value((Y_15338 + (e_15346 * 0.66)))}; invoke(t25654, NM(340), SITE(16902), t25655, uint32_t(6)); }); });
(void)({ const Value t25656 = ctx_14944; ({ const Value t25657[] = {Value((X_15337 - (c2_15347 * 0.72))), Value((Y_15338 + e_15346)), Value(X_15337), Value((Y_15338 + e_15346))}; invoke(t25656, NM(329), SITE(16903), t25657, uint32_t(4)); }); });
(void)({ const Value t25658 = ctx_14944; ({ const Value t25659[] = {Value((X_15337 + (c2_15347 * 0.5))), Value((Y_15338 + e_15346)), Value((X_15337 + (c2_15347 * 0.62))), Value((Y_15338 + (e_15346 * 0.66)))}; invoke(t25658, NM(329), SITE(16904), t25659, uint32_t(4)); }); });
(void)({ const Value t25660 = ctx_14944; ({ const Value t25661[] = {Value((X_15337 + (c2_15347 * 0.75))), Value((Y_15338 + (e_15346 * 0.4))), Value((X_15337 + 4.0)), Value((Y_15338 + (e_15346 * 0.25))), Value((X_15337 + 4.0)), Value((Y_15338 + (e_15346 * 0.1)))}; invoke(t25660, NM(340), SITE(16905), t25661, uint32_t(6)); }); });
(void)({ const Value t25662 = ctx_14944; invoke(t25662, NM(146), SITE(16906), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_15342)) {
{
if (truthy(P14_14961)) {
{
(void)({ const double t25663 = (num(base9_14972) * (1.0 - num(s2_15341))); set(ctx_14944, NM(163), Value(t25663), SITE(16907)); t25663; });
(void)({ const Value t25665 = ({ const Value t25664[] = {TX(1475)}; call(tone3_14962, undefined, t25664, uint32_t(1)); }); set(ctx_14944, NM(49), t25665, SITE(16908)); t25665; });
(void)({ const Value t25666 = ctx_14944; invoke(t25666, NM(143), SITE(16909), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t25667 = (num(base9_14972) * (1.0 - num(s2_15341))); set(ctx_14944, NM(163), Value(t25667), SITE(16910)); t25667; });
(void)({ const Value t25669 = (truthy(P14_14961) ? ({ const Value t25668[] = {TX(1476)}; call(tone3_14962, undefined, t25668, uint32_t(1)); }) : fill_14964); set(ctx_14944, NM(49), t25669, SITE(16911)); t25669; });
(void)({ const Value t25670 = ctx_14944; invoke(t25670, NM(143), SITE(16912), nullptr, uint32_t(0)); });
(void)f1589(Value((W8_14969 * 0.9)), Value((0.9 * (1.0 - num(s2_15341)))), u_14970, ctx_14944, base9_14972);
(void)({ const Value t25671 = ctx_14944; invoke(t25671, NM(145), SITE(16913), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_15341, Value(0.0), 1)) {
{
(void)({ const Value t25672 = ctx_14944; invoke(t25672, NM(141), SITE(16914), nullptr, uint32_t(0)); });
(void)({ const Value t25673 = ctx_14944; ({ const Value t25674[] = {Value(X_15337), Value(Y_15338), Value(7.0), Value(R3_15339), Value(0.0), Value(0.0), Value(G.TAU21_1140)}; invoke(t25673, NM(142), SITE(16915), t25674, uint32_t(7)); }); });
(void)f1589(Value(0.8), Value((0.45 * num(s2_15341))), u_14970, ctx_14944, base9_14972);
(void)({ const Value t25675 = ctx_14944; invoke(t25675, NM(145), SITE(16916), nullptr, uint32_t(0)); });
(void)({ const Value t25676 = ctx_14944; invoke(t25676, NM(141), SITE(16917), nullptr, uint32_t(0)); });
(void)({ const Value t25677 = ctx_14944; ({ const Value t25678[] = {Value(X_15337), Value((Y_15338 - R3_15339))}; invoke(t25677, NM(148), SITE(16918), t25678, uint32_t(2)); }); });
(void)({ const Value t25679 = ctx_14944; ({ const Value t25680[] = {Value(X_15337), Value((Y_15338 + R3_15339))}; invoke(t25679, NM(147), SITE(16919), t25680, uint32_t(2)); }); });
(void)f1589(Value(2.2), Value((0.22 * num(s2_15341))), u_14970, ctx_14944, base9_14972);
(void)({ const Value t25681 = ctx_14944; invoke(t25681, NM(145), SITE(16920), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25682 = ctx_14944; invoke(t25682, NM(61), SITE(16921), nullptr, uint32_t(0)); });
(void)({ const Value t25683 = ctx_14944; invoke(t25683, NM(61), SITE(16922), nullptr, uint32_t(0)); });
return undefined;
}
Value w1587(const Call& c) { (void)c;  return Value(f1587(c[0], c[1], c[2], c[3], c[4], c[5])); }
// one8 45458
Value f1685(Value q2_16115, Value n3_16116, Value z_16082, Value f3_15975, Value dz_15976, Value r_16077, double id_16101, double seed2_16102, Value stay_15989, Value X_16099, double m3_16083, Value carX_15982, double at14_16096, double dr_16087, Value s2_15977, double come_16100, Value yh_15974, Value box10_15971, double soon2_15994, Value right_15972, Value here3_15980, double clear2_15987, Value L3_15970, Value H6_15983, Value K_15968, Value cx_15985, Value rain2_15988, Box* SPOT2_16003, Box* drawn_15998, Value time_15979, Value c2_15969) { 
Value Z6_16117 = add(z_16082, element(q2_16115, 2.0)); double M7_16118 = (num(f3_15975) / num(add(Z6_16117, dz_15976)));
(void)({ Value t28315 = element(q2_16115, 0.0); double t28316 = (id_16101 + (num(add(n3_16116, Value(1.0))) * 100000000.0)); double t28317 = (seed2_16102 + (17.0 * num(add(n3_16116, Value(1.0))))); Value t28318 = (truthy(stay_15989) ? add(X_16099, Value((num(element(q2_16115, 1.0)) * m3_16083))) : add(carX_15982, Value((((num(add(Value(at14_16096), element(q2_16115, 1.0))) - dr_16087) - num(s2_15977)) * M7_16118)))); Value t28319 = element(q2_16115, 3.0); Value t28320 = element(q2_16115, 4.0); Value t28321 = element(q2_16115, 5.0); f1682(r_16077, t28315, t28316, t28317, Z6_16117, M7_16118, t28318, t28319, t28320, t28321, come_16100, Value(({ Value t28314 = element(q2_16115, 6.0); (num(t28314) * num(get(r_16077, NM(1178), SITE(18473)))); })), undefined, undefined, undefined, f3_15975, yh_15974, dz_15976, box10_15971, soon2_15994, right_15972, here3_15980, clear2_15987, L3_15970, H6_15983, K_15968, cx_15985, stay_15989, rain2_15988, carX_15982, SPOT2_16003, drawn_15998, time_15979, c2_15969); });
return undefined;
}
// function 49394
Value w1755(const Call& c) { (void)c;   const double X_16577 = num(c.fn->held_()[0]);  const Value t29421 = listOf(c[0]); Value d_16584 = element(t29421, 0.0); Value v_16585 = element(t29421, 1.0); 
return listed({add(Value(X_16577), d_16584), v_16585});
}
// tuft3 49674
Value f1782(Value p_16838, Value x_16839, Value y_16840, Value k_16841, bool light4_16842, Value o_16716, Value c2_16717) { Globals& G = *now_; 
double N8_16843 = (2.0 + double(i32((num(get(p_16838, NM(333), SITE(19230))) * 4.0)) | i32(0.0)));
{ double g_16844 = 0.0;
for (; (g_16844 < N8_16843); (g_16844 = (g_16844 + 1.0))) {
{
if (!(less(({ const Value t29690[] = {get(p_16838, NM(92), SITE(19231)), Value((60.0 + g_16844))}; call(G.hash_29, undefined, t29690, uint32_t(2)); }), Value(0.45), 0) == light4_16842)) {
continue;
}
Value X_16845 = add(x_16839, Value((((num(({ const Value t29691[] = {get(p_16838, NM(92), SITE(19232)), Value((64.0 + g_16844))}; call(G.hash_29, undefined, t29691, uint32_t(2)); })) - 0.5) * 5.0) * num(k_16841)))); Value Y_16846 = add(y_16840, Value((((num(({ const Value t29692[] = {get(p_16838, NM(92), SITE(19233)), Value((68.0 + g_16844))}; call(G.hash_29, undefined, t29692, uint32_t(2)); })) - 0.5) * 0.9) * num(k_16841)))); double h4_16847 = (({ Value t29694 = get(o_16716, NM(983), SITE(19234)); (num(t29694) * (0.6 + (0.7 * num(({ const Value t29693[] = {get(p_16838, NM(92), SITE(19235)), Value((72.0 + g_16844))}; call(G.hash_29, undefined, t29693, uint32_t(2)); }))))); }) * num(k_16841));
if ((h4_16847 < 1.4)) {
continue;
}
{ double e_16848 = (-1.0);
for (; (e_16848 <= 1.0); (e_16848 = (e_16848 + 1.0))) {
{
double w_16849 = (h4_16847 * 0.17);
(void)({ const Value t29696 = c2_16717; ({ const Value t29697[] = {Value((num(add(X_16845, Value(((e_16848 * w_16849) * 1.2)))) - w_16849)), Y_16846}; invoke(t29696, NM(148), SITE(19236), t29697, uint32_t(2)); }); });
(void)({ const Value t29698 = c2_16717; ({ const Value t29699[] = {({ Value t29700 = add(X_16845, Value(((e_16848 * h4_16847) * 0.5))); add(t29700, Value((num(get(o_16716, NM(620), SITE(19237))) * h4_16847))); }), Value((num(Y_16846) - (h4_16847 * (1.0 - ({ double t29701 = (0.25 * e_16848); (t29701 * e_16848); })))))}; invoke(t29698, NM(147), SITE(19238), t29699, uint32_t(2)); }); });
(void)({ const Value t29702 = c2_16717; ({ const Value t29703[] = {add(add(X_16845, Value(((e_16848 * w_16849) * 1.2))), Value(w_16849)), Y_16846}; invoke(t29702, NM(147), SITE(19239), t29703, uint32_t(2)); }); });
(void)({ const Value t29704 = c2_16717; invoke(t29704, NM(146), SITE(19240), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// pt 54247
Value f2041(double u_19140, double w__19141, Value x_19093, double K_19136, double S37_19135, double m3_19088, Value y_19094) { 
return listed({add(x_19093, Value((((u_19140 * K_19136) - (w__19141 * S37_19135)) * m3_19088))), Value((num(y_19094) - (((4.0 + (u_19140 * S37_19135)) + (w__19141 * K_19136)) * m3_19088)))});
}
// seaRaw 52064
bool f2191(Value X_20026, Value world_17913, Box* RG_17925) { 
const Value t37837 = listOf(({ const Value t37835 = world_17913; ({ const Value t37836[] = {X_20026}; invoke(t37835, NM(379), SITE(24130), t37836, uint32_t(1)); }); })); Value a2_20027 = element(t37837, 0.0); Value b_20028 = element(t37837, 1.0); Value t_20029 = element(t37837, 2.0);
return !!truthy(({ const Value t37840 = ({ const Value t37838 = get(element(RG_17925->v, a2_20027), NM(439), SITE(24131)); !truthy(t37838) ? t37838 : Value(less(t_20029, Value(0.985), 0)); }); truthy(t37840) ? t37840 : ({ const Value t37839 = get(element(RG_17925->v, b_20028), NM(439), SITE(24132)); !truthy(t37839) ? t37839 : Value(less(t_20029, Value(0.015), 1)); }); }));
}
// orb 52133
Value f2196(Value o_20074, double r_20075, Value moon3_20076, Value turn6_20049, Value box10_17912, Box* k_17931, Box* here3_17939, Box* L3_17968, Value world_17913, Box* sunEl_17951, Box* c2_17911, Box* view10_17949, Value st4_17914, Box* w_17916, Box* f3_17932, Value cx_20048, Box* yh_17944, Box* RG_17925, Box* ra_17963, Box* rt_17965, Box* rb_17964) { Globals& G = *now_; 
Value p_20077 = ({ Value t37863 = get(o_20074, NM(301), SITE(24143)); f2194(t37863, ({ Value t37862 = get(o_20074, NM(298), SITE(24144)); add(t37862, Value(({ double t37861 = (1.7 * G.RAD7_1534); (t37861 * (1.0 - num(({ const Value t37859[] = {Value(({ Value t37860 = get(o_20074, NM(298), SITE(24145)); (num(t37860) / G.RAD7_1534); })), Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t37859, uint32_t(3)); })))); }))); }), view10_17949, st4_17914, w_17916, f3_17932, cx_20048, yh_17944); });
if (((!truthy(p_20077) || less(get(o_20074, NM(298), SITE(24146)), Value((-0.06)), 0)) || ({ Value t37865 = element(p_20077, 1.0); less(t37865, Value(({ Value t37864 = get(box10_17912, NM(33), SITE(24147)); (num(t37864) - Jmax((9.0 * r_20075), ((118.0 * num(k_17931->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t37866 = listOf(p_20077); Value X_20078 = element(t37866, 0.0); Value Y2_20079 = element(t37866, 1.0); double a2_20080 = ({ double t37874 = ({ double t37871 = ({ double t37869 = (truthy(moon3_20076) ? (1.0 - num(({ const Value t37867[] = {get(here3_17939->v, NM(171), SITE(24148)), Value(0.3), Value(0.85)}; call(G.ease_28, undefined, t37867, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_17939->v, NM(171), SITE(24149)))))); (t37869 * num((truthy(moon3_20076) ? ({ const Value t37868[] = {Value(0.4), Value(1.0), get(L3_17968->v, NM(300), SITE(24150))}; call(G.mix_26, undefined, t37868, uint32_t(3)); }) : Value(1.0)))); }); (t37871 * (1.0 - num(({ const Value t37870[] = {get(L3_17968->v, NM(1129), SITE(24151)), Value((truthy(moon3_20076) ? 0.1 : 0.35)), Value((truthy(moon3_20076) ? 0.6 : 0.95))}; call(G.ease_28, undefined, t37870, uint32_t(3)); })))); }); (t37874 * (truthy(get(get(world_17913, NM(63), SITE(24153)), NM(109), SITE(24154))) ? (1.0 - ({ Value t37873 = f2159(TX(1749), RG_17925, ra_17963, rt_17965, rb_17964); (num(t37873) * num(({ const Value t37872[] = {Value((-num(get(o_20074, NM(298), SITE(24152))))), Value(0.005), Value(0.055)}; call(G.ease_28, undefined, t37872, uint32_t(3)); }))); })) : 1.0)); }); double low9_20081 = (1.0 - num(({ const Value t37875[] = {get(o_20074, NM(298), SITE(24155)), Value(0.0), Value(0.25)}; call(G.ease_28, undefined, t37875, uint32_t(3)); })));
if (!truthy(moon3_20076)) {
{
double R3_20084 = ({ double t37877 = ((118.0 * num(k_17931->v)) / 11.0); (t37877 * num(({ const Value t37876[] = {Value(0.75), Value(1.0), get(L3_17968->v, NM(594), SITE(24156))}; call(G.mix_26, undefined, t37876, uint32_t(3)); }))); }); double A4_20085 = ({ double t37880 = (a2_20080 * num(({ const Value t37878[] = {Value(0.3), Value(0.62), get(L3_17968->v, NM(594), SITE(24157))}; call(G.mix_26, undefined, t37878, uint32_t(3)); }))); (t37880 * num(({ const Value t37879[] = {sunEl_17951->v, Value((-3.4)), Value((-0.4))}; call(G.ease_28, undefined, t37879, uint32_t(3)); }))); }); Value h5_20086 = ({ const Value t37881 = c2_17911->v; ({ const Value t37882[] = {X_20078, Y2_20079, Value(0.0), X_20078, Y2_20079, Value(R3_20084)}; invoke(t37881, NM(244), SITE(24158), t37882, uint32_t(6)); }); }); Value q2_20087 = ({ const Value t37883[] = {get(L3_17968->v, NM(215), SITE(24159)), G.WHITE8_1544, Value((0.35 * num(({ const Value t37884[] = {sunEl_17951->v, Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t37884, uint32_t(3)); }))))}; call(G.mixc_1469, undefined, t37883, uint32_t(3)); });
(void)({ const Value t37885 = h5_20086; ({ const Value t37886[] = {Value(0.0), ({ const Value t37887[] = {q2_20087, Value(A4_20085)}; call(G.css_1468, undefined, t37887, uint32_t(2)); })}; invoke(t37885, NM(234), SITE(24160), t37886, uint32_t(2)); }); });
(void)({ const Value t37888 = h5_20086; ({ const Value t37889[] = {Value(0.1), ({ const Value t37890[] = {q2_20087, Value((A4_20085 * 0.62))}; call(G.css_1468, undefined, t37890, uint32_t(2)); })}; invoke(t37888, NM(234), SITE(24161), t37889, uint32_t(2)); }); });
(void)({ const Value t37891 = h5_20086; ({ const Value t37892[] = {Value(0.3), ({ const Value t37893[] = {get(L3_17968->v, NM(215), SITE(24162)), Value((A4_20085 * 0.25))}; call(G.css_1468, undefined, t37893, uint32_t(2)); })}; invoke(t37891, NM(234), SITE(24163), t37892, uint32_t(2)); }); });
(void)({ const Value t37894 = h5_20086; ({ const Value t37895[] = {Value(0.62), ({ const Value t37896[] = {get(L3_17968->v, NM(215), SITE(24164)), Value((A4_20085 * 0.06))}; call(G.css_1468, undefined, t37896, uint32_t(2)); })}; invoke(t37894, NM(234), SITE(24165), t37895, uint32_t(2)); }); });
(void)({ const Value t37897 = h5_20086; ({ const Value t37898[] = {Value(1.0), ({ const Value t37899[] = {get(L3_17968->v, NM(215), SITE(24166)), Value(0.0)}; call(G.css_1468, undefined, t37899, uint32_t(2)); })}; invoke(t37897, NM(234), SITE(24167), t37898, uint32_t(2)); }); });
(void)({ const Value t37900 = h5_20086; set(c2_17911->v, NM(49), t37900, SITE(24168)); t37900; });
(void)({ const Value t37901 = c2_17911->v; ({ const Value t37902[] = {Value((num(X_20078) - R3_20084)), Value((num(Y2_20079) - R3_20084)), Value((2.0 * R3_20084)), Value((2.0 * R3_20084))}; invoke(t37901, NM(243), SITE(24169), t37902, uint32_t(4)); }); });
}
}
Value gl_20082 = ({ const Value t37903 = c2_17911->v; ({ const Value t37904[] = {X_20078, Y2_20079, Value((r_20075 * 0.6)), X_20078, Y2_20079, Value((r_20075 * 9.0))}; invoke(t37903, NM(244), SITE(24170), t37904, uint32_t(6)); }); }); Value col_20083 = (truthy(moon3_20076) ? ({ const Value t37905[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_20081)}; call(G.mixc_1469, undefined, t37905, uint32_t(3)); }) : get(L3_17968->v, NM(215), SITE(24171)));
{
double g0_20088 = ((truthy(moon3_20076) ? ({ double t37906 = (0.26 * num(get(L3_17968->v, NM(300), SITE(24172)))); (t37906 * num(get(o_20074, NM(190), SITE(24173)))); }) : 0.2) * a2_20080);
(void)({ const Value t37907 = gl_20082; ({ const Value t37908[] = {Value(0.0), ({ const Value t37909[] = {col_20083, Value(g0_20088)}; call(G.css_1468, undefined, t37909, uint32_t(2)); })}; invoke(t37907, NM(234), SITE(24174), t37908, uint32_t(2)); }); });
if (truthy(moon3_20076)) {
{
(void)({ const Value t37910 = gl_20082; ({ const Value t37911[] = {Value(0.12), ({ const Value t37912[] = {col_20083, Value((g0_20088 * 0.52))}; call(G.css_1468, undefined, t37912, uint32_t(2)); })}; invoke(t37910, NM(234), SITE(24175), t37911, uint32_t(2)); }); });
(void)({ const Value t37913 = gl_20082; ({ const Value t37914[] = {Value(0.3), ({ const Value t37915[] = {col_20083, Value((g0_20088 * 0.22))}; call(G.css_1468, undefined, t37915, uint32_t(2)); })}; invoke(t37913, NM(234), SITE(24176), t37914, uint32_t(2)); }); });
(void)({ const Value t37916 = gl_20082; ({ const Value t37917[] = {Value(0.6), ({ const Value t37918[] = {col_20083, Value((g0_20088 * 0.06))}; call(G.css_1468, undefined, t37918, uint32_t(2)); })}; invoke(t37916, NM(234), SITE(24177), t37917, uint32_t(2)); }); });
}
}
(void)({ const Value t37919 = gl_20082; ({ const Value t37920[] = {Value(1.0), ({ const Value t37921[] = {col_20083, Value(0.0)}; call(G.css_1468, undefined, t37921, uint32_t(2)); })}; invoke(t37919, NM(234), SITE(24178), t37920, uint32_t(2)); }); });
}
(void)({ const Value t37922 = gl_20082; set(c2_17911->v, NM(49), t37922, SITE(24179)); t37922; });
(void)({ const Value t37923 = c2_17911->v; ({ const Value t37924[] = {Value((num(X_20078) - (r_20075 * 9.0))), Value((num(Y2_20079) - (r_20075 * 9.0))), Value((r_20075 * 18.0)), Value((r_20075 * 18.0))}; invoke(t37923, NM(243), SITE(24180), t37924, uint32_t(4)); }); });
(void)({ Value t37927 = c2_17911->v; ({ const Value t37926 = ({ const Value t37925[] = {col_20083, Value((0.95 * a2_20080))}; call(G.css_1468, undefined, t37925, uint32_t(2)); }); set(t37927, NM(49), t37926, SITE(24181)); t37926; }); });
if (!truthy(moon3_20076)) {
{
double seen2_20089 = (a2_20080 * (1.0 - num(({ const Value t37928[] = {get(here3_17939->v, NM(171), SITE(24182)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t37928, uint32_t(3)); }))));
if ((seen2_20089 < 0.01)) {
return undefined;
}
double R3_20090 = (r_20075 * 1.5); Value q2_20091 = ({ const Value t37929 = c2_17911->v; ({ const Value t37930[] = {X_20078, Y2_20079, Value(0.0), X_20078, Y2_20079, Value(R3_20090)}; invoke(t37929, NM(244), SITE(24183), t37930, uint32_t(6)); }); }); Value core_20092 = ({ const Value t37931[] = {get(L3_17968->v, NM(215), SITE(24184)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t37932[] = {Value(0.45), Value(0.95), ({ const Value t37933[] = {sunEl_17951->v, Value((-2.2)), Value(2.2)}; call(G.ease_28, undefined, t37933, uint32_t(3)); })}; call(G.mix_26, undefined, t37932, uint32_t(3)); })}; call(G.mixc_1469, undefined, t37931, uint32_t(3)); });
(void)({ const Value t37934 = q2_20091; ({ const Value t37935[] = {Value(0.0), ({ const Value t37936[] = {core_20092, Value(seen2_20089)}; call(G.css_1468, undefined, t37936, uint32_t(2)); })}; invoke(t37934, NM(234), SITE(24185), t37935, uint32_t(2)); }); });
(void)({ const Value t37937 = q2_20091; ({ const Value t37938[] = {Value(0.46), ({ const Value t37939[] = {core_20092, Value(seen2_20089)}; call(G.css_1468, undefined, t37939, uint32_t(2)); })}; invoke(t37937, NM(234), SITE(24186), t37938, uint32_t(2)); }); });
(void)({ const Value t37940 = q2_20091; ({ const Value t37941[] = {Value(0.64), ({ const Value t37942[] = {({ const Value t37943[] = {core_20092, get(L3_17968->v, NM(215), SITE(24187)), Value(0.35)}; call(G.mixc_1469, undefined, t37943, uint32_t(3)); }), Value((0.82 * seen2_20089))}; call(G.css_1468, undefined, t37942, uint32_t(2)); })}; invoke(t37940, NM(234), SITE(24188), t37941, uint32_t(2)); }); });
(void)({ const Value t37944 = q2_20091; ({ const Value t37945[] = {Value(0.8), ({ const Value t37946[] = {get(L3_17968->v, NM(215), SITE(24189)), Value((0.3 * seen2_20089))}; call(G.css_1468, undefined, t37946, uint32_t(2)); })}; invoke(t37944, NM(234), SITE(24190), t37945, uint32_t(2)); }); });
(void)({ const Value t37947 = q2_20091; ({ const Value t37948[] = {Value(1.0), ({ const Value t37949[] = {get(L3_17968->v, NM(215), SITE(24191)), Value(0.0)}; call(G.css_1468, undefined, t37949, uint32_t(2)); })}; invoke(t37947, NM(234), SITE(24192), t37948, uint32_t(2)); }); });
(void)({ const Value t37950 = q2_20091; set(c2_17911->v, NM(49), t37950, SITE(24193)); t37950; });
(void)({ const Value t37951 = c2_17911->v; invoke(t37951, NM(141), SITE(24194), nullptr, uint32_t(0)); });
(void)({ const Value t37952 = c2_17911->v; ({ const Value t37953[] = {X_20078, Y2_20079, Value(R3_20090), Value(0.0), Value(G.TAU32_1533)}; invoke(t37952, NM(158), SITE(24195), t37953, uint32_t(5)); }); });
(void)({ const Value t37954 = c2_17911->v; invoke(t37954, NM(143), SITE(24196), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t37961 = c2_17911->v; ({ const Value t37960 = ({ const Value t37955[] = {({ const Value t37956[] = {col_20083, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc_1469, undefined, t37956, uint32_t(3)); }), Value(({ double t37959 = ((0.05 + (0.045 * (1.0 - num(({ const Value t37957[] = {get(o_20074, NM(190), SITE(24197)), Value(0.02), Value(0.35)}; call(G.ease_28, undefined, t37957, uint32_t(3)); }))))) * a2_20080); (t37959 * num(({ const Value t37958[] = {get(L3_17968->v, NM(300), SITE(24198)), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t37958, uint32_t(3)); }))); }))}; call(G.css_1468, undefined, t37955, uint32_t(2)); }); set(t37961, NM(49), t37960, SITE(24199)); t37960; }); });
(void)({ const Value t37962 = c2_17911->v; invoke(t37962, NM(141), SITE(24200), nullptr, uint32_t(0)); });
(void)({ const Value t37963 = c2_17911->v; ({ const Value t37964[] = {X_20078, Y2_20079, Value(r_20075), Value(0.0), Value(G.TAU32_1533)}; invoke(t37963, NM(158), SITE(24201), t37964, uint32_t(5)); }); });
(void)({ const Value t37965 = c2_17911->v; invoke(t37965, NM(143), SITE(24202), nullptr, uint32_t(0)); });
(void)({ const Value t37966 = c2_17911->v; invoke(t37966, NM(54), SITE(24203), nullptr, uint32_t(0)); });
(void)({ const Value t37967 = c2_17911->v; ({ const Value t37968[] = {X_20078, Y2_20079}; invoke(t37967, NM(165), SITE(24204), t37968, uint32_t(2)); }); });
(void)({ const Value t37969 = c2_17911->v; ({ const Value t37970[] = {Value(({ double t37972 = ((truthy(get(o_20074, NM(495), SITE(24205))) ? 1.0 : (-1.0)) * 0.55); (t37972 * (1.0 - num(({ const Value t37971[] = {get(o_20074, NM(298), SITE(24206)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t37971, uint32_t(3)); })))); }))}; invoke(t37969, NM(531), SITE(24207), t37970, uint32_t(1)); }); });
if (!truthy(get(o_20074, NM(495), SITE(24208)))) {
(void)({ const Value t37973 = c2_17911->v; ({ const Value t37974[] = {Value((-1.0)), Value(1.0)}; invoke(t37973, NM(137), SITE(24209), t37974, uint32_t(2)); }); });
}
(void)({ Value t37978 = c2_17911->v; ({ const Value t37977 = ({ const Value t37975[] = {(less(get(o_20074, NM(190), SITE(24210)), Value(0.4), 0) ? ({ const Value t37976[] = {col_20083, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc_1469, undefined, t37976, uint32_t(3)); }) : col_20083), Value(Jmin(1.0, ((less(get(o_20074, NM(190), SITE(24211)), Value(0.4), 0) ? 1.3 : 0.95) * a2_20080)))}; call(G.css_1468, undefined, t37975, uint32_t(2)); }); set(t37978, NM(49), t37977, SITE(24212)); t37977; }); });
(void)({ const Value t37979 = c2_17911->v; invoke(t37979, NM(141), SITE(24213), nullptr, uint32_t(0)); });
(void)({ const Value t37980 = c2_17911->v; ({ const Value t37981[] = {Value(0.0), Value(0.0), Value(r_20075), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t37980, NM(158), SITE(24214), t37981, uint32_t(5)); }); });
(void)({ const Value t37982 = c2_17911->v; ({ const Value t37983[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_20074, NM(190), SITE(24215))))))) * r_20075)), Value(r_20075), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_20074, NM(190), SITE(24216)), Value(0.5), 0))}; invoke(t37982, NM(142), SITE(24217), t37983, uint32_t(8)); }); });
(void)({ const Value t37984 = c2_17911->v; invoke(t37984, NM(143), SITE(24218), nullptr, uint32_t(0)); });
(void)({ const Value t37985 = c2_17911->v; invoke(t37985, NM(61), SITE(24219), nullptr, uint32_t(0)); });
return undefined;
}
// function 57594
Value w2310(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20677 = c.fn->held_()[0];  Value t_20690 = c[0]; 
return ({ const Value t38937[] = {world_20677, Value((num(({ Value t38938 = get(t_20690, NM(64), SITE(24943)); add(t38938, get(t_20690, NM(65), SITE(24944))); })) / 2.0))}; call(G.lookOf4_1672, undefined, t38937, uint32_t(2)); });
}
// r 57611
Value f2318(Value n3_20725, Value sd_20683, Box* g_20702, Box* e_20713) { Globals& G = *now_; 
return ({ const Value t38974[] = {sd_20683, add(Value(1745.0), n3_20725), ({ double t38975 = (num(g_20702->v) * 9.0); add(Value(t38975), e_20713->v); })}; call(G.hash_29, undefined, t38974, uint32_t(3)); });
}
Value w2318(const Call& c) { (void)c; const Value sd_20683 = c.fn->held_()[0]; Box* g_20702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_20713 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2318(c[0], sd_20683, g_20702, e_20713)); }
// function 60771
Value w2388(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21200 = c.fn->held_()[0]; const Value x02_21192 = c.fn->held_()[1]; const Value SP_21194 = c.fn->held_()[2]; const Value Y_21195 = c.fn->held_()[3]; const Value K_21188 = c.fn->held_()[4]; const Value bands_21197 = c.fn->held_()[5]; const Value z_21189 = c.fn->held_()[6]; const double wave_21199 = num(c.fn->held_()[7]); const double m3_21204 = num(c.fn->held_()[8]); const Value sd_21202 = c.fn->held_()[9]; const Value i0_21190 = c.fn->held_()[10]; const Value dx_21193 = c.fn->held_()[11]; const Value css11_21201 = c.fn->held_()[12]; const double al_21198 = num(c.fn->held_()[13]);  Value a2_21206 = c[0]; Value b_21207 = c[1]; 
(void)({ const Value t39979 = c2_21200; invoke(t39979, NM(54), SITE(25577), nullptr, uint32_t(0)); });
(void)({ const Value t39980 = c2_21200; invoke(t39980, NM(141), SITE(25578), nullptr, uint32_t(0)); });
(void)({ const Value t39981 = c2_21200; ({ const Value t39982[] = {add(x02_21192, Value((num(a2_21206) * num(SP_21194)))), element(Y_21195, a2_21206)}; invoke(t39981, NM(148), SITE(25579), t39982, uint32_t(2)); }); });
{ Value i_21208 = add(a2_21206, Value(1.0));
for (; less(i_21208, b_21207, 2); (i_21208 = Value((num(i_21208) + 1.0)))) {
(void)({ const Value t39984 = c2_21200; ({ const Value t39985[] = {add(x02_21192, Value((num(i_21208) * num(SP_21194)))), element(Y_21195, i_21208)}; invoke(t39984, NM(147), SITE(25580), t39985, uint32_t(2)); }); });
} }
(void)({ const Value t39986 = c2_21200; ({ const Value t39987[] = {add(x02_21192, Value((num(b_21207) * num(SP_21194)))), add(get(K_21188, NM(266), SITE(25581)), Value(4.0))}; invoke(t39986, NM(147), SITE(25582), t39987, uint32_t(2)); }); });
(void)({ const Value t39988 = c2_21200; ({ const Value t39989[] = {add(x02_21192, Value((num(a2_21206) * num(SP_21194)))), add(get(K_21188, NM(266), SITE(25583)), Value(4.0))}; invoke(t39988, NM(147), SITE(25584), t39989, uint32_t(2)); }); });
(void)({ const Value t39990 = c2_21200; invoke(t39990, NM(146), SITE(25585), nullptr, uint32_t(0)); });
(void)({ const Value t39991 = c2_21200; invoke(t39991, NM(262), SITE(25586), nullptr, uint32_t(0)); });
for (Walk t39992(bands_21197); t39992.next();) { const Value t39993 = listOf(t39992.now()); Value h0_21209 = element(t39993, 0.0); Value h1_21210 = element(t39993, 1.0); Value q2_21211 = element(t39993, 2.0); Value key7_21212 = element(t39993, 3.0);
{
Value y02_21213 = ({ const Value t39994 = K_21188; ({ const Value t39995[] = {h0_21209, z_21189}; invoke(t39994, NM(269), SITE(25587), t39995, uint32_t(2)); }); }); Value y12_21214 = ({ const Value t39996 = K_21188; ({ const Value t39997[] = {h1_21210, z_21189}; invoke(t39996, NM(269), SITE(25588), t39997, uint32_t(2)); }); });
if (((((num(y02_21213) - num(y12_21214)) < 0.5) || less(y12_21214, get(K_21188, NM(266), SITE(25589)), 1)) || less(y02_21213, Value((num(get(K_21188, NM(587), SITE(25590))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t39998 = c2_21200; invoke(t39998, NM(141), SITE(25591), nullptr, uint32_t(0)); });
double st4_21215 = 3.0;
{ Value i_21216 = a2_21206;
for (; ({ Value t40000 = i_21216; less(t40000, add(b_21207, Value(st4_21215)), 2); }); (void)(i_21216 = add(i_21216, Value(st4_21215)))) {
{
double e_21217 = Jmin(num(i_21216), num(b_21207));
(void)({ const Value t40001 = c2_21200; ({ const Value t40002[] = {add(x02_21192, Value((e_21217 * num(SP_21194)))), add(y12_21214, Value((((wave_21199 * m3_21204) * 3.0) * num(({ const Value t40003[] = {sd_21202, add(Value(1780.0), key7_21212), Value(({ double t40004 = (num(add(i0_21190, Value(e_21217))) * num(dx_21193)); (t40004 / ((num(z_21189) * 0.1) + 20.0)); }))}; call(G.noise_30, undefined, t40003, uint32_t(3)); })))))}; invoke(t40001, NM(147), SITE(25592), t40002, uint32_t(2)); }); });
}
} }
{ Value i_21218 = b_21207;
for (; ({ Value t40006 = i_21218; less(t40006, Value((num(a2_21206) - st4_21215)), 3); }); (void)(i_21218 = Value((num(i_21218) - st4_21215)))) {
{
double e_21219 = Jmax(num(i_21218), num(a2_21206));
(void)({ const Value t40007 = c2_21200; ({ const Value t40008[] = {add(x02_21192, Value((e_21219 * num(SP_21194)))), add(y02_21213, Value((((wave_21199 * m3_21204) * 3.0) * num(({ const Value t40009[] = {sd_21202, add(Value(1781.0), key7_21212), Value(({ double t40010 = (num(add(i0_21190, Value(e_21219))) * num(dx_21193)); (t40010 / ((num(z_21189) * 0.1) + 20.0)); }))}; call(G.noise_30, undefined, t40009, uint32_t(3)); })))))}; invoke(t40007, NM(147), SITE(25593), t40008, uint32_t(2)); }); });
}
} }
(void)({ const Value t40011 = c2_21200; invoke(t40011, NM(146), SITE(25594), nullptr, uint32_t(0)); });
(void)({ const Value t40019 = ({ const Value t40012[] = {({ const Value t40013 = K_21188; ({ const Value t40014[] = {z_21189, ({ const Value t40015 = K_21188; ({ const Value t40016[] = {({ const Value t40017 = get(K_21188, NM(154), SITE(25595)); ({ const Value t40018[] = {q2_21211}; invoke(t40017, NM(237), SITE(25596), t40018, uint32_t(1)); }); }), Value(0.8)}; invoke(t40015, NM(253), SITE(25597), t40016, uint32_t(2)); }); })}; invoke(t40013, NM(256), SITE(25598), t40014, uint32_t(2)); }); }), Value(al_21198)}; call(css11_21201, undefined, t40012, uint32_t(2)); }); set(c2_21200, NM(49), t40019, SITE(25599)); t40019; });
(void)({ const Value t40020 = c2_21200; invoke(t40020, NM(143), SITE(25600), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40021 = c2_21200; invoke(t40021, NM(61), SITE(25601), nullptr, uint32_t(0)); });
return undefined;
}
// r 60939
Value f2407(double q3_21419, Value sd_21406, Box* g_21410, Value n3_21396) { Globals& G = *now_; 
return ({ const Value t40333[] = {sd_21406, Value((1830.0 + q3_21419)), g_21410->v, n3_21396}; call(G.hash_29, undefined, t40333, uint32_t(4)); });
}
// fronts5 61268
Value f2439(Value K_21595) { Globals& G = *now_; 
Value kinds4_21596 = ({ const Value t40661[] = {({ const Value t40664 = ({ const Value t40662 = get(K_21595, NM(183), SITE(26009)); ({ const Value t40663[] = {Value(function(w2440, "", 1, {}, 2))}; invoke(t40662, NM(4), SITE(26010), t40663, uint32_t(1)); }); }); ({ const Value t40665[] = {Value(function(w2441, "", 1, {K_21595}, 2))}; invoke(t40664, NM(41), SITE(26011), t40665, uint32_t(1)); }); })}; construct(global(NM(433), SITE(26012)), t40661, uint32_t(1)); });
if (truthy(({ const Value t40666 = kinds4_21596; ({ const Value t40667[] = {TX(15)}; invoke(t40666, NM(10), SITE(26013), t40667, uint32_t(1)); }); }))) {
(void)f2442(K_21595);
}
if (truthy(({ const Value t40668 = kinds4_21596; ({ const Value t40669[] = {TX(1907)}; invoke(t40668, NM(10), SITE(26014), t40669, uint32_t(1)); }); }))) {
(void)({ const Value t40670 = get(get(K_21595, NM(101), SITE(26015)), NM(63), SITE(26016)); ({ const Value t40671[] = {K_21595, G.cells2_1827}; invoke(t40670, NM(1514), SITE(26017), t40671, uint32_t(2)); }); });
}
if (truthy(({ const Value t40672 = kinds4_21596; ({ const Value t40673[] = {TX(1891)}; invoke(t40672, NM(10), SITE(26018), t40673, uint32_t(1)); }); }))) {
(void)f2457(K_21595);
}
if (truthy(({ const Value t40674 = kinds4_21596; ({ const Value t40675[] = {TX(40)}; invoke(t40674, NM(10), SITE(26019), t40675, uint32_t(1)); }); }))) {
(void)({ const Value t40676 = G.view3_1783; ({ const Value t40677[] = {K_21595}; invoke(t40676, NM(1351), SITE(26020), t40677, uint32_t(1)); }); });
}
return undefined;
}
Value w2439(const Call& c) { (void)c;  return Value(f2439(c[0])); }
// function 65869
Value w2489(const Call& c) { (void)c;   const double h4_21923 = num(c.fn->held_()[0]); const Value C5_21921 = c.fn->held_()[1];  Value K3_21929 = c[0]; Value P15_21930 = c[1]; 
return f2492(K3_21929, P15_21930, 13.0, h4_21923, C5_21921);
}
// leg3 66698
Value f2517(double e_22082, Value q2_22083, double roll4_22077, Value P14_22076, Value tint4_22079) { 
double a2_22084 = (((-roll4_22077) / 0.9) + e_22082); Value f3_22085 = listed({Value((0.05 + (0.17 * std::cos(a2_22084)))), Value((0.36 + (0.17 * std::sin(a2_22084))))}); Value h4_22086 = listed({Value((-0.2)), Value(0.98)}); double d_22087 = ({ double t41846 = ({ Value t41844 = element(f3_22085, 0.0); (num(t41844) - num(element(h4_22086, 0.0))); }); Jhypot(t41846, ({ Value t41845 = element(f3_22085, 1.0); (num(t41845) - num(element(h4_22086, 1.0))); })); }); double u_22088 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_22087 * d_22087) / 4.0)))) / d_22087); Value k_22089 = listed({Value(({ double t41849 = (num(({ Value t41847 = element(h4_22086, 0.0); add(t41847, element(f3_22085, 0.0)); })) / 2.0); (t41849 - (({ Value t41848 = element(f3_22085, 1.0); (num(t41848) - num(element(h4_22086, 1.0))); }) * u_22088)); })), Value(({ double t41852 = (num(({ Value t41850 = element(h4_22086, 1.0); add(t41850, element(f3_22085, 1.0)); })) / 2.0); (t41852 + (({ Value t41851 = element(f3_22085, 0.0); (num(t41851) - num(element(h4_22086, 0.0))); }) * u_22088)); }))});
(void)({ const Value t41853 = P14_22076; ({ const Value t41854[] = {listed({listed({h4_22086, k_22089, f3_22085})}), q2_22083, Value((0.13 * num(get(P14_22076, NM(200), SITE(26740)))))}; invoke(t41853, NM(213), SITE(26741), t41854, uint32_t(3)); }); });
(void)({ const Value t41855 = P14_22076; ({ const Value t41856[] = {listed({listed({listed({Value((num(element(f3_22085, 0.0)) - 0.06)), element(f3_22085, 1.0)}), listed({add(element(f3_22085, 0.0), Value(0.14)), element(f3_22085, 1.0)})})}), ({ const Value t41857[] = {TX(1953)}; call(tint4_22079, undefined, t41857, uint32_t(1)); }), Value((0.08 * num(get(P14_22076, NM(200), SITE(26742)))))}; invoke(t41855, NM(213), SITE(26743), t41856, uint32_t(3)); }); });
return undefined;
}
// hi 69864
Value f2627(double X_22920, Value dx_22897, Value i0_22894, Value N8_22895, Value Y_22899) { Globals& G = *now_; 
Value u_22921 = ({ const Value t43599[] = {Value(((X_22920 / num(dx_22897)) - num(i0_22894))), Value(0.0), Value((num(N8_22895) - 1.001))}; call(G.clamp_25, undefined, t43599, uint32_t(3)); }); double j_22922 = double(i32(num(u_22921)) | i32(0.0));
return ({ const Value t43600[] = {element(Y_22899, j_22922), element(Y_22899, (j_22922 + 1.0)), Value((num(u_22921) - j_22922))}; call(G.mix_26, undefined, t43600, uint32_t(3)); });
}
// function 72236
Value w2706(const Call& c) { (void)c;     Value q2_23605 = c[0]; 
return ({ const Value t45099 = get(q2_23605, NM(1544), SITE(28687)); truthy(t45099) ? t45099 : Value(0.0); });
}
// function 72308
Value w2715(const Call& c) { (void)c;   const double X_23676 = num(c.fn->held_()[0]); const Value z_23650 = c.fn->held_()[1];  Value q2_23685 = c[0]; 
return Value(({ double t45203 = std::fabs((num(get(q2_23685, NM(64), SITE(28751))) - X_23676)); (t45203 < (45.0 + (num(z_23650) * 0.1))); }));
}
// function 74372
Value w2801(const Call& c) { (void)c;   const Value K_24455 = c.fn->held_()[0];  Value q2_24458 = c[0]; 
return Value(((equal(get(q2_24458, NM(9), SITE(29619)), TX(40)) && ({ double t46889 = (num(get(q2_24458, NM(64), SITE(29620))) - 700.0); less(Value(t46889), get(K_24455, NM(64), SITE(29621)), 0); })) && ({ Value t46890 = add(get(q2_24458, NM(65), SITE(29622)), Value(700.0)); less(t46890, get(K_24455, NM(64), SITE(29623)), 1); })));
}
// function 80085
Value w2843(const Call& c) { Globals& G = *now_; (void)c;   const Value o_24894 = c.fn->held_()[0]; const double id_24898 = num(c.fn->held_()[1]); const Value L3_24897 = c.fn->held_()[2]; const Value z_24895 = c.fn->held_()[3]; const Value K_24893 = c.fn->held_()[4];  Value c2_24916 = c[0]; Value dim11_24917 = c[1]; Value put6_24918 = c[2]; 
if (equal(get(o_24894, NM(117), SITE(30191)), TX(2038))) {
(void)({ const Value t47765[] = {G.SWOOSH_2361, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_24898, 3.0)), Value(false)}; call(put6_24918, undefined, t47765, uint32_t(3)); });
} else {
if (equal(get(o_24894, NM(117), SITE(30192)), TX(706))) {
{
(void)({ const Value t47766[] = {G.CONE_2363, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put6_24918, undefined, t47766, uint32_t(2)); });
(void)({ const Value t47767 = c2_24916; invoke(t47767, NM(141), SITE(30193), nullptr, uint32_t(0)); });
(void)({ const Value t47768 = c2_24916; ({ const Value t47769[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU41_2304)}; invoke(t47768, NM(158), SITE(30194), t47769, uint32_t(5)); }); });
(void)({ const Value t47771 = ({ const Value t47770[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim11_24917, undefined, t47770, uint32_t(1)); }); set(c2_24916, NM(49), t47771, SITE(30195)); t47771; });
(void)({ const Value t47772 = c2_24916; invoke(t47772, NM(143), SITE(30196), nullptr, uint32_t(0)); });
(void)({ const Value t47773 = c2_24916; invoke(t47773, NM(145), SITE(30197), nullptr, uint32_t(0)); });
(void)({ const Value t47774[] = {G.AWNING_2362, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put6_24918, undefined, t47774, uint32_t(2)); });
}
}
}
if ((less(get(L3_24897, NM(189), SITE(30198)), Value(0.01), 1) && equal(get(o_24894, NM(117), SITE(30199)), TX(2039)))) {
{
double px3_24919 = ({ double t47775 = (1.6 * num(add(z_24895, get(K_24893, NM(257), SITE(30200))))); (t47775 / num(get(K_24893, NM(166), SITE(30201)))); });
(void)({ const Value t47778 = ({ const Value t47776 = K_24893; ({ const Value t47777[] = {G.WARM14_2306, Value((0.9 * num(get(L3_24897, NM(189), SITE(30202)))))}; invoke(t47776, NM(198), SITE(30203), t47777, uint32_t(2)); }); }); set(c2_24916, NM(49), t47778, SITE(30204)); t47778; });
{ double x_24920 = (-4.0);
for (; (x_24920 <= 4.0); (void)(x_24920 = (x_24920 + 0.8))) {
(void)({ const Value t47780 = c2_24916; ({ const Value t47781[] = {Value(x_24920), Value(2.62), Value(px3_24919), Value(px3_24919)}; invoke(t47780, NM(243), SITE(30205), t47781, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// tone 85911
Value w2992(const Call& c) { (void)c;   const Value K_26176 = c.fn->held_()[0];  Value v_26189 = c[0]; 
return f2991(v_26189, K_26176);
}
// t 86443
Value f3065(Value q2_26546, Value K_26530, Value U2_26532) { 
return ({ const Value t51678 = K_26530; ({ const Value t51679[] = {({ const Value t51680 = U2_26532; ({ const Value t51681[] = {q2_26546}; invoke(t51680, NM(614), SITE(32462), t51681, uint32_t(1)); }); })}; invoke(t51678, NM(198), SITE(32463), t51679, uint32_t(1)); }); });
}
// over15 89422
Value f3245(Value K_27877, Value n3_27878, Value z_27879, Value i0_27880, Value N8_27881, Value x02_27882, Value dx_27883, Value SP_27884, Value Y_27885) { Globals& G = *now_; 
const Value t54720 = K_27877; needObject(t54720); Value c2_27886 = get(t54720, NM(110), SITE(34347)); Value L3_27887 = get(t54720, NM(154), SITE(34348)); Value world_27888 = get(t54720, NM(101), SITE(34349)); Value f3_27889 = get(t54720, NM(166), SITE(34350)); Value dz_27890 = get(t54720, NM(257), SITE(34351)); Value PX_27891 = get(t54720, NM(268), SITE(34352)); Value PY_27892 = get(t54720, NM(269), SITE(34353)); Value css11_27893 = get(t54720, NM(198), SITE(34354)); Value mixc14_27894 = get(t54720, NM(199), SITE(34355)); Value right_27895 = get(t54720, NM(272), SITE(34356)); Value box10_27896 = get(t54720, NM(212), SITE(34357)); Value RG_27897 = get(t54720, NM(351), SITE(34358)); Value ra_27898 = get(t54720, NM(352), SITE(34359)); Value rb_27899 = get(t54720, NM(354), SITE(34360)); Value rt_27900 = get(t54720, NM(1450), SITE(34361)); double moon3_27901 = 1.0; Value cold3_27902 = (truthy(get(element(get(K_27877, NM(351), SITE(34366)), ra_27898), NM(253), SITE(34367))) ? Value((truthy(get(element(get(K_27877, NM(351), SITE(34362)), rb_27899), NM(253), SITE(34363))) ? 1.0 : (1.0 - num(rt_27900)))) : (truthy(get(element(get(K_27877, NM(351), SITE(34364)), rb_27899), NM(253), SITE(34365))) ? rt_27900 : Value(0.0))); Value sd_27905 = get(world_27888, NM(86), SITE(34368)); Value z2_27906 = ({ const Value t54722 = ({ Value t54721 = G.Zs_2749; element(t54721, add(n3_27878, Value(1.0))); }); truthy(t54722) ? t54722 : Value(40.0); }); Value ground4_27907 = ({ const Value t54723 = L3_27887; ({ const Value t54724[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t54723, NM(237), SITE(34369), t54724, uint32_t(1)); }); });
if ((less(z_27879, Value(100.0), 3) && less(get(L3_27887, NM(231), SITE(34370)), Value(0.02), 1))) {
{
Value side7_27914 = ({ const Value t54725[] = {Value((num(get(L3_27887, NM(91), SITE(34371))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t54725, uint32_t(3)); }); double S_2_27915 = ({ const double t54726 = Jsign(num(side7_27914)); truthy(t54726) ? t54726 : 1.0; }); double A3_27916 = std::fabs(num(side7_27914));
if ((A3_27916 > 0.05)) {
{
(void)({ const Value t54727 = c2_27886; invoke(t54727, NM(141), SITE(34372), nullptr, uint32_t(0)); });
Value D9_27917 = ({ const Value t54729 = G.over15_6126; Value t54728 = get(t54729, NM(768), SITE(34373)); if (!truthy(t54728)) { t54728 = ({ const Value t54730[] = {Value(600.0)}; construct(global(NM(490), SITE(34375)), t54730, uint32_t(1)); }); set(t54729, NM(768), t54728, SITE(34374)); } t54728; });
{ double i_27918 = 0.0;
for (; less(Value(i_27918), N8_27881, 0); (i_27918 = (i_27918 + 1.0))) {
{
double v_27919 = 0.0;
{ double e_27920 = (-3.0);
for (; (e_27920 <= 3.0); (e_27920 = (e_27920 + 1.0))) {
{
Value a2_27921 = ({ const Value t54733[] = {Value(({ double t54734 = i_27918; (t54734 + e_27920); })), Value(0.0), Value((num(N8_27881) - 2.0))}; call(G.clamp_25, undefined, t54733, uint32_t(3)); });
(void)(v_27919 = ({ double t54736 = v_27919; (t54736 + (({ Value t54735 = element(Y_27885, add(a2_27921, Value(1.0))); (num(t54735) - num(element(Y_27885, a2_27921))); }) * (-S_2_27915))); }));
}
} }
(void)({ double t54739 = i_27918; ({ const Value t54738 = ({ const Value t54737[] = {Value(((v_27919 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t54737, uint32_t(3)); }); put(D9_27917, Value(t54739), t54738); t54738; }); });
}
} }
{ double i_27922 = 0.0;
for (; less(Value(i_27922), N8_27881, 0); (i_27922 = (i_27922 + 1.0))) {
(void)({ const Value t54741 = c2_27886; const Value t54742 = element(t54741, (truthy(i_27922) ? TX(89) : TX(90))); ({ const Value t54743[] = {add(x02_27882, Value((i_27922 * num(SP_27884)))), add(element(Y_27885, i_27922), Value(0.4))}; call(t54742, t54741, t54743, uint32_t(2)); }); });
} }
{ double i_27923 = (num(N8_27881) - 1.0);
for (; (i_27923 >= 0.0); (i_27923 = (i_27923 - 1.0))) {
(void)({ const Value t54745 = c2_27886; ({ const Value t54746[] = {add(x02_27882, Value((i_27923 * num(SP_27884)))), ({ Value t54749 = add(element(Y_27885, i_27923), Value(0.4)); add(t54749, Value(({ Value t54748 = element(D9_27917, i_27923); (num(t54748) * (17.0 + (5.0 * num(({ const Value t54747[] = {sd_27905, add(Value(3010.0), n3_27878), Value((num(add(i0_27880, Value(i_27923))) / 7.0))}; call(G.noise_30, undefined, t54747, uint32_t(3)); }))))); }))); })}; invoke(t54745, NM(147), SITE(34376), t54746, uint32_t(2)); }); });
} }
(void)({ const Value t54750 = c2_27886; invoke(t54750, NM(146), SITE(34377), nullptr, uint32_t(0)); });
(void)({ const Value t54759 = ({ const Value t54751[] = {({ const Value t54752[] = {get(L3_27887, NM(63), SITE(34378)), G.BLACK19_2728, Value(0.55)}; call(mixc14_27894, undefined, t54752, uint32_t(3)); }), Value(({ double t54758 = ({ double t54755 = (({ double t54754 = (0.46 - (0.1 * num(cold3_27902))); (t54754 + (0.34 * num(({ const Value t54753 = get(L3_27887, NM(429), SITE(34379)); truthy(t54753) ? t54753 : Value(0.0); })))); }) * A3_27916); (t54755 * num(get(L3_27887, NM(231), SITE(34380)))); }); (t54758 * (1.0 - (0.85 * num(({ const Value t54756 = K_27877; ({ const Value t54757[] = {z_27879}; invoke(t54756, NM(264), SITE(34381), t54757, uint32_t(1)); }); }))))); }))}; call(css11_27893, undefined, t54751, uint32_t(2)); }); set(c2_27886, NM(49), t54759, SITE(34382)); t54759; });
(void)({ const Value t54760 = c2_27886; invoke(t54760, NM(143), SITE(34383), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3127(K_27877, n3_27878, z_27879, z2_27906);
if (equal(n3_27878, Value(3.0))) {
(void)f3181(K_27877);
}
if ((less(z_27879, Value(1000.0), 1) || less(z_27879, Value(60.0), 0))) {
return undefined;
}
Value sun_27909 = listed({get(L3_27887, NM(91), SITE(34384)), Value((-std::cos(std::asin(num(({ const Value t54761[] = {get(L3_27887, NM(91), SITE(34385)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t54761, uint32_t(3)); }))))))});
{
double G15_27925 = (num(z_27879) * 0.44); const Value t54762 = listOf(f3248(G15_27925, K_27877, PX_27891, z_27879, box10_27896, dz_27890, f3_27889, right_27895)); Value a2_27926 = element(t54762, 0.0); Value b_27927 = element(t54762, 1.0); Value l_27928 = Value(array());
{ Box* i_27929 = box(a2_27926);
for (bool t54763 = false;; t54763 = true) { if (t54763) { i_27929 = box(i_27929->v); (i_27929->v = Value((num(i_27929->v) + 1.0)));
 } if (!less(i_27929->v, b_27927, 2)) break;
{ Box* e_27930 = box(Value(0.0));
for (bool t54764 = false;; t54764 = true) { if (t54764) { e_27930 = box(e_27930->v); (e_27930->v = Value((num(e_27930->v) + 1.0)));
 } if (!less(e_27930->v, Value(3.0), 0)) break;
{
double X_27932 = (num(({ Value t54765 = i_27929->v; add(t54765, f3249(1.0, sd_27905, n3_27878, e_27930, i_27929)); })) * G15_27925);
if ((({ Value t54767 = f3249(0.0, sd_27905, n3_27878, e_27930, i_27929); less(t54767, ({ Value t54766 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t54766, e_27930->v); }), 1); }) || less(({ const Value t54768 = world_27888; ({ const Value t54769[] = {Value(X_27932), Value(function(w3250, "", 1, {}, 2))}; invoke(t54768, NM(274), SITE(34386), t54769, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_27933 = ((num(z_27879) - num(z2_27906)) / 2.0); double R3_27934 = (half5_27933 * (truthy(e_27930->v) ? (0.1 + (0.16 * num(f3249(2.0, sd_27905, n3_27878, e_27930, i_27929)))) : (0.3 + (0.55 * Jpow(num(f3249(2.0, sd_27905, n3_27878, e_27930, i_27929)), 1.5))))); Value zc_27935 = ({ const Value t54770[] = {add(z2_27906, Value((R3_27934 * 1.12))), Value((num(z_27879) - (R3_27934 * 1.12))), f3249(3.0, sd_27905, n3_27878, e_27930, i_27929)}; call(G.mix_26, undefined, t54770, uint32_t(3)); });
if (((((less(({ const Value t54771 = get(K_27877, NM(63), SITE(34387)); ({ const Value t54772[] = {Value(X_27932), zc_27935}; invoke(t54771, NM(278), SITE(34388), t54772, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t54773 = get(K_27877, NM(63), SITE(34389)); ({ const Value t54774[] = {Value((X_27932 + (R3_27934 * 1.3))), zc_27935}; invoke(t54773, NM(278), SITE(34390), t54774, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t54775 = get(K_27877, NM(63), SITE(34391)); ({ const Value t54776[] = {Value((X_27932 - (R3_27934 * 1.3))), zc_27935}; invoke(t54775, NM(278), SITE(34392), t54776, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t54777[] = {world_27888, Value(X_27932), zc_27935}; call(G.levelled_2514, undefined, t54777, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t54780 = ({ const Value t54778[] = {world_27888, Value((X_27932 + R3_27934)), zc_27935}; call(G.levelled_2514, undefined, t54778, uint32_t(3)); }); add(t54780, ({ const Value t54779[] = {world_27888, Value((X_27932 - R3_27934)), zc_27935}; call(G.levelled_2514, undefined, t54779, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_27936 = ({ const Value t54781 = K_27877; ({ const Value t54782[] = {({ const Value t54783 = get(K_27877, NM(63), SITE(34393)); ({ const Value t54784[] = {Value(X_27932), z2_27906}; invoke(t54783, NM(6), SITE(34394), t54784, uint32_t(2)); }); }), z2_27906}; invoke(t54781, NM(269), SITE(34395), t54782, uint32_t(2)); }); }); Value H6_27937 = ({ const Value t54785 = get(K_27877, NM(63), SITE(34396)); ({ const Value t54786[] = {Value(X_27932), zc_27935}; invoke(t54785, NM(6), SITE(34397), t54786, uint32_t(2)); }); }); Value y12_27938 = ({ const Value t54787[] = {H6_27937, Value((num(zc_27935) - R3_27934))}; call(PY_27892, undefined, t54787, uint32_t(2)); }); Value y2_27939 = ({ const Value t54788[] = {H6_27937, add(zc_27935, Value(R3_27934))}; call(PY_27892, undefined, t54788, uint32_t(2)); }); Value x_27940 = ({ const Value t54789[] = {Value(X_27932), zc_27935}; call(PX_27891, undefined, t54789, uint32_t(2)); }); double rx_27941 = ({ double t54790 = (R3_27934 * num(f3_27889)); (t54790 / num(add(zc_27935, dz_27890))); });
(void)({ lo_27936; undefined; });
if (((((((num(y12_27938) - num(y2_27939)) < 0.7) || (rx_27941 < 1.6)) || less(x_27940, Value((num(get(box10_27896, NM(0), SITE(34398))) - (rx_27941 * 1.3))), 0)) || less(x_27940, add(right_27895, Value((rx_27941 * 1.3))), 1)) || less(y2_27939, Value((num(f3247(X_27932, Y_27885, N8_27881, dx_27883, i0_27880)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t54791 = l_27928; ({ const Value t54792[] = {listed({x_27940, Value((num(add(y12_27938, y2_27939)) / 2.0)), Value(rx_27941), Value(((num(y12_27938) - num(y2_27939)) / 2.0)), Value(((less(f3249(6.0, sd_27905, n3_27878, e_27930, i_27929), Value(0.62), 0) && (R3_27934 > (num(z_27879) * 0.03))) ? 1.0 : 0.0))})}; invoke(t54791, NM(5), SITE(34399), t54792, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_27928, SITE(34400)))) {
{
Value d_27945 = get(L3_27887, NM(231), SITE(34401));
(void)f3251(1.16, MISSING, MISSING, c2_27886, l_27928);
(void)({ const Value t54797 = ({ const Value t54793[] = {({ const Value t54794 = K_27877; ({ const Value t54795[] = {z_27879, ({ const Value t54796[] = {ground4_27907, G.WHITE22_2727, Value(0.16)}; call(mixc14_27894, undefined, t54796, uint32_t(3)); })}; invoke(t54794, NM(256), SITE(34402), t54795, uint32_t(2)); }); }), Value((0.55 * moon3_27901))}; call(css11_27893, undefined, t54793, uint32_t(2)); }); set(c2_27886, NM(49), t54797, SITE(34403)); t54797; });
(void)({ const Value t54798 = c2_27886; invoke(t54798, NM(143), SITE(34404), nullptr, uint32_t(0)); });
(void)f3251(1.0, MISSING, MISSING, c2_27886, l_27928);
(void)({ const Value t54804 = ({ const Value t54799[] = {({ const Value t54800[] = {({ const Value t54801 = K_27877; ({ const Value t54802[] = {z_27879, ground4_27907}; invoke(t54801, NM(256), SITE(34405), t54802, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t54803 = get(L3_27887, NM(429), SITE(34406)); truthy(t54803) ? t54803 : Value(0.0); })))) * num(d_27945))))}; call(mixc14_27894, undefined, t54800, uint32_t(3)); }), Value(moon3_27901)}; call(css11_27893, undefined, t54799, uint32_t(2)); }); set(c2_27886, NM(49), t54804, SITE(34407)); t54804; });
(void)({ const Value t54805 = c2_27886; invoke(t54805, NM(143), SITE(34408), nullptr, uint32_t(0)); });
(void)f3251(0.74, ((-num(element(sun_27909, 0.0))) * 0.22), 0.16, c2_27886, l_27928);
(void)({ const Value t54810 = ({ const Value t54806[] = {({ const Value t54807 = K_27877; ({ const Value t54808[] = {z_27879, ({ const Value t54809[] = {ground4_27907, G.BLACK19_2728, Value(0.16)}; call(mixc14_27894, undefined, t54809, uint32_t(3)); })}; invoke(t54807, NM(256), SITE(34409), t54808, uint32_t(2)); }); }), Value(moon3_27901)}; call(css11_27893, undefined, t54806, uint32_t(2)); }); set(c2_27886, NM(49), t54810, SITE(34410)); t54810; });
(void)({ const Value t54811 = c2_27886; invoke(t54811, NM(143), SITE(34411), nullptr, uint32_t(0)); });
if (less(cold3_27902, Value(0.02), 1)) {
{
(void)({ const Value t54812 = c2_27886; invoke(t54812, NM(141), SITE(34412), nullptr, uint32_t(0)); });
for (Walk t54813(l_27928); t54813.next();) { const Value t54814 = listOf(t54813.now()); Value x_27953 = element(t54814, 0.0); Value y_27954 = element(t54814, 1.0); Value rx_27955 = element(t54814, 2.0); Value ry_27956 = element(t54814, 3.0); Value ice_27957 = element(t54814, 4.0);
if (truthy(ice_27957)) {
{
(void)({ const Value t54815 = c2_27886; ({ const Value t54816[] = {Value(({ double t54817 = (num(x_27953) - ((num(element(sun_27909, 0.0)) * 0.3) * num(rx_27955))); (t54817 + (num(rx_27955) * 0.6)); })), add(y_27954, Value((0.24 * num(ry_27956))))}; invoke(t54815, NM(148), SITE(34413), t54816, uint32_t(2)); }); });
(void)({ const Value t54818 = c2_27886; ({ const Value t54819[] = {Value((num(x_27953) - ((num(element(sun_27909, 0.0)) * 0.3) * num(rx_27955)))), add(y_27954, Value((0.24 * num(ry_27956)))), Value((num(rx_27955) * 0.6)), Value((num(ry_27956) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t54818, NM(142), SITE(34414), t54819, uint32_t(7)); }); });
}
}
}
(void)({ const Value t54825 = ({ const Value t54820[] = {({ const Value t54821 = K_27877; ({ const Value t54822[] = {z_27879, ({ const Value t54823 = L3_27887; ({ const Value t54824[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t54823, NM(237), SITE(34415), t54824, uint32_t(1)); }); })}; invoke(t54821, NM(256), SITE(34416), t54822, uint32_t(2)); }); }), Value((0.62 * num(cold3_27902)))}; call(css11_27893, undefined, t54820, uint32_t(2)); }); set(c2_27886, NM(49), t54825, SITE(34417)); t54825; });
(void)({ const Value t54826 = c2_27886; invoke(t54826, NM(143), SITE(34418), nullptr, uint32_t(0)); });
}
}
(void)f3251(1.04, MISSING, MISSING, c2_27886, l_27928);
(void)({ const Value t54828 = ({ const Value t54827[] = {get(K_27877, NM(174), SITE(34419)), Value((0.34 * moon3_27901))}; call(css11_27893, undefined, t54827, uint32_t(2)); }); set(c2_27886, NM(140), t54828, SITE(34420)); t54828; });
(void)({ const double t54829 = 0.8; set(c2_27886, NM(144), Value(t54829), SITE(34421)); t54829; });
(void)({ const Value t54830 = c2_27886; invoke(t54830, NM(145), SITE(34422), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_27887, NM(231), SITE(34423)), Value(0.05), 1)) {
{
double g_27958 = (num(z_27879) * 0.085); const Value t54831 = listOf(f3248(g_27958, K_27877, PX_27891, z_27879, box10_27896, dz_27890, f3_27889, right_27895)); Value p0_27959 = element(t54831, 0.0); Value p1_27960 = element(t54831, 1.0); double S37_27961 = (less(element(sun_27909, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark4_27962 = Value(array()); Value pale2_27963 = Value(array());
{ Box* i_27965 = box(p0_27959);
for (bool t54832 = false;; t54832 = true) { if (t54832) { i_27965 = box(i_27965->v); (i_27965->v = Value((num(i_27965->v) + 1.0)));
 } if (!less(i_27965->v, p1_27960, 2)) break;
{ Box* e_27966 = box(Value(0.0));
for (bool t54833 = false;; t54833 = true) { if (t54833) { e_27966 = box(e_27966->v); (e_27966->v = Value((num(e_27966->v) + 1.0)));
 } if (!less(e_27966->v, Value(2.0), 0)) break;
{

if (less(f3252(0.0, sd_27905, n3_27878, e_27966, i_27965), Value(0.5), 1)) {
continue;
}
double X_27968 = (num(({ Value t54834 = i_27965->v; add(t54834, f3252(1.0, sd_27905, n3_27878, e_27966, i_27965)); })) * g_27958); Value zc_27969 = ({ const Value t54835[] = {add(z2_27906, Value(1.0)), Value((num(z_27879) - 1.0)), f3252(2.0, sd_27905, n3_27878, e_27966, i_27965)}; call(G.mix_26, undefined, t54835, uint32_t(3)); }); double R3_27970 = (num(z_27879) * (0.003 + (0.009 * Jpow(num(f3252(3.0, sd_27905, n3_27878, e_27966, i_27965)), 2.0))));
if ((less(({ const Value t54836 = get(K_27877, NM(63), SITE(34424)); ({ const Value t54837[] = {Value(X_27968), zc_27969}; invoke(t54836, NM(278), SITE(34425), t54837, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t54838[] = {world_27888, Value(X_27968), zc_27969}; call(G.levelled_2514, undefined, t54838, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_27971 = ({ const Value t54839[] = {Value(X_27968), zc_27969}; call(PX_27891, undefined, t54839, uint32_t(2)); }); Value y_27972 = ({ const Value t54840[] = {({ const Value t54841 = get(K_27877, NM(63), SITE(34426)); ({ const Value t54842[] = {Value(X_27968), zc_27969}; invoke(t54841, NM(6), SITE(34427), t54842, uint32_t(2)); }); }), zc_27969}; call(PY_27892, undefined, t54840, uint32_t(2)); }); double rx_27973 = ({ double t54843 = (R3_27970 * num(f3_27889)); (t54843 / num(add(zc_27969, dz_27890))); });
if ((less(y_27972, add(f3247(X_27968, Y_27885, N8_27881, dx_27883, i0_27880), Value(1.5)), 0) || (rx_27973 < 0.8))) {
continue;
}
(void)({ const Value t54844 = dark4_27962; ({ const Value t54845[] = {x_27971, y_27972, Value(rx_27973)}; invoke(t54844, NM(5), SITE(34428), t54845, uint32_t(3)); }); });
(void)({ const Value t54846 = pale2_27963; ({ const Value t54847[] = {Value((num(x_27971) - ((S37_27961 * rx_27973) * 0.5))), add(y_27972, Value((rx_27973 * 0.16))), Value((rx_27973 * 0.8))}; invoke(t54846, NM(5), SITE(34429), t54847, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t54852 = ({ const Value t54848[] = {({ const Value t54849 = K_27877; ({ const Value t54850[] = {z_27879, ({ const Value t54851[] = {ground4_27907, G.WHITE22_2727, Value(0.13)}; call(mixc14_27894, undefined, t54851, uint32_t(3)); })}; invoke(t54849, NM(256), SITE(34430), t54850, uint32_t(2)); }); }), Value((0.8 * num(get(L3_27887, NM(231), SITE(34431)))))}; call(css11_27893, undefined, t54848, uint32_t(2)); }); set(c2_27886, NM(49), t54852, SITE(34432)); t54852; });
(void)f3253(pale2_27963, 0.2, c2_27886);
(void)({ const Value t54858 = ({ const Value t54853[] = {({ const Value t54854[] = {({ const Value t54855 = K_27877; ({ const Value t54856[] = {z_27879, ground4_27907}; invoke(t54855, NM(256), SITE(34433), t54856, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t54857 = get(L3_27887, NM(429), SITE(34434)); truthy(t54857) ? t54857 : Value(0.0); })))))}; call(mixc14_27894, undefined, t54854, uint32_t(3)); }), Value((0.75 * num(get(L3_27887, NM(231), SITE(34435)))))}; call(css11_27893, undefined, t54853, uint32_t(2)); }); set(c2_27886, NM(49), t54858, SITE(34436)); t54858; });
(void)f3253(dark4_27962, 0.15, c2_27886);
}
}
}
return undefined;
}
Value w3245(const Call& c) { (void)c;  return Value(f3245(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 90237
Value w3288(const Call& c) { (void)c;   const double x_28197 = num(c.fn->held_()[0]); const Value name_28183 = c.fn->held_()[1]; const double h4_28199 = num(c.fn->held_()[2]); const double y_28198 = num(c.fn->held_()[3]); const double post2_28200 = num(c.fn->held_()[4]);  Value d_28201 = c[0]; 
return listed({listed({Value((x_28197 + (((num(d_28201) * num(lengthOf(name_28183, SITE(34763)))) * h4_28199) * 0.24))), Value(((y_28198 - 0.35) - post2_28200))}), listed({Value((x_28197 + (((num(d_28201) * num(lengthOf(name_28183, SITE(34764)))) * h4_28199) * 0.24))), Value((y_28198 - 0.3))})});
}
// function 91066
Value w3294(const Call& c) { (void)c;     Value q2_28255 = c[0]; 
return Value((truthy(get(q2_28255, NM(1613), SITE(34859))) ? 1.0 : 0.0));
}
// ok2 92360
bool f3425(Value X_29231, Value K_29208) { Globals& G = *now_; 
return equal(({ Value t57821; t57821 = ({ const Value t57823 = ({ const Value t57822[] = {K_29208, X_29231}; call(G.lookAt2_2859, undefined, t57822, uint32_t(2)); }); if (t57823.none()) goto L57820; get(t57823, NM(70), SITE(36027)); }); L57820: t57821; }), TX(2192));
}
// overCity 92665
Value f3458(Value K_29446, Value n3_29447, Value z_29448, Value i0_29449, Value N8_29450, Value x02_29451, Value dx_29452, Value SP_29453, Value Y_29454) { 
Value A3_29455 = ({ Value t58235 = get(K_29446, NM(351), SITE(36276)); element(t58235, get(K_29446, NM(352), SITE(36277))); }); Value B12_29456 = ({ Value t58236 = get(K_29446, NM(351), SITE(36278)); element(t58236, get(K_29446, NM(354), SITE(36279))); });
if (truthy(({ const bool t58240 = !truthy(get(K_29446, NM(1513), SITE(36280))); !t58240 ? Value(t58240) : ({ const Value t58239 = ({ const bool t58237 = equal(z_29448, Value(900.0)); !t58237 ? Value(t58237) : f3459(TX(2253), A3_29455, B12_29456); }); truthy(t58239) ? t58239 : ({ const bool t58238 = equal(z_29448, Value(1800.0)); !t58238 ? Value(t58238) : f3459(TX(2254), A3_29455, B12_29456); }); }); }))) {
for (Walk t58241(listed({Value((num(get(K_29446, NM(64), SITE(36281))) - 2000.0)), get(K_29446, NM(64), SITE(36282)), add(get(K_29446, NM(64), SITE(36283)), Value(2000.0))})); t58241.next();) { Value X_29459 = t58241.now();
{
Value q2_29460 = ({ const Value t58242 = get(K_29446, NM(101), SITE(36284)); ({ const Value t58243[] = {X_29459}; invoke(t58242, NM(66), SITE(36285), t58243, uint32_t(1)); }); });
if ((!equal(X_29459, get(K_29446, NM(64), SITE(36286))) && equal(q2_29460, ({ const Value t58244 = get(K_29446, NM(101), SITE(36287)); ({ const Value t58245[] = {get(K_29446, NM(64), SITE(36288))}; invoke(t58244, NM(66), SITE(36289), t58245, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t58246 = get(get(q2_29460, NM(69), SITE(36290)), NM(1620), SITE(36291)); !truthy(t58246) ? t58246 : Value(equal(z_29448, Value(900.0))); }))) {
(void)f3354(K_29446, (num(({ Value t58247 = get(q2_29460, NM(78), SITE(36292)); add(t58247, get(q2_29460, NM(65), SITE(36293))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t58248 = get(get(q2_29460, NM(69), SITE(36294)), NM(1630), SITE(36295)); !truthy(t58248) ? t58248 : Value(equal(z_29448, Value(1800.0))); }))) {
(void)f3357(K_29446, (num(({ Value t58249 = get(q2_29460, NM(78), SITE(36296)); add(t58249, get(q2_29460, NM(65), SITE(36297))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t58251 = (!truthy(get(K_29446, NM(1513), SITE(36298))) && equal(z_29448, Value(1800.0))); !t58251 ? Value(t58251) : ({ const Value t58250 = f3459(TX(1766), A3_29455, B12_29456); truthy(t58250) ? t58250 : f3459(TX(2191), A3_29455, B12_29456); }); }))) {
(void)f3444(K_29446, ({ const Value t58252 = get(K_29446, NM(101), SITE(36299)); ({ const Value t58253[] = {get(K_29446, NM(64), SITE(36300)), Value(function(w3460, "", 1, {}, 2))}; invoke(t58252, NM(274), SITE(36301), t58253, uint32_t(2)); }); }));
}
if (truthy(({ const Value t58255 = ({ const Value t58254 = f3459(TX(1766), A3_29455, B12_29456); !truthy(t58254) ? t58254 : Value(less(z_29448, Value(900.0), 2)); }); !truthy(t58255) ? t58255 : Value(less(z_29448, Value(150.0), 3)); }))) {
(void)f3346(K_29446, z_29448, i0_29449, N8_29450, x02_29451, dx_29452, SP_29453, Y_29454, undefined);
}
if (truthy(({ const Value t58257 = ({ const Value t58256 = f3459(TX(2191), A3_29455, B12_29456); !truthy(t58256) ? t58256 : Value(less(z_29448, Value(900.0), 3)); }); !truthy(t58257) ? t58257 : Value(less(z_29448, Value(3600.0), 2)); }))) {
{
(void)f3346(K_29446, z_29448, i0_29449, N8_29450, x02_29451, dx_29452, SP_29453, Y_29454, TX(2191));
if ((equal(z_29448, Value(900.0)) && !truthy(get(K_29446, NM(1513), SITE(36302))))) {
for (Walk t58258(listed({Value((num(get(K_29446, NM(64), SITE(36303))) - 1200.0)), get(K_29446, NM(64), SITE(36304)), add(get(K_29446, NM(64), SITE(36305)), Value(1200.0))})); t58258.next();) { Value X_29462 = t58258.now();
{
Value q2_29463 = ({ const Value t58259 = get(K_29446, NM(101), SITE(36306)); ({ const Value t58260[] = {X_29462}; invoke(t58259, NM(66), SITE(36307), t58260, uint32_t(1)); }); });
if ((!equal(X_29462, get(K_29446, NM(64), SITE(36308))) && equal(q2_29463, ({ const Value t58261 = get(K_29446, NM(101), SITE(36309)); ({ const Value t58262[] = {get(K_29446, NM(64), SITE(36310))}; invoke(t58261, NM(66), SITE(36311), t58262, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_29463, NM(69), SITE(36312)), NM(1631), SITE(36313)))) {
(void)f3359(K_29446, ({ Value t58264 = get(q2_29463, NM(78), SITE(36314)); add(t58264, Value((({ Value t58263 = get(q2_29463, NM(65), SITE(36315)); (num(t58263) - num(get(q2_29463, NM(78), SITE(36316)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3458(const Call& c) { (void)c;  return Value(f3458(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// commuter 93451
Value f3514(Value K_29917, Value P14_29918, double x_29919, double dir_29920, bool head6_29921, bool tail3_29922, Value k_29923) { Globals& G = *now_; 
Value f3_29924 = ({ const Value t59617[] = {K_29917}; call(G.near6_2076, undefined, t59617, uint32_t(1)); }); Value q2_29925 = ({ Value t59618 = G.LINE2_2920; element(t59618, double(i32(num(k_29923)) & i32(3.0))); }); const Value t59619 = K_29917; needObject(t59619); Value L3_29926 = get(t59619, NM(154), SITE(36879)); double a2_29927 = (x_29919 - 9.9);
if ((({ Value t59622 = ({ const Value t59620 = P14_29918; ({ const Value t59621[] = {Value((a2_29927 + 20.0))}; invoke(t59620, NM(90), SITE(36880), t59621, uint32_t(1)); }); }); less(t59622, Value((num(get(get(K_29917, NM(212), SITE(36881)), NM(0), SITE(36882))) - 5.0)), 0); }) || ({ Value t59625 = ({ const Value t59623 = P14_29918; ({ const Value t59624[] = {Value(a2_29927)}; invoke(t59623, NM(90), SITE(36883), t59624, uint32_t(1)); }); }); less(t59625, add(get(K_29917, NM(272), SITE(36884)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t59626 = P14_29918; ({ const Value t59627[] = {Value(a2_29927), Value(1.0), Value(19.8), Value(2.75), ({ const Value t59628[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_29924, undefined, t59628, uint32_t(1)); })}; invoke(t59626, NM(212), SITE(36885), t59627, uint32_t(5)); }); });
(void)({ const Value t59629 = P14_29918; ({ const Value t59630[] = {Value(a2_29927), Value(3.3), Value(19.8), Value(0.3), ({ const Value t59631[] = {q2_29925}; call(f3_29924, undefined, t59631, uint32_t(1)); }), Value(false)}; invoke(t59629, NM(212), SITE(36886), t59630, uint32_t(6)); }); });
(void)({ const Value t59632 = P14_29918; ({ const Value t59633[] = {Value(a2_29927), Value(1.5), Value(19.8), Value(0.22), ({ const Value t59634[] = {q2_29925}; call(f3_29924, undefined, t59634, uint32_t(1)); }), Value(false)}; invoke(t59632, NM(212), SITE(36887), t59633, uint32_t(6)); }); });
Value l_29928 = ({ const Value t59635 = K_29917; ({ const Value t59636[] = {({ const Value t59637 = K_29917; ({ const Value t59638[] = {({ const Value t59639 = K_29917; ({ const Value t59640[] = {({ const Value t59641 = L3_29926; ({ const Value t59642[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t59641, NM(237), SITE(36888), t59642, uint32_t(1)); }); }), get(L3_29926, NM(246), SITE(36889)), Value(0.25)}; invoke(t59639, NM(199), SITE(36890), t59640, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t59643[] = {K_29917}; call(G.eve3_2802, undefined, t59643, uint32_t(1)); }))))}; invoke(t59637, NM(199), SITE(36891), t59638, uint32_t(3)); }); })}; invoke(t59635, NM(198), SITE(36892), t59636, uint32_t(1)); }); });
{ double e_29929 = 0.0;
for (; (e_29929 < 4.0); (e_29929 = (e_29929 + 1.0))) {
{
(void)({ const Value t59645 = P14_29918; ({ const Value t59646[] = {Value(((a2_29927 + 1.0) + (e_29929 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t59647[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_29924, undefined, t59647, uint32_t(1)); })}; invoke(t59645, NM(212), SITE(36893), t59646, uint32_t(5)); }); });
(void)({ const Value t59648 = P14_29918; ({ const Value t59649[] = {Value(((a2_29927 + 1.15) + (e_29929 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_29928, Value(false)}; invoke(t59648, NM(212), SITE(36894), t59649, uint32_t(6)); }); });
(void)({ const Value t59650 = P14_29918; ({ const Value t59651[] = {Value(((a2_29927 + 2.7) + (e_29929 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_29928, Value(false)}; invoke(t59650, NM(212), SITE(36895), t59651, uint32_t(6)); }); });
}
} }
if ((head6_29921 || tail3_29922)) {
{
double e_29930 = ((((head6_29921 ? 1.0 : (-1.0)) * dir_29920) > 0.0) ? (a2_29927 + 18.9) : (a2_29927 - 0.05));
(void)({ const Value t59652 = P14_29918; ({ const Value t59653[] = {Value(e_29930), Value(2.2), Value(0.95), Value(1.2), ({ const Value t59654[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_29924, undefined, t59654, uint32_t(1)); })}; invoke(t59652, NM(212), SITE(36896), t59653, uint32_t(5)); }); });
if ((less(({ const Value t59655[] = {K_29917}; call(G.eve3_2802, undefined, t59655, uint32_t(1)); }), Value(0.05), 1) || head6_29921)) {
(void)({ const Value t59656[] = {K_29917, ({ const Value t59657 = P14_29918; ({ const Value t59658[] = {Value(((((head6_29921 ? 1.0 : (-1.0)) * dir_29920) > 0.0) ? (a2_29927 + 19.9) : a2_29927))}; invoke(t59657, NM(90), SITE(36897), t59658, uint32_t(1)); }); }), ({ const Value t59659 = P14_29918; ({ const Value t59660[] = {Value(1.6)}; invoke(t59659, NM(207), SITE(36898), t59660, uint32_t(1)); }); }), Value((2.4 * num(get(P14_29918, NM(200), SITE(36899))))), (head6_29921 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED13_2786), Value((0.3 + (0.5 * num(({ const Value t59661[] = {K_29917}; call(G.eve3_2802, undefined, t59661, uint32_t(1)); })))))}; call(G.glow2_2080, undefined, t59656, uint32_t(6)); });
}
}
}
(void)({ const Value t59662 = P14_29918; ({ const Value t59663[] = {Value((a2_29927 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t59664[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29924, undefined, t59664, uint32_t(1)); })}; invoke(t59662, NM(212), SITE(36900), t59663, uint32_t(5)); }); });
(void)({ const Value t59665 = P14_29918; ({ const Value t59666[] = {Value((a2_29927 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t59667[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29924, undefined, t59667, uint32_t(1)); })}; invoke(t59665, NM(212), SITE(36901), t59666, uint32_t(5)); }); });
(void)({ const Value t59668 = P14_29918; ({ const Value t59669[] = {listed({listed({listed({Value((a2_29927 + 9.0)), Value(3.75)}), listed({Value((a2_29927 + 9.8)), Value(4.7)}), listed({Value((a2_29927 + 10.6)), Value(3.75)})})}), ({ const Value t59670[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_29924, undefined, t59670, uint32_t(1)); }), Value(1.0)}; invoke(t59668, NM(213), SITE(36902), t59669, uint32_t(3)); }); });
return undefined;
}
// over16 96078
Value f3560(Value K_30305, Value n3_30306, Value z_30307, Value i0_30308, Value N8_30309, Value x02_30310, Value dx_30311, Value SP_30312, Value Y_30313) { Globals& G = *now_; 
Value A3_30314 = ({ Value t60766 = get(K_30305, NM(351), SITE(37504)); element(t60766, get(K_30305, NM(352), SITE(37505))); }); Value B12_30315 = ({ Value t60767 = get(K_30305, NM(351), SITE(37506)); element(t60767, get(K_30305, NM(354), SITE(37507))); });
(void)({ const Value t60768[] = {Value(function(w3562, "", 0, {z_30307, K_30305, n3_30306, i0_30308, N8_30309, x02_30310, dx_30311, SP_30312, Y_30313, A3_30314, B12_30315}, 2))}; call(G.plain_322, undefined, t60768, uint32_t(1)); });
(void)f3458(K_30305, n3_30306, z_30307, i0_30308, N8_30309, x02_30310, dx_30311, SP_30312, Y_30313);
if (truthy(({ const Value t60769 = f3561(TX(1977), A3_30314, B12_30315); !truthy(t60769) ? t60769 : Value(((equal(z_30307, Value(3600.0)) || equal(z_30307, Value(1800.0))) || equal(z_30307, Value(480.0)))); }))) {
(void)f3329(K_30305, n3_30306, z_30307, i0_30308, N8_30309, x02_30310, dx_30311, SP_30312, Y_30313);
}
return undefined;
}
Value w3560(const Call& c) { (void)c;  return Value(f3560(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// sum5 97645
Value f3590(Value q2_30506) { 
return ({ Value t61022 = ({ Value t61021 = element(q2_30506, 0.0); add(t61021, element(q2_30506, 1.0)); }); add(t61022, element(q2_30506, 2.0)); });
}
// rows2 97708
Value f3594(Value sc_30527, Value X_30528, Value z_30529, Value n3_30530, Value side7_30531) { Globals& G = *now_; 
Value w_30532 = get(sc_30527, NM(30), SITE(37626)); Value id_30533 = get(get(w_30532, NM(63), SITE(37627)), NM(1), SITE(37628)); Value sd_30534 = get(w_30532, NM(86), SITE(37629)); double o_30535 = (less(side7_30531, Value(0.0), 1) ? 700000.0 : 0.0); Value Q_30536 = element(G.Z4_3044, n3_30530);
if ((((!equal(id_30533, TX(644)) && !equal(id_30533, TX(60))) || less(Q_30536, Value(3600.0), 1)) || less(Q_30536, Value(68.0), 0))) {
return null;
}
if (equal(id_30533, TX(644))) {
{
if (less(Q_30536, Value(900.0), 1)) {
return null;
}
Value a2_30540 = ({ const Value t61053 = w_30532; ({ const Value t61054[] = {X_30528, Value(function(w3595, "", 1, {}, 2))}; invoke(t61053, NM(274), SITE(37630), t61054, uint32_t(2)); }); });
if ((less(a2_30540, Value(0.5), 0) || less(({ const Value t61055[] = {({ Value t61058 = ({ const Value t61056[] = {sd_30534, add(Value(3500.0), n3_30530), Value(({ Value t61057 = add(X_30528, Value(o_30535)); (num(t61057) / (90.0 + (num(Q_30536) * 0.5))); }))}; call(G.noise_30, undefined, t61056, uint32_t(3)); }); add(t61058, Value((num(a2_30540) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_28, undefined, t61055, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_30541 = get(sc_30527, NM(308), SITE(37631)); double f3_30542 = ({ Value t61061 = ({ const Value t61059[] = {d_30541, Value(104.0), Value(114.0)}; call(G.ease_28, undefined, t61059, uint32_t(3)); }); (num(t61061) * (1.0 - num(({ const Value t61060[] = {d_30541, Value(124.0), Value(136.0)}; call(G.ease_28, undefined, t61060, uint32_t(3)); })))); });
return made(SHAPE(564), {f699(({ const Value t61062[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_30542))}; call(G.mixc4_3046, undefined, t61062, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q_30536) / 90.0)))});
}
}
if (less(({ const Value t61063 = w_30532; ({ const Value t61064[] = {X_30528, Value(function(w3596, "", 1, {}, 2))}; invoke(t61063, NM(274), SITE(37632), t61064, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_30537 = less(({ const Value t61065 = w_30532; ({ const Value t61066[] = {X_30528, Value(function(w3597, "", 1, {}, 2))}; invoke(t61065, NM(274), SITE(37633), t61066, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t61067[] = {sd_30534, Value(1950.0), Value(({ double t61069 = ({ Value t61068 = add(X_30528, Value(o_30535)); (num(t61068) / num(add(Value(700.0), Q_30536))); }); (t61069 + (num(n3_30530) * 1.7)); }))}; call(G.noise_30, undefined, t61067, uint32_t(3)); }), Value((tea2_30537 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_30538 = (tea2_30537 ? TX(1970) : element(f2625(get(sc_30527, NM(308), SITE(37634)), Value(1.0)), 0.0)); Value c2_30539 = (equal(k_30538, TX(1970)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_30538, TX(47)) || equal(k_30538, TX(13))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_30538, TX(20)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_30538, TX(1968)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(565), {c2_30539, Value(1.0), Value((num(element(G.RISE3_3051, Q_30536)) * (tea2_30537 ? 0.62 : 1.0))), Value(1.0)});
}
// box10 98747
Value f3677(double x02_31164, Value x12_31165, double y02_31166, double y12_31167, Value t_31168, Value col_31169, double k_31170, Value F6_31134, Value s2_31137, Value R3_31135, Value H6_31144, Value out9_31139, Value L3_31133) { Globals& G = *now_; if (missing(k_31170)) k_31170 = 1.0; 
Value a2_31171 = ({ const Value t61926[] = {Value((num(s2_31137) - (num(t_31168) / 2.0)))}; call(F6_31134, undefined, t61926, uint32_t(1)); }); Value c2_31172 = ({ const Value t61927[] = {add(s2_31137, Value((num(t_31168) / 2.0)))}; call(F6_31134, undefined, t61927, uint32_t(1)); }); Value a22_31173 = ({ const Value t61928[] = {Value((num(s2_31137) - ((num(t_31168) / 2.0) * k_31170)))}; call(F6_31134, undefined, t61928, uint32_t(1)); }); Value c22_31174 = ({ const Value t61929[] = {add(s2_31137, Value(((num(t_31168) / 2.0) * k_31170)))}; call(F6_31134, undefined, t61929, uint32_t(1)); }); double m3_31175 = (num(add(Value(x02_31164), x12_31165)) / 2.0); double u0_31176 = (m3_31175 + ((x02_31164 - m3_31175) * k_31170)); double u1_31177 = (m3_31175 + ((num(x12_31165) - m3_31175) * k_31170));
(void)({ Value t61931 = f3678(a22_31173, Value(u0_31176), y02_31166, R3_31135, H6_31144, out9_31139); Value t61932 = f3678(a22_31173, Value(u1_31177), y02_31166, R3_31135, H6_31144, out9_31139); Value t61933 = f3678(a2_31171, x12_31165, y12_31167, R3_31135, H6_31144, out9_31139); Value t61934 = f3678(a2_31171, Value(x02_31164), y12_31167, R3_31135, H6_31144, out9_31139); f3676(t61931, t61932, t61933, t61934, ({ const Value t61930[] = {col_31169, Value(0.86)}; call(G.dim4_3111, undefined, t61930, uint32_t(2)); }), L3_31133); });
(void)({ Value t61936 = f3678(c22_31174, Value(u1_31177), y02_31166, R3_31135, H6_31144, out9_31139); Value t61937 = f3678(c22_31174, Value(u0_31176), y02_31166, R3_31135, H6_31144, out9_31139); Value t61938 = f3678(c2_31172, Value(x02_31164), y12_31167, R3_31135, H6_31144, out9_31139); Value t61939 = f3678(c2_31172, x12_31165, y12_31167, R3_31135, H6_31144, out9_31139); f3676(t61936, t61937, t61938, t61939, ({ const Value t61935[] = {col_31169, Value(0.86)}; call(G.dim4_3111, undefined, t61935, uint32_t(2)); }), L3_31133); });
(void)({ Value t61941 = f3678(c22_31174, Value(u0_31176), y02_31166, R3_31135, H6_31144, out9_31139); Value t61942 = f3678(a22_31173, Value(u0_31176), y02_31166, R3_31135, H6_31144, out9_31139); Value t61943 = f3678(a2_31171, Value(x02_31164), y12_31167, R3_31135, H6_31144, out9_31139); Value t61944 = f3678(c2_31172, Value(x02_31164), y12_31167, R3_31135, H6_31144, out9_31139); f3676(t61941, t61942, t61943, t61944, ({ const Value t61940[] = {col_31169, Value(0.98)}; call(G.dim4_3111, undefined, t61940, uint32_t(2)); }), L3_31133); });
(void)({ Value t61946 = f3678(a22_31173, Value(u1_31177), y02_31166, R3_31135, H6_31144, out9_31139); Value t61947 = f3678(c22_31174, Value(u1_31177), y02_31166, R3_31135, H6_31144, out9_31139); Value t61948 = f3678(c2_31172, x12_31165, y12_31167, R3_31135, H6_31144, out9_31139); Value t61949 = f3678(a2_31171, x12_31165, y12_31167, R3_31135, H6_31144, out9_31139); f3676(t61946, t61947, t61948, t61949, ({ const Value t61945[] = {col_31169, Value(0.76)}; call(G.dim4_3111, undefined, t61945, uint32_t(2)); }), L3_31133); });
return undefined;
}
// css11 98877
Value f3697(Value v_31311, Value tone3_31272) { 
const Value t62187 = listOf(({ const Value t62186[] = {v_31311}; call(tone3_31272, undefined, t62186, uint32_t(1)); })); Value r_31312 = element(t62187, 0.0); Value g_31313 = element(t62187, 1.0); Value b_31314 = element(t62187, 2.0);
return glue({TX(2389), Value(double(i32(num(r_31312)) | i32(0.0))), TX(25), Value(double(i32(num(g_31313)) | i32(0.0))), TX(25), Value(double(i32(num(b_31314)) | i32(0.0))), TX(76)});
}
// function 101150
Value w3742(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value out9_31469 = c.fn->held_()[1];  Value i_31593 = c[0]; Value X_31594 = c[1]; Value h4_31595 = c[2]; 
if (less(({ const Value t62611[] = {Value(0.0)}; call(h4_31595, undefined, t62611, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_31596 = (less(({ const Value t62615[] = {Value(1.0)}; call(h4_31595, undefined, t62615, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t62613 = add(L3_31470, Value(0.9)); add(t62613, Value((1.2 * num(({ const Value t62612[] = {Value(2.0)}; call(h4_31595, undefined, t62612, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t62614[] = {Value(2.0)}; call(h4_31595, undefined, t62614, uint32_t(1)); })))))); double r_31597 = (0.3 + (0.3 * num(({ const Value t62616[] = {Value(3.0)}; call(h4_31595, undefined, t62616, uint32_t(1)); })))); Value x_31598 = add(X_31594, Value((9.0 * num(({ const Value t62617[] = {Value(4.0)}; call(h4_31595, undefined, t62617, uint32_t(1)); }))))); bool brick2_31599 = less(({ const Value t62618[] = {Value(5.0)}; call(h4_31595, undefined, t62618, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t62619 = listed({listed({x_31598, Value((num(o_31596) - r_31597))}), listed({add(x_31598, Value((1.5 * r_31597))), Value((num(o_31596) - (r_31597 * 0.7)))}), listed({add(x_31598, Value((1.6 * r_31597))), add(o_31596, Value(r_31597))}), listed({Value((num(x_31598) - (0.2 * r_31597))), add(o_31596, Value((r_31597 * 0.8)))})}); f3731(t62619, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out9_31469); });
{ double k_31600 = 0.0;
for (; (k_31600 < 4.0); (k_31600 = (k_31600 + 1.0))) {
{
Value u_31601 = ({ Value t62621 = add(x_31598, Value(0.12)); add(t62621, Value(((double(i32(k_31600) & i32(1.0)) * r_31597) * 0.72))); }); double g_31602 = ({ double t62622 = (num(o_31596) - (r_31597 * 0.55)); (t62622 + ((double(i32(k_31600) >> (u32(1.0) & 31)) * r_31597) * 0.68)); });
(void)({ Value t62625 = listed({listed({u_31601, Value(g_31602)}), listed({add(u_31601, Value((r_31597 * 0.6))), Value((g_31602 + 0.03))}), listed({add(u_31601, Value((r_31597 * 0.6))), Value((g_31602 + (r_31597 * 0.5)))}), listed({u_31601, Value((g_31602 + (r_31597 * 0.52)))})}); f3731(t62625, ({ const Value t62623[] = {(brick2_31599 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t62624[] = {Value(6.0), Value(k_31600)}; call(h4_31595, undefined, t62624, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim5_3137, undefined, t62623, uint32_t(2)); }), 4.0, undefined, out9_31469); });
}
} }
}
}
return undefined;
}
// function 101365
Value w3773(const Call& c) { Globals& G = *now_; (void)c;   const Value t_31780 = c.fn->held_()[0];  Value v_31781 = c[0]; Value i_31782 = c[1]; 
return ({ const Value t62869[] = {Value(1.0), Value(((num(v_31781) * num(element(t_31780, i_31782))) / 215.0))}; call(G.min10_3163, undefined, t62869, uint32_t(2)); });
}
// fan3 103795
Value f3877(Value l_32465, double k_32466, Value c2_32467, Value n3_32468, Value uv_32469, Value w_32470, Value V3_32270, Box* at14_32294) { Globals& G = *now_; 
{ double i_32471 = 1.0;
for (; ({ double t64342 = (i_32471 + 1.0); less(Value(t64342), lengthOf(l_32465, SITE(39685)), 0); }); (i_32471 = (i_32471 + 1.0))) {
for (Walk t64343(listed({element(l_32465, 0.0), element(l_32465, i_32471), element(l_32465, (i_32471 + 1.0))})); t64343.next();) { Value q2_32472 = t64343.now();
(void)({ const Value t64344 = V3_32270; ({ const Value t64345[] = {({ Arr* t64346 = array(1); spread(t64346, q2_32472); const Value t64346r = call(at14_32294->v, undefined, t64346->a, uint32_t(t64346->n)); keep(t64346); t64346r; }), (truthy(uv_32469) ? ({ Arr* t64347 = array(1); spread(t64347, q2_32472); const Value t64347r = call(uv_32469, undefined, t64347->a, uint32_t(t64347->n)); keep(t64347); t64347r; }) : G.NIL_3259), c2_32467, Value(k_32466), n3_32468, w_32470}; invoke(t64344, NM(427), SITE(39686), t64345, uint32_t(6)); }); });
}
} }
return undefined;
}
// deep4 103952
double f3920(Value p_32643, Value q2_32644) { 
return ({ double t64576 = f3919(p_32643, q2_32644); (t64576 + ({ double t64574 = (-f3919(p_32643, q2_32644)); double t64575 = ({ Value t64571 = f3918(p_32643, (num(({ Value t64570 = element(get(q2_32644, NM(0), SITE(39905)), 1.0); add(t64570, element(get(q2_32644, NM(0), SITE(39906)), 3.0)); })) / 2.0), q2_32644); (num(t64571) - num(f3916(q2_32644))); }); Jmax(Jmax(t64574, t64575), ({ Value t64573 = f3918(q2_32644, (num(({ Value t64572 = element(get(p_32643, NM(0), SITE(39907)), 1.0); add(t64572, element(get(p_32643, NM(0), SITE(39908)), 3.0)); })) / 2.0), p_32643); (num(t64573) - num(f3916(p_32643))); })); })); });
}
// M7 104069
Value f3930(Value v_32747, Value card3_32686, double q2_32698, double k_32692) { 
return ({ Value t64716 = get(card3_32686, NM(304), SITE(40003)); add(t64716, Value(((num(v_32747) * q2_32698) / k_32692))); });
}
// mould 104159
Value f3937(Value i_32776, Value what_32777) { Globals& G = *now_; 
Value c2_32778 = get(i_32776, NM(1698), SITE(40008)); Value H6_32779 = ({ const Value t64725[] = {what_32777}; call(G.hintOf_3269, undefined, t64725, uint32_t(1)); });
if (truthy(get(H6_32779, NM(618), SITE(40009)))) {
return null;
}
if (!truthy(get(i_32776, NM(361), SITE(40010)))) {
{
Value f3_32780 = ({ const Value t64729 = get(c2_32778, NM(361), SITE(40011)); truthy(t64729) ? t64729 : ({ const Value t64727 = ({ const Value t64726[] = {what_32777}; call(G.read3_3268, undefined, t64726, uint32_t(1)); }); ({ const Value t64728[] = {c2_32778}; call(t64727, undefined, t64728, uint32_t(1)); }); }); });
if (!truthy(f3_32780)) {
return null;
}
(void)({ const Value t64731 = ({ const Value t64730 = get(i_32776, NM(401), SITE(40012)); !t64730.none() ? t64730 : Value(9.0); }); set(f3_32780, NM(401), t64731, SITE(40013)); t64731; });
(void)({ const Value t64732 = f3_32780; set(i_32776, NM(361), t64732, SITE(40014)); t64732; });
if (truthy(get(c2_32778, NM(361), SITE(40015)))) {
(void)({ const Value t64733[] = {f3_32780, c2_32778}; call(G.recolour_3267, undefined, t64733, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t64734[] = {get(i_32776, NM(361), SITE(40016)), c2_32778}; call(G.recolour_3267, undefined, t64734, uint32_t(2)); });
if (({ Value t64735 = get(i_32776, NM(401), SITE(40017)); less(t64735, get(get(i_32776, NM(361), SITE(40018)), NM(401), SITE(40019)), 1); })) {
{
(void)({ Value t64739 = get(i_32776, NM(361), SITE(40022)); ({ const Value t64738 = ({ Value t64736 = get(c2_32778, NM(1148), SITE(40020)); Value t64737 = get(i_32776, NM(361), SITE(40021)); f3928(t64736, c2_32778, t64737, G.sheet4_3265, H6_32779); }); set(t64739, NM(1391), t64738, SITE(40023)); t64738; }); });
(void)({ Value t64741 = get(i_32776, NM(361), SITE(40025)); ({ const Value t64740 = get(i_32776, NM(401), SITE(40024)); set(t64741, NM(401), t64740, SITE(40026)); t64740; }); });
}
}
}
}
return get(i_32776, NM(361), SITE(40027));
}
// small8 105042
Value w4000(const Call& c) { Globals& G = *now_; (void)c;     Value K_33196 = c[0]; const Value t65476 = c[1]; needObject(t65476); Value X_33197 = get(t65476, NM(90), SITE(40583)); Value d_33198 = get(t65476, NM(768), SITE(40584)); 
(void)({ const Value t65477 = K_33196; ({ const Value t65478[] = {X_33197, d_33198, get(G.C3_3314, NM(912), SITE(40585))}; invoke(t65477, NM(912), SITE(40586), t65478, uint32_t(3)); }); });
Value e_33199 = add(d_33198, Value(0.05));
(void)({ const Value t65479 = K_33196; ({ const Value t65480[] = {add(X_33197, Value(2.15)), Value(1.1), Value(0.13), e_33199, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t65479, NM(215), SITE(40587), t65480, uint32_t(5)); }); });
(void)f4001(2.0, 2.31, 1.16, 1.25, get(G.C3_3314, NM(570), SITE(40588)), 0.01, K_33196, X_33197, e_33199);
(void)f4001(2.24, 2.4, 1.15, 1.19, ({ const Value t65481[] = {get(G.C3_3314, NM(570), SITE(40589)), Value(0.8)}; call(G.dim7_3313, undefined, t65481, uint32_t(2)); }), 0.015, K_33196, X_33197, e_33199);
(void)f4001(1.98, 2.34, 0.88, 0.99, get(G.C3_3314, NM(1713), SITE(40590)), 0.01, K_33196, X_33197, e_33199);
(void)({ const Value t65482 = K_33196; ({ const Value t65483[] = {add(X_33197, Value(1.62)), Value(1.12), Value(0.11), e_33199, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t65482, NM(215), SITE(40591), t65483, uint32_t(5)); }); });
(void)f4001(1.5, 1.72, 0.88, 0.98, get(G.C3_3314, NM(757), SITE(40592)), 0.01, K_33196, X_33197, e_33199);
(void)f4001(1.84, 1.9, 0.88, 1.38, ({ const Value t65484[] = {get(G.C3_3314, NM(912), SITE(40593)), Value(0.8)}; call(G.dim7_3313, undefined, t65484, uint32_t(2)); }), 0.03, K_33196, X_33197, e_33199);
double f3_33201 = (num(d_33198) - 1.1);
{ double i_33208 = 0.0;
for (; (i_33208 < 4.0); (i_33208 = (i_33208 + 1.0))) {
(void)({ const Value t65486 = K_33196; ({ const Value t65487[] = {Value(((-4.6) + (i_33208 * 2.85))), Value(f3_33201), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3314, NM(1702), SITE(40594))}; invoke(t65486, NM(440), SITE(40595), t65487, uint32_t(6)); }); });
} }
for (Walk t65488(listed({Value(0.12), Value(0.9), Value(1.7)})); t65488.next();) { Value y_33209 = t65488.now();
(void)({ const Value t65489 = K_33196; ({ const Value t65490[] = {Value((-4.6)), y_33209, Value(f3_33201), Value(3.95), y_33209, Value(f3_33201), Value(0.022), get(G.C3_3314, NM(1702), SITE(40596))}; invoke(t65489, NM(550), SITE(40597), t65490, uint32_t(8)); }); });
}
{ double i_33210 = 0.0;
for (; (i_33210 < 22.0); (i_33210 = (i_33210 + 1.0))) {
{
double x_33211 = ((-4.6) + (i_33210 * 0.39));
(void)({ const Value t65492 = K_33196; ({ const Value t65493[] = {Value(x_33211), Value(0.12), Value(f3_33201), Value((x_33211 + 0.36)), Value(1.7), Value(f3_33201), Value(0.012), ({ const Value t65494[] = {get(G.C3_3314, NM(1702), SITE(40598)), Value(0.92)}; call(G.dim7_3313, undefined, t65494, uint32_t(2)); })}; invoke(t65492, NM(550), SITE(40599), t65493, uint32_t(8)); }); });
(void)({ const Value t65495 = K_33196; ({ const Value t65496[] = {Value((x_33211 + 0.36)), Value(0.12), Value(f3_33201), Value(x_33211), Value(1.7), Value(f3_33201), Value(0.012), ({ const Value t65497[] = {get(G.C3_3314, NM(1702), SITE(40600)), Value(0.92)}; call(G.dim7_3313, undefined, t65497, uint32_t(2)); })}; invoke(t65495, NM(550), SITE(40601), t65496, uint32_t(8)); }); });
}
} }
return undefined;
}
// lanesEach 105376
Value w4023(const Call& c) { (void)c;      
return Value(2.0);
}
// at14 105404
Value f4048(Value X_33435, Value o_33436, Value h4_33437, Value out9_33315, Value cache2_33320, Value sc_33313, Value S03_33317) { 
Value p_33438 = f4047(X_33435, cache2_33320, sc_33313, S03_33317, out9_33315);
return listed({({ Value t66160 = get(p_33438, NM(0), SITE(40918)); add(t66160, Value((num(get(p_33438, NM(110), SITE(40919))) * num(o_33436)))); }), add(Value(({ Value t66161 = get(p_33438, NM(186), SITE(40920)); (num(t66161) - num(get(out9_33315, NM(33), SITE(40921)))); })), h4_33437), ({ Value t66162 = get(p_33438, NM(88), SITE(40922)); add(t66162, Value((num(get(p_33438, NM(97), SITE(40923))) * num(o_33436)))); })});
}
// function 106291
Value w4162(const Call& c) { Globals& G = *now_; (void)c;   const Value k_34186 = c.fn->held_()[0]; const Value mid6_34177 = c.fn->held_()[1]; const double at0_34179 = num(c.fn->held_()[2]); const Value side7_34169 = c.fn->held_()[3]; const double z_34168 = num(c.fn->held_()[4]);  const Value t67210 = listOf(c[0]); Value p_34190 = element(t67210, 0.0); Value u_34191 = element(t67210, 1.0); Value v_34192 = element(t67210, 2.0); 
return listed({(equal(k_34186, Value(1.0)) ? p_34190 : ({ const Value t67211 = p_34190; ({ const Value t67212[] = {Value(function(w4163, "", 2, {mid6_34177, k_34186}, 2))}; invoke(t67211, NM(41), SITE(41673), t67212, uint32_t(1)); }); })), listed({({ const Value t67213[] = {Value(at0_34179), u_34191, k_34186}; call(G.mix_26, undefined, t67213, uint32_t(3)); }), ({ const Value t67214[] = {Value((num(side7_34169) * z_34168)), v_34192, k_34186}; call(G.mix_26, undefined, t67214, uint32_t(3)); })})});
}
// f3 108662
Value f4236(double i2_34586, double H6_34558, Value top2_34561, double k_34556, Value d_34559, double W8_34557) { 
double y_34587 = Jround(((H6_34558 - 2.0) - (num(element(top2_34561, i2_34586)) * k_34556)));
return ({ Value t67660 = element(top2_34561, i2_34586); add(t67660, Value((({ double t67659 = (f4237(y_34587, H6_34558, d_34559, W8_34557, i2_34586) - 1.0); (t67659 + f4237((y_34587 - 1.0), H6_34558, d_34559, W8_34557, i2_34586)); }) / k_34556))); });
}
// hub2 108966
Value f4290(double z_34916, double y_34917, Value open11_34853) { 
return ({ const Value t68547 = open11_34853; ({ const Value t68548[] = {Value(function(w4291, "", 1, {Value(z_34916), Value(y_34917)}, 2))}; invoke(t68547, NM(332), SITE(42400), t68548, uint32_t(1)); }); });
}
// f3 109034
Value w4308(const Call& c) { (void)c;   const double tw_34629 = num(c.fn->held_()[0]); const double kE_34631 = num(c.fn->held_()[1]); const double S37_34619 = num(c.fn->held_()[2]); const double sideY_34628 = num(c.fn->held_()[3]); const double th_34630 = num(c.fn->held_()[4]); const double TT_34621 = num(c.fn->held_()[5]);  Value p_34990 = c[0]; 
return ({ double t68670 = (-num(element(p_34990, 0.0))); f4274(Value(t68670), element(p_34990, 1.0), Value(1.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); });
}
// function 109446
Value w4396(const Call& c) { (void)c;     Value p_35448 = c[0]; 
return element(p_35448, 1.0);
}
// monowheel 113801
Value f4450(Value P14_35716, double front6_35717) { Globals& G = *now_; 
double r_35718 = 98.0; Value d_35719 = ({ const Value t69935[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_35718)), Value(7.5)}; call(G.bx_3451, undefined, t69935, uint32_t(5)); });
Value b_35720 = ({ const Value t69936[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3450, undefined, t69936, uint32_t(6)); });
if (!truthy(get(get(P14_35716, NM(94), SITE(42980)), NM(519), SITE(42981)))) {
{
Value c2_35721 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t69937 = P14_35716; ({ const Value t69938[] = {TX(2536), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t69937, NM(1775), SITE(42982), t69938, uint32_t(4)); }); });
(void)({ const Value t69939 = P14_35716; ({ const Value t69940[] = {({ const Value t69941[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3451, undefined, t69941, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t69939, NM(76), SITE(42983), t69940, uint32_t(2)); }); });
(void)({ const Value t69942 = P14_35716; ({ const Value t69943[] = {({ const Value t69944[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3450, undefined, t69944, uint32_t(4)); }), c2_35721}; invoke(t69942, NM(76), SITE(42984), t69943, uint32_t(2)); }); });
(void)({ const Value t69945 = P14_35716; ({ const Value t69946[] = {TX(2537), Value(8.0), c2_35721, Value(1.0)}; invoke(t69945, NM(1775), SITE(42985), t69946, uint32_t(4)); }); });
(void)({ const Value t69947 = P14_35716; ({ const Value t69948[] = {({ const Value t69949[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3452, undefined, t69949, uint32_t(3)); }), TX(2489)}; invoke(t69947, NM(76), SITE(42986), t69948, uint32_t(2)); }); });
}
}
(void)({ const Value t69950 = P14_35716; ({ const Value t69951[] = {b_35720, TX(1437)}; invoke(t69950, NM(166), SITE(42987), t69951, uint32_t(2)); }); });
(void)({ const Value t69952 = P14_35716; ({ const Value t69953[] = {b_35720, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3459, Value(0.45)}), listed({Value(0.5), G.SH_3459, Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.28)})})}; invoke(t69952, NM(201), SITE(42988), t69953, uint32_t(4)); }); });
(void)({ const Value t69954 = P14_35716; ({ const Value t69955[] = {b_35720, Value(0.6), TX(2484), Value(0.7)}; invoke(t69954, NM(168), SITE(42989), t69955, uint32_t(4)); }); });
if (!truthy(get(get(P14_35716, NM(94), SITE(42990)), NM(519), SITE(42991)))) {
{
(void)({ const Value t69956 = P14_35716; ({ const Value t69957[] = {({ const Value t69958[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3452, undefined, t69958, uint32_t(4)); }), TX(2534)}; invoke(t69956, NM(166), SITE(42992), t69957, uint32_t(2)); }); });
if (truthy(front6_35717)) {
(void)({ const Value t69959 = P14_35716; ({ const Value t69960[] = {({ const Value t69961[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3452, undefined, t69961, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t69959, NM(166), SITE(42993), t69960, uint32_t(2)); }); });
}
(void)({ const Value t69962 = P14_35716; ({ const Value t69963[] = {({ const Value t69964[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3452, undefined, t69964, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t69962, NM(201), SITE(42994), t69963, uint32_t(4)); }); });
(void)({ const Value t69965 = P14_35716; ({ const Value t69966[] = {({ const Value t69967[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3452, undefined, t69967, uint32_t(4)); }), Value(0.5), TX(1415), Value(0.6)}; invoke(t69965, NM(168), SITE(42995), t69966, uint32_t(4)); }); });
}
}
(void)({ const Value t69968 = P14_35716; ({ const Value t69969[] = {d_35719, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t69968, NM(166), SITE(42996), t69969, uint32_t(2)); }); });
(void)({ const Value t69970 = P14_35716; ({ const Value t69971[] = {d_35719, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.3), TX(1558), Value(0.1)}), listed({Value(0.7), TX(1558), Value(0.02)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t69970, NM(1774), SITE(42997), t69971, uint32_t(4)); }); });
{ double y_35722 = 8.0;
for (; (y_35722 < 192.0); (void)(y_35722 = (y_35722 + 9.0))) {
(void)({ const Value t69973 = P14_35716; ({ const Value t69974[] = {glue({TX(2538), Value(y_35722), TX(2501), Value((y_35722 + 4.0)), TX(2539), Value(y_35722)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t69973, NM(168), SITE(42998), t69974, uint32_t(4)); }); });
} }
(void)({ const Value t69975 = P14_35716; ({ const Value t69976[] = {d_35719, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.3), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t69975, NM(201), SITE(42999), t69976, uint32_t(4)); }); });
(void)({ const Value t69977 = P14_35716; ({ const Value t69978[] = {d_35719, Value(0.7), TX(1415), Value(0.8)}; invoke(t69977, NM(168), SITE(43000), t69978, uint32_t(4)); }); });
(void)({ const Value t69979 = P14_35716; ({ const Value t69980[] = {({ const Value t69981[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3451, undefined, t69981, uint32_t(5)); }), TX(1415)}; invoke(t69979, NM(76), SITE(43001), t69980, uint32_t(2)); }); });
if (truthy(front6_35717)) {
(void)({ const Value t69982 = P14_35716; ({ const Value t69983[] = {TX(173), ({ const Value t69984[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3451, undefined, t69984, uint32_t(5)); })}; invoke(t69982, NM(225), SITE(43002), t69983, uint32_t(2)); }); });
} else {
(void)({ const Value t69985 = P14_35716; ({ const Value t69986[] = {TX(23), ({ const Value t69987[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3451, undefined, t69987, uint32_t(5)); })}; invoke(t69985, NM(225), SITE(43003), t69986, uint32_t(2)); }); });
}
(void)({ const Value t69988 = P14_35716; ({ const Value t69989[] = {TX(1839), ({ const Value t69990[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3451, undefined, t69990, uint32_t(5)); })}; invoke(t69988, NM(225), SITE(43004), t69989, uint32_t(2)); }); });
return undefined;
}
// function 146044
Value w4628(const Call& c) { (void)c;     Value f3_36853 = c[0]; 
return made(SHAPE(680), {f3_36853, Value(false)});
}
// function 145994
Value w4680(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37005 = c.fn->held_()[0];  Value k2_37007 = c[0]; 
return Value(({ Value t72347 = get(element(G.DOOMED_165, k2_37007), NM(32), SITE(44738)); equal(t72347, get(c2_37005, NM(92), SITE(44739))); }));
}
// keepOld 146000
Value f4686(Value c2_37017, Box* bodily_36794, Box* OWNED2_36793, Box* FAULTS2_36736) { 
(void)({ const Value t72368 = made(SHAPE(705), {made(SHAPE(706), {get(get(c2_37017, NM(511), SITE(44757)), NM(1863), SITE(44758))}), get(c2_37017, NM(1862), SITE(44759)), ({ const Value t72366 = get(c2_37017, NM(1861), SITE(44760)); ({ const Value t72367[] = {Value(function(w4687, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_36794), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 2))}; invoke(t72366, NM(4), SITE(44761), t72367, uint32_t(1)); }); })}); set(c2_37017, NM(365), t72368, SITE(44762)); t72368; });
for (Walk t72369(OWNED2_36793->v); t72369.next();) { Value f3_37019 = t72369.now();
if (({ Value t72370 = element(c2_37017, f3_37019); !equal(t72370, ({ 0.0; undefined; })); })) {
(void)({ Value t72373 = get(c2_37017, NM(365), SITE(44764)); ({ const Value t72372 = ({ const Value t72371[] = {element(c2_37017, f3_37019)}; call(global(NM(1925), SITE(44763)), undefined, t72371, uint32_t(1)); }); put(t72373, f3_37019, t72372); t72372; }); });
}
}
return undefined;
}
// R3 147961
Value f4802(bool win3_37394, Value why_37395, double margin_37396) { Globals& G = *now_; if (missing(margin_37396)) margin_37396 = 0.0; 
return made(SHAPE(742), {Value(win3_37394), why_37395, Value((truthy(margin_37396) ? Jmax(0.001, num(({ const Value t73348[] = {Value(std::fabs(margin_37396))}; call(G.r3_4399, undefined, t73348, uint32_t(1)); }))) : 0.0))});
}
// function 148203
Value w4838(const Call& c) { (void)c;   const Value did_37478 = c.fn->held_()[0];  Value w_37517 = c[0]; 
return ({ const Value t73821 = did_37478; ({ const Value t73822[] = {w_37517}; invoke(t73821, NM(249), SITE(46039), t73822, uint32_t(1)); }); });
}
// function 150302
Value w4966(const Call& c) { (void)c;   const Value s2_37978 = c.fn->held_()[0];  Value c2_37993 = c[0]; 
return ({ Value t75808 = get(s2_37978, NM(1981), SITE(48057)); ({ const Value t75807 = Value(object()); put(t75808, c2_37993, t75807); t75807; }); });
}
// function 153814
Value w5273(const Call& c) { Globals& G = *now_; (void)c;   const double L3_38942 = num(c.fn->held_()[0]); const Value X_38930 = c.fn->held_()[1]; const Value P14_38927 = c.fn->held_()[2]; const Value k_38929 = c.fn->held_()[3]; const Value dim11_38939 = c.fn->held_()[4]; const Value D9_38937 = c.fn->held_()[5]; const bool sn_38943 = truthy(c.fn->held_()[6]); const Value d_38938 = c.fn->held_()[7];  Value p2_39051 = c[0]; 
double e_39052 = Jmax(0.4, ((L3_38942 - (num(({ const Value t78543[] = {get(P14_38927, NM(2162), SITE(49718))}; call(X_38930, undefined, t78543, uint32_t(1)); })) / num(k_38929))) + 0.3));
(void)({ const Value t78544 = p2_39051; ({ const Value t78545[] = {Value(0.0), Value(0.0), Value(e_39052), Value(2.3), ({ const Value t78546[] = {({ const Value t78547[] = {({ const Value t78548[] = {get(D9_38937, NM(317), SITE(49719))}; call(G.hex11_4787, undefined, t78548, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc13_4785, undefined, t78547, uint32_t(3)); })}; call(dim11_38939, undefined, t78546, uint32_t(1)); })}; invoke(t78544, NM(108), SITE(49720), t78545, uint32_t(5)); }); });
{ double y_39053 = 0.2;
for (; (y_39053 < 2.2); (void)(y_39053 = (y_39053 + 0.2))) {
(void)({ const Value t78550 = p2_39051; ({ const Value t78551[] = {listed({listed({Value(0.0), Value(y_39053)}), listed({Value(e_39052), Value(y_39053)})}), TX(4034), Value(0.008)}; invoke(t78550, NM(168), SITE(49721), t78551, uint32_t(3)); }); });
} }
(void)({ const Value t78552 = p2_39051; ({ const Value t78553[] = {Value((-0.12)), Value(2.28), Value((e_39052 + 0.2)), Value(0.13), ({ const Value t78554[] = {(sn_38943 ? TX(3927) : TX(4035))}; call(dim11_38939, undefined, t78554, uint32_t(1)); })}; invoke(t78552, NM(108), SITE(49722), t78553, uint32_t(5)); }); });
(void)({ const Value t78555 = p2_39051; ({ const Value t78556[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t78557[] = {get(D9_38937, NM(841), SITE(49723))}; call(dim11_38939, undefined, t78557, uint32_t(1)); })}; invoke(t78555, NM(108), SITE(49724), t78556, uint32_t(5)); }); });
if ((e_39052 > 0.75)) {
{
(void)({ const Value t78558 = p2_39051; ({ const Value t78559[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t78560[] = {get(D9_38937, NM(1038), SITE(49725))}; call(dim11_38939, undefined, t78560, uint32_t(1)); })}; invoke(t78558, NM(108), SITE(49726), t78559, uint32_t(5)); }); });
(void)({ const Value t78561 = p2_39051; ({ const Value t78562[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_38938, Value(0.4), 0) ? TX(4036) : ({ const Value t78563[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim11_38939, undefined, t78563, uint32_t(1)); }))}; invoke(t78561, NM(108), SITE(49727), t78562, uint32_t(5)); }); });
}
}
return undefined;
}
// function 154415
Value w5298(const Call& c) { (void)c;     Value p2_39151 = c[0]; 
(void)({ const Value t78871 = p2_39151; ({ const Value t78872[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1690), Value(0.0)}; invoke(t78871, NM(108), SITE(49914), t78872, uint32_t(6)); }); });
(void)({ const Value t78873 = p2_39151; ({ const Value t78874[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(3973), Value(1.0), Value(0.004)}; invoke(t78873, NM(108), SITE(49915), t78874, uint32_t(7)); }); });
(void)({ const Value t78875 = p2_39151; ({ const Value t78876[] = {TX(4100), Value(0.05), Value(0.055), Value(0.06), TX(4101)}; invoke(t78875, NM(104), SITE(49916), t78876, uint32_t(5)); }); });
(void)({ const Value t78877 = p2_39151; ({ const Value t78878[] = {TX(4102), Value(0.05), Value(0.015), Value(0.04), TX(4101)}; invoke(t78877, NM(104), SITE(49917), t78878, uint32_t(5)); }); });
return undefined;
}
// function 154495
Value w5317(const Call& c) { (void)c;     Value p3_39179 = c[0]; 
(void)({ const Value t79001 = p3_39179; ({ const Value t79002[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(3928), Value(1.0), Value(0.012)}; invoke(t79001, NM(108), SITE(49976), t79002, uint32_t(7)); }); });
(void)({ const Value t79003 = p3_39179; ({ const Value t79004[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1680), Value(0.012)}; invoke(t79003, NM(168), SITE(49977), t79004, uint32_t(3)); }); });
return undefined;
}
// at 155768
Value w5415(const Call& c) { Globals& G = *now_; (void)c;   const double t0_39450 = num(c.fn->held_()[0]); const double t1_39451 = num(c.fn->held_()[1]); const Value X_39449 = c.fn->held_()[2]; const Value G15_39448 = c.fn->held_()[3]; const Value d_39446 = c.fn->held_()[4]; const Value f3_39453 = c.fn->held_()[5];  Value t_39456 = c[0]; 
bool run9_39457 = less(t_39456, Value(0.6), 1); double down5_39458 = ({ double t79734 = (Jpow(num(({ const Value t79732[] = {Value(((num(t_39456) - t0_39450) / (t1_39451 - t0_39450)))}; call(G.clamp38_4846, undefined, t79732, uint32_t(1)); })), 2.0) * 0.85); (t79734 + (0.15 * num(({ const Value t79733[] = {t_39456, Value((t0_39450 - 0.4)), Value(t0_39450)}; call(G.S19_4850, undefined, t79733, uint32_t(3)); })))); }); double bump3_39459 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_39456) - t1_39451) - 0.1)) * 10.0))) * 0.012); Value a2_39460 = ({ const Value t79735[] = {Value((-0.05)), Value(G.CHIN_4871), Value(down5_39458)}; call(G.mix25_4845, undefined, t79735, uint32_t(3)); }); Value y_39461 = ({ Value t79736 = listed({listed({Value(0.0), X_39449, TX(753)}), listed({Value(t0_39450), X_39449, TX(917)}), listed({Value(9.6), X_39449, TX(51)}), listed({Value(10.4), Value((num(X_39449) - 0.5)), TX(779)}), listed({Value(12.0), Value((num(X_39449) - 0.5)), TX(51)}), listed({Value(13.3), Value((num(get(G15_39448, NM(110), SITE(50371))) - 0.1)), TX(4220)}), listed({Value(14.6), Value((num(get(G15_39448, NM(110), SITE(50372))) - 0.1)), TX(783)})}); f5117(t_39456, TX(2781), t79736, made(SHAPE(177), {Value((-1.0))})); }); Value z_39462 = ({ Value t79737 = listed({listed({Value(0.0), add(X_39449, Value(0.85)), TX(932)}), listed({Value((t0_39450 + 0.4)), add(X_39449, Value(0.85)), TX(673)}), listed({Value(8.6), add(X_39449, Value(0.85)), TX(753)})}); f5117(t_39456, TX(2675), t79737, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(878), {made(SHAPE(879), {Value(true), Value(run9_39457), add(a2_39460, Value(bump3_39459)), Value((run9_39457 ? (0.014 * std::sin((num(t_39456) * 34.0))) : 0.0))}), listed({z_39462, y_39461}), listed({({ const Value t79738[] = {d_39446, G15_39448, add(a2_39460, Value(bump3_39459)), Value(0.0), Value((run9_39457 ? (0.01 * std::sin((num(t_39456) * 34.0))) : 0.0))}; call(G.ghost_4875, undefined, t79738, uint32_t(5)); })}), made(SHAPE(880), {Value(Jmin(num(t_39456), 12.4)), Value(Jmax(0.0, (num(t_39456) - 11.85))), ({ const Value t79739[] = {t_39456, Value(7.0), Value(9.0)}; call(G.S19_4850, undefined, t79739, uint32_t(3)); })}), made(SHAPE(881), {Value(less(t_39456, Value(12.4), 3))}), Value(function(w5416, "fx", 3, {Value(run9_39457), G15_39448, d_39446, t_39456, Value(t1_39451)}, 2)), listed({Value(function(w5417, "", 1, {t_39456, Value(t1_39451), G15_39448, f3_39453}, 2))})});
}
// corner3 155911
Value f5465(Value c2_39616) { Globals& G = *now_; 
const Value t79960 = c2_39616; needObject(t79960); Value P14_39617 = get(t79960, NM(614), SITE(50544)); Value G15_39618 = get(t79960, NM(404), SITE(50545)); double hit2_39619 = 1.7; double len_39621 = 12.6; Value C5_39622 = add(get(G15_39618, NM(110), SITE(50546)), Value(0.3)); Value d_39623 = ({ const Value t79961[] = {TX(4270), C5_39622, made(SHAPE(902), {Value(4.2), Value(1.0), made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t79961, uint32_t(3)); });
(void)({ const Value t79964 = ({ const Value t79962 = d_39623; ({ const Value t79963[] = {add(get(G15_39618, NM(512), SITE(50547)), Value(0.25)), Value(1.0)}; invoke(t79962, NM(900), SITE(50548), t79963, uint32_t(2)); }); }); ({ const Value t79965[] = {Value((-1.0))}; invoke(t79964, NM(625), SITE(50549), t79965, uint32_t(1)); }); });
Value wave_39624 = get(d_39623, NM(104), SITE(50550));
(void)({ const Value t79974 = ({ const Value t79972 = ({ const Value t79970 = ({ const Value t79968 = ({ const Value t79966 = d_39623; ({ const Value t79967[] = {TX(950), Value(1.6)}; invoke(t79966, NM(904), SITE(50551), t79967, uint32_t(2)); }); }); ({ const Value t79969[] = {TX(979), Value(1.0)}; invoke(t79968, NM(904), SITE(50552), t79969, uint32_t(2)); }); }); ({ const Value t79971[] = {TX(779), Value(1.8)}; invoke(t79970, NM(904), SITE(50553), t79971, uint32_t(2)); }); }); ({ const Value t79973[] = {TX(783), Value(9.0)}; invoke(t79972, NM(904), SITE(50554), t79973, uint32_t(2)); }); }); invoke(t79974, NM(65), SITE(50555), nullptr, uint32_t(0)); });
return made(SHAPE(900), {Value(len_39621), Value(function(w5467, "view", 1, {P14_39617}, 2)), listed({listed({Value(8.2), TX(2675), TX(4271)})}), listed({listed({Value(0.0), TX(4272), Value(0.0), Value(0.6), Value(hit2_39619)}), listed({Value(hit2_39619), TX(4261), Value(4.0), Value(0.2)}), listed({Value((hit2_39619 + 0.01)), TX(4273), Value(4.0), Value(0.15)}), listed({add(wave_39624, Value(0.2)), TX(956), Value(4.0)})}), Value(function(w5468, "at", 1, {Value(hit2_39619), d_39623, P14_39617, G15_39618}, 0))});
}
Value w5465(const Call& c) { (void)c;  return Value(f5465(c[0])); }
// view 156071
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const double c1_39765 = num(c.fn->held_()[0]); const double c22_39766 = num(c.fn->held_()[1]); const Value v_39761 = c.fn->held_()[2]; const Value m3_39763 = c.fn->held_()[3]; const Value G15_39760 = c.fn->held_()[4]; const Value P14_39759 = c.fn->held_()[5];  Value t_39770 = c[0]; 
return (truthy(({ const Value t80248[] = {t_39770, Value(c1_39765), Value(c22_39766)}; call(G.on6_4851, undefined, t80248, uint32_t(3)); })) ? (truthy(v_39761) ? listed({add(element(m3_39763, 0.0), Value(0.05)), element(m3_39763, 1.0), Value(5.2)}) : listed({add(get(G15_39760, NM(110), SITE(50746)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_39759, NM(110), SITE(50747)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 156390
Value w5573(const Call& c) { Globals& G = *now_; (void)c;   const double R3_40013 = num(c.fn->held_()[0]);  Value p2_40027 = c[0]; 
return ({ const Value t80754[] = {p2_40027, made(SHAPE(946), {Value(R3_40013), null, Value(1.0)})}; call(G.hub_1348, undefined, t80754, uint32_t(2)); });
}
// blower 156509
Value f5606(Value c2_40136) { Globals& G = *now_; 
const Value t80920 = c2_40136; needObject(t80920); Value G15_40137 = get(t80920, NM(404), SITE(51159)); Value d_40138 = ({ const Value t80921[] = {G15_40137}; call(G.side6_4915, undefined, t80921, uint32_t(1)); }); Value mx_40139 = ({ Value t80923 = ({ const Value t80922[] = {G15_40137}; call(G.lean4_4916, undefined, t80922, uint32_t(1)); }); add(t80923, Value((num(d_40138) * 0.1))); }); double gx_40140 = (num(mx_40139) - (num(d_40138) * 0.5));
return made(SHAPE(828), {TX(2625), listed({Value((num(mx_40139) - (num(d_40138) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_40136, NM(891), SITE(51160)), TX(2625)})}), ({ Arr* t80924 = array(4); t80924->push(listed({Value(0.08), TX(4369)})); t80924->push(listed({Value(0.38), TX(3788)})); spread(t80924, ({ const Value t80925[] = {({ const Value t80926[] = {Value(3.25), Value(4.0)}; call(G.backs2_4686, undefined, t80926, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t80925, uint32_t(2)); })); t80924->push(listed({Value(4.43), TX(4363)})); Value{t80924}; }), Value(function(w5607, "at", 1, {G15_40137, c2_40136, mx_40139, d_40138, Value(gx_40140)}, 0))});
}
Value w5606(const Call& c) { (void)c;  return Value(f5606(c[0])); }
// function 159155
Value w5693(const Call& c) { (void)c;   const Value P14_40519 = c.fn->held_()[0]; const double w_40536 = num(c.fn->held_()[1]);  Value p_40537 = c[0]; 
return ({ const Value t81632 = p_40537; ({ const Value t81633[] = {Value((num(get(P14_40519, NM(110), SITE(51641))) - 0.9)), Value(0.02), Value(function(w5694, "", 1, {Value(w_40536)}, 2))}; invoke(t81632, NM(410), SITE(51642), t81633, uint32_t(3)); }); });
}
// function 159251
Value w5716(const Call& c) { (void)c;   const Value q2_40619 = c.fn->held_()[0];  Value o2_40623 = c[0]; 
return Value(({ Value t81825 = get(o2_40623, NM(1), SITE(51790)); equal(t81825, get(q2_40619, NM(1), SITE(51791))); }));
}
// function 159258
Value w5720(const Call& c) { (void)c;     Value q2_40628 = c[0]; 
return get(q2_40628, NM(104), SITE(51799));
}
// street8 159294
Value f5725(Value c2_40637, Value d_40638) { Globals& G = *now_; 
const Value t81843 = c2_40637; needObject(t81843); Value P14_40639 = get(t81843, NM(614), SITE(51814)); Value G15_40640 = get(t81843, NM(404), SITE(51815)); Value e_40641 = ({ const Value t81848 = ({ Value t81845; t81845 = ({ const Value t81847 = get(({ Value t81846 = G.ART_1168; element(t81846, get(G15_40640, NM(92), SITE(51816))); }), NM(1031), SITE(51817)); if (t81847.none()) goto L81844; element(t81847, 0.0); }); L81844: t81845; }); truthy(t81848) ? t81848 : made(SHAPE(73), {get(G15_40640, NM(514), SITE(51818)), Value(0.3)}); }); Value a2_40642 = ({ const Value t81849[] = {P14_40639, Value(1.9)}; call(G.spot5_5026, undefined, t81849, uint32_t(2)); }); Value b_40643 = ({ const Value t81851 = get(d_40638, NM(527), SITE(51819)); truthy(t81851) ? t81851 : ({ const Value t81850[] = {get(d_40638, NM(398), SITE(51820))}; call(G.HOST_4981, undefined, t81850, uint32_t(1)); }); }); double cut3_40644 = 1.9; double len_40645 = 6.4;
return made(SHAPE(874), {Value(len_40645), listed({Value(cut3_40644)}), listed({Value(0.62)}), Value((len_40645 - 0.1)), Value(function(w5726, "view", 1, {Value(cut3_40644), e_40641, G15_40640, a2_40642}, 2)), listed({listed({Value((cut3_40644 + 0.9)), TX(4195), TX(4267)})}), listed({listed({Value((cut3_40644 + 0.3)), TX(4235), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(956), Value(0.0), Value(0.1)})}), Value(function(w5727, "at", 1, {a2_40642, b_40643, Value(cut3_40644), e_40641}, 0))});
}
// function 164930
Value w5798(const Call& c) { (void)c;     Value p2_40971 = c[0]; 
(void)({ const Value t82472 = p2_40971; ({ const Value t82473[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t82472, NM(289), SITE(52291), t82473, uint32_t(4)); }); });
(void)({ const Value t82474 = p2_40971; ({ const Value t82475[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1019), {Value(1.0), Value(1.0), Value(false)})}; invoke(t82474, NM(912), SITE(52292), t82475, uint32_t(5)); }); });
return undefined;
}
// tempOf 167061
Value f5813(Value i_41012) { Globals& G = *now_; 
if (truthy(get(G.S36_5332, NM(2253), SITE(52419)))) {
return ({ const Value t82609 = get(get(G.S36_5332, NM(2253), SITE(52420)), NM(2270), SITE(52421)); !t82609.none() ? t82609 : Value(18.0); });
}
Value w_41013 = element(get(G.S36_5332, NM(2271), SITE(52422)), i_41012);
return Value((truthy(w_41013) ? (18.0 + ({ double t82612 = (num(element(w_41013, 0.0)) - 18.0); (t82612 * std::exp(((-({ Value t82611 = ({ const Value t82610 = global(NM(491), SITE(52423)); invoke(t82610, NM(921), SITE(52424), nullptr, uint32_t(0)); }); (num(t82611) - num(element(w_41013, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 168648
Value w5858(const Call& c) { Globals& G = *now_; (void)c;     Value b_41142 = c[0]; 
return ({ const Value t83278 = get(b_41142, NM(43), SITE(53166)); ({ const Value t83279[] = {TX(2400), Value(({ Value t83280 = get(get(b_41142, NM(2316), SITE(53167)), NM(900), SITE(53168)); equal(t83280, (truthy(get(G.S36_5332, NM(2253), SITE(53170))) ? TX(4656) : get(G.S36_5332, NM(296), SITE(53169)))); }))}; invoke(t83278, NM(44), SITE(53171), t83279, uint32_t(2)); }); });
}
// trailOf 890
Value w6008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_41637 = c[0]; Value o_41638 = c[1]; Value x_41639 = c[2]; Value y_41640 = c[3]; Value m3_41641 = c[4]; Value lit6_41642 = c[5]; 
if (((less(get(o_41638, NM(11), SITE(55057)), Value(8.0), 1) && less(get(o_41638, NM(150), SITE(55058)), Value(14.0), 1)) && less(get(get(K_41637, NM(102), SITE(55059)), NM(468), SITE(55060)), Value(0.3), 0))) {
(void)({ const Value t85166 = self; ({ const Value t85167[] = {K_41637, Value(({ Value t85169 = get(o_41638, NM(64), SITE(55061)); (num(t85169) - (({ Value t85168 = get(o_41638, NM(96), SITE(55062)); (num(t85168) * num(get(o_41638, NM(11), SITE(55063)))); }) * 0.5)); })), Value(({ Value t85170 = get(o_41638, NM(150), SITE(55064)); (num(t85170) * num(get(o_41638, NM(96), SITE(55065)))); })), Value(5.0), Value(({ double t85171 = (num(get(K_41637, NM(166), SITE(55066))) / num(m3_41641)); (t85171 - num(get(K_41637, NM(257), SITE(55067)))); })), Value(0.5)}; invoke(t85166, NM(2461), SITE(55068), t85167, uint32_t(6)); }); });
}
const Value t85172 = K_41637; needObject(t85172); Value c2_41643 = get(t85172, NM(110), SITE(55069)); Value css11_41644 = get(t85172, NM(198), SITE(55070)); Value L3_41645 = get(t85172, NM(154), SITE(55071));
if (((!truthy(lit6_41642) || !truthy(get(self, NM(1437), SITE(55072)))) || less(get(L3_41645, NM(189), SITE(55073)), Value(0.25), 0))) {
return undefined;
}
double rel_41646 = ({ Value t85174 = get(K_41637, NM(1386), SITE(55074)); (num(t85174) - ({ Value t85173 = get(o_41638, NM(96), SITE(55075)); (num(t85173) * num(get(o_41638, NM(150), SITE(55076)))); })); }); Value l_41647 = ({ const Value t85175[] = {Value(((rel_41646 * num(get(self, NM(1437), SITE(55077)))) * num(m3_41641))), Value((-170.0)), Value(170.0)}; call(G.clamp_25, undefined, t85175, uint32_t(3)); });
if ((std::fabs(num(l_41647)) < 5.0)) {
return undefined;
}
double a2_41648 = ({ double t85177 = Jmin(0.75, num(get(L3_41645, NM(189), SITE(55078)))); (t85177 * num(({ const Value t85176[] = {Value((std::fabs(num(l_41647)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t85176, uint32_t(3)); }))); });
for (Walk t85178((less(get(o_41638, NM(96), SITE(55082)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_41637, NM(1315), SITE(55079)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_41637, NM(1313), SITE(55080)), Value(2.0)}), listed({Value((-0.49)), get(K_41637, NM(1315), SITE(55081)), Value(1.4)})}))); t85178.next();) { const Value t85179 = listOf(t85178.now()); Value e_41649 = element(t85179, 0.0); Value col_41650 = element(t85179, 1.0); Value w_41651 = element(t85179, 2.0);
(void)({ const Value t85180 = self; ({ const Value t85181[] = {c2_41643, css11_41644, add(x_41639, Value((({ double t85182 = (num(get(o_41638, NM(96), SITE(55083))) * num(e_41649)); (t85182 * num(get(o_41638, NM(11), SITE(55084)))); }) * num(m3_41641)))), Value((num(y_41640) - (0.72 * num(m3_41641)))), l_41647, col_41650, Value((a2_41648 * (less(e_41649, Value(0.0), 1) ? 0.8 : 1.0))), w_41651}; invoke(t85180, NM(204), SITE(55085), t85181, uint32_t(8)); }); });
}
return undefined;
}
// live 2126
Value w6156(const Call& c) { (void)c;   const Value fuel2_42354 = c.fn->held_()[0]; const Value oilP2_42351 = c.fn->held_()[1]; const Value water5_42353 = c.fn->held_()[2]; const Value num22_42357 = c.fn->held_()[3]; const Value clk2_42348 = c.fn->held_()[4]; const Value SOFT7_42365 = c.fn->held_()[5]; const Value clamp52_42350 = c.fn->held_()[6]; const Value U2_42359 = c.fn->held_()[7];  Value p_42442 = c[0]; Value S37_42443 = c[1]; Value D9_42444 = c[2]; Value v_42445 = c[3]; 
Value t_42446 = get(v_42445, NM(104), SITE(56486));
(void)({ const Value t86770 = listed({({ const Value t86767[] = {t_42446, D9_42444}; call(fuel2_42354, undefined, t86767, uint32_t(2)); }), ({ const Value t86768[] = {t_42446}; call(oilP2_42351, undefined, t86768, uint32_t(1)); }), ({ const Value t86769[] = {t_42446}; call(water5_42353, undefined, t86769, uint32_t(1)); })}); ({ const Value t86771[] = {Value(function(w6157, "", 2, {p_42442}, 2))}; invoke(t86770, NM(12), SITE(56487), t86771, uint32_t(1)); }); });
(void)({ const Value t86772[] = {p_42442, get(v_42445, NM(881), SITE(56488)), Value(69.0), Value(63.0), Value(18.0), TX(5038), Value(40.0)}; call(num22_42357, undefined, t86772, uint32_t(7)); });
(void)({ Value t86775 = get(v_42445, NM(57), SITE(56489)); f6146(p_42442, t86775, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t86773 = v_42445; ({ const Value t86774[] = {TX(5038), TX(5046)}; invoke(t86773, NM(205), SITE(56490), t86774, uint32_t(2)); }); }), undefined, SOFT7_42365); });
(void)({ const Value t86776 = p_42442; ({ const Value t86777[] = {Value(69.0), Value(27.0), ({ const Value t86778[] = {Value(((-130.0) + (260.0 * num(f6151(v_42445, f6147(D9_42444), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t86778, uint32_t(1)); }), TX(5047), Value(56.0), Value(4.0), TX(5048), Value(10.0)}; invoke(t86776, NM(527), SITE(56491), t86777, uint32_t(8)); }); });
(void)({ const Value t86779 = p_42442; ({ const Value t86780[] = {Value(69.0), Value(27.0), Value(9.0), TX(5049)}; invoke(t86779, NM(215), SITE(56492), t86780, uint32_t(4)); }); });
(void)({ const Value t86781 = p_42442; ({ const Value t86782[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5050)}; invoke(t86781, NM(313), SITE(56493), t86782, uint32_t(5)); }); });
(void)({ const Value t86783 = p_42442; ({ const Value t86784[] = {Value((-69.0)), Value(27.0), ({ const Value t86785 = p_42442; ({ const Value t86786[] = {S37_42443, get(v_42445, NM(28), SITE(56494))}; invoke(t86785, NM(1370), SITE(56495), t86786, uint32_t(2)); }); }), TX(5047), Value(56.0), Value(4.0), TX(5048), Value(10.0)}; invoke(t86783, NM(527), SITE(56496), t86784, uint32_t(8)); }); });
(void)({ const Value t86787 = p_42442; ({ const Value t86788[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5049)}; invoke(t86787, NM(215), SITE(56497), t86788, uint32_t(4)); }); });
(void)({ const Value t86789 = p_42442; ({ const Value t86790[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5050)}; invoke(t86789, NM(313), SITE(56498), t86790, uint32_t(5)); }); });
return undefined;
}
// max 2144
Value w6158(const Call& c) { (void)c;     Value r_42449 = c[0]; 
return Value(((std::ceil(((num(r_42449) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// function 2946
Value w6218(const Call& c) { (void)c;   const Value p_42835 = c.fn->held_()[0];  const Value t87982 = listOf(c[0]); Value c2_42846 = element(t87982, 0.0); Value on13_42847 = element(t87982, 1.0); Value i_42848 = c[1]; 
return ({ const Value t87983 = p_42835; ({ const Value t87984[] = {Value((38.0 + (num(i_42848) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_42847) ? c2_42846 : TX(5217))}; invoke(t87983, NM(212), SITE(57192), t87984, uint32_t(6)); }); });
}
// max 3340
Value w6249(const Call& c) { (void)c;     Value r_43088 = c[0]; 
return Value((std::ceil(((num(r_43088) * 1.1) / 1000.0)) * 1000.0));
}
// clamp3 4739
Value w6331(const Call& c) { (void)c;     Value x_43632 = c[0]; Value t89848 = c[1]; if (t89848.undef()) t89848 = Value(0.0); Value a2_43633 = t89848; Value t89849 = c[2]; if (t89849.undef()) t89849 = Value(1.0); Value b_43634 = t89849; 
return (less(x_43632, a2_43633, 0) ? a2_43633 : (less(x_43632, b_43634, 1) ? b_43634 : x_43632));
}
// Y 6418
Value w6473(const Call& c) { (void)c;     Value f3_44496 = c[0]; 
return Value((60.0 - (104.0 * num(f3_44496))));
}
// function 9203
Value w6668(const Call& c) { (void)c;   const Value l_45307 = c.fn->held_()[0];  Value q2_45315 = c[0]; Value n3_45316 = c[1]; 
return Value(!truthy(({ const Value t94092 = l_45307; ({ const Value t94093[] = {Value(function(w6669, "", 2, {n3_45316, q2_45315}, 2))}; invoke(t94092, NM(8), SITE(61220), t94093, uint32_t(1)); }); })));
}
// frisian 9760
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value K_45543 = c[0]; Value i_45544 = c[1]; Value T4_45545 = c[2]; 
const Value t94696 = T4_45545; needObject(t94696); Value r_45546 = get(t94696, NM(108), SITE(61640)); Value m3_45547 = get(T4_45545, NM(200), SITE(61641)); Value P14_45548 = ({ const Value t94697[] = {K_45543, get(T4_45545, NM(90), SITE(61642)), add(get(T4_45545, NM(33), SITE(61643)), Value(1.0)), m3_45547, get(T4_45545, NM(204), SITE(61644)), Value((less(({ const Value t94698[] = {Value(1.0)}; call(r_45546, undefined, t94698, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_347, undefined, t94697, uint32_t(6)); }); Value brick2_45549 = ({ const Value t94699 = T4_45545; ({ const Value t94700[] = {(less(({ const Value t94701[] = {Value(2.0)}; call(r_45546, undefined, t94701, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t94699, NM(206), SITE(61645), t94700, uint32_t(1)); }); }); Value reed3_45550 = (less(get(K_45543, NM(307), SITE(61648)), Value(0.4), 1) ? ({ const Value t94702 = T4_45545; ({ const Value t94703[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t94702, NM(206), SITE(61646), t94703, uint32_t(1)); }); }) : ({ const Value t94704 = T4_45545; ({ const Value t94705[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t94704, NM(206), SITE(61647), t94705, uint32_t(1)); }); })); double w_45551 = 19.0;
(void)({ Value t94707 = get(K_45543, NM(110), SITE(61649)); ({ const double t94706 = (less(m3_45547, Value(2.5), 1) ? 1.0 : 0.8); set(t94707, NM(144), Value(t94706), SITE(61650)); t94706; }); });
(void)({ const Value t94708 = P14_45548; ({ const Value t94709[] = {Value(0.0), Value((-0.3)), Value(w_45551), Value(3.0), brick2_45549}; invoke(t94708, NM(212), SITE(61651), t94709, uint32_t(5)); }); });
(void)({ const Value t94710[] = {K_45543, P14_45548, Value(0.0), Value(w_45551), Value(2.5), Value(8.6), Value(2.6), reed3_45550, Value(0.0)}; call(G.longRoof_349, undefined, t94710, uint32_t(9)); });
(void)({ const Value t94711 = P14_45548; ({ const Value t94712[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_45549}; invoke(t94711, NM(211), SITE(61652), t94712, uint32_t(2)); }); });
(void)({ const Value t94713 = P14_45548; ({ const Value t94714[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_45550}; invoke(t94713, NM(211), SITE(61653), t94714, uint32_t(2)); }); });
if (less(m3_45547, Value(0.9), 1)) {
{
(void)({ const Value t94715 = P14_45548; ({ const Value t94716[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t94717 = T4_45545; ({ const Value t94718[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t94717, NM(206), SITE(61654), t94718, uint32_t(1)); }); })}; invoke(t94715, NM(212), SITE(61655), t94716, uint32_t(5)); }); });
for (Walk t94719(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t94719.next();) { Value a2_45552 = t94719.now();
(void)({ const Value t94720 = P14_45548; ({ const Value t94721[] = {a2_45552, Value(0.9), Value(1.4), Value(1.2), ({ const Value t94722[] = {K_45543, ({ const Value t94723[] = {Value(double(i32((num(a2_45552) * 9.0)) | i32(0.0)))}; call(r_45546, undefined, t94723, uint32_t(1)); })}; call(G.pane_348, undefined, t94722, uint32_t(2)); })}; invoke(t94720, NM(212), SITE(61656), t94721, uint32_t(5)); }); });
}
(void)({ const Value t94724 = P14_45548; ({ const Value t94725[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t94726[] = {K_45543, ({ const Value t94727[] = {Value(40.0)}; call(r_45546, undefined, t94727, uint32_t(1)); })}; call(G.pane_348, undefined, t94726, uint32_t(2)); })}; invoke(t94724, NM(212), SITE(61657), t94725, uint32_t(5)); }); });
}
}
(void)({ const Value t94728 = P14_45548; ({ const Value t94729[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_45549}; invoke(t94728, NM(212), SITE(61658), t94729, uint32_t(5)); }); });
if (less(({ const Value t94730[] = {Value(6.0)}; call(r_45546, undefined, t94730, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t94731 = K_45543; needObject(t94731); Value c2_45553 = get(t94731, NM(110), SITE(61659));
(void)({ const Value t94736 = ({ const Value t94732 = T4_45545; ({ const Value t94733[] = {({ const Value t94734 = K_45543; ({ const Value t94735[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t94734, NM(253), SITE(61660), t94735, uint32_t(2)); }); })}; invoke(t94732, NM(206), SITE(61661), t94733, uint32_t(1)); }); }); set(c2_45553, NM(49), t94736, SITE(61662)); t94736; });
(void)({ const Value t94737 = c2_45553; invoke(t94737, NM(141), SITE(61663), nullptr, uint32_t(0)); });
{ double e_45554 = 0.0;
for (; (e_45554 < 6.0); (e_45554 = (e_45554 + 1.0))) {
(void)({ const Value t94739 = c2_45553; ({ const Value t94740[] = {({ const Value t94741 = P14_45548; ({ const Value t94742[] = {Value(((-3.0) - (e_45554 * 2.3)))}; invoke(t94741, NM(90), SITE(61664), t94742, uint32_t(1)); }); }), ({ const Value t94743 = P14_45548; ({ const Value t94744[] = {add(Value(1.6), ({ const Value t94745[] = {Value((20.0 + e_45554))}; call(r_45546, undefined, t94745, uint32_t(1)); }))}; invoke(t94743, NM(207), SITE(61665), t94744, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t94746[] = {Value((30.0 + e_45554))}; call(r_45546, undefined, t94746, uint32_t(1)); }))) * num(m3_45547))), Value(0.0), Value(G.TAU9_342)}; invoke(t94739, NM(158), SITE(61666), t94740, uint32_t(5)); }); });
} }
(void)({ const Value t94747 = c2_45553; invoke(t94747, NM(143), SITE(61667), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11435
Value w6842(const Call& c) { (void)c;   const Value c2_46350 = c.fn->held_()[0]; const Value X_46352 = c.fn->held_()[1]; const Value m3_46351 = c.fn->held_()[2]; const Value y_46353 = c.fn->held_()[3];  const Value t96709 = listOf(c[0]); Value a2_46359 = element(t96709, 0.0); Value b_46360 = element(t96709, 1.0); Value e_46361 = c[1]; 
return ({ const Value t96710 = c2_46350; const Value t96711 = element(t96710, (truthy(e_46361) ? TX(89) : TX(90))); ({ const Value t96712[] = {add(X_46352, Value((num(a2_46359) * num(m3_46351)))), Value((num(y_46353) - (num(b_46360) * num(m3_46351))))}; call(t96711, t96710, t96712, uint32_t(2)); }); });
}
// cooling 13086
Value w6936(const Call& c) { (void)c;     Value P14_47051 = c[0]; Value a2_47052 = c[1]; Value w_47053 = c[2]; Value h4_47054 = c[3]; Value s2_47055 = c[4]; Value al_47056 = c[5]; 
Value l_47057 = Value(array()); double n3_47058 = 14.0;
{ double e_47060 = 0.0;
for (; (e_47060 <= n3_47058); (e_47060 = (e_47060 + 1.0))) {
{
double u_47061 = (e_47060 / n3_47058); double q2_47062 = (0.5 * (0.62 + (0.38 * Jpow(((u_47061 - 0.74) / 0.74), 2.0))));
(void)({ const Value t98958 = l_47057; ({ const Value t98959[] = {listed({Value((u_47061 * num(h4_47054))), Value(q2_47062)})}; invoke(t98958, NM(5), SITE(64620), t98959, uint32_t(1)); }); });
}
} }

(void)({ const Value t98960 = P14_47051; ({ const Value t98961[] = {({ Arr* t98962 = array(2); spread(t98962, f6937((-1.0), l_47057, a2_47052, w_47053)); spread(t98962, ({ const Value t98963 = f6937(1.0, l_47057, a2_47052, w_47053); invoke(t98963, NM(187), SITE(64621), nullptr, uint32_t(0)); })); Value{t98962}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t98960, NM(211), SITE(64622), t98961, uint32_t(3)); }); });
(void)({ const Value t98964 = P14_47051; ({ const Value t98965[] = {({ Arr* t98966 = array(2); spread(t98966, f6937(1.0, l_47057, a2_47052, w_47053)); spread(t98966, ({ const Value t98969 = ({ const Value t98967 = f6937(1.0, l_47057, a2_47052, w_47053); ({ const Value t98968[] = {Value(function(w6939, "", 1, {a2_47052}, 2))}; invoke(t98967, NM(41), SITE(64623), t98968, uint32_t(1)); }); }); invoke(t98969, NM(187), SITE(64624), nullptr, uint32_t(0)); })); Value{t98966}; }), Value(0.15)}; invoke(t98964, NM(218), SITE(64625), t98965, uint32_t(2)); }); });
(void)({ const Value t98970 = P14_47051; ({ const Value t98971[] = {listed({f6937((-1.0), l_47057, a2_47052, w_47053), f6937(1.0, l_47057, a2_47052, w_47053), listed({listed({Value((num(a2_47052) - (num(element(element(l_47057, n3_47058), 1.0)) * num(w_47053)))), h4_47054}), listed({add(a2_47052, Value((num(element(element(l_47057, n3_47058), 1.0)) * num(w_47053)))), h4_47054})})})}; invoke(t98970, NM(213), SITE(64626), t98971, uint32_t(1)); }); });
(void)({ const Value t98972 = P14_47051; ({ const Value t98973[] = {a2_47052, add(h4_47054, Value(2.0)), Value((num(w_47053) * 0.24)), Value((num(w_47053) * 0.62)), Value((num(h4_47054) * 1.5)), al_47056, Value(13.0)}; invoke(t98972, NM(228), SITE(64627), t98973, uint32_t(7)); }); });
return undefined;
}
// winding 13137
Value w6945(const Call& c) { Globals& G = *now_; (void)c;     Value K_47111 = c[0]; Value i_47112 = c[1]; Value T4_47113 = c[2]; 
Value P14_47114 = f92(K_47111, T4_47113, made(SHAPE(1225), {Value((less(({ const Value t99040 = T4_47113; ({ const Value t99041[] = {Value(1.0)}; invoke(t99040, NM(108), SITE(64662), t99041, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_47115 = (48.0 + (12.0 * num(({ const Value t99042 = T4_47113; ({ const Value t99043[] = {Value(2.0)}; invoke(t99042, NM(108), SITE(64663), t99043, uint32_t(1)); }); })))); Value red_47116 = (less(({ const Value t99044 = T4_47113; ({ const Value t99045[] = {Value(3.0)}; invoke(t99044, NM(108), SITE(64664), t99045, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_47117 = Jmax(1.1, (1.3 * num(get(T4_47113, NM(200), SITE(64665))))); double t_47118 = (num(get(K_47111, NM(105), SITE(64666))) * 0.5); bool turn5_47119 = less(get(get(K_47111, NM(154), SITE(64667)), NM(328), SITE(64668)), Value((-3.0)), 1);
(void)({ const Value t99046 = P14_47114; ({ const Value t99047[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_278}; invoke(t99046, NM(212), SITE(64669), t99047, uint32_t(5)); }); });
(void)({ const Value t99048 = P14_47114; ({ const Value t99049[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t99048, NM(212), SITE(64670), t99049, uint32_t(5)); }); });
(void)({ const Value t99050 = P14_47114; ({ const Value t99051[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_47112, NM(86), SITE(64671))}; invoke(t99050, NM(222), SITE(64672), t99051, uint32_t(9)); }); });
(void)({ const Value t99052 = P14_47114; ({ const Value t99053[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_47112, NM(86), SITE(64673)), Value(3.0))}; invoke(t99052, NM(222), SITE(64674), t99053, uint32_t(9)); }); });
(void)({ const Value t99054 = P14_47114; ({ const Value t99055[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_278}; invoke(t99054, NM(212), SITE(64675), t99055, uint32_t(5)); }); });
(void)({ const Value t99056 = P14_47114; ({ const Value t99057[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_47112, NM(86), SITE(64676)), Value(5.0))}; invoke(t99056, NM(222), SITE(64677), t99057, uint32_t(9)); }); });
for (Walk t99058(listed({Value((-1.0)), Value(1.0)})); t99058.next();) { Value d_47120 = t99058.now();
{
(void)({ const Value t99059 = P14_47114; ({ const Value t99060[] = {listed({listed({listed({Value((num(d_47120) * 23.0)), Value(0.0)}), listed({Value((num(d_47120) * 3.4)), Value(h4_47115)})}), listed({listed({Value((num(d_47120) * 15.0)), Value(0.0)}), listed({Value((num(d_47120) * 3.0)), Value((h4_47115 - 5.0))})})}), red_47116, Value((w_47117 * 1.25))}; invoke(t99059, NM(213), SITE(64678), t99060, uint32_t(3)); }); });
(void)({ const Value t99061 = P14_47114; ({ const Value t99062[] = {listed({listed({Value((num(d_47120) * 23.0)), Value(0.0)}), listed({Value((num(d_47120) * 3.4)), Value(h4_47115)})}), listed({listed({Value((num(d_47120) * 15.0)), Value(0.0)}), listed({Value((num(d_47120) * 3.0)), Value((h4_47115 - 5.0))})}), Value(7.0), red_47116, Value((w_47117 * 0.5))}; invoke(t99061, NM(224), SITE(64679), t99062, uint32_t(5)); }); });
}
}
(void)({ const Value t99063 = P14_47114; ({ const Value t99064[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_47115)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_47115)})}), Value(9.0), red_47116, Value((w_47117 * 0.6))}; invoke(t99063, NM(224), SITE(64680), t99064, uint32_t(5)); }); });
(void)({ const Value t99065 = P14_47114; ({ const Value t99066[] = {listed({listed({listed({Value((-8.0)), Value((h4_47115 - 6.0))}), listed({Value(8.0), Value((h4_47115 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_47115 - 13.0))}), listed({Value(7.0), Value((h4_47115 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_47115)}), listed({Value(7.0), Value(h4_47115)})})}), red_47116, Value(w_47117)}; invoke(t99065, NM(213), SITE(64681), t99066, uint32_t(3)); }); });
for (Walk t99067(listed({listed({Value((-3.7)), Value((h4_47115 - 2.0))}), listed({Value(3.7), Value((h4_47115 - 2.0))}), listed({Value((-3.7)), Value((h4_47115 - 9.4))}), listed({Value(3.7), Value((h4_47115 - 9.4))})})); t99067.next();) { const Value t99068 = listOf(t99067.now()); Value a2_47121 = element(t99068, 0.0); Value b_47122 = element(t99068, 1.0);
{
(void)({ const Value t99069 = P14_47114; ({ const Value t99070[] = {a2_47121, b_47122, Value(3.4), null}; invoke(t99069, NM(215), SITE(64682), t99070, uint32_t(4)); }); });
Value l_47123 = Value(array());
{ double e_47124 = 0.0;
for (; (e_47124 < 4.0); (e_47124 = (e_47124 + 1.0))) {
{
double q2_47125 = ((({ double t99072 = e_47124; (t99072 * G.TAU6_274); }) / 8.0) + (turn5_47119 ? (t_47118 * Jsign(num(a2_47121))) : 0.0));
(void)({ const Value t99073 = l_47123; ({ const Value t99074[] = {listed({listed({Value((num(a2_47121) - (std::cos(q2_47125) * 3.4))), Value((num(b_47122) - (std::sin(q2_47125) * 3.4)))}), listed({add(a2_47121, Value((std::cos(q2_47125) * 3.4))), add(b_47122, Value((std::sin(q2_47125) * 3.4)))})})}; invoke(t99073, NM(5), SITE(64683), t99074, uint32_t(1)); }); });
}
} }
(void)({ const Value t99075 = P14_47114; ({ const Value t99076[] = {l_47123, get(P14_47114, NM(205), SITE(64684)), Value(0.6)}; invoke(t99075, NM(213), SITE(64685), t99076, uint32_t(3)); }); });
}
}
(void)({ const Value t99077 = P14_47114; ({ const Value t99078[] = {listed({listed({listed({Value((-7.0)), Value((h4_47115 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_47115 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_47114, NM(205), SITE(64686)), Value(0.7)}; invoke(t99077, NM(213), SITE(64687), t99078, uint32_t(3)); }); });
(void)({ const Value t99079 = P14_47114; ({ const Value t99080[] = {Value(0.0), Value((h4_47115 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t99079, NM(225), SITE(64688), t99080, uint32_t(6)); }); });
(void)({ const Value t99081 = P14_47114; ({ const Value t99082[] = {Value(0.0), Value((h4_47115 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t99081, NM(227), SITE(64689), t99082, uint32_t(5)); }); });
return undefined;
}
// clock2 17542
Value w7226(const Call& c) { (void)c;     Value start3_48836 = c[0]; Value rate_48837 = c[1]; Value seconds_48838 = c[2]; 
return add(start3_48836, Value(((num(seconds_48838) * num(rate_48837)) / 3600.0)));
}
// do 18814
Value w7287(const Call& c) { (void)c;   const double n3_49025 = num(c.fn->held_()[0]); const Value T4_49021 = c.fn->held_()[1];  Value q2_49029 = c[0]; 
(void)({ const double t104111 = n3_49025; set(q2_49029, NM(2600), Value(t104111), SITE(67838)); t104111; });
(void)({ const double t104112 = 0.0; set(q2_49029, NM(2601), Value(t104112), SITE(67839)); t104112; });
if (truthy(({ const Value t104116 = ({ const Value t104113 = get(T4_49021, NM(1054), SITE(67840)); !truthy(t104113) ? t104113 : Value(equal(get(q2_49029, NM(498), SITE(67841)), Value(0.0))); }); !truthy(t104116) ? t104116 : Value(!truthy(get(({ const Value t104114 = get(T4_49021, NM(1181), SITE(67842)); ({ const Value t104115[] = {get(q2_49029, NM(64), SITE(67843))}; invoke(t104114, NM(6), SITE(67844), t104115, uint32_t(1)); }); }), NM(432), SITE(67845)))); }))) {
(void)({ const double t104117 = n3_49025; set(q2_49029, NM(2179), Value(t104117), SITE(67846)); t104117; });
}
return undefined;
}
// dress 19156
Value w7315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49101 = c[0]; Value k0_49102 = c[1]; Value e_49103 = c[2]; Value q2_49104 = c[3]; 
Value D9_49105 = ({ const Value t104298 = get(q2_49104, NM(1426), SITE(68053)); truthy(t104298) ? t104298 : Value(object()); });
(void)({ const Value t104300 = ({ const Value t104299 = element(G.VOICE_641, k0_49102); truthy(t104299) ? t104299 : Value(0.0); }); set(o_49101, NM(884), t104300, SITE(68054)); t104300; });
(void)({ const double t104301 = 760.0; set(o_49101, NM(312), Value(t104301), SITE(68055)); t104301; });
(void)({ const Value t104307 = ({ const Value t104302[] = {Value((num(({ const Value t104306 = ({ Value t104304; t104304 = ({ const Value t104305 = element(G.CAN_633, k0_49102); if (t104305.none()) goto L104303; element(t104305, 0.0); }); L104303: t104304; }); truthy(t104306) ? t104306 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp_25, undefined, t104302, uint32_t(3)); }); set(o_49101, NM(2621), t104307, SITE(68056)); t104307; });
(void)({ const double t104308 = 2.8; set(o_49101, NM(574), Value(t104308), SITE(68057)); t104308; });
(void)({ const double t104309 = 0.95; set(o_49101, NM(275), Value(t104309), SITE(68058)); t104309; });
(void)({ const double t104310 = 6.0; set(o_49101, NM(91), Value(t104310), SITE(68059)); t104310; });
(void)({ const Value t104314 = ({ Value t104313 = element(e_49103, 2.0); element(t104313, std::floor(({ Value t104312 = ({ const Value t104311 = self; invoke(t104311, NM(1251), SITE(68060), nullptr, uint32_t(0)); }); (num(t104312) * num(lengthOf(element(e_49103, 2.0), SITE(68061)))); }))); }); set(o_49101, NM(237), t104314, SITE(68062)); t104314; });
(void)({ const bool t104315 = true; set(o_49101, NM(1439), Value(t104315), SITE(68063)); t104315; });
if (({ Value t104318 = ({ const Value t104316 = self; invoke(t104316, NM(1251), SITE(68064), nullptr, uint32_t(0)); }); less(t104318, ({ const Value t104317 = get(D9_49105, NM(551), SITE(68065)); truthy(t104317) ? t104317 : Value(0.0); }), 0); })) {
(void)({ const Value t104322 = ({ Value t104321 = get(q2_49104, NM(2622), SITE(68066)); element(t104321, std::floor(({ Value t104320 = ({ const Value t104319 = self; invoke(t104319, NM(1251), SITE(68067), nullptr, uint32_t(0)); }); (num(t104320) * num(lengthOf(get(q2_49104, NM(2622), SITE(68068)), SITE(68069)))); }))); }); set(o_49101, NM(551), t104322, SITE(68070)); t104322; });
}
if (({ Value t104325 = ({ const Value t104323 = self; invoke(t104323, NM(1251), SITE(68071), nullptr, uint32_t(0)); }); less(t104325, ({ const Value t104324 = get(D9_49105, NM(553), SITE(68072)); truthy(t104324) ? t104324 : Value(0.0); }), 0); })) {
(void)({ const double t104327 = (1.0 + std::floor((num(({ const Value t104326 = self; invoke(t104326, NM(1251), SITE(68073), nullptr, uint32_t(0)); })) * 3.0))); set(o_49101, NM(553), Value(t104327), SITE(68074)); t104327; });
}
if ((({ Value t104330 = ({ const Value t104328 = self; invoke(t104328, NM(1251), SITE(68075), nullptr, uint32_t(0)); }); less(t104330, ({ const Value t104329 = get(D9_49105, NM(555), SITE(68076)); truthy(t104329) ? t104329 : Value(0.0); }), 0); }) && !truthy(({ const Value t104331 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t104332[] = {k0_49102}; invoke(t104331, NM(249), SITE(68077), t104332, uint32_t(1)); }); })))) {
(void)({ const bool t104333 = true; set(o_49101, NM(555), Value(t104333), SITE(68078)); t104333; });
}
if ((((({ Value t104336 = ({ const Value t104334 = self; invoke(t104334, NM(1251), SITE(68079), nullptr, uint32_t(0)); }); less(t104336, ({ const Value t104335 = get(D9_49105, NM(2623), SITE(68080)); truthy(t104335) ? t104335 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_49102)), TX(1737))) && !equal(k0_49102, Value(12.0))) && !equal(k0_49102, Value(1.0)))) {
(void)({ const bool t104337 = true; set(o_49101, NM(554), Value(t104337), SITE(68081)); t104337; });
}
return undefined;
}
// rest 19437
Value w7347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out9_49272 = c[0]; Value t_49273 = c[1]; 
Value T4_49274 = get(self, NM(811), SITE(68550)); Value S37_49275 = get(self, NM(2611), SITE(68551)); Value M7_49276 = get(self, NM(586), SITE(68552)); Value here3_49278 = ({ const Value t104785[] = {get(T4_49274, NM(168), SITE(68553))}; construct(global(NM(433), SITE(68554)), t104785, uint32_t(1)); }); Value drop3_49279 = Value(function(w7349, "drop3", 1, {M7_49276, t_49273, self}, 2));
for (Walk t104786(({ const Value t104787 = M7_49276; invoke(t104787, NM(421), SITE(68555), nullptr, uint32_t(0)); })); t104786.next();) { Value o_49283 = t104786.now();
if (truthy(({ const Value t104794 = ({ const Value t104793 = ({ const bool t104790 = !truthy(({ const Value t104788 = here3_49278; ({ const Value t104789[] = {o_49283}; invoke(t104788, NM(10), SITE(68556), t104789, uint32_t(1)); }); })); t104790 ? Value(t104790) : get(o_49283, NM(502), SITE(68557)); }); truthy(t104793) ? t104793 : ({ const Value t104791 = S37_49275; ({ const Value t104792[] = {o_49283}; invoke(t104791, NM(10), SITE(68558), t104792, uint32_t(1)); }); }); }); truthy(t104794) ? t104794 : Value((f7348(o_49283, T4_49274) > 470.0)); }))) {
(void)({ const Value t104795[] = {o_49283}; call(drop3_49279, undefined, t104795, uint32_t(1)); });
}
}
Value wait_49280 = ({ const Value t104798 = ({ const Value t104796 = get(T4_49274, NM(168), SITE(68559)); ({ const Value t104797[] = {Value(function(w7350, "", 1, {S37_49275, M7_49276, T4_49274}, 2))}; invoke(t104796, NM(4), SITE(68560), t104797, uint32_t(1)); }); }); ({ const Value t104799[] = {Value(function(w7351, "", 2, {T4_49274}, 2))}; invoke(t104798, NM(21), SITE(68561), t104799, uint32_t(1)); }); });
(void)({ const Value t104802 = ({ const Value t104800 = get(self, NM(37), SITE(68562)); ({ const Value t104801[] = {Value(function(w7352, "", 1, {out9_49272, t_49273, self}, 2))}; invoke(t104800, NM(4), SITE(68563), t104801, uint32_t(1)); }); }); set(self, NM(37), t104802, SITE(68564)); t104802; });
for (Walk t104803(wait_49280); t104803.next();) { Value o_49288 = t104803.now();
{
if (!truthy(lengthOf(get(self, NM(450), SITE(68565)), SITE(68566)))) {
{
Value far6_49289 = null;
for (Walk t104804(({ const Value t104805 = M7_49276; invoke(t104805, NM(421), SITE(68567), nullptr, uint32_t(0)); })); t104804.next();) { Value q2_49290 = t104804.now();
if ((!truthy(far6_49289) || ({ double t104806 = f7348(q2_49290, T4_49274); (t104806 > f7348(far6_49289, T4_49274)); }))) {
(void)(far6_49289 = q2_49290);
}
}
if (truthy(({ const Value t104808 = far6_49289; !truthy(t104808) ? t104808 : Value(({ double t104807 = f7348(far6_49289, T4_49274); (t104807 > (f7348(o_49288, T4_49274) + 40.0)); })); }))) {
(void)({ const Value t104809[] = {far6_49289}; call(drop3_49279, undefined, t104809, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t104810 = M7_49276; ({ const Value t104811[] = {o_49288, ({ const Value t104812 = get(self, NM(450), SITE(68568)); invoke(t104812, NM(208), SITE(68569), nullptr, uint32_t(0)); })}; invoke(t104810, NM(162), SITE(68570), t104811, uint32_t(2)); }); });
}
}
for (Walk t104813(M7_49276); t104813.next();) { const Value t104814 = listOf(t104813.now()); Value o_49291 = element(t104814, 0.0); Value id_49292 = element(t104814, 1.0);
{
double full_49293 = ({ Value t104815 = get(o_49291, NM(568), SITE(68571)); (num(t104815) / Jmax(5.0, num(get(o_49291, NM(150), SITE(68572))))); }); Value pull2_49294 = ({ Value t104818 = ({ const Value t104816 = get(o_49291, NM(75), SITE(68573)); truthy(t104816) ? t104816 : Value(0.0); }); add(t104818, Value((full_49293 * Jpow(({ Value t104817 = get(o_49291, NM(150), SITE(68574)); (num(t104817) / num(get(o_49291, NM(38), SITE(68575)))); }), 3.0)))); });
(void)({ const Value t104819 = out9_49272; ({ const Value t104820[] = {made(SHAPE(1282), {id_49292, ({ const Value t104821[] = {o_49291}; call(G.rush_624, undefined, t104821, uint32_t(1)); }), Value(({ Value t104822 = get(o_49291, NM(64), SITE(68576)); (num(t104822) - num(get(T4_49274, NM(64), SITE(68577)))); })), ({ const Value t104823 = get(T4_49274, NM(1317), SITE(68578)); ({ const Value t104824[] = {o_49291}; invoke(t104823, NM(91), SITE(68579), t104824, uint32_t(1)); }); }), Value(({ Value t104825 = get(o_49291, NM(150), SITE(68580)); (num(t104825) * num(get(o_49291, NM(96), SITE(68581)))); })), ({ const Value t104826[] = {Value((num(pull2_49294) / full_49293)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t104826, uint32_t(3)); })})}; invoke(t104819, NM(5), SITE(68582), t104820, uint32_t(1)); }); });
}
}
return undefined;
}
// lane 20376
Value w7437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49772 = c[0]; 
(void)({ const Value t105944 = null; set(self, NM(117), t105944, SITE(69756)); t105944; });
(void)({ const Value t105945 = x_49772; set(self, NM(168), t105945, SITE(69757)); t105945; });
return undefined;
}
// function 20897
Value w7475(const Call& c) { (void)c;     Value a2_50028 = c[0]; Value b_50029 = c[1]; 
return Value(({ Value t106712 = get(a2_50028, NM(64), SITE(70581)); (num(t106712) - num(get(b_50029, NM(64), SITE(70582)))); }));
}
// add 21064
Value w7494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50094 = c[0]; Value dir_50095 = c[1]; Value p_50096 = c[2]; Value lane3_50097 = c[3]; Value art2_50098 = c[4]; Value who4_50099 = c[5]; Value prep_50100 = c[6]; 
const Value t106951 = listOf(({ const Value t106950 = who4_50099; truthy(t106950) ? t106950 : ({ const Value t106948 = self; ({ const Value t106949[] = {p_50096}; invoke(t106948, NM(901), SITE(70828), t106949, uint32_t(1)); }); }); })); Value k0_50101 = element(t106951, 0.0); Value f3_50102 = element(t106951, 2.0); Value load_50103 = element(t106951, 3.0); Value own8_50104 = ({ const Value t106953 = ({ const bool t106952 = equal(Value(kindOf(k0_50101)), TX(1737)); !t106952 ? Value(t106952) : art2_50098; }); !truthy(t106953) ? t106953 : element(get(art2_50098, NM(1381), SITE(70829)), k0_50101); }); Value k_50105 = (truthy(own8_50104) ? k0_50101 : (equal(Value(kindOf(k0_50101)), TX(1737)) ? element(G.PLAIN2_686, k0_50101) : k0_50101)); Value rear2_50106 = (equal(k_50105, TX(2544)) ? element(({ const Value t106954[] = {({ const Value t106955 = get(get(self, NM(811), SITE(70830)), NM(2683), SITE(70831)); truthy(t106955) ? t106955 : G.TRAILERS_693; }), ({ const Value t106956 = self; invoke(t106956, NM(1251), SITE(70832), nullptr, uint32_t(0)); })}; call(G.pick2_615, undefined, t106954, uint32_t(2)); }), 0.0) : (equal(k_50105, TX(307)) ? ({ Value t106958 = listed({TX(2043), TX(6420), TX(2041), TX(6421)}); element(t106958, double(i32((num(({ const Value t106957 = self; invoke(t106957, NM(1251), SITE(70833), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(26))); Value len_50107 = (truthy(own8_50104) ? lengthOf(own8_50104, SITE(70834)) : get(f433(k_50105, rear2_50106), NM(11), SITE(70835))); bool slow4_50108 = ((equal(k_50105, TX(1954)) || equal(k_50105, TX(1781))) || equal(k_50105, TX(1782))); bool lit6_50109 = less(get(self, NM(189), SITE(70836)), Value(0.3), 1); bool wet6_50110 = (less(get(p_50096, NM(83), SITE(70837)), Value(0.3), 1) || less(get(p_50096, NM(84), SITE(70838)), Value(2.0), 0)); bool moto2_50111 = equal(get(p_50096, NM(391), SITE(70839)), TX(167)); Value q__50112 = ({ const Value t106959 = get(self, NM(30), SITE(70840)); ({ const Value t106960[] = {s2_50094}; invoke(t106959, NM(98), SITE(70841), t106960, uint32_t(1)); }); }); Value N8_50113 = ({ const Value t106961[] = {q__50112, dir_50095}; call(G.lanesOf_44, undefined, t106961, uint32_t(2)); });
if (((slow4_50108 && moto2_50111) || (equal(k_50105, TX(1954)) && (wet6_50110 || (lit6_50109 && less(({ const Value t106962 = self; invoke(t106962, NM(1251), SITE(70842), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_50114 = get(get(self, NM(811), SITE(70843)), NM(237), SITE(70844)); Value q0_50115 = ({ const Value t106966 = ({ Value t106964; t106964 = ({ const Value t106965 = get(get(self, NM(811), SITE(70845)), NM(1003), SITE(70846)); if (t106965.none()) goto L106963; element(t106965, k_50105); }); L106963: t106964; }); truthy(t106966) ? t106966 : element(G.COAT_638, k_50105); }); Value paint4_50116 = (truthy(({ const Value t106972 = global(NM(136), SITE(70851)); ({ const Value t106973[] = {q0_50115}; invoke(t106972, NM(1446), SITE(70852), t106973, uint32_t(1)); }); })) ? element(q0_50115, double(i32(({ Value t106968 = ({ const Value t106967 = self; invoke(t106967, NM(1251), SITE(70847), nullptr, uint32_t(0)); }); (num(t106968) * num(lengthOf(q0_50115, SITE(70848)))); })) | i32(0.0))) : ({ const Value t106971 = q0_50115; truthy(t106971) ? t106971 : element(c2_50114, double(i32(({ Value t106970 = ({ const Value t106969 = self; invoke(t106969, NM(1251), SITE(70849), nullptr, uint32_t(0)); }); (num(t106970) * num(lengthOf(c2_50114, SITE(70850)))); })) | i32(0.0))); })); Value o_50117 = made(SHAPE(1309), {k_50105, rear2_50106, Value(!!truthy(own8_50104)), dir_50095, s2_50094, len_50107, Value((num(f3_50102) * (1.0 + ((slow4_50108 ? 0.1 : 0.13) * (num(({ const Value t106974 = self; invoke(t106974, NM(1251), SITE(70853), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_50097, paint4_50116, (equal(k_50105, TX(307)) ? TX(267) : element(c2_50114, double(i32(({ Value t106976 = ({ const Value t106975 = self; invoke(t106975, NM(1251), SITE(70854), nullptr, uint32_t(0)); }); (num(t106976) * num(lengthOf(c2_50114, SITE(70855)))); })) | i32(0.0)))), (truthy(({ const Value t106981 = ({ const Value t106979 = ({ const Value t106977 = G.CAMP_637; ({ const Value t106978[] = {k_50105}; invoke(t106977, NM(10), SITE(70856), t106978, uint32_t(1)); }); }); !truthy(t106979) ? t106979 : get(get(self, NM(811), SITE(70857)), NM(1060), SITE(70858)); }); !truthy(t106981) ? t106981 : Value(less(({ const Value t106980 = self; invoke(t106980, NM(1251), SITE(70859), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6422) : null), ({ const Value t106982 = G.CAMP_637; ({ const Value t106983[] = {k_50105}; invoke(t106982, NM(10), SITE(70860), t106983, uint32_t(1)); }); }), Value(0.0), TX(26), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t106984 = self; invoke(t106984, NM(1251), SITE(70861), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(97), SITE(70862)), Value(0.0), null, Value(0.0), Value((num(({ const Value t106985 = self; invoke(t106985, NM(1251), SITE(70863), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__50112, Value(0.0)});
(void)({ Value t106986 = get(self, NM(811), SITE(70864)); f463(o_50117, k0_50101, t106986, get(self, NM(521), SITE(70865))); });
(void)({ const Value t106988 = ({ const Value t106987 = element(G.VOICE_641, k0_50101); truthy(t106987) ? t106987 : Value(0.0); }); set(o_50117, NM(1341), t106988, SITE(70866)); t106988; });
if (truthy(prep_50100)) {
(void)({ const Value t106989[] = {o_50117}; call(prep_50100, undefined, t106989, uint32_t(1)); });
}
Value L3_50118 = ({ const Value t106995 = load_50103; truthy(t106995) ? t106995 : (equal(Value(kindOf(get(get(self, NM(811), SITE(70872)), NM(1420), SITE(70873)))), TX(98)) ? ({ const Value t106990 = get(self, NM(811), SITE(70867)); ({ const Value t106991[] = {k_50105, get(self, NM(921), SITE(70868))}; invoke(t106990, NM(1420), SITE(70869), t106991, uint32_t(2)); }); }) : ({ Value t106993; t106993 = ({ const Value t106994 = get(get(self, NM(811), SITE(70870)), NM(1420), SITE(70871)); if (t106994.none()) goto L106992; element(t106994, k_50105); }); L106992: t106993; })); });
if (truthy(({ const Value t106998 = L3_50118; !truthy(t106998) ? t106998 : Value(({ Value t106997 = ({ const Value t106996 = self; invoke(t106996, NM(1251), SITE(70874), nullptr, uint32_t(0)); }); less(t106997, element(L3_50118, 1.0), 0); })); }))) {
(void)({ const Value t107001 = element(({ const Value t106999[] = {element(L3_50118, 0.0), ({ const Value t107000 = self; invoke(t107000, NM(1251), SITE(70875), nullptr, uint32_t(0)); })}; call(G.pick2_615, undefined, t106999, uint32_t(2)); }), 0.0); set(o_50117, NM(544), t107001, SITE(70876)); t107001; });
}
(void)({ const Value t107004 = ({ const Value t107002 = self; ({ const Value t107003[] = {o_50117, s2_50094}; invoke(t107002, NM(2651), SITE(70877), t107003, uint32_t(2)); }); }); set(o_50117, NM(150), t107004, SITE(70878)); t107004; });
for (Walk t107005(({ const Value t107009 = ({ Value t107007; t107007 = ({ const Value t107008 = get(self, NM(26), SITE(70879)); if (t107008.none()) goto L107006; get(t107008, NM(168), SITE(70880)); }); L107006: t107007; }); truthy(t107009) ? t107009 : Value(array()); })); t107005.next();) { Value i_50119 = t107005.now();
{
double x_50120 = ((num(get(i_50119, NM(64), SITE(70881))) - num(s2_50094)) * num(dir_50095));
if (truthy(({ const bool t107016 = ((x_50120 > 0.0) && (x_50120 < ((({ Value t107010 = get(o_50117, NM(150), SITE(70882)); (num(t107010) * num(get(o_50117, NM(150), SITE(70883)))); }) / 4.0) + 25.0))); !t107016 ? Value(t107016) : ({ Value t107012; t107012 = ({ const Value t107015 = ({ const Value t107013 = get(get(self, NM(26), SITE(70884)), NM(450), SITE(70885)); ({ const Value t107014[] = {get(i_50119, NM(64), SITE(70886))}; invoke(t107013, NM(159), SITE(70887), t107014, uint32_t(1)); }); }); if (t107015.none()) goto L107011; get(t107015, NM(1080), SITE(70888)); }); L107011: t107012; }); }))) {
return null;
}
}
}
if ((((less(N8_50113, Value(2.0), 1) && !truthy(lane3_50097)) && !truthy(get(o_50117, NM(567), SITE(70889)))) && less(({ const Value t107017 = self; invoke(t107017, NM(1251), SITE(70890), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t107018 = (lane3_50097 = Value(1.0)); set(o_50117, NM(498), t107018, SITE(70891)); t107018; });
}
if (less(lane3_50097, N8_50113, 3)) {
(void)({ const Value t107019 = (lane3_50097 = Value((num(N8_50113) - 1.0))); set(o_50117, NM(498), t107019, SITE(70892)); t107019; });
}
(void)({ const Value t107022 = ({ const Value t107020 = self; ({ const Value t107021[] = {o_50117, lane3_50097, q__50112}; invoke(t107020, NM(426), SITE(70893), t107021, uint32_t(3)); }); }); set(o_50117, NM(6), t107022, SITE(70894)); t107022; });
(void)({ const Value t107023 = get(o_50117, NM(150), SITE(70895)); set(o_50117, NM(2264), t107023, SITE(70896)); t107023; });
if (!truthy(({ const Value t107024 = self; ({ const Value t107025[] = {o_50117}; invoke(t107024, NM(2653), SITE(70897), t107025, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t107026 = less(N8_50113, Value(2.0), 0); t107026 ? Value(t107026) : lane3_50097; }))) {
return null;
}
(void)({ const double t107027 = 1.0; set(o_50117, NM(498), Value(t107027), SITE(70898)); t107027; });
(void)({ const Value t107030 = ({ const Value t107028 = self; ({ const Value t107029[] = {o_50117, Value(1.0), q__50112}; invoke(t107028, NM(426), SITE(70899), t107029, uint32_t(3)); }); }); set(o_50117, NM(6), t107030, SITE(70900)); t107030; });
if (!truthy(({ const Value t107031 = self; ({ const Value t107032[] = {o_50117}; invoke(t107031, NM(2653), SITE(70901), t107032, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t107033 = get(self, NM(168), SITE(70902)); ({ const Value t107034[] = {o_50117}; invoke(t107033, NM(5), SITE(70903), t107034, uint32_t(1)); }); });
return o_50117;
}
// constructor 21894
Value w7520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_50413 = c[0]; Value n3_50414 = c[1]; Value R3_50415 = c[2]; Value dx_50416 = c[3]; 
(void)({ const Value t108143 = sd_50413; set(self, NM(1579), t108143, SITE(72379)); t108143; });
(void)({ const Value t108144 = n3_50414; set(self, NM(97), t108144, SITE(72380)); t108144; });
(void)({ const Value t108145 = R3_50415; set(self, NM(69), t108145, SITE(72381)); t108145; });
(void)({ const Value t108146 = dx_50416; set(self, NM(202), t108146, SITE(72382)); t108146; });
(void)({ const Value t108150 = ({ const Value t108148 = ({ const Value t108147[] = {Value(1024.0)}; construct(global(NM(1268), SITE(72383)), t108147, uint32_t(1)); }); ({ const Value t108149[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t108148, NM(143), SITE(72384), t108149, uint32_t(1)); }); }); set(self, NM(92), t108150, SITE(72385)); t108150; });
(void)({ const Value t108152 = ({ const Value t108151[] = {Value(1024.0)}; construct(global(NM(490), SITE(72386)), t108151, uint32_t(1)); }); set(self, NM(167), t108152, SITE(72387)); t108152; });
(void)({ const Value t108153 = construct(global(NM(375), SITE(72388)), nullptr, uint32_t(0)); set(self, NM(2500), t108153, SITE(72389)); t108153; });
return self;
}
// shoulder 22357
Value w7600(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(601), {listed({Value(0.08), Value(0.2)}), G.E_723, Value(0.06)});
}
// downdog 22387
Value w7624(const Call& c) { (void)c;      
return made(SHAPE(1328), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// r 27723
Value w7851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110254[] = {get(get(self, NM(30), SITE(73645)), NM(86), SITE(73646)), Value(1450.0), ({ const Value t110258 = ({ Value t110256; t110256 = ({ const Value t110257 = get(self, NM(92), SITE(73647)); if (t110257.none()) goto L110255; get(t110257, NM(86), SITE(73648)); }); L110255: t110256; }); truthy(t110258) ? t110258 : Value(0.0); }), Value(({ const Value t110259 = self; const Value t110261 = get(t110259, NM(97), SITE(73649)); const double t110262 = (num(t110261) + 1.0); set(t110259, NM(97), Value(t110262), SITE(73650)); t110262; }))}; call(G.hash_29, undefined, t110254, uint32_t(4)); });
}
// pieces 28049
Value w7891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51549 = c[0]; Value i_51550 = c[1]; 
return ({ const Value t110945 = get(self, NM(168), SITE(74419)); ({ const Value t110946[] = {Value(function(w7892, "", 1, {i_51550, K_51549}, 2))}; invoke(t110945, NM(41), SITE(74420), t110946, uint32_t(1)); }); });
}
// function 28641
Value w7937(const Call& c) { (void)c;   const Value S37_51671 = c.fn->held_()[0];  Value a2_51690 = c[0]; 
return ({ const Value t111558 = a2_51690; ({ const Value t111559[] = {({ const Value t111560 = S37_51671; ({ const Value t111561[] = {TX(721), TX(677), TX(50)}; invoke(t111560, NM(901), SITE(74871), t111561, uint32_t(3)); }); }), Value(3.0)}; invoke(t111558, NM(904), SITE(74872), t111559, uint32_t(2)); }); });
}
// place 34545
Value w8094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(854), SITE(76838)), NM(911), SITE(76839));
}
// function 34846
Value w8141(const Call& c) { (void)c;     Value a2_52311 = c[0]; 
return Value(((((!truthy(get(a2_52311, NM(918), SITE(77232))) && !truthy(get(a2_52311, NM(410), SITE(77233)))) && !truthy(get(a2_52311, NM(933), SITE(77234)))) && !truthy(get(a2_52311, NM(910), SITE(77235)))) && less(get(a2_52311, NM(88), SITE(77236)), Value(24.0), 0)));
}
// trip 34937
Value w8149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_52342 = c[0]; 
if (truthy(({ const Value t114841 = ({ const Value t114837 = get(self, NM(1704), SITE(77392)); truthy(t114837) ? t114837 : Value(!truthy(get(self, NM(827), SITE(77393)))); }); truthy(t114841) ? t114841 : Value(!equal(({ Value t114839; t114839 = ({ const Value t114840 = get(self, NM(911), SITE(77394)); if (t114840.none()) goto L114838; get(t114840, NM(9), SITE(77395)); }); L114838: t114839; }), TX(18))); }))) {
return Value(false);
}
Value S37_52343 = ({ const Value t114843 = ({ const Value t114842[] = {self, made(SHAPE(1418), {TX(624), Value((-1.0)), Value(true)}), made(SHAPE(191), {get(get(self, NM(827), SITE(77396)), NM(0), SITE(77397)), get(get(self, NM(827), SITE(77398)), NM(88), SITE(77399))})}; construct(G.Scene_1038, t114842, uint32_t(3)); }); set(self, NM(1704), t114843, SITE(77400)); t114843; });
(void)({ const Value t114844 = kind3_52342; set(S37_52343, NM(9), t114844, SITE(77401)); t114844; });
(void)({ const Value t114845 = self; ({ const Value t114846[] = {S37_52343, ({ const Value t114847[] = {S37_52343, kind3_52342}; call(G.trip_5731, undefined, t114847, uint32_t(2)); })}; invoke(t114845, NM(311), SITE(77402), t114846, uint32_t(2)); }); });
return Value(true);
}
// wide 35066
Value w8173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t115006 = get(self, NM(2730), SITE(77563)); ({ const Value t115007[] = {Value(function(w8174, "", 1, {}, 2))}; invoke(t115006, NM(8), SITE(77564), t115007, uint32_t(1)); }); });
}
// covered 35431
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value K_52698 = c[0]; Value a2_52699 = c[1]; Value x_52700 = c[2]; Value y_52701 = c[3]; Value m3_52702 = c[4]; Value t_52703 = c[5]; Value line8_52704 = c[6]; 
Value P14_52705 = ({ const Value t115627[] = {K_52698, a2_52699, x_52700, y_52701, m3_52702, line8_52704}; call(G.pen2_1046, undefined, t115627, uint32_t(6)); }); double u_52706 = (truthy(get(a2_52699, NM(190), SITE(78066))) ? 0.75 : 0.22);
(void)({ const Value t115628 = P14_52705; ({ const Value t115629[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6531), ({ const Value t115630 = Value((u_52706 * 0.3)); ({ const Value t115631[] = {Value(3.0)}; invoke(t115630, NM(157), SITE(78067), t115631, uint32_t(1)); }); }), TX(76)})}; invoke(t115628, NM(216), SITE(78068), t115629, uint32_t(5)); }); });
(void)({ const Value t115632 = P14_52705; ({ const Value t115633[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t115634[] = {TX(6532)}; call(t_52703, undefined, t115634, uint32_t(1)); })}; invoke(t115632, NM(250), SITE(78069), t115633, uint32_t(2)); }); });
(void)({ const Value t115635 = P14_52705; ({ const Value t115636[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t115637[] = {TX(6533)}; call(t_52703, undefined, t115637, uint32_t(1)); }), Value(0.02)}; invoke(t115635, NM(204), SITE(78070), t115636, uint32_t(3)); }); });
(void)({ const Value t115638 = P14_52705; ({ const Value t115639[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t115640[] = {TX(6533)}; call(t_52703, undefined, t115640, uint32_t(1)); }), Value(0.02)}; invoke(t115638, NM(204), SITE(78071), t115639, uint32_t(3)); }); });
(void)({ const Value t115641 = P14_52705; ({ const Value t115642[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6534), ({ const Value t115643 = Value(u_52706); ({ const Value t115644[] = {Value(2.0)}; invoke(t115643, NM(157), SITE(78072), t115644, uint32_t(1)); }); }), TX(76)}), Value(0.035)}; invoke(t115641, NM(204), SITE(78073), t115642, uint32_t(3)); }); });
return undefined;
}
// puddle 35444
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value K_52715 = c[0]; Value a2_52716 = c[1]; Value x_52717 = c[2]; Value y_52718 = c[3]; Value m3_52719 = c[4]; Value t_52720 = c[5]; 
double u_52721 = ({ Value t115656 = ({ const Value t115652[] = {Value((num(get(a2_52716, NM(104), SITE(78076))) / 4.0))}; call(G.clamp5_1028, undefined, t115652, uint32_t(1)); }); (num(t115656) * num(({ const Value t115653[] = {Value(((({ Value t115655 = ({ const Value t115654 = get(a2_52716, NM(917), SITE(78077)); !t115654.none() ? t115654 : Value(1000000000.0); }); (num(t115655) - num(get(K_52715, NM(105), SITE(78078)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp5_1028, undefined, t115653, uint32_t(1)); }))); }); Value P14_52722 = ({ const Value t115657[] = {K_52715, a2_52716, x_52717, y_52718, m3_52719}; call(G.pen2_1046, undefined, t115657, uint32_t(5)); });
(void)({ const Value t115658 = P14_52722; ({ const Value t115659[] = {Value(0.0), Value(0.0), Value((num(({ const Value t115660 = get(a2_52716, NM(160), SITE(78079)); truthy(t115660) ? t115660 : Value(0.35); })) * u_52721)), Value(0.035), ({ const Value t115661 = K_52715; ({ const Value t115662[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t115661, NM(198), SITE(78080), t115662, uint32_t(2)); }); })}; invoke(t115658, NM(216), SITE(78081), t115659, uint32_t(5)); }); });
return undefined;
}
// bucket 35537
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value K_52902 = c[0]; Value a2_52903 = c[1]; Value x_52904 = c[2]; Value y_52905 = c[3]; Value m3_52906 = c[4]; Value t_52907 = c[5]; Value line8_52908 = c[6]; 
return ({ const Value t115832 = ({ const Value t115831[] = {K_52902, a2_52903, x_52904, y_52905, m3_52906, line8_52908}; call(G.pen2_1046, undefined, t115831, uint32_t(6)); }); ({ const Value t115833[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t115834[] = {({ const Value t115835 = get(a2_52903, NM(131), SITE(78148)); truthy(t115835) ? t115835 : TX(355); })}; call(t_52907, undefined, t115834, uint32_t(1)); })}; invoke(t115832, NM(250), SITE(78149), t115833, uint32_t(2)); }); });
}
// function 38699
Value w8407(const Call& c) { (void)c;   const Value v_53679 = c.fn->held_()[0];  Value p_53680 = c[0]; 
return Value(equal(get(p_53680, NM(110), SITE(79426)), v_53679));
}
// drum 43267
Value w8508(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1375;
}
// plate 43291
Value w8532(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate2_1381;
}
// worn2 43339
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53881 = c[0]; Value k_53882 = c[1]; 
double x_53883 = Jmod(num(s2_53881), G.LOOP_1199);
return Value(({ double t118071 = ({ double t118069 = (0.5 + (0.23 * num(({ const Value t118067[] = {Value(((x_53883 * 0.83) + (num(k_53882) * 2.1)))}; call(G.sin8_1191, undefined, t118067, uint32_t(1)); })))); (t118069 + (0.15 * num(({ const Value t118068[] = {Value(((x_53883 * 0.197) + (num(k_53882) * 4.3)))}; call(G.sin8_1191, undefined, t118068, uint32_t(1)); })))); }); (t118071 + (0.12 * num(({ const Value t118070[] = {Value(((x_53883 * 2.17) + (num(k_53882) * 1.3)))}; call(G.sin8_1191, undefined, t118070, uint32_t(1)); })))); }));
}
// things 43390
Value w8557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53914 = c[0]; 
Value k_53915 = ({ const Value t118127[] = {Value((num(s2_53914) / 1000.0))}; call(G.floor4_1186, undefined, t118127, uint32_t(1)); });
return ({ const Value t118128 = self; ({ const Value t118129[] = {get(self, NM(2520), SITE(79713)), k_53915, Value(function(w8558, "", 0, {k_53915, self}, 2)), Value(40.0)}; invoke(t118128, NM(619), SITE(79714), t118129, uint32_t(4)); }); });
}
// winter 46056
Value w8769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t120939 = c[0]; if (t120939.undef()) t120939 = get(self, NM(104), SITE(81321)); Value t_55284 = t120939; 
double d_55285 = Jmod(num(({ Value t120940 = get(get(self, NM(101), SITE(81322)), NM(327), SITE(81323)); add(t120940, Value((num(t_55284) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t120945 = ({ const Value t120944 = ({ const Value t120943 = ({ const Value t120942 = get(get(self, NM(63), SITE(81324)), NM(2789), SITE(81325)); !t120942.none() ? t120942 : ({ Value t120941 = G.WINTER_1297; element(t120941, get(get(self, NM(63), SITE(81326)), NM(1), SITE(81327))); }); }); !truthy(t120943) ? t120943 : Value(((d_55285 > 288.0) || (d_55285 < 105.0))); }); truthy(t120944) ? t120944 : Value(equal(get(self, NM(921), SITE(81328)), TX(6671))); }); truthy(t120945) ? t120945 : Value(equal(get(self, NM(921), SITE(81329)), TX(6673))); })) ? 1.0 : 0.0));
}
// function 46983
Value w8848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_55635 = c.fn->held_()[0]; const Value z_55642 = c.fn->held_()[1]; const Value here3_55637 = c.fn->held_()[2]; const double X_55641 = num(c.fn->held_()[3]); const Value S37_55639 = c.fn->held_()[4]; Box* i_55640 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_55643 = ({ Value t122240 = get(K_55635, NM(166), SITE(82364)); (num(t122240) / num(add(z_55642, get(K_55635, NM(257), SITE(82365))))); }); const Value t122241 = K_55635; needObject(t122241); Value c2_55644 = get(t122241, NM(110), SITE(82366));
(void)({ const Value t122242 = c2_55644; invoke(t122242, NM(54), SITE(82367), nullptr, uint32_t(0)); });
(void)({ const Value t122244 = ({ const Value t122243[] = {get(here3_55637, NM(2776), SITE(82368)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t122243, uint32_t(3)); }); set(c2_55644, NM(163), t122244, SITE(82369)); t122244; });
(void)({ const Value t122245 = c2_55644; ({ const Value t122246[] = {({ const Value t122247 = K_55635; ({ const Value t122248[] = {Value(X_55641), z_55642}; invoke(t122247, NM(268), SITE(82370), t122248, uint32_t(2)); }); }), ({ const Value t122249 = K_55635; ({ const Value t122250[] = {({ const Value t122251 = get(self, NM(30), SITE(82371)); ({ const Value t122252[] = {Value(X_55641)}; invoke(t122251, NM(344), SITE(82372), t122252, uint32_t(1)); }); }), z_55642}; invoke(t122249, NM(269), SITE(82373), t122250, uint32_t(2)); }); })}; invoke(t122245, NM(165), SITE(82374), t122246, uint32_t(2)); }); });
(void)({ const Value t122253 = c2_55644; ({ const Value t122254[] = {Value(m3_55643), Value((-m3_55643))}; invoke(t122253, NM(137), SITE(82375), t122254, uint32_t(2)); }); });
(void)({ const double t122255 = (0.9 / m3_55643); set(c2_55644, NM(144), Value(t122255), SITE(82376)); t122255; });
(void)({ const Value t122257 = ({ const Value t122256 = TX(72); set(c2_55644, NM(139), t122256, SITE(82377)); t122256; }); set(c2_55644, NM(138), t122257, SITE(82378)); t122257; });
(void)({ const Value t122258 = get(K_55635, NM(205), SITE(82379)); set(c2_55644, NM(140), t122258, SITE(82380)); t122258; });
(void)({ const Value t122259 = self; ({ const Value t122260[] = {c2_55644, Value(function(w8849, "", 2, {K_55635, z_55642, self}, 2)), ({ const Value t122261[] = {S37_55639, Value(1342.0), i_55640->v}; call(G.hash_29, undefined, t122261, uint32_t(3)); }), Value(1.0)}; invoke(t122259, NM(2149), SITE(82381), t122260, uint32_t(4)); }); });
(void)({ const Value t122262 = c2_55644; invoke(t122262, NM(61), SITE(82382), nullptr, uint32_t(0)); });
return undefined;
}
// fade 48229
Value w8953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56728 = c[0]; Value f3_56729 = c[1]; 
if (less(a2_56728, Value(0.005), 0)) {
return undefined;
}
Value x_56730 = get(self, NM(0), SITE(83936)); Value was_56731 = get(x_56730, NM(163), SITE(83937));
(void)({ const double t124134 = (num(was_56731) * Jmin(1.0, num(a2_56728))); set(x_56730, NM(163), Value(t124134), SITE(83938)); t124134; });
(void)({ const Value t124135[] = {self}; call(f3_56729, undefined, t124135, uint32_t(1)); });
(void)({ const Value t124136 = was_56731; set(x_56730, NM(163), t124136, SITE(83939)); t124136; });
return undefined;
}
// function 49082
Value w9057(const Call& c) { (void)c;   const Value o_57047 = c.fn->held_()[0];  Value p3_57049 = c[0]; 
return f1727(p3_57049, o_57047);
}
// halfOf2 51073
Value w9167(const Call& c) { (void)c;     Value sky2_57536 = c[0]; 
return Value((-std::sin(num(get(get(sky2_57536, NM(230), SITE(85032)), NM(1603), SITE(85033))))));
}
// bighotel 56827
Value w9305(const Call& c) { (void)c;     Value K_58481 = c[0]; Value i_58482 = c[1]; Value T4_58483 = c[2]; 
Value P14_58484 = f92(K_58481, T4_58483, made(SHAPE(1199), {Value(1.0)})); Value wood4_58485 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_58486 = 2.0;
{ double e_58487 = 0.0;
for (; (e_58487 < n3_58486); (e_58487 = (e_58487 + 1.0))) {
{
double a2_58488 = (truthy(e_58487) ? 1.0 : (-30.0)); double w_58489 = (truthy(e_58487) ? 22.0 : 28.0); double f3_58490 = (truthy(e_58487) ? ({ double t128358 = (3.0 + double(i32((num(({ const Value t128354 = T4_58483; ({ const Value t128355[] = {Value(1.0), Value(0.0)}; invoke(t128354, NM(108), SITE(86485), t128355, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t128358 - (less(({ const Value t128356 = T4_58483; ({ const Value t128357[] = {Value(1.0), Value(0.0)}; invoke(t128356, NM(108), SITE(86486), t128357, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t128359 = T4_58483; ({ const Value t128360[] = {Value(1.0), Value(0.0)}; invoke(t128359, NM(108), SITE(86487), t128360, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_58491 = (3.6 + (f3_58490 * 3.0));
(void)({ const Value t128361 = P14_58484; ({ const Value t128362[] = {listed({listed({Value(a2_58488), Value((-0.4))}), listed({Value(a2_58488), Value(H6_58491)}), listed({Value((a2_58488 + (w_58489 / 2.0))), Value((H6_58491 + 6.4))}), listed({Value((a2_58488 + w_58489)), Value(H6_58491)}), listed({Value((a2_58488 + w_58489)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t128361, NM(211), SITE(86488), t128362, uint32_t(2)); }); });
(void)({ const Value t128363 = P14_58484; ({ const Value t128364[] = {listed({listed({Value(a2_58488), Value((H6_58491 - 5.0))}), listed({Value(a2_58488), Value(H6_58491)}), listed({Value((a2_58488 + (w_58489 / 2.0))), Value((H6_58491 + 6.4))}), listed({Value((a2_58488 + w_58489)), Value(H6_58491)}), listed({Value((a2_58488 + w_58489)), Value((H6_58491 - 5.0))})}), wood4_58485}; invoke(t128363, NM(211), SITE(86489), t128364, uint32_t(2)); }); });
{ double q2_58492 = 0.0;
for (; (q2_58492 < f3_58490); (q2_58492 = (q2_58492 + 1.0))) {
{
double b_58493 = (3.4 + (q2_58492 * 3.0));
(void)({ const Value t128366 = P14_58484; ({ const Value t128367[] = {Value((a2_58488 + 1.8)), Value((b_58493 + 0.9)), Value((truthy(e_58487) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_58487) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t128369 = ({ Value t128368 = get(i_58482, NM(86), SITE(86490)); add(t128368, Value((e_58487 * 9.0))); }); add(t128369, Value(q2_58492)); })}; invoke(t128366, NM(222), SITE(86491), t128367, uint32_t(9)); }); });
(void)({ const Value t128370 = P14_58484; ({ const Value t128371[] = {Value((a2_58488 - 0.4)), Value(b_58493), Value((w_58489 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t128370, NM(212), SITE(86492), t128371, uint32_t(5)); }); });
if ((less(get(K_58481, NM(307), SITE(86493)), Value(0.3), 0) && less(get(get(K_58481, NM(154), SITE(86494)), NM(231), SITE(86495)), Value(0.1), 1))) {
(void)({ const Value t128372 = P14_58484; ({ const Value t128373[] = {Value((a2_58488 - 0.2)), Value((b_58493 + 0.9)), Value((w_58489 + 0.4)), Value(0.3), (truthy(e_58487) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t128372, NM(212), SITE(86496), t128373, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t128374 = P14_58484; ({ const Value t128375[] = {Value((a2_58488 + 1.4)), Value(0.5), Value((truthy(e_58487) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t128376 = get(i_58482, NM(86), SITE(86497)); add(t128376, Value(e_58487)); }), made(SHAPE(423), {Value(1.0)})}; invoke(t128374, NM(222), SITE(86498), t128375, uint32_t(10)); }); });
{
double d_58494 = (a2_58488 + (truthy(e_58487) ? 14.0 : 23.4));
(void)({ const Value t128377 = P14_58484; ({ const Value t128378[] = {Value(d_58494), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t128377, NM(212), SITE(86499), t128378, uint32_t(5)); }); });
(void)({ const Value t128379 = P14_58484; ({ const Value t128380[] = {Value((d_58494 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t128379, NM(212), SITE(86500), t128380, uint32_t(5)); }); });
}
(void)({ const Value t128381 = P14_58484; ({ const Value t128382[] = {listed({listed({Value((a2_58488 - 1.8)), Value((H6_58491 - 0.8))}), listed({Value((a2_58488 + (w_58489 / 2.0))), Value((H6_58491 + 6.6))}), listed({Value(((a2_58488 + w_58489) + 1.8)), Value((H6_58491 - 0.8))}), listed({Value(((a2_58488 + w_58489) + 1.8)), Value((H6_58491 - 0.1))}), listed({Value((a2_58488 + (w_58489 / 2.0))), Value((H6_58491 + 7.4))}), listed({Value((a2_58488 - 1.8)), Value((H6_58491 - 0.1))})}), ({ const Value t128383 = P14_58484; ({ const Value t128384[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t128383, NM(217), SITE(86501), t128384, uint32_t(1)); }); })}; invoke(t128381, NM(211), SITE(86502), t128382, uint32_t(2)); }); });
}
} }
return undefined;
}
// outside3 57285
Value w9363(const Call& c) { Globals& G = *now_; (void)c;     Value K_58756 = c[0]; Value P14_58757 = c[1]; Value w_58758 = c[2]; Value r_58759 = c[3]; 
double lit6_58760 = ({ Value t129107 = ({ const Value t129102 = get(K_58756, NM(154), SITE(86960)); ({ const Value t129103[] = {({ const Value t129104[] = {Value(14.0)}; call(r_58759, undefined, t129104, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t129102, NM(81), SITE(86961), t129103, uint32_t(4)); }); }); (num(t129107) * ((({ Value t129106 = get(K_58756, NM(82), SITE(86962)); less(t129106, add(Value(21.5), ({ const Value t129105[] = {Value(15.0)}; call(r_58759, undefined, t129105, uint32_t(1)); })), 1); }) || less(get(K_58756, NM(82), SITE(86963)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t129108 = P14_58757; ({ const Value t129109[] = {Value((num(w_58758) * 0.08)), Value(0.35), Value((num(w_58758) * 0.52)), Value(1.95), ({ const Value t129110 = K_58756; ({ const Value t129111[] = {({ const Value t129112 = K_58756; ({ const Value t129113[] = {({ const Value t129114 = get(K_58756, NM(154), SITE(86964)); ({ const Value t129115[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t129114, NM(237), SITE(86965), t129115, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_58760))}; invoke(t129112, NM(199), SITE(86966), t129113, uint32_t(3)); }); })}; invoke(t129110, NM(198), SITE(86967), t129111, uint32_t(1)); }); })}; invoke(t129108, NM(212), SITE(86968), t129109, uint32_t(5)); }); });
(void)({ const Value t129116 = P14_58757; ({ const Value t129117[] = {listed({listed({listed({Value((num(w_58758) * 0.34)), Value(0.35)}), listed({Value((num(w_58758) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t129116, NM(213), SITE(86969), t129117, uint32_t(3)); }); });
{ double e_58761 = 0.0;
for (; (e_58761 < 3.0); (e_58761 = (e_58761 + 1.0))) {
(void)({ const Value t129119 = P14_58757; ({ const Value t129120[] = {Value((num(w_58758) * (0.14 + (0.15 * e_58761)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t129123 = G.SUITS__1641; element(t129123, Jmod(double(i32(({ double t129122 = e_58761; (t129122 + (num(({ const Value t129121[] = {Value(34.0)}; call(r_58759, undefined, t129121, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t129119, NM(216), SITE(86970), t129120, uint32_t(6)); }); });
} }
(void)({ const Value t129124 = P14_58757; ({ const Value t129125[] = {Value((num(w_58758) * 0.34)), Value(1.3), Value((num(w_58758) * 0.5)), G.WARM3_276, Value((0.26 * lit6_58760))}; invoke(t129124, NM(227), SITE(86971), t129125, uint32_t(5)); }); });
if (less(get(get(K_58756, NM(154), SITE(86972)), NM(328), SITE(86973)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t129126[] = {K_58756}; call(G.snowy_1629, undefined, t129126, uint32_t(1)); }))) {
{
double a2_58762 = (num(w_58758) * 0.12);
(void)({ const Value t129127 = P14_58757; ({ const Value t129128[] = {listed({listed({listed({Value(a2_58762), Value(0.95)}), listed({Value((a2_58762 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_58762), Value(0.0)}), listed({Value(a2_58762), Value(0.95)})}), listed({listed({Value((a2_58762 + 2.8)), Value(0.0)}), listed({Value((a2_58762 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t129127, NM(213), SITE(86974), t129128, uint32_t(3)); }); });
(void)({ const Value t129129 = P14_58757; ({ const Value t129130[] = {({ const Value t129131 = global(NM(136), SITE(86975)); ({ const Value t129132[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w9364, "", 2, {Value(a2_58762)}, 2))}; invoke(t129131, NM(80), SITE(86976), t129132, uint32_t(2)); }); }), ({ Value t129134 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t129134, double(i32((num(({ const Value t129133[] = {Value(30.0)}; call(r_58759, undefined, t129133, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t129129, NM(213), SITE(86977), t129130, uint32_t(3)); }); });
for (Walk t129135(listed({listed({Value(3.4), ({ Value t129138 = G.SUITS__1641; element(t129138, double(i32((num(({ const Value t129137[] = {Value(31.0)}; call(r_58759, undefined, t129137, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t129140 = G.SUITS__1641; element(t129140, double(i32((num(({ const Value t129139[] = {Value(32.0)}; call(r_58759, undefined, t129139, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t129135.next();) { const Value t129136 = listOf(t129135.now()); Value e_58765 = element(t129136, 0.0); Value q2_58766 = element(t129136, 1.0);
{
(void)({ const Value t129141 = P14_58757; ({ const Value t129142[] = {add(Value(a2_58762), e_58765), Value(0.82), Value(0.17), Value(0.82), q2_58766}; invoke(t129141, NM(216), SITE(86978), t129142, uint32_t(5)); }); });
}
}
}
} else {
{ double e_58767 = 0.0;
for (; (e_58767 < 3.0); (e_58767 = (e_58767 + 1.0))) {
{
double a2_58768 = ({ double t129144 = (num(w_58758) * 0.12); (t129144 + (e_58767 * 1.5)); });
for (Walk t129145(listed({Value(0.0), Value(1.02)})); t129145.next();) { Value b_58769 = t129145.now();
(void)({ const Value t129146 = P14_58757; ({ const Value t129147[] = {add(Value(a2_58768), b_58769), Value(0.35), Value(0.34), null}; invoke(t129146, NM(215), SITE(86979), t129147, uint32_t(4)); }); });
}
(void)({ const Value t129148 = P14_58757; ({ const Value t129149[] = {listed({listed({listed({Value(a2_58768), Value(0.35)}), listed({Value((a2_58768 + 0.36)), Value(0.84)}), listed({Value((a2_58768 + 0.84)), Value(0.88)}), listed({Value((a2_58768 + 0.46)), Value(0.36)}), listed({Value(a2_58768), Value(0.35)})}), listed({listed({Value((a2_58768 + 1.02)), Value(0.35)}), listed({Value((a2_58768 + 0.84)), Value(0.88)}), listed({Value((a2_58768 + 0.8)), Value(1.04)}), listed({Value((a2_58768 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_58768 + 0.46)), Value(0.36)}), listed({Value((a2_58768 + 0.3)), Value(1.0)})})}), ({ Value t129152 = G.SUITS__1641; element(t129152, Jmod(double(i32(({ double t129151 = e_58767; (t129151 + (num(({ const Value t129150[] = {Value(33.0)}; call(r_58759, undefined, t129150, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t129148, NM(213), SITE(86980), t129149, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// summer 57671
Value w9417(const Call& c) { Globals& G = *now_; (void)c;     Value e_58995 = c[0]; 
return ({ const bool t129538 = (less(get(e_58995, NM(308), SITE(87223)), Value(135.0), 1) && less(get(e_58995, NM(308), SITE(87224)), Value(265.0), 0)); !t129538 ? Value(t129538) : ({ const Value t129537[] = {e_58995}; call(G.day2_1680, undefined, t129537, uint32_t(1)); }); });
}
// wineyard 58115
Value w9462(const Call& c) { Globals& G = *now_; (void)c;     Value K_59153 = c[0]; Value q2_59154 = c[1]; Value T4_59155 = c[2]; 
Value P14_59156 = f92(K_59153, T4_59155, undefined);
(void)({ const Value t129799 = P14_59156; ({ const Value t129800[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t129799, NM(213), SITE(87396), t129800, uint32_t(3)); }); });
if (less(get(K_59153, NM(248), SITE(87397)), Value(0.6), 0)) {
{ double e_59157 = 0.0;
for (; (e_59157 < 44.0); (e_59157 = (e_59157 + 1.0))) {
(void)({ const Value t129802 = P14_59156; ({ const Value t129803[] = {Value(((-3.7) + ((7.4 * num(({ double t129805 = e_59157; add(Value(t129805), ({ const Value t129804[] = {Value(e_59157), get(q2_59154, NM(92), SITE(87398))}; call(G.hash_29, undefined, t129804, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t129806[] = {Value(e_59157), Value(3.0)}; call(G.hash_29, undefined, t129806, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t129807[] = {Value(e_59157), Value(5.0)}; call(G.hash_29, undefined, t129807, uint32_t(2)); }))))), ({ const Value t129808 = K_59153; ({ const Value t129809[] = {({ Value t129810 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t129810, Jmod(e_59157, 3.0)); }), ({ Value t129811 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t129811, Jmod(e_59157, 3.0)); }), get(K_59153, NM(252), SITE(87399))}; invoke(t129808, NM(199), SITE(87400), t129809, uint32_t(3)); }); }), Value(false)}; invoke(t129802, NM(215), SITE(87401), t129803, uint32_t(5)); }); });
} }
}
(void)({ const Value t129812 = P14_59156; ({ const Value t129813[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t129812, NM(223), SITE(87402), t129813, uint32_t(5)); }); });
(void)({ const Value t129814 = P14_59156; ({ const Value t129815[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_59156, NM(205), SITE(87403)), Value(1.0)}; invoke(t129814, NM(213), SITE(87404), t129815, uint32_t(3)); }); });
(void)({ const Value t129816[] = {P14_59156, Value((-0.8)), Value(2.4)}; call(G.table4_1700, undefined, t129816, uint32_t(3)); });
if (truthy(({ const Value t129819 = ({ const Value t129818 = ({ const Value t129817[] = {K_59153}; call(G.warm5_1696, undefined, t129817, uint32_t(1)); }); !truthy(t129818) ? t129818 : Value(less(get(get(K_59153, NM(102), SITE(87405)), NM(83), SITE(87406)), Value(0.2), 0)); }); !truthy(t129819) ? t129819 : Value(less(get(get(K_59153, NM(154), SITE(87407)), NM(328), SITE(87408)), Value((-10.0)), 1)); }))) {
{
{ double e_59158 = 0.0;
for (; (e_59158 < 4.0); (e_59158 = (e_59158 + 1.0))) {
(void)({ const Value t129821[] = {K_59153, q2_59154, Value(((-1.2) + (e_59158 * 1.05))), made(SHAPE(1202), {TX(857), TX(1035), Value(((e_59158 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_59158) & i32(1.0))) ? TX(614) : ({ 0.0; undefined; }))}), Value(e_59158)}; call(G.one3_1698, undefined, t129821, uint32_t(5)); });
} }
}
}
(void)({ const Value t129822 = P14_59156; ({ const Value t129823[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_276, Value(1.0), Value(0.5)}; invoke(t129822, NM(225), SITE(87409), t129823, uint32_t(6)); }); });
return undefined;
}
// cowfight 58201
Value w9471(const Call& c) { Globals& G = *now_; (void)c;     Value K_59203 = c[0]; Value q2_59204 = c[1]; Value T4_59205 = c[2]; 
if (!truthy(({ const Value t129926[] = {K_59203}; call(G.out4_1695, undefined, t129926, uint32_t(1)); }))) {
return undefined;
}
Value P14_59206 = f92(K_59203, T4_59205, undefined); double u_59207 = (0.5 * std::sin((num(get(K_59203, NM(105), SITE(87475))) * 0.5)));
(void)({ const Value t129927 = K_59203; ({ const Value t129928[] = {TX(441), Value(((num(get(q2_59204, NM(64), SITE(87476))) - 1.2) + u_59207)), get(q2_59204, NM(88), SITE(87477)), made(SHAPE(393), {Value(1.0), Value((num(get(K_59203, NM(105), SITE(87478))) * 0.8)), TX(7095), get(K_59203, NM(105), SITE(87479))})}; invoke(t129927, NM(928), SITE(87480), t129928, uint32_t(4)); }); });
(void)({ const Value t129929 = K_59203; ({ const Value t129930[] = {TX(441), add(add(get(q2_59204, NM(64), SITE(87481)), Value(1.9)), Value(u_59207)), get(q2_59204, NM(88), SITE(87482)), made(SHAPE(393), {Value((-1.0)), Value((num(get(K_59203, NM(105), SITE(87483))) * 0.8)), TX(7096), get(K_59203, NM(105), SITE(87484))})}; invoke(t129929, NM(928), SITE(87485), t129930, uint32_t(4)); }); });
(void)({ const Value t129931 = P14_59206; ({ const Value t129932[] = {({ Arr* t129933 = array(3); t129933->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t129933->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t129933, ({ const Value t129934 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t129935[] = {Value(function(w9472, "", 1, {}, 2))}; invoke(t129934, NM(41), SITE(87486), t129935, uint32_t(1)); }); })); Value{t129933}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t129931, NM(213), SITE(87487), t129932, uint32_t(3)); }); });
{ double e_59209 = 0.0;
for (; (e_59209 < 10.0); (e_59209 = (e_59209 + 1.0))) {
(void)({ const Value t129937[] = {K_59203, q2_59204, Value(((e_59209 < 5.0) ? ((-10.4) + (e_59209 * 1.1)) : (1.0 + (e_59209 * 1.05)))), made(SHAPE(1540), {Value(((e_59209 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_59209, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7097)}), Value(e_59209)}; call(G.one3_1698, undefined, t129937, uint32_t(5)); });
} }
return undefined;
}
// pen4 58852
Value w9532(const Call& c) { (void)c;     Value K_59431 = c[0]; Value x_59432 = c[1]; Value y_59433 = c[2]; Value m3_59434 = c[3]; Value ink_59435 = c[4]; Value t130468 = c[5]; if (t130468.undef()) t130468 = Value(1.0); Value dir_59436 = t130468; 
const Value t130469 = K_59431; needObject(t130469); Value c2_59437 = get(t130469, NM(110), SITE(87810)); Value X_59438 = Value(function(w9533, "X", 1, {x_59432, m3_59434, dir_59436}, 2)); Value Y_59439 = Value(function(w9534, "Y", 1, {y_59433, m3_59434}, 2));
return made(SHAPE(1560), {X_59438, Y_59439, m3_59434, ink_59435, dir_59436, Value(function(w9535, "area", 2, {c2_59437, X_59438, Y_59439, ink_59435, x_59432, m3_59434, dir_59436, y_59433}, 0)), Value(function(w9536, "lines", 3, {c2_59437, X_59438, Y_59439, ink_59435, x_59432, m3_59434, dir_59436, y_59433}, 0)), Value(function(w9537, "box", 6, {}, 0)), Value(function(w9538, "disc", 5, {c2_59437, X_59438, Y_59439, m3_59434, ink_59435, x_59432, dir_59436, y_59433}, 0)), Value(function(w9539, "text", 5, {m3_59434, K_59431, c2_59437, X_59438, Y_59439, x_59432, dir_59436, y_59433}, 0))});
}
// area 58860
Value w9535(const Call& c) { (void)c;   const Value c2_59437 = c.fn->held_()[0]; const Value X_59438 = c.fn->held_()[1]; const Value Y_59439 = c.fn->held_()[2]; const Value ink_59435 = c.fn->held_()[3]; const Value x_59432 = c.fn->held_()[4]; const Value m3_59434 = c.fn->held_()[5]; const Value dir_59436 = c.fn->held_()[6]; const Value y_59433 = c.fn->held_()[7];  Value l_59442 = c[0]; Value f3_59443 = c[1]; Value t130470 = c[2]; if (t130470.undef()) t130470 = Value(true); Value s2_59444 = t130470; 
(void)({ const Value t130471 = c2_59437; invoke(t130471, NM(141), SITE(87811), nullptr, uint32_t(0)); });
{ double i_59445 = 0.0;
for (; ({ double t130473 = i_59445; less(Value(t130473), lengthOf(l_59442, SITE(87812)), 0); }); (i_59445 = (i_59445 + 1.0))) {
(void)({ const Value t130474 = c2_59437; const Value t130475 = element(t130474, (truthy(i_59445) ? TX(89) : TX(90))); ({ const Value t130476[] = {f9533(element(element(l_59442, i_59445), 0.0), x_59432, m3_59434, dir_59436), Value(f9534(element(element(l_59442, i_59445), 1.0), y_59433, m3_59434))}; call(t130475, t130474, t130476, uint32_t(2)); }); });
} }
(void)({ const Value t130477 = c2_59437; invoke(t130477, NM(146), SITE(87813), nullptr, uint32_t(0)); });
(void)({ const Value t130478 = f3_59443; set(c2_59437, NM(49), t130478, SITE(87814)); t130478; });
(void)({ const Value t130479 = c2_59437; invoke(t130479, NM(143), SITE(87815), nullptr, uint32_t(0)); });
if (truthy(s2_59444)) {
{
(void)({ const Value t130480 = ink_59435; set(c2_59437, NM(140), t130480, SITE(87816)); t130480; });
(void)({ const Value t130481 = c2_59437; invoke(t130481, NM(145), SITE(87817), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// saguaro 59051
Value w9562(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t130718[] = {Value(8.0), G.saguaro_1741}; call(G.set3_1736, undefined, t130718, uint32_t(2)); });
}
// function 59827
Value w9599(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59826 = c.fn->held_()[0]; const Value K_59825 = c.fn->held_()[1]; const Value P14_59829 = c.fn->held_()[2]; const Value T4_59827 = c.fn->held_()[3]; const Value L3_59832 = c.fn->held_()[4];   
double f3_59853 = (1.0 + (0.3 * num(({ const Value t131583[] = {Value(3.0), get(i_59826, NM(86), SITE(88414)), Value((num(get(K_59825, NM(105), SITE(88415))) * 6.0))}; call(G.noise_30, undefined, t131583, uint32_t(3)); }))));
(void)({ const Value t131584[] = {K_59825, ({ const Value t131585 = P14_59829; ({ const Value t131586[] = {Value((-7.0))}; invoke(t131585, NM(90), SITE(88416), t131586, uint32_t(1)); }); }), ({ const Value t131587 = P14_59829; ({ const Value t131588[] = {Value(0.6)}; invoke(t131587, NM(207), SITE(88417), t131588, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_59827, NM(200), SITE(88418)))) * f3_59853)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_59832, NM(189), SITE(88419)))))}; call(G.glow_1732, undefined, t131584, uint32_t(6)); });
(void)({ const Value t131589 = P14_59829; ({ const Value t131590[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_59853))}), listed({Value((-7.0)), Value((1.1 * f3_59853))}), listed({Value((-6.8)), Value((0.6 * f3_59853))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t131591 = K_59825; ({ const Value t131592[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t131591, NM(198), SITE(88420), t131592, uint32_t(2)); }); }), Value(false)}; invoke(t131589, NM(211), SITE(88421), t131590, uint32_t(3)); }); });
(void)({ const Value t131593[] = {K_59825, i_59826, Value((-9.0)), Value((num(get(i_59826, NM(88), SITE(88422))) - 1.0)), Value((31.0 + Jmod(num(get(i_59826, NM(86), SITE(88423))), 60.0))), made(SHAPE(1248), {TX(857), TX(1961)})}; call(G.people2_1765, undefined, t131593, uint32_t(6)); });
(void)({ const Value t131594[] = {K_59825, i_59826, Value((-5.0)), Value((num(get(i_59826, NM(88), SITE(88424))) - 1.0)), Value((32.0 + Jmod(num(get(i_59826, NM(86), SITE(88425))), 60.0))), made(SHAPE(1203), {TX(857), TX(1961), Value((-1.0))})}; call(G.people2_1765, undefined, t131594, uint32_t(6)); });
return undefined;
}
// cutColor 60559
Value w9676(const Call& c) { (void)c;     Value col_60287 = c[0]; 
Value q2_60288 = ({ const Value t132931 = col_60287; ({ const Value t132932[] = {regex(TX(7233), "g")}; invoke(t132931, NM(1027), SITE(89369), t132932, uint32_t(1)); }); });
return ({ const Value t132935 = q2_60288; !truthy(t132935) ? t132935 : Value((({ double t132934 = ({ double t132933 = num(element(q2_60288, 0.0)); (t132933 + num(element(q2_60288, 1.0))); }); (t132934 + num(element(q2_60288, 2.0))); }) > 330.0)); });
}
// rooms 61068
Value w9735(const Call& c) { Globals& G = *now_; (void)c;     Value K_60531 = c[0]; Value P14_60532 = c[1]; Value a2_60533 = c[2]; Value b_60534 = c[3]; Value w_60535 = c[4]; Value h4_60536 = c[5]; Value s2_60537 = c[6]; 
if (less(get(get(K_60531, NM(154), SITE(89524)), NM(189), SITE(89525)), Value(0.02), 0)) {
return undefined;
}
Value nx_60538 = ({ const Value t133318[] = {Value(Jround((num(w_60535) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp_25, undefined, t133318, uint32_t(3)); }); Value ny_60539 = ({ const Value t133319[] = {Value(Jround((num(h4_60536) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp_25, undefined, t133319, uint32_t(3)); });
(void)({ const Value t133320 = P14_60532; ({ const Value t133321[] = {add(a2_60533, Value(1.4)), add(b_60534, Value(2.0)), nx_60538, ny_60539, Value(((num(w_60535) - 2.0) / num(nx_60538))), Value(((num(h4_60536) - 2.0) / num(ny_60539))), Value(Jmax(1.4, ((num(w_60535) / num(nx_60538)) * 0.5))), Value(Jmax(1.4, ((num(h4_60536) / num(ny_60539)) * 0.4))), s2_60537, made(SHAPE(1196), {Value(0.6)})}; invoke(t133320, NM(222), SITE(89526), t133321, uint32_t(10)); }); });
return undefined;
}
// cells2 61275
Value w9750(const Call& c) { Globals& G = *now_; (void)c;     Value K_60583 = c[0]; Value type_60584 = c[1]; Value z_60585 = c[2]; Value G15_60586 = c[3]; Value key7_60587 = c[4]; Value f3_60588 = c[5]; 
double m3_60589 = ({ Value t133403 = get(K_60583, NM(166), SITE(89609)); (num(t133403) / num(add(z_60585, get(K_60583, NM(257), SITE(89610))))); }); Value sd_60590 = get(get(K_60583, NM(101), SITE(89611)), NM(86), SITE(89612)); Value xl_60591 = ({ const Value t133404 = K_60583; ({ const Value t133405[] = {get(K_60583, NM(64), SITE(89613)), z_60585}; invoke(t133404, NM(268), SITE(89614), t133405, uint32_t(2)); }); }); double a2_60592 = (std::floor((({ Value t133406 = get(K_60583, NM(64), SITE(89615)); (num(t133406) - ((num(xl_60591) - num(get(get(K_60583, NM(212), SITE(89616)), NM(0), SITE(89617)))) / m3_60589)); }) / num(G15_60586))) - 1.0); double b_60593 = std::ceil((num(({ Value t133407 = get(K_60583, NM(64), SITE(89618)); add(t133407, Value(((num(get(K_60583, NM(272), SITE(89619))) - num(xl_60591)) / m3_60589))); })) / num(G15_60586))); Value ink_60594 = ({ const Value t133408 = K_60583; ({ const Value t133409[] = {get(K_60583, NM(204), SITE(89620)), Value(0.75)}; invoke(t133408, NM(198), SITE(89621), t133409, uint32_t(2)); }); });
{ Box* i_60595 = box(Value(a2_60592));
for (bool t133410 = false;; t133410 = true) { if (t133410) { i_60595 = box(i_60595->v); (i_60595->v = Value((num(i_60595->v) + 1.0)));
 } if (!less(i_60595->v, Value(b_60593), 2)) break;
{
double X_60596 = (num(i_60595->v) * num(G15_60586)); Value t_60597 = ({ const Value t133411[] = {K_60583, Value(X_60596), add(Value(X_60596), G15_60586)}; call(G.homeAt_213, undefined, t133411, uint32_t(3)); });
if (truthy(({ const bool t133417 = ((!truthy(t_60597) || !equal(({ const Value t133412[] = {K_60583, t_60597}; call(G.typeOf_1825, undefined, t133412, uint32_t(2)); }), type_60584)) || !truthy(({ const Value t133413 = K_60583; ({ const Value t133414[] = {Value((X_60596 + (num(G15_60586) / 2.0))), Value(((num(G15_60586) / 2.0) + 18.0))}; invoke(t133413, NM(277), SITE(89622), t133414, uint32_t(2)); }); }))); t133417 ? Value(t133417) : ({ const Value t133415 = get(K_60583, NM(183), SITE(89623)); ({ const Value t133416[] = {Value(function(w9751, "", 1, {Value(X_60596), G15_60586}, 2))}; invoke(t133415, NM(8), SITE(89624), t133416, uint32_t(1)); }); }); }))) {
continue;
}
Value r_60598 = Value(function(w9752, "r", 1, {sd_60590, key7_60587, Value(reinterpret_cast<uint64_t>(i_60595), 0)}, 2)); Value x_60599 = ({ const Value t133418 = K_60583; ({ const Value t133419[] = {Value(X_60596), z_60585}; invoke(t133418, NM(268), SITE(89625), t133419, uint32_t(2)); }); }); Value y_60600 = add(({ const Value t133420 = K_60583; ({ const Value t133421[] = {({ const Value t133422 = get(K_60583, NM(101), SITE(89626)); ({ const Value t133423[] = {Value((X_60596 + (num(G15_60586) / 2.0)))}; invoke(t133422, NM(344), SITE(89627), t133423, uint32_t(1)); }); }), z_60585}; invoke(t133420, NM(269), SITE(89628), t133421, uint32_t(2)); }); }), Value(2.0));
Value on13_60601 = ({ const Value t133424[] = {K_60583, i_60595->v}; call(G.flick_1735, undefined, t133424, uint32_t(2)); });
(void)({ const Value t133425 = K_60583; ({ const Value t133426[] = {glue({type_60584, on13_60601, TX(103), i_60595->v}), x_60599, y_60600, Value(m3_60589), listed({Value((-4.0)), Value(26.0), add(G15_60586, Value(5.0)), Value(2.5)}), Value(function(w9753, "", 2, {f3_60588, r_60598, Value(reinterpret_cast<uint64_t>(i_60595), 0), Value(X_60596), on13_60601}, 2)), Value(function(w9754, "", 1, {x_60599, y_60600, Value(m3_60589), ink_60594, r_60598}, 2))}; invoke(t133425, NM(619), SITE(89629), t133426, uint32_t(7)); }); });
}
} }
return undefined;
}
// day4 61479
Value w9761(const Call& c) { (void)c;     Value e_60621 = c[0]; 
return Value(less(get(e_60621, NM(189), SITE(89658)), Value(0.6), 0));
}
// rim 62009
Value w9792(const Call& c) { Globals& G = *now_; (void)c;     Value X_60672 = c[0]; Value z_60673 = c[1]; Value base9_60674 = c[2]; Value k_60675 = c[3]; Value sd_60676 = c[4]; 
if (less(z_60673, Value(55.0), 0)) {
return base9_60674;
}
Value e_60677 = ({ const Value t133526[] = {sd_60676, X_60672}; call(G.edge3_1859, undefined, t133526, uint32_t(2)); }); Value top2_60678 = (less(z_60673, Value(300.0), 0) ? base9_60674 : Value((num(base9_60674) - 3.0))); double low9_60679 = (G.RIM2_1852 - num(top2_60678));
if (less(z_60673, e_60677, 0)) {
return Value(({ Value t133531 = add(base9_60674, Value(({ double t133528 = (0.4 + (0.012 * (num(z_60673) - 53.0))); (t133528 * num(({ const Value t133527[] = {sd_60676, k_60675, Value((num(X_60672) / 60.0))}; call(G.noise_30, undefined, t133527, uint32_t(3)); }))); }))); (num(t133531) - ({ double t133530 = (num(z_60673) * 0.055); (t133530 * num(({ const Value t133529[] = {Value((num(z_60673) - num(e_60677))), Value((-34.0)), Value(0.0)}; call(G.ease_28, undefined, t133529, uint32_t(3)); }))); })); }));
}
if (less(z_60673, Value(5000.0), 0)) {
{
double at14_60680 = (less(z_60673, Value(100.0), 0) ? 0.0 : (less(z_60673, Value(1000.0), 0) ? 1.0 : 2.0)); double w_60681 = ((num(z_60673) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at14_60680))) + 220.0); double q2_60682 = ({ double t133536 = ({ double t133534 = (Jpow(num(({ const Value t133532[] = {sd_60676, add(Value(1964.0), k_60675), Value((num(X_60672) / w_60681))}; call(G.ridge3_1857, undefined, t133532, uint32_t(3)); })), 1.5) * 0.8); (t133534 + (0.24 * num(({ const Value t133533[] = {sd_60676, add(Value(1970.0), k_60675), Value((num(X_60672) / (w_60681 * 0.3)))}; call(G.ridge3_1857, undefined, t133533, uint32_t(3)); })))); }); (t133536 + (0.05 * num(({ const Value t133535[] = {sd_60676, add(Value(1975.0), k_60675), Value((num(X_60672) / (w_60681 * 0.08)))}; call(G.noise_30, undefined, t133535, uint32_t(3)); })))); }); double u_60683 = (less(z_60673, Value(100.0), 0) ? (-0.4) : (less(z_60673, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_60682)) : (less(z_60673, Value(2000.0), 0) ? (0.1 + (0.95 * q2_60682)) : (0.28 + (0.72 * q2_60682)))));
return Value(((num(({ const Value t133537[] = {Value(u_60683)}; call(G.strat_1856, undefined, t133537, uint32_t(1)); })) - low9_60679) - ((u_60683 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_60673, Value(9000.0), 0)) {
{
double q2_60684 = ({ double t133542 = ({ double t133540 = (Jpow(num(({ const Value t133538[] = {sd_60676, Value(1980.0), Value((num(X_60672) / 3300.0))}; call(G.ridge3_1857, undefined, t133538, uint32_t(3)); })), 1.4) * 0.62); (t133540 + (0.34 * num(({ const Value t133539[] = {sd_60676, Value(1981.0), Value((num(X_60672) / 1250.0))}; call(G.ridge3_1857, undefined, t133539, uint32_t(3)); })))); }); (t133542 + (0.1 * num(({ const Value t133541[] = {sd_60676, Value(1982.0), Value((num(X_60672) / 420.0))}; call(G.ridge3_1857, undefined, t133541, uint32_t(3)); })))); });
return ({ const Value t133543[] = {Value((0.12 + (0.82 * q2_60684)))}; call(G.strat_1856, undefined, t133543, uint32_t(1)); });
}
}
if (less(z_60673, Value(20000.0), 0)) {
{
double q2_60685 = (0.5 + (0.5 * num(({ const Value t133544[] = {sd_60676, Value(1983.0), Value((num(X_60672) / 5200.0))}; call(G.noise_30, undefined, t133544, uint32_t(3)); })))); double g_60686 = ({ double t133547 = (num(({ const Value t133545[] = {sd_60676, Value(1984.0), Value((num(X_60672) / 1700.0))}; call(G.ridge3_1857, undefined, t133545, uint32_t(3)); })) * 0.5); (t133547 + (0.5 * num(({ const Value t133546[] = {sd_60676, Value(1985.0), Value((num(X_60672) / 620.0))}; call(G.ridge3_1857, undefined, t133546, uint32_t(3)); })))); });
return ({ Value t133550 = ({ const Value t133548[] = {Value(((0.74 + (0.42 * q2_60685)) - (0.3 * (1.0 - g_60686))))}; call(G.strat_1856, undefined, t133548, uint32_t(1)); }); add(t133550, ({ const Value t133549[] = {z_60673}; call(G.dip_1858, undefined, t133549, uint32_t(1)); })); });
}
}
return Value(({ double t133554 = ({ double t133552 = (G.RIM2_1852 + 262.0); (t133552 + (40.0 * num(({ const Value t133551[] = {sd_60676, Value(1986.0), Value((num(X_60672) / 16000.0))}; call(G.noise_30, undefined, t133551, uint32_t(3)); })))); }); (t133554 + (12.0 * num(({ const Value t133553[] = {sd_60676, Value(1987.0), Value((num(X_60672) / 3000.0))}; call(G.noise_30, undefined, t133553, uint32_t(3)); })))); }));
}
// function 62745
Value w9851(const Call& c) { (void)c;   const Value c2_60991 = c.fn->held_()[0]; const Value P14_60990 = c.fn->held_()[1];  Value p_60995 = c[0]; Value e_60996 = c[1]; 
return ({ const Value t134206 = c2_60991; const Value t134207 = element(t134206, (truthy(e_60996) ? TX(89) : TX(90))); ({ const Value t134208[] = {({ const Value t134209 = P14_60990; ({ const Value t134210[] = {element(p_60995, 0.0)}; invoke(t134209, NM(90), SITE(90070), t134210, uint32_t(1)); }); }), ({ const Value t134211 = P14_60990; ({ const Value t134212[] = {element(p_60995, 1.0)}; invoke(t134211, NM(207), SITE(90071), t134212, uint32_t(1)); }); })}; call(t134207, t134206, t134208, uint32_t(2)); }); });
}
// function 62768
Value w9854(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61005 = c.fn->held_()[0];  Value __61008 = c[0]; Value e_61009 = c[1]; 
return listed({Value(({ double t134246 = ((-26.0) + (num(e_61009) * 5.2)); (t134246 + (2.4 * num(({ const Value t134245[] = {s2_61005, e_61009}; call(G.hash_29, undefined, t134245, uint32_t(2)); })))); })), Value((9.0 + ({ double t134248 = (13.0 * num(({ const Value t134247[] = {s2_61005, e_61009, Value(1.0)}; call(G.hash_29, undefined, t134247, uint32_t(3)); }))); (t134248 * (1.0 - (std::fabs((num(e_61009) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t134249[] = {s2_61005, e_61009, Value(2.0)}; call(G.hash_29, undefined, t134249, uint32_t(3)); }))))), e_61009});
}
// skihill 63336
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K_61318 = c[0]; Value i_61319 = c[1]; Value T4_61320 = c[2]; 
Value P14_61321 = ({ const Value t135215[] = {K_61318, T4_61320, made(SHAPE(1233), {({ const Value t135216 = K_61318; ({ const Value t135217[] = {Value(0.55), get(T4_61320, NM(200), SITE(90712))}; invoke(t135216, NM(356), SITE(90713), t135217, uint32_t(2)); }); }), Value((less(({ const Value t135218 = T4_61320; ({ const Value t135219[] = {Value(1.0)}; invoke(t135218, NM(108), SITE(90714), t135219, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135215, uint32_t(3)); }); Value run__61322 = (less(get(K_61318, NM(307), SITE(90721)), Value(0.3), 1) ? ({ const Value t135220 = K_61318; ({ const Value t135221[] = {({ const Value t135222 = K_61318; ({ const Value t135223[] = {get(get(K_61318, NM(154), SITE(90715)), NM(63), SITE(90716)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_61318, NM(154), SITE(90717)), NM(231), SITE(90718))))))}; invoke(t135222, NM(199), SITE(90719), t135223, uint32_t(3)); }); })}; invoke(t135220, NM(198), SITE(90720), t135221, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_61323 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_61324 = 0.0;
for (; (e_61324 <= 26.0); (e_61324 = (e_61324 + 1.0))) {
{
double a2_61325 = ((-300.0) + (e_61324 * 24.0));
(void)({ const Value t135225 = l_61323; ({ const Value t135226[] = {listed({Value(a2_61325), Value((((((116.0 * std::exp((-Jpow(((a2_61325 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_61325 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_61325 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t135227[] = {get(i_61319, NM(86), SITE(90722)), Value(e_61324)}; call(G.hash_29, undefined, t135227, uint32_t(2)); })))))})}; invoke(t135225, NM(5), SITE(90723), t135226, uint32_t(1)); }); });
}
} }
(void)({ const Value t135228 = l_61323; ({ const Value t135229[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t135228, NM(5), SITE(90724), t135229, uint32_t(1)); }); });
(void)({ const Value t135230 = P14_61321; ({ const Value t135231[] = {l_61323, ({ const Value t135232 = K_61318; ({ const Value t135233[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t135232, NM(253), SITE(90725), t135233, uint32_t(2)); }); })}; invoke(t135230, NM(211), SITE(90726), t135231, uint32_t(2)); }); });
(void)({ const Value t135234 = P14_61321; ({ const Value t135235[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__61322, Value(false)}; invoke(t135234, NM(211), SITE(90727), t135235, uint32_t(3)); }); });
(void)({ const Value t135236 = P14_61321; ({ const Value t135237[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__61322, Value(false)}; invoke(t135236, NM(211), SITE(90728), t135237, uint32_t(3)); }); });
{ double e_61326 = 0.0;
for (; (e_61326 < 20.0); (e_61326 = (e_61326 + 1.0))) {
{
double a2_61327 = ((-88.0) + (e_61326 * 10.4));
(void)({ const Value t135239 = P14_61321; ({ const Value t135240[] = {Value(a2_61327), Value((4.0 + (14.0 * num(({ const Value t135241[] = {get(i_61319, NM(86), SITE(90729)), Value(e_61326), Value(2.0)}; call(G.hash_29, undefined, t135241, uint32_t(3)); }))))), Value(13.0), TX(92), Value(e_61326)}; invoke(t135239, NM(229), SITE(90730), t135240, uint32_t(5)); }); });
}
} }
(void)({ const Value t135242 = P14_61321; ({ const Value t135243[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_61321, NM(205), SITE(90731)), Value(0.7)}; invoke(t135242, NM(213), SITE(90732), t135243, uint32_t(3)); }); });
{ double e_61328 = 0.0;
for (; (e_61328 < 5.0); (e_61328 = (e_61328 + 1.0))) {
(void)({ const Value t135245 = P14_61321; ({ const Value t135246[] = {listed({listed({listed({Value((14.6 + (e_61328 * 1.7))), Value((2.0 + (e_61328 * 22.0)))}), listed({Value((14.6 + (e_61328 * 1.7))), Value((9.0 + (e_61328 * 22.0)))})})}), get(P14_61321, NM(205), SITE(90733)), Value(1.1)}; invoke(t135245, NM(213), SITE(90734), t135246, uint32_t(3)); }); });
} }
{ double e_61329 = 0.0;
for (; (e_61329 < 9.0); (e_61329 = (e_61329 + 1.0))) {
{
double u_61330 = Jmod(({ double t135248 = (num(get(K_61318, NM(105), SITE(90735))) * 0.014); (t135248 + (e_61329 / 9.0)); }), 1.0);
(void)({ const Value t135249 = P14_61321; ({ const Value t135250[] = {Value((14.0 + (8.0 * u_61330))), Value(((-1.0) + (104.0 * u_61330))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t135249, NM(212), SITE(90736), t135250, uint32_t(6)); }); });
}
} }
(void)({ const Value t135251 = P14_61321; ({ const Value t135252[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t135251, NM(133), SITE(90737), t135252, uint32_t(8)); }); });
(void)({ const Value t135253 = P14_61321; ({ const Value t135254[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_61319, NM(86), SITE(90738))}; invoke(t135253, NM(222), SITE(90739), t135254, uint32_t(9)); }); });
if (less(get(K_61318, NM(307), SITE(90740)), Value(0.4), 1)) {
{ double e_61331 = 0.0;
for (; (e_61331 < 5.0); (e_61331 = (e_61331 + 1.0))) {
(void)({ const Value t135256 = P14_61321; ({ const Value t135257[] = {Value((18.0 - (e_61331 * 8.0))), Value((90.0 - (e_61331 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t135256, NM(225), SITE(90741), t135257, uint32_t(6)); }); });
} }
}
return undefined;
}
// oldlodge 63361
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K_61332 = c[0]; Value i_61333 = c[1]; Value T4_61334 = c[2]; 
Value o_61335 = ({ const Value t135258[] = {K_61332, i_61333, T4_61334, Value(18.0)}; call(G.across_1610, undefined, t135258, uint32_t(4)); });
if (!truthy(o_61335)) {
return undefined;
}
Value P14_61336 = ({ const Value t135259[] = {K_61332, get(o_61335, NM(811), SITE(90742)), made(SHAPE(1233), {Value(Jmax(1.0, (0.9 / num(get(get(o_61335, NM(811), SITE(90743)), NM(200), SITE(90744)))))), Value((less(({ const Value t135260 = T4_61334; ({ const Value t135261[] = {Value(1.0)}; invoke(t135260, NM(108), SITE(90745), t135261, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135259, uint32_t(3)); }); Value wood4_61337 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t135262(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t135262.next();) { const Value t135263 = listOf(t135262.now()); Value a2_61338 = element(t135263, 0.0); Value w_61339 = element(t135263, 1.0); Value h4_61340 = element(t135263, 2.0);
{
(void)({ const Value t135264 = P14_61336; ({ const Value t135265[] = {a2_61338, Value((-1.0)), w_61339, h4_61340, Value(8.0), wood4_61337, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t135264, NM(133), SITE(90746), t135265, uint32_t(9)); }); });
(void)({ const Value t135266 = P14_61336; ({ const Value t135267[] = {add(a2_61338, Value(2.0)), Value(1.4), Value(double(i32((num(w_61339) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_61333, NM(86), SITE(90747)), a2_61338)}; invoke(t135266, NM(222), SITE(90748), t135267, uint32_t(9)); }); });
}
}
for (Walk t135268(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t135268.next();) { Value a2_61341 = t135268.now();
{
(void)({ const Value t135269 = P14_61336; ({ const Value t135270[] = {a2_61341, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t135269, NM(212), SITE(90749), t135270, uint32_t(5)); }); });
if (less(get(get(K_61332, NM(102), SITE(90750)), NM(84), SITE(90751)), Value(8.0), 0)) {
(void)({ const Value t135271 = P14_61336; ({ const Value t135272[] = {add(a2_61341, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t135271, NM(228), SITE(90752), t135272, uint32_t(7)); }); });
}
}
}
(void)({ const Value t135273 = P14_61336; ({ const Value t135274[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t135273, NM(212), SITE(90753), t135274, uint32_t(5)); }); });
{ double e_61342 = 0.0;
for (; (e_61342 < 9.0); (e_61342 = (e_61342 + 1.0))) {
(void)({ const Value t135276 = P14_61336; ({ const Value t135277[] = {Value(((-66.0) + (e_61342 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t135278[] = {get(i_61333, NM(86), SITE(90754)), Value(e_61342)}; call(G.hash_29, undefined, t135278, uint32_t(2)); }))))), TX(92), Value(e_61342)}; invoke(t135276, NM(229), SITE(90755), t135277, uint32_t(5)); }); });
} }
(void)({ const Value t135279 = P14_61336; ({ const Value t135280[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t135279, NM(212), SITE(90756), t135280, uint32_t(5)); }); });
(void)({ const Value t135281[] = {K_61332, P14_61336, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_287, undefined, t135281, uint32_t(6)); });
return undefined;
}
// function 63618
Value w9928(const Call& c) { (void)c;     Value v_61500 = c[0]; 
return Value((num(v_61500) * 0.86));
}
// function 64337
Value w10016(const Call& c) { (void)c;     Value a2_61996 = c[0]; 
return listed({listed({a2_61996, Value(1.02)}), listed({a2_61996, Value(1.36)})});
}
// logpile 64660
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value K_62180 = c[0]; Value q2_62181 = c[1]; Value T4_62182 = c[2]; 
Value P14_62183 = f92(K_62180, T4_62182, undefined);
{ double r_62184 = 0.0;
for (; (r_62184 < 3.0); (r_62184 = (r_62184 + 1.0))) {
{ double e_62185 = 0.0;
for (; ({ double t137406 = e_62185; (t137406 < (8.0 - r_62184)); }); (e_62185 = (e_62185 + 1.0))) {
{
(void)({ const Value t137407 = P14_62183; ({ const Value t137408[] = {Value(({ double t137409 = ((-2.4) + (e_62185 * 0.7)); (t137409 + (r_62184 * 0.35)); })), Value((0.34 + (r_62184 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t137407, NM(215), SITE(92074), t137408, uint32_t(4)); }); });
(void)({ const Value t137410 = P14_62183; ({ const Value t137411[] = {Value(({ double t137412 = ((-2.4) + (e_62185 * 0.7)); (t137412 + (r_62184 * 0.35)); })), Value((0.34 + (r_62184 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t137410, NM(215), SITE(92075), t137411, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t137413[] = {K_62180}; call(G.snowy6_1904, undefined, t137413, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t137417 = less(({ const Value t137414 = T4_62182; ({ const Value t137415[] = {Value(1.0)}; invoke(t137414, NM(108), SITE(92076), t137415, uint32_t(1)); }); }), Value(0.5), 0); !t137417 ? Value(t137417) : ({ const Value t137416[] = {K_62180}; call(G.out5_1903, undefined, t137416, uint32_t(1)); }); }))) {
(void)({ const Value t137418[] = {K_62180, q2_62181, Value(4.2), made(SHAPE(1249), {TX(616), Value((-1.0)), Value(4.0), TX(7561)})}; call(G.one4_1906, undefined, t137418, uint32_t(4)); });
}
return undefined;
}
// drillrig 64855
Value w10075(const Call& c) { Globals& G = *now_; (void)c;     Value K_62299 = c[0]; Value q2_62300 = c[1]; Value T4_62301 = c[2]; 
Value P14_62302 = f92(K_62299, T4_62301, undefined);
(void)({ const Value t137667 = T4_62301; ({ const Value t137668[] = {get(T4_62301, NM(0), SITE(92218)), get(T4_62301, NM(33), SITE(92219)), Value(4.0)}; invoke(t137667, NM(289), SITE(92220), t137668, uint32_t(3)); }); });
(void)({ const Value t137669 = P14_62302; ({ const Value t137670[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t137669, NM(212), SITE(92221), t137670, uint32_t(5)); }); });
(void)({ const Value t137671 = P14_62302; ({ const Value t137672[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t137671, NM(212), SITE(92222), t137672, uint32_t(5)); }); });
(void)({ const Value t137673 = P14_62302; ({ const Value t137674[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t137673, NM(212), SITE(92223), t137674, uint32_t(5)); }); });
(void)({ const Value t137675 = P14_62302; ({ const Value t137676[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t137675, NM(211), SITE(92224), t137676, uint32_t(2)); }); });
(void)({ const Value t137677 = P14_62302; ({ const Value t137678[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t137677, NM(224), SITE(92225), t137678, uint32_t(5)); }); });
(void)({ const Value t137679 = P14_62302; ({ const Value t137680[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t137679, NM(213), SITE(92226), t137680, uint32_t(3)); }); });
(void)({ const Value t137681 = P14_62302; ({ const Value t137682[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t137681, NM(225), SITE(92227), t137682, uint32_t(4)); }); });
if (truthy(({ const Value t137684 = ({ const Value t137683[] = {K_62299}; call(G.day7_1905, undefined, t137683, uint32_t(1)); }); !truthy(t137684) ? t137684 : Value(less(get(get(K_62299, NM(102), SITE(92228)), NM(468), SITE(92229)), Value(0.3), 0)); }))) {
{ double e_62303 = 0.0;
for (; (e_62303 < 5.0); (e_62303 = (e_62303 + 1.0))) {
{
Value u_62304 = ({ Value t137686 = get(K_62299, NM(105), SITE(92230)); f47(t137686, 0.3, e_62303, Value(5.0), undefined); });
(void)({ Value t137696 = get(K_62299, NM(110), SITE(92231)); Value t137697 = ({ const Value t137687 = P14_62302; ({ const Value t137688[] = {Value(((-2.9) - (num(u_62304) * 3.0)))}; invoke(t137687, NM(90), SITE(92232), t137688, uint32_t(1)); }); }); Value t137698 = ({ const Value t137689 = P14_62302; ({ const Value t137690[] = {Value((0.4 + (num(u_62304) * 1.6)))}; invoke(t137689, NM(207), SITE(92233), t137690, uint32_t(1)); }); }); double t137699 = ({ double t137691 = (0.5 + (1.4 * num(u_62304))); (t137691 * num(get(P14_62302, NM(200), SITE(92234)))); }); Value t137700 = ({ const Value t137692 = K_62299; ({ const Value t137693[] = {get(get(K_62299, NM(154), SITE(92235)), NM(246), SITE(92236)), ({ const Value t137694 = get(K_62299, NM(154), SITE(92237)); ({ const Value t137695[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t137694, NM(237), SITE(92238), t137695, uint32_t(1)); }); }), Value(0.6)}; invoke(t137692, NM(199), SITE(92239), t137693, uint32_t(3)); }); }); double t137701 = (0.3 * (1.0 - num(u_62304))); f55(t137696, t137697, t137698, t137699, t137700, Value(t137701), Value(e_62303)); });
}
} }
}
if (truthy(({ const Value t137702[] = {K_62299}; call(G.out5_1903, undefined, t137702, uint32_t(1)); }))) {
(void)({ const Value t137703[] = {K_62299, q2_62300, Value((-5.4)), made(SHAPE(1543), {Value(1.0), Value(4.0), TX(7588), TX(616)})}; call(G.one4_1906, undefined, t137703, uint32_t(4)); });
}
return undefined;
}
// tyreman 67306
Value w10344(const Call& c) { Globals& G = *now_; (void)c;     Value K_63635 = c[0]; Value q2_63636 = c[1]; Value T4_63637 = c[2]; 
Value P14_63638 = ({ const Value t140550[] = {K_63635, q2_63636, T4_63637}; call(G.straight2_1999, undefined, t140550, uint32_t(3)); }); Value tyre2_63639 = ({ const Value t140551 = T4_63637; ({ const Value t140552[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t140551, NM(143), SITE(93865), t140552, uint32_t(1)); }); });
(void)({ const Value t140553[] = {K_63635, P14_63638, Value(0.0), Value(3.0), Value(2.2), ({ const Value t140554 = T4_63637; ({ const Value t140555[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t140554, NM(143), SITE(93866), t140555, uint32_t(1)); }); })}; call(G.shade4_2009, undefined, t140553, uint32_t(6)); });
{ double e_63640 = 0.0;
for (; (e_63640 < 4.0); (e_63640 = (e_63640 + 1.0))) {
{
(void)({ const Value t140557 = P14_63638; ({ const Value t140558[] = {Value(((-2.6) + (e_63640 * 0.1))), Value(({ double t140559 = (0.34 + (e_63640 * 0.0)); (t140559 + (truthy(e_63640) ? (0.3 * e_63640) : 0.0)); })), Value(0.34), tyre2_63639, Value(true)}; invoke(t140557, NM(215), SITE(93867), t140558, uint32_t(5)); }); });
}
} }
(void)({ const Value t140560 = P14_63638; ({ const Value t140561[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_63639, Value(true)}; invoke(t140560, NM(215), SITE(93868), t140561, uint32_t(5)); }); });
(void)({ const Value t140562 = P14_63638; ({ const Value t140563[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t140564 = T4_63637; ({ const Value t140565[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t140564, NM(143), SITE(93869), t140565, uint32_t(1)); }); })}; invoke(t140562, NM(215), SITE(93870), t140563, uint32_t(4)); }); });
(void)({ const Value t140566 = P14_63638; ({ const Value t140567[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_63639}; invoke(t140566, NM(215), SITE(93871), t140567, uint32_t(4)); }); });
{ double e_63641 = 0.0;
for (; (e_63641 < 3.0); (e_63641 = (e_63641 + 1.0))) {
(void)({ const Value t140569 = P14_63638; ({ const Value t140570[] = {Value((-1.1)), Value((e_63641 * 0.24)), Value(0.8), Value(0.22), tyre2_63639}; invoke(t140569, NM(212), SITE(93872), t140570, uint32_t(5)); }); });
} }
(void)({ const Value t140571 = P14_63638; ({ const Value t140572[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t140573 = T4_63637; ({ const Value t140574[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t140573, NM(143), SITE(93873), t140574, uint32_t(1)); }); })}; invoke(t140571, NM(212), SITE(93874), t140572, uint32_t(5)); }); });
(void)({ const Value t140575 = P14_63638; ({ const Value t140576[] = {TX(7697), Value(0.2), Value(1.06), Value(0.34), ({ const Value t140577 = K_63635; ({ const Value t140578[] = {G.BLACK9_1989, Value(0.9)}; invoke(t140577, NM(198), SITE(93875), t140578, uint32_t(2)); }); })}; invoke(t140575, NM(60), SITE(93876), t140576, uint32_t(5)); }); });
(void)({ const Value t140579 = K_63635; ({ const Value t140580[] = {add(get(q2_63636, NM(64), SITE(93877)), Value(1.45)), Value((num(get(q2_63636, NM(88), SITE(93878))) - 0.3)), ({ Obj* t140581 = object(3); copyInto(t140581, ({ const Value t140582 = K_63635; ({ const Value t140583[] = {get(q2_63636, NM(92), SITE(93879))}; invoke(t140582, NM(330), SITE(93880), t140583, uint32_t(1)); }); })); t140581->put(NM(95), TX(616)); t140581->put(NM(112), TX(6336)); Value{t140581}; })}; invoke(t140579, NM(107), SITE(93881), t140580, uint32_t(3)); }); });
if (less(({ const Value t140584 = T4_63637; ({ const Value t140585[] = {Value(4.0)}; invoke(t140584, NM(108), SITE(93882), t140585, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t140586[] = {K_63635, q2_63636, made(SHAPE(1682), {({ Value t140589 = listed({TX(1278), TX(1944), TX(1042)}); element(t140589, double(i32((num(({ const Value t140587 = T4_63637; ({ const Value t140588[] = {Value(5.0)}; invoke(t140587, NM(108), SITE(93883), t140588, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_63636, NM(64), SITE(93884)), Value(6.6)), Value(5.0), TX(6313)})}; call(G.van_2013, undefined, t140586, uint32_t(3)); });
}
return undefined;
}
// tailor 67421
Value w10357(const Call& c) { Globals& G = *now_; (void)c;     Value K_63717 = c[0]; Value q2_63718 = c[1]; Value T4_63719 = c[2]; 
Value P14_63720 = ({ const Value t140860[] = {K_63717, q2_63718, T4_63719}; call(G.straight2_1999, undefined, t140860, uint32_t(3)); });
(void)({ const Value t140861[] = {K_63717, P14_63720, Value(0.0), Value(3.4), Value(2.2), ({ const Value t140862 = T4_63719; ({ const Value t140863[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t140862, NM(143), SITE(94064), t140863, uint32_t(1)); }); })}; call(G.shade4_2009, undefined, t140861, uint32_t(6)); });
(void)({ const Value t140864 = P14_63720; ({ const Value t140865[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_63719, NM(205), SITE(94065)), Value(0.9)}; invoke(t140864, NM(213), SITE(94066), t140865, uint32_t(3)); }); });
{ Box* e_63721 = box(Value(0.0));
for (bool t140866 = false;; t140866 = true) { if (t140866) { e_63721 = box(e_63721->v); (e_63721->v = Value((num(e_63721->v) + 1.0)));
 } if (!less(e_63721->v, Value(4.0), 0)) break;
{
double a2_63722 = ((-1.5) + (num(e_63721->v) * 0.8)); Value col_63723 = ({ const Value t140867 = T4_63719; ({ const Value t140868[] = {({ const Value t140869 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t140870[] = {Value(function(w10358, "", 1, {q2_63718, Value(reinterpret_cast<uint64_t>(e_63721), 0)}, 2))}; invoke(t140869, NM(41), SITE(94067), t140870, uint32_t(1)); }); })}; invoke(t140867, NM(143), SITE(94068), t140868, uint32_t(1)); }); });
(void)({ const Value t140871 = P14_63720; ({ const Value t140872[] = {listed({listed({Value(a2_63722), Value(1.84)}), listed({Value((a2_63722 - 0.12)), Value(1.6)}), listed({Value((a2_63722 + 0.02)), Value(1.55)}), listed({Value((a2_63722 - 0.08)), Value(0.95)}), listed({Value((a2_63722 + 0.5)), Value(0.95)}), listed({Value((a2_63722 + 0.4)), Value(1.55)}), listed({Value((a2_63722 + 0.54)), Value(1.6)}), listed({Value((a2_63722 + 0.42)), Value(1.84)})}), col_63723}; invoke(t140871, NM(211), SITE(94069), t140872, uint32_t(2)); }); });
}
} }
(void)({ const Value t140873[] = {K_63717, P14_63720, T4_63719, Value(0.5), Value(1.2), ({ const Value t140874 = T4_63719; ({ const Value t140875[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t140874, NM(143), SITE(94070), t140875, uint32_t(1)); }); })}; call(G.table6_2008, undefined, t140873, uint32_t(6)); });
(void)({ const Value t140876 = P14_63720; ({ const Value t140877[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t140878 = T4_63719; ({ const Value t140879[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t140878, NM(143), SITE(94071), t140879, uint32_t(1)); }); })}; invoke(t140876, NM(211), SITE(94072), t140877, uint32_t(2)); }); });
(void)({ const Value t140880 = P14_63720; ({ const Value t140881[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t140882 = T4_63719; ({ const Value t140883[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t140882, NM(143), SITE(94073), t140883, uint32_t(1)); }); }), Value(true)}; invoke(t140880, NM(215), SITE(94074), t140881, uint32_t(5)); }); });
(void)({ const Value t140884 = K_63717; ({ const Value t140885[] = {Value((num(get(q2_63718, NM(64), SITE(94075))) - 0.5)), get(q2_63718, NM(88), SITE(94076)), ({ Obj* t140886 = object(3); copyInto(t140886, ({ const Value t140887 = K_63717; ({ const Value t140888[] = {get(q2_63718, NM(92), SITE(94077))}; invoke(t140887, NM(330), SITE(94078), t140888, uint32_t(1)); }); })); t140886->put(NM(95), TX(857)); t140886->put(NM(517), TX(1035)); Value{t140886}; })}; invoke(t140884, NM(107), SITE(94079), t140885, uint32_t(3)); }); });
return undefined;
}
// function 68262
Value w10448(const Call& c) { (void)c;   const Value K_64238 = c.fn->held_()[0]; const Value i_64239 = c.fn->held_()[1];   
{ double j_64258 = 0.0;
for (; (j_64258 < 3.0); (j_64258 = (j_64258 + 1.0))) {
(void)({ const Value t142560 = K_64238; ({ const Value t142561[] = {({ Value t142562 = add(get(i_64239, NM(64), SITE(95232)), Value(6.0)); add(t142562, Value((j_64258 * 1.6))); }), Value((num(get(i_64239, NM(88), SITE(95233))) - 1.0)), ({ Obj* t142563 = object(4); copyInto(t142563, ({ const Value t142564 = K_64238; ({ const Value t142565[] = {Value(Jmod(num(({ Value t142566 = get(i_64239, NM(86), SITE(95234)); add(t142566, Value(j_64258)); })), 41.0))}; invoke(t142564, NM(330), SITE(95235), t142565, uint32_t(1)); }); })); t142563->put(NM(10), (truthy(j_64258) ? ({ 0.0; undefined; }) : TX(615))); t142563->put(NM(125), Value(2.0)); t142563->put(NM(126), TX(7733)); Value{t142563}; })}; invoke(t142560, NM(107), SITE(95236), t142561, uint32_t(3)); }); });
} }
return undefined;
}
// pots 69233
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64591 = c[0]; 
const Value t143564 = S37_64591; needObject(t143564); Value P14_64592 = get(t143564, NM(614), SITE(95864)); Value mat5_64593 = get(t143564, NM(206), SITE(95865)); Value r_64594 = get(t143564, NM(108), SITE(95866));
{ double e_64600 = 0.0;
for (; (e_64600 < 5.0); (e_64600 = (e_64600 + 1.0))) {
(void)({ double t143568 = ((-1.9) + (e_64600 * 0.84)); f10540(t143568, 0.0, 0.78, ({ Value t143567 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t143567, Jmod(num(({ double t143566 = e_64600; add(Value(t143566), get(S37_64591, NM(92), SITE(95867))); })), 3.0)); }), P14_64592, mat5_64593); });
} }
{ double e_64601 = 0.0;
for (; (e_64601 < 3.0); (e_64601 = (e_64601 + 1.0))) {
(void)({ double t143571 = ((-1.3) + (e_64601 * 0.92)); f10540(t143571, 0.7, 0.62, ({ Value t143570 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t143570, e_64601); }), P14_64592, mat5_64593); });
} }
(void)({ const Value t143572 = S37_64591; ({ const Value t143573[] = {Value(function(w10541, "", 0, {P14_64592, mat5_64593}, 2))}; invoke(t143572, NM(1016), SITE(95868), t143573, uint32_t(1)); }); });
(void)({ const Value t143574[] = {S37_64591, Value(1.3)}; call(G.seller_2056, undefined, t143574, uint32_t(2)); });
(void)({ const Value t143575[] = {S37_64591, listed({Value((-2.7))})}; call(G.buyers_2057, undefined, t143575, uint32_t(2)); });
if (less(({ const Value t143576[] = {Value(4.0)}; call(r_64594, undefined, t143576, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t143577[] = {S37_64591, Value(0.8), ({ const Value t143578 = S37_64591; ({ const Value t143579[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143578, NM(901), SITE(95869), t143579, uint32_t(2)); }); })}; call(G.sunshade_5927, undefined, t143577, uint32_t(3)); });
}
return undefined;
}
// behind4 69403
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_64662 = c[0]; 
return f2603(K_64662, made(SHAPE(1713), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w10561, "kinds", 1, {}, 2)), G.draw2_2059}));
}
// function 69477
Value w10566(const Call& c) { (void)c;   const Value K_64672 = c.fn->held_()[0]; const Value i_64673 = c.fn->held_()[1]; const Value z_64676 = c.fn->held_()[2]; const Value P14_64678 = c.fn->held_()[3]; const Value mat5_64677 = c.fn->held_()[4];   
{ Box* e_64684 = box(Value(0.0));
for (bool t143847 = false;; t143847 = true) { if (t143847) { e_64684 = box(e_64684->v); (e_64684->v = Value((num(e_64684->v) + 1.0)));
 } if (!less(e_64684->v, Value(4.0), 0)) break;
(void)({ const Value t143848 = K_64672; ({ const Value t143849[] = {made(SHAPE(1708), {Value(({ double t143850 = (num(get(i_64673, NM(64), SITE(96017))) - 17.0); (t143850 + (num(e_64684->v) * 11.0)); })), Value(({ double t143851 = (num(z_64676) - 1.2); (t143851 - (0.5 * double(i32(num(e_64684->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t143852 = get(i_64673, NM(86), SITE(96018)); add(t143852, Value((num(e_64684->v) * 13.0))); }))) & i32(4095.0))), Value(function(w10567, "r", 1, {i_64673, Value(reinterpret_cast<uint64_t>(e_64684), 0)}, 2))}), (equal(e_64684->v, Value(2.0)) ? TX(1226) : TX(687)), made(SHAPE(1212), {Value(5.0), Value(9.0)})}; invoke(t143848, NM(1430), SITE(96019), t143849, uint32_t(3)); }); });
} }
{ double e_64686 = 0.0;
for (; (e_64686 < 13.0); (e_64686 = (e_64686 + 1.0))) {
{
bool w_64687 = (Jmod(e_64686, 4.0) == 0.0); double u_64688 = ({ double t143854 = (num(get(K_64672, NM(105), SITE(96020))) * 0.12); (t143854 + (e_64686 * 1.7)); });
(void)({ const Value t143855 = K_64672; ({ const Value t143856[] = {Value((({ double t143857 = (num(get(i_64673, NM(64), SITE(96021))) - 22.0); (t143857 + (e_64686 * 3.6)); }) + (w_64687 ? (1.5 * std::sin(u_64688)) : 0.0))), Value(({ double t143858 = (num(z_64676) - 2.4); (t143858 - (0.4 * Jmod(e_64686, 3.0))); })), ({ Obj* t143859 = object(7); copyInto(t143859, ({ const Value t143860 = K_64672; ({ const Value t143861[] = {Value(double(i32(num(({ Value t143862 = get(i_64673, NM(86), SITE(96022)); add(t143862, Value(e_64686)); }))) & i32(1023.0)))}; invoke(t143860, NM(330), SITE(96023), t143861, uint32_t(1)); }); })); t143859->put(NM(96), Value(((std::cos(u_64688) > 0.0) ? 1.0 : (-1.0)))); t143859->put(NM(93), (w_64687 ? Value(((1.5 * std::sin(u_64688)) / 0.23)) : ({ 0.0; undefined; }))); t143859->put(NM(10), ((Jmod(e_64686, 3.0) == 1.0) ? TX(925) : ({ 0.0; undefined; }))); t143859->put(NM(125), Value((truthy(Jmod(e_64686, 3.0)) ? 2.0 : 0.0))); t143859->put(NM(126), ({ Value t143863 = listed({TX(1962), TX(405), TX(7759)}); element(t143863, Jmod(e_64686, 3.0)); })); t143859->put(NM(95), ((Jmod(e_64686, 5.0) == 2.0) ? TX(49) : TX(51))); Value{t143859}; })}; invoke(t143855, NM(107), SITE(96024), t143856, uint32_t(3)); }); });
}
} }
(void)({ const Value t143864 = P14_64678; ({ const Value t143865[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t143866[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_64677, undefined, t143866, uint32_t(1)); })}; invoke(t143864, NM(211), SITE(96025), t143865, uint32_t(2)); }); });
(void)({ const Value t143867 = P14_64678; ({ const Value t143868[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t143869[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_64677, undefined, t143869, uint32_t(1)); })}; invoke(t143867, NM(211), SITE(96026), t143868, uint32_t(2)); }); });
return undefined;
}
// function 72850
Value w10767(const Call& c) { (void)c;   const double b_66142 = num(c.fn->held_()[0]);  Value e_66143 = c[0]; 
return listed({listed({listed({Value((b_66142 + (num(e_66143) * 4.0))), Value(0.3)}), listed({Value((b_66142 + (num(e_66143) * 4.0))), Value(0.9)})}), listed({listed({Value(b_66142), Value((0.4 + (double(i32(num(e_66143)) & i32(1.0)) * 0.4)))}), listed({Value((b_66142 + 12.0)), Value((0.4 + (double(i32(num(e_66143)) & i32(1.0)) * 0.4)))})})});
}
// posthall 73037
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value K_66268 = c[0]; Value i_66269 = c[1]; Value T4_66270 = c[2]; 
Value P14_66271 = ({ const Value t148222[] = {K_66268, i_66269, T4_66270}; call(G.PT_2151, undefined, t148222, uint32_t(3)); }); const Value t148223 = T4_66270; needObject(t148223); Value r_66272 = get(t148223, NM(108), SITE(98822)); Value wall4_66273 = ({ const Value t148224 = T4_66270; ({ const Value t148225[] = {({ Value t148227 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t148227, double(i32((num(({ const Value t148226[] = {Value(1.0)}; call(r_66272, undefined, t148226, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t148224, NM(206), SITE(98823), t148225, uint32_t(1)); }); }); Value pale2_66274 = ({ const Value t148228 = T4_66270; ({ const Value t148229[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t148228, NM(206), SITE(98824), t148229, uint32_t(1)); }); }); Value roof4_66275 = ({ const Value t148230 = T4_66270; ({ const Value t148231[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t148230, NM(206), SITE(98825), t148231, uint32_t(1)); }); }); Value sh3_66276 = ({ const Value t148232 = T4_66270; ({ const Value t148233[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t148232, NM(206), SITE(98826), t148233, uint32_t(1)); }); });
(void)({ const Value t148234 = P14_66271; ({ const Value t148235[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t148236 = T4_66270; ({ const Value t148237[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t148236, NM(206), SITE(98827), t148237, uint32_t(1)); }); })}; invoke(t148234, NM(212), SITE(98828), t148235, uint32_t(5)); }); });
(void)({ const Value t148238 = P14_66271; ({ const Value t148239[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_66273}; invoke(t148238, NM(212), SITE(98829), t148239, uint32_t(5)); }); });
(void)({ const Value t148240 = P14_66271; ({ const Value t148241[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_66273}; invoke(t148240, NM(212), SITE(98830), t148241, uint32_t(5)); }); });
(void)({ const Value t148242 = P14_66271; ({ const Value t148243[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_66275}; invoke(t148242, NM(211), SITE(98831), t148243, uint32_t(2)); }); });
(void)({ const Value t148244 = P14_66271; ({ const Value t148245[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_66275}; invoke(t148244, NM(211), SITE(98832), t148245, uint32_t(2)); }); });
(void)({ const Value t148246 = P14_66271; ({ const Value t148247[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_66273}; invoke(t148246, NM(461), SITE(98833), t148247, uint32_t(2)); }); });
(void)({ const Value t148248 = P14_66271; ({ const Value t148249[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_66274}; invoke(t148248, NM(212), SITE(98834), t148249, uint32_t(5)); }); });
(void)({ const Value t148250 = P14_66271; ({ const Value t148251[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_66274, Value(false)}; invoke(t148250, NM(212), SITE(98835), t148251, uint32_t(6)); }); });

for (Walk t148252(listed({Value((-1.0)), Value(1.0)})); t148252.next();) { Value d_66284 = t148252.now();
{ double e_66285 = 0.0;
for (; (e_66285 < 5.0); (e_66285 = (e_66285 + 1.0))) {
{
(void)({ double t148256 = (num(d_66284) * (8.0 + (e_66285 * 3.0))); f10783(t148256, 1.6, 0.85, 2.6, ({ const Value t148254[] = {Value(({ double t148255 = (10.0 + e_66285); (t148255 + (less(d_66284, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_66272, undefined, t148254, uint32_t(1)); }), P14_66271, K_66268, sh3_66276, pale2_66274); });
(void)({ double t148259 = (num(d_66284) * (8.0 + (e_66285 * 3.0))); f10783(t148259, 5.5, 0.85, 2.7, ({ const Value t148257[] = {Value(({ double t148258 = (20.0 + e_66285); (t148258 + (less(d_66284, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_66272, undefined, t148257, uint32_t(1)); }), P14_66271, K_66268, sh3_66276, pale2_66274); });
}
} }
}
(void)({ const Value t148260 = P14_66271; ({ const Value t148261[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t148262 = K_66268; ({ const Value t148263[] = {({ const Value t148264 = K_66268; ({ const Value t148265[] = {({ const Value t148266 = get(K_66268, NM(154), SITE(98836)); ({ const Value t148267[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t148266, NM(237), SITE(98837), t148267, uint32_t(1)); }); }), G.WARM12_2146, Value((0.7 * num(get(get(K_66268, NM(154), SITE(98838)), NM(189), SITE(98839)))))}; invoke(t148264, NM(199), SITE(98840), t148265, uint32_t(3)); }); })}; invoke(t148262, NM(198), SITE(98841), t148263, uint32_t(1)); }); })}; invoke(t148260, NM(461), SITE(98842), t148261, uint32_t(2)); }); });
(void)f10783((-3.8), 6.0, 0.8, 2.8, ({ const Value t148268[] = {Value(31.0)}; call(r_66272, undefined, t148268, uint32_t(1)); }), P14_66271, K_66268, sh3_66276, pale2_66274);
(void)f10783(3.8, 6.0, 0.8, 2.8, ({ const Value t148269[] = {Value(32.0)}; call(r_66272, undefined, t148269, uint32_t(1)); }), P14_66271, K_66268, sh3_66276, pale2_66274);
(void)({ const Value t148270 = P14_66271; ({ const Value t148271[] = {Value(0.0), Value(9.3), Value(1.25), pale2_66274}; invoke(t148270, NM(215), SITE(98843), t148271, uint32_t(4)); }); });
double h4_66278 = Jmod(num(get(get(K_66268, NM(103), SITE(98844)), NM(104), SITE(98845))), 12.0);
(void)({ const Value t148272 = P14_66271; ({ const Value t148273[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_66278 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_66278 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_66278, 1.0) * G.TAU39_2144)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_66278, 1.0) * G.TAU39_2144)) * 0.95)))})})}), get(T4_66270, NM(204), SITE(98846)), Value(1.1)}; invoke(t148272, NM(213), SITE(98847), t148273, uint32_t(3)); }); });
(void)({ const Value t148274[] = {K_66268, P14_66271, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t148275 = T4_66270; ({ const Value t148276[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t148275, NM(206), SITE(98848), t148276, uint32_t(1)); }); })}; call(G.plant3_2123, undefined, t148274, uint32_t(6)); });
(void)({ const Value t148277[] = {K_66268, P14_66271, Value(26.0), Value(11.0), Value(5.0), ({ const Value t148278 = T4_66270; ({ const Value t148279[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t148278, NM(206), SITE(98849), t148279, uint32_t(1)); }); })}; call(G.plant3_2123, undefined, t148277, uint32_t(6)); });
if (less(get(get(K_66268, NM(154), SITE(98850)), NM(189), SITE(98851)), Value(0.01), 1)) {
(void)({ const Value t148280[] = {K_66268, P14_66271, ({ const Value t148281 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t148282[] = {Value(function(w10784, "", 1, {}, 2))}; invoke(t148281, NM(41), SITE(98852), t148282, uint32_t(1)); }); }), G.WARM12_2146, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t148280, uint32_t(6)); });
}
return undefined;
}
// function 73063
Value w10784(const Call& c) { (void)c;     Value a2_66286 = c[0]; 
return listed({a2_66286, Value(4.4)});
}
// hillvilla 73141
Value w10792(const Call& c) { Globals& G = *now_; (void)c;     Value K_66349 = c[0]; Value i_66350 = c[1]; Value T4_66351 = c[2]; 
const Value t148482 = T4_66351; needObject(t148482); Value r_66352 = get(t148482, NM(108), SITE(98954)); double k_66353 = double(i32((num(({ const Value t148483[] = {Value(1.0)}; call(r_66352, undefined, t148483, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_66354 = ({ const Value t148484[] = {K_66349, T4_66351, Value((less(({ const Value t148485[] = {Value(2.0)}; call(r_66352, undefined, t148485, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2149, undefined, t148484, uint32_t(4)); }); const Value t148486 = K_66349; needObject(t148486); Value c2_66355 = get(t148486, NM(110), SITE(98955)); Value wall4_66356 = ({ const Value t148487 = T4_66351; ({ const Value t148488[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_66353)}; invoke(t148487, NM(206), SITE(98956), t148488, uint32_t(1)); }); }); Value beam2_66357 = ({ const Value t148489 = T4_66351; ({ const Value t148490[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t148489, NM(206), SITE(98957), t148490, uint32_t(1)); }); }); Value roof4_66358 = ({ const Value t148491 = T4_66351; ({ const Value t148492[] = {({ Value t148494 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t148494, double(i32((num(({ const Value t148493[] = {Value(3.0)}; call(r_66352, undefined, t148493, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t148491, NM(206), SITE(98958), t148492, uint32_t(1)); }); }); Value stone2_66359 = ({ const Value t148495 = T4_66351; ({ const Value t148496[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t148495, NM(206), SITE(98959), t148496, uint32_t(1)); }); });
(void)({ const Value t148497 = P14_66354; ({ const Value t148498[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_66359}; invoke(t148497, NM(212), SITE(98960), t148498, uint32_t(5)); }); });

(void)({ const Value t148499 = P14_66354; ({ const Value t148500[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_66353 == 2.0) ? stone2_66359 : wall4_66356)}; invoke(t148499, NM(212), SITE(98961), t148500, uint32_t(5)); }); });
(void)({ const Value t148501 = P14_66354; ({ const Value t148502[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_66358}; invoke(t148501, NM(211), SITE(98962), t148502, uint32_t(2)); }); });
{ double e_66365 = 0.0;
for (; (e_66365 < 7.0); (e_66365 = (e_66365 + 1.0))) {
if (!(e_66365 == 3.0)) {
(void)({ const Value t148504 = P14_66354; ({ const Value t148505[] = {Value(((-10.0) + (e_66365 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t148506[] = {K_66349, ({ const Value t148507[] = {Value((10.0 + e_66365))}; call(r_66352, undefined, t148507, uint32_t(1)); })}; call(G.pane3_2078, undefined, t148506, uint32_t(2)); })}; invoke(t148504, NM(212), SITE(98963), t148505, uint32_t(5)); }); });
}
} }
(void)({ const Value t148508 = P14_66354; ({ const Value t148509[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_66357}; invoke(t148508, NM(212), SITE(98964), t148509, uint32_t(5)); }); });
for (Walk t148510(listed({Value((-7.0)), Value(8.0)})); t148510.next();) { Value a2_66366 = t148510.now();
{
(void)({ const Value t148511 = P14_66354; ({ const Value t148512[] = {a2_66366, Value(7.6), Value(1.2), Value(3.0), stone2_66359}; invoke(t148511, NM(212), SITE(98965), t148512, uint32_t(5)); }); });
{ double e_66367 = 0.0;
for (; (e_66367 < 4.0); (e_66367 = (e_66367 + 1.0))) {
{
Value u_66368 = ({ Value t148514 = get(K_66349, NM(105), SITE(98966)); f47(t148514, 0.09, e_66367, Value(4.0), undefined); });
if (({ bool t148516 = less(a2_66366, Value(0.0), 1); (t148516 == less(({ const Value t148515[] = {Value(5.0)}; call(r_66352, undefined, t148515, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t148525 = ({ const Value t148517 = P14_66354; ({ const Value t148518[] = {({ Value t148519 = add(a2_66366, Value(0.6)); add(t148519, Value(((4.0 * num(u_66368)) * num(u_66368)))); })}; invoke(t148517, NM(90), SITE(98967), t148518, uint32_t(1)); }); }); Value t148526 = ({ const Value t148520 = P14_66354; ({ const Value t148521[] = {Value((10.9 + (5.0 * num(u_66368))))}; invoke(t148520, NM(207), SITE(98968), t148521, uint32_t(1)); }); }); double t148527 = ({ double t148522 = (0.35 + (1.4 * num(u_66368))); (t148522 * num(get(T4_66351, NM(200), SITE(98969)))); }); Value t148528 = ({ const Value t148523 = K_66349; ({ const Value t148524[] = {get(get(K_66349, NM(154), SITE(98970)), NM(246), SITE(98971)), G.WHITE13_2145, Value(0.3)}; invoke(t148523, NM(199), SITE(98972), t148524, uint32_t(3)); }); }); double t148529 = (0.34 * (1.0 - num(u_66368))); f55(c2_66355, t148525, t148526, t148527, t148528, Value(t148529), Value(e_66367)); });
}
}
} }
}
}
(void)f10793(((-6.4) + (1.5 * num(({ const Value t148530[] = {Value(6.0)}; call(r_66352, undefined, t148530, uint32_t(1)); })))), 3.0, ((k_66353 == 1.0) ? 0.7 : 3.4), 3.4, P14_66354, wall4_66356, k_66353, beam2_66357, T4_66351, roof4_66358, K_66349, r_66352);
if (!(k_66353 == 1.0)) {
(void)f10793((6.0 - (2.0 * num(({ const Value t148531[] = {Value(7.0)}; call(r_66352, undefined, t148531, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_66354, wall4_66356, k_66353, beam2_66357, T4_66351, roof4_66358, K_66349, r_66352);
} else {
{
(void)({ const Value t148532 = P14_66354; ({ const Value t148533[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_66357}; invoke(t148532, NM(212), SITE(98973), t148533, uint32_t(5)); }); });
(void)({ const Value t148534 = P14_66354; ({ const Value t148535[] = {({ const Value t148536 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t148537[] = {Value(function(w10794, "", 1, {}, 2))}; invoke(t148536, NM(41), SITE(98974), t148537, uint32_t(1)); }); }), beam2_66357, Value(Jmax(1.0, (0.2 * num(get(T4_66351, NM(200), SITE(98975))))))}; invoke(t148534, NM(213), SITE(98976), t148535, uint32_t(3)); }); });
}
}
{ double e_66370 = 0.0;
for (; (e_66370 < 8.0); (e_66370 = (e_66370 + 1.0))) {
(void)({ const Value t148539 = P14_66354; ({ const Value t148540[] = {({ const Value t148541[] = {({ Value t148542 = get(i_66350, NM(86), SITE(98977)); add(t148542, Value(e_66370)); }), Value(((-15.5) + (e_66370 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2093, undefined, t148541, uint32_t(7)); }), ({ const Value t148543 = T4_66351; ({ const Value t148544[] = {({ Value t148545 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t148545, Jmod(e_66370, 4.0)); })}; invoke(t148543, NM(206), SITE(98978), t148544, uint32_t(1)); }); }), Value(false)}; invoke(t148539, NM(211), SITE(98979), t148540, uint32_t(3)); }); });
} }
if (less(get(get(K_66349, NM(154), SITE(98980)), NM(189), SITE(98981)), Value(0.01), 1)) {
(void)({ const Value t148546[] = {K_66349, P14_66354, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM12_2146, Value(1.0), Value(2.4)}; call(G.lampRow_2129, undefined, t148546, uint32_t(6)); });
}
return undefined;
}
// ring6 73363
Value f10817(double k_66545, Value c2_66520, Value sd_66529, Value i_66518, double zn_66527, double zf_66526, Value K_66517, Value X_66525, Value H6_66528) { Globals& G = *now_; 
(void)({ const Value t149078 = c2_66520; invoke(t149078, NM(141), SITE(99320), nullptr, uint32_t(0)); });
{ double e_66546 = 0.0;
for (; (e_66546 <= 48.0); (e_66546 = (e_66546 + 1.0))) {
{
double g2_66547 = ({ double t149080 = (e_66546 / 48.0); (t149080 * G.TAU39_2144); }); double q2_66548 = (k_66545 * (1.0 + (0.1 * num(({ const Value t149081[] = {sd_66529, Value(double(i32(num(get(i_66518, NM(64), SITE(99321)))) | i32(0.0))), Value((((std::cos(g2_66547) * 1.7) + 9.0) + std::sin(g2_66547)))}; call(G.noise_30, undefined, t149081, uint32_t(3)); }))))); const Value t149084 = listOf(f10816(((std::cos(g2_66547) * 58.0) * q2_66548), ({ const Value t149082[] = {Value(zn_66527), Value(zf_66526), ({ const Value t149083[] = {Value((0.5 + ((0.5 * std::sin(g2_66547)) * q2_66548))), Value((-0.04)), Value(1.06)}; call(G.clamp_25, undefined, t149083, uint32_t(3)); })}; call(G.mix_26, undefined, t149082, uint32_t(3)); }), K_66517, X_66525, H6_66528)); Value x_66549 = element(t149084, 0.0); Value y_66550 = element(t149084, 1.0);
(void)({ const Value t149085 = c2_66520; const Value t149086 = element(t149085, (truthy(e_66546) ? TX(89) : TX(90))); ({ const Value t149087[] = {x_66549, y_66550}; call(t149086, t149085, t149087, uint32_t(2)); }); });
}
} }
(void)({ const Value t149088 = c2_66520; invoke(t149088, NM(146), SITE(99322), nullptr, uint32_t(0)); });
return undefined;
}
// cloth 75054
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value K_67510 = c[0]; Value X_67511 = c[1]; Value z_67512 = c[2]; Value dir_67513 = c[3]; Value l_67514 = c[4]; Value col_67515 = c[5]; Value ink_67516 = c[6]; 
const Value t151910 = listOf(({ const Value t151909[] = {K_67510, X_67511, z_67512}; call(G.foot4_2121, undefined, t151909, uint32_t(3)); })); Value x_67517 = element(t151910, 0.0); Value y_67518 = element(t151910, 1.0); Value m3_67519 = element(t151910, 2.0); Value P14_67520 = ({ const Value t151911[] = {K_67510, x_67517, y_67518, m3_67519, ({ const Value t151912 = ink_67516; truthy(t151912) ? t151912 : get(K_67510, NM(205), SITE(100980)); }), dir_67513}; call(G.pen5_2079, undefined, t151911, uint32_t(6)); });
(void)({ const double t151913 = 0.8; set(get(K_67510, NM(110), SITE(100981)), NM(144), Value(t151913), SITE(100982)); t151913; });
(void)({ const Value t151914 = P14_67520; ({ const Value t151915[] = {l_67514, ({ const Value t151916 = K_67510; ({ const Value t151917[] = {({ const Value t151918 = K_67510; ({ const Value t151919[] = {({ const Value t151920 = K_67510; ({ const Value t151921[] = {z_67512, ({ const Value t151922 = get(K_67510, NM(154), SITE(100983)); ({ const Value t151923[] = {col_67515}; invoke(t151922, NM(237), SITE(100984), t151923, uint32_t(1)); }); })}; invoke(t151920, NM(256), SITE(100985), t151921, uint32_t(2)); }); }), get(get(K_67510, NM(154), SITE(100986)), NM(63), SITE(100987)), Value((0.3 * num(get(get(K_67510, NM(154), SITE(100988)), NM(189), SITE(100989)))))}; invoke(t151918, NM(199), SITE(100990), t151919, uint32_t(3)); }); })}; invoke(t151916, NM(198), SITE(100991), t151917, uint32_t(1)); }); })}; invoke(t151914, NM(211), SITE(100992), t151915, uint32_t(2)); }); });
return P14_67520;
}
// villa 78897
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68718 = c[0]; Value i_68719 = c[1]; Value T4_68720 = c[2]; 
Value P14_68721 = ({ const Value t154546[] = {K_68718, i_68719, T4_68720}; call(G.begin_2316, undefined, t154546, uint32_t(3)); }); Value mat5_68722 = ({ const Value t154547[] = {K_68718}; call(G.near6_2076, undefined, t154547, uint32_t(1)); }); Value q2_68723 = ({ const Value t154548[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_68722, undefined, t154548, uint32_t(1)); }); Value tile_68724 = ({ const Value t154549[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_68722, undefined, t154549, uint32_t(1)); }); Value dark4_68725 = ({ const Value t154550 = K_68718; ({ const Value t154551[] = {({ const Value t154552 = K_68718; ({ const Value t154553[] = {({ const Value t154554 = get(K_68718, NM(154), SITE(102504)); ({ const Value t154555[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t154554, NM(237), SITE(102505), t154555, uint32_t(1)); }); }), G.WARM14_2306, Value((0.8 * num(({ const Value t154556 = get(K_68718, NM(154), SITE(102506)); ({ const Value t154557[] = {Value(0.4), Value(0.5)}; invoke(t154556, NM(239), SITE(102507), t154557, uint32_t(2)); }); }))))}; invoke(t154552, NM(199), SITE(102508), t154553, uint32_t(3)); }); })}; invoke(t154550, NM(198), SITE(102509), t154551, uint32_t(1)); }); });
(void)({ const Value t154558 = P14_68721; ({ const Value t154559[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_68723}; invoke(t154558, NM(212), SITE(102510), t154559, uint32_t(5)); }); });
(void)({ const Value t154560 = P14_68721; ({ const Value t154561[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_68724}; invoke(t154560, NM(211), SITE(102511), t154561, uint32_t(2)); }); });
(void)({ const Value t154562 = P14_68721; ({ const Value t154563[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_68723}; invoke(t154562, NM(212), SITE(102512), t154563, uint32_t(5)); }); });
(void)({ const Value t154564 = P14_68721; ({ const Value t154565[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_68724}; invoke(t154564, NM(211), SITE(102513), t154565, uint32_t(2)); }); });
{ double e_68726 = 0.0;
for (; (e_68726 < 5.0); (e_68726 = (e_68726 + 1.0))) {
{
double x_68727 = ((-11.6) + (e_68726 * 3.4));
(void)({ const Value t154567 = P14_68721; ({ const Value t154568[] = {listed({listed({Value(x_68727), Value(0.0)}), listed({Value(x_68727), Value(2.6)}), listed({Value(x_68727), Value(4.0), Value((x_68727 + 1.2)), Value(4.0)}), listed({Value((x_68727 + 2.4)), Value(4.0), Value((x_68727 + 2.4)), Value(2.6)}), listed({Value((x_68727 + 2.4)), Value(0.0)})}), dark4_68725}; invoke(t154567, NM(461), SITE(102514), t154568, uint32_t(2)); }); });
(void)({ const Value t154569 = P14_68721; ({ const Value t154570[] = {Value((x_68727 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t154571[] = {K_68718, ({ const Value t154572[] = {get(i_68719, NM(86), SITE(102515)), Value(e_68726)}; call(G.hash_29, undefined, t154572, uint32_t(2)); })}; call(G.pane3_2078, undefined, t154571, uint32_t(2)); })}; invoke(t154569, NM(212), SITE(102516), t154570, uint32_t(5)); }); });
}
} }
(void)({ const Value t154573 = P14_68721; ({ const Value t154574[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t154575[] = {K_68718, Value(0.3)}; call(G.pane3_2078, undefined, t154575, uint32_t(2)); })}; invoke(t154573, NM(461), SITE(102517), t154574, uint32_t(2)); }); });
(void)({ const Value t154576 = P14_68721; ({ const Value t154577[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t154578[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_68722, undefined, t154578, uint32_t(1)); })}; invoke(t154576, NM(212), SITE(102518), t154577, uint32_t(5)); }); });
for (Walk t154579(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t154579.next();) { const Value t154580 = listOf(t154579.now()); Value x_68728 = element(t154580, 0.0); Value h4_68729 = element(t154580, 1.0);
(void)({ double t154582 = double(i32(num(add(get(i_68719, NM(86), SITE(102519)), x_68728))) | i32(0.0)); f2832(K_68718, P14_68721, x_68728, h4_68729, Value(t154582), ({ const Value t154581[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_68722, undefined, t154581, uint32_t(1)); }), TX(2034)); });
}
(void)({ const Value t154583[] = {K_68718, P14_68721, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM14_2306}; call(G.lampRow_2129, undefined, t154583, uint32_t(4)); });
return undefined;
}
// shades 79491
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_69087 = c[0]; Value q2_69088 = c[1]; Value T4_69089 = c[2]; 
const Value t155976 = T4_69089; needObject(t155976); Value r_69090 = get(t155976, NM(108), SITE(103335)); Value m3_69091 = get(t155976, NM(200), SITE(103336)); Value f3_69092 = get(T4_69089, NM(143), SITE(103337)); Value two6_69093 = ({ Value t155978 = G.SHADE_2312; element(t155978, double(i32((num(({ const Value t155977[] = {Value(1.0)}; call(r_69090, undefined, t155977, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_69094 = ({ const Value t155979[] = {K_69087, T4_69089}; call(G.small5_2317, undefined, t155979, uint32_t(2)); });
{ double j_69096 = 0.0;
for (; (j_69096 < 7.0); (j_69096 = (j_69096 + 1.0))) {
{
double a2_69097 = ((-9.0) + (j_69096 * 3.0)); Value col_69098 = (less(({ const Value t155984[] = {Value(2.0)}; call(r_69090, undefined, t155984, uint32_t(1)); }), Value(0.6), 0) ? two6_69093 : ({ Value t155983 = G.SHADE_2312; element(t155983, Jmod(({ double t155982 = j_69096; (t155982 + double(i32((num(({ const Value t155981[] = {Value(3.0)}; call(r_69090, undefined, t155981, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t155985[] = {Value((10.0 + j_69096))}; call(r_69090, undefined, t155985, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t155986 = T4_69089; ({ const Value t155987[] = {({ const Value t155988 = P14_69094; ({ const Value t155989[] = {Value((a2_69097 + 0.8))}; invoke(t155988, NM(90), SITE(103338), t155989, uint32_t(1)); }); }), get(T4_69089, NM(33), SITE(103339)), Value(1.3)}; invoke(t155986, NM(289), SITE(103340), t155987, uint32_t(3)); }); });
(void)({ const Value t155990[] = {P14_69094, Value((a2_69097 - 0.7)), ({ const Value t155991[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_69092, undefined, t155991, uint32_t(1)); }), Value(true)}; call(G.lounger_2352, undefined, t155990, uint32_t(4)); });
(void)({ const Value t155992[] = {P14_69094, Value((a2_69097 + 1.5)), ({ const Value t155993[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_69092, undefined, t155993, uint32_t(1)); }), Value(less(({ const Value t155994[] = {Value((20.0 + j_69096))}; call(r_69090, undefined, t155994, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2352, undefined, t155992, uint32_t(4)); });
(void)({ const Value t155995[] = {K_69087, P14_69094, Value(a2_69097), Value(2.1), ({ const Value t155996[] = {col_69098}; call(f3_69092, undefined, t155996, uint32_t(1)); })}; call(G.parasol2_2353, undefined, t155995, uint32_t(5)); });
if (less(({ const Value t155997[] = {Value((30.0 + j_69096))}; call(r_69090, undefined, t155997, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t155998 = P14_69094; ({ const Value t155999[] = {Value((a2_69097 + 0.3)), Value(0.92), Value(0.13), ({ const Value t156000[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_69092, undefined, t156000, uint32_t(1)); }), Value(false)}; invoke(t155998, NM(215), SITE(103341), t155999, uint32_t(5)); }); });
(void)({ const Value t156001 = P14_69094; ({ const Value t156002[] = {listed({listed({listed({Value((a2_69097 - 1.4)), Value(0.42)}), listed({Value((a2_69097 - 0.4)), Value(0.46)}), listed({Value((a2_69097 + 0.2)), Value(0.8)})})}), ({ const Value t156003[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_69092, undefined, t156003, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_69091))))}; invoke(t156001, NM(213), SITE(103342), t156002, uint32_t(3)); }); });
(void)({ const Value t156004 = P14_69094; ({ const Value t156005[] = {listed({listed({listed({Value((a2_69097 - 0.7)), Value(0.46)}), listed({Value((a2_69097 - 0.3)), Value(0.48)})})}), ({ const Value t156006[] = {({ Value t156007 = G.SHADE_2312; element(t156007, Jmod(((j_69096 * 2.0) + 1.0), 6.0)); })}; call(f3_69092, undefined, t156006, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_69091))))}; invoke(t156004, NM(213), SITE(103343), t156005, uint32_t(3)); }); });
}
}
}
} }
double n3_69095 = double(i32((3.0 + (num(({ const Value t156008[] = {Value(5.0)}; call(r_69090, undefined, t156008, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_69099 = 0.0;
for (; (j_69099 < n3_69095); (j_69099 = (j_69099 + 1.0))) {
(void)({ const Value t156010[] = {K_69087, Value(({ double t156014 = ({ double t156012 = (num(get(q2_69088, NM(64), SITE(103344))) - 14.0); (t156012 + (30.0 * num(({ const Value t156011[] = {Value((40.0 + j_69099))}; call(r_69090, undefined, t156011, uint32_t(1)); })))); }); (t156014 + std::sin(({ double t156013 = (num(get(K_69087, NM(105), SITE(103345))) * 0.2); (t156013 + j_69099); }))); })), Value((124.0 + (30.0 * num(({ const Value t156015[] = {Value((50.0 + j_69099))}; call(r_69090, undefined, t156015, uint32_t(1)); }))))), Value(j_69099)}; call(G.swimmer_2354, undefined, t156010, uint32_t(4)); });
} }
return undefined;
}
// function 80428
Value w11368(const Call& c) { (void)c;   const Value K_69613 = c.fn->held_()[0]; const Value i_69615 = c.fn->held_()[1];  Value u_69620 = c[0]; 
return ({ const Value t157484 = get(K_69613, NM(63), SITE(104384)); ({ const Value t157485[] = {add(get(i_69615, NM(64), SITE(104385)), u_69620), get(i_69615, NM(88), SITE(104386))}; invoke(t157484, NM(6), SITE(104387), t157485, uint32_t(2)); }); });
}
// springpool 81635
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value K_70136 = c[0]; Value i_70137 = c[1]; Value T4_70138 = c[2]; 
const Value t158980 = K_70136; needObject(t158980); Value c2_70139 = get(t158980, NM(110), SITE(105151)); Value L3_70140 = get(t158980, NM(154), SITE(105152)); Value css11_70141 = get(t158980, NM(198), SITE(105153)); Value mixc14_70142 = get(t158980, NM(199), SITE(105154)); const Value t158981 = T4_70138; needObject(t158981); Value r_70143 = get(t158981, NM(108), SITE(105155)); Value X_70144 = get(i_70137, NM(64), SITE(105156)); double zf_70145 = 122.0; double zn_70146 = 58.0; Value sd_70147 = get(get(K_70136, NM(101), SITE(105157)), NM(86), SITE(105158)); Value H6_70148 = ({ const Value t158982[] = {K_70136, X_70144}; call(G.levOf_2409, undefined, t158982, uint32_t(2)); }); Value at14_70149 = Value(function(w11442, "at14", 2, {K_70136, X_70144, H6_70148}, 2));
Value y02_70152 = element(({ const Value t158983[] = {Value(0.0), Value(zf_70145)}; call(at14_70149, undefined, t158983, uint32_t(2)); }), 1.0); Value y12_70153 = element(({ const Value t158984[] = {Value(0.0), Value(zn_70146)}; call(at14_70149, undefined, t158984, uint32_t(2)); }), 1.0); Value sky2_70154 = (truthy(get(L3_70140, NM(295), SITE(105162))) ? ({ const Value t158985[] = {get(L3_70140, NM(246), SITE(105159)), get(L3_70140, NM(38), SITE(105160)), Value(0.3)}; call(mixc14_70142, undefined, t158985, uint32_t(3)); }) : get(L3_70140, NM(246), SITE(105161)));
(void)f11444(1.06, c2_70139, at14_70149, sd_70147, i_70137, zn_70146, zf_70145);
(void)({ const Value t158988 = ({ const Value t158986 = T4_70138; ({ const Value t158987[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t158986, NM(206), SITE(105163), t158987, uint32_t(1)); }); }); set(c2_70139, NM(49), t158988, SITE(105164)); t158988; });
(void)({ const Value t158989 = c2_70139; invoke(t158989, NM(143), SITE(105165), nullptr, uint32_t(0)); });
(void)f11444(1.0, c2_70139, at14_70149, sd_70147, i_70137, zn_70146, zf_70145);
Value g_70155 = ({ const Value t158990 = c2_70139; ({ const Value t158991[] = {Value(0.0), y02_70152, Value(0.0), y12_70153}; invoke(t158990, NM(233), SITE(105166), t158991, uint32_t(4)); }); });
(void)({ const Value t158992 = g_70155; ({ const Value t158993[] = {Value(0.0), ({ const Value t158994[] = {({ const Value t158995[] = {({ const Value t158996[] = {({ const Value t158997 = L3_70140; ({ const Value t158998[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t158997, NM(237), SITE(105167), t158998, uint32_t(1)); }); }), sky2_70154, Value(0.22)}; call(mixc14_70142, undefined, t158996, uint32_t(3)); }), get(L3_70140, NM(63), SITE(105168)), Value(0.12)}; call(mixc14_70142, undefined, t158995, uint32_t(3)); })}; call(css11_70141, undefined, t158994, uint32_t(1)); })}; invoke(t158992, NM(234), SITE(105169), t158993, uint32_t(2)); }); });
(void)({ const Value t158999 = g_70155; ({ const Value t159000[] = {Value(1.0), ({ const Value t159001[] = {({ const Value t159002[] = {({ const Value t159003 = L3_70140; ({ const Value t159004[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t159003, NM(237), SITE(105170), t159004, uint32_t(1)); }); }), sky2_70154, Value(0.14)}; call(mixc14_70142, undefined, t159002, uint32_t(3)); })}; call(css11_70141, undefined, t159001, uint32_t(1)); })}; invoke(t158999, NM(234), SITE(105171), t159000, uint32_t(2)); }); });
(void)({ const Value t159005 = g_70155; set(c2_70139, NM(49), t159005, SITE(105172)); t159005; });
(void)({ const Value t159006 = c2_70139; invoke(t159006, NM(143), SITE(105173), nullptr, uint32_t(0)); });
const Value t159008 = listOf(({ const Value t159007[] = {Value(4.0), Value(88.0)}; call(at14_70149, undefined, t159007, uint32_t(2)); })); Value cx_70156 = element(t159008, 0.0); Value cy_70157 = element(t159008, 1.0); double m3_70158 = ({ Value t159009 = get(K_70136, NM(166), SITE(105174)); (num(t159009) / num(add(Value(88.0), get(K_70136, NM(257), SITE(105175))))); });
for (Walk t159010(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t159010.next();) { const Value t159011 = listOf(t159010.now()); Value k_70168 = element(t159011, 0.0); Value q2_70169 = element(t159011, 1.0); Value a2_70170 = element(t159011, 2.0);
{
(void)({ const Value t159012 = c2_70139; invoke(t159012, NM(141), SITE(105176), nullptr, uint32_t(0)); });
(void)({ const Value t159013 = c2_70139; ({ const Value t159014[] = {cx_70156, cy_70157, Value(((25.0 * num(k_70168)) * m3_70158)), Value(((({ double t159015 = ((4.6 * num(k_70168)) * m3_70158); (t159015 * (num(y12_70153) - num(y02_70152))); }) / (30.0 * m3_70158)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU42_2371)}; invoke(t159013, NM(142), SITE(105177), t159014, uint32_t(7)); }); });
(void)({ const Value t159020 = ({ const Value t159016[] = {({ const Value t159017[] = {({ const Value t159018 = L3_70140; ({ const Value t159019[] = {q2_70169}; invoke(t159018, NM(237), SITE(105178), t159019, uint32_t(1)); }); }), get(L3_70140, NM(63), SITE(105179)), Value(0.1)}; call(mixc14_70142, undefined, t159017, uint32_t(3)); }), a2_70170}; call(css11_70141, undefined, t159016, uint32_t(2)); }); set(c2_70139, NM(49), t159020, SITE(105180)); t159020; });
(void)({ const Value t159021 = c2_70139; invoke(t159021, NM(143), SITE(105181), nullptr, uint32_t(0)); });
}
}
{ double e_70171 = 0.0;
for (; (e_70171 < 7.0); (e_70171 = (e_70171 + 1.0))) {
{
const Value t159027 = listOf(({ const Value t159023[] = {Value(((num(({ const Value t159024[] = {Value(e_70171)}; call(r_70143, undefined, t159024, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t159025[] = {Value((zn_70146 + 12.0)), Value((zf_70145 - 16.0)), ({ const Value t159026[] = {Value((e_70171 + 10.0))}; call(r_70143, undefined, t159026, uint32_t(1)); })}; call(G.mix_26, undefined, t159025, uint32_t(3)); })}; call(at14_70149, undefined, t159023, uint32_t(2)); })); Value px3_70172 = element(t159027, 0.0); Value py2_70173 = element(t159027, 1.0);
(void)({ const Value t159030 = ({ const Value t159028[] = {({ const Value t159029[] = {get(L3_70140, NM(204), SITE(105182)), G.WHITE16_2372, Value((0.5 * num(get(L3_70140, NM(231), SITE(105183)))))}; call(mixc14_70142, undefined, t159029, uint32_t(3)); }), Value(((0.3 * num(get(L3_70140, NM(231), SITE(105184)))) + 0.05))}; call(css11_70141, undefined, t159028, uint32_t(2)); }); set(c2_70139, NM(49), t159030, SITE(105185)); t159030; });
(void)({ const Value t159031 = c2_70139; ({ const Value t159032[] = {add(px3_70172, Value((2.0 * std::sin(({ double t159033 = (num(get(K_70136, NM(105), SITE(105186))) * 0.7); (t159033 + e_70171); }))))), py2_70173, Value((9.0 + (9.0 * num(({ const Value t159034[] = {Value((e_70171 + 20.0))}; call(r_70143, undefined, t159034, uint32_t(1)); }))))), Value(0.9)}; invoke(t159031, NM(243), SITE(105187), t159032, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t159037 = (less(({ const Value t159035[] = {K_70136}; call(G.doyOf2_2383, undefined, t159035, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t159036[] = {K_70136}; call(G.doyOf2_2383, undefined, t159036, uint32_t(1)); }), Value(320.0), 1)); t159037 ? Value(t159037) : Value(double(i32(num(get(i_70137, NM(86), SITE(105188)))) & i32(1.0))); }))) {
{ double e_70174 = 0.0;
for (; (e_70174 < 3.0); (e_70174 = (e_70174 + 1.0))) {
{
double z_70175 = (74.0 + (e_70174 * 13.0)); const Value t159042 = listOf(({ const Value t159039[] = {({ Value t159041 = get(K_70136, NM(105), SITE(105189)); add(t159041, Value((num(({ const Value t159040[] = {Value((30.0 + e_70174))}; call(r_70143, undefined, t159040, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2349, undefined, t159039, uint32_t(3)); })); Value u_70176 = element(t159042, 0.0); Value dir_70177 = element(t159042, 1.0); const Value t159044 = listOf(({ const Value t159043[] = {add(Value(((-8.0) + (e_70174 * 11.0))), u_70176), Value(z_70175)}; call(at14_70149, undefined, t159043, uint32_t(2)); })); Value x_70178 = element(t159044, 0.0); Value y_70179 = element(t159044, 1.0);
(void)({ double t159046 = ({ Value t159045 = get(K_70136, NM(166), SITE(105190)); (num(t159045) / num(add(Value(z_70175), get(K_70136, NM(257), SITE(105191))))); }); f2907(K_70136, x_70178, y_70179, t159046, dir_70177, (1.0 - (0.28 * double((e_70174 == 2.0)))), T4_70138); });
}
} }
}
Value P14_70159 = ({ Arr* t159047 = array(4); t159047->push(K_70136); spread(t159047, ({ const Value t159048[] = {Value(26.0), Value(70.0)}; call(at14_70149, undefined, t159048, uint32_t(2)); })); t159047->push(Value(({ Value t159049 = get(K_70136, NM(166), SITE(105192)); (num(t159049) / num(add(Value(70.0), get(K_70136, NM(257), SITE(105193))))); }))); t159047->push(get(T4_70138, NM(204), SITE(105194))); const Value t159047r = call(G.pen5_2079, undefined, t159047->a, uint32_t(t159047->n)); keep(t159047); t159047r; });
(void)({ const Value t159050 = P14_70159; ({ const Value t159051[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t159052 = T4_70138; ({ const Value t159053[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t159052, NM(206), SITE(105195), t159053, uint32_t(1)); }); })}; invoke(t159050, NM(212), SITE(105196), t159051, uint32_t(5)); }); });
(void)({ const Value t159054 = P14_70159; ({ const Value t159055[] = {({ Arr* t159056 = array(5); t159056->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t159056->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t159056->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t159056, ({ const Value t159057[] = {P14_70159, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2420, undefined, t159057, uint32_t(6)); })); t159056->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t159056}; }), ({ const Value t159058 = T4_70138; ({ const Value t159059[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t159058, NM(206), SITE(105197), t159059, uint32_t(1)); }); }), Value(1.2)}; invoke(t159054, NM(213), SITE(105198), t159055, uint32_t(3)); }); });
if (truthy(({ const Value t159060[] = {K_70136}; call(G.day13_2385, undefined, t159060, uint32_t(1)); }))) {
{
{ double e_70180 = 0.0;
for (; (e_70180 < 4.0); (e_70180 = (e_70180 + 1.0))) {
(void)({ const Value t159062[] = {K_70136, P14_70159, Value(((-4.0) + (e_70180 * 2.7))), Value(0.7), ({ const Value t159063 = T4_70138; ({ const Value t159064[] = {({ Value t159066 = G.SHADE_2312; element(t159066, Jmod(num(({ double t159065 = e_70180; add(Value(t159065), get(i_70137, NM(86), SITE(105199))); })), 6.0)); })}; invoke(t159063, NM(206), SITE(105200), t159064, uint32_t(1)); }); }), ({ const Value t159067 = T4_70138; ({ const Value t159068[] = {({ Value t159069 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t159069, double(i32(e_70180) & i32(1.0))); })}; invoke(t159067, NM(206), SITE(105201), t159068, uint32_t(1)); }); }), Value(double(i32(e_70180) & i32(1.0)))}; call(G.body_2390, undefined, t159062, uint32_t(7)); });
} }
{ double e_70181 = 0.0;
for (; (e_70181 < 5.0); (e_70181 = (e_70181 + 1.0))) {
{
double z_70182 = (68.0 + (e_70181 * 8.0)); const Value t159074 = listOf(({ const Value t159071[] = {Value(({ double t159073 = ((-28.0) + (e_70181 * 9.0)); (t159073 + (2.0 * std::sin(({ double t159072 = (num(get(K_70136, NM(105), SITE(105202))) * 0.3); (t159072 + e_70181); })))); })), Value(z_70182)}; call(at14_70149, undefined, t159071, uint32_t(2)); })); Value x_70183 = element(t159074, 0.0); Value y_70184 = element(t159074, 1.0); double q2_70185 = ({ Value t159075 = get(K_70136, NM(166), SITE(105203)); (num(t159075) / num(add(Value(z_70182), get(K_70136, NM(257), SITE(105204))))); });
(void)({ const Value t159078 = ({ const Value t159076 = T4_70138; ({ const Value t159077[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t159076, NM(206), SITE(105205), t159077, uint32_t(1)); }); }); set(c2_70139, NM(49), t159078, SITE(105206)); t159078; });
(void)({ const Value t159079 = c2_70139; invoke(t159079, NM(141), SITE(105207), nullptr, uint32_t(0)); });
(void)({ const Value t159080 = c2_70139; ({ const Value t159081[] = {x_70183, Value((num(y_70184) - (0.2 * q2_70185))), Value((0.17 * q2_70185)), Value(0.0), Value(G.TAU42_2371)}; invoke(t159080, NM(158), SITE(105208), t159081, uint32_t(5)); }); });
(void)({ const Value t159082 = c2_70139; invoke(t159082, NM(143), SITE(105209), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_70181) & i32(1.0)))) {
{
(void)({ const Value t159086 = ({ const Value t159083 = T4_70138; ({ const Value t159084[] = {({ Value t159085 = G.SHADE_2312; element(t159085, Jmod(e_70181, 6.0)); })}; invoke(t159083, NM(206), SITE(105210), t159084, uint32_t(1)); }); }); set(c2_70139, NM(49), t159086, SITE(105211)); t159086; });
(void)({ const Value t159087 = c2_70139; invoke(t159087, NM(141), SITE(105212), nullptr, uint32_t(0)); });
(void)({ const Value t159088 = c2_70139; ({ const Value t159089[] = {add(x_70183, Value((0.8 * q2_70185))), y_70184, Value((0.62 * q2_70185)), Value((0.16 * q2_70185)), Value(0.0), Value(0.0), Value(G.TAU42_2371)}; invoke(t159088, NM(142), SITE(105213), t159089, uint32_t(7)); }); });
(void)({ const Value t159090 = c2_70139; invoke(t159090, NM(143), SITE(105214), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 82033
Value w11482(const Call& c) { (void)c;     Value __70445 = c[0]; Value e_70446 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_70446)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_70446) * 8.0)))}), listed({Value((truthy(double(i32(num(e_70446)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_70446) * 8.0)))})});
}
// poolhotel 82835
Value w11570(const Call& c) { Globals& G = *now_; (void)c;     Value K_70928 = c[0]; Value i_70929 = c[1]; Value T4_70930 = c[2]; 
Value P14_70931 = ({ const Value t161378[] = {K_70928, get(T4_70930, NM(90), SITE(106462)), add(({ const Value t161379 = K_70928; ({ const Value t161380[] = {({ const Value t161381 = get(K_70928, NM(101), SITE(106463)); ({ const Value t161382[] = {get(i_70929, NM(64), SITE(106464))}; invoke(t161381, NM(344), SITE(106465), t161382, uint32_t(1)); }); }), get(i_70929, NM(88), SITE(106466))}; invoke(t161379, NM(269), SITE(106467), t161380, uint32_t(2)); }); }), Value(1.0)), get(T4_70930, NM(200), SITE(106468)), get(T4_70930, NM(204), SITE(106469))}; call(G.pen5_2079, undefined, t161378, uint32_t(5)); }); Value mat5_70932 = ({ const Value t161383[] = {K_70928}; call(G.near6_2076, undefined, t161383, uint32_t(1)); }); const Value t161384 = K_70928; needObject(t161384); Value L3_70933 = get(t161384, NM(154), SITE(106470)); double w_70934 = 52.0; double a2_70935 = (-26.0); Value wall4_70936 = ({ const Value t161385[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_70932, undefined, t161385, uint32_t(1)); });
(void)({ const double t161386 = 0.9; set(get(K_70928, NM(110), SITE(106471)), NM(144), Value(t161386), SITE(106472)); t161386; });
(void)({ const Value t161387 = P14_70931; ({ const Value t161388[] = {listed({listed({Value(a2_70935), Value(0.0)}), listed({Value(a2_70935), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_70935 + w_70934)), Value(30.0)}), listed({Value((a2_70935 + w_70934)), Value(0.0)})}), wall4_70936}; invoke(t161387, NM(461), SITE(106473), t161388, uint32_t(2)); }); });
{ double f3_70937 = 0.0;
for (; (f3_70937 < 8.0); (f3_70937 = (f3_70937 + 1.0))) {
{
double y_70938 = (5.0 + (f3_70937 * 3.2));
(void)({ const Value t161390 = P14_70931; ({ const Value t161391[] = {listed({listed({Value((a2_70935 + 1.0)), Value(y_70938)}), listed({Value((a2_70935 + 1.0)), Value((y_70938 + 1.7))}), listed({Value(0.0), Value(((y_70938 + 1.7) + ((0.4 * f3_70937) / 2.0))), Value(((a2_70935 + w_70934) - 1.0)), Value((y_70938 + 1.7))}), listed({Value(((a2_70935 + w_70934) - 1.0)), Value(y_70938)}), listed({Value(0.0), Value((y_70938 + ((0.4 * f3_70937) / 2.0))), Value((a2_70935 + 1.0)), Value(y_70938)})}), ({ const Value t161392 = K_70928; ({ const Value t161393[] = {({ const Value t161394 = K_70928; ({ const Value t161395[] = {({ const Value t161396 = L3_70933; ({ const Value t161397[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t161396, NM(237), SITE(106474), t161397, uint32_t(1)); }); }), get(L3_70933, NM(246), SITE(106475)), Value(0.2)}; invoke(t161394, NM(199), SITE(106476), t161395, uint32_t(3)); }); })}; invoke(t161392, NM(198), SITE(106477), t161393, uint32_t(1)); }); }), Value(false)}; invoke(t161390, NM(461), SITE(106478), t161391, uint32_t(3)); }); });
if (less(get(L3_70933, NM(189), SITE(106479)), Value(0.01), 1)) {
{ double e_70939 = 0.0;
for (; (e_70939 < 16.0); (e_70939 = (e_70939 + 1.0))) {
{
Value on13_70940 = ({ const Value t161399 = L3_70933; ({ const Value t161400[] = {({ const Value t161401[] = {get(i_70929, NM(86), SITE(106480)), Value(f3_70937), Value(e_70939)}; call(G.hash_29, undefined, t161401, uint32_t(3)); }), ({ const Value t161402[] = {get(i_70929, NM(86), SITE(106481)), Value(e_70939), Value((f3_70937 + 9.0))}; call(G.hash_29, undefined, t161402, uint32_t(3)); })}; invoke(t161399, NM(239), SITE(106482), t161400, uint32_t(2)); }); });
if (less(on13_70940, Value(0.03), 1)) {
(void)({ const Value t161403 = P14_70931; ({ const Value t161404[] = {Value(((a2_70935 + 2.0) + (e_70939 * 3.1))), Value(((y_70938 + 0.1) + ({ double t161405 = (0.2 * f3_70937); (t161405 * (1.0 - (std::fabs((e_70939 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t161406 = K_70928; ({ const Value t161407[] = {G.WARM16_2431, Value((0.84 * num(on13_70940)))}; invoke(t161406, NM(198), SITE(106483), t161407, uint32_t(2)); }); }), Value(false)}; invoke(t161403, NM(212), SITE(106484), t161404, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t161408 = P14_70931; ({ const Value t161409[] = {({ const Value t161410 = global(NM(136), SITE(106485)); ({ const Value t161411[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11571, "", 2, {Value(a2_70935)}, 2))}; invoke(t161410, NM(80), SITE(106486), t161411, uint32_t(2)); }); }), wall4_70936, Value(1.4)}; invoke(t161408, NM(213), SITE(106487), t161409, uint32_t(3)); }); });
(void)({ const Value t161412 = P14_70931; ({ const Value t161413[] = {Value((a2_70935 - 2.0)), Value(0.0), Value((w_70934 + 4.0)), Value(3.6), ({ const Value t161414[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_70932, undefined, t161414, uint32_t(1)); })}; invoke(t161412, NM(212), SITE(106488), t161413, uint32_t(5)); }); });
(void)({ const Value t161415 = P14_70931; ({ const Value t161416[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t161417 = K_70928; ({ const Value t161418[] = {({ const Value t161419 = K_70928; ({ const Value t161420[] = {({ const Value t161421 = L3_70933; ({ const Value t161422[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t161421, NM(237), SITE(106489), t161422, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t161423 = L3_70933; ({ const Value t161424[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t161423, NM(81), SITE(106490), t161424, uint32_t(4)); }); }))))}; invoke(t161419, NM(199), SITE(106491), t161420, uint32_t(3)); }); })}; invoke(t161417, NM(198), SITE(106492), t161418, uint32_t(1)); }); })}; invoke(t161415, NM(212), SITE(106493), t161416, uint32_t(5)); }); });
(void)({ Value t161427 = get(i_70929, NM(86), SITE(106494)); f229(K_70928, P14_70931, Value((-9.0)), 0.0, 18.0, 3.2, t161427, ({ const Value t161425 = L3_70933; ({ const Value t161426[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t161425, NM(81), SITE(106495), t161426, uint32_t(4)); }); })); });
(void)({ const Value t161428[] = {K_70928, P14_70931, TX(8103), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_2074, NM(788), SITE(106496)), Value(1.0)}; call(G.neonText2_2082, undefined, t161428, uint32_t(8)); });
for (Walk t161429(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t161429.next();) { Value x_70943 = t161429.now();
(void)({ double t161431 = (10.0 + double(i32(num(x_70943)) & i32(3.0))); Value t161432 = add(x_70943, Value(40.0)); f2832(K_70928, P14_70931, x_70943, Value(t161431), t161432, ({ const Value t161430[] = {G.LEAF3_2432}; call(mat5_70932, undefined, t161430, uint32_t(1)); }), TX(2034)); });
}
(void)({ const Value t161433 = P14_70931; ({ const Value t161434[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t161435[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_70932, undefined, t161435, uint32_t(1)); })}; invoke(t161433, NM(212), SITE(106497), t161434, uint32_t(5)); }); });
(void)({ const Value t161436 = P14_70931; ({ const Value t161437[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t161438[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_70932, undefined, t161438, uint32_t(1)); }), Value(false)}; invoke(t161436, NM(212), SITE(106498), t161437, uint32_t(6)); }); });
(void)({ const Value t161439 = P14_70931; ({ const Value t161440[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t161441[] = {G.CREAM4_2433}; call(mat5_70932, undefined, t161441, uint32_t(1)); }), Value(1.6)}; invoke(t161439, NM(213), SITE(106499), t161440, uint32_t(3)); }); });
if (truthy(({ const Value t161442[] = {K_70928}; call(G.fair2_2445, undefined, t161442, uint32_t(1)); }))) {
{ double e_70944 = 0.0;
for (; (e_70944 < 4.0); (e_70944 = (e_70944 + 1.0))) {
{
(void)({ const Value t161444[] = {P14_70931, Value((13.0 + (e_70944 * 3.4))), ({ const Value t161445[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_70932, undefined, t161445, uint32_t(1)); }), Value(double(i32(e_70944) & i32(1.0)))}; call(G.lounger_2352, undefined, t161444, uint32_t(4)); });
(void)({ const Value t161446[] = {K_70928, P14_70931, Value((14.4 + (e_70944 * 3.4))), Value(2.3), ({ const Value t161447[] = {({ Value t161448 = G.SHADE_2312; element(t161448, e_70944); })}; call(mat5_70932, undefined, t161447, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2353, undefined, t161446, uint32_t(6)); });
}
} }
}
return undefined;
}
// under 84128
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71113 = c[0]; const Value t161625 = c[1]; needObject(t161625); Value put6_71114 = get(t161625, NM(427), SITE(106663)); Value r_71115 = get(t161625, NM(108), SITE(106664)); Value seed2_71116 = get(t161625, NM(86), SITE(106665)); Value name_71117 = get(t161625, NM(18), SITE(106666)); Value fuel2_71118 = get(t161625, NM(420), SITE(106667)); 
double a2_71119 = (900.0 + (200.0 * num(call(r_71115, undefined, nullptr, uint32_t(0))))); double b_71120 = ({ double t161626 = (num(get(c2_71113, NM(154), SITE(106668))) - 900.0); (t161626 - (200.0 * num(call(r_71115, undefined, nullptr, uint32_t(0))))); }); Value n3_71121 = ({ const Value t161627[] = {Value(Jround(((b_71120 - a2_71119) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp_25, undefined, t161627, uint32_t(3)); }); Value rest5_71122 = ({ const Value t161628 = G.KINDS6_2498; ({ const Value t161629[] = {Value(function(w11660, "", 1, {}, 2))}; invoke(t161628, NM(4), SITE(106669), t161629, uint32_t(1)); }); });
{ double i_71131 = (num(lengthOf(rest5_71122, SITE(106670))) - 1.0);
for (; (i_71131 > 0.0); (i_71131 = (i_71131 - 1.0))) {
{
double k_71132 = std::floor(({ Value t161631 = call(r_71115, undefined, nullptr, uint32_t(0)); (num(t161631) * (i_71131 + 1.0)); }));
(void)({ const Value t161632 = listed({element(rest5_71122, k_71132), element(rest5_71122, i_71131)}); const Value t161633 = listOf(t161632); ({ const Value t161634 = element(t161633, 0.0); put(rest5_71122, Value(i_71131), t161634); t161634; }); ({ const Value t161635 = element(t161633, 1.0); put(rest5_71122, Value(k_71132), t161635); t161635; }); t161632; });
}
} }
Value list4_71123 = ({ const Value t161636 = rest5_71122; ({ const Value t161637[] = {Value(0.0), Value((num(n3_71121) - 1.0))}; invoke(t161636, NM(197), SITE(106671), t161637, uint32_t(2)); }); });
(void)({ const Value t161638 = list4_71123; ({ const Value t161639[] = {Value(std::floor((num(call(r_71115, undefined, nullptr, uint32_t(0))) * num(n3_71121)))), Value(0.0), TX(144)}; invoke(t161638, NM(292), SITE(106672), t161639, uint32_t(3)); }); });
double free4_71124 = ({ double t161641 = ((b_71120 - a2_71119) - (2.0 * G.IN2_2495)); (t161641 - ({ double t161640 = (num(n3_71121) - 1.0); (t161640 * G.WALL3_2496); })); }); Value sum5_71125 = ({ const Value t161642 = list4_71123; ({ const Value t161643[] = {Value(function(w11661, "", 2, {}, 2)), Value(0.0)}; invoke(t161642, NM(478), SITE(106673), t161643, uint32_t(2)); }); }); Value halls_71126 = Value(array());
Box* x_71127 = box(Value((a2_71119 + G.IN2_2495)));
(void)({ const Value t161644 = list4_71123; ({ const Value t161645[] = {Value(function(w11662, "", 2, {Value(free4_71124), sum5_71125, halls_71126, c2_71113, Value(reinterpret_cast<uint64_t>(x_71127), 0), seed2_71116}, 2))}; invoke(t161644, NM(12), SITE(106674), t161645, uint32_t(1)); }); });
Value t_71128 = ({ const Value t161646[] = {TX(45), Value(a2_71119), made(SHAPE(1777), {Value((b_71120 - a2_71119)), add(get(c2_71113, NM(78), SITE(106675)), Value(b_71120)), call(name_71117, undefined, nullptr, uint32_t(0)), halls_71126, Value(std::floor((num(call(r_71115, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put6_71114, undefined, t161646, uint32_t(3)); });
(void)({ const Value t161647 = t_71128; set(c2_71113, NM(1272), t161647, SITE(106676)); t161647; });
(void)({ const Value t161648 = f2918(t_71128, TX(1744)); set(t_71128, NM(2917), t161648, SITE(106677)); t161648; });
Value h4_71129 = ({ const Value t161649 = halls_71126; ({ const Value t161650[] = {Value(function(w11663, "", 1, {}, 2))}; invoke(t161649, NM(332), SITE(106678), t161650, uint32_t(1)); }); });
(void)({ const Value t161651[] = {Value(({ Value t161653 = ({ const Value t161652[] = {get(h4_71129, NM(75), SITE(106679)), get(h4_71129, NM(76), SITE(106680)), Value((0.36 + (0.28 * num(call(r_71115, undefined, nullptr, uint32_t(0))))))}; call(G.mix_26, undefined, t161652, uint32_t(3)); }); (num(t161653) - num(get(c2_71113, NM(78), SITE(106681)))); })), TX(1744)}; call(fuel2_71118, undefined, t161651, uint32_t(2)); });
return t_71128;
}
// pipes 84654
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71472 = c[0]; Value w_71473 = c[1]; Value h4_71474 = c[2]; Value sd_71475 = c[3]; 
{ double i_71476 = 0.0;
for (; (i_71476 < 5.0); (i_71476 = (i_71476 + 1.0))) {
{
double y_71477 = (num(h4_71474) * (0.15 + (0.16 * i_71476))); Value q2_71478 = ({ Value t162257 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t162257, Jmod(num(add(sd_71475, Value(i_71476))), 3.0)); });
(void)({ const Value t162258 = B12_71472; ({ const Value t162259[] = {listed({listed({Value(((-num(w_71473)) / 2.0)), Value(y_71477)}), listed({Value((num(w_71473) / 2.0)), Value(y_71477)})}), q2_71478, Value((num(h4_71474) * 0.07))}; invoke(t162258, NM(204), SITE(107020), t162259, uint32_t(3)); }); });
(void)({ const Value t162260 = B12_71472; ({ const Value t162261[] = {listed({listed({Value(((-num(w_71473)) / 2.0)), Value((y_71477 + (num(h4_71474) * 0.02)))}), listed({Value((num(w_71473) / 2.0)), Value((y_71477 + (num(h4_71474) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_71474) * 0.012)), Value(0.6)}; invoke(t162260, NM(204), SITE(107021), t162261, uint32_t(4)); }); });
}
} }
{ double x_71479 = (((-num(w_71473)) / 2.0) + 3.0);
for (; ({ double t162264 = x_71479; (t162264 < (num(w_71473) / 2.0)); }); (void)(x_71479 = ({ double t162262 = x_71479; (t162262 + (num(w_71473) / 5.0)); }))) {
{
(void)({ const Value t162265 = B12_71472; ({ const Value t162266[] = {listed({listed({Value(x_71479), Value(0.0)}), listed({Value(x_71479), h4_71474})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t162265, NM(204), SITE(107022), t162266, uint32_t(3)); }); });
(void)({ const Value t162267 = B12_71472; ({ const Value t162268[] = {listed({listed({Value(x_71479), Value((num(h4_71474) * 0.9))}), listed({Value(({ double t162269 = x_71479; (t162269 + (num(w_71473) / 5.0)); })), Value((num(h4_71474) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t162267, NM(204), SITE(107023), t162268, uint32_t(3)); }); });
}
} }
(void)({ const Value t162270 = B12_71472; ({ const Value t162271[] = {Value(((-num(w_71473)) * 0.14)), Value((num(h4_71474) * 0.9)), Value((num(w_71473) * 0.3)), Value((num(h4_71474) * 0.16)), element(G.STONE3_2527, 3.0)}; invoke(t162270, NM(212), SITE(107024), t162271, uint32_t(5)); }); });
(void)({ const Value t162272 = B12_71472; ({ const Value t162273[] = {Value(((-num(w_71473)) * 0.12)), Value((num(h4_71474) * 0.93)), Value((num(w_71473) * 0.26)), Value((num(h4_71474) * 0.08)), ({ const Value t162274 = B12_71472; ({ const Value t162275[] = {G.WARM17_2520, Value(0.9), Value(0.3)}; invoke(t162274, NM(81), SITE(107025), t162275, uint32_t(3)); }); }), Value(0.0)}; invoke(t162272, NM(212), SITE(107026), t162273, uint32_t(6)); }); });
return undefined;
}
// juggler 85300
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71882 = c[0]; 
if (less(get(E2_71882, NM(905), SITE(107494)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t163230 = E2_71882; ({ const Value t163231[] = {Value(1.0), Value(0.0), made(SHAPE(1798), {TX(1110), Value(1.0), Value(2.0), TX(8216), TX(8217), Value(0.0)})}; invoke(t163230, NM(891), SITE(107495), t163231, uint32_t(3)); }); });
{ double k_71883 = 0.0;
for (; (k_71883 < 7.0); (k_71883 = (k_71883 + 1.0))) {
{
Value b_71884 = ({ const Value t163233[] = {({ Value t163234 = get(E2_71882, NM(104), SITE(107496)); add(t163234, Value((k_71883 * 0.52))); }), Value(3.64)}; call(G.flight2_2562, undefined, t163233, uint32_t(2)); });
(void)({ const Value t163235[] = {E2_71882, Value(({ double t163237 = (truthy(double(i32(num(get(b_71884, NM(97), SITE(107497)))) & i32(1.0))) ? 1.0 : (-1.0)); (t163237 * num(({ const Value t163236[] = {Value((-0.35)), Value(0.35), get(b_71884, NM(834), SITE(107498))}; call(G.mix_26, undefined, t163236, uint32_t(3)); }))); })), add(Value(1.1), get(b_71884, NM(167), SITE(107499))), ({ Value t163238 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t163238, Jmod(k_71883, 3.0)); }), Value(0.07)}; call(G.ball2_2565, undefined, t163235, uint32_t(5)); });
}
} }
for (Walk t163239(({ const Value t163241 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t163241, NM(3), SITE(107500), nullptr, uint32_t(0)); })); t163239.next();) { const Value t163240 = listOf(t163239.now()); Value i_71885 = element(t163240, 0.0); Value x_71886 = element(t163240, 1.0);
(void)({ const Value t163242[] = {E2_71882, add(Value(2.0), i_71885), x_71886, made(SHAPE(3), {element(listed({TX(782), TX(965), TX(50)}), i_71885), Value((less(x_71886, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2566, undefined, t163242, uint32_t(4)); });
}
return undefined;
}
// open5 86944
Value w11889(const Call& c) { (void)c;     Value K_72126 = c[0]; Value t_72127 = c[1]; 
return ({ const bool t163691 = !!truthy(get(t_72127, NM(1316), SITE(107830))); !t163691 ? Value(t163691) : ({ const Value t163689 = get(t_72127, NM(1316), SITE(107831)); ({ const Value t163690[] = {Value(function(w11890, "", 1, {K_72126}, 2))}; invoke(t163689, NM(8), SITE(107832), t163690, uint32_t(1)); }); }); });
}
// b 87233
Value w11900(const Call& c) { (void)c;   const Value q2_72130 = c.fn->held_()[0];  Value z_72148 = c[0]; 
return Value((num(({ Value t163717 = get(q2_72130, NM(1040), SITE(107865)); add(t163717, Value(f11898(z_72148, q2_72130))); })) - 14.0));
}
// role 87720
Value w11917(const Call& c) { (void)c;     Value q2_72185 = c[0]; Value i_72186 = c[1]; 
return (less(get(q2_72185, NM(91), SITE(107898)), Value(0.0), 1) ? i_72186 : Value((less(get(q2_72185, NM(91), SITE(107897)), Value(0.0), 0) ? ((num(get(q2_72185, NM(1566), SITE(107896))) - 1.0) - num(i_72186)) : 4.0)));
}
// lander 89731
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K_72885 = c[0]; Value i_72886 = c[1]; Value T4_72887 = c[2]; 
Value P14_72888 = ({ const Value t165689[] = {K_72885, i_72886, T4_72887}; call(G.begin2_2737, undefined, t165689, uint32_t(3)); }); Value mat5_72889 = ({ const Value t165690[] = {K_72885, T4_72887}; call(G.matOf_2754, undefined, t165690, uint32_t(2)); }); const Value t165691 = K_72885; needObject(t165691); Value c2_72890 = get(t165691, NM(110), SITE(108991)); Value r_72891 = get(T4_72887, NM(108), SITE(108992));
(void)({ const Value t165692 = P14_72888; ({ const Value t165693[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t165692, NM(213), SITE(108993), t165693, uint32_t(3)); }); });
for (Walk t165694(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t165694.next();) { Value x_72892 = t165694.now();
(void)({ const Value t165695 = P14_72888; ({ const Value t165696[] = {listed({listed({Value((num(x_72892) - 0.5)), Value(0.12)}), listed({add(x_72892, Value(0.5)), Value(0.12)}), listed({add(x_72892, Value(0.3)), Value(0.0)}), listed({Value((num(x_72892) - 0.3)), Value(0.0)})}), ({ const Value t165697[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_72889, undefined, t165697, uint32_t(1)); })}; invoke(t165695, NM(211), SITE(108994), t165696, uint32_t(2)); }); });
}
(void)({ const Value t165698 = P14_72888; ({ const Value t165699[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t165700[] = {G.GOLD3_2735}; call(mat5_72889, undefined, t165700, uint32_t(1)); })}; invoke(t165698, NM(211), SITE(108995), t165699, uint32_t(2)); }); });
(void)({ const Value t165701 = P14_72888; ({ const Value t165702[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t165703 = T4_72887; ({ const Value t165704[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t165703, NM(206), SITE(108996), t165704, uint32_t(1)); }); }), Value(0.8)}; invoke(t165701, NM(213), SITE(108997), t165702, uint32_t(3)); }); });
(void)({ const Value t165705 = P14_72888; ({ const Value t165706[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t165707[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_72889, undefined, t165707, uint32_t(1)); })}; invoke(t165705, NM(211), SITE(108998), t165706, uint32_t(2)); }); });
(void)({ const Value t165708 = P14_72888; ({ const Value t165709[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t165710[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_72889, undefined, t165710, uint32_t(1)); })}; invoke(t165708, NM(211), SITE(108999), t165709, uint32_t(2)); }); });
(void)({ const Value t165711 = P14_72888; ({ const Value t165712[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t165713[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_72889, undefined, t165713, uint32_t(1)); })}; invoke(t165711, NM(211), SITE(109000), t165712, uint32_t(2)); }); });
(void)({ const Value t165714 = P14_72888; ({ const Value t165715[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t165716[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_72889, undefined, t165716, uint32_t(1)); })}; invoke(t165714, NM(211), SITE(109001), t165715, uint32_t(2)); }); });
(void)({ const Value t165717 = P14_72888; ({ const Value t165718[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t165717, NM(213), SITE(109002), t165718, uint32_t(1)); }); });
(void)({ const Value t165719 = P14_72888; ({ const Value t165720[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t165721[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_72889, undefined, t165721, uint32_t(1)); }), Value(true)}; invoke(t165719, NM(215), SITE(109003), t165720, uint32_t(5)); }); });
if (less(({ const Value t165722[] = {Value(1.0)}; call(r_72891, undefined, t165722, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t165723 = G.littles11_2759; ({ const Value t165724[] = {K_72885, made(SHAPE(1831), {Value(function(w12049, "r", 1, {r_72891}, 2)), get(i_72886, NM(86), SITE(109004))}), made(SHAPE(1832), {({ const Value t165725 = P14_72888; ({ const Value t165726[] = {Value(9.0)}; invoke(t165725, NM(90), SITE(109005), t165726, uint32_t(1)); }); }), ({ const Value t165727 = P14_72888; ({ const Value t165728[] = {Value(0.0)}; invoke(t165727, NM(207), SITE(109006), t165728, uint32_t(1)); }); }), get(P14_72888, NM(200), SITE(109007)), get(T4_72887, NM(204), SITE(109008))})}; invoke(t165723, NM(2933), SITE(109009), t165724, uint32_t(3)); }); });
}
for (Walk t165729(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t165729.next();) { const Value t165730 = listOf(t165729.now()); Value x_72894 = element(t165730, 0.0); Value s2_72895 = element(t165730, 1.0);
(void)({ const Value t165731[] = {K_72885, add(get(i_72886, NM(64), SITE(109010)), x_72894), ({ Value t165732 = get(i_72886, NM(88), SITE(109011)); add(t165732, Value((less(x_72894, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t165733 = object(2); t165733->put(NM(96), Value((truthy(double(i32(num(s2_72895)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t165733, ({ const Value t165734[] = {K_72885, get(i_72886, NM(64), SITE(109012)), add(Value(Jmod(num(get(i_72886, NM(86), SITE(109013))), 7.0)), s2_72895)}; call(G.leap2_2748, undefined, t165734, uint32_t(3)); })); Value{t165733}; })}; call(G.who_2747, undefined, t165731, uint32_t(4)); });
}
(void)({ c2_72890; undefined; });
return undefined;
}
// function 90688
Value w12148(const Call& c) { (void)c;     Value v_73384 = c[0]; 
return Value(double(i32(num(v_73384)) >> (u32(3.0) & 31)));
}
// torii 90796
Value w12160(const Call& c) { Globals& G = *now_; (void)c;     Value K_73492 = c[0]; Value P14_73493 = c[1]; Value x_73494 = c[2]; Value h4_73495 = c[3]; Value t167098 = c[4]; if (t167098.undef()) t167098 = G.VERM_2787; Value q2_73496 = t167098; Value t167099 = c[5]; if (t167099.undef()) t167099 = Value(object()); Value o_73497 = t167099; 
Value f3_73498 = ({ const Value t167101 = get(o_73497, NM(143), SITE(109788)); truthy(t167101) ? t167101 : ({ const Value t167100[] = {K_73492}; call(G.near6_2076, undefined, t167100, uint32_t(1)); }); }); Value col_73499 = ({ const Value t167102[] = {q2_73496}; call(f3_73498, undefined, t167102, uint32_t(1)); }); Value dk_73500 = ({ const Value t167103[] = {((equal(get(o_73497, NM(173), SITE(109790)), Value(1.0)) || !truthy(get(o_73497, NM(173), SITE(109791)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_73497, NM(173), SITE(109789)))}; call(f3_73498, undefined, t167103, uint32_t(1)); }); double s2_73501 = (num(h4_73495) * 0.36); double w_73502 = (num(h4_73495) * 0.042); double W8_73503 = (num(h4_73495) * 0.66); double y_73504 = (num(h4_73495) * 0.9); Value P210_73505 = P14_73493;

(void)({ const Value t167104 = P14_73493; ({ const Value t167105[] = {Value(({ double t167106 = (num(x_73494) - s2_73501); (t167106 - (num(h4_73495) * 0.1)); })), Value((num(h4_73495) * 0.7)), Value(((s2_73501 + (num(h4_73495) * 0.1)) * 2.0)), Value((num(h4_73495) * 0.056)), col_73499}; invoke(t167104, NM(212), SITE(109792), t167105, uint32_t(5)); }); });
(void)f12161((-1.0), P210_73505, x_73494, s2_73501, w_73502, y_73504, col_73499);
(void)f12161(1.0, P210_73505, x_73494, s2_73501, w_73502, y_73504, col_73499);
(void)({ const Value t167107 = P14_73493; ({ const Value t167108[] = {Value((num(x_73494) - (num(h4_73495) * 0.03))), Value((num(h4_73495) * 0.75)), Value((num(h4_73495) * 0.06)), Value((num(h4_73495) * 0.14)), col_73499}; invoke(t167107, NM(212), SITE(109793), t167108, uint32_t(5)); }); });
(void)({ const Value t167109 = P14_73493; ({ const Value t167110[] = {Value((num(x_73494) - (W8_73503 * 0.9))), Value((num(h4_73495) * 0.88)), Value((W8_73503 * 1.8)), Value((num(h4_73495) * 0.046)), col_73499}; invoke(t167109, NM(212), SITE(109794), t167110, uint32_t(5)); }); });
(void)({ const Value t167111 = P14_73493; ({ const Value t167112[] = {listed({listed({Value((num(x_73494) - W8_73503)), Value(({ double t167113 = (num(h4_73495) * 0.965); (t167113 + (num(h4_73495) * 0.03)); }))}), listed({Value((num(x_73494) - (W8_73503 * 0.5))), Value((num(h4_73495) * 0.925)), x_73494, Value((num(h4_73495) * 0.925))}), listed({add(x_73494, Value((W8_73503 * 0.5))), Value((num(h4_73495) * 0.925)), add(x_73494, Value(W8_73503)), Value(({ double t167114 = (num(h4_73495) * 0.965); (t167114 + (num(h4_73495) * 0.03)); }))}), listed({add(x_73494, Value((W8_73503 * 1.02))), Value(({ double t167115 = (num(h4_73495) * 1.02); (t167115 + (num(h4_73495) * 0.02)); }))}), listed({add(x_73494, Value((W8_73503 * 0.5))), Value((num(h4_73495) * 0.985)), x_73494, Value((num(h4_73495) * 0.985))}), listed({Value((num(x_73494) - (W8_73503 * 0.5))), Value((num(h4_73495) * 0.985)), Value((num(x_73494) - (W8_73503 * 1.02))), Value(({ double t167116 = (num(h4_73495) * 1.02); (t167116 + (num(h4_73495) * 0.02)); }))})}), (truthy(get(o_73497, NM(872), SITE(109795))) ? col_73499 : dk_73500)}; invoke(t167111, NM(461), SITE(109796), t167112, uint32_t(2)); }); });
if (!truthy(get(o_73497, NM(872), SITE(109797)))) {
for (Walk t167117(listed({Value((-1.0)), Value(1.0)})); t167117.next();) { Value d_73508 = t167117.now();
(void)({ const Value t167118 = P14_73493; ({ const Value t167119[] = {Value((num(add(x_73494, Value((num(d_73508) * s2_73501)))) - (w_73502 * 1.15))), Value(0.0), Value((w_73502 * 2.3)), Value((num(h4_73495) * 0.075)), dk_73500}; invoke(t167118, NM(212), SITE(109798), t167119, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t167120 = get(o_73497, NM(18), SITE(109799)); !truthy(t167120) ? t167120 : Value(((num(h4_73495) * num(get(P14_73493, NM(200), SITE(109800)))) > 34.0)); }))) {
{
(void)({ const Value t167121 = P14_73493; ({ const Value t167122[] = {Value((num(x_73494) - (num(h4_73495) * 0.055))), Value((num(h4_73495) * 0.745)), Value((num(h4_73495) * 0.11)), Value((num(h4_73495) * 0.15)), ({ const Value t167123[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_73498, undefined, t167123, uint32_t(1)); })}; invoke(t167121, NM(212), SITE(109801), t167122, uint32_t(5)); }); });
(void)({ const Value t167124[] = {K_73492, P14_73493, get(o_73497, NM(18), SITE(109802)), x_73494, Value((num(h4_73495) * 0.89)), Value((num(h4_73495) * 0.065)), ({ const Value t167125 = K_73492; ({ const Value t167126[] = {({ const Value t167127 = get(K_73492, NM(154), SITE(109803)); ({ const Value t167128[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t167127, NM(237), SITE(109804), t167128, uint32_t(1)); }); })}; invoke(t167125, NM(198), SITE(109805), t167126, uint32_t(1)); }); })}; call(G.down2_2801, undefined, t167124, uint32_t(7)); });
}
}
if (truthy(get(o_73497, NM(1636), SITE(109806)))) {
(void)({ const Value t167129[] = {K_73492, P14_73493, Value((num(x_73494) - s2_73501)), add(x_73494, Value(s2_73501)), Value((num(h4_73495) * 0.7)), Value((num(h4_73495) * 0.06))}; call(G.rope_2814, undefined, t167129, uint32_t(6)); });
}
return undefined;
}
// function 91058
Value w12199(const Call& c) { (void)c;   const Value mid6_73725 = c.fn->held_()[0];  Value a3_73731 = c[0]; Value b_73732 = c[1]; 
return Value(({ double t167532 = std::fabs((num(get(a3_73731, NM(64), SITE(109956))) - num(mid6_73725))); (t167532 - std::fabs((num(get(b_73732, NM(64), SITE(109957))) - num(mid6_73725)))); }));
}
// tint 94807
Value w12378(const Call& c) { (void)c;   const Value f3_74912 = c.fn->held_()[0];  Value q2_74917 = c[0]; 
return (((equal(Value(kindOf(q2_74917)), TX(88)) && equal(element(q2_74917, 0.0), TX(1332))) && equal(lengthOf(q2_74917, SITE(111412)), Value(7.0))) ? ({ const Value t170370[] = {f12376(q2_74917)}; call(f3_74912, undefined, t170370, uint32_t(1)); }) : q2_74917);
}
// hex5 94814
Value w12380(const Call& c) { (void)c;     Value q2_74920 = c[0]; 
return add(TX(1332), ({ const Value t170375 = ({ const Value t170373 = q2_74920; ({ const Value t170374[] = {Value(function(w12381, "", 1, {}, 2))}; invoke(t170373, NM(41), SITE(111419), t170374, uint32_t(1)); }); }); ({ const Value t170376[] = {TX(26)}; invoke(t170375, NM(42), SITE(111420), t170376, uint32_t(1)); }); }));
}
// surfers 95588
Value w12467(const Call& c) { Globals& G = *now_; (void)c;     Value K_75487 = c[0]; Value q2_75488 = c[1]; Value T4_75489 = c[2]; 
(void)({ const Value t172079[] = {K_75487, get(q2_75488, NM(64), SITE(112418)), get(q2_75488, NM(88), SITE(112419)), get(q2_75488, NM(92), SITE(112420)), Value(40.0), Value(1.1), Value(object()), Value(function(w12468, "", 3, {K_75487, q2_75488, T4_75489}, 2))}; call(G.goes_2912, undefined, t172079, uint32_t(8)); });
return undefined;
}
// species 96468
Value w12560(const Call& c) { (void)c;     Value r_75940 = c[0]; 
return (less(r_75940, Value(0.55), 0) ? listed({TX(2239), Value(5.0), Value(9.0)}) : (less(r_75940, Value(0.8), 0) ? listed({TX(2246), Value(6.0), Value(10.0)}) : listed({TX(2298), Value(5.0), Value(7.0)})));
}
// function 96890
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value e_75951 = c[0]; 
return ({ const Value t173059 = ({ const Value t173057[] = {e_75951}; call(G.fair4_2990, undefined, t173057, uint32_t(1)); }); !truthy(t173059) ? t173059 : Value(!truthy(({ const Value t173058[] = {e_75951}; call(G.white_2992, undefined, t173058, uint32_t(1)); }))); });
}
// bow2 97127
Value w12587(const Call& c) { (void)c;     Value p_76014 = c[0]; Value o_76015 = c[1]; 
Value k_76016 = (less(o_76015, Value(0.0), 0) ? get(p_76014, NM(2960), SITE(113016)) : get(p_76014, NM(1395), SITE(113017))); double d_76017 = std::fabs(num(o_76015));
if ((!less(k_76016, Value(0.00002), 1) || (d_76017 < 60.0))) {
return o_76015;
}
double R3_76018 = ((0.9 / num(k_76016)) - 60.0);
return Value((Jsign(num(o_76015)) * (60.0 + (R3_76018 * std::tanh(((d_76017 - 60.0) / R3_76018))))));
}
// metro 98295
Value w12675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_76426 = c[0]; const Value t173939 = c[1]; needObject(t173939); Value h4_76427 = get(t173939, NM(167), SITE(113606)); Value o_76428 = get(t173939, NM(94), SITE(113607)); Value T4_76429 = c[2]; Value E2_76430 = c[3]; Value s2_76431 = c[4]; Value time_76432 = c[5]; 
for (Walk t173940(listed({Value(0.0), Value(1.0)})); t173940.next();) { Value k_76433 = t173940.now();
{
Value t_76434 = ({ Value t173941 = get(l_76426, NM(75), SITE(113608)); f54(t173941, get(l_76426, NM(76), SITE(113609)), k_76433, time_76432); });
if (!truthy(t_76434)) {
continue;
}

(void)({ const Value t173942 = get(t_76434, NM(156), SITE(113610)); set(self, NM(542), t173942, SITE(113611)); t173942; });
{ double j_76444 = 0.0;
for (; ({ double t173944 = j_76444; less(Value(t173944), get(G.METRO_239, NM(155), SITE(113612)), 0); }); (j_76444 = (j_76444 + 1.0))) {
{
Value X_76445 = ({ Value t173947 = get(t_76434, NM(0), SITE(113613)); add(t173947, Value(({ double t173946 = ((less(get(t_76434, NM(96), SITE(113615)), Value(0.0), 1) ? ({ double t173945 = (num(get(G.METRO_239, NM(155), SITE(113614))) - 1.0); (t173945 - j_76444); }) : j_76444) + 0.5); (t173946 * num(get(G.METRO_239, NM(154), SITE(113616)))); }))); });
if ((less(X_76445, Value((num(s2_76431) - 60.0)), 0) || less(X_76445, add(s2_76431, Value(1900.0)), 1))) {
continue;
}
Value f3_76446 = f12676(add(X_76445, Value((num(get(t_76434, NM(96), SITE(113617))) * 9.85))), h4_76427, o_76428, l_76426, T4_76429, k_76433, E2_76430); Value b_76447 = f12676(Value((num(X_76445) - (num(get(t_76434, NM(96), SITE(113618))) * 9.85))), h4_76427, o_76428, l_76426, T4_76429, k_76433, E2_76430);
if (truthy(({ const Value t173948 = f3_76446; !truthy(t173948) ? t173948 : b_76447; }))) {
(void)({ const Value t173949 = self; ({ const Value t173950[] = {TX(8442), Value(j_76444), get(G.METRO_239, NM(155), SITE(113619)), f3_76446, b_76447, Value(function(w12677, "", 0, {}, 2)), Value((num(X_76445) - num(s2_76431))), Value(0.0)}; invoke(t173949, NM(2575), SITE(113620), t173950, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// up 100521
Value w12841(const Call& c) { (void)c;      
return TX(8478);
}
// h4 100522
Value w12844(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77544 = c.fn->held_()[0]; const Value s2_77543 = c.fn->held_()[1];  Value e_77561 = restArgs(c, 0); 
return ({ Arr* t176501 = array(4); t176501->push(Value(88.0)); t176501->push(n3_77544); t176501->push(add(s2_77543, Value(2.0))); spread(t176501, e_77561); const Value t176501r = call(G.hash_29, undefined, t176501->a, uint32_t(t176501->n)); keep(t176501); t176501r; });
}
// function 100606
Value w12850(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77540 = c.fn->held_()[0]; const Value SHEET3_77548 = c.fn->held_()[1]; const Value PAINTS2_77550 = c.fn->held_()[2];  Value q2_77588 = c[0]; 
(void)({ const Value t176511 = K_77540; ({ const Value t176512[] = {q2_77588, Value(3.2), Value(2.8), element(SHEET3_77548, 1.0), made(SHAPE(1889), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t176513[] = {element(PAINTS2_77550, 3.0), Value(0.95)}; call(G.dim5_3137, undefined, t176513, uint32_t(2)); })})}; invoke(t176511, NM(1664), SITE(114852), t176512, uint32_t(5)); }); });
(void)({ const Value t176514 = K_77540; ({ const Value t176515[] = {add(q2_77588, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3138, NM(1672), SITE(114853))}; invoke(t176514, NM(215), SITE(114854), t176515, uint32_t(5)); }); });
(void)({ const Value t176516 = K_77540; ({ const Value t176517[] = {add(q2_77588, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3138, NM(189), SITE(114855))}; invoke(t176516, NM(215), SITE(114856), t176517, uint32_t(5)); }); });
{ double i_77589 = 0.0;
for (; (i_77589 < 7.0); (i_77589 = (i_77589 + 1.0))) {
(void)({ const Value t176519 = K_77540; ({ const Value t176520[] = {({ Value t176521 = add(q2_77588, Value(3.0)); add(t176521, Value((i_77589 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t176522 = add(q2_77588, Value(3.3)); add(t176522, Value((i_77589 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t176519, NM(550), SITE(114857), t176520, uint32_t(8)); }); });
} }
return undefined;
}
// u 102420
double f13042(Value v_78468, double x_78466, Value e_78465) { 
return (x_78466 + (({ Value t178160 = add(v_78468, Value(6.0)); (num(t178160) * num(get(e_78465, NM(749), SITE(115898)))); }) / 12.0));
}
// function 102701
Value w13134(const Call& c) { (void)c;   const Value o_78896 = c.fn->held_()[0]; const Value x_78902 = c.fn->held_()[1];  Value f3_78903 = c[0]; 
return Value((num(add(({ const Value t178689[] = {f3_78903}; call(o_78896, undefined, t178689, uint32_t(1)); }), x_78902)) - 0.06));
}
// o 102707
Value w13138(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_78907 = c.fn->held_()[0]; const Value z_78909 = c.fn->held_()[1];  Value f3_78915 = c[0]; 
return ({ const Value t178709 = self; ({ const Value t178710[] = {get(Q_78907, NM(91), SITE(116234)), f3_78915, z_78909}; invoke(t178709, NM(373), SITE(116235), t178710, uint32_t(3)); }); });
}
// add10 103117
Value f13195(Value key7_79246, double w_79247, double lo_79248, double hi_79249, double want_79250, Value paint4_79251, Value sun_79252, Value D9_79242) { if (missing(sun_79252)) sun_79252 = Value(false); 
if (!truthy(({ const Value t179243 = D9_79242; ({ const Value t179244[] = {key7_79246}; invoke(t179243, NM(10), SITE(116774), t179244, uint32_t(1)); }); }))) {
(void)({ const Value t179245 = D9_79242; ({ const Value t179246[] = {key7_79246, made(SHAPE(1931), {key7_79246, Value(w_79247), Value(lo_79248), Value(hi_79249), Value(30.0), Value(want_79250), paint4_79251, TX(150), sun_79252})}; invoke(t179245, NM(162), SITE(116775), t179246, uint32_t(2)); }); });
}
return undefined;
}
// make4 103385
Value w13223(const Call& c) { (void)c;     Value q2_79389 = c[0]; Value roof4_79390 = c[1]; Value how_79391 = c[2]; 
return made(SHAPE(1932), {get(q2_79389, NM(1689), SITE(116875)), get(q2_79389, NM(584), SITE(116876)), get(q2_79389, NM(304), SITE(116877)), get(q2_79389, NM(610), SITE(116878)), get(q2_79389, NM(611), SITE(116879)), get(q2_79389, NM(612), SITE(116880)), get(q2_79389, NM(30), SITE(116881)), get(q2_79389, NM(167), SITE(116882)), get(q2_79389, NM(110), SITE(116883)), get(q2_79389, NM(575), SITE(116884)), get(q2_79389, NM(143), SITE(116885)), get(q2_79389, NM(38), SITE(116886)), get(q2_79389, NM(429), SITE(116887)), get(q2_79389, NM(40), SITE(116888)), get(q2_79389, NM(223), SITE(116889)), get(q2_79389, NM(97), SITE(116890)), ({ const Value t179400 = roof4_79390; truthy(t179400) ? t179400 : null; }), how_79391, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// sheet4 104130
Value w13245(const Call& c) { Globals& G = *now_; (void)c;     Value w_79471 = c[0]; Value h4_79472 = c[1]; 
double W8_79473 = Jmax(64.0, (std::ceil((num(w_79471) / 64.0)) * 64.0)); double H6_79474 = Jmax(64.0, (std::ceil((num(h4_79472) / 64.0)) * 64.0)); double k_79475 = ((W8_79473 * 4096.0) + H6_79474);
Value c2_79476 = ({ const Value t179568 = G.scratch_3264; ({ const Value t179569[] = {Value(k_79475)}; invoke(t179568, NM(159), SITE(116997), t179569, uint32_t(1)); }); });
if (!truthy(c2_79476)) {
{
Value e_79477 = ({ const Value t179570 = global(NM(31), SITE(116998)); ({ const Value t179571[] = {TX(310)}; invoke(t179570, NM(604), SITE(116999), t179571, uint32_t(1)); }); });
(void)({ const double t179572 = W8_79473; set(e_79477, NM(51), Value(t179572), SITE(117000)); t179572; });
(void)({ const double t179573 = H6_79474; set(e_79477, NM(344), Value(t179573), SITE(117001)); t179573; });
(void)({ const Value t179574 = G.scratch_3264; ({ const Value t179575[] = {Value(k_79475), (c2_79476 = ({ const Value t179576 = e_79477; ({ const Value t179577[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t179576, NM(605), SITE(117002), t179577, uint32_t(2)); }); }))}; invoke(t179574, NM(162), SITE(117003), t179575, uint32_t(2)); }); });
}
}
return c2_79476;
}
// back 107068
Value w13491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_80395 = c[0]; Value m3_80396 = c[1]; 
return ({ Obj* t181658 = object(3); copyInto(t181658, p_80395); t181658->put(NM(0), Value(({ Value t181659 = get(p_80395, NM(0), SITE(118706)); (num(t181659) - (num(get(p_80395, NM(97), SITE(118707))) * num(m3_80396))); }))); t181658->put(NM(88), ({ Value t181660 = get(p_80395, NM(88), SITE(118708)); add(t181660, Value((num(get(p_80395, NM(110), SITE(118709))) * num(m3_80396)))); })); Value{t181658}; });
}
// sunned 107561
Value w13573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_80918 = c[0]; Value out9_80919 = c[1]; Value p_80920 = c[2]; Value o_80921 = c[3]; Value H6_80922 = c[4]; Value a2_80923 = c[5]; Value b_80924 = c[6]; Value y02_80925 = c[7]; Value u0_80926 = c[8]; Value u1_80927 = c[9]; 
Value c2_80928 = get(i_80918, NM(1698), SITE(119885));
if (truthy(({ const Value t182667 = ({ const Value t182666 = ({ const Value t182664 = ({ const Value t182663 = get(self, NM(299), SITE(119886)); truthy(t182663) ? t182663 : Value(less(get(c2_80928, NM(612), SITE(119887)), Value(1.0), 0)); }); truthy(t182664) ? t182664 : Value(less(get(c2_80928, NM(612), SITE(119888)), Value(90.0), 1)); }); truthy(t182666) ? t182666 : Value((({ Value t182665 = get(c2_80928, NM(610), SITE(119889)); (num(t182665) - num(get(c2_80928, NM(304), SITE(119890)))); }) > 60.0)); }); truthy(t182667) ? t182667 : Value(equal(get(i_80918, NM(9), SITE(119891)), TX(652))); }))) {
return undefined;
}
Value w_80929 = get(self, NM(30), SITE(119892)); Value X_80930 = get(i_80918, NM(90), SITE(119893)); double sg_80931 = (less(o_80921, Value(0.0), 0) ? (-1.0) : 1.0); double q2_80932 = std::fabs(num(o_80921)); Value e_80933 = ((sg_80931 < 0.0) ? get(p_80920, NM(1647), SITE(119894)) : get(p_80920, NM(1648), SITE(119895))); double g1_80934 = (truthy(({ const bool t182674 = less(Value(q2_80932), add(e_80933, Value(4.0)), 0); t182674 ? Value(t182674) : get(w_80929, NM(71), SITE(119898)); })) ? 0.0 : (num(({ const Value t182668[] = {Value((({ Value t182673 = ({ const Value t182669 = self; ({ const Value t182670[] = {p_80920, Value(sg_80931), Value((q2_80932 + 3.0)), X_80930}; invoke(t182669, NM(1148), SITE(119896), t182670, uint32_t(4)); }); }); (num(t182673) - num(({ const Value t182671 = self; ({ const Value t182672[] = {p_80920, Value(sg_80931), Value(Jmax((q2_80932 - 3.0), 0.1)), X_80930}; invoke(t182671, NM(1148), SITE(119897), t182672, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t182668, uint32_t(3)); })) * sg_80931)); Value g2_80935 = ({ const Value t182675[] = {Value((({ Value t182680 = ({ const Value t182676 = w_80929; ({ const Value t182677[] = {add(X_80930, Value(6.0))}; invoke(t182676, NM(344), SITE(119899), t182677, uint32_t(1)); }); }); (num(t182680) - num(({ const Value t182678 = w_80929; ({ const Value t182679[] = {Value((num(X_80930) - 6.0))}; invoke(t182678, NM(344), SITE(119900), t182679, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t182675, uint32_t(3)); }); Value lean5_80936 = listed({Value(({ double t182681 = (num(get(p_80920, NM(110), SITE(119901))) * g1_80934); (t182681 + (num(get(p_80920, NM(97), SITE(119902))) * num(g2_80935))); })), Value(({ double t182682 = (num(get(p_80920, NM(97), SITE(119903))) * g1_80934); (t182682 - (num(get(p_80920, NM(110), SITE(119904))) * num(g2_80935))); }))}); bool slim2_80937 = (({ Value t182683 = get(c2_80928, NM(610), SITE(119905)); (num(t182683) - num(get(c2_80928, NM(304), SITE(119906)))); }) < 12.0); Value mid6_80938 = listed({({ Value t182686 = get(p_80920, NM(0), SITE(119907)); add(t182686, Value(({ Value t182685 = get(p_80920, NM(110), SITE(119908)); (num(t182685) * num(({ const Value t182684[] = {p_80920, o_80921}; call(G.bow2_3029, undefined, t182684, uint32_t(2)); }))); }))); }), ({ Value t182689 = get(p_80920, NM(88), SITE(119909)); add(t182689, Value(({ Value t182688 = get(p_80920, NM(97), SITE(119910)); (num(t182688) * num(({ const Value t182687[] = {p_80920, o_80921}; call(G.bow2_3029, undefined, t182687, uint32_t(2)); }))); }))); })}); double v0_80939 = (less(get(c2_80928, NM(611), SITE(119914)), Value(0.0), 0) ? ({ Value t182691 = get(c2_80928, NM(612), SITE(119911)); (num(t182691) / ({ Value t182690 = get(c2_80928, NM(612), SITE(119912)); (num(t182690) - num(get(c2_80928, NM(611), SITE(119913)))); })); }) : 1.0); double low9_80940 = Jmax(0.0, num(get(c2_80928, NM(611), SITE(119915)))); Value V3_80941 = Value(array());
(void)({ y02_80925; undefined; });
for (Walk t182692(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t182692.next();) { const Value t182693 = listOf(t182692.now()); Value u_80942 = element(t182693, 0.0); Value v_80943 = element(t182693, 1.0);
(void)({ const Value t182694 = V3_80941; ({ Arr* t182695 = array(6); spread(t182695, (slim2_80937 ? listed({element(mid6_80938, 0.0), Value((num(H6_80922) - num(get(out9_80919, NM(33), SITE(119916))))), element(mid6_80938, 1.0)}) : listed({element((truthy(u_80942) ? b_80924 : a2_80923), 0.0), Value((num(H6_80922) - num(get(out9_80919, NM(33), SITE(119917))))), element((truthy(u_80942) ? b_80924 : a2_80923), 1.0)}))); t182695->push((truthy(u_80942) ? u1_80927 : u0_80926)); t182695->push(Value((truthy(v_80943) ? v0_80939 : 0.0))); t182695->push((slim2_80937 ? (truthy(u_80942) ? get(c2_80928, NM(610), SITE(119918)) : get(c2_80928, NM(304), SITE(119919))) : Value(0.0))); t182695->push((truthy(v_80943) ? Value(low9_80940) : get(c2_80928, NM(612), SITE(119920)))); spread(t182695, lean5_80936); const Value t182695r = invoke(t182694, NM(5), SITE(119921), t182695->a, uint32_t(t182695->n)); keep(t182695); t182695r; }); });
}
(void)({ const Value t182699 = ({ const Value t182696 = get(self, NM(286), SITE(119922)); ({ const Value t182697[] = {TX(1345), ({ const Value t182698[] = {V3_80941}; construct(global(NM(490), SITE(119923)), t182698, uint32_t(1)); })}; invoke(t182696, NM(1702), SITE(119924), t182697, uint32_t(2)); }); }); set(i_80918, NM(1017), t182699, SITE(119925)); t182699; });
return undefined;
}
// quad2 107578
Value f13579(Value a2_80974, Value b_80975, Value d_80976, Value e_80977, double k_80978, Value L3_80947, Value pt_80956, Value C5_80953, Value W8_80957) { 
return ({ const Value t182742 = L3_80947; ({ const Value t182743[] = {({ Arr* t182744 = array(1); spread(t182744, a2_80974); const Value t182744r = call(pt_80956, undefined, t182744->a, uint32_t(t182744->n)); keep(t182744); t182744r; }), ({ Arr* t182745 = array(1); spread(t182745, b_80975); const Value t182745r = call(pt_80956, undefined, t182745->a, uint32_t(t182745->n)); keep(t182745); t182745r; }), ({ Arr* t182746 = array(1); spread(t182746, d_80976); const Value t182746r = call(pt_80956, undefined, t182746->a, uint32_t(t182746->n)); keep(t182746); t182746r; }), ({ Arr* t182747 = array(1); spread(t182747, e_80977); const Value t182747r = call(pt_80956, undefined, t182747->a, uint32_t(t182747->n)); keep(t182747); t182747r; }), ({ const Value t182748 = C5_80953; ({ const Value t182749[] = {Value(function(w13580, "", 1, {Value(k_80978)}, 2))}; invoke(t182748, NM(41), SITE(119959), t182749, uint32_t(1)); }); }), Value(0.0), ({ Arr* t182750 = array(1); spread(t182750, a2_80974); const Value t182750r = call(W8_80957, undefined, t182750->a, uint32_t(t182750->n)); keep(t182750); t182750r; }), ({ Arr* t182751 = array(1); spread(t182751, b_80975); const Value t182751r = call(W8_80957, undefined, t182751->a, uint32_t(t182751->n)); keep(t182751); t182751r; }), ({ Arr* t182752 = array(1); spread(t182752, d_80976); const Value t182752r = call(W8_80957, undefined, t182752->a, uint32_t(t182752->n)); keep(t182752); t182752r; }), ({ Arr* t182753 = array(1); spread(t182753, e_80977); const Value t182753r = call(W8_80957, undefined, t182753->a, uint32_t(t182753->n)); keep(t182753); t182753r; })}; invoke(t182742, NM(1606), SITE(119960), t182743, uint32_t(10)); }); });
}
// at14 107672
Value w13593(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double X_81102 = num(c.fn->held_()[0]); const Value i_81085 = c.fn->held_()[1]; const double ca_81092 = num(c.fn->held_()[2]); const Value out9_81086 = c.fn->held_()[3]; const Value o_81104 = c.fn->held_()[4]; const double sa_81093 = num(c.fn->held_()[5]);  Value x_81111 = c[0]; 
Value q2_81112 = ({ const Value t182932 = self; ({ const Value t182933[] = {Value((X_81102 - ((num(get(i_81085, NM(91), SITE(120112))) * num(x_81111)) * ca_81092))), out9_81086}; invoke(t182932, NM(156), SITE(120113), t182933, uint32_t(2)); }); }); Value l_81113 = ({ const Value t182934[] = {q2_81112, add(o_81104, Value((num(x_81111) * sa_81093)))}; call(G.bow2_3029, undefined, t182934, uint32_t(2)); });
return listed({({ Value t182935 = get(q2_81112, NM(0), SITE(120114)); add(t182935, Value((num(get(q2_81112, NM(110), SITE(120115))) * num(l_81113)))); }), Value(({ Value t182936 = get(q2_81112, NM(186), SITE(120116)); (num(t182936) - num(get(out9_81086, NM(33), SITE(120117)))); })), ({ Value t182937 = get(q2_81112, NM(88), SITE(120118)); add(t182937, Value((num(get(q2_81112, NM(97), SITE(120119))) * num(l_81113)))); })});
}
// shade8 107706
Value f13600(Value q3_81169, double f3_81170) { 
return listed({Value((num(element(q3_81169, 0.0)) * f3_81170)), Value((num(element(q3_81169, 1.0)) * f3_81170)), Value((num(element(q3_81169, 2.0)) * f3_81170))});
}
// footAt 107754
Value w13610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81207 = c[0]; Value o_81208 = c[1]; 
Value p_81209 = ({ Obj* t183063 = object(2); t183063->put(NM(64), s2_81207); copyInto(t183063, ({ const Value t183064 = get(self, NM(104), SITE(120235)); ({ const Value t183065[] = {s2_81207, Value(object())}; invoke(t183064, NM(963), SITE(120236), t183065, uint32_t(2)); }); })); Value{t183063}; }); double z_81210 = (30.0 - num(({ const Value t183066[] = {p_81209, o_81208}; call(G.bow2_3029, undefined, t183066, uint32_t(2)); })));
double low9_81211 = 1000000000.0;
for (Walk t183067(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t183067.next();) { Value e_81212 = t183067.now();
(void)(low9_81211 = ({ double t183071 = low9_81211; Jmin(t183071, num(({ const Value t183068 = self; ({ const Value t183069[] = {({ Obj* t183070 = object(2); copyInto(t183070, p_81209); t183070->put(NM(64), add(s2_81207, e_81212)); Value{t183070}; }), Value((-1.0)), Value((-num(o_81208))), Value(z_81210)}; invoke(t183068, NM(739), SITE(120237), t183069, uint32_t(4)); }); }))); }));
}
return Value(low9_81211);
}
// move 108080
Value w13631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_81310 = c[0]; Value ds_81311 = c[1]; Value dt_81312 = c[2]; Value a2_81313 = c[3]; 
double z_81314 = Jmax(600.0, (num(get(e_81310, NM(88), SITE(120759))) - num(ds_81311))); Value d_81315 = ({ const Value t183489[] = {Value((num(get(e_81310, NM(1370), SITE(120760))) - num(a2_81313)))}; call(G.wrap_3417, undefined, t183489, uint32_t(1)); });
if ((std::fabs(num(d_81315)) < 1.45)) {
(void)({ const Value t183490 = e_81310; const Value t183492 = get(t183490, NM(1370), SITE(120761)); const Value t183493 = add(t183492, Value((num(d_81315) * ((num(get(e_81310, NM(88), SITE(120762))) / z_81314) - 1.0)))); set(t183490, NM(1370), t183493, SITE(120763)); t183493; });
}
(void)({ const Value t183494 = e_81310; const Value t183496 = get(t183494, NM(1370), SITE(120764)); const double t183497 = (num(t183496) - ((num(({ const Value t183501 = ({ Value t183499; t183499 = ({ const Value t183500 = get(self, NM(1238), SITE(120765)); if (t183500.none()) goto L183498; element(t183500, 0.0); }); L183498: t183499; }); truthy(t183501) ? t183501 : Value(0.0); })) * num(dt_81312)) / z_81314)); set(t183494, NM(1370), Value(t183497), SITE(120766)); t183497; });
(void)({ const double t183502 = z_81314; set(e_81310, NM(88), Value(t183502), SITE(120767)); t183502; });
(void)({ const Value t183503 = e_81310; const Value t183505 = get(t183503, NM(64), SITE(120768)); const Value t183506 = add(t183505, ds_81311); set(t183503, NM(64), t183506, SITE(120769)); t183506; });
return undefined;
}
// function 109881
Value w13733(const Call& c) { (void)c;   const Value P14_81698 = c.fn->held_()[0]; const Value s2_81699 = c.fn->held_()[1];   
return f4411(P14_81698, Value((num(s2_81699) * 34.0)), Value(107.0), 1.0, TX(2489), undefined, undefined, undefined);
}
// nose 110542
Value w13783(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81839 = c[0]; 
(void)({ const Value t185110 = P14_81839; ({ const Value t185111[] = {({ const Value t185112[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3453, undefined, t185112, uint32_t(7)); }), TX(1346), Value(0.25)}; invoke(t185110, NM(166), SITE(121456), t185111, uint32_t(3)); }); });
(void)({ Value t185113 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4418(P14_81839, t185113, TX(35), made(SHAPE(1994), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t185114 = P14_81839; ({ const Value t185115[] = {TX(8630), Value(2.6), TX(1415), Value(1.0)}; invoke(t185114, NM(168), SITE(121457), t185115, uint32_t(4)); }); });
(void)({ const Value t185116[] = {P14_81839, Value(201.0), Value(104.0)}; call(G.wipe2_3468, undefined, t185116, uint32_t(3)); });
(void)({ const Value t185117 = P14_81839; ({ const Value t185118[] = {TX(8631), Value(0.7), TX(2484), Value(0.7)}; invoke(t185117, NM(168), SITE(121458), t185118, uint32_t(4)); }); });
Value d_81840 = ({ const Value t185119[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3453, undefined, t185119, uint32_t(7)); });
(void)({ const Value t185120[] = {P14_81839, d_81840, Value(96.0), Value(128.0)}; call(G.hole2_3476, undefined, t185120, uint32_t(4)); });
(void)({ const Value t185121[] = {P14_81839, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2503), Value(0.7), Value(1.4)}; call(G.slats_3475, undefined, t185121, uint32_t(9)); });
(void)({ const Value t185122 = P14_81839; ({ const Value t185123[] = {d_81840, Value(1.6), TX(1414), Value(0.8)}; invoke(t185122, NM(168), SITE(121459), t185123, uint32_t(4)); }); });
for (Walk t185124(listed({Value(82.0), Value(102.0)})); t185124.next();) { Value x_81841 = t185124.now();
{
(void)({ const Value t185125 = P14_81839; ({ const Value t185126[] = {TX(173), ({ const Value t185127[] = {Value((num(x_81841) - 8.0)), Value(98.0), add(x_81841, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3451, undefined, t185127, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t185125, NM(225), SITE(121460), t185126, uint32_t(3)); }); });
(void)({ const Value t185128 = P14_81839; ({ const Value t185129[] = {({ const Value t185130[] = {Value((num(x_81841) - 8.0)), Value(98.0), add(x_81841, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3451, undefined, t185130, uint32_t(5)); }), Value(1.2), TX(1414), Value(1.0)}; invoke(t185128, NM(1775), SITE(121461), t185129, uint32_t(4)); }); });
}
}
(void)({ const Value t185131 = P14_81839; ({ const Value t185132[] = {TX(1839), ({ const Value t185133[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3451, undefined, t185133, uint32_t(5)); })}; invoke(t185131, NM(225), SITE(121462), t185132, uint32_t(2)); }); });
(void)({ const Value t185134 = P14_81839; ({ const Value t185135[] = {({ const Value t185136[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3451, undefined, t185136, uint32_t(5)); }), TX(2489)}; invoke(t185134, NM(76), SITE(121463), t185135, uint32_t(2)); }); });
(void)({ const Value t185137[] = {P14_81839, Value(48.0), Value(72.0), TX(1437), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6335, undefined, t185137, uint32_t(7)); });
(void)({ const Value t185138 = P14_81839; ({ const Value t185139[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t185138, NM(547), SITE(121464), t185139, uint32_t(4)); }); });
for (Walk t185140(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t185140.next();) { Value x_81842 = t185140.now();
(void)({ const Value t185141 = P14_81839; ({ const Value t185142[] = {({ const Value t185143[] = {Value((num(x_81842) - 3.0)), Value(352.0), add(x_81842, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3451, undefined, t185143, uint32_t(5)); }), TX(1417)}; invoke(t185141, NM(166), SITE(121465), t185142, uint32_t(2)); }); });
}
(void)({ const Value t185144 = P14_81839; ({ const Value t185145[] = {({ const Value t185146[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3451, undefined, t185146, uint32_t(5)); }), TX(1417)}; invoke(t185144, NM(76), SITE(121466), t185145, uint32_t(2)); }); });
return undefined;
}
// nose 111447
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81976 = c[0]; 
(void)({ Value t186223 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4418(P14_81976, t186223, TX(32), made(SHAPE(1993), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t186225 = ({ const Value t186224[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3450, undefined, t186224, uint32_t(4)); }); f4398(P14_81976, t186225, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t186226 = P14_81976; ({ const Value t186227[] = {TX(1839), ({ const Value t186228[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3451, undefined, t186228, uint32_t(5)); })}; invoke(t186226, NM(225), SITE(121764), t186227, uint32_t(2)); }); });
(void)({ const Value t186229 = P14_81976; ({ const Value t186230[] = {({ const Value t186231[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3451, undefined, t186231, uint32_t(5)); }), Value(0.6), TX(2484), Value(0.6)}; invoke(t186229, NM(168), SITE(121765), t186230, uint32_t(4)); }); });
(void)({ const Value t186232[] = {P14_81976, ({ const Value t186233[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3451, undefined, t186233, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3476, undefined, t186232, uint32_t(4)); });
(void)({ const Value t186234[] = {P14_81976, Value(34.0), Value(53.0), TX(2503), Value(73.0), Value(64.0)}; call(G.bump2_6335, undefined, t186234, uint32_t(6)); });
(void)({ const Value t186235[] = {P14_81976, Value(44.0)}; call(G.keip_3522, undefined, t186235, uint32_t(2)); });
return undefined;
}
// back 113967
Value w14037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82463 = c[0]; 
for (Walk t188963(listed({Value((-34.0)), Value(34.0)})); t188963.next();) { Value x_82465 = t188963.now();
{
(void)f4446(P14_82463, x_82465, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t188964 = P14_82463; ({ const Value t188965[] = {({ const Value t188966[] = {Value((num(x_82465) - 25.0)), Value(72.0), add(x_82465, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3451, undefined, t188966, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t188964, NM(166), SITE(122645), t188965, uint32_t(2)); }); });
{ double i_82466 = 0.0;
for (; (i_82466 < 5.0); (i_82466 = (i_82466 + 1.0))) {
(void)({ const Value t188968 = P14_82463; ({ const Value t188969[] = {glue({TX(1626), Value((num(x_82465) - 23.0)), TX(25), Value((80.0 + (i_82466 * 9.0))), TX(2481), add(x_82465, Value(23.0)), TX(25), Value((80.0 + (i_82466 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t188968, NM(168), SITE(122646), t188969, uint32_t(4)); }); });
} }
(void)({ const Value t188970 = P14_82463; ({ const Value t188971[] = {({ const Value t188972[] = {Value((num(x_82465) - 25.0)), Value(72.0), add(x_82465, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3451, undefined, t188972, uint32_t(5)); }), Value(2.2), TX(2521), Value(1.0)}; invoke(t188970, NM(168), SITE(122647), t188971, uint32_t(4)); }); });
}
}
Value t_82464 = ({ const Value t188973[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3451, undefined, t188973, uint32_t(5)); });
(void)({ const Value t188974 = P14_82463; ({ const Value t188975[] = {t_82464, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t188974, NM(166), SITE(122648), t188975, uint32_t(2)); }); });
(void)({ const Value t188976 = P14_82463; ({ const Value t188977[] = {t_82464, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t188976, NM(201), SITE(122649), t188977, uint32_t(4)); }); });
for (Walk t188978(listed({Value((-20.0)), Value(18.0)})); t188978.next();) { Value x_82467 = t188978.now();
(void)({ const Value t188979 = P14_82463; ({ const Value t188980[] = {glue({TX(1626), x_82467, TX(8860), add(x_82467, Value(3.0)), TX(8861)}), Value(0.6), TX(1415), Value(0.4)}; invoke(t188979, NM(168), SITE(122650), t188980, uint32_t(4)); }); });
}
(void)({ const Value t188981 = P14_82463; ({ const Value t188982[] = {t_82464, Value(0.6), TX(1415), Value(0.7)}; invoke(t188981, NM(168), SITE(122651), t188982, uint32_t(4)); }); });
(void)({ const Value t188983[] = {P14_82463, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(8754), Value(false), Value(2.0)}; call(G.lam_6332, undefined, t188983, uint32_t(5)); });
(void)({ const Value t188984 = P14_82463; ({ const Value t188985[] = {({ const Value t188986[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3451, undefined, t188986, uint32_t(5)); }), TX(2534), Value(0.9)}; invoke(t188984, NM(166), SITE(122652), t188985, uint32_t(3)); }); });
return undefined;
}
// secOf 116599
Value w14170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83143 = c[0]; Value t193920 = c[1]; if (t193920.undef()) t193920 = Value(1.0); Value from3_83144 = t193920; 
Value a2_83145 = ({ const Value t193921[] = {s2_83143}; call(G.list_3602, undefined, t193921, uint32_t(1)); }); Value out9_83146 = Value(array());
{ Value i_83147 = from3_83144;
for (; ({ Value t193923 = i_83147; less(t193923, lengthOf(a2_83145, SITE(124329)), 0); }); (i_83147 = Value((num(i_83147) + 1.0)))) {
{
Value p_83148 = element(a2_83145, i_83147); Value q2_83149 = element(a2_83145, add(i_83147, Value(1.0)));
(void)({ const Value t193924 = out9_83146; ({ const Value t193925[] = {listed({element(p_83148, 0.0), element(p_83148, 1.0)})}; invoke(t193924, NM(5), SITE(124330), t193925, uint32_t(1)); }); });
if (!truthy(q2_83149)) {
break;
}
Value u_83150 = ({ const Value t193926 = element(a2_83145, (num(i_83147) - 1.0)); truthy(t193926) ? t193926 : p_83148; }); Value v_83151 = ({ const Value t193927 = element(a2_83145, add(i_83147, Value(2.0))); truthy(t193927) ? t193927 : listed({Value((-num(element(p_83148, 0.0)))), element(p_83148, 1.0)}); }); double l_83153 = f14171(p_83148, q2_83149); Value A3_83155 = f14172(u_83150, p_83148, q2_83149, element(p_83148, 2.0), q2_83149, p_83148, l_83153); Value B12_83156 = f14172(p_83148, q2_83149, v_83151, element(q2_83149, 2.0), q2_83149, p_83148, l_83153);
if (!truthy(({ const Value t193928 = element(p_83148, 2.0); !truthy(t193928) ? t193928 : element(q2_83149, 2.0); }))) {
for (Walk t193929(listed({Value(0.33), Value(0.67)})); t193929.next();) { Value k_83163 = t193929.now();
{
double k2_83164 = (num(k_83163) * num(k_83163)); double k3_83165 = (k2_83164 * num(k_83163));
(void)({ const Value t193930 = out9_83146; ({ const Value t193931[] = {listed({({ const Value t193932[] = {Value(f14173(0.0, k3_83165, k2_83164, p_83148, k_83163, A3_83155, q2_83149, B12_83156))}; call(G.R_3601, undefined, t193932, uint32_t(1)); }), ({ const Value t193933[] = {Value(f14173(1.0, k3_83165, k2_83164, p_83148, k_83163, A3_83155, q2_83149, B12_83156))}; call(G.R_3601, undefined, t193933, uint32_t(1)); })})}; invoke(t193930, NM(5), SITE(124331), t193931, uint32_t(1)); }); });
}
}
}
}
} }
return out9_83146;
}
// dash 117480
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83409 = c[0]; 
(void)({ const Value t195769 = P14_83409; ({ const Value t195770[] = {({ const Value t195771[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3610, undefined, t195771, uint32_t(5)); }), TX(1415)}; invoke(t195769, NM(166), SITE(124954), t195770, uint32_t(2)); }); });
(void)({ const Value t195772 = P14_83409; ({ const Value t195773[] = {({ const Value t195774[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3610, undefined, t195774, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t195772, NM(201), SITE(124955), t195773, uint32_t(4)); }); });
(void)({ const Value t195775 = P14_83409; ({ const Value t195776[] = {({ const Value t195777[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3610, undefined, t195777, uint32_t(4)); }), TX(1415)}; invoke(t195775, NM(166), SITE(124956), t195776, uint32_t(2)); }); });
Value d_83410 = ({ const Value t195778[] = {TX(10124)}; call(G.shut_3607, undefined, t195778, uint32_t(1)); });
(void)({ const Value t195779 = P14_83409; ({ const Value t195780[] = {d_83410, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t195779, NM(166), SITE(124957), t195780, uint32_t(2)); }); });
(void)({ const Value t195781 = P14_83409; ({ const Value t195782[] = {d_83410, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t195781, NM(201), SITE(124958), t195782, uint32_t(4)); }); });
(void)({ const Value t195783 = P14_83409; ({ const Value t195784[] = {({ const Value t195785[] = {TX(10125)}; call(G.shut_3607, undefined, t195785, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t195783, NM(201), SITE(124959), t195784, uint32_t(4)); }); });
(void)({ const Value t195786 = P14_83409; ({ const Value t195787[] = {({ const Value t195788[] = {TX(10126)}; call(G.shut_3607, undefined, t195788, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t195786, NM(201), SITE(124960), t195787, uint32_t(4)); }); });
(void)({ const Value t195789 = P14_83409; ({ const Value t195790[] = {({ const Value t195791[] = {TX(10127)}; call(G.run4_3608, undefined, t195791, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t195789, NM(168), SITE(124961), t195790, uint32_t(4)); }); });
(void)({ const Value t195792 = P14_83409; ({ const Value t195793[] = {({ const Value t195794[] = {TX(10128)}; call(G.run4_3608, undefined, t195794, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t195792, NM(168), SITE(124962), t195793, uint32_t(4)); }); });
(void)({ const Value t195795 = P14_83409; ({ const Value t195796[] = {({ const Value t195797[] = {TX(10129)}; call(G.shut_3607, undefined, t195797, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t195795, NM(166), SITE(124963), t195796, uint32_t(2)); }); });
(void)({ const Value t195798 = P14_83409; ({ const Value t195799[] = {({ const Value t195800[] = {TX(10130)}; call(G.run4_3608, undefined, t195800, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t195798, NM(168), SITE(124964), t195799, uint32_t(4)); }); });
(void)({ const Value t195801[] = {P14_83409, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_3618, undefined, t195801, uint32_t(7)); });
(void)({ const Value t195802 = P14_83409; ({ const Value t195803[] = {({ const Value t195804[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_3610, undefined, t195804, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t195802, NM(166), SITE(124965), t195803, uint32_t(2)); }); });
(void)({ const Value t195805 = P14_83409; ({ const Value t195806[] = {({ const Value t195807[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3609, undefined, t195807, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t195805, NM(166), SITE(124966), t195806, uint32_t(2)); }); });
(void)({ const Value t195808 = P14_83409; ({ const Value t195809[] = {TX(10131), Value(0.7), TX(2521), Value(0.8)}; invoke(t195808, NM(168), SITE(124967), t195809, uint32_t(4)); }); });
(void)({ const Value t195810 = P14_83409; ({ const Value t195811[] = {({ const Value t195812[] = {TX(10132)}; call(G.shut_3607, undefined, t195812, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t195810, NM(201), SITE(124968), t195811, uint32_t(4)); }); });
(void)({ const Value t195813[] = {P14_83409, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_3618, undefined, t195813, uint32_t(7)); });
(void)({ const Value t195814[] = {P14_83409, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_3618, undefined, t195814, uint32_t(7)); });
(void)({ const Value t195815 = P14_83409; ({ const Value t195816[] = {({ const Value t195817[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_3610, undefined, t195817, uint32_t(5)); }), TX(1415)}; invoke(t195815, NM(166), SITE(124969), t195816, uint32_t(2)); }); });
(void)({ const Value t195818 = P14_83409; ({ const Value t195819[] = {({ const Value t195820[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_3610, undefined, t195820, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t195818, NM(166), SITE(124970), t195819, uint32_t(3)); }); });
(void)({ const Value t195821 = P14_83409; ({ const Value t195822[] = {({ const Value t195823[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3609, undefined, t195823, uint32_t(3)); }), TX(2503), Value(0.8)}; invoke(t195821, NM(166), SITE(124971), t195822, uint32_t(3)); }); });
(void)({ const Value t195824 = P14_83409; ({ const Value t195825[] = {({ const Value t195826[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3609, undefined, t195826, uint32_t(3)); }), TX(2503), Value(0.8)}; invoke(t195824, NM(166), SITE(124972), t195825, uint32_t(3)); }); });
(void)({ const Value t195827 = P14_83409; ({ const Value t195828[] = {({ const Value t195829[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_3610, undefined, t195829, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t195827, NM(166), SITE(124973), t195828, uint32_t(2)); }); });
for (Walk t195830(listed({Value(33.4), Value(41.8), Value(50.2)})); t195830.next();) { Value x_83411 = t195830.now();
{
(void)({ const Value t195831 = P14_83409; ({ const Value t195832[] = {({ const Value t195833[] = {x_83411, Value((-46.2)), Value(3.0)}; call(G.ov2_3609, undefined, t195833, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t195831, NM(166), SITE(124974), t195832, uint32_t(2)); }); });
(void)({ const Value t195834 = P14_83409; ({ const Value t195835[] = {glue({TX(1626), x_83411, TX(10133)}), Value(0.7), TX(2521), Value(0.8)}; invoke(t195834, NM(168), SITE(124975), t195835, uint32_t(4)); }); });
}
}
(void)({ const Value t195836 = P14_83409; ({ const Value t195837[] = {({ const Value t195838[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_3610, undefined, t195838, uint32_t(5)); }), TX(22), Value(0.85)}; invoke(t195836, NM(166), SITE(124976), t195837, uint32_t(3)); }); });
return undefined;
}
// rear 118659
Value w14257(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83599 = c[0]; 
(void)({ const Value t198165[] = {P14_83599, ({ const Value t198166[] = {TX(10576)}; call(G.run4_3608, undefined, t198166, uint32_t(1)); }), Value(2.1), TX(2502)}; call(G.tube6_3631, undefined, t198165, uint32_t(4)); });
(void)({ const Value t198167[] = {P14_83599, TX(10577), Value(3.4), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t198167, uint32_t(5)); });
(void)({ const Value t198168 = P14_83599; ({ const Value t198169[] = {({ const Value t198170[] = {TX(10578)}; call(G.run4_3608, undefined, t198170, uint32_t(1)); }), Value(0.9), TX(2502), Value(1.0)}; invoke(t198168, NM(1775), SITE(125741), t198169, uint32_t(4)); }); });
(void)({ const Value t198171 = P14_83599; ({ const Value t198172[] = {({ const Value t198173[] = {TX(10579)}; call(G.half2_3605, undefined, t198173, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t198171, NM(166), SITE(125742), t198172, uint32_t(2)); }); });
Value t_83600 = ({ const Value t198174[] = {TX(10580)}; call(G.half2_3605, undefined, t198174, uint32_t(1)); });
(void)({ const Value t198175 = P14_83599; ({ const Value t198176[] = {t_83600}; invoke(t198175, NM(166), SITE(125743), t198176, uint32_t(1)); }); });
(void)({ const Value t198177 = P14_83599; ({ const Value t198178[] = {t_83600, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(1.0), TX(1749), Value(0.1)})})}; invoke(t198177, NM(201), SITE(125744), t198178, uint32_t(4)); }); });
(void)({ const Value t198179 = P14_83599; ({ const Value t198180[] = {TX(10581), Value(2.0), TX(2502), Value(1.0)}; invoke(t198179, NM(1775), SITE(125745), t198180, uint32_t(4)); }); });
(void)({ const Value t198181[] = {P14_83599, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t198181, uint32_t(3)); });
(void)({ const Value t198182[] = {P14_83599, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3623, undefined, t198182, uint32_t(2)); });
(void)({ const Value t198183[] = {P14_83599, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3623, undefined, t198183, uint32_t(2)); });
(void)({ const Value t198184[] = {P14_83599, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t198184, uint32_t(3)); });
(void)({ const Value t198185[] = {P14_83599, Value(154.0)}; call(G.hat2_3626, undefined, t198185, uint32_t(2)); });
(void)({ const Value t198186[] = {P14_83599, ({ const Value t198187[] = {TX(10582)}; call(G.half2_3605, undefined, t198187, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3624, undefined, t198186, uint32_t(4)); });
(void)({ const Value t198188 = P14_83599; ({ const Value t198189[] = {({ const Value t198190[] = {TX(10583)}; call(G.shut_3607, undefined, t198190, uint32_t(1)); }), TX(1558)}; invoke(t198188, NM(76), SITE(125746), t198189, uint32_t(2)); }); });
(void)({ const Value t198191 = P14_83599; ({ const Value t198192[] = {({ const Value t198193[] = {TX(10583)}; call(G.shut_3607, undefined, t198193, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t198191, NM(1776), SITE(125747), t198192, uint32_t(4)); }); });
(void)({ const Value t198194 = P14_83599; ({ const Value t198195[] = {({ const Value t198196[] = {TX(10583)}; call(G.shut_3607, undefined, t198196, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t198194, NM(1775), SITE(125748), t198195, uint32_t(4)); }); });
(void)({ const Value t198197 = P14_83599; ({ const Value t198198[] = {({ const Value t198199[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3609, undefined, t198199, uint32_t(3)); }), TX(2502)}; invoke(t198197, NM(166), SITE(125749), t198198, uint32_t(2)); }); });
(void)({ const Value t198200 = P14_83599; ({ const Value t198201[] = {({ const Value t198202[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3609, undefined, t198202, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t198200, NM(201), SITE(125750), t198201, uint32_t(4)); }); });
(void)({ const Value t198203 = P14_83599; ({ const Value t198204[] = {({ const Value t198205[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3609, undefined, t198205, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t198203, NM(168), SITE(125751), t198204, uint32_t(4)); }); });
(void)({ const Value t198206 = P14_83599; ({ const Value t198207[] = {({ const Value t198208[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3609, undefined, t198208, uint32_t(3)); }), TX(1415)}; invoke(t198206, NM(166), SITE(125752), t198207, uint32_t(2)); }); });
(void)({ const Value t198209 = P14_83599; ({ const Value t198210[] = {({ const Value t198211[] = {TX(10584)}; call(G.shut_3607, undefined, t198211, uint32_t(1)); }), TX(2521)}; invoke(t198209, NM(76), SITE(125753), t198210, uint32_t(2)); }); });
(void)({ const Value t198212 = P14_83599; ({ const Value t198213[] = {({ const Value t198214[] = {TX(10584)}; call(G.shut_3607, undefined, t198214, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t198212, NM(1776), SITE(125754), t198213, uint32_t(4)); }); });
(void)({ const Value t198215 = P14_83599; ({ const Value t198216[] = {({ const Value t198217[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3609, undefined, t198217, uint32_t(3)); }), TX(2502)}; invoke(t198215, NM(76), SITE(125755), t198216, uint32_t(2)); }); });
(void)({ const Value t198218 = P14_83599; ({ const Value t198219[] = {({ const Value t198220[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_3610, undefined, t198220, uint32_t(5)); }), TX(2502)}; invoke(t198218, NM(166), SITE(125756), t198219, uint32_t(2)); }); });
(void)({ const Value t198221[] = {P14_83599, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3630, undefined, t198221, uint32_t(4)); });
(void)({ const Value t198222 = P14_83599; ({ const Value t198223[] = {({ const Value t198224[] = {TX(10585)}; call(G.half2_3605, undefined, t198224, uint32_t(1)); }), ({ const Value t198225[] = {P14_83599}; call(G.second_3632, undefined, t198225, uint32_t(1)); })}; invoke(t198222, NM(166), SITE(125757), t198223, uint32_t(2)); }); });
Value b_83601 = ({ const Value t198226[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_3610, undefined, t198226, uint32_t(5)); });
(void)({ const Value t198227 = P14_83599; ({ const Value t198228[] = {b_83601, ({ const Value t198229[] = {P14_83599}; call(G.second_3632, undefined, t198229, uint32_t(1)); })}; invoke(t198227, NM(166), SITE(125758), t198228, uint32_t(2)); }); });
(void)({ const Value t198230 = P14_83599; ({ const Value t198231[] = {b_83601, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t198230, NM(201), SITE(125759), t198231, uint32_t(4)); }); });
(void)({ const Value t198232 = P14_83599; ({ const Value t198233[] = {b_83601, Value(0.4), TX(1415), Value(0.6)}; invoke(t198232, NM(168), SITE(125760), t198233, uint32_t(4)); }); });
(void)({ const Value t198234 = P14_83599; ({ const Value t198235[] = {TX(10586), Value(0.35), TX(1415), Value(0.5)}; invoke(t198234, NM(168), SITE(125761), t198235, uint32_t(4)); }); });
Value g_83602 = ({ const Value t198236[] = {TX(10587)}; call(G.half2_3605, undefined, t198236, uint32_t(1)); });
(void)({ const Value t198237 = P14_83599; ({ const Value t198238[] = {g_83602}; invoke(t198237, NM(166), SITE(125762), t198238, uint32_t(1)); }); });
(void)({ const Value t198239 = P14_83599; ({ const Value t198240[] = {g_83602, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1749), Value(0.9)}), listed({Value(0.24), TX(1749), Value(0.5)}), listed({Value(0.3), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t198239, NM(201), SITE(125763), t198240, uint32_t(4)); }); });
(void)({ const Value t198241 = P14_83599; ({ const Value t198242[] = {g_83602, Value(0.4), TX(2484), Value(0.7)}; invoke(t198241, NM(168), SITE(125764), t198242, uint32_t(4)); }); });
(void)({ const Value t198243 = P14_83599; ({ const Value t198244[] = {TX(23), ({ const Value t198245[] = {TX(10588)}; call(G.shut_3607, undefined, t198245, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t198243, NM(225), SITE(125765), t198244, uint32_t(3)); }); });
return undefined;
}
// rear 120772
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84191 = c[0]; 
(void)({ const Value t201734 = P14_84191; ({ const Value t201735[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t201734, NM(518), SITE(127130), t201735, uint32_t(3)); }); });
(void)({ const Value t201736 = P14_84191; ({ const Value t201737[] = {TX(11306), TX(1415)}; invoke(t201736, NM(166), SITE(127131), t201737, uint32_t(2)); }); });
(void)({ const Value t201738[] = {P14_84191, ({ const Value t201739[] = {G.S26_3707}; call(G.hull5_3688, undefined, t201739, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2018), {Value(0.34)})}; call(G.shell3_3692, undefined, t201738, uint32_t(5)); });
(void)({ const Value t201740[] = {P14_84191, ({ const Value t201741[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3688, undefined, t201741, uint32_t(1)); }), ({ const Value t201742[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3688, undefined, t201742, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3693, undefined, t201740, uint32_t(6)); });
(void)({ const Value t201743 = P14_84191; ({ const Value t201744[] = {({ const Value t201745[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3688, undefined, t201745, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1407), Value(0.35)}), listed({Value(0.7), TX(1346), Value(0.12)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t201743, NM(201), SITE(127132), t201744, uint32_t(4)); }); });
(void)({ const Value t201746 = P14_84191; ({ const Value t201747[] = {TX(11307), Value(0.5), TX(2484), Value(0.75)}; invoke(t201746, NM(1775), SITE(127133), t201747, uint32_t(4)); }); });
(void)({ const Value t201748 = P14_84191; ({ const Value t201749[] = {({ const Value t201750[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3688, undefined, t201750, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t201748, NM(201), SITE(127134), t201749, uint32_t(4)); }); });
(void)({ const Value t201751 = P14_84191; ({ const Value t201752[] = {TX(11308), Value(0.4), TX(2484), Value(0.6)}; invoke(t201751, NM(1775), SITE(127135), t201752, uint32_t(4)); }); });
(void)({ const Value t201753 = P14_84191; ({ const Value t201754[] = {({ const Value t201755[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3690, undefined, t201755, uint32_t(5)); }), TX(1415)}; invoke(t201753, NM(166), SITE(127136), t201754, uint32_t(2)); }); });
(void)({ const Value t201756 = P14_84191; ({ const Value t201757[] = {({ const Value t201758[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3691, undefined, t201758, uint32_t(3)); }), TX(2521)}; invoke(t201756, NM(166), SITE(127137), t201757, uint32_t(2)); }); });
(void)({ const Value t201759 = P14_84191; ({ const Value t201760[] = {TX(11309), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t201759, NM(201), SITE(127138), t201760, uint32_t(4)); }); });
(void)({ const Value t201761 = P14_84191; ({ const Value t201762[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t201761, NM(547), SITE(127139), t201762, uint32_t(4)); }); });
(void)({ const Value t201763 = P14_84191; ({ const Value t201764[] = {TX(11310), TX(1415)}; invoke(t201763, NM(76), SITE(127140), t201764, uint32_t(2)); }); });
(void)({ const Value t201765 = P14_84191; ({ const Value t201766[] = {TX(11311), Value(0.7), TX(1414), Value(0.85)}; invoke(t201765, NM(1775), SITE(127141), t201766, uint32_t(4)); }); });
(void)({ const Value t201767 = P14_84191; ({ const Value t201768[] = {TX(11312), Value(0.7), TX(1414), Value(0.85)}; invoke(t201767, NM(1775), SITE(127142), t201768, uint32_t(4)); }); });
(void)({ const Value t201769 = P14_84191; ({ const Value t201770[] = {TX(1839), TX(11313)}; invoke(t201769, NM(225), SITE(127143), t201770, uint32_t(2)); }); });
(void)({ const Value t201771 = P14_84191; ({ const Value t201772[] = {TX(2514), TX(11314)}; invoke(t201771, NM(225), SITE(127144), t201772, uint32_t(2)); }); });
(void)({ const Value t201773 = P14_84191; ({ const Value t201774[] = {TX(11315), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t201773, NM(76), SITE(127145), t201774, uint32_t(2)); }); });
(void)({ const Value t201775 = P14_84191; ({ const Value t201776[] = {TX(11316), Value(0.4), TX(1414), Value(0.55)}; invoke(t201775, NM(1775), SITE(127146), t201776, uint32_t(4)); }); });
(void)({ const Value t201777 = P14_84191; ({ const Value t201778[] = {TX(4738), TX(11317)}; invoke(t201777, NM(225), SITE(127147), t201778, uint32_t(2)); }); });
(void)({ const Value t201779 = P14_84191; ({ const Value t201780[] = {TX(148), TX(11318)}; invoke(t201779, NM(225), SITE(127148), t201780, uint32_t(2)); }); });
(void)({ const Value t201781 = P14_84191; ({ const Value t201782[] = {TX(11319), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t201781, NM(76), SITE(127149), t201782, uint32_t(2)); }); });
for (Walk t201783(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t201783.next();) { Value y_84192 = t201783.now();
(void)({ const Value t201784 = P14_84191; ({ const Value t201785[] = {glue({TX(11320), y_84192, TX(11321), y_84192}), Value(0.22), TX(1415), Value(0.28)}; invoke(t201784, NM(1775), SITE(127150), t201785, uint32_t(4)); }); });
}
(void)({ const Value t201786 = P14_84191; ({ const Value t201787[] = {TX(11322), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t201786, NM(1776), SITE(127151), t201787, uint32_t(4)); }); });
(void)({ const Value t201788 = P14_84191; ({ const Value t201789[] = {TX(11323), Value(0.7), TX(2484), Value(0.8)}; invoke(t201788, NM(168), SITE(127152), t201789, uint32_t(4)); }); });
(void)({ const Value t201790 = P14_84191; ({ const Value t201791[] = {({ const Value t201792[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3688, undefined, t201792, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t201790, NM(201), SITE(127153), t201791, uint32_t(4)); }); });
(void)({ const Value t201793 = P14_84191; ({ const Value t201794[] = {({ const Value t201795[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3688, undefined, t201795, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.75)})})}; invoke(t201793, NM(201), SITE(127154), t201794, uint32_t(4)); }); });
(void)({ const Value t201796 = P14_84191; ({ const Value t201797[] = {TX(11324), Value(0.4), TX(2484), Value(0.5)}; invoke(t201796, NM(168), SITE(127155), t201797, uint32_t(4)); }); });
(void)({ const Value t201798 = P14_84191; ({ const Value t201799[] = {TX(11325), Value(0.35), TX(2484), Value(0.3)}; invoke(t201798, NM(168), SITE(127156), t201799, uint32_t(4)); }); });
(void)({ const Value t201800 = P14_84191; ({ const Value t201801[] = {TX(11326), TX(1415)}; invoke(t201800, NM(166), SITE(127157), t201801, uint32_t(2)); }); });
(void)({ const Value t201802 = P14_84191; ({ const Value t201803[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t201802, NM(722), SITE(127158), t201803, uint32_t(5)); }); });
(void)({ const Value t201804 = P14_84191; ({ const Value t201805[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t201804, NM(722), SITE(127159), t201805, uint32_t(5)); }); });
(void)({ const Value t201806 = P14_84191; ({ const Value t201807[] = {TX(11327), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t201806, NM(1776), SITE(127160), t201807, uint32_t(4)); }); });
return undefined;
}
// rear 123007
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84741 = c[0]; 
Value D9_84742 = ({ const Value t205661[] = {G.B39_3724}; call(G.sym_3656, undefined, t205661, uint32_t(1)); });
(void)({ const Value t205662 = P14_84741; ({ const Value t205663[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t205662, NM(518), SITE(128655), t205663, uint32_t(3)); }); });
(void)({ const Value t205664[] = {P14_84741, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3662, undefined, t205664, uint32_t(4)); });
(void)({ const Value t205665 = P14_84741; ({ const Value t205666[] = {D9_84742}; invoke(t205665, NM(166), SITE(128656), t205666, uint32_t(1)); }); });
(void)({ const Value t205667[] = {P14_84741, D9_84742, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3660, undefined, t205667, uint32_t(5)); });
(void)({ const Value t205668[] = {P14_84741, D9_84742, Value(52.0), Value(60.0), Value(66.0), TX(1346), Value(0.5)}; call(G.band4_3661, undefined, t205668, uint32_t(7)); });
(void)({ const Value t205669[] = {P14_84741, D9_84742, Value(32.0), Value(38.0), Value(43.0), TX(1346), Value(0.22)}; call(G.band4_3661, undefined, t205669, uint32_t(7)); });
Value W8_84743 = TX(12088);
(void)({ const Value t205670[] = {P14_84741, W8_84743, TX(12089), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3663, undefined, t205670, uint32_t(6)); });
{ double y_84748 = 109.0;
for (; (y_84748 < 133.0); (void)(y_84748 = (y_84748 + 2.0))) {
(void)({ const Value t205672 = P14_84741; ({ const Value t205673[] = {glue({TX(1626), Value((-(56.4 - ((y_84748 - 109.0) * 0.37)))), TX(25), Value(y_84748), TX(2499), Value((y_84748 - 1.4)), TX(190), Value((56.4 - ((y_84748 - 109.0) * 0.37))), TX(25), Value(y_84748)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t205672, NM(168), SITE(128657), t205673, uint32_t(4)); }); });
} }
(void)({ const Value t205674 = P14_84741; ({ const Value t205675[] = {TX(12090), Value(0.4), TX(2484), Value(0.35)}; invoke(t205674, NM(1775), SITE(128658), t205675, uint32_t(4)); }); });
(void)({ const Value t205676 = P14_84741; ({ const Value t205677[] = {TX(12091), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t205676, NM(201), SITE(128659), t205677, uint32_t(4)); }); });
Value K_84744 = TX(12092);
(void)({ const Value t205678 = P14_84741; ({ const Value t205679[] = {TX(12093), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.06)})})}; invoke(t205678, NM(201), SITE(128660), t205679, uint32_t(4)); }); });
(void)({ const Value t205680 = P14_84741; ({ const Value t205681[] = {TX(12094), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1407), Value(0.05)}), listed({Value(0.7), TX(1407), Value(0.16)}), listed({Value(1.0), TX(1749), Value(0.34)})})}; invoke(t205680, NM(201), SITE(128661), t205681, uint32_t(4)); }); });
(void)({ const Value t205682 = P14_84741; ({ const Value t205683[] = {K_84744, Value(0.55), TX(2484), Value(0.85)}; invoke(t205682, NM(1775), SITE(128662), t205683, uint32_t(4)); }); });
(void)({ const Value t205684 = P14_84741; ({ const Value t205685[] = {TX(12095), Value(0.35), TX(2484), Value(0.4)}; invoke(t205684, NM(168), SITE(128663), t205685, uint32_t(4)); }); });
(void)({ const Value t205686 = P14_84741; ({ const Value t205687[] = {({ const Value t205688[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3658, undefined, t205688, uint32_t(3)); }), TX(1407)}; invoke(t205686, NM(166), SITE(128664), t205687, uint32_t(2)); }); });
(void)({ const Value t205689 = P14_84741; ({ const Value t205690[] = {({ const Value t205691[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3658, undefined, t205691, uint32_t(3)); }), TX(2521)}; invoke(t205689, NM(166), SITE(128665), t205690, uint32_t(2)); }); });
(void)({ const Value t205692 = P14_84741; ({ const Value t205693[] = {({ const Value t205694[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_3659, undefined, t205694, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t205692, NM(166), SITE(128666), t205693, uint32_t(3)); }); });
Value L3_84745 = TX(12096);
(void)({ const Value t205695 = P14_84741; ({ const Value t205696[] = {L3_84745, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t205695, NM(76), SITE(128667), t205696, uint32_t(2)); }); });
(void)({ const Value t205697 = P14_84741; ({ const Value t205698[] = {TX(23), TX(12097), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t205697, NM(225), SITE(128668), t205698, uint32_t(3)); }); });
(void)({ const Value t205699 = P14_84741; ({ const Value t205700[] = {TX(1839), TX(12098), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t205699, NM(225), SITE(128669), t205700, uint32_t(3)); }); });
(void)({ const Value t205701 = P14_84741; ({ const Value t205702[] = {TX(2514), TX(12099), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t205701, NM(225), SITE(128670), t205702, uint32_t(3)); }); });
{ double y_84749 = 75.0;
for (; (y_84749 < 84.0); (void)(y_84749 = (y_84749 + 1.4))) {
(void)({ const Value t205704 = P14_84741; ({ const Value t205705[] = {glue({TX(1626), Value((47.0 + ((y_84749 - 73.0) * 0.4))), TX(25), Value(y_84749), TX(12100), Value((y_84749 + 1.0))}), Value(0.2), TX(1415), Value(0.35)}; invoke(t205704, NM(1775), SITE(128671), t205705, uint32_t(4)); }); });
} }
(void)({ const Value t205706 = P14_84741; ({ const Value t205707[] = {L3_84745, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t205706, NM(1776), SITE(128672), t205707, uint32_t(4)); }); });
(void)({ const Value t205708 = P14_84741; ({ const Value t205709[] = {L3_84745, Value(0.5), TX(2484), Value(0.85)}; invoke(t205708, NM(1775), SITE(128673), t205709, uint32_t(4)); }); });
(void)({ const Value t205710 = P14_84741; ({ const Value t205711[] = {TX(12101), Value(0.5), TX(2484), Value(0.7)}; invoke(t205710, NM(1775), SITE(128674), t205711, uint32_t(4)); }); });
(void)({ const Value t205712 = P14_84741; ({ const Value t205713[] = {TX(12102), Value(0.4), TX(2484), Value(0.5)}; invoke(t205712, NM(1775), SITE(128675), t205713, uint32_t(4)); }); });
(void)({ const Value t205714 = P14_84741; ({ const Value t205715[] = {TX(12103), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t205714, NM(1776), SITE(128676), t205715, uint32_t(4)); }); });
Value N8_84746 = TX(12104);
(void)({ const Value t205716 = P14_84741; ({ const Value t205717[] = {N8_84746, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1346), Value(0.24)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; invoke(t205716, NM(201), SITE(128677), t205717, uint32_t(4)); }); });
(void)({ const Value t205718 = P14_84741; ({ const Value t205719[] = {TX(12105), Value(0.4), TX(2484), Value(0.6)}; invoke(t205718, NM(168), SITE(128678), t205719, uint32_t(4)); }); });
(void)({ const Value t205720 = P14_84741; ({ const Value t205721[] = {({ const Value t205722[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_3659, undefined, t205722, uint32_t(5)); }), TX(1415)}; invoke(t205720, NM(166), SITE(128679), t205721, uint32_t(2)); }); });
for (Walk t205723(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t205723.next();) { Value x_84750 = t205723.now();
(void)({ const Value t205724 = P14_84741; ({ const Value t205725[] = {({ const Value t205726[] = {x_84750, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_3659, undefined, t205726, uint32_t(4)); }), TX(1407)}; invoke(t205724, NM(166), SITE(128680), t205725, uint32_t(2)); }); });
}
(void)({ const Value t205727 = P14_84741; ({ const Value t205728[] = {TX(12106), Value(0.35), TX(2484), Value(0.45)}; invoke(t205727, NM(168), SITE(128681), t205728, uint32_t(4)); }); });
(void)({ const Value t205729 = P14_84741; ({ const Value t205730[] = {TX(12107), Value(0.4), TX(2484), Value(0.45)}; invoke(t205729, NM(1775), SITE(128682), t205730, uint32_t(4)); }); });
(void)({ const Value t205731 = P14_84741; ({ const Value t205732[] = {TX(12108), Value(0.5), TX(1749), Value(0.8)}; invoke(t205731, NM(168), SITE(128683), t205732, uint32_t(4)); }); });
(void)({ const Value t205733 = P14_84741; ({ const Value t205734[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t205733, NM(547), SITE(128684), t205734, uint32_t(4)); }); });
(void)({ const Value t205735 = P14_84741; ({ const Value t205736[] = {TX(12109), TX(1415)}; invoke(t205735, NM(166), SITE(128685), t205736, uint32_t(2)); }); });
(void)({ const Value t205737 = P14_84741; ({ const Value t205738[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t205737, NM(722), SITE(128686), t205738, uint32_t(5)); }); });
Value G15_84747 = TX(12110);
(void)({ const Value t205739 = P14_84741; ({ const Value t205740[] = {({ const Value t205741[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_3659, undefined, t205741, uint32_t(4)); }), TX(1407)}; invoke(t205739, NM(166), SITE(128687), t205740, uint32_t(2)); }); });
(void)({ const Value t205742 = P14_84741; ({ const Value t205743[] = {G15_84747}; invoke(t205742, NM(166), SITE(128688), t205743, uint32_t(1)); }); });
(void)({ const Value t205744 = P14_84741; ({ const Value t205745[] = {G15_84747, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1749), Value(0.55)}), listed({Value(0.6), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t205744, NM(201), SITE(128689), t205745, uint32_t(4)); }); });
(void)({ const Value t205746 = P14_84741; ({ const Value t205747[] = {G15_84747, Value(0.4), TX(2484), Value(0.65)}; invoke(t205746, NM(168), SITE(128690), t205747, uint32_t(4)); }); });
(void)({ const Value t205748 = P14_84741; ({ const Value t205749[] = {TX(1412), TX(12111)}; invoke(t205748, NM(225), SITE(128691), t205749, uint32_t(2)); }); });
if (!truthy(get(get(P14_84741, NM(94), SITE(128692)), NM(960), SITE(128693)))) {
{
Value U2_84751 = TX(12112); Value T4_84752 = TX(12113);
(void)({ const Value t205750 = P14_84741; ({ const Value t205751[] = {T4_84752}; invoke(t205750, NM(166), SITE(128694), t205751, uint32_t(1)); }); });
(void)({ const Value t205752 = P14_84741; ({ const Value t205753[] = {T4_84752, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1749), Value(0.55)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t205752, NM(201), SITE(128695), t205753, uint32_t(4)); }); });
(void)({ const Value t205754 = P14_84741; ({ const Value t205755[] = {T4_84752, Value(0.35), TX(2484), Value(0.6)}; invoke(t205754, NM(168), SITE(128696), t205755, uint32_t(4)); }); });
(void)({ const Value t205756 = P14_84741; ({ const Value t205757[] = {U2_84751}; invoke(t205756, NM(76), SITE(128697), t205757, uint32_t(1)); }); });
(void)({ const Value t205758 = P14_84741; ({ const Value t205759[] = {U2_84751, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.6), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.35)})})}; invoke(t205758, NM(1776), SITE(128698), t205759, uint32_t(4)); }); });
(void)({ const Value t205760 = P14_84741; ({ const Value t205761[] = {TX(12114), Value(0.3), TX(2484), Value(0.35)}; invoke(t205760, NM(1775), SITE(128699), t205761, uint32_t(4)); }); });
(void)({ const Value t205762 = P14_84741; ({ const Value t205763[] = {U2_84751, Value(0.4), TX(2484), Value(0.65)}; invoke(t205762, NM(1775), SITE(128700), t205763, uint32_t(4)); }); });
}
}
return undefined;
}
// lid4 125862
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85484 = c[0]; Value x02_85485 = c[1]; Value x12_85486 = c[2]; Value y02_85487 = c[3]; Value y12_85488 = c[4]; 
return ({ const Value t211033 = P14_85484; ({ const Value t211034[] = {({ const Value t211035[] = {x02_85485, y02_85487, x12_85486, y12_85488, Value(3.0)}; call(G.box8_3775, undefined, t211035, uint32_t(5)); }), Value(0.6), TX(1415), Value(0.85)}; invoke(t211033, NM(1775), SITE(130584), t211034, uint32_t(4)); }); });
}
// draw 125952
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85557 = c[0]; Value L3_85558 = c[1]; Value X_85559 = c[2]; 
const Value t211208 = listOf(({ const Value t211207[] = {P14_85557, L3_85558, X_85559, made(SHAPE(2029), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3781, undefined, t211207, uint32_t(4)); })); Value x_85560 = element(t211208, 0.0); Value y_85561 = element(t211208, 1.0);
(void)({ const Value t211209[] = {P14_85557, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2030), {Value(44.0), Value(4.0)})}; call(G.swell_3767, undefined, t211209, uint32_t(8)); });
if (!truthy(get(get(P14_85557, NM(94), SITE(130609)), NM(361), SITE(130610)))) {
(void)({ const Value t211210 = P14_85557; ({ const Value t211211[] = {({ const Value t211212[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_3775, undefined, t211212, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1415), Value(0.02)}), listed({Value(0.8), TX(1415), Value(0.16)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t211210, NM(201), SITE(130611), t211211, uint32_t(4)); }); });
}
(void)({ x_85560; undefined; });
(void)({ y_85561; undefined; });
return undefined;
}
// draw 126082
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85645 = c[0]; Value L3_85646 = c[1]; Value X_85647 = c[2]; 
const Value t211441 = listOf(({ const Value t211440[] = {P14_85645, L3_85646, X_85647, made(SHAPE(2025), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3770, undefined, t211440, uint32_t(4)); })); Value x_85648 = element(t211441, 0.0); Value y_85649 = element(t211441, 1.0);
(void)({ const Value t211442[] = {P14_85645, ({ const Value t211443[] = {Value((num(x_85648) * 0.72)), Value(0.0), Value((num(x_85648) * 0.34)), Value((num(y_85649) - 5.0)), Value(6.0)}; call(G.between4_3780, undefined, t211443, uint32_t(5)); }), Value(0.0), y_85649, Value(0.12)}; call(G.raise_3773, undefined, t211442, uint32_t(5)); });
(void)({ const Value t211444[] = {P14_85645, ({ const Value t211445[] = {Value((num(x_85648) * 0.72)), Value(0.0), Value((num(x_85648) * 0.34)), Value((num(y_85649) - 5.0)), Value(6.0)}; call(G.two5_3778, undefined, t211445, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3772, undefined, t211444, uint32_t(4)); });
return undefined;
}
// box 126475
Value w14640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_85912 = c[0]; Value x12_85913 = c[1]; Value y02_85914 = c[2]; Value y12_85915 = c[3]; Value z0_85916 = c[4]; Value z1_85917 = c[5]; Value col_85918 = c[6]; 

(void)({ const Value t212048 = self; ({ const Value t212049[] = {listed({f14641(z0_85916, x02_85912, y02_85914, x12_85913, y12_85915), f14641(z1_85917, x02_85912, y02_85914, x12_85913, y12_85915)}), col_85918}; invoke(t212048, NM(3120), SITE(130777), t212049, uint32_t(2)); }); });
return undefined;
}
// at14 128364
Value f14826(Value q2_86909, Value e_86903) { 
return listed({Value(({ Value t214486 = get(q2_86909, NM(0), SITE(132895)); (num(t214486) - num(element(e_86903, 0.0))); })), Value(({ Value t214487 = get(q2_86909, NM(33), SITE(132896)); (num(t214487) - num(element(e_86903, 1.0))); })), Value(({ Value t214488 = get(q2_86909, NM(88), SITE(132897)); (num(t214488) - num(element(e_86903, 2.0))); }))});
}
// draw 128697
Value w14863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_87123 = c[0]; Value K_87124 = c[1]; Value L3_87125 = c[2]; const Value t215062 = c[3]; needObject(t215062); Value E2_87126 = get(t215062, NM(405), SITE(133468)); Value V3_87127 = get(t215062, NM(2150), SITE(133469)); Value wind_87128 = get(t215062, NM(245), SITE(133470)); Value dt_87129 = get(t215062, NM(2367), SITE(133471)); Value px3_87130 = get(t215062, NM(1789), SITE(133472)); Value fw_87131 = get(t215062, NM(2319), SITE(133473)); Value y02_87132 = get(t215062, NM(611), SITE(133474)); Value grade_87133 = get(t215062, NM(370), SITE(133475)); 
Value h4_87134 = get(K_87124, NM(102), SITE(133476)); Value gl_87135 = get(self, NM(286), SITE(133477)); Value l_87136 = Value(array()); double r_87137 = ({ Value t215063 = get(h4_87134, NM(83), SITE(133478)); (num(t215063) * (1.0 - num(get(h4_87134, NM(870), SITE(133479))))); }); double q2_87138 = ({ Value t215064 = get(h4_87134, NM(83), SITE(133480)); (num(t215064) * num(get(h4_87134, NM(870), SITE(133481)))); }); Value WHITE30_87139 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_87140 = ({ const Value t215065 = K_87124; ({ const Value t215066[] = {get(L3_87125, NM(246), SITE(133482)), WHITE30_87139, Value((0.08 + (0.27 * num(get(L3_87125, NM(231), SITE(133483))))))}; invoke(t215065, NM(199), SITE(133484), t215066, uint32_t(3)); }); }); double day17_87141 = (0.35 + (0.65 * num(get(L3_87125, NM(231), SITE(133485)))));
if (truthy(({ const Value t215067 = get(K_87124, NM(106), SITE(133486)); truthy(t215067) ? t215067 : get(h4_87134, NM(217), SITE(133487)); }))) {
return Value(0.0);
}
(void)({ const Value t215070 = ({ const Value t215068[] = {({ Value t215069 = get(self, NM(877), SITE(133488)); add(t215069, Value(((less(dt_87129, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_87129)))); }), Value(0.4), Value(1.0)}; call(G.clamp_25, undefined, t215068, uint32_t(3)); }); set(self, NM(877), t215070, SITE(133489)); t215070; });
if ((r_87137 > 0.015)) {
{
Value c2_87148 = ({ const Value t215071 = K_87124; ({ const Value t215072[] = {sky2_87140, WHITE30_87139, Value((0.05 + (0.25 * num(get(L3_87125, NM(231), SITE(133490))))))}; invoke(t215071, NM(199), SITE(133491), t215072, uint32_t(3)); }); });
(void)({ const Value t215073 = l_87136; ({ const Value t215074[] = {listed({TX(13152), Value((0.12 + (0.7 * r_87137))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_87148, Value(0.62)}), listed({TX(13153), Value((0.15 + (0.85 * r_87137))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_87148, Value(0.5)}), listed({TX(13154), Value((0.1 + (0.7 * r_87137))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_87148, Value(0.34)})}; invoke(t215073, NM(5), SITE(133492), t215074, uint32_t(3)); }); });
}
}
if ((q2_87138 > 0.02)) {
{
Value c2_87149 = ({ const Value t215079 = ({ const Value t215075 = K_87124; ({ const Value t215076[] = {({ const Value t215077 = K_87124; ({ const Value t215078[] = {get(L3_87125, NM(246), SITE(133493)), WHITE30_87139, Value((0.12 + (0.43 * num(get(L3_87125, NM(231), SITE(133494))))))}; invoke(t215077, NM(199), SITE(133495), t215078, uint32_t(3)); }); }), WHITE30_87139, Value((0.08 + (0.67 * num(get(L3_87125, NM(231), SITE(133496))))))}; invoke(t215075, NM(199), SITE(133497), t215076, uint32_t(3)); }); }); ({ const Value t215080[] = {Value(function(w14864, "", 1, {Value(day17_87141)}, 2))}; invoke(t215079, NM(41), SITE(133498), t215080, uint32_t(1)); }); }); Value st4_87150 = ({ const Value t215081 = get(h4_87134, NM(1163), SITE(133499)); truthy(t215081) ? t215081 : Value(0.0); }); double f3_87151 = (1.15 + (1.1 * num(st4_87150)));
(void)({ const Value t215082 = l_87136; ({ const Value t215083[] = {listed({TX(13155), Value((0.08 + (0.5 * q2_87138))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_87151), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_87149, Value(0.92), Value(0.5)}), listed({TX(13156), Value((0.2 + (0.8 * q2_87138))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_87151 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_87149, Value(0.9), Value(0.4)}), listed({TX(13157), Value((0.2 + (0.8 * q2_87138))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_87151 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_87149, Value(0.75), Value(0.3)})}; invoke(t215082, NM(5), SITE(133500), t215083, uint32_t(3)); }); });
}
}
if (less(get(h4_87134, NM(1237), SITE(133501)), Value(0.03), 1)) {
{
Value c2_87153 = ({ const Value t215086 = ({ const Value t215084 = K_87124; ({ const Value t215085[] = {get(L3_87125, NM(204), SITE(133502)), WHITE30_87139, Value(0.75)}; invoke(t215084, NM(199), SITE(133503), t215085, uint32_t(3)); }); }); ({ const Value t215087[] = {Value(function(w14865, "", 1, {Value(day17_87141)}, 2))}; invoke(t215086, NM(41), SITE(133504), t215087, uint32_t(1)); }); });
(void)({ const Value t215088 = l_87136; ({ const Value t215089[] = {listed({TX(13158), Value((0.05 + (0.16 * num(get(h4_87134, NM(1237), SITE(133505)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_87153, Value(0.95)}), listed({TX(13159), Value((0.1 + (0.4 * num(get(h4_87134, NM(1237), SITE(133506)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_87153, Value(0.85)})}; invoke(t215088, NM(5), SITE(133507), t215089, uint32_t(2)); }); });
}
}
if (less(get(h4_87134, NM(175), SITE(133508)), Value(0.06), 1)) {
{
Value c2_87155 = ({ const Value t215090 = L3_87125; ({ const Value t215091[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t215090, NM(237), SITE(133509), t215091, uint32_t(1)); }); });
(void)({ const Value t215092 = l_87136; ({ const Value t215093[] = {listed({TX(13160), Value((0.1 + (0.5 * num(get(h4_87134, NM(175), SITE(133510)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_87155, Value(0.55), Value(0.5)}), listed({TX(13161), Value((0.2 + (0.7 * num(get(h4_87134, NM(175), SITE(133511)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_87155, Value(0.4), Value(0.6)})}; invoke(t215092, NM(5), SITE(133512), t215093, uint32_t(2)); }); });
}
}
Value blow3_87142 = ({ const Value t215094[] = {Value(({ Value t215095 = element(wind_87128, 0.0); Jhypot(num(t215095), num(element(wind_87128, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_28, undefined, t215094, uint32_t(3)); }); Value R3_87143 = ({ Value t215097; t215097 = ({ const Value t215098 = get(K_87124, NM(351), SITE(133513)); if (t215098.none()) goto L215096; element(t215098, get(h4_87134, NM(355), SITE(133514))); }); L215096: t215097; }); double green4_87144 = (truthy(({ const Value t215106 = ({ Value t215101; t215101 = ({ const Value t215102 = R3_87143; if (t215102.none()) goto L215100; get(t215102, NM(458), SITE(133517)); }); L215100: t215101; }); truthy(t215106) ? t215106 : ({ Value t215104; t215104 = ({ const Value t215105 = R3_87143; if (t215105.none()) goto L215103; get(t215105, NM(1392), SITE(133518)); }); L215103: t215104; }); })) ? 0.0 : (less(get(K_87124, NM(252), SITE(133516)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t215099 = get(K_87124, NM(248), SITE(133515)); truthy(t215099) ? t215099 : Value(0.0); })))));
if (((less(blow3_87142, Value(0.03), 1) && (green4_87144 > 0.05)) && !less(get(h4_87134, NM(2782), SITE(133519)), Value(0.4), 1))) {
{
Value C5_87156 = (less(get(K_87124, NM(252), SITE(133520)), Value(0.2), 1) ? G.GOLD4_3886 : G.LEAF5_3885);
(void)({ const Value t215107 = C5_87156; ({ const Value t215108[] = {Value(function(w14866, "", 2, {l_87136, blow3_87142, Value(green4_87144), L3_87125}, 2))}; invoke(t215107, NM(12), SITE(133521), t215108, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_87136, SITE(133522)))) {
return Value(0.0);
}
Value g_87145 = get(gl_87135, NM(201), SITE(133523));
double n3_87146 = 0.0;
(void)({ const Value t215109 = gl_87135; ({ const Value t215110[] = {TX(13116), made(SHAPE(2002), {px3_87130})}; invoke(t215109, NM(573), SITE(133524), t215110, uint32_t(2)); }); });
(void)({ const Value t215111 = g_87145; ({ const Value t215112[] = {Value(false)}; invoke(t215111, NM(1727), SITE(133525), t215112, uint32_t(1)); }); });
for (Walk t215113(l_87136); t215113.next();) { const Value t215114 = listOf(t215113.now()); Value id_87159 = element(t215114, 0.0); Value share6_87160 = element(t215114, 1.0); Value box10_87161 = element(t215114, 2.0); Value fall3_87162 = element(t215114, 3.0); Value take3_87163 = element(t215114, 4.0); Value size2_87164 = element(t215114, 5.0); Value expo_87165 = element(t215114, 6.0); Value col_87166 = element(t215114, 7.0); Value a2_87167 = element(t215114, 8.0); Value t215115 = element(t215114, 9.0); if (t215115.undef()) t215115 = Value(0.0); Value wander2_87168 = t215115; Value t215116 = element(t215114, 10.0); if (t215116.undef()) t215116 = Value(0.0); Value leaf4_87169 = t215116;
{
Value w_87170 = ({ const Value t215118 = get(self, NM(1181), SITE(133526)); const Value t215119 = id_87159; Value t215117 = element(t215118, t215119); if (!truthy(t215117)) { t215117 = made(SHAPE(2078), {Value(0.0), Value(0.0), Value(0.0)}); put(t215118, t215119, t215117); } t215117; }); Value v_87171 = listed({Value((num(element(wind_87128, 0.0)) * num(take3_87163))), Value((-num(fall3_87162))), Value((num(element(wind_87128, 2.0)) * num(take3_87163)))});
(void)({ const Value t215122 = ({ const Value t215120[] = {({ Value t215121 = get(w_87170, NM(0), SITE(133527)); add(t215121, Value((num(element(v_87171, 0.0)) * num(dt_87129)))); }), element(box10_87161, 0.0)}; call(G.mod3_3883, undefined, t215120, uint32_t(2)); }); set(w_87170, NM(0), t215122, SITE(133528)); t215122; });
(void)({ const Value t215125 = ({ const Value t215123[] = {({ Value t215124 = get(w_87170, NM(33), SITE(133529)); add(t215124, Value((num(element(v_87171, 1.0)) * num(dt_87129)))); }), element(box10_87161, 1.0)}; call(G.mod3_3883, undefined, t215123, uint32_t(2)); }); set(w_87170, NM(33), t215125, SITE(133530)); t215125; });
(void)({ const Value t215128 = ({ const Value t215126[] = {({ Value t215127 = get(w_87170, NM(88), SITE(133531)); add(t215127, Value((num(element(v_87171, 2.0)) * num(dt_87129)))); }), element(box10_87161, 2.0)}; call(G.mod3_3883, undefined, t215126, uint32_t(2)); }); set(w_87170, NM(88), t215128, SITE(133532)); t215128; });
double m3_87172 = Jround(({ double t215131 = ({ Value t215130 = ({ const Value t215129[] = {share6_87160}; call(G.clamp_25, undefined, t215129, uint32_t(1)); }); (num(t215130) * G.MOST13_3884); }); (t215131 * num(get(self, NM(877), SITE(133533)))); }));
if ((m3_87172 < 4.0)) {
continue;
}
(void)(n3_87146 = (n3_87146 + m3_87172));
double ahead2_87173 = 0.36; Value C5_87174 = listed({Value((({ Value t215132 = element(fw_87131, 0.0); (num(t215132) * num(element(box10_87161, 0.0))); }) * ahead2_87173)), Value((num(element(box10_87161, 1.0)) * 0.22)), Value((({ Value t215133 = element(fw_87131, 2.0); (num(t215133) * num(element(box10_87161, 2.0))); }) * ahead2_87173))});
(void)({ const Value t215134 = gl_87135; ({ const Value t215135[] = {TX(242), box10_87161}; invoke(t215134, NM(162), SITE(133534), t215135, uint32_t(2)); }); });
(void)({ const Value t215136 = gl_87135; ({ const Value t215137[] = {TX(4776), listed({({ const Value t215138[] = {Value(({ Value t215139 = get(w_87170, NM(0), SITE(133535)); (num(t215139) - num(element(E2_87126, 0.0))); })), element(box10_87161, 0.0)}; call(G.mod3_3883, undefined, t215138, uint32_t(2)); }), ({ const Value t215140[] = {Value(({ Value t215141 = get(w_87170, NM(33), SITE(133536)); (num(t215141) - num(element(E2_87126, 1.0))); })), element(box10_87161, 1.0)}; call(G.mod3_3883, undefined, t215140, uint32_t(2)); }), ({ const Value t215142[] = {Value(({ Value t215143 = get(w_87170, NM(88), SITE(133537)); (num(t215143) - num(element(E2_87126, 2.0))); })), element(box10_87161, 2.0)}; call(G.mod3_3883, undefined, t215142, uint32_t(2)); })})}; invoke(t215136, NM(162), SITE(133538), t215137, uint32_t(2)); }); });
(void)({ const Value t215144 = gl_87135; ({ const Value t215145[] = {TX(1412), C5_87174}; invoke(t215144, NM(162), SITE(133539), t215145, uint32_t(2)); }); });
(void)({ const Value t215146 = gl_87135; ({ const Value t215147[] = {TX(13162), listed({Value((({ Value t215148 = element(v_87171, 0.0); (num(t215148) - num(element(V3_87127, 0.0))); }) * num(expo_87165))), Value((({ Value t215149 = element(v_87171, 1.0); (num(t215149) - num(element(V3_87127, 1.0))); }) * num(expo_87165))), Value((({ Value t215150 = element(v_87171, 2.0); (num(t215150) - num(element(V3_87127, 2.0))); }) * num(expo_87165)))})}; invoke(t215146, NM(162), SITE(133540), t215147, uint32_t(2)); }); });
(void)({ const Value t215151 = gl_87135; ({ const Value t215152[] = {TX(13163), listed({Value((num(element(col_87166, 0.0)) / 255.0)), Value((num(element(col_87166, 1.0)) / 255.0)), Value((num(element(col_87166, 2.0)) / 255.0)), a2_87167})}; invoke(t215151, NM(162), SITE(133541), t215152, uint32_t(2)); }); });
(void)({ const Value t215153 = gl_87135; ({ const Value t215154[] = {TX(13130), listed({size2_87164, wander2_87168, leaf4_87169, Value(0.0)})}; invoke(t215153, NM(162), SITE(133542), t215154, uint32_t(2)); }); });
(void)({ const Value t215155 = gl_87135; ({ const Value t215156[] = {get(self, NM(1702), SITE(133543)), Value(0.0), Value((m3_87172 * 6.0))}; invoke(t215155, NM(279), SITE(133544), t215156, uint32_t(3)); }); });
}
}
Value hit2_87147 = ((r_87137 > 0.05) ? ({ const Value t215157[] = {Value((r_87137 * 1.1))}; call(G.clamp_25, undefined, t215157, uint32_t(1)); }) : (less(get(h4_87134, NM(1237), SITE(133546)), Value(0.05), 1) ? get(h4_87134, NM(1237), SITE(133545)) : Value(0.0)));
if (truthy(hit2_87147)) {
{
bool hail_87175 = (r_87137 <= 0.05); Value box10_87176 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_87177 = Jround(({ double t215158 = (num(hit2_87147) * 1500.0); (t215158 * num(get(self, NM(877), SITE(133547)))); })); Value c2_87178 = ({ const Value t215159 = K_87124; ({ const Value t215160[] = {sky2_87140, WHITE30_87139, Value((0.03 + (0.45 * num(get(L3_87125, NM(231), SITE(133548))))))}; invoke(t215159, NM(199), SITE(133549), t215160, uint32_t(3)); }); });
(void)({ const Value t215161 = gl_87135; ({ const Value t215162[] = {TX(242), box10_87176}; invoke(t215161, NM(162), SITE(133550), t215162, uint32_t(2)); }); });
(void)({ const Value t215163 = gl_87135; ({ const Value t215164[] = {TX(4776), listed({({ const Value t215165[] = {Value((-num(element(E2_87126, 0.0)))), Value(26.0)}; call(G.mod3_3883, undefined, t215165, uint32_t(2)); }), Value(0.0), ({ const Value t215166[] = {Value((-num(element(E2_87126, 2.0)))), Value(26.0)}; call(G.mod3_3883, undefined, t215166, uint32_t(2)); })})}; invoke(t215163, NM(162), SITE(133551), t215164, uint32_t(2)); }); });
(void)({ const Value t215167 = gl_87135; ({ const Value t215168[] = {TX(1412), listed({Value((num(element(fw_87131, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_87131, 2.0)) * 11.0))})}; invoke(t215167, NM(162), SITE(133552), t215168, uint32_t(2)); }); });
(void)({ const Value t215169 = gl_87135; ({ const Value t215170[] = {TX(13162), listed({Value((num(element(fw_87131, 0.0)) * num(grade_87133))), y02_87132, Value((num(element(fw_87131, 2.0)) * num(grade_87133)))})}; invoke(t215169, NM(162), SITE(133553), t215170, uint32_t(2)); }); });
(void)({ const Value t215171 = gl_87135; ({ const Value t215172[] = {TX(13163), listed({Value((num(element(c2_87178, 0.0)) / 255.0)), Value((num(element(c2_87178, 1.0)) / 255.0)), Value((num(element(c2_87178, 2.0)) / 255.0)), Value((hail_87175 ? 0.9 : 0.5))})}; invoke(t215171, NM(162), SITE(133554), t215172, uint32_t(2)); }); });
(void)({ const Value t215173 = gl_87135; ({ const Value t215174[] = {TX(13130), listed({Value((hail_87175 ? 0.012 : 0.03)), Value(0.0), Value((hail_87175 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t215173, NM(162), SITE(133555), t215174, uint32_t(2)); }); });
(void)({ const Value t215175 = gl_87135; ({ const Value t215176[] = {get(self, NM(1702), SITE(133556)), Value(0.0), Value((m3_87177 * 6.0))}; invoke(t215175, NM(279), SITE(133557), t215176, uint32_t(3)); }); });
}
}
(void)({ const Value t215177 = g_87145; ({ const Value t215178[] = {Value(true)}; invoke(t215177, NM(1727), SITE(133558), t215178, uint32_t(1)); }); });
(void)({ G.mix_26; undefined; });
return Value(n3_87146);
}
// begin 128766
Value w14868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_87179 = c[0]; 
(void)({ const double t215187 = 0.0; set(self, NM(97), Value(t215187), SITE(133566)); t215187; });
(void)({ const Value t215188 = A3_87179; set(self, NM(1370), t215188, SITE(133567)); t215188; });
return undefined;
}
// function 129637
Value w14965(const Call& c) { (void)c;     Value a2_87705 = c[0]; Value b_87706 = c[1]; 
return Value(({ Value t216850 = element(a2_87705, 0.0); (num(t216850) - num(element(b_87706, 0.0))); }));
}
// v 129731
Value w14982(const Call& c) { (void)c;     Value t_87764 = c[0]; 
return Value((truthy(get(t_87764, NM(2273), SITE(135143))) ? 0.55 : 0.0));
}
// function 131686
Value w15178(const Call& c) { (void)c;   const Value u_88719 = c.fn->held_()[0]; const Value v_88720 = c.fn->held_()[1];  const Value t219480 = listOf(c[0]); Value a2_88721 = element(t219480, 0.0); Value b_88722 = element(t219480, 1.0); 
return listed({add(u_88719, a2_88721), add(v_88720, b_88722)});
}
// wall3 132401
Value w15218(const Call& c) { (void)c;     Value D9_88850 = c[0]; Value q2_88851 = c[1]; Value P14_88852 = c[2]; Value far6_88853 = c[3]; 
Value m3_88854 = (truthy(far6_88853) ? ({ const Value t220328 = get(q2_88851, NM(3261), SITE(137297)); !t220328.none() ? t220328 : get(q2_88851, NM(1081), SITE(137298)); }) : get(q2_88851, NM(1081), SITE(137299))); Value sail_88855 = (truthy(far6_88853) ? ({ const Value t220329 = get(q2_88851, NM(3262), SITE(137300)); !t220329.none() ? t220329 : get(q2_88851, NM(3263), SITE(137301)); }) : get(q2_88851, NM(3263), SITE(137302))); Value post2_88856 = (truthy(far6_88853) ? ({ const Value t220330 = get(q2_88851, NM(3264), SITE(137303)); !t220330.none() ? t220330 : get(q2_88851, NM(863), SITE(137304)); }) : get(q2_88851, NM(863), SITE(137305)));
if (truthy(get(q2_88851, NM(248), SITE(137306)))) {
return ({ const Value t220331 = q2_88851; ({ const Value t220332[] = {D9_88850, P14_88852, far6_88853}; invoke(t220331, NM(841), SITE(137307), t220332, uint32_t(3)); }); });
}
(void)({ Value t220334; t220334 = ({ const Value t220335 = q2_88851; const Value t220336 = get(t220335, NM(1298), SITE(137308)); if (t220336.none()) goto L220333; ({ const Value t220337[] = {D9_88850, P14_88852, far6_88853}; call(t220336, t220335, t220337, uint32_t(3)); }); }); L220333: t220334; });
if (truthy(m3_88854)) {
(void)({ const Value t220338 = D9_88850; ({ const Value t220339[] = {m3_88854}; invoke(t220338, NM(1081), SITE(137309), t220339, uint32_t(1)); }); });
}
(void)({ const Value t220340 = D9_88850; ({ const Value t220341[] = {get(q2_88851, NM(156), SITE(137310))}; invoke(t220340, NM(342), SITE(137311), t220341, uint32_t(1)); }); });
Value c2_88857 = get(P14_88852, NM(110), SITE(137312));
(void)({ const Value t220342 = c2_88857; invoke(t220342, NM(54), SITE(137313), nullptr, uint32_t(0)); });
(void)({ const Value t220343 = c2_88857; ({ const Value t220344[] = {({ const Value t220345[] = {get(D9_88850, NM(1790), SITE(137314))}; construct(global(NM(348), SITE(137315)), t220345, uint32_t(1)); })}; invoke(t220343, NM(262), SITE(137316), t220344, uint32_t(1)); }); });
if (truthy(get(q2_88851, NM(521), SITE(137317)))) {
(void)({ const Value t220346 = D9_88850; ({ Arr* t220347 = array(1); spread(t220347, get(q2_88851, NM(521), SITE(137318))); const Value t220347r = invoke(t220346, NM(521), SITE(137319), t220347->a, uint32_t(t220347->n)); keep(t220347); t220347r; }); });
}
(void)({ Value t220349; t220349 = ({ const Value t220350 = q2_88851; const Value t220351 = get(t220350, NM(841), SITE(137320)); if (t220351.none()) goto L220348; ({ const Value t220352[] = {D9_88850, P14_88852, far6_88853}; call(t220351, t220350, t220352, uint32_t(3)); }); }); L220348: t220349; });
(void)({ const Value t220353 = P14_88852; ({ const Value t220354[] = {get(D9_88850, NM(1790), SITE(137321)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1415), Value(1.0)}), listed({Value(0.45), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t220353, NM(201), SITE(137322), t220354, uint32_t(4)); }); });
(void)({ const Value t220355 = c2_88857; invoke(t220355, NM(61), SITE(137323), nullptr, uint32_t(0)); });
(void)({ const Value t220356 = D9_88850; ({ const Value t220357[] = {get(q2_88851, NM(3265), SITE(137324))}; invoke(t220356, NM(3265), SITE(137325), t220357, uint32_t(1)); }); });
(void)({ const Value t220358 = D9_88850; ({ const Value t220359[] = {get(q2_88851, NM(275), SITE(137326))}; invoke(t220358, NM(275), SITE(137327), t220359, uint32_t(1)); }); });
if (truthy(get(D9_88850, NM(248), SITE(137328)))) {
return ({ Value t220361; t220361 = ({ const Value t220362 = q2_88851; const Value t220363 = get(t220362, NM(1310), SITE(137329)); if (t220363.none()) goto L220360; ({ const Value t220364[] = {D9_88850, P14_88852, far6_88853}; call(t220363, t220362, t220364, uint32_t(3)); }); }); L220360: t220361; });
}
if (truthy(post2_88856)) {
(void)({ const Value t220365 = D9_88850; ({ Arr* t220366 = array(1); spread(t220366, post2_88856); const Value t220366r = invoke(t220365, NM(863), SITE(137330), t220366->a, uint32_t(t220366->n)); keep(t220366); t220366r; }); });
}
if (truthy(sail_88855)) {
(void)({ const Value t220367 = D9_88850; ({ Arr* t220368 = array(1); spread(t220368, sail_88855); const Value t220368r = invoke(t220367, NM(3263), SITE(137331), t220368->a, uint32_t(t220368->n)); keep(t220368); t220368r; }); });
}
(void)({ const Value t220369 = D9_88850; invoke(t220369, NM(3259), SITE(137332), nullptr, uint32_t(0)); });
(void)({ Value t220371; t220371 = ({ const Value t220372 = q2_88851; const Value t220373 = get(t220372, NM(1310), SITE(137333)); if (t220373.none()) goto L220370; ({ const Value t220374[] = {D9_88850, P14_88852, far6_88853}; call(t220373, t220372, t220374, uint32_t(3)); }); }); L220370: t220371; });
return undefined;
}
// blank2 132458
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value el2_88861 = c[0]; 
Value c2_88862 = ({ const Value t220379 = el2_88861; ({ const Value t220380[] = {TX(311), G.LIVE4_3977}; invoke(t220379, NM(605), SITE(137336), t220380, uint32_t(2)); }); });
(void)({ const Value t220381 = c2_88862; invoke(t220381, NM(54), SITE(137337), nullptr, uint32_t(0)); });
(void)({ const Value t220382 = c2_88862; ({ const Value t220383[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t220382, NM(1021), SITE(137338), t220383, uint32_t(6)); }); });
(void)({ const Value t220384 = c2_88862; ({ const Value t220385[] = {Value(0.0), Value(0.0), get(el2_88861, NM(51), SITE(137339)), get(el2_88861, NM(344), SITE(137340))}; invoke(t220384, NM(1746), SITE(137341), t220385, uint32_t(4)); }); });
return c2_88862;
}
// function 132467
Value w15223(const Call& c) { (void)c;   const Value q2_88864 = c.fn->held_()[0];  Value i_88865 = c[0]; 
return ({ const Value t220391[] = {({ const Value t220392 = element(q2_88864, 1.0); ({ const Value t220393[] = {i_88865, add(i_88865, Value(2.0))}; invoke(t220392, NM(197), SITE(137345), t220393, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(137344)), undefined, t220391, uint32_t(2)); });
}
// function 133132
Value w15288(const Call& c) { (void)c;     Value q2_89121 = c[0]; 
return Value(({ Value t221026 = get(q2_89121, NM(1118), SITE(137938)); less(t221026, get(q2_89121, NM(854), SITE(137939)), 0); }));
}
// kneel 133441
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value o_89276 = c[0]; Value u_89277 = c[1]; 
(void)({ const Value t221245[] = {o_89276, Value(0.5), Value(16.0), Value(24.0), TX(13523), TX(173)}; call(G.pose2_4061, undefined, t221245, uint32_t(6)); });
(void)({ const double t221246 = 0.28; put(o_89276, Value(3.0), Value(t221246)); t221246; });
(void)({ const double t221247 = (-0.3); put(o_89276, Value(6.0), Value(t221247)); t221247; });
(void)({ const double t221248 = 0.165; put(o_89276, Value(7.0), Value(t221248)); t221248; });
(void)({ const double t221249 = ((-62.0) * G.D5_4021); put(o_89276, Value(8.0), Value(t221249)); t221249; });
(void)({ const Value t221250 = o_89276; const Value t221251 = Value(11.0); const Value t221252 = element(t221250, t221251); const Value t221253 = add(t221252, Value((0.05 * std::sin((num(u_89277) * 2.2))))); put(t221250, t221251, t221253); t221253; });
return undefined;
}
// pickup 133521
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value o_89312 = c[0]; Value u_89313 = c[1]; Value d_89314 = c[2]; 
double s2_89315 = std::sin((num(({ const Value t221333[] = {Value((num(u_89313) / num(d_89314)))}; call(G.clamp18_4026, undefined, t221333, uint32_t(1)); })) * M_PI));
(void)({ const Value t221334[] = {o_89312, Value((G.STAND2_4045 - (0.36 * s2_89315))), Value((52.0 * s2_89315)), Value((20.0 * s2_89315)), TX(2096), TX(2096)}; call(G.pose2_4061, undefined, t221334, uint32_t(6)); });
(void)({ const Value t221336 = ({ const Value t221335[] = {Value(0.05), Value(0.3), Value(s2_89315)}; call(G.mix13_4027, undefined, t221335, uint32_t(3)); }); put(o_89312, Value(9.0), t221336); t221336; });
(void)({ const Value t221338 = ({ const Value t221337[] = {Value(0.03), Value(0.36), Value(s2_89315)}; call(G.mix13_4027, undefined, t221337, uint32_t(3)); }); put(o_89312, Value(11.0), t221338); t221338; });
return undefined;
}
// arm 135507
Value w15451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90143 = c[0]; Value ox_90144 = c[1]; Value y_90145 = c[2]; Value k_90146 = c[3]; 
Value f3_90147 = get(self, NM(3297), SITE(140391)); Value d_90148 = get(self, NM(841), SITE(140392)); double s2_90149 = ({ Value t224078 = ({ const Value t224076[] = {Value((num(get(f3_90147, NM(104), SITE(140393))) * 3.0))}; call(G.ease9_4028, undefined, t224076, uint32_t(1)); }); (num(t224078) * (1.0 - num(({ const Value t224077[] = {Value(((num(get(f3_90147, NM(104), SITE(140394))) * 3.0) - 11.0))}; call(G.ease9_4028, undefined, t224077, uint32_t(1)); })))); }); bool far6_90150 = equal(get(get(self, NM(110), SITE(140395)), NM(906), SITE(140396)), TX(2478)); bool plane2_90151 = equal(get(self, NM(9), SITE(140397)), TX(8520)); double l_90152 = ({ Value t224080 = ({ const Value t224079 = get(get(self, NM(110), SITE(140398)), NM(620), SITE(140399)); truthy(t224079) ? t224079 : Value((equal(get(get(self, NM(110), SITE(140400)), NM(906), SITE(140401)), TX(13164)) ? (-25.0) : 0.0)); }); (num(t224080) * G.D5_4021); }); Value sx_90153 = ({ Value t224081 = element(get(self, NM(517), SITE(140402)), 0.0); add(t224081, Value((truthy(d_90148) ? 0.22 : (std::sin(l_90152) * G.TR2_4044)))); }); Value sy_90154 = (plane2_90151 ? add(element(({ const Value t224082 = self; ({ const Value t224083[] = {element(get(self, NM(517), SITE(140403)), 0.0), get(get(self, NM(110), SITE(140404)), NM(38), SITE(140405))}; invoke(t224082, NM(620), SITE(140406), t224083, uint32_t(2)); }); }), 1.0), Value(0.02)) : (!truthy(d_90148) ? Value((num(({ Value t224084 = element(get(self, NM(517), SITE(140407)), 1.0); add(t224084, Value((std::cos(l_90152) * G.TR2_4044))); })) - 0.02)) : (far6_90150 ? Value((num(get(get(self, NM(3037), SITE(140408)), NM(407), SITE(140409))) - 0.12)) : ({ const Value t224085[] = {element(d_90148, 2.0), element(d_90148, 3.0), Value(0.66)}; call(G.mix13_4027, undefined, t224085, uint32_t(3)); })))); Value up6_90155 = ({ Value t224088 = ({ const Value t224086[] = {Value((-0.1)), Value(0.58), Value(s2_90149)}; call(G.mix13_4027, undefined, t224086, uint32_t(3)); }); add(t224088, Value((equal(get(f3_90147, NM(9), SITE(140411)), TX(13530)) ? (std::sin((({ Value t224087 = get(f3_90147, NM(104), SITE(140410)); (num(t224087) * G.TAU62_4020); }) * 2.0)) * 0.06) : 0.0))); }); double w_90156 = (equal(get(f3_90147, NM(9), SITE(140413)), TX(950)) ? (std::sin((({ Value t224089 = get(f3_90147, NM(104), SITE(140412)); (num(t224089) * G.TAU62_4020); }) * 1.6)) * 0.13) : 0.04);
if ((s2_90149 < 0.02)) {
return undefined;
}
(void)({ const Value t224090 = x_90143; invoke(t224090, NM(54), SITE(140414), nullptr, uint32_t(0)); });
if ((far6_90150 || plane2_90151)) {
{
(void)({ const Value t224091 = x_90143; invoke(t224091, NM(141), SITE(140415), nullptr, uint32_t(0)); });
(void)({ const Value t224092 = x_90143; ({ const Value t224093[] = {Value((num(ox_90144) - (5.0 * num(k_90146)))), Value((num(y_90145) - (9.0 * num(k_90146)))), Value((14.0 * num(k_90146))), Value((((9.0 - num((plane2_90151 ? Value((num(sy_90154) - 0.02)) : get(get(self, NM(3037), SITE(140416)), NM(407), SITE(140417))))) + 0.04) * num(k_90146)))}; invoke(t224092, NM(235), SITE(140418), t224093, uint32_t(4)); }); });
(void)({ const Value t224094 = x_90143; invoke(t224094, NM(262), SITE(140419), nullptr, uint32_t(0)); });
}
}
{ double i_90161 = 0.0;
for (; (i_90161 < 2.0); (i_90161 = (i_90161 + 1.0))) {
{
(void)({ const Value t224096 = (truthy(i_90161) ? G.SUIT3_4025 : G.INK7_4023); set(x_90143, NM(140), t224096, SITE(140420)); t224096; });
(void)({ const double t224098 = ({ double t224097 = (0.085 * num(k_90146)); (t224097 + (truthy(i_90161) ? 0.0 : 2.2)); }); set(x_90143, NM(144), Value(t224098), SITE(140421)); t224098; });
(void)({ const Value t224099 = x_90143; invoke(t224099, NM(141), SITE(140422), nullptr, uint32_t(0)); });
(void)({ const Value t224100 = x_90143; ({ const Value t224101[] = {f15452(sx_90153, ox_90144, k_90146), Value(f15453(sy_90154, y_90145, k_90146))}; invoke(t224100, NM(148), SITE(140423), t224101, uint32_t(2)); }); });
(void)({ const Value t224102 = x_90143; ({ const Value t224103[] = {f15452(add(sx_90153, Value(0.16)), ox_90144, k_90146), Value(f15453(add(sy_90154, Value((num(up6_90155) * 0.45))), y_90145, k_90146))}; invoke(t224102, NM(147), SITE(140424), t224103, uint32_t(2)); }); });
(void)({ const Value t224104 = x_90143; ({ const Value t224105[] = {f15452(add(add(sx_90153, Value(0.08)), Value(w_90156)), ox_90144, k_90146), Value(f15453(add(sy_90154, up6_90155), y_90145, k_90146))}; invoke(t224104, NM(147), SITE(140425), t224105, uint32_t(2)); }); });
(void)({ const Value t224106 = x_90143; invoke(t224106, NM(145), SITE(140426), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t224107 = G.INK7_4023; set(x_90143, NM(49), t224107, SITE(140427)); t224107; });
(void)({ const Value t224108 = x_90143; invoke(t224108, NM(141), SITE(140428), nullptr, uint32_t(0)); });
(void)({ const Value t224109 = x_90143; ({ const Value t224110[] = {f15452(add(add(sx_90153, Value(0.08)), Value(w_90156)), ox_90144, k_90146), Value(f15453(add(add(sy_90154, up6_90155), Value(0.04)), y_90145, k_90146)), Value(Jmax(1.6, (0.055 * num(k_90146)))), Value(0.0), Value(G.TAU62_4020)}; invoke(t224109, NM(158), SITE(140429), t224110, uint32_t(5)); }); });
(void)({ const Value t224111 = x_90143; invoke(t224111, NM(143), SITE(140430), nullptr, uint32_t(0)); });
(void)({ const Value t224112 = x_90143; invoke(t224112, NM(61), SITE(140431), nullptr, uint32_t(0)); });
return undefined;
}
// mix14 135841
Value w15470(const Call& c) { (void)c;     Value a2_90286 = c[0]; Value b_90287 = c[1]; Value f3_90288 = c[2]; 
return add(a2_90286, Value(((num(b_90287) - num(a2_90286)) * num(f3_90288))));
}
// event 136839
Value w15558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_90881 = c[0]; Value a2_90882 = c[1]; Value b_90883 = c[2]; 
(void)({ const Value t226007 = get(self, NM(1939), SITE(142177)); ({ const Value t226008[] = {e_90881, a2_90882, b_90883}; invoke(t226007, NM(1985), SITE(142178), t226008, uint32_t(3)); }); });
(void)({ const Value t226009 = get(self, NM(1323), SITE(142179)); ({ const Value t226010[] = {e_90881, a2_90882, b_90883}; invoke(t226009, NM(1985), SITE(142180), t226010, uint32_t(3)); }); });
return undefined;
}
// write 137304
Value w15607(const Call& c) { (void)c;     Value k_91111 = c[0]; Value v_91112 = c[1]; 
{ try {
(void)({ const Value t226775 = global(NM(3409), SITE(142976)); ({ const Value t226776[] = {k_91111, ({ const Value t226777 = global(NM(2406), SITE(142977)); ({ const Value t226778[] = {v_91112}; invoke(t226777, NM(2407), SITE(142978), t226778, uint32_t(1)); }); })}; invoke(t226775, NM(3412), SITE(142979), t226776, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t226774) { (void)t226774; 
return Value(false);
} }
}
// function 137359
Value w15626(const Call& c) { (void)c;   const Value id_91136 = c.fn->held_()[0];  Value p_91138 = c[0]; 
return Value(!equal(get(p_91138, NM(1), SITE(143044)), id_91136));
}
// function 139095
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value e_91691 = c[0]; 
return Value(({ double t229105 = (({ Value t229104 = ({ const Value t229101 = get(e_91691, NM(1600), SITE(145212)); truthy(t229101) ? t229101 : ({ const Value t229100[] = {e_91691, TX(2007), TX(6318), TX(154), TX(1857), TX(13789), TX(106)}; call(G.at12_4200, undefined, t229100, uint32_t(7)); }); }); (num(t229104) * num(({ Value t229103 = ({ Value t229102 = get(e_91691, NM(231), SITE(145213)); add(t229102, get(e_91691, NM(3535), SITE(145214))); }); add(t229103, Value((0.25 * num(get(e_91691, NM(300), SITE(145215)))))); }))); }) * 0.7); (t229105 * double(less(get(e_91691, NM(167), SITE(145216)), Value(1500.0), 0))); }));
}
// function 139096
Value w15824(const Call& c) { Globals& G = *now_; (void)c;     Value e_91692 = c[0]; 
return Value((({ Value t229111 = ({ const double t229108 = ({ Value t229106 = get(e_91692, NM(1600), SITE(145217)); (num(t229106) * double(less(get(e_91692, NM(167), SITE(145218)), Value(1000.0), 0))); }); truthy(t229108) ? Value(t229108) : ({ const Value t229107[] = {e_91692, TX(2007), TX(1857), TX(13789)}; call(G.at12_4200, undefined, t229107, uint32_t(4)); }); }); (num(t229111) * num(({ Value t229110 = ({ Value t229109 = get(e_91692, NM(231), SITE(145219)); add(t229109, get(e_91692, NM(3535), SITE(145220))); }); add(t229110, Value((0.3 * num(get(e_91692, NM(300), SITE(145221)))))); }))); }) * 0.7));
}
// function 139121
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value e_91716 = c[0]; 
return Value((({ Value t229310 = ({ const Value t229307[] = {e_91716, TX(1892), TX(1893), TX(13797)}; call(G.at12_4200, undefined, t229307, uint32_t(4)); }); (num(t229310) * num(({ const Value t229308 = e_91716; ({ const Value t229309[] = {Value(0.0), Value(5.0)}; invoke(t229308, NM(357), SITE(145320), t229309, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139159
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value e_91751 = c[0]; 
return Value((({ Value t229559 = ({ const Value t229556[] = {e_91751, TX(1888), TX(7714), TX(168), TX(13812)}; call(G.at12_4200, undefined, t229556, uint32_t(5)); }); (num(t229559) * num(({ const Value t229557 = e_91751; ({ const Value t229558[] = {Value((-2.0)), Value(3.0)}; invoke(t229557, NM(357), SITE(145438), t229558, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139228
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value e_91814 = c[0]; 
return Value((({ Value t229995 = ({ Value t229993 = ({ const Value t229987[] = {e_91814, TX(144), TX(105), TX(106), TX(154), TX(15), TX(13800), TX(1891), TX(13806), TX(2040), TX(13814), TX(13822), TX(1896), TX(308), TX(2070), TX(13834)}; call(G.at12_4200, undefined, t229987, uint32_t(16)); }); add(t229993, ({ const Value t229992 = ({ const Value t229988 = e_91814; ({ const Value t229989[] = {TX(13835), Value(1600.0)}; invoke(t229988, NM(2136), SITE(145639), t229989, uint32_t(2)); }); }); truthy(t229992) ? t229992 : ({ const Value t229990 = e_91814; ({ const Value t229991[] = {TX(7316), Value(1200.0)}; invoke(t229990, NM(2136), SITE(145640), t229991, uint32_t(2)); }); }); })); }); (num(t229995) * num(({ const Value t229994[] = {e_91814}; call(G.work_4203, undefined, t229994, uint32_t(1)); }))); }) * 0.7));
}
// function 139232
Value w15950(const Call& c) { Globals& G = *now_; (void)c;     Value e_91818 = c[0]; 
return Value((({ double t230054 = ({ double t230051 = ({ Value t230048 = ({ Value t230047 = ({ const Value t230044 = e_91818; ({ const Value t230045[] = {Value(2200.0)}; invoke(t230044, NM(183), SITE(145658), t230045, uint32_t(1)); }); }); add(t230047, Value((0.3 * num(({ const Value t230046[] = {e_91818, TX(1892), TX(1893)}; call(G.at12_4200, undefined, t230046, uint32_t(3)); }))))); }); (num(t230048) * ((!equal(get(e_91818, NM(63), SITE(145659)), TX(11)) && equal(get(e_91818, NM(1849), SITE(145660)), Value(0.0))) ? 0.0 : 1.0)); }); (t230051 * num(({ const Value t230049 = e_91818; ({ const Value t230050[] = {Value(4.0), Value(10.0)}; invoke(t230049, NM(357), SITE(145661), t230050, uint32_t(2)); }); }))); }); (t230054 * num(({ const Value t230052 = e_91818; ({ const Value t230053[] = {Value(265.0), Value(112.0)}; invoke(t230052, NM(374), SITE(145662), t230053, uint32_t(2)); }); }))); }) * 0.35));
}
// function 139242
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value e_91828 = c[0]; 
return Value((({ double t230143 = ({ Value t230141 = ({ const Value t230139[] = {e_91828, TX(144), TX(106), TX(13841), TX(13808), TX(13840), TX(1896)}; call(G.at12_4200, undefined, t230139, uint32_t(7)); }); (num(t230141) * num(({ const Value t230140[] = {e_91828, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4201, undefined, t230140, uint32_t(4)); }))); }); (t230143 * num(({ const Value t230142[] = {e_91828}; call(G.mild_4204, undefined, t230142, uint32_t(1)); }))); }) * 0.4));
}
// open7 139285
Value w16001(const Call& c) { (void)c;     Value a2_91869 = c[0]; Value b_91870 = c[1]; Value t230400 = c[2]; if (t230400.undef()) t230400 = Value(8.0); Value t_91871 = t230400; 
return Value(function(w16002, "", 1, {a2_91869, b_91870, t_91871}, 2));
}
// function 140093
Value w16247(const Call& c) { (void)c;     Value d_92336 = c[0]; 
return ({ const Value t232586 = get(d_92336, NM(1), SITE(147445)); ({ const Value t232587[] = {TX(13877)}; invoke(t232586, NM(331), SITE(147446), t232587, uint32_t(1)); }); });
}
// trains 140104
Value w16254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_92352 = c[0]; 
Value time_92353 = get(o_92352, NM(105), SITE(147455));
if ((looseEqual(time_92353, null) || !truthy(get(self, NM(434), SITE(147456))))) {
return undefined;
}
Value e_92354 = get(self, NM(599), SITE(147457)); Value now4_92355 = construct(global(NM(433), SITE(147458)), nullptr, uint32_t(0));
for (Walk t232604(get(self, NM(434), SITE(147459))); t232604.next();) { Value i_92356 = t232604.now();
{
if (truthy(({ const bool t232606 = equal(get(i_92356, NM(149), SITE(147460)), TX(13882)); !t232606 ? Value(t232606) : get(({ const Value t232605[] = {i_92356, time_92353}; call(G.gateAt_238, undefined, t232605, uint32_t(2)); }), NM(81), SITE(147461)); }))) {
{
Value id2_92369 = add(TX(1765), Value(double(i32(num(get(i_92356, NM(64), SITE(147462)))) | i32(0.0))));
(void)({ const Value t232609 = ({ const Value t232607 = now4_92355; ({ const Value t232608[] = {add(id2_92369, TX(13773))}; invoke(t232607, NM(437), SITE(147463), t232608, uint32_t(1)); }); }); ({ const Value t232610[] = {id2_92369}; invoke(t232609, NM(437), SITE(147464), t232610, uint32_t(1)); }); });
(void)({ const Value t232613 = ({ const Value t232611[] = {({ const Value t232612 = get(self, NM(3538), SITE(147465)); invoke(t232612, NM(421), SITE(147466), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(147467)), t232611, uint32_t(1)); }); set(self, NM(1107), t232613, SITE(147468)); t232613; });
(void)({ const Value t232614 = self; ({ const Value t232615[] = {add(id2_92369, TX(13773)), TX(13883), get(i_92356, NM(64), SITE(147469)), Value((num(get(i_92356, NM(88), SITE(147470))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(209), {Value(3.0)})}; invoke(t232614, NM(3572), SITE(147471), t232615, uint32_t(7)); }); });
(void)({ const Value t232616 = self; ({ const Value t232617[] = {id2_92369, TX(13884), get(i_92356, NM(64), SITE(147472)), add(get(i_92356, NM(88), SITE(147473)), Value(7.0)), Value(100.0), ({ const Value t232618[] = {get(({ const Value t232619[] = {i_92356, time_92353}; call(G.gateAt_238, undefined, t232619, uint32_t(2)); }), NM(104), SITE(147474)), Value(13.0), Value(18.0)}; call(G.up4_4220, undefined, t232618, uint32_t(3)); }), made(SHAPE(2238), {Value(3.0), Value(70.0)})}; invoke(t232616, NM(3572), SITE(147475), t232617, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t232620 = listed({TX(1765), TX(7246), TX(7016), TX(8444), TX(8443), TX(2189)}); ({ const Value t232621[] = {get(i_92356, NM(149), SITE(147476))}; invoke(t232620, NM(249), SITE(147477), t232621, uint32_t(1)); }); }))) {
continue;
}
Value T4_92357 = f52(i_92356, time_92353);
if (!truthy(T4_92357)) {
continue;
}
Value way2_92358 = get(T4_92357, NM(96), SITE(147478)); double tail3_92359 = ({ Value t232622 = get(T4_92357, NM(0), SITE(147479)); (num(t232622) - (num(way2_92358) * num(get(T4_92357, NM(11), SITE(147480))))); }); double a2_92360 = Jmin(num(get(T4_92357, NM(0), SITE(147481))), tail3_92359); double b_92361 = Jmax(num(get(T4_92357, NM(0), SITE(147482))), tail3_92359); Value near13_92362 = ({ const Value t232623[] = {get(self, NM(1730), SITE(147483)), Value(a2_92360), Value(b_92361)}; call(G.lim4_4219, undefined, t232623, uint32_t(3)); }); double out9_92363 = (1.0 - num(({ const Value t232624[] = {Value(std::fabs((num(near13_92362) - num(get(i_92356, NM(64), SITE(147484)))))), Value(((num(get(T4_92357, NM(151), SITE(147485))) / 2.0) - 460.0)), Value(((num(get(T4_92357, NM(151), SITE(147486))) / 2.0) - 60.0))}; call(G.up4_4220, undefined, t232624, uint32_t(3)); })));
if ((out9_92363 <= 0.0)) {
continue;
}
Value id_92364 = ({ Value t232625 = get(i_92356, NM(149), SITE(147487)); add(t232625, Value(double(i32(num(get(i_92356, NM(64), SITE(147488)))) | i32(0.0)))); }); Value L3_92365 = ({ Value t232626 = made(SHAPE(2239), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t232626, get(i_92356, NM(149), SITE(147489))); });
(void)({ const Value t232627 = now4_92355; ({ const Value t232628[] = {id_92364}; invoke(t232627, NM(437), SITE(147490), t232628, uint32_t(1)); }); });
(void)({ const Value t232631 = ({ const Value t232629[] = {({ const Value t232630 = get(self, NM(3538), SITE(147491)); invoke(t232630, NM(421), SITE(147492), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(147493)), t232629, uint32_t(1)); }); set(self, NM(1107), t232631, SITE(147494)); t232631; });
(void)({ const Value t232632 = self; ({ const Value t232633[] = {id_92364, ((equal(get(i_92356, NM(149), SITE(147495)), TX(7246)) || equal(get(i_92356, NM(149), SITE(147496)), TX(8444))) ? TX(7246) : TX(13884)), near13_92362, get(i_92356, NM(88), SITE(147497)), L3_92365, Value(out9_92363), made(SHAPE(2240), {(equal(near13_92362, get(T4_92357, NM(0), SITE(147499))) ? get(T4_92357, NM(150), SITE(147498)) : Value(0.0)), Value(Jmin(num(get(T4_92357, NM(11), SITE(147500))), 300.0)), Value(3.0)})}; invoke(t232632, NM(3572), SITE(147501), t232633, uint32_t(7)); }); });
if (equal(get(i_92356, NM(149), SITE(147502)), TX(7246))) {
(void)({ const Value t232634 = self; ({ const Value t232635[] = {add(id_92364, TX(13885)), TX(13885), Value(({ Value t232636 = get(T4_92357, NM(0), SITE(147503)); (num(t232636) - (num(way2_92358) * 25.0)); })), get(i_92356, NM(88), SITE(147504)), Value(107.0), Value(out9_92363), made(SHAPE(2240), {get(T4_92357, NM(150), SITE(147505)), Value(60.0), Value(4.0)})}; invoke(t232634, NM(3572), SITE(147506), t232635, uint32_t(7)); }); });
(void)({ const Value t232637 = now4_92355; ({ const Value t232638[] = {add(id_92364, TX(13885))}; invoke(t232637, NM(437), SITE(147507), t232638, uint32_t(1)); }); });
}
if (equal(get(i_92356, NM(149), SITE(147508)), TX(2189))) {
{
Value X_92370 = ({ const Value t232642 = ({ const Value t232639 = get(self, NM(434), SITE(147509)); ({ const Value t232640[] = {Value(function(w16255, "", 1, {i_92356, T4_92357}, 2))}; invoke(t232639, NM(332), SITE(147510), t232640, uint32_t(1)); }); }); truthy(t232642) ? t232642 : (less(({ const Value t232641[] = {get(i_92356, NM(86), SITE(147513)), Value(62.0)}; call(G.hash_29, undefined, t232641, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1597), {add(get(i_92356, NM(64), SITE(147511)), Value(60.0)), get(i_92356, NM(88), SITE(147512))}) : null); });
if (truthy(({ const Value t232644 = X_92370; !truthy(t232644) ? t232644 : Value((std::fabs(({ Value t232643 = get(T4_92357, NM(0), SITE(147514)); (num(t232643) - num(get(X_92370, NM(64), SITE(147515)))); })) < 420.0)); }))) {
(void)({ const Value t232645 = self; ({ const Value t232646[] = {add(id_92364, TX(13773)), TX(13883), get(X_92370, NM(64), SITE(147516)), get(X_92370, NM(88), SITE(147517)), Value(96.0), Value(out9_92363), made(SHAPE(209), {Value(3.0)})}; invoke(t232645, NM(3572), SITE(147518), t232646, uint32_t(7)); }); });
(void)({ const Value t232647 = now4_92355; ({ const Value t232648[] = {add(id_92364, TX(13773))}; invoke(t232647, NM(437), SITE(147519), t232648, uint32_t(1)); }); });
}
}
}
double gap3_92366 = (equal(get(i_92356, NM(149), SITE(147520)), TX(7246)) ? 1900.0 : 2900.0); double q2_92367 = std::floor((((num(get(T4_92357, NM(0), SITE(147521))) * num(way2_92358)) + 300.0) / gap3_92366)); Value key7_92368 = add(id_92364, TX(512));
if (({ Value t232649 = element(get(self, NM(1927), SITE(147522)), key7_92368); equal(t232649, ({ 0.0; undefined; })); })) {
(void)({ const double t232650 = q2_92367; put(get(self, NM(1927), SITE(147523)), key7_92368, Value(t232650)); t232650; });
} else {
if (!equal(Value(q2_92367), element(get(self, NM(1927), SITE(147524)), key7_92368))) {
{
(void)({ const double t232651 = q2_92367; put(get(self, NM(1927), SITE(147525)), key7_92368, Value(t232651)); t232651; });
Value name_92372 = (equal(get(i_92356, NM(149), SITE(147527)), TX(7246)) ? TX(13886) : (equal(get(i_92356, NM(149), SITE(147526)), TX(7016)) ? TX(13887) : null)); Value B12_92373 = (truthy(name_92372) ? ({ const Value t232652 = self; ({ const Value t232653[] = {name_92372}; invoke(t232652, NM(3564), SITE(147528), t232653, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t232654 = lengthOf(B12_92373, SITE(147529)); !truthy(t232654) ? t232654 : Value((out9_92363 > 0.5)); }))) {
{
Value k_92374 = element(B12_92373, ({ double t232657 = double(i32(({ Value t232656 = ({ const Value t232655[] = {get(i_92356, NM(86), SITE(147530)), Value(60.0)}; call(G.hash_29, undefined, t232655, uint32_t(2)); }); (num(t232656) * num(lengthOf(B12_92373, SITE(147531)))); })) | i32(0.0)); Jmod(t232657, num(lengthOf(B12_92373, SITE(147532)))); }));
(void)({ const Value t232658 = get(self, NM(94), SITE(147533)); ({ const Value t232659[] = {made(SHAPE(2241), {k_92374, name_92372, get(T4_92357, NM(0), SITE(147534)), get(i_92356, NM(88), SITE(147535)), Value(4.0), get(T4_92357, NM(150), SITE(147536)), ({ const Value t232660 = self; ({ const Value t232661[] = {Value((equal(name_92372, TX(13886)) ? 134.0 : 122.0)), get(T4_92357, NM(0), SITE(147537)), get(i_92356, NM(88), SITE(147538)), Value(4.0)}; invoke(t232660, NM(3563), SITE(147539), t232661, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t232662[] = {get(i_92356, NM(86), SITE(147540)), Value(61.0)}; call(G.hash_29, undefined, t232662, uint32_t(2)); }))))), Value(2.0)})}; invoke(t232658, NM(871), SITE(147541), t232659, uint32_t(1)); }); });
(void)({ Value t232664; t232664 = ({ const Value t232665 = self; const Value t232666 = get(t232665, NM(1862), SITE(147542)); if (t232666.none()) goto L232663; ({ const Value t232667[] = {made(SHAPE(2242), {get(self, NM(104), SITE(147543)), k_92374, name_92372, ({ const Value t232668 = self; ({ const Value t232669[] = {Value(134.0), get(T4_92357, NM(0), SITE(147544)), get(i_92356, NM(88), SITE(147545)), Value(4.0)}; invoke(t232668, NM(3563), SITE(147546), t232669, uint32_t(4)); }); }), Value(({ Value t232670 = get(T4_92357, NM(0), SITE(147547)); (num(t232670) - num(get(self, NM(1730), SITE(147548)))); })), get(i_92356, NM(88), SITE(147549)), get(e_92354, NM(1798), SITE(147550))})}; call(t232666, t232665, t232667, uint32_t(1)); }); }); L232663: t232664; });
}
}
}
}
}
}
}
for (Walk t232671(({ Arr* t232672 = array(1); spread(t232672, ({ const Value t232673 = get(self, NM(3538), SITE(147551)); invoke(t232673, NM(421), SITE(147552), nullptr, uint32_t(0)); })); Value{t232672}; })); t232671.next();) { Value id_92375 = t232671.now();
if (truthy(({ const Value t232678 = ({ const Value t232674 = regex(TX(13864), ""); ({ const Value t232675[] = {id_92375}; invoke(t232674, NM(196), SITE(147553), t232675, uint32_t(1)); }); }); !truthy(t232678) ? t232678 : Value(!truthy(({ const Value t232676 = now4_92355; ({ const Value t232677[] = {id_92375}; invoke(t232676, NM(10), SITE(147554), t232677, uint32_t(1)); }); }))); }))) {
(void)({ const Value t232679 = get(self, NM(3538), SITE(147555)); ({ const Value t232680[] = {id_92375}; invoke(t232679, NM(476), SITE(147556), t232680, uint32_t(1)); }); });
}
}
return undefined;
}
// G15 141454
Value f16393(Value v_92924, Value c2_92916) { 
Value g_92925 = ({ const Value t234639 = c2_92916; invoke(t234639, NM(3514), SITE(149433), nullptr, uint32_t(0)); });
(void)({ const Value t234640 = v_92924; set(get(g_92925, NM(603), SITE(149434)), NM(475), t234640, SITE(149435)); t234640; });
return g_92925;
}
// function 141812
Value w16473(const Call& c) { (void)c;     Value x_93143 = c[0]; Value y_93144 = c[1]; 
return Value((({ Value t235274 = get(element(x_93143, 1.0), NM(18), SITE(149927)); less(t235274, get(element(y_93144, 1.0), NM(18), SITE(149928)), 0); }) ? (-1.0) : 1.0));
}
// best 142178
Value w16507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_93277 = ({ const Value t235683 = ({ const Value t235681 = listed({get(self, NM(2137), SITE(150405)), get(self, NM(1253), SITE(150406))}); ({ const Value t235682[] = {Value(function(w16508, "", 1, {}, 2))}; invoke(t235681, NM(41), SITE(150407), t235682, uint32_t(1)); }); }); ({ const Value t235684[] = {Value(function(w16509, "", 1, {}, 2))}; invoke(t235683, NM(332), SITE(150408), t235684, uint32_t(1)); }); });
if (!truthy(l_93277)) {
return null;
}
return ({ const Value t235685 = listed({Value(0.0), Value(1.0)}); ({ const Value t235686[] = {Value(function(w16511, "", 1, {l_93277}, 2))}; invoke(t235685, NM(41), SITE(150409), t235686, uint32_t(1)); }); });
}
// function 142179
Value w16508(const Call& c) { Globals& G = *now_; (void)c;     Value q2_93278 = c[0]; 
return ({ const Value t235687[] = {q2_93278}; call(G.evened_132, undefined, t235687, uint32_t(1)); });
}
// function 142785
Value w16543(const Call& c) { (void)c;   const Value x_93511 = c.fn->held_()[0]; const double a2_93524 = num(c.fn->held_()[1]); const Value k_93513 = c.fn->held_()[2]; const double y_93525 = num(c.fn->held_()[3]); const double b_93526 = num(c.fn->held_()[4]); const double shake_93520 = num(c.fn->held_()[5]);   
(void)({ const Value t236488 = x_93511; invoke(t236488, NM(141), SITE(150977), nullptr, uint32_t(0)); });
(void)({ const Value t236489 = x_93511; ({ const Value t236490[] = {Value((a2_93524 - (0.17 * num(k_93513)))), Value(y_93525)}; invoke(t236489, NM(148), SITE(150978), t236490, uint32_t(2)); }); });
(void)({ const Value t236491 = x_93511; ({ const Value t236492[] = {Value((b_93526 + (0.1 * num(k_93513)))), Value(((y_93525 + (0.1 * num(k_93513))) + shake_93520)), Value(b_93526), Value((y_93525 - (0.1 * num(k_93513)))), Value(b_93526), Value((y_93525 - (0.75 * num(k_93513))))}; invoke(t236491, NM(340), SITE(150979), t236492, uint32_t(6)); }); });
(void)({ const Value t236493 = x_93511; ({ const Value t236494[] = {Value((b_93526 + (shake_93520 * 0.4))), Value((-9.0))}; invoke(t236493, NM(147), SITE(150980), t236494, uint32_t(2)); }); });
return undefined;
}
// tell 143239
Value w16585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_93721 = c[0]; Value t237161 = c[1]; if (t237161.undef()) t237161 = Value(true); Value strip5_93722 = t237161; 
if ((Jmod(num(get(self, NM(97), SITE(151525))), 60.0) == 1.0)) {
{
(void)f1695();
(void)({ const Value t237162 = Value(object()); set(self, NM(1989), t237162, SITE(151526)); t237162; });
}
}
Value h4_93723 = get(self, NM(102), SITE(151527)); Value own8_93724 = ({ const Value t237164 = ({ const Value t237163 = strip5_93722; !truthy(t237163) ? t237163 : Value(!truthy(get(self, NM(1143), SITE(151528)))); }); !truthy(t237164) ? t237164 : Value(!truthy(get(self, NM(2074), SITE(151529)))); });
if (truthy(strip5_93722)) {
(void)({ const Value t237165 = self; ({ const Value t237166[] = {send2_93721}; invoke(t237165, NM(1175), SITE(151530), t237166, uint32_t(1)); }); });
}
(void)({ const Value t237167 = get(get(self, NM(3394), SITE(151531)), NM(2188), SITE(151532)); ({ const Value t237168[] = {send2_93721, made(SHAPE(817), {({ Obj* t237169 = object(5); copyInto(t237169, h4_93723); t237169->put(NM(91), Value(0.0)); t237169->put(NM(1803), (truthy(strip5_93722) ? get(h4_93723, NM(1803), SITE(151533)) : Value(0.0))); t237169->put(NM(520), (truthy(own8_93724) ? get(h4_93723, NM(245), SITE(151534)) : Value(0.0))); t237169->put(NM(470), (truthy(own8_93724) ? get(h4_93723, NM(84), SITE(151535)) : Value(20.0))); Value{t237169}; })})}; invoke(t237167, NM(2061), SITE(151536), t237168, uint32_t(2)); }); });
return undefined;
}
// function 143574
Value w16636(const Call& c) { (void)c;   const Value L3_93966 = c.fn->held_()[0]; const Value q__93995 = c.fn->held_()[1];  Value p_94030 = c[0]; 
return ({ const Value t237911 = ({ const Value t237909 = L3_93966; ({ const Value t237910[] = {p_94030}; invoke(t237909, NM(237), SITE(152174), t237910, uint32_t(1)); }); }); ({ const Value t237912[] = {q__93995}; invoke(t237911, NM(41), SITE(152175), t237912, uint32_t(1)); }); });
}
// clamp25 144349
Value w16701(const Call& c) { (void)c;     Value x_94468 = c[0]; Value t238865 = c[1]; if (t238865.undef()) t238865 = Value(0.0); Value a2_94469 = t238865; Value t238866 = c[2]; if (t238866.undef()) t238866 = Value(1.0); Value b_94470 = t238866; 
return (less(x_94468, a2_94469, 0) ? a2_94469 : (less(x_94468, b_94470, 1) ? b_94470 : x_94468));
}
// letGo 145679
Value w16849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t240653(listed({TX(4667), TX(4738), TX(4479), TX(2627)})); t240653.next();) { Value n3_94983 = t240653.now();
if (truthy(element(get(self, NM(150), SITE(155110)), n3_94983))) {
{
(void)({ const double t240654 = 0.0; put(get(self, NM(150), SITE(155111)), n3_94983, Value(t240654)); t240654; });
(void)({ const Value t240655 = get(self, NM(167), SITE(155112)); ({ const Value t240656[] = {n3_94983, Value(0.0)}; invoke(t240655, NM(522), SITE(155113), t240656, uint32_t(2)); }); });
}
}
}
for (Keys t240657(get(self, NM(1182), SITE(155114))); t240657.next();) { Value a2_94984 = t240657.now();
if (truthy(element(get(self, NM(1182), SITE(155115)), a2_94984))) {
(void)({ Value t240659; t240659 = ({ const Value t240660 = element(get(get(self, NM(167), SITE(155116)), NM(1927), SITE(155117)), a2_94984); if (t240660.none()) goto L240658; const Value t240661 = get(t240660, NM(616), SITE(155118)); if (t240661.none()) goto L240658; call(t240661, t240660, nullptr, uint32_t(0)); }); L240658: t240659; });
}
}
(void)({ const Value t240662 = Value(object()); set(self, NM(1182), t240662, SITE(155119)); t240662; });
return undefined;
}
// act 146892
Value w17006(const Call& c) { (void)c;     Value x_95173 = c[0]; Value k_95174 = c[1]; 
if (equal(k_95174, TX(2860))) {
(void)({ const double t240951 = 1.0; set(get(x_95173, NM(166), SITE(155421)), NM(1952), Value(t240951), SITE(155422)); t240951; });
} else {
(void)({ const double t240952 = 1.0; set(get(x_95173, NM(166), SITE(155423)), NM(3729), Value(t240952), SITE(155424)); t240952; });
}
return undefined;
}
// none 146938
Value w17023(const Call& c) { (void)c;      
return TX(14695);
}
// tease 147254
Value w17101(const Call& c) { (void)c;      
return TX(15048);
}
// function 147356
Value w17145(const Call& c) { (void)c;     Value x_95317 = c[0]; 
return ({ const Value t241078 = ({ Value t241076; t241076 = ({ const Value t241077 = get(x_95317, NM(166), SITE(155677)); if (t241077.none()) goto L241075; get(t241077, NM(73), SITE(155678)); }); L241075: t241076; }); truthy(t241078) ? t241078 : Value(less(get(x_95317, NM(97), SITE(155679)), Value(19.0), 1)); });
}
// function 147714
Value w17175(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95379 = c.fn->held_()[0];  Value f3_95380 = c[0]; 
return Value((((!equal(f3_95380, TX(3108)) && !truthy(({ const Value t241156 = ({ const Value t241155 = get(element(G.FAULTS_4428, f3_95380), NM(931), SITE(155710)); truthy(t241155) ? t241155 : Value(array()); }); ({ const Value t241157[] = {({ const Value t241158[] = {i_95379, f3_95380}; call(G.whose_4429, undefined, t241158, uint32_t(2)); })}; invoke(t241156, NM(249), SITE(155711), t241157, uint32_t(1)); }); }))) && !truthy(({ const Value t241162 = get(element(G.FAULTS_4428, f3_95380), NM(267), SITE(155712)); !truthy(t241162) ? t241162 : Value(!truthy(({ const Value t241159 = get(element(G.FAULTS_4428, f3_95380), NM(267), SITE(155713)); ({ const Value t241160[] = {({ const Value t241161[] = {i_95379, f3_95380}; call(G.whose_4429, undefined, t241161, uint32_t(2)); })}; invoke(t241159, NM(249), SITE(155714), t241160, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4428, f3_95380), NM(1759), SITE(155715)), TX(2651)) && !truthy(get(element(G.CARS4_4412, i_95379), NM(1867), SITE(155716))))));
}
// shortK 147914
Value w17212(const Call& c) { Globals& G = *now_; (void)c;     Value i_95450 = c[0]; 
return Value((truthy(element(G.T3_4417, i_95450)) ? (1.0 - ({ double t241278 = ({ double t241277 = G.SHORT4_4493; (t241277 / (num(element(get(element(G.T3_4417, i_95450), NM(1808), SITE(155808)), 2.0)) / 3.6)); }); (t241278 / num(element(get(element(G.T3_4417, i_95450), NM(1807), SITE(155809)), 2.0))); })) : 1.0));
}
// asked4 148095
Value w17269(const Call& c) { (void)c;     Value s2_95557 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t241503 = get(s2_95557, NM(2027), SITE(155950)); truthy(t241503) ? t241503 : Value(0.0); }))))));
}
// jobName 148112
Value w17271(const Call& c) { Globals& G = *now_; (void)c;     Value j_95560 = c[0]; 
return (equal(get(j_95560, NM(117), SITE(155958)), TX(2496)) ? glue({TX(15110), ({ const Value t241507[] = {get(j_95560, NM(92), SITE(155953))}; call(G.a_4425, undefined, t241507, uint32_t(1)); })}) : glue({TX(15111), get(j_95560, NM(149), SITE(155954)), TX(3021), element(({ const Value t241509 = get(({ Value t241508 = G.RIVALS_4455; element(t241508, get(j_95560, NM(1732), SITE(155955))); }), NM(97), SITE(155956)); ({ const Value t241510[] = {TX(190)}; invoke(t241509, NM(45), SITE(155957), t241510, uint32_t(1)); }); }), 0.0)}));
}
// drove 148954
Value w17420(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95817 = c[0]; Value id_95818 = c[1]; Value t242304 = c[2]; if (t242304.undef()) t242304 = Value(object()); Value trip3_95819 = t242304; 
(void)({ const Value t242305[] = {s2_95817}; call(G.free2_4568, undefined, t242305, uint32_t(1)); });
(void)f4832(s2_95817, id_95818, trip3_95819);
return undefined;
}
// fits 149369
Value w17466(const Call& c) { Globals& G = *now_; (void)c;     Value i_95929 = c[0]; 
return Value((less(get(element(G.CARS4_4412, i_95929), NM(1867), SITE(156975)), Value(0.0), 1) || equal(i_95929, Value(1.0))));
}
// fits3 150455
Value f17535(Value x_96066, Value refs_96059, Value s2_96055) { 
return ({ const Value t243182 = get(get(x_96066, NM(529), SITE(157368)), NM(892), SITE(157369)); truthy(t243182) ? t243182 : ({ const Value t243180 = refs_96059; ({ const Value t243181[] = {Value(function(w17536, "", 1, {s2_96055, x_96066}, 2))}; invoke(t243180, NM(8), SITE(157370), t243181, uint32_t(1)); }); }); });
}
Value w17535(const Call& c) { (void)c; const Value refs_96059 = c.fn->held_()[0]; const Value s2_96055 = c.fn->held_()[1]; return Value(f17535(c[0], refs_96059, s2_96055)); }
// function 150618
Value w17650(const Call& c) { Globals& G = *now_; (void)c;     const Value t244222 = listOf(c[0]); Value k_96288 = element(t244222, 0.0); Value m3_96289 = element(t244222, 1.0); 
const Value t244225 = listOf(({ const Value t244223 = k_96288; ({ const Value t244224[] = {TX(2700)}; invoke(t244223, NM(45), SITE(158453), t244224, uint32_t(1)); }); })); Value i_96290 = element(t244225, 0.0); Value d_96291 = element(t244225, 1.0);
return glue({({ const Value t244226[] = {Value(num(i_96290))}; call(G.carName_4418, undefined, t244226, uint32_t(1)); }), TX(2756), (equal(d_96291, TX(1399)) ? TX(3346) : TX(3347)), TX(2756), ({ const Value t244227[] = {get(m3_96289, NM(2002), SITE(158454)), Value(3.0)}; call(G.sec5_4403, undefined, t244227, uint32_t(2)); })});
}
// trap 150632
Value w17661(const Call& c) { Globals& G = *now_; (void)c;     Value i_96307 = c[0]; 
return element(get(element(G.T3_4417, i_96307), NM(1808), SITE(158511)), 2.0);
}
// css8 151204
Value w17745(const Call& c) { (void)c;     Value c2_96507 = c[0]; Value t244854 = c[1]; if (t244854.undef()) t244854 = Value(1.0); Value a2_96508 = t244854; 
return glue({TX(75), element(c2_96507, 0.0), TX(25), element(c2_96507, 1.0), TX(25), element(c2_96507, 2.0), TX(25), a2_96508, TX(76)});
}
// function 151649
Value w17787(const Call& c) { Globals& G = *now_; (void)c;   const double u_96588 = num(c.fn->held_()[0]);  Value p_96591 = c[0]; 
if ((u_96588 < 0.52)) {
(void)({ const Value t245031 = p_96591; ({ const Value t245032[] = {Value(0.0), Value((0.16 - ((4.9 * u_96588) * u_96588))), Value(0.008), Value(0.014), TX(15871), Value(0.0)}; invoke(t245031, NM(599), SITE(159483), t245032, uint32_t(6)); }); });
} else {
if ((u_96588 < 1.1)) {
{
double f3_96592 = ((u_96588 - 0.52) / 0.58);
(void)({ const Value t245033 = p_96591; ({ const Value t245034[] = {Value(0.0), Value(((-G.DEEP4_4656) + 0.2)), Value((0.12 * f3_96592)), Value((0.02 * f3_96592)), Value(0.0), glue({TX(15872), Value((0.6 * (1.0 - f3_96592))), TX(76)})}; invoke(t245033, NM(599), SITE(159484), t245034, uint32_t(6)); }); });
}
}
}
return undefined;
}
// idle 152257
Value w17884(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6509;
}
// wood3 152290
Value w17906(const Call& c) { (void)c;     Value p_96842 = c[0]; Value y_96843 = c[1]; 
return ({ const Value t245633 = p_96842; ({ const Value t245634[] = {Value((-0.1)), y_96843, Value(0.14), Value(0.035), TX(3908)}; invoke(t245633, NM(108), SITE(160054), t245634, uint32_t(5)); }); });
}
// S17 152408
Value w17912(const Call& c) { Globals& G = *now_; (void)c;     Value t_96859 = c[0]; Value a2_96860 = c[1]; Value b_96861 = c[2]; 
return ({ const Value t245652[] = {Value(({ double t245653 = (num(t_96859) - num(a2_96860)); (t245653 / (num(b_96861) - num(a2_96860))); }))}; call(G.ease15_4710, undefined, t245652, uint32_t(1)); });
}
// at 153343
Value w18024(const Call& c) { (void)c;   const Value w_97191 = c.fn->held_()[0];  Value t_97192 = c[0]; 
return made(SHAPE(2492), {({ const Value t246517 = w_97191; ({ const Value t246518[] = {t_97192}; invoke(t246517, NM(6), SITE(160658), t246518, uint32_t(1)); }); })});
}
// ALWAYS 153461
Value w18067(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_4844;
}
// function 154036
Value w18153(const Call& c) { (void)c;     Value e_97395 = c[0]; 
return get(e_97395, NM(117), SITE(161125));
}
// helmet 154235
Value w18179(const Call& c) { (void)c;     Value p_97460 = c[0]; Value t247357 = c[1]; if (t247357.undef()) t247357 = TX(16141); Value c2_97461 = t247357; 
(void)({ const Value t247358 = p_97460; ({ const Value t247359[] = {TX(16142), ({ const Value t247360 = p_97460; ({ const Value t247361[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(3900)}), listed({Value(1.0), c2_97461})}; invoke(t247360, NM(201), SITE(161272), t247361, uint32_t(6)); }); })}; invoke(t247358, NM(768), SITE(161273), t247359, uint32_t(2)); }); });
(void)({ const Value t247362 = p_97460; ({ const Value t247363[] = {TX(16143), TX(16090)}; invoke(t247362, NM(768), SITE(161274), t247363, uint32_t(2)); }); });
(void)({ const Value t247364 = p_97460; ({ const Value t247365[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3752), Value(0.014)}; invoke(t247364, NM(168), SITE(161275), t247365, uint32_t(3)); }); });
return undefined;
}
// function 154895
Value w18247(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97637 = c[0]; 
const Value t247827 = c2_97637; needObject(t247827); Value P14_97638 = get(t247827, NM(614), SITE(161639)); Value w_97639 = ({ const Value t247828[] = {TX(2781), get(P14_97638, NM(426), SITE(161640)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t247828, uint32_t(3)); }); double x_97640 = (num(get(get(get(P14_97638, NM(6), SITE(161641)), NM(3818), SITE(161642)), NM(0), SITE(161643))) - 0.22);
(void)({ const Value t247831 = ({ const Value t247829 = w_97639; ({ const Value t247830[] = {Value(x_97640), Value(1.1)}; invoke(t247829, NM(900), SITE(161644), t247830, uint32_t(2)); }); }); ({ const Value t247832[] = {Value(1.0)}; invoke(t247831, NM(625), SITE(161645), t247832, uint32_t(1)); }); });
Value t0_97641 = get(w_97639, NM(104), SITE(161646));
(void)({ const Value t247841 = ({ const Value t247839 = ({ const Value t247837 = ({ const Value t247835 = ({ const Value t247833 = w_97639; ({ const Value t247834[] = {TX(173), Value(3.6)}; invoke(t247833, NM(904), SITE(161647), t247834, uint32_t(2)); }); }); ({ const Value t247836[] = {TX(753), Value(1.2)}; invoke(t247835, NM(904), SITE(161648), t247836, uint32_t(2)); }); }); ({ const Value t247838[] = {TX(665), Value(2.6), made(SHAPE(101), {TX(614), TX(16100)})}; invoke(t247837, NM(904), SITE(161649), t247838, uint32_t(3)); }); }); ({ const Value t247840[] = {get(P14_97638, NM(426), SITE(161650)), Value(1.1)}; invoke(t247839, NM(900), SITE(161651), t247840, uint32_t(2)); }); }); invoke(t247841, NM(65), SITE(161652), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97639, NM(104), SITE(161653)), Value(array()), listed({listed({add(t0_97641, Value(0.2)), TX(922), Value(2.0), Value(0.9)}), listed({add(t0_97641, Value(3.5)), TX(16026), Value(2.0), Value(0.9)})}), Value(function(w18248, "at", 1, {w_97639, t0_97641}, 2))});
}
// function 154928
Value w18260(const Call& c) { (void)c;     Value p2_97668 = c[0]; 
(void)({ const Value t247925 = p2_97668; ({ const Value t247926[] = {({ const Value t247927 = global(NM(136), SITE(161710)); ({ const Value t247928[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w18261, "", 2, {}, 2))}; invoke(t247927, NM(80), SITE(161711), t247928, uint32_t(2)); }); }), TX(1644)}; invoke(t247925, NM(584), SITE(161712), t247926, uint32_t(2)); }); });
(void)({ const Value t247929 = p2_97668; ({ const Value t247930[] = {Value(0.0), Value(0.0), Value(0.011), TX(204), Value(0.0)}; invoke(t247929, NM(94), SITE(161713), t247930, uint32_t(5)); }); });
return undefined;
}
// function 155206
Value w18307(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_97749 = truthy(c.fn->held_()[0]); const Value shop2_97737 = c.fn->held_()[1];  Value p3_97777 = c[0]; 
(void)({ const Value t248293 = p3_97777; ({ const Value t248294[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t248293, NM(289), SITE(161917), t248294, uint32_t(3)); }); });
(void)({ const Value t248295 = p3_97777; ({ const Value t248296[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16237), G.INK14_4849, Value(0.03)}; invoke(t248295, NM(108), SITE(161918), t248296, uint32_t(7)); }); });
(void)({ const Value t248297 = p3_97777; ({ const Value t248298[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(3958), Value(0.0)}; invoke(t248297, NM(108), SITE(161919), t248298, uint32_t(6)); }); });
(void)({ const Value t248299 = p3_97777; ({ const Value t248300[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1619), Value(0.0)}; invoke(t248299, NM(108), SITE(161920), t248300, uint32_t(6)); }); });
(void)({ const Value t248301 = p3_97777; ({ const Value t248302[] = {TX(8181), Value(0.5), Value(0.4), Value(0.13), TX(1613), TX(34), Value(600.0)}; invoke(t248301, NM(104), SITE(161921), t248302, uint32_t(7)); }); });
(void)({ const Value t248303 = p3_97777; ({ const Value t248304[] = {TX(16238), Value(0.5), Value(0.3), Value(0.055), TX(3679)}; invoke(t248303, NM(104), SITE(161922), t248304, uint32_t(5)); }); });
(void)({ const Value t248305 = p3_97777; ({ const Value t248306[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16239), G.INK14_4849, Value(0.004)}; invoke(t248305, NM(108), SITE(161923), t248306, uint32_t(7)); }); });
(void)({ const Value t248307 = p3_97777; ({ const Value t248308[] = {Value(0.3), Value(0.855), Value(function(w18308, "", 1, {}, 2))}; invoke(t248307, NM(410), SITE(161924), t248308, uint32_t(3)); }); });
if (truck3_97749) {
{
(void)({ const Value t248309 = p3_97777; ({ const Value t248310[] = {TX(16240), TX(16241)}; invoke(t248309, NM(768), SITE(161925), t248310, uint32_t(2)); }); });
(void)({ const Value t248311 = p3_97777; ({ const Value t248312[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(3924), Value(0.02)}; invoke(t248311, NM(168), SITE(161926), t248312, uint32_t(3)); }); });
(void)({ const Value t248313 = p3_97777; ({ const Value t248314[] = {TX(16242), TX(4311), Value(0.0)}; invoke(t248313, NM(768), SITE(161927), t248314, uint32_t(3)); }); });
}
} else {
(void)({ const Value t248315 = p3_97777; ({ const Value t248316[] = {Value(0.82), Value(0.82), Value(function(w18309, "", 1, {}, 2))}; invoke(t248315, NM(410), SITE(161928), t248316, uint32_t(3)); }); });
}
(void)({ const Value t248317 = p3_97777; ({ const Value t248318[] = {({ const Value t248320 = ({ Value t248319 = made(SHAPE(2516), {TX(16243), TX(16244), TX(16245)}); element(t248319, get(get(shop2_97737, NM(529), SITE(161929)), NM(1878), SITE(161930))); }); truthy(t248320) ? t248320 : TX(16246); }), Value(0.27), Value(0.828), Value(0.026), TX(16247)}; invoke(t248317, NM(104), SITE(161931), t248318, uint32_t(5)); }); });
return undefined;
}
// mist4 156142
Value w18419(const Call& c) { (void)c;     Value q2_98081 = c[0]; Value col_98082 = c[1]; Value down5_98083 = c[2]; 
return Value(function(w18420, "", 3, {col_98082, q2_98081, down5_98083}, 2));
}
// onlooker 156689
Value w18433(const Call& c) { (void)c;     Value t_98151 = c[0]; Value c2_98152 = c[1]; Value d_98153 = c[2]; Value t249082 = c[3]; if (t249082.undef()) t249082 = Value(({ Value t249083 = get(get(c2_98152, NM(404), SITE(162399)), NM(110), SITE(162400)); (num(t249083) - (num(d_98153) * 0.9)); })); Value x_98154 = t249082; 
return ({ Value t249084 = (equal(get(c2_98152, NM(891), SITE(162401)), TX(2787)) ? TX(935) : TX(3201)); Value t249085 = (less(t_98151, Value(7.1), 0) ? listed({listed({Value(0.0), x_98154, TX(932)})}) : listed({listed({Value(7.1), x_98154, TX(932)}), listed({Value(8.9), x_98154, TX(51), Value(object())}), listed({Value(9.6), Value((num(x_98154) - (num(d_98153) * 0.6))), TX(653)}), listed({Value(11.3), Value((num(x_98154) - (num(d_98153) * 0.6))), TX(965)})})); f5117(t_98151, t249084, t249085, made(SHAPE(852), {d_98153, Value(1.0)})); });
}
// function 157280
Value w18535(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98407 = c[0]; 
const Value t249682 = c2_98407; needObject(t249682); Value P14_98408 = get(t249682, NM(614), SITE(162869)); Value x_98409 = add(get(get(get(P14_98408, NM(6), SITE(162870)), NM(3830), SITE(162871)), NM(0), SITE(162872)), Value(0.2)); Value w_98410 = ({ const Value t249683[] = {TX(2787), get(P14_98408, NM(426), SITE(162873)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t249683, uint32_t(3)); });
(void)({ const Value t249696 = ({ const Value t249694 = ({ const Value t249692 = ({ const Value t249690 = ({ const Value t249688 = ({ const Value t249686 = ({ const Value t249684 = w_98410; ({ const Value t249685[] = {x_98409, Value(1.0)}; invoke(t249684, NM(900), SITE(162874), t249685, uint32_t(2)); }); }); ({ const Value t249687[] = {Value((-1.0))}; invoke(t249686, NM(625), SITE(162875), t249687, uint32_t(1)); }); }); ({ const Value t249689[] = {TX(753), Value(1.2), made(SHAPE(851), {Value(1.0)})}; invoke(t249688, NM(904), SITE(162876), t249689, uint32_t(3)); }); }); ({ const Value t249691[] = {TX(781), Value(1.8), made(SHAPE(863), {made(SHAPE(1321), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t249690, NM(904), SITE(162877), t249691, uint32_t(3)); }); }); ({ const Value t249693[] = {TX(753), Value(1.6)}; invoke(t249692, NM(904), SITE(162878), t249693, uint32_t(2)); }); }); ({ const Value t249695[] = {get(P14_98408, NM(426), SITE(162879)), Value(1.0)}; invoke(t249694, NM(900), SITE(162880), t249695, uint32_t(2)); }); }); invoke(t249696, NM(65), SITE(162881), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98410, NM(104), SITE(162882)), listed({listed({Value(3.2), TX(2787), TX(16362)})}), Value(array()), Value(function(w18536, "at", 1, {w_98410}, 2))});
}
// at 157326
Value w18546(const Call& c) { (void)c;   const Value w_98446 = c.fn->held_()[0]; const Value SHUT2_98448 = c.fn->held_()[1]; const Value t0_98447 = c.fn->held_()[2]; const Value x_98445 = c.fn->held_()[3];  Value t_98449 = c[0]; 
Value m3_98450 = ({ const Value t249798 = w_98446; ({ const Value t249799[] = {t_98449}; invoke(t249798, NM(6), SITE(162968), t249799, uint32_t(1)); }); }); bool shut3_98451 = less(t_98449, SHUT2_98448, 3);
if ((equal(get(m3_98450, NM(95), SITE(162969)), TX(779)) && less(t_98449, add(t0_98447, Value(1.0)), 0))) {
(void)({ const Value t249800 = TX(2938); set(m3_98450, NM(10), t249800, SITE(162970)); t249800; });
}
return made(SHAPE(2553), {m3_98450, Value(shut3_98451), listed({Value(function(w18547, "", 1, {x_98445, t_98449, t0_98447, Value(shut3_98451)}, 2))})});
}
// at 157364
Value w18557(const Call& c) { (void)c;   const Value w_98476 = c.fn->held_()[0]; const double b_98473 = num(c.fn->held_()[1]); const double UP3_98474 = num(c.fn->held_()[2]); const Value t3_98477 = c.fn->held_()[3]; const double DOWN4_98478 = num(c.fn->held_()[4]);  Value t_98481 = c[0]; 
return made(SHAPE(2555), {({ const Value t249862 = w_98476; ({ const Value t249863[] = {t_98481}; invoke(t249862, NM(6), SITE(163016), t249863, uint32_t(1)); }); }), made(SHAPE(241), {Value(f18556(t_98481, b_98473, UP3_98474, t3_98477, DOWN4_98478))}), Value(f18556(t_98481, b_98473, UP3_98474, t3_98477, DOWN4_98478))});
}
// function 157392
Value w18576(const Call& c) { (void)c;      
return Value(1.0);
}
// function 157533
Value w18596(const Call& c) { (void)c;     Value r_98531 = c[0]; 
if (!truthy(get(r_98531, NM(1197), SITE(163133)))) {
throw Thrown{get(r_98531, NM(2444), SITE(163134))};
}
return ({ const Value t249982 = r_98531; invoke(t249982, NM(1198), SITE(163135), nullptr, uint32_t(0)); });
}
// w 158370
Value w18696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t251100 = ({ const Value t251099 = ({ Value t251094; t251094 = ({ const Value t251095 = get(self, NM(64), SITE(164204)); if (t251095.none()) goto L251093; get(t251095, NM(30), SITE(164205)); }); L251093: t251094; }); truthy(t251099) ? t251099 : ({ Value t251097; t251097 = ({ const Value t251098 = get(self, NM(160), SITE(164206)); if (t251098.none()) goto L251096; element(t251098, 0.0); }); L251096: t251097; }); }); truthy(t251100) ? t251100 : Value(0.0); });
}
// next 158406
Value w18707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t251189 = self; invoke(t251189, NM(1618), SITE(164300), nullptr, uint32_t(0)); }))) {
return TX(16386);
}
if (truthy(({ Value t251191; t251191 = ({ const Value t251192 = get(self, NM(2061), SITE(164301)); if (t251192.none()) goto L251190; get(t251192, NM(1927), SITE(164302)); }); L251190: t251191; }))) {
{
(void)({ const Value t251193 = null; set(self, NM(2061), t251193, SITE(164303)); t251193; });
return TX(16386);
}
}
Value l_98839 = ({ const Value t251195 = ({ const Value t251194 = self; invoke(t251194, NM(1345), SITE(164304), nullptr, uint32_t(0)); }); ({ const Value t251196[] = {Value(function(w18708, "", 2, {}, 2))}; invoke(t251195, NM(21), SITE(164305), t251196, uint32_t(1)); }); }); Value n3_98840 = ({ const Value t251198 = add(({ const Value t251197 = get(self, NM(6), SITE(164306)); !t251197.none() ? t251197 : Value((-1.0)); }), Value(1.0)); set(self, NM(6), t251198, SITE(164307)); t251198; });
if (less(n3_98840, lengthOf(l_98839, SITE(164308)), 3)) {
{
(void)({ const double t251199 = (-1.0); set(self, NM(6), Value(t251199), SITE(164309)); t251199; });
(void)({ const Value t251200 = self; invoke(t251200, NM(513), SITE(164310), nullptr, uint32_t(0)); });
return TX(653);
}
}
return ({ const Value t251201 = self; ({ const Value t251202[] = {element(l_98839, n3_98840), Value(9.0)}; invoke(t251201, NM(857), SITE(164311), t251202, uint32_t(2)); }); });
}
// S37 158429
Value w18711(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98850 = c[0]; Value t251245 = c[1]; if (t251245.undef()) t251245 = Value(0.0); Value dB_98851 = t251245; Value t251246 = c[2]; if (t251246.undef()) t251246 = Value(function(w18712, "due2", 0, {}, 2)); Value due2_98852 = t251246; 
return ({ Value t251248; t251248 = ({ const Value t251249 = get(self, NM(2135), SITE(164350)); const Value t251250 = get(t251249, NM(2065), SITE(164351)); if (t251250.none()) goto L251247; ({ const Value t251251[] = {k_98850, dB_98851, ({ const Value t251252 = self; ({ const Value t251253[] = {get(self, NM(3851), SITE(164352))}; invoke(t251252, NM(1960), SITE(164353), t251253, uint32_t(1)); }); }), due2_98852, null, Value(object())}; call(t251250, t251249, t251251, uint32_t(6)); }); }); L251247: t251248; });
}
// function 158578
Value w18738(const Call& c) { Globals& G = *now_; (void)c;   const double up6_98906 = num(c.fn->held_()[0]); const Value G15_98898 = c.fn->held_()[1];  Value p3_98957 = c[0]; 
return ({ const Value t251684[] = {p3_98957, add(Value(up6_98906), get(G15_98898, NM(508), SITE(164766)))}; call(G.stand2_1349, undefined, t251684, uint32_t(2)); });
}
// sec6 159341
Value w18875(const Call& c) { (void)c;     Value v_99322 = c[0]; 
return ({ const Value t252495 = Value(num(v_99322)); ({ const Value t252496[] = {Value(3.0)}; invoke(t252495, NM(157), SITE(165550), t252496, uint32_t(1)); }); });
}
// sound 159565
Value w18906(const Call& c) { (void)c;   const Value snd_99394 = c.fn->held_()[0];  Value q2_99396 = restArgs(c, 0); 
return ({ Value t252698; t252698 = ({ const Value t252699 = snd_99394; if (t252699.none()) goto L252697; ({ Arr* t252700 = array(1); spread(t252700, q2_99396); const Value t252700r = invoke(t252699, NM(871), SITE(165708), t252700->a, uint32_t(t252700->n)); keep(t252700); t252700r; }); }); L252697: t252698; });
}
// X 159997
Value w18969(const Call& c) { (void)c;   const double K_99651 = num(c.fn->held_()[0]);  Value m3_99652 = c[0]; 
return Value((num(m3_99652) * K_99651));
}
// end 160081
Value w18981(const Call& c) { (void)c;     Value l_99713 = c[0]; 
return ({ Value t253429 = get(({ const Value t253425 = l_99713; ({ const Value t253426[] = {Value((-1.0))}; invoke(t253425, NM(6), SITE(166100), t253426, uint32_t(1)); }); }), NM(200), SITE(166101)); add(t253429, Value((num(lengthOf(get(({ const Value t253427 = l_99713; ({ const Value t253428[] = {Value((-1.0))}; invoke(t253427, NM(6), SITE(166102), t253428, uint32_t(1)); }); }), NM(1370), SITE(166103)), SITE(166104))) / 2.0))); });
}
// function 161616
Value w19178(const Call& c) { Globals& G = *now_; (void)c;   const Value w_100531 = c.fn->held_()[0]; const Value h4_100532 = c.fn->held_()[1]; const Value c2_100533 = c.fn->held_()[2]; const Value e_100534 = c.fn->held_()[3];  Value p3_100535 = c[0]; 
(void)({ const Value t255694 = p3_100535; ({ const Value t255695[] = {Value(0.0), Value((num(w_100531) * 1.4)), Value(0.45), Value(0.007)}; invoke(t255694, NM(289), SITE(167924), t255695, uint32_t(4)); }); });
(void)({ const Value t255696 = p3_100535; ({ const Value t255697[] = {Value((-num(w_100531))), Value(0.0), Value((2.0 * num(w_100531))), h4_100532, ({ const Value t255698 = p3_100535; ({ const Value t255699[] = {Value((-num(w_100531))), Value(0.0), w_100531, Value(0.0), listed({Value(0.0), TX(16844)}), listed({Value(0.35), c2_100533}), listed({Value(1.0), TX(16845)})}; invoke(t255698, NM(201), SITE(167925), t255699, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t255696, NM(108), SITE(167926), t255697, uint32_t(8)); }); });
(void)({ const Value t255700 = p3_100535; ({ const Value t255701[] = {Value(((-num(w_100531)) - 0.002)), Value((num(h4_100532) - 0.004)), Value(((2.0 * num(w_100531)) + 0.004)), Value(0.016), ({ const Value t255702 = p3_100535; ({ const Value t255703[] = {Value((-num(w_100531))), Value(0.0), w_100531, Value(0.0), listed({Value(0.0), TX(16846)}), listed({Value(0.35), e_100534}), listed({Value(1.0), TX(16847)})}; invoke(t255702, NM(201), SITE(167927), t255703, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t255700, NM(108), SITE(167928), t255701, uint32_t(8)); }); });
(void)({ const Value t255704 = p3_100535; ({ const Value t255705[] = {Value(0.0), add(h4_100532, Value(0.018)), Value(0.008), e_100534, G.INK19_5125, Value(0.0014)}; invoke(t255704, NM(94), SITE(167929), t255705, uint32_t(6)); }); });
(void)({ const Value t255706 = p3_100535; ({ const Value t255707[] = {Value(((-num(w_100531)) + 0.001)), Value(0.012), Value(((2.0 * num(w_100531)) - 0.002)), Value(0.006), e_100534, Value(0.0)}; invoke(t255706, NM(108), SITE(167930), t255707, uint32_t(6)); }); });
return undefined;
}
// man2 162184
Value w19250(const Call& c) { Globals& G = *now_; (void)c;     Value p_100841 = c[0]; Value a2_100842 = c[1]; Value who4_100843 = c[2]; Value t256471 = c[3]; if (t256471.undef()) t256471 = Value(object()); Value o_100844 = t256471; Value t256472 = c[4]; if (t256472.undef()) t256472 = Value(0.0); Value y_100845 = t256472; 
Value q2_100846 = ({ Obj* t256473 = object(2); copyInto(t256473, ({ const Value t256475 = ({ const Value t256474 = element(G.WHO2_5181, who4_100843); truthy(t256474) ? t256474 : element(G.LOOKS4_4937, who4_100843); }); truthy(t256475) ? t256475 : get(G.LOOKS4_4937, NM(892), SITE(168445)); })); copyInto(t256473, o_100844); Value{t256473}; });
(void)({ const Value t256478 = ({ const Value t256477 = ({ const Value t256476 = get(o_100844, NM(104), SITE(168446)); truthy(t256476) ? t256476 : Value(0.0); }); set(q2_100846, NM(104), t256477, SITE(168447)); t256477; }); set(q2_100846, NM(105), t256478, SITE(168448)); t256478; });
if ((!truthy(y_100845) && !equal(get(o_100844, NM(289), SITE(168449)), Value(0.0)))) {
(void)({ const Value t256479 = p_100841; ({ const Value t256480[] = {a2_100842, Value(0.32), Value(0.42), Value(0.045)}; invoke(t256479, NM(289), SITE(168450), t256480, uint32_t(4)); }); });
}
(void)({ const Value t256481[] = {p_100841, a2_100842, y_100845, Value(function(w19251, "", 2, {q2_100846}, 2))}; call(G.px2_5055, undefined, t256481, uint32_t(4)); });
return undefined;
}
// block5 162236
Value w19265(const Call& c) { Globals& G = *now_; (void)c;     Value p_100926 = c[0]; Value a2_100927 = c[1]; Value w_100928 = c[2]; Value h4_100929 = c[3]; Value c2_100930 = c[4]; Value t256571 = c[5]; if (t256571.undef()) t256571 = TX(481); Value line8_100931 = t256571; Value t256572 = c[6]; if (t256572.undef()) t256572 = Value(0.2); Value bh_100932 = t256572; Value t256573 = c[7]; if (t256573.undef()) t256573 = Value(0.42); Value bw_100933 = t256573; 
(void)({ const Value t256574 = p_100926; ({ const Value t256575[] = {a2_100927, Value(0.0), w_100928, h4_100929, c2_100930, Value(0.0)}; invoke(t256574, NM(108), SITE(168482), t256575, uint32_t(6)); }); });
{ double r_100934 = 0.0;
for (; less(Value((r_100934 * num(bh_100932))), h4_100929, 0); (r_100934 = (r_100934 + 1.0))) {
{
(void)({ const Value t256577 = p_100926; ({ const Value t256578[] = {listed({listed({a2_100927, Value((r_100934 * num(bh_100932)))}), listed({add(a2_100927, w_100928), Value((r_100934 * num(bh_100932)))})}), line8_100931, Value(0.008)}; invoke(t256577, NM(168), SITE(168483), t256578, uint32_t(3)); }); });
{ double q2_100935 = 0.0;
for (; less(Value((q2_100935 * num(bw_100933))), w_100928, 0); (q2_100935 = (q2_100935 + 1.0))) {
{
Value x_100936 = ({ Value t256580 = add(a2_100927, Value((q2_100935 * num(bw_100933)))); add(t256580, Value((truthy(double(i32(r_100934) & i32(1.0))) ? (num(bw_100933) / 2.0) : 0.0))); });
if (less(x_100936, add(a2_100927, w_100928), 0)) {
(void)({ const Value t256581 = p_100926; ({ const Value t256582[] = {listed({listed({x_100936, Value((r_100934 * num(bh_100932)))}), listed({x_100936, Value(Jmin(num(h4_100929), num(add(Value((r_100934 * num(bh_100932))), bh_100932))))})}), line8_100931, Value(0.008)}; invoke(t256581, NM(168), SITE(168484), t256582, uint32_t(3)); }); });
}
if (less(({ const Value t256583[] = {Value(r_100934), Value(q2_100935), Value(7.0)}; call(G.hash_29, undefined, t256583, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t256584 = p_100926; ({ const Value t256585[] = {x_100936, Value((r_100934 * num(bh_100932))), Value(Jmin(num(bw_100933), (num(add(a2_100927, w_100928)) - num(x_100936)))), Value(Jmin(num(bh_100932), (num(h4_100929) - (r_100934 * num(bh_100932))))), (less(({ const Value t256586[] = {Value(r_100934), Value(q2_100935), Value(8.0)}; call(G.hash_29, undefined, t256586, uint32_t(3)); }), Value(0.5), 0) ? TX(16922) : TX(3872)), Value(0.0)}; invoke(t256584, NM(108), SITE(168485), t256585, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// function 162879
Value w19362(const Call& c) { (void)c;     Value p4_101230 = c[0]; 
return ({ const Value t257385 = p4_101230; ({ const Value t257386[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(6698), Value(0.0)}; invoke(t257385, NM(584), SITE(168822), t257386, uint32_t(3)); }); });
}
// at14 163920
Value f19506(double u_101680, Value x02_101672, Value x12_101674, Value y02_101673, Value y12_101675, Value sag_101676) { Globals& G = *now_; 
return listed({({ const Value t258522[] = {x02_101672, x12_101674, Value(u_101680)}; call(G.mix39_5226, undefined, t258522, uint32_t(3)); }), Value(({ Value t258524 = ({ const Value t258523[] = {y02_101673, y12_101675, Value(u_101680)}; call(G.mix39_5226, undefined, t258523, uint32_t(3)); }); (num(t258524) - (((num(sag_101676) * 4.0) * u_101680) * (1.0 - u_101680))); }))});
}
// bus 164453
Value w19605(const Call& c) { (void)c;      
return made(SHAPE(1015), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4259), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4259), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4450), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w19606, "back", 3, {}, 2)), Value(function(w19610, "live", 3, {}, 2)), Value(function(w19611, "over", 1, {}, 2))});
}
// ramp 164569
Value w19619(const Call& c) { (void)c;      
return made(SHAPE(1015), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4575), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w19620, "back", 3, {}, 2)), Value(function(w19621, "live", 3, {}, 2)), Value(function(w19622, "over", 1, {}, 2))});
}
// back 164583
Value w19624(const Call& c) { Globals& G = *now_; (void)c;     Value p_101986 = c[0]; Value w_101987 = c[1]; Value h4_101988 = c[2]; 
(void)({ const Value t259474[] = {p_101986, w_101987, h4_101988, ({ Obj* t259475 = object(4); copyInto(t259475, G.NIGHTFIELD_5264); t259475->put(NM(2247), Value(4.4)); t259475->put(NM(2248), Value(0.5)); t259475->put(NM(105), listed({Value(10.0), Value(0.0)})); Value{t259475}; })}; call(G.strip3_5259, undefined, t259474, uint32_t(4)); });
(void)({ const Value t259476[] = {p_101986, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5242, undefined, t259476, uint32_t(4)); });
return undefined;
}
// live 165183
Value w19730(const Call& c) { Globals& G = *now_; (void)c;     Value p_102287 = c[0]; Value t_102288 = c[1]; Value q3_102289 = c[2]; 
double y_102290 = (num(get(q3_102289, NM(186), SITE(170131))) * 0.52); Value u_102291 = ({ const Value t260268[] = {q3_102289, t_102288, Value(0.5), Value(0.9)}; call(G.since_5271, undefined, t260268, uint32_t(4)); }); double x_102292 = (0.3 - (0.11 * (1.0 - num(u_102291))));
(void)({ const Value t260269 = p_102287; ({ const Value t260270[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_102289, NM(186), SITE(170132)), Value(function(w19731, "", 1, {Value(x_102292), Value(y_102290)}, 2))}; invoke(t260269, NM(262), SITE(170133), t260270, uint32_t(5)); }); });
{ double i_102294 = 0.0;
for (; (i_102294 < 9.0); (i_102294 = (i_102294 + 1.0))) {
{
double v_102295 = Jmod(num(({ double t260273 = (num(t_102288) * 0.55); add(Value(t260273), ({ const Value t260272[] = {Value(i_102294), Value(3.0)}; call(G.hash_29, undefined, t260272, uint32_t(2)); })); })), 1.0);
(void)({ const Value t260274 = p_102287; ({ const Value t260275[] = {Value((0.45 + (0.05 * num(({ const Value t260276[] = {Value(i_102294), Value(1.0)}; call(G.hash_29, undefined, t260276, uint32_t(2)); }))))), Value(((y_102290 - 0.02) - ((y_102290 * v_102295) * v_102295))), Value(0.007), Value(0.006), glue({TX(17536), Value((1.0 - v_102295)), TX(76)}), Value(0.0)}; invoke(t260274, NM(108), SITE(170134), t260275, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 165413
Value w19780(const Call& c) { Globals& G = *now_; (void)c;     Value p_102448 = c[0]; Value w_102449 = c[1]; Value h4_102450 = c[2]; 
(void)({ const Value t260661[] = {p_102448, w_102449, h4_102450, made(SHAPE(2735), {Value(0.4), listed({TX(17594), TX(17595)}), listed({TX(17596), TX(17597)}), TX(17598), TX(17599)})}; call(G.FAR12_5274, undefined, t260661, uint32_t(4)); });
(void)({ const Value t260662 = p_102448; ({ const Value t260663[] = {Value(0.98), Value(((num(h4_102450) * 0.4) - 0.02)), Value(function(w19781, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t260662, NM(410), SITE(170316), t260663, uint32_t(5)); }); });
(void)({ const Value t260664[] = {p_102448, Value((-0.1)), Value((num(h4_102450) - 0.06)), Value(1.1), Value((num(h4_102450) - 0.12)), Value(0.06)}; call(G.bunting_5245, undefined, t260664, uint32_t(6)); });
(void)({ const Value t260665[] = {p_102448, Value(1.1), Value((num(h4_102450) - 0.12)), Value(2.2), Value((num(h4_102450) - 0.04)), Value(0.06)}; call(G.bunting_5245, undefined, t260665, uint32_t(6)); });
return undefined;
}
// bolts 165572
Value w19812(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102548 = c[0]; 
return ({ const Value t260901[] = {Value(0.9), Value(0.0), Value(function(w19813, "", 3, {}, 2)), made(SHAPE(2739), {(less(({ Value t260903; t260903 = ({ const Value t260904 = get(q2_102548, NM(274), SITE(170431)); if (t260904.none()) goto L260902; get(t260904, NM(97), SITE(170432)); }); L260902: t260903; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t260906; t260906 = ({ const Value t260907 = get(q2_102548, NM(274), SITE(170433)); if (t260907.none()) goto L260905; get(t260907, NM(97), SITE(170434)); }); L260905: t260906; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t260909; t260909 = ({ const Value t260910 = get(q2_102548, NM(274), SITE(170435)); if (t260910.none()) goto L260908; get(t260910, NM(97), SITE(170436)); }); L260908: t260909; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17357), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(6681), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4264), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4264), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4264), Value((-8.0)), Value(0.5)})})), Value(function(w19814, "live", 3, {}, 2)), (less(({ Value t260912; t260912 = ({ const Value t260913 = get(q2_102548, NM(274), SITE(170437)); if (t260913.none()) goto L260911; get(t260913, NM(97), SITE(170438)); }); L260911: t260912; }), Value(20.0), 1) ? null : Value(function(w19817, "", 3, {}, 2)))})}; call(G.FLAT2_5265, undefined, t260901, uint32_t(4)); });
}
// function 165779
Value w19861(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102698 = c[0]; 
(void)({ const Value t261226 = p2_102698; ({ const Value t261227[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(17523), G.INK22_5224, Value(0.002), Value(0.0016)}; invoke(t261226, NM(108), SITE(170586), t261227, uint32_t(8)); }); });
(void)({ const Value t261228 = p2_102698; ({ const Value t261229[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(17680), Value(0.002)}; invoke(t261228, NM(168), SITE(170587), t261229, uint32_t(3)); }); });
(void)({ const Value t261230 = p2_102698; ({ const Value t261231[] = {TX(17271), Value((-0.01)), Value(0.045), Value(0.06), TX(5210)}; invoke(t261230, NM(104), SITE(170588), t261231, uint32_t(5)); }); });
(void)({ const Value t261232[] = {p2_102698, TX(17681), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1619)}; call(G.hand5_5266, undefined, t261232, uint32_t(6)); });
(void)({ const Value t261233 = p2_102698; ({ const Value t261234[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1619), Value(0.003)}; invoke(t261233, NM(168), SITE(170589), t261234, uint32_t(3)); }); });
return undefined;
}
// function 166509
Value w19973(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_102908 = c.fn->held_()[0];   
if (({ Value t262191 = get(self, NM(81), SITE(171588)); equal(t262191, get(own8_102908, NM(1), SITE(171589))); })) {
{
(void)({ const Value t262192 = self; invoke(t262192, NM(2052), SITE(171590), nullptr, uint32_t(0)); });
(void)({ const Value t262193 = self; ({ const Value t262194[] = {listed({TX(2807), get(own8_102908, NM(1), SITE(171591))})}; invoke(t262193, NM(904), SITE(171592), t262194, uint32_t(1)); }); });
}
}
return undefined;
}
// facts 166696
Value w20011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103000 = c[0]; 
return glue({TX(17814), ({ const Value t262506 = ({ const Value t262504 = l_103000; ({ const Value t262505[] = {Value(function(w20012, "", 1, {}, 2))}; invoke(t262504, NM(41), SITE(171969), t262505, uint32_t(1)); }); }); ({ const Value t262507[] = {TX(26)}; invoke(t262506, NM(42), SITE(171970), t262507, uint32_t(1)); }); }), TX(4638)});
}
// line 166777
Value w20056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103085 = c[0]; 
Value r_103086 = get(v_103085, NM(311), SITE(172290)); Value t_103087 = get(r_103086, NM(1933), SITE(172291)); Value me_103088 = get(get(r_103086, NM(912), SITE(172292)), NM(92), SITE(172293)); Value side7_103089 = Value(function(w20057, "side7", 5, {r_103086}, 2));
double lead_103090 = (truthy(t_103087) ? ({ Value t262840 = get(get(r_103086, NM(837), SITE(172294)), NM(2009), SITE(172295)); (num(t262840) - num(get(get(r_103086, NM(837), SITE(172296)), NM(1933), SITE(172297)))); }) : 0.0);
bool help_103092 = (!truthy(t_103087) && !truthy(({ const Value t262841 = self; invoke(t262841, NM(1824), SITE(172298), nullptr, uint32_t(0)); })));
return made(SHAPE(2784), {(truthy(t_103087) ? TX(15546) : (help_103092 ? TX(17862) : TX(15566))), get(get(get(self, NM(64), SITE(172299)), NM(1985), SITE(172300)), NM(18), SITE(172301)), glue({(help_103092 ? TX(26) : ({ const Value t262842 = self; invoke(t262842, NM(2024), SITE(172302), nullptr, uint32_t(0)); })), (truthy(t_103087) ? glue({TX(17863), ({ const Value t262843[] = {get(r_103086, NM(912), SITE(172303)), TX(2943), get(r_103086, NM(2004), SITE(172304)), ((lead_103090 > 0.0) ? glue({TX(17864), ({ const Value t262844 = Value(lead_103090); ({ const Value t262845[] = {Value(2.0)}; invoke(t262844, NM(157), SITE(172305), t262845, uint32_t(1)); }); }), TX(17865)}) : ((lead_103090 < 0.0) ? glue({TX(17866), ({ const Value t262846 = Value((-lead_103090)); ({ const Value t262847[] = {Value(2.0)}; invoke(t262846, NM(157), SITE(172306), t262847, uint32_t(1)); }); }), TX(17867)}) : TX(17868))), get(get(r_103086, NM(912), SITE(172307)), NM(18), SITE(172308))}; call(side7_103089, undefined, t262843, uint32_t(5)); }), ({ const Value t262848[] = {made(SHAPE(2786), {get(t_103087, NM(92), SITE(172309)), get(t_103087, NM(18), SITE(172310))}), get(t_103087, NM(18), SITE(172311)), get(t_103087, NM(2004), SITE(172312)), ({ Value t262849 = get(get(r_103086, NM(837), SITE(172313)), NM(1933), SITE(172314)); f20058(t262849, get(get(r_103086, NM(837), SITE(172315)), NM(2009), SITE(172316)), lead_103090); }), ({ const Value t262850[] = {get(t_103087, NM(92), SITE(172317))}; call(G.carName_4418, undefined, t262850, uint32_t(1)); })}; call(side7_103089, undefined, t262848, uint32_t(5)); }), TX(4638)}) : (help_103092 ? glue({TX(17869), ({ const Value t262851[] = {get(r_103086, NM(912), SITE(172318))}; call(G.pic_5290, undefined, t262851, uint32_t(1)); }), TX(4638), ({ const Value t262852 = self; ({ const Value t262853[] = {r_103086}; invoke(t262852, NM(602), SITE(172319), t262853, uint32_t(1)); }); }), TX(17834), ({ const Value t262854[] = {({ const Value t262855[] = {get(self, NM(64), SITE(172320)), r_103086}; call(G.briefing_4621, undefined, t262855, uint32_t(2)); })}; call(G.h3_5297, undefined, t262854, uint32_t(1)); }), TX(17851)}) : glue({TX(17870), ({ const Value t262856[] = {get(r_103086, NM(912), SITE(172321))}; call(G.pic_5290, undefined, t262856, uint32_t(1)); }), TX(4638)}))), (help_103092 ? TX(26) : glue({TX(17834), ({ const Value t262857[] = {({ const Value t262858[] = {get(self, NM(64), SITE(172322)), r_103086}; call(G.briefing_4621, undefined, t262858, uint32_t(2)); })}; call(G.h3_5297, undefined, t262857, uint32_t(1)); }), TX(4684)})), (truthy(t_103087) ? ({ const Value t262859 = self; invoke(t262859, NM(2341), SITE(172323), nullptr, uint32_t(0)); }) : TX(26))}), TX(17871)});
}
// function 166838
Value w20087(const Call& c) { (void)c;   const Value main_103170 = c.fn->held_()[0];  Value c2_103172 = c[0]; 
return Value(!equal(c2_103172, main_103170));
}
// function 166961
Value w20117(const Call& c) { Globals& G = *now_; (void)c;     Value o_103213 = c[0]; 
if (!looseEqual(get(o_103213, NM(2466), SITE(172699)), null)) {
{
(void)({ const Value t263235 = o_103213; Value t263234 = get(t263235, NM(845), SITE(172700)); if (t263234.none()) { t263234 = get(o_103213, NM(2466), SITE(172702)); set(t263235, NM(845), t263234, SITE(172701)); } t263234; });
(void)eraseName(o_103213, NM(2466));
}
}
return ({ Obj* t263236 = object(2); copyInto(t263236, G.DISPLAY_5329); copyInto(t263236, o_103213); Value{t263236}; });
}
// crowd3 167492
Value w20158(const Call& c) { Globals& G = *now_; (void)c;     Value k_103274 = c[0]; Value v_103275 = c[1]; 
return ({ const Value t263601 = ({ const Value t263597 = ({ const bool t263596 = equal(get(G.S36_5332, NM(1001), SITE(173012)), TX(15)); !t263596 ? Value(t263596) : get(get(G.S36_5332, NM(2233), SITE(173013)), NM(1662), SITE(173014)); }); !truthy(t263597) ? t263597 : Value(!truthy(get(G.stand7_5315, NM(1826), SITE(173015)))); }); !truthy(t263601) ? t263601 : ({ const Value t263598 = G.host3_5313; ({ const Value t263599[] = {TX(2631), made(SHAPE(1029), {k_103274, Value((num(v_103275) * num(({ Value t263600 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t263600, get(get(G.S36_5332, NM(2233), SITE(173016)), NM(1662), SITE(173017))); }))))})}; invoke(t263598, NM(2269), SITE(173018), t263599, uint32_t(2)); }); }); });
}
// pedals 167609
Value w20165(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5375 = ({ const Value t263635 = global(NM(1010), SITE(173060)); invoke(t263635, NM(921), SITE(173061), nullptr, uint32_t(0)); }));
(void)({ const Value t263636 = G.host3_5313; ({ const Value t263637[] = {TX(4598), made(SHAPE(1035), {(truthy(({ Value t263639; t263639 = ({ const Value t263640 = G.aided_5374; if (t263640.none()) goto L263638; get(t263640, NM(77), SITE(173064)); }); L263638: t263639; })) ? get(G.aided_5374, NM(1813), SITE(173062)) : get(G.S36_5332, NM(1813), SITE(173063))), Value(({ Value t263645 = get(G.S36_5332, NM(515), SITE(173065)); Jmax(num(t263645), num(({ const Value t263644 = ({ Value t263642; t263642 = ({ const Value t263643 = G.aided_5374; if (t263643.none()) goto L263641; get(t263643, NM(515), SITE(173066)); }); L263641: t263642; }); truthy(t263644) ? t263644 : Value(0.0); }))); })), get(G.S36_5332, NM(1868), SITE(173067))})}; invoke(t263636, NM(2269), SITE(173068), t263637, uint32_t(2)); }); });
return undefined;
}
// togThree 168054
Value w20248(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5332, NM(296), SITE(173388)), TX(2686)) && !equal(get(G.S36_5332, NM(296), SITE(173389)), TX(15)))) {
return undefined;
}
(void)({ const Value t263982 = G.tour_5510; ({ const Value t263983[] = {Value(!truthy(get(get(G.tour_5510, NM(162), SITE(173390)), NM(1674), SITE(173391))))}; invoke(t263982, NM(857), SITE(173392), t263983, uint32_t(1)); }); });
(void)f5857();
return undefined;
}
// main 168332
Value w20337(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t264477 = 1.0; set(G.S36_5332, NM(401), Value(t264477), SITE(173862)); t264477; });
(void)({ const Value t264478 = G.RESET_5502; invoke(t264478, NM(2279), SITE(173863), nullptr, uint32_t(0)); });
(void)({ const double t264479 = 2.0; set(G.S36_5332, NM(312), Value(t264479), SITE(173864)); t264479; });
(void)({ const Value t264480[] = {made(SHAPE(2799), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put5_5497, undefined, t264480, uint32_t(1)); });
(void)({ const Value t264481[] = {made(SHAPE(2800), {({ Obj* t264482 = object(4); copyInto(t264482, get(G.S36_5332, NM(1016), SITE(173865))); t264482->put(NM(845), Value(0.0)); t264482->put(NM(3930), Value(0.0)); t264482->put(NM(3931), Value(0.0)); Value{t264482}; }), ({ Obj* t264483 = object(2); copyInto(t264483, get(G.S36_5332, NM(2314), SITE(173866))); copyInto(t264483, ({ const Value t264484[] = {G.CONTROLS_5330, G.TOUCH_5500}; call(G.only_5501, undefined, t264484, uint32_t(2)); })); Value{t264483}; })})}; call(G.put5_5497, undefined, t264481, uint32_t(1)); });
for (Walk t264485(listed({TX(14007), TX(14005), TX(1746), TX(14010)})); t264485.next();) { Value k_103474 = t264485.now();
(void)({ const Value t264486 = G.tour_5510; ({ const Value t264487[] = {k_103474, element(G.TOUR_4327, k_103474)}; invoke(t264486, NM(427), SITE(173867), t264487, uint32_t(2)); }); });
}
(void)({ const Value t264488 = G.tour_5510; invoke(t264488, NM(350), SITE(173868), nullptr, uint32_t(0)); });
(void)f5820();
(void)f5812(undefined);
(void)f5853();
return undefined;
}
// hum 168808
Value w20420(const Call& c) { Globals& G = *now_; (void)c;     Value k_103544 = c[0]; Value dB_103545 = c[1]; 
return ({ const Value t264895 = G.station4_5316; ({ const Value t264896[] = {k_103544, dB_103545}; invoke(t264895, NM(3879), SITE(174243), t264896, uint32_t(2)); }); });
}
// function 168951
Value w20457(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t265059 = G.tour_5510; ({ const Value t265060[] = {Value(1.0)}; invoke(t265059, NM(2339), SITE(174354), t265060, uint32_t(1)); }); });
}
// function 169140
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value v_103593 = c[0]; Value ix_103594 = c[1]; Value nr_103595 = c[2]; 
if ((Jmod(num(nr_103595), 2.0) == 0.0)) {
(void)({ const Value t265138 = G.traces_5321; ({ const Value t265139[] = {v_103593, ix_103594, Value(equal(get(G.S36_5332, NM(1001), SITE(174413)), TX(2186)))}; invoke(t265138, NM(5), SITE(174414), t265139, uint32_t(3)); }); });
}
Value t_103596 = element(v_103593, get(ix_103594, NM(104), SITE(174415))); Value k_103597 = element(v_103593, get(ix_103594, NM(1798), SITE(174416))); double goal_103598 = (less(get(G.U_107, NM(117), SITE(174417)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_103596, get(G.trip2_5545, NM(104), SITE(174418)), 0)) {
(void)({ const double t265140 = 0.0; set(G.trip2_5545, NM(1120), Value(t265140), SITE(174419)); t265140; });
}
if (less(k_103597, Value(1.0), 0)) {
{
(void)({ const double t265141 = 0.0; set(G.trip2_5545, NM(1120), Value(t265141), SITE(174420)); t265141; });
(void)({ const double t265142 = 0.0; set(G.trip2_5545, NM(38), Value(t265142), SITE(174421)); t265142; });
}
} else {
{
if (!truthy(get(G.trip2_5545, NM(1120), SITE(174422)))) {
{
(void)({ const Value t265143 = t_103596; set(G.trip2_5545, NM(1120), t265143, SITE(174423)); t265143; });
(void)({ const Value t265144 = null; set(G.trip2_5545, NM(921), t265144, SITE(174424)); t265144; });
}
}
if ((looseEqual(get(G.trip2_5545, NM(921), SITE(174425)), null) && less(k_103597, Value(goal_103598), 3))) {
(void)({ Value t265150 = G.trip2_5545; ({ const double t265149 = ({ Value t265148 = (less(get(G.trip2_5545, NM(117), SITE(174430)), Value(goal_103598), 0) ? ({ Value t265147 = get(G.trip2_5545, NM(104), SITE(174426)); add(t265147, Value(({ double t265146 = ({ double t265145 = (num(t_103596) - num(get(G.trip2_5545, NM(104), SITE(174427)))); (t265145 * (goal_103598 - num(get(G.trip2_5545, NM(117), SITE(174428))))); }); (t265146 / Jmax(0.001, (num(k_103597) - num(get(G.trip2_5545, NM(117), SITE(174429)))))); }))); }) : t_103596); (num(t265148) - num(get(G.trip2_5545, NM(1120), SITE(174431)))); }); set(t265150, NM(921), Value(t265149), SITE(174432)); t265149; }); });
}
(void)({ Value t265152 = G.trip2_5545; ({ const double t265151 = Jmax(num(get(G.trip2_5545, NM(38), SITE(174433))), num(k_103597)); set(t265152, NM(38), Value(t265151), SITE(174434)); t265151; }); });
}
}
(void)({ const Value t265153 = t_103596; set(G.trip2_5545, NM(104), t265153, SITE(174435)); t265153; });
(void)({ const Value t265154 = k_103597; set(G.trip2_5545, NM(117), t265154, SITE(174436)); t265154; });
return undefined;
}
// higher 169173
Value w20497(const Call& c) { Globals& G = *now_; (void)c;     Value t_103601 = c[0]; Value am_103602 = c[1]; 
return (less(get(t_103601, NM(57), SITE(174443)), Value(0.0), 0) ? TX(18511) : (truthy(am_103602) ? TX(15585) : (equal(get(t_103601, NM(57), SITE(174442)), Value(0.0)) ? TX(18513) : (truthy(call(G.pro_5387, undefined, nullptr, uint32_t(0))) ? TX(18514) : TX(18405)))));
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f199, "alpsview.js:14 X"},
{(const void*)w248, "germanyland.js:114 function"},
{(const void*)f284, "road.js:121 place8"},
{(const void*)w309, "road.js:138 function"},
{(const void*)w320, "road.js:157 function"},
{(const void*)f340, "road.js:34 levelOf2"},
{(const void*)f360, "road.js:50 moved2"},
{(const void*)f368, "road.js:164 find2"}, {(const void*)w368, "road.js:164 find2"},
{(const void*)f470, "roadlife.js:24 sketch"}, {(const void*)w470, "roadlife.js:24 sketch"},
{(const void*)w495, "figure.js:154 function"},
{(const void*)w895, "stationlocal.js:70 function"},
{(const void*)g916, "stationlocal.js:91 function"}, {(const void*)w916, "stationlocal.js:91 function"},
{(const void*)w977, "stationlocal.js:123 function"},
{(const void*)g1034, "stationlocal.js:160 function"}, {(const void*)w1034, "stationlocal.js:160 function"},
{(const void*)w1267, "stationrest.js:71 function"},
{(const void*)g1297, "stationmoonrest.js:32 function"}, {(const void*)w1297, "stationmoonrest.js:32 function"},
{(const void*)w1352, "stationmoon.js:16 function"},
{(const void*)w1429, "stationway.js:37 touch"},
{(const void*)w1432, "stationway.js:51 ahead"},
{(const void*)w1482, "carforms.js:384 function"},
{(const void*)f1518, "carpipes.js:41 plate"},
{(const void*)w1564, "carart.js:1287 function"},
{(const void*)w1569, "carart.js:1296 function"},
{(const void*)w1572, "carart.js:1296 function"},
{(const void*)f1587, "carart.js:1334 drawCar"}, {(const void*)w1587, "carart.js:1334 drawCar"},
{(const void*)f1685, "clouds.js:218 one8"},
{(const void*)w1755, "roadcut.js:30 function"},
{(const void*)f1782, "groundwork.js:24 tuft3"},
{(const void*)f2041, "roadview.js:492 pt"},
{(const void*)f2191, "roadview.js:186 seaRaw"},
{(const void*)f2196, "roadview.js:197 orb"},
{(const void*)w2310, "alpsland.js:65 function"},
{(const void*)f2318, "alpsland.js:70 r"}, {(const void*)w2318, "alpsland.js:70 r"},
{(const void*)w2388, "nevadaland.js:41 function"},
{(const void*)f2407, "nevadaland.js:66 r"},
{(const void*)f2439, "nevadaland.js:141 fronts5"}, {(const void*)w2439, "nevadaland.js:141 fronts5"},
{(const void*)w2489, "nevadacity.js:132 function"},
{(const void*)f2517, "rider.js:4 leg3"},
{(const void*)f2627, "asiaview.js:81 hi"},
{(const void*)w2706, "asiaplaces.js:33 function"},
{(const void*)w2715, "asiaplaces.js:52 function"},
{(const void*)w2801, "africaplaces.js:111 function"},
{(const void*)w2843, "floridaview.js:305 function"},
{(const void*)w2992, "mooncity.js:66 tone"},
{(const void*)f3065, "mooncity.js:142 t"},
{(const void*)f3245, "dreamview.js:29 over15"}, {(const void*)w3245, "dreamview.js:29 over15"},
{(const void*)w3288, "dreamview.js:172 function"},
{(const void*)w3294, "japankit.js:124 function"},
{(const void*)f3425, "japantokyo.js:190 ok2"},
{(const void*)f3458, "japantokyo.js:233 overCity"}, {(const void*)w3458, "japantokyo.js:233 overCity"},
{(const void*)f3514, "japansights.js:75 commuter"},
{(const void*)f3560, "japanview.js:9 over16"}, {(const void*)w3560, "japanview.js:9 over16"},
{(const void*)f3590, "stamps.js:64 sum5"},
{(const void*)f3594, "coarse.js:20 rows2"},
{(const void*)f3677, "bridges.js:31 box10"},
{(const void*)f3697, "fans.js:31 css11"},
{(const void*)w3742, "sites.js:325 function"},
{(const void*)w3773, "mend.js:17 function"},
{(const void*)f3877, "form3.js:104 fan3"},
{(const void*)f3920, "form3.js:156 deep4"},
{(const void*)f3930, "form3.js:178 M7"},
{(const void*)f3937, "houses.js:11 mould"},
{(const void*)w4000, "storypeople.js:28 small8"},
{(const void*)w4023, "meet.js:10 lanesEach"},
{(const void*)f4048, "meet.js:17 at14"},
{(const void*)w4162, "wetland.js:17 function"},
{(const void*)f4236, "solid.js:19 f3"},
{(const void*)f4290, "solid.js:62 hub2"},
{(const void*)w4308, "solid.js:70 f3"},
{(const void*)w4396, "traffic.js:28 function"},
{(const void*)f4450, "traffic.js:623 monowheel"},
{(const void*)w4628, "builder.js:31 function"},
{(const void*)w4680, "builder.js:16 function"},
{(const void*)f4686, "builder.js:21 keepOld"},
{(const void*)f4802, "career.js:252 R3"},
{(const void*)w4838, "career.js:367 function"},
{(const void*)w4966, "career.js:846 function"},
{(const void*)w5273, "shopdrive.js:50 function"},
{(const void*)w5298, "shophome.js:56 function"},
{(const void*)w5317, "shophome.js:64 function"},
{(const void*)w5415, "shopshed.js:191 at"},
{(const void*)f5465, "shopshed.js:249 corner3"}, {(const void*)w5465, "shopshed.js:249 corner3"},
{(const void*)w5518, "shopshed.js:294 view"},
{(const void*)w5573, "shopacts.js:39 function"},
{(const void*)f5606, "shopacts.js:80 blower"}, {(const void*)w5606, "shopacts.js:80 blower"},
{(const void*)w5693, "shopdeal.js:77 function"},
{(const void*)w5716, "shopdeal.js:113 function"},
{(const void*)w5720, "shopdeal.js:115 function"},
{(const void*)f5725, "shopbig.js:13 street8"},
{(const void*)w5798, "storyart.js:136 function"},
{(const void*)f5813, "main.js:66 tempOf"},
{(const void*)w5858, "main.js:400 function"},
{(const void*)w6008, "motion.js:97 trailOf"},
{(const void*)w6156, "dials2.js:22 live"},
{(const void*)w6158, "dials2.js:25 max"},
{(const void*)w6218, "dials2.js:187 function"},
{(const void*)w6249, "dials2.js:273 max"},
{(const void*)w6331, "dials.js:6 clamp3"},
{(const void*)w6473, "dials.js:334 Y"},
{(const void*)w6668, "water.js:64 function"},
{(const void*)w6701, "germanyview.js:71 frisian"},
{(const void*)w6842, "alpsview.js:41 function"},
{(const void*)w6936, "germanysights.js:6 cooling"},
{(const void*)w6945, "germanysights.js:18 winding"},
{(const void*)w7226, "road.js:235 clock2"},
{(const void*)w7287, "roadhorn.js:59 do"},
{(const void*)w7315, "roadfast.js:26 dress"},
{(const void*)w7347, "roadfast.js:80 rest"},
{(const void*)w7437, "roadhand.js:13 lane"},
{(const void*)w7475, "roadhand.js:122 function"},
{(const void*)w7494, "traffic.js:30 add"},
{(const void*)w7520, "massif.js:9 constructor"},
{(const void*)w7600, "figure.js:83 shoulder"},
{(const void*)w7624, "figure.js:107 downdog"},
{(const void*)w7851, "roadstop.js:109 r"},
{(const void*)w7891, "roadstop.js:183 pieces"},
{(const void*)w7937, "stationlocal.js:37 function"},
{(const void*)w8094, "stationlife.js:72 place"},
{(const void*)w8141, "stationlife.js:124 function"},
{(const void*)w8149, "stationlife.js:139 trip"},
{(const void*)w8173, "stationlife.js:171 wide"},
{(const void*)w8250, "stationlife.js:250 covered"},
{(const void*)w8252, "stationlife.js:252 puddle"},
{(const void*)w8275, "stationlife.js:256 bucket"},
{(const void*)w8407, "paint.js:91 function"},
{(const void*)w8508, "shopthings.js:1 drum"},
{(const void*)w8532, "shopthings.js:1 plate"},
{(const void*)w8547, "roadage.js:42 worn2"},
{(const void*)w8557, "roadage.js:53 things"},
{(const void*)w8769, "weather.js:147 winter"},
{(const void*)w8848, "wild.js:139 function"},
{(const void*)w8953, "shopthings.js:39 fade"},
{(const void*)w9057, "shopwrecks.js:77 function"},
{(const void*)w9167, "light.js:190 halfOf2"},
{(const void*)w9305, "alpssights.js:97 bighotel"},
{(const void*)w9363, "alpsvillage.js:82 outside3"},
{(const void*)w9417, "alpsregions.js:5 summer"},
{(const void*)w9462, "alpslittles.js:36 wineyard"},
{(const void*)w9471, "alpslittles.js:49 cowfight"},
{(const void*)w9532, "nevadaview.js:11 pen4"},
{(const void*)w9535, "nevadaview.js:12 area"},
{(const void*)w9562, "nevadaview.js:41 saguaro"},
{(const void*)w9599, "nevadaview.js:212 function"},
{(const void*)w9676, "nevadaview.js:336 cutColor"},
{(const void*)w9735, "nevadaland.js:100 rooms"},
{(const void*)w9750, "nevadaland.js:144 cells2"},
{(const void*)w9761, "nevadaregions.js:6 day4"},
{(const void*)w9792, "nevadacanyon.js:14 rim"},
{(const void*)w9851, "nevadasights.js:47 function"},
{(const void*)w9854, "nevadasights.js:49 function"},
{(const void*)w9902, "nevadasights.js:108 skihill"},
{(const void*)w9903, "nevadasights.js:110 oldlodge"},
{(const void*)w9928, "nevadasights.js:135 function"},
{(const void*)w10016, "nevadalittles.js:80 function"},
{(const void*)w10050, "nevadalittles.js:121 logpile"},
{(const void*)w10075, "nevadalittles.js:146 drillrig"},
{(const void*)w10344, "africalittles.js:71 tyreman"},
{(const void*)w10357, "africalittles.js:83 tailor"},
{(const void*)w10448, "africaview.js:70 function"},
{(const void*)w10539, "africamarket.js:33 pots"},
{(const void*)w10560, "africamarket.js:56 behind4"},
{(const void*)w10566, "africamarket.js:78 function"},
{(const void*)w10767, "asiaplaces.js:151 function"},
{(const void*)w10782, "asiaplaces.js:172 posthall"},
{(const void*)w10784, "asiaplaces.js:172 function"},
{(const void*)w10792, "asiaplaces.js:183 hillvilla"},
{(const void*)f10817, "asiaplaces.js:203 ring6"},
{(const void*)w10946, "africaplaces.js:191 cloth"},
{(const void*)w11235, "floridaview.js:166 villa"},
{(const void*)w11281, "floridaview.js:225 shades"},
{(const void*)w11368, "floridaplaces.js:11 function"},
{(const void*)w11441, "floridaplaces.js:197 springpool"},
{(const void*)w11482, "floridaplaces.js:231 function"},
{(const void*)w11570, "floridacity.js:52 poolhotel"},
{(const void*)w11659, "moonplace.js:10 under"},
{(const void*)w11728, "moonstamp.js:75 pipes"},
{(const void*)w11811, "moontown.js:101 juggler"},
{(const void*)w11889, "mooncity.js:196 open5"},
{(const void*)w11900, "mooncity.js:242 b"},
{(const void*)w11917, "moonlockview.js:11 role"},
{(const void*)w12048, "dreamview.js:103 lander"},
{(const void*)w12148, "japankit.js:47 function"},
{(const void*)w12160, "japankit.js:73 torii"},
{(const void*)w12199, "japankit.js:121 function"},
{(const void*)w12378, "japanlittles.js:18 tint"},
{(const void*)w12380, "japanlittles.js:19 hex5"},
{(const void*)w12467, "japanlittles.js:117 surfers"},
{(const void*)w12560, "japan.js:55 species"},
{(const void*)w12571, "japan.js:91 function"},
{(const void*)w12587, "track.js:35 bow2"},
{(const void*)w12675, "rails.js:68 metro"},
{(const void*)w12841, "sites.js:213 up"},
{(const void*)w12844, "sites.js:214 h4"},
{(const void*)w12850, "sites.js:228 function"},
{(const void*)f13042, "moon.js:103 u"},
{(const void*)w13134, "moon.js:149 function"},
{(const void*)w13138, "moon.js:150 o"},
{(const void*)f13195, "moon.js:222 add10"},
{(const void*)w13223, "form3.js:41 make4"},
{(const void*)w13245, "houses.js:3 sheet4"},
{(const void*)w13491, "scene.js:143 back"},
{(const void*)w13573, "scene.js:237 sunned"},
{(const void*)f13579, "scene.js:244 quad2"},
{(const void*)w13593, "scene.js:267 at14"},
{(const void*)f13600, "scene.js:275 shade8"},
{(const void*)w13610, "scene.js:284 footAt"},
{(const void*)w13631, "sky.js:50 move"},
{(const void*)w13733, "traffic.js:105 function"},
{(const void*)w13783, "traffic.js:218 nose"},
{(const void*)w13856, "traffic.js:317 nose"},
{(const void*)w14037, "traffic.js:644 back"},
{(const void*)w14170, "young.js:16 secOf"},
{(const void*)w14214, "young.js:312 dash"},
{(const void*)w14257, "young.js:691 rear"},
{(const void*)w14365, "icons.js:120 rear"},
{(const void*)w14446, "cars3.js:222 rear"},
{(const void*)w14549, "hoods.js:18 lid4"},
{(const void*)w14563, "hoods.js:42 draw"},
{(const void*)w14580, "hoods.js:67 draw"},
{(const void*)w14640, "out.js:26 box"},
{(const void*)f14826, "sunmap.js:22 at14"},
{(const void*)w14863, "fall.js:10 draw"},
{(const void*)w14868, "fall.js:32 begin"},
{(const void*)w14965, "view.js:130 function"},
{(const void*)w14982, "clocks.js:20 v"},
{(const void*)w15178, "eight.js:85 function"},
{(const void*)w15218, "sides.js:7 wall3"},
{(const void*)w15221, "cab.js:5 blank2"},
{(const void*)w15223, "cab.js:6 function"},
{(const void*)w15288, "heat.js:12 function"},
{(const void*)w15315, "scene.js:134 kneel"},
{(const void*)w15328, "scene.js:147 pickup"},
{(const void*)w15451, "scene.js:604 arm"},
{(const void*)w15470, "crash.js:9 mix14"},
{(const void*)w15558, "strip.js:14 event"},
{(const void*)w15607, "profile.js:2 write"},
{(const void*)w15626, "profile.js:17 function"},
{(const void*)w15823, "surroundlife.js:23 function"},
{(const void*)w15824, "surroundlife.js:24 function"},
{(const void*)w15848, "surroundlife.js:49 function"},
{(const void*)w15883, "surroundlife.js:86 function"},
{(const void*)w15946, "surroundlife.js:153 function"},
{(const void*)w15950, "surroundlife.js:157 function"},
{(const void*)w15960, "surroundlife.js:167 function"},
{(const void*)w16001, "surroundlife.js:206 open7"},
{(const void*)w16247, "surround.js:286 function"},
{(const void*)w16254, "surround.js:290 trains"},
{(const void*)f16393, "radio.js:53 G15"},
{(const void*)w16473, "announcer.js:100 function"},
{(const void*)w16507, "stage.js:74 best"},
{(const void*)w16508, "stage.js:74 function"},
{(const void*)w16543, "stage.js:147 function"},
{(const void*)w16585, "venue.js:55 tell"},
{(const void*)w16636, "venue.js:121 function"},
{(const void*)w16701, "roadfeel.js:4 clamp25"},
{(const void*)w16849, "pad.js:57 letGo"},
{(const void*)w17006, "story.js:269 act"},
{(const void*)w17023, "story.js:295 none"},
{(const void*)w17101, "story.js:434 tease"},
{(const void*)w17145, "story.js:517 function"},
{(const void*)w17175, "career.js:108 function"},
{(const void*)w17212, "career.js:228 shortK"},
{(const void*)w17269, "career.js:334 asked4"},
{(const void*)w17271, "career.js:340 jobName"},
{(const void*)w17420, "career.js:557 drove"},
{(const void*)w17466, "career.js:609 fits"},
{(const void*)f17535, "career.js:903 fits3"}, {(const void*)w17535, "career.js:903 fits3"},
{(const void*)w17650, "career.js:980 function"},
{(const void*)w17661, "career.js:985 trap"},
{(const void*)w17745, "shopyard.js:4 css8"},
{(const void*)w17787, "shoprudy.js:74 function"},
{(const void*)w17884, "shopollie.js:1 idle"},
{(const void*)w17906, "shopunder.js:10 wood3"},
{(const void*)w17912, "shopollie.js:5 S17"},
{(const void*)w18024, "shopollie.js:179 at"},
{(const void*)w18067, "shophome.js:1 ALWAYS"},
{(const void*)w18153, "shophome.js:8 function"},
{(const void*)w18179, "shophome.js:37 helmet"},
{(const void*)w18247, "shophome.js:133 function"},
{(const void*)w18260, "shophome.js:136 function"},
{(const void*)w18307, "shopshed.js:52 function"},
{(const void*)w18419, "shoppaint.js:22 mist4"},
{(const void*)w18433, "shopacts.js:167 onlooker"},
{(const void*)w18535, "shoplife.js:41 function"},
{(const void*)w18546, "shoplife.js:45 at"},
{(const void*)w18557, "shoplife.js:48 at"},
{(const void*)w18576, "shoplife.js:57 function"},
{(const void*)w18596, "shopvoice.js:40 function"},
{(const void*)w18696, "shop.js:56 w"},
{(const void*)w18707, "shop.js:61 next"},
{(const void*)w18711, "shop.js:64 S37"},
{(const void*)w18738, "shop.js:92 function"},
{(const void*)w18875, "shopbig.js:38 sec6"},
{(const void*)w18906, "shopfilm.js:37 sound"},
{(const void*)w18969, "firstplaces.js:80 X"},
{(const void*)w18981, "firstplaces.js:103 end"},
{(const void*)w19178, "tin.js:78 function"},
{(const void*)w19250, "weekcard.js:24 man2"},
{(const void*)w19265, "weekcard.js:35 block5"},
{(const void*)w19362, "weekcard.js:124 function"},
{(const void*)f19506, "storyart.js:35 at14"},
{(const void*)w19605, "storyart.js:104 bus"},
{(const void*)w19619, "storyart.js:112 ramp"},
{(const void*)w19624, "storyart.js:113 back"},
{(const void*)w19730, "storyart.js:169 live"},
{(const void*)w19780, "storyart.js:186 function"},
{(const void*)w19812, "storyart.js:197 bolts"},
{(const void*)w19861, "storyart.js:213 function"},
{(const void*)w19973, "careerview.js:111 function"},
{(const void*)w20011, "careerview.js:162 facts"},
{(const void*)w20056, "careerview.js:203 line"},
{(const void*)w20087, "careerview.js:244 function"},
{(const void*)w20117, "main.js:33 function"},
{(const void*)w20158, "main.js:159 crowd3"},
{(const void*)w20165, "main.js:198 pedals"},
{(const void*)w20248, "main.js:271 togThree"},
{(const void*)w20337, "main.js:355 main"},
{(const void*)w20420, "main.js:426 hum"},
{(const void*)w20457, "main.js:448 function"},
{(const void*)w20495, "main.js:479 function"},
{(const void*)w20497, "main.js:488 higher"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
