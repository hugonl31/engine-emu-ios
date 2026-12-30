#include "game.hpp"
// function 271
Value w3(const Call& c) { (void)c;   const Value B12_7020 = c.fn->held_()[0];  Value v_7023 = c[0]; Value i_7024 = c[1]; 
return ({ const Value t41 = get(B12_7020, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7024), add(v_7023, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// h4 8581
Value f18(double e_7154, Value seed2_7127, Value id_7128, Box* k_7147) { Globals& G = *now_; 
return ({ const Value t211[] = {seed2_7127, Value((990.0 + e_7154)), id_7128, k_7147->v}; call(G.hash_224, undefined, t211, uint32_t(4)); });
}
// function 9987
Value w87(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_7597 = c.fn->held_()[0]; const Value sh3_7595 = c.fn->held_()[1]; const Value all6_7599 = c.fn->held_()[2]; const Value name_7594 = c.fn->held_()[3];  Value l_7614 = c[0]; 
return Value(((less(lengthOf(l_7614, SITE(661)), Value(4.0), 1) && !f86(l_7614, sh3_7595, all6_7599, name_7594, kind3_7597)) && ({ Value t917 = ({ const Value t916[] = {l_7614}; call(G.round_371, undefined, t916, uint32_t(1)); }); less(t917, Value((equal(kind3_7597, TX(93)) ? 0.014 : 0.034)), 1); })));
}
// arc 10307
Value w116(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1];  Value x_7857 = c[0]; Value y_7858 = c[1]; Value r_7859 = c[2]; Value a2_7860 = c[3]; Value b_7861 = c[4]; Value q2_7862 = c[5]; 
(void)({ const Value t1123 = get(get(NEW_7798->v, NM(160), SITE(749)), NM(101), SITE(750)); ({ const Value t1124[] = {self, x_7857, y_7858, r_7859, r_7859, Value(0.0), a2_7860, b_7861, q2_7862}; invoke(t1123, NM(226), SITE(751), t1124, uint32_t(9)); }); });
(void)({ const Value t1125 = get(own8_7788, NM(175), SITE(752)); ({ const Value t1126[] = {self, x_7857, y_7858, r_7859, a2_7860, b_7861, q2_7862}; invoke(t1125, NM(226), SITE(753), t1126, uint32_t(7)); }); });
return undefined;
}
// ruffle 11431
Value f178(Value K_8366, double a2_8367) { Globals& G = *now_; if (missing(a2_8367)) a2_8367 = 1.0; 
const Value t1998 = K_8366; needObject(t1998); Value c2_8368 = get(t1998, NM(128), SITE(1303)); Value css12_8369 = get(t1998, NM(233), SITE(1304)); Value mixc16_8370 = get(t1998, NM(234), SITE(1305)); Value L3_8371 = get(t1998, NM(171), SITE(1306)); Value here3_8372 = get(t1998, NM(120), SITE(1307)); Value r_8373 = ({ const Value t1999[] = {K_8366}; call(G.roughOf_453, undefined, t1999, uint32_t(1)); });
if (less(r_8373, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2003 = ({ const Value t2000[] = {({ const Value t2001[] = {({ const Value t2002[] = {get(L3_8371, NM(13), SITE(1308)), get(L3_8371, NM(274), SITE(1309)), Value((0.55 * num(get(here3_8372, NM(186), SITE(1310)))))}; call(mixc16_8370, undefined, t2002, uint32_t(3)); }), get(L3_8371, NM(78), SITE(1311)), Value(0.22)}; call(mixc16_8370, undefined, t2001, uint32_t(3)); }), Value(((0.42 * num(r_8373)) * a2_8367))}; call(css12_8369, undefined, t2000, uint32_t(2)); }); set(c2_8368, NM(25), t2003, SITE(1312)); t2003; });
(void)({ const Value t2004 = c2_8368; invoke(t2004, NM(161), SITE(1313), nullptr, uint32_t(0)); });
return undefined;
}
// function 18972
Value w300(const Call& c) { (void)c;     Value i_9414 = c[0]; 
return Value(less(get(i_9414, NM(77), SITE(2694)), Value(4000.0), 1));
}
// function 19006
Value w371(const Call& c) { (void)c;     Value a2_9828 = c[0]; Value b_9829 = c[1]; 
return add(a2_9828, b_9829);
}
// headingAt 19056
double f403(Value c2_9896, Box* seed2_9420) { Globals& G = *now_; 
return ({ double t5148 = (270.0 * G.RAD2_658); (t5148 + ({ double t5147 = ((num(({ const Value t5146[] = {seed2_9420->v, Value(41.0), get(c2_9896, NM(356), SITE(3250)), get(c2_9896, NM(110), SITE(3251))}; call(G.hash_224, undefined, t5146, uint32_t(4)); })) - 0.5) * 100.0); (t5147 * G.RAD2_658); })); });
}
// sky 19623
Value w447(const Call& c) { (void)c;   const Value year_9429 = c.fn->held_()[0]; Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_9427 = num(c.fn->held_()[2]);  Value t_10049 = c[0]; 
return f448(year_9429, day0_9428->v, t_10049, lat2_9427, MISSING, MISSING);
}
// at14 24632
double f518(double k_10698, Value K_10609, Value row7_10612, double i0_10613, double j_10689, double side7_10645, double g_10626) { 
return ({ Value t6984 = get(K_10609, NM(612), SITE(4748)); (num(t6984) - (({ Value t6983 = ({ const Value t6981 = row7_10612; ({ const Value t6982[] = {Value(((i0_10613 + j_10689) + (side7_10645 * k_10698)))}; invoke(t6981, NM(53), SITE(4749), t6982, uint32_t(1)); }); }); (num(t6983) - num(get(K_10609, NM(613), SITE(4750)))); }) * g_10626)); });
}
// s2 28316
Value f725(double off3_11778, double S37_11779, bool go4_11753, double f3_11769, double ph_11754) { Globals& G = *now_; 
if (!go4_11753) {
return listed({Value((truthy(f3_11769) ? 0.025 : 0.0)), Value(0.0)});
}
double p_11780 = Jmod((ph_11754 + off3_11778), 1.0);
return ((p_11780 < 0.62) ? listed({Value((S37_11779 * (1.0 - ((2.0 * p_11780) / 0.62)))), Value(0.0)}) : listed({Value((S37_11779 * ((-1.0) + ((2.0 * (p_11780 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t11166[] = {Value((((p_11780 - 0.62) / 0.38) * num(G.PI5_923)))}; call(G.sin4_918, undefined, t11166, uint32_t(1)); }))))}));
}
// part 28347
Value f726(Value key7_11786, Value box10_11787, Value f3_11788, Box* c2_11739, Value base10_11747, Value fine_11749, Value near13_11748, Value close3_11750, Value al_11751, Box* A3_11763, Value K_11744) { Globals& G = *now_; 
return ({ const Value t11167[] = {c2_11739->v, add(add(add(add(add(key7_11786, TX(600)), base10_11747), fine_11749), near13_11748), close3_11750), box10_11787, Value(function(w727, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11739), 0), al_11751, Value(reinterpret_cast<uint64_t>(A3_11763), 0), K_11744, f3_11788}, 2))}; call(G.still4_886, undefined, t11167, uint32_t(4)); });
}
// function 31575
Value w918(const Call& c) { (void)c;   const Value S37_12899 = c.fn->held_()[0];  Value a2_12906 = c[0]; 
Value p_12907 = ({ const Value t14289 = S37_12899; ({ const Value t14290[] = {TX(763), TX(731), TX(941), TX(674), TX(58), TX(762)}; invoke(t14289, NM(919), SITE(9078), t14290, uint32_t(6)); }); });
return ({ const Value t14291 = a2_12906; ({ const Value t14292[] = {p_12907, ({ const Value t14293 = S37_12899; ({ const Value t14294[] = {Value(3.0), Value(7.0)}; invoke(t14293, NM(115), SITE(9079), t14294, uint32_t(2)); }); }), made(SHAPE(104), {(equal(p_12907, TX(763)) ? TX(764) : (equal(p_12907, TX(674)) ? TX(623) : ({ 0.0; undefined; })))})}; invoke(t14291, NM(922), SITE(9080), t14292, uint32_t(3)); }); });
}
// function 31627
static Sleeper g927(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12929 = c.fn->held_()[0]; const Value S37_12923 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14385 = a2_12929; ({ const Value t14386[] = {TX(955), ({ const Value t14387 = S37_12923; ({ const Value t14388[] = {Value(8.0), Value(14.0)}; invoke(t14387, NM(115), SITE(9144), t14388, uint32_t(2)); }); })}; invoke(t14385, NM(922), SITE(9145), t14386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14389 = a2_12929; ({ const Value t14390[] = {Value(1.0)}; invoke(t14389, NM(924), SITE(9146), t14390, uint32_t(1)); }); })});
co_return undefined;
}
Value w927(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g927(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31632
Value w928(const Call& c) { (void)c;   const Value S37_12923 = c.fn->held_()[0];   
return ({ const Value t14391 = get(S37_12923, NM(183), SITE(9147)); ({ const Value t14392[] = {Value(function(w929, "", 1, {}, 2))}; invoke(t14391, NM(304), SITE(9148), t14392, uint32_t(1)); }); });
}
// function 32297
Value w1048(const Call& c) { (void)c;     Value a2_13166 = c[0]; 
return ({ const Value t15830 = a2_13166; ({ const Value t15831[] = {TX(731), Value(2.0)}; invoke(t15830, NM(922), SITE(10144), t15831, uint32_t(2)); }); });
}
// function 32497
Value w1083(const Call& c) { (void)c;   const Value S37_13238 = c.fn->held_()[0];   
return ({ const Value t16334 = S37_13238; ({ const Value t16335[] = {({ const Value t16336 = S37_13238; ({ const Value t16337[] = {TX(718), made(SHAPE(212), {TX(993), TX(1056), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t16336, NM(909), SITE(10469), t16337, uint32_t(2)); }); }), TX(12)}; invoke(t16334, NM(920), SITE(10470), t16335, uint32_t(2)); }); });
}
// function 32721
static Sleeper g1121(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13313 = c[0]; 
Value a2_13314 = ({ const Value t16826 = S37_13313; ({ const Value t16827[] = {TX(721), TX(12)}; invoke(t16826, NM(920), SITE(10763), t16827, uint32_t(2)); }); }); Value k_13315 = ({ const Value t16828 = S37_13313; ({ const Value t16829[] = {TX(1121), TX(12)}; invoke(t16828, NM(920), SITE(10764), t16829, uint32_t(2)); }); }); Value m3_13316 = ({ const Value t16830 = S37_13313; ({ const Value t16831[] = {({ const Value t16832 = S37_13313; ({ const Value t16833[] = {TX(672), TX(886)}; invoke(t16832, NM(919), SITE(10765), t16833, uint32_t(2)); }); }), TX(12)}; invoke(t16830, NM(920), SITE(10766), t16831, uint32_t(2)); }); });
(void)({ const Value t16834 = m3_13316; const Value t16836 = get(t16834, NM(7), SITE(10767)); const double t16837 = (num(t16836) - 1.4); set(t16834, NM(7), Value(t16837), SITE(10768)); t16837; });
(void)(co_await Each{({ const Value t16838 = S37_13313; ({ const Value t16839[] = {({ const Value t16840 = a2_13314; ({ const Value t16841[] = {Value((num(get(S37_13313, NM(7), SITE(10769))) - 0.8)), get(S37_13313, NM(108), SITE(10770))}; invoke(t16840, NM(918), SITE(10771), t16841, uint32_t(2)); }); }), ({ const Value t16842 = k_13315; ({ const Value t16843[] = {add(get(S37_13313, NM(7), SITE(10772)), Value(0.7)), get(S37_13313, NM(108), SITE(10773))}; invoke(t16842, NM(918), SITE(10774), t16843, uint32_t(2)); }); }), ({ const Value t16844 = m3_13316; ({ const Value t16845[] = {Value((num(get(S37_13313, NM(7), SITE(10775))) - 2.0)), get(S37_13313, NM(108), SITE(10776))}; invoke(t16844, NM(918), SITE(10777), t16845, uint32_t(2)); }); })}; invoke(t16838, NM(270), SITE(10778), t16839, uint32_t(3)); }); })});
(void)({ const double t16846 = 1.0; set(a2_13314, NM(114), Value(t16846), SITE(10779)); t16846; });
Value b_13317 = ({ const Value t16847 = S37_13313; ({ const Value t16848[] = {TX(1122), get(a2_13314, NM(7), SITE(10780)), Value((num(get(S37_13313, NM(108), SITE(10781))) - 0.1)), made(SHAPE(232), {Value(3.0), Value(1.0)})}; invoke(t16847, NM(927), SITE(10782), t16848, uint32_t(4)); }); });
(void)({ const Value t16849 = S37_13313; ({ const Value t16850[] = {({ const Value t16851 = m3_13316; ({ const Value t16852[] = {TX(59), Value(14.0), made(SHAPE(104), {TX(59)})}; invoke(t16851, NM(922), SITE(10783), t16852, uint32_t(3)); }); })}; invoke(t16849, NM(317), SITE(10784), t16850, uint32_t(1)); }); });
(void)({ const Value t16853 = S37_13313; ({ const Value t16854[] = {({ const Value t16855 = a2_13314; ({ const Value t16856[] = {TX(919), Value(14.0)}; invoke(t16855, NM(922), SITE(10785), t16856, uint32_t(2)); }); })}; invoke(t16853, NM(317), SITE(10786), t16854, uint32_t(1)); }); });
{ double i_13318 = 0.0;
for (; (i_13318 < 5.0); (i_13318 = (i_13318 + 1.0))) {
{
(void)(co_await Each{({ const Value t16858 = k_13315; ({ const Value t16859[] = {({ Value t16862 = get(S37_13313, NM(7), SITE(10787)); add(t16862, ({ const Value t16860 = S37_13313; ({ const Value t16861[] = {Value(0.2), Value(2.2)}; invoke(t16860, NM(115), SITE(10788), t16861, uint32_t(2)); }); })); }), get(S37_13313, NM(108), SITE(10789)), made(SHAPE(191), {Value(true)})}; invoke(t16858, NM(918), SITE(10790), t16859, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16863 = k_13315; ({ const Value t16864[] = {TX(950), ({ const Value t16865 = S37_13313; ({ const Value t16866[] = {Value(1.2), Value(2.2)}; invoke(t16865, NM(115), SITE(10791), t16866, uint32_t(2)); }); })}; invoke(t16863, NM(922), SITE(10792), t16864, uint32_t(2)); }); })});
if (truthy(({ const Value t16867 = S37_13313; ({ const Value t16868[] = {Value(0.5)}; invoke(t16867, NM(221), SITE(10793), t16868, uint32_t(1)); }); }))) {
(void)({ const Value t16869 = S37_13313; ({ const Value t16870[] = {TX(958), Value((-18.0)), k_13315}; invoke(t16869, NM(902), SITE(10794), t16870, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t16871 = true; set(b_13317, NM(928), Value(t16871), SITE(10795)); t16871; });
(void)(co_await Each{({ const Value t16872 = S37_13313; ({ const Value t16873[] = {({ const Value t16874 = a2_13314; ({ const Value t16875[] = {Value(1.0)}; invoke(t16874, NM(924), SITE(10796), t16875, uint32_t(1)); }); }), ({ const Value t16876 = k_13315; ({ const Value t16877[] = {Value(1.0)}; invoke(t16876, NM(924), SITE(10797), t16877, uint32_t(1)); }); }), ({ const Value t16878 = m3_13316; ({ const Value t16879[] = {Value(1.0)}; invoke(t16878, NM(924), SITE(10798), t16879, uint32_t(1)); }); })}; invoke(t16872, NM(270), SITE(10799), t16873, uint32_t(3)); }); })});
co_return undefined;
}
Value w1121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33021
Value w1147(const Call& c) { (void)c;   const Value S37_13391 = c.fn->held_()[0];  Value i_13395 = c[0]; 
return ({ const Value t17501 = S37_13391; ({ const Value t17502[] = {TX(1135), null, made(SHAPE(185), {Value(({ double t17503 = (num(element(get(S37_13391, NM(322), SITE(11244)), 0.0)) - 1.0); (t17503 - (num(i_13395) * 0.8)); })), Value((num(get(S37_13391, NM(108), SITE(11245))) - 0.06)), Value((truthy(i_13395) ? 0.75 : 1.0))})}; invoke(t17501, NM(921), SITE(11246), t17502, uint32_t(3)); }); });
}
// function 33059
Value w1155(const Call& c) { (void)c;     Value a2_13415 = c[0]; 
return Value(({ const double t17706 = 0.0; set(a2_13415, NM(662), Value(t17706), SITE(11370)); t17706; }));
}
// function 33072
Value w1161(const Call& c) { (void)c;   const Value R3_13411 = c.fn->held_()[0];  Value a2_13423 = c[0]; Value i_13424 = c[1]; 
(void)({ const Value t17721 = (truthy(i_13424) ? Value((-num(get(get(R3_13411, NM(221), SITE(11389)), NM(77), SITE(11390))))) : get(get(R3_13411, NM(221), SITE(11391)), NM(77), SITE(11392))); set(a2_13423, NM(114), t17721, SITE(11393)); t17721; });
(void)({ const Value t17723 = ({ const Value t17722 = (truthy(i_13424) ? TX(470) : TX(1140)); set(a2_13423, NM(458), t17722, SITE(11394)); t17722; }); set(a2_13423, NM(113), t17723, SITE(11395)); t17723; });
return undefined;
}
// function 33804
static Sleeper g1237(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13579 = c[0]; 
Value l_13580 = ({ const Value t19092[] = {S37_13579, TX(672), Value(3.0)}; call(G.group2_1110, undefined, t19092, uint32_t(3)); }); Value f3_13581 = ({ const Value t19093 = S37_13579; ({ const Value t19094[] = {TX(51), get(S37_13579, NM(7), SITE(12372)), get(S37_13579, NM(108), SITE(12373))}; invoke(t19093, NM(927), SITE(12374), t19094, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19095 = S37_13579; ({ Arr* t19096 = array(1); spread(t19096, ({ const Value t19097 = l_13580; ({ const Value t19098[] = {Value(function(w1238, "", 2, {S37_13579}, 2))}; invoke(t19097, NM(16), SITE(12375), t19098, uint32_t(1)); }); })); const Value t19096r = invoke(t19095, NM(270), SITE(12376), t19096->a, uint32_t(t19096->n)); keep(t19096); t19096r; }); })});
(void)(co_await Each{({ const Value t19099 = S37_13579; ({ Arr* t19100 = array(1); spread(t19100, ({ const Value t19101 = l_13580; ({ const Value t19102[] = {Value(function(w1239, "", 1, {}, 2))}; invoke(t19101, NM(16), SITE(12377), t19102, uint32_t(1)); }); })); const Value t19100r = invoke(t19099, NM(270), SITE(12378), t19100->a, uint32_t(t19100->n)); keep(t19100); t19100r; }); })});
double t_13582 = 0.0;
(void)({ const Value t19103 = S37_13579; ({ const Value t19104[] = {TX(1130), Value((-12.0)), f3_13581}; invoke(t19103, NM(902), SITE(12379), t19104, uint32_t(3)); }); });
while ((t_13582 < 1.0)) {
{
(void)(t_13582 = ({ double t19105 = t_13582; (t19105 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t19107 = ({ double t19106 = (11.0 * t_13582); (t19106 * t_13582); }); set(f3_13581, NM(635), Value(t19107), SITE(12380)); t19107; });
(void)({ const Value t19108 = l_13580; ({ const Value t19109[] = {Value(function(w1240, "", 1, {}, 2))}; invoke(t19108, NM(21), SITE(12381), t19109, uint32_t(1)); }); });
}
}
(void)({ const bool t19110 = true; set(f3_13581, NM(928), Value(t19110), SITE(12382)); t19110; });
(void)(co_await Each{({ const Value t19111 = S37_13579; ({ const Value t19112[] = {({ const Value t19113 = element(l_13580, 0.0); ({ const Value t19114[] = {TX(926), Value(2.0)}; invoke(t19113, NM(922), SITE(12383), t19114, uint32_t(2)); }); }), ({ const Value t19115 = element(l_13580, 1.0); ({ const Value t19116[] = {TX(792), Value(2.0)}; invoke(t19115, NM(922), SITE(12384), t19116, uint32_t(2)); }); }), ({ const Value t19117 = element(l_13580, 2.0); ({ const Value t19118[] = {TX(731), Value(2.0)}; invoke(t19117, NM(922), SITE(12385), t19118, uint32_t(2)); }); })}; invoke(t19111, NM(270), SITE(12386), t19112, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19119 = S37_13579; ({ Arr* t19120 = array(1); spread(t19120, ({ const Value t19121 = l_13580; ({ const Value t19122[] = {Value(function(w1241, "", 1, {}, 2))}; invoke(t19121, NM(16), SITE(12387), t19122, uint32_t(1)); }); })); const Value t19120r = invoke(t19119, NM(270), SITE(12388), t19120->a, uint32_t(t19120->n)); keep(t19120); t19120r; }); })});
co_return undefined;
}
Value w1237(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1237(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34052
Value w1260(const Call& c) { (void)c;   const Value S37_13649 = c.fn->held_()[0];  Value __13652 = c[0]; Value i_13653 = c[1]; 
Value a2_13654 = ({ const Value t19490 = S37_13649; ({ const Value t19491[] = {({ const Value t19492 = S37_13649; ({ const Value t19493[] = {TX(886), TX(671), TX(721), TX(886), TX(718)}; invoke(t19492, NM(919), SITE(12596), t19493, uint32_t(5)); }); }), TX(12)}; invoke(t19490, NM(920), SITE(12597), t19491, uint32_t(2)); }); });
(void)({ const Value t19494 = a2_13654; const Value t19496 = get(t19494, NM(7), SITE(12598)); const double t19497 = (num(t19496) - num(i_13653)); set(t19494, NM(7), Value(t19497), SITE(12599)); t19497; });
return a2_13654;
}
// function 34760
Value w1339(const Call& c) { (void)c;   const Value l_13901 = c.fn->held_()[0]; const Value S37_13900 = c.fn->held_()[1];  Value a2_13902 = c[0]; Value i_13903 = c[1]; 
return ({ const Value t21028 = Value(function(w1340, "", 0, {a2_13902, i_13903, l_13901, S37_13900}, 0)); call(t21028, undefined, nullptr, uint32_t(0)); });
}
// function 34918
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13966 = c[0]; 
Value a2_13967 = ({ const Value t21473 = S37_13966; ({ const Value t21474[] = {({ const Value t21475 = S37_13966; ({ const Value t21476[] = {TX(672), TX(912)}; invoke(t21475, NM(919), SITE(13862), t21476, uint32_t(2)); }); }), TX(12)}; invoke(t21473, NM(920), SITE(13863), t21474, uint32_t(2)); }); });
(void)({ const Value t21477 = ({ 0.0; undefined; }); set(a2_13967, NM(57), t21477, SITE(13864)); t21477; });
(void)(co_await Each{({ const Value t21478 = a2_13967; ({ const Value t21479[] = {get(G.WC_1083, NM(861), SITE(13865)), Value(24.2), G.slow2_1119}; invoke(t21478, NM(918), SITE(13866), t21479, uint32_t(3)); }); })});
(void)({ const bool t21480 = true; set(a2_13967, NM(952), Value(t21480), SITE(13867)); t21480; });
(void)(co_await Each{({ const Value t21481 = S37_13966; ({ const Value t21482[] = {Value(8.0)}; invoke(t21481, NM(856), SITE(13868), t21482, uint32_t(1)); }); })});
(void)({ const Value t21483 = S37_13966; ({ const Value t21484[] = {TX(1053), Value((-20.0)), f1328(S37_13966)}; invoke(t21483, NM(902), SITE(13869), t21484, uint32_t(3)); }); });
Value b_13968 = ({ const Value t21485 = S37_13966; ({ const Value t21486[] = {TX(886), TX(12)}; invoke(t21485, NM(920), SITE(13870), t21486, uint32_t(2)); }); }); Value c2_13969 = ({ const Value t21487 = S37_13966; ({ const Value t21488[] = {TX(679), TX(9)}; invoke(t21487, NM(920), SITE(13871), t21488, uint32_t(2)); }); });
(void)({ const Value t21489 = ({ 0.0; undefined; }); set(b_13968, NM(57), t21489, SITE(13872)); t21489; });
(void)({ const Value t21490 = TX(151); set(c2_13969, NM(57), t21490, SITE(13873)); t21490; });
(void)(co_await Each{({ const Value t21491 = b_13968; ({ const Value t21492[] = {Value((num(get(G.WC_1083, NM(861), SITE(13874))) - 1.0)), Value(24.2), G.slow2_1119}; invoke(t21491, NM(918), SITE(13875), t21492, uint32_t(3)); }); })});
(void)({ const double t21493 = 1.0; set(b_13968, NM(114), Value(t21493), SITE(13876)); t21493; });
(void)(co_await Each{({ const Value t21494 = b_13968; ({ const Value t21495[] = {TX(762), Value(2.0)}; invoke(t21494, NM(922), SITE(13877), t21495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21496 = b_13968; ({ const Value t21497[] = {TX(792), Value(2.0)}; invoke(t21496, NM(922), SITE(13878), t21497, uint32_t(2)); }); })});
(void)({ const Value t21498 = S37_13966; ({ const Value t21499[] = {TX(1067), Value((-24.0)), b_13968}; invoke(t21498, NM(902), SITE(13879), t21499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21500 = c2_13969; ({ const Value t21501[] = {add(get(G.WC_1083, NM(861), SITE(13880)), Value(1.1)), Value(24.2), G.slow2_1119}; invoke(t21500, NM(918), SITE(13881), t21501, uint32_t(3)); }); })});
(void)({ const double t21502 = (-1.0); set(c2_13969, NM(114), Value(t21502), SITE(13882)); t21502; });
(void)(co_await Each{({ const Value t21503 = c2_13969; ({ const Value t21504[] = {TX(180), Value(5.0)}; invoke(t21503, NM(922), SITE(13883), t21504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21505 = c2_13969; ({ const Value t21506[] = {TX(762), Value(1.6)}; invoke(t21505, NM(922), SITE(13884), t21506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21507 = c2_13969; ({ const Value t21508[] = {TX(765), Value(1.4)}; invoke(t21507, NM(922), SITE(13885), t21508, uint32_t(2)); }); })});
(void)({ const Value t21509 = S37_13966; ({ const Value t21510[] = {TX(1130), Value((-20.0)), c2_13969}; invoke(t21509, NM(902), SITE(13886), t21510, uint32_t(3)); }); });
(void)({ const bool t21511 = false; set(a2_13967, NM(952), Value(t21511), SITE(13887)); t21511; });
(void)({ const double t21512 = 24.2; set(a2_13967, NM(108), Value(t21512), SITE(13888)); t21512; });
(void)({ const Value t21513 = get(G.WC_1083, NM(861), SITE(13889)); set(a2_13967, NM(7), t21513, SITE(13890)); t21513; });
(void)(co_await Each{({ const Value t21514 = S37_13966; ({ const Value t21515[] = {({ const Value t21516 = a2_13967; ({ const Value t21517[] = {TX(790), Value(2.0)}; invoke(t21516, NM(922), SITE(13891), t21517, uint32_t(2)); }); }), ({ const Value t21518 = b_13968; ({ const Value t21519[] = {TX(974), Value(2.0)}; invoke(t21518, NM(922), SITE(13892), t21519, uint32_t(2)); }); }), ({ const Value t21520 = c2_13969; ({ const Value t21521[] = {TX(908), Value(2.0)}; invoke(t21520, NM(922), SITE(13893), t21521, uint32_t(2)); }); })}; invoke(t21514, NM(270), SITE(13894), t21515, uint32_t(3)); }); })});
(void)({ const Value t21522 = S37_13966; ({ const Value t21523[] = {TX(1034), Value((-20.0)), b_13968}; invoke(t21522, NM(902), SITE(13895), t21523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21524 = S37_13966; ({ const Value t21525[] = {({ const Value t21526 = a2_13967; ({ const Value t21527[] = {Value((-1.0)), G.slow2_1119}; invoke(t21526, NM(924), SITE(13896), t21527, uint32_t(2)); }); }), ({ const Value t21528 = b_13968; ({ const Value t21529[] = {Value((-1.0)), G.slow2_1119}; invoke(t21528, NM(924), SITE(13897), t21529, uint32_t(2)); }); }), ({ const Value t21530 = c2_13969; ({ const Value t21531[] = {Value(1.0), G.slow2_1119}; invoke(t21530, NM(924), SITE(13898), t21531, uint32_t(2)); }); })}; invoke(t21524, NM(270), SITE(13899), t21525, uint32_t(3)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36536
static Sleeper g1425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14156 = c.fn->held_()[0]; const Value i_14164 = c.fn->held_()[1]; const Value a2_14163 = c.fn->held_()[2]; const Value p_14162 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22695 = S37_14156; ({ const Value t22696[] = {Value((num(i_14164) * 0.3))}; invoke(t22695, NM(856), SITE(14662), t22696, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22697 = a2_14163; ({ const Value t22698[] = {p_14162, Value((4.2 - (num(i_14164) * 0.3))), made(SHAPE(183), {Value(1.0)})}; invoke(t22697, NM(922), SITE(14663), t22698, uint32_t(3)); }); })});
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ahead 36902
Value w1478(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14348 = c[0]; Value a2_14349 = c[1]; Value X_14350 = c[2]; Value Z6_14351 = c[3]; Value step4_14352 = c[4]; Value t23315 = c[5]; if (t23315.undef()) t23315 = Value(object()); const Value t23316 = t23315; needObject(t23316); Value t23317 = get(t23316, NM(344), SITE(15093)); if (t23317.undef()) t23317 = Value(1.0); Value thin2_14353 = t23317; Value t23318 = get(t23316, NM(861), SITE(15094)); if (t23318.undef()) t23318 = Value(false); Value door4_14354 = t23318; Value t23319 = get(t23316, NM(982), SITE(15095)); if (t23319.undef()) t23319 = Value(false); Value ghost2_14355 = t23319; 
double dx_14356 = (num(X_14350) - num(get(a2_14349, NM(7), SITE(15096)))); double dz_14357 = (num(Z6_14351) - num(get(a2_14349, NM(108), SITE(15097)))); Value D9_14358 = ({ const Value t23321 = ({ const Value t23320[] = {Value(dx_14356), Value(dz_14357)}; call(G.hypot4_1145, undefined, t23320, uint32_t(2)); }); truthy(t23321) ? t23321 : Value(0.000001); }); double ux_14359 = (dx_14356 / num(D9_14358)); double uz_14360 = (dz_14357 / num(D9_14358)); const Value t23323 = listOf(({ const Value t23322 = f1462(a2_14349); truthy(t23322) ? t23322 : listed({Value(0.2), Value(0.15)}); })); Value w_14361 = element(t23323, 0.0); Value d_14362 = element(t23323, 1.0); Value near13_14363 = Value(array()); bool rest5_14364 = equal(({ Value t23325; t23325 = ({ const Value t23326 = get(L3_14348, NM(929), SITE(15098)); if (t23326.none()) goto L23324; get(t23326, NM(56), SITE(15099)); }); L23324: t23325; }), TX(41));
if (!truthy(ghost2_14355)) {
for (Walk t23327(f1474(L3_14348)); t23327.next();) { Value b_14374 = t23327.now();
{
Value o_14375 = get(b_14374, NM(95), SITE(15100));
if (truthy(({ const bool t23331 = equal(o_14375, a2_14349); t23331 ? Value(t23331) : ({ const Value t23330 = ({ const Value t23329 = get(o_14375, NM(957), SITE(15101)); !truthy(t23329) ? t23329 : Value(({ Value t23328 = get(o_14375, NM(957), SITE(15102)); equal(t23328, get(a2_14349, NM(957), SITE(15103))); })); }); !truthy(t23330) ? t23330 : Value(!truthy(get(a2_14349, NM(923), SITE(15104)))); }); }))) {
continue;
}
Value mine5_14376 = ({ const Value t23332[] = {a2_14349, o_14375}; call(G.own3_1154, undefined, t23332, uint32_t(2)); });
if (truthy(({ const Value t23343 = ({ const Value t23340 = ({ const Value t23338 = ({ const Value t23336 = ({ const Value t23333 = mine5_14376; !truthy(t23333) ? t23333 : get(o_14375, NM(936), SITE(15105)); }); !truthy(t23336) ? t23336 : ({ const Value t23334 = G.WHEELS2_1150; ({ const Value t23335[] = {get(o_14375, NM(936), SITE(15106))}; invoke(t23334, NM(57), SITE(15107), t23335, uint32_t(1)); }); }); }); truthy(t23338) ? t23338 : Value((({ Value t23337 = get(o_14375, NM(7), SITE(15108)); (num(t23337) - num(get(a2_14349, NM(7), SITE(15109)))); }) > 3.0)); }); truthy(t23340) ? t23340 : Value((({ Value t23339 = get(a2_14349, NM(7), SITE(15110)); (num(t23339) - num(get(o_14375, NM(7), SITE(15111)))); }) > 3.0)); }); truthy(t23343) ? t23343 : Value(less(({ const Value t23341[] = {Value(({ Value t23342 = get(o_14375, NM(108), SITE(15112)); (num(t23342) - num(get(a2_14349, NM(108), SITE(15113)))); }))}; call(G.abs6_1142, undefined, t23341, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W8_14377 = (num(({ Value t23344 = add(w_14361, get(b_14374, NM(4), SITE(15114))); add(t23344, Value((truthy(mine5_14376) ? 0.02 : G.AIR4_1153))); })) * num(thin2_14353)); double G16_14378 = (num(({ Value t23345 = add(d_14362, get(b_14374, NM(217), SITE(15115))); add(t23345, Value((truthy(mine5_14376) ? 0.03 : G.AIR4_1153))); })) * num(thin2_14353));
if (truthy(({ const Value t23346 = mine5_14376; !truthy(t23346) ? t23346 : Value(!truthy(get(o_14375, NM(936), SITE(15116)))); }))) {
{
(void)(W8_14377 = (W8_14377 * 0.86));
(void)(G16_14378 = (G16_14378 * 0.86));
}
}
Value goal_14379 = ({ const Value t23347[] = {X_14350, Z6_14351, b_14374, get(o_14375, NM(7), SITE(15117)), get(o_14375, NM(108), SITE(15118)), Value(W8_14377), Value(G16_14378)}; call(G.deep_1155, undefined, t23347, uint32_t(7)); });
if (less(goal_14379, Value(1.05), 0)) {
{
double k_14382 = std::sqrt((num(goal_14379) / 1.08));
if ((k_14382 < 0.25)) {
continue;
}
(void)(W8_14377 = (W8_14377 * k_14382));
(void)(G16_14378 = (G16_14378 * k_14382));
}
}
Value now4_14380 = ({ const Value t23348[] = {get(a2_14349, NM(7), SITE(15119)), get(a2_14349, NM(108), SITE(15120)), b_14374, get(o_14375, NM(7), SITE(15121)), get(o_14375, NM(108), SITE(15122)), Value(W8_14377), Value(G16_14378)}; call(G.deep_1155, undefined, t23348, uint32_t(7)); });
Value v2_14381 = (truthy(({ const bool t23350 = ({ Value t23349 = get(o_14375, NM(111), SITE(15124)); equal(t23349, ({ 0.0; undefined; })); }); t23350 ? Value(t23350) : get(o_14375, NM(936), SITE(15125)); })) ? null : get(o_14375, NM(983), SITE(15123)));
(void)({ const Value t23351 = near13_14363; ({ const Value t23352[] = {listed({get(o_14375, NM(7), SITE(15126)), get(o_14375, NM(108), SITE(15127)), Value(W8_14377), Value(G16_14378), now4_14380, v2_14381})}; invoke(t23351, NM(2), SITE(15128), t23352, uint32_t(1)); }); });
}
}
}
for (Walk t23353(({ const Value t23354 = L3_14348; invoke(t23354, NM(980), SITE(15129), nullptr, uint32_t(0)); })); t23353.next();) { Value s2_14383 = t23353.now();
{
if ((({ Value t23357 = ({ const Value t23355[] = {Value(({ Value t23356 = get(s2_14383, NM(7), SITE(15130)); (num(t23356) - num(get(a2_14349, NM(7), SITE(15131)))); }))}; call(G.abs6_1142, undefined, t23355, uint32_t(1)); }); less(t23357, add(Value(3.0), get(s2_14383, NM(4), SITE(15132))), 1); }) || ({ Value t23360 = ({ const Value t23358[] = {Value(({ Value t23359 = get(s2_14383, NM(108), SITE(15133)); (num(t23359) - num(get(a2_14349, NM(108), SITE(15134)))); }))}; call(G.abs6_1142, undefined, t23358, uint32_t(1)); }); less(t23360, add(Value(2.5), get(s2_14383, NM(217), SITE(15135))), 1); }))) {
continue;
}
Value W8_14384 = ({ Value t23361 = get(s2_14383, NM(4), SITE(15136)); add(t23361, Value(((num(w_14361) * 0.85) * num(thin2_14353)))); }); Value G16_14385 = ({ Value t23362 = get(s2_14383, NM(217), SITE(15137)); add(t23362, Value(((num(d_14362) * 0.85) * num(thin2_14353)))); });
if (truthy(({ const bool t23363 = equal(get(s2_14383, NM(64), SITE(15138)), TX(660)); t23363 ? Value(t23363) : door4_14354; }))) {
{
if (truthy(door4_14354)) {
continue;
}
}
}
if ((less(({ const Value t23364[] = {Value((num(X_14350) - num(get(s2_14383, NM(7), SITE(15139)))))}; call(G.abs6_1142, undefined, t23364, uint32_t(1)); }), W8_14384, 0) && less(({ const Value t23365[] = {Value((num(Z6_14351) - num(get(s2_14383, NM(108), SITE(15140)))))}; call(G.abs6_1142, undefined, t23365, uint32_t(1)); }), G16_14385, 0))) {
{
if (!equal(get(s2_14383, NM(64), SITE(15141)), TX(660))) {
continue;
}
}
}
(void)({ const Value t23366 = near13_14363; ({ const Value t23367[] = {listed({get(s2_14383, NM(7), SITE(15142)), get(s2_14383, NM(108), SITE(15143)), W8_14384, G16_14385, Value(0.0), null, Value(((less(({ const Value t23368[] = {Value(({ Value t23369 = get(a2_14349, NM(7), SITE(15144)); (num(t23369) - num(get(s2_14383, NM(7), SITE(15145)))); }))}; call(G.abs6_1142, undefined, t23368, uint32_t(1)); }), W8_14384, 0) && less(({ const Value t23370[] = {Value(({ Value t23371 = get(a2_14349, NM(108), SITE(15146)); (num(t23371) - num(get(s2_14383, NM(108), SITE(15147)))); }))}; call(G.abs6_1142, undefined, t23370, uint32_t(1)); }), G16_14385, 0)) ? 2.0 : 1.0))})}; invoke(t23366, NM(2), SITE(15148), t23367, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_14363, SITE(15149)))) {
{
(void)({ const double t23372 = 0.0; set(a2_14349, NM(84), Value(t23372), SITE(15150)); t23372; });
return listed({Value(ux_14359), Value(uz_14360), Value(0.0)});
}
}

Value v_14366 = ({ const Value t23373 = get(step4_14352, NM(167), SITE(15151)); truthy(t23373) ? t23373 : Value(1.2); }); double lo_14367 = (rest5_14364 ? 9.6 : 9.7); Value hi_14368 = ({ const Value t23374[] = {Value((rest5_14364 ? 28.0 : 24.32)), get(a2_14349, NM(108), SITE(15152)), Z6_14351}; call(G.max7_1144, undefined, t23374, uint32_t(3)); }); Value last4_14369 = ({ const Value t23375 = get(a2_14349, NM(84), SITE(15153)); truthy(t23375) ? t23375 : Value(0.0); }); Value order3_14370 = (truthy(last4_14369) ? ({ Arr* t23376 = array(3); t23376->push(Value(0.0)); spread(t23376, ({ const Value t23377 = G.TRY_1158; ({ const Value t23378[] = {Value(function(w1480, "", 1, {last4_14369}, 2))}; invoke(t23377, NM(52), SITE(15154), t23378, uint32_t(1)); }); })); spread(t23376, ({ const Value t23379 = G.TRY_1158; ({ const Value t23380[] = {Value(function(w1481, "", 1, {last4_14369}, 2))}; invoke(t23379, NM(52), SITE(15155), t23380, uint32_t(1)); }); })); Value{t23376}; }) : G.TRY_1158);
Value R3_14372 = ({ const bool t23384 = (!rest5_14364 && !truthy(door4_14354)); !t23384 ? Value(t23384) : ({ Value t23382; t23382 = ({ const Value t23383 = get(L3_14348, NM(929), SITE(15156)); if (t23383.none()) goto L23381; get(t23383, NM(419), SITE(15157)); }); L23381: t23382; }); });
for (Walk t23385(order3_14370); t23385.next();) { Value q2_14401 = t23385.now();
{
Value c2_14402 = ({ const Value t23386[] = {q2_14401}; call(G.cos7_1147, undefined, t23386, uint32_t(1)); }); double s2_14403 = (-num(({ const Value t23387[] = {q2_14401}; call(G.sin7_1146, undefined, t23387, uint32_t(1)); }))); double vx_14404 = ((ux_14359 * num(c2_14402)) - (uz_14360 * s2_14403)); double vz_14405 = ((ux_14359 * s2_14403) + (uz_14360 * num(c2_14402)));
bool ok2_14406 = true;
for (Walk t23388(G.FAR4_1159); t23388.next();) { Value f3_14407 = t23388.now();
{
Value r_14408 = ({ const Value t23389[] = {f3_14407, D9_14358}; call(G.min7_1143, undefined, t23389, uint32_t(2)); });
if (truthy(({ const Value t23390 = q2_14401; !truthy(t23390) ? t23390 : Value(less(f3_14407, Value(0.8), 1)); }))) {
break;
}
Value px3_14409 = ({ Value t23391 = get(a2_14349, NM(7), SITE(15158)); add(t23391, Value((vx_14404 * num(r_14408)))); }); Value pz_14410 = ({ Value t23392 = get(a2_14349, NM(108), SITE(15159)); add(t23392, Value((vz_14405 * num(r_14408)))); });
if (truthy(({ const Value t23395 = ({ const Value t23394 = f1483(px3_14409, pz_14410, R3_14372, L3_14348); !truthy(t23394) ? t23394 : Value(!truthy(({ Value t23393 = get(a2_14349, NM(7), SITE(15160)); f1483(t23393, get(a2_14349, NM(108), SITE(15161)), R3_14372, L3_14348); }))); }); !truthy(t23395) ? t23395 : Value(!truthy(f1483(X_14350, Z6_14351, R3_14372, L3_14348))); }))) {
{
(void)(ok2_14406 = false);
break;
}
}
if ((((less(pz_14410, Value(lo_14367), 0) && less(pz_14410, get(a2_14349, NM(108), SITE(15162)), 0)) || (less(pz_14410, hi_14368, 1) && less(pz_14410, get(a2_14349, NM(108), SITE(15163)), 1))) || !f1479(px3_14409, pz_14410, (num(r_14408) / num(v_14366)), near13_14363, a2_14349))) {
{
(void)(ok2_14406 = false);
break;
}
}
if (truthy(({ const Value t23399 = ({ const Value t23398 = ({ const bool t23396 = !truthy(q2_14401); !t23396 ? Value(t23396) : f1482(px3_14409, pz_14410, L3_14348, w_14361, d_14362); }); !truthy(t23398) ? t23398 : Value(!truthy(({ Value t23397 = get(a2_14349, NM(7), SITE(15164)); f1482(t23397, get(a2_14349, NM(108), SITE(15165)), L3_14348, w_14361, d_14362); }))); }); !truthy(t23399) ? t23399 : Value(!truthy(f1482(X_14350, Z6_14351, L3_14348, w_14361, d_14362))); }))) {
{
(void)(ok2_14406 = false);
break;
}
}
if (truthy(({ const Value t23409 = q2_14401; !truthy(t23409) ? t23409 : ({ const Value t23408 = ({ const Value t23404 = ({ const Value t23400 = L3_14348; ({ const Value t23401[] = {px3_14409, pz_14410, get(a2_14349, NM(7), SITE(15166)), get(a2_14349, NM(108), SITE(15167))}; invoke(t23400, NM(941), SITE(15168), t23401, uint32_t(4)); }); }); truthy(t23404) ? t23404 : ({ const Value t23402 = L3_14348; ({ const Value t23403[] = {px3_14409, pz_14410}; invoke(t23402, NM(981), SITE(15169), t23403, uint32_t(2)); }); }); }); truthy(t23408) ? t23408 : ({ const Value t23407 = ({ const Value t23405[] = {L3_14348, px3_14409, pz_14410}; call(G.ours_1157, undefined, t23405, uint32_t(3)); }); !truthy(t23407) ? t23407 : Value(!truthy(({ const Value t23406[] = {L3_14348, get(a2_14349, NM(7), SITE(15170)), get(a2_14349, NM(108), SITE(15171))}; call(G.ours_1157, undefined, t23406, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_14406 = false);
break;
}
}
if (equal(r_14408, D9_14358)) {
break;
}
}
}
if (ok2_14406) {
{
(void)({ const Value t23413 = (truthy(q2_14401) ? Value(Jsign(num(q2_14401))) : (truthy(({ const Value t23412 = last4_14369; !truthy(t23412) ? t23412 : ({ const Value t23410 = near13_14363; ({ const Value t23411[] = {Value(function(w1484, "", 1, {a2_14349}, 2))}; invoke(t23410, NM(55), SITE(15172), t23411, uint32_t(1)); }); }); })) ? last4_14369 : Value(0.0))); set(a2_14349, NM(84), t23413, SITE(15173)); t23413; });
return listed({Value(vx_14404), Value(vz_14405), q2_14401});
}
}
}
}
return null;
}
// pic2 41198
Value f1549(Value q3_15001, double w_14971, double h4_14972) { 
Value c3_15002 = ({ const Value t24804 = global(NM(5), SITE(16240)); ({ const Value t24805[] = {TX(18)}; invoke(t24804, NM(39), SITE(16241), t24805, uint32_t(1)); }); });
(void)({ const double t24806 = w_14971; set(c3_15002, NM(27), Value(t24806), SITE(16242)); t24806; });
(void)({ const double t24807 = h4_14972; set(c3_15002, NM(40), Value(t24807), SITE(16243)); t24807; });
(void)({ const Value t24810 = ({ const Value t24808 = c3_15002; ({ const Value t24809[] = {TX(19)}; invoke(t24808, NM(41), SITE(16244), t24809, uint32_t(1)); }); }); ({ const Value t24811[] = {q3_15001, Value(0.0), Value(0.0)}; invoke(t24810, NM(630), SITE(16245), t24811, uint32_t(3)); }); });
return c3_15002;
}
// f3 44366
Value f1594(Value x_15366, Value y_15367, double c2_15363, double d_15364) { 
return listed({Value(({ double t25563 = (num(x_15366) * c2_15363); (t25563 - (num(y_15367) * d_15364)); })), Value(({ double t25564 = (num(x_15366) * d_15364); (t25564 + (num(y_15367) * c2_15363)); }))});
}
// limb3 44586
Value f1608(Value s2_15468) { Globals& G = *now_; 
Value P14_15469 = ({ const Value t25718 = ({ const Value t25716 = s2_15468; ({ const Value t25717[] = {TX(197)}; invoke(t25716, NM(20), SITE(16835), t25717, uint32_t(1)); }); }); ({ const Value t25719[] = {G.num3_1293}; invoke(t25718, NM(16), SITE(16836), t25719, uint32_t(1)); }); }); Value n3_15470 = lengthOf(P14_15469, SITE(16837)); Value q2_15471 = Value(array()); Value p_15473 = construct(global(NM(369), SITE(16838)), nullptr, uint32_t(0));
{ double i_15478 = 0.0;
for (; ({ double t25721 = i_15478; (t25721 < (num(n3_15470) - 1.0)); }); (i_15478 = (i_15478 + 1.0))) {
{ double k_15479 = 0.0;
for (; (k_15479 < 8.0); (k_15479 = (k_15479 + 1.0))) {
{
double t_15480 = (k_15479 / 8.0); Value a2_15481 = f1609((i_15478 - 1.0), P14_15469, n3_15470); Value b_15482 = f1609(i_15478, P14_15469, n3_15470); Value c2_15483 = f1609((i_15478 + 1.0), P14_15469, n3_15470); Value d_15484 = f1609((i_15478 + 2.0), P14_15469, n3_15470);
(void)({ const Value t25723 = q2_15471; ({ const Value t25724[] = {({ const Value t25725 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25726[] = {Value(function(w1610, "", 1, {b_15482, c2_15483, a2_15481, Value(t_15480), d_15484}, 2))}; invoke(t25725, NM(16), SITE(16839), t25726, uint32_t(1)); }); })}; invoke(t25723, NM(2), SITE(16840), t25724, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t25727 = q2_15471; ({ const Value t25728[] = {element(P14_15469, (num(n3_15470) - 1.0))}; invoke(t25727, NM(2), SITE(16841), t25728, uint32_t(1)); }); });
double e_15475 = (num(lengthOf(q2_15471, SITE(16842))) - 1.0); double H6_15476 = (M_PI / 2.0);
(void)({ const Value t25729 = q2_15471; ({ const Value t25730[] = {Value(function(w1612, "", 2, {p_15473, Value(H6_15476), q2_15471}, 2))}; invoke(t25729, NM(21), SITE(16843), t25730, uint32_t(1)); }); });
(void)({ const Value t25731 = p_15473; ({ const Value t25732[] = {element(element(q2_15471, e_15475), 0.0), element(element(q2_15471, e_15475), 1.0), element(element(q2_15471, e_15475), 2.0), Value((f1611(Value(e_15475), q2_15471) + H6_15476)), Value((f1611(Value(e_15475), q2_15471) - H6_15476)), Value(true)}; invoke(t25731, NM(175), SITE(16844), t25732, uint32_t(6)); }); });
{ double i_15493 = e_15475;
for (; (i_15493 >= 0.0); (i_15493 = (i_15493 - 1.0))) {
{
const Value t25734 = listOf(element(q2_15471, i_15493)); Value x_15494 = element(t25734, 0.0); Value y_15495 = element(t25734, 1.0); Value r_15496 = element(t25734, 2.0);
(void)({ const Value t25735 = p_15473; ({ const Value t25736[] = {add(x_15494, Value((num(r_15496) * std::cos((f1611(Value(i_15493), q2_15471) - H6_15476))))), add(y_15495, Value((num(r_15496) * std::sin((f1611(Value(i_15493), q2_15471) - H6_15476)))))}; invoke(t25735, NM(165), SITE(16845), t25736, uint32_t(2)); }); });
}
} }
(void)({ const Value t25737 = p_15473; ({ const Value t25738[] = {element(element(q2_15471, 0.0), 0.0), element(element(q2_15471, 0.0), 1.0), element(element(q2_15471, 0.0), 2.0), Value((f1611(Value(0.0), q2_15471) - H6_15476)), Value((f1611(Value(0.0), q2_15471) + H6_15476)), Value(true)}; invoke(t25737, NM(175), SITE(16846), t25738, uint32_t(6)); }); });
(void)({ const Value t25739 = p_15473; invoke(t25739, NM(164), SITE(16847), nullptr, uint32_t(0)); });
return p_15473;
}
// function 45845
Value w1688(const Call& c) { Globals& G = *now_; (void)c;   const Value o_15562 = c.fn->held_()[0]; const Value ctx_15557 = c.fn->held_()[1]; const Value base10_15585 = c.fn->held_()[2]; const double fin_15571 = num(c.fn->held_()[3]);  Value w_15920 = c[0]; Value n3_15921 = c[1]; 
if (truthy(({ const bool t27464 = (less(n3_15921, Value(0.0), 1) && equal(n3_15921, get(o_15562, NM(1122), SITE(18219)))); t27464 ? Value(t27464) : ({ Value t27461; t27461 = ({ const Value t27462 = get(o_15562, NM(854), SITE(18220)); if (t27462.none()) goto L27460; ({ const Value t27463[] = {n3_15921}; invoke(t27462, NM(277), SITE(18221), t27463, uint32_t(1)); }); }); L27460: t27461; }); }))) {
return undefined;
}
double R3_15922 = (num(get(w_15920, NM(126), SITE(18222))) * 100.0); Value g_15923 = ({ const Value t27465 = ctx_15557; ({ const Value t27466[] = {Value(0.0), Value((2.0 * R3_15922)), Value(0.0), Value((R3_15922 * 0.55))}; invoke(t27465, NM(265), SITE(18223), t27466, uint32_t(4)); }); });
(void)({ const Value t27467 = g_15923; ({ const Value t27468[] = {Value(0.0), TX(1587)}; invoke(t27467, NM(43), SITE(18224), t27468, uint32_t(2)); }); });
(void)({ const Value t27469 = g_15923; ({ const Value t27470[] = {Value(0.3), TX(1588)}; invoke(t27469, NM(43), SITE(18225), t27470, uint32_t(2)); }); });
(void)({ const Value t27471 = g_15923; ({ const Value t27472[] = {Value(0.6), TX(1589)}; invoke(t27471, NM(43), SITE(18226), t27472, uint32_t(2)); }); });
(void)({ const Value t27473 = g_15923; ({ const Value t27474[] = {Value(1.0), TX(1590)}; invoke(t27473, NM(43), SITE(18227), t27474, uint32_t(2)); }); });
(void)({ const Value t27475 = ctx_15557; invoke(t27475, NM(159), SITE(18228), nullptr, uint32_t(0)); });
(void)({ const Value t27476 = ctx_15557; ({ const Value t27477[] = {Value((num(get(w_15920, NM(7), SITE(18229))) * 100.0)), Value(R3_15922), Value(R3_15922), Value(0.0), Value(G.TAU22_1284)}; invoke(t27476, NM(175), SITE(18230), t27477, uint32_t(5)); }); });
(void)({ const double t27478 = (num(base10_15585) * fin_15571); set(ctx_15557, NM(45), Value(t27478), SITE(18231)); t27478; });
(void)({ const Value t27479 = g_15923; set(ctx_15557, NM(25), t27479, SITE(18232)); t27479; });
(void)({ const double t27481 = ({ double t27480 = (num(base10_15585) * fin_15571); (t27480 * (truthy(get(o_15562, NM(1034), SITE(18233))) ? 0.5 : 1.0)); }); set(ctx_15557, NM(45), Value(t27481), SITE(18234)); t27481; });
(void)({ const Value t27482 = ctx_15557; invoke(t27482, NM(161), SITE(18235), nullptr, uint32_t(0)); });
return undefined;
}
// one8 48336
Value f1735(Value q2_16755, Value n3_16756, Value z_16722, Value f3_16615, Value dz_16616, Value r_16717, double id_16741, double seed2_16742, Value stay_16629, Value X_16739, double m3_16723, Value carX_16622, double at14_16736, double dr_16727, Value s2_16617, double come_16740, Value yh_16614, Value box10_16611, double soon2_16634, Value right_16612, Value here3_16620, double clear2_16627, Value L3_16610, Value H6_16623, Value K_16608, Value cx_16625, Value rain2_16628, Box* SPOT2_16643, Box* drawn2_16638, Value time_16619, Value c2_16609) { 
Value Z6_16757 = add(z_16722, element(q2_16755, 2.0)); double M7_16758 = (num(f3_16615) / num(add(Z6_16757, dz_16616)));
(void)({ Value t28844 = element(q2_16755, 0.0); double t28845 = (id_16741 + (num(add(n3_16756, Value(1.0))) * 100000000.0)); double t28846 = (seed2_16742 + (17.0 * num(add(n3_16756, Value(1.0))))); Value t28847 = (truthy(stay_16629) ? add(X_16739, Value((num(element(q2_16755, 1.0)) * m3_16723))) : add(carX_16622, Value((((num(add(Value(at14_16736), element(q2_16755, 1.0))) - dr_16727) - num(s2_16617)) * M7_16758)))); Value t28848 = element(q2_16755, 3.0); Value t28849 = element(q2_16755, 4.0); Value t28850 = element(q2_16755, 5.0); f1732(r_16717, t28844, t28845, t28846, Z6_16757, M7_16758, t28847, t28848, t28849, t28850, come_16740, Value(({ Value t28843 = element(q2_16755, 6.0); (num(t28843) * num(get(r_16717, NM(1197), SITE(18837)))); })), undefined, undefined, undefined, f3_16615, yh_16614, dz_16616, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, stay_16629, rain2_16628, carX_16622, SPOT2_16643, drawn2_16638, time_16619, c2_16609); });
return undefined;
}
// top2 48434
double f1744(Value X_16897, double G16_16880, double zz_16878, Value H6_16859, Value z_16862, Value eye4_16881, Value land_16875) { Globals& G = *now_; 
double u_16898 = (num(X_16897) / G16_16880); double i_16899 = std::floor(u_16898); double t_16900 = (u_16898 - i_16899); double k2_16901 = ((t_16900 * t_16900) * (3.0 - (2.0 * t_16900)));
return ({ Value t29044 = ({ Value t29041 = add(add(({ const Value t29039[] = {f1743(i_16899, z_16862, H6_16859, land_16875, G16_16880, zz_16878), f1743((i_16899 + 1.0), z_16862, H6_16859, land_16875, G16_16880, zz_16878), Value(k2_16901)}; call(G.mix3_221, undefined, t29039, uint32_t(3)); }), Value(34.0)), Value((zz_16878 * 0.008))); add(t29041, Value(((6.0 + (zz_16878 * 0.0012)) * num(({ const Value t29040[] = {get(H6_16859, NM(106), SITE(18991)), Value(3450.0), Value((num(X_16897) / 900.0)), z_16862}; call(G.noise_225, undefined, t29040, uint32_t(4)); }))))); }); Jmin(num(t29044), ({ double t29043 = ((num(eye4_16881) - 5.0) - (zz_16878 * 0.0035)); (t29043 + (400.0 * num(({ const Value t29042[] = {Value(zz_16878), Value(1100.0), Value(2600.0)}; call(G.ease_223, undefined, t29042, uint32_t(3)); })))); })); });
}
// function 52515
Value w1816(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0]; const Value c2_17126 = c.fn->held_()[1]; const Value m3_17137 = c.fn->held_()[2]; const Value PX_17130 = c.fn->held_()[3]; const Value z_17136 = c.fn->held_()[4]; const Value PY_17131 = c.fn->held_()[5]; const Value world_17132 = c.fn->held_()[6];  Value X_17323 = c[0]; Value t_17324 = c[1]; Value i_17325 = c[2]; 
double v_17326 = ({ double t30025 = (num(t_17324) - 0.8); (t30025 * Jpow(num(({ const Value t30024[] = {sd_17147, Value(1062.0), i_17325}; call(G.hash_224, undefined, t30024, uint32_t(3)); })), 1.6)); }); double r_17327 = (0.14 + (0.26 * num(({ const Value t30026[] = {sd_17147, Value(1063.0), i_17325}; call(G.hash_224, undefined, t30026, uint32_t(3)); })))); const Value t30027 = listOf(f1808(X_17323, Value(v_17326), PX_17130, z_17136, m3_17137, PY_17131, world_17132)); Value x_17328 = element(t30027, 0.0); Value y_17329 = element(t30027, 1.0);
{ double e_17330 = (-2.0);
for (; (e_17330 <= 2.0); (e_17330 = (e_17330 + 1.0))) {
{
(void)({ const Value t30029 = c2_17126; ({ const Value t30030[] = {add(x_17328, Value(((((e_17330 * 0.35) - 0.1) * r_17327) * num(m3_17137)))), y_17329}; invoke(t30029, NM(166), SITE(19462), t30030, uint32_t(2)); }); });
(void)({ const Value t30031 = c2_17126; ({ const Value t30032[] = {add(x_17328, Value((((e_17330 * 0.62) * r_17327) * num(m3_17137)))), Value((num(y_17329) - (((1.1 - ({ double t30033 = (0.16 * e_17330); (t30033 * e_17330); })) * r_17327) * num(m3_17137))))}; invoke(t30031, NM(165), SITE(19463), t30032, uint32_t(2)); }); });
(void)({ const Value t30034 = c2_17126; ({ const Value t30035[] = {add(x_17328, Value(((((e_17330 * 0.35) + 0.1) * r_17327) * num(m3_17137)))), y_17329}; invoke(t30034, NM(165), SITE(19464), t30035, uint32_t(2)); }); });
}
} }
return undefined;
}
// groundwork 52572
Value f1820(Value K_17352, double n3_17353, Value z_17354, Value z2_17355, Value o_17356) { Globals& G = *now_; 
const Value t30051 = K_17352; needObject(t30051); Value c2_17357 = get(t30051, NM(128), SITE(19470)); Value css12_17358 = get(t30051, NM(233), SITE(19471)); Value mixc16_17359 = get(t30051, NM(234), SITE(19472)); Value L3_17360 = get(t30051, NM(171), SITE(19473)); Value PX_17361 = get(t30051, NM(296), SITE(19474)); Value PY_17362 = get(t30051, NM(297), SITE(19475)); Value world_17363 = get(t30051, NM(119), SITE(19476)); Value land_17364 = get(t30051, NM(78), SITE(19477)); Value white2_17365 = get(t30051, NM(332), SITE(19478)); Value f3_17366 = get(t30051, NM(181), SITE(19479)); Value dz_17367 = get(t30051, NM(285), SITE(19480)); Value s2_17368 = get(t30051, NM(77), SITE(19481)); Value box10_17369 = get(t30051, NM(82), SITE(19482)); Value right_17370 = get(t30051, NM(300), SITE(19483)); Value RG_17371 = get(t30051, NM(372), SITE(19484)); Value frost_17372 = get(t30051, NM(281), SITE(19485)); Value dry6_17373 = get(t30051, NM(350), SITE(19486)); Value smear_17374 = get(t30051, NM(370), SITE(19487)); Value tone3_17375 = get(t30051, NM(284), SITE(19488)); Value airy2_17376 = get(t30051, NM(292), SITE(19489)); Value BLACK22_17377 = get(t30051, NM(1024), SITE(19490)); Value seaNow_17378 = get(t30051, NM(1283), SITE(19491)); Value rill_17379 = get(o_17356, NM(1284), SITE(19492)); Value G16_17380 = element(G.CELL8_1594, n3_17353); Value sd_17381 = get(world_17363, NM(106), SITE(19493));
if ((!truthy(G16_17380) || !truthy(z2_17355))) {
return undefined;
}
double m3_17382 = (num(f3_17366) / num(add(z_17354, dz_17367))); double blur3_17383 = (num(smear_17374) * m3_17382); double crisp_17384 = (1.0 - num(({ const Value t30052[] = {Value(((blur3_17383 - 2.0) / 12.0))}; call(G.clamp4_220, undefined, t30052, uint32_t(1)); })));
if (((crisp_17384 < 0.04) || less(white2_17365, Value(0.55), 1))) {
return undefined;
}
double clear2_17385 = ({ double t30055 = ((1.0 - num(({ const Value t30053[] = {white2_17365, Value(0.15), Value(0.55)}; call(G.ease1_1596, undefined, t30053, uint32_t(3)); }))) * crisp_17384); (t30055 * (1.0 - num(({ const Value t30054[] = {z_17354}; call(airy2_17376, undefined, t30054, uint32_t(1)); })))); }); double a2_17386 = (std::floor(((num(s2_17368) - (({ Value t30056 = get(o_17356, NM(1187), SITE(19494)); (num(t30056) - num(get(box10_17369, NM(7), SITE(19495)))); }) / m3_17382)) / num(G16_17380))) - 2.0); double b_17387 = (std::ceil((num(add(s2_17368, Value(((num(right_17370) - num(get(o_17356, NM(1187), SITE(19496)))) / m3_17382)))) / num(G16_17380))) + 1.0); Value at14_17388 = ({ const Value t30058 = ({ const Value t30061 = land_17364; Value t30060 = get(t30061, NM(1285), SITE(19497)); if (!truthy(t30060)) { t30060 = Value(array()); set(t30061, NM(1285), t30060, SITE(19498)); } t30060; }); const Value t30059 = Value(n3_17353); Value t30057 = element(t30058, t30059); if (!truthy(t30057)) { t30057 = made(SHAPE(334), {({ const Value t30063 = ({ const Value t30062[] = {Value(512.0)}; construct(global(NM(1286), SITE(19499)), t30062, uint32_t(1)); }); ({ const Value t30064[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t30063, NM(161), SITE(19500), t30064, uint32_t(1)); }); }), Value(array())}); put(t30058, t30059, t30057); } t30057; });

Value l_17390 = Value(array());
{ double i_17418 = a2_17386;
for (; (i_17418 <= b_17387); (i_17418 = (i_17418 + 1.0))) {
{
double q2_17419 = double(i32(i_17418) & i32(511.0));
if (({ Value t30066 = element(get(at14_17388, NM(110), SITE(19501)), q2_17419); !equal(t30066, Value(i_17418)); })) {
{
(void)({ Value t30068 = get(at14_17388, NM(110), SITE(19502)); ({ const double t30067 = i_17418; put(t30068, Value(q2_17419), Value(t30067)); t30067; }); });
(void)({ Value t30070 = get(at14_17388, NM(167), SITE(19503)); ({ const Value t30069 = f1821(i_17418, sd_17381, n3_17353, G16_17380, world_17363, RG_17371, z_17354, z2_17355, land_17364, seaNow_17378, rill_17379); put(t30070, Value(q2_17419), t30069); t30069; }); });
}
}
Value p_17420 = element(get(at14_17388, NM(167), SITE(19504)), q2_17419);
if (!truthy(p_17420)) {
continue;
}
Value y_17421 = ({ const Value t30071[] = {({ const Value t30072[] = {element(get(p_17420, NM(200), SITE(19505)), 0.0), z_17354}; call(PY_17362, undefined, t30072, uint32_t(2)); }), ({ const Value t30073[] = {element(get(p_17420, NM(200), SITE(19506)), 1.0), z2_17355}; call(PY_17362, undefined, t30073, uint32_t(2)); }), get(p_17420, NM(853), SITE(19507))}; call(G.mix3_221, undefined, t30071, uint32_t(3)); }); Value x_17422 = ({ const Value t30074[] = {get(p_17420, NM(83), SITE(19508)), get(p_17420, NM(1287), SITE(19509))}; call(PX_17361, undefined, t30074, uint32_t(2)); });
double open11_17423 = (({ Value t30077 = ({ const Value t30075[] = {element(get(p_17420, NM(200), SITE(19510)), 1.0), z2_17355}; call(PY_17362, undefined, t30075, uint32_t(2)); }); (num(t30077) - num(({ const Value t30076[] = {element(get(p_17420, NM(200), SITE(19511)), 0.0), z_17354}; call(PY_17362, undefined, t30076, uint32_t(2)); }))); }) - 1.0); double k_17424 = (num(f3_17366) / num(add(get(p_17420, NM(1287), SITE(19512)), dz_17367)));
if ((less(y_17421, add(get(K_17352, NM(294), SITE(19513)), Value(4.0)), 1) || (open11_17423 < 0.0))) {
continue;
}
(void)({ const Value t30078 = l_17390; ({ const Value t30079[] = {listed({p_17420, x_17422, y_17421, Value((k_17424 * Jmin(1.0, (open11_17423 / (1.2 * k_17424))))), Value(k_17424)})}; invoke(t30078, NM(2), SITE(19514), t30079, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_17390, SITE(19515)))) {
return undefined;
}
Value ground5_17391 = get(o_17356, NM(364), SITE(19516)); double day17_17392 = (0.35 + (0.65 * num(get(L3_17360, NM(263), SITE(19517))))); Value dark5_17393 = ({ const Value t30080[] = {ground5_17391, BLACK22_17377, Value(0.5)}; call(mixc16_17359, undefined, t30080, uint32_t(3)); }); Value pale2_17394 = ({ const Value t30081[] = {ground5_17391, ({ const Value t30082 = L3_17360; ({ const Value t30083[] = {get(o_17356, NM(32), SITE(19518))}; invoke(t30082, NM(204), SITE(19519), t30083, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_17359, undefined, t30081, uint32_t(3)); });
for (Walk t30084(listed({Value(0.0), Value(1.0)})); t30084.next();) { Value side7_17429 = t30084.now();
(void)({ Value t30085 = (truthy(side7_17429) ? pale2_17394 : dark5_17393); double t30086 = (((truthy(side7_17429) ? 0.2 : 0.17) * clear2_17385) * day17_17392); f1823(t30085, t30086, Value(function(w1824, "", 5, {side7_17429, PY_17362, z_17354, z2_17355, box10_17369, right_17370, c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
}
Value soil_17396 = ({ const Value t30087[] = {get(o_17356, NM(1288), SITE(19520)), ground5_17391, Value(0.3)}; call(mixc16_17359, undefined, t30087, uint32_t(3)); });
(void)({ Value t30089 = ({ const Value t30088[] = {soil_17396, BLACK22_17377, Value(0.4)}; call(mixc16_17359, undefined, t30088, uint32_t(3)); }); f1823(t30089, ((0.5 * clear2_17385) * day17_17392), Value(function(w1827, "", 4, {c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
(void)f1823(soil_17396, (0.75 * clear2_17385), Value(function(w1828, "", 4, {c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354);

(void)({ Value t30091 = ({ const Value t30090[] = {get(o_17356, NM(339), SITE(19521)), BLACK22_17377, Value(0.28)}; call(mixc16_17359, undefined, t30090, uint32_t(3)); }); f1823(t30091, (0.85 * clear2_17385), Value(function(w1830, "", 4, {c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
(void)({ Value t30095 = ({ const Value t30092[] = {get(o_17356, NM(339), SITE(19522)), ({ const Value t30093 = L3_17360; ({ const Value t30094[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t30093, NM(204), SITE(19523), t30094, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_17359, undefined, t30092, uint32_t(3)); }); f1823(t30095, ((0.7 * clear2_17385) * day17_17392), Value(function(w1831, "", 4, {c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });

if (less(z_17354, Value(300.0), 0)) {
{
(void)({ Value t30097 = ({ const Value t30096[] = {get(o_17356, NM(851), SITE(19524)), BLACK22_17377, Value(0.34)}; call(mixc16_17359, undefined, t30096, uint32_t(3)); }); f1823(t30097, (0.7 * clear2_17385), Value(function(w1833, "", 4, {o_17356, c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
(void)({ Value t30101 = ({ const Value t30098[] = {get(o_17356, NM(851), SITE(19525)), ({ const Value t30099 = L3_17360; ({ const Value t30100[] = {get(o_17356, NM(32), SITE(19526))}; invoke(t30099, NM(204), SITE(19527), t30100, uint32_t(1)); }); }), Value(0.25)}; call(mixc16_17359, undefined, t30098, uint32_t(3)); }); f1823(t30101, ((0.75 * clear2_17385) * day17_17392), Value(function(w1834, "", 4, {o_17356, c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
}
}
if (truthy(({ const Value t30103 = ({ const bool t30102 = less(z_17354, Value(160.0), 0); !t30102 ? Value(t30102) : get(o_17356, NM(1289), SITE(19528)); }); !truthy(t30103) ? t30103 : Value(less(get(L3_17360, NM(263), SITE(19529)), Value(0.1), 1)); }))) {
{ Box* q2_17498 = box(Value(0.0));
for (bool t30104 = false;; t30104 = true) { if (t30104) { q2_17498 = box(q2_17498->v); (q2_17498->v = Value((num(q2_17498->v) + 1.0)));
 } if (!({ Value t30105 = q2_17498->v; less(t30105, lengthOf(get(o_17356, NM(1289), SITE(19530)), SITE(19531)), 0); })) break;
(void)({ Value t30109 = ({ const Value t30106 = L3_17360; ({ const Value t30107[] = {({ Value t30108 = get(o_17356, NM(1289), SITE(19532)); element(t30108, q2_17498->v); })}; invoke(t30106, NM(267), SITE(19533), t30107, uint32_t(1)); }); }); double t30110 = ((0.85 * clear2_17385) * num(get(L3_17360, NM(263), SITE(19534)))); f1823(t30109, t30110, Value(function(w1835, "", 4, {o_17356, Value(reinterpret_cast<uint64_t>(q2_17498), 0), c2_17357}, 2)), c2_17357, l_17390, css12_17358, tone3_17375, z_17354); });
} }
}
return undefined;
}
// midOf 53177
Value f1879(Value q2_17789, Value S37_17734) { Globals& G = *now_; 
return (truthy(({ const Value t30759 = get(S37_17734, NM(1304), SITE(20006)); !truthy(t30759) ? t30759 : ({ const Value t30757 = G.TOWN2_1615; ({ const Value t30758[] = {get(q2_17789, NM(49), SITE(20007))}; invoke(t30757, NM(57), SITE(20008), t30758, uint32_t(1)); }); }); })) ? get(S37_17734, NM(1304), SITE(20004)) : get(S37_17734, NM(553), SITE(20005)));
}
// function 53207
Value w1882(const Call& c) { (void)c;   const Value M7_17728 = c.fn->held_()[0]; const Value f3_17813 = c.fn->held_()[1];  Value q2_17814 = c[0]; Value i_17815 = c[1]; 
return ({ const bool t30795 = less(i_17815, M7_17728, 2); !t30795 ? Value(t30795) : ({ const Value t30794[] = {q2_17814}; call(f3_17813, undefined, t30794, uint32_t(1)); }); });
}
// function 53223
Value w1900(const Call& c) { (void)c;   const Value blind_17754 = c.fn->held_()[0]; const Value K0_17834 = c.fn->held_()[1]; const Value S37_17734 = c.fn->held_()[2];  Value q2_17842 = c[0]; Value i_17843 = c[1]; 
return ({ const bool t30812 = (f1897(q2_17842, K0_17834, S37_17734) && !f1895(q2_17842)); !t30812 ? Value(t30812) : element(blind_17754, i_17843); });
}
// function 53249
Value w1912(const Call& c) { (void)c;   const Value z0_17867 = c.fn->held_()[0]; const Value Q2_17727 = c.fn->held_()[1]; const Value c2_17715 = c.fn->held_()[2]; const Value PX_17716 = c.fn->held_()[3]; const Value X02_17729 = c.fn->held_()[4]; const Value dX_17731 = c.fn->held_()[5]; const Value PY_17717 = c.fn->held_()[6]; const Value P14_17732 = c.fn->held_()[7]; const double a2_17869 = num(c.fn->held_()[8]);  Value i_17873 = c[0]; Value n3_17874 = c[1]; 
Value z_17875 = ({ const Value t30832[] = {element(Q2_17727, i_17873)}; call(z0_17867, undefined, t30832, uint32_t(1)); });
(void)({ const Value t30833 = c2_17715; const Value t30834 = element(t30833, (truthy(n3_17874) ? TX(102) : TX(103))); ({ const Value t30835[] = {({ const Value t30836[] = {add(X02_17729, Value((num(i_17873) * num(dX_17731)))), z_17875}; call(PX_17716, undefined, t30836, uint32_t(2)); }), ({ const Value t30837[] = {add(element(P14_17732, i_17873), Value(a2_17869)), z_17875}; call(PY_17717, undefined, t30837, uint32_t(2)); })}; call(t30834, t30833, t30835, uint32_t(2)); }); });
return undefined;
}
// go4 53296
Value f1918(Value b_17890, Box* a2_17888, Value R3_17714, Value zw_17859, Value at14_17740, Value Q2_17727, Value X02_17729, Value dX_17731, Value M7_17728) { Globals& G = *now_; 
if ((!equal(a2_17888->v, null) && ((num(b_17890) - num(a2_17888->v)) > 2.0))) {
{ double k2_17891 = std::floor((num(a2_17888->v) / 24.0));
for (; less(Value((k2_17891 * 24.0)), b_17890, 0); (k2_17891 = (k2_17891 + 1.0))) {
(void)({ const Value t30840 = R3_17714; ({ const Value t30841[] = {Value(({ Value t30842 = a2_17888->v; Jmax(num(t30842), (k2_17891 * 24.0)); })), Value(Jmin(num(b_17890), ((k2_17891 * 24.0) + 24.2))), Value(f1917(f1873(({ const Value t30843[] = {Value(((k2_17891 * 24.0) + 12.0)), a2_17888->v, b_17890}; call(G.clamp11_1606, undefined, t30843, uint32_t(3)); }), Q2_17727, X02_17729, dX_17731, M7_17728))), Value(0.78), Value(1.0)}; invoke(t30840, NM(505), SITE(20059), t30841, uint32_t(5)); }); });
} }
}
(void)(a2_17888->v = null);
return undefined;
}
// function 56327
Value w2032(const Call& c) { (void)c;     Value a2_19319 = c[0]; Value q2_19320 = c[1]; 
return Value(Jmax(num(a2_19319), num(lengthOf(get(q2_19320, NM(199), SITE(22320)), SITE(22321)))));
}
// course 58891
Value f2212(double u_20671, Value col_20672, double al_20673, double w2_20674, Box* c2_18567, Value XS_20661, Value world_18569, Value q2_20498, Value A4_20648, Value B13_20649, Box* PX_18603, double z_20515, Box* PY_18604, double m3_20516, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
(void)({ const Value t38490 = c2_18567->v; invoke(t38490, NM(159), SITE(24566), nullptr, uint32_t(0)); });
bool on13_20675 = false;
for (Walk t38491(XS_20661); t38491.next();) { Value X_20676 = t38491.now();
{
if ((f2210(X_20676, world_18569, q2_20498, A4_20648, B13_20649) > (u_20671 + 0.07))) {
{
(void)({ const Value t38492 = c2_18567->v; const Value t38493 = element(t38492, (on13_20675 ? TX(102) : TX(103))); ({ Arr* t38494 = array(1); spread(t38494, f2211(X_20676, Value(u_20671), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); const Value t38494r = call(t38493, t38492, t38494->a, uint32_t(t38494->n)); keep(t38494); t38494r; }); });
(void)(on13_20675 = true);
}
} else {
(void)(on13_20675 = false);
}
}
}
(void)({ Value t38497 = c2_18567->v; ({ const Value t38496 = ({ const Value t38495[] = {col_20672, Value(al_20673)}; call(G.css2_1625, undefined, t38495, uint32_t(2)); }); set(t38497, NM(158), t38496, SITE(24567)); t38496; }); });
(void)({ const double t38498 = w2_20674; set(c2_18567->v, NM(162), Value(t38498), SITE(24568)); t38498; });
(void)({ const Value t38499 = c2_18567->v; invoke(t38499, NM(163), SITE(24569), nullptr, uint32_t(0)); });
return undefined;
}
// function 58914
Value w2214(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18569 = c.fn->held_()[1]; const Value q2_20498 = c.fn->held_()[2]; const Value A4_20648 = c.fn->held_()[3]; const Value B13_20649 = c.fn->held_()[4]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20515 = num(c.fn->held_()[6]); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20516 = num(c.fn->held_()[8]); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20682 = c[0]; Value i_20683 = c[1]; 
return ({ const Value t38503 = c2_18567->v; const Value t38504 = element(t38503, (truthy(({ const Value t38505 = i_20683; !truthy(t38505) ? t38505 : Value((f2210(X_20682, world_18569, q2_20498, A4_20648, B13_20649) > 0.0)); })) ? TX(102) : TX(103))); ({ Arr* t38506 = array(1); spread(t38506, f2211(X_20682, Value(f2210(X_20682, world_18569, q2_20498, A4_20648, B13_20649)), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); const Value t38506r = call(t38504, t38503, t38506->a, uint32_t(t38506->n)); keep(t38506); t38506r; }); });
}
// function 55536
Value w2271(const Call& c) { (void)c;   Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18568 = c.fn->held_()[2]; Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_20890 = c[0]; Value i_20891 = c[1]; Value l_20892 = c[2]; 
return Value(((equal(({ const Value t38781 = l_20892; ({ const Value t38782[] = {b_20890}; invoke(t38781, NM(357), SITE(24740), t38782, uint32_t(1)); }); }), i_20891) && ({ Value t38785 = ({ Value t38783 = get(b_20890, NM(77), SITE(24741)); add(t38783, get(b_20890, NM(345), SITE(24742))); }); less(t38785, Value((num(s2_18590->v) - (({ double t38784 = ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(24743)))) + 60.0); (t38784 * num(add(get(b_20890, NM(337), SITE(24744)), dz_18580->v))); }) / num(f3_18588->v)))), 1); })) && ({ double t38788 = ({ Value t38786 = get(b_20890, NM(77), SITE(24745)); (num(t38786) - num(get(b_20890, NM(345), SITE(24746)))); }); less(Value(t38788), add(s2_18590->v, Value((({ double t38787 = ((num(right_18602->v) - num(carX_18598->v)) + 60.0); (t38787 * num(add(get(b_20890, NM(337), SITE(24747)), dz_18580->v))); }) / num(f3_18588->v)))), 0); })));
}
// near13 59117
bool f2346(Value p_21304, Value q2_21305, double own8_21261, double past_21262, double per_21250) { 
return ({ double t39339 = ({ Value t39336 = get(q2_21305, NM(77), SITE(25182)); (num(t39336) - num(get(p_21304, NM(77), SITE(25183)))); }); (t39339 < (num(({ Value t39338 = add(({ Value t39337 = get(p_21304, NM(770), SITE(25184)); add(t39337, get(q2_21305, NM(770), SITE(25185))); }), Value(9.0)); add(t39338, Value(Jmax(0.0, ((num(get(p_21304, NM(770), SITE(25186))) - own8_21261) + (past_21262 / per_21250))))); })) * per_21250)); });
}
// full 60801
Value f2384(double X_21499, Value items_21471) { 
return ({ const Value t39766 = items_21471; ({ const Value t39767[] = {Value(function(w2385, "", 1, {Value(X_21499)}, 2))}; invoke(t39766, NM(55), SITE(25476), t39767, uint32_t(1)); }); });
}
// parapet 65422
Value f2550(Value K_22643) { Globals& G = *now_; 
if (truthy(({ const bool t42100 = !(equal(get(({ Value t42098 = get(K_22643, NM(372), SITE(26866)); element(t42098, get(K_22643, NM(373), SITE(26867))); }), NM(1535), SITE(26868)), TX(1941)) || equal(get(({ Value t42099 = get(K_22643, NM(372), SITE(26869)); element(t42099, get(K_22643, NM(375), SITE(26870))); }), NM(1535), SITE(26871)), TX(1941))); t42100 ? Value(t42100) : get(K_22643, NM(124), SITE(26872)); }))) {
return undefined;
}
const Value t42101 = K_22643; needObject(t42101); Value c2_22644 = get(t42101, NM(128), SITE(26873)); Value css12_22645 = get(t42101, NM(233), SITE(26874)); Value mixc16_22646 = get(t42101, NM(234), SITE(26875)); Value L3_22647 = get(t42101, NM(171), SITE(26876)); Value world_22648 = get(t42101, NM(119), SITE(26877)); Value sd_22649 = get(world_22648, NM(106), SITE(26878)); double z_22650 = 41.6; double m3_22651 = ({ Value t42102 = get(K_22643, NM(181), SITE(26879)); (num(t42102) / num(add(Value(z_22650), get(K_22643, NM(285), SITE(26880))))); }); Value xl_22652 = ({ const Value t42103 = K_22643; ({ const Value t42104[] = {get(K_22643, NM(77), SITE(26881)), Value(z_22650)}; invoke(t42103, NM(296), SITE(26882), t42104, uint32_t(2)); }); }); double a2_22653 = (std::floor((({ Value t42105 = get(K_22643, NM(77), SITE(26883)); (num(t42105) - ((num(xl_22652) - num(get(get(K_22643, NM(82), SITE(26884)), NM(7), SITE(26885)))) / m3_22651)); }) / 1.6)) - 1.0); double b_22654 = (std::ceil((num(({ Value t42106 = get(K_22643, NM(77), SITE(26886)); add(t42106, Value(((num(get(K_22643, NM(300), SITE(26887))) - num(xl_22652)) / m3_22651))); })) / 1.6)) + 1.0); Value on13_22655 = ({ const Value t42107[] = {K_22643, TX(1940)}; call(G.share2_2020, undefined, t42107, uint32_t(2)); }); Value col_22656 = ({ const Value t42108 = L3_22647; ({ const Value t42109[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t42108, NM(267), SITE(26888), t42109, uint32_t(1)); }); }); Value l_22657 = Value(array());

{ double j_22671 = a2_22653;
for (; (j_22671 <= b_22654); (j_22671 = (j_22671 + 1.0))) {
{
double X_22672 = (j_22671 * 1.6);
if ((((less(({ const Value t42111[] = {sd_22649, Value(X_22672)}; call(G.edge3_2017, undefined, t42111, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t42112[] = {Value(X_22672)}; call(on13_22655, undefined, t42112, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t42113 = K_22643; ({ const Value t42114[] = {Value(X_22672), Value(20.0)}; invoke(t42113, NM(305), SITE(26889), t42114, uint32_t(2)); }); }))) || less(({ const Value t42115[] = {sd_22649, Value(1760.0), Value(std::floor((X_22672 / 46.0)))}; call(G.hash_224, undefined, t42115, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2551(l_22657, c2_22644, css12_22645, mixc16_22646, col_22656, L3_22647, K_22643, m3_22651, sd_22649);
continue;
}
}
(void)({ const Value t42116 = l_22657; ({ const Value t42117[] = {listed({({ const Value t42118 = K_22643; ({ const Value t42119[] = {Value(X_22672), Value(z_22650)}; invoke(t42118, NM(296), SITE(26890), t42119, uint32_t(2)); }); }), ({ const Value t42120 = K_22643; ({ const Value t42121[] = {({ const Value t42122 = world_22648; ({ const Value t42123[] = {Value(X_22672)}; invoke(t42122, NM(40), SITE(26891), t42123, uint32_t(1)); }); }), Value(z_22650)}; invoke(t42120, NM(297), SITE(26892), t42121, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t42124[] = {sd_22649, Value(1761.0), Value(j_22671)}; call(G.hash_224, undefined, t42124, uint32_t(3)); })))) * m3_22651)), Value(j_22671)})}; invoke(t42116, NM(2), SITE(26893), t42117, uint32_t(1)); }); });
}
} }
(void)f2551(l_22657, c2_22644, css12_22645, mixc16_22646, col_22656, L3_22647, K_22643, m3_22651, sd_22649);
return undefined;
}
// function 69090
Value w2559(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22697 = num(c.fn->held_()[0]); const double h4_22699 = num(c.fn->held_()[1]); const double w_22698 = num(c.fn->held_()[2]); const Value C5_22700 = c.fn->held_()[3];  Value K2_22719 = c[0]; Value P15_22720 = c[1]; 
(void)({ const Value t42263[] = {K2_22719, P15_22720, listed({listed({Value(a2_22697), Value(0.0)}), listed({Value(a2_22697), Value(h4_22699)}), listed({Value((a2_22697 + w_22698)), Value(h4_22699)}), listed({Value((a2_22697 + w_22698)), Value(0.0)})}), C5_22700, Value(0.34)}; call(G.wash3_2086, undefined, t42263, uint32_t(5)); });
(void)({ const Value t42264 = P15_22720; ({ const Value t42265[] = {Value((a2_22697 + (w_22698 / 2.0))), Value(2.0), Value((w_22698 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t42264, NM(259), SITE(26977), t42265, uint32_t(5)); }); });
return undefined;
}
// back 70034
Value w2603(const Call& c) { (void)c;   const double x_22956 = num(c.fn->held_()[0]); const double r_22957 = num(c.fn->held_()[1]); const Value s2_22958 = c.fn->held_()[2]; const Value P14_22954 = c.fn->held_()[3]; const Value wood4_22959 = c.fn->held_()[4];   
return f2602(0.9, 3.0, x_22956, r_22957, s2_22958, P14_22954, wood4_22959);
}
// function 70822
Value w2620(const Call& c) { (void)c;   const Value T4_23114 = c.fn->held_()[0];  Value o_23121 = c[0]; 
return ({ const Value t43194 = T4_23114; ({ const Value t43195[] = {o_23121}; invoke(t43194, NM(161), SITE(27551), t43195, uint32_t(1)); }); });
}
// function 75712
Value w2802(const Call& c) { (void)c;      
return null;
}
// function 75808
Value w2810(const Call& c) { (void)c;   const double a2_24684 = num(c.fn->held_()[0]); const double w_24661 = num(c.fn->held_()[1]);  Value y_24686 = c[0]; 
return listed({listed({Value(a2_24684), y_24686}), listed({Value((a2_24684 + (w_24661 * 0.2))), y_24686})});
}
// deco 83396
bool f2923(double X_25783, Value world_25765) { 
return equal(get(({ const Value t48732 = world_25765; ({ const Value t48733[] = {Value(X_25783), Value(12.0)}; invoke(t48732, NM(53), SITE(30822), t48733, uint32_t(2)); }); }), NM(376), SITE(30823)), TX(2055));
}
// function 83426
Value w2932(const Call& c) { (void)c;     Value v_25851 = c[0]; 
return Value((num(v_25851) * 0.5));
}
// function 83992
Value w2958(const Call& c) { (void)c;   const Value c2_26039 = c.fn->held_()[0];   
return ({ const Value t49357 = c2_26039; invoke(t49357, NM(161), SITE(31133), nullptr, uint32_t(0)); });
}
// bayblock 84065
Value f2963(Value K_26139, Value P14_26140, Value r_26141, Value mat5_26142, Value i_26143, Value W8_26144, Value X_26145) { Globals& G = *now_; 
const Value t49417 = K_26139; needObject(t49417); Value L3_26146 = get(t49417, NM(171), SITE(31176)); Value walls2_26147 = ({ const Value t49421 = ({ const Value t49418[] = {get(K_26139, NM(119), SITE(31177)), ({ const Value t49420 = ({ const Value t49419[] = {K_26139, X_26145}; call(G.townAt_367, undefined, t49419, uint32_t(2)); }); truthy(t49420) ? t49420 : made(SHAPE(452), {Value(0.0), Value(100000.0)}); }), W8_26144, Value(2.0), Value(5.0)}; call(G.once_366, undefined, t49418, uint32_t(5)); }); ({ const Value t49422[] = {i_26143}; invoke(t49421, NM(357), SITE(31178), t49422, uint32_t(1)); }); }); Value u_26148 = (less(walls2_26147, Value(0.0), 3) ? Value(0.8) : ({ const Value t49423[] = {Value(1.0)}; call(r_26141, undefined, t49423, uint32_t(1)); })); double w_26149 = (num(W8_26144) - 2.6); bool big3_26150 = less(get(P14_26140, NM(235), SITE(31179)), Value(3.0), 1);
if (less(u_26148, Value(0.34), 0)) {
{
double fl_26155 = (15.0 + double(i32((num(({ const Value t49424[] = {Value(2.0)}; call(r_26141, undefined, t49424, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_26156 = 10.0; double h4_26157 = (fl_26155 * 3.2); Value wall4_26158 = ({ const Value t49425[] = {({ Value t49428 = G.PASTEL_2469; element(t49428, ({ Value t49427 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t49427, double(i32((num(({ const Value t49426[] = {Value(3.0)}; call(r_26141, undefined, t49426, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_26142, undefined, t49425, uint32_t(1)); }); Value pale2_26159 = ({ const Value t49429[] = {G.CREAM3_2539}; call(mat5_26142, undefined, t49429, uint32_t(1)); }); double a2_26160 = 1.6; double ww_26161 = (w_26149 - 3.2); double n3_26162 = (3.0 + double(i32((num(({ const Value t49430[] = {Value(4.0)}; call(r_26141, undefined, t49430, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2964(y02_26156, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_26140, w_26149, mat5_26142, K_26139, L3_26146, i_26143);
(void)({ const Value t49431 = P14_26140; ({ const Value t49432[] = {Value(a2_26160), Value(y02_26156), Value(ww_26161), Value(h4_26157), wall4_26158}; invoke(t49431, NM(82), SITE(31180), t49432, uint32_t(5)); }); });
(void)({ const Value t49433 = P14_26140; ({ const Value t49434[] = {listed({listed({Value((a2_26160 + (ww_26161 * 0.86))), Value(y02_26156)}), listed({Value((a2_26160 + (ww_26161 * 0.86))), Value((y02_26156 + h4_26157))}), listed({Value((a2_26160 + ww_26161)), Value((y02_26156 + h4_26157))}), listed({Value((a2_26160 + ww_26161)), Value(y02_26156)})}), ({ const Value t49435[] = {K_26139, Value(0.1)}; call(G.dark2_2542, undefined, t49435, uint32_t(2)); }), Value(false)}; invoke(t49433, NM(245), SITE(31181), t49434, uint32_t(3)); }); });
(void)({ const Value t49436[] = {K_26139, P14_26140, Value((a2_26160 + 0.5)), Value(y02_26156), Value((ww_26161 - 1.0)), Value(h4_26157), Value((n3_26162 * 2.0)), Value(fl_26155), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_26143)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2549, undefined, t49436, uint32_t(12)); });
if ((big3_26150 || (h4_26157 > 0.0))) {
{
Value l_26163 = Value(array());
{ double e_26164 = 1.0;
for (; (e_26164 <= fl_26155); (e_26164 = (e_26164 + 1.0))) {
for (Walk t49438((less(({ const Value t49439[] = {Value(5.0)}; call(r_26141, undefined, t49439, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t49438.next();) { Value k_26165 = t49438.now();
{
double len2_26166 = (less(({ const Value t49440[] = {Value(5.0)}; call(r_26141, undefined, t49440, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t49441 = l_26163; ({ const Value t49442[] = {listed({listed({Value((a2_26160 + (ww_26161 * num(k_26165)))), Value(((y02_26156 + (e_26164 * 3.2)) - 2.9))}), listed({Value((a2_26160 + (ww_26161 * num(add(k_26165, Value(len2_26166)))))), Value(((y02_26156 + (e_26164 * 3.2)) - 2.9))})})}; invoke(t49441, NM(2), SITE(31182), t49442, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49443 = P14_26140; ({ const Value t49444[] = {l_26163, pale2_26159, Value(Jmax(1.1, (0.55 * num(get(P14_26140, NM(235), SITE(31183))))))}; invoke(t49443, NM(246), SITE(31184), t49444, uint32_t(3)); }); });
}
}
(void)({ const Value t49445 = P14_26140; ({ const Value t49446[] = {Value((a2_26160 - 0.4)), Value((y02_26156 + h4_26157)), Value((ww_26161 + 0.8)), Value(0.9), pale2_26159}; invoke(t49445, NM(82), SITE(31185), t49446, uint32_t(5)); }); });
if (less(({ const Value t49447[] = {Value(6.0)}; call(r_26141, undefined, t49447, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t49448 = P14_26140; ({ const Value t49449[] = {listed({listed({Value((a2_26160 + (ww_26161 * 0.3))), Value(((y02_26156 + h4_26157) + 0.9))}), listed({Value((a2_26160 + (ww_26161 * 0.3))), Value(((y02_26156 + h4_26157) + 6.0))}), listed({Value((a2_26160 + (ww_26161 * 0.62))), Value(((y02_26156 + h4_26157) + 8.0))}), listed({Value((a2_26160 + (ww_26161 * 0.7))), Value(((y02_26156 + h4_26157) + 0.9))})}), wall4_26158}; invoke(t49448, NM(245), SITE(31186), t49449, uint32_t(2)); }); });
} else {
(void)({ const Value t49450 = P14_26140; ({ const Value t49451[] = {listed({listed({Value(a2_26160), Value(((y02_26156 + h4_26157) + 0.9))}), listed({Value((a2_26160 + (ww_26161 * 0.5))), Value(((y02_26156 + h4_26157) + 8.0)), Value((a2_26160 + ww_26161)), Value(((y02_26156 + h4_26157) + 0.9))})}), pale2_26159}; invoke(t49450, NM(481), SITE(31187), t49451, uint32_t(2)); }); });
}
for (Walk t49452(listed({Value(0.12), Value(0.5), Value(0.88)})); t49452.next();) { Value e_26167 = t49452.now();
(void)({ Value t49459 = ({ const Value t49453[] = {K_26139, ({ const Value t49454 = P14_26140; ({ const Value t49455[] = {Value(0.0)}; invoke(t49454, NM(83), SITE(31188), t49455, uint32_t(1)); }); }), ({ const Value t49456 = P14_26140; ({ const Value t49457[] = {Value(y02_26156)}; invoke(t49456, NM(241), SITE(31189), t49457, uint32_t(1)); }); }), get(P14_26140, NM(235), SITE(31190)), get(P14_26140, NM(239), SITE(31191))}; call(G.pen5_2238, undefined, t49453, uint32_t(5)); }); double t49460 = (w_26149 * num(e_26167)); double t49461 = double(i32(num(add(i_26143, Value((num(e_26167) * 9.0))))) | i32(0.0)); f2910(K_26139, t49459, Value(t49460), Value(5.0), Value(t49461), ({ const Value t49458[] = {G.LEAF2_2536}; call(mat5_26142, undefined, t49458, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_26148, Value(0.56), 0)) {
{
double h4_26168 = (62.0 + (34.0 * num(({ const Value t49462[] = {Value(2.0)}; call(r_26141, undefined, t49462, uint32_t(1)); })))); Value col_26169 = ({ Value t49464 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t49464, double(i32((num(({ const Value t49463[] = {Value(3.0)}; call(r_26141, undefined, t49463, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_26170 = ({ Value t49467 = G.NEON3_2233; element(t49467, ({ Value t49466 = listed({TX(2065), TX(2066), TX(2067), TX(2068)}); element(t49466, double(i32((num(({ const Value t49465[] = {Value(4.0)}; call(r_26141, undefined, t49465, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_26171 = less(({ const Value t49468[] = {Value(5.0)}; call(r_26141, undefined, t49468, uint32_t(1)); }), Value(0.5), 0); double a2_26172 = 1.4; double b_26173 = (w_26149 - 1.4);
(void)({ const Value t49469 = P14_26140; ({ const Value t49470[] = {Value(0.0), Value(0.0), Value(w_26149), Value(6.0), ({ const Value t49471[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_26142, undefined, t49471, uint32_t(1)); })}; invoke(t49469, NM(82), SITE(31192), t49470, uint32_t(5)); }); });
(void)({ const Value t49472 = P14_26140; ({ const Value t49473[] = {Value(1.0), Value(0.1), Value((w_26149 - 2.0)), Value(4.6), ({ const Value t49474[] = {K_26139, Value(0.2)}; call(G.glass_2548, undefined, t49474, uint32_t(2)); })}; invoke(t49472, NM(82), SITE(31193), t49473, uint32_t(5)); }); });
(void)({ double t49477 = ((num(i_26143) * 3.0) + 1.0); f263(K_26139, P14_26140, Value(1.0), 0.1, (w_26149 - 2.0), 4.6, Value(t49477), ({ const Value t49475 = L3_26146; ({ const Value t49476[] = {Value(0.2), Value(0.7)}; invoke(t49475, NM(269), SITE(31194), t49476, uint32_t(2)); }); })); });
Value l_26174 = (form2_26171 ? listed({listed({Value(a2_26172), Value(6.0)}), listed({Value(a2_26172), Value(h4_26168)}), listed({Value(b_26173), Value((h4_26168 + 9.0))}), listed({Value(b_26173), Value(6.0)})}) : listed({listed({Value(a2_26172), Value(6.0)}), listed({Value((a2_26172 + 1.0)), Value((h4_26168 * 0.6))}), listed({Value((a2_26172 + 2.6)), Value(h4_26168)}), listed({Value((b_26173 - 2.6)), Value(h4_26168)}), listed({Value((b_26173 - 1.0)), Value((h4_26168 * 0.6))}), listed({Value(b_26173), Value(6.0)})}));
(void)({ const Value t49478 = P14_26140; ({ const Value t49479[] = {l_26174, ({ const Value t49480[] = {col_26169}; call(mat5_26142, undefined, t49480, uint32_t(1)); })}; invoke(t49478, NM(245), SITE(31195), t49479, uint32_t(2)); }); });
(void)({ const Value t49481[] = {K_26139, P14_26140, Value((a2_26172 + 2.8)), Value(7.0), Value(((b_26173 - a2_26172) - 5.6)), Value((h4_26168 - 9.0)), Value(7.0), Value(double(i32((h4_26168 / 3.8)) | i32(0.0))), ({ const Value t49482 = K_26139; ({ const Value t49483[] = {col_26169, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t49482, NM(234), SITE(31196), t49483, uint32_t(3)); }); }), Value(double(i32(num(i_26143)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2549, undefined, t49481, uint32_t(12)); });
(void)({ const Value t49484 = P14_26140; ({ const Value t49485[] = {listed({listed({Value((b_26173 - (form2_26171 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_26173 - (form2_26171 ? 3.0 : 4.4))), Value((h4_26168 * 0.6))}), listed({Value((b_26173 - (form2_26171 ? 3.0 : 5.6))), Value((h4_26168 + (form2_26171 ? 7.4 : 0.0)))}), (form2_26171 ? listed({Value(b_26173), Value((h4_26168 + 9.0))}) : listed({Value((b_26173 - 2.6)), Value(h4_26168)})), (form2_26171 ? listed({Value(b_26173), Value((h4_26168 * 0.5))}) : listed({Value((b_26173 - 1.0)), Value((h4_26168 * 0.6))})), listed({Value(b_26173), Value(6.0)})}), ({ const Value t49486[] = {K_26139, Value(0.14)}; call(G.dark2_2542, undefined, t49486, uint32_t(2)); }), Value(false)}; invoke(t49484, NM(245), SITE(31197), t49485, uint32_t(3)); }); });
(void)({ const Value t49487[] = {K_26139, P14_26140, listed({(form2_26171 ? listed({listed({Value(a2_26172), Value((h4_26168 + 0.4))}), listed({Value(b_26173), Value((h4_26168 + 9.4))})}) : listed({listed({Value((a2_26172 + 2.6)), Value((h4_26168 + 0.4))}), listed({Value((b_26173 - 2.6)), Value((h4_26168 + 0.4))})})), listed({listed({Value(a2_26172), Value(6.2)}), (form2_26171 ? listed({Value(a2_26172), Value(h4_26168)}) : listed({Value((a2_26172 + 1.0)), Value((h4_26168 * 0.6))}))})}), q2_26170, Value(1.4), ({ const Value t49488 = L3_26146; ({ const Value t49489[] = {({ const Value t49490[] = {Value(6.0)}; call(r_26141, undefined, t49490, uint32_t(1)); }), Value(0.7)}; invoke(t49488, NM(269), SITE(31198), t49489, uint32_t(2)); }); })}; call(G.tube4_2240, undefined, t49487, uint32_t(6)); });
}
} else {
if (less(u_26148, Value(0.72), 0)) {
{
double fl_26175 = (5.0 + double(i32((num(({ const Value t49491[] = {Value(2.0)}; call(r_26141, undefined, t49491, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_26176 = ({ const Value t49492[] = {({ Value t49494 = G.PASTEL_2469; element(t49494, double(i32((num(({ const Value t49493[] = {Value(3.0)}; call(r_26141, undefined, t49493, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26142, undefined, t49492, uint32_t(1)); }); Value t2_26177 = ({ const Value t49495[] = {({ Value t49497 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t49497, double(i32((num(({ const Value t49496[] = {Value(4.0)}; call(r_26141, undefined, t49496, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26142, undefined, t49495, uint32_t(1)); }); double h4_26178 = (4.0 + (fl_26175 * 3.1));
(void)({ const Value t49498 = P14_26140; ({ const Value t49499[] = {Value(0.0), Value(0.0), Value(w_26149), Value(h4_26178), wall4_26176}; invoke(t49498, NM(82), SITE(31199), t49499, uint32_t(5)); }); });
(void)({ const Value t49500 = P14_26140; ({ const Value t49501[] = {Value((w_26149 * 0.08)), Value(0.0), Value((w_26149 * 0.84)), Value(3.3), ({ const Value t49502[] = {K_26139, Value(0.25)}; call(G.glass_2548, undefined, t49502, uint32_t(2)); })}; invoke(t49500, NM(82), SITE(31200), t49501, uint32_t(5)); }); });
(void)({ double t49505 = ((num(i_26143) * 3.0) + 2.0); f263(K_26139, P14_26140, Value((w_26149 * 0.08)), 0.0, (w_26149 * 0.84), 3.3, Value(t49505), ({ const Value t49503 = L3_26146; ({ const Value t49504[] = {Value(0.25), Value(0.7)}; invoke(t49503, NM(269), SITE(31201), t49504, uint32_t(2)); }); })); });
{ double e_26179 = 0.0;
for (; (e_26179 < fl_26175); (e_26179 = (e_26179 + 1.0))) {
{
(void)({ const Value t49507 = P14_26140; ({ const Value t49508[] = {Value((w_26149 * 0.3)), Value((4.6 + (e_26179 * 3.1))), Value((w_26149 * 0.66)), Value(1.5), ({ const Value t49509[] = {K_26139, ({ const Value t49510[] = {i_26143, Value(e_26179), Value(1.0)}; call(G.hash_224, undefined, t49510, uint32_t(3)); })}; call(G.pane3_2237, undefined, t49509, uint32_t(2)); })}; invoke(t49507, NM(82), SITE(31202), t49508, uint32_t(5)); }); });
(void)({ const Value t49511 = P14_26140; ({ const Value t49512[] = {Value((w_26149 * 0.3)), Value((6.2 + (e_26179 * 3.1))), Value((w_26149 * 0.68)), Value(0.3), ({ const Value t49513[] = {G.CREAM3_2539}; call(mat5_26142, undefined, t49513, uint32_t(1)); }), Value(false)}; invoke(t49511, NM(82), SITE(31203), t49512, uint32_t(6)); }); });
}
} }
(void)({ const Value t49514 = P14_26140; ({ const Value t49515[] = {Value((w_26149 * 0.08)), Value(3.6), Value((w_26149 * 0.16)), Value((h4_26178 - 0.8)), t2_26177}; invoke(t49514, NM(82), SITE(31204), t49515, uint32_t(5)); }); });
if (big3_26150) {
{ double e_26180 = 0.0;
for (; (e_26180 < (fl_26175 * 3.0)); (e_26180 = (e_26180 + 1.0))) {
(void)({ const Value t49517 = P14_26140; ({ const Value t49518[] = {Value(((w_26149 * 0.12) + (Jmod(e_26180, 3.0) * 0.9))), Value((4.6 + (double(i32((e_26180 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t49519[] = {G.CREAM3_2539}; call(mat5_26142, undefined, t49519, uint32_t(1)); }), Value(false)}; invoke(t49517, NM(82), SITE(31205), t49518, uint32_t(6)); }); });
} }
}
(void)({ const Value t49520 = P14_26140; ({ const Value t49521[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_26149 * 0.2)), Value(4.5)}), listed({Value((w_26149 * 0.4)), Value(3.6)}), listed({Value((w_26149 * 0.6)), Value(4.5)}), listed({Value((w_26149 * 0.8)), Value(3.6)}), listed({Value((w_26149 + 0.4)), Value(4.3)})})}), ({ const Value t49522[] = {G.CREAM3_2539}; call(mat5_26142, undefined, t49522, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_26140, NM(235), SITE(31206))))))}; invoke(t49520, NM(246), SITE(31207), t49521, uint32_t(3)); }); });
(void)({ const Value t49523[] = {K_26139, P14_26140, ({ Value t49525 = listed({TX(2069), TX(2070), TX(2071), TX(2072)}); element(t49525, double(i32((num(({ const Value t49524[] = {Value(5.0)}; call(r_26141, undefined, t49524, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_26149 * 0.6)), Value((h4_26178 + 0.5)), Value(1.8), get(G.NEON3_2233, NM(1537), SITE(31208)), Value(1.0)}; call(G.neonText2_2241, undefined, t49523, uint32_t(8)); });
}
} else {
if (less(u_26148, Value(0.86), 0)) {
{
double h4_26181 = 17.0;
(void)f2964(h4_26181, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_26140, w_26149, mat5_26142, K_26139, L3_26146, i_26143);
double a2_26182 = 1.2; double b_26183 = (w_26149 - 2.4);
(void)({ const Value t49526 = P14_26140; ({ const Value t49527[] = {Value(a2_26182), Value(4.0), Value(b_26183), Value(12.0), ({ const Value t49528[] = {({ Value t49530 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t49530, double(i32((num(({ const Value t49529[] = {Value(2.0)}; call(r_26141, undefined, t49529, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26142, undefined, t49528, uint32_t(1)); })}; invoke(t49526, NM(82), SITE(31209), t49527, uint32_t(5)); }); });
if (less(walls2_26147, Value(0.0), 0)) {
{
Value q1_26184 = ({ const Value t49531[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_26142, undefined, t49531, uint32_t(1)); }); Value q2_26185 = ({ const Value t49532[] = {({ Value t49534 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t49534, double(i32((num(({ const Value t49533[] = {Value(4.0)}; call(r_26141, undefined, t49533, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26142, undefined, t49532, uint32_t(1)); }); double o_26186 = Jmod((Jmod(num(i_26143), 4.0) + 4.0), 4.0);
if ((o_26186 == 0.0)) {
{ double e_26187 = 0.0;
for (; (e_26187 < 5.0); (e_26187 = (e_26187 + 1.0))) {
(void)({ const Value t49536 = P14_26140; ({ const Value t49537[] = {({ const Value t49538 = listed({listed({Value((a2_26182 + (b_26183 * (0.02 + (e_26187 * 0.19))))), Value(4.0)}), listed({Value((a2_26182 + (b_26183 * (0.1 + (e_26187 * 0.19))))), Value(4.0)}), listed({Value((a2_26182 + (b_26183 * (0.24 + (e_26187 * 0.19))))), Value(16.0)}), listed({Value((a2_26182 + (b_26183 * (0.16 + (e_26187 * 0.19))))), Value(16.0)})}); ({ const Value t49539[] = {Value(function(w2965, "", 1, {Value(a2_26182), Value(b_26183)}, 2))}; invoke(t49538, NM(16), SITE(31210), t49539, uint32_t(1)); }); }), (truthy(double(i32(e_26187) & i32(1.0))) ? q1_26184 : q2_26185), Value(false)}; invoke(t49536, NM(245), SITE(31211), t49537, uint32_t(3)); }); });
} }
} else {
if ((o_26186 == 1.0)) {
{ double e_26190 = 0.0;
for (; (e_26190 < 12.0); (e_26190 = (e_26190 + 1.0))) {
(void)({ const Value t49541 = P14_26140; ({ const Value t49542[] = {Value((a2_26182 + (b_26183 * (0.1 + (0.16 * Jmod(e_26190, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_26190 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t49543 = e_26190; (t49543 + double(i32((e_26190 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_26184 : q2_26185), Value(false)}; invoke(t49541, NM(231), SITE(31212), t49542, uint32_t(5)); }); });
} }
} else {
if ((o_26186 == 2.0)) {
{ Box* v_26191 = box(Value(0.0));
for (bool t49544 = false;; t49544 = true) { if (t49544) { v_26191 = box(v_26191->v); (v_26191->v = Value((num(v_26191->v) + 1.0)));
 } if (!less(v_26191->v, Value(3.0), 0)) break;
(void)({ const Value t49545 = P14_26140; ({ const Value t49546[] = {listed({({ const Value t49547 = global(NM(154), SITE(31213)); ({ const Value t49548[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w2966, "", 2, {Value(a2_26182), Value(b_26183), Value(reinterpret_cast<uint64_t>(v_26191), 0)}, 2))}; invoke(t49547, NM(100), SITE(31214), t49548, uint32_t(2)); }); })}), (truthy(double(i32(num(v_26191->v)) & i32(1.0))) ? q1_26184 : q2_26185), Value(Jmax(1.6, (0.9 * num(get(P14_26140, NM(235), SITE(31215))))))}; invoke(t49545, NM(246), SITE(31216), t49546, uint32_t(3)); }); });
} }
} else {
{ double e_26194 = 0.0;
for (; (e_26194 < 7.0); (e_26194 = (e_26194 + 1.0))) {
(void)({ const Value t49550 = P14_26140; ({ const Value t49551[] = {listed({listed({Value((a2_26182 + ((b_26183 * e_26194) / 7.0))), Value(4.0)}), listed({Value((a2_26182 + ((b_26183 * (e_26194 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t49552[] = {Value((30.0 + e_26194))}; call(r_26141, undefined, t49552, uint32_t(1)); })))))}), listed({Value((a2_26182 + ((b_26183 * (e_26194 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_26194) & i32(1.0))) ? q1_26184 : q2_26185), Value(false)}; invoke(t49550, NM(245), SITE(31217), t49551, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_26147)) {
{
(void)({ const Value t49553 = P14_26140; ({ const Value t49554[] = {Value((a2_26182 + (b_26183 * 0.7))), Value(11.8), Value(2.6), ({ const Value t49555[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_26142, undefined, t49555, uint32_t(1)); }), Value(false)}; invoke(t49553, NM(231), SITE(31218), t49554, uint32_t(5)); }); });
{ double e_26195 = 0.0;
for (; (e_26195 < 5.0); (e_26195 = (e_26195 + 1.0))) {
(void)({ const Value t49557 = P14_26140; ({ const Value t49558[] = {listed({listed({Value((a2_26182 + (b_26183 * (0.06 + (0.17 * e_26195))))), Value(4.2)}), listed({Value((a2_26182 + (b_26183 * (0.1 + (0.17 * e_26195))))), Value((7.0 + (Jmod(e_26195, 2.0) * 2.0))), Value((a2_26182 + (b_26183 * (0.2 + (0.17 * e_26195))))), Value(4.2)})}), ({ const Value t49559[] = {({ Value t49560 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t49560, double(i32(e_26195) & i32(1.0))); })}; call(mat5_26142, undefined, t49559, uint32_t(1)); }), Value(false)}; invoke(t49557, NM(481), SITE(31219), t49558, uint32_t(3)); }); });
} }
(void)f2910(K_26139, P14_26140, Value((a2_26182 + 3.6)), Value(9.4), i_26143, ({ const Value t49561[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_26142, undefined, t49561, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t49562 = P14_26140; ({ const Value t49563[] = {listed({listed({Value((a2_26182 + 2.0)), Value(6.0)}), listed({Value((a2_26182 + 5.0)), Value(14.0), Value((a2_26182 + 9.0)), Value(10.0)}), listed({Value((a2_26182 + 13.0)), Value(6.0), Value((a2_26182 + 16.0)), Value(13.0)}), listed({Value((a2_26182 + 12.0)), Value(8.0), Value((a2_26182 + 9.0)), Value(8.0)}), listed({Value((a2_26182 + 5.0)), Value(9.0), Value((a2_26182 + 2.0)), Value(6.0)})}), ({ const Value t49564[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26142, undefined, t49564, uint32_t(1)); }), Value(false)}; invoke(t49562, NM(481), SITE(31220), t49563, uint32_t(3)); }); });
(void)({ const Value t49565 = P14_26140; ({ const Value t49566[] = {Value((a2_26182 + 16.0)), Value(13.0), Value(1.2), ({ const Value t49567[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26142, undefined, t49567, uint32_t(1)); }), Value(false)}; invoke(t49565, NM(231), SITE(31221), t49566, uint32_t(5)); }); });
(void)({ const Value t49568 = P14_26140; ({ const Value t49569[] = {listed({listed({Value((a2_26182 + 16.8)), Value(13.4)}), listed({Value((a2_26182 + 18.6)), Value(12.6)}), listed({Value((a2_26182 + 16.9)), Value(12.2)})}), ({ const Value t49570[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_26142, undefined, t49570, uint32_t(1)); }), Value(false)}; invoke(t49568, NM(245), SITE(31222), t49569, uint32_t(3)); }); });
(void)({ const Value t49571 = P14_26140; ({ const Value t49572[] = {listed({listed({listed({Value((a2_26182 + 8.0)), Value(7.8)}), listed({Value((a2_26182 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_26182 + 9.6)), Value(7.8)}), listed({Value((a2_26182 + 9.6)), Value(4.2)})})}), ({ const Value t49573[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26142, undefined, t49573, uint32_t(1)); }), Value(2.0)}; invoke(t49571, NM(246), SITE(31223), t49572, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t49574(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t49574.next();) { const Value t49575 = listOf(t49574.now()); Value e_26196 = element(t49575, 0.0); Value k_26197 = element(t49575, 1.0);
(void)({ double t49578 = (9.0 + (3.0 * num(({ const Value t49576[] = {add(Value(20.0), k_26197)}; call(r_26141, undefined, t49576, uint32_t(1)); })))); Value t49579 = add(Value((num(i_26143) * 3.0)), k_26197); Value t49580 = ({ const Value t49577[] = {G.LEAF2_2536}; call(mat5_26142, undefined, t49577, uint32_t(1)); }); f2910(K_26139, P14_26140, e_26196, Value(t49578), t49579, t49580, (equal(k_26197, Value(1.0)) ? TX(2049) : TX(2048))); });
}
for (Walk t49581(listed({Value(4.0), Value(12.6)})); t49581.next();) { Value a2_26198 = t49581.now();
{
Value q2_26199 = ({ const Value t49583 = ({ Value t49582 = G.SHADE_2472; element(t49582, double(i32(Jmod(double(i32(num(add(Value((num(i_26143) * 5.0)), a2_26198))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t49583) ? t49583 : element(G.SHADE_2472, 0.0); });
(void)({ const Value t49584 = P14_26140; ({ const Value t49585[] = {a2_26198, Value(0.5), Value(6.0), Value(2.5), ({ const Value t49586[] = {q2_26199}; call(mat5_26142, undefined, t49586, uint32_t(1)); })}; invoke(t49584, NM(82), SITE(31224), t49585, uint32_t(5)); }); });
(void)({ const Value t49587 = P14_26140; ({ const Value t49588[] = {add(a2_26198, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t49589 = K_26139; ({ const Value t49590[] = {({ const Value t49591 = K_26139; ({ const Value t49592[] = {({ const Value t49593 = L3_26146; ({ const Value t49594[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t49593, NM(267), SITE(31225), t49594, uint32_t(1)); }); }), G.WARM16_2533, Value((0.8 * num(get(L3_26146, NM(203), SITE(31226)))))}; invoke(t49591, NM(234), SITE(31227), t49592, uint32_t(3)); }); })}; invoke(t49589, NM(233), SITE(31228), t49590, uint32_t(1)); }); })}; invoke(t49587, NM(82), SITE(31229), t49588, uint32_t(5)); }); });
(void)({ const Value t49595 = P14_26140; ({ const Value t49596[] = {listed({listed({add(a2_26198, Value(0.8)), Value(2.4)}), listed({add(a2_26198, Value(0.5)), Value(3.0)}), listed({add(a2_26198, Value(4.6)), Value(3.0)}), listed({add(a2_26198, Value(4.4)), Value(2.4)})}), ({ const Value t49597[] = {G.CREAM3_2539}; call(mat5_26142, undefined, t49597, uint32_t(1)); })}; invoke(t49595, NM(245), SITE(31230), t49596, uint32_t(2)); }); });
for (Walk t49598(listed({Value(1.2), Value(4.8)})); t49598.next();) { Value x_26200 = t49598.now();
(void)({ const Value t49599 = P14_26140; ({ const Value t49600[] = {add(a2_26198, x_26200), Value(0.45), Value(0.45), ({ const Value t49601[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_26142, undefined, t49601, uint32_t(1)); })}; invoke(t49599, NM(231), SITE(31231), t49600, uint32_t(4)); }); });
}
(void)({ const Value t49602 = P14_26140; ({ const Value t49603[] = {({ Value t49604 = listed({TX(2073), TX(2074), TX(2075), TX(2076)}); element(t49604, double(i32(double(i32(num(add(i_26143, a2_26198))) | i32(0.0))) & i32(3.0))); }), add(a2_26198, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t49605[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26142, undefined, t49605, uint32_t(1)); })}; invoke(t49602, NM(37), SITE(31232), t49603, uint32_t(5)); }); });
if (less(get(get(K_26139, NM(121), SITE(31233)), NM(122), SITE(31234)), Value(9.0), 1)) {
(void)({ const Value t49606[] = {K_26139, add(add(X_26145, a2_26198), Value(2.6)), Value(double(i32(num(add(i_26143, a2_26198))) | i32(0.0))), made(SHAPE(183), {Value(1.0)})}; call(G.person2_2573, undefined, t49606, uint32_t(4)); });
}
}
}
(void)({ const Value t49607[] = {K_26139, P14_26140, ({ const Value t49608 = global(NM(154), SITE(31235)); ({ const Value t49609[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2967, "", 2, {}, 2))}; invoke(t49608, NM(100), SITE(31236), t49609, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(1.0)}; call(G.lampRow_2289, undefined, t49607, uint32_t(6)); });
}
}
}
}
}
if ((less(u_26148, Value(0.86), 0) && less(({ const Value t49610[] = {Value(9.0)}; call(r_26141, undefined, t49610, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t49613 = (8.0 + (3.0 * num(({ const Value t49611[] = {Value(10.0)}; call(r_26141, undefined, t49611, uint32_t(1)); })))); double t49614 = ((num(i_26143) * 5.0) + 1.0); f2910(K_26139, P14_26140, Value((w_26149 + 1.2)), Value(t49613), Value(t49614), ({ const Value t49612[] = {G.LEAF2_2536}; call(mat5_26142, undefined, t49612, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
Value w2963(const Call& c) { (void)c;  return Value(f2963(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// avenue2 89066
Value f3059(Value K_26919, Value Q2_26920, Value z_26921, double share6_26922) { Globals& G = *now_; if (missing(share6_26922)) share6_26922 = 0.6; 
if (truthy(get(K_26919, NM(1594), SITE(32359)))) {
{
(void)({ const Value t51413 = K_26919; ({ const Value t51414[] = {TX(2113), made(SHAPE(467), {z_26921, Value(share6_26922)})}; invoke(t51413, NM(1594), SITE(32360), t51414, uint32_t(2)); }); });
return undefined;
}
}
const Value t51415 = K_26919; needObject(t51415); Value c2_26923 = get(t51415, NM(128), SITE(32361)); Value time_26924 = get(t51415, NM(123), SITE(32362)); const Value t51417 = listOf(({ const Value t51416[] = {K_26919, z_26921, Value(4.0)}; call(G.span3_2737, undefined, t51416, uint32_t(3)); })); Value x02_26925 = element(t51417, 0.0); Value x12_26926 = element(t51417, 1.0); double G16_26927 = 17.0;
for (Walk t51418(listed({Value(1.0), Value((-1.0))})); t51418.next();) { Value d_26928 = t51418.now();
{
double v_26929 = (num(d_26928) * (11.0 + (3.0 * num(({ const Value t51419[] = {get(Q2_26920, NM(106), SITE(32363)), Value(double(i32(num(z_26921)) | i32(0.0))), add(d_26928, Value(2.0))}; call(G.hash_224, undefined, t51419, uint32_t(3)); }))))); double off3_26930 = (v_26929 * num(time_26924)); Value l_26931 = Value(array());
{ double i_26933 = std::floor(((num(x02_26925) - off3_26930) / G16_26927));
for (; ({ double t51421 = i_26933; (t51421 <= std::ceil(((num(x12_26926) - off3_26930) / G16_26927))); }); (i_26933 = (i_26933 + 1.0))) {
{
if (less(({ const Value t51422[] = {get(Q2_26920, NM(106), SITE(32364)), add(Value(7210.0), d_26928), Value(double(i32(num(z_26921)) | i32(0.0))), Value(i_26933)}; call(G.hash_224, undefined, t51422, uint32_t(4)); }), Value(share6_26922), 1)) {
continue;
}
double X_26934 = ({ double t51424 = ((i_26933 * G16_26927) + off3_26930); (t51424 + (6.0 * num(({ const Value t51423[] = {get(Q2_26920, NM(106), SITE(32365)), Value(7212.0), Value(i_26933)}; call(G.hash_224, undefined, t51423, uint32_t(3)); })))); });
if ((less(Value(X_26934), add(({ const Value t51425 = Q2_26920; ({ const Value t51426[] = {z_26921}; invoke(t51425, NM(95), SITE(32366), t51426, uint32_t(1)); }); }), Value(4.0)), 0) || (X_26934 > (num(({ const Value t51427 = Q2_26920; ({ const Value t51428[] = {z_26921}; invoke(t51427, NM(96), SITE(32367), t51428, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t51429 = l_26931; ({ const Value t51430[] = {({ const Value t51431 = K_26919; ({ const Value t51432[] = {Value(X_26934), z_26921}; invoke(t51431, NM(296), SITE(32368), t51432, uint32_t(2)); }); }), ({ const Value t51433 = K_26919; ({ const Value t51434[] = {add(({ const Value t51435 = Q2_26920; ({ const Value t51436[] = {Value(X_26934)}; invoke(t51435, NM(364), SITE(32369), t51436, uint32_t(1)); }); }), Value(0.8)), Value((num(z_26921) - num(d_26928)))}; invoke(t51433, NM(297), SITE(32370), t51434, uint32_t(2)); }); })}; invoke(t51429, NM(2), SITE(32371), t51430, uint32_t(2)); }); });
}
} }
(void)({ const Value t51439 = ({ const Value t51437 = K_26919; ({ const Value t51438[] = {(less(d_26928, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t51437, NM(233), SITE(32372), t51438, uint32_t(2)); }); }); set(c2_26923, NM(25), t51439, SITE(32373)); t51439; });
double e_26932 = Jmax(1.2, ({ double t51440 = (0.7 * num(get(K_26919, NM(181), SITE(32374)))); (t51440 / num(add(z_26921, get(K_26919, NM(285), SITE(32375))))); }));
{ double i_26935 = 0.0;
for (; ({ double t51442 = i_26935; less(Value(t51442), lengthOf(l_26931, SITE(32376)), 0); }); (void)(i_26935 = (i_26935 + 2.0))) {
(void)({ const Value t51443 = c2_26923; ({ const Value t51444[] = {element(l_26931, i_26935), element(l_26931, (i_26935 + 1.0)), Value((e_26932 * 1.5)), Value(e_26932)}; invoke(t51443, NM(44), SITE(32377), t51444, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// y 89740
Value f3144(double X_27393, double h4_27394, Value K_27379, Value Q2_27380, double z_27382) { 
return ({ const Value t52629 = K_27379; ({ const Value t52630[] = {add(({ const Value t52631 = Q2_27380; ({ const Value t52632[] = {Value(X_27393)}; invoke(t52631, NM(364), SITE(33062), t52632, uint32_t(1)); }); }), Value(h4_27394)), Value(z_27382)}; invoke(t52629, NM(297), SITE(33063), t52630, uint32_t(2)); }); });
}
// bridge 90007
Value f3167(Value K_27551, Value Q2_27552, double z_27553) { Globals& G = *now_; 
if (truthy(get(K_27551, NM(1594), SITE(33262)))) {
{
(void)({ const Value t52981 = K_27551; ({ const Value t52982[] = {TX(56), made(SHAPE(474), {Value(z_27553)})}; invoke(t52981, NM(1594), SITE(33263), t52982, uint32_t(2)); }); });
return undefined;
}
}
const Value t52983 = K_27551; needObject(t52983); Value c2_27554 = get(t52983, NM(128), SITE(33264)); Value f3_27555 = get(t52983, NM(181), SITE(33265)); Value dz_27556 = get(t52983, NM(285), SITE(33266)); Value time_27557 = get(t52983, NM(123), SITE(33267)); double m3_27558 = (num(f3_27555) / num(add(Value(z_27553), dz_27556))); const Value t52985 = listOf(({ const Value t52984[] = {K_27551, Value(z_27553), Value(90.0)}; call(G.span3_2737, undefined, t52984, uint32_t(3)); })); Value x02_27559 = element(t52985, 0.0); Value x12_27560 = element(t52985, 1.0); double a2_27561 = Jmax(num(x02_27559), num(({ const Value t52986 = Q2_27552; ({ const Value t52987[] = {Value(z_27553)}; invoke(t52986, NM(95), SITE(33268), t52987, uint32_t(1)); }); }))); double b_27562 = Jmin(num(x12_27560), num(({ const Value t52988 = Q2_27552; ({ const Value t52989[] = {Value(z_27553)}; invoke(t52988, NM(96), SITE(33269), t52989, uint32_t(1)); }); })));
if ((b_27562 <= a2_27561)) {
return undefined;
}
double S37_27563 = 150.0; double H6_27564 = 13.0; Value st4_27566 = ({ const Value t52990 = K_27551; ({ const Value t52991[] = {({ const Value t52992 = K_27551; ({ const Value t52993[] = {({ const Value t52994 = get(K_27551, NM(171), SITE(33270)); ({ const Value t52995[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t52994, NM(267), SITE(33271), t52995, uint32_t(1)); }); }), get(get(K_27551, NM(171), SITE(33272)), NM(78), SITE(33273)), Value(0.12)}; invoke(t52992, NM(234), SITE(33274), t52993, uint32_t(3)); }); })}; invoke(t52990, NM(233), SITE(33275), t52991, uint32_t(1)); }); }); Value ln_27567 = ({ const Value t52996 = K_27551; ({ const Value t52997[] = {get(K_27551, NM(48), SITE(33276)), Value(0.6)}; invoke(t52996, NM(233), SITE(33277), t52997, uint32_t(2)); }); });
(void)({ const Value t52998 = c2_27554; invoke(t52998, NM(159), SITE(33278), nullptr, uint32_t(0)); });
{ double i_27570 = std::floor((a2_27561 / S37_27563));
for (; (i_27570 <= std::ceil((b_27562 / S37_27563))); (i_27570 = (i_27570 + 1.0))) {
{
double X_27571 = (i_27570 * S37_27563);
if ((less(Value(X_27571), ({ const Value t53000 = Q2_27552; ({ const Value t53001[] = {Value(z_27553)}; invoke(t53000, NM(95), SITE(33279), t53001, uint32_t(1)); }); }), 0) || less(Value(X_27571), ({ const Value t53002 = Q2_27552; ({ const Value t53003[] = {Value(z_27553)}; invoke(t53002, NM(96), SITE(33280), t53003, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t53004 = c2_27554; ({ const Value t53005[] = {Value((num(({ const Value t53006 = K_27551; ({ const Value t53007[] = {Value(X_27571), Value(z_27553)}; invoke(t53006, NM(296), SITE(33281), t53007, uint32_t(2)); }); })) - (2.0 * m3_27558))), f3168(Value(X_27571), (-G.DEEP_2773), K_27551, Q2_27552, z_27553)}; invoke(t53004, NM(166), SITE(33282), t53005, uint32_t(2)); }); });
(void)({ const Value t53008 = c2_27554; ({ const Value t53009[] = {Value((num(({ const Value t53010 = K_27551; ({ const Value t53011[] = {Value(X_27571), Value(z_27553)}; invoke(t53010, NM(296), SITE(33283), t53011, uint32_t(2)); }); })) - (0.8 * m3_27558))), f3168(Value(X_27571), 46.0, K_27551, Q2_27552, z_27553)}; invoke(t53008, NM(165), SITE(33284), t53009, uint32_t(2)); }); });
(void)({ const Value t53012 = c2_27554; ({ const Value t53013[] = {add(({ const Value t53014 = K_27551; ({ const Value t53015[] = {Value(X_27571), Value(z_27553)}; invoke(t53014, NM(296), SITE(33285), t53015, uint32_t(2)); }); }), Value((0.8 * m3_27558))), f3168(Value(X_27571), 46.0, K_27551, Q2_27552, z_27553)}; invoke(t53012, NM(165), SITE(33286), t53013, uint32_t(2)); }); });
(void)({ const Value t53016 = c2_27554; ({ const Value t53017[] = {add(({ const Value t53018 = K_27551; ({ const Value t53019[] = {Value(X_27571), Value(z_27553)}; invoke(t53018, NM(296), SITE(33287), t53019, uint32_t(2)); }); }), Value((2.0 * m3_27558))), f3168(Value(X_27571), (-G.DEEP_2773), K_27551, Q2_27552, z_27553)}; invoke(t53016, NM(165), SITE(33288), t53017, uint32_t(2)); }); });
}
} }
(void)({ const Value t53020 = st4_27566; set(c2_27554, NM(25), t53020, SITE(33289)); t53020; });
(void)({ const Value t53021 = c2_27554; invoke(t53021, NM(161), SITE(33290), nullptr, uint32_t(0)); });
(void)({ const Value t53022 = ln_27567; set(c2_27554, NM(158), t53022, SITE(33291)); t53022; });
(void)({ const double t53023 = 0.8; set(c2_27554, NM(162), Value(t53023), SITE(33292)); t53023; });
(void)({ const Value t53024 = c2_27554; invoke(t53024, NM(163), SITE(33293), nullptr, uint32_t(0)); });
(void)({ const Value t53025 = c2_27554; invoke(t53025, NM(159), SITE(33294), nullptr, uint32_t(0)); });
{ double i_27572 = std::floor((a2_27561 / S37_27563));
for (; (i_27572 <= std::ceil((b_27562 / S37_27563))); (i_27572 = (i_27572 + 1.0))) {
{
double X_27573 = (i_27572 * S37_27563);
if ((less(Value(X_27573), ({ const Value t53027 = Q2_27552; ({ const Value t53028[] = {Value(z_27553)}; invoke(t53027, NM(95), SITE(33295), t53028, uint32_t(1)); }); }), 0) || less(Value(X_27573), ({ const Value t53029 = Q2_27552; ({ const Value t53030[] = {Value(z_27553)}; invoke(t53029, NM(96), SITE(33296), t53030, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_27574 = 1.0;
for (; (e_27574 < 8.0); (e_27574 = (e_27574 + 1.0))) {
for (Walk t53032(listed({Value((-1.0)), Value(1.0)})); t53032.next();) { Value s2_27575 = t53032.now();
{
Value p_27576 = ({ const Value t53033[] = {Value((X_27573 + (((num(s2_27575) * e_27574) * S37_27563) * 0.062))), ({ const Value t53034 = Q2_27552; ({ const Value t53035[] = {Value(z_27553)}; invoke(t53034, NM(95), SITE(33297), t53035, uint32_t(1)); }); }), ({ const Value t53036 = Q2_27552; ({ const Value t53037[] = {Value(z_27553)}; invoke(t53036, NM(96), SITE(33298), t53037, uint32_t(1)); }); })}; call(G.clamp4_220, undefined, t53033, uint32_t(3)); });
(void)({ const Value t53038 = c2_27554; ({ const Value t53039[] = {({ const Value t53040 = K_27551; ({ const Value t53041[] = {Value(X_27573), Value(z_27553)}; invoke(t53040, NM(296), SITE(33299), t53041, uint32_t(2)); }); }), f3168(Value(X_27573), (45.0 - (e_27574 * 3.0)), K_27551, Q2_27552, z_27553)}; invoke(t53038, NM(166), SITE(33300), t53039, uint32_t(2)); }); });
(void)({ const Value t53042 = c2_27554; ({ const Value t53043[] = {({ const Value t53044 = K_27551; ({ const Value t53045[] = {p_27576, Value(z_27553)}; invoke(t53044, NM(296), SITE(33301), t53045, uint32_t(2)); }); }), f3168(p_27576, H6_27564, K_27551, Q2_27552, z_27553)}; invoke(t53042, NM(165), SITE(33302), t53043, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t53048 = ({ const Value t53046 = K_27551; ({ const Value t53047[] = {get(K_27551, NM(48), SITE(33303)), Value(0.45)}; invoke(t53046, NM(233), SITE(33304), t53047, uint32_t(2)); }); }); set(c2_27554, NM(158), t53048, SITE(33305)); t53048; });
(void)({ const Value t53049 = c2_27554; invoke(t53049, NM(163), SITE(33306), nullptr, uint32_t(0)); });
(void)({ const Value t53050 = c2_27554; invoke(t53050, NM(159), SITE(33307), nullptr, uint32_t(0)); });
(void)({ const Value t53051 = c2_27554; ({ const Value t53052[] = {({ const Value t53053 = K_27551; ({ const Value t53054[] = {Value(a2_27561), Value(z_27553)}; invoke(t53053, NM(296), SITE(33308), t53054, uint32_t(2)); }); }), f3168(Value(a2_27561), H6_27564, K_27551, Q2_27552, z_27553)}; invoke(t53051, NM(166), SITE(33309), t53052, uint32_t(2)); }); });
(void)({ const Value t53055 = c2_27554; ({ const Value t53056[] = {({ const Value t53057 = K_27551; ({ const Value t53058[] = {Value(b_27562), Value(z_27553)}; invoke(t53057, NM(296), SITE(33310), t53058, uint32_t(2)); }); }), f3168(Value(b_27562), H6_27564, K_27551, Q2_27552, z_27553)}; invoke(t53055, NM(165), SITE(33311), t53056, uint32_t(2)); }); });
(void)({ const Value t53059 = c2_27554; ({ const Value t53060[] = {({ const Value t53061 = K_27551; ({ const Value t53062[] = {Value(b_27562), Value(z_27553)}; invoke(t53061, NM(296), SITE(33312), t53062, uint32_t(2)); }); }), f3168(Value(b_27562), (H6_27564 - 2.0), K_27551, Q2_27552, z_27553)}; invoke(t53059, NM(165), SITE(33313), t53060, uint32_t(2)); }); });
(void)({ const Value t53063 = c2_27554; ({ const Value t53064[] = {({ const Value t53065 = K_27551; ({ const Value t53066[] = {Value(a2_27561), Value(z_27553)}; invoke(t53065, NM(296), SITE(33314), t53066, uint32_t(2)); }); }), f3168(Value(a2_27561), (H6_27564 - 2.0), K_27551, Q2_27552, z_27553)}; invoke(t53063, NM(165), SITE(33315), t53064, uint32_t(2)); }); });
(void)({ const Value t53067 = st4_27566; set(c2_27554, NM(25), t53067, SITE(33316)); t53067; });
(void)({ const Value t53068 = c2_27554; invoke(t53068, NM(161), SITE(33317), nullptr, uint32_t(0)); });
(void)({ const Value t53069 = ln_27567; set(c2_27554, NM(158), t53069, SITE(33318)); t53069; });
(void)({ const Value t53070 = c2_27554; invoke(t53070, NM(163), SITE(33319), nullptr, uint32_t(0)); });
(void)({ const Value t53073 = ({ const Value t53071 = K_27551; ({ const Value t53072[] = {G.WARM18_2680, Value(0.95)}; invoke(t53071, NM(233), SITE(33320), t53072, uint32_t(2)); }); }); set(c2_27554, NM(25), t53073, SITE(33321)); t53073; });
{ double X_27577 = (std::ceil((a2_27561 / 18.0)) * 18.0);
for (; (X_27577 < b_27562); (void)(X_27577 = (X_27577 + 18.0))) {
(void)({ const Value t53075 = c2_27554; ({ const Value t53076[] = {Value((num(({ const Value t53077 = K_27551; ({ const Value t53078[] = {Value(X_27577), Value(z_27553)}; invoke(t53077, NM(296), SITE(33322), t53078, uint32_t(2)); }); })) - 0.8)), f3168(Value(X_27577), (H6_27564 + 3.0), K_27551, Q2_27552, z_27553), Value(1.6), Value(1.6)}; invoke(t53075, NM(44), SITE(33323), t53076, uint32_t(4)); }); });
} }
for (Walk t53079(listed({Value(1.0), Value((-1.0))})); t53079.next();) { Value d_27578 = t53079.now();
{
(void)({ const Value t53082 = ({ const Value t53080 = K_27551; ({ const Value t53081[] = {(less(d_27578, Value(0.0), 1) ? G.WHITE18_2734 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t53080, NM(233), SITE(33324), t53081, uint32_t(2)); }); }); set(c2_27554, NM(25), t53082, SITE(33325)); t53082; });
double off3_27579 = ((num(d_27578) * 13.0) * num(time_27557));
{ double i_27580 = std::floor(((a2_27561 - off3_27579) / 37.0));
for (; (i_27580 <= std::ceil(((b_27562 - off3_27579) / 37.0))); (i_27580 = (i_27580 + 1.0))) {
if (less(({ const Value t53084[] = {get(Q2_27552, NM(106), SITE(33326)), add(Value(7640.0), d_27578), Value(i_27580)}; call(G.hash_224, undefined, t53084, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t53085 = c2_27554; ({ const Value t53086[] = {({ const Value t53087 = K_27551; ({ const Value t53088[] = {Value(((i_27580 * 37.0) + off3_27579)), Value(z_27553)}; invoke(t53087, NM(296), SITE(33327), t53088, uint32_t(2)); }); }), f3168(get(K_27551, NM(77), SITE(33328)), (H6_27564 + 0.6), K_27551, Q2_27552, z_27553), Value(2.2), Value(1.4)}; invoke(t53085, NM(44), SITE(33329), t53086, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// edge4 90486
Value f3211(Value K_27897, Value Q2_27898) { Globals& G = *now_; 
const Value t53850 = K_27897; needObject(t53850); Value X02_27899 = get(t53850, NM(117), SITE(33840)); Value X12_27900 = get(t53850, NM(118), SITE(33841)); Value world_27901 = get(t53850, NM(119), SITE(33842)); double z_27902 = 22.6;
if ((less(get(K_27897, NM(285), SITE(33843)), Value(1.0), 0) && less(add(Value(z_27902), get(K_27897, NM(285), SITE(33844))), Value(10.0), 1))) {
{ Box* i_27903 = box(Value(std::floor((num(X02_27899) / 13.0))));
for (bool t53851 = false;; t53851 = true) { if (t53851) { i_27903 = box(i_27903->v); (i_27903->v = Value((num(i_27903->v) + 1.0)));
 } if (!({ Value t53852 = i_27903->v; less(t53852, Value(std::ceil((num(X12_27900) / 13.0))), 2); })) break;
{
double X_27904 = (num(add(i_27903->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t53861 = ({ const bool t53858 = ((less(f3212(0.0, Q2_27898, i_27903), Value(0.5), 1) || less(Value(X_27904), add(({ const Value t53853 = Q2_27898; ({ const Value t53854[] = {Value(z_27902)}; invoke(t53853, NM(95), SITE(33845), t53854, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_27904 > (num(({ const Value t53855 = Q2_27898; ({ const Value t53856[] = {Value(z_27902)}; invoke(t53855, NM(96), SITE(33846), t53856, uint32_t(1)); }); })) - 14.0))); t53858 ? Value(t53858) : ({ const Value t53857[] = {world_27901, Value(X_27904)}; call(G.lockAt_2645, undefined, t53857, uint32_t(2)); }); }); truthy(t53861) ? t53861 : ({ const Value t53859 = get(K_27897, NM(197), SITE(33847)); ({ const Value t53860[] = {Value(function(w3215, "", 1, {Value(X_27904)}, 2))}; invoke(t53859, NM(55), SITE(33848), t53860, uint32_t(1)); }); }); }))) {
continue;
}
Value o_27908 = get(get(K_27897, NM(128), SITE(33849)), NM(45), SITE(33850));
(void)({ Value t53864 = get(K_27897, NM(128), SITE(33852)); ({ const double t53863 = (num(o_27908) * (1.0 - (0.5 * num(({ const Value t53862[] = {Value((num(get(K_27897, NM(370), SITE(33851))) / 1.6))}; call(G.clamp4_220, undefined, t53862, uint32_t(1)); }))))); set(t53864, NM(45), Value(t53863), SITE(33853)); t53863; }); });
if (equal(get(Q2_27898, NM(56), SITE(33854)), TX(2107))) {
(void)({ const Value t53865[] = {K_27897, glue({TX(2158), Value(f3214(6.0, i_27903, Q2_27898))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t53866 = K_27897; ({ const Value t53867[] = {Value(X_27904), Value(z_27902)}; invoke(t53866, NM(296), SITE(33855), t53867, uint32_t(2)); }); }), ({ const Value t53868 = K_27897; ({ const Value t53869[] = {({ const Value t53870 = world_27901; ({ const Value t53871[] = {Value(X_27904)}; invoke(t53870, NM(40), SITE(33856), t53871, uint32_t(1)); }); }), Value(z_27902)}; invoke(t53868, NM(297), SITE(33857), t53869, uint32_t(2)); }); }), Value(({ Value t53872 = get(K_27897, NM(181), SITE(33858)); (num(t53872) / num(add(Value(z_27902), get(K_27897, NM(285), SITE(33859))))); })), Value(function(w3216, "", 1, {Value(reinterpret_cast<uint64_t>(i_27903), 0), Q2_27898}, 2))}; call(G.lay_6355, undefined, t53865, uint32_t(9)); });
} else {
if (equal(get(Q2_27898, NM(56), SITE(33860)), TX(1784))) {
(void)({ const Value t53873[] = {K_27897, TX(2159), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t53874 = K_27897; ({ const Value t53875[] = {Value(X_27904), Value(z_27902)}; invoke(t53874, NM(296), SITE(33861), t53875, uint32_t(2)); }); }), ({ const Value t53876 = K_27897; ({ const Value t53877[] = {({ const Value t53878 = world_27901; ({ const Value t53879[] = {Value(X_27904)}; invoke(t53878, NM(40), SITE(33862), t53879, uint32_t(1)); }); }), Value(z_27902)}; invoke(t53876, NM(297), SITE(33863), t53877, uint32_t(2)); }); }), Value(({ Value t53880 = get(K_27897, NM(181), SITE(33864)); (num(t53880) / num(add(Value(z_27902), get(K_27897, NM(285), SITE(33865))))); })), Value(function(w3217, "", 1, {}, 2))}; call(G.lay_6355, undefined, t53873, uint32_t(9)); });
} else {
(void)({ const Value t53881[] = {K_27897, glue({TX(2160), Value(f3214(8.0, i_27903, Q2_27898))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t53882 = K_27897; ({ const Value t53883[] = {Value(X_27904), Value(z_27902)}; invoke(t53882, NM(296), SITE(33866), t53883, uint32_t(2)); }); }), ({ const Value t53884 = K_27897; ({ const Value t53885[] = {({ const Value t53886 = world_27901; ({ const Value t53887[] = {Value(X_27904)}; invoke(t53886, NM(40), SITE(33867), t53887, uint32_t(1)); }); }), Value(z_27902)}; invoke(t53884, NM(297), SITE(33868), t53885, uint32_t(2)); }); }), Value(({ Value t53888 = get(K_27897, NM(181), SITE(33869)); (num(t53888) / num(add(Value(z_27902), get(K_27897, NM(285), SITE(33870))))); })), Value(function(w3218, "", 1, {Value(reinterpret_cast<uint64_t>(i_27903), 0), Q2_27898}, 2))}; call(G.lay_6355, undefined, t53881, uint32_t(9)); });
}
}
(void)({ const Value t53889 = o_27908; set(get(K_27897, NM(128), SITE(33871)), NM(45), t53889, SITE(33872)); t53889; });
}
} }
}
return undefined;
}
// mixc 90535
Value w3228(const Call& c) { (void)c;     Value p_27945 = c[0]; 
return p_27945;
}
// tint 91342
Value w3268(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28307 = c.fn->held_()[0];  Value v_28345 = c[0]; 
return ({ const Value t54697[] = {K_28307, ({ const Value t54698[] = {v_28345}; call(G.hexa_2828, undefined, t54698, uint32_t(1)); }), Value(0.92)}; call(G.lit4_2813, undefined, t54697, uint32_t(3)); });
}
// function 92706
Value w3324(const Call& c) { (void)c;     Value v_28730 = c[0]; 
return Value((num(v_28730) * 0.62));
}
// lo 94490
Value f3384(double X_29191, Value PY_29175, Value land_29173, Value n3_29160, Value K_29159, double dx2_29181, Value z2_29178) { 
return ({ const Value t56635[] = {({ Value t56639 = get(({ Value t56636 = get(land_29173, NM(611), SITE(35577)); element(t56636, add(n3_29160, Value(1.0))); }), NM(182), SITE(35578)); element(t56639, ({ const Value t56637 = land_29173; ({ const Value t56638[] = {add(n3_29160, Value(1.0)), get(K_29159, NM(181), SITE(35579)), Value(Jround((X_29191 / dx2_29181)))}; invoke(t56637, NM(1380), SITE(35580), t56638, uint32_t(3)); }); })); }), z2_29178}; call(PY_29175, undefined, t56635, uint32_t(2)); });
}
// office_ 95369
Value f3468(Value K_29861, Value P14_29862, Value a2_29863, Value w_29864, Value s2_29865, Value X_29866, Value fl_29867, Value Z6_29868) { Globals& G = *now_; if (missing(Z6_29868)) Z6_29868 = Value(G.FZ_3015); 
const Value t58063 = K_29861; needObject(t58063); Value L3_29869 = get(t58063, NM(171), SITE(36331)); Value f3_29870 = ({ const Value t58064[] = {K_29861}; call(G.near6_2235, undefined, t58064, uint32_t(1)); }); double h4_29872 = 3.5; double g_29873 = 5.0; double top2_29874 = (g_29873 + (num(fl_29867) * h4_29872)); bool glass3_29875 = less(f3469(1.0, s2_29865), Value(0.5), 0); Value ti_29876 = (glass3_29875 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t58065 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t58065, double(i32((num(f3469(2.0, s2_29865)) * 4.0)) | i32(0.0))); })); Value body3_29877 = (glass3_29875 ? ({ const Value t58066 = K_29861; ({ const Value t58067[] = {({ const Value t58068 = K_29861; ({ const Value t58069[] = {({ const Value t58070 = K_29861; ({ const Value t58071[] = {({ const Value t58072 = L3_29869; ({ const Value t58073[] = {ti_29876}; invoke(t58072, NM(267), SITE(36332), t58073, uint32_t(1)); }); }), get(L3_29869, NM(274), SITE(36333)), Value((0.4 * num(get(L3_29869, NM(263), SITE(36334)))))}; invoke(t58070, NM(234), SITE(36335), t58071, uint32_t(3)); }); }), get(L3_29869, NM(78), SITE(36336)), Value(0.14)}; invoke(t58068, NM(234), SITE(36337), t58069, uint32_t(3)); }); })}; invoke(t58066, NM(233), SITE(36338), t58067, uint32_t(1)); }); }) : ({ const Value t58074[] = {ti_29876}; call(f3_29870, undefined, t58074, uint32_t(1)); }));
(void)({ const Value t58075[] = {K_29861, P14_29862, X_29866, a2_29863, w_29864, Value(top2_29874), Z6_29868, Value(16.0), ({ const Value t58076[] = {({ const Value t58077 = ti_29876; ({ const Value t58078[] = {Value(function(w3470, "", 1, {}, 2))}; invoke(t58077, NM(16), SITE(36339), t58078, uint32_t(1)); }); })}; call(f3_29870, undefined, t58076, uint32_t(1)); })}; call(G.flank2_3023, undefined, t58075, uint32_t(9)); });
(void)({ const Value t58079 = P14_29862; ({ const Value t58080[] = {a2_29863, Value(0.0), w_29864, Value(top2_29874), body3_29877}; invoke(t58079, NM(82), SITE(36340), t58080, uint32_t(5)); }); });
if (glass3_29875) {
{
(void)({ const Value t58081[] = {K_29861, P14_29862, a2_29863, Value(g_29873), w_29864, Value((num(fl_29867) * h4_29872)), Value(Jround((num(w_29864) / 1.6))), fl_29867, s2_29865, made(SHAPE(533), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2969, undefined, t58081, uint32_t(10)); });
}
} else {
if (less(f3469(3.0, s2_29865), Value(0.5), 0)) {
(void)({ const Value t58082[] = {K_29861, P14_29862, add(a2_29863, Value(0.6)), Value(g_29873), Value((num(w_29864) - 1.2)), Value((num(fl_29867) * h4_29872)), Value(Jround((num(w_29864) / 2.4))), fl_29867, s2_29865, made(SHAPE(531), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2969, undefined, t58082, uint32_t(10)); });
} else {
(void)({ const Value t58083[] = {K_29861, P14_29862, add(a2_29863, Value(0.3)), Value(g_29873), Value((num(w_29864) - 0.6)), Value((num(fl_29867) * h4_29872)), Value(Jround((num(w_29864) / 1.8))), fl_29867, s2_29865, made(SHAPE(531), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2969, undefined, t58083, uint32_t(10)); });
}
}
(void)({ const Value t58084 = P14_29862; ({ const Value t58085[] = {a2_29863, Value(0.0), w_29864, Value(g_29873), ({ const Value t58086[] = {(glass3_29875 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t58087 = ti_29876; ({ const Value t58088[] = {Value(function(w3471, "", 1, {}, 2))}; invoke(t58087, NM(16), SITE(36341), t58088, uint32_t(1)); }); }))}; call(f3_29870, undefined, t58086, uint32_t(1)); })}; invoke(t58084, NM(82), SITE(36342), t58085, uint32_t(5)); }); });
(void)({ const Value t58089 = P14_29862; ({ const Value t58090[] = {add(a2_29863, Value(1.0)), Value(0.2), Value((num(w_29864) - 2.0)), Value((g_29873 - 1.2)), ({ const Value t58091 = K_29861; ({ const Value t58092[] = {({ const Value t58093 = K_29861; ({ const Value t58094[] = {({ const Value t58095 = K_29861; ({ const Value t58096[] = {({ const Value t58097 = L3_29869; ({ const Value t58098[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t58097, NM(267), SITE(36343), t58098, uint32_t(1)); }); }), get(L3_29869, NM(274), SITE(36344)), Value(0.2)}; invoke(t58095, NM(234), SITE(36345), t58096, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t58099[] = {K_29861}; call(G.eve3_2962, undefined, t58099, uint32_t(1)); }))) + 0.08))}; invoke(t58093, NM(234), SITE(36346), t58094, uint32_t(3)); }); })}; invoke(t58091, NM(233), SITE(36347), t58092, uint32_t(1)); }); })}; invoke(t58089, NM(82), SITE(36348), t58090, uint32_t(5)); }); });
if (less(get(P14_29862, NM(235), SITE(36349)), Value(4.0), 1)) {
(void)({ const Value t58100 = P14_29862; ({ const Value t58101[] = {({ const Value t58102 = global(NM(154), SITE(36350)); ({ const Value t58103[] = {made(SHAPE(11), {Value(Jround((num(w_29864) / 3.0)))}), Value(function(w3472, "", 2, {a2_29863, w_29864, Value(g_29873)}, 2))}; invoke(t58102, NM(100), SITE(36351), t58103, uint32_t(2)); }); }), ({ const Value t58104[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_29870, undefined, t58104, uint32_t(1)); }), Value(1.0)}; invoke(t58100, NM(246), SITE(36352), t58101, uint32_t(3)); }); });
}
(void)({ Value t58106 = add(a2_29863, Value(1.0)); double t58107 = (num(w_29864) - 2.0); f263(K_29861, P14_29862, t58106, 0.2, t58107, (g_29873 - 1.2), s2_29865, ({ const Value t58105[] = {K_29861}; call(G.eve3_2962, undefined, t58105, uint32_t(1)); })); });
(void)({ const Value t58108 = P14_29862; ({ const Value t58109[] = {add(a2_29863, Value((num(w_29864) * 0.4))), Value(2.7), Value((num(w_29864) * 0.2)), Value(0.3), ({ const Value t58110[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29870, undefined, t58110, uint32_t(1)); })}; invoke(t58108, NM(82), SITE(36353), t58109, uint32_t(5)); }); });
(void)({ const Value t58111 = P14_29862; ({ const Value t58112[] = {({ const Value t58113[] = {get(G.WORD_2959, NM(1642), SITE(36354)), s2_29865}; call(G.turnOf_3014, undefined, t58113, uint32_t(2)); }), add(a2_29863, Value((num(w_29864) / 2.0))), Value((g_29873 - 0.82)), Value(0.6), ({ const Value t58114 = K_29861; ({ const Value t58115[] = {({ const Value t58116 = K_29861; ({ const Value t58117[] = {({ const Value t58118 = L3_29869; ({ const Value t58119[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t58118, NM(267), SITE(36355), t58119, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t58120[] = {K_29861}; call(G.eve3_2962, undefined, t58120, uint32_t(1)); }))))}; invoke(t58116, NM(234), SITE(36356), t58117, uint32_t(3)); }); })}; invoke(t58114, NM(233), SITE(36357), t58115, uint32_t(1)); }); }), TX(11)}; invoke(t58111, NM(37), SITE(36358), t58112, uint32_t(6)); }); });
(void)({ const Value t58121 = P14_29862; ({ const Value t58122[] = {Value((num(a2_29863) - 0.1)), Value(top2_29874), add(w_29864, Value(0.2)), Value(0.8), ({ const Value t58123[] = {(glass3_29875 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t58124 = ti_29876; ({ const Value t58125[] = {Value(function(w3473, "", 1, {}, 2))}; invoke(t58124, NM(16), SITE(36359), t58125, uint32_t(1)); }); }))}; call(f3_29870, undefined, t58123, uint32_t(1)); })}; invoke(t58121, NM(82), SITE(36360), t58122, uint32_t(5)); }); });
if (less(f3469(6.0, s2_29865), Value(0.5), 0)) {
(void)({ const Value t58126 = P14_29862; ({ const Value t58127[] = {add(a2_29863, Value((num(w_29864) * 0.25))), Value((top2_29874 + 0.8)), Value((num(w_29864) * 0.5)), Value(2.6), ({ const Value t58128[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_29870, undefined, t58128, uint32_t(1)); })}; invoke(t58126, NM(82), SITE(36361), t58127, uint32_t(5)); }); });
}
return undefined;
}
Value w3468(const Call& c) { (void)c;  return Value(f3468(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// r 95523
Value f3480(double n3_29947, Value s2_29936) { Globals& G = *now_; 
return ({ const Value t58350[] = {s2_29936, Value(n3_29947), Value(39.0)}; call(G.hash_224, undefined, t58350, uint32_t(3)); });
}
// gate2 96122
Value f3548(Value K_30372, Value P14_30373, double x_30374, double w_30375, Value o_30376) { Globals& G = *now_; if (missing(o_30376)) o_30376 = Value(object()); 
Value f3_30377 = ({ const Value t59359[] = {K_30372}; call(G.near6_2235, undefined, t59359, uint32_t(1)); }); Value red_30378 = get(o_30376, NM(1097), SITE(36989)); double h4_30379 = (w_30375 * 0.34); Value s2_30380 = ({ const Value t59360 = get(o_30376, NM(77), SITE(36990)); truthy(t59360) ? t59360 : Value(2.0); }); Value wood4_30381 = ({ const Value t59361[] = {(truthy(red_30378) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_30377, undefined, t59361, uint32_t(1)); }); Value tile_30382 = ({ const Value t59362[] = {({ const Value t59365 = get(o_30376, NM(1651), SITE(36991)); truthy(t59365) ? t59365 : ({ Value t59364 = G.TILE5_3057; element(t59364, ({ const Value t59363[] = {s2_30380, Value(3.0)}; call(G.mod2_3016, undefined, t59363, uint32_t(2)); })); }); })}; call(f3_30377, undefined, t59362, uint32_t(1)); });
(void)({ const Value t59366 = P14_30373; ({ const Value t59367[] = {Value(((x_30374 - (w_30375 / 2.0)) - 0.8)), Value(0.0), Value((w_30375 + 1.6)), Value(0.4), ({ const Value t59368[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30377, undefined, t59368, uint32_t(1)); })}; invoke(t59366, NM(82), SITE(36992), t59367, uint32_t(5)); }); });
for (Walk t59369(listed({Value((-1.0)), Value(1.0)})); t59369.next();) { Value d_30384 = t59369.now();
{
(void)({ const Value t59370 = P14_30373; ({ const Value t59371[] = {Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - (w_30375 * 0.15))), Value(0.4), Value((w_30375 * 0.3)), Value(h4_30379), ({ const Value t59372[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_30377, undefined, t59372, uint32_t(1)); })}; invoke(t59370, NM(82), SITE(36993), t59371, uint32_t(5)); }); });
if (less(get(P14_30373, NM(235), SITE(36994)), Value(4.0), 1)) {
{
(void)({ const Value t59373 = P14_30373; ({ const Value t59374[] = {listed({listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - 1.0)), Value((h4_30379 * 0.6))}), listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - 0.3)), Value((h4_30379 * 0.86))}), listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) + 0.5)), Value((h4_30379 * 0.8))}), listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) + 1.0)), Value((h4_30379 * 0.5))}), listed({Value(((x_30374 + ((num(d_30384) * w_30375) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t59375[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_30377, undefined, t59375, uint32_t(1)); }), Value(false)}; invoke(t59373, NM(245), SITE(36995), t59374, uint32_t(3)); }); });
(void)({ const Value t59376 = P14_30373; ({ const Value t59377[] = {({ const Value t59378 = global(NM(154), SITE(36996)); ({ const Value t59379[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3549, "", 2, {Value(x_30374), d_30384, Value(w_30375), Value(h4_30379)}, 2))}; invoke(t59378, NM(100), SITE(36997), t59379, uint32_t(2)); }); }), wood4_30381, Value(1.0)}; invoke(t59376, NM(246), SITE(36998), t59377, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t59380 = P14_30373; ({ const Value t59381[] = {({ const Value t59382 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t59383[] = {Value(function(w3550, "", 1, {Value(x_30374), Value(w_30375), Value(h4_30379)}, 2))}; invoke(t59382, NM(16), SITE(36999), t59383, uint32_t(1)); }); }), wood4_30381, Value(Jmax(1.6, (0.55 * num(get(P14_30373, NM(235), SITE(37000))))))}; invoke(t59380, NM(246), SITE(37001), t59381, uint32_t(3)); }); });
(void)({ const Value t59384 = P14_30373; ({ const Value t59385[] = {Value(((x_30374 - (w_30375 / 2.0)) - 0.3)), Value((h4_30379 * 0.92)), Value((w_30375 + 0.6)), Value(0.5), wood4_30381}; invoke(t59384, NM(82), SITE(37002), t59385, uint32_t(5)); }); });
(void)({ const Value t59386[] = {K_30372, P14_30373, Value(x_30374), Value((w_30375 * 0.98)), Value((h4_30379 + 0.4)), Value(0.6), red_30378}; call(G.brackets_3066, undefined, t59386, uint32_t(7)); });
(void)({ const Value t59387[] = {K_30372, P14_30373, Value(x_30374), Value(w_30375), Value((h4_30379 + 0.95)), Value((w_30375 * 0.1)), tile_30382, made(SHAPE(545), {TX(163), Value((w_30375 * 0.1)), Value((w_30375 * 0.02))})}; call(G.roof2_2971, undefined, t59387, uint32_t(8)); });
double y_30383 = ((h4_30379 + 0.95) + (w_30375 * 0.09));
(void)({ const Value t59388 = P14_30373; ({ const Value t59389[] = {Value((x_30374 - (w_30375 * 0.43))), Value(y_30383), Value((w_30375 * 0.86)), Value((w_30375 * 0.13)), ({ const Value t59390[] = {G.PLASTER3_3059}; call(f3_30377, undefined, t59390, uint32_t(1)); })}; invoke(t59388, NM(82), SITE(37003), t59389, uint32_t(5)); }); });
(void)({ const Value t59391 = P14_30373; ({ const Value t59392[] = {({ const Value t59393 = global(NM(154), SITE(37004)); ({ const Value t59394[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3551, "", 2, {Value(x_30374), Value(w_30375), Value(y_30383)}, 2))}; invoke(t59393, NM(100), SITE(37005), t59394, uint32_t(2)); }); }), wood4_30381, Value(Jmax(1.2, (0.34 * num(get(P14_30373, NM(235), SITE(37006))))))}; invoke(t59391, NM(246), SITE(37007), t59392, uint32_t(3)); }); });
(void)({ const Value t59395 = P14_30373; ({ const Value t59396[] = {Value((x_30374 - (w_30375 * 0.5))), Value((y_30383 - 0.1)), Value(w_30375), Value(0.3), wood4_30381, Value(false)}; invoke(t59395, NM(82), SITE(37008), t59396, uint32_t(6)); }); });
(void)({ const Value t59397 = P14_30373; ({ const Value t59398[] = {listed({listed({listed({Value((x_30374 - (w_30375 * 0.5))), Value((y_30383 + 0.9))}), listed({Value((x_30374 + (w_30375 * 0.5))), Value((y_30383 + 0.9))})})}), wood4_30381, Value(1.0)}; invoke(t59397, NM(246), SITE(37009), t59398, uint32_t(3)); }); });
if (truthy(get(o_30376, NM(64), SITE(37010)))) {
{
(void)({ const Value t59399 = P14_30373; ({ const Value t59400[] = {Value((x_30374 - 1.3)), Value((y_30383 + 0.4)), Value(2.6), Value(1.1), ({ const Value t59401[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30377, undefined, t59401, uint32_t(1)); })}; invoke(t59399, NM(82), SITE(37011), t59400, uint32_t(5)); }); });
(void)({ const Value t59402 = P14_30373; ({ const Value t59403[] = {get(o_30376, NM(64), SITE(37012)), Value(x_30374), Value((y_30383 + 0.66)), Value((less(lengthOf(get(o_30376, NM(64), SITE(37013)), SITE(37014)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t59404 = K_30372; ({ const Value t59405[] = {({ const Value t59406 = get(K_30372, NM(171), SITE(37015)); ({ const Value t59407[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59406, NM(267), SITE(37016), t59407, uint32_t(1)); }); })}; invoke(t59404, NM(233), SITE(37017), t59405, uint32_t(1)); }); })}; invoke(t59402, NM(37), SITE(37018), t59403, uint32_t(5)); }); });
}
}
(void)({ const Value t59408[] = {K_30372, P14_30373, Value(x_30374), Value((w_30375 * 0.86)), Value(((y_30383 + (w_30375 * 0.13)) - 0.1)), Value(0.7), red_30378}; call(G.brackets_3066, undefined, t59408, uint32_t(7)); });
(void)({ const Value t59409[] = {K_30372, P14_30373, Value(x_30374), Value((w_30375 * 0.86)), Value(((y_30383 + (w_30375 * 0.13)) + 0.5)), Value((w_30375 * 0.26)), tile_30382, made(SHAPE(546), {Value((w_30375 * 0.13)), Value((w_30375 * 0.035))})}; call(G.roof2_2971, undefined, t59409, uint32_t(8)); });
if (truthy(get(o_30376, NM(1653), SITE(37019)))) {
(void)({ const Value t59410[] = {K_30372, P14_30373, Value(x_30374), Value((h4_30379 * 0.62)), Value((w_30375 * 0.29)), Value((w_30375 * 0.34)), get(o_30376, NM(1653), SITE(37020)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2975, undefined, t59410, uint32_t(9)); });
}
return undefined;
}
// pt 102253
Value f3766(Value f3_32223, Value o_32224, double i_32225, double r_32226, double E2_32221, double y_32219, Value out10_31880) { 
return f3732(f3_32223, add(o_32224, Value((r_32226 * std::cos((((i_32225 / E2_32221) * 2.0) * M_PI))))), Value((y_32219 + (r_32226 * std::sin((((i_32225 / E2_32221) * 2.0) * M_PI))))), out10_31880);
}
// function 104682
Value w3829(const Call& c) { (void)c;   const Value q2_32654 = c.fn->held_()[0]; const Value L3_32652 = c.fn->held_()[1]; const Value R3_32653 = c.fn->held_()[2]; const Value out10_32651 = c.fn->held_()[3]; const double d_32676 = num(c.fn->held_()[4]);  Value i_32677 = c[0]; Value X_32678 = c[1]; Value h4_32679 = c[2]; 
(void)f3827(X_32678, (equal(q2_32654, TX(2406)) ? 0.5 : 0.58), MISSING, out10_32651, L3_32652, R3_32653);
for (Walk t64023(({ const Value t64026 = listed({listed({L3_32652, Value((-1.85))}), listed({Value((-1.85)), R3_32653})}); invoke(t64026, NM(51), SITE(39241), nullptr, uint32_t(0)); })); t64023.next();) { const Value t64024 = listOf(t64023.now()); Value j_32680 = element(t64024, 0.0); const Value t64025 = listOf(element(t64024, 1.0)); Value o0_32681 = element(t64025, 0.0); Value o1_32682 = element(t64025, 1.0);
{
double v_32683 = (0.93 + (0.15 * num(({ const Value t64027[] = {j_32680}; call(h4_32679, undefined, t64027, uint32_t(1)); }))));
if (less(({ const Value t64028[] = {j_32680, Value(1.0)}; call(h4_32679, undefined, t64028, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t64029 = out10_32651; ({ const Value t64030[] = {made(SHAPE(583), {listed({listed({X_32678, o0_32681}), listed({add(X_32678, Value(d_32676)), o0_32681}), listed({add(X_32678, Value(d_32676)), o1_32682}), listed({X_32678, o1_32682})}), listed({Value(v_32683), Value(v_32683), Value((v_32683 * 0.995))})})}; invoke(t64029, NM(2), SITE(39242), t64030, uint32_t(1)); }); });
}
if ((equal(q2_32654, TX(32)) && less(({ const Value t64031[] = {j_32680, Value(2.0)}; call(h4_32679, undefined, t64031, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_32684 = add(o0_32681, Value(({ double t64033 = (num(o1_32682) - num(o0_32681)); (t64033 * num(({ const Value t64032[] = {j_32680, Value(3.0)}; call(h4_32679, undefined, t64032, uint32_t(2)); }))); })));
(void)({ const Value t64034 = out10_32651; ({ const Value t64035[] = {made(SHAPE(584), {listed({listed({X_32678, u_32684}), listed({add(X_32678, Value((d_32676 * 0.5))), add(u_32684, Value((0.5 * (num(({ const Value t64036[] = {j_32680, Value(4.0)}; call(h4_32679, undefined, t64036, uint32_t(2)); })) - 0.5))))}), listed({add(X_32678, Value(d_32676)), add(u_32684, Value((1.4 * (num(({ const Value t64037[] = {j_32680, Value(5.0)}; call(h4_32679, undefined, t64037, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t64034, NM(2), SITE(39243), t64035, uint32_t(1)); }); });
}
}
if ((equal(q2_32654, TX(32)) && less(({ const Value t64038[] = {j_32680, Value(6.0)}; call(h4_32679, undefined, t64038, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t64042 = (num(X_32678) - 0.12); Value t64043 = add(o0_32681, Value(({ double t64040 = (num(o1_32682) - num(o0_32681)); (t64040 * num(({ const Value t64039[] = {j_32680, Value(7.0)}; call(h4_32679, undefined, t64039, uint32_t(2)); }))); }))); double t64044 = (0.16 + (0.3 * num(({ const Value t64041[] = {j_32680, Value(8.0)}; call(h4_32679, undefined, t64041, uint32_t(2)); })))); f3824(Value(t64042), t64043, 0.24, t64044, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_32651); });
}
if ((equal(q2_32654, TX(2407)) && less(({ const Value t64045[] = {j_32680, Value(2.0)}; call(h4_32679, undefined, t64045, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t64048 = add(X_32678, Value((6.0 * num(({ const Value t64046[] = {j_32680, Value(3.0)}; call(h4_32679, undefined, t64046, uint32_t(2)); }))))); Value t64049 = add(o0_32681, Value((2.0 * num(({ const Value t64047[] = {j_32680, Value(4.0)}; call(h4_32679, undefined, t64047, uint32_t(2)); }))))); f3824(t64048, t64049, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_32651); });
}
}
}
return undefined;
}
// function 107542
Value w3968(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_33600 = c.fn->held_()[0]; const Value ys_33617 = c.fn->held_()[1];  Value y_33631 = c[0]; Value i_33632 = c[1]; 
return listed({y_33631, ({ const Value t65970 = ({ const Value t65969[] = {get(r4_33600, NM(221), SITE(40670)), (equal(i_33632, Value(0.0)) ? add(get(r4_33600, NM(224), SITE(40671)), Value(0.02)) : (equal(i_33632, Value((num(lengthOf(ys_33617, SITE(40673))) - 1.0))) ? Value((num(get(r4_33600, NM(225), SITE(40672))) - 0.02)) : y_33631))}; call(G.span5_3403, undefined, t65969, uint32_t(2)); }); truthy(t65970) ? t65970 : listed({get(r4_33600, NM(222), SITE(40674)), get(r4_33600, NM(223), SITE(40675))}); })});
}
// p 107586
Value f3977(double t_33696, Value y_33697, double x_33689, Value w_33684, Value z_33690) { 
return listed({Value((x_33689 + ((num(w_33684) / 2.0) * std::sin(t_33696)))), y_33697, Value((num(z_33690) - ((num(w_33684) / 2.0) * std::cos(t_33696))))});
}
// function 107590
Value w3981(const Call& c) { (void)c;     Value v_33716 = c[0]; 
return Value((Jround((num(v_33716) * 20.0)) / 20.0));
}
// col 108168
Value f4084(Value x_34295, Value cols_34284, Value sc_34274, Value M7_34283, Value sg_34282, Value out10_34276) { 
double k_34296 = Jround((num(x_34295) * 50.0));
Value p_34297 = ({ const Value t66733 = cols_34284; ({ const Value t66734[] = {Value(k_34296)}; invoke(t66733, NM(176), SITE(41276), t66734, uint32_t(1)); }); });
if (!truthy(p_34297)) {
(void)({ const Value t66735 = cols_34284; ({ const Value t66736[] = {Value(k_34296), (p_34297 = ({ const Value t66737 = sc_34274; ({ const Value t66738[] = {Value((num(M7_34283) - (num(sg_34282) * num(x_34295)))), out10_34276}; invoke(t66737, NM(173), SITE(41277), t66738, uint32_t(2)); }); }))}; invoke(t66735, NM(179), SITE(41278), t66736, uint32_t(2)); }); });
}
return p_34297;
}
// portrait 109204
Value f4147(Value c2_34684, Value x_34685, Value y_34686, Value m3_34687, Value q2_34688, Value tone3_34689, Value line8_34690, Value time_34691) { Globals& G = *now_; if (missing(time_34691)) time_34691 = Value(0.0); 
Value o_34692 = made(SHAPE(615), {({ const Value t67479 = ({ const Value t67478 = get(q2_34688, NM(114), SITE(41836)); !t67478.none() ? t67478 : get(q2_34688, NM(918), SITE(41837)); }); !t67479.none() ? t67479 : Value(1.0); }), get(q2_34688, NM(111), SITE(41838)), get(q2_34688, NM(336), SITE(41839)), time_34691, line8_34690, Value(0.75), get(q2_34688, NM(49), SITE(41840)), get(q2_34688, NM(177), SITE(41841)), Value((less(get(q2_34688, NM(112), SITE(41842)), Value(4.4), 1) && less(m3_34687, Value(18.0), 0)))});
if (((equal(get(q2_34688, NM(135), SITE(41843)), TX(1106)) || equal(get(q2_34688, NM(135), SITE(41844)), TX(696))) || equal(get(q2_34688, NM(135), SITE(41845)), TX(513)))) {
(void)({ Value t67488 = get(q2_34688, NM(135), SITE(41846)); f737(c2_34684, t67488, x_34685, y_34686, m3_34687, ({ Obj* t67480 = object(10); copyInto(t67480, o_34692); t67480->put(NM(291), tone3_34689); t67480->put(NM(267), tone3_34689); t67480->put(NM(161), ({ const Value t67481[] = {TX(2458)}; call(tone3_34689, undefined, t67481, uint32_t(1)); })); t67480->put(NM(315), ({ const Value t67482[] = {TX(2459)}; call(tone3_34689, undefined, t67482, uint32_t(1)); })); t67480->put(NM(787), ({ const Value t67483[] = {TX(2460)}; call(tone3_34689, undefined, t67483, uint32_t(1)); })); t67480->put(NM(761), (({ Value t67485 = get(q2_34688, NM(111), SITE(41848)); equal(t67485, ({ 0.0; undefined; })); }) ? ({ const Value t67484 = get(q2_34688, NM(761), SITE(41847)); truthy(t67484) ? t67484 : Value(0.0); }) : Value(0.0))); t67480->put(NM(764), get(q2_34688, NM(764), SITE(41849))); t67480->put(NM(785), ({ const Value t67487 = get(q2_34688, NM(785), SITE(41850)); !truthy(t67487) ? t67487 : ({ const Value t67486[] = {TX(1340)}; call(tone3_34689, undefined, t67486, uint32_t(1)); }); })); t67480->put(NM(754), Value((num(time_34691) * 2.0))); Value{t67480}; })); });
} else {
if ((equal(get(q2_34688, NM(135), SITE(41851)), TX(1038)) || equal(get(q2_34688, NM(135), SITE(41852)), TX(1028)))) {
{
(void)({ double t67493 = (num(m3_34687) * (equal(get(q2_34688, NM(135), SITE(41853)), TX(1038)) ? 1.18 : 1.0)); f737(c2_34684, TX(1028), x_34685, y_34686, Value(t67493), ({ Obj* t67489 = object(6); copyInto(t67489, o_34692); t67489->put(NM(291), tone3_34689); t67489->put(NM(267), tone3_34689); t67489->put(NM(161), ({ const Value t67490[] = {TX(2461)}; call(tone3_34689, undefined, t67490, uint32_t(1)); })); t67489->put(NM(315), ({ const Value t67491[] = {TX(2462)}; call(tone3_34689, undefined, t67491, uint32_t(1)); })); t67489->put(NM(761), ({ const Value t67492 = get(q2_34688, NM(761), SITE(41854)); truthy(t67492) ? t67492 : Value(0.0); })); Value{t67489}; })); });
if (equal(get(q2_34688, NM(135), SITE(41855)), TX(1038))) {
{
double e_34693 = ((num(get(o_34692, NM(114), SITE(41856))) * num(m3_34687)) * 1.18);
(void)f4148(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2463), tone3_34689, c2_34684, x_34685, e_34693, y_34686, m3_34687);
(void)f4148(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2464), tone3_34689, c2_34684, x_34685, e_34693, y_34686, m3_34687);
}
}
}
} else {
if (equal(get(q2_34688, NM(135), SITE(41857)), TX(2054))) {
{
double e_34700 = (num(get(o_34692, NM(114), SITE(41858))) * num(m3_34687)); Value g_34702 = TX(2465);
(void)({ const Value t67495 = ({ const Value t67494[] = {TX(2466)}; call(tone3_34689, undefined, t67494, uint32_t(1)); }); set(c2_34684, NM(25), t67495, SITE(41859)); t67495; });
(void)({ const Value t67496 = c2_34684; invoke(t67496, NM(159), SITE(41860), nullptr, uint32_t(0)); });
for (Walk t67497(({ const Value t67500 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t67500, NM(51), SITE(41861), nullptr, uint32_t(0)); })); t67497.next();) { const Value t67498 = listOf(t67497.now()); Value i_34709 = element(t67498, 0.0); const Value t67499 = listOf(element(t67498, 1.0)); Value a2_34710 = element(t67499, 0.0); Value b_34711 = element(t67499, 1.0);
if (truthy(i_34709)) { (void)({ const Value t67501 = c2_34684; ({ const Value t67502[] = {add(x_34685, Value((num(a2_34710) * e_34700))), Value((num(y_34686) - (num(b_34711) * num(m3_34687))))}; invoke(t67501, NM(165), SITE(41862), t67502, uint32_t(2)); }); });
 } else { (void)({ const Value t67503 = c2_34684; ({ const Value t67504[] = {add(x_34685, Value((num(a2_34710) * e_34700))), Value((num(y_34686) - (num(b_34711) * num(m3_34687))))}; invoke(t67503, NM(166), SITE(41863), t67504, uint32_t(2)); }); });
 }
}
(void)({ const Value t67505 = c2_34684; invoke(t67505, NM(161), SITE(41864), nullptr, uint32_t(0)); });
(void)({ const Value t67507 = ({ const Value t67506[] = {TX(2467)}; call(tone3_34689, undefined, t67506, uint32_t(1)); }); set(c2_34684, NM(25), t67507, SITE(41865)); t67507; });
(void)({ const Value t67508 = c2_34684; invoke(t67508, NM(159), SITE(41866), nullptr, uint32_t(0)); });
for (Walk t67509(({ const Value t67512 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t67512, NM(51), SITE(41867), nullptr, uint32_t(0)); })); t67509.next();) { const Value t67510 = listOf(t67509.now()); Value i_34712 = element(t67510, 0.0); const Value t67511 = listOf(element(t67510, 1.0)); Value a2_34713 = element(t67511, 0.0); Value b_34714 = element(t67511, 1.0);
if (truthy(i_34712)) { (void)({ const Value t67513 = c2_34684; ({ const Value t67514[] = {add(x_34685, Value((num(a2_34713) * e_34700))), Value((num(y_34686) - (num(b_34714) * num(m3_34687))))}; invoke(t67513, NM(165), SITE(41868), t67514, uint32_t(2)); }); });
 } else { (void)({ const Value t67515 = c2_34684; ({ const Value t67516[] = {add(x_34685, Value((num(a2_34713) * e_34700))), Value((num(y_34686) - (num(b_34714) * num(m3_34687))))}; invoke(t67515, NM(166), SITE(41869), t67516, uint32_t(2)); }); });
 }
}
(void)({ const Value t67517 = c2_34684; invoke(t67517, NM(161), SITE(41870), nullptr, uint32_t(0)); });
(void)({ const Value t67519 = ({ const Value t67518 = TX(82); set(c2_34684, NM(157), t67518, SITE(41871)); t67518; }); set(c2_34684, NM(156), t67519, SITE(41872)); t67519; });
(void)f4150(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_34702, tone3_34689, c2_34684, m3_34687, x_34685, e_34700, y_34686);
(void)f4150(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_34702, tone3_34689, c2_34684, m3_34687, x_34685, e_34700, y_34686);
{ double i_34715 = 1.0;
for (; (i_34715 < 7.0); (i_34715 = (i_34715 + 1.0))) {
{
double u_34716 = (i_34715 / 7.0);
(void)f4150(listed({listed({Value(((-0.4) + (0.9 * u_34716))), Value((0.95 - (0.11 * u_34716)))}), listed({Value(((-0.3) + (0.7 * u_34716))), Value((0.42 + (0.04 * u_34716)))})}), 0.011, g_34702, tone3_34689, c2_34684, m3_34687, x_34685, e_34700, y_34686);
}
} }
for (Walk t67521(listed({Value(0.3), Value(0.62)})); t67521.next();) { Value v_34717 = t67521.now();
(void)f4150(listed({listed({Value(((-0.3) - (0.1 * num(v_34717)))), Value((0.42 + (0.53 * num(v_34717))))}), listed({Value((0.4 + (0.1 * num(v_34717)))), Value((0.46 + (0.38 * num(v_34717))))})}), 0.011, g_34702, tone3_34689, c2_34684, m3_34687, x_34685, e_34700, y_34686);
}
(void)f4150(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2468), tone3_34689, c2_34684, m3_34687, x_34685, e_34700, y_34686);
for (Walk t67522(listed({Value((-0.36)), Value(0.4)})); t67522.next();) { Value a2_34718 = t67522.now();
{
(void)({ const Value t67524 = ({ const Value t67523[] = {TX(2469)}; call(tone3_34689, undefined, t67523, uint32_t(1)); }); set(c2_34684, NM(25), t67524, SITE(41873)); t67524; });
(void)({ const Value t67525 = c2_34684; invoke(t67525, NM(159), SITE(41874), nullptr, uint32_t(0)); });
(void)({ const Value t67526 = c2_34684; ({ const Value t67527[] = {add(x_34685, Value((num(a2_34718) * e_34700))), Value((num(y_34686) - (0.07 * num(m3_34687)))), Value((0.07 * num(m3_34687))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67526, NM(175), SITE(41875), t67527, uint32_t(5)); }); });
(void)({ const Value t67528 = c2_34684; invoke(t67528, NM(161), SITE(41876), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_34688, NM(135), SITE(41877)), TX(2470))) {
{
double e_34719 = (num(get(o_34692, NM(114), SITE(41878))) * num(m3_34687));
(void)f4152((-0.72), 0.3, 0.16, 0.82, TX(2471), tone3_34689, c2_34684, x_34685, e_34719, y_34686, m3_34687, line8_34690);
(void)f4152(0.3, 0.78, 0.16, 0.5, TX(2471), tone3_34689, c2_34684, x_34685, e_34719, y_34686, m3_34687, line8_34690);
(void)f4152((-0.72), 0.78, 0.1, 0.18, TX(2472), tone3_34689, c2_34684, x_34685, e_34719, y_34686, m3_34687, line8_34690);
(void)f4152(0.62, 0.72, 0.5, 1.02, TX(2473), tone3_34689, c2_34684, x_34685, e_34719, y_34686, m3_34687, line8_34690);
(void)({ double t67531 = (num(x_34685) - (0.12 * e_34719)); double t67532 = (num(y_34686) - (0.4 * num(m3_34687))); f523(c2_34684, Value(t67531), Value(t67532), m3_34687, ({ Obj* t67529 = object(10); copyInto(t67529, get(G.CLOTH6_3494, NM(1658), SITE(41879))); t67529->put(NM(130), TX(2474)); t67529->put(NM(113), TX(866)); t67529->put(NM(291), tone3_34689); t67529->put(NM(114), get(o_34692, NM(114), SITE(41880))); t67529->put(NM(48), line8_34690); t67529->put(NM(123), time_34691); t67529->put(NM(49), Value(9.0)); t67529->put(NM(143), Value(1.0)); t67529->put(NM(144), ({ const Value t67530[] = {TX(2474)}; call(tone3_34689, undefined, t67530, uint32_t(1)); })); Value{t67529}; })); });
for (Walk t67533(listed({Value((-0.5)), Value(0.5)})); t67533.next();) { Value a2_34726 = t67533.now();
{
(void)({ const Value t67535 = ({ const Value t67534[] = {TX(2475)}; call(tone3_34689, undefined, t67534, uint32_t(1)); }); set(c2_34684, NM(25), t67535, SITE(41881)); t67535; });
(void)({ const Value t67536 = c2_34684; invoke(t67536, NM(159), SITE(41882), nullptr, uint32_t(0)); });
(void)({ const Value t67537 = c2_34684; ({ const Value t67538[] = {add(x_34685, Value((num(a2_34726) * e_34719))), Value((num(y_34686) - (0.15 * num(m3_34687)))), Value((0.15 * num(m3_34687))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67537, NM(175), SITE(41883), t67538, uint32_t(5)); }); });
(void)({ const Value t67539 = c2_34684; invoke(t67539, NM(161), SITE(41884), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67540 = glue({TX(2476), Value((0.35 + (0.65 * double((std::sin((num(time_34691) * 7.0)) > 0.0))))), TX(21)}); set(c2_34684, NM(25), t67540, SITE(41885)); t67540; });
(void)({ const Value t67541 = c2_34684; invoke(t67541, NM(159), SITE(41886), nullptr, uint32_t(0)); });
(void)({ const Value t67542 = c2_34684; ({ const Value t67543[] = {Value((num(x_34685) - (0.62 * e_34719))), Value((num(y_34686) - (0.92 * num(m3_34687)))), Value((0.07 * num(m3_34687))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67542, NM(175), SITE(41887), t67543, uint32_t(5)); }); });
(void)({ const Value t67544 = c2_34684; invoke(t67544, NM(161), SITE(41888), nullptr, uint32_t(0)); });
(void)f4152(0.78, 0.92, 0.02, 0.2, TX(2477), tone3_34689, c2_34684, x_34685, e_34719, y_34686, m3_34687, line8_34690);
}
} else {
{
Value w_34727 = ({ const Value t67546 = ({ Value t67545 = G.CLOTH6_3494; element(t67545, get(q2_34688, NM(135), SITE(41889))); }); truthy(t67546) ? t67546 : get(G.CLOTH6_3494, NM(1744), SITE(41890)); });
(void)f523(c2_34684, x_34685, y_34686, m3_34687, ({ Obj* t67547 = object(12); copyInto(t67547, w_34727); t67547->put(NM(49), get(q2_34688, NM(49), SITE(41891))); t67547->put(NM(113), ({ const Value t67548 = get(q2_34688, NM(113), SITE(41892)); truthy(t67548) ? t67548 : (truthy(get(q2_34688, NM(70), SITE(41893))) ? TX(60) : TX(61)); })); t67547->put(NM(291), tone3_34689); t67547->put(NM(114), get(o_34692, NM(114), SITE(41894))); t67547->put(NM(111), get(q2_34688, NM(111), SITE(41895))); t67547->put(NM(336), ({ const Value t67549 = get(q2_34688, NM(336), SITE(41896)); !truthy(t67549) ? t67549 : Value(!equal(get(q2_34688, NM(135), SITE(41897)), TX(2478))); })); t67547->put(NM(123), time_34691); t67547->put(NM(48), line8_34690); t67547->put(NM(135), ({ const Value t67550 = get(w_34727, NM(135), SITE(41898)); truthy(t67550) ? t67550 : Value(1.0); })); copyInto(t67547, (truthy(({ const Value t67552 = get(q2_34688, NM(70), SITE(41899)); !truthy(t67552) ? t67552 : Value(({ Value t67551 = get(q2_34688, NM(111), SITE(41900)); !equal(t67551, ({ 0.0; undefined; })); })); })) ? made(SHAPE(616), {Value(1.0), made(SHAPE(85), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_34691) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_34691) * 9.0) + 1.0)))))})})}) : Value(0.0))); t67547->put(NM(57), (equal(get(q2_34688, NM(135), SITE(41901)), TX(2479)) ? TX(934) : ({ 0.0; undefined; }))); Value{t67547}; }));
if (equal(get(q2_34688, NM(135), SITE(41902)), TX(2480))) {
{
double e_34728 = (num(get(o_34692, NM(114), SITE(41903))) * num(m3_34687)); Value g_34729 = ({ const Value t67553[] = {TX(426)}; call(tone3_34689, undefined, t67553, uint32_t(1)); });
(void)({ const Value t67554 = g_34729; set(c2_34684, NM(25), t67554, SITE(41904)); t67554; });
(void)({ const Value t67555 = c2_34684; invoke(t67555, NM(159), SITE(41905), nullptr, uint32_t(0)); });
(void)({ const Value t67556 = c2_34684; ({ const Value t67557[] = {add(x_34685, Value((0.3 * e_34728))), Value((num(y_34686) - (1.06 * num(m3_34687))))}; invoke(t67556, NM(166), SITE(41906), t67557, uint32_t(2)); }); });
(void)({ const Value t67558 = c2_34684; ({ const Value t67559[] = {add(x_34685, Value((0.46 * e_34728))), Value((num(y_34686) - (1.06 * num(m3_34687))))}; invoke(t67558, NM(165), SITE(41907), t67559, uint32_t(2)); }); });
(void)({ const Value t67560 = c2_34684; ({ const Value t67561[] = {add(x_34685, Value((0.42 * e_34728))), Value((num(y_34686) - (1.24 * num(m3_34687))))}; invoke(t67560, NM(165), SITE(41908), t67561, uint32_t(2)); }); });
(void)({ const Value t67562 = c2_34684; ({ const Value t67563[] = {add(x_34685, Value((0.34 * e_34728))), Value((num(y_34686) - (1.24 * num(m3_34687))))}; invoke(t67562, NM(165), SITE(41909), t67563, uint32_t(2)); }); });
(void)({ const Value t67564 = c2_34684; invoke(t67564, NM(164), SITE(41910), nullptr, uint32_t(0)); });
(void)({ const Value t67565 = c2_34684; invoke(t67565, NM(161), SITE(41911), nullptr, uint32_t(0)); });
for (Walk t67566(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t67566.next();) { const Value t67567 = listOf(t67566.now()); Value a2_34730 = element(t67567, 0.0); Value b_34731 = element(t67567, 1.0);
{
(void)({ const Value t67568 = c2_34684; invoke(t67568, NM(159), SITE(41912), nullptr, uint32_t(0)); });
(void)({ const Value t67569 = c2_34684; ({ const Value t67570[] = {add(x_34685, Value((num(a2_34730) * e_34728))), Value((num(y_34686) - (num(b_34731) * num(m3_34687)))), Value((0.042 * num(m3_34687))), Value(0.0), Value(G.TAU57_3489)}; invoke(t67569, NM(175), SITE(41913), t67570, uint32_t(5)); }); });
(void)({ const Value t67572 = ({ const Value t67571[] = {TX(2481)}; call(tone3_34689, undefined, t67571, uint32_t(1)); }); set(c2_34684, NM(25), t67572, SITE(41914)); t67572; });
(void)({ const Value t67573 = c2_34684; invoke(t67573, NM(161), SITE(41915), nullptr, uint32_t(0)); });
(void)({ const Value t67574 = line8_34690; set(c2_34684, NM(158), t67574, SITE(41916)); t67574; });
(void)({ const double t67575 = 0.7; set(c2_34684, NM(162), Value(t67575), SITE(41917)); t67575; });
(void)({ const Value t67576 = c2_34684; invoke(t67576, NM(163), SITE(41918), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// h4 109441
Value f4194(double e_34937, Box* n3_34917, Value s2_34918, Box* r_34933, Box* i_34934) { Globals& G = *now_; 
return ({ const Value t68091[] = {Value(({ double t68092 = (num(n3_34917->v) * 2.0); (t68092 + (less(s2_34918, Value(0.0), 1) ? 1.0 : 0.0)); })), r_34933->v, i_34934->v, Value(e_34937)}; call(G.hash_224, undefined, t68091, uint32_t(4)); });
}
// up6 113173
double f4402(double m4_36199, Value Ol_36111, Value len2_36103) { 
return (({ Value t70568 = f4401(m4_36199, Ol_36111, len2_36103); (num(t70568) - num(f4401((m4_36199 - 12.0), Ol_36111, len2_36103))); }) / 12.0);
}
// function 113206
Value w4409(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_36122 = c.fn->held_()[0]; const Value wideOf2_36134 = c.fn->held_()[1]; const Value form2_36131 = c.fn->held_()[2]; const Value E2_36091 = c.fn->held_()[3];  Value x_36217 = c[0]; Value y_36218 = c[1]; 
Value v_36219 = ({ const Value t70588[] = {y_36218, Value(0.0), Value((num(Lh_36122) - 1.0))}; call(G.clamp4_220, undefined, t70588, uint32_t(3)); }); Value W8_36220 = ({ const Value t70589[] = {element(wideOf2_36134, std::floor(num(v_36219))), element(wideOf2_36134, (std::floor(num(v_36219)) + 1.0)), Value(Jmod(num(v_36219), 1.0))}; call(G.mix3_221, undefined, t70589, uint32_t(3)); }); double a2_36221 = std::fabs(num(x_36217)); double q2_36222 = Jmin(1.0, (a2_36221 / num(W8_36220)));
double h5_36223 = 0.0;
for (Walk t70590(form2_36131); t70590.next();) { Value e_36224 = t70590.now();
{
Value t_36225 = ({ const Value t70591[] = {Value(({ double t70593 = (num(y_36218) - num(get(e_36224, NM(224), SITE(43675)))); (t70593 / ({ Value t70592 = get(e_36224, NM(225), SITE(43676)); (num(t70592) - num(get(e_36224, NM(224), SITE(43677)))); })); }))}; call(G.clamp4_220, undefined, t70591, uint32_t(1)); }); Value m3_36226 = ({ Value t70598 = ({ const Value t70594[] = {get(e_36224, NM(222), SITE(43678)), get(e_36224, NM(223), SITE(43679)), t_36225}; call(G.mix3_221, undefined, t70594, uint32_t(3)); }); add(t70598, Value(({ double t70597 = ({ double t70595 = (2.0 * num(t_36225)); (t70595 * (1.0 - num(t_36225))); }); (t70597 * num(({ const Value t70596 = get(e_36224, NM(1798), SITE(43680)); truthy(t70596) ? t70596 : Value(0.0); }))); }))); }); double b_36227 = (truthy(get(e_36224, NM(53), SITE(43682))) ? ({ double t70599 = std::fabs((a2_36221 - num(m3_36226))); (t70599 / num(get(e_36224, NM(77), SITE(43681)))); }) : 0.0);
(void)(h5_36223 = ({ double t70608 = h5_36223; (t70608 + ({ double t70607 = ({ double t70604 = ({ Value t70601 = get(e_36224, NM(182), SITE(43683)); (num(t70601) * (truthy(get(e_36224, NM(53), SITE(43685))) ? ((b_36227 < 1.0) ? ((1.0 + std::cos((b_36227 * M_PI))) / 2.0) : 0.0) : (1.0 - f4406(Value((({ double t70600 = (a2_36221 - num(m3_36226)); (t70600 / num(get(e_36224, NM(77), SITE(43684)))); }) + 0.5)))))); }); (t70604 * (less(get(e_36224, NM(224), SITE(43688)), Value(0.0), 1) ? f4406(Value(({ double t70603 = (num(y_36218) - num(get(e_36224, NM(224), SITE(43686)))); (t70603 / num(({ const Value t70602 = get(e_36224, NM(1799), SITE(43687)); truthy(t70602) ? t70602 : Value(8.0); }))); }))) : 1.0)); }); (t70607 * f4406(Value(({ double t70606 = (num(get(e_36224, NM(225), SITE(43689))) - num(y_36218)); (t70606 / num(({ const Value t70605 = get(e_36224, NM(216), SITE(43690)); truthy(t70605) ? t70605 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t70612 = ({ double t70610 = h5_36223; (t70610 * num(({ const Value t70609[] = {Value(((num(W8_36220) - a2_36221) / 5.0))}; call(G.clamp4_220, undefined, t70609, uint32_t(1)); }))); }); (t70612 + (num(({ const Value t70611 = get(get(E2_36091, NM(1279), SITE(43691)), NM(1800), SITE(43692)); !t70611.none() ? t70611 : Value(2.4); })) * (1.0 - (q2_36222 * q2_36222)))); }));
}
// f3 113429
Value w4456(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value p_36499 = c[0]; 
return ({ double t70861 = (-num(element(p_36499, 0.0))); f4419(Value(t70861), element(p_36499, 1.0), Value(1.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// function 113786
Value w4534(const Call& c) { (void)c;   const Value liftH_36135 = c.fn->held_()[0]; const double d_37005 = num(c.fn->held_()[1]);  Value x_37006 = c[0]; 
return ({ const Value t71105[] = {x_37006, Value((d_37005 + 14.0))}; call(liftH_36135, undefined, t71105, uint32_t(2)); });
}
// podend 118307
Value f4613(Value P14_37369, Value front6_37370) { Globals& G = *now_; 
Value d_37371 = ({ const Value t72185[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3627, undefined, t72185, uint32_t(7)); });
(void)({ const Value t72186[] = {P14_37369, d_37371, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_3668, undefined, t72186, uint32_t(5)); });
(void)({ const Value t72187[] = {P14_37369, d_37371, Value(function(w4614, "", 0, {P14_37369, front6_37370, d_37371}, 2))}; call(G.inside9_3632, undefined, t72187, uint32_t(3)); });
(void)({ const Value t72188 = P14_37369; ({ const Value t72189[] = {TX(2563), Value(1.6), TX(1424), Value(0.9)}; invoke(t72188, NM(183), SITE(44367), t72189, uint32_t(4)); }); });
(void)({ const Value t72190 = P14_37369; ({ const Value t72191[] = {({ const Value t72192[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3625, undefined, t72192, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t72190, NM(181), SITE(44368), t72191, uint32_t(3)); }); });
(void)({ const Value t72193 = P14_37369; ({ const Value t72194[] = {({ const Value t72195[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3625, undefined, t72195, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t72193, NM(181), SITE(44369), t72194, uint32_t(3)); }); });
return undefined;
}
// echo 148850
Value f4797(Value world_38514, Value s2_38515) { Globals& G = *now_; 
Value room8_38516 = (truthy(get(get(world_38514, NM(78), SITE(45853)), NM(1866), SITE(45854))) ? ({ const Value t74511 = get(world_38514, NM(78), SITE(45851)); ({ const Value t74512[] = {world_38514, s2_38515}; invoke(t74511, NM(1866), SITE(45852), t74512, uint32_t(2)); }); }) : null);
if (equal(room8_38516, TX(2))) {
return G.none_4503;
}
if (truthy(room8_38516)) {
{
Value h4_38518 = (equal(room8_38516, TX(655)) ? null : ({ Value t74514; t74514 = ({ const Value t74519 = ({ const Value t74518 = ({ const Value t74515 = get(world_38514, NM(78), SITE(45855)); const Value t74516 = get(t74515, NM(1867), SITE(45856)); if (t74516.none()) goto L74513; ({ const Value t74517[] = {world_38514, s2_38515}; call(t74516, t74515, t74517, uint32_t(2)); }); }); if (t74518.none()) goto L74513; get(t74518, NM(76), SITE(45857)); }); ({ const Value t74520[] = {Value(function(w4798, "", 1, {s2_38515}, 2))}; invoke(t74519, NM(355), SITE(45858), t74520, uint32_t(1)); }); }); L74513: t74514; })); Value q2_38519 = ({ const Value t74521 = element(G.HALL2_4502, room8_38516); truthy(t74521) ? t74521 : get(G.HALL2_4502, NM(389), SITE(45859)); });
return (truthy(h4_38518) ? listed({element(q2_38519, 3.0), element(q2_38519, 2.0), ({ const Value t74522[] = {({ const Value t74523 = get(h4_38518, NM(127), SITE(45860)); truthy(t74523) ? t74523 : element(q2_38519, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_220, undefined, t74522, uint32_t(3)); }), ({ const Value t74524[] = {({ const Value t74525 = get(h4_38518, NM(428), SITE(45861)); truthy(t74525) ? t74525 : element(q2_38519, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_220, undefined, t74524, uint32_t(3)); })}) : listed({Value(({ Value t74533 = element(q2_38519, 3.0); (num(t74533) * num((equal(room8_38516, TX(655)) ? ({ const Value t74526[] = {({ const Value t74532 = ({ Value t74528; t74528 = ({ const Value t74529 = get(world_38514, NM(78), SITE(45862)); const Value t74530 = get(t74529, NM(1868), SITE(45863)); if (t74530.none()) goto L74527; ({ const Value t74531[] = {world_38514, s2_38515}; call(t74530, t74529, t74531, uint32_t(2)); }); }); L74527: t74528; }); !t74532.none() ? t74532 : Value(1.0); })}; call(G.clamp4_220, undefined, t74526, uint32_t(1)); }) : Value(1.0)))); })), element(q2_38519, 2.0), element(q2_38519, 0.0), element(q2_38519, 1.0)}));
}
}
Value best2_38517 = G.none_4503;
for (Walk t74534(({ const Value t74535 = world_38514; ({ const Value t74536[] = {Value((num(s2_38515) - 60.0)), add(s2_38515, Value(60.0))}; invoke(t74535, NM(74), SITE(45864), t74536, uint32_t(2)); }); })); t74534.next();) { Value i_38521 = t74534.now();
{
if ((!equal(get(i_38521, NM(56), SITE(45865)), TX(47)) && !equal(get(i_38521, NM(56), SITE(45866)), TX(48)))) {
continue;
}
bool open11_38522 = equal(get(i_38521, NM(56), SITE(45867)), TX(48)); double k_38523 = (({ Value t74539 = ({ const Value t74537[] = {Value((num(s2_38515) - num(get(i_38521, NM(77), SITE(45868)))))}; call(G.deep3_4504, undefined, t74537, uint32_t(1)); }); (num(t74539) * num(({ const Value t74538[] = {Value((num(get(i_38521, NM(75), SITE(45869))) - num(s2_38515)))}; call(G.deep3_4504, undefined, t74538, uint32_t(1)); }))); }) * (open11_38522 ? 0.65 : 1.0));
if (((k_38523 < 0.004) || less(Value(k_38523), element(best2_38517, 0.0), 2))) {
continue;
}
const Value t74544 = listOf(({ const Value t74543 = ({ Value t74542 = G.SIZE2_4501; element(t74542, get(({ const Value t74540 = world_38514; ({ const Value t74541[] = {get(i_38521, NM(77), SITE(45870))}; invoke(t74540, NM(53), SITE(45871), t74541, uint32_t(1)); }); }), NM(412), SITE(45872))); }); truthy(t74543) ? t74543 : get(G.SIZE2_4501, NM(471), SITE(45873)); })); Value w_38524 = element(t74544, 0.0); Value h4_38525 = element(t74544, 1.0);
(void)(best2_38517 = listed({Value(k_38523), ({ const Value t74545[] = {Value(({ Value t74546 = get(i_38521, NM(75), SITE(45874)); (num(t74546) - num(get(i_38521, NM(77), SITE(45875)))); })), w_38524, h4_38525, Value((open11_38522 ? 0.2 : G.WALL5_4497))}; call(G.fades_4500, undefined, t74545, uint32_t(4)); }), w_38524, h4_38525, Value((open11_38522 ? G.BAY4_4499 : 0.0))}));
}
}
return best2_38517;
}
// function 151105
Value w4887(const Call& c) { (void)c;   const Value eid_38876 = c.fn->held_()[0];  Value x_38880 = c[0]; 
return Value(({ Value t75278 = get(x_38880, NM(49), SITE(46706)); equal(t75278, Value(num(eid_38876))); }));
}
// function 151195
Value w4897(const Call& c) { (void)c;   const Value c2_38909 = c.fn->held_()[0];  Value g_38911 = c[0]; 
return Value(({ Value t75397 = get(g_38911, NM(930), SITE(46807)); !equal(t75397, get(c2_38909, NM(49), SITE(46808))); }));
}
// ladderWithout 153047
Value f4998(Value s2_39247, Value cls_39248) { Globals& G = *now_; 
Value l_39249 = ({ const Value t76193[] = {s2_39247, f4992(s2_39247, cls_39248)}; call(G.shuffle_4607, undefined, t76193, uint32_t(2)); }); double n3_39250 = 0.0;
Value got_39251 = Value(object());
(void)({ const Value t76194 = l_39249; ({ const Value t76195[] = {Value(function(w4999, "", 1, {got_39251}, 2))}; invoke(t76194, NM(21), SITE(47536), t76195, uint32_t(1)); }); });
while (less(lengthOf(l_39249, SITE(47537)), Value(1.0), 1)) {
{
Value next3_39253 = Value(array());
{ double k_39254 = 0.0;
for (; ({ double t76197 = k_39254; less(Value(t76197), lengthOf(l_39249, SITE(47538)), 0); }); (void)(k_39254 = (k_39254 + 2.0))) {
{
Value w_39255 = (truthy(({ Value t76202 = l_39249; element(t76202, (k_39254 + 1.0)); })) ? ({ const Value t76198[] = {s2_39247, ({ Value t76199 = l_39249; element(t76199, k_39254); }), ({ Value t76200 = l_39249; element(t76200, (k_39254 + 1.0)); }), Value(true)}; call(G.beats_4720, undefined, t76198, uint32_t(4)); }) : ({ Value t76201 = l_39249; element(t76201, k_39254); }));
(void)({ const Value t76203 = got_39251; const Value t76204 = w_39255; const Value t76205 = element(t76203, t76204); const Value t76206 = add(t76205, Value(10.0)); put(t76203, t76204, t76206); t76206; });
(void)({ const Value t76207 = next3_39253; ({ const Value t76208[] = {w_39255}; invoke(t76207, NM(2), SITE(47539), t76208, uint32_t(1)); }); });
if (equal(lengthOf(l_39249, SITE(47540)), Value(2.0))) {
{
(void)({ const Value t76209 = got_39251; const Value t76210 = w_39255; const Value t76211 = element(t76209, t76210); const Value t76212 = add(t76211, Value(5.0)); put(t76209, t76210, t76212); t76212; });
(void)({ const Value t76213 = got_39251; const Value t76214 = (equal(w_39255, ({ Value t76219 = l_39249; element(t76219, k_39254); })) ? ({ Value t76217 = l_39249; element(t76217, (k_39254 + 1.0)); }) : ({ Value t76218 = l_39249; element(t76218, k_39254); })); const Value t76215 = element(t76213, t76214); const Value t76216 = add(t76215, Value(2.0)); put(t76213, t76214, t76216); t76216; });
}
}
}
} }
(void)(l_39249 = next3_39253);
(n3_39250 = (n3_39250 + 1.0));
}
}
for (Keys t76220(got_39251); t76220.next();) { Value id_39256 = t76220.now();
(void)({ const Value t76221[] = {s2_39247, cls_39248, id_39256, element(got_39251, id_39256)}; call(G.score_4721, undefined, t76221, uint32_t(4)); });
}
return element(l_39249, 0.0);
}
// function 154569
Value w5083(const Call& c) { (void)c;     Value g_39534 = c[0]; 
return add(TX(3287), g_39534);
}
// function 156632
Value w5278(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40199 = c[0]; 
return ({ const Value t79659 = p2_40199; ({ const Value t79660[] = {Value(0.04), Value(0.0), Value(function(w5279, "", 1, {s2_40123}, 2))}; invoke(t79659, NM(431), SITE(50714), t79660, uint32_t(3)); }); });
}
// function 158366
Value w5409(const Call& c) { (void)c;     Value p2_40689 = c[0]; 
(void)({ const Value t80752 = p2_40689; ({ const Value t80753[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4074)}; invoke(t80752, NM(126), SITE(51371), t80753, uint32_t(5)); }); });
(void)({ const Value t80754 = p2_40689; ({ const Value t80755[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4075), Value(0.006)}; invoke(t80754, NM(183), SITE(51372), t80755, uint32_t(3)); }); });
(void)({ const Value t80756 = p2_40689; ({ const Value t80757[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4068), Value(0.0)}; invoke(t80756, NM(126), SITE(51373), t80757, uint32_t(6)); }); });
(void)({ const Value t80758 = p2_40689; ({ const Value t80759[] = {TX(4076), Value(0.11), Value(0.02), Value(0.017), TX(4000)}; invoke(t80758, NM(122), SITE(51374), t80759, uint32_t(5)); }); });
return undefined;
}
// at 158407
Value w5422(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40710 = num(c.fn->held_()[0]); const double y12_40711 = num(c.fn->held_()[1]); const Value mx_40712 = c.fn->held_()[2]; const double dir_40713 = num(c.fn->held_()[3]); const Value X_40709 = c.fn->held_()[4]; const double up6_40708 = num(c.fn->held_()[5]); const Value G16_40707 = c.fn->held_()[6]; const bool clu_40714 = truthy(c.fn->held_()[7]);  Value t_40715 = c[0]; 
double down5_40716 = ({ Value t80794 = ({ const Value t80790[] = {t_40715, Value(0.8), Value(1.8)}; call(G.S17_4946, undefined, t80790, uint32_t(3)); }); (num(t80794) * ({ double t80793 = (1.0 - (0.5 * num(({ const Value t80791[] = {t_40715, Value(3.48), Value(3.8)}; call(G.S17_4946, undefined, t80791, uint32_t(3)); })))); (t80793 - (0.5 * num(({ const Value t80792[] = {t_40715, Value(3.9), Value(4.22)}; call(G.S17_4946, undefined, t80792, uint32_t(3)); })))); })); }); Value y_40717 = ({ const Value t80795[] = {Value(y02_40710), Value(y12_40711), Value(down5_40716)}; call(G.mix22_4942, undefined, t80795, uint32_t(3)); }); Value show4_40718 = ({ const Value t80796[] = {t_40715, Value(1.85), Value(3.4)}; call(G.on4_4947, undefined, t80796, uint32_t(3)); }); double nose_40719 = ({ Value t80799 = ({ const Value t80797[] = {t_40715, Value(2.2), Value(2.5)}; call(G.S17_4946, undefined, t80797, uint32_t(3)); }); (num(t80799) * (1.0 - num(({ const Value t80798[] = {t_40715, Value(2.85), Value(3.1)}; call(G.S17_4946, undefined, t80798, uint32_t(3)); })))); }); bool fresh4_40720 = less(t_40715, Value(2.95), 1); Value m3_40721 = ({ Value t80800 = listed({listed({Value(0.0), mx_40712, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.85), mx_40712, TX(4082)}), listed({Value(1.85), mx_40712, TX(61)}), listed({Value(3.4), mx_40712, TX(4082)}), listed({Value(4.25), mx_40712, TX(1418), made(SHAPE(104), {TX(3932)})})}); f5320(t_40715, TX(2885), t80800, made(SHAPE(183), {Value(dir_40713)})); }); Value hx7_40722 = add(mx_40712, Value((dir_40713 * num(({ const Value t80801[] = {Value(0.38), Value(0.2), Value(nose_40719)}; call(G.mix22_4942, undefined, t80801, uint32_t(3)); }))))); Value hy2_40723 = ({ const Value t80802[] = {Value(1.36), Value(1.6), Value(nose_40719)}; call(G.mix22_4942, undefined, t80802, uint32_t(3)); });
if ((less(t_40715, Value(0.85), 0) || less(t_40715, Value(4.25), 1))) {
(void)({ double t80804 = (num(X_40709) - (dir_40713 * 0.22)); f5321(m3_40721, Value(t80804), Value((Jmin((y02_40710 + 0.06), 1.9) + (0.035 * num(({ const Value t80803[] = {t_40715, Value((less(t_40715, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4918, undefined, t80803, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_40718)) {
{
(void)({ double t80805 = (num(hy2_40723) - 0.03); f5321(m3_40721, hx7_40722, Value(t80805), made(SHAPE(856), {Value(1.0)})); });
(void)({ const double t80806 = (0.1 + (0.25 * nose_40719)); set(get(m3_40721, NM(633), SITE(51395)), NM(604), Value(t80806), SITE(51396)); t80806; });
(void)({ const double t80807 = (0.06 * nose_40719); set(get(m3_40721, NM(633), SITE(51397)), NM(639), Value(t80807), SITE(51398)); t80807; });
}
} else {
(void)({ double t80808 = (num(X_40709) - (dir_40713 * 0.34)); Value t80809 = add(y_40717, Value(0.14)); f5321(m3_40721, Value(t80808), t80809, made(SHAPE(856), {Value(1.0)})); });
}
}
return made(SHAPE(866), {made(SHAPE(247), {Value(up6_40708)}), Value(up6_40708), listed({m3_40721}), listed({Value(function(w5423, "", 1, {X_40709, y_40717, G16_40707, Value(down5_40716), show4_40718, hx7_40722, Value(dir_40713), hy2_40723, Value(clu_40714), Value(fresh4_40720), Value(nose_40719), t_40715}, 2))})});
}
// function 158843
Value w5456(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1];  Value p2_40872 = c[0]; 
(void)({ const Value t81224 = p2_40872; ({ const Value t81225[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4121)}; invoke(t81224, NM(126), SITE(51632), t81225, uint32_t(5)); }); });
for (Walk t81226(listed({Value(0.5), Value(2.2)})); t81226.next();) { Value a2_40873 = t81226.now();
(void)({ const Value t81227 = p2_40872; ({ const Value t81228[] = {a2_40873, Value(2.7), Value(0.07), TX(3981)}; invoke(t81227, NM(112), SITE(51633), t81228, uint32_t(4)); }); });
}
(void)({ const Value t81229 = p2_40872; ({ const Value t81230[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t81231[] = {get(D9_40808, NM(861), SITE(51634))}; call(dim12_40810, undefined, t81231, uint32_t(1)); })}; invoke(t81229, NM(126), SITE(51635), t81230, uint32_t(5)); }); });
{ double a2_40874 = 0.0;
for (; (a2_40874 < 2.7); (void)(a2_40874 = (a2_40874 + 0.27))) {
(void)({ const Value t81233 = p2_40872; ({ const Value t81234[] = {listed({listed({Value(a2_40874), Value(0.0)}), listed({Value(a2_40874), Value(2.66)})}), TX(3768), Value(0.012)}; invoke(t81233, NM(183), SITE(51636), t81234, uint32_t(3)); }); });
} }
for (Walk t81235(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t81235.next();) { const Value t81236 = listOf(t81235.now()); Value a2_40875 = element(t81236, 0.0); Value b_40876 = element(t81236, 1.0); Value c2_40877 = element(t81236, 2.0); Value e_40878 = element(t81236, 3.0);
(void)({ const Value t81237 = p2_40872; ({ const Value t81238[] = {listed({listed({a2_40875, b_40876}), listed({c2_40877, e_40878})}), ({ const Value t81239[] = {get(D9_40808, NM(1056), SITE(51637))}; call(dim12_40810, undefined, t81239, uint32_t(1)); }), Value(0.1)}; invoke(t81237, NM(183), SITE(51638), t81238, uint32_t(3)); }); });
}
for (Walk t81240(listed({Value(0.06), Value(1.33), Value(2.6)})); t81240.next();) { Value y_40879 = t81240.now();
(void)({ const Value t81241 = p2_40872; ({ const Value t81242[] = {listed({listed({Value(0.04), y_40879}), listed({Value(2.66), y_40879})}), ({ const Value t81243[] = {get(D9_40808, NM(1056), SITE(51639))}; call(dim12_40810, undefined, t81243, uint32_t(1)); }), Value(0.1)}; invoke(t81241, NM(183), SITE(51640), t81242, uint32_t(3)); }); });
}
return undefined;
}
// view 160767
Value w5582(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41218 = c.fn->held_()[0]; const double y02_41219 = num(c.fn->held_()[1]);  Value t_41223 = c[0]; 
return (less(t_41223, Value(7.6), 0) ? listed({X_41218, Value(1.0), ({ const Value t82471[] = {Value(1.45), Value(1.7), ({ const Value t82472[] = {t_41223, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82472, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82471, uint32_t(3)); })}) : (less(t_41223, Value(13.1), 0) ? listed({({ const Value t82473[] = {Value((num(X_41218) - 0.05)), add(X_41218, Value(0.1)), ({ const Value t82474[] = {t_41223, Value(10.0), Value(11.4)}; call(G.S19_5083, undefined, t82474, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82473, uint32_t(3)); }), ({ const Value t82475[] = {Value(0.36), Value((y02_41219 + 0.1)), ({ const Value t82476[] = {t_41223, Value(10.0), Value(11.4)}; call(G.S19_5083, undefined, t82476, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82475, uint32_t(3)); }), ({ const Value t82477[] = {Value(4.6), Value(5.2), ({ const Value t82478[] = {t_41223, Value(10.0), Value(11.4)}; call(G.S19_5083, undefined, t82478, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82477, uint32_t(3)); })}) : listed({X_41218, Value(1.0), Value(1.6)})));
}
// at 160784
Value w5591(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41234 = c.fn->held_()[0]; const Value y_41235 = c.fn->held_()[1]; const Value X_41233 = c.fn->held_()[2];  Value t_41237 = c[0]; 
Value u_41238 = ({ const Value t82537[] = {t_41237, Value(3.0), Value(4.2)}; call(G.S19_5083, undefined, t82537, uint32_t(3)); }); Value M7_41239 = listed({({ const Value t82538 = r_41234; ({ const Value t82539[] = {t_41237}; invoke(t82538, NM(53), SITE(52272), t82539, uint32_t(1)); }); }), ({ const Value t82540 = y_41235; ({ const Value t82541[] = {t_41237}; invoke(t82540, NM(53), SITE(52273), t82541, uint32_t(1)); }); })});
if (truthy(({ const Value t82542[] = {t_41237, Value(3.0), Value(4.2)}; call(G.on6_5084, undefined, t82542, uint32_t(3)); }))) {
(void)({ Value t82545 = element(M7_41239, 0.0); Value t82546 = ({ const Value t82543[] = {add(X_41233, Value(0.55)), add(X_41233, Value(0.82)), u_41238}; call(G.mix25_5078, undefined, t82543, uint32_t(3)); }); Value t82547 = ({ const Value t82544[] = {Value(0.95), Value(0.92), u_41238}; call(G.mix25_5078, undefined, t82544, uint32_t(3)); }); f5321(t82545, t82546, t82547, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82548[] = {t_41237, Value(4.2), Value(12.2)}; call(G.on6_5084, undefined, t82548, uint32_t(3)); }))) {
(void)({ Value t82549 = element(M7_41239, 0.0); Value t82550 = add(X_41233, Value(0.84)); f5321(t82549, t82550, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41237, Value(12.3), 1)) {
(void)({ const Value t82551 = TX(988); set(element(M7_41239, 1.0), NM(113), t82551, SITE(52274)); t82551; });
}
return made(SHAPE(886), {Value(1.0), M7_41239, listed({Value(function(w5592, "", 1, {X_41233}, 2))}), listed({Value(function(w5594, "", 1, {t_41237, X_41233, u_41238}, 2))})});
}
// function 160835
Value w5602(const Call& c) { (void)c;   const Value G16_41249 = c.fn->held_()[0]; const double dx_41264 = num(c.fn->held_()[1]);  Value m3_41267 = c[0]; Value n3_41268 = c[1]; 
(void)({ const double t82617 = (({ Value t82616 = get(G16_41249, NM(534), SITE(52324)); (num(t82616) - (truthy(n3_41268) ? 0.28 : 0.62)); }) + dx_41264); set(m3_41267, NM(7), Value(t82617), SITE(52325)); t82617; });
(void)({ const double t82618 = 1.0; set(m3_41267, NM(114), Value(t82618), SITE(52326)); t82618; });
(void)({ const double t82619 = (((dx_41264 / 0.42) * 1.0) + (num(n3_41268) * 1.3)); set(m3_41267, NM(111), Value(t82619), SITE(52327)); t82619; });
(void)({ const Value t82620 = made(SHAPE(890), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_41267, NM(633), t82620, SITE(52328)); t82620; });
(void)({ const double t82621 = 1.0; set(m3_41267, NM(638), Value(t82621), SITE(52329)); t82621; });
(void)({ const Value t82622 = TX(1147); set(m3_41267, NM(113), t82622, SITE(52330)); t82622; });
(void)({ const double t82623 = (truthy(n3_41268) ? 0.0 : 1.0); set(m3_41267, NM(108), Value(t82623), SITE(52331)); t82623; });
return undefined;
}
// at 160927
Value w5613(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_41299 = num(c.fn->held_()[0]); const Value X_41298 = c.fn->held_()[1]; const Value G16_41297 = c.fn->held_()[2]; const Value d_41295 = c.fn->held_()[3]; const double x02_41300 = num(c.fn->held_()[4]);  Value t_41304 = c[0]; 
Value run9_41305 = ({ const Value t82677[] = {t_41304, Value(0.6), Value(dead2_41299)}; call(G.on6_5084, undefined, t82677, uint32_t(3)); }); double u_41306 = (truthy(run9_41305) ? 1.0 : 0.0); Value bad_41307 = ({ const Value t82678[] = {t_41304, Value((dead2_41299 - 1.4)), Value(dead2_41299)}; call(G.on6_5084, undefined, t82678, uint32_t(3)); }); double hop2_41308 = Jmax(0.0, (1.0 - (std::fabs((num(t_41304) - dead2_41299)) * 7.0))); Value y_41309 = ({ Value t82679 = listed({listed({Value(0.0), add(X_41298, Value(0.1)), TX(762)}), listed({Value((dead2_41299 + 0.5)), add(X_41298, Value(0.1)), TX(61)}), listed({Value(11.0), add(X_41298, Value(0.1)), TX(988)})}); f5320(t_41304, TX(2880), t82679, made(SHAPE(183), {Value((-1.0))})); }); Value z_41310 = ({ Value t82680 = listed({listed({Value(0.0), add(X_41298, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41298, Value(0.85)), TX(816)}), listed({Value((dead2_41299 - 0.5)), add(X_41298, Value(0.85)), TX(61)}), listed({Value((dead2_41299 + 0.7)), add(X_41298, Value(0.85)), TX(926)}), listed({Value(11.0), add(X_41298, Value(0.85)), TX(792)})}); f5320(t_41304, TX(2795), t82680, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(895), {made(SHAPE(896), {({ const Value t82681[] = {t_41304, Value(6.0), Value(6.8)}; call(G.S19_5083, undefined, t82681, uint32_t(3)); }), run9_41305, Value(({ double t82682 = (u_41306 * (truthy(bad_41307) ? 0.018 : 0.006)); (t82682 * std::sin((num(t_41304) * (truthy(bad_41307) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_41308))}), listed({z_41310, y_41309}), made(SHAPE(897), {Value(({ Value t82685 = ({ const Value t82683[] = {t_41304, Value(1.6), Value(3.0)}; call(G.S19_5083, undefined, t82683, uint32_t(3)); }); (num(t82685) * (1.0 - num(({ const Value t82684[] = {t_41304, Value(11.0), Value(12.5)}; call(G.S19_5083, undefined, t82684, uint32_t(3)); })))); }))}), Value(function(w5614, "fx", 2, {t_41304, Value(dead2_41299), G16_41297, d_41295, bad_41307}, 2)), listed({Value(function(w5615, "", 1, {t_41304, Value(x02_41300)}, 2))})});
}
// folds2 160941
Value f5616(Value c2_41316, Value d_41317) { 
const Value t82694 = c2_41316; needObject(t82694); Value P14_41318 = get(t82694, NM(633), SITE(52380)); Value G16_41319 = get(t82694, NM(425), SITE(52381)); Value X_41320 = add(get(G16_41319, NM(532), SITE(52382)), Value(0.42)); double t0_41321 = 5.0; double t1_41322 = 6.5; double len2_41323 = 15.4; Value f3_41324 = get(G16_41319, NM(359), SITE(52383)); double mid5_41325 = (num(add(add(get(G16_41319, NM(534), SITE(52384)), X_41320), Value(1.05))) / 2.0);
return made(SHAPE(894), {Value(len2_41323), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_41323 - 0.1)), Value(function(w5617, "view", 1, {Value(mid5_41325), f3_41324}, 2)), listed({listed({Value(1.4), TX(2776), TX(4401)}), listed({Value(9.0), TX(2776), TX(4402)})}), listed({listed({Value(0.8), TX(4403), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4403), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4403), Value(1.0), Value(0.3)}), listed({Value((t0_41321 - 0.3)), TX(4404), Value(6.0), Value(0.7), Value(t1_41322)}), listed({Value(t1_41322), TX(4405), Value(3.0), Value(0.7)}), listed({Value((t1_41322 + 0.01)), TX(3937), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1015), Value(0.0), Value(0.3)})}), Value(function(w5618, "at", 1, {Value(t0_41321), Value(t1_41322), X_41320, G16_41319, d_41317, f3_41324}, 0))});
}
Value w5616(const Call& c) { (void)c;  return Value(f5616(c[0], c[1])); }
// function 161036
Value w5650(const Call& c) { (void)c;   const Value h4_41424 = c.fn->held_()[0];  Value p_41427 = c[0]; 
if (equal(get(h4_41424, NM(113), SITE(52493)), TX(919))) {
(void)({ const Value t82831 = p_41427; ({ const Value t82832[] = {Value((num(get(h4_41424, NM(7), SITE(52494))) - 0.34)), Value(1.0), Value(function(w5651, "", 1, {}, 2))}; invoke(t82831, NM(431), SITE(52495), t82832, uint32_t(3)); }); });
}
return undefined;
}
// function 161398
Value w5751(const Call& c) { (void)c;   const Value X_41768 = c.fn->held_()[0]; const double py2_41769 = num(c.fn->held_()[1]); const Value hot3_41767 = c.fn->held_()[2];  Value x_41775 = c[0]; Value V3_41776 = c[1]; Value X__41777 = c[2]; 
(void)({ const Value t83426 = x_41775; invoke(t83426, NM(31), SITE(52930), nullptr, uint32_t(0)); });
(void)({ const Value t83427 = TX(296); set(x_41775, NM(220), t83427, SITE(52931)); t83427; });
Value cx_41778 = ({ const Value t83428[] = {Value((num(X_41768) - 1.05))}; call(X__41777, undefined, t83428, uint32_t(1)); }); double y_41779 = ({ Value t83429 = get(V3_41776, NM(8), SITE(52932)); (num(t83429) - ((py2_41769 - 0.3) * num(get(V3_41776, NM(135), SITE(52933))))); });
(void)({ double t83430 = (0.85 * num(get(V3_41776, NM(135), SITE(52934)))); double t83431 = (0.5 * num(get(V3_41776, NM(135), SITE(52935)))); Value t83432 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1760(x_41775, cx_41778, Value(y_41779), Value(t83430), Value(t83431), t83432, Value((0.4 * num(hot3_41767)))); });
(void)({ double t83434 = ({ Value t83433 = get(V3_41776, NM(8), SITE(52936)); (num(t83433) - ((py2_41769 - 0.06) * num(get(V3_41776, NM(135), SITE(52937))))); }); double t83435 = (0.55 * num(get(V3_41776, NM(135), SITE(52938)))); double t83436 = (0.12 * num(get(V3_41776, NM(135), SITE(52939)))); Value t83437 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1760(x_41775, cx_41778, Value(t83434), Value(t83435), Value(t83436), t83437, Value((0.55 * num(hot3_41767)))); });
(void)({ const Value t83438 = x_41775; invoke(t83438, NM(38), SITE(52940), nullptr, uint32_t(0)); });
return undefined;
}
// view 164470
Value w5929(const Call& c) { (void)c;   const double cut3_42514 = num(c.fn->held_()[0]); const Value e_42511 = c.fn->held_()[1]; const Value G16_42510 = c.fn->held_()[2]; const Value a2_42512 = c.fn->held_()[3];  Value t_42516 = c[0]; 
return (less(t_42516, Value(cut3_42514), 0) ? listed({add(get(e_42511, NM(7), SITE(53838)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G16_42510, NM(534), SITE(53839)), a2_42512), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 164578
Value w5960(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42622 = c.fn->held_()[0]; const double B12_42618 = num(c.fn->held_()[1]); const Value d_42611 = c.fn->held_()[2];  Value p2_42641 = c[0]; 
(void)({ const Value t84947 = p2_42641; ({ const Value t84948[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t84947, NM(315), SITE(53916), t84948, uint32_t(3)); }); });
(void)({ const Value t84949 = p2_42641; ({ const Value t84950[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4612), G.INK15_5252, Value(0.012)}; invoke(t84949, NM(126), SITE(53917), t84950, uint32_t(7)); }); });
for (Walk t84951(listed({Value(0.12), Value(0.26), Value(0.4)})); t84951.next();) { Value y_42642 = t84951.now();
(void)({ const Value t84952 = p2_42641; ({ const Value t84953[] = {listed({listed({Value((-0.24)), y_42642}), listed({Value(0.24), y_42642})}), TX(4613), Value(0.012)}; invoke(t84952, NM(183), SITE(53918), t84953, uint32_t(3)); }); });
}
(void)({ const Value t84954 = p2_42641; ({ const Value t84955[] = {TX(4614), Value(0.0), Value(0.3), Value(0.07), TX(4615)}; invoke(t84954, NM(122), SITE(53919), t84955, uint32_t(5)); }); });
(void)({ const Value t84956 = p2_42641; ({ const Value t84957[] = {Value(0.0), Value(0.5), Value(function(w5961, "", 1, {t_42622, Value(B12_42618), d_42611}, 2))}; invoke(t84956, NM(431), SITE(53920), t84957, uint32_t(3)); }); });
if (less(t_42622, Value(B12_42618), 1)) {
(void)({ const Value t84958 = p2_42641; ({ const Value t84959[] = {Value(0.02), Value(0.0), Value(function(w5962, "", 1, {t_42622}, 2))}; invoke(t84958, NM(431), SITE(53921), t84959, uint32_t(3)); }); });
}
return undefined;
}
// function 164584
Value w5962(const Call& c) { (void)c;   const Value t_42622 = c.fn->held_()[0];  Value p3_42644 = c[0]; 
{ double n3_42645 = 0.0;
for (; (n3_42645 < 3.0); (n3_42645 = (n3_42645 + 1.0))) {
{
Value f3_42646 = f58(t_42622, 0.5, n3_42645, Value(3.0), undefined);
(void)({ const Value t84962 = p3_42644; ({ const Value t84963[] = {Value((0.03 * std::sin(({ double t84964 = (num(f3_42646) * 7.0); (t84964 + n3_42645); })))), Value((0.95 + (num(f3_42646) * 0.3))), Value((0.02 + (0.03 * num(f3_42646)))), glue({TX(4616), Value((0.3 * (1.0 - num(f3_42646)))), TX(21)}), Value(0.0)}; invoke(t84962, NM(112), SITE(53923), t84963, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 164592
Value w5963(const Call& c) { (void)c;     Value p2_42647 = c[0]; 
(void)({ const Value t84965 = p2_42647; ({ const Value t84966[] = {TX(4617), TX(4618)}; invoke(t84965, NM(217), SITE(53924), t84966, uint32_t(2)); }); });
(void)({ const Value t84967 = p2_42647; ({ const Value t84968[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4618), Value(0.026)}; invoke(t84967, NM(183), SITE(53925), t84968, uint32_t(3)); }); });
(void)({ const Value t84969 = p2_42647; ({ const Value t84970[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(210), Value(0.014)}; invoke(t84969, NM(175), SITE(53926), t84970, uint32_t(7)); }); });
return undefined;
}
// tryOut 172714
Value f6028() { Globals& G = *now_; 
(void)f6027(undefined);
if (truthy(({ const bool t85747 = (!truthy(get(G.S36_5579, NM(2336), SITE(54661))) || !truthy(get(G.S36_5579, NM(2337), SITE(54662)))); t85747 ? Value(t85747) : get(G.S36_5579, NM(1783), SITE(54663)); }))) {
return undefined;
}
Value t0_42905 = ({ const Value t85748 = global(NM(1028), SITE(54664)); invoke(t85748, NM(939), SITE(54665), nullptr, uint32_t(0)); });
Box* ran2_42906 = box(Value(0.0)); Box* key7_42907 = box(Value(false));
(void)({ const Value t85749 = G.host3_5560; ({ const Value t85750[] = {TX(2669), made(SHAPE(61), {Value(true)})}; invoke(t85749, NM(2317), SITE(54666), t85750, uint32_t(2)); }); });
(void)({ const Value t85751 = G.host3_5560; ({ const Value t85752[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t85751, NM(2317), SITE(54667), t85752, uint32_t(2)); }); });
(void)(G.trial_5607 = ({ const Value t85753[] = {Value(function(w6029, "", 0, {t0_42905, Value(reinterpret_cast<uint64_t>(ran2_42906), 0), Value(reinterpret_cast<uint64_t>(key7_42907), 0)}, 2)), Value(60.0)}; call(global(NM(2338), SITE(54668)), undefined, t85753, uint32_t(2)); }));
return undefined;
}
// v 63
Value w6119(const Call& c) { (void)c; Value self = c.self;    Value kmh_43181 = c[0]; Value t87395 = c[1]; if (t87395.undef()) t87395 = Value(0.0); Value d_43182 = t87395; 
return ({ const Value t87396 = Value((num(kmh_43181) * num(get(self, NM(135), SITE(56510))))); ({ const Value t87397[] = {d_43182}; invoke(t87396, NM(174), SITE(56511), t87397, uint32_t(1)); }); });
}
// c2 502
Value f6163(Value v_43316, Value unit3_43308) { Globals& G = *now_; 
return ({ const Value t87843 = G.U_21; ({ const Value t87844[] = {unit3_43308, v_43316}; invoke(t87843, NM(302), SITE(56967), t87844, uint32_t(2)); }); });
}
// live 1537
Value w6297(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value oilP2_43687 = c.fn->held_()[4]; const Value oilT2_43688 = c.fn->held_()[5]; const Value volt2_43692 = c.fn->held_()[6]; const Value SANS3_43698 = c.fn->held_()[7]; const Value SOFT8_43702 = c.fn->held_()[8]; const Value TOP13_43706 = c.fn->held_()[9]; const Value bodyOf3_43696 = c.fn->held_()[10]; const Value U2_43695 = c.fn->held_()[11];  Value p_43970 = c[0]; Value S37_43971 = c[1]; Value D9_43972 = c[2]; Value v_43973 = c[3]; 
Value t_43974 = get(v_43973, NM(122), SITE(58035)); Value R3_43975 = TX(5348);
(void)f6298((-90.0), ({ const Value t89274[] = {t_43974}; call(water5_43689, undefined, t89274, uint32_t(1)); }), clk2_43684, clamp52_43686, p_43970, R3_43975);
(void)f6298(0.0, ({ const Value t89275[] = {t_43974, D9_43972}; call(fuel2_43690, undefined, t89275, uint32_t(2)); }), clk2_43684, clamp52_43686, p_43970, R3_43975);
(void)f6298(90.0, Value((1.0 - num(({ const Value t89276[] = {t_43974}; call(oilP2_43687, undefined, t89276, uint32_t(1)); })))), clk2_43684, clamp52_43686, p_43970, R3_43975);
(void)({ const Value t89277 = p_43970; ({ const Value t89278[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89279[] = {t_43974}; call(oilT2_43688, undefined, t89279, uint32_t(1)); }), R3_43975}; invoke(t89277, NM(2513), SITE(58036), t89278, uint32_t(7)); }); });
if (less(get(v_43973, NM(1829), SITE(58037)), Value(0.5), 1)) {
{
if (!truthy(get(D9_43972, NM(961), SITE(58038)))) {
(void)({ const double t89280 = 0.0; set(D9_43972, NM(2520), Value(t89280), SITE(58039)); t89280; });
}
(void)({ const Value t89281 = D9_43972; const Value t89283 = get(t89281, NM(2520), SITE(58040)); const Value t89284 = add(t89283, get(v_43973, NM(2414), SITE(58041))); set(t89281, NM(2520), t89284, SITE(58042)); t89284; });
}
}
(void)({ const bool t89285 = less(get(v_43973, NM(1829), SITE(58043)), Value(0.5), 1); set(D9_43972, NM(961), Value(t89285), SITE(58044)); t89285; });
(void)({ const Value t89286 = p_43970; ({ const Value t89287[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t89288 = get(D9_43972, NM(2520), SITE(58045)); truthy(t89288) ? t89288 : Value(0.0); })) / 60.0), 1.0)), R3_43975}; invoke(t89286, NM(2513), SITE(58046), t89287, uint32_t(7)); }); });
(void)({ const Value t89289 = p_43970; ({ const Value t89290[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89291[] = {t_43974}; call(volt2_43692, undefined, t89291, uint32_t(1)); }), R3_43975}; invoke(t89289, NM(2513), SITE(58047), t89290, uint32_t(7)); }); });
(void)f6254(p_43970, get(v_43973, NM(899), SITE(58048)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5335), undefined, SOFT8_43702);
(void)({ const Value t89292 = p_43970; ({ const Value t89293[] = {get(v_43973, NM(35), SITE(58049)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t89294 = v_43973; ({ const Value t89295[] = {TX(5335), TX(5349)}; invoke(t89294, NM(239), SITE(58050), t89295, uint32_t(2)); }); }), ({ Obj* t89296 = object(2); copyInto(t89296, SANS3_43698); t89296->put(NM(2462), Value(20.0)); Value{t89296}; })}; invoke(t89292, NM(2507), SITE(58051), t89293, uint32_t(6)); }); });
for (Walk t89297(listed({listed({Value((-11.0)), ({ const Value t89299[] = {Value(((-124.0) + (248.0 * num(f6259(v_43973, f6255(D9_43972, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89299, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t89300 = p_43970; ({ const Value t89301[] = {S37_43971, get(v_43973, NM(0), SITE(58052))}; invoke(t89300, NM(1385), SITE(58053), t89301, uint32_t(2)); }); }), Value(49.0)})})); t89297.next();) { const Value t89298 = listOf(t89297.now()); Value x_43980 = element(t89298, 0.0); Value w_43981 = element(t89298, 1.0); Value L3_43982 = element(t89298, 2.0);
{
(void)({ const Value t89302 = p_43970; ({ const Value t89303[] = {x_43980, Value((-38.0)), w_43981, TX(5178), L3_43982, Value(4.0), R3_43975, Value(0.0)}; invoke(t89302, NM(552), SITE(58054), t89303, uint32_t(8)); }); });
(void)({ const Value t89304 = p_43970; ({ const Value t89305[] = {x_43980, Value((-38.0)), Value(9.0), TX(5254)}; invoke(t89304, NM(231), SITE(58055), t89305, uint32_t(4)); }); });
(void)({ const Value t89306 = p_43970; ({ const Value t89307[] = {x_43980, Value((-38.0)), Value(9.0), Value(1.0), TX(4108)}; invoke(t89306, NM(47), SITE(58056), t89307, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2425
Value w6365(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value p_44477 = c.fn->held_()[2]; const Value N8_44482 = c.fn->held_()[3];  const Value t90615 = listOf(c[0]); Value f3_44485 = element(t90615, 0.0); Value i_44486 = element(t90615, 1.0); Value d_44487 = element(t90615, 2.0); 
const Value t90616 = listOf(element(get(self, NM(1154), SITE(58822)), i_44486)); Value X_44488 = element(t90616, 0.0); Value y_44489 = element(t90616, 1.0); Value w_44490 = ({ const Value t90617[] = {Value((num(d_44487) * (130.0 - (80.0 * num(({ const Value t90618[] = {f3_44485, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90618, uint32_t(3)); }))))))}; call(clk2_43684, undefined, t90617, uint32_t(1)); });
(void)({ const Value t90619 = p_44477; ({ const Value t90620[] = {N8_44482, Value(2.0), add(X_44488, Value((std::cos(num(w_44490)) * 5.0))), add(y_44489, Value((std::sin(num(w_44490)) * 5.0))), add(X_44488, Value((std::cos(num(w_44490)) * 23.0))), add(y_44489, Value((std::sin(num(w_44490)) * 23.0)))}; invoke(t90619, NM(48), SITE(58823), t90620, uint32_t(6)); }); });
return undefined;
}
// hear 3892
Value w6456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45065 = c[0]; Value px3_45066 = c[1]; Value py2_45067 = c[2]; 
Value q2_45068 = get(self, NM(517), SITE(59545));
if (truthy(({ const Value t91883 = ({ const Value t91880 = q2_45068; !truthy(t91880) ? t91880 : Value(!equal(s2_45065, TX(2))); }); !truthy(t91883) ? t91883 : Value(({ double t91882 = ({ double t91881 = (num(px3_45066) - num(get(q2_45068, NM(7), SITE(59546)))); Jhypot(t91881, (num(py2_45067) - num(get(q2_45068, NM(8), SITE(59547))))); }); less(Value(t91882), get(q2_45068, NM(126), SITE(59548)), 0); })); }))) {
{
if (({ Value t91884 = Value(toStr(s2_45065)); equal(t91884, get(q2_45068, NM(899), SITE(59549))); })) {
(void)({ const double t91885 = 1.0; set(q2_45068, NM(2528), Value(t91885), SITE(59550)); t91885; });
}
if (({ Value t91886 = Value(toStr(s2_45065)); equal(t91886, get(q2_45068, NM(35), SITE(59551))); })) {
(void)({ const double t91887 = 1.0; set(q2_45068, NM(2529), Value(t91887), SITE(59552)); t91887; });
}
}
}
return undefined;
}
// two6 4392
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45445 = c[0]; 
return ({ const Value t92561 = ({ const Value t92559 = Value(Jround(num(({ const Value t92558[] = {n3_45445, Value(0.0), Value(255.0)}; call(G.clamp2_96, undefined, t92558, uint32_t(3)); })))); ({ const Value t92560[] = {Value(16.0)}; invoke(t92559, NM(986), SITE(60016), t92560, uint32_t(1)); }); }); ({ const Value t92562[] = {Value(2.0), TX(10)}; invoke(t92561, NM(987), SITE(60017), t92562, uint32_t(2)); }); });
}
// poly 4440
Value w6521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_45499 = c[0]; Value r_45500 = c[1]; Value c2_45501 = c[2]; Value e_45502 = c[3]; Value ew_45503 = c[4]; 
if (truthy(({ const Value t92642 = get(self, NM(32), SITE(60064)); !truthy(t92642) ? t92642 : ({ const Value t92640 = self; ({ const Value t92641[] = {element(q2_45499, 0.0), element(q2_45499, 1.0)}; invoke(t92640, NM(479), SITE(60065), t92641, uint32_t(2)); }); }); }))) {
(void)({ const Value t92643[] = {q2_45499, r_45500, c2_45501, e_45502, ew_45503}; call(superGet(HOMECLASS, NM(278), false, self), self, t92643, uint32_t(5)); });
} else {
(void)({ const Value t92644 = self; ({ const Value t92645[] = {q2_45499, r_45500}; invoke(t92644, NM(244), SITE(60066), t92645, uint32_t(2)); }); });
}
return undefined;
}
// disc 4456
Value w6525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45516 = c[0]; Value py2_45517 = c[1]; Value r_45518 = c[2]; Value c2_45519 = c[3]; 
if (truthy(({ const Value t92657 = c2_45519; !truthy(t92657) ? t92657 : Value(equal(get(self, NM(700), SITE(60075)), c2_45519)); }))) {
{
(void)({ const Value t92658 = self; ({ const Value t92659[] = {px3_45516, py2_45517, r_45518, TX(5405), TX(5406)}; invoke(t92658, NM(683), SITE(60076), t92659, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t92667 = ({ const Value t92663 = get(self, NM(2537), SITE(60077)); truthy(t92663) ? t92663 : ({ const Value t92662 = get(self, NM(32), SITE(60078)); !truthy(t92662) ? t92662 : ({ const Value t92660 = self; ({ const Value t92661[] = {px3_45516, py2_45517}; invoke(t92660, NM(479), SITE(60079), t92661, uint32_t(2)); }); }); }); }); truthy(t92667) ? t92667 : Value(((equal(Value(kindOf(c2_45519)), TX(100)) && less(r_45518, Value(4.0), 0)) && (less(get(({ const Value t92664[] = {c2_45519}; call(G.hue_109, undefined, t92664, uint32_t(1)); }), NM(183), SITE(60080)), Value(0.88), 1) || (less(get(({ const Value t92665[] = {c2_45519}; call(G.hue_109, undefined, t92665, uint32_t(1)); }), NM(77), SITE(60081)), Value(0.5), 1) && less(get(({ const Value t92666[] = {c2_45519}; call(G.hue_109, undefined, t92666, uint32_t(1)); }), NM(183), SITE(60082)), Value(0.3), 1))))); }))) {
(void)({ const Value t92668[] = {px3_45516, py2_45517, r_45518, (equal(Value(kindOf(c2_45519)), TX(100)) ? ({ const Value t92669 = self; ({ const Value t92670[] = {c2_45519}; invoke(t92669, NM(128), SITE(60083), t92670, uint32_t(1)); }); }) : c2_45519)}; call(superGet(HOMECLASS, NM(231), false, self), self, t92668, uint32_t(4)); });
}
return undefined;
}
// X 4748
Value w6559(const Call& c) { (void)c;     Value f3_45639 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_45639))));
}
// function 8201
Value w6920(const Call& c) { (void)c;   const Value G16_47315 = c.fn->held_()[0];  Value b_47330 = c[0]; Value i_47331 = c[1]; Value a2_47332 = c[2]; 
return lengthOf(({ const Value t97821 = G16_47315; ({ const Value t97822[] = {Value(function(w6921, "", 1, {b_47330, a2_47332, i_47331}, 2))}; invoke(t97821, NM(52), SITE(64203), t97822, uint32_t(1)); }); }), SITE(64204));
}
// function 8223
Value w6926(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows3_47338 = c.fn->held_()[0];  Value e_47342 = c[0]; 
if (((!equal(e_47342, Value(403.0)) && !equal(e_47342, Value(404.0))) && !equal(e_47342, Value(405.0)))) {
(void)({ const Value t97854 = get(self, NM(611), SITE(64233)); ({ Arr* t97855 = array(1); spread(t97855, ({ const Value t97856 = rows3_47338; ({ const Value t97857[] = {Value((-G.MOST_197))}; invoke(t97856, NM(211), SITE(64234), t97857, uint32_t(1)); }); })); const Value t97855r = invoke(t97854, NM(974), SITE(64235), t97855->a, uint32_t(t97855->n)); keep(t97855); t97855r; }); });
}
({ const Value t97858 = self; const Value t97860 = get(t97858, NM(2574), SITE(64236)); const double t97861 = (num(t97860) + 1.0); set(t97858, NM(2574), Value(t97861), SITE(64237)); t97861; });
(void)({ const Value t97863 = ({ Value t97862 = call(G.now_198, undefined, nullptr, uint32_t(0)); add(t97862, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2574), SITE(64238)))))))); }); set(self, NM(856), t97863, SITE(64239)); t97863; });
return undefined;
}
// function 9136
Value w7013(const Call& c) { (void)c;   const Value q2_47881 = c.fn->held_()[0]; const double k_47880 = num(c.fn->held_()[1]);  Value v_47882 = c[0]; Value i_47883 = c[1]; 
double a2_47884 = ((num(element(q2_47881, i_47883)) / 255.0) * 0.8); double b_47885 = ((num(v_47882) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_47884 + ((b_47885 - a2_47884) * k_47880)) + 0.035) / 0.8)));
}
// vent 9593
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value l_47976 = c[0]; 
Value was_47977 = G.list_342;
(void)(G.list_342 = l_47976);
(void)(G.last_343 = null);
return was_47977;
}
// westerlight 11888
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value K_48552 = c[0]; Value i_48553 = c[1]; Value T4_48554 = c[2]; 
const Value t100252 = K_48552; needObject(t100252); Value c2_48555 = get(t100252, NM(128), SITE(66062)); Value L3_48556 = get(t100252, NM(171), SITE(66063)); Value m3_48557 = get(T4_48554, NM(235), SITE(66064)); Value y_48558 = ({ const Value t100253 = K_48552; ({ const Value t100254[] = {Value(5.5), get(i_48553, NM(108), SITE(66065))}; invoke(t100253, NM(297), SITE(66066), t100254, uint32_t(2)); }); }); Value P14_48559 = ({ const Value t100255[] = {K_48552, get(T4_48554, NM(83), SITE(66067)), y_48558, m3_48557, get(T4_48554, NM(48), SITE(66068))}; call(G.pen_463, undefined, t100255, uint32_t(5)); });
(void)({ const double t100256 = 0.8; set(get(K_48552, NM(128), SITE(66069)), NM(162), Value(t100256), SITE(66070)); t100256; });
(void)({ const Value t100257 = P14_48559; ({ const Value t100258[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_48554, NM(1288), SITE(66071))}; invoke(t100257, NM(245), SITE(66072), t100258, uint32_t(2)); }); });
for (Walk t100259(listed({Value((-29.0)), Value(17.0)})); t100259.next();) { Value a2_48562 = t100259.now();
{
(void)({ const Value t100260 = P14_48559; ({ const Value t100261[] = {a2_48562, Value(0.0), Value(12.0), Value(4.0), ({ const Value t100262 = T4_48554; ({ const Value t100263[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t100262, NM(240), SITE(66073), t100263, uint32_t(1)); }); })}; invoke(t100260, NM(82), SITE(66074), t100261, uint32_t(5)); }); });
(void)({ const Value t100264 = P14_48559; ({ const Value t100265[] = {listed({listed({Value((num(a2_48562) - 0.6)), Value(4.0)}), listed({add(a2_48562, Value(2.6)), Value(8.4)}), listed({add(a2_48562, Value(9.4)), Value(8.4)}), listed({add(a2_48562, Value(12.6)), Value(4.0)})}), ({ const Value t100266 = T4_48554; ({ const Value t100267[] = {(less(get(K_48552, NM(332), SITE(66075)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t100266, NM(240), SITE(66076), t100267, uint32_t(1)); }); })}; invoke(t100264, NM(245), SITE(66077), t100265, uint32_t(2)); }); });
}
}
double H6_48560 = 34.0;
{ double e_48564 = 0.0;
for (; (e_48564 < 7.0); (e_48564 = (e_48564 + 1.0))) {
{
double b_48565 = ((e_48564 * H6_48560) / 7.0); double q2_48566 = (((e_48564 + 1.0) * H6_48560) / 7.0);
(void)({ const Value t100269 = P14_48559; ({ const Value t100270[] = {listed({listed({Value((-num(f7164(b_48565, H6_48560)))), Value(b_48565)}), listed({Value((-num(f7164(q2_48566, H6_48560)))), Value(q2_48566)}), listed({f7164(q2_48566, H6_48560), Value(q2_48566)}), listed({f7164(b_48565, H6_48560), Value(b_48565)})}), ({ const Value t100271 = T4_48554; ({ const Value t100272[] = {(truthy(double(i32(e_48564) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t100271, NM(240), SITE(66078), t100272, uint32_t(1)); }); }), Value(false)}; invoke(t100269, NM(245), SITE(66079), t100270, uint32_t(3)); }); });
}
} }
(void)({ const Value t100273 = P14_48559; ({ const Value t100274[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_48560)}), listed({Value(2.5), Value(H6_48560)}), listed({Value(4.2), Value(0.0)})})}), get(T4_48554, NM(48), SITE(66080)), Value(0.8)}; invoke(t100273, NM(246), SITE(66081), t100274, uint32_t(3)); }); });
(void)({ const Value t100275 = P14_48559; ({ const Value t100276[] = {Value((-3.4)), Value(H6_48560), Value(6.8), Value(0.8), ({ const Value t100277 = T4_48554; ({ const Value t100278[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100277, NM(240), SITE(66082), t100278, uint32_t(1)); }); })}; invoke(t100275, NM(82), SITE(66083), t100276, uint32_t(5)); }); });
(void)({ const Value t100279 = P14_48559; ({ const Value t100280[] = {Value((-1.8)), Value((H6_48560 + 0.8)), Value(3.6), Value(3.2), ({ const Value t100281 = K_48552; ({ const Value t100282[] = {({ const Value t100283 = K_48552; ({ const Value t100284[] = {({ const Value t100285 = L3_48556; ({ const Value t100286[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t100285, NM(267), SITE(66084), t100286, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t100287 = L3_48556; ({ const Value t100288[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100287, NM(101), SITE(66085), t100288, uint32_t(4)); }); })}; invoke(t100283, NM(234), SITE(66086), t100284, uint32_t(3)); }); })}; invoke(t100281, NM(233), SITE(66087), t100282, uint32_t(1)); }); })}; invoke(t100279, NM(82), SITE(66088), t100280, uint32_t(5)); }); });
(void)({ const Value t100289 = P14_48559; ({ const Value t100290[] = {listed({listed({Value((-2.1)), Value((H6_48560 + 4.0))}), listed({Value(0.0), Value((H6_48560 + 6.4))}), listed({Value(2.1), Value((H6_48560 + 4.0))})}), ({ const Value t100291 = T4_48554; ({ const Value t100292[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100291, NM(240), SITE(66089), t100292, uint32_t(1)); }); })}; invoke(t100289, NM(245), SITE(66090), t100290, uint32_t(2)); }); });
if (less(get(L3_48556, NM(203), SITE(66091)), Value(0.01), 1)) {
{
double t_48567 = Jmod(num(get(K_48552, NM(123), SITE(66092))), 3.0); double on13_48568 = ((t_48567 < 1.0) ? 1.0 : 0.12); Value yy_48569 = ({ const Value t100293 = P14_48559; ({ const Value t100294[] = {Value((H6_48560 + 2.4))}; invoke(t100293, NM(241), SITE(66093), t100294, uint32_t(1)); }); }); Value g_48570 = ({ const Value t100295 = c2_48555; ({ const Value t100296[] = {get(T4_48554, NM(83), SITE(66094)), yy_48569, Value(0.0), get(T4_48554, NM(83), SITE(66095)), yy_48569, Value(30.0)}; invoke(t100295, NM(42), SITE(66096), t100296, uint32_t(6)); }); });
(void)({ const Value t100297 = g_48570; ({ const Value t100298[] = {Value(0.0), ({ const Value t100299 = K_48552; ({ const Value t100300[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t100301 = L3_48556; ({ const Value t100302[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100301, NM(101), SITE(66097), t100302, uint32_t(4)); }); }))) * on13_48568))}; invoke(t100299, NM(233), SITE(66098), t100300, uint32_t(2)); }); })}; invoke(t100297, NM(43), SITE(66099), t100298, uint32_t(2)); }); });
(void)({ const Value t100303 = g_48570; ({ const Value t100304[] = {Value(1.0), ({ const Value t100305 = K_48552; ({ const Value t100306[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t100305, NM(233), SITE(66100), t100306, uint32_t(2)); }); })}; invoke(t100303, NM(43), SITE(66101), t100304, uint32_t(2)); }); });
(void)({ const Value t100307 = g_48570; set(c2_48555, NM(25), t100307, SITE(66102)); t100307; });
(void)({ const Value t100308 = c2_48555; ({ const Value t100309[] = {Value((num(get(T4_48554, NM(83), SITE(66103))) - 30.0)), Value((num(yy_48569) - 30.0)), Value(60.0), Value(60.0)}; invoke(t100308, NM(44), SITE(66104), t100309, uint32_t(4)); }); });
}
}
return undefined;
}
// squares 12820
Value w7259(const Call& c) { Globals& G = *now_; (void)c;     Value K_49042 = c[0]; 
for (Walk t101377(get(K_49042, NM(197), SITE(66763))); t101377.next();) { Value i_49043 = t101377.now();
if (equal(get(i_49043, NM(56), SITE(66764)), TX(172))) {
{
if (equal(get(i_49043, NM(85), SITE(66765)), TX(116))) {
(void)({ const Value t101378[] = {K_49042, i_49043, Value(63.0), Value(150.0)}; call(G.before_526, undefined, t101378, uint32_t(4)); });
} else {
if (equal(get(i_49043, NM(85), SITE(66766)), TX(6474))) {
(void)({ const Value t101379[] = {K_49042, i_49043, Value(63.0), Value(142.0), Value(function(w7260, "", 1, {K_49042, i_49043}, 2))}; call(G.before_526, undefined, t101379, uint32_t(5)); });
} else {
if (equal(get(i_49043, NM(85), SITE(66767)), TX(6475))) {
(void)({ const Value t101380[] = {K_49042, i_49043, Value(63.0), Value(118.0), Value(function(w7262, "", 1, {i_49043, K_49042}, 2))}; call(G.before_526, undefined, t101380, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// zu 12872
Value f7269(Value u_49095, double z0_49068, Value B12_49067) { Globals& G = *now_; 
return ({ const Value t101571[] = {Value(z0_49068), B12_49067, u_49095}; call(G.mix3_221, undefined, t101571, uint32_t(3)); });
}
// mesa 16437
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50800 = c[0]; Value X_50801 = c[1]; Value z_50802 = c[2]; 
return ({ const Value t106757[] = {({ Value t106760 = ({ const Value t106758[] = {sd_50800, Value((1660.0 + double(i32((num(z_50802) / 700.0)) | i32(0.0)))), Value((num(X_50801) / ((num(z_50802) * 0.5) + 260.0)))}; call(G.noise_225, undefined, t106758, uint32_t(3)); }); add(t106760, Value((0.12 * num(({ const Value t106759[] = {sd_50800, Value(1661.0), Value((num(X_50801) / ((num(z_50802) * 0.06) + 40.0)))}; call(G.noise_225, undefined, t106759, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_223, undefined, t106757, uint32_t(3)); });
}
// countsDown 19659
Value w7690(const Call& c) { (void)c;     Value land_51839 = c[0]; 
return Value(!truthy(({ const Value t109101 = listed({TX(34), TX(33), TX(70), TX(653)}); ({ const Value t109102[] = {get(land_51839, NM(49), SITE(71819))}; invoke(t109101, NM(277), SITE(71820), t109102, uint32_t(1)); }); })));
}
// function 20114
Value w7711(const Call& c) { (void)c;     Value x_51890 = c[0]; 
return listed({x_51890, Value(1.3), x_51890, Value(3.66), Value(0.13), TX(5865)});
}
// honk 20823
Value w7743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51970 = c[0]; Value how_51971 = c[1]; Value why_51972 = c[2]; 
Value c2_51973 = ({ const Value t109357[] = {o_51970}; call(G.classOf_744, undefined, t109357, uint32_t(1)); });
if (truthy(({ const Value t109358 = G.SILENT_743; ({ const Value t109359[] = {get(o_51970, NM(135), SITE(71972))}; invoke(t109358, NM(57), SITE(71973), t109359, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_51974 = ({ const Value t109363 = ({ Value t109361; t109361 = ({ const Value t109362 = get(get(self, NM(1154), SITE(71974)), NM(1548), SITE(71975)); if (t109362.none()) goto L109360; element(t109362, c2_51973); }); L109360: t109361; }); truthy(t109363) ? t109363 : element(G.SETS_741, c2_51973); });
Value name_51975 = element(own8_51974, ({ Value t109364 = get(o_51970, NM(49), SITE(71976)); Jmod(num(t109364), num(lengthOf(own8_51974, SITE(71977)))); }));
if (({ Value t109365 = name_51975; equal(t109365, get(self, NM(1271), SITE(71978))); })) {
(void)(name_51975 = element(own8_51974, ({ Value t109366 = add(get(o_51970, NM(49), SITE(71979)), Value(1.0)); Jmod(num(t109366), num(lengthOf(own8_51974, SITE(71980)))); })));
}
if (({ Value t109367 = name_51975; equal(t109367, get(self, NM(1271), SITE(71981))); })) {
return Value(false);
}
if (truthy(({ const Value t109371 = ({ const bool t109370 = (equal(c2_51973, TX(1285)) && equal(how_51971, Value(G.LONG_749))); !t109370 ? Value(t109370) : ({ const Value t109368 = own8_51974; ({ const Value t109369[] = {TX(6652)}; invoke(t109368, NM(277), SITE(71982), t109369, uint32_t(1)); }); }); }); !truthy(t109371) ? t109371 : Value(!equal(get(self, NM(1271), SITE(71983)), TX(6652))); }))) {
(void)(name_51975 = TX(6652));
}
(void)({ const Value t109372 = name_51975; set(self, NM(1271), t109372, SITE(71984)); t109372; });
(void)({ Value t109375 = get(self, NM(2277), SITE(71986)); ({ const Value t109374 = add(({ const Value t109373 = element(get(self, NM(2277), SITE(71985)), why_51972); truthy(t109373) ? t109373 : Value(0.0); }), Value(1.0)); put(t109375, why_51972, t109374); t109374; }); });
(void)({ const Value t109376 = get(self, NM(830), SITE(71987)); ({ const Value t109377[] = {made(SHAPE(1311), {TX(306), ({ Value t109378 = G.number_739; element(t109378, name_51975); }), name_51975, how_51971, Value(({ Value t109379 = get(o_51970, NM(77), SITE(71988)); (num(t109379) - num(get(get(self, NM(830), SITE(71989)), NM(77), SITE(71990)))); })), ({ const Value t109380 = self; ({ const Value t109381[] = {o_51970}; invoke(t109380, NM(84), SITE(71991), t109381, uint32_t(1)); }); }), Value(({ Value t109382 = get(o_51970, NM(167), SITE(71992)); (num(t109382) * num(get(o_51970, NM(114), SITE(71993)))); })), why_51972}), Value(true)}; invoke(t109376, NM(2), SITE(71994), t109377, uint32_t(2)); }); });
return Value(true);
}
// alone 22522
Value w7904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52784 = c[0]; Value f3_52785 = c[1]; 
Value was_52786 = get(self, NM(295), SITE(74146));
(void)({ const Value t111439 = (less(get(q2_52784, NM(114), SITE(74147)), Value(0.0), 1) ? q2_52784 : was_52786); set(self, NM(295), t111439, SITE(74148)); t111439; });
Value r_52787 = call(f3_52785, undefined, nullptr, uint32_t(0));
(void)({ const Value t111440 = was_52786; set(self, NM(295), t111440, SITE(74149)); t111440; });
return r_52787;
}
// m3 22537
Value w7908(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_52798 = c.fn->held_()[0]; const Value o_52788 = c.fn->held_()[1]; const Value h4_52800 = c.fn->held_()[2];  Value k_52807 = c[0]; 
return made(SHAPE(1343), {Value(({ double t111477 = (num(get(r_52798, NM(108), SITE(74178))) - num(k_52807)); Jmin(t111477, (num(({ const Value t111475 = self; ({ const Value t111476[] = {o_52788}; invoke(t111475, NM(108), SITE(74179), t111476, uint32_t(1)); }); })) - num(h4_52800))); })), Value(({ Value t111480 = add(get(r_52798, NM(108), SITE(74180)), k_52807); Jmax(num(t111480), num(add(({ const Value t111478 = self; ({ const Value t111479[] = {o_52788}; invoke(t111478, NM(108), SITE(74181), t111479, uint32_t(1)); }); }), h4_52800))); }))});
}
// thin 23471
Value w7984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53229 = c[0]; 
(void)({ const Value t112838 = ({ const Value t112836 = get(self, NM(183), SITE(75625)); ({ const Value t112837[] = {Value(function(w7985, "", 1, {k_53229, self}, 2))}; invoke(t112836, NM(52), SITE(75626), t112837, uint32_t(1)); }); }); set(self, NM(183), t112838, SITE(75627)); t112838; });
return undefined;
}
// room 23474
Value w7986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53231 = c[0]; 
Value E2_53232 = get(self, NM(289), SITE(75634));
if (!truthy(E2_53232)) {
return Value((-9.0));
}
bool me_53233 = equal(o_53231, self); Value X_53234 = (me_53233 ? get(self, NM(77), SITE(75635)) : get(o_53231, NM(77), SITE(75636))); Value dir_53235 = (me_53233 ? Value(1.0) : get(o_53231, NM(114), SITE(75637))); double v_53236 = ((num(({ const Value t112845 = get(o_53231, NM(167), SITE(75638)); truthy(t112845) ? t112845 : Value(0.0); })) * num(dir_53235)) * 0.6);
double free4_53237 = 9.0;
{ double k_53239 = 0.0;
for (; (k_53239 < (me_53233 ? 4.0 : 6.0)); (k_53239 = (k_53239 + 1.0))) {
(void)(free4_53237 = ({ double t112849 = free4_53237; Jmin(t112849, num(({ const Value t112847 = E2_53232; ({ const Value t112848[] = {add(X_53234, Value(((k_53239 * v_53236) * (me_53233 ? 1.0 : 0.8)))), dir_53235}; invoke(t112847, NM(1291), SITE(75639), t112848, uint32_t(2)); }); }))); }));
} }
{
double l_53240 = (num(({ const Value t112850 = get(o_53231, NM(58), SITE(75640)); truthy(t112850) ? t112850 : Value(4.6); })) / 2.0);
(void)(free4_53237 = ({ double t112855 = free4_53237; Value t112856 = ({ const Value t112851 = E2_53232; ({ const Value t112852[] = {Value((num(X_53234) - l_53240)), dir_53235}; invoke(t112851, NM(1291), SITE(75641), t112852, uint32_t(2)); }); }); Jmin(Jmin(t112855, num(t112856)), num(({ const Value t112853 = E2_53232; ({ const Value t112854[] = {add(X_53234, Value(l_53240)), dir_53235}; invoke(t112853, NM(1291), SITE(75642), t112854, uint32_t(2)); }); }))); }));
}
Value q2_53238 = ({ const Value t112857 = get(self, NM(4), SITE(75643)); ({ const Value t112858[] = {X_53234}; invoke(t112857, NM(116), SITE(75644), t112858, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t112860 = ({ Value t112859 = add(Value(1.9), (less(dir_53235, Value(0.0), 1) ? get(q2_53238, NM(1307), SITE(75645)) : get(q2_53238, NM(337), SITE(75646)))); add(t112859, Value(free4_53237)); }); (num(t112860) - (equal(get(o_53231, NM(135), SITE(75648)), TX(1969)) ? 0.3 : (truthy(get(o_53231, NM(593), SITE(75647))) ? 1.27 : 0.95))); }))) / (me_53233 ? 2.4 : 3.7)));
}
// fits 23537
Value w7992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53281 = c[0]; 
for (Walk t112994(get(self, NM(183), SITE(75758))); t112994.next();) { Value q2_53282 = t112994.now();
if ((((({ Value t112995 = get(q2_53282, NM(114), SITE(75759)); equal(t112995, get(o_53281, NM(114), SITE(75760))); }) && !truthy(get(q2_53282, NM(523), SITE(75761)))) && ((std::fabs(({ Value t112996 = get(q2_53282, NM(53), SITE(75762)); (num(t112996) - num(get(o_53281, NM(53), SITE(75763)))); })) < 0.7) || (std::fabs(({ Value t112998 = ({ const Value t112997 = get(q2_53282, NM(504), SITE(75764)); !t112997.none() ? t112997 : get(q2_53282, NM(53), SITE(75765)); }); (num(t112998) - num(get(o_53281, NM(53), SITE(75766)))); })) < 0.3))) && !truthy(({ const Value t113000 = get(q2_53282, NM(147), SITE(75767)); !truthy(t113000) ? t113000 : Value(({ Value t112999 = get(q2_53282, NM(147), SITE(75768)); equal(t112999, get(o_53281, NM(147), SITE(75769))); })); })))) {
{
double d_53283 = ({ double t113002 = ({ Value t113001 = get(q2_53282, NM(77), SITE(75770)); (num(t113001) - num(get(o_53281, NM(77), SITE(75771)))); }); (t113002 * num(get(o_53281, NM(114), SITE(75772)))); }); double g_53284 = (std::fabs(d_53283) - (num(({ Value t113003 = get(q2_53282, NM(58), SITE(75773)); add(t113003, get(o_53281, NM(58), SITE(75774))); })) / 2.0)); double dv2_53285 = ((d_53283 > 0.0) ? ({ Value t113004 = get(o_53281, NM(167), SITE(75775)); (num(t113004) - num(get(q2_53282, NM(167), SITE(75776)))); }) : ({ Value t113005 = get(q2_53282, NM(167), SITE(75777)); (num(t113005) - num(get(o_53281, NM(167), SITE(75778)))); }));
if ((g_53284 < ((9.0 + (0.5 * ({ Value t113006 = get(o_53281, NM(167), SITE(75779)); Jmin(num(t113006), num(get(q2_53282, NM(167), SITE(75780)))); }))) + ((dv2_53285 > 0.0) ? ((dv2_53285 * dv2_53285) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// beasts 23797
Value w8010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53396 = null;
for (Walk t113351(get(self, NM(2729), SITE(76212))); t113351.next();) { Value h4_53397 = t113351.now();
if (truthy(({ const Value t113353 = ({ const Value t113352 = get(h4_53397, NM(105), SITE(76213)); !truthy(t113352) ? t113352 : Value(!truthy(get(h4_53397, NM(271), SITE(76214)))); }); !truthy(t113353) ? t113353 : get(h4_53397, NM(1016), SITE(76215)); }))) {
{
double d_53398 = (({ double t113356 = ({ double t113355 = ({ Value t113354 = get(h4_53397, NM(77), SITE(76216)); (num(t113354) - num(get(h4_53397, NM(345), SITE(76217)))); }); (t113355 - num(get(self, NM(77), SITE(76218)))); }); (t113356 - (num(get(self, NM(58), SITE(76219))) / 2.0)); }) - 4.0);
if ((((d_53398 > (-3.0)) && (d_53398 < 520.0)) && (!truthy(r_53396) || less(Value(d_53398), get(r_53396, NM(217), SITE(76220)), 0)))) {
(void)(r_53396 = made(SHAPE(1356), {Value(Jmax(d_53398, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_53396;
}
// sneeze 24854
Value w8054(const Call& c) { Globals& G = *now_; (void)c;     Value t_53721 = c[0]; 
Value a2_53722 = ({ const Value t114532[] = {t_53721, Value(0.1), Value(0.9)}; call(G.ease2_854, undefined, t114532, uint32_t(3)); }); double j_53723 = ({ Value t114535 = ({ const Value t114533[] = {t_53721, Value(1.0), Value(1.12)}; call(G.ease2_854, undefined, t114533, uint32_t(3)); }); (num(t114535) * (1.0 - num(({ const Value t114534[] = {t_53721, Value(1.3), Value(1.9)}; call(G.ease2_854, undefined, t114534, uint32_t(3)); })))); });
return made(SHAPE(1364), {Value(((((-0.12) * num(a2_53722)) * (1.0 - j_53723)) + (0.5 * j_53723))), ({ const Value t114536[] = {G.D2_857, listed({Value(0.13), Value(0.1)}), a2_53722}; call(G.mid2_856, undefined, t114536, uint32_t(3)); }), G.E_858, Value(((((-0.35) * num(a2_53722)) * (1.0 - j_53723)) + (0.5 * j_53723)))});
}
// backache 24866
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value t_53728 = c[0]; 
Value a2_53729 = ({ const Value t114547[] = {t_53728, Value(0.1), Value(0.8)}; call(G.ease2_854, undefined, t114547, uint32_t(3)); });
return made(SHAPE(1370), {Value((num(({ const Value t114548[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t114549[] = {Value((num(t_53728) * 1.4))}; call(G.sin2_844, undefined, t114549, uint32_t(1)); })))))}; call(G.mix4_853, undefined, t114548, uint32_t(3)); })) * num(a2_53729))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// pour 24905
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value t_53754 = c[0]; 
Value a2_53755 = ({ const Value t114580[] = {t_53754, Value(0.0), Value(0.7)}; call(G.ease2_854, undefined, t114580, uint32_t(3)); });
return made(SHAPE(1364), {Value(0.06), ({ const Value t114581[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_53755}; call(G.mid2_856, undefined, t114581, uint32_t(3)); }), ({ const Value t114582[] = {G.E_858, listed({Value(0.16), Value(0.16)}), a2_53755}; call(G.mid2_856, undefined, t114582, uint32_t(3)); }), Value(0.16)});
}
// shove 24958
Value w8103(const Call& c) { (void)c;     Value t_53789 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// bow 24979
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value t_53804 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t114673[] = {t_53804, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_855, undefined, t114673, uint32_t(4)); })))), Value((0.2 * num(({ const Value t114674[] = {t_53804, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_855, undefined, t114674, uint32_t(4)); }))))});
}
// function 27865
Value w8192(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54008 = c.fn->held_()[0]; const Value k_54009 = c.fn->held_()[1];  Value p_54010 = c[0]; Value i_54011 = c[1]; 
return listed({({ const Value t114997[] = {element(p_54010, 0.0), element(element(b_54008, i_54011), 0.0), k_54009}; call(G.mix3_221, undefined, t114997, uint32_t(3)); }), ({ const Value t114998[] = {element(p_54010, 1.0), element(element(b_54008, i_54011), 1.0), k_54009}; call(G.mix3_221, undefined, t114998, uint32_t(3)); })});
}
// function 30512
Value w8367(const Call& c) { (void)c;     Value q2_54632 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54632, 0.0))), TX(100)));
}
// function 30778
Value w8398(const Call& c) { (void)c;   const Value b_54788 = c.fn->held_()[0];  Value t_54789 = c[0]; 
return Value(f755(b_54788, get(t_54789, NM(82), SITE(79624)), Value(0.05), Value(0.05)));
}
// function 31359
static Sleeper g8441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54919 = c.fn->held_()[0]; Value S37_54920 = c[0]; 
Value n3_54921 = ({ const Value t117773 = S37_54920; ({ const Value t117774[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117773, NM(919), SITE(80046), t117774, uint32_t(3)); }); }); Value t_54922 = ({ const Value t117775[] = {S37_54920}; call(G.table3_1105, undefined, t117775, uint32_t(1)); }); Value l_54923 = Value(array()); Value c2_54924 = ({ const Value t117776 = S37_54920; ({ const Value t117777[] = {TX(1297), Value((num(get(S37_54920, NM(7), SITE(80047))) - 1.8)), get(S37_54920, NM(108), SITE(80048)), made(SHAPE(189), {({ const Value t117778 = S37_54920; ({ const Value t117779[] = {TX(961), TX(829), TX(124)}; invoke(t117778, NM(919), SITE(80049), t117779, uint32_t(3)); }); })})}; invoke(t117776, NM(927), SITE(80050), t117777, uint32_t(4)); }); });
(void)({ const bool t117781 = ({ const bool t117780 = true; set(c2_54924, NM(952), Value(t117780), SITE(80051)); t117780; }); set(t_54922, NM(952), Value(t117781), SITE(80052)); t117781; });
{ double i_54927 = 0.0;
for (; less(Value(i_54927), n3_54921, 0); (i_54927 = (i_54927 + 1.0))) {
{
Value a2_54928 = ({ const Value t117783 = S37_54920; ({ const Value t117784[] = {({ const Value t117785 = S37_54920; ({ const Value t117786[] = {({ const Value t117787 = get(o_54919, NM(909), SITE(80053)); truthy(t117787) ? t117787 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671)}); })}; invoke(t117785, NM(919), SITE(80054), t117786, uint32_t(1)); }); }), TX(12)}; invoke(t117783, NM(920), SITE(80055), t117784, uint32_t(2)); }); });
(void)({ const Value t117788 = a2_54928; const Value t117790 = get(t117788, NM(7), SITE(80056)); const double t117791 = (num(t117790) - (i_54927 * 0.9)); set(t117788, NM(7), Value(t117791), SITE(80057)); t117791; });
(void)({ const Value t117792 = l_54923; ({ const Value t117793[] = {a2_54928}; invoke(t117792, NM(2), SITE(80058), t117793, uint32_t(1)); }); });
}
} }
Value X_54925 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t117794 = S37_54920; ({ Arr* t117795 = array(1); spread(t117795, ({ const Value t117796 = l_54923; ({ const Value t117797[] = {Value(function(w8442, "", 2, {S37_54920, X_54925}, 2))}; invoke(t117796, NM(16), SITE(80059), t117797, uint32_t(1)); }); })); const Value t117795r = invoke(t117794, NM(270), SITE(80060), t117795->a, uint32_t(t117795->n)); keep(t117795); t117795r; }); })});
(void)(co_await Each{({ const Value t117798 = element(l_54923, 0.0); ({ const Value t117799[] = {TX(180), Value(2.4)}; invoke(t117798, NM(922), SITE(80061), t117799, uint32_t(2)); }); })});
(void)({ const bool t117801 = ({ const bool t117800 = false; set(c2_54924, NM(952), Value(t117800), SITE(80062)); t117800; }); set(t_54922, NM(952), Value(t117801), SITE(80063)); t117801; });
Value seats2_54926 = ({ const Value t117802 = l_54923; ({ const Value t117803[] = {Value(function(w8443, "", 2, {X_54925, S37_54920}, 2))}; invoke(t117802, NM(16), SITE(80064), t117803, uint32_t(1)); }); });
{ double r_54933 = 0.0;
for (; ({ double t117807 = r_54933; less(Value(t117807), ({ const Value t117805 = S37_54920; ({ const Value t117806[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t117805, NM(919), SITE(80065), t117806, uint32_t(3)); }); }), 0); }); (r_54933 = (r_54933 + 1.0))) {
{
(void)(co_await Each{({ const Value t117808 = S37_54920; ({ Arr* t117809 = array(1); spread(t117809, ({ const Value t117810 = l_54923; ({ const Value t117811[] = {Value(function(w8444, "", 1, {S37_54920, o_54919}, 2))}; invoke(t117810, NM(16), SITE(80066), t117811, uint32_t(1)); }); })); const Value t117809r = invoke(t117808, NM(270), SITE(80067), t117809->a, uint32_t(t117809->n)); keep(t117809); t117809r; }); })});
if (truthy(({ const Value t117812 = S37_54920; ({ const Value t117813[] = {Value(0.35)}; invoke(t117812, NM(221), SITE(80068), t117813, uint32_t(1)); }); }))) {
(void)({ const Value t117814 = S37_54920; ({ const Value t117815[] = {({ const Value t117816 = S37_54920; ({ const Value t117817[] = {TX(732), TX(1034), TX(958)}; invoke(t117816, NM(919), SITE(80069), t117817, uint32_t(3)); }); }), Value((-22.0)), element(l_54923, 0.0)}; invoke(t117814, NM(902), SITE(80070), t117815, uint32_t(3)); }); });
}
if (truthy(({ const Value t117818 = S37_54920; ({ const Value t117819[] = {Value(0.12)}; invoke(t117818, NM(221), SITE(80071), t117819, uint32_t(1)); }); }))) {
(void)({ const Value t117820 = S37_54920; ({ const Value t117821[] = {TX(936), Value((-24.0)), element(l_54923, 0.0)}; invoke(t117820, NM(902), SITE(80072), t117821, uint32_t(3)); }); });
}
if (truthy(({ const Value t117824 = get(o_54919, NM(565), SITE(80073)); !truthy(t117824) ? t117824 : ({ const Value t117822 = S37_54920; ({ const Value t117823[] = {Value(0.3)}; invoke(t117822, NM(221), SITE(80074), t117823, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t117825 = o_54919; ({ const Value t117826[] = {S37_54920, l_54923}; invoke(t117825, NM(565), SITE(80075), t117826, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t117827 = l_54923; ({ const Value t117828[] = {Value(function(w8445, "", 1, {}, 2))}; invoke(t117827, NM(21), SITE(80076), t117828, uint32_t(1)); }); });
(void)({ const Value t117829 = seats2_54926; ({ const Value t117830[] = {Value(function(w8446, "", 1, {}, 2))}; invoke(t117829, NM(21), SITE(80077), t117830, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117831 = S37_54920; ({ Arr* t117832 = array(2); t117832->push(({ const Value t117833 = element(l_54923, 0.0); ({ const Value t117834[] = {TX(180), Value(3.0)}; invoke(t117833, NM(922), SITE(80078), t117834, uint32_t(2)); }); })); spread(t117832, ({ const Value t117837 = ({ const Value t117835 = l_54923; ({ const Value t117836[] = {Value(1.0)}; invoke(t117835, NM(211), SITE(80079), t117836, uint32_t(1)); }); }); ({ const Value t117838[] = {Value(function(w8447, "", 1, {S37_54920}, 2))}; invoke(t117837, NM(16), SITE(80080), t117838, uint32_t(1)); }); })); const Value t117832r = invoke(t117831, NM(270), SITE(80081), t117832->a, uint32_t(t117832->n)); keep(t117832); t117832r; }); })});
(void)({ const bool t117840 = ({ const bool t117839 = true; set(c2_54924, NM(928), Value(t117839), SITE(80082)); t117839; }); set(t_54922, NM(928), Value(t117840), SITE(80083)); t117840; });
(void)(co_await Each{({ const Value t117841 = S37_54920; ({ Arr* t117842 = array(1); spread(t117842, ({ const Value t117843 = l_54923; ({ const Value t117844[] = {Value(function(w8448, "", 1, {}, 2))}; invoke(t117843, NM(16), SITE(80084), t117844, uint32_t(1)); }); })); const Value t117842r = invoke(t117841, NM(270), SITE(80085), t117842->a, uint32_t(t117842->n)); keep(t117842); t117842r; }); })});
co_return undefined;
}
Value w8441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35335
static Sleeper g8481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55021 = c[0]; 
Value a2_55022 = ({ const Value t118140 = S37_55021; ({ const Value t118141[] = {TX(684)}; invoke(t118140, NM(920), SITE(80306), t118141, uint32_t(1)); }); }); Value x_55023 = get(S37_55021, NM(7), SITE(80307));
(void)({ const Value t118142 = TX(59); set(a2_55022, NM(57), t118142, SITE(80308)); t118142; });
(void)({ const Value t118143 = TX(735); set(a2_55022, NM(458), t118143, SITE(80309)); t118143; });
(void)(co_await Each{({ const Value t118144 = a2_55022; ({ const Value t118145[] = {x_55023, get(S37_55021, NM(108), SITE(80310))}; invoke(t118144, NM(918), SITE(80311), t118145, uint32_t(2)); }); })});
{ double i_55024 = 0.0;
for (; ({ double t118149 = i_55024; less(Value(t118149), ({ const Value t118147 = S37_55021; ({ const Value t118148[] = {Value(3.0), Value(8.0)}; invoke(t118147, NM(115), SITE(80312), t118148, uint32_t(2)); }); }), 0); }); (i_55024 = (i_55024 + 1.0))) {
{
(void)({ const bool t118150 = true; set(a2_55022, NM(638), Value(t118150), SITE(80313)); t118150; });
(void)(co_await Each{({ const Value t118151 = a2_55022; ({ const Value t118152[] = {add(x_55023, ({ const Value t118153 = S37_55021; ({ const Value t118154[] = {Value((-1.8)), Value(1.8)}; invoke(t118153, NM(115), SITE(80314), t118154, uint32_t(2)); }); })), get(S37_55021, NM(108), SITE(80315)), made(SHAPE(202), {Value(0.7), Value(true)})}; invoke(t118151, NM(918), SITE(80316), t118152, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118155 = a2_55022; ({ const Value t118156[] = {({ const Value t118157 = S37_55021; ({ const Value t118158[] = {TX(735), TX(735), TX(58)}; invoke(t118157, NM(919), SITE(80317), t118158, uint32_t(3)); }); }), ({ const Value t118159 = S37_55021; ({ const Value t118160[] = {Value(2.0), Value(6.0)}; invoke(t118159, NM(115), SITE(80318), t118160, uint32_t(2)); }); })}; invoke(t118155, NM(922), SITE(80319), t118156, uint32_t(2)); }); })});
if (truthy(({ const Value t118161 = S37_55021; ({ const Value t118162[] = {Value(0.15)}; invoke(t118161, NM(221), SITE(80320), t118162, uint32_t(1)); }); }))) {
{
(void)({ const Value t118163 = a2_55022; ({ const Value t118164[] = {(truthy(get(a2_55022, NM(136), SITE(80321))) ? TX(1034) : TX(732)), Value((-20.0))}; invoke(t118163, NM(967), SITE(80322), t118164, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t118165 = S37_55021; ({ const Value t118166[] = {Value(0.3)}; invoke(t118165, NM(221), SITE(80323), t118166, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118167 = a2_55022; ({ const Value t118168[] = {TX(923), Value(4.0)}; invoke(t118167, NM(922), SITE(80324), t118168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118169 = a2_55022; ({ const Value t118170[] = {TX(926), Value(2.0)}; invoke(t118169, NM(922), SITE(80325), t118170, uint32_t(2)); }); })});
}
}
(void)({ const Value t118171 = ({ 0.0; undefined; }); set(a2_55022, NM(57), t118171, SITE(80326)); t118171; });
(void)({ const double t118172 = 0.0; set(a2_55022, NM(458), Value(t118172), SITE(80327)); t118172; });
(void)(co_await Each{({ const Value t118173 = a2_55022; invoke(t118173, NM(924), SITE(80328), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36132
static Sleeper g8552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55234 = c[0]; 
Value a2_55235 = ({ const Value t119735 = S37_55234; ({ const Value t119736[] = {TX(987), ({ const Value t119737 = S37_55234; ({ const Value t119738[] = {TX(12), TX(9)}; invoke(t119737, NM(919), SITE(81437), t119738, uint32_t(2)); }); })}; invoke(t119735, NM(920), SITE(81438), t119736, uint32_t(2)); }); });
(void)({ const Value t119739 = TX(510); set(a2_55235, NM(57), t119739, SITE(81439)); t119739; });
(void)(co_await Each{({ const Value t119740 = a2_55235; ({ const Value t119741[] = {Value((num(get(S37_55234, NM(7), SITE(81440))) - 1.0)), get(S37_55234, NM(108), SITE(81441))}; invoke(t119740, NM(918), SITE(81442), t119741, uint32_t(2)); }); })});
Value t_55236 = ({ const Value t119742 = S37_55234; ({ const Value t119743[] = {TX(6745), add(get(S37_55234, NM(7), SITE(81443)), Value(0.4)), get(S37_55234, NM(108), SITE(81444))}; invoke(t119742, NM(927), SITE(81445), t119743, uint32_t(3)); }); });
(void)({ const Value t119744 = ({ 0.0; undefined; }); set(a2_55235, NM(57), t119744, SITE(81446)); t119744; });
{ double i_55237 = 0.0;
for (; (i_55237 < 4.0); (i_55237 = (i_55237 + 1.0))) {
{
(void)(co_await Each{({ const Value t119746 = a2_55235; ({ const Value t119747[] = {TX(1115), ({ const Value t119748 = S37_55234; ({ const Value t119749[] = {Value(4.0), Value(7.0)}; invoke(t119748, NM(115), SITE(81447), t119749, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value(1.0)})}; invoke(t119746, NM(922), SITE(81448), t119747, uint32_t(3)); }); })});
(void)({ const Value t119750 = S37_55234; ({ const Value t119751[] = {({ const Value t119752 = S37_55234; ({ const Value t119753[] = {TX(3938), TX(2101), TX(2865), TX(1210)}; invoke(t119752, NM(919), SITE(81449), t119753, uint32_t(4)); }); }), Value((-20.0)), a2_55235}; invoke(t119750, NM(902), SITE(81450), t119751, uint32_t(3)); }); });
if (truthy(({ const Value t119754 = S37_55234; ({ const Value t119755[] = {Value(0.3)}; invoke(t119754, NM(221), SITE(81451), t119755, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119756 = a2_55235; ({ const Value t119757[] = {TX(682), Value(2.5)}; invoke(t119756, NM(922), SITE(81452), t119757, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119758 = a2_55235; ({ const Value t119759[] = {TX(788), Value(1.4)}; invoke(t119758, NM(922), SITE(81453), t119759, uint32_t(2)); }); })});
(void)({ const bool t119760 = true; set(t_55236, NM(928), Value(t119760), SITE(81454)); t119760; });
(void)({ const Value t119761 = TX(6745); set(a2_55235, NM(57), t119761, SITE(81455)); t119761; });
(void)({ const Value t119762 = TX(919); set(a2_55235, NM(458), t119762, SITE(81456)); t119762; });
(void)(co_await Each{({ const Value t119763 = a2_55235; invoke(t119763, NM(924), SITE(81457), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 37300
Value w8606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55430 = c[0]; Value b_55431 = c[1]; 
return add(a2_55430, Value(({ double t120526 = (num(b_55431) - num(a2_55430)); (t120526 * num(({ const Value t120525 = self; invoke(t120525, NM(126), SITE(82073), nullptr, uint32_t(0)); }))); })));
}
// back 37459
Value w8633(const Call& c) { (void)c; Value self = c.self;  const Value g_55499 = c.fn->held_()[0];   
return Value(({ Value t120780 = get(self, NM(7), SITE(82268)); (num(t120780) - ({ double t120779 = (num(get(g_55499, NM(58), SITE(82269))) / 2.0); (t120779 * num(({ const Value t120778 = get(g_55499, NM(114), SITE(82270)); truthy(t120778) ? t120778 : Value(1.0); }))); })); }));
}
// function 40032
Value w8876(const Call& c) { (void)c;   const Value i_56719 = c.fn->held_()[0];  Value t_56720 = c[0]; 
Value m3_56721 = ({ const Value t123610 = t_56720; ({ const Value t123611[] = {regex(TX(6840), "")}; invoke(t123610, NM(1045), SITE(84535), t123611, uint32_t(1)); }); });
if (!truthy(m3_56721)) {
throw Thrown{({ const Value t123612[] = {add(add(add(TX(6841), i_56719), TX(2765)), t_56720)}; call(global(NM(1490), SITE(84536)), undefined, t123612, uint32_t(1)); })};
}
return listed({element(m3_56721, 2.0), made(SHAPE(1489), {(truthy(element(m3_56721, 1.0)) ? TX(203) : (equal(element(m3_56721, 3.0), TX(1389)) ? TX(6842) : (equal(element(m3_56721, 3.0), TX(522)) ? TX(6843) : TX(1441)))), Value(({ double t123613 = (truthy(element(m3_56721, 4.0)) ? num(element(m3_56721, 4.0)) : 1.0); (t123613 * (equal(element(m3_56721, 3.0), TX(1372)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_56721, 3.0), TX(1395)))})});
}
// closePath 40076
Value w8884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t123649; t123649 = ({ const Value t123650 = get(self, NM(554), SITE(84559)); if (t123650.none()) goto L123648; lengthOf(t123650, SITE(84560)); }); L123648: t123649; }))) {
(void)({ const Value t123651 = get(self, NM(554), SITE(84561)); ({ const Value t123652[] = {({ Arr* t123653 = array(1); spread(t123653, element(get(self, NM(554), SITE(84562)), 0.0)); Value{t123653}; })}; invoke(t123651, NM(2), SITE(84563), t123652, uint32_t(1)); }); });
}
return undefined;
}
// function 44728
Value w8978(const Call& c) { (void)c;   const Value h4_57132 = c.fn->held_()[0];  Value n3_57133 = c[0]; 
return ({ const Value t124386[] = {({ const Value t124387 = h4_57132; ({ const Value t124388[] = {n3_57133, add(n3_57133, Value(2.0))}; invoke(t124387, NM(211), SITE(84939), t124388, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84938)), undefined, t124386, uint32_t(2)); });
}
// jack 46156
Value w9061(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1507;
}
// function 47052
Value w9215(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_57888 = num(c.fn->held_()[0]); const Value W8_57883 = c.fn->held_()[1]; const Value s2_57887 = c.fn->held_()[2]; const Value ph_57885 = c.fn->held_()[3]; const Value bow4_57889 = c.fn->held_()[4]; const Value tilt2_57890 = c.fn->held_()[5]; const Value steps3_57891 = c.fn->held_()[6];  Value x_57892 = c[0]; Value y_57893 = c[1]; 
double u_57894 = ({ double t125750 = (num(x_57892) - mid5_57888); (t125750 / (num(W8_57883) * 0.5)); }); Value m3_57895 = ({ const Value t125751[] = {add(Value((num(x_57892) * 0.22)), s2_57887), Value(({ double t125752 = (num(y_57893) * 0.3); (t125752 + (num(ph_57885) * 0.01)); }))}; call(G.fb_1376, undefined, t125751, uint32_t(2)); }); Value n3_57896 = ({ const Value t125753[] = {({ Value t125754 = add(Value((num(x_57892) * 0.9)), s2_57887); add(t125754, Value((0.2 * num(m3_57895)))); }), Value((num(y_57893) * 1.1))}; call(G.fb_1376, undefined, t125753, uint32_t(2)); }); Value f3_57897 = ({ const Value t125755[] = {Value(({ double t125756 = (num(x_57892) * 2.6); (t125756 + (0.3 * num(n3_57896))); })), add(Value((num(y_57893) * 2.2)), s2_57887)}; call(G.fb_1376, undefined, t125755, uint32_t(2)); }); Value e_57898 = ({ const Value t125757[] = {Value((num(x_57892) * 6.5)), add(Value((num(y_57893) * 4.0)), s2_57887)}; call(G.fb_1376, undefined, t125757, uint32_t(2)); }); double base10_57899 = ({ double t125759 = ({ double t125758 = (0.44 - (num(bow4_57889) * Jpow(std::fabs(u_57894), 1.7))); (t125758 + (num(tilt2_57890) * u_57894)); }); (t125759 + (0.05 * num(m3_57895))); }); double rag_57900 = ({ double t125764 = ({ double t125761 = ({ double t125760 = (0.044 * num(n3_57896)); (t125760 + (0.04 * num(f3_57897))); }); (t125761 + (0.008 * num(e_57898))); }); (t125764 * (1.0 + (1.1 * num(({ const Value t125762[] = {Value((0.5 + (1.6 * num(({ const Value t125763[] = {add(Value((num(x_57892) * 0.35)), s2_57887), Value(3.3)}; call(G.fb_1376, undefined, t125763, uint32_t(2)); })))))}; call(G.clamp4_220, undefined, t125762, uint32_t(1)); }))))); }); double d_57901 = ((num(y_57893) - base10_57899) - rag_57900); Value t_57902 = ({ const Value t125765[] = {Value(((num(y_57893) - base10_57899) / Jmax(0.1, (0.92 - base10_57899))))}; call(G.clamp4_220, undefined, t125765, uint32_t(1)); }); double w_57903 = ({ double t125767 = ({ double t125766 = (((num(steps3_57891) * M_PI) * 2.0) * Jpow(num(t_57902), 0.8)); (t125766 + (1.8 * num(m3_57895))); }); (t125767 + (0.8 * num(n3_57896))); }); double step4_57904 = (0.5 + (0.5 * std::sin(w_57903)));
(void)(G.A_1378 = Value((({ Value t125771 = ({ const Value t125768[] = {Value(d_57901), Value((-0.03)), Value(0.06)}; call(G.ease_223, undefined, t125768, uint32_t(3)); }); (num(t125771) * (1.0 - num(({ const Value t125769[] = {({ Value t125770 = add(y_57893, Value((0.1 * num(m3_57895)))); add(t125770, Value((0.05 * num(n3_57896)))); }), Value(0.62), Value(0.98)}; call(G.ease_223, undefined, t125769, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_57904)))));
(void)(G.A_1378 = Value(({ Value t125777 = G.A_1378; Jmax(num(t125777), ({ double t125776 = ({ double t125774 = (0.3 * num(({ const Value t125772[] = {Value(d_57901), Value((-0.16)), Value(0.02)}; call(G.ease_223, undefined, t125772, uint32_t(3)); }))); (t125774 * num(({ const Value t125773[] = {Value((0.4 + (1.6 * num(f3_57897))))}; call(G.clamp4_220, undefined, t125773, uint32_t(1)); }))); }); (t125776 * (1.0 - num(({ const Value t125775[] = {y_57893, Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t125775, uint32_t(3)); })))); })); })));
(void)(G.H2_1379 = Value(({ double t125779 = ({ double t125778 = ((0.055 * step4_57904) * (1.0 - (0.5 * num(t_57902)))); (t125778 + (0.02 * num(n3_57896))); }); (t125779 + (0.012 * num(f3_57897))); })));
(void)(G.O_1380 = ({ const Value t125780[] = {Value(({ double t125784 = (({ double t125783 = (1.05 - (0.8 * num(({ const Value t125781[] = {t_57902, Value(0.06), Value(0.4)}; call(G.ease_223, undefined, t125781, uint32_t(3)); })))); (t125783 + (0.5 * num(({ const Value t125782[] = {t_57902, Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t125782, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_57904))); (t125784 + (0.12 * num(n3_57896))); }))}; call(G.clamp4_220, undefined, t125780, uint32_t(1)); }));
return undefined;
}
// soak 48948
Value w9317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58609 = c[0]; Value o_58610 = c[1]; Value rate_58611 = c[2]; 
Value g_58612 = get(self, NM(364), SITE(86666)); Value T4_58613 = get(o_58610, NM(104), SITE(86667)); double m3_58614 = ({ double t127441 = (num(dt_58609) / 60.0); (t127441 * num(({ const Value t127440[] = {rate_58611, Value(12.0), Value(90.0)}; call(G.clamp4_220, undefined, t127440, uint32_t(3)); }))); }); bool dry6_58615 = !!truthy(get(o_58610, NM(453), SITE(86668))); Value r_58616 = (dry6_58615 ? Value(0.0) : get(o_58610, NM(103), SITE(86669))); double liquid_58617 = ({ Value t127443 = ({ const Value t127442[] = {r_58616}; call(G.mmh_1456, undefined, t127442, uint32_t(1)); }); (num(t127443) * (1.0 - num(get(o_58610, NM(889), SITE(86670))))); }); double I2_58618 = (liquid_58617 + Jmin(2.6, (({ Value t127444 = get(g_58612, NM(2895), SITE(86671)); (num(t127444) * Jmax(0.0, (num(T4_58613) - 0.5))); }) * 0.3))); Value was_58619 = ({ const Value t127446 = ({ const bool t127445 = equal(get(self, NM(939), SITE(86672)), TX(3223)); !t127445 ? Value(t127445) : get(o_58610, NM(492), SITE(86673)); }); truthy(t127446) ? t127446 : Value(0.0); });
double aim2_58620 = ({ Value t127448 = ({ const Value t127447[] = {Value(I2_58618)}; call(G.film_1457, undefined, t127447, uint32_t(1)); }); double t127449 = (num(was_58619) * 0.2); double t127450 = ((less(get(o_58610, NM(1147), SITE(86675)), Value(0.5), 1) && less(T4_58613, Value(0.0), 1)) ? (0.02 * num(get(o_58610, NM(1147), SITE(86674)))) : 0.0); Jmax(Jmax(Jmax(num(t127448), t127449), t127450), ((less(get(g_58612, NM(243), SITE(86677)), Value(0.1), 1) && less(T4_58613, Value((-4.0)), 1)) ? (0.1 * num(get(g_58612, NM(243), SITE(86676)))) : 0.0)); });
if (less(Value(aim2_58620), get(g_58612, NM(509), SITE(86678)), 1)) {
(void)({ const Value t127451 = g_58612; const Value t127453 = get(t127451, NM(509), SITE(86679)); const Value t127454 = add(t127453, Value(({ double t127455 = (aim2_58620 - num(get(g_58612, NM(509), SITE(86680)))); (t127455 * (1.0 - std::exp(((-num(dt_58609)) / 11.0)))); }))); set(t127451, NM(509), t127454, SITE(86681)); t127454; });
} else {
{
if (less(get(g_58612, NM(509), SITE(86682)), Value(0.25), 1)) {
(void)({ const Value t127456 = g_58612; const Value t127458 = get(t127456, NM(509), SITE(86683)); const double t127459 = (num(t127458) - ({ double t127460 = ((num(get(g_58612, NM(509), SITE(86684))) - Jmax(0.25, aim2_58620)) + 0.01); (t127460 * (1.0 - std::exp(((-num(dt_58609)) / 22.0)))); })); set(t127456, NM(509), Value(t127459), SITE(86685)); t127459; });
}
(void)({ const double t127464 = Jmax(aim2_58620, ({ Value t127463 = get(g_58612, NM(509), SITE(86686)); (num(t127463) - ({ double t127462 = (({ double t127461 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_58613))))) * (1.0 + (0.1 * num(get(o_58610, NM(319), SITE(86687)))))); (t127461 * (1.0 - (0.5 * num(get(o_58610, NM(186), SITE(86688)))))); }) * m3_58614); (t127462 * (less(get(self, NM(949), SITE(86689)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_58612, NM(509), Value(t127464), SITE(86690)); t127464; });
}
}
(void)({ const Value t127468 = ({ const Value t127465[] = {Value(({ Value t127467 = ({ Value t127466 = get(g_58612, NM(1676), SITE(86691)); add(t127466, Value(((((I2_58618 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_58612, NM(1676), SITE(86692))) - 1.2)))) * m3_58614))); }); (num(t127467) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_58613)))) * (less(get(g_58612, NM(1676), SITE(86693)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_58614)); })), Value(0.0), Value(12.0)}; call(G.clamp4_220, undefined, t127465, uint32_t(3)); }); set(g_58612, NM(1676), t127468, SITE(86694)); t127468; });
(void)({ const Value t127470 = ({ const Value t127469[] = {add(get(g_58612, NM(252), SITE(86695)), Value((((Jmax(0.0, (I2_58618 - 24.0)) / 60.0) - 0.12) * m3_58614))), Value(0.0), Value(26.0)}; call(G.clamp4_220, undefined, t127469, uint32_t(3)); }); set(g_58612, NM(252), t127470, SITE(86696)); t127470; });
double fall3_58621 = ((5.0 * Jpow(num(r_58616), 1.4)) * num(get(o_58610, NM(889), SITE(86697))));
(void)({ const Value t127476 = ({ const Value t127471[] = {Value((({ double t127475 = ({ Value t127472 = add(get(g_58612, NM(2895), SITE(86698)), Value(((fall3_58621 / 60.0) * m3_58614))); (num(t127472) - ((Jmax(0.0, (num(T4_58613) - 0.5)) * 0.06) * m3_58614)); }); (t127475 - ((({ Value t127474 = get(g_58612, NM(2895), SITE(86699)); (num(t127474) * num(({ const Value t127473[] = {T4_58613, Value(1.0), Value(9.0)}; call(G.ease_223, undefined, t127473, uint32_t(3)); }))); }) * num(dt_58609)) / 22.0)); }) - (truthy(liquid_58617) ? ((liquid_58617 * 0.004) * m3_58614) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t127471, uint32_t(3)); }); set(g_58612, NM(2895), t127476, SITE(86700)); t127476; });
(void)({ const Value t127480 = ({ const Value t127477[] = {({ Value t127479 = get(g_58612, NM(243), SITE(86701)); add(t127479, Value((((((fall3_58621 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t127478[] = {Value((num(T4_58613) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_220, undefined, t127478, uint32_t(3)); })) / 25.0)) * num(dt_58609)))); })}; call(G.clamp4_220, undefined, t127477, uint32_t(1)); }); set(g_58612, NM(243), t127480, SITE(86702)); t127480; });
(void)({ const Value t127484 = ({ const Value t127481[] = {({ Value t127483 = get(g_58612, NM(2882), SITE(86703)); add(t127483, Value(((equal(get(self, NM(939), SITE(86704)), TX(6934)) && less(T4_58613, Value(0.0), 0)) ? (num(dt_58609) / 40.0) : ({ double t127482 = ((-num(dt_58609)) / 90.0); (t127482 - ((Jmax(0.0, num(T4_58613)) * num(dt_58609)) / 60.0)); })))); })}; call(G.clamp4_220, undefined, t127481, uint32_t(1)); }); set(g_58612, NM(2882), t127484, SITE(86705)); t127484; });
double most_58622 = (less(get(g_58612, NM(2882), SITE(86707)), Value(0.3), 1) ? 0.34 : (less(get(g_58612, NM(243), SITE(86706)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t127491 = ({ const Value t127485[] = {Value(((less(T4_58613, Value((-0.5)), 0) && less(get(g_58612, NM(2879), SITE(86715)), Value(most_58622), 1)) ? Jmax(most_58622, ({ Value t127486 = get(g_58612, NM(2879), SITE(86708)); (num(t127486) - (num(dt_58609) / 40.0)); })) : ({ double t127490 = Jmax(most_58622, num(get(g_58612, NM(2879), SITE(86709)))); Jmin(t127490, num(({ Value t127489 = get(g_58612, NM(2879), SITE(86710)); add(t127489, Value((less(T4_58613, Value((-0.5)), 0) ? (((less(get(g_58612, NM(509), SITE(86712)), Value(0.04), 1) || less(get(g_58612, NM(2882), SITE(86713)), Value(0.3), 1)) || less(get(g_58612, NM(243), SITE(86714)), Value(0.5), 1)) ? ({ double t127487 = (num(dt_58609) / 80.0); (t127487 * (less(get(g_58612, NM(2882), SITE(86711)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_58609)) / 300.0)) : (((-num(({ const Value t127488[] = {T4_58613, Value(0.3), Value(0.9)}; call(G.clamp4_220, undefined, t127488, uint32_t(3)); }))) * num(dt_58609)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_220, undefined, t127485, uint32_t(3)); }); set(g_58612, NM(2879), t127491, SITE(86716)); t127491; });
if ((less(T4_58613, Value((-1.0)), 0) && !truthy(liquid_58617))) {
(void)({ const double t127493 = Jmax(0.0, ({ Value t127492 = get(g_58612, NM(509), SITE(86717)); (num(t127492) - (num(dt_58609) / 200.0)); })); set(g_58612, NM(509), Value(t127493), SITE(86718)); t127493; });
}
{
double u_58623 = ({ double t127498 = (0.96 * num(({ const Value t127494[] = {Value(({ Value t127495 = get(g_58612, NM(243), SITE(86719)); Jmax(num(t127495), (num(get(g_58612, NM(2895), SITE(86720))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_223, undefined, t127494, uint32_t(3)); }))); double t127499 = (0.92 * num(({ const Value t127496[] = {get(o_58610, NM(1181), SITE(86721)), Value(0.34), Value(0.8)}; call(G.ease_223, undefined, t127496, uint32_t(3)); }))); Jmax(Jmax(t127498, t127499), (0.42 * num(({ const Value t127497[] = {get(o_58610, NM(1345), SITE(86722)), Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t127497, uint32_t(3)); })))); });
(void)({ const double t127502 = (less(Value(u_58623), get(g_58612, NM(1169), SITE(86726)), 1) ? Jmin(u_58623, num(({ Value t127500 = get(g_58612, NM(1169), SITE(86723)); add(t127500, Value((num(dt_58609) / (less(get(self, NM(949), SITE(86724)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_58623, ({ Value t127501 = get(g_58612, NM(1169), SITE(86725)); (num(t127501) - (num(dt_58609) / 80.0)); }))); set(g_58612, NM(1169), Value(t127502), SITE(86727)); t127502; });
}
(void)({ const Value t127506 = ({ const Value t127503[] = {Value(({ Value t127505 = ({ Value t127504 = get(g_58612, NM(189), SITE(86728)); add(t127504, Value((dry6_58615 ? 0.0 : (less(get(o_58610, NM(189), SITE(86730)), Value(0.15), 1) ? ((num(get(o_58610, NM(189), SITE(86729))) * num(dt_58609)) / 45.0) : ((-num(dt_58609)) / 220.0))))); }); (num(t127505) - ((num(r_58616) * num(dt_58609)) / 30.0)); }))}; call(G.clamp4_220, undefined, t127503, uint32_t(1)); }); set(g_58612, NM(189), t127506, SITE(86731)); t127506; });
return undefined;
}
// bin 49383
Value w9357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58799 = c[0]; Value e_58800 = c[1]; Value c2_58801 = c[2]; Value P14_58802 = c[3]; Value t_58803 = c[4]; 
(void)({ const Value t127997 = c2_58801; ({ const Value t127998[] = {Value(0.0), Value(0.45)}; invoke(t127997, NM(180), SITE(87145), t127998, uint32_t(2)); }); });
(void)({ const Value t127999 = c2_58801; ({ const Value t128000[] = {Value(({ double t128001 = ((-num(t_58803)) * 3.4); (t128001 * Jsign(num(get(e_58800, NM(2918), SITE(87146))))); }))}; invoke(t127999, NM(556), SITE(87147), t128000, uint32_t(1)); }); });
(void)({ const Value t128002 = self; ({ const Value t128003[] = {c2_58801, ({ const Value t128004[] = {({ Value t128005 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t128005, double(i32((num(get(e_58800, NM(990), SITE(87148))) * 4.0)) | i32(0.0))); })}; call(P14_58802, undefined, t128004, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_58803) * 8.0)))))}; invoke(t128002, NM(2923), SITE(87149), t128003, uint32_t(4)); }); });
return undefined;
}
// garden 49552
Value w9370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58863 = c[0]; Value y_58864 = c[1]; Value x_58865 = c[2]; Value m3_58866 = c[3]; 
const Value t128256 = K_58863; needObject(t128256); Value c2_58867 = get(t128256, NM(128), SITE(87337)); Value here3_58868 = get(t128256, NM(120), SITE(87338)); Value L3_58869 = get(t128256, NM(171), SITE(87339)); Value time_58870 = get(t128256, NM(123), SITE(87340)); Value q2_58871 = ({ const Value t128259 = get(self, NM(554), SITE(87341)); truthy(t128259) ? t128259 : ({ const Value t128257 = self; ({ const Value t128258[] = {here3_58868}; invoke(t128257, NM(520), SITE(87342), t128258, uint32_t(1)); }); }); }); Value P14_58872 = Value(function(w9371, "P14", 2, {K_58863, y_58864, self}, 2)); Value at14_58873 = Value(function(w9372, "at14", 1, {K_58863, y_58864, self}, 2)); Value h4_58874 = get(y_58864, NM(182), SITE(87343)); Value st4_58875 = get(q2_58871, NM(121), SITE(87344)); bool west_58876 = equal(get(y_58864, NM(221), SITE(87345)), TX(1350)); bool plain11_58877 = (!equal(get(y_58864, NM(221), SITE(87346)), TX(35)) && !west_58876); double blow3_58878 = ({ double t128261 = (less(get(here3_58868, NM(273), SITE(87347)), Value(0.0), 1) ? (-1.0) : 1.0); (t128261 * num(({ const Value t128260[] = {Value((std::fabs(num(get(here3_58868, NM(273), SITE(87348)))) / 14.0))}; call(G.clamp4_220, undefined, t128260, uint32_t(1)); }))); });
(void)({ const Value t128263 = ({ const Value t128262 = TX(82); set(c2_58867, NM(157), t128262, SITE(87349)); t128262; }); set(c2_58867, NM(156), t128263, SITE(87350)); t128263; });
(void)({ const Value t128264 = get(K_58863, NM(239), SITE(87351)); set(c2_58867, NM(158), t128264, SITE(87352)); t128264; });
Value wh_58881 = ({ const Value t128265[] = {get(here3_58868, NM(847), SITE(87353)), Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t128265, uint32_t(3)); }); bool white2_58882 = less(wh_58881, Value(0.02), 1); Value snow2_58883 = ({ const Value t128266[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_58881}; call(P14_58872, undefined, t128266, uint32_t(2)); });
if (!plain11_58877) {
(void)f9373(Value((west_58876 ? (-7.0) : (-5.6))), Value(function(w9375, "", 0, {P14_58872, Value(west_58876), h4_58874, c2_58867, Value(white2_58882), snow2_58883, L3_58869, K_58863}, 2)), undefined, c2_58867, x_58865, m3_58866, at14_58873);
}
(void)f9373(Value(0.0), Value(function(w9376, "", 0, {c2_58867, Value(blow3_58878), wh_58881, q2_58871, L3_58869, h4_58874, time_58870, P14_58872, K_58863, st4_58875, self}, 2)), undefined, c2_58867, x_58865, m3_58866, at14_58873);
if (plain11_58877) {
return undefined;
}
Value fallen_58884 = ({ const Value t128267[] = {st4_58875, Value(0.26), Value(0.4)}; call(G.ease_223, undefined, t128267, uint32_t(3)); }); double side7_58885 = ((blow3_58878 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t128268(listed({Value(5.2), Value(7.4)})); t128268.next();) { Value X_58905 = t128268.now();
(void)({ Value t128270 = Value(function(w9377, "", 0, {st4_58875, h4_58874, X_58905, c2_58867, Value(side7_58885), P14_58872, self}, 2)); f9373(X_58905, t128270, Value(({ double t128269 = (1.0 - num(wh_58881)); (t128269 * f9374(0.55, 0.62, undefined, st4_58875)); })), c2_58867, x_58865, m3_58866, at14_58873); });
}
}
(void)f9373(Value(6.3), Value(function(w9378, "", 0, {P14_58872, c2_58867, Value(side7_58885), fallen_58884, st4_58875, Value(white2_58882), snow2_58883}, 2)), undefined, c2_58867, x_58865, m3_58866, at14_58873);
(void)({ Value t128273 = Value(function(w9379, "", 0, {c2_58867, here3_58868, L3_58869, st4_58875, P14_58872, h4_58874}, 2)); f9373(Value(6.3), t128273, Value(({ double t128272 = ({ double t128271 = (1.0 - num(wh_58881)); (t128271 * f9374(0.26, 0.34, undefined, st4_58875)); }); (t128272 * f9374(0.35, 0.6, get(q2_58871, NM(103), SITE(87354)), st4_58875)); })), c2_58867, x_58865, m3_58866, at14_58873); });
(void)f9373(Value(3.8), Value(function(w9380, "", 0, {Value(west_58876), c2_58867, Value(blow3_58878), time_58870, P14_58872, here3_58868, self}, 2)), undefined, c2_58867, x_58865, m3_58866, at14_58873);
(void)({ Value t128274 = Value(function(w9381, "", 0, {c2_58867, Value(side7_58885), st4_58875, P14_58872, Value(white2_58882), snow2_58883, self}, 2)); f9373(Value((west_58876 ? (-11.2) : (-8.1))), t128274, Value(f9374(0.44, 0.5, undefined, st4_58875)), c2_58867, x_58865, m3_58866, at14_58873); });
if (less(({ const Value t128275[] = {Value(5.0)}; call(h4_58874, undefined, t128275, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t128276 = Value(function(w9382, "", 0, {c2_58867, Value(side7_58885), st4_58875, time_58870, P14_58872, snow2_58883}, 2)); f9373(Value(11.0), t128276, Value(f9374(0.5, 0.56, undefined, st4_58875)), c2_58867, x_58865, m3_58866, at14_58873); });
}
if (less(({ const Value t128277[] = {Value(6.0)}; call(h4_58874, undefined, t128277, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t128279 = Value(function(w9383, "", 0, {c2_58867, P14_58872, h4_58874, self}, 2)); f9373(Value(9.4), t128279, ({ const Value t128278[] = {get(here3_58868, NM(2895), SITE(87355)), Value(1.4), Value(2.4)}; call(G.ease_223, undefined, t128278, uint32_t(3)); }), c2_58867, x_58865, m3_58866, at14_58873); });
}
return undefined;
}
// function 49945
Value w9400(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_58995 = c.fn->held_()[0]; const double left_59014 = num(c.fn->held_()[1]); const Value X_59013 = c.fn->held_()[2]; const Value e_59011 = c.fn->held_()[3]; const Value time_58998 = c.fn->held_()[4]; const Value here3_58997 = c.fn->held_()[5];   
Value was_59015 = get(get(K_58995, NM(128), SITE(87786)), NM(45), SITE(87787));
(void)({ Value t128848 = get(K_58995, NM(128), SITE(87788)); ({ const double t128847 = (num(was_59015) * num(({ const Value t128846[] = {Value(left_59014), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t128846, uint32_t(3)); }))); set(t128848, NM(45), Value(t128847), SITE(87789)); t128847; }); });
(void)({ const Value t128849 = K_58995; ({ const Value t128850[] = {X_59013, get(e_59011, NM(108), SITE(87790)), ({ Obj* t128851 = object(5); copyInto(t128851, ({ const Value t128852 = K_58995; ({ const Value t128853[] = {get(e_59011, NM(49), SITE(87791))}; invoke(t128852, NM(353), SITE(87792), t128853, uint32_t(1)); }); })); t128851->put(NM(111), Value(((num(time_58998) - num(get(e_59011, NM(1138), SITE(87793)))) * 11.0))); t128851->put(NM(336), Value(true)); t128851->put(NM(114), Value((-num(get(e_59011, NM(84), SITE(87794)))))); t128851->put(NM(847), Value(true)); Value{t128851}; })}; invoke(t128849, NM(125), SITE(87795), t128850, uint32_t(3)); }); });
double m3_59016 = ({ Value t128855 = get(K_58995, NM(181), SITE(87796)); (num(t128855) / num(({ Value t128854 = get(e_59011, NM(108), SITE(87797)); add(t128854, get(K_58995, NM(285), SITE(87798))); }))); }); Value x_59017 = ({ const Value t128856 = K_58995; ({ const Value t128857[] = {X_59013, get(e_59011, NM(108), SITE(87799))}; invoke(t128856, NM(296), SITE(87800), t128857, uint32_t(2)); }); }); Value y_59018 = ({ const Value t128858 = K_58995; ({ const Value t128859[] = {({ const Value t128860 = get(self, NM(4), SITE(87801)); ({ const Value t128861[] = {X_59013}; invoke(t128860, NM(40), SITE(87802), t128861, uint32_t(1)); }); }), get(e_59011, NM(108), SITE(87803))}; invoke(t128858, NM(297), SITE(87804), t128859, uint32_t(2)); }); });
if (less(get(here3_58997, NM(488), SITE(87805)), Value(0.4), 1)) {
{
double s2_59019 = std::fabs(std::sin(((num(time_58998) - num(get(e_59011, NM(1138), SITE(87806)))) * 11.0)));
(void)({ Value t128867 = get(K_58995, NM(128), SITE(87812)); ({ const Value t128866 = ({ const Value t128862 = K_58995; ({ const Value t128863[] = {({ const Value t128864 = K_58995; ({ const Value t128865[] = {get(get(K_58995, NM(171), SITE(87807)), NM(274), SITE(87808)), get(K_58995, NM(1023), SITE(87809)), Value(0.5)}; invoke(t128864, NM(234), SITE(87810), t128865, uint32_t(3)); }); }), Value((0.7 * s2_59019))}; invoke(t128862, NM(233), SITE(87811), t128863, uint32_t(2)); }); }); set(t128867, NM(158), t128866, SITE(87813)); t128866; }); });
(void)({ const double t128868 = 0.9; set(get(K_58995, NM(128), SITE(87814)), NM(162), Value(t128868), SITE(87815)); t128868; });
(void)({ const Value t128869 = get(K_58995, NM(128), SITE(87816)); invoke(t128869, NM(159), SITE(87817), nullptr, uint32_t(0)); });
for (Walk t128870(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t128870.next();) { Value a2_59020 = t128870.now();
{
(void)({ const Value t128871 = get(K_58995, NM(128), SITE(87818)); ({ const Value t128872[] = {add(x_59017, Value(((num(a2_59020) * 0.25) * m3_59016))), Value((num(y_59018) - (0.05 * m3_59016)))}; invoke(t128871, NM(166), SITE(87819), t128872, uint32_t(2)); }); });
(void)({ const Value t128873 = get(K_58995, NM(128), SITE(87820)); ({ const Value t128874[] = {add(x_59017, Value(((num(a2_59020) * 0.5) * m3_59016))), Value((num(y_59018) - ((0.1 + (0.22 * s2_59019)) * m3_59016)))}; invoke(t128873, NM(165), SITE(87821), t128874, uint32_t(2)); }); });
}
}
(void)({ const Value t128875 = get(K_58995, NM(128), SITE(87822)); invoke(t128875, NM(163), SITE(87823), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128876 = was_59015; set(get(K_58995, NM(128), SITE(87824)), NM(45), t128876, SITE(87825)); t128876; });
return undefined;
}
// some2 50453
double f9446(Value X_59355, Value world_59311) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t129630[] = {get(world_59311, NM(106), SITE(88458)), Value(2116.0), Value(Jround(num(X_59355)))}; call(G.hash_224, undefined, t129630, uint32_t(3)); }))));
}
Value w9446(const Call& c) { (void)c; const Value world_59311 = c.fn->held_()[0]; return Value(f9446(c[0], world_59311)); }
// sky_ 50791
Value w9467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59678 = c[0]; 
const Value t130178 = K_59678; needObject(t130178); Value box10_59679 = get(t130178, NM(82), SITE(88969)); Value f3_59680 = get(t130178, NM(181), SITE(88970)); Value dz_59681 = get(t130178, NM(285), SITE(88971)); Value PX_59682 = get(t130178, NM(296), SITE(88972)); Value PY_59683 = get(t130178, NM(297), SITE(88973)); Value here3_59684 = get(t130178, NM(120), SITE(88974)); double E2_59685 = 26.0; Value own8_59686 = get(get(K_59678, NM(121), SITE(88975)), NM(77), SITE(88976)); Value g_59687 = ({ const Value t130179 = get(here3_59684, NM(391), SITE(88977)); truthy(t130179) ? t130179 : Value(0.0); }); Value c0_59688 = ({ const Value t130180[] = {get(K_59678, NM(77), SITE(88978)), Value(1.0)}; call(PX_59682, undefined, t130180, uint32_t(2)); }); Value o_59692 = made(SHAPE(1563), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1564), {Value(function(w9472, "more", 1, {box10_59679, f3_59680, Value(E2_59685)}, 2)), Value(function(w9473, "at", 6, {f3_59680, dz_59681, o_59692, PX_59682, box10_59679, PY_59683, here3_59684, g_59687, own8_59686, Value(E2_59685), K_59678, c0_59688, self}, 2))});
}
// robot 51817
Value w9573(const Call& c) { (void)c;     Value p_60354 = c[0]; Value t131594 = c[1]; if (t131594.undef()) t131594 = Value(object()); Value s2_60355 = t131594; 
(void)({ const Value t131595 = p_60354; ({ const Value t131596[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131595, NM(315), SITE(89853), t131596, uint32_t(3)); }); });
(void)({ const Value t131597 = p_60354; ({ const Value t131598[] = {TX(7127), TX(335)}; invoke(t131597, NM(217), SITE(89854), t131598, uint32_t(2)); }); });
(void)({ const Value t131599 = p_60354; ({ const Value t131600[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1629), Value(0.0)}; invoke(t131599, NM(126), SITE(89855), t131600, uint32_t(6)); }); });
(void)({ const Value t131601 = p_60354; ({ const Value t131602[] = {Value((less(get(s2_60355, NM(114), SITE(89856)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_60355, NM(122), SITE(89857))), 1.2) < 0.6) ? TX(7128) : TX(7129)), Value(0.0)}; invoke(t131601, NM(112), SITE(89858), t131602, uint32_t(5)); }); });
if (truthy(get(s2_60355, NM(674), SITE(89859)))) {
(void)({ const Value t131603 = p_60354; ({ const Value t131604[] = {Value(0.0), Value(0.09), Value(function(w9574, "", 1, {}, 2))}; invoke(t131603, NM(431), SITE(89860), t131604, uint32_t(3)); }); });
}
return undefined;
}
// function 52184
Value w9629(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_60492 = c.fn->held_()[0];  Value p2_60496 = c[0]; 
return ({ const Value t131894[] = {p2_60496, Value((num(h4_60492) * 0.085))}; call(G.spud_1567, undefined, t131894, uint32_t(2)); });
}
// bears 52571
Value w9649(const Call& c) { (void)c;     Value R3_60545 = c[0]; 
return (truthy(get(R3_60545, NM(1408), SITE(90087))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_60545, NM(478), SITE(90086))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_60545, NM(1422), SITE(90085))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_60545, NM(1407), SITE(90084))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// mixc_ 52924
Value w9676(const Call& c) { (void)c;     Value K_60744 = c[0]; Value q2_60745 = c[1]; Value t_60746 = c[2]; 
return ({ const Value t132371 = K_60744; ({ const Value t132372[] = {({ const Value t132373 = K_60744; ({ const Value t132374[] = {({ const Value t132375 = get(K_60744, NM(171), SITE(90386)); ({ const Value t132376[] = {q2_60745}; invoke(t132375, NM(267), SITE(90387), t132376, uint32_t(1)); }); }), Value(0.3)}; invoke(t132373, NM(281), SITE(90388), t132374, uint32_t(2)); }); }), get(get(K_60744, NM(171), SITE(90389)), NM(48), SITE(90390)), t_60746}; invoke(t132371, NM(234), SITE(90391), t132372, uint32_t(3)); }); });
}
// function 53593
Value w9699(const Call& c) { Globals& G = *now_; (void)c;     Value r_60860 = c[0]; 
Value o_60861 = Value(array());
{ double i_60862 = 1.0;
for (; ({ double t132550 = i_60862; less(Value(t132550), lengthOf(r_60860, SITE(90432)), 0); }); (void)(i_60862 = (i_60862 + 3.0))) {
(void)({ const Value t132551 = o_60861; ({ const Value t132552[] = {element(r_60860, i_60862), Value(({ Value t132554 = element(r_60860, (i_60862 + 1.0)); (num(t132554) * std::cos(({ Value t132553 = element(r_60860, (i_60862 + 2.0)); (num(t132553) * G.RAD6_1628); }))); })), Value(({ Value t132556 = element(r_60860, (i_60862 + 1.0)); (num(t132556) * std::sin(({ Value t132555 = element(r_60860, (i_60862 + 2.0)); (num(t132555) * G.RAD6_1628); }))); }))}; invoke(t132551, NM(2), SITE(90433), t132552, uint32_t(3)); }); });
} }
return o_60861;
}
// function 54844
Value w9781(const Call& c) { (void)c;   const Value f3_61289 = c.fn->held_()[0];  Value __61290 = c[0]; Value i_61291 = c[1]; 
return ({ const Value t133414[] = {add(i_61291, Value(1.0))}; call(f3_61289, undefined, t133414, uint32_t(1)); });
}
// newhut 59762
Value w9841(const Call& c) { Globals& G = *now_; (void)c;     Value K_61723 = c[0]; Value i_61724 = c[1]; Value T4_61725 = c[2]; 
Value P14_61726 = f126(K_61723, T4_61725, made(SHAPE(1274), {({ const Value t134556 = K_61723; ({ const Value t134557[] = {Value(0.8), get(T4_61725, NM(235), SITE(91662))}; invoke(t134556, NM(30), SITE(91663), t134557, uint32_t(2)); }); }), Value((less(({ const Value t134558 = T4_61725; ({ const Value t134559[] = {Value(1.0)}; invoke(t134558, NM(126), SITE(91664), t134559, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134560 = P14_61726; ({ const Value t134561[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1765}; invoke(t134560, NM(245), SITE(91665), t134561, uint32_t(2)); }); });
(void)({ const Value t134562 = P14_61726; ({ const Value t134563[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t134562, NM(245), SITE(91666), t134563, uint32_t(2)); }); });
(void)({ const Value t134564 = P14_61726; ({ const Value t134565[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t134564, NM(250), SITE(91667), t134565, uint32_t(2)); }); });
(void)({ const Value t134566 = P14_61726; ({ const Value t134567[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_61724, NM(106), SITE(91668))}; invoke(t134566, NM(254), SITE(91669), t134567, uint32_t(9)); }); });
(void)({ const Value t134568 = P14_61726; ({ const Value t134569[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t134568, NM(82), SITE(91670), t134569, uint32_t(5)); }); });
(void)({ const Value t134570 = P14_61726; ({ const Value t134571[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_61724, NM(106), SITE(91671)), Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134570, NM(254), SITE(91672), t134571, uint32_t(10)); }); });
(void)({ const Value t134572 = P14_61726; ({ const Value t134573[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_61726, NM(239), SITE(91673)), Value(0.9)}; invoke(t134572, NM(246), SITE(91674), t134573, uint32_t(3)); }); });
(void)({ const Value t134574 = P14_61726; ({ const Value t134575[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134574, NM(245), SITE(91675), t134575, uint32_t(3)); }); });
(void)({ const Value t134576 = P14_61726; ({ const Value t134577[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t134576, NM(82), SITE(91676), t134577, uint32_t(5)); }); });
if (less(get(get(K_61723, NM(171), SITE(91677)), NM(352), SITE(91678)), Value(0.0), 1)) {
{ double e_61727 = 0.0;
for (; (e_61727 < 5.0); (e_61727 = (e_61727 + 1.0))) {
(void)({ const Value t134579 = P14_61726; ({ const Value t134580[] = {Value(((-20.0) + (e_61727 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t134581 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t134581, Jmod(e_61727, 3.0)); }), Value(false)}; invoke(t134579, NM(82), SITE(91679), t134580, uint32_t(6)); }); });
} }
}
return undefined;
}
// skijump 59910
Value w9851(const Call& c) { Globals& G = *now_; (void)c;     Value K_61814 = c[0]; Value i_61815 = c[1]; Value T4_61816 = c[2]; 
Value g_61817 = ({ const Value t134832 = K_61814; ({ const Value t134833[] = {Value(0.5), get(T4_61816, NM(235), SITE(91809))}; invoke(t134832, NM(30), SITE(91810), t134833, uint32_t(2)); }); }); Value P14_61818 = f126(K_61814, T4_61816, made(SHAPE(1274), {g_61817, Value((less(({ const Value t134834 = T4_61816; ({ const Value t134835[] = {Value(1.0)}; invoke(t134834, NM(126), SITE(91811), t134835, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__61819 = ({ const Value t134836 = K_61814; ({ const Value t134837[] = {(less(get(K_61814, NM(332), SITE(91819)), Value(0.3), 1) ? ({ const Value t134838 = K_61814; ({ const Value t134839[] = {get(get(K_61814, NM(171), SITE(91812)), NM(78), SITE(91813)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_61814, NM(171), SITE(91814)), NM(263), SITE(91815))))))}; invoke(t134838, NM(234), SITE(91816), t134839, uint32_t(3)); }); }) : ({ const Value t134840 = get(K_61814, NM(171), SITE(91817)); ({ const Value t134841[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t134840, NM(267), SITE(91818), t134841, uint32_t(1)); }); }))}; invoke(t134836, NM(233), SITE(91820), t134837, uint32_t(1)); }); });
(void)({ const Value t134842 = P14_61818; ({ const Value t134843[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t134844[] = {K_61814, get(i_61815, NM(108), SITE(91821)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__551, undefined, t134844, uint32_t(3)); })}; invoke(t134842, NM(245), SITE(91822), t134843, uint32_t(2)); }); });
(void)({ const Value t134845 = P14_61818; ({ const Value t134846[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t134845, NM(245), SITE(91823), t134846, uint32_t(2)); }); });
(void)({ const Value t134847 = P14_61818; ({ const Value t134848[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__61819}; invoke(t134847, NM(245), SITE(91824), t134848, uint32_t(2)); }); });
(void)({ const Value t134849 = P14_61818; ({ const Value t134850[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t134849, NM(82), SITE(91825), t134850, uint32_t(5)); }); });
(void)({ const Value t134851 = P14_61818; ({ const Value t134852[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t134851, NM(245), SITE(91826), t134852, uint32_t(2)); }); });
(void)({ const Value t134853 = P14_61818; ({ const Value t134854[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_61815, NM(106), SITE(91827)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134853, NM(254), SITE(91828), t134854, uint32_t(10)); }); });
(void)({ const Value t134855 = P14_61818; ({ const Value t134856[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t134855, NM(245), SITE(91829), t134856, uint32_t(2)); }); });
(void)({ const Value t134857 = P14_61818; ({ const Value t134858[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_61818, NM(235), SITE(91830))))))}; invoke(t134857, NM(246), SITE(91831), t134858, uint32_t(3)); }); });
(void)({ const Value t134859 = P14_61818; ({ const Value t134860[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t134859, NM(257), SITE(91832), t134860, uint32_t(4)); }); });
(void)({ const Value t134861 = P14_61818; ({ const Value t134862[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_392, Value(0.3)}; invoke(t134861, NM(259), SITE(91833), t134862, uint32_t(5)); }); });
if ((less(get(K_61814, NM(332), SITE(91834)), Value(0.4), 1) && less(get(get(K_61814, NM(171), SITE(91835)), NM(352), SITE(91836)), Value((-6.0)), 1))) {
{
double u_61820 = Jmod(num(({ double t134865 = (num(get(K_61814, NM(123), SITE(91837))) / 9.0); add(Value(t134865), ({ const Value t134863 = T4_61816; ({ const Value t134864[] = {Value(6.0)}; invoke(t134863, NM(126), SITE(91838), t134864, uint32_t(1)); }); })); })), 1.0); Value v_61821 = ({ const Value t134866[] = {Value((u_61820 / 0.5))}; call(G.clamp4_220, undefined, t134866, uint32_t(1)); });
if ((u_61820 < 0.5)) {
{
Value a2_61822 = ({ const Value t134867[] = {Value(118.0), Value(20.0), v_61821}; call(G.mix3_221, undefined, t134867, uint32_t(3)); }); Value b_61823 = (less(v_61821, Value(0.45), 0) ? ({ const Value t134868[] = {Value(112.0), Value(60.0), Value((num(v_61821) / 0.45))}; call(G.mix3_221, undefined, t134868, uint32_t(3)); }) : ({ const Value t134869[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_61821) - 0.45) / 0.55), 1.4))}; call(G.mix3_221, undefined, t134869, uint32_t(3)); }));
(void)({ const Value t134870 = P14_61818; ({ const Value t134871[] = {a2_61822, b_61823, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t134870, NM(82), SITE(91839), t134871, uint32_t(6)); }); });
(void)({ const Value t134872 = P14_61818; ({ const Value t134873[] = {listed({listed({listed({Value((num(a2_61822) - 2.6)), Value((num(b_61823) - 0.2))}), listed({add(a2_61822, Value(2.0)), add(b_61823, Value(0.7))})})}), get(P14_61818, NM(239), SITE(91840)), Value(1.0)}; invoke(t134872, NM(246), SITE(91841), t134873, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// has 60628
Value w9948(const Call& c) { (void)c;     Value R3_62308 = c[0]; 
return get(R3_62308, NM(1823), SITE(92614));
}
// high4 60637
double f9952(double i_62323, double e_62324, Value d_62312, Value sd_62263, Value i0_62257, double m3_62266) { Globals& G = *now_; 
return (({ double t136078 = Jmin(1.0, (num(element(d_62312, i_62323)) * 5.0)); (t136078 * (5.0 + (8.0 * num(({ const Value t136077[] = {sd_62263, Value(1706.0), add(i0_62257, Value(i_62323)), Value(e_62324)}; call(G.hash_224, undefined, t136077, uint32_t(4)); }))))); }) * m3_62266);
}
// rider4 63247
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K_63399 = c[0]; Value X_63400 = c[1]; Value z_63401 = c[2]; Value dir_63402 = c[3]; Value seed2_63403 = c[4]; Value walk5_63404 = c[5]; 
double m3_63405 = ({ Value t138815 = get(K_63399, NM(181), SITE(94303)); (num(t138815) / num(add(z_63401, get(K_63399, NM(285), SITE(94304))))); }); Value x_63406 = ({ const Value t138816 = K_63399; ({ const Value t138817[] = {X_63400, z_63401}; invoke(t138816, NM(296), SITE(94305), t138817, uint32_t(2)); }); }); Value y_63407 = ({ const Value t138818 = K_63399; ({ const Value t138819[] = {({ const Value t138820 = get(K_63399, NM(78), SITE(94306)); ({ const Value t138821[] = {X_63400, z_63401}; invoke(t138820, NM(53), SITE(94307), t138821, uint32_t(2)); }); }), z_63401}; invoke(t138818, NM(297), SITE(94308), t138819, uint32_t(2)); }); }); Value P14_63408 = ({ const Value t138822[] = {K_63399, x_63406, y_63407, Value(m3_63405), ({ const Value t138823 = K_63399; ({ const Value t138824[] = {get(K_63399, NM(48), SITE(94309)), Value(0.85)}; invoke(t138823, NM(233), SITE(94310), t138824, uint32_t(2)); }); }), dir_63402}; call(G.pen4_1889, undefined, t138822, uint32_t(6)); }); Value o_63409 = ({ const Value t138825 = K_63399; ({ const Value t138826[] = {seed2_63403}; invoke(t138825, NM(353), SITE(94311), t138826, uint32_t(1)); }); }); double bob_63411 = (equal(walk5_63404, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk5_63404) * 2.0)))); const Value t138827 = K_63399; needObject(t138827); Value c2_63412 = get(t138827, NM(128), SITE(94312));
(void)({ const Value t138828 = K_63399; ({ const Value t138829[] = {TX(1942), X_63400, z_63401, made(SHAPE(453), {dir_63402, walk5_63404, Value(((equal(walk5_63404, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_63399, NM(123), SITE(94313))) * 0.13)), seed2_63403))) > 0.3)) ? 1.0 : 0.0)), ({ Value t138830 = listed({TX(7441), TX(441), TX(7442), TX(7443)}); element(t138830, Jmod(num(seed2_63403), 4.0)); }), TX(7444), add(Value((num(get(K_63399, NM(123), SITE(94314))) * 1.4)), seed2_63403)})}; invoke(t138828, NM(946), SITE(94315), t138829, uint32_t(4)); }); });
(void)({ const Value t138831 = TX(82); set(c2_63412, NM(157), t138831, SITE(94316)); t138831; });
Value leg3_63413 = listed({listed({Value(0.02), Value((1.66 + bob_63411))}), listed({Value(0.26), Value((1.22 + bob_63411))}), listed({Value(0.14), Value((0.82 + bob_63411))}), listed({Value(0.3), Value((0.8 + bob_63411))})}); double w_63414 = Jmax(1.3, (0.15 * m3_63405));
(void)({ const Value t138832 = P14_63408; ({ const Value t138833[] = {listed({leg3_63413}), ({ const Value t138834 = K_63399; ({ const Value t138835[] = {get(K_63399, NM(48), SITE(94317)), Value(0.8)}; invoke(t138834, NM(233), SITE(94318), t138835, uint32_t(2)); }); }), Value((w_63414 + 1.4))}; invoke(t138832, NM(246), SITE(94319), t138833, uint32_t(3)); }); });
(void)({ const Value t138836 = P14_63408; ({ const Value t138837[] = {listed({leg3_63413}), f10182(get(o_63409, NM(131), SITE(94320)), K_63399, z_63401), Value(w_63414)}; invoke(t138836, NM(246), SITE(94321), t138837, uint32_t(3)); }); });
(void)({ const Value t138838 = P14_63408; ({ const Value t138839[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_63411))}), listed({Value(0.03), Value((2.2 + bob_63411))})})}), f10182(get(o_63409, NM(130), SITE(94322)), K_63399, z_63401), Value(Jmax(2.0, (0.26 * m3_63405)))}; invoke(t138838, NM(246), SITE(94323), t138839, uint32_t(3)); }); });
(void)({ const Value t138840 = P14_63408; ({ const Value t138841[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_63411))}), listed({Value(0.2), Value((1.86 + bob_63411))}), listed({Value(0.46), Value((1.84 + bob_63411))})})}), f10182(get(o_63409, NM(130), SITE(94324)), K_63399, z_63401), Value(Jmax(1.1, (0.1 * m3_63405)))}; invoke(t138840, NM(246), SITE(94325), t138841, uint32_t(3)); }); });
(void)({ const Value t138842 = P14_63408; ({ const Value t138843[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_63411))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t138844 = K_63399; ({ const Value t138845[] = {get(K_63399, NM(48), SITE(94326)), Value(0.6)}; invoke(t138844, NM(233), SITE(94327), t138845, uint32_t(2)); }); }), Value(0.7)}; invoke(t138842, NM(246), SITE(94328), t138843, uint32_t(3)); }); });
(void)({ const Value t138846 = P14_63408; ({ const Value t138847[] = {Value(0.05), Value((2.4 + bob_63411)), Value(0.125), f10182(get(o_63409, NM(133), SITE(94329)), K_63399, z_63401)}; invoke(t138846, NM(231), SITE(94330), t138847, uint32_t(4)); }); });
(void)({ const Value t138848 = P14_63408; ({ const Value t138849[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_63411))}), listed({Value((-0.08)), Value((2.47 + bob_63411))}), listed({Value((-0.06)), Value((2.66 + bob_63411))}), listed({Value(0.14), Value((2.66 + bob_63411))}), listed({Value(0.17), Value((2.47 + bob_63411))}), listed({Value(0.32), Value((2.45 + bob_63411))}), listed({Value(0.3), Value((2.42 + bob_63411))}), listed({Value((-0.18)), Value((2.42 + bob_63411))})}), f10182(({ Value t138850 = G.HATS2_1927; element(t138850, Jmod(num(seed2_63403), 4.0)); }), K_63399, z_63401), Value((m3_63405 > 6.0))}; invoke(t138848, NM(245), SITE(94331), t138849, uint32_t(3)); }); });
(void)({ const Value t138851 = TX(666); set(c2_63412, NM(157), t138851, SITE(94332)); t138851; });
return undefined;
}
// hitcher 63405
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value K_63542 = c[0]; Value q2_63543 = c[1]; Value T4_63544 = c[2]; 
Value P14_63545 = ({ const Value t139184[] = {K_63542, q2_63543, T4_63544}; call(G.straight_1926, undefined, t139184, uint32_t(3)); }); Value o_63546 = ({ const Value t139185 = K_63542; ({ const Value t139186[] = {get(q2_63543, NM(110), SITE(94582))}; invoke(t139185, NM(353), SITE(94583), t139186, uint32_t(1)); }); }); Value word3_63547 = ({ Value t139187 = listed({TX(7483), TX(7484), TX(7485), TX(7486), TX(7487)}); element(t139187, Jmod(num(get(q2_63543, NM(110), SITE(94584))), 5.0)); });
(void)({ const Value t139188 = K_63542; ({ const Value t139189[] = {get(q2_63543, NM(77), SITE(94585)), get(q2_63543, NM(108), SITE(94586)), ({ Obj* t139190 = object(5); copyInto(t139190, o_63546); t139190->put(NM(143), Value((less(({ const Value t139191 = T4_63544; ({ const Value t139192[] = {Value(2.0)}; invoke(t139191, NM(126), SITE(94587), t139192, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t139190->put(NM(144), ({ Value t139193 = G.HATS2_1927; element(t139193, Jmod(num(get(q2_63543, NM(110), SITE(94588))), 4.0)); })); t139190->put(NM(113), ((std::fabs(({ Value t139194 = get(q2_63543, NM(77), SITE(94589)); (num(t139194) - num(get(K_63542, NM(77), SITE(94590)))); })) < 70.0) ? TX(959) : TX(61))); t139190->put(NM(114), Value((-1.0))); Value{t139190}; })}; invoke(t139188, NM(125), SITE(94591), t139189, uint32_t(3)); }); });
(void)({ const Value t139195 = P14_63545; ({ const Value t139196[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t139197 = T4_63544; ({ const Value t139198[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t139197, NM(161), SITE(94592), t139198, uint32_t(1)); }); })}; invoke(t139195, NM(245), SITE(94593), t139196, uint32_t(2)); }); });
(void)({ const Value t139199 = P14_63545; ({ const Value t139200[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t139201 = T4_63544; ({ const Value t139202[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t139201, NM(161), SITE(94594), t139202, uint32_t(1)); }); })}; invoke(t139199, NM(245), SITE(94595), t139200, uint32_t(2)); }); });
(void)({ const Value t139203 = P14_63545; ({ const Value t139204[] = {word3_63547, Value(1.6), Value(0.14), Value(0.28), ({ const Value t139205 = K_63542; ({ const Value t139206[] = {G.BLACK8_1884, Value(0.85)}; invoke(t139205, NM(233), SITE(94596), t139206, uint32_t(2)); }); })}; invoke(t139203, NM(37), SITE(94597), t139204, uint32_t(5)); }); });
return undefined;
}
// stall 63456
Value w10218(const Call& c) { Globals& G = *now_; (void)c;     Value K_63585 = c[0]; Value q2_63586 = c[1]; Value T4_63587 = c[2]; 
Value P14_63588 = ({ const Value t139292[] = {K_63585, q2_63586, T4_63587}; call(G.straight_1926, undefined, t139292, uint32_t(3)); }); Value wood4_63589 = ({ const Value t139293 = T4_63587; ({ const Value t139294[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t139293, NM(161), SITE(94646), t139294, uint32_t(1)); }); });
(void)({ const Value t139295 = P14_63588; ({ const Value t139296[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_63589, Value(Jmax(1.5, (0.09 * num(get(T4_63587, NM(235), SITE(94647))))))}; invoke(t139295, NM(246), SITE(94648), t139296, uint32_t(3)); }); });
(void)({ const Value t139297 = P14_63588; ({ const Value t139298[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t139299 = T4_63587; ({ const Value t139300[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t139299, NM(161), SITE(94649), t139300, uint32_t(1)); }); })}; invoke(t139297, NM(245), SITE(94650), t139298, uint32_t(2)); }); });
(void)({ const Value t139301 = P14_63588; ({ const Value t139302[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_63589}; invoke(t139301, NM(82), SITE(94651), t139302, uint32_t(5)); }); });
{ double e_63590 = 0.0;
for (; (e_63590 < 5.0); (e_63590 = (e_63590 + 1.0))) {
(void)({ const Value t139304 = P14_63588; ({ const Value t139305[] = {Value(((-2.0) + (e_63590 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t139306 = T4_63587; ({ const Value t139307[] = {({ Value t139308 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t139308, Jmod(e_63590, 3.0)); })}; invoke(t139306, NM(161), SITE(94652), t139307, uint32_t(1)); }); }), Value(false)}; invoke(t139304, NM(82), SITE(94653), t139305, uint32_t(6)); }); });
} }
{ double e_63591 = 0.0;
for (; (e_63591 < 9.0); (e_63591 = (e_63591 + 1.0))) {
(void)({ const Value t139310 = P14_63588; ({ const Value t139311[] = {Value(((-1.9) + (e_63591 * 0.46))), Value(0.86), Value(0.06), ({ const Value t139312 = T4_63587; ({ const Value t139313[] = {(truthy(double(i32(e_63591) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t139312, NM(161), SITE(94654), t139313, uint32_t(1)); }); })}; invoke(t139310, NM(231), SITE(94655), t139311, uint32_t(4)); }); });
} }
(void)({ const Value t139314 = P14_63588; ({ const Value t139315[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t139316 = T4_63587; ({ const Value t139317[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t139316, NM(161), SITE(94656), t139317, uint32_t(1)); }); })}; invoke(t139314, NM(82), SITE(94657), t139315, uint32_t(5)); }); });
(void)({ const Value t139318 = P14_63588; ({ const Value t139319[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t139320 = T4_63587; ({ const Value t139321[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t139320, NM(161), SITE(94658), t139321, uint32_t(1)); }); }), Value(1.2)}; invoke(t139318, NM(246), SITE(94659), t139319, uint32_t(3)); }); });
(void)({ const Value t139322 = K_63585; ({ const Value t139323[] = {Value((num(get(q2_63586, NM(77), SITE(94660))) - 1.2)), add(get(q2_63586, NM(108), SITE(94661)), Value(0.5)), ({ Obj* t139324 = object(4); copyInto(t139324, ({ const Value t139325 = K_63585; ({ const Value t139326[] = {get(q2_63586, NM(110), SITE(94662))}; invoke(t139325, NM(353), SITE(94663), t139326, uint32_t(1)); }); })); t139324->put(NM(132), TX(448)); t139324->put(NM(113), TX(866)); t139324->put(NM(538), TX(928)); Value{t139324}; })}; invoke(t139322, NM(125), SITE(94664), t139323, uint32_t(3)); }); });
if (less(({ const Value t139327 = T4_63587; ({ const Value t139328[] = {Value(1.0)}; invoke(t139327, NM(126), SITE(94665), t139328, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t139329 = K_63585; ({ const Value t139330[] = {add(get(q2_63586, NM(77), SITE(94666)), Value(3.4)), Value((num(get(q2_63586, NM(108), SITE(94667))) - 0.4)), ({ Obj* t139331 = object(3); copyInto(t139331, ({ const Value t139332 = K_63585; ({ const Value t139333[] = {add(get(q2_63586, NM(110), SITE(94668)), Value(9.0))}; invoke(t139332, NM(353), SITE(94669), t139333, uint32_t(1)); }); })); t139331->put(NM(114), Value((-1.0))); t139331->put(NM(57), TX(624)); Value{t139331}; })}; invoke(t139329, NM(125), SITE(94670), t139330, uint32_t(3)); }); });
}
return undefined;
}
// function 64501
Value w10303(const Call& c) { Globals& G = *now_; (void)c;   const Value p_63994 = c.fn->held_()[0]; const Value T4_63993 = c.fn->held_()[1];  Value K3_63997 = c[0]; Value P15_63998 = c[1]; 
return ({ const Value t140109 = P15_63998; ({ const Value t140110[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t140111[] = {K3_63997, Value((double(i32(num(({ Value t140112 = get(p_63994, NM(110), SITE(95106)); add(t140112, get(T4_63993, NM(236), SITE(95107))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_1973, undefined, t140111, uint32_t(3)); }), Value(0.16)}; invoke(t140109, NM(259), SITE(95108), t140110, uint32_t(5)); }); });
}
// tint 67196
Value w10527(const Call& c) { (void)c;   const Value K_65138 = c.fn->held_()[0]; const Value z_65139 = c.fn->held_()[1];  Value q2_65145 = c[0]; 
return (equal(element(q2_65145, 0.0), TX(1341)) ? ({ const Value t143048 = K_65138; ({ const Value t143049[] = {({ const Value t143050 = K_65138; ({ const Value t143051[] = {({ const Value t143052 = K_65138; ({ const Value t143053[] = {z_65139, ({ const Value t143054 = get(K_65138, NM(171), SITE(96887)); ({ const Value t143055[] = {({ const Value t143056 = K_65138; ({ const Value t143057[] = {q2_65145}; invoke(t143056, NM(1473), SITE(96888), t143057, uint32_t(1)); }); })}; invoke(t143054, NM(267), SITE(96889), t143055, uint32_t(1)); }); })}; invoke(t143052, NM(284), SITE(96890), t143053, uint32_t(2)); }); }), get(get(K_65138, NM(171), SITE(96891)), NM(78), SITE(96892)), Value((0.3 * num(get(get(K_65138, NM(171), SITE(96893)), NM(203), SITE(96894)))))}; invoke(t143050, NM(234), SITE(96895), t143051, uint32_t(3)); }); })}; invoke(t143048, NM(233), SITE(96896), t143049, uint32_t(1)); }); }) : q2_65145);
}
// h4 67239
Value f10538(double j_65211, Value q2_65203, Box* e_65208) { Globals& G = *now_; 
return ({ const Value t143145[] = {get(q2_65203, NM(110), SITE(96965)), e_65208->v, Value((j_65211 + 60.0))}; call(G.hash_224, undefined, t143145, uint32_t(3)); });
}
// function 68674
Value w10696(const Call& c) { (void)c;     Value u_66115 = c[0]; 
return listed({Value((-num(f10692((58.0 + (num(u_66115) * 92.0)))))), Value((58.0 + (num(u_66115) * 92.0)))});
}
// day9 69309
Value w10734(const Call& c) { (void)c;     Value e_66374 = c[0]; 
return Value(less(get(e_66374, NM(203), SITE(98843)), Value(0.6), 0));
}
// hot 69311
Value w10736(const Call& c) { (void)c;     Value e_66376 = c[0]; 
return Value((((less(get(e_66376, NM(203), SITE(98845)), Value(0.3), 0) && less(get(e_66376, NM(323), SITE(98846)), Value(22.0), 1)) && less(get(get(e_66376, NM(120), SITE(98847)), NM(104), SITE(98848)), Value(17.0), 1)) && less(get(get(e_66376, NM(120), SITE(98849)), NM(488), SITE(98850)), Value(0.2), 0)));
}
// snow 69346
Value w10741(const Call& c) { (void)c;     Value d_66405 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_66405) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// h4 69860
Value f10778(double n3_66591, Value s2_66587) { Globals& G = *now_; 
return ({ const Value t146413[] = {s2_66587, Value(n3_66591)}; call(G.hash_224, undefined, t146413, uint32_t(2)); });
}
// bare2 69929
Value w10788(const Call& c) { (void)c;     Value l_66656 = c[0]; 
(void)({ const bool t146479 = true; set(l_66656, NM(276), Value(t146479), SITE(98922)); t146479; });
return l_66656;
}
// function 69933
Value w10793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66657 = c[0]; 
return ({ const Value t146484[] = {s2_66657, made(SHAPE(1709), {Value(0.3), Value(0.44)})}; call(G.round6_2123, undefined, t146484, uint32_t(2)); });
}
// jackal 70362
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value K_66898 = c[0]; Value q2_66899 = c[1]; Value T4_66900 = c[2]; 
(void)f2609(K_66898, q2_66899, T4_66900, TX(7947), ({ const Value t146855[] = {T4_66900, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2159, undefined, t146855, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// whalebones 70736
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value K_67188 = c[0]; Value q2_67189 = c[1]; Value T4_67190 = c[2]; 
Value P14_67191 = ({ const Value t147783[] = {K_67188, q2_67189, T4_67190}; call(G.straight2_2158, undefined, t147783, uint32_t(3)); }); Value bone2_67192 = ({ const Value t147784 = T4_67190; ({ const Value t147785[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t147784, NM(161), SITE(99698), t147785, uint32_t(1)); }); }); Value dark5_67193 = ({ const Value t147786 = T4_67190; ({ const Value t147787[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t147786, NM(161), SITE(99699), t147787, uint32_t(1)); }); });
{ double e_67206 = 0.0;
for (; (e_67206 < 5.0); (e_67206 = (e_67206 + 1.0))) {
(void)({ const Value t147789 = P14_67191; ({ const Value t147790[] = {f10927(listed({listed({Value(((-3.0) - (e_67206 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_67206 * 0.4))), Value((0.32 - (0.03 * e_67206))), Value(((-2.82) - (e_67206 * 0.4))), Value((0.32 - (0.03 * e_67206)))}), listed({Value(((-2.64) - (e_67206 * 0.4))), Value((0.32 - (0.03 * e_67206))), Value(((-2.64) - (e_67206 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_67206) & i32(1.0))) ? dark5_67193 : bone2_67192)}; invoke(t147789, NM(245), SITE(99700), t147790, uint32_t(2)); }); });
} }
{ double e_67207 = 0.0;
for (; (e_67207 < 6.0); (e_67207 = (e_67207 + 1.0))) {
{
double a2_67208 = ((-2.3) + (e_67207 * 0.52)); double h4_67209 = ({ double t147792 = (2.2 - (0.17 * std::fabs((e_67207 - 2.0)))); (t147792 + (0.1 * std::sin((e_67207 * 5.0)))); });
(void)({ const Value t147793 = P14_67191; ({ const Value t147794[] = {f10927(listed({listed({Value(a2_67208), Value(0.0)}), listed({Value((a2_67208 - 0.12)), Value((h4_67209 * 0.72)), Value((a2_67208 + 0.42)), Value((h4_67209 * 0.95))}), listed({Value((a2_67208 + 0.62)), Value((h4_67209 * 1.03)), Value((a2_67208 + 1.0)), Value((h4_67209 * 1.02))}), listed({Value((a2_67208 + 0.66)), Value((h4_67209 * 0.96)), Value((a2_67208 + 0.5)), Value((h4_67209 * 0.86))}), listed({Value((a2_67208 + 0.12)), Value((h4_67209 * 0.62)), Value((a2_67208 + 0.17)), Value(0.0)})})), bone2_67192}; invoke(t147793, NM(245), SITE(99701), t147794, uint32_t(2)); }); });
}
} }
(void)({ const Value t147795 = P14_67191; ({ const Value t147796[] = {f10927(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_67192}; invoke(t147795, NM(245), SITE(99702), t147796, uint32_t(2)); }); });
(void)({ const Value t147797 = P14_67191; ({ const Value t147798[] = {f10927(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_67193}; invoke(t147797, NM(245), SITE(99703), t147798, uint32_t(2)); }); });
return undefined;
}
// function 70776
Value w10931(const Call& c) { (void)c;   const Value T4_67231 = c.fn->held_()[0];  Value o_67234 = c[0]; 
return ({ const Value t147868 = T4_67231; ({ const Value t147869[] = {o_67234}; invoke(t147868, NM(161), SITE(99750), t147869, uint32_t(1)); }); });
}
// lift6 72105
double f11040(Value X_67856, Value z_67857, Value K_67842, Value i_67843) { 
return (less(z_67857, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149827 = ({ const Value t149819 = K_67842; ({ const Value t149820[] = {({ const Value t149821 = get(K_67842, NM(119), SITE(101102)); ({ const Value t149822[] = {get(i_67843, NM(77), SITE(101103))}; invoke(t149821, NM(40), SITE(101104), t149822, uint32_t(1)); }); }), z_67857}; invoke(t149819, NM(297), SITE(101105), t149820, uint32_t(2)); }); }); (num(t149827) - num(({ const Value t149823 = K_67842; ({ const Value t149824[] = {({ const Value t149825 = get(K_67842, NM(78), SITE(101106)); ({ const Value t149826[] = {X_67856, z_67857}; invoke(t149825, NM(53), SITE(101107), t149826, uint32_t(2)); }); }), z_67857}; invoke(t149823, NM(297), SITE(101108), t149824, uint32_t(2)); }); }))); })));
}
// function 73067
Value w11172(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68362 = c.fn->held_()[0];  Value s2_68363 = c[0]; 
Value g_68364 = ({ const Value t151033[] = {s2_68363}; call(f3_68362, undefined, t151033, uint32_t(1)); });
(void)(G.FINE2_2250 = 0.0);
(void)({ const Value t151035 = ({ const Value t151034[] = {s2_68363}; call(f3_68362, undefined, t151034, uint32_t(1)); }); set(g_68364, NM(553), t151035, SITE(101759)); t151035; });
(void)(G.FINE2_2250 = 1.0);
return g_68364;
}
// dragonfruit 74311
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K_68823 = c[0]; Value i_68824 = c[1]; Value T4_68825 = c[2]; 
const Value t152458 = K_68823; needObject(t152458); Value c2_68826 = get(t152458, NM(128), SITE(102695)); Value css12_68827 = get(t152458, NM(233), SITE(102696)); Value L3_68828 = get(t152458, NM(171), SITE(102697)); Value P14_68829 = ({ const Value t152459[] = {K_68823, get(T4_68825, NM(83), SITE(102698)), add(get(T4_68825, NM(8), SITE(102699)), Value(1.0)), get(T4_68825, NM(235), SITE(102700)), get(T4_68825, NM(48), SITE(102701))}; call(G.pen5_2238, undefined, t152459, uint32_t(5)); }); Value col_68830 = ({ const Value t152460 = T4_68825; ({ const Value t152461[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t152460, NM(240), SITE(102702), t152461, uint32_t(1)); }); });
(void)({ const double t152462 = 0.8; set(c2_68826, NM(162), Value(t152462), SITE(102703)); t152462; });
{ double j_68831 = (-9.0);
for (; (j_68831 <= 9.0); (j_68831 = (j_68831 + 1.0))) {
{
double a2_68832 = (j_68831 * 3.1);
(void)({ const Value t152464 = P14_68829; ({ const Value t152465[] = {listed({listed({listed({Value(a2_68832), Value(0.0)}), listed({Value(a2_68832), Value(1.3)})})}), ({ const Value t152466 = T4_68825; ({ const Value t152467[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t152466, NM(240), SITE(102704), t152467, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68825, NM(235), SITE(102705))))))}; invoke(t152464, NM(246), SITE(102706), t152465, uint32_t(3)); }); });
(void)({ const Value t152468 = P14_68829; ({ const Value t152469[] = {listed({listed({Value((a2_68832 - 0.2)), Value(1.5)}), listed({Value((a2_68832 - 1.2)), Value(2.0), Value((a2_68832 - 1.1)), Value(0.5)}), listed({Value((a2_68832 - 0.7)), Value(1.4), Value(a2_68832), Value(1.7)}), listed({Value((a2_68832 + 0.7)), Value(1.4), Value((a2_68832 + 1.1)), Value(0.5)}), listed({Value((a2_68832 + 1.2)), Value(2.0), Value((a2_68832 + 0.2)), Value(1.5)}), listed({Value(a2_68832), Value(1.9)})}), col_68830}; invoke(t152468, NM(481), SITE(102707), t152469, uint32_t(2)); }); });
if (less(({ const Value t152470[] = {get(i_68824, NM(106), SITE(102708)), Value((j_68831 + 20.0))}; call(G.hash_224, undefined, t152470, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t152471 = P14_68829; ({ const Value t152472[] = {Value((a2_68832 + 0.7)), Value(1.0), Value(0.15), ({ const Value t152473 = T4_68825; ({ const Value t152474[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t152473, NM(240), SITE(102709), t152474, uint32_t(1)); }); }), Value(false)}; invoke(t152471, NM(231), SITE(102710), t152472, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_68828, NM(203), SITE(102711)), Value(0.01), 1)) {
{
(void)({ const Value t152475 = c2_68826; invoke(t152475, NM(31), SITE(102712), nullptr, uint32_t(0)); });
(void)({ const Value t152476 = c2_68826; ({ const Value t152477[] = {get(T4_68825, NM(83), SITE(102713)), ({ const Value t152478 = P14_68829; ({ const Value t152479[] = {Value(1.6)}; invoke(t152478, NM(241), SITE(102714), t152479, uint32_t(1)); }); })}; invoke(t152476, NM(180), SITE(102715), t152477, uint32_t(2)); }); });
(void)({ const Value t152480 = c2_68826; ({ const Value t152481[] = {Value(1.0), Value(0.12)}; invoke(t152480, NM(155), SITE(102716), t152481, uint32_t(2)); }); });
(void)({ const Value t152482[] = {K_68823, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_68825, NM(235), SITE(102717))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_68828, NM(203), SITE(102718)))))}; call(G.glow2_2239, undefined, t152482, uint32_t(6)); });
(void)({ const Value t152483 = c2_68826; invoke(t152483, NM(38), SITE(102719), nullptr, uint32_t(0)); });
Value l_68833 = Value(array());
for (Walk t152484(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t152484.next();) { const Value t152485 = listOf(t152484.now()); Value dz__68834 = element(t152485, 0.0); Value n3_68835 = element(t152485, 1.0);
{
Value z_68836 = add(get(i_68824, NM(108), SITE(102720)), dz__68834); double m3_68837 = ({ Value t152486 = get(K_68823, NM(181), SITE(102721)); (num(t152486) / num(add(z_68836, get(K_68823, NM(285), SITE(102722))))); }); double y_68838 = (num(({ const Value t152487 = K_68823; ({ const Value t152488[] = {Value(1.5), z_68836}; invoke(t152487, NM(297), SITE(102723), t152488, uint32_t(2)); }); })) - (2.0 * m3_68837));
{ double j_68839 = (-num(n3_68835));
for (; less(Value(j_68839), n3_68835, 2); (j_68839 = (j_68839 + 1.0))) {
(void)({ const Value t152490 = l_68833; ({ const Value t152491[] = {listed({({ const Value t152492 = K_68823; ({ const Value t152493[] = {({ Value t152494 = get(i_68824, NM(77), SITE(102724)); add(t152494, Value((j_68839 * 3.1))); }), z_68836}; invoke(t152492, NM(296), SITE(102725), t152493, uint32_t(2)); }); }), Value(y_68838)})}; invoke(t152490, NM(2), SITE(102726), t152491, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t152496 = ({ const Value t152495[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_68828, NM(203), SITE(102727))}; call(css12_68827, undefined, t152495, uint32_t(2)); }); set(c2_68826, NM(25), t152496, SITE(102728)); t152496; });
for (Walk t152497(l_68833); t152497.next();) { const Value t152498 = listOf(t152497.now()); Value x_68840 = element(t152498, 0.0); Value y_68841 = element(t152498, 1.0);
(void)({ const Value t152499 = c2_68826; ({ const Value t152500[] = {Value((num(x_68840) - 0.7)), Value((num(y_68841) - 0.7)), Value(1.5), Value(1.5)}; invoke(t152499, NM(44), SITE(102729), t152500, uint32_t(4)); }); });
}
}
}
return undefined;
}
// pupils 74658
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_69081 = c[0]; Value q2_69082 = c[1]; Value T4_69083 = c[2]; 
double dir_69084 = (less(({ const Value t153238 = T4_69083; ({ const Value t153239[] = {Value(3.0)}; invoke(t153238, NM(126), SITE(103214), t153239, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69085 = (Jmod(({ double t153242 = (num(get(K_69081, NM(123), SITE(103215))) * 2.6); (t153242 + (num(({ const Value t153240 = T4_69083; ({ const Value t153241[] = {Value(1.0)}; invoke(t153240, NM(126), SITE(103216), t153241, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_69086 = (3.0 + double(i32((num(({ const Value t153243 = T4_69083; ({ const Value t153244[] = {Value(2.0)}; invoke(t153243, NM(126), SITE(103217), t153244, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_69087 = double(i32((num(({ const Value t153245 = T4_69083; ({ const Value t153246[] = {Value(5.0)}; invoke(t153245, NM(126), SITE(103218), t153246, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_69088 = 0.0;
for (; (j_69088 < n3_69086); (j_69088 = (j_69088 + 1.0))) {
{
Value X_69089 = ({ Value t153250 = ({ Value t153248 = add(get(q2_69082, NM(77), SITE(103219)), Value((dir_69084 * u_69085))); add(t153248, Value((j_69088 * 2.3))); }); add(t153250, Value((0.4 * std::sin(({ double t153249 = (num(get(K_69081, NM(123), SITE(103220))) * 0.4); (t153249 + j_69088); }))))); }); Value z_69090 = ({ Value t153251 = get(q2_69082, NM(108), SITE(103221)); add(t153251, Value((double(i32(j_69088) & i32(1.0)) * 0.5))); });
(void)({ const Value t153252 = K_69081; ({ const Value t153253[] = {made(SHAPE(1773), {TX(1969), X_69089, Value(dir_69084), Value(2.6), Value(1.8), ({ Value t153254 = G.BIKES_2292; element(t153254, Jmod((k_69087 + j_69088), 7.0)); }), TX(7770), Value(u_69085), Value(1.0), Value(1.0)}), z_69090, get(get(K_69081, NM(119), SITE(103222)), NM(40), SITE(103223))}; invoke(t153252, NM(1475), SITE(103224), t153253, uint32_t(3)); }); });
const Value t153256 = listOf(({ const Value t153255[] = {K_69081, X_69089, z_69090}; call(G.foot4_2280, undefined, t153255, uint32_t(3)); })); Value x_69091 = element(t153256, 0.0); Value y_69092 = element(t153256, 1.0); Value m3_69093 = element(t153256, 2.0); Value P14_69094 = ({ const Value t153257[] = {K_69081, x_69091, y_69092, m3_69093, get(T4_69083, NM(239), SITE(103225)), Value(dir_69084)}; call(G.pen5_2238, undefined, t153257, uint32_t(6)); }); double fl_69095 = (0.1 * std::sin(({ double t153258 = (num(get(K_69081, NM(123), SITE(103226))) * 7.0); (t153258 + j_69088); })));
if (less(m3_69093, Value(4.0), 1)) {
{
(void)({ const Value t153259 = P14_69094; ({ const Value t153260[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_69095))}), listed({Value((-0.86)), Value((0.5 + fl_69095))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t153261 = T4_69083; ({ const Value t153262[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t153261, NM(161), SITE(103227), t153262, uint32_t(1)); }); })}; invoke(t153259, NM(245), SITE(103228), t153260, uint32_t(2)); }); });
if ((Jmod(j_69088, 2.0) == 0.0)) {
(void)({ const Value t153263[] = {K_69081, add(x_69091, Value(((0.1 * num(m3_69093)) * dir_69084))), y_69092, m3_69093, Value(1.72), Value(0.24)}; call(G.cone4_2279, undefined, t153263, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// islandferry 76204
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69641 = c[0]; Value i_69642 = c[1]; Value T4_69643 = c[2]; 
const Value t154748 = T4_69643; needObject(t154748); Value r_69644 = get(t154748, NM(126), SITE(104229)); const Value t154752 = listOf(({ const Value t154749[] = {({ Value t154751 = get(K_69641, NM(123), SITE(104230)); add(t154751, Value((400.0 * num(({ const Value t154750[] = {Value(2.0)}; call(r_69644, undefined, t154750, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2033, undefined, t154749, uint32_t(4)); })); Value u_69645 = element(t154752, 0.0); Value off3_69646 = element(t154752, 1.0); Value h4_69647 = element(t154752, 2.0); Value z_69648 = add(get(i_69642, NM(108), SITE(104231)), off3_69646); double m3_69649 = ({ Value t154753 = get(K_69641, NM(181), SITE(104232)); (num(t154753) / num(add(z_69648, get(K_69641, NM(285), SITE(104233))))); }); Value x_69650 = ({ const Value t154754 = K_69641; ({ const Value t154755[] = {add(get(i_69642, NM(77), SITE(104234)), u_69645), z_69648}; invoke(t154754, NM(296), SITE(104235), t154755, uint32_t(2)); }); }); Value y_69651 = ({ const Value t154756 = K_69641; ({ const Value t154757[] = {Value(0.0), z_69648}; invoke(t154756, NM(297), SITE(104236), t154757, uint32_t(2)); }); }); Value P14_69652 = ({ const Value t154758[] = {K_69641, x_69650, y_69651, Value(m3_69649), get(T4_69643, NM(48), SITE(104237)), ({ const Value t154759[] = {h4_69647, Value(0.28)}; call(G.broad_2035, undefined, t154759, uint32_t(2)); })}; call(G.pen5_2238, undefined, t154758, uint32_t(6)); }); const Value t154760 = K_69641; needObject(t154760); Value c2_69653 = get(t154760, NM(128), SITE(104238)); Value L3_69654 = get(t154760, NM(171), SITE(104239));
if ((less(x_69650, Value((num(get(get(K_69641, NM(82), SITE(104240)), NM(7), SITE(104241))) - (30.0 * m3_69649))), 0) || less(x_69650, add(get(K_69641, NM(300), SITE(104242)), Value((30.0 * m3_69649))), 1))) {
return undefined;
}
(void)({ const Value t154761 = c2_69653; invoke(t154761, NM(31), SITE(104243), nullptr, uint32_t(0)); });
(void)({ const double t154762 = 0.9; set(c2_69653, NM(162), Value(t154762), SITE(104244)); t154762; });
(void)({ const Value t154763[] = {K_69641, x_69650, y_69651, Value((34.0 * m3_69649)), Value((2.6 * m3_69649)), Value(0.24)}; call(G.mirrorOf_2286, undefined, t154763, uint32_t(6)); });
(void)({ const Value t154764 = P14_69652; ({ const Value t154765[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t154766 = T4_69643; ({ const Value t154767[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t154766, NM(240), SITE(104245), t154767, uint32_t(1)); }); })}; invoke(t154764, NM(481), SITE(104246), t154765, uint32_t(2)); }); });
(void)({ const Value t154768 = P14_69652; ({ const Value t154769[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t154770 = T4_69643; ({ const Value t154771[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154770, NM(240), SITE(104247), t154771, uint32_t(1)); }); })}; invoke(t154768, NM(82), SITE(104248), t154769, uint32_t(5)); }); });
(void)({ const Value t154772 = P14_69652; ({ const Value t154773[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t154774 = T4_69643; ({ const Value t154775[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154774, NM(240), SITE(104249), t154775, uint32_t(1)); }); })}; invoke(t154772, NM(82), SITE(104250), t154773, uint32_t(5)); }); });
(void)({ const Value t154776 = P14_69652; ({ const Value t154777[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t154778 = T4_69643; ({ const Value t154779[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t154778, NM(240), SITE(104251), t154779, uint32_t(1)); }); })}; invoke(t154776, NM(245), SITE(104252), t154777, uint32_t(2)); }); });
(void)({ const Value t154780 = P14_69652; ({ const Value t154781[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t154782 = T4_69643; ({ const Value t154783[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t154782, NM(240), SITE(104253), t154783, uint32_t(1)); }); })}; invoke(t154780, NM(82), SITE(104254), t154781, uint32_t(5)); }); });
{ double e_69655 = 0.0;
for (; (e_69655 < 10.0); (e_69655 = (e_69655 + 1.0))) {
{
(void)({ const Value t154785 = P14_69652; ({ const Value t154786[] = {Value(((-14.0) + (e_69655 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t154787[] = {K_69641, ({ const Value t154788[] = {Value((20.0 + e_69655))}; call(r_69644, undefined, t154788, uint32_t(1)); })}; call(G.pane3_2237, undefined, t154787, uint32_t(2)); }), Value(false)}; invoke(t154785, NM(82), SITE(104255), t154786, uint32_t(6)); }); });
if ((e_69655 < 8.0)) {
(void)({ const Value t154789 = P14_69652; ({ const Value t154790[] = {Value(((-12.4) + (e_69655 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t154791[] = {K_69641, ({ const Value t154792[] = {Value((30.0 + e_69655))}; call(r_69644, undefined, t154792, uint32_t(1)); })}; call(G.pane3_2237, undefined, t154791, uint32_t(2)); }), Value(false)}; invoke(t154789, NM(82), SITE(104256), t154790, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t154793 = P14_69652; ({ const Value t154794[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t154795 = T4_69643; ({ const Value t154796[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t154795, NM(240), SITE(104257), t154796, uint32_t(1)); }); })}; invoke(t154793, NM(82), SITE(104258), t154794, uint32_t(5)); }); });
(void)({ const Value t154797 = P14_69652; ({ const Value t154798[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_69643, NM(48), SITE(104259)), Value(0.9)}; invoke(t154797, NM(246), SITE(104260), t154798, uint32_t(3)); }); });
{ double e_69656 = 0.0;
for (; (e_69656 < 4.0); (e_69656 = (e_69656 + 1.0))) {
{
Value v_69657 = ({ Value t154800 = get(K_69641, NM(123), SITE(104261)); f58(t154800, 0.16, e_69656, Value(4.0), undefined); });
(void)({ Value t154807 = ({ const Value t154801 = P14_69652; ({ const Value t154802[] = {Value(((-7.0) - (num(v_69657) * 9.0)))}; invoke(t154801, NM(83), SITE(104262), t154802, uint32_t(1)); }); }); Value t154808 = ({ const Value t154803 = P14_69652; ({ const Value t154804[] = {Value((10.6 + (num(v_69657) * 3.0)))}; invoke(t154803, NM(241), SITE(104263), t154804, uint32_t(1)); }); }); double t154809 = ((0.5 + (1.8 * num(v_69657))) * m3_69649); Value t154810 = ({ const Value t154805 = K_69641; ({ const Value t154806[] = {get(L3_69654, NM(274), SITE(104264)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t154805, NM(234), SITE(104265), t154806, uint32_t(3)); }); }); double t154811 = (0.4 * (1.0 - num(v_69657))); f66(c2_69653, t154807, t154808, t154809, t154810, Value(t154811), Value(e_69656)); });
}
} }
(void)({ const Value t154812 = P14_69652; ({ const Value t154813[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t154814 = K_69641; ({ const Value t154815[] = {({ const Value t154816 = K_69641; ({ const Value t154817[] = {get(L3_69654, NM(48), SITE(104266)), G.WHITE13_2305, Value((0.4 * num(get(L3_69654, NM(263), SITE(104267)))))}; invoke(t154816, NM(234), SITE(104268), t154817, uint32_t(3)); }); }), Value(0.5)}; invoke(t154814, NM(233), SITE(104269), t154815, uint32_t(2)); }); }), Value(1.0)}; invoke(t154812, NM(246), SITE(104270), t154813, uint32_t(3)); }); });
if (less(get(L3_69654, NM(203), SITE(104271)), Value(0.01), 1)) {
{
(void)({ const Value t154818[] = {K_69641, P14_69652, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t154818, uint32_t(6)); });
}
}
(void)({ const Value t154819 = c2_69653; invoke(t154819, NM(38), SITE(104272), nullptr, uint32_t(0)); });
return undefined;
}
// cococlimb 78558
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K_71104 = c[0]; Value q2_71105 = c[1]; Value T4_71106 = c[2]; 
Value f3_71107 = get(T4_71106, NM(161), SITE(106798)); double H6_71108 = 11.0; Value P14_71109 = ({ const Value t159043[] = {K_71104, get(T4_71106, NM(7), SITE(106799)), get(T4_71106, NM(8), SITE(106800)), get(T4_71106, NM(235), SITE(106801)), get(T4_71106, NM(239), SITE(106802))}; call(G.pen5_2238, undefined, t159043, uint32_t(5)); }); const Value t159044 = K_71104; needObject(t159044); Value c2_71110 = get(t159044, NM(128), SITE(106803)); Value g_71111 = element(get(get(K_71104, NM(275), SITE(106804)), NM(3026), SITE(106805)), 2.0); double u_71112 = (0.46 + (0.38 * std::sin(({ double t159047 = (num(get(K_71104, NM(123), SITE(106806))) * 0.08); (t159047 + (6.0 * num(({ const Value t159045 = T4_71106; ({ const Value t159046[] = {Value(1.0)}; invoke(t159045, NM(126), SITE(106807), t159046, uint32_t(1)); }); })))); })))); double y_71113 = ((H6_71108 * 0.8) * u_71112); double s2_71114 = (0.1 * std::sin((num(get(K_71104, NM(123), SITE(106808))) * 1.5))); Value tr_71115 = ({ const Value t159048 = get(g_71111, NM(209), SITE(106809)); truthy(t159048) ? t159048 : null; }); double X_71116 = (truthy(tr_71115) ? (num(({ const Value t159049[] = {Value((num(({ Value t159052 = element(element(tr_71115, 0.0), 0.0); add(t159052, element(({ const Value t159050 = tr_71115; ({ const Value t159051[] = {Value((-1.0))}; invoke(t159050, NM(53), SITE(106810), t159051, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t159053 = element(element(tr_71115, double(i32((num(lengthOf(tr_71115, SITE(106811))) / 2.0)) | i32(0.0))), 0.0); add(t159053, element(element(tr_71115, (double(i32((num(lengthOf(tr_71115, SITE(106812))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_71112)}; call(G.mix3_221, undefined, t159049, uint32_t(3)); })) * H6_71108) : 0.0);
(void)({ const Value t159054 = c2_71110; invoke(t159054, NM(159), SITE(106813), nullptr, uint32_t(0)); });
(void)({ const Value t159055 = K_71104; ({ const Value t159056[] = {c2_71110, g_71111, get(T4_71106, NM(7), SITE(106814)), get(T4_71106, NM(8), SITE(106815)), Value((H6_71108 * num(get(T4_71106, NM(235), SITE(106816)))))}; invoke(t159055, NM(278), SITE(106817), t159056, uint32_t(5)); }); });
(void)({ const Value t159058 = ({ const Value t159057[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_71107, undefined, t159057, uint32_t(1)); }); set(c2_71110, NM(25), t159058, SITE(106818)); t159058; });
(void)({ const Value t159059 = c2_71110; invoke(t159059, NM(161), SITE(106819), nullptr, uint32_t(0)); });
(void)({ const Value t159062 = ({ const Value t159060 = K_71104; ({ const Value t159061[] = {get(K_71104, NM(48), SITE(106820)), Value(0.5)}; invoke(t159060, NM(233), SITE(106821), t159061, uint32_t(2)); }); }); set(c2_71110, NM(158), t159062, SITE(106822)); t159062; });
(void)({ const Value t159063 = c2_71110; invoke(t159063, NM(163), SITE(106823), nullptr, uint32_t(0)); });
if (truthy(tr_71115)) {
{
(void)({ const Value t159064 = c2_71110; invoke(t159064, NM(159), SITE(106824), nullptr, uint32_t(0)); });
(void)({ const Value t159065 = K_71104; ({ const Value t159066[] = {c2_71110, tr_71115, get(T4_71106, NM(7), SITE(106825)), get(T4_71106, NM(8), SITE(106826)), Value((H6_71108 * num(get(T4_71106, NM(235), SITE(106827)))))}; invoke(t159065, NM(278), SITE(106828), t159066, uint32_t(5)); }); });
(void)({ const Value t159068 = ({ const Value t159067[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_71107, undefined, t159067, uint32_t(1)); }); set(c2_71110, NM(25), t159068, SITE(106829)); t159068; });
(void)({ const Value t159069 = c2_71110; invoke(t159069, NM(161), SITE(106830), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t159070 = P14_71109; ({ const Value t159071[] = {listed({listed({listed({Value((X_71116 + 0.2)), Value((y_71113 + 0.8))}), listed({Value((X_71116 + 0.44)), Value(((y_71113 + 0.4) + s2_71114))}), listed({Value((X_71116 + 0.16)), Value((y_71113 + s2_71114))})}), listed({listed({Value((X_71116 + 0.3)), Value((y_71113 + 1.3))}), listed({Value((X_71116 + 0.1)), Value(((y_71113 + 1.6) + s2_71114))})})}), ({ const Value t159072[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_71107, undefined, t159072, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_71106, NM(235), SITE(106831))))))}; invoke(t159070, NM(246), SITE(106832), t159071, uint32_t(3)); }); });
(void)({ const Value t159073 = P14_71109; ({ const Value t159074[] = {listed({listed({Value((X_71116 + 0.16)), Value((y_71113 + 0.8))}), listed({Value((X_71116 + 0.2)), Value((y_71113 + 1.4))}), listed({Value((X_71116 + 0.46)), Value((y_71113 + 1.4))}), listed({Value((X_71116 + 0.42)), Value((y_71113 + 0.8))})}), ({ const Value t159075[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_71107, undefined, t159075, uint32_t(1)); })}; invoke(t159073, NM(245), SITE(106833), t159074, uint32_t(2)); }); });
(void)({ const Value t159076 = P14_71109; ({ const Value t159077[] = {Value((X_71116 + 0.3)), Value((y_71113 + 1.56)), Value(0.12), ({ const Value t159078[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_71107, undefined, t159078, uint32_t(1)); })}; invoke(t159076, NM(231), SITE(106834), t159077, uint32_t(4)); }); });
{ double e_71117 = 0.0;
for (; (e_71117 < 4.0); (e_71117 = (e_71117 + 1.0))) {
(void)({ const Value t159080 = P14_71109; ({ const Value t159081[] = {Value((1.6 + (e_71117 * 0.36))), Value(0.17), Value(0.17), ({ const Value t159082[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71107, undefined, t159082, uint32_t(1)); })}; invoke(t159080, NM(231), SITE(106835), t159081, uint32_t(4)); }); });
} }
(void)({ const Value t159083 = K_71104; ({ const Value t159084[] = {add(get(q2_71105, NM(77), SITE(106836)), Value(3.6)), get(q2_71105, NM(108), SITE(106837)), ({ Obj* t159085 = object(2); copyInto(t159085, ({ const Value t159086 = K_71104; ({ const Value t159087[] = {get(q2_71105, NM(110), SITE(106838))}; invoke(t159086, NM(353), SITE(106839), t159087, uint32_t(1)); }); })); t159085->put(NM(114), Value((-1.0))); Value{t159085}; })}; invoke(t159083, NM(125), SITE(106840), t159084, uint32_t(3)); }); });
return undefined;
}
// hot2 78639
Value w11548(const Call& c) { (void)c;     Value e_71180 = c[0]; 
return Value(((less(get(e_71180, NM(203), SITE(106905)), Value(0.3), 0) && less(get(e_71180, NM(323), SITE(106906)), Value(22.0), 1)) && less(get(get(e_71180, NM(120), SITE(106907)), NM(488), SITE(106908)), Value(0.2), 0)));
}
// species 81070
Value w11716(const Call& c) { (void)c;     Value r_71692 = c[0]; 
return (less(r_71692, Value(0.5), 0) ? listed({TX(106), Value(10.0), Value(20.0)}) : (less(r_71692, Value(0.72), 0) ? listed({TX(8156), Value(2.6), Value(5.0)}) : listed({TX(8153), Value(8.0), Value(14.0)})));
}
// Y 81946
Value w11776(const Call& c) { (void)c;   const Value y_71947 = c.fn->held_()[0];   
return y_71947;
}
// canetrain 85194
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value K_73796 = c[0]; Value i_73797 = c[1]; Value T4_73798 = c[2]; 
Value P14_73799 = ({ const Value t166412[] = {K_73796, T4_73798}; call(G.P04_2540, undefined, t166412, uint32_t(2)); }); const Value t166413 = T4_73798; needObject(t166413); Value mat5_73800 = get(t166413, NM(240), SITE(111038)); Value r_73801 = get(t166413, NM(126), SITE(111039)); double E2_73802 = 260.0; double y_73803 = 1.5;
(void)({ const Value t166414 = P14_73799; ({ const Value t166415[] = {listed({listed({Value((-E2_73802)), Value(0.0)}), listed({Value(((-E2_73802) + 3.0)), Value((y_73803 - 0.3))}), listed({Value((E2_73802 - 3.0)), Value((y_73803 - 0.3))}), listed({Value(E2_73802), Value(0.0)})}), ({ const Value t166416[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_73800, undefined, t166416, uint32_t(1)); }), Value(false)}; invoke(t166414, NM(245), SITE(111040), t166415, uint32_t(3)); }); });
(void)({ const Value t166417 = P14_73799; ({ const Value t166418[] = {listed({listed({listed({Value(((-E2_73802) + 3.0)), Value((y_73803 - 0.1))}), listed({Value((E2_73802 - 3.0)), Value((y_73803 - 0.1))})})}), ({ const Value t166419[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_73800, undefined, t166419, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_73799, NM(235), SITE(111041))))))}; invoke(t166417, NM(246), SITE(111042), t166418, uint32_t(3)); }); });
double u_73804 = (58.0 + (88.0 * std::sin((num(({ Value t166421 = get(K_73796, NM(123), SITE(111043)); add(t166421, Value((num(({ const Value t166420[] = {Value(1.0)}; call(r_73801, undefined, t166420, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_73809 = 0.0;
for (; (e_73809 < 8.0); (e_73809 = (e_73809 + 1.0))) {
{
double a2_73810 = ((u_73804 - 15.0) - (e_73809 * 11.4));
(void)({ const Value t166423 = P14_73799; ({ const Value t166424[] = {Value((a2_73810 - 5.2)), Value((y_73803 + 0.8)), Value(10.4), Value(0.3), ({ const Value t166425[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_73800, undefined, t166425, uint32_t(1)); })}; invoke(t166423, NM(82), SITE(111044), t166424, uint32_t(5)); }); });
(void)({ const Value t166426 = P14_73799; ({ const Value t166427[] = {listed({listed({Value((a2_73810 - 5.1)), Value((y_73803 + 1.1))}), listed({Value((a2_73810 - 5.0)), Value((y_73803 + 3.6))}), listed({Value((a2_73810 - 2.0)), Value((y_73803 + 4.2))}), listed({Value((a2_73810 + 2.0)), Value((y_73803 + 4.0))}), listed({Value((a2_73810 + 5.0)), Value((y_73803 + 3.6))}), listed({Value((a2_73810 + 5.1)), Value((y_73803 + 1.1))})}), ({ const Value t166428[] = {(less(({ const Value t166429[] = {K_73796}; call(G.season2_2544, undefined, t166429, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_73800, undefined, t166428, uint32_t(1)); })}; invoke(t166426, NM(245), SITE(111045), t166427, uint32_t(2)); }); });
(void)({ const Value t166430 = P14_73799; ({ const Value t166431[] = {({ Arr* t166432 = array(3); spread(t166432, ({ const Value t166433[] = {P14_73799, Value((a2_73810 - 5.1)), Value((a2_73810 + 5.1)), Value(7.0), Value((y_73803 + 1.1)), Value((y_73803 + 3.7))}; call(G.rows__2580, undefined, t166433, uint32_t(6)); })); t166432->push(listed({listed({Value((a2_73810 - 5.1)), Value((y_73803 + 3.7))}), listed({Value((a2_73810 + 5.1)), Value((y_73803 + 3.7))})})); t166432->push(listed({listed({Value((a2_73810 - 5.1)), Value((y_73803 + 2.4))}), listed({Value((a2_73810 + 5.1)), Value((y_73803 + 2.4))})})); Value{t166432}; }), ({ const Value t166434[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_73800, undefined, t166434, uint32_t(1)); }), Value(1.1)}; invoke(t166430, NM(246), SITE(111046), t166431, uint32_t(3)); }); });
for (Walk t166435(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t166435.next();) { Value x_73811 = t166435.now();
(void)f12033(add(Value(a2_73810), x_73811), MISSING, P14_73799, y_73803, mat5_73800);
}
}
} }
Value q2_73806 = ({ const Value t166436[] = {({ Value t166437 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t166437, Jmod(num(get(i_73797, NM(106), SITE(111047))), 3.0)); })}; call(mat5_73800, undefined, t166436, uint32_t(1)); });
(void)({ const Value t166438 = P14_73799; ({ const Value t166439[] = {Value((u_73804 - 8.4)), Value((y_73803 + 0.8)), Value(17.0), Value(0.5), ({ const Value t166440[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73800, undefined, t166440, uint32_t(1)); })}; invoke(t166438, NM(82), SITE(111048), t166439, uint32_t(5)); }); });
(void)({ const Value t166441 = P14_73799; ({ const Value t166442[] = {Value((u_73804 - 8.0)), Value((y_73803 + 1.3)), Value(10.6), Value(2.4), q2_73806}; invoke(t166441, NM(82), SITE(111049), t166442, uint32_t(5)); }); });
(void)({ const Value t166443 = P14_73799; ({ const Value t166444[] = {Value((u_73804 + 2.6)), Value((y_73803 + 1.3)), Value(3.0), Value(3.4), q2_73806}; invoke(t166443, NM(82), SITE(111050), t166444, uint32_t(5)); }); });
(void)({ const Value t166445 = P14_73799; ({ const Value t166446[] = {Value((u_73804 + 5.6)), Value((y_73803 + 1.3)), Value(2.8), Value(1.9), q2_73806}; invoke(t166445, NM(82), SITE(111051), t166446, uint32_t(5)); }); });
(void)({ const Value t166447 = P14_73799; ({ const Value t166448[] = {Value((u_73804 + 3.0)), Value((y_73803 + 3.0)), Value(2.2), Value(1.2), ({ const Value t166449[] = {K_73796, Value(0.4)}; call(G.pane3_2237, undefined, t166449, uint32_t(2)); })}; invoke(t166447, NM(82), SITE(111052), t166448, uint32_t(5)); }); });
(void)({ const Value t166450 = P14_73799; ({ const Value t166451[] = {Value((u_73804 - 8.0)), Value((y_73803 + 2.2)), Value(10.6), Value(0.5), ({ const Value t166452[] = {G.CREAM3_2539}; call(mat5_73800, undefined, t166452, uint32_t(1)); }), Value(false)}; invoke(t166450, NM(82), SITE(111053), t166451, uint32_t(6)); }); });
for (Walk t166453(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t166453.next();) { Value x_73812 = t166453.now();
(void)f12033(add(Value(u_73804), x_73812), 0.5, P14_73799, y_73803, mat5_73800);
}
(void)({ const Value t166454[] = {K_73796, P14_73799, listed({listed({Value((u_73804 + 8.6)), Value((y_73803 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t166454, uint32_t(6)); });
{ double e_73813 = 0.0;
for (; (e_73813 < 3.0); (e_73813 = (e_73813 + 1.0))) {
{
Value v_73814 = ({ Value t166456 = get(K_73796, NM(123), SITE(111054)); f58(t166456, 0.6, e_73813, Value(3.0), undefined); });
(void)({ Value t166462 = get(K_73796, NM(128), SITE(111055)); Value t166463 = ({ const Value t166457 = P14_73799; ({ const Value t166458[] = {Value(((u_73804 - 2.0) - (num(v_73814) * 5.0)))}; invoke(t166457, NM(83), SITE(111056), t166458, uint32_t(1)); }); }); Value t166464 = ({ const Value t166459 = P14_73799; ({ const Value t166460[] = {Value(((y_73803 + 4.2) + (num(v_73814) * 2.0)))}; invoke(t166459, NM(241), SITE(111057), t166460, uint32_t(1)); }); }); double t166465 = ({ Value t166461 = add(Value(0.4), v_73814); (num(t166461) * num(get(P14_73799, NM(235), SITE(111058)))); }); Value t166466 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t166467 = (0.2 * (1.0 - num(v_73814))); f66(t166462, t166463, t166464, t166465, t166466, Value(t166467), Value(e_73813)); });
}
} }
return undefined;
}
// ghostwalk 85738
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_74179 = c[0]; Value q2_74180 = c[1]; Value T4_74181 = c[2]; 
double dir_74182 = (less(({ const Value t167661 = T4_74181; ({ const Value t167662[] = {Value(1.0)}; invoke(t167661, NM(126), SITE(111719), t167662, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167664 = listOf(({ const Value t167663[] = {K_74179, T4_74181, Value(0.7), Value(34.0)}; call(G.pace3_2583, undefined, t167663, uint32_t(4)); })); Value u_74183 = element(t167664, 0.0); Value a2_74184 = element(t167664, 1.0);
(void)({ const Value t167665[] = {K_74179, a2_74184, Value(function(w12091, "", 0, {K_74179, q2_74180, Value(dir_74182), u_74183, T4_74181}, 2))}; call(G.faded2_2584, undefined, t167665, uint32_t(3)); });
return undefined;
}
// back2 85992
Value w12113(const Call& c) { Globals& G = *now_; (void)c;     Value K_74295 = c[0]; Value z_74296 = c[1]; 
if (!equal(z_74296, Value(95.0))) {
return undefined;
}
(void)({ const Value t167930[] = {K_74295, Value(88.0), Value(36.0), Value(function(w12114, "", 3, {K_74295}, 2))}; call(G.each3_2602, undefined, t167930, uint32_t(4)); });
return undefined;
}
// feels 87505
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value w_74624 = c[0]; Value s2_74625 = c[1]; Value hour_74626 = c[2]; 
double h4_74627 = Jmod((Jmod(num(hour_74626), 24.0) + 24.0), 24.0); double day17_74628 = (Jpow(Jmax(0.0, std::sin((((h4_74627 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_74627 > 6.2) && (h4_74627 < 17.8)) ? 1.0 : 0.0)); Value cool_74629 = ({ const Value t168479[] = {Value((((h4_74627 > 12.0) ? (h4_74627 - 17.8) : (h4_74627 + 6.2)) / 12.0))}; call(G.clamp4_220, undefined, t168479, uint32_t(1)); }); const Value t168482 = listOf(({ const Value t168480 = w_74624; ({ const Value t168481[] = {s2_74625}; invoke(t168480, NM(400), SITE(112279), t168481, uint32_t(1)); }); })); Value a2_74631 = element(t168482, 0.0); Value b_74632 = element(t168482, 1.0); Value t_74633 = element(t168482, 2.0); Value dome3_74634 = get(({ const Value t168483[] = {w_74624, s2_74625}; call(G.chapter_2661, undefined, t168483, uint32_t(2)); }), NM(844), SITE(112280)); Value L3_74635 = ({ Value t168485; t168485 = ({ const Value t168486 = dome3_74634; if (t168486.none()) goto L168484; get(t168486, NM(3039), SITE(112281)); }); L168484: t168485; }); double air_74636 = ({ Value t168499 = ({ const Value t168487[] = {w_74624, s2_74625}; call(G.depthAt_2671, undefined, t168487, uint32_t(2)); }); Jmax(num(t168499), (truthy(L3_74635) ? ({ Value t168498 = ({ const Value t168488[] = {s2_74625, element(get(element(L3_74635, 0.0), NM(1584), SITE(112282)), 0.0), Value((num(({ const Value t168489 = get(element(L3_74635, 0.0), NM(1584), SITE(112283)); ({ const Value t168490[] = {Value((-1.0))}; invoke(t168489, NM(53), SITE(112284), t168490, uint32_t(1)); }); })) - 30.0))}; call(G.ease_223, undefined, t168488, uint32_t(3)); }); (num(t168498) * (1.0 - num(({ const Value t168491[] = {s2_74625, add(element(get(({ const Value t168492 = L3_74635; ({ const Value t168493[] = {Value((-1.0))}; invoke(t168492, NM(53), SITE(112285), t168493, uint32_t(1)); }); }), NM(1584), SITE(112286)), 0.0), Value(30.0)), ({ const Value t168496 = get(({ const Value t168494 = L3_74635; ({ const Value t168495[] = {Value((-1.0))}; invoke(t168494, NM(53), SITE(112287), t168495, uint32_t(1)); }); }), NM(1584), SITE(112288)); ({ const Value t168497[] = {Value((-1.0))}; invoke(t168496, NM(53), SITE(112289), t168497, uint32_t(1)); }); })}; call(G.ease_223, undefined, t168491, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t168500[] = {({ const Value t168501[] = {f12240(a2_74631, cool_74629, day17_74628), f12240(b_74632, cool_74629, day17_74628), t_74633}; call(G.mix3_221, undefined, t168501, uint32_t(3)); }), Value(21.0), Value(air_74636)}; call(G.mix3_221, undefined, t168500, uint32_t(3)); }))));
}
// crates 87964
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74912 = c[0]; Value w_74913 = c[1]; Value h4_74914 = c[2]; Value sd_74915 = c[3]; 
double W8_74916 = 6.1; double H6_74917 = 2.6;
{ double x_74918 = ((-num(w_74913)) / 2.0); double i_74919 = 0.0;
for (; ({ double t169008 = x_74918; (t169008 < ((num(w_74913) / 2.0) - W8_74916)); }); (void)(x_74918 = (x_74918 + (W8_74916 + 0.3))), (i_74919 = (i_74919 + 1.0))) {
{
double n3_74920 = (1.0 + std::floor(((num(({ const Value t169009[] = {sd_74915, Value(i_74919)}; call(G.hash_224, undefined, t169009, uint32_t(2)); })) * num(h4_74914)) / H6_74917)));
{ double j_74921 = 0.0;
for (; (j_74921 < n3_74920); (j_74921 = (j_74921 + 1.0))) {
{
Value q2_74922 = ({ Value t169012 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t169012, double(i32((num(({ const Value t169011[] = {sd_74915, Value(i_74919), Value(j_74921)}; call(G.hash_224, undefined, t169011, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t169013 = B12_74912; ({ const Value t169014[] = {Value(x_74918), Value((j_74921 * H6_74917)), Value(W8_74916), Value((H6_74917 - 0.1)), q2_74922}; invoke(t169013, NM(82), SITE(112545), t169014, uint32_t(5)); }); });
{ double e_74923 = 1.0;
for (; (e_74923 < 5.0); (e_74923 = (e_74923 + 1.0))) {
(void)({ const Value t169016 = B12_74912; ({ const Value t169017[] = {listed({listed({Value(({ double t169018 = x_74918; (t169018 + ((e_74923 * W8_74916) / 5.0)); })), Value(((j_74921 * H6_74917) + 0.3))}), listed({Value(({ double t169019 = x_74918; (t169019 + ((e_74923 * W8_74916) / 5.0)); })), Value((((j_74921 * H6_74917) + H6_74917) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t169016, NM(48), SITE(112546), t169017, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// choose 88913
Value w12416(const Call& c) { (void)c;     Value l_75456 = c[0]; Value r_75457 = c[1]; 
double q2_75458 = (num(r_75457) * num(({ const Value t170227 = l_75456; ({ const Value t170228[] = {Value(function(w12417, "", 2, {}, 2)), Value(0.0)}; invoke(t170227, NM(498), SITE(113211), t170228, uint32_t(2)); }); })));
for (Walk t170229(l_75456); t170229.next();) { Value e_75461 = t170229.now();
if (((q2_75458 = ({ double t170230 = q2_75458; (t170230 - num(element(e_75461, 1.0))); })) < 0.0)) {
return element(e_75461, 0.0);
}
}
return element(element(l_75456, 0.0), 0.0);
}
// hold4 91968
double f12542(double a2_75961, double b_75962, double f3_75963, Value time_75950, Value i_75946) { Globals& G = *now_; 
double u_75964 = Jmod(num(add(time_75950, Value(Jmod(num(get(i_75946, NM(106), SITE(113970))), 60.0)))), f3_75963);
return ({ Value t171509 = ({ const Value t171507[] = {Value(u_75964), Value(0.0), Value(a2_75961)}; call(G.ease_223, undefined, t171507, uint32_t(3)); }); (num(t171509) * (1.0 - num(({ const Value t171508[] = {Value(u_75964), Value(b_75962), Value((b_75962 + a2_75961))}; call(G.ease_223, undefined, t171508, uint32_t(3)); })))); });
}
// oldrover 93409
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K_76574 = c[0]; Value q2_76575 = c[1]; 
(void)({ const Value t173142 = K_76574; ({ const Value t173143[] = {made(SHAPE(476), {TX(2202), get(q2_76575, NM(110), SITE(114923)), get(q2_76575, NM(77), SITE(114924)), Value((less(({ const Value t173144 = q2_76575; ({ const Value t173145[] = {Value(1.0)}; invoke(t173144, NM(126), SITE(114925), t173145, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8529), Value(0.0), Value(1.0), Value(true)}), get(q2_76575, NM(108), SITE(114926)), Value(function(w12643, "", 1, {q2_76575, K_76574}, 2))}; invoke(t173142, NM(1475), SITE(114927), t173143, uint32_t(3)); }); });
if (less(({ const Value t173146 = q2_76575; ({ const Value t173147[] = {Value(2.0)}; invoke(t173146, NM(126), SITE(114928), t173147, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t173148[] = {K_76574, add(get(q2_76575, NM(77), SITE(114929)), Value(3.4)), get(q2_76575, NM(108), SITE(114930)), made(SHAPE(1288), {Value((-1.0)), TX(625)})}; call(G.who_2907, undefined, t173148, uint32_t(4)); });
}
return undefined;
}
// function 93624
Value w12660(const Call& c) { (void)c;   const Value g_76669 = c.fn->held_()[0];  Value q2_76670 = c[0]; 
return ({ const Value t173418[] = {q2_76670}; call(g_76669, undefined, t173418, uint32_t(1)); });
}
// office 95368
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value l_77347 = restArgs(c, 0); 
return ({ Arr* t174540 = array(3); t174540->push(TX(8560)); t174540->push(G.office__6486); spread(t174540, l_77347); const Value t174540r = call(G.whole_3020, undefined, t174540->a, uint32_t(t174540->n)); keep(t174540); t174540r; });
}
// function 95475
Value w12796(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77354 = c.fn->held_()[0]; const Value P14_77355 = c.fn->held_()[1]; const Value G16_77358 = c.fn->held_()[2]; const double w_77364 = num(c.fn->held_()[3]); const double n3_77361 = num(c.fn->held_()[4]); const Value X_77359 = c.fn->held_()[5];   
return ({ const Value t174551[] = {K_77354, P14_77355, Value(0.0), Value((num(G16_77358) * w_77364)), Value((n3_77361 + 1.0)), X_77359, f12795(1.0, n3_77361)}; call(G.pencil_3040, undefined, t174551, uint32_t(7)); });
}
// pole 96344
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value K_77556 = c[0]; Value P14_77557 = c[1]; Value a2_77558 = c[2]; Value h4_77559 = c[3]; Value w_77560 = c[4]; Value hh_77561 = c[5]; Value t_77562 = c[6]; Value q2_77563 = c[7]; Value t174834 = c[8]; if (t174834.undef()) t174834 = Value(object()); Value o_77564 = t174834; 
Value f3_77565 = ({ const Value t174835[] = {K_77556}; call(G.near6_2235, undefined, t174835, uint32_t(1)); });
(void)({ const Value t174836 = P14_77557; ({ const Value t174837[] = {listed({listed({listed({a2_77558, Value(0.0)}), listed({a2_77558, h4_77559})})}), ({ const Value t174838[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_77565, undefined, t174838, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_77557, NM(235), SITE(115758))))))}; invoke(t174836, NM(246), SITE(115759), t174837, uint32_t(3)); }); });
(void)({ const Value t174839[] = {K_77556, P14_77557, Value((num(a2_77558) - (num(w_77560) / 2.0))), h4_77559, w_77560, hh_77561, t_77562, q2_77563, o_77564}; call(G.plate3_2968, undefined, t174839, uint32_t(9)); });
return undefined;
}
// function 97634
Value w12899(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_78061 = c.fn->held_()[0]; const double R3_78062 = num(c.fn->held_()[1]);  Value __78063 = c[0]; Value e_78064 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_78061, Value(((num(e_78064) * G.TAU53_2941) / 10.0))))) * R3_78062) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_78061, Value(((num(e_78064) * G.TAU53_2941) / 10.0))))) * R3_78062) * 1.08)))})});
}
// rgbOf 98127
Value f12939(Value q2_78351) { 
return ({ const Value t177121 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t177122[] = {Value(function(w12940, "", 1, {q2_78351}, 2))}; invoke(t177121, NM(16), SITE(116952), t177122, uint32_t(1)); }); });
}
// neon 98204
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value t_78424 = c[0]; 
return Value(Jmin(1.0, ({ double t177248 = (0.1 + (0.5 * num(({ const Value t177246[] = {t_78424, Value(13.0), Value(3.0)}; call(G.bump_3125, undefined, t177246, uint32_t(3)); })))); (t177248 + (0.95 * num(({ const Value t177247[] = {t_78424, Value(20.5), Value(2.6)}; call(G.bump_3125, undefined, t177247, uint32_t(3)); })))); })));
}
// cyclepark 98619
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value K_78715 = c[0]; Value q2_78716 = c[1]; Value T4_78717 = c[2]; 
Value P14_78718 = ({ const Value t178165[] = {K_78715, T4_78717}; call(G.at7_3108, undefined, t178165, uint32_t(2)); }); Value f3_78719 = ({ const Value t178166[] = {K_78715}; call(G.near6_2235, undefined, t178166, uint32_t(1)); }); double n3_78720 = 7.0; const Value t178167 = K_78715; needObject(t178167); Value c2_78721 = get(t178167, NM(128), SITE(117542));
(void)({ const Value t178168 = T4_78717; ({ const Value t178169[] = {get(T4_78717, NM(7), SITE(117543)), get(T4_78717, NM(8), SITE(117544)), Value(2.6)}; invoke(t178168, NM(315), SITE(117545), t178169, uint32_t(3)); }); });
{ double e_78722 = 0.0;
for (; (e_78722 < n3_78720); (e_78722 = (e_78722 + 1.0))) {
{
double a2_78723 = ((e_78722 - (n3_78720 / 2.0)) * 0.8); Value col_78724 = ({ const Value t178171[] = {({ Value t178174 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t178174, ({ const Value t178172[] = {({ Value t178173 = get(q2_78716, NM(110), SITE(117546)); add(t178173, Value(e_78722)); }), Value(5.0)}; call(G.mod2_3016, undefined, t178172, uint32_t(2)); })); })}; call(f3_78719, undefined, t178171, uint32_t(1)); });
(void)({ const Value t178175 = c2_78721; invoke(t178175, NM(159), SITE(117547), nullptr, uint32_t(0)); });
for (Walk t178176(listed({Value((-0.28)), Value(0.28)})); t178176.next();) { Value w_78725 = t178176.now();
{
(void)({ const Value t178177 = c2_78721; ({ const Value t178178[] = {({ Value t178181 = ({ const Value t178179 = P14_78718; ({ const Value t178180[] = {add(Value(a2_78723), w_78725)}; invoke(t178179, NM(83), SITE(117548), t178180, uint32_t(1)); }); }); add(t178181, Value((0.2 * num(get(P14_78718, NM(235), SITE(117549)))))); }), ({ const Value t178182 = P14_78718; ({ const Value t178183[] = {Value(0.33)}; invoke(t178182, NM(241), SITE(117550), t178183, uint32_t(1)); }); })}; invoke(t178177, NM(166), SITE(117551), t178178, uint32_t(2)); }); });
(void)({ const Value t178184 = c2_78721; ({ const Value t178185[] = {({ const Value t178186 = P14_78718; ({ const Value t178187[] = {add(Value(a2_78723), w_78725)}; invoke(t178186, NM(83), SITE(117552), t178187, uint32_t(1)); }); }), ({ const Value t178188 = P14_78718; ({ const Value t178189[] = {Value(0.33)}; invoke(t178188, NM(241), SITE(117553), t178189, uint32_t(1)); }); }), Value((0.2 * num(get(P14_78718, NM(235), SITE(117554))))), Value((0.33 * num(get(P14_78718, NM(235), SITE(117555))))), Value(0.0), Value(0.0), Value(G.TAU53_2941)}; invoke(t178184, NM(160), SITE(117556), t178185, uint32_t(7)); }); });
}
}
(void)({ const Value t178191 = ({ const Value t178190[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_78719, undefined, t178190, uint32_t(1)); }); set(c2_78721, NM(158), t178191, SITE(117557)); t178191; });
(void)({ const double t178192 = 1.0; set(c2_78721, NM(162), Value(t178192), SITE(117558)); t178192; });
(void)({ const Value t178193 = c2_78721; invoke(t178193, NM(163), SITE(117559), nullptr, uint32_t(0)); });
(void)({ const Value t178194 = P14_78718; ({ const Value t178195[] = {listed({listed({listed({Value((a2_78723 - 0.28)), Value(0.33)}), listed({Value((a2_78723 - 0.1)), Value(0.74)}), listed({Value((a2_78723 + 0.22)), Value(0.74)}), listed({Value((a2_78723 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_78723 + 0.2)), Value(0.74)}), listed({Value((a2_78723 + 0.18)), Value(1.02)}), listed({Value((a2_78723 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_78723 - 0.12)), Value(0.74)}), listed({Value((a2_78723 - 0.14)), Value(0.92)}), listed({Value((a2_78723 - 0.24)), Value(0.92)})})}), col_78724, Value(1.3)}; invoke(t178194, NM(246), SITE(117560), t178195, uint32_t(3)); }); });
(void)({ const Value t178196 = P14_78718; ({ const Value t178197[] = {Value((a2_78723 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t178198[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_78719, undefined, t178198, uint32_t(1)); }), Value(false)}; invoke(t178196, NM(82), SITE(117561), t178197, uint32_t(6)); }); });
}
} }
return undefined;
}
// foxshrine 99049
Value w13048(const Call& c) { Globals& G = *now_; (void)c;     Value K_79032 = c[0]; Value q2_79033 = c[1]; Value T4_79034 = c[2]; 
Value P14_79035 = ({ const Value t179136[] = {K_79032, T4_79034}; call(G.at7_3108, undefined, t179136, uint32_t(2)); });
(void)({ const Value t179137 = T4_79034; ({ const Value t179138[] = {get(T4_79034, NM(7), SITE(118104)), get(T4_79034, NM(8), SITE(118105)), Value(1.6)}; invoke(t179137, NM(315), SITE(118106), t179138, uint32_t(3)); }); });
{ double e_79037 = 3.0;
for (; (e_79037 >= 0.0); (e_79037 = (e_79037 - 1.0))) {
(void)({ const Value t179140[] = {K_79032, P14_79035, Value(((-0.9) + (e_79037 * 0.62))), Value((2.5 - (e_79037 * 0.14))), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t179140, uint32_t(6)); });
} }
(void)({ const Value t179141[] = {K_79032, P14_79035, Value(2.6), Value(1.0)}; call(G.foxes_3095, undefined, t179141, uint32_t(4)); });
Value f3_79036 = ({ const Value t179142[] = {K_79032}; call(G.near6_2235, undefined, t179142, uint32_t(1)); });
(void)({ const Value t179143 = P14_79035; ({ const Value t179144[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t179145[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_79036, undefined, t179145, uint32_t(1)); })}; invoke(t179143, NM(82), SITE(118107), t179144, uint32_t(5)); }); });
(void)({ const Value t179146 = P14_79035; ({ const Value t179147[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t179148[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_79036, undefined, t179148, uint32_t(1)); })}; invoke(t179146, NM(82), SITE(118108), t179147, uint32_t(5)); }); });
(void)({ const Value t179149 = P14_79035; ({ const Value t179150[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t179151[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_79036, undefined, t179151, uint32_t(1)); })}; invoke(t179149, NM(245), SITE(118109), t179150, uint32_t(2)); }); });
return undefined;
}
// valley3 99664
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value X_79345 = c[0]; Value z_79346 = c[1]; Value base10_79347 = c[2]; Value k_79348 = c[3]; Value sd_79349 = c[4]; 
Value n3_79350 = ({ const Value t179772[] = {sd_79349, k_79348, X_79345, Value(((num(z_79346) * 0.42) + 200.0)), Value(((num(z_79346) * 0.15) + 60.0)), Value(((num(z_79346) * 0.05) + 20.0))}; call(G.N34_3156, undefined, t179772, uint32_t(6)); }); double edge5_79351 = (210.0 + (90.0 * num(({ const Value t179773[] = {sd_79349, Value(611.0), Value((num(X_79345) / 1100.0))}; call(G.noise_225, undefined, t179773, uint32_t(3)); })))); double off3_79352 = Jmax(0.0, (num(z_79346) - edge5_79351)); Value r_79353 = ({ const Value t179774[] = {sd_79349, add(k_79348, Value(100.0)), X_79345, Value(((num(z_79346) * 0.24) + 260.0))}; call(G.ribs2_3158, undefined, t179774, uint32_t(4)); });
return Value(({ double t179779 = ({ double t179778 = ({ double t179777 = ({ double t179776 = ({ double t179775 = (num(base10_79347) - 0.5); (t179775 + ((Jmin(num(z_79346), 260.0) * 0.006) * num(n3_79350))); }); (t179776 + ((Jmin(off3_79352, 900.0) * 0.5) * (0.3 + (1.0 * num(r_79353))))); }); (t179777 + (less(z_79346, Value(1500.0), 1) ? (200.0 * num(r_79353)) : 0.0)); }); (t179778 + (less(z_79346, Value(5000.0), 1) ? (460.0 * num(r_79353)) : 0.0)); }); (t179779 + (less(z_79346, Value(12000.0), 1) ? (700.0 * num(r_79353)) : 0.0)); }));
}
// grow 100367
Value w13142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_79403 = c[0]; 
while (less(get(self, NM(115), SITE(118458)), n3_79403, 2)) {
{
if (({ Value t179854 = ({ Value t179853 = get(self, NM(112), SITE(118459)); add(t179853, get(self, NM(115), SITE(118460))); }); less(t179854, lengthOf(get(self, NM(83), SITE(118461)), SITE(118462)), 3); })) {
(void)({ const Value t179855 = self; ({ const Value t179856[] = {Value(0.0), Value((G.BLOCK2_3186 * 4.0))}; invoke(t179855, NM(419), SITE(118463), t179856, uint32_t(2)); }); });
}
Value i_79404 = ({ Value t179857 = get(self, NM(112), SITE(118464)); add(t179857, get(self, NM(115), SITE(118465))); }); Value s2_79405 = ({ Value t179859 = get(self, NM(98), SITE(118466)); add(t179859, Value(({ Value t179858 = get(self, NM(115), SITE(118467)); (num(t179858) * G.STEP9_3185); }))); }); Value a0_79406 = ({ Value t179860 = get(self, NM(1385), SITE(118468)); element(t179860, (num(i_79404) - 1.0)); }); Value want_79407 = ({ const Value t179861 = self; ({ const Value t179862[] = {s2_79405}; invoke(t179861, NM(3081), SITE(118469), t179862, uint32_t(1)); }); }); Value was_79408 = ({ const Value t179863 = self; ({ const Value t179864[] = {Value((num(s2_79405) - G.STEP9_3185))}; invoke(t179863, NM(3081), SITE(118470), t179864, uint32_t(1)); }); }); Value k_79409 = ({ const Value t179865[] = {({ double t179868 = ({ double t179866 = (num(want_79407) - num(was_79408)); (t179866 / G.STEP9_3185); }); add(Value(t179868), ({ const Value t179867[] = {Value(((num(want_79407) - num(a0_79406)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_220, undefined, t179867, uint32_t(3)); })); }), Value((-G.BEND2_3187)), Value(G.BEND2_3187)}; call(G.clamp4_220, undefined, t179865, uint32_t(3)); }); Value k1_79410 = ({ Value t179872 = ({ Value t179869 = get(self, NM(988), SITE(118471)); element(t179869, (num(i_79404) - 1.0)); }); add(t179872, ({ const Value t179870[] = {Value((num(k_79409) - num(({ Value t179871 = get(self, NM(988), SITE(118472)); element(t179871, (num(i_79404) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3185)), Value((0.000022 * G.STEP9_3185))}; call(G.clamp4_220, undefined, t179870, uint32_t(3)); })); }); Value a2_79411 = add(a0_79406, Value((num(k1_79410) * G.STEP9_3185)));
(void)({ const Value t179873 = k1_79410; put(get(self, NM(988), SITE(118473)), i_79404, t179873); t179873; });
(void)({ const Value t179874 = a2_79411; put(get(self, NM(1385), SITE(118474)), i_79404, t179874); t179874; });
(void)({ Value t179879 = get(self, NM(83), SITE(118476)); ({ const Value t179878 = ({ Value t179877 = ({ Value t179875 = get(self, NM(83), SITE(118475)); element(t179875, (num(i_79404) - 1.0)); }); add(t179877, Value(({ double t179876 = std::sin((num(add(a2_79411, a0_79406)) / 2.0)); (t179876 * G.STEP9_3185); }))); }); put(t179879, i_79404, t179878); t179878; }); });
(void)({ Value t179884 = get(self, NM(623), SITE(118478)); ({ const double t179883 = ({ Value t179882 = ({ Value t179880 = get(self, NM(623), SITE(118477)); element(t179880, (num(i_79404) - 1.0)); }); (num(t179882) - ({ double t179881 = std::cos((num(add(a2_79411, a0_79406)) / 2.0)); (t179881 * G.STEP9_3185); })); }); put(t179884, i_79404, Value(t179883)); t179883; }); });
({ const Value t179885 = self; const Value t179887 = get(t179885, NM(115), SITE(118479)); const double t179888 = (num(t179887) + 1.0); set(t179885, NM(115), Value(t179888), SITE(118480)); t179888; });
}
}
return undefined;
}
// roofed 101307
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value w_79717 = c[0]; Value s2_79718 = c[1]; 
return ({ const Value t180411 = ({ const Value t180410[] = {w_79717, s2_79718}; call(G.near8_3227, undefined, t180410, uint32_t(2)); }); ({ const Value t180412[] = {Value(function(w13214, "", 1, {s2_79718}, 2))}; invoke(t180411, NM(355), SITE(118914), t180412, uint32_t(1)); }); });
}
// W8 101467
Value f13234(Value q2_79819, Value o_79797) { 
return listed({Value(Jmod(num(get(q2_79819, NM(77), SITE(119088))), 4000.0)), o_79797});
}
// P14 103051
Value f13322(Value u_80367, Value v_80368, Value across2_80358, Value X_80353, Value y_80354, Value d_80355, Value S37_80361) { 
return (truthy(across2_80358) ? listed({X_80353, add(y_80354, v_80368), add(d_80355, Value((num(S37_80361) * num(u_80367))))}) : listed({Value((num(X_80353) - (num(S37_80361) * num(u_80367)))), add(y_80354, v_80368), d_80355}));
}
// hut 103149
Value w13336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80472 = c[0]; Value d_80473 = c[1]; Value w_80474 = c[2]; Value h4_80475 = c[3]; Value c2_80476 = c[4]; Value trim_80477 = c[5]; Value t181529 = c[6]; if (t181529.undef()) t181529 = Value(object()); const Value t181530 = t181529; needObject(t181530); Value t181531 = get(t181530, NM(127), SITE(119585)); if (t181531.undef()) t181531 = Value(5.0); Value deep4_80478 = t181531; Value t181532 = get(t181530, NM(861), SITE(119586)); if (t181532.undef()) t181532 = Value(0.24); Value door4_80479 = t181532; Value t181533 = get(t181530, NM(1559), SITE(119587)); if (t181533.undef()) t181533 = Value(0.0); Value porch_80480 = t181533; Value t181534 = get(t181530, NM(48), SITE(119588)); if (t181534.undef()) t181534 = Value(0.0); Value line8_80481 = t181534; Value t181535 = get(t181530, NM(518), SITE(119589)); if (t181535.undef()) t181535 = Value(0.0); Value tank3_80482 = t181535; 
(void)({ const Value t181536 = self; ({ const Value t181537[] = {add(X_80472, Value((num(w_80474) / 2.0))), d_80473}; invoke(t181536, NM(53), SITE(119590), t181537, uint32_t(2)); }); });
Value D9_80483 = add(d_80473, deep4_80478);
(void)({ const Value t181538 = self; ({ const Value t181539[] = {X_80472, add(X_80472, w_80474), d_80473, D9_80483, Value(0.0), h4_80475, c2_80476}; invoke(t181538, NM(82), SITE(119591), t181539, uint32_t(7)); }); });
(void)({ const Value t181540 = self; ({ const Value t181541[] = {X_80472, add(X_80472, w_80474), Value(0.0), Value(0.72), Value((num(d_80473) - 0.02)), ({ const Value t181542[] = {trim_80477, Value(0.82)}; call(G.dim6_3304, undefined, t181542, uint32_t(2)); })}; invoke(t181540, NM(341), SITE(119592), t181541, uint32_t(6)); }); });
(void)({ const Value t181543 = self; ({ const Value t181544[] = {Value((num(X_80472) - 0.02)), d_80473, D9_80483, Value(0.0), Value(0.72), ({ const Value t181545[] = {trim_80477, Value(0.68)}; call(G.dim6_3304, undefined, t181545, uint32_t(2)); })}; invoke(t181543, NM(84), SITE(119593), t181544, uint32_t(6)); }); });
Value q2_80484 = add(X_80472, Value((num(w_80474) * num(door4_80479))));
(void)({ const Value t181546 = self; ({ const Value t181547[] = {Value((num(q2_80484) - 0.5)), add(q2_80484, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_80473) - 0.04)), ({ const Value t181548[] = {trim_80477, Value(1.1)}; call(G.dim6_3304, undefined, t181548, uint32_t(2)); })}; invoke(t181546, NM(341), SITE(119594), t181547, uint32_t(6)); }); });
(void)({ const Value t181549 = self; ({ const Value t181550[] = {Value((num(q2_80484) - 0.42)), add(q2_80484, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_80473) - 0.05)), ({ const Value t181551[] = {get(G.C2_3305, NM(621), SITE(119595)), Value(0.7)}; call(G.dim6_3304, undefined, t181551, uint32_t(2)); })}; invoke(t181549, NM(341), SITE(119596), t181550, uint32_t(6)); }); });
for (Walk t181552((less(w_80474, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t181552.next();) { Value u_80486 = t181552.now();
{
Value x_80487 = add(X_80472, Value((num(w_80474) * num(u_80486))));
(void)({ const Value t181553 = self; ({ const Value t181554[] = {Value((num(x_80487) - 0.52)), add(x_80487, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_80473) - 0.04)), ({ const Value t181555[] = {trim_80477, Value(1.1)}; call(G.dim6_3304, undefined, t181555, uint32_t(2)); })}; invoke(t181553, NM(341), SITE(119597), t181554, uint32_t(6)); }); });
(void)({ const Value t181556 = self; ({ const Value t181557[] = {Value((num(x_80487) - 0.42)), add(x_80487, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_80473) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t181556, NM(341), SITE(119598), t181557, uint32_t(6)); }); });
{ double i_80488 = 1.0;
for (; (i_80488 < 4.0); (i_80488 = (i_80488 + 1.0))) {
(void)({ const Value t181559 = self; ({ const Value t181560[] = {Value((({ double t181561 = (num(x_80487) - 0.42); (t181561 + (i_80488 * 0.21)); }) - 0.012)), Value((({ double t181562 = (num(x_80487) - 0.42); (t181562 + (i_80488 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_80473) - 0.06)), get(G.C2_3305, NM(1698), SITE(119599))}; invoke(t181559, NM(341), SITE(119600), t181560, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181563 = self; ({ const Value t181564[] = {Value((num(X_80472) - 0.03)), add(d_80473, Value((num(deep4_80478) * 0.4))), add(add(d_80473, Value((num(deep4_80478) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t181563, NM(84), SITE(119601), t181564, uint32_t(6)); }); });
double R3_80485 = 0.46;
(void)({ const Value t181565 = self; ({ const Value t181566[] = {X_80472, add(X_80472, w_80474), h4_80475, add(h4_80475, Value(R3_80485)), d_80473, ({ const Value t181567[] = {c2_80476, Value(0.98)}; call(G.dim6_3304, undefined, t181567, uint32_t(2)); })}; invoke(t181565, NM(341), SITE(119602), t181566, uint32_t(6)); }); });
(void)({ const Value t181568 = self; ({ const Value t181569[] = {X_80472, add(X_80472, w_80474), h4_80475, add(h4_80475, Value(R3_80485)), D9_80483, ({ const Value t181570[] = {c2_80476, Value(0.7)}; call(G.dim6_3304, undefined, t181570, uint32_t(2)); })}; invoke(t181568, NM(341), SITE(119603), t181569, uint32_t(6)); }); });
(void)({ const Value t181571 = self; ({ const Value t181572[] = {X_80472, d_80473, D9_80483, h4_80475, add(h4_80475, Value(R3_80485)), ({ const Value t181573[] = {c2_80476, Value(0.76)}; call(G.dim6_3304, undefined, t181573, uint32_t(2)); })}; invoke(t181571, NM(84), SITE(119604), t181572, uint32_t(6)); }); });
(void)({ const Value t181574 = self; ({ const Value t181575[] = {add(X_80472, w_80474), d_80473, D9_80483, h4_80475, add(h4_80475, Value(R3_80485)), ({ const Value t181576[] = {c2_80476, Value(0.82)}; call(G.dim6_3304, undefined, t181576, uint32_t(2)); })}; invoke(t181574, NM(84), SITE(119605), t181575, uint32_t(6)); }); });
(void)({ const Value t181577 = self; ({ const Value t181578[] = {Value((num(X_80472) - 0.04)), add(add(X_80472, w_80474), Value(0.04)), Value((num(h4_80475) - 0.1)), add(h4_80475, Value(0.02)), Value((num(d_80473) - 0.05)), ({ const Value t181579[] = {trim_80477, Value(0.95)}; call(G.dim6_3304, undefined, t181579, uint32_t(2)); })}; invoke(t181577, NM(341), SITE(119606), t181578, uint32_t(6)); }); });
{
Value x_80489 = add(X_80472, Value((num(w_80474) * 0.38))); double y_80490 = ((2.42 < (num(h4_80475) - 0.3)) ? 2.42 : 1.6);
{ double i_80491 = 0.0;
for (; (i_80491 < 5.0); (i_80491 = (i_80491 + 1.0))) {
{
double a2_80492 = (i_80491 * 1.2566);
(void)({ const Value t181581 = self; ({ const Value t181582[] = {add(x_80489, Value((std::cos(a2_80492) * 0.17))), Value((y_80490 + (std::sin(a2_80492) * 0.17))), Value(0.1), Value((num(d_80473) - 0.03)), ({ const Value t181583[] = {trim_80477, Value(1.15)}; call(G.dim6_3304, undefined, t181583, uint32_t(2)); })}; invoke(t181581, NM(231), SITE(119607), t181582, uint32_t(5)); }); });
}
} }
(void)({ const Value t181584 = self; ({ const Value t181585[] = {x_80489, Value(y_80490), Value(0.09), Value((num(d_80473) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t181584, NM(231), SITE(119608), t181585, uint32_t(5)); }); });
}
if (truthy(porch_80480)) {
{
for (Walk t181586(listed({Value(0.05), Value(0.5), Value(0.95)})); t181586.next();) { Value e_80493 = t181586.now();
(void)({ const Value t181587 = self; ({ const Value t181588[] = {add(X_80472, Value((num(w_80474) * num(e_80493)))), Value((num(d_80473) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t181589[] = {get(G.C2_3305, NM(621), SITE(119609)), Value(0.9)}; call(G.dim6_3304, undefined, t181589, uint32_t(2)); })}; invoke(t181587, NM(460), SITE(119610), t181588, uint32_t(6)); }); });
}
(void)({ const Value t181590 = self; ({ const Value t181591[] = {Value((num(X_80472) - 0.2)), add(add(X_80472, w_80474), Value(0.2)), Value((num(d_80473) - 2.2)), d_80473, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t181590, NM(418), SITE(119611), t181591, uint32_t(7)); }); });
{ double i_80494 = 0.0;
for (; ({ double t181593 = i_80494; (t181593 < (num(w_80474) / 0.5)); }); (i_80494 = (i_80494 + 1.0))) {
(void)({ const Value t181594 = self; ({ const Value t181595[] = {Value(({ double t181596 = (num(X_80472) - 0.15); (t181596 + (i_80494 * 0.5)); })), ({ Value t181597 = add(X_80472, Value(0.1)); add(t181597, Value((i_80494 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_80473) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t181594, NM(341), SITE(119612), t181595, uint32_t(6)); }); });
} }
(void)({ const Value t181598 = self; ({ const Value t181599[] = {add(X_80472, Value(0.2)), Value((num(add(X_80472, w_80474)) - 0.2)), Value((num(d_80473) - 1.6)), d_80473, Value(0.0), Value(0.3), ({ const Value t181600[] = {c2_80476, Value(0.8)}; call(G.dim6_3304, undefined, t181600, uint32_t(2)); })}; invoke(t181598, NM(82), SITE(119613), t181599, uint32_t(7)); }); });
}
}
if (truthy(tank3_80482)) {
{
(void)({ const Value t181601 = self; ({ const Value t181602[] = {Value((num(add(X_80472, w_80474)) - 1.5)), Value((num(add(X_80472, w_80474)) - 0.5)), add(d_80473, Value(2.0)), add(d_80473, Value(3.0)), h4_80475, add(h4_80475, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t181601, NM(82), SITE(119614), t181602, uint32_t(7)); }); });
}
}
if (truthy(line8_80481)) {
(void)({ const Value t181603 = self; ({ const Value t181604[] = {add(X_80472, Value(0.3)), Value((num(add(X_80472, w_80474)) - 1.9)), add(d_80473, Value(1.6)), add(h4_80475, Value(1.5)), h4_80475}; invoke(t181603, NM(3102), SITE(119615), t181604, uint32_t(5)); }); });
}
return undefined;
}
// function 104243
Value w13428(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0];  Value a2_81096 = c[0]; 
return ({ const Value t183342 = K_81041; ({ const Value t183343[] = {a2_81096, Value(5.0), Value(3.0), Value(2.0)}; invoke(t183342, NM(3121), SITE(120435), t183343, uint32_t(4)); }); });
}
// list 105116
Value w13456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81225 = c[0]; Value K_81226 = c[1]; Value st4_81227 = c[2]; Value s2_81228 = c[3]; 
Value out10_81229 = Value(array()); const Value t183728 = A3_81225; needObject(t183728); Value T4_81230 = get(t183728, NM(1432), SITE(120655)); Value w_81231 = get(t183728, NM(4), SITE(120656)); Value l_81232 = Value(array());
for (Walk t183729(({ const Value t183730 = get(get(A3_81225, NM(1667), SITE(120657)), NM(197), SITE(120658)); invoke(t183730, NM(1296), SITE(120659), nullptr, uint32_t(0)); })); t183729.next();) { Value q2_81233 = t183729.now();
for (Walk t183731(get(q2_81233, NM(440), SITE(120660))); t183731.next();) { Value i_81234 = t183731.now();
if (truthy(({ const Value t183739 = ({ const Value t183737 = ({ const Value t183735 = ({ Value t183733; t183733 = ({ const Value t183734 = i_81234; if (t183734.none()) goto L183732; get(t183734, NM(790), SITE(120661)); }); L183732: t183733; }); !truthy(t183735) ? t183735 : Value(!truthy(get(get(i_81234, NM(790), SITE(120662)), NM(505), SITE(120663)))); }); !truthy(t183737) ? t183737 : Value(({ Value t183736 = get(i_81234, NM(83), SITE(120664)); less(t183736, Value((num(s2_81228) - 100.0)), 1); })); }); !truthy(t183739) ? t183739 : Value(({ Value t183738 = get(i_81234, NM(83), SITE(120665)); less(t183738, add(s2_81228, Value(G.FAR8_3345)), 0); })); }))) {
(void)({ const Value t183740 = l_81232; ({ const Value t183741[] = {i_81234}; invoke(t183740, NM(2), SITE(120666), t183741, uint32_t(1)); }); });
}
}
}
(void)({ const Value t183742 = l_81232; ({ const Value t183743[] = {Value(function(w13457, "", 2, {s2_81228}, 2))}; invoke(t183742, NM(67), SITE(120667), t183743, uint32_t(1)); }); });
for (Walk t183744(l_81232); t183744.next();) { const Value t183745 = t183744.now(); needObject(t183745); Value X_81237 = get(t183745, NM(83), SITE(120668)); Value v_81238 = get(t183745, NM(790), SITE(120669));
{
if (({ Value t183746 = lengthOf(out10_81229, SITE(120670)); less(t183746, Value(G.MOST11_3346), 1); })) {
break;
}
Value q2_81239 = made(SHAPE(1964), {get(v_81238, NM(77), SITE(120671)), get(v_81238, NM(108), SITE(120672)), get(v_81238, NM(110), SITE(120673)), get(v_81238, NM(64), SITE(120674)), get(v_81238, NM(1384), SITE(120675)), Value(function(w13458, "r", 1, {w_81231, v_81238}, 2))}); double turn5_81240 = (truthy(({ const bool t183747 = less(get(v_81238, NM(84), SITE(120676)), Value(0.0), 0); t183747 ? Value(t183747) : get(v_81238, NM(1384), SITE(120677)); })) ? 1.0 : (-1.0));
double n3_81241 = 0.0;
for (Walk t183748(({ const Value t183750 = K_81226; ({ const Value t183751[] = {q2_81239}; invoke(t183750, NM(1476), SITE(120678), t183751, uint32_t(1)); }); })); t183748.next();) { const Value t183749 = listOf(t183748.now()); Value kind3_81243 = element(t183749, 0.0); Value x_81244 = element(t183749, 1.0); Value z_81245 = element(t183749, 2.0); Value o_81246 = element(t183749, 3.0); Value a2_81247 = element(t183749, 4.0);
{
if (equal(kind3_81243, TX(1851))) {
continue;
}
Value id_81248 = glue({TX(4830), get(v_81238, NM(110), SITE(120679)), TX(488), Value(double(i32(num(get(v_81238, NM(77), SITE(120680)))) | i32(0.0))), TX(488), get(v_81238, NM(84), SITE(120681)), TX(488), Value(({ const double t183752 = n3_81241; n3_81241 = (t183752 + 1.0); t183752; }))}); double d_81249 = ((num(x_81244) - num(get(v_81238, NM(77), SITE(120682)))) * turn5_81240); Value X12_81250 = add(X_81237, Value(d_81249));
if (((less(a2_81247, Value(0.35), 0) || less(X12_81250, Value((num(s2_81228) - 4.0)), 0)) || less(X12_81250, add(s2_81228, Value(G.FAR8_3345)), 1))) {
continue;
}
double across2_81251 = (less(get(v_81238, NM(84), SITE(120685)), Value(0.0), 0) ? (num(get(v_81238, NM(108), SITE(120683))) - num(z_81245)) : (num(z_81245) - num(get(v_81238, NM(108), SITE(120684))))); double foot8_81252 = f3893(v_81238, d_81249, across2_81251);
Value B12_81253 = ({ const bool t183757 = !equal(kind3_81243, TX(1816)); !t183757 ? Value(t183757) : ({ const Value t183756 = ({ Value t183754; t183754 = ({ const Value t183755 = get(get(w_81231, NM(78), SITE(120686)), NM(1016), SITE(120687)); if (t183755.none()) goto L183753; element(t183755, kind3_81243); }); L183753: t183754; }); truthy(t183756) ? t183756 : element(G.BEASTS_950, kind3_81243); }); }); Value k_81254 = ({ const Value t183758 = get(o_81246, NM(135), SITE(120688)); truthy(t183758) ? t183758 : Value(1.0); }); double up6_81255 = (truthy(B12_81253) ? ((({ Value t183760 = ({ const Value t183759 = get(B12_81253, NM(1001), SITE(120689)); truthy(t183759) ? t183759 : Value(0.0); }); Jmax(num(t183760), (num(get(B12_81253, NM(428), SITE(120690))) * 1.35)); }) * num(k_81254)) + 0.3) : (2.55 * num(k_81254))); double wide4_81256 = (truthy(B12_81253) ? ((({ Value t183762 = ({ const Value t183761 = get(B12_81253, NM(299), SITE(120691)); truthy(t183761) ? t183761 : Value(0.0); }); Jmax(Jmax(num(t183762), num(get(B12_81253, NM(428), SITE(120692)))), 0.5); }) * 2.4) * num(k_81254)) : (equal(get(o_81246, NM(57), SITE(120693)), TX(73)) ? 3.0 : 2.3)); Value p_81257 = ({ const Value t183763 = T4_81230; ({ const Value t183764[] = {X12_81250, Value(object())}; invoke(t183763, NM(53), SITE(120694), t183764, uint32_t(2)); }); });
(void)({ const Value t183765 = out10_81229; ({ const Value t183766[] = {made(SHAPE(1965), {id_81248, X12_81250, ({ const Value t183767[] = {({ Obj* t183768 = object(2); copyInto(t183768, p_81257); copyInto(t183768, ({ const Value t183769 = T4_81230; ({ const Value t183770[] = {X12_81250, Value(object())}; invoke(t183769, NM(981), SITE(120695), t183770, uint32_t(2)); }); })); Value{t183768}; }), add(get(v_81238, NM(394), SITE(120696)), Value(across2_81251))}; call(G.bow2_3190, undefined, t183767, uint32_t(2)); }), Value(foot8_81252), get(K_81226, NM(77), SITE(120697)), get(v_81238, NM(108), SITE(120698)), Value(wide4_81256), Value(up6_81255), Value(0.25), Value(true), Value(function(w13459, "paint", 0, {K_81226, B12_81253, kind3_81243, v_81238, o_81246}, 2))})}; invoke(t183765, NM(2), SITE(120699), t183766, uint32_t(1)); }); });
}
}
}
}
return out10_81229;
}
// function 105119
Value w13457(const Call& c) { (void)c;   const Value s2_81228 = c.fn->held_()[0];  Value a2_81235 = c[0]; Value b_81236 = c[1]; 
return Value(({ double t183771 = std::fabs((num(get(a2_81235, NM(83), SITE(120700))) - num(s2_81228))); (t183771 - std::fabs((num(get(b_81236, NM(83), SITE(120701))) - num(s2_81228)))); }));
}
// leave 105868
Value w13536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_81599 = c[0]; 
for (Walk t184392(({ const Value t184393 = get(out10_81599, NM(2576), SITE(121187)); truthy(t184393) ? t184393 : Value(array()); })); t184392.next();) { Value A3_81600 = t184392.now();
if (!truthy(({ const Value t184394 = A3_81600; const Value t184396 = get(t184394, NM(3136), SITE(121188)); const double t184397 = (num(t184396) - 1.0); set(t184394, NM(3136), Value(t184397), SITE(121189)); t184397; }))) {
{
(void)({ const Value t184398 = A3_81600; invoke(t184398, NM(913), SITE(121190), nullptr, uint32_t(0)); });
(void)({ const Value t184399 = get(self, NM(2576), SITE(121191)); ({ const Value t184400[] = {get(A3_81600, NM(49), SITE(121192))}; invoke(t184399, NM(496), SITE(121193), t184400, uint32_t(1)); }); });
}
}
}
(void)({ const Value t184401 = null; set(out10_81599, NM(2576), t184401, SITE(121194)); t184401; });
return undefined;
}
// build 105876
Value w13537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81601 = c[0]; Value L3_81602 = c[1]; Value out10_81603 = c[2]; Value M7_81604 = c[3]; Value len2_81605 = c[4]; Value step4_81606 = c[5]; Value fine_81607 = c[6]; 
Box* kit5_81619 = box();
Value S03_81608 = get(out10_81603, NM(77), SITE(121195)); Value S110_81609 = add(S03_81608, len2_81605); Value cache2_81610 = construct(global(NM(396), SITE(121196)), nullptr, uint32_t(0)); Value F6_81611 = Value(function(w13538, "F6", 1, {cache2_81610, sc_81601, out10_81603}, 2)); Value sheets2_81612 = construct(global(NM(454), SITE(121197)), nullptr, uint32_t(0));
(void)({ const Value t184402 = out10_81603; set(self, NM(924), t184402, SITE(121198)); t184402; });
Value pt_81613 = Value(function(w13539, "pt", 3, {out10_81603}, 2)); Value W8_81614 = Value(function(w13540, "W8", 2, {S03_81608}, 2));
Value band5_81615 = Value(function(w13541, "band5", 7, {F6_81611, L3_81602, pt_81613, W8_81614, cache2_81610, sc_81601, out10_81603, S03_81608}, 2));
Value across2_81616 = Value(function(w13543, "across2", 7, {F6_81611, L3_81602, pt_81613, cache2_81610, sc_81601, out10_81603}, 2));
Value line8_81617 = Value(function(w13544, "line8", 3, {}, 2));
Value bore2_81618 = Value(function(w13547, "bore2", 2, {M7_81604, Value(reinterpret_cast<uint64_t>(kit5_81619), 0), self}, 2)); kit5_81619->v = made(SHAPE(1972), {sc_81601, L3_81602, out10_81603, M7_81604, F6_81611, pt_81613, band5_81615, across2_81616, line8_81617, fine_81607, step4_81606, S03_81608, S110_81609, W8_81614});
(void)({ const Value t184403 = Value(array()); set(self, NM(857), t184403, SITE(121199)); t184403; });
if (truthy(get(M7_81604, NM(122), SITE(121200)))) {
{
Value t_81673 = get(M7_81604, NM(122), SITE(121201));
double x_81674 = Jmax(num(get(t_81673, NM(77), SITE(121202))), num(S03_81608));
for (Walk t184404(({ const Value t184406 = ({ Arr* t184405 = array(1); spread(t184405, get(M7_81604, NM(76), SITE(121203))); Value{t184405}; }); ({ const Value t184407[] = {Value(function(w13549, "", 2, {}, 2))}; invoke(t184406, NM(67), SITE(121204), t184407, uint32_t(1)); }); })); t184404.next();) { Value h4_81677 = t184404.now();
{
double a2_81678 = Jmax(num(get(h4_81677, NM(95), SITE(121205))), num(S03_81608)); double b_81679 = Jmin(num(get(h4_81677, NM(96), SITE(121206))), num(S110_81609));
if (({ Value t184408 = get(h4_81677, NM(95), SITE(121207)); less(t184408, Value(x_81674), 1); })) {
(void)({ const Value t184409[] = {Value(x_81674), Value(Jmin(num(get(h4_81677, NM(95), SITE(121208))), num(S110_81609)))}; call(bore2_81618, undefined, t184409, uint32_t(2)); });
}
if ((b_81679 > a2_81678)) {
(void)({ const Value t184410 = self; ({ const Value t184411[] = {kit5_81619->v, t_81673, h4_81677, Value(a2_81678), Value(b_81679)}; invoke(t184410, NM(1583), SITE(121209), t184411, uint32_t(5)); }); });
}
(void)(x_81674 = ({ double t184412 = x_81674; Jmax(t184412, num(get(h4_81677, NM(96), SITE(121210)))); }));
}
}
if (({ double t184413 = x_81674; (t184413 < Jmin(num(get(t_81673, NM(75), SITE(121211))), num(S110_81609))); })) {
(void)({ const Value t184414[] = {Value(x_81674), Value(Jmin(num(get(t_81673, NM(75), SITE(121212))), num(S110_81609)))}; call(bore2_81618, undefined, t184414, uint32_t(2)); });
}
}
}
for (Walk t184415(get(M7_81604, NM(3039), SITE(121213))); t184415.next();) { Value q2_81680 = t184415.now();
if ((less(get(q2_81680, NM(96), SITE(121214)), S03_81608, 1) && less(get(q2_81680, NM(95), SITE(121215)), S110_81609, 0))) {
(void)({ const Value t184416 = self; ({ const Value t184417[] = {kit5_81619->v, q2_81680}; invoke(t184416, NM(977), SITE(121216), t184417, uint32_t(2)); }); });
}
}
for (Walk t184418(get(M7_81604, NM(3132), SITE(121217))); t184418.next();) { Value d_81681 = t184418.now();
(void)({ const Value t184419 = self; ({ const Value t184420[] = {kit5_81619->v, d_81681}; invoke(t184419, NM(844), SITE(121218), t184420, uint32_t(2)); }); });
}
Value add10_81620 = Value(function(w13550, "add10", 3, {sheets2_81612, S03_81608, S110_81609, out10_81603, self}, 2));
for (Walk t184421(get(M7_81604, NM(76), SITE(121219))); t184421.next();) { Value h4_81688 = t184421.now();
if ((less(get(h4_81688, NM(96), SITE(121220)), S03_81608, 1) && less(get(h4_81688, NM(95), SITE(121221)), S110_81609, 0))) {
(void)({ const Value t184422[] = {h4_81688, get(h4_81688, NM(95), SITE(121222)), get(h4_81688, NM(96), SITE(121223))}; call(add10_81620, undefined, t184422, uint32_t(3)); });
}
}
for (Walk t184423(get(M7_81604, NM(3132), SITE(121224))); t184423.next();) { Value d_81689 = t184423.now();
if ((less(({ Value t184424 = get(d_81689, NM(1058), SITE(121225)); add(t184424, get(d_81689, NM(90), SITE(121226))); }), S03_81608, 1) && less(Value(({ Value t184425 = get(d_81689, NM(1058), SITE(121227)); (num(t184425) - num(get(d_81689, NM(90), SITE(121228)))); })), S110_81609, 0))) {
(void)({ const Value t184426[] = {d_81689, Value(({ Value t184427 = get(d_81689, NM(1058), SITE(121229)); (num(t184427) - num(get(d_81689, NM(90), SITE(121230)))); })), ({ Value t184428 = get(d_81689, NM(1058), SITE(121231)); add(t184428, get(d_81689, NM(90), SITE(121232))); })}; call(add10_81620, undefined, t184426, uint32_t(3)); });
}
}
for (Walk t184429(get(M7_81604, NM(3039), SITE(121233))); t184429.next();) { Value q2_81690 = t184429.now();
if ((less(get(q2_81690, NM(96), SITE(121234)), S03_81608, 1) && less(get(q2_81690, NM(95), SITE(121235)), S110_81609, 0))) {
(void)({ const Value t184430[] = {q2_81690, get(q2_81690, NM(95), SITE(121236)), get(q2_81690, NM(96), SITE(121237))}; call(add10_81620, undefined, t184430, uint32_t(3)); });
}
}
(void)({ const Value t184432 = ({ Arr* t184431 = array(1); spread(t184431, sheets2_81612); Value{t184431}; }); set(out10_81603, NM(2576), t184432, SITE(121238)); t184432; });
if (truthy(lengthOf(get(self, NM(857), SITE(121239)), SITE(121240)))) {
(void)({ const Value t184433 = get(out10_81603, NM(440), SITE(121241)); ({ const Value t184434[] = {made(SHAPE(1973), {TX(8772), Value(true), Value(true), add(S03_81608, Value((num(len2_81605) / 2.0))), ({ const Value t184435 = get(self, NM(312), SITE(121242)); ({ const Value t184436[] = {TX(2379), ({ const Value t184437[] = {get(self, NM(857), SITE(121243))}; construct(global(NM(510), SITE(121244)), t184437, uint32_t(1)); })}; invoke(t184435, NM(1732), SITE(121245), t184436, uint32_t(2)); }); })})}; invoke(t184433, NM(2), SITE(121246), t184434, uint32_t(1)); }); });
}
(void)({ const Value t184438 = null; set(self, NM(857), t184438, SITE(121247)); t184438; });
return undefined;
}
// dome 106265
Value w13623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82096 = c[0]; Value d_82097 = c[1]; 
const Value t185154 = k_82096; needObject(t185154); Value sc_82098 = get(t185154, NM(1146), SITE(121538)); Value L3_82099 = get(t185154, NM(171), SITE(121539)); Value F6_82100 = get(t185154, NM(283), SITE(121540)); Value pt_82101 = get(t185154, NM(3137), SITE(121541)); Value band5_82102 = get(t185154, NM(568), SITE(121542)); Value line8_82103 = get(t185154, NM(48), SITE(121543)); Value fine_82104 = get(t185154, NM(832), SITE(121544)); Value out10_82105 = get(t185154, NM(924), SITE(121545)); Value S03_82106 = get(t185154, NM(3138), SITE(121546)); Value S110_82107 = get(t185154, NM(3139), SITE(121547)); Value M7_82108 = get(t185154, NM(1302), SITE(121548)); Value w_82109 = get(self, NM(4), SITE(121549)); double a2_82110 = Jmax(num(S03_82106), (({ Value t185155 = get(d_82097, NM(1058), SITE(121550)); (num(t185155) - num(get(d_82097, NM(90), SITE(121551)))); }) + 1.0)); double b_82111 = Jmin(num(S110_82107), (num(({ Value t185156 = get(d_82097, NM(1058), SITE(121552)); add(t185156, get(d_82097, NM(90), SITE(121553))); })) - 1.0)); Value G16_82112 = ({ const Value t185157 = w_82109; ({ const Value t185158[] = {get(d_82097, NM(1058), SITE(121554))}; invoke(t185157, NM(40), SITE(121555), t185158, uint32_t(1)); }); }); double nu_82113 = 40.0; double nv_82114 = 7.0; Value stops2_82115 = ({ const Value t185159 = get(out10_82105, NM(74), SITE(121556)); ({ const Value t185160[] = {Value(function(w13624, "", 1, {}, 2))}; invoke(t185159, NM(52), SITE(121557), t185160, uint32_t(1)); }); }); Value stopNear_82116 = Value(function(w13625, "stopNear", 1, {stops2_82115}, 2));
if ((b_82111 > a2_82110)) {
{
Value l_82130 = ({ const Value t185161[] = {Value(a2_82110), Value(b_82111), Value((truthy(fine_82104) ? 10.0 : 40.0)), ({ const Value t185162 = get(M7_82108, NM(3039), SITE(121558)); ({ const Value t185163[] = {Value(function(w13627, "", 1, {}, 2))}; invoke(t185162, NM(472), SITE(121559), t185163, uint32_t(1)); }); })}; call(line8_82103, undefined, t185161, uint32_t(4)); }); Value Z6_82132 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows3_82133 = ({ const Value t185166 = ({ const Value t185164 = Z6_82132; ({ const Value t185165[] = {Value(function(w13629, "", 2, {}, 2))}; invoke(t185164, NM(16), SITE(121560), t185165, uint32_t(1)); }); }); invoke(t185166, NM(201), SITE(121561), nullptr, uint32_t(0)); });
(void)({ const Value t185167 = rows3_82133; ({ const Value t185168[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t185167, NM(2), SITE(121562), t185168, uint32_t(1)); }); });
(void)({ const Value t185169 = self; ({ const Value t185170[] = {k_82096, l_82130, ({ const Value t185171[] = {made(SHAPE(1634), {w_82109}), ({ const Value t185172[] = {w_82109, d_82097, Value((-1.0))}; call(G.place32_2779, undefined, t185172, uint32_t(3)); })}; call(G.lookAt_2781, undefined, t185171, uint32_t(2)); }), rows3_82133, Value(2600.0), Value(0.0), stopNear_82116, Value(function(w13630, "", 3, {d_82097}, 2))}; invoke(t185169, NM(364), SITE(121563), t185170, uint32_t(8)); }); });
double p_82134 = Jmax(a2_82110, num(get(d_82097, NM(77), SITE(121564)))); double q2_82135 = Jmin(b_82111, num(get(d_82097, NM(75), SITE(121565))));
if ((q2_82135 > p_82134)) {
(void)({ const Value t185173 = self; ({ const Value t185174[] = {k_82096, d_82097, Value(p_82134), Value(q2_82135), Value(0.0), stopNear_82116}; invoke(t185173, NM(3142), SITE(121566), t185174, uint32_t(6)); }); });
}
(void)({ const Value t185175 = self; ({ const Value t185176[] = {k_82096, d_82097, l_82130, Value(a2_82110), Value(b_82111), Value(3.0)}; invoke(t185175, NM(94), SITE(121567), t185176, uint32_t(6)); }); });
}
}
Value C5_82118 = ({ const Value t185177[] = {({ const Value t185178[] = {get(d_82097, NM(1058), SITE(121568))}; call(F6_82100, undefined, t185178, uint32_t(1)); }), Value((30.0 - num(get(d_82097, NM(1621), SITE(121569))))), Value(0.0)}; call(pt_82101, undefined, t185177, uint32_t(3)); }); Value pts3_82124 = construct(global(NM(396), SITE(121570)), nullptr, uint32_t(0));

{ double i_82181 = 0.0;
for (; (i_82181 < nu_82113); (i_82181 = (i_82181 + 1.0))) {
{
double u_82182 = ((((i_82181 + 0.5) / nu_82113) * M_PI) * 2.0);
if ((!f13637(({ Value t185180 = get(d_82097, NM(1058), SITE(121571)); add(t185180, Value((num(get(d_82097, NM(90), SITE(121572))) * std::cos(u_82182)))); }), S03_82106, S110_82107) && ({ double t185182 = std::fabs(({ Value t185181 = get(d_82097, NM(1058), SITE(121573)); (num(t185181) - (num(add(S03_82106, S110_82107)) / 2.0)); })); less(Value(t185182), add(get(d_82097, NM(90), SITE(121574)), Value(500.0)), 1); }))) {
continue;
}
{ double j_82183 = 0.0;
for (; (j_82183 < nv_82114); (j_82183 = (j_82183 + 1.0))) {
{
Value p_82184 = ({ double t185184 = i_82181; f13638(t185184, j_82183, nu_82113, pts3_82124, nv_82114, d_82097, F6_82100, pt_82101, G16_82112, out10_82105); }); Value q2_82185 = ({ double t185185 = (i_82181 + 1.0); f13638(t185185, j_82183, nu_82113, pts3_82124, nv_82114, d_82097, F6_82100, pt_82101, G16_82112, out10_82105); }); Value r_82186 = ({ double t185186 = (i_82181 + 1.0); f13638(t185186, (j_82183 + 1.0), nu_82113, pts3_82124, nv_82114, d_82097, F6_82100, pt_82101, G16_82112, out10_82105); }); Value g_82187 = ({ double t185187 = i_82181; f13638(t185187, (j_82183 + 1.0), nu_82113, pts3_82124, nv_82114, d_82097, F6_82100, pt_82101, G16_82112, out10_82105); }); double X_82188 = (num(({ Value t185190 = ({ Value t185189 = ({ Value t185188 = element(p_82184, 3.0); add(t185188, element(q2_82185, 3.0)); }); add(t185189, element(r_82186, 3.0)); }); add(t185190, element(g_82187, 3.0)); })) / 4.0);
if (!f13637(Value(X_82188), S03_82106, S110_82107)) {
continue;
}
bool main_82189 = !truthy(Jmod(i_82181, 4.0)); Value st4_82190 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_82191 = ({ const Value t185191[] = {get(d_82097, NM(106), SITE(121575)), Value(i_82181), Value(j_82183)}; call(G.hash_224, undefined, t185191, uint32_t(3)); });
if (truthy(({ const bool t185192 = main_82189; t185192 ? Value(t185192) : fine_82104; }))) {
(void)f13639(p_82184, g_82187, (main_82189 ? (truthy(fine_82104) ? 2.4 : 3.4) : 1.1), st4_82190, C5_82118, d_82097, L3_82099);
}
bool cut3_82193 = (((j_82183 == 0.0) && (({ Value t185193 = element(p_82184, 4.0); Jmin(num(t185193), num(element(q2_82185, 4.0))); }) < 4.6)) && (({ Value t185194 = element(p_82184, 4.0); Jmax(num(t185194), num(element(q2_82185, 4.0))); }) > (-9.6))); Value ts_82194 = (cut3_82193 ? ({ const Value t185197 = ({ const Value t185195 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t185196[] = {Value(function(w13642, "", 1, {p_82184, q2_82185}, 2))}; invoke(t185195, NM(16), SITE(121576), t185196, uint32_t(1)); }); }); ({ const Value t185198[] = {Value(function(w13643, "", 2, {}, 2))}; invoke(t185197, NM(67), SITE(121577), t185198, uint32_t(1)); }); }) : null); Value runs5_82195 = (cut3_82193 ? ({ const Value t185199 = listed({listed({Value(0.0), element(ts_82194, 0.0)}), listed({element(ts_82194, 1.0), Value(1.0)})}); ({ const Value t185200[] = {Value(function(w13644, "", 1, {}, 2))}; invoke(t185199, NM(52), SITE(121578), t185200, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t185202 = ({ const bool t185201 = (j_82183 == 0.0); t185201 ? Value(t185201) : fine_82104; }); truthy(t185202) ? t185202 : Value((Jmod(j_82183, 2.0) == 0.0)); }))) {
for (Walk t185203(runs5_82195); t185203.next();) { const Value t185204 = listOf(t185203.now()); Value t0_82203 = element(t185204, 0.0); Value t1_82204 = element(t185204, 1.0);
(void)({ Value t185205 = f13641(p_82184, q2_82185, t0_82203); Value t185206 = f13641(p_82184, q2_82185, t1_82204); f13639(t185205, t185206, ((j_82183 == 0.0) ? 3.0 : (truthy(fine_82104) ? 1.1 : 1.8)), st4_82190, C5_82118, d_82097, L3_82099); });
}
}
if (truthy(get(self, NM(857), SITE(121579)))) {
{
Value c2_82205 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_82206 = (0.035 + ((0.075 * num(die2_82191)) * num(die2_82191)));
if (!cut3_82193) {
(void)({ const Value t185207 = self; ({ const Value t185208[] = {p_82184, q2_82185, r_82186, g_82187, c2_82205, Value(al_82206)}; invoke(t185207, NM(836), SITE(121580), t185208, uint32_t(6)); }); });
} else {
{
for (Walk t185209(runs5_82195); t185209.next();) { const Value t185210 = listOf(t185209.now()); Value t02_82214 = element(t185210, 0.0); Value t12_82215 = element(t185210, 1.0);
(void)({ const Value t185211 = self; ({ const Value t185212[] = {f13641(p_82184, q2_82185, t02_82214), f13641(p_82184, q2_82185, t12_82215), f13641(g_82187, r_82186, t12_82215), f13641(g_82187, r_82186, t02_82214), c2_82205, Value(al_82206)}; invoke(t185211, NM(836), SITE(121581), t185212, uint32_t(6)); }); });
}
const Value t185213 = listOf(ts_82194); Value t0_82207 = element(t185213, 0.0); Value t1_82208 = element(t185213, 1.0); Value A3_82209 = f13641(p_82184, q2_82185, t0_82207); Value B12_82210 = f13641(p_82184, q2_82185, t1_82208); Value C22_82211 = f13641(g_82187, r_82186, t1_82208); Value D22_82212 = f13641(g_82187, r_82186, t0_82207); double h4_82213 = (9.9 / Jmax(10.0, ({ Value t185214 = element(D22_82212, 1.0); (num(t185214) - num(element(A3_82209, 1.0))); })));
(void)({ const Value t185215 = self; ({ const Value t185216[] = {f13641(A3_82209, D22_82212, Value(h4_82213)), f13641(B12_82210, C22_82211, Value(h4_82213)), C22_82211, D22_82212, c2_82205, Value(al_82206)}; invoke(t185215, NM(836), SITE(121582), t185216, uint32_t(6)); }); });
}
}
}
}
if ((main_82189 && (j_82183 < nv_82114))) {
(void)({ const Value t185217 = get(out10_82105, NM(258), SITE(121583)); ({ const Value t185218[] = {made(SHAPE(1977), {({ const Value t185219 = g_82187; ({ const Value t185220[] = {Value(0.0), Value(3.0)}; invoke(t185219, NM(211), SITE(121584), t185220, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t185221 = (i_82181 * 9.0); (t185221 + j_82183); }))})}; invoke(t185217, NM(2), SITE(121585), t185218, uint32_t(1)); }); });
}
if ((j_82183 == 0.0)) {
for (Walk t185222(runs5_82195); t185222.next();) { const Value t185223 = listOf(t185222.now()); Value t0_82216 = element(t185223, 0.0); Value t1_82217 = element(t185223, 1.0);
{
Value p__82218 = p_82184; Value q__82219 = q2_82185;
{
Value p2_82220 = f13641(p__82218, q__82219, t0_82216); Value q3_82221 = f13641(p__82218, q__82219, t1_82217);

(void)({ const Value t185224 = L3_82099; ({ const Value t185225[] = {f13645(p2_82220), f13645(q3_82221), f13646(q3_82221), f13646(p2_82220), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t185224, NM(1625), SITE(121586), t185225, uint32_t(6)); }); });
Value o_82224 = f13636(p2_82220, f13634(f13632(p2_82220, C5_82118)), 6.0); Value e_82225 = f13636(q3_82221, f13634(f13632(q3_82221, C5_82118)), 6.0);
(void)({ const Value t185226 = L3_82099; ({ const Value t185227[] = {f13646(p2_82220), f13646(q3_82221), listed({element(e_82225, 0.0), Value((num(element(e_82225, 1.0)) - 3.0)), element(e_82225, 2.0)}), listed({element(o_82224, 0.0), Value((num(element(o_82224, 1.0)) - 3.0)), element(o_82224, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t185226, NM(1625), SITE(121587), t185227, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 106411
Value w13668(const Call& c) { (void)c;   const Value o_82317 = c.fn->held_()[0];  Value f3_82332 = c[0]; 
return Value((num(({ const Value t185464[] = {f3_82332}; call(o_82317, undefined, t185464, uint32_t(1)); })) - 2.2));
}
// w 106926
double f13781(Value m3_82868, double u0_82863, double u1_82864) { 
return (u0_82863 + (((u1_82864 - u0_82863) * num(add(m3_82868, Value(1.0)))) / 2.0));
}
// dark3 107516
Value w13819(const Call& c) { (void)c;     Value c2_83035 = c[0]; Value k_83036 = c[1]; 
return ({ const Value t186465 = c2_83035; ({ const Value t186466[] = {Value(function(w13820, "", 1, {k_83036}, 2))}; invoke(t186465, NM(16), SITE(122644), t186466, uint32_t(1)); }); });
}
// function 108037
Value w13828(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_83065 = c.fn->held_()[0];  Value c2_83066 = c[0]; 
Value f3_83067 = f3918(get(c2_83066, NM(1726), SITE(122675)), H6_83065);
if ((!truthy(lengthOf(get(f3_83067, NM(183), SITE(122676)), SITE(122677))) || !truthy(({ const Value t186519 = get(f3_83067, NM(183), SITE(122678)); ({ const Value t186520[] = {Value(function(w13829, "", 1, {}, 2))}; invoke(t186519, NM(55), SITE(122679), t186520, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t186521 = get(get(c2_83066, NM(1726), SITE(122680)), NM(230), SITE(122681)); set(f3_83067, NM(230), t186521, SITE(122682)); t186521; });
(void)({ const Value t186523 = ({ Value t186522 = get(c2_83066, NM(1166), SITE(122683)); f4050(t186522, c2_83066, f3_83067, G.sheet4_3435, H6_83065); }); set(f3_83067, NM(1407), t186523, SITE(122684)); t186523; });
if (truthy(({ const Value t186524 = get(f3_83067, NM(183), SITE(122685)); ({ const Value t186525[] = {Value(function(w13830, "", 1, {}, 2))}; invoke(t186524, NM(55), SITE(122686), t186525, uint32_t(1)); }); }))) {
{

(void)({ const Value t186528 = ({ const Value t186526 = get(f3_83067, NM(183), SITE(122687)); ({ const Value t186527[] = {Value(function(w13832, "", 1, {}, 2))}; invoke(t186526, NM(52), SITE(122688), t186527, uint32_t(1)); }); }); set(f3_83067, NM(183), t186528, SITE(122689)); t186528; });
if (!truthy(({ const Value t186529 = get(f3_83067, NM(183), SITE(122690)); ({ const Value t186530[] = {Value(function(w13833, "", 1, {}, 2))}; invoke(t186529, NM(55), SITE(122691), t186530, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t186532 = ({ Value t186531 = get(c2_83066, NM(1166), SITE(122692)); f4050(t186531, c2_83066, f3_83067, G.sheet4_3435, H6_83065); }); set(f3_83067, NM(1407), t186532, SITE(122693)); t186532; });
}
}
for (Walk t186533(get(f3_83067, NM(183), SITE(122694))); t186533.next();) { Value s2_83074 = t186533.now();
for (Walk t186534(listed({s2_83074, get(s2_83074, NM(249), SITE(122695)), get(s2_83074, NM(1169), SITE(122696))})); t186534.next();) { Value q2_83075 = t186534.now();
if (truthy(q2_83075)) {
(void)({ const Value t186535 = get(q2_83075, NM(128), SITE(122697)); set(q2_83075, NM(3092), t186535, SITE(122698)); t186535; });
}
}
}
return f3_83067;
}
// sheet 110614
Value w13967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83508 = c[0]; Value side7_83509 = c[1]; Value o_83510 = c[2]; Value X_83511 = c[3]; 
double d_83512 = (num(o_83510) - num((less(side7_83509, Value(0.0), 0) ? get(p_83508, NM(1664), SITE(123515)) : get(p_83508, NM(1665), SITE(123516))))); double N8_83513 = (num(lengthOf(G.NEARD_3570, SITE(123517))) - 1.0);
if (((d_83512 <= 0.0) || less(Value(d_83512), element(G.NEARD_3570, N8_83513), 3))) {
{
Value q2_83531 = (equal(X_83511, get(p_83508, NM(77), SITE(123518))) ? p_83508 : ({ Obj* t187617 = object(2); copyInto(t187617, p_83508); t187617->put(NM(77), X_83511); Value{t187617}; }));
return ({ const Value t187618 = self; ({ const Value t187619[] = {q2_83531, side7_83509, o_83510, ({ const Value t187620 = self; ({ const Value t187621[] = {p_83508, Value((num(side7_83509) * num(o_83510)))}; invoke(t187620, NM(3098), SITE(123519), t187621, uint32_t(2)); }); })}; invoke(t187618, NM(760), SITE(123520), t187619, uint32_t(4)); }); });
}
}
Value l_83514 = ({ const Value t187622 = self; ({ const Value t187623[] = {Value(std::floor((num(X_83511) / G.PIECE_3560)))}; invoke(t187622, NM(3180), SITE(123521), t187623, uint32_t(1)); }); });
double i_83515 = 0.0; double e_83516 = (num(lengthOf(l_83514, SITE(123522))) - 1.0);
while ((({ double t187624 = e_83516; (t187624 - i_83515); }) > 1.0)) {
{
double m3_83532 = double(i32(({ double t187625 = i_83515; (t187625 + e_83516); })) >> (u32(1.0) & 31));
if (less(get(element(l_83514, m3_83532), NM(77), SITE(123523)), X_83511, 2)) {
(void)(i_83515 = m3_83532);
} else {
(void)(e_83516 = m3_83532);
}
}
}
Value A3_83517 = element(l_83514, i_83515); Value B12_83518 = element(l_83514, (i_83515 + 1.0)); double n3_83519 = (less(side7_83509, Value(0.0), 0) ? 0.0 : 1.0); Value u_83520 = ({ const Value t187626[] = {Value(({ double t187628 = (num(X_83511) - num(get(A3_83517, NM(77), SITE(123524)))); (t187628 / ({ Value t187627 = get(B12_83518, NM(77), SITE(123525)); (num(t187627) - num(get(A3_83517, NM(77), SITE(123526)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t187626, uint32_t(3)); }); double r_83521 = std::fabs(num(({ const Value t187629[] = {p_83508, Value((num(side7_83509) * num(o_83510)))}; call(G.bow2_3190, undefined, t187629, uint32_t(2)); }))); Value at14_83522 = Value(function(w13968, "at14", 1, {A3_83517, side7_83509, B12_83518, Value(n3_83519), u_83520, self}, 2));
double j_83523 = (N8_83513 - 1.0);
while (((j_83523 > 0.0) && less(({ Value t187630 = G.NEARD_3570; element(t187630, j_83523); }), Value(d_83512), 1))) {
(j_83523 = (j_83523 - 1.0));
}
while (((j_83523 > 0.0) && less(({ const Value t187631[] = {Value(j_83523)}; call(at14_83522, undefined, t187631, uint32_t(1)); }), Value(r_83521), 1))) {
(j_83523 = (j_83523 - 1.0));
}
while (((j_83523 < (N8_83513 - 1.0)) && less(({ const Value t187632[] = {Value((j_83523 + 1.0))}; call(at14_83522, undefined, t187632, uint32_t(1)); }), Value(r_83521), 0))) {
(j_83523 = (j_83523 + 1.0));
}
Value r0_83524 = ({ const Value t187633[] = {Value(j_83523)}; call(at14_83522, undefined, t187633, uint32_t(1)); }); Value r12_83525 = ({ const Value t187634[] = {Value((j_83523 + 1.0))}; call(at14_83522, undefined, t187634, uint32_t(1)); }); Value v_83526 = (((num(r12_83525) - num(r0_83524)) > 0.01) ? ({ const Value t187635[] = {Value(({ double t187636 = (r_83521 - num(r0_83524)); (t187636 / (num(r12_83525) - num(r0_83524))); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t187635, uint32_t(3)); }) : Value(0.0)); Value a2_83527 = ({ Value t187637 = element(get(A3_83517, NM(182), SITE(123527)), n3_83519); element(t187637, j_83523); }); Value c2_83528 = ({ Value t187638 = element(get(B12_83518, NM(182), SITE(123528)), n3_83519); element(t187638, (j_83523 + 1.0)); }); Value f3_83529 = ({ Value t187639 = element(get(A3_83517, NM(182), SITE(123529)), n3_83519); element(t187639, (j_83523 + 1.0)); }); Value b_83530 = ({ Value t187640 = element(get(B12_83518, NM(182), SITE(123530)), n3_83519); element(t187640, j_83523); });
return (less(side7_83509, Value(0.0), 1) ? (less(v_83526, u_83520, 1) ? ({ Value t187641 = add(a2_83527, Value((num(v_83526) * (num(f3_83529) - num(a2_83527))))); add(t187641, Value((num(u_83520) * (num(c2_83528) - num(f3_83529))))); }) : ({ Value t187642 = add(a2_83527, Value((num(u_83520) * (num(b_83530) - num(a2_83527))))); add(t187642, Value((num(v_83526) * (num(c2_83528) - num(b_83530))))); })) : (less(add(u_83520, v_83526), Value(1.0), 0) ? ({ Value t187643 = add(a2_83527, Value((num(u_83520) * (num(b_83530) - num(a2_83527))))); add(t187643, Value((num(v_83526) * (num(f3_83529) - num(a2_83527))))); }) : ({ Value t187646 = add(c2_83528, Value(({ double t187644 = (1.0 - num(u_83520)); (t187644 * (num(f3_83529) - num(c2_83528))); }))); add(t187646, Value(({ double t187645 = (1.0 - num(v_83526)); (t187645 * (num(b_83530) - num(c2_83528))); }))); })));
}
// one8 110676
Value f13975(Value R3_83591, Value m3_83592, Value side7_83582, Value w_83583, Value X_83579, Value z_83580, Value h4_83581, Box* k_83589) { Globals& G = *now_; 
Value F6_83593 = get(R3_83591, NM(655), SITE(123608));
if ((!truthy(F6_83593) || less(m3_83592, Value(0.01), 0))) {
return undefined;
}
double S37_83594 = ((num(side7_83582) * 40.0) + 760.0); Value g_83595 = ({ const Value t187736[] = {get(w_83583, NM(106), SITE(123609)), Value((S37_83594 + 10.0)), Value(({ double t187737 = (num(X_83579) / (90.0 + (num(z_83580) * 0.22))); (t187737 + (num(z_83580) / 700.0)); }))}; call(G.noise_225, undefined, t187736, uint32_t(3)); }); double lo_83596 = ({ Value t187744 = ({ Value t187740 = element(F6_83593, 0.0); add(t187740, Value((46.0 * num(({ const Value t187738[] = {get(w_83583, NM(106), SITE(123610)), Value((S37_83594 + 14.0)), Value(({ double t187739 = (num(X_83579) / 90.0); (t187739 + (num(z_83580) / 160.0)); }))}; call(G.noise_225, undefined, t187738, uint32_t(3)); }))))); }); Jmax(num(t187744), num(({ Value t187743 = add(({ const Value t187741 = w_83583; ({ const Value t187742[] = {X_83579}; invoke(t187741, NM(40), SITE(123611), t187742, uint32_t(1)); }); }), Value(10.0)); add(t187743, Value((50.0 * num(g_83595)))); }))); }); Value hi_83597 = ({ Value t187746 = element(F6_83593, 1.0); add(t187746, Value((110.0 * num(({ const Value t187745[] = {get(w_83583, NM(106), SITE(123612)), Value(S37_83594), Value((num(X_83579) / 220.0))}; call(G.noise_225, undefined, t187745, uint32_t(3)); }))))); });
(void)(k_83589->v = ({ Value t187752 = k_83589->v; add(t187752, Value(({ double t187751 = ({ double t187749 = (num(m3_83592) * num(({ const Value t187747[] = {h4_83581, Value(lo_83596), Value((lo_83596 + 9.0))}; call(G.ease_223, undefined, t187747, uint32_t(3)); }))); (t187749 * (1.0 - num(({ const Value t187748[] = {h4_83581, Value((num(hi_83597) - 30.0)), add(hi_83597, Value(10.0))}; call(G.ease_223, undefined, t187748, uint32_t(3)); })))); }); (t187751 * (1.0 - num(({ const Value t187750[] = {g_83595, Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t187750, uint32_t(3)); })))); }))); }));
return undefined;
}
// seaOf 111034
Value w14060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83930 = c[0]; 
Value W8_83931 = get(get(get(self, NM(4), SITE(124357)), NM(78), SITE(124358)), NM(334), SITE(124359)); const Value t188450 = listOf(({ const Value t188448 = get(self, NM(4), SITE(124360)); ({ const Value t188449[] = {s2_83930}; invoke(t188448, NM(400), SITE(124361), t188449, uint32_t(1)); }); })); Value a2_83932 = element(t188450, 0.0); Value b_83933 = element(t188450, 1.0); Value G16_83934 = get(get(self, NM(78), SITE(124362)), NM(372), SITE(124363)); Value own8_83935 = ({ const Value t188457 = ({ Value t188452; t188452 = ({ const Value t188453 = get(element(G16_83934, a2_83932), NM(421), SITE(124364)); if (t188453.none()) goto L188451; get(t188453, NM(291), SITE(124365)); }); L188451: t188452; }); truthy(t188457) ? t188457 : ({ Value t188455; t188455 = ({ const Value t188456 = get(element(G16_83934, b_83933), NM(421), SITE(124366)); if (t188456.none()) goto L188454; get(t188456, NM(291), SITE(124367)); }); L188454: t188455; }); });
if (truthy(own8_83935)) {
return own8_83935;
}
return (truthy(W8_83931) ? ({ const Value t188460 = ({ const Value t188459 = ({ const Value t188458 = element(W8_83931, a2_83932); truthy(t188458) ? t188458 : element(W8_83931, b_83933); }); truthy(t188459) ? t188459 : element(W8_83931, TX(2)); }); truthy(t188460) ? t188460 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t188461 = get(element(G16_83934, a2_83932), NM(421), SITE(124368)); truthy(t188461) ? t188461 : get(element(G16_83934, b_83933), NM(421), SITE(124369)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 111631
Value w14168(const Call& c) { (void)c;   const Value feet3_84563 = c.fn->held_()[0];  Value m4_84581 = c[0]; 
return element(feet3_84563, m4_84581);
}
// back 114144
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85521 = c[0]; 
(void)({ const Value t191772 = P14_85521; ({ const Value t191773[] = {({ const Value t191774[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3625, undefined, t191774, uint32_t(4)); }), TX(2510)}; invoke(t191772, NM(181), SITE(127513), t191773, uint32_t(2)); }); });
(void)({ const Value t191775[] = {P14_85521, TX(8825), TX(8826)}; call(G.line5_3648, undefined, t191775, uint32_t(3)); });
(void)({ const Value t191776 = P14_85521; ({ const Value t191777[] = {({ const Value t191778[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3625, undefined, t191778, uint32_t(4)); }), TX(2510)}; invoke(t191776, NM(96), SITE(127514), t191777, uint32_t(2)); }); });
(void)({ const Value t191779[] = {P14_85521, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8827), Value(true), Value(0.8)}; call(G.lam_6667, undefined, t191779, uint32_t(5)); });
(void)({ const Value t191780 = P14_85521; ({ const Value t191781[] = {({ const Value t191782[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3625, undefined, t191782, uint32_t(5)); }), TX(1423)}; invoke(t191780, NM(181), SITE(127515), t191781, uint32_t(2)); }); });
return undefined;
}
// nose 114986
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85666 = c[0]; 
(void)({ const Value t192592 = P14_85666; ({ const Value t192593[] = {({ const Value t192594[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t192594, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.3), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192592, NM(236), SITE(127747), t192593, uint32_t(4)); }); });
(void)({ const Value t192595 = P14_85666; ({ const Value t192596[] = {({ const Value t192597[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192597, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192595, NM(236), SITE(127748), t192596, uint32_t(4)); }); });
(void)({ const Value t192598[] = {P14_85666, TX(8900), TX(8901)}; call(G.line5_3648, undefined, t192598, uint32_t(3)); });
(void)({ Value t192599 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4583(P14_85666, t192599, TX(12), made(SHAPE(2053), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192600[] = {P14_85666, Value(94.0)}; call(G.vanface_3678, undefined, t192600, uint32_t(2)); });
Value d_85667 = ({ const Value t192601[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192601, uint32_t(7)); });
(void)({ const Value t192602[] = {P14_85666, d_85667, Value(76.0), Value(100.0)}; call(G.hole2_3650, undefined, t192602, uint32_t(4)); });
(void)({ const Value t192603[] = {P14_85666, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t192603, uint32_t(9)); });
(void)({ const Value t192604[] = {P14_85666, Value(36.0), Value(72.0), TX(2510), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_6670, undefined, t192604, uint32_t(7)); });
(void)({ const Value t192605[] = {P14_85666, ({ const Value t192606[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192606, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3650, undefined, t192605, uint32_t(4)); });
(void)({ const Value t192607 = P14_85666; ({ const Value t192608[] = {({ const Value t192609[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t192609, uint32_t(4)); }), TX(1424)}; invoke(t192607, NM(96), SITE(127749), t192608, uint32_t(2)); }); });
(void)({ const Value t192610[] = {P14_85666, Value(61.0), TX(1830)}; call(G.plate4_6671, undefined, t192610, uint32_t(3)); });
return undefined;
}
// nose 115671
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85784 = c[0]; 
Value v_85785 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4583(P14_85784, v_85785, TX(9), made(SHAPE(665), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193446 = P14_85784; ({ const Value t193447[] = {TX(8947), Value(3.0), TX(1424), Value(1.0)}; invoke(t193446, NM(183), SITE(127984), t193447, uint32_t(4)); }); });
(void)({ const Value t193448[] = {P14_85784, Value(154.0), Value(108.0)}; call(G.wipe2_3642, undefined, t193448, uint32_t(3)); });
(void)({ const Value t193449 = P14_85784; ({ const Value t193450[] = {({ const Value t193451[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3625, undefined, t193451, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193449, NM(181), SITE(127985), t193450, uint32_t(2)); }); });
(void)({ const Value t193452 = P14_85784; ({ const Value t193453[] = {({ const Value t193454[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3625, undefined, t193454, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.6)}; invoke(t193452, NM(183), SITE(127986), t193453, uint32_t(4)); }); });
Value d_85786 = ({ const Value t193455[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3625, undefined, t193455, uint32_t(5)); });
(void)({ const Value t193456[] = {P14_85784, d_85786, Value(82.0), Value(106.0)}; call(G.hole2_3650, undefined, t193456, uint32_t(4)); });
(void)({ const Value t193457[] = {P14_85784, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2549), Value(0.6), Value(1.4)}; call(G.slats_3649, undefined, t193457, uint32_t(9)); });
for (Walk t193458(listed({Value(72.0), Value(94.0)})); t193458.next();) { Value x_85787 = t193458.now();
(void)({ const Value t193459 = P14_85784; ({ const Value t193460[] = {TX(180), ({ const Value t193461[] = {Value((num(x_85787) - 9.0)), Value(84.0), add(x_85787, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3625, undefined, t193461, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t193459, NM(257), SITE(127987), t193460, uint32_t(3)); }); });
(void)({ const Value t193462 = P14_85784; ({ const Value t193463[] = {({ const Value t193464[] = {Value((num(x_85787) - 9.0)), Value(84.0), add(x_85787, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3625, undefined, t193464, uint32_t(5)); }), Value(1.4), TX(2510), Value(1.0)}; invoke(t193462, NM(1804), SITE(127988), t193463, uint32_t(4)); }); });
}
(void)({ const Value t193465 = P14_85784; ({ const Value t193466[] = {TX(1857), ({ const Value t193467[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3625, undefined, t193467, uint32_t(5)); })}; invoke(t193465, NM(257), SITE(127989), t193466, uint32_t(2)); }); });
(void)({ const Value t193468[] = {P14_85784, Value(54.0), Value(78.0), TX(2510), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6670, undefined, t193468, uint32_t(7)); });
(void)({ const Value t193469[] = {P14_85784, Value(66.0), TX(1830)}; call(G.plate4_6671, undefined, t193469, uint32_t(3)); });
(void)({ const Value t193470 = P14_85784; ({ const Value t193471[] = {({ const Value t193472[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3625, undefined, t193472, uint32_t(5)); }), TX(1426)}; invoke(t193470, NM(96), SITE(127990), t193471, uint32_t(2)); }); });
return undefined;
}
// back 117003
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86013 = c[0]; 
(void)({ const Value t194671 = P14_86013; ({ const Value t194672[] = {({ const Value t194673[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3625, undefined, t194673, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194671, NM(183), SITE(128347), t194672, uint32_t(4)); }); });
(void)({ const Value t194674[] = {P14_86013, ({ const Value t194675[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3625, undefined, t194675, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_3668, undefined, t194674, uint32_t(5)); });
for (Walk t194676(listed({Value(60.0)})); t194676.next();) { Value x_86014 = t194676.now();
(void)({ const Value t194677 = P14_86013; ({ const Value t194678[] = {glue({TX(1643), x_86014, TX(8976), x_86014, TX(9015)}), Value(0.8), TX(2505), Value(0.4)}; invoke(t194677, NM(1804), SITE(128348), t194678, uint32_t(4)); }); });
}
(void)({ const Value t194679[] = {P14_86013}; call(G.bare3_3717, undefined, t194679, uint32_t(1)); });
(void)({ const Value t194680[] = {P14_86013, Value(92.0), Value(390.0)}; call(G.tops_3704, undefined, t194680, uint32_t(3)); });
(void)({ const Value t194681 = P14_86013; ({ const Value t194682[] = {TX(8978), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194681, NM(183), SITE(128349), t194682, uint32_t(4)); }); });
return undefined;
}
// first 117882
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86197 = c[0]; Value back5_86198 = c[1]; 
Value r_86199 = ({ const Value t195853[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3624, undefined, t195853, uint32_t(6)); });
(void)({ const Value t195854 = P14_86197; ({ const Value t195855[] = {({ const Value t195856[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3624, undefined, t195856, uint32_t(4)); }), (truthy(back5_86198) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t195854, NM(181), SITE(128738), t195855, uint32_t(3)); }); });
if (truthy(back5_86198)) {
{
(void)({ const Value t195857 = P14_86197; ({ const Value t195858[] = {({ const Value t195859[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3625, undefined, t195859, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t195857, NM(181), SITE(128739), t195858, uint32_t(2)); }); });
(void)({ const Value t195860 = P14_86197; ({ const Value t195861[] = {({ const Value t195862[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3625, undefined, t195862, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t195860, NM(236), SITE(128740), t195861, uint32_t(4)); }); });
(void)({ const Value t195863[] = {P14_86197, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3738, undefined, t195863, uint32_t(2)); });
(void)({ const Value t195864 = P14_86197; ({ const Value t195865[] = {({ const Value t195866[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3624, undefined, t195866, uint32_t(4)); }), TX(2562)}; invoke(t195864, NM(181), SITE(128741), t195865, uint32_t(2)); }); });
(void)({ const Value t195867 = P14_86197; ({ const Value t195868[] = {({ const Value t195869[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3624, undefined, t195869, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t195867, NM(236), SITE(128742), t195868, uint32_t(4)); }); });
{ double x_86200 = 0.0;
for (; (x_86200 < 60.0); (void)(x_86200 = (x_86200 + 12.0))) {
(void)({ const Value t195871 = P14_86197; ({ const Value t195872[] = {glue({TX(1643), Value(x_86200), TX(9094), Value(x_86200), TX(9095)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t195871, NM(1804), SITE(128743), t195872, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t195873 = P14_86197; ({ const Value t195874[] = {({ const Value t195875[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3625, undefined, t195875, uint32_t(5)); }), TX(1423)}; invoke(t195873, NM(96), SITE(128744), t195874, uint32_t(2)); }); });
(void)({ const Value t195876 = P14_86197; ({ const Value t195877[] = {TX(9096), Value(0.9), TX(1424), Value(0.45)}; invoke(t195876, NM(1804), SITE(128745), t195877, uint32_t(4)); }); });
(void)({ const Value t195878 = P14_86197; ({ const Value t195879[] = {r_86199, TX(1446)}; invoke(t195878, NM(181), SITE(128746), t195879, uint32_t(2)); }); });
(void)({ const Value t195880 = P14_86197; ({ const Value t195881[] = {r_86199, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195880, NM(236), SITE(128747), t195881, uint32_t(4)); }); });
(void)({ const Value t195882 = P14_86197; ({ const Value t195883[] = {r_86199, Value(0.6), TX(2505), Value(0.7)}; invoke(t195882, NM(183), SITE(128748), t195883, uint32_t(4)); }); });
{ double x_86201 = 0.0;
for (; (x_86201 < 62.0); (void)(x_86201 = (x_86201 + 9.0))) {
(void)({ const Value t195885 = P14_86197; ({ const Value t195886[] = {glue({TX(1643), Value(x_86201), TX(9097), Value((x_86201 + 4.5)), TX(9098), Value((((x_86201 + 9.0) > 63.0) ? 63.0 : (x_86201 + 9.0))), TX(9099)}), Value(1.2), TX(2562), Value(1.0)}; invoke(t195885, NM(1804), SITE(128749), t195886, uint32_t(4)); }); });
} }
(void)({ const Value t195887 = P14_86197; ({ const Value t195888[] = {({ const Value t195889[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3625, undefined, t195889, uint32_t(5)); }), TX(2562)}; invoke(t195887, NM(181), SITE(128750), t195888, uint32_t(2)); }); });
(void)({ const Value t195890 = P14_86197; ({ const Value t195891[] = {({ const Value t195892[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3625, undefined, t195892, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t195890, NM(181), SITE(128751), t195891, uint32_t(2)); }); });
(void)({ const Value t195893 = P14_86197; ({ const Value t195894[] = {({ const Value t195895[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3625, undefined, t195895, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t195893, NM(181), SITE(128752), t195894, uint32_t(3)); }); });
if (!truthy(back5_86198)) {
(void)({ const Value t195896[] = {P14_86197, Value(24.0), Value(12.0)}; call(G.tyre_3726, undefined, t195896, uint32_t(3)); });
}
return undefined;
}
// back 118212
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86255 = c[0]; 
(void)f4613(P14_86255, undefined);
(void)({ const Value t196269[] = {P14_86255, TX(46), ({ const Value t196270[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3625, undefined, t196270, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196269, uint32_t(3)); });
(void)({ const Value t196271[] = {P14_86255, TX(1857), ({ const Value t196272[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t196272, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196271, uint32_t(3)); });
(void)({ const Value t196273 = P14_86255; ({ const Value t196274[] = {TX(1421), ({ const Value t196275[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3625, undefined, t196275, uint32_t(5)); })}; invoke(t196273, NM(257), SITE(128883), t196274, uint32_t(2)); }); });
return undefined;
}
// back 118286
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86266 = c[0]; 
(void)({ const Value t196339[] = {P14_86266, ({ const Value t196340[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3627, undefined, t196340, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_3668, undefined, t196339, uint32_t(5)); });
(void)({ const Value t196341[] = {P14_86266, ({ const Value t196342[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3627, undefined, t196342, uint32_t(5)); }), Value(function(w14638, "", 0, {P14_86266}, 2))}; call(G.inside9_3632, undefined, t196341, uint32_t(3)); });
(void)({ const Value t196343 = P14_86266; ({ const Value t196344[] = {({ const Value t196345[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3627, undefined, t196345, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196343, NM(181), SITE(128902), t196344, uint32_t(2)); }); });
for (Walk t196346(listed({Value(26.0)})); t196346.next();) { Value x_86267 = t196346.now();
{
(void)({ const Value t196347 = P14_86266; ({ const Value t196348[] = {({ const Value t196349[] = {x_86267, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3626, undefined, t196349, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t196347, NM(96), SITE(128903), t196348, uint32_t(2)); }); });
(void)({ const Value t196350 = P14_86266; ({ const Value t196351[] = {({ const Value t196352[] = {x_86267, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3626, undefined, t196352, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t196350, NM(96), SITE(128904), t196351, uint32_t(3)); }); });
}
}
(void)({ const Value t196353[] = {P14_86266, TX(46), ({ const Value t196354[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3625, undefined, t196354, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196353, uint32_t(3)); });
(void)({ const Value t196355[] = {P14_86266, TX(1857), ({ const Value t196356[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3625, undefined, t196356, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196355, uint32_t(3)); });
(void)({ const Value t196357 = P14_86266; ({ const Value t196358[] = {TX(1421), ({ const Value t196359[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3625, undefined, t196359, uint32_t(5)); })}; invoke(t196357, NM(257), SITE(128905), t196358, uint32_t(2)); }); });
return undefined;
}
// nose 118586
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86329 = c[0]; 
(void)({ Value t196649 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4583(P14_86329, t196649, TX(12), made(SHAPE(665), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_86330 = ({ const Value t196650[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3627, undefined, t196650, uint32_t(5)); });
(void)({ const Value t196651 = P14_86329; ({ const Value t196652[] = {d_86330, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196651, NM(181), SITE(128988), t196652, uint32_t(2)); }); });
(void)({ const Value t196653[] = {P14_86329, TX(180), ({ const Value t196654[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3625, undefined, t196654, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196653, uint32_t(3)); });
(void)({ const Value t196655[] = {P14_86329, TX(1857), ({ const Value t196656[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3625, undefined, t196656, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196655, uint32_t(3)); });
(void)({ const Value t196657[] = {P14_86329, ({ const Value t196658[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3625, undefined, t196658, uint32_t(4)); }), Value(function(w14665, "", 0, {P14_86329}, 2))}; call(G.inside9_3632, undefined, t196657, uint32_t(3)); });
(void)({ const Value t196659 = P14_86329; ({ const Value t196660[] = {({ const Value t196661[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3625, undefined, t196661, uint32_t(5)); }), TX(2562)}; invoke(t196659, NM(181), SITE(128989), t196660, uint32_t(2)); }); });
for (Walk t196662(listed({Value(58.0)})); t196662.next();) { Value x_86331 = t196662.now();
(void)({ const Value t196663 = P14_86329; ({ const Value t196664[] = {glue({TX(1643), x_86331, TX(9035), add(x_86331, Value(18.0)), TX(9140)}), Value(5.0), TX(2532), Value(1.0)}; invoke(t196663, NM(1804), SITE(128990), t196664, uint32_t(4)); }); });
}
(void)f4617(P14_86329);
return undefined;
}
// nose 118855
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86379 = c[0]; 
for (Walk t196928(listed({Value(0.0), Value(46.0), Value(92.0)})); t196928.next();) { Value x_86380 = t196928.now();
(void)({ const Value t196929 = P14_86379; ({ const Value t196930[] = {({ const Value t196931[] = {listed({Value((num(x_86380) - (truthy(x_86380) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86380, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86380) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196932 = (num(x_86380) * 1.24); (t196932 - (truthy(x_86380) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3624, undefined, t196931, uint32_t(4)); }), TX(1416)}; invoke(t196929, NM(96), SITE(129066), t196930, uint32_t(2)); }); });
}
(void)({ const Value t196933 = P14_86379; ({ const Value t196934[] = {({ const Value t196935[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t196935, uint32_t(5)); }), TX(1355)}; invoke(t196933, NM(181), SITE(129067), t196934, uint32_t(2)); }); });
(void)({ const Value t196936 = P14_86379; ({ const Value t196937[] = {({ const Value t196938[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3625, undefined, t196938, uint32_t(4)); }), TX(2510)}; invoke(t196936, NM(96), SITE(129068), t196937, uint32_t(2)); }); });
return undefined;
}
// front 121581
Value w14819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87184 = c[0]; 
(void)({ const Value t202394 = P14_87184; ({ const Value t202395[] = {({ const Value t202396[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3784, undefined, t202396, uint32_t(4)); }), TX(1424)}; invoke(t202394, NM(181), SITE(130956), t202395, uint32_t(2)); }); });
(void)({ const Value t202397 = P14_87184; ({ const Value t202398[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t202397, NM(539), SITE(130957), t202398, uint32_t(3)); }); });
(void)({ const Value t202399[] = {P14_87184, ({ const Value t202400[] = {G.E53f_3811}; call(G.half2_3779, undefined, t202400, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3786, undefined, t202399, uint32_t(6)); });
(void)({ const Value t202401[] = {P14_87184, ({ const Value t202402[] = {TX(10210)}; call(G.half2_3779, undefined, t202402, uint32_t(1)); }), ({ const Value t202403[] = {TX(10211)}; call(G.half2_3779, undefined, t202403, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3788, undefined, t202401, uint32_t(5)); });
(void)({ const Value t202404 = P14_87184; ({ const Value t202405[] = {({ const Value t202406[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_3784, undefined, t202406, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t202404, NM(181), SITE(130958), t202405, uint32_t(3)); }); });
(void)({ const Value t202407 = P14_87184; ({ const Value t202408[] = {({ const Value t202409[] = {TX(10212)}; call(G.run4_3782, undefined, t202409, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202407, NM(183), SITE(130959), t202408, uint32_t(4)); }); });
(void)({ const Value t202410 = P14_87184; ({ const Value t202411[] = {({ const Value t202412[] = {TX(10213)}; call(G.run4_3782, undefined, t202412, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202410, NM(183), SITE(130960), t202411, uint32_t(4)); }); });
(void)({ const Value t202413 = P14_87184; ({ const Value t202414[] = {({ const Value t202415[] = {TX(10214)}; call(G.half2_3779, undefined, t202415, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.55), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t202413, NM(236), SITE(130961), t202414, uint32_t(4)); }); });
(void)({ const Value t202416 = P14_87184; ({ const Value t202417[] = {({ const Value t202418[] = {TX(10215)}; call(G.run4_3782, undefined, t202418, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202416, NM(1804), SITE(130962), t202417, uint32_t(4)); }); });
(void)({ const Value t202419 = P14_87184; ({ const Value t202420[] = {({ const Value t202421[] = {TX(10216)}; call(G.half2_3779, undefined, t202421, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t202419, NM(236), SITE(130963), t202420, uint32_t(4)); }); });
(void)({ const Value t202422 = P14_87184; ({ const Value t202423[] = {({ const Value t202424[] = {TX(10217)}; call(G.run4_3782, undefined, t202424, uint32_t(1)); }), Value(0.55), TX(1416), Value(0.75)}; invoke(t202422, NM(1804), SITE(130964), t202423, uint32_t(4)); }); });
(void)({ const Value t202425 = P14_87184; ({ const Value t202426[] = {({ const Value t202427[] = {TX(10218)}; call(G.run4_3782, undefined, t202427, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.6)}; invoke(t202425, NM(1804), SITE(130965), t202426, uint32_t(4)); }); });
for (Walk t202428(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t202428.next();) { const Value t202429 = listOf(t202428.now()); Value y_87189 = element(t202429, 0.0); Value w_87190 = element(t202429, 1.0);
{
(void)({ const Value t202430 = P14_87184; ({ const Value t202431[] = {glue({TX(1643), Value((-num(w_87190))), TX(1), y_87189, TX(9241), w_87190}), Value(0.6), TX(1424), Value(0.85)}; invoke(t202430, NM(183), SITE(130966), t202431, uint32_t(4)); }); });
(void)({ const Value t202432 = P14_87184; ({ const Value t202433[] = {glue({TX(1643), Value((-num(w_87190))), TX(1), Value((num(y_87189) - 0.45)), TX(9241), w_87190}), Value(0.25), TX(1355), Value(0.7)}; invoke(t202432, NM(183), SITE(130967), t202433, uint32_t(4)); }); });
}
}
for (Walk t202434(listed({Value(79.6), Value(80.8), Value(81.9)})); t202434.next();) { Value y_87191 = t202434.now();
(void)({ const Value t202435 = P14_87184; ({ const Value t202436[] = {glue({TX(10219), y_87191, TX(10220)}), Value(0.55), TX(1424), Value(0.8)}; invoke(t202435, NM(1804), SITE(130968), t202436, uint32_t(4)); }); });
}
Value F6_87185 = ({ const Value t202437[] = {TX(10221)}; call(G.half2_3779, undefined, t202437, uint32_t(1)); });
(void)({ const Value t202438 = P14_87184; ({ const Value t202439[] = {F6_87185, TX(1424)}; invoke(t202438, NM(181), SITE(130969), t202439, uint32_t(2)); }); });
(void)({ const Value t202440 = P14_87184; ({ const Value t202441[] = {F6_87185, Value(0.4), TX(2505), Value(0.8)}; invoke(t202440, NM(183), SITE(130970), t202441, uint32_t(4)); }); });
(void)({ const Value t202442 = P14_87184; ({ const Value t202443[] = {({ const Value t202444[] = {TX(10222)}; call(G.half2_3779, undefined, t202444, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t202442, NM(236), SITE(130971), t202443, uint32_t(4)); }); });
for (Walk t202445(listed({listed({Value(66.8), TX(180)}), listed({Value(52.4), TX(8815)})})); t202445.next();) { const Value t202446 = listOf(t202445.now()); Value x_87192 = element(t202446, 0.0); Value k_87193 = element(t202446, 1.0);
{
(void)({ const Value t202447 = P14_87184; ({ const Value t202448[] = {({ const Value t202449[] = {x_87192, Value(64.6), Value(7.0)}; call(G.ov2_3783, undefined, t202449, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202447, NM(96), SITE(130972), t202448, uint32_t(2)); }); });
(void)({ const Value t202450 = P14_87184; ({ const Value t202451[] = {({ const Value t202452[] = {x_87192, Value(64.6), Value(6.4)}; call(G.ov2_3783, undefined, t202452, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t202450, NM(96), SITE(130973), t202451, uint32_t(2)); }); });
if (equal(k_87193, TX(180))) { (void)({ const Value t202453 = P14_87184; ({ const Value t202454[] = {TX(180), ({ const Value t202455[] = {x_87192, Value(64.6), Value(5.9)}; call(G.ov2_3783, undefined, t202455, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t202453, NM(257), SITE(130974), t202454, uint32_t(3)); }); });
 } else { (void)({ const Value t202456 = P14_87184; ({ const Value t202457[] = {({ const Value t202458[] = {x_87192, Value(64.6), Value(5.9)}; call(G.ov2_3783, undefined, t202458, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t202456, NM(96), SITE(130975), t202457, uint32_t(2)); }); });
 }
(void)({ const Value t202459 = P14_87184; ({ const Value t202460[] = {({ const Value t202461[] = {x_87192, Value(64.6), Value(5.9)}; call(G.ov2_3783, undefined, t202461, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.38)})})}; invoke(t202459, NM(1805), SITE(130976), t202460, uint32_t(4)); }); });
if (equal(k_87193, TX(180))) {
{
(void)({ const Value t202462 = P14_87184; ({ const Value t202463[] = {({ const Value t202464[] = {x_87192, Value(64.6), Value(2.9)}; call(G.ov2_3783, undefined, t202464, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t202462, NM(96), SITE(130977), t202463, uint32_t(3)); }); });
(void)({ const Value t202465 = P14_87184; ({ const Value t202466[] = {({ const Value t202467[] = {x_87192, Value(64.6), Value(2.9)}; call(G.ov2_3783, undefined, t202467, uint32_t(3)); }), Value(0.4), TX(1575), Value(0.4)}; invoke(t202465, NM(1804), SITE(130978), t202466, uint32_t(4)); }); });
(void)({ const Value t202468 = P14_87184; ({ const Value t202469[] = {({ const Value t202470[] = {Value((num(x_87192) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3783, undefined, t202470, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t202468, NM(96), SITE(130979), t202469, uint32_t(3)); }); });
}
} else {
for (Walk t202471(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t202471.next();) { Value q2_87194 = t202471.now();
(void)({ const Value t202472 = P14_87184; ({ const Value t202473[] = {glue({TX(1643), ({ const Value t202474[] = {add(x_87192, q2_87194)}; call(G.R_3775, undefined, t202474, uint32_t(1)); }), TX(1), ({ const Value t202475[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_87194) * num(q2_87194))))))}; call(G.R_3775, undefined, t202475, uint32_t(1)); }), TX(9581), ({ const Value t202476[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_87194) * num(q2_87194))))))}; call(G.R_3775, undefined, t202476, uint32_t(1)); })}), Value(0.22), TX(2510), Value(0.35)}; invoke(t202472, NM(1804), SITE(130980), t202473, uint32_t(4)); }); });
}
}
(void)({ const Value t202477 = P14_87184; ({ const Value t202478[] = {({ const Value t202479[] = {x_87192, Value(64.6), Value(6.2)}; call(G.ov2_3783, undefined, t202479, uint32_t(3)); }), Value(0.45), TX(2549), Value(0.8)}; invoke(t202477, NM(1804), SITE(130981), t202478, uint32_t(4)); }); });
}
}
Value G16_87186 = ({ const Value t202480[] = {TX(10223)}; call(G.half2_3779, undefined, t202480, uint32_t(1)); });
(void)({ const Value t202481 = P14_87184; ({ const Value t202482[] = {G16_87186, TX(1423)}; invoke(t202481, NM(181), SITE(130982), t202482, uint32_t(2)); }); });
(void)({ const Value t202483 = P14_87184; ({ const Value t202484[] = {G16_87186, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1575), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.6)})})}; invoke(t202483, NM(236), SITE(130983), t202484, uint32_t(4)); }); });
(void)({ const Value t202485 = P14_87184; ({ const Value t202486[] = {G16_87186, Value(0.4), TX(1424), Value(0.8)}; invoke(t202485, NM(183), SITE(130984), t202486, uint32_t(4)); }); });
Value I2_87187 = ({ const Value t202487[] = {TX(10224)}; call(G.shut_3781, undefined, t202487, uint32_t(1)); });
(void)({ const Value t202488 = P14_87184; ({ const Value t202489[] = {I2_87187, TX(1424)}; invoke(t202488, NM(96), SITE(130985), t202489, uint32_t(2)); }); });
{ double x_87195 = 4.4;
for (; (x_87195 < 41.0); (void)(x_87195 = (x_87195 + 1.9))) {
(void)({ const Value t202491 = P14_87184; ({ const Value t202492[] = {glue({TX(1643), ({ const Value t202493[] = {Value(x_87195)}; call(G.R_3775, undefined, t202493, uint32_t(1)); }), TX(10225), Value(((x_87195 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t202491, NM(1804), SITE(130986), t202492, uint32_t(4)); }); });
} }
(void)({ const Value t202494 = P14_87184; ({ const Value t202495[] = {I2_87187, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t202494, NM(1804), SITE(130987), t202495, uint32_t(4)); }); });
(void)({ const Value t202496 = P14_87184; ({ const Value t202497[] = {({ const Value t202498[] = {TX(10226)}; call(G.half2_3779, undefined, t202498, uint32_t(1)); }), TX(2549)}; invoke(t202496, NM(181), SITE(130988), t202497, uint32_t(2)); }); });
(void)({ const Value t202499 = P14_87184; ({ const Value t202500[] = {({ const Value t202501[] = {TX(10227)}; call(G.half2_3779, undefined, t202501, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t202499, NM(181), SITE(130989), t202500, uint32_t(2)); }); });
Value B12_87188 = ({ const Value t202502[] = {TX(10228)}; call(G.half2_3779, undefined, t202502, uint32_t(1)); });
(void)({ const Value t202503 = P14_87184; ({ const Value t202504[] = {B12_87188}; invoke(t202503, NM(181), SITE(130990), t202504, uint32_t(1)); }); });
(void)({ const Value t202505 = P14_87184; ({ const Value t202506[] = {B12_87188, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.56), TX(1416), Value(0.32)}), listed({Value(0.62), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.06)}), listed({Value(0.87), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.62)})})}; invoke(t202505, NM(236), SITE(130991), t202506, uint32_t(4)); }); });
(void)({ const Value t202507 = P14_87184; ({ const Value t202508[] = {({ const Value t202509[] = {TX(10229)}; call(G.arch2_3780, undefined, t202509, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.9)}; invoke(t202507, NM(183), SITE(130992), t202508, uint32_t(4)); }); });
(void)({ const Value t202510 = P14_87184; ({ const Value t202511[] = {({ const Value t202512[] = {TX(10230)}; call(G.run4_3782, undefined, t202512, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t202510, NM(1804), SITE(130993), t202511, uint32_t(4)); }); });
(void)({ const Value t202513 = P14_87184; ({ const Value t202514[] = {({ const Value t202515[] = {TX(10231)}; call(G.run4_3782, undefined, t202515, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202513, NM(1804), SITE(130994), t202514, uint32_t(4)); }); });
(void)({ const Value t202516 = P14_87184; ({ const Value t202517[] = {({ const Value t202518[] = {TX(10232)}; call(G.half2_3779, undefined, t202518, uint32_t(1)); }), TX(1424)}; invoke(t202516, NM(181), SITE(130995), t202517, uint32_t(2)); }); });
(void)({ const Value t202519 = P14_87184; ({ const Value t202520[] = {({ const Value t202521[] = {TX(10233)}; call(G.shut_3781, undefined, t202521, uint32_t(1)); }), TX(1424)}; invoke(t202519, NM(96), SITE(130996), t202520, uint32_t(2)); }); });
{ double x_87196 = 45.0;
for (; (x_87196 < 63.0); (void)(x_87196 = (x_87196 + 1.6))) {
(void)({ const Value t202523 = P14_87184; ({ const Value t202524[] = {glue({TX(1643), ({ const Value t202525[] = {Value(x_87196)}; call(G.R_3775, undefined, t202525, uint32_t(1)); }), TX(10234)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202523, NM(1804), SITE(130997), t202524, uint32_t(4)); }); });
} }
for (Walk t202526(listed({Value(44.4), Value(46.0), Value(47.6)})); t202526.next();) { Value y_87197 = t202526.now();
(void)({ const Value t202527 = P14_87184; ({ const Value t202528[] = {glue({TX(10235), y_87197, TX(10236)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202527, NM(1804), SITE(130998), t202528, uint32_t(4)); }); });
}
(void)({ const Value t202529 = P14_87184; ({ const Value t202530[] = {({ const Value t202531[] = {TX(10232)}; call(G.half2_3779, undefined, t202531, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t202529, NM(183), SITE(130999), t202530, uint32_t(4)); }); });
(void)({ const Value t202532 = P14_87184; ({ const Value t202533[] = {TX(1857), ({ const Value t202534[] = {TX(10237)}; call(G.shut_3781, undefined, t202534, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t202532, NM(257), SITE(131000), t202533, uint32_t(3)); }); });
for (Walk t202535(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t202535.next();) { Value x_87198 = t202535.now();
(void)({ const Value t202536 = P14_87184; ({ const Value t202537[] = {glue({TX(1643), x_87198, TX(10238)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t202536, NM(1804), SITE(131001), t202537, uint32_t(4)); }); });
}
(void)({ const Value t202538 = P14_87184; ({ const Value t202539[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t202538, NM(573), SITE(131002), t202539, uint32_t(4)); }); });
(void)({ const Value t202540 = P14_87184; ({ const Value t202541[] = {({ const Value t202542[] = {TX(10239)}; call(G.half2_3779, undefined, t202542, uint32_t(1)); }), TX(1424)}; invoke(t202540, NM(181), SITE(131003), t202541, uint32_t(2)); }); });
for (Walk t202543(listed({Value(29.4), Value(32.6)})); t202543.next();) { Value y_87199 = t202543.now();
{
(void)({ const Value t202544 = P14_87184; ({ const Value t202545[] = {glue({TX(10240), y_87199, TX(10241)}), Value(1.1), TX(1416)}; invoke(t202544, NM(183), SITE(131004), t202545, uint32_t(3)); }); });
(void)({ const Value t202546 = P14_87184; ({ const Value t202547[] = {glue({TX(10240), add(y_87199, Value(0.3)), TX(10241)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t202546, NM(183), SITE(131005), t202547, uint32_t(4)); }); });
}
}
for (Walk t202548(listed({Value(9.6), Value(28.8)})); t202548.next();) { Value x_87200 = t202548.now();
(void)({ const Value t202549 = P14_87184; ({ const Value t202550[] = {glue({TX(1643), x_87200, TX(10242)}), Value(1.1), TX(1416)}; invoke(t202549, NM(1804), SITE(131006), t202550, uint32_t(3)); }); });
}
(void)({ const Value t202551 = P14_87184; ({ const Value t202552[] = {({ const Value t202553[] = {TX(10243)}; call(G.shut_3781, undefined, t202553, uint32_t(1)); }), TX(1424)}; invoke(t202551, NM(96), SITE(131007), t202552, uint32_t(2)); }); });
(void)({ const Value t202554 = P14_87184; ({ const Value t202555[] = {({ const Value t202556[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t202556, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t202554, NM(96), SITE(131008), t202555, uint32_t(2)); }); });
(void)({ const Value t202557 = P14_87184; ({ const Value t202558[] = {({ const Value t202559[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t202559, uint32_t(5)); }), Value(0.35), TX(2549), Value(0.7)}; invoke(t202557, NM(1804), SITE(131009), t202558, uint32_t(4)); }); });
(void)({ const Value t202560 = P14_87184; ({ const Value t202561[] = {TX(10244), Value(0.25), TX(2510), Value(0.6)}; invoke(t202560, NM(1804), SITE(131010), t202561, uint32_t(4)); }); });
(void)({ const Value t202562 = P14_87184; ({ const Value t202563[] = {({ const Value t202564[] = {TX(10245)}; call(G.run4_3782, undefined, t202564, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202562, NM(1804), SITE(131011), t202563, uint32_t(4)); }); });
(void)({ const Value t202565 = P14_87184; ({ const Value t202566[] = {({ const Value t202567[] = {TX(10246)}; call(G.run4_3782, undefined, t202567, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202565, NM(1804), SITE(131012), t202566, uint32_t(4)); }); });
(void)({ const Value t202568 = P14_87184; ({ const Value t202569[] = {({ const Value t202570[] = {TX(10247)}; call(G.shut_3781, undefined, t202570, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202568, NM(1805), SITE(131013), t202569, uint32_t(4)); }); });
return undefined;
}
// draw 123702
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87614 = c[0]; 
Value o_87615 = ({ const Value t206599[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t206599, uint32_t(3)); });
(void)({ const Value t206600 = P14_87614; ({ const Value t206601[] = {o_87615, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t206600, NM(183), SITE(132361), t206601, uint32_t(4)); }); });
(void)({ const Value t206602 = P14_87614; ({ const Value t206603[] = {({ const Value t206604[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3832, undefined, t206604, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t206602, NM(183), SITE(132362), t206603, uint32_t(4)); }); });
(void)({ const Value t206605 = P14_87614; ({ const Value t206606[] = {({ const Value t206607[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3832, undefined, t206607, uint32_t(3)); }), Value(0.3), TX(45), Value(0.7)}; invoke(t206605, NM(183), SITE(132363), t206606, uint32_t(4)); }); });
(void)({ const Value t206608 = P14_87614; ({ const Value t206609[] = {TX(11001), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t206608, NM(96), SITE(132364), t206609, uint32_t(2)); }); });
(void)({ const Value t206610 = P14_87614; ({ const Value t206611[] = {TX(11002), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t206610, NM(181), SITE(132365), t206611, uint32_t(2)); }); });
Value H6_87616 = TX(11003);
(void)({ const Value t206612 = P14_87614; ({ const Value t206613[] = {H6_87616, TX(2510)}; invoke(t206612, NM(181), SITE(132366), t206613, uint32_t(2)); }); });
(void)({ const Value t206614 = P14_87614; ({ const Value t206615[] = {H6_87616, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t206614, NM(236), SITE(132367), t206615, uint32_t(4)); }); });
(void)({ const Value t206616 = P14_87614; ({ const Value t206617[] = {H6_87616, Value(0.4), TX(1424), Value(0.8)}; invoke(t206616, NM(183), SITE(132368), t206617, uint32_t(4)); }); });
(void)({ const Value t206618 = P14_87614; ({ const Value t206619[] = {({ const Value t206620[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_3833, undefined, t206620, uint32_t(5)); }), TX(45)}; invoke(t206618, NM(181), SITE(132369), t206619, uint32_t(2)); }); });
return undefined;
}
// draw 124193
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87695 = c[0]; 
Value o_87696 = TX(11202);
(void)({ const Value t207394 = P14_87695; ({ const Value t207395[] = {o_87696, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t207394, NM(183), SITE(132690), t207395, uint32_t(4)); }); });
(void)({ const Value t207396 = P14_87695; ({ const Value t207397[] = {TX(11203), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t207396, NM(183), SITE(132691), t207397, uint32_t(4)); }); });
(void)({ const Value t207398 = P14_87695; ({ const Value t207399[] = {TX(11204), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t207398, NM(1804), SITE(132692), t207399, uint32_t(4)); }); });
(void)({ const Value t207400 = P14_87695; ({ const Value t207401[] = {TX(11205), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t207400, NM(1804), SITE(132693), t207401, uint32_t(4)); }); });
(void)({ const Value t207402 = P14_87695; ({ const Value t207403[] = {TX(11206), TX(1424)}; invoke(t207402, NM(96), SITE(132694), t207403, uint32_t(2)); }); });
(void)({ const Value t207404 = P14_87695; ({ const Value t207405[] = {TX(11207), Value(0.7), TX(2549), Value(0.85)}; invoke(t207404, NM(1804), SITE(132695), t207405, uint32_t(4)); }); });
for (Walk t207406(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t207406.next();) { const Value t207407 = listOf(t207406.now()); Value x_87697 = element(t207407, 0.0); Value y_87698 = element(t207407, 1.0);
(void)({ const Value t207408 = P14_87695; ({ const Value t207409[] = {({ const Value t207410[] = {x_87697, y_87698, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_3833, undefined, t207410, uint32_t(5)); }), TX(2510)}; invoke(t207408, NM(96), SITE(132696), t207409, uint32_t(2)); }); });
}
(void)({ const Value t207411 = P14_87695; ({ const Value t207412[] = {TX(11208), TX(1424)}; invoke(t207411, NM(181), SITE(132697), t207412, uint32_t(2)); }); });
(void)({ const Value t207413 = P14_87695; ({ const Value t207414[] = {TX(11209), Value(0.9), TX(2549), Value(0.85)}; invoke(t207413, NM(1804), SITE(132698), t207414, uint32_t(4)); }); });
(void)({ const Value t207415 = P14_87695; ({ const Value t207416[] = {({ const Value t207417[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3832, undefined, t207417, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t207415, NM(181), SITE(132699), t207416, uint32_t(2)); }); });
(void)({ const Value t207418 = P14_87695; ({ const Value t207419[] = {({ const Value t207420[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3832, undefined, t207420, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t207418, NM(236), SITE(132700), t207419, uint32_t(4)); }); });
(void)({ const Value t207421 = P14_87695; ({ const Value t207422[] = {({ const Value t207423[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3832, undefined, t207423, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t207421, NM(183), SITE(132701), t207422, uint32_t(4)); }); });
(void)({ const Value t207424 = P14_87695; ({ const Value t207425[] = {({ const Value t207426[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3832, undefined, t207426, uint32_t(3)); }), TX(2549), Value(0.85)}; invoke(t207424, NM(181), SITE(132702), t207425, uint32_t(3)); }); });
(void)({ const Value t207427 = P14_87695; ({ const Value t207428[] = {({ const Value t207429[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3832, undefined, t207429, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t207427, NM(181), SITE(132703), t207428, uint32_t(2)); }); });
return undefined;
}
// front 126320
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88236 = c[0]; 
(void)({ const Value t211109 = P14_88236; ({ const Value t211110[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t211109, NM(539), SITE(134147), t211110, uint32_t(3)); }); });
(void)({ const Value t211111 = P14_88236; ({ const Value t211112[] = {TX(11940), TX(1424)}; invoke(t211111, NM(181), SITE(134148), t211112, uint32_t(2)); }); });
(void)({ const Value t211113 = P14_88236; ({ const Value t211114[] = {TX(11941), TX(1416)}; invoke(t211113, NM(96), SITE(134149), t211114, uint32_t(2)); }); });
Value O2_88237 = ({ const Value t211115[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3862, undefined, t211115, uint32_t(1)); });
(void)({ const Value t211116[] = {P14_88236, O2_88237, Value(86.0), Value(134.2), made(SHAPE(2078), {Value(0.28)})}; call(G.shell3_3866, undefined, t211116, uint32_t(5)); });
(void)({ const Value t211117[] = {P14_88236, ({ const Value t211118[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3862, undefined, t211118, uint32_t(1)); }), ({ const Value t211119[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3862, undefined, t211119, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t211117, uint32_t(6)); });
(void)({ const Value t211120 = P14_88236; ({ const Value t211121[] = {TX(11942), Value(1.0), TX(1424)}; invoke(t211120, NM(183), SITE(134150), t211121, uint32_t(3)); }); });
(void)({ const Value t211122 = P14_88236; ({ const Value t211123[] = {({ const Value t211124[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3862, undefined, t211124, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t211122, NM(236), SITE(134151), t211123, uint32_t(4)); }); });
(void)({ const Value t211125 = P14_88236; ({ const Value t211126[] = {TX(11943), Value(0.5), TX(2505), Value(0.8)}; invoke(t211125, NM(1804), SITE(134152), t211126, uint32_t(4)); }); });
(void)({ const Value t211127 = P14_88236; ({ const Value t211128[] = {TX(11944), Value(0.6), TX(1355), Value(0.6)}; invoke(t211127, NM(1804), SITE(134153), t211128, uint32_t(4)); }); });
(void)({ const Value t211129 = P14_88236; ({ const Value t211130[] = {TX(11945), Value(0.4), TX(2505), Value(0.5)}; invoke(t211129, NM(1804), SITE(134154), t211130, uint32_t(4)); }); });
(void)({ const Value t211131[] = {P14_88236, TX(11946), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3870, undefined, t211131, uint32_t(5)); });
(void)({ const Value t211132[] = {P14_88236, TX(11947), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; call(G.side4_3870, undefined, t211132, uint32_t(5)); });
Value L3_88238 = TX(11948);
(void)({ const Value t211133 = P14_88236; ({ const Value t211134[] = {L3_88238, TX(1424)}; invoke(t211133, NM(96), SITE(134155), t211134, uint32_t(2)); }); });
(void)({ const Value t211135 = P14_88236; ({ const Value t211136[] = {TX(180), TX(11949), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t211135, NM(257), SITE(134156), t211136, uint32_t(3)); }); });
(void)({ const Value t211137 = P14_88236; ({ const Value t211138[] = {TX(1857), TX(11950), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t211137, NM(257), SITE(134157), t211138, uint32_t(3)); }); });
if (!truthy(({ const Value t211139[] = {P14_88236, TX(180)}; call(G.on2_3868, undefined, t211139, uint32_t(2)); }))) {
{
(void)({ const Value t211140 = P14_88236; ({ const Value t211141[] = {TX(11949), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t211140, NM(1805), SITE(134158), t211141, uint32_t(4)); }); });
(void)({ const Value t211142 = P14_88236; ({ const Value t211143[] = {({ const Value t211144[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3865, undefined, t211144, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t211142, NM(96), SITE(134159), t211143, uint32_t(3)); }); });
(void)({ const Value t211145 = P14_88236; ({ const Value t211146[] = {({ const Value t211147[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3865, undefined, t211147, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t211145, NM(96), SITE(134160), t211146, uint32_t(3)); }); });
(void)({ const Value t211148 = P14_88236; ({ const Value t211149[] = {({ const Value t211150[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3864, undefined, t211150, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t211148, NM(96), SITE(134161), t211149, uint32_t(3)); }); });
(void)({ const Value t211151 = P14_88236; ({ const Value t211152[] = {({ const Value t211153[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3864, undefined, t211153, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t211151, NM(1804), SITE(134162), t211152, uint32_t(4)); }); });
(void)({ const Value t211154 = P14_88236; ({ const Value t211155[] = {({ const Value t211156[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3865, undefined, t211156, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t211154, NM(96), SITE(134163), t211155, uint32_t(3)); }); });
}
}
{ double x_88243 = 35.4;
for (; (x_88243 < 63.0); (void)(x_88243 = (x_88243 + 1.7))) {
(void)({ const Value t211158 = P14_88236; ({ const Value t211159[] = {glue({TX(1643), Value(x_88243), TX(11951), Value(x_88243), TX(11952)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t211158, NM(1804), SITE(134164), t211159, uint32_t(4)); }); });
} }
for (Walk t211160(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t211160.next();) { Value y_88244 = t211160.now();
(void)({ const Value t211161 = P14_88236; ({ const Value t211162[] = {glue({TX(11953), y_88244, TX(9107), y_88244}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t211161, NM(1804), SITE(134165), t211162, uint32_t(4)); }); });
}
(void)({ const Value t211163 = P14_88236; ({ const Value t211164[] = {L3_88238, Value(0.4), TX(1424), Value(0.8)}; invoke(t211163, NM(1804), SITE(134166), t211164, uint32_t(4)); }); });
Value f3_88239 = TX(11954); Value i_88240 = TX(11955);
(void)({ const Value t211165 = P14_88236; ({ const Value t211166[] = {f3_88239, TX(1423)}; invoke(t211165, NM(181), SITE(134167), t211166, uint32_t(2)); }); });
(void)({ const Value t211167 = P14_88236; ({ const Value t211168[] = {f3_88239, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.4), TX(1423), Value(0.0)}), listed({Value(0.82), TX(1575), Value(0.55)}), listed({Value(0.9), TX(2531), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211167, NM(236), SITE(134168), t211168, uint32_t(4)); }); });
(void)({ const Value t211169 = P14_88236; ({ const Value t211170[] = {f3_88239, Value(0.45), TX(1424), Value(0.8)}; invoke(t211169, NM(183), SITE(134169), t211170, uint32_t(4)); }); });
(void)({ const Value t211171 = P14_88236; ({ const Value t211172[] = {i_88240, TX(1424)}; invoke(t211171, NM(181), SITE(134170), t211172, uint32_t(2)); }); });
{ double k_88245 = 0.0;
for (; (k_88245 < 20.0); (k_88245 = (k_88245 + 1.0))) {
if (truthy(Jmod(k_88245, 4.0))) {
(void)({ const Value t211174 = P14_88236; ({ const Value t211175[] = {glue({TX(11956), Value((52.8 + (k_88245 * 0.95))), TX(11957), Value((52.8 + (k_88245 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t211174, NM(183), SITE(134171), t211175, uint32_t(4)); }); });
}
} }
{ double k_88246 = 1.0;
for (; (k_88246 < 5.0); (k_88246 = (k_88246 + 1.0))) {
{
double y_88247 = (52.8 + (k_88246 * 3.8)); double x_88248 = (27.8 + (k_88246 * 0.32));
(void)({ const Value t211177 = P14_88236; ({ const Value t211178[] = {glue({TX(1643), Value((-x_88248)), TX(1), Value(y_88247), TX(2502), Value(x_88248), TX(1), Value(y_88247)}), Value(0.7), TX(2549), Value(1.0)}; invoke(t211177, NM(183), SITE(134172), t211178, uint32_t(4)); }); });
}
} }
(void)({ const Value t211179 = P14_88236; ({ const Value t211180[] = {TX(11958), Value(1.1), TX(1423), Value(1.0)}; invoke(t211179, NM(183), SITE(134173), t211180, uint32_t(4)); }); });
(void)({ const Value t211181 = P14_88236; ({ const Value t211182[] = {i_88240, Value(0.4), TX(1424), Value(0.8)}; invoke(t211181, NM(183), SITE(134174), t211182, uint32_t(4)); }); });
(void)({ const Value t211183 = P14_88236; ({ const Value t211184[] = {({ const Value t211185[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3862, undefined, t211185, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(0.88), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211183, NM(236), SITE(134175), t211184, uint32_t(4)); }); });
(void)({ const Value t211186 = P14_88236; ({ const Value t211187[] = {TX(11959), Value(0.7), TX(1424), Value(0.8)}; invoke(t211186, NM(183), SITE(134176), t211187, uint32_t(4)); }); });
(void)({ const Value t211188 = P14_88236; ({ const Value t211189[] = {TX(11960), Value(0.7), TX(1424), Value(0.75)}; invoke(t211188, NM(183), SITE(134177), t211189, uint32_t(4)); }); });
(void)({ const Value t211190 = P14_88236; ({ const Value t211191[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t211190, NM(573), SITE(134178), t211191, uint32_t(4)); }); });
(void)({ const Value t211192 = P14_88236; ({ const Value t211193[] = {({ const Value t211194[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3862, undefined, t211194, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t211192, NM(236), SITE(134179), t211193, uint32_t(4)); }); });
Value m3_88241 = TX(11961);
(void)({ const Value t211195 = P14_88236; ({ const Value t211196[] = {m3_88241, TX(1424)}; invoke(t211195, NM(181), SITE(134180), t211196, uint32_t(2)); }); });
for (Walk t211197(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t211197.next();) { Value y_88249 = t211197.now();
(void)({ const Value t211198 = P14_88236; ({ const Value t211199[] = {glue({TX(11962), y_88249, TX(11963), y_88249}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t211198, NM(183), SITE(134181), t211199, uint32_t(4)); }); });
}
{ double x_88250 = (-38.0);
for (; (x_88250 < 40.0); (void)(x_88250 = (x_88250 + 2.4))) {
(void)({ const Value t211201 = P14_88236; ({ const Value t211202[] = {glue({TX(1643), Value(x_88250), TX(11964), Value(x_88250), TX(11965)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t211201, NM(183), SITE(134182), t211202, uint32_t(4)); }); });
} }
for (Walk t211203(listed({Value(14.0), Value(30.0)})); t211203.next();) { Value x_88251 = t211203.now();
(void)({ const Value t211204 = P14_88236; ({ const Value t211205[] = {glue({TX(1643), Value((num(x_88251) - 0.7)), TX(11966)}), TX(1416)}; invoke(t211204, NM(96), SITE(134183), t211205, uint32_t(2)); }); });
}
Value s2_88242 = TX(11967);
(void)({ const Value t211206 = P14_88236; ({ const Value t211207[] = {s2_88242, TX(1416)}; invoke(t211206, NM(181), SITE(134184), t211207, uint32_t(2)); }); });
(void)({ const Value t211208 = P14_88236; ({ const Value t211209[] = {s2_88242, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.35), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211208, NM(236), SITE(134185), t211209, uint32_t(4)); }); });
(void)({ const Value t211210 = P14_88236; ({ const Value t211211[] = {TX(11968), Value(0.4), TX(2505), Value(0.6)}; invoke(t211210, NM(183), SITE(134186), t211211, uint32_t(4)); }); });
(void)({ const Value t211212 = P14_88236; ({ const Value t211213[] = {TX(11969), Value(0.5), TX(2505), Value(0.6)}; invoke(t211212, NM(1804), SITE(134187), t211213, uint32_t(4)); }); });
return undefined;
}
// H6 127228
Value f15059(double k_88508) { 
return glue({TX(1643), Value(((-9.6) * k_88508)), TX(1), Value((65.4 + ((k_88508 - 1.0) * 4.0))), TX(2526), Value(((-3.0) * k_88508)), TX(1), Value((66.4 + ((k_88508 - 1.0) * 4.0))), TX(197), Value((3.0 * k_88508)), TX(1), Value((66.4 + ((k_88508 - 1.0) * 4.0))), TX(197), Value((9.6 * k_88508)), TX(1), Value((65.4 + ((k_88508 - 1.0) * 4.0))), TX(2526), Value((10.6 * k_88508)), TX(1), Value(64.6), TX(197), Value((9.8 * k_88508)), TX(12263), Value((8.4 * k_88508)), TX(12264), Value((6.0 * k_88508)), TX(12265), Value((3.0 * k_88508)), TX(1), Value((52.6 - ((k_88508 - 1.0) * 6.0))), TX(2557), Value((50.4 - ((k_88508 - 1.0) * 12.0))), TX(2526), Value(((-3.0) * k_88508)), TX(1), Value((52.6 - ((k_88508 - 1.0) * 6.0))), TX(197), Value(((-6.0) * k_88508)), TX(12265), Value(((-8.4) * k_88508)), TX(12264), Value(((-9.8) * k_88508)), TX(12263), Value(((-10.6) * k_88508)), TX(1), Value(64.6), TX(197), Value(((-9.6) * k_88508)), TX(1), Value((65.4 + ((k_88508 - 1.0) * 4.0))), TX(2503)});
}
// bonnet 129140
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88967 = c[0]; 
Value d_88968 = ({ const Value t216129[] = {TX(12944)}; call(G.shut_3781, undefined, t216129, uint32_t(1)); });
(void)({ const Value t216130 = P14_88967; ({ const Value t216131[] = {d_88968}; invoke(t216130, NM(181), SITE(136047), t216131, uint32_t(1)); }); });
(void)({ const Value t216132 = P14_88967; ({ const Value t216133[] = {d_88968, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216132, NM(236), SITE(136048), t216133, uint32_t(4)); }); });
(void)({ const Value t216134 = P14_88967; ({ const Value t216135[] = {({ const Value t216136[] = {TX(12945)}; call(G.run4_3782, undefined, t216136, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t216134, NM(183), SITE(136049), t216135, uint32_t(4)); }); });
(void)({ const Value t216137 = P14_88967; ({ const Value t216138[] = {({ const Value t216139[] = {TX(12946)}; call(G.run4_3782, undefined, t216139, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t216137, NM(183), SITE(136050), t216138, uint32_t(4)); }); });
return undefined;
}
// draw 130648
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89514 = c[0]; Value L3_89515 = c[1]; Value X_89516 = c[2]; 
const Value t218994 = listOf(({ const Value t218993[] = {P14_89514, L3_89515, X_89516, made(SHAPE(2099), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3965, undefined, t218993, uint32_t(4)); })); Value x_89517 = element(t218994, 0.0); Value y_89518 = element(t218994, 1.0);
double a2_89519 = 26.0; double b_89520 = (num(y_89518) * 0.5); double c2_89521 = (num(y_89518) * 0.73);
(void)({ const Value t218995[] = {P14_89514, Value((a2_89519 + 2.0)), Value((a2_89519 + 3.0)), Value((num(y_89518) * 0.02)), Value((num(y_89518) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2094), {Value((num(y_89518) * 0.4)), Value(14.0)})}; call(G.swell_3950, undefined, t218995, uint32_t(8)); });
if (!truthy(get(get(P14_89514, NM(112), SITE(136990)), NM(381), SITE(136991)))) {
(void)({ const Value t218996[] = {P14_89514, glue({TX(1643), ({ const Value t218997[] = {Value((a2_89519 + 1.0))}; call(G.N5_3949, undefined, t218997, uint32_t(1)); }), TX(1), ({ const Value t218998[] = {Value((num(y_89518) * 0.1))}; call(G.N5_3949, undefined, t218998, uint32_t(1)); }), TX(2502), ({ const Value t218999[] = {Value((a2_89519 + 3.0))}; call(G.N5_3949, undefined, t218999, uint32_t(1)); }), TX(1), ({ const Value t219000[] = {Value((c2_89521 + 2.0))}; call(G.N5_3949, undefined, t219000, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t218996, uint32_t(4)); });
}
(void)({ const Value t219001[] = {P14_89514, listed({listed({Value((-a2_89519)), Value(b_89520)}), listed({Value(a2_89519), Value(b_89520)}), listed({Value((a2_89519 + 1.0)), Value(c2_89521)}), listed({Value(((-a2_89519) - 1.0)), Value(c2_89521)})}), made(SHAPE(2100), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_3957, undefined, t219001, uint32_t(3)); });
return undefined;
}
// at9 131098
Value w15284(const Call& c) { (void)c;     Value x_89849 = c[0]; Value tail3_89850 = c[1]; 
return Value(((num(x_89849) - num(tail3_89850)) * 100.0));
}
// born 131496
Value w15336(const Call& c) { (void)c;      
return ({ const Value t220058[] = {({ const Value t220059[] = {TX(13390), TX(13391)}; construct(global(NM(3257), SITE(137559)), t220059, uint32_t(2)); }), made(SHAPE(2126), {TX(13392)})}; construct(global(NM(3258), SITE(137560)), t220058, uint32_t(2)); });
}
// function 131853
Value w15374(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90160 = c.fn->held_()[0];  const Value t220441 = listOf(c[0]); Value k_90162 = element(t220441, 0.0); Value n3_90163 = element(t220441, 3.0); 
return listed({n3_90163, (truthy(({ const Value t220443 = listed({TX(1110), TX(13397), TX(3094)}); ({ const Value t220444[] = {k_90162}; invoke(t220443, NM(277), SITE(137918), t220444, uint32_t(1)); }); })) ? ({ Value t220442 = G.DAMAGE_4002; element(t220442, element(r_90160, k_90162)); }) : (equal(k_90162, TX(40)) ? Value((1.0 - num(element(r_90160, k_90162)))) : element(r_90160, k_90162)))});
}
// waits 132173
Value w15418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90400 = c[0]; Value ms_90401 = c[1]; 
if (less(ms_90401, Value(40.0), 0)) {
(void)({ const bool t220895 = false; set(self, NM(2074), Value(t220895), SITE(138309)); t220895; });
}
if (truthy(({ const bool t220896 = less(ms_90401, Value(3000.0), 1); t220896 ? Value(t220896) : get(self, NM(2074), SITE(138310)); }))) {
return Value(false);
}
Value t_90402 = get(({ const Value t220897 = get(self, NM(4), SITE(138311)); ({ const Value t220898[] = {s2_90400}; invoke(t220897, NM(87), SITE(138312), t220898, uint32_t(1)); }); }), NM(1290), SITE(138313));
if ((!truthy(({ const Value t220899[] = {get(self, NM(4), SITE(138314)), s2_90400}; call(G.domeAt_2663, undefined, t220899, uint32_t(2)); })) && !truthy(({ Value t220901; t220901 = ({ const Value t220903 = ({ const Value t220902 = t_90402; if (t220902.none()) goto L220900; get(t220902, NM(76), SITE(138315)); }); ({ const Value t220904[] = {Value(function(w15419, "", 1, {s2_90400}, 2))}; invoke(t220903, NM(55), SITE(138316), t220904, uint32_t(1)); }); }); L220900: t220901; })))) {
return Value(false);
}
for (Walk t220905(({ const Value t220906 = get(get(get(self, NM(1385), SITE(138317)), NM(1667), SITE(138318)), NM(197), SITE(138319)); invoke(t220906, NM(1296), SITE(138320), nullptr, uint32_t(0)); })); t220905.next();) { Value q2_90404 = t220905.now();
if (truthy(({ const bool t220910 = (less(add(get(q2_90404, NM(77), SITE(138321)), Value(100.0)), s2_90400, 1) && ({ Value t220907 = get(q2_90404, NM(77), SITE(138322)); less(t220907, add(s2_90400, Value(300.0)), 0); })); !t220910 ? Value(t220910) : ({ const Value t220908 = get(q2_90404, NM(440), SITE(138323)); ({ const Value t220909[] = {Value(function(w15420, "", 1, {}, 2))}; invoke(t220908, NM(55), SITE(138324), t220909, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t220911 = true; set(self, NM(2074), Value(t220911), SITE(138325)); t220911; });
return Value(false);
}
}
}
return Value(true);
}
// function 132211
Value w15423(const Call& c) { (void)c;     Value v_90424 = c[0]; 
return Value((num(v_90424) / 255.0));
}
// bays 132664
Value w15459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90723 = c[0]; 
Value i_90724 = get(self, NM(53), SITE(138944));
return ({ double t221723 = (num(({ const Value t221721[] = {i_90724, add(get(i_90724, NM(77), SITE(138945)), x_90723)}; call(G.tar4_3358, undefined, t221721, uint32_t(2)); })) - 30.0); add(Value(t221723), ({ const Value t221722[] = {x_90723}; call(G.verge_1008, undefined, t221722, uint32_t(1)); })); });
}
// solids 133302
Value w15505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91036 = c[0]; Value K_91037 = c[1]; Value L3_91038 = c[2]; 
Value beam2_91039 = Value(function(w15506, "beam2", 1, {A3_91036, K_91037, L3_91038, self}, 2));
for (Walk t222658((truthy(({ const Value t222660 = get(self, NM(846), SITE(139863)); !truthy(t222660) ? t222660 : Value(!truthy(get(A3_91036, NM(3311), SITE(139864)))); })) ? ({ Arr* t222659 = array(2); spread(t222659, get(self, NM(183), SITE(139860))); t222659->push(get(self, NM(846), SITE(139861))); Value{t222659}; }) : get(self, NM(183), SITE(139862)))); t222658.next();) { Value q2_91041 = t222658.now();
{
Value o_91042 = get(q2_91041, NM(112), SITE(139865)); Value lit6_91043 = ({ const Value t222662 = (truthy(o_91042) ? ({ const Value t222661[] = {o_91042}; call(beam2_91039, undefined, t222661, uint32_t(1)); }) : get(q2_91041, NM(204), SITE(139866))); set(q2_91041, NM(247), t222662, SITE(139867)); t222662; }); Value brake_91044 = (truthy(o_91042) ? Value((less(get(o_91042, NM(535), SITE(139868)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_91041, NM(535), SITE(139869)));
double back5_91045 = (truthy(({ const Value t222663[] = {q2_91041, A3_91036}; call(G.shows_4071, undefined, t222663, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t222664 = A3_91036; ({ const Value t222665[] = {({ Value t222666 = get(K_91037, NM(77), SITE(139870)); add(t222666, get(q2_91041, NM(217), SITE(139871))); })}; invoke(t222664, NM(2198), SITE(139872), t222665, uint32_t(1)); }); });
(void)({ const Value t222667 = A3_91036; ({ const Value t222668[] = {get(q2_91041, NM(221), SITE(139873)), listed({get(q2_91041, NM(7), SITE(139874)), get(q2_91041, NM(8), SITE(139875)), get(q2_91041, NM(108), SITE(139876))}), get(q2_91041, NM(95), SITE(139877)), get(q2_91041, NM(169), SITE(139878)), get(q2_91041, NM(544), SITE(139879)), listed({Value((less(lit6_91043, Value(0.1), 1) ? back5_91045 : 0.0)), Value((num(brake_91044) * back5_91045)), lit6_91043}), K_91037, L3_91038, Value(less(get(q2_91041, NM(217), SITE(139880)), Value(260.0), 1)), get(q2_91041, NM(3087), SITE(139881)), get(q2_91041, NM(112), SITE(139882))}; invoke(t222667, NM(6), SITE(139883), t222668, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t222669 = get(A3_91036, NM(3311), SITE(139884)); !truthy(t222669) ? t222669 : get(self, NM(846), SITE(139885)); }))) {
{
Value q2_91046 = get(self, NM(846), SITE(139886));
(void)({ const Value t222670 = A3_91036; ({ const Value t222671[] = {get(K_91037, NM(77), SITE(139887))}; invoke(t222670, NM(2198), SITE(139888), t222671, uint32_t(1)); }); });
(void)({ const Value t222672 = A3_91036; ({ const Value t222673[] = {get(q2_91046, NM(221), SITE(139889)), listed({get(q2_91046, NM(7), SITE(139890)), get(q2_91046, NM(8), SITE(139891)), get(q2_91046, NM(108), SITE(139892))}), get(q2_91046, NM(95), SITE(139893)), get(q2_91046, NM(169), SITE(139894)), get(q2_91046, NM(544), SITE(139895)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91037, L3_91038, Value(3.0)}; invoke(t222672, NM(6), SITE(139896), t222673, uint32_t(9)); }); });
}
}
return undefined;
}
// function 134735
Value w15634(const Call& c) { (void)c;     Value l2_91823 = c[0]; 
return Value((equal(get(l2_91823, NM(56), SITE(141801)), TX(180)) || equal(get(l2_91823, NM(56), SITE(141802)), TX(1491))));
}
// function 134954
Value w15670(const Call& c) { (void)c;     const Value t225173 = listOf(c[0]); Value b_92017 = element(t225173, 0.0); Value h4_92018 = element(t225173, 1.0); Value i_92019 = c[1]; 
return listed({b_92017, h4_92018, Value(false), i_92019});
}
// door 135582
Value w15724(const Call& c) { (void)c;     Value D9_92252 = c[0]; 
(void)({ const Value t226057 = D9_92252; ({ const Value t226058[] = {TX(13540), Value(0.4), TX(1424), Value(0.8)}; invoke(t226057, NM(183), SITE(142441), t226058, uint32_t(4)); }); });
{ double b_92253 = 3.0;
for (; (b_92253 < 60.0); (void)(b_92253 = (b_92253 + 6.0))) {
(void)({ const Value t226060 = D9_92252; ({ const Value t226061[] = {({ const Value t226062 = D9_92252; ({ const Value t226063[] = {Value(b_92253), Value(1.7), Value(0.5)}; invoke(t226062, NM(15), SITE(142442), t226063, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226060, NM(181), SITE(142443), t226061, uint32_t(2)); }); });
} }
(void)({ const Value t226064 = D9_92252; ({ const Value t226065[] = {({ const Value t226066 = D9_92252; ({ const Value t226067[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t226066, NM(82), SITE(142444), t226067, uint32_t(5)); }); }), TX(1424)}; invoke(t226064, NM(181), SITE(142445), t226065, uint32_t(2)); }); });
(void)({ const Value t226068 = D9_92252; ({ const Value t226069[] = {TX(13541), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t226068, NM(183), SITE(142446), t226069, uint32_t(5)); }); });
(void)({ const Value t226070 = D9_92252; ({ const Value t226071[] = {TX(13542), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t226070, NM(47), SITE(142447), t226071, uint32_t(4)); }); });
{ double i_92254 = 0.0;
for (; (i_92254 < 9.0); (i_92254 = (i_92254 + 1.0))) {
(void)({ const Value t226073 = D9_92252; ({ const Value t226074[] = {listed({listed({Value((8.0 + (i_92254 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_92254 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t226073, NM(183), SITE(142448), t226074, uint32_t(4)); }); });
} }
return undefined;
}
// door 136250
Value w15768(const Call& c) { (void)c;     Value D9_92388 = c[0]; 
Value I2_92389 = TX(13661);
(void)({ const Value t226915 = D9_92388; ({ const Value t226916[] = {I2_92389, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t226915, NM(181), SITE(142847), t226916, uint32_t(2)); }); });
(void)({ const Value t226917 = D9_92388; ({ const Value t226918[] = {I2_92389, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226917, NM(236), SITE(142848), t226918, uint32_t(2)); }); });
(void)({ const Value t226919 = D9_92388; ({ const Value t226920[] = {TX(13662), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t226919, NM(183), SITE(142849), t226920, uint32_t(4)); }); });
(void)({ const Value t226921 = D9_92388; ({ const Value t226922[] = {TX(13663), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t226921, NM(181), SITE(142850), t226922, uint32_t(4)); }); });
(void)({ const Value t226923 = D9_92388; ({ const Value t226924[] = {TX(13664), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t226923, NM(183), SITE(142851), t226924, uint32_t(5)); }); });
(void)({ const Value t226925 = D9_92388; ({ const Value t226926[] = {TX(13665), TX(1424), Value(1.0), Value(1.0)}; invoke(t226925, NM(181), SITE(142852), t226926, uint32_t(4)); }); });
(void)({ const Value t226927 = D9_92388; ({ const Value t226928[] = {TX(13666), Value(0.8), TX(2549), Value(0.9), Value(2.0)}; invoke(t226927, NM(183), SITE(142853), t226928, uint32_t(5)); }); });
(void)({ const Value t226929 = D9_92388; ({ const Value t226930[] = {({ const Value t226931 = D9_92388; ({ const Value t226932[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226931, NM(15), SITE(142854), t226932, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t226929, NM(181), SITE(142855), t226930, uint32_t(4)); }); });
(void)({ const Value t226933 = D9_92388; ({ const Value t226934[] = {({ const Value t226935 = D9_92388; ({ const Value t226936[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t226935, NM(15), SITE(142856), t226936, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4), Value(2.0)}; invoke(t226933, NM(47), SITE(142857), t226934, uint32_t(5)); }); });
return undefined;
}
// door 136488
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92432 = c[0]; 
(void)({ const Value t227202 = D9_92432; ({ const Value t227203[] = {TX(13593), Value(0.5), TX(1424), Value(0.7)}; invoke(t227202, NM(183), SITE(142984), t227203, uint32_t(4)); }); });
Value I2_92433 = TX(13701);
(void)({ const Value t227204 = D9_92432; ({ const Value t227205[] = {I2_92433, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t227204, NM(181), SITE(142985), t227205, uint32_t(2)); }); });
{ double h4_92434 = 12.0;
for (; (h4_92434 < 27.0); (void)(h4_92434 = (h4_92434 + 2.0))) {
(void)({ const Value t227207 = D9_92432; ({ const Value t227208[] = {listed({listed({Value(7.0), Value(h4_92434)}), listed({Value(60.0), Value(h4_92434)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t227207, NM(183), SITE(142986), t227208, uint32_t(4)); }); });
} }
(void)({ const Value t227209 = D9_92432; ({ const Value t227210[] = {I2_92433, Value(0.4), TX(1424), Value(0.7)}; invoke(t227209, NM(47), SITE(142987), t227210, uint32_t(4)); }); });
(void)({ const Value t227211 = D9_92432; ({ const Value t227212[] = {({ const Value t227213 = D9_92432; ({ const Value t227214[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t227213, NM(82), SITE(142988), t227214, uint32_t(5)); }); }), TX(1424)}; invoke(t227211, NM(181), SITE(142989), t227212, uint32_t(2)); }); });
(void)({ const Value t227215 = D9_92432; ({ const Value t227216[] = {({ const Value t227217 = D9_92432; ({ const Value t227218[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t227217, NM(82), SITE(142990), t227218, uint32_t(5)); }); }), TX(2549), Value(0.8), Value(1.0)}; invoke(t227215, NM(181), SITE(142991), t227216, uint32_t(4)); }); });
(void)({ const Value t227219[] = {D9_92432, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4144, undefined, t227219, uint32_t(5)); });
(void)({ const Value t227220 = D9_92432; ({ const Value t227221[] = {TX(13702), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t227220, NM(181), SITE(142992), t227221, uint32_t(4)); }); });
(void)({ const Value t227222 = D9_92432; ({ const Value t227223[] = {TX(13703), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227222, NM(181), SITE(142993), t227223, uint32_t(2)); }); });
(void)({ const Value t227224 = D9_92432; ({ const Value t227225[] = {TX(13703), Value(0.4), TX(1424), Value(0.8)}; invoke(t227224, NM(47), SITE(142994), t227225, uint32_t(4)); }); });
(void)({ const Value t227226[] = {D9_92432, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4143, undefined, t227226, uint32_t(4)); });
return undefined;
}
// Wreck 137296
Value w15855(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4289;
}
// at14 139834
Value w16040(const Call& c) { (void)c;   Box* c2_93838 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_93843 = num(c.fn->held_()[1]); const double uy_93844 = num(c.fn->held_()[2]); const Value ox_93819 = c.fn->held_()[3]; const Value k_93821 = c.fn->held_()[4]; const Value y_93820 = c.fn->held_()[5];  Value u_93853 = c[0]; Value v_93854 = c[1]; 
return listed({f16038(({ Value t231352 = ({ Value t231351 = element(c2_93838->v, 0.0); add(t231351, Value((ux_93843 * num(u_93853)))); }); add(t231352, Value((uy_93844 * num(v_93854)))); }), ox_93819, k_93821), Value(f16039(Value(({ Value t231354 = ({ Value t231353 = element(c2_93838->v, 1.0); add(t231353, Value((uy_93844 * num(u_93853)))); }); (num(t231354) - (ux_93843 * num(v_93854))); })), y_93820, k_93821))});
}
// ease10 140172
Value w16062(const Call& c) { (void)c;     Value x_93991 = c[0]; 
return Value((less(x_93991, Value(0.0), 2) ? 0.0 : (less(x_93991, Value(1.0), 3) ? 1.0 : ({ double t231814 = (num(x_93991) * num(x_93991)); (t231814 * (3.0 - (2.0 * num(x_93991)))); }))));
}
// loop 143560
static Sleeper g16401(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_95404 = c[0]; 
Value L3_95405 = ({ const Value t236396 = get(get(self, NM(1505), SITE(151270)), NM(571), SITE(151271)); ({ const Value t236397[] = {Value(function(w16402, "", 1, {kind3_95404, self}, 2))}; invoke(t236396, NM(52), SITE(151272), t236397, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95405, SITE(151273)))) {
co_return null;
}
Value m3_95406 = element(L3_95405, double(i32(({ Value t236399 = ({ const Value t236398 = self; invoke(t236398, NM(1269), SITE(151274), nullptr, uint32_t(0)); }); (num(t236399) * num(lengthOf(L3_95405, SITE(151275)))); })) | i32(0.0))); Value b_95407 = made(SHAPE(2284), {kind3_95404, get(m3_95406, NM(49), SITE(151276)), Value(true)});
if (!truthy(element(G.LAYER_4382, kind3_95404))) {
(void)({ const Value t236400 = get(m3_95406, NM(49), SITE(151277)); set(self, NM(3656), t236400, SITE(151278)); t236400; });
}
(void)({ const Value t236403 = ({ const Value t236401 = self; ({ const Value t236402[] = {get(m3_95406, NM(49), SITE(151279))}; invoke(t236401, NM(3647), SITE(151280), t236402, uint32_t(1)); }); }); ({ const Value t236404[] = {Value(function(w16403, "", 1, {b_95407, m3_95406, self}, 2))}; invoke(t236403, NM(1219), SITE(151281), t236404, uint32_t(1)); }); });
co_return b_95407;
}
Value w16401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143741
Value w16476(const Call& c) { (void)c;     Value e_95514 = c[0]; 
return Value((({ double t237068 = ({ Value t237065 = ({ const Value t237062 = e_95514; ({ const Value t237063[] = {TX(2047), TX(14017), TX(52)}; invoke(t237062, NM(53), SITE(151686), t237063, uint32_t(3)); }); }); (num(t237065) * num(({ Value t237064 = get(e_95514, NM(326), SITE(151687)); add(t237064, Value((0.3 * num(get(e_95514, NM(3664), SITE(151688)))))); }))); }); (t237068 * num(add(Value(0.4), ({ const Value t237066 = e_95514; ({ const Value t237067[] = {Value(30.0), Value(260.0)}; invoke(t237066, NM(395), SITE(151689), t237067, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143801
Value w16531(const Call& c) { (void)c;     Value e_95569 = c[0]; 
return Value((({ Value t237410 = ({ const Value t237406 = e_95569; ({ const Value t237407[] = {TX(52), TX(182), TX(3334)}; invoke(t237406, NM(53), SITE(151856), t237407, uint32_t(3)); }); }); (num(t237410) * num(({ const Value t237408 = e_95569; ({ const Value t237409[] = {Value((-1.0)), Value(3.0)}; invoke(t237408, NM(377), SITE(151857), t237409, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143864
Value w16590(const Call& c) { (void)c;     Value e_95628 = c[0]; 
return Value((truthy(get(e_95628, NM(419), SITE(152064))) ? 0.35 : 0.0));
}
// eve5 143883
Value w16610(const Call& c) { (void)c;     Value e_95650 = c[0]; 
return Value(({ Value t237993 = ({ Value t237992 = get(e_95650, NM(3664), SITE(152121)); add(t237992, get(e_95650, NM(326), SITE(152122))); }); (num(t237993) * double((less(get(e_95650, NM(102), SITE(152123)), Value(4.0), 1) || less(get(e_95650, NM(102), SITE(152124)), Value(1.0), 0)))); }));
}
// function 144000
Value w16668(const Call& c) { (void)c;     Value e_95714 = c[0]; 
return Value(({ double t238277 = ({ double t238276 = ({ Value t238273 = ({ const Value t238269 = e_95714; ({ const Value t238270[] = {TX(14006), TX(1799)}; invoke(t238269, NM(53), SITE(152251), t238270, uint32_t(2)); }); }); (num(t238273) * num(({ const Value t238271 = e_95714; ({ const Value t238272[] = {Value(1.0), Value(8.0)}; invoke(t238271, NM(377), SITE(152252), t238272, uint32_t(2)); }); }))); }); (t238276 * num(({ const Value t238274 = e_95714; ({ const Value t238275[] = {Value(150.0), Value(270.0)}; invoke(t238274, NM(395), SITE(152253), t238275, uint32_t(2)); }); }))); }); (t238277 * (truthy(get(e_95714, NM(3092), SITE(152254))) ? 0.02 : 0.09)); }));
}
// function 144082
Value w16743(const Call& c) { (void)c;     Value e_95789 = c[0]; 
return Value((({ Value t238776 = ({ const Value t238772 = e_95789; ({ const Value t238773[] = {TX(199)}; invoke(t238772, NM(53), SITE(152538), t238773, uint32_t(1)); }); }); (num(t238776) * num(({ const Value t238774 = e_95789; ({ const Value t238775[] = {Value((-3.0)), Value(1.0)}; invoke(t238774, NM(377), SITE(152539), t238775, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144103
Value w16777(const Call& c) { (void)c;     Value e_95823 = c[0]; 
return ({ const Value t239027 = e_95823; ({ const Value t239028[] = {TX(199)}; invoke(t239027, NM(53), SITE(152674), t239028, uint32_t(1)); }); });
}
// lim5 144742
Value w16861(const Call& c) { (void)c;     Value x_96151 = c[0]; Value t240268 = c[1]; if (t240268.undef()) t240268 = Value(0.0); Value a2_96152 = t240268; Value t240269 = c[2]; if (t240269.undef()) t240269 = Value(1.0); Value b_96153 = t240269; 
return (less(x_96151, a2_96152, 0) ? a2_96152 : (less(x_96151, b_96153, 1) ? b_96153 : x_96151));
}
// function 145203
Value w16913(const Call& c) { (void)c;   const Value late3_96316 = c.fn->held_()[0];  Value k2_96332 = c[0]; 
return Value(!equal(k2_96332, element(late3_96316, 0.0)));
}
// second 146173
Value w17013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242331 = ({ const Value t242329 = global(NM(50), SITE(155822)); ({ const Value t242330[] = {get(self, NM(939), SITE(155823))}; invoke(t242329, NM(442), SITE(155824), t242330, uint32_t(1)); }); }); ({ const Value t242332[] = {Value(function(w17014, "", 1, {}, 2))}; invoke(t242331, NM(355), SITE(155825), t242332, uint32_t(1)); }); });
}
// function 148014
Value w17230(const Call& c) { (void)c;   const double g_97647 = num(c.fn->held_()[0]); const Value L3_97645 = c.fn->held_()[1]; const Value q2_97644 = c.fn->held_()[2];  Value v_97650 = c[0]; Value i_97651 = c[1]; 
return Value((1.1 * ({ double t245149 = (num(v_97650) * (1.0 - (0.6 * g_97647))); (t245149 + (({ double t245148 = (g_97647 * num(element(get(L3_97645, NM(274), SITE(158161)), i_97651))); (t245148 * num(element(q2_97644, i_97651))); }) / 230.0)); })));
}
// low 149884
Value w17420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98601 = c[0]; Value w_98602 = c[1]; Value y_98603 = c[2]; Value H6_98604 = c[3]; 
Value B12_98605 = get(get(global(NM(5), SITE(160974)), NM(6), SITE(160975)), NM(18), SITE(160976)); Value on13_98606 = ({ const Value t247847 = ({ const Value t247846 = get(f3_98601, NM(299), SITE(160977)); !truthy(t247846) ? t247846 : Value(equal(get(get(self, NM(179), SITE(160978)), NM(398), SITE(160979)), Value(1.0))); }); !truthy(t247847) ? t247847 : Value(less(get(G.HUD_63, NM(218), SITE(160980)), Value(2.0), 0)); }); double end_98607 = (truthy(get(f3_98601, NM(371), SITE(160983))) ? (num(get(f3_98601, NM(553), SITE(160981))) - 12.0) : (num(get(f3_98601, NM(183), SITE(160982))) - 22.0)); Value cab3_98608 = ({ const Value t247848 = B12_98605; ({ const Value t247849[] = {TX(4824)}; invoke(t247848, NM(2346), SITE(160984), t247849, uint32_t(1)); }); }); double h4_98609 = (truthy(get(self, NM(1700), SITE(160985))) ? 44.0 : 40.0); double top2_98610 = ((num(y_98603) - (truthy(({ const Value t247851 = self; ({ const Value t247852[] = {f3_98601}; invoke(t247851, NM(2315), SITE(160987), t247852, uint32_t(1)); }); })) ? 64.0 : (truthy(({ const Value t247850 = get(f3_98601, NM(371), SITE(160986)); !truthy(t247850) ? t247850 : Value(!truthy(cab3_98608)); })) ? 33.0 : 15.0))) - h4_98609);
if (!truthy(get(f3_98601, NM(299), SITE(160988)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_98611 = (num(w_98602) - num(get(f3_98601, NM(126), SITE(160989)))); Value l_98612 = (truthy(cab3_98608) ? ({ const Value t247856 = ({ Value t247854; t247854 = ({ const Value t247855 = get(f3_98601, NM(3827), SITE(160990)); if (t247855.none()) goto L247853; get(t247855, NM(12), SITE(160991)); }); L247853: t247854; }); !t247856.none() ? t247856 : get(f3_98601, NM(183), SITE(160992)); }) : get(f3_98601, NM(183), SITE(160993)));
const Value t247860 = listOf((truthy(({ const Value t247859 = cab3_98608; !truthy(t247859) ? t247859 : get(self, NM(1474), SITE(160996)); })) ? ({ const Value t247857 = get(self, NM(1474), SITE(160994)); ({ const Value t247858[] = {made(SHAPE(534), {w_98602, H6_98604})}; invoke(t247857, NM(2129), SITE(160995), t247858, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_98613 = element(t247860, 0.0); Value b_98614 = element(t247860, 1.0); double left_98615 = (Jmin((num(a2_98613) - 12.0), end_98607) - num(l_98612)); double right_98616 = (e_98611 - ({ Value t247861 = (truthy(get(f3_98601, NM(371), SITE(160998))) ? get(f3_98601, NM(183), SITE(160997)) : Value((num(w_98602) * 0.66))); Jmax(num(t247861), num(add(b_98614, Value(12.0)))); })); bool R3_98617 = ((left_98615 < 76.0) || ((left_98615 < 130.0) && (right_98616 > (left_98615 * 1.25))));
Value side7_98618 = (truthy(get(f3_98601, NM(371), SITE(161000))) ? get(f3_98601, NM(183), SITE(160999)) : Value((num(w_98602) * 0.66))); Value from3_98619 = side7_98618; Value x_98620 = (truthy(cab3_98608) ? (R3_98617 ? Value(Jmax(num(side7_98618), num(add(b_98614, Value(12.0))))) : l_98612) : from3_98619); double W8_98621 = ((truthy(({ const Value t247862 = cab3_98608; !truthy(t247862) ? t247862 : Value(!R3_98617); })) ? Jmin((num(a2_98613) - 12.0), end_98607) : e_98611) - num(x_98620));
(void)({ const Value t247867 = (less(get(G.HUD_63, NM(218), SITE(161010)), Value(2.0), 1) ? (truthy(get(f3_98601, NM(371), SITE(161005))) ? ({ const Value t247863 = self; ({ const Value t247864[] = {get(f3_98601, NM(183), SITE(161001)), Value(e_98611), Value((num(H6_98604) - 12.0)), get(f3_98601, NM(553), SITE(161002))}; invoke(t247863, NM(48), SITE(161003), t247864, uint32_t(4)); }); }) : made(SHAPE(2240), {Value((num(w_98602) * 0.25)), Value((num(w_98602) * 0.5)), Value((num(H6_98604) - num(get(f3_98601, NM(967), SITE(161004)))))})) : ({ const Value t247865 = self; ({ const Value t247866[] = {get(f3_98601, NM(183), SITE(161006)), Value(e_98611), Value((num(H6_98604) - num(get(f3_98601, NM(967), SITE(161007))))), get(f3_98601, NM(553), SITE(161008))}; invoke(t247865, NM(48), SITE(161009), t247866, uint32_t(4)); }); })); set(self, NM(826), t247867, SITE(161011)); t247867; });
(void)({ Value t247868 = get(self, NM(826), SITE(161012)); f2(t247868, get(get(self, NM(77), SITE(161013)), NM(324), SITE(161014))); });
return (truthy(on13_98606) ? made(SHAPE(1927), {x_98620, Value(top2_98610), Value(W8_98621), Value(h4_98609)}) : null);
}
// put6 150147
Value f17455(double y2_98802, Value L3_98803, Value L0__98804, Value L0_98683, double e_98664, Value x_98639, Value at14_98800, Value soft9_98662, Value range3_98690, Box* pour_98678, Box* fuel2_98679, Box* level2_98681) { if (missing(L0__98804)) L0__98804 = L0_98683; 
double W0_98805 = (e_98664 - num(L0__98804)); double air_98807 = (truthy(at14_98800) ? 8.0 : 11.0);
while ((less(lengthOf(L3_98803, SITE(161673)), Value(1.0), 1) && less(f17457(L3_98803, air_98807, x_98639), Value(W0_98805), 1))) {
{
Box* k_98815 = box(Value(0.0));
(void)({ const Value t248437 = L3_98803; ({ const Value t248438[] = {Value(function(w17459, "", 2, {L3_98803, Value(reinterpret_cast<uint64_t>(k_98815), 0)}, 2))}; invoke(t248437, NM(21), SITE(161674), t248438, uint32_t(1)); }); });
(void)({ const Value t248439 = L3_98803; ({ const Value t248440[] = {k_98815->v, Value(1.0)}; invoke(t248439, NM(318), SITE(161675), t248440, uint32_t(2)); }); });
}
}
double n3_98809 = (num(lengthOf(L3_98803, SITE(161676))) - 1.0); double gap3_98810 = (truthy(n3_98809) ? ((W0_98805 - num(({ const Value t248441 = L3_98803; ({ const Value t248442[] = {Value(function(w17460, "", 2, {x_98639}, 2)), Value(0.0)}; invoke(t248441, NM(498), SITE(161677), t248442, uint32_t(2)); }); }))) / n3_98809) : 0.0);
Box* X_98811 = box(L0__98804);
(void)({ const Value t248443 = L3_98803; ({ const Value t248444[] = {Value(function(w17461, "", 2, {soft9_98662, x_98639, Value(n3_98809), range3_98690, Value(e_98664), Value(y2_98802), Value(reinterpret_cast<uint64_t>(X_98811), 0), Value(reinterpret_cast<uint64_t>(pour_98678), 0), Value(reinterpret_cast<uint64_t>(fuel2_98679), 0), Value(reinterpret_cast<uint64_t>(level2_98681), 0), L3_98803, Value(gap3_98810)}, 2))}; invoke(t248443, NM(21), SITE(161678), t248444, uint32_t(1)); }); });
return undefined;
}
// ask 151704
Value w17614(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(662), TX(14627), TX(14628)}), listed({TX(663), TX(14629), TX(14630)})})});
}
// none 151826
Value w17653(const Call& c) { (void)c;      
return TX(14813);
}
// act 151844
Value w17659(const Call& c) { (void)c;     Value x_99150 = c[0]; 
(void)({ const double t249249 = 1.0; set(get(x_99150, NM(181), SITE(162400)), NM(2002), Value(t249249), SITE(162401)); t249249; });
return undefined;
}
// tease 152038
Value w17719(const Call& c) { (void)c;      
return TX(15031);
}
// groundOf 152946
Value w17899(const Call& c) { (void)c;     Value e_99462 = c[0]; 
return (truthy(({ Value t249618; t249618 = ({ const Value t249619 = e_99462; if (t249619.none()) goto L249617; get(t249619, NM(488), SITE(162810)); }); L249617: t249618; })) ? TX(14198) : ({ const Value t249616 = ({ Value t249611; t249611 = ({ const Value t249612 = e_99462; if (t249612.none()) goto L249610; get(t249612, NM(364), SITE(162808)); }); L249610: t249611; }); truthy(t249616) ? t249616 : (truthy(({ Value t249614; t249614 = ({ const Value t249615 = e_99462; if (t249615.none()) goto L249613; get(t249615, NM(337), SITE(162809)); }); L249613: t249614; })) ? TX(3680) : TX(2)); }));
}
// own7 152980
Value w17920(const Call& c) { (void)c;     Value s2_99508 = c[0]; Value id_99509 = c[1]; 
return ({ const Value t249701 = get(s2_99508, NM(1391), SITE(162869)); ({ const Value t249702[] = {Value(function(w17921, "", 1, {id_99509}, 2))}; invoke(t249701, NM(355), SITE(162870), t249702, uint32_t(1)); }); });
}
// toRace 152982
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99511 = c[0]; Value c2_99512 = c[1]; 
Value q2_99513 = ({ const Value t249704[] = {c2_99512}; call(G.expected_4707, undefined, t249704, uint32_t(1)); }); Value l_99514 = f4985(s2_99511, c2_99512, q2_99513, ({ const Value t249705[] = {c2_99512, q2_99513}; call(G.trapOf_4697, undefined, t249705, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_99514, SITE(162874))) ? glue({TX(15353), ({ const Value t249708 = ({ const Value t249706 = l_99514; ({ const Value t249707[] = {Value(function(w17923, "", 1, {}, 2))}; invoke(t249706, NM(16), SITE(162872), t249707, uint32_t(1)); }); }); ({ const Value t249709[] = {TX(2680)}; invoke(t249708, NM(17), SITE(162873), t249709, uint32_t(1)); }); }), TX(2801)}) : TX(15354));
}
// function 152984
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value k_99515 = c[0]; 
return glue({({ const Value t249710 = get(element(G.GEAR_4715, k_99515), NM(64), SITE(162875)); invoke(t249710, NM(1979), SITE(162876), nullptr, uint32_t(0)); }), TX(197), ({ const Value t249711[] = {get(element(G.GEAR_4715, k_99515), NM(477), SITE(162877))}; call(G.money_4599, undefined, t249711, uint32_t(1)); })});
}
// function 153347
Value w17971(const Call& c) { (void)c;     Value q2_99594 = c[0]; 
return Value(!equal(get(q2_99594, NM(135), SITE(162987)), TX(1285)));
}
// set 154012
Value w18137(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99865 = c[0]; Value id_99866 = c[1]; Value k_99867 = c[2]; Value v_99868 = c[3]; 
Value e_99869 = get(s2_99865, NM(2034), SITE(163578)); Value c2_99870 = (truthy(e_99869) ? ({ const Value t250676[] = {s2_99865}; call(G.carOf_4810, undefined, t250676, uint32_t(1)); }) : ({ const Value t250677[] = {s2_99865, id_99866}; call(G.own7_4714, undefined, t250677, uint32_t(2)); }));
(void)({ const Value t250678[] = {({ const Value t250684 = ({ const Value t250680 = ({ const Value t250679 = c2_99870; !truthy(t250679) ? t250679 : Value((!truthy(e_99869) || equal(get(e_99869, NM(1755), SITE(163579)), TX(3316)))); }); !truthy(t250680) ? t250680 : Value(!truthy(get(c2_99870, NM(1951), SITE(163580)))); }); !truthy(t250684) ? t250684 : Value(!truthy(({ Value t250682; t250682 = ({ const Value t250683 = e_99869; if (t250683.none()) goto L250681; get(t250683, NM(1034), SITE(163581)); }); L250681: t250682; }))); }), TX(15512)}; call(G.need2_4786, undefined, t250678, uint32_t(2)); });
Value l_99871 = element(({ const Value t250685[] = {c2_99870}; call(G.tuneLimits_4825, undefined, t250685, uint32_t(1)); }), k_99867);
(void)({ const Value t250686[] = {({ const Value t250689 = l_99871; !truthy(t250689) ? t250689 : ({ const Value t250687 = listed({TX(4516), TX(4902)}); ({ const Value t250688[] = {k_99867}; invoke(t250687, NM(277), SITE(163582), t250688, uint32_t(1)); }); }); }), TX(15513)}; call(G.need2_4786, undefined, t250686, uint32_t(2)); });
(void)({ const Value t250693 = ({ Obj* t250690 = object(2); copyInto(t250690, get(c2_99870, NM(179), SITE(163583))); { const Name k_ = nameOf(k_99867); t250690->put(k_, ({ const Value t250691[] = {({ const Value t250692[] = {Value(num(v_99868)), element(l_99871, 0.0), element(l_99871, 1.0)}; call(G.clamp29_4595, undefined, t250692, uint32_t(3)); })}; call(G.r2_4596, undefined, t250691, uint32_t(1)); })); } Value{t250690}; }); set(c2_99870, NM(179), t250693, SITE(163584)); t250693; });
if (truthy(({ Value t250695; t250695 = ({ const Value t250696 = e_99869; if (t250696.none()) goto L250694; get(t250696, NM(2052), SITE(163585)); }); L250694: t250695; }))) {
(void)({ const Value t250700 = ({ const Value t250697[] = {e_99869, ({ const Value t250698[] = {c2_99870, get(e_99869, NM(1337), SITE(163586)), ({ const Value t250699[] = {e_99869}; call(G.groundOf_4700, undefined, t250699, uint32_t(1)); })}; call(G.expected_4707, undefined, t250698, uint32_t(3)); })}; call(G.clampDial_4826, undefined, t250697, uint32_t(2)); }); set(e_99869, NM(2053), t250700, SITE(163587)); t250700; });
}
return undefined;
}
// level 154447
Value w18181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99984 = c[0]; Value v_99985 = c[1]; 
(void)({ const Value t251254[] = {s2_99984}; call(G.free2_4787, undefined, t251254, uint32_t(1)); });
(void)({ const Value t251256 = ({ const Value t251255[] = {Value(num(v_99985)), Value(0.0), Value(4.0)}; call(G.clamp29_4595, undefined, t251255, uint32_t(3)); }); set(s2_99984, NM(422), t251256, SITE(164045)); t251256; });
return undefined;
}
// skyText 154512
Value w18206(const Call& c) { (void)c;     Value e_100026 = c[0]; 
return (equal(({ Value t251323; t251323 = ({ const Value t251324 = get(e_100026, NM(321), SITE(164107)); if (t251324.none()) goto L251322; get(t251324, NM(103), SITE(164108)); }); L251322: t251323; }), TX(3231)) ? TX(15661) : (equal(({ Value t251320; t251320 = ({ const Value t251321 = get(e_100026, NM(321), SITE(164105)); if (t251321.none()) goto L251319; get(t251321, NM(103), SITE(164106)); }); L251319: t251320; }), TX(3232)) ? TX(15662) : TX(2)));
}
// function 155463
Value w18241(const Call& c) { Globals& G = *now_; (void)c;     const Value t251488 = listOf(c[0]); Value k_100105 = element(t251488, 0.0); Value x_100106 = element(t251488, 1.0); 
return listed({k_100105, ({ const Value t251489[] = {x_100106}; call(G.renamed_4841, undefined, t251489, uint32_t(1)); })});
}
// function 155606
Value w18270(const Call& c) { (void)c;     Value x_100164 = c[0]; 
return get(x_100164, NM(554), SITE(164490));
}
// pits 155648
Value w18291(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100210 = c[0]; 
Value e_100211 = get(s2_100210, NM(2034), SITE(164709)); Value c2_100212 = ({ const Value t251858[] = {s2_100210}; call(G.carOf_4810, undefined, t251858, uint32_t(1)); }); Value g_100213 = Value(array()); Value l_100214 = ({ const Value t251859[] = {({ const Value t251860 = c2_100212; truthy(t251860) ? t251860 : made(SHAPE(828), {Value(array())}); }), get(e_100211, NM(1337), SITE(164710)), ({ const Value t251861[] = {e_100211}; call(G.groundOf_4700, undefined, t251861, uint32_t(1)); })}; call(G.lastRuns_4706, undefined, t251859, uint32_t(3)); }); Value facts_100215 = listed({listed({(truthy(get(e_100211, NM(962), SITE(164711))) ? TX(15795) : TX(15796)), (truthy(get(e_100211, NM(962), SITE(164717))) ? glue({Value(Jmax(1.0, num(get(e_100211, NM(15), SITE(164712))))), TX(2744), get(e_100211, NM(962), SITE(164713))}) : (equal(get(e_100211, NM(56), SITE(164716)), TX(3226)) ? glue({get(e_100211, NM(1449), SITE(164714)), TX(15797)}) : glue({get(e_100211, NM(2090), SITE(164715)), TX(15797)})))}), listed({TX(3653), ({ const Value t251862[] = {get(s2_100210, NM(885), SITE(164718))}; call(G.money_4599, undefined, t251862, uint32_t(1)); })})});
if (truthy(c2_100212)) {
(void)({ const Value t251863 = facts_100215; ({ const Value t251864[] = {listed({TX(2659), ({ const Value t251865[] = {get(c2_100212, NM(1839), SITE(164719))}; call(G.cond_4855, undefined, t251865, uint32_t(1)); })}), listed({TX(2692), add(Value(Jround(num(get(get(c2_100212, NM(1695), SITE(164720)), NM(12), SITE(164721))))), TX(4815))})}; invoke(t251863, NM(2), SITE(164722), t251864, uint32_t(2)); }); });
}
if (equal(get(e_100211, NM(1755), SITE(164723)), TX(3333))) {
return made(SHAPE(2506), {TX(3316), TX(15798), ({ const Value t251869 = glue({get(e_100211, NM(2132), SITE(164724)), TX(197), ({ const Value t251867 = ({ const Value t251866 = get(e_100211, NM(1726), SITE(164725)); truthy(t251866) ? t251866 : Value(array()); }); ({ const Value t251868[] = {TX(197)}; invoke(t251867, NM(17), SITE(164726), t251868, uint32_t(1)); }); })}); invoke(t251869, NM(1056), SITE(164727), nullptr, uint32_t(0)); }), ({ Arr* t251870 = array(2); spread(t251870, ({ const Value t251871[] = {e_100211}; call(G.ran_4853, undefined, t251871, uint32_t(1)); })); spread(t251870, facts_100215); Value{t251870}; }), listed({made(SHAPE(705), {TX(2), listed({({ const Value t251872[] = {TX(15799), listed({TX(4895)}), made(SHAPE(2507), {Value(true), ({ const Value t251873[] = {s2_100210, e_100211}; call(G.roundPay_4834, undefined, t251873, uint32_t(2)); })})}; call(G.ch_4856, undefined, t251872, uint32_t(3)); }), ({ const Value t251874[] = {TX(15800), listed({TX(3335)}), ({ Obj* t251875 = object(2); copyInto(t251875, ({ const Value t251876[] = {s2_100210}; call(G.homeSum_4833, undefined, t251876, uint32_t(1)); })); t251875->put(NM(476), TX(15801)); Value{t251875}; })}; call(G.ch_4856, undefined, t251874, uint32_t(3)); })})})})});
}
if ((equal(get(e_100211, NM(1755), SITE(164728)), TX(3342)) || equal(get(e_100211, NM(1755), SITE(164729)), TX(3344)))) {
return made(SHAPE(2506), {TX(3316), (truthy(get(e_100211, NM(2122), SITE(164735))) ? (equal(get(e_100211, NM(56), SITE(164730)), TX(3226)) ? TX(15802) : TX(15803)) : (equal(get(e_100211, NM(56), SITE(164734)), TX(3226)) ? TX(15804) : (equal(get(e_100211, NM(1755), SITE(164733)), TX(3344)) ? TX(15805) : (truthy(({ const Value t251877 = listed({TX(3229), TX(3172)}); ({ const Value t251878[] = {get(e_100211, NM(56), SITE(164731))}; invoke(t251877, NM(277), SITE(164732), t251878, uint32_t(1)); }); })) ? TX(15806) : TX(15807))))), ({ const Value t251883 = glue({({ const Value t251879 = get(e_100211, NM(2132), SITE(164736)); truthy(t251879) ? t251879 : TX(2); }), TX(197), ({ const Value t251881 = ({ const Value t251880 = get(e_100211, NM(1726), SITE(164737)); truthy(t251880) ? t251880 : Value(array()); }); ({ const Value t251882[] = {TX(197)}; invoke(t251881, NM(17), SITE(164738), t251882, uint32_t(1)); }); })}); invoke(t251883, NM(1056), SITE(164739), nullptr, uint32_t(0)); }), ({ Arr* t251884 = array(2); spread(t251884, ({ const Value t251885[] = {e_100211}; call(G.ran_4853, undefined, t251885, uint32_t(1)); })); spread(t251884, facts_100215); Value{t251884}; }), listed({made(SHAPE(705), {TX(2), ({ Arr* t251886 = array(2); spread(t251886, (truthy(get(e_100211, NM(2133), SITE(164743))) ? listed({({ const Value t251887[] = {TX(15808), listed({TX(15809)}), made(SHAPE(2508), {get(e_100211, NM(2091), SITE(164740)), Value(({ Value t251888 = get(s2_100210, NM(885), SITE(164741)); less(t251888, get(e_100211, NM(2091), SITE(164742)), 3); })), TX(15810)})}; call(G.ch_4856, undefined, t251887, uint32_t(3)); })}) : Value(array()))); t251886->push(({ const Value t251889[] = {TX(15811), listed({TX(3335)}), ({ Obj* t251890 = object(2); copyInto(t251890, ({ const Value t251891[] = {s2_100210}; call(G.homeSum_4833, undefined, t251891, uint32_t(1)); })); t251890->put(NM(1961), Value((!truthy(get(e_100211, NM(2133), SITE(164744))) || ({ Value t251892 = get(s2_100210, NM(885), SITE(164745)); less(t251892, get(e_100211, NM(2091), SITE(164746)), 0); })))); Value{t251890}; })}; call(G.ch_4856, undefined, t251889, uint32_t(3)); })); Value{t251886}; })})})});
}
if (truthy(({ const Value t251893 = get(e_100211, NM(2099), SITE(164747)); !truthy(t251893) ? t251893 : get(e_100211, NM(1982), SITE(164748)); }))) {
{
Value p_100218 = (truthy(get(e_100211, NM(2107), SITE(164750))) ? null : ({ const Value t251894[] = {s2_100210, get(e_100211, NM(2099), SITE(164749))}; call(G.person5_4718, undefined, t251894, uint32_t(2)); })); Value r_100219 = ({ Value t251895 = G.RIVALS_4663; element(t251895, get(e_100211, NM(2099), SITE(164751))); }); Value m3_100220 = ({ Value t251896 = get(s2_100210, NM(1950), SITE(164752)); element(t251896, get(e_100211, NM(2099), SITE(164753))); });
(void)({ const Value t251897 = g_100213; ({ const Value t251898[] = {made(SHAPE(2509), {get(get(e_100211, NM(1982), SITE(164754)), NM(110), SITE(164755)), (truthy(get(e_100211, NM(2107), SITE(164758))) ? ({ const Value t251899[] = {get(e_100211, NM(2107), SITE(164756))}; call(G.carName_4616, undefined, t251899, uint32_t(1)); }) : ({ const Value t251900[] = {s2_100210, get(e_100211, NM(2099), SITE(164757))}; call(G.nameOf_4719, undefined, t251900, uint32_t(2)); })), (truthy(get(e_100211, NM(2107), SITE(164763))) ? ({ const Value t251901[] = {get(e_100211, NM(2107), SITE(164759))}; call(G.carName_4616, undefined, t251901, uint32_t(1)); }) : glue({({ const Value t251902[] = {s2_100210, get(e_100211, NM(2099), SITE(164760))}; call(G.nameOf_4719, undefined, t251902, uint32_t(2)); }), TX(2680), ({ const Value t251903[] = {get(get(e_100211, NM(1982), SITE(164761)), NM(110), SITE(164762))}; call(G.carName_4616, undefined, t251903, uint32_t(1)); })})), ({ const Value t251916 = glue({(truthy(r_100219) ? add(get(r_100219, NM(48), SITE(164764)), TX(197)) : TX(2)), (truthy(get(e_100211, NM(2052), SITE(164768))) ? glue({(truthy(get(e_100211, NM(857), SITE(164765))) ? TX(15812) : TX(15813)), TX(197), ({ const Value t251904[] = {get(get(e_100211, NM(1982), SITE(164766)), NM(2053), SITE(164767))}; call(G.sec5_4601, undefined, t251904, uint32_t(1)); }), TX(2762)}) : glue({TX(15814), ({ const Value t251905[] = {f5107(s2_100210, e_100211)}; call(G.sec5_4601, undefined, t251905, uint32_t(1)); }), TX(2762)})), (truthy(({ const Value t251907 = m3_100220; !truthy(t251907) ? t251907 : ({ Value t251906 = get(m3_100220, NM(4), SITE(164772)); add(t251906, get(m3_100220, NM(183), SITE(164773))); }); })) ? glue({TX(15751), get(m3_100220, NM(183), SITE(164769)), TX(2680), (equal(get(r_100219, NM(3875), SITE(164770)), TX(1346)) ? TX(15341) : TX(15342)), TX(197), get(m3_100220, NM(4), SITE(164771)), TX(2762)}) : TX(2)), (truthy(({ const Value t251914 = ({ Value t251912; t251912 = ({ const Value t251913 = m3_100220; if (t251913.none()) goto L251911; get(t251913, NM(2044), SITE(164775)); }); L251911: t251912; }); !truthy(t251914) ? t251914 : get(e_100211, NM(2052), SITE(164776)); })) ? glue({({ const Value t251908[] = {({ const Value t251909[] = {r_100219}; call(G.he_4671, undefined, t251909, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251908, uint32_t(1)); }), TX(15815), ({ const Value t251910[] = {r_100219}; call(G.he_4671, undefined, t251910, uint32_t(1)); }), TX(15816), (less(get(r_100219, NM(857), SITE(164774)), Value(0.04), 1) ? TX(2379) : TX(15817)), TX(2801)}) : TX(2)), ({ const Value t251915 = get(e_100211, NM(2111), SITE(164777)); truthy(t251915) ? t251915 : TX(2); })}); invoke(t251916, NM(1056), SITE(164778), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t251897, NM(2), SITE(164779), t251898, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t251920 = ({ const Value t251918 = ({ const Value t251917 = c2_100212; !truthy(t251917) ? t251917 : Value(!truthy(get(c2_100212, NM(1951), SITE(164780)))); }); !truthy(t251918) ? t251918 : Value(!truthy(get(e_100211, NM(1034), SITE(164781)))); }); !truthy(t251920) ? t251920 : ({ const Value t251919 = get(get(c2_100212, NM(531), SITE(164782)), NM(2050), SITE(164783)); truthy(t251919) ? t251919 : get(get(c2_100212, NM(531), SITE(164784)), NM(1913), SITE(164785)); }); }))) {
(void)({ const Value t251921 = g_100213; ({ const Value t251922[] = {made(SHAPE(2510), {TX(15818), TX(2), ({ const Value t251923[] = {c2_100212}; call(G.tuneLimits_4825, undefined, t251923, uint32_t(1)); }), ({ const Value t251924[] = {s2_100210, c2_100212}; call(G.dials_4839, undefined, t251924, uint32_t(2)); })})}; invoke(t251921, NM(2), SITE(164786), t251922, uint32_t(1)); }); });
}
if (less(get(e_100211, NM(2090), SITE(164787)), Value(0.0), 1)) {
(void)({ const Value t251925 = g_100213; ({ const Value t251926[] = {made(SHAPE(708), {(equal(get(e_100211, NM(56), SITE(164788)), TX(3228)) ? TX(15819) : TX(15820)), ({ const Value t251939 = ({ const bool t251932 = equal(({ Value t251928; t251928 = ({ const Value t251931 = ({ const Value t251929 = get(e_100211, NM(1912), SITE(164789)); ({ const Value t251930[] = {Value((-1.0))}; invoke(t251929, NM(53), SITE(164790), t251930, uint32_t(1)); }); }); if (t251931.none()) goto L251927; get(t251931, NM(1019), SITE(164791)); }); L251927: t251928; }), TX(3338)); !t251932 ? Value(t251932) : get(e_100211, NM(2132), SITE(164792)); }); truthy(t251939) ? t251939 : (truthy(lengthOf(l_100214, SITE(164796))) ? glue({TX(15821), ({ const Value t251935 = ({ const Value t251933 = l_100214; ({ const Value t251934[] = {Value(function(w18292, "", 1, {}, 2))}; invoke(t251933, NM(16), SITE(164793), t251934, uint32_t(1)); }); }); ({ const Value t251936[] = {TX(2680)}; invoke(t251935, NM(17), SITE(164794), t251936, uint32_t(1)); }); }), TX(2801)}) : ({ const Value t251937[] = {c2_100212, get(e_100211, NM(1337), SITE(164795)), ({ const Value t251938[] = {e_100211}; call(G.groundOf_4700, undefined, t251938, uint32_t(1)); })}; call(G.noRuns_4710, undefined, t251937, uint32_t(3)); })); }), listed({({ const Value t251940[] = {(equal(get(e_100211, NM(56), SITE(164797)), TX(3228)) ? TX(15822) : TX(15823)), listed({TX(3338)}), made(SHAPE(2497), {glue({get(e_100211, NM(2090), SITE(164798)), TX(15824)}), Value((equal(get(e_100211, NM(56), SITE(164799)), TX(3228)) || !truthy(lengthOf(l_100214, SITE(164800)))))})}; call(G.ch_4856, undefined, t251940, uint32_t(3)); })})})}; invoke(t251925, NM(2), SITE(164801), t251926, uint32_t(1)); }); });
}
Value byEar_100216 = ({ const Value t251945 = get(e_100211, NM(1324), SITE(164802)); !truthy(t251945) ? t251945 : Value(less(({ const Value t251944 = ({ Value t251942; t251942 = ({ const Value t251943 = c2_100212; if (t251943.none()) goto L251941; get(t251943, NM(1972), SITE(164803)); }); L251941: t251942; }); truthy(t251944) ? t251944 : Value(0.0); }), Value(45.0), 3)); }); Value look7_100217 = ({ const Value t251946[] = {TX(15825), listed({TX(15826), TX(2385)}), made(SHAPE(710), {glue({(less(({ const Value t251950 = ({ Value t251948; t251948 = ({ const Value t251949 = c2_100212; if (t251949.none()) goto L251947; get(t251949, NM(1972), SITE(164804)); }); L251947: t251948; }); truthy(t251950) ? t251950 : Value(0.0); }), Value(70.0), 3) ? TX(15827) : TX(15828)), TX(15829)})})}; call(G.ch_4856, undefined, t251946, uint32_t(3)); });
if (truthy(({ const Value t251951 = byEar_100216; !truthy(t251951) ? t251951 : Value(!truthy(get(e_100211, NM(2047), SITE(164805)))); }))) {
(void)({ const Value t251952 = g_100213; ({ const Value t251953[] = {made(SHAPE(708), {TX(15830), TX(15831), listed({look7_100217})})}; invoke(t251952, NM(2), SITE(164806), t251953, uint32_t(1)); }); });
}
if (truthy(({ const Value t251954 = get(e_100211, NM(1324), SITE(164807)); !truthy(t251954) ? t251954 : Value(!truthy(get(e_100211, NM(1902), SITE(164808)))); }))) {
(void)({ const Value t251955 = g_100213; ({ const Value t251956[] = {made(SHAPE(708), {TX(15832), TX(15833), ({ Arr* t251957 = array(4); t251957->push(({ const Value t251958[] = {TX(15834), listed({TX(15826), TX(15627)}), made(SHAPE(710), {TX(15835)})}; call(G.ch_4856, undefined, t251958, uint32_t(3)); })); spread(t251957, (truthy(byEar_100216) ? Value(array()) : listed({look7_100217}))); t251957->push(({ const Value t251959[] = {TX(15836), listed({TX(15826), TX(5045)}), made(SHAPE(710), {TX(15837)})}; call(G.ch_4856, undefined, t251959, uint32_t(3)); })); t251957->push(({ const Value t251960[] = {glue({TX(15838), ({ const Value t251961[] = {({ const Value t251962[] = {s2_100210, get(e_100211, NM(2099), SITE(164809))}; call(G.nameOf_4719, undefined, t251962, uint32_t(2)); })}; call(G.short_4759, undefined, t251961, uint32_t(1)); })}), listed({TX(15826), TX(13730)}), made(SHAPE(710), {TX(15839)})}; call(G.ch_4856, undefined, t251960, uint32_t(3)); })); Value{t251957}; })})}; invoke(t251955, NM(2), SITE(164810), t251956, uint32_t(1)); }); });
}
if (equal(get(e_100211, NM(56), SITE(164811)), TX(3226))) {
(void)({ const Value t251963 = g_100213; ({ const Value t251964[] = {made(SHAPE(708), {TX(15840), (truthy(({ const Value t251967 = regex(TX(15842), ""); ({ const Value t251968[] = {get(e_100211, NM(2132), SITE(164815))}; invoke(t251967, NM(210), SITE(164816), t251968, uint32_t(1)); }); })) ? get(e_100211, NM(2132), SITE(164812)) : glue({({ const Value t251965[] = {get(e_100211, NM(757), SITE(164813)), Value(3.0)}; call(G.sec5_4601, undefined, t251965, uint32_t(2)); }), TX(2762), ({ const Value t251966 = get(e_100211, NM(2132), SITE(164814)); truthy(t251966) ? t251966 : TX(15841); })})), listed({({ const Value t251969[] = {TX(15843), listed({TX(2168)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4856, undefined, t251969, uint32_t(3)); })})})}; invoke(t251963, NM(2), SITE(164817), t251964, uint32_t(1)); }); });
} else {
if (!equal(get(e_100211, NM(56), SITE(164818)), TX(3228))) {
{
if (truthy(get(e_100211, NM(857), SITE(164819)))) {
(void)({ const Value t251970 = g_100213; ({ const Value t251971[] = {made(SHAPE(708), {TX(15844), (truthy(({ const Value t251979 = lengthOf(l_100214, SITE(164834)); truthy(t251979) ? t251979 : Value(!truthy(get(e_100211, NM(2090), SITE(164835)))); })) ? glue({(truthy(lengthOf(l_100214, SITE(164822))) ? glue({TX(15845), ({ const Value t251972[] = {get(e_100211, NM(2053), SITE(164820))}; call(G.sec5_4601, undefined, t251972, uint32_t(1)); }), TX(15846)}) : glue({TX(15847), ({ const Value t251973[] = {get(e_100211, NM(2053), SITE(164821))}; call(G.sec5_4601, undefined, t251973, uint32_t(1)); }), TX(15846)})), TX(197), ({ const Value t251974[] = {get(get(e_100211, NM(1982), SITE(164823)), NM(2053), SITE(164824))}; call(G.sec5_4601, undefined, t251974, uint32_t(1)); }), TX(2762), (({ Value t251978 = get(e_100211, NM(2053), SITE(164831)); equal(t251978, get(get(e_100211, NM(1982), SITE(164832)), NM(2053), SITE(164833))); }) ? TX(15848) : glue({(({ Value t251975 = get(e_100211, NM(2053), SITE(164825)); less(t251975, get(get(e_100211, NM(1982), SITE(164826)), NM(2053), SITE(164827)), 1); }) ? TX(15849) : TX(15850)), TX(197), ({ const Value t251976[] = {Value(std::fabs(({ Value t251977 = get(e_100211, NM(2053), SITE(164828)); (num(t251977) - num(get(get(e_100211, NM(1982), SITE(164829)), NM(2053), SITE(164830)))); })))}; call(G.sec5_4601, undefined, t251976, uint32_t(1)); }), TX(15851)}))}) : TX(15852)), listed({({ const Value t251980[] = {TX(15853), listed({TX(2168)}), made(SHAPE(2511), {Value((!!truthy(lengthOf(l_100214, SITE(164836))) || !truthy(get(e_100211, NM(2090), SITE(164837)))))})}; call(G.ch_4856, undefined, t251980, uint32_t(3)); })})})}; invoke(t251970, NM(2), SITE(164838), t251971, uint32_t(1)); }); });
} else {
if (truthy(get(e_100211, NM(2052), SITE(164839)))) {
{
Value x_100222 = ({ const Value t251981[] = {c2_100212, get(e_100211, NM(1337), SITE(164840)), ({ const Value t251982[] = {e_100211}; call(G.groundOf_4700, undefined, t251982, uint32_t(1)); })}; call(G.expected_4707, undefined, t251981, uint32_t(3)); }); double sp_100223 = (less(lengthOf(l_100214, SITE(164843)), Value(2.0), 1) ? std::sqrt(({ Value t251986 = ({ const Value t251983[] = {({ const Value t251984 = l_100214; ({ const Value t251985[] = {Value(function(w18293, "", 1, {l_100214}, 2))}; invoke(t251984, NM(16), SITE(164841), t251985, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t251983, uint32_t(1)); }); (num(t251986) / num(lengthOf(l_100214, SITE(164842)))); })) : 0.06);
(void)({ const Value t251987 = g_100213; ({ const Value t251988[] = {made(SHAPE(2512), {glue({TX(15854), ({ const Value t251989[] = {({ Value t251991; t251991 = ({ const Value t251992 = c2_100212; if (t251992.none()) goto L251990; get(t251992, NM(110), SITE(164844)); }); L251990: t251991; })}; call(G.marked_4626, undefined, t251989, uint32_t(1)); })}), ({ const Value t251993[] = {({ Value t251995; t251995 = ({ const Value t251996 = c2_100212; if (t251996.none()) goto L251994; get(t251996, NM(110), SITE(164845)); }); L251994: t251995; })}; call(G.marked_4626, undefined, t251993, uint32_t(1)); }), ({ const Value t252009 = glue({(truthy(lengthOf(l_100214, SITE(164855))) ? glue({TX(15855), (less(lengthOf(l_100214, SITE(164846)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2765), ({ const Value t251999 = ({ const Value t251997 = l_100214; ({ const Value t251998[] = {Value(function(w18295, "", 1, {}, 2))}; invoke(t251997, NM(16), SITE(164847), t251998, uint32_t(1)); }); }); ({ const Value t252000[] = {TX(2680)}; invoke(t251999, NM(17), SITE(164848), t252000, uint32_t(1)); }); }), TX(2801)}) : ((less(get(e_100211, NM(2090), SITE(164850)), Value(0.0), 1) && !truthy(({ const bool t252008 = equal(({ Value t252004; t252004 = ({ const Value t252007 = ({ const Value t252005 = get(e_100211, NM(1912), SITE(164851)); ({ const Value t252006[] = {Value((-1.0))}; invoke(t252005, NM(53), SITE(164852), t252006, uint32_t(1)); }); }); if (t252007.none()) goto L252003; get(t252007, NM(1019), SITE(164853)); }); L252003: t252004; }), TX(3338)); !t252008 ? Value(t252008) : get(e_100211, NM(2132), SITE(164854)); }))) ? TX(2) : ({ const Value t252001[] = {c2_100212, get(e_100211, NM(1337), SITE(164849)), ({ const Value t252002[] = {e_100211}; call(G.groundOf_4700, undefined, t252002, uint32_t(1)); })}; call(G.noRuns_4710, undefined, t252001, uint32_t(3)); }))), TX(15856)}); invoke(t252009, NM(1056), SITE(164856), nullptr, uint32_t(0)); }), made(SHAPE(2513), {get(e_100211, NM(2053), SITE(164857)), Value(0.01)}), listed({f18294(Value((num(x_100222) - (sp_100223 * 0.8))), TX(15857), TX(15858), e_100211), ({ Obj* t252010 = object(2); copyInto(t252010, f18294(x_100222, TX(15859), ({ Value t252013 = made(SHAPE(2499), {TX(15860), TX(15861), TX(15862), TX(15863)}); element(t252013, ({ const Value t252011[] = {c2_100212, get(e_100211, NM(1337), SITE(164858)), ({ const Value t252012[] = {e_100211}; call(G.groundOf_4700, undefined, t252012, uint32_t(1)); })}; call(G.basis_4709, undefined, t252011, uint32_t(3)); })); }), e_100211)); t252010->put(NM(1961), Value(true)); Value{t252010}; }), f18294(add(x_100222, Value((sp_100223 * 1.2))), TX(15864), TX(15865), e_100211)})})}; invoke(t251987, NM(2), SITE(164859), t251988, uint32_t(1)); }); });
}
} else {
(void)({ const Value t252014 = g_100213; ({ const Value t252015[] = {made(SHAPE(708), {TX(15866), (truthy(get(e_100211, NM(926), SITE(164863))) ? glue({(less(get(e_100211, NM(926), SITE(164861)), Value(0.0), 1) ? TX(15849) : glue({({ const Value t252016[] = {s2_100210, get(e_100211, NM(2099), SITE(164860))}; call(G.nameOf_4719, undefined, t252016, uint32_t(2)); }), TX(15867)})), TX(197), ({ const Value t252017[] = {Value(std::fabs(num(get(e_100211, NM(926), SITE(164862)))))}; call(G.sec5_4601, undefined, t252017, uint32_t(1)); }), TX(15851)}) : TX(15868)), ({ Arr* t252018 = array(2); t252018->push(({ const Value t252019[] = {(equal(({ Value t252021; t252021 = ({ const Value t252022 = get(e_100211, NM(321), SITE(164864)); if (t252022.none()) goto L252020; get(t252022, NM(103), SITE(164865)); }); L252020: t252021; }), TX(3230)) ? TX(15869) : TX(15853)), listed({TX(2168)}), ({ Obj* t252023 = object(2); t252023->put(NM(1961), Value(true)); copyInto(t252023, (equal(({ Value t252025; t252025 = ({ const Value t252026 = get(e_100211, NM(321), SITE(164866)); if (t252026.none()) goto L252024; get(t252026, NM(103), SITE(164867)); }); L252024: t252025; }), TX(3230)) ? made(SHAPE(710), {TX(15870)}) : Value(object()))); Value{t252023}; })}; call(G.ch_4856, undefined, t252019, uint32_t(3)); })); spread(t252018, (truthy(({ const bool t252032 = equal(({ Value t252029; t252029 = ({ const Value t252030 = get(e_100211, NM(321), SITE(164868)); if (t252030.none()) goto L252028; get(t252030, NM(103), SITE(164869)); }); L252028: t252029; }), TX(3230)); !t252032 ? Value(t252032) : ({ const Value t252031[] = {s2_100210, e_100211}; call(G.roadRubber_4809, undefined, t252031, uint32_t(2)); }); })) ? listed({({ const Value t252027[] = {TX(15871), listed({TX(14198)}), made(SHAPE(710), {TX(15872)})}; call(G.ch_4856, undefined, t252027, uint32_t(3)); })}) : Value(array()))); Value{t252018}; })})}; invoke(t252014, NM(2), SITE(164870), t252015, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t252033 = g_100213; ({ const Value t252034[] = {made(SHAPE(705), {TX(2), listed({({ const Value t252035[] = {(equal(get(e_100211, NM(56), SITE(164871)), TX(3228)) ? TX(15811) : TX(15873)), listed({TX(3335)}), ({ Obj* t252036 = object(2); copyInto(t252036, ({ const Value t252037[] = {s2_100210}; call(G.homeSum_4833, undefined, t252037, uint32_t(1)); })); t252036->put(NM(476), ((equal(get(e_100211, NM(56), SITE(164875)), TX(3228)) || !truthy(get(e_100211, NM(962), SITE(164876)))) ? TX(2) : (less(get(e_100211, NM(15), SITE(164874)), Value(1.0), 1) ? (less(get(({ const Value t252038[] = {s2_100210}; call(G.homeSum_4833, undefined, t252038, uint32_t(1)); }), NM(1980), SITE(164872)), Value(0.0), 1) ? TX(15874) : TX(15875)) : (equal(get(e_100211, NM(56), SITE(164873)), TX(3229)) ? TX(15876) : TX(15877))))); Value{t252036}; })}; call(G.ch_4856, undefined, t252035, uint32_t(3)); })})})}; invoke(t252033, NM(2), SITE(164877), t252034, uint32_t(1)); }); });
return made(SHAPE(2506), {TX(3316), get(e_100211, NM(64), SITE(164878)), ({ const Value t252044 = ({ Value t252040; t252040 = ({ const Value t252041 = get(e_100211, NM(1726), SITE(164879)); if (t252041.none()) goto L252039; ({ const Value t252042[] = {TX(197)}; invoke(t252041, NM(17), SITE(164880), t252042, uint32_t(1)); }); }); L252039: t252040; }); truthy(t252044) ? t252044 : ({ const Value t252043[] = {e_100211}; call(G.skyText_4808, undefined, t252043, uint32_t(1)); }); }), facts_100215, g_100213});
}
// function 155699
Value w18324(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100281 = c[0]; 
return ({ const Value t252264[] = {c3_100281}; call(G.winterCar_4838, undefined, t252264, uint32_t(1)); });
}
// one8 155765
Value f18369(Value v_100360, Value n3_100361, Value c2_100357, Value now4_100358, Value s2_100355) { Globals& G = *now_; 
return ({ const Value t252678[] = {n3_100361, listed({TX(766), get(c2_100357, NM(49), SITE(165473)), v_100360}), made(SHAPE(2541), {({ const Value t252679[] = {get(c2_100357, NM(110), SITE(165474)), v_100360}; call(G.sprayPrice_4690, undefined, t252679, uint32_t(2)); }), v_100360, (equal(v_100360, now4_100358) ? TX(15447) : (truthy(({ const Value t252682 = get(c2_100357, NM(1914), SITE(165475)); truthy(t252682) ? t252682 : Value(({ Value t252681 = get(c2_100357, NM(924), SITE(165476)); less(t252681, ({ const Value t252680[] = {s2_100355}; call(G.stamp2_4713, undefined, t252680, uint32_t(1)); }), 1); })); })) ? TX(2811) : TX(2)))})}; call(G.ch_4856, undefined, t252678, uint32_t(3)); });
}
// table 155786
Value w18389(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100396 = c[0]; 
return made(SHAPE(2548), {TX(663), TX(3651), TX(16106), G.SCREENS_4859, ({ const Value t252835 = ({ const Value t252833 = global(NM(50), SITE(165660)); ({ const Value t252834[] = {G.CLASSES_4646}; invoke(t252833, NM(442), SITE(165661), t252834, uint32_t(1)); }); }); ({ const Value t252836[] = {Value(function(w18390, "", 1, {s2_100396}, 2))}; invoke(t252835, NM(16), SITE(165662), t252836, uint32_t(1)); }); }), listed({made(SHAPE(708), {TX(16107), (truthy(lengthOf(get(s2_100396, NM(2036), SITE(165666)), SITE(165667))) ? add(({ const Value t252839 = ({ const Value t252837 = get(s2_100396, NM(2036), SITE(165663)); ({ const Value t252838[] = {Value(function(w18392, "", 1, {}, 2))}; invoke(t252837, NM(16), SITE(165664), t252838, uint32_t(1)); }); }); ({ const Value t252840[] = {TX(2762)}; invoke(t252839, NM(17), SITE(165665), t252840, uint32_t(1)); }); }), TX(2801)) : TX(16108)), Value(array())}), made(SHAPE(708), {TX(16109), ({ const Value t252847 = ({ const Value t252845 = ({ const Value t252843 = ({ const Value t252841 = global(NM(50), SITE(165668)); ({ const Value t252842[] = {get(s2_100396, NM(1012), SITE(165669))}; invoke(t252841, NM(51), SITE(165670), t252842, uint32_t(1)); }); }); ({ const Value t252844[] = {Value(function(w18393, "", 1, {}, 2))}; invoke(t252843, NM(16), SITE(165671), t252844, uint32_t(1)); }); }); ({ const Value t252846[] = {TX(2762)}; invoke(t252845, NM(17), SITE(165672), t252846, uint32_t(1)); }); }); truthy(t252847) ? t252847 : TX(16108); }), Value(array())})})});
}
// function 155794
Value w18395(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100405 = c.fn->held_()[0];  Value c2_100407 = c[0]; 
return Value(f4983(({ const Value t252900[] = {s2_100405, c2_100407}; call(G.asLeft_4862, undefined, t252900, uint32_t(2)); })));
}
// function 155911
Value w18437(const Call& c) { Globals& G = *now_; (void)c;   const Value land_100480 = c.fn->held_()[0];  Value l_100482 = c[0]; 
return Value(equal(({ const Value t253063[] = {get(l_100482, NM(49), SITE(165888))}; call(G.landOf3_4746, undefined, t253063, uint32_t(1)); }), land_100480));
}
// page4 156914
Value w18546(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W8_100738 = c.fn->held_()[0]; const Value H6_100739 = c.fn->held_()[1]; const Value M7_100735 = c.fn->held_()[2];  Value n3_100743 = c[0]; 
Value c2_100744 = ({ const Value t253838 = ({ const Value t253841 = self; Value t253840 = get(t253841, NM(3922), SITE(166866)); if (!truthy(t253840)) { t253840 = Value(array()); set(t253841, NM(3922), t253840, SITE(166867)); } t253840; }); const Value t253839 = n3_100743; Value t253837 = element(t253838, t253839); if (!truthy(t253837)) { t253837 = ({ const Value t253844 = ({ const Value t253842 = global(NM(5), SITE(166868)); ({ const Value t253843[] = {TX(18)}; invoke(t253842, NM(39), SITE(166869), t253843, uint32_t(1)); }); }); ({ const Value t253845[] = {TX(19)}; invoke(t253844, NM(41), SITE(166870), t253845, uint32_t(1)); }); }); put(t253838, t253839, t253837); } t253837; });
if ((!equal(get(get(c2_100744, NM(1497), SITE(166871)), NM(27), SITE(166872)), W8_100738) || !equal(get(get(c2_100744, NM(1497), SITE(166873)), NM(40), SITE(166874)), H6_100739))) {
{
(void)({ const Value t253846 = W8_100738; set(get(c2_100744, NM(1497), SITE(166875)), NM(27), t253846, SITE(166876)); t253846; });
(void)({ const Value t253847 = H6_100739; set(get(c2_100744, NM(1497), SITE(166877)), NM(40), t253847, SITE(166878)); t253847; });
}
}
(void)({ const Value t253848 = c2_100744; ({ const Value t253849[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253848, NM(1039), SITE(166879), t253849, uint32_t(6)); }); });
(void)({ const Value t253850 = TX(97); set(c2_100744, NM(220), t253850, SITE(166880)); t253850; });
(void)({ const double t253851 = 1.0; set(c2_100744, NM(45), Value(t253851), SITE(166881)); t253851; });
(void)({ const Value t253852 = c2_100744; ({ const Value t253853[] = {Value(0.0), Value(0.0), W8_100738, H6_100739}; invoke(t253852, NM(1770), SITE(166882), t253853, uint32_t(4)); }); });
(void)({ const Value t253854 = c2_100744; ({ const Value t253855[] = {M7_100735}; invoke(t253854, NM(1039), SITE(166883), t253855, uint32_t(1)); }); });
return c2_100744;
}
// put 157124
Value w18562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100836 = c[0]; Value car3_100837 = c[1]; Value w_100838 = c[2]; Value h4_100839 = c[3]; 
if ((!equal(get(self, NM(110), SITE(167031)), i_100836) || !equal(get(self, NM(930), SITE(167032)), car3_100837))) {
(void)({ const Value t254072 = self; ({ const Value t254073[] = {i_100836, car3_100837}; invoke(t254072, NM(2314), SITE(167033), t254073, uint32_t(2)); }); });
}
(void)({ const Value t254074 = self; ({ const Value t254075[] = {w_100838, h4_100839}; invoke(t254074, NM(445), SITE(167034), t254075, uint32_t(2)); }); });
return self;
}
// function 157270
Value w18578(const Call& c) { (void)c;     Value c2_100866 = c[0]; 
return ({ const Value t254155 = c2_100866; ({ const Value t254156[] = {TX(3905), Value(function(w18579, "", 1, {c2_100866}, 2))}; invoke(t254155, NM(2211), SITE(167142), t254156, uint32_t(2)); }); });
}
// covered 157735
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value p_101022 = c[0]; Value t254498 = c[1]; if (t254498.undef()) t254498 = Value(object()); Value s2_101023 = t254498; 
(void)({ const Value t254499 = p_101022; ({ const Value t254500[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t254499, NM(315), SITE(167387), t254500, uint32_t(3)); }); });
for (Walk t254501(listed({Value(0.24), Value(0.92)})); t254501.next();) { Value a2_101024 = t254501.now();
{
(void)({ const Value t254502 = p_101022; ({ const Value t254503[] = {listed({listed({a2_101024, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4068), Value(0.05)}; invoke(t254502, NM(255), SITE(167388), t254503, uint32_t(3)); }); });
(void)({ const Value t254504 = p_101022; ({ const Value t254505[] = {a2_101024, Value(0.04), Value(0.04), G.IRON_4960}; invoke(t254504, NM(112), SITE(167389), t254505, uint32_t(4)); }); });
}
}
if (truthy(get(s2_101023, NM(276), SITE(167390)))) {
{
(void)({ const Value t254506 = p_101022; ({ const Value t254507[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4068), Value(0.07)}; invoke(t254506, NM(255), SITE(167391), t254507, uint32_t(3)); }); });
(void)({ const Value t254508 = p_101022; ({ const Value t254509[] = {Value(0.58), Value(0.92), Value(function(w18671, "", 1, {}, 2))}; invoke(t254508, NM(431), SITE(167392), t254509, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t254510 = p_101022; ({ const Value t254511[] = {TX(16278), ({ const Value t254512 = p_101022; ({ const Value t254513[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16279)}), listed({Value(0.5), G.SHEET2_4959}), listed({Value(1.0), TX(6120)})}; invoke(t254512, NM(236), SITE(167393), t254513, uint32_t(7)); }); })}; invoke(t254510, NM(217), SITE(167394), t254511, uint32_t(2)); }); });
(void)({ const Value t254514[] = {p_101022, listed({TX(16280), TX(16281), TX(16282), TX(16283), TX(16284)})}; call(G.folds_4969, undefined, t254514, uint32_t(2)); });
(void)({ const Value t254515 = p_101022; ({ const Value t254516[] = {Value(0.58), Value(0.9), Value(function(w18672, "", 1, {}, 2)), Value(0.03)}; invoke(t254515, NM(431), SITE(167395), t254516, uint32_t(4)); }); });
return undefined;
}
// lidAt 158301
Value w18736(const Call& c) { (void)c;     Value shop2_101213 = c[0]; Value x_101214 = c[1]; 
Value L3_101215 = get(get(get(shop2_101213, NM(930), SITE(167734)), NM(1146), SITE(167735)), NM(851), SITE(167736)); Value q2_101216 = ({ const Value t254985 = L3_101215; !truthy(t254985) ? t254985 : (truthy(get(get(shop2_101213, NM(425), SITE(167739)), NM(555), SITE(167740))) ? get(L3_101215, NM(776), SITE(167737)) : get(L3_101215, NM(1279), SITE(167738))); });
Value y_101217 = Value(0.0); double r_101218 = 0.0;
if (truthy(q2_101216)) {
{ double n3_101219 = 1.0;
for (; ({ double t254987 = n3_101219; less(Value(t254987), lengthOf(q2_101216, SITE(167741)), 0); }); (n3_101219 = (n3_101219 + 1.0))) {
{
const Value t254988 = listOf(element(q2_101216, (n3_101219 - 1.0))); Value a2_101220 = element(t254988, 0.0); Value b_101221 = element(t254988, 1.0); const Value t254989 = listOf(element(q2_101216, n3_101219)); Value c2_101222 = element(t254989, 0.0); Value d_101223 = element(t254989, 1.0);
if ((((std::fabs((num(c2_101222) - num(a2_101220))) > 0.01) && less(x_101214, Value(Jmin(num(a2_101220), num(c2_101222))), 3)) && less(x_101214, Value(Jmax(num(a2_101220), num(c2_101222))), 2))) {
{
Value v_101224 = add(b_101221, Value(({ double t254991 = ({ double t254990 = (num(d_101223) - num(b_101221)); (t254990 * (num(x_101214) - num(a2_101220))); }); (t254991 / (num(c2_101222) - num(a2_101220))); })));
if (less(v_101224, y_101217, 1)) {
{
(void)(y_101217 = v_101224);
(void)(r_101218 = std::atan(({ double t254992 = (num(d_101223) - num(b_101221)); (t254992 / (num(c2_101222) - num(a2_101220))); })));
}
}
}
}
}
} }
}
return (less(y_101217, Value(0.3), 1) ? listed({y_101217, Value(r_101218)}) : null);
}
// function 158499
Value w18762(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101296 = c[0]; 
return ({ const Value t255129[] = {p2_101296, made(SHAPE(570), {TX(4073)})}; call(G.mug_1529, undefined, t255129, uint32_t(2)); });
}
// at 158567
Value w18784(const Call& c) { (void)c;   const Value w_101338 = c.fn->held_()[0]; const Value t0_101339 = c.fn->held_()[1]; const Value t1_101342 = c.fn->held_()[2];  Value t_101345 = c[0]; 
Value m3_101346 = ({ const Value t255290 = w_101338; ({ const Value t255291[] = {t_101345}; invoke(t255290, NM(53), SITE(167974), t255291, uint32_t(1)); }); });
return made(SHAPE(2583), {m3_101346, (truthy(({ const Value t255295 = ({ const Value t255293 = ({ const Value t255292 = m3_101346; !truthy(t255292) ? t255292 : Value(less(t_101345, t0_101339, 1)); }); !truthy(t255293) ? t255293 : Value(less(t_101345, t1_101342, 0)); }); !truthy(t255295) ? t255295 : Value(({ Value t255294 = get(m3_101346, NM(111), SITE(167975)); equal(t255294, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w18785, "", 1, {m3_101346, t_101345, t0_101339, t1_101342}, 2))}) : Value(array()))});
}
// rest 158655
Value w18830(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5071;
}
// things 158679
Value w18849(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5027;
}
// rng4 158682
Value w18850(const Call& c) { (void)c;     Box* s2_101387 = box(c[0]); 
return Value(function(w18851, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101387), 0)}, 2));
}
// function 159837
Value w18948(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101652 = c.fn->held_()[0];  Value p_101653 = c[0]; 
return ({ const Value t256211[] = {p_101653, get(c2_101652, NM(122), SITE(168631)), get(c2_101652, NM(77), SITE(168632))}; call(G.machine_5048, undefined, t256211, uint32_t(3)); });
}
// function 160155
Value w19022(const Call& c) { (void)c;     Value c2_101828 = c[0]; 
return Value((less(get(c2_101828, NM(102), SITE(169043)), Value(21.0), 1) || less(get(c2_101828, NM(102), SITE(169044)), Value(5.0), 0)));
}
// fumes2 160999
Value w19152(const Call& c) { (void)c;     Value x_102169 = c[0]; Value V3_102170 = c[1]; Value G16_102171 = c[2]; Value t_102172 = c[3]; Value a2_102173 = c[4]; Value t257622 = c[5]; if (t257622.undef()) t257622 = Value(0.0); Value dx_102174 = t257622; 
{ double q2_102175 = 0.0;
for (; (q2_102175 < 9.0); (q2_102175 = (q2_102175 + 1.0))) {
{
Value f3_102176 = f58(t_102172, 0.42, q2_102175, Value(9.0), undefined);
(void)({ Value t257632 = ({ const Value t257624 = V3_102170; ({ const Value t257625[] = {Value(({ Value t257627 = ({ Value t257626 = add(Value((num(get(G16_102171, NM(532), SITE(169544))) - 0.1)), dx_102174); add(t257626, Value((0.14 * std::sin((q2_102175 * 5.0))))); }); (num(t257627) - (num(f3_102176) * 0.3)); }))}; invoke(t257624, NM(83), SITE(169545), t257625, uint32_t(1)); }); }); double t257633 = ({ Value t257630 = get(V3_102170, NM(8), SITE(169546)); (num(t257630) - ({ double t257629 = ({ double t257628 = (0.5 + (Jmod(q2_102175, 4.0) * 0.24)); (t257628 + (num(f3_102176) * 0.9)); }); (t257629 * num(get(V3_102170, NM(135), SITE(169547)))); })); }); double t257634 = ({ double t257631 = (0.07 + (num(f3_102176) * 0.3)); (t257631 * num(get(V3_102170, NM(135), SITE(169548)))); }); Value t257635 = (truthy(double(i32(q2_102175) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t257636 = (num(a2_102173) * (1.0 - num(f3_102176))); f66(x_102169, t257632, Value(t257633), t257634, t257635, Value(t257636), Value(q2_102175)); });
}
} }
return undefined;
}
// function 162338
Value w19245(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102421 = c[0]; 
const Value t258060 = c2_102421; needObject(t258060); Value P14_102422 = get(t258060, NM(633), SITE(169890)); Value a2_102423 = get(P14_102422, NM(447), SITE(169891)); Value h4_102424 = ({ const Value t258061[] = {TX(2884), a2_102423}; construct(G.Way2_4924, t258061, uint32_t(2)); });
(void)({ const Value t258064 = ({ const Value t258062 = h4_102424; ({ const Value t258063[] = {add(a2_102423, Value(0.5)), Value(1.0), made(SHAPE(104), {TX(626)})}; invoke(t258062, NM(918), SITE(169892), t258063, uint32_t(3)); }); }); ({ const Value t258065[] = {Value((-1.0))}; invoke(t258064, NM(644), SITE(169893), t258065, uint32_t(1)); }); });
Value t0_102425 = get(h4_102424, NM(122), SITE(169894));
(void)({ const Value t258072 = ({ const Value t258070 = ({ const Value t258068 = ({ const Value t258066 = h4_102424; ({ const Value t258067[] = {TX(627), Value(4.4), made(SHAPE(104), {TX(626)})}; invoke(t258066, NM(922), SITE(169895), t258067, uint32_t(3)); }); }); ({ const Value t258069[] = {TX(762), Value(2.0)}; invoke(t258068, NM(922), SITE(169896), t258069, uint32_t(2)); }); }); ({ const Value t258071[] = {a2_102423}; invoke(t258070, NM(918), SITE(169897), t258071, uint32_t(1)); }); }); invoke(t258072, NM(75), SITE(169898), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(h4_102424, NM(122), SITE(169899)), listed({listed({Value(5.4), TX(2884), TX(16684)})}), ({ const Value t258073 = listed({Value(1.57), Value(3.67)}); ({ const Value t258074[] = {Value(function(w19246, "", 1, {t0_102425}, 2))}; invoke(t258073, NM(16), SITE(169900), t258074, uint32_t(1)); }); }), Value(function(w19247, "at", 1, {h4_102424, a2_102423, P14_102422}, 2))});
}
// function 162460
Value w19281(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102529 = c[0]; 
const Value t258366 = c2_102529; needObject(t258366); Value P14_102530 = get(t258366, NM(633), SITE(170120)); Value g_102531 = ({ const Value t258367[] = {get(c2_102529, NM(910), SITE(170121)), Value((num(get(P14_102530, NM(12), SITE(170122))) - 0.5))}; construct(G.Way2_4924, t258367, uint32_t(2)); }); Value h4_102532 = ({ const Value t258368[] = {TX(2886), get(P14_102530, NM(447), SITE(170123))}; construct(G.Way2_4924, t258368, uint32_t(2)); }); Value a2_102533 = get(P14_102530, NM(3956), SITE(170124));
(void)({ const Value t258371 = ({ const Value t258369 = g_102531; ({ const Value t258370[] = {a2_102533, Value(1.35)}; invoke(t258369, NM(918), SITE(170125), t258370, uint32_t(2)); }); }); ({ const Value t258372[] = {Value(1.0)}; invoke(t258371, NM(644), SITE(170126), t258372, uint32_t(1)); }); });
Value t0_102534 = get(g_102531, NM(122), SITE(170127));
(void)({ const Value t258381 = ({ const Value t258379 = ({ const Value t258377 = ({ const Value t258375 = ({ const Value t258373 = g_102531; ({ const Value t258374[] = {TX(58), Value(3.0)}; invoke(t258373, NM(922), SITE(170128), t258374, uint32_t(2)); }); }); ({ const Value t258376[] = {TX(926), Value(0.8)}; invoke(t258375, NM(922), SITE(170129), t258376, uint32_t(2)); }); }); ({ const Value t258378[] = {TX(747), Value(3.0)}; invoke(t258377, NM(922), SITE(170130), t258378, uint32_t(2)); }); }); ({ const Value t258380[] = {Value((num(get(P14_102530, NM(12), SITE(170131))) - 0.5)), Value(1.35)}; invoke(t258379, NM(918), SITE(170132), t258380, uint32_t(2)); }); }); ({ const Value t258382[] = {Value(1.0)}; invoke(t258381, NM(75), SITE(170133), t258382, uint32_t(1)); }); });
(void)({ const Value t258391 = ({ const Value t258389 = ({ const Value t258387 = ({ const Value t258385 = ({ const Value t258383 = h4_102532; ({ const Value t258384[] = {Value((num(t0_102534) - 0.3))}; invoke(t258383, NM(935), SITE(170134), t258384, uint32_t(1)); }); }); ({ const Value t258386[] = {Value((-1.0))}; invoke(t258385, NM(644), SITE(170135), t258386, uint32_t(1)); }); }); ({ const Value t258388[] = {TX(941), Value(3.0)}; invoke(t258387, NM(922), SITE(170136), t258388, uint32_t(2)); }); }); ({ const Value t258390[] = {TX(920), Value(4.2), made(SHAPE(107), {TX(4315), TX(420)})}; invoke(t258389, NM(922), SITE(170137), t258390, uint32_t(3)); }); }); invoke(t258391, NM(75), SITE(170138), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t258392[] = {g_102531, h4_102532}; call(G.long2_5171, undefined, t258392, uint32_t(2)); }), listed({listed({add(t0_102534, Value(0.2)), TX(3315), TX(16679)}), listed({add(t0_102534, Value(3.2)), TX(2886), TX(16704)})}), Value(array()), Value(function(w19282, "at", 1, {h4_102532, g_102531}, 2))});
}
// function 162515
Value w19295(const Call& c) { (void)c;   const Value x_102573 = c.fn->held_()[0]; const Value t_102576 = c.fn->held_()[1];  Value p_102578 = c[0]; 
(void)({ const Value t258484 = p_102578; ({ const Value t258485[] = {Value((num(x_102573) - 0.38)), Value(1.02), Value(function(w19296, "", 1, {}, 2)), Value(0.35)}; invoke(t258484, NM(431), SITE(170222), t258485, uint32_t(4)); }); });
{ double n3_102580 = 0.0;
for (; (n3_102580 < 4.0); (n3_102580 = (n3_102580 + 1.0))) {
{
Value u_102581 = f58(t_102576, 2.4, n3_102580, Value(4.0), undefined);
(void)({ const Value t258487 = p_102578; ({ const Value t258488[] = {Value(({ double t258489 = (num(x_102573) - 0.56); (t258489 - (num(u_102581) * 0.04)); })), Value((1.06 - (num(u_102581) * 0.5))), Value(0.005), Value(0.014), TX(3727), Value(0.0)}; invoke(t258487, NM(216), SITE(170223), t258488, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 162730
Value w19343(const Call& c) { (void)c;   const Value file2_102654 = c.fn->held_()[0];  Value r_102658 = c[0]; 
if (!truthy(get(r_102658, NM(1215), SITE(170390)))) {
throw Thrown{({ Value t258668 = add(file2_102654, TX(197)); add(t258668, get(r_102658, NM(2635), SITE(170391))); })};
}
return ({ const Value t258669 = r_102658; invoke(t258669, NM(3630), SITE(170392), nullptr, uint32_t(0)); });
}
// wideOf 163293
Value w19403(const Call& c) { Globals& G = *now_; (void)c;     Value x_102846 = c[0]; Value text2_102847 = c[1]; 
(void)({ const Value t259312 = ({ const Value t259311[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t259311, uint32_t(2)); }); set(x_102846, NM(24), t259312, SITE(170981)); t259312; });
Value all6_102848 = get(({ const Value t259313 = x_102846; ({ const Value t259314[] = {text2_102847}; invoke(t259313, NM(26), SITE(170982), t259314, uint32_t(1)); }); }), NM(27), SITE(170983));
if (less(all6_102848, Value(118.0), 0)) {
return Value(128.0);
}
Value w_102849 = ({ const Value t259315 = text2_102847; ({ const Value t259316[] = {TX(197)}; invoke(t259315, NM(20), SITE(170984), t259316, uint32_t(1)); }); });
double best2_102850 = 1000000000.0;
{ double i_102851 = 1.0;
for (; ({ double t259318 = i_102851; less(Value(t259318), lengthOf(w_102849, SITE(170985)), 0); }); (i_102851 = (i_102851 + 1.0))) {
(void)(best2_102850 = ({ double t259332 = best2_102850; Jmin(t259332, ({ Value t259331 = get(({ const Value t259319 = x_102846; ({ const Value t259320[] = {({ const Value t259323 = ({ const Value t259321 = w_102849; ({ const Value t259322[] = {Value(0.0), Value(i_102851)}; invoke(t259321, NM(211), SITE(170986), t259322, uint32_t(2)); }); }); ({ const Value t259324[] = {TX(197)}; invoke(t259323, NM(17), SITE(170987), t259324, uint32_t(1)); }); })}; invoke(t259319, NM(26), SITE(170988), t259320, uint32_t(1)); }); }), NM(27), SITE(170989)); Jmax(num(t259331), num(get(({ const Value t259325 = x_102846; ({ const Value t259326[] = {({ const Value t259329 = ({ const Value t259327 = w_102849; ({ const Value t259328[] = {Value(i_102851)}; invoke(t259327, NM(211), SITE(170990), t259328, uint32_t(1)); }); }); ({ const Value t259330[] = {TX(197)}; invoke(t259329, NM(17), SITE(170991), t259330, uint32_t(1)); }); })}; invoke(t259325, NM(26), SITE(170992), t259326, uint32_t(1)); }); }), NM(27), SITE(170993)))); })); }));
} }
return Value((best2_102850 + 1.0));
}
// save 163369
Value w19410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t259425; t259425 = ({ const Value t259426 = get(self, NM(2191), SITE(171099)); const Value t259427 = get(t259426, NM(31), SITE(171100)); if (t259427.none()) goto L259424; ({ const Value t259428[] = {get(self, NM(2625), SITE(171101))}; call(t259427, t259426, t259428, uint32_t(1)); }); }); L259424: t259425; });
return undefined;
}
// carton 164213
Value w19567(const Call& c) { (void)c;     Value p_103315 = c[0]; Value x_103316 = c[1]; Value y_103317 = c[2]; Value w_103318 = c[3]; Value h4_103319 = c[4]; Value s2_103320 = c[5]; 
return ({ const Value t260981 = p_103315; ({ const Value t260982[] = {x_103316, y_103317, Value(function(w19568, "", 1, {w_103318, h4_103319, s2_103320}, 2))}; invoke(t260981, NM(431), SITE(172656), t260982, uint32_t(3)); }); });
}
// spots 165267
Value w19726(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103842 = c[0]; 
return ({ const Value t262120 = get(c2_103842, NM(217), SITE(173369)); Value t262119 = get(t262120, NM(801), SITE(173367)); if (!truthy(t262119)) { t262119 = ({ const Value t262121[] = {get(c2_103842, NM(217), SITE(173370))}; call(G.place7_5319, undefined, t262121, uint32_t(1)); }); set(t262120, NM(801), t262119, SITE(173368)); } t262119; });
}
// bake 165964
Value w19816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104144 = c[0]; 
return ({ const Value t263134 = get(self, NM(4000), SITE(174182)); const Value t263135 = k_104144; Value t263133 = element(t263134, t263135); if (!truthy(t263133)) { t263133 = (equal(k_104144, TX(1078)) ? ({ const Value t263136 = self; invoke(t263136, NM(341), SITE(174183), nullptr, uint32_t(0)); }) : (equal(k_104144, TX(663)) ? ({ const Value t263137 = self; invoke(t263137, NM(959), SITE(174184), nullptr, uint32_t(0)); }) : ({ const Value t263138 = self; ({ const Value t263139[] = {k_104144}; invoke(t263138, NM(929), SITE(174185), t263139, uint32_t(1)); }); }))); put(t263134, t263135, t263133); } t263133; });
}
// function 166294
Value w19840(const Call& c) { Globals& G = *now_; (void)c;   Box* i_104362 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_104364 = num(c.fn->held_()[1]); const double b_104365 = num(c.fn->held_()[2]);  Value v_104368 = c[0]; 
Value e_104369 = ({ double t263715 = (1.1 + (num(v_104368) * 6.9)); add(Value(t263715), ({ const Value t263714[] = {Value(2.0), i_104362->v}; call(G.hash_224, undefined, t263714, uint32_t(2)); })); });
return listed({Value((a2_104364 + (std::cos(num(e_104369)) * ({ double t263717 = (0.088 + (0.008 * num(({ const Value t263716[] = {Value(3.0), i_104362->v}; call(G.hash_224, undefined, t263716, uint32_t(2)); })))); (t263717 - (0.01 * num(v_104368))); })))), Value(({ double t263720 = (b_104365 + (std::sin(num(e_104369)) * ({ double t263719 = (0.078 + (0.01 * num(({ const Value t263718[] = {Value(4.0), i_104362->v}; call(G.hash_224, undefined, t263718, uint32_t(2)); })))); (t263719 - (0.007 * num(v_104368))); }))); (t263720 + (0.008 * (num(v_104368) - 0.5))); }))});
}
// function 166308
Value w19841(const Call& c) { Globals& G = *now_; (void)c;   const double l_104356 = num(c.fn->held_()[0]);  Value p3_104370 = c[0]; 
(void)({ const Value t263721 = p3_104370; ({ const Value t263722[] = {Value(0.0), Value((-0.019)), Value((l_104356 - 0.06)), Value(0.038), TX(4140), Value(1.0), Value(0.006), Value(0.005)}; invoke(t263721, NM(126), SITE(174731), t263722, uint32_t(8)); }); });
(void)({ const Value t263723 = p3_104370; ({ const Value t263724[] = {listed({listed({Value((l_104356 - 0.06)), Value((-0.019))}), listed({Value(l_104356), Value(0.0)}), listed({Value((l_104356 - 0.06)), Value(0.019)})}), TX(17102), G.INK17_5335, Value(0.005)}; invoke(t263723, NM(221), SITE(174732), t263724, uint32_t(4)); }); });
(void)({ const Value t263725 = p3_104370; ({ const Value t263726[] = {listed({listed({Value((l_104356 - 0.018)), Value((-0.006))}), listed({Value(l_104356), Value(0.0)}), listed({Value((l_104356 - 0.018)), Value(0.006)})}), TX(17100), Value(0.0)}; invoke(t263725, NM(221), SITE(174733), t263726, uint32_t(3)); }); });
(void)({ const Value t263727 = p3_104370; ({ const Value t263728[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4282), G.INK17_5335, Value(0.0), Value(0.005)}; invoke(t263727, NM(126), SITE(174734), t263728, uint32_t(8)); }); });
return undefined;
}
// paper 166479
Value w19878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104506 = equal(get(self, NM(101), SITE(174902)), TX(3013)); Value t_104507 = (on13_104506 ? get(self, NM(122), SITE(174903)) : Value(0.0)); Value u_104508 = (!looseEqual(get(self, NM(1313), SITE(174905)), null) ? ({ const Value t264016[] = {get(self, NM(1313), SITE(174904)), Value(0.05), Value(0.95)}; call(G.st2_5339, undefined, t264016, uint32_t(3)); }) : Value(0.0)); Value k_104509 = get(get(self, NM(171), SITE(174906)), NM(135), SITE(174907)); double w_104510 = 0.15; double h4_104511 = 0.196;
(void)({ const Value t264017 = self; ({ const Value t264018[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t264017, NM(4009), SITE(174908), t264018, uint32_t(6)); }); });
Value sheet10_104512 = Value(function(w19879, "sheet10", 4, {Value(w_104510), Value(h4_104511), self}, 2));
(void)({ const Value t264019[] = {Value(0.05), TX(17145), Value(0.0)}; call(sheet10_104512, undefined, t264019, uint32_t(3)); });
(void)({ const Value t264020[] = {Value((-0.035)), TX(17146), Value(0.002), Value(function(w19882, "", 1, {Value(w_104510), Value(h4_104511), u_104508, self}, 2))}; call(sheet10_104512, undefined, t264020, uint32_t(4)); });
double c2_104513 = std::cos((-0.035)); double s2_104514 = std::sin((-0.035)); Value q2_104515 = ({ const Value t264021 = get(self, NM(239), SITE(174909)); truthy(t264021) ? t264021 : listed({Value(0.0), Value(0.0)}); }); Value px3_104516 = add(element(q2_104515, 0.0), Value(0.004)); double py2_104517 = ((num(element(q2_104515, 1.0)) - (h4_104511 / 2.0)) + 0.03); double over21_104518 = (!looseEqual(get(self, NM(1313), SITE(174910)), null) ? 0.003 : 0.014); Value tip2_104519 = listed({Value((((num(px3_104516) * c2_104513) - (py2_104517 * s2_104514)) - 0.012)), Value(((num(px3_104516) * s2_104514) + (py2_104517 * c2_104513))), Value(over21_104518)}); Value end_104520 = listed({add(element(tip2_104519, 0.0), Value(0.055)), add(element(tip2_104519, 1.0), Value(0.03)), Value((0.115 + over21_104518))}); Value up6_104521 = (on13_104506 ? ({ const Value t264022[] = {t_104507, Value(0.15), Value(0.55)}; call(G.st2_5339, undefined, t264022, uint32_t(3)); }) : Value(0.0)); Value A3_104522 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B12_104523 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_104525 = f19884(A3_104522, tip2_104519, up6_104521); Value b_104526 = f19884(B12_104523, end_104520, up6_104521); Value P14_104527 = Value(function(w19886, "P14", 1, {self}, 2)); Value x_104528 = get(self, NM(7), SITE(174911)); const Value t264024 = listOf(({ const Value t264023[] = {a2_104525}; call(P14_104527, undefined, t264023, uint32_t(1)); })); Value x02_104529 = element(t264024, 0.0); Value y02_104530 = element(t264024, 1.0); const Value t264026 = listOf(({ const Value t264025[] = {b_104526}; call(P14_104527, undefined, t264025, uint32_t(1)); })); Value x12_104531 = element(t264026, 0.0); Value y12_104532 = element(t264026, 1.0); const Value t264028 = listOf(({ const Value t264027[] = {listed({element(a2_104525, 0.0), element(a2_104525, 1.0), Value(0.0)})}; call(P14_104527, undefined, t264027, uint32_t(1)); })); Value g0_104533 = element(t264028, 0.0); Value h0_104534 = element(t264028, 1.0); const Value t264032 = listOf(({ const Value t264029[] = {listed({({ Value t264030 = add(element(b_104526, 0.0), Value(0.012)); add(t264030, Value((0.02 * num(up6_104521)))); }), Value(({ Value t264031 = element(b_104526, 1.0); (num(t264031) - (0.02 * num(up6_104521))); })), Value(0.0)})}; call(P14_104527, undefined, t264029, uint32_t(1)); })); Value g1_104535 = element(t264032, 0.0); Value h1_104536 = element(t264032, 1.0);
(void)({ const Value t264033 = TX(82); set(x_104528, NM(157), t264033, SITE(174912)); t264033; });
(void)({ const Value t264034 = TX(17147); set(x_104528, NM(158), t264034, SITE(174913)); t264034; });
(void)({ const double t264035 = (0.009 * num(k_104509)); set(x_104528, NM(162), Value(t264035), SITE(174914)); t264035; });
(void)({ const Value t264036 = x_104528; invoke(t264036, NM(159), SITE(174915), nullptr, uint32_t(0)); });
(void)({ const Value t264037 = x_104528; ({ const Value t264038[] = {add(g0_104533, Value(1.0)), add(h0_104534, Value(1.0))}; invoke(t264037, NM(166), SITE(174916), t264038, uint32_t(2)); }); });
(void)({ const Value t264039 = x_104528; ({ const Value t264040[] = {add(g1_104535, Value(1.0)), add(h1_104536, Value(1.0))}; invoke(t264039, NM(165), SITE(174917), t264040, uint32_t(2)); }); });
(void)({ const Value t264041 = x_104528; invoke(t264041, NM(163), SITE(174918), nullptr, uint32_t(0)); });

(void)({ const Value t264042 = TX(666); set(x_104528, NM(157), t264042, SITE(174919)); t264042; });
(void)f19888(0.0, 0.12, 0.0065, G.INK17_5335, x_104528, k_104509, x02_104529, x12_104531, y02_104530, y12_104532);
(void)f19888(0.02, 0.12, 0.004, TX(3852), x_104528, k_104509, x02_104529, x12_104531, y02_104530, y12_104532);
(void)({ const Value t264043 = TX(82); set(x_104528, NM(157), t264043, SITE(174920)); t264043; });
(void)f19888(0.13, 0.97, 0.0135, G.INK17_5335, x_104528, k_104509, x02_104529, x12_104531, y02_104530, y12_104532);
(void)f19888(0.13, 0.97, 0.0105, TX(17148), x_104528, k_104509, x02_104529, x12_104531, y02_104530, y12_104532);
(void)f19888(0.16, 0.94, 0.003, TX(17149), x_104528, k_104509, x02_104529, x12_104531, y02_104530, y12_104532);
(void)({ const Value t264044 = TX(666); set(x_104528, NM(157), t264044, SITE(174921)); t264044; });
(void)f19888(0.5, 0.54, 0.0125, TX(3852), x_104528, k_104509, x02_104529, x12_104531, y02_104530, y12_104532);
(void)f19888(0.58, 0.92, 0.003, TX(3852), x_104528, k_104509, x02_104529, x12_104531, y02_104530, y12_104532);
return undefined;
}
// function 166544
Value w19890(const Call& c) { (void)c;     Value k_104561 = c[0]; 
return listed({k_104561, listed({TX(17156), TX(17157)})});
}
// function 166867
Value w19931(const Call& c) { (void)c;   const Value q2_104670 = c.fn->held_()[0];  Value o2_104677 = c[0]; 
return ({ const Value t264473 = o2_104677; ({ const Value t264474[] = {get(q2_104670, NM(110), SITE(175259)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(678), {get(q2_104670, NM(1021), SITE(175260))})}; invoke(t264473, NM(930), SITE(175261), t264474, uint32_t(5)); }); });
}
// outside 167201
Value w19977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104856 = c[0]; 
const Value t264955 = self; needObject(t264955); Value k_104857 = get(t264955, NM(135), SITE(175565)); Value g_104858 = get(t264955, NM(236), SITE(175566)); Value t_104859 = get(t264955, NM(122), SITE(175567)); Value P14_104860 = get(t264955, NM(633), SITE(175568)); const Value t264956 = listOf(G.PANE3_5391); Value a2_104861 = element(t264956, 0.0); Value y02_104862 = element(t264956, 1.0); Value pw_104863 = element(t264956, 2.0); Value ph_104864 = element(t264956, 3.0); double X_104865 = Jround((num(a2_104861) * num(k_104857))); double Y_104866 = Jround(({ Value t264957 = get(self, NM(224), SITE(175569)); (num(t264957) - (num(add(y02_104862, ph_104864)) * num(k_104857))); })); Value w_104867 = get(get(self, NM(276), SITE(175570)), NM(27), SITE(175571)); Value h4_104868 = get(get(self, NM(276), SITE(175572)), NM(40), SITE(175573)); Value fall3_104869 = (truthy(({ const Value t264959 = get(self, NM(523), SITE(175574)); truthy(t264959) ? t264959 : Value(!truthy(get(self, NM(923), SITE(175575)))); })) ? Value(1.0) : ({ const Value t264958[] = {t_104859, Value(1.6), Value(7.6)}; call(G.st3_5365, undefined, t264958, uint32_t(3)); })); double X02_104870 = (X_104865 + (num(w_104867) / 2.0)); double Y02_104871 = ({ Value t264960 = add(Value(Y_104866), h4_104868); (num(t264960) - (G.DOWN3_5393 * num(g_104858))); }); Value live3_104872 = get(self, NM(923), SITE(175576));
(void)({ const Value t264961 = x_104856; invoke(t264961, NM(31), SITE(175577), nullptr, uint32_t(0)); });
(void)({ const Value t264962 = x_104856; invoke(t264962, NM(159), SITE(175578), nullptr, uint32_t(0)); });
(void)({ const Value t264963 = x_104856; ({ const Value t264964[] = {Value(X_104865), Value(Y_104866), w_104867, h4_104868}; invoke(t264963, NM(214), SITE(175579), t264964, uint32_t(4)); }); });
(void)({ const Value t264965 = x_104856; invoke(t264965, NM(290), SITE(175580), nullptr, uint32_t(0)); });
(void)({ const Value t264966 = x_104856; ({ const Value t264967[] = {get(self, NM(276), SITE(175581)), Value(X_104865), Value(Y_104866)}; invoke(t264966, NM(46), SITE(175582), t264967, uint32_t(3)); }); });
(void)({ const Value t264968 = fall3_104869; set(x_104856, NM(45), t264968, SITE(175583)); t264968; });
(void)({ const Value t264969 = x_104856; ({ const Value t264970[] = {get(self, NM(243), SITE(175584)), Value(X_104865), Value(Y_104866)}; invoke(t264969, NM(46), SITE(175585), t264970, uint32_t(3)); }); });
(void)({ const double t264971 = 1.0; set(x_104856, NM(45), Value(t264971), SITE(175586)); t264971; });
double n3_104873 = 6.0; double W8_104874 = (std::ceil((num(w_104867) / n3_104873)) + 3.0); double H6_104875 = (std::ceil((num(h4_104868) / n3_104873)) + 3.0); Value m3_104876 = ({ const Value t264973 = self; Value t264972 = get(t264973, NM(203), SITE(175587)); if (!truthy(t264972)) { t264972 = ({ const Value t264974 = global(NM(5), SITE(175589)); ({ const Value t264975[] = {TX(18)}; invoke(t264974, NM(39), SITE(175590), t264975, uint32_t(1)); }); }); set(t264973, NM(203), t264972, SITE(175588)); } t264972; });
if ((!equal(get(m3_104876, NM(27), SITE(175591)), Value(W8_104874)) || !equal(get(m3_104876, NM(40), SITE(175592)), Value(H6_104875)))) {
{
(void)({ const double t264976 = W8_104874; set(m3_104876, NM(27), Value(t264976), SITE(175593)); t264976; });
(void)({ const double t264977 = H6_104875; set(m3_104876, NM(40), Value(t264977), SITE(175594)); t264977; });
}
}
Value y_104877 = ({ const Value t264978 = m3_104876; ({ const Value t264979[] = {TX(19)}; invoke(t264978, NM(41), SITE(175595), t264979, uint32_t(1)); }); }); Value e_104878 = (truthy(live3_104872) ? ({ const Value t264980[] = {t_104859, Value(0.2), Value(5.0)}; call(G.st3_5365, undefined, t264980, uint32_t(3)); }) : Value(1.0)); Value on13_104879 = (truthy(live3_104872) ? ({ const Value t264981[] = {t_104859, Value(2.2), Value(2.9)}; call(G.st3_5365, undefined, t264981, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t264982 = TX(97); set(y_104877, NM(220), t264982, SITE(175596)); t264982; });
(void)({ const Value t264985 = glue({TX(2404), ({ const Value t264983 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t264984[] = {Value(function(w19978, "", 1, {e_104878}, 2))}; invoke(t264983, NM(16), SITE(175597), t264984, uint32_t(1)); }); }), TX(21)}); set(y_104877, NM(25), t264985, SITE(175598)); t264985; });
(void)({ const Value t264986 = y_104877; ({ const Value t264987[] = {Value(0.0), Value(0.0), Value(W8_104874), Value(H6_104875)}; invoke(t264986, NM(44), SITE(175599), t264987, uint32_t(4)); }); });
(void)({ const Value t264988 = TX(296); set(y_104877, NM(220), t264988, SITE(175600)); t264988; });

for (Walk t264989(({ const Value t264991 = get(G.PLACES7_5330, NM(2925), SITE(175601)); ({ const Value t264992[] = {Value(object())}; invoke(t264991, NM(258), SITE(175602), t264992, uint32_t(1)); }); })); t264989.next();) { const Value t264990 = listOf(t264989.now()); Value u_104891 = element(t264990, 0.0); Value v_104892 = element(t264990, 1.0); Value rx_104893 = element(t264990, 2.0); Value ry_104894 = element(t264990, 3.0); Value col_104895 = element(t264990, 4.0); Value al_104896 = element(t264990, 5.0);
(void)f19979(u_104891, v_104892, rx_104893, ry_104894, col_104895, ((num(al_104896) * num(on13_104879)) * 0.9), y_104877, X02_104870, g_104858, X_104865, n3_104873, Y02_104871, Y_104866);
}
Value fire4_104881 = (truthy(({ const Value t264997 = live3_104872; !truthy(t264997) ? t264997 : Value(!looseEqual(get(P14_104860, NM(1206), SITE(175605)), null)); })) ? ({ const Value t264995 = ({ const Value t264993 = G.FIRE_5404; ({ const Value t264994[] = {Value(function(w19980, "", 1, {t_104859, P14_104860}, 2))}; invoke(t264993, NM(16), SITE(175603), t264994, uint32_t(1)); }); }); ({ const Value t264996[] = {Value(function(w19981, "", 1, {}, 2))}; invoke(t264995, NM(52), SITE(175604), t264996, uint32_t(1)); }); }) : Value(array()));
for (Walk t264998(fire4_104881); t264998.next();) { const Value t264999 = listOf(t264998.now()); Value u_104899 = element(t264999, 0.0); const Value t265000 = listOf(element(t264999, 1.0)); Value fx2_104900 = element(t265000, 1.0); Value fy2_104901 = element(t265000, 2.0); Value r_104902 = element(t265000, 3.0); Value col_104903 = element(t265000, 4.0);
{
double q2_104904 = ({ Value t265003 = ({ const Value t265001[] = {u_104899, Value(0.0), Value(0.14)}; call(G.st3_5365, undefined, t265001, uint32_t(3)); }); (num(t265003) * (1.0 - num(({ const Value t265002[] = {u_104899, Value(0.3), Value(2.1)}; call(G.st3_5365, undefined, t265002, uint32_t(3)); })))); });
(void)({ double t265004 = (3.4 * num(r_104902)); f19979(fx2_104900, fy2_104901, Value(t265004), Value((3.0 * num(r_104902))), col_104903, (0.4 * q2_104904), y_104877, X02_104870, g_104858, X_104865, n3_104873, Y02_104871, Y_104866); });
(void)f19979(fx2_104900, Value(0.0), Value((4.0 * num(r_104902))), Value(0.9), col_104903, (0.3 * q2_104904), y_104877, X02_104870, g_104858, X_104865, n3_104873, Y02_104871, Y_104866);
}
}
(void)({ const Value t265005 = TX(1868); set(x_104856, NM(220), t265005, SITE(175606)); t265005; });
(void)({ const Value t265006 = x_104856; ({ const Value t265007[] = {m3_104876, Value(0.0), Value(0.0), Value(W8_104874), Value(H6_104875), Value((X_104865 - n3_104873)), Value((Y_104866 - n3_104873)), Value((W8_104874 * n3_104873)), Value((H6_104875 * n3_104873))}; invoke(t265006, NM(46), SITE(175607), t265007, uint32_t(9)); }); });
(void)({ const Value t265008 = TX(97); set(x_104856, NM(220), t265008, SITE(175608)); t265008; });
Value p_104882 = ({ const Value t265009[] = {x_104856, g_104858}; construct(G.Pen7_5384, t265009, uint32_t(2)); });
(void)({ const Value t265010 = p_104882; ({ const Value t265011[] = {Value(X02_104870), Value(Y02_104871), Value(function(w19982, "", 1, {on13_104879}, 2))}; invoke(t265010, NM(53), SITE(175609), t265011, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_104881, SITE(175610)))) {
{
Value c2_104907 = ({ const Value t265013 = self; Value t265012 = get(t265013, NM(3348), SITE(175611)); if (!truthy(t265012)) { t265012 = ({ const Value t265014 = global(NM(5), SITE(175613)); ({ const Value t265015[] = {TX(18)}; invoke(t265014, NM(39), SITE(175614), t265015, uint32_t(1)); }); }); set(t265013, NM(3348), t265012, SITE(175612)); } t265012; });
if ((!equal(get(c2_104907, NM(27), SITE(175615)), w_104867) || !equal(get(c2_104907, NM(40), SITE(175616)), h4_104868))) {
{
(void)({ const Value t265016 = w_104867; set(c2_104907, NM(27), t265016, SITE(175617)); t265016; });
(void)({ const Value t265017 = h4_104868; set(c2_104907, NM(40), t265017, SITE(175618)); t265017; });
}
}
Value y2_104908 = ({ const Value t265018 = c2_104907; ({ const Value t265019[] = {TX(19)}; invoke(t265018, NM(41), SITE(175619), t265019, uint32_t(1)); }); });
(void)({ const Value t265020 = y2_104908; ({ const Value t265021[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265020, NM(1039), SITE(175620), t265021, uint32_t(6)); }); });
(void)({ const Value t265022 = TX(97); set(y2_104908, NM(220), t265022, SITE(175621)); t265022; });
(void)({ const Value t265023 = y2_104908; ({ const Value t265024[] = {Value(0.0), Value(0.0), w_104867, h4_104868}; invoke(t265023, NM(1770), SITE(175622), t265024, uint32_t(4)); }); });
(void)({ const Value t265026 = ({ const Value t265025[] = {y2_104908, g_104858}; construct(G.Pen7_5384, t265025, uint32_t(2)); }); ({ const Value t265027[] = {Value((num(w_104867) / 2.0)), Value((num(h4_104868) - (G.DOWN3_5393 * num(g_104858)))), Value(function(w19984, "", 1, {fire4_104881, self}, 2))}; invoke(t265026, NM(53), SITE(175623), t265027, uint32_t(3)); }); });
(void)({ const Value t265028 = y2_104908; ({ const Value t265029[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265028, NM(1039), SITE(175624), t265029, uint32_t(6)); }); });
(void)({ const Value t265030 = TX(2419); set(y2_104908, NM(220), t265030, SITE(175625)); t265030; });
(void)({ const Value t265031 = y2_104908; ({ const Value t265032[] = {get(self, NM(359), SITE(175626)), Value(0.0), Value(0.0)}; invoke(t265031, NM(46), SITE(175627), t265032, uint32_t(3)); }); });
(void)({ const Value t265033 = x_104856; ({ const Value t265034[] = {c2_104907, Value(X_104865), Value(Y_104866)}; invoke(t265033, NM(46), SITE(175628), t265034, uint32_t(3)); }); });
}
}
if (truthy(live3_104872)) {
{
double many4_104912 = 74.0; double come_104913 = ({ Value t265037 = ({ const Value t265035[] = {t_104859, Value(1.1), Value(3.6)}; call(G.st3_5365, undefined, t265035, uint32_t(3)); }); (num(t265037) * (1.0 - num(({ const Value t265036[] = {t_104859, Value((num(get(P14_104860, NM(75), SITE(175629))) - 2.2)), Value((num(get(P14_104860, NM(75), SITE(175630))) - 0.2))}; call(G.st3_5365, undefined, t265036, uint32_t(3)); })))); });
(void)({ const Value t265038 = TX(17251); set(x_104856, NM(25), t265038, SITE(175631)); t265038; });
{ double j_104914 = 0.0;
for (; (j_104914 < many4_104912); (j_104914 = (j_104914 + 1.0))) {
{
bool near13_104915 = (Jmod(j_104914, 3.0) == 0.0); const Value t265040 = listOf(f59(t_104859, Value((near13_104915 ? 0.2 : 0.13)), Value(j_104914), Value(71.0))); Value u_104916 = element(t265040, 0.0); Value r_104917 = element(t265040, 1.0); double size2_104918 = ((((near13_104915 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t265041[] = {Value(3.0)}; call(r_104917, undefined, t265041, uint32_t(1)); }))))) * num(w_104867)) / 200.0); Value show4_104919 = ({ const Value t265042[] = {Value(((come_104913 * many4_104912) - Jmod((j_104914 * 29.0), many4_104912)))}; call(G.clamp49_5387, undefined, t265042, uint32_t(1)); });
if (less(show4_104919, Value(0.0), 2)) {
continue;
}
(void)({ const double t265044 = ({ double t265043 = ((near13_104915 ? 0.95 : 0.7) * num(show4_104919)); (t265043 * Jmin(1.0, ((1.0 - num(u_104916)) * 9.0))); }); set(x_104856, NM(45), Value(t265044), SITE(175632)); t265044; });
(void)({ const Value t265045 = x_104856; invoke(t265045, NM(159), SITE(175633), nullptr, uint32_t(0)); });
(void)({ const Value t265046 = x_104856; ({ const Value t265047[] = {Value(({ double t265053 = (X_104865 + (((num(({ const Value t265048[] = {Value(1.0)}; call(r_104917, undefined, t265048, uint32_t(1)); })) * 1.1) - 0.05) * num(w_104867))); (t265053 + ({ double t265052 = (((4.0 + (5.0 * num(({ const Value t265049[] = {Value(2.0)}; call(r_104917, undefined, t265049, uint32_t(1)); })))) * num(w_104867)) / 200.0); (t265052 * std::sin(({ double t265051 = (num(t_104859) * num(add(Value(0.8), ({ const Value t265050[] = {Value(4.0)}; call(r_104917, undefined, t265050, uint32_t(1)); })))); (t265051 + j_104914); }))); })); })), Value(((Y_104866 + (num(u_104916) * (num(h4_104868) * (near13_104915 ? 1.02 : 0.86)))) - 3.0)), Value(size2_104918), Value(0.0), G.TAU84_5385}; invoke(t265046, NM(175), SITE(175634), t265047, uint32_t(5)); }); });
(void)({ const Value t265054 = x_104856; invoke(t265054, NM(161), SITE(175635), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t265055 = 1.0; set(x_104856, NM(45), Value(t265055), SITE(175636)); t265055; });
}
}
(void)({ const Value t265056 = x_104856; invoke(t265056, NM(38), SITE(175637), nullptr, uint32_t(0)); });
return undefined;
}
// throw 167745
Value w20047(const Call& c) { (void)c;     Value q2_105209 = c[0]; 
return made(SHAPE(2731), {Value(9.4), Value(8.0), listed({TX(3316), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4403), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(693), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6824), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4593), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w20048, "live", 2, {q2_105209}, 2))});
}
// function 167852
Value w20068(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105241 = c.fn->held_()[0];  Value p2_105251 = c[0]; 
(void)({ const Value t265850[] = {p2_105251}; call(G.bench_1525, undefined, t265850, uint32_t(1)); });
(void)({ const Value t265851 = p2_105251; ({ const Value t265852[] = {Value(0.5), Value(0.88), Value(function(w20069, "", 1, {q2_105241}, 2)), Value(0.0), Value(0.72)}; invoke(t265851, NM(431), SITE(175997), t265852, uint32_t(5)); }); });
(void)({ const Value t265853 = p2_105251; ({ const Value t265854[] = {Value(1.2), Value(0.88), Value(function(w20070, "", 1, {}, 2))}; invoke(t265853, NM(431), SITE(175998), t265854, uint32_t(3)); }); });
return undefined;
}
// function 167854
Value w20069(const Call& c) { (void)c;   const Value q2_105241 = c.fn->held_()[0];  Value p3_105252 = c[0]; 
return ({ Value t265855 = get(get(q2_105241, NM(846), SITE(175999)), NM(110), SITE(176000)); f1767(p3_105252, t265855, made(SHAPE(851), {Value(1.0)})); });
}
// back 168539
Value w20185(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_105550 = truthy(c.fn->held_()[0]);  Value p_105557 = c[0]; Value w_105558 = c[1]; Value h4_105559 = c[2]; 
(void)({ const Value t266714 = p_105557; ({ const Value t266715[] = {Value((-0.1)), Value((-0.1)), add(w_105558, Value(0.2)), add(h4_105559, Value(0.2)), TX(17477), Value(0.0)}; invoke(t266714, NM(126), SITE(176323), t266715, uint32_t(6)); }); });
{ double a2_105560 = 0.0; double n3_105561 = 0.0;
for (; less(Value(a2_105560), w_105558, 0); (n3_105561 = (n3_105561 + 1.0))) {
{
double b_105562 = (0.15 + (num(({ const Value t266717[] = {Value(n3_105561), Value(1.0)}; call(G.hash_224, undefined, t266717, uint32_t(2)); })) * 0.06));
(void)({ const Value t266718 = p_105557; ({ const Value t266719[] = {Value(a2_105560), Value(0.0), Value((b_105562 - 0.008)), h4_105559, glue({TX(2404), Value(double(i32((92.0 + (num(({ const Value t266720[] = {Value(n3_105561), Value(2.0)}; call(G.hash_224, undefined, t266720, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t266721[] = {Value(n3_105561), Value(2.0)}; call(G.hash_224, undefined, t266721, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t266722[] = {Value(n3_105561), Value(2.0)}; call(G.hash_224, undefined, t266722, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t266718, NM(126), SITE(176324), t266719, uint32_t(6)); }); });
(void)(a2_105560 = (a2_105560 + b_105562));
}
} }
(void)({ const Value t266723 = p_105557; ({ const Value t266724[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_105559, TX(4010), Value(0.0)}; invoke(t266723, NM(126), SITE(176325), t266724, uint32_t(6)); }); });
for (Walk t266725(listed({Value(0.5), Value(1.5)})); t266725.next();) { Value y_105563 = t266725.now();
(void)({ const Value t266726 = p_105557; ({ const Value t266727[] = {Value((-0.1)), y_105563, add(w_105558, Value(0.2)), Value(0.08), TX(17478), Value(0.0)}; invoke(t266726, NM(126), SITE(176326), t266727, uint32_t(6)); }); });
}
if (T4_105550) {
{
(void)({ const Value t266728 = p_105557; ({ const Value t266729[] = {Value(0.25), Value(0.0), Value(1.5), h4_105559, TX(17479), G.INK20_5408}; invoke(t266728, NM(126), SITE(176327), t266729, uint32_t(6)); }); });
(void)({ const Value t266730 = p_105557; ({ const Value t266731[] = {Value(0.25), Value(0.7), Value(1.5), h4_105559, TX(17480), Value(0.0)}; invoke(t266730, NM(126), SITE(176328), t266731, uint32_t(6)); }); });
(void)({ const Value t266732 = p_105557; ({ const Value t266733[] = {Value(0.2), Value(0.0), Value(0.1), h4_105559, TX(7018)}; invoke(t266732, NM(126), SITE(176329), t266733, uint32_t(5)); }); });
(void)({ const Value t266734 = p_105557; ({ const Value t266735[] = {Value(1.72), Value(0.0), Value(0.1), h4_105559, TX(7018)}; invoke(t266734, NM(126), SITE(176330), t266735, uint32_t(5)); }); });
{ double i_105564 = 0.0;
for (; (i_105564 < 26.0); (i_105564 = (i_105564 + 1.0))) {
(void)({ const Value t266737 = p_105557; ({ const Value t266738[] = {listed({listed({Value((0.3 + (num(({ const Value t266739[] = {Value(i_105564), Value(3.0)}; call(G.hash_224, undefined, t266739, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t266740[] = {Value(i_105564), Value(3.0)}; call(G.hash_224, undefined, t266740, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t266741[] = {Value(i_105564), Value(4.0)}; call(G.hash_224, undefined, t266741, uint32_t(2)); })))))})}), TX(16560), Value(0.012)}; invoke(t266737, NM(183), SITE(176331), t266738, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266742 = p_105557; ({ const Value t266743[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7018)}; invoke(t266742, NM(126), SITE(176332), t266743, uint32_t(5)); }); });
{ double i_105565 = 0.0;
for (; (i_105565 < 6.0); (i_105565 = (i_105565 + 1.0))) {
{
(void)({ const Value t266745 = p_105557; ({ const Value t266746[] = {Value((4.76 + (i_105565 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4340), G.INK20_5408, Value(0.01)}; invoke(t266745, NM(126), SITE(176333), t266746, uint32_t(7)); }); });
(void)({ const Value t266747 = p_105557; ({ const Value t266748[] = {Value((4.8 + (i_105565 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16569), Value(0.0)}; invoke(t266747, NM(126), SITE(176334), t266748, uint32_t(6)); }); });
}
} }
(void)({ const Value t266749[] = {p_105557, w_105558, TX(17481), Value(0.06)}; call(G.tarmac2_5429, undefined, t266749, uint32_t(4)); });
return undefined;
}
// function 169641
Value w20338(const Call& c) { (void)c;   const Value q3_106058 = c.fn->held_()[0]; const Value t_106057 = c.fn->held_()[1];  Value p2_106059 = c[0]; 
return ({ const Value t267978 = q3_106058; ({ const Value t267979[] = {p2_106059, t_106057, TX(2451), Value(3.05), made(SHAPE(2783), {TX(60), Value((truthy(({ const Value t267980 = q3_106058; ({ const Value t267981[] = {TX(14382)}; invoke(t267980, NM(57), SITE(176988), t267981, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t267978, NM(1976), SITE(176989), t267979, uint32_t(6)); }); });
}
// mick 169703
Value w20353(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268049[] = {Value(false)}; call(G.SHED_5495, undefined, t268049, uint32_t(1)); });
}
// function 169774
Value w20366(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106107 = c[0]; 
(void)({ const Value t268184 = p2_106107; ({ const Value t268185[] = {TX(17736), TX(17737)}; invoke(t268184, NM(217), SITE(177072), t268185, uint32_t(2)); }); });
(void)({ const Value t268186 = p2_106107; ({ const Value t268187[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17737), Value(0.03)}; invoke(t268186, NM(183), SITE(177073), t268187, uint32_t(3)); }); });
(void)({ const Value t268188 = p2_106107; ({ const Value t268189[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK21_5463, Value(0.014)}; invoke(t268188, NM(175), SITE(177074), t268189, uint32_t(7)); }); });
return undefined;
}
// function 169979
Value w20400(const Call& c) { (void)c;     Value p2_106194 = c[0]; 
(void)({ const Value t268429 = p2_106194; ({ const Value t268430[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17270)}; invoke(t268429, NM(221), SITE(177167), t268430, uint32_t(2)); }); });
(void)({ const Value t268431 = p2_106194; ({ const Value t268432[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5340), Value(0.008)}; invoke(t268431, NM(183), SITE(177168), t268432, uint32_t(3)); }); });
(void)({ const Value t268433 = p2_106194; ({ const Value t268434[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5340), Value(0.008)}; invoke(t268433, NM(183), SITE(177169), t268434, uint32_t(3)); }); });
return undefined;
}
// function 170059
Value w20415(const Call& c) { (void)c;     Value p2_106230 = c[0]; 
(void)({ const Value t268556 = p2_106230; ({ const Value t268557[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t268556, NM(315), SITE(177225), t268557, uint32_t(4)); }); });
(void)({ const Value t268558 = p2_106230; ({ const Value t268559[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7084)}; invoke(t268558, NM(126), SITE(177226), t268559, uint32_t(5)); }); });
for (Walk t268560(listed({Value(0.14), Value(0.28)})); t268560.next();) { Value y_106231 = t268560.now();
(void)({ const Value t268561 = p2_106230; ({ const Value t268562[] = {listed({listed({Value((-0.34)), y_106231}), listed({Value(0.34), y_106231})}), TX(17797), Value(0.012)}; invoke(t268561, NM(183), SITE(177227), t268562, uint32_t(3)); }); });
}
(void)({ const Value t268563 = p2_106230; ({ const Value t268564[] = {TX(17798), Value(0.0), Value(0.16), Value(0.12), TX(6277)}; invoke(t268563, NM(122), SITE(177228), t268564, uint32_t(5)); }); });
return undefined;
}
// back 170235
Value w20440(const Call& c) { Globals& G = *now_; (void)c;     Value p_106293 = c[0]; Value w_106294 = c[1]; Value h4_106295 = c[2]; 
(void)({ const Value t268762[] = {p_106293, w_106294, h4_106295, listed({TX(17579), TX(17580)}), made(SHAPE(2058), {TX(17581)})}; call(G.room6_5492, undefined, t268762, uint32_t(5)); });
(void)({ const Value t268763[] = {p_106293, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(17828), TX(17829)}; call(G.window_2_5490, undefined, t268763, uint32_t(7)); });
(void)({ const Value t268764 = p_106293; ({ const Value t268765[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t268766 = p_106293; ({ const Value t268767[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17585)}), listed({Value(0.3), TX(17586)}), listed({Value(1.0), TX(17587)})}; invoke(t268766, NM(236), SITE(177315), t268767, uint32_t(7)); }); }), G.INK21_5463, Value(0.05)}; invoke(t268764, NM(126), SITE(177316), t268765, uint32_t(7)); }); });
(void)({ const Value t268768 = p_106293; ({ const Value t268769[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4111), Value(0.0)}; invoke(t268768, NM(126), SITE(177317), t268769, uint32_t(6)); }); });
(void)({ const Value t268770 = p_106293; ({ const Value t268771[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17588), G.INK21_5463, Value(0.003), Value(0.006)}; invoke(t268770, NM(126), SITE(177318), t268771, uint32_t(8)); }); });
return undefined;
}
// live 171158
Value w20631(const Call& c) { Globals& G = *now_; (void)c;     Value p_106897 = c[0]; Value t_106898 = c[1]; Value q3_106899 = c[2]; 
double y_106900 = (num(get(q3_106899, NM(200), SITE(177981))) / 2.0);
(void)({ const Value t270167 = p_106897; ({ const Value t270168[] = {Value(0.28), Value(y_106900), Value(function(w20632, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t270169[] = {Value((num(t_106898) * 0.8))}; call(G.sin11_5466, undefined, t270169, uint32_t(1)); })))))}; invoke(t270167, NM(431), SITE(177982), t270168, uint32_t(4)); }); });
(void)f5991(p_106897, TX(4712), Value(0.06), Value((y_106900 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5515, NM(2001), SITE(177983)));
(void)f5991(p_106897, TX(4712), Value(0.5), Value((y_106900 - 0.08)), Value(0.3), 0.85, ({ Obj* t270170 = object(2); copyInto(t270170, get(G.CUFF_5515, NM(2001), SITE(177984))); t270170->put(NM(114), Value((-1.0))); Value{t270170}; }));
return undefined;
}
// function 171328
Value w20658(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_106973 = c.fn->held_()[0]; const Value W8_106976 = c.fn->held_()[1]; const double h4_106980 = num(c.fn->held_()[2]);  Value p2_106983 = c[0]; 
return ({ const Value t270427 = E2_106973; ({ const Value t270428[] = {p2_106983, W8_106976, Value(h4_106980), self}; invoke(t270427, NM(533), SITE(178195), t270428, uint32_t(4)); }); });
}
// function 171666
Value w20711(const Call& c) { (void)c;      
return Value(0.0);
}
// function 172064
Value w20765(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107181 = c[0]; 
return Value((less(get(get(c2_107181, NM(1695), SITE(179372)), NM(12), SITE(179373)), Value(40.0), 1) && equal(get(({ Value t271470 = G.CARS4_4610; element(t271470, get(c2_107181, NM(110), SITE(179374))); }), NM(56), SITE(179375)), TX(2525))));
}
// function 172414
Value w20917(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107504 = c[0]; 
return ({ const Value t272526 = ({ const Value t272525 = ({ const Value t272524 = ({ Value t272523 = G.cars5_5557; element(t272523, get(c2_107504, NM(110), SITE(180393))); }); !truthy(t272524) ? t272524 : Value(less(get(c2_107504, NM(110), SITE(180394)), Value((-10.0)), 0)); }); !truthy(t272525) ? t272525 : Value(!truthy(get(c2_107504, NM(1928), SITE(180395)))); }); !truthy(t272526) ? t272526 : Value(!truthy(get(c2_107504, NM(1914), SITE(180396)))); });
}
// foot7 173415
Value w20999(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273210 = G.S36_5579; ({ const double t273209 = ({ double t273206 = G.byUp_5657; double t273207 = G.byDown_5658; Value t273208 = G.byPad_5659; Jmax(Jmax(Jmax(t273206, t273207), num(t273208)), G.byKey_5660); }); set(t273210, NM(1918), Value(t273209), SITE(181072)); t273209; }); });
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
return undefined;
}
// sky 174255
Value w21190(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t274129(G.SKYSET_5812); t274129.next();) { Value k_107836 = t274129.now();
(void)({ const Value t274130 = G.tour_5823; ({ const Value t274131[] = {k_107836, element(G.TOUR_4520, k_107836)}; invoke(t274130, NM(448), SITE(181952), t274131, uint32_t(2)); }); });
}
(void)({ const Value t274132 = G.tour_5823; invoke(t274132, NM(371), SITE(181953), nullptr, uint32_t(0)); });
return undefined;
}
// tank 174637
Value w21243(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5579, NM(930), SITE(182268)), NM(518), SITE(182269)), NM(288), SITE(182270));
}
// function 174908
Value w21331(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_5754, undefined, nullptr, uint32_t(0));
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f18, "roadshape.js:73 h4"},
{(const void*)w87, "leafwork.js:17 function"},
{(const void*)w116, "mould.js:25 arc"},
{(const void*)f178, "waterface.js:25 ruffle"},
{(const void*)w300, "road.js:10 function"},
{(const void*)w371, "road.js:27 function"},
{(const void*)f403, "road.js:53 headingAt"},
{(const void*)w447, "road.js:211 sky"},
{(const void*)f518, "massif.js:33 at14"},
{(const void*)f725, "wildkin.js:96 s2"},
{(const void*)f726, "wildkin.js:99 part"},
{(const void*)w918, "stationlocal.js:60 function"},
{(const void*)g927, "stationlocal.js:64 function"}, {(const void*)w927, "stationlocal.js:64 function"},
{(const void*)w928, "stationlocal.js:64 function"},
{(const void*)w1048, "stationlocal.js:137 function"},
{(const void*)w1083, "stationlocal.js:161 function"},
{(const void*)g1121, "stationwild.js:20 function"}, {(const void*)w1121, "stationwild.js:20 function"},
{(const void*)w1147, "stationwild.js:33 function"},
{(const void*)w1155, "stationwild.js:39 function"},
{(const void*)w1161, "stationwild.js:39 function"},
{(const void*)g1237, "stationwild.js:65 function"}, {(const void*)w1237, "stationwild.js:65 function"},
{(const void*)w1260, "stationrest.js:51 function"},
{(const void*)w1339, "stationmoonrest.js:30 function"},
{(const void*)g1370, "stationmoonrest.js:44 function"}, {(const void*)w1370, "stationmoonrest.js:44 function"},
{(const void*)g1425, "stationmoon.js:25 function"}, {(const void*)w1425, "stationmoon.js:25 function"},
{(const void*)w1478, "stationway.js:51 ahead"},
{(const void*)f1549, "bodylight.js:68 pic2"},
{(const void*)f1594, "carart.js:1236 f3"},
{(const void*)f1608, "carart.js:1286 limb3"},
{(const void*)w1688, "carart.js:1465 function"},
{(const void*)f1735, "clouds.js:218 one8"},
{(const void*)f1744, "clouds.js:257 top2"},
{(const void*)w1816, "roadcut.js:46 function"},
{(const void*)f1820, "groundwork.js:8 groundwork"},
{(const void*)f1879, "roadpaint.js:62 midOf"},
{(const void*)w1882, "roadpaint.js:64 function"},
{(const void*)w1900, "roadpaint.js:74 function"},
{(const void*)w1912, "roadpaint.js:82 function"},
{(const void*)f1918, "roadpaint.js:85 go4"},
{(const void*)w2032, "roadview.js:388 function"},
{(const void*)f2212, "roadview.js:742 course"},
{(const void*)w2214, "roadview.js:743 function"},
{(const void*)w2271, "roadview.js:271 function"},
{(const void*)f2346, "roadview.js:797 near13"},
{(const void*)f2384, "alpsland.js:76 full"},
{(const void*)f2550, "nevadacanyon.js:54 parapet"},
{(const void*)w2559, "nevadacity.js:127 function"},
{(const void*)w2603, "africahouses.js:31 back"},
{(const void*)w2620, "africalittles.js:106 function"},
{(const void*)w2802, "asiaplaces.js:74 function"},
{(const void*)w2810, "asiaplaces.js:94 function"},
{(const void*)f2923, "floridaview.js:316 deco"},
{(const void*)w2932, "floridaview.js:326 function"},
{(const void*)w2958, "floridaplaces.js:74 function"},
{(const void*)f2963, "floridaplaces.js:91 bayblock"}, {(const void*)w2963, "floridaplaces.js:91 bayblock"},
{(const void*)f3059, "mooncity.js:50 avenue2"},
{(const void*)f3144, "mooncity.js:142 y"},
{(const void*)f3167, "mooncity.js:179 bridge"},
{(const void*)f3211, "mooncity.js:231 edge4"},
{(const void*)w3228, "mooncity.js:247 mixc"},
{(const void*)w3268, "moonlockview.js:57 tint"},
{(const void*)w3324, "dreamview.js:21 function"},
{(const void*)f3384, "japankit.js:141 lo"},
{(const void*)f3468, "japantokyo.js:138 office_"}, {(const void*)w3468, "japantokyo.js:138 office_"},
{(const void*)f3480, "japantokyo.js:161 r"},
{(const void*)f3548, "japantowns.js:22 gate2"},
{(const void*)f3766, "borewall.js:68 pt"},
{(const void*)w3829, "sites.js:313 function"},
{(const void*)w3968, "form3.js:139 function"},
{(const void*)f3977, "form3.js:149 p"},
{(const void*)w3981, "form3.js:151 function"},
{(const void*)f4084, "houses.js:32 col"},
{(const void*)f4147, "cast.js:47 portrait"},
{(const void*)f4194, "meet.js:35 h4"},
{(const void*)f4402, "solid.js:42 up6"},
{(const void*)w4409, "solid.js:47 function"},
{(const void*)w4456, "solid.js:75 f3"},
{(const void*)w4534, "solid.js:142 function"},
{(const void*)f4613, "traffic.js:622 podend"},
{(const void*)f4797, "echo.js:9 echo"},
{(const void*)w4887, "builder.js:45 function"},
{(const void*)w4897, "builder.js:53 function"},
{(const void*)f4998, "career.js:289 ladderWithout"},
{(const void*)w5083, "career.js:690 function"},
{(const void*)w5278, "shoprudy.js:40 function"},
{(const void*)w5409, "shopollie.js:129 function"},
{(const void*)w5422, "shopollie.js:141 at"},
{(const void*)w5456, "shopdrive.js:40 function"},
{(const void*)w5582, "shopshed.js:136 view"},
{(const void*)w5591, "shopshed.js:143 at"},
{(const void*)w5602, "shopshed.js:165 function"},
{(const void*)w5613, "shopshed.js:184 at"},
{(const void*)f5616, "shopshed.js:189 folds2"}, {(const void*)w5616, "shopshed.js:189 folds2"},
{(const void*)w5650, "shopshed.js:226 function"},
{(const void*)w5751, "shoppaint.js:47 function"},
{(const void*)w5929, "shopbig.js:15 view"},
{(const void*)w5960, "shopbig.js:54 function"},
{(const void*)w5962, "shopbig.js:54 function"},
{(const void*)w5963, "shopbig.js:54 function"},
{(const void*)f6028, "main.js:98 tryOut"},
{(const void*)w6119, "units.js:18 v"},
{(const void*)f6163, "draw.js:109 c2"},
{(const void*)w6297, "dials2.js:100 live"},
{(const void*)w6365, "dials2.js:288 function"},
{(const void*)w6456, "dials.js:38 hear"},
{(const void*)w6508, "dials.js:129 two6"},
{(const void*)w6521, "dials.js:143 poly"},
{(const void*)w6525, "dials.js:146 disc"},
{(const void*)w6559, "dials.js:211 X"},
{(const void*)w6920, "report.js:42 function"},
{(const void*)w6926, "report.js:47 function"},
{(const void*)w7013, "shelter.js:16 function"},
{(const void*)w7047, "puff.js:11 vent"},
{(const void*)w7163, "germanyview.js:75 westerlight"},
{(const void*)w7259, "germanydom.js:58 squares"},
{(const void*)f7269, "germanydom.js:67 zu"},
{(const void*)w7487, "germanyland.js:8 mesa"},
{(const void*)w7690, "road.js:247 countsDown"},
{(const void*)w7711, "roadcars.js:19 function"},
{(const void*)w7743, "roadhorn.js:21 honk"},
{(const void*)w7904, "roadroom.js:64 alone"},
{(const void*)w7908, "roadroom.js:66 m3"},
{(const void*)w7984, "traffic.js:29 thin"},
{(const void*)w7986, "traffic.js:30 room"},
{(const void*)w7992, "traffic.js:45 fits"},
{(const void*)w8010, "traffic.js:99 beasts"},
{(const void*)w8054, "figure.js:29 sneeze"},
{(const void*)w8057, "figure.js:32 backache"},
{(const void*)w8077, "figure.js:53 pour"},
{(const void*)w8103, "figure.js:79 shove"},
{(const void*)w8124, "figure.js:100 bow"},
{(const void*)w8192, "wildkin.js:9 function"},
{(const void*)w8367, "roadstop.js:122 function"},
{(const void*)w8398, "roadstop.js:181 function"},
{(const void*)g8441, "stationlocal.js:34 function"}, {(const void*)w8441, "stationlocal.js:34 function"},
{(const void*)g8481, "stationplays.js:71 function"}, {(const void*)w8481, "stationplays.js:71 function"},
{(const void*)g8552, "stationplays.js:114 function"}, {(const void*)w8552, "stationplays.js:114 function"},
{(const void*)w8606, "stationlife.js:73 n"},
{(const void*)w8633, "stationlife.js:105 back"},
{(const void*)w8876, "carlines.js:66 function"},
{(const void*)w8884, "carlines.js:71 closePath"},
{(const void*)w8978, "carart.js:1330 function"},
{(const void*)w9061, "shopthings.js:1 jack"},
{(const void*)w9215, "cloudpaint.js:120 function"},
{(const void*)w9317, "weather.js:151 soak"},
{(const void*)w9357, "wild.js:66 bin"},
{(const void*)w9370, "wild.js:82 garden"},
{(const void*)w9400, "wild.js:136 function"},
{(const void*)f9446, "weatherview.js:83 some2"}, {(const void*)w9446, "weatherview.js:83 some2"},
{(const void*)w9467, "weatherview.js:143 sky_"},
{(const void*)w9573, "shopthings.js:133 robot"},
{(const void*)w9629, "shopwrecks.js:102 function"},
{(const void*)w9649, "groundwork.js:6 bears"},
{(const void*)w9676, "roadpaint.js:13 mixc_"},
{(const void*)w9699, "light.js:47 function"},
{(const void*)w9781, "roadview.js:125 function"},
{(const void*)w9841, "alpssights.js:69 newhut"},
{(const void*)w9851, "alpssights.js:87 skijump"},
{(const void*)w9948, "alpsland.js:31 has"},
{(const void*)f9952, "alpsland.js:36 high4"},
{(const void*)w10181, "nevadaview.js:251 rider4"},
{(const void*)w10211, "nevadaview.js:278 hitcher"},
{(const void*)w10218, "nevadaview.js:286 stall"},
{(const void*)w10303, "nevadaland.js:143 function"},
{(const void*)w10527, "nevadalittles.js:14 tint"},
{(const void*)f10538, "nevadalittles.js:23 h4"},
{(const void*)w10696, "nevadacity.js:51 function"},
{(const void*)w10734, "nevada.js:4 day9"},
{(const void*)w10736, "nevada.js:4 hot"},
{(const void*)w10741, "nevada.js:22 snow"},
{(const void*)f10778, "africaplants.js:23 h4"},
{(const void*)w10788, "africaplants.js:31 bare2"},
{(const void*)w10793, "africaplants.js:32 function"},
{(const void*)w10866, "africalittles.js:44 jackal"},
{(const void*)w10926, "africalittles.js:94 whalebones"},
{(const void*)w10931, "africalittles.js:98 function"},
{(const void*)f11040, "stalls.js:16 lift6"},
{(const void*)w11172, "asiaview.js:52 function"},
{(const void*)w11230, "asiaview.js:285 dragonfruit"},
{(const void*)w11259, "asiaview.js:323 pupils"},
{(const void*)w11336, "asiaplaces.js:166 islandferry"},
{(const void*)w11533, "africaplaces.js:229 cococlimb"},
{(const void*)w11548, "africa.js:9 hot2"},
{(const void*)w11716, "asia.js:91 species"},
{(const void*)w11776, "floridaview.js:143 Y"},
{(const void*)w12032, "floridaplaces.js:222 canetrain"},
{(const void*)w12090, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12113, "floridacity.js:23 back2"},
{(const void*)w12239, "moonplace.js:42 feels"},
{(const void*)w12290, "moonstamp.js:76 crates"},
{(const void*)w12416, "mooncity.js:24 choose"},
{(const void*)f12542, "moonsights.js:38 hold4"},
{(const void*)w12642, "dreamview.js:146 oldrover"},
{(const void*)w12660, "dreamview.js:192 function"},
{(const void*)w12791, "japantokyo.js:137 office"},
{(const void*)w12796, "japantokyo.js:153 function"},
{(const void*)w12838, "japansights.js:14 pole"},
{(const void*)w12899, "japanplaces.js:69 function"},
{(const void*)f12939, "japanlittles.js:18 rgbOf"},
{(const void*)w12956, "japanlittles.js:40 neon"},
{(const void*)w12999, "japanlittles.js:87 cyclepark"},
{(const void*)w13048, "japanlittles.js:135 foxshrine"},
{(const void*)w13114, "japan.js:28 valley3"},
{(const void*)w13142, "track.js:10 grow"},
{(const void*)w13213, "gallery.js:6 roofed"},
{(const void*)f13234, "rails.js:30 W8"},
{(const void*)f13322, "sites.js:67 P14"},
{(const void*)w13336, "sites.js:83 hut"},
{(const void*)w13428, "sites.js:229 function"},
{(const void*)w13456, "alive.js:10 list"},
{(const void*)w13457, "alive.js:11 function"},
{(const void*)w13536, "moon.js:42 leave"},
{(const void*)w13537, "moon.js:44 build"},
{(const void*)w13623, "moon.js:125 dome"},
{(const void*)w13668, "moon.js:152 function"},
{(const void*)f13781, "moon.js:238 w"},
{(const void*)w13819, "form3.js:101 dark3"},
{(const void*)w13828, "houses.js:8 function"},
{(const void*)w13967, "scene.js:72 sheet"},
{(const void*)f13975, "scene.js:90 one8"},
{(const void*)w14060, "scene.js:145 seaOf"},
{(const void*)w14168, "scene.js:256 function"},
{(const void*)w14332, "traffic.js:74 back"},
{(const void*)w14394, "traffic.js:197 nose"},
{(const void*)w14444, "traffic.js:280 nose"},
{(const void*)w14542, "traffic.js:464 back"},
{(const void*)w14608, "traffic.js:571 first"},
{(const void*)w14629, "traffic.js:609 back"},
{(const void*)w14637, "traffic.js:619 back"},
{(const void*)w14664, "traffic.js:654 nose"},
{(const void*)w14692, "traffic.js:675 nose"},
{(const void*)w14819, "young.js:164 front"},
{(const void*)w14904, "street.js:102 draw"},
{(const void*)w14919, "street.js:257 draw"},
{(const void*)w15017, "icons.js:543 front"},
{(const void*)f15059, "cars3.js:135 H6"},
{(const void*)w15122, "cars2.js:246 bonnet"},
{(const void*)w15208, "hoods.js:66 draw"},
{(const void*)w15284, "out.js:36 at9"},
{(const void*)w15336, "mirror.js:3 born"},
{(const void*)w15374, "rules.js:49 function"},
{(const void*)w15418, "moonview.js:51 waits"},
{(const void*)w15423, "moonview.js:56 function"},
{(const void*)w15459, "yard.js:18 bays"},
{(const void*)w15505, "others.js:56 solids"},
{(const void*)w15634, "view.js:141 function"},
{(const void*)w15670, "room.js:34 function"},
{(const void*)w15724, "street.js:61 door"},
{(const void*)w15768, "cars3.js:38 door"},
{(const void*)w15781, "cars2.js:57 door"},
{(const void*)w15855, "crash.js:1 Wreck"},
{(const void*)w16040, "scene.js:621 at14"},
{(const void*)w16062, "crash.js:9 ease10"},
{(const void*)g16401, "crowd.js:288 loop"}, {(const void*)w16401, "crowd.js:288 loop"},
{(const void*)w16476, "surroundlife.js:73 function"},
{(const void*)w16531, "surroundlife.js:131 function"},
{(const void*)w16590, "surroundlife.js:194 function"},
{(const void*)w16610, "surroundlife.js:206 eve5"},
{(const void*)w16668, "surround.js:64 function"},
{(const void*)w16743, "surround.js:144 function"},
{(const void*)w16777, "surround.js:166 function"},
{(const void*)w16861, "station.js:9 lim5"},
{(const void*)w16913, "station.js:127 function"},
{(const void*)w17013, "announcer.js:31 second"},
{(const void*)w17230, "venue.js:88 function"},
{(const void*)w17420, "tour.js:160 low"},
{(const void*)f17455, "tour.js:230 put6"},
{(const void*)w17614, "story.js:160 ask"},
{(const void*)w17653, "story.js:237 none"},
{(const void*)w17659, "story.js:247 act"},
{(const void*)w17719, "story.js:339 tease"},
{(const void*)w17899, "career.js:234 groundOf"},
{(const void*)w17920, "career.js:249 own7"},
{(const void*)w17922, "career.js:254 toRace"},
{(const void*)w17923, "career.js:254 function"},
{(const void*)w17971, "career.js:406 function"},
{(const void*)w18137, "career.js:583 set"},
{(const void*)w18181, "career.js:636 level"},
{(const void*)w18206, "career.js:666 skyText"},
{(const void*)w18241, "career.js:895 function"},
{(const void*)w18270, "career.js:963 function"},
{(const void*)w18291, "career.js:983 pits"},
{(const void*)w18324, "career.js:1007 function"},
{(const void*)f18369, "career.js:1035 one8"},
{(const void*)w18389, "career.js:1047 table"},
{(const void*)w18395, "career.js:1048 function"},
{(const void*)w18437, "careerrun.js:38 function"},
{(const void*)w18546, "shopcar.js:19 page4"},
{(const void*)w18562, "shopmarta.js:6 put"},
{(const void*)w18578, "shopmarta.js:40 function"},
{(const void*)w18670, "shopollie.js:35 covered"},
{(const void*)w18736, "shopollie.js:118 lidAt"},
{(const void*)w18762, "shopollie.js:177 function"},
{(const void*)w18784, "shopollie.js:183 at"},
{(const void*)w18830, "shophome.js:1 rest"},
{(const void*)w18849, "shopdrive.js:1 things"},
{(const void*)w18850, "shopdrive.js:4 rng4"},
{(const void*)w18948, "shophome.js:91 function"},
{(const void*)w19022, "shophome.js:146 function"},
{(const void*)w19152, "shopshed.js:211 fumes2"},
{(const void*)w19245, "shoplife.js:31 function"},
{(const void*)w19281, "shoplife.js:42 function"},
{(const void*)w19295, "shoplife.js:46 function"},
{(const void*)w19343, "shopvoice.js:46 function"},
{(const void*)w19403, "shop.js:12 wideOf"},
{(const void*)w19410, "shop.js:24 save"},
{(const void*)w19567, "shopdeal.js:39 carton"},
{(const void*)w19726, "firstplaces.js:103 spots"},
{(const void*)w19816, "firstevening.js:95 bake"},
{(const void*)w19840, "firstevening.js:151 function"},
{(const void*)w19841, "firstevening.js:153 function"},
{(const void*)w19878, "firstevening.js:185 paper"},
{(const void*)w19890, "tin.js:12 function"},
{(const void*)w19931, "tin.js:87 function"},
{(const void*)w19977, "lastweek.js:62 outside"},
{(const void*)w20047, "weekcard.js:87 throw"},
{(const void*)w20068, "weekcard.js:102 function"},
{(const void*)w20069, "weekcard.js:102 function"},
{(const void*)w20185, "weekcard.js:181 back"},
{(const void*)w20338, "storyart.js:99 function"},
{(const void*)w20353, "storyart.js:105 mick"},
{(const void*)w20366, "storyart.js:114 function"},
{(const void*)w20400, "storyart.js:130 function"},
{(const void*)w20415, "storyart.js:135 function"},
{(const void*)w20440, "storyart.js:144 back"},
{(const void*)w20631, "storyart.js:229 live"},
{(const void*)w20658, "storyart.js:263 function"},
{(const void*)w20711, "careerview.js:69 function"},
{(const void*)w20765, "careerview.js:140 function"},
{(const void*)w20917, "main.js:21 function"},
{(const void*)w20999, "main.js:252 foot7"},
{(const void*)w21190, "main.js:408 sky"},
{(const void*)w21243, "main.js:464 tank"},
{(const void*)w21331, "main.js:502 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
