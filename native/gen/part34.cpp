#include "game.hpp"
// put6 9346
Value f38(double X2_7294, Value m4_7295, Value more7_7296, Value out10_7263, Value side7_7258, double n3_7274, double id_7273, Value w_7254, bool front6_7272, Value q2_7262) { 
double k2_7297 = f37(X2_7294, m4_7295, w_7254, side7_7258, front6_7272, q2_7262);
(void)({ const Value t391 = out10_7263; ({ const Value t392[] = {({ Obj* t393 = object(8); t393->put(NM(83), Value(X2_7294)); t393->put(NM(84), side7_7258); t393->put(NM(108), Value((30.0 + k2_7297))); t393->put(NM(112), Value((num(side7_7258) * k2_7297))); t393->put(NM(115), Value(n3_7274)); t393->put(NM(110), Value(id_7273)); t393->put(NM(114), Value(1.0)); copyInto(t393, more7_7296); Value{t393}; })}; invoke(t391, NM(2), SITE(291), t392, uint32_t(1)); }); });
return undefined;
}
// profile 9833
Value f72(Value sh3_7501) { Globals& G = *now_; 
if (truthy(get(sh3_7501, NM(190), SITE(516)))) {
return get(sh3_7501, NM(190), SITE(517));
}
Value o_7502 = ({ const Value t659 = G.LEVELS_360; ({ const Value t660[] = {Value(function(w73, "", 1, {sh3_7501}, 2))}; invoke(t659, NM(16), SITE(518), t660, uint32_t(1)); }); });
{ try {
(void)({ const Value t662 = o_7502; set(sh3_7501, NM(190), t662, SITE(519)); t662; });
}
 catch (Thrown& t661) { (void)t661; 
} }
return o_7502;
}
// moveTo 10303
Value w109(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7838 = c[0]; Value y_7839 = c[1]; 
(void)(cur_7797->v = null);
(void)f105(self, x_7838, y_7839, undefined, cur_7797, subs_7796, M7_7795);
(void)({ const Value t1076 = get(own8_7794, NM(166), SITE(727)); ({ const Value t1077[] = {self, x_7838, y_7839}; invoke(t1076, NM(226), SITE(728), t1077, uint32_t(3)); }); });
return undefined;
}
// function 12110
Value w201(const Call& c) { (void)c;     Value R3_8613 = c[0]; 
return Value((truthy(get(R3_8613, NM(63), SITE(1619))) ? 1.0 : 0.0));
}
// pretzel 25666
Value w570(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value c2_10980 = c.fn->held_()[1]; const Value x_10991 = c.fn->held_()[2]; const Value y_10992 = c.fn->held_()[3];   
(void)({ const Value t7824 = ({ const Value t7823[] = {TX(353)}; call(tint4_10983, undefined, t7823, uint32_t(1)); }); set(c2_10980, NM(158), t7824, SITE(5319)); t7824; });
(void)({ const double t7825 = 0.035; set(c2_10980, NM(162), Value(t7825), SITE(5320)); t7825; });
(void)({ const Value t7826 = c2_10980; invoke(t7826, NM(159), SITE(5321), nullptr, uint32_t(0)); });
(void)({ const Value t7827 = c2_10980; ({ const Value t7828[] = {add(x_10991, Value(0.03)), add(y_10992, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU15_845)}; invoke(t7827, NM(175), SITE(5322), t7828, uint32_t(5)); }); });
(void)({ const Value t7829 = c2_10980; ({ const Value t7830[] = {Value((num(x_10991) - 0.02)), add(y_10992, Value(0.03))}; invoke(t7829, NM(166), SITE(5323), t7830, uint32_t(2)); }); });
(void)({ const Value t7831 = c2_10980; ({ const Value t7832[] = {add(x_10991, Value(0.08)), add(y_10992, Value(0.1))}; invoke(t7831, NM(165), SITE(5324), t7832, uint32_t(2)); }); });
(void)({ const Value t7833 = c2_10980; invoke(t7833, NM(163), SITE(5325), nullptr, uint32_t(0)); });
return undefined;
}
// cuffs 25843
Value w617(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
(void)({ const Value t8017[] = {add(x_10991, Value(0.05)), y_10992, Value(0.04), ({ const Value t8018[] = {TX(395)}; call(tint4_10983, undefined, t8018, uint32_t(1)); })}; call(disc_10987, undefined, t8017, uint32_t(4)); });
return undefined;
}
// R3 27419
Value f696(Value u_11524, Value v_11525, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471) { 
return listed({Value(({ Value t10193 = add(bx2_11464, Value((num(u_11524) * num(ct_11473)))); (num(t10193) - (num(v_11525) * num(st4_11474))); })), Value(({ double t10194 = (by3_11471 + (num(u_11524) * num(st4_11474))); (t10194 + (num(v_11525) * num(ct_11473))); }))});
}
// function 28383
Value w728(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_11755 = c.fn->held_()[0]; Box* A3_11769 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11750 = c.fn->held_()[2]; Box* c2_11745 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_11753 = c.fn->held_()[4]; const Value close3_11756 = c.fn->held_()[5];   
if (truthy(fine_11755)) {
{
(void)({ Value t11174 = c2_11745->v; ({ const double t11173 = ({ Value t11172 = A3_11769->v; (num(t11172) * num(get(K_11750, NM(187), SITE(7133)))); }); set(t11174, NM(45), Value(t11173), SITE(7134)); t11173; }); });
(void)({ Value t11176 = c2_11745->v; ({ const Value t11175 = get(K_11750, NM(48), SITE(7135)); set(t11176, NM(158), t11175, SITE(7136)); t11175; }); });
(void)({ Value t11178 = c2_11745->v; ({ const double t11177 = (num(get(K_11750, NM(831), SITE(7137))) * 2.0); set(t11178, NM(162), Value(t11177), SITE(7138)); t11177; }); });
(void)({ const Value t11179 = c2_11745->v; ({ const Value t11180[] = {get(G.IG_944, NM(96), SITE(7139))}; invoke(t11179, NM(163), SITE(7140), t11180, uint32_t(1)); }); });
(void)({ Value t11182 = c2_11745->v; ({ const Value t11181 = A3_11769->v; set(t11182, NM(45), t11181, SITE(7141)); t11181; }); });
(void)({ Value t11185 = c2_11745->v; ({ const Value t11184 = ({ const Value t11183[] = {base10_11753, TX(592), Value(0.5)}; call(G.blend3_882, undefined, t11183, uint32_t(3)); }); set(t11185, NM(25), t11184, SITE(7142)); t11184; }); });
(void)({ const Value t11186 = c2_11745->v; ({ const Value t11187[] = {get(G.IG_944, NM(812), SITE(7143))}; invoke(t11186, NM(161), SITE(7144), t11187, uint32_t(1)); }); });
}
}
(void)({ const Value t11188 = base10_11753; set(c2_11745->v, NM(25), t11188, SITE(7145)); t11188; });
(void)({ const Value t11189 = c2_11745->v; ({ const Value t11190[] = {get(G.IG_944, NM(96), SITE(7146))}; invoke(t11189, NM(161), SITE(7147), t11190, uint32_t(1)); }); });
if (truthy(fine_11755)) {
{
(void)({ Value t11193 = c2_11745->v; ({ const Value t11192 = ({ const Value t11191[] = {base10_11753, TX(601), Value(0.5)}; call(G.blend3_882, undefined, t11191, uint32_t(3)); }); set(t11193, NM(25), t11192, SITE(7148)); t11192; }); });
(void)({ const Value t11194 = c2_11745->v; ({ const Value t11195[] = {get(G.IG_944, NM(838), SITE(7149))}; invoke(t11194, NM(161), SITE(7150), t11195, uint32_t(1)); }); });
(void)({ Value t11198 = c2_11745->v; ({ const Value t11197 = ({ const Value t11196[] = {base10_11753, TX(601), Value(0.24)}; call(G.blend3_882, undefined, t11196, uint32_t(3)); }); set(t11198, NM(25), t11197, SITE(7151)); t11197; }); });
(void)({ const Value t11199 = c2_11745->v; ({ const Value t11200[] = {get(G.IG_944, NM(839), SITE(7152))}; invoke(t11199, NM(161), SITE(7153), t11200, uint32_t(1)); }); });
Value g_11797 = ({ const Value t11201 = c2_11745->v; ({ const Value t11202[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t11201, NM(265), SITE(7154), t11202, uint32_t(4)); }); });
(void)({ const Value t11203 = g_11797; ({ const Value t11204[] = {Value(0.0), TX(602)}; invoke(t11203, NM(43), SITE(7155), t11204, uint32_t(2)); }); });
(void)({ const Value t11205 = g_11797; ({ const Value t11206[] = {Value(0.35), TX(500)}; invoke(t11205, NM(43), SITE(7156), t11206, uint32_t(2)); }); });
(void)({ const Value t11207 = g_11797; ({ const Value t11208[] = {Value(1.0), TX(603)}; invoke(t11207, NM(43), SITE(7157), t11208, uint32_t(2)); }); });
(void)({ const Value t11209 = g_11797; set(c2_11745->v, NM(25), t11209, SITE(7158)); t11209; });
(void)({ const Value t11210 = c2_11745->v; ({ const Value t11211[] = {get(G.IG_944, NM(96), SITE(7159))}; invoke(t11210, NM(161), SITE(7160), t11211, uint32_t(1)); }); });
}
}
if (truthy(close3_11756)) {
{
(void)({ const Value t11212 = c2_11745->v; invoke(t11212, NM(159), SITE(7161), nullptr, uint32_t(0)); });
{ double i_11798 = 0.0;
for (; (i_11798 < 46.0); (i_11798 = (i_11798 + 1.0))) {
{
double X_11799 = (0.16 - (0.5 * num(({ const Value t11214[] = {Value(i_11798), Value(3.0)}; call(G.hash_226, undefined, t11214, uint32_t(2)); })))); Value Y_11800 = ({ const Value t11215[] = {Value(0.07), Value((num(({ const Value t11216[] = {G.TOP2_940, Value(X_11799)}; call(G.at2_942, undefined, t11216, uint32_t(2)); })) - 0.035)), ({ const Value t11217[] = {Value(i_11798), Value(4.0)}; call(G.hash_226, undefined, t11217, uint32_t(2)); })}; call(G.mix3_223, undefined, t11215, uint32_t(3)); });
(void)({ const Value t11218 = c2_11745->v; ({ const Value t11219[] = {Value(X_11799), Y_11800}; invoke(t11218, NM(166), SITE(7162), t11219, uint32_t(2)); }); });
(void)({ const Value t11220 = c2_11745->v; ({ const Value t11221[] = {Value((X_11799 - 0.008)), Value((num(Y_11800) - 0.002))}; invoke(t11220, NM(165), SITE(7163), t11221, uint32_t(2)); }); });
}
} }
(void)({ const Value t11222 = K_11750; ({ const Value t11223[] = {TX(604), Value(0.008)}; invoke(t11222, NM(307), SITE(7164), t11223, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31862
Value w975(const Call& c) { (void)c;     Value b_13020 = c[0]; 
return ({ const Value t14857 = b_13020; ({ const Value t14858[] = {Value(1.0)}; invoke(t14857, NM(924), SITE(9448), t14858, uint32_t(1)); }); });
}
// function 33089
Value w1158(const Call& c) { (void)c;     Value a2_13426 = c[0]; 
return Value(({ const double t17712 = 1.0; set(a2_13426, NM(662), Value(t17712), SITE(11374)); t17712; }));
}
// function 33336
static Sleeper g1180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13468 = c.fn->held_()[0]; const Value b_13471 = c.fn->held_()[1]; const Value x_13473 = c.fn->held_()[2]; Box* i_13472 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t18043 = S37_13468; ({ const Value t18044[] = {Value(0.3)}; invoke(t18043, NM(856), SITE(11621), t18044, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18045 = b_13471; ({ const Value t18046[] = {add(x_13473, Value((truthy(double(i32(num(i_13472->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1127, NM(111), SITE(11622)), made(SHAPE(191), {Value(true)})}; invoke(t18045, NM(918), SITE(11623), t18046, uint32_t(3)); }); })});
co_return undefined;
}
Value w1180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33647
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13531 = c[0]; 
Value b_13532 = ({ const Value t18707 = S37_13531; ({ const Value t18708[] = {TX(930), add(get(S37_13531, NM(7), SITE(12097)), Value(0.8)), get(S37_13531, NM(108), SITE(12098))}; invoke(t18707, NM(927), SITE(12099), t18708, uint32_t(3)); }); }); Value k_13533 = ({ const Value t18709 = S37_13531; ({ const Value t18710[] = {TX(1154), null, made(SHAPE(242), {Value((num(element(get(S37_13531, NM(322), SITE(12100)), 0.0)) - 2.0)), Value((num(get(S37_13531, NM(108), SITE(12101))) - 0.05)), Value(2.0)})}; invoke(t18709, NM(921), SITE(12102), t18710, uint32_t(3)); }); }); Value l_13534 = ({ const Value t18711[] = {S37_13531, TX(684), Value(2.0), TX(9)}; call(G.group2_1112, undefined, t18711, uint32_t(4)); });
(void)({ const Value t18712 = S37_13531; ({ const Value t18713[] = {({ const Value t18714 = S37_13531; ({ Arr* t18715 = array(1); spread(t18715, ({ const Value t18716 = l_13534; ({ const Value t18717[] = {Value(function(w1212, "", 2, {S37_13531}, 2))}; invoke(t18716, NM(16), SITE(12103), t18717, uint32_t(1)); }); })); const Value t18715r = invoke(t18714, NM(270), SITE(12104), t18715->a, uint32_t(t18715->n)); keep(t18715); t18715r; }); })}; invoke(t18712, NM(317), SITE(12105), t18713, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18718 = k_13533; ({ const Value t18719[] = {Value((num(get(S37_13531, NM(7), SITE(12106))) - 0.5)), get(S37_13531, NM(108), SITE(12107)), made(SHAPE(181), {Value(1.2)})}; invoke(t18718, NM(918), SITE(12108), t18719, uint32_t(3)); }); })});
(void)({ const Value t18720 = S37_13531; ({ const Value t18721[] = {TX(986), Value((-10.0)), element(l_13534, 0.0)}; invoke(t18720, NM(902), SITE(12109), t18721, uint32_t(3)); }); });
(void)({ const Value t18722 = S37_13531; ({ const Value t18723[] = {({ const Value t18724 = element(l_13534, 0.0); ({ const Value t18725[] = {TX(620), Value(8.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18724, NM(922), SITE(12110), t18725, uint32_t(3)); }); })}; invoke(t18722, NM(317), SITE(12111), t18723, uint32_t(1)); }); });
(void)({ const Value t18726 = S37_13531; ({ const Value t18727[] = {({ const Value t18728 = element(l_13534, 1.0); ({ const Value t18729[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18728, NM(924), SITE(12112), t18729, uint32_t(2)); }); })}; invoke(t18726, NM(317), SITE(12113), t18727, uint32_t(1)); }); });
(void)({ const Value t18730 = S37_13531; ({ const Value t18731[] = {TX(1145), Value((-8.0)), k_13533}; invoke(t18730, NM(902), SITE(12114), t18731, uint32_t(3)); }); });
(void)({ const Value t18732 = S37_13531; ({ const Value t18733[] = {TX(967), Value((-10.0)), b_13532, Value(0.6)}; invoke(t18732, NM(902), SITE(12115), t18733, uint32_t(4)); }); });
(void)({ const double t18734 = 1.0; set(b_13532, NM(945), Value(t18734), SITE(12116)); t18734; });
(void)({ const double t18735 = 1.0; set(k_13533, NM(761), Value(t18735), SITE(12117)); t18735; });
(void)(co_await Each{({ const Value t18736 = S37_13531; ({ const Value t18737[] = {({ const Value t18738 = S37_13531; ({ const Value t18739[] = {Value(9.0), Value(15.0)}; invoke(t18738, NM(115), SITE(12118), t18739, uint32_t(2)); }); })}; invoke(t18736, NM(856), SITE(12119), t18737, uint32_t(1)); }); })});
(void)({ const double t18740 = 0.0; set(k_13533, NM(761), Value(t18740), SITE(12120)); t18740; });
(void)(co_await Each{({ const Value t18741 = S37_13531; ({ const Value t18742[] = {Value(function(w1213, "", 0, {S37_13531}, 2)), Value(5.0)}; invoke(t18741, NM(935), SITE(12121), t18742, uint32_t(2)); }); })});
(void)({ const Value t18743 = S37_13531; ({ const Value t18744[] = {TX(1145), Value((-8.0)), k_13533}; invoke(t18743, NM(902), SITE(12122), t18744, uint32_t(3)); }); });
(void)({ const Value t18745 = S37_13531; ({ const Value t18746[] = {({ const Value t18747 = element(l_13534, 0.0); ({ const Value t18748[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18747, NM(924), SITE(12123), t18748, uint32_t(2)); }); })}; invoke(t18745, NM(317), SITE(12124), t18746, uint32_t(1)); }); });
(void)({ const double t18749 = (-1.0); set(k_13533, NM(114), Value(t18749), SITE(12125)); t18749; });
(void)(co_await Each{({ const Value t18750 = k_13533; ({ const Value t18751[] = {Value((num(element(get(S37_13531, NM(322), SITE(12126)), 0.0)) - 3.0)), get(S37_13531, NM(108), SITE(12127)), made(SHAPE(181), {Value(3.0)})}; invoke(t18750, NM(918), SITE(12128), t18751, uint32_t(3)); }); })});
(void)({ const bool t18752 = true; set(k_13533, NM(928), Value(t18752), SITE(12129)); t18752; });
Value m3_13535 = ({ const Value t18753 = S37_13531; ({ const Value t18754[] = {TX(907), TX(9)}; invoke(t18753, NM(920), SITE(12130), t18754, uint32_t(2)); }); });
(void)({ const Value t18755 = TX(626); set(m3_13535, NM(57), t18755, SITE(12131)); t18755; });
(void)(co_await Each{({ const Value t18756 = m3_13535; ({ const Value t18757[] = {add(get(S37_13531, NM(7), SITE(12132)), Value(1.5)), get(S37_13531, NM(108), SITE(12133))}; invoke(t18756, NM(918), SITE(12134), t18757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18758 = m3_13535; ({ const Value t18759[] = {TX(926), Value(2.0)}; invoke(t18758, NM(922), SITE(12135), t18759, uint32_t(2)); }); })});
(void)({ const double t18760 = 0.0; set(b_13532, NM(945), Value(t18760), SITE(12136)); t18760; });
(void)(co_await Each{({ const Value t18761 = m3_13535; ({ const Value t18762[] = {TX(627), Value(5.0)}; invoke(t18761, NM(922), SITE(12137), t18762, uint32_t(2)); }); })});
(void)({ const bool t18763 = true; set(b_13532, NM(928), Value(t18763), SITE(12138)); t18763; });
(void)(co_await Each{({ const Value t18764 = m3_13535; ({ const Value t18765[] = {Value(1.0)}; invoke(t18764, NM(924), SITE(12139), t18765, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33736
Value w1221(const Call& c) { (void)c;   const Value S37_13547 = c.fn->held_()[0];  Value m3_13558 = c[0]; Value i_13559 = c[1]; 
return ({ const Value t18895 = Value(function(w1222, "", 0, {S37_13547, i_13559, m3_13558}, 0)); call(t18895, undefined, nullptr, uint32_t(0)); });
}
// function 34188
Value w1278(const Call& c) { (void)c;   const Value S37_13695 = c.fn->held_()[0];  Value a2_13700 = c[0]; 
return ({ const Value t19769 = a2_13700; ({ const Value t19770[] = {get(a2_13700, NM(504), SITE(12766)), get(S37_13695, NM(108), SITE(12767))}; invoke(t19769, NM(918), SITE(12768), t19770, uint32_t(2)); }); });
}
// bought 35187
static Sleeper g1385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14039 = c[0]; Value a2_14040 = c[1]; Value car3_14041 = c[2]; 
Value k_14042 = ({ const Value t21855 = S37_14039; ({ const Value t21856[] = {TX(623), TX(1290), TX(321), TX(1113), TX(57), TX(203), TX(623), TX(693), TX(1291)}; invoke(t21855, NM(919), SITE(14122), t21856, uint32_t(9)); }); });
if (equal(k_14042, TX(1290))) {
{
const Value t21858 = listOf(({ const Value t21857[] = {S37_14039}; call(G.snack_1133, undefined, t21857, uint32_t(1)); })); Value has9_14043 = element(t21858, 0.0); Value pose3_14044 = element(t21858, 1.0);
(void)({ const Value t21859 = has9_14043; set(a2_14040, NM(57), t21859, SITE(14123)); t21859; });
(void)({ const Value t21862 = ({ const Value t21860 = S37_14039; ({ const Value t21861[] = {TX(351), TX(430), TX(1225), TX(408)}; invoke(t21860, NM(919), SITE(14124), t21861, uint32_t(4)); }); }); set(a2_14040, NM(149), t21862, SITE(14125)); t21862; });
if (truthy(({ const Value t21863 = S37_14039; ({ const Value t21864[] = {Value(0.6)}; invoke(t21863, NM(221), SITE(14126), t21864, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21865 = a2_14040; ({ const Value t21866[] = {pose3_14044, ({ const Value t21867 = S37_14039; ({ const Value t21868[] = {Value(5.0), Value(14.0)}; invoke(t21867, NM(115), SITE(14127), t21868, uint32_t(2)); }); })}; invoke(t21865, NM(922), SITE(14128), t21866, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_14042, TX(623))) {
{
(void)({ const Value t21869 = TX(623); set(a2_14040, NM(57), t21869, SITE(14129)); t21869; });
(void)(co_await Each{({ const Value t21870 = a2_14040; ({ const Value t21871[] = {TX(674), ({ const Value t21872 = S37_14039; ({ const Value t21873[] = {Value(4.0), Value(12.0)}; invoke(t21872, NM(115), SITE(14130), t21873, uint32_t(2)); }); })}; invoke(t21870, NM(922), SITE(14131), t21871, uint32_t(2)); }); })});
if (truthy(({ const Value t21874 = S37_14039; ({ const Value t21875[] = {Value(0.12)}; invoke(t21874, NM(221), SITE(14132), t21875, uint32_t(1)); }); }))) {
{
(void)({ const Value t21876 = S37_14039; ({ const Value t21877[] = {TX(986), Value((-24.0)), a2_14040}; invoke(t21876, NM(902), SITE(14133), t21877, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21878 = a2_14040; ({ const Value t21879[] = {TX(686), Value(2.4)}; invoke(t21878, NM(922), SITE(14134), t21879, uint32_t(2)); }); })});
(void)({ const Value t21880 = S37_14039; ({ const Value t21881[] = {TX(995), add(get(a2_14040, NM(7), SITE(14135)), Value(0.2)), get(a2_14040, NM(108), SITE(14136)), Value(60.0), made(SHAPE(196), {Value(0.2)})}; invoke(t21880, NM(933), SITE(14137), t21881, uint32_t(5)); }); });
(void)({ const Value t21882 = ({ 0.0; undefined; }); set(a2_14040, NM(57), t21882, SITE(14138)); t21882; });
}
}
}
} else {
if (equal(k_14042, TX(321))) {
(void)({ const double t21883 = 1.0; set(a2_14040, NM(145), Value(t21883), SITE(14139)); t21883; });
} else {
if (equal(k_14042, TX(1113))) {
{
(void)({ const Value t21884 = TX(1113); set(a2_14040, NM(57), t21884, SITE(14140)); t21884; });
}
} else {
if (equal(k_14042, TX(57))) {
(void)({ const Value t21885 = TX(814); set(a2_14040, NM(57), t21885, SITE(14141)); t21885; });
} else {
if (equal(k_14042, TX(693))) {
{
(void)({ const Value t21886 = TX(693); set(a2_14040, NM(57), t21886, SITE(14142)); t21886; });
(void)(co_await Each{({ const Value t21887 = a2_14040; ({ const Value t21888[] = {TX(925), ({ const Value t21889 = S37_14039; ({ const Value t21890[] = {Value(3.0), Value(7.0)}; invoke(t21889, NM(115), SITE(14143), t21890, uint32_t(2)); }); })}; invoke(t21887, NM(922), SITE(14144), t21888, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21893 = equal(k_14042, TX(1291)); !t21893 ? Value(t21893) : ({ const Value t21891 = S37_14039; ({ const Value t21892[] = {Value(0.4)}; invoke(t21891, NM(221), SITE(14145), t21892, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21894 = TX(1291); set(a2_14040, NM(57), t21894, SITE(14146)); t21894; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21895 = a2_14040; ({ const Value t21896[] = {add(get(car3_14041, NM(7), SITE(14147)), Value(0.3)), get(car3_14041, NM(84), SITE(14148)), made(SHAPE(204), {Value(false)})}; invoke(t21895, NM(918), SITE(14149), t21896, uint32_t(3)); }); })});
(void)({ const Value t21897 = ({ 0.0; undefined; }); set(a2_14040, NM(57), t21897, SITE(14150)); t21897; });
(void)({ const double t21898 = 0.0; set(a2_14040, NM(145), Value(t21898), SITE(14151)); t21898; });
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36434
Value w1397(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14114 = c.fn->held_()[0];  Value a2_14117 = c[0]; Value i_14118 = c[1]; 
return ({ const Value t22380 = a2_14117; ({ const Value t22381[] = {Value(({ Value t22382 = get(S37_14114, NM(7), SITE(14454)); (num(t22382) - (truthy(i_14118) ? ((-0.4) - (num(i_14118) * 0.8)) : 1.6)); })), get(S37_14114, NM(108), SITE(14455)), G.slow3_1137}; invoke(t22380, NM(918), SITE(14456), t22381, uint32_t(3)); }); });
}
// put6 36803
Value f1464(Value name_14264, Value x_14265, Value z_14266, double w_14267, double d_14268, Value o_14269, Value l_14262) { 
return ({ const Value t23193 = l_14262; ({ const Value t23194[] = {({ Obj* t23195 = object(6); t23195->put(NM(64), name_14264); t23195->put(NM(7), x_14265); t23195->put(NM(108), z_14266); t23195->put(NM(4), Value(w_14267)); t23195->put(NM(217), Value(d_14268)); copyInto(t23195, o_14269); Value{t23195}; })}; invoke(t23193, NM(2), SITE(15007), t23194, uint32_t(1)); }); });
}
// function 38074
Value w1486(const Call& c) { (void)c;   const Value K_14418 = c.fn->held_()[0];  Value a2_14422 = c[0]; 
return ({ const Value t23449 = K_14418; ({ const Value t23450[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_14422}; invoke(t23449, NM(233), SITE(15188), t23450, uint32_t(2)); }); });
}
// function 38083
Value w1489(const Call& c) { (void)c;      
return undefined;
}
// function 40812
Value w1531(const Call& c) { (void)c;     Value p_14725 = c[0]; 
return element(p_14725, 1.0);
}
// lens5 45968
Value f1692(Value y2_15940, double h4_15941, Value L3_15942, Value ctx_15563, Value tone3_15581) { 
Value g_15943 = ({ const Value t27486 = ctx_15563; ({ const Value t27487[] = {Value(0.0), add(y2_15940, Value(h4_15941)), Value(0.0), Value((num(y2_15940) - h4_15941))}; invoke(t27486, NM(265), SITE(18236), t27487, uint32_t(4)); }); });
(void)({ const Value t27488 = L3_15942; ({ const Value t27489[] = {Value(function(w1693, "", 2, {g_15943, L3_15942, tone3_15581}, 2))}; invoke(t27488, NM(21), SITE(18237), t27489, uint32_t(1)); }); });
return g_15943;
}
// fromReport 49102
Value f1749(Value d_16925) { Globals& G = *now_; 
Value c2_16926 = ({ Value t29065; t29065 = ({ const Value t29066 = d_16925; if (t29066.none()) goto L29064; get(t29066, NM(1220), SITE(19012)); }); L29064: t29065; });
if (((!truthy(c2_16926) || !truthy(({ const Value t29067 = global(NM(1043), SITE(19013)); ({ const Value t29068[] = {get(c2_16926, NM(1221), SITE(19014))}; invoke(t29067, NM(1222), SITE(19015), t29068, uint32_t(1)); }); }))) || !truthy(({ const Value t29069 = global(NM(1043), SITE(19016)); ({ const Value t29070[] = {get(c2_16926, NM(1223), SITE(19017))}; invoke(t29069, NM(1222), SITE(19018), t29070, uint32_t(1)); }); })))) {
return null;
}
Value k_16927 = get(c2_16926, NM(1223), SITE(19019)); double i_16929 = (num(f1750(get(c2_16926, NM(1224), SITE(19020)))) * 4.0);
Value least_16930 = ({ const Value t29071 = element(made(SHAPE(327), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16927); truthy(t29071) ? t29071 : Value(0.0); }); Value rain2_16931 = ({ const Value t29072[] = {Value(Jmax(num(least_16930), ((i_16929 > 0.1) ? Jpow((i_16929 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_222, undefined, t29072, uint32_t(1)); }); Value w_16932 = f1750(get(c2_16926, NM(1247), SITE(19021))); Value see3_16933 = (truthy(({ const Value t29073 = global(NM(1043), SITE(19023)); ({ const Value t29074[] = {get(c2_16926, NM(1248), SITE(19024))}; invoke(t29073, NM(1222), SITE(19025), t29074, uint32_t(1)); }); })) ? get(c2_16926, NM(1248), SITE(19022)) : Value(20000.0));
Value fog_16934 = (((equal(k_16927, Value(45.0)) || equal(k_16927, Value(48.0))) || less(see3_16933, Value(1000.0), 0)) ? ({ const Value t29075[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16933)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_222, undefined, t29075, uint32_t(1)); }) : Value(((less(see3_16933, Value(5000.0), 0) && less(rain2_16931, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16935 = (num(f1750(get(c2_16926, NM(1249), SITE(19026)))) / 100.0); double lo_16936 = (truthy(({ const Value t29076 = global(NM(1043), SITE(19028)); ({ const Value t29077[] = {get(c2_16926, NM(1250), SITE(19029))}; invoke(t29076, NM(1222), SITE(19030), t29077, uint32_t(1)); }); })) ? (num(get(c2_16926, NM(1250), SITE(19027))) / 100.0) : cc_16935); double mi_16937 = (num(f1750(get(c2_16926, NM(1251), SITE(19031)))) / 100.0); double hi_16938 = (num(f1750(get(c2_16926, NM(1252), SITE(19032)))) / 100.0); double open11_16939 = (1.0 - Jmax(lo_16936, (0.8 * mi_16937)));
return made(SHAPE(328), {Value(lo_16936), Value(mi_16937), Value(hi_16938), ({ const Value t29078[] = {Value(((1.1 * open11_16939) + 0.1))}; call(G.clamp4_222, undefined, t29078, uint32_t(1)); }), ({ const Value t29079[] = {Value(((1.15 * open11_16939) + 0.08))}; call(G.clamp4_222, undefined, t29079, uint32_t(1)); }), Value(cc_16935), rain2_16931, Value(((equal(k_16927, Value(96.0)) || equal(k_16927, Value(99.0))) ? 0.6 : 0.0)), fog_16934, w_16932, ({ const Value t29080[] = {Value(((num(f1750(get(c2_16926, NM(1259), SITE(19033)))) - num(w_16932)) / 10.0))}; call(G.clamp4_222, undefined, t29080, uint32_t(1)); }), Value(({ Value t29081 = f1750(get(c2_16926, NM(1260), SITE(19034))); (num(t29081) * G.RAD5_1441); })), Value((less(k_16927, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16926, NM(1221), SITE(19035)), f1750(get(d_16925, NM(1257), SITE(19036))), (less(see3_16933, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29082[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16933)))) / 2.6))}; call(G.clamp4_222, undefined, t29082, uint32_t(1)); })), k_16927});
}
// function 53070
Value w1859(const Call& c) { (void)c;   const Value R3_17632 = c.fn->held_()[0]; const Value a2_17633 = c.fn->held_()[1]; const Value b_17634 = c.fn->held_()[2];  Value i_17647 = c[0]; 
Value X_17648 = ({ Value t30493 = get(R3_17632, NM(117), SITE(19843)); add(t30493, Value((num(i_17647) * num(get(R3_17632, NM(1299), SITE(19844)))))); });
return Value((less(X_17648, a2_17633, 3) && less(X_17648, b_17634, 2)));
}
// mid5 53229
double f1894(Value q2_17836) { Globals& G = *now_; 
return ({ double t30809 = ({ double t30808 = G.OURS_230; (t30808 + ({ double t30807 = G.LANE_229; (t30807 * (num(get(q2_17836, NM(115), SITE(20035))) - 0.5)); })); }); (t30809 + (num(get(q2_17836, NM(1308), SITE(20036))) / 2.0)); });
}
Value w1894(const Call& c) { (void)c;  return Value(f1894(c[0])); }
// function 53861
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const double b_18269 = num(c.fn->held_()[0]);  Value u_18273 = c[0]; 
double o_18274 = (({ double t31655 = Jround(({ Value t31654 = ({ const Value t31653[] = {u_18273}; call(G.clamp4_222, undefined, t31653, uint32_t(1)); }); (num(t31654) * (G.TX_1659 - 1.0)); })); (t31655 * num(G.NV_1633)); }) * 3.0);
return ({ Value t31656 = f1939(o_18274, Value(0.8), undefined); f1943(t31656, f1939(o_18274, Value(13.0), undefined), b_18269); });
}
// fronts14 56271
Value f2028(Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* smear_18673, Value world_18575, Box* near13_18715, Box* clearOf_18722, Box* PX_18609, Box* PY_18610, Box* line8_18668, Box* c2_18573, Box* L3_18630, Box* hour_18648, Box* win3_18652, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* kit__18679) { Globals& G = *now_; 
double z_19288 = 60.0; double m3_19289 = (num(f3_18594->v) / num(add(Value(z_19288), dz_18586->v))); double G16_19290 = 17.0; double a2_19291 = std::floor((((num(s2_18596->v) - ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(22234)))) / m3_19289)) - 30.0) / G16_19290)); double b_19292 = std::ceil((num(add(add(s2_18596->v, Value(((num(right_18608->v) - num(carX_18604->v)) / m3_19289))), Value(12.0))) / G16_19290)); double blur3_19293 = (num(smear_18673->v) * m3_19289);
{ Box* i_19294 = box(Value(a2_19291));
for (bool t34523 = false;; t34523 = true) { if (t34523) { i_19294 = box(i_19294->v); (i_19294->v = Value((num(i_19294->v) + 1.0)));
 } if (!less(i_19294->v, Value(b_19292), 2)) break;
{
double X_19295 = (num(i_19294->v) * G16_19290); Value t_19297 = ({ const Value t34524[] = {made(SHAPE(386), {world_18575, near13_18715->v}), Value(X_19295)}; call(G.homeAt_310, undefined, t34524, uint32_t(2)); });
if (((!truthy(t_19297) || less(f2029(0.0, world_18575, i_19294), Value(0.66), 1)) || !f2268(Value((X_19295 + 8.0)), Value(24.0), near13_18715))) {
continue;
}
double W8_19298 = ((10.0 + (6.0 * num(f2029(1.0, world_18575, i_19294)))) * m3_19289); double fl_19299 = (1.0 + double(i32((num(f2029(2.0, world_18575, i_19294)) * 3.0)) | i32(0.0))); double H6_19300 = (((fl_19299 * 2.9) + 0.8) * m3_19289); Value x_19301 = f2216(Value(X_19295), Value(z_19288), carX_18604, s2_18596, f3_18594, dz_18586); double y_19302 = (f2217(({ const Value t34525 = world_18575; ({ const Value t34526[] = {Value((X_19295 + 7.0))}; invoke(t34525, NM(40), SITE(22235), t34526, uint32_t(1)); }); }), Value(z_19288), yh_18606, H0_18603, f3_18594, dz_18586) + 2.0); Value gable_19303 = f2029(3.0, world_18575, i_19294); double roof4_19304 = (less(gable_19303, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2029(4.0, world_18575, i_19294)))) * m3_19289) : (0.5 * m3_19289)); Value wall4_19305 = ({ Value t34527 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t34527, double(i32((num(f2029(5.0, world_18575, i_19294)) * 5.0)) | i32(0.0))); }); Value ink_19306 = ({ const Value t34528[] = {line8_18668->v, Value(0.55)}; call(G.css2_1628, undefined, t34528, uint32_t(2)); });
(void)({ const Value t34529 = ink_19306; set(c2_18573->v, NM(158), t34529, SITE(22236)); t34529; });
(void)({ const double t34530 = 1.0; set(c2_18573->v, NM(162), Value(t34530), SITE(22237)); t34530; });
if (truthy(({ const Value t34531 = get(get(world_18575, NM(78), SITE(22238)), NM(384), SITE(22239)); !truthy(t34531) ? t34531 : Value(less(f2029(9.0, world_18575, i_19294), Value(0.42), 0)); }))) {
{
(void)({ const Value t34532 = get(world_18575, NM(78), SITE(22240)); ({ const Value t34533[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_19301, Value(y_19302), Value(m3_19289), made(SHAPE(387), {Value((7.4 + (2.0 * num(f2029(1.0, world_18575, i_19294))))), Value(2.0), ({ Value t34534 = get(world_18575, NM(106), SITE(22241)); add(t34534, Value((num(i_19294->v) * 7.0))); })})}; invoke(t34532, NM(384), SITE(22242), t34533, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t34535 = c2_18573->v; invoke(t34535, NM(159), SITE(22243), nullptr, uint32_t(0)); });
(void)({ const Value t34536 = c2_18573->v; ({ const Value t34537[] = {x_19301, Value((y_19302 - H6_19300)), Value(W8_19298), Value(H6_19300)}; invoke(t34536, NM(214), SITE(22244), t34537, uint32_t(4)); }); });
(void)({ Value t34543 = c2_18573->v; ({ const Value t34542 = ({ const Value t34538[] = {({ const Value t34539[] = {({ const Value t34540 = L3_18630->v; ({ const Value t34541[] = {wall4_19305}; invoke(t34540, NM(267), SITE(22245), t34541, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(22246)), Value(0.2)}; call(G.mixc2_1629, undefined, t34539, uint32_t(3)); })}; call(G.css2_1628, undefined, t34538, uint32_t(1)); }); set(t34543, NM(25), t34542, SITE(22247)); t34542; }); });
(void)({ const Value t34544 = c2_18573->v; invoke(t34544, NM(161), SITE(22248), nullptr, uint32_t(0)); });
(void)({ const Value t34545 = c2_18573->v; invoke(t34545, NM(163), SITE(22249), nullptr, uint32_t(0)); });
(void)({ const Value t34546 = c2_18573->v; invoke(t34546, NM(159), SITE(22250), nullptr, uint32_t(0)); });
if (less(gable_19303, Value(0.3), 0)) {
{
(void)({ const Value t34547 = c2_18573->v; ({ const Value t34548[] = {Value((num(x_19301) - (0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34547, NM(166), SITE(22251), t34548, uint32_t(2)); }); });
(void)({ const Value t34549 = c2_18573->v; ({ const Value t34550[] = {add(x_19301, Value((W8_19298 / 2.0))), Value(((y_19302 - H6_19300) - (roof4_19304 * 1.3)))}; invoke(t34549, NM(165), SITE(22252), t34550, uint32_t(2)); }); });
(void)({ const Value t34551 = c2_18573->v; ({ const Value t34552[] = {add(add(x_19301, Value(W8_19298)), Value((0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34551, NM(165), SITE(22253), t34552, uint32_t(2)); }); });
}
} else {
if (less(gable_19303, Value(0.75), 0)) {
{
(void)({ const Value t34553 = c2_18573->v; ({ const Value t34554[] = {Value((num(x_19301) - (0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34553, NM(166), SITE(22254), t34554, uint32_t(2)); }); });
(void)({ const Value t34555 = c2_18573->v; ({ const Value t34556[] = {add(x_19301, Value((0.9 * m3_19289))), Value(((y_19302 - H6_19300) - roof4_19304))}; invoke(t34555, NM(165), SITE(22255), t34556, uint32_t(2)); }); });
(void)({ const Value t34557 = c2_18573->v; ({ const Value t34558[] = {Value((num(add(x_19301, Value(W8_19298))) - (0.9 * m3_19289))), Value(((y_19302 - H6_19300) - roof4_19304))}; invoke(t34557, NM(165), SITE(22256), t34558, uint32_t(2)); }); });
(void)({ const Value t34559 = c2_18573->v; ({ const Value t34560[] = {add(add(x_19301, Value(W8_19298)), Value((0.4 * m3_19289))), Value((y_19302 - H6_19300))}; invoke(t34559, NM(165), SITE(22257), t34560, uint32_t(2)); }); });
Value q2_19311 = add(x_19301, Value((W8_19298 * 0.72)));
(void)({ const Value t34561 = c2_18573->v; ({ const Value t34562[] = {q2_19311, Value(((y_19302 - H6_19300) - (roof4_19304 * 0.8)))}; invoke(t34561, NM(166), SITE(22258), t34562, uint32_t(2)); }); });
(void)({ const Value t34563 = c2_18573->v; ({ const Value t34564[] = {q2_19311, Value((((y_19302 - H6_19300) - roof4_19304) - (1.0 * m3_19289)))}; invoke(t34563, NM(165), SITE(22259), t34564, uint32_t(2)); }); });
(void)({ const Value t34565 = c2_18573->v; ({ const Value t34566[] = {add(q2_19311, Value((0.8 * m3_19289))), Value((((y_19302 - H6_19300) - roof4_19304) - (1.0 * m3_19289)))}; invoke(t34565, NM(165), SITE(22260), t34566, uint32_t(2)); }); });
(void)({ const Value t34567 = c2_18573->v; ({ const Value t34568[] = {add(q2_19311, Value((0.8 * m3_19289))), Value(((y_19302 - H6_19300) - (roof4_19304 * 0.8)))}; invoke(t34567, NM(165), SITE(22261), t34568, uint32_t(2)); }); });
}
} else {
(void)({ const Value t34569 = c2_18573->v; ({ const Value t34570[] = {Value((num(x_19301) - (0.2 * m3_19289))), Value(((y_19302 - H6_19300) - roof4_19304)), Value((W8_19298 + (0.4 * m3_19289))), Value(roof4_19304)}; invoke(t34569, NM(214), SITE(22262), t34570, uint32_t(4)); }); });
}
}
(void)({ const Value t34571 = c2_18573->v; invoke(t34571, NM(164), SITE(22263), nullptr, uint32_t(0)); });
(void)({ Value t34577 = c2_18573->v; ({ const Value t34576 = ({ const Value t34572[] = {({ const Value t34573[] = {({ const Value t34574 = L3_18630->v; ({ const Value t34575[] = {(less(gable_19303, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t34574, NM(377), SITE(22264), t34575, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(22265)), Value(0.2)}; call(G.mixc2_1629, undefined, t34573, uint32_t(3)); })}; call(G.css2_1628, undefined, t34572, uint32_t(1)); }); set(t34577, NM(25), t34576, SITE(22266)); t34576; }); });
(void)({ const Value t34578 = c2_18573->v; invoke(t34578, NM(161), SITE(22267), nullptr, uint32_t(0)); });
(void)({ const Value t34579 = c2_18573->v; invoke(t34579, NM(163), SITE(22268), nullptr, uint32_t(0)); });
double nw_19307 = Jmax(2.0, Jround(((W8_19298 / m3_19289) / 3.0))); bool shopF_19308 = less(f2029(6.0, world_18575, i_19294), Value(0.4), 0); double open__19309 = ({ double t34583 = ({ Value t34582 = ({ const Value t34580[] = {get(L3_18630->v, NM(352), SITE(22269)), f2029(8.0, world_18575, i_19294), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1664, undefined, t34580, uint32_t(5)); }); (num(t34582) * (1.0 - (0.8 * num(({ const Value t34581[] = {hour_18648->v, add(Value(22.0), f2029(9.0, world_18575, i_19294)), add(Value(22.1), f2029(9.0, world_18575, i_19294))}; call(G.ease_225, undefined, t34581, uint32_t(3)); }))))); }); (t34583 * (less(hour_18648->v, add(Value(5.0), f2029(9.0, world_18575, i_19294)), 0) ? 0.2 : 1.0)); });
{ double u_19312 = 0.0;
for (; (u_19312 < fl_19299); (u_19312 = (u_19312 + 1.0))) {
{ double j_19313 = 0.0;
for (; (j_19313 < nw_19307); (j_19313 = (j_19313 + 1.0))) {
{
double wx_19314 = (num(add(x_19301, Value(((W8_19298 * (j_19313 + 0.5)) / nw_19307)))) - (0.55 * m3_19289)); double wy_19315 = (y_19302 - (((u_19312 * 2.9) + 2.3) * m3_19289)); Value on13_19316 = ({ const Value t34586[] = {({ const Value t34587[] = {i_19294->v, Value(j_19313), Value((u_19312 + 7.0))}; call(G.hash_226, undefined, t34587, uint32_t(3)); }), ({ const Value t34588[] = {i_19294->v, Value(j_19313), Value((u_19312 + 8.0))}; call(G.hash_226, undefined, t34588, uint32_t(3)); })}; call(win3_18652->v, undefined, t34586, uint32_t(2)); });
if ((!truthy(u_19312) && shopF_19308)) {
continue;
}
(void)({ Value t34595 = c2_18573->v; ({ const Value t34594 = ({ const Value t34589[] = {({ const Value t34590[] = {({ const Value t34591[] = {({ const Value t34592 = L3_18630->v; ({ const Value t34593[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t34592, NM(267), SITE(22270), t34593, uint32_t(1)); }); }), get(L3_18630->v, NM(78), SITE(22271)), Value(0.3)}; call(G.mixc2_1629, undefined, t34591, uint32_t(3)); }), G.WARM8_1701, Value((0.85 * num(on13_19316)))}; call(G.mixc2_1629, undefined, t34590, uint32_t(3)); })}; call(G.css2_1628, undefined, t34589, uint32_t(1)); }); set(t34595, NM(25), t34594, SITE(22272)); t34594; }); });
(void)({ const Value t34596 = c2_18573->v; ({ const Value t34597[] = {Value(wx_19314), Value(wy_19315), Value((1.1 * m3_19289)), Value((1.35 * m3_19289))}; invoke(t34596, NM(44), SITE(22273), t34597, uint32_t(4)); }); });
if (truthy(({ const bool t34598 = (blur3_19293 < 9.0); !t34598 ? Value(t34598) : Value(u_19312); }))) {
(void)({ const Value t34599 = c2_18573->v; ({ const Value t34600[] = {Value(wx_19314), Value(wy_19315), Value((1.1 * m3_19289)), Value((1.35 * m3_19289))}; invoke(t34599, NM(361), SITE(22274), t34600, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_19308) {
{
(void)({ Value t34606 = c2_18573->v; ({ const Value t34605 = ({ const Value t34601[] = {({ const Value t34602[] = {({ const Value t34603 = L3_18630->v; ({ const Value t34604[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t34603, NM(267), SITE(22275), t34604, uint32_t(1)); }); }), G.WARM8_1701, Value((0.55 * open__19309))}; call(G.mixc2_1629, undefined, t34602, uint32_t(3)); })}; call(G.css2_1628, undefined, t34601, uint32_t(1)); }); set(t34606, NM(25), t34605, SITE(22276)); t34605; }); });
(void)({ const Value t34607 = c2_18573->v; ({ const Value t34608[] = {add(x_19301, Value((0.6 * m3_19289))), Value((y_19302 - (2.4 * m3_19289))), Value((W8_19298 - (1.2 * m3_19289))), Value((2.0 * m3_19289))}; invoke(t34607, NM(44), SITE(22277), t34608, uint32_t(4)); }); });
(void)({ Value t34614 = c2_18573->v; ({ const Value t34613 = ({ const Value t34609[] = {({ const Value t34610 = L3_18630->v; ({ const Value t34611[] = {({ Value t34612 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t34612, double(i32((num(f2029(7.0, world_18575, i_19294)) * 3.0)) | i32(0.0))); })}; invoke(t34610, NM(267), SITE(22278), t34611, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t34609, uint32_t(1)); }); set(t34614, NM(25), t34613, SITE(22279)); t34613; }); });
(void)({ const Value t34615 = c2_18573->v; invoke(t34615, NM(159), SITE(22280), nullptr, uint32_t(0)); });
(void)({ const Value t34616 = c2_18573->v; ({ const Value t34617[] = {add(x_19301, Value((0.4 * m3_19289))), Value((y_19302 - (2.9 * m3_19289)))}; invoke(t34616, NM(166), SITE(22281), t34617, uint32_t(2)); }); });
(void)({ const Value t34618 = c2_18573->v; ({ const Value t34619[] = {Value((num(add(x_19301, Value(W8_19298))) - (0.4 * m3_19289))), Value((y_19302 - (2.9 * m3_19289)))}; invoke(t34618, NM(165), SITE(22282), t34619, uint32_t(2)); }); });
(void)({ const Value t34620 = c2_18573->v; ({ const Value t34621[] = {add(x_19301, Value(W8_19298)), Value((y_19302 - (2.3 * m3_19289)))}; invoke(t34620, NM(165), SITE(22283), t34621, uint32_t(2)); }); });
(void)({ const Value t34622 = c2_18573->v; ({ const Value t34623[] = {x_19301, Value((y_19302 - (2.3 * m3_19289)))}; invoke(t34622, NM(165), SITE(22284), t34623, uint32_t(2)); }); });
(void)({ const Value t34624 = c2_18573->v; invoke(t34624, NM(161), SITE(22285), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2028(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18575 = c.fn->held_()[7]; Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_18576 = c.fn->held_()[19]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2028(f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, world_18575, near13_18715, clearOf_18722, PX_18609, PY_18610, line8_18668, c2_18573, L3_18630, hour_18648, win3_18652, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, kit__18679)); }
// littles13 57176
Value f2082(Box* s2_18596, Value world_18575, Box* RG_18587, Box* land_18591, Box* motor_18703, Box* PX_18609, Value box10_18574, Box* f3_18594, Box* dz_18586, Box* right_18608, Box* clearOf_18722, Box* L3_18630, Box* white2_18624, Box* here3_18601, Box* bare6_18621, Box* autumn2_18620, Box* sunEl_18613, Box* doy_18619, Value rested_18771, Box* carX_18604, Box* near13_18715, Value cuts2_18723, Value rill_18653, Box* seaNow_18697) { Globals& G = *now_; 
double G16_19743 = 210.0; Value out11_19744 = Value(array());
{ Box* i_19745 = box(Value(std::floor(((num(s2_18596->v) - 640.0) / G16_19743))));
for (bool t35912 = false;; t35912 = true) { if (t35912) { i_19745 = box(i_19745->v); (i_19745->v = Value((num(i_19745->v) + 1.0)));
 } if (!({ Value t35913 = i_19745->v; less(t35913, Value(std::floor((num(add(s2_18596->v, Value(960.0))) / G16_19743))), 2); })) break;
{
if ((({ Value t35916 = ({ const Value t35914[] = {get(world_18575, NM(106), SITE(23042)), Value(960.0), i_19745->v}; call(G.hash_226, undefined, t35914, uint32_t(3)); }); less(t35916, ({ const Value t35915 = get(get(world_18575, NM(78), SITE(23043)), NM(923), SITE(23044)); truthy(t35915) ? t35915 : Value(0.74); }), 1); }) && ({ double t35918 = Jmod(num(i_19745->v), 37.0); !(t35918 == double(i32((num(({ const Value t35917[] = {get(world_18575, NM(106), SITE(23045)), Value(965.0), Value(std::floor((num(i_19745->v) / 37.0)))}; call(G.hash_226, undefined, t35917, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_19746 = (num(({ Value t35920 = add(i_19745->v, Value(0.15)); add(t35920, Value((0.7 * num(({ const Value t35919[] = {get(world_18575, NM(106), SITE(23046)), Value(961.0), i_19745->v}; call(G.hash_226, undefined, t35919, uint32_t(3)); }))))); })) * G16_19743); Value RR_19747 = element(RG_18587->v, get(({ const Value t35921 = world_18575; ({ const Value t35922[] = {Value(X_19746), Value(12.0)}; invoke(t35921, NM(53), SITE(23047), t35922, uint32_t(2)); }); }), NM(376), SITE(23048))); Value l_19748 = get(RR_19747, NM(1133), SITE(23049)); Value rare4_19749 = ({ const Value t35925 = get(RR_19747, NM(1431), SITE(23050)); !truthy(t35925) ? t35925 : Value(({ double t35924 = Jmod(num(i_19745->v), 37.0); (t35924 == double(i32((num(({ const Value t35923[] = {get(world_18575, NM(106), SITE(23051)), Value(965.0), Value(std::floor((num(i_19745->v) / 37.0)))}; call(G.hash_226, undefined, t35923, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_19750 = (truthy(rare4_19749) ? get(RR_19747, NM(1431), SITE(23052)) : l_19748);
if (!truthy(lengthOf(li_19750, SITE(23053)))) {
continue;
}
double a2_19751 = ({ Value t35929 = ({ const Value t35926[] = {get(world_18575, NM(106), SITE(23054)), (truthy(rare4_19749) ? Value(std::floor((num(i_19745->v) / 37.0))) : i_19745->v), Value((truthy(rare4_19749) ? 3.0 : 2.0))}; call(G.spread_1747, undefined, t35926, uint32_t(3)); }); (num(t35929) * num(({ const Value t35927 = li_19750; ({ const Value t35928[] = {Value(function(w2083, "", 2, {}, 2)), Value(0.0)}; invoke(t35927, NM(498), SITE(23055), t35928, uint32_t(2)); }); }))); }); Value p_19752 = element(li_19750, 0.0);
for (Walk t35930(li_19750); t35930.next();) { Value r_19758 = t35930.now();
if (((a2_19751 = ({ double t35931 = a2_19751; (t35931 - num(element(r_19758, 1.0))); })) <= 0.0)) {
{
(void)(p_19752 = r_19758);
break;
}
}
}
if (truthy((truthy(({ const Value t35935 = get(land_18591->v, NM(84), SITE(23059)); ({ const Value t35936[] = {element(p_19752, 0.0)}; invoke(t35935, NM(1389), SITE(23060), t35936, uint32_t(1)); }); })) ? Value(!truthy(element(p_19752, 2.0))) : ({ const bool t35934 = !truthy(element(p_19752, 2.0)); !t35934 ? Value(t35934) : ({ const Value t35932 = get(get(land_18591->v, NM(84), SITE(23056)), NM(1432), SITE(23057)); ({ const Value t35933[] = {element(p_19752, 0.0)}; invoke(t35932, NM(57), SITE(23058), t35933, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t35938 = ({ const Value t35937 = get(RR_19747, NM(99), SITE(23061)); !truthy(t35937) ? t35937 : Value(!truthy(element(p_19752, 2.0))); }); !truthy(t35938) ? t35938 : Value(!truthy(get(get(world_18575, NM(78), SITE(23062)), NM(93), SITE(23063)))); }))) {
{
Value T5_19759 = ({ Value t35940; t35940 = ({ const Value t35943 = get(({ const Value t35941 = world_18575; ({ const Value t35942[] = {Value(X_19746)}; invoke(t35941, NM(87), SITE(23064), t35942, uint32_t(1)); }); }), NM(440), SITE(23065)); if (t35943.none()) goto L35939; ({ const Value t35944[] = {Value(function(w2084, "", 1, {}, 2))}; invoke(t35943, NM(355), SITE(23066), t35944, uint32_t(1)); }); }); L35939: t35940; });
if (truthy(({ const Value t35945 = T5_19759; !truthy(t35945) ? t35945 : Value(!truthy(get(T5_19759, NM(94), SITE(23067)))); }))) {
{
const Value t35946 = listOf(f29(world_18575, T5_19759)); Value e0_19761 = element(t35946, 0.0); Value e1_19762 = element(t35946, 1.0);
if ((less(Value(X_19746), add(e0_19761, Value(4.0)), 0) || (X_19746 > (num(e1_19762) - 4.0)))) {
continue;
}
}
}
}
}
Value z_19753 = (truthy(element(p_19752, 2.0)) ? ({ const Value t35947[] = {element(p_19752, 2.0), element(p_19752, 3.0), ({ const Value t35948[] = {get(world_18575, NM(106), SITE(23068)), Value(963.0), i_19745->v}; call(G.hash_226, undefined, t35948, uint32_t(3)); })}; call(G.mix3_223, undefined, t35947, uint32_t(3)); }) : ({ Value t35951 = f2259(Value(X_19746), world_18575); add(t35951, Value((truthy(({ const Value t35949 = get(land_18591->v, NM(84), SITE(23069)); ({ const Value t35950[] = {Value(X_19746), Value((-1.0))}; invoke(t35949, NM(505), SITE(23070), t35950, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t35954 = ({ const Value t35953 = ({ const Value t35952 = motor_18703->v; !truthy(t35952) ? t35952 : Value(less(z_19753, Value(45.0), 1)); }); !truthy(t35953) ? t35953 : Value(less(z_19753, Value(56.0), 0)); }); !truthy(t35954) ? t35954 : element(p_19752, 2.0); }))) {
continue;
}
double wander2_19754 = ((equal(element(p_19752, 0.0), TX(967)) || equal(element(p_19752, 0.0), TX(1794))) ? 700.0 : (equal(element(p_19752, 0.0), TX(1793)) ? 230.0 : (equal(element(p_19752, 0.0), TX(1792)) ? 340.0 : (equal(element(p_19752, 0.0), TX(1791)) ? 200.0 : 120.0))));
Value x_19755 = f2216(Value(X_19746), z_19753, carX_18604, s2_18596, f3_18594, dz_18586);
if (truthy(({ const bool t35963 = (((less(x_19755, Value(({ double t35956 = (num(get(box10_18574, NM(7), SITE(23071))) - 60.0); (t35956 - ({ double t35955 = (wander2_19754 * num(f3_18594->v)); (t35955 / num(add(z_19753, dz_18586->v))); })); })), 0) || less(x_19755, ({ Value t35958 = add(right_18608->v, Value(60.0)); add(t35958, Value(({ double t35957 = (wander2_19754 * num(f3_18594->v)); (t35957 / num(add(z_19753, dz_18586->v))); }))); }), 1)) || !f2268(Value(X_19746), Value((less(z_19753, Value(45.0), 1) ? 60.0 : 16.0)), near13_18715)) || ((!truthy(element(p_19752, 2.0)) || less(z_19753, Value(80.0), 0)) && f2269(X_19746, cuts2_18723))); t35963 ? Value(t35963) : ({ const bool t35962 = (!truthy(element(p_19752, 2.0)) && less(f2259(Value(X_19746), world_18575), Value(41.0), 1)); !t35962 ? Value(t35962) : ({ const Value t35961 = ({ const Value t35959 = G.ONFOOT_1746; ({ const Value t35960[] = {element(p_19752, 0.0)}; invoke(t35959, NM(57), SITE(23072), t35960, uint32_t(1)); }); }); truthy(t35961) ? t35961 : element(p_19752, 4.0); }); }); }))) {
continue;
}
if (!({ Value t35964 = z_19753; Value t35965 = element(p_19752, 0.0); f2080(X_19746, t35964, t35965, !!truthy(element(p_19752, 2.0)), RR_19747, world_18575, land_18591, rill_18653, seaNow_18697); })) {
{
Value z2_19763 = Value(0.0);
if (truthy(({ const Value t35970 = element(p_19752, 2.0); !truthy(t35970) ? t35970 : Value(!truthy(({ Value t35967; t35967 = ({ const Value t35968 = get(get(world_18575, NM(78), SITE(23073)), NM(1429), SITE(23074)); if (t35968.none()) goto L35966; ({ const Value t35969[] = {element(p_19752, 0.0)}; invoke(t35968, NM(57), SITE(23075), t35969, uint32_t(1)); }); }); L35966: t35967; }))); }))) {
{
for (Walk t35971(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t35971.next();) { Value u_19764 = t35971.now();
if (({ Value t35975 = ({ Value t35974 = element(p_19752, 2.0); add(t35974, Value((({ double t35973 = ({ Value t35972 = element(p_19752, 3.0); Jmax(num(t35972), num(add(element(p_19752, 2.0), Value(8.0)))); }); (t35973 - num(element(p_19752, 2.0))); }) * num(u_19764)))); }); f2080(X_19746, t35975, element(p_19752, 0.0), true, RR_19747, world_18575, land_18591, rill_18653, seaNow_18697); })) {
{
(void)(z2_19763 = ({ Value t35978 = element(p_19752, 2.0); add(t35978, Value((({ double t35977 = ({ Value t35976 = element(p_19752, 3.0); Jmax(num(t35976), num(add(element(p_19752, 2.0), Value(8.0)))); }); (t35977 - num(element(p_19752, 2.0))); }) * num(u_19764)))); }));
break;
}
}
}
}
}
if (!truthy(z2_19763)) {
continue;
}
(void)(z_19753 = z2_19763);
}
}
if (truthy(({ const Value t35990 = ({ const Value t35983 = ({ const Value t35979 = get(land_18591->v, NM(84), SITE(23076)); ({ const Value t35980[] = {element(p_19752, 0.0)}; invoke(t35979, NM(1389), SITE(23077), t35980, uint32_t(1)); }); }); !truthy(t35983) ? t35983 : Value(!truthy(({ const Value t35981 = get(land_18591->v, NM(84), SITE(23078)); ({ const Value t35982[] = {Value(X_19746), z_19753, Value((-1.0))}; invoke(t35981, NM(1433), SITE(23079), t35982, uint32_t(3)); }); }))); }); truthy(t35990) ? t35990 : ({ const Value t35989 = ({ const Value t35986 = ({ const Value t35984 = G.ASTRIDE_988; ({ const Value t35985[] = {element(p_19752, 0.0)}; invoke(t35984, NM(57), SITE(23080), t35985, uint32_t(1)); }); }); !truthy(t35986) ? t35986 : Value(!truthy(element(p_19752, 2.0))); }); !truthy(t35989) ? t35989 : Value(!truthy(({ const Value t35987 = get(land_18591->v, NM(84), SITE(23081)); ({ const Value t35988[] = {Value(X_19746), Value((-1.0))}; invoke(t35987, NM(371), SITE(23082), t35988, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t35994 = element(p_19752, 5.0); !truthy(t35994) ? t35994 : Value(!truthy(({ const Value t35991 = p_19752; const Value t35992 = element(t35991, Value(5.0)); ({ const Value t35993[] = {made(SHAPE(390), {get(L3_18630->v, NM(203), SITE(23083)), white2_18624->v, here3_18601->v, Value((1.0 - num(bare6_18621->v))), autumn2_18620->v, sunEl_18613->v, doy_18619->v})}; call(t35992, t35991, t35993, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t35995 = out11_19744; ({ const Value t35996[] = {made(SHAPE(391), {Value(X_19746), z_19753, element(p_19752, 0.0), (less(i_19745->v, Value(0.0), 0) ? Value((1000000.0 - num(i_19745->v))) : i_19745->v), Value(function(w2085, "r", 1, {world_18575, Value(reinterpret_cast<uint64_t>(i_19745), 0)}, 2))})}; invoke(t35995, NM(2), SITE(23084), t35996, uint32_t(1)); }); });
}
} }
for (Walk t35997(({ double t35998 = (num(s2_18596->v) - 330.0); f2081(Value(t35998), add(s2_18596->v, Value(720.0)), Value((-1.0)), land_18591, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619); })); t35997.next();) { Value q2_19766 = t35997.now();
{
Value x_19767 = ({ Value t35999 = get(q2_19766, NM(77), SITE(23085)); f2216(t35999, get(q2_19766, NM(108), SITE(23086)), carX_18604, s2_18596, f3_18594, dz_18586); }); double m3_19768 = ({ double t36000 = (40.0 * num(f3_18594->v)); (t36000 / num(add(get(q2_19766, NM(108), SITE(23087)), dz_18586->v))); });
if ((less(x_19767, Value((num(get(box10_18574, NM(7), SITE(23088))) - m3_19768)), 1) && less(x_19767, add(right_18608->v, Value(m3_19768)), 0))) {
(void)({ const Value t36001 = out11_19744; ({ const Value t36002[] = {q2_19766}; invoke(t36001, NM(2), SITE(23089), t36002, uint32_t(1)); }); });
}
}
}
return out11_19744;
}
// dust2 57459
Value f2106(Value X_19927, Value H6_19928, Value z_19929, Value dir_19930, Value n3_19931, Value long5_19932, Value tall2_19933, Value a0_19934, Value fast_19935, Box* f3_18594, Box* dz_18586, Box* time_18588, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* tone3_18672, Box* L3_18630, Box* here3_18601, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* ground5_18665, Box* airy2_18670, Value st4_18576) { Globals& G = *now_; if (missing(fast_19935)) fast_19935 = Value(5.0); 
double m3_19936 = (num(f3_18594->v) / num(add(z_19929, dz_18586->v)));
{ double j_19937 = 0.0;
for (; less(Value(j_19937), n3_19931, 0); (j_19937 = (j_19937 + 1.0))) {
{
double go4_19938 = ({ double t36438 = ((num(time_18588->v) * num(fast_19935)) / num(long5_19932)); (t36438 + (j_19937 / num(n3_19931))); }); Value a2_19939 = ({ Value t36441 = ({ const Value t36439[] = {Value(go4_19938)}; call(G.frac__1754, undefined, t36439, uint32_t(1)); }); add(t36441, Value((((num(({ const Value t36440[] = {Value(j_19937), Value(78.0), Value(std::floor(go4_19938))}; call(G.hash_226, undefined, t36440, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_19931)))); });
if ((less(a2_19939, Value(0.0), 0) || less(a2_19939, Value(1.0), 1))) {
continue;
}
double X13_19940 = (num(X_19927) - ((num(dir_19930) * num(a2_19939)) * num(long5_19932)));
double r_19941 = (({ double t36443 = Jmin(0.9, (0.12 + (num(tall2_19933) * 0.5))); (t36443 + ({ double t36442 = (num(tall2_19933) * 0.7); (t36442 * Jpow(num(a2_19939), 0.7)); })); }) * m3_19936);
for (Walk t36444(listed({Value(0.0), Value(1.0), Value(2.0)})); t36444.next();) { Value e_19942 = t36444.now();
(void)({ Value t36455 = c2_18573->v; double t36456 = ({ Value t36445 = f2216(Value(X13_19940), z_19929, carX_18604, s2_18596, f3_18594, dz_18586); (num(t36445) - (((((num(dir_19930) * num(e_19942)) * num(long5_19932)) / num(n3_19931)) / 3.0) * m3_19936)); }); double t36457 = ({ double t36449 = f2217(({ const Value t36446[] = {Value(X13_19940)}; call(H6_19928, undefined, t36446, uint32_t(1)); }), z_19929, yh_18606, H0_18603, f3_18594, dz_18586); (t36449 - Jmax((r_19941 * 0.72), ((0.35 + ({ double t36448 = (num(a2_19939) * num(tall2_19933)); (t36448 * (0.55 + (0.5 * num(({ const Value t36447[] = {Value(j_19937), e_19942, Value(77.0)}; call(G.hash_226, undefined, t36447, uint32_t(3)); }))))); })) * m3_19936))); }); double t36458 = (r_19941 * (1.0 - (0.14 * num(e_19942)))); Value t36459 = ({ const Value t36450[] = {f2236(z_19929, undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), ({ const Value t36451[] = {get(L3_18630->v, NM(274), SITE(23367)), G.WARM8_1701, Value(0.15)}; call(G.mixc2_1629, undefined, t36451, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1629, undefined, t36450, uint32_t(3)); }); double t36460 = ({ double t36454 = ({ double t36453 = ({ double t36452 = (num(a0_19934) * 0.85); (t36452 * (1.0 - num(a2_19939))); }); (t36453 * Jmin(1.0, (num(a2_19939) * 14.0))); }); (t36454 * (1.0 - num(get(here3_18601->v, NM(488), SITE(23368))))); }); f66(t36455, Value(t36456), Value(t36457), t36458, t36459, Value(t36460), add(Value(j_19937), e_19942)); });
}
}
} }
return undefined;
}
Value w2106(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_18576 = c.fn->held_()[15]; return Value(f2106(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_18594, dz_18586, time_18588, c2_18573, PX_18609, PY_18610, tone3_18672, L3_18630, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, ground5_18665, airy2_18670, st4_18576)); }
// lift6 57977
Value f2147(Value X_20160, Value world_18575) { 
return ({ const Value t37153 = world_18575; ({ const Value t37154[] = {X_20160}; invoke(t37153, NM(40), SITE(23773), t37154, uint32_t(1)); }); });
}
// curb2 58640
Value f2197(Value rested_18771, Box* X02_18707, Box* X12_18708, Box* near13_18715, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Value world_18575, Box* L3_18630, Box* line8_18668, Box* c2_18573, Value box10_18574, Box* glare_18647, Box* land_18591, Box* white2_18624, Box* here3_18601, Box* bare6_18621, Box* autumn2_18620, Box* sunEl_18613, Box* doy_18619, Box* rests_18577, Box* airy2_18670, Box* tone3_18672, Box* SOFT8_18633, Box* herd_18781, Box* time_18588, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* RG_18587, Box* v_18583, Box* s2_18596, Box* frost_18662, Box* LEAFS2_18657, Box* stroll2_18778, Box* carX_18604, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* right_18608, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* pale2_18667, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* note2_18677, Box* gone__18589, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { Globals& G = *now_; 
for (Walk t37996(({ double t37997 = (num(X02_18707->v) - 20.0); f2081(Value(t37997), add(X12_18708->v, Value(20.0)), Value(1.0), land_18591, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619); })); t37996.next();) { Value q2_20490 = t37996.now();
if (truthy(({ const bool t37999 = ({ Value t37998 = get(q2_20490, NM(854), SITE(24300)); equal(t37998, get(G.BAY_972, NM(1464), SITE(24301))); }); !t37999 ? Value(t37999) : f2315(get(q2_20490, NM(77), SITE(24302)), near13_18715); }))) {
(void)f2087(({ Obj* t38000 = object(2); copyInto(t38000, q2_20490); t38000->put(NM(108), Value(({ Value t38001 = f2260(get(q2_20490, NM(77), SITE(24303)), world_18575); (num(t38001) - num(get(G.BAY_972, NM(1464), SITE(24304)))); }))); Value{t38000}; }), rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
for (Walk t38002(near13_18715->v); t38002.next();) { Value t_20491 = t38002.now();
if ((equal(get(t_20491, NM(56), SITE(24305)), TX(52)) && !truthy(get(t_20491, NM(94), SITE(24306))))) {
{ Box* X_20492 = box(Value((std::ceil((({ Value t38005 = ({ const Value t38004[] = {t_20491, near13_18715->v, Value(20.0)}; call(G.begins_312, undefined, t38004, uint32_t(3)); }); Jmax(num(t38005), (num(X02_18707->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t38003 = false;; t38003 = true) { if (t38003) { X_20492 = box(X_20492->v); (void)(X_20492->v = add(X_20492->v, Value(70.0)));
 } if (!({ Value t38007 = X_20492->v; less(t38007, Value(({ double t38006 = (num(get(t_20491, NM(75), SITE(24307))) - 20.0); Jmin(t38006, num(add(X12_18708->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t38008 = near13_18715->v; ({ const Value t38009[] = {Value(function(w2198, "", 1, {Value(reinterpret_cast<uint64_t>(X_20492), 0)}, 2))}; invoke(t38008, NM(55), SITE(24308), t38009, uint32_t(1)); }); }))) {
continue;
}
double z_20493 = (num(f2260(X_20492->v, world_18575)) - 1.3); double m3_20494 = (num(f3_18594->v) / num(add(Value(z_20493), dz_18586->v))); double soft9_20495 = ((num(smear_18673->v) * m3_20494) * 0.35); double q2_20496 = (1.0 / (1.0 + (soft9_20495 / 14.0))); Value x_20497 = f2216(X_20492->v, Value(z_20493), carX_18604, s2_18596, f3_18594, dz_18586); double y_20498 = f2217(({ const Value t38010 = world_18575; ({ const Value t38011[] = {X_20492->v}; invoke(t38010, NM(40), SITE(24309), t38011, uint32_t(1)); }); }), Value(z_20493), yh_18606, H0_18603, f3_18594, dz_18586); double top2_20499 = (y_20498 - (8.0 * m3_20494)); Value on13_20500 = ({ const Value t38012[] = {L3_18630->v, ({ const Value t38013[] = {get(world_18575, NM(106), SITE(24310)), Value(1400.0), Value(Jround((num(X_20492->v) / 35.0)))}; call(G.hash_226, undefined, t38013, uint32_t(3)); })}; call(G.street_1667, undefined, t38012, uint32_t(2)); });
(void)({ Value t38017 = c2_18573->v; ({ const Value t38016 = ({ const Value t38014[] = {({ const Value t38015[] = {line8_18668->v, G.WHITE8_1702, Value(0.1)}; call(G.mixc2_1629, undefined, t38015, uint32_t(3)); }), Value((0.85 * q2_20496))}; call(G.css2_1628, undefined, t38014, uint32_t(2)); }); set(t38017, NM(158), t38016, SITE(24311)); t38016; }); });
(void)({ const double t38018 = (Jmax(1.5, (0.13 * m3_20494)) + (soft9_20495 * 0.3)); set(c2_18573->v, NM(162), Value(t38018), SITE(24312)); t38018; });
(void)({ const Value t38019 = c2_18573->v; invoke(t38019, NM(159), SITE(24313), nullptr, uint32_t(0)); });
(void)({ const Value t38020 = c2_18573->v; ({ const Value t38021[] = {x_20497, Value(y_20498)}; invoke(t38020, NM(166), SITE(24314), t38021, uint32_t(2)); }); });
(void)({ const Value t38022 = c2_18573->v; ({ const Value t38023[] = {x_20497, Value((top2_20499 + 1.0))}; invoke(t38022, NM(165), SITE(24315), t38023, uint32_t(2)); }); });
(void)({ const Value t38024 = c2_18573->v; invoke(t38024, NM(163), SITE(24316), nullptr, uint32_t(0)); });
if ((top2_20499 < (num(get(box10_18574, NM(8), SITE(24317))) - 4.0))) {
continue;
}
(void)({ Value t38030 = c2_18573->v; ({ const Value t38029 = ({ const Value t38025[] = {({ const Value t38026[] = {line8_18668->v, ({ const Value t38027[] = {G.WARM8_1701, G.WHITE8_1702, Value(0.35)}; call(G.mixc2_1629, undefined, t38027, uint32_t(3)); }), on13_20500}; call(G.mixc2_1629, undefined, t38026, uint32_t(3)); }), ({ const Value t38028[] = {Value(q2_20496), Value((0.45 + (0.55 * q2_20496))), on13_20500}; call(G.mix3_223, undefined, t38028, uint32_t(3)); })}; call(G.css2_1628, undefined, t38025, uint32_t(2)); }); set(t38030, NM(25), t38029, SITE(24318)); t38029; }); });
(void)({ const Value t38031 = c2_18573->v; ({ const Value t38032[] = {Value(((num(x_20497) - (0.7 * m3_20494)) - (soft9_20495 / 2.0))), Value(top2_20499), Value(((1.4 * m3_20494) + soft9_20495)), Value(2.8)}; invoke(t38031, NM(44), SITE(24319), t38032, uint32_t(4)); }); });
if (less(on13_20500, Value(0.01), 1)) {
(void)({ Value t38034 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t38035 = G.WARM8_1701; f1964(t38034, x_20497, top2_20499, (7.0 * m3_20494), t38035, (({ double t38033 = (0.6 * num(on13_20500)); (t38033 * (0.12 + (0.88 * num(glare_18647->v)))); }) * q2_20496)); });
}
}
} }
}
}
return undefined;
}
// signAt 55502
Value f2261(Value X_20871, Value world_18575, Box* land_18591) { Globals& G = *now_; 
Value q2_20872 = ({ const Value t38766 = world_18575; ({ const Value t38767[] = {X_20871}; invoke(t38766, NM(116), SITE(24709), t38767, uint32_t(1)); }); });
return ({ Value t38772 = ({ const Value t38768[] = {q2_20872}; call(G.farOf_240, undefined, t38768, uint32_t(1)); }); add(t38772, ({ const Value t38769[] = {q2_20872, Value((-1.0)), ({ const Value t38770 = get(land_18591->v, NM(84), SITE(24710)); ({ const Value t38771[] = {X_20871, Value((-1.0))}; invoke(t38770, NM(505), SITE(24711), t38771, uint32_t(2)); }); })}; call(G.signOff_985, undefined, t38769, uint32_t(3)); })); });
}
// function 57772
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__18714 = c.fn->held_()[1]; const double M7_18709 = num(c.fn->held_()[2]); const Value edge5_18788 = c.fn->held_()[3]; const Value back5_18789 = c.fn->held_()[4]; const Value A3_18712 = c.fn->held_()[5]; const Value N__18713 = c.fn->held_()[6]; const Value P14_18710 = c.fn->held_()[7]; const double dX_18706 = num(c.fn->held_()[8]); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_18698 = c.fn->held_()[10]; const Value asphalt_18786 = c.fn->held_()[11]; Box* stop2_18719 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_18704 = c.fn->held_()[15]; const Value st4_18576 = c.fn->held_()[16]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_18574 = c.fn->held_()[25]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_18575 = c.fn->held_()[27]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t38927 = WX_18631->v; ({ const Value t38928[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(410), {Value(function(w2313, "tracks", 0, {Q__18714, Value(M7_18709)}, 2)), edge5_18788, back5_18789, A3_18712, N__18713, P14_18710, Value(M7_18709), Value(dX_18706), FARS2_18702->v, Value(G.NEAR4_1698), lane3_18698, asphalt_18786, stop2_18719->v, blocked_18721->v, near13_18715->v, Q__18714, DIRTY_18704})}; invoke(t38927, NM(412), SITE(24818), t38928, uint32_t(2)); }); });
}
// function 59016
Value w2333(const Call& c) { (void)c;   const double y_21174 = num(c.fn->held_()[0]); const double up6_21184 = num(c.fn->held_()[1]); const Value a2_21206 = c.fn->held_()[2];  Value b_21207 = c[0]; 
return add(Value((y_21174 + (up6_21184 * num(a2_21206)))), b_21207);
}
// function 59222
Value w2357(const Call& c) { Globals& G = *now_; (void)c;   const Value p_21344 = c.fn->held_()[0]; const double half5_21347 = num(c.fn->held_()[1]);  Value m3_21348 = c[0]; Value o_21349 = c[1]; 
return Value(Jmin(num(m3_21348), num(({ const Value t39364[] = {Value((((({ double t39365 = std::fabs((num(element(o_21349, 0.0)) - num(p_21344))); (t39365 - num(element(o_21349, 1.0))); }) - half5_21347) - 5.0) / 8.0))}; call(G.clamp4_222, undefined, t39364, uint32_t(1)); }))));
}
// function 60804
Value w2384(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21479 = c.fn->held_()[0];  Value t_21492 = c[0]; 
return ({ const Value t39770[] = {world_21479, Value((num(({ Value t39771 = get(t_21492, NM(77), SITE(25478)); add(t39771, get(t_21492, NM(75), SITE(25479))); })) / 2.0))}; call(G.lookOf4_1831, undefined, t39770, uint32_t(2)); });
}
// sack2 72228
Value f2677(Value S37_23567, double x_23568, Value col_23569, double w_23570, double h4_23571) { if (missing(w_23570)) w_23570 = 0.62; if (missing(h4_23571)) h4_23571 = 0.62; 
const Value t44078 = S37_23567; needObject(t44078); Value P14_23572 = get(t44078, NM(633), SITE(28121)); Value mat5_23573 = get(t44078, NM(240), SITE(28122));
(void)({ const Value t44079 = P14_23572; ({ const Value t44080[] = {listed({listed({Value((x_23568 - (w_23570 * 0.42))), Value(0.0)}), listed({Value((x_23568 - (w_23570 / 2.0))), Value((h4_23571 * 0.5))}), listed({Value((x_23568 - (w_23570 * 0.46))), Value(h4_23571)}), listed({Value((x_23568 + (w_23570 * 0.46))), Value(h4_23571)}), listed({Value((x_23568 + (w_23570 / 2.0))), Value((h4_23571 * 0.5))}), listed({Value((x_23568 + (w_23570 * 0.42))), Value(0.0)})}), ({ const Value t44081[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_23573, undefined, t44081, uint32_t(1)); })}; invoke(t44079, NM(245), SITE(28123), t44080, uint32_t(2)); }); });
(void)({ const Value t44082 = P14_23572; ({ const Value t44083[] = {listed({listed({Value((x_23568 - (w_23570 * 0.5))), Value((h4_23571 - 0.03))}), listed({Value((x_23568 - (w_23570 * 0.46))), Value((h4_23571 + 0.09))}), listed({Value((x_23568 + (w_23570 * 0.46))), Value((h4_23571 + 0.09))}), listed({Value((x_23568 + (w_23570 * 0.5))), Value((h4_23571 - 0.03))})}), ({ const Value t44084[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_23573, undefined, t44084, uint32_t(1)); })}; invoke(t44082, NM(245), SITE(28124), t44083, uint32_t(2)); }); });
(void)f2674(S37_23567, x_23568, (h4_23571 + 0.07), (w_23570 * 0.84), 0.2, col_23569, 3.0, MISSING);
return undefined;
}
// plume 75495
Value f2782(Value K_24418) { Globals& G = *now_; 
const Value t45946 = K_24418; needObject(t45946); Value c2_24419 = get(t45946, NM(128), SITE(29219)); Value L3_24420 = get(t45946, NM(171), SITE(29220)); Value css12_24421 = get(t45946, NM(233), SITE(29221)); Value mixc16_24422 = get(t45946, NM(234), SITE(29222));
for (Walk t45947(({ const Value t45949[] = {get(get(K_24418, NM(119), SITE(29223)), NM(106), SITE(29224)), get(K_24418, NM(77), SITE(29225))}; call(G.cones_2322, undefined, t45949, uint32_t(2)); })); t45947.next();) { const Value t45948 = listOf(t45947.now()); Value cx_24423 = element(t45948, 0.0); Value H6_24424 = element(t45948, 1.0);
{
double on13_24425 = ({ Value t45954 = ({ const Value t45950 = get(K_24418, NM(119), SITE(29226)); ({ const Value t45951[] = {({ const Value t45952[] = {cx_24423, Value((num(get(K_24418, NM(77), SITE(29227))) - 9000.0)), add(get(K_24418, NM(77), SITE(29228)), Value(9000.0))}; call(G.clamp4_222, undefined, t45952, uint32_t(3)); }), Value(function(w2783, "", 1, {}, 2))}; invoke(t45950, NM(302), SITE(29229), t45951, uint32_t(2)); }); }); (num(t45954) * num(({ const Value t45953[] = {Value(std::fabs((num(cx_24423) - num(get(K_24418, NM(77), SITE(29230)))))), Value(13000.0), Value(9000.0)}; call(G.ease_225, undefined, t45953, uint32_t(3)); }))); }); Value x_24426 = ({ const Value t45955 = K_24418; ({ const Value t45956[] = {cx_24423, Value(G.PEAK2_2321)}; invoke(t45955, NM(296), SITE(29231), t45956, uint32_t(2)); }); }); double m3_24427 = ({ Value t45958 = get(K_24418, NM(181), SITE(29232)); (num(t45958) / num(({ double t45957 = G.PEAK2_2321; add(Value(t45957), get(K_24418, NM(285), SITE(29233))); }))); });
if ((((on13_24425 < 0.02) || less(x_24426, Value((num(get(get(K_24418, NM(82), SITE(29234)), NM(7), SITE(29235))) - 90.0)), 0)) || less(x_24426, add(get(K_24418, NM(300), SITE(29236)), Value(90.0)), 1))) {
continue;
}
Value y_24428 = ({ const Value t45959 = K_24418; ({ const Value t45960[] = {({ Value t45963 = ({ const Value t45961 = get(K_24418, NM(78), SITE(29237)); ({ const Value t45962[] = {cx_24423, Value(G.PEAK2_2321)}; invoke(t45961, NM(53), SITE(29238), t45962, uint32_t(2)); }); }); add(t45963, Value((num(H6_24424) * 0.03))); }), Value(G.PEAK2_2321)}; invoke(t45959, NM(297), SITE(29239), t45960, uint32_t(2)); }); }); double T4_24429 = (num(get(K_24418, NM(123), SITE(29240))) * 0.011); double burst_24430 = Jmod(num(({ Value t45965 = get(K_24418, NM(123), SITE(29241)); add(t45965, Value((977.0 * num(({ const Value t45964[] = {get(get(K_24418, NM(119), SITE(29242)), NM(106), SITE(29243)), Value(2305.0)}; call(G.hash_226, undefined, t45964, uint32_t(2)); }))))); })), 260.0); double k_24431 = ((burst_24430 < 26.0) ? std::sin(((burst_24430 / 26.0) * M_PI)) : 0.0);
{ double i_24433 = 0.0;
for (; (i_24433 < 17.0); (i_24433 = (i_24433 + 1.0))) {
{
double u_24434 = Jmod(((i_24433 / 17.0) + T4_24429), 1.0); double w_24435 = (2.0 * num(({ const Value t45967[] = {get(get(K_24418, NM(119), SITE(29244)), NM(106), SITE(29245)), Value(2302.0), Value(((u_24434 * 3.0) + (i_24433 * 0.7)))}; call(G.noise_227, undefined, t45967, uint32_t(3)); }))); double X_24436 = (((90.0 * w_24435) + ((1500.0 * u_24434) * u_24434)) * m3_24427); double Y_24437 = ((90.0 + ((1150.0 * Jpow(u_24434, 0.8)) * (1.0 + (0.3 * k_24431)))) * m3_24427); double R3_24438 = (((120.0 + (430.0 * u_24434)) * m3_24427) * (1.0 + (0.25 * k_24431)));
(void)({ Value t45972 = add(x_24426, Value(X_24436)); double t45973 = (num(y_24428) - Y_24437); Value t45974 = ({ const Value t45968[] = {({ const Value t45969[] = {get(L3_24420, NM(274), SITE(29246)), G.WHITE13_2308, Value((0.5 * num(get(L3_24420, NM(263), SITE(29247)))))}; call(mixc16_24422, undefined, t45969, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_24431) * (1.0 - u_24434))))}; call(mixc16_24422, undefined, t45968, uint32_t(3)); }); double t45975 = ({ double t45971 = (((on13_24425 * 0.8) * (1.0 - u_24434)) * num(({ const Value t45970[] = {Value(u_24434), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t45970, uint32_t(3)); }))); (t45971 * ((0.5 + (0.5 * num(get(L3_24420, NM(263), SITE(29248))))) + (0.4 * k_24431))); }); f66(c2_24419, t45972, Value(t45973), R3_24438, t45974, Value(t45975), Value(i_24433)); });
}
} }
if (less(get(L3_24420, NM(203), SITE(29249)), Value(0.01), 1)) {
{
(void)({ const Value t45976[] = {K_24418, x_24426, Value((num(y_24428) - (90.0 * m3_24427))), Value(((520.0 + (500.0 * k_24431)) * m3_24427)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t45977 = (on13_24425 * num(get(L3_24420, NM(203), SITE(29250)))); (t45977 * ((0.55 + (0.12 * std::sin((num(get(K_24418, NM(123), SITE(29251))) * 0.9)))) + (0.3 * k_24431))); }))}; call(G.glow2_2242, undefined, t45976, uint32_t(6)); });
if ((k_24431 > 0.02)) {
{
(void)({ const Value t45978 = c2_24419; invoke(t45978, NM(159), SITE(29252), nullptr, uint32_t(0)); });
{ double i_24439 = 0.0;
for (; (i_24439 < 18.0); (i_24439 = (i_24439 + 1.0))) {
{
const Value t45981 = listOf(({ Value t45980 = get(K_24418, NM(123), SITE(29253)); f59(t45980, Value(0.16), Value(i_24439), Value(23.0)); })); Value u_24440 = element(t45981, 0.0); Value r_24441 = element(t45981, 1.0); double a2_24442 = ((num(({ const Value t45982[] = {Value(1.0)}; call(r_24441, undefined, t45982, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_24443 = add(x_24426, Value((((a2_24442 * 520.0) * num(u_24440)) * m3_24427))); double py2_24444 = (num(y_24428) - ({ double t45985 = (({ double t45983 = (900.0 * num(u_24440)); (t45983 - ((1050.0 * num(u_24440)) * num(u_24440))); }) * m3_24427); (t45985 * (0.6 + (0.6 * num(({ const Value t45984[] = {Value(2.0)}; call(r_24441, undefined, t45984, uint32_t(1)); }))))); }));
(void)({ const Value t45986 = c2_24419; ({ const Value t45987[] = {px3_24443, Value(py2_24444), Value(1.3), Value(1.3)}; invoke(t45986, NM(214), SITE(29254), t45987, uint32_t(4)); }); });
}
} }
(void)({ const Value t45989 = ({ const Value t45988[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_24425 * k_24431) * num(get(L3_24420, NM(203), SITE(29255)))))}; call(css12_24421, undefined, t45988, uint32_t(2)); }); set(c2_24419, NM(25), t45989, SITE(29256)); t45989; });
(void)({ const Value t45990 = c2_24419; invoke(t45990, NM(161), SITE(29257), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// r 75860
Value f2815(Value n3_24730, Value world_24704, Box* i_24726) { Globals& G = *now_; 
return ({ const Value t46605[] = {get(world_24704, NM(106), SITE(29572)), add(Value(2400.0), n3_24730), i_24726->v}; call(G.hash_226, undefined, t46605, uint32_t(3)); });
}
Value w2815(const Call& c) { (void)c; const Value world_24704 = c.fn->held_()[0]; Box* i_24726 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2815(c[0], world_24704, i_24726)); }
// function 77338
Value w2845(const Call& c) { (void)c;   const Value c2_24972 = c.fn->held_()[0];   
return ({ const Value t47186 = c2_24972; invoke(t47186, NM(161), SITE(29908), nullptr, uint32_t(0)); });
}
// stop2 87239
Value f3004(Value k_26537, Value dir_26538, Value free4_26539, Value shut3_26501, Value q2_26504, Box* S37_26505, Value under12_26512) { 
return ({ const Value t50772 = shut3_26501; ({ const Value t50773[] = {made(SHAPE(459), {({ Value t50774 = element(get(q2_26504, NM(1585), SITE(31910)), k_26537); add(t50774, Value((num(dir_26538) * 1.2))); }), Value(0.0), Value(less(dir_26538, Value(0.0), 1)), Value(less(dir_26538, Value(0.0), 0)), free4_26539, made(SHAPE(104), {Value(function(w3005, "has", 1, {free4_26539, Value(reinterpret_cast<uint64_t>(S37_26505), 0), k_26537, under12_26512}, 2))})})}; invoke(t50772, NM(2), SITE(31911), t50773, uint32_t(1)); }); });
}
// y 88995
Value f3055(double X_26876, Value K_26863, Value Q2_26864, double drop3_26867, Value z_26865) { 
return ({ const Value t51297 = K_26863; ({ const Value t51298[] = {Value((num(({ const Value t51299 = Q2_26864; ({ const Value t51300[] = {Value(X_26876)}; invoke(t51299, NM(364), SITE(32284), t51300, uint32_t(1)); }); })) - drop3_26867)), z_26865}; invoke(t51297, NM(297), SITE(32285), t51298, uint32_t(2)); }); });
}
// function 89276
Value w3081(const Call& c) { (void)c;     Value v_27102 = c[0]; 
return Value(((num(v_27102) * 0.5) + 127.0));
}
// function 89466
Value w3097(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27115 = c.fn->held_()[0]; const Value seen2_27123 = c.fn->held_()[1]; const Value at14_27127 = c.fn->held_()[2]; const Value K_27113 = c.fn->held_()[3]; const Value Q2_27114 = c.fn->held_()[4]; const Value U2_27128 = c.fn->held_()[5]; const Value thing2_27125 = c.fn->held_()[6]; const Value busy3_27120 = c.fn->held_()[7]; const Value time_27118 = c.fn->held_()[8]; const Value c2_27116 = c.fn->held_()[9]; const Value row7_27126 = c.fn->held_()[10];  Value i_27199 = c[0]; Value r_27200 = c[1]; 
double X_27201 = (num(({ Value t52065 = add(i_27199, Value(0.5)); add(t52065, Value((0.5 * (num(({ const Value t52064[] = {Value(1.0)}; call(r_27200, undefined, t52064, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_27202 = ({ const Value t52066[] = {Value(0.0)}; call(r_27200, undefined, t52066, uint32_t(1)); }); double z_27203 = (52.0 + (3.0 * num(({ const Value t52067[] = {Value(2.0)}; call(r_27200, undefined, t52067, uint32_t(1)); })))); double sd_27204 = std::floor((num(({ const Value t52068[] = {Value(3.0)}; call(r_27200, undefined, t52068, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_27115, NM(440), SITE(32782)))) {
{
double g_27205 = Jmod((Jmod(num(i_27199), 24.0) + 24.0), 24.0); double C5_27206 = (num(add(i_27199, Value(0.5))) * 9.0);
if (truthy(({ const Value t52070 = ({ const Value t52069 = get(st4_27115, NM(30), SITE(32783)); !truthy(t52069) ? t52069 : Value((g_27205 > 9.0)); }); !truthy(t52070) ? t52070 : Value((g_27205 < 13.0)); }))) {
{
if (((g_27205 == 11.0) && f3085(Value(C5_27206), Value(54.0), Value(16.0), K_27113, Q2_27114))) {
(void)f3094(Value(54.0), Value(function(w3098, "", 0, {K_27113, Q2_27114, U2_27128, st4_27115, Value(C5_27206), r_27200, i_27199}, 2)), row7_27126);
}
return undefined;
}
}
if (truthy(double(i32(num(i_27199)) & i32(1.0)))) {
{
Value own8_27207 = ({ const Value t52071[] = {st4_27115, get(Q2_27114, NM(106), SITE(32784)), i_27199}; call(G.landmark_2733, undefined, t52071, uint32_t(3)); });
if (truthy(({ const Value t52073 = ({ const Value t52072 = own8_27207; truthy(t52072) ? t52072 : Value(less(q2_27202, get(st4_27115, NM(60), SITE(32785)), 0)); }); !truthy(t52073) ? t52073 : Value(f3085(Value(C5_27206), Value(z_27203), Value(6.0), K_27113, Q2_27114)); }))) {
{
Value it_27208 = ({ const Value t52076 = own8_27207; truthy(t52076) ? t52076 : ({ const Value t52074[] = {st4_27115, ({ const Value t52075[] = {Value(4.0)}; call(r_27200, undefined, t52075, uint32_t(1)); })}; call(G.pickItem_2734, undefined, t52074, uint32_t(2)); }); });
(void)f3094(Value(z_27203), Value(function(w3099, "", 0, {K_27113, Q2_27114, U2_27128, it_27208, Value(C5_27206), Value(z_27203), r_27200, i_27199}, 2)), row7_27126);
return undefined;
}
}
}
}
}
}
if (!f3085(Value(X_27201), Value(z_27203), undefined, K_27113, Q2_27114)) {
return undefined;
}
if (less(q2_27202, get(st4_27115, NM(219), SITE(32786)), 0)) {
(void)f3094(Value(z_27203), Value(function(w3100, "", 0, {st4_27115, thing2_27125, Value(X_27201), Value(z_27203), Value(sd_27204), seen2_27123, K_27113, Q2_27114}, 2)), row7_27126);
} else {
if ((less(q2_27202, add(get(st4_27115, NM(219), SITE(32787)), Value(0.1)), 0) && !equal(get(Q2_27114, NM(56), SITE(32788)), TX(1784)))) {
(void)f3094(Value(z_27203), Value(function(w3101, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), Value(sd_27204), seen2_27123, K_27113, Q2_27114}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52077 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32789)), Value(0.18)), 0); !t52077 ? Value(t52077) : get(st4_27115, NM(1520), SITE(32790)); }))) {
(void)f3094(Value(z_27203), Value(function(w3102, "", 0, {Value(X_27201), K_27113, Q2_27114, Value(z_27203), r_27200, busy3_27120}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52078 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32791)), Value(0.24)), 0); !t52078 ? Value(t52078) : get(st4_27115, NM(1520), SITE(32792)); }))) {
(void)f3094(Value(z_27203), Value(function(w3103, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), Value(sd_27204), seen2_27123, K_27113, Q2_27114}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52079 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32793)), Value(0.27)), 0); !t52079 ? Value(t52079) : get(st4_27115, NM(890), SITE(32794)); }))) {
(void)f3094(Value(z_27203), Value(function(w3104, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), busy3_27120, time_27118, r_27200, K_27113, seen2_27123, Q2_27114}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52080 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32795)), Value(0.3)), 0); !t52080 ? Value(t52080) : get(st4_27115, NM(890), SITE(32796)); }))) {
(void)f3094(Value(z_27203), Value(function(w3105, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), K_27113, c2_27116, time_27118, Q2_27114, seen2_27123}, 2)), row7_27126);
}
}
}
}
}
}
if ((less(({ const Value t52081[] = {Value(20.0)}; call(r_27200, undefined, t52081, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q2_27114, NM(56), SITE(32797)), TX(1784)))) {
(void)f3094(Value(43.0), Value(function(w3106, "", 0, {seen2_27123, Value(X_27201), thing2_27125, r_27200, busy3_27120, K_27113, i_27199, Q2_27114}, 2)), row7_27126);
}
return undefined;
}
// t 90080
Value f3173(Value q2_27606, Value K_27590) { 
return ({ const Value t53155 = K_27590; ({ const Value t53156[] = {({ const Value t53157 = K_27590; ({ const Value t53158[] = {({ const Value t53159 = get(K_27590, NM(171), SITE(33368)); ({ const Value t53160[] = {q2_27606}; invoke(t53159, NM(267), SITE(33369), t53160, uint32_t(1)); }); }), get(get(K_27590, NM(171), SITE(33370)), NM(78), SITE(33371)), Value(0.1)}; invoke(t53157, NM(234), SITE(33372), t53158, uint32_t(3)); }); })}; invoke(t53155, NM(233), SITE(33373), t53156, uint32_t(1)); }); });
}
// y 90144
Value f3178(double X_27651, double h4_27652, Value K_27635, Value Q2_27636, double z_27637) { 
return ({ const Value t53301 = K_27635; ({ const Value t53302[] = {add(({ const Value t53303 = Q2_27636; ({ const Value t53304[] = {Value(X_27651)}; invoke(t53303, NM(364), SITE(33457), t53304, uint32_t(1)); }); }), Value(h4_27652)), Value(z_27637)}; invoke(t53301, NM(297), SITE(33458), t53302, uint32_t(2)); }); });
}
// function 94826
Value w3418(const Call& c) { (void)c;   const double a2_29474 = num(c.fn->held_()[0]);  Value __29480 = c[0]; Value e_29481 = c[1]; 
return add(Value(a2_29474), e_29481);
}
// function 95537
Value w3483(const Call& c) { (void)c;     Value v_29957 = c[0]; 
return Value((num(v_29957) * 0.74));
}
// pagoda 96110
Value f3548(Value K_30358, Value P14_30359, double x_30360, double H6_30361, double n3_30362, Value o_30363) { Globals& G = *now_; if (missing(H6_30361)) H6_30361 = 32.0; if (missing(n3_30362)) n3_30362 = 5.0; if (missing(o_30363)) o_30363 = Value(object()); 
Value f3_30364 = ({ const Value t59316[] = {K_30358}; call(G.near6_2238, undefined, t59316, uint32_t(1)); }); Value red_30365 = get(o_30363, NM(1097), SITE(36972)); Value s2_30366 = ({ const Value t59317 = get(o_30363, NM(77), SITE(36973)); truthy(t59317) ? t59317 : Value(1.0); }); Value tile_30367 = ({ const Value t59318[] = {({ const Value t59321 = get(o_30363, NM(1652), SITE(36974)); truthy(t59321) ? t59321 : ({ Value t59320 = G.TILE5_3060; element(t59320, ({ const Value t59319[] = {s2_30366, Value(3.0)}; call(G.mod2_3019, undefined, t59319, uint32_t(2)); })); }); })}; call(f3_30364, undefined, t59318, uint32_t(1)); }); double body3_30368 = (H6_30361 * 0.7); double sh3_30369 = (body3_30368 / (n3_30362 + 0.2));
Box* y_30370 = box(Value(1.0));
(void)({ const Value t59322 = P14_30359; ({ const Value t59323[] = {Value((x_30360 - (H6_30361 * 0.15))), Value(0.0), Value((H6_30361 * 0.3)), Value(1.0), ({ const Value t59324[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30364, undefined, t59324, uint32_t(1)); })}; invoke(t59322, NM(82), SITE(36975), t59323, uint32_t(5)); }); });
{ double e_30374 = 0.0;
for (; (e_30374 < n3_30362); (e_30374 = (e_30374 + 1.0))) {
{
double k_30375 = (1.0 - (e_30374 * 0.085)); double w_30376 = ((H6_30361 * 0.19) * k_30375); double h4_30377 = (sh3_30369 * (truthy(e_30374) ? 0.5 : 0.62));
(void)({ const Value t59326 = P14_30359; ({ const Value t59327[] = {Value((x_30360 - (w_30376 / 2.0))), y_30370->v, Value(w_30376), Value(h4_30377), ({ const Value t59328[] = {G.PLASTER3_3062}; call(f3_30364, undefined, t59328, uint32_t(1)); })}; invoke(t59326, NM(82), SITE(36976), t59327, uint32_t(5)); }); });
Value wood4_30378 = ({ const Value t59329[] = {(truthy(red_30365) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_30364, undefined, t59329, uint32_t(1)); });
(void)({ const Value t59330 = P14_30359; ({ const Value t59331[] = {({ const Value t59332 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t59333[] = {Value(function(w3549, "", 1, {Value(x_30360), Value(w_30376), Value(reinterpret_cast<uint64_t>(y_30370), 0), Value(h4_30377)}, 2))}; invoke(t59332, NM(16), SITE(36977), t59333, uint32_t(1)); }); }), wood4_30378, Value(Jmax(1.0, (0.3 * num(get(P14_30359, NM(235), SITE(36978))))))}; invoke(t59330, NM(246), SITE(36979), t59331, uint32_t(3)); }); });
(void)({ const Value t59334 = P14_30359; ({ const Value t59335[] = {Value((x_30360 - (w_30376 * 0.16))), y_30370->v, Value((w_30376 * 0.32)), Value((h4_30377 * 0.74)), ({ const Value t59336 = K_30358; ({ const Value t59337[] = {({ const Value t59338 = K_30358; ({ const Value t59339[] = {({ const Value t59340 = get(K_30358, NM(171), SITE(36980)); ({ const Value t59341[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t59340, NM(267), SITE(36981), t59341, uint32_t(1)); }); }), G.WARM22_2946, Value(({ double t59343 = (0.6 * num(({ const Value t59342[] = {K_30358}; call(G.eve3_2965, undefined, t59342, uint32_t(1)); }))); (t59343 * (truthy(e_30374) ? 0.3 : 1.0)); }))}; invoke(t59338, NM(234), SITE(36982), t59339, uint32_t(3)); }); })}; invoke(t59336, NM(233), SITE(36983), t59337, uint32_t(1)); }); }), Value(false)}; invoke(t59334, NM(82), SITE(36984), t59335, uint32_t(6)); }); });
if (truthy(e_30374)) {
{
(void)({ const Value t59344 = P14_30359; ({ const Value t59345[] = {Value((x_30360 - (w_30376 * 0.66))), Value((num(y_30370->v) - 0.1)), Value((w_30376 * 1.32)), Value(0.24), wood4_30378, Value(false)}; invoke(t59344, NM(82), SITE(36985), t59345, uint32_t(6)); }); });
(void)({ const Value t59346 = P14_30359; ({ const Value t59347[] = {listed({listed({listed({Value((x_30360 - (w_30376 * 0.66))), add(y_30370->v, Value(0.8))}), listed({Value((x_30360 + (w_30376 * 0.66))), add(y_30370->v, Value(0.8))})})}), wood4_30378, Value(1.0)}; invoke(t59346, NM(246), SITE(36986), t59347, uint32_t(3)); }); });
}
}
(void)({ const Value t59348[] = {K_30358, P14_30359, Value(x_30360), Value((w_30376 * 1.06)), Value((num(add(y_30370->v, Value(h4_30377))) - 0.1)), Value((sh3_30369 * 0.16)), red_30365}; call(G.brackets_3069, undefined, t59348, uint32_t(7)); });
(void)(y_30370->v = add(y_30370->v, Value((h4_30377 + (sh3_30369 * 0.08)))));
(void)({ const Value t59349[] = {K_30358, P14_30359, Value(x_30360), Value(w_30376), y_30370->v, Value((sh3_30369 * ((e_30374 == (n3_30362 - 1.0)) ? 0.5 : 0.34))), tile_30367, made(SHAPE(544), {TX(163), Value(((H6_30361 * 0.1) * k_30375)), Value((H6_30361 * 0.013)), Value(0.7), (truthy(red_30365) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2974, undefined, t59349, uint32_t(8)); });
(void)(y_30370->v = ({ Value t59350 = y_30370->v; add(t59350, Value((sh3_30369 * ((e_30374 == (n3_30362 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_30371 = ({ const Value t59351[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_30364, undefined, t59351, uint32_t(1)); }); double top2_30372 = H6_30361; Value l_30373 = Value(array());
(void)({ const Value t59352 = P14_30359; ({ const Value t59353[] = {listed({listed({listed({Value(x_30360), y_30370->v}), listed({Value(x_30360), Value(top2_30372)})})}), q2_30371, Value(Jmax(1.2, (0.22 * num(get(P14_30359, NM(235), SITE(36987))))))}; invoke(t59352, NM(246), SITE(36988), t59353, uint32_t(3)); }); });
{ double e_30380 = 0.0;
for (; (e_30380 < 9.0); (e_30380 = (e_30380 + 1.0))) {
(void)({ const Value t59355 = l_30373; ({ const Value t59356[] = {listed({listed({Value((x_30360 - ((H6_30361 * 0.017) * (1.0 - (e_30380 * 0.05))))), ({ Value t59358 = add(y_30370->v, Value(1.0)); add(t59358, Value((({ double t59357 = ((top2_30372 - num(y_30370->v)) - 3.0); (t59357 * e_30380); }) / 9.0))); })}), listed({Value((x_30360 + ((H6_30361 * 0.017) * (1.0 - (e_30380 * 0.05))))), ({ Value t59360 = add(y_30370->v, Value(1.0)); add(t59360, Value((({ double t59359 = ((top2_30372 - num(y_30370->v)) - 3.0); (t59359 * e_30380); }) / 9.0))); })})})}; invoke(t59355, NM(2), SITE(36989), t59356, uint32_t(1)); }); });
} }
(void)({ const Value t59361 = P14_30359; ({ const Value t59362[] = {l_30373, q2_30371, Value(Jmax(1.0, (0.24 * num(get(P14_30359, NM(235), SITE(36990))))))}; invoke(t59361, NM(246), SITE(36991), t59362, uint32_t(3)); }); });
(void)({ const Value t59363 = P14_30359; ({ const Value t59364[] = {Value(x_30360), Value(top2_30372), Value((H6_30361 * 0.008)), q2_30371, Value(false)}; invoke(t59363, NM(231), SITE(36992), t59364, uint32_t(5)); }); });
return undefined;
}
// h4 100922
Value f3655(double q3_31286, Value sd_31277, bool asia2_31275, Box* i_31278, double k_31276, Value n3_31269) { Globals& G = *now_; 
return ({ const Value t61906[] = {sd_31277, Value(((asia2_31275 ? 1400.0 : 3400.0) + q3_31286)), add(i_31278->v, Value(k_31276)), n3_31269}; call(G.hash_226, undefined, t61906, uint32_t(4)); });
}
// base10 101100
Value f3691(Value a2_31554, double b_31555, Value c2_31556, double d2_31557, double k2_31558, Value wall5_31543, Value under12_31549, Value out10_31481, Value L3_31480, Box* y02_31518, Value sc_31479, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { Globals& G = *now_; 
Value C5_31559 = f3684(({ const Value t62236[] = {wall5_31543, under12_31549, Value(0.55)}; call(G.mixc5_3204, undefined, t62236, uint32_t(3)); }), k2_31558); Value p2_31560 = f3689(a2_31554, b_31555, y02_31518, sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500); Value q3_31561 = f3689(c2_31556, d2_31557, y02_31518, sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500);
double low9_31562 = 0.0;
{ double e_31563 = 1.0;
for (; (e_31563 < 8.0); (e_31563 = (e_31563 + 1.0))) {
{
double u2_31564 = (e_31563 / 8.0);
(void)(low9_31562 = ({ double t62244 = low9_31562; Jmin(t62244, ({ double t62243 = (({ Value t62241 = ({ Value t62240 = ({ const Value t62238[] = {a2_31554, c2_31556, Value(u2_31564)}; call(G.mix3_223, undefined, t62238, uint32_t(3)); }); f3687(t62240, ({ const Value t62239[] = {Value(b_31555), Value(d2_31557), Value(u2_31564)}; call(G.mix3_223, undefined, t62239, uint32_t(3)); }), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500); }); (num(t62241) - num(get(out10_31481, NM(8), SITE(38360)))); }) - 0.15); (t62243 - num(({ const Value t62242[] = {element(p2_31560, 1.0), element(q3_31561, 1.0), Value(u2_31564)}; call(G.mix3_223, undefined, t62242, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t62245 = p2_31560; const Value t62246 = Value(1.0); const Value t62247 = element(t62245, t62246); const Value t62248 = add(t62247, Value(low9_31562)); put(t62245, t62246, t62248); t62248; });
(void)({ const Value t62249 = q3_31561; const Value t62250 = Value(1.0); const Value t62251 = element(t62249, t62250); const Value t62252 = add(t62251, Value(low9_31562)); put(t62249, t62250, t62252); t62252; });
(void)({ const Value t62253 = L3_31480; ({ const Value t62254[] = {p2_31560, q3_31561, f3688(c2_31556, d2_31557, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a2_31554, b_31555, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), C5_31559, Value(3.0)}; invoke(t62253, NM(1626), SITE(38361), t62254, uint32_t(6)); }); });
return undefined;
}
// function 101357
Value w3706(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31675 = c[0]; 
return add(f3700(p2_31675), Value(0.4));
}
// function 102409
Value w3790(const Call& c) { (void)c;   const Value z_32407 = c.fn->held_()[0]; const Value Z6_32391 = c.fn->held_()[1]; Box* i_32406 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_32404 = c.fn->held_()[3]; const double c0_32386 = num(c.fn->held_()[4]); const Value sc_32377 = c.fn->held_()[5]; const Value b_32383 = c.fn->held_()[6]; const double turn5_32387 = num(c.fn->held_()[7]); const Value out10_32379 = c.fn->held_()[8];  Value e_32415 = c[0]; 
return ({ Value t63554 = add(f3787(Value((num(add(z_32407, element(Z6_32391, add(i_32406->v, Value(1.0))))) / 2.0)), side7_32404, c0_32386, sc_32377, b_32383, turn5_32387), e_32415); f3788(t63554, Value((num(add(z_32407, element(Z6_32391, add(i_32406->v, Value(1.0))))) / 2.0)), side7_32404, sc_32377, out10_32379); });
}
// over21 104989
Value f3877(Value f3_32969, double s2_32970, Value A3_32941, Value w_32935) { Globals& G = *now_; 
const Value t64405 = ({ const Value t64403 = A3_32941; ({ const Value t64404[] = {Value(s2_32970)}; invoke(t64403, NM(91), SITE(39365), t64404, uint32_t(1)); }); }); needObject(t64405); Value t_32971 = get(t64405, NM(291), SITE(39366)); Value paint4_32972 = get(t64405, NM(267), SITE(39367)); Value c2_32973 = ({ const Value t64408 = ({ Value t64407 = G.PAINT3_3333; element(t64407, get(({ const Value t64406[] = {get(w_32935, NM(78), SITE(39368))}; call(G.marksOf_247, undefined, t64406, uint32_t(1)); }), NM(187), SITE(39369))); }); truthy(t64408) ? t64408 : get(G.PAINT3_3333, NM(332), SITE(39370)); }); double k_32974 = ((0.36 + (0.64 * num(({ const Value t64409[] = {Value(1.0), paint4_32972}; call(G.min10_3334, undefined, t64409, uint32_t(2)); })))) * 0.87);
return ({ const Value t64410 = f3_32969; ({ const Value t64411[] = {Value(function(w3878, "", 2, {t_32971, Value(k_32974), c2_32973}, 2))}; invoke(t64410, NM(16), SITE(39371), t64411, uint32_t(1)); }); });
}
// function 105061
Value w3888(const Call& c) { Globals& G = *now_; (void)c;   const double S03_32938 = num(c.fn->held_()[0]); const Value S110_32939 = c.fn->held_()[1]; const Value P14_32936 = c.fn->held_()[2]; const double step4_32943 = num(c.fn->held_()[3]); const Value at14_32937 = c.fn->held_()[4];  Value q2_33049 = c[0]; 
return ((less(element(q2_33049, 0.0), Value((S03_32938 - 0.000001)), 3) && ({ Value t64508 = element(q2_33049, 0.0); less(t64508, add(S110_32939, Value(0.000001)), 2); })) ? ({ Value t64507 = ({ const Value t64505[] = {Value(S03_32938), ({ const Value t64506[] = {S110_32939, element(q2_33049, 0.0)}; call(G.min10_3334, undefined, t64506, uint32_t(2)); })}; call(G.max10_3335, undefined, t64505, uint32_t(2)); }); f3872(t64507, element(q2_33049, 1.0), P14_32936, S03_32938, step4_32943, at14_32937); }) : null);
}
// function 108091
Value w4067(const Call& c) { (void)c;     Value s2_34167 = c[0]; 
return Value(!truthy(get(s2_34167, NM(1290), SITE(41143))));
}
// p 109587
Value f4182(double q2_34854, double k_34855, double X_34845, Value o_34846, double r_34848, Value y_34847, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
return ({ Value t68042 = add(o_34846, Value(((std::cos(q2_34854) * r_34848) * k_34855))); f4188(Value(X_34845), t68042, add(y_34847, Value(((std::sin(q2_34854) * r_34848) * k_34855))), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// h4 109459
Value f4196(double e_34946, Box* n3_34926, Value s2_34927, Box* r_34942, Box* i_34943) { Globals& G = *now_; 
return ({ const Value t68097[] = {Value(({ double t68098 = (num(n3_34926->v) * 2.0); (t68098 + (less(s2_34927, Value(0.0), 1) ? 1.0 : 0.0)); })), r_34942->v, i_34943->v, Value(e_34946)}; call(G.hash_226, undefined, t68097, uint32_t(4)); });
}
// roam2 109744
Value f4209(Value A3_35085, Value st4_35086, Value K_35087, Value L3_35088) { 
Value c2_35089 = ({ Value t68248; t68248 = ({ const Value t68249 = get(st4_35086, NM(92), SITE(42225)); if (t68249.none()) goto L68247; get(t68249, NM(1035), SITE(42226)); }); L68247: t68248; }); Value m3_35090 = get(get(A3_35085, NM(4), SITE(42227)), NM(92), SITE(42228));
if (!truthy(({ Value t68251; t68251 = ({ const Value t68252 = c2_35089; if (t68252.none()) goto L68250; get(t68252, NM(1758), SITE(42229)); }); L68250: t68251; }))) {
return undefined;
}
Value line8_35091 = ({ const Value t68253 = K_35087; ({ const Value t68254[] = {get(K_35087, NM(48), SITE(42230)), Value(0.7)}; invoke(t68253, NM(233), SITE(42231), t68254, uint32_t(2)); }); }); Value tone3_35092 = Value(function(w4210, "tone3", 1, {K_35087, L3_35088}, 2));
(void)({ const Value t68255 = get(A3_35085, NM(1447), SITE(42232)); ({ const Value t68256[] = {A3_35085, K_35087, get(st4_35086, NM(77), SITE(42233)), ({ const Value t68258 = ({ const Value t68257 = c2_35089; invoke(t68257, NM(74), SITE(42234), nullptr, uint32_t(0)); }); ({ const Value t68259[] = {Value(function(w4211, "", 1, {m3_35090, A3_35085, K_35087, tone3_35092, line8_35091, st4_35086}, 2))}; invoke(t68258, NM(16), SITE(42235), t68259, uint32_t(1)); }); })}; invoke(t68255, NM(307), SITE(42236), t68256, uint32_t(4)); }); });
return undefined;
}
Value w4209(const Call& c) { (void)c;  return Value(f4209(c[0], c[1], c[2], c[3])); }
// X 110244
double f4282(double i2_35548, double s0_35498, Value l_35510, Value P14_35493) { 
return ({ Value t69013 = add(Value(s0_35498), get(element(l_35510, i2_35548), NM(77), SITE(42779))); (num(t69013) - num(get(element(P14_35493, 0.0), NM(77), SITE(42780)))); });
}
// W8 110328
Value f4294(double a2_35612, Value h4_35613, double M7_35591, double wide4_35588, Value seed2_35590, double H6_35589) { 
return listed({Value(((((a2_35612 / M7_35591) * wide4_35588) * 4.0) + double(i32(num(seed2_35590)) & i32(63.0)))), Value(((num(h4_35613) * H6_35589) * 1.4))});
}
// function 112798
Value w4340(const Call& c) { Globals& G = *now_; (void)c;   const Value l_35845 = c.fn->held_()[0]; const Value have2_35847 = c.fn->held_()[1]; const double r_35846 = num(c.fn->held_()[2]);  Value e_35851 = c[0]; 
Box* h4_35852 = box(Value(0.0));
return ({ const Value t69476[] = {({ const Value t69477 = l_35845; ({ const Value t69478[] = {Value(function(w4341, "", 2, {Value(reinterpret_cast<uint64_t>(h4_35852), 0), have2_35847, l_35845, e_35851}, 2))}; invoke(t69477, NM(16), SITE(43010), t69478, uint32_t(1)); }); }), Value(r_35846)}; call(G.blur2_3616, undefined, t69476, uint32_t(2)); });
}
// function 113742
Value w4520(const Call& c) { (void)c;   const Value s2_36900 = c.fn->held_()[0];  const Value t71085 = listOf(c[0]); Value y_36903 = element(t71085, 0.0); Value a2_36904 = element(t71085, 1.0); Value b_36905 = element(t71085, 2.0); Value e_36906 = element(t71085, 3.0); Value f3_36907 = element(t71085, 4.0); 
return listed({listed({Value((num(s2_36900) * num(a2_36904))), y_36903, e_36906}), listed({Value((num(s2_36900) * num(b_36905))), y_36903, e_36906}), listed({Value((num(s2_36900) * num(b_36905))), y_36903, f3_36907}), listed({Value((num(s2_36900) * num(a2_36904))), y_36903, f3_36907})});
}
// function 113805
Value w4537(const Call& c) { (void)c;   Box* topH_36146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_36112 = c.fn->held_()[1]; const Value m3_37012 = c.fn->held_()[2]; const Value liftH_36144 = c.fn->held_()[3]; const Value Ol_36120 = c.fn->held_()[4];  Value __37016 = c[0]; Value i_37017 = c[1]; 
return Value((num(f4535(((num(i_37017) * 5.0) + 0.5), topH_36146, len2_36112, m3_37012, liftH_36144, Ol_36120)) / 100.0));
}
// sit2 113836
Value f4541(double x02_37029, double y02_37030, double dir_37031, Value kind3_37032, Value V3_36150, Value len2_36112, Value E2_36100) { 
{ double s2_37033 = 0.0;
for (; (s2_37033 < 26.0); (s2_37033 = (s2_37033 + 1.0))) {
for (Walk t71117(listed({Value(0.0), Value(0.02), Value((-0.02))})); t71117.next();) { Value dy_37034 = t71117.now();
{
double x_37035 = Jmax(0.0, (std::fabs(x02_37029) - (s2_37033 * 0.015))); double y_37036 = (y02_37030 + (num(dy_37034) * ((s2_37033 > 3.0) ? 2.0 : 1.0)));
Value z_37037 = null;
{ double i_37038 = 0.0;
for (; ({ double t71119 = i_37038; less(Value(t71119), lengthOf(V3_36150, SITE(43909)), 0); }); (void)(i_37038 = (i_37038 + 30.0))) {
{
Value ax2_37039 = element(V3_36150, i_37038); Value ay2_37040 = element(V3_36150, (i_37038 + 1.0)); Value bx2_37041 = element(V3_36150, (i_37038 + 10.0)); Value by3_37042 = element(V3_36150, (i_37038 + 11.0)); Value cx_37043 = element(V3_36150, (i_37038 + 20.0)); Value cy_37044 = element(V3_36150, (i_37038 + 21.0));
if (((((Jmax(Jmax(num(ax2_37039), num(bx2_37041)), num(cx_37043)) < x_37035) || (Jmin(Jmin(num(ax2_37039), num(bx2_37041)), num(cx_37043)) > x_37035)) || (Jmax(Jmax(num(ay2_37040), num(by3_37042)), num(cy_37044)) < y_37036)) || (Jmin(Jmin(num(ay2_37040), num(by3_37042)), num(cy_37044)) > y_37036))) {
continue;
}
double D9_37045 = ({ double t71122 = ({ double t71120 = (num(by3_37042) - num(cy_37044)); (t71120 * (num(ax2_37039) - num(cx_37043))); }); (t71122 + ({ double t71121 = (num(cx_37043) - num(bx2_37041)); (t71121 * (num(ay2_37040) - num(cy_37044))); })); });
if ((std::fabs(D9_37045) < 1e-7)) {
continue;
}
double u_37046 = (({ double t71125 = ({ double t71123 = (num(by3_37042) - num(cy_37044)); (t71123 * (x_37035 - num(cx_37043))); }); (t71125 + ({ double t71124 = (num(cx_37043) - num(bx2_37041)); (t71124 * (y_37036 - num(cy_37044))); })); }) / D9_37045); double v_37047 = (({ double t71128 = ({ double t71126 = (num(cy_37044) - num(ay2_37040)); (t71126 * (x_37035 - num(cx_37043))); }); (t71128 + ({ double t71127 = (num(ax2_37039) - num(cx_37043)); (t71127 * (y_37036 - num(cy_37044))); })); }) / D9_37045);
if ((((u_37046 < 0.0) || (v_37047 < 0.0)) || ((u_37046 + v_37047) > 1.0))) {
continue;
}
double Z6_37048 = ({ double t71130 = ({ double t71129 = (u_37046 * num(element(V3_36150, (i_37038 + 2.0)))); (t71129 + (v_37047 * num(element(V3_36150, (i_37038 + 12.0))))); }); (t71130 + (((1.0 - u_37046) - v_37047) * num(element(V3_36150, (i_37038 + 22.0))))); });
if ((equal(z_37037, null) || (((Z6_37048 - num(z_37037)) * dir_37031) > 0.0))) {
(void)(z_37037 = Value(Z6_37048));
}
}
} }
if ((!equal(z_37037, null) && ({ double t71131 = (num(z_37037) * dir_37031); (t71131 > (equal(kind3_37032, TX(1421)) ? ((-num(len2_36112)) / 200.0) : ((num(len2_36112) / 200.0) - 1.2))); }))) {
return listed({Value(x_37035), Value(y_37036), z_37037});
}
if (truthy(({ const bool t71132 = (!truthy(s2_37033) && equal(dy_37034, Value(0.0))); !t71132 ? Value(t71132) : get(E2_36100, NM(637), SITE(43910)); }))) {
return listed({Value(x_37035), Value(y_37036), Value(((dir_37031 * num(len2_36112)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_37029)), Value(y02_37030), Value(((dir_37031 * num(len2_36112)) / 200.0))});
}
// stack2 116363
Value f4596(Value P14_37243, double o_37244) { Globals& G = *now_; if (missing(o_37244)) o_37244 = 0.0; 
(void)({ const Value t71747 = P14_37243; ({ const Value t71748[] = {({ const Value t71749[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3628, undefined, t71749, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t71747, NM(181), SITE(44202), t71748, uint32_t(2)); }); });
Value R3_37245 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t71750 = R3_37245; ({ const Value t71751[] = {Value(function(w4597, "", 2, {Value(o_37244), P14_37243}, 2))}; invoke(t71750, NM(21), SITE(44203), t71751, uint32_t(1)); }); });
return undefined;
}
// function 131251
Value w4633(const Call& c) { (void)c;   const Value at14_37471 = c.fn->held_()[0];  Value q2_37493 = c[0]; 
return f4630(({ Arr* t72458 = array(1); spread(t72458, q2_37493); const Value t72458r = call(at14_37471, undefined, t72458->a, uint32_t(t72458->n)); keep(t72458); t72458r; }));
}
// moonFolk 132125
Value f4648(Value w_37548, Value a2_37549, Value b_37550, Value time_37551, Value hour_37552) { Globals& G = *now_; 
Value out10_37553 = Value(array()); Value T4_37554 = ({ const Value t72535 = get(({ const Value t72531 = w_37548; ({ const Value t72532[] = {Value((num(add(a2_37549, b_37550)) / 2.0))}; invoke(t72531, NM(87), SITE(44569), t72532, uint32_t(1)); }); }), NM(1290), SITE(44570)); truthy(t72535) ? t72535 : get(({ const Value t72533 = w_37548; ({ const Value t72534[] = {b_37550}; invoke(t72533, NM(87), SITE(44571), t72534, uint32_t(1)); }); }), NM(1290), SITE(44572)); }); double day17_37555 = (0.25 + ({ double t72538 = (0.75 * num(({ const Value t72536[] = {hour_37552, Value(5.5), Value(8.5)}; call(G.ease_225, undefined, t72536, uint32_t(3)); }))); (t72538 * (1.0 - num(({ const Value t72537[] = {hour_37552, Value(20.0), Value(24.0)}; call(G.ease_225, undefined, t72537, uint32_t(3)); })))); })); Value places2_37556 = ({ Arr* t72539 = array(2); spread(t72539, ({ const Value t72542 = ({ const Value t72540 = (truthy(T4_37554) ? get(T4_37554, NM(76), SITE(44573)) : Value(array())); ({ const Value t72541[] = {Value(function(w4649, "", 1, {b_37550, a2_37549}, 2))}; invoke(t72540, NM(52), SITE(44574), t72541, uint32_t(1)); }); }); ({ const Value t72543[] = {Value(function(w4650, "", 1, {w_37548}, 2))}; invoke(t72542, NM(16), SITE(44575), t72543, uint32_t(1)); }); })); spread(t72539, ({ const Value t72545 = ({ const Value t72544[] = {w_37548, a2_37549, b_37550}; call(G.domesNear_2676, undefined, t72544, uint32_t(3)); }); ({ const Value t72546[] = {Value(function(w4651, "", 1, {w_37548}, 2))}; invoke(t72545, NM(16), SITE(44576), t72546, uint32_t(1)); }); })); Value{t72539}; });
for (Walk t72547(places2_37556); t72547.next();) { const Value t72548 = listOf(t72547.now()); Value x_37560 = element(t72548, 0.0); Value y_37561 = element(t72548, 1.0); Value many4_37562 = element(t72548, 2.0); Value tram2_37563 = element(t72548, 3.0);
{ Box* f3_37564 = box(Value((std::floor((Jmax(num(a2_37549), num(x_37560)) / 60.0)) - 1.0)));
for (bool t72549 = false;; t72549 = true) { if (t72549) { f3_37564 = box(f3_37564->v); (f3_37564->v = Value((num(f3_37564->v) + 1.0)));
 } if (!((num(f3_37564->v) * 60.0) < (Jmin(num(b_37550), num(y_37561)) + 60.0))) break;
for (Walk t72550(listed({Value((-1.0)), Value(1.0)})); t72550.next();) { Value side7_37565 = t72550.now();
{
double e_37566 = (less(side7_37565, Value(0.0), 1) ? 40.0 : 0.0); double n3_37567 = std::floor(num(({ double t72554 = ({ double t72552 = (num(many4_37562) * day17_37555); (t72552 * (0.4 + (1.2 * num(({ const Value t72551[] = {get(w_37548, NM(106), SITE(44577)), Value((7840.0 + e_37566)), f3_37564->v}; call(G.hash_226, undefined, t72551, uint32_t(3)); }))))); }); add(Value(t72554), ({ const Value t72553[] = {get(w_37548, NM(106), SITE(44578)), Value((7841.0 + e_37566)), f3_37564->v}; call(G.hash_226, undefined, t72553, uint32_t(3)); })); })));
{ Box* j_37568 = box(Value(0.0));
for (bool t72555 = false;; t72555 = true) { if (t72555) { j_37568 = box(j_37568->v); (j_37568->v = Value((num(j_37568->v) + 1.0)));
 } if (!less(j_37568->v, Value(n3_37567), 0)) break;
{
double L3_37570 = (40.0 + (90.0 * Jpow(num(f4652(0.0, w_37548, e_37566, f3_37564, j_37568)), 2.0))); double x02_37571 = (({ double t72556 = (num(f3_37564->v) * 60.0); (t72556 + (60.0 * num(f4652(1.0, w_37548, e_37566, f3_37564, j_37568)))); }) - (L3_37570 / 2.0)); double x12_37572 = (x02_37571 + L3_37570);
if (truthy(({ const Value t72561 = ({ const bool t72558 = (((less(Value(x02_37571), x_37560, 0) || less(Value(x12_37572), y_37561, 1)) || less(Value(x12_37572), a2_37549, 0)) || less(Value(x02_37571), b_37550, 1)); t72558 ? Value(t72558) : lengthOf(({ const Value t72557[] = {w_37548, Value((x02_37571 - 4.0)), Value((x12_37572 + 4.0))}; call(G.locksNear_2649, undefined, t72557, uint32_t(3)); }), SITE(44579)); }); truthy(t72561) ? t72561 : ({ const bool t72560 = less(side7_37565, Value(0.0), 1); !t72560 ? Value(t72560) : ({ const Value t72559[] = {w_37548, Value(x02_37571), Value(x12_37572)}; call(G.placeNear_324, undefined, t72559, uint32_t(3)); }); }); }))) {
continue;
}
double n1_37573 = std::floor((num(f4652(2.0, w_37548, e_37566, f3_37564, j_37568)) * 16.0)); bool kid3_37574 = (Jmod(n1_37573, 8.0) == 7.0); Value v_37575 = (kid3_37574 ? Value(1.1) : ({ const Value t72562[] = {Value(1.0), Value(1.5), f4652(3.0, w_37548, e_37566, f3_37564, j_37568)}; call(G.mix3_223, undefined, t72562, uint32_t(3)); })); double u_37576 = Jmod(({ double t72563 = ((num(time_37551) * num(v_37575)) / L3_37570); (t72563 + (num(f4652(4.0, w_37548, e_37566, f3_37564, j_37568)) * 2.0)); }), 2.0); double dir_37577 = ((u_37576 < 1.0) ? 1.0 : (-1.0)); double X_37578 = (x02_37571 + (L3_37570 * ((u_37576 < 1.0) ? u_37576 : (2.0 - u_37576)))); Value m3_37579 = f4652(5.0, w_37548, e_37566, f3_37564, j_37568); double z_37580 = (truthy(({ const Value t72564 = tram2_37563; !truthy(t72564) ? t72564 : Value(less(side7_37565, Value(0.0), 0)); })) ? (less(m3_37579, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_37579))) : (50.4 + (4.0 * (num(m3_37579) - 0.7)))) : (41.0 + (9.5 * num(m3_37579)))); double id_37581 = num(({ Value t72566 = ({ double t72565 = (num(f3_37564->v) * 16.0); add(Value(t72565), j_37568->v); }); add(t72566, Value((less(side7_37565, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_37578), a2_37549, 0) || less(Value(X_37578), b_37550, 1))) {
continue;
}
double walk5_37583 = ((((Jmod(u_37576, 1.0) * L3_37570) / (0.72 * (kid3_37574 ? 0.66 : 1.0))) * M_PI) + (num(f4652(6.0, w_37548, e_37566, f3_37564, j_37568)) * 6.0));
(void)f4653(X_37578, z_37580, made(SHAPE(672), {Value(n1_37573), Value(walk5_37583), TX(62)}), side7_37565, w_37548, out10_37553, id_37581, dir_37577);
if (less(f4652(7.0, w_37548, e_37566, f3_37564, j_37568), Value(0.72), 1)) {
(void)f4653((X_37578 - (dir_37577 * 0.2)), (z_37580 + 0.75), made(SHAPE(673), {Value(Jmod((n1_37573 + 5.0), 16.0)), Value((walk5_37583 + 1.1)), TX(62), Value((id_37581 + 0.5))}), side7_37565, w_37548, out10_37553, id_37581, dir_37577);
}
}
} }
}
}
} }
}
return out10_37553;
}
// function 132975
Value w4662(const Call& c) { (void)c;   const double cr_37622 = num(c.fn->held_()[0]); Box* Y_37626 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37623 = num(c.fn->held_()[2]);  Value q2_37632 = c[0]; Value i_37633 = c[1]; 
return Value(({ double t72638 = (num(q2_37632) * cr_37622); (t72638 + (num(element(Y_37626->v, i_37633)) * sr_37623)); }));
}
// function 133620
Value w4666(const Call& c) { (void)c;   const Value L3_37651 = c.fn->held_()[0];  Value c2_37670 = c[0]; 
return ({ const Value t72765 = L3_37651; ({ const Value t72766[] = {c2_37670}; invoke(t72765, NM(267), SITE(44742), t72766, uint32_t(1)); }); });
}
// sheet7 140814
Value w4718(const Call& c) { Globals& G = *now_; (void)c;     Value x_38115 = c[0]; Value w_38116 = c[1]; const Value t73688 = c[2]; needObject(t73688); Value k_38117 = get(t73688, NM(135), SITE(45344)); Value cx_38118 = get(t73688, NM(1058), SITE(45345)); Value cy_38119 = get(t73688, NM(1057), SITE(45346)); Value mid5_38120 = get(t73688, NM(553), SITE(45347)); Value light4_38121 = get(t73688, NM(271), SITE(45348)); 
Value f3_38122 = get(get(w_38116, NM(221), SITE(45349)), NM(1829), SITE(45350));
if (less(f3_38122, Value(0.08), 0)) {
return undefined;
}
Value s2_38123 = get(w_38116, NM(106), SITE(45351)); double up6_38124 = (num(f3_38122) * 24.0); double y02_38125 = (-19.0); double N8_38126 = 7.0; double half5_38127 = 62.0; Value top2_38128 = Value(array()); Value c2_38129 = get(w_38116, NM(267), SITE(45352)); Value P14_38130 = Value(function(w4719, "P14", 2, {cx_38118, k_38117, cy_38119}, 2));
{ double i_38137 = 0.0;
for (; (i_38137 <= N8_38126); (i_38137 = (i_38137 + 1.0))) {
{
double u_38138 = (((i_38137 / N8_38126) * 2.0) - 1.0);
(void)({ const Value t73690 = top2_38128; ({ const Value t73691[] = {listed({add(mid5_38120, Value(((u_38138 * half5_38127) * (1.0 - (0.1 * num(f3_38122)))))), Value(({ double t73694 = (y02_38125 + ((up6_38124 * (1.0 - ((0.55 * u_38138) * u_38138))) * (0.82 + (0.3 * num(({ const Value t73692[] = {Value(({ double t73693 = i_38137; (t73693 + (num(element(s2_38123, 5.0)) * 50.0)); }))}; call(G.rand_4288, undefined, t73692, uint32_t(1)); })))))); (t73694 + (((num(element(s2_38123, 0.0)) * u_38138) * 5.0) * num(f3_38122))); }))})}; invoke(t73690, NM(2), SITE(45353), t73691, uint32_t(1)); }); });
}
} }
Value fold2_38132 = ({ const Value t73695 = top2_38128; ({ const Value t73696[] = {Value(function(w4722, "", 2, {mid5_38120, s2_38123, Value(y02_38125)}, 2))}; invoke(t73695, NM(16), SITE(45354), t73696, uint32_t(1)); }); });
(void)({ const Value t73697 = TX(82); set(x_38115, NM(156), t73697, SITE(45355)); t73697; });
{ double i_38142 = 0.0;
for (; (i_38142 < N8_38126); (i_38142 = (i_38142 + 1.0))) {
{
Value n3_38144 = ({ const Value t73699[] = {Value(({ double t73700 = (i_38142 * 7.0); (t73700 + (num(element(s2_38123, 5.0)) * 20.0)); }))}; call(G.rand_4288, undefined, t73699, uint32_t(1)); });
(void)({ Value t73701 = listed({element(top2_38128, i_38142), element(top2_38128, (i_38142 + 1.0)), element(fold2_38132, (i_38142 + 1.0)), element(fold2_38132, i_38142)}); f4723(t73701, (0.62 + (0.34 * num(n3_38144))), x_38115, P14_38130, light4_38121, c2_38129); });
(void)({ Value t73703 = listed({element(fold2_38132, i_38142), element(fold2_38132, (i_38142 + 1.0)), listed({element(element(top2_38128, (i_38142 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_38128, i_38142), 0.0), Value((-40.0))})}); f4723(t73703, (0.34 + (0.22 * num(({ const Value t73702[] = {Value(((i_38142 * 11.0) + 3.0))}; call(G.rand_4288, undefined, t73702, uint32_t(1)); })))), x_38115, P14_38130, light4_38121, c2_38129); });
}
} }
(void)({ const Value t73704 = TX(2632); set(x_38115, NM(158), t73704, SITE(45356)); t73704; });
(void)({ const double t73705 = Jmax(1.0, (0.28 * num(k_38117))); set(x_38115, NM(162), Value(t73705), SITE(45357)); t73705; });
(void)({ const Value t73706 = x_38115; invoke(t73706, NM(159), SITE(45358), nullptr, uint32_t(0)); });
(void)({ const Value t73707 = top2_38128; ({ const Value t73708[] = {Value(function(w4725, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73707, NM(21), SITE(45359), t73708, uint32_t(1)); }); });
(void)({ const Value t73709 = x_38115; invoke(t73709, NM(163), SITE(45360), nullptr, uint32_t(0)); });
(void)({ const double t73710 = Jmax(0.8, (0.18 * num(k_38117))); set(x_38115, NM(162), Value(t73710), SITE(45361)); t73710; });
(void)({ const Value t73711 = x_38115; invoke(t73711, NM(159), SITE(45362), nullptr, uint32_t(0)); });
(void)({ const Value t73712 = fold2_38132; ({ const Value t73713[] = {Value(function(w4726, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73712, NM(21), SITE(45363), t73713, uint32_t(1)); }); });
{ double i_38153 = 1.0;
for (; (i_38153 < N8_38126); (i_38153 = (i_38153 + 1.0))) {
if (truthy(Jmod(i_38153, 2.0))) {
{
(void)({ const Value t73715 = x_38115; ({ Arr* t73716 = array(1); spread(t73716, ({ Arr* t73717 = array(1); spread(t73717, element(top2_38128, i_38153)); const Value t73717r = call(P14_38130, undefined, t73717->a, uint32_t(t73717->n)); keep(t73717); t73717r; })); const Value t73716r = invoke(t73715, NM(166), SITE(45364), t73716->a, uint32_t(t73716->n)); keep(t73716); t73716r; }); });
(void)({ const Value t73718 = x_38115; ({ Arr* t73719 = array(1); spread(t73719, ({ Arr* t73720 = array(1); spread(t73720, element(fold2_38132, i_38153)); const Value t73720r = call(P14_38130, undefined, t73720->a, uint32_t(t73720->n)); keep(t73720); t73720r; })); const Value t73719r = invoke(t73718, NM(165), SITE(45365), t73719->a, uint32_t(t73719->n)); keep(t73719); t73719r; }); });
}
}
} }
(void)({ const Value t73721 = x_38115; invoke(t73721, NM(163), SITE(45366), nullptr, uint32_t(0)); });
(void)({ const Value t73723 = ({ const Value t73722[] = {f4720(1.25, light4_38121, c2_38129), Value(0.8)}; call(G.css8_4293, undefined, t73722, uint32_t(2)); }); set(x_38115, NM(158), t73723, SITE(45367)); t73723; });
(void)({ const double t73724 = Jmax(0.7, (0.16 * num(k_38117))); set(x_38115, NM(162), Value(t73724), SITE(45368)); t73724; });
(void)({ const Value t73725 = x_38115; invoke(t73725, NM(159), SITE(45369), nullptr, uint32_t(0)); });
(void)({ const Value t73726 = top2_38128; ({ const Value t73727[] = {Value(function(w4727, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73726, NM(21), SITE(45370), t73727, uint32_t(1)); }); });
(void)({ const Value t73728 = x_38115; invoke(t73728, NM(163), SITE(45371), nullptr, uint32_t(0)); });
return undefined;
}
// function 141923
Value w4749(const Call& c) { (void)c;   const Value k_38273 = c.fn->held_()[0];  Value a2_38274 = c[0]; Value b_38275 = c[1]; 
return Value(({ const double t74044 = ({ Value t74042 = element(a2_38274, k_38273); (num(t74042) - num(element(b_38275, k_38273))); }); truthy(t74044) ? t74044 : ({ Value t74043 = get(a2_38274, NM(1842), SITE(45575)); (num(t74043) - num(get(b_38275, NM(1842), SITE(45576)))); }); }));
}
// echo 148897
Value f4799(Value world_38523, Value s2_38524) { Globals& G = *now_; 
Value room8_38525 = (truthy(get(get(world_38523, NM(78), SITE(45857)), NM(1867), SITE(45858))) ? ({ const Value t74517 = get(world_38523, NM(78), SITE(45855)); ({ const Value t74518[] = {world_38523, s2_38524}; invoke(t74517, NM(1867), SITE(45856), t74518, uint32_t(2)); }); }) : null);
if (equal(room8_38525, TX(2))) {
return G.none_4506;
}
if (truthy(room8_38525)) {
{
Value h4_38527 = (equal(room8_38525, TX(655)) ? null : ({ Value t74520; t74520 = ({ const Value t74525 = ({ const Value t74524 = ({ const Value t74521 = get(world_38523, NM(78), SITE(45859)); const Value t74522 = get(t74521, NM(1868), SITE(45860)); if (t74522.none()) goto L74519; ({ const Value t74523[] = {world_38523, s2_38524}; call(t74522, t74521, t74523, uint32_t(2)); }); }); if (t74524.none()) goto L74519; get(t74524, NM(76), SITE(45861)); }); ({ const Value t74526[] = {Value(function(w4800, "", 1, {s2_38524}, 2))}; invoke(t74525, NM(355), SITE(45862), t74526, uint32_t(1)); }); }); L74519: t74520; })); Value q2_38528 = ({ const Value t74527 = element(G.HALL2_4505, room8_38525); truthy(t74527) ? t74527 : get(G.HALL2_4505, NM(389), SITE(45863)); });
return (truthy(h4_38527) ? listed({element(q2_38528, 3.0), element(q2_38528, 2.0), ({ const Value t74528[] = {({ const Value t74529 = get(h4_38527, NM(127), SITE(45864)); truthy(t74529) ? t74529 : element(q2_38528, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_222, undefined, t74528, uint32_t(3)); }), ({ const Value t74530[] = {({ const Value t74531 = get(h4_38527, NM(428), SITE(45865)); truthy(t74531) ? t74531 : element(q2_38528, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_222, undefined, t74530, uint32_t(3)); })}) : listed({Value(({ Value t74539 = element(q2_38528, 3.0); (num(t74539) * num((equal(room8_38525, TX(655)) ? ({ const Value t74532[] = {({ const Value t74538 = ({ Value t74534; t74534 = ({ const Value t74535 = get(world_38523, NM(78), SITE(45866)); const Value t74536 = get(t74535, NM(1869), SITE(45867)); if (t74536.none()) goto L74533; ({ const Value t74537[] = {world_38523, s2_38524}; call(t74536, t74535, t74537, uint32_t(2)); }); }); L74533: t74534; }); !t74538.none() ? t74538 : Value(1.0); })}; call(G.clamp4_222, undefined, t74532, uint32_t(1)); }) : Value(1.0)))); })), element(q2_38528, 2.0), element(q2_38528, 0.0), element(q2_38528, 1.0)}));
}
}
Value best2_38526 = G.none_4506;
for (Walk t74540(({ const Value t74541 = world_38523; ({ const Value t74542[] = {Value((num(s2_38524) - 60.0)), add(s2_38524, Value(60.0))}; invoke(t74541, NM(74), SITE(45868), t74542, uint32_t(2)); }); })); t74540.next();) { Value i_38530 = t74540.now();
{
if ((!equal(get(i_38530, NM(56), SITE(45869)), TX(47)) && !equal(get(i_38530, NM(56), SITE(45870)), TX(48)))) {
continue;
}
bool open11_38531 = equal(get(i_38530, NM(56), SITE(45871)), TX(48)); double k_38532 = (({ Value t74545 = ({ const Value t74543[] = {Value((num(s2_38524) - num(get(i_38530, NM(77), SITE(45872)))))}; call(G.deep3_4507, undefined, t74543, uint32_t(1)); }); (num(t74545) * num(({ const Value t74544[] = {Value((num(get(i_38530, NM(75), SITE(45873))) - num(s2_38524)))}; call(G.deep3_4507, undefined, t74544, uint32_t(1)); }))); }) * (open11_38531 ? 0.65 : 1.0));
if (((k_38532 < 0.004) || less(Value(k_38532), element(best2_38526, 0.0), 2))) {
continue;
}
const Value t74550 = listOf(({ const Value t74549 = ({ Value t74548 = G.SIZE2_4504; element(t74548, get(({ const Value t74546 = world_38523; ({ const Value t74547[] = {get(i_38530, NM(77), SITE(45874))}; invoke(t74546, NM(53), SITE(45875), t74547, uint32_t(1)); }); }), NM(412), SITE(45876))); }); truthy(t74549) ? t74549 : get(G.SIZE2_4504, NM(471), SITE(45877)); })); Value w_38533 = element(t74550, 0.0); Value h4_38534 = element(t74550, 1.0);
(void)(best2_38526 = listed({Value(k_38532), ({ const Value t74551[] = {Value(({ Value t74552 = get(i_38530, NM(75), SITE(45878)); (num(t74552) - num(get(i_38530, NM(77), SITE(45879)))); })), w_38533, h4_38534, Value((open11_38531 ? 0.2 : G.WALL5_4500))}; call(G.fades_4503, undefined, t74551, uint32_t(4)); }), w_38533, h4_38534, Value((open11_38531 ? G.BAY4_4502 : 0.0))}));
}
}
return best2_38526;
}
// function 151418
Value w4830(const Call& c) { (void)c;   const Value s2_38709 = c.fn->held_()[0];  Value id_38731 = c[0]; 
return Value(less(get(element(get(s2_38709, NM(1951), SITE(46267)), id_38731), NM(183), SITE(46268)), Value(0.0), 1));
}
// begin 151183
Value w4888(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38564 = c.fn->held_()[6]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_38883 = c[0]; Value id_38884 = c[1]; Value eid_38885 = c[2]; 
(void)({ const Value t75243[] = {s2_38883}; call(free4_38603, undefined, t75243, uint32_t(1)); });
Value c2_38886 = ({ const Value t75244[] = {s2_38883, id_38884}; call(own8_38578->v, undefined, t75244, uint32_t(2)); }); Value e_38887 = ({ const Value t75245 = f4854(s2_38883); ({ const Value t75246[] = {Value(function(w4889, "", 1, {eid_38885}, 2))}; invoke(t75245, NM(355), SITE(46679), t75246, uint32_t(1)); }); });
(void)({ const Value t75247[] = {e_38887, TX(2924)}; call(need3_38574, undefined, t75247, uint32_t(2)); });
(void)f4880(s2_38883, c2_38886, get(e_38887, NM(135), SITE(46680)), need3_38574, stamp3_38577);
(void)({ const Value t75248[] = {({ const Value t75252 = ({ const Value t75251 = ({ const Value t75250 = ({ const Value t75249[] = {s2_38883, c2_38886}; call(ready7_38579->v, undefined, t75249, uint32_t(2)); }); truthy(t75250) ? t75250 : Value(less(get(c2_38886, NM(1840), SITE(46681)), Value(0.0), 2)); }); truthy(t75251) ? t75251 : Value(less(get(c2_38886, NM(1847), SITE(46682)), Value(0.0), 2)); }); truthy(t75252) ? t75252 : Value(less(get(c2_38886, NM(1919), SITE(46683)), Value(0.0), 2)); }), TX(2811)}; call(need3_38574, undefined, t75248, uint32_t(2)); });
(void)({ const Value t75253[] = {Value(!truthy(get(c2_38886, NM(1959), SITE(46684)))), TX(2824)}; call(need3_38574, undefined, t75253, uint32_t(2)); });
(void)({ const Value t75254[] = {Value(({ Value t75258 = ({ Value t75256; t75256 = ({ const Value t75257 = get(s2_38883, NM(1960), SITE(46685)); if (t75257.none()) goto L75255; get(t75257, NM(101), SITE(46686)); }); L75255: t75256; }); !equal(t75258, get(c2_38886, NM(49), SITE(46687))); })), TX(2841)}; call(need3_38574, undefined, t75254, uint32_t(2)); });
(void)({ const Value t75259[] = {Value(!truthy(get(c2_38886, NM(1961), SITE(46688)))), TX(2857)}; call(need3_38574, undefined, t75259, uint32_t(2)); });
(void)({ const Value t75260[] = {Value(less(get(s2_38883, NM(1958), SITE(46689)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75260, uint32_t(2)); });
Value again3_38888 = ({ Value t75262; t75262 = ({ const Value t75263 = get(e_38887, NM(1095), SITE(46690)); if (t75263.none()) goto L75261; get(t75263, NM(270), SITE(46691)); }); L75261: t75262; });
if (truthy(again3_38888)) {
(void)({ const Value t75264[] = {s2_38883, Value(G.GASKETS_4571)}; call(cash3_38572->v, undefined, t75264, uint32_t(2)); });
}
(void)({ Value t75268 = get(s2_38883, NM(1083), SITE(46693)); ({ const Value t75267 = ({ const Value t75265 = f4854(s2_38883); ({ const Value t75266[] = {Value(function(w4890, "", 1, {e_38887}, 2))}; invoke(t75265, NM(52), SITE(46692), t75266, uint32_t(1)); }); }); set(t75268, NM(1970), t75267, SITE(46694)); t75267; }); });
(void)f4878(s2_38883, c2_38886, e_38887, bodily_38625, OWNED2_38624, FAULTS2_38567);
if (truthy(get(e_38887, NM(1095), SITE(46695)))) {
{
(void)({ Value t75272 = get(c2_38886, NM(449), SITE(46699)); ({ const Value t75271 = ({ const Value t75269 = get(get(e_38887, NM(1095), SITE(46696)), NM(860), SITE(46697)); ({ const Value t75270[] = {Value(function(w4891, "", 1, {}, 2))}; invoke(t75269, NM(52), SITE(46698), t75270, uint32_t(1)); }); }); set(t75272, NM(860), t75271, SITE(46700)); t75271; }); });
if (truthy(again3_38888)) {
{
(void)({ const Value t75273[] = {s2_38883, Value((-G.GASKETS_4571)), TX(2919)}; call(pay2_38571->v, undefined, t75273, uint32_t(3)); });
(void)({ Value t75280 = get(c2_38886, NM(449), SITE(46705)); ({ const Value t75279 = ({ const Value t75277 = ({ const Value t75275 = get(({ Value t75274 = G.KITS_92; element(t75274, get(e_38887, NM(135), SITE(46701))); }), NM(626), SITE(46702)); ({ const Value t75276[] = {Value(function(w4892, "", 1, {}, 2))}; invoke(t75275, NM(16), SITE(46703), t75276, uint32_t(1)); }); }); ({ const Value t75278[] = {Value(function(w4893, "", 1, {}, 2))}; invoke(t75277, NM(52), SITE(46704), t75278, uint32_t(1)); }); }); set(t75280, NM(860), t75279, SITE(46706)); t75279; }); });
}
}
}
}
(void)({ const Value t75281 = made(SHAPE(727), {TX(2742), (truthy(again3_38888) ? TX(2750) : TX(2743)), Value((truthy(again3_38888) ? 4.0 : 1.0)), Value(0.0)}); set(c2_38886, NM(1915), t75281, SITE(46707)); t75281; });
(void)({ const Value t75282 = get(K_38564, NM(1977), SITE(46708)); ({ const Value t75283[] = {s2_38883, id_38884}; invoke(t75282, NM(1978), SITE(46709), t75283, uint32_t(2)); }); });
return undefined;
}
// ok 151347
Value w4912(const Call& c) { (void)c;      
return Value(true);
}
// floor9 156301
Value f5223(Value c2_39999, double h4_40000, Value p2_39988, double x02_39982, double y02_39983, double W8_39980) { if (missing(h4_40000)) h4_40000 = 0.062; 
return ({ const Value t79287 = p2_39988; ({ const Value t79288[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(h4_40000), c2_39999, Value(0.0)}; invoke(t79287, NM(126), SITE(50504), t79288, uint32_t(6)); }); });
}
// function 156754
Value w5292(const Call& c) { (void)c;     Value p2_40243 = c[0]; 
{ double n3_40244 = 0.0;
for (; (n3_40244 < 11.0); (n3_40244 = (n3_40244 + 1.0))) {
{
double u_40245 = (n3_40244 * 0.62); double r_40246 = (0.075 - (n3_40244 * 0.006));
(void)({ const Value t79752 = p2_40243; ({ const Value t79753[] = {Value((std::cos(u_40245) * r_40246)), Value((std::sin(u_40245) * r_40246)), Value((0.022 - (n3_40244 * 0.0014))), TX(3873), TX(3874), Value(0.005)}; invoke(t79752, NM(112), SITE(50762), t79753, uint32_t(6)); }); });
}
} }
return undefined;
}
// inG 158851
bool f5449(Value a2_40858, Value y_40859, double E2_40855, double W8_40831) { 
return (less(y_40859, Value(E2_40855), 0) || less(y_40859, Value(((E2_40855 + (((W8_40831 / 2.0) - std::fabs((num(a2_40858) - (W8_40831 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// fx 161053
Value w5631(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41367 = c.fn->held_()[0]; const bool v_41358 = truthy(c.fn->held_()[1]); const Value G16_41357 = c.fn->held_()[2]; const Value d_41355 = c.fn->held_()[3]; const double dx_41368 = num(c.fn->held_()[4]); const double dead2_41360 = num(c.fn->held_()[5]);  Value x__41373 = c[0]; Value V3_41374 = c[1]; 
if ((less(t_41367, Value(4.5), 0) || !v_41358)) {
(void)({ const Value t82754[] = {x__41373, V3_41374, G16_41357, get(d_41355, NM(110), SITE(52438)), t_41367, Value(dx_41368), (v_41358 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_41358 ? (0.7 * (1.0 - num(({ const Value t82755[] = {t_41367, Value(2.5), Value(4.5)}; call(G.S19_5088, undefined, t82755, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5120, undefined, t82754, uint32_t(8)); });
}
if (truthy(({ const bool t82757 = !v_41358; !t82757 ? Value(t82757) : ({ const Value t82756[] = {t_41367, Value((dead2_41360 + 0.5)), Value(4.0)}; call(G.on6_5089, undefined, t82756, uint32_t(3)); }); }))) {
(void)({ const Value t82758[] = {x__41373, ({ const Value t82759 = V3_41374; ({ const Value t82760[] = {Value(((num(get(G16_41357, NM(532), SITE(52439))) - 0.3) + dx_41368))}; invoke(t82759, NM(83), SITE(52440), t82760, uint32_t(1)); }); }), Value(({ Value t82761 = get(V3_41374, NM(8), SITE(52441)); (num(t82761) - (0.05 * num(get(V3_41374, NM(135), SITE(52442))))); })), get(V3_41374, NM(135), SITE(52443)), t_41367, Value(14.0), Value(0.8)}; call(G.sparks2_4908, undefined, t82758, uint32_t(7)); });
}
return undefined;
}
// smells 161109
Value f5647(Value c2_41419, Value d_41420) { Globals& G = *now_; 
const Value t82822 = c2_41419; needObject(t82822); Value P14_41421 = get(t82822, NM(633), SITE(52480)); Value G16_41422 = get(t82822, NM(425), SITE(52481)); double dies_41424 = 1.8; double len2_41425 = 11.5; Value X_41426 = add(get(G16_41422, NM(532), SITE(52482)), Value(0.75)); Value pitch_41427 = get(({ const Value t82823[] = {d_41420}; call(G.low7_5110, undefined, t82823, uint32_t(1)); }), NM(169), SITE(52483));
return made(SHAPE(902), {Value(len2_41425), listed({Value(0.6)}), Value(dies_41424), Value(array()), Value(function(w5649, "view", 1, {P14_41421}, 2)), listed({listed({Value(8.6), TX(4339), TX(4407)})}), listed({listed({Value(dies_41424), TX(1406), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1127)})}), Value(function(w5650, "at", 1, {G16_41422, X_41426, P14_41421, d_41420, Value(dies_41424), pitch_41427, Value(len2_41425)}, 0))});
}
Value w5647(const Call& c) { (void)c;  return Value(f5647(c[0], c[1])); }
// view 161466
Value w5750(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41753 = c.fn->held_()[0]; const double B12_41756 = num(c.fn->held_()[1]);  Value t_41772 = c[0]; 
return listed({({ Value t83411 = get(G16_41753, NM(128), SITE(52922)); add(t83411, Value((less(t_41772, Value(B12_41756), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t83413 = ({ const Value t83412[] = {G16_41753}; call(G.close2_5135, undefined, t83412, uint32_t(1)); }); (num(t83413) * (less(t_41772, Value(B12_41756), 0) ? 1.0 : 0.88)); }))});
}
// function 161478
Value w5752(const Call& c) { (void)c;   const Value X_41777 = c.fn->held_()[0]; const double py2_41778 = num(c.fn->held_()[1]); const Value hot3_41776 = c.fn->held_()[2]; const Value G16_41753 = c.fn->held_()[3];  Value p_41783 = c[0]; 
return f5754(p_41783, X_41777, py2_41778, hot3_41776, G16_41753);
}
// function 169031
Value w5992(const Call& c) { (void)c;   const Value f3_42784 = c.fn->held_()[0]; const Value o_42783 = c.fn->held_()[1];  Value p4_42806 = c[0]; 
return f5984(p4_42806, f3_42784, o_42783);
}
// text 175151
Value f6083(Value el2_43084, Value s2_43085) { 
if (!equal(get(get(el2_43084, NM(2362), SITE(55505)), NM(77), SITE(55506)), s2_43085)) {
{
(void)({ const Value t86567 = s2_43085; set(get(el2_43084, NM(2362), SITE(55507)), NM(77), t86567, SITE(55508)); t86567; });
(void)({ const Value t86568 = s2_43085; set(el2_43084, NM(2317), t86568, SITE(55509)); t86568; });
(void)({ const Value t86569 = el2_43084; ({ const Value t86570[] = {({ const Value t86571 = global(NM(5), SITE(55510)); ({ const Value t86572[] = {TX(2386)}; invoke(t86571, NM(39), SITE(55511), t86572, uint32_t(1)); }); })}; invoke(t86569, NM(2346), SITE(55512), t86570, uint32_t(1)); }); });
}
}
return undefined;
}
// function 1615
Value w6305(const Call& c) { (void)c;   const Value p_44009 = c.fn->held_()[0]; const Value dim12_44015 = c.fn->held_()[1]; const Value W8_44014 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3];  const Value t89417 = listOf(c[0]); Value n3_44016 = element(t89417, 0.0); Value s2_44017 = element(t89417, 1.0); Value f3_44018 = element(t89417, 2.0); Value i_44019 = c[1]; 
double y_44020 = ((-35.0) + (num(i_44019) * 34.0));
bool low9_44021 = less(get(p_44009, NM(135), SITE(58137)), Value(0.82), 0);
(void)({ const Value t89418 = p_44009; ({ const Value t89419[] = {n3_44016, Value((-131.0)), Value((low9_44021 ? (y_44020 + 6.0) : (y_44020 - 1.0))), Value((low9_44021 ? 9.0 : 7.0)), dim12_44015, made(SHAPE(1130), {TX(12), Value(30.0), Value(9.0)})}; invoke(t89418, NM(596), SITE(58138), t89419, uint32_t(6)); }); });
if (!low9_44021) {
(void)({ const Value t89420 = p_44009; ({ const Value t89421[] = {s2_44017, Value((-131.0)), Value((y_44020 + 11.0)), Value(10.0), W8_44014, made(SHAPE(1131), {TX(12), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t89420, NM(37), SITE(58139), t89421, uint32_t(6)); }); });
}
(void)({ const Value t89422 = p_44009; ({ const Value t89423[] = {Value((-131.0)), Value((y_44020 + 19.0)), Value(32.0), Value(2.2), TX(5379)}; invoke(t89422, NM(214), SITE(58140), t89423, uint32_t(5)); }); });
(void)({ const Value t89424 = p_44009; ({ const Value t89425[] = {Value((-131.0)), Value((y_44020 + 19.0)), Value((32.0 * num(({ const Value t89426[] = {f3_44018}; call(clamp52_43700, undefined, t89426, uint32_t(1)); })))), Value(2.2), ((equal(n3_44016, TX(5133)) ? less(f3_44018, Value(0.12), 0) : less(f3_44018, Value(0.92), 1)) ? TX(5371) : W8_44014)}; invoke(t89424, NM(214), SITE(58141), t89425, uint32_t(5)); }); });
return undefined;
}
// function 2080
Value w6338(const Call& c) { (void)c;   const Value p_44255 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value W8_44261 = c.fn->held_()[2];  const Value t90084 = listOf(c[0]); Value X_44265 = element(t90084, 0.0); Value f3_44266 = element(t90084, 1.0); Value q2_44267 = element(t90084, 2.0); Value d_44268 = element(t90084, 3.0); 
return ({ const Value t90085 = p_44255; ({ const Value t90086[] = {Value((num(X_44265) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t90087[] = {f3_44266}; call(clamp52_43700, undefined, t90087, uint32_t(1)); })))), Value(5.0), ((less(d_44268, Value(0.0), 0) ? less(f3_44266, q2_44267, 0) : less(f3_44266, q2_44267, 1)) ? TX(5499) : W8_44261)}; invoke(t90085, NM(214), SITE(58534), t90086, uint32_t(5)); }); });
}
// function 2117
Value w6341(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44270 = c.fn->held_()[1]; const Value W8_44273 = c.fn->held_()[2]; const Value l_44279 = c.fn->held_()[3]; const Value q2_44281 = c.fn->held_()[4]; const Value m3_44280 = c.fn->held_()[5]; const Value G16_44274 = c.fn->held_()[6];  const Value t90125 = listOf(c[0]); Value n3_44285 = element(t90125, 0.0); Value lo_44286 = element(t90125, 1.0); Value hi_44287 = element(t90125, 2.0); Value s2_44288 = element(t90125, 3.0); Value len2_44289 = element(t90125, 4.0); Value i_44290 = c[1]; 
{ double k_44292 = 0.0;
for (; (k_44292 <= 4.0); (k_44292 = (k_44292 + 1.0))) {
{
Value w2_44293 = ({ const Value t90127[] = {add(s2_44288, Value(((num(len2_44289) * k_44292) / 4.0)))}; call(clk2_43698, undefined, t90127, uint32_t(1)); }); double c2_44294 = std::cos(num(w2_44293)); double t_44295 = std::sin(num(w2_44293)); bool hot3_44296 = (equal(i_44290, Value(0.0)) ? (k_44292 == 4.0) : (k_44292 == 0.0));
(void)({ const Value t90128 = p_44270; ({ const Value t90129[] = {(hot3_44296 ? TX(5511) : W8_44273), Value((truthy(Jmod(k_44292, 2.0)) ? 1.1 : 2.2)), add(l_44279, Value((c2_44294 * (num(q2_44281) - 2.0)))), add(m3_44280, Value((t_44295 * (num(q2_44281) - 2.0)))), add(l_44279, Value((c2_44294 * (num(q2_44281) - (truthy(Jmod(k_44292, 2.0)) ? 7.0 : 10.0))))), add(m3_44280, Value((t_44295 * (num(q2_44281) - (truthy(Jmod(k_44292, 2.0)) ? 7.0 : 10.0)))))}; invoke(t90128, NM(48), SITE(58558), t90129, uint32_t(6)); }); });
}
} }
Value w_44291 = ({ const Value t90130[] = {add(s2_44288, Value((num(len2_44289) / 2.0)))}; call(clk2_43698, undefined, t90130, uint32_t(1)); });
(void)({ const Value t90131 = p_44270; ({ const Value t90132[] = {n3_44285, add(l_44279, Value(((std::cos(num(w_44291)) * num(q2_44281)) * 0.56))), add(m3_44280, Value(((std::sin(num(w_44291)) * num(q2_44281)) * 0.56))), Value(5.8), G16_44274, made(SHAPE(1115), {Value(24.0)})}; invoke(t90131, NM(596), SITE(58559), t90132, uint32_t(6)); }); });
return undefined;
}
// back 2200
Value w6350(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value SANS3_43712 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2];  Value p_44344 = c[0]; Value S37_44345 = c[1]; Value D9_44346 = c[2]; 
Value W8_44347 = TX(5527);
(void)({ const Value t90231 = p_44344; ({ const Value t90232[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t90233 = p_44344; ({ const Value t90234[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5528), TX(5367), TX(5217)}; invoke(t90233, NM(1062), SITE(58619), t90234, uint32_t(7)); }); }), TX(5529), Value(1.4)}; invoke(t90231, NM(82), SITE(58620), t90232, uint32_t(8)); }); });
for (Walk t90235(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t90235.next();) { const Value t90236 = listOf(t90235.now()); Value a2_44348 = element(t90236, 0.0); Value b_44349 = element(t90236, 1.0);
{
(void)({ const Value t90237 = p_44344; ({ const Value t90238[] = {a2_44348, b_44349, Value(4.4), TX(5530)}; invoke(t90237, NM(231), SITE(58621), t90238, uint32_t(4)); }); });
(void)({ const Value t90239 = p_44344; ({ const Value t90240[] = {Value((num(a2_44348) - 0.6)), Value((num(b_44349) - 0.8)), Value(2.6), TX(5376)}; invoke(t90239, NM(231), SITE(58622), t90240, uint32_t(4)); }); });
}
}
(void)({ const Value t90241 = p_44344; ({ const Value t90242[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t90243 = p_44344; ({ const Value t90244[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4071), TX(5531)}; invoke(t90243, NM(1062), SITE(58623), t90244, uint32_t(6)); }); })}; invoke(t90241, NM(231), SITE(58624), t90242, uint32_t(4)); }); });
(void)({ const Value t90245 = p_44344; ({ const Value t90246[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5160)}; invoke(t90245, NM(231), SITE(58625), t90246, uint32_t(4)); }); });
(void)({ const Value t90247 = p_44344; ({ const Value t90248[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(245), TX(5532)}; invoke(t90247, NM(683), SITE(58626), t90248, uint32_t(5)); }); });
(void)({ const Value t90249 = p_44344; ({ const Value t90250[] = {S37_44345, Value(85.0), made(SHAPE(1138), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W8_44347, W8_44347, TX(5533)}), Value(5.0), TX(5437)})}; invoke(t90249, NM(2509), SITE(58627), t90250, uint32_t(3)); }); });
(void)({ const Value t90251 = p_44344; ({ const Value t90252[] = {S37_44345, Value(60.0), Value(16.0), W8_44347, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.54), Value(0.13), Value(1.0)}), TX(5534)})}; invoke(t90251, NM(2510), SITE(58628), t90252, uint32_t(5)); }); });
(void)({ const Value t90253 = p_44344; ({ const Value t90254[] = {add(TX(5423), get(S37_44345, NM(2511), SITE(58629))), Value((-48.0)), Value(34.0), Value(7.4), TX(5535), made(SHAPE(1115), {Value(56.0)})}; invoke(t90253, NM(596), SITE(58630), t90254, uint32_t(6)); }); });
for (Walk t90255(listed({listed({Value((-49.0)), TX(3837), listed({TX(10), TX(5536), TX(4278)})}), listed({Value(47.0), TX(5137), listed({TX(4034), TX(5537), TX(5538)})})})); t90255.next();) { const Value t90256 = listOf(t90255.now()); Value y_44350 = element(t90256, 0.0); Value s2_44351 = element(t90256, 1.0); Value l_44352 = element(t90256, 2.0);
{
(void)({ const Value t90257 = p_44344; ({ const Value t90258[] = {Value(106.0), y_44350, Value(44.0), ({ const Value t90259 = p_44344; ({ const Value t90260[] = {Value(0.0), Value((num(y_44350) - 44.0)), Value(0.0), add(y_44350, Value(44.0)), TX(4071), TX(5531)}; invoke(t90259, NM(1062), SITE(58631), t90260, uint32_t(6)); }); })}; invoke(t90257, NM(231), SITE(58632), t90258, uint32_t(4)); }); });
(void)({ const Value t90261 = p_44344; ({ const Value t90262[] = {Value(106.0), y_44350, Value(41.4), TX(5160)}; invoke(t90261, NM(231), SITE(58633), t90262, uint32_t(4)); }); });
(void)({ const Value t90263 = p_44344; ({ const Value t90264[] = {Value(106.0), y_44350, Value(40.0), TX(245), TX(5532)}; invoke(t90263, NM(683), SITE(58634), t90264, uint32_t(5)); }); });
{ double k_44353 = 0.0;
for (; (k_44353 <= 8.0); (k_44353 = (k_44353 + 1.0))) {
{
Value w_44354 = ({ const Value t90266[] = {Value(((-120.0) + (30.0 * k_44353)))}; call(clk2_43698, undefined, t90266, uint32_t(1)); }); double c2_44355 = std::cos(num(w_44354)); double q2_44356 = std::sin(num(w_44354)); bool b_44357 = (Jmod(k_44353, 4.0) == 0.0);
(void)({ const Value t90267 = p_44344; ({ const Value t90268[] = {W8_44347, Value((b_44357 ? 2.2 : 1.1)), Value((106.0 + (c2_44355 * 37.0))), add(y_44350, Value((q2_44356 * 37.0))), Value((106.0 + (c2_44355 * (b_44357 ? 30.0 : 33.0)))), add(y_44350, Value((q2_44356 * (b_44357 ? 30.0 : 33.0))))}; invoke(t90267, NM(48), SITE(58635), t90268, uint32_t(6)); }); });
if (b_44357) {
(void)({ const Value t90269 = p_44344; ({ const Value t90270[] = {Value(toStr(Value(Jround(num(element(l_44352, (k_44353 / 4.0))))))), Value((106.0 + (c2_44355 * 20.0))), ({ Value t90271 = add(y_44350, Value((q2_44356 * 20.0))); add(t90271, Value(((k_44353 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W8_44347, ({ Obj* t90272 = object(2); copyInto(t90272, SANS3_43712); t90272->put(NM(2461), Value(17.0)); Value{t90272}; })}; invoke(t90269, NM(2508), SITE(58636), t90270, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90273 = p_44344; ({ const Value t90274[] = {s2_44351, Value(106.0), add(y_44350, Value(25.0)), Value(6.4), TX(5535), made(SHAPE(1123), {Value(5.0), Value(30.0)})}; invoke(t90273, NM(596), SITE(58637), t90274, uint32_t(6)); }); });
}
}
(void)({ const Value t90275 = p_44344; ({ const Value t90276[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5539), TX(5540), Value(0.7)}; invoke(t90275, NM(269), SITE(58638), t90276, uint32_t(8)); }); });
if (!truthy(get(p_44344, NM(2103), SITE(58639)))) {
(void)({ const Value t90277 = p_44344; ({ const Value t90278[] = {TX(5540), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t90277, NM(48), SITE(58640), t90278, uint32_t(6)); }); });
}
if (!truthy(get(p_44344, NM(2103), SITE(58641)))) {
(void)({ const Value t90279 = p_44344; ({ const Value t90280[] = {get(U2_43709, NM(115), SITE(58642)), Value((-23.0)), Value(61.0), Value(5.4), TX(5541), made(SHAPE(1123), {Value(5.0), Value(13.0)})}; invoke(t90279, NM(596), SITE(58643), t90280, uint32_t(6)); }); });
}
return undefined;
}
// constructor 3897
Value w6457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_45072 = c[0]; Value k_45073 = c[1]; 
(void)({ const Value t91905 = x_45072; set(self, NM(7), t91905, SITE(59576)); t91905; });
(void)({ const Value t91906 = k_45073; set(self, NM(135), t91906, SITE(59577)); t91906; });
return self;
}
// lamp 4368
Value w6504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45422 = c[0]; Value py2_45423 = c[1]; Value r_45424 = c[2]; Value c2_45425 = c[3]; Value on13_45426 = c[4]; Value t92523 = c[5]; if (t92523.undef()) t92523 = TX(5780); Box* rim4_45427 = box(t92523); 
Value off3_45428 = (truthy(get(self, NM(326), SITE(60007))) ? TX(5781) : TX(5287));
if (truthy(get(self, NM(326), SITE(60008)))) {
(void)(rim4_45427->v = TX(5162));
}
if (truthy(({ const Value t92524 = on13_45426; !truthy(t92524) ? t92524 : get(self, NM(94), SITE(60009)); }))) {
(void)({ const Value t92525 = get(self, NM(94), SITE(60010)); ({ const Value t92526[] = {Value(function(w6505, "", 0, {px3_45422, py2_45423, r_45424, c2_45425, on13_45426, Value(reinterpret_cast<uint64_t>(rim4_45427), 0), self}, 2))}; invoke(t92525, NM(2), SITE(60011), t92526, uint32_t(1)); }); });
}
if (truthy(on13_45426)) {
{
(void)({ const double t92527 = 0.22; set(get(self, NM(7), SITE(60012)), NM(45), Value(t92527), SITE(60013)); t92527; });
(void)({ const Value t92528 = self; ({ const Value t92529[] = {px3_45422, py2_45423, Value((num(r_45424) * 2.0)), c2_45425}; invoke(t92528, NM(231), SITE(60014), t92529, uint32_t(4)); }); });
(void)({ const double t92530 = 1.0; set(get(self, NM(7), SITE(60015)), NM(45), Value(t92530), SITE(60016)); t92530; });
}
}
(void)({ const Value t92531 = self; ({ const Value t92532[] = {px3_45422, py2_45423, Value((num(r_45424) * 1.18)), rim4_45427->v}; invoke(t92531, NM(231), SITE(60017), t92532, uint32_t(4)); }); });
(void)({ const Value t92533 = self; ({ const Value t92534[] = {px3_45422, py2_45423, r_45424, (truthy(on13_45426) ? c2_45425 : off3_45428)}; invoke(t92533, NM(231), SITE(60018), t92534, uint32_t(4)); }); });
if (truthy(on13_45426)) {
(void)({ const Value t92535 = self; ({ const Value t92536[] = {Value((num(px3_45422) - (num(r_45424) * 0.25))), Value((num(py2_45423) - (num(r_45424) * 0.3))), Value((num(r_45424) * 0.3)), TX(4503)}; invoke(t92535, NM(231), SITE(60019), t92536, uint32_t(4)); }); });
}
return undefined;
}
// back 4661
Value w6552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45604 = c[0]; Value S37_45605 = c[1]; 
Value H6_45606 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t92958 = p_45604; ({ const Value t92959[] = {H6_45606, Value(5.0), TX(5570), TX(5837), Value(1.6)}; invoke(t92958, NM(278), SITE(60284), t92959, uint32_t(5)); }); });
(void)({ const Value t92960 = p_45604; ({ const Value t92961[] = {({ const Value t92962 = H6_45606; ({ const Value t92963[] = {Value(function(w6553, "", 2, {}, 2))}; invoke(t92962, NM(16), SITE(60285), t92963, uint32_t(1)); }); }), Value(4.0), ({ const Value t92964 = p_45604; ({ const Value t92965[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5838), TX(3779)}; invoke(t92964, NM(1062), SITE(60286), t92965, uint32_t(6)); }); })}; invoke(t92960, NM(278), SITE(60287), t92961, uint32_t(3)); }); });
(void)({ const Value t92966 = self; ({ const Value t92967[] = {p_45604, S37_45605, Value(function(w6554, "", 2, {S37_45605}, 2))}; invoke(t92966, NM(941), SITE(60288), t92967, uint32_t(3)); }); });
(void)({ const Value t92968 = p_45604; ({ const Value t92969[] = {S37_45605, Value(91.0), Value(12.5), TX(5839), made(SHAPE(1112), {({ Obj* t92970 = object(2); copyInto(t92970, G.SQUARE_131); t92970->put(NM(2485), Value(0.16)); Value{t92970}; }), TX(5840)})}; invoke(t92968, NM(2510), SITE(60289), t92969, uint32_t(5)); }); });
(void)({ const Value t92971 = p_45604; ({ const Value t92972[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5841)}; invoke(t92971, NM(278), SITE(60290), t92972, uint32_t(3)); }); });
(void)({ const Value t92973 = p_45604; ({ const Value t92974[] = {add(TX(5842), get(S37_45605, NM(2511), SITE(60291))), Value(0.0), Value(45.5), Value(7.5), TX(4163), made(SHAPE(1062), {Value(1.0)})}; invoke(t92973, NM(596), SITE(60292), t92974, uint32_t(6)); }); });
(void)({ const Value t92975 = p_45604; ({ const Value t92976[] = {TX(5251), Value((-100.0)), Value(71.0), Value(7.0), TX(5843), made(SHAPE(1157), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t92975, NM(596), SITE(60293), t92976, uint32_t(6)); }); });
return undefined;
}
// live 4853
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value p_45695 = c[0]; Value S37_45696 = c[1]; Value D9_45697 = c[2]; Value v_45698 = c[3]; 
(void)({ const Value t93259 = p_45695; ({ const Value t93260[] = {get(v_45698, NM(35), SITE(60476)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t93261 = v_45698; ({ const Value t93262[] = {TX(5904), TX(5905)}; invoke(t93261, NM(239), SITE(60477), t93262, uint32_t(2)); }); }), TX(5906), made(SHAPE(1115), {Value(18.0)})}; invoke(t93259, NM(2516), SITE(60478), t93260, uint32_t(7)); }); });
(void)({ const Value t93263 = p_45695; ({ const Value t93264[] = {get(v_45698, NM(899), SITE(60479)), Value((-31.0)), Value(60.5), Value(14.5), TX(5904), TX(5906), made(SHAPE(1116), {Value(3.0), Value(33.0)})}; invoke(t93263, NM(2516), SITE(60480), t93264, uint32_t(7)); }); });
(void)({ const Value t93265 = p_45695; ({ const Value t93266[] = {get(v_45698, NM(2517), SITE(60481)), Value((-31.0)), Value(72.8), Value(6.4), TX(5907), made(SHAPE(1117), {Value(1.0), Value(33.0)})}; invoke(t93265, NM(37), SITE(60482), t93266, uint32_t(6)); }); });
(void)({ const Value t93267 = p_45695; ({ const Value t93268[] = {Value((-44.0)), Value(0.0), ({ const Value t93269 = p_45695; ({ const Value t93270[] = {S37_45696, get(v_45698, NM(0), SITE(60483))}; invoke(t93269, NM(1385), SITE(60484), t93270, uint32_t(2)); }); }), TX(5180), Value(86.0), Value(5.6), TX(5908), Value(0.0)}; invoke(t93267, NM(552), SITE(60485), t93268, uint32_t(8)); }); });
(void)({ const Value t93271 = p_45695; ({ const Value t93272[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5162)}; invoke(t93271, NM(231), SITE(60486), t93272, uint32_t(4)); }); });
(void)({ const Value t93273 = p_45695; ({ const Value t93274[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5909)}; invoke(t93273, NM(47), SITE(60487), t93274, uint32_t(5)); }); });
(void)({ const Value t93275 = p_45695; ({ const Value t93276[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93277[] = {get(v_45698, NM(122), SITE(60488)), D9_45697}; call(G.press_120, undefined, t93277, uint32_t(2)); }), TX(5908)}; invoke(t93275, NM(2514), SITE(60489), t93276, uint32_t(7)); }); });
(void)({ const Value t93278 = p_45695; ({ const Value t93279[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93280[] = {get(v_45698, NM(122), SITE(60490))}; call(G.water_118, undefined, t93280, uint32_t(1)); }), TX(5908)}; invoke(t93278, NM(2514), SITE(60491), t93279, uint32_t(7)); }); });
(void)({ const Value t93281 = p_45695; ({ const Value t93282[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93283[] = {get(v_45698, NM(122), SITE(60492))}; call(G.oilP_116, undefined, t93283, uint32_t(1)); }), TX(5908)}; invoke(t93281, NM(2514), SITE(60493), t93282, uint32_t(7)); }); });
return undefined;
}
// unit 6454
Value w6717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(115), SITE(61985));
}
// function 6544
Value w6727(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value b_46491 = c.fn->held_()[0]; const Value quiet4_46464 = c.fn->held_()[1]; const Value D9_46456 = c.fn->held_()[2]; const Value S37_46457 = c.fn->held_()[3];  Value k_46492 = c[0]; 
Value p_46493 = ({ const Value t95873[] = {b_46491, k_46492}; construct(G.Pen_109, t95873, uint32_t(2)); });
(void)({ const Value t95874 = get(self, NM(939), SITE(62306)); set(p_46493, NM(295), t95874, SITE(62307)); t95874; });
(void)({ const Value t95875 = quiet4_46464; set(p_46493, NM(2103), t95875, SITE(62308)); t95875; });
(void)({ const Value t95876 = get(D9_46456, NM(533), SITE(62309)); ({ const Value t95877[] = {D9_46456, p_46493, S37_46457, self}; invoke(t95876, NM(226), SITE(62310), t95877, uint32_t(4)); }); });
return undefined;
}
// spoken 6728
Value w6740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46554 = c[0]; Value L3_46555 = c[1]; Value v_46556 = c[2]; 
double y_46557 = (num(get(L3_46555, NM(1870), SITE(62445))) - 21.0); const Value t95996 = listOf(get(self, NM(2532), SITE(62446))); Value g_46558 = element(t95996, 0.0); Value s2_46559 = element(t95996, 1.0); const Value t95997 = listOf(get(L3_46555, NM(2545), SITE(62447))); Value a2_46560 = element(t95997, 0.0); Value b_46561 = element(t95997, 1.0);
(void)({ const Value t95998 = TX(2431); set(x_46554, NM(1739), t95998, SITE(62448)); t95998; });
if (truthy(({ const Value t95999 = g_46558; !truthy(t95999) ? t95999 : b_46561; }))) {
{
(void)({ const Value t96002 = ({ const Value t96000[] = {({ const Value t96001[] = {Value((num(get(a2_46560, NM(126), SITE(62449))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_98, undefined, t96001, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t96000, uint32_t(2)); }); set(x_46554, NM(24), t96002, SITE(62450)); t96002; });
(void)({ const Value t96003 = get(G.C_30, NM(857), SITE(62451)); set(x_46554, NM(25), t96003, SITE(62452)); t96003; });
(void)({ const Value t96004 = TX(11); set(x_46554, NM(28), t96004, SITE(62453)); t96004; });
(void)({ const Value t96005 = x_46554; ({ const Value t96006[] = {Value(toStr(get(v_46556, NM(35), SITE(62454)))), Value((num(({ Value t96007 = get(a2_46560, NM(235), SITE(62455)); add(t96007, get(b_46561, NM(235), SITE(62456))); })) / 2.0)), Value((y_46557 + 4.0))}; invoke(t96005, NM(29), SITE(62457), t96006, uint32_t(3)); }); });
}
} else {
if (truthy(g_46558)) {
{
(void)({ const Value t96009 = ({ const Value t96008[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t96008, uint32_t(2)); }); set(x_46554, NM(24), t96009, SITE(62458)); t96009; });
(void)({ const Value t96010 = get(G.C_30, NM(857), SITE(62459)); set(x_46554, NM(25), t96010, SITE(62460)); t96010; });
(void)({ const Value t96011 = TX(12); set(x_46554, NM(28), t96011, SITE(62461)); t96011; });
(void)({ const Value t96012 = x_46554; ({ const Value t96013[] = {Value(toStr(get(v_46556, NM(35), SITE(62462)))), Value((({ Value t96014 = get(L3_46555, NM(1058), SITE(62463)); (num(t96014) - num(get(L3_46555, NM(345), SITE(62464)))); }) + 2.0)), Value(y_46557)}; invoke(t96012, NM(29), SITE(62465), t96013, uint32_t(3)); }); });
}
}
}
if (truthy(s2_46559)) {
{
(void)({ const Value t96016 = ({ const Value t96015[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t96015, uint32_t(2)); }); set(x_46554, NM(24), t96016, SITE(62466)); t96016; });
(void)({ const Value t96017 = get(G.C_30, NM(250), SITE(62467)); set(x_46554, NM(25), t96017, SITE(62468)); t96017; });
(void)({ const Value t96018 = TX(9); set(x_46554, NM(28), t96018, SITE(62469)); t96018; });
double X_46562 = ({ Value t96020 = ({ Value t96019 = get(L3_46555, NM(1058), SITE(62470)); add(t96019, get(L3_46555, NM(345), SITE(62471))); }); (num(t96020) - (truthy(get(self, NM(30), SITE(62472))) ? 0.0 : 7.0)); });
(void)({ const Value t96021 = x_46554; ({ const Value t96022[] = {get(v_46556, NM(2517), SITE(62473)), Value(X_46562), Value(y_46557)}; invoke(t96021, NM(29), SITE(62474), t96022, uint32_t(3)); }); });
(void)({ Value t96024 = get(v_46556, NM(899), SITE(62475)); Value t96025 = ({ const Value t96023[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t96023, uint32_t(2)); }); f4(x_46554, t96024, Value(X_46562), Value((y_46557 - 11.0)), t96025, get(G.C_30, NM(37), SITE(62476)), undefined); });
}
}
(void)({ const Value t96026 = TX(12); set(x_46554, NM(28), t96026, SITE(62477)); t96026; });
return undefined;
}
// v 6928
Value w6763(const Call& c) { (void)c;     Value t_46665 = c[0]; Value s2_46666 = c[1]; 
return Value(({ Value t96227 = ({ const Value t96221 = get(t_46665, NM(2378), SITE(62671)); truthy(t96221) ? t96221 : Value(0.0); }); (num(t96227) / num(({ const Value t96226 = ({ const Value t96225 = ({ Value t96223; t96223 = ({ const Value t96224 = get(s2_46666, NM(518), SITE(62672)); if (t96224.none()) goto L96222; get(t96224, NM(288), SITE(62673)); }); L96222: t96223; }); truthy(t96225) ? t96225 : get(s2_46666, NM(518), SITE(62674)); }); truthy(t96226) ? t96226 : Value(60.0); }))); }));
}
// core 7423
Value w6817(const Call& c) { Globals& G = *now_; (void)c;     Value i_46876 = c[0]; Value C5_46877 = c[1]; Value wide4_46878 = c[2]; 
Value D9_46879 = ({ const Value t96568[] = {i_46876, C5_46877}; call(G.chief_194, undefined, t96568, uint32_t(2)); }); Value l_46880 = ({ const Value t96572 = ({ const Value t96570 = ({ const Value t96569[] = {i_46876}; call(G.norm_183, undefined, t96569, uint32_t(1)); }); ({ const Value t96571[] = {Value(function(w6818, "", 1, {}, 2))}; invoke(t96570, NM(52), SITE(62960), t96571, uint32_t(1)); }); }); ({ const Value t96573[] = {Value(function(w6819, "", 1, {}, 2))}; invoke(t96572, NM(16), SITE(62961), t96573, uint32_t(1)); }); }); Value a2_46882 = f6820(l_46880, D9_46879);
return (less(Value(({ Value t96576 = element(a2_46882, 1.0); (num(t96576) - num(element(a2_46882, 0.0))); })), wide4_46878, 2) ? a2_46882 : f6820(({ const Value t96574 = l_46880; ({ const Value t96575[] = {Value(function(w6823, "", 1, {}, 2))}; invoke(t96574, NM(52), SITE(62962), t96575, uint32_t(1)); }); }), D9_46879));
}
// function 7690
Value w6861(const Call& c) { (void)c;   const Value l_47042 = c.fn->held_()[0]; Box* n3_47043 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47042, ({ const double t96986 = num(n3_47043->v); n3_47043->v = Value((t96986 + 1.0)); t96986; }));
}
// function 8057
Value w6900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47287 = c[0]; 
return ({ const Value t97613 = self; ({ const Value t97614[] = {TX(4967), t_47287}; invoke(t97613, NM(2600), SITE(63998), t97614, uint32_t(2)); }); });
}
// step 8734
Value w6993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47557 = c[0]; Value dt_47558 = c[1]; Value t98329 = c[2]; if (t98329.undef()) t98329 = Value(object()); Value o_47559 = t98329; 
if ((less(dt_47558, Value(0.004), 1) && less(dt_47558, Value(0.2), 0))) {
(void)({ const Value t98334 = ({ Value t98333 = ({ const Value t98330 = get(self, NM(958), SITE(64581)); truthy(t98330) ? t98330 : Value((1.0 / 60.0)); }); add(t98333, Value((({ Value t98332 = dt_47558; (num(t98332) - num(({ const Value t98331 = get(self, NM(958), SITE(64582)); truthy(t98331) ? t98331 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(958), t98334, SITE(64583)); t98334; });
}
(void)({ const Value t98335 = t_47557; set(self, NM(122), t98335, SITE(64584)); t98335; });
(void)(dt_47558 = ({ const Value t98336[] = {dt_47558, Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t98336, uint32_t(3)); }));
Value vel_47560 = ({ const Value t98338 = get(t_47557, NM(1402), SITE(64585)); !t98338.none() ? t98338 : Value((num(({ const Value t98337 = get(t_47557, NM(1830), SITE(64586)); truthy(t98337) ? t98337 : Value(0.0); })) / 3.6)); }); Value want_47561 = ({ const Value t98340 = ({ Value t98339 = G.HOW_273; element(t98339, get(G.set_269, NM(2647), SITE(64587))); }); !t98340.none() ? t98340 : Value(1.0); }); double q2_47562 = (equal(get(self, NM(2376), SITE(64590)), null) ? 0.0 : ({ Value t98341 = get(t_47557, NM(122), SITE(64588)); (num(t98341) - num(get(self, NM(2376), SITE(64589)))); })); bool fresh4_47563 = (((equal(get(self, NM(2376), SITE(64591)), null) || (q2_47562 < 0.0)) || (q2_47562 > 2.5)) || (std::fabs((num(vel_47560) - num(get(self, NM(1115), SITE(64592))))) > ((60.0 * Jmax(q2_47562, 0.02)) + 4.0)));
(void)({ const Value t98342 = get(t_47557, NM(122), SITE(64593)); set(self, NM(2376), t98342, SITE(64594)); t98342; });
if ((equal(get(self, NM(135), SITE(64595)), null) || fresh4_47563)) {
(void)({ const Value t98343 = want_47561; set(self, NM(135), t98343, SITE(64596)); t98343; });
} else {
{
(void)({ const Value t98344 = self; const Value t98346 = get(t98344, NM(135), SITE(64597)); const Value t98347 = add(t98346, Value(({ double t98348 = (num(want_47561) - num(get(self, NM(135), SITE(64598)))); (t98348 * (1.0 - std::exp(((-num(dt_47558)) * 3.0)))); }))); set(t98344, NM(135), t98347, SITE(64599)); t98347; });
if ((std::fabs((num(get(self, NM(135), SITE(64600))) - num(want_47561))) < 0.004)) {
(void)({ const Value t98349 = want_47561; set(self, NM(135), t98349, SITE(64601)); t98349; });
}
}
}
Value k_47564 = get(self, NM(135), SITE(64602));
if (!truthy(k_47564)) {
{
(void)({ const Value t98350 = vel_47560; set(self, NM(1115), t98350, SITE(64603)); t98350; });
Value l_47594 = get(self, NM(2376), SITE(64604));
(void)({ const Value t98351 = self; invoke(t98351, NM(2643), SITE(64605), nullptr, uint32_t(0)); });
(void)({ const Value t98352 = l_47594; set(self, NM(2376), t98352, SITE(64606)); t98352; });
(void)({ const Value t98353 = vel_47560; set(self, NM(167), t98353, SITE(64607)); t98353; });
return self;
}
}
(void)({ const bool t98354 = true; set(self, NM(101), Value(t98354), SITE(64608)); t98354; });
Value a2_47565 = (fresh4_47563 ? Value(0.0) : ((q2_47562 > 0.0001) ? ({ const Value t98355[] = {Value(({ double t98356 = ((num(vel_47560) - num(get(self, NM(1115), SITE(64609)))) / q2_47562); (t98356 / G.G_261); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_222, undefined, t98355, uint32_t(3)); }) : ({ const Value t98357 = get(self, NM(95), SITE(64610)); truthy(t98357) ? t98357 : Value(0.0); }))); double v_47566 = std::fabs(num(vel_47560)); double dir_47567 = (less(vel_47560, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t98358 = vel_47560; set(self, NM(1115), t98358, SITE(64611)); t98358; });
(void)({ const Value t98359 = a2_47565; set(self, NM(95), t98359, SITE(64612)); t98359; });
(void)({ const Value t98360 = vel_47560; set(self, NM(167), t98360, SITE(64613)); t98360; });
const Value t98361 = self; needObject(t98361); Value P14_47568 = get(t98361, NM(633), SITE(64614)); Value B12_47569 = get(t98361, NM(799), SITE(64615)); Value L3_47570 = get(t98361, NM(171), SITE(64616)); Value N8_47571 = get(t98361, NM(172), SITE(64617)); Value S37_47572 = get(t98361, NM(601), SITE(64618));
double wheel5_47573 = (num(({ const Value t98362 = get(t_47557, NM(2550), SITE(64619)); truthy(t98362) ? t98362 : Value(0.0); })) / 3.6); Value turn5_47574 = ({ const Value t98363[] = {Value((((wheel5_47573 - v_47566) - 0.8) / (3.0 + (v_47566 * 0.25))))}; call(G.clamp4_222, undefined, t98363, uint32_t(1)); });
(void)({ const Value t98364 = self; const Value t98366 = get(t98364, NM(530), SITE(64620)); const Value t98367 = add(t98366, Value(({ double t98368 = (num(turn5_47574) - num(get(self, NM(530), SITE(64621)))); (t98368 * (1.0 - std::exp(((-num(dt_47558)) * 7.0)))); }))); set(t98364, NM(530), t98367, SITE(64622)); t98367; });
bool wrecked2_47575 = (equal(get(t_47557, NM(1756), SITE(64623)), Value(5.0)) && less(get(t_47557, NM(1755), SITE(64624)), Value(0.0), 1));
double nos_47576 = (less(({ const Value t98369 = get(t_47557, NM(2051), SITE(64625)); truthy(t98369) ? t98369 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_47577 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_47565))))); double way3_47578 = (wrecked2_47575 ? 0.0 : ({ Value t98371 = ({ const Value t98370[] = {a2_47565}; call(G.place_278, undefined, t98370, uint32_t(1)); }); (num(t98371) * (1.0 - (0.6 * num(get(self, NM(530), SITE(64626)))))); }));
if (fresh4_47563) {
{
(void)({ const double t98377 = ({ const double t98376 = ({ const double t98375 = ({ const double t98374 = ({ const double t98373 = ({ const double t98372 = 0.0; set(S37_47572, NM(167), Value(t98372), SITE(64627)); t98372; }); set(N8_47571, NM(167), Value(t98373), SITE(64628)); t98373; }); set(L3_47570, NM(167), Value(t98374), SITE(64629)); t98374; }); set(B12_47569, NM(167), Value(t98375), SITE(64630)); t98375; }); set(P14_47568, NM(167), Value(t98376), SITE(64631)); t98376; }); set(P14_47568, NM(7), Value(t98377), SITE(64632)); t98377; });
(void)({ const double t98379 = ({ const double t98378 = nos_47576; set(S37_47572, NM(7), Value(t98378), SITE(64633)); t98378; }); set(N8_47571, NM(7), Value(t98379), SITE(64634)); t98379; });
(void)({ const Value t98380 = turn5_47574; set(self, NM(530), t98380, SITE(64635)); t98380; });
(void)({ const double t98381 = 9.0; set(self, NM(1136), Value(t98381), SITE(64636)); t98381; });
(void)({ const Value t98382 = get(o_47559, NM(293), SITE(64637)); set(self, NM(293), t98382, SITE(64638)); t98382; });
(void)({ const double t98383 = 0.0; set(get(self, NM(183), SITE(64639)), NM(54), Value(t98383), SITE(64640)); t98383; });
}
}
(void)({ const Value t98384[] = {P14_47568, Value(way3_47578), Value(w_47577), dt_47558}; call(G.spring_277, undefined, t98384, uint32_t(4)); });
(void)({ const Value t98385[] = {N8_47571, Value(nos_47576), Value(7.0), dt_47558}; call(G.spring_277, undefined, t98385, uint32_t(4)); });
(void)({ const Value t98386[] = {S37_47572, Value(nos_47576), Value(1.3), dt_47558}; call(G.spring_277, undefined, t98386, uint32_t(4)); });
(void)({ const Value t98389 = ({ const Value t98387[] = {Value(({ Value t98388 = get(N8_47571, NM(7), SITE(64641)); (num(t98388) - num(get(S37_47572, NM(7), SITE(64642)))); }))}; call(G.clamp4_222, undefined, t98387, uint32_t(1)); }); set(self, NM(2), t98389, SITE(64643)); t98389; });
Value fast_47579 = ({ const Value t98390[] = {Value(v_47566), Value(14.0), Value(76.0)}; call(G.ease_225, undefined, t98390, uint32_t(3)); }); double ahead3_47580 = (equal(get(o_47559, NM(926), SITE(64644)), Value(false)) ? 0.0 : 1.0); double to_47581 = ({ double t98392 = (3.6 * num(fast_47579)); (t98392 - (1.6 * (1.0 - num(({ const Value t98391[] = {Value(v_47566), Value(0.5), Value(14.0)}; call(G.ease_225, undefined, t98391, uint32_t(3)); }))))); }); double lead_47582 = ((((-0.06) * num(fast_47579)) * dir_47567) * ahead3_47580);
if (fresh4_47563) {
{
(void)({ const double t98393 = to_47581; set(B12_47569, NM(7), Value(t98393), SITE(64645)); t98393; });
(void)({ const double t98394 = lead_47582; set(L3_47570, NM(7), Value(t98394), SITE(64646)); t98394; });
}
}
(void)({ const Value t98395[] = {B12_47569, Value(to_47581), Value(1.6), dt_47558}; call(G.spring_277, undefined, t98395, uint32_t(4)); });
(void)({ const Value t98396[] = {L3_47570, Value(lead_47582), Value(1.1), dt_47558}; call(G.spring_277, undefined, t98396, uint32_t(4)); });
(void)({ const double t98398 = (num(({ Value t98397 = get(B12_47569, NM(7), SITE(64647)); add(t98397, Value((2.2 * num(get(N8_47571, NM(7), SITE(64648)))))); })) * num(k_47564)); set(self, NM(533), Value(t98398), SITE(64649)); t98398; });
(void)({ const double t98399 = (30.0 / num(add(Value(30.0), get(self, NM(533), SITE(64650))))); set(self, NM(337), Value(t98399), SITE(64651)); t98399; });
Value at14_47583 = ({ const Value t98400 = get(o_47559, NM(53), SITE(64652)); !t98400.none() ? t98400 : Value(0.34); }); double low9_47584 = ({ double t98402 = G.LOW_274; Jmax(t98402, Jmin(num(at14_47583), num(add(({ const Value t98401 = get(o_47559, NM(555), SITE(64653)); truthy(t98401) ? t98401 : Value(0.0); }), Value(0.02))))); }); double high4_47585 = Jmax(num(at14_47583), ({ double t98404 = G.HIGH_275; Jmin(t98404, (1.0 - num(({ const Value t98403 = get(o_47559, NM(359), SITE(64654)); truthy(t98403) ? t98403 : Value(0.0); })))); }));
Value x_47586 = add(at14_47583, Value((num(({ Value t98406 = ({ Value t98405 = get(P14_47568, NM(7), SITE(64655)); add(t98405, get(L3_47570, NM(7), SITE(64656))); }); add(t98406, Value((0.035 * num(get(self, NM(2), SITE(64657)))))); })) * num(k_47564))));
double soft9_47587 = 0.05;
if (less(x_47586, Value((low9_47584 + soft9_47587)), 0)) {
(void)(x_47586 = Value((low9_47584 + (soft9_47587 * std::exp((((num(x_47586) - low9_47584) - soft9_47587) / soft9_47587))))));
}
if (less(x_47586, Value((high4_47585 - soft9_47587)), 1)) {
(void)(x_47586 = Value((high4_47585 - (soft9_47587 * std::exp((((high4_47585 - soft9_47587) - num(x_47586)) / soft9_47587))))));
}
double near13_47588 = ((less(at14_47583, Value((low9_47584 + soft9_47587)), 0) || less(at14_47583, Value((high4_47585 - soft9_47587)), 1)) ? 0.0 : (num(x_47586) - num(at14_47583)));
(void)({ const Value t98411 = (fresh4_47563 ? Value(near13_47588) : ({ Value t98410 = get(self, NM(221), SITE(64658)); add(t98410, ({ const Value t98407[] = {Value((near13_47588 - num(get(self, NM(221), SITE(64659))))), Value(({ double t98408 = (-G.MOST2_276); (t98408 * num(dt_47558)); })), Value(({ double t98409 = G.MOST2_276; (t98409 * num(dt_47558)); }))}; call(G.clamp4_222, undefined, t98407, uint32_t(3)); })); })); set(self, NM(221), t98411, SITE(64660)); t98411; });
(void)({ const Value t98412 = self; const Value t98414 = get(t98412, NM(2645), SITE(64661)); const Value t98415 = add(t98414, Value(({ Value t98416 = dt_47558; (num(t98416) * (8.0 + (5.0 * num(fast_47579)))); }))); set(t98412, NM(2645), t98415, SITE(64662)); t98415; });
Value rough_47589 = ({ const Value t98417 = get(o_47559, NM(65), SITE(64663)); !t98417.none() ? t98417 : Value(0.2); }); Value sh3_47590 = (truthy(({ const Value t98418[] = {TX(1111)}; call(G.lively_271, undefined, t98418, uint32_t(1)); })) ? k_47564 : Value(0.0)); double amp_47591 = ({ double t98430 = ({ double t98425 = ({ double t98421 = ({ double t98420 = (1.5 * num(sh3_47590)); (t98420 * num(({ const Value t98419[] = {Value(v_47566), Value((46.0 - (14.0 * num(rough_47589)))), Value(86.0)}; call(G.ease_225, undefined, t98419, uint32_t(3)); }))); }); (t98421 * (0.55 + (0.75 * num(rough_47589)))); }); (t98425 + ({ double t98424 = ({ double t98422 = (0.5 * num(sh3_47590)); (t98422 * num(get(N8_47571, NM(7), SITE(64664)))); }); (t98424 * num(({ const Value t98423[] = {Value(v_47566), Value(5.0), Value(30.0)}; call(G.ease_225, undefined, t98423, uint32_t(3)); }))); })); }); (t98430 + ({ double t98429 = ({ double t98427 = (1.7 * num(sh3_47590)); (t98427 * num(({ const Value t98426 = get(o_47559, NM(364), SITE(64665)); truthy(t98426) ? t98426 : Value(0.0); }))); }); (t98429 * num(({ const Value t98428[] = {Value(v_47566), Value(3.0), Value(22.0)}; call(G.ease_225, undefined, t98428, uint32_t(3)); }))); })); });
if (({ Value t98431 = get(o_47559, NM(293), SITE(64666)); !equal(t98431, get(self, NM(293), SITE(64667))); })) {
{
(void)({ const Value t98432 = get(o_47559, NM(293), SITE(64668)); set(self, NM(293), t98432, SITE(64669)); t98432; });
if ((v_47566 > 12.0)) {
(void)({ const Value t98433 = self; ({ const Value t98434[] = {Value(1.1)}; invoke(t98433, NM(858), SITE(64670), t98434, uint32_t(1)); }); });
}
}
}
(void)({ const Value t98435 = self; const Value t98437 = get(t98435, NM(1136), SITE(64671)); const Value t98438 = add(t98437, dt_47558); set(t98435, NM(1136), t98438, SITE(64672)); t98438; });
double kn_47592 = (truthy(({ const Value t98442 = sh3_47590; !truthy(t98442) ? t98442 : Value(less(get(self, NM(1136), SITE(64676)), Value(0.3), 0)); })) ? ({ double t98441 = ({ double t98440 = (num(get(self, NM(2644), SITE(64673))) * num(sh3_47590)); (t98440 * std::sin(({ double t98439 = (G.TAU4_260 * 7.0); (t98439 * num(get(self, NM(1136), SITE(64674)))); }))); }); (t98441 * std::exp(((-num(get(self, NM(1136), SITE(64675)))) / 0.055))); }) : 0.0);
(void)({ const Value t98445 = ({ const Value t98443[] = {Value((((amp_47591 * num(({ const Value t98444[] = {Value(3.0), Value(1.0), get(self, NM(2645), SITE(64677))}; call(G.noise_227, undefined, t98444, uint32_t(3)); }))) * 1.25) + kn_47592)), Value((-4.0)), Value(4.0)}; call(G.clamp4_222, undefined, t98443, uint32_t(3)); }); set(self, NM(238), t98445, SITE(64678)); t98445; });
(void)({ const double t98447 = (((amp_47591 * 0.5) * num(({ const Value t98446[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2645), SITE(64679))) * 0.9))}; call(G.noise_227, undefined, t98446, uint32_t(3)); }))) - (kn_47592 * 0.4)); set(self, NM(237), Value(t98447), SITE(64680)); t98447; });
double bl_47593 = (truthy(({ const Value t98448[] = {TX(6459)}; call(G.lively_271, undefined, t98448, uint32_t(1)); })) ? Jmin(1.3, num(k_47564)) : 0.0);
(void)({ const double t98453 = (bl_47593 * ({ Value t98452 = ({ const Value t98449[] = {Value(v_47566), Value(48.0), Value(80.0)}; call(G.ease_225, undefined, t98449, uint32_t(3)); }); Jmax(num(t98452), ({ double t98451 = (0.85 * num(get(N8_47571, NM(7), SITE(64681)))); (t98451 * num(({ const Value t98450[] = {Value(v_47566), Value(8.0), Value(25.0)}; call(G.ease_225, undefined, t98450, uint32_t(3)); }))); })); })); set(self, NM(187), Value(t98453), SITE(64682)); t98453; });
(void)({ const double t98455 = (truthy(bl_47593) ? ({ double t98454 = (0.07 * num(k_47564)); (t98454 * (1.0 + (0.7 * num(get(N8_47571, NM(7), SITE(64683)))))); }) : 0.0); set(self, NM(1458), Value(t98455), SITE(64684)); t98455; });
(void)({ const Value t98458 = ({ const Value t98456 = self; ({ const Value t98457[] = {Value(Jmax(v_47566, wheel5_47573)), get(o_47559, NM(126), SITE(64685))}; invoke(t98456, NM(1459), SITE(64686), t98457, uint32_t(2)); }); }); set(self, NM(1127), t98458, SITE(64687)); t98458; });
(void)({ const Value t98461 = ({ const Value t98459 = self; ({ const Value t98460[] = {Value(v_47566), get(o_47559, NM(126), SITE(64688))}; invoke(t98459, NM(1459), SITE(64689), t98460, uint32_t(2)); }); }); set(self, NM(458), t98461, SITE(64690)); t98461; });
{ Value i_47595 = lengthOf(get(self, NM(183), SITE(64691)), SITE(64692));
for (; truthy(({ const double t98463 = num(i_47595); i_47595 = Value((t98463 - 1.0)); t98463; })); ) {
{
Value l_47596 = ({ Value t98464 = get(self, NM(183), SITE(64693)); element(t98464, i_47595); });
(void)({ const Value t98465 = l_47596; const Value t98467 = get(t98465, NM(122), SITE(64694)); const Value t98468 = add(t98467, dt_47558); set(t98465, NM(122), t98468, SITE(64695)); t98468; });
(void)({ const Value t98469 = l_47596; const Value t98471 = get(t98469, NM(2648), SITE(64696)); const double t98472 = (num(t98471) * std::exp(((-num(dt_47558)) * 1.5))); set(t98469, NM(2648), Value(t98472), SITE(64697)); t98472; });
(void)({ const Value t98473 = l_47596; const Value t98475 = get(t98473, NM(605), SITE(64698)); const Value t98476 = add(t98475, Value(({ double t98477 = ((-1.6) - num(get(l_47596, NM(605), SITE(64699)))); (t98477 * (1.0 - std::exp(((-num(dt_47558)) * 1.8)))); }))); set(t98473, NM(605), t98476, SITE(64700)); t98476; });
(void)({ const Value t98478 = l_47596; const Value t98480 = get(t98478, NM(83), SITE(64701)); const Value t98481 = add(t98480, Value(({ Value t98482 = get(l_47596, NM(2648), SITE(64702)); (num(t98482) * num(dt_47558)); }))); set(t98478, NM(83), t98481, SITE(64703)); t98481; });
(void)({ const Value t98483 = l_47596; const Value t98485 = get(t98483, NM(200), SITE(64704)); const Value t98486 = add(t98485, Value(({ double t98490 = ({ Value t98487 = get(l_47596, NM(605), SITE(64705)); (num(t98487) * num(dt_47558)); }); (t98490 + ({ double t98489 = (std::sin(num(({ double t98488 = (num(get(l_47596, NM(122), SITE(64706))) * 9.0); add(Value(t98488), get(l_47596, NM(95), SITE(64707))); }))) * 0.6); (t98489 * num(dt_47558)); })); }))); set(t98483, NM(200), t98486, SITE(64708)); t98486; });
(void)({ const Value t98491 = l_47596; const Value t98493 = get(t98491, NM(95), SITE(64709)); const Value t98494 = add(t98493, Value(({ Value t98495 = get(l_47596, NM(4), SITE(64710)); (num(t98495) * num(dt_47558)); }))); set(t98491, NM(95), t98494, SITE(64711)); t98494; });
if ((({ Value t98496 = get(l_47596, NM(122), SITE(64712)); less(t98496, get(l_47596, NM(75), SITE(64713)), 1); }) || (less(get(l_47596, NM(200), SITE(64714)), Value(0.02), 0) && less(get(l_47596, NM(122), SITE(64715)), Value(0.3), 1)))) {
(void)({ const Value t98497 = get(self, NM(183), SITE(64716)); ({ const Value t98498[] = {i_47595, Value(1.0)}; invoke(t98497, NM(318), SITE(64717), t98498, uint32_t(2)); }); });
}
}
} }
return self;
}
// noon 9170
Value w7019(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_287;
}
// n 9579
Value w7046(const Call& c) { (void)c;      
return Value(11.0);
}
// function 12344
Value w7215(const Call& c) { (void)c;     Value __48851 = c[0]; Value e_48852 = c[1]; 
return listed({Value((14.0 + (num(e_48852) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// cairn 14790
Value w7388(const Call& c) { Globals& G = *now_; (void)c;     Value K_49978 = c[0]; Value q2_49979 = c[1]; Value T4_49980 = c[2]; 
const Value t104162 = K_49978; needObject(t104162); Value c2_49981 = get(t104162, NM(128), SITE(68776)); const Value t104163 = T4_49980; needObject(t104163); Value x_49982 = get(t104163, NM(7), SITE(68777)); Value y_49983 = get(t104163, NM(8), SITE(68778)); Value m3_49984 = get(t104163, NM(235), SITE(68779));
(void)({ const Value t104164 = T4_49980; ({ const Value t104165[] = {x_49982, y_49983, Value(0.6)}; invoke(t104164, NM(315), SITE(68780), t104165, uint32_t(3)); }); });
(void)({ const Value t104166 = get(T4_49980, NM(239), SITE(68781)); set(c2_49981, NM(158), t104166, SITE(68782)); t104166; });
(void)({ const double t104167 = 0.8; set(c2_49981, NM(162), Value(t104167), SITE(68783)); t104167; });
{ double e_49985 = 0.0;
for (; (e_49985 < 5.0); (e_49985 = (e_49985 + 1.0))) {
{
(void)({ const Value t104171 = ({ const Value t104169 = T4_49980; ({ const Value t104170[] = {listed({Value((124.0 + (e_49985 * 6.0))), Value((122.0 + (e_49985 * 5.0))), Value(118.0)})}; invoke(t104169, NM(161), SITE(68784), t104170, uint32_t(1)); }); }); set(c2_49981, NM(25), t104171, SITE(68785)); t104171; });
(void)({ const Value t104172 = c2_49981; invoke(t104172, NM(159), SITE(68786), nullptr, uint32_t(0)); });
(void)({ const Value t104173 = c2_49981; ({ const Value t104174[] = {add(x_49982, Value((((num(({ const Value t104175 = T4_49980; ({ const Value t104176[] = {Value(e_49985)}; invoke(t104175, NM(126), SITE(68787), t104176, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_49984)))), Value((num(y_49983) - ((0.16 + (e_49985 * 0.27)) * num(m3_49984)))), Value(((0.62 - (e_49985 * 0.1)) * num(m3_49984))), Value((0.16 * num(m3_49984))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t104173, NM(160), SITE(68788), t104174, uint32_t(7)); }); });
(void)({ const Value t104177 = c2_49981; invoke(t104177, NM(161), SITE(68789), nullptr, uint32_t(0)); });
(void)({ const Value t104178 = c2_49981; invoke(t104178, NM(163), SITE(68790), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// brassband 18096
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_51503 = c[0]; Value q2_51504 = c[1]; Value T4_51505 = c[2]; 
if ((!truthy(({ const Value t108206[] = {K_51503}; call(G.out_642, undefined, t108206, uint32_t(1)); })) || !truthy(({ const Value t108207[] = {K_51503}; call(G.warm3_643, undefined, t108207, uint32_t(1)); })))) {
return undefined;
}
Value P14_51506 = f126(K_51503, T4_51505, undefined);
(void)({ const Value t108208 = P14_51506; ({ const Value t108209[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t108208, NM(82), SITE(71298), t108209, uint32_t(5)); }); });
{ double e_51507 = 0.0;
for (; (e_51507 < 7.0); (e_51507 = (e_51507 + 1.0))) {
{
double a2_51508 = ((-4.2) + (e_51507 * 1.4)); const Value t108213 = listOf(({ const Value t108211 = T4_51505; ({ const Value t108212[] = {add(get(q2_51504, NM(77), SITE(71299)), Value(a2_51508))}; invoke(t108211, NM(53), SITE(71300), t108212, uint32_t(1)); }); })); Value x_51509 = element(t108213, 0.0); Value y_51510 = element(t108213, 1.0);
(void)({ const Value t108214 = K_51503; ({ const Value t108215[] = {get(P14_51506, NM(128), SITE(71301)), x_51509, Value((num(y_51510) - (0.55 * num(get(T4_51505, NM(235), SITE(71302)))))), get(T4_51505, NM(235), SITE(71303)), ({ Obj* t108216 = object(9); copyInto(t108216, ({ const Value t108217 = K_51503; ({ const Value t108218[] = {({ Value t108219 = get(q2_51504, NM(110), SITE(71304)); add(t108219, Value(e_51507)); })}; invoke(t108217, NM(353), SITE(71305), t108218, uint32_t(1)); }); })); t108216->put(NM(130), ({ const Value t108220 = T4_51505; ({ const Value t108221[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t108220, NM(161), SITE(71306), t108221, uint32_t(1)); }); })); t108216->put(NM(131), ({ const Value t108222 = T4_51505; ({ const Value t108223[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t108222, NM(161), SITE(71307), t108223, uint32_t(1)); }); })); t108216->put(NM(133), ({ const Value t108224 = T4_51505; ({ const Value t108225[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108224, NM(161), SITE(71308), t108225, uint32_t(1)); }); })); t108216->put(NM(143), Value(2.0)); t108216->put(NM(144), ({ const Value t108226 = T4_51505; ({ const Value t108227[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t108226, NM(161), SITE(71309), t108227, uint32_t(1)); }); })); t108216->put(NM(57), TX(623)); t108216->put(NM(48), get(T4_51505, NM(239), SITE(71310))); t108216->put(NM(123), ({ Value t108228 = get(K_51503, NM(123), SITE(71311)); add(t108228, Value(e_51507)); })); Value{t108216}; })}; invoke(t108214, NM(1486), SITE(71312), t108215, uint32_t(5)); }); });
(void)({ const Value t108229 = P14_51506; ({ const Value t108230[] = {Value((a2_51508 + 0.45)), Value(1.95), Value(((e_51507 == 3.0) ? 0.5 : 0.26)), ((e_51507 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t108229, NM(231), SITE(71313), t108230, uint32_t(4)); }); });
}
} }
{ double e_51511 = 0.0;
for (; (e_51511 < 6.0); (e_51511 = (e_51511 + 1.0))) {
(void)({ const Value t108232[] = {P14_51506, Value(((-5.0) + (e_51511 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_646, undefined, t108232, uint32_t(9)); });
} }
return undefined;
}
// fleamarket 18293
Value w7640(const Call& c) { Globals& G = *now_; (void)c;     Value K_51619 = c[0]; Value q2_51620 = c[1]; Value T4_51621 = c[2]; 
Value P14_51622 = f126(K_51619, T4_51621, undefined);
{ double e_51623 = 0.0;
for (; (e_51623 < 4.0); (e_51623 = (e_51623 + 1.0))) {
{
double a2_51624 = ((e_51623 - 1.5) * 4.0);
(void)({ const Value t108515[] = {P14_51622, Value((a2_51624 - 1.4)), Value(2.8)}; call(G.table_648, undefined, t108515, uint32_t(3)); });
{ double u_51625 = 0.0;
for (; (u_51625 < 6.0); (u_51625 = (u_51625 + 1.0))) {
(void)({ const Value t108517 = P14_51622; ({ const Value t108518[] = {Value(((a2_51624 - 1.3) + (u_51625 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t108519[] = {get(q2_51620, NM(110), SITE(71482)), Value(e_51623), Value(u_51625)}; call(G.hash_226, undefined, t108519, uint32_t(3)); }))))), ({ Value t108521 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t108521, double(i32((num(({ const Value t108520[] = {get(q2_51620, NM(110), SITE(71483)), Value(u_51625), Value(e_51623)}; call(G.hash_226, undefined, t108520, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t108517, NM(82), SITE(71484), t108518, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_51623) & i32(1.0)))) {
(void)({ const Value t108522[] = {P14_51622, Value(a2_51624), Value(2.6), Value(1.5), ({ Value t108523 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t108523, double(i32(e_51623) >> (u32(1.0) & 31))); })}; call(G.umbrella_647, undefined, t108522, uint32_t(5)); });
}
(void)({ const Value t108524 = P14_51622; ({ const Value t108525[] = {listed({listed({listed({Value((a2_51624 + 1.8)), Value(0.0)}), listed({Value((a2_51624 + 1.8)), Value(1.7)}), listed({Value((a2_51624 + 3.0)), Value(1.7)}), listed({Value((a2_51624 + 3.0)), Value(0.0)})})}), get(P14_51622, NM(239), SITE(71485)), Value(0.9)}; invoke(t108524, NM(246), SITE(71486), t108525, uint32_t(3)); }); });
{ double u_51626 = 0.0;
for (; (u_51626 < 4.0); (u_51626 = (u_51626 + 1.0))) {
(void)({ const Value t108527 = P14_51622; ({ const Value t108528[] = {Value(((a2_51624 + 1.9) + (u_51626 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t108529 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t108529, u_51626); }), Value(false)}; invoke(t108527, NM(82), SITE(71487), t108528, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t108530[] = {K_51619}; call(G.out_642, undefined, t108530, uint32_t(1)); }))) {
{ double e_51627 = 0.0;
for (; (e_51627 < 7.0); (e_51627 = (e_51627 + 1.0))) {
(void)({ const Value t108532[] = {K_51619, q2_51620, Value(((-7.0) + (e_51627 * 2.3))), made(SHAPE(187), {Value((truthy(double(i32(e_51627) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51627 == 3.0) ? TX(72) : ({ 0.0; undefined; }))}), Value(e_51627)}; call(G.one2_644, undefined, t108532, uint32_t(5)); });
} }
}
return undefined;
}
// bags 20299
Value w7732(const Call& c) { (void)c;     Value c2_51977 = c[0]; Value a2_51978 = c[1]; Value b_51979 = c[2]; Value y_51980 = c[3]; 
(void)({ const Value t109372 = c2_51977; ({ const Value t109373[] = {add(a2_51978, Value(0.1)), add(y_51980, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t109372, NM(214), SITE(71973), t109373, uint32_t(4)); }); });
(void)({ const Value t109374 = c2_51977; ({ const Value t109375[] = {add(a2_51978, Value(0.65)), add(y_51980, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t109374, NM(214), SITE(71974), t109375, uint32_t(4)); }); });
(void)({ const Value t109376 = c2_51977; ({ const Value t109377[] = {Value((num(b_51979) - 0.5)), add(y_51980, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t109376, NM(214), SITE(71975), t109377, uint32_t(4)); }); });
return Value(true);
}
// function 21298
Value w7781(const Call& c) { (void)c;   const Value s2_52113 = c.fn->held_()[0];  Value o_52126 = c[0]; 
return ({ const Value t109814 = ({ const Value t109812 = ({ const Value t109811 = ({ const Value t109810 = ({ const Value t109809 = get(o_52126, NM(2720), SITE(72442)); !truthy(t109809) ? t109809 : Value(less(get(o_52126, NM(114), SITE(72443)), Value(0.0), 1)); }); !truthy(t109810) ? t109810 : Value(!truthy(get(o_52126, NM(523), SITE(72444)))); }); !truthy(t109811) ? t109811 : Value(((num(get(o_52126, NM(77), SITE(72445))) - num(s2_52113)) < 260.0)); }); !truthy(t109812) ? t109812 : Value(((num(get(o_52126, NM(77), SITE(72446))) - num(s2_52113)) > (-650.0))); }); !truthy(t109814) ? t109814 : Value((({ Value t109813 = get(o_52126, NM(77), SITE(72447)); less(t109813, add(s2_52113, Value(30.0)), 0); }) || less(get(o_52126, NM(53), SITE(72448)), Value(0.1), 1))); });
}
// function 21571
Value w7810(const Call& c) { (void)c;   const Value S37_52281 = c.fn->held_()[0]; const Value T4_52278 = c.fn->held_()[1];  Value o_52289 = c[0]; 
return ({ const Value t110306 = ({ const Value t110303 = ({ const Value t110300 = get(o_52289, NM(902), SITE(72946)); !truthy(t110300) ? t110300 : Value(!truthy(get(o_52289, NM(523), SITE(72947)))); }); !truthy(t110303) ? t110303 : Value(!truthy(({ const Value t110301 = S37_52281; ({ const Value t110302[] = {o_52289}; invoke(t110301, NM(57), SITE(72948), t110302, uint32_t(1)); }); }))); }); !truthy(t110306) ? t110306 : Value(({ double t110305 = std::fabs(({ Value t110304 = get(o_52289, NM(77), SITE(72949)); (num(t110304) - num(get(T4_52278, NM(77), SITE(72950)))); })); (t110305 < f7809(o_52289)); })); });
}
// late 22890
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52998 = c[0]; 
return ({ Value t111951 = ({ const Value t111948 = o_52998; Value t111947 = get(t111948, NM(1645), SITE(74640)); if (t111947.none()) { t111947 = Value((2.1 + (1.3 * num(({ const Value t111949 = get(self, NM(830), SITE(74642)); invoke(t111949, NM(1269), SITE(74643), nullptr, uint32_t(0)); }))))); set(t111948, NM(1645), t111947, SITE(74641)); } t111947; }); add(t111951, (less(get(o_52998, NM(58), SITE(74644)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t111950[] = {o_52998}; call(G.tailOf_791, undefined, t111950, uint32_t(1)); })) : Value(0.0))); });
}
// past 23345
Value w7972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53215 = c[0]; Value c2_53216 = c[1]; Value more7_53217 = c[2]; 
return Value(({ double t112657 = ({ double t112655 = ({ Value t112654 = get(o_53215, NM(77), SITE(75424)); (num(t112654) - num(get(c2_53216, NM(77), SITE(75425)))); }); (t112655 * num(get(o_53215, NM(114), SITE(75426)))); }); less(Value(t112657), add(Value((num(({ Value t112656 = get(o_53215, NM(58), SITE(75427)); add(t112656, get(c2_53216, NM(58), SITE(75428))); })) / 2.0)), more7_53217), 1); }));
}
// function 23499
Value w7991(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_53267 = c.fn->held_()[0];  Value o_53268 = c[0]; 
return ({ const Value t112906 = ({ const Value t112904 = ({ const Value t112902 = ({ const Value t112901 = get(o_53268, NM(523), SITE(75671)); truthy(t112901) ? t112901 : get(o_53268, NM(578), SITE(75672)); }); truthy(t112902) ? t112902 : get(o_53268, NM(1194), SITE(75673)); }); truthy(t112904) ? t112904 : Value((std::fabs(({ Value t112903 = get(o_53268, NM(77), SITE(75674)); (num(t112903) - num(get(self, NM(77), SITE(75675)))); })) < 90.0)); }); truthy(t112906) ? t112906 : Value(less(({ const Value t112905 = self; invoke(t112905, NM(1269), SITE(75676), nullptr, uint32_t(0)); }), k_53267, 0)); });
}
// point 24860
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value t_53746 = c[0]; 
return made(SHAPE(85), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t114576[] = {Value((num(t_53746) * 3.0))}; call(G.sin2_846, undefined, t114576, uint32_t(1)); })))))}), G.E_860});
}
// function 29764
Value w8339(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2818), SITE(78675))));
}
// function 30558
Value w8377(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_54683 = c.fn->held_()[0];  Value g_54696 = c[0]; 
return listed({(less(get(g_54696, NM(122), SITE(79102)), Value(0.0), 0) ? get(g_54696, NM(914), SITE(79100)) : get(g_54696, NM(77), SITE(79101))), get(g_54696, NM(58), SITE(79103)), (truthy(({ const bool t116801 = less(get(g_54696, NM(122), SITE(79105)), Value(0.0), 0); !t116801 ? Value(t116801) : ({ const Value t116800 = ({ const Value t116797 = ({ const Value t116795 = ({ const Value t116793 = get(self, NM(846), SITE(79106)); !truthy(t116793) ? t116793 : Value(equal(lane3_54683, TX(6698))); }); !truthy(t116795) ? t116795 : Value(({ Value t116794 = get(get(self, NM(846), SITE(79107)), NM(77), SITE(79108)); less(t116794, get(g_54696, NM(77), SITE(79109)), 1); })); }); !truthy(t116797) ? t116797 : Value(({ Value t116796 = get(get(self, NM(846), SITE(79110)), NM(77), SITE(79111)); less(t116796, get(g_54696, NM(914), SITE(79112)), 0); })); }); truthy(t116800) ? t116800 : ({ const Value t116798 = get(self, NM(183), SITE(79113)); ({ const Value t116799[] = {Value(function(w8378, "", 1, {g_54696, lane3_54683}, 2))}; invoke(t116798, NM(55), SITE(79114), t116799, uint32_t(1)); }); }); }); })) ? ({ const Value t116792[] = {get(g_54696, NM(58), SITE(79104))}; call(G.into_1023, undefined, t116792, uint32_t(1)); }) : Value(0.0))});
}
// door 32595
Value w8457(const Call& c) { (void)c;     Value S37_54987 = c[0]; 
return ({ const Value t117948 = get(get(S37_54987, NM(929), SITE(80157)), NM(861), SITE(80158)); !t117948.none() ? t117948 : get(S37_54987, NM(7), SITE(80159)); });
}
// truck 33972
Value w8474(const Call& c) { (void)c;     Value S37_55027 = c[0]; 
return ({ const Value t118109 = get(get(get(S37_55027, NM(873), SITE(80275)), NM(1399), SITE(80276)), NM(183), SITE(80277)); ({ const Value t118110[] = {Value(function(w8475, "", 1, {S37_55027}, 2))}; invoke(t118109, NM(355), SITE(80278), t118110, uint32_t(1)); }); });
}
// roll4 35667
static Sleeper g8509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55135 = c.fn->held_()[0]; const Value b_55136 = c.fn->held_()[1]; const Value S37_55133 = c.fn->held_()[2]; Value x_55138 = c[0]; Value end_55139 = c[1]; 
(void)({ const Value t118802 = TX(1858); set(a2_55135, NM(458), t118802, SITE(80788)); t118802; });
(void)({ const Value t118803 = TX(1858); set(a2_55135, NM(113), t118803, SITE(80789)); t118803; });
double dir_55140 = (less(x_55138, get(a2_55135, NM(7), SITE(80790)), 0) ? (-1.0) : 1.0);
(void)({ const double t118805 = ({ const double t118804 = dir_55140; set(b_55136, NM(114), Value(t118804), SITE(80791)); t118804; }); set(a2_55135, NM(114), Value(t118805), SITE(80792)); t118805; });
while ((((num(x_55138) - num(get(a2_55135, NM(7), SITE(80793)))) * dir_55140) > 0.0)) {
{
Value dt_55141 = (co_await Rest{undefined});
if (truthy(({ const Value t118806 = get(S37_55133, NM(873), SITE(80794)); ({ const Value t118807[] = {add(get(a2_55135, NM(7), SITE(80795)), Value((dir_55140 * 1.2))), get(a2_55135, NM(108), SITE(80796)), get(a2_55135, NM(7), SITE(80797)), get(a2_55135, NM(108), SITE(80798))}; invoke(t118806, NM(941), SITE(80799), t118807, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t118808 = a2_55135; const Value t118810 = get(t118808, NM(7), SITE(80800)); const Value t118811 = add(t118810, Value(((dir_55140 * 3.4) * num(dt_55141)))); set(t118808, NM(7), t118811, SITE(80801)); t118811; });
(void)({ const Value t118812 = add(get(a2_55135, NM(7), SITE(80802)), Value((dir_55140 * 0.1))); set(b_55136, NM(7), t118812, SITE(80803)); t118812; });
}
}
co_return undefined;
}
Value w8509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37868
Value w8701(const Call& c) { (void)c;     Value a2_55720 = c[0]; Value b_55721 = c[1]; 
return Value(({ Value t121519 = element(get(b_55721, NM(182), SITE(82973)), 1.0); (num(t121519) - num(element(get(a2_55720, NM(182), SITE(82974)), 1.0))); }));
}
// hat 38321
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value K_56164 = c[0]; Value a2_56165 = c[1]; Value x_56166 = c[2]; Value y_56167 = c[3]; Value m3_56168 = c[4]; Value t_56169 = c[5]; Value line8_56170 = c[6]; 
Value P14_56171 = ({ const Value t122237[] = {K_56164, a2_56165, x_56166, y_56167, m3_56168, line8_56170}; call(G.pen2_1186, undefined, t122237, uint32_t(6)); });
(void)({ const Value t122238 = P14_56171; ({ const Value t122239[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t122240[] = {({ const Value t122241 = get(a2_56165, NM(149), SITE(83473)); truthy(t122241) ? t122241 : TX(363); })}; call(t_56169, undefined, t122240, uint32_t(1)); })}; invoke(t122238, NM(278), SITE(83474), t122239, uint32_t(2)); }); });
return undefined;
}
// draw 41352
Value w8907(const Call& c) { (void)c;     Value x_56876 = c[0]; Value w_56877 = c[1]; Value h4_56878 = c[2]; Value r_56879 = c[3]; 
double W8_56880 = 160.0; double H6_56881 = Jround(((160.0 * num(h4_56878)) / num(w_56877))); Value o_56882 = ({ const Value t123855 = x_56876; ({ const Value t123856[] = {Value(W8_56880), Value(H6_56881)}; invoke(t123855, NM(628), SITE(84664), t123856, uint32_t(2)); }); }); Value q2_56883 = ({ const Value t123857 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t123858[] = {Value(function(w8908, "", 0, {r_56879}, 2))}; invoke(t123857, NM(16), SITE(84665), t123858, uint32_t(1)); }); });
{ double j_56885 = 0.0;
for (; (j_56885 < H6_56881); (j_56885 = (j_56885 + 1.0))) {
{ double i_56886 = 0.0;
for (; (i_56886 < W8_56880); (i_56886 = (i_56886 + 1.0))) {
{
double u_56887 = (i_56886 / 26.0); double v_56888 = (j_56885 / 26.0);
for (Walk t123861(q2_56883); t123861.next();) { const Value t123862 = listOf(t123861.now()); Value a2_56892 = element(t123862, 0.0); Value b_56893 = element(t123862, 1.0); Value c3_56894 = element(t123862, 2.0); Value d_56895 = element(t123862, 3.0);
{
double U2_56896 = ({ double t123863 = u_56887; (t123863 + (0.8 * std::sin(num(add(Value(((v_56888 * num(c3_56894)) * 1.4)), a2_56892))))); });
(void)(v_56888 = ({ double t123864 = v_56888; (t123864 + (0.8 * std::sin(num(add(Value(((u_56887 * num(d_56895)) * 1.4)), b_56893))))); }));
(void)(u_56887 = U2_56896);
}
}
double t_56889 = ({ double t123865 = (u_56887 * 0.55); (t123865 + (v_56888 * 0.4)); }); double k_56890 = (({ double t123866 = (j_56885 * W8_56880); (t123866 + i_56886); }) * 4.0); double dark5_56891 = (0.62 + (0.2 * std::sin(v_56888)));
(void)({ const double t123867 = ((255.0 * dark5_56891) * (0.36 + (0.34 * std::cos((6.283 * t_56889))))); put(get(o_56882, NM(629), SITE(84666)), Value(k_56890), Value(t123867)); t123867; });
(void)({ const double t123868 = ((255.0 * dark5_56891) * (0.36 + (0.34 * std::cos((6.283 * (t_56889 + 0.33)))))); put(get(o_56882, NM(629), SITE(84667)), Value((k_56890 + 1.0)), Value(t123868)); t123868; });
(void)({ const double t123869 = ((255.0 * dark5_56891) * (0.45 + (0.36 * std::cos((6.283 * (t_56889 + 0.62)))))); put(get(o_56882, NM(629), SITE(84668)), Value((k_56890 + 2.0)), Value(t123869)); t123869; });
(void)({ const double t123870 = 255.0; put(get(o_56882, NM(629), SITE(84669)), Value((k_56890 + 3.0)), Value(t123870)); t123870; });
}
} }
} }
Value c2_56884 = ({ const Value t123871 = global(NM(5), SITE(84670)); ({ const Value t123872[] = {TX(18)}; invoke(t123871, NM(39), SITE(84671), t123872, uint32_t(1)); }); });
(void)({ const double t123873 = W8_56880; set(c2_56884, NM(27), Value(t123873), SITE(84672)); t123873; });
(void)({ const double t123874 = H6_56881; set(c2_56884, NM(40), Value(t123874), SITE(84673)); t123874; });
(void)({ const Value t123877 = ({ const Value t123875 = c2_56884; ({ const Value t123876[] = {TX(19)}; invoke(t123875, NM(41), SITE(84674), t123876, uint32_t(1)); }); }); ({ const Value t123878[] = {o_56882, Value(0.0), Value(0.0)}; invoke(t123877, NM(630), SITE(84675), t123878, uint32_t(3)); }); });
(void)({ const Value t123879 = TX(1491); set(x_56876, NM(1108), t123879, SITE(84676)); t123879; });
(void)({ const Value t123880 = x_56876; ({ const Value t123881[] = {c2_56884, Value(0.0), Value(0.0), w_56877, h4_56878}; invoke(t123880, NM(46), SITE(84677), t123881, uint32_t(5)); }); });
return undefined;
}
// function 46503
Value w9158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_57399 = num(c.fn->held_()[0]); const Value on13_57422 = c.fn->held_()[1]; const Value w_57397 = c.fn->held_()[2]; const Value far7_57409 = c.fn->held_()[3]; const Value near13_57408 = c.fn->held_()[4]; const Value j_57395 = c.fn->held_()[5]; const Value line8_57406 = c.fn->held_()[6]; const double wide4_57489 = num(c.fn->held_()[7]); const Value free4_57407 = c.fn->held_()[8]; const Value N8_57400 = c.fn->held_()[9]; const Value out10_57396 = c.fn->held_()[10];  Value h4_57536 = c[0]; 
double X_57537 = (S03_57399 + ({ Value t125174 = ({ const Value t125173[] = {Value(0.0)}; call(h4_57536, undefined, t125173, uint32_t(1)); }); (num(t125174) * G.CELL7_1340); }));
if (!truthy(({ double t125175 = (X_57537 - 3.0); f9150(Value(t125175), Value((X_57537 + 3.0)), free4_57407, N8_57400); }))) {
return undefined;
}
Value Q2_57538 = ({ const Value t125176 = w_57397; ({ const Value t125177[] = {Value(X_57537)}; invoke(t125176, NM(116), SITE(85351), t125177, uint32_t(1)); }); }); double e_57539 = (less(get(Q2_57538, NM(505), SITE(85353)), Value(0.5), 1) ? ({ double t125178 = G.LANE_229; (t125178 * (num(get(Q2_57538, NM(115), SITE(85352))) - 0.5)); }) : f9142(Value(X_57537), w_57397)); Value p_57540 = Value(array());
double o_57541 = (less(({ const Value t125179[] = {Value(1.0)}; call(h4_57536, undefined, t125179, uint32_t(1)); }), Value(0.7), 0) ? (f9141(Value(X_57537), w_57397) + 0.05) : (G.LANE_229 * 0.5));
double end_57542 = (less(({ const Value t125183[] = {Value(2.0)}; call(h4_57536, undefined, t125183, uint32_t(1)); }), Value(0.5), 0) ? (e_57539 - 0.05) : ({ double t125182 = o_57541; (t125182 + ({ double t125181 = (e_57539 - o_57541); (t125181 * (0.35 + (0.5 * num(({ const Value t125180[] = {Value(3.0)}; call(h4_57536, undefined, t125180, uint32_t(1)); }))))); })); }));
{ double k_57543 = 0.0;
for (; ((k_57543 < 14.0) && (o_57541 < end_57542)); (k_57543 = (k_57543 + 1.0))) {
{
(void)({ const Value t125185 = p_57540; ({ const Value t125186[] = {listed({Value(X_57537), ({ const Value t125187[] = {Value(o_57541), Value((f9142(Value(X_57537), w_57397) - 0.05))}; call(G.min9_1346, undefined, t125187, uint32_t(2)); })})}; invoke(t125185, NM(2), SITE(85354), t125186, uint32_t(1)); }); });
(void)(X_57537 = ({ double t125193 = X_57537; (t125193 + ((num(({ const Value t125188 = self; ({ const Value t125189[] = {Value(200.0), Value(({ double t125190 = (num(j_57395) * 16.0); (t125190 + k_57543); })), ({ const Value t125191[] = {Value((num(({ const Value t125192[] = {Value(4.0)}; call(h4_57536, undefined, t125192, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125191, uint32_t(1)); })}; invoke(t125188, NM(182), SITE(85355), t125189, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_57541 = ({ double t125199 = o_57541; (t125199 + (0.45 + (0.6 * num(({ const Value t125194 = self; ({ const Value t125195[] = {Value(201.0), Value(({ double t125196 = (num(j_57395) * 16.0); (t125196 + k_57543); })), ({ const Value t125197[] = {Value((num(({ const Value t125198[] = {Value(4.0)}; call(h4_57536, undefined, t125198, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125197, uint32_t(1)); })}; invoke(t125194, NM(182), SITE(85356), t125195, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t125200 = p_57540; ({ const Value t125201[] = {listed({Value(X_57537), ({ const Value t125202[] = {Value(o_57541), Value(end_57542), Value((f9142(Value(X_57537), w_57397) - 0.05))}; call(G.min9_1346, undefined, t125202, uint32_t(3)); })})}; invoke(t125200, NM(2), SITE(85357), t125201, uint32_t(1)); }); });
(void)({ double t125204 = (wide4_57489 * (0.8 + (0.5 * num(({ const Value t125203[] = {Value(5.0)}; call(h4_57536, undefined, t125203, uint32_t(1)); }))))); f9139(p_57540, Value(t125204), Value(0.46), made(SHAPE(1512), {Value(1.0)}), out10_57396); });
return undefined;
}
// function 46712
Value w9200(const Call& c) { (void)c;   const Value P14_57741 = c.fn->held_()[0]; const Value g_57743 = c.fn->held_()[1];  Value x_57745 = c[0]; Value y_57746 = c[1]; 
(void)(x_57745 = Value((num(x_57745) * num(P14_57741))));
(void)(y_57746 = Value((num(y_57746) * num(P14_57741))));
double i_57747 = std::floor(num(x_57745)); double j_57748 = std::floor(num(y_57746));
double m3_57749 = 9.0;
{ double b_57750 = (-1.0);
for (; (b_57750 < 2.0); (b_57750 = (b_57750 + 1.0))) {
{ double a2_57751 = (-1.0);
for (; (a2_57751 < 2.0); (a2_57751 = (a2_57751 + 1.0))) {
{
double o_57752 = (({ double t125550 = (Jmod(num(add(Value((j_57748 + b_57750)), P14_57741)), num(P14_57741)) * num(P14_57741)); (t125550 + Jmod(num(add(Value((i_57747 + a2_57751)), P14_57741)), num(P14_57741))); }) * 2.0); double dx_57753 = ({ Value t125552 = ({ double t125551 = (i_57747 + a2_57751); add(Value(t125551), element(g_57743, o_57752)); }); (num(t125552) - num(x_57745)); }); double dy_57754 = ({ Value t125554 = ({ double t125553 = (j_57748 + b_57750); add(Value(t125553), element(g_57743, (o_57752 + 1.0))); }); (num(t125554) - num(y_57746)); }); double d_57755 = ((dx_57753 * dx_57753) + (dy_57754 * dy_57754));
if ((d_57755 < m3_57749)) {
(void)(m3_57749 = d_57755);
}
}
} }
} }
return Value(m3_57749);
}
// st 47279
Value w9247(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58231 = c[0]; Value ph_58232 = c[1]; 
Value s0_58233 = ({ const Value t126167[] = {s2_58231, Value(7.0)}; call(G.hash_226, undefined, t126167, uint32_t(2)); }); Value s1_58234 = ({ const Value t126168[] = {s2_58231, Value(8.0)}; call(G.hash_226, undefined, t126168, uint32_t(2)); });
return Value(function(w9248, "", 3, {s0_58233, s1_58234, ph_58232}, 2));
}
// function 49957
Value w9406(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_59023 = c.fn->held_()[0]; const double left_59042 = num(c.fn->held_()[1]); const Value X_59041 = c.fn->held_()[2]; const Value e_59039 = c.fn->held_()[3]; const Value time_59026 = c.fn->held_()[4]; const Value here3_59025 = c.fn->held_()[5];   
Value was_59043 = get(get(K_59023, NM(128), SITE(87822)), NM(45), SITE(87823));
(void)({ Value t128904 = get(K_59023, NM(128), SITE(87824)); ({ const double t128903 = (num(was_59043) * num(({ const Value t128902[] = {Value(left_59042), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t128902, uint32_t(3)); }))); set(t128904, NM(45), Value(t128903), SITE(87825)); t128903; }); });
(void)({ const Value t128905 = K_59023; ({ const Value t128906[] = {X_59041, get(e_59039, NM(108), SITE(87826)), ({ Obj* t128907 = object(5); copyInto(t128907, ({ const Value t128908 = K_59023; ({ const Value t128909[] = {get(e_59039, NM(49), SITE(87827))}; invoke(t128908, NM(353), SITE(87828), t128909, uint32_t(1)); }); })); t128907->put(NM(111), Value(((num(time_59026) - num(get(e_59039, NM(1138), SITE(87829)))) * 11.0))); t128907->put(NM(336), Value(true)); t128907->put(NM(114), Value((-num(get(e_59039, NM(84), SITE(87830)))))); t128907->put(NM(847), Value(true)); Value{t128907}; })}; invoke(t128905, NM(125), SITE(87831), t128906, uint32_t(3)); }); });
double m3_59044 = ({ Value t128911 = get(K_59023, NM(181), SITE(87832)); (num(t128911) / num(({ Value t128910 = get(e_59039, NM(108), SITE(87833)); add(t128910, get(K_59023, NM(285), SITE(87834))); }))); }); Value x_59045 = ({ const Value t128912 = K_59023; ({ const Value t128913[] = {X_59041, get(e_59039, NM(108), SITE(87835))}; invoke(t128912, NM(296), SITE(87836), t128913, uint32_t(2)); }); }); Value y_59046 = ({ const Value t128914 = K_59023; ({ const Value t128915[] = {({ const Value t128916 = get(self, NM(4), SITE(87837)); ({ const Value t128917[] = {X_59041}; invoke(t128916, NM(40), SITE(87838), t128917, uint32_t(1)); }); }), get(e_59039, NM(108), SITE(87839))}; invoke(t128914, NM(297), SITE(87840), t128915, uint32_t(2)); }); });
if (less(get(here3_59025, NM(488), SITE(87841)), Value(0.4), 1)) {
{
double s2_59047 = std::fabs(std::sin(((num(time_59026) - num(get(e_59039, NM(1138), SITE(87842)))) * 11.0)));
(void)({ Value t128923 = get(K_59023, NM(128), SITE(87848)); ({ const Value t128922 = ({ const Value t128918 = K_59023; ({ const Value t128919[] = {({ const Value t128920 = K_59023; ({ const Value t128921[] = {get(get(K_59023, NM(171), SITE(87843)), NM(274), SITE(87844)), get(K_59023, NM(1023), SITE(87845)), Value(0.5)}; invoke(t128920, NM(234), SITE(87846), t128921, uint32_t(3)); }); }), Value((0.7 * s2_59047))}; invoke(t128918, NM(233), SITE(87847), t128919, uint32_t(2)); }); }); set(t128923, NM(158), t128922, SITE(87849)); t128922; }); });
(void)({ const double t128924 = 0.9; set(get(K_59023, NM(128), SITE(87850)), NM(162), Value(t128924), SITE(87851)); t128924; });
(void)({ const Value t128925 = get(K_59023, NM(128), SITE(87852)); invoke(t128925, NM(159), SITE(87853), nullptr, uint32_t(0)); });
for (Walk t128926(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t128926.next();) { Value a2_59048 = t128926.now();
{
(void)({ const Value t128927 = get(K_59023, NM(128), SITE(87854)); ({ const Value t128928[] = {add(x_59045, Value(((num(a2_59048) * 0.25) * m3_59044))), Value((num(y_59046) - (0.05 * m3_59044)))}; invoke(t128927, NM(166), SITE(87855), t128928, uint32_t(2)); }); });
(void)({ const Value t128929 = get(K_59023, NM(128), SITE(87856)); ({ const Value t128930[] = {add(x_59045, Value(((num(a2_59048) * 0.5) * m3_59044))), Value((num(y_59046) - ((0.1 + (0.22 * s2_59047)) * m3_59044)))}; invoke(t128929, NM(165), SITE(87857), t128930, uint32_t(2)); }); });
}
}
(void)({ const Value t128931 = get(K_59023, NM(128), SITE(87858)); invoke(t128931, NM(163), SITE(87859), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128932 = was_59043; set(get(K_59023, NM(128), SITE(87860)), NM(45), t128932, SITE(87861)); t128932; });
return undefined;
}
// P22 51066
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value d_60024 = c[0]; 
Value q2_60025 = ({ const Value t130665 = G.paths_1494; ({ const Value t130666[] = {d_60024}; invoke(t130665, NM(176), SITE(89317), t130666, uint32_t(1)); }); });
if (!truthy(q2_60025)) {
(void)({ const Value t130667 = G.paths_1494; ({ const Value t130668[] = {d_60024, (q2_60025 = ({ const Value t130669[] = {d_60024}; construct(global(NM(369), SITE(89318)), t130669, uint32_t(1)); }))}; invoke(t130667, NM(179), SITE(89319), t130668, uint32_t(2)); }); });
}
return q2_60025;
}
// silencer 51466
Value w9532(const Call& c) { Globals& G = *now_; (void)c;     Value p_60207 = c[0]; Value t131038 = c[1]; if (t131038.undef()) t131038 = Value(object()); Value s2_60208 = t131038; 
Value C5_60209 = (truthy(get(s2_60208, NM(1273), SITE(89556))) ? TX(1661) : TX(3822));
(void)({ const Value t131039 = p_60207; ({ const Value t131040[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_60208, NM(1273), SITE(89557))) ? TX(4307) : G.RUST_1498), Value(0.05)}; invoke(t131039, NM(255), SITE(89558), t131040, uint32_t(3)); }); });
(void)({ const Value t131041 = p_60207; ({ const Value t131042[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t131043 = p_60207; ({ const Value t131044[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7006)}), listed({Value(0.6), C5_60209}), listed({Value(1.0), (truthy(get(s2_60208, NM(1273), SITE(89559))) ? TX(7007) : TX(7008))})}; invoke(t131043, NM(236), SITE(89560), t131044, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t131041, NM(126), SITE(89561), t131042, uint32_t(7)); }); });
(void)({ const Value t131045 = p_60207; ({ const Value t131046[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C5_60209, Value(0.055)}; invoke(t131045, NM(255), SITE(89562), t131046, uint32_t(3)); }); });
if (!truthy(get(s2_60208, NM(1273), SITE(89563)))) {
{
(void)({ const Value t131047 = p_60207; ({ const Value t131048[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7009), Value(0.0)}; invoke(t131047, NM(112), SITE(89564), t131048, uint32_t(5)); }); });
(void)({ const Value t131049 = p_60207; ({ const Value t131050[] = {Value(0.12), Value(0.06), Value(0.016), TX(7009), Value(0.0)}; invoke(t131049, NM(112), SITE(89565), t131050, uint32_t(5)); }); });
}
}
return undefined;
}
// function 51694
Value w9557(const Call& c) { (void)c;     Value p3_60302 = c[0]; 
return ({ const Value t131419 = p3_60302; ({ const Value t131420[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7067), Value(0.0)}; invoke(t131419, NM(216), SITE(89759), t131420, uint32_t(6)); }); });
}
// old 54141
Value w9735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60973 = c[0]; 
Value a2_60974 = get(e_60973, NM(2956), SITE(90596)); Value b_60975 = get(self, NM(2956), SITE(90597));
{ double i_60976 = 0.0;
for (; ({ double t132810 = i_60976; less(Value(t132810), lengthOf(b_60975, SITE(90598)), 0); }); (i_60976 = (i_60976 + 1.0))) {
if (((({ Value t132811 = element(a2_60974, i_60976); (num(t132811) - num(element(b_60975, i_60976))); }) > 1.2) || (({ Value t132812 = element(b_60975, i_60976); (num(t132812) - num(element(a2_60974, i_60976))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t132813 = get(e_60973, NM(235), SITE(90599)); (num(t132813) / num(get(e_60973, NM(2957), SITE(90600)))); }) - 1.0)) > 0.012));
}
// function 54205
Value w9738(const Call& c) { (void)c;   const Value turn5_61001 = c.fn->held_()[0]; const Value X_61003 = c.fn->held_()[1]; const Value paint4_61002 = c.fn->held_()[2];   
return ({ const Value t132898[] = {X_61003, paint4_61002}; call(turn5_61001, undefined, t132898, uint32_t(2)); });
}
// constructor 54448
Value w9740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61007 = c[0]; 
(void)({ const Value t132908 = w_61007; set(self, NM(4), t132908, SITE(90693)); t132908; });
(void)({ const Value t132910 = ({ const Value t132909[] = {w_61007}; construct(G.Waters_449, t132909, uint32_t(1)); }); set(self, NM(334), t132910, SITE(90694)); t132910; });
(void)({ const Value t132911 = Value(array()); set(self, NM(329), t132911, SITE(90695)); t132911; });
(void)({ const Value t132912 = get(get(w_61007, NM(78), SITE(90696)), NM(392), SITE(90697)); set(self, NM(372), t132912, SITE(90698)); t132912; });
(void)({ const Value t132915 = ({ const Value t132913 = G.Z3_1696; ({ const Value t132914[] = {Value(function(w9741, "", 0, {}, 2))}; invoke(t132913, NM(16), SITE(90699), t132914, uint32_t(1)); }); }); set(self, NM(611), t132915, SITE(90700)); t132915; });
(void)({ const double t132916 = 0.0; set(self, NM(181), Value(t132916), SITE(90701)); t132916; });
return self;
}
// r 59460
Value w9825(const Call& c) { (void)c;   const Value T4_61555 = c.fn->held_()[0]; const Value e_61556 = c.fn->held_()[1];  Value n3_61558 = c[0]; 
return (equal(n3_61558, Value(3.0)) ? ({ Value t134051 = ({ const Value t134049 = T4_61555; ({ const Value t134050[] = {Value(3.0)}; invoke(t134049, NM(126), SITE(91367), t134050, uint32_t(1)); }); }); add(t134051, Value((num(e_61556) * 0.5))); }) : ({ const Value t134052 = T4_61555; ({ const Value t134053[] = {n3_61558}; invoke(t134052, NM(126), SITE(91368), t134053, uint32_t(1)); }); }));
}
// coaster 60379
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K_62111 = c[0]; Value i_62112 = c[1]; 
const Value t135650 = K_62111; needObject(t135650); Value c2_62113 = get(t135650, NM(128), SITE(92371)); double d_62114 = (truthy(double(i32(num(get(i_62112, NM(106), SITE(92372)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_62115 = 90.0;
if ((({ Value t135651 = element(f9913(0.0, K_62111, i_62112, d_62114), 0.0); less(t135651, Value((num(get(get(K_62111, NM(82), SITE(92373)), NM(7), SITE(92374))) - 260.0)), 0); }) || ({ Value t135652 = element(f9913(0.0, K_62111, i_62112, d_62114), 0.0); less(t135652, add(get(K_62111, NM(300), SITE(92375)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_62120 = ({ const Value t135653[] = {K_62111, Value(160.0)}; call(G.matAt2_1786, undefined, t135653, uint32_t(2)); });
(void)({ const Value t135654 = c2_62113; invoke(t135654, NM(159), SITE(92376), nullptr, uint32_t(0)); });
{ double e_62125 = 0.0;
for (; (e_62125 <= n3_62115); (void)(e_62125 = (e_62125 + 3.0))) {
{
double u_62126 = (e_62125 / n3_62115); const Value t135656 = listOf(f9913(u_62126, K_62111, i_62112, d_62114)); Value x_62127 = element(t135656, 0.0); Value y_62128 = element(t135656, 1.0);
(void)({ const Value t135657 = c2_62113; ({ const Value t135658[] = {x_62127, y_62128}; invoke(t135657, NM(166), SITE(92377), t135658, uint32_t(2)); }); });
(void)({ const Value t135659 = c2_62113; ({ const Value t135660[] = {x_62127, ({ const Value t135661 = K_62111; ({ const Value t135662[] = {({ const Value t135663 = get(K_62111, NM(78), SITE(92378)); ({ const Value t135664[] = {f9911(u_62126, i_62112, d_62114), Value(f9910(u_62126))}; invoke(t135663, NM(53), SITE(92379), t135664, uint32_t(2)); }); }), Value(f9910(u_62126))}; invoke(t135661, NM(297), SITE(92380), t135662, uint32_t(2)); }); })}; invoke(t135659, NM(165), SITE(92381), t135660, uint32_t(2)); }); });
}
} }
(void)({ const Value t135666 = ({ const Value t135665[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_62120, undefined, t135665, uint32_t(1)); }); set(c2_62113, NM(158), t135666, SITE(92382)); t135666; });
(void)({ const double t135667 = 0.8; set(c2_62113, NM(162), Value(t135667), SITE(92383)); t135667; });
(void)({ const Value t135668 = c2_62113; invoke(t135668, NM(163), SITE(92384), nullptr, uint32_t(0)); });
for (Walk t135669(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t135669.next();) { const Value t135670 = listOf(t135669.now()); Value o_62129 = element(t135670, 0.0); Value w_62130 = element(t135670, 1.0); Value q2_62131 = element(t135670, 2.0);
{
(void)({ const Value t135671 = c2_62113; invoke(t135671, NM(159), SITE(92385), nullptr, uint32_t(0)); });
{ double e_62132 = 0.0;
for (; (e_62132 <= n3_62115); (e_62132 = (e_62132 + 1.0))) {
{
const Value t135673 = listOf(f9913((e_62132 / n3_62115), K_62111, i_62112, d_62114)); Value x_62133 = element(t135673, 0.0); Value y_62134 = element(t135673, 1.0);
(void)({ const Value t135674 = c2_62113; const Value t135675 = element(t135674, (truthy(e_62132) ? TX(102) : TX(103))); ({ const Value t135676[] = {x_62133, add(y_62134, o_62129)}; call(t135675, t135674, t135676, uint32_t(2)); }); });
}
} }
(void)({ const Value t135678 = ({ const Value t135677[] = {q2_62131}; call(mat5_62120, undefined, t135677, uint32_t(1)); }); set(c2_62113, NM(158), t135678, SITE(92386)); t135678; });
(void)({ const Value t135679 = w_62130; set(c2_62113, NM(162), t135679, SITE(92387)); t135679; });
(void)({ const Value t135680 = c2_62113; invoke(t135680, NM(163), SITE(92388), nullptr, uint32_t(0)); });
}
}
{
const Value t135687 = listOf(listed({({ const Value t135681 = K_62111; ({ const Value t135682[] = {f9911(0.0, i_62112, d_62114), Value(f9910(0.0))}; invoke(t135681, NM(296), SITE(92389), t135682, uint32_t(2)); }); }), ({ const Value t135683 = K_62111; ({ const Value t135684[] = {({ const Value t135685 = get(K_62111, NM(78), SITE(92390)); ({ const Value t135686[] = {f9911(0.0, i_62112, d_62114), Value(f9910(0.0))}; invoke(t135685, NM(53), SITE(92391), t135686, uint32_t(2)); }); }), Value(f9910(0.0))}; invoke(t135683, NM(297), SITE(92392), t135684, uint32_t(2)); }); })})); Value x_62135 = element(t135687, 0.0); Value y_62136 = element(t135687, 1.0); double m3_62137 = ({ Value t135689 = get(K_62111, NM(181), SITE(92393)); (num(t135689) / num(({ double t135688 = f9910(0.0); add(Value(t135688), get(K_62111, NM(285), SITE(92394))); }))); });
(void)({ Value t135691 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f9914(t135691, ({ const Value t135690[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_62120, undefined, t135690, uint32_t(1)); }), c2_62113, x_62135, d_62114, m3_62137, y_62136, K_62111); });
(void)({ Value t135694 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f9914(t135694, (less(get(K_62111, NM(332), SITE(92395)), Value(0.3), 1) ? ({ const Value t135692[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_62120, undefined, t135692, uint32_t(1)); }) : ({ const Value t135693[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_62120, undefined, t135693, uint32_t(1)); })), c2_62113, x_62135, d_62114, m3_62137, y_62136, K_62111); });
(void)({ Value t135696 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f9914(t135696, ({ const Value t135695[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_62120, undefined, t135695, uint32_t(1)); }), c2_62113, x_62135, d_62114, m3_62137, y_62136, K_62111); });
(void)({ Value t135705 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f9914(t135705, ({ const Value t135697 = K_62111; ({ const Value t135698[] = {({ const Value t135699 = K_62111; ({ const Value t135700[] = {({ const Value t135701 = get(K_62111, NM(171), SITE(92396)); ({ const Value t135702[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t135701, NM(267), SITE(92397), t135702, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t135703 = get(K_62111, NM(171), SITE(92398)); ({ const Value t135704[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t135703, NM(101), SITE(92399), t135704, uint32_t(4)); }); }))))}; invoke(t135699, NM(234), SITE(92400), t135700, uint32_t(3)); }); })}; invoke(t135697, NM(233), SITE(92401), t135698, uint32_t(1)); }); }), c2_62113, x_62135, d_62114, m3_62137, y_62136, K_62111); });
}
if (((less(get(K_62111, NM(102), SITE(92402)), Value(9.0), 1) && less(get(K_62111, NM(102), SITE(92403)), Value(18.5), 0)) && less(get(get(K_62111, NM(120), SITE(92404)), NM(103), SITE(92405)), Value(0.4), 0))) {
{ double e_62144 = 0.0;
for (; (e_62144 < 4.0); (e_62144 = (e_62144 + 1.0))) {
{
double u_62145 = (1.0 - Jmod(({ double t135708 = ({ double t135707 = (num(get(K_62111, NM(123), SITE(92406))) / 34.0); (t135707 + (e_62144 / 4.0)); }); (t135708 + (num(get(i_62112, NM(106), SITE(92407))) * 0.1)); }), 1.0)); const Value t135709 = listOf(f9913(u_62145, K_62111, i_62112, d_62114)); Value x_62146 = element(t135709, 0.0); Value y_62147 = element(t135709, 1.0); double m3_62148 = ({ Value t135711 = get(K_62111, NM(181), SITE(92408)); (num(t135711) / num(({ double t135710 = f9910(u_62145); add(Value(t135710), get(K_62111, NM(285), SITE(92409))); }))); });
(void)({ const Value t135713 = ({ const Value t135712[] = {G.RED8_1782}; call(mat5_62120, undefined, t135712, uint32_t(1)); }); set(c2_62113, NM(25), t135713, SITE(92410)); t135713; });
(void)({ const Value t135714 = c2_62113; ({ const Value t135715[] = {Value((num(x_62146) - (0.8 * m3_62148))), Value((num(y_62147) - (0.45 * m3_62148))), Value((1.6 * m3_62148)), Value((0.5 * m3_62148))}; invoke(t135714, NM(44), SITE(92411), t135715, uint32_t(4)); }); });
for (Walk t135716(listed({Value((-0.35)), Value(0.3)})); t135716.next();) { Value a2_62149 = t135716.now();
{
(void)({ const Value t135720 = ({ const Value t135717[] = {({ Value t135719 = G.SUITS__1800; element(t135719, Jmod(({ double t135718 = (e_62144 * 2.0); (t135718 + double(less(a2_62149, Value(0.0), 1))); }), 6.0)); })}; call(mat5_62120, undefined, t135717, uint32_t(1)); }); set(c2_62113, NM(25), t135720, SITE(92412)); t135720; });
(void)({ const Value t135721 = c2_62113; ({ const Value t135722[] = {Value((num(add(x_62146, Value((num(a2_62149) * m3_62148)))) - (0.2 * m3_62148))), Value((num(y_62147) - (1.2 * m3_62148))), Value((0.42 * m3_62148)), Value((0.8 * m3_62148))}; invoke(t135721, NM(44), SITE(92413), t135722, uint32_t(4)); }); });
(void)({ const Value t135723 = c2_62113; invoke(t135723, NM(159), SITE(92414), nullptr, uint32_t(0)); });
(void)({ const Value t135724 = c2_62113; ({ const Value t135725[] = {add(x_62146, Value((num(a2_62149) * m3_62148))), Value((num(y_62147) - (1.4 * m3_62148))), Value((0.2 * m3_62148)), Value(0.0), Value(G.TAU7_392)}; invoke(t135724, NM(175), SITE(92415), t135725, uint32_t(5)); }); });
(void)({ const Value t135727 = ({ const Value t135726[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_62120, undefined, t135726, uint32_t(1)); }); set(c2_62113, NM(25), t135727, SITE(92416)); t135727; });
(void)({ const Value t135728 = c2_62113; invoke(t135728, NM(161), SITE(92417), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// crag 60517
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62196 = c[0]; Value X_62197 = c[1]; Value z_62198 = c[2]; 
return ({ const Value t135869[] = {({ Value t135872 = ({ const Value t135870[] = {sd_62196, Value((1660.0 + double(i32((num(z_62198) / 700.0)) | i32(0.0)))), Value((num(X_62197) / ((num(z_62198) * 0.5) + 320.0)))}; call(G.noise_227, undefined, t135870, uint32_t(3)); }); add(t135872, Value((0.12 * num(({ const Value t135871[] = {sd_62196, Value(1661.0), Value((num(X_62197) / ((num(z_62198) * 0.06) + 40.0)))}; call(G.noise_227, undefined, t135871, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_225, undefined, t135869, uint32_t(3)); });
}
// mat5 60550
Value f9938(Value q2_62252, Value a2_62253, Value css12_62247, Value mixc16_62248, Value K_62245, Value z_62246, Value L3_62249, double dark5_62250) { if (missing(a2_62253)) a2_62253 = Value(1.0); 
return ({ const Value t135917[] = {({ const Value t135918[] = {({ const Value t135919 = K_62245; ({ const Value t135920[] = {z_62246, ({ const Value t135921 = L3_62249; ({ const Value t135922[] = {q2_62252}; invoke(t135921, NM(267), SITE(92514), t135922, uint32_t(1)); }); })}; invoke(t135919, NM(284), SITE(92515), t135920, uint32_t(2)); }); }), get(L3_62249, NM(78), SITE(92516)), Value(dark5_62250)}; call(mixc16_62248, undefined, t135918, uint32_t(3)); }), a2_62253}; call(css12_62247, undefined, t135917, uint32_t(2)); });
}
Value w9938(const Call& c) { (void)c; const Value css12_62247 = c.fn->held_()[0]; const Value mixc16_62248 = c.fn->held_()[1]; const Value K_62245 = c.fn->held_()[2]; const Value z_62246 = c.fn->held_()[3]; const Value L3_62249 = c.fn->held_()[4]; const double dark5_62250 = num(c.fn->held_()[5]); return Value(f9938(c[0], c[1], css12_62247, mixc16_62248, K_62245, z_62246, L3_62249, dark5_62250)); }
// high4 60650
double f9958(double i_62351, double e_62352, Value d_62340, Value sd_62291, Value i0_62285, double m3_62294) { Globals& G = *now_; 
return (({ double t136134 = Jmin(1.0, (num(element(d_62340, i_62351)) * 5.0)); (t136134 * (5.0 + (8.0 * num(({ const Value t136133[] = {sd_62291, Value(1706.0), add(i0_62285, Value(i_62351)), Value(e_62352)}; call(G.hash_226, undefined, t136133, uint32_t(4)); }))))); }) * m3_62294);
}
// up6 60653
Value f9960(double i_62358, Value Y_62290, Value D9_62341, Box* e_62353, double R3_62343) { 
return ({ Value t136137 = element(Y_62290, i_62358); add(t136137, Value((({ Value t136136 = element(D9_62341, i_62358); (num(t136136) * num(e_62353->v)); }) / R3_62343))); });
}
// wrestling 61388
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value K_62624 = c[0]; Value q2_62625 = c[1]; Value T4_62626 = c[2]; 
if (!truthy(({ const Value t136643[] = {K_62624}; call(G.out4_1856, undefined, t136643, uint32_t(1)); }))) {
return undefined;
}
Value P14_62627 = f126(K_62624, T4_62626, undefined);
(void)({ const Value t136644 = P14_62627; ({ const Value t136645[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t136644, NM(248), SITE(92999), t136645, uint32_t(5)); }); });
{ double e_62629 = 0.0;
for (; (e_62629 < 9.0); (e_62629 = (e_62629 + 1.0))) {
(void)({ const Value t136647[] = {K_62624, q2_62625, Value(({ double t136648 = ((-8.0) + (e_62629 * 0.8)); (t136648 + ((e_62629 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1288), {Value(((e_62629 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_62624, NM(123), SITE(93000))), 9.0) > 7.4) ? TX(959) : ((Jmod(e_62629, 3.0) == 0.0) ? TX(866) : TX(61)))}), Value(e_62629)}; call(G.one3_1859, undefined, t136647, uint32_t(5)); });
} }
double u_62628 = (std::sin((num(get(K_62624, NM(123), SITE(93001))) * 1.1)) * 0.25);
(void)({ const Value t136649 = K_62624; ({ const Value t136650[] = {Value(((num(get(q2_62625, NM(77), SITE(93002))) - 0.42) + u_62628)), get(q2_62625, NM(108), SITE(93003)), ({ Obj* t136651 = object(5); copyInto(t136651, ({ const Value t136652 = K_62624; ({ const Value t136653[] = {get(q2_62625, NM(110), SITE(93004))}; invoke(t136652, NM(353), SITE(93005), t136653, uint32_t(1)); }); })); t136651->put(NM(130), TX(7371)); t136651->put(NM(131), TX(7372)); t136651->put(NM(114), Value(1.0)); t136651->put(NM(113), TX(625)); Value{t136651}; })}; invoke(t136649, NM(125), SITE(93006), t136650, uint32_t(3)); }); });
(void)({ const Value t136654 = K_62624; ({ const Value t136655[] = {add(add(get(q2_62625, NM(77), SITE(93007)), Value(0.5)), Value(u_62628)), get(q2_62625, NM(108), SITE(93008)), ({ Obj* t136656 = object(5); copyInto(t136656, ({ const Value t136657 = K_62624; ({ const Value t136658[] = {add(get(q2_62625, NM(110), SITE(93009)), Value(4.0))}; invoke(t136657, NM(353), SITE(93010), t136658, uint32_t(1)); }); })); t136656->put(NM(130), TX(7373)); t136656->put(NM(131), TX(7372)); t136656->put(NM(114), Value((-1.0))); t136656->put(NM(113), TX(625)); Value{t136656}; })}; invoke(t136654, NM(125), SITE(93011), t136655, uint32_t(3)); }); });
return undefined;
}
// cypress 61902
Value w10075(const Call& c) { (void)c;     Value set7_62807 = c[0]; Value h4_62808 = c[1]; Value S37_62809 = c[2]; 
return ({ const Value t137002[] = {Value(4.0), Value(function(w10076, "", 1, {h4_62808}, 2))}; call(set7_62807, undefined, t137002, uint32_t(2)); });
}
// rider4 63260
Value w10187(const Call& c) { Globals& G = *now_; (void)c;     Value K_63427 = c[0]; Value X_63428 = c[1]; Value z_63429 = c[2]; Value dir_63430 = c[3]; Value seed2_63431 = c[4]; Value walk5_63432 = c[5]; 
double m3_63433 = ({ Value t138871 = get(K_63427, NM(181), SITE(94339)); (num(t138871) / num(add(z_63429, get(K_63427, NM(285), SITE(94340))))); }); Value x_63434 = ({ const Value t138872 = K_63427; ({ const Value t138873[] = {X_63428, z_63429}; invoke(t138872, NM(296), SITE(94341), t138873, uint32_t(2)); }); }); Value y_63435 = ({ const Value t138874 = K_63427; ({ const Value t138875[] = {({ const Value t138876 = get(K_63427, NM(78), SITE(94342)); ({ const Value t138877[] = {X_63428, z_63429}; invoke(t138876, NM(53), SITE(94343), t138877, uint32_t(2)); }); }), z_63429}; invoke(t138874, NM(297), SITE(94344), t138875, uint32_t(2)); }); }); Value P14_63436 = ({ const Value t138878[] = {K_63427, x_63434, y_63435, Value(m3_63433), ({ const Value t138879 = K_63427; ({ const Value t138880[] = {get(K_63427, NM(48), SITE(94345)), Value(0.85)}; invoke(t138879, NM(233), SITE(94346), t138880, uint32_t(2)); }); }), dir_63430}; call(G.pen4_1892, undefined, t138878, uint32_t(6)); }); Value o_63437 = ({ const Value t138881 = K_63427; ({ const Value t138882[] = {seed2_63431}; invoke(t138881, NM(353), SITE(94347), t138882, uint32_t(1)); }); }); double bob_63439 = (equal(walk5_63432, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk5_63432) * 2.0)))); const Value t138883 = K_63427; needObject(t138883); Value c2_63440 = get(t138883, NM(128), SITE(94348));
(void)({ const Value t138884 = K_63427; ({ const Value t138885[] = {TX(1942), X_63428, z_63429, made(SHAPE(453), {dir_63430, walk5_63432, Value(((equal(walk5_63432, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_63427, NM(123), SITE(94349))) * 0.13)), seed2_63431))) > 0.3)) ? 1.0 : 0.0)), ({ Value t138886 = listed({TX(7444), TX(441), TX(7445), TX(7446)}); element(t138886, Jmod(num(seed2_63431), 4.0)); }), TX(7447), add(Value((num(get(K_63427, NM(123), SITE(94350))) * 1.4)), seed2_63431)})}; invoke(t138884, NM(946), SITE(94351), t138885, uint32_t(4)); }); });
(void)({ const Value t138887 = TX(82); set(c2_63440, NM(157), t138887, SITE(94352)); t138887; });
Value leg3_63441 = listed({listed({Value(0.02), Value((1.66 + bob_63439))}), listed({Value(0.26), Value((1.22 + bob_63439))}), listed({Value(0.14), Value((0.82 + bob_63439))}), listed({Value(0.3), Value((0.8 + bob_63439))})}); double w_63442 = Jmax(1.3, (0.15 * m3_63433));
(void)({ const Value t138888 = P14_63436; ({ const Value t138889[] = {listed({leg3_63441}), ({ const Value t138890 = K_63427; ({ const Value t138891[] = {get(K_63427, NM(48), SITE(94353)), Value(0.8)}; invoke(t138890, NM(233), SITE(94354), t138891, uint32_t(2)); }); }), Value((w_63442 + 1.4))}; invoke(t138888, NM(246), SITE(94355), t138889, uint32_t(3)); }); });
(void)({ const Value t138892 = P14_63436; ({ const Value t138893[] = {listed({leg3_63441}), f10188(get(o_63437, NM(131), SITE(94356)), K_63427, z_63429), Value(w_63442)}; invoke(t138892, NM(246), SITE(94357), t138893, uint32_t(3)); }); });
(void)({ const Value t138894 = P14_63436; ({ const Value t138895[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_63439))}), listed({Value(0.03), Value((2.2 + bob_63439))})})}), f10188(get(o_63437, NM(130), SITE(94358)), K_63427, z_63429), Value(Jmax(2.0, (0.26 * m3_63433)))}; invoke(t138894, NM(246), SITE(94359), t138895, uint32_t(3)); }); });
(void)({ const Value t138896 = P14_63436; ({ const Value t138897[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_63439))}), listed({Value(0.2), Value((1.86 + bob_63439))}), listed({Value(0.46), Value((1.84 + bob_63439))})})}), f10188(get(o_63437, NM(130), SITE(94360)), K_63427, z_63429), Value(Jmax(1.1, (0.1 * m3_63433)))}; invoke(t138896, NM(246), SITE(94361), t138897, uint32_t(3)); }); });
(void)({ const Value t138898 = P14_63436; ({ const Value t138899[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_63439))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t138900 = K_63427; ({ const Value t138901[] = {get(K_63427, NM(48), SITE(94362)), Value(0.6)}; invoke(t138900, NM(233), SITE(94363), t138901, uint32_t(2)); }); }), Value(0.7)}; invoke(t138898, NM(246), SITE(94364), t138899, uint32_t(3)); }); });
(void)({ const Value t138902 = P14_63436; ({ const Value t138903[] = {Value(0.05), Value((2.4 + bob_63439)), Value(0.125), f10188(get(o_63437, NM(133), SITE(94365)), K_63427, z_63429)}; invoke(t138902, NM(231), SITE(94366), t138903, uint32_t(4)); }); });
(void)({ const Value t138904 = P14_63436; ({ const Value t138905[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_63439))}), listed({Value((-0.08)), Value((2.47 + bob_63439))}), listed({Value((-0.06)), Value((2.66 + bob_63439))}), listed({Value(0.14), Value((2.66 + bob_63439))}), listed({Value(0.17), Value((2.47 + bob_63439))}), listed({Value(0.32), Value((2.45 + bob_63439))}), listed({Value(0.3), Value((2.42 + bob_63439))}), listed({Value((-0.18)), Value((2.42 + bob_63439))})}), f10188(({ Value t138906 = G.HATS2_1930; element(t138906, Jmod(num(seed2_63431), 4.0)); }), K_63427, z_63429), Value((m3_63433 > 6.0))}; invoke(t138904, NM(245), SITE(94367), t138905, uint32_t(3)); }); });
(void)({ const Value t138907 = TX(666); set(c2_63440, NM(157), t138907, SITE(94368)); t138907; });
return undefined;
}
// shoetree 63525
Value w10229(const Call& c) { Globals& G = *now_; (void)c;     Value K_63654 = c[0]; Value q2_63655 = c[1]; Value T4_63656 = c[2]; 
Value P14_63657 = ({ const Value t139510[] = {K_63654, q2_63655, T4_63656}; call(G.straight_1929, undefined, t139510, uint32_t(3)); }); const Value t139511 = K_63654; needObject(t139511); Value c2_63658 = get(t139511, NM(128), SITE(94801)); Value wood4_63659 = ({ const Value t139512 = T4_63656; ({ const Value t139513[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t139512, NM(161), SITE(94802), t139513, uint32_t(1)); }); });
(void)({ const Value t139514 = T4_63656; ({ const Value t139515[] = {get(T4_63656, NM(7), SITE(94803)), get(T4_63656, NM(8), SITE(94804)), Value(3.4)}; invoke(t139514, NM(315), SITE(94805), t139515, uint32_t(3)); }); });
Value B12_63660 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t139516 = TX(82); set(c2_63658, NM(157), t139516, SITE(94806)); t139516; });
(void)({ const Value t139517 = P14_63657; ({ const Value t139518[] = {listed({({ const Value t139519 = element(B12_63660, 0.0); ({ const Value t139520[] = {Value(0.0), Value(3.0)}; invoke(t139519, NM(211), SITE(94807), t139520, uint32_t(2)); }); })}), wood4_63659, Value(Jmax(3.0, (0.5 * num(get(T4_63656, NM(235), SITE(94808))))))}; invoke(t139517, NM(246), SITE(94809), t139518, uint32_t(3)); }); });
(void)({ const Value t139521 = P14_63657; ({ const Value t139522[] = {B12_63660, wood4_63659, Value(Jmax(1.5, (0.16 * num(get(T4_63656, NM(235), SITE(94810))))))}; invoke(t139521, NM(246), SITE(94811), t139522, uint32_t(3)); }); });
(void)({ const Value t139523 = TX(666); set(c2_63658, NM(157), t139523, SITE(94812)); t139523; });
{ double j_63661 = 0.0;
for (; (j_63661 < 34.0); (j_63661 = (j_63661 + 1.0))) {
{
Value b_63662 = element(B12_63660, Jmod(j_63661, 7.0)); double e_63663 = double(i32((1.0 + ({ Value t139527 = ({ const Value t139525 = T4_63656; ({ const Value t139526[] = {Value((10.0 + j_63661))}; invoke(t139525, NM(126), SITE(94813), t139526, uint32_t(1)); }); }); (num(t139527) * (num(lengthOf(b_63662, SITE(94814))) - 1.0)); }))) | i32(0.0)); Value u_63664 = ({ const Value t139528 = T4_63656; ({ const Value t139529[] = {Value((50.0 + j_63661))}; invoke(t139528, NM(126), SITE(94815), t139529, uint32_t(1)); }); }); Value a2_63665 = ({ const Value t139530[] = {element(element(b_63662, (e_63663 - 1.0)), 0.0), element(({ const Value t139531 = element(b_63662, e_63663); truthy(t139531) ? t139531 : element(b_63662, (e_63663 - 1.0)); }), 0.0), u_63664}; call(G.mix3_223, undefined, t139530, uint32_t(3)); }); Value h4_63666 = ({ const Value t139532[] = {element(element(b_63662, (e_63663 - 1.0)), 1.0), element(({ const Value t139533 = element(b_63662, e_63663); truthy(t139533) ? t139533 : element(b_63662, (e_63663 - 1.0)); }), 1.0), u_63664}; call(G.mix3_223, undefined, t139532, uint32_t(3)); }); double l_63667 = (0.25 + (0.5 * num(({ const Value t139534 = T4_63656; ({ const Value t139535[] = {Value((90.0 + j_63661))}; invoke(t139534, NM(126), SITE(94816), t139535, uint32_t(1)); }); }))));
if (less(h4_63666, Value(1.8), 0)) {
continue;
}
double sw_63668 = (0.06 * std::sin(({ double t139536 = (num(get(K_63654, NM(123), SITE(94817))) * 1.3); (t139536 + j_63661); })));
(void)({ const Value t139537 = P14_63657; ({ const Value t139538[] = {listed({listed({listed({a2_63665, h4_63666}), listed({add(a2_63665, Value(sw_63668)), Value((num(h4_63666) - l_63667))})})}), ({ const Value t139539 = K_63654; ({ const Value t139540[] = {G.BLACK8_1887, Value(0.4)}; invoke(t139539, NM(233), SITE(94818), t139540, uint32_t(2)); }); }), Value(0.6)}; invoke(t139537, NM(246), SITE(94819), t139538, uint32_t(3)); }); });
(void)({ const Value t139541 = P14_63657; ({ const Value t139542[] = {listed({listed({Value((num(add(a2_63665, Value(sw_63668))) - 0.07)), Value((num(h4_63666) - l_63667))}), listed({Value((num(add(a2_63665, Value(sw_63668))) - 0.07)), Value(((num(h4_63666) - l_63667) - 0.2))}), listed({add(add(a2_63665, Value(sw_63668)), Value(0.22)), Value(((num(h4_63666) - l_63667) - 0.2))}), listed({add(add(a2_63665, Value(sw_63668)), Value(0.2)), Value(((num(h4_63666) - l_63667) - 0.12))}), listed({add(add(a2_63665, Value(sw_63668)), Value(0.06)), Value((num(h4_63666) - l_63667))})}), ({ const Value t139543 = T4_63656; ({ const Value t139544[] = {({ Value t139547 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t139547, double(i32((num(({ const Value t139545 = T4_63656; ({ const Value t139546[] = {Value((130.0 + j_63661))}; invoke(t139545, NM(126), SITE(94820), t139546, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139543, NM(161), SITE(94821), t139544, uint32_t(1)); }); }), Value(false)}; invoke(t139541, NM(245), SITE(94822), t139542, uint32_t(3)); }); });
}
} }
return undefined;
}
// badlands 63873
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value X_63828 = c[0]; Value z_63829 = c[1]; Value base10_63830 = c[2]; Value k_63831 = c[3]; Value sd_63832 = c[4]; 
double off3_63833 = Jmax(0.0, (num(z_63829) - 36.0)); double R3_63834 = (0.5 + (0.5 * num(({ const Value t139885[] = {sd_63832, add(Value(1430.0), k_63831), Value((num(X_63828) / ((num(z_63829) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t139885, uint32_t(3)); }))));
if (less(z_63829, Value(60.0), 0)) {
return base10_63830;
}
if (less(z_63829, Value(5000.0), 1)) {
return ({ const Value t139887 = ({ const Value t139886[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1949, undefined, t139886, uint32_t(3)); }); ({ const Value t139888[] = {X_63828, z_63829, base10_63830, k_63831, sd_63832}; call(t139887, undefined, t139888, uint32_t(5)); }); });
}
Value on13_63835 = ({ const Value t139889[] = {({ const Value t139890[] = {sd_63832, Value((1435.0 + (less(z_63829, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_63828) / (900.0 + (num(z_63829) * 0.4))))}; call(G.noise_227, undefined, t139890, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_225, undefined, t139889, uint32_t(3)); }); double w_63836 = (less(z_63829, Value(120.0), 0) ? 26.0 : ((num(z_63829) * 0.16) + 22.0)); double h4_63837 = (less(z_63829, Value(120.0), 0) ? 3.0 : (less(z_63829, Value(200.0), 0) ? 8.0 : (less(z_63829, Value(300.0), 0) ? 19.0 : (less(z_63829, Value(600.0), 0) ? 36.0 : (less(z_63829, Value(1200.0), 0) ? 62.0 : (less(z_63829, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t139893 = add(base10_63830, Value((off3_63833 * 0.004))); add(t139893, Value((({ double t139892 = ((h4_63837 * 0.1) + (h4_63837 * num(({ const Value t139891[] = {sd_63832, Value((1770.0 + (num(k_63831) * 3.0))), X_63828, Value(w_63836)}; call(G.cone3_1948, undefined, t139891, uint32_t(4)); })))); (t139892 * (0.12 + (0.88 * num(on13_63835)))); }) * (0.6 + (0.5 * R3_63834))))); });
}
// function 64433
Value w10305(const Call& c) { (void)c;   const Value q2_64014 = c.fn->held_()[0];  Value o_64017 = c[0]; 
return Value(((std::fabs(({ Value t140148 = get(o_64017, NM(77), SITE(95119)); (num(t140148) - num(get(q2_64014, NM(77), SITE(95120)))); })) < 170.0) || ({ Value t140149 = get(o_64017, NM(85), SITE(95121)); equal(t140149, get(q2_64014, NM(85), SITE(95122))); })));
}
// function 65898
Value w10407(const Call& c) { (void)c;     Value q2_64381 = c[0]; 
return ({ Value t140780 = element(q2_64381, 1.0); add(t140780, element(q2_64381, 3.0)); });
}
// function 66641
Value w10471(const Call& c) { (void)c;   const Value b_64810 = c.fn->held_()[0];  Value __64811 = c[0]; Value e_64812 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_64812) * 3.0))), Value((equal(b_64810, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_64812) * 3.0))), add(b_64810, Value(0.9))})});
}
// stonepier 66656
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value K_64817 = c[0]; Value i_64818 = c[1]; Value T4_64819 = c[2]; 
Value o_64820 = ({ const Value t142109[] = {K_64817, i_64818, T4_64819, Value(0.0), Value(1.0)}; call(G.afloat2_1770, undefined, t142109, uint32_t(5)); });
if (!truthy(o_64820)) {
return undefined;
}
Value P14_64821 = ({ const Value t142110[] = {K_64817, get(o_64820, NM(830), SITE(96340))}; call(G.kit3_2042, undefined, t142110, uint32_t(2)); });
(void)({ const Value t142111 = P14_64821; ({ const Value t142112[] = {({ const Value t142113 = global(NM(154), SITE(96341)); ({ const Value t142114[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10474, "", 2, {}, 2))}; invoke(t142113, NM(100), SITE(96342), t142114, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t142111, NM(246), SITE(96343), t142112, uint32_t(3)); }); });
(void)({ const Value t142115 = P14_64821; ({ const Value t142116[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t142115, NM(82), SITE(96344), t142116, uint32_t(5)); }); });
(void)({ const Value t142117 = P14_64821; ({ const Value t142118[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t142117, NM(82), SITE(96345), t142118, uint32_t(5)); }); });
(void)({ const Value t142119 = P14_64821; ({ const Value t142120[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t142121 = P14_64821; ({ const Value t142122[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t142121, NM(249), SITE(96346), t142122, uint32_t(1)); }); })}; invoke(t142119, NM(245), SITE(96347), t142120, uint32_t(2)); }); });
for (Walk t142123(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t142123.next();) { const Value t142124 = listOf(t142123.now()); Value a2_64824 = element(t142124, 0.0); Value q2_64825 = element(t142124, 1.0);
{
double b_64826 = (0.08 * std::sin(num(add(get(K_64817, NM(123), SITE(96348)), a2_64824))));
(void)({ const Value t142125 = P14_64821; ({ const Value t142126[] = {listed({listed({Value((num(a2_64824) - 2.6)), Value(b_64826)}), listed({Value((num(a2_64824) - 2.8)), Value((0.9 + b_64826))}), listed({add(a2_64824, Value(2.0)), Value((0.9 + b_64826))}), listed({add(a2_64824, Value(3.2)), Value((1.0 + b_64826))}), listed({add(a2_64824, Value(2.4)), Value(b_64826)})}), q2_64825}; invoke(t142125, NM(245), SITE(96349), t142126, uint32_t(2)); }); });
(void)({ const Value t142127 = P14_64821; ({ const Value t142128[] = {listed({listed({Value((num(a2_64824) - 0.2)), Value((0.9 + b_64826))}), listed({a2_64824, Value((1.6 + b_64826))}), listed({add(a2_64824, Value(0.8)), Value((0.9 + b_64826))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t142127, NM(245), SITE(96350), t142128, uint32_t(2)); }); });
(void)({ const Value t142129[] = {K_64817, P14_64821, Value((num(a2_64824) - 2.6)), add(a2_64824, Value(2.6)), Value(0.6)}; call(G.mirror_405, undefined, t142129, uint32_t(5)); });
}
}
if (truthy(({ const Value t142130[] = {K_64817}; call(G.day6_2043, undefined, t142130, uint32_t(1)); }))) {
{
(void)({ const Value t142131 = P14_64821; ({ const Value t142132[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t142131, NM(82), SITE(96351), t142132, uint32_t(5)); }); });
(void)({ const Value t142133[] = {K_64817, get(i_64818, NM(108), SITE(96352)), ({ const Value t142134 = P14_64821; ({ const Value t142135[] = {Value((-7.0))}; invoke(t142134, NM(83), SITE(96353), t142135, uint32_t(1)); }); }), ({ const Value t142136 = P14_64821; ({ const Value t142137[] = {Value(1.4)}; invoke(t142136, NM(241), SITE(96354), t142137, uint32_t(1)); }); }), get(i_64818, NM(106), SITE(96355)), made(SHAPE(4), {TX(866), Value((-1.0))})}; call(G.manAt_2069, undefined, t142133, uint32_t(6)); });
}
}
(void)({ const double t142138 = 1.0; set(get(K_64817, NM(128), SITE(96356)), NM(45), Value(t142138), SITE(96357)); t142138; });
return undefined;
}
// function 67085
Value w10516(const Call& c) { (void)c;   const Value K_65087 = c.fn->held_()[0]; const Value i_65088 = c.fn->held_()[1];  Value X_65098 = c[0]; 
return ({ const Value t142895 = get(K_65087, NM(78), SITE(96769)); ({ const Value t142896[] = {X_65098, Value((num(get(i_65088, NM(108), SITE(96770))) - 1.0))}; invoke(t142895, NM(53), SITE(96771), t142896, uint32_t(2)); }); });
}
// day7 67202
Value w10530(const Call& c) { (void)c;     Value K_65160 = c[0]; 
return Value(less(get(get(K_65160, NM(171), SITE(96901)), NM(352), SITE(96902)), Value((-2.0)), 1));
}
// busker 67648
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_65478 = c[0]; Value q2_65479 = c[1]; Value T4_65480 = c[2]; 
if (less(get(get(K_65478, NM(120), SITE(97361)), NM(103), SITE(97362)), Value(0.3), 1)) {
return undefined;
}
Value P14_65481 = f126(K_65478, T4_65480, undefined);
(void)({ const Value t143753[] = {K_65478, q2_65479, Value(0.0), made(SHAPE(1603), {Value(1.0), TX(625), Value(2.0), TX(7409)})}; call(G.one4_2068, undefined, t143753, uint32_t(4)); });
(void)({ const Value t143754 = P14_65481; ({ const Value t143755[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t143754, NM(248), SITE(97363), t143755, uint32_t(5)); }); });
(void)({ const Value t143756 = P14_65481; ({ const Value t143757[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t143756, NM(246), SITE(97364), t143757, uint32_t(3)); }); });
(void)({ const Value t143758 = P14_65481; ({ const Value t143759[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143758, NM(82), SITE(97365), t143759, uint32_t(5)); }); });
(void)({ const Value t143760 = P14_65481; ({ const Value t143761[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t143760, NM(245), SITE(97366), t143761, uint32_t(2)); }); });
{ double e_65482 = 0.0;
for (; (e_65482 < 3.0); (e_65482 = (e_65482 + 1.0))) {
(void)({ const Value t143763[] = {K_65478, q2_65479, Value((3.0 + (e_65482 * 1.0))), made(SHAPE(187), {Value((-1.0)), ((e_65482 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((1.0 + e_65482))}; call(G.one4_2068, undefined, t143763, uint32_t(5)); });
} }
return undefined;
}
// oldwreck 67842
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_65585 = c[0]; Value q2_65586 = c[1]; Value T4_65587 = c[2]; 
if (!truthy(({ const Value t144059[] = {K_65585, q2_65586}; call(G.byWater_2063, undefined, t144059, uint32_t(2)); }))) {
return undefined;
}
Value P14_65588 = f126(K_65585, T4_65587, undefined);
(void)({ const Value t144060 = P14_65588; ({ const Value t144061[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t144060, NM(245), SITE(97541), t144061, uint32_t(2)); }); });
(void)({ const Value t144062 = P14_65588; ({ const Value t144063[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t144062, NM(245), SITE(97542), t144063, uint32_t(2)); }); });
(void)({ const Value t144064 = P14_65588; ({ const Value t144065[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t144064, NM(245), SITE(97543), t144065, uint32_t(3)); }); });
(void)({ const Value t144066 = P14_65588; ({ const Value t144067[] = {({ const Value t144068 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t144069[] = {Value(function(w10607, "", 1, {}, 2))}; invoke(t144068, NM(16), SITE(97544), t144069, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t144066, NM(246), SITE(97545), t144067, uint32_t(3)); }); });
(void)({ const Value t144070 = P14_65588; ({ const Value t144071[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t144070, NM(245), SITE(97546), t144071, uint32_t(3)); }); });
if (truthy(({ const Value t144075 = ({ const Value t144072[] = {K_65585}; call(G.out5_2065, undefined, t144072, uint32_t(1)); }); !truthy(t144075) ? t144075 : Value(less(({ const Value t144073 = T4_65587; ({ const Value t144074[] = {Value(1.0)}; invoke(t144073, NM(126), SITE(97547), t144074, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t144076[] = {K_65585, q2_65586, Value((-6.4)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t144076, uint32_t(4)); });
}
return undefined;
}
// R3 68023
Value f10629(Value l_65699) { 
return ({ const Value t144339 = l_65699; ({ const Value t144340[] = {Value(function(w10630, "", 1, {}, 2))}; invoke(t144339, NM(16), SITE(97706), t144340, uint32_t(1)); }); });
}
// ranger 68183
Value w10647(const Call& c) { Globals& G = *now_; (void)c;     Value K_65799 = c[0]; Value q2_65800 = c[1]; Value T4_65801 = c[2]; 
(void)({ const Value t144581[] = {K_65799, q2_65800, Value((-4.6)), TX(2056), Value(4.9), TX(2097)}; call(G.lying2_2073, undefined, t144581, uint32_t(6)); });
(void)({ const Value t144582[] = {K_65799, q2_65800, Value(0.2), made(SHAPE(1699), {Value(1.0), Value(2.0), TX(7869), TX(7870), TX(7871), TX(625)})}; call(G.one4_2068, undefined, t144582, uint32_t(4)); });
{ double e_65802 = 0.0;
for (; (e_65802 < 4.0); (e_65802 = (e_65802 + 1.0))) {
(void)({ const Value t144584[] = {K_65799, q2_65800, Value((2.0 + (e_65802 * 0.9))), made(SHAPE(1672), {Value((-1.0)), Value((((e_65802 == 1.0) || (e_65802 == 3.0)) ? 0.7 : 1.0)), ((e_65802 == 2.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((e_65802 + 1.0))}; call(G.one4_2068, undefined, t144584, uint32_t(5)); });
} }
return undefined;
}
// LIGHTS 69213
Value w10738(const Call& c) { (void)c;      
return Value(function(w10739, "", 1, {}, 2));
}
// gum 69833
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66575 = c[0]; 
Value L3_66577 = Value(array()); Value W8_66578 = listed({({ const Value t146409[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2119, undefined, t146409, uint32_t(6)); }), ({ const Value t146410[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2119, undefined, t146410, uint32_t(6)); })});
{ double i_66580 = 0.0;
for (; (i_66580 < 7.0); (i_66580 = (i_66580 + 1.0))) {
{
double y_66581 = (0.42 + (i_66580 * 0.08)); double d_66582 = (truthy(double(i32(i_66580) & i32(1.0))) ? 1.0 : (-1.0)); double x_66583 = ({ double t146412 = (d_66582 * (0.1 + (0.1 * num(f10778(i_66580, s2_66575))))); (t146412 * (1.0 - (i_66580 * 0.06))); });
(void)({ const Value t146413 = W8_66578; ({ const Value t146414[] = {({ const Value t146415[] = {Value(0.02), Value((y_66581 - 0.08)), Value(x_66583), Value(y_66581), Value(0.009), Value(0.004)}; call(G.stick2_2119, undefined, t146415, uint32_t(6)); })}; invoke(t146413, NM(2), SITE(98935), t146414, uint32_t(1)); }); });
(void)({ const Value t146416 = L3_66577; ({ const Value t146417[] = {({ const Value t146418[] = {Value(({ double t146419 = (num(s2_66575) * 5.0); (t146419 + i_66580); })), Value(x_66583), Value((y_66581 + 0.03)), Value((0.11 + (0.05 * num(f10778((20.0 + i_66580), s2_66575))))), Value((0.07 + (0.03 * num(f10778((30.0 + i_66580), s2_66575))))), Value(10.0), Value(0.2)}; call(G.lobe_2120, undefined, t146418, uint32_t(7)); })}; invoke(t146416, NM(2), SITE(98936), t146417, uint32_t(1)); }); });
}
} }
(void)({ const Value t146420 = L3_66577; ({ const Value t146421[] = {({ const Value t146422[] = {Value(((num(s2_66575) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2120, undefined, t146422, uint32_t(7)); })}; invoke(t146420, NM(2), SITE(98937), t146421, uint32_t(1)); }); });
return ({ const Value t146423[] = {({ const Value t146424[] = {L3_66577, W8_66578}; call(G.many2_2118, undefined, t146424, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2122, undefined, t146423, uint32_t(2)); });
}
// function 70793
Value w10938(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67257 = c.fn->held_()[0]; const Value q2_67258 = c.fn->held_()[1]; const Value T4_67259 = c.fn->held_()[2];   
{ double j_67264 = 0.0;
for (; (j_67264 < 2.0); (j_67264 = (j_67264 + 1.0))) {
(void)({ const Value t147927 = K_67257; ({ const Value t147928[] = {Value(({ double t147929 = (num(get(q2_67258, NM(77), SITE(99787))) - 1.5); (t147929 + (j_67264 * 3.0)); })), get(q2_67258, NM(108), SITE(99788)), ({ Obj* t147930 = object(3); copyInto(t147930, ({ const Value t147931 = K_67257; ({ const Value t147932[] = {({ Value t147933 = get(q2_67258, NM(110), SITE(99789)); add(t147933, Value(j_67264)); })}; invoke(t147931, NM(353), SITE(99790), t147932, uint32_t(1)); }); })); t147930->put(NM(113), TX(866)); t147930->put(NM(114), Value((truthy(j_67264) ? (-1.0) : 1.0))); Value{t147930}; })}; invoke(t147927, NM(125), SITE(99791), t147928, uint32_t(3)); }); });
} }
(void)({ const Value t147934[] = {K_67257, q2_67258, made(SHAPE(1738), {({ Value t147937 = listed({TX(1959), TX(2056), TX(1284)}); element(t147937, double(i32((num(({ const Value t147935 = T4_67259; ({ const Value t147936[] = {Value(3.0)}; invoke(t147935, NM(126), SITE(99792), t147936, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67258, NM(77), SITE(99793)), Value(6.0)), Value(4.8), TX(7987)})}; call(G.van_2175, undefined, t147934, uint32_t(3)); });
return undefined;
}
// function 71001
Value w10961(const Call& c) { (void)c;   const Value K_67374 = c.fn->held_()[0]; const Value i_67375 = c.fn->held_()[1]; const double n3_67377 = num(c.fn->held_()[2]); const Value T4_67376 = c.fn->held_()[3];   
{ double j_67394 = 0.0;
for (; (j_67394 < 4.0); (j_67394 = (j_67394 + 1.0))) {
{
double u_67395 = ({ double t148239 = (num(get(K_67374, NM(123), SITE(99996))) * 0.06); (t148239 + j_67394); });
(void)({ const Value t148240 = K_67374; ({ const Value t148241[] = {({ Value t148243 = add(({ Value t148242 = get(i_67375, NM(77), SITE(99997)); add(t148242, Value(f10958(1.0, n3_67377, T4_67376))); }), Value(4.0)); add(t148243, Value((5.0 * std::sin((u_67395 + (j_67394 * 2.0)))))); }), Value((num(get(i_67375, NM(108), SITE(99998))) - 1.5)), ({ Obj* t148244 = object(4); copyInto(t148244, ({ const Value t148245 = K_67374; ({ const Value t148246[] = {Value(Jmod(num(({ Value t148247 = get(i_67375, NM(106), SITE(99999)); add(t148247, Value(j_67394)); })), 89.0))}; invoke(t148245, NM(353), SITE(100000), t148246, uint32_t(1)); }); })); t148244->put(NM(135), Value(((j_67394 > 1.0) ? 0.66 : 1.0))); t148244->put(NM(114), Value(((std::cos((u_67395 + (j_67394 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t148244->put(NM(111), ((j_67394 > 1.0) ? Value(({ double t148248 = (num(get(K_67374, NM(123), SITE(100001))) * 5.0); (t148248 + j_67394); })) : ({ 0.0; undefined; }))); Value{t148244}; })}; invoke(t148240, NM(125), SITE(100002), t148241, uint32_t(3)); }); });
}
} }
return undefined;
}
// K_ 72227
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67939 = c[0]; Value a2_67940 = c[1]; 
return ({ const Value t149979 = get(S37_67939, NM(988), SITE(101196)); ({ const Value t149980[] = {G.BLACK10_2202, a2_67940}; invoke(t149979, NM(233), SITE(101197), t149980, uint32_t(2)); }); });
}
// plastic 72361
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67981 = c[0]; 
const Value t150113 = S37_67981; needObject(t150113); Value P14_67982 = get(t150113, NM(633), SITE(101265)); Value mat5_67983 = get(t150113, NM(240), SITE(101266)); Value r_67984 = get(t150113, NM(126), SITE(101267));
(void)({ const Value t150114 = S37_67981; ({ const Value t150115[] = {Value(function(w11086, "", 0, {r_67984, S37_67981, P14_67982, mat5_67983}, 2))}; invoke(t150114, NM(1034), SITE(101268), t150115, uint32_t(1)); }); });
(void)({ const Value t150116 = P14_67982; ({ const Value t150117[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_67981, NM(621), SITE(101269)), get(S37_67981, NM(546), SITE(101270))}; invoke(t150116, NM(246), SITE(101271), t150117, uint32_t(3)); }); });
(void)({ const Value t150118[] = {S37_67981, Value(0.2)}; call(G.seller_2218, undefined, t150118, uint32_t(2)); });
(void)({ const Value t150119[] = {S37_67981, listed({Value(1.2)})}; call(G.buyers_2219, undefined, t150119, uint32_t(2)); });
return undefined;
}
// egrets 74733
Value w11270(const Call& c) { (void)c;     Value K_69168 = c[0]; Value q2_69169 = c[1]; Value T4_69170 = c[2]; 
double n3_69171 = (4.0 + double(i32((num(({ const Value t153430 = T4_69170; ({ const Value t153431[] = {Value(1.0)}; invoke(t153430, NM(126), SITE(103331), t153431, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_69172 = 0.0;
for (; (j_69172 < n3_69171); (j_69172 = (j_69172 + 1.0))) {
(void)({ const Value t153433 = K_69168; ({ const Value t153434[] = {TX(8060), ({ Value t153437 = get(q2_69169, NM(77), SITE(103332)); add(t153437, Value(((num(({ const Value t153435 = T4_69170; ({ const Value t153436[] = {Value((3.0 + j_69172))}; invoke(t153435, NM(126), SITE(103333), t153436, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t153440 = get(q2_69169, NM(108), SITE(103334)); (num(t153440) - (2.0 * num(({ const Value t153438 = T4_69170; ({ const Value t153439[] = {Value((14.0 + j_69172))}; invoke(t153438, NM(126), SITE(103335), t153439, uint32_t(1)); }); })))); })), made(SHAPE(1254), {Value((less(({ const Value t153441 = T4_69170; ({ const Value t153442[] = {Value((20.0 + j_69172))}; invoke(t153441, NM(126), SITE(103336), t153442, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8066), ((std::sin(({ double t153443 = (num(get(K_69168, NM(123), SITE(103338))) * 0.3); (t153443 + (j_69172 * 2.0)); })) > 0.7) ? Value((num(get(K_69168, NM(123), SITE(103337))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t153433, NM(946), SITE(103339), t153434, uint32_t(4)); }); });
} }
return undefined;
}
// elephant 74819
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value K_69225 = c[0]; Value q2_69226 = c[1]; Value T4_69227 = c[2]; 
double dir_69228 = (less(({ const Value t153613 = T4_69227; ({ const Value t153614[] = {Value(1.0)}; invoke(t153613, NM(126), SITE(103471), t153614, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69229 = (Jmod(({ double t153617 = (num(get(K_69225, NM(123), SITE(103472))) * 0.9); (t153617 + (num(({ const Value t153615 = T4_69227; ({ const Value t153616[] = {Value(2.0)}; invoke(t153615, NM(126), SITE(103473), t153616, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_69230 = add(get(q2_69226, NM(77), SITE(103474)), Value((dir_69228 * u_69229))); const Value t153619 = listOf(({ const Value t153618[] = {K_69225, X_69230, get(q2_69226, NM(108), SITE(103475))}; call(G.foot4_2283, undefined, t153618, uint32_t(3)); })); Value x_69231 = element(t153619, 0.0); Value y_69232 = element(t153619, 1.0); Value m3_69233 = element(t153619, 2.0); Value P14_69234 = ({ const Value t153620[] = {K_69225, x_69231, y_69232, m3_69233, get(T4_69227, NM(239), SITE(103476)), Value(dir_69228)}; call(G.pen5_2241, undefined, t153620, uint32_t(6)); }); Value f3_69235 = get(T4_69227, NM(161), SITE(103477));
(void)({ const Value t153621 = K_69225; ({ const Value t153622[] = {TX(1041), X_69230, get(q2_69226, NM(108), SITE(103478)), made(SHAPE(1778), {Value(dir_69228), Value((u_69229 * 1.1)), Value((0.1 * std::sin((num(get(K_69225, NM(123), SITE(103479))) * 0.4)))), TX(8069), TX(8070), Value((num(get(K_69225, NM(123), SITE(103480))) * 0.9)), TX(8071)})}; invoke(t153621, NM(946), SITE(103481), t153622, uint32_t(4)); }); });
(void)({ const Value t153623 = P14_69234; ({ const Value t153624[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t153625[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_69235, undefined, t153625, uint32_t(1)); })}; invoke(t153623, NM(82), SITE(103482), t153624, uint32_t(5)); }); });
{ double e_69236 = 0.0;
for (; (e_69236 < 5.0); (e_69236 = (e_69236 + 1.0))) {
(void)({ const Value t153627 = P14_69234; ({ const Value t153628[] = {listed({listed({Value(((-1.1) + (e_69236 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_69236 * 0.26))), Value(3.5), Value(((-0.8) + (e_69236 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_69236 * 0.26))), Value(3.1)})}), ({ const Value t153629[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_69235, undefined, t153629, uint32_t(1)); })}; invoke(t153627, NM(481), SITE(103483), t153628, uint32_t(2)); }); });
} }
(void)({ const Value t153630 = P14_69234; ({ const Value t153631[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t153632[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_69235, undefined, t153632, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_69233))))}; invoke(t153630, NM(246), SITE(103484), t153631, uint32_t(3)); }); });
(void)({ const Value t153633 = P14_69234; ({ const Value t153634[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t153635[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69235, undefined, t153635, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_69233))))}; invoke(t153633, NM(246), SITE(103485), t153634, uint32_t(3)); }); });
(void)({ const Value t153636 = P14_69234; ({ const Value t153637[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t153638[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_69235, undefined, t153638, uint32_t(1)); })}; invoke(t153636, NM(245), SITE(103486), t153637, uint32_t(2)); }); });
(void)({ const Value t153639 = P14_69234; ({ const Value t153640[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t153641[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69235, undefined, t153641, uint32_t(1)); })}; invoke(t153639, NM(231), SITE(103487), t153640, uint32_t(4)); }); });
(void)({ const Value t153642[] = {K_69225, ({ const Value t153643 = P14_69234; ({ const Value t153644[] = {Value(0.86)}; invoke(t153643, NM(83), SITE(103488), t153644, uint32_t(1)); }); }), y_69232, m3_69233, Value(3.44), Value(0.26)}; call(G.cone4_2282, undefined, t153642, uint32_t(6)); });
return undefined;
}
// function 76261
Value w11346(const Call& c) { (void)c;     Value __69702 = c[0]; Value e_69703 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_69703) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_69703) * 1.36))), Value(7.9)})});
}
// roof4 76282
Value f11348(double a2_69720, double w_69721, double y_69722, double h4_69723, Value P14_69710, Value green4_69713, Value T4_69709) { 
(void)({ const Value t155000 = P14_69710; ({ const Value t155001[] = {listed({listed({Value((a2_69720 - w_69721)), Value((y_69722 + 0.5))}), listed({Value((a2_69720 - (w_69721 * 0.9))), Value(y_69722), Value((a2_69720 - (w_69721 * 0.74))), Value((y_69722 + h4_69723))}), listed({Value((a2_69720 + (w_69721 * 0.74))), Value((y_69722 + h4_69723))}), listed({Value((a2_69720 + (w_69721 * 0.9))), Value(y_69722), Value((a2_69720 + w_69721)), Value((y_69722 + 0.5))}), listed({Value((a2_69720 + (w_69721 * 0.88))), Value((y_69722 - 0.3))}), listed({Value((a2_69720 - (w_69721 * 0.88))), Value((y_69722 - 0.3))})}), green4_69713}; invoke(t155000, NM(481), SITE(104380), t155001, uint32_t(2)); }); });
for (Walk t155002(listed({Value((-1.0)), Value(1.0)})); t155002.next();) { Value d_69724 = t155002.now();
(void)({ const Value t155003 = P14_69710; ({ const Value t155004[] = {listed({listed({Value((a2_69720 + ((num(d_69724) * w_69721) * 0.7))), Value((y_69722 + h4_69723))}), listed({Value((a2_69720 + ((num(d_69724) * w_69721) * 0.5))), Value(((y_69722 + h4_69723) + 1.2)), Value((a2_69720 + ((num(d_69724) * w_69721) * 0.3))), Value(((y_69722 + h4_69723) + 0.5))}), listed({Value((a2_69720 + ((num(d_69724) * w_69721) * 0.16))), Value((y_69722 + h4_69723)), Value((a2_69720 + ((num(d_69724) * w_69721) * 0.1))), Value(((y_69722 + h4_69723) + 0.7))})}), null, ({ const Value t155005 = T4_69709; ({ const Value t155006[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t155005, NM(240), SITE(104381), t155006, uint32_t(1)); }); })}; invoke(t155003, NM(481), SITE(104382), t155004, uint32_t(3)); }); });
}
(void)({ const Value t155007 = P14_69710; ({ const Value t155008[] = {Value(a2_69720), Value(((y_69722 + h4_69723) + 0.7)), Value(0.32), ({ const Value t155009 = T4_69709; ({ const Value t155010[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t155009, NM(240), SITE(104383), t155010, uint32_t(1)); }); })}; invoke(t155007, NM(231), SITE(104384), t155008, uint32_t(4)); }); });
return undefined;
}
// greattemple 76489
Value w11368(const Call& c) { Globals& G = *now_; (void)c;     Value K_69877 = c[0]; Value i_69878 = c[1]; Value T4_69879 = c[2]; 
const Value t155496 = T4_69879; needObject(t155496); Value r_69880 = get(t155496, NM(126), SITE(104647)); Value P14_69881 = ({ const Value t155497[] = {K_69877, T4_69879}; call(G.P0_2312, undefined, t155497, uint32_t(2)); }); const Value t155498 = K_69877; needObject(t155498); Value L3_69882 = get(t155498, NM(171), SITE(104648)); Value w_69883 = ({ const Value t155499 = T4_69879; ({ const Value t155500[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t155499, NM(240), SITE(104649), t155500, uint32_t(1)); }); }); Value g_69884 = ({ const Value t155501 = T4_69879; ({ const Value t155502[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t155501, NM(240), SITE(104650), t155502, uint32_t(1)); }); }); Value dk_69885 = ({ const Value t155503[] = {K_69877, Value(0.5)}; call(G.shade5_2313, undefined, t155503, uint32_t(2)); }); double H6_69886 = (44.0 + (10.0 * num(({ const Value t155504[] = {Value(1.0)}; call(r_69880, undefined, t155504, uint32_t(1)); })))); double u_69887 = (H6_69886 / 52.0);
(void)({ const Value t155505 = P14_69881; ({ const Value t155506[] = {Value(((-46.0) * u_69887)), Value(0.0), Value((92.0 * u_69887)), Value(3.0), ({ const Value t155507 = T4_69879; ({ const Value t155508[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t155507, NM(240), SITE(104651), t155508, uint32_t(1)); }); })}; invoke(t155505, NM(82), SITE(104652), t155506, uint32_t(5)); }); });
{ double e_69889 = 0.0;
for (; (e_69889 < 12.0); (e_69889 = (e_69889 + 1.0))) {
(void)({ const Value t155510 = P14_69881; ({ const Value t155511[] = {Value((((-45.0) + (e_69889 * 8.2)) * u_69887)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t155512 = T4_69879; ({ const Value t155513[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t155512, NM(240), SITE(104653), t155513, uint32_t(1)); }); }), Value(false)}; invoke(t155510, NM(82), SITE(104654), t155511, uint32_t(6)); }); });
} }
Value st4_69888 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t155514(st4_69888); t155514.next();) { const Value t155515 = listOf(t155514.now()); Value a2_69890 = element(t155515, 0.0); Value y_69891 = element(t155515, 1.0); Value h4_69892 = element(t155515, 2.0);
{
(void)({ const Value t155516 = P14_69881; ({ const Value t155517[] = {Value(((-num(a2_69890)) * u_69887)), Value((num(y_69891) * u_69887)), Value(((2.0 * num(a2_69890)) * u_69887)), Value((num(h4_69892) * u_69887)), w_69883}; invoke(t155516, NM(82), SITE(104655), t155517, uint32_t(5)); }); });
(void)({ const Value t155518 = P14_69881; ({ const Value t155519[] = {listed({listed({listed({Value(((-num(a2_69890)) * u_69887)), Value((num(add(y_69891, h4_69892)) * u_69887))}), listed({Value((num(a2_69890) * u_69887)), Value((num(add(y_69891, h4_69892)) * u_69887))})})}), g_69884, Value(Jmax(1.0, (0.3 * num(get(T4_69879, NM(235), SITE(104656))))))}; invoke(t155518, NM(246), SITE(104657), t155519, uint32_t(3)); }); });
for (Walk t155520(listed({Value((-1.0)), Value(1.0)})); t155520.next();) { Value d_69893 = t155520.now();
(void)({ const Value t155521 = P14_69881; ({ const Value t155522[] = {listed({listed({Value(((num(d_69893) * num(a2_69890)) * u_69887)), Value((num(add(y_69891, h4_69892)) * u_69887))}), listed({Value(((num(d_69893) * (num(a2_69890) - 1.1)) * u_69887)), Value((num(add(add(y_69891, h4_69892), Value(3.4))) * u_69887))}), listed({Value(((num(d_69893) * (num(a2_69890) - 2.2)) * u_69887)), Value((num(add(y_69891, h4_69892)) * u_69887))})}), w_69883}; invoke(t155521, NM(245), SITE(104658), t155522, uint32_t(2)); }); });
}
}
}
for (Walk t155523(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t155523.next();) { Value a2_69894 = t155523.now();
{
(void)({ const Value t155524 = P14_69881; ({ const Value t155525[] = {listed({listed({Value(((num(a2_69894) - 5.0) * u_69887)), Value(0.0)}), listed({Value(((num(a2_69894) - 5.0) * u_69887)), Value((8.0 * u_69887))}), listed({Value((num(a2_69894) * u_69887)), Value(((truthy(a2_69894) ? 13.0 : 16.0) * u_69887))}), listed({Value((num(add(a2_69894, Value(5.0))) * u_69887)), Value((8.0 * u_69887))}), listed({Value((num(add(a2_69894, Value(5.0))) * u_69887)), Value(0.0)})}), w_69883}; invoke(t155524, NM(245), SITE(104659), t155525, uint32_t(2)); }); });
(void)({ const Value t155526 = P14_69881; ({ const Value t155527[] = {listed({listed({Value(((num(a2_69894) - 1.8) * u_69887)), Value(0.0)}), listed({Value(((num(a2_69894) - 1.8) * u_69887)), Value((4.4 * u_69887))}), listed({Value(((num(a2_69894) - 1.6) * u_69887)), Value((6.6 * u_69887)), Value((num(a2_69894) * u_69887)), Value((6.8 * u_69887))}), listed({Value((num(add(a2_69894, Value(1.6))) * u_69887)), Value((6.6 * u_69887)), Value((num(add(a2_69894, Value(1.8))) * u_69887)), Value((4.4 * u_69887))}), listed({Value((num(add(a2_69894, Value(1.8))) * u_69887)), Value(0.0)})}), dk_69885}; invoke(t155526, NM(481), SITE(104660), t155527, uint32_t(2)); }); });
}
}
(void)({ const Value t155528 = P14_69881; ({ const Value t155529[] = {listed({listed({Value(((-9.0) * u_69887)), Value((25.6 * u_69887))}), listed({Value(((-9.0) * u_69887)), Value((36.0 * u_69887)), Value(((-3.0) * u_69887)), Value((42.0 * u_69887))}), listed({Value(((-0.7) * u_69887)), Value((47.0 * u_69887))}), listed({Value(0.0), Value(H6_69886)}), listed({Value((0.7 * u_69887)), Value((47.0 * u_69887))}), listed({Value((3.0 * u_69887)), Value((42.0 * u_69887))}), listed({Value((9.0 * u_69887)), Value((36.0 * u_69887)), Value((9.0 * u_69887)), Value((25.6 * u_69887))})}), g_69884}; invoke(t155528, NM(481), SITE(104661), t155529, uint32_t(2)); }); });
(void)({ const Value t155530 = P14_69881; ({ const Value t155531[] = {({ const Value t155532 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t155533[] = {Value(function(w11369, "", 1, {Value(u_69887)}, 2))}; invoke(t155532, NM(16), SITE(104662), t155533, uint32_t(1)); }); }), ({ const Value t155534[] = {K_69877, Value(0.22)}; call(G.shade5_2313, undefined, t155534, uint32_t(2)); }), Value(0.8)}; invoke(t155530, NM(246), SITE(104663), t155531, uint32_t(3)); }); });
if (less(get(L3_69882, NM(203), SITE(104664)), Value(0.01), 1)) {
{
(void)({ const Value t155535[] = {K_69877, ({ const Value t155536 = P14_69881; ({ const Value t155537[] = {Value(0.0)}; invoke(t155536, NM(83), SITE(104665), t155537, uint32_t(1)); }); }), ({ const Value t155538 = P14_69881; ({ const Value t155539[] = {Value((24.0 * u_69887))}; invoke(t155538, NM(241), SITE(104666), t155539, uint32_t(1)); }); }), Value(((46.0 * u_69887) * num(get(T4_69879, NM(235), SITE(104667))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_69882, NM(203), SITE(104668)))))}; call(G.glow2_2242, undefined, t155535, uint32_t(6)); });
(void)({ Value t155543 = get(K_69877, NM(128), SITE(104671)); ({ const Value t155542 = ({ const Value t155540 = K_69877; ({ const Value t155541[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_69882, NM(203), SITE(104669)))))}; invoke(t155540, NM(233), SITE(104670), t155541, uint32_t(2)); }); }); set(t155543, NM(25), t155542, SITE(104672)); t155542; }); });
(void)({ const Value t155544 = get(K_69877, NM(128), SITE(104673)); ({ const Value t155545[] = {({ const Value t155546 = P14_69881; ({ const Value t155547[] = {Value(((-30.0) * u_69887))}; invoke(t155546, NM(83), SITE(104674), t155547, uint32_t(1)); }); }), ({ const Value t155548 = P14_69881; ({ const Value t155549[] = {Value((12.0 * u_69887))}; invoke(t155548, NM(241), SITE(104675), t155549, uint32_t(1)); }); }), Value(((60.0 * u_69887) * num(get(T4_69879, NM(235), SITE(104676))))), Value(((12.0 * u_69887) * num(get(T4_69879, NM(235), SITE(104677)))))}; invoke(t155544, NM(44), SITE(104678), t155545, uint32_t(4)); }); });
}
}
if (less(get(L3_69882, NM(262), SITE(104679)), Value(0.2), 1)) {
{
double d_69897 = (num(({ const Value t155550[] = {K_69877}; call(G.sunSide2_2245, undefined, t155550, uint32_t(1)); })) * u_69887);
(void)({ const Value t155551 = P14_69881; ({ const Value t155552[] = {listed({listed({Value((7.6 * d_69897)), Value((27.0 * u_69887))}), listed({Value((7.4 * d_69897)), Value((35.0 * u_69887)), Value((2.6 * d_69897)), Value((41.0 * u_69887))}), listed({Value((4.4 * d_69897)), Value((34.0 * u_69887)), Value((4.4 * d_69897)), Value((27.0 * u_69887))})}), ({ const Value t155553 = K_69877; ({ const Value t155554[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_69882, NM(262), SITE(104680)))))}; invoke(t155553, NM(233), SITE(104681), t155554, uint32_t(2)); }); }), Value(false)}; invoke(t155551, NM(481), SITE(104682), t155552, uint32_t(3)); }); });
}
}
return undefined;
}
// function 78335
Value w11511(const Call& c) { (void)c;     Value a2_70965 = c[0]; 
return listed({listed({a2_70965, Value(0.0)}), listed({a2_70965, Value(2.5)})});
}
// species 79356
Value w11594(const Call& c) { (void)c;     Value r_71336 = c[0]; 
return (less(r_71336, Value(0.36), 0) ? listed({TX(7989), Value(7.0), Value(13.0)}) : (less(r_71336, Value(0.6), 0) ? listed({TX(8000), Value(12.0), Value(22.0)}) : (less(r_71336, Value(0.72), 0) ? listed({TX(8131), Value(1.0), Value(2.2)}) : (less(r_71336, Value(0.9), 0) ? listed({TX(88), Value(1.0), Value(2.4)}) : listed({TX(7990), Value(1.2), Value(2.4)})))));
}
// function 80156
Value w11646(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71455 = c.fn->held_()[0]; const Value K_71457 = c.fn->held_()[1]; const Value S37_71454 = c.fn->held_()[2]; const Value cane2_71458 = c.fn->held_()[3]; const Value mat5_71456 = c.fn->held_()[4];   
{ double e_71459 = 0.0;
for (; (e_71459 < 3.0); (e_71459 = (e_71459 + 1.0))) {
{
double x_71460 = ((-1.7) + (e_71459 * 1.4));
(void)({ const Value t159753 = P14_71455; ({ const Value t159754[] = {listed({listed({Value((x_71460 - 0.6)), Value(0.0)}), listed({Value((x_71460 - 0.56)), Value(0.42)}), listed({Value((x_71460 - 0.28)), Value(0.72)}), listed({Value((x_71460 + 0.28)), Value(0.72)}), listed({Value((x_71460 + 0.56)), Value(0.42)}), listed({Value((x_71460 + 0.6)), Value(0.0)})}), ({ const Value t159755 = K_71457; ({ const Value t159756[] = {({ const Value t159757 = get(K_71457, NM(171), SITE(107161)); ({ const Value t159758[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t159757, NM(267), SITE(107162), t159758, uint32_t(1)); }); }), Value(0.3)}; invoke(t159755, NM(233), SITE(107163), t159756, uint32_t(2)); }); })}; invoke(t159753, NM(245), SITE(107164), t159754, uint32_t(2)); }); });
(void)({ const Value t159759 = K_71457; ({ const Value t159760[] = {TX(1028), Value((num(add(get(S37_71454, NM(83), SITE(107165)), Value(x_71460))) - 0.1)), get(S37_71454, NM(108), SITE(107166)), made(SHAPE(1742), {Value((truthy(double(i32(e_71459) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t159761 = (num(get(K_71457, NM(123), SITE(107167))) * 1.6); (t159761 + (e_71459 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t159763 = listed({TX(7971), TX(431), TX(8134)}); element(t159763, Jmod(num(({ double t159762 = e_71459; add(Value(t159762), get(S37_71454, NM(110), SITE(107168))); })), 3.0)); })})}; invoke(t159759, NM(946), SITE(107169), t159760, uint32_t(4)); }); });
(void)({ const Value t159764 = P14_71455; ({ const Value t159765[] = {({ const Value t159768 = ({ const Value t159766 = global(NM(154), SITE(107170)); ({ const Value t159767[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11647, "", 2, {Value(x_71460)}, 2))}; invoke(t159766, NM(100), SITE(107171), t159767, uint32_t(2)); }); }); ({ const Value t159769[] = {listed({listed({listed({Value((x_71460 - 0.58)), Value(0.3)}), listed({Value((x_71460 + 0.58)), Value(0.3)})})})}; invoke(t159768, NM(386), SITE(107172), t159769, uint32_t(1)); }); }), cane2_71458, Value(1.0)}; invoke(t159764, NM(246), SITE(107173), t159765, uint32_t(3)); }); });
}
} }
(void)({ const Value t159770 = P14_71455; ({ const Value t159771[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t159772[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_71456, undefined, t159772, uint32_t(1)); })}; invoke(t159770, NM(82), SITE(107174), t159771, uint32_t(5)); }); });
(void)({ const Value t159773[] = {K_71457, add(get(S37_71454, NM(83), SITE(107175)), Value(2.7)), add(get(S37_71454, NM(108), SITE(107176)), Value(0.2)), Value(double(i32(num(get(S37_71454, NM(110), SITE(107177)))) & i32(4095.0))), made(SHAPE(1288), {Value((-1.0)), TX(866)})}; call(G.farmer_2285, undefined, t159773, uint32_t(5)); });
return undefined;
}
// fronts10 80285
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_71516 = c[0]; Value look7_71517 = c[1]; 
Value sd_71518 = get(get(K_71516, NM(119), SITE(107263)), NM(106), SITE(107264));
if (equal(look7_71517, TX(8137))) {
{
(void)({ const Value t159882[] = {K_71516, Value(60.0), Value(4.4), Value(function(w11667, "", 3, {K_71516, sd_71518}, 2))}; call(G.each2_2429, undefined, t159882, uint32_t(4)); });
}
} else {
(void)({ const Value t159883[] = {K_71516, Value(60.0), Value(5.2), Value(function(w11668, "", 3, {K_71516, sd_71518}, 2))}; call(G.each2_2429, undefined, t159883, uint32_t(4)); });
}
(void)f2780(K_71516);
return undefined;
}
// night5 80449
Value w11688(const Call& c) { (void)c;     Value e_71625 = c[0]; 
return Value(less(get(e_71625, NM(203), SITE(107417)), Value(0.75), 1));
}
// function 80500
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value e_71701 = c[0]; 
return ({ const Value t160273 = ({ const Value t160272[] = {e_71701}; call(G.early_2446, undefined, t160272, uint32_t(1)); }); !truthy(t160273) ? t160273 : Value(less(get(get(e_71701, NM(120), SITE(107423)), NM(103), SITE(107424)), Value(0.3), 0)); });
}
// seagrape 81493
Value w11763(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160553[] = {Value(5.0), ({ const Value t160554[] = {G.seagrape_2493}; call(G.mid3_2266, undefined, t160554, uint32_t(1)); })}; call(G.set6_2249, undefined, t160553, uint32_t(2)); });
}
// function 82694
Value w11841(const Call& c) { (void)c;     Value __72505 = c[0]; Value e_72506 = c[1]; 
return listed({listed({add(Value((-10.0)), e_72506), Value(3.8)}), listed({add(Value((-10.0)), e_72506), Value(4.7)})});
}
// dolphins 82894
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value K_72635 = c[0]; Value q2_72636 = c[1]; Value T4_72637 = c[2]; 
{ double j_72638 = 0.0;
for (; (j_72638 < 4.0); (j_72638 = (j_72638 + 1.0))) {
{
Value t0_72639 = ({ Value t162993 = ({ double t162992 = (num(get(K_72635, NM(123), SITE(109020))) * 0.3); add(Value(t162992), ({ const Value t162990 = T4_72637; ({ const Value t162991[] = {Value(j_72638)}; invoke(t162990, NM(126), SITE(109021), t162991, uint32_t(1)); }); })); }); add(t162993, Value((j_72638 * 0.11))); }); double t_72640 = Jmod(num(t0_72639), 1.0); Value X_72641 = ({ Value t162996 = ({ Value t162995 = get(q2_72636, NM(77), SITE(109022)); add(t162995, element(({ const Value t162994[] = {Value((std::floor(num(t0_72639)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2512, undefined, t162994, uint32_t(3)); }), 0.0)); }); add(t162996, Value((j_72638 * 4.0))); }); Value z_72642 = ({ Value t162997 = get(q2_72636, NM(108), SITE(109023)); add(t162997, Value((j_72638 * 3.0))); }); double m3_72643 = ({ Value t162998 = get(K_72635, NM(181), SITE(109024)); (num(t162998) / num(add(z_72642, get(K_72635, NM(285), SITE(109025))))); }); double u_72644 = (t_72640 / 0.34);
if ((u_72644 > 1.0)) {
{
continue;
}
}
double h4_72645 = ((std::sin((M_PI * u_72644)) * 1.5) - 0.4); double a2_72646 = (std::cos((M_PI * u_72644)) * 0.7); const Value t162999 = K_72635; needObject(t162999); Value c2_72647 = get(t162999, NM(128), SITE(109026));
Value x_72648 = ({ const Value t163000 = K_72635; ({ const Value t163001[] = {add(X_72641, Value((u_72644 * 4.0))), z_72642}; invoke(t163000, NM(296), SITE(109027), t163001, uint32_t(2)); }); }); Value y02_72649 = ({ const Value t163002 = K_72635; ({ const Value t163003[] = {Value(0.0), z_72642}; invoke(t163002, NM(297), SITE(109028), t163003, uint32_t(2)); }); });
(void)({ const Value t163004 = c2_72647; invoke(t163004, NM(31), SITE(109029), nullptr, uint32_t(0)); });
(void)({ const Value t163005 = c2_72647; invoke(t163005, NM(159), SITE(109030), nullptr, uint32_t(0)); });
(void)({ const Value t163006 = c2_72647; ({ const Value t163007[] = {Value((num(x_72648) - (5.0 * m3_72643))), Value((num(y02_72649) - (5.0 * m3_72643))), Value((10.0 * m3_72643)), Value((5.0 * m3_72643))}; invoke(t163006, NM(214), SITE(109031), t163007, uint32_t(4)); }); });
(void)({ const Value t163008 = c2_72647; invoke(t163008, NM(290), SITE(109032), nullptr, uint32_t(0)); });
(void)({ const Value t163009 = c2_72647; ({ const Value t163010[] = {x_72648, Value((num(y02_72649) - (h4_72645 * m3_72643)))}; invoke(t163009, NM(180), SITE(109033), t163010, uint32_t(2)); }); });
(void)({ const Value t163011 = c2_72647; ({ const Value t163012[] = {Value((-a2_72646))}; invoke(t163011, NM(556), SITE(109034), t163012, uint32_t(1)); }); });
Value P14_72650 = ({ const Value t163013[] = {K_72635, Value(0.0), Value(0.0), Value((m3_72643 * 1.15)), get(T4_72637, NM(239), SITE(109035))}; call(G.pen5_2241, undefined, t163013, uint32_t(5)); });
(void)({ const double t163014 = 0.8; set(c2_72647, NM(162), Value(t163014), SITE(109036)); t163014; });
(void)({ const Value t163015 = P14_72650; ({ const Value t163016[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t163017 = T4_72637; ({ const Value t163018[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t163017, NM(161), SITE(109037), t163018, uint32_t(1)); }); })}; invoke(t163015, NM(481), SITE(109038), t163016, uint32_t(2)); }); });
(void)({ const Value t163019 = c2_72647; invoke(t163019, NM(38), SITE(109039), nullptr, uint32_t(0)); });
(void)({ Value t163023 = get(K_72635, NM(128), SITE(109043)); ({ const Value t163022 = ({ const Value t163020 = K_72635; ({ const Value t163021[] = {G.WHITE15_2468, Value(((0.5 * num(get(get(K_72635, NM(171), SITE(109040)), NM(263), SITE(109041)))) * (1.0 - (std::fabs((u_72644 - 0.5)) * 1.4))))}; invoke(t163020, NM(233), SITE(109042), t163021, uint32_t(2)); }); }); set(t163023, NM(25), t163022, SITE(109044)); t163022; }); });
(void)({ const Value t163024 = get(K_72635, NM(128), SITE(109045)); ({ const Value t163025[] = {Value((num(x_72648) - (1.2 * m3_72643))), Value((num(y02_72649) - 1.0)), Value((2.4 * m3_72643)), Value(1.4)}; invoke(t163024, NM(44), SITE(109046), t163025, uint32_t(4)); }); });
}
} }
return undefined;
}
// whitebirds 83140
Value w11887(const Call& c) { (void)c;     Value K_72834 = c[0]; Value q2_72835 = c[1]; Value T4_72836 = c[2]; 
double n3_72837 = (5.0 + double(i32((num(({ const Value t163546 = T4_72836; ({ const Value t163547[] = {Value(1.0)}; invoke(t163546, NM(126), SITE(109418), t163547, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_72838 = 0.0;
for (; (j_72838 < n3_72837); (j_72838 = (j_72838 + 1.0))) {
(void)({ const Value t163549 = K_72834; ({ const Value t163550[] = {(less(({ const Value t163551 = T4_72836; ({ const Value t163552[] = {Value((40.0 + j_72838))}; invoke(t163551, NM(126), SITE(109419), t163552, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8060) : TX(563)), ({ Value t163555 = get(q2_72835, NM(77), SITE(109420)); add(t163555, Value(((num(({ const Value t163553 = T4_72836; ({ const Value t163554[] = {Value((3.0 + j_72838))}; invoke(t163553, NM(126), SITE(109421), t163554, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t163558 = get(q2_72835, NM(108), SITE(109422)); (num(t163558) - (3.0 * num(({ const Value t163556 = T4_72836; ({ const Value t163557[] = {Value((14.0 + j_72838))}; invoke(t163556, NM(126), SITE(109423), t163557, uint32_t(1)); }); })))); })), made(SHAPE(1625), {Value((less(({ const Value t163559 = T4_72836; ({ const Value t163560[] = {Value((24.0 + j_72838))}; invoke(t163559, NM(126), SITE(109424), t163560, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8315)})}; invoke(t163549, NM(946), SITE(109425), t163550, uint32_t(4)); }); });
} }
return undefined;
}
// cropduster 83262
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_72949 = c[0]; Value q2_72950 = c[1]; Value T4_72951 = c[2]; 
const Value t163862 = K_72949; needObject(t163862); Value c2_72952 = get(t163862, NM(128), SITE(109635)); Value D9_72953 = ({ const Value t163863[] = {({ Value t163866 = get(K_72949, NM(123), SITE(109636)); add(t163866, Value((num(({ const Value t163864 = T4_72951; ({ const Value t163865[] = {Value(1.0)}; invoke(t163864, NM(126), SITE(109637), t163865, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2039, undefined, t163863, uint32_t(1)); }); Value z_72954 = ({ Value t163867 = get(q2_72950, NM(108), SITE(109638)); add(t163867, get(D9_72953, NM(854), SITE(109639))); }); double m3_72955 = ({ Value t163868 = get(K_72949, NM(181), SITE(109640)); (num(t163868) / num(add(z_72954, get(K_72949, NM(285), SITE(109641))))); }); Value x_72956 = ({ const Value t163869 = K_72949; ({ const Value t163870[] = {({ Value t163871 = get(q2_72950, NM(77), SITE(109642)); add(t163871, get(D9_72953, NM(7), SITE(109643))); }), z_72954}; invoke(t163869, NM(296), SITE(109644), t163870, uint32_t(2)); }); }); Value y_72957 = ({ const Value t163872 = K_72949; ({ const Value t163873[] = {({ Value t163875 = ({ const Value t163874[] = {K_72949, get(q2_72950, NM(77), SITE(109645)), z_72954}; call(G.floorOf_2040, undefined, t163874, uint32_t(3)); }); add(t163875, get(D9_72953, NM(635), SITE(109646))); }), z_72954}; invoke(t163872, NM(297), SITE(109647), t163873, uint32_t(2)); }); }); Value k_72958 = ({ const Value t163876[] = {get(D9_72953, NM(182), SITE(109648)), Value(0.3)}; call(G.broad_2038, undefined, t163876, uint32_t(2)); }); Value g0_72959 = get(c2_72952, NM(45), SITE(109649));
if ((less(x_72956, Value((num(get(get(K_72949, NM(82), SITE(109650)), NM(7), SITE(109651))) - (60.0 * m3_72955))), 0) || less(x_72956, add(get(K_72949, NM(300), SITE(109652)), Value((60.0 * m3_72955))), 1))) {
return undefined;
}
if (less(get(D9_72953, NM(1189), SITE(109653)), Value(0.02), 1)) {
{
Value P15_72961 = ({ const Value t163877[] = {K_72949, x_72956, y_72957, Value((m3_72955 * 1.3)), get(T4_72951, NM(239), SITE(109654)), k_72958}; call(G.pen5_2241, undefined, t163877, uint32_t(6)); }); Value g_72962 = ({ const Value t163878 = c2_72952; ({ const Value t163879[] = {x_72956, Value(0.0), ({ const Value t163880 = P15_72961; ({ const Value t163881[] = {Value((-46.0))}; invoke(t163880, NM(83), SITE(109655), t163881, uint32_t(1)); }); }), Value(0.0)}; invoke(t163878, NM(265), SITE(109656), t163879, uint32_t(4)); }); });
(void)({ const Value t163882 = g_72962; ({ const Value t163883[] = {Value(0.0), ({ const Value t163884 = K_72949; ({ const Value t163885[] = {({ const Value t163886 = K_72949; ({ const Value t163887[] = {get(get(K_72949, NM(171), SITE(109657)), NM(274), SITE(109658)), G.WHITE15_2468, Value((0.5 * num(get(get(K_72949, NM(171), SITE(109659)), NM(263), SITE(109660)))))}; invoke(t163886, NM(234), SITE(109661), t163887, uint32_t(3)); }); }), Value((0.5 * num(get(D9_72953, NM(1189), SITE(109662)))))}; invoke(t163884, NM(233), SITE(109663), t163885, uint32_t(2)); }); })}; invoke(t163882, NM(43), SITE(109664), t163883, uint32_t(2)); }); });
(void)({ const Value t163888 = g_72962; ({ const Value t163889[] = {Value(1.0), ({ const Value t163890 = K_72949; ({ const Value t163891[] = {get(get(K_72949, NM(171), SITE(109665)), NM(274), SITE(109666)), Value(0.0)}; invoke(t163890, NM(233), SITE(109667), t163891, uint32_t(2)); }); })}; invoke(t163888, NM(43), SITE(109668), t163889, uint32_t(2)); }); });
(void)({ const Value t163892 = g_72962; set(c2_72952, NM(25), t163892, SITE(109669)); t163892; });
(void)({ const Value t163893 = c2_72952; invoke(t163893, NM(159), SITE(109670), nullptr, uint32_t(0)); });
(void)({ const Value t163894 = c2_72952; ({ const Value t163895[] = {({ const Value t163896 = P15_72961; ({ const Value t163897[] = {Value((-3.0))}; invoke(t163896, NM(83), SITE(109671), t163897, uint32_t(1)); }); }), ({ const Value t163898 = P15_72961; ({ const Value t163899[] = {Value(0.0)}; invoke(t163898, NM(241), SITE(109672), t163899, uint32_t(1)); }); })}; invoke(t163894, NM(166), SITE(109673), t163895, uint32_t(2)); }); });
(void)({ const Value t163900 = c2_72952; ({ const Value t163901[] = {({ const Value t163902 = P15_72961; ({ const Value t163903[] = {Value((-46.0))}; invoke(t163902, NM(83), SITE(109674), t163903, uint32_t(1)); }); }), ({ const Value t163904 = P15_72961; ({ const Value t163905[] = {Value((-1.0))}; invoke(t163904, NM(241), SITE(109675), t163905, uint32_t(1)); }); })}; invoke(t163900, NM(165), SITE(109676), t163901, uint32_t(2)); }); });
(void)({ const Value t163906 = c2_72952; ({ const Value t163907[] = {({ const Value t163908 = P15_72961; ({ const Value t163909[] = {Value((-46.0))}; invoke(t163908, NM(83), SITE(109677), t163909, uint32_t(1)); }); }), ({ const Value t163910 = P15_72961; ({ const Value t163911[] = {Value((-4.0))}; invoke(t163910, NM(241), SITE(109678), t163911, uint32_t(1)); }); })}; invoke(t163906, NM(165), SITE(109679), t163907, uint32_t(2)); }); });
(void)({ const Value t163912 = c2_72952; invoke(t163912, NM(164), SITE(109680), nullptr, uint32_t(0)); });
(void)({ const Value t163913 = c2_72952; invoke(t163913, NM(161), SITE(109681), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t163914 = c2_72952; invoke(t163914, NM(31), SITE(109682), nullptr, uint32_t(0)); });
(void)({ const Value t163915 = c2_72952; ({ const Value t163916[] = {x_72956, y_72957}; invoke(t163915, NM(180), SITE(109683), t163916, uint32_t(2)); }); });
(void)({ const Value t163917 = c2_72952; ({ const Value t163918[] = {Value(({ double t163919 = (less(k_72958, Value(0.0), 0) ? 1.0 : (-1.0)); (t163919 * num(get(D9_72953, NM(3010), SITE(109684)))); }))}; invoke(t163917, NM(556), SITE(109685), t163918, uint32_t(1)); }); });
Value P14_72960 = ({ const Value t163920[] = {K_72949, Value(0.0), Value(0.0), Value((m3_72955 * 1.3)), get(T4_72951, NM(239), SITE(109686)), k_72958}; call(G.pen5_2241, undefined, t163920, uint32_t(6)); });
(void)({ const double t163921 = 0.9; set(c2_72952, NM(162), Value(t163921), SITE(109687)); t163921; });
(void)({ const Value t163922 = P14_72960; ({ const Value t163923[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t163924 = T4_72951; ({ const Value t163925[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163924, NM(161), SITE(109688), t163925, uint32_t(1)); }); })}; invoke(t163922, NM(481), SITE(109689), t163923, uint32_t(2)); }); });
(void)({ const Value t163926 = P14_72960; ({ const Value t163927[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t163928 = T4_72951; ({ const Value t163929[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163928, NM(161), SITE(109690), t163929, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_72955)))}; invoke(t163926, NM(246), SITE(109691), t163927, uint32_t(3)); }); });
(void)({ const Value t163930 = P14_72960; ({ const Value t163931[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_72951, NM(239), SITE(109692))}; invoke(t163930, NM(246), SITE(109693), t163931, uint32_t(2)); }); });
(void)({ const Value t163932 = c2_72952; invoke(t163932, NM(38), SITE(109694), nullptr, uint32_t(0)); });
return undefined;
}
// springs 83827
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value X_73185 = c[0]; Value z_73186 = c[1]; Value base10_73187 = c[2]; Value k_73188 = c[3]; Value sd_73189 = c[4]; 
double up6_73190 = Jmax(0.0, (num(base10_73187) - 5.5)); Value n3_73191 = ({ const Value t164435[] = {sd_73189, k_73188, X_73185, z_73186}; call(G.roll3_2554, undefined, t164435, uint32_t(4)); });
if (less(z_73186, Value(58.0), 0)) {
return Value(((G.RUN_2569 + up6_73190) + 0.45));
}
if (less(z_73186, Value(82.0), 0)) {
return Value(((G.RUN_2569 + up6_73190) - 1.6));
}
return Value(({ double t164439 = ({ double t164438 = ({ double t164437 = ((G.RUN_2569 + up6_73190) + 1.1); (t164437 + ({ double t164436 = (Jmin((num(z_73186) - 82.0), 900.0) * 0.008); (t164436 * num(add(Value(1.0), n3_73191))); })); }); (t164438 + (1.2 * num(n3_73191))); }); (t164439 + (less(z_73186, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_73191))) : 0.0)); }));
}
// function 84561
Value w11978(const Call& c) { (void)c;     Value __73366 = c[0]; Value e_73367 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_73367) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_73367) * 1.46))), Value(5.7)})});
}
// wallart 84621
Value w11984(const Call& c) { Globals& G = *now_; (void)c;     Value K_73400 = c[0]; Value i_73401 = c[1]; Value T4_73402 = c[2]; 
Value P14_73403 = ({ const Value t165078[] = {K_73400, i_73401, T4_73402}; call(G.PT3_2544, undefined, t165078, uint32_t(3)); }); Value mat5_73404 = ({ const Value t165079[] = {K_73400}; call(G.near6_2238, undefined, t165079, uint32_t(1)); }); double k_73405 = Jmod(num(get(i_73401, NM(106), SITE(110357))), 3.0); Value bg_73406 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_73405);
(void)({ const Value t165080 = P14_73403; ({ const Value t165081[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t165082[] = {bg_73406}; call(mat5_73404, undefined, t165082, uint32_t(1)); })}; invoke(t165080, NM(82), SITE(110358), t165081, uint32_t(5)); }); });
(void)({ const Value t165083 = P14_73403; ({ const Value t165084[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t165085[] = {G.CREAM3_2542}; call(mat5_73404, undefined, t165085, uint32_t(1)); })}; invoke(t165083, NM(82), SITE(110359), t165084, uint32_t(5)); }); });

(void)({ const Value t165086 = P14_73403; ({ Arr* t165087 = array(2); t165087->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t165087, f11985(({ const Value t165088 = K_73400; ({ const Value t165089[] = {bg_73406, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t165088, NM(234), SITE(110360), t165089, uint32_t(3)); }); }), false, mat5_73404)); const Value t165087r = invoke(t165086, NM(245), SITE(110361), t165087->a, uint32_t(t165087->n)); keep(t165087); t165087r; }); });
(void)({ const Value t165090 = P14_73403; ({ Arr* t165091 = array(4); t165091->push(Value(12.0)); t165091->push(Value(4.6)); t165091->push(Value(1.7)); spread(t165091, f11985(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_73404)); const Value t165091r = invoke(t165090, NM(231), SITE(110362), t165091->a, uint32_t(t165091->n)); keep(t165091); t165091r; }); });
for (Walk t165092(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t165092.next();) { const Value t165093 = listOf(t165092.now()); Value x_73410 = element(t165093, 0.0); Value h4_73411 = element(t165093, 1.0);
(void)({ double t165095 = double(i32(num(add(get(i_73401, NM(106), SITE(110363)), x_73410))) & i32(1023.0)); f2912(K_73400, P14_73403, x_73410, h4_73411, Value(t165095), ({ const Value t165094[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_73404, undefined, t165094, uint32_t(1)); }), undefined); });
}
(void)({ const Value t165096 = P14_73403; ({ Arr* t165097 = array(4); t165097->push(Value((-4.4))); t165097->push(Value(5.2)); t165097->push(Value(1.0)); spread(t165097, f11985(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_73404)); const Value t165097r = invoke(t165096, NM(231), SITE(110364), t165097->a, uint32_t(t165097->n)); keep(t165097); t165097r; }); });
(void)({ const Value t165098 = P14_73403; ({ Arr* t165099 = array(2); t165099->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t165099, f11985(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_73404)); const Value t165099r = invoke(t165098, NM(245), SITE(110365), t165099->a, uint32_t(t165099->n)); keep(t165099); t165099r; }); });
(void)({ const Value t165100 = P14_73403; ({ Arr* t165101 = array(2); t165101->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t165101, f11985(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_73404)); const Value t165101r = invoke(t165100, NM(245), SITE(110366), t165101->a, uint32_t(t165101->n)); keep(t165101); t165101r; }); });
(void)({ const Value t165102 = P14_73403; ({ Arr* t165103 = array(2); t165103->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t165103, f11985(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_73404)); const Value t165103r = invoke(t165102, NM(245), SITE(110367), t165103->a, uint32_t(t165103->n)); keep(t165103); t165103r; }); });
(void)({ const Value t165104 = P14_73403; ({ const Value t165105[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t165106[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_73404, undefined, t165106, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_73403, NM(235), SITE(110368))))))}; invoke(t165104, NM(246), SITE(110369), t165105, uint32_t(3)); }); });
{ double e_73412 = 0.0;
for (; (e_73412 < 3.0); (e_73412 = (e_73412 + 1.0))) {
{
double x_73413 = (5.0 + (e_73412 * 2.3)); double y_73414 = (1.2 + (double(i32(e_73412) & i32(1.0)) * 0.8));
(void)({ const Value t165108 = P14_73403; ({ Arr* t165109 = array(2); t165109->push(listed({listed({Value((x_73413 - 1.0)), Value(y_73414)}), listed({Value(x_73413), Value((y_73414 + 0.9)), Value((x_73413 + 1.0)), Value(y_73414)}), listed({Value(x_73413), Value((y_73414 - 0.7)), Value((x_73413 - 1.0)), Value(y_73414)})})); spread(t165109, f11985(({ Value t165110 = G.LOUD_2577; element(t165110, Jmod((e_73412 + k_73405), 8.0)); }), false, mat5_73404)); const Value t165109r = invoke(t165108, NM(481), SITE(110370), t165109->a, uint32_t(t165109->n)); keep(t165109); t165109r; }); });
(void)({ const Value t165111 = P14_73403; ({ Arr* t165112 = array(2); t165112->push(listed({listed({Value((x_73413 - 0.9)), Value(y_73414)}), listed({Value((x_73413 - 1.6)), Value((y_73414 + 0.5))}), listed({Value((x_73413 - 1.6)), Value((y_73414 - 0.4))})})); spread(t165112, f11985(({ Value t165113 = G.LOUD_2577; element(t165113, Jmod((e_73412 + k_73405), 8.0)); }), false, mat5_73404)); const Value t165112r = invoke(t165111, NM(245), SITE(110371), t165112->a, uint32_t(t165112->n)); keep(t165112); t165112r; }); });
}
} }
if (truthy(({ const Value t165114[] = {K_73400}; call(G.day13_2548, undefined, t165114, uint32_t(1)); }))) {
{
(void)({ const Value t165115 = P14_73403; ({ const Value t165116[] = {({ Arr* t165117 = array(3); t165117->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t165117->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t165117, ({ const Value t165118 = global(NM(154), SITE(110372)); ({ const Value t165119[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11986, "", 2, {}, 2))}; invoke(t165118, NM(100), SITE(110373), t165119, uint32_t(2)); }); })); Value{t165117}; }), ({ const Value t165120[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_73404, undefined, t165120, uint32_t(1)); }), Value(1.2)}; invoke(t165115, NM(246), SITE(110374), t165116, uint32_t(3)); }); });
(void)({ const Value t165121[] = {K_73400, P14_73403, Value(18.8), Value(3.2), ({ const Value t165122[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_73404, undefined, t165122, uint32_t(1)); }), ({ const Value t165123[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73404, undefined, t165123, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t165121, uint32_t(7)); });
}
}
(void)({ const Value t165124 = P14_73403; ({ const Value t165125[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t165126[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_73404, undefined, t165126, uint32_t(1)); }), Value(false)}; invoke(t165124, NM(82), SITE(110375), t165125, uint32_t(6)); }); });
return undefined;
}
// function 85060
Value w12025(const Call& c) { (void)c;     Value x_73715 = c[0]; 
return listed({listed({x_73715, Value(0.0)}), listed({x_73715, Value(f12022(x_73715))})});
}
// blackbear 85791
Value w12102(const Call& c) { Globals& G = *now_; (void)c;     Value K_74239 = c[0]; Value q2_74240 = c[1]; Value T4_74241 = c[2]; 
double dir_74242 = (less(({ const Value t167804 = T4_74241; ({ const Value t167805[] = {Value(1.0)}; invoke(t167804, NM(126), SITE(111807), t167805, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167807 = listOf(({ const Value t167806[] = {K_74239, T4_74241, Value(0.7), Value(26.0)}; call(G.pace3_2586, undefined, t167806, uint32_t(4)); })); Value u_74243 = element(t167807, 0.0); Value a2_74244 = element(t167807, 1.0); Value f3_74245 = get(T4_74241, NM(161), SITE(111808));
(void)({ const Value t167808[] = {K_74239, a2_74244, Value(function(w12103, "", 0, {K_74239, q2_74240, Value(dir_74242), u_74243, T4_74241, f3_74245}, 2))}; call(G.faded2_2587, undefined, t167808, uint32_t(3)); });
return undefined;
}
// species 86588
Value w12172(const Call& c) { (void)c;     Value r_74474 = c[0]; 
return (less(r_74474, Value(0.5), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74474, Value(0.82), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : listed({TX(2095), Value(1.6), Value(3.0)})));
}
// dpr 87704
Value w12267(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t168762[] = {({ const Value t168763 = get(global(NM(1111), SITE(112458)), NM(1112), SITE(112459)); truthy(t168763) ? t168763 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_222, undefined, t168762, uint32_t(3)); });
}
// stall 88319
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75185 = c[0]; Value w_75186 = c[1]; Value h4_75187 = c[2]; Value sd_75188 = c[3]; 
Value A3_75189 = ({ Value t169573 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t169573, Jmod(num(sd_75188), 5.0)); });
for (Walk t169574(listed({Value((-1.55)), Value(1.5)})); t169574.next();) { Value x_75190 = t169574.now();
(void)({ const Value t169575 = B12_75185; ({ const Value t169576[] = {x_75190, Value(0.0), Value(0.07), Value(2.6), G.POST_2723}; invoke(t169575, NM(82), SITE(112777), t169576, uint32_t(5)); }); });
}
(void)({ const Value t169577 = B12_75185; ({ const Value t169578[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t169577, NM(82), SITE(112778), t169578, uint32_t(5)); }); });
{ double r_75191 = 0.0;
for (; (r_75191 < 2.0); (r_75191 = (r_75191 + 1.0))) {
{ double i_75192 = 0.0;
for (; (i_75192 < 12.0); (i_75192 = (i_75192 + 1.0))) {
(void)({ const Value t169581 = B12_75185; ({ const Value t169582[] = {Value(({ double t169583 = ((-1.5) + (i_75192 * 0.27)); (t169583 + (r_75191 * 0.1)); })), Value((1.13 + (r_75191 * 0.15))), Value(0.13), ({ const Value t169584[] = {B12_75185, ((Jmod(num(sd_75188), 5.0) == 3.0) ? ({ Value t169585 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t169585, double(i32(i_75192) & i32(3.0))); }) : ({ Value t169587 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t169587, double(i32(num(add(Value(({ double t169586 = std::floor((i_75192 / 3.0)); (t169586 + r_75191); })), sd_75188))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2709, undefined, t169584, uint32_t(3)); })}; invoke(t169581, NM(231), SITE(112779), t169582, uint32_t(4)); }); });
} }
} }
{ double e_75193 = 0.0;
for (; (e_75193 < 8.0); (e_75193 = (e_75193 + 1.0))) {
(void)({ const Value t169589 = B12_75185; ({ const Value t169590[] = {listed({listed({Value(((-1.6) + (e_75193 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_75193 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_75193 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_75193 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_75193) & i32(1.0))) ? A3_75189 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t169589, NM(245), SITE(112780), t169590, uint32_t(3)); }); });
} }
if (truthy(get(B12_75185, NM(115), SITE(112781)))) {
{
(void)({ const Value t169591 = B12_75185; ({ const Value t169592[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM18_2683}; invoke(t169591, NM(231), SITE(112782), t169592, uint32_t(4)); }); });
(void)({ const Value t169593 = B12_75185; ({ const Value t169594[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM18_2683, Value(0.6)}; invoke(t169593, NM(314), SITE(112783), t169594, uint32_t(5)); }); });
}
}
return undefined;
}
// catch 88519
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75302 = c[0]; 
if ((!truthy(get(E2_75302, NM(263), SITE(112939))) || less(get(E2_75302, NM(923), SITE(112940)), Value(0.3), 0))) {
return undefined;
}
double T4_75303 = 2.6; Value b_75304 = ({ const Value t169886[] = {({ Value t169889 = get(E2_75302, NM(122), SITE(112941)); add(t169889, Value((num(({ const Value t169887 = E2_75302; ({ const Value t169888[] = {Value(5.0)}; invoke(t169887, NM(126), SITE(112942), t169888, uint32_t(1)); }); })) * 9.0))); }), Value(T4_75303)}; call(G.flight2_2725, undefined, t169886, uint32_t(2)); }); double left_75305 = double(i32(num(get(b_75304, NM(115), SITE(112943)))) & i32(1.0)); Value u_75306 = (truthy(left_75305) ? Value((1.0 - num(get(b_75304, NM(853), SITE(112944))))) : get(b_75304, NM(853), SITE(112945)));
(void)({ const Value t169890[] = {E2_75302, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_75305) ? TX(790) : TX(935)), Value(1.0)})}; call(G.kid2_2729, undefined, t169890, uint32_t(4)); });
(void)({ const Value t169891[] = {E2_75302, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_75305) ? TX(935) : TX(790)), Value((-1.0))})}; call(G.kid2_2729, undefined, t169891, uint32_t(4)); });
(void)({ const Value t169892[] = {E2_75302, ({ const Value t169893[] = {Value((-2.3)), Value(2.3), u_75306}; call(G.mix3_223, undefined, t169893, uint32_t(3)); }), add(Value(1.2), get(b_75304, NM(182), SITE(112946))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_2728, undefined, t169892, uint32_t(5)); });
return undefined;
}
// frisbee 88572
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75324 = c[0]; 
if ((!truthy(get(E2_75324, NM(263), SITE(113002))) || less(get(E2_75324, NM(923), SITE(113003)), Value(0.3), 0))) {
return undefined;
}
double T4_75325 = 3.4; Value b_75326 = ({ const Value t169962[] = {({ Value t169965 = get(E2_75324, NM(122), SITE(113004)); add(t169965, Value((4.0 * num(({ const Value t169963 = E2_75324; ({ const Value t169964[] = {Value(5.0)}; invoke(t169963, NM(126), SITE(113005), t169964, uint32_t(1)); }); }))))); }), Value(T4_75325)}; call(G.flight2_2725, undefined, t169962, uint32_t(2)); }); double l_75327 = double(i32(num(get(b_75326, NM(115), SITE(113006)))) & i32(1.0)); Value u_75328 = (truthy(l_75327) ? Value((1.0 - num(get(b_75326, NM(853), SITE(113007))))) : get(b_75326, NM(853), SITE(113008)));
(void)({ const Value t169966 = E2_75324; ({ const Value t169967[] = {Value(1.0), Value((-4.0)), made(SHAPE(1840), {(truthy(l_75327) ? TX(790) : TX(935)), Value(1.0), Value(0.0)})}; invoke(t169966, NM(909), SITE(113009), t169967, uint32_t(3)); }); });
(void)({ const Value t169968 = E2_75324; ({ const Value t169969[] = {Value(2.0), Value(4.0), made(SHAPE(1840), {(truthy(l_75327) ? TX(935) : TX(790)), Value((-1.0)), Value(0.0)})}; invoke(t169968, NM(909), SITE(113010), t169969, uint32_t(3)); }); });
Value x_75329 = ({ const Value t169970 = get(E2_75324, NM(633), SITE(113011)); ({ const Value t169971[] = {({ const Value t169972[] = {Value((-3.6)), Value(3.6), u_75328}; call(G.mix3_223, undefined, t169972, uint32_t(3)); })}; invoke(t169970, NM(83), SITE(113012), t169971, uint32_t(1)); }); }); Value y_75330 = ({ const Value t169973 = get(E2_75324, NM(633), SITE(113013)); ({ const Value t169974[] = {Value((1.3 + (num(get(b_75326, NM(182), SITE(113014))) * 0.34)))}; invoke(t169973, NM(241), SITE(113015), t169974, uint32_t(1)); }); }); Value c2_75331 = get(get(E2_75324, NM(988), SITE(113016)), NM(128), SITE(113017));
(void)({ const Value t169975 = c2_75331; invoke(t169975, NM(159), SITE(113018), nullptr, uint32_t(0)); });
(void)({ const Value t169976 = c2_75331; ({ const Value t169977[] = {x_75329, y_75330, Value((0.2 * num(get(E2_75324, NM(235), SITE(113019))))), Value((0.06 * num(get(E2_75324, NM(235), SITE(113020))))), Value(0.12), Value(0.0), Value(G.TAU46_2701)}; invoke(t169976, NM(160), SITE(113021), t169977, uint32_t(7)); }); });
(void)({ const Value t169980 = ({ const Value t169978 = E2_75324; ({ const Value t169979[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t169978, NM(173), SITE(113022), t169979, uint32_t(1)); }); }); set(c2_75331, NM(25), t169980, SITE(113023)); t169980; });
(void)({ const Value t169981 = c2_75331; invoke(t169981, NM(161), SITE(113024), nullptr, uint32_t(0)); });
return undefined;
}
// function 88912
Value w12410(const Call& c) { (void)c;   const double q2_75467 = num(c.fn->held_()[0]); const Value h4_75465 = c.fn->held_()[1];  Value z_75468 = c[0]; 
return (truthy(q2_75467) ? Value(({ double t170266 = (num(get(h4_75465, NM(96), SITE(113223))) - 5.0); (t170266 - (less(z_75468, Value(40.0), 1) ? (num(z_75468) * 0.02) : 0.0)); })) : ({ Value t170267 = add(get(h4_75465, NM(95), SITE(113224)), Value(5.0)); add(t170267, Value((less(z_75468, Value(40.0), 1) ? (num(z_75468) * 0.02) : 0.0))); }));
}
// css 91673
Value w12518(const Call& c) { (void)c;     Value q2_75805 = c[0]; Value t170957 = c[1]; if (t170957.undef()) t170957 = Value(1.0); Value a2_75806 = t170957; 
return glue({TX(85), Value(double(i32(num(element(q2_75805, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75805, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75805, 2.0))) | i32(0.0))), TX(1), a2_75806, TX(21)});
}
// mat5 92490
Value f12580(Value q2_76224, Value K_76218, Value T4_76221) { 
return ({ const Value t172299 = K_76218; ({ const Value t172300[] = {({ const Value t172301 = T4_76221; ({ const Value t172302[] = {q2_76224}; invoke(t172301, NM(633), SITE(114407), t172302, uint32_t(1)); }); })}; invoke(t172299, NM(233), SITE(114408), t172300, uint32_t(1)); }); });
}
Value w12580(const Call& c) { (void)c; const Value K_76218 = c.fn->held_()[0]; const Value T4_76221 = c.fn->held_()[1]; return Value(f12580(c[0], K_76218, T4_76221)); }
// function 93978
Value w12707(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76807 = c.fn->held_()[0]; const Value b_76808 = c.fn->held_()[1]; const Value t_76809 = c.fn->held_()[2];  Value i_76810 = c[0]; 
return ({ const Value t173606[] = {element(a2_76807, i_76810), element(b_76808, i_76810), t_76809}; call(G.mix3_223, undefined, t173606, uint32_t(3)); });
}
// trees 96356
Value w12842(const Call& c) { (void)c;     Value K_77576 = c[0]; Value P14_77577 = c[1]; Value l_77578 = c[2]; Value seed2_77579 = c[3]; 
return ({ const Value t174885 = l_77578; ({ const Value t174886[] = {Value(function(w12843, "", 2, {K_77576, P14_77577, seed2_77579}, 2))}; invoke(t174885, NM(21), SITE(115793), t174886, uint32_t(1)); }); });
}
// trawlers 97607
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value K_78066 = c[0]; Value i_78067 = c[1]; Value T4_78068 = c[2]; 
{ double e_78069 = 0.0;
for (; (e_78069 < 3.0); (e_78069 = (e_78069 + 1.0))) {
{
const Value t176320 = listOf((truthy(get(K_78066, NM(523), SITE(116547))) ? listed({Value(((e_78069 * 46.0) - 46.0)), Value(((-60.0) * e_78069)), Value((truthy(double(i32(e_78069) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t176315[] = {({ Value t176319 = ({ Value t176316 = get(K_78066, NM(123), SITE(116545)); add(t176316, Value((260.0 * e_78069))); }); add(t176319, Value((300.0 * num(({ const Value t176317 = T4_78068; ({ const Value t176318[] = {Value(e_78069)}; invoke(t176317, NM(126), SITE(116546), t176318, uint32_t(1)); }); }))))); }), Value((3.0 + e_78069)), Value(600.0), Value(60.0)}; call(G.lap_2036, undefined, t176315, uint32_t(4)); }))); Value u_78070 = element(t176320, 0.0); Value off3_78071 = element(t176320, 1.0); Value h4_78072 = element(t176320, 2.0); Value z_78073 = add(({ Value t176321 = get(i_78067, NM(108), SITE(116548)); add(t176321, Value((60.0 * e_78069))); }), off3_78071); Value P14_78074 = ({ const Value t176322[] = {K_78066, ({ const Value t176323 = K_78066; ({ const Value t176324[] = {add(get(i_78067, NM(77), SITE(116549)), u_78070), z_78073}; invoke(t176323, NM(296), SITE(116550), t176324, uint32_t(2)); }); }), Value(({ Value t176329 = ({ const Value t176325 = K_78066; ({ const Value t176326[] = {Value(0.0), z_78073}; invoke(t176325, NM(297), SITE(116551), t176326, uint32_t(2)); }); }); (num(t176329) - ({ double t176328 = (0.3 * std::sin(({ double t176327 = (num(get(K_78066, NM(123), SITE(116552))) * 0.7); (t176327 + e_78069); }))); (t176328 * num(get(T4_78068, NM(235), SITE(116553)))); })); })), Value((({ Value t176330 = get(K_78066, NM(181), SITE(116554)); (num(t176330) / num(add(z_78073, get(K_78066, NM(285), SITE(116555))))); }) * 1.5)), get(T4_78068, NM(48), SITE(116556)), ({ const Value t176331[] = {h4_78072, Value(0.3)}; call(G.broad_2038, undefined, t176331, uint32_t(2)); })}; call(G.pen6_2956, undefined, t176322, uint32_t(6)); });
(void)({ const Value t176332[] = {K_78066, P14_78074, ({ double t176333 = e_78069; add(Value(t176333), get(i_78067, NM(106), SITE(116557))); }), get(T4_78068, NM(240), SITE(116558))}; call(G.boat3_3092, undefined, t176332, uint32_t(4)); });
}
} }
return undefined;
}
// function 97714
Value w12913(const Call& c) { (void)c;   const Value T4_78138 = c.fn->held_()[0];  Value __78143 = c[0]; Value e_78144 = c[1]; 
return listed({Value(((-34.0) + (num(e_78144) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t176623 = T4_78138; ({ const Value t176624[] = {e_78144}; invoke(t176623, NM(126), SITE(116705), t176624, uint32_t(1)); }); }))))), ({ Value t176625 = listed({TX(2293), TX(2330), TX(2313)}); element(t176625, Jmod(num(e_78144), 3.0)); })});
}
// veil3 98112
Value w12941(const Call& c) { (void)c;     Value K_78364 = c[0]; 
(void)f3629(K_78364);
(void)f3631(K_78364);
return undefined;
}
// koi 98736
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value K_78816 = c[0]; Value q2_78817 = c[1]; Value T4_78818 = c[2]; 
(void)({ Value t178481 = ({ const Value t178479[] = {K_78816, T4_78818}; call(G.at7_3111, undefined, t178479, uint32_t(2)); }); f3617(K_78816, t178481, 0.0, 8.0, ({ const Value t178480[] = {get(q2_78817, NM(110), SITE(117718)), Value(90.0)}; call(G.mod2_3019, undefined, t178480, uint32_t(2)); })); });
return undefined;
}
// steamvent 99115
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value K_79103 = c[0]; Value q2_79104 = c[1]; Value T4_79105 = c[2]; 
Value P14_79106 = ({ const Value t179292[] = {K_79103, T4_79105}; call(G.at7_3111, undefined, t179292, uint32_t(2)); }); Value f3_79107 = ({ const Value t179293[] = {K_79103}; call(G.near6_2238, undefined, t179293, uint32_t(1)); });
(void)({ const Value t179294 = T4_79105; ({ const Value t179295[] = {get(T4_79105, NM(7), SITE(118186)), get(T4_79105, NM(8), SITE(118187)), Value(0.8)}; invoke(t179294, NM(315), SITE(118188), t179295, uint32_t(3)); }); });
(void)({ const Value t179296 = P14_79106; ({ const Value t179297[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t179298[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_79107, undefined, t179298, uint32_t(1)); })}; invoke(t179296, NM(82), SITE(118189), t179297, uint32_t(5)); }); });
(void)({ const Value t179299 = P14_79106; ({ const Value t179300[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t179301[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_79107, undefined, t179301, uint32_t(1)); }), Value(2.2)}; invoke(t179299, NM(246), SITE(118190), t179300, uint32_t(3)); }); });
{ double e_79108 = 0.0;
for (; (e_79108 < 3.0); (e_79108 = (e_79108 + 1.0))) {
(void)({ const Value t179303 = P14_79106; ({ const Value t179304[] = {Value(((-0.6) + (e_79108 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t179305[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79107, undefined, t179305, uint32_t(1)); }), Value(false)}; invoke(t179303, NM(82), SITE(118191), t179304, uint32_t(6)); }); });
} }
(void)({ const Value t179306[] = {K_79103, P14_79106, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_79104, NM(110), SITE(118192))}; call(G.steam_3014, undefined, t179306, uint32_t(8)); });
return undefined;
}
// atanh 100481
Value w13158(const Call& c) { (void)c;     Value x_79494 = c[0]; 
return Value((0.5 * std::log(({ Value t180055 = add(Value(1.0), x_79494); (num(t180055) / (1.0 - num(x_79494))); }))));
}
// sheetOf 100690
Value w13191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79638 = c[0]; Value h4_79639 = c[1]; 
Value m3_79640 = ({ const Value t180284 = self; Value t180283 = get(t180284, NM(2576), SITE(118796)); if (!truthy(t180283)) { t180283 = construct(global(NM(396), SITE(118798)), nullptr, uint32_t(0)); set(t180284, NM(2576), t180283, SITE(118797)); } t180283; }); Value k_79641 = add(Value((num(w_79638) * 10000.0)), h4_79639);
Value c2_79642 = ({ const Value t180285 = m3_79640; ({ const Value t180286[] = {k_79641}; invoke(t180285, NM(176), SITE(118799), t180286, uint32_t(1)); }); });
if (truthy(c2_79642)) {
{
(void)({ const Value t180287 = m3_79640; ({ const Value t180288[] = {k_79641}; invoke(t180287, NM(496), SITE(118800), t180288, uint32_t(1)); }); });
(void)({ const Value t180289 = m3_79640; ({ const Value t180290[] = {k_79641, c2_79642}; invoke(t180289, NM(179), SITE(118801), t180290, uint32_t(2)); }); });
return c2_79642;
}
}
double sum5_79643 = (num(w_79638) * num(h4_79639));
for (Walk t180291(({ const Value t180292 = m3_79640; invoke(t180292, NM(1296), SITE(118802), nullptr, uint32_t(0)); })); t180291.next();) { Value q2_79644 = t180291.now();
(void)(sum5_79643 = ({ double t180294 = sum5_79643; (t180294 + ({ Value t180293 = get(get(q2_79644, NM(1498), SITE(118803)), NM(27), SITE(118804)); (num(t180293) * num(get(get(q2_79644, NM(1498), SITE(118805)), NM(40), SITE(118806)))); })); }));
}
for (Walk t180295(m3_79640); t180295.next();) { const Value t180296 = listOf(t180295.now()); Value n3_79645 = element(t180296, 0.0); Value q2_79646 = element(t180296, 1.0);
{
if ((sum5_79643 < 8000000.0)) {
break;
}
(void)(sum5_79643 = ({ double t180298 = sum5_79643; (t180298 - ({ Value t180297 = get(get(q2_79646, NM(1498), SITE(118807)), NM(27), SITE(118808)); (num(t180297) * num(get(get(q2_79646, NM(1498), SITE(118809)), NM(40), SITE(118810)))); })); }));
(void)({ Value t180301 = get(q2_79646, NM(1498), SITE(118813)); ({ const double t180300 = ({ const double t180299 = 1.0; set(get(q2_79646, NM(1498), SITE(118811)), NM(40), Value(t180299), SITE(118812)); t180299; }); set(t180301, NM(27), Value(t180300), SITE(118814)); t180300; }); });
(void)({ const Value t180302 = m3_79640; ({ const Value t180303[] = {n3_79645}; invoke(t180302, NM(496), SITE(118815), t180303, uint32_t(1)); }); });
}
}
(void)({ const Value t180304 = m3_79640; ({ const Value t180305[] = {k_79641, (c2_79642 = ({ const Value t180306[] = {w_79638, h4_79639}; call(G.sheet_3198, undefined, t180306, uint32_t(2)); }))}; invoke(t180304, NM(179), SITE(118816), t180305, uint32_t(2)); }); });
return c2_79642;
}
// dryOf 100914
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value w_79714 = c[0]; Value doy_79715 = c[1]; 
return Value((truthy(({ const Value t180425 = get(get(w_79714, NM(78), SITE(118929)), NM(1344), SITE(118930)); truthy(t180425) ? t180425 : get(get(w_79714, NM(78), SITE(118931)), NM(848), SITE(118932)); })) ? 0.0 : ({ Value t180424 = ({ const Value t180422[] = {doy_79715, Value(318.0), Value(338.0)}; call(G.ease_225, undefined, t180422, uint32_t(3)); }); Jmax(num(t180424), (1.0 - num(({ const Value t180423[] = {doy_79715, Value(78.0), Value(112.0)}; call(G.ease_225, undefined, t180423, uint32_t(3)); })))); })));
}
// dim3 101773
Value w13269(const Call& c) { (void)c;     Value c2_80095 = c[0]; Value k_80096 = c[1]; 
return listed({Value((num(element(c2_80095, 0.0)) * num(k_80096))), Value((num(element(c2_80095, 1.0)) * num(k_80096))), Value((num(element(c2_80095, 2.0)) * num(k_80096)))});
}
// mixc7 101958
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80119 = c[0]; Value b_80120 = c[1]; Value t_80121 = c[2]; 
return listed({({ const Value t180942[] = {element(a2_80119, 0.0), element(b_80120, 0.0), t_80121}; call(G.mix3_223, undefined, t180942, uint32_t(3)); }), ({ const Value t180943[] = {element(a2_80119, 1.0), element(b_80120, 1.0), t_80121}; call(G.mix3_223, undefined, t180943, uint32_t(3)); }), ({ const Value t180944[] = {element(a2_80119, 2.0), element(b_80120, 2.0), t_80121}; call(G.mix3_223, undefined, t180944, uint32_t(3)); })});
}
// function 102769
Value w13287(const Call& c) { (void)c;     Value l_80142 = c[0]; 
return ({ const Value t180978 = ({ const Value t180976 = l_80142; ({ const Value t180977[] = {regex(TX(8721), "g")}; invoke(t180976, NM(1045), SITE(119310), t180977, uint32_t(1)); }); }); ({ const Value t180979[] = {Value(function(w13288, "", 1, {}, 2))}; invoke(t180978, NM(16), SITE(119311), t180979, uint32_t(1)); }); });
}
// function 105808
Value w13526(const Call& c) { (void)c;   const Value a2_81555 = c.fn->held_()[0]; const Value b_81556 = c.fn->held_()[1];  Value h4_81566 = c[0]; 
return Value((({ Value t184352 = get(h4_81566, NM(96), SITE(121126)); less(t184352, Value((num(a2_81555) - 60.0)), 1); }) && ({ Value t184353 = get(h4_81566, NM(95), SITE(121127)); less(t184353, add(b_81556, Value(60.0)), 0); })));
}
// function 106182
Value w13613(const Call& c) { (void)c;     Value f3_82035 = c[0]; 
return Value((-num(get(f3_82035, NM(1665), SITE(121546)))));
}
// constructor 106657
Value w13747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_82679 = c[0]; Value id_82680 = c[1]; Value q2_82681 = c[2]; 
(void)({ const Value t185891 = M7_82679; set(self, NM(1302), t185891, SITE(122081)); t185891; });
(void)({ const Value t185892 = id_82680; set(self, NM(49), t185892, SITE(122082)); t185892; });
(void)({ const Value t185893 = q2_82681; set(self, NM(554), t185893, SITE(122083)); t185893; });
(void)({ const double t185894 = 0.0; set(self, NM(3136), Value(t185894), SITE(122084)); t185894; });
(void)({ const double t185895 = 0.0; set(self, NM(115), Value(t185895), SITE(122085)); t185895; });
(void)({ const bool t185896 = false; set(self, NM(1879), Value(t185896), SITE(122086)); t185896; });
(void)({ const Value t185897 = null; set(self, NM(122), t185897, SITE(122087)); t185897; });
(void)({ const Value t185898 = null; set(self, NM(862), t185898, SITE(122088)); t185898; });
(void)({ const double t185899 = G.SHEET_3382; set(self, NM(3147), Value(t185899), SITE(122089)); t185899; });
(void)({ const double t185900 = G.SHEET_3382; set(self, NM(3148), Value(t185900), SITE(122090)); t185900; });
return self;
}
// make4 107223
Value w13807(const Call& c) { (void)c;     Value q2_82994 = c[0]; Value roof4_82995 = c[1]; Value how_82996 = c[2]; 
return made(SHAPE(1987), {get(q2_82994, NM(1718), SITE(122559)), get(q2_82994, NM(221), SITE(122560)), get(q2_82994, NM(222), SITE(122561)), get(q2_82994, NM(223), SITE(122562)), get(q2_82994, NM(224), SITE(122563)), get(q2_82994, NM(225), SITE(122564)), get(q2_82994, NM(4), SITE(122565)), get(q2_82994, NM(182), SITE(122566)), get(q2_82994, NM(128), SITE(122567)), get(q2_82994, NM(601), SITE(122568)), get(q2_82994, NM(161), SITE(122569)), get(q2_82994, NM(13), SITE(122570)), get(q2_82994, NM(450), SITE(122571)), get(q2_82994, NM(15), SITE(122572)), get(q2_82994, NM(255), SITE(122573)), get(q2_82994, NM(115), SITE(122574)), ({ const Value t186377 = roof4_82995; truthy(t186377) ? t186377 : null; }), how_82996, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// read3 108048
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value what_83091 = c[0]; Value ground5_83092 = c[1]; 
Value H6_83093 = (truthy(ground5_83092) ? ({ Obj* t186572 = object(2); copyInto(t186572, ({ const Value t186573[] = {what_83091}; call(G.hintOf_3442, undefined, t186573, uint32_t(1)); })); t186572->put(NM(364), ground5_83092); Value{t186572}; }) : ({ const Value t186574[] = {what_83091}; call(G.hintOf_3442, undefined, t186574, uint32_t(1)); }));
return (truthy(get(H6_83093, NM(637), SITE(122710))) ? null : Value(function(w13834, "", 1, {H6_83093}, 2)));
}
// calm 110573
Value w13963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83482 = c[0]; Value side7_83483 = c[1]; Value o_83484 = c[2]; Value z_83485 = c[3]; 
Value h4_83486 = ({ const Value t187573 = self; ({ const Value t187574[] = {p_83482, side7_83483, o_83484, z_83485}; invoke(t187573, NM(3177), SITE(123460), t187574, uint32_t(4)); }); }); double d_83487 = (num(o_83484) - num(get(p_83482, NM(1665), SITE(123461))));
if ((less(side7_83483, Value(0.0), 1) || !((d_83487 > 1.8) && (d_83487 < 70.0)))) {
return h4_83486;
}
Value t_83488 = ({ const Value t187575 = self; ({ const Value t187576[] = {get(p_83482, NM(77), SITE(123462))}; invoke(t187575, NM(341), SITE(123463), t187576, uint32_t(1)); }); });
return (less(t_83488, Value(0.2), 1) ? Value(Jmax(num(h4_83486), ({ Value t187582 = ({ const Value t187577[] = {add(({ const Value t187578 = get(self, NM(4), SITE(123464)); ({ const Value t187579[] = {get(p_83482, NM(77), SITE(123465))}; invoke(t187578, NM(40), SITE(123466), t187579, uint32_t(1)); }); }), t_83488), h4_83486, ({ const Value t187580[] = {Value(d_83487), Value(12.0), Value(70.0)}; call(G.ease_225, undefined, t187580, uint32_t(3)); })}; call(G.mix3_223, undefined, t187577, uint32_t(3)); }); (num(t187582) - (num(t_83488) * (1.0 - num(({ const Value t187581[] = {Value(d_83487), Value(1.8), Value(3.4)}; call(G.ease_225, undefined, t187581, uint32_t(3)); }))))); }))) : h4_83486);
}
// at14 110734
Value f14000(Value p_83711, Value o_83712, Value h4_83713, Value oy_83663) { Globals& G = *now_; 
(void)(o_83712 = ({ const Value t188251[] = {p_83711, o_83712}; call(G.bow2_3193, undefined, t188251, uint32_t(2)); }));
return listed({({ Value t188253 = get(p_83711, NM(7), SITE(124081)); add(t188253, Value(({ Value t188252 = get(p_83711, NM(128), SITE(124082)); (num(t188252) * num(o_83712)); }))); }), Value((num(h4_83713) - num(oy_83663))), ({ Value t188255 = get(p_83711, NM(108), SITE(124083)); add(t188255, Value(({ Value t188254 = get(p_83711, NM(115), SITE(124084)); (num(t188254) * num(o_83712)); }))); })});
}
Value w14000(const Call& c) { (void)c; const Value oy_83663 = c.fn->held_()[0]; return Value(f14000(c[0], c[1], c[2], oy_83663)); }
// o 110970
double f14048(Value q2_83902, Value e_83900) { 
return (num(e_83900) * num(add((less(e_83900, Value(0.0), 0) ? get(q2_83902, NM(1665), SITE(124269)) : get(q2_83902, NM(1666), SITE(124270))), Value(0.5))));
}
// function 111165
Value w14087(const Call& c) { (void)c;   Box* X_84107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84111 = c[0]; 
return Value((({ Value t188833 = X_84107->v; less(t188833, get(q2_84111, NM(77), SITE(124602)), 1); }) && ({ Value t188834 = X_84107->v; less(t188834, get(q2_84111, NM(75), SITE(124603)), 0); })));
}
// w 111299
double f14115(Value X_84243, Value q2_84237) { Globals& G = *now_; 
return ({ Value t189058 = get(G.BAY_972, NM(299), SITE(124784)); (num(t189058) * ({ Value t189057 = ({ const Value t189053[] = {X_84243, get(q2_84237, NM(95), SITE(124785)), ({ Value t189054 = get(q2_84237, NM(95), SITE(124786)); add(t189054, get(G.BAY_972, NM(336), SITE(124787))); })}; call(G.ease_225, undefined, t189053, uint32_t(3)); }); Jmin(num(t189057), (1.0 - num(({ const Value t189055[] = {X_84243, Value(({ Value t189056 = get(q2_84237, NM(96), SITE(124788)); (num(t189056) - num(get(G.BAY_972, NM(336), SITE(124789)))); })), get(q2_84237, NM(96), SITE(124790))}; call(G.ease_225, undefined, t189055, uint32_t(3)); })))); })); });
}
// function 111340
Value w14129(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_84298 = c.fn->held_()[0]; const Value out10_84259 = c.fn->held_()[1]; const Value p_84299 = c.fn->held_()[2]; const Value side7_84285 = c.fn->held_()[3]; const Value lat2_84302 = c.fn->held_()[4]; const Value h4_84304 = c.fn->held_()[5]; const Value w_84265 = c.fn->held_()[6];  const Value t189192 = listOf(c[0]); Value a3_84327 = element(t189192, 0.0); Value b2_84328 = element(t189192, 1.0); 
return Value(({ double t189197 = std::fabs((num(({ const Value t189193 = self; ({ const Value t189194[] = {(truthy(b2_84328) ? ({ const Value t189195 = self; ({ const Value t189196[] = {add(X_84298, b2_84328), out10_84259}; invoke(t189195, NM(173), SITE(124912), t189196, uint32_t(2)); }); }) : p_84299), side7_84285, add(Value(std::fabs(num(lat2_84302))), a3_84327), add(X_84298, b2_84328)}; invoke(t189193, NM(1166), SITE(124913), t189194, uint32_t(4)); }); })) - num(h4_84304))); (t189197 > (equal(get(get(w_84265, NM(78), SITE(124914)), NM(49), SITE(124915)), TX(34)) ? 4.0 : 7.0)); }));
}
// hang 111382
Value w14134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84384 = c[0]; Value S03_84385 = c[1]; Value S110_84386 = c[2]; Value tun_84387 = c[3]; Value all6_84388 = c[4]; 
Value w_84389 = get(self, NM(4), SITE(124977)); Value st4_84390 = get(self, NM(121), SITE(124978)); Value sd_84391 = get(w_84389, NM(106), SITE(124979));
for (Walk t189260(listed({Value((-1.0)), Value(1.0)})); t189260.next();) { Value side7_84392 = t189260.now();
(void)({ const Value t189261 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t189262[] = {Value(function(w14135, "", 2, {S03_84385, S110_84386, side7_84392, sd_84391, tun_84387, out10_84384, st4_84390, all6_84388, self}, 2))}; invoke(t189261, NM(21), SITE(124980), t189262, uint32_t(1)); }); });
}
return undefined;
}
// pt 112011
Value f14217(Value v_85018, double y_85019, Value P14_85014, Value O2_85015, Value i_84958, Value out10_84959) { Globals& G = *now_; 
Value o3_85020 = ({ const Value t190543[] = {P14_85014, add(O2_85015, Value((num(get(i_84958, NM(84), SITE(126454))) * num(v_85018))))}; call(G.bow2_3193, undefined, t190543, uint32_t(2)); });
return listed({({ Value t190544 = get(P14_85014, NM(7), SITE(126455)); add(t190544, Value((num(get(P14_85014, NM(128), SITE(126456))) * num(o3_85020)))); }), Value((({ Value t190545 = get(P14_85014, NM(200), SITE(126457)); (num(t190545) - num(get(out10_84959, NM(8), SITE(126458)))); }) + y_85019)), ({ Value t190546 = get(P14_85014, NM(108), SITE(126459)); add(t190546, Value((num(get(P14_85014, NM(115), SITE(126460))) * num(o3_85020)))); })});
}
// reset 112284
Value w14239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t190907 = 0.0; set(self, NM(2637), Value(t190907), SITE(126876)); t190907; });
(void)({ const Value t190908 = null; set(self, NM(1631), t190908, SITE(126877)); t190908; });
(void)({ const Value t190909 = null; set(self, NM(3215), t190909, SITE(126878)); t190909; });
(void)({ const Value t190910 = listed({null, null}); set(self, NM(135), t190910, SITE(126879)); t190910; });
(void)({ const double t190911 = 1.0; set(self, NM(122), Value(t190911), SITE(126880)); t190911; });
(void)({ const double t190912 = 0.0; set(self, NM(1136), Value(t190912), SITE(126881)); t190912; });
(void)({ const bool t190913 = true; set(self, NM(1273), Value(t190913), SITE(126882)); t190913; });
(void)({ const double t190914 = 0.0; set(self, NM(2710), Value(t190914), SITE(126883)); t190914; });
return undefined;
}
// size 112295
Value w14240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_85130 = c[0]; Value h4_85131 = c[1]; Value f3_85132 = c[2]; Value dpr2_85133 = c[3]; 
Value f1_85134 = ({ const Value t190915 = get(self, NM(88), SITE(126884)); truthy(t190915) ? t190915 : Value((less(w_85130, h4_85131, 1) ? (num(h4_85131) * 0.86) : (num(w_85130) * 0.76))); }); double wide4_85135 = Jmin(num(f3_85132), (num(f1_85134) * 0.85)); double up6_85136 = (((G.TOP7_3592 * num(h4_85131)) / wide4_85135) + 0.27); double half5_85137 = ({ double t190916 = std::atan(((num(w_85130) / 2.0) / wide4_85135)); (t190916 + G.EDGE3_3597); }); double B12_85138 = ((2.0 * half5_85137) * num(f1_85134)); double A3_85139 = ((up6_85136 + G.DOWN_3591) * num(f1_85134)); double q2_85140 = Jmin(Jmin(Jmin(num(dpr2_85133), 2.0), (2048.0 / B12_85138)), std::sqrt((2700000.0 / (A3_85139 * B12_85138)))); double W8_85141 = Jround((B12_85138 * q2_85140)); double H6_85142 = Jround((A3_85139 * q2_85140)); double F6_85143 = (num(f1_85134) * q2_85140);
if (truthy(({ const Value t190922 = ({ const Value t190921 = ({ const Value t190918 = ({ const Value t190917 = get(self, NM(770), SITE(126885)); !truthy(t190917) ? t190917 : Value((std::fabs((num(get(self, NM(770), SITE(126886))) - W8_85141)) < (W8_85141 * 0.1))); }); !truthy(t190918) ? t190918 : Value((std::fabs((num(get(self, NM(283), SITE(126887))) - F6_85143)) < (F6_85143 * 0.2))); }); !truthy(t190921) ? t190921 : Value((({ double t190920 = ({ Value t190919 = get(self, NM(200), SITE(126888)); (num(t190919) / num(get(self, NM(283), SITE(126889)))); }); (t190920 - G.DOWN_3591); }) > (up6_85136 - 0.1))); }); !truthy(t190922) ? t190922 : Value(less(get(self, NM(200), SITE(126890)), Value((H6_85142 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t190923 = W8_85141; set(self, NM(770), Value(t190923), SITE(126891)); t190923; });
(void)({ const double t190924 = H6_85142; set(self, NM(200), Value(t190924), SITE(126892)); t190924; });
(void)({ const double t190925 = F6_85143; set(self, NM(283), Value(t190925), SITE(126893)); t190925; });
(void)({ const bool t190926 = true; set(self, NM(3216), Value(t190926), SITE(126894)); t190926; });
return undefined;
}
// back 114418
Value w14355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_85582 = c[0]; 
(void)({ const Value t192052 = P14_85582; ({ const Value t192053[] = {TX(8854), Value(2.6), TX(1424), Value(1.0)}; invoke(t192052, NM(1805), SITE(127616), t192053, uint32_t(4)); }); });
(void)({ const Value t192054 = P14_85582; ({ const Value t192055[] = {({ const Value t192056[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3630, undefined, t192056, uint32_t(7)); }), G.SKY3_3638, Value(0.28)}; invoke(t192054, NM(181), SITE(127617), t192055, uint32_t(3)); }); });
Value s2_85583 = ({ const Value t192057[] = {P14_85582, self}; call(G.drv_3640, undefined, t192057, uint32_t(2)); });
(void)({ const Value t192058[] = {P14_85582, ({ const Value t192059[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3628, undefined, t192059, uint32_t(4)); }), Value(function(w14356, "", 0, {P14_85582, s2_85583}, 2))}; call(G.inside9_3635, undefined, t192058, uint32_t(3)); });
for (Walk t192060(listed({Value(34.0)})); t192060.next();) { Value x_85584 = t192060.now();
{
(void)({ const Value t192061 = P14_85582; ({ const Value t192062[] = {glue({TX(1643), Value((num(x_85584) - 13.0)), TX(8855), Value((num(x_85584) - 13.0)), TX(8856), Value((num(x_85584) - 13.0)), TX(8857), Value((num(x_85584) - 6.0)), TX(8858), add(x_85584, Value(6.0)), TX(8859), add(x_85584, Value(13.0)), TX(8857), add(x_85584, Value(13.0)), TX(8860), add(x_85584, Value(13.0)), TX(8861)}), Value(3.0), TX(2510), Value(1.0)}; invoke(t192061, NM(1805), SITE(127618), t192062, uint32_t(4)); }); });
(void)({ const Value t192063 = P14_85582; ({ const Value t192064[] = {({ const Value t192065[] = {Value((num(x_85584) - 9.0)), Value(88.0), add(x_85584, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3628, undefined, t192065, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t192063, NM(96), SITE(127619), t192064, uint32_t(3)); }); });
}
}
(void)({ const Value t192066 = P14_85582; ({ const Value t192067[] = {({ const Value t192068[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192068, uint32_t(7)); }), TX(2510)}; invoke(t192066, NM(181), SITE(127620), t192067, uint32_t(2)); }); });
(void)({ const Value t192069 = P14_85582; ({ const Value t192070[] = {({ const Value t192071[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3630, undefined, t192071, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192069, NM(236), SITE(127621), t192070, uint32_t(4)); }); });
(void)({ const Value t192072[] = {P14_85582, TX(8862)}; call(G.line5_3651, undefined, t192072, uint32_t(2)); });
(void)({ const Value t192073 = P14_85582; ({ const Value t192074[] = {TX(8863), Value(0.5), TX(2505), Value(0.7)}; invoke(t192073, NM(183), SITE(127622), t192074, uint32_t(4)); }); });
(void)({ const Value t192075[] = {P14_85582, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8864), Value(false), Value(5.0)}; call(G.lam_6673, undefined, t192075, uint32_t(5)); });
(void)({ const Value t192076 = P14_85582; ({ const Value t192077[] = {TX(1421), ({ const Value t192078[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3628, undefined, t192078, uint32_t(5)); })}; invoke(t192076, NM(257), SITE(127623), t192077, uint32_t(2)); }); });
(void)({ const Value t192079 = P14_85582; ({ const Value t192080[] = {({ const Value t192081[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192081, uint32_t(5)); }), TX(2510)}; invoke(t192079, NM(181), SITE(127624), t192080, uint32_t(2)); }); });
return undefined;
}
// beam 114463
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85592 = c[0]; Value x_85593 = c[1]; Value y02_85594 = c[2]; Value y12_85595 = c[3]; Value l_85596 = c[4]; Value t192101 = c[5]; if (t192101.undef()) t192101 = l_85596; Value r_85597 = t192101; 
(void)({ const Value t192102 = P14_85592; ({ const Value t192103[] = {({ const Value t192104[] = {Value((-num(x_85593))), Value((num(y02_85594) - 3.0)), x_85593, add(y02_85594, Value(1.0)), Value(1.0)}; call(G.bx_3628, undefined, t192104, uint32_t(5)); }), TX(2510)}; invoke(t192102, NM(181), SITE(127631), t192103, uint32_t(2)); }); });
for (Walk t192105(listed({listed({Value((-1.0)), l_85596}), listed({Value(1.0), r_85597})})); t192105.next();) { const Value t192106 = listOf(t192105.now()); Value k_85598 = element(t192106, 0.0); Value col_85599 = element(t192106, 1.0);
{
Value d_85600 = (less(k_85598, Value(0.0), 0) ? ({ const Value t192107[] = {Value((-num(x_85593))), y02_85594, Value((-6.0)), y12_85595, Value(3.0)}; call(G.bx_3628, undefined, t192107, uint32_t(5)); }) : ({ const Value t192108[] = {Value(6.0), y02_85594, x_85593, y12_85595, Value(3.0)}; call(G.bx_3628, undefined, t192108, uint32_t(5)); }));
(void)({ const Value t192109 = P14_85592; ({ const Value t192110[] = {d_85600, col_85599}; invoke(t192109, NM(181), SITE(127632), t192110, uint32_t(2)); }); });
(void)({ const Value t192111 = P14_85592; ({ const Value t192112[] = {d_85600, y02_85594, y12_85595, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192111, NM(236), SITE(127633), t192112, uint32_t(4)); }); });
(void)({ const Value t192113 = P14_85592; ({ const Value t192114[] = {d_85600, Value(0.4), TX(1424), Value(0.7)}; invoke(t192113, NM(183), SITE(127634), t192114, uint32_t(4)); }); });
}
}
(void)({ const Value t192115 = P14_85592; ({ const Value t192116[] = {({ const Value t192117[] = {Value((-6.0)), y02_85594, Value(6.0), Value((num(y12_85595) - 1.0)), Value(1.0)}; call(G.bx_3628, undefined, t192117, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t192115, NM(181), SITE(127635), t192116, uint32_t(3)); }); });
return undefined;
}
// back 116258
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85911 = c[0]; 
(void)({ const Value t194076 = P14_85911; ({ const Value t194077[] = {({ const Value t194078[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3628, undefined, t194078, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.6)}; invoke(t194076, NM(183), SITE(128176), t194077, uint32_t(4)); }); });
{ double y_85912 = 158.0;
for (; (y_85912 < 372.0); (void)(y_85912 = (y_85912 + 34.0))) {
(void)({ const Value t194080 = P14_85911; ({ const Value t194081[] = {({ const Value t194082[] = {Value(9.0), Value(y_85912), Value(107.0), Value((y_85912 + 18.0)), Value(2.0)}; call(G.bx_3628, undefined, t194082, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t194080, NM(96), SITE(128177), t194081, uint32_t(3)); }); });
(void)({ const Value t194083 = P14_85911; ({ const Value t194084[] = {glue({TX(8974), Value((y_85912 + 18.0)), TX(2544), Value((y_85912 + 18.0))}), Value(0.8), TX(1355), Value(0.5)}; invoke(t194083, NM(1805), SITE(128178), t194084, uint32_t(4)); }); });
} }
(void)f4588(P14_85911, 113.0, 143.0, 385.0, made(SHAPE(2057), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t194085(listed({Value(135.0), Value(383.0)})); t194085.next();) { Value y_85913 = t194085.now();
{
(void)({ const Value t194086 = P14_85911; ({ const Value t194087[] = {({ const Value t194088[] = {Value(110.0), y_85913, Value(122.0), add(y_85913, Value(12.0)), Value(1.0)}; call(G.bx_3628, undefined, t194088, uint32_t(5)); }), TX(1416)}; invoke(t194086, NM(96), SITE(128179), t194087, uint32_t(2)); }); });
(void)({ const Value t194089 = P14_85911; ({ const Value t194090[] = {({ const Value t194091[] = {Value(116.0), add(y_85913, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3629, undefined, t194091, uint32_t(4)); }), TX(1424)}; invoke(t194089, NM(96), SITE(128180), t194090, uint32_t(2)); }); });
}
}
(void)({ const Value t194092 = P14_85911; ({ const Value t194093[] = {({ const Value t194094[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3628, undefined, t194094, uint32_t(5)); }), TX(1575), Value(0.5)}; invoke(t194092, NM(181), SITE(128181), t194093, uint32_t(3)); }); });
(void)({ const Value t194095 = P14_85911; ({ const Value t194096[] = {({ const Value t194097[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3628, undefined, t194097, uint32_t(5)); }), TX(1575), Value(0.4)}; invoke(t194095, NM(181), SITE(128182), t194096, uint32_t(3)); }); });
(void)f4589(P14_85911, 132.0, undefined);
(void)({ const Value t194098[] = {P14_85911, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3705, undefined, t194098, uint32_t(4)); });
return undefined;
}
// nose 116300
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85918 = c[0]; 
(void)f4596(P14_85918, 5.0);
(void)({ const Value t194129 = P14_85918; ({ const Value t194130[] = {({ const Value t194131[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3628, undefined, t194131, uint32_t(5)); }), TX(2532)}; invoke(t194129, NM(181), SITE(128192), t194130, uint32_t(2)); }); });
{ double y_85919 = 146.0;
for (; (y_85919 < 246.0); (void)(y_85919 = (y_85919 + 12.0))) {
(void)({ const Value t194133 = P14_85918; ({ const Value t194134[] = {glue({TX(8975), Value(y_85919), TX(8976), Value(y_85919)}), Value(1.0), TX(1424), Value(0.4)}; invoke(t194133, NM(183), SITE(128193), t194134, uint32_t(4)); }); });
} }
(void)({ const Value t194135 = P14_85918; ({ const Value t194136[] = {({ const Value t194137[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194137, uint32_t(5)); }), TX(2532)}; invoke(t194135, NM(96), SITE(128194), t194136, uint32_t(2)); }); });
(void)({ const Value t194138 = P14_85918; ({ const Value t194139[] = {({ const Value t194140[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t194140, uint32_t(4)); }), TX(2510)}; invoke(t194138, NM(96), SITE(128195), t194139, uint32_t(2)); }); });
return undefined;
}
// back 116325
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85923 = c[0]; 
(void)f4598(P14_85923, 1.0);
(void)({ const Value t194149[] = {P14_85923, Value(100.0), Value(125.0)}; call(G.deck3_3712, undefined, t194149, uint32_t(3)); });
for (Walk t194150(listed({Value(58.0)})); t194150.next();) { Value x_85924 = t194150.now();
{
Value r_85925 = ({ const Value t194151[] = {listed({Value((num(x_85924) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_85924, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_85924, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_85924) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3627, undefined, t194151, uint32_t(4)); });
(void)({ const Value t194152 = P14_85923; ({ const Value t194153[] = {r_85925, Value(5.0), TX(2510), Value(1.0)}; invoke(t194152, NM(1805), SITE(128200), t194153, uint32_t(4)); }); });
{ double y_85926 = 128.0;
for (; (y_85926 < 194.0); (void)(y_85926 = (y_85926 + 11.0))) {
(void)({ const Value t194155 = P14_85923; ({ const Value t194156[] = {glue({TX(1643), Value((num(x_85924) - 31.0)), TX(1), Value(y_85926), TX(2502), add(x_85924, Value(31.0)), TX(1), Value(y_85926)}), Value(3.4), TX(2510), Value(1.0)}; invoke(t194155, NM(1805), SITE(128201), t194156, uint32_t(4)); }); });
} }
(void)({ const Value t194157 = P14_85923; ({ const Value t194158[] = {r_85925, Value(0.8), TX(2532), Value(0.5)}; invoke(t194157, NM(1805), SITE(128202), t194158, uint32_t(4)); }); });
}
}
(void)({ const Value t194159 = P14_85923; ({ const Value t194160[] = {({ const Value t194161[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3628, undefined, t194161, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194159, NM(96), SITE(128203), t194160, uint32_t(2)); }); });
{ double i_85927 = 0.0;
for (; (i_85927 < 4.0); (i_85927 = (i_85927 + 1.0))) {
(void)({ const Value t194163 = P14_85923; ({ const Value t194164[] = {({ const Value t194165[] = {listed({Value(110.0), Value((130.0 + (i_85927 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_85927 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_85927 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_85927 * 13.0)))})}; call(G.pp_3627, undefined, t194165, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t194163, NM(96), SITE(128204), t194164, uint32_t(2)); }); });
} }
(void)f4589(P14_85923, 104.0, made(SHAPE(2058), {Value(0.0)}));
return undefined;
}
// back 116736
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85989 = c[0]; 
Value d_85990 = ({ const Value t194479[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3628, undefined, t194479, uint32_t(5)); });
(void)({ const Value t194480 = P14_85989; ({ const Value t194481[] = {d_85990, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194480, NM(181), SITE(128303), t194481, uint32_t(2)); }); });
{ double y_85991 = 90.0;
for (; (y_85991 < 218.0); (void)(y_85991 = (y_85991 + 11.0))) {
{
(void)({ const Value t194483 = P14_85989; ({ const Value t194484[] = {glue({TX(9002), Value(y_85991), TX(9003), Value(y_85991)}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194483, NM(183), SITE(128304), t194484, uint32_t(4)); }); });
(void)({ const Value t194485 = P14_85989; ({ const Value t194486[] = {glue({TX(9002), Value((y_85991 - 1.4)), TX(9003), Value((y_85991 - 1.4))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t194485, NM(183), SITE(128305), t194486, uint32_t(4)); }); });
}
} }
(void)({ const Value t194487 = P14_85989; ({ const Value t194488[] = {d_85990, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t194487, NM(236), SITE(128306), t194488, uint32_t(4)); }); });
(void)({ const Value t194489 = P14_85989; ({ const Value t194490[] = {d_85990, Value(1.4), TX(2510), Value(0.8)}; invoke(t194489, NM(183), SITE(128307), t194490, uint32_t(4)); }); });
(void)({ const Value t194491 = P14_85989; ({ const Value t194492[] = {({ const Value t194493[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3628, undefined, t194493, uint32_t(5)); }), TX(2510)}; invoke(t194491, NM(181), SITE(128308), t194492, uint32_t(2)); }); });
(void)f4602(P14_85989, 74.0, made(SHAPE(2065), {Value(94.0), Value(66.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t194494[] = {P14_85989, Value(34.0), Value(45.0), TX(2532), Value(92.0), Value(88.0)}; call(G.bump2_6676, undefined, t194494, uint32_t(6)); });
(void)({ const Value t194495[] = {P14_85989, Value(88.0), Value(278.0)}; call(G.tops_3707, undefined, t194495, uint32_t(3)); });
(void)({ const Value t194496 = P14_85989; ({ const Value t194497[] = {TX(1421), ({ const Value t194498[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3628, undefined, t194498, uint32_t(5)); })}; invoke(t194496, NM(257), SITE(128309), t194497, uint32_t(2)); }); });
return undefined;
}
// arm 117568
Value w14597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86160 = c[0]; Value s2_86161 = c[1]; Value e_86162 = c[2]; Value h4_86163 = c[3]; Value col_86164 = c[4]; Value t195401 = c[5]; if (t195401.undef()) t195401 = Value(10.0); Value w_86165 = t195401; Value t195402 = c[6]; if (t195402.undef()) t195402 = TX(2510); Value glove_86166 = t195402; 
(void)({ const Value t195403 = P14_86160; ({ const Value t195404[] = {glue({TX(1643), element(s2_86161, 0.0), TX(1), element(s2_86161, 1.0), TX(2502), element(e_86162, 0.0), TX(1), element(e_86162, 1.0), TX(2502), element(h4_86163, 0.0), TX(1), element(h4_86163, 1.0)}), w_86165, col_86164, Value(1.0)}; invoke(t195403, NM(1805), SITE(128597), t195404, uint32_t(4)); }); });
(void)({ const Value t195405 = P14_86160; ({ const Value t195406[] = {glue({TX(1643), ({ Value t195407 = element(s2_86161, 0.0); add(t195407, Value((num(w_86165) * 0.2))); }), TX(1), Value((num(element(s2_86161, 1.0)) - 1.0)), TX(2502), ({ Value t195408 = element(e_86162, 0.0); add(t195408, Value((num(w_86165) * 0.2))); }), TX(1), Value((num(element(e_86162, 1.0)) - 1.0)), TX(2502), element(h4_86163, 0.0), TX(1), Value(({ Value t195409 = element(h4_86163, 1.0); (num(t195409) - (num(w_86165) * 0.3)); }))}), Value((num(w_86165) * 0.3)), TX(1424), Value(0.22)}; invoke(t195405, NM(1805), SITE(128598), t195406, uint32_t(4)); }); });
(void)({ const Value t195410 = P14_86160; ({ const Value t195411[] = {({ const Value t195412[] = {element(h4_86163, 0.0), element(h4_86163, 1.0), Value((num(w_86165) * 0.5)), Value((num(w_86165) * 0.46))}; call(G.ov_3629, undefined, t195412, uint32_t(4)); }), glove_86166}; invoke(t195410, NM(96), SITE(128599), t195411, uint32_t(2)); }); });
return undefined;
}
// moontail 118381
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86310 = c[0]; Value w_86311 = c[1]; Value y_86312 = c[2]; 
Value d_86313 = ({ const Value t196449[] = {Value((-num(w_86311))), y_86312, w_86311, add(y_86312, Value(18.0)), Value(3.0)}; call(G.bx_3628, undefined, t196449, uint32_t(5)); });
(void)({ const Value t196450 = P14_86310; ({ const Value t196451[] = {d_86313, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t196450, NM(181), SITE(128953), t196451, uint32_t(2)); }); });
(void)({ const Value t196452 = P14_86310; ({ const Value t196453[] = {d_86313, y_86312, add(y_86312, Value(18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196452, NM(236), SITE(128954), t196453, uint32_t(4)); }); });
(void)({ const Value t196454[] = {P14_86310, TX(46), ({ const Value t196455[] = {Value((num(w_86311) - 42.0)), add(y_86312, Value(5.0)), Value((num(w_86311) - 6.0)), add(y_86312, Value(13.0)), Value(3.0)}; call(G.bx_3628, undefined, t196455, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196454, uint32_t(3)); });
(void)({ const Value t196456[] = {P14_86310, TX(1857), ({ const Value t196457[] = {Value((num(w_86311) - 54.0)), add(y_86312, Value(5.0)), Value((num(w_86311) - 47.0)), add(y_86312, Value(13.0)), Value(2.0)}; call(G.bx_3628, undefined, t196457, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196456, uint32_t(3)); });
(void)({ const Value t196458 = P14_86310; ({ const Value t196459[] = {TX(2524), ({ const Value t196460[] = {Value((num(w_86311) - 72.0)), add(y_86312, Value(6.0)), Value((num(w_86311) - 60.0)), add(y_86312, Value(12.0)), Value(2.0)}; call(G.bx_3628, undefined, t196460, uint32_t(5)); })}; invoke(t196458, NM(257), SITE(128955), t196459, uint32_t(2)); }); });
return undefined;
}
// front 119199
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86504 = c[0]; 
Value B12_86505 = ({ const Value t197560[] = {G.S22_3765, TX(9284)}; call(G.hull4_3759, undefined, t197560, uint32_t(2)); });
(void)({ const Value t197561 = P14_86504; ({ const Value t197562[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t197561, NM(539), SITE(129305), t197562, uint32_t(3)); }); });
(void)({ const Value t197563 = P14_86504; ({ const Value t197564[] = {({ const Value t197565[] = {TX(9285)}; call(G.m_3758, undefined, t197565, uint32_t(1)); }), TX(1424)}; invoke(t197563, NM(181), SITE(129306), t197564, uint32_t(2)); }); });
(void)({ const Value t197566 = P14_86504; ({ const Value t197567[] = {B12_86505}; invoke(t197566, NM(181), SITE(129307), t197567, uint32_t(1)); }); });
(void)({ const Value t197568[] = {P14_86504, B12_86505, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3762, undefined, t197568, uint32_t(6)); });
(void)({ const Value t197569 = P14_86504; ({ const Value t197570[] = {({ const Value t197571[] = {TX(9286)}; call(G.m_3758, undefined, t197571, uint32_t(1)); }), TX(1424)}; invoke(t197569, NM(181), SITE(129308), t197570, uint32_t(2)); }); });
(void)({ const Value t197572 = P14_86504; ({ const Value t197573[] = {({ const Value t197574[] = {TX(9287)}; call(G.m_3758, undefined, t197574, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197572, NM(236), SITE(129309), t197573, uint32_t(4)); }); });
(void)({ const Value t197575 = P14_86504; ({ const Value t197576[] = {({ const Value t197577[] = {TX(9288)}; call(G.m_3758, undefined, t197577, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t197575, NM(181), SITE(129310), t197576, uint32_t(3)); }); });
(void)({ const Value t197578 = P14_86504; ({ const Value t197579[] = {({ const Value t197580[] = {TX(9289)}; call(G.s_3757, undefined, t197580, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197578, NM(1805), SITE(129311), t197579, uint32_t(4)); }); });
Value K_86506 = ({ const Value t197581[] = {TX(9290)}; call(G.m_3758, undefined, t197581, uint32_t(1)); });
(void)({ const Value t197582 = P14_86504; ({ const Value t197583[] = {K_86506, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.22)}), listed({Value(0.35), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197582, NM(236), SITE(129312), t197583, uint32_t(4)); }); });
(void)({ const Value t197584 = P14_86504; ({ const Value t197585[] = {({ const Value t197586[] = {TX(9291)}; call(G.s_3757, undefined, t197586, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197584, NM(1806), SITE(129313), t197585, uint32_t(4)); }); });
(void)({ const Value t197587 = P14_86504; ({ const Value t197588[] = {({ const Value t197589[] = {TX(9292)}; call(G.s_3757, undefined, t197589, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197587, NM(1805), SITE(129314), t197588, uint32_t(4)); }); });
(void)({ const Value t197590 = P14_86504; ({ const Value t197591[] = {({ const Value t197592[] = {TX(9293)}; call(G.s_3757, undefined, t197592, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t197590, NM(1806), SITE(129315), t197591, uint32_t(4)); }); });
(void)({ const Value t197593 = P14_86504; ({ const Value t197594[] = {({ const Value t197595[] = {TX(9294)}; call(G.s_3757, undefined, t197595, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t197593, NM(183), SITE(129316), t197594, uint32_t(4)); }); });
(void)({ const Value t197596 = P14_86504; ({ const Value t197597[] = {({ const Value t197598[] = {TX(9295)}; call(G.s_3757, undefined, t197598, uint32_t(1)); }), TX(1424)}; invoke(t197596, NM(96), SITE(129317), t197597, uint32_t(2)); }); });
(void)({ const Value t197599 = P14_86504; ({ const Value t197600[] = {({ const Value t197601[] = {TX(9296)}; call(G.s_3757, undefined, t197601, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t197599, NM(96), SITE(129318), t197600, uint32_t(3)); }); });
Value L3_86507 = ({ const Value t197602[] = {TX(9297)}; call(G.s_3757, undefined, t197602, uint32_t(1)); });
(void)({ const Value t197603 = P14_86504; ({ const Value t197604[] = {L3_86507, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t197603, NM(96), SITE(129319), t197604, uint32_t(2)); }); });
(void)({ const Value t197605 = P14_86504; ({ const Value t197606[] = {L3_86507, Value(0.4), TX(2505), Value(0.9)}; invoke(t197605, NM(1805), SITE(129320), t197606, uint32_t(4)); }); });
(void)({ const Value t197607 = P14_86504; ({ const Value t197608[] = {L3_86507, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t197607, NM(1806), SITE(129321), t197608, uint32_t(4)); }); });
(void)({ const Value t197609 = P14_86504; ({ const Value t197610[] = {TX(180), ({ const Value t197611[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3760, undefined, t197611, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t197609, NM(257), SITE(129322), t197610, uint32_t(3)); }); });
(void)({ const Value t197612 = P14_86504; ({ const Value t197613[] = {({ const Value t197614[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3760, undefined, t197614, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t197612, NM(1805), SITE(129323), t197613, uint32_t(4)); }); });
(void)({ const Value t197615 = P14_86504; ({ const Value t197616[] = {TX(8818), ({ const Value t197617[] = {TX(9298)}; call(G.s_3757, undefined, t197617, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t197615, NM(257), SITE(129324), t197616, uint32_t(3)); }); });
{ double y_86509 = 67.6;
for (; (y_86509 < 76.4); (void)(y_86509 = (y_86509 + 1.45))) {
(void)({ const Value t197619 = P14_86504; ({ const Value t197620[] = {glue({TX(9299), Value(y_86509), TX(9300), Value(y_86509)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t197619, NM(1805), SITE(129325), t197620, uint32_t(4)); }); });
} }
(void)({ const Value t197621 = P14_86504; ({ const Value t197622[] = {TX(1857), ({ const Value t197623[] = {TX(9301)}; call(G.s_3757, undefined, t197623, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t197621, NM(257), SITE(129326), t197622, uint32_t(3)); }); });
(void)({ const Value t197624[] = {P14_86504, B12_86505, Value(44.0), Value(54.0), TX(1355), Value(0.2)}; call(G.band3_3763, undefined, t197624, uint32_t(6)); });
(void)({ const Value t197625[] = {P14_86504, B12_86505, Value(18.0), Value(30.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t197625, uint32_t(6)); });
(void)({ const Value t197626 = P14_86504; ({ const Value t197627[] = {({ const Value t197628[] = {TX(9302)}; call(G.s_3757, undefined, t197628, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.32)}; invoke(t197626, NM(183), SITE(129327), t197627, uint32_t(4)); }); });
Value M7_86508 = ({ const Value t197629[] = {TX(9303)}; call(G.m_3758, undefined, t197629, uint32_t(1)); });
(void)({ const Value t197630 = P14_86504; ({ const Value t197631[] = {M7_86508, TX(1424)}; invoke(t197630, NM(181), SITE(129328), t197631, uint32_t(2)); }); });
(void)({ const Value t197632 = P14_86504; ({ const Value t197633[] = {M7_86508, Value(0.5), TX(2505), Value(0.8)}; invoke(t197632, NM(183), SITE(129329), t197633, uint32_t(4)); }); });
(void)({ const Value t197634 = P14_86504; ({ const Value t197635[] = {({ const Value t197636[] = {TX(9304)}; call(G.s_3757, undefined, t197636, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t197634, NM(1806), SITE(129330), t197635, uint32_t(4)); }); });
{ double x_86510 = 32.0;
for (; (x_86510 < 70.0); (void)(x_86510 = (x_86510 + 2.4))) {
(void)({ const Value t197638 = P14_86504; ({ const Value t197639[] = {glue({TX(1643), Value(x_86510), TX(9305), Value(x_86510), TX(9306)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197638, NM(1805), SITE(129331), t197639, uint32_t(4)); }); });
} }
(void)({ const Value t197640 = P14_86504; ({ const Value t197641[] = {({ const Value t197642[] = {TX(9307)}; call(G.m_3758, undefined, t197642, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t197640, NM(181), SITE(129332), t197641, uint32_t(2)); }); });
(void)({ const Value t197643 = P14_86504; ({ const Value t197644[] = {({ const Value t197645[] = {TX(9308)}; call(G.s_3757, undefined, t197645, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t197643, NM(1805), SITE(129333), t197644, uint32_t(4)); }); });
(void)({ const Value t197646 = P14_86504; ({ const Value t197647[] = {({ const Value t197648[] = {TX(9309)}; call(G.s_3757, undefined, t197648, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t197646, NM(1805), SITE(129334), t197647, uint32_t(4)); }); });
(void)({ const Value t197649 = P14_86504; ({ const Value t197650[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t197649, NM(573), SITE(129335), t197650, uint32_t(4)); }); });
(void)({ const Value t197651 = P14_86504; ({ const Value t197652[] = {({ const Value t197653[] = {TX(9310)}; call(G.s_3757, undefined, t197653, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197651, NM(1805), SITE(129336), t197652, uint32_t(4)); }); });
return undefined;
}
// vent6 120983
Value f14774(double x_86949, double y_86950, double r_86951, Value P14_86940) { Globals& G = *now_; 
(void)({ const Value t201362 = P14_86940; ({ const Value t201363[] = {({ const Value t201364[] = {Value(x_86949), Value(y_86950), Value((r_86951 + 1.2))}; call(G.ring3_3760, undefined, t201364, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201362, NM(181), SITE(130629), t201363, uint32_t(2)); }); });
(void)({ const Value t201365 = P14_86940; ({ const Value t201366[] = {({ const Value t201367[] = {Value(x_86949), Value(y_86950), Value((r_86951 + 0.9))}; call(G.ring3_3760, undefined, t201367, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t201365, NM(183), SITE(130630), t201366, uint32_t(4)); }); });
(void)({ const Value t201368 = P14_86940; ({ const Value t201369[] = {({ const Value t201370[] = {Value(x_86949), Value(y_86950), Value((r_86951 + 0.1))}; call(G.ring3_3760, undefined, t201370, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t201368, NM(181), SITE(130631), t201369, uint32_t(2)); }); });
(void)({ const Value t201371 = P14_86940; ({ const Value t201372[] = {({ const Value t201373[] = {Value(x_86949), Value(y_86950), Value((r_86951 - 0.7))}; call(G.ring3_3760, undefined, t201373, uint32_t(3)); }), TX(2549)}; invoke(t201371, NM(181), SITE(130632), t201372, uint32_t(2)); }); });
(void)({ const Value t201374 = P14_86940; ({ const Value t201375[] = {({ const Value t201376[] = {Value(x_86949), Value(y_86950), Value((r_86951 - 1.4))}; call(G.ring3_3760, undefined, t201376, uint32_t(3)); }), TX(1424)}; invoke(t201374, NM(181), SITE(130633), t201375, uint32_t(2)); }); });
{ double q2_86952 = 0.0;
for (; (q2_86952 < 5.0); (q2_86952 = (q2_86952 + 1.0))) {
{
double a2_86953 = (((q2_86952 * M_PI) * 0.4) + 0.3);
(void)({ const Value t201378 = P14_86940; ({ const Value t201379[] = {glue({TX(1643), Value(x_86949), TX(1), Value(y_86950), TX(2502), Value((x_86949 + (std::cos(a2_86953) * (r_86951 - 1.6)))), TX(1), Value((y_86950 + (std::sin(a2_86953) * (r_86951 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t201378, NM(183), SITE(130634), t201379, uint32_t(4)); }); });
}
} }
return undefined;
}
// once2 121093
Value w14776(const Call& c) { (void)c;     Value n3_86968 = c[0]; Value f3_86969 = c[1]; 
return Value(function(w14777, "", 1, {n3_86968, f3_86969}, 2));
}
// dash 122151
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87306 = c[0]; 
(void)({ const Value t203682 = P14_87306; ({ const Value t203683[] = {({ const Value t203684[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_3787, undefined, t203684, uint32_t(5)); }), TX(1424)}; invoke(t203682, NM(181), SITE(131401), t203683, uint32_t(2)); }); });
(void)({ const Value t203685 = P14_87306; ({ const Value t203686[] = {({ const Value t203687[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_3787, undefined, t203687, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203685, NM(236), SITE(131402), t203686, uint32_t(4)); }); });
(void)({ const Value t203688 = P14_87306; ({ const Value t203689[] = {({ const Value t203690[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t203690, uint32_t(4)); }), TX(1424)}; invoke(t203688, NM(181), SITE(131403), t203689, uint32_t(2)); }); });
Value d_87307 = ({ const Value t203691[] = {TX(10467)}; call(G.shut_3784, undefined, t203691, uint32_t(1)); });
(void)({ const Value t203692 = P14_87306; ({ const Value t203693[] = {d_87307, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t203692, NM(181), SITE(131404), t203693, uint32_t(2)); }); });
(void)({ const Value t203694 = P14_87306; ({ const Value t203695[] = {d_87307, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t203694, NM(236), SITE(131405), t203695, uint32_t(4)); }); });
(void)({ const Value t203696 = P14_87306; ({ const Value t203697[] = {({ const Value t203698[] = {TX(10468)}; call(G.shut_3784, undefined, t203698, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t203696, NM(236), SITE(131406), t203697, uint32_t(4)); }); });
(void)({ const Value t203699 = P14_87306; ({ const Value t203700[] = {({ const Value t203701[] = {TX(10469)}; call(G.run4_3785, undefined, t203701, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203699, NM(183), SITE(131407), t203700, uint32_t(4)); }); });
(void)({ const Value t203702 = P14_87306; ({ const Value t203703[] = {({ const Value t203704[] = {TX(10470)}; call(G.run4_3785, undefined, t203704, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t203702, NM(183), SITE(131408), t203703, uint32_t(4)); }); });
(void)({ const Value t203705 = P14_87306; ({ const Value t203706[] = {({ const Value t203707[] = {TX(10471)}; call(G.shut_3784, undefined, t203707, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t203705, NM(236), SITE(131409), t203706, uint32_t(4)); }); });
(void)({ const Value t203708 = P14_87306; ({ const Value t203709[] = {({ const Value t203710[] = {TX(10472)}; call(G.shut_3784, undefined, t203710, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t203708, NM(181), SITE(131410), t203709, uint32_t(2)); }); });
(void)({ const Value t203711 = P14_87306; ({ const Value t203712[] = {({ const Value t203713[] = {TX(10473)}; call(G.run4_3785, undefined, t203713, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t203711, NM(183), SITE(131411), t203712, uint32_t(4)); }); });
(void)({ const Value t203714 = P14_87306; ({ const Value t203715[] = {({ const Value t203716[] = {TX(10474)}; call(G.shut_3784, undefined, t203716, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t203714, NM(236), SITE(131412), t203715, uint32_t(4)); }); });
(void)({ const Value t203717[] = {P14_87306, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3795, undefined, t203717, uint32_t(7)); });
(void)({ const Value t203718[] = {P14_87306, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_3795, undefined, t203718, uint32_t(7)); });
for (Walk t203719(listed({Value(39.0), Value(51.4)})); t203719.next();) { Value x_87308 = t203719.now();
{
(void)({ const Value t203720 = P14_87306; ({ const Value t203721[] = {({ const Value t203722[] = {x_87308, Value((-37.2)), Value(3.6)}; call(G.ov2_3786, undefined, t203722, uint32_t(3)); }), TX(1424)}; invoke(t203720, NM(181), SITE(131413), t203721, uint32_t(2)); }); });
(void)({ const Value t203723 = P14_87306; ({ const Value t203724[] = {({ const Value t203725[] = {x_87308, Value((-37.2)), Value(3.6)}; call(G.ov2_3786, undefined, t203725, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.7)}; invoke(t203723, NM(183), SITE(131414), t203724, uint32_t(4)); }); });
(void)({ const Value t203726 = P14_87306; ({ const Value t203727[] = {glue({TX(1643), Value((num(x_87308) - 2.0)), TX(10475)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t203726, NM(183), SITE(131415), t203727, uint32_t(4)); }); });
}
}
(void)({ const Value t203728 = P14_87306; ({ const Value t203729[] = {({ const Value t203730[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_3787, undefined, t203730, uint32_t(5)); }), TX(1424)}; invoke(t203728, NM(181), SITE(131416), t203729, uint32_t(2)); }); });
for (Walk t203731(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t203731.next();) { Value x_87309 = t203731.now();
(void)({ const Value t203732 = P14_87306; ({ const Value t203733[] = {({ const Value t203734[] = {x_87309, Value((-44.2)), Value(1.5)}; call(G.ov2_3786, undefined, t203734, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t203732, NM(181), SITE(131417), t203733, uint32_t(2)); }); });
}
(void)({ const Value t203735 = P14_87306; ({ const Value t203736[] = {({ const Value t203737[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_3787, undefined, t203737, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203735, NM(181), SITE(131418), t203736, uint32_t(2)); }); });
(void)({ const Value t203738[] = {P14_87306, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_3795, undefined, t203738, uint32_t(7)); });
return undefined;
}
// bonnet 122799
Value w14864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87402 = c[0]; 
for (Walk t205058(listed({Value((-25.0)), Value(53.0)})); t205058.next();) { Value x_87404 = t205058.now();
{
(void)({ const Value t205059 = P14_87402; ({ const Value t205060[] = {({ const Value t205061[] = {x_87404, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205061, uint32_t(5)); }), TX(1423)}; invoke(t205059, NM(181), SITE(131856), t205060, uint32_t(2)); }); });
(void)({ const Value t205062 = P14_87402; ({ const Value t205063[] = {({ const Value t205064[] = {x_87404, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205064, uint32_t(5)); }), x_87404, add(x_87404, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1575)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t205062, NM(1804), SITE(131857), t205063, uint32_t(4)); }); });
(void)({ const Value t205065 = P14_87402; ({ const Value t205066[] = {({ const Value t205067[] = {x_87404, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_3787, undefined, t205067, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205065, NM(181), SITE(131858), t205066, uint32_t(2)); }); });
(void)({ const Value t205068 = P14_87402; ({ const Value t205069[] = {({ const Value t205070[] = {Value((num(x_87404) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_3787, undefined, t205070, uint32_t(5)); }), TX(2531)}; invoke(t205068, NM(181), SITE(131859), t205069, uint32_t(2)); }); });
(void)({ const Value t205071 = P14_87402; ({ const Value t205072[] = {({ const Value t205073[] = {x_87404, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205073, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205071, NM(183), SITE(131860), t205072, uint32_t(4)); }); });
}
}
Value b_87403 = ({ const Value t205074[] = {TX(10719)}; call(G.shut_3784, undefined, t205074, uint32_t(1)); });
(void)({ const Value t205075 = P14_87402; ({ const Value t205076[] = {b_87403}; invoke(t205075, NM(181), SITE(131861), t205076, uint32_t(1)); }); });
(void)({ const Value t205077 = P14_87402; ({ const Value t205078[] = {b_87403, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205077, NM(236), SITE(131862), t205078, uint32_t(4)); }); });
(void)({ const Value t205079 = P14_87402; ({ const Value t205080[] = {b_87403, Value(0.5), TX(2505), Value(0.7)}; invoke(t205079, NM(183), SITE(131863), t205080, uint32_t(4)); }); });
(void)({ const Value t205081 = P14_87402; ({ const Value t205082[] = {({ const Value t205083[] = {TX(10720)}; call(G.run4_3785, undefined, t205083, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t205081, NM(183), SITE(131864), t205082, uint32_t(4)); }); });
(void)({ const Value t205084 = P14_87402; ({ const Value t205085[] = {({ const Value t205086[] = {TX(10721)}; call(G.run4_3785, undefined, t205086, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t205084, NM(183), SITE(131865), t205085, uint32_t(4)); }); });
(void)({ const Value t205087 = P14_87402; ({ const Value t205088[] = {({ const Value t205089[] = {TX(10722)}; call(G.run4_3785, undefined, t205089, uint32_t(1)); }), Value(0.9), TX(1423), Value(1.0)}; invoke(t205087, NM(183), SITE(131866), t205088, uint32_t(4)); }); });
(void)({ const Value t205090 = P14_87402; ({ const Value t205091[] = {({ const Value t205092[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205092, uint32_t(5)); }), TX(1423)}; invoke(t205090, NM(181), SITE(131867), t205091, uint32_t(2)); }); });
(void)({ const Value t205093 = P14_87402; ({ const Value t205094[] = {({ const Value t205095[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_3787, undefined, t205095, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t205093, NM(236), SITE(131868), t205094, uint32_t(4)); }); });
(void)({ const Value t205096 = P14_87402; ({ const Value t205097[] = {({ const Value t205098[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205098, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205096, NM(183), SITE(131869), t205097, uint32_t(4)); }); });
return undefined;
}
// rear 124867
Value w14950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87862 = c[0]; 
Value D9_87863 = ({ const Value t208592[] = {G.B23_3859}; call(G.sym_3833, undefined, t208592, uint32_t(1)); }); Value T4_87864 = (truthy(get(get(P14_87862, NM(112), SITE(133184)), NM(1056), SITE(133185))) ? TX(2562) : TX(1446));
(void)({ const Value t208593 = P14_87862; ({ const Value t208594[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t208593, NM(539), SITE(133186), t208594, uint32_t(3)); }); });
(void)({ const Value t208595 = P14_87862; ({ const Value t208596[] = {TX(11449), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208595, NM(181), SITE(133187), t208596, uint32_t(2)); }); });
(void)({ const Value t208597 = P14_87862; ({ const Value t208598[] = {TX(11450), Value(0.5), TX(2532), Value(0.7)}; invoke(t208597, NM(183), SITE(133188), t208598, uint32_t(4)); }); });
(void)({ const Value t208599 = P14_87862; ({ const Value t208600[] = {D9_87863, T4_87864}; invoke(t208599, NM(181), SITE(133189), t208600, uint32_t(2)); }); });
(void)f14951(D9_87863, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_87862);
(void)({ const Value t208601 = P14_87862; ({ const Value t208602[] = {TX(11451), TX(1424), Value(0.6)}; invoke(t208601, NM(181), SITE(133190), t208602, uint32_t(3)); }); });
(void)({ const Value t208603 = P14_87862; ({ const Value t208604[] = {TX(11452), TX(1446)}; invoke(t208603, NM(96), SITE(133191), t208604, uint32_t(2)); }); });
(void)({ const Value t208605 = P14_87862; ({ const Value t208606[] = {TX(11452), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208605, NM(1806), SITE(133192), t208606, uint32_t(4)); }); });
(void)({ const Value t208607 = P14_87862; ({ const Value t208608[] = {TX(11453), Value(0.4), TX(1424), Value(0.4)}; invoke(t208607, NM(1805), SITE(133193), t208608, uint32_t(4)); }); });
Value C5_87866 = TX(11454);
(void)({ const Value t208609 = P14_87862; ({ const Value t208610[] = {C5_87866, TX(1446)}; invoke(t208609, NM(96), SITE(133194), t208610, uint32_t(2)); }); });
(void)({ const Value t208611 = P14_87862; ({ const Value t208612[] = {TX(11455), T4_87864}; invoke(t208611, NM(96), SITE(133195), t208612, uint32_t(2)); }); });
(void)({ const Value t208613 = P14_87862; ({ const Value t208614[] = {C5_87866, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t208613, NM(1806), SITE(133196), t208614, uint32_t(4)); }); });
(void)({ const Value t208615 = P14_87862; ({ const Value t208616[] = {TX(11456), TX(1424)}; invoke(t208615, NM(96), SITE(133197), t208616, uint32_t(2)); }); });
{ double i_87874 = 0.0;
for (; (i_87874 < 4.0); (i_87874 = (i_87874 + 1.0))) {
(void)({ const Value t208618 = P14_87862; ({ const Value t208619[] = {glue({TX(1643), Value((62.6 - i_87874)), TX(1), Value((55.6 - (i_87874 * 7.0))), TX(11457)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208618, NM(1805), SITE(133198), t208619, uint32_t(4)); }); });
} }
(void)({ const Value t208620 = P14_87862; ({ const Value t208621[] = {C5_87866, Value(0.4), TX(2505), Value(0.7)}; invoke(t208620, NM(1805), SITE(133199), t208621, uint32_t(4)); }); });
Value O2_87867 = TX(11458);
(void)({ const Value t208622 = P14_87862; ({ const Value t208623[] = {O2_87867, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t208622, NM(181), SITE(133200), t208623, uint32_t(2)); }); });
(void)({ const Value t208624 = P14_87862; ({ const Value t208625[] = {O2_87867, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2532), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t208624, NM(236), SITE(133201), t208625, uint32_t(4)); }); });
(void)({ const Value t208626 = P14_87862; ({ const Value t208627[] = {TX(11459), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t208626, NM(181), SITE(133202), t208627, uint32_t(2)); }); });
(void)({ const Value t208628 = P14_87862; ({ const Value t208629[] = {({ const Value t208630[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3835, undefined, t208630, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t208628, NM(181), SITE(133203), t208629, uint32_t(2)); }); });
(void)({ const Value t208631 = P14_87862; ({ const Value t208632[] = {({ const Value t208633[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3835, undefined, t208633, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t208631, NM(183), SITE(133204), t208632, uint32_t(4)); }); });
(void)({ const Value t208634 = P14_87862; ({ const Value t208635[] = {({ const Value t208636[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3835, undefined, t208636, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t208634, NM(181), SITE(133205), t208635, uint32_t(2)); }); });
(void)({ const Value t208637 = P14_87862; ({ const Value t208638[] = {TX(11460), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t208637, NM(1805), SITE(133206), t208638, uint32_t(4)); }); });
(void)({ const Value t208639 = P14_87862; ({ const Value t208640[] = {TX(11461), Value(0.4), TX(2549), Value(0.6)}; invoke(t208639, NM(1805), SITE(133207), t208640, uint32_t(4)); }); });
(void)({ const Value t208641 = P14_87862; ({ const Value t208642[] = {TX(11462), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t208641, NM(1805), SITE(133208), t208642, uint32_t(4)); }); });
(void)({ const Value t208643 = P14_87862; ({ const Value t208644[] = {TX(11463), TX(2549)}; invoke(t208643, NM(181), SITE(133209), t208644, uint32_t(2)); }); });
(void)({ const Value t208645 = P14_87862; ({ const Value t208646[] = {TX(11464), Value(0.4), TX(2505), Value(0.7)}; invoke(t208645, NM(183), SITE(133210), t208646, uint32_t(4)); }); });
(void)({ const Value t208647 = P14_87862; ({ const Value t208648[] = {({ const Value t208649[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_3836, undefined, t208649, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208647, NM(96), SITE(133211), t208648, uint32_t(2)); }); });
(void)({ const Value t208650 = P14_87862; ({ const Value t208651[] = {TX(1857), ({ const Value t208652[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_3836, undefined, t208652, uint32_t(5)); })}; invoke(t208650, NM(257), SITE(133212), t208651, uint32_t(2)); }); });
(void)({ const Value t208653 = P14_87862; ({ const Value t208654[] = {({ const Value t208655[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_3836, undefined, t208655, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208653, NM(96), SITE(133213), t208654, uint32_t(2)); }); });
(void)({ const Value t208656 = P14_87862; ({ const Value t208657[] = {TX(46), ({ const Value t208658[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_3836, undefined, t208658, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t208656, NM(257), SITE(133214), t208657, uint32_t(3)); }); });
(void)({ const Value t208659 = P14_87862; ({ const Value t208660[] = {({ const Value t208661[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_3836, undefined, t208661, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208659, NM(181), SITE(133215), t208660, uint32_t(2)); }); });
(void)({ const Value t208662 = P14_87862; ({ const Value t208663[] = {TX(1421), ({ const Value t208664[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_3836, undefined, t208664, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t208662, NM(257), SITE(133216), t208663, uint32_t(3)); }); });
if (!truthy(get(get(P14_87862, NM(112), SITE(133217)), NM(978), SITE(133218)))) {
{
(void)({ const Value t208665 = P14_87862; ({ const Value t208666[] = {TX(11465), Value(1.6), TX(1424), Value(1.0)}; invoke(t208665, NM(1805), SITE(133219), t208666, uint32_t(4)); }); });
(void)({ const Value t208667 = P14_87862; ({ const Value t208668[] = {TX(11466), Value(0.35), TX(2532), Value(0.8)}; invoke(t208667, NM(1805), SITE(133220), t208668, uint32_t(4)); }); });
Value W8_87875 = TX(11467);
(void)({ const Value t208669 = P14_87862; ({ const Value t208670[] = {W8_87875, TX(1446)}; invoke(t208669, NM(181), SITE(133221), t208670, uint32_t(2)); }); });
(void)({ const Value t208671 = P14_87862; ({ const Value t208672[] = {W8_87875, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.8), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t208671, NM(236), SITE(133222), t208672, uint32_t(4)); }); });
(void)({ const Value t208673 = P14_87862; ({ const Value t208674[] = {W8_87875, Value(0.4), TX(2505), Value(0.7)}; invoke(t208673, NM(183), SITE(133223), t208674, uint32_t(4)); }); });
(void)({ const Value t208675 = P14_87862; ({ const Value t208676[] = {TX(11468), Value(0.4), TX(2505), Value(0.4)}; invoke(t208675, NM(183), SITE(133224), t208676, uint32_t(4)); }); });
for (Walk t208677(listed({Value(1.0), Value((-1.0))})); t208677.next();) { Value s2_87876 = t208677.now();
{
(void)({ const Value t208678 = P14_87862; ({ const Value t208679[] = {glue({TX(1643), Value((num(s2_87876) * 90.6)), TX(11469), Value((num(s2_87876) * 93.0)), TX(11469), Value((num(s2_87876) * 93.0)), TX(11470), Value((num(s2_87876) * 90.6)), TX(11471)}), TX(1446)}; invoke(t208678, NM(181), SITE(133225), t208679, uint32_t(2)); }); });
(void)({ const Value t208680 = P14_87862; ({ const Value t208681[] = {glue({TX(1643), Value((num(s2_87876) * 90.6)), TX(11469), Value((num(s2_87876) * 93.0)), TX(11469), Value((num(s2_87876) * 93.0)), TX(11470), Value((num(s2_87876) * 90.6)), TX(11471)}), TX(1416), Value(0.3)}; invoke(t208680, NM(181), SITE(133226), t208681, uint32_t(3)); }); });
(void)({ const Value t208682 = P14_87862; ({ const Value t208683[] = {glue({TX(1643), Value((num(s2_87876) * 90.6)), TX(11469), Value((num(s2_87876) * 93.0)), TX(11469), Value((num(s2_87876) * 93.0)), TX(11470), Value((num(s2_87876) * 90.6)), TX(11471)}), Value(0.35), TX(2505), Value(0.7)}; invoke(t208682, NM(183), SITE(133227), t208683, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t208684 = P14_87862; ({ const Value t208685[] = {TX(11472), TX(1446)}; invoke(t208684, NM(96), SITE(133228), t208685, uint32_t(2)); }); });
(void)({ const Value t208686 = P14_87862; ({ const Value t208687[] = {TX(11473), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208686, NM(96), SITE(133229), t208687, uint32_t(2)); }); });
return undefined;
}
// dash 125733
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88130 = c[0]; 
(void)({ const Value t210151[] = {P14_88130, TX(11741), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3879, undefined, t210151, uint32_t(6)); });
(void)({ const Value t210152 = P14_88130; ({ const Value t210153[] = {TX(11742), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210152, NM(236), SITE(133786), t210153, uint32_t(4)); }); });
(void)({ const Value t210154 = P14_88130; ({ const Value t210155[] = {({ const Value t210156[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3867, undefined, t210156, uint32_t(5)); }), TX(1424)}; invoke(t210154, NM(181), SITE(133787), t210155, uint32_t(2)); }); });
{ double i_88132 = 0.0;
for (; (i_88132 < 11.0); (i_88132 = (i_88132 + 1.0))) {
for (Walk t210158(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t210158.next();) { Value y_88133 = t210158.now();
(void)({ const Value t210159 = P14_88130; ({ const Value t210160[] = {({ const Value t210161[] = {Value((39.8 + (i_88132 * 1.36))), y_88133, Value(0.34)}; call(G.el_3868, undefined, t210161, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t210159, NM(181), SITE(133788), t210160, uint32_t(2)); }); });
}
} }
Value b_88131 = TX(11743);
(void)({ const Value t210162 = P14_88130; ({ const Value t210163[] = {b_88131, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210162, NM(181), SITE(133789), t210163, uint32_t(2)); }); });
(void)({ const Value t210164 = P14_88130; ({ const Value t210165[] = {b_88131, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t210164, NM(236), SITE(133790), t210165, uint32_t(4)); }); });
(void)({ const Value t210166 = P14_88130; ({ const Value t210167[] = {b_88131, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t210166, NM(183), SITE(133791), t210167, uint32_t(4)); }); });
for (Walk t210168(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t210168.next();) { Value x_88134 = t210168.now();
{
(void)({ const Value t210169 = P14_88130; ({ const Value t210170[] = {({ const Value t210171[] = {x_88134, Value((-40.6)), Value(1.5)}; call(G.el_3868, undefined, t210171, uint32_t(3)); }), TX(1424)}; invoke(t210169, NM(181), SITE(133792), t210170, uint32_t(2)); }); });
(void)({ const Value t210172 = P14_88130; ({ const Value t210173[] = {({ const Value t210174[] = {x_88134, Value((-40.4)), Value(0.9)}; call(G.el_3868, undefined, t210174, uint32_t(3)); }), TX(1423)}; invoke(t210172, NM(181), SITE(133793), t210173, uint32_t(2)); }); });
}
}
(void)({ const Value t210175 = P14_88130; ({ const Value t210176[] = {({ const Value t210177[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3868, undefined, t210177, uint32_t(3)); }), TX(2531)}; invoke(t210175, NM(181), SITE(133794), t210176, uint32_t(2)); }); });
(void)({ const Value t210178 = P14_88130; ({ const Value t210179[] = {({ const Value t210180[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3868, undefined, t210180, uint32_t(3)); }), TX(1424)}; invoke(t210178, NM(181), SITE(133795), t210179, uint32_t(2)); }); });
(void)({ const Value t210181 = P14_88130; ({ const Value t210182[] = {TX(11744), Value(0.5), TX(1424), Value(0.8)}; invoke(t210181, NM(183), SITE(133796), t210182, uint32_t(4)); }); });
(void)({ const Value t210183[] = {P14_88130, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3880, undefined, t210183, uint32_t(5)); });
return undefined;
}
// front 127203
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88527 = c[0]; 
Value D9_88528 = ({ const Value t212569[] = {G.F37_3904}; call(G.sym_3833, undefined, t212569, uint32_t(1)); });
(void)({ const Value t212570 = P14_88527; ({ const Value t212571[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t212570, NM(539), SITE(134737), t212571, uint32_t(3)); }); });
(void)({ const Value t212572[] = {P14_88527, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3839, undefined, t212572, uint32_t(4)); });
(void)({ const Value t212573 = P14_88527; ({ const Value t212574[] = {D9_88528}; invoke(t212573, NM(181), SITE(134738), t212574, uint32_t(1)); }); });
(void)({ const Value t212575[] = {P14_88527, D9_88528, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3837, undefined, t212575, uint32_t(5)); });
Value W8_88529 = TX(12229);
(void)({ const Value t212576[] = {P14_88527, W8_88529, TX(12230), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t212576, uint32_t(6)); });
(void)({ const Value t212577 = P14_88527; ({ const Value t212578[] = {W8_88529, Value(0.5), TX(2510), Value(0.9)}; invoke(t212577, NM(183), SITE(134739), t212578, uint32_t(4)); }); });
(void)({ const Value t212579 = P14_88527; ({ const Value t212580[] = {({ const Value t212581[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_3836, undefined, t212581, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212579, NM(181), SITE(134740), t212580, uint32_t(3)); }); });
Value N8_88530 = TX(12231);
(void)({ const Value t212582 = P14_88527; ({ const Value t212583[] = {N8_88530, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212582, NM(236), SITE(134741), t212583, uint32_t(4)); }); });
(void)({ const Value t212584 = P14_88527; ({ const Value t212585[] = {TX(12232), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t212584, NM(236), SITE(134742), t212585, uint32_t(4)); }); });
(void)({ const Value t212586 = P14_88527; ({ const Value t212587[] = {TX(12233), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212586, NM(1806), SITE(134743), t212587, uint32_t(4)); }); });
(void)({ const Value t212588 = P14_88527; ({ const Value t212589[] = {TX(12234), Value(0.3), TX(1355), Value(0.7)}; invoke(t212588, NM(1805), SITE(134744), t212589, uint32_t(4)); }); });
(void)({ const Value t212590 = P14_88527; ({ const Value t212591[] = {TX(12235), Value(0.5), TX(2505), Value(0.85)}; invoke(t212590, NM(183), SITE(134745), t212591, uint32_t(4)); }); });
(void)({ const Value t212592 = P14_88527; ({ const Value t212593[] = {TX(12236), Value(0.5), TX(2505), Value(0.8)}; invoke(t212592, NM(1805), SITE(134746), t212593, uint32_t(4)); }); });
Value G16_88531 = TX(12237);
(void)({ const Value t212594 = P14_88527; ({ const Value t212595[] = {G16_88531, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212594, NM(181), SITE(134747), t212595, uint32_t(2)); }); });
(void)({ const Value t212596 = P14_88527; ({ const Value t212597[] = {G16_88531, Value(0.5), TX(2505), Value(0.8)}; invoke(t212596, NM(183), SITE(134748), t212597, uint32_t(4)); }); });
{ double x_88536 = (-13.0);
for (; (x_88536 < 14.0); (void)(x_88536 = (x_88536 + 1.6))) {
(void)({ const Value t212599 = P14_88527; ({ const Value t212600[] = {glue({TX(1643), Value(x_88536), TX(12238), Value((x_88536 * 0.97)), TX(12239)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t212599, NM(183), SITE(134749), t212600, uint32_t(4)); }); });
} }
Value K_88532 = TX(12240);
(void)({ const Value t212601 = P14_88527; ({ const Value t212602[] = {K_88532, TX(1424)}; invoke(t212601, NM(181), SITE(134750), t212602, uint32_t(2)); }); });
{ double x_88537 = (-45.0);
for (; (x_88537 < 46.0); (void)(x_88537 = (x_88537 + 1.7))) {
(void)({ const Value t212604 = P14_88527; ({ const Value t212605[] = {glue({TX(1643), Value(x_88537), TX(12241)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t212604, NM(183), SITE(134751), t212605, uint32_t(4)); }); });
} }
(void)({ const Value t212606 = P14_88527; ({ const Value t212607[] = {TX(12242), Value(0.9), TX(1424)}; invoke(t212606, NM(183), SITE(134752), t212607, uint32_t(3)); }); });
(void)({ const Value t212608 = P14_88527; ({ const Value t212609[] = {TX(12243), Value(0.9), TX(1424)}; invoke(t212608, NM(183), SITE(134753), t212609, uint32_t(3)); }); });
(void)({ const Value t212610 = P14_88527; ({ const Value t212611[] = {({ const Value t212612[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3835, undefined, t212612, uint32_t(3)); }), TX(1424)}; invoke(t212610, NM(181), SITE(134754), t212611, uint32_t(2)); }); });
(void)({ const Value t212613 = P14_88527; ({ const Value t212614[] = {({ const Value t212615[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3835, undefined, t212615, uint32_t(3)); }), TX(1424)}; invoke(t212613, NM(181), SITE(134755), t212614, uint32_t(2)); }); });
(void)({ const Value t212616 = P14_88527; ({ const Value t212617[] = {TX(12244), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t212616, NM(236), SITE(134756), t212617, uint32_t(4)); }); });
Value Z6_88533 = ({ const Value t212618[] = {TX(12245)}; call(G.sym_3833, undefined, t212618, uint32_t(1)); });
(void)({ const Value t212619 = P14_88527; ({ const Value t212620[] = {Z6_88533, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212619, NM(181), SITE(134757), t212620, uint32_t(2)); }); });
(void)({ const Value t212621 = P14_88527; ({ const Value t212622[] = {Z6_88533, Value(0.4), TX(2505), Value(0.7)}; invoke(t212621, NM(183), SITE(134758), t212622, uint32_t(4)); }); });
{ double y_88538 = 51.6;
for (; (y_88538 < 65.0); (void)(y_88538 = (y_88538 + 1.85))) {
(void)({ const Value t212624 = P14_88527; ({ const Value t212625[] = {glue({TX(12246), Value(y_88538), TX(12247), Value(y_88538)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t212624, NM(183), SITE(134759), t212625, uint32_t(4)); }); });
} }
for (Walk t212626(listed({Value(16.6), Value(27.4)})); t212626.next();) { Value x_88539 = t212626.now();
(void)({ const Value t212627 = P14_88527; ({ const Value t212628[] = {glue({TX(1643), x_88539, TX(12248), x_88539, TX(12249)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212627, NM(1805), SITE(134760), t212628, uint32_t(4)); }); });
}
for (Walk t212629(listed({Value(45.0), Value(60.8)})); t212629.next();) { Value x_88540 = t212629.now();
{
(void)({ const Value t212630 = P14_88527; ({ const Value t212631[] = {({ const Value t212632[] = {x_88540, Value(58.4), Value(7.2)}; call(G.ell_3835, undefined, t212632, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t212630, NM(96), SITE(134761), t212631, uint32_t(2)); }); });
(void)({ const Value t212633 = P14_88527; ({ const Value t212634[] = {({ const Value t212635[] = {x_88540, Value(58.4), Value(6.7)}; call(G.ell_3835, undefined, t212635, uint32_t(3)); }), TX(1423)}; invoke(t212633, NM(96), SITE(134762), t212634, uint32_t(2)); }); });
(void)({ const Value t212636 = P14_88527; ({ const Value t212637[] = {({ const Value t212638[] = {x_88540, Value(58.4), Value(6.7)}; call(G.ell_3835, undefined, t212638, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212636, NM(1805), SITE(134763), t212637, uint32_t(4)); }); });
(void)({ const Value t212639 = P14_88527; ({ const Value t212640[] = {TX(180), ({ const Value t212641[] = {x_88540, Value(58.4), Value(6.0)}; call(G.ell_3835, undefined, t212641, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t212639, NM(257), SITE(134764), t212640, uint32_t(3)); }); });
(void)({ const Value t212642 = P14_88527; ({ const Value t212643[] = {({ const Value t212644[] = {x_88540, Value(58.4), Value(6.0)}; call(G.ell_3835, undefined, t212644, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1575), Value(0.26)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.26)})})}; invoke(t212642, NM(1806), SITE(134765), t212643, uint32_t(4)); }); });
{ double k_88541 = (-4.5);
for (; (k_88541 < 5.0); (void)(k_88541 = (k_88541 + 1.5))) {
(void)({ const Value t212646 = P14_88527; ({ const Value t212647[] = {glue({TX(1643), add(x_88540, Value(k_88541)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t212648 = k_88541; (t212648 * k_88541); }))))), TX(2502), add(x_88540, Value(k_88541)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t212649 = k_88541; (t212649 * k_88541); })))))}), Value(0.16), TX(2532), Value(0.55)}; invoke(t212646, NM(1805), SITE(134766), t212647, uint32_t(4)); }); });
} }
(void)({ const Value t212650 = P14_88527; ({ const Value t212651[] = {glue({TX(1643), Value((num(x_88540) - 5.8)), TX(12250), add(x_88540, Value(5.8)), TX(12251)}), Value(0.2), TX(2532), Value(0.5)}; invoke(t212650, NM(1805), SITE(134767), t212651, uint32_t(4)); }); });
}
}

(void)({ const Value t212652 = P14_88527; ({ const Value t212653[] = {f15065(1.06), TX(1423)}; invoke(t212652, NM(181), SITE(134768), t212653, uint32_t(2)); }); });
(void)({ const Value t212654 = P14_88527; ({ const Value t212655[] = {f15065(1.07), Value(0.3), TX(2505), Value(0.7)}; invoke(t212654, NM(183), SITE(134769), t212655, uint32_t(4)); }); });
(void)({ const Value t212656 = P14_88527; ({ const Value t212657[] = {f15065(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212656, NM(181), SITE(134770), t212657, uint32_t(2)); }); });
{ double y_88543 = 53.6;
for (; (y_88543 < 64.0); (void)(y_88543 = (y_88543 + 1.85))) {
(void)({ const Value t212659 = P14_88527; ({ const Value t212660[] = {glue({TX(1643), Value(((-(y_88543 - 50.0)) * 0.62)), TX(1), Value(y_88543), TX(2502), Value(((y_88543 - 50.0) * 0.62)), TX(1), Value(y_88543)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t212659, NM(183), SITE(134771), t212660, uint32_t(4)); }); });
} }
(void)({ const Value t212661 = P14_88527; ({ const Value t212662[] = {({ const Value t212663[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3835, undefined, t212663, uint32_t(3)); }), TX(2549)}; invoke(t212661, NM(181), SITE(134772), t212662, uint32_t(2)); }); });
(void)({ const Value t212664 = P14_88527; ({ const Value t212665[] = {({ const Value t212666[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3835, undefined, t212666, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t212664, NM(181), SITE(134773), t212665, uint32_t(2)); }); });
(void)({ const Value t212667 = P14_88527; ({ const Value t212668[] = {TX(12252), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t212667, NM(183), SITE(134774), t212668, uint32_t(4)); }); });
Value U2_88535 = ({ const Value t212669[] = {TX(12253)}; call(G.sym_3833, undefined, t212669, uint32_t(1)); });
(void)({ const Value t212670 = P14_88527; ({ const Value t212671[] = {U2_88535, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212670, NM(181), SITE(134775), t212671, uint32_t(2)); }); });
(void)({ const Value t212672 = P14_88527; ({ const Value t212673[] = {U2_88535, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t212672, NM(236), SITE(134776), t212673, uint32_t(4)); }); });
(void)({ const Value t212674 = P14_88527; ({ const Value t212675[] = {TX(12254), Value(0.6), TX(1424), Value(0.9)}; invoke(t212674, NM(183), SITE(134777), t212675, uint32_t(4)); }); });
(void)({ const Value t212676 = P14_88527; ({ const Value t212677[] = {TX(12255), Value(0.35), TX(2549), Value(0.5)}; invoke(t212676, NM(183), SITE(134778), t212677, uint32_t(4)); }); });
(void)({ const Value t212678 = P14_88527; ({ const Value t212679[] = {TX(12256), Value(0.9), TX(1424), Value(0.95)}; invoke(t212678, NM(183), SITE(134779), t212679, uint32_t(4)); }); });
(void)({ const Value t212680 = P14_88527; ({ const Value t212681[] = {TX(12257), Value(0.4), TX(2532), Value(0.8)}; invoke(t212680, NM(183), SITE(134780), t212681, uint32_t(4)); }); });
(void)({ const Value t212682 = P14_88527; ({ const Value t212683[] = {({ const Value t212684[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_3836, undefined, t212684, uint32_t(5)); }), TX(1424)}; invoke(t212682, NM(96), SITE(134781), t212683, uint32_t(2)); }); });
(void)({ const Value t212685 = P14_88527; ({ const Value t212686[] = {TX(1857), ({ const Value t212687[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_3836, undefined, t212687, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t212685, NM(257), SITE(134782), t212686, uint32_t(3)); }); });
{ double x_88544 = 54.6;
for (; (x_88544 < 69.0); (void)(x_88544 = (x_88544 + 1.4))) {
(void)({ const Value t212689 = P14_88527; ({ const Value t212690[] = {glue({TX(1643), Value(x_88544), TX(12258), Value(x_88544), TX(12259)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t212689, NM(1805), SITE(134783), t212690, uint32_t(4)); }); });
} }
(void)({ const Value t212691 = P14_88527; ({ const Value t212692[] = {TX(12260), TX(1424)}; invoke(t212691, NM(96), SITE(134784), t212692, uint32_t(2)); }); });
{ double y_88545 = 26.6;
for (; (y_88545 < 35.0); (void)(y_88545 = (y_88545 + 1.3))) {
(void)({ const Value t212694 = P14_88527; ({ const Value t212695[] = {glue({TX(12261), Value(y_88545), TX(12262), Value(y_88545)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t212694, NM(1805), SITE(134785), t212695, uint32_t(4)); }); });
} }
{ double x_88546 = 5.0;
for (; (x_88546 < 36.0); (void)(x_88546 = (x_88546 + 3.8))) {
(void)({ const Value t212697 = P14_88527; ({ const Value t212698[] = {glue({TX(1643), Value(x_88546), TX(12263), Value(x_88546), TX(11797)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t212697, NM(1805), SITE(134786), t212698, uint32_t(4)); }); });
} }
(void)({ const Value t212699 = P14_88527; ({ const Value t212700[] = {TX(12264), Value(0.4), TX(2532), Value(0.5)}; invoke(t212699, NM(183), SITE(134787), t212700, uint32_t(4)); }); });
(void)({ const Value t212701 = P14_88527; ({ const Value t212702[] = {TX(12265), Value(0.4), TX(2532), Value(0.6)}; invoke(t212701, NM(1805), SITE(134788), t212702, uint32_t(4)); }); });
(void)({ const Value t212703 = P14_88527; ({ const Value t212704[] = {U2_88535, Value(0.35), TX(2505), Value(0.8)}; invoke(t212703, NM(183), SITE(134789), t212704, uint32_t(4)); }); });
(void)({ const Value t212705 = P14_88527; ({ const Value t212706[] = {({ const Value t212707[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_3836, undefined, t212707, uint32_t(5)); }), TX(1424)}; invoke(t212705, NM(181), SITE(134790), t212706, uint32_t(2)); }); });
(void)({ const Value t212708 = P14_88527; ({ const Value t212709[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t212708, NM(573), SITE(134791), t212709, uint32_t(4)); }); });
(void)({ const Value t212710 = P14_88527; ({ const Value t212711[] = {({ const Value t212712[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3835, undefined, t212712, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t212710, NM(96), SITE(134792), t212711, uint32_t(2)); }); });
return undefined;
}
// front 127418
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88589 = c[0]; 
Value D9_88590 = ({ const Value t212963[] = {G.F38_3913}; call(G.sym_3833, undefined, t212963, uint32_t(1)); });
(void)({ const Value t212964 = P14_88589; ({ const Value t212965[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212964, NM(539), SITE(134885), t212965, uint32_t(3)); }); });
(void)({ const Value t212966[] = {P14_88589, Value(100.0), Value(13.0), Value(26.0)}; call(G.under7_3839, undefined, t212966, uint32_t(4)); });
(void)({ const Value t212967 = P14_88589; ({ const Value t212968[] = {({ const Value t212969[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_3836, undefined, t212969, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212967, NM(181), SITE(134886), t212968, uint32_t(2)); }); });
(void)({ const Value t212970 = P14_88589; ({ const Value t212971[] = {D9_88590}; invoke(t212970, NM(181), SITE(134887), t212971, uint32_t(1)); }); });
(void)({ const Value t212972[] = {P14_88589, D9_88590, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3837, undefined, t212972, uint32_t(5)); });
Value W8_88591 = TX(12305);
(void)({ const Value t212973[] = {P14_88589, W8_88591, TX(12306), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t212973, uint32_t(6)); });
(void)({ const Value t212974 = P14_88589; ({ const Value t212975[] = {W8_88591, Value(0.9), TX(1423), Value(0.95)}; invoke(t212974, NM(183), SITE(134888), t212975, uint32_t(4)); }); });
(void)({ const Value t212976 = P14_88589; ({ const Value t212977[] = {W8_88591, Value(0.25), TX(2505), Value(0.45)}; invoke(t212976, NM(183), SITE(134889), t212977, uint32_t(4)); }); });
(void)({ const Value t212978 = P14_88589; ({ const Value t212979[] = {({ const Value t212980[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_3836, undefined, t212980, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212978, NM(181), SITE(134890), t212979, uint32_t(3)); }); });
for (Walk t212981(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t212981.next();) { Value x_88598 = t212981.now();
{
(void)({ const Value t212982 = P14_88589; ({ const Value t212983[] = {glue({TX(1643), x_88598, TX(12307), Value((num(x_88598) - 21.0)), TX(12308)}), Value(0.7), TX(2549), Value(1.0)}; invoke(t212982, NM(183), SITE(134891), t212983, uint32_t(4)); }); });
(void)({ const Value t212984 = P14_88589; ({ const Value t212985[] = {glue({TX(1643), Value((num(x_88598) - 24.0)), TX(12309), Value((num(x_88598) - 2.0)), TX(12310)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212984, NM(183), SITE(134892), t212985, uint32_t(4)); }); });
}
}
Value N8_88592 = TX(12311);
(void)({ const Value t212986 = P14_88589; ({ const Value t212987[] = {N8_88592}; invoke(t212986, NM(181), SITE(134893), t212987, uint32_t(1)); }); });
(void)({ const Value t212988 = P14_88589; ({ const Value t212989[] = {N8_88592, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212988, NM(236), SITE(134894), t212989, uint32_t(4)); }); });
(void)({ const Value t212990 = P14_88589; ({ const Value t212991[] = {TX(12312), Value(0.45), TX(2505), Value(0.55)}; invoke(t212990, NM(183), SITE(134895), t212991, uint32_t(4)); }); });
(void)({ const Value t212992 = P14_88589; ({ const Value t212993[] = {TX(12313), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212992, NM(1806), SITE(134896), t212993, uint32_t(4)); }); });
(void)({ const Value t212994 = P14_88589; ({ const Value t212995[] = {TX(12314), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.26)})})}; invoke(t212994, NM(1806), SITE(134897), t212995, uint32_t(4)); }); });
(void)({ const Value t212996 = P14_88589; ({ const Value t212997[] = {TX(12315), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212996, NM(236), SITE(134898), t212997, uint32_t(4)); }); });
(void)({ const Value t212998 = P14_88589; ({ const Value t212999[] = {TX(12316), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212998, NM(1806), SITE(134899), t212999, uint32_t(4)); }); });
{ double i_88599 = 0.0;
for (; (i_88599 < 5.0); (i_88599 = (i_88599 + 1.0))) {
(void)({ const Value t213001 = P14_88589; ({ const Value t213002[] = {glue({TX(12317), Value((80.0 + (i_88599 * 1.0))), TX(12318), Value((79.0 + (i_88599 * 0.95)))}), Value(0.4), TX(1416), Value(0.75)}; invoke(t213001, NM(1805), SITE(134900), t213002, uint32_t(4)); }); });
} }
(void)({ const Value t213003 = P14_88589; ({ const Value t213004[] = {TX(12319), Value(0.3), TX(1416), Value(0.3)}; invoke(t213003, NM(1805), SITE(134901), t213004, uint32_t(4)); }); });
Value M7_88593 = TX(12320);
(void)({ const Value t213005 = P14_88589; ({ const Value t213006[] = {TX(12321), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t213005, NM(236), SITE(134902), t213006, uint32_t(4)); }); });
(void)({ const Value t213007 = P14_88589; ({ const Value t213008[] = {M7_88593, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t213007, NM(181), SITE(134903), t213008, uint32_t(2)); }); });
(void)({ const Value t213009 = P14_88589; ({ const Value t213010[] = {M7_88593, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t213009, NM(236), SITE(134904), t213010, uint32_t(4)); }); });
(void)({ const Value t213011 = P14_88589; ({ const Value t213012[] = {M7_88593, Value(0.5), TX(2505), Value(0.85)}; invoke(t213011, NM(183), SITE(134905), t213012, uint32_t(4)); }); });
(void)({ const Value t213013 = P14_88589; ({ const Value t213014[] = {TX(12322), TX(1423)}; invoke(t213013, NM(181), SITE(134906), t213014, uint32_t(2)); }); });
(void)({ const Value t213015 = P14_88589; ({ const Value t213016[] = {TX(12323), Value(0.3), TX(2505), Value(0.7)}; invoke(t213015, NM(183), SITE(134907), t213016, uint32_t(4)); }); });
(void)({ const Value t213017 = P14_88589; ({ const Value t213018[] = {({ const Value t213019[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3835, undefined, t213019, uint32_t(3)); }), TX(1423)}; invoke(t213017, NM(181), SITE(134908), t213018, uint32_t(2)); }); });
(void)({ const Value t213020 = P14_88589; ({ const Value t213021[] = {({ const Value t213022[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3835, undefined, t213022, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t213020, NM(181), SITE(134909), t213021, uint32_t(2)); }); });
(void)({ const Value t213023 = P14_88589; ({ const Value t213024[] = {({ const Value t213025[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3835, undefined, t213025, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t213023, NM(183), SITE(134910), t213024, uint32_t(4)); }); });
Value G16_88594 = TX(12324);
(void)({ const Value t213026 = P14_88589; ({ const Value t213027[] = {G16_88594, TX(1423)}; invoke(t213026, NM(96), SITE(134911), t213027, uint32_t(2)); }); });
(void)({ const Value t213028 = P14_88589; ({ const Value t213029[] = {G16_88594, Value(0.4), TX(2505), Value(0.8)}; invoke(t213028, NM(1805), SITE(134912), t213029, uint32_t(4)); }); });
Value H6_88595 = TX(12325);
(void)({ const Value t213030 = P14_88589; ({ const Value t213031[] = {H6_88595, TX(1446)}; invoke(t213030, NM(96), SITE(134913), t213031, uint32_t(2)); }); });
(void)({ const Value t213032 = P14_88589; ({ const Value t213033[] = {H6_88595, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.5), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t213032, NM(1806), SITE(134914), t213033, uint32_t(4)); }); });
(void)({ const Value t213034 = P14_88589; ({ const Value t213035[] = {({ const Value t213036[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3835, undefined, t213036, uint32_t(3)); }), TX(1423)}; invoke(t213034, NM(96), SITE(134915), t213035, uint32_t(2)); }); });
(void)({ const Value t213037 = P14_88589; ({ const Value t213038[] = {({ const Value t213039[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3835, undefined, t213039, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t213037, NM(1805), SITE(134916), t213038, uint32_t(4)); }); });
(void)({ const Value t213040 = P14_88589; ({ const Value t213041[] = {TX(180), ({ const Value t213042[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3835, undefined, t213042, uint32_t(3)); })}; invoke(t213040, NM(257), SITE(134917), t213041, uint32_t(2)); }); });
{ double x_88600 = 52.0;
for (; (x_88600 < 64.0); (void)(x_88600 = (x_88600 + 1.7))) {
(void)({ const Value t213044 = P14_88589; ({ const Value t213045[] = {glue({TX(1643), Value(x_88600), TX(12326), Value(x_88600), TX(12327)}), Value(0.18), TX(2532), Value(0.55)}; invoke(t213044, NM(1805), SITE(134918), t213045, uint32_t(4)); }); });
} }
(void)({ const Value t213046 = P14_88589; ({ const Value t213047[] = {H6_88595, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t213046, NM(1806), SITE(134919), t213047, uint32_t(4)); }); });
(void)({ const Value t213048 = P14_88589; ({ const Value t213049[] = {TX(12328), Value(0.5), TX(1575), Value(0.7)}; invoke(t213048, NM(1805), SITE(134920), t213049, uint32_t(4)); }); });
Value U2_88596 = TX(12329);
(void)({ const Value t213050 = P14_88589; ({ const Value t213051[] = {U2_88596, TX(1423)}; invoke(t213050, NM(96), SITE(134921), t213051, uint32_t(2)); }); });
(void)({ const Value t213052 = P14_88589; ({ const Value t213053[] = {U2_88596, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.3), TX(2532), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t213052, NM(1806), SITE(134922), t213053, uint32_t(4)); }); });
(void)({ const Value t213054 = P14_88589; ({ const Value t213055[] = {U2_88596, Value(0.4), TX(2505), Value(0.7)}; invoke(t213054, NM(1805), SITE(134923), t213055, uint32_t(4)); }); });
Value I2_88597 = TX(12330);
(void)({ const Value t213056 = P14_88589; ({ const Value t213057[] = {I2_88597, TX(1423)}; invoke(t213056, NM(96), SITE(134924), t213057, uint32_t(2)); }); });
(void)({ const Value t213058 = P14_88589; ({ const Value t213059[] = {I2_88597, Value(0.35), TX(2505), Value(0.7)}; invoke(t213058, NM(1805), SITE(134925), t213059, uint32_t(4)); }); });
(void)({ const Value t213060 = P14_88589; ({ const Value t213061[] = {TX(1857), TX(12331), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t213060, NM(257), SITE(134926), t213061, uint32_t(3)); }); });
(void)({ const Value t213062 = P14_88589; ({ const Value t213063[] = {TX(8818), TX(12332)}; invoke(t213062, NM(257), SITE(134927), t213063, uint32_t(2)); }); });
(void)({ const Value t213064[] = {P14_88589, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3914, undefined, t213064, uint32_t(4)); });
(void)({ const Value t213065 = P14_88589; ({ const Value t213066[] = {TX(12333), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t213065, NM(1806), SITE(134928), t213066, uint32_t(4)); }); });
(void)({ const Value t213067 = P14_88589; ({ const Value t213068[] = {({ const Value t213069[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_3836, undefined, t213069, uint32_t(5)); }), TX(1424)}; invoke(t213067, NM(181), SITE(134929), t213068, uint32_t(2)); }); });
(void)({ const Value t213070 = P14_88589; ({ const Value t213071[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t213070, NM(573), SITE(134930), t213071, uint32_t(4)); }); });
return undefined;
}
// front 128100
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88771 = c[0]; 
Value D9_88772 = ({ const Value t214190[] = {G.F42_3916}; call(G.sym_3833, undefined, t214190, uint32_t(1)); });
(void)({ const Value t214191 = P14_88771; ({ const Value t214192[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t214191, NM(539), SITE(135369), t214192, uint32_t(3)); }); });
(void)({ const Value t214193 = P14_88771; ({ const Value t214194[] = {TX(12550), TX(1446)}; invoke(t214193, NM(96), SITE(135370), t214194, uint32_t(2)); }); });
(void)({ const Value t214195 = P14_88771; ({ const Value t214196[] = {TX(12550), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t214195, NM(1806), SITE(135371), t214196, uint32_t(4)); }); });
(void)({ const Value t214197[] = {P14_88771, Value(126.0), Value(12.0), Value(20.0)}; call(G.under7_3839, undefined, t214197, uint32_t(4)); });
(void)({ const Value t214198 = P14_88771; ({ const Value t214199[] = {D9_88772}; invoke(t214198, NM(181), SITE(135372), t214199, uint32_t(1)); }); });
(void)({ const Value t214200[] = {P14_88771, D9_88772, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3837, undefined, t214200, uint32_t(5)); });
Value W8_88773 = TX(12551);
(void)({ const Value t214201[] = {P14_88771, W8_88773, TX(12552), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t214201, uint32_t(6)); });
(void)({ const Value t214202 = P14_88771; ({ const Value t214203[] = {W8_88773, Value(0.5), TX(2510), Value(0.9)}; invoke(t214202, NM(183), SITE(135373), t214203, uint32_t(4)); }); });
Value R3_88774 = TX(12553);
(void)({ const Value t214204 = P14_88771; ({ const Value t214205[] = {R3_88774}; invoke(t214204, NM(181), SITE(135374), t214205, uint32_t(1)); }); });
(void)({ const Value t214206 = P14_88771; ({ const Value t214207[] = {R3_88774, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214206, NM(236), SITE(135375), t214207, uint32_t(4)); }); });
(void)({ const Value t214208 = P14_88771; ({ const Value t214209[] = {TX(12554), TX(1424)}; invoke(t214208, NM(181), SITE(135376), t214209, uint32_t(2)); }); });
(void)({ const Value t214210 = P14_88771; ({ const Value t214211[] = {R3_88774, Value(0.4), TX(2505), Value(0.6)}; invoke(t214210, NM(183), SITE(135377), t214211, uint32_t(4)); }); });
(void)({ const Value t214212 = P14_88771; ({ const Value t214213[] = {TX(12555), Value(1.5), TX(1424), Value(1.0)}; invoke(t214212, NM(183), SITE(135378), t214213, uint32_t(4)); }); });
(void)({ const Value t214214 = P14_88771; ({ const Value t214215[] = {TX(12556), Value(0.5), TX(2532), Value(0.7)}; invoke(t214214, NM(183), SITE(135379), t214215, uint32_t(4)); }); });
(void)({ const Value t214216 = P14_88771; ({ const Value t214217[] = {({ const Value t214218[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3835, undefined, t214218, uint32_t(3)); }), TX(1424)}; invoke(t214216, NM(181), SITE(135380), t214217, uint32_t(2)); }); });
(void)({ const Value t214219 = P14_88771; ({ const Value t214220[] = {TX(12557), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214219, NM(1806), SITE(135381), t214220, uint32_t(4)); }); });
(void)({ const Value t214221 = P14_88771; ({ const Value t214222[] = {TX(12558), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t214221, NM(1806), SITE(135382), t214222, uint32_t(4)); }); });
Value N8_88775 = TX(12559);
(void)({ const Value t214223 = P14_88771; ({ const Value t214224[] = {N8_88775, Value(0.55), TX(2505), Value(0.8)}; invoke(t214223, NM(183), SITE(135383), t214224, uint32_t(4)); }); });
(void)({ const Value t214225 = P14_88771; ({ const Value t214226[] = {add(N8_88775, TX(2503)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t214225, NM(236), SITE(135384), t214226, uint32_t(4)); }); });
Value H6_88776 = TX(12560);
(void)({ const Value t214227 = P14_88771; ({ const Value t214228[] = {H6_88776, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.06)}), listed({Value(0.7), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t214227, NM(236), SITE(135385), t214228, uint32_t(4)); }); });
(void)({ const Value t214229 = P14_88771; ({ const Value t214230[] = {TX(12561), TX(1424), Value(0.9)}; invoke(t214229, NM(181), SITE(135386), t214230, uint32_t(3)); }); });
(void)({ const Value t214231 = P14_88771; ({ const Value t214232[] = {H6_88776, Value(0.4), TX(2505), Value(0.65)}; invoke(t214231, NM(183), SITE(135387), t214232, uint32_t(4)); }); });
Value L3_88777 = TX(12562);
(void)({ const Value t214233 = P14_88771; ({ const Value t214234[] = {L3_88777, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t214233, NM(96), SITE(135388), t214234, uint32_t(2)); }); });
(void)({ const Value t214235 = P14_88771; ({ const Value t214236[] = {L3_88777, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t214235, NM(1806), SITE(135389), t214236, uint32_t(4)); }); });
for (Walk t214237(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(180)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(180)})})); t214237.next();) { const Value t214238 = listOf(t214237.now()); Value x_88780 = element(t214238, 0.0); Value y_88781 = element(t214238, 1.0); Value r_88782 = element(t214238, 2.0); Value k_88783 = element(t214238, 3.0);
{
(void)({ const Value t214239 = P14_88771; ({ const Value t214240[] = {({ const Value t214241[] = {x_88780, y_88781, add(r_88782, Value(0.7))}; call(G.ell_3835, undefined, t214241, uint32_t(3)); }), TX(1424)}; invoke(t214239, NM(96), SITE(135390), t214240, uint32_t(2)); }); });
(void)({ const Value t214242 = P14_88771; ({ const Value t214243[] = {({ const Value t214244[] = {x_88780, y_88781, r_88782}; call(G.ell_3835, undefined, t214244, uint32_t(3)); }), TX(1423)}; invoke(t214242, NM(96), SITE(135391), t214243, uint32_t(2)); }); });
(void)({ const Value t214245 = P14_88771; ({ const Value t214246[] = {k_88783, ({ const Value t214247[] = {x_88780, y_88781, Value((num(r_88782) - 1.0))}; call(G.ell_3835, undefined, t214247, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t214245, NM(257), SITE(135392), t214246, uint32_t(3)); }); });
{ double i_88784 = (-4.0);
for (; (i_88784 < 5.0); (void)(i_88784 = (i_88784 + 1.6))) {
(void)({ const Value t214249 = P14_88771; ({ const Value t214250[] = {glue({TX(1643), add(x_88780, Value(i_88784)), TX(1), Value((num(y_88781) - std::sqrt((33.0 - ({ double t214251 = i_88784; (t214251 * i_88784); }))))), TX(2502), add(x_88780, Value(i_88784)), TX(1), add(y_88781, Value(std::sqrt((33.0 - ({ double t214252 = i_88784; (t214252 * i_88784); })))))}), Value(0.16), TX(2532), Value(0.5)}; invoke(t214249, NM(1805), SITE(135393), t214250, uint32_t(4)); }); });
} }
(void)({ const Value t214253 = P14_88771; ({ const Value t214254[] = {({ const Value t214255[] = {x_88780, y_88781, Value(1.9)}; call(G.ell_3835, undefined, t214255, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t214253, NM(96), SITE(135394), t214254, uint32_t(3)); }); });
(void)({ const Value t214256 = P14_88771; ({ const Value t214257[] = {({ const Value t214258[] = {x_88780, y_88781, r_88782}; call(G.ell_3835, undefined, t214258, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214256, NM(1805), SITE(135395), t214257, uint32_t(4)); }); });
}
}
(void)({ const Value t214259 = P14_88771; ({ const Value t214260[] = {L3_88777, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t214259, NM(1806), SITE(135396), t214260, uint32_t(4)); }); });
(void)({ const Value t214261 = P14_88771; ({ const Value t214262[] = {L3_88777, Value(0.5), TX(2505), Value(0.85)}; invoke(t214261, NM(1805), SITE(135397), t214262, uint32_t(4)); }); });
Value I2_88778 = TX(12563);
(void)({ const Value t214263 = P14_88771; ({ const Value t214264[] = {I2_88778, TX(1424)}; invoke(t214263, NM(96), SITE(135398), t214264, uint32_t(2)); }); });
(void)({ const Value t214265 = P14_88771; ({ const Value t214266[] = {TX(1857), TX(12564), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t214265, NM(257), SITE(135399), t214266, uint32_t(3)); }); });
(void)({ const Value t214267 = P14_88771; ({ const Value t214268[] = {TX(8818), TX(12565), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t214267, NM(257), SITE(135400), t214268, uint32_t(3)); }); });
(void)({ const Value t214269 = P14_88771; ({ const Value t214270[] = {I2_88778, Value(0.35), TX(2505), Value(0.7)}; invoke(t214269, NM(1805), SITE(135401), t214270, uint32_t(4)); }); });
(void)({ const Value t214271 = P14_88771; ({ const Value t214272[] = {({ const Value t214273[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3836, undefined, t214273, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t214271, NM(181), SITE(135402), t214272, uint32_t(2)); }); });
(void)({ const Value t214274 = P14_88771; ({ const Value t214275[] = {({ const Value t214276[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3836, undefined, t214276, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t214274, NM(183), SITE(135403), t214275, uint32_t(4)); }); });
(void)({ const Value t214277 = P14_88771; ({ const Value t214278[] = {TX(12566), Value(0.4), TX(2505), Value(0.6)}; invoke(t214277, NM(1805), SITE(135404), t214278, uint32_t(4)); }); });
(void)({ const Value t214279 = P14_88771; ({ const Value t214280[] = {({ const Value t214281[] = {TX(12567)}; call(G.sym_3833, undefined, t214281, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214279, NM(236), SITE(135405), t214280, uint32_t(4)); }); });
Value O2_88779 = TX(12568);
(void)({ const Value t214282 = P14_88771; ({ const Value t214283[] = {O2_88779, TX(1424)}; invoke(t214282, NM(96), SITE(135406), t214283, uint32_t(2)); }); });
{ double y_88785 = 23.6;
for (; (y_88785 < 30.6); (void)(y_88785 = (y_88785 + 1.5))) {
(void)({ const Value t214285 = P14_88771; ({ const Value t214286[] = {glue({TX(12569), Value(y_88785), TX(12570), Value(y_88785)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t214285, NM(1805), SITE(135407), t214286, uint32_t(4)); }); });
} }
(void)({ const Value t214287 = P14_88771; ({ const Value t214288[] = {O2_88779, Value(0.5), TX(2505), Value(0.8)}; invoke(t214287, NM(1805), SITE(135408), t214288, uint32_t(4)); }); });
(void)({ const Value t214289 = P14_88771; ({ const Value t214290[] = {TX(12571), TX(1424)}; invoke(t214289, NM(96), SITE(135409), t214290, uint32_t(2)); }); });
(void)({ const Value t214291 = P14_88771; ({ const Value t214292[] = {TX(12572), TX(1424)}; invoke(t214291, NM(96), SITE(135410), t214292, uint32_t(2)); }); });
(void)({ const Value t214293 = P14_88771; ({ const Value t214294[] = {({ const Value t214295[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3835, undefined, t214295, uint32_t(4)); }), TX(1424)}; invoke(t214293, NM(181), SITE(135411), t214294, uint32_t(2)); }); });
for (Walk t214296(listed({Value(13.0), Value(21.0)})); t214296.next();) { Value x_88786 = t214296.now();
(void)({ const Value t214297 = P14_88771; ({ const Value t214298[] = {({ const Value t214299[] = {x_88786, Value(28.6), Value(0.7)}; call(G.ell_3835, undefined, t214299, uint32_t(3)); }), TX(1424)}; invoke(t214297, NM(96), SITE(135412), t214298, uint32_t(2)); }); });
}
(void)({ const Value t214300 = P14_88771; ({ const Value t214301[] = {TX(12573), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t214300, NM(1806), SITE(135413), t214301, uint32_t(4)); }); });
if (!truthy(get(get(P14_88771, NM(112), SITE(135414)), NM(978), SITE(135415)))) {
{
Value T4_88787 = TX(12574);
(void)({ const Value t214302 = P14_88771; ({ const Value t214303[] = {TX(12575), TX(1446)}; invoke(t214302, NM(96), SITE(135416), t214303, uint32_t(2)); }); });
(void)({ const Value t214304 = P14_88771; ({ const Value t214305[] = {T4_88787, TX(1446)}; invoke(t214304, NM(96), SITE(135417), t214305, uint32_t(2)); }); });
(void)({ const Value t214306 = P14_88771; ({ const Value t214307[] = {T4_88787, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214306, NM(1806), SITE(135418), t214307, uint32_t(4)); }); });
(void)({ const Value t214308 = P14_88771; ({ const Value t214309[] = {T4_88787, Value(0.4), TX(2505), Value(0.6)}; invoke(t214308, NM(1805), SITE(135419), t214309, uint32_t(4)); }); });
}
}
return undefined;
}
// front 129100
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88990 = c[0]; 
(void)({ const Value t216056 = P14_88990; ({ const Value t216057[] = {({ const Value t216058[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_3787, undefined, t216058, uint32_t(4)); }), TX(1424)}; invoke(t216056, NM(181), SITE(136044), t216057, uint32_t(2)); }); });
(void)({ const Value t216059 = P14_88990; ({ const Value t216060[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t216059, NM(539), SITE(136045), t216060, uint32_t(3)); }); });
(void)({ const Value t216061[] = {P14_88990, ({ const Value t216062[] = {G.E48f_3933}; call(G.half2_3782, undefined, t216062, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3789, undefined, t216061, uint32_t(6)); });
(void)({ const Value t216063[] = {P14_88990, ({ const Value t216064[] = {TX(12914)}; call(G.half2_3782, undefined, t216064, uint32_t(1)); }), ({ const Value t216065[] = {TX(12915)}; call(G.half2_3782, undefined, t216065, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3791, undefined, t216063, uint32_t(5)); });
(void)({ const Value t216066 = P14_88990; ({ const Value t216067[] = {({ const Value t216068[] = {TX(12916)}; call(G.shut_3784, undefined, t216068, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t216066, NM(96), SITE(136046), t216067, uint32_t(3)); }); });
(void)({ const Value t216069 = P14_88990; ({ const Value t216070[] = {({ const Value t216071[] = {TX(12917)}; call(G.shut_3784, undefined, t216071, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t216069, NM(96), SITE(136047), t216070, uint32_t(3)); }); });
(void)({ const Value t216072 = P14_88990; ({ const Value t216073[] = {({ const Value t216074[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_3787, undefined, t216074, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216072, NM(181), SITE(136048), t216073, uint32_t(3)); }); });
(void)({ const Value t216075 = P14_88990; ({ const Value t216076[] = {({ const Value t216077[] = {TX(12918)}; call(G.run4_3785, undefined, t216077, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216075, NM(183), SITE(136049), t216076, uint32_t(4)); }); });
(void)({ const Value t216078 = P14_88990; ({ const Value t216079[] = {({ const Value t216080[] = {TX(12919)}; call(G.run4_3785, undefined, t216080, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216078, NM(183), SITE(136050), t216079, uint32_t(4)); }); });
(void)({ const Value t216081 = P14_88990; ({ const Value t216082[] = {({ const Value t216083[] = {TX(12920)}; call(G.half2_3782, undefined, t216083, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.3), TX(1355), Value(0.42)}), listed({Value(0.62), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t216081, NM(236), SITE(136051), t216082, uint32_t(4)); }); });
(void)({ const Value t216084 = P14_88990; ({ const Value t216085[] = {({ const Value t216086[] = {TX(12921)}; call(G.shut_3784, undefined, t216086, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216084, NM(1806), SITE(136052), t216085, uint32_t(4)); }); });
(void)({ const Value t216087 = P14_88990; ({ const Value t216088[] = {({ const Value t216089[] = {TX(12922)}; call(G.run4_3785, undefined, t216089, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t216087, NM(1805), SITE(136053), t216088, uint32_t(4)); }); });
(void)({ const Value t216090 = P14_88990; ({ const Value t216091[] = {({ const Value t216092[] = {TX(12923)}; call(G.arch2_3783, undefined, t216092, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216090, NM(183), SITE(136054), t216091, uint32_t(4)); }); });
(void)({ const Value t216093 = P14_88990; ({ const Value t216094[] = {({ const Value t216095[] = {TX(12924)}; call(G.arch2_3783, undefined, t216095, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t216093, NM(183), SITE(136055), t216094, uint32_t(4)); }); });
if (truthy(({ const Value t216096[] = {P14_88990}; call(G.LIT4_3797, undefined, t216096, uint32_t(1)); }))) {
{
(void)({ const Value t216097 = P14_88990; ({ const Value t216098[] = {({ const Value t216099[] = {TX(12925)}; call(G.shut_3784, undefined, t216099, uint32_t(1)); }), TX(1424)}; invoke(t216097, NM(96), SITE(136056), t216098, uint32_t(2)); }); });
(void)({ const Value t216100 = P14_88990; ({ const Value t216101[] = {({ const Value t216102[] = {TX(12926)}; call(G.shut_3784, undefined, t216102, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t216100, NM(1806), SITE(136057), t216101, uint32_t(4)); }); });
(void)({ const Value t216103 = P14_88990; ({ const Value t216104[] = {TX(180), ({ const Value t216105[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3787, undefined, t216105, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216103, NM(257), SITE(136058), t216104, uint32_t(3)); }); });
(void)({ const Value t216106 = P14_88990; ({ const Value t216107[] = {({ const Value t216108[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3787, undefined, t216108, uint32_t(5)); }), Value(0.9), TX(2532), Value(0.9)}; invoke(t216106, NM(1805), SITE(136059), t216107, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t216109 = P14_88990; ({ const Value t216110[] = {({ const Value t216111[] = {TX(12927)}; call(G.run4_3785, undefined, t216111, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t216109, NM(1805), SITE(136060), t216110, uint32_t(4)); }); });
(void)({ Value t216113; t216113 = ({ const Value t216114 = get(get(P14_88990, NM(112), SITE(136061)), NM(476), SITE(136062)); if (t216114.none()) goto L216112; ({ const Value t216115[] = {made(SHAPE(2051), {TX(180), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t216114, NM(2), SITE(136063), t216115, uint32_t(1)); }); }); L216112: t216113; });
}
}
(void)({ const Value t216116 = P14_88990; ({ const Value t216117[] = {({ const Value t216118[] = {TX(12928)}; call(G.half2_3782, undefined, t216118, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.6), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t216116, NM(236), SITE(136064), t216117, uint32_t(4)); }); });
(void)({ const Value t216119 = P14_88990; ({ const Value t216120[] = {({ const Value t216121[] = {TX(12929)}; call(G.arch2_3783, undefined, t216121, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t216119, NM(183), SITE(136065), t216120, uint32_t(4)); }); });
(void)({ const Value t216122 = P14_88990; ({ const Value t216123[] = {({ const Value t216124[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3786, undefined, t216124, uint32_t(4)); }), TX(1424)}; invoke(t216122, NM(96), SITE(136066), t216123, uint32_t(2)); }); });
(void)({ const Value t216125 = P14_88990; ({ const Value t216126[] = {({ const Value t216127[] = {TX(12930)}; call(G.half2_3782, undefined, t216127, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216125, NM(236), SITE(136067), t216126, uint32_t(4)); }); });
Value u_88991 = ({ const Value t216128[] = {TX(12931)}; call(G.shut_3784, undefined, t216128, uint32_t(1)); });
(void)({ const Value t216129 = P14_88990; ({ const Value t216130[] = {u_88991, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t216129, NM(96), SITE(136068), t216130, uint32_t(2)); }); });
(void)({ const Value t216131 = P14_88990; ({ const Value t216132[] = {TX(8818), ({ const Value t216133[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_3787, undefined, t216133, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t216131, NM(257), SITE(136069), t216132, uint32_t(3)); }); });
(void)({ const Value t216134 = P14_88990; ({ const Value t216135[] = {TX(1857), ({ const Value t216136[] = {TX(12932)}; call(G.shut_3784, undefined, t216136, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t216134, NM(257), SITE(136070), t216135, uint32_t(3)); }); });
{ double x_88994 = 34.0;
for (; (x_88994 < 65.0); (void)(x_88994 = (x_88994 + 2.2))) {
(void)({ const Value t216138 = P14_88990; ({ const Value t216139[] = {glue({TX(1643), Value(x_88994), TX(12933)}), Value(0.2), TX(1424), Value(0.4)}; invoke(t216138, NM(1805), SITE(136071), t216139, uint32_t(4)); }); });
} }
Value f3_88992 = ({ const Value t216140[] = {TX(12934)}; call(G.shut_3784, undefined, t216140, uint32_t(1)); });
(void)({ const Value t216141 = P14_88990; ({ const Value t216142[] = {f3_88992, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216141, NM(96), SITE(136072), t216142, uint32_t(2)); }); });
(void)({ const Value t216143 = P14_88990; ({ const Value t216144[] = {({ const Value t216145[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_3787, undefined, t216145, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t216143, NM(96), SITE(136073), t216144, uint32_t(2)); }); });
(void)({ const Value t216146 = P14_88990; ({ const Value t216147[] = {({ const Value t216148[] = {TX(12935)}; call(G.shut_3784, undefined, t216148, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t216146, NM(96), SITE(136074), t216147, uint32_t(2)); }); });
{ double x_88995 = 50.0;
for (; (x_88995 < 64.0); (void)(x_88995 = (x_88995 + 2.0))) {
(void)({ const Value t216150 = P14_88990; ({ const Value t216151[] = {glue({TX(1643), Value(x_88995), TX(12936)}), Value(0.2), TX(2532), Value(0.8)}; invoke(t216150, NM(1805), SITE(136075), t216151, uint32_t(4)); }); });
} }
(void)({ const Value t216152 = P14_88990; ({ const Value t216153[] = {f3_88992, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216152, NM(1806), SITE(136076), t216153, uint32_t(4)); }); });
(void)({ const Value t216154 = P14_88990; ({ const Value t216155[] = {({ const Value t216156[] = {TX(12937)}; call(G.half2_3782, undefined, t216156, uint32_t(1)); }), TX(1424)}; invoke(t216154, NM(181), SITE(136077), t216155, uint32_t(2)); }); });
for (Walk t216157(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t216157.next();) { const Value t216158 = listOf(t216157.now()); Value a2_88996 = element(t216158, 0.0); Value b_88997 = element(t216158, 1.0);
{
(void)({ const Value t216159 = P14_88990; ({ const Value t216160[] = {({ const Value t216161[] = {glue({TX(9429), a2_88996, TX(12938), a2_88996, TX(12939), add(a2_88996, Value(0.8)), TX(12940), Value((num(b_88997) - 0.6)), TX(12941), b_88997, TX(9430), b_88997, TX(1396)})}; call(G.half2_3782, undefined, t216161, uint32_t(1)); }), TX(1424)}; invoke(t216159, NM(181), SITE(136078), t216160, uint32_t(2)); }); });
for (Walk t216162(listed({Value(10.0), Value(30.0)})); t216162.next();) { Value x_88998 = t216162.now();
(void)({ const Value t216163 = P14_88990; ({ const Value t216164[] = {({ const Value t216165[] = {x_88998, a2_88996, Value(1.4), Value((num(b_88997) - num(a2_88996)))}; call(G.box6_3787, undefined, t216165, uint32_t(4)); }), TX(1416)}; invoke(t216163, NM(96), SITE(136079), t216164, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216166 = P14_88990; ({ const Value t216167[] = {({ const Value t216168[] = {TX(12942)}; call(G.half2_3782, undefined, t216168, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t216166, NM(236), SITE(136080), t216167, uint32_t(4)); }); });
(void)({ const Value t216169 = P14_88990; ({ const Value t216170[] = {({ const Value t216171[] = {TX(12943)}; call(G.half2_3782, undefined, t216171, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216169, NM(181), SITE(136081), t216170, uint32_t(3)); }); });
(void)({ const Value t216172 = P14_88990; ({ const Value t216173[] = {({ const Value t216174[] = {TX(12944)}; call(G.half2_3782, undefined, t216174, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216172, NM(181), SITE(136082), t216173, uint32_t(3)); }); });
for (Walk t216175(listed({Value(10.0), Value(30.0)})); t216175.next();) { Value x_88999 = t216175.now();
for (Walk t216176(listed({Value(17.4), Value(23.4)})); t216176.next();) { Value y_89000 = t216176.now();
(void)({ const Value t216177 = P14_88990; ({ const Value t216178[] = {({ const Value t216179[] = {x_88999, y_89000, Value(1.5), Value(4.6)}; call(G.box6_3787, undefined, t216179, uint32_t(4)); }), TX(1416)}; invoke(t216177, NM(96), SITE(136083), t216178, uint32_t(2)); }); });
}
}
Value lip_88993 = ({ const Value t216180[] = {TX(12945)}; call(G.half2_3782, undefined, t216180, uint32_t(1)); });
(void)({ const Value t216181 = P14_88990; ({ const Value t216182[] = {lip_88993, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t216181, NM(181), SITE(136084), t216182, uint32_t(2)); }); });
(void)({ const Value t216183 = P14_88990; ({ const Value t216184[] = {lip_88993, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t216183, NM(236), SITE(136085), t216184, uint32_t(4)); }); });
(void)({ const Value t216185 = P14_88990; ({ const Value t216186[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t216185, NM(573), SITE(136086), t216186, uint32_t(4)); }); });
(void)({ const Value t216187 = P14_88990; ({ const Value t216188[] = {({ const Value t216189[] = {TX(12946)}; call(G.run4_3785, undefined, t216189, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216187, NM(1805), SITE(136087), t216188, uint32_t(4)); }); });
return undefined;
}
// bonnet 129158
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89001 = c[0]; 
Value d_89002 = ({ const Value t216190[] = {TX(12947)}; call(G.shut_3784, undefined, t216190, uint32_t(1)); });
(void)({ const Value t216191 = P14_89001; ({ const Value t216192[] = {d_89002}; invoke(t216191, NM(181), SITE(136088), t216192, uint32_t(1)); }); });
(void)({ const Value t216193 = P14_89001; ({ const Value t216194[] = {d_89002, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216193, NM(236), SITE(136089), t216194, uint32_t(4)); }); });
(void)({ const Value t216195 = P14_89001; ({ const Value t216196[] = {({ const Value t216197[] = {TX(12948)}; call(G.run4_3785, undefined, t216197, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t216195, NM(183), SITE(136090), t216196, uint32_t(4)); }); });
(void)({ const Value t216198 = P14_89001; ({ const Value t216199[] = {({ const Value t216200[] = {TX(12949)}; call(G.run4_3785, undefined, t216200, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t216198, NM(183), SITE(136091), t216199, uint32_t(4)); }); });
return undefined;
}
// draw 130394
Value w15172(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89312 = c[0]; 
Value c2_89313 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t218531(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t218531.next();) { Value q2_89314 = t218531.now();
{
(void)({ const Value t218532[] = {P14_89312, q2_89314, Value(5.0), Value(4.0), c2_89313}; call(G.spoke2_3794, undefined, t218532, uint32_t(5)); });
const Value t218533 = listOf(q2_89314); const Value t218534 = listOf(element(t218533, 0.0)); Value a2_89315 = element(t218534, 0.0); Value b_89316 = element(t218534, 1.0); const Value t218535 = listOf(element(t218533, 1.0)); Value d_89317 = element(t218535, 0.0); Value e_89318 = element(t218535, 1.0);
(void)({ const Value t218536 = P14_89312; ({ const Value t218537[] = {glue({TX(1643), Value((num(a2_89315) * 1.8)), TX(1), Value(({ double t218538 = (num(b_89316) * 1.8); (t218538 + (truthy(a2_89315) ? 0.4 : 0.0)); })), TX(2502), Value((num(d_89317) * 0.86)), TX(1), Value(({ double t218539 = (num(e_89318) * 0.86); (t218539 + (truthy(a2_89315) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t218536, NM(183), SITE(136910), t218537, uint32_t(4)); }); });
}
}
(void)({ const Value t218540[] = {P14_89312, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3793, undefined, t218540, uint32_t(4)); });
(void)({ const Value t218541 = P14_89312; ({ const Value t218542[] = {({ const Value t218543[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3786, undefined, t218543, uint32_t(3)); }), c2_89313}; invoke(t218541, NM(181), SITE(136911), t218542, uint32_t(2)); }); });
(void)({ const Value t218544 = P14_89312; ({ const Value t218545[] = {({ const Value t218546[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3786, undefined, t218546, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218544, NM(236), SITE(136912), t218545, uint32_t(4)); }); });
(void)({ const Value t218547 = P14_89312; ({ const Value t218548[] = {({ const Value t218549[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3786, undefined, t218549, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t218547, NM(183), SITE(136913), t218548, uint32_t(4)); }); });
{ double i_89319 = 0.0;
for (; (i_89319 < 6.0); (i_89319 = (i_89319 + 1.0))) {
{
double t_89320 = ((i_89319 * M_PI) / 3.0);
(void)({ const Value t218551 = P14_89312; ({ const Value t218552[] = {({ const Value t218553[] = {Value((std::cos(t_89320) * 3.8)), Value((std::sin(t_89320) * 3.8)), Value(0.4)}; call(G.ov2_3786, undefined, t218553, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218551, NM(181), SITE(136914), t218552, uint32_t(2)); }); });
}
} }
(void)({ const Value t218554 = P14_89312; ({ const Value t218555[] = {({ const Value t218556[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3786, undefined, t218556, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t218554, NM(181), SITE(136915), t218555, uint32_t(2)); }); });
(void)({ const Value t218557 = P14_89312; ({ const Value t218558[] = {({ const Value t218559[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3786, undefined, t218559, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t218557, NM(181), SITE(136916), t218558, uint32_t(2)); }); });
return undefined;
}
// constructor 131545
Value w15347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90099 = c[0]; Value world_90100 = c[1]; Value t220134 = c[2]; if (t220134.undef()) t220134 = Value(object()); const Value t220135 = t220134; needObject(t220135); Value t220136 = get(t220135, NM(3261), SITE(137608)); if (t220136.undef()) t220136 = Value(false); Value local2_90101 = t220136; 
(void)({ const Value t220137 = gl_90099; set(self, NM(312), t220137, SITE(137609)); t220137; });
(void)({ const Value t220138 = world_90100; set(self, NM(4), t220138, SITE(137610)); t220138; });
(void)({ const Value t220139 = construct(global(NM(396), SITE(137611)), nullptr, uint32_t(0)); set(self, NM(112), t220139, SITE(137612)); t220139; });
(void)({ const Value t220140 = Value(array()); set(self, NM(554), t220140, SITE(137613)); t220140; });
(void)({ const Value t220141 = Value(array()); set(self, NM(1645), t220141, SITE(137614)); t220141; });
(void)({ const Value t220142 = construct(global(NM(396), SITE(137615)), nullptr, uint32_t(0)); set(self, NM(1391), t220142, SITE(137616)); t220142; });
(void)({ const Value t220143 = construct(global(NM(396), SITE(137617)), nullptr, uint32_t(0)); set(self, NM(197), t220143, SITE(137618)); t220143; });
(void)({ const Value t220144 = construct(global(NM(396), SITE(137619)), nullptr, uint32_t(0)); set(self, NM(299), t220144, SITE(137620)); t220144; });
(void)({ const Value t220145 = construct(global(NM(396), SITE(137621)), nullptr, uint32_t(0)); set(self, NM(621), t220145, SITE(137622)); t220145; });
(void)({ const Value t220146 = construct(global(NM(396), SITE(137623)), nullptr, uint32_t(0)); set(self, NM(337), t220146, SITE(137624)); t220146; });
(void)({ const double t220147 = 0.0; set(self, NM(2616), Value(t220147), SITE(137625)); t220147; });
(void)({ const Value t220148 = null; set(self, NM(2636), t220148, SITE(137626)); t220148; });
(void)({ const Value t220149 = null; set(self, NM(321), t220149, SITE(137627)); t220149; });
(void)({ const Value t220150 = made(SHAPE(409), {Value(function(w15348, "get", 1, {self}, 2))}); set(self, NM(1321), t220150, SITE(137628)); t220150; });
(void)({ const double t220151 = 0.0; set(self, NM(3262), Value(t220151), SITE(137629)); t220151; });
Value set7_90102 = made(SHAPE(2127), {get(world_90100, NM(106), SITE(137630)), get(get(world_90100, NM(78), SITE(137631)), NM(49), SITE(137632)), get(world_90100, NM(351), SITE(137633)), get(world_90100, NM(395), SITE(137634)), get(world_90100, NM(92), SITE(137635))});
if (((!truthy(local2_90101) && !equal(Value(kindOf(globalOr(NM(3258)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2426)))), TX(0)))) {
{ try {
(void)({ const Value t220153[] = {G.tired_3996}; call(global(NM(1214), SITE(137636)), undefined, t220153, uint32_t(1)); });
(void)({ const Value t220155 = ({ const Value t220154 = G.spare2_3993; truthy(t220154) ? t220154 : call(G.born_3992, undefined, nullptr, uint32_t(0)); }); set(self, NM(135), t220155, SITE(137637)); t220155; });
(void)(G.spare2_3993 = null);
(void)({ const double t220156 = (G.calls_3995 = (G.calls_3995 + 1.0)); set(set7_90102, NM(115), Value(t220156), SITE(137638)); t220156; });
(void)({ const Value t220157[] = {get(self, NM(135), SITE(137639)), get(set7_90102, NM(115), SITE(137640)), get(self, NM(554), SITE(137641))}; call(G.hear_3997, undefined, t220157, uint32_t(3)); });
(void)({ Value t220159 = get(self, NM(135), SITE(137642)); ({ const Value t220158 = Value(function(w15349, "", 1, {self}, 2)); set(t220159, NM(3263), t220158, SITE(137643)); t220158; }); });
(void)({ const Value t220160 = get(self, NM(135), SITE(137644)); ({ const Value t220161[] = {made(SHAPE(1007), {set7_90102})}; invoke(t220160, NM(2585), SITE(137645), t220161, uint32_t(1)); }); });
(void)({ const Value t220163 = ({ const Value t220162 = G.spare22_3994; truthy(t220162) ? t220162 : call(G.born_3992, undefined, nullptr, uint32_t(0)); }); set(self, NM(635), t220163, SITE(137646)); t220163; });
(void)(G.spare22_3994 = null);
(void)({ const Value t220164[] = {get(self, NM(635), SITE(137647)), get(set7_90102, NM(115), SITE(137648)), get(self, NM(554), SITE(137649)), Value(true)}; call(G.hear_3997, undefined, t220164, uint32_t(4)); });
(void)({ Value t220166 = get(self, NM(635), SITE(137650)); ({ const Value t220165 = Value(function(w15350, "", 0, {self}, 2)); set(t220166, NM(3263), t220165, SITE(137651)); t220165; }); });
(void)({ const Value t220167 = get(self, NM(635), SITE(137652)); ({ const Value t220168[] = {made(SHAPE(1007), {({ Obj* t220169 = object(2); copyInto(t220169, set7_90102); t220169->put(NM(321), Value(true)); Value{t220169}; })})}; invoke(t220167, NM(2585), SITE(137653), t220168, uint32_t(1)); }); });
}
 catch (Thrown& t220152) { (void)t220152; 
(void)({ Value t220171; t220171 = ({ const Value t220172 = get(self, NM(635), SITE(137654)); if (t220172.none()) goto L220170; invoke(t220172, NM(3260), SITE(137655), nullptr, uint32_t(0)); }); L220170: t220171; });
(void)({ const Value t220173 = null; set(self, NM(635), t220173, SITE(137656)); t220173; });
if (truthy(({ const Value t220174 = get(self, NM(135), SITE(137657)); !truthy(t220174) ? t220174 : Value(!truthy(get(self, NM(554), SITE(137658)))); }))) {
(void)({ const Value t220175 = null; set(self, NM(135), t220175, SITE(137659)); t220175; });
}
} }
}
if (!truthy(get(self, NM(135), SITE(137660)))) {
(void)({ const Value t220176 = self; invoke(t220176, NM(447), SITE(137661), nullptr, uint32_t(0)); });
}
return self;
}
// stopsFor 131864
Value w15373(const Call& c) { (void)c;     Value level2_90178 = c[0]; 
return Value(less(level2_90178, Value(1.0), 2));
}
// face4 132111
Value f15417(Value y_90408, Value z_90409, Value w0_90410, Value w1_90411, Value c2_90412, Value q2_90413, double o_90414, Value L3_90371, double g_90393, double back5_90381, Value C5_90376, Value U2_90374, Value V3_90375) { if (missing(o_90414)) o_90414 = 0.0; 
return ({ const Value t220918 = L3_90371; ({ const Value t220919[] = {f15415((g_90393 + (back5_90381 * o_90414)), y_90408, Value((-num(w0_90410))), C5_90376, U2_90374, V3_90375), f15415((g_90393 + (back5_90381 * o_90414)), y_90408, w0_90410, C5_90376, U2_90374, V3_90375), f15415((g_90393 + (back5_90381 * o_90414)), z_90409, w1_90411, C5_90376, U2_90374, V3_90375), f15415((g_90393 + (back5_90381 * o_90414)), z_90409, Value((-num(w1_90411))), C5_90376, U2_90374, V3_90375), c2_90412, q2_90413}; invoke(t220918, NM(1626), SITE(138315), t220919, uint32_t(6)); }); });
}
// under 132171
Value w15420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90419 = c[0]; Value st4_90420 = c[1]; 
Value h4_90421 = ({ const Value t220931 = ({ const Value t220929 = get(t_90419, NM(76), SITE(138328)); ({ const Value t220930[] = {Value(function(w15421, "", 1, {}, 2))}; invoke(t220929, NM(355), SITE(138329), t220930, uint32_t(1)); }); }); truthy(t220931) ? t220931 : element(get(t_90419, NM(76), SITE(138330)), 0.0); }); Value key7_90422 = ({ Value t220932 = add(Value(Jround(num(get(t_90419, NM(77), SITE(138331))))), TX(488)); add(t220932, Value(Jround((Jmod(num(get(st4_90420, NM(122), SITE(138332))), 24.0) * 12.0)))); });
if (equal(key7_90422, get(self, NM(193), SITE(138333)))) {
return get(self, NM(1302), SITE(138334));
}
(void)({ const Value t220933 = key7_90422; set(self, NM(193), t220933, SITE(138335)); t220933; });
Value A3_90423 = get(self, NM(1385), SITE(138336));
Box* L3_90424 = box(null);
(void)({ Value t220936 = get(A3_90423, NM(3268), SITE(138337)); Value t220937 = made(SHAPE(1927), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t220938 = get(self, NM(4), SITE(138338)); f1974(t220936, t220937, t220938, made(SHAPE(2134), {get(st4_90420, NM(122), SITE(138339)), ({ const Value t220934 = get(st4_90420, NM(123), SITE(138340)); truthy(t220934) ? t220934 : Value(0.0); }), Value(0.0), Value((num(({ Value t220935 = get(h4_90421, NM(95), SITE(138341)); add(t220935, get(h4_90421, NM(96), SITE(138342))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w15422, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_90424), 0)}, 2))})); });
Value z_90425 = ({ const Value t220939 = L3_90424->v; ({ const Value t220940[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220939, NM(267), SITE(138343), t220940, uint32_t(1)); }); }); Value m3_90426 = ({ const Value t220941[] = {Value(16.0)}; construct(global(NM(510), SITE(138344)), t220941, uint32_t(1)); });
(void)({ const Value t220942 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t220943[] = {Value(function(w15423, "", 2, {Value(reinterpret_cast<uint64_t>(L3_90424), 0), z_90425, m3_90426}, 2))}; invoke(t220942, NM(21), SITE(138345), t220943, uint32_t(1)); }); });
{ double k_90433 = 0.0;
for (; (k_90433 < 3.0); (k_90433 = (k_90433 + 1.0))) {
(void)({ double t220946 = (12.0 + k_90433); ({ const double t220945 = (num(element(z_90425, k_90433)) / 255.0); put(m3_90426, Value(t220946), Value(t220945)); t220945; }); });
} }
(void)({ const double t220947 = 1.0; put(m3_90426, Value(15.0), Value(t220947)); t220947; });
return ({ const Value t220948 = m3_90426; set(self, NM(1302), t220948, SITE(138346)); t220948; });
}
// function 132245
Value w15432(const Call& c) { (void)c;     Value a2_90468 = c[0]; Value b_90469 = c[1]; 
return Value(({ Value t221047 = get(b_90469, NM(77), SITE(138429)); (num(t221047) - num(get(a2_90468, NM(77), SITE(138430)))); }));
}
// white 132346
Value w15441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90550 = c[0]; 
Value m3_90551 = ({ Value t221230; t221230 = ({ const Value t221231 = get(get(self, NM(312), SITE(138564)), NM(3273), SITE(138565)); if (t221231.none()) goto L221229; get(t221231, NM(3269), SITE(138566)); }); L221229: t221230; }); Value inn_90552 = ({ const Value t221233 = ({ const Value t221232[] = {get(self, NM(4), SITE(138567)), s2_90550}; call(G.underAt_2665, undefined, t221232, uint32_t(2)); }); !truthy(t221233) ? t221233 : m3_90551; }); Value D9_90553 = (truthy(inn_90552) ? ({ const Value t221234 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t221235[] = {Value(function(w15442, "", 1, {m3_90551}, 2))}; invoke(t221234, NM(16), SITE(138568), t221235, uint32_t(1)); }); }) : ({ const Value t221239 = ({ Value t221237; t221237 = ({ const Value t221238 = get(get(self, NM(312), SITE(138569)), NM(3273), SITE(138570)); if (t221238.none()) goto L221236; get(t221238, NM(3274), SITE(138571)); }); L221236: t221237; }); truthy(t221239) ? t221239 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_90554 = Jmax(0.0, (0.46 - num(({ const Value t221240 = global(NM(14), SITE(138572)); ({ Arr* t221241 = array(1); spread(t221241, D9_90553); const Value t221241r = invoke(t221240, NM(288), SITE(138573), t221241->a, uint32_t(t221241->n)); keep(t221241); t221241r; }); }))));
return listed({add(element(D9_90553, 0.0), Value(d_90554)), add(element(D9_90553, 1.0), Value((d_90554 * 0.86))), add(element(D9_90553, 2.0), Value((d_90554 * 0.68)))});
}
// rooms 132359
Value w15444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_90565 = get(get(self, NM(1385), SITE(138591)), NM(1200), SITE(138592)); Value w_90566 = get(self, NM(4), SITE(138593)); Value v_90567 = get(self, NM(983), SITE(138594));
Box* n3_90568 = box(Value(0.0));

for (Walk t221265(get(self, NM(74), SITE(138595))); t221265.next();) { Value q2_90577 = t221265.now();
{
Value S37_90578 = ({ const Value t221266[] = {w_90566, q2_90577}; call(G.lockState_2656, undefined, t221266, uint32_t(2)); }); double jr_90579 = ((30.0 - num(({ const Value t221267[] = {({ const Value t221268 = w_90566; ({ const Value t221269[] = {get(q2_90577, NM(95), SITE(138596))}; invoke(t221268, NM(116), SITE(138597), t221269, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t221267, uint32_t(1)); }))) + 1.14); double jl_90580 = (-8.13);
{ Value i_90581 = get(q2_90577, NM(1586), SITE(138598));
for (; truthy(({ const double t221271 = num(i_90581); i_90581 = Value((t221271 - 1.0)); t221271; })); ) {
{
Value a2_90582 = add(({ Value t221272 = get(q2_90577, NM(1585), SITE(138599)); element(t221272, i_90581); }), Value(0.62)); double b_90583 = (num(({ Value t221273 = get(q2_90577, NM(1585), SITE(138600)); element(t221273, add(i_90581, Value(1.0))); })) - 0.62);
if (((b_90583 < (num(s2_90565) - 8.0)) || less(a2_90582, add(s2_90565, Value(700.0)), 1))) {
continue;
}
Value p_90584 = ({ Value t221274 = get(S37_90578, NM(221), SITE(138601)); element(t221274, i_90581); }); Value T4_90585 = (truthy(get(q2_90577, NM(84), SITE(138602))) ? ({ const Value t221275[] = {p_90584}; call(G.tone_2817, undefined, t221275, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_90586 = ((std::fabs(num(({ Value t221276 = get(S37_90578, NM(217), SITE(138605)); element(t221276, i_90581); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1385), SITE(138603)), NM(1271), SITE(138604))) * 7.0)))) : 0.0); double k_90587 = ((0.05 + (0.2 * (1.0 - num(p_90584)))) + (0.08 * beat3_90586)); Value P14_90588 = Value(function(w15446, "P14", 1, {Value(jl_90580), Value(jr_90579), self}, 2));
{ double x_90591 = Jmax(num(a2_90582), (num(s2_90565) - 10.0)); Value was_90592 = ({ const Value t221278[] = {Value(x_90591)}; call(P14_90588, undefined, t221278, uint32_t(1)); });
for (; (x_90591 < (b_90583 - 0.01)); ) {
{
(void)(x_90591 = Jmin(b_90583, (x_90591 + 12.0)));
Value to_90593 = ({ const Value t221279[] = {Value(x_90591)}; call(P14_90588, undefined, t221279, uint32_t(1)); });
{ double e_90594 = 0.0;
for (; (e_90594 < 3.0); (e_90594 = (e_90594 + 1.0))) {
(void)({ Value t221283 = ({ Value t221281 = was_90592; element(t221281, e_90594); }); Value t221284 = element(to_90593, e_90594); Value t221285 = element(to_90593, (e_90594 + 1.0)); Value t221286 = ({ Value t221282 = was_90592; element(t221282, (e_90594 + 1.0)); }); f15445(t221283, t221284, t221285, t221286, T4_90585, ((e_90594 == 1.0) ? (k_90587 * 1.2) : k_90587), n3_90568, v_90567); });
} }
(void)(was_90592 = to_90593);
}
} }
Value W8_90589 = ({ const Value t221287[] = {T4_90585, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc12_4023, undefined, t221287, uint32_t(3)); });
{ double x_90595 = (std::floor((b_90583 / 6.0)) * 6.0);
for (; less(Value(x_90595), a2_90582, 1); (void)(x_90595 = (x_90595 - 6.0))) {
if (((({ double t221289 = (x_90595 - 1.9); less(Value(t221289), add(a2_90582, Value(0.4)), 1); }) && ((x_90595 + 1.9) < (b_90583 - 0.4))) && ({ double t221290 = x_90595; (t221290 > (num(s2_90565) - 8.0)); }))) {
(void)({ Value t221299 = ({ const Value t221291 = self; ({ const Value t221292[] = {Value((x_90595 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221291, NM(53), SITE(138606), t221292, uint32_t(3)); }); }); Value t221300 = ({ const Value t221293 = self; ({ const Value t221294[] = {Value((x_90595 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221293, NM(53), SITE(138607), t221294, uint32_t(3)); }); }); Value t221301 = ({ const Value t221295 = self; ({ const Value t221296[] = {Value((x_90595 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221295, NM(53), SITE(138608), t221296, uint32_t(3)); }); }); f15445(t221299, t221300, t221301, ({ const Value t221297 = self; ({ const Value t221298[] = {Value((x_90595 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221297, NM(53), SITE(138609), t221298, uint32_t(3)); }); }), W8_90589, 0.96, n3_90568, v_90567); });
}
} }
}
} }
}
}
return n3_90568->v;
}
// under_ 134680
Value w15633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91792 = c[0]; 
Value d_91793 = ({ const Value t224714 = self; Value t224713 = get(t224714, NM(2201), SITE(141656)); if (!truthy(t224713)) { t224713 = ({ Arr* t224715 = array(2); spread(t224715, G.LAMPS_290); t224715->push(Value(0.0)); Value{t224715}; }); set(t224714, NM(2201), t224713, SITE(141657)); } t224713; }); Value t_91794 = ({ const Value t224718 = get(self, NM(325), SITE(141658)); !truthy(t224718) ? t224718 : get(({ const Value t224716 = get(self, NM(4), SITE(141659)); ({ const Value t224717[] = {s2_91792}; invoke(t224716, NM(87), SITE(141660), t224717, uint32_t(1)); }); }), NM(1290), SITE(141661)); }); Value m3_91795 = ({ const Value t224720 = t_91794; !truthy(t224720) ? t224720 : ({ const Value t224719[] = {self}; call(G.gl2_4112, undefined, t224719, uint32_t(1)); }); });
if (truthy(m3_91795)) {
{
{ double i_91796 = 0.0;
for (; (i_91796 < 3.0); (i_91796 = (i_91796 + 1.0))) {
(void)({ double t224727 = i_91796; ({ const Value t224726 = ({ const Value t224722[] = {({ Value t224725 = ({ Value t224724 = ({ Value t224723 = element(m3_91795, i_91796); add(t224723, element(m3_91795, (4.0 + i_91796))); }); add(t224724, element(m3_91795, (8.0 + i_91796))); }); add(t224725, element(m3_91795, (12.0 + i_91796))); })}; call(G.clamp4_222, undefined, t224722, uint32_t(1)); }); put(d_91793, Value(t224727), t224726); t224726; }); });
} }
(void)({ const double t224731 = ({ Value t224730 = ({ const Value t224728[] = {Value((num(s2_91792) - num(get(t_91794, NM(77), SITE(141662))))), Value((-1.0)), Value(15.0)}; call(G.ease_225, undefined, t224728, uint32_t(3)); }); (num(t224730) * (1.0 - num(({ const Value t224729[] = {Value((num(s2_91792) - num(get(t_91794, NM(75), SITE(141663))))), Value((-15.0)), Value(1.0)}; call(G.ease_225, undefined, t224729, uint32_t(3)); })))); }); put(d_91793, Value(3.0), Value(t224731)); t224731; });
}
} else {
{
{ double i_91797 = 0.0;
for (; (i_91797 < 3.0); (i_91797 = (i_91797 + 1.0))) {
(void)({ double t224735 = i_91797; ({ const Value t224734 = ({ Value t224733 = G.LAMPS_290; element(t224733, i_91797); }); put(d_91793, Value(t224735), t224734); t224734; }); });
} }
(void)({ const double t224736 = f25(get(self, NM(4), SITE(141664)), s2_91792); put(d_91793, Value(3.0), Value(t224736)); t224736; });
}
}
if (truthy(({ Value t224738; t224738 = ({ const Value t224739 = get(get(self, NM(4), SITE(141665)), NM(1746), SITE(141666)); if (t224739.none()) goto L224737; get(t224739, NM(249), SITE(141667)); }); L224737: t224738; }))) {
{
{ double i_91798 = 0.0;
for (; (i_91798 < 3.0); (i_91798 = (i_91798 + 1.0))) {
(void)({ double t224743 = i_91798; ({ const Value t224742 = ({ Value t224741 = G.LEVEL6_4110; element(t224741, i_91798); }); put(d_91793, Value(t224743), t224742); t224742; }); });
} }
(void)({ const double t224744 = 1.0; put(d_91793, Value(3.0), Value(t224744)); t224744; });
}
}
return element(d_91793, 3.0);
}
// door 135790
Value w15742(const Call& c) { (void)c;     Value D9_92316 = c[0]; 
(void)({ const Value t226347 = D9_92316; ({ const Value t226348[] = {({ const Value t226349 = D9_92316; ({ const Value t226350[] = {Value(0.0), Value(60.0)}; invoke(t226349, NM(1169), SITE(142590), t226350, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226347, NM(236), SITE(142591), t226348, uint32_t(2)); }); });
(void)({ const Value t226351 = D9_92316; ({ const Value t226352[] = {TX(13583), Value(0.4), TX(1424), Value(0.7)}; invoke(t226351, NM(183), SITE(142592), t226352, uint32_t(4)); }); });
(void)({ const Value t226353 = D9_92316; ({ const Value t226354[] = {TX(13584), Value(0.4), TX(1424), Value(0.7)}; invoke(t226353, NM(183), SITE(142593), t226354, uint32_t(4)); }); });
(void)({ const Value t226355 = D9_92316; ({ const Value t226356[] = {TX(13585), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t226355, NM(183), SITE(142594), t226356, uint32_t(4)); }); });
{ double b_92317 = 2.0;
for (; (b_92317 < 60.0); (void)(b_92317 = (b_92317 + 5.0))) {
(void)({ const Value t226358 = D9_92316; ({ const Value t226359[] = {({ const Value t226360 = D9_92316; ({ const Value t226361[] = {Value(b_92317), Value(1.5), Value(0.5)}; invoke(t226360, NM(15), SITE(142595), t226361, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226358, NM(181), SITE(142596), t226359, uint32_t(2)); }); });
} }
{ double h4_92318 = 6.0;
for (; (h4_92318 < 44.0); (void)(h4_92318 = (h4_92318 + 5.0))) {
{
(void)({ const Value t226363 = D9_92316; ({ const Value t226364[] = {({ const Value t226365 = D9_92316; ({ const Value t226366[] = {Value(22.4), Value(h4_92318), Value(0.5)}; invoke(t226365, NM(15), SITE(142597), t226366, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226363, NM(181), SITE(142598), t226364, uint32_t(2)); }); });
(void)({ const Value t226367 = D9_92316; ({ const Value t226368[] = {({ const Value t226369 = D9_92316; ({ const Value t226370[] = {Value(2.0), Value(h4_92318), Value(0.5)}; invoke(t226369, NM(15), SITE(142599), t226370, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226367, NM(181), SITE(142600), t226368, uint32_t(2)); }); });
}
} }
(void)({ const Value t226371 = D9_92316; ({ const Value t226372[] = {({ const Value t226373 = D9_92316; ({ const Value t226374[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t226373, NM(82), SITE(142601), t226374, uint32_t(5)); }); }), TX(1424)}; invoke(t226371, NM(181), SITE(142602), t226372, uint32_t(2)); }); });
(void)({ const Value t226375 = D9_92316; ({ const Value t226376[] = {TX(13586), Value(1.1), TX(45), Value(0.9), Value(2.0)}; invoke(t226375, NM(183), SITE(142603), t226376, uint32_t(5)); }); });
return undefined;
}
// function 136993
Value w15838(const Call& c) { (void)c;     Value g_92705 = c[0]; 
return get(g_92705, NM(539), SITE(143740));
}
// function 137590
Value w15884(const Call& c) { (void)c;     Value v_92933 = c[0]; 
return Value((num(v_92933) / 100.0));
}
// function 137591
Value w15887(const Call& c) { (void)c;     Value p_92936 = c[0]; 
return element(p_92936, 0.0);
}
// T4 139792
Value f16035(Value p_93845, double d_93846, Value P14_93835, Value k_93830, Value hx7_93840, double C1_93838, double S110_93839, double hy2_93841) { 
double X_93847 = (({ Value t231366 = element(p_93845, 0.0); (num(t231366) - num(element(element(P14_93835, 0.0), 0.0))); }) * num(k_93830)); double Y_93848 = ((-({ double t231367 = (num(element(p_93845, 1.0)) - d_93846); (t231367 - num(element(element(P14_93835, 0.0), 1.0))); })) * num(k_93830));
return listed({Value((num(add(hx7_93840, Value((X_93847 * C1_93838)))) - (Y_93848 * S110_93839))), Value(((hy2_93841 + (X_93847 * S110_93839)) + (Y_93848 * C1_93838)))});
}
// P14 140051
double f16058(Value q2_93957, Value X_93952, Value k_93950) { 
return (num(X_93952) - (num(q2_93957) * num(k_93950)));
}
// start 140333
Value w16080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94079 = c[0]; 
Value C5_94080 = get(self, NM(128), SITE(146998)); Value L3_94081 = ({ const Value t232052 = ({ const Value t232051 = construct(G.Loose_3486, nullptr, uint32_t(0)); set(self, NM(509), t232051, SITE(146999)); t232051; }); set(self, NM(94), t232052, SITE(147000)); t232052; });
(void)({ const Value t232053 = self; invoke(t232053, NM(178), SITE(147001), nullptr, uint32_t(0)); });
(void)({ const Value t232055 = ({ const Value t232054 = L3_94081; set(self, NM(509), t232054, SITE(147002)); t232054; }); set(self, NM(94), t232055, SITE(147003)); t232055; });
(void)({ const Value t232056 = global(NM(50), SITE(147004)); ({ const Value t232057[] = {L3_94081, made(SHAPE(2214), {made(SHAPE(2215), {get(C5_94080, NM(182), SITE(147005)), Value(({ Value t232058 = get(C5_94080, NM(359), SITE(147006)); (num(t232058) - num(get(C5_94080, NM(555), SITE(147007)))); })), Value(0.0), get(C5_94080, NM(126), SITE(147008)), Value(({ double t232059 = (num(get(C5_94080, NM(58), SITE(147009))) / 2.0); (t232059 - num(get(C5_94080, NM(555), SITE(147010)))); })), Value(({ double t232060 = ((-num(get(C5_94080, NM(58), SITE(147011)))) / 2.0); (t232060 - num(get(C5_94080, NM(555), SITE(147012)))); }))}), get(C5_94080, NM(56), SITE(147013)), Value((num(get(C5_94080, NM(58), SITE(147014))) / 2.0)), Value((-0.4))})}; invoke(t232056, NM(427), SITE(147015), t232057, uint32_t(2)); }); });
(void)({ const Value t232061 = get(q2_94079, NM(56), SITE(147016)); set(self, NM(56), t232061, SITE(147017)); t232061; });
(void)({ const double t232062 = 0.0; set(self, NM(122), Value(t232062), SITE(147018)); t232062; });
(void)({ const Value t232064 = ({ Obj* t232063 = object(4); t232063->put(NM(12), Value(1000000000.0)); t232063->put(NM(300), Value(1000000000.0)); t232063->put(NM(398), Value(1000000000.0)); copyInto(t232063, q2_94079); Value{t232063}; }); set(self, NM(554), t232064, SITE(147019)); t232064; });
Value n3_94082 = ({ const Value t232065 = get(q2_94079, NM(106), SITE(147020)); !t232065.none() ? t232065 : Value(1.0); });
(void)({ const Value t232068 = ({ const Value t232066 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t232067[] = {Value(function(w16081, "", 1, {n3_94082}, 2))}; invoke(t232066, NM(16), SITE(147021), t232067, uint32_t(1)); }); }); set(self, NM(106), t232068, SITE(147022)); t232068; });
if ((std::fabs(num(element(get(self, NM(106), SITE(147023)), 0.0))) < 0.25)) {
(void)({ Value t232070 = get(self, NM(106), SITE(147025)); ({ const double t232069 = (less(element(get(self, NM(106), SITE(147024)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t232070, Value(0.0), Value(t232069)); t232069; }); });
}
double v_94083 = (num(get(q2_94079, NM(1830), SITE(147026))) / 3.6);
(void)({ const Value t232072 = ({ const Value t232071[] = {Value((num(get(q2_94079, NM(1830), SITE(147027))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_4282, undefined, t232071, uint32_t(3)); }); set(self, NM(1307), t232072, SITE(147028)); t232072; });
(void)({ const Value t232073 = made(SHAPE(2216), {Value(0.0), Value(0.0), Value(0.0), Value(v_94083), Value(0.0), Value(0.0), Value((equal(get(q2_94079, NM(56), SITE(147029)), TX(13771)) ? 0.55 : 0.0)), Value((equal(get(q2_94079, NM(56), SITE(147030)), TX(13771)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(235), t232073, SITE(147031)); t232073; });
Value m3_94084 = get(self, NM(235), SITE(147032)); double way3_94085 = (less(element(get(self, NM(106), SITE(147033)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_94079, NM(56), SITE(147034)), TX(2633))) {
{
(void)({ const Value t232075 = ({ const Value t232074[] = {get(q2_94079, NM(1830), SITE(147035)), get(C5_94080, NM(56), SITE(147036))}; call(G.blow_3481, undefined, t232074, uint32_t(2)); }); set(self, NM(1080), t232075, SITE(147037)); t232075; });
}
}
if (equal(get(q2_94079, NM(56), SITE(147038)), TX(4987))) {
{
(void)({ const double t232077 = (way3_94085 * num(({ const Value t232076[] = {Value((1.1 + (v_94083 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_4282, undefined, t232076, uint32_t(3)); }))); set(m3_94084, NM(4), Value(t232077), SITE(147039)); t232077; });
(void)({ const double t232078 = ((way3_94085 * v_94083) * 0.05); set(m3_94084, NM(3492), Value(t232078), SITE(147040)); t232078; });
}
}
if (equal(get(q2_94079, NM(56), SITE(147041)), TX(1078))) {
{
double s2_94087 = (({ Value t232079 = get(q2_94079, NM(12), SITE(147042)); less(t232079, get(q2_94079, NM(300), SITE(147043)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t232080 = (s2_94087 * 0.1); set(m3_94084, NM(95), Value(t232080), SITE(147044)); t232080; });
(void)({ const double t232081 = ((s2_94087 * v_94083) * 0.1); set(m3_94084, NM(3492), Value(t232081), SITE(147045)); t232081; });
}
}
if (equal(get(q2_94079, NM(56), SITE(147046)), TX(1110))) {
{ double i_94088 = 0.0;
for (; (i_94088 < 16.0); (i_94088 = (i_94088 + 1.0))) {
(void)({ const Value t232083 = L3_94081; ({ const Value t232084[] = {Value(3.0), ({ Value t232086 = get(C5_94080, NM(1916), SITE(147047)); add(t232086, Value(((num(({ const Value t232085[] = {Value(i_94088)}; call(G.rand_4288, undefined, t232085, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C5_94080, NM(182), SITE(147048))) * 0.5)), Value(((v_94083 + (num(({ const Value t232087[] = {Value((i_94088 + 50.0))}; call(G.rand_4288, undefined, t232087, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t232088[] = {Value((i_94088 + 90.0))}; call(G.rand_4288, undefined, t232088, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t232089[] = {Value((i_94088 + 20.0))}; call(G.rand_4288, undefined, t232089, uint32_t(1)); })), Value(1.2)}; invoke(t232083, NM(795), SITE(147049), t232084, uint32_t(7)); }); });
} }
}
if (equal(get(q2_94079, NM(56), SITE(147050)), TX(1110))) {
{
(void)({ const Value t232090 = L3_94081; ({ const Value t232091[] = {get(G.BIT_3475, NM(715), SITE(147051)), get(C5_94080, NM(1916), SITE(147052)), Value(0.4), Value((v_94083 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t232090, NM(3159), SITE(147053), t232091, uint32_t(7)); }); });
{ double i_94089 = 0.0;
for (; (i_94089 < 6.0); (i_94089 = (i_94089 + 1.0))) {
(void)({ const Value t232093 = L3_94081; ({ const Value t232094[] = {get(G.BIT_3475, NM(3160), SITE(147054)), get(C5_94080, NM(1916), SITE(147055)), Value(0.4), Value((v_94083 * (0.6 + (0.4 * num(({ const Value t232095[] = {Value(i_94089)}; call(G.rand_4288, undefined, t232095, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t232096[] = {Value((i_94089 + 9.0))}; call(G.rand_4288, undefined, t232096, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t232093, NM(3159), SITE(147056), t232094, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_94079, NM(56), SITE(147057)), TX(6748))) {
{ double i_94090 = 0.0;
for (; (i_94090 < 9.0); (i_94090 = (i_94090 + 1.0))) {
(void)({ const Value t232098 = L3_94081; ({ const Value t232099[] = {get(G.BIT_3475, NM(1169), SITE(147058)), get(C5_94080, NM(555), SITE(147059)), Value(0.3), Value((v_94083 * (0.4 + (0.5 * num(({ const Value t232100[] = {Value(i_94090)}; call(G.rand_4288, undefined, t232100, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t232101[] = {Value((i_94090 + 5.0))}; call(G.rand_4288, undefined, t232101, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t232102[] = {Value((i_94090 + 7.0))}; call(G.rand_4288, undefined, t232102, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t232098, NM(3159), SITE(147060), t232099, uint32_t(7)); }); });
} }
}
return undefined;
}
// there 141043
Value w16129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1385), SITE(147865))) && less(get(self, NM(135), SITE(147866)), Value(1.0), 3)) && !!truthy(get(self, NM(2016), SITE(147867)))) && !!truthy(get(get(get(self, NM(1385), SITE(147868)), NM(979), SITE(147869)), NM(846), SITE(147870)))));
}
// function 142275
Value w16275(const Call& c) { (void)c;   const Value open11_95039 = c.fn->held_()[0];  Value __95060 = c[0]; Value g_95061 = c[1]; 
return ({ Value t234858 = add(TX(1356), g_95061); f16271(t234858, add(TX(13934), add(g_95061, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_95039); });
}
// worry 143055
Value w16335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95220 = get(self, NM(939), SITE(150392));
if (truthy(({ const Value t235539 = ({ const Value t235538 = ({ const bool t235536 = (looseEqual(get(n3_95220, NM(3612), SITE(150393)), null) || !truthy(get(n3_95220, NM(1206), SITE(150394)))); t235536 ? Value(t235536) : get(n3_95220, NM(2048), SITE(150395)); }); truthy(t235538) ? t235538 : Value(({ Value t235537 = get(self, NM(122), SITE(150396)); less(t235537, get(n3_95220, NM(3612), SITE(150397)), 0); })); }); truthy(t235539) ? t235539 : Value(less(get(n3_95220, NM(3613), SITE(150398)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t235540 = n3_95220; const Value t235542 = get(t235540, NM(3613), SITE(150399)); const double t235543 = (num(t235542) + 1.0); set(t235540, NM(3613), Value(t235543), SITE(150400)); t235543; });
(void)({ const Value t235546 = ({ Value t235545 = add(get(self, NM(122), SITE(150401)), Value(5.0)); add(t235545, Value((5.0 * num(({ const Value t235544 = self; invoke(t235544, NM(1269), SITE(150402), nullptr, uint32_t(0)); }))))); }); set(n3_95220, NM(3612), t235546, SITE(150403)); t235546; });
if (({ Value t235548 = ({ const Value t235547 = self; invoke(t235547, NM(1269), SITE(150404), nullptr, uint32_t(0)); }); less(t235548, Value((0.35 + (0.5 * num(get(self, NM(3578), SITE(150405)))))), 0); })) {
(void)({ const Value t235549 = self; ({ const Value t235550[] = {Value(3.0), listed({TX(13981), TX(13982), TX(13977)}), made(SHAPE(2265), {Value(0.25)})}; invoke(t235549, NM(890), SITE(150406), t235550, uint32_t(3)); }); });
}
return undefined;
}
// function 143547
Value w16401(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95431 = c[0]; 
return ({ const Value t236405 = b_95431; !truthy(t236405) ? t236405 : ({ const Value t236404[] = {Value(function(w16402, "", 2, {b_95431, self}, 2))}; construct(global(NM(2949), SITE(151242)), t236404, uint32_t(1)); }); });
}
// function 143547
Value w16402(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95431 = c.fn->held_()[0];  Value ok2_95432 = c[0]; Value no_95433 = c[1]; 
Value p_95434 = ({ const Value t236406 = get(self, NM(1992), SITE(151243)); ({ const Value t236407[] = {({ const Value t236408 = b_95431; ({ const Value t236409[] = {Value(0.0)}; invoke(t236408, NM(211), SITE(151244), t236409, uint32_t(1)); }); }), ok2_95432, no_95433}; invoke(t236406, NM(3646), SITE(151245), t236407, uint32_t(3)); }); });
(void)({ Value t236411; t236411 = ({ const Value t236412 = p_95434; if (t236412.none()) goto L236410; const Value t236413 = get(t236412, NM(1219), SITE(151246)); if (t236413.none()) goto L236410; ({ const Value t236414[] = {ok2_95432, no_95433}; call(t236413, t236412, t236414, uint32_t(2)); }); }); L236410: t236411; });
return undefined;
}
// week 143719
Value w16420(const Call& c) { (void)c;     Value e_95500 = c[0]; 
return Value(((less(get(e_95500, NM(1901), SITE(151496)), Value(0.0), 1) && less(get(e_95500, NM(1901), SITE(151497)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 143803
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value e_95579 = c[0]; 
return Value((({ double t237247 = ({ double t237244 = ({ double t237242 = ({ Value t237239 = ({ const Value t237235 = G.SOUTH2_4397; ({ const Value t237236[] = {get(e_95579, NM(376), SITE(151781))}; invoke(t237235, NM(277), SITE(151782), t237236, uint32_t(1)); }); }); (num(t237239) * num(({ const Value t237237 = e_95579; ({ const Value t237238[] = {TX(7995), TX(1799), TX(52), TX(88), TX(1761), TX(1746)}; invoke(t237237, NM(53), SITE(151783), t237238, uint32_t(6)); }); }))); }); (t237242 * (truthy(({ const Value t237240 = e_95579; ({ const Value t237241[] = {TX(1743)}; invoke(t237240, NM(53), SITE(151784), t237241, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t237244 * num(({ Value t237243 = get(e_95579, NM(326), SITE(151785)); add(t237243, Value((0.4 * num(get(e_95579, NM(3664), SITE(151786)))))); }))); }); (t237247 * num(add(Value(0.4), ({ const Value t237245 = e_95579; ({ const Value t237246[] = {Value(100.0), Value(240.0)}; invoke(t237245, NM(395), SITE(151787), t237246, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143828
Value w16520(const Call& c) { Globals& G = *now_; (void)c;     Value e_95602 = c[0]; 
return Value((({ Value t237381 = ({ Value t237378 = ({ const Value t237375[] = {e_95602, TX(8208)}; call(G.at12_4391, undefined, t237375, uint32_t(2)); }); add(t237378, Value((0.7 * num(({ const Value t237376 = e_95602; ({ const Value t237377[] = {TX(8156)}; invoke(t237376, NM(53), SITE(151853), t237377, uint32_t(1)); }); }))))); }); (num(t237381) * num(({ const Value t237379 = e_95602; ({ const Value t237380[] = {Value(0.0), Value(6.0)}; invoke(t237379, NM(377), SITE(151854), t237380, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143833
Value w16525(const Call& c) { Globals& G = *now_; (void)c;     Value e_95607 = c[0]; 
return Value((({ Value t237407 = ({ const Value t237404[] = {e_95607, TX(8208), TX(14037), TX(7581), TX(155), TX(14038), TX(14039)}; call(G.at12_4391, undefined, t237404, uint32_t(7)); }); (num(t237407) * num(({ const Value t237405 = e_95607; ({ const Value t237406[] = {Value((-1.0)), Value(4.0)}; invoke(t237405, NM(377), SITE(151867), t237406, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144072
Value w16697(const Call& c) { (void)c;     Value e_95787 = c[0]; 
return Value(({ Value t238525 = ({ const Value t238521 = e_95787; ({ const Value t238522[] = {TX(52), TX(182), TX(7995), TX(1799)}; invoke(t238521, NM(53), SITE(152398), t238522, uint32_t(4)); }); }); (num(t238525) * num(({ const Value t238523 = e_95787; ({ const Value t238524[] = {Value((-2.0)), Value(3.0)}; invoke(t238523, NM(377), SITE(152399), t238524, uint32_t(2)); }); }))); }));
}
// open11 146310
static Sleeper g17038(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_96832 = c.fn->held_()[0]; const Value on13_96828 = c.fn->held_()[1]; const Value more7_96831 = c.fn->held_()[2]; Value who4_96852 = c[0]; Value name_96853 = c[1]; 
Value j_96854 = (co_await Wait{({ const Value t242619[] = {f17035(add(name_96853, TX(14133)))}; call(global(NM(1208), SITE(156030)), undefined, t242619, uint32_t(1)); })});
if (!truthy(get(j_96854, NM(1215), SITE(156031)))) {
co_return undefined;
}
Value d_96855 = (co_await Wait{({ const Value t242620 = j_96854; invoke(t242620, NM(1216), SITE(156032), nullptr, uint32_t(0)); })}); Value files_96856 = ({ const Value t242621 = get(d_96855, NM(531), SITE(156033)); truthy(t242621) ? t242621 : listed({add(name_96853, TX(13998))}); }); Value all6_96857 = ({ const Value t242622 = global(NM(50), SITE(156034)); ({ const Value t242623[] = {({ const Value t242624 = get(d_96855, NM(3577), SITE(156035)); truthy(t242624) ? t242624 : d_96855; })}; invoke(t242622, NM(51), SITE(156036), t242623, uint32_t(1)); }); });
for (Walk t242625(all6_96857); t242625.next();) { const Value t242626 = listOf(t242625.now()); Value id_96861 = element(t242626, 0.0); Value c2_96862 = element(t242626, 1.0);
(void)({ const Value t242634 = ({ const Value t242628 = get(self, NM(270), SITE(156037)); const Value t242629 = add(who4_96852, ({ const Value t242630 = id_96861; ({ const Value t242631[] = {Value(0.0), ({ const Value t242632 = id_96861; ({ const Value t242633[] = {TX(2801)}; invoke(t242632, NM(1031), SITE(156038), t242633, uint32_t(1)); }); })}; invoke(t242630, NM(211), SITE(156039), t242631, uint32_t(2)); }); })); Value t242627 = element(t242628, t242629); if (!truthy(t242627)) { t242627 = Value(array()); put(t242628, t242629, t242627); } t242627; }); ({ const Value t242635[] = {({ const Value t242636 = element(c2_96862, 4.0); !t242636.none() ? t242636 : Value(0.2); })}; invoke(t242634, NM(2), SITE(156040), t242635, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t242637[] = {who4_96852, element(files_96856, 0.0), f17039(Value(0.0), all6_96857), ({ const Value t242638 = get(d_96855, NM(1590), SITE(156041)); truthy(t242638) ? t242638 : Value(24000.0); })}; call(take3_96832, undefined, t242637, uint32_t(4)); })});
for (Walk t242639(({ const Value t242640 = get(d_96855, NM(1682), SITE(156042)); truthy(t242640) ? t242640 : Value(array()); })); t242639.next();) { Value n3_96863 = t242639.now();
if (truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242643 = ({ const Value t242641[] = {who4_96852, element(files_96856, n3_96863), f17039(n3_96863, all6_96857), ({ const Value t242642 = get(d_96855, NM(1590), SITE(156043)); truthy(t242642) ? t242642 : Value(24000.0); })}; call(take3_96832, undefined, t242641, uint32_t(4)); }); ({ const Value t242644[] = {Value(function(w17041, "", 1, {files_96856, n3_96863}, 2))}; invoke(t242643, NM(2596), SITE(156044), t242644, uint32_t(1)); }); })});
}
}
(void)({ const Value t242647 = ({ const Value t242645 = files_96856; ({ const Value t242646[] = {Value(1.0)}; invoke(t242645, NM(211), SITE(156045), t242646, uint32_t(1)); }); }); ({ const Value t242648[] = {Value(function(w17042, "", 2, {d_96855, more7_96831, who4_96852, all6_96857}, 2))}; invoke(t242647, NM(21), SITE(156046), t242648, uint32_t(1)); }); });
co_return undefined;
}
Value w17038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp22 146566
Value w17122(const Call& c) { (void)c;     Value x_97067 = c[0]; Value t243181 = c[1]; if (t243181.undef()) t243181 = Value(0.0); Value a2_97068 = t243181; Value t243182 = c[2]; if (t243182.undef()) t243182 = Value(1.0); Value b_97069 = t243182; 
return (less(x_97067, a2_97068, 0) ? a2_97068 : (less(x_97067, b_97069, 1) ? b_97069 : x_97067));
}
// at 147942
Value w17223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_97600 = c.fn->held_()[0]; const Value height_97604 = c.fn->held_()[1]; const Value a2_97603 = c.fn->held_()[2]; const Value s2_97601 = c.fn->held_()[3]; const Value H6_97602 = c.fn->held_()[4];  Value X_97610 = c[0]; Value t_97611 = c[1]; 
Value o_97612 = ({ Obj* t244995 = object(9); copyInto(t244995, ({ const Value t244996 = w_97600; ({ const Value t244997[] = {X_97610, t_97611}; invoke(t244996, NM(53), SITE(157974), t244997, uint32_t(2)); }); })); t244995->put(NM(40), f17217(X_97610, s2_97601, H6_97602, w_97600)); t244995->put(NM(391), Value(0.0)); t244995->put(NM(438), Value(0.0)); t244995->put(NM(481), Value(0.0)); t244995->put(NM(411), a2_97603); t244995->put(NM(453), null); t244995->put(NM(485), null); t244995->put(NM(99), null); Value{t244995}; }); Value h4_97613 = get(self, NM(120), SITE(157975));
if (truthy(h4_97613)) {
{
for (Keys t244998(h4_97613); t244998.next();) { Value k_97614 = t244998.now();
if (!truthy(({ const Value t244999 = G.PLACE4_4487; ({ const Value t245000[] = {k_97614}; invoke(t244999, NM(57), SITE(157976), t245000, uint32_t(1)); }); }))) {
(void)({ const Value t245001 = element(h4_97613, k_97614); put(o_97612, k_97614, t245001); t245001; });
}
}
}
}
return o_97612;
}
// function 148730
Value w17327(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98243 = c.fn->held_()[0];  Value q2_98271 = c[0]; 
return Value((less(get(q2_98271, NM(77), SITE(159304)), s2_98243, 1) && (equal(get(q2_98271, NM(56), SITE(159305)), TX(40)) || ({ double t246478 = (num(get(q2_98271, NM(77), SITE(159306))) - num(s2_98243)); less(Value(t246478), ({ Value t246477 = get(G.REST4_4495, NM(379), SITE(159307)); add(t246477, get(G.STOP_674, NM(100), SITE(159308))); }), 0); }))));
}
// rnd 149426
Value w17376(const Call& c) { Globals& G = *now_; (void)c;   const Value o_98495 = c.fn->held_()[0]; Box* n3_98498 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t247203[] = {get(o_98495, NM(916), SITE(160061)), Value(77.0), (n3_98498->v = Value((num(n3_98498->v) + 1.0)))}; call(G.hash_226, undefined, t247203, uint32_t(3)); });
}
// news 149462
Value w17379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t247268 = ({ Value t247267 = get(get(self, NM(179), SITE(160153)), NM(410), SITE(160154)); equal(t247267, Value(G.LIVE2_1443)); }); !t247268 ? Value(t247268) : get(self, NM(2242), SITE(160155)); }))) {
{
Value w_98501 = get(self, NM(2242), SITE(160156));
(void)({ Value t247269 = get(w_98501, NM(929), SITE(160157)); f1748(t247269, Value(function(w17380, "", 1, {w_98501}, 2)), undefined, undefined); });
}
}
return undefined;
}
// sec4 151535
Value w17553(const Call& c) { (void)c;     Value v_99120 = c[0]; 
return ({ const Value t249374 = v_99120; ({ const Value t249375[] = {Value(2.0)}; invoke(t249374, NM(174), SITE(162446), t249375, uint32_t(1)); }); });
}
// log 151814
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value x_99196 = c[0]; Value k_99197 = c[1]; 
return (equal(k_99197, TX(38)) ? glue({TX(14676), G.FOOT2_4576, TX(14677)}) : glue({TX(14678), k_99197, TX(2762), (equal(k_99197, TX(2482)) ? TX(14679) : TX(14680))}));
}
// lines 152262
Value w17766(const Call& c) { Globals& G = *now_; (void)c;     Value x_99326 = c[0]; 
Value e_99327 = get(get(get(x_99326, NM(77), SITE(162696)), NM(1984), SITE(162697)), NM(75), SITE(162698));
return ({ Arr* t249522 = array(10); t249522->push(listed({TX(1392), TX(15184)})); t249522->push(listed({TX(2), TX(15185)})); t249522->push(listed({TX(2451), TX(15186), TX(14389)})); t249522->push(listed({TX(2), TX(15187)})); t249522->push(listed({TX(1392), TX(15188)})); spread(t249522, (equal(e_99327, TX(2963)) ? listed({listed({TX(2), TX(15189)}), listed({TX(2), TX(15190)}), listed({TX(2452), TX(15191), TX(15192)})}) : (equal(e_99327, TX(2397)) ? listed({listed({TX(2), TX(15193)}), listed({TX(2452), TX(15194), TX(14357)})}) : (equal(e_99327, TX(2964)) ? listed({listed({TX(2), TX(15195)}), listed({TX(2), TX(15196)}), listed({TX(2452), TX(15197), TX(15198)})}) : listed({listed({TX(2), TX(15199)}), listed({TX(2), TX(15200)}), listed({TX(2452), TX(15201), TX(6409)}), listed({TX(14364), TX(15202), TX(13739)})}))))); spread(t249522, (equal(get(get(x_99326, NM(181), SITE(162699)), NM(1982), SITE(162700)), TX(2959)) ? listed({listed({TX(2), TX(15203)})}) : (truthy(({ const Value t249523[] = {x_99326}; call(G.told2_4579, undefined, t249523, uint32_t(1)); })) ? listed({listed({TX(2960), TX(15204), TX(15205)})}) : Value(array())))); spread(t249522, (equal(get(get(x_99326, NM(217), SITE(162703)), NM(85), SITE(162704)), TX(38)) ? listed({listed({TX(14387), TX(15206), TX(15207)})}) : (equal(get(get(x_99326, NM(217), SITE(162701)), NM(85), SITE(162702)), TX(8486)) ? listed({listed({TX(14387), TX(15208), TX(15207)})}) : Value(array())))); t249522->push(listed({TX(1392), TX(15209)})); t249522->push(listed({TX(2452), TX(15210), TX(1355)})); Value{t249522}; });
}
// function 152434
Value w17831(const Call& c) { (void)c;     Value x_99383 = c[0]; 
return Value((less(get(x_99383, NM(115), SITE(162819)), Value(2.0), 1) && less(get(x_99383, NM(115), SITE(162820)), Value(19.0), 0)));
}
// title 153613
Value w18065(const Call& c) { (void)c;      
return TX(15415);
}
// scenelater 154190
Value w18165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99979 = c[0]; Value id_99980 = c[1]; 
(void)({ const Value t251004[] = {s2_99979}; call(G.free2_4792, undefined, t251004, uint32_t(1)); });
if (truthy(get(s2_99979, NM(1984), SITE(163825)))) {
(void)({ const Value t251005 = id_99980; set(get(s2_99979, NM(1984), SITE(163826)), NM(1947), t251005, SITE(163827)); t251005; });
}
return undefined;
}
// otherBuilder 154791
Value w18236(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100135 = c[0]; Value car3_100136 = c[1]; 
double mine5_100137 = f4986(car3_100136, undefined, undefined); Value near13_100138 = ({ const Value t251580 = ({ Arr* t251579 = array(10); spread(t251579, get(get(G.GROUPS2_4653, NM(2020), SITE(164319)), NM(1391), SITE(164320))); t251579->push(Value(0.0)); t251579->push(Value(1.0)); t251579->push(Value(6.0)); t251579->push(Value(7.0)); t251579->push(Value(9.0)); t251579->push(Value(10.0)); t251579->push(Value(11.0)); t251579->push(Value(21.0)); t251579->push(Value(22.0)); Value{t251579}; }); ({ const Value t251581[] = {Value(function(w18237, "", 1, {Value(mine5_100137)}, 2))}; invoke(t251580, NM(52), SITE(164321), t251581, uint32_t(1)); }); }); Value i_100139 = ({ const Value t251582[] = {s2_100135, (truthy(lengthOf(near13_100138, SITE(164323))) ? near13_100138 : listed({get(car3_100136, NM(110), SITE(164322))}))}; call(G.pick4_4609, undefined, t251582, uint32_t(2)); });
return made(SHAPE(792), {i_100139, ({ const Value t251583[] = {Value(({ double t251585 = (mine5_100137 * num(({ const Value t251584[] = {s2_100135, Value(0.965), Value(1.05)}; call(G.between5_4610, undefined, t251584, uint32_t(3)); }))); (t251585 / num(element(get(element(G.T3_4620, i_100139), NM(1861), SITE(164324)), 2.0))); }))}; call(G.r3_4602, undefined, t251583, uint32_t(1)); })});
}
// function 155759
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100321 = c[0]; 
return ({ const Value t252332[] = {get(c3_100321, NM(110), SITE(165112))}; call(G.roadable_4691, undefined, t252332, uint32_t(1)); });
}
// function 155867
Value w18404(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100475 = c.fn->held_()[0];  Value c2_100476 = c[0]; 
return made(SHAPE(2549), {get(element(G.CLASSES_4651, c2_100476), NM(64), SITE(165829)), ({ const Value t253034 = ({ const Value t253032 = f4997(s2_100475, c2_100476); ({ const Value t253033[] = {Value(0.0), Value(10.0)}; invoke(t253032, NM(211), SITE(165830), t253033, uint32_t(2)); }); }); ({ const Value t253035[] = {Value(function(w18405, "", 2, {}, 2))}; invoke(t253034, NM(16), SITE(165831), t253035, uint32_t(1)); }); })});
}
// function 155874
Value w18415(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100484 = c.fn->held_()[0];  Value n3_100493 = c[0]; Value k_100494 = c[1]; 
return ({ const Value t253095[] = {n3_100493, listed({TX(2974), k_100494}), made(SHAPE(718), {glue({element(G.LEVELLINE_4658, k_100494), TX(16144), Value(Jround((num(element(G.LEVELPAY_4654, k_100494)) * 100.0))), TX(15776)}), (equal(k_100494, get(s2_100484, NM(422), SITE(165883))) ? TX(16145) : TX(2))})}; call(G.ch_4861, undefined, t253095, uint32_t(3)); });
}
// hit2 156089
Value w18463(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_100595 = c.fn->held_()[0];  Value k_100610 = c[0]; 
if (truthy(({ const Value t253453 = get(r_100595, NM(1903), SITE(166305)); ({ const Value t253454[] = {k_100610}; invoke(t253453, NM(57), SITE(166306), t253454, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t253455 = get(r_100595, NM(1903), SITE(166307)); ({ const Value t253456[] = {k_100610}; invoke(t253455, NM(232), SITE(166308), t253456, uint32_t(1)); }); });
Value x_100611 = ({ Value t253458; t253458 = ({ const Value t253459 = get(get(r_100595, NM(1615), SITE(166309)), NM(1941), SITE(166310)); if (t253459.none()) goto L253457; ({ const Value t253460[] = {Value(function(w18464, "", 1, {k_100610}, 2))}; invoke(t253459, NM(355), SITE(166311), t253460, uint32_t(1)); }); }); L253457: t253458; });
if (truthy(x_100611)) {
{
(void)({ const bool t253461 = true; set(x_100611, NM(2340), Value(t253461), SITE(166312)); t253461; });
(void)({ const Value t253462 = get(self, NM(3526), SITE(166313)); ({ const Value t253463[] = {get(x_100611, NM(122), SITE(166314)), TX(4967), Value(6000.0)}; invoke(t253462, NM(967), SITE(166315), t253463, uint32_t(3)); }); });
}
}
return undefined;
}
// function 156849
Value w18528(const Call& c) { (void)c;   const Value c2_100746 = c.fn->held_()[0];  Value p_100747 = c[0]; 
(void)({ const Value t253797 = p_100747; ({ const Value t253798[] = {Value(0.041), Value(0.0), Value(function(w18529, "", 1, {}, 2))}; invoke(t253797, NM(431), SITE(166761), t253798, uint32_t(3)); }); });
{ double n3_100749 = 0.0;
for (; (n3_100749 < 3.0); (n3_100749 = (n3_100749 + 1.0))) {
{
Value f3_100750 = ({ Value t253800 = get(c2_100746, NM(122), SITE(166762)); f58(t253800, 0.32, n3_100749, Value(3.0), undefined); });
(void)({ const Value t253801 = p_100747; ({ const Value t253802[] = {Value((0.041 + (0.025 * std::sin(({ double t253804 = ({ double t253803 = (num(get(c2_100746, NM(122), SITE(166763))) * 1.6); (t253803 + (n3_100749 * 2.0)); }); (t253804 + (num(f3_100750) * 3.0)); }))))), Value((0.11 + (num(f3_100750) * 0.34))), Value((0.025 + (num(f3_100750) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_100750) * M_PI))))}; invoke(t253801, NM(314), SITE(166764), t253802, uint32_t(5)); }); });
}
} }
return undefined;
}
// still 157522
Value w18652(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6858;
}
// function 158122
Value w18699(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101148 = c.fn->held_()[0];  Value p2_101149 = c[0]; 
(void)({ const Value t254818[] = {p2_101149, get(P14_101148, NM(336), SITE(167619)), Value(G.PARK2_4960), Value(0.0)}; call(G.posts2_4986, undefined, t254818, uint32_t(4)); });
(void)({ const Value t254819 = p2_101149; ({ const Value t254820[] = {Value((-num(get(P14_101148, NM(336), SITE(167620))))), Value(({ double t254821 = G.PARK2_4960; (t254821 - G.DECK3_4958); })), Value((2.0 * num(get(P14_101148, NM(336), SITE(167621))))), Value(G.DECK3_4958), TX(16319)}; invoke(t254819, NM(126), SITE(167622), t254820, uint32_t(5)); }); });
(void)({ const Value t254822 = p2_101149; ({ const Value t254823[] = {Value(0.0), Value(G.PARK2_4960), Value(function(w18700, "", 1, {}, 2))}; invoke(t254822, NM(431), SITE(167623), t254823, uint32_t(3)); }); });
return undefined;
}
// bl 158314
Value f18735(Value q2_101243, double a2_101237, double R3_101238, Value p_101240) { Globals& G = *now_; 
double u_101244 = std::cos(num(add(Value(a2_101237), q2_101243))); double v_101245 = std::sin(num(add(Value(a2_101237), q2_101243))); double y_101246 = (v_101245 * 0.05); double e_101247 = (u_101244 * R3_101238); double th2_101248 = (0.035 + (0.03 * std::fabs(v_101245)));
(void)({ const Value t255068 = p_101240; ({ const Value t255069[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_101247 * 0.3)), Value(((y_101246 * 0.3) + (th2_101248 * 1.25)))}), listed({Value((e_101247 * 0.8)), Value(((y_101246 * 0.8) + th2_101248))}), listed({Value(e_101247), Value((y_101246 + (th2_101248 * 0.4)))}), listed({Value(e_101247), Value((y_101246 - (th2_101248 * 0.4)))}), listed({Value((e_101247 * 0.8)), Value(((y_101246 * 0.8) - th2_101248))}), listed({Value((e_101247 * 0.3)), Value(((y_101246 * 0.3) - (th2_101248 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_101245 > 0.0) ? TX(16352) : TX(16353))}; invoke(t255068, NM(221), SITE(167806), t255069, uint32_t(2)); }); });
(void)({ const Value t255070 = p_101240; ({ const Value t255071[] = {listed({listed({Value((e_101247 * 0.12)), Value((y_101246 * 0.1))}), listed({Value((e_101247 * 0.78)), Value((y_101246 * 0.78))})}), TX(16354), Value(0.008)}; invoke(t255070, NM(183), SITE(167807), t255071, uint32_t(3)); }); });
(void)({ const Value t255072 = p_101240; ({ const Value t255073[] = {listed({listed({Value((e_101247 * 0.86)), Value(((y_101246 * 0.86) + (th2_101248 * 0.8)))}), listed({Value(e_101247), Value((y_101246 + (th2_101248 * 0.4)))}), listed({Value(e_101247), Value((y_101246 - (th2_101248 * 0.4)))}), listed({Value((e_101247 * 0.86)), Value(((y_101246 * 0.86) - (th2_101248 * 0.8)))})}), G.BRASS_4962}; invoke(t255072, NM(221), SITE(167808), t255073, uint32_t(2)); }); });
return undefined;
}
// function 158330
Value w18740(const Call& c) { (void)c;     Value c2_101254 = c[0]; 
return ({ const Value t255080 = get(c2_101254, NM(221), SITE(167818)); ({ const Value t255081[] = {({ const Value t255082 = c2_101254; ({ const Value t255083[] = {get(get(c2_101254, NM(633), SITE(167819)), NM(2201), SITE(167820))}; invoke(t255082, NM(83), SITE(167821), t255083, uint32_t(1)); }); }), ({ Value t255084 = get(get(c2_101254, NM(2206), SITE(167822)), NM(8), SITE(167823)); add(t255084, Value((0.47 * num(get(get(c2_101254, NM(2206), SITE(167824)), NM(135), SITE(167825)))))); }), Value(function(w18741, "", 1, {c2_101254}, 2))}; invoke(t255080, NM(53), SITE(167826), t255081, uint32_t(3)); }); });
}
// function 158706
Value w18821(const Call& c) { (void)c;      
return Value(1.0);
}
// css11 158768
Value w18868(const Call& c) { (void)c;     Value c2_101472 = c[0]; Value t255629 = c[1]; if (t255629.undef()) t255629 = Value(1.0); Value a2_101473 = t255629; 
return glue({TX(85), element(c2_101472, 0.0), TX(1), element(c2_101472, 1.0), TX(1), element(c2_101472, 2.0), TX(1), a2_101473, TX(21)});
}
// function 159829
Value w18944(const Call& c) { (void)c;   const Value d_101676 = c.fn->held_()[0];  Value q2_101681 = c[0]; 
return Value(double(i32((num(q2_101681) * (0.2 + (0.8 * num(d_101676))))) | i32(0.0)));
}
// function 159853
Value w18947(const Call& c) { (void)c;   const Value q2_101692 = c.fn->held_()[0]; const Value c2_101691 = c.fn->held_()[1]; const Value d_101676 = c.fn->held_()[2];  Value p3_101693 = c[0]; 
return ({ const Value t256323 = p3_101693; ({ const Value t256324[] = {q2_101692, f18943(c2_101691, d_101676), Value(0.0)}; invoke(t256323, NM(217), SITE(168727), t256324, uint32_t(3)); }); });
}
// function 159876
Value w18952(const Call& c) { (void)c;   const Value f3_101704 = c.fn->held_()[0];  Value c2_101705 = c[0]; 
if (truthy(get(get(c2_101705, NM(633), SITE(168733)), NM(924), SITE(168734)))) {
(void)({ const Value t256334[] = {c2_101705}; call(f3_101704, undefined, t256334, uint32_t(1)); });
}
return undefined;
}
// function 159947
Value w18976(const Call& c) { (void)c;   const Value c2_101751 = c.fn->held_()[0];  Value p_101752 = c[0]; 
(void)({ const Value t256450 = p_101752; ({ const Value t256451[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16522), Value(1.0), Value(0.02)}; invoke(t256450, NM(126), SITE(168844), t256451, uint32_t(7)); }); });
(void)({ const Value t256452 = p_101752; ({ const Value t256453[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_101751, NM(122), SITE(168845))), 8.0) < 0.14) ? TX(6189) : TX(16523)), Value(0.0)}; invoke(t256452, NM(112), SITE(168846), t256453, uint32_t(5)); }); });
return undefined;
}
// function 160461
Value w19065(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_101945 = truthy(c.fn->held_()[0]); const Value shop2_101933 = c.fn->held_()[1];  Value p3_101973 = c[0]; 
(void)({ const Value t257143 = p3_101973; ({ const Value t257144[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t257143, NM(315), SITE(169309), t257144, uint32_t(3)); }); });
(void)({ const Value t257145 = p3_101973; ({ const Value t257146[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16583), G.INK13_5087, Value(0.03)}; invoke(t257145, NM(126), SITE(169310), t257146, uint32_t(7)); }); });
(void)({ const Value t257147 = p3_101973; ({ const Value t257148[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4102), Value(0.0)}; invoke(t257147, NM(126), SITE(169311), t257148, uint32_t(6)); }); });
(void)({ const Value t257149 = p3_101973; ({ const Value t257150[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1636), Value(0.0)}; invoke(t257149, NM(126), SITE(169312), t257150, uint32_t(6)); }); });
(void)({ const Value t257151 = p3_101973; ({ const Value t257152[] = {TX(8458), Value(0.5), Value(0.4), Value(0.13), TX(1630), TX(11), Value(600.0)}; invoke(t257151, NM(122), SITE(169313), t257152, uint32_t(7)); }); });
(void)({ const Value t257153 = p3_101973; ({ const Value t257154[] = {TX(16584), Value(0.5), Value(0.3), Value(0.055), TX(3823)}; invoke(t257153, NM(122), SITE(169314), t257154, uint32_t(5)); }); });
(void)({ const Value t257155 = p3_101973; ({ const Value t257156[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16585), G.INK13_5087, Value(0.004)}; invoke(t257155, NM(126), SITE(169315), t257156, uint32_t(7)); }); });
(void)({ const Value t257157 = p3_101973; ({ const Value t257158[] = {Value(0.3), Value(0.855), Value(function(w19066, "", 1, {}, 2))}; invoke(t257157, NM(431), SITE(169316), t257158, uint32_t(3)); }); });
if (truck3_101945) {
{
(void)({ const Value t257159 = p3_101973; ({ const Value t257160[] = {TX(16586), TX(16587)}; invoke(t257159, NM(217), SITE(169317), t257160, uint32_t(2)); }); });
(void)({ const Value t257161 = p3_101973; ({ const Value t257162[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4068), Value(0.02)}; invoke(t257161, NM(183), SITE(169318), t257162, uint32_t(3)); }); });
(void)({ const Value t257163 = p3_101973; ({ const Value t257164[] = {TX(16588), TX(4455), Value(0.0)}; invoke(t257163, NM(217), SITE(169319), t257164, uint32_t(3)); }); });
}
} else {
(void)({ const Value t257165 = p3_101973; ({ const Value t257166[] = {Value(0.82), Value(0.82), Value(function(w19067, "", 1, {}, 2))}; invoke(t257165, NM(431), SITE(169320), t257166, uint32_t(3)); }); });
}
(void)({ const Value t257167 = p3_101973; ({ const Value t257168[] = {({ const Value t257170 = ({ Value t257169 = made(SHAPE(2608), {TX(16589), TX(16590), TX(16591)}); element(t257169, get(get(shop2_101933, NM(554), SITE(169321)), NM(1929), SITE(169322))); }); truthy(t257170) ? t257170 : TX(16592); }), Value(0.27), Value(0.828), Value(0.026), TX(16593)}; invoke(t257167, NM(122), SITE(169323), t257168, uint32_t(5)); }); });
return undefined;
}
// function 160520
Value w19073(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101987 = c[0]; 
return ({ const Value t257228[] = {p3_101987, Value(1.0)}; call(G.lying_1505, undefined, t257228, uint32_t(2)); });
}
// state 160648
Value w19096(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// function 160970
Value w19158(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102224 = c[0]; 
(void)({ const Value t257758 = p3_102224; ({ const Value t257759[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4443), G.INK13_5087, Value(0.06)}; invoke(t257758, NM(126), SITE(169679), t257759, uint32_t(7)); }); });
(void)({ const Value t257760 = p3_102224; ({ const Value t257761[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1710)}; invoke(t257760, NM(126), SITE(169680), t257761, uint32_t(5)); }); });
(void)({ const Value t257762 = p3_102224; ({ const Value t257763[] = {TX(16661), Value(0.0), TX(1710), Value(0.022)}; invoke(t257762, NM(217), SITE(169681), t257763, uint32_t(4)); }); });
(void)({ const Value t257764 = p3_102224; ({ const Value t257765[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4395), G.INK13_5087, Value(0.004)}; invoke(t257764, NM(126), SITE(169682), t257765, uint32_t(7)); }); });
(void)({ const Value t257766 = p3_102224; ({ const Value t257767[] = {TX(16662), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1710)}; invoke(t257766, NM(122), SITE(169683), t257767, uint32_t(5)); }); });
return undefined;
}
// S20 161372
Value w19172(const Call& c) { Globals& G = *now_; (void)c;     Value t_102268 = c[0]; Value a2_102269 = c[1]; Value b_102270 = c[2]; 
return ({ const Value t257840[] = {Value(({ double t257841 = (num(t_102268) - num(a2_102269)); (t257841 / (num(b_102270) - num(a2_102269))); }))}; call(G.ease5_1491, undefined, t257840, uint32_t(1)); });
}
// clutch 161949
Value w19203(const Call& c) { (void)c;     Value c2_102367 = c[0]; 
return f5804(c2_102367, TX(2728));
}
// view 162293
Value w19217(const Call& c) { (void)c;   const Value P14_102386 = c.fn->held_()[0]; const double hole5_102388 = num(c.fn->held_()[1]); const Value a2_102387 = c.fn->held_()[2];  Value t_102392 = c[0]; 
return (less(t_102392, Value(1.5), 0) ? listed({Value((num(({ Value t257979 = get(P14_102386, NM(12), SITE(169820)); add(t257979, get(P14_102386, NM(300), SITE(169821))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_102392, Value(8.6), 0) ? listed({Value((num(f19216(t_102392, hole5_102388, a2_102387)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t257980 = get(P14_102386, NM(12), SITE(169822)); add(t257980, get(P14_102386, NM(300), SITE(169823))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// at 162319
Value w19223(const Call& c) { (void)c;   const Value w_102403 = c.fn->held_()[0]; const double way3_102402 = num(c.fn->held_()[1]); const Value t1_102404 = c.fn->held_()[2]; const Value P14_102401 = c.fn->held_()[3]; const Value c2_102400 = c.fn->held_()[4];  Value t_102405 = c[0]; 
Value m3_102406 = ({ const Value t258030 = w_102403; ({ const Value t258031[] = {t_102405}; invoke(t258030, NM(53), SITE(169856), t258031, uint32_t(1)); }); }); bool got_102407 = ((way3_102402 == 0.0) ? less(t_102405, add(t1_102404, Value(4.4)), 1) : ((way3_102402 == 1.0) ? less(t_102405, ({ Value t258033 = add(t1_102404, Value(5.4)); add(t258033, Value((({ Value t258032 = add(get(P14_102401, NM(126), SITE(169857)), Value(0.52)); (num(t258032) - num(get(P14_102401, NM(447), SITE(169858)))); }) / 1.15))); }), 1) : less(t_102405, ({ Value t258035 = add(t1_102404, Value(4.0)); add(t258035, Value((({ double t258034 = (num(get(P14_102401, NM(128), SITE(169859))) - 0.4); (t258034 - num(get(P14_102401, NM(447), SITE(169860)))); }) / 1.15))); }), 1)));
if (got_102407) {
(void)({ const Value t258036 = TX(1126); set(m3_102406, NM(57), t258036, SITE(169861)); t258036; });
}
return made(SHAPE(2580), {m3_102406, ({ Obj* t258037 = object(3); t258037->put(NM(3917), Value(((way3_102402 == 1.0) && less(t_102405, Value(5.0), 1)))); t258037->put(NM(3919), Value((((way3_102402 == 1.0) && less(t_102405, add(t1_102404, Value(5.0)), 1)) && less(t_102405, add(t1_102404, Value(12.0)), 0)))); copyInto(t258037, (((way3_102402 == 1.0) && !got_102407) ? made(SHAPE(839), {TX(513)}) : Value(0.0))); Value{t258037}; }), (((way3_102402 == 2.0) && !got_102407) ? listed({Value(function(w19224, "", 1, {P14_102401, c2_102400}, 2))}) : Value(array()))});
}
// at 162627
Value w19320(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102682 = c.fn->held_()[0]; const double x_102681 = num(c.fn->held_()[1]); const Value t0_102684 = c.fn->held_()[2];  Value t_102688 = c[0]; 
Value m3_102689 = ({ const Value t258735 = k_102682; ({ const Value t258736[] = {t_102688}; invoke(t258735, NM(53), SITE(170431), t258736, uint32_t(1)); }); });
if (equal(({ Value t258738; t258738 = ({ const Value t258739 = m3_102689; if (t258739.none()) goto L258737; get(t258739, NM(113), SITE(170432)); }); L258737: t258738; }), TX(4082))) {
(void)f5323(m3_102689, Value((x_102681 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t258741 = ((num(t_102688) - num(t0_102684)) - 0.1); (t258741 / (num(G.TAU77_5172) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t258740[] = {t_102688, add(t0_102684, Value(0.1))}; call(G.swing2_4923, undefined, t258740, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1028), {listed({m3_102689})});
}
// function 162642
Value w19329(const Call& c) { (void)c;     Value c2_102695 = c[0]; 
return Value(!looseEqual(get(c2_102695, NM(2175), SITE(170438)), null));
}
// function 162644
Value w19331(const Call& c) { (void)c;     Value c2_102697 = c[0]; 
return get(c2_102697, NM(1271), SITE(170440));
}
// take 162809
static Sleeper g19356(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_102732 = c[0]; Value file2_102733 = c[1]; Value k_102734 = c[2]; 
Value raw_102735 = (co_await Wait{({ const Value t258847 = ({ const Value t258845[] = {({ const Value t258846[] = {file2_102733, get(self, NM(88), SITE(170541))}; construct(global(NM(3257), SITE(170542)), t258846, uint32_t(2)); })}; call(global(NM(1208), SITE(170540)), undefined, t258845, uint32_t(1)); }); ({ const Value t258848[] = {Value(function(w19357, "", 1, {file2_102733}, 2))}; invoke(t258847, NM(1219), SITE(170543), t258848, uint32_t(1)); }); })}); Value rate_102736 = ({ const Value t258849 = get(d_102732, NM(1590), SITE(170544)); truthy(t258849) ? t258849 : Value(24000.0); });
(void)({ Value t258851 = get(self, NM(3962), SITE(170545)); ({ const Value t258850 = made(SHAPE(2648), {raw_102735, rate_102736, Value(0.0)}); put(t258851, k_102734, t258850); t258850; }); });
co_return undefined;
}
Value w19356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163652
Value w19461(const Call& c) { (void)c;   Box* X_103024 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_103025 = c.fn->held_()[1];  Value q2_103028 = c[0]; 
double dx_103029 = ({ double t260036 = ({ Value t260033 = get(q2_103028, NM(7), SITE(171689)); (num(t260033) - num(X_103024->v)); }); Jmax(Jmax(t260036, 0.0), ({ double t260035 = ({ Value t260034 = X_103024->v; (num(t260034) - num(get(q2_103028, NM(7), SITE(171690)))); }); (t260035 - num(get(q2_103028, NM(4), SITE(171691)))); })); }); double dy_103030 = ({ double t260038 = (num(get(q2_103028, NM(8), SITE(171692))) - num(Y_103025)); Jmax(Jmax(t260038, 0.0), ({ double t260037 = (num(Y_103025) - num(get(q2_103028, NM(8), SITE(171693)))); (t260037 - num(get(q2_103028, NM(182), SITE(171694)))); })); });
return listed({Value(((Jhypot(dx_103029, dy_103030) * 40.0) + std::sqrt(({ Value t260039 = get(q2_103028, NM(4), SITE(171695)); (num(t260039) * num(get(q2_103028, NM(182), SITE(171696)))); })))), q2_103028, Value(Jhypot(dx_103029, dy_103030))});
}
// paint 163744
Value w19479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103079 = c[0]; Value w_103080 = c[1]; Value h4_103081 = c[2]; Value t260231 = c[3]; if (t260231.undef()) t260231 = Value(1.0); Value d_103082 = t260231; 
(void)({ const Value t260232 = self; ({ const Value t260233[] = {w_103080, h4_103081}; invoke(t260232, NM(3849), SITE(171913), t260233, uint32_t(2)); }); });
Value V3_103083 = get(self, NM(2206), SITE(171914)); Value P14_103084 = get(self, NM(445), SITE(171915)); Value k_103085 = get(V3_103083, NM(135), SITE(171916)); Value run9_103086 = get(self, NM(336), SITE(171917)); Value tell_103087 = get(self, NM(2112), SITE(171918)); Value cam_103088 = get(self, NM(1343), SITE(171919)); Value z_103089 = get(cam_103088, NM(108), SITE(171920)); double ox_103090 = ({ double t260234 = (num(w_103080) / 2.0); (t260234 - (num(get(cam_103088, NM(7), SITE(171921))) * num(z_103089))); }); double oy_103091 = ({ double t260235 = (num(h4_103081) / 2.0); (t260235 - (num(get(cam_103088, NM(8), SITE(171922))) * num(z_103089))); }); Value s2_103092 = ({ const Value t260236 = self; invoke(t260236, NM(520), SITE(171923), nullptr, uint32_t(0)); }); Value G16_103093 = get(self, NM(425), SITE(171924)); bool rudy_103094 = equal(get(self, NM(419), SITE(171925)), TX(2884)); Value R3_103095 = ({ Value t260237 = G.PLACE5_5129; element(t260237, get(self, NM(419), SITE(171926))); }); bool marta_103096 = equal(get(self, NM(419), SITE(171927)), TX(2886)); Value a2_103097 = (truthy(run9_103086) ? ({ const Value t260238 = run9_103086; ({ const Value t260239[] = {get(run9_103086, NM(853), SITE(171928))}; invoke(t260238, NM(53), SITE(171929), t260239, uint32_t(1)); }); }) : ({ const Value t260240 = self; ({ const Value t260241[] = {(truthy(tell_103087) ? ({ const Value t260242 = tell_103087; ({ const Value t260243[] = {get(tell_103087, NM(122), SITE(171930))}; invoke(t260242, NM(53), SITE(171931), t260243, uint32_t(1)); }); }) : Value(object()))}; invoke(t260240, NM(3990), SITE(171932), t260241, uint32_t(1)); }); })); bool busy3_103098 = !!truthy(run9_103086);
(void)({ const Value t260244 = global(NM(50), SITE(171933)); ({ const Value t260245[] = {s2_103092, get(a2_103097, NM(179), SITE(171934))}; invoke(t260244, NM(427), SITE(171935), t260245, uint32_t(2)); }); });
(void)({ const Value t260246 = get(a2_103097, NM(1445), SITE(171936)); set(s2_103092, NM(1445), t260246, SITE(171937)); t260246; });
(void)({ const Value t260247 = s2_103092; set(self, NM(179), t260247, SITE(171938)); t260247; });
(void)({ const Value t260248 = z_103089; set(G.Pen2_1496, NM(108), t260248, SITE(171939)); t260248; });
Value part_103099 = get(get(self, NM(554), SITE(171940)), NM(371), SITE(171941)); Value car3_103100 = ({ Obj* t260249 = object(3); copyInto(t260249, (truthy(({ const bool t260252 = !busy3_103098; !t260252 ? Value(t260252) : part_103099; })) ? (truthy(({ const Value t260250 = listed({TX(2751), TX(2752)}); ({ const Value t260251[] = {part_103099}; invoke(t260250, NM(277), SITE(171943), t260251, uint32_t(1)); }); })) ? made(SHAPE(970), {Value(1.0)}) : made(SHAPE(247), {Value((truthy(get(G16_103093, NM(930), SITE(171942))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t260249, (truthy(({ Value t260254; t260254 = ({ const Value t260255 = tell_103087; if (t260255.none()) goto L260253; get(t260255, NM(635), SITE(171945)); }); L260253: t260254; })) ? made(SHAPE(247), {get(tell_103087, NM(635), SITE(171944))}) : Value(0.0))); copyInto(t260249, get(a2_103097, NM(930), SITE(171946))); Value{t260249}; }); double up6_103101 = ({ Value t260263 = ({ const Value t260256 = get(car3_103100, NM(635), SITE(171947)); truthy(t260256) ? t260256 : Value(0.0); }); Jmax(num(t260263), num(({ const Value t260262 = ({ Value t260258; t260258 = ({ const Value t260259 = R3_103095; if (t260259.none()) goto L260257; const Value t260260 = get(t260259, NM(458), SITE(171948)); if (t260260.none()) goto L260257; ({ const Value t260261[] = {G16_103093}; call(t260260, t260259, t260261, uint32_t(1)); }); }); L260257: t260258; }); truthy(t260262) ? t260262 : Value(0.0); }))); }); Value B12_103102 = get(V3_103083, NM(88), SITE(171949)); Value p_103103 = ({ const Value t260264[] = {x_103079, k_103085}; construct(G.Pen2_1496, t260264, uint32_t(2)); }); Value X_103104 = get(V3_103083, NM(83), SITE(171950));
(void)({ const double t260265 = up6_103101; set(car3_103100, NM(635), Value(t260265), SITE(171951)); t260265; });
(void)({ const Value t260266 = made(SHAPE(2672), {get(a2_103097, NM(374), SITE(171952)), get(a2_103097, NM(1145), SITE(171953))}); set(s2_103092, NM(930), t260266, SITE(171954)); t260266; });
Value april_103105 = get(s2_103092, NM(2173), SITE(171955)); Value plain11_103106 = ({ const Value t260268 = april_103105; !truthy(t260268) ? t260268 : ({ const Value t260267[] = {x_103079}; call(G.readable_5222, undefined, t260267, uint32_t(1)); }); });
(void)({ const Value t260269 = x_103079; invoke(t260269, NM(31), SITE(171956), nullptr, uint32_t(0)); });
if (truthy(april_103105)) {
{
(void)({ const Value t260270 = x_103079; ({ const Value t260271[] = {w_103080, Value(0.0)}; invoke(t260270, NM(180), SITE(171957), t260271, uint32_t(2)); }); });
(void)({ const Value t260272 = x_103079; ({ const Value t260273[] = {Value((-1.0)), Value(1.0)}; invoke(t260272, NM(155), SITE(171958), t260273, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_103097, NM(1989), SITE(171959)))) {
(void)({ const Value t260274 = self; ({ const Value t260275[] = {x_103079, w_103080, h4_103081, d_103082, z_103089, Value(ox_103090), Value(oy_103091), s2_103092, a2_103097}; invoke(t260274, NM(523), SITE(171960), t260275, uint32_t(9)); }); });
}
if (!equal(z_103089, Value(1.0))) {
{
(void)({ const Value t260276 = x_103079; ({ const Value t260277[] = {Value(ox_103090), Value(oy_103091)}; invoke(t260276, NM(180), SITE(171961), t260277, uint32_t(2)); }); });
(void)({ const Value t260278 = x_103079; ({ const Value t260279[] = {z_103089, z_103089}; invoke(t260278, NM(155), SITE(171962), t260279, uint32_t(2)); }); });
}
}
Value live3_103107 = get(({ const Value t260280 = R3_103095; truthy(t260280) ? t260280 : (rudy_103094 ? G.shoprudy_exports_4882 : G.shopmarta_exports_4902); }), NM(3991), SITE(171963)); Value c2_103108 = made(SHAPE(2673), {x_103079, V3_103083, P14_103084, p_103103, get(self, NM(122), SITE(171964)), s2_103092, X_103104, get(self, NM(1584), SITE(171965)), G16_103093, run9_103086, Value(up6_103101), a2_103097, self, Value(function(w19480, "hang", 2, {P14_103084, p_103103, X_103104, B12_103102, k_103085}, 2))});
(void)({ Value t260282 = get(self, NM(1584), SITE(171967)); ({ const Value t260281 = get(self, NM(122), SITE(171966)); set(t260282, NM(123), t260281, SITE(171968)); t260281; }); });
(void)({ Value t260284 = get(get(self, NM(1584), SITE(171972)), NM(167), SITE(171973)); ({ const Value t260283 = get(get(get(self, NM(1584), SITE(171969)), NM(167), SITE(171970)), NM(83), SITE(171971)); set(t260284, NM(83), t260283, SITE(171974)); t260283; }); });
if (marta_103096) {
(void)({ Value t260286 = get(self, NM(1584), SITE(171976)); ({ const Value t260285 = get(V3_103083, NM(1058), SITE(171975)); set(t260286, NM(1058), t260285, SITE(171977)); t260285; }); });
}
(void)f19481(TX(1078), a2_103097, live3_103107, run9_103086, marta_103096, c2_103108);
if (truthy(get(a2_103097, NM(1989), SITE(171978)))) {
(void)({ const Value t260287 = a2_103097; ({ const Value t260288[] = {x_103079, V3_103083, X_103104, w_103080, h4_103081, get(self, NM(122), SITE(171979)), ({ Value t260289 = G.LOOKS4_5175; element(t260289, get(self, NM(419), SITE(171980))); })}; invoke(t260287, NM(1989), SITE(171981), t260288, uint32_t(7)); }); });
} else {
(void)({ const Value t260290 = self; ({ const Value t260291[] = {c2_103108, TX(1078)}; invoke(t260290, NM(3483), SITE(171982), t260291, uint32_t(2)); }); });
}
Value floor9_103110 = Value(function(w19482, "floor9", 1, {p_103103, X_103104, V3_103083}, 2));
if (((rudy_103094 && !truthy(get(a2_103097, NM(1989), SITE(171983)))) && !(less(get(s2_103092, NM(102), SITE(171984)), Value(6.6), 1) && less(get(s2_103092, NM(102), SITE(171985)), Value(19.0), 0)))) {
{
(void)({ const Value t260292 = TX(16749); set(x_103079, NM(25), t260292, SITE(171986)); t260292; });
(void)({ const Value t260293 = x_103079; ({ const Value t260294[] = {Value(0.0), Value(0.0), w_103080, get(V3_103083, NM(8), SITE(171987))}; invoke(t260293, NM(44), SITE(171988), t260294, uint32_t(4)); }); });
}
}
if ((rudy_103094 && !truthy(get(a2_103097, NM(1989), SITE(171989))))) {
{
const Value t260296 = listOf(({ const Value t260295[] = {get(self, NM(122), SITE(171990)), s2_103092}; call(G.lampOf2_4899, undefined, t260295, uint32_t(2)); })); Value la_103122 = element(t260296, 0.0); Value lb_103123 = element(t260296, 1.0); double dk_103124 = (0.24 * (1.0 - (num(add(la_103122, lb_103123)) / 2.0)));
if ((dk_103124 > 0.01)) {
{
(void)({ const Value t260297 = glue({TX(16750), Value(dk_103124), TX(21)}); set(x_103079, NM(25), t260297, SITE(171991)); t260297; });
(void)({ const Value t260298 = x_103079; ({ const Value t260299[] = {Value(0.0), Value(0.0), w_103080, h4_103081}; invoke(t260298, NM(44), SITE(171992), t260299, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_103097, NM(374), SITE(171993)))) {
(void)({ const Value t260300 = p_103103; ({ const Value t260301[] = {({ const Value t260302[] = {element(get(P14_103084, NM(374), SITE(171994)), 0.0)}; call(X_103104, undefined, t260302, uint32_t(1)); }), get(V3_103083, NM(8), SITE(171995)), Value(function(w19484, "", 1, {P14_103084}, 2))}; invoke(t260300, NM(53), SITE(171996), t260301, uint32_t(3)); }); });
} else {
(void)({ const Value t260303 = p_103103; ({ const Value t260304[] = {({ const Value t260305[] = {element(get(P14_103084, NM(374), SITE(171997)), 0.0)}; call(X_103104, undefined, t260305, uint32_t(1)); }), get(V3_103083, NM(8), SITE(171998)), Value(function(w19485, "", 1, {P14_103084}, 2))}; invoke(t260303, NM(53), SITE(171999), t260304, uint32_t(3)); }); });
}
(void)f19481(TX(6583), a2_103097, live3_103107, run9_103086, marta_103096, c2_103108);
}
}
if (truthy(get(a2_103097, NM(3956), SITE(172000)))) {
for (Walk t260306(get(a2_103097, NM(3956), SITE(172001))); t260306.next();) { const Value t260307 = listOf(t260306.now()); Value m3_103127 = element(t260307, 0.0); Value dir_103128 = element(t260307, 1.0); Value side7_103129 = element(t260307, 2.0); Value wet7_103130 = element(t260307, 3.0);
(void)({ Value t260310 = ({ const Value t260308[] = {m3_103127}; call(X_103104, undefined, t260308, uint32_t(1)); }); f4798(x_103079, t260310, ({ Value t260309 = get(V3_103083, NM(8), SITE(172002)); (num(t260309) - ((truthy(side7_103129) ? 0.1 : 0.17) * num(k_103085))); }), k_103085, dir_103128, wet7_103130, undefined); });
}
}
(void)f19481(TX(2409), a2_103097, live3_103107, run9_103086, marta_103096, c2_103108);
(void)f19481(TX(662), a2_103097, live3_103107, run9_103086, marta_103096, c2_103108);
Value men_103112 = ({ const Value t260316 = ({ Arr* t260311 = array(2); spread(t260311, ({ const Value t260312 = get(a2_103097, NM(2190), SITE(172003)); truthy(t260312) ? t260312 : Value(array()); })); t260311->push(((({ Value t260315 = get(a2_103097, NM(2192), SITE(172006)); equal(t260315, ({ 0.0; undefined; })); }) && !busy3_103098) ? ({ const Value t260313 = self; ({ const Value t260314[] = {s2_103092}; invoke(t260313, NM(2689), SITE(172004), t260314, uint32_t(1)); }); }) : get(a2_103097, NM(2192), SITE(172005)))); Value{t260311}; }); ({ const Value t260317[] = {global(NM(501), SITE(172007))}; invoke(t260316, NM(52), SITE(172008), t260317, uint32_t(1)); }); });
(void)({ const Value t260318 = men_103112; set(self, NM(2190), t260318, SITE(172009)); t260318; });
if (truthy(({ Value t260320; t260320 = ({ const Value t260321 = run9_103086; if (t260321.none()) goto L260319; get(t260321, NM(552), SITE(172010)); }); L260319: t260320; }))) {
{
for (Walk t260322(men_103112); t260322.next();) { Value m3_103131 = t260322.now();
if (({ Value t260323 = get(m3_103131, NM(909), SITE(172011)); equal(t260323, get(self, NM(419), SITE(172012))); })) {
(void)({ const Value t260324 = get(run9_103086, NM(552), SITE(172013)); set(m3_103131, NM(91), t260324, SITE(172014)); t260324; });
}
}
}
}
for (Walk t260325(({ const Value t260326 = get(a2_103097, NM(341), SITE(172015)); truthy(t260326) ? t260326 : Value(array()); })); t260325.next();) { Value f3_103132 = t260325.now();
(void)f19483(f3_103132, p_103103, X_103104, V3_103083, marta_103096, k_103085);
}
for (Walk t260327(men_103112); t260327.next();) { Value m3_103133 = t260327.now();
if (truthy(({ const Value t260328 = get(m3_103133, NM(108), SITE(172016)); !truthy(t260328) ? t260328 : Value(!truthy(get(m3_103133, NM(1125), SITE(172017)))); }))) {
(void)({ const Value t260329 = self; ({ const Value t260330[] = {x_103079, m3_103133, s2_103092}; invoke(t260329, NM(1486), SITE(172018), t260330, uint32_t(3)); }); });
}
}
for (Walk t260331(({ const Value t260332 = get(a2_103097, NM(533), SITE(172019)); truthy(t260332) ? t260332 : Value(array()); })); t260331.next();) { Value f3_103134 = t260331.now();
(void)f19483(f3_103134, p_103103, X_103104, V3_103083, marta_103096, k_103085);
}
Value nocar_103113 = ({ const Value t260336 = ({ Value t260334; t260334 = ({ const Value t260335 = R3_103095; if (t260335.none()) goto L260333; get(t260335, NM(2232), SITE(172020)); }); L260333: t260334; }); truthy(t260336) ? t260336 : get(a2_103097, NM(2232), SITE(172021)); });
if (!truthy(nocar_103113)) {
(void)({ Value t260341 = ({ const Value t260337[] = {({ double t260340 = (num(({ Value t260338 = get(G16_103093, NM(534), SITE(172022)); add(t260338, get(G16_103093, NM(532), SITE(172023))); })) / 2.0); add(Value(t260340), ({ const Value t260339 = get(car3_103100, NM(237), SITE(172024)); truthy(t260339) ? t260339 : Value(0.0); })); })}; call(X_103104, undefined, t260337, uint32_t(1)); }); double t260342 = (num(get(V3_103083, NM(8), SITE(172025))) - 1.0); double t260343 = ((num(get(G16_103093, NM(58), SITE(172026))) * (0.56 + (0.06 * up6_103101))) * num(k_103085)); double t260344 = ((0.12 + (0.05 * up6_103101)) * num(k_103085)); f1760(x_103079, t260341, Value(t260342), Value(t260343), Value(t260344), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_103101 * 0.9))))); });
}
if (truthy(({ const bool t260345 = marta_103096; !t260345 ? Value(t260345) : get(a2_103097, NM(645), SITE(172027)); }))) {
(void)f19482(Value(function(w19486, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
}
(void)({ Value t260347; t260347 = ({ const Value t260348 = R3_103095; if (t260348.none()) goto L260346; const Value t260349 = get(t260348, NM(645), SITE(172028)); if (t260349.none()) goto L260346; ({ const Value t260350[] = {floor9_103110, G16_103093, Value(up6_103101), Value(false), P14_103084, s2_103092}; call(t260349, t260348, t260350, uint32_t(6)); }); }); L260346: t260347; });
for (Walk t260351(({ const Value t260352 = get(a2_103097, NM(450), SITE(172029)); truthy(t260352) ? t260352 : Value(array()); })); t260351.next();) { Value f3_103136 = t260351.now();
(void)f19482(f3_103136, p_103103, X_103104, V3_103083);
}
for (Walk t260353(({ const Value t260354 = get(a2_103097, NM(553), SITE(172030)); truthy(t260354) ? t260354 : Value(array()); })); t260353.next();) { Value f3_103137 = t260353.now();
(void)f19482(f3_103137, p_103103, X_103104, V3_103083);
}
for (Walk t260355(({ const Value t260356 = get(a2_103097, NM(542), SITE(172031)); truthy(t260356) ? t260356 : Value(array()); })); t260355.next();) { Value f3_103138 = t260355.now();
(void)f19482(f3_103138, p_103103, X_103104, V3_103083);
}
for (Walk t260357(men_103112); t260357.next();) { Value m3_103139 = t260357.now();
if (truthy(({ const bool t260359 = !truthy(get(m3_103139, NM(108), SITE(172032))); !t260359 ? Value(t260359) : ({ const bool t260358 = less(get(m3_103139, NM(8), SITE(172033)), Value((-0.1)), 0); t260358 ? Value(t260358) : get(m3_103139, NM(1290), SITE(172034)); }); }))) {
(void)({ const Value t260360 = self; ({ const Value t260361[] = {x_103079, m3_103139, s2_103092}; invoke(t260360, NM(1486), SITE(172035), t260361, uint32_t(3)); }); });
}
}
if (truthy(get(a2_103097, NM(374), SITE(172036)))) {
for (Walk t260362(({ const Value t260363 = get(a2_103097, NM(1290), SITE(172037)); truthy(t260363) ? t260363 : Value(array()); })); t260362.next();) { Value f3_103140 = t260362.now();
(void)f19482(f3_103140, p_103103, X_103104, V3_103083);
}
} else {
for (Walk t260364(({ const Value t260365 = get(a2_103097, NM(1290), SITE(172038)); truthy(t260365) ? t260365 : Value(array()); })); t260364.next();) { Value f3_103141 = t260364.now();
(void)f19482(f3_103141, p_103103, X_103104, V3_103083);
}
}
if (!truthy(nocar_103113)) {
{
(void)({ const Value t260366 = get(self, NM(930), SITE(172039)); ({ const Value t260367[] = {x_103079, V3_103083, ({ Obj* t260368 = object(2); copyInto(t260368, car3_103100); t260368->put(NM(314), ({ Value t260370; t260370 = ({ const Value t260371 = get(a2_103097, NM(663), SITE(172040)); if (t260371.none()) goto L260369; get(t260371, NM(95), SITE(172041)); }); L260369: t260370; })); Value{t260368}; })}; invoke(t260366, NM(307), SITE(172042), t260367, uint32_t(3)); }); });
if (truthy(({ Value t260373; t260373 = ({ const Value t260374 = R3_103095; if (t260374.none()) goto L260372; get(t260374, NM(1702), SITE(172043)); }); L260372: t260373; }))) {
{
if ((up6_103101 > 0.02)) {
(void)f19482(Value(function(w19487, "", 1, {R3_103095, G16_103093, Value(up6_103101), a2_103097}, 2)), p_103103, X_103104, V3_103083);
}
}
} else {
if ((((up6_103101 > 0.02) && (!truthy(get(a2_103097, NM(645), SITE(172044))) || ((!marta_103096 && !truthy(({ Value t260376; t260376 = ({ const Value t260377 = R3_103095; if (t260377.none()) goto L260375; get(t260377, NM(645), SITE(172045)); }); L260375: t260376; }))) && !rudy_103094))) && equal(get(G16_103093, NM(56), SITE(172046)), TX(1226)))) {
(void)f19482(Value(function(w19488, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
} else {
if (((up6_103101 > 0.02) && (!truthy(get(a2_103097, NM(645), SITE(172047))) || ((!marta_103096 && !truthy(({ Value t260379; t260379 = ({ const Value t260380 = R3_103095; if (t260380.none()) goto L260378; get(t260380, NM(645), SITE(172048)); }); L260378: t260379; }))) && !rudy_103094)))) {
(void)f19482(Value(function(w19490, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
} else {
if (((rudy_103094 && (up6_103101 > 0.02)) && equal(get(G16_103093, NM(56), SITE(172049)), TX(1226)))) {
(void)f19482(Value(function(w19492, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
} else {
if ((rudy_103094 && (up6_103101 > 0.02))) {
(void)f19482(Value(function(w19494, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
}
}
}
}
}
if (truthy(({ const bool t260381 = marta_103096; !t260381 ? Value(t260381) : get(a2_103097, NM(645), SITE(172050)); }))) {
(void)f19482(Value(function(w19496, "", 1, {G16_103093, Value(up6_103101)}, 2)), p_103103, X_103104, V3_103083);
}
}
}
(void)({ Value t260383; t260383 = ({ const Value t260384 = R3_103095; if (t260384.none()) goto L260382; const Value t260385 = get(t260384, NM(645), SITE(172051)); if (t260385.none()) goto L260382; ({ const Value t260386[] = {floor9_103110, G16_103093, Value(up6_103101), Value(true), P14_103084, s2_103092}; call(t260385, t260384, t260386, uint32_t(6)); }); }); L260382: t260383; });
if (((!truthy(nocar_103113) && equal(get(G16_103093, NM(56), SITE(172052)), TX(1226))) && !(up6_103101 > 0.02))) {
(void)f19482(Value(function(w19497, "", 1, {G16_103093, car3_103100, self}, 2)), p_103103, X_103104, V3_103083);
}
if (truthy(({ const Value t260387 = get(s2_103092, NM(3988), SITE(172053)); !truthy(t260387) ? t260387 : Value(!busy3_103098); }))) {
(void)({ const Value t260388 = p_103103; ({ const Value t260389[] = {({ const Value t260390[] = {Value((num(get(get(self, NM(425), SITE(172054)), NM(128), SITE(172055))) - 0.3))}; call(X_103104, undefined, t260390, uint32_t(1)); }), Value(({ Value t260391 = get(V3_103083, NM(8), SITE(172056)); (num(t260391) - (num(add(get(G16_103093, NM(428), SITE(172057)), Value(up6_103101))) * num(k_103085))); })), Value(function(w19498, "", 1, {s2_103092, self}, 2))}; invoke(t260388, NM(53), SITE(172058), t260389, uint32_t(3)); }); });
}
if (truthy(get(a2_103097, NM(2215), SITE(172059)))) {
(void)({ const Value t260392 = self; ({ const Value t260393[] = {p_103103, V3_103083, G16_103093, Value(rudy_103094), R3_103095}; invoke(t260392, NM(2215), SITE(172060), t260393, uint32_t(5)); }); });
}
(void)f19481(TX(664), a2_103097, live3_103107, run9_103086, marta_103096, c2_103108);
if (truthy(({ Value t260395; t260395 = ({ const Value t260396 = get(a2_103097, NM(663), SITE(172061)); if (t260396.none()) goto L260394; get(t260396, NM(95), SITE(172062)); }); L260394: t260395; }))) {
{
Value f3_103158 = get(get(a2_103097, NM(663), SITE(172063)), NM(95), SITE(172064)); const Value t260399 = listOf(listed({({ const Value t260397[] = {get(get(a2_103097, NM(663), SITE(172065)), NM(7), SITE(172066))}; call(X_103104, undefined, t260397, uint32_t(1)); }), Value(({ Value t260398 = get(V3_103083, NM(8), SITE(172067)); (num(t260398) - (num(get(get(a2_103097, NM(663), SITE(172068)), NM(8), SITE(172069))) * num(k_103085))); }))})); Value wx_103159 = element(t260399, 0.0); Value wy_103160 = element(t260399, 1.0);
(void)({ const Value t260400 = glue({TX(113), Value((0.42 * num(f3_103158))), TX(21)}); set(x_103079, NM(25), t260400, SITE(172070)); t260400; });
(void)({ const Value t260401 = x_103079; ({ const Value t260402[] = {Value(0.0), Value(0.0), w_103080, h4_103081}; invoke(t260401, NM(44), SITE(172071), t260402, uint32_t(4)); }); });
(void)({ const Value t260403 = x_103079; invoke(t260403, NM(31), SITE(172072), nullptr, uint32_t(0)); });
(void)({ const Value t260404 = TX(296); set(x_103079, NM(220), t260404, SITE(172073)); t260404; });
(void)({ double t260405 = (2.9 * num(k_103085)); double t260406 = (2.1 * num(k_103085)); Value t260407 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1760(x_103079, wx_103159, wy_103160, Value(t260405), Value(t260406), t260407, Value((0.42 * num(f3_103158)))); });
(void)({ Value t260408 = get(V3_103083, NM(8), SITE(172074)); double t260409 = (1.7 * num(k_103085)); double t260410 = (0.16 * num(k_103085)); Value t260411 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1760(x_103079, wx_103159, t260408, Value(t260409), Value(t260410), t260411, Value((0.5 * num(f3_103158)))); });
(void)({ double t260412 = (0.5 * num(k_103085)); double t260413 = (0.5 * num(k_103085)); f1760(x_103079, wx_103159, wy_103160, Value(t260412), Value(t260413), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_103158); });
(void)({ double t260414 = (0.13 * num(k_103085)); double t260415 = (0.13 * num(k_103085)); f1760(x_103079, wx_103159, wy_103160, Value(t260414), Value(t260415), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t260416 = x_103079; invoke(t260416, NM(38), SITE(172075), nullptr, uint32_t(0)); });
{ double n3_103161 = 0.0;
for (; (n3_103161 < 3.0); (n3_103161 = (n3_103161 + 1.0))) {
{
Value u_103162 = ({ Value t260418 = get(self, NM(122), SITE(172076)); f58(t260418, 0.7, n3_103161, Value(3.0), undefined); });
(void)({ Value t260420 = add(wx_103159, Value(((0.1 * std::sin(({ double t260419 = (num(u_103162) * 7.0); (t260419 + n3_103161); }))) * num(k_103085)))); double t260421 = (num(wy_103160) - ((num(u_103162) * 0.9) * num(k_103085))); double t260422 = ((0.08 + (0.2 * num(u_103162))) * num(k_103085)); double t260423 = ((0.08 + (0.2 * num(u_103162))) * num(k_103085)); Value t260424 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1760(x_103079, t260420, Value(t260421), Value(t260422), Value(t260423), t260424, Value((0.16 * (1.0 - num(u_103162))))); });
}
} }
}
}
(void)({ Value t260426; t260426 = ({ const Value t260427 = a2_103097; const Value t260428 = get(t260427, NM(965), SITE(172077)); if (t260428.none()) goto L260425; ({ const Value t260429[] = {x_103079, V3_103083, X_103104}; call(t260428, t260427, t260429, uint32_t(3)); }); }); L260425: t260426; });
for (Walk t260430(({ const Value t260431 = get(a2_103097, NM(359), SITE(172078)); truthy(t260431) ? t260431 : Value(array()); })); t260430.next();) { Value f3_103163 = t260430.now();
(void)f19482(f3_103163, p_103103, X_103104, V3_103083);
}
for (Walk t260432(men_103112); t260432.next();) { Value m3_103164 = t260432.now();
if (((!truthy(get(m3_103164, NM(108), SITE(172079))) && !less(get(m3_103164, NM(8), SITE(172080)), Value((-0.1)), 0)) && !truthy(get(m3_103164, NM(1290), SITE(172081))))) {
(void)({ const Value t260433 = self; ({ const Value t260434[] = {x_103079, m3_103164, s2_103092}; invoke(t260433, NM(1486), SITE(172082), t260434, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_103097, NM(1989), SITE(172083)))) {
(void)({ const Value t260435 = self; ({ const Value t260436[] = {c2_103108, TX(664)}; invoke(t260435, NM(3483), SITE(172084), t260436, uint32_t(2)); }); });
}
if (truthy(get(a2_103097, NM(260), SITE(172085)))) {
(void)({ const Value t260437 = self; ({ const Value t260438[] = {x_103079, V3_103083, get(a2_103097, NM(260), SITE(172086))}; invoke(t260437, NM(260), SITE(172087), t260438, uint32_t(3)); }); });
}
if (truthy(get(a2_103097, NM(2246), SITE(172088)))) {
{
const Value t260439 = listOf(get(a2_103097, NM(2246), SITE(172089))); Value q2_103165 = element(t260439, 0.0); Value b_103166 = element(t260439, 1.0); Value e_103167 = element(t260439, 2.0); Value f3_103168 = element(t260439, 3.0);
(void)({ const Value t260440 = TX(3779); set(x_103079, NM(158), t260440, SITE(172090)); t260440; });
(void)({ const double t260441 = Jmax(1.0, (0.012 * num(k_103085))); set(x_103079, NM(162), Value(t260441), SITE(172091)); t260441; });
(void)({ const Value t260442 = x_103079; invoke(t260442, NM(159), SITE(172092), nullptr, uint32_t(0)); });
(void)({ const Value t260443 = x_103079; ({ const Value t260444[] = {({ const Value t260445[] = {q2_103165}; call(X_103104, undefined, t260445, uint32_t(1)); }), Value(({ Value t260446 = get(V3_103083, NM(8), SITE(172093)); (num(t260446) - (num(b_103166) * num(k_103085))); }))}; invoke(t260443, NM(166), SITE(172094), t260444, uint32_t(2)); }); });
(void)({ const Value t260447 = x_103079; ({ const Value t260448[] = {({ const Value t260449[] = {Value((num(add(q2_103165, e_103167)) / 2.0))}; call(X_103104, undefined, t260449, uint32_t(1)); }), Value(({ double t260451 = ({ Value t260450 = get(V3_103083, NM(8), SITE(172095)); (num(t260450) - (Jmin(num(b_103166), num(f3_103168)) * num(k_103085))); }); (t260451 + (0.4 * num(k_103085))); })), ({ const Value t260452[] = {e_103167}; call(X_103104, undefined, t260452, uint32_t(1)); }), Value(({ Value t260453 = get(V3_103083, NM(8), SITE(172096)); (num(t260453) - (num(f3_103168) * num(k_103085))); }))}; invoke(t260447, NM(212), SITE(172097), t260448, uint32_t(4)); }); });
(void)({ const Value t260454 = x_103079; invoke(t260454, NM(163), SITE(172098), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_103097, NM(108), SITE(172099)))) {
{ double n3_103169 = 0.0;
for (; (n3_103169 < 2.0); (n3_103169 = (n3_103169 + 1.0))) {
{
const Value t260457 = listOf(({ Value t260456 = get(self, NM(122), SITE(172100)); f59(t260456, Value(0.5), Value(n3_103169), Value(3.0)); })); Value f3_103170 = element(t260457, 0.0);
(void)({ const Value t260458 = p_103103; ({ const Value t260459[] = {({ const Value t260460[] = {({ Value t260461 = element(get(a2_103097, NM(108), SITE(172101)), 0.0); add(t260461, Value((num(f3_103170) * 0.2))); })}; call(X_103104, undefined, t260460, uint32_t(1)); }), Value(({ Value t260463 = get(V3_103083, NM(8), SITE(172102)); (num(t260463) - (num(({ Value t260462 = element(get(a2_103097, NM(108), SITE(172103)), 1.0); add(t260462, Value((num(f3_103170) * 0.4))); })) * num(k_103085))); })), Value(function(w19499, "", 1, {f3_103170}, 2))}; invoke(t260458, NM(53), SITE(172104), t260459, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t260464 = x_103079; invoke(t260464, NM(38), SITE(172105), nullptr, uint32_t(0)); });
if (truthy(plain11_103106)) { (void)call(plain11_103106, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_103086)) {
{
double e_103172 = num(({ const Value t260465 = global(NM(14), SITE(172106)); ({ Arr* t260466 = array(3); t260466->push(Value(({ Value t260467 = get(run9_103086, NM(853), SITE(172107)); (num(t260467) - num(get(run9_103086, NM(100), SITE(172108)))); }))); t260466->push(Value(({ Value t260468 = get(run9_103086, NM(504), SITE(172109)); (num(t260468) - num(get(run9_103086, NM(853), SITE(172110)))); }))); spread(t260466, ({ const Value t260470 = ({ const Value t260469 = get(run9_103086, NM(2191), SITE(172111)); truthy(t260469) ? t260469 : Value(array()); }); ({ const Value t260471[] = {Value(function(w19500, "", 1, {run9_103086}, 2))}; invoke(t260470, NM(16), SITE(172112), t260471, uint32_t(1)); }); })); const Value t260466r = invoke(t260465, NM(287), SITE(172113), t260466->a, uint32_t(t260466->n)); keep(t260466); t260466r; }); }));
if ((e_103172 < G.BLINK_5215)) {
{
(void)({ const Value t260473 = glue({TX(16751), Value((0.9 * (1.0 - num(({ const Value t260472[] = {Value((e_103172 / G.BLINK_5215))}; call(G.clamp42_5211, undefined, t260472, uint32_t(1)); }))))), TX(21)}); set(x_103079, NM(25), t260473, SITE(172114)); t260473; });
(void)({ const Value t260474 = x_103079; ({ const Value t260475[] = {Value(0.0), Value(0.0), w_103080, h4_103081}; invoke(t260474, NM(44), SITE(172115), t260475, uint32_t(4)); }); });
}
}
}
}
Value S37_103114 = get(self, NM(2039), SITE(172116));
if (truthy(({ const Value t260477 = ({ const Value t260476 = S37_103114; !truthy(t260476) ? t260476 : Value(less(get(S37_103114, NM(122), SITE(172117)), Value(0.0), 1)); }); !truthy(t260477) ? t260477 : get(self, NM(2367), SITE(172118)); }))) {
{
Value m3_103174 = ({ const Value t260480 = ({ const Value t260478 = men_103112; ({ const Value t260479[] = {Value(function(w19501, "", 1, {S37_103114}, 2))}; invoke(t260478, NM(355), SITE(172119), t260479, uint32_t(1)); }); }); truthy(t260480) ? t260480 : made(SHAPE(79), {(equal(get(S37_103114, NM(909), SITE(172122)), TX(2884)) ? get(P14_103084, NM(447), SITE(172120)) : get(P14_103084, NM(447), SITE(172121))), Value(0.0)}); }); Value top2_103175 = (less(get(m3_103174, NM(8), SITE(172128)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_103174, NM(8), SITE(172123))) : Value((truthy(({ const Value t260485 = ({ const Value t260483 = get(m3_103174, NM(113), SITE(172124)); !truthy(t260483) ? t260483 : ({ const Value t260481 = listed({TX(4497), TX(180), TX(3934), TX(2139), TX(2672), TX(789), TX(1115)}); ({ const Value t260482[] = {get(m3_103174, NM(113), SITE(172125))}; invoke(t260481, NM(277), SITE(172126), t260482, uint32_t(1)); }); }); }); !truthy(t260485) ? t260485 : Value(({ Value t260484 = get(m3_103174, NM(111), SITE(172127)); equal(t260484, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t260500 = ({ Value t260496 = get(S37_103114, NM(37), SITE(172129)); double t260497 = (truthy(april_103105) ? ((num(w_103080) - (num(({ const Value t260486[] = {get(m3_103174, NM(7), SITE(172130))}; call(X_103104, undefined, t260486, uint32_t(1)); })) * num(z_103089))) - ox_103090) : ((num(({ const Value t260487[] = {get(m3_103174, NM(7), SITE(172131))}; call(X_103104, undefined, t260487, uint32_t(1)); })) * num(z_103089)) + ox_103090)); double t260498 = ((({ Value t260488 = get(V3_103083, NM(8), SITE(172132)); (num(t260488) - (num(top2_103175) * num(k_103085))); }) * num(z_103089)) + oy_103091); double t260499 = ({ Value t260492 = ({ const Value t260489[] = {Value((num(get(S37_103114, NM(122), SITE(172133))) * 6.0))}; call(G.clamp42_5211, undefined, t260489, uint32_t(1)); }); (num(t260492) * num(({ const Value t260490[] = {Value((({ Value t260491 = get(S37_103114, NM(77), SITE(172134)); (num(t260491) - num(get(S37_103114, NM(122), SITE(172135)))); }) * 5.0))}; call(G.clamp42_5211, undefined, t260490, uint32_t(1)); }))); }); f4795(x_103079, t260496, Value(t260497), t260498, w_103080, t260499, ({ const Value t260494 = S37_103114; Value t260493 = get(t260494, NM(299), SITE(172136)); if (!truthy(t260493)) { t260493 = ({ const Value t260495[] = {x_103079, get(S37_103114, NM(37), SITE(172138))}; call(G.wideOf_5221, undefined, t260495, uint32_t(2)); }); set(t260494, NM(299), t260493, SITE(172137)); } t260493; })); }); set(self, NM(82), t260500, SITE(172139)); t260500; });
}
}
return undefined;
}
// hang 163765
Value w19480(const Call& c) { (void)c;   const Value P14_103084 = c.fn->held_()[0]; const Value p_103103 = c.fn->held_()[1]; const Value X_103104 = c.fn->held_()[2]; const Value B12_103102 = c.fn->held_()[3]; const Value k_103085 = c.fn->held_()[4];  Value id_103115 = c[0]; Value f3_103116 = c[1]; 
Value q2_103117 = element(get(P14_103084, NM(53), SITE(172140)), id_103115);
if (truthy(q2_103117)) {
(void)({ const Value t260501 = p_103103; ({ const Value t260502[] = {({ const Value t260503[] = {get(q2_103117, NM(7), SITE(172141))}; call(X_103104, undefined, t260503, uint32_t(1)); }), Value((num(B12_103102) - (num(get(q2_103117, NM(8), SITE(172142))) * num(k_103085)))), f3_103116}; invoke(t260501, NM(53), SITE(172143), t260502, uint32_t(3)); }); });
}
return undefined;
}
// function 163823
Value w19490(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103145 = c[0]; 
for (Walk t260524(get(G16_103093, NM(1702), SITE(172154))); t260524.next();) { Value m3_103146 = t260524.now();
(void)({ const Value t260525 = p2_103145; ({ const Value t260526[] = {m3_103146, Value(0.0), Value(function(w19491, "", 1, {Value(up6_103101), G16_103093}, 2))}; invoke(t260525, NM(431), SITE(172155), t260526, uint32_t(3)); }); });
}
return undefined;
}
// hens 165125
Value w19714(const Call& c) { Globals& G = *now_; (void)c;     Value p_103769 = c[0]; Value c2_103770 = c[1]; Value front6_103771 = c[2]; 
const Value t261996 = c2_103770; needObject(t261996); Value t_103772 = get(t261996, NM(122), SITE(173380)); Value T4_103773 = get(t261996, NM(830), SITE(173381));
(void)({ const Value t261997 = G.HENS_5318; ({ const Value t261998[] = {Value(function(w19715, "", 2, {T4_103773, t_103772, front6_103771, p_103769, c2_103770}, 2))}; invoke(t261997, NM(21), SITE(173382), t261998, uint32_t(1)); }); });
return undefined;
}
// end 165348
Value w19741(const Call& c) { (void)c;     Value l_103922 = c[0]; 
return ({ Value t262310 = get(({ const Value t262306 = l_103922; ({ const Value t262307[] = {Value((-1.0))}; invoke(t262306, NM(53), SITE(173527), t262307, uint32_t(1)); }); }), NM(235), SITE(173528)); add(t262310, Value((num(lengthOf(get(({ const Value t262308 = l_103922; ({ const Value t262309[] = {Value((-1.0))}; invoke(t262308, NM(53), SITE(173529), t262309, uint32_t(1)); }); }), NM(1385), SITE(173530)), SITE(173531))) / 2.0))); });
}
// posts 165404
Value w19748(const Call& c) { (void)c;     Value l_103960 = c[0]; 
return ({ const Value t262426 = l_103960; ({ const Value t262427[] = {Value(function(w19749, "", 1, {}, 2))}; invoke(t262426, NM(16), SITE(173598), t262427, uint32_t(1)); }); });
}
// function 165659
Value w19786(const Call& c) { (void)c;   Box* s2_104095 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_104095->v = Value(Jmod((num(s2_104095->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// label 165870
Value w19813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_104145 = ({ Value t263067; t263067 = ({ const Value t263068 = get(self, NM(2153), SITE(174064)); if (t263068.none()) goto L263066; ({ const Value t263069[] = {Value(function(w19814, "", 1, {self}, 2))}; invoke(t263068, NM(355), SITE(174065), t263069, uint32_t(1)); }); }); L263066: t263067; }); bool key7_104146 = ({ const bool t263074 = !!truthy(({ Value t263071; t263071 = get(({ const Value t263072 = get(self, NM(3526), SITE(174066)); const Value t263073 = get(t263072, NM(4004), SITE(174067)); if (t263073.none()) goto L263070; call(t263073, t263072, nullptr, uint32_t(0)); }), NM(442), SITE(174068)); L263070: t263071; })); set(self, NM(442), Value(t263074), SITE(174069)); t263074; });
for (Keys t263075(get(self, NM(3992), SITE(174070))); t263075.next();) { Value id_104148 = t263075.now();
{
(void)({ const Value t263076 = element(get(self, NM(3992), SITE(174071)), id_104148); ({ const Value t263077[] = {TX(4854), Value(toStr(Value(equal(id_104148, get(self, NM(101), SITE(174072))))))}; invoke(t263076, NM(2356), SITE(174073), t263077, uint32_t(2)); }); });
(void)({ const Value t263078 = get(element(get(self, NM(3992), SITE(174074)), id_104148), NM(18), SITE(174075)); ({ const Value t263079[] = {TX(2415), Value(equal(id_104148, ({ const Value t263080 = get(self, NM(101), SITE(174076)); truthy(t263080) ? t263080 : get(self, NM(1271), SITE(174077)); })))}; invoke(t263078, NM(19), SITE(174078), t263079, uint32_t(2)); }); });
}
}
(void)({ const Value t263081 = get(get(self, NM(82), SITE(174079)), NM(18), SITE(174080)); ({ const Value t263082[] = {TX(17045), Value(!!truthy(get(self, NM(101), SITE(174081))))}; invoke(t263081, NM(19), SITE(174082), t263082, uint32_t(2)); }); });
(void)({ const Value t263083 = get(get(self, NM(82), SITE(174083)), NM(18), SITE(174084)); ({ const Value t263084[] = {TX(16778), Value(((!!truthy(get(self, NM(101), SITE(174085))) && !truthy(get(self, NM(523), SITE(174086)))) && ({ Value t263086 = get(self, NM(122), SITE(174087)); less(t263086, ({ Value t263085 = G.END_5350; element(t263085, get(self, NM(101), SITE(174088))); }), 0); })))}; invoke(t263083, NM(19), SITE(174089), t263084, uint32_t(2)); }); });
(void)({ Value t263094 = get(self, NM(2088), SITE(174094)); ({ const Value t263093 = (truthy(s2_104145) ? glue({TX(17046), ({ const Value t263092 = ({ Value t263088; t263088 = ({ const Value t263089 = get(self, NM(3526), SITE(174090)); const Value t263090 = get(t263089, NM(230), SITE(174091)); if (t263090.none()) goto L263087; ({ const Value t263091[] = {get(s2_104145, NM(37), SITE(174092))}; call(t263090, t263089, t263091, uint32_t(1)); }); }); L263087: t263088; }); !t263092.none() ? t263092 : get(s2_104145, NM(37), SITE(174093)); }), TX(17047), (key7_104146 ? TX(17048) : TX(17049)), TX(17050)}) : glue({TX(17051), (key7_104146 ? TX(17048) : TX(17049)), TX(17052)})); set(t263094, NM(2351), t263093, SITE(174095)); t263093; }); });
return undefined;
}
// function 166735
Value w19920(const Call& c) { (void)c;     Value a2_104668 = c[0]; Value b_104669 = c[1]; 
return Value(({ Value t264337 = element(a2_104668, 0.0); (num(t264337) - num(element(b_104669, 0.0))); }));
}
// count 166748
Value w19922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 168125
Value w20113(const Call& c) { (void)c;   const Value c2_105417 = c.fn->held_()[0];  Value x_105420 = c[0]; Value k_105421 = c[1]; 
return ({ const Value t266258 = x_105420; ({ const Value t266259[] = {c2_105417, Value(((-num(get(c2_105417, NM(27), SITE(176266)))) / 2.0)), Value(({ double t266260 = (-num(get(c2_105417, NM(40), SITE(176267)))); (t266260 + (0.06 * num(k_105421))); }))}; invoke(t266258, NM(46), SITE(176268), t266259, uint32_t(3)); }); });
}
// back 168174
Value w20121(const Call& c) { Globals& G = *now_; (void)c;     Value p_105439 = c[0]; Value w_105440 = c[1]; Value h4_105441 = c[2]; 
return ({ const Value t266291[] = {p_105439, w_105440, h4_105441, made(SHAPE(2746), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5439, undefined, t266291, uint32_t(4)); });
}
// back 168714
Value w20213(const Call& c) { Globals& G = *now_; (void)c;     Value p_105666 = c[0]; 
(void)({ const Value t267014[] = {p_105666, Value(1.5), Value(0.42)}; call(G.board8_5445, undefined, t267014, uint32_t(3)); });
(void)({ const Value t267015 = p_105666; ({ const Value t267016[] = {Value(0.115), Value(0.3), Value(function(w20214, "", 1, {}, 2))}; invoke(t267015, NM(431), SITE(176522), t267016, uint32_t(3)); }); });
return undefined;
}
// hold 168812
Value w20233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t267149 = ({ const Value t267147 = ({ const Value t267146 = get(self, NM(217), SITE(176593)); !truthy(t267146) ? t267146 : get(get(self, NM(82), SITE(176594)), NM(1856), SITE(176595)); }); !truthy(t267147) ? t267147 : get(get(self, NM(128), SITE(176596)), NM(3515), SITE(176597)); }); !truthy(t267149) ? t267149 : Value((!truthy(get(self, NM(88), SITE(176598))) || ({ Value t267148 = get(self, NM(4), SITE(176599)); !equal(t267148, get(get(self, NM(128), SITE(176600)), NM(3515), SITE(176601))); }))); }))) {
{
(void)({ const Value t267150 = get(get(self, NM(128), SITE(176602)), NM(3515), SITE(176603)); set(self, NM(4), t267150, SITE(176604)); t267150; });
(void)({ const Value t267151 = global(NM(1112), SITE(176605)); set(self, NM(2591), t267151, SITE(176606)); t267151; });
(void)({ const Value t267152 = null; set(self, NM(88), t267152, SITE(176607)); t267152; });
(void)({ const Value t267153 = self; invoke(t267153, NM(307), SITE(176608), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 169210
Value w20262(const Call& c) { (void)c;   const Value a2_105856 = c.fn->held_()[0]; const Value h4_105859 = c.fn->held_()[1]; const Value b_105857 = c.fn->held_()[2]; const Value y_105858 = c.fn->held_()[3];  Value p2_105861 = c[0]; 
(void)({ const Value t267386 = TX(17563); set(get(p2_105861, NM(7), SITE(176768)), NM(158), t267386, SITE(176769)); t267386; });
(void)({ Value t267390 = get(p2_105861, NM(7), SITE(176771)); ({ const Value t267389 = ({ const Value t267387 = p2_105861; ({ const Value t267388[] = {Value(0.008)}; invoke(t267387, NM(4), SITE(176770), t267388, uint32_t(1)); }); }); set(t267390, NM(162), t267389, SITE(176772)); t267389; }); });
(void)({ const Value t267391 = get(p2_105861, NM(7), SITE(176773)); invoke(t267391, NM(159), SITE(176774), nullptr, uint32_t(0)); });
{ double x_105862 = (num(a2_105856) - num(h4_105859));
for (; less(Value(x_105862), b_105857, 0); (void)(x_105862 = (x_105862 + 0.11))) {
{
(void)({ const Value t267393 = get(p2_105861, NM(7), SITE(176775)); ({ const Value t267394[] = {Value(x_105862), y_105858}; invoke(t267393, NM(166), SITE(176776), t267394, uint32_t(2)); }); });
(void)({ const Value t267395 = get(p2_105861, NM(7), SITE(176777)); ({ const Value t267396[] = {add(Value(x_105862), h4_105859), add(y_105858, h4_105859)}; invoke(t267395, NM(165), SITE(176778), t267396, uint32_t(2)); }); });
(void)({ const Value t267397 = get(p2_105861, NM(7), SITE(176779)); ({ const Value t267398[] = {add(Value(x_105862), h4_105859), y_105858}; invoke(t267397, NM(166), SITE(176780), t267398, uint32_t(2)); }); });
(void)({ const Value t267399 = get(p2_105861, NM(7), SITE(176781)); ({ const Value t267400[] = {Value(x_105862), add(y_105858, h4_105859)}; invoke(t267399, NM(165), SITE(176782), t267400, uint32_t(2)); }); });
}
} }
(void)({ const Value t267401 = get(p2_105861, NM(7), SITE(176783)); invoke(t267401, NM(163), SITE(176784), nullptr, uint32_t(0)); });
return undefined;
}
// live 169486
Value w20312(const Call& c) { Globals& G = *now_; (void)c;   const Value o_106036 = c.fn->held_()[0];  Value p_106040 = c[0]; Value t_106041 = c[1]; Value q2_106042 = c[2]; 
if (truthy(({ const Value t267805 = q2_106042; ({ const Value t267806[] = {TX(2451)}; invoke(t267805, NM(57), SITE(176990), t267806, uint32_t(1)); }); }))) {
(void)({ const Value t267807 = q2_106042; ({ const Value t267808[] = {p_106040, t_106041, TX(2451), Value(1.2), made(SHAPE(551), {TX(60)})}; invoke(t267807, NM(1977), SITE(176991), t267808, uint32_t(5)); }); });
}
(void)({ const Value t267809 = q2_106042; ({ const Value t267810[] = {p_106040, t_106041, TX(2453), Value(3.55), made(SHAPE(1038), {TX(4693), Value(1.0)})}; invoke(t267809, NM(1977), SITE(176992), t267810, uint32_t(5)); }); });
if (truthy(get(o_106036, NM(930), SITE(176993)))) {
{
(void)({ const Value t267811 = o_106036; ({ const Value t267812[] = {p_106040, t_106041, q2_106042}; invoke(t267811, NM(930), SITE(176994), t267812, uint32_t(3)); }); });
}
}
(void)({ const Value t267813[] = {p_106040, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5484, undefined, t267813, uint32_t(5)); });
(void)({ const Value t267814[] = {p_106040, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5484, undefined, t267814, uint32_t(5)); });
if (truthy(get(o_106036, NM(790), SITE(176995)))) {
(void)({ const Value t267815 = o_106036; ({ const Value t267816[] = {p_106040, t_106041, q2_106042}; invoke(t267815, NM(790), SITE(176996), t267816, uint32_t(3)); }); });
}
return undefined;
}
// function 170325
Value w20458(const Call& c) { (void)c;   const Value p_106375 = c.fn->held_()[0]; const Value C5_106380 = c.fn->held_()[1]; const Value q3_106377 = c.fn->held_()[2]; const Value t_106376 = c.fn->held_()[3]; const Value back5_106378 = c.fn->held_()[4];  Value who4_106383 = c[0]; Value i_106384 = c[1]; 
(void)({ const Value t269000 = p_106375; ({ const Value t269001[] = {Value((num(f20457(i_106384, back5_106378)) - 0.03)), Value(0.16), Value(function(w20459, "", 1, {i_106384, C5_106380}, 2))}; invoke(t269000, NM(431), SITE(177495), t269001, uint32_t(3)); }); });
(void)({ const Value t269002 = q3_106377; ({ const Value t269003[] = {p_106375, t_106376, who4_106383, f20457(i_106384, back5_106378), ({ Obj* t269004 = object(6); t269004->put(NM(114), Value((truthy(Jmod(num(i_106384), 2.0)) ? (-1.0) : 1.0))); t269004->put(NM(538), Value(1.0)); t269004->put(NM(113), ({ Value t269005 = listed({TX(1009), TX(1166), TX(1010)}); element(t269005, Jmod(num(i_106384), 3.0)); })); copyInto(t269004, (truthy(Jmod(num(i_106384), 3.0)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t269004->put(NM(1682), Value(1.0)); t269004->put(NM(315), Value(0.0)); Value{t269004}; }), Value(0.16)}; invoke(t269002, NM(1977), SITE(177496), t269003, uint32_t(6)); }); });
return undefined;
}
// function 170536
Value w20492(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106495 = c.fn->held_()[0];  Value p_106496 = c[0]; Value w_106497 = c[1]; Value h4_106498 = c[2]; 
(void)({ const Value t269207[] = {p_106496, w_106497, h4_106498, ({ Obj* t269208 = object(3); t269208->put(NM(8), Value(0.3)); t269208->put(NM(135), Value(0.34)); copyInto(t269208, (equal(get(q2_106495, NM(919), SITE(177598)), TX(2957)) ? made(SHAPE(2828), {listed({TX(17857), TX(17858)}), TX(17859)}) : made(SHAPE(2829), {listed({TX(17860), TX(17861)}), listed({TX(17862), TX(17863)}), TX(17864), TX(17865), TX(17866), listed({Value(0.86), Value(0.1)})}))); Value{t269208}; })}; call(G.FAR13_5519, undefined, t269207, uint32_t(4)); });
return undefined;
}
// function 170900
Value w20573(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106754 = c[0]; 
(void)({ const Value t269846 = p3_106754; ({ const Value t269847[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(16859), G.INK21_5468, Value(0.003)}; invoke(t269846, NM(221), SITE(177899), t269847, uint32_t(4)); }); });
(void)({ const Value t269848 = p3_106754; ({ const Value t269849[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1661), Value(0.012)}; invoke(t269848, NM(255), SITE(177900), t269849, uint32_t(3)); }); });
return undefined;
}
// busy 171298
Value w20656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(217), SITE(178172))) && !truthy(get(self, NM(1729), SITE(178173)))) && !truthy(get(self, NM(523), SITE(178174)))) && less(get(self, NM(1864), SITE(178175)), Value(45.0), 0)));
}
// function 171631
Value w20700(const Call& c) { (void)c;   const Value k_107128 = c.fn->held_()[0];  Value c3_107130 = c[0]; 
return Value(equal(get(c3_107130, NM(135), SITE(178713)), k_107128));
}
// low8 171738
Value w20719(const Call& c) { (void)c;     Value v_107153 = c[0]; 
return (less(v_107153, Value(15.0), 0) ? TX(2743) : (less(v_107153, Value(38.0), 0) ? TX(180) : TX(2)));
}
// function 172155
Value w20788(const Call& c) { (void)c;     Value a2_107277 = c[0]; Value q2_107278 = c[1]; 
return add(a2_107277, element(q2_107278, 1.0));
}
// main 172191
Value w20800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107307 = c[0]; Value t271766 = c[1]; if (t271766.undef()) t271766 = TX(2); Value small11_107308 = t271766; 
if (!truthy(c2_107307)) {
return TX(2);
}
double n3_107309 = (num(({ const Value t271767 = get(self, NM(74), SITE(179638)); ({ const Value t271768[] = {c2_107307}; invoke(t271767, NM(2), SITE(179639), t271768, uint32_t(1)); }); })) - 1.0);
return glue({TX(18192), Value(n3_107309), TX(13926), (truthy(get(c2_107307, NM(854), SITE(179640))) ? TX(13927) : TX(2)), TX(13933), ({ const Value t271769[] = {get(c2_107307, NM(1954), SITE(179641))}; call(G.h3_5544, undefined, t271769, uint32_t(1)); }), (truthy(({ const Value t271771[] = {c2_107307}; call(G.sum4_5547, undefined, t271771, uint32_t(1)); })) ? glue({TX(18193), ({ const Value t271770[] = {c2_107307}; call(G.sum4_5547, undefined, t271770, uint32_t(1)); }), TX(4801)}) : TX(2)), (truthy(({ const Value t271774 = get(c2_107307, NM(854), SITE(179643)); truthy(t271774) ? t271774 : small11_107308; })) ? glue({TX(18094), ({ const Value t271772[] = {({ const Value t271773 = get(c2_107307, NM(854), SITE(179642)); truthy(t271773) ? t271773 : small11_107308; })}; call(G.h3_5544, undefined, t271772, uint32_t(1)); }), TX(18080)}) : TX(2)), TX(4841)});
}
// function 172273
Value w20844(const Call& c) { (void)c;   const Value main_107374 = c.fn->held_()[0]; const Value home2_107377 = c.fn->held_()[1];  Value c2_107398 = c[0]; 
return Value((!equal(c2_107398, main_107374) && !equal(c2_107398, home2_107377)));
}
// pull 173630
Value w21031(const Call& c) { Globals& G = *now_; (void)c;     Value v_107728 = c[0]; 
(void)(G.drawn_5695 = v_107728);
if ((less(v_107728, Value(0.3), 1) && !G.pulled_5678)) {
{
(void)(G.pulled_5678 = true);
(void)(G.handAt_5674 = ({ const Value t273463 = global(NM(1028), SITE(181309)); invoke(t273463, NM(939), SITE(181310), nullptr, uint32_t(0)); }));
(void)(G.wasSet_5679 = G.handOn_5673);
}
} else {
if ((less(v_107728, Value(0.3), 2) && G.pulled_5678)) {
{
(void)(G.pulled_5678 = false);
if ((G.handSelf_5676 && !truthy(G.wasSet_5679))) {
return undefined;
}
(void)(G.handSelf_5676 = false);
}
}
}
if (truthy(({ const bool t273464 = G.handSelf_5676; !t273464 ? Value(t273464) : G.handOn_5673; }))) {
return undefined;
}
(void)(G.handOn_5673 = Value(less(v_107728, Value(0.0), 1)));
(void)({ const Value t273465 = G.host3_5565; ({ const Value t273466[] = {TX(2732), made(SHAPE(1052), {Value(70.0), v_107728})}; invoke(t273465, NM(2318), SITE(181311), t273466, uint32_t(2)); }); });
return undefined;
}
// down4 173827
Value w21070(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273626 = true; set(G.S36_5584, NM(1722), Value(t273626), SITE(181439)); t273626; });
if (truthy(({ const Value t273628 = ({ const Value t273627 = get(G.S36_5584, NM(1748), SITE(181440)); !truthy(t273627) ? t273627 : Value(equal(get(get(G.host3_5565, NM(939), SITE(181441)), NM(35), SITE(181442)), Value(0.0))); }); !truthy(t273628) ? t273628 : Value(!truthy(get(get(G.host3_5565, NM(939), SITE(181443)), NM(2387), SITE(181444)))); }))) {
return (truthy(({ const Value t273631[] = {get(G.host3_5565, NM(939), SITE(181447))}; call(G.noBack_5735, undefined, t273631, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_5565, NM(939), SITE(181445)), NM(1830), SITE(181446)), Value(5.0), 0) ? ({ const Value t273629[] = {Value(true)}; call(G.walk4_5733, undefined, t273629, uint32_t(1)); }) : ({ const Value t273630[] = {TX(18486), TX(4967), Value(1500.0)}; call(G.say3_6976, undefined, t273630, uint32_t(3)); })));
}
(void)({ const Value t273632 = G.host3_5565; ({ const Value t273633[] = {TX(4889), made(SHAPE(61), {Value((-1.0))})}; invoke(t273632, NM(2318), SITE(181448), t273633, uint32_t(2)); }); });
return undefined;
}
// muchKey 173987
Value w21107(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(322), SITE(181613)), TX(2787)) ? TX(18499) : (equal(get(G.S36_5584, NM(322), SITE(181612)), TX(38)) ? TX(18500) : TX(2)));
}
// padRow 174268
Value w21176(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107874 = c[0]; 
return ({ const Value t274145 = ({ const Value t274143 = element(G.PLACES5_4552, side7_107874); ({ const Value t274144[] = {Value(function(w21177, "", 1, {}, 2))}; invoke(t274143, NM(16), SITE(181999), t274144, uint32_t(1)); }); }); ({ const Value t274146[] = {TX(2)}; invoke(t274145, NM(17), SITE(182000), t274146, uint32_t(1)); }); });
}
// controls 174357
Value w21207(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274333[] = {made(SHAPE(2905), {({ Obj* t274334 = object(2); copyInto(t274334, G.CONTROLS_5582); copyInto(t274334, ({ const Value t274335[] = {get(G.S36_5584, NM(2360), SITE(182128)), G.TOUCH_5819}; call(G.only_5820, undefined, t274335, uint32_t(2)); })); Value{t274334}; })})}; call(G.put5_5816, undefined, t274333, uint32_t(1)); });
(void)({ const Value t274336 = G.store4_4339; ({ const Value t274337[] = {TX(93), Value(object())}; invoke(t274336, NM(179), SITE(182129), t274337, uint32_t(2)); }); });
(void)f6079();
(void)f6060();
return undefined;
}
// function 174367
Value w21222(const Call& c) { Globals& G = *now_; (void)c;     Value k_107926 = c[0]; 
return Value(({ Value t274391 = element(get(G.S36_5584, NM(2360), SITE(182196)), k_107926); equal(t274391, element(G.CONTROLS_5582, k_107926)); }));
}
// function 174625
Value w21247(const Call& c) { (void)c;      
return f6061(TX(3025), undefined);
}
// tank 174735
Value w21259(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5584, NM(930), SITE(182442)), NM(518), SITE(182443)), NM(288), SITE(182444));
}
// function 175177
Value w21364(const Call& c) { Globals& G = *now_; (void)c;     Value v_108034 = c[0]; Value ix_108035 = c[1]; Value nr_108036 = c[2]; 
if ((Jmod(num(nr_108036), 2.0) == 0.0)) {
(void)({ const Value t274972 = G.traces_5573; ({ const Value t274973[] = {v_108034, ix_108035, Value(equal(get(G.S36_5584, NM(1019), SITE(182672)), TX(2201)))}; invoke(t274972, NM(2), SITE(182673), t274973, uint32_t(3)); }); });
}
Value t_108037 = element(v_108034, get(ix_108035, NM(122), SITE(182674))); Value k_108038 = element(v_108034, get(ix_108035, NM(1830), SITE(182675))); double goal_108039 = (less(get(G.U_21, NM(135), SITE(182676)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_108037, get(G.trip2_5866, NM(122), SITE(182677)), 0)) {
(void)({ const double t274974 = 0.0; set(G.trip2_5866, NM(1138), Value(t274974), SITE(182678)); t274974; });
}
if (less(k_108038, Value(1.0), 0)) {
{
(void)({ const double t274975 = 0.0; set(G.trip2_5866, NM(1138), Value(t274975), SITE(182679)); t274975; });
(void)({ const double t274976 = 0.0; set(G.trip2_5866, NM(13), Value(t274976), SITE(182680)); t274976; });
}
} else {
{
if (!truthy(get(G.trip2_5866, NM(1138), SITE(182681)))) {
{
(void)({ const Value t274977 = t_108037; set(G.trip2_5866, NM(1138), t274977, SITE(182682)); t274977; });
(void)({ const Value t274978 = null; set(G.trip2_5866, NM(939), t274978, SITE(182683)); t274978; });
}
}
if ((looseEqual(get(G.trip2_5866, NM(939), SITE(182684)), null) && less(k_108038, Value(goal_108039), 3))) {
(void)({ Value t274984 = G.trip2_5866; ({ const double t274983 = ({ Value t274982 = (less(get(G.trip2_5866, NM(135), SITE(182689)), Value(goal_108039), 0) ? ({ Value t274981 = get(G.trip2_5866, NM(122), SITE(182685)); add(t274981, Value(({ double t274980 = ({ double t274979 = (num(t_108037) - num(get(G.trip2_5866, NM(122), SITE(182686)))); (t274979 * (goal_108039 - num(get(G.trip2_5866, NM(135), SITE(182687))))); }); (t274980 / Jmax(0.001, (num(k_108038) - num(get(G.trip2_5866, NM(135), SITE(182688)))))); }))); }) : t_108037); (num(t274982) - num(get(G.trip2_5866, NM(1138), SITE(182690)))); }); set(t274984, NM(939), Value(t274983), SITE(182691)); t274983; }); });
}
(void)({ Value t274986 = G.trip2_5866; ({ const double t274985 = Jmax(num(get(G.trip2_5866, NM(13), SITE(182692))), num(k_108038)); set(t274986, NM(13), Value(t274985), SITE(182693)); t274985; }); });
}
}
(void)({ const Value t274987 = t_108037; set(G.trip2_5866, NM(122), t274987, SITE(182694)); t274987; });
(void)({ const Value t274988 = k_108038; set(G.trip2_5866, NM(135), t274988, SITE(182695)); t274988; });
return undefined;
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f38, "townfolk.js:37 put6"},
{(const void*)f72, "shadows.js:17 profile"},
{(const void*)w109, "mould.js:22 moveTo"},
{(const void*)w201, "germanyview.js:109 function"},
{(const void*)w570, "figure.js:207 pretzel"},
{(const void*)w617, "figure.js:212 cuffs"},
{(const void*)f696, "fauna.js:276 R3"},
{(const void*)w728, "wildkin.js:100 function"},
{(const void*)w975, "stationlocal.js:94 function"},
{(const void*)w1158, "stationwild.js:39 function"},
{(const void*)g1180, "stationwild.js:50 function"}, {(const void*)w1180, "stationwild.js:50 function"},
{(const void*)g1211, "stationwild.js:59 function"}, {(const void*)w1211, "stationwild.js:59 function"},
{(const void*)w1221, "stationwild.js:61 function"},
{(const void*)w1278, "stationrest.js:58 function"},
{(const void*)g1385, "stationplays.js:40 bought"}, {(const void*)w1385, "stationplays.js:40 bought"},
{(const void*)w1397, "stationmoon.js:16 function"},
{(const void*)f1464, "stationway.js:19 put6"},
{(const void*)w1486, "stationlife.js:233 function"},
{(const void*)w1489, "stationlife.js:236 function"},
{(const void*)w1531, "carforms.js:384 function"},
{(const void*)f1692, "carart.js:1478 lens5"},
{(const void*)f1749, "weather.js:205 fromReport"},
{(const void*)w1859, "roadpaint.js:41 function"},
{(const void*)f1894, "roadpaint.js:71 mid5"}, {(const void*)w1894, "roadpaint.js:71 mid5"},
{(const void*)w1944, "light.js:115 function"},
{(const void*)f2028, "roadview.js:379 fronts14"}, {(const void*)w2028, "roadview.js:379 fronts14"},
{(const void*)f2082, "roadview.js:481 littles13"},
{(const void*)f2106, "roadview.js:520 dust2"}, {(const void*)w2106, "roadview.js:520 dust2"},
{(const void*)f2147, "roadview.js:611 lift6"},
{(const void*)f2197, "roadview.js:719 curb2"},
{(const void*)f2261, "roadview.js:258 signAt"},
{(const void*)w2312, "roadview.js:576 function"},
{(const void*)w2333, "roadview.js:763 function"},
{(const void*)w2357, "roadview.js:812 function"},
{(const void*)w2384, "alpsland.js:73 function"},
{(const void*)f2677, "stalls.js:43 sack2"},
{(const void*)f2782, "asiaplaces.js:32 plume"},
{(const void*)f2815, "asiaplaces.js:104 r"}, {(const void*)w2815, "asiaplaces.js:104 r"},
{(const void*)w2845, "africaplaces.js:45 function"},
{(const void*)f3004, "moonlock.js:42 stop2"},
{(const void*)f3055, "mooncity.js:42 y"},
{(const void*)w3081, "mooncity.js:82 function"},
{(const void*)w3097, "mooncity.js:107 function"},
{(const void*)f3173, "mooncity.js:180 t"},
{(const void*)f3178, "mooncity.js:185 y"},
{(const void*)w3418, "japantokyo.js:15 function"},
{(const void*)w3483, "japantokyo.js:161 function"},
{(const void*)f3548, "japantowns.js:19 pagoda"},
{(const void*)f3655, "coarse.js:13 h4"},
{(const void*)f3691, "coarse.js:81 base10"},
{(const void*)w3706, "gallery.js:17 function"},
{(const void*)w3790, "bridges.js:40 function"},
{(const void*)f3877, "mend.js:18 over21"},
{(const void*)w3888, "mend.js:23 function"},
{(const void*)w4067, "houses.js:13 function"},
{(const void*)f4182, "meet.js:61 p"},
{(const void*)f4196, "meet.js:35 h4"},
{(const void*)f4209, "meet.js:97 roam2"}, {(const void*)w4209, "meet.js:97 roam2"},
{(const void*)f4282, "cliffs.js:15 X"},
{(const void*)f4294, "wetland.js:24 W8"},
{(const void*)w4340, "skin.js:22 function"},
{(const void*)w4520, "solid.js:131 function"},
{(const void*)w4537, "solid.js:142 function"},
{(const void*)f4541, "solid.js:148 sit2"},
{(const void*)f4596, "traffic.js:376 stack2"},
{(const void*)w4633, "out.js:83 function"},
{(const void*)f4648, "moonview.js:27 moonFolk"},
{(const void*)w4662, "gl.js:246 function"},
{(const void*)w4666, "rear.js:25 function"},
{(const void*)w4718, "crash.js:128 sheet7"},
{(const void*)w4749, "order.js:10 function"},
{(const void*)f4799, "echo.js:9 echo"},
{(const void*)w4830, "builder.js:90 function"},
{(const void*)w4888, "builder.js:45 begin"},
{(const void*)w4912, "builder.js:69 ok"},
{(const void*)f5223, "shopcal.js:10 floor9"},
{(const void*)w5292, "shoprudy.js:50 function"},
{(const void*)f5449, "shopdrive.js:36 inG"},
{(const void*)w5631, "shopshed.js:201 fx"},
{(const void*)f5647, "shopshed.js:222 smells"}, {(const void*)w5647, "shopshed.js:222 smells"},
{(const void*)w5750, "shoppaint.js:44 view"},
{(const void*)w5752, "shoppaint.js:47 function"},
{(const void*)w5992, "storynear.js:75 function"},
{(const void*)f6083, "main.js:524 text"},
{(const void*)w6305, "dials2.js:110 function"},
{(const void*)w6338, "dials2.js:208 function"},
{(const void*)w6341, "dials2.js:218 function"},
{(const void*)w6350, "dials2.js:235 back"},
{(const void*)w6457, "dials.js:36 constructor"},
{(const void*)w6504, "dials.js:122 lamp"},
{(const void*)w6552, "dials.js:189 back"},
{(const void*)w6569, "dials.js:229 live"},
{(const void*)w6717, "dials.js:492 unit"},
{(const void*)w6727, "dials.js:523 function"},
{(const void*)w6740, "dials.js:558 spoken"},
{(const void*)w6763, "clocks.js:16 v"},
{(const void*)w6817, "clocks.js:208 core"},
{(const void*)w6861, "clocks.js:268 function"},
{(const void*)w6900, "report.js:17 function"},
{(const void*)w6993, "motion.js:47 step"},
{(const void*)w7019, "shelter.js:17 noon"},
{(const void*)w7046, "trains.js:7 n"},
{(const void*)w7215, "germanchurches.js:23 function"},
{(const void*)w7388, "alpsview.js:156 cairn"},
{(const void*)w7624, "germanylittles.js:56 brassband"},
{(const void*)w7640, "germanylittles.js:87 fleamarket"},
{(const void*)w7732, "roadcars.js:86 bags"},
{(const void*)w7781, "roadfast.js:20 function"},
{(const void*)w7810, "roadfast.js:77 function"},
{(const void*)w7943, "roadhand.js:67 late"},
{(const void*)w7972, "roadround.js:28 past"},
{(const void*)w7991, "traffic.js:29 function"},
{(const void*)w8051, "figure.js:20 point"},
{(const void*)w8339, "stationroom.js:52 function"},
{(const void*)w8377, "roadstop.js:127 function"},
{(const void*)w8457, "stationwild.js:4 door"},
{(const void*)w8474, "stationrest.js:37 truck"},
{(const void*)g8509, "stationplays.js:86 roll4"}, {(const void*)w8509, "stationplays.js:86 roll4"},
{(const void*)w8701, "stationlife.js:177 function"},
{(const void*)w8788, "stationlife.js:262 hat"},
{(const void*)w8907, "paint.js:76 draw"},
{(const void*)w9158, "roadage.js:116 function"},
{(const void*)w9200, "cloudpaint.js:11 function"},
{(const void*)w9247, "cloudpaint.js:173 st"},
{(const void*)w9406, "wild.js:136 function"},
{(const void*)w9489, "shopthings.js:16 P22"},
{(const void*)w9532, "shopthings.js:87 silencer"},
{(const void*)w9557, "shopthings.js:114 function"},
{(const void*)w9735, "stills.js:23 old"},
{(const void*)w9738, "stills.js:32 function"},
{(const void*)w9740, "roadview.js:40 constructor"},
{(const void*)w9825, "alpssights.js:35 r"},
{(const void*)w9909, "alpsvillage.js:67 coaster"},
{(const void*)w9930, "alpsland.js:9 crag"},
{(const void*)f9938, "alpsland.js:17 mat5"}, {(const void*)w9938, "alpsland.js:17 mat5"},
{(const void*)f9958, "alpsland.js:36 high4"},
{(const void*)f9960, "alpsland.js:37 up6"},
{(const void*)w10031, "alpslittles.js:45 wrestling"},
{(const void*)w10075, "alps.js:65 cypress"},
{(const void*)w10187, "nevadaview.js:251 rider4"},
{(const void*)w10229, "nevadaview.js:294 shoetree"},
{(const void*)w10264, "nevadaland.js:17 badlands"},
{(const void*)w10305, "nevadaland.js:125 function"},
{(const void*)w10407, "nevadasights.js:36 function"},
{(const void*)w10471, "nevadasights.js:112 function"},
{(const void*)w10473, "nevadasights.js:114 stonepier"},
{(const void*)w10516, "nevadasights.js:159 function"},
{(const void*)w10530, "nevadalittles.js:12 day7"},
{(const void*)w10587, "nevadalittles.js:87 busker"},
{(const void*)w10606, "nevadalittles.js:109 oldwreck"},
{(const void*)f10629, "nevadalittles.js:134 R3"},
{(const void*)w10647, "nevadalittles.js:155 ranger"},
{(const void*)w10738, "nevadacity.js:146 LIGHTS"},
{(const void*)w10777, "africaplants.js:19 gum"},
{(const void*)w10938, "africalittles.js:98 function"},
{(const void*)w10961, "africaview.js:26 function"},
{(const void*)w11067, "stalls.js:42 K_"},
{(const void*)w11085, "africamarket.js:19 plastic"},
{(const void*)w11270, "asiaview.js:332 egrets"},
{(const void*)w11276, "asiaview.js:342 elephant"},
{(const void*)w11346, "asiaplaces.js:168 function"},
{(const void*)f11348, "asiaplaces.js:170 roof4"},
{(const void*)w11368, "asiaplaces.js:193 greattemple"},
{(const void*)w11511, "africaplaces.js:188 function"},
{(const void*)w11594, "africa.js:114 species"},
{(const void*)w11646, "asiabazaar.js:32 function"},
{(const void*)w11666, "asiabazaar.js:56 fronts10"},
{(const void*)w11688, "asia.js:5 night5"},
{(const void*)w11703, "asia.js:24 function"},
{(const void*)w11763, "floridaview.js:31 seagrape"},
{(const void*)w11841, "floridaview.js:214 function"},
{(const void*)w11858, "floridaview.js:237 dolphins"},
{(const void*)w11887, "floridaview.js:267 whitebirds"},
{(const void*)w11906, "floridaview.js:287 cropduster"},
{(const void*)w11952, "floridaplaces.js:40 springs"},
{(const void*)w11978, "floridaplaces.js:161 function"},
{(const void*)w11984, "floridaplaces.js:167 wallart"},
{(const void*)w12025, "floridaplaces.js:209 function"},
{(const void*)w12102, "floridaplaces.js:290 blackbear"},
{(const void*)w12172, "florida.js:64 species"},
{(const void*)w12267, "moonstamp.js:34 dpr"},
{(const void*)w12336, "moontown.js:53 stall"},
{(const void*)w12366, "moontown.js:86 catch"},
{(const void*)w12373, "moontown.js:95 frisbee"},
{(const void*)w12410, "mooncity.js:15 function"},
{(const void*)w12518, "moonlockview.js:118 css"},
{(const void*)f12580, "moonstation.js:71 mat5"}, {(const void*)w12580, "moonstation.js:71 mat5"},
{(const void*)w12707, "japankit.js:20 function"},
{(const void*)w12842, "japansights.js:12 trees"},
{(const void*)w12902, "japanplaces.js:66 trawlers"},
{(const void*)w12913, "japanplaces.js:76 function"},
{(const void*)w12941, "japanroad.js:27 veil3"},
{(const void*)w13017, "japanlittles.js:97 koi"},
{(const void*)w13061, "japanlittles.js:143 steamvent"},
{(const void*)w13158, "track.js:39 atanh"},
{(const void*)w13191, "stamps.js:41 sheetOf"},
{(const void*)w13209, "coarse.js:9 dryOf"},
{(const void*)w13269, "portal.js:6 dim3"},
{(const void*)w13278, "borewall.js:4 mixc7"},
{(const void*)w13287, "sites.js:15 function"},
{(const void*)w13526, "moon.js:23 function"},
{(const void*)w13613, "moon.js:112 function"},
{(const void*)w13747, "moon.js:186 constructor"},
{(const void*)w13807, "form3.js:47 make4"},
{(const void*)w13833, "houses.js:8 read3"},
{(const void*)w13963, "scene.js:53 calm"},
{(const void*)f14000, "scene.js:104 at14"}, {(const void*)w14000, "scene.js:104 at14"},
{(const void*)f14048, "scene.js:131 o"},
{(const void*)w14087, "scene.js:166 function"},
{(const void*)f14115, "scene.js:190 w"},
{(const void*)w14129, "scene.js:198 function"},
{(const void*)w14134, "scene.js:214 hang"},
{(const void*)f14217, "scene.js:326 pt"},
{(const void*)w14239, "sky.js:28 reset"},
{(const void*)w14240, "sky.js:30 size"},
{(const void*)w14355, "traffic.js:105 back"},
{(const void*)w14360, "traffic.js:115 beam"},
{(const void*)w14500, "traffic.js:363 back"},
{(const void*)w14504, "traffic.js:367 nose"},
{(const void*)w14506, "traffic.js:371 back"},
{(const void*)w14530, "traffic.js:425 back"},
{(const void*)w14597, "traffic.js:535 arm"},
{(const void*)w14648, "traffic.js:629 moontail"},
{(const void*)w14721, "eight.js:123 front"},
{(const void*)f14774, "v12.js:70 vent6"},
{(const void*)w14776, "young.js:5 once2"},
{(const void*)w14842, "young.js:363 dash"},
{(const void*)w14864, "young.js:580 bonnet"},
{(const void*)w14950, "street.js:484 rear"},
{(const void*)w15000, "icons.js:299 dash"},
{(const void*)w15064, "cars3.js:125 front"},
{(const void*)w15071, "cars3.js:182 front"},
{(const void*)w15089, "cars3.js:357 front"},
{(const void*)w15127, "cars2.js:228 front"},
{(const void*)w15128, "cars2.js:246 bonnet"},
{(const void*)w15172, "groupc.js:203 draw"},
{(const void*)w15347, "mirror.js:10 constructor"},
{(const void*)w15373, "rules.js:41 stopsFor"},
{(const void*)f15417, "moonview.js:23 face4"},
{(const void*)w15420, "moonview.js:46 under"},
{(const void*)w15432, "moonview.js:61 function"},
{(const void*)w15441, "moonview.js:85 white"},
{(const void*)w15444, "moonview.js:88 rooms"},
{(const void*)w15633, "view.js:122 under_"},
{(const void*)w15742, "eight.js:73 door"},
{(const void*)w15838, "cab.js:74 function"},
{(const void*)w15884, "scene.js:87 function"},
{(const void*)w15887, "scene.js:87 function"},
{(const void*)f16035, "scene.js:606 T4"},
{(const void*)f16058, "scene.js:657 P14"},
{(const void*)w16080, "crash.js:32 start"},
{(const void*)w16129, "ride.js:26 there"},
{(const void*)w16275, "garage.js:60 function"},
{(const void*)w16335, "crowd.js:132 worry"},
{(const void*)w16401, "crowd.js:278 function"},
{(const void*)w16402, "crowd.js:278 function"},
{(const void*)w16420, "surroundlife.js:7 week"},
{(const void*)w16497, "surroundlife.js:88 function"},
{(const void*)w16520, "surroundlife.js:112 function"},
{(const void*)w16525, "surroundlife.js:117 function"},
{(const void*)w16697, "surround.js:88 function"},
{(const void*)g17038, "announcer.js:62 open11"}, {(const void*)w17038, "announcer.js:62 open11"},
{(const void*)w17122, "stage.js:4 clamp22"},
{(const void*)w17223, "venue.js:54 at"},
{(const void*)w17327, "roaddock.js:24 function"},
{(const void*)w17376, "tour.js:39 rnd"},
{(const void*)w17379, "tour.js:47 news"},
{(const void*)w17553, "story.js:22 sec4"},
{(const void*)w17638, "story.js:179 log"},
{(const void*)w17766, "story.js:392 lines"},
{(const void*)w17831, "story.js:512 function"},
{(const void*)w18065, "career.js:497 title"},
{(const void*)w18165, "career.js:596 scenelater"},
{(const void*)w18236, "career.js:724 otherBuilder"},
{(const void*)w18312, "career.js:999 function"},
{(const void*)w18404, "career.js:1047 function"},
{(const void*)w18415, "career.js:1048 function"},
{(const void*)w18463, "careerrun.js:62 hit2"},
{(const void*)w18528, "shoprudy.js:68 function"},
{(const void*)w18652, "shopollie.js:1 still"},
{(const void*)w18699, "shopollie.js:81 function"},
{(const void*)f18735, "shopollie.js:108 bl"},
{(const void*)w18740, "shopollie.js:110 function"},
{(const void*)w18821, "shopollie.js:192 function"},
{(const void*)w18868, "shopdrive.js:6 css11"},
{(const void*)w18944, "shophome.js:77 function"},
{(const void*)w18947, "shophome.js:80 function"},
{(const void*)w18952, "shophome.js:85 function"},
{(const void*)w18976, "shophome.js:97 function"},
{(const void*)w19065, "shopshed.js:52 function"},
{(const void*)w19073, "shopshed.js:54 function"},
{(const void*)w19096, "shopshed.js:80 state"},
{(const void*)w19158, "shopshed.js:177 function"},
{(const void*)w19172, "shoppaint.js:5 S20"},
{(const void*)w19203, "shopacts.js:170 clutch"},
{(const void*)w19217, "shoplife.js:20 view"},
{(const void*)w19223, "shoplife.js:21 at"},
{(const void*)w19320, "shoplife.js:49 at"},
{(const void*)w19329, "shoplife.js:56 function"},
{(const void*)w19331, "shoplife.js:56 function"},
{(const void*)g19356, "shopvoice.js:45 take"}, {(const void*)w19356, "shopvoice.js:45 take"},
{(const void*)w19461, "shop.js:59 function"},
{(const void*)w19479, "shop.js:79 paint"},
{(const void*)w19480, "shop.js:83 hang"},
{(const void*)w19490, "shop.js:92 function"},
{(const void*)w19714, "firstplaces.js:55 hens"},
{(const void*)w19741, "firstplaces.js:103 end"},
{(const void*)w19748, "firstplaces.js:117 posts"},
{(const void*)w19786, "firstevening.js:7 function"},
{(const void*)w19813, "firstevening.js:56 label"},
{(const void*)w19920, "tin.js:44 function"},
{(const void*)w19922, "tin.js:46 count"},
{(const void*)w20113, "weekcard.js:123 function"},
{(const void*)w20121, "weekcard.js:128 back"},
{(const void*)w20213, "weekcard.js:189 back"},
{(const void*)w20233, "weekcard.js:205 hold"},
{(const void*)w20262, "storyart.js:30 function"},
{(const void*)w20312, "storyart.js:76 live"},
{(const void*)w20458, "storyart.js:146 function"},
{(const void*)w20492, "storyart.js:175 function"},
{(const void*)w20573, "storyart.js:204 function"},
{(const void*)w20656, "storyart.js:244 busy"},
{(const void*)w20700, "storyview.js:62 function"},
{(const void*)w20719, "careerview.js:65 low8"},
{(const void*)w20788, "careerview.js:147 function"},
{(const void*)w20800, "careerview.js:164 main"},
{(const void*)w20844, "careerview.js:203 function"},
{(const void*)w21031, "main.js:268 pull"},
{(const void*)w21070, "main.js:291 down4"},
{(const void*)w21107, "main.js:312 muchKey"},
{(const void*)w21176, "main.js:381 padRow"},
{(const void*)w21207, "main.js:410 controls"},
{(const void*)w21222, "main.js:412 function"},
{(const void*)w21247, "main.js:446 function"},
{(const void*)w21259, "main.js:465 tank"},
{(const void*)w21364, "main.js:532 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
