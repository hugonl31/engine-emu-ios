#include "game.hpp"
// edge8 9445
bool f41(Value i_8983, Value j_8984, Value d_8985, double a2_8971, double b_8972, Value M7_8968, double W9_8969) { 
return (equal(d_8985, Value(0.0)) ? (f40(i_8983, j_8984, a2_8971, b_8972, M7_8968, W9_8969) && !f40(i_8983, Value((num(j_8984) - 1.0)), a2_8971, b_8972, M7_8968, W9_8969)) : (equal(d_8985, Value(1.0)) ? (f40(Value((num(i_8983) - 1.0)), j_8984, a2_8971, b_8972, M7_8968, W9_8969) && !f40(i_8983, j_8984, a2_8971, b_8972, M7_8968, W9_8969)) : (equal(d_8985, Value(2.0)) ? (({ double t559 = (num(i_8983) - 1.0); f40(Value(t559), Value((num(j_8984) - 1.0)), a2_8971, b_8972, M7_8968, W9_8969); }) && !f40(Value((num(i_8983) - 1.0)), j_8984, a2_8971, b_8972, M7_8968, W9_8969)) : (f40(i_8983, Value((num(j_8984) - 1.0)), a2_8971, b_8972, M7_8968, W9_8969) && !({ double t560 = (num(i_8983) - 1.0); f40(Value(t560), Value((num(j_8984) - 1.0)), a2_8971, b_8972, M7_8968, W9_8969); })))));
}
// bikehat 15276
Value f141(Value P15_9589, double y_9590, double front7_9591) { Globals& G = *now_; 
if (truthy(({ const Value t1857 = P15_9589; invoke(t1857, NM(200), SITE(838), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_9592 = glue({TX(157), Value((y_9590 - 1.0)), TX(158), Value((y_9590 + 11.0)), TX(159), Value((y_9590 + 13.0)), TX(160), Value((y_9590 + 13.0)), TX(161), Value((y_9590 + 13.0)), TX(162), Value((y_9590 + 11.0)), TX(163), Value((y_9590 - 1.0)), TX(125), Value((y_9590 - (truthy(front7_9591) ? (-2.0) : 4.0))), TX(164), Value((y_9590 - 1.0)), TX(91)});
if (!truthy(front7_9591)) {
(void)({ const Value t1858 = P15_9589; ({ const Value t1859[] = {({ const Value t1860[] = {Value(0.0), Value((y_9590 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov3_446, undefined, t1860, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t1858, NM(116), SITE(839), t1859, uint32_t(2)); }); });
}
(void)({ const Value t1861 = P15_9589; ({ const Value t1862[] = {d_9592, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t1861, NM(116), SITE(840), t1862, uint32_t(2)); }); });
(void)({ const Value t1863 = P15_9589; ({ const Value t1864[] = {d_9592, Value((y_9590 - 3.0)), Value((y_9590 + 13.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1863, NM(127), SITE(841), t1864, uint32_t(4)); }); });
for (Walk t1865(listed({Value(3.6)})); t1865.next();) { Value x_9593 = t1865.now();
(void)({ const Value t1866 = P15_9589; ({ const Value t1867[] = {glue({TX(89), x_9593, TX(1), Value((y_9590 + 1.0)), TX(69), Value((num(x_9593) * 0.7)), TX(1), Value((y_9590 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t1866, NM(128), SITE(842), t1867, uint32_t(4)); }); });
}
(void)({ const Value t1868 = P15_9589; ({ const Value t1869[] = {({ const Value t1870[] = {Value((-0.9)), Value((y_9590 + 1.0)), Value(0.9), Value((y_9590 + 11.0)), Value(0.8)}; call(G.bx3_445, undefined, t1870, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1868, NM(116), SITE(843), t1869, uint32_t(2)); }); });
(void)({ const Value t1871 = P15_9589; ({ const Value t1872[] = {d_9592, Value(0.4), TX(70), Value(0.6)}; invoke(t1871, NM(117), SITE(844), t1872, uint32_t(4)); }); });
return undefined;
}
// d 16239
double f151(Value a2_9632, Value b_9633) { 
return ({ const double t2043 = ({ double t2042 = ({ Value t2040 = get(b_9633, NM(7), SITE(923)); (num(t2040) - num(get(a2_9632, NM(7), SITE(924)))); }); Jhypot(t2042, ({ Value t2041 = get(b_9633, NM(8), SITE(925)); (num(t2041) - num(get(a2_9632, NM(8), SITE(926)))); })); }); truthy(t2043) ? t2043 : 0.000001; });
}
// truss 38227
Value w440(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_11656 = c[0]; Value q2_11657 = c[1]; Value n3_11658 = c[2]; Value colour2_11659 = c[3]; Value t6277 = c[4]; if (t6277.undef()) t6277 = Value(0.8); Value w_11660 = t6277; 
Value l_11661 = listed({p_11656, q2_11657});
{ double e_11667 = 0.0;
for (; less(Value(e_11667), n3_11658, 0); (e_11667 = (e_11667 + 1.0))) {
(void)({ const Value t6279 = l_11661; ({ const Value t6280[] = {listed({f441(p_11656, (e_11667 / num(n3_11658))), f441(q2_11657, ((e_11667 + 1.0) / num(n3_11658)))}), listed({f441(q2_11657, (e_11667 / num(n3_11658))), f441(p_11656, ((e_11667 + 1.0) / num(n3_11658)))})}; invoke(t6279, NM(2), SITE(3776), t6280, uint32_t(2)); }); });
} }
(void)({ const Value t6281 = P15_11546->v; ({ const Value t6282[] = {l_11661, colour2_11659, w_11660}; invoke(t6281, NM(210), SITE(3777), t6282, uint32_t(3)); }); });
return undefined;
}
// function 40170
Value w509(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12309 = c.fn->held_()[0]; const Value dom_12320 = c.fn->held_()[1]; const Value c2_12317 = c.fn->held_()[2];  Value a2_12333 = c[0]; Value b_12334 = c[1]; 
return Value(({ Value t7599 = f507(1.0, ({ const Value t7595 = G.NAMES3_1136; ({ const Value t7596[] = {a2_12333}; invoke(t7595, NM(229), SITE(4629), t7596, uint32_t(1)); }); }), world_12309, dom_12320, c2_12317); (num(t7599) - num(f507(1.0, ({ const Value t7597 = G.NAMES3_1136; ({ const Value t7598[] = {b_12334}; invoke(t7597, NM(229), SITE(4630), t7598, uint32_t(1)); }); }), world_12309, dom_12320, c2_12317))); }));
}
// r4 45693
Value f602(Value n3_13087, Value sd_13060, Box* g_13064, Box* e_13074) { Globals& G = *now_; 
return ({ const Value t9386[] = {sd_13060, add(Value(1745.0), n3_13087), ({ double t9387 = (num(g_13064->v) * 9.0); add(Value(t9387), e_13074->v); })}; call(G.hash_268, undefined, t9386, uint32_t(3)); });
}
Value w602(const Call& c) { (void)c; const Value sd_13060 = c.fn->held_()[0]; Box* g_13064 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_13074 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f602(c[0], sd_13060, g_13064, e_13074)); }
// hard 47529
Value w615(const Call& c) { (void)c;   const Value F6_13097 = c.fn->held_()[0]; const Value d_13092 = c.fn->held_()[1]; Box* x_13101 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* side8_13103 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13100 = num(c.fn->held_()[4]); Box* over25_13104 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13098 = c.fn->held_()[6]; Box* psi_13102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13093 = c.fn->held_()[8]; const Value turn8_13094 = c.fn->held_()[9]; const Value calm2_13099 = c.fn->held_()[10];   
(void)f613(get(F6_13097, NM(563), SITE(5775)), d_13092, x_13101);
(void)({ double t9462 = ({ Value t9461 = f612(1.0, 1.45, d_13092); (num(t9461) * num(get(F6_13097, NM(319), SITE(5776)))); }); f610(t9462, f612(0.8, 1.5, d_13092), 0.0, F6_13097, side8_13103, d_13092, x_13101, stop2_13100, over25_13104, arcs_13098, psi_13102, L5_13093, turn8_13094, calm2_13099); });
(void)f613(get(F6_13097, NM(359), SITE(5777)), d_13092, x_13101);
return undefined;
}
// function 47693
Value w633(const Call& c) { (void)c;   Box* top3_13234 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13239 = c.fn->held_()[1]; Box* b_13314 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_13315 = c[0]; Value i_13316 = c[1]; 
if (({ double t10012 = std::fabs((num(x2_13315) - num(top3_13234->v))); (t10012 < std::fabs(({ Value t10011 = element(X_13239, b_13314->v); (num(t10011) - num(top3_13234->v)); }))); })) {
(void)(b_13314->v = i_13316);
}
return undefined;
}
// seek 48233
Value w772(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_13805 = c[0]; Value from4_13806 = c[1]; 
{ double j_13807 = std::floor((num(from4_13806) / G.J2_1413)); double n3_13808 = 0.0;
for (; (n3_13808 < 60.0); (j_13807 = (j_13807 + 1.0)), (n3_13808 = (n3_13808 + 1.0))) {
for (Walk t10593(f699(Value(j_13807), journeys9_13162, JOURNEYS_13156, seed2_13152)); t10593.next();) { Value c2_13809 = t10593.now();
if ((equal(get(c2_13809, NM(199), SITE(6572)), type_13805) && less(get(c2_13809, NM(461), SITE(6573)), from4_13806, 1))) {
return get(c2_13809, NM(461), SITE(6574));
}
}
} }
return null;
}
// function 48238
Value w776(const Call& c) { (void)c;   const double x_13816 = num(c.fn->held_()[0]);  Value w_13817 = c[0]; 
return Value((less(Value(x_13816), get(w_13817, NM(7), SITE(6578)), 3) && less(Value(x_13816), get(w_13817, NM(101), SITE(6579)), 0)));
}
// on14 50837
Value f888(Value w2_14720, Value o_14721) { if (missing(o_14721)) o_14721 = Value(0.0); 
Value x_14722 = (less(lengthOf(w2_14720, SITE(7630)), Value(1.0), 1) ? ({ const Value t12015 = w2_14720; ({ const Value t12016[] = {Value(function(w889, "", 1, {o_14721}, 2))}; invoke(t12015, NM(16), SITE(7629), t12016, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t12020 = ({ Value t12018; t12018 = ({ const Value t12019 = element(w2_14720, 0.0); if (t12019.none()) goto L12017; element(t12019, 0.0); }); L12017: t12018; }); !t12020.none() ? t12020 : Value(0.0); }), o_14721)) - 0.6)), add(add(({ const Value t12024 = ({ Value t12022; t12022 = ({ const Value t12023 = element(w2_14720, 0.0); if (t12023.none()) goto L12021; element(t12023, 0.0); }); L12021: t12022; }); !t12024.none() ? t12024 : Value(0.0); }), o_14721), Value(0.6))}));
return listed({({ const Value t12025 = global(NM(14), SITE(7631)); ({ Arr* t12026 = array(1); spread(t12026, x_14722); const Value t12026r = invoke(t12025, NM(134), SITE(7632), t12026->a, uint32_t(t12026->n)); keep(t12026); t12026r; }); }), ({ const Value t12027 = global(NM(14), SITE(7633)); ({ Arr* t12028 = array(1); spread(t12028, x_14722); const Value t12028r = invoke(t12027, NM(130), SITE(7634), t12028->a, uint32_t(t12028->n)); keep(t12028); t12028r; }); })});
}
// ink2 50953
Value f894(Value p_14764, Value f3_14765, double W9_14766, double A3_14767, Value c2_14738, Value al_14755, double w_14753) { if (missing(W9_14766)) W9_14766 = 1.0; if (missing(A3_14767)) A3_14767 = 1.0; 
if (!truthy(p_14764)) {
return undefined;
}
if (truthy(f3_14765)) {
{
(void)({ const Value t12261 = f3_14765; set(c2_14738, NM(27), t12261, SITE(7877)); t12261; });
(void)({ const Value t12262 = c2_14738; ({ const Value t12263[] = {p_14764}; invoke(t12262, NM(204), SITE(7878), t12263, uint32_t(1)); }); });
}
}
if (truthy(W9_14766)) {
{
(void)({ const double t12264 = (num(al_14755) * A3_14767); set(c2_14738, NM(30), Value(t12264), SITE(7879)); t12264; });
(void)({ const double t12265 = (w_14753 * W9_14766); set(c2_14738, NM(290), Value(t12265), SITE(7880)); t12265; });
(void)({ const Value t12266 = c2_14738; ({ const Value t12267[] = {p_14764}; invoke(t12266, NM(291), SITE(7881), t12267, uint32_t(1)); }); });
(void)({ const Value t12268 = al_14755; set(c2_14738, NM(30), t12268, SITE(7882)); t12268; });
}
}
return undefined;
}
// tray 58434
Value w1057(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
(void)({ double t14527 = (num(x_15593) - 0.1); Value t14528 = add(y_15594, Value(0.03)); f991(Value(t14527), t14528, 0.4, 0.03, ({ const Value t14526[] = {TX(655)}; call(tint4_15585, undefined, t14526, uint32_t(1)); }), undefined, area6_15588); });
for (Walk t14529(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t14529.next();) { Value a2_15642 = t14529.now();
(void)({ Value t14531 = add(x_15593, a2_15642); Value t14532 = add(y_15594, Value(0.06)); f991(t14531, t14532, 0.06, 0.1, ({ const Value t14530[] = {TX(865)}; call(tint4_15585, undefined, t14530, uint32_t(1)); }), Value(false), area6_15588); });
}
return undefined;
}
// person 61557
Value f1176(Value c2_16542, Value x_16543, Value y_16544, Value m3_16545, Value o_16546) { Globals& G = *now_; if (missing(o_16546)) o_16546 = Value(object()); 
Value n3_16547 = ({ const Value t18203 = get(o_16546, NM(1077), SITE(11548)); !t18203.none() ? t18203 : ({ const Value t18202[] = {o_16546}; call(G.own4_2052, undefined, t18202, uint32_t(1)); }); }); bool going2_16548 = ({ Value t18204 = get(o_16546, NM(784), SITE(11549)); !equal(t18204, ({ 0.0; undefined; })); }); Value has10_16549 = (({ Value t18207 = get(o_16546, NM(84), SITE(11552)); isIn(t18207, G.HAS_2051); }) ? ({ Value t18205 = G.HAS_2051; element(t18205, get(o_16546, NM(84), SITE(11550))); }) : ({ const Value t18206 = get(o_16546, NM(84), SITE(11551)); truthy(t18206) ? t18206 : ({ 0.0; undefined; }); })); Value q2_16550 = ({ Obj* t18208 = object(4); copyInto(t18208, o_16546); t18208->put(NM(84), has10_16549); t18208->put(NM(790), ((equal(get(o_16546, NM(84), SITE(11554)), TX(510)) || equal(get(o_16546, NM(84), SITE(11555)), TX(1074))) ? ({ const Value t18209 = get(o_16546, NM(790), SITE(11553)); truthy(t18209) ? t18209 : TX(1073); }) : ({ 0.0; undefined; }))); t18208->put(NM(507), ({ Value t18211 = ({ const Value t18210 = get(o_16546, NM(507), SITE(11556)); truthy(t18210) ? t18210 : Value(0.0); }); add(t18211, Value((num(n3_16547) * 0.37))); })); Value{t18208}; });
if ((equal(get(o_16546, NM(361), SITE(11557)), TX(638)) || going2_16548)) {
(void)({ const Value t18212 = TX(509); set(q2_16550, NM(361), t18212, SITE(11558)); t18212; });
} else {
if ((!truthy(get(o_16546, NM(361), SITE(11559))) || equal(get(o_16546, NM(361), SITE(11560)), TX(509)))) {
(void)({ const Value t18215 = (equal(get(o_16546, NM(84), SITE(11566)), TX(1079)) ? TX(1075) : (equal(get(o_16546, NM(84), SITE(11565)), TX(1078)) ? TX(1076) : (equal(get(o_16546, NM(84), SITE(11564)), TX(778)) ? TX(1077) : (truthy(({ const Value t18214 = get(o_16546, NM(84), SITE(11562)); truthy(t18214) ? t18214 : get(o_16546, NM(791), SITE(11563)); })) ? TX(509) : ({ Value t18213 = G.IDLE_2050; element(t18213, Jmod(num(n3_16547), num(lengthOf(G.IDLE_2050, SITE(11561))))); }))))); set(q2_16550, NM(361), t18215, SITE(11567)); t18215; });
} else {
if ((equal(get(o_16546, NM(361), SITE(11568)), TX(1080)) && equal(get(o_16546, NM(84), SITE(11569)), TX(1081)))) {
(void)({ const Value t18216 = TX(588); set(q2_16550, NM(361), t18216, SITE(11570)); t18216; });
}
}
}
if (truthy(get(o_16546, NM(1078), SITE(11571)))) {
(void)({ const Value t18218 = ({ const Value t18217 = listed({Value(0.08), Value(0.37)}); set(q2_16550, NM(897), t18217, SITE(11572)); t18217; }); set(q2_16550, NM(183), t18218, SITE(11573)); t18218; });
} else {
if (truthy(get(o_16546, NM(791), SITE(11574)))) {
(void)({ const Value t18219 = listed({Value(0.2), Value((-0.15))}); set(q2_16550, NM(183), t18219, SITE(11575)); t18219; });
} else {
if (truthy(get(o_16546, NM(214), SITE(11576)))) {
(void)({ const Value t18220 = listed({Value(0.48), Value((-0.12))}); set(q2_16550, NM(183), t18220, SITE(11577)); t18220; });
} else {
if (equal(get(o_16546, NM(84), SITE(11578)), TX(1082))) {
(void)({ const Value t18221 = listed({Value(0.28), Value(0.2)}); set(q2_16550, NM(183), t18221, SITE(11579)); t18221; });
} else {
if ((equal(get(o_16546, NM(84), SITE(11580)), TX(778)) && going2_16548)) {
(void)({ const Value t18222 = listed({Value(0.3), Value(0.14)}); set(q2_16550, NM(183), t18222, SITE(11581)); t18222; });
}
}
}
}
}
(void)f959(c2_16542, x_16543, y_16544, m3_16545, q2_16550);
return undefined;
}
Value w1176(const Call& c) { (void)c;  return Value(f1176(c[0], c[1], c[2], c[3], c[4])); }
// function 62966
Value w1273(const Call& c) { (void)c;   const Value K2_17104 = c.fn->held_()[0]; const Value i_17105 = c.fn->held_()[1]; const Value B14_17130 = c.fn->held_()[2]; const Value T6_17122 = c.fn->held_()[3]; const Value look7_17119 = c.fn->held_()[4]; const Value me_17106 = c.fn->held_()[5];   
return f1276(K2_17104, i_17105, B14_17130, T6_17122, look7_17119, me_17106);
}
// function 64951
static Sleeper g1480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17772 = c[0]; 
const Value t22176 = listOf(({ const Value t22175[] = {S44_17772, listed({TX(1169), TX(1123), TX(1130)}), Value(2.0)}; call(G.group2_2157, undefined, t22175, uint32_t(3)); })); Value a2_17773 = element(t22176, 0.0); Value b_17774 = element(t22176, 1.0);
(void)(co_await Each{({ const Value t22177 = S44_17772; ({ const Value t22178[] = {({ const Value t22179 = a2_17773; ({ const Value t22180[] = {add(get(S44_17772, NM(7), SITE(14088)), Value(1.5)), get(S44_17772, NM(522), SITE(14089))}; invoke(t22179, NM(1136), SITE(14090), t22180, uint32_t(2)); }); }), ({ const Value t22181 = b_17774; ({ const Value t22182[] = {Value((num(get(S44_17772, NM(7), SITE(14091))) - 1.5)), get(S44_17772, NM(522), SITE(14092))}; invoke(t22181, NM(1136), SITE(14093), t22182, uint32_t(2)); }); })}; invoke(t22177, NM(292), SITE(14094), t22178, uint32_t(2)); }); })});
(void)({ const double t22183 = (-1.0); set(a2_17773, NM(370), Value(t22183), SITE(14095)); t22183; });
(void)({ const double t22184 = 1.0; set(b_17774, NM(370), Value(t22184), SITE(14096)); t22184; });
Value o_17775 = ({ const Value t22185 = S44_17772; ({ const Value t22186[] = {TX(1404), get(S44_17772, NM(7), SITE(14097)), get(S44_17772, NM(522), SITE(14098)), made(SHAPE(280), {TX(1497)})}; invoke(t22185, NM(411), SITE(14099), t22186, uint32_t(4)); }); });
{ double i_17776 = 0.0;
for (; (i_17776 < 10.0); (i_17776 = (i_17776 + 1.0))) {
{
const Value t22188 = listOf((truthy(double(i32(i_17776) & i32(1.0))) ? listed({a2_17773, b_17774}) : listed({b_17774, a2_17773}))); Value p_17777 = element(t22188, 0.0); Value q2_17778 = element(t22188, 1.0);
(void)({ const Value t22189 = S44_17772; ({ const Value t22190[] = {TX(1404), Value((-24.0)), p_17777}; invoke(t22189, NM(1122), SITE(14100), t22190, uint32_t(3)); }); });
(void)({ const Value t22191 = S44_17772; ({ const Value t22192[] = {({ const Value t22193 = p_17777; ({ const Value t22194[] = {({ const Value t22195 = S44_17772; ({ const Value t22196[] = {TX(1216), TX(1408), TX(1498)}; invoke(t22195, NM(1137), SITE(14101), t22196, uint32_t(3)); }); }), Value(0.8)}; invoke(t22193, NM(1140), SITE(14102), t22194, uint32_t(2)); }); })}; invoke(t22191, NM(453), SITE(14103), t22192, uint32_t(1)); }); });
double t_17779 = 0.0;
while ((t_17779 < 1.0)) {
{
(void)(t_17779 = ({ double t22197 = t_17779; (t22197 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t22201 = ({ Value t22200 = get(p_17777, NM(7), SITE(14104)); add(t22200, Value(({ double t22199 = ({ Value t22198 = get(q2_17778, NM(7), SITE(14105)); (num(t22198) - num(get(p_17777, NM(7), SITE(14106)))); }); (t22199 * t_17779); }))); }); set(o_17775, NM(7), t22201, SITE(14107)); t22201; });
(void)({ const double t22203 = (0.7 + ({ double t22202 = (7.0 * t_17779); (t22202 * (1.0 - t_17779)); })); set(o_17775, NM(145), Value(t22203), SITE(14108)); t22203; });
}
}
}
} }
(void)({ const double t22204 = 0.0; set(o_17775, NM(145), Value(t22204), SITE(14109)); t22204; });
(void)(co_await Each{({ const Value t22205 = S44_17772; ({ const Value t22206[] = {({ const Value t22207 = a2_17773; ({ const Value t22208[] = {TX(1183), Value(2.0)}; invoke(t22207, NM(1140), SITE(14110), t22208, uint32_t(2)); }); }), ({ const Value t22209 = b_17774; ({ const Value t22210[] = {TX(1386), Value(2.0)}; invoke(t22209, NM(1140), SITE(14111), t22210, uint32_t(2)); }); })}; invoke(t22205, NM(292), SITE(14112), t22206, uint32_t(2)); }); })});
(void)({ const bool t22211 = true; set(o_17775, NM(1144), Value(t22211), SITE(14113)); t22211; });
(void)(co_await Each{({ const Value t22212 = S44_17772; ({ const Value t22213[] = {({ const Value t22214 = a2_17773; ({ const Value t22215[] = {Value(1.0)}; invoke(t22214, NM(143), SITE(14114), t22215, uint32_t(1)); }); }), ({ const Value t22216 = b_17774; ({ const Value t22217[] = {Value((-1.0))}; invoke(t22216, NM(143), SITE(14115), t22217, uint32_t(1)); }); })}; invoke(t22212, NM(292), SITE(14116), t22213, uint32_t(2)); }); })});
co_return undefined;
}
Value w1480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65027
Value w1493(const Call& c) { (void)c;     Value a2_17803 = c[0]; 
return ({ const Value t22358 = a2_17803; ({ const Value t22359[] = {TX(1183), Value(2.0)}; invoke(t22358, NM(1140), SITE(14209), t22359, uint32_t(2)); }); });
}
// function 65720
static Sleeper g1588(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_18022 = c.fn->held_()[0]; const Value S44_18017 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23948 = o_18022; ({ const Value t23949[] = {add(get(S44_18017, NM(7), SITE(15247)), Value(2.0)), get(S44_18017, NM(522), SITE(15248))}; invoke(t23948, NM(1136), SITE(15249), t23949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23950 = o_18022; ({ const Value t23951[] = {TX(1213), Value(2.0)}; invoke(t23950, NM(1140), SITE(15250), t23951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23952 = o_18022; invoke(t23952, NM(143), SITE(15251), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67529
Value w1789(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18551 = c[0]; Value i_18552 = c[1]; 
return ({ const Value t27653 = a2_18551; ({ const Value t27654[] = {Value(({ double t27655 = G.BOARD2_2134; (t27655 + (truthy(i_18552) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_2169}; invoke(t27653, NM(1136), SITE(17712), t27654, uint32_t(3)); }); });
}
// function 75815
Value w2035(const Call& c) { (void)c;     Value q2_20424 = c[0]; 
return listed({get(q2_20424, NM(199), SITE(21194)), get(q2_20424, NM(114), SITE(21195))});
}
// function 79467
Value w2108(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0]; const Value c2_20699 = c.fn->held_()[1]; const Value m3_20710 = c.fn->held_()[2]; const Value PX_20703 = c.fn->held_()[3]; const Value z_20709 = c.fn->held_()[4]; const Value PY_20704 = c.fn->held_()[5]; const Value world_20705 = c.fn->held_()[6];  Value X_20889 = c[0]; Value t_20890 = c[1]; Value i_20891 = c[2]; 
double l_20892 = (0.25 + (0.9 * Jpow(num(({ const Value t33775[] = {sd_20720, Value(1052.0), i_20891}; call(G.hash_268, undefined, t33775, uint32_t(3)); })), 2.0))); double g_20893 = (num(({ const Value t33776[] = {sd_20720, Value(1053.0), i_20891}; call(G.hash_268, undefined, t33776, uint32_t(3)); })) - 0.5); const Value t33777 = listOf(f2101(X_20889, Value((num(t_20890) - 0.2)), PX_20703, z_20709, m3_20710, PY_20704, world_20705)); Value x_20894 = element(t33777, 0.0); Value y_20895 = element(t33777, 1.0);
(void)({ const Value t33778 = c2_20699; ({ const Value t33779[] = {x_20894, y_20895}; invoke(t33778, NM(326), SITE(21676), t33779, uint32_t(2)); }); });
(void)({ const Value t33780 = c2_20699; ({ const Value t33781[] = {add(x_20894, Value(((g_20893 * 0.9) * num(m3_20710)))), add(y_20895, Value(((l_20892 * 0.4) * num(m3_20710)))), add(x_20894, Value((((g_20893 * 0.6) * l_20892) * num(m3_20710)))), add(y_20895, Value((l_20892 * num(m3_20710))))}; invoke(t33780, NM(327), SITE(21677), t33781, uint32_t(4)); }); });
if (truthy(double(i32(num(i_20891)) & i32(1.0)))) {
{
(void)({ const Value t33782 = c2_20699; ({ const Value t33783[] = {add(x_20894, Value(((g_20893 * 0.5) * num(m3_20710)))), add(y_20895, Value(((l_20892 * 0.35) * num(m3_20710))))}; invoke(t33782, NM(326), SITE(21678), t33783, uint32_t(2)); }); });
(void)({ const Value t33784 = c2_20699; ({ const Value t33785[] = {add(x_20894, Value((((g_20893 * 0.5) - 0.22) * num(m3_20710)))), add(y_20895, Value(((l_20892 * 0.75) * num(m3_20710))))}; invoke(t33784, NM(276), SITE(21679), t33785, uint32_t(2)); }); });
}
}
return undefined;
}
// ink2 80264
Value f2168(Value k_21350, Value mixc18_21311, Value WHITE36_21313, Value L5_21312, Value BLACK23_21314, Value white2_21329) { Globals& G = *now_; 
return (equal(k_21350, TX(58)) ? ({ const Value t34542[] = {f2167(G.YELLOW2_2557, mixc18_21311, L5_21312), WHITE36_21313, Value((0.12 * num(get(L5_21312, NM(502), SITE(22251)))))}; call(mixc18_21311, undefined, t34542, uint32_t(3)); }) : (equal(k_21350, TX(1962)) ? f2167(G.ORANGE3_2558, mixc18_21311, L5_21312) : (equal(k_21350, TX(70)) ? ({ const Value t34543[] = {f2167(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc18_21311, L5_21312), BLACK23_21314, Value(0.3)}; call(mixc18_21311, undefined, t34543, uint32_t(3)); }) : white2_21329)));
}
// mid6 80372
double f2197(Value q2_21440) { Globals& G = *now_; 
return ({ double t34669 = ({ double t34668 = G.OURS_289; (t34668 + ({ double t34667 = G.LANE_288; (t34667 * (num(get(q2_21440, NM(126), SITE(22315))) - 0.5)); })); }); (t34669 + (num(get(q2_21440, NM(1430), SITE(22316))) / 2.0)); });
}
Value w2197(const Call& c) { (void)c;  return Value(f2197(c[0])); }
// function 80471
Value w2227(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21507 = c.fn->held_()[0];  Value i_21516 = c[0]; 
return ({ const Value t34717[] = {element(get(R6_21507, NM(1262), SITE(22355)), i_21516)}; call(G.nearOf_298, undefined, t34717, uint32_t(1)); });
}
// up6 83243
Value f2307(Value i_22697, Value k2_22698, Box* PX_22215, Box* X0_22315, double dX_22314, Value za_22687, Box* PY_22216, double m3_22689, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value P15_22318, Value V5_22319, Box* yh_22212, Box* H0_22209, Value way4_22682, Value world_22181) { if (missing(k2_22698)) k2_22698 = Value(0.0); 
return listed({f2590(add(X0_22315->v, Value((num(i_22697) * dX_22314))), za_22687, carX_22210, s2_22202, f3_22200, dz_22192), Value(({ double t37944 = (f2591(Value(f2305(i_22697, P15_22318, V5_22319)), za_22687, yh_22212, H0_22209, f3_22200, dz_22192) - 1.0); (t37944 - ({ double t37943 = ((m3_22689 * num(k2_22698)) * 0.6); (t37943 * f2306(i_22697, way4_22682, X0_22315, dX_22314, world_22181, P15_22318, V5_22319)); })); }))});
}
// ragged 83382
Value f2323(Value j_22840, double u_22841, double k2_22842, Value R6_22763, Box* land3_22197, double n3_22753, Box* f3_22200, double i0_22756, Value way4_22807, double dx_22755, double M_2_22817, Value world_22181, Box* bot_22213, Value z_22754, Value from4_22762, Value x02_22758, Box* SP_22282, Box* PX_22215, Value z2_22770, Value Y2_22759, Box* PY_22216, Value R22_22772, double dx2_22771, double G23_22814, Box* carX_22210, Box* s2_22202, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
const Value t38201 = listOf(f2322(j_22840, u_22841, i0_22756, dx_22755, way4_22807, from4_22762, world_22181, n3_22753, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R6_22763, land3_22197, f3_22200, z_22754, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209)); Value x_22843 = element(t38201, 0.0); Value y_22844 = element(t38201, 1.0);
if (!truthy(k2_22842)) {
return listed({x_22843, y_22844});
}
double H7_22845 = ({ double t38205 = (num(({ Value t38204 = get(R6_22763, NM(140), SITE(24422)); element(t38204, ({ const Value t38202 = land3_22197->v; ({ const Value t38203[] = {Value(n3_22753), f3_22200->v, add(Value(i0_22756), j_22840)}; invoke(t38202, NM(1502), SITE(24423), t38203, uint32_t(3)); }); })); })) * num(way4_22807)); (t38205 + ((num(add(Value(i0_22756), j_22840)) * dx_22755) * 0.4)); });
return listed({add(x_22843, Value(({ double t38209 = ((num(way4_22807) * M_2_22817) * k2_22842); (t38209 * Jmax(0.0, ({ double t38208 = (1.3 + (1.8 * num(({ const Value t38206[] = {get(world_22181, NM(516), SITE(24424)), Value((1750.0 + n3_22753)), Value((H7_22845 / 2.3))}; call(G.noise_269, undefined, t38206, uint32_t(3)); })))); (t38208 + (1.5 * (num(({ const Value t38207[] = {get(world_22181, NM(516), SITE(24425)), Value((1751.0 + n3_22753)), Value(Jround((H7_22845 / 0.9)))}; call(G.hash_268, undefined, t38207, uint32_t(3)); })) - 0.5))); }))); }))), add(y_22844, Value((((u_22841 < 1.0) || less(y_22844, bot_22213->v, 1)) ? 0.0 : ({ double t38216 = (M_2_22817 * num(({ const Value t38210[] = {({ const Value t38211 = land3_22197->v; ({ const Value t38212[] = {Value((num(add(Value(i0_22756), j_22840)) * dx_22755)), z_22754}; invoke(t38211, NM(531), SITE(24426), t38212, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38210, uint32_t(3)); }))); (t38216 * (({ double t38215 = (1.1 * num(({ const Value t38213[] = {get(world_22181, NM(516), SITE(24427)), Value((1757.0 + n3_22753)), Value(((num(add(Value(i0_22756), j_22840)) * dx_22755) / 7.0))}; call(G.noise_269, undefined, t38213, uint32_t(3)); }))); (t38215 + (2.4 * num(({ const Value t38214[] = {get(world_22181, NM(516), SITE(24428)), Value((1758.0 + n3_22753)), Value(((num(add(Value(i0_22756), j_22840)) * dx_22755) / 2.6))}; call(G.noise_269, undefined, t38214, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// flat12 84304
Value f2403(Value sh4_23493, Value T7_23494, Value whole3_23490) { 
return (truthy(({ const Value t39711 = whole3_23490; !truthy(t39711) ? t39711 : Value(less(T7_23494, Value(80.0), 0)); })) ? ({ const Value t39710 = sh4_23493; Value t39709 = get(t39710, NM(424), SITE(25250)); if (!truthy(t39709)) { t39709 = f35(sh4_23493, undefined); set(t39710, NM(424), t39709, SITE(25251)); } t39709; }) : sh4_23493);
}
// littles13 85067
Value f2450(Box* s2_22202, Value world_22181, Box* RG_22193, Box* land3_22197, Box* motor_22311, Box* PX_22215, Value box11_22180, Box* f3_22200, Box* dz_22192, Box* right3_22214, Box* clearOf_22338, Box* L5_22237, Box* white2_22231, Box* here3_22207, Box* bare6_22228, Box* autumn2_22227, Box* sunEl_22219, Box* doy_22226, Value rested_22398, Box* carX_22210, Box* near14_22331, Value cuts2_22339, Value rill_22261, Box* seaNow_22305) { Globals& G = *now_; 
double G23_23835 = 210.0; Value out11_23836 = Value(array());
{ Box* i_23837 = box(Value(std::floor(((num(s2_22202->v) - 640.0) / G23_23835))));
for (bool t40719 = false;; t40719 = true) { if (t40719) { i_23837 = box(i_23837->v); (i_23837->v = Value((num(i_23837->v) + 1.0)));
 } if (!({ Value t40720 = i_23837->v; less(t40720, Value(std::floor((num(add(s2_22202->v, Value(960.0))) / G23_23835))), 2); })) break;
{
if ((({ Value t40723 = ({ const Value t40721[] = {get(world_22181, NM(516), SITE(25822)), Value(960.0), i_23837->v}; call(G.hash_268, undefined, t40721, uint32_t(3)); }); less(t40723, ({ const Value t40722 = get(get(world_22181, NM(104), SITE(25823)), NM(1141), SITE(25824)); truthy(t40722) ? t40722 : Value(0.74); }), 1); }) && ({ double t40725 = Jmod(num(i_23837->v), 37.0); !(t40725 == double(i32((num(({ const Value t40724[] = {get(world_22181, NM(516), SITE(25825)), Value(965.0), Value(std::floor((num(i_23837->v) / 37.0)))}; call(G.hash_268, undefined, t40724, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_23838 = (num(({ Value t40727 = add(i_23837->v, Value(0.15)); add(t40727, Value((0.7 * num(({ const Value t40726[] = {get(world_22181, NM(516), SITE(25826)), Value(961.0), i_23837->v}; call(G.hash_268, undefined, t40726, uint32_t(3)); }))))); })) * G23_23835); Value RR_23839 = element(RG_22193->v, get(({ const Value t40728 = world_22181; ({ const Value t40729[] = {Value(X_23838), Value(12.0)}; invoke(t40728, NM(81), SITE(25827), t40729, uint32_t(2)); }); }), NM(623), SITE(25828))); Value l_23840 = get(RR_23839, NM(589), SITE(25829)); Value rare4_23841 = ({ const Value t40732 = get(RR_23839, NM(1563), SITE(25830)); !truthy(t40732) ? t40732 : Value(({ double t40731 = Jmod(num(i_23837->v), 37.0); (t40731 == double(i32((num(({ const Value t40730[] = {get(world_22181, NM(516), SITE(25831)), Value(965.0), Value(std::floor((num(i_23837->v) / 37.0)))}; call(G.hash_268, undefined, t40730, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_23842 = (truthy(rare4_23841) ? get(RR_23839, NM(1563), SITE(25832)) : l_23840);
if (!truthy(lengthOf(li_23842, SITE(25833)))) {
continue;
}
double a2_23843 = ({ Value t40736 = ({ const Value t40733[] = {get(world_22181, NM(516), SITE(25834)), (truthy(rare4_23841) ? Value(std::floor((num(i_23837->v) / 37.0))) : i_23837->v), Value((truthy(rare4_23841) ? 3.0 : 2.0))}; call(G.spread_2701, undefined, t40733, uint32_t(3)); }); (num(t40736) * num(({ const Value t40734 = li_23842; ({ const Value t40735[] = {Value(function(w2451, "", 2, {}, 2)), Value(0.0)}; invoke(t40734, NM(132), SITE(25835), t40735, uint32_t(2)); }); }))); }); Value p_23844 = element(li_23842, 0.0);
for (Walk t40737(li_23842); t40737.next();) { Value r4_23850 = t40737.now();
if (((a2_23843 = ({ double t40738 = a2_23843; (t40738 - num(element(r4_23850, 1.0))); })) <= 0.0)) {
{
(void)(p_23844 = r4_23850);
break;
}
}
}
if (truthy((truthy(({ const Value t40742 = get(land3_22197->v, NM(271), SITE(25839)); ({ const Value t40743[] = {element(p_23844, 0.0)}; invoke(t40742, NM(1514), SITE(25840), t40743, uint32_t(1)); }); })) ? Value(!truthy(element(p_23844, 2.0))) : ({ const bool t40741 = !truthy(element(p_23844, 2.0)); !t40741 ? Value(t40741) : ({ const Value t40739 = get(get(land3_22197->v, NM(271), SITE(25836)), NM(1564), SITE(25837)); ({ const Value t40740[] = {element(p_23844, 0.0)}; invoke(t40739, NM(84), SITE(25838), t40740, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t40745 = ({ const Value t40744 = get(RR_23839, NM(462), SITE(25841)); !truthy(t40744) ? t40744 : Value(!truthy(element(p_23844, 2.0))); }); !truthy(t40745) ? t40745 : Value(!truthy(get(get(world_22181, NM(104), SITE(25842)), NM(458), SITE(25843)))); }))) {
{
Value T7_23851 = ({ Value t40747; t40747 = ({ const Value t40750 = get(({ const Value t40748 = world_22181; ({ const Value t40749[] = {Value(X_23838)}; invoke(t40748, NM(455), SITE(25844), t40749, uint32_t(1)); }); }), NM(637), SITE(25845)); if (t40750.none()) goto L40746; ({ const Value t40751[] = {Value(function(w2452, "", 1, {}, 2))}; invoke(t40750, NM(208), SITE(25846), t40751, uint32_t(1)); }); }); L40746: t40747; });
if (truthy(({ const Value t40752 = T7_23851; !truthy(t40752) ? t40752 : Value(!truthy(get(T7_23851, NM(459), SITE(25847)))); }))) {
{
const Value t40753 = listOf(f377(world_22181, T7_23851)); Value e0_23853 = element(t40753, 0.0); Value e1_23854 = element(t40753, 1.0);
if ((less(Value(X_23838), add(e0_23853, Value(4.0)), 0) || (X_23838 > (num(e1_23854) - 4.0)))) {
continue;
}
}
}
}
}
Value z_23845 = (truthy(element(p_23844, 2.0)) ? ({ const Value t40754[] = {element(p_23844, 2.0), element(p_23844, 3.0), ({ const Value t40755[] = {get(world_22181, NM(516), SITE(25848)), Value(963.0), i_23837->v}; call(G.hash_268, undefined, t40755, uint32_t(3)); })}; call(G.mix3_265, undefined, t40754, uint32_t(3)); }) : ({ Value t40758 = f2634(Value(X_23838), world_22181); add(t40758, Value((truthy(({ const Value t40756 = get(land3_22197->v, NM(271), SITE(25849)); ({ const Value t40757[] = {Value(X_23838), Value((-1.0))}; invoke(t40756, NM(740), SITE(25850), t40757, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t40761 = ({ const Value t40760 = ({ const Value t40759 = motor_22311->v; !truthy(t40759) ? t40759 : Value(less(z_23845, Value(45.0), 1)); }); !truthy(t40760) ? t40760 : Value(less(z_23845, Value(56.0), 0)); }); !truthy(t40761) ? t40761 : element(p_23844, 2.0); }))) {
continue;
}
double wander2_23846 = ((equal(element(p_23844, 0.0), TX(1425)) || equal(element(p_23844, 0.0), TX(1824))) ? 700.0 : (equal(element(p_23844, 0.0), TX(2004)) ? 230.0 : (equal(element(p_23844, 0.0), TX(2003)) ? 340.0 : (equal(element(p_23844, 0.0), TX(2002)) ? 200.0 : 120.0))));
Value x_23847 = f2590(Value(X_23838), z_23845, carX_22210, s2_22202, f3_22200, dz_22192);
if (truthy(({ const bool t40770 = (((less(x_23847, Value(({ double t40763 = (num(get(box11_22180, NM(7), SITE(25851))) - 60.0); (t40763 - ({ double t40762 = (wander2_23846 * num(f3_22200->v)); (t40762 / num(add(z_23845, dz_22192->v))); })); })), 0) || less(x_23847, ({ Value t40765 = add(right3_22214->v, Value(60.0)); add(t40765, Value(({ double t40764 = (wander2_23846 * num(f3_22200->v)); (t40764 / num(add(z_23845, dz_22192->v))); }))); }), 1)) || !f2648(Value(X_23838), Value((less(z_23845, Value(45.0), 1) ? 60.0 : 16.0)), near14_22331)) || ((!truthy(element(p_23844, 2.0)) || less(z_23845, Value(80.0), 0)) && f2649(X_23838, cuts2_22339))); t40770 ? Value(t40770) : ({ const bool t40769 = (!truthy(element(p_23844, 2.0)) && less(f2634(Value(X_23838), world_22181), Value(41.0), 1)); !t40769 ? Value(t40769) : ({ const Value t40768 = ({ const Value t40766 = G.ONFOOT_2700; ({ const Value t40767[] = {element(p_23844, 0.0)}; invoke(t40766, NM(84), SITE(25852), t40767, uint32_t(1)); }); }); truthy(t40768) ? t40768 : element(p_23844, 4.0); }); }); }))) {
continue;
}
if (!({ Value t40771 = z_23845; Value t40772 = element(p_23844, 0.0); f2448(X_23838, t40771, t40772, !!truthy(element(p_23844, 2.0)), RR_23839, world_22181, land3_22197, rill_22261, seaNow_22305); })) {
{
Value z2_23855 = Value(0.0);
if (truthy(({ const Value t40777 = element(p_23844, 2.0); !truthy(t40777) ? t40777 : Value(!truthy(({ Value t40774; t40774 = ({ const Value t40775 = get(get(world_22181, NM(104), SITE(25853)), NM(1560), SITE(25854)); if (t40775.none()) goto L40773; ({ const Value t40776[] = {element(p_23844, 0.0)}; invoke(t40775, NM(84), SITE(25855), t40776, uint32_t(1)); }); }); L40773: t40774; }))); }))) {
{
for (Walk t40778(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t40778.next();) { Value u_23856 = t40778.now();
if (({ Value t40782 = ({ Value t40781 = element(p_23844, 2.0); add(t40781, Value((({ double t40780 = ({ Value t40779 = element(p_23844, 3.0); Jmax(num(t40779), num(add(element(p_23844, 2.0), Value(8.0)))); }); (t40780 - num(element(p_23844, 2.0))); }) * num(u_23856)))); }); f2448(X_23838, t40782, element(p_23844, 0.0), true, RR_23839, world_22181, land3_22197, rill_22261, seaNow_22305); })) {
{
(void)(z2_23855 = ({ Value t40785 = element(p_23844, 2.0); add(t40785, Value((({ double t40784 = ({ Value t40783 = element(p_23844, 3.0); Jmax(num(t40783), num(add(element(p_23844, 2.0), Value(8.0)))); }); (t40784 - num(element(p_23844, 2.0))); }) * num(u_23856)))); }));
break;
}
}
}
}
}
if (!truthy(z2_23855)) {
continue;
}
(void)(z_23845 = z2_23855);
}
}
if (truthy(({ const Value t40797 = ({ const Value t40790 = ({ const Value t40786 = get(land3_22197->v, NM(271), SITE(25856)); ({ const Value t40787[] = {element(p_23844, 0.0)}; invoke(t40786, NM(1514), SITE(25857), t40787, uint32_t(1)); }); }); !truthy(t40790) ? t40790 : Value(!truthy(({ const Value t40788 = get(land3_22197->v, NM(271), SITE(25858)); ({ const Value t40789[] = {Value(X_23838), z_23845, Value((-1.0))}; invoke(t40788, NM(1565), SITE(25859), t40789, uint32_t(3)); }); }))); }); truthy(t40797) ? t40797 : ({ const Value t40796 = ({ const Value t40793 = ({ const Value t40791 = G.ASTRIDE_1517; ({ const Value t40792[] = {element(p_23844, 0.0)}; invoke(t40791, NM(84), SITE(25860), t40792, uint32_t(1)); }); }); !truthy(t40793) ? t40793 : Value(!truthy(element(p_23844, 2.0))); }); !truthy(t40796) ? t40796 : Value(!truthy(({ const Value t40794 = get(land3_22197->v, NM(271), SITE(25861)); ({ const Value t40795[] = {Value(X_23838), Value((-1.0))}; invoke(t40794, NM(137), SITE(25862), t40795, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t40801 = element(p_23844, 5.0); !truthy(t40801) ? t40801 : Value(!truthy(({ const Value t40798 = p_23844; const Value t40799 = element(t40798, Value(5.0)); ({ const Value t40800[] = {made(SHAPE(473), {get(L5_22237->v, NM(65), SITE(25863)), white2_22231->v, here3_22207->v, Value((1.0 - num(bare6_22228->v))), autumn2_22227->v, sunEl_22219->v, doy_22226->v})}; call(t40799, t40798, t40800, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t40802 = out11_23836; ({ const Value t40803[] = {made(SHAPE(474), {Value(X_23838), z_23845, element(p_23844, 0.0), (less(i_23837->v, Value(0.0), 0) ? Value((1000000.0 - num(i_23837->v))) : i_23837->v), Value(function(w2453, "r", 1, {world_22181, Value(reinterpret_cast<uint64_t>(i_23837), 0)}, 2))})}; invoke(t40802, NM(2), SITE(25864), t40803, uint32_t(1)); }); });
}
} }
for (Walk t40804(({ double t40805 = (num(s2_22202->v) - 330.0); f2449(Value(t40805), add(s2_22202->v, Value(720.0)), Value((-1.0)), world_22181, land3_22197, L5_22237, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226); })); t40804.next();) { Value q2_23858 = t40804.now();
{
Value x_23859 = ({ Value t40806 = get(q2_23858, NM(103), SITE(25865)); f2590(t40806, get(q2_23858, NM(522), SITE(25866)), carX_22210, s2_22202, f3_22200, dz_22192); }); double m3_23860 = ({ double t40807 = (40.0 * num(f3_22200->v)); (t40807 / num(add(get(q2_23858, NM(522), SITE(25867)), dz_22192->v))); });
if ((less(x_23859, Value((num(get(box11_22180, NM(7), SITE(25868))) - m3_23860)), 1) && less(x_23859, add(right3_22214->v, Value(m3_23860)), 0))) {
(void)({ const Value t40808 = out11_23836; ({ const Value t40809[] = {q2_23858}; invoke(t40808, NM(2), SITE(25869), t40809, uint32_t(1)); }); });
}
}
}
return out11_23836;
}
// near32 82288
Value f2604(Value key7_24833, Box* now5_22262, Box* RG_22193, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* doy_22226) { Globals& G = *now_; 
return ({ const Value t43286[] = {f2603(element(element(RG_22193->v, ra_22232->v), key7_24833), doy_22226), f2603(element(element(RG_22193->v, rb_22233->v), key7_24833), doy_22226), rt_22234->v}; call(G.mixc3_2579, undefined, t43286, uint32_t(3)); });
}
// sees3 82312
Value f2615(Value q2_24857, Box* moves_24853) { 
return Value(function(w2616, "", 0, {Value(reinterpret_cast<uint64_t>(moves_24853), 0), q2_24857}, 2));
}
// lamped 82841
Value f2638(Value p_24975, Value q2_24976, double k2_24977) { Globals& G = *now_; 
return (truthy(k2_24977) ? ({ const Value t43530[] = {p_24975, ({ const Value t43531[] = {({ const Value t43532[] = {q2_24976}; call(G.hex5_2577, undefined, t43532, uint32_t(1)); }), Value(0.95)}; call(G.lampOn_2105, undefined, t43531, uint32_t(2)); }), Value((0.7 * k2_24977))}; call(G.mixc3_2579, undefined, t43530, uint32_t(3)); }) : p_24975);
}
// function 89940
Value w2776(const Call& c) { (void)c;   const Value x_25663 = c.fn->held_()[0];  const Value t44607 = listOf(c[0]); Value a2_25665 = element(t44607, 0.0); Value r4_25666 = element(t44607, 1.0); 
return listed({Value((num(a2_25665) - num(x_25663))), r4_25666});
}
// area6 92206
Value f2879(Value l_26411, Value q2_26412, Value c2_26394, Value o_26393, Value x_26390, Value m3_26392, Value y_26391) { 
(void)({ const Value t46092 = c2_26394; invoke(t46092, NM(119), SITE(29214), nullptr, uint32_t(0)); });
{ double i_26413 = 0.0;
for (; ({ double t46094 = i_26413; less(Value(t46094), lengthOf(l_26411, SITE(29215)), 0); }); (i_26413 = (i_26413 + 1.0))) {
(void)({ const Value t46095 = c2_26394; const Value t46096 = element(t46095, (truthy(i_26413) ? TX(257) : TX(258))); ({ const Value t46097[] = {f2877(element(element(l_26411, i_26413), 0.0), x_26390, m3_26392), Value(f2878(element(element(l_26411, i_26413), 1.0), y_26391, m3_26392))}; call(t46096, t46095, t46097, uint32_t(2)); }); });
} }
(void)({ const Value t46098 = c2_26394; invoke(t46098, NM(277), SITE(29216), nullptr, uint32_t(0)); });
(void)({ const Value t46099 = q2_26412; set(c2_26394, NM(27), t46099, SITE(29217)); t46099; });
(void)({ const Value t46100 = c2_26394; invoke(t46100, NM(204), SITE(29218), nullptr, uint32_t(0)); });
if (less(get(o_26393, NM(522), SITE(29219)), Value(1000.0), 0)) {
(void)({ const Value t46101 = c2_26394; invoke(t46101, NM(291), SITE(29220), nullptr, uint32_t(0)); });
}
return undefined;
}
// part3 99892
Value f3044(double a2_27521, double b_27522, Value N8_27467, Value T_2_27505) { Globals& G = *now_; 
return (((b_27522 < 0.0) || less(Value(b_27522), N8_27467, 3)) ? Value(0.0) : ({ const Value t48660[] = {Value(({ double t48663 = (num(f3042(a2_27521, T_2_27505)) - 0.84); (t48663 / ({ const double t48662 = ({ Value t48661 = f3042(a2_27521, T_2_27505); (num(t48661) - num(f3042(b_27522, T_2_27505))); }); truthy(t48662) ? t48662 : 1.0; })); }))}; call(G.clamp4_264, undefined, t48660, uint32_t(1)); }));
}
// G23 99936
double f3050(double n3_27571, double a2_27572, Value world_27547) { Globals& G = *now_; 
return (60.0 * num(({ const Value t48749[] = {get(world_27547, NM(516), SITE(30772)), Value((1821.0 + n3_27571)), Value((a2_27572 * 1.7))}; call(G.noise_269, undefined, t48749, uint32_t(3)); })));
}
// ok2 103480
Value f3173(double X_28596, Value K2_28580) { Globals& G = *now_; 
return ({ const Value t50912 = ({ const Value t50909[] = {K2_28580, Value(X_28596)}; call(G.homeAt_996, undefined, t50909, uint32_t(2)); }); !truthy(t50912) ? t50912 : ({ const Value t50910 = K2_28580; ({ const Value t50911[] = {Value(X_28596), Value(14.0)}; invoke(t50910, NM(530), SITE(32048), t50911, uint32_t(2)); }); }); });
}
// dome3 103739
Value f3178(double y02_28660, double y12_28661, double k_28662, Value col_28663, Value P15_28639, double a2_28640, double w_28651, Value h4_28641, bool fine2_28646) { Globals& G = *now_; 
return ({ const Value t51003 = P15_28639; ({ const Value t51004[] = {listed({listed({Value((a2_28640 - (w_28651 * k_28662))), Value((num(h4_28641) * y02_28660))}), listed({Value((a2_28640 - ((w_28651 * k_28662) * 0.96))), Value((num(h4_28641) * num(({ const Value t51005[] = {Value(y02_28660), Value(y12_28661), Value(0.5)}; call(G.mix3_265, undefined, t51005, uint32_t(3)); })))), Value((a2_28640 - ((w_28651 * k_28662) * 0.34))), Value((num(h4_28641) * num(({ const Value t51006[] = {Value(y02_28660), Value(y12_28661), Value(0.82)}; call(G.mix3_265, undefined, t51006, uint32_t(3)); }))))}), listed({Value((a2_28640 - (w_28651 * 0.035))), Value((num(h4_28641) * y12_28661))}), listed({Value((a2_28640 + (w_28651 * 0.035))), Value((num(h4_28641) * y12_28661))}), listed({Value((a2_28640 + ((w_28651 * k_28662) * 0.34))), Value((num(h4_28641) * num(({ const Value t51007[] = {Value(y02_28660), Value(y12_28661), Value(0.82)}; call(G.mix3_265, undefined, t51007, uint32_t(3)); }))))}), listed({Value((a2_28640 + ((w_28651 * k_28662) * 0.96))), Value((num(h4_28641) * num(({ const Value t51008[] = {Value(y02_28660), Value(y12_28661), Value(0.5)}; call(G.mix3_265, undefined, t51008, uint32_t(3)); })))), Value((a2_28640 + (w_28651 * k_28662))), Value((num(h4_28641) * y02_28660))})}), col_28663, Value(fine2_28646)}; invoke(t51003, NM(722), SITE(32106), t51004, uint32_t(3)); }); });
}
// r4 108420
Value f3280(double n3_29555, Value sd_29536, Value i_29533) { Globals& G = *now_; 
return ({ const Value t52983[] = {sd_29536, Value((3320.0 + n3_29555)), i_29533}; call(G.hash_268, undefined, t52983, uint32_t(3)); });
}
// function 112381
Value w3364(const Call& c) { (void)c;   const double x_30424 = num(c.fn->held_()[0]);  Value __30425 = c[0]; Value e_30426 = c[1]; 
return listed({listed({Value(((x_30424 - 0.7) + (num(e_30426) * 0.35))), Value(0.1)}), listed({Value(((x_30424 - 0.7) + (num(e_30426) * 0.35))), Value(2.7)})});
}
// rooster 112484
Value f3371(Value P15_30482, Value mat5_30483, Value a2_30484, double h4_30485, Value i_30486) { Globals& G = *now_; 
double k_30487 = (h4_30485 / 1.9); Value q2_30488 = ({ Value t54879 = G.LOUD_3542; element(t54879, Jmod(double(i32(num(i_30486)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54880 = P15_30482; ({ const Value t54881[] = {Value((num(a2_30484) - (0.4 * k_30487))), Value(0.0), Value((0.8 * k_30487)), Value((0.25 * k_30487)), ({ const Value t54882[] = {G.CREAM5_3507}; call(mat5_30483, undefined, t54882, uint32_t(1)); })}; invoke(t54880, NM(488), SITE(34169), t54881, uint32_t(5)); }); });
(void)({ const Value t54883 = P15_30482; ({ const Value t54884[] = {listed({listed({f3372((-0.1), 0.25, a2_30484, k_30487), f3372((-0.05), 0.7, a2_30484, k_30487)}), listed({f3372(0.12, 0.25, a2_30484, k_30487), f3372(0.05, 0.7, a2_30484, k_30487)})}), ({ const Value t54885[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_30483, undefined, t54885, uint32_t(1)); }), Value(1.6)}; invoke(t54883, NM(210), SITE(34170), t54884, uint32_t(3)); }); });
(void)({ const Value t54886 = P15_30482; ({ const Value t54887[] = {listed({f3372(0.3, 1.25, a2_30484, k_30487), f3372(0.1, 0.6, a2_30484, k_30487), ({ Arr* t54888 = array(2); spread(t54888, f3372((-0.4), 0.55, a2_30484, k_30487)); spread(t54888, f3372((-0.45), 1.0, a2_30484, k_30487)); Value{t54888}; }), ({ Arr* t54889 = array(2); spread(t54889, f3372((-0.9), 1.1, a2_30484, k_30487)); spread(t54889, f3372((-0.8), 1.7, a2_30484, k_30487)); Value{t54889}; }), ({ Arr* t54890 = array(2); spread(t54890, f3372((-0.4), 1.5, a2_30484, k_30487)); spread(t54890, f3372((-0.3), 1.15, a2_30484, k_30487)); Value{t54890}; }), ({ Arr* t54891 = array(2); spread(t54891, f3372(0.0, 1.1, a2_30484, k_30487)); spread(t54891, f3372(0.1, 1.65, a2_30484, k_30487)); Value{t54891}; }), f3372(0.4, 1.7, a2_30484, k_30487)}), ({ const Value t54892[] = {q2_30488}; call(mat5_30483, undefined, t54892, uint32_t(1)); })}; invoke(t54886, NM(722), SITE(34171), t54887, uint32_t(2)); }); });
(void)({ const Value t54893 = P15_30482; ({ const Value t54894[] = {add(a2_30484, Value((0.24 * k_30487))), Value((1.68 * k_30487)), Value((0.17 * k_30487)), ({ const Value t54895[] = {q2_30488}; call(mat5_30483, undefined, t54895, uint32_t(1)); })}; invoke(t54893, NM(349), SITE(34172), t54894, uint32_t(4)); }); });
(void)({ const Value t54896 = P15_30482; ({ const Value t54897[] = {listed({f3372(0.12, 1.82, a2_30484, k_30487), f3372(0.16, 2.0, a2_30484, k_30487), f3372(0.24, 1.86, a2_30484, k_30487), f3372(0.32, 2.0, a2_30484, k_30487), f3372(0.38, 1.8, a2_30484, k_30487)}), ({ const Value t54898[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_30483, undefined, t54898, uint32_t(1)); })}; invoke(t54896, NM(487), SITE(34173), t54897, uint32_t(2)); }); });
(void)({ const Value t54899 = P15_30482; ({ const Value t54900[] = {listed({f3372(0.38, 1.72, a2_30484, k_30487), f3372(0.56, 1.64, a2_30484, k_30487), f3372(0.38, 1.6, a2_30484, k_30487)}), ({ const Value t54901[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_30483, undefined, t54901, uint32_t(1)); })}; invoke(t54899, NM(487), SITE(34174), t54900, uint32_t(2)); }); });
return undefined;
}
// rider6 112548
Value f3379(Value K2_30539, Value X_30540, Value z_30541, Value seed2_30542, double dir_30543, double w_30544, Value T6_30545, bool crouch_30546) { Globals& G = *now_; 
const Value t54999 = listOf(({ const Value t54998[] = {K2_30539, X_30540, z_30541}; call(G.foot4_3249, undefined, t54998, uint32_t(3)); })); Value x_30547 = element(t54999, 0.0); Value y_30548 = element(t54999, 1.0); Value m3_30549 = element(t54999, 2.0); Value P15_30550 = ({ const Value t55000[] = {K2_30539, x_30547, Value((num(y_30548) - (crouch_30546 ? ((0.06 * std::sin((w_30544 * 2.0))) * num(m3_30549)) : 0.0))), m3_30549, ({ const Value t55001 = get(T6_30545, NM(49), SITE(34240)); truthy(t55001) ? t55001 : get(T6_30545, NM(190), SITE(34241)); }), Value(dir_30543)}; call(G.pen5_3198, undefined, t55000, uint32_t(6)); }); Value f3_30551 = ({ const Value t55002 = get(T6_30545, NM(484), SITE(34242)); truthy(t55002) ? t55002 : get(T6_30545, NM(204), SITE(34243)); }); Value q2_30552 = ({ Value t55003 = G.LOUD_3542; element(t55003, Jmod(double(i32(num(seed2_30542)) & i32(1023.0)), 8.0)); });
(void)({ const Value t55004 = K2_30539; ({ const Value t55005[] = {TX(1435), X_30540, z_30541, made(SHAPE(540), {Value(dir_30543), Value(w_30544), Value(0.0), ({ Value t55006 = listed({TX(2278), TX(1437), TX(2279), TX(2280)}); element(t55006, Jmod(double(i32(num(seed2_30542)) & i32(1023.0)), 4.0)); }), TX(2281), add(Value((num(get(K2_30539, NM(507), SITE(34244))) * 2.0)), seed2_30542)})}; invoke(t55004, NM(1161), SITE(34245), t55005, uint32_t(4)); }); });
(void)({ const Value t55007 = P15_30550; ({ const Value t55008[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t55009[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_30551, undefined, t55009, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_30549))))}; invoke(t55007, NM(210), SITE(34246), t55008, uint32_t(3)); }); });
(void)({ const Value t55010 = P15_30550; ({ const Value t55011[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t55012[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30551, undefined, t55012, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_30549))))}; invoke(t55010, NM(210), SITE(34247), t55011, uint32_t(3)); }); });
(void)({ const Value t55013 = P15_30550; ({ const Value t55014[] = {(crouch_30546 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t55015[] = {q2_30552}; call(f3_30551, undefined, t55015, uint32_t(1)); })}; invoke(t55013, NM(487), SITE(34248), t55014, uint32_t(2)); }); });
const Value t55016 = listOf((crouch_30546 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_30553 = element(t55016, 0.0); Value b_30554 = element(t55016, 1.0);
(void)({ const Value t55017 = P15_30550; ({ const Value t55018[] = {a2_30553, b_30554, Value(0.13), ({ const Value t55019[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_30551, undefined, t55019, uint32_t(1)); })}; invoke(t55017, NM(349), SITE(34249), t55018, uint32_t(4)); }); });
(void)({ const Value t55020 = P15_30550; ({ const Value t55021[] = {listed({listed({Value((num(a2_30553) - 0.16)), add(b_30554, Value(0.02))}), listed({Value((num(a2_30553) - 0.1)), add(b_30554, Value(0.18))}), listed({add(a2_30553, Value(0.1)), add(b_30554, Value(0.18))}), listed({add(a2_30553, Value(0.15)), add(b_30554, Value(0.04))}), listed({add(a2_30553, Value(0.28)), add(b_30554, Value(0.02))})}), ({ const Value t55022[] = {({ Value t55023 = G.LOUD_3542; element(t55023, Jmod((double(i32(num(seed2_30542)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_30551, undefined, t55022, uint32_t(1)); })}; invoke(t55020, NM(487), SITE(34250), t55021, uint32_t(2)); }); });
(void)({ const Value t55024 = P15_30550; ({ const Value t55025[] = {listed({listed({listed({Value((num(a2_30553) - 0.3)), Value((num(b_30554) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t55026[] = {q2_30552}; call(f3_30551, undefined, t55026, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_30549))))}; invoke(t55024, NM(210), SITE(34251), t55025, uint32_t(3)); }); });
return undefined;
}
// function 117190
Value w3445(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_31045 = c.fn->held_()[0];  Value B14_31047 = c[0]; 
return ({ const Value t56208 = G.TOWER2_3665; const Value t56209 = element(t56208, get(D11_31045, NM(83), SITE(35081))); ({ const Value t56210[] = {B14_31047, get(D11_31045, NM(4), SITE(35082)), get(D11_31045, NM(140), SITE(35083)), get(D11_31045, NM(1731), SITE(35084))}; call(t56209, t56208, t56210, uint32_t(4)); }); });
}
// r4 118205
Value f3559(double n3_31742, Value Q6_31726, Value z_31727, Box* i_31733) { Globals& G = *now_; 
return ({ const Value t57948[] = {get(Q6_31726, NM(516), SITE(36090)), Value((7620.0 + n3_31742)), Value(double(i32(num(z_31727)) | i32(0.0))), i_31733->v}; call(G.hash_268, undefined, t57948, uint32_t(4)); });
}
// G23 119602
Value f3665(Value X2_32564, Value K2_32551) { 
return ({ const Value t59701 = get(K2_32551, NM(515), SITE(37237)); ({ const Value t59702[] = {X2_32564}; invoke(t59701, NM(42), SITE(37238), t59702, uint32_t(1)); }); });
}
// rockRoof 119618
Value f3667(Value K2_32570, Value q2_32571, double a2_32572, double b_32573) { Globals& G = *now_; 
const Value t59704 = K2_32570; needObject(t59704); Value c2_32574 = get(t59704, NM(186), SITE(37239)); Value f3_32575 = get(t59704, NM(116), SITE(37240)); Value dz_32576 = get(t59704, NM(517), SITE(37241)); Value PX_32577 = get(t59704, NM(523), SITE(37242)); Value PY_32578 = get(t59704, NM(524), SITE(37243)); double m3_32579 = (num(f3_32575) / num(add(G.Z0_3771, dz_32576)));
(void)({ const Value t59705 = c2_32574; invoke(t59705, NM(119), SITE(37244), nullptr, uint32_t(0)); });
(void)({ const Value t59706 = c2_32574; ({ const Value t59707[] = {({ const Value t59708[] = {Value(a2_32572), G.Z0_3771}; call(PX_32577, undefined, t59708, uint32_t(2)); }), ({ const Value t59709[] = {({ Value t59710 = f3668(a2_32572, K2_32570); add(t59710, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32578, undefined, t59709, uint32_t(2)); })}; invoke(t59706, NM(326), SITE(37245), t59707, uint32_t(2)); }); });
(void)({ const Value t59711 = c2_32574; ({ const Value t59712[] = {({ const Value t59713[] = {Value(b_32573), G.Z0_3771}; call(PX_32577, undefined, t59713, uint32_t(2)); }), ({ const Value t59714[] = {({ Value t59715 = f3668(b_32573, K2_32570); add(t59715, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32578, undefined, t59714, uint32_t(2)); })}; invoke(t59711, NM(276), SITE(37246), t59712, uint32_t(2)); }); });
(void)({ const Value t59716 = c2_32574; ({ const Value t59717[] = {({ const Value t59718[] = {Value(b_32573), G.Z0_3771}; call(PX_32577, undefined, t59718, uint32_t(2)); }), ({ const Value t59719[] = {add(({ Value t59720 = f3668(b_32573, K2_32570); add(t59720, Value(G.H4_3773)); }), Value(1.0)), G.Z0_3771}; call(PY_32578, undefined, t59719, uint32_t(2)); })}; invoke(t59716, NM(276), SITE(37247), t59717, uint32_t(2)); }); });
(void)({ const Value t59721 = c2_32574; ({ const Value t59722[] = {({ const Value t59723[] = {Value(a2_32572), G.Z0_3771}; call(PX_32577, undefined, t59723, uint32_t(2)); }), ({ const Value t59724[] = {add(({ Value t59725 = f3668(a2_32572, K2_32570); add(t59725, Value(G.H4_3773)); }), Value(1.0)), G.Z0_3771}; call(PY_32578, undefined, t59724, uint32_t(2)); })}; invoke(t59721, NM(276), SITE(37248), t59722, uint32_t(2)); }); });
(void)({ const Value t59726 = c2_32574; invoke(t59726, NM(277), SITE(37249), nullptr, uint32_t(0)); });
(void)({ const Value t59728 = ({ const Value t59727[] = {K2_32570, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3781, undefined, t59727, uint32_t(3)); }); set(c2_32574, NM(27), t59728, SITE(37250)); t59728; });
(void)({ const Value t59729 = c2_32574; invoke(t59729, NM(204), SITE(37251), nullptr, uint32_t(0)); });
(void)({ const Value t59732 = ({ const Value t59730 = K2_32570; ({ const Value t59731[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t59730, NM(479), SITE(37252), t59731, uint32_t(2)); }); }); set(c2_32574, NM(289), t59732, SITE(37253)); t59732; });
(void)({ const double t59733 = 1.0; set(c2_32574, NM(290), Value(t59733), SITE(37254)); t59733; });
(void)({ const Value t59734 = c2_32574; invoke(t59734, NM(291), SITE(37255), nullptr, uint32_t(0)); });
(void)({ const Value t59735 = c2_32574; invoke(t59735, NM(119), SITE(37256), nullptr, uint32_t(0)); });
{ double X_32582 = (std::ceil((a2_32572 / 3.0)) * 3.0);
for (; (X_32582 < b_32573); (void)(X_32582 = (X_32582 + 3.0))) {
{
(void)({ const Value t59737 = c2_32574; ({ const Value t59738[] = {({ const Value t59739[] = {Value(X_32582), G.Z0_3771}; call(PX_32577, undefined, t59739, uint32_t(2)); }), ({ const Value t59740[] = {add(({ Value t59741 = f3668(X_32582, K2_32570); add(t59741, Value(G.H4_3773)); }), Value(0.5)), G.Z0_3771}; call(PY_32578, undefined, t59740, uint32_t(2)); })}; invoke(t59737, NM(326), SITE(37257), t59738, uint32_t(2)); }); });
(void)({ const Value t59742 = c2_32574; ({ const Value t59743[] = {({ const Value t59744[] = {Value((X_32582 + 0.6)), G.Z0_3771}; call(PX_32577, undefined, t59744, uint32_t(2)); }), ({ const Value t59745[] = {add(({ Value t59746 = f3668(X_32582, K2_32570); add(t59746, Value(G.H4_3773)); }), Value(2.4)), G.Z0_3771}; call(PY_32578, undefined, t59745, uint32_t(2)); })}; invoke(t59742, NM(276), SITE(37258), t59743, uint32_t(2)); }); });
}
} }
(void)({ const Value t59749 = ({ const Value t59747 = K2_32570; ({ const Value t59748[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t59747, NM(479), SITE(37259), t59748, uint32_t(2)); }); }); set(c2_32574, NM(289), t59749, SITE(37260)); t59749; });
(void)({ const double t59750 = Jmax(1.0, (0.07 * m3_32579)); set(c2_32574, NM(290), Value(t59750), SITE(37261)); t59750; });
(void)({ const Value t59751 = c2_32574; invoke(t59751, NM(291), SITE(37262), nullptr, uint32_t(0)); });
return undefined;
}
// wob 122789
double f3787(Value i_33469, Value sd_33433, Value n3_33416, Value i0_33418, Value dx_33421, Value z_33417) { Globals& G = *now_; 
return (0.35 * num(({ const Value t61683[] = {sd_33433, add(Value(3510.0), n3_33416), Value(({ double t61684 = (num(add(i0_33418, i_33469)) * num(dx_33421)); (t61684 / (30.0 + (num(z_33417) * 0.1))); }))}; call(G.noise_269, undefined, t61683, uint32_t(3)); })));
}
// redtower 123286
Value f3830(Value K2_33819, double X_33820, double D11_33821) { Globals& G = *now_; if (missing(D11_33821)) D11_33821 = 820.0; 
const Value t62340 = K2_33819; needObject(t62340); Value L5_33822 = get(t62340, NM(207), SITE(38856)); Value mixc18_33823 = get(t62340, NM(480), SITE(38857)); Value css12_33824 = get(t62340, NM(479), SITE(38858)); Value tone3_33825 = get(t62340, NM(372), SITE(38859)); Value c2_33826 = get(t62340, NM(186), SITE(38860)); double m3_33827 = ({ Value t62341 = get(K2_33819, NM(116), SITE(38861)); (num(t62341) / num(add(Value(D11_33821), get(K2_33819, NM(517), SITE(38862))))); }); Value x_33828 = ({ const Value t62342 = K2_33819; ({ const Value t62343[] = {Value(X_33820), Value(D11_33821)}; invoke(t62342, NM(523), SITE(38863), t62343, uint32_t(2)); }); });
if ((less(x_33828, Value((num(get(get(K2_33819, NM(488), SITE(38864)), NM(7), SITE(38865))) - (70.0 * m3_33827))), 0) || less(x_33828, add(get(K2_33819, NM(526), SITE(38866)), Value((70.0 * m3_33827))), 1))) {
return undefined;
}
Value P15_33829 = ({ const Value t62344[] = {K2_33819, x_33828, ({ const Value t62345 = K2_33819; ({ const Value t62346[] = {Value((num(({ const Value t62347 = get(K2_33819, NM(515), SITE(38867)); ({ const Value t62348[] = {Value(X_33820)}; invoke(t62347, NM(42), SITE(38868), t62348, uint32_t(1)); }); })) - 4.0)), Value(D11_33821)}; invoke(t62345, NM(524), SITE(38869), t62346, uint32_t(2)); }); }), Value(m3_33827), TX(308)}; call(G.pen6_3919, undefined, t62344, uint32_t(5)); }); Value n3_33830 = ({ const Value t62349[] = {K2_33819}; call(G.eve3_3928, undefined, t62349, uint32_t(1)); }); Value o_33831 = ({ const Value t62350[] = {({ const Value t62351[] = {({ const Value t62352[] = {({ const Value t62353[] = {Value(D11_33821), ({ const Value t62354 = L5_33822; ({ const Value t62355[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t62354, NM(193), SITE(38870), t62355, uint32_t(1)); }); })}; call(tone3_33825, undefined, t62353, uint32_t(2)); }), get(L5_33822, NM(104), SITE(38871)), Value((0.3 * (1.0 - num(get(L5_33822, NM(502), SITE(38872))))))}; call(mixc18_33823, undefined, t62352, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_33830)))}; call(mixc18_33823, undefined, t62351, uint32_t(3)); })}; call(css12_33824, undefined, t62350, uint32_t(1)); }); Value w_33832 = ({ const Value t62356[] = {({ const Value t62357[] = {({ const Value t62358[] = {({ const Value t62359[] = {Value(D11_33821), ({ const Value t62360 = L5_33822; ({ const Value t62361[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t62360, NM(193), SITE(38873), t62361, uint32_t(1)); }); })}; call(tone3_33825, undefined, t62359, uint32_t(2)); }), get(L5_33822, NM(104), SITE(38874)), Value((0.3 * (1.0 - num(get(L5_33822, NM(502), SITE(38875))))))}; call(mixc18_33823, undefined, t62358, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_33830)))}; call(mixc18_33823, undefined, t62357, uint32_t(3)); })}; call(css12_33824, undefined, t62356, uint32_t(1)); });
if (less(n3_33830, Value(0.05), 1)) {
(void)({ const Value t62362[] = {K2_33819, x_33828, ({ const Value t62363 = P15_33829; ({ const Value t62364[] = {Value(150.0)}; invoke(t62363, NM(485), SITE(38876), t62364, uint32_t(1)); }); }), Value((190.0 * m3_33827)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_33830)))}; call(G.glow3_3199, undefined, t62362, uint32_t(6)); });
}
double lw_33834 = Jmax(1.0, (2.6 * m3_33827));
(void)f3832(0.0, 145.0, o_33831, (lw_33834 * 1.7), lw_33834, P15_33829);
Value X1_33836 = Value(array());
{ double h4_33844 = 0.0; double i_33845 = 0.0;
for (; (h4_33844 < 250.0); (i_33845 = (i_33845 + 1.0))) {
{
double s2_33846 = ((h4_33844 < 145.0) ? Jmax(9.0, (num(f3831(h4_33844)) * 0.75)) : 9.0); double q2_33847 = Jmin(250.0, (h4_33844 + s2_33846));
(void)({ const Value t62366 = X1_33836; ({ const Value t62367[] = {listed({listed({Value((-num(f3831(h4_33844)))), Value(h4_33844)}), listed({f3831(q2_33847), Value(q2_33847)})}), listed({listed({f3831(h4_33844), Value(h4_33844)}), listed({Value((-num(f3831(q2_33847)))), Value(q2_33847)})}), listed({listed({Value((-num(f3831(q2_33847)))), Value(q2_33847)}), listed({f3831(q2_33847), Value(q2_33847)})})}; invoke(t62366, NM(2), SITE(38877), t62367, uint32_t(3)); }); });
(void)(h4_33844 = q2_33847);
}
} }
(void)({ const Value t62368 = P15_33829; ({ const Value t62369[] = {X1_33836, o_33831, Value(Jmax(0.55, (lw_33834 * 0.42)))}; invoke(t62368, NM(210), SITE(38878), t62369, uint32_t(3)); }); });
(void)({ const Value t62370 = P15_33829; ({ const Value t62371[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_33831}; invoke(t62370, NM(722), SITE(38879), t62371, uint32_t(3)); }); });
(void)f3832(145.0, 170.0, o_33831, (lw_33834 * 1.4), lw_33834, P15_33829);
(void)f3832(170.0, 198.0, w_33832, (lw_33834 * 1.4), lw_33834, P15_33829);
(void)f3832(198.0, 226.0, o_33831, (lw_33834 * 1.3), lw_33834, P15_33829);
(void)f3832(226.0, 250.0, w_33832, (lw_33834 * 1.2), lw_33834, P15_33829);
(void)({ const Value t62372 = P15_33829; ({ const Value t62373[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_33831, Value(false)}; invoke(t62372, NM(487), SITE(38880), t62373, uint32_t(3)); }); });
(void)({ const Value t62374 = P15_33829; ({ const Value t62375[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_33832, Value(false)}; invoke(t62374, NM(488), SITE(38881), t62375, uint32_t(6)); }); });
(void)({ const Value t62376 = P15_33829; ({ const Value t62377[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_33832, Value(false)}; invoke(t62376, NM(488), SITE(38882), t62377, uint32_t(6)); }); });
(void)({ const Value t62378 = P15_33829; ({ const Value t62379[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_33832, Value(false)}; invoke(t62378, NM(488), SITE(38883), t62379, uint32_t(6)); }); });
(void)({ const Value t62380 = P15_33829; ({ const Value t62381[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t62382[] = {({ const Value t62383[] = {({ const Value t62384[] = {({ const Value t62385 = L5_33822; ({ const Value t62386[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t62385, NM(193), SITE(38884), t62386, uint32_t(1)); }); }), get(L5_33822, NM(506), SITE(38885)), Value(0.3)}; call(mixc18_33823, undefined, t62384, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_33830}; call(mixc18_33823, undefined, t62383, uint32_t(3)); })}; call(css12_33824, undefined, t62382, uint32_t(1)); }), Value(false)}; invoke(t62380, NM(488), SITE(38886), t62381, uint32_t(6)); }); });
(void)({ const Value t62387 = P15_33829; ({ const Value t62388[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_33832, Value(false)}; invoke(t62387, NM(488), SITE(38887), t62388, uint32_t(6)); }); });
if (less(n3_33830, Value(0.05), 1)) {
{
(void)({ const Value t62390 = ({ const Value t62389[] = {G.RED17_3912, n3_33830}; call(css12_33824, undefined, t62389, uint32_t(2)); }); set(c2_33826, NM(27), t62390, SITE(38888)); t62390; });
(void)({ const Value t62391 = c2_33826; ({ const Value t62392[] = {Value((num(x_33828) - 1.0)), Value((num(({ const Value t62393 = P15_33829; ({ const Value t62394[] = {Value(334.0)}; invoke(t62393, NM(485), SITE(38889), t62394, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t62391, NM(46), SITE(38890), t62392, uint32_t(4)); }); });
}
}
return undefined;
}
// function 123557
Value w3856(const Call& c) { (void)c;     Value v_34049 = c[0]; 
return Value((num(v_34049) * 0.74));
}
// function 123592
Value w3866(const Call& c) { (void)c;   const Value a2_34063 = c.fn->held_()[0]; const Value w_34064 = c.fn->held_()[1]; const double g_34073 = num(c.fn->held_()[2]);  Value __34081 = c[0]; Value e_34082 = c[1]; 
return listed({listed({({ Value t63076 = add(a2_34063, Value(1.0)); add(t63076, Value(({ double t63075 = (num(e_34082) * (num(w_34064) - 2.0)); (t63075 / Jround((num(w_34064) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t63078 = add(a2_34063, Value(1.0)); add(t63078, Value(({ double t63077 = (num(e_34082) * (num(w_34064) - 2.0)); (t63077 / Jround((num(w_34064) / 3.0))); }))); }), Value((g_34073 - 1.0))})});
}
// villa_ 123756
Value f3879(Value K2_34153, Value P15_34154, Value a2_34155, Value w_34156, Value s2_34157, Value X_34158) { Globals& G = *now_; 
const Value t63296 = K2_34153; needObject(t63296); Value L5_34159 = get(t63296, NM(207), SITE(39243)); Value f3_34160 = ({ const Value t63297[] = {K2_34153}; call(G.near6_3195, undefined, t63297, uint32_t(1)); }); double b_34162 = (num(w_34156) * 0.62); Value ti_34163 = ({ Value t63298 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t63298, double(i32((num(f3880(1.0, s2_34157)) * 4.0)) | i32(0.0))); }); Value tile2_34164 = ({ const Value t63299[] = {({ Value t63300 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t63300, double(i32((num(f3880(2.0, s2_34157)) * 4.0)) | i32(0.0))); })}; call(f3_34160, undefined, t63299, uint32_t(1)); }); Value x_34165 = ({ Value t63302 = add(a2_34155, Value(0.5)); add(t63302, Value(({ double t63301 = ((num(w_34156) - b_34162) - 1.0); (t63301 * (less(f3880(3.0, s2_34157), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_34166 = 2.9;
(void)({ const Value t63303[] = {K2_34153, P15_34154, X_34158, x_34165, Value(b_34162), Value(5.7), Value(G.FZ_3981), Value(8.0), ({ const Value t63304[] = {({ const Value t63305 = ti_34163; ({ const Value t63306[] = {Value(function(w3881, "", 1, {}, 2))}; invoke(t63305, NM(16), SITE(39244), t63306, uint32_t(1)); }); })}; call(f3_34160, undefined, t63304, uint32_t(1)); })}; call(G.flank2_3989, undefined, t63303, uint32_t(9)); });
(void)({ const Value t63307 = P15_34154; ({ const Value t63308[] = {x_34165, Value(0.0), Value(b_34162), Value(5.7), ({ const Value t63309[] = {ti_34163}; call(f3_34160, undefined, t63309, uint32_t(1)); })}; invoke(t63307, NM(488), SITE(39245), t63308, uint32_t(5)); }); });
(void)({ const Value t63310 = P15_34154; ({ const Value t63311[] = {Value((num(x_34165) - 0.6)), Value((y_34166 - 0.1)), Value((b_34162 + 1.2)), Value(0.2), ({ const Value t63312[] = {({ const Value t63313 = ti_34163; ({ const Value t63314[] = {Value(function(w3882, "", 1, {}, 2))}; invoke(t63313, NM(16), SITE(39246), t63314, uint32_t(1)); }); })}; call(f3_34160, undefined, t63312, uint32_t(1)); })}; invoke(t63310, NM(488), SITE(39247), t63311, uint32_t(5)); }); });
(void)({ const Value t63315 = P15_34154; ({ const Value t63316[] = {listed({listed({Value((num(x_34165) - 0.8)), Value(y_34166)}), listed({Value((num(x_34165) - 0.1)), Value((y_34166 + 0.7))}), listed({add(add(x_34165, Value(b_34162)), Value(0.1)), Value((y_34166 + 0.7))}), listed({add(add(x_34165, Value(b_34162)), Value(0.8)), Value(y_34166)})}), tile2_34164}; invoke(t63315, NM(487), SITE(39248), t63316, uint32_t(2)); }); });
(void)({ const Value t63317[] = {K2_34153, P15_34154, add(x_34165, Value(0.5)), Value(0.2), Value((b_34162 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_34157, made(SHAPE(616), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3935, undefined, t63317, uint32_t(10)); });
(void)({ const Value t63318[] = {K2_34153, P15_34154, add(x_34165, Value(0.5)), Value(3.4), Value((b_34162 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_34157, Value(1.0)), made(SHAPE(616), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3935, undefined, t63318, uint32_t(10)); });
(void)({ const Value t63319 = P15_34154; ({ const Value t63320[] = {add(x_34165, Value((b_34162 * 0.3))), Value((y_34166 + 0.7)), Value((b_34162 * 0.6)), Value(0.8), ({ const Value t63321[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_34160, undefined, t63321, uint32_t(1)); })}; invoke(t63319, NM(488), SITE(39249), t63320, uint32_t(5)); }); });
if (((less(get(get(K2_34153, NM(504), SITE(39250)), NM(542), SITE(39251)), Value(0.05), 0) && less(get(L5_34159, NM(502), SITE(39252)), Value(0.4), 1)) && less(f3880(4.0, s2_34157), Value(0.6), 0))) {
{
(void)({ const Value t63322 = P15_34154; ({ const Value t63323[] = {add(x_34165, Value((b_34162 * 0.36))), Value((y_34166 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63324[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_34160, undefined, t63324, uint32_t(1)); }), Value(false)}; invoke(t63322, NM(488), SITE(39253), t63323, uint32_t(6)); }); });
(void)({ const Value t63325 = P15_34154; ({ const Value t63326[] = {add(add(x_34165, Value((b_34162 * 0.36))), Value(1.6)), Value((y_34166 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63327[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_34160, undefined, t63327, uint32_t(1)); }), Value(false)}; invoke(t63325, NM(488), SITE(39254), t63326, uint32_t(6)); }); });
}
}
(void)({ const Value t63328[] = {K2_34153, P15_34154, add(x_34165, Value((b_34162 / 2.0))), Value(b_34162), Value(5.6), Value(2.1), tile2_34164, made(SHAPE(622), {(less(f3880(5.0, s2_34157), Value(0.6), 0) ? TX(578) : TX(574)), Value(0.8), Value(0.5)})}; call(G.roof4_3937, undefined, t63328, uint32_t(8)); });
Value cx_34167 = (less(f3880(3.0, s2_34157), Value(0.5), 0) ? add(a2_34155, Value(((num(w_34156) - b_34162) / 2.0))) : add(({ Value t63329 = add(a2_34155, Value(b_34162)); add(t63329, Value(((num(w_34156) - b_34162) / 2.0))); }), Value(0.3)));
if (less(f3880(6.0, s2_34157), Value(0.6), 0)) {
{
(void)({ const Value t63330 = K2_34153; ({ const Value t63331[] = {made(SHAPE(563), {(less(f3880(7.0, s2_34157), Value(0.5), 0) ? TX(2439) : TX(2440)), s2_34157, add(X_34158, cx_34167), Value((less(f3880(8.0, s2_34157), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t63332 = get(get(get(get(K2_34153, NM(515), SITE(39255)), NM(104), SITE(39256)), NM(843), SITE(39257)), NM(193), SITE(39258)); element(t63332, double(i32((num(f3880(9.0, s2_34157)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3981 - 0.4)), Value(function(w3883, "", 1, {K2_34153}, 2))}; invoke(t63330, NM(1604), SITE(39259), t63331, uint32_t(3)); }); });
(void)({ const Value t63333 = P15_34154; ({ const Value t63334[] = {listed({listed({listed({Value((num(cx_34167) - 1.7)), Value(0.0)}), listed({Value((num(cx_34167) - 1.7)), Value(2.3)}), listed({add(cx_34167, Value(1.9)), Value(2.5)})})}), ({ const Value t63335[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_34160, undefined, t63335, uint32_t(1)); }), Value(1.6)}; invoke(t63333, NM(210), SITE(39260), t63334, uint32_t(3)); }); });
}
} else {
(void)({ const Value t63336[] = {K2_34153, P15_34154, cx_34167, Value(4.6), TX(2441), ({ const Value t63337[] = {s2_34157, Value(6.0)}; call(G.mod2_3982, undefined, t63337, uint32_t(2)); })}; call(G.grow2_3969, undefined, t63336, uint32_t(6)); });
}
Value l_34168 = ({ const Value t63338[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_34160, undefined, t63338, uint32_t(1)); });
(void)({ const Value t63339 = P15_34154; ({ const Value t63340[] = {Value((num(a2_34155) - 0.2)), Value(0.0), Value((num(w_34156) * 0.4)), Value(1.2), l_34168}; invoke(t63339, NM(488), SITE(39261), t63340, uint32_t(5)); }); });
(void)({ const Value t63341 = P15_34154; ({ const Value t63342[] = {listed({listed({listed({Value((num(a2_34155) - 0.2)), Value(0.4)}), listed({Value(({ double t63343 = (num(a2_34155) - 0.2); (t63343 + (num(w_34156) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_34155) - 0.2)), Value(0.8)}), listed({Value(({ double t63344 = (num(a2_34155) - 0.2); (t63344 + (num(w_34156) * 0.4)); })), Value(0.8)})})}), ({ const Value t63345[] = {K2_34153, Value(0.16)}; call(G.shade9_3936, undefined, t63345, uint32_t(2)); }), Value(0.6)}; invoke(t63341, NM(210), SITE(39262), t63342, uint32_t(3)); }); });
{ double e_34173 = 0.0;
for (; (e_34173 < 3.0); (e_34173 = (e_34173 + 1.0))) {
(void)({ const Value t63347 = P15_34154; ({ const Value t63348[] = {({ const Value t63349[] = {Value(({ double t63350 = (num(s2_34157) * 5.0); (t63350 + e_34173); })), ({ Value t63351 = add(a2_34155, Value(0.5)); add(t63351, Value((e_34173 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t63349, uint32_t(7)); }), ({ const Value t63352[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_34160, undefined, t63352, uint32_t(1)); }), Value(false)}; invoke(t63347, NM(487), SITE(39263), t63348, uint32_t(3)); }); });
} }
return undefined;
}
Value w3879(const Call& c) { (void)c;  return Value(f3879(c[0], c[1], c[2], c[3], c[4], c[5])); }
// posthouse 124406
Value f3951(Value K2_34627, Value P15_34628, double a2_34629, double w_34630, double s2_34631, Value X_34632) { Globals& G = *now_; 
Value f3_34633 = ({ const Value t64447[] = {K2_34627}; call(G.near6_3195, undefined, t64447, uint32_t(1)); }); Value wood5_34635 = ({ const Value t64448[] = {({ Value t64449 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t64449, double(i32((num(f3952(1.0, s2_34631)) * 3.0)) | i32(0.0))); })}; call(f3_34633, undefined, t64448, uint32_t(1)); }); Value t_34636 = ({ const Value t64450[] = {K2_34627}; call(G.hourOf_3917, undefined, t64450, uint32_t(1)); }); bool open11_34637 = (less(t_34636, Value(7.5), 1) && less(t_34636, Value(20.0), 0)); double y12_34638 = 2.75; double y2_34639 = 5.3;
(void)({ const Value t64451 = P15_34628; ({ const Value t64452[] = {Value((a2_34629 + 0.3)), Value(0.0), Value((w_34630 - 0.6)), Value(y12_34638), ({ const Value t64453[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_34633, undefined, t64453, uint32_t(1)); })}; invoke(t64451, NM(488), SITE(39854), t64452, uint32_t(5)); }); });
(void)({ const Value t64454[] = {K2_34627, P15_34628, Value((a2_34629 + 0.5)), Value(0.3), Value((w_34630 * 0.4)), Value(2.05), wood5_34635, Value(s2_34631)}; call(G.lattice2_4029, undefined, t64454, uint32_t(8)); });
if ((open11_34637 && less(f3952(2.0, s2_34631), Value(0.7), 0))) {
{
(void)({ const Value t64455 = P15_34628; ({ const Value t64456[] = {Value((a2_34629 + (w_34630 * 0.5))), Value(0.1), Value((w_34630 * 0.4)), Value(2.2), ({ const Value t64457 = K2_34627; ({ const Value t64458[] = {({ const Value t64459 = K2_34627; ({ const Value t64460[] = {({ const Value t64461 = get(K2_34627, NM(207), SITE(39855)); ({ const Value t64462[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t64461, NM(193), SITE(39856), t64462, uint32_t(1)); }); }), G.WARM25_3909, Value(((0.8 * num(({ const Value t64463[] = {K2_34627}; call(G.eve3_3928, undefined, t64463, uint32_t(1)); }))) + 0.1))}; invoke(t64459, NM(480), SITE(39857), t64460, uint32_t(3)); }); })}; invoke(t64457, NM(479), SITE(39858), t64458, uint32_t(1)); }); })}; invoke(t64455, NM(488), SITE(39859), t64456, uint32_t(5)); }); });
{ double e_34642 = 0.0;
for (; (e_34642 < 4.0); (e_34642 = (e_34642 + 1.0))) {
(void)({ const Value t64465 = P15_34628; ({ const Value t64466[] = {Value(((a2_34629 + (w_34630 * 0.52)) + ((e_34642 * w_34630) * 0.09))), Value(0.1), Value((w_34630 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t64467[] = {Value(s2_34631), Value(e_34642)}; call(G.hash_268, undefined, t64467, uint32_t(2)); }))))), ({ const Value t64468[] = {({ Value t64469 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t64469, e_34642); })}; call(f3_34633, undefined, t64468, uint32_t(1)); }), Value(false)}; invoke(t64465, NM(488), SITE(39860), t64466, uint32_t(6)); }); });
} }
(void)({ const Value t64470[] = {K2_34627, P15_34628, Value((a2_34629 + (w_34630 * 0.5))), Value(2.4), Value((w_34630 * 0.4)), Value(0.7), ({ Value t64471 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t64471, double(i32((num(f3952(3.0, s2_34631)) * 3.0)) | i32(0.0))); }), ({ const Value t64472[] = {listed({TX(2405), TX(2462), TX(2461), TX(2463), TX(2464), TX(2465)}), Value(s2_34631)}; call(G.turnOf2_3980, undefined, t64472, uint32_t(2)); })}; call(G.noren_3942, undefined, t64470, uint32_t(8)); });
}
} else {
(void)({ const Value t64473[] = {K2_34627, P15_34628, Value((a2_34629 + (w_34630 * 0.5))), Value(0.3), Value((w_34630 * 0.4)), Value(2.05), Value(5.0), Value(s2_34631), wood5_34635}; call(G.shoji_4028, undefined, t64473, uint32_t(9)); });
}
(void)({ const Value t64474 = P15_34628; ({ const Value t64475[] = {Value((a2_34629 - 0.1)), Value(y12_34638), Value((w_34630 + 0.2)), Value((y2_34639 - y12_34638)), ({ const Value t64476[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_34633, undefined, t64476, uint32_t(1)); })}; invoke(t64474, NM(488), SITE(39861), t64475, uint32_t(5)); }); });
(void)({ const Value t64477 = P15_34628; ({ const Value t64478[] = {Value((a2_34629 - 0.2)), Value((y12_34638 - 0.1)), Value((w_34630 + 0.4)), Value(0.24), wood5_34635}; invoke(t64477, NM(488), SITE(39862), t64478, uint32_t(5)); }); });
(void)({ const Value t64479[] = {K2_34627, P15_34628, Value((a2_34629 + 0.2)), Value((y12_34638 + 0.5)), Value((w_34630 - 0.4)), Value(1.35), wood5_34635, Value((s2_34631 + 3.0)), Value(0.22)}; call(G.lattice2_4029, undefined, t64479, uint32_t(9)); });
(void)({ const Value t64480 = P15_34628; ({ const Value t64481[] = {listed({listed({listed({Value((a2_34629 - 0.15)), Value((y12_34638 + 0.55))}), listed({Value(((a2_34629 + w_34630) + 0.15)), Value((y12_34638 + 0.55))})})}), wood5_34635, Value(1.6)}; invoke(t64480, NM(210), SITE(39863), t64481, uint32_t(3)); }); });
Value top3_34640 = ({ const Value t64482[] = {({ const Value t64483 = K2_34627; ({ const Value t64484[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3952(5.0, s2_34631), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t64483, NM(480), SITE(39864), t64484, uint32_t(3)); }); })}; call(f3_34633, undefined, t64482, uint32_t(1)); });
(void)({ const Value t64485[] = {K2_34627, P15_34628, Value((a2_34629 + (w_34630 / 2.0))), Value(w_34630), Value(y2_34639), Value(1.8), top3_34640, made(SHAPE(634), {TX(574), Value(0.7), Value(0.5), Value(false)})}; call(G.roof4_3937, undefined, t64485, uint32_t(8)); });
if ((less(f3952(5.0, s2_34631), Value(0.5), 0) && less(get(P15_34628, NM(302), SITE(39865)), Value(4.0), 1))) {
{ double e_34643 = 0.0;
for (; (e_34643 < 10.0); (e_34643 = (e_34643 + 1.0))) {
(void)({ const Value t64487 = P15_34628; ({ const Value t64488[] = {({ const Value t64489[] = {Value((s2_34631 + e_34643)), Value((a2_34629 + (w_34630 * (0.06 + (0.098 * e_34643))))), Value(((y2_34639 + 0.45) + (0.62 * double(i32(e_34643) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_3211, undefined, t64489, uint32_t(7)); }), ({ const Value t64490[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_34633, undefined, t64490, uint32_t(1)); }), Value(false)}; invoke(t64487, NM(487), SITE(39866), t64488, uint32_t(3)); }); });
} }
}
if (less(f3952(6.0, s2_34631), Value(0.8), 0)) {
{
(void)({ const Value t64491 = P15_34628; ({ const Value t64492[] = {Value((a2_34629 + (w_34630 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t64493 = K2_34627; ({ const Value t64494[] = {({ const Value t64495 = K2_34627; ({ const Value t64496[] = {({ const Value t64497 = get(K2_34627, NM(207), SITE(39867)); ({ const Value t64498[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t64497, NM(193), SITE(39868), t64498, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t64499[] = {K2_34627}; call(G.eve3_3928, undefined, t64499, uint32_t(1)); })}; invoke(t64495, NM(480), SITE(39869), t64496, uint32_t(3)); }); })}; invoke(t64493, NM(479), SITE(39870), t64494, uint32_t(1)); }); })}; invoke(t64491, NM(488), SITE(39871), t64492, uint32_t(5)); }); });
(void)({ const Value t64500[] = {K2_34627, P15_34628, ({ const Value t64501[] = {listed({TX(2466), TX(2462), TX(2467)}), f3952(7.0, s2_34631)}; call(G.pickOf3_3983, undefined, t64501, uint32_t(2)); }), Value(((a2_34629 + (w_34630 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t64502 = K2_34627; ({ const Value t64503[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t64502, NM(479), SITE(39872), t64503, uint32_t(1)); }); })}; call(G.down2_3927, undefined, t64500, uint32_t(7)); });
if (less(({ const Value t64504[] = {K2_34627}; call(G.eve3_3928, undefined, t64504, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64505[] = {K2_34627, ({ const Value t64506 = P15_34628; ({ const Value t64507[] = {Value((a2_34629 + (w_34630 * 0.48)))}; invoke(t64506, NM(481), SITE(39873), t64507, uint32_t(1)); }); }), ({ const Value t64508 = P15_34628; ({ const Value t64509[] = {Value(1.9)}; invoke(t64508, NM(485), SITE(39874), t64509, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34628, NM(302), SITE(39875))))), G.WARM25_3909, Value((0.45 * num(({ const Value t64510[] = {K2_34627}; call(G.eve3_3928, undefined, t64510, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t64505, uint32_t(6)); });
}
}
}
if (less(f3952(8.0, s2_34631), Value(0.3), 0)) {
{
(void)({ const Value t64511 = P15_34628; ({ const Value t64512[] = {Value((a2_34629 + (w_34630 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t64513[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_34633, undefined, t64513, uint32_t(1)); })}; invoke(t64511, NM(488), SITE(39876), t64512, uint32_t(5)); }); });
{ double e_34644 = 0.0;
for (; (e_34644 < 4.0); (e_34644 = (e_34644 + 1.0))) {
(void)({ const Value t64515 = P15_34628; ({ const Value t64516[] = {({ const Value t64517[] = {Value(((s2_34631 * 3.0) + e_34644)), Value((((a2_34629 + (w_34630 * 0.1)) + 0.2) + (e_34644 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_3211, undefined, t64517, uint32_t(7)); }), ({ const Value t64518[] = {(truthy(double(i32(e_34644) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_34633, undefined, t64518, uint32_t(1)); }), Value(false)}; invoke(t64515, NM(487), SITE(39877), t64516, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// F6 129736
Value f4095(Value s2_35884, Value C7_35880, Value sc_35871, Value out10_35875) { 
Value p_35885 = ({ const Value t67430 = C7_35880; ({ const Value t67431[] = {s2_35884}; invoke(t67430, NM(75), SITE(41341), t67431, uint32_t(1)); }); });
if (!truthy(p_35885)) {
(void)({ const Value t67432 = C7_35880; ({ const Value t67433[] = {s2_35884, (p_35885 = ({ const Value t67434 = sc_35871; ({ const Value t67435[] = {s2_35884, out10_35875}; invoke(t67434, NM(178), SITE(41342), t67435, uint32_t(2)); }); }))}; invoke(t67432, NM(76), SITE(41343), t67433, uint32_t(2)); }); });
}
return p_35885;
}
Value w4095(const Call& c) { (void)c; const Value C7_35880 = c.fn->held_()[0]; const Value sc_35871 = c.fn->held_()[1]; const Value out10_35875 = c.fn->held_()[2]; return Value(f4095(c[0], C7_35880, sc_35871, out10_35875)); }
// function 130055
Value w4138(const Call& c) { (void)c;     Value l_36225 = c[0]; 
return ({ const Value t68033 = l_36225; ({ const Value t68034[] = {Value(function(w4139, "", 1, {}, 2))}; invoke(t68033, NM(16), SITE(41766), t68034, uint32_t(1)); }); });
}
// function 130184
Value w4172(const Call& c) { (void)c;   const double sg_36335 = num(c.fn->held_()[0]); const double m3_36337 = num(c.fn->held_()[1]);  Value v_36341 = c[0]; 
return Value((0.5 + (((0.49 * sg_36335) * num(v_36341)) / m3_36337)));
}
// on14 130298
double f4215(Value p_36520, double dx_36455, double dz_36456) { 
return ({ double t68498 = (num(element(p_36520, 0.0)) * dx_36455); (t68498 + (num(element(p_36520, 2.0)) * dz_36456)); });
}
// r4 130875
Value f4311(Value e_37335, Value sd_37304, Value P15_37309, Box* i_37324, Box* j_37325) { Globals& G = *now_; 
return ({ const Value t69798[] = {sd_37304, add(Value(1870.0), e_37335), ({ double t69799 = (num(get(P15_37309, NM(532), SITE(43109))) * 512.0); add(Value(t69799), i_37324->v); }), j_37325->v}; call(G.hash_268, undefined, t69798, uint32_t(4)); });
}
// wordMesh 131531
Value f4360(Value sc_37695, Value i_37696, Value out10_37697) { Globals& G = *now_; 
Value c2_37698 = get(i_37696, NM(778), SITE(43523)); Value V5_37699 = Value(array()); Value k_37700 = ({ const Value t70392[] = {get(get(get(sc_37695, NM(4), SITE(43524)), NM(104), SITE(43525)), NM(80), SITE(43526)), get(i_37696, NM(532), SITE(43527))}; call(G.kindOf2_1242, undefined, t70392, uint32_t(2)); });
Value S44_37702 = element(G.SLABS_1177, k_37700); Value own9_37703 = ({ const Value t70394 = S44_37702; !truthy(t70394) ? t70394 : ({ const Value t70393 = Value(function(w4362, "", 0, {S44_37702}, 2)); call(t70393, undefined, nullptr, uint32_t(0)); }); });
for (Walk t70395(({ const Value t70400 = ({ const Value t70399 = ({ const Value t70397 = own9_37703; truthy(t70397) ? t70397 : element(G.HANG_4321, k_37700); }); truthy(t70399) ? t70399 : ({ Value t70398 = G.HANG_4321; element(t70398, get(get(get(sc_37695, NM(4), SITE(43528)), NM(104), SITE(43529)), NM(80), SITE(43530))); }); }); truthy(t70400) ? t70400 : G.FLAT_4322; })); t70395.next();) { const Value t70396 = listOf(t70395.now()); Value road7_37712 = element(t70396, 0.0); Value x_37713 = element(t70396, 1.0); Value o_37714 = element(t70396, 2.0); Value h4_37715 = element(t70396, 3.0); Value z_37716 = element(t70396, 4.0);
{
Value p_37718 = ({ Value t70401 = get(c2_37698, NM(321), SITE(43531)); f4363(t70401, get(c2_37698, NM(368), SITE(43532)), road7_37712, i_37696, x_37713, z_37716, o_37714, h4_37715, sc_37695, out10_37697); }); Value q2_37719 = ({ Value t70402 = get(c2_37698, NM(322), SITE(43533)); f4363(t70402, get(c2_37698, NM(368), SITE(43534)), road7_37712, i_37696, x_37713, z_37716, o_37714, h4_37715, sc_37695, out10_37697); }); Value r4_37720 = ({ Value t70403 = get(c2_37698, NM(322), SITE(43535)); f4363(t70403, get(c2_37698, NM(369), SITE(43536)), road7_37712, i_37696, x_37713, z_37716, o_37714, h4_37715, sc_37695, out10_37697); }); Value t_37721 = ({ Value t70404 = get(c2_37698, NM(321), SITE(43537)); f4363(t70404, get(c2_37698, NM(369), SITE(43538)), road7_37712, i_37696, x_37713, z_37716, o_37714, h4_37715, sc_37695, out10_37697); });
for (Walk t70405(listed({listed({p_37718, Value(0.0), Value(1.0)}), listed({q2_37719, Value(1.0), Value(1.0)}), listed({r4_37720, Value(1.0), Value(0.0)}), listed({p_37718, Value(0.0), Value(1.0)}), listed({r4_37720, Value(1.0), Value(0.0)}), listed({t_37721, Value(0.0), Value(0.0)})})); t70405.next();) { const Value t70406 = listOf(t70405.now()); Value v_37724 = element(t70406, 0.0); Value u_37725 = element(t70406, 1.0); Value w_37726 = element(t70406, 2.0);
(void)({ const Value t70407 = V5_37699; ({ Arr* t70408 = array(3); spread(t70408, v_37724); t70408->push(u_37725); t70408->push(w_37726); const Value t70408r = invoke(t70407, NM(2), SITE(43539), t70408->a, uint32_t(t70408->n)); keep(t70408); t70408r; }); });
}
}
}
return ({ const Value t70409[] = {V5_37699}; construct(global(NM(205), SITE(43540)), t70409, uint32_t(1)); });
}
// function 134894
Value w4468(const Call& c) { (void)c;   const Value X_38623 = c.fn->held_()[0]; const double n3_38631 = num(c.fn->held_()[1]); const double e_38633 = num(c.fn->held_()[2]); const Value o_38625 = c.fn->held_()[3]; const bool whole3_38630 = truthy(c.fn->held_()[4]); const Value h4_38628 = c.fn->held_()[5]; const double w_38626 = num(c.fn->held_()[6]);  Value u_38641 = c[0]; Value k_38642 = c[1]; 
return listed({({ Value t71946 = add(X_38623, u_38641); add(t71946, Value((equal(k_38642, Value(n3_38631)) ? e_38633 : (truthy(k_38642) ? 0.0 : ((-e_38633) * 0.5))))); }), add(o_38625, Value(f4467(k_38642, 0.0, whole3_38630, h4_38628, w_38626)))});
}
// way4 135223
Value f4517(double i_38942, double k_38943, Value X_38933) { 
Value a2_38944 = element(X_38933, i_38942); Value b_38945 = element(X_38933, k_38943);
if ((!truthy(a2_38944) || !truthy(b_38945))) {
return null;
}
double x_38946 = ({ Value t72359 = element(b_38945, 0.0); (num(t72359) - num(element(a2_38944, 0.0))); }); double z_38947 = ({ Value t72360 = element(b_38945, 2.0); (num(t72360) - num(element(a2_38944, 2.0))); }); double d_38948 = ({ const double t72361 = Jhypot(x_38946, z_38947); truthy(t72361) ? t72361 : 1.0; });
return listed({Value(((-z_38947) / d_38948)), Value((x_38946 / d_38948))});
}
// function 138097
Value w4665(const Call& c) { (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_40001 = c[0]; 
return listed({element(q2_40001, 0.0), element(q2_40001, 1.0), add(B14_39777->v, D11_39778->v)});
}
// flat12 138239
Value f4698(Value q2_40156) { 
return (truthy(get(q2_40156, NM(302), SITE(46145))) ? get(get(q2_40156, NM(302), SITE(46135)), NM(117), SITE(46136)) : listed({listed({get(get(q2_40156, NM(103), SITE(46137)), NM(321), SITE(46138)), get(get(q2_40156, NM(103), SITE(46139)), NM(368), SITE(46140)), get(get(q2_40156, NM(103), SITE(46141)), NM(322), SITE(46142)), get(get(q2_40156, NM(103), SITE(46143)), NM(369), SITE(46144))})}));
}
// function 138251
Value w4705(const Call& c) { (void)c;     Value q2_40173 = c[0]; 
return Value(!truthy(get(q2_40173, NM(1336), SITE(46202))));
}
// function 138316
Value w4710(const Call& c) { (void)c;     Value s2_40212 = c[0]; 
return get(s2_40212, NM(129), SITE(46208));
}
// col 139861
Value f4852(Value X_41084, Value cache2_40971, Value sc_40964, Value S03_40968, Value out10_40966) { 
Value p_41085 = ({ const Value t76369 = cache2_40971; ({ const Value t76370[] = {X_41084}; invoke(t76369, NM(75), SITE(47430), t76370, uint32_t(1)); }); });
if (!truthy(p_41085)) {
(void)({ const Value t76371 = cache2_40971; ({ const Value t76372[] = {X_41084, (p_41085 = ({ const Value t76373 = sc_40964; ({ const Value t76374[] = {add(S03_40968, X_41084), out10_40966}; invoke(t76373, NM(178), SITE(47431), t76374, uint32_t(2)); }); }))}; invoke(t76371, NM(76), SITE(47432), t76372, uint32_t(2)); }); });
}
return p_41085;
}
// tone3 140214
Value f4875(Value q2_41295, Value K2_41289, Value L5_41290) { Globals& G = *now_; 
return ({ const Value t76550 = K2_41289; ({ const Value t76551[] = {({ const Value t76552 = K2_41289; ({ const Value t76553[] = {({ const Value t76554 = L5_41290; ({ const Value t76555[] = {({ const Value t76556[] = {q2_41295}; call(G.hex5_2577, undefined, t76556, uint32_t(1)); })}; invoke(t76554, NM(193), SITE(47565), t76555, uint32_t(1)); }); }), get(L5_41290, NM(104), SITE(47566)), Value((0.3 * num(get(L5_41290, NM(65), SITE(47567)))))}; invoke(t76552, NM(480), SITE(47568), t76553, uint32_t(3)); }); })}; invoke(t76550, NM(479), SITE(47569), t76551, uint32_t(1)); }); });
}
Value w4875(const Call& c) { (void)c; const Value K2_41289 = c.fn->held_()[0]; const Value L5_41290 = c.fn->held_()[1]; return Value(f4875(c[0], K2_41289, L5_41290)); }
// function 140274
Value w4884(const Call& c) { Globals& G = *now_; (void)c;   const Value i_41350 = c.fn->held_()[0]; const double o0_41343 = num(c.fn->held_()[1]); const Value A3_41337 = c.fn->held_()[2]; const Value m3_41339 = c.fn->held_()[3]; const Value e_41342 = c.fn->held_()[4];  const Value t76689 = listOf(c[0]); Value u_41351 = element(t76689, 0.0); Value v_41352 = element(t76689, 1.0); 
return ({ double t76693 = ({ double t76690 = (num(get(G.TOWER3_4411, NM(481), SITE(47676))) - 0.09); (t76690 - (0.02 * num(i_41350))); }); double t76694 = ({ double t76691 = (o0_41343 - num(get(G.TOWER3_4411, NM(638), SITE(47677)))); (t76691 + (num(u_41351) * num(get(G.TOWER3_4411, NM(61), SITE(47678))))); }); f4882(Value(t76693), t76694, ({ Value t76692 = get(G.TOWER3_4411, NM(8), SITE(47679)); add(t76692, Value((num(v_41352) * num(get(G.TOWER3_4411, NM(61), SITE(47680)))))); }), A3_41337, m3_41339, e_41342); });
}
// function 140618
Value w4928(const Call& c) { (void)c;   const Value g_41643 = c.fn->held_()[0]; const double x02_41639 = num(c.fn->held_()[1]); const double u_41640 = num(c.fn->held_()[2]);  const Value t77178 = listOf(c[0]); Value a2_41654 = element(t77178, 0.0); Value b_41655 = element(t77178, 1.0); Value i_41656 = c[1]; 
return ({ const Value t77179 = g_41643; const Value t77180 = element(t77179, (truthy(i_41656) ? TX(257) : TX(258))); ({ const Value t77181[] = {Value(f4924(a2_41654, x02_41639, u_41640)), Value(f4923(b_41655, u_41640))}; call(t77180, t77179, t77181, uint32_t(2)); }); });
}
// function 140804
Value w4954(const Call& c) { (void)c;   const Value near14_41816 = c.fn->held_()[0]; const Value hh_41815 = c.fn->held_()[1]; const double H7_41799 = num(c.fn->held_()[2]); const Value a0_41811 = c.fn->held_()[3]; const Value b0_41812 = c.fn->held_()[4];  Value p_41836 = c[0]; 
return Value((f4948(p_41836, hh_41815, H7_41799, a0_41811, b0_41812) - 0.3));
}
// W9 140955
Value f4991(Value p_42050, Value z_42051, Value S03_41994) { 
return listed({Value((num(({ double t77712 = Jmod(num(S03_41994), 4000.0); add(Value(t77712), get(p_42050, NM(103), SITE(48325))); })) - num(S03_41994))), z_42051});
}
// shape10 144482
Value w5088(const Call& c) { Globals& G = *now_; (void)c;     Value gl_42545 = c[0]; const Value t78325 = c[1]; needObject(t78325); Value side8_42546 = get(t78325, NM(271), SITE(48687)); Value E2_42547 = get(t78325, NM(225), SITE(48688)); Value body3_42548 = get(t78325, NM(6), SITE(48689)); Box* trim2_42549 = box(get(t78325, NM(328), SITE(48690))); Value big4_42550 = get(t78325, NM(34), SITE(48691)); Box* more8_42551 = box(get(t78325, NM(171), SITE(48692))); 
Value at19_42552 = ({ const Value t78331 = get(side8_42546, NM(426), SITE(48693)); !truthy(t78331) ? t78331 : ({ const Value t78330 = ({ const Value t78329 = ({ Value t78327; t78327 = ({ const Value t78328 = get(E2_42547, NM(1582), SITE(48694)); if (t78328.none()) goto L78326; get(t78328, NM(271), SITE(48695)); }); L78326: t78327; }); truthy(t78329) ? t78329 : get(get(side8_42546, NM(426), SITE(48696)), NM(271), SITE(48697)); }); truthy(t78330) ? t78330 : get(E2_42547, NM(271), SITE(48698)); }); }); Value dusk5_42553 = ({ const Value t78334 = get(side8_42546, NM(426), SITE(48699)); !truthy(t78334) ? t78334 : ({ Obj* t78332 = object(2); copyInto(t78332, get(side8_42546, NM(426), SITE(48700))); t78332->put(NM(81), Value(({ Value t78333 = element(get(get(side8_42546, NM(426), SITE(48701)), NM(863), SITE(48702)), 5.0); (num(t78333) * (equal(at19_42552, TX(9)) ? 1.0 : (equal(at19_42552, TX(287)) ? 0.0 : (-1.0)))); }))); Value{t78332}; }); }); Value crew3_42554 = get(side8_42546, NM(1944), SITE(48703));
if (truthy(crew3_42554)) {
(void)(more8_42551->v = ({ Obj* t78335 = object(2); copyInto(t78335, more8_42551->v); t78335->put(NM(172), Value(true)); Value{t78335}; }));
}
if (truthy(({ const Value t78336 = get(side8_42546, NM(363), SITE(48704)); truthy(t78336) ? t78336 : get(side8_42546, NM(170), SITE(48705)); }))) {
(void)(more8_42551->v = ({ Obj* t78337 = object(2); copyInto(t78337, more8_42551->v); t78337->put(NM(172), Value(true)); Value{t78337}; }));
}
if (truthy(({ const Value t78338 = get(E2_42547, NM(417), SITE(48706)); !truthy(t78338) ? t78338 : trim2_42549->v; }))) {
{
(void)(more8_42551->v = ({ Obj* t78339 = object(2); copyInto(t78339, more8_42551->v); t78339->put(NM(417), trim2_42549->v); Value{t78339}; }));
(void)(trim2_42549->v = null);
}
}
(void)({ Value t78340 = trim2_42549->v; if (!truthy(t78340)) { t78340 = get(E2_42547, NM(328), SITE(48707)); trim2_42549->v = t78340; } t78340; });
Value ink2_42555 = trim2_42549->v;
if (((!truthy(get(side8_42546, NM(459), SITE(48708))) && !truthy(get(E2_42547, NM(736), SITE(48709)))) && !truthy(get(E2_42547, NM(328), SITE(48710))))) {
(void)(trim2_42549->v = null);
}
double S44_42556 = (truthy(big4_42550) ? 2048.0 : 1024.0); Value own9_42557 = ({ const Value t78342 = ({ const Value t78341 = big4_42550; !truthy(t78341) ? t78341 : get(E2_42547, NM(164), SITE(48711)); }); !truthy(t78342) ? t78342 : Value(!truthy(get(E2_42547, NM(212), SITE(48712)))); }); double TT_42558 = (truthy(own9_42557) ? (S44_42556 * 1.5) : S44_42556); Value atlas2_42559 = ({ const Value t78343[] = {Value(S44_42556), Value(TT_42558)}; call(G.sheet5_4762, undefined, t78343, uint32_t(2)); }); Value w_42560 = get(E2_42547, NM(4), SITE(48713)); double h4_42561 = ({ Value t78345 = get(E2_42547, NM(140), SITE(48714)); Jmax(num(t78345), num(({ const Value t78344 = get(side8_42546, NM(227), SITE(48715)); truthy(t78344) ? t78344 : Value(0.0); }))); }); Value len3_42562 = get(side8_42546, NM(85), SITE(48716)); double half6_42563 = (S44_42556 / 2.0); double kS_42564 = Jmin((S44_42556 / num(add(len3_42562, Value(6.0)))), ((S44_42556 * 0.3) / ((h4_42561 * 1.06) + 4.0))); double sideY_42565 = (S44_42556 * 0.32); double tw_42566 = (S44_42556 / 3.0); double th2_42567 = (S44_42556 * 0.33); double kE_42568 = Jmin((tw_42566 / ((num(w_42560) * 1.08) + 4.0)), (th2_42567 / ((h4_42561 * 1.05) + 3.0))); Value c2_42569 = atlas2_42559;
(void)({ half6_42563; undefined; });
(void)({ const Value t78346 = c2_42569; invoke(t78346, NM(35), SITE(48717), nullptr, uint32_t(0)); });
(void)({ const Value t78347 = c2_42569; invoke(t78347, NM(119), SITE(48718), nullptr, uint32_t(0)); });
(void)({ const Value t78348 = c2_42569; ({ const Value t78349[] = {Value(0.0), Value(0.0), Value(S44_42556), Value(sideY_42565)}; invoke(t78348, NM(120), SITE(48719), t78349, uint32_t(4)); }); });
(void)({ const Value t78350 = c2_42569; invoke(t78350, NM(121), SITE(48720), nullptr, uint32_t(0)); });
(void)({ const Value t78351 = c2_42569; ({ const Value t78352[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_42564)), Value((sideY_42565 - 3.0))}; invoke(t78351, NM(118), SITE(48721), t78352, uint32_t(6)); }); });
(void)({ const Value t78353 = side8_42546; ({ const Value t78354[] = {c2_42569, Value(kS_42564)}; invoke(t78353, NM(451), SITE(48722), t78354, uint32_t(2)); }); });
if (truthy(({ const Value t78358 = get(E2_42547, NM(212), SITE(48723)); !truthy(t78358) ? t78358 : ({ Value t78356; t78356 = ({ const Value t78357 = more8_42551->v; if (t78357.none()) goto L78355; get(t78357, NM(1951), SITE(48724)); }); L78355: t78356; }); }))) {
{
(void)({ const Value t78359 = c2_42569; ({ const Value t78360[] = {Value(kS_42564), Value(0.0), Value(0.0), Value((-kS_42564)), Value((3.0 * kS_42564)), Value((sideY_42565 - 3.0))}; invoke(t78359, NM(118), SITE(48725), t78360, uint32_t(6)); }); });
(void)({ Value t78363 = ({ const Value t78361[] = {c2_42569, ({ Obj* t78362 = object(3); copyInto(t78362, more8_42551->v); t78362->put(NM(6), body3_42548); t78362->put(NM(328), ink2_42555); Value{t78362}; })}; construct(G.Pen3_4758, t78361, uint32_t(2)); }); f78(t78363, get(more8_42551->v, NM(1951), SITE(48726)), TX(79)); });
}
}
(void)({ const Value t78364 = c2_42569; invoke(t78364, NM(40), SITE(48727), nullptr, uint32_t(0)); });
Value Ol_42570 = (truthy(({ const Value t78366 = get(E2_42547, NM(212), SITE(48729)); truthy(t78366) ? t78366 : get(E2_42547, NM(1952), SITE(48730)); })) ? null : f5072(side8_42546, h4_42561, c2_42569, S44_42556, kS_42564, (sideY_42565 - 3.0), element(({ const Value t78365 = get(E2_42547, NM(153), SITE(48728)); truthy(t78365) ? t78365 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if ((!truthy(get(E2_42547, NM(212), SITE(48731))) && !truthy(get(E2_42547, NM(1952), SITE(48732))))) {
{
(void)({ const Value t78367 = c2_42569; invoke(t78367, NM(35), SITE(48733), nullptr, uint32_t(0)); });
(void)({ const Value t78368 = TX(2731); set(c2_42569, NM(468), t78368, SITE(48734)); t78368; });
(void)({ const Value t78369 = c2_42569; ({ const Value t78370[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78369, NM(118), SITE(48735), t78370, uint32_t(6)); }); });
Value g_42612 = ({ const Value t78371 = c2_42569; ({ const Value t78372[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_42565)}; invoke(t78371, NM(301), SITE(48736), t78372, uint32_t(4)); }); });
(void)({ const Value t78373 = g_42612; ({ const Value t78374[] = {Value(0.0), ({ const Value t78375[] = {body3_42548}; call(G.css5_4763, undefined, t78375, uint32_t(1)); })}; invoke(t78373, NM(45), SITE(48737), t78374, uint32_t(2)); }); });
(void)({ const Value t78376 = g_42612; ({ const Value t78377[] = {Value(0.6), ({ const Value t78378[] = {body3_42548}; call(G.css5_4763, undefined, t78378, uint32_t(1)); })}; invoke(t78376, NM(45), SITE(48738), t78377, uint32_t(2)); }); });
(void)({ const Value t78379 = g_42612; ({ const Value t78380[] = {Value(1.0), ({ const Value t78381[] = {({ const Value t78382 = body3_42548; ({ const Value t78383[] = {Value(function(w5089, "", 1, {}, 2))}; invoke(t78382, NM(16), SITE(48739), t78383, uint32_t(1)); }); })}; call(G.css5_4763, undefined, t78381, uint32_t(1)); })}; invoke(t78379, NM(45), SITE(48740), t78380, uint32_t(2)); }); });
if (truthy(get(E2_42547, NM(1953), SITE(48741)))) {
{
(void)({ const Value t78385 = ({ const Value t78384[] = {get(E2_42547, NM(1953), SITE(48742))}; call(G.css5_4763, undefined, t78384, uint32_t(1)); }); set(c2_42569, NM(27), t78385, SITE(48743)); t78385; });
(void)({ const Value t78386 = c2_42569; ({ const Value t78387[] = {Value(0.0), Value(0.0), Value(S44_42556), Value(((sideY_42565 - 3.0) - (num(get(E2_42547, NM(138), SITE(48744))) * kS_42564)))}; invoke(t78386, NM(46), SITE(48745), t78387, uint32_t(4)); }); });
}
}
(void)({ const Value t78388 = g_42612; set(c2_42569, NM(27), t78388, SITE(48746)); t78388; });
double y02_42613 = (truthy(get(E2_42547, NM(145), SITE(48749))) ? ((sideY_42565 - 3.0) - (num(element(({ const Value t78389 = get(E2_42547, NM(141), SITE(48747)); ({ const Value t78390[] = {Value((-1.0))}; invoke(t78389, NM(81), SITE(48748), t78390, uint32_t(1)); }); }), 1.0)) * kS_42564)) : 0.0);
(void)({ const Value t78391 = c2_42569; ({ const Value t78392[] = {Value(0.0), Value(y02_42613), Value(S44_42556), Value((sideY_42565 - y02_42613))}; invoke(t78391, NM(46), SITE(48750), t78392, uint32_t(4)); }); });
(void)({ const Value t78393 = c2_42569; invoke(t78393, NM(40), SITE(48751), nullptr, uint32_t(0)); });
}
}
bool hang3_42571 = (((!truthy(get(E2_42547, NM(212), SITE(48752))) && !truthy(get(E2_42547, NM(1952), SITE(48753)))) && !truthy(get(E2_42547, NM(1954), SITE(48754)))) && less(element(element(get(E2_42547, NM(141), SITE(48755)), 0.0), 1.0), Value(45.0), 1)); Value cut3_42572 = ({ const Value t78397 = ({ const bool t78396 = (!truthy(get(E2_42547, NM(212), SITE(48756))) && !truthy(get(E2_42547, NM(1952), SITE(48757)))); !t78396 ? Value(t78396) : ({ const Value t78395 = ({ const Value t78394 = get(E2_42547, NM(145), SITE(48758)); truthy(t78394) ? t78394 : Value(hang3_42571); }); truthy(t78395) ? t78395 : get(E2_42547, NM(1954), SITE(48759)); }); }); !truthy(t78397) ? t78397 : Value(!truthy(get(E2_42547, NM(390), SITE(48760)))); });
Value feet4_42573 = Value(array()); Value note2_42574 = Value(array()); Value notef_42575 = Value(array()); Value wheels2_42576 = Value(array()); Value wheelsF_42577 = Value(array()); Value pipes_42578 = Value(array()); double kA_42579 = (truthy(({ const Value t78398 = crew3_42554; !truthy(t78398) ? t78398 : get(E2_42547, NM(212), SITE(48761)); })) ? Jmin(kE_42568, ((sideY_42565 - 2.0) / ((h4_42561 * 1.05) + 3.0))) : 0.0); double xA_42580 = (S44_42556 - tw_42566);
(void)f5090(0.0, 0.0, get(E2_42547, NM(148), SITE(48762)), null, note2_42574, undefined, xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578);
(void)({ Value t78399 = get(E2_42547, NM(148), SITE(48763)); f5090(1.0, 0.0, t78399, made(SHAPE(761), {Value(1.0)}), undefined, undefined, xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578); });
(void)({ Value t78400 = get(E2_42547, NM(148), SITE(48764)); f5090(2.0, 0.0, t78400, made(SHAPE(762), {Value(1.0), Value(1.0)}), undefined, undefined, xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578); });
(void)f5090(0.0, 1.0, get(E2_42547, NM(149), SITE(48765)), null, notef_42575, undefined, xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578);
(void)({ Value t78401 = get(E2_42547, NM(149), SITE(48766)); f5090(1.0, 1.0, t78401, made(SHAPE(763), {Value(1.0)}), undefined, undefined, xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578); });
if (truthy(kA_42579)) {
(void)f5090(0.0, 0.0, get(E2_42547, NM(148), SITE(48767)), null, null, Value(true), xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578);
}
if (truthy(get(E2_42547, NM(308), SITE(48768)))) {
for (Walk t78402(get(E2_42547, NM(308), SITE(48769))); t78402.next();) { Value t_42648 = t78402.now();
(void)({ const Value t78403 = pipes_42578; ({ const Value t78404[] = {t_42648}; invoke(t78403, NM(2), SITE(48770), t78404, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78406 = ({ const Value t78405 = get(E2_42547, NM(173), SITE(48771)); truthy(t78405) ? t78405 : get(E2_42547, NM(1098), SITE(48772)); }); truthy(t78406) ? t78406 : lengthOf(pipes_42578, SITE(48773)); }))) {
{
(void)({ const Value t78407 = c2_42569; ({ const Value t78408[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78407, NM(118), SITE(48774), t78408, uint32_t(6)); }); });
(void)({ const Value t78409 = TX(2732); set(c2_42569, NM(27), t78409, SITE(48775)); t78409; });
(void)({ const Value t78410 = c2_42569; ({ const Value t78411[] = {Value(13.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78410, NM(46), SITE(48776), t78411, uint32_t(4)); }); });
(void)({ const Value t78412 = TX(2733); set(c2_42569, NM(27), t78412, SITE(48777)); t78412; });
(void)({ const Value t78413 = c2_42569; ({ const Value t78414[] = {Value(26.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78413, NM(46), SITE(48778), t78414, uint32_t(4)); }); });
if (truthy(({ Value t78416; t78416 = ({ const Value t78417 = get(E2_42547, NM(173), SITE(48779)); if (t78417.none()) goto L78415; get(t78417, NM(186), SITE(48780)); }); L78415: t78416; }))) {
{
(void)({ const Value t78418 = get(get(E2_42547, NM(173), SITE(48781)), NM(186), SITE(48782)); set(c2_42569, NM(27), t78418, SITE(48783)); t78418; });
(void)({ const Value t78419 = c2_42569; ({ const Value t78420[] = {Value(39.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78419, NM(46), SITE(48784), t78420, uint32_t(4)); }); });
}
}
Value g_42649 = ({ const Value t78421 = c2_42569; ({ const Value t78422[] = {Value(0.0), Value((S44_42556 - 12.0)), Value(0.0), Value(S44_42556)}; invoke(t78421, NM(301), SITE(48785), t78422, uint32_t(4)); }); });
(void)({ const Value t78423 = g_42649; ({ const Value t78424[] = {Value(0.0), TX(2734)}; invoke(t78423, NM(45), SITE(48786), t78424, uint32_t(2)); }); });
(void)({ const Value t78425 = g_42649; ({ const Value t78426[] = {Value(1.0), TX(2735)}; invoke(t78425, NM(45), SITE(48787), t78426, uint32_t(2)); }); });
(void)({ const Value t78427 = g_42649; set(c2_42569, NM(27), t78427, SITE(48788)); t78427; });
(void)({ const Value t78428 = c2_42569; ({ const Value t78429[] = {Value(0.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78428, NM(46), SITE(48789), t78429, uint32_t(4)); }); });
Value g1_42650 = ({ const Value t78430 = c2_42569; ({ const Value t78431[] = {Value(0.0), Value((S44_42556 - 12.0)), Value(0.0), Value(S44_42556)}; invoke(t78430, NM(301), SITE(48790), t78431, uint32_t(4)); }); });
(void)({ const Value t78432 = g1_42650; ({ const Value t78433[] = {Value(0.0), TX(2736)}; invoke(t78432, NM(45), SITE(48791), t78433, uint32_t(2)); }); });
(void)({ const Value t78434 = g1_42650; ({ const Value t78435[] = {Value(0.42), TX(2737)}; invoke(t78434, NM(45), SITE(48792), t78435, uint32_t(2)); }); });
(void)({ const Value t78436 = g1_42650; ({ const Value t78437[] = {Value(0.58), TX(2738)}; invoke(t78436, NM(45), SITE(48793), t78437, uint32_t(2)); }); });
(void)({ const Value t78438 = g1_42650; ({ const Value t78439[] = {Value(1.0), TX(2739)}; invoke(t78438, NM(45), SITE(48794), t78439, uint32_t(2)); }); });
(void)({ const Value t78440 = g1_42650; set(c2_42569, NM(27), t78440, SITE(48795)); t78440; });
(void)({ const Value t78441 = c2_42569; ({ const Value t78442[] = {Value(52.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78441, NM(46), SITE(48796), t78442, uint32_t(4)); }); });
Value g2_42651 = ({ const Value t78443 = c2_42569; ({ const Value t78444[] = {Value(0.0), Value((S44_42556 - 12.0)), Value(0.0), Value(S44_42556)}; invoke(t78443, NM(301), SITE(48797), t78444, uint32_t(4)); }); });
(void)({ const Value t78445 = g2_42651; ({ const Value t78446[] = {Value(0.0), TX(2740)}; invoke(t78445, NM(45), SITE(48798), t78446, uint32_t(2)); }); });
(void)({ const Value t78447 = g2_42651; ({ const Value t78448[] = {Value(0.5), TX(2741)}; invoke(t78447, NM(45), SITE(48799), t78448, uint32_t(2)); }); });
(void)({ const Value t78449 = g2_42651; ({ const Value t78450[] = {Value(1.0), TX(2742)}; invoke(t78449, NM(45), SITE(48800), t78450, uint32_t(2)); }); });
(void)({ const Value t78451 = g2_42651; set(c2_42569, NM(27), t78451, SITE(48801)); t78451; });
(void)({ const Value t78452 = c2_42569; ({ const Value t78453[] = {Value(65.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78452, NM(46), SITE(48802), t78453, uint32_t(4)); }); });
}
}
Box* hood_42582 = box(null);
if (truthy(Ol_42570)) {
{

double m3_42653 = (num(len3_42562) * 0.3);
{ double q2_42656 = m3_42653;
for (; ({ double t78455 = q2_42656; (t78455 < (num(len3_42562) * 0.7)); }); (void)(q2_42656 = (q2_42656 + 2.0))) {
if (({ Value t78456 = f5098(q2_42656, Ol_42570, len3_42562); less(t78456, add(f5098(m3_42653, Ol_42570, len3_42562), Value(0.5)), 1); })) {
(void)(m3_42653 = q2_42656);
}
} }

while ((({ double t78457 = m3_42653; (t78457 > (num(len3_42562) * 0.12)); }) && (f5099(m3_42653, Ol_42570, len3_42562) < 0.32))) {
(void)(m3_42653 = (m3_42653 - 2.0));
}
while ((({ double t78458 = m3_42653; (t78458 > (num(len3_42562) * 0.1)); }) && (f5099(m3_42653, Ol_42570, len3_42562) > 0.26))) {
(void)(m3_42653 = (m3_42653 - 2.0));
}
(void)(hood_42582->v = made(SHAPE(764), {({ const Value t78462 = ({ Value t78460; t78460 = ({ const Value t78461 = get(E2_42547, NM(164), SITE(48803)); if (t78461.none()) goto L78459; get(t78461, NM(302), SITE(48804)); }); L78459: t78460; }); truthy(t78462) ? t78462 : Value(m3_42653); })}));
}
}
Value Hd_42583 = ({ const Value t78463 = hood_42582->v; !truthy(t78463) ? t78463 : get(E2_42547, NM(164), SITE(48805)); }); Value Lh_42584 = (truthy(hood_42582->v) ? add(get(hood_42582->v, NM(302), SITE(48806)), Value(14.0)) : Value(0.0)); double zH_42585 = (num(len3_42562) - num(Lh_42584)); Value HB_42586 = (truthy(own9_42557) ? listed({Value(0.0), Value(S44_42556), Value(1400.0), Value((S44_42556 / 2.0))}) : listed({Value((tw_42566 * 2.0)), Value((sideY_42565 + th2_42567)), Value(tw_42566), Value(th2_42567)})); double kH_42587 = ({ double t78466 = ({ Value t78464 = element(HB_42586, 2.0); (num(t78464) / ((num(w_42560) * 1.04) + 4.0)); }); Jmin(t78466, ({ Value t78465 = element(HB_42586, 3.0); (num(t78465) / num(add(Lh_42584, Value(8.0)))); })); }); Value xH_42588 = ({ Value t78467 = element(HB_42586, 0.0); add(t78467, Value((num(element(HB_42586, 2.0)) / 2.0))); }); double yH_42589 = (num(({ Value t78468 = element(HB_42586, 1.0); add(t78468, element(HB_42586, 3.0)); })) - 3.0); Value uH_42590 = Value(function(w5100, "uH", 1, {xH_42588, Value(kH_42587), Value(S44_42556), Value(yH_42589), Value(zH_42585), Value(TT_42558)}, 2)); Value wideH_42592 = Value(function(w5102, "wideH", 1, {Value(zH_42585), E2_42547, w_42560, len3_42562, Ol_42570}, 2)); Value form2_42593 = Value(array());
if (truthy(Hd_42583)) {
{
(void)({ const Value t78469 = c2_42569; invoke(t78469, NM(35), SITE(48807), nullptr, uint32_t(0)); });
(void)({ const Value t78470 = c2_42569; ({ const Value t78471[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78470, NM(118), SITE(48808), t78471, uint32_t(6)); }); });
(void)({ const Value t78472 = c2_42569; invoke(t78472, NM(119), SITE(48809), nullptr, uint32_t(0)); });
(void)({ const Value t78473 = c2_42569; ({ Arr* t78474 = array(1); spread(t78474, HB_42586); const Value t78474r = invoke(t78473, NM(120), SITE(48810), t78474->a, uint32_t(t78474->n)); keep(t78474); t78474r; }); });
(void)({ const Value t78475 = c2_42569; invoke(t78475, NM(121), SITE(48811), nullptr, uint32_t(0)); });
(void)({ const Value t78476 = c2_42569; ({ const Value t78477[] = {Value(kH_42587), Value(0.0), Value(0.0), Value((-kH_42587)), xH_42588, Value(yH_42589)}; invoke(t78476, NM(118), SITE(48812), t78477, uint32_t(6)); }); });
Value P15_42666 = ({ const Value t78478[] = {c2_42569, ({ Obj* t78479 = object(3); copyInto(t78479, more8_42551->v); t78479->put(NM(6), body3_42548); t78479->put(NM(328), ink2_42555); Value{t78479}; })}; construct(G.Pen3_4758, t78478, uint32_t(2)); });
(void)({ const Value t78480 = null; set(get(P15_42666, NM(171), SITE(48813)), NM(66), t78480, SITE(48814)); t78480; });
if (truthy(own9_42557)) {
(void)({ const Value t78481 = form2_42593; set(get(P15_42666, NM(171), SITE(48815)), NM(628), t78481, SITE(48816)); t78481; });
}
if (truthy(({ const Value t78482 = trim2_42549->v; !truthy(t78482) ? t78482 : get(E2_42547, NM(736), SITE(48817)); }))) {
(void)({ Value t78484 = get(P15_42666, NM(152), SITE(48818)); ({ const Value t78483 = trim2_42549->v; set(t78484, NM(6), t78483, SITE(48819)); t78483; }); });
}
(void)({ Value t78486; t78486 = ({ const Value t78487 = get(E2_42547, NM(164), SITE(48820)); const Value t78488 = get(t78487, NM(451), SITE(48821)); if (t78488.none()) goto L78485; ({ const Value t78489[] = {P15_42666, Lh_42584, wideH_42592}; call(t78488, t78487, t78489, uint32_t(3)); }); }); L78485: t78486; });
(void)({ const Value t78490 = c2_42569; invoke(t78490, NM(40), SITE(48822), nullptr, uint32_t(0)); });
}
}
Value wide0_42595 = (truthy(({ const Value t78493 = own9_42557; !truthy(t78493) ? t78493 : Hd_42583; })) ? ({ const Value t78491 = global(NM(122), SITE(48823)); ({ const Value t78492[] = {made(SHAPE(6), {Value((std::ceil(num(Lh_42584)) + 2.0))}), Value(function(w5104, "", 2, {wideH_42592, Lh_42584, Value(zH_42585), E2_42547, w_42560, len3_42562, Ol_42570}, 2))}; invoke(t78491, NM(123), SITE(48824), t78492, uint32_t(2)); }); }) : null); Value wideOf4_42596 = ({ const Value t78496 = wide0_42595; !truthy(t78496) ? t78496 : ({ const Value t78494 = wide0_42595; ({ const Value t78495[] = {Value(function(w5105, "", 2, {wide0_42595}, 2))}; invoke(t78494, NM(16), SITE(48825), t78495, uint32_t(1)); }); }); }); Value liftH_42597 = (!truthy(wideOf4_42596) ? null : Value(function(w5106, "", 2, {Lh_42584, wideOf4_42596, form2_42593, E2_42547}, 2)));
Value lid6_42598 = null; Box* topH_42599 = box(null); double lineAt_42600 = 0.0;
if (truthy(liftH_42597)) {
{
double xN_42686 = 1424.0; double wN_42687 = (S44_42556 - xN_42686); double kN_42688 = ({ double t78497 = (wN_42687 / ((num(w_42560) * 1.04) + 4.0)); Jmin(t78497, (((S44_42556 / 2.0) - 6.0) / num(add(Lh_42584, Value(8.0))))); }); double cN_42689 = (xN_42686 + (wN_42687 / 2.0)); double yN_42690 = (TT_42558 - 3.0); double hN_42691 = std::ceil((num(add(Lh_42584, Value(8.0))) * kN_42688)); Value im_42692 = ({ const Value t78498 = c2_42569; ({ const Value t78499[] = {Value(wN_42687), Value((S44_42556 / 2.0))}; invoke(t78498, NM(887), SITE(48826), t78499, uint32_t(2)); }); }); Value D11_42693 = get(im_42692, NM(235), SITE(48827));
(void)({ const Value t78500 = D11_42693; ({ const Value t78501[] = {Value(255.0)}; invoke(t78500, NM(204), SITE(48828), t78501, uint32_t(1)); }); });
{ double i_42701 = 0.0;
for (; ({ double t78503 = i_42701; less(Value(t78503), lengthOf(D11_42693, SITE(48829)), 0); }); (void)(i_42701 = (i_42701 + 4.0))) {
(void)({ double t78506 = i_42701; ({ const double t78505 = ({ const double t78504 = 128.0; put(D11_42693, Value((i_42701 + 1.0)), Value(t78504)); t78504; }); put(D11_42693, Value(t78506), Value(t78505)); t78505; }); });
} }
double nx_42694 = std::ceil((wN_42687 / 2.0)); Value l_42695 = ({ const Value t78507[] = {Value(((nx_42694 + 2.0) * (hN_42691 + 2.0)))}; construct(global(NM(205), SITE(48830)), t78507, uint32_t(1)); });
{ double j_42702 = 0.0;
for (; (j_42702 < (hN_42691 + 2.0)); (j_42702 = (j_42702 + 1.0))) {
{ double i_42703 = 0.0;
for (; (i_42703 < (nx_42694 + 2.0)); (i_42703 = (i_42703 + 1.0))) {
(void)({ double t78513 = ({ double t78511 = (j_42702 * (nx_42694 + 2.0)); (t78511 + i_42703); }); ({ const Value t78512 = ({ const Value t78510[] = {Value(((i_42703 - 1.0) / kN_42688)), Value(((j_42702 - 1.0) / kN_42688))}; call(liftH_42597, undefined, t78510, uint32_t(2)); }); put(l_42695, Value(t78513), t78512); t78512; }); });
} }
} }

{ double j_42709 = 1.0;
for (; (j_42709 <= hN_42691); (j_42709 = (j_42709 + 1.0))) {
{ double i_42710 = 1.0;
for (; (i_42710 <= nx_42694); (i_42710 = (i_42710 + 1.0))) {
{
double q2_42711 = ({ double t78516 = (j_42709 * (nx_42694 + 2.0)); (t78516 + i_42710); }); double a3_42712 = ((({ Value t78517 = element(l_42695, (q2_42711 + 1.0)); (num(t78517) - num(element(l_42695, (q2_42711 - 1.0)))); }) * kN_42688) / 2.0); double b_42713 = ((({ Value t78518 = element(l_42695, ((q2_42711 + nx_42694) + 2.0)); (num(t78518) - num(element(l_42695, ((q2_42711 - nx_42694) - 2.0)))); }) * kN_42688) / 2.0); double Y_42714 = Jround((((S44_42556 / 2.0) - 3.0) - (j_42709 - 1.0))); double X_42715 = (i_42710 - 1.0);
if (((Y_42714 < 0.0) || (Y_42714 >= (S44_42556 / 2.0)))) {
continue;
}
if ((((cN_42689 - xN_42686) + X_42715) < wN_42687)) {
(void)f5107((std::floor((wN_42687 / 2.0)) + X_42715), Y_42714, a3_42712, b_42713, wN_42687, D11_42693);
}
if (truthy(({ const double t78519 = X_42715; !truthy(t78519) ? Value(t78519) : Value((((wN_42687 / 2.0) - X_42715) >= 0.0)); }))) {
(void)f5107((std::floor((wN_42687 / 2.0)) - X_42715), Y_42714, (-a3_42712), b_42713, wN_42687, D11_42693);
}
}
} }
} }
(void)({ const Value t78520 = c2_42569; ({ const Value t78521[] = {im_42692, Value(xN_42686), Value(S44_42556)}; invoke(t78520, NM(243), SITE(48831), t78521, uint32_t(3)); }); });
double k_42697 = (kN_42688 / kH_42587);
(void)(lid6_42598 = listed({Value(((cN_42689 - (num(xH_42588) * k_42697)) / S44_42556)), Value(((yN_42690 - (yH_42589 * k_42697)) / TT_42558)), Value(k_42697), Value(k_42697)}));
Box* z0_42698 = box(Value((num(len3_42562) - num(get(hood_42582->v, NM(302), SITE(48832))))));
while ((less(z0_42698->v, Value((zH_42585 + 1.0)), 1) && (({ Value t78522 = f5101(Value((num(z0_42698->v) - 3.0)), Ol_42570, len3_42562); (num(t78522) - num(f5101(z0_42698->v, Ol_42570, len3_42562))); }) < 0.9))) {
(z0_42698->v = Value((num(z0_42698->v) - 1.0)));
}
(void)(lineAt_42600 = num(z0_42698->v));
double n3_42699 = (std::floor((num(len3_42562) - num(z0_42698->v))) - 1.0);
Box* a2_42700 = box(({ const Value t78523 = global(NM(122), SITE(48833)); ({ const Value t78524[] = {made(SHAPE(6), {Value((n3_42699 + 1.0))}), Value(function(w5108, "", 2, {Ol_42570, Value(reinterpret_cast<uint64_t>(z0_42698), 0)}, 2))}; invoke(t78523, NM(123), SITE(48834), t78524, uint32_t(2)); }); }));
{ double p_42718 = 0.0;
for (; (p_42718 < 2.0); (p_42718 = (p_42718 + 1.0))) {
(void)(a2_42700->v = ({ const Value t78526 = a2_42700->v; ({ const Value t78527[] = {Value(function(w5109, "", 2, {Value(n3_42699), Value(reinterpret_cast<uint64_t>(a2_42700), 0)}, 2))}; invoke(t78526, NM(16), SITE(48835), t78527, uint32_t(1)); }); }));
} }
(void)(topH_42599->v = Value(function(w5110, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_42698), 0), Value(n3_42699), Value(zH_42585), Ol_42570, Value(reinterpret_cast<uint64_t>(a2_42700), 0)}, 2)));
}
}
if (truthy(({ const Value t78531 = ({ const Value t78530 = ({ const Value t78529 = ({ const Value t78528 = Ol_42570; !truthy(t78528) ? t78528 : Value(!equal(get(E2_42547, NM(1955), SITE(48836)), Value(0.0))); }); !truthy(t78529) ? t78529 : Value(!truthy(get(E2_42547, NM(145), SITE(48837)))); }); !truthy(t78530) ? t78530 : Value(!truthy(get(E2_42547, NM(1956), SITE(48838)))); }); !truthy(t78531) ? t78531 : Value(less(element(element(get(E2_42547, NM(141), SITE(48839)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_42729 = ({ const Value t78532 = get(E2_42547, NM(1955), SITE(48840)); truthy(t78532) ? t78532 : Value(11.0); }); Value over25_42732 = ({ const Value t78533 = get(E2_42547, NM(138), SITE(48841)); truthy(t78533) ? t78533 : Value(90.0); }); Value runs5_42733 = listed({Value(array())}); Value P05_42734 = ({ const Value t78534 = trim2_42549->v; truthy(t78534) ? t78534 : body3_42548; }); double wide4_42735 = std::ceil(((num(len3_42562) * 0.5) * kS_42564)); double y02_42736 = Jmax(0.0, std::floor(((sideY_42565 - 3.0) - ((h4_42561 * 1.06) * kS_42564)))); Value seen4_42737 = get(({ const Value t78535 = c2_42569; ({ const Value t78536[] = {Value(0.0), Value(y02_42736), Value(wide4_42735), Value((std::ceil(((sideY_42565 - 3.0) - ((num(over25_42732) - 4.0) * kS_42564))) - y02_42736))}; invoke(t78535, NM(242), SITE(48842), t78536, uint32_t(4)); }); }), NM(235), SITE(48843));
{ double z_42747 = (num(len3_42562) * 0.02);
for (; ({ double t78538 = z_42747; (t78538 < (num(len3_42562) * 0.48)); }); (void)(z_42747 = (z_42747 + 2.0))) {
{
Value y_42748 = f5112(z_42747, E2_42547, Ol_42570, len3_42562); double k_42749 = (({ Value t78539 = f5112((z_42747 + 5.0), E2_42547, Ol_42570, len3_42562); (num(t78539) - num(f5112((z_42747 - 5.0), E2_42547, Ol_42570, len3_42562))); }) / 10.0);
if ((less(y_42748, add(over25_42732, Value(1.0)), 1) && (k_42749 > 0.13))) {
(void)({ const Value t78542 = ({ const Value t78540 = runs5_42733; ({ const Value t78541[] = {Value((-1.0))}; invoke(t78540, NM(81), SITE(48844), t78541, uint32_t(1)); }); }); ({ const Value t78543[] = {listed({Value(z_42747), y_42748, Value(((num(d_42729) * f5111(z_42747, E2_42547)) * Jhypot(1.0, k_42749)))})}; invoke(t78542, NM(2), SITE(48845), t78543, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t78544 = runs5_42733; ({ const Value t78545[] = {Value((-1.0))}; invoke(t78544, NM(81), SITE(48846), t78545, uint32_t(1)); }); }), SITE(48847)))) {
(void)({ const Value t78546 = runs5_42733; ({ const Value t78547[] = {Value(array())}; invoke(t78546, NM(2), SITE(48848), t78547, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t78548 = c2_42569; invoke(t78548, NM(35), SITE(48849), nullptr, uint32_t(0)); });
(void)({ const Value t78549 = c2_42569; ({ const Value t78550[] = {Value(kS_42564), Value(0.0), Value(0.0), Value((-kS_42564)), Value((3.0 * kS_42564)), Value((sideY_42565 - 3.0))}; invoke(t78549, NM(118), SITE(48850), t78550, uint32_t(6)); }); });
for (Walk t78551(runs5_42733); t78551.next();) { Value l_42750 = t78551.now();
if (less(lengthOf(l_42750, SITE(48851)), Value(6.0), 1)) {
{
const Value t78554 = listOf(({ const Value t78552 = l_42750; ({ const Value t78553[] = {Value((-1.0))}; invoke(t78552, NM(81), SITE(48852), t78553, uint32_t(1)); }); })); Value z_42751 = element(t78554, 0.0); Value y_42752 = element(t78554, 1.0); Value v_42753 = element(t78554, 2.0);
(void)({ const Value t78555 = l_42750; ({ const Value t78556[] = {listed({add(z_42751, Value(7.0)), f5101(add(z_42751, Value(7.0)), Ol_42570, len3_42562), Value((num(v_42753) * 0.8))})}; invoke(t78555, NM(2), SITE(48853), t78556, uint32_t(1)); }); });
Value col_42754 = P05_42734;
{ double i_42755 = 0.0;
for (; ({ double t78558 = i_42755; (t78558 < (num(lengthOf(l_42750, SITE(48854))) - 1.0)); }); (i_42755 = (i_42755 + 1.0))) {
{
const Value t78559 = listOf(element(l_42750, i_42755)); Value a2_42756 = element(t78559, 0.0); Value b_42757 = element(t78559, 1.0); Value e_42758 = element(t78559, 2.0); const Value t78560 = listOf(element(l_42750, (i_42755 + 1.0))); Value a1_42759 = element(t78560, 0.0); Value b1_42760 = element(t78560, 1.0); Value e1_42761 = element(t78560, 2.0); double lo_42762 = ({ double t78561 = (num(b_42757) - num(e_42758)); Jmax(t78561, num(add(over25_42732, Value(0.5)))); }); double lo1_42763 = ({ double t78562 = (num(b1_42760) - num(e1_42761)); Jmax(t78562, num(add(over25_42732, Value(0.5)))); });
(void)(col_42754 = ({ const Value t78563 = f5113(a2_42756, (lo_42762 - 2.0), sideY_42565, kS_42564, y02_42736, wide4_42735, seen4_42737, P05_42734); truthy(t78563) ? t78563 : col_42754; }));
(void)({ const Value t78565 = ({ const Value t78564[] = {col_42754}; call(G.css5_4763, undefined, t78564, uint32_t(1)); }); set(c2_42569, NM(27), t78565, SITE(48855)); t78565; });
(void)({ const Value t78566 = c2_42569; invoke(t78566, NM(119), SITE(48856), nullptr, uint32_t(0)); });
(void)({ const Value t78567 = c2_42569; ({ const Value t78568[] = {a2_42756, add(b_42757, Value(3.0))}; invoke(t78567, NM(326), SITE(48857), t78568, uint32_t(2)); }); });
(void)({ const Value t78569 = c2_42569; ({ const Value t78570[] = {add(a1_42759, Value(0.4)), add(b1_42760, Value(3.0))}; invoke(t78569, NM(276), SITE(48858), t78570, uint32_t(2)); }); });
(void)({ const Value t78571 = c2_42569; ({ const Value t78572[] = {add(a1_42759, Value(0.4)), Value(lo1_42763)}; invoke(t78571, NM(276), SITE(48859), t78572, uint32_t(2)); }); });
(void)({ const Value t78573 = c2_42569; ({ const Value t78574[] = {a2_42756, Value(lo_42762)}; invoke(t78573, NM(276), SITE(48860), t78574, uint32_t(2)); }); });
(void)({ const Value t78575 = c2_42569; invoke(t78575, NM(277), SITE(48861), nullptr, uint32_t(0)); });
(void)({ const Value t78576 = c2_42569; invoke(t78576, NM(204), SITE(48862), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t78577 = c2_42569; invoke(t78577, NM(40), SITE(48863), nullptr, uint32_t(0)); });
}
}
Value V5_42603 = Value(array()); Value put7_42604 = Value(function(w5117, "put7", 5, {V5_42603, len3_42562}, 2));
if (truthy(get(E2_42547, NM(1952), SITE(48864)))) {
{
}
} else {
if (truthy(get(E2_42547, NM(212), SITE(48865)))) {
{
double X_42774 = ((num(w_42560) * 0.54) + 1.0); double Y_42775 = (h4_42561 * 1.04);

if (!truthy(crew3_42554)) {
{
(void)f5118(Value((num(len3_42562) * 0.42)), 0.0, 1.0, X_42774, Y_42775, put7_42604, V5_42603, len3_42562, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558);
(void)f5118(Value((num(len3_42562) * 0.58)), 1.0, (-1.0), X_42774, Y_42775, put7_42604, V5_42603, len3_42562, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558);
}
} else {
{
Value J4_42790 = get(element(crew3_42554, 0.0), NM(817), SITE(48866)); double grip2_42791 = ({ Value t78578 = element(get(element(get(J4_42790, NM(257), SITE(48867)), 0.0), NM(183), SITE(48868)), 0.0); (num(t78578) - num(get(side8_42546, NM(123), SITE(48869)))); }); double hip_42792 = ({ Value t78579 = element(get(J4_42790, NM(246), SITE(48870)), 0.0); (num(t78579) - num(get(side8_42546, NM(123), SITE(48871)))); });
(void)f5118(({ const Value t78580[] = {Value((hip_42792 - 17.0)), Value(3.0), len3_42562}; call(G.clamp4_264, undefined, t78580, uint32_t(3)); }), 0.0, 1.0, X_42774, Y_42775, put7_42604, V5_42603, len3_42562, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558);
(void)f5118(Value((grip2_42791 + 1.5)), 1.0, (-1.0), X_42774, Y_42775, put7_42604, V5_42603, len3_42562, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558);
double z_42793 = (grip2_42791 - 1.0); Value a2_42795 = listed({Value((-X_42774)), Value(0.0), Value(z_42793)}); Value b_42796 = listed({Value(X_42774), Value(0.0), Value(z_42793)}); Value d_42797 = listed({Value(X_42774), Value(Y_42775), Value(z_42793)}); Value e_42798 = listed({Value((-X_42774)), Value(Y_42775), Value(z_42793)});
for (Walk t78581(listed({a2_42795, b_42796, d_42797, a2_42795, d_42797, e_42798})); t78581.next();) { Value p_42800 = t78581.now();
(void)({ Value t78582 = f5120(p_42800, xA_42580, tw_42566, kA_42579, S44_42556, sideY_42565, TT_42558); f5117(p_42800, t78582, Value(6.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42603, len3_42562); });
}
}
}
Value l_42777 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len3_42562}), listed({Value(0.0), Value(Y_42775), len3_42562}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_42775), len3_42562}), listed({Value(0.0), Value(Y_42775), Value(0.0)})});
for (Walk t78583(l_42777); t78583.next();) { Value p_42801 = t78583.now();
(void)({ Value t78585 = ({ Value t78584 = element(p_42801, 2.0); f5115(t78584, element(p_42801, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); }); f5117(p_42801, t78585, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_42603, len3_42562); });
}
if (truthy(({ const Value t78586[] = {({ Value t78588; t78588 = ({ const Value t78589 = more8_42551->v; if (t78589.none()) goto L78587; get(t78589, NM(1951), SITE(48872)); }); L78587: t78588; })}; call(G.has_411, undefined, t78586, uint32_t(1)); }))) {
{
Value T6_42802 = listed({Value((tw_42566 * 2.0)), Value((sideY_42565 + th2_42567)), Value((tw_42566 - 6.0))});
(void)({ const Value t78590[] = {get(more8_42551->v, NM(1951), SITE(48873)), c2_42569, T6_42802, ({ const Value t78591[] = {c2_42569, ({ Obj* t78592 = object(3); copyInto(t78592, more8_42551->v); t78592->put(NM(6), body3_42548); t78592->put(NM(328), ink2_42555); Value{t78592}; })}; construct(G.Pen3_4758, t78591, uint32_t(2)); })}; call(G.paintLoad_7278, undefined, t78590, uint32_t(4)); });
(void)({ const Value t78593[] = {get(more8_42551->v, NM(1951), SITE(48874)), put7_42604, ({ Arr* t78594 = array(3); spread(t78594, T6_42802); t78594->push(Value(S44_42556)); t78594->push(Value(TT_42558)); Value{t78594}; })}; call(G.haul_7279, undefined, t78593, uint32_t(3)); });
}
}
}
} else {
{
Value O2_42803 = Ol_42570; Value W9_42804 = Value(function(w5121, "W9", 1, {E2_42547}, 2)); Value shut3_42805 = ({ const Value t78600 = ({ const Value t78597 = ({ const Value t78596 = ({ const Value t78595 = get(side8_42546, NM(459), SITE(48875)); !truthy(t78595) ? t78595 : Value(!truthy(get(E2_42547, NM(145), SITE(48876)))); }); !truthy(t78596) ? t78596 : Value(!truthy(get(E2_42547, NM(1956), SITE(48877)))); }); !truthy(t78597) ? t78597 : Value(!truthy(get(E2_42547, NM(1954), SITE(48878)))); }); !truthy(t78600) ? t78600 : Value(!truthy(({ const Value t78598 = get(side8_42546, NM(236), SITE(48879)); ({ const Value t78599[] = {Value(function(w5122, "", 1, {E2_42547, len3_42562}, 2))}; invoke(t78598, NM(73), SITE(48880), t78599, uint32_t(1)); }); }))); }); Value sill3_42806 = (truthy(shut3_42805) ? element(({ const Value t78603 = ({ const Value t78601 = global(NM(122), SITE(48881)); ({ const Value t78602[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w5123, "", 2, {O2_42803, len3_42562}, 2))}; invoke(t78601, NM(123), SITE(48882), t78602, uint32_t(2)); }); }); ({ const Value t78604[] = {Value(function(w5124, "", 2, {}, 2))}; invoke(t78603, NM(78), SITE(48883), t78604, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base11_42807 = (truthy(shut3_42805) ? Value(Jmin(num(element(element(get(E2_42547, NM(141), SITE(48884)), 0.0), 1.0)), Jmax(12.0, num(sill3_42806)))) : element(element(get(E2_42547, NM(141), SITE(48885)), 0.0), 1.0)); Value roof6_42808 = element(({ const Value t78605 = get(E2_42547, NM(141), SITE(48886)); ({ const Value t78606[] = {Value((-1.0))}; invoke(t78605, NM(81), SITE(48887), t78606, uint32_t(1)); }); }), 1.0); Value bay4_42809 = ({ Value t78608; t78608 = ({ const Value t78609 = get(E2_42547, NM(1956), SITE(48888)); if (t78609.none()) goto L78607; get(t78609, NM(7), SITE(48889)); }); L78607: t78608; }); Value xs_42810 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_42850 = 1.0;
for (; (i_42850 < 36.0); (i_42850 = (i_42850 + 1.0))) {
(void)({ const Value t78611 = xs_42810; ({ const Value t78612[] = {Value((0.06 + ((0.88 * i_42850) / 36.0)))}; invoke(t78611, NM(2), SITE(48890), t78612, uint32_t(1)); }); });
} }
(void)({ const Value t78613 = xs_42810; ({ const Value t78614[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t78613, NM(2), SITE(48891), t78614, uint32_t(6)); }); });
Value tub_42811 = get(E2_42547, NM(1957), SITE(48892));
if (truthy(tub_42811)) {
{
Value b_42851 = ({ const Value t78615 = get(E2_42547, NM(123), SITE(48893)); truthy(t78615) ? t78615 : Value(0.0); });
for (Walk t78616(listed({Value((num(element(get(tub_42811, NM(522), SITE(48894)), 0.0)) - 0.6)), add(element(get(tub_42811, NM(522), SITE(48895)), 0.0), Value(0.6)), Value((num(element(get(tub_42811, NM(522), SITE(48896)), 1.0)) - 0.6)), add(element(get(tub_42811, NM(522), SITE(48897)), 1.0), Value(0.6))})); t78616.next();) { Value z_42852 = t78616.now();
(void)({ const Value t78617 = xs_42810; ({ const Value t78618[] = {Value(({ double t78619 = (num(z_42852) - num(b_42851)); (t78619 / (num(len3_42562) - num(b_42851))); }))}; invoke(t78617, NM(2), SITE(48898), t78618, uint32_t(1)); }); });
}
(void)({ const Value t78620 = xs_42810; ({ const Value t78621[] = {Value(function(w5125, "", 2, {}, 2))}; invoke(t78620, NM(78), SITE(48899), t78621, uint32_t(1)); }); });
}
}
if (truthy(liftH_42597)) {
{
Value b_42855 = ({ const Value t78622 = get(E2_42547, NM(123), SITE(48900)); truthy(t78622) ? t78622 : Value(0.0); }); Value l_42856 = Value(array());
{ double z_42857 = (zH_42585 + 2.0);
for (; ({ double t78625 = z_42857; (t78625 < (num(len3_42562) - 6.0)); }); (void)(z_42857 = ({ double t78623 = z_42857; (t78623 + ((z_42857 < (zH_42585 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t78626 = l_42856; ({ const Value t78627[] = {Value(({ double t78628 = (z_42857 - num(b_42855)); (t78628 / (num(len3_42562) - num(b_42855))); }))}; invoke(t78626, NM(2), SITE(48901), t78627, uint32_t(1)); }); });
} }
for (Walk t78629(l_42856); t78629.next();) { Value u_42858 = t78629.now();
if (truthy(({ const Value t78630 = xs_42810; ({ const Value t78631[] = {Value(function(w5126, "", 1, {u_42858}, 2))}; invoke(t78630, NM(529), SITE(48902), t78631, uint32_t(1)); }); }))) {
(void)({ const Value t78632 = xs_42810; ({ const Value t78633[] = {u_42858}; invoke(t78632, NM(2), SITE(48903), t78633, uint32_t(1)); }); });
}
}
(void)({ const Value t78634 = xs_42810; ({ const Value t78635[] = {Value(function(w5127, "", 2, {}, 2))}; invoke(t78634, NM(78), SITE(48904), t78635, uint32_t(1)); }); });
}
}

Box* hem_42813 = box(null);
if (truthy(({ const Value t78636 = shut3_42805; !truthy(t78636) ? t78636 : Value(!truthy(get(E2_42547, NM(905), SITE(48905)))); }))) {
{
double b_42867 = 1000000000.0;
{ double z_42868 = 1.0;
for (; (z_42868 < 18.0); (z_42868 = (z_42868 + 1.0))) {
(void)(b_42867 = ({ double t78642 = b_42867; Jmin(t78642, num(element(({ const Value t78638 = O2_42803; ({ const Value t78639[] = {({ Value t78641 = ({ const Value t78640 = get(E2_42547, NM(123), SITE(48906)); truthy(t78640) ? t78640 : Value(0.0); }); add(t78641, Value(z_42868)); })}; invoke(t78638, NM(81), SITE(48907), t78639, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_42813->v = listed({add(({ const Value t78643 = get(E2_42547, NM(123), SITE(48908)); truthy(t78643) ? t78643 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base11_42807), b_42867))}));
}
}
double M7_42814 = 12.0; Value TOP17_42815 = (truthy(liftH_42597) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : (truthy(get(E2_42547, NM(1957), SITE(48909))) ? listed({Value(0.9), Value(0.86), Value(0.5), Value(0.0)}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)}))); Value back0_42816 = ({ const Value t78644 = get(E2_42547, NM(123), SITE(48910)); truthy(t78644) ? t78644 : Value(0.0); }); Value ring7_42818 = ({ const Value t78645 = xs_42810; ({ const Value t78646[] = {Value(function(w5130, "", 1, {back0_42816, len3_42562, E2_42547, Value(M7_42814), W9_42804, TOP17_42815, tub_42811, O2_42803, Value(reinterpret_cast<uint64_t>(topH_42599), 0), base11_42807, Value(reinterpret_cast<uint64_t>(hem_42813), 0), roof6_42808, bay4_42809}, 2))}; invoke(t78645, NM(16), SITE(48911), t78646, uint32_t(1)); }); });
Value n3_42820 = lengthOf(ring7_42818, SITE(48912)); Value m3_42821 = lengthOf(element(ring7_42818, 0.0), SITE(48913)); Value nor_42822 = ({ const Value t78647 = ring7_42818; ({ const Value t78648[] = {Value(function(w5132, "", 2, {ring7_42818, n3_42820, m3_42821, Value(M7_42814)}, 2))}; invoke(t78647, NM(16), SITE(48914), t78648, uint32_t(1)); }); });
const Value t78650 = listOf(({ const Value t78649 = get(E2_42547, NM(153), SITE(48915)); truthy(t78649) ? t78649 : listed({Value(17.0), Value(33.0)}); })); Value pz_42823 = element(t78650, 0.0); Value py2_42824 = element(t78650, 1.0);
Value open11_42826 = ({ const Value t78651 = get(side8_42546, NM(236), SITE(48916)); ({ const Value t78652[] = {Value(function(w5137, "", 1, {E2_42547, len3_42562}, 2))}; invoke(t78651, NM(70), SITE(48917), t78652, uint32_t(1)); }); });
Value face7_42828 = Value(function(w5140, "face7", 9, {open11_42826, E2_42547, tub_42811, len3_42562, w_42560, big4_42550, side8_42546, Value(reinterpret_cast<uint64_t>(trim2_42549), 0), bay4_42809, Hd_42583, Value(zH_42585), uH_42590, put7_42604, pz_42823, py2_42824, V5_42603, Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558), Value(kS_42564)}, 2));
if ((!truthy(lengthOf(open11_42826, SITE(48918))) && !truthy(get(side8_42546, NM(294), SITE(48919))))) {
{ double i_42936 = 0.0;
for (; less(Value(i_42936), n3_42820, 0); (i_42936 = (i_42936 + 1.0))) {
{ double j_42937 = 1.0;
for (; (j_42937 < M7_42814); (j_42937 = (j_42937 + 1.0))) {
{
const Value t78656 = listOf(({ Value t78655 = element(ring7_42818, i_42936); element(t78655, j_42937); })); Value x_42938 = element(t78656, 0.0); Value y_42939 = element(t78656, 1.0); Value z_42940 = element(t78656, 2.0);
if (less(x_42938, Value(1.0), 1)) {
(void)({ Value t78665 = element(nor_42822, i_42936); double t78666 = j_42937; ({ const Value t78664 = ({ const Value t78657[] = {listed({Value(1.0), ({ const Value t78658[] = {Value((({ Value t78659 = f5150(Value((num(y_42939) - 2.0)), z_42940, W9_42804, E2_42547, len3_42562); (num(t78659) - num(f5150(add(y_42939, Value(2.0)), z_42940, W9_42804, E2_42547, len3_42562))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78658, uint32_t(3)); }), Value(({ Value t78663 = ({ const Value t78660[] = {Value((({ Value t78661 = f5150(y_42939, Value((num(z_42940) - 2.0)), W9_42804, E2_42547, len3_42562); (num(t78661) - num(f5150(y_42939, add(z_42940, Value(2.0)), W9_42804, E2_42547, len3_42562))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78660, uint32_t(3)); }); (num(t78663) - (truthy(i_42936) ? (({ double t78662 = i_42936; (t78662 == (num(n3_42820) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4766, undefined, t78657, uint32_t(1)); }); put(t78665, Value(t78666), t78664); t78664; }); });
}
}
} }
} }
}
Value X__42830 = Value(function(w5152, "X_", 2, {W9_42804, E2_42547, len3_42562}, 2)); Value skin4_42831 = (truthy(({ const Value t78669 = lengthOf(open11_42826, SITE(48922)); truthy(t78669) ? t78669 : get(side8_42546, NM(294), SITE(48923)); })) ? null : ({ const Value t78667[] = {made(SHAPE(765), {W9_42804, X__42830, Value(function(w5153, "plan", 1, {E2_42547, len3_42562}, 2)), len3_42562, back0_42816, base11_42807, roof6_42808, ({ const Value t78668 = get(E2_42547, NM(138), SITE(48920)); truthy(t78668) ? t78668 : Value(90.0); }), get(E2_42547, NM(1942), SITE(48921))})}; call(G.seams_8192, undefined, t78667, uint32_t(1)); })); Value kind3_42832 = Value(array());
if (truthy(skin4_42831)) {
{ double i_42948 = 0.0;
for (; ({ double t78671 = i_42948; (t78671 < (num(n3_42820) - 1.0)); }); (i_42948 = (i_42948 + 1.0))) {
{
Value a2_42949 = ({ Value t78672 = element(nor_42822, i_42948); element(t78672, (num(m3_42821) - 1.0)); }); Value b_42950 = ({ Value t78673 = element(nor_42822, (i_42948 + 1.0)); element(t78673, (num(m3_42821) - 1.0)); }); Value N8_42951 = ({ const Value t78674[] = {listed({Value(0.0), ({ Value t78675 = element(a2_42949, 1.0); add(t78675, element(b_42950, 1.0)); }), ({ Value t78676 = element(a2_42949, 2.0); add(t78676, element(b_42950, 2.0)); })})}; call(G.norm2_4766, undefined, t78674, uint32_t(1)); }); double y_42952 = (num(({ Value t78679 = element(({ Value t78677 = element(ring7_42818, i_42948); element(t78677, (num(m3_42821) - 1.0)); }), 1.0); add(t78679, element(({ Value t78678 = element(ring7_42818, (i_42948 + 1.0)); element(t78678, (num(m3_42821) - 1.0)); }), 1.0)); })) / 2.0); bool over25_42953 = less(Value(y_42952), add(({ const Value t78680 = get(E2_42547, NM(138), SITE(48924)); truthy(t78680) ? t78680 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t78681 = kind3_42832; ({ const Value t78682[] = {Value((({ double t78686 = (-num(element(N8_42951, 2.0))); less(Value(t78686), (over25_42953 ? ({ const Value t78684 = get(E2_42547, NM(245), SITE(48925)); truthy(t78684) ? t78684 : Value(0.2); }) : ({ const Value t78685 = get(E2_42547, NM(675), SITE(48926)); truthy(t78685) ? t78685 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_42951, 2.0), Value((over25_42953 ? 0.16 : 0.5)), 1) && (({ Value t78683 = element(N8_42951, 2.0); less(t78683, Value((num(element(N8_42951, 1.0)) * 0.9)), 1); }) || over25_42953)) ? 2.0 : 0.0)))}; invoke(t78681, NM(2), SITE(48927), t78682, uint32_t(1)); }); });
}
} }
}
if (truthy(({ const Value t78687 = skin4_42831; !truthy(t78687) ? t78687 : tub_42811; }))) {
{
{ double i_42954 = 0.0;
for (; ({ double t78689 = i_42954; (t78689 < (num(n3_42820) - 1.0)); }); (i_42954 = (i_42954 + 1.0))) {
if ((({ Value t78690 = f5151(Value(i_42954), ring7_42818); less(t78690, Value((num(element(get(tub_42811, NM(522), SITE(48928)), 0.0)) - 3.0)), 1); }) && ({ Value t78691 = f5151(Value(i_42954), ring7_42818); less(t78691, add(element(get(tub_42811, NM(522), SITE(48929)), 1.0), Value(3.0)), 0); }))) {
(void)({ const double t78692 = 0.0; put(kind3_42832, Value(i_42954), Value(t78692)); t78692; });
}
} }
}
}
if (truthy(skin4_42831)) {
{
Value e_42955 = ({ const Value t78693 = kind3_42832; ({ const Value t78694[] = {Value(0.0)}; invoke(t78693, NM(229), SITE(48930), t78694, uint32_t(1)); }); }); Value g_42956 = ({ const Value t78695 = kind3_42832; ({ const Value t78696[] = {Value(1.0), e_42955}; invoke(t78695, NM(229), SITE(48931), t78696, uint32_t(2)); }); });
if (((less(e_42955, Value(0.0), 1) && less(g_42956, Value(0.0), 1)) && ({ Value t78697 = f5151(g_42956, ring7_42818); less(t78697, Value((num(len3_42562) / 2.0)), 0); }))) {
{ double i_42957 = 0.0;
for (; less(Value(i_42957), e_42955, 0); (i_42957 = (i_42957 + 1.0))) {
{
Value a2_42958 = ({ Value t78699 = element(nor_42822, i_42957); element(t78699, (num(m3_42821) - 1.0)); }); Value b_42959 = ({ Value t78700 = element(nor_42822, (i_42957 + 1.0)); element(t78700, (num(m3_42821) - 1.0)); }); Value N8_42960 = ({ const Value t78701[] = {listed({Value(0.0), ({ Value t78702 = element(a2_42958, 1.0); add(t78702, element(b_42959, 1.0)); }), ({ Value t78703 = element(a2_42958, 2.0); add(t78703, element(b_42959, 2.0)); })})}; call(G.norm2_4766, undefined, t78701, uint32_t(1)); });
if (({ double t78705 = (-num(element(N8_42960, 2.0))); less(Value(t78705), ({ const Value t78704 = get(E2_42547, NM(675), SITE(48932)); truthy(t78704) ? t78704 : Value(0.6); }), 0); })) {
(void)({ const double t78706 = 0.0; put(kind3_42832, Value(i_42957), Value(t78706)); t78706; });
}
}
} }
}
}
}
if (truthy(liftH_42597)) {
{

double i_42962 = (num(n3_42820) - 1.0);
while (((i_42962 > 0.0) && ({ Value t78707 = f5151(Value(i_42962), ring7_42818); less(t78707, Value((num(len3_42562) - (num(get(hood_42582->v, NM(302), SITE(48933))) * 0.55))), 1); }))) {
(i_42962 = (i_42962 - 1.0));
}
while ((((i_42962 > 0.0) && !f5154(i_42962, skin4_42831, kind3_42832, nor_42822, m3_42821, ring7_42818, E2_42547)) && less(f5151(Value(i_42962), ring7_42818), Value((zH_42585 - 6.0)), 1))) {
(i_42962 = (i_42962 - 1.0));
}
(void)({ Value t78711 = hood_42582->v; ({ const double t78710 = ({ double t78709 = ({ Value t78708 = f5151(Value((i_42962 + 1.0)), ring7_42818); Jmax(num(t78708), (lineAt_42600 + 4.0)); }); (t78709 - (num(len3_42562) - num(get(hood_42582->v, NM(302), SITE(48934))))); }); set(t78711, NM(191), Value(t78710), SITE(48935)); t78710; }); });
for (Walk t78712(ring7_42818); t78712.next();) { Value l_42968 = t78712.now();
{ double j_42969 = (M7_42814 + 1.0);
for (; less(Value(j_42969), m3_42821, 0); (j_42969 = (j_42969 + 1.0))) {
if (({ Value t78714 = element(element(l_42968, j_42969), 2.0); less(t78714, Value((num(f5151(Value((i_42962 + 1.0)), ring7_42818)) - 0.1)), 1); })) {
(void)({ const Value t78715 = element(l_42968, j_42969); const Value t78716 = Value(1.0); const Value t78717 = element(t78715, t78716); const Value t78718 = add(t78717, ({ const Value t78719[] = {element(element(l_42968, j_42969), 0.0), Value((num(element(element(l_42968, j_42969), 2.0)) - zH_42585))}; call(liftH_42597, undefined, t78719, uint32_t(2)); })); put(t78715, t78716, t78718); t78718; });
}
} }
}
}
}


if (truthy(skin4_42831)) {
{
Value us_43008 = ({ const Value t78720 = xs_42810; ({ const Value t78721[] = {Value(function(w5171, "", 1, {back0_42816, len3_42562}, 2))}; invoke(t78720, NM(16), SITE(48936), t78721, uint32_t(1)); }); }); Value edge8_43009 = Value(function(w5172, "edge8", 1, {n3_42820, us_43008, kind3_42832, Hd_42583, Value(zH_42585), own9_42557, bay4_42809, skin4_42831, O2_42803, len3_42562, Value(reinterpret_cast<uint64_t>(topH_42599), 0), base11_42807, E2_42547, Value(reinterpret_cast<uint64_t>(hem_42813), 0), roof6_42808}, 2));
(void)({ const Value t78722 = get(skin4_42831, NM(13), SITE(48937)); set(edge8_43009, NM(227), t78722, SITE(48938)); t78722; });
Value Y_43010 = ({ const Value t78723 = global(NM(122), SITE(48939)); ({ const Value t78724[] = {made(SHAPE(6), {Value((std::ceil((num(roof6_42808) - num(base11_42807))) + 1.0))}), Value(function(w5173, "", 2, {base11_42807}, 2))}; invoke(t78723, NM(123), SITE(48940), t78724, uint32_t(2)); }); }); Value fst_43012 = f5174(1.0, Y_43010, len3_42562, back0_42816, base11_42807, O2_42803, topH_42599, E2_42547, hem_42813, roof6_42808, bay4_42809); Value lst_43013 = f5174((-1.0), Y_43010, len3_42562, back0_42816, base11_42807, O2_42803, topH_42599, E2_42547, hem_42813, roof6_42808, bay4_42809);
Value joints_43015 = Value(array());
{ double i_43038 = 1.0;
for (; ({ double t78726 = i_43038; (t78726 < (num(n3_42820) - 1.0)); }); (i_43038 = (i_43038 + 1.0))) {
if (((({ Value t78727 = element(us_43008, i_43038); less(t78727, Value((num(len3_42562) / 2.0)), 0); }) && ({ Value t78728 = element(kind3_42832, i_43038); !equal(t78728, element(kind3_42832, (i_43038 - 1.0))); })) && equal(({ Value t78729 = element(kind3_42832, i_43038); add(t78729, element(kind3_42832, (i_43038 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t78730 = joints_43015; ({ const Value t78731[] = {listed({element(({ Value t78732 = element(ring7_42818, i_43038); element(t78732, (num(m3_42821) - 1.0)); }), 1.0), Value((truthy(element(kind3_42832, i_43038)) ? (-1.0) : 1.0))})}; invoke(t78730, NM(2), SITE(48941), t78731, uint32_t(1)); }); });
}
} }
(void)({ const Value t78733[] = {c2_42569, made(SHAPE(766), {get(side8_42546, NM(459), SITE(48942)), Value(S44_42556), Value(std::floor((sideY_42565 + (2.0 * th2_42567)))), made(SHAPE(767), {Value(kS_42564), Value((3.0 * kS_42564)), Value((sideY_42565 - 3.0))}), len3_42562, base11_42807, ({ const Value t78734 = get(E2_42547, NM(138), SITE(48943)); truthy(t78734) ? t78734 : Value(90.0); }), body3_42548, trim2_42549->v, ({ const Value t78736 = ({ const Value t78735 = get(E2_42547, NM(736), SITE(48944)); truthy(t78735) ? t78735 : get(E2_42547, NM(138), SITE(48945)); }); truthy(t78736) ? t78736 : Value(90.0); }), edge8_43009, f5176(fst_43012, base11_42807), f5176(lst_43013, base11_42807), ({ const Value t78737 = get(E2_42547, NM(153), SITE(48946)); truthy(t78737) ? t78737 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t78738 = get(E2_42547, NM(460), SITE(48947)); truthy(t78738) ? t78738 : Value(array()); }), joints_43015, (truthy(get(E2_42547, NM(905), SITE(48948))) ? Value(function(w5178, "", 1, {E2_42547, O2_42803}, 2)) : (truthy(hem_42813->v) ? Value(function(w5179, "", 1, {O2_42803, Value(reinterpret_cast<uint64_t>(hem_42813), 0)}, 2)) : null)), listed({made(SHAPE(768), {Value(kE_42568), Value(((sideY_42565 + th2_42567) - 2.0)), Value((tw_42566 / 2.0)), Value(1.0), listed({Value((tw_42566 / 2.0)), Value((tw_42566 * 1.5)), Value((tw_42566 * 2.5))}), get(skin4_42831, NM(148), SITE(48949)), Value(function(w5180, "wide", 1, {X__42830, skin4_42831, W9_42804, E2_42547, len3_42562}, 2))}), made(SHAPE(768), {Value(kE_42568), Value(((sideY_42565 + (2.0 * th2_42567)) - 2.0)), Value((tw_42566 / 2.0)), Value((-1.0)), listed({Value((tw_42566 / 2.0)), Value((tw_42566 * 1.5))}), get(skin4_42831, NM(149), SITE(48950)), Value(function(w5181, "wide", 1, {X__42830, skin4_42831, W9_42804, E2_42547, len3_42562}, 2))})})})}; call(G.weld_8194, undefined, t78733, uint32_t(2)); });
for (Walk t78739(({ const Value t78740 = get(E2_42547, NM(1958), SITE(48951)); truthy(t78740) ? t78740 : Value(array()); })); t78739.next();) { Value g_43043 = t78739.now();
{
(void)({ const Value t78741 = c2_42569; ({ const Value t78742[] = {Value(kS_42564), Value(0.0), Value(0.0), Value((-kS_42564)), Value((3.0 * kS_42564)), Value((sideY_42565 - 3.0))}; invoke(t78741, NM(118), SITE(48952), t78742, uint32_t(6)); }); });
(void)({ const Value t78745 = ({ const Value t78743[] = {({ const Value t78744[] = {get(g_43043, NM(186), SITE(48953)), body3_42548}; call(G.ruby_390, undefined, t78744, uint32_t(2)); })}; call(G.css5_4763, undefined, t78743, uint32_t(1)); }); set(c2_42569, NM(27), t78745, SITE(48954)); t78745; });
(void)({ const Value t78746 = c2_42569; invoke(t78746, NM(119), SITE(48955), nullptr, uint32_t(0)); });
for (Walk t78747(get(g_43043, NM(81), SITE(48956))); t78747.next();) { const Value t78748 = listOf(t78747.now()); Value z_43044 = element(t78748, 0.0); Value y_43045 = element(t78748, 1.0);
(void)({ const Value t78749 = c2_42569; ({ const Value t78750[] = {z_43044, y_43045}; invoke(t78749, NM(276), SITE(48957), t78750, uint32_t(2)); }); });
}
(void)({ const Value t78751 = c2_42569; invoke(t78751, NM(277), SITE(48958), nullptr, uint32_t(0)); });
(void)({ const Value t78752 = c2_42569; invoke(t78752, NM(204), SITE(48959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t78753 = trim2_42549->v; !truthy(t78753) ? t78753 : get(E2_42547, NM(1055), SITE(48960)); }))) {
{
{ double e_43046 = 1.0;
for (; ({ double t78755 = e_43046; less(Value(t78755), lengthOf(get(E2_42547, NM(1055), SITE(48961)), SITE(48962)), 0); }); (e_43046 = (e_43046 + 1.0))) {
if (less(element(({ Value t78756 = get(E2_42547, NM(1055), SITE(48963)); element(t78756, e_43046); }), 1.0), Value(60.0), 0)) {
{
const Value t78758 = listOf(({ Value t78757 = get(E2_42547, NM(1055), SITE(48964)); element(t78757, (e_43046 - 1.0)); })); Value z0_43047 = element(t78758, 0.0); Value x02_43048 = element(t78758, 1.0); const Value t78760 = listOf(({ Value t78759 = get(E2_42547, NM(1055), SITE(48965)); element(t78759, e_43046); })); Value z1_43049 = element(t78760, 0.0); Value x12_43050 = element(t78760, 1.0); double L5_43051 = ({ double t78761 = (num(z1_43049) - num(z0_43047)); Jhypot(t78761, (num(x12_43050) - num(x02_43048))); }); double N8_43052 = std::floor((L5_43051 / 9.0)); double dz_43053 = ((num(z1_43049) - num(z0_43047)) / L5_43051); double dx_43054 = ((num(x12_43050) - num(x02_43048)) / L5_43051);
{ double q2_43063 = 0.0;
for (; (q2_43063 < N8_43052); (q2_43063 = (q2_43063 + 1.0))) {
for (Walk t78763(listed({Value(1.0), Value((-1.0))})); t78763.next();) { Value s2_43064 = t78763.now();
{
Value a2_43065 = listed({add(z0_43047, Value((dz_43053 * ((q2_43063 * 9.0) + 2.0)))), add(x02_43048, Value((dx_43054 * ((q2_43063 * 9.0) + 2.0))))}); Value b_43066 = listed({add(element(a2_43065, 0.0), Value((dz_43053 * 5.0))), add(element(a2_43065, 1.0), Value((dx_43054 * 5.0)))}); Value l_43067 = ({ const Value t78764 = listed({listed({a2_43065, Value((-1.2))}), listed({b_43066, Value((-1.2))}), listed({b_43066, Value(1.2)}), listed({a2_43065, Value(1.2)})}); ({ const Value t78765[] = {Value(function(w5184, "", 1, {Value(dx_43054), Value(dz_43053), s2_43064, n3_42820, m3_42821, Value(M7_42814), ring7_42818}, 2))}; invoke(t78764, NM(16), SITE(48966), t78765, uint32_t(1)); }); }); Value g_43068 = s2_43064;
for (Walk t78766((less(g_43068, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t78766.next();) { Value i_43073 = t78766.now();
(void)({ Value t78767 = element(l_43067, i_43073); Value t78768 = listed({Value((18.0 / S44_42556)), Value(((S44_42556 - 6.0) / TT_42558))}); f5117(t78767, t78768, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42603, len3_42562); });
}
}
}
} }
}
}
} }
}
}
Value flip4_42835 = Value(function(w5185, "flip4", 1, {}, 2));
for (Walk t78769(listed({Value(1.0), Value((-1.0))})); t78769.next();) { Value sx_43075 = t78769.now();
{
Value q2_43076 = (less(sx_43075, Value(0.0), 1) ? Value(function(w5186, "", 1, {}, 2)) : flip4_42835);
{ double i_43078 = 0.0;
for (; ({ double t78771 = i_43078; (t78771 < (num(n3_42820) - 1.0)); }); (i_43078 = (i_43078 + 1.0))) {
{ double j_43079 = 0.0;
for (; ({ double t78773 = j_43079; (t78773 < (num(m3_42821) - 1.0)); }); (j_43079 = (j_43079 + 1.0))) {
{
Value l_43080 = listed({listed({Value(i_43078), Value(j_43079)}), listed({Value(i_43078), Value((j_43079 + 1.0))}), listed({Value((i_43078 + 1.0)), Value((j_43079 + 1.0))}), listed({Value((i_43078 + 1.0)), Value(j_43079)})});
if (truthy(skin4_42831)) {
(void)({ Value t78776 = ({ const Value t78774 = l_43080; ({ const Value t78775[] = {Value(function(w5187, "", 1, {q2_43076, ring7_42818, nor_42822}, 2))}; invoke(t78774, NM(16), SITE(48967), t78775, uint32_t(1)); }); }); double t78777 = i_43078; f5162(t78776, sx_43075, t78777, j_43079, trim2_42549, E2_42547, kind3_42832, M7_42814, tub_42811, skin4_42831, own9_42557, zH_42585, bay4_42809, Hd_42583, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567); });
} else {
(void)({ Arr* t78778 = array(3); spread(t78778, ({ const Value t78779 = l_43080; ({ const Value t78780[] = {Value(function(w5188, "", 1, {q2_43076, ring7_42818}, 2))}; invoke(t78779, NM(16), SITE(48968), t78780, uint32_t(1)); }); })); spread(t78778, ({ const Value t78781 = l_43080; ({ const Value t78782[] = {Value(function(w5189, "", 1, {q2_43076, nor_42822}, 2))}; invoke(t78781, NM(16), SITE(48969), t78782, uint32_t(1)); }); })); t78778->push(sx_43075); const Value t78778r = call(face7_42828, undefined, t78778->a, uint32_t(t78778->n)); keep(t78778); t78778r; });
}
}
} }
} }
if (truthy(({ const Value t78783 = own9_42557; !truthy(t78783) ? t78783 : Hd_42583; }))) {
{
{ double i_43087 = 0.0;
for (; ({ double t78785 = i_43087; (t78785 < (num(n3_42820) - 1.0)); }); (i_43087 = (i_43087 + 1.0))) {
if (less(f5151(Value(i_43087), ring7_42818), Value(zH_42585), 1)) {
{ double j_43088 = (M7_42814 - 2.0);
for (; (j_43088 < (M7_42814 + 2.0)); (j_43088 = (j_43088 + 1.0))) {
{
Value l_43089 = ({ const Value t78787 = listed({listed({Value(i_43087), Value(j_43088)}), listed({Value(i_43087), Value((j_43088 + 1.0))}), listed({Value((i_43087 + 1.0)), Value((j_43088 + 1.0))}), listed({Value((i_43087 + 1.0)), Value(j_43088)})}); ({ const Value t78788[] = {Value(function(w5190, "", 1, {q2_43076, ring7_42818, nor_42822}, 2))}; invoke(t78787, NM(16), SITE(48970), t78788, uint32_t(1)); }); });
(void)f5155(l_43089, Value(0.0), sx_43075, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
}
} }
}
} }
}
}
for (Walk t78789(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_42820) - 1.0)), Value(1.0), Value(1.0)})})); t78789.next();) { const Value t78790 = listOf(t78789.now()); Value i_43093 = element(t78790, 0.0); Value r4_43094 = element(t78790, 1.0); Value dir_43095 = element(t78790, 2.0);
{ double j_43096 = 0.0;
for (; ({ double t78792 = j_43096; (t78792 < (num(m3_42821) - 1.0)); }); (j_43096 = (j_43096 + 1.0))) {
{
Value a2_43097 = ({ const Value t78793[] = {({ Value t78794 = element(ring7_42818, i_43093); element(t78794, j_43096); })}; call(q2_43076, undefined, t78793, uint32_t(1)); }); Value b_43098 = ({ const Value t78795[] = {({ Value t78796 = element(ring7_42818, i_43093); element(t78796, (j_43096 + 1.0)); })}; call(q2_43076, undefined, t78795, uint32_t(1)); }); Value e_43099 = listed({Value(0.0), element(b_43098, 1.0), element(a2_43097, 2.0)}); Value g_43100 = listed({Value(0.0), element(a2_43097, 1.0), element(a2_43097, 2.0)}); Value l_43102 = listed({a2_43097, b_43098, e_43099, a2_43097, e_43099, g_43100}); bool bent2_43103 = less(({ const Value t78797[] = {get(E2_42547, NM(142), SITE(48971)), Value((truthy(i_43093) ? 1.0 : 0.0))}; call(G.line6_4765, undefined, t78797, uint32_t(2)); }), Value(0.975), 0); Value na_43104 = ({ const Value t78798[] = {({ Value t78799 = element(nor_42822, i_43093); element(t78799, j_43096); })}; call(q2_43076, undefined, t78798, uint32_t(1)); }); Value nb_43105 = ({ const Value t78800[] = {({ Value t78801 = element(nor_42822, i_43093); element(t78801, (j_43096 + 1.0)); })}; call(q2_43076, undefined, t78800, uint32_t(1)); });
if (((num(sx_43075) * num(dir_43095)) > 0.0)) {
(void)({ const Value t78802 = l_43102; invoke(t78802, NM(59), SITE(48972), nullptr, uint32_t(0)); });
}
for (Walk t78803(l_43102); t78803.next();) { Value p_43107 = t78803.now();
(void)({ Value t78805 = f5191(p_43107, r4_43094, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); double t78806 = (truthy(r4_43094) ? 2.0 : 1.0); f5117(p_43107, t78805, Value(0.0), Value(t78806), ((bent2_43103 && equal(p_43107, a2_43097)) ? na_43104 : ((bent2_43103 && equal(p_43107, b_43098)) ? nb_43105 : ({ const Value t78804[] = {listed({Value((num(element(p_43107, 0.0)) * 0.004)), Value(0.0), dir_43095})}; call(G.norm2_4766, undefined, t78804, uint32_t(1)); }))), V5_42603, len3_42562); });
}
}
} }
}
{ double i_43108 = 0.0;
for (; ({ double t78808 = i_43108; (t78808 < (num(n3_42820) - 1.0)); }); (i_43108 = (i_43108 + 1.0))) {
{
Value a2_43109 = ({ const Value t78809[] = {element(element(ring7_42818, i_43108), 0.0)}; call(q2_43076, undefined, t78809, uint32_t(1)); }); Value b_43110 = ({ const Value t78810[] = {element(element(ring7_42818, (i_43108 + 1.0)), 0.0)}; call(q2_43076, undefined, t78810, uint32_t(1)); }); Value l_43111 = listed({a2_43109, b_43110, listed({Value(0.0), element(b_43110, 1.0), element(b_43110, 2.0)}), a2_43109, listed({Value(0.0), element(b_43110, 1.0), element(b_43110, 2.0)}), listed({Value(0.0), element(a2_43109, 1.0), element(a2_43109, 2.0)})});
if (less(sx_43075, Value(0.0), 0)) {
(void)({ const Value t78811 = l_43111; invoke(t78811, NM(59), SITE(48973), nullptr, uint32_t(0)); });
}
double wall6_43112 = (({ double t78815 = std::fabs(({ Value t78813 = element(b_43110, 1.0); (num(t78813) - num(element(a2_43109, 1.0))); })); (t78815 > (std::fabs(({ Value t78814 = element(b_43110, 2.0); (num(t78814) - num(element(a2_43109, 2.0))); })) * 0.8)); }) ? (({ double t78812 = i_43108; (t78812 < (num(n3_42820) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t78816(l_43111); t78816.next();) { Value p_43113 = t78816.now();
if (truthy(wall6_43112)) {
(void)({ Value t78818 = ({ Value t78817 = ((wall6_43112 == 2.0) ? Value((-num(element(p_43113, 0.0)))) : element(p_43113, 0.0)); f5116(t78817, element(p_43113, 1.0), Value((wall6_43112 - 1.0)), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }); f5117(p_43113, t78818, Value(0.0), Value(wall6_43112), listed({Value(0.0), Value(0.0), Value(((wall6_43112 == 2.0) ? 1.0 : (-1.0)))}), V5_42603, len3_42562); });
} else {
(void)({ Value t78819 = listed({Value(0.0), Value(0.0)}); f5117(p_43113, t78819, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_42603, len3_42562); });
}
}
}
} }
}
}
if (truthy(({ const Value t78820 = shut3_42805; !truthy(t78820) ? t78820 : get(E2_42547, NM(905), SITE(48974)); }))) {
{
double last4_43114 = num(({ const Value t78821 = global(NM(14), SITE(48975)); ({ Arr* t78822 = array(2); t78822->push(add(back0_42816, Value(38.0))); spread(t78822, ({ const Value t78823 = get(side8_42546, NM(236), SITE(48976)); ({ const Value t78824[] = {Value(function(w5192, "", 1, {}, 2))}; invoke(t78823, NM(16), SITE(48977), t78824, uint32_t(1)); }); })); const Value t78822r = invoke(t78821, NM(134), SITE(48978), t78822->a, uint32_t(t78822->n)); keep(t78822); t78822r; }); }));
{ double i_43116 = 0.0;
for (; (({ double t78826 = i_43116; (t78826 < (num(n3_42820) - 1.0)); }) && less(element(element(element(ring7_42818, i_43116), 0.0), 2.0), Value(last4_43114), 0)); (i_43116 = (i_43116 + 1.0))) {
{
const Value t78827 = listOf(listed({element(element(ring7_42818, i_43116), 0.0), element(element(ring7_42818, (i_43116 + 1.0)), 0.0)})); Value a2_43117 = element(t78827, 0.0); Value b_43118 = element(t78827, 1.0); double g_43119 = ({ Value t78828 = element(b_43118, 2.0); (num(t78828) - num(element(a2_43117, 2.0))); }); Value v_43120 = ({ const Value t78829[] = {listed({Value(0.0), Value((-g_43119)), Value((({ Value t78830 = element(b_43118, 1.0); (num(t78830) - num(element(a2_43117, 1.0))); }) - 0.2))})}; call(G.norm2_4766, undefined, t78829, uint32_t(1)); }); Value l_43121 = listed({listed({Value((-num(element(a2_43117, 0.0)))), element(a2_43117, 1.0), element(a2_43117, 2.0)}), a2_43117, b_43118, listed({Value((-num(element(b_43118, 0.0)))), element(b_43118, 1.0), element(b_43118, 2.0)})});
for (Walk t78831(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t78831.next();) { Value e_43122 = t78831.now();
(void)({ Value t78833 = element(l_43121, e_43122); f5117(t78833, ({ Value t78832 = element(element(l_43121, e_43122), 0.0); f5116(t78832, element(element(l_43121, e_43122), 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }), Value(0.0), Value(1.0), v_43120, V5_42603, len3_42562); });
}
}
} }
}
}
(void)({ const Value t78834 = get(side8_42546, NM(236), SITE(48979)); ({ const Value t78835[] = {Value(function(w5193, "", 1, {len3_42562, E2_42547, wheelsF_42577, wheels2_42576, w_42560, skin4_42831, X__42830, big4_42550, feet4_42573, put7_42604, W9_42804, V5_42603, Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2))}; invoke(t78834, NM(21), SITE(48980), t78835, uint32_t(1)); }); });
if (truthy(get(E2_42547, NM(1956), SITE(48981)))) {
for (Walk t78836(get(get(E2_42547, NM(1956), SITE(48982)), NM(815), SITE(48983))); t78836.next();) { Value p_43155 = t78836.now();
for (Walk t78837((truthy(get(p_43155, NM(81), SITE(48984))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78837.next();) { Value m4_43156 = t78837.now();
{
double X_43157 = (num(({ const Value t78838 = get(p_43155, NM(81), SITE(48985)); truthy(t78838) ? t78838 : Value(0.0); })) * num(m4_43156)); const Value t78839 = listOf(get(p_43155, NM(4), SITE(48986))); Value w0_43158 = element(t78839, 0.0); Value w1_43159 = element(t78839, 1.0); Value l_43160 = get(p_43155, NM(49), SITE(48987)); Value tex3_43162 = Value(function(w5200, "tex3", 1, {Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2));
if (truthy(get(p_43155, NM(61), SITE(48988)))) {
{
Value rings4_43174 = ({ const Value t78840 = l_43160; ({ const Value t78841[] = {Value(function(w5201, "", 2, {l_43160, Value(X_43157), w0_43158, p_43155, w1_43159}, 2))}; invoke(t78840, NM(16), SITE(48989), t78841, uint32_t(1)); }); });
{ double i_43191 = 0.0;
for (; ({ double t78843 = i_43191; (t78843 < (num(lengthOf(rings4_43174, SITE(48990))) - 1.0)); }); (i_43191 = (i_43191 + 1.0))) {
{ double j_43192 = 0.0;
for (; ({ double t78845 = j_43192; (t78845 < (num(lengthOf(element(rings4_43174, i_43191), SITE(48991))) - 1.0)); }); (j_43192 = (j_43192 + 1.0))) {
(void)f5202(listed({({ Value t78846 = element(rings4_43174, i_43191); element(t78846, j_43192); }), ({ Value t78847 = element(rings4_43174, (i_43191 + 1.0)); element(t78847, j_43192); }), ({ Value t78848 = element(rings4_43174, (i_43191 + 1.0)); element(t78848, (j_43192 + 1.0)); }), ({ Value t78849 = element(rings4_43174, i_43191); element(t78849, (j_43192 + 1.0)); })}), put7_42604, V5_42603, len3_42562);
} }
} }
Value e0_43176 = element(rings4_43174, 0.0); Value n0_43177 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_43193 = 0.0;
for (; ({ double t78851 = j_43193; (t78851 < (num(lengthOf(e0_43176, SITE(48992))) - 1.0)); }); (j_43193 = (j_43193 + 1.0))) {
for (Walk t78852(listed({listed({Value(X_43157), get(p_43155, NM(8), SITE(48993)), element(element(l_43160, 0.0), 0.0)}), element(element(e0_43176, j_43193), 0.0), element(element(e0_43176, (j_43193 + 1.0)), 0.0)})); t78852.next();) { Value v_43194 = t78852.now();
(void)f5117(v_43194, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_43177, V5_42603, len3_42562);
}
} }
Value e1_43178 = ({ const Value t78853 = rings4_43174; ({ const Value t78854[] = {Value((-1.0))}; invoke(t78853, NM(81), SITE(48994), t78854, uint32_t(1)); }); });
{ double j_43195 = 0.0;
for (; ({ double t78856 = j_43195; (t78856 < (num(lengthOf(e1_43178, SITE(48995))) - 1.0)); }); (j_43195 = (j_43195 + 1.0))) {
for (Walk t78857(listed({element(element(e1_43178, (j_43195 + 1.0)), 0.0), element(element(e1_43178, j_43195), 0.0), listed({Value(X_43157), get(p_43155, NM(8), SITE(48996)), element(({ const Value t78858 = l_43160; ({ const Value t78859[] = {Value((-1.0))}; invoke(t78858, NM(81), SITE(48997), t78859, uint32_t(1)); }); }), 0.0)})})); t78857.next();) { Value v_43196 = t78857.now();
(void)({ Value t78861 = ({ double t78860 = (-num(element(v_43196, 0.0))); f5116(Value(t78860), element(v_43196, 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }); f5117(v_43196, t78861, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_42603, len3_42562); });
}
} }
continue;
}
}
{ double i_43197 = 0.0;
for (; ({ double t78863 = i_43197; (t78863 < (num(lengthOf(l_43160, SITE(48998))) - 1.0)); }); (i_43197 = (i_43197 + 1.0))) {
{
const Value t78864 = listOf(element(l_43160, i_43197)); Value a3_43198 = element(t78864, 0.0); Value ta2_43199 = element(t78864, 1.0); const Value t78865 = listOf(element(l_43160, (i_43197 + 1.0))); Value b2_43200 = element(t78865, 0.0); Value tb2_43201 = element(t78865, 1.0); Value slope2_43202 = ({ const Value t78866[] = {listed({Value(0.0), Value((num(b2_43200) - num(a3_43198))), Value((equal(a3_43198, b2_43200) ? 0.0 : (num(ta2_43199) - num(tb2_43201))))})}; call(G.norm2_4766, undefined, t78866, uint32_t(1)); });
for (Walk t78867(listed({Value(1.0), Value((-1.0))})); t78867.next();) { Value s2_43203 = t78867.now();
(void)({ Value t78869 = listed({listed({Value((X_43157 + (num(s2_43203) * num(w0_43158)))), get(p_43155, NM(8), SITE(48999)), a3_43198}), listed({Value((X_43157 + (num(s2_43203) * num(w0_43158)))), get(p_43155, NM(8), SITE(49000)), b2_43200}), listed({Value((X_43157 + (num(s2_43203) * num(w1_43159)))), tb2_43201, b2_43200}), listed({Value((X_43157 + (num(s2_43203) * num(w1_43159)))), ta2_43199, a3_43198})}); f5199(t78869, tex3_43162, 0.0, 0.0, ({ const Value t78868[] = {listed({s2_43203, Value(0.25), Value(0.0)})}; call(G.norm2_4766, undefined, t78868, uint32_t(1)); }), put7_42604, V5_42603, len3_42562); });
}
(void)({ Value t78870 = listed({listed({Value((X_43157 - num(w1_43159))), ta2_43199, a3_43198}), listed({add(Value(X_43157), w1_43159), ta2_43199, a3_43198}), listed({add(Value(X_43157), w1_43159), tb2_43201, b2_43200}), listed({Value((X_43157 - num(w1_43159))), tb2_43201, b2_43200})}); Value t78871 = Value(function(w5203, "", 1, {p_43155, Value(X_43157), w1_43159, Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2)); f5199(t78870, t78871, (truthy(get(p_43155, NM(145), SITE(49001))) ? 0.0 : 1.0), 0.0, slope2_43202, put7_42604, V5_42603, len3_42562); });
}
} }
const Value t78872 = listOf(element(l_43160, 0.0)); Value a2_43163 = element(t78872, 0.0); Value ta_43164 = element(t78872, 1.0); const Value t78875 = listOf(({ const Value t78873 = l_43160; ({ const Value t78874[] = {Value((-1.0))}; invoke(t78873, NM(81), SITE(49002), t78874, uint32_t(1)); }); })); Value b_43165 = element(t78875, 0.0); Value tb_43166 = element(t78875, 1.0);
(void)({ Value t78876 = listed({listed({Value((X_43157 - num(w0_43158))), get(p_43155, NM(8), SITE(49003)), a2_43163}), listed({add(Value(X_43157), w0_43158), get(p_43155, NM(8), SITE(49004)), a2_43163}), listed({add(Value(X_43157), w1_43159), ta_43164, a2_43163}), listed({Value((X_43157 - num(w1_43159))), ta_43164, a2_43163})}); Value t78877 = Value(function(w5204, "", 1, {p_43155, a2_43163, Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2)); double t78878 = (truthy(get(p_43155, NM(145), SITE(49005))) ? 0.0 : 1.0); f5199(t78876, t78877, t78878, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_42604, V5_42603, len3_42562); });
(void)({ Value t78879 = listed({listed({Value((X_43157 - num(w0_43158))), get(p_43155, NM(8), SITE(49006)), b_43165}), listed({add(Value(X_43157), w0_43158), get(p_43155, NM(8), SITE(49007)), b_43165}), listed({add(Value(X_43157), w1_43159), tb_43166, b_43165}), listed({Value((X_43157 - num(w1_43159))), tb_43166, b_43165})}); Value t78880 = Value(function(w5205, "", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)); f5199(t78879, t78880, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42604, V5_42603, len3_42562); });
}
}
}
}
if (truthy(({ const Value t78881 = Hd_42583; !truthy(t78881) ? t78881 : Value(!truthy(own9_42557)); }))) {
for (Walk t78882(({ const Value t78883 = get(get(E2_42547, NM(164), SITE(49008)), NM(1959), SITE(49009)); truthy(t78883) ? t78883 : Value(array()); })); t78882.next();) { Value g_43207 = t78882.now();
for (Walk t78884((truthy(get(g_43207, NM(81), SITE(49010))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78884.next();) { Value m4_43208 = t78884.now();
{
double X_43209 = (num(({ const Value t78885 = get(g_43207, NM(81), SITE(49011)); truthy(t78885) ? t78885 : Value(0.0); })) * num(m4_43208)); Value l_43210 = ({ const Value t78886 = get(g_43207, NM(49), SITE(49012)); ({ const Value t78887[] = {Value(function(w5206, "", 1, {Value(zH_42585), Ol_42570, len3_42562}, 2))}; invoke(t78886, NM(16), SITE(49013), t78887, uint32_t(1)); }); }); const Value t78888 = listOf(get(g_43207, NM(4), SITE(49014))); Value w0_43212 = element(t78888, 0.0); Value w1_43213 = element(t78888, 1.0);
{ double i_43220 = 0.0;
for (; ({ double t78890 = i_43220; (t78890 < (num(lengthOf(l_43210, SITE(49015))) - 1.0)); }); (i_43220 = (i_43220 + 1.0))) {
{
const Value t78891 = listOf(element(l_43210, i_43220)); Value a2_43221 = element(t78891, 0.0); Value ta_43222 = element(t78891, 1.0); Value fa_43223 = element(t78891, 2.0); const Value t78892 = listOf(element(l_43210, (i_43220 + 1.0))); Value b_43224 = element(t78892, 0.0); Value tb_43225 = element(t78892, 1.0); Value fb2_43226 = element(t78892, 2.0);
for (Walk t78893(listed({Value(1.0), Value((-1.0))})); t78893.next();) { Value s2_43227 = t78893.now();
(void)({ Value t78895 = listed({listed({Value((X_43209 + (num(s2_43227) * num(w0_43212)))), fa_43223, a2_43221}), listed({Value((X_43209 + (num(s2_43227) * num(w0_43212)))), fb2_43226, b_43224}), listed({Value((X_43209 + (num(s2_43227) * num(w1_43213)))), tb_43225, b_43224}), listed({Value((X_43209 + (num(s2_43227) * num(w1_43213)))), ta_43222, a2_43221})}); f5207(t78895, 1.0, ({ const Value t78894[] = {listed({s2_43227, Value(0.7), Value(0.0)})}; call(G.norm2_4766, undefined, t78894, uint32_t(1)); }), put7_42604, V5_42603, len3_42562); });
}
(void)({ Value t78897 = listed({listed({Value((X_43209 - num(w1_43213))), ta_43222, a2_43221}), listed({add(Value(X_43209), w1_43213), ta_43222, a2_43221}), listed({add(Value(X_43209), w1_43213), tb_43225, b_43224}), listed({Value((X_43209 - num(w1_43213))), tb_43225, b_43224})}); f5207(t78897, 1.0, ({ const Value t78896[] = {listed({Value(0.0), Value((num(b_43224) - num(a2_43221))), Value((num(ta_43222) - num(tb_43225)))})}; call(G.norm2_4766, undefined, t78896, uint32_t(1)); }), put7_42604, V5_42603, len3_42562); });
}
} }
for (Walk t78898(listed({listed({element(l_43210, 0.0), Value((-1.0))}), listed({({ const Value t78900 = l_43210; ({ const Value t78901[] = {Value((-1.0))}; invoke(t78900, NM(81), SITE(49016), t78901, uint32_t(1)); }); }), Value(1.0)})})); t78898.next();) { const Value t78899 = listOf(t78898.now()); Value e_43228 = element(t78899, 0.0); Value n4_43229 = element(t78899, 1.0);
{
const Value t78902 = listOf(e_43228); Value z_43230 = element(t78902, 0.0); Value t_43231 = element(t78902, 1.0); Value f3_43232 = element(t78902, 2.0);
(void)({ Value t78903 = listed({listed({Value((X_43209 - num(w0_43212))), f3_43232, z_43230}), listed({add(Value(X_43209), w0_43212), f3_43232, z_43230}), listed({add(Value(X_43209), w1_43213), t_43231, z_43230}), listed({Value((X_43209 - num(w1_43213))), t_43231, z_43230})}); f5207(t78903, 1.0, listed({Value(0.0), Value(0.2), n4_43229}), put7_42604, V5_42603, len3_42562); });
if (truthy(({ const bool t78904 = less(n4_43229, Value(0.0), 1); !t78904 ? Value(t78904) : get(g_43207, NM(1043), SITE(49017)); }))) {
(void)({ Value t78905 = listed({listed({Value((X_43209 - (num(w0_43212) * 0.9))), add(f3_43232, Value(2.5)), add(z_43230, Value(0.4))}), listed({Value((X_43209 + (num(w0_43212) * 0.9))), add(f3_43232, Value(2.5)), add(z_43230, Value(0.4))}), listed({Value((X_43209 + (num(w1_43213) * 0.9))), Value((num(t_43231) - 1.4)), add(z_43230, Value(0.4))}), listed({Value((X_43209 - (num(w1_43213) * 0.9))), Value((num(t_43231) - 1.4)), add(z_43230, Value(0.4))})}); f5207(t78905, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42604, V5_42603, len3_42562); });
}
}
}
}
}
}
}
for (Walk t78906(({ const Value t78908 = get(E2_42547, NM(1954), SITE(49018)); truthy(t78908) ? t78908 : Value(array()); })); t78906.next();) { const Value t78907 = listOf(t78906.now()); Value z_43233 = element(t78907, 0.0); Value x02_43234 = element(t78907, 1.0); Value x12_43235 = element(t78907, 2.0); Value y02_43236 = element(t78907, 3.0); Value y12_43237 = element(t78907, 4.0);
for (Walk t78909(listed({Value(1.0), Value((-1.0))})); t78909.next();) { Value s2_43238 = t78909.now();
{
Value q2_43239 = listed({listed({Value((num(s2_43238) * num(x02_43234))), y02_43236, z_43233}), listed({Value((num(s2_43238) * num(x12_43235))), y02_43236, z_43233}), listed({Value((num(s2_43238) * num(x12_43235))), y12_43237, z_43233}), listed({Value((num(s2_43238) * num(x02_43234))), y12_43237, z_43233})});
for (Walk t78910(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78910.next();) { Value i_43240 = t78910.now();
(void)({ Value t78912 = element(q2_43239, i_43240); Value t78913 = ({ Value t78911 = element(element(q2_43239, i_43240), 0.0); f5116(t78911, element(element(q2_43239, i_43240), 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }); f5117(t78912, t78913, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42603, len3_42562); });
}
}
}
}
if (truthy(get(E2_42547, NM(681), SITE(49019)))) {
{
Value G23_43241 = get(E2_42547, NM(681), SITE(49020)); Value a2_43242 = ({ const Value t78914 = get(side8_42546, NM(236), SITE(49021)); ({ const Value t78915[] = {Value(function(w5208, "", 2, {}, 2))}; invoke(t78914, NM(132), SITE(49022), t78915, uint32_t(1)); }); }); double N8_43243 = 12.0;
for (Walk t78916(listed({Value(1.0), Value((-1.0))})); t78916.next();) { Value s2_43251 = t78916.now();
{ double e_43252 = 0.0;
for (; (e_43252 < N8_43243); (e_43252 = (e_43252 + 1.0))) {
for (Walk t78918(listed({listed({get(G23_43241, NM(61), SITE(49023)), get(G23_43241, NM(61), SITE(49024)), element(get(G23_43241, NM(7), SITE(49025)), 0.0), element(get(G23_43241, NM(7), SITE(49026)), 1.0), Value(1.0), null}), listed({Value((num(get(G23_43241, NM(61), SITE(49027))) - 7.0)), Value((num(get(G23_43241, NM(61), SITE(49028))) - 7.0)), element(get(G23_43241, NM(7), SITE(49029)), 0.0), element(get(G23_43241, NM(7), SITE(49030)), 1.0), Value(4.0), null}), listed({get(G23_43241, NM(61), SITE(49031)), Value((num(get(G23_43241, NM(61), SITE(49032))) - 7.0)), element(get(G23_43241, NM(7), SITE(49033)), 1.0), element(get(G23_43241, NM(7), SITE(49034)), 1.0), Value(1.0), listed({s2_43251, Value(0.25), Value(0.0)})})})); t78918.next();) { const Value t78919 = listOf(t78918.now()); Value r0_43253 = element(t78919, 0.0); Value r12_43254 = element(t78919, 1.0); Value x02_43255 = element(t78919, 2.0); Value x12_43256 = element(t78919, 3.0); Value k_43257 = element(t78919, 4.0); Value n4_43258 = element(t78919, 5.0);
{
Value q2_43259 = listed({({ double t78920 = e_43252; f5209(t78920, r0_43253, (num(s2_43251) * num(x02_43255)), G23_43241, N8_43243, a2_43242); }), ({ double t78921 = (e_43252 + 1.0); f5209(t78921, r0_43253, (num(s2_43251) * num(x02_43255)), G23_43241, N8_43243, a2_43242); }), ({ double t78922 = (e_43252 + 1.0); f5209(t78922, r12_43254, (num(s2_43251) * num(x12_43256)), G23_43241, N8_43243, a2_43242); }), ({ double t78923 = e_43252; f5209(t78923, r12_43254, (num(s2_43251) * num(x12_43256)), G23_43241, N8_43243, a2_43242); })});
for (Walk t78924(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78924.next();) { Value i_43260 = t78924.now();
(void)({ Value t78926 = element(element(q2_43259, i_43260), 0.0); Value t78927 = listed({Value(0.0), Value(0.0)}); f5117(t78926, t78927, k_43257, Value(0.0), ({ const Value t78925 = n4_43258; truthy(t78925) ? t78925 : element(element(q2_43259, i_43260), 1.0); }), V5_42603, len3_42562); });
}
}
}
} }
}
}
}

if (hang3_42571) {
for (Walk t78928(listed({listed({Value(0.0), note2_42574, wheels2_42576, Value(2.0)}), listed({Value(1.0), notef_42575, wheelsF_42577, Value((num(len3_42562) - 2.0))})})); t78928.next();) { const Value t78929 = listOf(t78928.now()); Value r4_43269 = element(t78929, 0.0); Value l_43270 = element(t78929, 1.0); Value ws_43271 = element(t78929, 2.0); Value z_43272 = element(t78929, 3.0);
{
Value y12_43273 = add(element(element(get(E2_42547, NM(141), SITE(49035)), 0.0), 1.0), Value(1.0)); double in__43274 = num(({ const Value t78930 = global(NM(14), SITE(49036)); ({ Arr* t78931 = array(2); t78931->push(Value((num(w_42560) / 2.0))); spread(t78931, ({ const Value t78932 = ws_43271; ({ const Value t78933[] = {Value(function(w5211, "", 1, {}, 2))}; invoke(t78932, NM(16), SITE(49037), t78933, uint32_t(1)); }); })); const Value t78931r = invoke(t78930, NM(134), SITE(49038), t78931->a, uint32_t(t78931->n)); keep(t78931); t78931r; }); })); double top3_43275 = num(({ const Value t78934 = global(NM(14), SITE(49039)); ({ Arr* t78935 = array(2); t78935->push(Value(0.0)); spread(t78935, ({ const Value t78936 = ws_43271; ({ const Value t78937[] = {Value(function(w5212, "", 1, {}, 2))}; invoke(t78936, NM(16), SITE(49040), t78937, uint32_t(1)); }); })); const Value t78935r = invoke(t78934, NM(130), SITE(49041), t78935->a, uint32_t(t78935->n)); keep(t78935); t78935r; }); }));
(void)f5210(z_43272, (-in__43274), in__43274, Jmax(24.0, (num(y12_43273) * (truthy(r4_43269) ? 0.62 : 0.45))), y12_43273, r4_43269, put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562);
if ((top3_43275 < (num(y12_43273) - 8.0))) {
for (Walk t78938(listed({Value(1.0), Value((-1.0))})); t78938.next();) { Value s2_43278 = t78938.now();
(void)({ double t78939 = (num(s2_43278) * in__43274); f5210(z_43272, t78939, ((num(s2_43278) * num(w_42560)) / 2.0), top3_43275, y12_43273, r4_43269, put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562); });
}
} else {
for (Walk t78940(l_43270); t78940.next();) { Value q2_43279 = t78940.now();
{
const Value t78941 = listOf(get(q2_43279, NM(488), SITE(49042))); Value a2_43280 = element(t78941, 0.0); Value b_43281 = element(t78941, 1.0); Value d_43282 = element(t78941, 2.0); Value e_43283 = element(t78941, 3.0);
if ((less(b_43281, y12_43273, 0) && less(d_43282, Value(in__43274), 1))) {
for (Walk t78942(listed({Value(1.0), Value((-1.0))})); t78942.next();) { Value s2_43284 = t78942.now();
(void)({ double t78943 = (num(s2_43284) * Jmax(in__43274, (num(a2_43280) - 3.0))); double t78944 = (num(s2_43284) * num(add(d_43282, Value(3.0)))); double t78945 = (num(b_43281) - 3.0); f5210(z_43272, t78943, t78944, t78945, Value(Jmin(num(y12_43273), num(add(e_43283, Value(3.0))))), r4_43269, put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t78946 = get(E2_42547, NM(145), SITE(49043)); !truthy(t78946) ? t78946 : Value(!truthy(tub_42811)); }))) {
{
double y02_43285 = (num(roof6_42808) - 1.5); double Y1_43286 = (h4_42561 * 1.02); double N8_43287 = std::ceil(((Y1_43286 - y02_43285) * kS_42564)); Value d_43288 = get(({ const Value t78947 = c2_42569; ({ const Value t78948[] = {Value(0.0), Value(0.0), Value(S44_42556), Value(std::ceil(sideY_42565))}; invoke(t78947, NM(242), SITE(49044), t78948, uint32_t(4)); }); }), NM(235), SITE(49045)); Value top3_43289 = Value(array());
double z0_43291 = 1000000000.0; double z1_43292 = (-1.0);
double dz_43293 = 4.0;
(void)({ N8_43287; undefined; });
{ double z_43296 = 0.0;
for (; less(Value(z_43296), len3_42562, 2); (void)(z_43296 = (z_43296 + dz_43293))) {
{
double t_43297 = 0.0;
{ double y_43298 = Jmin(Y1_43286, ((sideY_42565 - 6.0) / kS_42564));
for (; ({ double t78951 = y_43298; less(Value(t78951), add(roof6_42808, Value(5.0)), 1); }); (void)(y_43298 = (y_43298 - 1.5))) {
if (({ double t78952 = z_43296; f5213(t78952, y_43298, d_43288, sideY_42565, kS_42564, S44_42556); })) {
{
(void)(t_43297 = y_43298);
break;
}
}
} }
(void)({ const Value t78953 = top3_43289; ({ const Value t78954[] = {Value(t_43297)}; invoke(t78953, NM(2), SITE(49046), t78954, uint32_t(1)); }); });
if (truthy(t_43297)) {
{
(void)(z0_43291 = ({ double t78955 = z0_43291; Jmin(t78955, z_43296); }));
(void)(z1_43292 = ({ double t78956 = z1_43292; Jmax(t78956, z_43296); }));
}
}
}
} }
if ((z1_43292 >= 0.0)) {
{
Value e_43299 = get(({ const Value t78957 = c2_42569; ({ const Value t78958[] = {Value(0.0), Value(std::floor(sideY_42565)), Value(std::floor(tw_42566)), Value(std::floor(th2_42567))}; invoke(t78957, NM(242), SITE(49047), t78958, uint32_t(4)); }); }), NM(235), SITE(49048)); double W_2_43300 = std::floor(tw_42566);
double X_43301 = 0.0;
{ Value y_43308 = add(roof6_42808, Value(8.0));
for (; less(y_43308, Value(Y1_43286), 0); (void)(y_43308 = add(y_43308, Value(3.0)))) {
{
double py3_43309 = Jround(((th2_42567 - 2.0) - (num(y_43308) * kE_42568)));
if ((py3_43309 < 0.0)) {
break;
}
{ double x_43310 = std::floor((num(w_42560) * 0.54));
for (; ({ double t78961 = x_43310; (t78961 > X_43301); }); (x_43310 = (x_43310 - 1.0))) {
{
double px3_43311 = Jround(((tw_42566 / 2.0) + (x_43310 * kE_42568)));
if (((px3_43311 < W_2_43300) && less(element(e_43299, ((((py3_43309 * W_2_43300) + px3_43311) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_43301 = x_43310);
break;
}
}
}
} }
}
} }
(void)(X_43301 = ({ double t78963 = ({ const double t78962 = X_43301; truthy(t78962) ? t78962 : (num(w_42560) * 0.3); }); Jmin(t78963, (num(w_42560) * 0.5)); }));
double H7_43302 = num(({ const Value t78964 = global(NM(14), SITE(49049)); ({ Arr* t78965 = array(1); spread(t78965, top3_43289); const Value t78965r = invoke(t78964, NM(130), SITE(49050), t78965->a, uint32_t(t78965->n)); keep(t78965); t78965r; }); }));
Box* run9_43303 = box(Value(0.0)); Box* best2_43304 = box(Value(0.0)); Box* end2_43305 = box(Value(0.0));
(void)({ const Value t78966 = top3_43289; ({ const Value t78967[] = {Value(function(w5214, "", 2, {roof6_42808, Value(H7_43302), Value(reinterpret_cast<uint64_t>(run9_43303), 0), top3_43289, Value(dz_43293), Value(reinterpret_cast<uint64_t>(best2_43304), 0), Value(reinterpret_cast<uint64_t>(end2_43305), 0)}, 2))}; invoke(t78966, NM(21), SITE(49051), t78967, uint32_t(1)); }); });
bool covered2_43306 = less(best2_43304->v, Value(70.0), 1); double wide4_43307 = (num(w_42560) * 0.54);
(void)f5210(Value((z0_43291 + 1.0)), (-wide4_43307), wide4_43307, y02_43285, Value(Y1_43286), Value(0.0), put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562);
if (truthy(get(E2_42547, NM(1960), SITE(49052)))) {
for (Walk t78968(get(get(E2_42547, NM(1960), SITE(49053)), NM(1082), SITE(49054))); t78968.next();) { const Value t78969 = listOf(t78968.now()); Value a2_43314 = element(t78969, 0.0); Value b_43315 = element(t78969, 1.0); Value z_43316 = element(t78969, 2.0); Value zt_43317 = element(t78969, 3.0); Value t78970 = element(t78969, 4.0); if (t78970.undef()) t78970 = a2_43314; Value A3_43318 = t78970; Value t78971 = element(t78969, 5.0); if (t78971.undef()) t78971 = b_43315; Value B14_43319 = t78971;
{
Value q2_43320 = listed({listed({Value((-wide4_43307)), a2_43314, z_43316, A3_43318}), listed({Value(wide4_43307), a2_43314, z_43316, A3_43318}), listed({Value(wide4_43307), b_43315, zt_43317, B14_43319}), listed({Value((-wide4_43307)), b_43315, zt_43317, B14_43319})});
for (Walk t78972(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78972.next();) { Value i_43321 = t78972.now();
(void)({ Value t78975 = listed({element(element(q2_43320, i_43321), 0.0), element(element(q2_43320, i_43321), 3.0), element(element(q2_43320, i_43321), 2.0)}); Value t78976 = ({ double t78973 = (-num(element(element(q2_43320, i_43321), 0.0))); f5116(Value(t78973), element(element(q2_43320, i_43321), 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }); f5117(t78975, t78976, Value(0.25), Value(2.0), ({ const Value t78974[] = {listed({Value(0.0), Value((num(z_43316) - num(zt_43317))), Value((num(B14_43319) - num(A3_43318)))})}; call(G.norm2_4766, undefined, t78974, uint32_t(1)); }), V5_42603, len3_42562); });
}
}
}
} else {
(void)f5210(Value((z1_43292 - 1.0)), (-wide4_43307), wide4_43307, y02_43285, Value(Y1_43286), Value(1.0), put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562);
}
if (truthy(({ Value t78978; t78978 = ({ const Value t78979 = get(E2_42547, NM(1960), SITE(49055)); if (t78979.none()) goto L78977; get(t78979, NM(160), SITE(49056)); }); L78977: t78978; }))) {
{
const Value t78980 = listOf(get(get(E2_42547, NM(1960), SITE(49057)), NM(160), SITE(49058))); Value a2_43322 = element(t78980, 0.0); Value b_43323 = element(t78980, 1.0); Value x_43324 = element(t78980, 2.0);
{ double i_43325 = std::ceil((num(a2_43322) / dz_43293));
for (; less(Value((i_43325 * dz_43293)), b_43323, 0); (i_43325 = (i_43325 + 1.0))) {
{
Value s2_43326 = element(top3_43289, i_43325); Value t_43327 = element(top3_43289, (i_43325 + 1.0)); Value n4_43328 = ({ const Value t78982[] = {listed({Value(0.0), Value(dz_43293), Value((num(s2_43326) - num(t_43327)))})}; call(G.norm2_4766, undefined, t78982, uint32_t(1)); }); Value l_43329 = listed({listed({Value((-num(x_43324))), s2_43326, Value((i_43325 * dz_43293))}), listed({x_43324, s2_43326, Value((i_43325 * dz_43293))}), listed({x_43324, t_43327, Value(((i_43325 * dz_43293) + dz_43293))}), listed({Value((-num(x_43324))), s2_43326, Value((i_43325 * dz_43293))}), listed({x_43324, t_43327, Value(((i_43325 * dz_43293) + dz_43293))}), listed({Value((-num(x_43324))), t_43327, Value(((i_43325 * dz_43293) + dz_43293))})});
if (truthy(({ const Value t78983 = s2_43326; !truthy(t78983) ? t78983 : t_43327; }))) {
for (Walk t78984(l_43329); t78984.next();) { Value p_43330 = t78984.now();
(void)f5117(p_43330, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n4_43328, V5_42603, len3_42562);
}
}
}
} }
}
}
if (truthy(({ Value t78986; t78986 = ({ const Value t78987 = get(E2_42547, NM(1960), SITE(49059)); if (t78987.none()) goto L78985; get(t78987, NM(568), SITE(49060)); }); L78985: t78986; }))) {
{
const Value t78988 = listOf(get(get(E2_42547, NM(1960), SITE(49061)), NM(568), SITE(49062))); Value z_43331 = element(t78988, 0.0); Value x_43332 = element(t78988, 1.0); Value a2_43333 = element(t78988, 2.0); Value b_43334 = element(t78988, 3.0); Value q2_43335 = listed({listed({Value((-num(x_43332))), a2_43333, z_43331}), listed({x_43332, a2_43333, z_43331}), listed({x_43332, b_43334, z_43331}), listed({Value((-num(x_43332))), b_43334, z_43331})});
for (Walk t78989(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78989.next();) { Value i_43336 = t78989.now();
(void)({ Value t78990 = element(q2_43335, i_43336); Value t78991 = listed({Value(0.0), Value(0.0)}); f5117(t78990, t78991, Value(4.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42603, len3_42562); });
}
}
}
for (Walk t78992((covered2_43306 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t78992.next();) { Value s2_43337 = t78992.now();
{
double x_43338 = (num(s2_43337) * (X_43301 - 2.0)); Value q2_43339 = listed({listed({Value(x_43338), Value(y02_43285), Value(0.0)}), listed({Value(x_43338), Value(y02_43285), len3_42562}), listed({Value(x_43338), Value(Y1_43286), len3_42562}), listed({Value(x_43338), Value(Y1_43286), Value(0.0)})});
for (Walk t78993(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78993.next();) { Value i_43340 = t78993.now();
(void)({ Value t78996 = element(q2_43339, i_43340); Value t78997 = ({ Value t78994 = element(element(q2_43339, i_43340), 2.0); f5115(t78994, element(element(q2_43339, i_43340), 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); }); f5117(t78996, t78997, Value(0.25), Value(0.0), listed({({ const Value t78995 = s2_43337; truthy(t78995) ? t78995 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_42603, len3_42562); });
}
}
}
if (covered2_43306) {
{ double i_43341 = (({ Value t78999 = end2_43305->v; (num(t78999) - (num(best2_43304->v) / dz_43293)); }) + 1.0);
for (; ({ double t79000 = i_43341; less(Value(t79000), end2_43305->v, 0); }); (i_43341 = (i_43341 + 1.0))) {
{
Value a2_43342 = element(top3_43289, i_43341); Value b_43343 = element(top3_43289, (i_43341 + 1.0)); Value l_43344 = listed({listed({Value((-X_43301)), a2_43342, Value((i_43341 * dz_43293))}), listed({Value(X_43301), a2_43342, Value((i_43341 * dz_43293))}), listed({Value(X_43301), b_43343, Value(((i_43341 * dz_43293) + dz_43293))}), listed({Value((-X_43301)), a2_43342, Value((i_43341 * dz_43293))}), listed({Value(X_43301), b_43343, Value(((i_43341 * dz_43293) + dz_43293))}), listed({Value((-X_43301)), b_43343, Value(((i_43341 * dz_43293) + dz_43293))})});
for (Walk t79001(l_43344); t79001.next();) { Value p_43345 = t79001.now();
(void)({ Value t79003 = ({ Value t79002 = element(p_43345, 2.0); f5115(t79002, Value((num(element(p_43345, 1.0)) - 2.5)), kS_42564, S44_42556, sideY_42565, TT_42558); }); f5117(p_43345, t79003, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42603, len3_42562); });
}
}
} }
}
}
}
}
}
Value shine5_42837 = listed({Value((18.0 / S44_42556)), Value(((S44_42556 - 6.0) / TT_42558))}); Value rod4_42838 = listed({Value((32.0 / S44_42556)), Value(((S44_42556 - 6.0) / TT_42558))}); Value out__42839 = Value(function(w5215, "out_", 4, {}, 2)); Value back6_42841 = Value(function(w5219, "back6", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2));
for (Walk t79004(({ const Value t79005 = get(E2_42547, NM(1098), SITE(49063)); truthy(t79005) ? t79005 : Value(array()); })); t79004.next();) { Value g_43363 = t79004.now();
for (Walk t79006((truthy(get(g_43363, NM(764), SITE(49064))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t79006.next();) { Value s2_43364 = t79006.now();
{
Value k_43365 = ({ const Value t79007 = get(g_43363, NM(152), SITE(49065)); !t79007.none() ? t79007 : Value(1.0); }); Value R6_43366 = ({ const Value t79008 = get(g_43363, NM(81), SITE(49066)); ({ const Value t79009[] = {Value(function(w5220, "", 1, {s2_43364}, 2))}; invoke(t79008, NM(16), SITE(49067), t79009, uint32_t(1)); }); });
{ double i_43372 = 0.0;
for (; ({ double t79011 = i_43372; (t79011 < (num(lengthOf(R6_43366, SITE(49068))) - 1.0)); }); (i_43372 = (i_43372 + 1.0))) {
for (Walk t79012(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_43364, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_43364))), Value(0.0), Value(0.0)})})})); t79012.next();) { const Value t79013 = listOf(t79012.now()); Value a2_43373 = element(t79013, 0.0); Value b_43374 = element(t79013, 1.0); Value n4_43375 = element(t79013, 2.0);
{
Value q2_43376 = listed({element(element(R6_43366, i_43372), a2_43373), element(element(R6_43366, i_43372), b_43374), element(element(R6_43366, (i_43372 + 1.0)), b_43374), element(element(R6_43366, (i_43372 + 1.0)), a2_43373)}); double u_43377 = ({ Value t79014 = element(element(q2_43376, 3.0), 2.0); (num(t79014) - num(element(element(q2_43376, 0.0), 2.0))); }); double y_43378 = ({ Value t79015 = element(element(q2_43376, 3.0), 1.0); (num(t79015) - num(element(element(q2_43376, 0.0), 1.0))); });
if (truthy(({ const Value t79016 = get(g_43363, NM(148), SITE(49069)); !truthy(t79016) ? t79016 : Value(!truthy(a2_43373)); }))) {
(void)f5218(q2_43376, Value(0.0), n4_43375, back6_42841, 1.0, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562);
} else {
(void)({ Value t79021 = (truthy(get(g_43363, NM(961), SITE(49070))) ? Value(0.25) : k_43365); Value t79022 = (truthy(get(g_43363, NM(961), SITE(49072))) ? ({ const Value t79017 = n4_43375; ({ const Value t79018[] = {Value(function(w5221, "", 1, {}, 2))}; invoke(t79017, NM(16), SITE(49071), t79018, uint32_t(1)); }); }) : (truthy(element(n4_43375, 2.0)) ? ({ const Value t79019[] = {listed({Value(0.0), Value(((-u_43377) * num(element(n4_43375, 2.0)))), Value((y_43378 * num(element(n4_43375, 2.0))))})}; call(G.norm2_4766, undefined, t79019, uint32_t(1)); }) : n4_43375)); f5218(q2_43376, t79021, t79022, ({ const Value t79020 = get(g_43363, NM(961), SITE(49073)); !truthy(t79020) ? t79020 : Value(function(w5222, "", 0, {rod4_42838}, 2)); }), MISSING, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562); });
}
}
}
} }
(void)({ Value t79026 = ({ const Value t79023 = R6_43366; ({ const Value t79024[] = {Value((-1.0))}; invoke(t79023, NM(81), SITE(49074), t79024, uint32_t(1)); }); }); Value t79027 = (truthy(get(g_43363, NM(961), SITE(49075))) ? Value(0.25) : k_43365); Value t79028 = listed({Value(0.0), Value((truthy(get(g_43363, NM(961), SITE(49076))) ? 0.001 : 1.0)), Value(0.0)}); f5218(t79026, t79027, t79028, ({ const Value t79025 = get(g_43363, NM(961), SITE(49077)); !truthy(t79025) ? t79025 : Value(function(w5223, "", 0, {rod4_42838}, 2)); }), MISSING, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562); });
}
}
}
if ((!truthy(get(E2_42547, NM(145), SITE(49078))) && !truthy(get(side8_42546, NM(294), SITE(49079))))) {
for (Walk t79029(pipes_42578); t79029.next();) { const Value t79030 = listOf(t79029.now()); Value x_43380 = element(t79030, 0.0); Value y_43381 = element(t79030, 1.0); Value r4_43382 = element(t79030, 2.0); Value ry_43383 = element(t79030, 3.0); Value both2_43384 = element(t79030, 4.0);
for (Walk t79031((truthy(both2_43384) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t79031.next();) { Value s2_43385 = t79031.now();
{
Value T6_43386 = ({ const Value t79032 = get(E2_42547, NM(781), SITE(49080)); truthy(t79032) ? t79032 : Value(object()); }); double N8_43387 = 14.0; double X_43388 = (num(x_43380) * num(s2_43385)); double yy_43389 = Jmax(num(y_43381), num(add(base11_42807, Value(1.0))));
Value z_43390 = back0_42816;
if (({ Value t79033 = get(T6_43386, NM(522), SITE(49081)); !equal(t79033, ({ 0.0; undefined; })); })) {
(void)(z_43390 = get(T6_43386, NM(522), SITE(49082)));
} else {
{
while ((({ Value t79034 = z_43390; less(t79034, add(back0_42816, Value(60.0)), 0); }) && ({ Value t79035 = f5152(Value(yy_43389), z_43390, W9_42804, E2_42547, len3_42562); less(t79035, Value((std::fabs(num(x_43380)) + (num(r4_43382) * 0.6))), 0); }))) {
(void)(z_43390 = add(z_43390, Value(0.5)));
}
Value e_43395 = add(z_43390, Value(24.0));
Value q2_43396 = z_43390;
while ((less(q2_43396, e_43395, 0) && ({ Value t79036 = element(f5129(q2_43396, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808, bay4_42809), 1.0); less(t79036, add(y_43381, Value((num(ry_43383) * 0.5))), 1); }))) {
(void)(q2_43396 = add(q2_43396, Value(0.5)));
}
if (less(q2_43396, e_43395, 0)) {
(void)(z_43390 = q2_43396);
}
(void)(z_43390 = Value(({ Value t79038 = z_43390; (num(t79038) - num(({ const Value t79037 = get(T6_43386, NM(143), SITE(49083)); !t79037.none() ? t79037 : Value(2.0); }))); })));
}
}
Value z1_43391 = ({ Value t79040 = z_43390; add(t79040, ({ const Value t79039 = get(T6_43386, NM(85), SITE(49084)); truthy(t79039) ? t79039 : Value(26.0); })); }); bool dark5_43394 = equal(get(T6_43386, NM(152), SITE(49085)), Value(3.0));
{ double t_43401 = 0.0;
for (; (t_43401 < N8_43387); (t_43401 = (t_43401 + 1.0))) {
{
Value n0_43402 = listed({Value(std::cos((((t_43401 / N8_43387) * 2.0) * M_PI))), Value(std::sin((((t_43401 / N8_43387) * 2.0) * M_PI))), Value(0.0)}); Value n12_43403 = listed({Value(std::cos(((((t_43401 + 1.0) / N8_43387) * 2.0) * M_PI))), Value(std::sin(((((t_43401 + 1.0) / N8_43387) * 2.0) * M_PI))), Value(0.0)}); Value a2_43405 = f5225(t_43401, T6_43386, S44_42556, N8_43387, TT_42558); Value b_43406 = f5225((t_43401 + 1.0), T6_43386, S44_42556, N8_43387, TT_42558); Value B14_43407 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t79044 = listed({({ double t79042 = t_43401; f5224(t79042, 1.0, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), ({ double t79043 = (t_43401 + 1.0); f5224(t79043, 1.0, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), f5224((t_43401 + 1.0), 1.0, z1_43391, X_43388, N8_43387, r4_43382, y_43381, ry_43383), f5224(t_43401, 1.0, z1_43391, X_43388, N8_43387, r4_43382, y_43381, ry_43383)}); Value t79045 = (dark5_43394 ? null : listed({a2_43405, b_43406, b_43406, a2_43405})); f5226(t79044, t79045, (dark5_43394 ? 3.0 : 0.0), listed({n0_43402, n12_43403, n12_43403, n0_43402}), out__42839, put7_42604, V5_42603, len3_42562); });
(void)({ Value t79050 = listed({({ double t79046 = t_43401; f5224(t79046, 1.0, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), ({ double t79047 = (t_43401 + 1.0); f5224(t79047, 1.0, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), ({ double t79048 = (t_43401 + 1.0); f5224(t79048, 0.84, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), ({ double t79049 = t_43401; f5224(t79049, 0.84, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); })}); Value t79051 = (dark5_43394 ? null : listed({shine5_42837, shine5_42837, shine5_42837, shine5_42837})); f5226(t79050, t79051, (dark5_43394 ? 3.0 : 0.0), listed({B14_43407, B14_43407, B14_43407, B14_43407}), out__42839, put7_42604, V5_42603, len3_42562); });
Value l_43408 = listed({listed({Value(X_43388), y_43381, add(z_43390, Value(0.5))}), ({ double t79052 = t_43401; f5224(t79052, 0.86, add(z_43390, Value(0.5)), X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), ({ double t79053 = (t_43401 + 1.0); f5224(t79053, 0.86, add(z_43390, Value(0.5)), X_43388, N8_43387, r4_43382, y_43381, ry_43383); })});
for (Walk t79054((truthy(({ const Value t79055[] = {element(l_43408, 0.0), element(l_43408, 1.0), element(l_43408, 2.0), B14_43407}; call(out__42839, undefined, t79055, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79054.next();) { Value i_43414 = t79054.now();
(void)({ Value t79056 = element(l_43408, i_43414); f5117(t79056, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B14_43407, V5_42603, len3_42562); });
}
}
} }
}
}
}
}
if (truthy(get(E2_42547, NM(173), SITE(49086)))) {
{
Value M_2_43415 = ({ Obj* t79057 = object(3); t79057->put(NM(4), Value(20.0)); t79057->put(NM(140), Value(13.0)); copyInto(t79057, get(E2_42547, NM(173), SITE(49087))); Value{t79057}; });
(void)({ const Value t79059 = M_2_43415; Value t79058 = get(t79059, NM(7), SITE(49088)); if (t79058.none()) { t79058 = Value((({ double t79063 = ({ Value t79062 = f5121(Value(({ Value t79060 = get(M_2_43415, NM(8), SITE(49090)); (num(t79060) - (num(get(M_2_43415, NM(140), SITE(49091))) * 0.3)); })), E2_42547); (num(t79062) * num(({ const Value t79061[] = {get(E2_42547, NM(142), SITE(49092)), Value((num(get(M_2_43415, NM(522), SITE(49093))) / num(len3_42562)))}; call(G.line6_4765, undefined, t79061, uint32_t(2)); }))); }); (t79063 + (num(get(M_2_43415, NM(4), SITE(49094))) / 2.0)); }) + 2.0)); set(t79059, NM(7), t79058, SITE(49089)); } t79058; });
double N8_43416 = 14.0; Value own10_43417 = ({ const Value t79064 = get(M_2_43415, NM(186), SITE(49095)); !truthy(t79064) ? t79064 : listed({Value((45.0 / S44_42556)), Value(((S44_42556 - 6.0) / TT_42558))}); }); Value k_43418 = (truthy(own10_43417) ? Value(5.0) : ({ const Value t79065 = get(M_2_43415, NM(152), SITE(49096)); !t79065.none() ? t79065 : Value(1.0); })); Value d_43419 = ({ const Value t79066 = get(M_2_43415, NM(473), SITE(49097)); truthy(t79066) ? t79066 : Value(9.0); }); Value foot8_43420 = ({ const Value t79068 = get(M_2_43415, NM(191), SITE(49098)); !t79068.none() ? t79068 : Value(({ Value t79067 = get(M_2_43415, NM(8), SITE(49099)); (num(t79067) - (num(get(M_2_43415, NM(140), SITE(49100))) * 0.3)); })); }); Value rim4_43421 = Value(function(w5227, "rim4", 3, {Value(N8_43416), M_2_43415}, 2)); double in__43422 = (({ Value t79070 = f5121(foot8_43420, E2_42547); (num(t79070) * num(({ const Value t79069[] = {get(E2_42547, NM(142), SITE(49101)), Value((num(get(M_2_43415, NM(522), SITE(49102))) / num(len3_42562)))}; call(G.line6_4765, undefined, t79069, uint32_t(2)); }))); }) - 3.0);
for (Walk t79071(listed({Value(1.0), Value((-1.0))})); t79071.next();) { Value s2_43431 = t79071.now();
{
Value m4_43432 = Value(function(w5229, "m4", 1, {s2_43431}, 2)); Value L5_43433 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_43419) * 0.35))}), listed({Value(0.86), Value((num(d_43419) * 0.75))}), listed({Value(0.55), d_43419})});
{ double t_43437 = 0.0;
for (; (t_43437 < N8_43416); (t_43437 = (t_43437 + 1.0))) {
{

{ double i_43441 = 0.0;
for (; (i_43441 < 3.0); (i_43441 = (i_43441 + 1.0))) {
{
Value l_43442 = listed({listed({Value(t_43437), Value(i_43441)}), listed({Value((t_43437 + 1.0)), Value(i_43441)}), listed({Value((t_43437 + 1.0)), Value((i_43441 + 1.0))}), listed({Value(t_43437), Value((i_43441 + 1.0))})}); Value q2_43443 = ({ const Value t79074 = l_43442; ({ const Value t79075[] = {Value(function(w5231, "", 1, {m4_43432, rim4_43421, L5_43433, s2_43431}, 2))}; invoke(t79074, NM(16), SITE(49103), t79075, uint32_t(1)); }); }); Value ns_43444 = ({ const Value t79076 = l_43442; ({ const Value t79077[] = {Value(function(w5232, "", 1, {s2_43431, Value(N8_43416)}, 2))}; invoke(t79076, NM(16), SITE(49104), t79077, uint32_t(1)); }); });
for (Walk t79078((truthy(({ const Value t79079[] = {element(q2_43443, 0.0), element(q2_43443, 1.0), element(q2_43443, 2.0), ({ double t79080 = (t_43437 + 0.5); f5230(Value(t79080), Value(i_43441), s2_43431, N8_43416); })}; call(out__42839, undefined, t79079, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79078.next();) { Value e_43449 = t79078.now();
(void)({ Value t79082 = element(q2_43443, e_43449); Value t79083 = (equal(k_43418, Value(5.0)) ? ({ const Value t79081 = own10_43417; truthy(t79081) ? t79081 : shine5_42837; }) : listed({Value(0.0), Value(0.0)})); Value t79084 = (equal(k_43418, Value(5.0)) ? Value(0.0) : k_43418); f5117(t79082, t79083, t79084, Value(0.0), element(ns_43444, e_43449), V5_42603, len3_42562); });
}
}
} }
for (Walk t79085(listed({listed({Value(1.0), Value(0.0), k_43418, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w5233, "", 1, {s2_43431, M_2_43415, Value(S44_42556), Value(TT_42558)}, 2))}), listed({Value(0.55), d_43419, k_43418, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t79085.next();) { const Value t79086 = listOf(t79085.now()); Value f3_43451 = element(t79086, 0.0); Value dz_43452 = element(t79086, 1.0); Value kk_43453 = element(t79086, 2.0); Value n4_43454 = element(t79086, 3.0); Value uv_43455 = element(t79086, 4.0);
{
Value q2_43456 = ({ const Value t79089 = listed({listed({get(M_2_43415, NM(7), SITE(49105)), get(M_2_43415, NM(8), SITE(49106)), add(get(M_2_43415, NM(522), SITE(49107)), dz_43452)}), ({ const Value t79087[] = {f3_43451, dz_43452, Value(t_43437)}; call(rim4_43421, undefined, t79087, uint32_t(3)); }), ({ const Value t79088[] = {f3_43451, dz_43452, Value((t_43437 + 1.0))}; call(rim4_43421, undefined, t79088, uint32_t(3)); })}); ({ const Value t79090[] = {m4_43432}; invoke(t79089, NM(16), SITE(49108), t79090, uint32_t(1)); }); }); Value e_43457 = (equal(f3_43451, Value(0.84)) ? null : Value((equal(f3_43451, Value(1.0)) ? 0.0 : 3.0))); Value ns_43458 = listed({n4_43454, (equal(e_43457, null) ? n4_43454 : f5230(Value(t_43437), e_43457, s2_43431, N8_43416)), (equal(e_43457, null) ? n4_43454 : f5230(Value((t_43437 + 1.0)), e_43457, s2_43431, N8_43416))}); Value w3_43459 = (truthy(({ Arr* t79091 = array(2); spread(t79091, q2_43456); t79091->push(n4_43454); const Value t79091r = call(out__42839, undefined, t79091->a, uint32_t(t79091->n)); keep(t79091); t79091r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t79092(w3_43459); t79092.next();) { Value i_43460 = t79092.now();
(void)({ Value t79095 = element(q2_43456, i_43460); Value t79096 = (truthy(uv_43455) ? ({ const Value t79093[] = {element(q2_43456, i_43460)}; call(uv_43455, undefined, t79093, uint32_t(1)); }) : (equal(kk_43453, Value(5.0)) ? ({ const Value t79094 = own10_43417; truthy(t79094) ? t79094 : shine5_42837; }) : listed({Value(0.0), Value(0.0)}))); Value t79097 = (equal(kk_43453, Value(5.0)) ? Value(0.0) : kk_43453); f5117(t79095, t79096, t79097, Value(0.0), element(ns_43458, i_43460), V5_42603, len3_42562); });
}
}
}
}
} }
double x12_43434 = ({ Value t79098 = get(M_2_43415, NM(7), SITE(49109)); (num(t79098) - (num(get(M_2_43415, NM(4), SITE(49110))) * 0.3)); }); Value th__43435 = ({ const Value t79099 = get(M_2_43415, NM(270), SITE(49111)); truthy(t79099) ? t79099 : Value(3.0); });
if ((x12_43434 > in__43422)) {
(void)({ Value t79100 = listed({f5229(listed({Value(in__43422), foot8_43420, add(get(M_2_43415, NM(522), SITE(49112)), Value(1.0))}), s2_43431), f5229(listed({Value(x12_43434), foot8_43420, add(get(M_2_43415, NM(522), SITE(49113)), Value(1.0))}), s2_43431), f5229(listed({Value(x12_43434), add(foot8_43420, th__43435), add(get(M_2_43415, NM(522), SITE(49114)), Value(1.0))}), s2_43431), f5229(listed({Value(in__43422), add(foot8_43420, th__43435), add(get(M_2_43415, NM(522), SITE(49115)), Value(1.0))}), s2_43431)}); Value t79101 = (truthy(own10_43417) ? Value(3.0) : k_43418); f5218(t79100, t79101, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562); });
(void)({ Value t79104 = listed({f5229(listed({Value(in__43422), add(foot8_43420, th__43435), add(get(M_2_43415, NM(522), SITE(49116)), Value(1.0))}), s2_43431), f5229(listed({Value(x12_43434), add(foot8_43420, th__43435), add(get(M_2_43415, NM(522), SITE(49117)), Value(1.0))}), s2_43431), f5229(listed({Value(x12_43434), add(foot8_43420, th__43435), ({ Value t79102 = get(M_2_43415, NM(522), SITE(49118)); add(t79102, Value((num(d_43419) * 0.7))); })}), s2_43431), f5229(listed({Value(in__43422), add(foot8_43420, th__43435), ({ Value t79103 = get(M_2_43415, NM(522), SITE(49119)); add(t79103, Value((num(d_43419) * 0.7))); })}), s2_43431)}); Value t79105 = (truthy(own10_43417) ? Value(3.0) : k_43418); f5218(t79104, t79105, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562); });
(void)({ Value t79110 = listed({f5229(listed({Value(in__43422), foot8_43420, ({ Value t79106 = get(M_2_43415, NM(522), SITE(49120)); add(t79106, Value((num(d_43419) * 0.7))); })}), s2_43431), f5229(listed({Value(x12_43434), foot8_43420, ({ Value t79107 = get(M_2_43415, NM(522), SITE(49121)); add(t79107, Value((num(d_43419) * 0.7))); })}), s2_43431), f5229(listed({Value(x12_43434), add(foot8_43420, th__43435), ({ Value t79108 = get(M_2_43415, NM(522), SITE(49122)); add(t79108, Value((num(d_43419) * 0.7))); })}), s2_43431), f5229(listed({Value(in__43422), add(foot8_43420, th__43435), ({ Value t79109 = get(M_2_43415, NM(522), SITE(49123)); add(t79109, Value((num(d_43419) * 0.7))); })}), s2_43431)}); Value t79111 = (truthy(own10_43417) ? Value(3.0) : k_43418); f5218(t79110, t79111, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562); });
}
}
}
}
}
for (Walk t79112(({ Arr* t79113 = array(2); t79113->push(get(E2_42547, NM(390), SITE(49124))); spread(t79113, ({ const Value t79114 = get(E2_42547, NM(94), SITE(49125)); truthy(t79114) ? t79114 : Value(array()); })); Value{t79113}; })); t79112.next();) { Value g_43461 = t79112.now();
if (truthy(g_43461)) {
{
const Value t79117 = listOf(({ const Value t79115 = get(g_43461, NM(7), SITE(49126)); ({ const Value t79116[] = {Value(function(w5234, "", 1, {side8_42546}, 2))}; invoke(t79115, NM(16), SITE(49127), t79116, uint32_t(1)); }); })); Value z0_43462 = element(t79117, 0.0); Value z1_43463 = element(t79117, 1.0); double X_43464 = (num(get(g_43461, NM(4), SITE(49128))) / 2.0); Value y02_43465 = get(g_43461, NM(8), SITE(49129)); Value y12_43466 = ({ Value t79118 = get(g_43461, NM(8), SITE(49130)); add(t79118, get(g_43461, NM(174), SITE(49131))); }); Value box11_43467 = listed({listed({listed({Value((-X_43464)), y02_43465, z0_43462}), listed({Value(X_43464), y02_43465, z0_43462}), listed({Value(X_43464), y12_43466, z0_43462}), listed({Value((-X_43464)), y12_43466, z0_43462}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_43464)), y12_43466, z0_43462}), listed({Value(X_43464), y12_43466, z0_43462}), listed({Value(X_43464), y12_43466, z1_43463}), listed({Value((-X_43464)), y12_43466, z1_43463}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_43464), y02_43465, z1_43463}), listed({Value((-X_43464)), y02_43465, z1_43463}), listed({Value((-X_43464)), y12_43466, z1_43463}), listed({Value(X_43464), y12_43466, z1_43463}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_43464), y02_43465, z0_43462}), listed({Value(X_43464), y02_43465, z1_43463}), listed({Value(X_43464), y12_43466, z1_43463}), listed({Value(X_43464), y12_43466, z0_43462}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_43464)), y02_43465, z1_43463}), listed({Value((-X_43464)), y02_43465, z0_43462}), listed({Value((-X_43464)), y12_43466, z0_43462}), listed({Value((-X_43464)), y12_43466, z1_43463}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t79119(box11_43467); t79119.next();) { const Value t79120 = listOf(t79119.now()); Value a2_43469 = element(t79120, 0.0); Value b_43470 = element(t79120, 1.0); Value e_43471 = element(t79120, 2.0); Value d_43472 = element(t79120, 3.0); Value nn_43473 = element(t79120, 4.0); Value how_43474 = element(t79120, 5.0);
for (Walk t79121(listed({a2_43469, b_43470, e_43471, a2_43469, e_43471, d_43472})); t79121.next();) { Value p_43475 = t79121.now();
if (({ Value t79122 = get(g_43461, NM(152), SITE(49132)); !equal(t79122, ({ 0.0; undefined; })); })) {
(void)({ Value t79123 = listed({Value(0.0), Value(0.0)}); f5117(p_43475, t79123, get(g_43461, NM(152), SITE(49133)), Value(0.0), nn_43473, V5_42603, len3_42562); });
} else {
(void)({ Value t79126 = (equal(how_43474, Value(1.0)) ? ({ Value t79124 = element(p_43475, 0.0); f5116(t79124, element(p_43475, 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }) : (equal(how_43474, Value(2.0)) ? ({ double t79125 = (-num(element(p_43475, 0.0))); f5116(Value(t79125), element(p_43475, 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }) : listed({Value(0.0), Value(0.0)}))); double t79127 = ((equal(how_43474, Value(1.0)) || equal(how_43474, Value(2.0))) ? 0.0 : 1.0); f5117(p_43475, t79126, Value(t79127), Value((equal(how_43474, Value(1.0)) ? 1.0 : (equal(how_43474, Value(2.0)) ? 2.0 : 0.0))), nn_43473, V5_42603, len3_42562); });
}
}
}
}
}
}
}
}
}
Value man4_42605 = get(side8_42546, NM(363), SITE(49134)); Value fit5_42606 = ({ const Value t79131 = ({ Value t79129; t79129 = ({ const Value t79130 = get(E2_42547, NM(1957), SITE(49135)); if (t79130.none()) goto L79128; get(t79130, NM(1961), SITE(49136)); }); L79128: t79129; }); truthy(t79131) ? t79131 : get(E2_42547, NM(1961), SITE(49137)); });
if (truthy(({ const Value t79135 = ({ const Value t79134 = ({ const Value t79133 = ({ const Value t79132 = crew3_42554; truthy(t79132) ? t79132 : man4_42605; }); truthy(t79133) ? t79133 : fit5_42606; }); truthy(t79134) ? t79134 : get(side8_42546, NM(170), SITE(49138)); }); truthy(t79135) ? t79135 : get(E2_42547, NM(1952), SITE(49139)); }))) {
{
Value names6_43476 = Value(array());
(void)({ const Value t79136 = c2_42569; ({ const Value t79137[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79136, NM(118), SITE(49140), t79137, uint32_t(6)); }); });

double x02_43478 = ({ const double t79152 = ({ Value t79151 = ({ Value t79146 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t79146, ({ const Value t79145 = ({ const Value t79144 = ({ Value t79139; t79139 = ({ const Value t79140 = get(E2_42547, NM(1582), SITE(49141)); if (t79140.none()) goto L79138; get(t79140, NM(271), SITE(49142)); }); L79138: t79139; }); truthy(t79144) ? t79144 : ({ Value t79142; t79142 = ({ const Value t79143 = get(E2_42547, NM(1957), SITE(49143)); if (t79143.none()) goto L79141; get(t79143, NM(271), SITE(49144)); }); L79141: t79142; }); }); truthy(t79145) ? t79145 : TX(13); })); }); (num(t79151) * num(({ const Value t79150 = ({ Value t79148; t79148 = ({ const Value t79149 = get(E2_42547, NM(1957), SITE(49145)); if (t79149.none()) goto L79147; get(t79149, NM(7), SITE(49146)); }); L79147: t79148; }); truthy(t79150) ? t79150 : Value(0.0); }))); }); truthy(t79152) ? t79152 : 0.0; }); Value from4_43479 = ({ const Value t79153 = get(side8_42546, NM(123), SITE(49147)); !t79153.none() ? t79153 : Value(((-num(len3_42562)) / 2.0)); }); Value at__43480 = Value(object()); Value V32_43481 = Value(function(w5237, "V32", 1, {from4_43479}, 2)); Value N36_43482 = Value(function(w5238, "N36", 1, {}, 2));
for (Walk t79154(({ const Value t79155 = crew3_42554; truthy(t79155) ? t79155 : Value(array()); })); t79154.next();) { Value q2_43517 = t79154.now();
(void)({ Value t79156 = get(q2_43517, NM(817), SITE(49148)); f199(t79156, f5239(get(q2_43517, NM(785), SITE(49149)), Value(0.0), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562), q2_43517); });
}
for (Walk t79157(({ const Value t79158 = get(side8_42546, NM(170), SITE(49150)); truthy(t79158) ? t79158 : Value(array()); })); t79157.next();) { Value q2_43518 = t79157.now();
(void)({ Value t79160 = get(q2_43518, NM(817), SITE(49151)); f199(t79160, ({ Value t79159 = get(q2_43518, NM(785), SITE(49152)); f5239(t79159, get(q2_43518, NM(522), SITE(49153)), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562); }), q2_43518); });
}
if (truthy(({ const Value t79161 = man4_42605; !truthy(t79161) ? t79161 : Value(!truthy(get(man4_42605, NM(172), SITE(49154)))); }))) {
{
if (truthy(get(E2_42547, NM(1957), SITE(49155)))) {
(void)({ Value t79162 = get(man4_42605, NM(817), SITE(49156)); f199(t79162, f5239(get(man4_42605, NM(785), SITE(49157)), Value(x02_43478), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562), man4_42605); });
} else {
(void)({ Value t79163 = get(man4_42605, NM(817), SITE(49158)); f208(t79163, f5239(get(man4_42605, NM(785), SITE(49159)), Value(0.0), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562), man4_42605); });
}
}
}
Value tube8_43484 = Value(function(w5245, "tube8", 5, {at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, Value(S44_42556), Value(TT_42558), V5_42603, len3_42562}, 2)); Value wheel6_43485 = Value(function(w5246, "wheel6", 0, {at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, Value(S44_42556), Value(TT_42558), V5_42603, len3_42562}, 2));
Value pic4_43487 = Value(function(w5249, "pic4", 3, {N36_43482, V32_43481, put7_42604, Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558), V5_42603, len3_42562}, 2));
if (truthy(fit5_42606)) {
(void)({ const Value t79164[] = {tube8_43484, wheel6_43485, Value(x02_43478), pic4_43487, (truthy(({ const Value t79166 = get(side8_42546, NM(459), SITE(49160)); !truthy(t79166) ? t79166 : trim2_42549->v; })) ? ({ const Value t79165[] = {trim2_42549->v}; call(G.css5_4763, undefined, t79165, uint32_t(1)); }) : TX(2743))}; call(fit5_42606, undefined, t79164, uint32_t(5)); });
}
if (truthy(get(E2_42547, NM(1952), SITE(49161)))) {
{
Value F6_43535 = f5239(Value(object()), Value(0.0), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562);
(void)({ const Value t79167 = E2_42547; ({ const Value t79168[] = {made(SHAPE(770), {tube8_43484, wheel6_43485, Value(function(w5250, "sheet", 3, {F6_43535}, 2)), pic4_43487, Value(function(w5254, "feet", 0, {feet4_42573, len3_42562}, 2))})}; invoke(t79167, NM(1952), SITE(49162), t79168, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t79170 = ({ const Value t79169 = hood_42582->v; !truthy(t79169) ? t79169 : Hd_42583; }); !truthy(t79170) ? t79170 : liftH_42597; }))) {
{
Value m3_43556 = get(hood_42582->v, NM(302), SITE(49163));
(void)(hood_42582->v = made(SHAPE(771), {Value(((-((num(len3_42562) / 2.0) - num(m3_43556))) / 100.0)), Value((num(get(hood_42582->v, NM(191), SITE(49164))) / 100.0)), ({ const Value t79171 = get(get(E2_42547, NM(164), SITE(49165)), NM(158), SITE(49166)); !t79171.none() ? t79171 : Value(0.24); }), ({ const Value t79172 = get(get(E2_42547, NM(164), SITE(49167)), NM(145), SITE(49168)); truthy(t79172) ? t79172 : Value(0.0); }), ({ const Value t79173 = global(NM(122), SITE(49169)); ({ const Value t79174[] = {made(SHAPE(6), {Value(std::floor(((num(m3_43556) - 2.0) / 5.0)))}), Value(function(w5257, "", 2, {Value(reinterpret_cast<uint64_t>(topH_42599), 0), len3_42562, m3_43556, liftH_42597, Ol_42570}, 2))}; invoke(t79173, NM(123), SITE(49170), t79174, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_42582->v)) {
{
double m3_43563 = (num(get(hood_42582->v, NM(302), SITE(49171))) / 100.0); double y02_43564 = f5258(get(hood_42582->v, NM(302), SITE(49172)), len3_42562, Ol_42570);
double a2_43566 = 0.34;
while (((a2_43566 > 0.15) && (f5259(a2_43566, m3_43563, y02_43564, hood_42582, len3_42562, Ol_42570) > 0.37))) {
(void)(a2_43566 = (a2_43566 - 0.02));
}
while (((a2_43566 < 1.3) && (f5259(a2_43566, m3_43563, y02_43564, hood_42582, len3_42562, Ol_42570) < 0.13))) {
(void)(a2_43566 = (a2_43566 + 0.03));
}
(void)(hood_42582->v = made(SHAPE(772), {Value((-((num(len3_42562) / 200.0) - m3_43563))), Value(((y02_43564 + a2_43566) - 0.34))}));
}
}
}
if (truthy(({ Value t79176; t79176 = ({ const Value t79177 = get(E2_42547, NM(1956), SITE(49173)); if (t79177.none()) goto L79175; get(t79177, NM(287), SITE(49174)); }); L79175: t79176; }))) {
(void)(hood_42582->v = made(SHAPE(773), {Value((({ Value t79178 = element(get(get(E2_42547, NM(1956), SITE(49175)), NM(287), SITE(49176)), 0.0); (num(t79178) - (num(len3_42562) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_42547, NM(1956), SITE(49177)), NM(287), SITE(49178)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t79179 = element(get(get(E2_42547, NM(1956), SITE(49179)), NM(287), SITE(49180)), 2.0); truthy(t79179) ? t79179 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t79181; t79181 = ({ const Value t79182 = more8_42551->v; if (t79182.none()) goto L79180; get(t79182, NM(143), SITE(49181)); }); L79180: t79181; }))) {
(void)({ const Value t79183 = more8_42551->v; ({ const Value t79184[] = {made(SHAPE(774), {put7_42604, c2_42569, Value(S44_42556), Value(TT_42558), len3_42562, Value(function(w5260, "top", 1, {Ol_42570, Value(h4_42561), len3_42562}, 2))})}; invoke(t79183, NM(143), SITE(49182), t79184, uint32_t(1)); }); });
}
Value tex2_42607 = ({ const Value t79185 = gl_42545; ({ const Value t79186[] = {Value(S44_42556), Value(TT_42558)}; invoke(t79185, NM(1442), SITE(49183), t79186, uint32_t(2)); }); });
(void)({ const Value t79187 = gl_42545; ({ const Value t79188[] = {tex2_42607, get(c2_42569, NM(1626), SITE(49184))}; invoke(t79187, NM(204), SITE(49185), t79188, uint32_t(2)); }); });

Value tails2_42610 = f5262(note2_42574, 1.0, V5_42603, len3_42562, E2_42547); Value high4_42611 = ({ const Value t79189 = tails2_42610; ({ const Value t79190[] = {Value(function(w5264, "", 1, {}, 2))}; invoke(t79189, NM(70), SITE(49186), t79190, uint32_t(1)); }); });
if (truthy(({ const Value t79194 = ({ const Value t79191 = lengthOf(high4_42611, SITE(49187)); !truthy(t79191) ? t79191 : Value(!truthy(get(E2_42547, NM(212), SITE(49188)))); }); !truthy(t79194) ? t79194 : Value(!truthy(({ const Value t79192 = tails2_42610; ({ const Value t79193[] = {Value(function(w5265, "", 1, {}, 2))}; invoke(t79192, NM(73), SITE(49189), t79193, uint32_t(1)); }); }))); }))) {
{
Value o_43601 = ({ const Value t79195 = high4_42611; ({ const Value t79196[] = {Value(function(w5266, "", 2, {}, 2))}; invoke(t79195, NM(132), SITE(49190), t79196, uint32_t(1)); }); }); const Value t79200 = listOf(({ double t79199 = ({ double t79197 = std::fabs(num(get(o_43601, NM(7), SITE(49191)))); (t79197 - Jmin(0.05, (num(get(o_43601, NM(61), SITE(49192))) * 0.5))); }); f5261(t79199, ({ Value t79198 = get(o_43601, NM(8), SITE(49193)); (num(t79198) - (num(get(o_43601, NM(61), SITE(49194))) * 0.45)); }), 1.0, undefined, V5_42603, len3_42562, E2_42547); })); Value x_43602 = element(t79200, 0.0); Value y_43603 = element(t79200, 1.0); Value z_43604 = element(t79200, 2.0);
(void)({ const Value t79201 = tails2_42610; ({ const Value t79202[] = {made(SHAPE(775), {TX(144), x_43602, y_43603, Value(Jmin(0.05, (num(get(o_43601, NM(61), SITE(49195))) * 0.5))), z_43604})}; invoke(t79201, NM(2), SITE(49196), t79202, uint32_t(1)); }); });
}
}
return made(SHAPE(776), {({ const Value t79203 = gl_42545; ({ const Value t79204[] = {TX(2744), ({ const Value t79205[] = {V5_42603}; construct(global(NM(205), SITE(49197)), t79205, uint32_t(1)); })}; invoke(t79203, NM(1890), SITE(49198), t79204, uint32_t(2)); }); }), tex2_42607, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len3_42562) / 100.0)), Value((num(w_42560) / 100.0)), Value((h4_42561 / 100.0)), Value(!!truthy(get(E2_42547, NM(212), SITE(49199)))), Value(!!truthy(get(E2_42547, NM(393), SITE(49200)))), Value(!!truthy(crew3_42554)), Value((num(({ const Value t79211 = ({ const Value t79210 = get(E2_42547, NM(212), SITE(49201)); !truthy(t79210) ? t79210 : ({ Value t79209 = G.LONG_399; element(t79209, ({ Value t79207; t79207 = ({ const Value t79208 = more8_42551->v; if (t79208.none()) goto L79206; get(t79208, NM(1951), SITE(49202)); }); L79206: t79207; })); }); }); truthy(t79211) ? t79211 : Value(0.0); })) / 100.0)), hood_42582->v, lid6_42598, ({ const Value t79212 = body3_42548; ({ const Value t79213[] = {Value(function(w5267, "", 1, {}, 2))}; invoke(t79212, NM(16), SITE(49203), t79213, uint32_t(1)); }); }), ({ const Value t79215 = ({ const Value t79214 = trim2_42549->v; truthy(t79214) ? t79214 : body3_42548; }); ({ const Value t79216[] = {Value(function(w5268, "", 1, {}, 2))}; invoke(t79215, NM(16), SITE(49204), t79216, uint32_t(1)); }); }), tails2_42610, f5262(notef_42575, (-1.0), V5_42603, len3_42562, E2_42547), ({ const Value t79217 = get(side8_42546, NM(236), SITE(49205)); ({ const Value t79218[] = {Value(function(w5269, "", 1, {len3_42562}, 2))}; invoke(t79217, NM(16), SITE(49206), t79218, uint32_t(1)); }); }), feet4_42573, Value(function(w5270, "free", 0, {gl_42545, tex2_42607}, 2))});
}
// function 144782
Value w5126(const Call& c) { (void)c;   const Value u_42858 = c.fn->held_()[0];  Value v_42859 = c[0]; 
return Value((std::fabs((num(v_42859) - num(u_42858))) > 0.003));
}
// function 145035
Value w5194(const Call& c) { (void)c;   const Value a2_43123 = c.fn->held_()[0];  Value q2_43131 = c[0]; 
return Value(std::fabs(({ Value t79760 = element(q2_43131, 1.0); (num(t79760) - num(get(a2_43123, NM(61), SITE(49484)))); })));
}
// at20 145100
Value f5209(double e_43247, Value r4_43248, double x_43249, Value G23_43241, double N8_43243, Value a2_43242) { 
double t_43250 = ((num(({ Value t79803 = element(get(G23_43241, NM(60), SITE(49504)), 0.0); add(t79803, Value(((({ Value t79802 = element(get(G23_43241, NM(60), SITE(49505)), 1.0); (num(t79802) - num(element(get(G23_43241, NM(60), SITE(49506)), 0.0))); }) * e_43247) / N8_43243))); })) * M_PI) / 180.0);
return listed({listed({Value(x_43249), ({ Value t79804 = get(a2_43242, NM(61), SITE(49507)); add(t79804, Value((num(r4_43248) * std::sin(t_43250)))); }), ({ Value t79805 = get(a2_43242, NM(7), SITE(49508)); add(t79805, Value((num(r4_43248) * std::cos(t_43250)))); })}), listed({Value(0.0), Value(std::sin(t_43250)), Value(std::cos(t_43250))})});
}
// col 151236
Value f5349(Value c2_44227, double a2_44228, Value q2_44208) { if (missing(a2_44228)) a2_44228 = 1.0; 
return glue({TX(218), ({ const Value t81367 = ({ const Value t81365 = q2_44208; ({ const Value t81366[] = {c2_44227}; invoke(t81365, NM(372), SITE(50598), t81366, uint32_t(1)); }); }); ({ const Value t81368[] = {Value(function(w5350, "", 1, {}, 2))}; invoke(t81367, NM(16), SITE(50599), t81368, uint32_t(1)); }); }), TX(1), Value(a2_44228), TX(22)});
}
// function 154942
Value w5387(const Call& c) { (void)c;     Value v_44608 = c[0]; 
return Value((num(v_44608) * 0.92));
}
// function 156115
Value w5403(const Call& c) { (void)c;     Value g_44654 = c[0]; 
return lengthOf(get(g_44654, NM(1516), SITE(51080)), SITE(51081));
}
// studio 156241
Value f5410(Value x_44667, Value i_44668, double X_44669, double Y_44670, double k_44671, Value w_44672, double d_44673, Value opt_44674, Value floor9_44675) { Globals& G = *now_; 
Value a2_44676 = element(G.ART2_708, i_44668); double m3_44677 = (X_44669 + ((num(({ Value t82167 = get(a2_44676, NM(166), SITE(51093)); add(t82167, get(a2_44676, NM(394), SITE(51094))); })) / 2.0) * k_44671)); double L5_44678 = (num(lengthOf(a2_44676, SITE(51095))) * k_44671); double H7_44679 = (num(get(a2_44676, NM(42), SITE(51096))) * k_44671);
(void)({ const Value t82168 = x_44667; invoke(t82168, NM(35), SITE(51097), nullptr, uint32_t(0)); });
(void)({ const Value t82169 = x_44667; invoke(t82169, NM(119), SITE(51098), nullptr, uint32_t(0)); });
(void)({ const Value t82170 = x_44667; ({ const Value t82171[] = {Value(0.0), Value(0.0), w_44672, Value((Y_44670 - 5.0))}; invoke(t82170, NM(120), SITE(51099), t82171, uint32_t(4)); }); });
(void)({ const Value t82172 = x_44667; invoke(t82172, NM(121), SITE(51100), nullptr, uint32_t(0)); });
(void)f5411(m3_44677, (Y_44670 - (H7_44679 * 0.62)), (L5_44678 * 0.74), (H7_44679 * 1.25), listed({listed({Value(0.0), TX(2867)}), listed({Value(0.45), TX(2868)}), listed({Value(1.0), TX(2869)})}), x_44667);
(void)({ const Value t82173 = x_44667; invoke(t82173, NM(40), SITE(51101), nullptr, uint32_t(0)); });
(void)({ const Value t82174 = x_44667; invoke(t82174, NM(35), SITE(51102), nullptr, uint32_t(0)); });
(void)({ const Value t82175 = x_44667; invoke(t82175, NM(119), SITE(51103), nullptr, uint32_t(0)); });
(void)({ const Value t82176 = x_44667; ({ const Value t82177[] = {Value(0.0), Value((Y_44670 - 5.0)), w_44672, add(floor9_44675, Value(5.0))}; invoke(t82176, NM(120), SITE(51104), t82177, uint32_t(4)); }); });
(void)({ const Value t82178 = x_44667; invoke(t82178, NM(121), SITE(51105), nullptr, uint32_t(0)); });
(void)({ double t82179 = (num(floor9_44675) * 1.05); f5411(m3_44677, (Y_44670 - 5.0), (L5_44678 * 0.72), t82179, listed({listed({Value(0.0), TX(2870)}), listed({Value(0.5), TX(2871)}), listed({Value(1.0), TX(2869)})}), x_44667); });
(void)({ const Value t82180 = x_44667; invoke(t82180, NM(40), SITE(51106), nullptr, uint32_t(0)); });
Value c2_44681 = ({ const Value t82181 = global(NM(5), SITE(51107)); ({ const Value t82182[] = {TX(19)}; invoke(t82181, NM(41), SITE(51108), t82182, uint32_t(1)); }); });
(void)({ const double t82183 = Jround((num(w_44672) * d_44673)); set(c2_44681, NM(29), Value(t82183), SITE(51109)); t82183; });
(void)({ const double t82184 = Jround((num(floor9_44675) * d_44673)); set(c2_44681, NM(42), Value(t82184), SITE(51110)); t82184; });
Value r4_44682 = ({ const Value t82185 = c2_44681; ({ const Value t82186[] = {TX(20)}; invoke(t82185, NM(43), SITE(51111), t82186, uint32_t(1)); }); });
(void)({ const Value t82187 = r4_44682; ({ const Value t82188[] = {Value(d_44673), Value(d_44673)}; invoke(t82187, NM(188), SITE(51112), t82188, uint32_t(2)); }); });
(void)({ const Value t82189 = r4_44682; invoke(t82189, NM(35), SITE(51113), nullptr, uint32_t(0)); });
(void)({ const Value t82190 = r4_44682; ({ const Value t82191[] = {Value(1.0), Value((-1.0))}; invoke(t82190, NM(188), SITE(51114), t82191, uint32_t(2)); }); });
(void)f301(r4_44682, i_44668, Value(X_44669), Value(0.0), Value(k_44671), opt_44674);
(void)({ const Value t82192 = r4_44682; invoke(t82192, NM(40), SITE(51115), nullptr, uint32_t(0)); });
(void)({ const Value t82193 = TX(2071); set(r4_44682, NM(468), t82193, SITE(51116)); t82193; });
Value g_44683 = ({ const Value t82194 = r4_44682; ({ const Value t82195[] = {Value(0.0), Value(0.0), Value(0.0), floor9_44675}; invoke(t82194, NM(301), SITE(51117), t82195, uint32_t(4)); }); });
(void)({ const Value t82196 = g_44683; ({ const Value t82197[] = {Value(0.0), TX(2872)}; invoke(t82196, NM(45), SITE(51118), t82197, uint32_t(2)); }); });
(void)({ const Value t82198 = g_44683; ({ const Value t82199[] = {Value(0.45), TX(2873)}; invoke(t82198, NM(45), SITE(51119), t82199, uint32_t(2)); }); });
(void)({ const Value t82200 = g_44683; ({ const Value t82201[] = {Value(0.85), TX(308)}; invoke(t82200, NM(45), SITE(51120), t82201, uint32_t(2)); }); });
(void)({ const Value t82202 = g_44683; set(r4_44682, NM(27), t82202, SITE(51121)); t82202; });
(void)({ const Value t82203 = r4_44682; ({ const Value t82204[] = {Value(0.0), Value(0.0), w_44672, floor9_44675}; invoke(t82203, NM(46), SITE(51122), t82204, uint32_t(4)); }); });
(void)({ const Value t82205 = x_44667; ({ const Value t82206[] = {c2_44681, Value(0.0), Value(Y_44670), w_44672, floor9_44675}; invoke(t82205, NM(47), SITE(51123), t82206, uint32_t(5)); }); });
(void)f5411(m3_44677, (Y_44670 + 0.5), (L5_44678 * 0.52), Jmax(3.0, (k_44671 * 0.1)), listed({listed({Value(0.0), TX(2874)}), listed({Value(0.75), TX(370)}), listed({Value(1.0), TX(308)})}), x_44667);
for (Walk t82207(get(a2_44676, NM(236), SITE(51124))); t82207.next();) { Value q2_44692 = t82207.now();
(void)({ double t82208 = (X_44669 + (num(get(q2_44692, NM(7), SITE(51125))) * k_44671)); double t82209 = ((num(get(q2_44692, NM(61), SITE(51126))) * k_44671) * 0.7); f5411(t82208, (Y_44670 + 0.5), t82209, 2.6, listed({listed({Value(0.0), TX(2875)}), listed({Value(1.0), TX(308)})}), x_44667); });
}
return undefined;
}
// t 156716
double f5422(double d_44746, Value g_44742) { 
Value k_44747 = ({ const Value t82342 = g_44742; ({ const Value t82343[] = {Value(function(w5423, "", 1, {Value(d_44746)}, 2))}; invoke(t82342, NM(686), SITE(51213), t82343, uint32_t(1)); }); });
return (less(k_44747, Value(1.0), 0) ? NAN : ((num(k_44747) - ({ double t82345 = (num(element(g_44742, k_44747)) - d_44746); (t82345 / Jmax(0.000001, ({ Value t82344 = element(g_44742, k_44747); (num(t82344) - num(element(g_44742, (num(k_44747) - 1.0)))); }))); })) / 10.0));
}
// function 165196
Value w5478(const Call& c) { (void)c;   Box* m3_45236 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_45245 = c[0]; 
return Value(({ Value t83282 = get(m3_45236->v, NM(2074), SITE(51882)); less(t83282, element(q2_45245, 0.0), 0); }));
}
// text2 173180
Value f5702(Value s2_46190, Value id_46191, Box* ctx_46080, Value run9_46081, Box* n3_46079, Value D11_46078) { Globals& G = *now_; 
Value x_46192 = f5695(s2_46190, n3_46079, D11_46078); Value c2_46193 = element(G.SCENES_5718, id_46191);
return made(SHAPE(883), {id_46191, ({ const Value t85278[] = {get(c2_46193, NM(76), SITE(53879)), x_46192}; call(run9_46081, undefined, t85278, uint32_t(2)); }), ({ const Value t85279[] = {get(c2_46193, NM(107), SITE(53880)), x_46192}; call(run9_46081, undefined, t85279, uint32_t(2)); }), ({ const Value t85280[] = {get(c2_46193, NM(2236), SITE(53881)), x_46192}; call(run9_46081, undefined, t85280, uint32_t(2)); })});
}
Value w5702(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_46081 = c.fn->held_()[1]; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_46078 = c.fn->held_()[3]; return Value(f5702(c[0], c[1], ctx_46080, run9_46081, n3_46079, D11_46078)); }
// may 173370
Value f5720(Value s2_46265, Value c2_46266, Value D11_46220, Value stamp3_46223, Value ready7_46233) { Globals& G = *now_; 
return (!truthy(c2_46266) ? TX(3285) : (!truthy(({ const Value t85352 = D11_46220; ({ const Value t85353[] = {get(c2_46266, NM(532), SITE(53957))}; invoke(t85352, NM(2247), SITE(53958), t85353, uint32_t(1)); }); })) ? TX(3286) : (!truthy(({ Value t85351 = G.SPEED3_5736; element(t85351, ({ const Value t85350[] = {get(c2_46266, NM(532), SITE(53956))}; call(G.bodyOf_127, undefined, t85350, uint32_t(1)); })); })) ? TX(3287) : (({ Value t85349 = get(c2_46266, NM(143), SITE(53955)); less(t85349, ({ const Value t85348[] = {s2_46265}; call(stamp3_46223, undefined, t85348, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(c2_46266, NM(2148), SITE(53954))) ? TX(3288) : (truthy(get(c2_46266, NM(2161), SITE(53953))) ? TX(3289) : (less(get(c2_46266, NM(1628), SITE(53952)), Value(800.0), 0) ? TX(3290) : (!truthy(({ const Value t85347[] = {s2_46265, c2_46266}; call(ready7_46233, undefined, t85347, uint32_t(2)); })) ? TX(3220) : (((less(get(c2_46266, NM(2001), SITE(53949)), Value(16.0), 0) || less(get(c2_46266, NM(2008), SITE(53950)), Value(16.0), 0)) || less(get(c2_46266, NM(2152), SITE(53951)), Value(10.0), 0)) ? TX(3291) : (less(get(get(c2_46266, NM(1845), SITE(53947)), NM(12), SITE(53948)), Value(12.0), 2) ? TX(3292) : TX(2)))))))))));
}
Value w5720(const Call& c) { (void)c; const Value D11_46220 = c.fn->held_()[0]; const Value stamp3_46223 = c.fn->held_()[1]; const Value ready7_46233 = c.fn->held_()[2]; return Value(f5720(c[0], c[1], D11_46220, stamp3_46223, ready7_46233)); }
// function 173566
Value w5760(const Call& c) { (void)c;   const Value D11_46220 = c.fn->held_()[0]; const Value s2_46394 = c.fn->held_()[1];  Value v_46398 = c[0]; 
return ({ const Value t85750 = D11_46220; ({ const Value t85751[] = {s2_46394, v_46398}; invoke(t85750, NM(2273), SITE(54330), t85751, uint32_t(2)); }); });
}
// function 174037
Value w5789(const Call& c) { (void)c;     Value l_46527 = c[0]; 
return get(l_46527, NM(126), SITE(54659));
}
// function 176263
Value w5937(const Call& c) { (void)c;     Value x_47065 = c[0]; 
return ({ const Value t88341 = regex(TX(3815), ""); ({ const Value t88342[] = {x_47065}; invoke(t88341, NM(72), SITE(56836), t88342, uint32_t(1)); }); });
}
// function 176524
Value w5969(const Call& c) { (void)c;   const Value car3_47158 = c.fn->held_()[0];  Value l_47161 = c[0]; 
return f5968(get(l_47161, NM(1146), SITE(57238)));
}
// function 176569
Value w5998(const Call& c) { (void)c;   const Value s2_47162 = c.fn->held_()[0];  Value g_47217 = c[0]; 
return ({ Obj* t88968 = object(2); copyInto(t88968, g_47217); t88968->put(NM(2183), ({ const Value t88969 = get(g_47217, NM(2183), SITE(57427)); ({ const Value t88970[] = {Value(function(w5999, "", 1, {s2_47162}, 2))}; invoke(t88969, NM(16), SITE(57428), t88970, uint32_t(1)); }); })); Value{t88968}; });
}
// put7 177548
Value f6035(Value id_47401, double x_47402, double y_47403, Value on14_47404, Value more8_47405, Value W9_47399) { Globals& G = *now_; 
const Value t89432 = listOf(({ const Value t89431 = ({ const Value t89430 = ({ Value t89423; t89423 = ({ const Value t89424 = more8_47405; if (t89424.none()) goto L89422; get(t89424, NM(111), SITE(57745)); }); L89422: t89423; }); truthy(t89430) ? t89430 : ({ Value t89429 = G.SIZE3_6047; element(t89429, ({ const Value t89428 = ({ Value t89426; t89426 = ({ const Value t89427 = more8_47405; if (t89427.none()) goto L89425; get(t89427, NM(2407), SITE(57746)); }); L89425: t89426; }); truthy(t89428) ? t89428 : id_47401; })); }); }); truthy(t89431) ? t89431 : listed({Value(0.3), Value(0.3)}); })); Value w_47406 = element(t89432, 0.0); Value h5_47407 = element(t89432, 1.0);
(void)({ const Value t89433 = W9_47399; ({ const Value t89434[] = {({ Obj* t89435 = object(7); t89435->put(NM(80), id_47401); t89435->put(NM(7), Value(x_47402)); t89435->put(NM(8), Value(y_47403)); t89435->put(NM(4), w_47406); t89435->put(NM(140), h5_47407); t89435->put(NM(220), on14_47404); copyInto(t89435, more8_47405); Value{t89435}; })}; invoke(t89433, NM(2), SITE(57747), t89434, uint32_t(1)); }); });
return undefined;
}
// function 178609
Value w6129(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47706 = truthy(c.fn->held_()[0]); const Value t_47708 = c.fn->held_()[1];  Value p2_47714 = c[0]; 
return (clu_47706 ? ({ const Value t90090[] = {p2_47714, made(SHAPE(1008), {Value(less(t_47708, Value(2.5), 1))})}; call(G.clutch_2451, undefined, t90090, uint32_t(2)); }) : ({ const Value t90091[] = {p2_47714}; call(G.gears_2488, undefined, t90091, uint32_t(1)); }));
}
// box10 179496
Value f6216(Value c2_47994, Value what_47995) { Globals& G = *now_; 
const Value t90755 = c2_47994; needObject(t90755); Value G23_47996 = get(t90755, NM(678), SITE(58537)); double up6_47997 = 1.62; Value X_47998 = ({ const Value t90756[] = {get(G23_47996, NM(488), SITE(58538)), Value((num(get(G23_47996, NM(186), SITE(58539))) - 1.3)), add(get(G23_47996, NM(186), SITE(58540)), Value(1.3))}; call(G.clamp49_6100, undefined, t90756, uint32_t(3)); }); double y02_47999 = (num(add(Value(up6_47997), get(G23_47996, NM(813), SITE(58541)))) - 0.03); double y12_48000 = 1.0; Value mx_48001 = add(X_47998, Value((({ Value t90757 = get(G23_47996, NM(488), SITE(58542)); less(t90757, get(G23_47996, NM(186), SITE(58543)), 1); }) ? (-0.62) : 0.62))); double dir_48002 = Jsign((num(X_47998) - num(mx_48001))); bool clu_48003 = equal(what_47995, TX(3007));
return made(SHAPE(1005), {what_47995, listed({X_47998, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(3160), what_47995})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.86), TX(4243), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(622)}), listed({Value(3.92), TX(622)}), listed({Value(4.27), TX(4242)})}), Value(function(w6217, "at", 1, {Value(y02_47999), Value(y12_48000), mx_48001, Value(dir_48002), X_47998, Value(up6_47997), G23_47996, Value(clu_48003)}, 0))});
}
// function 179850
Value w6235(const Call& c) { (void)c;   const Value R6_48096 = c.fn->held_()[0];  Value q2_48124 = c[0]; 
return Value((num(q2_48124) * (0.86 + (0.28 * num(call(R6_48096, undefined, nullptr, uint32_t(0)))))));
}
// inG 179862
bool f6242(Value a2_48138, Value y_48139, double E2_48135, double W9_48111) { 
return (less(y_48139, Value(E2_48135), 0) || less(y_48139, Value(((E2_48135 + (((W9_48111 / 2.0) - std::fabs((num(a2_48138) - (W9_48111 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 180063
Value w6268(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value D11_48097 = c.fn->held_()[1]; const Value s2_48088 = c.fn->held_()[2];  Value p2_48208 = c[0]; 
(void)({ const Value t91440 = p2_48208; ({ const Value t91441[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t91440, NM(239), SITE(58868), t91441, uint32_t(3)); }); });
(void)({ const Value t91442 = p2_48208; ({ const Value t91443[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t91444[] = {TX(4476)}; call(dim15_48099, undefined, t91444, uint32_t(1)); })}; invoke(t91442, NM(124), SITE(58869), t91443, uint32_t(2)); }); });
(void)({ const Value t91445 = p2_48208; ({ const Value t91446[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t91447[] = {TX(4477)}; call(dim15_48099, undefined, t91447, uint32_t(1)); })}; invoke(t91445, NM(124), SITE(58870), t91446, uint32_t(2)); }); });
(void)({ const Value t91448 = p2_48208; ({ const Value t91449[] = {Value(0.1), Value(0.08), Value(0.08), TX(1916)}; invoke(t91448, NM(171), SITE(58871), t91449, uint32_t(4)); }); });
(void)({ const Value t91450 = p2_48208; ({ const Value t91451[] = {get(D11_48097, NM(1291), SITE(58872)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t91452[] = {TX(4466)}; call(dim15_48099, undefined, t91452, uint32_t(1)); })}; invoke(t91450, NM(174), SITE(58873), t91451, uint32_t(5)); }); });
(void)({ const Value t91453 = p2_48208; ({ const Value t91454[] = {(truthy(get(s2_48088, NM(2452), SITE(58874))) ? TX(4478) : TX(4479)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t91455[] = {TX(4466)}; call(dim15_48099, undefined, t91455, uint32_t(1)); })}; invoke(t91453, NM(174), SITE(58875), t91454, uint32_t(5)); }); });
return undefined;
}
// function 180755
Value w6313(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48337 = c.fn->held_()[0]; const double L5_48334 = num(c.fn->held_()[1]);   
return ({ const Value t91927[] = {p3_48337, Value(L5_48334), TX(376)}; call(G.spanner_2463, undefined, t91927, uint32_t(3)); });
}
// function 181073
Value w6342(const Call& c) { (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p2_48399 = c[0]; 
(void)({ const Value t92106 = p2_48399; ({ const Value t92107[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t92106, NM(239), SITE(59251), t92107, uint32_t(3)); }); });
(void)({ const Value t92108 = p2_48399; ({ const Value t92109[] = {TX(4640), TX(4641)}; invoke(t92108, NM(473), SITE(59252), t92109, uint32_t(2)); }); });
{ double n3_48400 = 0.0;
for (; (n3_48400 < 12.0); (n3_48400 = (n3_48400 + 1.0))) {
{
double q2_48401 = (M_PI * (0.12 + (n3_48400 * 0.066)));
(void)({ const Value t92111 = p2_48399; ({ const Value t92112[] = {listed({listed({Value((std::cos(q2_48401) * 0.08)), Value((0.02 + (std::sin(q2_48401) * 0.08)))}), listed({Value((std::cos(q2_48401) * 0.115)), Value((0.02 + (std::sin(q2_48401) * 0.115)))})}), TX(4642), Value(0.006)}; invoke(t92111, NM(117), SITE(59253), t92112, uint32_t(3)); }); });
}
} }
(void)({ const Value t92113 = p2_48399; ({ const Value t92114[] = {Value(0.12), Value(0.022), Value(0.009), TX(4643), Value(0.0)}; invoke(t92113, NM(171), SITE(59254), t92114, uint32_t(5)); }); });
(void)({ const Value t92115 = p2_48399; ({ const Value t92116[] = {Value(0.085), Value(0.045), Value(0.005), TX(4643), Value(0.0)}; invoke(t92115, NM(171), SITE(59255), t92116, uint32_t(5)); }); });
for (Walk t92117(listed({Value((-0.05)), Value(0.04)})); t92117.next();) { Value d_48402 = t92117.now();
(void)({ const Value t92118 = p2_48399; ({ const Value t92119[] = {listed({listed({d_48402, Value(0.012)}), listed({add(d_48402, Value((0.015 * std::sin(({ double t92120 = (num(t_48384) * 9.0); (t92120 + (num(d_48402) * 50.0)); }))))), Value(0.0)})}), TX(4644), Value(0.01)}; invoke(t92118, NM(117), SITE(59256), t92119, uint32_t(3)); }); });
}
return undefined;
}
// at 181837
Value w6370(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48495 = c.fn->held_()[0]; const Value y_48496 = c.fn->held_()[1]; const Value X_48494 = c.fn->held_()[2];  Value t_48498 = c[0]; 
Value u_48499 = ({ const Value t92377[] = {t_48498, Value(3.0), Value(4.2)}; call(G.S37_6242, undefined, t92377, uint32_t(3)); }); Value M7_48500 = listed({({ const Value t92378 = r4_48495; ({ const Value t92379[] = {t_48498}; invoke(t92378, NM(81), SITE(59371), t92379, uint32_t(1)); }); }), ({ const Value t92380 = y_48496; ({ const Value t92381[] = {t_48498}; invoke(t92380, NM(81), SITE(59372), t92381, uint32_t(1)); }); })});
if (truthy(({ const Value t92382[] = {t_48498, Value(3.0), Value(4.2)}; call(G.on7_6243, undefined, t92382, uint32_t(3)); }))) {
(void)({ Value t92385 = element(M7_48500, 0.0); Value t92386 = ({ const Value t92383[] = {add(X_48494, Value(0.75)), add(X_48494, Value(1.0)), u_48499}; call(G.mix24_6237, undefined, t92383, uint32_t(3)); }); Value t92387 = ({ const Value t92384[] = {Value(1.0), Value(0.95), u_48499}; call(G.mix24_6237, undefined, t92384, uint32_t(3)); }); f6116(t92385, t92386, t92387, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92388[] = {t_48498, Value(4.2), Value(10.6)}; call(G.on7_6243, undefined, t92388, uint32_t(3)); }))) {
(void)({ Value t92389 = element(M7_48500, 0.0); Value t92390 = add(X_48494, Value(1.02)); f6116(t92389, t92390, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92391[] = {t_48498, Value(10.7), Value(12.4)}; call(G.on7_6243, undefined, t92391, uint32_t(3)); }))) {
{
(void)({ const Value t92392 = TX(1474); set(element(M7_48500, 1.0), NM(361), t92392, SITE(59373)); t92392; });
(void)({ Value t92394 = element(M7_48500, 1.0); ({ const double t92393 = (num(t_48498) - 10.7); set(t92394, NM(174), Value(t92393), SITE(59374)); t92393; }); });
}
} else {
if (less(t_48498, Value(12.4), 1)) {
(void)({ const Value t92395 = TX(1446); set(element(M7_48500, 1.0), NM(361), t92395, SITE(59375)); t92395; });
}
}
return made(SHAPE(1044), {Value(1.0), M7_48500, listed({Value(function(w6371, "", 1, {X_48494}, 2))}), listed({Value(function(w6373, "", 1, {t_48498, X_48494, u_48499}, 2))})});
}
// silence 182077
Value f6426(Value c2_48657, Value d_48658) { 
const Value t92729 = c2_48657; needObject(t92729); Value P15_48659 = get(t92729, NM(892), SITE(59592)); Value G23_48660 = get(t92729, NM(678), SITE(59593)); bool v_48661 = equal(get(d_48658, NM(152), SITE(59594)), TX(4686)); Value X_48662 = ({ Value t92730 = get(G23_48660, NM(166), SITE(59595)); add(t92730, Value((equal(get(d_48658, NM(152), SITE(59596)), TX(2748)) ? 0.95 : 0.45))); }); bool hall5_48663 = equal(get(c2_48657, NM(647), SITE(59597)), TX(3161)); double len3_48664 = 7.5; bool mute_48665 = (v_48661 || equal(get(d_48658, NM(152), SITE(59598)), TX(2748)));
return made(SHAPE(1064), {Value(len3_48664), Value((mute_48665 ? 0.0 : (len3_48664 - 0.1))), (mute_48665 ? null : listed({Value(0.62)})), (equal(get(d_48658, NM(152), SITE(59602)), TX(4700)) ? listed({Value((num(add(add(Value((num(get(G23_48660, NM(394), SITE(59599))) - 1.1)), X_48662), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_48663 ? listed({Value((num(add(add(get(G23_48660, NM(394), SITE(59600)), X_48662), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G23_48660, NM(394), SITE(59601)), X_48662), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w6427, "at", 1, {X_48662, Value(v_48661), d_48658, G23_48660}, 2))});
}
// function 182285
Value w6505(const Call& c) { (void)c;   const bool second4_48879 = truthy(c.fn->held_()[0]); const Value lx2_48883 = c.fn->held_()[1]; const Value t_48878 = c.fn->held_()[2]; const Value up6_48884 = c.fn->held_()[3]; const double s2_48880 = num(c.fn->held_()[4]); const Value P15_48868 = c.fn->held_()[5]; const Value wheels2_48882 = c.fn->held_()[6];  Value p_48894 = c[0]; 
if (second4_48879) {
(void)({ const Value t93090 = p_48894; ({ const Value t93091[] = {lx2_48883, Value(0.0), Value(function(w6506, "", 1, {t_48878, up6_48884, Value(s2_48880)}, 2))}; invoke(t93090, NM(638), SITE(59863), t93091, uint32_t(3)); }); });
}
(void)({ const Value t93092 = p_48894; ({ const Value t93093[] = {Value((num(get(P15_48868, NM(186), SITE(59864))) - 2.0)), Value(0.1), Value(function(w6507, "", 1, {}, 2))}; invoke(t93092, NM(638), SITE(59865), t93093, uint32_t(3)); }); });
for (Walk t93094(wheels2_48882); t93094.next();) { const Value t93095 = listOf(t93094.now()); Value x_48897 = element(t93095, 0.0); Value n3_48898 = element(t93095, 1.0);
(void)({ const Value t93096 = p_48894; ({ const Value t93097[] = {x_48897, Value(0.28), Value(function(w6508, "", 1, {}, 2)), Value(((-num(x_48897)) / 0.28))}; invoke(t93096, NM(638), SITE(59866), t93097, uint32_t(4)); }); });
}
{ Value a2_48900 = get(P15_48868, NM(12), SITE(59867));
for (; ({ Value t93099 = a2_48900; less(t93099, get(P15_48868, NM(526), SITE(59868)), 0); }); (void)(a2_48900 = add(a2_48900, Value(0.11)))) {
(void)({ const Value t93100 = p_48894; ({ const Value t93101[] = {listed({listed({a2_48900, Value((-0.06))}), listed({({ Value t93102 = a2_48900; add(t93102, Value((0.03 * std::sin((num(a2_48900) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_48900) * 17.0))))))})}), TX(4744), Value(0.014)}; invoke(t93100, NM(117), SITE(59869), t93101, uint32_t(3)); }); });
} }
return undefined;
}
// scene3 182476
Value f6542(Value x_49045, Value V5_49046, Value X_49047, Value w_49048, Value h4_49049, Value t_49050, Value look8_49051, Value G23_49033, double high4_49041, double wx_49040, Value host5_49043) { Globals& G = *now_; 
return ({ const Value t93372[] = {x_49045, V5_49046, X_49047, w_49048, h4_49049, made(SHAPE(1115), {G23_49033, Value(high4_49041), Value(wx_49040), host5_49043, t_49050, look8_49051})}; call(G.room6_8441, undefined, t93372, uint32_t(6)); });
}
Value w6542(const Call& c) { (void)c; const Value G23_49033 = c.fn->held_()[0]; const double high4_49041 = num(c.fn->held_()[1]); const double wx_49040 = num(c.fn->held_()[2]); const Value host5_49043 = c.fn->held_()[3]; return Value(f6542(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G23_49033, high4_49041, wx_49040, host5_49043)); }
// function 182559
Value w6552(const Call& c) { (void)c;   const Value wx_49084 = c.fn->held_()[0]; const Value h4_49081 = c.fn->held_()[1]; const Value y_49089 = c.fn->held_()[2]; const Value k_49088 = c.fn->held_()[3]; const double l_49091 = num(c.fn->held_()[4]); const double W9_49093 = num(c.fn->held_()[5]); const double r4_49092 = num(c.fn->held_()[6]); const Value t_49086 = c.fn->held_()[7];  Value p2_49103 = c[0]; 
(void)({ const Value t93521 = p2_49103; ({ const Value t93522[] = {wx_49084, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t93521, NM(61), SITE(60153), t93522, uint32_t(8)); }); });
double deep4_49104 = (((num(h4_49081) - num(y_49089)) / num(k_49088)) + 0.1);
(void)({ const Value t93523 = p2_49103; ({ const Value t93524[] = {Value(l_49091), Value((-deep4_49104)), Value(W9_49093), Value(deep4_49104), TX(4799), Value(0.0)}; invoke(t93523, NM(61), SITE(60154), t93524, uint32_t(6)); }); });
(void)({ const Value t93525 = p2_49103; ({ const Value t93526[] = {Value(l_49091), Value((-0.42)), Value(W9_49093), Value(0.13), ({ const Value t93527 = p2_49103; ({ const Value t93528[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(4138)}), listed({Value(1.0), TX(4800)})}; invoke(t93527, NM(127), SITE(60155), t93528, uint32_t(6)); }); }), Value(1.0)}; invoke(t93525, NM(61), SITE(60156), t93526, uint32_t(6)); }); });
{ double a2_49106 = (std::floor((l_49091 / 0.09)) * 0.09);
for (; (a2_49106 < r4_49092); (void)(a2_49106 = (a2_49106 + 0.09))) {
(void)({ const Value t93530 = p2_49103; ({ const Value t93531[] = {listed({listed({Value(a2_49106), Value((-0.41))}), listed({Value((a2_49106 + 0.045)), Value((-0.3))})}), TX(4801), Value(0.008)}; invoke(t93530, NM(117), SITE(60157), t93531, uint32_t(3)); }); });
} }
(void)({ const Value t93532 = p2_49103; ({ const Value t93533[] = {Value(l_49091), Value((-0.1)), Value(W9_49093), Value(0.1), TX(1843), Value(1.0)}; invoke(t93532, NM(61), SITE(60158), t93533, uint32_t(6)); }); });
{ double a2_49107 = (std::floor((l_49091 / 0.075)) * 0.075);
for (; (a2_49107 < r4_49092); (void)(a2_49107 = (a2_49107 + 0.075))) {
(void)({ const Value t93535 = p2_49103; ({ const Value t93536[] = {Value((a2_49107 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4799), Value(0.0)}; invoke(t93535, NM(61), SITE(60159), t93536, uint32_t(6)); }); });
} }
(void)({ const Value t93537 = p2_49103; ({ const Value t93538[] = {listed({listed({Value(l_49091), Value(0.0)}), listed({Value(r4_49092), Value(0.0)})}), TX(1867), Value(0.014)}; invoke(t93537, NM(117), SITE(60160), t93538, uint32_t(3)); }); });
{ double a2_49108 = ((std::floor((l_49091 / 1.5)) * 1.5) + 0.4);
for (; (a2_49108 < r4_49092); (void)(a2_49108 = (a2_49108 + 1.5))) {
(void)({ const Value t93540 = p2_49103; ({ const Value t93541[] = {Value(a2_49108), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t93540, NM(61), SITE(60161), t93541, uint32_t(6)); }); });
} }
double f3_49105 = Jmod((num(t_49086) * 0.9), 1.0);
{ double a2_49109 = (std::floor((l_49091 / 0.8)) * 0.8); double n3_49110 = 0.0;
for (; (a2_49109 < r4_49092); (void)(a2_49109 = (a2_49109 + 0.8)), (n3_49110 = (n3_49110 + 1.0))) {
{
double u_49111 = Jmod((f3_49105 + (n3_49110 * 0.37)), 1.0);
(void)({ const Value t93543 = p2_49103; ({ const Value t93544[] = {listed({listed({Value((a2_49109 + 0.3)), Value(((-0.14) - (u_49111 * 0.1)))}), listed({Value((a2_49109 + 0.3)), Value(((-0.2) - (u_49111 * 0.1)))})}), glue({TX(4802), Value((0.28 * std::sin((u_49111 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t93543, NM(117), SITE(60162), t93544, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 182656
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const double R6_49173 = num(c.fn->held_()[0]);  Value p2_49187 = c[0]; 
return ({ const Value t93685[] = {p2_49187, made(SHAPE(1124), {Value(R6_49173), null, Value(1.0)})}; call(G.hub_2441, undefined, t93685, uint32_t(2)); });
}
// function 182800
Value w6613(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49328 = c[0]; 
return ({ const Value t93910[] = {p2_49328}; call(G.silencer_2453, undefined, t93910, uint32_t(1)); });
}
// weeks3 183668
Value f6658(Value room9_49493, Value q2_49494) { Globals& G = *now_; 
Value w_49495 = ({ const Value t94191 = get(q2_49494, NM(2136), SITE(60515)); truthy(t94191) ? t94191 : Value(1.0); }); Value s2_49496 = ({ const Value t94192 = get(q2_49494, NM(1463), SITE(60516)); truthy(t94192) ? t94192 : w_49495; }); Value L5_49497 = ({ const Value t94193[] = {Value(((num(w_49495) - 1.0) / 19.0))}; call(G.clamp55_6323, undefined, t94193, uint32_t(1)); });
if (truthy(element(G.OWN9_6281, room9_49493))) {
return ({ const Value t94199 = ({ Value t94195; t94195 = ({ const Value t94196 = element(G.OWN9_6281, room9_49493); const Value t94197 = get(t94196, NM(2192), SITE(60517)); if (t94197.none()) goto L94194; ({ const Value t94198[] = {q2_49494, s2_49496, L5_49497}; call(t94197, t94196, t94198, uint32_t(3)); }); }); L94194: t94195; }); truthy(t94199) ? t94199 : Value(object()); });
}
if (equal(room9_49493, TX(3159))) {
return made(SHAPE(1152), {Value(Jmod(num(add(({ const Value t94200[] = {w_49495}; call(G.monthOf_5700, undefined, t94200, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_49496), 9.0)), ({ Value t94201 = listed({TX(4146), TX(4840), TX(4841), TX(4842), TX(4843)}); element(t94201, Jmod(num(s2_49496), 5.0)); }), Value((((3.0 - Jmod(num(s2_49496), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_49496), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t94202[] = {Value((num(s2_49496) / 14.0))}; call(G.clamp55_6323, undefined, t94202, uint32_t(1)); })}), ((Jmod(num(s2_49496), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_49496), 6.0) == 3.0) ? TX(3021) : Value(true))), Value((Jmod(num(s2_49496), 6.0) == 4.0)), Value((Jmod(num(s2_49496), 4.0) == 3.0)), ((Jmod(num(s2_49496), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_49496), 40.0) < 6.0) ? made(SHAPE(1153), {Value(0.0), Value(1.0)}) : made(SHAPE(1154), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_49496), 20.0) == 19.0) ? TX(4127) : TX(4844))});
}
return made(SHAPE(1155), {Value((7.0 + std::floor((num(s2_49496) * 1.6)))), ({ const Value t94203[] = {add(Value(0.05), L5_49497)}; call(G.clamp55_6323, undefined, t94203, uint32_t(1)); }), ({ const Value t94204[] = {Value((0.15 + (num(L5_49497) * 0.85)))}; call(G.clamp55_6323, undefined, t94204, uint32_t(1)); })});
}
// function 185261
Value w6684(const Call& c) { (void)c;     Value q2_49641 = c[0]; 
return element(q2_49641, 1.0);
}
// add11 187657
Value f6774(Value m3_50006, Value k_50007, Value P15_49983, Box* t_49999) { 
(void)({ const Value t95115 = get(P15_49983, NM(754), SITE(61241)); ({ const Value t95116[] = {listed({t_49999->v, m3_50006})}; invoke(t95115, NM(2), SITE(61242), t95116, uint32_t(1)); }); });
(void)({ const Value t95117 = get(P15_49983, NM(2358), SITE(61243)); ({ const Value t95118[] = {listed({t_49999->v, k_50007, Value((equal(k_50007, TX(1409)) ? 0.0 : (equal(k_50007, TX(1124)) ? (-5.0) : 4.0))), Value((equal(k_50007, TX(1124)) ? 0.5 : 0.75))})}; invoke(t95117, NM(2), SITE(61244), t95118, uint32_t(1)); }); });
return undefined;
}
// keepWear 194626
Value f6829() { Globals& G = *now_; 
Value t_50223 = get(G.host4_6791, NM(219), SITE(61743));
if (truthy(({ const Value t95714 = ({ const Value t95711 = ({ const Value t95709 = ({ const Value t95707 = ({ const Value t95706 = get(G.S43_6810, NM(654), SITE(61744)); truthy(t95706) ? t95706 : get(G.tour_7129, NM(2540), SITE(61745)); }); truthy(t95707) ? t95707 : Value(!equal(get(get(G.S43_6810, NM(2548), SITE(61746)), NM(2549), SITE(61747)), Value(2.0))); }); truthy(t95709) ? t95709 : Value(({ Value t95708 = get(G.S43_6810, NM(2542), SITE(61748)); equal(t95708, ({ 0.0; undefined; })); })); }); truthy(t95711) ? t95711 : Value(({ Value t95710 = get(t_50223, NM(2001), SITE(61749)); equal(t95710, ({ 0.0; undefined; })); })); }); truthy(t95714) ? t95714 : Value((({ Value t95713 = ({ const Value t95712 = global(NM(218), SITE(61750)); invoke(t95712, NM(219), SITE(61751), nullptr, uint32_t(0)); }); (num(t95713) - num(get(G.S43_6810, NM(2546), SITE(61752)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t95716 = get(G.S43_6810, NM(785), SITE(61757)); Value t95717 = get(G.S43_6810, NM(2542), SITE(61758)); ({ const Value t95715 = listed({Value(Jmax(0.0, num(get(t_50223, NM(2001), SITE(61753))))), Value(Jmax(0.0, num(get(t_50223, NM(2008), SITE(61754))))), get(t_50223, NM(1845), SITE(61755)), Value((less(get(t_50223, NM(2154), SITE(61756)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t95716, t95717, t95715); t95715; }); });
(void)({ const Value t95718 = G.store4_5170; ({ const Value t95719[] = {TX(5053), get(G.S43_6810, NM(785), SITE(61759))}; invoke(t95718, NM(76), SITE(61760), t95719, uint32_t(2)); }); });
return undefined;
}
Value w6829(const Call& c) { (void)c;  return Value(f6829()); }
// function 195169
Value w6849(const Call& c) { (void)c;     const Value t96049 = listOf(c[0]); Value q2_50302 = element(t96049, 0.0); Value n3_50303 = element(t96049, 1.0); Value k_50304 = c[1]; 
return glue({TX(5097), q2_50302, TX(5098), add(k_50304, Value(1.0)), TX(3104), add(k_50304, Value(2.0)), TX(2835), element(listed({TX(5099), TX(3557), TX(3062), TX(5100)}), q2_50302), TX(67), Value(double(i32(num(n3_50303)) | i32(0.0))), TX(66)});
}
// f3 197524
Value f6897(Value h4_50430) { Globals& G = *now_; 
(void)({ Value t96796 = ({ const Value t96794[] = {TX(5066)}; call(G.__6783, undefined, t96794, uint32_t(1)); }); ({ const Value t96795 = ({ const Value t96787[] = {h4_50430, made(SHAPE(1243), {f6895(h4_50430), ({ const Value t96788[] = {get(get(h4_50430, NM(1831), SITE(62948)), NM(80), SITE(62949))}; call(G.nextCourse_7160, undefined, t96788, uint32_t(1)); }), Value(!!truthy(get(h4_50430, NM(2085), SITE(62950)))), (truthy(get(h4_50430, NM(2609), SITE(62953))) ? ({ const Value t96789 = get(G.evening2_7047, NM(670), SITE(62951)); invoke(t96789, NM(219), SITE(62952), nullptr, uint32_t(0)); }) : null), ({ Value t96793 = (truthy(get(h4_50430, NM(2085), SITE(62957))) ? get(({ Value t96790 = G.LEVELS3_4808; element(t96790, get(G.S43_6810, NM(677), SITE(62954))); }), NM(91), SITE(62955)) : ({ const Value t96791[] = {get(G.S43_6810, NM(677), SITE(62956)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t96791, uint32_t(2)); })); add(t96793, (truthy(({ const Value t96792 = get(h4_50430, NM(1316), SITE(62958)); !truthy(t96792) ? t96792 : get(G.S43_6810, NM(677), SITE(62959)); })) ? TX(5202) : TX(2))); })})}; call(G.card2_8279, undefined, t96787, uint32_t(2)); }); set(t96796, NM(108), t96795, SITE(62960)); t96795; }); });
return undefined;
}
Value w6897(const Call& c) { (void)c; const Value h4_50430 = c.fn->held_()[0]; return Value(f6897(h4_50430)); }
// function 198060
Value w6905(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50462 = c.fn->held_()[0]; const Value used_50463 = c.fn->held_()[1];  const Value t96993 = listOf(c[0]); Value a2_50470 = element(t96993, 0.0); Value q2_50471 = element(t96993, 1.0); 
return listed({a2_50470, (isIn(a2_50470, own9_50462) ? element(own9_50462, a2_50470) : ({ const Value t96997 = ({ const Value t96995 = ({ const Value t96994[] = {q2_50471}; call(G.codes_5630, undefined, t96994, uint32_t(1)); }); ({ const Value t96996[] = {Value(function(w6906, "", 1, {used_50463}, 2))}; invoke(t96995, NM(70), SITE(63147), t96996, uint32_t(1)); }); }); invoke(t96997, NM(17), SITE(63148), nullptr, uint32_t(0)); }))});
}
// back 89
Value w6962(const Call& c) { (void)c; Value self = c.self;    Value kind3_50608 = c[0]; Value v_50609 = c[1]; 
const Value t98033 = listOf(element(get(self, NM(779), SITE(64316)), kind3_50608)); Value k_50610 = element(t98033, 0.0); Value t98034 = element(t98033, 2.0); if (t98034.undef()) t98034 = Value(0.0); Value p_50611 = t98034;
return Value(((num(v_50609) - num(p_50611)) / num(k_50610)));
}
// raced 752
Value w7041(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50849 = c[0]; Value t_50850 = c[1]; Value calm2_50851 = c[2]; Value all__50852 = c[3]; 
Value id_50853 = ({ Value t98725 = ({ Value t98722 = ({ Value t98719 = get(G.U_21, NM(1230), SITE(65005)); add(t98719, get(G.U_21, NM(126), SITE(65006))); }); add(t98722, ({ const Value t98720 = G.U_21; ({ const Value t98721[] = {TX(5297)}; invoke(t98720, NM(91), SITE(65007), t98721, uint32_t(1)); }); })); }); add(t98725, ({ const Value t98723 = G.U_21; ({ const Value t98724[] = {TX(2824)}; invoke(t98723, NM(91), SITE(65008), t98724, uint32_t(1)); }); })); });
if ((!equal(({ Value t98727; t98727 = ({ const Value t98728 = G.ran_93; if (t98728.none()) goto L98726; get(t98728, NM(1146), SITE(65009)); }); L98726: t98727; }), car3_50849) || !equal(get(G.ran_93, NM(80), SITE(65010)), id_50853))) {
{
Value all6_50857 = ({ const Value t98729[] = {car3_50849}; call(G.byKey_89, undefined, t98729, uint32_t(1)); });
(void)(G.ran_93 = made(SHAPE(1264), {car3_50849, id_50853, ({ const Value t98732 = ({ const Value t98730 = G.RUN_91; ({ const Value t98731[] = {Value(0.0), Value(4.0)}; invoke(t98730, NM(74), SITE(65011), t98731, uint32_t(2)); }); }); ({ const Value t98733[] = {Value(function(w7042, "", 1, {all6_50857}, 2))}; invoke(t98732, NM(16), SITE(65012), t98733, uint32_t(1)); }); })}));
}
}
Value dry6_50854 = ({ const Value t98734[] = {t_50850, car3_50849}; call(G.thirsty_92, undefined, t98734, uint32_t(2)); }); double n3_50855 = (equal(get(G.HUD_71, NM(474), SITE(65014)), Value(0.0)) ? 4.0 : (truthy(({ const bool t98735 = equal(get(G.HUD_71, NM(474), SITE(65013)), Value(1.0)); t98735 ? Value(t98735) : all__50852; })) ? 2.0 : 0.0)); Value shot3_50856 = ({ const Value t98738 = ({ const Value t98737 = ({ const Value t98736 = get(G.HUD_71, NM(2304), SITE(65015)); !truthy(t98736) ? t98736 : Value(less(get(G.HUD_71, NM(474), SITE(65016)), Value(0.0), 1)); }); !truthy(t98737) ? t98737 : Value(!truthy(get(G.HUD_71, NM(147), SITE(65017)))); }); !truthy(t98738) ? t98738 : Value(!truthy(all__50852)); });
return ({ Arr* t98739 = array(3); spread(t98739, ({ const Value t98742 = ({ const Value t98740 = get(G.ran_93, NM(207), SITE(65018)); ({ const Value t98741[] = {Value(0.0), Value(n3_50855)}; invoke(t98740, NM(74), SITE(65019), t98741, uint32_t(2)); }); }); ({ const Value t98743[] = {Value(function(w7043, "", 2, {shot3_50856, t_50850, calm2_50851}, 2))}; invoke(t98742, NM(16), SITE(65020), t98743, uint32_t(1)); }); })); spread(t98739, (truthy(({ const Value t98745 = shot3_50856; !truthy(t98745) ? t98745 : Value(!truthy(n3_50855)); })) ? listed({({ const Value t98744[] = {t_50850}; call(G.nitrous_84, undefined, t98744, uint32_t(1)); })}) : Value(array()))); spread(t98739, (truthy(({ const Value t98750 = ({ const bool t98749 = (n3_50855 == 4.0); t98749 ? Value(t98749) : dry6_50854; }); truthy(t98750) ? t98750 : get(G.HUD_71, NM(147), SITE(65025)); })) ? listed({listed({TX(5198), ({ const Value t98746[] = {get(t_50850, NM(2596), SITE(65021))}; call(G.litres_90, undefined, t98746, uint32_t(1)); }), ({ const Value t98747 = G.U_21; ({ const Value t98748[] = {TX(5324)}; invoke(t98747, NM(91), SITE(65022), t98748, uint32_t(1)); }); }), (truthy(dry6_50854) ? get(G.C_30, NM(32), SITE(65023)) : get(G.C_30, NM(39), SITE(65024))), TX(2902)})}) : Value(array()))); Value{t98739}; });
}
// function 1109
Value w7106(const Call& c) { (void)c;   const double dot4_51132 = num(c.fn->held_()[0]); const double minus_51133 = num(c.fn->held_()[1]); const double n3_51131 = num(c.fn->held_()[2]); const double fs_51126 = num(c.fn->held_()[3]); const Value cw_51122 = c.fn->held_()[4]; const Value x_51116 = c.fn->held_()[5];  const Value t99307 = listOf(c[0]); Value unit5_51134 = element(t99307, 2.0); Value dec_51135 = element(t99307, 3.0); Value top3_51136 = element(t99307, 4.0); Value t99308 = element(t99307, 7.0); if (t99308.undef()) t99308 = Value(0.0); Value low9_51137 = t99308; 

return Value(Jmin(fs_51126, ({ double t99312 = ((num(cw_51122) - num(get(({ const Value t99309 = x_51116; ({ const Value t99310[] = {unit5_51134}; invoke(t99309, NM(28), SITE(65550), t99310, uint32_t(1)); }); }), NM(29), SITE(65551)))) - 11.0); (t99312 / ({ Value t99311 = f7107(top3_51136, dec_51135, dot4_51132, minus_51133, n3_51131); Jmax(num(t99311), num(f7107(low9_51137, dec_51135, dot4_51132, minus_51133, n3_51131))); })); })));
}
// function 1767
Value w7191(const Call& c) { (void)c;   const Value p_51599 = c.fn->held_()[0];  Value n3_51603 = c[0]; Value i_51604 = c[1]; 
double x_51605 = ((-99.0) + (num(i_51604) * 66.0));
(void)({ const Value t100290 = p_51599; ({ const Value t100291[] = {Value((x_51605 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(685), TX(5622)}; invoke(t100290, NM(488), SITE(66282), t100291, uint32_t(7)); }); });
(void)({ const Value t100292 = p_51599; ({ const Value t100293[] = {n3_51603, Value(x_51605), Value(66.0), Value(7.0), TX(5629), made(SHAPE(1311), {Value(5.6), Value(44.0)})}; invoke(t100292, NM(440), SITE(66283), t100293, uint32_t(6)); }); });
{ double k_51606 = 0.0;
for (; (k_51606 <= 5.0); (k_51606 = (k_51606 + 1.0))) {
(void)({ const Value t100295 = p_51599; ({ const Value t100296[] = {((less(i_51604, Value(3.0), 0) && (k_51606 > 3.0)) ? TX(5624) : TX(5625)), Value(1.3), Value(((x_51605 - 20.0) + (k_51606 * 8.0))), Value(81.0), Value(((x_51605 - 20.0) + (k_51606 * 8.0))), Value((truthy(Jmod(k_51606, 5.0)) ? 77.5 : 75.0))}; invoke(t100295, NM(49), SITE(66284), t100296, uint32_t(6)); }); });
} }
return undefined;
}
// function 3387
Value w7321(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52533 = c.fn->held_()[1]; const Value W9_52536 = c.fn->held_()[2]; const Value dim15_52538 = c.fn->held_()[3];  const Value t102723 = listOf(c[0]); Value X_52548 = element(t102723, 0.0); Value y_52549 = element(t102723, 1.0); Value i_52550 = c[1]; 
{ double k_52551 = 0.0;
for (; (k_52551 <= 4.0); (k_52551 = (k_52551 + 1.0))) {
{
Value w_52552 = ({ const Value t102725[] = {Value(((-52.0) + (k_52551 * 26.0)))}; call(clk2_51402, undefined, t102725, uint32_t(1)); }); double c2_52553 = std::cos(num(w_52552)); double s2_52554 = std::sin(num(w_52552));
(void)({ const Value t102726 = p_52533; ({ const Value t102727[] = {((truthy(i_52550) ? (k_52551 == 0.0) : (k_52551 == 4.0)) ? TX(6081) : W9_52536), Value((truthy(Jmod(k_52551, 2.0)) ? 1.0 : 2.0)), add(X_52548, Value((c2_52553 * 24.0))), add(add(y_52549, Value(5.0)), Value((s2_52554 * 24.0))), add(X_52548, Value((c2_52553 * 18.5))), add(add(y_52549, Value(5.0)), Value((s2_52554 * 18.5)))}; invoke(t102726, NM(49), SITE(67685), t102727, uint32_t(6)); }); });
}
} }
(void)({ const Value t102728 = p_52533; ({ const Value t102729[] = {(truthy(i_52550) ? TX(5491) : TX(5494)), X_52548, add(y_52549, Value(17.0)), Value(6.0), dim15_52538}; invoke(t102728, NM(440), SITE(67686), t102729, uint32_t(5)); }); });
return undefined;
}
// V 6055
Value w7525(const Call& c) { Globals& G = *now_; (void)c;     Value D11_53729 = c[0]; 
double top3_53730 = ({ Value t105711 = ({ const Value t105710 = get(get(D11_53729, NM(1146), SITE(69589)), NM(2536), SITE(69590)); truthy(t105710) ? t105710 : Value(256.0); }); (num(t105711) * num(get(G.U_21, NM(152), SITE(69591)))); }); double st6_53731 = ((top3_53730 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1368), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_53730 / st6_53731)) * st6_53731)), Value(st6_53731), Value(1.0), Value(1000000000.0)});
}
// live 6376
Value w7558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53875 = c[0]; Value S44_53876 = c[1]; Value D11_53877 = c[2]; Value v_53878 = c[3]; 
(void)({ const Value t106180 = p_53875; ({ const Value t106181[] = {get(v_53878, NM(1119), SITE(69893)), Value(78.0), Value(30.5), Value(13.0), TX(6556), ({ Obj* t106182 = object(2); copyInto(t106182, G.SANS_166); t106182->put(NM(1961), Value(37.0)); Value{t106182}; })}; invoke(t106180, NM(2747), SITE(69894), t106181, uint32_t(6)); }); });
(void)({ const Value t106183 = p_53875; ({ const Value t106184[] = {get(v_53878, NM(2755), SITE(69895)), Value(78.0), Value(48.0), Value(7.6), TX(6558), made(SHAPE(1301), {Value(30.0)})}; invoke(t106183, NM(39), SITE(69896), t106184, uint32_t(6)); }); });
(void)({ const Value t106185 = p_53875; ({ const Value t106186[] = {get(v_53878, NM(38), SITE(69897)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t106187 = v_53878; ({ const Value t106188[] = {TX(6556), TX(6560)}; invoke(t106187, NM(190), SITE(69898), t106188, uint32_t(2)); }); }), ({ Obj* t106189 = object(2); copyInto(t106189, G.SANS_166); t106189->put(NM(1961), Value(24.0)); Value{t106189}; })}; invoke(t106185, NM(2747), SITE(69899), t106186, uint32_t(6)); }); });
(void)({ const Value t106190 = p_53875; ({ const Value t106191[] = {Value(78.0), Value(0.0), ({ const Value t106192 = p_53875; ({ const Value t106193[] = {get(self, NM(806), SITE(69900)), Value(({ Value t106194 = get(v_53878, NM(1992), SITE(69901)); (num(t106194) * num(get(G.U_21, NM(152), SITE(69902)))); }))}; invoke(t106192, NM(1510), SITE(69903), t106193, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t106190, NM(1520), SITE(69904), t106191, uint32_t(8)); }); });
(void)({ const Value t106195 = p_53875; ({ const Value t106196[] = {Value(78.0), Value(0.0), Value(11.0), TX(5578)}; invoke(t106195, NM(349), SITE(69905), t106196, uint32_t(4)); }); });
(void)({ const Value t106197 = p_53875; ({ const Value t106198[] = {Value((-78.0)), Value(0.0), ({ const Value t106199 = p_53875; ({ const Value t106200[] = {S44_53876, get(v_53878, NM(0), SITE(69906))}; invoke(t106199, NM(1510), SITE(69907), t106200, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t106197, NM(1520), SITE(69908), t106198, uint32_t(8)); }); });
(void)({ const Value t106201 = p_53875; ({ const Value t106202[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5578)}; invoke(t106201, NM(349), SITE(69909), t106202, uint32_t(4)); }); });
return undefined;
}
// cell 6723
Value w7604(const Call& c) { (void)c; Value self = c.self;    Value p_54047 = c[0]; Value f3_54048 = c[1]; Value c2_54049 = c[2]; 
(void)({ const Value t106697 = p_54047; ({ const Value t106698[] = {Value((num(({ const Value t106699 = self; ({ const Value t106700[] = {f3_54048}; invoke(t106699, NM(481), SITE(70241), t106700, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_54049}; invoke(t106697, NM(120), SITE(70242), t106698, uint32_t(5)); }); });
return undefined;
}
// function 8023
Value w7745(const Call& c) { (void)c;     Value c3_54709 = c[0]; 
return Value(equal(get(c3_54709, NM(152), SITE(71686)), TX(54)));
}
// function 8195
Value w7768(const Call& c) { (void)c;   const Value g_54811 = c.fn->held_()[0]; const Value ink2_54790 = c.fn->held_()[1]; const Value tone3_54782 = c.fn->held_()[2]; const Value glow4_54783 = c.fn->held_()[3];  const Value t108450 = listOf(c[0]); Value a2_54812 = element(t108450, 0.0); Value q2_54813 = element(t108450, 1.0); 
return ({ const Value t108451 = g_54811; ({ const Value t108452[] = {a2_54812, f7766(q2_54813, undefined, undefined, tone3_54782, glow4_54783)}; invoke(t108451, NM(45), SITE(71963), t108452, uint32_t(2)); }); });
}
// function 8799
Value w7841(const Call& c) { (void)c;   const Value b_55153 = c.fn->held_()[0]; const Value a2_55155 = c.fn->held_()[1]; const Value i_55154 = c.fn->held_()[2];  Value v_55156 = c[0]; 
return Value((less(v_55156, b_55153, 2) && less(v_55156, ({ const Value t109410 = element(a2_55155, (num(i_55154) - 1.0)); truthy(t109410) ? t109410 : Value(0.0); }), 1)));
}
// bush3 10067
Value f7940(double X_55672, double z_55673, double W9_55674, double H7_55675, Value col_55676, double k_55677, Value f3_55624, Value dz_55625, double sm_55640, Value PX_55626, Value PY_55627, Value world_55628, Value q2_55638, Value box11_55634, Value right3_55635, Value open11_55641, Value c2_55623, Value css12_55631) { Globals& G = *now_; 
double m3_55678 = (num(f3_55624) / num(add(Value(z_55673), dz_55625))); double sx_55679 = (sm_55640 * m3_55678); double w_55680 = (W9_55674 * m3_55678); Value x_55681 = ({ const Value t110502[] = {Value(X_55672), Value(z_55673)}; call(PX_55626, undefined, t110502, uint32_t(2)); }); Value y_55682 = ({ const Value t110503[] = {({ const Value t110504 = world_55628; ({ const Value t110505[] = {Value(X_55672)}; invoke(t110504, NM(42), SITE(73718), t110505, uint32_t(1)); }); }), Value(z_55673)}; call(PY_55627, undefined, t110503, uint32_t(2)); }); double a2_55683 = (((w_55680 / (w_55680 + sx_55679)) * num(q2_55638)) * k_55677);
if (((({ Value t110506 = add(add(x_55681, Value(w_55680)), Value(sx_55679)); less(t110506, get(box11_55634, NM(7), SITE(73719)), 0); }) || less(Value(((num(x_55681) - w_55680) - sx_55679)), right3_55635, 1)) || !truthy(({ const Value t110507[] = {Value(X_55672)}; call(open11_55641, undefined, t110507, uint32_t(1)); })))) {
return undefined;
}
double h4_55684 = (H7_55675 * m3_55678); double x02_55685 = (num(x_55681) - ((w_55680 + sx_55679) / 2.0)); Value x12_55686 = add(x_55681, Value(((w_55680 + sx_55679) / 2.0))); Value g_55687 = ({ const Value t110508 = c2_55623; ({ const Value t110509[] = {Value(x02_55685), Value(0.0), x12_55686, Value(0.0)}; invoke(t110508, NM(301), SITE(73720), t110509, uint32_t(4)); }); }); Value e_55688 = ({ const Value t110510[] = {Value((sx_55679 / (w_55680 + sx_55679))), Value(0.08), Value(0.5)}; call(G.clamp4_264, undefined, t110510, uint32_t(3)); });
(void)({ const Value t110511 = g_55687; ({ const Value t110512[] = {Value(0.0), ({ const Value t110513[] = {col_55676, Value(0.0)}; call(css12_55631, undefined, t110513, uint32_t(2)); })}; invoke(t110511, NM(45), SITE(73721), t110512, uint32_t(2)); }); });
(void)({ const Value t110514 = g_55687; ({ const Value t110515[] = {e_55688, ({ const Value t110516[] = {col_55676, Value(a2_55683)}; call(css12_55631, undefined, t110516, uint32_t(2)); })}; invoke(t110514, NM(45), SITE(73722), t110515, uint32_t(2)); }); });
(void)({ const Value t110517 = g_55687; ({ const Value t110518[] = {Value((1.0 - num(e_55688))), ({ const Value t110519[] = {col_55676, Value(a2_55683)}; call(css12_55631, undefined, t110519, uint32_t(2)); })}; invoke(t110517, NM(45), SITE(73723), t110518, uint32_t(2)); }); });
(void)({ const Value t110520 = g_55687; ({ const Value t110521[] = {Value(1.0), ({ const Value t110522[] = {col_55676, Value(0.0)}; call(css12_55631, undefined, t110522, uint32_t(2)); })}; invoke(t110520, NM(45), SITE(73724), t110521, uint32_t(2)); }); });
(void)({ const Value t110523 = g_55687; set(c2_55623, NM(27), t110523, SITE(73725)); t110523; });
(void)({ const Value t110524 = c2_55623; invoke(t110524, NM(119), SITE(73726), nullptr, uint32_t(0)); });
(void)({ const Value t110525 = c2_55623; ({ const Value t110526[] = {x_55681, y_55682, Value(((w_55680 + sx_55679) / 2.0)), Value(h4_55684), Value(0.0), Value(M_PI), Value(G.TAU5_316)}; invoke(t110525, NM(324), SITE(73727), t110526, uint32_t(7)); }); });
(void)({ const Value t110527 = c2_55623; invoke(t110527, NM(204), SITE(73728), nullptr, uint32_t(0)); });
return undefined;
}
// noon 10191
Value w7947(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_344;
}
// draw 10490
Value w7971(const Call& c) { (void)c;     Value x_55890 = c[0]; Value w_55891 = c[1]; Value h4_55892 = c[2]; Value r4_55893 = c[3]; 
(void)({ const Value t110853 = TX(6868); set(x_55890, NM(27), t110853, SITE(73961)); t110853; });
(void)({ const Value t110854 = x_55890; ({ const Value t110855[] = {Value(0.0), Value(0.0), w_55891, h4_55892}; invoke(t110854, NM(46), SITE(73962), t110855, uint32_t(4)); }); });
for (Walk t110856(listed({TX(6869), TX(6870), TX(6871)})); t110856.next();) { Value c2_55894 = t110856.now();
{ double i_55895 = 0.0;
for (; (i_55895 < 13.0); (i_55895 = (i_55895 + 1.0))) {
{
double X_55896 = (num(call(r4_55893, undefined, nullptr, uint32_t(0))) * num(w_55891)); double Y_55897 = (num(call(r4_55893, undefined, nullptr, uint32_t(0))) * num(h4_55892));
(void)({ const Value t110858 = c2_55894; set(x_55890, NM(27), t110858, SITE(73963)); t110858; });
(void)({ const Value t110859 = x_55890; invoke(t110859, NM(119), SITE(73964), nullptr, uint32_t(0)); });
{ double k_55898 = 0.0;
for (; (k_55898 <= 9.0); (k_55898 = (k_55898 + 1.0))) {
{
double a2_55899 = (k_55898 * 0.698); double R6_55900 = (num(h4_55892) * (0.1 + (0.16 * num(call(r4_55893, undefined, nullptr, uint32_t(0))))));
if (truthy(k_55898)) { (void)({ const Value t110861 = x_55890; ({ const Value t110862[] = {Value((X_55896 + ((std::cos((a2_55899 - 0.35)) * R6_55900) * 2.6))), Value((Y_55897 + ((std::sin((a2_55899 - 0.35)) * R6_55900) * 1.1))), Value((X_55896 + ((std::cos(a2_55899) * R6_55900) * 1.8))), Value((Y_55897 + ((std::sin(a2_55899) * R6_55900) * 0.8)))}; invoke(t110861, NM(327), SITE(73965), t110862, uint32_t(4)); }); });
 } else { (void)({ const Value t110863 = x_55890; ({ const Value t110864[] = {Value((X_55896 + (R6_55900 * 1.8))), Value(Y_55897)}; invoke(t110863, NM(326), SITE(73966), t110864, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t110865 = x_55890; invoke(t110865, NM(204), SITE(73967), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// nose 11906
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56456 = c[0]; 
(void)({ Value t112066 = ({ const Value t112065[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_444, undefined, t112065, uint32_t(4)); }); f97(P15_56456, t112066, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112067 = P15_56456; ({ const Value t112068[] = {({ const Value t112069[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov3_446, undefined, t112069, uint32_t(3)); }), Value(0.6), TX(152), Value(0.7)}; invoke(t112067, NM(128), SITE(74343), t112068, uint32_t(4)); }); });
(void)({ const Value t112070 = P15_56456; ({ const Value t112071[] = {TX(143), ({ const Value t112072[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_444, undefined, t112072, uint32_t(4)); })}; invoke(t112070, NM(133), SITE(74344), t112071, uint32_t(2)); }); });
Value d_56457 = ({ const Value t112073[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112073, uint32_t(7)); });
(void)({ const Value t112074[] = {P15_56456, d_56457, Value(52.0), Value(73.0)}; call(G.hole_470, undefined, t112074, uint32_t(4)); });
{ double x_56458 = 4.0;
for (; (x_56458 < 36.0); (void)(x_56458 = (x_56458 + 5.0))) {
(void)({ const Value t112076 = P15_56456; ({ const Value t112077[] = {glue({TX(89), Value(x_56458), TX(6976), Value((x_56458 + 1.6)), TX(6977)}), Value(0.7), TX(152), Value(0.55)}; invoke(t112076, NM(128), SITE(74345), t112077, uint32_t(4)); }); });
} }
(void)({ const Value t112078 = P15_56456; ({ const Value t112079[] = {d_56457, Value(1.3), TX(152), Value(0.9)}; invoke(t112078, NM(117), SITE(74346), t112079, uint32_t(4)); }); });
(void)({ const Value t112080 = P15_56456; ({ const Value t112081[] = {({ const Value t112082[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx3_445, undefined, t112082, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t112080, NM(116), SITE(74347), t112081, uint32_t(3)); }); });
(void)({ const Value t112083[] = {P15_56456, ({ const Value t112084[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_447, undefined, t112084, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole_470, undefined, t112083, uint32_t(4)); });
(void)({ const Value t112085 = P15_56456; ({ const Value t112086[] = {({ const Value t112087[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_444, undefined, t112087, uint32_t(4)); }), TX(70)}; invoke(t112085, NM(129), SITE(74348), t112086, uint32_t(2)); }); });
(void)f107(P15_56456, 72.0, 34.0, 3.8);
return undefined;
}
// nose 12192
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56519 = c[0]; 
Value d_56520 = ({ const Value t112315[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_447, undefined, t112315, uint32_t(7)); });
(void)({ const Value t112316 = P15_56519; ({ const Value t112317[] = {d_56520, TX(116)}; invoke(t112316, NM(116), SITE(74429), t112317, uint32_t(2)); }); });
(void)({ const Value t112318 = P15_56519; ({ const Value t112319[] = {d_56520, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t112318, NM(127), SITE(74430), t112319, uint32_t(4)); }); });
(void)({ const Value t112320[] = {P15_56519, ({ const Value t112321[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_447, undefined, t112321, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole_470, undefined, t112320, uint32_t(4)); });
for (Walk t112322(listed({Value(80.5), Value(89.5)})); t112322.next();) { Value y_56521 = t112322.now();
(void)({ const Value t112323 = P15_56519; ({ const Value t112324[] = {glue({TX(6989), y_56521, TX(6990), y_56521}), Value(2.0), TX(116), Value(0.9)}; invoke(t112323, NM(117), SITE(74431), t112324, uint32_t(4)); }); });
}
{ double x_56522 = 9.0;
for (; (x_56522 < 54.0); (void)(x_56522 = (x_56522 + 9.0))) {
(void)({ const Value t112326 = P15_56519; ({ const Value t112327[] = {glue({TX(89), Value(x_56522), TX(6919), Value(x_56522), TX(6991)}), Value(0.7), TX(129), Value(0.8)}; invoke(t112326, NM(128), SITE(74432), t112327, uint32_t(4)); }); });
} }
(void)({ Value t112329 = ({ const Value t112328[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx3_445, undefined, t112328, uint32_t(5)); }); f97(P15_56519, t112329, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112330 = P15_56519; ({ const Value t112331[] = {TX(143), ({ const Value t112332[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_444, undefined, t112332, uint32_t(6)); })}; invoke(t112330, NM(133), SITE(74433), t112331, uint32_t(2)); }); });
(void)({ const Value t112333 = P15_56519; ({ const Value t112334[] = {({ const Value t112335[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t112335, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t112333, NM(129), SITE(74434), t112334, uint32_t(3)); }); });
(void)({ const Value t112336 = P15_56519; ({ const Value t112337[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t112336, NM(136), SITE(74435), t112337, uint32_t(4)); }); });
return undefined;
}
// nose 12590
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56591 = c[0]; 
Value f3_56592 = ({ const Value t112815[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_444, undefined, t112815, uint32_t(6)); });
(void)({ const Value t112816 = P15_56591; ({ const Value t112817[] = {f3_56592}; invoke(t112816, NM(116), SITE(74562), t112817, uint32_t(1)); }); });
(void)({ const Value t112818 = P15_56591; ({ const Value t112819[] = {f3_56592, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.94), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112818, NM(127), SITE(74563), t112819, uint32_t(4)); }); });
(void)({ const Value t112820 = P15_56591; ({ const Value t112821[] = {f3_56592, Value(0.7), TX(123), Value(0.7)}; invoke(t112820, NM(117), SITE(74564), t112821, uint32_t(4)); }); });
(void)({ const Value t112822 = P15_56591; ({ const Value t112823[] = {({ const Value t112824[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112824, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112822, NM(127), SITE(74565), t112823, uint32_t(4)); }); });
(void)({ const Value t112825 = P15_56591; ({ const Value t112826[] = {({ const Value t112827[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112827, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112825, NM(117), SITE(74566), t112826, uint32_t(4)); }); });
(void)f115(P15_56591, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t112828 = P15_56591; ({ const Value t112829[] = {TX(7019), Value(1.4), TX(70), Value(0.9)}; invoke(t112828, NM(117), SITE(74567), t112829, uint32_t(4)); }); });
Value g_56593 = ({ const Value t112830[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t112830, uint32_t(5)); });
(void)({ const Value t112831[] = {P15_56591, g_56593, Value(72.0), Value(108.0)}; call(G.hole_470, undefined, t112831, uint32_t(4)); });
(void)({ const Value t112832[] = {P15_56591, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(129), Value(0.8), Value(1.5)}; call(G.slats_469, undefined, t112832, uint32_t(9)); });
(void)({ const Value t112833 = P15_56591; ({ const Value t112834[] = {g_56593, Value(1.2), TX(119), Value(0.9)}; invoke(t112833, NM(117), SITE(74568), t112834, uint32_t(4)); }); });
(void)f96(P15_56591, TX(117), Value(57.0), 92.0, 9.4, TX(119), undefined);
(void)({ const Value t112835[] = {P15_56591, Value(77.0), Value(4.0), listed({listed({TX(143), Value(99.0)})})}; call(G.discs_507, undefined, t112835, uint32_t(4)); });
(void)({ const Value t112836 = P15_56591; ({ const Value t112837[] = {TX(7020), ({ const Value t112838[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov3_446, undefined, t112838, uint32_t(3)); })}; invoke(t112836, NM(133), SITE(74569), t112837, uint32_t(2)); }); });
(void)({ const Value t112839 = P15_56591; ({ const Value t112840[] = {({ const Value t112841[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112841, uint32_t(5)); }), TX(119)}; invoke(t112839, NM(116), SITE(74570), t112840, uint32_t(2)); }); });
(void)({ const Value t112842 = P15_56591; ({ const Value t112843[] = {({ const Value t112844[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112844, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112842, NM(127), SITE(74571), t112843, uint32_t(4)); }); });
(void)({ const Value t112845 = P15_56591; ({ const Value t112846[] = {TX(7021), Value(3.2), TX(119), Value(1.0)}; invoke(t112845, NM(117), SITE(74572), t112846, uint32_t(4)); }); });
(void)({ const Value t112847 = P15_56591; ({ const Value t112848[] = {({ const Value t112849[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t112849, uint32_t(5)); }), TX(128), Value(0.7)}; invoke(t112847, NM(116), SITE(74573), t112848, uint32_t(3)); }); });
(void)({ const Value t112850 = P15_56591; ({ const Value t112851[] = {TX(7022), Value(3.0), TX(129), Value(0.7)}; invoke(t112850, NM(117), SITE(74574), t112851, uint32_t(4)); }); });
(void)({ const Value t112852[] = {P15_56591, Value(75.0), TX(121)}; call(G.plate_7287, undefined, t112852, uint32_t(3)); });
(void)({ const Value t112853 = P15_56591; ({ const Value t112854[] = {({ const Value t112855[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx3_445, undefined, t112855, uint32_t(5)); }), TX(119)}; invoke(t112853, NM(116), SITE(74575), t112854, uint32_t(2)); }); });
(void)({ const Value t112856 = P15_56591; ({ const Value t112857[] = {({ const Value t112858[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t112858, uint32_t(5)); }), TX(119)}; invoke(t112856, NM(116), SITE(74576), t112857, uint32_t(2)); }); });
(void)({ const Value t112859[] = {P15_56591, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119)}; call(G.ears_461, undefined, t112859, uint32_t(6)); });
(void)({ const Value t112860 = P15_56591; ({ const Value t112861[] = {({ const Value t112862[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx3_445, undefined, t112862, uint32_t(5)); }), TX(119)}; invoke(t112860, NM(129), SITE(74577), t112861, uint32_t(2)); }); });
(void)({ const Value t112863 = P15_56591; ({ const Value t112864[] = {({ const Value t112865[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx3_445, undefined, t112865, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t112863, NM(129), SITE(74578), t112864, uint32_t(3)); }); });
return undefined;
}
// nose 13322
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56699 = c[0]; 
(void)({ Value t113687 = ({ const Value t113686[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_444, undefined, t113686, uint32_t(4)); }); f97(P15_56699, t113687, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t113688 = P15_56699; ({ const Value t113689[] = {TX(143), ({ const Value t113690[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx3_445, undefined, t113690, uint32_t(5)); })}; invoke(t113688, NM(133), SITE(74809), t113689, uint32_t(2)); }); });
(void)({ const Value t113691 = P15_56699; ({ const Value t113692[] = {({ const Value t113693[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113693, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113691, NM(117), SITE(74810), t113692, uint32_t(4)); }); });
(void)({ const Value t113694[] = {P15_56699, ({ const Value t113695[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx3_445, undefined, t113695, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole_470, undefined, t113694, uint32_t(4)); });
(void)({ const Value t113696[] = {P15_56699, Value(38.0)}; call(G.keip_516, undefined, t113696, uint32_t(2)); });
return undefined;
}
// nose 14121
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56837 = c[0]; 
(void)({ const Value t114375 = P15_56837; ({ const Value t114376[] = {({ const Value t114377[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx3_445, undefined, t114377, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114375, NM(116), SITE(75013), t114376, uint32_t(3)); }); });
(void)f130(P15_56837, made(SHAPE(1430), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(129)}), Value(function(w8292, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t114378[] = {P15_56837, Value(53.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t114378, uint32_t(5)); });
(void)({ const Value t114379[] = {P15_56837, Value(86.0), Value(278.0), TX(149)}; call(G.tops_524, undefined, t114379, uint32_t(4)); });
return undefined;
}
// nose 14244
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56865 = c[0]; 
(void)f130(P15_56865, made(SHAPE(1433), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(116), listed({Value(92.0), Value(118.0), TX(116)}), Value(function(w8301, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_56866 = ({ const Value t114509[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_444, undefined, t114509, uint32_t(8)); });
(void)({ const Value t114510 = P15_56865; ({ const Value t114511[] = {b_56866, TX(116)}; invoke(t114510, NM(116), SITE(75059), t114511, uint32_t(2)); }); });
(void)({ const Value t114512 = P15_56865; ({ const Value t114513[] = {b_56866, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.25), TX(92), Value(0.35)}), listed({Value(0.42), TX(70), Value(0.3)}), listed({Value(0.7), TX(92), Value(0.45)}), listed({Value(0.85), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t114512, NM(127), SITE(75060), t114513, uint32_t(4)); }); });
(void)({ const Value t114514 = P15_56865; ({ const Value t114515[] = {b_56866, Value(0.9), TX(70), Value(0.6)}; invoke(t114514, NM(117), SITE(75061), t114515, uint32_t(4)); }); });
for (Walk t114516(listed({Value(44.0), Value(70.0)})); t114516.next();) { Value y_56869 = t114516.now();
(void)({ const Value t114517 = P15_56865; ({ const Value t114518[] = {glue({TX(7121), y_56869, TX(7122), y_56869}), Value(0.9), TX(70), Value(0.4)}; invoke(t114517, NM(117), SITE(75062), t114518, uint32_t(4)); }); });
}
{ double x_56870 = 12.0;
for (; (x_56870 < 130.0); (void)(x_56870 = (x_56870 + 20.0))) {
(void)({ const Value t114520 = P15_56865; ({ const Value t114521[] = {({ const Value t114522[] = {Value(x_56870), Value(80.0), Value(3.6)}; call(G.ov3_446, undefined, t114522, uint32_t(3)); }), TX(149)}; invoke(t114520, NM(129), SITE(75063), t114521, uint32_t(2)); }); });
} }
(void)({ const Value t114523 = P15_56865; ({ const Value t114524[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t114523, NM(136), SITE(75064), t114524, uint32_t(4)); }); });
(void)({ const Value t114525 = P15_56865; ({ const Value t114526[] = {({ const Value t114527[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx3_445, undefined, t114527, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114525, NM(116), SITE(75065), t114526, uint32_t(2)); }); });
{ double x_56871 = 9.0;
for (; (x_56871 < 120.0); (void)(x_56871 = (x_56871 + 18.0))) {
(void)({ const Value t114529 = P15_56865; ({ const Value t114530[] = {({ const Value t114531[] = {Value(x_56871), Value(312.0), Value(3.0)}; call(G.ov3_446, undefined, t114531, uint32_t(3)); }), TX(149)}; invoke(t114529, NM(129), SITE(75066), t114530, uint32_t(2)); }); });
} }
(void)({ const Value t114532 = P15_56865; ({ const Value t114533[] = {({ const Value t114534[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114534, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t114532, NM(116), SITE(75067), t114533, uint32_t(2)); }); });
(void)({ const Value t114535 = P15_56865; ({ const Value t114536[] = {({ const Value t114537[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114537, uint32_t(5)); }), Value(2.0), TX(116), Value(0.9)}; invoke(t114535, NM(117), SITE(75068), t114536, uint32_t(4)); }); });
(void)({ const Value t114538 = P15_56865; ({ const Value t114539[] = {({ const Value t114540[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov3_446, undefined, t114540, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114538, NM(116), SITE(75069), t114539, uint32_t(2)); }); });
for (Walk t114541(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t114541.next();) { const Value t114542 = listOf(t114541.now()); Value x_56872 = element(t114542, 0.0); Value y_56873 = element(t114542, 1.0);
(void)({ const Value t114543 = P15_56865; ({ const Value t114544[] = {glue({TX(89), Value((num(x_56872) - 14.0)), TX(1), y_56873, TX(124), Value((num(x_56872) - 7.0)), TX(1), add(y_56873, Value(10.0)), TX(67), x_56872, TX(1), add(y_56873, Value(2.0)), TX(67), add(x_56872, Value(14.0)), TX(1), add(y_56873, Value(6.0))}), Value(2.4), TX(92), Value(0.8)}; invoke(t114543, NM(117), SITE(75070), t114544, uint32_t(4)); }); });
}
for (Walk t114545(listed({Value(92.0), Value(114.0)})); t114545.next();) { Value x_56874 = t114545.now();
{
(void)({ const Value t114546 = P15_56865; ({ const Value t114547[] = {({ const Value t114548[] = {x_56874, Value(348.0), Value(9.4)}; call(G.ov3_446, undefined, t114548, uint32_t(3)); }), TX(116)}; invoke(t114546, NM(129), SITE(75071), t114547, uint32_t(2)); }); });
(void)({ const Value t114549 = P15_56865; ({ const Value t114550[] = {({ const Value t114551[] = {x_56874, Value(348.0), Value(7.0)}; call(G.ov3_446, undefined, t114551, uint32_t(3)); }), TX(149)}; invoke(t114549, NM(129), SITE(75072), t114550, uint32_t(2)); }); });
}
}
(void)({ const Value t114552 = P15_56865; ({ const Value t114553[] = {TX(7123), Value(5.0), TX(116), Value(1.0)}; invoke(t114552, NM(128), SITE(75073), t114553, uint32_t(4)); }); });
return undefined;
}
// rubyOf 24004
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58245 = c[0]; Value b_58246 = c[1]; 
return ({ const Value t122068 = G.RUBY_713; const Value t122069 = add(q2_58245, b_58246); Value t122067 = element(t122068, t122069); if (t122067.none()) { t122067 = add(TX(1791), ({ const Value t122075 = ({ const Value t122073 = ({ Arr* t122070 = array(2); spread(t122070, ({ const Value t122071 = listed({q2_58245, b_58246}); ({ const Value t122072[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t122071, NM(16), SITE(77878), t122072, uint32_t(1)); }); })); t122070->push(Value(1.0)); const Value t122070r = call(G.ruby_390, undefined, t122070->a, uint32_t(t122070->n)); keep(t122070); t122070r; }); ({ const Value t122074[] = {Value(function(w8677, "", 1, {}, 2))}; invoke(t122073, NM(16), SITE(77879), t122074, uint32_t(1)); }); }); ({ const Value t122076[] = {TX(2)}; invoke(t122075, NM(17), SITE(77880), t122076, uint32_t(1)); }); })); put(t122068, t122069, t122067); } t122067; });
}
// function 24018
Value w8680(const Call& c) { (void)c;     Value a2_58259 = c[0]; Value b2_58260 = c[1]; 
return add(a2_58259, element(b2_58260, 0.0));
}
// function 27530
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value t_58865 = c[0]; 
Value w_58866 = ({ const Value t126389 = ({ const Value t126388 = t_58865; invoke(t126388, NM(328), SITE(79363), nullptr, uint32_t(0)); }); ({ const Value t126390[] = {regex(TX(8893), "")}; invoke(t126389, NM(20), SITE(79364), t126390, uint32_t(1)); }); }); bool one11_58867 = equal(element(w_58866, 0.0), TX(2595));
if (one11_58867) {
(void)({ const Value t126391 = w_58866; invoke(t126391, NM(224), SITE(79365), nullptr, uint32_t(0)); });
}
if (equal(element(w_58866, 0.0), TX(273))) {
return made(SHAPE(1467), {({ const Value t126392[] = {element(w_58866, 1.0)}; call(G.three_798, undefined, t126392, uint32_t(1)); }), ({ const Value t126393[] = {element(w_58866, 2.0)}; call(G.three_798, undefined, t126393, uint32_t(1)); }), element(w_58866, 3.0)});
}
if (equal(element(w_58866, 0.0), TX(1784))) {
return made(SHAPE(1468), {({ const Value t126394[] = {element(w_58866, 1.0)}; call(G.three_798, undefined, t126394, uint32_t(1)); }), ({ const Value t126395[] = {element(w_58866, 2.0)}; call(G.three_798, undefined, t126395, uint32_t(1)); }), Value(num(element(w_58866, 3.0))), element(w_58866, 4.0)});
}
return made(SHAPE(1469), {Value(one11_58867), (equal(element(w_58866, 0.0), TX(4716)) ? TX(8894) : element(w_58866, 0.0)), Value(num(element(w_58866, 1.0))), ({ const Value t126398 = ({ const Value t126396 = w_58866; ({ const Value t126397[] = {Value(2.0)}; invoke(t126396, NM(74), SITE(79366), t126397, uint32_t(1)); }); }); ({ const Value t126399[] = {G.three_798}; invoke(t126398, NM(16), SITE(79367), t126399, uint32_t(1)); }); })});
}
// dash 30568
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59583 = c[0]; 
Value red_59584 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_59585 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t130928[] = {P15_59583, TX(9814), Value((-29.0)), Value((-23.4)), red_59584, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid2_849, undefined, t130928, uint32_t(6)); });
(void)({ const Value t130929 = P15_59583; ({ const Value t130930[] = {TX(9815), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_59585, Value(0.9)}), listed({Value(1.0), lo_59585, Value(0.25)})})}; invoke(t130929, NM(127), SITE(81116), t130930, uint32_t(4)); }); });
(void)({ const Value t130931 = P15_59583; ({ const Value t130932[] = {TX(9816), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t130931, NM(117), SITE(81117), t130932, uint32_t(4)); }); });
Value b_59586 = TX(9817);
(void)({ const Value t130933 = P15_59583; ({ const Value t130934[] = {b_59586, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t130933, NM(116), SITE(81118), t130934, uint32_t(2)); }); });
(void)({ const Value t130935 = P15_59583; ({ const Value t130936[] = {b_59586, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t130935, NM(127), SITE(81119), t130936, uint32_t(4)); }); });
(void)({ const Value t130937 = P15_59583; ({ const Value t130938[] = {b_59586, Value(0.5), TX(70), Value(0.9)}; invoke(t130937, NM(117), SITE(81120), t130938, uint32_t(4)); }); });

(void)f8968((-39.0), (-22.0), (-29.4), (-18.6), P15_59583);
(void)f8968((-39.0), (-22.0), (-40.4), (-29.8), P15_59583);
(void)f8968(17.0, 34.4, (-29.4), (-18.6), P15_59583);
(void)f8968(17.0, 35.4, (-40.4), (-29.8), P15_59583);
{ double i_59592 = 0.0;
for (; (i_59592 < 4.0); (i_59592 = (i_59592 + 1.0))) {
{
(void)({ const Value t130940 = P15_59583; ({ const Value t130941[] = {({ const Value t130942[] = {Value((19.0 + (i_59592 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_837, undefined, t130942, uint32_t(5)); }), TX(70)}; invoke(t130940, NM(116), SITE(81121), t130941, uint32_t(2)); }); });
(void)({ const Value t130943 = P15_59583; ({ const Value t130944[] = {({ const Value t130945[] = {Value((20.0 + (i_59592 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130945, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t130943, NM(116), SITE(81122), t130944, uint32_t(2)); }); });
}
} }
(void)({ const Value t130946[] = {P15_59583, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130946, uint32_t(6)); });
(void)({ const Value t130947[] = {P15_59583, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130947, uint32_t(6)); });
(void)({ const Value t130948 = P15_59583; ({ const Value t130949[] = {({ const Value t130950[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130950, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t130948, NM(116), SITE(81123), t130949, uint32_t(2)); }); });
(void)({ const Value t130951 = P15_59583; ({ const Value t130952[] = {({ const Value t130953[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130953, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t130951, NM(127), SITE(81124), t130952, uint32_t(4)); }); });
(void)({ const Value t130954[] = {P15_59583, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_846, undefined, t130954, uint32_t(6)); });
(void)({ const Value t130955[] = {P15_59583, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror2_850, undefined, t130955, uint32_t(5)); });
return undefined;
}
// draw 32019
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59986 = c[0]; 
(void)({ const Value t133300 = P15_59986; ({ const Value t133301[] = {({ const Value t133302[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t133302, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t133300, NM(117), SITE(82051), t133301, uint32_t(4)); }); });
(void)({ const Value t133303 = P15_59986; ({ const Value t133304[] = {({ const Value t133305[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_805, undefined, t133305, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t133303, NM(117), SITE(82052), t133304, uint32_t(4)); }); });
(void)({ const Value t133306 = P15_59986; ({ const Value t133307[] = {({ const Value t133308[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_805, undefined, t133308, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t133306, NM(117), SITE(82053), t133307, uint32_t(4)); }); });
{ double i_59987 = 0.0;
for (; (i_59987 < 44.0); (i_59987 = (i_59987 + 1.0))) {
{
double a2_59988 = (i_59987 * 0.1428); double r4_59989 = (18.3 + (Jmod(i_59987, 3.0) * 0.35));
(void)({ const Value t133310 = P15_59986; ({ const Value t133311[] = {glue({TX(89), ({ const Value t133312 = Value((r4_59989 * std::cos(a2_59988))); ({ const Value t133313[] = {Value(2.0)}; invoke(t133312, NM(437), SITE(82054), t133313, uint32_t(1)); }); }), TX(1), ({ const Value t133314 = Value((r4_59989 * std::sin(a2_59988))); ({ const Value t133315[] = {Value(2.0)}; invoke(t133314, NM(437), SITE(82055), t133315, uint32_t(1)); }); }), TX(69), ({ const Value t133316 = Value((r4_59989 * std::cos((a2_59988 + 0.1)))); ({ const Value t133317[] = {Value(2.0)}; invoke(t133316, NM(437), SITE(82056), t133317, uint32_t(1)); }); }), TX(1), ({ const Value t133318 = Value((r4_59989 * std::sin((a2_59988 + 0.1)))); ({ const Value t133319[] = {Value(2.0)}; invoke(t133318, NM(437), SITE(82057), t133319, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t133310, NM(117), SITE(82058), t133311, uint32_t(4)); }); });
}
} }
for (Walk t133320(listed({Value(8.0), Value(172.0), Value(270.0)})); t133320.next();) { Value a2_59990 = t133320.now();
{
double c2_59991 = std::cos(((num(a2_59990) * M_PI) / 180.0)); double s2_59992 = std::sin(((num(a2_59990) * M_PI) / 180.0)); Value S44_59994 = glue({TX(89), f9029(4.0, 3.4, c2_59991, s2_59992), TX(124), f9029(9.0, 2.0, c2_59991, s2_59992), TX(67), f9029(13.0, 1.9, c2_59991, s2_59992), TX(67), f9029(18.2, 2.8, c2_59991, s2_59992), TX(69), f9029(18.2, (-2.8), c2_59991, s2_59992), TX(124), f9029(13.0, (-1.9), c2_59991, s2_59992), TX(67), f9029(9.0, (-2.0), c2_59991, s2_59992), TX(67), f9029(4.0, (-3.4), c2_59991, s2_59992), TX(91)});
(void)({ const Value t133321 = P15_59986; ({ const Value t133322[] = {S44_59994, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t133321, NM(116), SITE(82059), t133322, uint32_t(2)); }); });
(void)({ const Value t133323 = P15_59986; ({ const Value t133324[] = {S44_59994, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t133323, NM(117), SITE(82060), t133324, uint32_t(4)); }); });
(void)({ const Value t133325 = P15_59986; ({ const Value t133326[] = {glue({TX(89), f9029(11.0, 0.8, c2_59991, s2_59992), TX(69), f9029(15.4, 0.9, c2_59991, s2_59992), TX(69), f9029(15.4, (-0.9), c2_59991, s2_59992), TX(69), f9029(11.0, (-0.8), c2_59991, s2_59992), TX(91)}), TX(70)}; invoke(t133325, NM(116), SITE(82061), t133326, uint32_t(2)); }); });
}
}
(void)({ const Value t133327 = P15_59986; ({ const Value t133328[] = {({ const Value t133329[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133329, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t133327, NM(116), SITE(82062), t133328, uint32_t(2)); }); });
(void)({ const Value t133330 = P15_59986; ({ const Value t133331[] = {({ const Value t133332[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133332, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t133330, NM(127), SITE(82063), t133331, uint32_t(4)); }); });
(void)({ const Value t133333 = P15_59986; ({ const Value t133334[] = {({ const Value t133335[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133335, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t133333, NM(117), SITE(82064), t133334, uint32_t(4)); }); });
(void)({ const Value t133336 = P15_59986; ({ const Value t133337[] = {({ const Value t133338[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_805, undefined, t133338, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t133336, NM(117), SITE(82065), t133337, uint32_t(4)); }); });
(void)({ const Value t133339 = P15_59986; ({ const Value t133340[] = {({ const Value t133341[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_805, undefined, t133341, uint32_t(3)); }), TX(152)}; invoke(t133339, NM(116), SITE(82066), t133340, uint32_t(2)); }); });
(void)({ const Value t133342 = P15_59986; ({ const Value t133343[] = {({ const Value t133344[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_805, undefined, t133344, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t133342, NM(116), SITE(82067), t133343, uint32_t(2)); }); });
return undefined;
}
// draw 33355
Value w9068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60349 = c[0]; 
Value c2_60350 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t135652[] = {P15_60349, Value(3.0), Value(24.0)}; call(G.stalks_751, undefined, t135652, uint32_t(3)); });
for (Walk t135653(listed({Value((-1.0)), Value(1.0)})); t135653.next();) { Value k_60352 = t135653.now();
{
(void)({ const Value t135654[] = {P15_60349, listed({listed({Value((num(k_60352) * 3.0)), Value(0.0)}), listed({Value((num(k_60352) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_60350}; call(G.spoke2_749, undefined, t135654, uint32_t(5)); });
(void)({ const Value t135655 = P15_60349; ({ const Value t135656[] = {glue({TX(89), Value((num(k_60352) * 7.0)), TX(10741), Value((num(k_60352) * 15.0)), TX(10742)}), Value(0.5), TX(92), Value(0.35)}; invoke(t135655, NM(117), SITE(82964), t135656, uint32_t(4)); }); });
}
}
(void)({ const Value t135657[] = {P15_60349, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_60350}; call(G.spoke2_749, undefined, t135657, uint32_t(5)); });
(void)({ const Value t135658[] = {P15_60349, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim_748, undefined, t135658, uint32_t(4)); });
Value h4_60351 = ({ const Value t135659[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov4_741, undefined, t135659, uint32_t(3)); });
(void)({ const Value t135660 = P15_60349; ({ const Value t135661[] = {h4_60351, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t135660, NM(127), SITE(82965), t135661, uint32_t(4)); }); });
(void)({ const Value t135662 = P15_60349; ({ const Value t135663[] = {({ const Value t135664[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135664, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t135662, NM(127), SITE(82966), t135663, uint32_t(4)); }); });
(void)({ const Value t135665 = P15_60349; ({ const Value t135666[] = {h4_60351, Value(0.35), TX(70), Value(0.7)}; invoke(t135665, NM(117), SITE(82967), t135666, uint32_t(4)); }); });
(void)({ const Value t135667 = P15_60349; ({ const Value t135668[] = {({ const Value t135669[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135669, uint32_t(3)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135667, NM(117), SITE(82968), t135668, uint32_t(4)); }); });
return undefined;
}
// front 33935
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60447 = c[0]; 
(void)({ const Value t136824 = P15_60447; ({ const Value t136825[] = {({ const Value t136826[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136826, uint32_t(4)); }), TX(70)}; invoke(t136824, NM(116), SITE(83362), t136825, uint32_t(2)); }); });
(void)({ const Value t136827 = P15_60447; ({ const Value t136828[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t136827, NM(150), SITE(83363), t136828, uint32_t(3)); }); });
(void)({ const Value t136829[] = {P15_60447, ({ const Value t136830[] = {G.E51f_905}; call(G.half_737, undefined, t136830, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint_744, undefined, t136829, uint32_t(6)); });
(void)({ const Value t136831[] = {P15_60447, ({ const Value t136832[] = {TX(10956)}; call(G.half_737, undefined, t136832, uint32_t(1)); }), ({ const Value t136833[] = {TX(10957)}; call(G.half_737, undefined, t136833, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane2_746, undefined, t136831, uint32_t(5)); });
(void)({ const Value t136834 = P15_60447; ({ const Value t136835[] = {({ const Value t136836[] = {TX(10958)}; call(G.run2_740, undefined, t136836, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136834, NM(117), SITE(83364), t136835, uint32_t(4)); }); });
(void)({ const Value t136837 = P15_60447; ({ const Value t136838[] = {({ const Value t136839[] = {TX(10959)}; call(G.half_737, undefined, t136839, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.3), TX(113), Value(0.12)}), listed({Value(0.75), TX(113), Value(0.34)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t136837, NM(127), SITE(83365), t136838, uint32_t(4)); }); });
(void)({ const Value t136840 = P15_60447; ({ const Value t136841[] = {({ const Value t136842[] = {TX(10960)}; call(G.run2_740, undefined, t136842, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t136840, NM(128), SITE(83366), t136841, uint32_t(4)); }); });
(void)({ const Value t136843 = P15_60447; ({ const Value t136844[] = {({ const Value t136845[] = {TX(10961)}; call(G.shut_739, undefined, t136845, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t136843, NM(135), SITE(83367), t136844, uint32_t(4)); }); });
(void)({ const Value t136846 = P15_60447; ({ const Value t136847[] = {({ const Value t136848[] = {TX(10962)}; call(G.shut_739, undefined, t136848, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136846, NM(135), SITE(83368), t136847, uint32_t(4)); }); });
{
Value d_60453 = ({ const Value t136849[] = {TX(10963)}; call(G.shut_739, undefined, t136849, uint32_t(1)); });
(void)({ const Value t136850 = P15_60447; ({ const Value t136851[] = {d_60453, TX(281)}; invoke(t136850, NM(129), SITE(83369), t136851, uint32_t(2)); }); });
(void)({ const Value t136852 = P15_60447; ({ const Value t136853[] = {({ const Value t136854[] = {TX(10964)}; call(G.shut_739, undefined, t136854, uint32_t(1)); }), TX(70)}; invoke(t136852, NM(129), SITE(83370), t136853, uint32_t(2)); }); });
(void)({ const Value t136855 = P15_60447; ({ const Value t136856[] = {d_60453, Value(0.35), TX(123), Value(0.7)}; invoke(t136855, NM(128), SITE(83371), t136856, uint32_t(4)); }); });
}
(void)({ const Value t136857 = P15_60447; ({ const Value t136858[] = {({ const Value t136859[] = {TX(10965)}; call(G.shut_739, undefined, t136859, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136857, NM(128), SITE(83372), t136858, uint32_t(4)); }); });
(void)({ const Value t136860 = P15_60447; ({ const Value t136861[] = {({ const Value t136862[] = {TX(10965)}; call(G.shut_739, undefined, t136862, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136860, NM(135), SITE(83373), t136861, uint32_t(4)); }); });
Value L5_60448 = ({ const Value t136863[] = {TX(10966)}; call(G.shut_739, undefined, t136863, uint32_t(1)); });
(void)({ const Value t136864 = P15_60447; ({ const Value t136865[] = {L5_60448, TX(70)}; invoke(t136864, NM(129), SITE(83374), t136865, uint32_t(2)); }); });
Value I2_60449 = ({ const Value t136866[] = {TX(10967)}; call(G.shut_739, undefined, t136866, uint32_t(1)); });
(void)({ const Value t136867 = P15_60447; ({ const Value t136868[] = {I2_60449, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t136867, NM(129), SITE(83375), t136868, uint32_t(2)); }); });
(void)({ const Value t136869 = P15_60447; ({ const Value t136870[] = {I2_60449, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t136869, NM(135), SITE(83376), t136870, uint32_t(4)); }); });
(void)({ const Value t136871 = P15_60447; ({ const Value t136872[] = {({ const Value t136873[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t136873, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136871, NM(129), SITE(83377), t136872, uint32_t(2)); }); });
(void)({ const Value t136874 = P15_60447; ({ const Value t136875[] = {TX(117), ({ const Value t136876[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box4_742, undefined, t136876, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136874, NM(133), SITE(83378), t136875, uint32_t(3)); }); });
(void)({ const Value t136877 = P15_60447; ({ const Value t136878[] = {TX(143), ({ const Value t136879[] = {TX(10968)}; call(G.shut_739, undefined, t136879, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t136877, NM(133), SITE(83379), t136878, uint32_t(3)); }); });
(void)({ const Value t136880 = P15_60447; ({ const Value t136881[] = {TX(7020), ({ const Value t136882[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box4_742, undefined, t136882, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t136880, NM(133), SITE(83380), t136881, uint32_t(3)); }); });
(void)({ const Value t136883 = P15_60447; ({ const Value t136884[] = {I2_60449, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136883, NM(135), SITE(83381), t136884, uint32_t(4)); }); });
(void)({ const Value t136885 = P15_60447; ({ const Value t136886[] = {L5_60448, Value(0.4), TX(123), Value(0.8)}; invoke(t136885, NM(128), SITE(83382), t136886, uint32_t(4)); }); });
(void)({ const Value t136887 = P15_60447; ({ const Value t136888[] = {({ const Value t136889[] = {TX(10969)}; call(G.arch_738, undefined, t136889, uint32_t(1)); }), Value(2.0), TX(70), Value(0.95)}; invoke(t136887, NM(117), SITE(83383), t136888, uint32_t(4)); }); });
(void)({ const Value t136890 = P15_60447; ({ const Value t136891[] = {({ const Value t136892[] = {TX(10970)}; call(G.half_737, undefined, t136892, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136890, NM(127), SITE(83384), t136891, uint32_t(4)); }); });
Value M7_60450 = ({ const Value t136893[] = {TX(10971)}; call(G.half_737, undefined, t136893, uint32_t(1)); });
(void)({ const Value t136894 = P15_60447; ({ const Value t136895[] = {M7_60450, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136894, NM(116), SITE(83385), t136895, uint32_t(2)); }); });
{ double y_60454 = 21.0; double q2_60455 = 0.0;
for (; (y_60454 < 28.6); (void)(y_60454 = (y_60454 + 1.5)), (q2_60455 = (q2_60455 + 1.0))) {
{ double x_60456 = (0.6 + (Jmod(q2_60455, 2.0) * 1.1));
for (; (x_60456 < 50.0); (void)(x_60456 = (x_60456 + 2.2))) {
(void)({ const Value t136898 = P15_60447; ({ const Value t136899[] = {({ const Value t136900[] = {Value(x_60456), Value(y_60454), Value(0.5), Value(0.35)}; call(G.ov4_741, undefined, t136900, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t136898, NM(129), SITE(83386), t136899, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136901 = P15_60447; ({ const Value t136902[] = {M7_60450, Value(0.5), TX(123), Value(0.8)}; invoke(t136901, NM(117), SITE(83387), t136902, uint32_t(4)); }); });
Value D11_60451 = ({ const Value t136903[] = {TX(10972)}; call(G.shut_739, undefined, t136903, uint32_t(1)); });
(void)({ const Value t136904 = P15_60447; ({ const Value t136905[] = {D11_60451, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136904, NM(129), SITE(83388), t136905, uint32_t(2)); }); });
{ double x_60457 = 72.4;
for (; (x_60457 < 86.0); (void)(x_60457 = (x_60457 + 2.0))) {
(void)({ const Value t136907 = P15_60447; ({ const Value t136908[] = {glue({TX(89), Value(x_60457), TX(10973)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t136907, NM(128), SITE(83389), t136908, uint32_t(4)); }); });
} }
(void)({ const Value t136909 = P15_60447; ({ const Value t136910[] = {D11_60451, Value(0.5), TX(123), Value(0.7)}; invoke(t136909, NM(128), SITE(83390), t136910, uint32_t(4)); }); });
Value lip_60452 = ({ const Value t136911[] = {TX(10974)}; call(G.half_737, undefined, t136911, uint32_t(1)); });
(void)({ const Value t136912 = P15_60447; ({ const Value t136913[] = {lip_60452, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t136912, NM(116), SITE(83391), t136913, uint32_t(2)); }); });
(void)({ const Value t136914 = P15_60447; ({ const Value t136915[] = {lip_60452, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t136914, NM(127), SITE(83392), t136915, uint32_t(4)); }); });
(void)({ const Value t136916 = P15_60447; ({ const Value t136917[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t136916, NM(136), SITE(83393), t136917, uint32_t(4)); }); });
return undefined;
}
// screws 34423
Value w9107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60558 = c[0]; Value l_60559 = c[1]; Value t137794 = c[2]; if (t137794.undef()) t137794 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_60560 = t137794; 
for (Walk t137795(l_60559); t137795.next();) { const Value t137796 = listOf(t137795.now()); Value x_60561 = element(t137796, 0.0); Value y_60562 = element(t137796, 1.0);
(void)({ const Value t137797 = P15_60558; ({ const Value t137798[] = {({ const Value t137799[] = {x_60561, y_60562, Value(0.45)}; call(G.ov4_741, undefined, t137799, uint32_t(3)); }), c2_60560}; invoke(t137797, NM(116), SITE(83685), t137798, uint32_t(2)); }); });
}
return undefined;
}
// T44 34440
Value w9112(const Call& c) { (void)c;     Value P15_60573 = c[0]; 
return ({ const Value t137824 = get(get(P15_60573, NM(171), SITE(83695)), NM(417), SITE(83696)); truthy(t137824) ? t137824 : (truthy(get(get(P15_60573, NM(171), SITE(83697)), NM(328), SITE(83698))) ? TX(165) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// constructor 35637
Value w9225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_61221 = c[0]; Value O2_61222 = c[1]; Value s2_61223 = c[2]; Value q2_61224 = c[3]; 
(void)({ const Value t139925 = P15_61221; set(self, NM(892), t139925, SITE(84283)); t139925; });
(void)({ const Value t139926 = O2_61222; set(self, NM(2900), t139926, SITE(84284)); t139926; });
(void)({ const Value t139927 = s2_61223; set(self, NM(103), t139927, SITE(84285)); t139927; });
(void)({ const Value t139928 = q2_61224; set(self, NM(779), t139928, SITE(84286)); t139928; });
const Value t139929 = listOf(get(q2_61224, NM(101), SITE(84287))); Value ue_61225 = element(t139929, 0.0); Value ve_61226 = element(t139929, 1.0); const Value t139930 = listOf(get(q2_61224, NM(191), SITE(84288))); Value uf_61227 = element(t139930, 0.0); Value vf_61228 = element(t139930, 1.0);
(void)({ const Value t139931 = ue_61225; set(self, NM(2901), t139931, SITE(84289)); t139931; });
(void)({ const Value t139933 = ({ const Value t139932 = get(q2_61224, NM(1580), SITE(84290)); truthy(t139932) ? t139932 : Value(84.0); }); set(self, NM(4), t139933, SITE(84291)); t139933; });
(void)({ const double t139935 = (({ double t139934 = G.F2_944; (t139934 * num(get(self, NM(4), SITE(84292)))); }) / num(ue_61225)); set(self, NM(522), Value(t139935), SITE(84293)); t139935; });
(void)({ const Value t139937 = listed({listed({uf_61227, vf_61228}), listed({ue_61225, ve_61226}), listed({({ const Value t139936 = get(q2_61224, NM(452), SITE(84294)); truthy(t139936) ? t139936 : Value(88.0); }), get(q2_61224, NM(138), SITE(84295))})}); set(self, NM(49), t139937, SITE(84296)); t139937; });
(void)({ const double t139940 = ({ Value t139939 = get(self, NM(522), SITE(84297)); (num(t139939) - (({ double t139938 = G.F2_944; (t139938 * num(get(self, NM(4), SITE(84298)))); }) / 92.0)); }); set(self, NM(57), Value(t139940), SITE(84299)); t139940; });
(void)({ const Value t139942 = ({ const Value t139941 = get(q2_61224, NM(1009), SITE(84300)); truthy(t139941) ? t139941 : glue({ue_61225, TX(1), ve_61226, TX(7305), add(ue_61225, Value(0.8)), TX(1), Value((num(ve_61226) - 2.4)), TX(67), add(ue_61225, Value(0.4)), TX(1), Value((num(ve_61226) - 11.0)), TX(67), Value((num(ue_61225) - 3.0)), TX(1), Value((num(ve_61226) - 20.0)), TX(67), Value((num(ue_61225) - 5.0)), TX(11338)}); }); set(self, NM(1009), t139942, SITE(84301)); t139942; });
return self;
}
// ring 35677
Value w9236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61263 = c[0]; Value t140001 = c[1]; if (t140001.undef()) t140001 = Value(0.4); Value w_61264 = t140001; Value t140002 = c[2]; if (t140002.undef()) t140002 = TX(70); Value col_61265 = t140002; Value t140003 = c[3]; if (t140003.undef()) t140003 = Value(0.8); Value a2_61266 = t140003; Value t140004 = c[4]; if (t140004.undef()) t140004 = Value(0.0); Value o_61267 = t140004; 
(void)({ const Value t140005 = get(self, NM(892), SITE(84324)); ({ const Value t140006[] = {({ const Value t140007 = self; ({ const Value t140008[] = {t_61263, Value(true), o_61267}; invoke(t140007, NM(473), SITE(84325), t140008, uint32_t(3)); }); }), w_61264, col_61265, a2_61266}; invoke(t140005, NM(117), SITE(84326), t140006, uint32_t(4)); }); });
return undefined;
}
// function 35802
Value w9268(const Call& c) { (void)c;     Value p_61448 = c[0]; 
return element(p_61448, 0.0);
}
// door 35880
Value w9273(const Call& c) { (void)c;     Value D11_61468 = c[0]; 
(void)({ const Value t140398 = D11_61468; ({ const Value t140399[] = {TX(11339), Value(0.4), TX(70), Value(0.7)}; invoke(t140398, NM(117), SITE(84556), t140399, uint32_t(4)); }); });
Value I2_61469 = TX(11340);
(void)({ const Value t140400 = D11_61468; ({ const Value t140401[] = {I2_61469, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t140400, NM(116), SITE(84557), t140401, uint32_t(2)); }); });
(void)({ const Value t140402 = D11_61468; ({ const Value t140403[] = {I2_61469, listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t140402, NM(127), SITE(84558), t140403, uint32_t(2)); }); });
{ double b_61470 = 8.0;
for (; (b_61470 < 60.0); (void)(b_61470 = (b_61470 + 2.6))) {
(void)({ const Value t140405 = D11_61468; ({ const Value t140406[] = {listed({listed({Value(b_61470), Value(8.0)}), listed({Value((b_61470 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t140405, NM(117), SITE(84559), t140406, uint32_t(4)); }); });
} }
(void)({ const Value t140407 = D11_61468; ({ const Value t140408[] = {I2_61469, Value(0.4), TX(70), Value(0.8)}; invoke(t140407, NM(48), SITE(84560), t140408, uint32_t(4)); }); });
(void)({ const Value t140409 = D11_61468; ({ const Value t140410[] = {({ const Value t140411 = D11_61468; ({ const Value t140412[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t140411, NM(488), SITE(84561), t140412, uint32_t(5)); }); }), TX(70)}; invoke(t140409, NM(116), SITE(84562), t140410, uint32_t(2)); }); });
(void)({ const Value t140413 = D11_61468; ({ const Value t140414[] = {({ const Value t140415 = D11_61468; ({ const Value t140416[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t140415, NM(488), SITE(84563), t140416, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140413, NM(116), SITE(84564), t140414, uint32_t(4)); }); });
(void)({ const Value t140417 = D11_61468; ({ const Value t140418[] = {TX(11341), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t140417, NM(117), SITE(84565), t140418, uint32_t(5)); }); });
(void)({ const Value t140419 = D11_61468; ({ const Value t140420[] = {TX(11342), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t140419, NM(117), SITE(84566), t140420, uint32_t(5)); }); });
for (Walk t140421(listed({Value(27.0), Value(45.0)})); t140421.next();) { Value b_61471 = t140421.now();
(void)({ const Value t140422 = D11_61468; ({ const Value t140423[] = {({ const Value t140424 = D11_61468; ({ const Value t140425[] = {b_61471, Value(12.8), Value(0.9)}; invoke(t140424, NM(15), SITE(84567), t140425, uint32_t(3)); }); }), TX(152), Value(1.0), Value(3.0)}; invoke(t140422, NM(116), SITE(84568), t140423, uint32_t(4)); }); });
}
(void)({ const Value t140426 = D11_61468; ({ const Value t140427[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t140426, NM(48), SITE(84569), t140427, uint32_t(4)); }); });
return undefined;
}
// lookOf 37617
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value w_61845 = c[0]; Value X_61846 = c[1]; 
Value M7_61847 = ({ const Value t142365 = w_61845; Value t142364 = get(t142365, NM(771), SITE(85523)); if (!truthy(t142364)) { t142364 = construct(global(NM(653), SITE(85525)), nullptr, uint32_t(0)); set(t142365, NM(771), t142364, SITE(85524)); } t142364; }); Value q2_61848 = ({ const Value t142366 = w_61845; ({ const Value t142367[] = {X_61846}; invoke(t142366, NM(455), SITE(85526), t142367, uint32_t(1)); }); }); Value key7_61849 = get(q2_61848, NM(461), SITE(85527));
Value e_61850 = ({ const Value t142368 = M7_61847; ({ const Value t142369[] = {key7_61849}; invoke(t142368, NM(75), SITE(85528), t142369, uint32_t(1)); }); });
if (!truthy(e_61850)) {
{
Value a2_61851 = get(({ const Value t142370 = w_61845; ({ const Value t142371[] = {Value((num(get(q2_61848, NM(461), SITE(85529))) - 5.0))}; invoke(t142370, NM(455), SITE(85530), t142371, uint32_t(1)); }); }), NM(329), SITE(85531)); Value b_61852 = get(({ const Value t142372 = w_61845; ({ const Value t142373[] = {add(get(q2_61848, NM(101), SITE(85532)), Value(5.0))}; invoke(t142372, NM(455), SITE(85533), t142373, uint32_t(1)); }); }), NM(329), SITE(85534));
(void)({ const Value t142374 = M7_61847; ({ const Value t142375[] = {key7_61849, (e_61850 = made(SHAPE(1508), {get(get(q2_61848, NM(329), SITE(85535)), NM(256), SITE(85536)), ({ Value t142376 = get(q2_61848, NM(461), SITE(85537)); add(t142376, Value((truthy(get(a2_61851, NM(256), SITE(85538))) ? 0.0 : G.OPEN_991))); }), Value(({ Value t142377 = get(q2_61848, NM(101), SITE(85539)); (num(t142377) - (truthy(get(b_61852, NM(256), SITE(85540))) ? 0.0 : G.OPEN_991)); })), get(q2_61848, NM(461), SITE(85541)), get(q2_61848, NM(101), SITE(85542)), Value((num(({ Value t142378 = get(q2_61848, NM(461), SITE(85543)); add(t142378, get(q2_61848, NM(101), SITE(85544))); })) / 2.0)), get(q2_61848, NM(329), SITE(85545)), get(get(q2_61848, NM(329), SITE(85546)), NM(1253), SITE(85547)), Value(!!truthy(get(a2_61851, NM(256), SITE(85548)))), Value(!!truthy(get(b_61852, NM(256), SITE(85549))))}))}; invoke(t142374, NM(76), SITE(85550), t142375, uint32_t(2)); }); });
if (less(get(M7_61847, NM(111), SITE(85551)), Value(60.0), 1)) {
(void)({ const Value t142379 = M7_61847; ({ const Value t142380[] = {get(({ const Value t142382 = ({ const Value t142381 = M7_61847; invoke(t142381, NM(112), SITE(85552), nullptr, uint32_t(0)); }); invoke(t142382, NM(113), SITE(85553), nullptr, uint32_t(0)); }), NM(114), SITE(85554))}; invoke(t142379, NM(115), SITE(85555), t142380, uint32_t(1)); }); });
}
}
}
return ((less(X_61846, get(e_61850, NM(60), SITE(85556)), 1) && less(X_61846, get(e_61850, NM(129), SITE(85557)), 0)) ? e_61850 : null);
}
// fill 38670
Value w9425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_62035 = c[0]; Value r4_62036 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_62035, ({ 0.0; undefined; }))) {
return (equal(r4_62036, ({ 0.0; undefined; })) ? ({ const Value t142645 = get(G.P2_1043, NM(204), SITE(85749)); ({ const Value t142646[] = {self, q2_62035}; invoke(t142645, NM(467), SITE(85750), t142646, uint32_t(2)); }); }) : ({ const Value t142647 = get(G.P2_1043, NM(204), SITE(85751)); ({ const Value t142648[] = {self, q2_62035, r4_62036}; invoke(t142647, NM(467), SITE(85752), t142648, uint32_t(3)); }); }));
}
(void)({ const Value t142649 = get(G.P2_1043, NM(204), SITE(85753)); ({ const Value t142650[] = {self}; invoke(t142649, NM(467), SITE(85754), t142650, uint32_t(1)); }); });
if ((!truthy(G.off_1051) && ({ Value t142651 = G.x1_1048; less(t142651, G.x0_1046, 1); }))) {
(void)f460(false);
}
return undefined;
}
// pumpsOf 40938
Value w9617(const Call& c) { Globals& G = *now_; (void)c;     Value type_63103 = c[0]; Value t145273 = c[1]; if (t145273.undef()) t145273 = Value(0.0); Value nth2_63104 = t145273; 
Value p_63105 = ({ const Value t145274[] = {TX(487), type_63103}; call(G.peopleOf_1184, undefined, t145274, uint32_t(2)); });
return (truthy(({ const Value t145280 = ({ const Value t145275 = G.THATCH_1185; ({ const Value t145276[] = {type_63103}; invoke(t145275, NM(84), SITE(87526), t145276, uint32_t(1)); }); }); truthy(t145280) ? t145280 : ({ const Value t145279 = ({ const Value t145277 = G.REED_1186; ({ const Value t145278[] = {type_63103}; invoke(t145277, NM(84), SITE(87527), t145278, uint32_t(1)); }); }); !truthy(t145279) ? t145279 : Value(double(i32(num(nth2_63104)) & i32(1.0))); }); })) ? TX(1106) : ((((equal(p_63105, TX(1323)) || equal(p_63105, TX(1330))) && !equal(type_63103, TX(11654))) && !truthy(double(i32(num(nth2_63104)) & i32(1.0)))) ? TX(179) : TX(528)));
}
// kh 40953
Value w9624(const Call& c) { Globals& G = *now_; (void)c;     Value p_63118 = c[0]; 
return ({ const Value t145296[] = {Value((Jround((num(p_63118) * 25.0)) * 100.0)), TX(1)}; call(G.dots_1192, undefined, t145296, uint32_t(2)); });
}
// shop 41424
Value w9719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63406 = c[0]; Value i_63407 = c[1]; Value B14_63408 = c[2]; Value T6_63409 = c[3]; 
Value P15_63410 = get(T6_63409, NM(892), SITE(87950)); const Value t145985 = ({ const Value t145984[] = {i_63407}; call(G.familyOf_1228, undefined, t145984, uint32_t(1)); }); needObject(t145985); Value alp2_63411 = get(t145985, NM(876), SITE(87951)); Value wall6_63412 = get(t145985, NM(568), SITE(87952)); Value tile2_63413 = get(t145985, NM(1778), SITE(87953)); Value ridge9_63414 = get(t145985, NM(341), SITE(87954)); double e0_63415 = (truthy(alp2_63411) ? 6.4 : 5.5); Value door5_63416 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t145986 = K2_63406; needObject(t145986); Value L5_63417 = get(t145986, NM(207), SITE(87955));
(void)({ const Value t145987 = B14_63408; ({ const Value t145988[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t145989[] = {wall6_63412}; call(P15_63410, undefined, t145989, uint32_t(1)); })}; invoke(t145987, NM(120), SITE(87956), t145988, uint32_t(5)); }); });
(void)({ const Value t145990 = B14_63408; ({ const Value t145991[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t145992[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_63410, undefined, t145992, uint32_t(1)); }), Value(false)}; invoke(t145990, NM(120), SITE(87957), t145991, uint32_t(6)); }); });
(void)({ const Value t145993 = B14_63408; ({ const Value t145994[] = {listed({listed({Value((-e0_63415)), Value(5.8)}), listed({Value(((-e0_63415) + 0.2)), ridge9_63414}), listed({Value((e0_63415 - 0.2)), ridge9_63414}), listed({Value(e0_63415), Value(5.8)})}), ({ const Value t145995[] = {tile2_63413}; call(P15_63410, undefined, t145995, uint32_t(1)); })}; invoke(t145993, NM(509), SITE(87958), t145994, uint32_t(2)); }); });
(void)({ const Value t145996 = B14_63408; ({ const Value t145997[] = {Value(2.9), Value((num(ridge9_63414) - 0.4)), Value(0.8), Value(1.5), ({ const Value t145998[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63410, undefined, t145998, uint32_t(1)); })}; invoke(t145996, NM(120), SITE(87959), t145997, uint32_t(5)); }); });
if (less(get(B14_63408, NM(302), SITE(87960)), Value(6.0), 1)) {
(void)({ const Value t145999 = B14_63408; ({ const Value t146000[] = {({ const Value t146003 = ({ const Value t146001 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t146002[] = {Value(function(w9721, "", 1, {ridge9_63414}, 2))}; invoke(t146001, NM(70), SITE(87961), t146002, uint32_t(1)); }); }); ({ const Value t146004[] = {Value(function(w9722, "", 1, {}, 2))}; invoke(t146003, NM(16), SITE(87962), t146004, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t145999, NM(210), SITE(87963), t146000, uint32_t(3)); }); });
}
(void)({ const Value t146005 = T6_63409; ({ const Value t146006[] = {B14_63408}; invoke(t146005, NM(647), SITE(87964), t146006, uint32_t(1)); }); });
{ double n3_63422 = 0.0;
for (; (n3_63422 < 3.0); (n3_63422 = (n3_63422 + 1.0))) {
{
double x_63423 = ((-3.9) + (n3_63422 * 3.1));
(void)({ const Value t146008 = B14_63408; ({ const Value t146009[] = {Value(x_63423), Value(3.95), Value(1.3), Value(1.35), ({ const Value t146010[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_63410, undefined, t146010, uint32_t(1)); })}; invoke(t146008, NM(120), SITE(87965), t146009, uint32_t(5)); }); });
(void)({ const Value t146011 = B14_63408; ({ const Value t146012[] = {Value((x_63423 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f9720(n3_63422, K2_63406, P15_63410, L5_63417), Value(false)}; invoke(t146011, NM(120), SITE(87966), t146012, uint32_t(6)); }); });
(void)({ const Value t146013 = B14_63408; ({ const Value t146014[] = {listed({listed({listed({Value((x_63423 + 0.65)), Value(4.05)}), listed({Value((x_63423 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t146013, NM(210), SITE(87967), t146014, uint32_t(2)); }); });
for (Walk t146015(listed({Value((x_63423 - 0.5)), Value((x_63423 + 1.3))})); t146015.next();) { Value q2_63424 = t146015.now();
(void)({ const Value t146016 = B14_63408; ({ const Value t146017[] = {q2_63424, Value(3.95), Value(0.5), Value(1.35), ({ const Value t146018[] = {door5_63416}; call(P15_63410, undefined, t146018, uint32_t(1)); })}; invoke(t146016, NM(120), SITE(87968), t146017, uint32_t(5)); }); });
}
(void)({ const Value t146019 = B14_63408; ({ const Value t146020[] = {Value((x_63423 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t146021[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_63410, undefined, t146021, uint32_t(1)); })}; invoke(t146019, NM(120), SITE(87969), t146020, uint32_t(5)); }); });
{ double e_63425 = 0.0;
for (; (e_63425 < 6.0); (e_63425 = (e_63425 + 1.0))) {
(void)({ const Value t146023 = B14_63408; ({ const Value t146024[] = {Value(((x_63423 + 0.1) + (e_63425 * 0.24))), Value(3.95), Value(0.1), ({ const Value t146025[] = {(truthy(double(i32(e_63425) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63410, undefined, t146025, uint32_t(1)); })}; invoke(t146023, NM(349), SITE(87970), t146024, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_63411)) {
{
(void)({ const Value t146026 = B14_63408; ({ const Value t146027[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t146028[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63410, undefined, t146028, uint32_t(1)); })}; invoke(t146026, NM(120), SITE(87971), t146027, uint32_t(5)); }); });
if (less(get(B14_63408, NM(302), SITE(87972)), Value(6.0), 1)) {
(void)({ const Value t146029 = B14_63408; ({ const Value t146030[] = {({ const Value t146031 = global(NM(122), SITE(87973)); ({ const Value t146032[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w9723, "", 2, {}, 2))}; invoke(t146031, NM(123), SITE(87974), t146032, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t146029, NM(210), SITE(87975), t146030, uint32_t(3)); }); });
}
{ double e_63428 = 0.0;
for (; (e_63428 < 24.0); (e_63428 = (e_63428 + 1.0))) {
(void)({ const Value t146034 = B14_63408; ({ const Value t146035[] = {Value(((-4.6) + (e_63428 * 0.4))), Value((3.92 + (0.05 * double(i32(e_63428) & i32(1.0))))), Value(0.15), ({ const Value t146036[] = {(truthy(Jmod(e_63428, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63410, undefined, t146036, uint32_t(1)); })}; invoke(t146034, NM(349), SITE(87976), t146035, uint32_t(4)); }); });
} }
for (Walk t146037(listed({Value((-4.8)), Value(4.65)})); t146037.next();) { Value x_63429 = t146037.now();
(void)({ const Value t146038 = B14_63408; ({ const Value t146039[] = {x_63429, Value(3.05), Value(0.15), Value(2.8), ({ const Value t146040[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63410, undefined, t146040, uint32_t(1)); }), Value(false)}; invoke(t146038, NM(120), SITE(87977), t146039, uint32_t(6)); }); });
}
}
}
(void)({ const Value t146041 = B14_63408; ({ const Value t146042[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t146043[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_63410, undefined, t146043, uint32_t(1)); })}; invoke(t146041, NM(120), SITE(87978), t146042, uint32_t(5)); }); });
(void)({ const Value t146044 = B14_63408; ({ const Value t146045[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t146046[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_63410, undefined, t146046, uint32_t(1)); })}; invoke(t146044, NM(120), SITE(87979), t146045, uint32_t(5)); }); });
for (Walk t146047(listed({Value(5.6), Value(10.0)})); t146047.next();) { Value x_63430 = t146047.now();
{
bool open11_63431 = less(x_63430, Value(6.0), 0);
(void)({ const Value t146048 = B14_63408; ({ const Value t146049[] = {x_63430, Value(0.0), Value(3.6), Value(3.1), ({ const Value t146050[] = {(open11_63431 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door5_63416)}; call(P15_63410, undefined, t146050, uint32_t(1)); })}; invoke(t146048, NM(120), SITE(87980), t146049, uint32_t(5)); }); });
if (open11_63431) {
{
(void)({ const Value t146051 = B14_63408; ({ const Value t146052[] = {add(x_63430, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146053[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63410, undefined, t146053, uint32_t(1)); }), Value(false)}; invoke(t146051, NM(120), SITE(87981), t146052, uint32_t(6)); }); });
(void)({ const Value t146054 = B14_63408; ({ const Value t146055[] = {add(x_63430, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146056[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63410, undefined, t146056, uint32_t(1)); }), Value(false)}; invoke(t146054, NM(120), SITE(87982), t146055, uint32_t(6)); }); });
(void)({ const Value t146057 = B14_63408; ({ const Value t146058[] = {listed({listed({add(x_63430, Value(0.5)), Value(1.75)}), listed({add(x_63430, Value(0.55)), Value(2.1)}), listed({add(x_63430, Value(1.1)), Value(2.2)}), listed({add(x_63430, Value(1.4)), Value(2.6)}), listed({add(x_63430, Value(2.4)), Value(2.6)}), listed({add(x_63430, Value(2.75)), Value(2.2)}), listed({add(x_63430, Value(3.05)), Value(2.1)}), listed({add(x_63430, Value(3.05)), Value(1.75)})}), ({ const Value t146059[] = {({ Value t146060 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t146060, Jmod(num(get(i_63407, NM(516), SITE(87983))), 3.0)); })}; call(P15_63410, undefined, t146059, uint32_t(1)); })}; invoke(t146057, NM(509), SITE(87984), t146058, uint32_t(2)); }); });
for (Walk t146061(listed({add(x_63430, Value(1.0)), add(x_63430, Value(2.6))})); t146061.next();) { Value q2_63432 = t146061.now();
(void)({ const Value t146062 = B14_63408; ({ const Value t146063[] = {q2_63432, Value(1.75), Value(0.28), ({ const Value t146064[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63410, undefined, t146064, uint32_t(1)); })}; invoke(t146062, NM(349), SITE(87985), t146063, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t146065 = B14_63408; ({ const Value t146066[] = {({ const Value t146067 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t146068[] = {Value(function(w9724, "", 1, {x_63430}, 2))}; invoke(t146067, NM(16), SITE(87986), t146068, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t146065, NM(210), SITE(87987), t146066, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146069 = B14_63408; ({ const Value t146070[] = {TX(11672), Value(9.7), Value(3.36), Value(0.44), ({ const Value t146071 = K2_63406; ({ const Value t146072[] = {({ const Value t146073[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_63410, undefined, t146073, uint32_t(1)); })}; invoke(t146071, NM(479), SITE(87988), t146072, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146069, NM(39), SITE(87989), t146070, uint32_t(7)); }); });
{ double q2_63434 = 0.0;
for (; (q2_63434 < 4.0); (q2_63434 = (q2_63434 + 1.0))) {
(void)({ const Value t146075 = B14_63408; ({ const Value t146076[] = {Value(14.6), Value((q2_63434 * 0.24)), Value(0.8), Value(0.24), ({ const Value t146077[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_63410, undefined, t146077, uint32_t(1)); })}; invoke(t146075, NM(120), SITE(87990), t146076, uint32_t(5)); }); });
} }
(void)({ const Value t146078 = B14_63408; ({ const Value t146079[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t146080[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_63410, undefined, t146080, uint32_t(1)); })}; invoke(t146078, NM(509), SITE(87991), t146079, uint32_t(2)); }); });
(void)({ const Value t146081 = B14_63408; ({ const Value t146082[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t146083[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_63410, undefined, t146083, uint32_t(1)); }), Value(false)}; invoke(t146081, NM(509), SITE(87992), t146082, uint32_t(3)); }); });
return undefined;
}
// function 42228
Value w9810(const Call& c) { (void)c;   const Value c2_63815 = c.fn->held_()[0];  Value p_63833 = c[0]; 
return ({ const Value t147102 = c2_63815; ({ const Value t147103[] = {({ Value t147104 = element(p_63833, 0.0); add(t147104, Value((num(element(p_63833, 2.0)) / 2.0))); }), element(p_63833, 1.0)}; invoke(t147102, NM(276), SITE(88681), t147103, uint32_t(2)); }); });
}
// market 43163
Value w9861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64236 = c[0]; Value q2_64237 = c[1]; Value T6_64238 = c[2]; 
const Value t148441 = K2_64236; needObject(t148441); Value c2_64239 = get(t148441, NM(186), SITE(89686)); const Value t148442 = T6_64238; needObject(t148442); Value m3_64240 = get(t148442, NM(302), SITE(89687));
{ double j_64241 = 0.0;
for (; (j_64241 < 3.0); (j_64241 = (j_64241 + 1.0))) {
{
const Value t148447 = listOf(({ const Value t148444 = T6_64238; ({ const Value t148445[] = {({ Value t148446 = get(q2_64237, NM(103), SITE(89688)); add(t148446, Value(((j_64241 - 1.0) * 4.4))); })}; invoke(t148444, NM(81), SITE(89689), t148445, uint32_t(1)); }); })); Value x_64242 = element(t148447, 0.0); Value y_64243 = element(t148447, 1.0); Value a2_64244 = ({ Value t148448 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t148448, j_64241); });
(void)({ const Value t148449 = get(T6_64238, NM(190), SITE(89690)); set(c2_64239, NM(289), t148449, SITE(89691)); t148449; });
(void)({ const double t148450 = 0.8; set(c2_64239, NM(290), Value(t148450), SITE(89692)); t148450; });
(void)({ const Value t148453 = ({ const Value t148451 = T6_64238; ({ const Value t148452[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148451, NM(204), SITE(89693), t148452, uint32_t(1)); }); }); set(c2_64239, NM(27), t148453, SITE(89694)); t148453; });
(void)({ const Value t148454 = c2_64239; invoke(t148454, NM(119), SITE(89695), nullptr, uint32_t(0)); });
(void)({ const Value t148455 = c2_64239; ({ const Value t148456[] = {Value((num(x_64242) - (1.5 * num(m3_64240)))), Value((num(y_64243) - (0.9 * num(m3_64240)))), Value((3.0 * num(m3_64240))), Value((0.9 * num(m3_64240)))}; invoke(t148455, NM(120), SITE(89696), t148456, uint32_t(4)); }); });
(void)({ const Value t148457 = c2_64239; invoke(t148457, NM(204), SITE(89697), nullptr, uint32_t(0)); });
(void)({ const Value t148458 = c2_64239; invoke(t148458, NM(291), SITE(89698), nullptr, uint32_t(0)); });
{ double e_64245 = 0.0;
for (; (e_64245 < 6.0); (e_64245 = (e_64245 + 1.0))) {
{
(void)({ const Value t148462 = ({ const Value t148460 = T6_64238; ({ const Value t148461[] = {(truthy(double(i32(e_64245) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_64244)}; invoke(t148460, NM(204), SITE(89699), t148461, uint32_t(1)); }); }); set(c2_64239, NM(27), t148462, SITE(89700)); t148462; });
(void)({ const Value t148463 = c2_64239; invoke(t148463, NM(119), SITE(89701), nullptr, uint32_t(0)); });
(void)({ const Value t148464 = c2_64239; ({ const Value t148465[] = {add(x_64242, Value((((-1.6) + (e_64245 * 0.535)) * num(m3_64240)))), Value((num(y_64243) - (2.6 * num(m3_64240))))}; invoke(t148464, NM(326), SITE(89702), t148465, uint32_t(2)); }); });
(void)({ const Value t148466 = c2_64239; ({ const Value t148467[] = {add(x_64242, Value((((-1.6) + ((e_64245 + 1.0) * 0.535)) * num(m3_64240)))), Value((num(y_64243) - (2.6 * num(m3_64240))))}; invoke(t148466, NM(276), SITE(89703), t148467, uint32_t(2)); }); });
(void)({ const Value t148468 = c2_64239; ({ const Value t148469[] = {add(x_64242, Value((((-1.9) + ((e_64245 + 1.0) * 0.635)) * num(m3_64240)))), Value((num(y_64243) - (2.0 * num(m3_64240))))}; invoke(t148468, NM(276), SITE(89704), t148469, uint32_t(2)); }); });
(void)({ const Value t148470 = c2_64239; ({ const Value t148471[] = {add(x_64242, Value((((-1.9) + (e_64245 * 0.635)) * num(m3_64240)))), Value((num(y_64243) - (2.0 * num(m3_64240))))}; invoke(t148470, NM(276), SITE(89705), t148471, uint32_t(2)); }); });
(void)({ const Value t148472 = c2_64239; invoke(t148472, NM(204), SITE(89706), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148473 = c2_64239; invoke(t148473, NM(119), SITE(89707), nullptr, uint32_t(0)); });
(void)({ const Value t148474 = c2_64239; ({ const Value t148475[] = {Value((num(x_64242) - (1.5 * num(m3_64240)))), Value((num(y_64243) - (2.5 * num(m3_64240))))}; invoke(t148474, NM(326), SITE(89708), t148475, uint32_t(2)); }); });
(void)({ const Value t148476 = c2_64239; ({ const Value t148477[] = {Value((num(x_64242) - (1.5 * num(m3_64240)))), y_64243}; invoke(t148476, NM(276), SITE(89709), t148477, uint32_t(2)); }); });
(void)({ const Value t148478 = c2_64239; ({ const Value t148479[] = {add(x_64242, Value((1.5 * num(m3_64240)))), Value((num(y_64243) - (2.5 * num(m3_64240))))}; invoke(t148478, NM(326), SITE(89710), t148479, uint32_t(2)); }); });
(void)({ const Value t148480 = c2_64239; ({ const Value t148481[] = {add(x_64242, Value((1.5 * num(m3_64240)))), y_64243}; invoke(t148480, NM(276), SITE(89711), t148481, uint32_t(2)); }); });
(void)({ const Value t148482 = c2_64239; invoke(t148482, NM(291), SITE(89712), nullptr, uint32_t(0)); });
{ double e_64246 = 0.0;
for (; (e_64246 < 8.0); (e_64246 = (e_64246 + 1.0))) {
{
(void)({ const Value t148488 = ({ const Value t148484 = T6_64238; ({ const Value t148485[] = {({ Value t148487 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t148487, Jmod(({ double t148486 = e_64246; (t148486 + j_64241); }), 3.0)); })}; invoke(t148484, NM(204), SITE(89713), t148485, uint32_t(1)); }); }); set(c2_64239, NM(27), t148488, SITE(89714)); t148488; });
(void)({ const Value t148489 = c2_64239; invoke(t148489, NM(119), SITE(89715), nullptr, uint32_t(0)); });
(void)({ const Value t148490 = c2_64239; ({ const Value t148491[] = {add(x_64242, Value((((-1.2) + (e_64246 * 0.34)) * num(m3_64240)))), Value((num(y_64243) - (0.98 * num(m3_64240)))), Value((0.15 * num(m3_64240))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148490, NM(275), SITE(89716), t148491, uint32_t(5)); }); });
(void)({ const Value t148492 = c2_64239; invoke(t148492, NM(204), SITE(89717), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148493 = K2_64236; ({ const Value t148494[] = {add(({ Value t148495 = get(q2_64237, NM(103), SITE(89718)); add(t148495, Value(((j_64241 - 1.0) * 4.4))); }), Value(2.2)), get(q2_64237, NM(522), SITE(89719)), ({ Obj* t148496 = object(3); copyInto(t148496, ({ const Value t148497 = K2_64236; ({ const Value t148498[] = {({ Value t148499 = get(q2_64237, NM(532), SITE(89720)); add(t148499, Value(j_64241)); })}; invoke(t148497, NM(578), SITE(89721), t148498, uint32_t(1)); }); })); t148496->put(NM(370), Value((-1.0))); t148496->put(NM(361), (truthy(double(i32(j_64241) & i32(1.0))) ? TX(509) : TX(1080))); Value{t148496}; })}; invoke(t148493, NM(579), SITE(89722), t148494, uint32_t(3)); }); });
}
} }
return undefined;
}
// climbers 43240
Value w9864(const Call& c) { (void)c;     Value K2_64266 = c[0]; Value q2_64267 = c[1]; 
(void)({ const Value t148573 = K2_64266; ({ const Value t148574[] = {get(q2_64267, NM(103), SITE(89783)), get(q2_64267, NM(522), SITE(89784)), ({ Obj* t148575 = object(5); copyInto(t148575, ({ const Value t148576 = K2_64266; ({ const Value t148577[] = {get(q2_64267, NM(532), SITE(89785))}; invoke(t148576, NM(578), SITE(89786), t148577, uint32_t(1)); }); })); t148575->put(NM(297), Value(1.0)); t148575->put(NM(597), TX(11715)); t148575->put(NM(84), TX(510)); t148575->put(NM(790), TX(842)); Value{t148575}; })}; invoke(t148573, NM(579), SITE(89787), t148574, uint32_t(3)); }); });
(void)({ const Value t148578 = K2_64266; ({ const Value t148579[] = {add(get(q2_64267, NM(103), SITE(89788)), Value(1.4)), get(q2_64267, NM(522), SITE(89789)), ({ Obj* t148580 = object(6); copyInto(t148580, ({ const Value t148581 = K2_64266; ({ const Value t148582[] = {add(get(q2_64267, NM(532), SITE(89790)), Value(1.0))}; invoke(t148581, NM(578), SITE(89791), t148582, uint32_t(1)); }); })); t148580->put(NM(297), Value(1.0)); t148580->put(NM(597), TX(11716)); t148580->put(NM(84), TX(510)); t148580->put(NM(370), Value((-1.0))); t148580->put(NM(790), TX(11717)); Value{t148580}; })}; invoke(t148578, NM(579), SITE(89792), t148579, uint32_t(3)); }); });
(void)({ const Value t148583 = K2_64266; ({ const Value t148584[] = {made(SHAPE(521), {TX(11707), Value((num(get(q2_64267, NM(103), SITE(89793))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(11718), Value(0.0), Value(1.0), Value(true)}), get(q2_64267, NM(522), SITE(89794)), get(get(K2_64266, NM(515), SITE(89795)), NM(42), SITE(89796))}; invoke(t148583, NM(1604), SITE(89797), t148584, uint32_t(3)); }); });
return undefined;
}
// containers 43845
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64501 = c[0]; Value i_64502 = c[1]; Value T6_64503 = c[2]; 
Value R6_64504 = ({ const Value t149226[] = {K2_64501}; call(G.river2_1313, undefined, t149226, uint32_t(1)); }); Value y_64505 = ({ const Value t149227 = K2_64501; ({ const Value t149228[] = {add((truthy(R6_64504) ? get(R6_64504, NM(677), SITE(90249)) : Value(0.0)), Value(5.5)), get(i_64502, NM(522), SITE(90250))}; invoke(t149227, NM(524), SITE(90251), t149228, uint32_t(2)); }); }); Value P15_64506 = f419(K2_64501, ({ Obj* t149229 = object(2); copyInto(t149229, T6_64503); t149229->put(NM(8), y_64505); Value{t149229}; }), undefined); Value BOX6_64507 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149230 = P15_64506; ({ const Value t149231[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t149230, NM(488), SITE(90252), t149231, uint32_t(5)); }); });
{ double e_64509 = 0.0;
for (; (e_64509 < 26.0); (e_64509 = (e_64509 + 1.0))) {
{
double a2_64510 = ((-240.0) + (e_64509 * 18.5)); double hh_64511 = (1.0 + double(i32((num(({ const Value t149233 = T6_64503; ({ const Value t149234[] = {Value(5.0), Value(e_64509)}; invoke(t149233, NM(61), SITE(90253), t149234, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t149235 = T6_64503; ({ const Value t149236[] = {Value(6.0), Value(e_64509)}; invoke(t149235, NM(61), SITE(90254), t149236, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_64512 = 0.0;
for (; (q2_64512 < hh_64511); (q2_64512 = (q2_64512 + 1.0))) {
(void)({ const Value t149238 = P15_64506; ({ const Value t149239[] = {Value(a2_64510), Value((q2_64512 * 2.7)), Value(12.6), Value(2.7), element(BOX6_64507, double(i32((num(({ const Value t149240 = T6_64503; ({ const Value t149241[] = {Value(7.0), Value(({ double t149242 = (e_64509 * 7.0); (t149242 + q2_64512); }))}; invoke(t149240, NM(61), SITE(90255), t149241, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T6_64503, NM(302), SITE(90256)), Value(1.0), 1))}; invoke(t149238, NM(488), SITE(90257), t149239, uint32_t(6)); }); });
} }
}
} }
double n3_64508 = 4.0;
{ double e_64513 = 0.0;
for (; (e_64513 < n3_64508); (e_64513 = (e_64513 + 1.0))) {
{
double a2_64514 = ({ double t149246 = ((-170.0) + (e_64513 * 104.0)); (t149246 + (26.0 * num(({ const Value t149244 = T6_64503; ({ const Value t149245[] = {Value(8.0), Value(e_64513)}; invoke(t149244, NM(61), SITE(90258), t149245, uint32_t(2)); }); })))); }); bool up6_64515 = less(({ const Value t149247 = T6_64503; ({ const Value t149248[] = {Value(9.0), Value(e_64513)}; invoke(t149247, NM(61), SITE(90259), t149248, uint32_t(2)); }); }), Value(0.4), 0); Value q2_64516 = ({ Value t149251 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t149251, double(i32((num(({ const Value t149249 = T6_64503; ({ const Value t149250[] = {Value(10.0)}; invoke(t149249, NM(61), SITE(90260), t149250, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64517 = Jmax(1.2, (1.7 * num(get(T6_64503, NM(302), SITE(90261)))));
(void)({ const Value t149252 = P15_64506; ({ const Value t149253[] = {listed({listed({listed({Value((a2_64514 - 10.0)), Value(0.0)}), listed({Value((a2_64514 - 8.0)), Value(48.0)}), listed({Value((a2_64514 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_64514 + 14.0)), Value(0.0)}), listed({Value((a2_64514 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_64514 - 11.0)), Value(18.0)}), listed({Value((a2_64514 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_64514 - 8.0)), Value(74.0)}), listed({Value((a2_64514 + 12.0)), Value(48.0)})})}), q2_64516, Value(w_64517)}; invoke(t149252, NM(210), SITE(90262), t149253, uint32_t(3)); }); });
(void)({ const Value t149254 = P15_64506; ({ const Value t149255[] = {Value((a2_64514 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_64516}; invoke(t149254, NM(488), SITE(90263), t149255, uint32_t(5)); }); });
if (up6_64515) {
(void)({ const Value t149256 = P15_64506; ({ const Value t149257[] = {Value((a2_64514 - 30.0)), Value(48.0), Value((a2_64514 - 52.0)), Value(108.0), Value(3.0), q2_64516}; invoke(t149256, NM(489), SITE(90264), t149257, uint32_t(6)); }); });
} else {
(void)({ const Value t149258 = P15_64506; ({ const Value t149259[] = {Value((a2_64514 - 32.0)), Value(47.6), Value((a2_64514 - 92.0)), Value(47.6), Value(3.0), q2_64516}; invoke(t149258, NM(489), SITE(90265), t149259, uint32_t(6)); }); });
}
(void)({ const Value t149260 = P15_64506; ({ const Value t149261[] = {listed({listed({listed({Value((a2_64514 - 8.0)), Value(74.0)}), (up6_64515 ? listed({Value((a2_64514 - 50.0)), Value(102.0)}) : listed({Value((a2_64514 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_64514 - 8.0)), Value(74.0)}), listed({Value((a2_64514 + 30.0)), Value(49.0)})})}), get(P15_64506, NM(190), SITE(90266)), Value(0.7)}; invoke(t149260, NM(210), SITE(90267), t149261, uint32_t(3)); }); });
Value g_64518 = ({ const Value t149262[] = {K2_64501, Value(26.0), Value(1.7), Value((num(({ const Value t149263 = T6_64503; ({ const Value t149264[] = {Value(11.0), Value(e_64513)}; invoke(t149263, NM(61), SITE(90268), t149264, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t149262, uint32_t(4)); });
if (!up6_64515) {
{
(void)({ const Value t149265 = P15_64506; ({ const Value t149266[] = {Value((num(add(Value((a2_64514 - 46.0)), get(g_64518, NM(7), SITE(90269)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t149265, NM(488), SITE(90270), t149266, uint32_t(5)); }); });
double d_64519 = (14.0 + (12.0 * std::sin(({ double t149267 = (num(get(K2_64501, NM(507), SITE(90271))) * 0.1); (t149267 + (e_64513 * 2.0)); }))));
(void)({ const Value t149268 = P15_64506; ({ const Value t149269[] = {listed({listed({listed({add(Value((a2_64514 - 46.0)), get(g_64518, NM(7), SITE(90272))), Value(44.0)}), listed({add(Value((a2_64514 - 46.0)), get(g_64518, NM(7), SITE(90273))), Value((44.0 - d_64519))})})}), get(P15_64506, NM(190), SITE(90274)), Value(0.7)}; invoke(t149268, NM(210), SITE(90275), t149269, uint32_t(3)); }); });
(void)({ const Value t149270 = P15_64506; ({ const Value t149271[] = {add(Value((a2_64514 - 52.0)), get(g_64518, NM(7), SITE(90276))), Value((41.3 - d_64519)), Value(12.4), Value(2.7), element(BOX6_64507, Jmod(num(({ double t149272 = (e_64513 * 3.0); add(Value(t149272), get(i_64502, NM(516), SITE(90277))); })), 7.0))}; invoke(t149270, NM(488), SITE(90278), t149271, uint32_t(5)); }); });
}
}
(void)({ const Value t149273 = P15_64506; ({ const Value t149274[] = {Value(a2_64514), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149273, NM(133), SITE(90279), t149274, uint32_t(4)); }); });
{ double l_64520 = 0.0;
for (; (l_64520 < 4.0); (l_64520 = (l_64520 + 1.0))) {
(void)({ const Value t149276 = P15_64506; ({ const Value t149277[] = {Value(((a2_64514 - 24.0) + (l_64520 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t149276, NM(133), SITE(90280), t149277, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t149278 = P15_64506; ({ const Value t149279[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149278, NM(498), SITE(90281), t149279, uint32_t(5)); }); });
(void)({ const Value t149280 = P15_64506; ({ const Value t149281[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149280, NM(498), SITE(90282), t149281, uint32_t(5)); }); });
(void)({ const Value t149282[] = {K2_64501, P15_64506, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror3_1042, undefined, t149282, uint32_t(6)); });
return undefined;
}
// brickchurch 44527
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64895 = c[0]; Value i_64896 = c[1]; Value T6_64897 = c[2]; 
Value P15_64898 = f419(K2_64895, T6_64897, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150456 = T6_64897; ({ const Value t150457[] = {Value(1.0)}; invoke(t150456, NM(61), SITE(90976), t150457, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_64899 = ({ Value t150460 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t150460, double(i32((num(({ const Value t150458 = T6_64897; ({ const Value t150459[] = {Value(2.0)}; invoke(t150458, NM(61), SITE(90977), t150459, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_64900 = (34.0 + (14.0 * num(({ const Value t150461 = T6_64897; ({ const Value t150462[] = {Value(3.0)}; invoke(t150461, NM(61), SITE(90978), t150462, uint32_t(1)); }); }))));
(void)({ const Value t150463 = P15_64898; ({ const Value t150464[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_64899, G.TILE_1035, Value(0.0)}; invoke(t150463, NM(282), SITE(90979), t150464, uint32_t(8)); }); });
{ double e_64901 = 0.0;
for (; (e_64901 < 7.0); (e_64901 = (e_64901 + 1.0))) {
(void)({ const Value t150466 = P15_64898; ({ const Value t150467[] = {Value((10.0 + (e_64901 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T6_64897, NM(302), SITE(90980)), Value(1.0), 1))}; invoke(t150466, NM(488), SITE(90981), t150467, uint32_t(6)); }); });
} }
(void)({ const Value t150468 = P15_64898; ({ const Value t150469[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_64896, NM(516), SITE(90982)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t150468, NM(495), SITE(90983), t150469, uint32_t(10)); }); });
(void)({ const Value t150470 = P15_64898; ({ const Value t150471[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_64900), b_64899}; invoke(t150470, NM(488), SITE(90984), t150471, uint32_t(5)); }); });
for (Walk t150472(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t150472.next();) { const Value t150473 = listOf(t150472.now()); Value u_64902 = element(t150473, 0.0); Value n3_64903 = element(t150473, 1.0); Value d_64904 = element(t150473, 2.0); Value w_64905 = element(t150473, 3.0); Value hh_64906 = element(t150473, 4.0);
(void)({ const Value t150474 = P15_64898; ({ const Value t150475[] = {Value((-0.6)), Value((h4_64900 * num(u_64902))), n3_64903, Value(1.0), d_64904, Value(0.0), w_64905, hh_64906, add(get(i_64896, NM(516), SITE(90985)), Value(3.0)), made(SHAPE(1562), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t150474, NM(495), SITE(90986), t150475, uint32_t(10)); }); });
}
if (less(({ const Value t150476 = T6_64897; ({ const Value t150477[] = {Value(4.0)}; invoke(t150476, NM(61), SITE(90987), t150477, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150478 = P15_64898; ({ const Value t150479[] = {listed({listed({Value((-3.6)), Value(h4_64900)}), listed({Value(3.5), Value((h4_64900 + 34.0))}), listed({Value(10.6), Value(h4_64900)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t150478, NM(487), SITE(90988), t150479, uint32_t(2)); }); });
} else {
{
(void)({ const Value t150480 = P15_64898; ({ const Value t150481[] = {listed({listed({Value((-3.0)), Value(h4_64900)}), listed({Value((-3.0)), Value((h4_64900 + 3.0))}), listed({Value((-0.6)), Value((h4_64900 + 3.0))}), listed({Value((-0.6)), Value((h4_64900 + 6.0))}), listed({Value(1.6), Value((h4_64900 + 6.0))}), listed({Value(1.6), Value((h4_64900 + 9.0))}), listed({Value(5.4), Value((h4_64900 + 9.0))}), listed({Value(5.4), Value((h4_64900 + 6.0))}), listed({Value(7.6), Value((h4_64900 + 6.0))}), listed({Value(7.6), Value((h4_64900 + 3.0))}), listed({Value(10.0), Value((h4_64900 + 3.0))}), listed({Value(10.0), Value(h4_64900)})}), b_64899}; invoke(t150480, NM(487), SITE(90989), t150481, uint32_t(2)); }); });
(void)({ const Value t150482 = P15_64898; ({ const Value t150483[] = {Value(0.4), Value((h4_64900 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1562), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t150482, NM(495), SITE(90990), t150483, uint32_t(10)); }); });
}
}
(void)({ const Value t150484 = P15_64898; ({ const Value t150485[] = {Value(3.5), Value((h4_64900 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t150484, NM(349), SITE(90991), t150485, uint32_t(5)); }); });
(void)({ const Value t150486 = P15_64898; ({ const Value t150487[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64900)}), listed({Value(10.0), Value(h4_64900)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150486, NM(493), SITE(90992), t150487, uint32_t(3)); }); });
(void)({ const Value t150488 = P15_64898; ({ const Value t150489[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150488, NM(500), SITE(90993), t150489, uint32_t(5)); }); });
(void)({ const Value t150490 = P15_64898; ({ const Value t150491[] = {Value(56.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150490, NM(500), SITE(90994), t150491, uint32_t(5)); }); });
return undefined;
}
// function 44894
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65093 = c[0]; Value i_65094 = c[1]; Value T6_65095 = c[2]; 
Value g_65096 = ({ const Value t151164 = K2_65093; ({ const Value t151165[] = {Value(0.3), get(T6_65095, NM(302), SITE(91407))}; invoke(t151164, NM(34), SITE(91408), t151165, uint32_t(2)); }); }); Value P15_65097 = f419(K2_65093, T6_65095, made(SHAPE(965), {g_65096})); double n3_65098 = 22.0;
for (Walk t151166(listed({Value(1.0), Value(0.0)})); t151166.next();) { Value back6_65099 = t151166.now();
{ double e_65100 = 0.0;
for (; (e_65100 < n3_65098); (e_65100 = (e_65100 + 1.0))) {
{
double a2_65101 = ({ double t151170 = ((e_65100 - (n3_65098 / 2.0)) * 25.0); (t151170 + (12.0 * num(({ const Value t151168 = T6_65095; ({ const Value t151169[] = {add(Value(1.0), back6_65099), Value(e_65100)}; invoke(t151168, NM(61), SITE(91409), t151169, uint32_t(2)); }); })))); }); double mid6_65102 = std::exp((-Jpow(((e_65100 - (n3_65098 * 0.45)) / 5.0), 2.0))); double h4_65103 = (truthy(back6_65099) ? ({ double t151175 = (26.0 + ((58.0 * mid6_65102) * num(({ const Value t151171 = T6_65095; ({ const Value t151172[] = {Value(3.0), Value(e_65100)}; invoke(t151171, NM(61), SITE(91410), t151172, uint32_t(2)); }); })))); (t151175 + (8.0 * num(({ const Value t151173 = T6_65095; ({ const Value t151174[] = {Value(4.0), Value(e_65100)}; invoke(t151173, NM(61), SITE(91411), t151174, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t151176 = T6_65095; ({ const Value t151177[] = {Value(5.0), Value(e_65100)}; invoke(t151176, NM(61), SITE(91412), t151177, uint32_t(2)); }); }))))); double w_65104 = (13.0 + (11.0 * num(({ const Value t151178 = T6_65095; ({ const Value t151179[] = {add(Value(6.0), back6_65099), Value(e_65100)}; invoke(t151178, NM(61), SITE(91413), t151179, uint32_t(2)); }); })))); Value q2_65105 = ({ Value t151182 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t151182, double(i32((num(({ const Value t151180 = T6_65095; ({ const Value t151181[] = {add(Value(8.0), back6_65099), Value(e_65100)}; invoke(t151180, NM(61), SITE(91414), t151181, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t151183 = T6_65095; ({ const Value t151184[] = {add(Value(10.0), back6_65099), Value(e_65100)}; invoke(t151183, NM(61), SITE(91415), t151184, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t151185 = P15_65097; ({ const Value t151186[] = {Value(a2_65101), Value((-4.0)), Value(w_65104), Value((h4_65103 + 4.0)), q2_65105}; invoke(t151185, NM(488), SITE(91416), t151186, uint32_t(5)); }); });
if ((!truthy(back6_65099) && less(({ const Value t151187 = T6_65095; ({ const Value t151188[] = {Value(12.0), Value(e_65100)}; invoke(t151187, NM(61), SITE(91417), t151188, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t151189 = P15_65097; ({ const Value t151190[] = {listed({listed({Value((a2_65101 - 0.5)), Value((h4_65103 - 0.2))}), listed({Value((a2_65101 + 3.0)), Value((h4_65103 + 5.0))}), listed({Value(((a2_65101 + w_65104) - 3.0)), Value((h4_65103 + 5.0))}), listed({Value(((a2_65101 + w_65104) + 0.5)), Value((h4_65103 - 0.2))})}), ({ const Value t151191 = P15_65097; ({ const Value t151192[] = {G.TILE_1035}; invoke(t151191, NM(491), SITE(91418), t151192, uint32_t(1)); }); })}; invoke(t151189, NM(487), SITE(91419), t151190, uint32_t(2)); }); });
} else {
(void)({ const Value t151193 = P15_65097; ({ const Value t151194[] = {Value((a2_65101 + (w_65104 * 0.3))), Value(h4_65103), Value((w_65104 * 0.3)), Value(2.6), q2_65105, Value(false)}; invoke(t151193, NM(488), SITE(91420), t151194, uint32_t(6)); }); });
}
(void)({ const Value t151195 = P15_65097; ({ const Value t151196[] = {Value((a2_65101 + 1.6)), Value(2.0), Value(std::floor(((w_65104 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_65103 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t151198 = ({ Value t151197 = get(i_65094, NM(516), SITE(91421)); add(t151197, Value(e_65100)); }); add(t151198, Value((num(back6_65099) * 40.0))); }), made(SHAPE(1520), {Value(0.94)})}; invoke(t151195, NM(495), SITE(91422), t151196, uint32_t(10)); }); });
if (truthy(({ const Value t151199 = back6_65099; !truthy(t151199) ? t151199 : Value((h4_65103 > 58.0)); }))) {
(void)({ const Value t151200 = P15_65097; ({ const Value t151201[] = {Value((a2_65101 + (w_65104 / 2.0))), Value((h4_65103 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151200, NM(133), SITE(91423), t151201, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t151202 = P15_65097; ({ const Value t151203[] = {Value((-58.0)), Value(function(w9962, "", 0, {K2_65093, T6_65095, g_65096, i_65094}, 2))}; invoke(t151202, NM(224), SITE(91424), t151203, uint32_t(2)); }); });
return undefined;
}
// species 45834
Value w10061(const Call& c) { (void)c;     Value r4_65604 = c[0]; 
return (less(r4_65604, Value(0.75), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// species 47353
Value w10163(const Call& c) { (void)c;     Value r4_66152 = c[0]; 
return (less(r4_66152, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_66152, Value(0.62), 0) ? listed({TX(1982), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// woodAt 48695
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value w_66259 = c[0]; Value X_66260 = c[1]; Value d_66261 = c[2]; Value side8_66262 = c[3]; 
Value e_66263 = f814(w_66259, X_66260, side8_66262);
return (less(e_66263, Value(900.0), 1) ? Value(0.0) : ({ const Value t153766[] = {d_66261, Value((num(e_66263) - 1.0)), add(e_66263, Value(3.5))}; call(G.ease_267, undefined, t153766, uint32_t(3)); }));
}
// railOff 48739
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66272 = c[0]; Value side8_66273 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t153773[] = {q2_66272, side8_66273}; call(G.paved_1511, undefined, t153773, uint32_t(2)); })))));
}
// function 49026
Value w10263(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value n3_66500 = c.fn->held_()[0];   
Value w_66501 = get(self, NM(4), SITE(93381)); double a2_66502 = (num(n3_66500) * 500.0); double b_66503 = (a2_66502 + 500.0); Value l_66504 = Value(array());
for (Walk t154259(({ const Value t154260 = w_66501; ({ const Value t154261[] = {Value((a2_66502 - 40.0)), Value((b_66503 + 2500.0))}; invoke(t154260, NM(100), SITE(93382), t154261, uint32_t(2)); }); })); t154259.next();) { Value i_66507 = t154259.now();
{
Value k_66508 = get(i_66507, NM(83), SITE(93383));
if ((((equal(k_66508, TX(614)) || equal(k_66508, TX(594))) || equal(k_66508, TX(486))) || equal(k_66508, TX(369)))) {
(void)f10264(get(i_66507, NM(103), SITE(93384)), a2_66502, b_66503, l_66504);
} else {
if (equal(k_66508, TX(592))) {
(void)f10264(Value((num(get(i_66507, NM(103), SITE(93385))) - 45.0)), a2_66502, b_66503, l_66504);
} else {
if (equal(k_66508, TX(61))) {
(void)f10264(Value((num(get(i_66507, NM(103), SITE(93386))) - 130.0)), a2_66502, b_66503, l_66504);
} else {
if (equal(k_66508, TX(595))) {
(void)f10264(Value((num(get(i_66507, NM(103), SITE(93387))) - 20.0)), a2_66502, b_66503, l_66504);
}
}
}
}
for (Walk t154262((equal(k_66508, TX(54)) ? ({ const Value t154263[] = {get(w_66501, NM(104), SITE(93388))}; call(G.boardsOf_1427, undefined, t154263, uint32_t(1)); }) : (equal(k_66508, TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array())))); t154262.next();) { Value d_66509 = t154262.now();
(void)f10264(Value((({ Value t154264 = get(i_66507, NM(103), SITE(93389)); (num(t154264) - num(get(G.STOP_1423, NM(123), SITE(93390)))); }) - num(d_66509))), a2_66502, b_66503, l_66504);
}
}
}
for (Walk t154265(f794(w_66501, Value((a2_66502 - 9.0)), Value((b_66503 + 9.0)))); t154265.next();) { Value i_66510 = t154265.now();
(void)f10264(get(i_66510, NM(103), SITE(93391)), a2_66502, b_66503, l_66504);
}
for (Walk t154266(({ const Value t154267 = w_66501; ({ const Value t154268[] = {Value((a2_66502 - 10.0)), Value((b_66503 + 460.0))}; invoke(t154267, NM(664), SITE(93392), t154268, uint32_t(2)); }); })); t154266.next();) { Value e_66511 = t154266.now();
if (less(get(e_66511, NM(370), SITE(93393)), Value(0.0), 1)) {
for (Walk t154269((({ Value t154270 = get(e_66511, NM(428), SITE(93394)); less(t154270, get(e_66511, NM(123), SITE(93395)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t154269.next();) { Value d_66512 = t154269.now();
(void)f10264(Value((num(get(e_66511, NM(103), SITE(93396))) - num(d_66512))), a2_66502, b_66503, l_66504);
}
}
}
return l_66504;
}
// function 50770
Value w10424(const Call& c) { (void)c;   const Value a2_67247 = c.fn->held_()[0]; const Value b_67248 = c.fn->held_()[1]; const Value n3_67249 = c.fn->held_()[2];  Value __67250 = c[0]; Value i_67251 = c[1]; 
return glue({TX(89), ({ const Value t155520 = add(a2_67247, Value((((num(b_67248) - num(a2_67247)) * num(i_67251)) / num(n3_67249)))); ({ const Value t155521[] = {Value(2.0)}; invoke(t155520, NM(437), SITE(94179), t155521, uint32_t(1)); }); }), TX(11817)});
}
// caravan 50822
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67261 = c[0]; 
return listed({({ Value t155534 = G.CARS_1682; element(t155534, (truthy(({ const Value t155532 = r4_67261; ({ const Value t155533[] = {TX(186)}; invoke(t155532, NM(201), SITE(94188), t155533, uint32_t(1)); }); })) ? TX(186) : TX(187))); }), ({ Value t155537 = G.TOW_1683; element(t155537, (truthy(({ const Value t155535 = r4_67261; ({ const Value t155536[] = {TX(189)}; invoke(t155535, NM(202), SITE(94189), t155536, uint32_t(1)); }); })) ? TX(188) : TX(185))); })});
}
// constructor 51886
Value w10483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67435 = c[0]; 
(void)({ const Value t156000 = T6_67435; set(self, NM(807), t156000, SITE(94636)); t156000; });
(void)({ const Value t156001 = Value(object()); set(self, NM(2989), t156001, SITE(94637)); t156001; });
(void)({ const Value t156002 = construct(global(NM(653), SITE(94638)), nullptr, uint32_t(0)); set(self, NM(2990), t156002, SITE(94639)); t156002; });
(void)({ const Value t156003 = Value(array()); set(self, NM(1176), t156003, SITE(94640)); t156003; });
(void)({ const Value t156004 = construct(global(NM(653), SITE(94641)), nullptr, uint32_t(0)); set(self, NM(871), t156004, SITE(94642)); t156004; });
(void)({ const Value t156007 = ({ const Value t156005 = global(NM(122), SITE(94643)); ({ const Value t156006[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10484, "", 2, {}, 2))}; invoke(t156005, NM(123), SITE(94644), t156006, uint32_t(2)); }); }); set(self, NM(710), t156007, SITE(94645)); t156007; });
(void)({ const Value t156008 = Value(array()); set(self, NM(12), t156008, SITE(94646)); t156008; });
(void)({ const double t156009 = 0.0; set(self, NM(2349), Value(t156009), SITE(94647)); t156009; });
(void)({ const Value t156010 = made(SHAPE(1627), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t156010, SITE(94648)); t156010; });
(void)({ const double t156011 = (-1.0); set(self, NM(2131), Value(t156011), SITE(94649)); t156011; });
(void)({ const Value t156012 = self; invoke(t156012, NM(1398), SITE(94650), nullptr, uint32_t(0)); });
return self;
}
// edge3 52287
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value d_67669 = c[0]; Value side8_67670 = c[1]; 
return Value((30.0 - num(({ const Value t156670[] = {({ Value t156674 = ({ const Value t156671[] = {d_67669, get(G.STOP_1423, NM(442), SITE(95298))}; call(G.lat_1751, undefined, t156671, uint32_t(2)); }); add(t156674, Value((2.2 * (({ Value t156673 = ({ const Value t156672[] = {d_67669}; call(G.abs_1735, undefined, t156672, uint32_t(1)); }); less(t156673, Value((num(get(G.STOP_1423, NM(123), SITE(95299))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t156675[] = {d_67669, add(get(G.STOP_1423, NM(442), SITE(95300)), side8_67670)}; call(G.lat_1751, undefined, t156675, uint32_t(2)); })}; call(G.max2_1739, undefined, t156670, uint32_t(2)); }))));
}
// S_ 54524
Value w10729(const Call& c) { Globals& G = *now_; (void)c;     Value z_68778 = c[0]; Value q2_68779 = c[1]; 
return Value((less(z_68778, Value(({ double t159586 = G.OURS_289; (t159586 - (G.LANE_288 * 0.3)); })), 0) || less(z_68778, ({ Value t159589 = ({ const Value t159587[] = {q2_68779}; call(G.base_295, undefined, t159587, uint32_t(1)); }); add(t159589, Value(({ double t159588 = G.LANE_288; (t159588 * ((num(get(q2_68779, NM(302), SITE(98282))) - 1.0) + 0.3)); }))); }), 1)));
}
// ask 55580
Value w10825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_69246 = c[0]; 
if (truthy(({ const Value t161082 = get(self, NM(3103), SITE(99904)); truthy(t161082) ? t161082 : Value(less(get(self, NM(224), SITE(99905)), Value(0.05), 1)); }))) {
return Value(false);
}
Value ok2_69247 = ({ const Value t161083 = self; ({ const Value t161084[] = {side8_69246}; invoke(t161083, NM(2399), SITE(99906), t161084, uint32_t(1)); }); });
Value a2_69248 = ({ const Value t161085 = self; invoke(t161085, NM(3106), SITE(99907), nullptr, uint32_t(0)); });
(void)({ const Value t161086 = made(SHAPE(1677), {Value(0.0), a2_69248, get(self, NM(143), SITE(99908))}); set(self, NM(1642), t161086, SITE(99909)); t161086; });
return ok2_69247;
}
// skids 57246
Value w10948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69972 = c[0]; Value S03_69973 = c[1]; Value K2_69974 = c[2]; Value throwN_69975 = c[3]; Value on14_69976 = c[4]; Value line10_69977 = c[5]; Value someLane_69978 = c[6]; 
(void)({ const Value t163101[] = {get(K2_69974, NM(3131), SITE(101950)), Value(10.0), Value(function(w10949, "", 1, {S03_69973, someLane_69978, on14_69976, line10_69977, self}, 2))}; call(throwN_69975, undefined, t163101, uint32_t(3)); });
return undefined;
}
// function 57375
Value w10975(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_70122 = c.fn->held_()[0]; const Value G23_70123 = c.fn->held_()[1];  Value v_70131 = c[0]; Value i_70132 = c[1]; 
return ({ const Value t163375[] = {Value((({ double t163377 = ({ double t163376 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_70132)) * 0.5); (t163376 + (num(element(S44_70122, i_70132)) * 0.2)); }); (t163377 + (num(element(G23_70123, i_70132)) * 0.3)); }) / num(v_70131))), Value(0.6), Value(1.65)}; call(G.clamp4_264, undefined, t163375, uint32_t(3)); });
}
// low 57574
Value w11063(const Call& c) { Globals& G = *now_; (void)c;     Value t_70273 = c[0]; 
return made(SHAPE(1732), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t163626[] = {Value((num(t_70273) * 4.0))}; call(G.sin4_1932, undefined, t163626, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// spray 57576
Value w11065(const Call& c) { Globals& G = *now_; (void)c;     Value t_70275 = c[0]; 
return made(SHAPE(714), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t163628[] = {Value((num(t_70275) * 2.0))}; call(G.sin4_1932, undefined, t163628, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// function 58576
Value w11118(const Call& c) { (void)c;   const Value s2_70345 = c.fn->held_()[0];  Value i_70347 = c[0]; 
return ({ const Value t163753[] = {({ Value t163754 = element(s2_70345, i_70347); add(t163754, element(s2_70345, i_70347)); }), Value(16.0)}; call(global(NM(414), SITE(102094)), undefined, t163753, uint32_t(2)); });
}
// iguana 61247
Value w11161(const Call& c) { (void)c;      
return Value(0.24);
}
// old 62595
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70959 = c[0]; Value i_70960 = c[1]; Value B14_70961 = c[2]; Value T6_70962 = c[3]; 
Value P15_70963 = get(T6_70962, NM(892), SITE(103039)); Value plaster_70964 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_70965 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile2_70966 = ({ const Value t165354[] = {K2_70959, T6_70962, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top2_2093, undefined, t165354, uint32_t(3)); });
(void)({ const Value t165355 = B14_70961; ({ const Value t165356[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t165357[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_70963, undefined, t165357, uint32_t(1)); })}; invoke(t165355, NM(120), SITE(103040), t165356, uint32_t(5)); }); });
(void)({ const Value t165358 = B14_70961; ({ const Value t165359[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile2_70966}; invoke(t165358, NM(509), SITE(103041), t165359, uint32_t(2)); }); });
(void)({ const Value t165360 = B14_70961; ({ const Value t165361[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t165362[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_70963, undefined, t165362, uint32_t(1)); })}; invoke(t165360, NM(120), SITE(103042), t165361, uint32_t(5)); }); });
(void)({ const Value t165363 = B14_70961; ({ const Value t165364[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t165365[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_70963, undefined, t165365, uint32_t(1)); }), Value(false)}; invoke(t165363, NM(120), SITE(103043), t165364, uint32_t(6)); }); });
{ double e_70967 = 0.0;
for (; (e_70967 < 3.0); (e_70967 = (e_70967 + 1.0))) {
(void)({ const Value t165367 = B14_70961; ({ const Value t165368[] = {Value(9.2), Value((0.1 + (e_70967 * 0.3))), Value(0.9), Value(0.28), ({ const Value t165369[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_70963, undefined, t165369, uint32_t(1)); })}; invoke(t165367, NM(120), SITE(103044), t165368, uint32_t(5)); }); });
} }
(void)({ const Value t165370 = B14_70961; ({ const Value t165371[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t165372[] = {plaster_70964}; call(P15_70963, undefined, t165372, uint32_t(1)); })}; invoke(t165370, NM(120), SITE(103045), t165371, uint32_t(5)); }); });
(void)({ const Value t165373 = B14_70961; ({ const Value t165374[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile2_70966}; invoke(t165373, NM(509), SITE(103046), t165374, uint32_t(2)); }); });
if (less(get(B14_70961, NM(302), SITE(103047)), Value(5.0), 1)) {
(void)({ const Value t165375 = B14_70961; ({ const Value t165376[] = {({ Arr* t165377 = array(4); t165377->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t165377->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t165377->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t165377, ({ const Value t165378[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_2092, undefined, t165378, uint32_t(5)); })); Value{t165377}; }), Value(0.6), Value(0.35)}; invoke(t165375, NM(210), SITE(103048), t165376, uint32_t(3)); }); });
}
if (!truthy(get(T6_70962, NM(656), SITE(103049)))) {
(void)({ const Value t165379 = B14_70961; ({ const Value t165380[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile2_70966}; invoke(t165379, NM(120), SITE(103050), t165380, uint32_t(5)); }); });
}
(void)({ const Value t165381 = T6_70962; ({ const Value t165382[] = {B14_70961}; invoke(t165381, NM(647), SITE(103051), t165382, uint32_t(1)); }); });
(void)({ const Value t165383 = B14_70961; ({ const Value t165384[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t165385[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_70963, undefined, t165385, uint32_t(1)); })}; invoke(t165383, NM(120), SITE(103052), t165384, uint32_t(5)); }); });
(void)({ const Value t165386[] = {K2_70959, B14_70961, T6_70962, ({ const Value t165387[] = {i_70960}; call(G.larkOf_1254, undefined, t165387, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_2090, undefined, t165386, uint32_t(8)); });
{ double e_70968 = 0.0;
for (; (e_70968 < 3.0); (e_70968 = (e_70968 + 1.0))) {
{
double x_70969 = ((-4.6) + (e_70968 * 3.2));
(void)({ const Value t165389 = B14_70961; ({ const Value t165390[] = {Value(x_70969), Value(4.05), Value(2.7), Value(1.6), ({ const Value t165391[] = {K2_70959, T6_70962, ({ const Value t165392[] = {get(i_70960, NM(516), SITE(103053)), Value(e_70968)}; call(G.hash_268, undefined, t165392, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_2089, undefined, t165391, uint32_t(4)); })}; invoke(t165389, NM(120), SITE(103054), t165390, uint32_t(5)); }); });
(void)({ const Value t165393 = B14_70961; ({ const Value t165394[] = {({ Arr* t165395 = array(2); t165395->push(listed({listed({Value((x_70969 + 1.35)), Value(4.05)}), listed({Value((x_70969 + 1.35)), Value(5.65)})})); spread(t165395, (less(get(B14_70961, NM(302), SITE(103055)), Value(6.0), 1) ? listed({listed({listed({Value(x_70969), Value(4.6)}), listed({Value((x_70969 + 2.7)), Value(4.6)})}), listed({listed({Value(x_70969), Value(5.1)}), listed({Value((x_70969 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t165395}; }), Value(0.9), Value(0.8), dark5_70965}; invoke(t165393, NM(210), SITE(103056), t165394, uint32_t(4)); }); });
}
} }
(void)({ const Value t165396 = B14_70961; ({ const Value t165397[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t165398[] = {dark5_70965}; call(P15_70963, undefined, t165398, uint32_t(1)); })}; invoke(t165396, NM(120), SITE(103057), t165397, uint32_t(5)); }); });
(void)({ const Value t165399 = B14_70961; ({ const Value t165400[] = {({ Arr* t165401 = array(2); spread(t165401, ({ const Value t165402[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_2092, undefined, t165402, uint32_t(5)); })); t165401->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t165401}; }), Value(Jmax(0.8, (0.05 * num(get(B14_70961, NM(302), SITE(103058)))))), Value(1.0), dark5_70965}; invoke(t165399, NM(210), SITE(103059), t165400, uint32_t(4)); }); });
if ((less(get(get(K2_70959, NM(207), SITE(103060)), NM(502), SITE(103061)), Value(0.3), 1) && !truthy(get(K2_70959, NM(729), SITE(103062))))) {
for (Walk t165403(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t165403.next();) { const Value t165404 = listOf(t165403.now()); Value x_70970 = element(t165404, 0.0); Value q2_70971 = element(t165404, 1.0);
{
(void)({ const Value t165405 = B14_70961; ({ const Value t165406[] = {x_70970, Value(3.72), Value(1.35), Value(0.82), ({ const Value t165407[] = {q2_70971}; call(P15_70963, undefined, t165407, uint32_t(1)); })}; invoke(t165405, NM(120), SITE(103063), t165406, uint32_t(5)); }); });
(void)({ const Value t165408 = B14_70961; ({ const Value t165409[] = {listed({listed({listed({add(x_70970, Value(0.45)), Value(3.72)}), listed({add(x_70970, Value(0.45)), Value(4.54)})}), listed({listed({add(x_70970, Value(0.9)), Value(3.72)}), listed({add(x_70970, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t165408, NM(210), SITE(103064), t165409, uint32_t(3)); }); });
}
}
}
{ double e_70972 = 0.0;
for (; (e_70972 < 4.0); (e_70972 = (e_70972 + 1.0))) {
{
double x_70973 = ((-7.6) + (e_70972 * 0.58));
(void)({ const Value t165411 = B14_70961; ({ const Value t165412[] = {Value(x_70973), Value(0.0), Value(0.42), Value(0.34), ({ const Value t165413[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_70963, undefined, t165413, uint32_t(1)); })}; invoke(t165411, NM(120), SITE(103065), t165412, uint32_t(5)); }); });
{ double g_70974 = 0.0;
for (; (g_70974 < 3.0); (g_70974 = (g_70974 + 1.0))) {
(void)({ const Value t165415 = B14_70961; ({ const Value t165416[] = {Value(((x_70973 + 0.08) + (g_70974 * 0.13))), Value((0.5 + (0.1 * double(i32(g_70974) & i32(1.0))))), Value(0.13), ({ const Value t165417[] = {(truthy(double(i32(e_70972) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_70974) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_70963, undefined, t165417, uint32_t(1)); })}; invoke(t165415, NM(349), SITE(103066), t165416, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T6_70962, NM(656), SITE(103067)))) {
{
(void)({ const Value t165418 = B14_70961; ({ const Value t165419[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t165420[] = {dark5_70965}; call(P15_70963, undefined, t165420, uint32_t(1)); }), Value(false)}; invoke(t165418, NM(120), SITE(103068), t165419, uint32_t(6)); }); });
(void)({ const Value t165421 = B14_70961; ({ const Value t165422[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t165423[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_70963, undefined, t165423, uint32_t(1)); })}; invoke(t165421, NM(120), SITE(103069), t165422, uint32_t(5)); }); });
(void)({ const Value t165424 = B14_70961; ({ const Value t165425[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_70965}; invoke(t165424, NM(210), SITE(103070), t165425, uint32_t(4)); }); });
(void)({ const Value t165426 = B14_70961; ({ const Value t165427[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t165428[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70963, undefined, t165428, uint32_t(1)); })}; invoke(t165426, NM(349), SITE(103071), t165427, uint32_t(4)); }); });
(void)({ const Value t165429 = B14_70961; ({ const Value t165430[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t165431[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70963, undefined, t165431, uint32_t(1)); })}; invoke(t165429, NM(349), SITE(103072), t165430, uint32_t(4)); }); });
(void)({ const Value t165432 = B14_70961; ({ const Value t165433[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t165432, NM(210), SITE(103073), t165433, uint32_t(4)); }); });
}
}
return undefined;
}
// function 63286
Value w11312(const Call& c) { (void)c;     Value g2_71188 = c[0]; 
return Value(equal(get(g2_71188, NM(753), SITE(103582)), TX(1391)));
}
// function 64136
Value w11377(const Call& c) { (void)c;     Value a2_71440 = c[0]; 
return ({ const Value t167174 = a2_71440; ({ const Value t167175[] = {Value(1.0)}; invoke(t167174, NM(143), SITE(104554), t167175, uint32_t(1)); }); });
}
// function 68789
Value w11468(const Call& c) { (void)c;   const Value S44_71690 = c.fn->held_()[0];  Value b_71705 = c[0]; 
return ({ const Value t168837 = Value(function(w11469, "", 0, {b_71705, S44_71690}, 0)); call(t168837, undefined, nullptr, uint32_t(0)); });
}
// function 68975
static Sleeper g11489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71755 = c[0]; 
Value s2_71756 = ({ const Value t169201 = S44_71755; ({ const Value t169202[] = {TX(13), TX(9)}; invoke(t169201, NM(1137), SITE(106011), t169202, uint32_t(2)); }); }); Value a2_71757 = ({ const Value t169203 = S44_71755; ({ const Value t169204[] = {({ const Value t169205 = S44_71755; ({ const Value t169206[] = {TX(53), TX(1123), TX(1367)}; invoke(t169205, NM(1137), SITE(106012), t169206, uint32_t(3)); }); }), s2_71756}; invoke(t169203, NM(1138), SITE(106013), t169204, uint32_t(2)); }); });
(void)({ const Value t169207 = S44_71755; ({ const Value t169208[] = {TX(1676), Value((-20.0)), a2_71757}; invoke(t169207, NM(1122), SITE(106014), t169208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169209 = a2_71757; ({ const Value t169210[] = {get(S44_71755, NM(7), SITE(106015)), get(S44_71755, NM(522), SITE(106016)), made(SHAPE(271), {Value(0.9)})}; invoke(t169209, NM(1136), SITE(106017), t169210, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169211 = a2_71757; ({ const Value t169212[] = {TX(1400), Value(4.0)}; invoke(t169211, NM(1140), SITE(106018), t169212, uint32_t(2)); }); })});
(void)({ const Value t169213 = S44_71755; ({ const Value t169214[] = {TX(1676), Value((-20.0)), a2_71757}; invoke(t169213, NM(1122), SITE(106019), t169214, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169215 = a2_71757; ({ const Value t169216[] = {Value((equal(s2_71756, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {Value(0.9)})}; invoke(t169215, NM(143), SITE(106020), t169216, uint32_t(2)); }); })});
co_return undefined;
}
Value w11489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pram 71155
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72747 = c[0]; Value a2_72748 = c[1]; Value x_72749 = c[2]; Value y_72750 = c[3]; Value m3_72751 = c[4]; Value t_72752 = c[5]; Value line10_72753 = c[6]; 
Value P15_72754 = ({ const Value t171644[] = {K2_72747, a2_72748, x_72749, y_72750, m3_72751, line10_72753}; call(G.pen2_2236, undefined, t171644, uint32_t(6)); });
(void)({ const Value t171645[] = {P15_72754, t_72752, Value((-0.26)), Value(0.13)}; call(G.wheel3_2237, undefined, t171645, uint32_t(4)); });
(void)({ const Value t171646[] = {P15_72754, t_72752, Value(0.26), Value(0.13)}; call(G.wheel3_2237, undefined, t171646, uint32_t(4)); });
(void)({ const Value t171647 = P15_72754; ({ const Value t171648[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t171649[] = {({ const Value t171650 = get(a2_72748, NM(792), SITE(107979)); truthy(t171650) ? t171650 : TX(11925); })}; call(t_72752, undefined, t171649, uint32_t(1)); })}; invoke(t171647, NM(509), SITE(107980), t171648, uint32_t(2)); }); });
(void)({ const Value t171651 = P15_72754; ({ const Value t171652[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t171653[] = {TX(655)}; call(t_72752, undefined, t171653, uint32_t(1)); }), Value(0.03)}; invoke(t171651, NM(49), SITE(107981), t171652, uint32_t(3)); }); });
(void)({ const Value t171654 = get(P15_72754, NM(186), SITE(107982)); invoke(t171654, NM(119), SITE(107983), nullptr, uint32_t(0)); });
(void)({ const Value t171655 = get(P15_72754, NM(186), SITE(107984)); ({ const Value t171656[] = {({ const Value t171657 = P15_72754; ({ const Value t171658[] = {Value(0.1)}; invoke(t171657, NM(481), SITE(107985), t171658, uint32_t(1)); }); }), ({ const Value t171659 = P15_72754; ({ const Value t171660[] = {Value(0.7)}; invoke(t171659, NM(485), SITE(107986), t171660, uint32_t(1)); }); }), Value((0.28 * num(m3_72751))), (less(get(a2_72748, NM(370), SITE(107987)), Value(0.0), 1) ? Value(((-num(G.PI8_2216)) / 2.0)) : G.PI8_2216), Value((less(get(a2_72748, NM(370), SITE(107988)), Value(0.0), 1) ? 0.0 : (num(G.PI8_2216) * 1.5)))}; invoke(t171655, NM(275), SITE(107989), t171656, uint32_t(5)); }); });
(void)({ const Value t171661 = get(P15_72754, NM(186), SITE(107990)); ({ const Value t171662[] = {({ const Value t171663 = P15_72754; ({ const Value t171664[] = {Value(0.1)}; invoke(t171663, NM(481), SITE(107991), t171664, uint32_t(1)); }); }), ({ const Value t171665 = P15_72754; ({ const Value t171666[] = {Value(0.7)}; invoke(t171665, NM(485), SITE(107992), t171666, uint32_t(1)); }); })}; invoke(t171661, NM(276), SITE(107993), t171662, uint32_t(2)); }); });
(void)({ Value t171670 = get(P15_72754, NM(186), SITE(107995)); ({ const Value t171669 = ({ const Value t171667[] = {({ const Value t171668 = get(a2_72748, NM(792), SITE(107994)); truthy(t171668) ? t171668 : TX(11925); })}; call(t_72752, undefined, t171667, uint32_t(1)); }); set(t171670, NM(27), t171669, SITE(107996)); t171669; }); });
(void)({ const Value t171671 = get(P15_72754, NM(186), SITE(107997)); invoke(t171671, NM(204), SITE(107998), nullptr, uint32_t(0)); });
return undefined;
}
// mower 71297
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72876 = c[0]; Value a2_72877 = c[1]; Value x_72878 = c[2]; Value y_72879 = c[3]; Value m3_72880 = c[4]; Value t_72881 = c[5]; Value line10_72882 = c[6]; 
Value P15_72883 = ({ const Value t171895[] = {K2_72876, a2_72877, x_72878, y_72879, m3_72880, line10_72882}; call(G.pen2_2236, undefined, t171895, uint32_t(6)); });
(void)({ const Value t171896 = P15_72883; ({ const Value t171897[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t171898[] = {TX(1281)}; call(t_72881, undefined, t171898, uint32_t(1)); })}; invoke(t171896, NM(488), SITE(108139), t171897, uint32_t(5)); }); });
(void)({ const Value t171899[] = {P15_72883, t_72881, Value((-0.26)), Value(0.11)}; call(G.wheel3_2237, undefined, t171899, uint32_t(4)); });
(void)({ const Value t171900[] = {P15_72883, t_72881, Value(0.26), Value(0.11)}; call(G.wheel3_2237, undefined, t171900, uint32_t(4)); });
(void)({ const Value t171901 = P15_72883; ({ const Value t171902[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t171903[] = {TX(655)}; call(t_72881, undefined, t171903, uint32_t(1)); }), Value(0.035)}; invoke(t171901, NM(49), SITE(108140), t171902, uint32_t(3)); }); });
return undefined;
}
// fires 72944
Value w11848(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_2448;
}
// join 73060
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73285 = c[0]; Value b_73286 = c[1]; Value k_73287 = c[2]; 
Value h4_73288 = ({ const Value t172974[] = {Value((0.5 + ((0.5 * (num(a2_73285) - num(b_73286))) / num(k_73287))))}; call(G.clamp4_264, undefined, t172974, uint32_t(1)); });
return ({ Value t172976 = add(b_73286, Value(((num(a2_73285) - num(b_73286)) * num(h4_73288)))); add(t172976, Value(({ double t172975 = (num(k_73287) * num(h4_73288)); (t172975 * (1.0 - num(h4_73288))); }))); });
}
// cb 73333
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73428 = c[0]; Value seed2_73429 = c[1]; Value r4_73430 = c[2]; Value p_73431 = c[3]; 
Value build9_73432 = ({ const Value t173249 = ({ Value t173247; t173247 = ({ const Value t173248 = p_73431; if (t173248.none()) goto L173246; get(t173248, NM(692), SITE(109052)); }); L173246: t173247; }); truthy(t173249) ? t173249 : Value(0.0); }); Value l_73433 = Value(array()); double foot8_73434 = 0.115;
if (truthy(build9_73432)) {
return ({ const Value t173250[] = {build9_73432, W9_73428, r4_73430, p_73431, l_73433, Value(foot8_73434)}; call(G.cbs_2300, undefined, t173250, uint32_t(6)); });
}
Value age2_73435 = ({ const Value t173254 = ({ Value t173252; t173252 = ({ const Value t173253 = p_73431; if (t173253.none()) goto L173251; get(t173253, NM(1245), SITE(109053)); }); L173251: t173252; }); !t173254.none() ? t173254 : Value(1.0); }); double x_73436 = (num(W9_73428) * num(({ const Value t173255[] = {Value(0.56), Value(0.64)}; call(r4_73430, undefined, t173255, uint32_t(2)); }))); Value k_73437 = (less(age2_73435, Value(0.5), 0) ? ({ const Value t173256[] = {Value(0.7), Value(0.8)}; call(r4_73430, undefined, t173256, uint32_t(2)); }) : Value(0.87)); double wa_73438 = ({ double t173258 = (num(W9_73428) * 0.22); Jmin(t173258, num(({ const Value t173257[] = {Value(0.2), Value(0.28)}; call(r4_73430, undefined, t173257, uint32_t(2)); }))); });
(void)({ const Value t173259[] = {l_73433, r4_73430, Value((x_73436 - (wa_73438 * num(({ const Value t173260[] = {Value(1.5), Value(2.1)}; call(r4_73430, undefined, t173260, uint32_t(2)); }))))), Value((x_73436 + (wa_73438 * num(({ const Value t173261[] = {Value(1.7), Value(2.3)}; call(r4_73430, undefined, t173261, uint32_t(2)); }))))), Value(foot8_73434), ({ const Value t173262[] = {Value(0.05), Value(0.085)}; call(r4_73430, undefined, t173262, uint32_t(2)); }), Value(16.0)}; call(G.bank3_2298, undefined, t173259, uint32_t(7)); });
(void)({ double t173264 = (num(k_73437) - foot8_73434); double t173265 = (3.0 + double(i32((num(call(r4_73430, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t173266 = ({ const Value t173263[] = {Value((-0.1)), Value(0.0)}; call(r4_73430, undefined, t173263, uint32_t(2)); }); f1981(l_73433, r4_73430, x_73436, Value(foot8_73434), Value(t173264), Value(wa_73438), t173265, t173266, W9_73428, Value((less(age2_73435, Value(0.5), 0) ? 0.0 : 2.0))); });
{ double i_73439 = 0.0; double n3_73440 = (2.0 + double(i32((num(call(r4_73430, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_73439 < n3_73440); (i_73439 = (i_73439 + 1.0))) {
{
double u_73441 = (num(({ double t173269 = i_73439; add(Value(t173269), ({ const Value t173268[] = {Value(0.2), Value(0.8)}; call(r4_73430, undefined, t173268, uint32_t(2)); })); })) / n3_73440);
(void)({ double t173276 = ({ double t173273 = ({ double t173271 = (num(k_73437) - foot8_73434); (t173271 * num(({ const Value t173270[] = {Value(0.62), Value(0.16), Value(u_73441)}; call(G.mix3_265, undefined, t173270, uint32_t(3)); }))); }); (t173273 * num(({ const Value t173272[] = {Value(0.8), Value(1.15)}; call(r4_73430, undefined, t173272, uint32_t(2)); }))); }); double t173277 = (wa_73438 * num(({ const Value t173274[] = {Value(0.42), Value(0.22), Value(u_73441)}; call(G.mix3_265, undefined, t173274, uint32_t(3)); }))); f1980(l_73433, r4_73430, Value((x_73436 + (wa_73438 * (1.05 + (1.15 * u_73441))))), Value(foot8_73434), Value(t173276), Value(t173277), Value(1.9), ({ const Value t173275[] = {Value((-0.2)), Value(0.0)}; call(r4_73430, undefined, t173275, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t173278[] = {l_73433, p_73431, Value(x_73436), Value(foot8_73434)}; call(G.grown3_2299, undefined, t173278, uint32_t(4)); }), made(SHAPE(1823), {Value(3.0), Value(7.0), Value(foot8_73434), Value(1.0), Value(function(w11906, "calm", 2, {}, 2))}), made(SHAPE(1831), {Value(foot8_73434), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_73436), Value(wa_73438), k_73437})});
}
// arc 73410
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73472 = c[0]; Value seed2_73473 = c[1]; Value ph_73474 = c[2]; 
Value r4_73475 = ({ const Value t173328[] = {seed2_73473, Value(19.0)}; call(G.dice3_2294, undefined, t173328, uint32_t(2)); }); Value s2_73476 = ({ const Value t173329[] = {seed2_73473, Value(6.0)}; call(G.hash_268, undefined, t173329, uint32_t(2)); }); double mid6_73477 = (num(W9_73472) * num(({ const Value t173330[] = {Value(0.35), Value(0.65)}; call(r4_73475, undefined, t173330, uint32_t(2)); }))); Value bow4_73478 = ({ const Value t173331[] = {Value(0.24), Value(0.36)}; call(r4_73475, undefined, t173331, uint32_t(2)); }); Value tilt2_73479 = ({ const Value t173332[] = {Value((-0.1)), Value(0.1)}; call(r4_73475, undefined, t173332, uint32_t(2)); }); Value steps3_73480 = ({ const Value t173333[] = {Value(2.2), Value(3.4)}; call(r4_73475, undefined, t173333, uint32_t(2)); });
return Value(function(w11910, "", 2, {Value(mid6_73477), W9_73472, s2_73476, ph_73474, bow4_73478, tilt2_73479, steps3_73480}, 2));
}
// turn 75244
Value w12003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_74136 = c[0]; Value seconds_74137 = c[1]; 
(void)({ const double t174640 = 0.0; set(self, NM(3200), Value(t174640), SITE(109977)); t174640; });
if (equal(name_74136, get(self, NM(219), SITE(109978)))) {
{
if ((!truthy(seconds_74137) && less(get(self, NM(125), SITE(109979)), Value(1.0), 0))) {
{
(void)({ const double t174641 = 1.0; set(self, NM(125), Value(t174641), SITE(109980)); t174641; });
(void)({ const bool t174642 = true; set(self, NM(1398), Value(t174642), SITE(109981)); t174642; });
}
}
return undefined;
}
}
Value from4_74138 = get(self, NM(219), SITE(109982));
(void)({ const Value t174643 = from4_74138; set(self, NM(1313), t174643, SITE(109983)); t174643; });
(void)({ const Value t174644 = name_74136; set(self, NM(219), t174644, SITE(109984)); t174644; });
(void)({ const double t174645 = (truthy(seconds_74137) ? 0.0 : 1.0); set(self, NM(125), Value(t174645), SITE(109985)); t174645; });
(void)({ const Value t174647 = ({ const Value t174646 = seconds_74137; truthy(t174646) ? t174646 : Value(1.0); }); set(self, NM(604), t174647, SITE(109986)); t174647; });
(void)({ const double t174648 = 0.0; set(self, NM(1245), Value(t174648), SITE(109987)); t174648; });
(void)({ const double t174650 = (truthy(seconds_74137) ? ({ Value t174649 = get(self, NM(1164), SITE(109988)); Jmax(num(t174649), (less(seconds_74137, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1164), Value(t174650), SITE(109989)); t174650; });
if (!truthy(seconds_74137)) {
(void)({ const bool t174651 = true; set(self, NM(1398), Value(t174651), SITE(109990)); t174651; });
}
return undefined;
}
// launch 75995
Value w12064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74427 = c[0]; Value k_74428 = c[1]; 
Value R6_74429 = element(G.RATES2_2405, k_74428); Value r4_74430 = get(self, NM(1391), SITE(110919)); Value z_74431 = ({ const Value t175693[] = {element(get(R6_74429, NM(522), SITE(110920)), 0.0), element(get(R6_74429, NM(522), SITE(110921)), 1.0), call(r4_74430, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175693, uint32_t(3)); }); double m3_74432 = ({ Value t175694 = get(K2_74427, NM(116), SITE(110922)); (num(t175694) / num(add(z_74431, get(K2_74427, NM(517), SITE(110923))))); }); Value L5_74433 = ({ Value t175698 = get(K2_74427, NM(103), SITE(110924)); add(t175698, Value((({ Value t175697 = get(get(K2_74427, NM(488), SITE(110925)), NM(7), SITE(110926)); (num(t175697) - num(({ const Value t175695 = K2_74427; ({ const Value t175696[] = {get(K2_74427, NM(103), SITE(110927)), z_74431}; invoke(t175695, NM(523), SITE(110928), t175696, uint32_t(2)); }); }))); }) / m3_74432))); }); Value Q6_74434 = ({ Value t175702 = get(K2_74427, NM(103), SITE(110929)); add(t175702, Value((({ Value t175701 = get(K2_74427, NM(526), SITE(110930)); (num(t175701) - num(({ const Value t175699 = K2_74427; ({ const Value t175700[] = {get(K2_74427, NM(103), SITE(110931)), z_74431}; invoke(t175699, NM(523), SITE(110932), t175700, uint32_t(2)); }); }))); }) / m3_74432))); }); double W9_74435 = (num(Q6_74434) - num(L5_74433)); double wd_74436 = (less(get(get(K2_74427, NM(504), SITE(110933)), NM(505), SITE(110934)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_74437 = ({ const Value t175703 = get(get(K2_74427, NM(268), SITE(110935)), NM(296), SITE(110936)); truthy(t175703) ? t175703 : Value(0.0); });
if (truthy(({ const Value t175705 = ({ const Value t175704 = get(K2_74427, NM(366), SITE(110937)); !truthy(t175704) ? t175704 : get(R6_74429, NM(1053), SITE(110938)); }); !truthy(t175705) ? t175705 : Value(less(z_74431, Value(45.0), 0)); }))) {
return null;
}
double sp_74438 = ({ double t175706 = Jmax(5.0, std::fabs(num(get(get(K2_74427, NM(504), SITE(110939)), NM(505), SITE(110940))))); (t175706 * num(get(R6_74429, NM(116), SITE(110941)))); });
double rel_74439 = ((wd_74436 * sp_74438) - num(v_74437));
double s2_74440 = ((rel_74439 < 0.0) ? (-1.0) : 1.0);
(void)(rel_74439 = (s2_74440 * num(({ const Value t175707[] = {Value(std::fabs(rel_74439)), Value((W9_74435 / 13.0)), Value((W9_74435 / num(get(R6_74429, NM(807), SITE(110942)))))}; call(G.clamp4_264, undefined, t175707, uint32_t(3)); }))));
Value X_74441 = ((s2_74440 < 0.0) ? add(Q6_74434, Value(3.0)) : Value((num(L5_74433) - 3.0)));
Value e_74442 = made(SHAPE(1860), {k_74428, z_74431, X_74441, add(Value(rel_74439), v_74437), Value(rel_74439), Value(s2_74440), Value(wd_74436), Value(0.0), Value(({ double t175712 = (({ const Value t175708 = self; const Value t175710 = get(t175708, NM(126), SITE(110943)); const double t175711 = (num(t175710) + 1.0); set(t175708, NM(126), Value(t175711), SITE(110944)); t175711; }) * 7.0); (t175712 + double(i32((num(call(r4_74430, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R6_74429, NM(1053), SITE(110947))) ? Value(0.0) : ({ const Value t175713[] = {get(R6_74429, NM(3229), SITE(110945)), get(R6_74429, NM(3230), SITE(110946)), call(r4_74430, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175713, uint32_t(3)); })), call(r4_74430, undefined, nullptr, uint32_t(0)), Value(({ double t175714 = (less(call(r4_74430, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t175714 * (1.5 + (3.0 * num(call(r4_74430, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t175715 = get(self, NM(117), SITE(110948)); ({ const Value t175716[] = {e_74442}; invoke(t175715, NM(2), SITE(110949), t175716, uint32_t(1)); }); });
return e_74442;
}
// shelter 76705
Value w12116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74702 = c[0]; Value out10_74703 = c[1]; 
const Value t176765 = K2_74702; needObject(t176765); Value here3_74704 = get(t176765, NM(504), SITE(111708)); Value time_74705 = get(t176765, NM(507), SITE(111709)); Value near14_74706 = get(t176765, NM(450), SITE(111710)); Value q2_74707 = ({ const Value t176768 = get(self, NM(779), SITE(111711)); truthy(t176768) ? t176768 : ({ const Value t176766 = self; ({ const Value t176767[] = {here3_74704}; invoke(t176766, NM(754), SITE(111712), t176767, uint32_t(1)); }); }); }); Value st6_74708 = ({ const Value t176769 = near14_74706; ({ const Value t176770[] = {Value(function(w12117, "", 1, {K2_74702}, 2))}; invoke(t176769, NM(208), SITE(111713), t176770, uint32_t(1)); }); }); double wet7_74709 = ({ Value t176771 = get(q2_74707, NM(542), SITE(111714)); Jmax(num(t176771), (0.8 * num(get(here3_74704, NM(1376), SITE(111715))))); });
(void)({ const Value t176774 = ({ const Value t176772 = get(self, NM(293), SITE(111716)); ({ const Value t176773[] = {Value(function(w12118, "", 1, {time_74705}, 2))}; invoke(t176772, NM(70), SITE(111717), t176773, uint32_t(1)); }); }); set(self, NM(293), t176774, SITE(111718)); t176774; });
if (truthy(({ const Value t176777 = ({ const Value t176775 = st6_74708; !truthy(t176775) ? t176775 : Value((wet7_74709 > 0.28)); }); !truthy(t176777) ? t176777 : Value(!({ Value t176776 = get(self, NM(3239), SITE(111719)); less(t176776, add(time_74705, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3239), SITE(111720)), time_74705, 1)) {
{
Value r4_74712 = get(self, NM(1391), SITE(111721)); bool first4_74713 = (({ Value t176778 = get(self, NM(3239), SITE(111722)); equal(t176778, ({ 0.0; undefined; })); }) || ((num(time_74705) - num(get(self, NM(3239), SITE(111723)))) > 60.0));
(void)({ const Value t176780 = ({ Value t176779 = add(time_74705, Value(7.0)); add(t176779, Value((26.0 * num(call(r4_74712, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3239), t176780, SITE(111724)); t176780; });
if ((!first4_74713 || less(call(r4_74712, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side8_74714 = (less(call(r4_74712, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door5_74715 = ({ Value t176785 = get(st6_74708, NM(103), SITE(111725)); add(t176785, ({ const Value t176784 = ({ Value t176782; t176782 = ({ const Value t176783 = get(get(get(self, NM(4), SITE(111726)), NM(104), SITE(111727)), NM(756), SITE(111728)); if (t176783.none()) goto L176781; get(t176783, NM(1083), SITE(111729)); }); L176781: t176782; }); !t176784.none() ? t176784 : Value(3.2); })); }); double edge8_74716 = ((side8_74714 < 0.0) ? (num(door5_74715) - num(get(K2_74702, NM(613), SITE(111730)))) : (num(get(K2_74702, NM(614), SITE(111731))) - num(door5_74715))); double a2_74717 = ({ double t176786 = (27.0 + (8.0 * num(call(r4_74712, undefined, nullptr, uint32_t(0))))); Jmax(t176786, ((edge8_74716 + 3.0) + (3.0 * num(call(r4_74712, undefined, nullptr, uint32_t(0)))))); });
if ((a2_74717 < 75.0)) {
(void)({ const Value t176787 = get(self, NM(293), SITE(111732)); ({ const Value t176788[] = {made(SHAPE(1865), {door5_74715, time_74705, Value(side8_74714), Value((a2_74717 / 3.6)), Value(a2_74717), Value(double(i32((num(call(r4_74712, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r4_74712, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t176787, NM(2), SITE(111733), t176788, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st6_74708)) {
(void)({ const Value t176789 = ({ 0.0; undefined; }); set(self, NM(3239), t176789, SITE(111734)); t176789; });
}
}
for (Walk t176790(get(self, NM(293), SITE(111735))); t176790.next();) { Value e_74718 = t176790.now();
{
double v_74719 = 3.6; Value X_74720 = ({ Value t176793 = get(e_74718, NM(103), SITE(111736)); add(t176793, Value(({ Value t176792 = get(e_74718, NM(271), SITE(111737)); (num(t176792) * Jmax(0.0, ({ Value t176791 = get(e_74718, NM(60), SITE(111738)); (num(t176791) - (v_74719 * (num(time_74705) - num(get(e_74718, NM(1246), SITE(111739)))))); }))); }))); });
double left_74721 = ({ Value t176794 = get(e_74718, NM(807), SITE(111740)); (num(t176794) - (num(time_74705) - num(get(e_74718, NM(1246), SITE(111741))))); });
if ((left_74721 <= 0.0)) {
continue;
}
(void)({ const Value t176795 = out10_74703; ({ const Value t176796[] = {listed({get(e_74718, NM(522), SITE(111742)), Value(function(w12119, "", 0, {K2_74702, Value(left_74721), X_74720, e_74718, time_74705, here3_74704, self}, 2))})}; invoke(t176795, NM(2), SITE(111743), t176796, uint32_t(1)); }); });
}
}
return undefined;
}
// ducks 76767
Value w12123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74740 = c[0]; Value q2_74741 = c[1]; 
if (less(({ const Value t176866[] = {get(get(self, NM(4), SITE(111822)), NM(516), SITE(111823)), Value(1350.0), Value(Jround(num(get(q2_74741, NM(103), SITE(111824)))))}; call(G.hash_268, undefined, t176866, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t176867 = K2_74740; needObject(t176867); Value c2_74742 = get(t176867, NM(186), SITE(111825)); Value time_74743 = get(t176867, NM(507), SITE(111826)); double z_74744 = 33.4; double m3_74745 = ({ Value t176868 = get(K2_74740, NM(116), SITE(111827)); (num(t176868) / num(add(Value(z_74744), get(K2_74740, NM(517), SITE(111828))))); }); double W9_74746 = ({ Value t176869 = get(q2_74741, NM(428), SITE(111829)); (num(t176869) - num(get(q2_74741, NM(123), SITE(111830)))); }); double A3_74747 = ({ Value t176872 = ({ const Value t176870[] = {Value(W9_74746), Value(14.0), Value(24.0)}; call(G.ease_267, undefined, t176870, uint32_t(3)); }); (num(t176872) * num(({ const Value t176871[] = {get(get(get(get(self, NM(4), SITE(111831)), NM(668), SITE(111832)), NM(611), SITE(111833)), NM(493), SITE(111834)), Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t176871, uint32_t(3)); }))); });
if ((A3_74747 < 0.02)) {
return undefined;
}
Value was_74748 = get(c2_74742, NM(30), SITE(111835));
(void)({ const double t176873 = (num(was_74748) * A3_74747); set(c2_74742, NM(30), Value(t176873), SITE(111836)); t176873; });
double T6_74749 = (W9_74746 / 0.55); double u_74750 = Jmod(num(({ double t176875 = (num(time_74743) / T6_74749); add(Value(t176875), ({ const Value t176874[] = {Value(double(i32(num(get(q2_74741, NM(103), SITE(111837)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t176874, uint32_t(2)); })); })), 2.0); double dir_74751 = ((u_74750 < 1.0) ? 1.0 : (-1.0)); Value X_74752 = add(add(get(q2_74741, NM(123), SITE(111838)), Value(5.0)), Value(((W9_74746 - 10.0) * ((u_74750 < 1.0) ? u_74750 : (2.0 - u_74750)))));
(void)({ const Value t176876 = get(K2_74740, NM(190), SITE(111839)); set(c2_74742, NM(289), t176876, SITE(111840)); t176876; });
(void)({ const Value t176878 = ({ const Value t176877 = TX(225); set(c2_74742, NM(325), t176877, SITE(111841)); t176877; }); set(c2_74742, NM(303), t176878, SITE(111842)); t176878; });
{ double i_74753 = 0.0;
for (; (i_74753 < 6.0); (i_74753 = (i_74753 + 1.0))) {
{
double k_74754 = (truthy(i_74753) ? 0.5 : 1.0); Value x_74755 = ({ const Value t176880 = K2_74740; ({ const Value t176881[] = {Value((num(X_74752) - (dir_74751 * (truthy(i_74753) ? (0.7 + (i_74753 * 0.62)) : 0.0)))), Value(z_74744)}; invoke(t176880, NM(523), SITE(111843), t176881, uint32_t(2)); }); }); Value y_74756 = ({ Value t176885 = ({ const Value t176882 = K2_74740; ({ const Value t176883[] = {get(q2_74741, NM(13), SITE(111844)), Value(z_74744)}; invoke(t176882, NM(524), SITE(111845), t176883, uint32_t(2)); }); }); add(t176885, Value((0.5 * std::sin(({ double t176884 = (num(time_74743) * 2.4); (t176884 + i_74753); }))))); });
if ((less(x_74755, Value((num(get(get(K2_74740, NM(488), SITE(111846)), NM(7), SITE(111847))) - 10.0)), 0) || less(x_74755, add(get(K2_74740, NM(526), SITE(111848)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t176886 = c2_74742; invoke(t176886, NM(35), SITE(111849), nullptr, uint32_t(0)); });
(void)({ const Value t176887 = c2_74742; ({ const Value t176888[] = {x_74755, y_74756}; invoke(t176887, NM(187), SITE(111850), t176888, uint32_t(2)); }); });
(void)({ const Value t176889 = c2_74742; ({ const Value t176890[] = {Value((((dir_74751 * m3_74745) * k_74754) * 1.35)), Value((((-m3_74745) * k_74754) * 1.35))}; invoke(t176889, NM(188), SITE(111851), t176890, uint32_t(2)); }); });
(void)({ const double t176891 = ((0.7 / m3_74745) / k_74754); set(c2_74742, NM(290), Value(t176891), SITE(111852)); t176891; });
(void)({ const Value t176894 = ({ const Value t176892 = self; ({ const Value t176893[] = {K2_74740, Value(z_74744), (truthy(i_74753) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t176892, NM(193), SITE(111853), t176893, uint32_t(3)); }); }); set(c2_74742, NM(27), t176894, SITE(111854)); t176894; });
(void)({ const Value t176895 = c2_74742; invoke(t176895, NM(119), SITE(111855), nullptr, uint32_t(0)); });
(void)({ const Value t176896 = c2_74742; ({ const Value t176897[] = {Value((-0.32)), Value(0.16)}; invoke(t176896, NM(326), SITE(111856), t176897, uint32_t(2)); }); });
(void)({ const Value t176898 = c2_74742; ({ const Value t176899[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t176898, NM(327), SITE(111857), t176899, uint32_t(4)); }); });
(void)({ const Value t176900 = c2_74742; ({ const Value t176901[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t176900, NM(327), SITE(111858), t176901, uint32_t(4)); }); });
(void)({ const Value t176902 = c2_74742; ({ const Value t176903[] = {Value(0.2), Value(0.3)}; invoke(t176902, NM(276), SITE(111859), t176903, uint32_t(2)); }); });
(void)({ const Value t176904 = c2_74742; ({ const Value t176905[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t176904, NM(327), SITE(111860), t176905, uint32_t(4)); }); });
(void)({ const Value t176906 = c2_74742; ({ const Value t176907[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t176906, NM(327), SITE(111861), t176907, uint32_t(4)); }); });
(void)({ const Value t176908 = c2_74742; ({ const Value t176909[] = {Value(0.06), Value(0.2)}; invoke(t176908, NM(276), SITE(111862), t176909, uint32_t(2)); }); });
(void)({ const Value t176910 = c2_74742; ({ const Value t176911[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t176910, NM(327), SITE(111863), t176911, uint32_t(4)); }); });
(void)({ const Value t176912 = c2_74742; invoke(t176912, NM(277), SITE(111864), nullptr, uint32_t(0)); });
(void)({ const Value t176913 = c2_74742; invoke(t176913, NM(204), SITE(111865), nullptr, uint32_t(0)); });
(void)({ const Value t176914 = c2_74742; invoke(t176914, NM(291), SITE(111866), nullptr, uint32_t(0)); });
(void)({ const Value t176917 = ({ const Value t176915 = self; ({ const Value t176916[] = {K2_74740, Value(z_74744), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t176915, NM(193), SITE(111867), t176916, uint32_t(3)); }); }); set(c2_74742, NM(27), t176917, SITE(111868)); t176917; });
(void)({ const Value t176918 = c2_74742; invoke(t176918, NM(119), SITE(111869), nullptr, uint32_t(0)); });
(void)({ const Value t176919 = c2_74742; ({ const Value t176920[] = {Value(0.23), Value(0.42)}; invoke(t176919, NM(326), SITE(111870), t176920, uint32_t(2)); }); });
(void)({ const Value t176921 = c2_74742; ({ const Value t176922[] = {Value(0.37), Value(0.38)}; invoke(t176921, NM(276), SITE(111871), t176922, uint32_t(2)); }); });
(void)({ const Value t176923 = c2_74742; ({ const Value t176924[] = {Value(0.23), Value(0.36)}; invoke(t176923, NM(276), SITE(111872), t176924, uint32_t(2)); }); });
(void)({ const Value t176925 = c2_74742; invoke(t176925, NM(204), SITE(111873), nullptr, uint32_t(0)); });
(void)({ const Value t176926 = c2_74742; invoke(t176926, NM(40), SITE(111874), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176927 = was_74748; set(c2_74742, NM(30), t176927, SITE(111875)); t176927; });
return undefined;
}
// foot8 76847
Value w12132(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_74758 = c.fn->held_()[0]; const double slim4_74773 = num(c.fn->held_()[1]); const Value time_74764 = c.fn->held_()[2]; const Value c2_74759 = c.fn->held_()[3]; const Value K2_74757 = c.fn->held_()[4]; const Value z_74766 = c.fn->held_()[5]; const double m3_74767 = num(c.fn->held_()[6]); const Value soil_74778 = c.fn->held_()[7]; const double dusty2_74784 = num(c.fn->held_()[8]); const Value G23_74768 = c.fn->held_()[9];  Value front7_74816 = c[0]; Value a2_74817 = c[1]; 
double R6_74818 = (num(get(q2_74758, NM(61), SITE(111970))) * slim4_74773);
{ double i_74819 = 0.0;
for (; (i_74819 < 14.0); (i_74819 = (i_74819 + 1.0))) {
{
const Value t177082 = listOf(f380(time_74764, Value(0.45), Value(i_74819), Value(86.0))); Value u_74820 = element(t177082, 0.0); Value r4_74821 = element(t177082, 1.0); double an2_74822 = ({ double t177085 = ({ Value t177084 = ({ const Value t177083[] = {Value(1.0)}; call(r4_74821, undefined, t177083, uint32_t(1)); }); (num(t177084) * G.TAU27_2404); }); (t177085 + (num(time_74764) * 1.7)); }); bool F6_74823 = (std::sin(an2_74822) > 0.0);
if (!equal(Value(F6_74823), front7_74816)) {
continue;
}
double d_74824 = ((R6_74818 * (1.1 + (1.6 * num(u_74820)))) + 6.0);
(void)({ const Value t177086 = get(self, NM(296), SITE(111971)); ({ const Value t177087[] = {c2_74759, add(({ const Value t177088 = K2_74757; ({ const Value t177089[] = {get(q2_74758, NM(481), SITE(111972)), z_74766}; invoke(t177088, NM(523), SITE(111973), t177089, uint32_t(2)); }); }), Value(((std::cos(an2_74822) * d_74824) * m3_74767))), f12126(Value((4.0 + ((34.0 * num(u_74820)) * (1.0 + (R6_74818 / 40.0))))), K2_74757, G23_74768, z_74766), Value(((((R6_74818 * 1.1) + 20.0) * m3_74767) * (0.7 + (0.8 * num(u_74820))))), Value((((15.0 + (R6_74818 * 0.7)) * m3_74767) * num(add(Value(0.6), u_74820)))), soil_74778, Value(((num(a2_74817) * (1.0 - num(u_74820))) * dusty2_74784))}; invoke(t177086, NM(211), SITE(111974), t177087, uint32_t(7)); }); });
}
} }
return undefined;
}
// compressor 78325
Value w12250(const Call& c) { (void)c;     Value p_75936 = c[0]; Value t179052 = c[1]; if (t179052.undef()) t179052 = Value(object()); Value s2_75937 = t179052; 
double j_75938 = (truthy(get(s2_75937, NM(220), SITE(113572))) ? (std::sin((num(get(s2_75937, NM(174), SITE(113571))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t179053 = p_75936; ({ const Value t179054[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t179053, NM(239), SITE(113573), t179054, uint32_t(3)); }); });
(void)({ const Value t179055 = p_75936; ({ const Value t179056[] = {Value(0.86), Value(0.09), Value(0.085), TX(661)}; invoke(t179055, NM(171), SITE(113574), t179056, uint32_t(4)); }); });
(void)({ const Value t179057 = p_75936; ({ const Value t179058[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5932)}; invoke(t179057, NM(61), SITE(113575), t179058, uint32_t(5)); }); });
(void)({ const Value t179059 = p_75936; ({ const Value t179060[] = {Value(0.0), Value(j_75938), Value(function(w12251, "", 1, {s2_75937}, 2))}; invoke(t179059, NM(638), SITE(113576), t179060, uint32_t(3)); }); });
return undefined;
}
// blown 78903
Value w12332(const Call& c) { (void)c;     Value p_76170 = c[0]; Value G23_76171 = c[1]; Value t179777 = c[2]; if (t179777.undef()) t179777 = Value(0.0); Value pitch_76172 = t179777; Value t179778 = c[3]; if (t179778.undef()) t179778 = Value(0.0); Value j_76173 = t179778; Value t179779 = c[4]; if (t179779.undef()) t179779 = Value(object()); Value o_76174 = t179779; 
return ({ const Value t179780 = p_76170; ({ const Value t179781[] = {Value(0.0), get(G23_76171, NM(61), SITE(113965)), Value(function(w12333, "", 1, {G23_76171, j_76173, o_76174}, 2)), pitch_76172}; invoke(t179780, NM(638), SITE(113966), t179781, uint32_t(4)); }); });
}
// ease6 79679
Value w12394(const Call& c) { Globals& G = *now_; (void)c;     Value x_76377 = c[0]; Value a2_76378 = c[1]; Value b_76379 = c[2]; 
(void)(x_76377 = ({ const Value t180130[] = {Value(({ double t180131 = (num(x_76377) - num(a2_76378)); (t180131 / (num(b_76379) - num(a2_76378))); }))}; call(G.clamp11_2547, undefined, t180130, uint32_t(1)); }));
return Value(({ double t180133 = ({ Value t180132 = x_76377; (num(t180132) * num(x_76377)); }); (t180133 * (3.0 - (2.0 * num(x_76377)))); }));
}
// function 80733
Value w12453(const Call& c) { Globals& G = *now_; (void)c;      
Value i_76798 = ({ const Value t180924 = G.SE_2570; ({ const Value t180925[] = {Value(G.NOON_2600)}; invoke(t180924, NM(229), SITE(114663), t180925, uint32_t(1)); }); }); double j_76799 = (num(i_76798) * 3.0);
return listed({element(G.LUX_2576, (j_76799 + 1.0)), element(G.LUX_2576, (j_76799 + 2.0)), ({ Value t180926 = G.SUN_2575; element(t180926, ((num(i_76798) * 12.0) + 1.0)); }), ({ Value t180927 = G.SUN_2575; element(t180927, ((num(i_76798) * 12.0) + 2.0)); })});
}
// function 80754
Value w12456(const Call& c) { (void)c;     Value v_76804 = c[0]; 
return Value(std::exp((-Jpow((num(v_76804) / 62.0), 1.9))));
}
// shore 81737
Value w12504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77046 = c[0]; Value z_77047 = c[1]; Value h4_77048 = c[2]; 
Value w_77049 = get(self, NM(4), SITE(115024));
if ((({ Value t181485 = get(self, NM(1249), SITE(115025)); equal(t181485, ({ 0.0; undefined; })); }) || (std::fabs((num(X_77046) - num(get(self, NM(1249), SITE(115026))))) > 2000.0))) {
{
(void)({ const Value t181486 = X_77046; set(self, NM(1249), t181486, SITE(115027)); t181486; });
Value l_77050 = ({ const Value t181487 = w_77049; ({ const Value t181488[] = {Value((num(X_77046) - 5200.0)), add(X_77046, Value(5200.0)), TX(587)}; invoke(t181487, NM(100), SITE(115028), t181488, uint32_t(3)); }); });
(void)({ const Value t181491 = ({ const Value t181489 = l_77050; ({ const Value t181490[] = {Value(function(w12505, "", 1, {}, 2))}; invoke(t181489, NM(70), SITE(115029), t181490, uint32_t(1)); }); }); set(self, NM(1708), t181491, SITE(115030)); t181491; });
(void)({ const Value t181494 = ({ const Value t181492 = l_77050; ({ const Value t181493[] = {Value(function(w12506, "", 1, {}, 2))}; invoke(t181492, NM(70), SITE(115031), t181493, uint32_t(1)); }); }); set(self, NM(478), t181494, SITE(115032)); t181494; });
}
}
if (truthy(({ const bool t181495 = less(z_77047, Value(620.0), 0); !t181495 ? Value(t181495) : get(get(w_77049, NM(104), SITE(115033)), NM(1079), SITE(115034)); }))) {
for (Walk t181496(get(self, NM(1708), SITE(115035))); t181496.next();) { Value i_77053 = t181496.now();
{
double q2_77054 = (1.0 - num(({ const Value t181497[] = {Value(std::fabs((num(X_77046) - num(get(i_77053, NM(103), SITE(115036)))))), Value(330.0), Value(760.0)}; call(G.ease_267, undefined, t181497, uint32_t(3)); })));
if ((q2_77054 > 0.0)) {
(void)(h4_77048 = ({ const Value t181498[] = {h4_77048, Value(({ Value t181502 = h4_77048; Jmin(num(t181502), ({ double t181501 = (num(({ const Value t181499 = w_77049; ({ const Value t181500[] = {get(i_77053, NM(103), SITE(115037))}; invoke(t181499, NM(42), SITE(115038), t181500, uint32_t(1)); }); })) - 2.2); (t181501 - (num(z_77047) * 0.0155)); })); })), Value(q2_77054)}; call(G.mix3_265, undefined, t181498, uint32_t(3)); }));
}
}
}
}
return h4_77048;
}
// at 81900
Value w12519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77158 = c[0]; Value z_77159 = c[1]; 
if (({ Value t181760 = get(self, NM(677), SITE(115236)); !equal(t181760, ({ 0.0; undefined; })); })) {
return get(self, NM(677), SITE(115237));
}
double n3_77160 = 0.0;
while ((({ double t181761 = n3_77160; (t181761 < (num(lengthOf(G.Z3_2648, SITE(115238))) - 1.0)); }) && less(({ Value t181762 = G.Z3_2648; element(t181762, (n3_77160 + 1.0)); }), z_77159, 3))) {
(n3_77160 = (n3_77160 + 1.0));
}
double u_77161 = (({ double t181768 = (n3_77160 + 1.0); less(Value(t181768), lengthOf(G.Z3_2648, SITE(115239)), 0); }) ? ({ double t181767 = (num(z_77159) - num(({ Value t181763 = G.Z3_2648; element(t181763, n3_77160); }))); (t181767 / ({ Value t181766 = ({ Value t181764 = G.Z3_2648; element(t181764, (n3_77160 + 1.0)); }); (num(t181766) - num(({ Value t181765 = G.Z3_2648; element(t181765, n3_77160); }))); })); }) : 0.0); Value a2_77162 = element(({ const Value t181769 = self; ({ const Value t181770[] = {X_77158, ({ Value t181771 = G.Z3_2648; element(t181771, n3_77160); }), Value((700.0 + n3_77160))}; invoke(t181769, NM(42), SITE(115240), t181770, uint32_t(3)); }); }), 0.0);
return ((u_77161 > 0.01) ? ({ const Value t181772[] = {a2_77162, element(({ const Value t181773 = self; ({ const Value t181774[] = {X_77158, ({ Value t181775 = G.Z3_2648; element(t181775, (n3_77160 + 1.0)); }), Value((701.0 + n3_77160))}; invoke(t181773, NM(42), SITE(115241), t181774, uint32_t(3)); }); }), 0.0), Value(u_77161)}; call(G.mix3_265, undefined, t181772, uint32_t(3)); }) : a2_77162);
}
// at19 81970
Value f12526(double i_77217, double d_77218, double n3_77214, double w_77215, Value s2_77211) { Globals& G = *now_; 
double u_77219 = (i_77217 / n3_77214); double y_77220 = (0.055 + (0.93 * Jpow(u_77219, 0.93)));
return listed({Value(((w_77215 * Jpow((1.0 - u_77219), 0.86)) * (0.78 + (0.44 * num(({ const Value t181876[] = {s2_77211, Value(i_77217), Value(d_77218)}; call(G.hash_268, undefined, t181876, uint32_t(3)); })))))), Value(y_77220)});
}
// landOf 82138
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value w_77356 = c[0]; 
Box* l_77357 = box(({ const Value t182055 = G.lands_2690; ({ const Value t182056[] = {w_77356}; invoke(t182055, NM(75), SITE(115374), t182056, uint32_t(1)); }); }));
if (!truthy(l_77357->v)) {
{
(void)({ const Value t182057 = G.lands_2690; ({ const Value t182058[] = {w_77356, (l_77357->v = ({ const Value t182059[] = {w_77356}; construct(G.Land_2665, t182059, uint32_t(1)); }))}; invoke(t182057, NM(76), SITE(115375), t182058, uint32_t(2)); }); });
(void)({ Value t182062 = l_77357->v; ({ const Value t182061 = ({ const Value t182060[] = {w_77356}; construct(G.Traffic_1866, t182060, uint32_t(1)); }); set(t182062, NM(843), t182061, SITE(115376)); t182061; }); });
(void)({ Value t182068 = l_77357->v; ({ const Value t182067 = ({ Value t182066 = get(l_77357->v, NM(843), SITE(115378)); ({ const Value t182065 = ({ const Value t182064 = ({ const Value t182063[] = {w_77356, l_77357->v}; construct(G.Roadside_1523, t182063, uint32_t(2)); }); set(w_77356, NM(518), t182064, SITE(115377)); t182064; }); set(t182066, NM(518), t182065, SITE(115379)); t182065; }); }); set(t182068, NM(271), t182067, SITE(115380)); t182067; }); });
(void)({ Value t182071 = l_77357->v; ({ const Value t182070 = ({ const Value t182069[] = {w_77356}; construct(G.Guests_2125, t182069, uint32_t(1)); }); set(t182071, NM(1524), t182070, SITE(115381)); t182070; }); });
(void)({ Value t182073 = get(l_77357->v, NM(1524), SITE(115383)); ({ const Value t182072 = get(l_77357->v, NM(843), SITE(115382)); set(t182073, NM(670), t182072, SITE(115384)); t182072; }); });
(void)({ Value t182075 = get(l_77357->v, NM(1524), SITE(115385)); ({ const Value t182074 = Value(function(w12554, "", 2, {Value(reinterpret_cast<uint64_t>(l_77357), 0)}, 2)); set(t182075, NM(1028), t182074, SITE(115386)); t182074; }); });
(void)({ Value t182078 = l_77357->v; ({ const Value t182077 = ({ const Value t182076[] = {w_77356, get(l_77357->v, NM(1524), SITE(115387))}; construct(G.Life_2231, t182076, uint32_t(2)); }); set(t182078, NM(1093), t182077, SITE(115388)); t182077; }); });
(void)({ Value t182081 = l_77357->v; ({ const Value t182080 = ({ const Value t182079[] = {w_77356}; construct(G.Air_2241, t182079, uint32_t(1)); }); set(t182081, NM(732), t182080, SITE(115389)); t182080; }); });
(void)({ const Value t182083 = ({ const Value t182082[] = {w_77356}; construct(G.Herds_2270, t182082, uint32_t(1)); }); set(w_77356, NM(1515), t182083, SITE(115390)); t182083; });
(void)({ Value t182085 = get(w_77356, NM(1515), SITE(115391)); ({ const Value t182084 = Value(function(w12555, "", 2, {Value(reinterpret_cast<uint64_t>(l_77357), 0)}, 2)); set(t182085, NM(568), t182084, SITE(115392)); t182084; }); });
(void)({ const Value t182086 = Value(function(w12556, "", 2, {w_77356}, 2)); set(w_77356, NM(3008), t182086, SITE(115393)); t182086; });
(void)({ Value t182088 = l_77357->v; ({ const Value t182087 = Value(array()); set(t182088, NM(1457), t182087, SITE(115394)); t182087; }); });
(void)({ Value t182090 = l_77357->v; ({ const Value t182089 = construct(global(NM(653), SITE(115395)), nullptr, uint32_t(0)); set(t182090, NM(1481), t182089, SITE(115396)); t182089; }); });
(void)({ Value t182092 = l_77357->v; ({ const Value t182091 = construct(G.Lamp_2627, nullptr, uint32_t(0)); set(t182092, NM(133), t182091, SITE(115397)); t182091; }); });
(void)({ Value t182094 = l_77357->v; ({ const Value t182093 = construct(G.Eye_2622, nullptr, uint32_t(0)); set(t182094, NM(287), t182093, SITE(115398)); t182093; }); });
Value a2_77358 = get(w_77356, NM(104), SITE(115399));
(void)({ Value t182097 = l_77357->v; ({ const Value t182096 = ({ Obj* t182095 = object(2); copyInto(t182095, G.LEAF_2662); copyInto(t182095, get(a2_77358, NM(1082), SITE(115400))); Value{t182095}; }); set(t182097, NM(1082), t182096, SITE(115401)); t182096; }); });
if (!truthy(get(a2_77358, NM(1079), SITE(115402)))) {
(void)({ const Value t182099 = ({ Obj* t182098 = object(2); copyInto(t182098, G.STEM_2673); copyInto(t182098, get(a2_77358, NM(1117), SITE(115403))); Value{t182098}; }); set(a2_77358, NM(1117), t182099, SITE(115404)); t182099; });
}
(void)({ Value t182102 = l_77357->v; ({ const Value t182101 = ({ Obj* t182100 = object(2); copyInto(t182100, G.GOLD4_2663); copyInto(t182100, get(a2_77358, NM(1116), SITE(115405))); Value{t182100}; }); set(t182102, NM(1116), t182101, SITE(115406)); t182101; }); });
(void)({ Value t182105 = l_77357->v; ({ const Value t182104 = ({ Obj* t182103 = object(2); copyInto(t182103, G.MAT_2660); copyInto(t182103, get(a2_77358, NM(484), SITE(115407))); Value{t182103}; }); set(t182105, NM(484), t182104, SITE(115408)); t182104; }); });
if (truthy(get(a2_77358, NM(3284), SITE(115409)))) {
for (Keys t182106(get(a2_77358, NM(3284), SITE(115410))); t182106.next();) { Value k_77365 = t182106.now();
(void)({ const Value t182108 = G.SHAPES2_2685; const Value t182109 = k_77365; Value t182107 = element(t182108, t182109); if (!truthy(t182107)) { t182107 = ({ const Value t182110[] = {({ const Value t182111 = get(a2_77358, NM(3284), SITE(115411)); const Value t182112 = element(t182111, k_77365); ({ const Value t182113[] = {G.set3_2684, G.hash_268, G.SHAPES2_2685}; call(t182112, t182111, t182113, uint32_t(3)); }); })}; call(G.alike_2681, undefined, t182110, uint32_t(1)); }); put(t182108, t182109, t182107); } t182107; });
}
}
if (truthy(({ Value t182115; t182115 = ({ const Value t182116 = get(a2_77358, NM(1566), SITE(115412)); if (t182116.none()) goto L182114; get(t182116, NM(3284), SITE(115413)); }); L182114: t182115; }))) {
(void)({ const Value t182117[] = {get(get(a2_77358, NM(1566), SITE(115414)), NM(3284), SITE(115415))}; call(G.things3_1874, undefined, t182117, uint32_t(1)); });
}
}
}
return l_77357->v;
}
// hill2 88421
Value f12695(Value b_78241, Value base11_78231, Value V5_78225, Value z_78230, Value soft9_78228, Value low9_78226, Value more8_78227, double R6_78236) { Globals& G = *now_; 
return ({ Value t184461 = ({ const Value t184458[] = {Value((num(base11_78231) - 1.5)), add(V5_78225, Value(3.0)), ({ const Value t184459[] = {b_78241, Value(80.0), Value(200.0)}; call(G.ease_267, undefined, t184459, uint32_t(3)); })}; call(G.mix3_265, undefined, t184458, uint32_t(3)); }); add(t184461, Value(({ double t184460 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_78230) - Jmax(70.0, num(b_78241))) - 20.0))) / num(soft9_78228)))); (t184460 * num(add(low9_78226, Value((num(more8_78227) * R6_78236))))); }))); });
}
// ashore 88772
Value w12736(const Call& c) { (void)c;     Value f3_78451 = c[0]; 
return ({ const Value t184830 = global(NM(50), SITE(117066)); ({ const Value t184831[] = {Value(function(w12737, "", 3, {f3_78451}, 2)), made(SHAPE(1002), {f3_78451})}; invoke(t184830, NM(55), SITE(117067), t184831, uint32_t(2)); }); });
}
// boccia 89142
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78572 = c[0]; Value q2_78573 = c[1]; Value T6_78574 = c[2]; 
Value P15_78575 = f419(K2_78572, T6_78574, undefined);
(void)({ const Value t184997 = P15_78575; ({ const Value t184998[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t184997, NM(488), SITE(117195), t184998, uint32_t(5)); }); });
(void)({ const Value t184999 = P15_78575; ({ const Value t185000[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t184999, NM(210), SITE(117196), t185000, uint32_t(3)); }); });
for (Walk t185001(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t185001.next();) { const Value t185002 = listOf(t185001.now()); Value a2_78577 = element(t185002, 0.0); Value c2_78578 = element(t185002, 1.0);
(void)({ const Value t185003 = P15_78575; ({ const Value t185004[] = {a2_78577, Value(0.22), Value(0.11), c2_78578}; invoke(t185003, NM(349), SITE(117197), t185004, uint32_t(4)); }); });
}
(void)({ const Value t185005 = P15_78575; ({ const Value t185006[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE3_1030}; invoke(t185005, NM(349), SITE(117198), t185006, uint32_t(4)); }); });
if (!truthy(({ const Value t185007[] = {K2_78572}; call(G.out4_2813, undefined, t185007, uint32_t(1)); }))) {
return undefined;
}
double u_78576 = Jmod(num(get(K2_78572, NM(507), SITE(117199))), 7.0);
(void)({ const Value t185008[] = {K2_78572, q2_78573, Value((-7.4)), made(SHAPE(1577), {((u_78576 < 1.2) ? TX(1417) : TX(509)), Value(1.0), Value(2.0), TX(12458)})}; call(G.one6_2816, undefined, t185008, uint32_t(4)); });
if (((u_78576 > 0.9) && (u_78576 < 3.0))) {
(void)({ const Value t185009 = P15_78575; ({ const Value t185010[] = {Value(((-6.6) + (9.6 * num(({ const Value t185011[] = {Value(u_78576), Value(0.9), Value(3.0)}; call(G.ease_267, undefined, t185011, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t185009, NM(349), SITE(117200), t185010, uint32_t(4)); }); });
}
{ double e_78579 = 0.0;
for (; (e_78579 < 3.0); (e_78579 = (e_78579 + 1.0))) {
(void)({ const Value t185013[] = {K2_78572, q2_78573, Value((6.4 + (e_78579 * 1.1))), made(SHAPE(1906), {Value((-1.0)), Value((truthy(double(i32(e_78579) & i32(1.0))) ? 2.0 : 0.0)), TX(12459), ((e_78579 == 2.0) ? TX(1393) : ({ 0.0; undefined; }))}), Value((e_78579 + 1.0))}; call(G.one6_2816, undefined, t185013, uint32_t(5)); });
} }
return undefined;
}
// truckstop 91144
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79449 = c[0]; Value i_79450 = c[1]; Value T6_79451 = c[2]; 
const Value t187349 = T6_79451; needObject(t187349); Value r4_79452 = get(t187349, NM(61), SITE(118547)); Value P15_79453 = ({ const Value t187350[] = {K2_79449, get(T6_79451, NM(481), SITE(118548)), add(get(T6_79451, NM(8), SITE(118549)), Value(1.0)), get(T6_79451, NM(302), SITE(118550)), get(T6_79451, NM(49), SITE(118551))}; call(G.pen4_2849, undefined, t187350, uint32_t(5)); });
(void)({ const double t187351 = 0.9; set(get(K2_79449, NM(186), SITE(118552)), NM(290), Value(t187351), SITE(118553)); t187351; });
(void)({ const Value t187352 = P15_79453; ({ const Value t187353[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t187354 = T6_79451; ({ const Value t187355[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t187354, NM(484), SITE(118554), t187355, uint32_t(1)); }); })}; invoke(t187352, NM(488), SITE(118555), t187353, uint32_t(5)); }); });
(void)({ const Value t187356 = P15_79453; ({ const Value t187357[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t187358 = T6_79451; ({ const Value t187359[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t187358, NM(484), SITE(118556), t187359, uint32_t(1)); }); })}; invoke(t187356, NM(488), SITE(118557), t187357, uint32_t(5)); }); });
{ double e_79454 = 0.0;
for (; (e_79454 < 6.0); (e_79454 = (e_79454 + 1.0))) {
(void)({ const Value t187361 = P15_79453; ({ const Value t187362[] = {Value(((-38.6) + (e_79454 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t187363[] = {K2_79449, Value(0.15)}; call(G.pane6_2848, undefined, t187363, uint32_t(2)); })}; invoke(t187361, NM(488), SITE(118558), t187362, uint32_t(5)); }); });
} }
(void)({ const Value t187364 = P15_79453; ({ const Value t187365[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t187366 = T6_79451; ({ const Value t187367[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t187366, NM(484), SITE(118559), t187367, uint32_t(1)); }); })}; invoke(t187364, NM(488), SITE(118560), t187365, uint32_t(5)); }); });
(void)({ const Value t187368 = P15_79453; ({ const Value t187369[] = {({ const Value t187370 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t187371[] = {Value(function(w12951, "", 1, {}, 2))}; invoke(t187370, NM(16), SITE(118561), t187371, uint32_t(1)); }); }), get(T6_79451, NM(49), SITE(118562)), Value(1.2)}; invoke(t187368, NM(210), SITE(118563), t187369, uint32_t(3)); }); });
if (less(get(get(K2_79449, NM(207), SITE(118564)), NM(65), SITE(118565)), Value(0.01), 1)) {
{
(void)({ Value t187375 = get(K2_79449, NM(186), SITE(118569)); ({ const Value t187374 = ({ const Value t187372 = K2_79449; ({ const Value t187373[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K2_79449, NM(207), SITE(118566)), NM(65), SITE(118567)))))}; invoke(t187372, NM(479), SITE(118568), t187373, uint32_t(2)); }); }); set(t187375, NM(27), t187374, SITE(118570)); t187374; }); });
{ double e_79456 = (-8.0);
for (; (e_79456 < 15.0); (void)(e_79456 = (e_79456 + 4.0))) {
(void)({ const Value t187377 = get(K2_79449, NM(186), SITE(118571)); ({ const Value t187378[] = {({ const Value t187379 = P15_79453; ({ const Value t187380[] = {Value(e_79456)}; invoke(t187379, NM(481), SITE(118572), t187380, uint32_t(1)); }); }), ({ const Value t187381 = P15_79453; ({ const Value t187382[] = {Value(5.9)}; invoke(t187381, NM(485), SITE(118573), t187382, uint32_t(1)); }); }), Value((1.6 * num(get(T6_79451, NM(302), SITE(118574))))), Value(1.3)}; invoke(t187377, NM(46), SITE(118575), t187378, uint32_t(4)); }); });
} }
(void)({ const Value t187383[] = {K2_79449, ({ const Value t187384 = P15_79453; ({ const Value t187385[] = {Value(3.0)}; invoke(t187384, NM(481), SITE(118576), t187385, uint32_t(1)); }); }), ({ const Value t187386 = P15_79453; ({ const Value t187387[] = {Value(3.0)}; invoke(t187386, NM(485), SITE(118577), t187387, uint32_t(1)); }); }), Value((16.0 * num(get(T6_79451, NM(302), SITE(118578))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K2_79449, NM(207), SITE(118579)), NM(65), SITE(118580)))))}; call(G.glow2_2850, undefined, t187383, uint32_t(6)); });
}
}
(void)({ const Value t187388 = P15_79453; ({ const Value t187389[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T6_79451, NM(49), SITE(118581)), Value(1.1)}; invoke(t187388, NM(210), SITE(118582), t187389, uint32_t(3)); }); });
(void)({ const Value t187390 = P15_79453; ({ const Value t187391[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t187392 = T6_79451; ({ const Value t187393[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t187392, NM(484), SITE(118583), t187393, uint32_t(1)); }); })}; invoke(t187390, NM(488), SITE(118584), t187391, uint32_t(5)); }); });
(void)({ const Value t187394[] = {K2_79449, P15_79453, TX(12525), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2846, NM(559), SITE(118585))}; call(G.neonText_2852, undefined, t187394, uint32_t(7)); });
(void)({ const Value t187395[] = {K2_79449, P15_79453, TX(12526), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2846, NM(1116), SITE(118586))}; call(G.neonText_2852, undefined, t187395, uint32_t(7)); });
{ double e_79457 = 0.0;
for (; (e_79457 < 3.0); (e_79457 = (e_79457 + 1.0))) {
if (less(({ const Value t187397[] = {Value((10.0 + e_79457))}; call(r4_79452, undefined, t187397, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t187398 = K2_79449; ({ const Value t187399[] = {made(SHAPE(1932), {((e_79457 == 1.0) ? TX(12527) : TX(12528)), ({ Value t187400 = add(get(i_79450, NM(103), SITE(118587)), Value(34.0)); add(t187400, Value((e_79457 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(12529), ({ Value t187402 = listed({TX(2161), TX(12530), TX(12531), TX(12532)}); element(t187402, double(i32((num(({ const Value t187401[] = {Value((20.0 + e_79457))}; call(r4_79452, undefined, t187401, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_79450, NM(522), SITE(118588))) - 2.0)), Value(function(w12952, "", 1, {K2_79449, i_79450}, 2))}; invoke(t187398, NM(1604), SITE(118589), t187399, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 91151
Value w12951(const Call& c) { (void)c;     Value a2_79455 = c[0]; 
return listed({listed({a2_79455, Value(0.0)}), listed({a2_79455, Value(6.0)})});
}
// wagons 91518
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79766 = c[0]; Value q2_79767 = c[1]; Value T6_79768 = c[2]; 
{ double j_79769 = 0.0;
for (; (j_79769 < 3.0); (j_79769 = (j_79769 + 1.0))) {
{
Value X_79770 = ({ Value t188238 = ({ Value t188237 = get(q2_79767, NM(103), SITE(119187)); add(t188237, Value((j_79769 * 9.0))); }); add(t188238, Value((3.0 * std::sin((num(get(K2_79766, NM(507), SITE(119188))) * 0.01))))); }); const Value t188241 = listOf(({ const Value t188239 = T6_79768; ({ const Value t188240[] = {X_79770}; invoke(t188239, NM(81), SITE(119189), t188240, uint32_t(1)); }); })); Value x_79771 = element(t188241, 0.0); Value y_79772 = element(t188241, 1.0); Value P15_79773 = ({ const Value t188242[] = {K2_79766, x_79771, y_79772, get(T6_79768, NM(302), SITE(119190)), get(T6_79768, NM(190), SITE(119191))}; call(G.pen4_2849, undefined, t188242, uint32_t(5)); });
(void)({ const Value t188243 = P15_79773; ({ const Value t188244[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t188245 = T6_79768; ({ const Value t188246[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t188245, NM(204), SITE(119192), t188246, uint32_t(1)); }); })}; invoke(t188243, NM(487), SITE(119193), t188244, uint32_t(2)); }); });
(void)({ const Value t188247 = P15_79773; ({ const Value t188248[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t188249 = T6_79768; ({ const Value t188250[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t188249, NM(204), SITE(119194), t188250, uint32_t(1)); }); })}; invoke(t188247, NM(487), SITE(119195), t188248, uint32_t(2)); }); });
(void)({ const Value t188251 = P15_79773; ({ const Value t188252[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t188253 = K2_79766; ({ const Value t188254[] = {G.BLACK9_2844, Value(0.25)}; invoke(t188253, NM(479), SITE(119196), t188254, uint32_t(2)); }); }), Value(0.8)}; invoke(t188251, NM(210), SITE(119197), t188252, uint32_t(3)); }); });
for (Walk t188255(listed({Value((-1.3)), Value(1.2)})); t188255.next();) { Value a2_79774 = t188255.now();
{
(void)({ const Value t188256 = P15_79773; ({ const Value t188257[] = {a2_79774, Value(0.6), Value(0.6), null, Value(true)}; invoke(t188256, NM(349), SITE(119198), t188257, uint32_t(5)); }); });
(void)({ const Value t188258 = P15_79773; ({ const Value t188259[] = {({ const Value t188260 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t188261[] = {Value(function(w13006, "", 1, {a2_79774}, 2))}; invoke(t188260, NM(16), SITE(119199), t188261, uint32_t(1)); }); }), get(T6_79768, NM(190), SITE(119200)), Value(0.7)}; invoke(t188258, NM(210), SITE(119201), t188259, uint32_t(3)); }); });
}
}
(void)({ const Value t188262 = K2_79766; ({ const Value t188263[] = {TX(1435), add(X_79770, Value(3.9)), get(q2_79767, NM(522), SITE(119202)), made(SHAPE(1929), {Value(1.0), Value((truthy(j_79769) ? 1.0 : 0.0)), TX(12535), TX(1026), ({ Value t188264 = get(K2_79766, NM(507), SITE(119203)); add(t188264, Value(j_79769)); })})}; invoke(t188262, NM(1161), SITE(119204), t188263, uint32_t(4)); }); });
(void)({ const Value t188265 = P15_79773; ({ const Value t188266[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t188267 = T6_79768; ({ const Value t188268[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t188267, NM(204), SITE(119205), t188268, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T6_79768, NM(302), SITE(119206))))))}; invoke(t188265, NM(210), SITE(119207), t188266, uint32_t(3)); }); });
}
} }
(void)({ const Value t188269 = K2_79766; ({ const Value t188270[] = {Value((num(get(q2_79767, NM(103), SITE(119208))) - 4.0)), Value((num(get(q2_79767, NM(522), SITE(119209))) - 1.0)), ({ Obj* t188271 = object(2); copyInto(t188271, ({ const Value t188272[] = {K2_79766, Value(Jmod(num(get(q2_79767, NM(532), SITE(119210))), 50.0))}; call(G.cowboy_2890, undefined, t188272, uint32_t(2)); })); t188271->put(NM(361), TX(1417)); Value{t188271}; })}; invoke(t188269, NM(579), SITE(119211), t188270, uint32_t(3)); }); });
return undefined;
}
// dip 93217
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value z_80190 = c[0]; 
return Value((232.0 * num(({ const Value t188959[] = {z_80190, Value(5000.0), Value(14500.0)}; call(G.ease_267, undefined, t188959, uint32_t(3)); }))));
}
// sail 93726
Value w13145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80254 = c[0]; Value t_80255 = c[1]; Value v_80256 = c[2]; Value half6_80257 = c[3]; Value R6_80258 = c[4]; Value t189040 = c[5]; if (t189040.undef()) t189040 = Value(0.0); Value x_80259 = t189040; 
return (truthy(({ Value t189043; t189043 = ({ const Value t189044 = get(K2_80254, NM(268), SITE(119635)); if (t189044.none()) goto L189042; get(t189044, NM(1463), SITE(119636)); }); L189042: t189043; })) ? listed({x_80259, Value(0.0), Value(1.0)}) : ({ const Value t189041[] = {t_80255, v_80256, half6_80257, R6_80258}; call(G.lap_2996, undefined, t189041, uint32_t(4)); }));
}
// hidden 93762
Value w13157(const Call& c) { (void)c;     Value K2_80302 = c[0]; Value X_80303 = c[1]; Value z_80304 = c[2]; Value H7_80305 = c[3]; 
Value eye5_80306 = (truthy(({ Value t189098 = ({ const Value t189094 = K2_80302; ({ const Value t189095[] = {Value(0.0), Value(100.0)}; invoke(t189094, NM(524), SITE(119671), t189095, uint32_t(2)); }); }); (num(t189098) - num(({ const Value t189096 = K2_80302; ({ const Value t189097[] = {Value(1.0), Value(100.0)}; invoke(t189096, NM(524), SITE(119672), t189097, uint32_t(2)); }); }))); })) ? ({ Value t189093 = ({ const Value t189080 = get(K2_80302, NM(515), SITE(119662)); ({ const Value t189081[] = {X_80303}; invoke(t189080, NM(42), SITE(119663), t189081, uint32_t(1)); }); }); add(t189093, Value(({ double t189092 = ({ Value t189086 = get(K2_80302, NM(872), SITE(119664)); (num(t189086) - num(({ const Value t189082 = K2_80302; ({ const Value t189083[] = {({ const Value t189084 = get(K2_80302, NM(515), SITE(119665)); ({ const Value t189085[] = {get(K2_80302, NM(103), SITE(119666))}; invoke(t189084, NM(42), SITE(119667), t189085, uint32_t(1)); }); }), Value(100.0)}; invoke(t189082, NM(524), SITE(119668), t189083, uint32_t(2)); }); }))); }); (t189092 / ({ Value t189091 = ({ const Value t189087 = K2_80302; ({ const Value t189088[] = {Value(1.0), Value(100.0)}; invoke(t189087, NM(524), SITE(119669), t189088, uint32_t(2)); }); }); (num(t189091) - num(({ const Value t189089 = K2_80302; ({ const Value t189090[] = {Value(0.0), Value(100.0)}; invoke(t189089, NM(524), SITE(119670), t189090, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_80307 = 0.0;
{ double e_80308 = 56.0;
for (; ({ double t189100 = e_80308; (t189100 < (num(z_80304) - 20.0)); }); (void)(e_80308 = (e_80308 * 1.12))) {
{
double r4_80309 = ({ Value t189102 = ({ double t189101 = e_80308; add(Value(t189101), get(K2_80302, NM(517), SITE(119673))); }); (num(t189102) / num(add(z_80304, get(K2_80302, NM(517), SITE(119674))))); });
(void)(up6_80307 = ({ double t189105 = up6_80307; Jmax(t189105, (num(add(Value(((num(({ const Value t189103 = get(K2_80302, NM(104), SITE(119675)); ({ const Value t189104[] = {X_80303, Value(e_80308)}; invoke(t189103, NM(81), SITE(119676), t189104, uint32_t(2)); }); })) - num(eye5_80306)) / r4_80309)), eye5_80306)) - num(H7_80305))); }));
}
} }
return Value(up6_80307);
}
// function 93891
Value w13175(const Call& c) { (void)c;   const double x_80414 = num(c.fn->held_()[0]); const double d_80413 = num(c.fn->held_()[1]);  const Value t189364 = listOf(c[0]); Value a2_80420 = element(t189364, 0.0); Value b_80421 = element(t189364, 1.0); 
return listed({Value((x_80414 + (num(a2_80420) * d_80413))), Value((num(b_80421) - 0.4))});
}
// shorehouses 94754
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80924 = c[0]; Value i_80925 = c[1]; Value T6_80926 = c[2]; 
Value o_80927 = ({ const Value t190840[] = {K2_80924, i_80925, T6_80926, Value(16.0)}; call(G.across_2723, undefined, t190840, uint32_t(4)); });
if (!truthy(o_80927)) {
return undefined;
}
Value P15_80928 = ({ const Value t190841[] = {K2_80924, get(o_80927, NM(807), SITE(120733)), made(SHAPE(965), {Value(Jmax(1.0, (0.9 / num(get(get(o_80927, NM(807), SITE(120734)), NM(302), SITE(120735))))))})}; call(G.kit3_3002, undefined, t190841, uint32_t(3)); });
{ double e_80929 = 0.0;
for (; (e_80929 < 13.0); (e_80929 = (e_80929 + 1.0))) {
(void)({ const Value t190843 = P15_80928; ({ const Value t190844[] = {Value(((-70.0) + (e_80929 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t190845[] = {get(i_80925, NM(516), SITE(120736)), Value(e_80929), Value(8.0)}; call(G.hash_268, undefined, t190845, uint32_t(3)); }))))), TX(499), Value(e_80929)}; invoke(t190843, NM(500), SITE(120737), t190844, uint32_t(5)); }); });
} }
{ double e_80930 = 0.0;
for (; (e_80930 < 4.0); (e_80930 = (e_80930 + 1.0))) {
{
double a2_80931 = ({ double t190848 = ((-58.0) + (e_80930 * 32.0)); (t190848 + (8.0 * num(({ const Value t190847[] = {get(i_80925, NM(516), SITE(120738)), Value(e_80930)}; call(G.hash_268, undefined, t190847, uint32_t(2)); })))); }); double w_80932 = (13.0 + (6.0 * num(({ const Value t190849[] = {get(i_80925, NM(516), SITE(120739)), Value(e_80930), Value(1.0)}; call(G.hash_268, undefined, t190849, uint32_t(3)); })))); Value q2_80933 = ({ Value t190851 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t190851, Jmod(num(({ double t190850 = e_80930; add(Value(t190850), get(i_80925, NM(516), SITE(120740))); })), 4.0)); });
(void)({ const Value t190852 = P15_80928; ({ const Value t190853[] = {Value(a2_80931), Value((-1.0)), Value(w_80932), Value(6.4), Value((w_80932 * 0.36)), q2_80933, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t190852, NM(494), SITE(120741), t190853, uint32_t(8)); }); });
(void)({ const Value t190854 = P15_80928; ({ const Value t190855[] = {listed({listed({Value((a2_80931 + (w_80932 * 0.3))), Value(0.0)}), listed({Value((a2_80931 + (w_80932 * 0.3))), Value(6.0)}), listed({Value((a2_80931 + (w_80932 / 2.0))), Value((6.0 + (w_80932 * 0.2)))}), listed({Value((a2_80931 + (w_80932 * 0.7))), Value(6.0)}), listed({Value((a2_80931 + (w_80932 * 0.7))), Value(0.0)})}), ({ const Value t190856 = K2_80924; ({ const Value t190857[] = {({ const Value t190858 = K2_80924; ({ const Value t190859[] = {({ const Value t190860 = get(K2_80924, NM(207), SITE(120742)); ({ const Value t190861[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t190860, NM(193), SITE(120743), t190861, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t190862 = get(K2_80924, NM(207), SITE(120744)); ({ const Value t190863[] = {({ const Value t190864[] = {get(i_80925, NM(516), SITE(120745)), Value(e_80930), Value(5.0)}; call(G.hash_268, undefined, t190864, uint32_t(3)); }), ({ const Value t190865[] = {get(i_80925, NM(516), SITE(120746)), Value(e_80930), Value(6.0)}; call(G.hash_268, undefined, t190865, uint32_t(3)); })}; invoke(t190862, NM(154), SITE(120747), t190863, uint32_t(2)); }); }))))}; invoke(t190858, NM(480), SITE(120748), t190859, uint32_t(3)); }); })}; invoke(t190856, NM(479), SITE(120749), t190857, uint32_t(1)); }); })}; invoke(t190854, NM(487), SITE(120750), t190855, uint32_t(2)); }); });
(void)({ const Value t190866 = P15_80928; ({ const Value t190867[] = {Value((a2_80931 + (w_80932 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190866, NM(488), SITE(120751), t190867, uint32_t(5)); }); });
(void)({ const Value t190868 = P15_80928; ({ const Value t190869[] = {Value(((a2_80931 + (w_80932 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190868, NM(488), SITE(120752), t190869, uint32_t(5)); }); });
}
} }
(void)({ const Value t190870[] = {K2_80924, P15_80928, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190870, uint32_t(6)); });
return undefined;
}
// function 95140
Value w13291(const Call& c) { (void)c;   const double a2_81181 = num(c.fn->held_()[0]); const Value h4_81183 = c.fn->held_()[1]; const double w_81182 = num(c.fn->held_()[2]);  Value __81184 = c[0]; Value k_81185 = c[1]; 
return listed({listed({Value(a2_81181), Value(((num(k_81185) * num(h4_81183)) / 6.0))}), listed({Value((a2_81181 + w_81182)), Value(((num(k_81185) * num(h4_81183)) / 6.0))})});
}
// conjurer 95675
Value w13360(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81549 = c[0]; Value q2_81550 = c[1]; Value T6_81551 = c[2]; 
if (less(get(get(K2_81549, NM(504), SITE(121702)), NM(542), SITE(121703)), Value(0.3), 1)) {
return undefined;
}
Value P15_81552 = f419(K2_81549, T6_81551, undefined); double t_81553 = (num(get(K2_81549, NM(507), SITE(121704))) * 2.2);
(void)({ const Value t192398 = P15_81552; ({ const Value t192399[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t192398, NM(488), SITE(121705), t192399, uint32_t(5)); }); });
(void)({ const Value t192400[] = {K2_81549, q2_81550, Value((-1.1)), made(SHAPE(1979), {Value(1.0), TX(12901), TX(12901), Value(2.0), TX(12902), TX(1080)})}; call(G.one7_3028, undefined, t192400, uint32_t(4)); });
{ double e_81554 = 0.0;
for (; (e_81554 < 4.0); (e_81554 = (e_81554 + 1.0))) {
{
double u_81555 = Jmod(((t_81553 / 4.0) + (e_81554 / 4.0)), 1.0);
(void)({ const Value t192402 = P15_81552; ({ const Value t192403[] = {Value(((-0.5) + (1.1 * u_81555))), Value((1.3 + ((3.4 * u_81555) * (1.0 - u_81555)))), Value(0.1), ({ Value t192404 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t192404, e_81554); }), Value(false)}; invoke(t192402, NM(349), SITE(121706), t192403, uint32_t(5)); }); });
}
} }
{ double e_81556 = 0.0;
for (; (e_81556 < 5.0); (e_81556 = (e_81556 + 1.0))) {
(void)({ const Value t192406[] = {K2_81549, q2_81550, Value((2.0 + (e_81556 * 0.8))), made(SHAPE(1980), {Value((-1.0)), Value(((e_81556 == 1.0) ? 0.7 : 1.0)), ((e_81556 == 3.0) ? TX(1079) : ({ 0.0; undefined; }))}), Value((2.0 + e_81556))}; call(G.one7_3028, undefined, t192406, uint32_t(5)); });
} }
return undefined;
}
// function 95824
Value w13375(const Call& c) { (void)c;     const Value t192651 = listOf(c[0]); Value a2_81636 = element(t192651, 0.0); Value b_81637 = element(t192651, 1.0); 
return listed({a2_81636, Value((5.6 - num(b_81637)))});
}
// farmstand 96293
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81932 = c[0]; Value q2_81933 = c[1]; Value T6_81934 = c[2]; 
Value P15_81935 = f419(K2_81932, T6_81934, undefined);
(void)({ const Value t193360 = P15_81935; ({ const Value t193361[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t193360, NM(210), SITE(122276), t193361, uint32_t(3)); }); });
(void)({ const Value t193362 = P15_81935; ({ const Value t193363[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t193362, NM(487), SITE(122277), t193363, uint32_t(2)); }); });
(void)({ const Value t193364[] = {P15_81935, Value((-2.2)), Value(4.4)}; call(G.table5_3036, undefined, t193364, uint32_t(3)); });
{ double e_81936 = 0.0;
for (; (e_81936 < 6.0); (e_81936 = (e_81936 + 1.0))) {
(void)({ const Value t193366 = P15_81935; ({ const Value t193367[] = {Value(((-1.9) + (e_81936 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t193366, NM(490), SITE(122278), t193367, uint32_t(6)); }); });
} }
{ double e_81937 = 0.0;
for (; (e_81937 < 6.0); (e_81937 = (e_81937 + 1.0))) {
(void)({ const Value t193369 = P15_81935; ({ const Value t193370[] = {Value((0.4 + (e_81937 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t193369, NM(488), SITE(122279), t193370, uint32_t(6)); }); });
} }
(void)({ const Value t193371 = P15_81935; ({ const Value t193372[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t193371, NM(490), SITE(122280), t193372, uint32_t(6)); }); });
(void)({ const Value t193373[] = {P15_81935, TX(12963), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_3034, undefined, t193373, uint32_t(7)); });
if (truthy(({ const Value t193374[] = {K2_81932}; call(G.out5_3025, undefined, t193374, uint32_t(1)); }))) {
{
(void)({ const Value t193375[] = {K2_81932, q2_81933, Value((-3.2)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3028, undefined, t193375, uint32_t(4)); });
(void)({ const Value t193376[] = {K2_81932, q2_81933, Value(2.9), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t193376, uint32_t(5)); });
}
}
return undefined;
}
// maize 97927
Value w13559(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82697 = c[0]; 
Value L5_82698 = Value(array()); double N8_82699 = 8.0;
{ Box* i_82700 = box(Value(0.0));
for (bool t195130 = false;; t195130 = true) { if (t195130) { i_82700 = box(i_82700->v); (i_82700->v = Value((num(i_82700->v) + 1.0)));
 } if (!less(i_82700->v, Value(N8_82699), 0)) break;
{
double x_82702 = ({ double t195131 = ((num(i_82700->v) - ((N8_82699 - 1.0) / 2.0)) * 0.13); (t195131 + (0.1 * (num(f13560(Value(1.0), s2_82697, i_82700)) - 0.5))); }); double t_82703 = ({ double t195132 = (0.6 + (0.32 * num(f13560(Value(2.0), s2_82697, i_82700)))); (t195132 - ((0.1 * std::fabs((num(i_82700->v) - ((N8_82699 - 1.0) / 2.0)))) / N8_82699)); }); double bend4_82704 = (0.1 * (num(f13560(Value(3.0), s2_82697, i_82700)) - 0.5));
Value m3_82706 = f13561(0.55, x_82702, bend4_82704, t_82703); Value e_82707 = f13561(1.0, x_82702, bend4_82704, t_82703);
(void)({ const Value t195133 = L5_82698; ({ const Value t195134[] = {listed({listed({Value((x_82702 - 0.013)), Value(0.0)}), listed({Value((num(element(m3_82706, 0.0)) - 0.01)), element(m3_82706, 1.0)}), listed({Value((num(element(e_82707, 0.0)) - 0.005)), element(e_82707, 1.0)}), listed({add(element(e_82707, 0.0), Value(0.005)), element(e_82707, 1.0)}), listed({add(element(m3_82706, 0.0), Value(0.01)), element(m3_82706, 1.0)}), listed({Value((x_82702 + 0.013)), Value(0.0)})})}; invoke(t195133, NM(2), SITE(123302), t195134, uint32_t(1)); }); });
double n3_82708 = (6.0 + double(i32((num(f13560(Value(4.0), s2_82697, i_82700)) * 2.0)) | i32(0.0)));
{ double k_82711 = 0.0;
for (; (k_82711 < n3_82708); (k_82711 = (k_82711 + 1.0))) {
{
double u_82712 = (0.16 + ((0.74 * ({ double t195136 = k_82711; (t195136 + (0.5 * num(f13560(Value((10.0 + k_82711)), s2_82697, i_82700)))); })) / n3_82708)); double d_82713 = (truthy(double(i32(({ double t195137 = k_82711; (t195137 + double(i32(num(i_82700->v)) & i32(1.0))); })) & i32(1.0))) ? 1.0 : (-1.0)); double r4_82714 = ((0.17 + (0.1 * num(f13560(Value((20.0 + k_82711)), s2_82697, i_82700)))) * (1.0 - (0.45 * std::fabs((u_82712 - 0.5))))); double up6_82715 = (0.07 + (0.07 * num(f13560(Value((30.0 + k_82711)), s2_82697, i_82700)))); double down5_82716 = (0.05 + ((0.12 * num(f13560(Value((40.0 + k_82711)), s2_82697, i_82700))) * (1.2 - u_82712))); double w_82717 = 0.017; const Value t195138 = listOf(f13561(u_82712, x_82702, bend4_82704, t_82703)); Value X_82718 = element(t195138, 0.0); Value Y_82719 = element(t195138, 1.0); Value over25_82720 = Value(array()); Value under13_82721 = Value(array());
{ double q2_82722 = 0.0;
for (; (q2_82722 <= 5.0); (q2_82722 = (q2_82722 + 1.0))) {
{
double v_82723 = (q2_82722 / 5.0); Value a2_82724 = add(X_82718, Value(((d_82713 * r4_82714) * ((v_82723 * 1.15) - ((0.15 * v_82723) * v_82723))))); double c2_82725 = (num(add(Y_82719, Value(((up6_82715 * std::sin((M_PI * Jmin(1.0, (v_82723 * 0.95))))) * 1.5)))) - ((down5_82716 * v_82723) * v_82723)); double k__82726 = (w_82717 * std::sin((M_PI * (0.12 + (0.88 * v_82723)))));
(void)({ const Value t195140 = over25_82720; ({ const Value t195141[] = {listed({a2_82724, Value((c2_82725 + k__82726))})}; invoke(t195140, NM(2), SITE(123303), t195141, uint32_t(1)); }); });
(void)({ const Value t195142 = under13_82721; ({ const Value t195143[] = {listed({a2_82724, Value((c2_82725 - k__82726))})}; invoke(t195142, NM(1190), SITE(123304), t195143, uint32_t(1)); }); });
}
} }
(void)({ const Value t195144 = L5_82698; ({ const Value t195145[] = {({ Arr* t195146 = array(2); spread(t195146, over25_82720); spread(t195146, under13_82721); Value{t195146}; })}; invoke(t195144, NM(2), SITE(123305), t195145, uint32_t(1)); }); });
}
} }
for (Walk t195147(listed({Value((-2.0)), Value((-1.0)), Value(0.0), Value(1.0), Value(2.0)})); t195147.next();) { Value q2_82727 = t195147.now();
{
double a2_82728 = ({ double t195148 = (num(q2_82727) * 0.32); (t195148 + (0.2 * (num(f13560(add(Value(50.0), q2_82727), s2_82697, i_82700)) - 0.5))); }); double r4_82729 = (0.085 + (0.03 * num(f13560(add(Value(60.0), q2_82727), s2_82697, i_82700))));
(void)({ const Value t195149 = L5_82698; ({ const Value t195150[] = {({ const Value t195151[] = {element(e_82707, 0.0), Value((num(element(e_82707, 1.0)) - 0.01)), add(element(e_82707, 0.0), Value((std::sin(a2_82728) * r4_82729))), add(element(e_82707, 1.0), Value((std::cos(a2_82728) * r4_82729))), Value(0.005), Value(0.003)}; call(G.stick2_3079, undefined, t195151, uint32_t(6)); })}; invoke(t195149, NM(2), SITE(123306), t195150, uint32_t(1)); }); });
}
}
if (less(f13560(Value(70.0), s2_82697, i_82700), Value(0.45), 0)) {
{
const Value t195152 = listOf(f13561((0.44 + (0.1 * num(f13560(Value(71.0), s2_82697, i_82700)))), x_82702, bend4_82704, t_82703)); Value X_82730 = element(t195152, 0.0); Value Y_82731 = element(t195152, 1.0); double d_82732 = (less(f13560(Value(72.0), s2_82697, i_82700), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t195153 = L5_82698; ({ const Value t195154[] = {listed({listed({X_82730, Y_82731}), listed({add(X_82730, Value((d_82732 * 0.035))), add(Y_82731, Value(0.02))}), listed({add(X_82730, Value((d_82732 * 0.052))), add(Y_82731, Value(0.1))}), listed({add(X_82730, Value((d_82732 * 0.034))), add(Y_82731, Value(0.13))}), listed({add(X_82730, Value((d_82732 * 0.008))), add(Y_82731, Value(0.07))})})}; invoke(t195153, NM(2), SITE(123307), t195154, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t195155[] = {({ const Value t195156[] = {L5_82698}; call(G.many2_3078, undefined, t195156, uint32_t(1)); }), listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.58)), Value(0.7)}), listed({Value((-0.4)), Value(0.86)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.0), Value(0.92)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.42), Value(0.84)}), listed({Value(0.6), Value(0.66)}), listed({Value(0.62), Value(0.3)}), listed({Value(0.55), Value(0.0)})})}; call(G.far4_3082, undefined, t195155, uint32_t(2)); });
}
// sackOf 98336
Value w13620(const Call& c) { (void)c;     Value P15_82914 = c[0]; Value col_82915 = c[1]; Value up6_82916 = c[2]; 
return ({ const Value t195420 = P15_82914; ({ const Value t195421[] = {listed({listed({Value((-0.3)), up6_82916}), listed({Value((-0.34)), add(up6_82916, Value(0.16))}), listed({Value((-0.24)), add(up6_82916, Value(0.3))}), listed({Value(0.24), add(up6_82916, Value(0.3))}), listed({Value(0.34), add(up6_82916, Value(0.16))}), listed({Value(0.3), up6_82916})}), col_82915}; invoke(t195420, NM(487), SITE(123401), t195421, uint32_t(2)); }); });
}
// church 99269
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83625 = c[0]; Value i_83626 = c[1]; Value T6_83627 = c[2]; 
if (!truthy(({ const Value t197363[] = {K2_83625, i_83626, Value((-18.0)), Value(18.0)}; call(G.wide2_3142, undefined, t197363, uint32_t(4)); }))) {
return undefined;
}
Value w_83628 = ({ const Value t197364 = T6_83627; ({ const Value t197365[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t197364, NM(484), SITE(124666), t197365, uint32_t(1)); }); }); Value roof6_83629 = ({ const Value t197366 = T6_83627; ({ const Value t197367[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t197366, NM(484), SITE(124667), t197367, uint32_t(1)); }); }); Value P15_83630 = ({ const Value t197368[] = {K2_83625, i_83626, T6_83627}; call(G.at9_3141, undefined, t197368, uint32_t(3)); }); Value lit8_83631 = ({ const Value t197369[] = {K2_83625, get(i_83626, NM(516), SITE(124668))}; call(G.inside6_3140, undefined, t197369, uint32_t(2)); });
(void)({ const Value t197370 = P15_83630; ({ const Value t197371[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_83628}; invoke(t197370, NM(488), SITE(124669), t197371, uint32_t(5)); }); });
(void)({ const Value t197372 = P15_83630; ({ const Value t197373[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof6_83629}; invoke(t197372, NM(487), SITE(124670), t197373, uint32_t(2)); }); });
for (Walk t197374(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t197374.next();) { Value x_83632 = t197374.now();
(void)({ const Value t197375 = P15_83630; ({ const Value t197376[] = {listed({listed({x_83632, Value(1.3)}), listed({x_83632, Value(3.0)}), listed({add(x_83632, Value(0.5)), Value(3.7)}), listed({add(x_83632, Value(1.0)), Value(3.0)}), listed({add(x_83632, Value(1.0)), Value(1.3)})}), ({ const Value t197377 = T6_83627; ({ const Value t197378[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t197377, NM(484), SITE(124671), t197378, uint32_t(1)); }); })}; invoke(t197375, NM(487), SITE(124672), t197376, uint32_t(2)); }); });
if (less(lit8_83631, Value(0.02), 1)) { (void)({ const Value t197379 = P15_83630; ({ const Value t197380[] = {listed({listed({x_83632, Value(1.3)}), listed({x_83632, Value(3.0)}), listed({add(x_83632, Value(0.5)), Value(3.7)}), listed({add(x_83632, Value(1.0)), Value(3.0)}), listed({add(x_83632, Value(1.0)), Value(1.3)})}), ({ const Value t197381 = K2_83625; ({ const Value t197382[] = {G.WARM13_3110, Value((0.8 * num(lit8_83631)))}; invoke(t197381, NM(479), SITE(124673), t197382, uint32_t(2)); }); }), Value(false)}; invoke(t197379, NM(487), SITE(124674), t197380, uint32_t(3)); }); });
 }
}
(void)({ const Value t197383 = P15_83630; ({ const Value t197384[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_83628}; invoke(t197383, NM(488), SITE(124675), t197384, uint32_t(5)); }); });
(void)({ const Value t197385 = P15_83630; ({ const Value t197386[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof6_83629}; invoke(t197385, NM(487), SITE(124676), t197386, uint32_t(2)); }); });
(void)({ const Value t197387 = P15_83630; ({ const Value t197388[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T6_83627, NM(49), SITE(124677)), Value(1.0)}; invoke(t197387, NM(210), SITE(124678), t197388, uint32_t(3)); }); });
(void)({ const Value t197389 = P15_83630; ({ const Value t197390[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t197391 = T6_83627; ({ const Value t197392[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t197391, NM(484), SITE(124679), t197392, uint32_t(1)); }); })}; invoke(t197389, NM(488), SITE(124680), t197390, uint32_t(5)); }); });
(void)({ const Value t197393 = P15_83630; ({ const Value t197394[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t197395 = T6_83627; ({ const Value t197396[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t197395, NM(484), SITE(124681), t197396, uint32_t(1)); }); })}; invoke(t197393, NM(487), SITE(124682), t197394, uint32_t(2)); }); });
(void)({ double t197397 = (num(get(i_83626, NM(103), SITE(124683))) - 12.0); Value t197398 = add(get(i_83626, NM(522), SITE(124684)), Value(2.0)); Value t197399 = get(i_83626, NM(516), SITE(124685)); f3001(K2_83625, TX(13083), Value(t197397), t197398, Value(14.0), t197399, get(T6_83627, NM(484), SITE(124686)), undefined, undefined); });
(void)({ const Value t197400[] = {K2_83625, ({ const Value t197401[] = {K2_83625, get(i_83626, NM(516), SITE(124687)), Value(0.8)}; call(G.day10_3104, undefined, t197401, uint32_t(3)); }), Value(function(w13766, "", 0, {K2_83625, i_83626}, 2))}; call(G.show_3106, undefined, t197400, uint32_t(3)); });
return undefined;
}
// shipwreck 99665
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83874 = c[0]; Value i_83875 = c[1]; Value T03_83876 = c[2]; 
if (!truthy(({ const Value t198206[] = {K2_83874, i_83875, Value((-46.0)), Value(46.0)}; call(G.wide2_3142, undefined, t198206, uint32_t(4)); }))) {
return undefined;
}
Value T6_83877 = ({ const Value t198207[] = {K2_83874, i_83875, T03_83876, Value(12.0)}; call(G.shoreline_3153, undefined, t198207, uint32_t(4)); }); Value y_83878 = ({ Value t198210 = ({ const Value t198208 = K2_83874; ({ const Value t198209[] = {Value((-0.4)), get(T6_83877, NM(522), SITE(125246))}; invoke(t198208, NM(524), SITE(125247), t198209, uint32_t(2)); }); }); add(t198210, Value((0.6 * std::sin(num(get(K2_83874, NM(507), SITE(125248))))))); }); Value P15_83879 = ({ const Value t198211[] = {K2_83874, get(T6_83877, NM(481), SITE(125249)), y_83878, get(T6_83877, NM(302), SITE(125250)), get(T6_83877, NM(49), SITE(125251))}; call(G.pen4_2849, undefined, t198211, uint32_t(5)); }); Value rust2_83880 = ({ const Value t198212 = T6_83877; ({ const Value t198213[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t198212, NM(484), SITE(125252), t198213, uint32_t(1)); }); }); Value dark5_83881 = ({ const Value t198214 = T6_83877; ({ const Value t198215[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t198214, NM(484), SITE(125253), t198215, uint32_t(1)); }); });
(void)({ const Value t198216 = P15_83879; ({ const Value t198217[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_83880}; invoke(t198216, NM(487), SITE(125254), t198217, uint32_t(2)); }); });
(void)({ const Value t198218 = P15_83879; ({ const Value t198219[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t198220 = T6_83877; ({ const Value t198221[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t198220, NM(484), SITE(125255), t198221, uint32_t(1)); }); })}; invoke(t198218, NM(487), SITE(125256), t198219, uint32_t(2)); }); });
(void)({ const Value t198222 = P15_83879; ({ const Value t198223[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T6_83877, NM(49), SITE(125257)), Value(1.0)}; invoke(t198222, NM(210), SITE(125258), t198223, uint32_t(3)); }); });
(void)({ const Value t198224 = P15_83879; ({ const Value t198225[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_83880}; invoke(t198224, NM(487), SITE(125259), t198225, uint32_t(2)); }); });
(void)({ const Value t198226 = P15_83879; ({ const Value t198227[] = {({ const Value t198228 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t198229[] = {Value(function(w13800, "", 1, {}, 2))}; invoke(t198228, NM(16), SITE(125260), t198229, uint32_t(1)); }); }), dark5_83881, Value(Jmax(1.0, (0.5 * num(get(P15_83879, NM(302), SITE(125261))))))}; invoke(t198226, NM(210), SITE(125262), t198227, uint32_t(3)); }); });
for (Walk t198230(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t198230.next();) { const Value t198231 = listOf(t198230.now()); Value a2_83883 = element(t198231, 0.0); Value b_83884 = element(t198231, 1.0); Value w_83885 = element(t198231, 2.0); Value h4_83886 = element(t198231, 3.0);
(void)({ const Value t198232 = P15_83879; ({ const Value t198233[] = {listed({listed({a2_83883, b_83884}), listed({add(a2_83883, Value(0.8)), add(b_83884, h4_83886)}), listed({add(a2_83883, w_83885), add(b_83884, Value((num(h4_83886) * 0.8)))}), listed({add(a2_83883, Value((num(w_83885) * 0.9))), Value((num(b_83884) - 0.4))})}), dark5_83881, Value(false)}; invoke(t198232, NM(487), SITE(125263), t198233, uint32_t(3)); }); });
}
{ double e_83887 = 0.0;
for (; (e_83887 < 8.0); (e_83887 = (e_83887 + 1.0))) {
{
const Value t198236 = listOf(({ Value t198235 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t198235, e_83887); })); Value a2_83888 = element(t198236, 0.0); Value b_83889 = element(t198236, 1.0);
(void)({ const Value t198237 = P15_83879; ({ const Value t198238[] = {a2_83888, add(b_83889, Value(0.35)), Value(0.32), ({ const Value t198239 = T6_83877; ({ const Value t198240[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t198239, NM(484), SITE(125264), t198240, uint32_t(1)); }); })}; invoke(t198237, NM(349), SITE(125265), t198238, uint32_t(4)); }); });
}
} }
(void)({ Value t198244 = get(K2_83874, NM(186), SITE(125269)); ({ const Value t198243 = ({ const Value t198241 = K2_83874; ({ const Value t198242[] = {G.WHITE12_3109, Value((0.55 * (0.35 + (0.65 * num(get(get(K2_83874, NM(207), SITE(125266)), NM(502), SITE(125267)))))))}; invoke(t198241, NM(479), SITE(125268), t198242, uint32_t(2)); }); }); set(t198244, NM(289), t198243, SITE(125270)); t198243; }); });
(void)({ Value t198246 = get(K2_83874, NM(186), SITE(125272)); ({ const double t198245 = Jmax(1.4, (0.5 * num(get(T6_83877, NM(302), SITE(125271))))); set(t198246, NM(290), Value(t198245), SITE(125273)); t198245; }); });
(void)({ const Value t198247 = get(K2_83874, NM(186), SITE(125274)); invoke(t198247, NM(119), SITE(125275), nullptr, uint32_t(0)); });
{ double e_83890 = 0.0;
for (; (e_83890 <= 16.0); (e_83890 = (e_83890 + 1.0))) {
{
double a2_83891 = ((-38.0) + (e_83890 * 4.6));
(void)({ const Value t198249 = get(K2_83874, NM(186), SITE(125276)); ({ const Value t198250[] = {({ const Value t198251 = P15_83879; ({ const Value t198252[] = {Value(a2_83891)}; invoke(t198251, NM(481), SITE(125277), t198252, uint32_t(1)); }); }), ({ const Value t198253 = P15_83879; ({ const Value t198254[] = {Value((0.5 + (0.7 * std::sin(({ double t198255 = (num(get(K2_83874, NM(507), SITE(125278))) * 1.2); (t198255 + (e_83890 * 1.4)); })))))}; invoke(t198253, NM(485), SITE(125279), t198254, uint32_t(1)); }); })}; invoke(t198249, NM(276), SITE(125280), t198250, uint32_t(2)); }); });
}
} }
(void)({ const Value t198256 = get(K2_83874, NM(186), SITE(125281)); invoke(t198256, NM(291), SITE(125282), nullptr, uint32_t(0)); });
return undefined;
}
// function 100218
Value w13829(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value X_84021 = c.fn->held_()[1]; const Value z_84022 = c.fn->held_()[2]; const Value o_84023 = c.fn->held_()[3];   
return ({ const Value t198657 = K2_84002; ({ const Value t198658[] = {X_84021, z_84022, o_84023}; invoke(t198657, NM(579), SITE(125549), t198658, uint32_t(3)); }); });
}
// goatmarket 100821
Value w13911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84261 = c[0]; Value i_84262 = c[1]; Value T6_84263 = c[2]; 
Value r4_84264 = get(T6_84263, NM(61), SITE(125954)); Value z_84265 = get(i_84262, NM(522), SITE(125955)); Value mat5_84266 = get(T6_84263, NM(484), SITE(125956)); Value P15_84267 = ({ const Value t199374[] = {K2_84261, ({ const Value t199375 = K2_84261; ({ const Value t199376[] = {get(i_84262, NM(103), SITE(125957)), z_84265}; invoke(t199375, NM(523), SITE(125958), t199376, uint32_t(2)); }); }), add(({ const Value t199377 = K2_84261; ({ const Value t199378[] = {({ const Value t199379 = get(K2_84261, NM(104), SITE(125959)); ({ const Value t199380[] = {get(i_84262, NM(103), SITE(125960)), z_84265}; invoke(t199379, NM(81), SITE(125961), t199380, uint32_t(2)); }); }), z_84265}; invoke(t199377, NM(524), SITE(125962), t199378, uint32_t(2)); }); }), Value(1.0)), get(T6_84263, NM(302), SITE(125963)), get(T6_84263, NM(49), SITE(125964))}; call(G.pen4_2849, undefined, t199374, uint32_t(5)); }); Value wood5_84268 = ({ const Value t199381[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_84266, undefined, t199381, uint32_t(1)); });
if ((({ Value t199384 = ({ const Value t199382 = P15_84267; ({ const Value t199383[] = {Value((-34.0))}; invoke(t199382, NM(481), SITE(125965), t199383, uint32_t(1)); }); }); less(t199384, get(K2_84261, NM(526), SITE(125966)), 1); }) || ({ Value t199387 = ({ const Value t199385 = P15_84267; ({ const Value t199386[] = {Value(34.0)}; invoke(t199385, NM(481), SITE(125967), t199386, uint32_t(1)); }); }); less(t199387, get(get(K2_84261, NM(488), SITE(125968)), NM(7), SITE(125969)), 0); }))) {
return undefined;
}
for (Walk t199388(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t199388.next();) { Value a2_84271 = t199388.now();
(void)({ Value t199390 = add(get(i_84262, NM(103), SITE(125970)), a2_84271); Value t199391 = add(z_84265, Value(2.5)); Value t199392 = add(Value(6.0), ({ const Value t199389[] = {Value(1.0)}; call(r4_84264, undefined, t199389, uint32_t(1)); })); f3001(K2_84261, TX(2230), t199390, t199391, t199392, Value(double(i32(num(add(get(i_84262, NM(516), SITE(125971)), a2_84271))) & i32(15.0))), mat5_84266, undefined, undefined); });
}
Value back6_84269 = Value(array()); Value front7_84270 = Value(array());
{ double e_84272 = 0.0;
for (; (e_84272 <= 12.0); (e_84272 = (e_84272 + 1.0))) {
(void)({ const Value t199394 = back6_84269; ({ const Value t199395[] = {listed({listed({Value(((-24.0) + (e_84272 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_84272 * 4.0))), Value(1.5)})})}; invoke(t199394, NM(2), SITE(125972), t199395, uint32_t(1)); }); });
} }
(void)({ const Value t199396 = back6_84269; ({ const Value t199397[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t199396, NM(2), SITE(125973), t199397, uint32_t(2)); }); });
(void)({ const Value t199398 = P15_84267; ({ const Value t199399[] = {back6_84269, wood5_84268, Value(1.2)}; invoke(t199398, NM(210), SITE(125974), t199399, uint32_t(3)); }); });
(void)({ const Value t199400[] = {K2_84261, ({ const Value t199401[] = {K2_84261, get(i_84262, NM(516), SITE(125975)), Value((-1.0))}; call(G.day10_3104, undefined, t199401, uint32_t(3)); }), Value(function(w13912, "", 0, {K2_84261, i_84262, z_84265, P15_84267, mat5_84266}, 2))}; call(G.show_3106, undefined, t199400, uint32_t(3)); });
(void)({ const Value t199402 = K2_84261; ({ const Value t199403[] = {made(SHAPE(2057), {TX(1740), add(get(i_84262, NM(103), SITE(125976)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(13061), Value(0.0), Value(1.0), Value(true), TX(12445)}), Value((num(z_84265) - 1.4)), Value(function(w13914, "", 1, {K2_84261, z_84265}, 2))}; invoke(t199402, NM(1604), SITE(125977), t199403, uint32_t(3)); }); });
(void)({ front7_84270; undefined; });
return undefined;
}
// areca 101068
Value w13949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84456 = c[0]; 
Value m3_84457 = listed({({ const Value t199737[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_3208, undefined, t199737, uint32_t(6)); })});
{ double i_84459 = 0.0;
for (; (i_84459 < 7.0); (i_84459 = (i_84459 + 1.0))) {
{
double u_84460 = (i_84459 / 6.0); Value a2_84461 = ({ const Value t199739[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_84460)}; call(G.mix3_265, undefined, t199739, uint32_t(3)); });
(void)({ const Value t199740 = m3_84457; ({ const Value t199741[] = {({ const Value t199742[] = {Value(0.0), Value(0.8), a2_84461, Value((0.17 + (0.03 * num(({ const Value t199743[] = {s2_84456, Value(i_84459)}; call(G.hash_268, undefined, t199743, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_3212, undefined, t199742, uint32_t(6)); })}; invoke(t199740, NM(2), SITE(126165), t199741, uint32_t(1)); }); });
}
} }
(void)({ const Value t199744 = m3_84457; ({ const Value t199745[] = {({ const Value t199746[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_3208, undefined, t199746, uint32_t(5)); })}; invoke(t199744, NM(2), SITE(126166), t199745, uint32_t(1)); }); });
Value g_84458 = ({ const Value t199747[] = {m3_84457}; call(G.many3_3207, undefined, t199747, uint32_t(1)); });
(void)({ const Value t199748 = element(m3_84457, 0.0); set(g_84458, NM(52), t199748, SITE(126167)); t199748; });
return g_84458;
}
// X 101124
double f13956(Value y_84523, double form2_84509, double lean6_84512) { 
return ((form2_84509 == 1.0) ? 0.0 : ((lean6_84512 * num(y_84523)) * num(y_84523)));
}
// function 103682
Value w14127(const Call& c) { (void)c;     Value s2_85759 = c[0]; 
return f9(s2_85759, 0.155, 0.0125, 5.0, undefined);
}
// ash 103690
Value w14133(const Call& c) { Globals& G = *now_; (void)c;     Value X_85767 = c[0]; Value z_85768 = c[1]; Value base11_85769 = c[2]; Value k_85770 = c[3]; Value sd_85771 = c[4]; 
double n3_85772 = ({ double t203311 = (num(({ const Value t203309[] = {sd_85771, k_85770, Value((num(X_85767) / ((num(z_85768) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t203309, uint32_t(3)); })) * 0.6); (t203311 + (num(({ const Value t203310[] = {sd_85771, add(k_85770, Value(40.0)), Value((num(X_85767) / ((num(z_85768) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t203310, uint32_t(3)); })) * 0.3)); }); double off3_85773 = Jmax(0.0, (num(z_85768) - 60.0)); Value farm2_85774 = ({ const Value t203312[] = {({ const Value t203313[] = {sd_85771, Value(611.0), Value((num(X_85767) / 4200.0))}; call(G.noise_269, undefined, t203313, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t203312, uint32_t(3)); }); double r4_85775 = (1.05 - Jhypot(num(({ const Value t203314[] = {sd_85771, add(k_85770, Value(100.0)), Value((num(X_85767) / ((num(z_85768) * 0.3) + 500.0)))}; call(G.noise_269, undefined, t203314, uint32_t(3)); })), 0.2));
double h4_85776 = ({ double t203316 = (num(base11_85769) - (less(z_85768, Value(60.0), 0) ? 0.5 : 1.0)); (t203316 + (less(z_85768, Value(60.0), 0) ? 0.0 : ({ double t203315 = (((num(farm2_85774) * Jmin(off3_85773, 1500.0)) * 0.15) * ((0.5 + (r4_85775 * r4_85775)) + (0.5 * n3_85772))); (t203315 + ((((1.0 - num(farm2_85774)) * Jmin(off3_85773, 600.0)) * 0.006) * (1.0 + (3.0 * n3_85772)))); }))); });
if (less(z_85768, Value(2500.0), 1)) {
{
(void)(h4_85776 = ({ double t203317 = h4_85776; (t203317 + ((((less(z_85768, Value(12000.0), 1) ? 420.0 : 120.0) * r4_85775) * r4_85775) * (0.5 + (0.5 * n3_85772)))); }));
for (Walk t203318(({ const Value t203320[] = {sd_85771, X_85767}; call(G.cones_3286, undefined, t203320, uint32_t(2)); })); t203318.next();) { const Value t203319 = listOf(t203318.now()); Value cx_85777 = element(t203319, 0.0); Value H7_85778 = element(t203319, 1.0);
(void)(h4_85776 = ({ double t203323 = h4_85776; Jmax(t203323, num(add(base11_85769, ({ const Value t203321[] = {Value(({ double t203322 = (num(X_85767) - num(cx_85777)); Jhypot(t203322, (num(z_85768) - G.PEAK2_3285)); })), H7_85778, Value(n3_85772)}; call(G.coneAt_3287, undefined, t203321, uint32_t(3)); })))); }));
}
}
}
return Value(h4_85776);
}
// function 104722
Value w14178(const Call& c) { (void)c;   const double u_86147 = num(c.fn->held_()[0]);  Value y_86155 = c[0]; 
double q2_86156 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_86155) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_86156) * u_86147)), Value((num(y_86155) * u_86147))}), listed({Value((q2_86156 * u_86147)), Value((num(y_86155) * u_86147))})});
}
// lanternshop 105035
Value w14207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86385 = c[0]; Value q2_86386 = c[1]; Value T6_86387 = c[2]; 
Value P15_86388 = ({ const Value t205161[] = {K2_86385, get(T6_86387, NM(7), SITE(129519)), get(T6_86387, NM(8), SITE(129520)), get(T6_86387, NM(302), SITE(129521)), get(T6_86387, NM(190), SITE(129522))}; call(G.pen5_3198, undefined, t205161, uint32_t(5)); }); Value f3_86389 = get(T6_86387, NM(204), SITE(129523));
(void)({ const double t205162 = 0.9; set(get(K2_86385, NM(186), SITE(129524)), NM(290), Value(t205162), SITE(129525)); t205162; });
(void)({ const Value t205163 = T6_86387; ({ const Value t205164[] = {get(T6_86387, NM(7), SITE(129526)), get(T6_86387, NM(8), SITE(129527)), Value(3.0)}; invoke(t205163, NM(239), SITE(129528), t205164, uint32_t(3)); }); });
(void)({ const Value t205165 = P15_86388; ({ const Value t205166[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t205167[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_86389, undefined, t205167, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86387, NM(302), SITE(129529))))))}; invoke(t205165, NM(210), SITE(129530), t205166, uint32_t(3)); }); });
{ double e_86390 = 0.0;
for (; (e_86390 < 14.0); (e_86390 = (e_86390 + 1.0))) {
{
double a2_86391 = ((-2.6) + (Jmod(e_86390, 7.0) * 0.86)); double b_86392 = ((e_86390 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t205169[] = {K2_86385, P15_86388, Value(a2_86391), Value(b_86392), ({ Value t205172 = G.NEON3_3193; element(t205172, ({ Value t205171 = G.SILK_3294; element(t205171, Jmod(double(i32(num(({ double t205170 = (e_86390 * 5.0); add(Value(t205170), get(q2_86386, NM(532), SITE(129531))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t205173 = T6_86387; ({ const Value t205174[] = {Value(e_86390)}; invoke(t205173, NM(61), SITE(129532), t205174, uint32_t(1)); }); })))))}; call(G.silk_3296, undefined, t205169, uint32_t(6)); });
}
} }
(void)({ const Value t205175 = K2_86385; ({ const Value t205176[] = {Value((num(get(q2_86386, NM(103), SITE(129533))) - 0.9)), Value((num(get(q2_86386, NM(522), SITE(129534))) - 0.3)), ({ Obj* t205177 = object(3); copyInto(t205177, ({ const Value t205178 = K2_86385; ({ const Value t205179[] = {get(q2_86386, NM(532), SITE(129535))}; invoke(t205178, NM(578), SITE(129536), t205179, uint32_t(1)); }); })); t205177->put(NM(361), TX(1324)); t205177->put(NM(370), Value(1.0)); Value{t205177}; })}; invoke(t205175, NM(579), SITE(129537), t205176, uint32_t(3)); }); });
(void)({ const Value t205180 = K2_86385; ({ const Value t205181[] = {add(get(q2_86386, NM(103), SITE(129538)), Value(1.2)), Value((num(get(q2_86386, NM(522), SITE(129539))) - 0.3)), ({ Obj* t205182 = object(3); copyInto(t205182, ({ const Value t205183 = K2_86385; ({ const Value t205184[] = {add(get(q2_86386, NM(532), SITE(129540)), Value(1.0))}; invoke(t205183, NM(578), SITE(129541), t205184, uint32_t(1)); }); })); t205182->put(NM(361), TX(1324)); t205182->put(NM(370), Value((-1.0))); Value{t205182}; })}; invoke(t205180, NM(579), SITE(129542), t205181, uint32_t(3)); }); });
(void)({ const Value t205185[] = {K2_86385, P15_86388, Value(0.15), Value(0.7), ({ Value t205187 = G.NEON3_3193; element(t205187, ({ Value t205186 = G.SILK_3294; element(t205186, Jmod(double(i32(num(get(q2_86386, NM(532), SITE(129543)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_3296, undefined, t205185, uint32_t(6)); });
return undefined;
}
// function 105232
Value w14219(const Call& c) { (void)c;     Value a2_86518 = c[0]; 
return listed({listed({a2_86518, Value(0.0)}), listed({a2_86518, Value(2.0)})});
}
// coralruins 106433
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87134 = c[0]; Value i_87135 = c[1]; Value T6_87136 = c[2]; 
const Value t207276 = T6_87136; needObject(t207276); Value r4_87137 = get(t207276, NM(61), SITE(130778)); Value P15_87138 = ({ const Value t207277[] = {K2_87134, T6_87136, ({ const Value t207278[] = {T6_87136}; call(G.flip2_3317, undefined, t207278, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t207277, uint32_t(4)); }); Value st6_87139 = ({ const Value t207279 = T6_87136; ({ const Value t207280[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t207279, NM(484), SITE(130779), t207280, uint32_t(1)); }); }); Value dk_87140 = ({ const Value t207281 = K2_87134; ({ const Value t207282[] = {({ const Value t207283 = K2_87134; ({ const Value t207284[] = {G.BLACK14_3311, get(get(K2_87134, NM(207), SITE(130780)), NM(104), SITE(130781)), Value(0.5)}; invoke(t207283, NM(480), SITE(130782), t207284, uint32_t(3)); }); }), Value(0.8)}; invoke(t207281, NM(479), SITE(130783), t207282, uint32_t(2)); }); });
(void)({ const Value t207285 = P15_87138; ({ const Value t207286[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st6_87139}; invoke(t207285, NM(487), SITE(130784), t207286, uint32_t(2)); }); });
for (Walk t207287(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t207287.next();) { const Value t207288 = listOf(t207287.now()); Value a2_87141 = element(t207288, 0.0); Value w_87142 = element(t207288, 1.0); Value h4_87143 = element(t207288, 2.0);
(void)({ const Value t207289 = P15_87138; ({ const Value t207290[] = {listed({listed({Value((num(a2_87141) - num(w_87142))), Value(0.0)}), listed({Value((num(a2_87141) - num(w_87142))), Value((num(h4_87143) - num(w_87142)))}), listed({Value((num(a2_87141) - (num(w_87142) * 0.7))), Value((num(h4_87143) - (num(w_87142) * 0.3)))}), listed({a2_87141, h4_87143}), listed({add(a2_87141, Value((num(w_87142) * 0.7))), Value((num(h4_87143) - (num(w_87142) * 0.3)))}), listed({add(a2_87141, w_87142), Value((num(h4_87143) - num(w_87142)))}), listed({add(a2_87141, w_87142), Value(0.0)})}), dk_87140}; invoke(t207289, NM(487), SITE(130785), t207290, uint32_t(2)); }); });
}
(void)({ const Value t207291 = P15_87138; ({ const Value t207292[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st6_87139}; invoke(t207291, NM(488), SITE(130786), t207292, uint32_t(5)); }); });
{ double e_87144 = 0.0;
for (; (e_87144 < 3.0); (e_87144 = (e_87144 + 1.0))) {
(void)({ const Value t207294 = P15_87138; ({ const Value t207295[] = {Value(20.7), Value((5.0 + (e_87144 * 0.8))), Value(0.2), ({ const Value t207296 = T6_87136; ({ const Value t207297[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t207296, NM(484), SITE(130787), t207297, uint32_t(1)); }); })}; invoke(t207294, NM(349), SITE(130788), t207295, uint32_t(4)); }); });
} }
(void)({ const Value t207298 = P15_87138; ({ const Value t207299[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st6_87139}; invoke(t207298, NM(487), SITE(130789), t207299, uint32_t(2)); }); });
for (Walk t207300(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t207300.next();) { const Value t207301 = listOf(t207300.now()); Value a2_87145 = element(t207301, 0.0); Value b_87146 = element(t207301, 1.0); Value w_87147 = element(t207301, 2.0);
(void)({ const Value t207302 = P15_87138; ({ const Value t207303[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_87145, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_87145, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_87145, b_87146})})}), ({ const Value t207304 = T6_87136; ({ const Value t207305[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t207304, NM(484), SITE(130790), t207305, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_87147) * num(get(P15_87138, NM(302), SITE(130791))))))}; invoke(t207302, NM(210), SITE(130792), t207303, uint32_t(3)); }); });
}
(void)({ double t207309 = ({ Value t207306 = get(i_87135, NM(103), SITE(130793)); (num(t207306) - (num(get(P15_87138, NM(370), SITE(130794))) * 11.0)); }); Value t207310 = add(get(i_87135, NM(522), SITE(130795)), Value(0.4)); double t207311 = double(i32(num(get(i_87135, NM(516), SITE(130796)))) & i32(7.0)); Value t207312 = get(T6_87136, NM(484), SITE(130797)); Value t207313 = ({ 0.0; undefined; }); f3001(K2_87134, TX(1983), Value(t207309), t207310, Value(12.0), Value(t207311), t207312, t207313, ({ const Value t207307 = P15_87138; ({ const Value t207308[] = {Value(3.4)}; invoke(t207307, NM(485), SITE(130798), t207308, uint32_t(1)); }); })); });
{ double e_87148 = 0.0;
for (; (e_87148 < 6.0); (e_87148 = (e_87148 + 1.0))) {
(void)({ const Value t207315 = P15_87138; ({ const Value t207316[] = {({ const Value t207317[] = {({ Value t207318 = get(i_87135, NM(516), SITE(130799)); add(t207318, Value(e_87148)); }), Value(((-18.0) + (e_87148 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_3211, undefined, t207317, uint32_t(7)); }), ({ const Value t207319 = T6_87136; ({ const Value t207320[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t207319, NM(484), SITE(130800), t207320, uint32_t(1)); }); }), Value(false)}; invoke(t207315, NM(487), SITE(130801), t207316, uint32_t(3)); }); });
} }
(void)({ r4_87137; undefined; });
return undefined;
}
// teeth 106462
Value f14313(double a2_87165, Value b_87166, Value y_87167, Value q2_87168, Value P15_87161) { 
{ double x_87169 = a2_87165;
for (; ({ double t207381 = x_87169; (t207381 < (num(b_87166) - 0.5)); }); (void)(x_87169 = (x_87169 + 1.6))) {
(void)({ const Value t207382 = P15_87161; ({ const Value t207383[] = {Value(x_87169), y_87167, Value(0.9), Value(1.0), q2_87168}; invoke(t207382, NM(488), SITE(130831), t207383, uint32_t(5)); }); });
} }
return undefined;
}
// kinds 108501
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value R6_87778 = c[0]; 
return ({ Value t208831 = G.POOL_3395; element(t208831, (equal(get(R6_87778, NM(256), SITE(131711)), TX(53)) ? TX(2) : ({ const Value t208830 = get(R6_87778, NM(256), SITE(131709)); truthy(t208830) ? t208830 : (equal(get(R6_87778, NM(91), SITE(131710)), TX(13220)) ? TX(486) : TX(2)); }))); });
}
// without2 108735
Value w14523(const Call& c) { (void)c;     Value l_87971 = c[0]; Value k_87972 = restArgs(c, 1); 
return ({ const Value t209229 = l_87971; ({ const Value t209230[] = {Value(function(w14524, "", 1, {k_87972}, 2))}; invoke(t209229, NM(70), SITE(131877), t209230, uint32_t(1)); }); });
}
// species 109215
Value w14539(const Call& c) { (void)c;     Value r4_87988 = c[0]; 
return (less(r4_87988, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87988, Value(0.7), 0) ? listed({TX(1494), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// icecream 111136
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88925 = c[0]; Value q2_88926 = c[1]; Value T6_88927 = c[2]; 
(void)({ const Value t211990[] = {K2_88925, made(SHAPE(1548), {TX(1166), get(q2_88926, NM(103), SITE(133510)), Value(1.0), Value(0.0), Value(5.4), TX(13407), Value(0.0), Value(1.0)}), Value((num(get(q2_88926, NM(522), SITE(133511))) - 1.2)), (less(get(q2_88926, NM(522), SITE(133514)), Value(52.0), 0) ? get(get(K2_88925, NM(515), SITE(133512)), NM(42), SITE(133513)) : Value(function(w14679, "", 1, {K2_88925, q2_88926}, 2)))}; call(G.park_3449, undefined, t211990, uint32_t(4)); });
double n3_88928 = (2.0 + double(i32((num(({ const Value t211991 = T6_88927; ({ const Value t211992[] = {Value(1.0)}; invoke(t211991, NM(61), SITE(133515), t211992, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88930 = 0.0;
for (; (j_88930 < n3_88928); (j_88930 = (j_88930 + 1.0))) {
(void)({ const Value t211994 = K2_88925; ({ const Value t211995[] = {Value(({ double t211996 = (num(get(q2_88926, NM(103), SITE(133516))) - 1.6); (t211996 - (j_88930 * 0.9)); })), add(get(q2_88926, NM(522), SITE(133517)), Value(0.8)), ({ Obj* t211997 = object(3); copyInto(t211997, ({ const Value t211998 = K2_88925; ({ const Value t211999[] = {({ Value t212000 = get(q2_88926, NM(532), SITE(133518)); add(t212000, Value((j_88930 * 3.0))); })}; invoke(t211998, NM(578), SITE(133519), t211999, uint32_t(1)); }); })); t211997->put(NM(152), Value((truthy(double(i32(j_88930) & i32(1.0))) ? 0.68 : 1.0))); t211997->put(NM(370), Value(1.0)); Value{t211997}; })}; invoke(t211994, NM(579), SITE(133520), t211995, uint32_t(3)); }); });
} }
if (less(get(get(K2_88925, NM(207), SITE(133521)), NM(65), SITE(133522)), Value(0.02), 1)) {
{
Value P15_88931 = ({ const Value t212001[] = {K2_88925, T6_88927}; call(G.small6_3446, undefined, t212001, uint32_t(2)); });
(void)({ const Value t212002[] = {K2_88925, P15_88931, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_3193, NM(1042), SITE(133523)), Value(1.2)}; call(G.tube6_3200, undefined, t212002, uint32_t(5)); });
}
}
return undefined;
}
// deerherd 111399
Value w14712(const Call& c) { (void)c;     Value K2_89136 = c[0]; Value q2_89137 = c[1]; Value T6_89138 = c[2]; 
{ double j_89139 = 0.0;
for (; (j_89139 < 3.0); (j_89139 = (j_89139 + 1.0))) {
(void)({ const Value t212604 = K2_89136; ({ const Value t212605[] = {TX(2034), ({ Value t212606 = get(q2_89137, NM(103), SITE(133947)); add(t212606, Value((j_89139 * 4.0))); }), ({ Value t212607 = get(q2_89137, NM(522), SITE(133948)); add(t212607, Value((j_89139 * 2.0))); }), made(SHAPE(2128), {Value((less(({ const Value t212608 = T6_89138; ({ const Value t212609[] = {Value((4.0 + j_89139))}; invoke(t212608, NM(61), SITE(133949), t212609, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212610 = (num(get(K2_89136, NM(507), SITE(133950))) * 0.3); (t212610 + (j_89139 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(13430)})}; invoke(t212604, NM(1161), SITE(133951), t212605, uint32_t(4)); }); });
} }
return undefined;
}
// cropduster 111472
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89205 = c[0]; Value q2_89206 = c[1]; Value T6_89207 = c[2]; 
const Value t212805 = K2_89205; needObject(t212805); Value c2_89208 = get(t212805, NM(186), SITE(134081)); Value D11_89209 = ({ const Value t212806[] = {({ Value t212809 = get(K2_89205, NM(507), SITE(134082)); add(t212809, Value((num(({ const Value t212807 = T6_89207; ({ const Value t212808[] = {Value(1.0)}; invoke(t212807, NM(61), SITE(134083), t212808, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2999, undefined, t212806, uint32_t(1)); }); Value z_89210 = ({ Value t212810 = get(q2_89206, NM(522), SITE(134084)); add(t212810, get(D11_89209, NM(442), SITE(134085))); }); double m3_89211 = ({ Value t212811 = get(K2_89205, NM(116), SITE(134086)); (num(t212811) / num(add(z_89210, get(K2_89205, NM(517), SITE(134087))))); }); Value x_89212 = ({ const Value t212812 = K2_89205; ({ const Value t212813[] = {({ Value t212814 = get(q2_89206, NM(103), SITE(134088)); add(t212814, get(D11_89209, NM(7), SITE(134089))); }), z_89210}; invoke(t212812, NM(523), SITE(134090), t212813, uint32_t(2)); }); }); Value y_89213 = ({ const Value t212815 = K2_89205; ({ const Value t212816[] = {({ Value t212818 = ({ const Value t212817[] = {K2_89205, get(q2_89206, NM(103), SITE(134091)), z_89210}; call(G.floorOf2_3000, undefined, t212817, uint32_t(3)); }); add(t212818, get(D11_89209, NM(145), SITE(134092))); }), z_89210}; invoke(t212815, NM(524), SITE(134093), t212816, uint32_t(2)); }); }); Value k_89214 = ({ const Value t212819[] = {get(D11_89209, NM(140), SITE(134094)), Value(0.3)}; call(G.broad_2998, undefined, t212819, uint32_t(2)); }); Value g0_89215 = get(c2_89208, NM(30), SITE(134095));
if ((less(x_89212, Value((num(get(get(K2_89205, NM(488), SITE(134096)), NM(7), SITE(134097))) - (60.0 * m3_89211))), 0) || less(x_89212, add(get(K2_89205, NM(526), SITE(134098)), Value((60.0 * m3_89211))), 1))) {
return undefined;
}
if (less(get(D11_89209, NM(1296), SITE(134099)), Value(0.02), 1)) {
{
Value P16_89217 = ({ const Value t212820[] = {K2_89205, x_89212, y_89213, Value((m3_89211 * 1.3)), get(T6_89207, NM(190), SITE(134100)), k_89214}; call(G.pen5_3198, undefined, t212820, uint32_t(6)); }); Value g_89218 = ({ const Value t212821 = c2_89208; ({ const Value t212822[] = {x_89212, Value(0.0), ({ const Value t212823 = P16_89217; ({ const Value t212824[] = {Value((-46.0))}; invoke(t212823, NM(481), SITE(134101), t212824, uint32_t(1)); }); }), Value(0.0)}; invoke(t212821, NM(301), SITE(134102), t212822, uint32_t(4)); }); });
(void)({ const Value t212825 = g_89218; ({ const Value t212826[] = {Value(0.0), ({ const Value t212827 = K2_89205; ({ const Value t212828[] = {({ const Value t212829 = K2_89205; ({ const Value t212830[] = {get(get(K2_89205, NM(207), SITE(134103)), NM(506), SITE(134104)), G.WHITE17_3434, Value((0.5 * num(get(get(K2_89205, NM(207), SITE(134105)), NM(502), SITE(134106)))))}; invoke(t212829, NM(480), SITE(134107), t212830, uint32_t(3)); }); }), Value((0.5 * num(get(D11_89209, NM(1296), SITE(134108)))))}; invoke(t212827, NM(479), SITE(134109), t212828, uint32_t(2)); }); })}; invoke(t212825, NM(45), SITE(134110), t212826, uint32_t(2)); }); });
(void)({ const Value t212831 = g_89218; ({ const Value t212832[] = {Value(1.0), ({ const Value t212833 = K2_89205; ({ const Value t212834[] = {get(get(K2_89205, NM(207), SITE(134111)), NM(506), SITE(134112)), Value(0.0)}; invoke(t212833, NM(479), SITE(134113), t212834, uint32_t(2)); }); })}; invoke(t212831, NM(45), SITE(134114), t212832, uint32_t(2)); }); });
(void)({ const Value t212835 = g_89218; set(c2_89208, NM(27), t212835, SITE(134115)); t212835; });
(void)({ const Value t212836 = c2_89208; invoke(t212836, NM(119), SITE(134116), nullptr, uint32_t(0)); });
(void)({ const Value t212837 = c2_89208; ({ const Value t212838[] = {({ const Value t212839 = P16_89217; ({ const Value t212840[] = {Value((-3.0))}; invoke(t212839, NM(481), SITE(134117), t212840, uint32_t(1)); }); }), ({ const Value t212841 = P16_89217; ({ const Value t212842[] = {Value(0.0)}; invoke(t212841, NM(485), SITE(134118), t212842, uint32_t(1)); }); })}; invoke(t212837, NM(326), SITE(134119), t212838, uint32_t(2)); }); });
(void)({ const Value t212843 = c2_89208; ({ const Value t212844[] = {({ const Value t212845 = P16_89217; ({ const Value t212846[] = {Value((-46.0))}; invoke(t212845, NM(481), SITE(134120), t212846, uint32_t(1)); }); }), ({ const Value t212847 = P16_89217; ({ const Value t212848[] = {Value((-1.0))}; invoke(t212847, NM(485), SITE(134121), t212848, uint32_t(1)); }); })}; invoke(t212843, NM(276), SITE(134122), t212844, uint32_t(2)); }); });
(void)({ const Value t212849 = c2_89208; ({ const Value t212850[] = {({ const Value t212851 = P16_89217; ({ const Value t212852[] = {Value((-46.0))}; invoke(t212851, NM(481), SITE(134123), t212852, uint32_t(1)); }); }), ({ const Value t212853 = P16_89217; ({ const Value t212854[] = {Value((-4.0))}; invoke(t212853, NM(485), SITE(134124), t212854, uint32_t(1)); }); })}; invoke(t212849, NM(276), SITE(134125), t212850, uint32_t(2)); }); });
(void)({ const Value t212855 = c2_89208; invoke(t212855, NM(277), SITE(134126), nullptr, uint32_t(0)); });
(void)({ const Value t212856 = c2_89208; invoke(t212856, NM(204), SITE(134127), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t212857 = c2_89208; invoke(t212857, NM(35), SITE(134128), nullptr, uint32_t(0)); });
(void)({ const Value t212858 = c2_89208; ({ const Value t212859[] = {x_89212, y_89213}; invoke(t212858, NM(187), SITE(134129), t212859, uint32_t(2)); }); });
(void)({ const Value t212860 = c2_89208; ({ const Value t212861[] = {Value(({ double t212862 = (less(k_89214, Value(0.0), 0) ? 1.0 : (-1.0)); (t212862 * num(get(D11_89209, NM(1237), SITE(134130)))); }))}; invoke(t212860, NM(279), SITE(134131), t212861, uint32_t(1)); }); });
Value P15_89216 = ({ const Value t212863[] = {K2_89205, Value(0.0), Value(0.0), Value((m3_89211 * 1.3)), get(T6_89207, NM(190), SITE(134132)), k_89214}; call(G.pen5_3198, undefined, t212863, uint32_t(6)); });
(void)({ const double t212864 = 0.9; set(c2_89208, NM(290), Value(t212864), SITE(134133)); t212864; });
(void)({ const Value t212865 = P15_89216; ({ const Value t212866[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t212867 = T6_89207; ({ const Value t212868[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212867, NM(204), SITE(134134), t212868, uint32_t(1)); }); })}; invoke(t212865, NM(722), SITE(134135), t212866, uint32_t(2)); }); });
(void)({ const Value t212869 = P15_89216; ({ const Value t212870[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t212871 = T6_89207; ({ const Value t212872[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212871, NM(204), SITE(134136), t212872, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_89211)))}; invoke(t212869, NM(210), SITE(134137), t212870, uint32_t(3)); }); });
(void)({ const Value t212873 = P15_89216; ({ const Value t212874[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T6_89207, NM(190), SITE(134138))}; invoke(t212873, NM(210), SITE(134139), t212874, uint32_t(2)); }); });
(void)({ const Value t212875 = c2_89208; invoke(t212875, NM(40), SITE(134140), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 111794
Value f14743(Value q2_89304, Value K2_89293, Value T6_89296) { 
return ({ const Value t213180 = K2_89293; ({ const Value t213181[] = {({ const Value t213182 = T6_89296; ({ const Value t213183[] = {q2_89304}; invoke(t213182, NM(892), SITE(134349), t213183, uint32_t(1)); }); })}; invoke(t213180, NM(479), SITE(134350), t213181, uint32_t(1)); }); });
}
// person2 112287
Value w14775(const Call& c) { (void)c;     Value K2_89460 = c[0]; Value X_89461 = c[1]; Value seed2_89462 = c[2]; Value t213402 = c[3]; if (t213402.undef()) t213402 = Value(object()); Value o_89463 = t213402; 
return ({ const Value t213403 = K2_89460; ({ const Value t213404[] = {X_89461, Value(59.4), ({ Obj* t213405 = object(2); copyInto(t213405, ({ const Value t213406 = K2_89460; ({ const Value t213407[] = {seed2_89462}; invoke(t213406, NM(578), SITE(134455), t213407, uint32_t(1)); }); })); copyInto(t213405, o_89463); Value{t213405}; })}; invoke(t213403, NM(579), SITE(134456), t213404, uint32_t(3)); }); });
}
// firetower 113246
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89934 = c[0]; Value i_89935 = c[1]; Value T6_89936 = c[2]; 
Value P15_89937 = ({ const Value t214956[] = {K2_89934, T6_89936}; call(G.P04_3508, undefined, t214956, uint32_t(2)); }); const Value t214957 = T6_89936; needObject(t214957); Value mat5_89938 = get(t214957, NM(484), SITE(135280)); Value st6_89939 = ({ const Value t214958[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_89938, undefined, t214958, uint32_t(1)); }); double H7_89940 = 30.0;
(void)({ const Value t214959 = P15_89937; ({ const Value t214960[] = {({ Arr* t214961 = array(5); t214961->push(listed({listed({Value((-num(f14834(0.0, H7_89940)))), Value(0.0)}), listed({Value((-num(f14834(H7_89940, H7_89940)))), Value(H7_89940)})})); t214961->push(listed({listed({f14834(0.0, H7_89940), Value(0.0)}), listed({f14834(H7_89940, H7_89940), Value(H7_89940)})})); spread(t214961, ({ const Value t214962 = global(NM(122), SITE(135281)); ({ const Value t214963[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14835, "", 2, {Value(H7_89940)}, 2))}; invoke(t214962, NM(123), SITE(135282), t214963, uint32_t(2)); }); })); spread(t214961, ({ const Value t214964 = global(NM(122), SITE(135283)); ({ const Value t214965[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14836, "", 2, {Value(H7_89940)}, 2))}; invoke(t214964, NM(123), SITE(135284), t214965, uint32_t(2)); }); })); spread(t214961, ({ const Value t214966 = global(NM(122), SITE(135285)); ({ const Value t214967[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14837, "", 2, {Value(H7_89940)}, 2))}; invoke(t214966, NM(123), SITE(135286), t214967, uint32_t(2)); }); })); Value{t214961}; }), st6_89939, Value(1.2)}; invoke(t214959, NM(210), SITE(135287), t214960, uint32_t(3)); }); });
(void)({ const Value t214968 = P15_89937; ({ const Value t214969[] = {listed({({ const Value t214970 = global(NM(122), SITE(135288)); ({ const Value t214971[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14838, "", 2, {}, 2))}; invoke(t214970, NM(123), SITE(135289), t214971, uint32_t(2)); }); })}), ({ const Value t214972[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89938, undefined, t214972, uint32_t(1)); }), Value(1.3)}; invoke(t214968, NM(210), SITE(135290), t214969, uint32_t(3)); }); });
(void)({ const Value t214973 = P15_89937; ({ const Value t214974[] = {Value((-2.4)), Value(H7_89940), Value(4.8), Value(0.3), st6_89939}; invoke(t214973, NM(488), SITE(135291), t214974, uint32_t(5)); }); });
(void)({ const Value t214975 = P15_89937; ({ const Value t214976[] = {Value((-2.1)), Value((H7_89940 + 0.3)), Value(4.2), Value(2.6), ({ const Value t214977[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89938, undefined, t214977, uint32_t(1)); })}; invoke(t214975, NM(488), SITE(135292), t214976, uint32_t(5)); }); });
(void)({ const Value t214978 = P15_89937; ({ const Value t214979[] = {Value((-1.8)), Value((H7_89940 + 1.2)), Value(3.6), Value(1.1), ({ const Value t214980[] = {K2_89934, Value(0.3)}; call(G.pane7_3197, undefined, t214980, uint32_t(2)); })}; invoke(t214978, NM(488), SITE(135293), t214979, uint32_t(5)); }); });
(void)({ const Value t214981 = P15_89937; ({ const Value t214982[] = {listed({listed({Value((-2.8)), Value((H7_89940 + 2.8))}), listed({Value(0.0), Value((H7_89940 + 4.8))}), listed({Value(2.8), Value((H7_89940 + 2.8))})}), ({ const Value t214983[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_89938, undefined, t214983, uint32_t(1)); })}; invoke(t214981, NM(487), SITE(135294), t214982, uint32_t(2)); }); });
(void)({ const Value t214984[] = {K2_89934, P15_89937, listed({listed({Value(0.0), Value((H7_89940 + 5.0))})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t214984, uint32_t(4)); });
return undefined;
}
// beach3 114433
Value w14968(const Call& c) { Globals& G = *now_; (void)c;     Value X_90682 = c[0]; Value z_90683 = c[1]; Value base11_90684 = c[2]; Value k_90685 = c[3]; Value sd_90686 = c[4]; 
Value shore6_90687 = add(({ const Value t217201[] = {sd_90686, X_90682}; call(G.SHORE_3202, undefined, t217201, uint32_t(2)); }), Value(6.0)); Value n3_90688 = ({ const Value t217202[] = {sd_90686, k_90685, X_90682, Value(((num(z_90683) * 0.42) + 230.0)), Value(((num(z_90683) * 0.15) + 70.0)), Value(((num(z_90683) * 0.05) + 22.0))}; call(G.N33_3588, undefined, t217202, uint32_t(6)); });
if (less(z_90683, shore6_90687, 0)) {
return ({ Value t217207 = ({ const Value t217203[] = {Value((num(base11_90684) - 0.6)), ({ const Value t217204[] = {Value(Jmax(2.3, (num(base11_90684) - 3.2))), Value(0.9), ({ const Value t217205[] = {z_90683, Value(58.0), shore6_90687}; call(G.ease_267, undefined, t217205, uint32_t(3)); })}; call(G.mix3_265, undefined, t217204, uint32_t(3)); }), ({ const Value t217206[] = {z_90683, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t217206, uint32_t(3)); })}; call(G.mix3_265, undefined, t217203, uint32_t(3)); }); add(t217207, Value((0.25 * num(n3_90688)))); });
}
return Value(((less(z_90683, Value(1500.0), 1) && less(({ const Value t217208[] = {sd_90686, k_90685, X_90682, z_90683, Value(0.3)}; call(G.key_3589, undefined, t217208, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_90683))) : (-8.0)));
}
// function 114520
Value w14976(const Call& c) { (void)c;     Value q2_90716 = c[0]; 
return Value((!equal(element(q2_90716, 0.0), TX(13513)) && !equal(element(q2_90716, 0.0), TX(1478))));
}
// species 114680
Value w14985(const Call& c) { (void)c;     Value r4_90725 = c[0]; 
return (less(r4_90725, Value(0.4), 0) ? listed({TX(2243), Value(9.0), Value(15.0)}) : (less(r4_90725, Value(0.62), 0) ? listed({TX(13515), Value(13.0), Value(22.0)}) : (less(r4_90725, Value(0.9), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// function 114839
Value w14995(const Call& c) { (void)c;     Value e_90735 = c[0]; 
return Value(less(get(get(e_90735, NM(504), SITE(136541)), NM(542), SITE(136542)), Value(0.3), 0));
}
// terrace 116009
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91061 = c[0]; Value w_91062 = c[1]; Value h4_91063 = c[2]; Value sd_91064 = c[3]; 
Value st6_91066 = ({ Value t217758 = G.STONE3_3655; element(t217758, Jmod(num(add(sd_91064, Value(2.0))), 5.0)); }); double n3_91067 = Jmax(3.0, Jround((num(h4_91063) / 9.0))); double side8_91068 = (less(f15095(1.0, sd_91064), Value(0.33), 0) ? 0.0 : (less(f15095(1.0, sd_91064), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_91070 = 0.0;
for (; (i_91070 < n3_91067); (i_91070 = (i_91070 + 1.0))) {
{
double u_91071 = (i_91070 / n3_91067); double W9_91072 = (num(w_91062) * (1.0 - (0.74 * Jpow(u_91071, 1.1)))); double x_91073 = ((side8_91068 * (num(w_91062) - W9_91072)) * 0.42); double y_91074 = (num(h4_91063) * u_91071); double hh_91075 = (num(h4_91063) / n3_91067);
(void)({ const Value t217760 = B14_91061; ({ const Value t217761[] = {Value((x_91073 - (W9_91072 / 2.0))), Value(y_91074), Value(W9_91072), Value(hh_91075), (truthy(double(i32(i_91070) & i32(1.0))) ? ({ const Value t217762[] = {st6_91066, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc4_3647, undefined, t217762, uint32_t(3)); }) : st6_91066), Value(0.26)}; invoke(t217760, NM(488), SITE(136926), t217761, uint32_t(6)); }); });
(void)({ const Value t217763 = B14_91061; ({ const Value t217764[] = {Value(((x_91073 - (W9_91072 / 2.0)) + 1.0)), Value(((x_91073 + (W9_91072 / 2.0)) - 1.0)), Value((y_91074 + 0.6)), Value(((y_91074 + hh_91075) - 0.4)), Value(3.0), Value((hh_91075 / Jmax(1.0, Jround((hh_91075 / 3.6))))), Value(0.74), Value(0.56), add(sd_91064, Value((i_91070 * 7.0))), Value(0.6)}; invoke(t217763, NM(1738), SITE(136927), t217764, uint32_t(10)); }); });
(void)({ const Value t217765 = B14_91061; ({ const Value t217766[] = {Value((x_91073 - (W9_91072 / 2.0))), Value(((y_91074 + hh_91075) - 0.2)), Value(W9_91072), Value(1.5), add(sd_91064, Value(i_91070)), Value(0.8)}; invoke(t217765, NM(97), SITE(136928), t217766, uint32_t(6)); }); });
}
} }
return undefined;
}
// charOf 116261
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value w_91257 = c[0]; Value t_91258 = c[1]; 
return ({ const Value t218115 = t_91258; Value t218114 = get(t218115, NM(3350), SITE(137058)); if (!truthy(t218114)) { t218114 = element(({ Value t218123 = ({ const Value t218118 = ({ const Value t218116 = G.CHARS_3670; ({ const Value t218117[] = {Value(function(w15122, "", 2, {w_91257}, 2))}; invoke(t218116, NM(16), SITE(137060), t218117, uint32_t(1)); }); }); ({ const Value t218119[] = {Value(function(w15123, "", 2, {}, 2))}; invoke(t218118, NM(78), SITE(137061), t218119, uint32_t(1)); }); }); element(t218123, Jmod(num(get(({ const Value t218120 = w_91257; ({ const Value t218121[] = {Value((num(({ Value t218122 = get(t_91258, NM(103), SITE(137062)); add(t218122, get(t_91258, NM(101), SITE(137063))); })) / 2.0))}; invoke(t218120, NM(455), SITE(137064), t218121, uint32_t(1)); }); }), NM(80), SITE(137065))), 6.0)); }), 1.0); set(t218115, NM(3350), t218114, SITE(137059)); } t218114; });
}
// hoop 116570
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91462 = c[0]; 
(void)({ const Value t218585 = B14_91462; ({ const Value t218586[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t218585, NM(49), SITE(137249), t218586, uint32_t(3)); }); });
(void)({ const Value t218587 = B14_91462; ({ const Value t218588[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE19_3668, Value(0.6)}; invoke(t218587, NM(488), SITE(137250), t218588, uint32_t(6)); }); });
(void)({ const Value t218589 = B14_91462; ({ const Value t218590[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t218589, NM(49), SITE(137251), t218590, uint32_t(3)); }); });
for (Walk t218591(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t218591.next();) { Value x_91463 = t218591.now();
(void)({ const Value t218592 = B14_91462; ({ const Value t218593[] = {listed({listed({x_91463, Value(6.2)}), listed({Value((1.32 + ((num(x_91463) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE19_3668, Value(0.03), Value(0.8)}; invoke(t218592, NM(49), SITE(137252), t218593, uint32_t(4)); }); });
}
(void)({ const Value t218594 = B14_91462; ({ const Value t218595[] = {TX(13591), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t218594, NM(39), SITE(137253), t218595, uint32_t(5)); }); });
return undefined;
}
// lamp5 116659
Value w15174(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91508 = c[0]; Value x_91509 = c[1]; Value y_91510 = c[2]; Value t218712 = c[3]; if (t218712.undef()) t218712 = Value(2.2); Value r4_91511 = t218712; Value t218713 = c[4]; if (t218713.undef()) t218713 = Value(0.5); Value a2_91512 = t218713; 
if (less(get(get(get(E2_91508, NM(1204), SITE(137301)), NM(207), SITE(137302)), NM(65), SITE(137303)), Value(0.03), 1)) {
(void)({ const Value t218714[] = {get(E2_91508, NM(1204), SITE(137304)), ({ const Value t218715 = get(E2_91508, NM(892), SITE(137305)); ({ const Value t218716[] = {x_91509}; invoke(t218715, NM(481), SITE(137306), t218716, uint32_t(1)); }); }), ({ const Value t218717 = get(E2_91508, NM(892), SITE(137307)); ({ const Value t218718[] = {y_91510}; invoke(t218717, NM(485), SITE(137308), t218718, uint32_t(1)); }); }), Value((num(r4_91511) * num(get(E2_91508, NM(302), SITE(137309))))), G.WARM21_3648, Value((num(a2_91512) * num(get(get(get(E2_91508, NM(1204), SITE(137310)), NM(207), SITE(137311)), NM(65), SITE(137312)))))}; call(G.glow3_3199, undefined, t218714, uint32_t(6)); });
}
return undefined;
}
// stall 116810
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91597 = c[0]; 
(void)({ const Value t218948 = E2_91597; ({ const Value t218949[] = {TX(12666), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_91597, NM(532), SITE(137483)))), 5.0))}; invoke(t218948, NM(691), SITE(137484), t218949, uint32_t(6)); }); });
if (less(get(E2_91597, NM(1141), SITE(137485)), Value(0.2), 1)) {
{
(void)({ const Value t218950 = E2_91597; ({ const Value t218951[] = {Value(1.0), Value(0.5), made(SHAPE(2159), {({ Value t218952 = listed({TX(4244), TX(635), TX(1379)}); element(t218952, Jmod(std::fabs(num(get(E2_91597, NM(532), SITE(137486)))), 3.0)); }), Value((-1.0)), TX(516), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t218950, NM(425), SITE(137487), t218951, uint32_t(5)); }); });
if (less(({ const Value t218953 = E2_91597; ({ const Value t218954[] = {Value(4.0)}; invoke(t218953, NM(61), SITE(137488), t218954, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t218955 = E2_91597; ({ const Value t218956[] = {Value(2.0), Value((-1.4)), made(SHAPE(2148), {TX(637), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t218955, NM(425), SITE(137489), t218956, uint32_t(5)); }); });
}
if (less(({ const Value t218957 = E2_91597; ({ const Value t218958[] = {Value(5.0)}; invoke(t218957, NM(61), SITE(137490), t218958, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218959 = E2_91597; ({ const Value t218960[] = {Value(3.0), Value(1.5), made(SHAPE(124), {TX(929), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t218959, NM(425), SITE(137491), t218960, uint32_t(5)); }); });
}
}
}
(void)({ const Value t218961[] = {E2_91597, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3691, undefined, t218961, uint32_t(4)); });
return undefined;
}
// function 119362
Value w15317(const Call& c) { (void)c;     Value p_91969 = c[0]; 
return ({ const Value t219706 = p_91969; ({ const Value t219707[] = {Value(0.0), Value(4.0)}; invoke(t219706, NM(74), SITE(137987), t219707, uint32_t(2)); }); });
}
// function 124545
Value w15665(const Call& c) { (void)c;   const Value K2_93832 = c.fn->held_()[0]; const Value z_93834 = c.fn->held_()[1];  Value x_93840 = c[0]; 
return ({ const Value t223839 = get(K2_93832, NM(104), SITE(140240)); ({ const Value t223840[] = {x_93840, z_93834}; invoke(t223839, NM(81), SITE(140241), t223840, uint32_t(2)); }); });
}
// footbath 125970
Value w15744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94458 = c[0]; Value i_94459 = c[1]; Value T6_94460 = c[2]; 
Value P15_94461 = ({ const Value t225688[] = {K2_94458, T6_94460}; call(G.at10_4036, undefined, t225688, uint32_t(2)); }); Value f3_94462 = ({ const Value t225689[] = {K2_94458}; call(G.near6_3195, undefined, t225689, uint32_t(1)); }); Value s2_94463 = get(i_94459, NM(516), SITE(141196));
(void)({ const Value t225690 = P15_94461; ({ const Value t225691[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t225692[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94462, undefined, t225692, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_94461, NM(302), SITE(141197))))))}; invoke(t225690, NM(210), SITE(141198), t225691, uint32_t(3)); }); });
(void)({ const Value t225693 = P15_94461; ({ const Value t225694[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t225695[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94462, undefined, t225695, uint32_t(1)); })}; invoke(t225693, NM(488), SITE(141199), t225694, uint32_t(5)); }); });
(void)({ const Value t225696 = P15_94461; ({ const Value t225697[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t225698 = K2_94458; ({ const Value t225699[] = {({ const Value t225700 = K2_94458; ({ const Value t225701[] = {get(get(K2_94458, NM(207), SITE(141200)), NM(506), SITE(141201)), ({ const Value t225702 = get(K2_94458, NM(207), SITE(141202)); ({ const Value t225703[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t225702, NM(193), SITE(141203), t225703, uint32_t(1)); }); }), Value(0.5)}; invoke(t225700, NM(480), SITE(141204), t225701, uint32_t(3)); }); })}; invoke(t225698, NM(479), SITE(141205), t225699, uint32_t(1)); }); }), Value(false)}; invoke(t225696, NM(488), SITE(141206), t225697, uint32_t(6)); }); });
(void)({ const Value t225704[] = {K2_94458, P15_94461, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t225705[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_94462, undefined, t225705, uint32_t(1)); }), made(SHAPE(623), {Value(0.8)})}; call(G.roof4_3937, undefined, t225704, uint32_t(8)); });
(void)({ const Value t225706[] = {K2_94458, P15_94461, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(13722), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(615), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate5_3934, undefined, t225706, uint32_t(9)); });
Value t_94464 = ({ const Value t225707[] = {K2_94458}; call(G.hourOf_3917, undefined, t225707, uint32_t(1)); });
if ((less(t_94464, Value(7.0), 1) && less(t_94464, Value(22.0), 0))) {
{
{ double e_94465 = 0.0;
for (; (e_94465 < 4.0); (e_94465 = (e_94465 + 1.0))) {
if (less(({ const Value t225709 = T6_94460; ({ const Value t225710[] = {Value(e_94465)}; invoke(t225709, NM(61), SITE(141207), t225710, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t225711 = K2_94458; ({ const Value t225712[] = {Value(({ double t225713 = (num(get(i_94459, NM(103), SITE(141208))) - 2.8); (t225713 + (e_94465 * 1.8)); })), Value((num(get(i_94459, NM(522), SITE(141209))) - 0.2)), ({ Obj* t225714 = object(4); copyInto(t225714, ({ const Value t225715 = K2_94458; ({ const Value t225716[] = {add(s2_94463, Value(e_94465))}; invoke(t225715, NM(578), SITE(141210), t225716, uint32_t(1)); }); })); t225714->put(NM(361), TX(1324)); t225714->put(NM(370), Value((truthy(double(i32(e_94465) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t225714, (truthy(double(i32(e_94465) & i32(1.0))) ? made(SHAPE(249), {TX(13723), TX(13723)}) : Value(object()))); Value{t225714}; })}; invoke(t225711, NM(579), SITE(141211), t225712, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t225717[] = {K2_94458, P15_94461, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_94463}; call(G.steam_3977, undefined, t225717, uint32_t(8)); });
(void)({ const Value t225718[] = {K2_94458, P15_94461, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2469), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3941, undefined, t225718, uint32_t(9)); });
return undefined;
}
// kimonos 126905
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95043 = c[0]; Value q2_95044 = c[1]; Value T6_95045 = c[2]; 
double n3_95046 = (1.0 + double(i32((num(({ const Value t227241 = T6_95045; ({ const Value t227242[] = {Value(3.0)}; invoke(t227241, NM(61), SITE(142054), t227242, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_95047 = ({ const Value t227243 = G.WHEN_3921; ({ const Value t227244[] = {({ const Value t227245[] = {K2_95043}; call(G.dayOf2_3916, undefined, t227245, uint32_t(1)); })}; invoke(t227243, NM(1787), SITE(142055), t227244, uint32_t(1)); }); }); bool still13_95048 = less(({ const Value t227246 = T6_95045; ({ const Value t227247[] = {Value(4.0)}; invoke(t227246, NM(61), SITE(142056), t227247, uint32_t(1)); }); }), Value(0.3), 0); bool par_95049 = ((less(get(get(K2_95043, NM(207), SITE(142057)), NM(502), SITE(142058)), Value(0.7), 1) && less(get(get(K2_95043, NM(504), SITE(142059)), NM(551), SITE(142060)), Value(0.5), 0)) && less(({ const Value t227248 = T6_95045; ({ const Value t227249[] = {Value(5.0)}; invoke(t227248, NM(61), SITE(142061), t227249, uint32_t(1)); }); }), Value(0.45), 0));
Value one11_95050 = Value(function(w15834, "one11", 4, {K2_95043, q2_95044, summer3_95047, Value(par_95049), T6_95045}, 2));
if (still13_95048) {
{ double j_95058 = 0.0;
for (; (j_95058 < n3_95046); (j_95058 = (j_95058 + 1.0))) {
(void)({ Value t227252 = ({ Value t227251 = get(q2_95044, NM(103), SITE(142062)); add(t227251, Value((j_95058 * 0.9))); }); double t227253 = j_95058; f15834(t227252, Value(t227253), Value((truthy(double(i32(j_95058) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K2_95043, q2_95044, summer3_95047, par_95049, T6_95045); });
} }
} else {
(void)({ const Value t227254[] = {K2_95043, q2_95044, T6_95045, Value(n3_95046), Value(44.0), Value(0.75), one11_95050}; call(G.walkers3_4079, undefined, t227254, uint32_t(7)); });
}
return undefined;
}
// function 127683
Value w15919(const Call& c) { (void)c;   const Value K2_95561 = c.fn->held_()[0]; const Value n3_95562 = c.fn->held_()[1]; const Value z_95563 = c.fn->held_()[2]; const Value i0_95564 = c.fn->held_()[3]; const Value N8_95565 = c.fn->held_()[4]; const Value x02_95566 = c.fn->held_()[5]; const Value dx_95567 = c.fn->held_()[6]; const Value SP_95568 = c.fn->held_()[7]; const Value Y_95569 = c.fn->held_()[8];   
return f3791(K2_95561, n3_95562, z_95563, i0_95564, N8_95565, x02_95566, dx_95567, SP_95568, Y_95569);
}
// road5 127696
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95570 = c[0]; Value o_95571 = c[1]; 
(void)({ const Value t228753[] = {K2_95570, o_95571}; call(G.centre_8022, undefined, t228753, uint32_t(2)); });
(void)f3913(K2_95570, o_95571);
(void)f4022(K2_95570);
(void)f3922(K2_95570);
return undefined;
}
// valley3 127948
Value w15950(const Call& c) { Globals& G = *now_; (void)c;     Value X_95678 = c[0]; Value z_95679 = c[1]; Value base11_95680 = c[2]; Value k_95681 = c[3]; Value sd_95682 = c[4]; 
Value n3_95683 = ({ const Value t228838[] = {sd_95682, k_95681, X_95678, Value(((num(z_95679) * 0.42) + 200.0)), Value(((num(z_95679) * 0.15) + 60.0)), Value(((num(z_95679) * 0.05) + 20.0))}; call(G.N35_4125, undefined, t228838, uint32_t(6)); }); double edge8_95684 = (210.0 + (90.0 * num(({ const Value t228839[] = {sd_95682, Value(611.0), Value((num(X_95678) / 1100.0))}; call(G.noise_269, undefined, t228839, uint32_t(3)); })))); double off3_95685 = Jmax(0.0, (num(z_95679) - edge8_95684)); Value r4_95686 = ({ const Value t228840[] = {sd_95682, add(k_95681, Value(100.0)), X_95678, Value(((num(z_95679) * 0.24) + 260.0))}; call(G.ribs2_4127, undefined, t228840, uint32_t(4)); });
return Value(({ double t228845 = ({ double t228844 = ({ double t228843 = ({ double t228842 = ({ double t228841 = (num(base11_95680) - 0.5); (t228841 + ((Jmin(num(z_95679), 260.0) * 0.006) * num(n3_95683))); }); (t228842 + ((Jmin(off3_95685, 900.0) * 0.5) * (0.3 + (1.0 * num(r4_95686))))); }); (t228843 + (less(z_95679, Value(1500.0), 1) ? (200.0 * num(r4_95686)) : 0.0)); }); (t228844 + (less(z_95679, Value(5000.0), 1) ? (460.0 * num(r4_95686)) : 0.0)); }); (t228845 + (less(z_95679, Value(12000.0), 1) ? (700.0 * num(r4_95686)) : 0.0)); }));
}
// lead 128692
Value w15983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95758 = c[0]; 
if (({ Value t229002 = get(get(self, NM(4), SITE(143020)), NM(682), SITE(143021)); !equal(t229002, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(143022)), NM(682), SITE(143023)), Value(0.0), Value(0.0), Value(0.0)});
}
if (truthy(get(self, NM(1754), SITE(143024)))) {
return ({ const Value t229003 = self; ({ const Value t229004[] = {listed({({ const Value t229005 = self; ({ const Value t229006[] = {Value((num(s2_95758) - 3000.0))}; invoke(t229005, NM(3390), SITE(143025), t229006, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((num(s2_95758) - 3000.0)), s2_95758}; invoke(t229003, NM(784), SITE(143026), t229004, uint32_t(3)); }); });
}
double h4_95759 = ({ double t229007 = std::floor((num(s2_95758) / G.HOME3_4157)); (t229007 * G.HOME3_4157); }); Value F6_95760 = get(self, NM(514), SITE(143027));
double i_95761 = std::floor(({ double t229008 = (num(s2_95758) - h4_95759); (t229008 / G.LEAD4_4156); })); Value q2_95762 = undefined;
while (((i_95761 > 0.0) && !truthy(({ const Value t229009 = F6_95760; ({ const Value t229010[] = {Value((h4_95759 + ({ double t229011 = i_95761; (t229011 * G.LEAD4_4156); })))}; invoke(t229009, NM(84), SITE(143028), t229010, uint32_t(1)); }); })))) {
(i_95761 = (i_95761 - 1.0));
}
(void)(q2_95762 = ({ const Value t229012 = F6_95760; ({ const Value t229013[] = {Value((h4_95759 + ({ double t229014 = i_95761; (t229014 * G.LEAD4_4156); })))}; invoke(t229012, NM(75), SITE(143029), t229013, uint32_t(1)); }); }));
if (!truthy(q2_95762)) {
{
(void)(q2_95762 = ({ const Value t229015 = self; ({ const Value t229016[] = {listed({({ const Value t229017 = self; ({ const Value t229018[] = {Value((h4_95759 - 48000.0))}; invoke(t229017, NM(3390), SITE(143030), t229018, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_95759 - 48000.0)), Value(h4_95759)}; invoke(t229015, NM(784), SITE(143031), t229016, uint32_t(3)); }); }));
(void)({ Value t229021 = q2_95762; ({ const double t229020 = ({ const double t229019 = 0.0; put(q2_95762, Value(3.0), Value(t229019)); t229019; }); put(t229021, Value(2.0), Value(t229020)); t229020; }); });
(void)({ const Value t229022 = F6_95760; ({ const Value t229023[] = {Value(h4_95759), q2_95762}; invoke(t229022, NM(76), SITE(143032), t229023, uint32_t(2)); }); });
}
}
{ double e2_95764 = (h4_95759 + ({ double t229026 = i_95761; (t229026 * G.LEAD4_4156); }));
for (; less(Value(({ double t229027 = e2_95764; (t229027 + G.LEAD4_4156); })), s2_95758, 2); (void)(e2_95764 = ({ double t229024 = e2_95764; (t229024 + G.LEAD4_4156); }))) {
(void)({ const Value t229028 = F6_95760; ({ const Value t229029[] = {Value(({ double t229030 = e2_95764; (t229030 + G.LEAD4_4156); })), (q2_95762 = ({ const Value t229031 = self; ({ const Value t229032[] = {q2_95762, Value(e2_95764), Value(({ double t229033 = e2_95764; (t229033 + G.LEAD4_4156); }))}; invoke(t229031, NM(784), SITE(143033), t229032, uint32_t(3)); }); }))}; invoke(t229028, NM(76), SITE(143034), t229029, uint32_t(2)); }); });
} }
double e_95763 = (h4_95759 + ({ double t229035 = std::floor(({ double t229034 = (num(s2_95758) - h4_95759); (t229034 / G.LEAD4_4156); })); (t229035 * G.LEAD4_4156); }));
return ({ const Value t229036 = self; ({ const Value t229037[] = {q2_95762, Value(e_95763), s2_95758}; invoke(t229036, NM(784), SITE(143035), t229037, uint32_t(3)); }); });
}
// rise 131852
double f16216(double e_96953) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_96953 / 74.0), 2.0))));
}
// dim10 132909
Value w16254(const Call& c) { (void)c;     Value c2_97202 = c[0]; Value f3_97203 = c[1]; 
return listed({Value((num(element(c2_97202, 0.0)) * num(f3_97203))), Value((num(element(c2_97202, 1.0)) * num(f3_97203))), Value((num(element(c2_97202, 2.0)) * num(f3_97203)))});
}
// function 136072
Value w16493(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98534 = c.fn->held_()[0]; Box* i_98591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_98555 = c.fn->held_()[2]; const Value side8_98553 = c.fn->held_()[3];  Value v_98593 = c[0]; 
return Value((num(v_98593) * (0.9 + (0.3 * num(({ const Value t234552[] = {get(w_98534, NM(516), SITE(146257)), add(Value(6230.0), i_98591->v), s2_98555, side8_98553}; call(G.hash_268, undefined, t234552, uint32_t(4)); }))))));
}
// function 136211
Value w16513(const Call& c) { (void)c;   const Value s2_98678 = c.fn->held_()[0];  Value q2_98682 = c[0]; 
return Value(((!truthy(get(q2_98682, NM(102), SITE(146353))) && less(s2_98678, get(q2_98682, NM(103), SITE(146354)), 1)) && less(s2_98678, get(q2_98682, NM(101), SITE(146355)), 0)));
}
// line10 136306
Value f16531(Value a2_98791, Value b_98792, Value every2_98793, Value more8_98794) { if (missing(more8_98794)) more8_98794 = Value(array()); 
Value l_98795 = listed({a2_98791});
{ Value s2_98796 = Value((std::floor(((num(a2_98791) / num(every2_98793)) + 1.001)) * num(every2_98793)));
for (; ({ Value t234809 = s2_98796; less(t234809, Value((num(b_98792) - 0.01)), 0); }); (void)(s2_98796 = add(s2_98796, every2_98793))) {
(void)({ const Value t234810 = l_98795; ({ const Value t234811[] = {s2_98796}; invoke(t234810, NM(2), SITE(146500), t234811, uint32_t(1)); }); });
} }
(void)({ const Value t234812 = l_98795; ({ const Value t234813[] = {b_98792}; invoke(t234812, NM(2), SITE(146501), t234813, uint32_t(1)); }); });
for (Walk t234814(more8_98794); t234814.next();) { Value m3_98797 = t234814.now();
if ((less(m3_98797, add(a2_98791, Value(0.3)), 1) && less(m3_98797, Value((num(b_98792) - 0.3)), 0))) {
(void)({ const Value t234815 = l_98795; ({ const Value t234816[] = {m3_98797}; invoke(t234815, NM(2), SITE(146502), t234816, uint32_t(1)); }); });
}
}
return ({ const Value t234819 = ({ const Value t234817 = l_98795; ({ const Value t234818[] = {Value(function(w16532, "", 2, {}, 2))}; invoke(t234817, NM(78), SITE(146503), t234818, uint32_t(1)); }); }); ({ const Value t234820[] = {Value(function(w16533, "", 3, {}, 2))}; invoke(t234819, NM(70), SITE(146504), t234820, uint32_t(1)); }); });
}
Value w16531(const Call& c) { (void)c;  return Value(f16531(c[0], c[1], c[2], c[3])); }
// tube 136814
Value w16649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99439 = c[0]; Value h4_99440 = c[1]; Value Q6_99441 = c[2]; Value l_99442 = c[3]; const Value t235756 = c[4]; needObject(t235756); Value z_99443 = get(t235756, NM(522), SITE(146974)); Value H7_99444 = get(t235756, NM(552), SITE(146975)); Value a2_99445 = c[5]; Value b_99446 = c[6]; 
const Value t235757 = k_99439; needObject(t235757); Value L5_99447 = get(t235757, NM(207), SITE(146976)); Value F6_99448 = get(t235757, NM(514), SITE(146977)); Value pt_99449 = get(t235757, NM(3444), SITE(146978)); Value band7_99450 = get(t235757, NM(417), SITE(146979)); Value sc_99451 = get(t235757, NM(1254), SITE(146980)); Value fine2_99452 = get(t235757, NM(285), SITE(146981)); Value o_99453 = Value(function(w16650, "o", 1, {Q6_99441, z_99443, self}, 2)); Value m3_99454 = ({ const Value t235758 = l_99442; ({ const Value t235759[] = {Value(function(w16651, "", 1, {h4_99440}, 2))}; invoke(t235758, NM(70), SITE(146982), t235759, uint32_t(1)); }); }); Value st6_99455 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at19_99456 = Value(function(w16652, "at19", 3, {pt_99449}, 2));
if (less(lengthOf(m3_99454, SITE(146983)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235760(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st6_99455}), listed({Value(2.2), Value((-0.5)), Value(0.3), st6_99455}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t235760.next();) { const Value t235761 = listOf(t235760.now()); Value e_99462 = element(t235761, 0.0); Value y02_99463 = element(t235761, 1.0); Value y12_99464 = element(t235761, 2.0); Value q2_99465 = element(t235761, 3.0);
(void)({ const Value t235762[] = {m3_99454, Value(function(w16653, "", 1, {o_99453, e_99462}, 2)), add(H7_99444, y02_99463), Value(function(w16654, "", 1, {o_99453, e_99462}, 2)), add(H7_99444, y12_99464), q2_99465, get(self, NM(3449), SITE(146984))}; call(band7_99450, undefined, t235762, uint32_t(7)); });
}
(void)({ const Value t235763[] = {m3_99454, Value(function(w16655, "", 1, {o_99453}, 2)), Value((num(H7_99444) - 0.5)), Value(function(w16656, "", 1, {o_99453}, 2)), Value((num(H7_99444) - 0.5)), ({ const Value t235764[] = {st6_99455, Value(0.5)}; call(G.dim12_4489, undefined, t235764, uint32_t(2)); }), get(self, NM(3449), SITE(146985))}; call(band7_99450, undefined, t235763, uint32_t(7)); });
if (truthy(get(self, NM(211), SITE(146986)))) {
{ double i_99470 = 0.0;
for (; ({ double t235766 = (i_99470 + 1.0); less(Value(t235766), lengthOf(m3_99454, SITE(146987)), 0); }); (i_99470 = (i_99470 + 1.0))) {
{
Value f3_99471 = ({ const Value t235767[] = {element(m3_99454, i_99470)}; call(F6_99448, undefined, t235767, uint32_t(1)); }); Value g_99472 = ({ const Value t235768[] = {element(m3_99454, (i_99470 + 1.0))}; call(F6_99448, undefined, t235768, uint32_t(1)); });
for (Walk t235769(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t235769.next();) { const Value t235770 = listOf(t235769.now()); Value x02_99473 = element(t235770, 0.0); Value y02_99474 = element(t235770, 1.0); Value x12_99475 = element(t235770, 2.0); Value y12_99476 = element(t235770, 3.0);
(void)({ const Value t235771 = self; ({ const Value t235772[] = {({ const Value t235773[] = {f3_99471, add(({ const Value t235774[] = {f3_99471}; call(o_99453, undefined, t235774, uint32_t(1)); }), x02_99473), add(H7_99444, y02_99474)}; call(pt_99449, undefined, t235773, uint32_t(3)); }), ({ const Value t235775[] = {g_99472, add(({ const Value t235776[] = {g_99472}; call(o_99453, undefined, t235776, uint32_t(1)); }), x02_99473), add(H7_99444, y02_99474)}; call(pt_99449, undefined, t235775, uint32_t(3)); }), ({ const Value t235777[] = {g_99472, add(({ const Value t235778[] = {g_99472}; call(o_99453, undefined, t235778, uint32_t(1)); }), x12_99475), add(H7_99444, y12_99476)}; call(pt_99449, undefined, t235777, uint32_t(3)); }), ({ const Value t235779[] = {f3_99471, add(({ const Value t235780[] = {f3_99471}; call(o_99453, undefined, t235780, uint32_t(1)); }), x12_99475), add(H7_99444, y12_99476)}; call(pt_99449, undefined, t235779, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t235771, NM(1067), SITE(146988), t235772, uint32_t(6)); }); });
}
}
} }
}
{ double s2_99477 = (std::ceil((num(a2_99445) / 46.0)) * 46.0);
for (; less(Value(s2_99477), b_99446, 0); (void)(s2_99477 = (s2_99477 + 46.0))) {
if ((({ double t235782 = s2_99477; less(Value(t235782), add(get(h4_99440, NM(60), SITE(146989)), Value(14.0)), 1); }) && ({ double t235783 = s2_99477; (t235783 < (num(get(h4_99440, NM(129), SITE(146990))) - 14.0)); }))) {
{
Value p_99478 = ({ const Value t235784[] = {Value(s2_99477)}; call(F6_99448, undefined, t235784, uint32_t(1)); });
(void)({ const Value t235785 = sc_99451; ({ const Value t235786[] = {L5_99447, p_99478, at19_99456, ({ const Value t235787[] = {p_99478}; call(o_99453, undefined, t235787, uint32_t(1)); }), Value((truthy(fine2_99452) ? 0.9 : 1.6)), Value(((num(H7_99444) - 0.5) + 0.4)), Value(0.9), st6_99455, Value((-0.4)), get(self, NM(3449), SITE(146991))}; invoke(t235785, NM(766), SITE(146992), t235786, uint32_t(10)); }); });
for (Walk t235788(listed({Value((-1.0)), Value(1.0)})); t235788.next();) { Value e_99479 = t235788.now();
(void)({ const Value t235789 = L5_99447; ({ const Value t235790[] = {({ const Value t235791[] = {p_99478, ({ const Value t235792[] = {p_99478}; call(o_99453, undefined, t235792, uint32_t(1)); }), Value((num(H7_99444) - 4.4))}; call(pt_99449, undefined, t235791, uint32_t(3)); }), ({ const Value t235793[] = {p_99478, ({ Value t235795 = ({ const Value t235794[] = {p_99478}; call(o_99453, undefined, t235794, uint32_t(1)); }); add(t235795, Value((num(e_99479) * 0.5))); }), Value((num(H7_99444) - 4.4))}; call(pt_99449, undefined, t235793, uint32_t(3)); }), ({ const Value t235796[] = {p_99478, ({ Value t235798 = ({ const Value t235797[] = {p_99478}; call(o_99453, undefined, t235797, uint32_t(1)); }); add(t235798, Value((num(e_99479) * 3.4))); }), Value((num(H7_99444) - 0.5))}; call(pt_99449, undefined, t235796, uint32_t(3)); }), ({ const Value t235799[] = {p_99478, ({ Value t235801 = ({ const Value t235800[] = {p_99478}; call(o_99453, undefined, t235800, uint32_t(1)); }); add(t235801, Value((num(e_99479) * 2.4))); }), Value((num(H7_99444) - 0.5))}; call(pt_99449, undefined, t235799, uint32_t(3)); }), ({ const Value t235802[] = {st6_99455, Value(0.8)}; call(G.dim12_4489, undefined, t235802, uint32_t(2)); }), get(self, NM(3449), SITE(146993))}; invoke(t235789, NM(767), SITE(146994), t235790, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// isle 136967
Value w16717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99734 = c[0]; Value h4_99735 = c[1]; Value Q6_99736 = c[2]; Value l_99737 = c[3]; const Value t236082 = c[4]; needObject(t236082); Value X_99738 = get(t236082, NM(481), SITE(147182)); Value z_99739 = get(t236082, NM(522), SITE(147183)); Value wd_99740 = get(t236082, NM(4), SITE(147184)); Value a2_99741 = c[5]; Value b_99742 = c[6]; 
Value s2_99743 = ({ const Value t236083 = Q6_99736; ({ const Value t236084[] = {X_99738}; invoke(t236083, NM(103), SITE(147185), t236084, uint32_t(1)); }); }); const Value t236085 = k_99734; needObject(t236085); Value L5_99744 = get(t236085, NM(207), SITE(147186)); Value F6_99745 = get(t236085, NM(514), SITE(147187)); Value pt_99746 = get(t236085, NM(3444), SITE(147188));
if ((less(s2_99743, a2_99741, 0) || less(s2_99743, b_99742, 3))) {
return undefined;
}
Value f3_99747 = ({ const Value t236086[] = {s2_99743}; call(F6_99745, undefined, t236086, uint32_t(1)); }); Value o_99748 = ({ const Value t236087 = self; ({ const Value t236088[] = {get(Q6_99736, NM(271), SITE(147189)), f3_99747, z_99739}; invoke(t236087, NM(651), SITE(147190), t236088, uint32_t(3)); }); }); double g_99750 = ({ Value t236091 = ({ const Value t236089 = Q6_99736; ({ const Value t236090[] = {X_99738}; invoke(t236089, NM(611), SITE(147191), t236090, uint32_t(1)); }); }); (num(t236091) - num(get(f3_99747, NM(552), SITE(147192)))); });
{ double e_99756 = 0.0;
for (; (e_99756 < 20.0); (e_99756 = (e_99756 + 1.0))) {
{
double p_99757 = ((e_99756 / 20.0) * 6.2832); double q2_99758 = (((e_99756 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t236093 = L5_99744; ({ const Value t236094[] = {f16718(p_99757, 1.0, (g_99750 - 2.8), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(q2_99758, 1.0, (g_99750 - 2.8), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(q2_99758, 0.93, (g_99750 + 0.2), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(p_99757, 0.93, (g_99750 + 0.2), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3449), SITE(147193))}; invoke(t236093, NM(767), SITE(147194), t236094, uint32_t(6)); }); });
(void)({ const Value t236095 = L5_99744; ({ const Value t236096[] = {f16718(p_99757, 0.93, (g_99750 + 0.2), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(q2_99758, 0.93, (g_99750 + 0.2), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(q2_99758, 0.86, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(p_99757, 0.86, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3449), SITE(147195))}; invoke(t236095, NM(767), SITE(147196), t236096, uint32_t(6)); }); });
(void)({ const Value t236097 = L5_99744; ({ const Value t236098[] = {f16718(p_99757, 0.86, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(q2_99758, 0.86, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(0.0, 0.0, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), f16718(0.0, 0.0, (g_99750 + 0.4), pt_99746, f3_99747, o_99748, Q6_99736, wd_99740), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t236097, NM(767), SITE(147197), t236098, uint32_t(6)); }); });
}
} }
return undefined;
}
// fly 139382
Value w16878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100370 = c[0]; 
Value g_100371 = get(self, NM(3464), SITE(148107)); double X_100372 = ({ Value t237233 = ({ Value t237231 = get(self, NM(166), SITE(148108)); add(t237231, get(self, NM(482), SITE(148109))); }); (num(t237233) - (num(({ const Value t237232 = get(c2_100370, NM(116), SITE(148110)); truthy(t237232) ? t237232 : Value(0.0); })) * 0.3)); }); Value h4_100373 = get(c2_100370, NM(203), SITE(148111)); Value k_100374 = get(self, NM(83), SITE(148112)); Value v_100375 = get(c2_100370, NM(296), SITE(148113)); double many4_100376 = Jmin(1.0, num(h4_100373)); bool boxy_100377 = (equal(k_100374, TX(773)) || equal(k_100374, TX(770)));
if ((less(get(c2_100370, NM(1992), SITE(148114)), Value(35.0), 1) && (((equal(k_100374, TX(2744)) || boxy_100377) || equal(k_100374, TX(13906))) || equal(k_100374, TX(13907))))) {
{ double n3_100378 = 0.0;
for (; (n3_100378 < ((16.0 * many4_100376) + 4.0)); (n3_100378 = (n3_100378 + 1.0))) {
(void)({ const Value t237235 = self; ({ const Value t237236[] = {get(G.BIT_4584, NM(228), SITE(148115)), Value(((X_100372 - 1.2) + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t237238 = get(g_100371, NM(227), SITE(148116)); (num(t237238) * num(({ const Value t237237[] = {Value(0.65), Value(0.95)}; call(G.between4_4578, undefined, t237237, uint32_t(2)); }))); })), Value((num(({ const Value t237239[] = {Value((-0.06)), Value(0.34)}; call(G.between4_4578, undefined, t237239, uint32_t(2)); })) * num(v_100375))), ({ const Value t237240[] = {Value(0.5), Value(4.5)}; call(G.between4_4578, undefined, t237240, uint32_t(2)); }), ({ const Value t237241[] = {Value(0.025), Value(0.06)}; call(G.between4_4578, undefined, t237241, uint32_t(2)); }), Value(0.02)}; invoke(t237235, NM(3465), SITE(148117), t237236, uint32_t(7)); }); });
} }
}
if (less(get(c2_100370, NM(1992), SITE(148118)), Value(12.0), 1)) {
{ double n3_100379 = 0.0;
for (; (n3_100379 < ((9.0 * many4_100376) + 1.0)); (n3_100379 = (n3_100379 + 1.0))) {
(void)({ const Value t237243 = self; ({ const Value t237244[] = {get(G.BIT_4584, NM(3462), SITE(148119)), Value(((X_100372 - 0.1) - (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t237245[] = {Value(0.2), Value(0.8)}; call(G.between4_4578, undefined, t237245, uint32_t(2)); }), Value((num(({ const Value t237246[] = {Value((-0.13)), Value(0.22)}; call(G.between4_4578, undefined, t237246, uint32_t(2)); })) * num(v_100375))), ({ const Value t237247[] = {Value(1.0), Value((3.0 + (4.0 * many4_100376)))}; call(G.between4_4578, undefined, t237247, uint32_t(2)); }), ({ const Value t237248[] = {Value(0.06), Value(0.26)}; call(G.between4_4578, undefined, t237248, uint32_t(2)); }), ({ const Value t237249[] = {Value(0.03), Value(0.1)}; call(G.between4_4578, undefined, t237249, uint32_t(2)); })}; invoke(t237243, NM(3465), SITE(148120), t237244, uint32_t(7)); }); });
} }
}
{ double n3_100380 = 0.0;
for (; (n3_100380 < (5.0 * many4_100376)); (n3_100380 = (n3_100380 + 1.0))) {
(void)({ const Value t237251 = self; ({ const Value t237252[] = {get(G.BIT_4584, NM(3466), SITE(148121)), Value((X_100372 - 0.2)), ({ const Value t237253[] = {Value(0.2), Value(0.6)}; call(G.between4_4578, undefined, t237253, uint32_t(2)); }), Value((num(({ const Value t237254[] = {Value((-0.4)), Value(0.1)}; call(G.between4_4578, undefined, t237254, uint32_t(2)); })) * num(v_100375))), ({ const Value t237255[] = {Value(0.5), Value(5.0)}; call(G.between4_4578, undefined, t237255, uint32_t(2)); }), ({ const Value t237256[] = {Value(0.02), Value(0.05)}; call(G.between4_4578, undefined, t237256, uint32_t(2)); }), Value(0.03)}; invoke(t237251, NM(3465), SITE(148122), t237252, uint32_t(7)); }); });
} }
if ((less(h4_100373, Value(0.3), 1) && (equal(k_100374, TX(2744)) || boxy_100377))) {
(void)({ const Value t237257 = self; ({ const Value t237258[] = {get(G.BIT_4584, NM(3467), SITE(148123)), Value((X_100372 - 0.1)), Value(0.45), Value((((-0.07) * num(v_100375)) - 0.5)), Value((2.2 + (2.0 * many4_100376))), Value((equal(k_100374, TX(770)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t237257, NM(3465), SITE(148124), t237258, uint32_t(8)); }); });
}
if ((equal(k_100374, TX(13908)) && less(get(c2_100370, NM(1992), SITE(148125)), Value(20.0), 1))) {
{
(void)({ const Value t237259 = self; ({ const Value t237260[] = {get(G.BIT_4584, NM(599), SITE(148126)), Value((X_100372 - 0.1)), Value(0.3), Value(((-0.1) * num(v_100375))), Value((3.0 + (2.0 * many4_100376))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t237259, NM(3465), SITE(148127), t237260, uint32_t(8)); }); });
(void)({ const Value t237261 = self; ({ const Value t237262[] = {get(G.BIT_4584, NM(390), SITE(148128)), Value((X_100372 - 0.1)), Value(0.2), Value(((-0.16) * num(v_100375))), Value((4.0 + (2.0 * many4_100376))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t237261, NM(3465), SITE(148129), t237262, uint32_t(8)); }); });
}
}
if (equal(k_100374, TX(529))) {
{ double n3_100381 = 0.0;
for (; (n3_100381 < 3.0); (n3_100381 = (n3_100381 + 1.0))) {
(void)({ const Value t237264 = self; ({ const Value t237265[] = {get(G.BIT_4584, NM(1537), SITE(148130)), Value((X_100372 - 0.1)), Value((1.9 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t237266[] = {Value(3.0), Value(9.0)}; call(G.between4_4578, undefined, t237266, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t237264, NM(3465), SITE(148131), t237265, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_100370, NM(2178), SITE(148132)), Value(2.0)) && equal(k_100374, TX(2744))) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t237267 = 1.0; set(self, NM(441), Value(t237267), SITE(148133)); t237267; });
(void)({ const Value t237268 = self; ({ const Value t237269[] = {get(G.BIT_4584, NM(150), SITE(148134)), ({ Value t237270 = get(self, NM(321), SITE(148135)); add(t237270, get(g_100371, NM(149), SITE(148136))); }), add(get(g_100371, NM(3468), SITE(148137)), Value(0.1)), Value((-num(({ const Value t237271[] = {Value(3.0), Value(6.5)}; call(G.between4_4578, undefined, t237271, uint32_t(2)); })))), ({ const Value t237272[] = {Value(1.5), Value(3.2)}; call(G.between4_4578, undefined, t237272, uint32_t(2)); }), get(g_100371, NM(3468), SITE(148138)), get(g_100371, NM(3468), SITE(148139)), Value(1.0)}; invoke(t237268, NM(3465), SITE(148140), t237269, uint32_t(8)); }); });
}
}
if ((less(h4_100373, Value(0.75), 1) && !truthy(get(c2_100370, NM(211), SITE(148141))))) {
{ double n3_100382 = 0.0;
for (; (n3_100382 < 3.0); (n3_100382 = (n3_100382 + 1.0))) {
(void)({ const Value t237274 = self; ({ const Value t237275[] = {get(G.BIT_4584, NM(995), SITE(148142)), Value(((X_100372 + 0.6) + (n3_100382 * 0.5))), Value(1.1), Value((num(({ const Value t237276[] = {Value(0.05), Value(0.22)}; call(G.between4_4578, undefined, t237276, uint32_t(2)); })) * num(v_100375))), ({ const Value t237277[] = {Value(2.5), Value(6.0)}; call(G.between4_4578, undefined, t237277, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t237274, NM(3465), SITE(148143), t237275, uint32_t(8)); }); });
} }
}
{ double n3_100383 = 0.0;
for (; (n3_100383 < ((12.0 * many4_100376) + 3.0)); (n3_100383 = (n3_100383 + 1.0))) {
(void)({ const Value t237279 = self; ({ const Value t237280[] = {Value(5.0), Value((X_100372 - num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t237281[] = {Value(1.2), Value(2.6)}; call(G.between4_4578, undefined, t237281, uint32_t(2)); }), Value(1.1)}; invoke(t237279, NM(1033), SITE(148144), t237280, uint32_t(7)); }); });
} }
{ double n3_100384 = 0.0;
for (; (n3_100384 < (16.0 * many4_100376)); (n3_100384 = (n3_100384 + 1.0))) {
(void)({ const Value t237283 = self; ({ const Value t237284[] = {Value((X_100372 - 0.1)), ({ const Value t237285[] = {Value(0.15), Value(0.7)}; call(G.between4_4578, undefined, t237285, uint32_t(2)); }), Value(((-num(({ const Value t237286[] = {Value(0.05), Value(0.35)}; call(G.between4_4578, undefined, t237286, uint32_t(2)); }))) * num(v_100375))), ({ const Value t237287[] = {Value(0.0), Value(5.0)}; call(G.between4_4578, undefined, t237287, uint32_t(2)); }), ({ const Value t237288[] = {Value(0.2), Value(0.6)}; call(G.between4_4578, undefined, t237288, uint32_t(2)); })}; invoke(t237283, NM(3469), SITE(148145), t237284, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(441), SITE(148146)), Value(0.0), 1));
}
// function 142486
Value w17161(const Call& c) { (void)c;   Box* X_101726 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101727 = c[0]; 
return Value((({ Value t240224 = add(X_101726->v, Value(1.8)); less(t240224, get(q2_101727, NM(103), SITE(150636)), 1); }) && ({ Value t240225 = X_101726->v; less(t240225, add(get(q2_101727, NM(101), SITE(150637)), Value(0.1)), 0); })));
}
// relight 142832
Value w17211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4922(self);
for (Walk t240850(({ const Value t240851 = get(self, NM(450), SITE(151219)); invoke(t240851, NM(1419), SITE(151220), nullptr, uint32_t(0)); })); t240850.next();) { Value q2_102106 = t240850.now();
for (Walk t240852(get(q2_102106, NM(637), SITE(151221))); t240852.next();) { Value i_102107 = t240852.now();
if (truthy(get(i_102107, NM(862), SITE(151222)))) {
(void)({ const Value t240856 = ({ const bool t240855 = !equal(get(i_102107, NM(83), SITE(151223)), TX(132)); t240855 ? Value(t240855) : ({ const Value t240853 = get(self, NM(548), SITE(151224)); ({ const Value t240854[] = {i_102107}; invoke(t240853, NM(2580), SITE(151225), t240854, uint32_t(1)); }); }); }); set(i_102107, NM(584), t240856, SITE(151226)); t240856; });
}
}
}
for (Walk t240857(({ const Value t240858 = get(self, NM(696), SITE(151227)); invoke(t240858, NM(1419), SITE(151228), nullptr, uint32_t(0)); })); t240857.next();) { Value q2_102108 = t240857.now();
if (truthy(get(q2_102108, NM(862), SITE(151229)))) {
(void)({ const bool t240859 = true; set(q2_102108, NM(584), Value(t240859), SITE(151230)); t240859; });
}
}
return undefined;
}
// constructor 143622
Value w17298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_102722 = c[0]; 
(void)({ const Value t242249 = ask2_102722; set(self, NM(751), t242249, SITE(152867)); t242249; });
(void)({ const Value t242250 = listed({null, null}); set(self, NM(152), t242250, SITE(152868)); t242250; });
(void)({ const double t242251 = 1.0; set(self, NM(174), Value(t242251), SITE(152869)); t242251; });
(void)({ const double t242252 = 0.0; set(self, NM(1245), Value(t242252), SITE(152870)); t242252; });
(void)({ const double t242253 = 0.0; set(self, NM(126), Value(t242253), SITE(152871)); t242253; });
(void)({ const double t242254 = 14.0; set(self, NM(159), Value(t242254), SITE(152872)); t242254; });
(void)({ const bool t242255 = true; set(self, NM(1398), Value(t242255), SITE(152873)); t242255; });
return self;
}
// lb 143991
Value w17335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102892 = c[0]; Value t242826 = c[1]; if (t242826.undef()) t242826 = Value(0.5); Value w_102893 = t242826; Value t242827 = c[2]; if (t242827.undef()) t242827 = TX(123); Value col_102894 = t242827; Value t242828 = c[3]; if (t242828.undef()) t242828 = Value(0.8); Value a2_102895 = t242828; 
(void)({ const Value t242829 = self; ({ const Value t242830[] = {element(({ const Value t242831[] = {d_102892}; call(G.path3_4750, undefined, t242831, uint32_t(1)); }), 1.0), w_102893, col_102894, a2_102895}; invoke(t242829, NM(49), SITE(153438), t242830, uint32_t(4)); }); });
return undefined;
}
// function 145398
Value w17383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_103063 = c.fn->held_()[0]; const double w_103065 = num(c.fn->held_()[1]); const Value c2_103064 = c.fn->held_()[2]; const double y_103067 = num(c.fn->held_()[3]); const double h4_103066 = num(c.fn->held_()[4]);  Value k_103068 = c[0]; Value n3_103069 = c[1]; 
double x_103070 = ({ double t243118 = std::ceil((num(get(t_103063, NM(863), SITE(153631))) * 0.06)); (t243118 + (num(n3_103069) * w_103065)); });
if (truthy(element(G.TONES_4775, k_103068))) {
{
(void)({ const Value t243119 = element(G.TONES_4775, k_103068); set(c2_103064, NM(27), t243119, SITE(153632)); t243119; });
(void)({ const Value t243120 = c2_103064; ({ const Value t243121[] = {Value(x_103070), Value(y_103067), Value(w_103065), Value(h4_103066)}; invoke(t243120, NM(46), SITE(153633), t243121, uint32_t(4)); }); });
(void)({ Value t243123 = get(self, NM(3565), SITE(153636)); ({ const Value t243122 = listed({Value(((x_103070 + (w_103065 / 2.0)) / num(get(t_103063, NM(863), SITE(153634))))), Value(((y_103067 + (h4_103066 / 2.0)) / num(get(t_103063, NM(1963), SITE(153635)))))}); put(t243123, k_103068, t243122); t243122; }); });
}
} else {
{
(void)({ const Value t243124 = TX(13928); set(c2_103064, NM(27), t243124, SITE(153637)); t243124; });
(void)({ const Value t243125 = c2_103064; ({ const Value t243126[] = {Value(x_103070), Value(y_103067), Value((w_103065 * 3.0)), Value(h4_103066)}; invoke(t243125, NM(46), SITE(153638), t243126, uint32_t(4)); }); });
(void)({ const Value t243127 = TX(5552); set(c2_103064, NM(27), t243127, SITE(153639)); t243127; });
double n4_103071 = 9.0; double s2_103072 = ((w_103065 * 3.0) / n4_103071);
{ double i_103073 = 0.0;
for (; (i_103073 < n4_103071); (i_103073 = (i_103073 + 1.0))) {
(void)({ const Value t243129 = c2_103064; ({ const Value t243130[] = {Value((x_103070 + ((i_103073 + 0.5) * s2_103072))), Value(y_103067), Value((s2_103072 * 0.5)), Value(h4_103066)}; invoke(t243129, NM(46), SITE(153640), t243130, uint32_t(4)); }); });
} }
(void)({ const Value t243131 = listed({Value((x_103070 / num(get(t_103063, NM(863), SITE(153641))))), Value(((x_103070 + (w_103065 * 3.0)) / num(get(t_103063, NM(863), SITE(153642))))), Value(((y_103067 + (h4_103066 / 2.0)) / num(get(t_103063, NM(1963), SITE(153643)))))}); set(self, NM(1758), t243131, SITE(153644)); t243131; });
}
}
return undefined;
}
// A_2 146531
Value w17536(const Call& c) { (void)c;     Value K2_103645 = c[0]; Value X_103646 = c[1]; 
return ({ const Value t244540 = get(K2_103645, NM(515), SITE(154944)); ({ const Value t244541[] = {X_103646}; invoke(t244540, NM(42), SITE(154945), t244541, uint32_t(1)); }); });
}
// constructor 147575
Value w17612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104208 = c[0]; 
(void)({ const Value t245770 = gl_104208; set(self, NM(537), t245770, SITE(155914)); t245770; });
(void)({ const bool t245771 = false; set(self, NM(220), Value(t245771), SITE(155915)); t245771; });
(void)({ const Value t245772 = made(SHAPE(2400), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3611), t245772, SITE(155916)); t245772; });
return self;
}
// css6 148658
Value w17693(const Call& c) { (void)c;     Value c2_104718 = c[0]; Value t247167 = c[1]; if (t247167.undef()) t247167 = Value(1.0); Value a2_104719 = t247167; 
return glue({TX(218), Value(double(i32(num(element(c2_104718, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104718, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104718, 2.0))) | i32(0.0))), TX(1), a2_104719, TX(22)});
}
// function 150093
Value w17824(const Call& c) { (void)c;     Value a2_105501 = c[0]; Value b_105502 = c[1]; 
return Value(({ Value t249512 = element(a2_105501, 0.0); (num(t249512) - num(element(b_105502, 0.0))); }));
}
// out10 150359
Value f17864(Value v_105697, Value L5_105676) { 
return ({ const Value t249837 = L5_105676; ({ const Value t249838[] = {v_105697}; invoke(t249837, NM(193), SITE(159497), t249838, uint32_t(1)); }); });
}
Value w17864(const Call& c) { (void)c; const Value L5_105676 = c.fn->held_()[0]; return Value(f17864(c[0], L5_105676)); }
// clip 152408
Value w18002(const Call& c) { (void)c;     Value x_106521 = c[0]; Value keys4_106522 = c[1]; Value first4_106523 = c[2]; 
return made(SHAPE(2459), {TX(14035), x_106521, keys4_106522, get(element(keys4_106522, (num(lengthOf(keys4_106522, SITE(161006))) - 1.0)), NM(174), SITE(161007)), first4_106523});
}
// function 152896
Value w18051(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106762 = c.fn->held_()[0];  Value q2_106765 = c[0]; 
(void)({ Value t252657 = get(self, NM(365), SITE(161714)); ({ const double t252656 = 0.0; put(t252657, add(i_106762, Value(9.0)), Value(t252656)); t252656; }); });
(void)({ const Value t252658 = TX(267); set(q2_106765, NM(84), t252658, SITE(161715)); t252658; });
return undefined;
}
// warm14 154965
Value w18166(const Call& c) { Globals& G = *now_; (void)c;     Value worker_107863 = c[0]; 
(void)({ const Value t255743 = G.GL2_4867; invoke(t255743, NM(743), SITE(164510), nullptr, uint32_t(0)); });
if (truthy(worker_107863)) {
(void)call(G.warm13_4797, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// ground 154994
Value w18171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_107869 = c[0]; 
Value t_107870 = get(self, NM(174), SITE(164526)); Value M7_107871 = ({ Value t255763; t255763 = ({ const Value t255764 = get(self, NM(1510), SITE(164527)); if (t255764.none()) goto L255762; get(t255764, NM(173), SITE(164528)); }); L255762: t255763; }); Value now5_107872 = ({ const Value t255765 = global(NM(218), SITE(164529)); invoke(t255765, NM(219), SITE(164530), nullptr, uint32_t(0)); }); double dt_107873 = Jmin(0.1, ((num(now5_107872) - num(({ const Value t255766 = get(self, NM(3851), SITE(164531)); truthy(t255766) ? t255766 : now5_107872; }))) / 1000.0));
(void)({ const Value t255767 = now5_107872; set(self, NM(3851), t255767, SITE(164532)); t255767; });
if (truthy(({ const Value t255769 = ({ const bool t255768 = (!truthy(M7_107871) || !truthy(get(t_107870, NM(515), SITE(164533)))); t255768 ? Value(t255768) : get(st6_107869, NM(457), SITE(164534)); }); truthy(t255769) ? t255769 : get(get(t_107870, NM(515), SITE(164535)), NM(457), SITE(164536)); }))) {
return null;
}
Value side8_107874 = ({ const Value t255773 = ({ Value t255771; t255771 = ({ const Value t255772 = get(get(self, NM(1510), SITE(164537)), NM(1195), SITE(164538)); if (t255772.none()) goto L255770; get(t255772, NM(271), SITE(164539)); }); L255770: t255771; }); truthy(t255773) ? t255773 : Value(0.0); });
return ({ const Value t255776 = ({ const Value t255775 = self; Value t255774 = get(t255775, NM(3852), SITE(164540)); if (!truthy(t255774)) { t255774 = construct(G.Open_1534, nullptr, uint32_t(0)); set(t255775, NM(3852), t255774, SITE(164541)); } t255774; }); ({ const Value t255777[] = {get(t_107870, NM(515), SITE(164542)), M7_107871, get(st6_107869, NM(103), SITE(164543)), side8_107874, Value(dt_107873)}; invoke(t255776, NM(361), SITE(164544), t255777, uint32_t(5)); }); });
}
// clamp27 157683
Value w18429(const Call& c) { (void)c;     Value x_108825 = c[0]; Value t258968 = c[1]; if (t258968.undef()) t258968 = Value(0.0); Value a2_108826 = t258968; Value t258969 = c[2]; if (t258969.undef()) t258969 = Value(1.0); Value b_108827 = t258969; 
return (less(x_108825, a2_108826, 0) ? a2_108826 : (less(x_108825, b_108827, 1) ? b_108827 : x_108825));
}
// function 159862
Value w18631(const Call& c) { (void)c;   const Value many4_109667 = c.fn->held_()[0];  Value v2_109675 = c[0]; 
return Value(equal(get(v2_109675, NM(51), SITE(170640)), many4_109667));
}
// function 159965
Value w18650(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t261964 = false; set(self, NM(4054), Value(t261964), SITE(170776)); t261964; });
return undefined;
}
// function 160290
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value e_109889 = c[0]; 
return Value(({ double t262865 = ({ Value t262862 = ({ const Value t262859[] = {e_109889, TX(14462), TX(2103), TX(14463)}; call(G.at16_5367, undefined, t262859, uint32_t(4)); }); (num(t262862) * num(({ const Value t262860 = e_109889; ({ const Value t262861[] = {Value((-2.0)), Value(3.0)}; invoke(t262860, NM(624), SITE(171396), t262861, uint32_t(2)); }); }))); }); (t262865 * num((equal(get(e_109889, NM(623), SITE(171398)), TX(14463)) ? Value(0.7) : ({ const Value t262863 = e_109889; ({ const Value t262864[] = {Value(275.0), Value(105.0)}; invoke(t262863, NM(652), SITE(171397), t262864, uint32_t(2)); }); })))); }));
}
// function 160294
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value e_109893 = c[0]; 
return Value(({ Value t262880 = ({ const Value t262878[] = {e_109893, TX(594), TX(2103), TX(14464), TX(13074)}; call(G.at16_5367, undefined, t262878, uint32_t(5)); }); (num(t262880) * num(({ Value t262879 = get(e_109893, NM(549), SITE(171404)); add(t262879, Value((0.3 * num(get(e_109893, NM(426), SITE(171405)))))); }))); }));
}
// function 160323
Value w18779(const Call& c) { (void)c;     Value e_109920 = c[0]; 
return Value((({ Value t263043 = ({ const Value t263039 = e_109920; ({ const Value t263040[] = {TX(486), TX(600), TX(3654)}; invoke(t263039, NM(81), SITE(171487), t263040, uint32_t(3)); }); }); (num(t263043) * num(({ const Value t263041 = e_109920; ({ const Value t263042[] = {Value((-1.0)), Value(4.0)}; invoke(t263041, NM(624), SITE(171488), t263042, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160347
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value e_109942 = c[0]; 
return Value((({ double t263202 = ({ Value t263199 = ({ const Value t263196[] = {e_109942, TX(14475), TX(594), TX(14473), TX(2215), TX(14474)}; call(G.at16_5367, undefined, t263196, uint32_t(6)); }); (num(t263199) * num(({ const Value t263197 = e_109942; ({ const Value t263198[] = {Value((-2.0)), Value(3.0)}; invoke(t263197, NM(624), SITE(171561), t263198, uint32_t(2)); }); }))); }); (t263202 * num(({ const Value t263200 = e_109942; ({ const Value t263201[] = {Value(112.0), Value(206.0)}; invoke(t263200, NM(652), SITE(171562), t263201, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160371
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value e_109964 = c[0]; 
return Value((({ Value t263415 = ({ Value t263411 = ({ const Value t263407 = e_109964; ({ const Value t263408[] = {TX(486)}; invoke(t263407, NM(81), SITE(171644), t263408, uint32_t(1)); }); }); add(t263411, Value((0.4 * num(({ const Value t263409 = e_109964; ({ const Value t263410[] = {Value(500.0)}; invoke(t263409, NM(450), SITE(171645), t263410, uint32_t(1)); }); }))))); }); (num(t263415) * num(({ Value t263414 = ({ const Value t263412[] = {e_109964, Value(6.5), Value(9.2)}; call(G.hours_5368, undefined, t263412, uint32_t(3)); }); add(t263414, ({ const Value t263413[] = {e_109964, Value(18.0), Value(20.6)}; call(G.hours_5368, undefined, t263413, uint32_t(3)); })); }))); }) * 0.5));
}
// function 160461
Value w18898(const Call& c) { Globals& G = *now_; (void)c;     Value e_110042 = c[0]; 
return ({ const Value t263759 = ({ const Value t263758[] = {Value(18.0), Value(21.5)}; call(G.run6_5384, undefined, t263758, uint32_t(2)); }); ({ const Value t263760[] = {e_110042}; call(t263759, undefined, t263760, uint32_t(1)); }); });
}
// function 160628
Value w19013(const Call& c) { (void)c;     Value e_110162 = c[0]; 
return Value((({ double t264557 = ({ Value t264554 = ({ Value t264551 = get(e_110162, NM(549), SITE(172238)); add(t264551, Value((0.6 * num(get(e_110162, NM(426), SITE(172239)))))); }); (num(t264554) * num(({ const Value t264552 = e_110162; ({ const Value t264553[] = {TX(2240), TX(14457)}; invoke(t264552, NM(81), SITE(172240), t264553, uint32_t(2)); }); }))); }); (t264557 * num(({ const Value t264555 = e_110162; ({ const Value t264556[] = {Value(70.0), Value(215.0)}; invoke(t264555, NM(652), SITE(172241), t264556, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160637
Value w19023(const Call& c) { (void)c;     Value e_110172 = c[0]; 
return Value((({ double t264638 = ({ double t264637 = ({ Value t264634 = ({ const Value t264630 = e_110172; ({ const Value t264631[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t264630, NM(652), SITE(172284), t264631, uint32_t(3)); }); }); (num(t264634) * num(add(({ const Value t264632 = e_110172; ({ const Value t264633[] = {Value((-5.0)), Value(1.0)}; invoke(t264632, NM(624), SITE(172285), t264633, uint32_t(2)); }); }), Value(0.1)))); }); (t264637 * num(({ const Value t264635 = e_110172; ({ const Value t264636[] = {TX(14450)}; invoke(t264635, NM(81), SITE(172286), t264636, uint32_t(1)); }); }))); }); (t264638 * double((less(get(e_110172, NM(140), SITE(172287)), Value(2300.0), 0) && less(get(e_110172, NM(140), SITE(172288)), Value(900.0), 1)))); }) * 0.9));
}
// year 160738
Value w19055(const Call& c) { Globals& G = *now_; (void)c;   const double doy_110211 = num(c.fn->held_()[0]);  Value a3_110225 = c[0]; Value b_110226 = c[1]; Value t264964 = c[2]; if (t264964.undef()) t264964 = Value(14.0); Value f3_110227 = t264964; 
double n3_110228 = 365.0; double d_110229 = Jmod(((doy_110211 - num(a3_110225)) + n3_110228), n3_110228); double L5_110230 = Jmod(((num(b_110226) - num(a3_110225)) + n3_110228), n3_110228);
return ((d_110229 <= L5_110230) ? Value(1.0) : ({ const Value t264965[] = {Value((1.0 - (Jmin((d_110229 - L5_110230), (n3_110228 - d_110229)) / num(f3_110227))))}; call(G.lim4_5386, undefined, t264965, uint32_t(1)); }));
}
// db2 161282
Value w19125(const Call& c) { (void)c;     Value x_110520 = c[0]; 
return Value(Jpow(10.0, (num(x_110520) / 20.0)));
}
// function 161634
Value w19162(const Call& c) { (void)c;     Value p_110653 = c[0]; 
return Value((!equal(get(p_110653, NM(2342), SITE(174014)), TX(622)) || equal(get(p_110653, NM(152), SITE(174015)), TX(14545))));
}
// function 163051
Value w19376(const Call& c) { (void)c;     Value x_111380 = c[0]; 
return Value(!equal(x_111380, ({ 0.0; undefined; })));
}
// hose 163891
Value w19431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111719 = c[0]; Value before2_111720 = c[1]; 
const Value t269851 = get(self, NM(296), SITE(176951)); needObject(t269851); Value k_111721 = get(t269851, NM(152), SITE(176952)); Value X_111722 = get(t269851, NM(481), SITE(176953)); Value g_111723 = get(get(self, NM(296), SITE(176954)), NM(8), SITE(176955)); Value A3_111724 = ({ Value t269852 = G.ART2_708; element(t269852, get(self, NM(532), SITE(176956))); }); Value E2_111725 = ({ Value t269854; t269854 = ({ const Value t269855 = get(A3_111724, NM(313), SITE(176957)); if (t269855.none()) goto L269853; element(t269855, 0.0); }); L269853: t269854; });
if ((!truthy(E2_111725) || equal(get(get(self, NM(2217), SITE(176958)), NM(83), SITE(176959)), TX(529)))) {
return undefined;
}
bool tall2_111726 = less(get(E2_111725, NM(8), SITE(176960)), Value(1.6), 1); bool side8_111727 = (!tall2_111726 && ({ Value t269856 = get(E2_111725, NM(7), SITE(176961)); less(t269856, add(get(A3_111724, NM(394), SITE(176962)), Value(0.5)), 1); })); double shake_111728 = (({ double t269857 = std::sin((num(get(self, NM(507), SITE(176963))) * 47.0)); (t269857 * num(get(self, NM(834), SITE(176964)))); }) * 0.5); double r4_111730 = Jmax(5.0, (0.17 * num(k_111721)));
if (truthy(({ const Value t269858[] = {get(self, NM(532), SITE(176965))}; call(G.stubs_2523, undefined, t269858, uint32_t(1)); }))) {
{
if (truthy(before2_111720)) {
return undefined;
}
Value l_111742 = ({ const Value t269859[] = {get(self, NM(532), SITE(176966))}; call(G.pipesOf2_2522, undefined, t269859, uint32_t(1)); }); Value m3_111743 = ({ const Value t269860[] = {Value((num(({ Value t269863 = get(element(l_111742, 0.0), NM(7), SITE(176967)); add(t269863, get(({ const Value t269861 = l_111742; ({ const Value t269862[] = {Value((-1.0))}; invoke(t269861, NM(81), SITE(176968), t269862, uint32_t(1)); }); }), NM(7), SITE(176969))); })) / 2.0))}; call(X_111722, undefined, t269860, uint32_t(1)); }); double y2_111744 = (num(g_111723) - (1.36 * num(k_111721))); double b2_111745 = ({ double t269867 = ((({ Value t269866 = get(({ const Value t269864 = l_111742; ({ const Value t269865[] = {Value((-1.0))}; invoke(t269864, NM(81), SITE(176970), t269865, uint32_t(1)); }); }), NM(7), SITE(176971)); (num(t269866) - num(get(element(l_111742, 0.0), NM(7), SITE(176972)))); }) / 2.0) * num(k_111721)); (t269867 + (0.16 * num(k_111721))); });
(void)f19432(Value(function(w19434, "", 0, {x_111719, m3_111743, Value(y2_111744), k_111721, Value(shake_111728)}, 2)), (r4_111730 * 1.3), x_111719, k_111721);
(void)({ const Value t269868 = TX(4199); set(x_111719, NM(27), t269868, SITE(176973)); t269868; });
(void)({ const Value t269869 = G.INK8_5445; set(x_111719, NM(289), t269869, SITE(176974)); t269869; });
(void)({ const double t269870 = 1.0; set(x_111719, NM(290), Value(t269870), SITE(176975)); t269870; });
(void)({ const Value t269871 = x_111719; invoke(t269871, NM(119), SITE(176976), nullptr, uint32_t(0)); });
(void)({ const Value t269872 = x_111719; ({ const Value t269873[] = {Value((num(m3_111743) - b2_111745)), Value(y2_111744)}; invoke(t269872, NM(326), SITE(176977), t269873, uint32_t(2)); }); });
(void)({ const Value t269874 = x_111719; ({ const Value t269875[] = {Value((num(m3_111743) - b2_111745)), Value((y2_111744 - (0.06 * num(k_111721))))}; invoke(t269874, NM(276), SITE(176978), t269875, uint32_t(2)); }); });
(void)({ const Value t269876 = x_111719; ({ const Value t269877[] = {Value((num(m3_111743) - (0.14 * num(k_111721)))), Value((y2_111744 - (0.36 * num(k_111721))))}; invoke(t269876, NM(276), SITE(176979), t269877, uint32_t(2)); }); });
(void)({ const Value t269878 = x_111719; ({ const Value t269879[] = {add(m3_111743, Value((0.14 * num(k_111721)))), Value((y2_111744 - (0.36 * num(k_111721))))}; invoke(t269878, NM(276), SITE(176980), t269879, uint32_t(2)); }); });
(void)({ const Value t269880 = x_111719; ({ const Value t269881[] = {add(m3_111743, Value(b2_111745)), Value((y2_111744 - (0.06 * num(k_111721))))}; invoke(t269880, NM(276), SITE(176981), t269881, uint32_t(2)); }); });
(void)({ const Value t269882 = x_111719; ({ const Value t269883[] = {add(m3_111743, Value(b2_111745)), Value(y2_111744)}; invoke(t269882, NM(276), SITE(176982), t269883, uint32_t(2)); }); });
(void)({ const Value t269884 = x_111719; invoke(t269884, NM(277), SITE(176983), nullptr, uint32_t(0)); });
(void)({ const Value t269885 = x_111719; invoke(t269885, NM(204), SITE(176984), nullptr, uint32_t(0)); });
(void)({ const Value t269886 = x_111719; invoke(t269886, NM(291), SITE(176985), nullptr, uint32_t(0)); });
(void)({ const Value t269887 = TX(14610); set(x_111719, NM(27), t269887, SITE(176986)); t269887; });
(void)({ const Value t269888 = x_111719; ({ const Value t269889[] = {Value((num(m3_111743) - b2_111745)), Value((y2_111744 - (0.06 * num(k_111721)))), Value((2.0 * b2_111745)), Value((0.06 * num(k_111721)))}; invoke(t269888, NM(46), SITE(176987), t269889, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side8_111727), before2_111720)) {
return undefined;
}
if (side8_111727) {
{
double d_111746 = (({ Value t269890 = get(E2_111725, NM(7), SITE(176988)); less(t269890, add(get(element(get(A3_111724, NM(236), SITE(176989)), 0.0), NM(61), SITE(176990)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_111747 = ({ Value t269892 = ({ const Value t269891[] = {get(E2_111725, NM(7), SITE(176991))}; call(X_111722, undefined, t269891, uint32_t(1)); }); (num(t269892) - ((0.1 * d_111746) * num(k_111721))); }); double y2_111748 = (num(g_111723) - (num(get(E2_111725, NM(8), SITE(176992))) * num(k_111721)));
(void)f19432(Value(function(w19435, "", 0, {x_111719, Value(a3_111747), Value(d_111746), k_111721, Value(y2_111748), Value(shake_111728), g_111723}, 2)), (r4_111730 * 0.85), x_111719, k_111721);
(void)f19433(Value(a3_111747), y2_111748, ((d_111746 > 0.0) ? 0.0 : M_PI), x_111719, k_111721, r4_111730);
(void)({ const Value t269893 = TX(14070); set(x_111719, NM(27), t269893, SITE(176993)); t269893; });
(void)({ const Value t269894 = G.INK8_5445; set(x_111719, NM(289), t269894, SITE(176994)); t269894; });
(void)({ const Value t269895 = x_111719; invoke(t269895, NM(119), SITE(176995), nullptr, uint32_t(0)); });
(void)({ const Value t269896 = x_111719; ({ const Value t269897[] = {Value((a3_111747 - (((d_111746 > 0.0) ? 0.5 : (-0.22)) * num(k_111721)))), Value((num(g_111723) - (0.05 * num(k_111721)))), Value((0.28 * num(k_111721))), Value((0.06 * num(k_111721)))}; invoke(t269896, NM(120), SITE(176996), t269897, uint32_t(4)); }); });
(void)({ const Value t269898 = x_111719; invoke(t269898, NM(204), SITE(176997), nullptr, uint32_t(0)); });
(void)({ const Value t269899 = x_111719; invoke(t269899, NM(291), SITE(176998), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_111726) {
{
Value a3_111749 = ({ const Value t269900[] = {get(E2_111725, NM(7), SITE(176999))}; call(X_111722, undefined, t269900, uint32_t(1)); }); double y2_111750 = (num(g_111723) - (num(add(get(E2_111725, NM(8), SITE(177000)), Value(0.14))) * num(k_111721)));
(void)f19432(Value(function(w19436, "", 0, {x_111719, a3_111749, Value(y2_111750), k_111721, Value(shake_111728)}, 2)), (r4_111730 * 1.3), x_111719, k_111721);
(void)f19433(a3_111749, y2_111750, ((-M_PI) / 2.0), x_111719, k_111721, r4_111730);
return undefined;
}
}
double a2_111732 = ({ Value t269903 = ({ const Value t269901[] = {Value(({ Value t269902 = get(E2_111725, NM(7), SITE(177001)); Jmin(num(t269902), num(get(A3_111724, NM(394), SITE(177002)))); }))}; call(X_111722, undefined, t269901, uint32_t(1)); }); (num(t269903) - (0.1 * num(k_111721))); }); double y_111733 = (num(g_111723) - (num(get(E2_111725, NM(8), SITE(177003))) * num(k_111721))); double b_111734 = (a2_111732 - (0.72 * num(k_111721)));
(void)f19432(Value(function(w19437, "", 0, {x_111719, Value(a2_111732), k_111721, Value(y_111733), Value(b_111734), Value(shake_111728)}, 2)), r4_111730, x_111719, k_111721);
(void)({ const Value t269904 = G.STEEL12_5448; set(x_111719, NM(289), t269904, SITE(177004)); t269904; });
(void)({ const double t269905 = Jmax(1.2, (0.035 * num(k_111721))); set(x_111719, NM(290), Value(t269905), SITE(177005)); t269905; });
(void)({ const Value t269906 = x_111719; invoke(t269906, NM(119), SITE(177006), nullptr, uint32_t(0)); });
(void)({ const Value t269907 = x_111719; ({ const Value t269908[] = {Value((a2_111732 - (0.17 * num(k_111721)))), Value((y_111733 + (0.05 * num(k_111721))))}; invoke(t269907, NM(326), SITE(177007), t269908, uint32_t(2)); }); });
(void)({ const Value t269909 = x_111719; ({ const Value t269910[] = {Value((a2_111732 - (0.17 * num(k_111721)))), Value((num(g_111723) - 1.0))}; invoke(t269909, NM(276), SITE(177008), t269910, uint32_t(2)); }); });
(void)({ const Value t269911 = x_111719; ({ const Value t269912[] = {Value((a2_111732 - (0.32 * num(k_111721)))), Value((num(g_111723) - 1.0))}; invoke(t269911, NM(326), SITE(177009), t269912, uint32_t(2)); }); });
(void)({ const Value t269913 = x_111719; ({ const Value t269914[] = {Value((a2_111732 - (0.02 * num(k_111721)))), Value((num(g_111723) - 1.0))}; invoke(t269913, NM(276), SITE(177010), t269914, uint32_t(2)); }); });
(void)({ const Value t269915 = x_111719; invoke(t269915, NM(291), SITE(177011), nullptr, uint32_t(0)); });
(void)f19433(Value(a2_111732), y_111733, 0.0, x_111719, k_111721, r4_111730);
return undefined;
}
// to2 165247
Value w19591(const Call& c) { (void)c;   const Value X_112555 = c.fn->held_()[0]; const Value s2_112557 = c.fn->held_()[1]; const Value side8_112558 = c.fn->held_()[2]; const double x02_112575 = num(c.fn->held_()[3]); const double x12_112576 = num(c.fn->held_()[4]); const double k_112579 = num(c.fn->held_()[5]); const Value y_112556 = c.fn->held_()[6]; const double y02_112577 = num(c.fn->held_()[7]); const double y12_112578 = num(c.fn->held_()[8]);  const Value t271958 = listOf(c[0]); Value p_112589 = element(t271958, 0.0); Value q2_112590 = element(t271958, 1.0); 
return listed({({ Value t271959 = add(X_112555, Value((num(s2_112557) / 2.0))); add(t271959, Value(((num(side8_112558) * (num(p_112589) - ((x02_112575 + x12_112576) / 2.0))) * k_112579))); }), Value(({ double t271960 = (num(y_112556) - (num(s2_112557) / 2.0)); (t271960 - ((num(q2_112590) - ((y02_112577 + y12_112578) / 2.0)) * k_112579)); }))});
}
// function 165773
Value w19630(const Call& c) { (void)c;   const Value s2_112708 = c.fn->held_()[0];  Value q2_112740 = c[0]; 
return Value(less(get(q2_112740, NM(103), SITE(179237)), s2_112708, 2));
}
// outside 168028
Value w19800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113578 = ({ const Value t275343 = get(self, NM(515), SITE(182127)); !truthy(t275343) ? t275343 : get(({ const Value t275342[] = {get(self, NM(515), SITE(182128))}; call(G.liveOf_2693, undefined, t275342, uint32_t(1)); }), NM(843), SITE(182129)); });
return ({ const bool t275346 = !!truthy(T6_113578); !t275346 ? Value(t275346) : ({ const Value t275345 = ({ const Value t275344 = get(T6_113578, NM(12), SITE(182130)); truthy(t275344) ? t275344 : Value(less(get(T6_113578, NM(1136), SITE(182131)), Value(0.0), 1)); }); truthy(t275345) ? t275345 : get(T6_113578, NM(1892), SITE(182132)); }); });
}
// steer 168051
Value w19805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113581 = c[0]; 
if (truthy(({ const Value t275372 = get(self, NM(2540), SITE(182163)); truthy(t275372) ? t275372 : get(self, NM(2652), SITE(182164)); }))) {
return Value(false);
}
if (truthy(get(self, NM(2641), SITE(182165)))) {
(void)(side8_113581 = Value((-num(side8_113581))));
}
if (truthy(({ const bool t275373 = !truthy(get(self, NM(515), SITE(182166))); t275373 ? Value(t275373) : get(self, NM(143), SITE(182167)); }))) {
return Value(false);
}
{
Value q3_113588 = ({ const Value t275374 = get(self, NM(1107), SITE(182168)); ({ const Value t275375[] = {side8_113581}; invoke(t275374, NM(751), SITE(182169), t275375, uint32_t(1)); }); });
if (!equal(q3_113588, null)) {
return q3_113588;
}
}
if (truthy(get(self, NM(1594), SITE(182170)))) {
return Value(false);
}
Value T6_113582 = get(({ const Value t275376[] = {get(self, NM(515), SITE(182171))}; call(G.liveOf_2693, undefined, t275376, uint32_t(1)); }), NM(843), SITE(182172)); Value H7_113583 = get(T6_113582, NM(1520), SITE(182173)); Value D11_113584 = get(self, NM(1107), SITE(182174)); Value hand7_113585 = ({ const Value t275379 = get(H7_113583, NM(220), SITE(182175)); !truthy(t275379) ? t275379 : ({ const Value t275378 = ({ const Value t275377 = get(self, NM(1850), SITE(182176)); !truthy(t275377) ? t275377 : get(self, NM(1603), SITE(182177)); }); truthy(t275378) ? t275378 : get(T6_113582, NM(1892), SITE(182178)); }); }); Value over25_113586 = (truthy(hand7_113585) ? Value(less(get(H7_113583, NM(753), SITE(182179)), Value(0.5), 1)) : ({ const Value t275380 = self; invoke(t275380, NM(1402), SITE(182180), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t275381 = less(side8_113581, Value(0.0), 0); !t275381 ? Value(t275381) : get(T6_113582, NM(1931), SITE(182181)); }))) {
return ({ const Value t275382 = T6_113582; ({ const Value t275383[] = {Value((-1.0))}; invoke(t275382, NM(751), SITE(182182), t275383, uint32_t(1)); }); });
}
Value q2_113587 = ({ const Value t275384[] = {D11_113584, side8_113581, over25_113586, hand7_113585}; call(G.wish_5506, undefined, t275384, uint32_t(4)); });
if (((equal(q2_113587, Value(false)) && less(side8_113581, Value(0.0), 1)) && !truthy(get(D11_113584, NM(610), SITE(182183))))) {
return ({ const Value t275385 = T6_113582; ({ const Value t275386[] = {Value(1.0)}; invoke(t275385, NM(751), SITE(182184), t275386, uint32_t(1)); }); });
}
if (!equal(q2_113587, null)) {
{
if (truthy(q2_113587)) {
(void)({ const bool t275387 = true; set(self, NM(2597), Value(t275387), SITE(182185)); t275387; });
}
return q2_113587;
}
}
return ({ const Value t275388 = T6_113582; ({ const Value t275389[] = {side8_113581}; invoke(t275388, NM(751), SITE(182186), t275389, uint32_t(1)); }); });
}
// note2 168383
Value w19826(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113703 = c[0]; Value long4_113704 = c[1]; 
(void)({ const Value t275991 = made(SHAPE(2764), {k_113703, get(self, NM(507), SITE(182880)), long4_113704}); set(self, NM(781), t275991, SITE(182881)); t275991; });
return undefined;
}
// cell3 168944
double f19887(Value q2_114057, double tight2_114053) { 
return (equal(element(q2_114057, 0.0), TX(5459)) ? (56.0 - (tight2_114053 / 2.0)) : ((equal(element(q2_114057, 0.0), TX(5451)) || equal(element(q2_114057, 0.0), TX(5460))) ? 38.0 : (52.0 - (tight2_114053 * 1.25))));
}
// function 168967
Value w19893(const Call& c) { (void)c;     Value q3_114080 = c[0]; 
return element(q3_114080, 1.0);
}
// more 169360
Value w19929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_114203 = get(self, NM(129), SITE(184761));
while (less(get(self, NM(126), SITE(184762)), Value(16.0), 2)) {
{
Value v_114204 = (({ Value t277565 = get(self, NM(124), SITE(184764)); less(t277565, lengthOf(b_114203, SITE(184765)), 0); }) ? element(b_114203, get(self, NM(124), SITE(184763))) : Value(0.0));
if (equal(v_114204, Value(255.0))) {
{
if (equal(element(b_114203, add(get(self, NM(124), SITE(184766)), Value(1.0))), Value(0.0))) {
(void)({ const Value t277566 = self; const Value t277568 = get(t277566, NM(124), SITE(184767)); const Value t277569 = add(t277568, Value(2.0)); set(t277566, NM(124), t277569, SITE(184768)); t277569; });
} else {
(void)(v_114204 = Value(0.0));
}
}
} else {
({ const Value t277570 = self; const Value t277572 = get(t277570, NM(124), SITE(184769)); const double t277573 = (num(t277572) + 1.0); set(t277570, NM(124), Value(t277573), SITE(184770)); t277573; });
}
(void)({ const double t277575 = double(i32(({ double t277574 = double(int32_t(u32(num(get(self, NM(3259), SITE(184771)))) << (u32(8.0) & 31))); double(i32(t277574) | i32(num(v_114204))); })) & i32(16777215.0)); set(self, NM(3259), Value(t277575), SITE(184772)); t277575; });
(void)({ const Value t277576 = self; const Value t277578 = get(t277576, NM(126), SITE(184773)); const Value t277579 = add(t277578, Value(8.0)); set(t277576, NM(126), t277579, SITE(184774)); t277579; });
}
}
return undefined;
}
// fit 169755
Value w19986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t278071(get(self, NM(4294), SITE(185215))); t278071.next();) { Value p_114398 = t278071.now();
if (!truthy(get(p_114398, NM(1167), SITE(185216)))) {
for (Walk t278072(({ const Value t278073 = p_114398; ({ const Value t278074[] = {TX(14858)}; invoke(t278073, NM(2590), SITE(185217), t278074, uint32_t(1)); }); })); t278072.next();) { Value f3_114399 = t278072.now();
{
Value j_114400 = ({ Value t278075 = get(self, NM(4292), SITE(185218)); element(t278075, get(get(f3_114399, NM(105), SITE(185219)), NM(1962), SITE(185220))); });
if (truthy(({ const Value t278078 = j_114400; !truthy(t278078) ? t278078 : Value(({ Value t278077 = get(get(f3_114399, NM(105), SITE(185221)), NM(81), SITE(185222)); !equal(t278077, ({ Value t278076 = add(get(f3_114399, NM(3865), SITE(185223)), TX(2687)); add(t278076, get(f3_114399, NM(3907), SITE(185224))); })); })); }))) {
(void)({ const Value t278079 = self; ({ const Value t278080[] = {f3_114399, j_114400}; invoke(t278079, NM(204), SITE(185225), t278080, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// rpm 171035
Value w20082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(186553)), NM(0), SITE(186554));
}
// function 171248
Value w20104(const Call& c) { (void)c;     Value p2_114956 = c[0]; 
return get(p2_114956, NM(532), SITE(186892));
}
// row9 171250
Value w20107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value wears2_114942 = c.fn->held_()[0];  Value b_114959 = c[0]; 
return made(SHAPE(2801), {(truthy(get(b_114959, NM(1077), SITE(186899))) ? null : ({ const Value t279827[] = {b_114959}; call(wears2_114942, undefined, t279827, uint32_t(1)); })), (truthy(get(b_114959, NM(1077), SITE(186901))) ? TX(2) : get(({ const Value t279828[] = {b_114959}; call(wears2_114942, undefined, t279828, uint32_t(1)); }), NM(186), SITE(186900))), get(b_114959, NM(91), SITE(186902)), get(b_114959, NM(1146), SITE(186903)), get(b_114959, NM(532), SITE(186904)), get(b_114959, NM(103), SITE(186905)), get(b_114959, NM(8), SITE(186906)), Value(0.0), Value(0.0), Value(0.0), get(b_114959, NM(85), SITE(186907)), get(b_114959, NM(4), SITE(186908)), (truthy(get(b_114959, NM(1077), SITE(186912))) ? Value(0.0) : get(get(get(b_114959, NM(302), SITE(186909)), NM(779), SITE(186910)), NM(2025), SITE(186911))), Value(1.0), Value(0.0), Value(0.0), Value(100.0), G.NONE10_5693, Value(1.0), get(b_114959, NM(1077), SITE(186913)), Value(false), (truthy(({ const Value t279833 = get(b_114959, NM(1077), SITE(186918)); truthy(t279833) ? t279833 : get(b_114959, NM(1614), SITE(186919)); })) ? G.NONE10_5693 : ({ const Value t279832 = get(({ Value t279831 = get(self, NM(2601), SITE(186914)); element(t279831, ({ const Value t279829 = get(self, NM(2181), SITE(186915)); ({ const Value t279830[] = {b_114959}; invoke(t279829, NM(229), SITE(186916), t279830, uint32_t(1)); }); })); }), NM(717), SITE(186917)); truthy(t279832) ? t279832 : G.NONE10_5693; })), (truthy(get(b_114959, NM(1077), SITE(186922))) ? G.NONE10_5693 : get(get(b_114959, NM(425), SITE(186920)), NM(49), SITE(186921)))});
}
// function 171715
Value w20139(const Call& c) { (void)c;     Value n3_115109 = c[0]; Value x_115110 = c[1]; 
return add(n3_115109, get(x_115110, NM(718), SITE(187545)));
}
// ask 172226
Value w20151(const Call& c) { (void)c;      
return listed({TX(14956), listed({listed({TX(9), TX(14957), TX(14958)}), listed({TX(14959), TX(14960), TX(14961)})})});
}
// lines 172242
Value w20157(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14971)}), listed({TX(14972), TX(14973), TX(14974)}), listed({TX(2650), TX(14975), TX(14976)}), listed({TX(3161), TX(14977), TX(14978)}), listed({TX(14972), TX(14979), TX(14980)}), listed({TX(3161), TX(14981), TX(14982)}), listed({TX(2650), TX(14983), TX(3503)}), listed({TX(2), TX(14984)}), listed({TX(14972), TX(14985), TX(14318)}), listed({TX(2), TX(14986)})});
}
// act 172425
Value w20212(const Call& c) { (void)c;     Value x_115177 = c[0]; 
(void)({ const double t280354 = 1.0; set(get(x_115177, NM(116), SITE(187613)), NM(677), Value(t280354), SITE(187614)); t280354; });
return undefined;
}
// none 172637
Value w20280(const Call& c) { (void)c;      
return TX(15449);
}
// tease 172825
Value w20330(const Call& c) { (void)c;      
return TX(15660);
}
// with 173018
Value w20388(const Call& c) { Globals& G = *now_; (void)c;     Value x_115346 = c[0]; 
return made(SHAPE(2815), {glue({TX(15899), (truthy(({ const Value t280487[] = {x_115346}; call(G.comes_5717, undefined, t280487, uint32_t(1)); })) ? TX(15900) : TX(2))})});
}
// function 173973
Value w20529(const Call& c) { (void)c;   const Value ground9_115580 = c.fn->held_()[0];  Value q2_115586 = c[0]; 
return Value(equal(({ const Value t280834 = get(q2_115586, NM(127), SITE(188132)); truthy(t280834) ? t280834 : TX(2); }), ground9_115580));
}
// total 174044
Value w20544(const Call& c) { Globals& G = *now_; (void)c;     Value l_115615 = c[0]; 
return ({ const Value t280873[] = {({ const Value t280879 = ({ const Value t280877 = ({ const Value t280875 = ({ Arr* t280874 = array(1); spread(t280874, l_115615); Value{t280874}; }); ({ const Value t280876[] = {Value(function(w20545, "", 1, {}, 2))}; invoke(t280875, NM(70), SITE(188164), t280876, uint32_t(1)); }); }); ({ const Value t280878[] = {Value(function(w20546, "", 2, {}, 2))}; invoke(t280877, NM(78), SITE(188165), t280878, uint32_t(1)); }); }); ({ const Value t280880[] = {Value(0.0), Value(8.0)}; invoke(t280879, NM(74), SITE(188166), t280880, uint32_t(2)); }); })}; call(G.sum3_5755, undefined, t280873, uint32_t(1)); });
}
// function 174516
Value w20618(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115728 = c.fn->held_()[0];  Value c3_115730 = c[0]; 
return ({ const Value t281108 = ({ const Value t281107[] = {s2_115728, c3_115730}; call(G.fit2_5935, undefined, t281107, uint32_t(2)); }); !truthy(t281108) ? t281108 : Value((f5778(c3_115730) > 1200.0)); });
}
// RANK 176536
Value w20863(const Call& c) { (void)c;     Value q2_116202 = c[0]; 
return (truthy(get(q2_116202, NM(1580), SITE(189550))) ? Value(3.0) : (equal(get(q2_116202, NM(221), SITE(189549)), TX(3553)) ? Value(12.0) : (truthy(get(q2_116202, NM(127), SITE(189548))) ? Value(9.0) : ({ const Value t282653 = ({ Value t282652 = made(SHAPE(2849), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t282652, get(q2_116202, NM(83), SITE(189547))); }); !t282653.none() ? t282653 : Value(0.0); }))));
}
// function 176641
Value w20902(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116274 = c[0]; 
return ({ const Value t282892[] = {get(c2_116274, NM(532), SITE(189837))}; call(G.roadable_5843, undefined, t282892, uint32_t(1)); });
}
// function 176733
Value w20950(const Call& c) { Globals& G = *now_; (void)c;     Value k2_116393 = c[0]; 
return ({ const Value t283714[] = {get(element(G.GEAR_5872, k2_116393), NM(91), SITE(190608)), listed({TX(2785), k2_116393}), made(SHAPE(2863), {get(element(G.GEAR_5872, k2_116393), NM(718), SITE(190609)), ({ const Value t283715 = get(element(G.GEAR_5872, k2_116393), NM(2188), SITE(190610)); truthy(t283715) ? t283715 : Value(0.0); }), glue({TX(16372), get(element(G.GEAR_5872, k2_116393), NM(2307), SITE(190611)), TX(2884)})})}; call(G.ch_6013, undefined, t283714, uint32_t(3)); });
}
// diary 176824
Value w21021(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116508 = c[0]; 
Value k_116509 = ({ const Value t284081 = G.TALE_6025; ({ const Value t284082[] = {s2_116508}; invoke(t284081, NM(833), SITE(191031), t284082, uint32_t(1)); }); }); Value t_116510 = ({ const Value t284086 = ({ Value t284084; t284084 = ({ const Value t284085 = get(s2_116508, NM(2212), SITE(191032)); if (t284085.none()) goto L284083; get(t284085, NM(1485), SITE(191033)); }); L284083: t284084; }); truthy(t284086) ? t284086 : Value(array()); });
return made(SHAPE(2912), {TX(3932), TX(3967), TX(2), G.SCREENS_6016, get(s2_116508, NM(2293), SITE(191034)), ({ Arr* t284087 = array(2); spread(t284087, (truthy(lengthOf(k_116509, SITE(191036))) ? listed({made(SHAPE(2913), {Value(1.0), TX(16725), Value(toStr(lengthOf(k_116509, SITE(191035)))), k_116509, Value(array())})}) : Value(array()))); spread(t284087, (truthy(lengthOf(t_116510, SITE(191039))) ? listed({made(SHAPE(2913), {Value(1.0), TX(16726), Value(toStr(lengthOf(t_116510, SITE(191037)))), ({ const Value t284088 = t_116510; ({ const Value t284089[] = {Value(function(w21022, "", 1, {}, 2))}; invoke(t284088, NM(16), SITE(191038), t284089, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t284087}; })});
}
// function 176945
Value w21062(const Call& c) { (void)c;   const Value n3_116589 = c.fn->held_()[0];  Value x_116590 = c[0]; 
return Value(equal(element(x_116590, 0.0), n3_116589));
}
// function 177831
Value w21138(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116772 = c[0]; 
Value d_116773 = ({ const Value t284818[] = {({ const Value t284819 = get(get(c2_116772, NM(103), SITE(191980)), NM(633), SITE(191981)); !t284819.none() ? t284819 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t284818, uint32_t(1)); });
if (truthy(({ const bool t284820 = less(d_116773, Value(0.5), 0); t284820 ? Value(t284820) : get(get(c2_116772, NM(103), SITE(191982)), NM(729), SITE(191983)); }))) {
return undefined;
}
Value x_116774 = get(c2_116772, NM(7), SITE(191984)); Value w_116775 = get(get(get(c2_116772, NM(892), SITE(191985)), NM(81), SITE(191986)), NM(2420), SITE(191987)); Value X0_116776 = ({ const Value t284821 = c2_116772; ({ const Value t284822[] = {add(get(w_116775, NM(7), SITE(191988)), Value(0.1))}; invoke(t284821, NM(481), SITE(191989), t284822, uint32_t(1)); }); }); Value X1_116777 = ({ const Value t284823 = c2_116772; ({ const Value t284824[] = {({ Value t284825 = get(w_116775, NM(7), SITE(191990)); add(t284825, get(w_116775, NM(4), SITE(191991))); })}; invoke(t284823, NM(481), SITE(191992), t284824, uint32_t(1)); }); }); double Y_116778 = ({ Value t284828 = get(get(c2_116772, NM(806), SITE(191993)), NM(456), SITE(191994)); (num(t284828) - ({ Value t284827 = ({ Value t284826 = get(w_116775, NM(8), SITE(191995)); add(t284826, get(w_116775, NM(140), SITE(191996))); }); (num(t284827) * num(get(get(c2_116772, NM(806), SITE(191997)), NM(152), SITE(191998)))); })); }); Value k_116779 = get(get(c2_116772, NM(806), SITE(191999)), NM(152), SITE(192000));
(void)({ const Value t284829 = glue({TX(16784), Value((0.1 * num(d_116773))), TX(22)}); set(x_116774, NM(27), t284829, SITE(192001)); t284829; });
(void)({ const Value t284830 = x_116774; invoke(t284830, NM(119), SITE(192002), nullptr, uint32_t(0)); });
(void)({ const Value t284831 = x_116774; ({ const Value t284832[] = {X0_116776, Value(Y_116778)}; invoke(t284831, NM(326), SITE(192003), t284832, uint32_t(2)); }); });
(void)({ const Value t284833 = x_116774; ({ const Value t284834[] = {X1_116777, Value(Y_116778)}; invoke(t284833, NM(276), SITE(192004), t284834, uint32_t(2)); }); });
(void)({ const Value t284835 = x_116774; ({ const Value t284836[] = {add(X1_116777, Value((1.5 * num(k_116779)))), get(get(c2_116772, NM(806), SITE(192005)), NM(8), SITE(192006))}; invoke(t284835, NM(276), SITE(192007), t284836, uint32_t(2)); }); });
(void)({ const Value t284837 = x_116774; ({ const Value t284838[] = {add(X0_116776, Value((1.1 * num(k_116779)))), get(get(c2_116772, NM(806), SITE(192008)), NM(8), SITE(192009))}; invoke(t284837, NM(276), SITE(192010), t284838, uint32_t(2)); }); });
(void)({ const Value t284839 = x_116774; invoke(t284839, NM(277), SITE(192011), nullptr, uint32_t(0)); });
(void)({ const Value t284840 = x_116774; invoke(t284840, NM(204), SITE(192012), nullptr, uint32_t(0)); });
{ double n3_116780 = 0.0;
for (; (n3_116780 < 16.0); (n3_116780 = (n3_116780 + 1.0))) {
{
const Value t284843 = listOf(({ Value t284842 = get(c2_116772, NM(174), SITE(192013)); f380(t284842, Value(0.024), Value(n3_116780), Value(13.0)); })); Value u_116781 = element(t284843, 0.0); Value r4_116782 = element(t284843, 1.0); Value a2_116783 = ({ Value t284847 = ({ const Value t284844[] = {X0_116776, add(X1_116777, Value((1.2 * num(k_116779)))), ({ const Value t284845[] = {Value(1.0)}; call(r4_116782, undefined, t284845, uint32_t(1)); })}; call(G.mix16_6045, undefined, t284844, uint32_t(3)); }); add(t284847, Value(((std::sin(({ double t284846 = (num(get(c2_116772, NM(174), SITE(192014))) * 0.3); (t284846 + n3_116780); })) * 0.06) * num(k_116779)))); });
(void)({ const Value t284848 = glue({TX(16785), Value((0.5 * std::sin((num(u_116781) * M_PI)))), TX(22)}); set(x_116774, NM(27), t284848, SITE(192015)); t284848; });
(void)({ const Value t284849 = x_116774; ({ const Value t284850[] = {a2_116783, ({ const Value t284851[] = {Value(Y_116778), get(get(c2_116772, NM(806), SITE(192016)), NM(8), SITE(192017)), u_116781}; call(G.mix16_6045, undefined, t284851, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t284849, NM(46), SITE(192018), t284850, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 177914
Value w21165(const Call& c) { Globals& G = *now_; (void)c;   const double u_116831 = num(c.fn->held_()[0]);  Value p_116834 = c[0]; 
if ((u_116831 < 0.52)) {
(void)({ const Value t284956 = p_116834; ({ const Value t284957[] = {Value(0.0), Value((0.16 - ((4.9 * u_116831) * u_116831))), Value(0.008), Value(0.014), TX(16795), Value(0.0)}; invoke(t284956, NM(472), SITE(192156), t284957, uint32_t(6)); }); });
} else {
if ((u_116831 < 1.1)) {
{
double f3_116835 = ((u_116831 - 0.52) / 0.58);
(void)({ const Value t284958 = p_116834; ({ const Value t284959[] = {Value(0.0), Value(((-G.DEEP5_6048) + 0.2)), Value((0.12 * f3_116835)), Value((0.02 * f3_116835)), Value(0.0), glue({TX(16796), Value((0.6 * (1.0 - f3_116835))), TX(22)})}; invoke(t284958, NM(472), SITE(192157), t284959, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 178347
Value w21208(const Call& c) { (void)c;     Value c2_116988 = c[0]; 
return ({ const Value t285392 = get(c2_116988, NM(124), SITE(192552)); ({ const Value t285393[] = {({ const Value t285394 = c2_116988; ({ const Value t285395[] = {add(get(get(get(get(c2_116988, NM(892), SITE(192553)), NM(81), SITE(192554)), NM(2420), SITE(192555)), NM(7), SITE(192556)), Value(0.1))}; invoke(t285394, NM(481), SITE(192557), t285395, uint32_t(1)); }); }), Value(({ Value t285396 = get(get(c2_116988, NM(806), SITE(192558)), NM(456), SITE(192559)); (num(t285396) - (3.2 * num(get(get(c2_116988, NM(806), SITE(192560)), NM(152), SITE(192561))))); })), Value(function(w21209, "", 1, {c2_116988}, 2))}; invoke(t285392, NM(81), SITE(192562), t285393, uint32_t(3)); }); });
}
// extras 178520
Value w21259(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_8397;
}
// on5 178675
Value w21291(const Call& c) { (void)c;     Value t_117105 = c[0]; Value a2_117106 = c[1]; Value b_117107 = c[2]; 
return Value((less(t_117105, a2_117106, 3) && less(t_117105, b_117107, 0)));
}
// function 179279
Value w21336(const Call& c) { (void)c;     Value c2_117254 = c[0]; 
return ({ const Value t286051 = c2_117254; ({ const Value t286052[] = {TX(4253), Value(function(w21337, "", 1, {c2_117254}, 2))}; invoke(t286051, NM(2445), SITE(193004), t286052, uint32_t(2)); }); });
}
// blockAt 179378
Value w21368(const Call& c) { (void)c;     Value p_117327 = c[0]; Value hook_117328 = c[1]; Value t286222 = c[2]; if (t286222.undef()) t286222 = Value(0.0); Value a2_117329 = t286222; Value t286223 = c[3]; if (t286223.undef()) t286223 = Value(0.0); Value t_117330 = t286223; Value t286224 = c[4]; if (t286224.undef()) t286224 = Value(0.0); Value pull2_117331 = t286224; Value t286225 = c[5]; if (t286225.undef()) t286225 = Value(1.0); Value side8_117332 = t286225; 
for (Walk t286226(listed({Value((-0.07)), Value(0.07)})); t286226.next();) { Value d_117333 = t286226.now();
(void)({ const Value t286227 = p_117327; ({ const Value t286228[] = {d_117333, Value(0.035), Value(0.035), TX(1832)}; invoke(t286227, NM(171), SITE(193167), t286228, uint32_t(4)); }); });
}
(void)({ const Value t286229 = p_117327; ({ const Value t286230[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4290)}; invoke(t286229, NM(61), SITE(193168), t286230, uint32_t(5)); }); });
(void)({ const Value t286231 = p_117327; ({ const Value t286232[] = {Value(0.0), Value(0.0), Value(function(w21369, "", 1, {hook_117328, t_117330, pull2_117331, side8_117332}, 2)), a2_117329}; invoke(t286231, NM(638), SITE(193169), t286232, uint32_t(4)); }); });
return undefined;
}
// at 179693
Value w21430(const Call& c) { (void)c;   const Value h4_117497 = c.fn->held_()[0]; const Value r4_117496 = c.fn->held_()[1];  Value t_117500 = c[0]; 
return made(SHAPE(2953), {({ const Value t286663 = h4_117497; ({ const Value t286664[] = {t_117500}; invoke(t286663, NM(81), SITE(193481), t286664, uint32_t(1)); }); }), listed({({ const Value t286665 = r4_117496; ({ const Value t286666[] = {t_117500}; invoke(t286665, NM(81), SITE(193482), t286666, uint32_t(1)); }); })})});
}
// LIVE 179759
Value w21472(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_6183;
}
// things18 180287
Value w21523(const Call& c) { (void)c;      
return Value(array());
}
// function 181494
Value w21689(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118027 = c[0]; 
return ({ const Value t288260[] = {p3_118027, Value(0.56)}; call(G.sack_2512, undefined, t288260, uint32_t(2)); });
}
// function 181999
Value w21781(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118277 = c[0]; 
(void)({ const Value t288860 = p2_118277; ({ const Value t288861[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(17240), G.INK14_6241, Value(0.08)}; invoke(t288860, NM(61), SITE(194976), t288861, uint32_t(7)); }); });
{ double a2_118278 = (-0.76);
for (; (a2_118278 < 0.8); (void)(a2_118278 = (a2_118278 + 0.09))) {
(void)({ const Value t288863 = p2_118277; ({ const Value t288864[] = {listed({listed({Value(a2_118278), Value((-0.38))}), listed({Value(a2_118278), Value(0.32)})}), TX(17241), Value(0.02)}; invoke(t288863, NM(117), SITE(194977), t288864, uint32_t(3)); }); });
} }
(void)({ const Value t288865 = p2_118277; ({ const Value t288866[] = {Value((-0.02)), Value((-0.02)), Value(function(w21782, "", 1, {}, 2)), Value(0.06)}; invoke(t288865, NM(638), SITE(194978), t288866, uint32_t(4)); }); });
(void)({ const Value t288867 = p2_118277; ({ const Value t288868[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4749), G.INK14_6241, Value(0.02)}; invoke(t288867, NM(61), SITE(194979), t288868, uint32_t(7)); }); });
return undefined;
}
// function 183301
Value w21835(const Call& c) { (void)c;     Value c2_118433 = c[0]; 
const Value t289053 = c2_118433; needObject(t289053); Value P15_118434 = get(t289053, NM(892), SITE(195102)); Value a2_118435 = add(get(P15_118434, NM(61), SITE(195103)), Value(1.34)); double hole5_118436 = (num(get(P15_118434, NM(117), SITE(195104))) - 1.72); double z_118437 = 5.5;

return made(SHAPE(2982), {Value(13.0), Value(array()), Value(array()), Value(function(w21837, "view", 1, {P15_118434, Value(hole5_118436), a2_118435}, 2)), Value(function(w21838, "at", 1, {Value(hole5_118436), a2_118435}, 0))});
}
// at 183304
Value w21838(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_118436 = num(c.fn->held_()[0]); const Value a2_118435 = c.fn->held_()[1];  Value t_118441 = c[0]; 
Value pose4_118442 = (less(t_118441, Value(4.0), 0) ? ({ const Value t289059[] = {Value((num(t_118441) / 4.0))}; call(G.clamp55_6323, undefined, t289059, uint32_t(1)); }) : Value((less(t_118441, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t289060[] = {Value(((num(t_118441) - 7.0) / 5.0))}; call(G.clamp55_6323, undefined, t289060, uint32_t(1)); })))))); Value x_118443 = ({ const Value t289061[] = {Value(hole5_118436), a2_118435, pose4_118442}; call(G.mix27_6324, undefined, t289061, uint32_t(3)); }); bool run9_118444 = ((less(t_118441, Value(4.0), 0) && (Jmod(num(t_118441), 1.4) < 1.0)) || less(t_118441, Value(7.0), 1));
return made(SHAPE(2983), {made(SHAPE(2984), {({ const Value t289062[] = {t_118441, Value(3.4), Value(10.0)}; call(G.on10_6328, undefined, t289062, uint32_t(3)); }), ({ const Value t289063[] = {t_118441, Value(6.4), Value(7.6)}; call(G.on10_6328, undefined, t289063, uint32_t(3)); })}), listed({Value(function(w21839, "", 1, {t_118441, a2_118435, x_118443, Value(run9_118444)}, 2))})});
}
// function 183358
Value w21853(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118483 = c[0]; 
return ({ const Value t289168[] = {p2_118483}; call(G.creeper_2444, undefined, t289168, uint32_t(1)); });
}
// at 183478
Value w21891(const Call& c) { (void)c;   const Value w_118581 = c.fn->held_()[0]; const Value k_118584 = c.fn->held_()[1]; const Value t0_118585 = c.fn->held_()[2]; const double a2_118582 = num(c.fn->held_()[3]); const Value P15_118580 = c.fn->held_()[4]; const Value h4_118583 = c.fn->held_()[5];  Value t_118587 = c[0]; 
Value m3_118588 = ({ const Value t289424 = w_118581; ({ const Value t289425[] = {t_118587}; invoke(t289424, NM(81), SITE(195412), t289425, uint32_t(1)); }); }); Value q2_118589 = ({ const Value t289426 = k_118584; ({ const Value t289427[] = {t_118587}; invoke(t289426, NM(81), SITE(195413), t289427, uint32_t(1)); }); }); Value front7_118590 = (truthy(m3_118588) ? (less(t_118587, t0_118585, 0) ? get(m3_118588, NM(7), SITE(195414)) : Value(a2_118582)) : Value(a2_118582)); Value gone2_118591 = (truthy(({ const Value t289429 = q2_118589; !truthy(t289429) ? t289429 : Value(less(t_118587, Value(({ Value t289428 = get(k_118584, NM(174), SITE(195417)); (num(t289428) - (((a2_118582 - num(get(P15_118580, NM(12), SITE(195418)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_118589, NM(7), SITE(195415)) : Value((less(t_118587, Value((num(get(k_118584, NM(174), SITE(195416))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(3000), {({ const Value t289430 = h4_118583; ({ const Value t289431[] = {t_118587}; invoke(t289430, NM(81), SITE(195419), t289431, uint32_t(1)); }); }), listed({({ const Value t289433 = m3_118588; !truthy(t289433) ? t289433 : ({ Obj* t289432 = object(4); copyInto(t289432, m3_118588); t289432->put(NM(84), TX(1078)); t289432->put(NM(792), TX(4166)); t289432->put(NM(400), Value(1.0)); Value{t289432}; }); }), q2_118589}), ({ const Value t289436 = ({ const Value t289434 = global(NM(122), SITE(195420)); ({ const Value t289435[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w21892, "", 2, {P15_118580}, 2))}; invoke(t289434, NM(123), SITE(195421), t289435, uint32_t(2)); }); }); ({ const Value t289437[] = {Value(function(w21893, "", 1, {front7_118590, gone2_118591}, 2))}; invoke(t289436, NM(70), SITE(195422), t289437, uint32_t(1)); }); })});
}
// function 183525
Value w21906(const Call& c) { (void)c;   const double a2_118626 = num(c.fn->held_()[0]); const Value f3_118632 = c.fn->held_()[1]; const double b_118633 = num(c.fn->held_()[2]);  Value p_118634 = c[0]; 
return ({ const Value t289549 = p_118634; ({ const Value t289550[] = {Value((a2_118626 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_118632) * num(f3_118632))))) + b_118633)), Value(function(w21907, "", 1, {f3_118632}, 2))}; invoke(t289549, NM(638), SITE(195502), t289550, uint32_t(3)); }); });
}
// function 183529
Value w21909(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118637 = c[0]; 
const Value t289554 = c2_118637; needObject(t289554); Value P15_118638 = get(t289554, NM(892), SITE(195504)); Value k_118639 = ({ const Value t289555[] = {TX(1403), Value((num(get(P15_118638, NM(12), SITE(195505))) - 0.5))}; construct(G.Way2_6083, t289555, uint32_t(2)); }); Value h4_118640 = ({ const Value t289556[] = {TX(3161), get(P15_118638, NM(690), SITE(195506))}; construct(G.Way2_6083, t289556, uint32_t(2)); }); double a2_118641 = (num(get(P15_118638, NM(690), SITE(195507))) - 1.1);
(void)({ const Value t289559 = ({ const Value t289557 = k_118639; ({ const Value t289558[] = {Value(Jmin(a2_118641, num(get(P15_118638, NM(4425), SITE(195508))))), Value(1.25), made(SHAPE(2967), {TX(178), TX(17279), made(SHAPE(165), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t289557, NM(1136), SITE(195509), t289558, uint32_t(3)); }); }); ({ const Value t289560[] = {Value(1.0)}; invoke(t289559, NM(169), SITE(195510), t289560, uint32_t(1)); }); });
Value t0_118642 = get(k_118639, NM(174), SITE(195511));
(void)({ const Value t289565 = ({ const Value t289563 = ({ const Value t289561 = k_118639; ({ const Value t289562[] = {TX(1379), Value(5.0), made(SHAPE(185), {TX(178), TX(17279)})}; invoke(t289561, NM(1140), SITE(195512), t289562, uint32_t(3)); }); }); ({ const Value t289564[] = {Value((num(get(P15_118638, NM(12), SITE(195513))) - 0.5)), Value(1.3), made(SHAPE(2967), {TX(178), TX(17279), made(SHAPE(165), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t289563, NM(1136), SITE(195514), t289564, uint32_t(3)); }); }); ({ const Value t289566[] = {Value(1.0)}; invoke(t289565, NM(101), SITE(195515), t289566, uint32_t(1)); }); });
(void)({ const Value t289573 = ({ const Value t289571 = ({ const Value t289569 = ({ const Value t289567 = h4_118640; ({ const Value t289568[] = {Value((num(t0_118642) - 0.3))}; invoke(t289567, NM(1151), SITE(195516), t289568, uint32_t(1)); }); }); ({ const Value t289570[] = {Value((-1.0))}; invoke(t289569, NM(169), SITE(195517), t289570, uint32_t(1)); }); }); ({ const Value t289572[] = {TX(1400), Value(5.2)}; invoke(t289571, NM(1140), SITE(195518), t289572, uint32_t(2)); }); }); invoke(t289573, NM(101), SITE(195519), nullptr, uint32_t(0)); });
return made(SHAPE(2970), {get(k_118639, NM(174), SITE(195520)), listed({listed({add(t0_118642, Value(0.1)), TX(1403), TX(17280)}), listed({add(t0_118642, Value(3.0)), TX(3161), TX(17281)})}), Value(array()), TX(17282), Value(function(w21910, "at", 1, {h4_118640, k_118639}, 2))});
}
// function 184161
Value w22015(const Call& c) { (void)c;      
return null;
}
// function 184226
Value w22025(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_118940 = c[0]; 
return ({ const Value t290406 = get(self, NM(4434), SITE(196223)); ({ const Value t290407[] = {n4_118940}; invoke(t290406, NM(84), SITE(196224), t290407, uint32_t(1)); }); });
}
// function 184676
Value w22085(const Call& c) { (void)c;     Value a2_119084 = c[0]; Value b_119085 = c[1]; 
return Value(({ double t291135 = ({ Value t291134 = ({ Value t291133 = get(a2_119084, NM(7), SITE(196994)); add(t291133, Value((num(get(a2_119084, NM(4), SITE(196995))) / 2.0))); }); (num(t291134) - num(get(b_119085, NM(7), SITE(196996)))); }); (t291135 - (num(get(b_119085, NM(4), SITE(196997))) / 2.0)); }));
}
// touch3 184735
Value w22094(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_119117 = c.fn->held_()[0];  Value id_119120 = c[0]; 
Value u_119121 = element(get(self, NM(1447), SITE(197170)), id_119120);
return Value((truthy(u_119121) ? (num(t_119117) - num(get(u_119121, NM(81), SITE(197171)))) : 99.0));
}
// loose2 185039
Value w22145(const Call& c) { (void)c;     Value c2_119314 = c[0]; 
return ({ const Value t291842 = ({ Value t291838; t291838 = lengthOf(({ const Value t291840 = ({ const Value t291839 = c2_119314; if (t291839.none()) goto L291837; get(t291839, NM(2147), SITE(197697)); }); if (t291840.none()) goto L291837; ({ const Value t291841[] = {Value(function(w22146, "", 1, {}, 2))}; invoke(t291840, NM(70), SITE(197698), t291841, uint32_t(1)); }); }), SITE(197699)); L291837: t291838; }); truthy(t291842) ? t291842 : Value(0.0); });
}
// function 185115
Value w22172(const Call& c) { (void)c;     Value l_119361 = c[0]; 
return Value(equal(get(l_119361, NM(1230), SITE(197894)), TX(3356)));
}
// play 185727
Value w22271(const Call& c) { (void)c;   const Value d_119616 = c.fn->held_()[0];  Value c2_119618 = c[0]; 
return f6723(c2_119618, d_119616);
}
// constructor 185836
Value w22284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119649 = c[0]; Value el2_119650 = c[1]; Value snd_119651 = c[2]; 
(void)({ const Value t292637 = app_119649; set(self, NM(3876), t292637, SITE(198404)); t292637; });
(void)({ const Value t292638 = el2_119650; set(self, NM(547), t292638, SITE(198405)); t292638; });
(void)({ const Value t292639 = snd_119651; set(self, NM(1122), t292639, SITE(198406)); t292639; });
Value b_119652 = ({ const Value t292642 = ({ const Value t292640 = global(NM(5), SITE(198407)); ({ const Value t292641[] = {TX(17422)}; invoke(t292640, NM(41), SITE(198408), t292641, uint32_t(1)); }); }); set(self, NM(488), t292642, SITE(198409)); t292642; });
(void)({ const Value t292643 = TX(17423); set(b_119652, NM(2566), t292643, SITE(198410)); t292643; });
(void)({ const Value t292644 = TX(17424); set(b_119652, NM(108), t292644, SITE(198411)); t292644; });
(void)({ const Value t292647 = ({ const Value t292645 = b_119652; ({ const Value t292646[] = {TX(2594)}; invoke(t292645, NM(2586), SITE(198412), t292646, uint32_t(1)); }); }); set(self, NM(2338), t292647, SITE(198413)); t292647; });
(void)({ const Value t292651 = ({ const Value t292648[] = {({ const Value t292649 = b_119652; ({ const Value t292650[] = {TX(19)}; invoke(t292649, NM(2586), SITE(198414), t292650, uint32_t(1)); }); }), made(SHAPE(3058), {Value(function(w22285, "now", 0, {self}, 2)), Value(function(w22286, "sound", 0, {snd_119651}, 2)), Value(function(w22287, "hold", 0, {snd_119651}, 2)), Value(function(w22288, "tick", 1, {snd_119651}, 2))})}; construct(G.Film_6431, t292648, uint32_t(2)); }); set(self, NM(744), t292651, SITE(198415)); t292651; });
(void)({ Value t292653 = get(self, NM(744), SITE(198416)); ({ const Value t292652 = Value(function(w22289, "", 1, {app_119649, self}, 2)); set(t292653, NM(2785), t292652, SITE(198417)); t292652; }); });
(void)({ const Value t292654 = b_119652; ({ const Value t292655[] = {TX(4714), Value(function(w22290, "", 1, {self}, 2))}; invoke(t292654, NM(2572), SITE(198418), t292655, uint32_t(2)); }); });
return self;
}
// dateOf 185921
Value w22301(const Call& c) { (void)c;     Value q2_119670 = c[0]; 
Value d_119671 = ({ const Value t292826[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t292827 = get(q2_119670, NM(633), SITE(198558)); !t292827.none() ? t292827 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t292828 = get(q2_119670, NM(633), SITE(198559)); !t292828.none() ? t292828 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(745), SITE(198560)), t292826, uint32_t(6)); });
return d_119671;
}
// st3 185957
Value w22306(const Call& c) { Globals& G = *now_; (void)c;     Value t_119681 = c[0]; Value a2_119682 = c[1]; Value b_119683 = c[2]; 
return ({ const Value t292842[] = {Value(({ double t292843 = (num(t_119681) - num(a2_119682)); (t292843 / (num(b_119683) - num(a2_119682))); }))}; call(G.ease28_6441, undefined, t292842, uint32_t(1)); });
}
// box 186172
Value w22337(const Call& c) { (void)c;     Value v_119846 = c[0]; 
return listed({Value(((0.62 - (num(v_119846) / 2.0)) - 0.4)), Value(((0.62 + (num(v_119846) / 2.0)) + 0.4))});
}
// function 186473
Value w22384(const Call& c) { Globals& G = *now_; (void)c;   const double g_120056 = num(c.fn->held_()[0]); const Value q2_120053 = c.fn->held_()[1];  Value p2_120057 = c[0]; 
(void)({ const Value t293619 = p2_120057; ({ const Value t293620[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(470), Value(double(i32((236.0 * g_120056)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_120056)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_120056)) | i32(0.0))), TX(22)}), G.INK17_6438, Value(0.012)}; invoke(t293619, NM(124), SITE(198955), t293620, uint32_t(4)); }); });
(void)({ const Value t293621 = p2_120057; ({ const Value t293622[] = {get(q2_120053, NM(718), SITE(198956)), Value(0.0), Value(0.06), Value(0.2), glue({TX(470), Value(double(i32((90.0 * g_120056)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_120056)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_120056)) | i32(0.0))), TX(22)})}; invoke(t293621, NM(174), SITE(198957), t293622, uint32_t(5)); }); });
return undefined;
}
// function 187993
Value w22570(const Call& c) { (void)c;   const Value w_120830 = c.fn->held_()[0]; const Value h4_120831 = c.fn->held_()[1];  Value p2_120833 = c[0]; 
return ({ const Value t295784 = p2_120833; ({ const Value t295785[] = {Value(((-num(w_120830)) / 2.0)), Value((-num(h4_120831))), w_120830, h4_120831, TX(17778), Value(0.0)}; invoke(t295784, NM(61), SITE(200755), t295785, uint32_t(6)); }); });
}
// live 188989
Value w22712(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121402 = c.fn->held_()[0];  Value p_121406 = c[0]; Value t_121407 = c[1]; 
double h4_121408 = (num(({ const Value t297158[] = {get(q2_121402, NM(1077), SITE(201469))}; call(G.long3_6579, undefined, t297158, uint32_t(1)); })) / 2.0); double a2_121409 = (3.3 + h4_121408); double l_121410 = ((a2_121409 - h4_121408) - 0.55); double r4_121411 = ((a2_121409 + h4_121408) + 0.5); bool back6_121412 = (less(t_121407, Value(2.7), 1) && less(t_121407, Value(4.9), 0));

if (less(t_121407, Value(2.7), 0)) {
{
(void)({ const Value t297159[] = {p_121406, get(q2_121402, NM(1077), SITE(201470)), Value(a2_121409)}; call(G.auto_6581, undefined, t297159, uint32_t(3)); });
(void)f22713(back6_121412, p_121406, t_121407, r4_121411, l_121410);
}
} else {
if (back6_121412) {
{
(void)f22713(back6_121412, p_121406, t_121407, r4_121411, l_121410);
(void)({ const Value t297160[] = {p_121406, get(q2_121402, NM(1077), SITE(201471)), Value(a2_121409)}; call(G.auto_6581, undefined, t297160, uint32_t(3)); });
}
} else {
{
(void)({ const Value t297161[] = {p_121406, get(q2_121402, NM(1077), SITE(201472)), Value(a2_121409)}; call(G.auto_6581, undefined, t297161, uint32_t(3)); });
Value u_121415 = ({ const Value t297162[] = {t_121407, Value(6.2), Value(7.0)}; call(G.st5_6524, undefined, t297162, uint32_t(3)); });
(void)({ const Value t297163[] = {p_121406, Value(l_121410), TX(4880), ({ Obj* t297164 = object(4); t297164->put(NM(174), t_121407); t297164->put(NM(370), Value(1.0)); t297164->put(NM(361), TX(1213)); copyInto(t297164, (truthy(u_121415) ? made(SHAPE(1041), {made(SHAPE(1733), {listed({Value((0.1 + (0.24 * num(u_121415)))), Value(((-0.42) + (0.24 * num(u_121415))))}), listed({Value((0.2 * num(u_121415))), Value(((-0.42) + (0.16 * num(u_121415))))}), Value((less(u_121415, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t297164}; })}; call(G.man2_6577, undefined, t297163, uint32_t(4)); });
if (less(u_121415, Value(0.3), 1)) {
(void)({ const Value t297165 = p_121406; ({ const Value t297166[] = {Value(((l_121410 + 0.1) + (0.24 * num(u_121415)))), Value(((1.42 - 0.42) + (0.24 * num(u_121415)))), Value(function(w22715, "", 1, {}, 2))}; invoke(t297165, NM(638), SITE(201473), t297166, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t297167[] = {p_121406, Value(Jmin(9.7, (r4_121411 + 1.1))), TX(3155), made(SHAPE(3101), {add(t_121407, Value(3.0)), Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t297167, uint32_t(4)); });
return undefined;
}
// live 189181
Value w22742(const Call& c) { Globals& G = *now_; (void)c;     Value p_121495 = c[0]; Value t_121496 = c[1]; 
(void)({ const Value t297371[] = {p_121495, made(SHAPE(1201), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_6581, undefined, t297371, uint32_t(4)); });
(void)({ const Value t297372[] = {p_121495, Value(2.0), TX(4729), made(SHAPE(3101), {t_121496, Value((less(t_121496, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_121496, Value(2.0), 0) ? TX(490) : (less(t_121496, Value(4.4), 0) ? TX(1133) : TX(1265)))})}; call(G.man2_6577, undefined, t297372, uint32_t(4)); });
return undefined;
}
// back 189288
Value w22761(const Call& c) { Globals& G = *now_; (void)c;     Value p_121538 = c[0]; Value w_121539 = c[1]; Value h4_121540 = c[2]; 
(void)({ const Value t297480[] = {p_121538, Value((-0.1)), add(w_121539, Value(0.2)), h4_121540, TX(17972), TX(4062)}; call(G.block7_6589, undefined, t297480, uint32_t(6)); });
(void)({ const Value t297481[] = {p_121538, Value(0.7), Value(2.6), Value(1.6), TX(17973)}; call(G.planks3_6598, undefined, t297481, uint32_t(5)); });
for (Walk t297482(listed({Value(0.12), Value(1.02)})); t297482.next();) { Value y_121541 = t297482.now();
(void)({ const Value t297483 = p_121538; ({ const Value t297484[] = {Value(0.72), y_121541, Value(2.56), Value(0.1), TX(17974), G.INK21_6567}; invoke(t297483, NM(61), SITE(201607), t297484, uint32_t(6)); }); });
}
for (Walk t297485(listed({Value(0.13), Value(1.03)})); t297485.next();) { Value y_121542 = t297485.now();
{
(void)({ const Value t297486 = p_121538; ({ const Value t297487[] = {Value(0.6), y_121542, Value(0.5), Value(0.07), TX(5932), G.INK21_6567, Value(0.02)}; invoke(t297486, NM(61), SITE(201608), t297487, uint32_t(7)); }); });
(void)({ const Value t297488 = p_121538; ({ const Value t297489[] = {Value(1.02), add(y_121542, Value(0.035)), Value(0.014), TX(1903), Value(0.0)}; invoke(t297488, NM(171), SITE(201609), t297489, uint32_t(5)); }); });
}
}
(void)({ const Value t297490 = p_121538; ({ const Value t297491[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4471), G.INK21_6567, Value(0.015)}; invoke(t297490, NM(61), SITE(201610), t297491, uint32_t(7)); }); });
(void)({ const Value t297492 = p_121538; ({ const Value t297493[] = {Value(1.96), Value(0.9), Value(0.035), TX(4162), G.INK21_6567, Value(0.006)}; invoke(t297492, NM(171), SITE(201611), t297493, uint32_t(6)); }); });
(void)({ const Value t297494 = p_121538; ({ const Value t297495[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1916), Value(0.0)}; invoke(t297494, NM(61), SITE(201612), t297495, uint32_t(6)); }); });
(void)({ const Value t297496 = p_121538; ({ const Value t297497[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1843), G.INK21_6567, Value(0.02)}; invoke(t297496, NM(61), SITE(201613), t297497, uint32_t(7)); }); });
{ double i_121543 = 0.0;
for (; (i_121543 < 17.0); (i_121543 = (i_121543 + 1.0))) {
{
double a2_121544 = (1.82 + (0.28 * num(({ const Value t297499[] = {Value(1.0), Value(i_121543)}; call(G.hash_268, undefined, t297499, uint32_t(2)); })))); double y_121545 = (0.72 + (0.28 * num(({ const Value t297500[] = {Value(2.0), Value(i_121543)}; call(G.hash_268, undefined, t297500, uint32_t(2)); })))); double r4_121546 = (0.06 + (0.13 * num(({ const Value t297501[] = {Value(3.0), Value(i_121543)}; call(G.hash_268, undefined, t297501, uint32_t(2)); }))));
(void)({ const Value t297502 = p_121538; ({ const Value t297503[] = {listed({listed({Value(a2_121544), Value(y_121545)}), listed({Value((a2_121544 + (r4_121546 * (num(({ const Value t297504[] = {Value(4.0), Value(i_121543)}; call(G.hash_268, undefined, t297504, uint32_t(2)); })) - 0.35)))), Value((y_121545 - (r4_121546 * 0.6)))})}), (truthy(Jmod(i_121543, 3.0)) ? TX(1902) : TX(17975)), Value(0.007)}; invoke(t297502, NM(117), SITE(201614), t297503, uint32_t(3)); }); });
}
} }
(void)({ const Value t297505 = p_121538; ({ const Value t297506[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17976), G.INK21_6567, Value(0.004)}; invoke(t297505, NM(124), SITE(201615), t297506, uint32_t(4)); }); });
(void)({ const Value t297507[] = {p_121538, w_121539, TX(17977), Value(0.06)}; call(G.tarmac2_6588, undefined, t297507, uint32_t(4)); });
{ double i_121547 = 0.0;
for (; (i_121547 < 12.0); (i_121547 = (i_121547 + 1.0))) {
(void)({ const Value t297509 = p_121538; ({ const Value t297510[] = {listed({listed({Value((num(({ const Value t297511[] = {Value(5.0), Value(i_121547)}; call(G.hash_268, undefined, t297511, uint32_t(2)); })) * num(w_121539))), Value(0.06)}), listed({Value(((num(({ const Value t297512[] = {Value(5.0), Value(i_121547)}; call(G.hash_268, undefined, t297512, uint32_t(2)); })) * num(w_121539)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t297513[] = {Value(6.0), Value(i_121547)}; call(G.hash_268, undefined, t297513, uint32_t(2)); })))))})}), TX(17960), Value(0.008)}; invoke(t297509, NM(117), SITE(201616), t297510, uint32_t(3)); }); });
} }
(void)({ const Value t297514 = p_121538; ({ const Value t297515[] = {Value(2.65), Value((-0.07)), Value(function(w22762, "", 1, {}, 2))}; invoke(t297514, NM(638), SITE(201617), t297515, uint32_t(3)); }); });
(void)({ const Value t297516 = p_121538; ({ const Value t297517[] = {Value(3.72), Value((-0.06)), Value(function(w22763, "", 1, {}, 2))}; invoke(t297516, NM(638), SITE(201618), t297517, uint32_t(3)); }); });
return undefined;
}
// function 189773
Value w22844(const Call& c) { (void)c;   const double W9_121725 = num(c.fn->held_()[0]); const double H7_121726 = num(c.fn->held_()[1]); const double Y_121724 = num(c.fn->held_()[2]);  Value p2_121746 = c[0]; 
(void)({ const Value t298186 = p2_121746; ({ const Value t298187[] = {Value(0.0), Value(0.0), Value(W9_121725), Value(H7_121726), TX(17879), Value(0.0)}; invoke(t298186, NM(61), SITE(201854), t298187, uint32_t(6)); }); });
{ double i_121747 = 0.0;
for (; ((i_121747 * 0.19) < H7_121726); (i_121747 = (i_121747 + 1.0))) {
(void)({ const Value t298189 = p2_121746; ({ const Value t298190[] = {listed({listed({Value(0.0), Value(((i_121747 * 0.19) - Y_121724))}), listed({Value(W9_121725), Value(((i_121747 * 0.19) - Y_121724))})}), TX(17880), Value(0.004)}; invoke(t298189, NM(117), SITE(201855), t298190, uint32_t(3)); }); });
} }
return undefined;
}
// curve7 189891
Value w22865(const Call& c) { (void)c;     Value p_121810 = c[0]; Value a2_121811 = c[1]; Value b_121812 = c[2]; Value c2_121813 = c[3]; Value d_121814 = c[4]; Value u_121815 = c[5]; Value v_121816 = c[6]; Value col_121817 = c[7]; Value w_121818 = c[8]; 
Value x_121819 = get(p_121810, NM(7), SITE(202001));
(void)({ const Value t298309 = x_121819; invoke(t298309, NM(119), SITE(202002), nullptr, uint32_t(0)); });
(void)({ const Value t298310 = x_121819; ({ const Value t298311[] = {a2_121811, b_121812}; invoke(t298310, NM(326), SITE(202003), t298311, uint32_t(2)); }); });
(void)({ const Value t298312 = x_121819; ({ const Value t298313[] = {c2_121813, d_121814, u_121815, v_121816}; invoke(t298312, NM(327), SITE(202004), t298313, uint32_t(4)); }); });
(void)({ const Value t298314 = col_121817; set(x_121819, NM(289), t298314, SITE(202005)); t298314; });
(void)({ const Value t298317 = ({ const Value t298315 = p_121810; ({ const Value t298316[] = {w_121818}; invoke(t298315, NM(4), SITE(202006), t298316, uint32_t(1)); }); }); set(x_121819, NM(290), t298317, SITE(202007)); t298317; });
(void)({ const Value t298318 = x_121819; invoke(t298318, NM(291), SITE(202008), nullptr, uint32_t(0)); });
return undefined;
}
// function 190928
Value w23009(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122265 = c[0]; 
(void)({ const Value t299522 = p3_122265; ({ const Value t299523[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4354)}; invoke(t299522, NM(124), SITE(202555), t299523, uint32_t(2)); }); });
for (Walk t299524(listed({Value((-0.07)), Value(0.07)})); t299524.next();) { Value a3_122266 = t299524.now();
(void)({ const Value t299525 = p3_122265; ({ const Value t299526[] = {a3_122266, Value(0.018), Value(0.008), TX(1843), Value(0.0)}; invoke(t299525, NM(171), SITE(202556), t299526, uint32_t(5)); }); });
}
(void)({ const Value t299527 = p3_122265; ({ const Value t299528[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17848), G.INK22_6622, Value(0.015)}; invoke(t299527, NM(61), SITE(202557), t299528, uint32_t(7)); }); });
(void)({ const Value t299529 = p3_122265; ({ const Value t299530[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1867)}; invoke(t299529, NM(61), SITE(202558), t299530, uint32_t(5)); }); });
return undefined;
}
// function 191449
Value w23088(const Call& c) { Globals& G = *now_; (void)c;   const Value w_122462 = c.fn->held_()[0]; const Value k_122466 = c.fn->held_()[1]; const Value o_122464 = c.fn->held_()[2];  Value p2_122467 = c[0]; 
(void)({ Arr* t300129 = array(4); t300129->push(p2_122467); t300129->push(Value((num(w_122462) / num(k_122466)))); t300129->push(Value(0.12)); spread(t300129, ({ const Value t300130 = get(o_122464, NM(2528), SITE(202822)); truthy(t300130) ? t300130 : Value(array()); })); const Value t300129r = call(G.hills4_6631, undefined, t300129->a, uint32_t(t300129->n)); keep(t300129); t300129r; });
(void)({ const Value t300131[] = {p2_122467, Value((num(w_122462) / num(k_122466))), Value(0.08), get(o_122464, NM(475), SITE(202823))}; call(G.trees2_6632, undefined, t300131, uint32_t(4)); });
return undefined;
}
// MUG 191506
Value w23100(const Call& c) { (void)c;     Value p_122514 = c[0]; Value a2_122515 = c[1]; Value b_122516 = c[2]; Value c2_122517 = c[3]; Value t300222 = c[4]; if (t300222.undef()) t300222 = Value(1.0); Value s2_122518 = t300222; 
return ({ const Value t300223 = p_122514; ({ const Value t300224[] = {a2_122515, b_122516, Value(function(w23101, "", 1, {c2_122517}, 2)), Value(0.0), s2_122518}; invoke(t300223, NM(638), SITE(202863), t300224, uint32_t(5)); }); });
}
// envelope 191960
Value w23203(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122839 = c[0]; 
return ({ const Value t301000[] = {Value(0.8), Value(0.0), Value(function(w23204, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1143), Value((-8.0)), Value(0.5)})}), Value(function(w23205, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301000, uint32_t(4)); });
}
// live 191963
Value w23205(const Call& c) { Globals& G = *now_; (void)c;     Value p_122844 = c[0]; Value t_122845 = c[1]; Value q3_122846 = c[2]; 
double y_122847 = (num(get(q3_122846, NM(552), SITE(203232))) / 2.0); double d_122848 = (0.003 * num(({ const Value t301008[] = {Value((num(t_122845) * 1.4))}; call(G.sin12_6625, undefined, t301008, uint32_t(1)); })));
(void)f6786(p_122844, TX(4985), Value(0.16), Value((y_122847 - 0.1)), Value(0.25), 1.05, get(G.CUFF_6675, NM(2234), SITE(203233)));
{ Box* i_122849 = box(Value(3.0));
for (bool t301009 = false;; t301009 = true) { if (t301009) { i_122849 = box(i_122849->v); (i_122849->v = Value((num(i_122849->v) - 1.0)));
 } if (!less(i_122849->v, Value(0.0), 3)) break;
(void)({ const Value t301010 = p_122844; ({ const Value t301011[] = {Value((0.4 - (num(i_122849->v) * 0.008))), Value((((y_122847 + 0.01) + (num(i_122849->v) * 0.02)) + d_122848)), Value(function(w23206, "", 1, {Value(reinterpret_cast<uint64_t>(i_122849), 0)}, 2)), Value((0.05 - (num(i_122849->v) * 0.035)))}; invoke(t301010, NM(638), SITE(203234), t301011, uint32_t(4)); }); });
} }
(void)f6786(p_122844, TX(5017), Value(0.66), Value(((y_122847 - 0.06) + d_122848)), Value(0.1), 1.0, ({ Obj* t301012 = object(2); copyInto(t301012, get(G.CUFF_6675, NM(2234), SITE(203235))); t301012->put(NM(370), Value((-1.0))); Value{t301012}; }));
return undefined;
}
// nevada 193039
Value w23394(const Call& c) { Globals& G = *now_; (void)c;     Value p_123471 = c[0]; 
(void)({ const Value t302709 = p_123471; ({ const Value t302710[] = {Value((-0.13)), Value(0.0), Value(0.26), Value(0.34), TX(18785), G.INK23_6705, Value(0.008), Value(0.03)}; invoke(t302709, NM(61), SITE(204543), t302710, uint32_t(8)); }); });
(void)({ const Value t302711 = p_123471; ({ const Value t302712[] = {Value((-0.05)), Value(0.34), Value(0.16), Value(0.05), TX(4133), G.INK23_6705, Value(0.006)}; invoke(t302711, NM(61), SITE(204544), t302712, uint32_t(7)); }); });
(void)({ const Value t302713 = p_123471; ({ const Value t302714[] = {listed({listed({Value((-0.08)), Value(0.05)}), listed({Value(0.08), Value(0.27)})}), TX(4133), Value(0.016)}; invoke(t302713, NM(117), SITE(204545), t302714, uint32_t(3)); }); });
(void)({ const Value t302715 = p_123471; ({ const Value t302716[] = {listed({listed({Value((-0.08)), Value(0.27)}), listed({Value(0.08), Value(0.05)})}), TX(4133), Value(0.016)}; invoke(t302715, NM(117), SITE(204546), t302716, uint32_t(3)); }); });
return undefined;
}
// back 193130
Value w23421(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123555 = c.fn->held_()[0];  Value p_123556 = c[0]; Value w_123557 = c[1]; Value h4_123558 = c[2]; 
(void)({ const Value t302867[] = {p_123556, w_123557, h4_123558, ({ Obj* t302868 = object(4); copyInto(t302868, G.DUSK_6757); t302868->put(NM(2526), ({ const Value t302869 = get(o_123555, NM(2526), SITE(204606)); !t302869.none() ? t302869 : Value(1.1); })); t302868->put(NM(2527), Value(0.36)); t302868->put(NM(507), listed({Value(8.0), Value(24.0)})); Value{t302868}; })}; call(G.strip4_6723, undefined, t302867, uint32_t(4)); });
(void)({ Value t302871; t302871 = ({ const Value t302872 = o_123555; const Value t302873 = get(t302872, NM(158), SITE(204607)); if (t302873.none()) goto L302870; ({ const Value t302874[] = {p_123556, w_123557, h4_123558}; call(t302873, t302872, t302874, uint32_t(3)); }); }); L302870: t302871; });
return undefined;
}
// count 193622
Value w23516(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_123777 = c.fn->held_()[0];  Value v_123783 = c[0]; 
Value b_123784 = ({ const Value t303456 = el2_123777; ({ const Value t303457[] = {TX(18903)}; invoke(t303456, NM(2586), SITE(204938), t303457, uint32_t(1)); }); });
if (truthy(b_123784)) {
{
(void)({ const Value t303459 = ({ const Value t303458[] = {v_123783}; call(G.__2_6770, undefined, t303458, uint32_t(1)); }); set(b_123784, NM(109), t303459, SITE(204939)); t303459; });
(void)({ const Value t303460 = get(b_123784, NM(18), SITE(204940)); ({ const Value t303461[] = {TX(18904), Value(less(v_123783, Value(0.0), 0))}; invoke(t303460, NM(19), SITE(204941), t303461, uint32_t(2)); }); });
}
}
return undefined;
}
// goto 193723
Value w23534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_123804 = restArgs(c, 0); 
(void)({ const Value t303568 = self; invoke(t303568, NM(2349), SITE(205062), nullptr, uint32_t(0)); });
(void)({ const Value t303569 = self; invoke(t303569, NM(1120), SITE(205063), nullptr, uint32_t(0)); });
(void)({ const Value t303570 = at19_123804; set(self, NM(81), t303570, SITE(205064)); t303570; });
(void)({ const Value t303571 = null; set(self, NM(527), t303571, SITE(205065)); t303571; });
(void)({ const Value t303572 = self; invoke(t303572, NM(451), SITE(205066), nullptr, uint32_t(0)); });
return undefined;
}
// began 193920
Value w23557(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(205383)), NM(2255), SITE(205384)))) {
(void)({ const bool t303860 = true; set(get(get(self, NM(103), SITE(205385)), NM(2255), SITE(205386)), NM(176), Value(t303860), SITE(205387)); t303860; });
}
(void)({ const Value t303861 = self; invoke(t303861, NM(35), SITE(205388), nullptr, uint32_t(0)); });
return undefined;
}
// lo 194048
double f23581(Value j_123907, Value pts3_123902) { 
return num(({ const Value t304136 = global(NM(14), SITE(205744)); ({ Arr* t304137 = array(1); spread(t304137, ({ const Value t304138 = pts3_123902; ({ const Value t304139[] = {Value(function(w23582, "", 1, {j_123907}, 2))}; invoke(t304138, NM(16), SITE(205745), t304139, uint32_t(1)); }); })); const Value t304137r = invoke(t304136, NM(134), SITE(205746), t304137->a, uint32_t(t304137->n)); keep(t304137); t304137r; }); }));
}
// track2 194511
Value w23745(const Call& c) { Globals& G = *now_; (void)c;     Value i_124250 = c[0]; 
Value c2_124251 = element(G.cars5_6788, i_124250); Value d_124252 = ({ Value t305226 = get(c2_124251, NM(1458), SITE(206797)); element(t305226, get(G.S43_6810, NM(1458), SITE(206798))); });
Value finish2_124253 = ({ const Value t305232 = ({ Value t305228; t305228 = ({ const Value t305230 = ({ const Value t305229 = get(G.S43_6810, NM(654), SITE(206799)); if (t305229.none()) goto L305227; get(t305229, NM(563), SITE(206800)); }); if (t305230.none()) goto L305227; get(t305230, NM(1853), SITE(206801)); }); L305227: t305228; }); !t305232.none() ? t305232 : get(({ Value t305231 = G.DIST2_24; element(t305231, get(G.S43_6810, NM(1458), SITE(206802))); }), NM(302), SITE(206803)); });
return made(SHAPE(3281), {finish2_124253, Value((num(({ double t305252 = ({ double t305250 = ({ Value t305247 = ({ const Value t305233 = global(NM(14), SITE(206804)); ({ Arr* t305234 = array(2); t305234->push(get(d_124252, NM(2024), SITE(206805))); spread(t305234, (truthy(({ const Value t305241 = ({ Value t305238; t305238 = ({ const Value t305240 = ({ const Value t305239 = get(G.S43_6810, NM(654), SITE(206814)); if (t305239.none()) goto L305237; get(t305239, NM(563), SITE(206815)); }); if (t305240.none()) goto L305237; get(t305240, NM(2211), SITE(206816)); }); L305237: t305238; }); !truthy(t305241) ? t305241 : get(get(G.S43_6810, NM(654), SITE(206817)), NM(1146), SITE(206818)); })) ? ({ const Value t305235 = listed({get(get(get(G.S43_6810, NM(654), SITE(206806)), NM(1146), SITE(206807)), NM(532), SITE(206808)), get(get(get(get(G.S43_6810, NM(654), SITE(206809)), NM(563), SITE(206810)), NM(2211), SITE(206811)), NM(532), SITE(206812))}); ({ const Value t305236[] = {Value(function(w23746, "", 1, {}, 2))}; invoke(t305235, NM(16), SITE(206813), t305236, uint32_t(1)); }); }) : Value(array()))); const Value t305234r = invoke(t305233, NM(130), SITE(206819), t305234->a, uint32_t(t305234->n)); keep(t305234); t305234r; }); }); (num(t305247) * num(({ const Value t305246 = ({ const bool t305245 = equal(get(G.S43_6810, NM(1230), SITE(206820)), TX(52)); !t305245 ? Value(t305245) : ({ Value t305243; t305243 = get(({ const Value t305244 = G.place8_6813; if (t305244.none()) goto L305242; get(t305244, NM(611), SITE(206821)); }), NM(647), SITE(206822)); L305242: t305243; }); }); truthy(t305246) ? t305246 : Value(1.0); }))); }); (t305250 * num(({ const Value t305249 = ({ const bool t305248 = equal(get(G.S43_6810, NM(1230), SITE(206823)), TX(52)); !t305248 ? Value(t305248) : get(G.S43_6810, NM(647), SITE(206824)); }); truthy(t305249) ? t305249 : Value(1.0); }))); }); add(Value(t305252), get(({ Value t305251 = G.DIST2_24; element(t305251, get(G.S43_6810, NM(1458), SITE(206825))); }), NM(302), SITE(206826))); })) - num(finish2_124253))), get(d_124252, NM(2022), SITE(206827)), get(d_124252, NM(2023), SITE(206828)), get(d_124252, NM(1439), SITE(206829)), get(c2_124251, NM(2629), SITE(206830)), get(c2_124251, NM(4514), SITE(206831)), get(c2_124251, NM(2638), SITE(206832))});
}
// rein 195227
Value w23800(const Call& c) { Globals& G = *now_; (void)c;     Value t_124328 = c[0]; 
Value b_124329 = Value(0.0);
if (truthy(({ const Value t305709 = ({ const Value t305708 = ({ const bool t305701 = equal(get(G.S43_6810, NM(1230), SITE(207252)), TX(52)); !t305701 ? Value(t305701) : get(G.S43_6810, NM(563), SITE(207253)); }); !truthy(t305708) ? t305708 : ({ const Value t305702[] = {({ const Value t305707 = ({ Value t305704; t305704 = ({ const Value t305706 = ({ const Value t305705 = get(G.S43_6810, NM(654), SITE(207254)); if (t305705.none()) goto L305703; get(t305705, NM(563), SITE(207255)); }); if (t305706.none()) goto L305703; get(t305706, NM(677), SITE(207256)); }); L305703: t305704; }); !t305707.none() ? t305707 : get(G.S43_6810, NM(677), SITE(207257)); })}; call(G.stopsFor_4811, undefined, t305702, uint32_t(1)); }); }); !truthy(t305709) ? t305709 : Value(equal(get(t_124328, NM(1913), SITE(207258)), Value(3.0))); }))) {
{
double v_124330 = (num(get(t_124328, NM(1992), SITE(207259))) / 3.6); Value r4_124331 = get(G.S43_6810, NM(563), SITE(207260)); double left_124332 = ({ Value t305711 = ({ Value t305710 = get(get(get(G.S43_6810, NM(1146), SITE(207261)), NM(1565), SITE(207262)), NM(1853), SITE(207263)); add(t305710, get(get(get(G.S43_6810, NM(1146), SITE(207264)), NM(1565), SITE(207265)), NM(2024), SITE(207266))); }); (num(t305711) - num(get(t_124328, NM(1912), SITE(207267)))); }); double more8_124333 = ({ Value t305717 = ({ const Value t305715 = ({ Value t305713; t305713 = get(({ const Value t305714 = G.place8_6813; if (t305714.none()) goto L305712; get(t305714, NM(611), SITE(207268)); }), NM(647), SITE(207269)); L305712: t305713; }); truthy(t305715) ? t305715 : Value(1.0); }); (num(t305717) * num(({ const Value t305716 = get(G.S43_6810, NM(647), SITE(207270)); truthy(t305716) ? t305716 : Value(1.0); }))); });
(void)({ const Value t305719 = r4_124331; Value t305718 = get(t305719, NM(159), SITE(207271)); if (t305718.none()) { t305718 = made(SHAPE(3284), {({ const Value t305720 = global(NM(218), SITE(207273)); invoke(t305720, NM(219), SITE(207274), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t305721[] = {({ Value t305723 = get(({ Value t305722 = G.cars5_6788; element(t305722, get(G.S43_6810, NM(532), SITE(207275))); }), NM(1458), SITE(207276)); element(t305723, get(G.S43_6810, NM(1458), SITE(207277))); }), Value(less(get(get(get(G.S43_6810, NM(1146), SITE(207278)), NM(1565), SITE(207279)), NM(2629), SITE(207280)), Value(0.0), 1)), Value(more8_124333), Value(({ Value t305734 = ({ const Value t305729 = ({ Value t305725; t305725 = ({ const Value t305728 = ({ const Value t305727 = ({ const Value t305726 = get(G.S43_6810, NM(654), SITE(207281)); if (t305726.none()) goto L305724; get(t305726, NM(563), SITE(207282)); }); if (t305727.none()) goto L305724; get(t305727, NM(1146), SITE(207283)); }); if (t305728.none()) goto L305724; get(t305728, NM(698), SITE(207284)); }); L305724: t305725; }); !t305729.none() ? t305729 : Value(1.0); }); (num(t305734) * num(({ const Value t305733 = ({ Value t305731; t305731 = get(({ const Value t305732 = G.place8_6813; if (t305732.none()) goto L305730; get(t305732, NM(611), SITE(207285)); }), NM(183), SITE(207286)); L305730: t305731; }); truthy(t305733) ? t305733 : Value(1.0); }))); }))}; call(G.stopWay_4812, undefined, t305721, uint32_t(4)); })}); set(t305719, NM(159), t305718, SITE(207272)); } t305718; });
(void)({ Value t305737 = get(r4_124331, NM(159), SITE(207290)); ({ const Value t305736 = ({ const Value t305735[] = {get(get(r4_124331, NM(159), SITE(207287)), NM(191), SITE(207288)), get(G.S43_6810, NM(392), SITE(207289)), Value(more8_124333)}; call(G.footOf_4813, undefined, t305735, uint32_t(3)); }); set(t305737, NM(191), t305736, SITE(207291)); t305736; }); });
(void)(b_124329 = ({ const Value t305741 = G.reined_6863; truthy(t305741) ? t305741 : ({ const Value t305738[] = {Value(v_124330), Value(left_124332), Value((({ Value t305740 = ({ const Value t305739 = global(NM(218), SITE(207292)); invoke(t305739, NM(219), SITE(207293), nullptr, uint32_t(0)); }); (num(t305740) - num(get(get(r4_124331, NM(159), SITE(207294)), NM(81), SITE(207295)))); }) / 1000.0)), get(get(r4_124331, NM(159), SITE(207296)), NM(191), SITE(207297)), get(get(r4_124331, NM(159), SITE(207298)), NM(762), SITE(207299))}; call(G.stopsItself_4814, undefined, t305738, uint32_t(5)); }); }));
if (truthy(({ const Value t305745 = ({ const Value t305744 = ({ const Value t305742 = b_124329; !truthy(t305742) ? t305742 : Value(equal(get(t_124328, NM(1930), SITE(207300)), Value(0.0))); }); !truthy(t305744) ? t305744 : Value(({ Value t305743 = get(t_124328, NM(1992), SITE(207301)); less(t305743, Value((num(get(get(get(G.S43_6810, NM(1146), SITE(207302)), NM(1565), SITE(207303)), NM(2629), SITE(207304))) * 0.98)), 0); })); }); !truthy(t305745) ? t305745 : Value(!truthy(get(r4_124331, NM(4038), SITE(207305)))); }))) {
{
(void)({ const bool t305746 = true; set(r4_124331, NM(4038), Value(t305746), SITE(207306)); t305746; });
(void)({ const Value t305747 = G.host4_6791; ({ const Value t305748[] = {TX(3366)}; invoke(t305747, NM(2539), SITE(207307), t305748, uint32_t(1)); }); });
}
}
}
}
if (({ Value t305749 = b_124329; !equal(t305749, G.reined_6863); })) {
{
(void)(G.reined_6863 = b_124329);
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// cycWipe 195698
Value w23862(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t306109 = (equal(get(G.S43_6810, NM(1230), SITE(207650)), TX(2387)) || !truthy(({ const Value t306108[] = {get(G.S43_6810, NM(532), SITE(207651))}; call(G.paneOf_983, undefined, t306108, uint32_t(1)); }))); t306109 ? Value(t306109) : get(get(G.S43_6810, NM(1146), SITE(207652)), NM(411), SITE(207653)); }))) {
return undefined;
}
Value s2_124412 = ({ const Value t306110 = G.wipers_6940; invoke(t306110, NM(113), SITE(207654), nullptr, uint32_t(0)); });
(void)({ const Value t306111[] = {Value(10.0)}; call(G.buzz_6849, undefined, t306111, uint32_t(1)); });
(void)call(G.wipeKey_6945, undefined, nullptr, uint32_t(0));
if (!less(get(get(G.host4_6791, NM(219), SITE(207655)), NM(449), SITE(207656)), Value(0.0), 1)) {
return ({ const Value t306112[] = {TX(19265), TX(2), Value(1400.0)}; call(G.say4_8514, undefined, t306112, uint32_t(3)); });
}
(void)({ const Value t306113[] = {s2_124412, TX(19266)}; call(G.showEar_6998, undefined, t306113, uint32_t(2)); });
return undefined;
}
// lampUp 195720
Value w23867(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t306143 = 0.0; set(G.lamps3_6948, NM(227), Value(t306143), SITE(207682)); t306143; });
return undefined;
}
// keyDown 195764
Value w23870(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6959 = ({ const Value t306182 = global(NM(218), SITE(207722)); invoke(t306182, NM(219), SITE(207723), nullptr, uint32_t(0)); }));
Value t_124425 = get(G.host4_6791, NM(219), SITE(207724));
(void)({ const Value t306183[] = {G.keyT_6957}; call(global(NM(1335), SITE(207725)), undefined, t306183, uint32_t(1)); });
(void)(G.keyT_6957 = Value(0.0));
if (((less(get(t_124425, NM(2001), SITE(207726)), Value(0.0), 2) && !truthy(get(G.S43_6810, NM(654), SITE(207727)))) && !truthy(get(G.tour_7129, NM(2540), SITE(207728))))) {
{
(void)(G.keyIs_6958 = TX(2));
bool st6_124426 = equal(get(G.S43_6810, NM(1230), SITE(207729)), TX(52));
if ((!st6_124426 || less(get(get(G.S43_6810, NM(2548), SITE(207730)), NM(2549), SITE(207731)), Value(1.0), 1))) {
(void)f6830();
}
if (st6_124426) {
(void)f6850();
}
return undefined;
}
}
(void)(G.keyIs_6958 = (!less(get(t_124425, NM(449), SITE(207733)), Value(0.0), 1) ? TX(2613) : (less(get(t_124425, NM(2543), SITE(207732)), Value(0.0), 1) ? TX(3561) : TX(3027))));
if (equal(G.keyIs_6958, TX(2613))) {
{
(void)({ const Value t306184[] = {Value(true)}; call(G.power_6963, undefined, t306184, uint32_t(1)); });
if (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t306185[] = {Value(true)}; call(G.crank7_6971, undefined, t306185, uint32_t(1)); });
} else {
(void)(G.keyT_6957 = ({ const Value t306186[] = {Value(function(w23871, "", 0, {}, 2)), Value(650.0)}; call(global(NM(223), SITE(207734)), undefined, t306186, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6958, TX(3027))) {
{
if (truthy(G.cranking_6970)) {
return undefined;
}
(void)(G.keyT_6957 = (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? ({ const Value t306187[] = {Value(function(w23872, "", 0, {}, 2)), Value(600.0)}; call(global(NM(223), SITE(207735)), undefined, t306187, uint32_t(2)); }) : ({ const Value t306188[] = {Value(function(w23873, "", 0, {}, 2)), Value(280.0)}; call(global(NM(223), SITE(207736)), undefined, t306188, uint32_t(2)); })));
}
} else {
if (less(get(t_124425, NM(1992), SITE(207737)), Value(3.0), 0)) {
(void)({ const Value t306189[] = {Value(false)}; call(G.power_6963, undefined, t306189, uint32_t(1)); });
} else {
(void)(G.keyT_6957 = ({ const Value t306190[] = {Value(function(w23874, "", 0, {}, 2)), Value(350.0)}; call(global(NM(223), SITE(207738)), undefined, t306190, uint32_t(2)); }));
}
}
}
return undefined;
}
// bDown 195907
Value w23899(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6982 = Value(false)); (call(G.live2_6907, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6986, undefined, nullptr, uint32_t(0)) : call(G.downDown_6983, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t306284 = less(get(get(G.host4_6791, NM(219), SITE(207830)), NM(449), SITE(207831)), Value(0.0), 1); t306284 ? Value(t306284) : ({ const Value t306283[] = {Value(true)}; call(G.power_6963, undefined, t306283, uint32_t(1)); }); }); (({ const Value t306285[] = {Value(true)}; call(G.crank7_6971, undefined, t306285, uint32_t(1)); })); }) : (truthy(({ const Value t306289 = ({ const bool t306288 = equal(get(G.S43_6810, NM(1230), SITE(207833)), TX(52)); !t306288 ? Value(t306288) : get(get(get(G.S43_6810, NM(1146), SITE(207834)), NM(1565), SITE(207835)), NM(2629), SITE(207836)); }); !truthy(t306289) ? t306289 : Value(less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t306286 = G.host4_6791; ({ const Value t306287[] = {TX(3366)}; invoke(t306286, NM(2539), SITE(207832), t306287, uint32_t(1)); }); }) : (truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6986, undefined, nullptr, uint32_t(0)) : call(G.downDown_6983, undefined, nullptr, uint32_t(0))))));
}
// function 196223
Value w23946(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_124483 = c.fn->held_()[0];  Value e_124486 = c[0]; 
if (equal(get(G.S43_6810, NM(545), SITE(208092)), TX(3063))) {
{
(void)f23945(e_124486);
{ try {
(void)({ const Value t306548 = f3_124483; ({ const Value t306549[] = {get(e_124486, NM(2575), SITE(208093))}; invoke(t306548, NM(2576), SITE(208094), t306549, uint32_t(1)); }); });
}
 catch (Thrown& t306547) { (void)t306547; 
} }
}
}
return undefined;
}
// function 196412
Value w23991(const Call& c) { (void)c;   const Value q2_124543 = c.fn->held_()[0];  Value n3_124557 = c[0]; 
return ({ const Value t306716 = element(f23985(n3_124557, q2_124543), 1.0); invoke(t306716, NM(2208), SITE(208193), nullptr, uint32_t(0)); });
}
// function 196481
Value w24020(const Call& c) { (void)c;     Value o_124609 = c[0]; 
return ({ const Value t306937 = get(o_124609, NM(2105), SITE(208426)); ({ const Value t306938[] = {Value(2.0)}; invoke(t306937, NM(437), SITE(208427), t306938, uint32_t(1)); }); });
}
// function 196568
Value w24064(const Call& c) { Globals& G = *now_; (void)c;     Value e_124673 = c[0]; 
if ((!truthy(G.tagged_7095) || !truthy(({ const Value t307224 = G.tagged_7095; ({ const Value t307225[] = {get(e_124673, NM(3895), SITE(208665))}; invoke(t307224, NM(2097), SITE(208666), t307225, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_7095 = null);
(void)({ const Value t307226 = e_124673; invoke(t307226, NM(2574), SITE(208667), nullptr, uint32_t(0)); });
(void)({ const Value t307227 = e_124673; invoke(t307227, NM(4534), SITE(208668), nullptr, uint32_t(0)); });
return undefined;
}
// sound 196652
Value w24091(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307349 = ({ const bool t307344 = (equal(get(G.S43_6810, NM(2551), SITE(208748)), Value(0.9)) && !truthy(get(G.S43_6810, NM(2557), SITE(208749)))); !t307344 ? Value(t307344) : ({ const Value t307342 = ({ const Value t307340 = global(NM(50), SITE(208750)); ({ const Value t307341[] = {G.TALKS_6809}; invoke(t307340, NM(112), SITE(208751), t307341, uint32_t(1)); }); }); ({ const Value t307343[] = {Value(function(w24092, "", 1, {}, 2))}; invoke(t307342, NM(529), SITE(208752), t307343, uint32_t(1)); }); }); }); !truthy(t307349) ? t307349 : ({ const Value t307347 = ({ const Value t307345 = global(NM(50), SITE(208753)); ({ const Value t307346[] = {G.MIX3_6806}; invoke(t307345, NM(112), SITE(208754), t307346, uint32_t(1)); }); }); ({ const Value t307348[] = {Value(function(w24093, "", 1, {}, 2))}; invoke(t307347, NM(529), SITE(208755), t307348, uint32_t(1)); }); }); });
}
// on 197766
Value w24261(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_7200, NM(220), SITE(209588));
}
// function 197790
Value w24270(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308372 = equal(get(G.S43_6810, NM(1230), SITE(209602)), TX(3063)); !t308372 ? Value(t308372) : call(G.togDemo_7019, undefined, nullptr, uint32_t(0)); });
}
// function 198922
Value w24348(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308784 = G.tour_7129; invoke(t308784, NM(743), SITE(209994), nullptr, uint32_t(0)); });
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f41, "leafwork.js:90 edge8"},
{(const void*)f141, "traffic.js:566 bikehat"},
{(const void*)f151, "eight.js:6 d"},
{(const void*)w440, "germanykit.js:28 truss"},
{(const void*)w509, "germanchurches.js:49 function"},
{(const void*)f602, "germanyland.js:152 r4"}, {(const void*)w602, "germanyland.js:152 r4"},
{(const void*)w615, "bends.js:19 hard"},
{(const void*)w633, "road.js:73 function"},
{(const void*)w772, "road.js:222 seek"},
{(const void*)w776, "road.js:222 function"},
{(const void*)f888, "roadcars.js:75 on14"},
{(const void*)f894, "roadcars.js:96 ink2"},
{(const void*)w1057, "figure.js:212 tray"},
{(const void*)f1176, "roadbeasts.js:64 person"}, {(const void*)w1176, "roadbeasts.js:64 person"},
{(const void*)w1273, "roadstop.js:55 function"},
{(const void*)g1480, "stationlocal.js:130 function"}, {(const void*)w1480, "stationlocal.js:130 function"},
{(const void*)w1493, "stationlocal.js:139 function"},
{(const void*)g1588, "stationwild.js:31 function"}, {(const void*)w1588, "stationwild.js:31 function"},
{(const void*)w1789, "stationmoonrest.js:32 function"},
{(const void*)w2035, "weather.js:249 function"},
{(const void*)w2108, "roadcut.js:44 function"},
{(const void*)f2168, "roadpaint.js:59 ink2"},
{(const void*)f2197, "roadpaint.js:76 mid6"}, {(const void*)w2197, "roadpaint.js:76 mid6"},
{(const void*)w2227, "roadpaint.js:95 function"},
{(const void*)f2307, "roadview.js:379 up6"},
{(const void*)f2323, "roadview.js:399 ragged"},
{(const void*)f2403, "roadview.js:554 flat12"},
{(const void*)f2450, "roadview.js:625 littles13"},
{(const void*)f2604, "roadview.js:206 near32"},
{(const void*)f2615, "roadview.js:218 sees3"},
{(const void*)f2638, "roadview.js:308 lamped"},
{(const void*)w2776, "tow.js:9 function"},
{(const void*)f2879, "nevadaland.js:89 area6"},
{(const void*)f3044, "africaview.js:126 part3"},
{(const void*)f3050, "africaview.js:134 G23"},
{(const void*)f3173, "asiaview.js:453 ok2"},
{(const void*)f3178, "asiaplaces.js:39 dome3"},
{(const void*)f3280, "asiabazaar.js:44 r4"},
{(const void*)w3364, "floridaplaces.js:104 function"},
{(const void*)f3371, "floridaplaces.js:122 rooster"},
{(const void*)f3379, "floridaplaces.js:138 rider6"},
{(const void*)w3445, "mooncity.js:38 function"},
{(const void*)f3559, "mooncity.js:177 r4"},
{(const void*)f3665, "moonlockview.js:67 G23"},
{(const void*)f3667, "moonlockview.js:71 rockRoof"},
{(const void*)f3787, "japankit.js:158 wob"},
{(const void*)f3830, "japantokyo.js:71 redtower"},
{(const void*)w3856, "japantokyo.js:135 function"},
{(const void*)w3866, "japantokyo.js:139 function"},
{(const void*)f3879, "japantokyo.js:164 villa_"}, {(const void*)w3879, "japantokyo.js:164 villa_"},
{(const void*)f3951, "japantowns.js:31 posthouse"},
{(const void*)f4095, "bridges.js:12 F6"}, {(const void*)w4095, "bridges.js:12 F6"},
{(const void*)w4138, "earth.js:47 function"},
{(const void*)w4172, "earth.js:82 function"},
{(const void*)f4215, "earth.js:126 on14"},
{(const void*)f4311, "sown.js:49 r4"},
{(const void*)f4360, "roofs.js:152 wordMesh"},
{(const void*)w4468, "sites.js:318 function"},
{(const void*)f4517, "mend.js:23 way4"},
{(const void*)w4665, "form3.js:127 function"},
{(const void*)f4698, "form3.js:174 flat12"},
{(const void*)w4705, "form3.js:178 function"},
{(const void*)w4710, "form3.js:190 function"},
{(const void*)f4852, "meet.js:17 col"},
{(const void*)f4875, "meet.js:98 tone3"}, {(const void*)w4875, "meet.js:98 tone3"},
{(const void*)w4884, "meet.js:111 function"},
{(const void*)w4928, "lines.js:9 function"},
{(const void*)w4954, "tokyo.js:35 function"},
{(const void*)f4991, "wetland.js:13 W9"},
{(const void*)w5088, "solid.js:27 shape10"},
{(const void*)w5126, "solid.js:65 function"},
{(const void*)w5194, "solid.js:98 function"},
{(const void*)f5209, "solid.js:114 at20"},
{(const void*)f5349, "fork.js:16 col"},
{(const void*)w5387, "crash.js:143 function"},
{(const void*)w5403, "order.js:11 function"},
{(const void*)f5410, "garage.js:4 studio"},
{(const void*)f5422, "ground.js:34 t"},
{(const void*)w5478, "board.js:20 function"},
{(const void*)f5702, "story.js:549 text2"}, {(const void*)w5702, "story.js:549 text2"},
{(const void*)f5720, "careerroad.js:20 may"}, {(const void*)w5720, "careerroad.js:20 may"},
{(const void*)w5760, "careerroad.js:70 function"},
{(const void*)w5789, "career.js:285 function"},
{(const void*)w5937, "career.js:849 function"},
{(const void*)w5969, "career.js:911 function"},
{(const void*)w5998, "career.js:937 function"},
{(const void*)f6035, "shoprudy.js:10 put7"},
{(const void*)w6129, "shopunder.js:28 function"},
{(const void*)f6216, "shopollie.js:139 box10"},
{(const void*)w6235, "shopdrive.js:33 function"},
{(const void*)f6242, "shopdrive.js:36 inG"},
{(const void*)w6268, "shopdrive.js:49 function"},
{(const void*)w6313, "shophome.js:64 function"},
{(const void*)w6342, "shophome.js:115 function"},
{(const void*)w6370, "shopshed.js:128 at"},
{(const void*)f6426, "shopshed.js:206 silence"},
{(const void*)w6505, "shopshed.js:280 function"},
{(const void*)f6542, "shoppaint.js:43 scene3"}, {(const void*)w6542, "shoppaint.js:43 scene3"},
{(const void*)w6552, "shoppaint.js:67 function"},
{(const void*)w6571, "shopacts.js:39 function"},
{(const void*)w6613, "shopacts.js:91 function"},
{(const void*)f6658, "shoplife.js:63 weeks3"},
{(const void*)w6684, "shopdeal.js:27 function"},
{(const void*)f6774, "tin.js:23 add11"},
{(const void*)f6829, "main.js:80 keepWear"}, {(const void*)w6829, "main.js:80 keepWear"},
{(const void*)w6849, "main.js:199 function"},
{(const void*)f6897, "main.js:586 f3"}, {(const void*)w6897, "main.js:586 f3"},
{(const void*)w6905, "main.js:659 function"},
{(const void*)w6962, "units.js:25 back"},
{(const void*)w7041, "draw.js:200 raced"},
{(const void*)w7106, "draw.js:293 function"},
{(const void*)w7191, "dials2.js:63 function"},
{(const void*)w7321, "dials2.js:399 function"},
{(const void*)w7525, "dials.js:343 V"},
{(const void*)w7558, "dials.js:402 live"},
{(const void*)w7604, "dials.js:445 cell"},
{(const void*)w7745, "clocks.js:220 function"},
{(const void*)w7768, "clocks.js:256 function"},
{(const void*)w7841, "report.js:42 function"},
{(const void*)f7940, "motion.js:126 bush3"},
{(const void*)w7947, "shelter.js:17 noon"},
{(const void*)w7971, "paint.js:83 draw"},
{(const void*)w8129, "traffic.js:126 nose"},
{(const void*)w8154, "traffic.js:174 nose"},
{(const void*)w8179, "traffic.js:228 nose"},
{(const void*)w8236, "traffic.js:313 nose"},
{(const void*)w8291, "traffic.js:426 nose"},
{(const void*)w8300, "traffic.js:436 nose"},
{(const void*)w8674, "carart.js:1494 rubyOf"},
{(const void*)w8680, "carart.js:1495 function"},
{(const void*)w8822, "bikes.js:95 function"},
{(const void*)w8967, "icons.js:359 dash"},
{(const void*)w9028, "cars3.js:159 draw"},
{(const void*)w9068, "cars2.js:75 draw"},
{(const void*)w9092, "cars2.js:288 front"},
{(const void*)w9107, "groupc.js:3 screws"},
{(const void*)w9112, "groupc.js:9 T44"},
{(const void*)w9225, "room.js:17 constructor"},
{(const void*)w9236, "room.js:28 ring"},
{(const void*)w9268, "room.js:68 function"},
{(const void*)w9273, "young.js:9 door"},
{(const void*)w9380, "built.js:11 lookOf"},
{(const void*)w9425, "form.js:41 fill"},
{(const void*)w9617, "peoples.js:13 pumpsOf"},
{(const void*)w9624, "peoples.js:21 kh"},
{(const void*)w9719, "germanystation.js:57 shop"},
{(const void*)w9810, "alpsview.js:80 function"},
{(const void*)w9861, "alpsview.js:158 market"},
{(const void*)w9864, "alpsview.js:161 climbers"},
{(const void*)w9895, "germanysights.js:42 containers"},
{(const void*)w9936, "germanysights.js:116 brickchurch"},
{(const void*)w9961, "germanysights.js:175 function"},
{(const void*)w10061, "germanyregions.js:8 species"},
{(const void*)w10163, "europe.js:56 species"},
{(const void*)w10208, "groves.js:46 woodAt"},
{(const void*)w10211, "roadside.js:18 railOff"},
{(const void*)w10263, "roadside.js:117 function"},
{(const void*)w10424, "roadcars.js:23 function"},
{(const void*)w10430, "roadcars.js:68 caravan"},
{(const void*)w10483, "roadfast.js:9 constructor"},
{(const void*)w10539, "roadyard.js:21 edge3"},
{(const void*)w10729, "roadhand.js:199 S_"},
{(const void*)w10825, "traffic.js:126 ask"},
{(const void*)w10948, "roadage.js:141 skids"},
{(const void*)w10975, "roadage.js:170 function"},
{(const void*)w11063, "figure.js:86 low"},
{(const void*)w11065, "figure.js:88 spray"},
{(const void*)w11118, "fauna.js:10 function"},
{(const void*)w11161, "wildkin.js:139 iguana"},
{(const void*)w11256, "stationkinds.js:116 old"},
{(const void*)w11312, "roadstop.js:140 function"},
{(const void*)w11377, "stationlocal.js:38 function"},
{(const void*)w11468, "stationplays.js:112 function"},
{(const void*)g11489, "stationplays.js:124 function"}, {(const void*)w11489, "stationplays.js:124 function"},
{(const void*)w11728, "stationlife.js:264 pram"},
{(const void*)w11743, "stationlife.js:267 mower"},
{(const void*)w11848, "shopthings.js:1 fires"},
{(const void*)w11892, "cloudpaint.js:27 join"},
{(const void*)w11905, "cloudpaint.js:110 cb"},
{(const void*)w11909, "cloudpaint.js:138 arc"},
{(const void*)w12003, "weather.js:76 turn"},
{(const void*)w12064, "wild.js:39 launch"},
{(const void*)w12116, "wild.js:134 shelter"},
{(const void*)w12123, "wild.js:141 ducks"},
{(const void*)w12132, "wild.js:150 foot8"},
{(const void*)w12250, "shopthings.js:95 compressor"},
{(const void*)w12332, "shopwrecks.js:78 blown"},
{(const void*)w12394, "roaddust.js:6 ease6"},
{(const void*)w12453, "light.js:33 function"},
{(const void*)w12456, "light.js:47 function"},
{(const void*)w12504, "roadview.js:83 shore"},
{(const void*)w12519, "roadview.js:125 at"},
{(const void*)f12526, "roadview.js:137 at19"},
{(const void*)w12553, "roadview.js:166 landOf"},
{(const void*)f12695, "alpsland.js:14 hill2"},
{(const void*)w12736, "alpsland.js:94 ashore"},
{(const void*)w12781, "alpslittles.js:23 boccia"},
{(const void*)w12950, "nevadaview.js:241 truckstop"},
{(const void*)w12951, "nevadaview.js:241 function"},
{(const void*)w13005, "nevadaview.js:303 wagons"},
{(const void*)w13126, "nevadacanyon.js:10 dip"},
{(const void*)w13145, "lap.js:9 sail"},
{(const void*)w13157, "nevadasights.js:10 hidden"},
{(const void*)w13175, "nevadasights.js:29 function"},
{(const void*)w13252, "nevadasights.js:117 shorehouses"},
{(const void*)w13291, "nevadasights.js:159 function"},
{(const void*)w13360, "nevadalittles.js:83 conjurer"},
{(const void*)w13375, "nevadalittles.js:100 function"},
{(const void*)w13431, "nevadalittles.js:164 farmstand"},
{(const void*)w13559, "africaplants.js:23 maize"},
{(const void*)w13620, "africalittles.js:18 sackOf"},
{(const void*)w13765, "africaview.js:48 church"},
{(const void*)w13799, "africaview.js:79 shipwreck"},
{(const void*)w13829, "stalls.js:18 function"},
{(const void*)w13911, "africamarket.js:75 goatmarket"},
{(const void*)w13949, "asiaview.js:43 areca"},
{(const void*)f13956, "asiaview.js:49 X"},
{(const void*)w14127, "asiaplaces.js:16 function"},
{(const void*)w14133, "asiaplaces.js:23 ash"},
{(const void*)w14178, "asiaplaces.js:191 function"},
{(const void*)w14207, "asiaplaces.js:221 lanternshop"},
{(const void*)w14219, "asiaplaces.js:239 function"},
{(const void*)w14310, "africaplaces.js:176 coralruins"},
{(const void*)f14313, "africaplaces.js:180 teeth"},
{(const void*)w14475, "asiabazaar.js:54 kinds"},
{(const void*)w14523, "asia.js:36 without2"},
{(const void*)w14539, "asia.js:89 species"},
{(const void*)w14678, "floridaview.js:240 icecream"},
{(const void*)w14712, "floridaview.js:273 deerherd"},
{(const void*)w14724, "floridaview.js:286 cropduster"},
{(const void*)f14743, "floridaview.js:353 mat5"},
{(const void*)w14775, "floridaplaces.js:89 person2"},
{(const void*)w14833, "floridaplaces.js:206 firetower"},
{(const void*)w14968, "florida.js:11 beach3"},
{(const void*)w14976, "florida.js:33 function"},
{(const void*)w14985, "florida.js:50 species"},
{(const void*)w14995, "florida.js:68 function"},
{(const void*)w15094, "moonstamp.js:56 terrace"},
{(const void*)w15121, "moontown.js:9 charOf"},
{(const void*)w15160, "moontown.js:59 hoop"},
{(const void*)w15174, "moontown.js:73 lamp5"},
{(const void*)w15195, "moontown.js:100 stall"},
{(const void*)w15317, "moonlockview.js:25 function"},
{(const void*)w15665, "japansights.js:9 function"},
{(const void*)w15744, "japanplaces.js:80 footbath"},
{(const void*)w15833, "japanlittles.js:89 kimonos"},
{(const void*)w15919, "japanview.js:9 function"},
{(const void*)w15920, "japanview.js:19 road5"},
{(const void*)w15950, "japan.js:28 valley3"},
{(const void*)w15983, "track.js:22 lead"},
{(const void*)f16216, "rails.js:42 rise"},
{(const void*)w16254, "sites.js:7 dim10"},
{(const void*)w16493, "close.js:31 function"},
{(const void*)w16513, "moon.js:26 function"},
{(const void*)f16531, "moon.js:51 line10"}, {(const void*)w16531, "moon.js:51 line10"},
{(const void*)w16649, "moon.js:152 tube"},
{(const void*)w16717, "moon.js:170 isle"},
{(const void*)w16878, "loose.js:64 fly"},
{(const void*)w17161, "scene.js:297 function"},
{(const void*)w17211, "scene.js:371 relight"},
{(const void*)w17298, "sky.js:28 constructor"},
{(const void*)w17335, "pen.js:28 lb"},
{(const void*)w17383, "out.js:12 function"},
{(const void*)w17536, "herd.js:46 A_2"},
{(const void*)w17612, "sunmap.js:8 constructor"},
{(const void*)w17693, "rear.js:35 css6"},
{(const void*)w17824, "view.js:195 function"},
{(const void*)f17864, "cab.js:51 out10"}, {(const void*)w17864, "cab.js:51 out10"},
{(const void*)w18002, "scene.js:250 clip"},
{(const void*)w18051, "scene.js:405 function"},
{(const void*)w18166, "ride.js:5 warm14"},
{(const void*)w18171, "ride.js:14 ground"},
{(const void*)w18429, "wheel.js:9 clamp27"},
{(const void*)w18631, "crowd.js:241 function"},
{(const void*)w18650, "crowd.js:264 function"},
{(const void*)w18748, "surroundlife.js:83 function"},
{(const void*)w18752, "surroundlife.js:87 function"},
{(const void*)w18779, "surroundlife.js:115 function"},
{(const void*)w18801, "surroundlife.js:138 function"},
{(const void*)w18823, "surroundlife.js:162 function"},
{(const void*)w18898, "surroundlife.js:212 function"},
{(const void*)w19013, "surround.js:151 function"},
{(const void*)w19023, "surround.js:161 function"},
{(const void*)w19055, "surround.js:186 year"},
{(const void*)w19125, "station.js:9 db2"},
{(const void*)w19162, "station.js:100 function"},
{(const void*)w19376, "announcer.js:128 function"},
{(const void*)w19431, "stage.js:142 hose"},
{(const void*)w19591, "board.js:39 to2"},
{(const void*)w19630, "roaddock.js:33 function"},
{(const void*)w19800, "tour.js:78 outside"},
{(const void*)w19805, "tour.js:86 steer"},
{(const void*)w19826, "tour.js:146 note2"},
{(const void*)f19887, "tour.js:293 cell3"},
{(const void*)w19893, "tour.js:299 function"},
{(const void*)w19929, "jpg.js:28 more"},
{(const void*)w19986, "hello.js:59 fit"},
{(const void*)w20082, "fed.js:22 rpm"},
{(const void*)w20104, "heat.js:39 function"},
{(const void*)w20107, "heat.js:40 row9"},
{(const void*)w20139, "builder.js:10 function"},
{(const void*)w20151, "story.js:37 ask"},
{(const void*)w20157, "story.js:46 lines"},
{(const void*)w20212, "story.js:149 act"},
{(const void*)w20280, "story.js:272 none"},
{(const void*)w20330, "story.js:353 tease"},
{(const void*)w20388, "story.js:445 with"},
{(const void*)w20529, "career.js:247 function"},
{(const void*)w20544, "career.js:289 total"},
{(const void*)w20618, "career.js:484 function"},
{(const void*)w20863, "career.js:916 RANK"},
{(const void*)w20902, "career.js:974 function"},
{(const void*)w20950, "career.js:1017 function"},
{(const void*)w21021, "career.js:1057 diary"},
{(const void*)w21062, "careerrun.js:36 function"},
{(const void*)w21138, "shoprudy.js:64 function"},
{(const void*)w21165, "shoprudy.js:74 function"},
{(const void*)w21208, "shopmarta.js:38 function"},
{(const void*)w21259, "shopollie.js:1 extras"},
{(const void*)w21291, "shopollie.js:5 on5"},
{(const void*)w21336, "shopollie.js:102 function"},
{(const void*)w21368, "shopollie.js:116 blockAt"},
{(const void*)w21430, "shopollie.js:186 at"},
{(const void*)w21472, "shopdrive.js:1 LIVE"},
{(const void*)w21523, "shopdrive.js:70 things18"},
{(const void*)w21689, "shopshed.js:52 function"},
{(const void*)w21781, "shopshed.js:178 function"},
{(const void*)w21835, "shoplife.js:20 function"},
{(const void*)w21838, "shoplife.js:20 at"},
{(const void*)w21853, "shoplife.js:23 function"},
{(const void*)w21891, "shoplife.js:35 at"},
{(const void*)w21906, "shoplife.js:38 function"},
{(const void*)w21909, "shoplife.js:39 function"},
{(const void*)w22015, "shopsound.js:33 function"},
{(const void*)w22025, "shopsound.js:46 function"},
{(const void*)w22085, "shop.js:61 function"},
{(const void*)w22094, "shop.js:72 touch3"},
{(const void*)w22145, "shopview.js:13 loose2"},
{(const void*)w22172, "shopview.js:35 function"},
{(const void*)w22271, "shopbig.js:65 play"},
{(const void*)w22284, "shopfilm.js:35 constructor"},
{(const void*)w22301, "shopfilm.js:48 dateOf"},
{(const void*)w22306, "firstplaces.js:7 st3"},
{(const void*)w22337, "firstplaces.js:61 box"},
{(const void*)w22384, "firstplaces.js:126 function"},
{(const void*)w22570, "tin.js:99 function"},
{(const void*)w22712, "weekcard.js:111 live"},
{(const void*)w22742, "weekcard.js:128 live"},
{(const void*)w22761, "weekcard.js:142 back"},
{(const void*)w22844, "weekcard.js:193 function"},
{(const void*)w22865, "storynear.js:23 curve7"},
{(const void*)w23009, "storyart.js:120 function"},
{(const void*)w23088, "storyart.js:160 function"},
{(const void*)w23100, "storyart.js:169 MUG"},
{(const void*)w23203, "storyart.js:209 envelope"},
{(const void*)w23205, "storyart.js:209 live"},
{(const void*)w23394, "roadcards.js:45 nevada"},
{(const void*)w23421, "roadcards.js:61 back"},
{(const void*)w23516, "careerview.js:72 count"},
{(const void*)w23534, "careerview.js:85 goto"},
{(const void*)w23557, "careerview.js:126 began"},
{(const void*)f23581, "careerview.js:152 lo"},
{(const void*)w23745, "main.js:40 track2"},
{(const void*)w23800, "main.js:212 rein"},
{(const void*)w23862, "main.js:285 cycWipe"},
{(const void*)w23867, "main.js:287 lampUp"},
{(const void*)w23870, "main.js:293 keyDown"},
{(const void*)w23899, "main.js:311 bDown"},
{(const void*)w23946, "main.js:352 function"},
{(const void*)w23991, "main.js:401 function"},
{(const void*)w24020, "main.js:427 function"},
{(const void*)w24064, "main.js:458 function"},
{(const void*)w24091, "main.js:474 sound"},
{(const void*)w24261, "main.js:632 on"},
{(const void*)w24270, "main.js:634 function"},
{(const void*)w24348, "main.js:826 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
