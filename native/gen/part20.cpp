#include "game.hpp"
// function 10020
Value w93(const Call& c) { (void)c;   const Value cx_7627 = c.fn->held_()[0]; const Value cy_7628 = c.fn->held_()[1]; Box* y02_7612 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_7608 = c.fn->held_()[3];  const Value t926 = listOf(c[0]); Value x_7630 = element(t926, 0.0); Value y_7631 = element(t926, 1.0); 
{ double q2_7632 = 1.0;
for (; (q2_7632 > 0.3); (void)(q2_7632 = (q2_7632 - 0.22))) {
{
Value u_7633 = add(cx_7627, Value(({ double t928 = (num(x_7630) - num(cx_7627)); (t928 * q2_7632); }))); Value v_7634 = add(cy_7628, Value(({ double t929 = (num(y_7631) - num(cy_7628)); (t929 * q2_7632); })));
if (truthy(f89(u_7633, v_7634, y02_7612, leafy_7608))) {
return listed({u_7633, v_7634});
}
}
} }
return listed({cx_7627, cy_7628});
}
// function 15162
Value w265(const Call& c) { Globals& G = *now_; (void)c;     Value v_9182 = c[0]; Value i_9183 = c[1]; 
return ({ const Value t3767[] = {v_9182, element(G.GLASS_561, i_9183), Value(0.56)}; call(G.mix3_223, undefined, t3767, uint32_t(3)); });
}
// trend 19102
Value w309(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_9565 = c.fn->held_()[0]; const Value Ha_9499 = c.fn->held_()[1]; const double a2_9567 = num(c.fn->held_()[2]); const Value Hb_9500 = c.fn->held_()[3]; const Value L3_9498 = c.fn->held_()[4]; const double b_9568 = num(c.fn->held_()[5]);  Value x2_9570 = c[0]; 
return ({ Value t4769 = add(V3_9565, Value(({ double t4766 = (num(Ha_9499) - num(V3_9565)); (t4766 * (1.0 - num(({ const Value t4765[] = {x2_9570, Value(0.0), Value(a2_9567)}; call(G.ease_225, undefined, t4765, uint32_t(3)); })))); }))); add(t4769, Value(({ double t4768 = (num(Hb_9500) - num(V3_9565)); (t4768 * (1.0 - num(({ const Value t4767[] = {Value((num(L3_9498) - num(x2_9570))), Value(0.0), Value(b_9568)}; call(G.ease_225, undefined, t4767, uint32_t(3)); })))); }))); });
}
// function 19275
Value w328(const Call& c) { (void)c;   Box* a2_9684 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_9687 = c[0]; 
return Value((({ Value t4897 = add(a2_9684->v, Value(900.0)); less(t4897, element(t_9687, 0.0), 1); }) && ({ double t4898 = (num(a2_9684->v) - 900.0); less(Value(t4898), element(t_9687, 1.0), 0); })));
}
// find2 19442
Value f405(Value s2_9904, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
if (truthy(({ const Value t5150 = ({ const Value t5149 = here3_9465->v; !truthy(t5149) ? t5149 : Value(less(s2_9904, get(here3_9465->v, NM(98), SITE(3252)), 3)); }); !truthy(t5150) ? t5150 : Value(less(s2_9904, get(here3_9465->v, NM(75), SITE(3253)), 0)); }))) {
return here3_9465->v;
}
double j_9905 = std::floor((num(s2_9904) / G.J2_664)); Value l_9906 = f368(Value(j_9905), journeys9_9436, JOURNEYS_9430, seed2_9426);
double i_9907 = (num(lengthOf(l_9906, SITE(3254))) - 1.0);
while (((i_9907 > 0.0) && less(get(element(l_9906, i_9907), NM(98), SITE(3255)), s2_9904, 1))) {
(i_9907 = (i_9907 - 1.0));
}
return (here3_9465->v = f404(f373(j_9905, i_9907, N8_9444), chapters_9438, build9_9462));
}
Value w405(const Call& c) { (void)c; Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f405(c[0], here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// list5 19624
Value f435(Value a2_10020, Value b_10021, Value kind4_10022, Box* land_9428, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value out10_10023 = Value(array());
(void)({ double t5298 = Jmax((num(a2_10020) - 3000.0), (-1000000000000.0)); Value t5299 = (truthy(get(land_9428->v, NM(93), SITE(3400))) ? add(b_10021, element(G.PAVED_306, 0.0)) : b_10021); f434(t5298, t5299, Value(function(w436, "", 1, {b_10021, a2_10020, kind4_10022, out10_10023}, 2)), find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); });
return ({ const Value t5300 = out10_10023; ({ const Value t5301[] = {Value(function(w437, "", 2, {}, 2))}; invoke(t5300, NM(67), SITE(3401), t5301, uint32_t(1)); }); });
}
Value w435(const Call& c) { (void)c; Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f435(c[0], c[1], c[2], land_9428, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// function 19629
Value w437(const Call& c) { (void)c;     Value p_10026 = c[0]; Value q2_10027 = c[1]; 
return Value(({ Value t5306 = get(p_10026, NM(77), SITE(3408)); (num(t5306) - num(get(q2_10027, NM(77), SITE(3409)))); }));
}
// at14 20214
Value f473(Value x_10308, Value s2_10288, Value dir_10289, Value mid5_10292) { 
return add(s2_10288, Value((num(dir_10289) * (num(x_10308) - num(mid5_10292)))));
}
// function 25157
Value w532(const Call& c) { (void)c;   const Value q2_10892 = c.fn->held_()[0];  Value e_10893 = c[0]; 
return Value(equal(element(e_10893, 2.0), q2_10892));
}
// skis 25773
Value w599(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4];   
for (Walk t7944(listed({Value(0.0), Value(1.0)})); t7944.next();) { Value e_11032 = t7944.now();
{
double u_11033 = ({ double t7945 = (num(element(S37_10988, 0.0)) - 0.55); (t7945 + (0.05 * num(e_11032))); }); double v_11034 = ({ double t7946 = (num(element(S37_10988, 1.0)) - 0.25); (t7946 - (0.07 * num(e_11032))); });
(void)({ Value t7948 = listed({listed({Value(u_11033), Value(v_11034)}), listed({Value((u_11033 + 1.24)), Value((v_11034 + 0.715))}), listed({Value((u_11033 + 1.36)), Value((v_11034 + 0.84))})}); f556(t7948, 0.05, ({ const Value t7947[] = {(truthy(e_11032) ? TX(380) : TX(381))}; call(tint4_10983, undefined, t7947, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
}
return undefined;
}
// pipe 25927
Value w638(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t8133 = listed({listed({Value((num(x_10991) - 0.13)), add(y_10992, Value(0.05))}), listed({add(x_10991, Value(0.34)), Value((num(y_10992) - 0.12))})}); f556(t8133, 0.032, ({ const Value t8132[] = {TX(427)}; call(tint4_10983, undefined, t8132, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// limb2 26144
Value f652(Value c2_11055, Value p_11056, Value w_11057) { Globals& G = *now_; 
Value n3_11058 = lengthOf(p_11056, SITE(5379)); Value L3_11059 = Value(array()); Value R3_11060 = Value(array());
{ double i_11063 = 0.0;
for (; less(Value(i_11063), n3_11058, 0); (i_11063 = (i_11063 + 1.0))) {
{
Value a2_11064 = element(p_11056, ({ const Value t8203[] = {Value(0.0), Value((i_11063 - 1.0))}; call(G.max3_871, undefined, t8203, uint32_t(2)); })); Value b_11065 = element(p_11056, ({ const Value t8204[] = {Value((num(n3_11058) - 1.0)), Value((i_11063 + 1.0))}; call(G.min3_870, undefined, t8204, uint32_t(2)); })); Value d_11066 = ({ const Value t8208 = ({ const Value t8205[] = {Value(({ Value t8206 = element(b_11065, 0.0); (num(t8206) - num(element(a2_11064, 0.0))); })), Value(({ Value t8207 = element(b_11065, 1.0); (num(t8207) - num(element(a2_11064, 1.0))); }))}; call(G.hypot3_875, undefined, t8205, uint32_t(2)); }); truthy(t8208) ? t8208 : Value(0.000001); }); double u_11067 = ({ double t8210 = ((-({ Value t8209 = element(b_11065, 1.0); (num(t8209) - num(element(a2_11064, 1.0))); })) / num(d_11066)); (t8210 * num(element(w_11057, i_11063))); }); double v_11068 = ({ double t8212 = (({ Value t8211 = element(b_11065, 0.0); (num(t8211) - num(element(a2_11064, 0.0))); }) / num(d_11066)); (t8212 * num(element(w_11057, i_11063))); });
(void)({ const Value t8213 = L3_11059; ({ const Value t8214[] = {listed({add(element(element(p_11056, i_11063), 0.0), Value(u_11067)), add(element(element(p_11056, i_11063), 1.0), Value(v_11068))})}; invoke(t8213, NM(2), SITE(5380), t8214, uint32_t(1)); }); });
(void)({ const Value t8215 = R3_11060; ({ const Value t8216[] = {listed({Value((num(element(element(p_11056, i_11063), 0.0)) - u_11067)), Value((num(element(element(p_11056, i_11063), 1.0)) - v_11068))})}; invoke(t8215, NM(2), SITE(5381), t8216, uint32_t(1)); }); });
}
} }
Value q2_11061 = ({ Arr* t8217 = array(2); spread(t8217, L3_11059); spread(t8217, ({ const Value t8218 = R3_11060; invoke(t8218, NM(201), SITE(5382), nullptr, uint32_t(0)); })); Value{t8217}; }); Value k_11062 = lengthOf(q2_11061, SITE(5383));
(void)({ const Value t8219 = c2_11055; ({ const Value t8220[] = {Value((num(({ Value t8221 = element(element(q2_11061, 0.0), 0.0); add(t8221, element(element(q2_11061, (num(k_11062) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t8222 = element(element(q2_11061, 0.0), 1.0); add(t8222, element(element(q2_11061, (num(k_11062) - 1.0)), 1.0)); })) / 2.0))}; invoke(t8219, NM(166), SITE(5384), t8220, uint32_t(2)); }); });
{ double i_11069 = 0.0;
for (; less(Value(i_11069), k_11062, 0); (i_11069 = (i_11069 + 1.0))) {
{
Value a2_11070 = element(q2_11061, i_11069); Value b_11071 = element(q2_11061, Jmod((i_11069 + 1.0), num(k_11062)));
(void)({ const Value t8224 = c2_11055; ({ const Value t8225[] = {element(a2_11070, 0.0), element(a2_11070, 1.0), Value((num(({ Value t8226 = element(a2_11070, 0.0); add(t8226, element(b_11071, 0.0)); })) / 2.0)), Value((num(({ Value t8227 = element(a2_11070, 1.0); add(t8227, element(b_11071, 1.0)); })) / 2.0))}; invoke(t8224, NM(212), SITE(5385), t8225, uint32_t(4)); }); });
}
} }
(void)({ const Value t8228 = c2_11055; invoke(t8228, NM(164), SITE(5386), nullptr, uint32_t(0)); });
return undefined;
}
// mirrorRow 29086
double f750(Value w_12014, Value l_12015, Value X_12016, Value z_12017, Value moon3_12018) { Globals& G = *now_; 
Value B12_12019 = ({ const Value t11816 = w_12014; ({ const Value t11817[] = {X_12016}; invoke(t11816, NM(400), SITE(7582), t11817, uint32_t(1)); }); }); double z1_12020 = Jmax(53.0, num(z_12017)); double r_12021 = Jmin((z1_12020 * 0.5), 2600.0); Value base10_12022 = ((z1_12020 < 100.0) ? ({ const Value t11818 = w_12014; ({ const Value t11819[] = {X_12016}; invoke(t11818, NM(40), SITE(7583), t11819, uint32_t(1)); }); }) : Value((num(({ Value t11827 = ({ Value t11824 = ({ const Value t11820 = w_12014; ({ const Value t11821[] = {Value((num(X_12016) - r_12021))}; invoke(t11820, NM(40), SITE(7584), t11821, uint32_t(1)); }); }); add(t11824, ({ const Value t11822 = w_12014; ({ const Value t11823[] = {add(X_12016, Value(r_12021))}; invoke(t11822, NM(40), SITE(7585), t11823, uint32_t(1)); }); })); }); add(t11827, Value((2.0 * num(({ const Value t11825 = w_12014; ({ const Value t11826[] = {X_12016}; invoke(t11825, NM(40), SITE(7586), t11826, uint32_t(1)); }); }))))); })) / 4.0))); double k_12023 = ((z1_12020 > 100.0) ? 706.0 : 711.0); Value X2_12024 = (truthy(moon3_12018) ? X_12016 : add(X_12016, Value(40000.0)));
Value h4_12025 = ({ const Value t11828 = l_12015; ({ const Value t11829[] = {element(B12_12019, 0.0), X2_12024, Value(z1_12020), base10_12022, Value(k_12023)}; invoke(t11828, NM(852), SITE(7587), t11829, uint32_t(5)); }); });
if (less(element(B12_12019, 2.0), Value(0.002), 1)) {
(void)(h4_12025 = ({ const Value t11830[] = {h4_12025, ({ const Value t11831 = l_12015; ({ const Value t11832[] = {element(B12_12019, 1.0), X2_12024, Value(z1_12020), base10_12022, Value(k_12023)}; invoke(t11831, NM(852), SITE(7588), t11832, uint32_t(5)); }); }), element(B12_12019, 2.0)}; call(G.mix3_223, undefined, t11830, uint32_t(3)); }));
}
Value R3_12026 = ({ Value t11833 = get(l_12015, NM(372), SITE(7589)); element(t11833, element(B12_12019, 0.0)); }); Value Q2_12027 = ({ Value t11834 = get(l_12015, NM(372), SITE(7590)); element(t11834, element(B12_12019, 1.0)); });
if (truthy(({ const Value t11835 = get(R3_12026, NM(459), SITE(7591)); truthy(t11835) ? t11835 : get(Q2_12027, NM(459), SITE(7592)); }))) {
(void)(h4_12025 = Value(Jmax(num(h4_12025), (1.5 + (z1_12020 * 0.012)))));
}
return ({ double t11841 = ({ Value t11838 = h4_12025; Jmin(num(t11838), num(add(add(({ const Value t11836 = w_12014; ({ const Value t11837[] = {X_12016}; invoke(t11836, NM(40), SITE(7593), t11837, uint32_t(1)); }); }), Value(5.0)), Value(((z1_12020 - 45.0) * 0.85))))); }); (t11841 - num(({ const Value t11839 = l_12015; ({ const Value t11840[] = {X_12016, Value(z1_12020), Value(1.0)}; invoke(t11839, NM(306), SITE(7594), t11840, uint32_t(3)); }); }))); });
}
// function 31850
static Sleeper g971(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13013 = c[0]; 
Value a2_13014 = ({ const Value t14813 = S37_13013; ({ const Value t14814[] = {({ Obj* t14815 = object(12); copyInto(t14815, ({ const Value t14816 = S37_13013; ({ const Value t14817[] = {TX(672)}; invoke(t14816, NM(909), SITE(9423), t14817, uint32_t(1)); }); })); t14815->put(NM(130), TX(993)); t14815->put(NM(131), TX(993)); t14815->put(NM(655), TX(319)); t14815->put(NM(647), TX(993)); t14815->put(NM(667), Value(1.0)); t14815->put(NM(132), TX(484)); t14815->put(NM(143), Value(0.0)); t14815->put(NM(666), Value(0.0)); t14815->put(NM(139), Value(0.0)); t14815->put(NM(140), Value(0.0)); t14815->put(NM(141), Value(0.0)); Value{t14815}; }), TX(687)}; invoke(t14813, NM(920), SITE(9424), t14814, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14818 = a2_13014; ({ const Value t14819[] = {get(S37_13013, NM(7), SITE(9425)), get(S37_13013, NM(108), SITE(9426))}; invoke(t14818, NM(918), SITE(9427), t14819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14820 = a2_13014; ({ const Value t14821[] = {TX(975), Value(4.0)}; invoke(t14820, NM(922), SITE(9428), t14821, uint32_t(2)); }); })});
(void)({ const Value t14822 = S37_13013; ({ const Value t14823[] = {TX(737), Value((-14.0)), a2_13014}; invoke(t14822, NM(902), SITE(9429), t14823, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14824 = a2_13014; ({ const Value t14825[] = {TX(470), Value(1.6)}; invoke(t14824, NM(922), SITE(9430), t14825, uint32_t(2)); }); })});
Value l_13015 = ({ const Value t14826[] = {S37_13013, listed({TX(886), TX(671), TX(718)}), Value(2.0), TX(9)}; call(G.group_1109, undefined, t14826, uint32_t(4)); });
(void)(co_await Each{({ const Value t14827 = S37_13013; ({ Arr* t14828 = array(1); spread(t14828, ({ const Value t14829 = l_13015; ({ const Value t14830[] = {Value(function(w972, "", 2, {S37_13013}, 2))}; invoke(t14829, NM(16), SITE(9431), t14830, uint32_t(1)); }); })); const Value t14828r = invoke(t14827, NM(270), SITE(9432), t14828->a, uint32_t(t14828->n)); keep(t14828); t14828r; }); })});
(void)({ const Value t14831 = l_13015; ({ const Value t14832[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t14831, NM(21), SITE(9433), t14832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14833 = S37_13013; ({ Arr* t14834 = array(2); t14834->push(({ const Value t14835 = a2_13014; ({ const Value t14836[] = {TX(736), Value(7.0), made(SHAPE(104), {TX(994)})}; invoke(t14835, NM(922), SITE(9434), t14836, uint32_t(3)); }); })); spread(t14834, ({ const Value t14837 = l_13015; ({ const Value t14838[] = {Value(function(w974, "", 1, {S37_13013}, 2))}; invoke(t14837, NM(16), SITE(9435), t14838, uint32_t(1)); }); })); const Value t14834r = invoke(t14833, NM(270), SITE(9436), t14834->a, uint32_t(t14834->n)); keep(t14834); t14834r; }); })});
(void)({ const Value t14839 = S37_13013; ({ const Value t14840[] = {TX(791), Value((-14.0)), element(l_13015, 0.0)}; invoke(t14839, NM(902), SITE(9437), t14840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14841 = a2_13014; ({ const Value t14842[] = {TX(908), Value(2.0)}; invoke(t14841, NM(922), SITE(9438), t14842, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14843 = S37_13013; ({ Arr* t14844 = array(2); t14844->push(({ const Value t14845 = a2_13014; ({ const Value t14846[] = {Value((-1.0))}; invoke(t14845, NM(924), SITE(9439), t14846, uint32_t(1)); }); })); spread(t14844, ({ const Value t14847 = l_13015; ({ const Value t14848[] = {Value(function(w975, "", 1, {}, 2))}; invoke(t14847, NM(16), SITE(9440), t14848, uint32_t(1)); }); })); const Value t14844r = invoke(t14843, NM(270), SITE(9441), t14844->a, uint32_t(t14844->n)); keep(t14844); t14844r; }); })});
co_return undefined;
}
Value w971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33675
static Sleeper g1214(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13538 = c[0]; 
Value L3_13539 = get(get(S37_13538, NM(939), SITE(12147)), NM(78), SITE(12148)); Value b_13540 = ({ const Value t18770 = S37_13538; ({ const Value t18771[] = {(equal(L3_13539, TX(34)) ? TX(1155) : (equal(L3_13539, TX(53)) ? TX(1156) : TX(451))), null, made(SHAPE(243), {Value((num(element(get(S37_13538, NM(322), SITE(12149)), 0.0)) - 3.0)), get(S37_13538, NM(108), SITE(12150)), Value(3.0), ({ const Value t18772 = S37_13538; ({ const Value t18773[] = {TX(1157), TX(1158), TX(980)}; invoke(t18772, NM(919), SITE(12151), t18773, uint32_t(3)); }); })})}; invoke(t18770, NM(921), SITE(12152), t18771, uint32_t(3)); }); }); Value l_13541 = ({ const Value t18774[] = {S37_13538, TX(684), Value(3.0), TX(9)}; call(G.group2_1112, undefined, t18774, uint32_t(4)); });
(void)({ const Value t18775 = S37_13538; ({ const Value t18776[] = {TX(451), Value((-6.0)), b_13540}; invoke(t18775, NM(902), SITE(12153), t18776, uint32_t(3)); }); });
(void)({ const Value t18777 = S37_13538; ({ const Value t18778[] = {({ const Value t18779 = S37_13538; ({ Arr* t18780 = array(1); spread(t18780, ({ const Value t18781 = l_13541; ({ const Value t18782[] = {Value(function(w1215, "", 2, {S37_13538}, 2))}; invoke(t18781, NM(16), SITE(12154), t18782, uint32_t(1)); }); })); const Value t18780r = invoke(t18779, NM(270), SITE(12155), t18780->a, uint32_t(t18780->n)); keep(t18780); t18780r; }); })}; invoke(t18777, NM(317), SITE(12156), t18778, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18783 = b_13540; ({ const Value t18784[] = {get(S37_13538, NM(7), SITE(12157)), get(S37_13538, NM(108), SITE(12158)), made(SHAPE(181), {Value(3.0)})}; invoke(t18783, NM(918), SITE(12159), t18784, uint32_t(3)); }); })});
(void)({ const Value t18785 = S37_13538; ({ const Value t18786[] = {TX(986), Value((-8.0)), element(l_13541, 0.0)}; invoke(t18785, NM(902), SITE(12160), t18786, uint32_t(3)); }); });
(void)({ const Value t18787 = S37_13538; ({ const Value t18788[] = {({ const Value t18789 = S37_13538; ({ Arr* t18790 = array(1); spread(t18790, ({ const Value t18791 = l_13541; ({ const Value t18792[] = {Value(function(w1216, "", 1, {}, 2))}; invoke(t18791, NM(16), SITE(12161), t18792, uint32_t(1)); }); })); const Value t18790r = invoke(t18789, NM(270), SITE(12162), t18790->a, uint32_t(t18790->n)); keep(t18790); t18790r; }); })}; invoke(t18787, NM(317), SITE(12163), t18788, uint32_t(1)); }); });
(void)({ const double t18793 = 1.0; set(b_13540, NM(761), Value(t18793), SITE(12164)); t18793; });
(void)(co_await Each{({ const Value t18794 = S37_13538; ({ const Value t18795[] = {Value(4.0)}; invoke(t18794, NM(856), SITE(12165), t18795, uint32_t(1)); }); })});
(void)({ const double t18796 = 0.0; set(b_13540, NM(761), Value(t18796), SITE(12166)); t18796; });
Value m3_13542 = ({ const Value t18797 = S37_13538; ({ const Value t18798[] = {(equal(L3_13539, TX(34)) ? TX(759) : TX(39)), TX(12)}; invoke(t18797, NM(920), SITE(12167), t18798, uint32_t(2)); }); });
(void)({ const Value t18799 = (equal(L3_13539, TX(34)) ? TX(680) : TX(934)); set(m3_13542, NM(57), t18799, SITE(12168)); t18799; });
(void)(co_await Each{({ const Value t18800 = m3_13542; ({ const Value t18801[] = {Value((num(get(S37_13538, NM(7), SITE(12169))) - 3.0)), get(S37_13538, NM(108), SITE(12170)), made(SHAPE(191), {Value(true)})}; invoke(t18800, NM(918), SITE(12171), t18801, uint32_t(3)); }); })});
(void)({ const Value t18802 = S37_13538; ({ const Value t18803[] = {TX(737), Value((-10.0)), m3_13542}; invoke(t18802, NM(902), SITE(12172), t18803, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18804 = m3_13542; ({ const Value t18805[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18804, NM(922), SITE(12173), t18805, uint32_t(3)); }); })});
{ double i_13546 = 0.0;
for (; (i_13546 < 2.0); (i_13546 = (i_13546 + 1.0))) {
{
(void)(co_await Each{({ const Value t18807 = b_13540; ({ const Value t18808[] = {add(get(S37_13538, NM(7), SITE(12174)), Value(3.6)), get(S37_13538, NM(108), SITE(12175)), made(SHAPE(181), {Value(2.6)})}; invoke(t18807, NM(918), SITE(12176), t18808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18809 = m3_13542; ({ const Value t18810[] = {Value((num(get(b_13540, NM(7), SITE(12177))) - 1.7)), get(S37_13538, NM(108), SITE(12178)), made(SHAPE(191), {Value(true)})}; invoke(t18809, NM(918), SITE(12179), t18810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18811 = b_13540; ({ const Value t18812[] = {Value((num(get(S37_13538, NM(7), SITE(12180))) - 1.0)), get(S37_13538, NM(108), SITE(12181)), made(SHAPE(181), {Value(2.0)})}; invoke(t18811, NM(918), SITE(12182), t18812, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18813 = m3_13542; ({ const Value t18814[] = {TX(926), Value(1.4)}; invoke(t18813, NM(922), SITE(12183), t18814, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18815 = m3_13542; ({ const Value t18816[] = {TX(935), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18815, NM(922), SITE(12184), t18816, uint32_t(3)); }); })});
(void)({ const Value t18817 = ({ 0.0; undefined; }); set(m3_13542, NM(57), t18817, SITE(12185)); t18817; });
(void)({ const Value t18818 = m3_13542; set(b_13540, NM(957), t18818, SITE(12186)); t18818; });
(void)({ const bool t18819 = true; set(b_13540, NM(926), Value(t18819), SITE(12187)); t18819; });
(void)({ const double t18820 = 1.9; set(b_13540, NM(938), Value(t18820), SITE(12188)); t18820; });
(void)({ const double t18821 = 1.0; set(b_13540, NM(958), Value(t18821), SITE(12189)); t18821; });
(void)(co_await Each{({ const Value t18822 = m3_13542; ({ const Value t18823[] = {TX(682), Value(2.4)}; invoke(t18822, NM(922), SITE(12190), t18823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18824 = m3_13542; ({ const Value t18825[] = {Value((-1.0)), made(SHAPE(181), {Value(1.0)})}; invoke(t18824, NM(924), SITE(12191), t18825, uint32_t(2)); }); })});
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33772
static Sleeper g1228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13567 = c[0]; 
Value b_13568 = ({ const Value t18948 = S37_13567; ({ const Value t18949[] = {TX(1106), null, made(SHAPE(242), {Value((num(element(get(S37_13567, NM(322), SITE(12276)), 0.0)) - 3.0)), get(S37_13567, NM(108), SITE(12277)), Value(3.0)})}; invoke(t18948, NM(921), SITE(12278), t18949, uint32_t(3)); }); }); Value k_13569 = ({ const Value t18950 = S37_13567; ({ const Value t18951[] = {TX(944), TX(12)}; invoke(t18950, NM(920), SITE(12279), t18951, uint32_t(2)); }); });
(void)({ const Value t18952 = k_13569; const Value t18954 = get(t18952, NM(7), SITE(12280)); const double t18955 = (num(t18954) - 5.0); set(t18952, NM(7), Value(t18955), SITE(12281)); t18955; });
(void)({ const Value t18956 = TX(934); set(k_13569, NM(57), t18956, SITE(12282)); t18956; });
(void)({ const Value t18957 = S37_13567; ({ const Value t18958[] = {TX(451), Value((-12.0)), b_13568}; invoke(t18957, NM(902), SITE(12283), t18958, uint32_t(3)); }); });
(void)({ const Value t18959 = S37_13567; ({ const Value t18960[] = {({ const Value t18961 = k_13569; ({ const Value t18962[] = {Value((num(get(S37_13567, NM(7), SITE(12284))) - 3.0)), get(S37_13567, NM(108), SITE(12285)), made(SHAPE(191), {Value(true)})}; invoke(t18961, NM(918), SITE(12286), t18962, uint32_t(3)); }); })}; invoke(t18959, NM(317), SITE(12287), t18960, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18963 = b_13568; ({ const Value t18964[] = {get(S37_13567, NM(7), SITE(12288)), get(S37_13567, NM(108), SITE(12289)), made(SHAPE(181), {Value(1.6)})}; invoke(t18963, NM(918), SITE(12290), t18964, uint32_t(3)); }); })});
(void)({ const double t18965 = 1.0; set(b_13568, NM(761), Value(t18965), SITE(12291)); t18965; });
Value a2_13570 = ({ const Value t18966 = S37_13567; ({ const Value t18967[] = {TX(907), TX(9)}; invoke(t18966, NM(920), SITE(12292), t18967, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18968 = a2_13570; ({ const Value t18969[] = {add(get(S37_13567, NM(7), SITE(12293)), Value(3.0)), get(S37_13567, NM(108), SITE(12294))}; invoke(t18968, NM(918), SITE(12295), t18969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18970 = a2_13570; ({ const Value t18971[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18970, NM(922), SITE(12296), t18971, uint32_t(3)); }); })});
(void)({ const double t18972 = 0.0; set(b_13568, NM(761), Value(t18972), SITE(12297)); t18972; });
Value p_13571 = ({ const Value t18973 = S37_13567; ({ const Value t18974[] = {TX(28), Value((num(get(b_13568, NM(7), SITE(12298))) - 1.2)), get(S37_13567, NM(108), SITE(12299)), Value(200.0), made(SHAPE(196), {Value(2.6)})}; invoke(t18973, NM(933), SITE(12300), t18974, uint32_t(5)); }); });
(void)({ p_13571; undefined; });
(void)({ const Value t18975 = S37_13567; ({ const Value t18976[] = {TX(958), Value((-14.0)), k_13569}; invoke(t18975, NM(902), SITE(12301), t18976, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18977 = S37_13567; ({ const Value t18978[] = {({ const Value t18979 = a2_13570; ({ const Value t18980[] = {TX(923), Value(3.0)}; invoke(t18979, NM(922), SITE(12302), t18980, uint32_t(2)); }); }), ({ const Value t18981 = k_13569; ({ const Value t18982[] = {TX(792), Value(3.0)}; invoke(t18981, NM(922), SITE(12303), t18982, uint32_t(2)); }); })}; invoke(t18977, NM(270), SITE(12304), t18978, uint32_t(2)); }); })});
(void)({ const Value t18983 = S37_13567; ({ const Value t18984[] = {({ const Value t18985 = a2_13570; ({ const Value t18986[] = {Value(1.0)}; invoke(t18985, NM(924), SITE(12305), t18986, uint32_t(1)); }); })}; invoke(t18983, NM(317), SITE(12306), t18984, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18987 = S37_13567; ({ const Value t18988[] = {({ const Value t18989 = Value(function(w1229, "", 0, {b_13568, S37_13567}, 0)); call(t18989, undefined, nullptr, uint32_t(0)); }), ({ const Value t18990 = Value(function(w1230, "", 0, {S37_13567, k_13569}, 0)); call(t18990, undefined, nullptr, uint32_t(0)); })}; invoke(t18987, NM(270), SITE(12307), t18988, uint32_t(2)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 33982
static Sleeper g1248(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13620 = c[0]; Value l_13621 = c[1]; 
Value a2_13622 = ({ const Value t19308 = S37_13620; ({ const Value t19309[] = {l_13621}; invoke(t19308, NM(919), SITE(12476), t19309, uint32_t(1)); }); });
(void)({ const Value t19310 = S37_13620; ({ const Value t19311[] = {TX(1053), Value((-26.0)), a2_13622}; invoke(t19310, NM(902), SITE(12477), t19311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19312 = a2_13622; ({ const Value t19313[] = {TX(1010), Value(2.0)}; invoke(t19312, NM(922), SITE(12478), t19313, uint32_t(2)); }); })});
co_return undefined;
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34304
Value w1296(const Call& c) { (void)c;   const Value b_13735 = c.fn->held_()[0];  Value a2_13745 = c[0]; Value i_13746 = c[1]; 
(void)({ Value t20025 = element(b_13735, i_13746); ({ const Value t20024 = ({ Value t20023 = get(a2_13745, NM(7), SITE(12932)); add(t20023, Value((num(get(a2_13745, NM(114), SITE(12933))) * 0.5))); }); set(t20025, NM(7), t20024, SITE(12934)); t20024; }); });
(void)({ Value t20027 = element(b_13735, i_13746); ({ const Value t20026 = get(a2_13745, NM(114), SITE(12935)); set(t20027, NM(114), t20026, SITE(12936)); t20026; }); });
return undefined;
}
// O2 34616
Value f1326(Value id_13851, double r_13852, Value o_13853, Value f3_13854, Value P14_13847) { 
return ({ const Value t20648[] = {id_13851, Value(r_13852), ({ Obj* t20649 = object(5); t20649->put(NM(900), listed({TX(55)})); t20649->put(NM(325), Value(1.0)); t20649->put(NM(917), Value(1.0)); t20649->put(NM(488), Value(true)); copyInto(t20649, o_13853); Value{t20649}; }), f3_13854}; call(P14_13847, undefined, t20648, uint32_t(4)); });
}
// function 34894
Value w1357(const Call& c) { (void)c;     Value a2_13948 = c[0]; 
return ({ const Value t21339 = a2_13948; ({ const Value t21340[] = {Value((-1.0)), made(SHAPE(181), {Value(1.2)})}; invoke(t21339, NM(924), SITE(13777), t21340, uint32_t(2)); }); });
}
// function 34916
Value w1362(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13957 = c[0]; 
return ({ const Value t21397 = a2_13957; ({ const Value t21398[] = {Value((-1.0)), G.slow2_1121}; invoke(t21397, NM(924), SITE(13816), t21398, uint32_t(2)); }); });
}
// function 39552
Value w1511(const Call& c) { (void)c;   const Value C5_14504 = c.fn->held_()[0]; const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3];   
(void)({ const Value t23960 = get(C5_14504, NM(276), SITE(15693)); set(c2_14495, NM(158), t23960, SITE(15694)); t23960; });
(void)f1502((truthy(get(q2_14501, NM(344), SITE(15695))) ? 0.05 : 0.12), q2_14501, o_14500, c2_14495);
return undefined;
}
// opened 44383
Value f1590(Value st4_15350) { Globals& G = *now_; 
const Value t25484 = listOf(({ const Value t25482 = ({ const Value t25480 = st4_15350; ({ const Value t25481[] = {TX(1397)}; invoke(t25480, NM(20), SITE(16714), t25481, uint32_t(1)); }); }); ({ const Value t25483[] = {Value(function(w1591, "", 1, {}, 2))}; invoke(t25482, NM(16), SITE(16715), t25483, uint32_t(1)); }); })); Value holes2_15351 = element(t25484, 0.0); Value more7_15352 = tail(t25484, 1); const Value t25489 = listOf(({ const Value t25487 = ({ const Value t25485 = holes2_15351; ({ const Value t25486[] = {TX(1387)}; invoke(t25485, NM(20), SITE(16716), t25486, uint32_t(1)); }); }); ({ const Value t25488[] = {Value(function(w1592, "", 1, {}, 2))}; invoke(t25487, NM(16), SITE(16717), t25488, uint32_t(1)); }); })); Value head6_15353 = element(t25489, 0.0); Value L3_15354 = tail(t25489, 1); const Value t25494 = listOf(({ const Value t25492 = ({ const Value t25490 = head6_15353; ({ const Value t25491[] = {regex(TX(1388), "")}; invoke(t25490, NM(20), SITE(16718), t25491, uint32_t(1)); }); }); ({ const Value t25493[] = {global(NM(1043), SITE(16719))}; invoke(t25492, NM(16), SITE(16720), t25493, uint32_t(1)); }); })); Value n3_15355 = element(t25494, 0.0); Value t25495 = element(t25494, 1.0); if (t25495.undef()) t25495 = Value(0.0); Value turn5_15356 = t25495; Value p_15357 = construct(global(NM(369), SITE(16721)), nullptr, uint32_t(0)); Value q2_15358 = construct(global(NM(369), SITE(16722)), nullptr, uint32_t(0)); Value plate5_15359 = construct(global(NM(369), SITE(16723)), nullptr, uint32_t(0)); Value star3_15360 = Value(object());
for (Walk t25496(more7_15352); t25496.next();) { Value t_15363 = t25496.now();
{
const Value t25499 = listOf(({ const Value t25497 = t_15363; ({ const Value t25498[] = {regex(TX(1388), "")}; invoke(t25497, NM(20), SITE(16724), t25498, uint32_t(1)); }); })); Value k_15364 = element(t25499, 0.0); Value v_15365 = tail(t25499, 1);
(void)({ const Value t25504 = (equal(k_15364, TX(95)) ? ({ const Value t25500 = v_15365; ({ const Value t25501[] = {TX(197)}; invoke(t25500, NM(17), SITE(16725), t25501, uint32_t(1)); }); }) : ({ const Value t25502 = v_15365; ({ const Value t25503[] = {Value(function(w1593, "", 1, {}, 2))}; invoke(t25502, NM(16), SITE(16726), t25503, uint32_t(1)); }); })); put(star3_15360, k_15364, t25504); t25504; });
}
}
(void)({ const Value t25505 = plate5_15359; ({ const Value t25506[] = {Value(1.0), Value(0.0)}; invoke(t25505, NM(166), SITE(16727), t25506, uint32_t(2)); }); });
(void)({ const Value t25507 = plate5_15359; ({ const Value t25508[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t25507, NM(175), SITE(16728), t25508, uint32_t(5)); }); });
(void)({ const Value t25509 = plate5_15359; invoke(t25509, NM(164), SITE(16729), nullptr, uint32_t(0)); });
{ double i_15367 = 0.0;
for (; less(Value(i_15367), n3_15355, 0); (i_15367 = (i_15367 + 1.0))) {
{
double t_15368 = ({ double t25512 = (({ double t25511 = (-i_15367); (t25511 * G.TAU22_1286); }) / num(n3_15355)); (t25512 + ((num(turn5_15356) * G.TAU22_1286) / 360.0)); }); double c2_15369 = (std::cos(t_15368) / 100.0); double d_15370 = (std::sin(t_15368) / 100.0);
for (Walk t25513(listed({p_15357, plate5_15359})); t25513.next();) { Value o_15374 = t25513.now();
for (Walk t25514(L3_15354); t25514.next();) { Value l_15375 = t25514.now();
(void)({ Value t25515 = made(SHAPE(301), {Value(function(w1595, "moveTo", 2, {o_15374, Value(c2_15369), Value(d_15370)}, 2)), Value(function(w1596, "lineTo", 2, {o_15374, Value(c2_15369), Value(d_15370)}, 2)), Value(function(w1597, "bezierCurveTo", 6, {o_15374, Value(c2_15369), Value(d_15370)}, 2)), Value(function(w1598, "closePath", 0, {o_15374}, 2)), Value(function(w1599, "arc", 6, {o_15374, Value(t_15368), Value(c2_15369), Value(d_15370)}, 2))}); f1570(t25515, l_15375, Value(array()), undefined); });
}
}
(void)({ const Value t25516 = q2_15358; ({ Arr* t25517 = array(1); spread(t25517, f1594(Value(0.0), Value(15.0), c2_15369, d_15370)); const Value t25517r = invoke(t25516, NM(166), SITE(16730), t25517->a, uint32_t(t25517->n)); keep(t25517); t25517r; }); });
(void)({ const Value t25518 = q2_15358; ({ Arr* t25519 = array(1); spread(t25519, f1594(Value(0.0), Value(95.0), c2_15369, d_15370)); const Value t25519r = invoke(t25518, NM(165), SITE(16731), t25519->a, uint32_t(t25519->n)); keep(t25519); t25519r; }); });
}
} }
if (truthy(get(star3_15360, NM(1065), SITE(16732)))) {
{
Value P14_15392 = ({ const Value t25522 = ({ const Value t25520 = get(star3_15360, NM(1065), SITE(16733)); ({ const Value t25521[] = {regex(TX(1398), "g")}; invoke(t25520, NM(1045), SITE(16734), t25521, uint32_t(1)); }); }); ({ const Value t25523[] = {Value(function(w1600, "", 1, {}, 2))}; invoke(t25522, NM(16), SITE(16735), t25523, uint32_t(1)); }); }); Value M7_15393 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t25524 = construct(global(NM(369), SITE(16736)), nullptr, uint32_t(0)); set(star3_15360, NM(560), t25524, SITE(16737)); t25524; });
(void)({ const Value t25525 = construct(global(NM(369), SITE(16738)), nullptr, uint32_t(0)); set(star3_15360, NM(1066), t25525, SITE(16739)); t25525; });
{ double i_15395 = 0.0;
for (; less(Value(i_15395), n3_15355, 0); (i_15395 = (i_15395 + 1.0))) {
for (Walk t25527(listed({Value((-1.0)), Value(1.0)})); t25527.next();) { Value g_15396 = t25527.now();
{
double t_15397 = ({ double t25529 = (({ double t25528 = (-i_15395); (t25528 * G.TAU22_1286); }) / num(n3_15355)); (t25529 + ((num(turn5_15356) * G.TAU22_1286) / 360.0)); }); double c2_15398 = (std::cos(t_15397) / 100.0); double d_15399 = (std::sin(t_15397) / 100.0); Value f3_15400 = Value(function(w1601, "f3", 1, {g_15396, Value(c2_15398), Value(d_15399)}, 2));
(void)({ const Value t25530 = P14_15392; ({ const Value t25531[] = {Value(function(w1602, "", 2, {star3_15360, f3_15400}, 2))}; invoke(t25530, NM(21), SITE(16740), t25531, uint32_t(1)); }); });
(void)({ const Value t25532 = get(star3_15360, NM(560), SITE(16741)); invoke(t25532, NM(164), SITE(16742), nullptr, uint32_t(0)); });
(void)({ const Value t25534 = star3_15360; Value t25533 = get(t25534, NM(1067), SITE(16743)); if (!truthy(t25533)) { t25533 = construct(global(NM(369), SITE(16745)), nullptr, uint32_t(0)); set(t25534, NM(1067), t25533, SITE(16744)); } t25533; });
(void)({ const Value t25535 = get(star3_15360, NM(1067), SITE(16746)); ({ Arr* t25536 = array(1); spread(t25536, ({ const Value t25537[] = {element(P14_15392, 1.0)}; call(f3_15400, undefined, t25537, uint32_t(1)); })); const Value t25536r = invoke(t25535, NM(166), SITE(16747), t25536->a, uint32_t(t25536->n)); keep(t25536); t25536r; }); });
(void)({ const Value t25538 = get(star3_15360, NM(1067), SITE(16748)); ({ Arr* t25539 = array(1); spread(t25539, ({ const Value t25540[] = {element(P14_15392, 2.0)}; call(f3_15400, undefined, t25540, uint32_t(1)); })); const Value t25539r = invoke(t25538, NM(165), SITE(16749), t25539->a, uint32_t(t25539->n)); keep(t25539); t25539r; }); });
(void)({ const Value t25541 = get(star3_15360, NM(1067), SITE(16750)); ({ Arr* t25542 = array(1); spread(t25542, ({ const Value t25543[] = {element(P14_15392, 3.0)}; call(f3_15400, undefined, t25543, uint32_t(1)); })); const Value t25542r = invoke(t25541, NM(165), SITE(16751), t25542->a, uint32_t(t25542->n)); keep(t25542); t25542r; }); });
(void)({ const Value t25544 = get(star3_15360, NM(1067), SITE(16752)); ({ Arr* t25545 = array(1); spread(t25545, ({ const Value t25546[] = {element(P14_15392, 0.0)}; call(f3_15400, undefined, t25546, uint32_t(1)); })); const Value t25545r = invoke(t25544, NM(165), SITE(16753), t25545->a, uint32_t(t25545->n)); keep(t25545); t25545r; }); });
(void)({ const Value t25547 = get(star3_15360, NM(1066), SITE(16754)); ({ Arr* t25548 = array(1); spread(t25548, ({ const Value t25549[] = {element(M7_15393, 0.0)}; call(f3_15400, undefined, t25549, uint32_t(1)); })); const Value t25548r = invoke(t25547, NM(166), SITE(16755), t25548->a, uint32_t(t25548->n)); keep(t25548); t25548r; }); });
{ double k_15405 = 1.0;
for (; ({ double t25551 = k_15405; (t25551 < (num(lengthOf(M7_15393, SITE(16756))) - 1.0)); }); (k_15405 = (k_15405 + 1.0))) {
(void)({ const Value t25552 = get(star3_15360, NM(1066), SITE(16757)); ({ Arr* t25553 = array(2); spread(t25553, ({ const Value t25554[] = {element(M7_15393, k_15405)}; call(f3_15400, undefined, t25554, uint32_t(1)); })); spread(t25553, ({ const Value t25555[] = {listed({Value((num(({ Value t25556 = element(element(M7_15393, k_15405), 0.0); add(t25556, element(element(M7_15393, (k_15405 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t25557 = element(element(M7_15393, k_15405), 1.0); add(t25557, element(element(M7_15393, (k_15405 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_15400, undefined, t25555, uint32_t(1)); })); const Value t25553r = invoke(t25552, NM(212), SITE(16758), t25553->a, uint32_t(t25553->n)); keep(t25553); t25553r; }); });
} }
}
}
} }
}
}
return ({ const Value t25558 = global(NM(50), SITE(16759)); ({ const Value t25559[] = {listed({p_15357, q2_15358, Value(1.0), plate5_15359}), made(SHAPE(302), {star3_15360})}; invoke(t25558, NM(427), SITE(16760), t25559, uint32_t(2)); }); });
}
// function 44387
Value w1593(const Call& c) { (void)c;     Value x_15366 = c[0]; 
return (truthy(({ const Value t25562[] = {x_15366}; call(global(NM(1069), SITE(16763)), undefined, t25562, uint32_t(1)); })) ? x_15366 : Value(num(x_15366)));
}
// wash4 44871
Value f1646(Value q2_15659, double al_15660, Value ctx_15563, Value topL_15594, Value footL_15595, Value P14_15580, Value o_15568, Value rgb10_15601, Value lum2_15584, Value base10_15591) { if (missing(al_15660)) al_15660 = 1.0; 
Value g_15661 = ({ const Value t26221 = ctx_15563; ({ const Value t26222[] = {Value(0.0), topL_15594, Value(0.0), footL_15595}; invoke(t26221, NM(265), SITE(17278), t26222, uint32_t(4)); }); }); double z_15662 = (truthy(get(P14_15580, NM(1107), SITE(17279))) ? 0.55 : 1.0);
for (Walk t26223(({ Arr* t26225 = array(8); spread(t26225, (truthy(get(o_15568, NM(1034), SITE(17280))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t26225->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t26225->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t26225->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t26225->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t26225->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t26225->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t26225->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t26225}; })); t26223.next();) { const Value t26224 = listOf(t26223.now()); Value t_15663 = element(t26224, 0.0); Value w_15664 = element(t26224, 1.0); Value v_15665 = element(t26224, 2.0);
(void)({ const Value t26226 = g_15661; ({ const Value t26227[] = {t_15663, (truthy(w_15664) ? glue({TX(85), rgb10_15601, TX(1), Value(({ double t26228 = (num(v_15665) * z_15662); (t26228 * (less(lum2_15584, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(21)}) : glue({TX(251), v_15665, TX(21)}))}; invoke(t26226, NM(43), SITE(17281), t26227, uint32_t(2)); }); });
}
(void)({ const double t26229 = (num(base10_15591) * al_15660); set(ctx_15563, NM(45), Value(t26229), SITE(17282)); t26229; });
(void)({ const Value t26230 = g_15661; set(ctx_15563, NM(25), t26230, SITE(17283)); t26230; });
(void)({ const Value t26231 = ctx_15563; ({ const Value t26232[] = {q2_15659}; invoke(t26231, NM(161), SITE(17284), t26232, uint32_t(1)); }); });
return undefined;
}
// function 45537
Value w1676(const Call& c) { (void)c;   const Value g_15858 = c.fn->held_()[0]; const Value S37_15856 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value h4_15859 = c[0]; Value n3_15860 = c[1]; 
return ({ const Value t27096 = g_15858; ({ const Value t27097[] = {Value((num(n3_15860) / (num(lengthOf(S37_15856, SITE(17959))) - 1.0))), ({ const Value t27098[] = {h4_15859}; call(tone3_15581, undefined, t27098, uint32_t(1)); })}; invoke(t27096, NM(43), SITE(17960), t27097, uint32_t(2)); }); });
}
// function 46726
Value w1699(const Call& c) { Globals& G = *now_; (void)c;     Value p_15999 = c[0]; 
return ({ const Value t27551[] = {p_15999, Value(71.0)}; call(G.perlin_1372, undefined, t27551, uint32_t(2)); });
}
// function 46774
Value w1702(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_16028 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_16027 = c.fn->held_()[1]; const Value o_16010 = c.fn->held_()[2]; const Value flat10_16014 = c.fn->held_()[3]; const Value ox_16025 = c.fn->held_()[4]; const Value oy_16026 = c.fn->held_()[5]; const Value knit_16024 = c.fn->held_()[6]; const Value melt_16021 = c.fn->held_()[7]; const Value foot8_16013 = c.fn->held_()[8]; const Value fine_16017 = c.fn->held_()[9]; const Value rough_16015 = c.fn->held_()[10]; const Value wisp_16018 = c.fn->held_()[11]; const Value fray_16022 = c.fn->held_()[12]; const Value soft9_16016 = c.fn->held_()[13]; const Value bump3_16023 = c.fn->held_()[14]; const Value dark5_16019 = c.fn->held_()[15]; const Value high4_16020 = c.fn->held_()[16];  Value x_16029 = c[0]; Value y_16030 = c[1]; 
if (!equal(y_16030, row7_16028->v)) {
{
(void)(row7_16028->v = y_16030);
(void)({ const double t27569 = 0.0; set(near13_16027, NM(54), Value(t27569), SITE(18271)); t27569; });
for (Walk t27570(o_16010); t27570.next();) { Value q3_16043 = t27570.now();
if (({ double t27571 = std::fabs((num(y_16030) - num(element(q3_16043, 1.0)))); (t27571 < ((num(element(q3_16043, 2.0)) / num(flat10_16014)) * 1.5)); })) {
(void)({ const Value t27572 = near13_16027; ({ const Value t27573[] = {q3_16043}; invoke(t27572, NM(2), SITE(18272), t27573, uint32_t(1)); }); });
}
}
}
}
Value s1_16031 = ({ const Value t27574[] = {add(Value((num(x_16029) * 0.55)), ox_16025), add(Value((num(y_16030) * 0.55)), oy_16026)}; call(G.fb_1378, undefined, t27574, uint32_t(2)); }); Value s2_16032 = ({ const Value t27575[] = {add(Value((num(x_16029) * 1.7)), oy_16026), add(Value((num(y_16030) * 1.7)), ox_16025)}; call(G.fb_1378, undefined, t27575, uint32_t(2)); }); Value xx_16033 = ({ Value t27576 = add(x_16029, Value((0.06 * num(s1_16031)))); add(t27576, Value((0.025 * num(s2_16032)))); }); Value yy_16034 = ({ Value t27577 = add(y_16030, Value((0.045 * num(s1_16031)))); add(t27577, Value((0.015 * num(s2_16032)))); });
Value q2_16035 = Value((-3.0)); Value z_16036 = Value((less(knit_16024, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t27578(near13_16027); t27578.next();) { const Value t27579 = listOf(t27578.now()); Value cx_16044 = element(t27579, 0.0); Value cy_16045 = element(t27579, 1.0); Value r_16046 = element(t27579, 2.0); Value f3_16047 = element(t27579, 3.0);
{
double dx_16048 = ((num(xx_16033) - num(cx_16044)) / num(r_16046)); double dy_16049 = (((num(yy_16034) - num(cy_16045)) * num(flat10_16014)) / num(r_16046)); double d_16050 = ((1.0 - (dx_16048 * dx_16048)) - (dy_16049 * dy_16049));
if ((d_16050 < (-1.6))) {
continue;
}
(void)(q2_16035 = ({ const Value t27580[] = {q2_16035, Value(d_16050), melt_16021}; call(G.join_1385, undefined, t27580, uint32_t(3)); }));
if (less(knit_16024, Value(0.06), 1)) {
(void)(z_16036 = ({ const Value t27581[] = {z_16036, Value(({ double t27582 = (0.7 * num(f3_16047)); (t27582 + (num(r_16046) * ((1.05 * d_16050) - 0.55))); })), knit_16024}; call(G.join_1385, undefined, t27581, uint32_t(3)); }));
} else {
if ((d_16050 > 0.0)) {
(void)(z_16036 = ({ const Value t27583[] = {z_16036, add(f3_16047, Value((num(r_16046) * std::sqrt(d_16050)))), knit_16024}; call(G.join_1385, undefined, t27583, uint32_t(3)); }));
}
}
}
}
if (less(q2_16035, Value((-0.95)), 0)) {
{
(void)(G.A_1380 = (G.H2_1381 = (G.O_1382 = Value(0.0))));
return undefined;
}
}
Value up6_16037 = ({ const Value t27584[] = {Value(((num(y_16030) - num(foot8_16013)) / 0.14))}; call(G.clamp4_222, undefined, t27584, uint32_t(1)); }); Value g_16038 = ({ const Value t27585[] = {add(Value(((num(x_16029) * num(fine_16017)) * 0.42)), ox_16025), add(Value(((num(y_16030) * num(fine_16017)) * 0.42)), oy_16026)}; call(G.wo_1379, undefined, t27585, uint32_t(2)); }); Value g2_16039 = ({ const Value t27586[] = {add(Value((num(x_16029) * num(fine_16017))), oy_16026), add(Value((num(y_16030) * num(fine_16017))), ox_16025)}; call(G.wo_1379, undefined, t27586, uint32_t(2)); }); Value s3_16040 = ({ const Value t27587[] = {add(Value((num(x_16029) * 4.1)), ox_16025), add(Value((num(y_16030) * 4.1)), oy_16026)}; call(G.fb_1378, undefined, t27587, uint32_t(2)); });
(void)(q2_16035 = ({ Value t27592 = q2_16035; add(t27592, Value(({ double t27591 = ({ double t27590 = ({ double t27589 = (num(rough_16015) * ({ double t27588 = ((num(g_16038) - 0.52) * 0.95); (t27588 + ((num(g2_16039) - 0.5) * 0.5)); })); (t27589 * (0.35 + (0.65 * num(up6_16037)))); }); (t27590 + (num(wisp_16018) * num(s2_16032))); }); (t27591 + (num(fray_16022) * num(s3_16040))); }))); }));
Value base10_16041 = ({ Value t27593 = add(foot8_16013, Value((0.016 * num(s1_16031)))); add(t27593, Value((0.014 * num(s2_16032)))); }); Value body3_16042 = ({ const Value t27594[] = {q2_16035, Value(0.1), Value(0.9)}; call(G.ease_225, undefined, t27594, uint32_t(3)); });
(void)(G.A_1380 = Value(({ Value t27598 = ({ const Value t27595[] = {q2_16035, Value((-0.08)), add(soft9_16016, Value((0.2 * (1.0 - num(up6_16037)))))}; call(G.ease_225, undefined, t27595, uint32_t(3)); }); (num(t27598) * num(({ const Value t27596[] = {y_16030, Value((num(base10_16041) - 0.03)), ({ Value t27597 = add(base10_16041, Value(0.045)); add(t27597, Value((0.03 * num(wisp_16018)))); })}; call(G.ease_225, undefined, t27596, uint32_t(3)); }))); })));
(void)(G.H2_1381 = ({ Value t27601 = z_16036; add(t27601, Value(({ double t27600 = ((({ double t27599 = (0.07 * num(g_16038)); (t27599 + (0.026 * num(g2_16039))); }) * num(bump3_16023)) * num(rough_16015)); (t27600 * (0.4 + (0.6 * num(body3_16042)))); }))); }));
(void)(G.O_1382 = Value(({ double t27605 = ({ double t27604 = ({ double t27603 = (num(dark5_16019) * (1.0 - num(({ const Value t27602[] = {y_16030, foot8_16013, add(foot8_16013, Value((0.42 * num(high4_16020))))}; call(G.ease_225, undefined, t27602, uint32_t(3)); })))); (t27603 * (0.55 + (0.45 * num(body3_16042)))); }); (t27604 + ((0.2 * (1.0 - num(g_16038))) * num(body3_16042))); }); (t27605 + (0.05 * num(s2_16032))); })));
return undefined;
}
// small11 47842
double f1724(double a2_16603, double b_16604, Value seed2_16590, Value r_16591, double i_16592, Box* n3_16596) { 
return (a2_16603 / (1.0 - (f1723(0.0, 1.0, seed2_16590, r_16591, i_16592, n3_16596) * (1.0 - (a2_16603 / b_16604)))));
}
// far7 52956
Value f1839(Value X_17547, Value world_17525) { Globals& G = *now_; 
return ({ const Value t30413[] = {({ const Value t30414 = world_17525; ({ const Value t30415[] = {X_17547}; invoke(t30414, NM(116), SITE(19789), t30415, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t30413, uint32_t(1)); });
}
Value w1839(const Call& c) { (void)c; const Value world_17525 = c.fn->held_()[0]; return Value(f1839(c[0], world_17525)); }
// function 53226
Value w1888(const Call& c) { (void)c;     Value q2_17829 = c[0]; 
return Value(less(get(q2_17829, NM(187), SITE(20031)), Value(0.3), 1));
}
// sideStreets 55932
Value f2001(Value za_19075, Value zb_19076, Value Ha_19077, Value Hb_19078, Box* near13_18715, Value box10_18574, Box* right_18608, Box* c2_18573, Box* tone3_18672, Box* line8_18668, Box* L3_18630, Box* airy2_18670, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* frost_18662, Box* snowy7_18661, Box* white2_18624, Box* ground5_18665, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
for (Walk t33957(near13_18715->v); t33957.next();) { Value i_19079 = t33957.now();
{
if (!equal(get(i_19079, NM(56), SITE(21949)), TX(196))) {
continue;
}
Value p_19080 = f1999(get(i_19079, NM(77), SITE(21950)), za_19075, zb_19076, Ha_19077, Hb_19078, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
if (((({ double t33959 = ({ Value t33958 = element(element(p_19080, 1.0), 0.0); Jmax(num(t33958), num(element(element(p_19080, 2.0), 0.0))); }); less(Value(t33959), get(box10_18574, NM(7), SITE(21951)), 0); }) || less(Value(({ Value t33960 = element(element(p_19080, 0.0), 0.0); Jmin(num(t33960), num(element(element(p_19080, 3.0), 0.0))); })), right_18608->v, 1)) || ({ Value t33961 = element(element(p_19080, 2.0), 1.0); less(t33961, element(element(p_19080, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t33962 = c2_18573->v; invoke(t33962, NM(159), SITE(21952), nullptr, uint32_t(0)); });
(void)({ const Value t33963 = c2_18573->v; ({ Arr* t33964 = array(1); spread(t33964, element(p_19080, 0.0)); const Value t33964r = invoke(t33963, NM(166), SITE(21953), t33964->a, uint32_t(t33964->n)); keep(t33964); t33964r; }); });
{ double e_19081 = 1.0;
for (; (e_19081 < 4.0); (e_19081 = (e_19081 + 1.0))) {
(void)({ const Value t33966 = c2_18573->v; ({ Arr* t33967 = array(1); spread(t33967, element(p_19080, e_19081)); const Value t33967r = invoke(t33966, NM(165), SITE(21954), t33967->a, uint32_t(t33967->n)); keep(t33967); t33967r; }); });
} }
(void)({ const Value t33968 = c2_18573->v; invoke(t33968, NM(164), SITE(21955), nullptr, uint32_t(0)); });
if (less(za_19075, Value(60.5), 1)) {
{
Value g_19082 = ({ const Value t33969 = c2_18573->v; ({ const Value t33970[] = {Value(0.0), Value(({ Value t33971 = element(element(p_19080, 0.0), 1.0); Jmin(num(t33971), num(element(element(p_19080, 1.0), 1.0))); })), Value(0.0), Value(({ Value t33972 = element(element(p_19080, 2.0), 1.0); Jmax(num(t33972), num(element(element(p_19080, 3.0), 1.0))); }))}; invoke(t33969, NM(265), SITE(21956), t33970, uint32_t(4)); }); });
(void)({ const Value t33973 = g_19082; ({ const Value t33974[] = {Value(0.0), ({ const Value t33975[] = {f2236(za_19075, f1998(frost_18662, L3_18630, snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t33975, uint32_t(1)); })}; invoke(t33973, NM(43), SITE(21957), t33974, uint32_t(2)); }); });
(void)({ const Value t33976 = g_19082; ({ const Value t33977[] = {Value(1.0), ({ const Value t33978[] = {(less(zb_19076, Value(60.0), 1) ? f2236(zb_19076, f1998(frost_18662, L3_18630, snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601) : f1998(frost_18662, L3_18630, snowy7_18661, white2_18624))}; call(G.css2_1628, undefined, t33978, uint32_t(1)); })}; invoke(t33976, NM(43), SITE(21958), t33977, uint32_t(2)); }); });
(void)({ const Value t33979 = g_19082; set(c2_18573->v, NM(25), t33979, SITE(21959)); t33979; });
}
} else {
(void)({ Value t33982 = c2_18573->v; ({ const Value t33981 = ({ const Value t33980[] = {f1998(frost_18662, L3_18630, snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t33980, uint32_t(1)); }); set(t33982, NM(25), t33981, SITE(21960)); t33981; }); });
}
(void)({ const Value t33983[] = {Value(function(w2002, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t33983, uint32_t(1)); });
(void)({ const Value t33984 = c2_18573->v; invoke(t33984, NM(159), SITE(21961), nullptr, uint32_t(0)); });
(void)({ const Value t33985 = c2_18573->v; ({ Arr* t33986 = array(1); spread(t33986, element(p_19080, 0.0)); const Value t33986r = invoke(t33985, NM(166), SITE(21962), t33986->a, uint32_t(t33986->n)); keep(t33986); t33986r; }); });
(void)({ const Value t33987 = c2_18573->v; ({ Arr* t33988 = array(1); spread(t33988, element(p_19080, 3.0)); const Value t33988r = invoke(t33987, NM(165), SITE(21963), t33988->a, uint32_t(t33988->n)); keep(t33988); t33988r; }); });
(void)({ const Value t33989 = c2_18573->v; ({ Arr* t33990 = array(1); spread(t33990, element(p_19080, 1.0)); const Value t33990r = invoke(t33989, NM(166), SITE(21964), t33990->a, uint32_t(t33990->n)); keep(t33990); t33990r; }); });
(void)({ const Value t33991 = c2_18573->v; ({ Arr* t33992 = array(1); spread(t33992, element(p_19080, 2.0)); const Value t33992r = invoke(t33991, NM(165), SITE(21965), t33992->a, uint32_t(t33992->n)); keep(t33992); t33992r; }); });
(void)({ Value t33996 = c2_18573->v; ({ const Value t33995 = ({ const Value t33993[] = {({ const Value t33994[] = {line8_18668->v, get(L3_18630->v, NM(78), SITE(21966)), Value(0.3)}; call(G.mixc2_1629, undefined, t33994, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2234(za_19075, st4_18576, here3_18601)))))}; call(G.css2_1628, undefined, t33993, uint32_t(2)); }); set(t33996, NM(158), t33995, SITE(21967)); t33995; }); });
(void)({ const double t33997 = 1.0; set(c2_18573->v, NM(162), Value(t33997), SITE(21968)); t33997; });
(void)({ const Value t33998 = c2_18573->v; invoke(t33998, NM(163), SITE(21969), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// little 57231
Value f2087(Value q2_19771, Box* rests_18577, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* land_18591, Box* line8_18668, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Box* c2_18573, Box* SOFT8_18633, Box* herd_18781, Box* time_18588, Box* here3_18601, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* white2_18624, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* RG_18587, Box* v_18583, Box* s2_18596, Box* frost_18662, Box* LEAFS2_18657, Box* stroll2_18778, Value st4_18576, Box* carX_18604, Box* yh_18606, Box* H0_18603, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* note2_18677, Box* gone__18589, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { 
(void)(rests_18577->v = ({ const Value t36005 = get(q2_19771, NM(1384), SITE(23092)); truthy(t36005) ? t36005 : Value(0.0); }));
{ Finally fin_36006([&] {
(void)(rests_18577->v = Value(0.0));
});
{
(void)f2088(q2_19771, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, rests_18577, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
return undefined;
}
// fill 57240
Value f2090(Value o_19788, Value a2_19789, Box* tone3_18672, Value z_19773, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(a2_19789)) a2_19789 = Value(1.0); 
return ({ const Value t36220[] = {({ const Value t36221[] = {f2236(z_19773, ({ const Value t36222 = L3_18630->v; ({ const Value t36223[] = {o_19788}; invoke(t36222, NM(267), SITE(23224), t36223, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23225)), Value((0.35 * num(get(L3_18630->v, NM(203), SITE(23226)))))}; call(G.mixc2_1629, undefined, t36221, uint32_t(3)); }), a2_19789}; call(G.css2_1628, undefined, t36220, uint32_t(2)); });
}
Value w2090(const Call& c) { (void)c; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19773 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2090(c[0], c[1], tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// dim22 57441
Value f2103(Value q2_19896, Box* L3_18630) { Globals& G = *now_; 
return ({ const Value t36382 = L3_18630->v; ({ const Value t36383[] = {({ const Value t36384[] = {q2_19896}; call(G.hex3_1627, undefined, t36384, uint32_t(1)); })}; invoke(t36382, NM(267), SITE(23341), t36383, uint32_t(1)); }); });
}
// climb 58570
double f2194(double z_20483, Box* PY_18610, Value world_18575, Value X3_20477, Value H02_20478, Box* PX_18609, Value X_20475, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586, Box* carX_18604, Box* s2_18596) { 
return ({ double t37979 = ({ double t37977 = f2217(({ const Value t37975 = world_18575; ({ const Value t37976[] = {X3_20477}; invoke(t37975, NM(40), SITE(24292), t37976, uint32_t(1)); }); }), Value(z_20483), yh_18606, H0_18603, f3_18594, dz_18586); (t37977 - f2217(H02_20478, Value(z_20483), yh_18606, H0_18603, f3_18594, dz_18586)); }); std::atan2(t37979, ({ Value t37978 = f2216(X3_20477, Value(z_20483), carX_18604, s2_18596, f3_18594, dz_18586); (num(t37978) - num(f2216(X_20475, Value(z_20483), carX_18604, s2_18596, f3_18594, dz_18586))); })); });
}
// long5 60689
Value f2378(double a2_21464, double w2_21465, double H6_21466, double R3_21467, Value wall4_21468, Value roof4_21469, Value walls2_21443, Value dim12_21438, Value css12_21432, Value mixc16_21433, Value K_21426, Value o_21430, Value L3_21434, Value c2_21431, Value X_21440, Value Yb_21441, Value x_21427, Value m3_21429, Value y_21428) { 
(void)({ const Value t39660 = walls2_21443; ({ const Value t39661[] = {listed({Value(a2_21464), Value(w2_21465), Value(H6_21466), Value(0.0)})}; invoke(t39660, NM(2), SITE(25389), t39661, uint32_t(1)); }); });
(void)({ Value t39662 = listed({listed({Value(a2_21464), Value(0.0)}), listed({Value(a2_21464), Value(H6_21466)}), listed({Value((a2_21464 + w2_21465)), Value(H6_21466)}), listed({Value((a2_21464 + w2_21465)), Value(0.0)})}); f2376(t39662, f2372(wall4_21468, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
(void)({ Value t39663 = listed({listed({Value((a2_21464 - 0.6)), Value((H6_21466 - 0.1))}), listed({Value((a2_21464 + 1.4)), Value((H6_21466 + R3_21467))}), listed({Value(((a2_21464 + w2_21465) - 1.4)), Value((H6_21466 + R3_21467))}), listed({Value(((a2_21464 + w2_21465) + 0.6)), Value((H6_21466 - 0.1))})}); f2376(t39663, f2373(roof4_21469, K_21426, dim12_21438, css12_21432, mixc16_21433, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
return undefined;
}
// footAt2 62432
Value f2412(Value i_21677, Value i0_21652, Value feet3_21668, Value Rw_21667, Value K_21649, Value n3_21650, Value z_21651) { Globals& G = *now_; 
double u_21678 = (num(add(i0_21652, i_21677)) / 32.0); double b_21679 = std::floor(u_21678);
return ({ const Value t40151[] = {f2411(b_21679, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651), f2411((b_21679 + 1.0), feet3_21668, Rw_21667, K_21649, n3_21650, z_21651), Value((u_21678 - b_21679))}; call(G.mix3_223, undefined, t40151, uint32_t(3)); });
}
// fill 62582
Value f2426(Value g_21788, Value col_21789, Value line8_21790, Value c2_21763) { 
(void)({ const Value t40283 = c2_21763; invoke(t40283, NM(159), SITE(25816), nullptr, uint32_t(0)); });
for (Walk t40284(g_21788); t40284.next();) { Value l_21791 = t40284.now();
(void)({ const Value t40285 = l_21791; ({ const Value t40286[] = {Value(function(w2427, "", 2, {c2_21763}, 2))}; invoke(t40285, NM(21), SITE(25817), t40286, uint32_t(1)); }); });
}
(void)({ const Value t40287 = col_21789; set(c2_21763, NM(25), t40287, SITE(25818)); t40287; });
(void)({ const Value t40288 = c2_21763; invoke(t40288, NM(161), SITE(25819), nullptr, uint32_t(0)); });
if (truthy(line8_21790)) {
{
(void)({ const Value t40289 = line8_21790; set(c2_21763, NM(158), t40289, SITE(25820)); t40289; });
(void)({ const double t40290 = 0.7; set(c2_21763, NM(162), Value(t40290), SITE(25821)); t40290; });
(void)({ const Value t40291 = c2_21763; invoke(t40291, NM(163), SITE(25822), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64456
Value w2510(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_22349 = c.fn->held_()[0]; const Value W8_22378 = c.fn->held_()[1]; const Value H6_22379 = c.fn->held_()[2]; const double s2_22382 = num(c.fn->held_()[3]); const Value world_22350 = c.fn->held_()[4]; const double X_22377 = num(c.fn->held_()[5]); const Value towns2_22353 = c.fn->held_()[6]; const Value G16_22365 = c.fn->held_()[7]; Box* g_22375 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_22351 = c.fn->held_()[9];  Value K2_22385 = c[0]; Value P14_22386 = c[1]; 
if (equal(zr_22349, Value(150.0))) {
(void)f2512(K2_22385, P14_22386, W8_22378, H6_22379, s2_22382);
} else {
{
Value l_22387 = (equal(zr_22349, Value(480.0)) ? ({ const Value t41452[] = {world_22350, ({ const Value t41454 = ({ const Value t41453[] = {K2_22385, Value((X_22377 + (num(W8_22378) / 2.0)))}; call(G.townAt_369, undefined, t41453, uint32_t(2)); }); truthy(t41454) ? t41454 : element(towns2_22353, 0.0); }), G16_22365, Value(5.0), Value(3.0)}; call(G.once_368, undefined, t41452, uint32_t(5)); }) : Value(array())); Value o_22388 = ({ const Value t41455 = l_22387; ({ const Value t41456[] = {g_22375->v}; invoke(t41455, NM(357), SITE(26512), t41456, uint32_t(1)); }); });
(void)({ Value t41459 = (equal(o_22388, Value(4.0)) ? Value(4.0) : (less(o_22388, Value(0.0), 3) ? Value(0.0) : ({ Value t41458 = G.TOWER_1984; element(t41458, Jmod((Jmod(num(({ Value t41457 = add(g_22375->v, sd_22351); add(t41457, Value((equal(zr_22349, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2493(K2_22385, P14_22386, W8_22378, H6_22379, t41459, s2_22382, element(listed({TX(1912), TX(1913), TX(1914), TX(1915)}), o_22388)); });
}
}
return undefined;
}
// function 64477
Value w2513(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_22392 = c.fn->held_()[0]; const Value H6_22393 = c.fn->held_()[1]; const double s2_22394 = num(c.fn->held_()[2]);  Value K2_22400 = c[0]; Value P15_22401 = c[1]; 
Value L3_22402 = get(K2_22400, NM(171), SITE(26531)); Value c2_22403 = get(K2_22400, NM(128), SITE(26532)); double a3_22404 = (num(W8_22392) * 0.1); double w2_22405 = (num(W8_22392) * 0.56); double b_22406 = 3.0; double h4_22407 = (num(H6_22393) - 1.0); Value C5_22408 = ({ const Value t41494[] = {K2_22400, Value(Jmod(s2_22394, 13.0)), Value(9.0)}; call(G.hue2_1976, undefined, t41494, uint32_t(3)); }); Value D9_22409 = ({ const Value t41495[] = {K2_22400, Value(Jmod((s2_22394 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_1976, undefined, t41495, uint32_t(3)); }); double lum2_22410 = (0.3 + (0.7 * num(get(L3_22402, NM(203), SITE(26533)))));
(void)({ const Value t41496 = P15_22401; ({ const Value t41497[] = {Value(a3_22404), Value(b_22406), Value(w2_22405), Value(h4_22407), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t41496, NM(82), SITE(26534), t41497, uint32_t(5)); }); });
(void)({ const Value t41498 = c2_22403; invoke(t41498, NM(31), SITE(26535), nullptr, uint32_t(0)); });
(void)({ const Value t41499 = P15_22401; ({ const Value t41500[] = {listed({listed({Value((a3_22404 + 0.4)), Value((b_22406 + 0.4))}), listed({Value(((a3_22404 + w2_22405) - 0.4)), Value((b_22406 + 0.4))}), listed({Value(((a3_22404 + w2_22405) - 0.4)), Value(((b_22406 + h4_22407) - 0.4))}), listed({Value((a3_22404 + 0.4)), Value(((b_22406 + h4_22407) - 0.4))})})}; invoke(t41499, NM(244), SITE(26536), t41500, uint32_t(1)); }); });
(void)({ const Value t41501 = c2_22403; invoke(t41501, NM(290), SITE(26537), nullptr, uint32_t(0)); });
{ double e_22411 = 0.0;
for (; (e_22411 < 5.0); (e_22411 = (e_22411 + 1.0))) {
{
double u_22412 = (0.5 + (0.5 * std::sin(({ double t41504 = (({ Value t41503 = get(K2_22400, NM(123), SITE(26538)); (num(t41503) * (0.23 + (0.05 * e_22411))); }) + s2_22394); (t41504 + (e_22411 * 1.9)); })))); double v_22413 = (0.5 + (0.5 * std::sin((({ double t41505 = (num(get(K2_22400, NM(123), SITE(26539))) * 0.19); (t41505 + (e_22411 * 2.3)); }) + s2_22394)))); double R3_22414 = (h4_22407 * (0.5 + (0.16 * e_22411))); Value g_22415 = ({ const Value t41506 = c2_22403; ({ const Value t41507[] = {({ const Value t41508 = P15_22401; ({ const Value t41509[] = {Value((a3_22404 + (w2_22405 * u_22412)))}; invoke(t41508, NM(83), SITE(26540), t41509, uint32_t(1)); }); }), ({ const Value t41510 = P15_22401; ({ const Value t41511[] = {Value((b_22406 + (h4_22407 * v_22413)))}; invoke(t41510, NM(241), SITE(26541), t41511, uint32_t(1)); }); }), Value(0.0), ({ const Value t41512 = P15_22401; ({ const Value t41513[] = {Value((a3_22404 + (w2_22405 * u_22412)))}; invoke(t41512, NM(83), SITE(26542), t41513, uint32_t(1)); }); }), ({ const Value t41514 = P15_22401; ({ const Value t41515[] = {Value((b_22406 + (h4_22407 * v_22413)))}; invoke(t41514, NM(241), SITE(26543), t41515, uint32_t(1)); }); }), Value((R3_22414 * num(get(P15_22401, NM(235), SITE(26544)))))}; invoke(t41506, NM(42), SITE(26545), t41507, uint32_t(6)); }); });
(void)({ const Value t41516 = g_22415; ({ const Value t41517[] = {Value(0.0), ({ const Value t41518 = K2_22400; ({ const Value t41519[] = {(truthy(double(i32(e_22411) & i32(1.0))) ? C5_22408 : D9_22409), Value((0.8 * lum2_22410))}; invoke(t41518, NM(233), SITE(26546), t41519, uint32_t(2)); }); })}; invoke(t41516, NM(43), SITE(26547), t41517, uint32_t(2)); }); });
(void)({ const Value t41520 = g_22415; ({ const Value t41521[] = {Value(1.0), ({ const Value t41522 = K2_22400; ({ const Value t41523[] = {(truthy(double(i32(e_22411) & i32(1.0))) ? C5_22408 : D9_22409), Value(0.0)}; invoke(t41522, NM(233), SITE(26548), t41523, uint32_t(2)); }); })}; invoke(t41520, NM(43), SITE(26549), t41521, uint32_t(2)); }); });
(void)({ const Value t41524 = g_22415; set(c2_22403, NM(25), t41524, SITE(26550)); t41524; });
(void)({ const Value t41525 = c2_22403; ({ const Value t41526[] = {({ const Value t41527 = P15_22401; ({ const Value t41528[] = {Value(a3_22404)}; invoke(t41527, NM(83), SITE(26551), t41528, uint32_t(1)); }); }), ({ const Value t41529 = P15_22401; ({ const Value t41530[] = {Value((b_22406 + h4_22407))}; invoke(t41529, NM(241), SITE(26552), t41530, uint32_t(1)); }); }), Value((w2_22405 * num(get(P15_22401, NM(235), SITE(26553))))), Value((h4_22407 * num(get(P15_22401, NM(235), SITE(26554)))))}; invoke(t41525, NM(44), SITE(26555), t41526, uint32_t(4)); }); });
}
} }
(void)({ const Value t41531 = P15_22401; ({ const Value t41532[] = {element(listed({TX(1916), TX(1917), TX(1918), TX(1919), TX(1920), TX(1921)}), Jmod(s2_22394, 6.0)), Value((a3_22404 + (w2_22405 / 2.0))), Value((b_22406 + (h4_22407 * 0.34))), Value(Jmin((h4_22407 * 0.44), (w2_22405 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t41531, NM(37), SITE(26556), t41532, uint32_t(7)); }); });
(void)({ const Value t41533 = c2_22403; invoke(t41533, NM(38), SITE(26557), nullptr, uint32_t(0)); });
if (less(get(L3_22402, NM(203), SITE(26558)), Value(0.02), 1)) {
(void)({ const Value t41534[] = {K2_22400, ({ const Value t41535 = P15_22401; ({ const Value t41536[] = {Value((a3_22404 + (w2_22405 / 2.0)))}; invoke(t41535, NM(83), SITE(26559), t41536, uint32_t(1)); }); }), ({ const Value t41537 = P15_22401; ({ const Value t41538[] = {Value((b_22406 + (h4_22407 / 2.0)))}; invoke(t41537, NM(241), SITE(26560), t41538, uint32_t(1)); }); }), Value(((w2_22405 * 0.8) * num(get(P15_22401, NM(235), SITE(26561))))), C5_22408, Value((0.2 * num(get(L3_22402, NM(203), SITE(26562)))))}; call(G.glow_1893, undefined, t41534, uint32_t(6)); });
}
return undefined;
}
// h4 69296
double f2587(Value X_22884, Value K_22861) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t42699[] = {get(get(K_22861, NM(119), SITE(27277)), NM(106), SITE(27278)), Value(1931.0), Value((num(X_22884) / 300.0))}; call(G.noise_227, undefined, t42699, uint32_t(3)); }))));
}
// function 71950
Value w2662(const Call& c) { (void)c;   const Value c2_23385 = c.fn->held_()[0]; const Value PX_23389 = c.fn->held_()[1]; const Value PY_23390 = c.fn->held_()[2]; const Value world_23391 = c.fn->held_()[3];  const Value t43899 = listOf(c[0]); Value X_23432 = element(t43899, 0.0); Value z_23433 = element(t43899, 1.0); Value i_23434 = c[1]; 
return ({ const Value t43900 = c2_23385; const Value t43901 = element(t43900, (truthy(i_23434) ? TX(102) : TX(103))); ({ const Value t43902[] = {({ const Value t43903[] = {X_23432, z_23433}; call(PX_23389, undefined, t43903, uint32_t(2)); }), f2660(X_23432, z_23433, PY_23390, world_23391)}; call(t43901, t43900, t43902, uint32_t(2)); }); });
}
// backs 72774
Value f2697(Value K_23686, Value zr_23687, Value i0_23688, Value N8_23689, Value dx_23690, Value houses2_23691) { Globals& G = *now_; 
Value at14_23692 = element(made(SHAPE(441), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_23687);
if (!truthy(at14_23692)) {
return undefined;
}
const Value t44346 = listOf(at14_23692); Value z_23693 = element(t44346, 0.0); Value G16_23694 = element(t44346, 1.0); Value n3_23695 = element(t44346, 2.0); const Value t44347 = K_23686; needObject(t44347); Value world_23696 = get(t44347, NM(119), SITE(28275)); double m3_23697 = ({ Value t44348 = get(K_23686, NM(181), SITE(28276)); (num(t44348) / num(add(z_23693, get(K_23686, NM(285), SITE(28277))))); }); Value xl_23698 = ({ const Value t44349 = K_23686; ({ const Value t44350[] = {get(K_23686, NM(77), SITE(28278)), z_23693}; invoke(t44349, NM(296), SITE(28279), t44350, uint32_t(2)); }); }); double a2_23699 = (std::floor((({ Value t44351 = get(K_23686, NM(77), SITE(28280)); (num(t44351) - ((num(xl_23698) - num(get(get(K_23686, NM(82), SITE(28281)), NM(7), SITE(28282)))) / m3_23697)); }) / num(G16_23694))) - 1.0); double b_23700 = (std::ceil((num(({ Value t44352 = get(K_23686, NM(77), SITE(28283)); add(t44352, Value(((num(get(K_23686, NM(300), SITE(28284))) - num(xl_23698)) / m3_23697))); })) / num(G16_23694))) + 1.0); Value mat5_23701 = Value(function(w2698, "mat5", 1, {K_23686, z_23693}, 2)); Value ink_23702 = ({ const Value t44353 = K_23686; ({ const Value t44354[] = {get(K_23686, NM(48), SITE(28285)), Value(0.55)}; invoke(t44353, NM(233), SITE(28286), t44354, uint32_t(2)); }); });
(void)({ const double t44355 = 0.8; set(get(K_23686, NM(128), SITE(28287)), NM(162), Value(t44355), SITE(28288)); t44355; });
(void)({ const Value t44356 = ink_23702; set(get(K_23686, NM(128), SITE(28289)), NM(158), t44356, SITE(28290)); t44356; });
{ Box* i_23704 = box(Value(a2_23699));
for (bool t44357 = false;; t44357 = true) { if (t44357) { i_23704 = box(i_23704->v); (i_23704->v = Value((num(i_23704->v) + 1.0)));
 } if (!less(i_23704->v, Value(b_23700), 2)) break;
{
Value r_23705 = Value(function(w2699, "r", 1, {world_23696, n3_23695, Value(reinterpret_cast<uint64_t>(i_23704), 0)}, 2)); double X_23706 = (num(({ Value t44358 = i_23704->v; add(t44358, Value((0.6 * num(f2699(Value(0.0), world_23696, n3_23695, i_23704))))); })) * num(G16_23694)); Value look7_23707 = ({ Value t44361 = get(K_23686, NM(372), SITE(28291)); element(t44361, get(({ const Value t44359 = world_23696; ({ const Value t44360[] = {Value(X_23706)}; invoke(t44359, NM(87), SITE(28292), t44360, uint32_t(1)); }); }), NM(89), SITE(28293))); });
if (((!truthy(get(look7_23707, NM(1551), SITE(28294))) || !truthy(({ const Value t44362 = listed({TX(1981), TX(1982), ({ 0.0; undefined; })}); ({ const Value t44363[] = {get(look7_23707, NM(91), SITE(28295))}; invoke(t44362, NM(277), SITE(28296), t44363, uint32_t(1)); }); }))) || ({ Value t44364 = f2699(Value(1.0), world_23696, n3_23695, i_23704); less(t44364, Value((truthy(get(look7_23707, NM(91), SITE(28297))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t44371 = (!truthy(({ const Value t44365 = get(K_23686, NM(197), SITE(28298)); ({ const Value t44366[] = {Value(function(w2700, "", 1, {Value(X_23706)}, 2))}; invoke(t44365, NM(55), SITE(28299), t44366, uint32_t(1)); }); })) || !truthy(({ const Value t44367 = K_23686; ({ const Value t44368[] = {Value(X_23706), Value(20.0)}; invoke(t44367, NM(305), SITE(28300), t44368, uint32_t(2)); }); }))); t44371 ? Value(t44371) : ({ const Value t44369 = get(K_23686, NM(197), SITE(28301)); ({ const Value t44370[] = {Value(function(w2701, "", 1, {z_23693, Value(X_23706)}, 2))}; invoke(t44369, NM(55), SITE(28302), t44370, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23708 = ({ const Value t44372[] = {K_23686, ({ const Value t44373 = K_23686; ({ const Value t44374[] = {Value(X_23706), z_23693}; invoke(t44373, NM(296), SITE(28303), t44374, uint32_t(2)); }); }), add(({ const Value t44375 = K_23686; ({ const Value t44376[] = {({ const Value t44377 = get(K_23686, NM(78), SITE(28304)); ({ const Value t44378[] = {Value((X_23706 + 4.0)), z_23693}; invoke(t44377, NM(53), SITE(28305), t44378, uint32_t(2)); }); }), z_23693}; invoke(t44375, NM(297), SITE(28306), t44376, uint32_t(2)); }); }), Value(2.0)), Value(m3_23697), ink_23702}; call(G.pen4_1892, undefined, t44372, uint32_t(5)); });
(void)({ const Value t44379[] = {K_23686, P14_23708, mat5_23701, get(look7_23707, NM(91), SITE(28307)), add(Value((double(i32(num(i_23704->v)) & i32(1023.0)) * 3.0)), n3_23695), r_23705}; call(houses2_23691, undefined, t44379, uint32_t(6)); });
}
} }
return undefined;
}
// function 75725
Value w2804(const Call& c) { (void)c;      
return null;
}
// snowcaps 77303
Value f2841(Value K_24963, Value n3_24964, Value z_24965, Value i0_24966, Value N8_24967, Value x02_24968, Value dx_24969, Value SP_24970, Value Y_24971) { Globals& G = *now_; 
const Value t47097 = K_24963; needObject(t47097); Value c2_24972 = get(t47097, NM(128), SITE(29857)); Value css12_24973 = get(t47097, NM(233), SITE(29858)); Value mixc16_24974 = get(t47097, NM(234), SITE(29859)); Value L3_24975 = get(t47097, NM(171), SITE(29860)); Value world_24976 = get(t47097, NM(119), SITE(29861)); Value sd_24977 = get(world_24976, NM(106), SITE(29862)); double low9_24979 = ({ Value t47100 = f2842(({ Value t47098 = get(K_24963, NM(372), SITE(29863)); element(t47098, get(K_24963, NM(373), SITE(29864))); }), world_24976, K_24963); Jmin(num(t47100), num(f2842(({ Value t47099 = get(K_24963, NM(372), SITE(29865)); element(t47099, get(K_24963, NM(375), SITE(29866))); }), world_24976, K_24963))); });
if ((low9_24979 > 6000.0)) {
return undefined;
}
double m3_24980 = ({ Value t47101 = get(K_24963, NM(181), SITE(29867)); (num(t47101) / num(add(z_24965, get(K_24963, NM(285), SITE(29868))))); }); Value air_24981 = ({ const Value t47102 = K_24963; ({ const Value t47103[] = {z_24965}; invoke(t47102, NM(292), SITE(29869), t47103, uint32_t(1)); }); }); Value D9_24982 = Value(array()); Value S37_24983 = Value(array());
bool any2_24984 = false;
{ double i_24988 = 0.0;
for (; less(Value(i_24988), N8_24967, 0); (i_24988 = (i_24988 + 1.0))) {
{
double X_24989 = (num(add(i0_24966, Value(i_24988))) * num(dx_24969)); Value on13_24990 = ({ const Value t47105 = world_24976; ({ const Value t47106[] = {Value(X_24989), Value(function(w2843, "", 1, {world_24976, K_24963}, 2))}; invoke(t47105, NM(302), SITE(29870), t47106, uint32_t(2)); }); }); double h4_24991 = (less(on13_24990, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t47107 = get(K_24963, NM(78), SITE(29871)); ({ const Value t47108[] = {Value(X_24989), z_24965}; invoke(t47107, NM(53), SITE(29872), t47108, uint32_t(2)); }); })) - low9_24979)));
(void)({ const Value t47109 = D9_24982; ({ const Value t47110[] = {Value(h4_24991)}; invoke(t47109, NM(2), SITE(29873), t47110, uint32_t(1)); }); });
(void)({ const Value t47111 = S37_24983; ({ const Value t47112[] = {Value(Jmax(0.0, ({ double t47115 = (0.62 + (0.8 * num(({ const Value t47113[] = {sd_24977, add(Value(2520.0), n3_24964), Value((X_24989 / (num(z_24965) * 0.055)))}; call(G.noise_227, undefined, t47113, uint32_t(3)); })))); (t47115 + (0.45 * num(({ const Value t47114[] = {sd_24977, add(Value(2540.0), n3_24964), Value((X_24989 / (num(z_24965) * 0.014)))}; call(G.noise_227, undefined, t47114, uint32_t(3)); })))); })))}; invoke(t47111, NM(2), SITE(29874), t47112, uint32_t(1)); }); });
if ((h4_24991 > 0.0)) {
(void)(any2_24984 = true);
}
}
} }
if (!any2_24984) {
return undefined;
}
Value col_24985 = ({ const Value t47116[] = {({ const Value t47117[] = {({ const Value t47118 = L3_24975; ({ const Value t47119[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t47118, NM(267), SITE(29875), t47119, uint32_t(1)); }); }), get(L3_24975, NM(274), SITE(29876)), Value((0.22 + (num(air_24981) * 0.4)))}; call(mixc16_24974, undefined, t47117, uint32_t(3)); }), ({ const Value t47120[] = {({ const Value t47121 = K_24963; ({ const Value t47122[] = {z_24965}; invoke(t47121, NM(284), SITE(29877), t47122, uint32_t(1)); }); }), G.WHITE14_2345, Value(0.05)}; call(mixc16_24974, undefined, t47120, uint32_t(3)); }), Value((1.0 - num(get(L3_24975, NM(263), SITE(29878)))))}; call(mixc16_24974, undefined, t47116, uint32_t(3)); });
Value rock3_24986 = ({ const Value t47123[] = {({ const Value t47124[] = {({ const Value t47125 = K_24963; ({ const Value t47126[] = {z_24965}; invoke(t47125, NM(284), SITE(29879), t47126, uint32_t(1)); }); }), ({ const Value t47127 = L3_24975; ({ const Value t47128[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t47127, NM(267), SITE(29880), t47128, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_24974, undefined, t47124, uint32_t(3)); }), get(L3_24975, NM(274), SITE(29881)), Value((0.3 * num(air_24981)))}; call(mixc16_24974, undefined, t47123, uint32_t(3)); });
{ Box* e_24993 = box(Value(0.0));
for (bool t47129 = false;; t47129 = true) { if (t47129) { e_24993 = box(e_24993->v); (e_24993->v = Value((num(e_24993->v) + 1.0)));
 } if (!less(e_24993->v, Value(8.0), 0)) break;
{
double H6_24994 = ((low9_24979 + 700.0) - (125.0 * num(e_24993->v))); double thick_24995 = (26.0 + (34.0 * num(({ const Value t47130[] = {sd_24977, Value(2571.0), e_24993->v}; call(G.hash_226, undefined, t47130, uint32_t(3)); }))));
(void)({ const Value t47131 = c2_24972; invoke(t47131, NM(159), SITE(29882), nullptr, uint32_t(0)); });
Value u_24997 = f2844(0.0, i0_24966, dx_24969, sd_24977, e_24993, z_24965, K_24963, H6_24994, Y_24971, thick_24995, m3_24980); bool any3_24998 = false;
{ double i_25004 = 1.0;
for (; less(Value(i_25004), N8_24967, 0); (i_25004 = (i_25004 + 1.0))) {
{
Value v_25005 = f2844(i_25004, i0_24966, dx_24969, sd_24977, e_24993, z_24965, K_24963, H6_24994, Y_24971, thick_24995, m3_24980);
if (((less(element(D9_24982, i_25004), Value(0.0), 1) && less(element(D9_24982, (i_25004 - 1.0)), Value(0.0), 1)) && ((({ Value t47133 = element(u_24997, 1.0); (num(t47133) - num(element(u_24997, 0.0))); }) > 0.3) || (({ Value t47134 = element(v_25005, 1.0); (num(t47134) - num(element(v_25005, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t47135 = c2_24972; ({ const Value t47136[] = {add(x02_24968, Value(((i_25004 - 1.0) * num(SP_24970)))), element(u_24997, 0.0)}; invoke(t47135, NM(166), SITE(29883), t47136, uint32_t(2)); }); });
(void)({ const Value t47137 = c2_24972; ({ const Value t47138[] = {add(add(x02_24968, Value((i_25004 * num(SP_24970)))), Value(0.3)), element(v_25005, 0.0)}; invoke(t47137, NM(165), SITE(29884), t47138, uint32_t(2)); }); });
(void)({ const Value t47139 = c2_24972; ({ const Value t47140[] = {add(add(x02_24968, Value((i_25004 * num(SP_24970)))), Value(0.3)), element(v_25005, 1.0)}; invoke(t47139, NM(165), SITE(29885), t47140, uint32_t(2)); }); });
(void)({ const Value t47141 = c2_24972; ({ const Value t47142[] = {add(x02_24968, Value(((i_25004 - 1.0) * num(SP_24970)))), element(u_24997, 1.0)}; invoke(t47141, NM(165), SITE(29886), t47142, uint32_t(2)); }); });
(void)({ const Value t47143 = c2_24972; invoke(t47143, NM(164), SITE(29887), nullptr, uint32_t(0)); });
(void)(any3_24998 = true);
}
}
(void)(u_24997 = v_25005);
}
} }
if (any3_24998) {
{
(void)({ const Value t47145 = ({ const Value t47144[] = {rock3_24986, Value(0.3)}; call(css12_24973, undefined, t47144, uint32_t(2)); }); set(c2_24972, NM(25), t47145, SITE(29888)); t47145; });
(void)({ const Value t47146[] = {Value(function(w2845, "", 0, {c2_24972}, 2))}; call(G.plain_440, undefined, t47146, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t47147 = c2_24972; invoke(t47147, NM(159), SITE(29889), nullptr, uint32_t(0)); });
{ double i_25006 = 1.0;
for (; less(Value(i_25006), N8_24967, 0); (i_25006 = (i_25006 + 1.0))) {
{
double a2_25008 = f2846((i_25006 - 1.0), D9_24982, sd_24977, n3_24964, i0_24966, dx_24969, z_24965, S37_24983); double b_25009 = f2846(i_25006, D9_24982, sd_24977, n3_24964, i0_24966, dx_24969, z_24965, S37_24983);
if (((a2_25008 + b_25009) < 3.0)) {
continue;
}
(void)({ const Value t47149 = c2_24972; ({ const Value t47150[] = {add(x02_24968, Value(((i_25006 - 1.0) * num(SP_24970)))), element(Y_24971, (i_25006 - 1.0))}; invoke(t47149, NM(166), SITE(29890), t47150, uint32_t(2)); }); });
(void)({ const Value t47151 = c2_24972; ({ const Value t47152[] = {add(add(x02_24968, Value((i_25006 * num(SP_24970)))), Value(0.3)), element(Y_24971, i_25006)}; invoke(t47151, NM(165), SITE(29891), t47152, uint32_t(2)); }); });
(void)({ const Value t47153 = c2_24972; ({ const Value t47154[] = {add(add(x02_24968, Value((i_25006 * num(SP_24970)))), Value(0.3)), add(element(Y_24971, i_25006), Value((b_25009 * m3_24980)))}; invoke(t47153, NM(165), SITE(29892), t47154, uint32_t(2)); }); });
(void)({ const Value t47155 = c2_24972; ({ const Value t47156[] = {add(x02_24968, Value(((i_25006 - 1.0) * num(SP_24970)))), add(element(Y_24971, (i_25006 - 1.0)), Value((a2_25008 * m3_24980)))}; invoke(t47155, NM(165), SITE(29893), t47156, uint32_t(2)); }); });
(void)({ const Value t47157 = c2_24972; invoke(t47157, NM(164), SITE(29894), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47159 = ({ const Value t47158[] = {col_24985, Value(0.7)}; call(css12_24973, undefined, t47158, uint32_t(2)); }); set(c2_24972, NM(25), t47159, SITE(29895)); t47159; });
(void)({ const Value t47160[] = {Value(function(w2847, "", 0, {c2_24972}, 2))}; call(G.plain_440, undefined, t47160, uint32_t(1)); });
(void)({ const Value t47161 = c2_24972; invoke(t47161, NM(159), SITE(29896), nullptr, uint32_t(0)); });
{ double e_25011 = 0.0;
for (; (e_25011 < 6.0); (e_25011 = (e_25011 + 1.0))) {
{
double H6_25012 = ((low9_24979 + 640.0) - (130.0 * e_25011));
bool on13_25013 = false;
{ double i_25014 = 0.0;
for (; less(Value(i_25014), N8_24967, 0); (i_25014 = (i_25014 + 1.0))) {
{
double X_25015 = (num(add(i0_24966, Value(i_25014))) * num(dx_24969)); Value y_25016 = ({ const Value t47164 = K_24963; ({ const Value t47165[] = {Value((H6_25012 + (34.0 * num(({ const Value t47166[] = {sd_24977, Value((2550.0 + e_25011)), Value((X_25015 / (num(z_24965) * 0.05)))}; call(G.noise_227, undefined, t47166, uint32_t(3)); }))))), z_24965}; invoke(t47164, NM(297), SITE(29897), t47165, uint32_t(2)); }); }); bool yes_25017 = ((less(element(D9_24982, i_25014), Value(0.0), 1) && less(y_25016, add(element(Y_24971, i_25014), Value(2.0)), 1)) && less(({ const Value t47167[] = {sd_24977, Value((2560.0 + e_25011)), Value((X_25015 / (num(z_24965) * 0.017)))}; call(G.noise_227, undefined, t47167, uint32_t(3)); }), Value(0.26), 1));
if (yes_25017) {
(void)({ const Value t47168 = c2_24972; const Value t47169 = element(t47168, (on13_25013 ? TX(102) : TX(103))); ({ const Value t47170[] = {add(x02_24968, Value((i_25014 * num(SP_24970)))), y_25016}; call(t47169, t47168, t47170, uint32_t(2)); }); });
}
(void)(on13_25013 = yes_25017);
}
} }
}
} }
(void)({ const Value t47172 = ({ const Value t47171[] = {col_24985, Value(0.5)}; call(css12_24973, undefined, t47171, uint32_t(2)); }); set(c2_24972, NM(158), t47172, SITE(29898)); t47172; });
(void)({ const double t47173 = Jmax(0.7, (11.0 * m3_24980)); set(c2_24972, NM(162), Value(t47173), SITE(29899)); t47173; });
(void)({ const Value t47174 = c2_24972; invoke(t47174, NM(163), SITE(29900), nullptr, uint32_t(0)); });
return undefined;
}
// at14 83366
Value f2918(double n3_25752, Value f3_25753, Value K_25745, Value o_25746, Value z_25747, Value H6_25748) { 
return f2395(K_25745, o_25746, z_25747, H6_25748, n3_25752, Value(function(w2919, "", 4, {f3_25753}, 2)));
}
// lay 87737
Value w3026(const Call& c) { Globals& G = *now_; (void)c;     Value K_26670 = c[0]; Value key7_26671 = c[1]; Value w_26672 = c[2]; Value lo_26673 = c[3]; Value hi_26674 = c[4]; Value x_26675 = c[5]; Value y_26676 = c[6]; Value m3_26677 = c[7]; Value paint4_26678 = c[8]; Value t50895 = c[9]; if (t50895.undef()) t50895 = get(get(K_26670, NM(171), SITE(31997)), NM(203), SITE(31998)); Value n3_26679 = t50895; Value t50896 = c[10]; if (t50896.undef()) t50896 = Value(object()); const Value t50897 = t50896; needObject(t50897); Value t50898 = get(t50897, NM(764), SITE(31999)); if (t50898.undef()) t50898 = Value(false); Value down5_26680 = t50898; Value t50899 = get(t50897, NM(95), SITE(32000)); if (t50899.undef()) t50899 = Value(1.0); Value a2_26681 = t50899; Value t50900 = get(t50897, NM(985), SITE(32001)); if (t50900.undef()) t50900 = Value(false); Value flip4_26682 = t50900; 
if (truthy(get(K_26670, NM(1595), SITE(32002)))) {
{
(void)({ const Value t50901 = K_26670; ({ const Value t50902[] = {TX(2108), made(SHAPE(461), {key7_26671, w_26672, lo_26673, hi_26674, x_26675, Value((1.0 / num(m3_26677))), Value((-num(y_26676))), paint4_26678, down5_26680, a2_26681, flip4_26682})}; invoke(t50901, NM(1595), SITE(32003), t50902, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t50904 = ({ Value t50903 = x_26675; add(t50903, Value(((num(w_26672) * num(m3_26677)) / 2.0))); }); less(t50904, Value((num(get(get(K_26670, NM(82), SITE(32004)), NM(7), SITE(32005))) - 2.0)), 0); }) || ({ double t50906 = ({ Value t50905 = x_26675; (num(t50905) - ((num(w_26672) * num(m3_26677)) / 2.0)); }); less(Value(t50906), add(get(K_26670, NM(300), SITE(32006)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t50907 = K_26670; needObject(t50907); Value c2_26683 = get(t50907, NM(128), SITE(32007)); Value S37_26684 = f3024(key7_26671, w_26672, lo_26673, hi_26674, m3_26677, paint4_26678); Value o_26685 = get(c2_26683, NM(45), SITE(32008));
if (!truthy(S37_26684)) {
{
(void)({ const Value t50908 = c2_26683; invoke(t50908, NM(31), SITE(32009), nullptr, uint32_t(0)); });
(void)({ const Value t50909 = c2_26683; ({ const Value t50910[] = {x_26675, y_26676}; invoke(t50909, NM(180), SITE(32010), t50910, uint32_t(2)); }); });
(void)({ const Value t50911 = c2_26683; ({ const Value t50912[] = {(truthy(flip4_26682) ? Value((-num(m3_26677))) : m3_26677), (truthy(down5_26680) ? m3_26677 : Value((-num(m3_26677))))}; invoke(t50911, NM(155), SITE(32011), t50912, uint32_t(2)); }); });
(void)({ const double t50913 = (num(o_26685) * num(a2_26681)); set(c2_26683, NM(45), Value(t50913), SITE(32012)); t50913; });
(void)({ const Value t50914[] = {({ const Value t50915[] = {c2_26683, Value((less(n3_26679, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_26677)))}; construct(G.Brush_2693, t50915, uint32_t(3)); })}; call(paint4_26678, undefined, t50914, uint32_t(1)); });
(void)({ const Value t50916 = c2_26683; invoke(t50916, NM(38), SITE(32013), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t50917 = down5_26680; truthy(t50917) ? t50917 : flip4_26682; }))) {
{
(void)({ const Value t50918 = c2_26683; invoke(t50918, NM(31), SITE(32014), nullptr, uint32_t(0)); });
(void)({ const Value t50919 = c2_26683; ({ const Value t50920[] = {x_26675, y_26676}; invoke(t50919, NM(180), SITE(32015), t50920, uint32_t(2)); }); });
(void)({ const Value t50921 = c2_26683; ({ const Value t50922[] = {Value((truthy(flip4_26682) ? (-1.0) : 1.0)), Value((truthy(down5_26680) ? (-1.0) : 1.0))}; invoke(t50921, NM(155), SITE(32016), t50922, uint32_t(2)); }); });
(void)(x_26675 = (y_26676 = Value(0.0)));
}
}
double X_26686 = ({ Value t50923 = x_26675; (num(t50923) - ((num(get(S37_26684, NM(4), SITE(32017))) / 2.0) * num(m3_26677))); }); double Y_26687 = ({ Value t50924 = y_26676; (num(t50924) - (num(get(S37_26684, NM(635), SITE(32018))) * num(m3_26677))); }); double W8_26688 = (num(get(S37_26684, NM(4), SITE(32019))) * num(m3_26677)); double H6_26689 = (num(get(S37_26684, NM(182), SITE(32020))) * num(m3_26677));
(void)({ const double t50925 = (num(o_26685) * num(a2_26681)); set(c2_26683, NM(45), Value(t50925), SITE(32021)); t50925; });
if ((less(n3_26679, Value(0.995), 0) || less(a2_26681, Value(1.0), 0))) {
(void)({ const Value t50926 = c2_26683; ({ const Value t50927[] = {get(S37_26684, NM(263), SITE(32022)), Value(X_26686), Value(Y_26687), Value(W8_26688), Value(H6_26689)}; invoke(t50926, NM(46), SITE(32023), t50927, uint32_t(5)); }); });
}
if (less(n3_26679, Value(0.005), 1)) {
{
(void)({ const double t50928 = ((num(o_26685) * num(a2_26681)) * num(n3_26679)); set(c2_26683, NM(45), Value(t50928), SITE(32024)); t50928; });
(void)({ const Value t50929 = c2_26683; ({ const Value t50930[] = {get(S37_26684, NM(326), SITE(32025)), Value(X_26686), Value(Y_26687), Value(W8_26688), Value(H6_26689)}; invoke(t50929, NM(46), SITE(32026), t50930, uint32_t(5)); }); });
}
}
(void)({ const Value t50931 = o_26685; set(c2_26683, NM(45), t50931, SITE(32027)); t50931; });
if (truthy(({ const Value t50932 = down5_26680; truthy(t50932) ? t50932 : flip4_26682; }))) {
(void)({ const Value t50933 = c2_26683; invoke(t50933, NM(38), SITE(32028), nullptr, uint32_t(0)); });
}
return undefined;
}
// edge5 89022
Value f3059(double d2_26904, double n3_26892, double i0_26891, double dx_26890, Value ys_26894, Value c2_26883, double top2_26893, Value Q2_26879, Value z_26880, Value bottom2_26897, Value PX_26886) { Globals& G = *now_; 
{ double i_26905 = 0.0;
for (; (i_26905 < n3_26892); (i_26905 = (i_26905 + 1.0))) {
{
double X_26906 = ((i0_26891 + i_26905) * dx_26890); Value y_26907 = element(ys_26894, i_26905);
(void)({ const Value t51357 = c2_26883; const Value t51358 = element(t51357, (truthy(i_26905) ? TX(102) : TX(103))); ({ const Value t51359[] = {f3058(i_26905, PX_26886, i0_26891, dx_26890, z_26880), (less(y_26907, Value(top2_26893), 2) ? Value(top2_26893) : (less(({ const Value t51361 = Q2_26879; ({ const Value t51362[] = {Value(X_26906), z_26880}; invoke(t51361, NM(249), SITE(32330), t51362, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_26897 : Value((num(y_26907) - (d2_26904 * (1.0 + (0.7 * num(({ const Value t51360[] = {get(Q2_26879, NM(106), SITE(32329)), Value(7201.0), Value((X_26906 / (9.0 + (num(z_26880) * 0.04))))}; call(G.noise_227, undefined, t51360, uint32_t(3)); })))))))))}; call(t51358, t51357, t51359, uint32_t(2)); }); });
}
} }
return undefined;
}
// line8 89105
Value f3064(double h4_26965, double w_26966, Value col_26967, Value c2_26950, Value K_26945, double a2_26956, double z_26947, double G16_26959, double b_26957, Value Q2_26946, double H6_26948) { 
(void)({ const Value t51523 = c2_26950; invoke(t51523, NM(159), SITE(32431), nullptr, uint32_t(0)); });
(void)({ const Value t51524 = c2_26950; ({ const Value t51525[] = {({ const Value t51526 = K_26945; ({ const Value t51527[] = {Value(a2_26956), Value(z_26947)}; invoke(t51526, NM(296), SITE(32432), t51527, uint32_t(2)); }); }), f3063(a2_26956, h4_26965, K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51524, NM(166), SITE(32433), t51525, uint32_t(2)); }); });
{ double X_26968 = (std::ceil((a2_26956 / G16_26959)) * G16_26959);
for (; (X_26968 < b_26957); (void)(X_26968 = (X_26968 + G16_26959))) {
(void)({ const Value t51529 = c2_26950; ({ const Value t51530[] = {({ const Value t51531 = K_26945; ({ const Value t51532[] = {Value(X_26968), Value(z_26947)}; invoke(t51531, NM(296), SITE(32434), t51532, uint32_t(2)); }); }), f3063(X_26968, h4_26965, K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51529, NM(165), SITE(32435), t51530, uint32_t(2)); }); });
} }
(void)({ const Value t51533 = c2_26950; ({ const Value t51534[] = {({ const Value t51535 = K_26945; ({ const Value t51536[] = {Value(b_26957), Value(z_26947)}; invoke(t51535, NM(296), SITE(32436), t51536, uint32_t(2)); }); }), f3063(b_26957, h4_26965, K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51533, NM(165), SITE(32437), t51534, uint32_t(2)); }); });
(void)({ const Value t51537 = col_26967; set(c2_26950, NM(158), t51537, SITE(32438)); t51537; });
(void)({ const double t51538 = w_26966; set(c2_26950, NM(162), Value(t51538), SITE(32439)); t51538; });
(void)({ const Value t51539 = c2_26950; invoke(t51539, NM(163), SITE(32440), nullptr, uint32_t(0)); });
return undefined;
}
// puffs2 89171
Value f3066(Value K_27004, double X_27005, double z_27006, Value g_27007, double r_27008, double seed2_27009) { Globals& G = *now_; 
if (truthy(get(K_27004, NM(1595), SITE(32479)))) {
return undefined;
}
({ const Value t51600 = G.fumes_2755; const Value t51602 = get(t51600, NM(115), SITE(32480)); const double t51603 = (num(t51602) + 1.0); set(t51600, NM(115), Value(t51603), SITE(32481)); t51603; });
{ double i_27010 = 0.0;
for (; (i_27010 < 4.0); (i_27010 = (i_27010 + 1.0))) {
{
Value u_27011 = ({ Value t51606 = get(K_27004, NM(123), SITE(32482)); double t51607 = i_27010; f58(t51606, 0.07, t51607, Value(4.0), ({ const Value t51605[] = {Value(seed2_27009), Value(3.0)}; call(G.hash_226, undefined, t51605, uint32_t(2)); })); }); double m3_27012 = ({ Value t51608 = get(K_27004, NM(181), SITE(32483)); (num(t51608) / num(add(Value(z_27006), get(K_27004, NM(285), SITE(32484))))); });
(void)({ const Value t51609[] = {K_27004, ({ const Value t51610 = K_27004; ({ const Value t51611[] = {Value((X_27005 + ({ double t51613 = (6.0 * num(u_27011)); (t51613 * std::sin(({ double t51612 = i_27010; (t51612 + (num(get(K_27004, NM(123), SITE(32485))) * 0.1)); }))); }))), Value(z_27006)}; invoke(t51610, NM(296), SITE(32486), t51611, uint32_t(2)); }); }), ({ const Value t51614 = K_27004; ({ const Value t51615[] = {add(g_27007, Value(((24.0 * num(u_27011)) * r_27008))), Value(z_27006)}; invoke(t51614, NM(297), SITE(32487), t51615, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_27011))) * r_27008) * m3_27012)), ({ const Value t51616 = K_27004; ({ const Value t51617[] = {({ const Value t51618 = get(K_27004, NM(171), SITE(32488)); ({ const Value t51619[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t51618, NM(267), SITE(32489), t51619, uint32_t(1)); }); }), get(get(K_27004, NM(171), SITE(32490)), NM(78), SITE(32491)), Value(0.2)}; invoke(t51616, NM(234), SITE(32492), t51617, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_27011)))))}; call(G.glow2_2242, undefined, t51609, uint32_t(6)); });
}
} }
return undefined;
}
// look3 89183
Value f3067(Value id_27013) { Globals& G = *now_; 
bool she_27016 = less(f3068(1.0, id_27013), Value(0.5), 0); bool kid3_27017 = less(f3068(2.0, id_27013), Value(0.12), 0); Value o_27018 = made(SHAPE(470), {f3069(G.CLOTH4_2756, 3.0, id_27013), f3069(G.LEGS5_2757, 4.0, id_27013), f3069(G.HAIR3_2758, 5.0, id_27013), f3069(G.SKIN5_2759, 6.0, id_27013), (less(f3068(7.0, id_27013), Value(0.4), 0) ? TX(66) : TX(2116)), Value((kid3_27017 ? (0.58 + (0.2 * num(f3068(8.0, id_27013)))) : ((she_27016 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3068(8.0, id_27013)))))))});
if (she_27016) {
{
(void)({ const double t51620 = 1.0; put(o_27018, (less(f3068(9.0, id_27013), Value(0.4), 0) ? TX(67) : (less(f3068(9.0, id_27013), Value(0.7), 0) ? TX(160) : TX(69))), Value(t51620)); t51620; });
if (less(f3068(10.0, id_27013), Value(0.3), 0)) {
{
(void)({ const double t51621 = (0.6 + (0.4 * num(f3068(11.0, id_27013)))); set(o_27018, NM(138), Value(t51621), SITE(32493)); t51621; });
(void)({ const Value t51622 = f3069(G.CLOTH4_2756, 12.0, id_27013); set(o_27018, NM(131), t51622, SITE(32494)); t51622; });
}
}
}
} else {
if ((less(f3068(9.0, id_27013), Value(0.2), 0) && !kid3_27017)) {
(void)({ const double t51623 = 1.0; set(o_27018, NM(139), Value(t51623), SITE(32495)); t51623; });
}
}
if (less(f3068(13.0, id_27013), Value(0.16), 0)) {
{
(void)({ const double t51624 = (less(f3068(14.0, id_27013), Value(0.5), 0) ? 1.0 : 2.0); set(o_27018, NM(143), Value(t51624), SITE(32496)); t51624; });
(void)({ const Value t51625 = f3069(G.CLOTH4_2756, 15.0, id_27013); set(o_27018, NM(144), t51625, SITE(32497)); t51625; });
}
}
if (less(f3068(16.0, id_27013), Value(0.24), 0)) {
(void)({ const double t51626 = 1.0; set(o_27018, NM(145), Value(t51626), SITE(32498)); t51626; });
}
if (less(f3068(17.0, id_27013), Value(0.16), 0)) {
(void)({ const Value t51627 = f3069(G.CLOTH4_2756, 18.0, id_27013); set(o_27018, NM(147), t51627, SITE(32499)); t51627; });
}
return o_27018;
}
// pond 90486
Value f3212(Value K_27898, Value Q2_27899, Value z_27900) { Globals& G = *now_; 
double X_27901 = ({ Value t53834 = get(get(Q2_27899, NM(217), SITE(33818)), NM(1058), SITE(33819)); (num(t53834) - (num(get(get(Q2_27899, NM(217), SITE(33820)), NM(90), SITE(33821))) * 0.3)); });
if (truthy(get(K_27898, NM(1595), SITE(33822)))) {
{
(void)({ const Value t53835 = K_27898; ({ const Value t53836[] = {TX(2157), made(SHAPE(491), {Value(X_27901), z_27900, Value(150.0)})}; invoke(t53835, NM(1595), SITE(33823), t53836, uint32_t(2)); }); });
return undefined;
}
}
double m3_27902 = ({ Value t53837 = get(K_27898, NM(181), SITE(33824)); (num(t53837) / num(add(z_27900, get(K_27898, NM(285), SITE(33825))))); }); double w_27903 = 150.0; Value x_27904 = ({ const Value t53838 = K_27898; ({ const Value t53839[] = {Value(X_27901), z_27900}; invoke(t53838, NM(296), SITE(33826), t53839, uint32_t(2)); }); }); Value y_27905 = ({ const Value t53840 = K_27898; ({ const Value t53841[] = {({ const Value t53842 = Q2_27899; ({ const Value t53843[] = {Value(X_27901)}; invoke(t53842, NM(364), SITE(33827), t53843, uint32_t(1)); }); }), z_27900}; invoke(t53840, NM(297), SITE(33828), t53841, uint32_t(2)); }); });
if ((less(x_27904, Value((num(get(get(K_27898, NM(82), SITE(33829)), NM(7), SITE(33830))) - (w_27903 * m3_27902))), 0) || less(x_27904, add(get(K_27898, NM(300), SITE(33831)), Value((w_27903 * m3_27902))), 1))) {
return undefined;
}
(void)({ const Value t53844 = get(K_27898, NM(128), SITE(33832)); invoke(t53844, NM(159), SITE(33833), nullptr, uint32_t(0)); });
(void)({ const Value t53845 = get(K_27898, NM(128), SITE(33834)); ({ const Value t53846[] = {x_27904, add(y_27905, Value((3.0 * m3_27902))), Value((w_27903 * m3_27902)), Value(Jmax(2.0, (9.0 * m3_27902))), Value(0.0), Value(0.0), Value(G.TAU47_2736)}; invoke(t53845, NM(160), SITE(33835), t53846, uint32_t(7)); }); });
(void)({ Value t53854 = get(K_27898, NM(128), SITE(33840)); ({ const Value t53853 = ({ const Value t53847 = K_27898; ({ const Value t53848[] = {({ const Value t53849 = K_27898; ({ const Value t53850[] = {({ const Value t53851 = get(K_27898, NM(171), SITE(33836)); ({ const Value t53852[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t53851, NM(267), SITE(33837), t53852, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t53849, NM(234), SITE(33838), t53850, uint32_t(3)); }); })}; invoke(t53847, NM(233), SITE(33839), t53848, uint32_t(1)); }); }); set(t53854, NM(25), t53853, SITE(33841)); t53853; }); });
(void)({ const Value t53855 = get(K_27898, NM(128), SITE(33842)); invoke(t53855, NM(161), SITE(33843), nullptr, uint32_t(0)); });
return undefined;
}
// function 92985
Value w3351(const Call& c) { (void)c;   const Value x_28939 = c.fn->held_()[0]; const Value R3_28940 = c.fn->held_()[1]; const Value h4_28946 = c.fn->held_()[2];  Value __28953 = c[0]; Value i_28954 = c[1]; 
double a2_28955 = (M_PI * (1.0 - (num(i_28954) / 24.0)));
return listed({add(x_28939, Value((std::cos(a2_28955) * num(R3_28940)))), Value(((std::sin(a2_28955) * num(R3_28940)) * num(h4_28946)))});
}
// function 93558
Value w3364(const Call& c) { (void)c;   const Value K_29029 = c.fn->held_()[0]; const Value L3_29041 = c.fn->held_()[1];  Value q2_29048 = c[0]; 
return ({ const Value t56246 = K_29029; ({ const Value t56247[] = {({ const Value t56248 = L3_29041; ({ const Value t56249[] = {q2_29048}; invoke(t56248, NM(267), SITE(35337), t56249, uint32_t(1)); }); }), get(L3_29041, NM(78), SITE(35338)), Value(0.14)}; invoke(t56246, NM(234), SITE(35339), t56247, uint32_t(3)); }); });
}
// function 95376
Value w3469(const Call& c) { (void)c;     Value v_29868 = c[0]; 
return Value((num(v_29868) * 0.8));
}
// function 95622
Value w3504(const Call& c) { (void)c;   const double d_30052 = num(c.fn->held_()[0]); const double H6_29997 = num(c.fn->held_()[1]); const Value a0_30020 = c.fn->held_()[2]; const Value b0_30021 = c.fn->held_()[3];  Value X_30053 = c[0]; 
return Value((f3495(X_30053, H6_29997, a0_30020, b0_30021) + d_30052));
}
// function 96562
Value w3581(const Call& c) { (void)c;     Value y_30618 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_30618) * 0.5))}), listed({Value((-0.2)), Value(((num(y_30618) * 0.5) + 0.2))})});
}
// function 104896
Value w3862(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32894 = c[0]; Value X_32895 = c[1]; Value h4_32896 = c[2]; 
for (Walk t64247(listed({listed({L3_32661, Value(0.0)}), listed({R3_32662, Value(1.0)})})); t64247.next();) { const Value t64248 = listOf(t64247.now()); Value e_32897 = element(t64248, 0.0); Value j_32898 = element(t64248, 1.0);
if (less(({ const Value t64249[] = {j_32898}; call(h4_32896, undefined, t64249, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_32899 = ({ double t64251 = (0.5 + (1.5 * num(({ const Value t64250[] = {j_32898, Value(1.0)}; call(h4_32896, undefined, t64250, uint32_t(2)); })))); (t64251 * (less(e_32897, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_32900 = (5.0 + (9.0 * num(({ const Value t64252[] = {j_32898, Value(2.0)}; call(h4_32896, undefined, t64252, uint32_t(2)); }))));
for (Walk t64253(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t64253.next();) { const Value t64254 = listOf(t64253.now()); Value k_32901 = element(t64254, 0.0); Value q3_32902 = element(t64254, 1.0);
(void)({ const Value t64255 = out10_32660; ({ const Value t64256[] = {made(SHAPE(582), {listed({listed({X_32895, e_32897}), listed({add(X_32895, Value((l_32900 * num(k_32901)))), e_32897}), listed({add(X_32895, Value(((l_32900 * num(k_32901)) * 0.7))), add(e_32897, Value(((w_32899 * num(k_32901)) * 0.8)))}), listed({add(X_32895, Value(((l_32900 * num(k_32901)) * 0.35))), add(e_32897, Value((w_32899 * num(k_32901))))})}), ({ const Value t64257[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_32902))))}; call(G.dim6_3307, undefined, t64257, uint32_t(2)); })})}; invoke(t64255, NM(2), SITE(39274), t64256, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t64258[] = {Value(5.0)}; call(h4_32896, undefined, t64258, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t64261 = ((-5.0) + (6.0 * num(({ const Value t64259[] = {Value(6.0)}; call(h4_32896, undefined, t64259, uint32_t(1)); })))); double t64262 = (3.0 + (3.0 * num(({ const Value t64260[] = {Value(7.0)}; call(h4_32896, undefined, t64260, uint32_t(1)); })))); f3826(X_32895, Value(t64261), t64262, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_32660); });
}
return undefined;
}
// H6 105353
Value f3911(double q2_33280, Value up6_33184, Value m3_33187, double o_33276) { 
return ({ const Value t64819[] = {add(m3_33187, Value(f3910(q2_33280))), Value(o_33276)}; call(up6_33184, undefined, t64819, uint32_t(2)); });
}
// function 107584
Value w3977(const Call& c) { (void)c;   const Value z_33662 = c.fn->held_()[0]; const double ha_33673 = num(c.fn->held_()[1]); const double hb_33674 = num(c.fn->held_()[2]); const Value a2_33671 = c.fn->held_()[3]; const Value b_33672 = c.fn->held_()[4];  Value v_33685 = c[0]; 
return listed({element(v_33685, 0.0), element(v_33685, 1.0), add(z_33662, f3975(element(v_33685, 0.0), ha_33673, hb_33674, a2_33671, b_33672))});
}
// function 108299
Value w4108(const Call& c) { (void)c;   const Value f3_34422 = c.fn->held_()[0]; const Value P14_34421 = c.fn->held_()[1];  Value x_34430 = c[0]; Value y_34431 = c[1]; 
Value s2_34432 = null;
for (Walk t66903(get(f3_34422, NM(183), SITE(41433))); t66903.next();) { Value e_34434 = t66903.now();
if ((((less(x_34430, Value((num(get(e_34434, NM(222), SITE(41434))) - 0.5)), 1) && less(x_34430, add(get(e_34434, NM(223), SITE(41435)), Value(0.5)), 0)) && ({ Value t66904 = (truthy(get(e_34434, NM(249), SITE(41439))) ? get(get(e_34434, NM(249), SITE(41436)), NM(225), SITE(41437)) : get(e_34434, NM(225), SITE(41438))); less(t66904, add(y_34431, Value(1.2)), 0); })) && !truthy(({ const Value t66906 = s2_34432; !truthy(t66906) ? t66906 : Value(({ Value t66905 = get(s2_34432, NM(225), SITE(41440)); less(t66905, get(e_34434, NM(225), SITE(41441)), 1); })); })))) {
(void)(s2_34432 = e_34434);
}
}
if (truthy(s2_34432)) {
return ({ const Value t66909 = ({ const Value t66907 = P14_34421; ({ const Value t66908[] = {s2_34432}; invoke(t66907, NM(6), SITE(41442), t66908, uint32_t(1)); }); }); ({ const Value t66910[] = {x_34430, y_34431, ({ Value t66911 = get(s2_34432, NM(96), SITE(41443)); add(t66911, Value((num(get(s2_34432, NM(862), SITE(41444))) / 2.0))); })}; invoke(t66909, NM(53), SITE(41445), t66910, uint32_t(3)); }); });
}
Value q2_34433 = ({ const Value t66912 = P14_34421; ({ const Value t66913[] = {x_34430, Value((num(get(f3_34422, NM(1716), SITE(41446))) - 0.4)), Value(false)}; invoke(t66912, NM(1166), SITE(41447), t66913, uint32_t(3)); }); });
return listed({element(q2_34433, 0.0), add(element(q2_34433, 1.0), y_34431), element(q2_34433, 2.0)});
}
// doors2 109813
Value f4221(Value A3_35153, Value st4_35154) { Globals& G = *now_; 
Value c2_35155 = ({ Value t68411; t68411 = ({ const Value t68412 = get(st4_35154, NM(92), SITE(42355)); if (t68412.none()) goto L68410; get(t68412, NM(1035), SITE(42356)); }); L68410: t68411; }); Value m3_35156 = get(get(A3_35153, NM(4), SITE(42357)), NM(92), SITE(42358));
if ((((!truthy(c2_35155) || !equal(get(c2_35155, NM(929), SITE(42359)), TX(192))) || (({ Value t68413 = add(get(m3_35156, NM(77), SITE(42360)), Value(47.0)); (num(t68413) - num(get(st4_35154, NM(77), SITE(42361)))); }) > 160.0)) || ({ Value t68414 = add(get(m3_35156, NM(77), SITE(42362)), Value(47.0)); less(t68414, get(st4_35154, NM(77), SITE(42363)), 0); }))) {
return undefined;
}
Value H6_35157 = ({ const Value t68416 = A3_35153; Value t68415 = get(t68416, NM(1766), SITE(42364)); if (!truthy(t68415)) { t68415 = ({ const Value t68417[] = {Value(8.0)}; construct(G.Heap_3588, t68417, uint32_t(1)); }); set(t68416, NM(1766), t68415, SITE(42365)); } t68415; }); Value e_35158 = get(A3_35153, NM(805), SITE(42366)); double o_35159 = ((G.ER2_3505 + 0.15) + 13.94);
(void)({ const double t68418 = 0.0; set(H6_35157, NM(115), Value(t68418), SITE(42367)); t68418; });
double w_35161 = (1.0 - num(({ const Value t68419[] = {get(c2_35155, NM(861), SITE(42368)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t68419, uint32_t(3)); })));
if ((w_35161 > 0.02)) {
for (Walk t68420(listed({listed({Value(46.0), Value((46.0 + w_35161)), Value(0.0)}), listed({Value((48.0 - w_35161)), Value(48.0), Value(1.0)})})); t68420.next();) { const Value t68421 = listOf(t68420.now()); Value x02_35165 = element(t68421, 0.0); Value x12_35166 = element(t68421, 1.0); Value k_35167 = element(t68421, 2.0);
(void)({ const Value t68422 = H6_35157; ({ const Value t68423[] = {f4222(x02_35165, 0.0, A3_35153, m3_35156, o_35159, e_35158), f4222(x12_35166, 0.0, A3_35153, m3_35156, o_35159, e_35158), f4222(x12_35166, 2.25, A3_35153, m3_35156, o_35159, e_35158), f4222(x02_35165, 2.25, A3_35153, m3_35156, o_35159, e_35158), (truthy(k_35167) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t68422, NM(1626), SITE(42369), t68423, uint32_t(6)); }); });
}
}
if (truthy(get(H6_35157, NM(115), SITE(42370)))) {
{
(void)({ const Value t68424 = get(A3_35153, NM(312), SITE(42371)); ({ const Value t68425[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t68424, NM(179), SITE(42372), t68425, uint32_t(2)); }); });
(void)({ const Value t68426 = get(A3_35153, NM(312), SITE(42373)); ({ const Value t68427[] = {TX(1763), get(H6_35157, NM(181), SITE(42374)), Value((num(get(H6_35157, NM(115), SITE(42375))) * 6.0))}; invoke(t68426, NM(790), SITE(42376), t68427, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4221(const Call& c) { (void)c;  return Value(f4221(c[0], c[1])); }
// line8 109907
Value f4230(Value p_35218, Value X_35206, Value k_35210, Value b_35207, Value e_35205) { 
double d_35219 = 0.006; Value w_35220 = listed({Value((num(element(X_35206, 0.0)) * d_35219)), Value(0.0), Value((num(element(X_35206, 2.0)) * d_35219))});
for (Walk t68577(listed({listed({element(k_35210, 0.0), Value((-1.0))}), listed({element(k_35210, 0.0), Value(1.0)}), listed({p_35218, Value(1.0)}), listed({element(k_35210, 0.0), Value((-1.0))}), listed({p_35218, Value(1.0)}), listed({p_35218, Value((-1.0))})})); t68577.next();) { const Value t68578 = listOf(t68577.now()); Value o_35224 = element(t68578, 0.0); Value g_35225 = element(t68578, 1.0);
(void)f4228(f4231(o_35224, g_35225, w_35220), 0.012, 0.012, b_35207, e_35205);
}
return undefined;
}
// Y 110244
Value f4283(double i2_35549, double j_35550, Value l_35510, Value N8_35542) { 
return ({ Value t69016 = get(element(l_35510, i2_35549), NM(188), SITE(42781)); add(t69016, Value(({ double t69015 = (({ Value t69014 = get(element(l_35510, i2_35549), NM(182), SITE(42782)); (num(t69014) - num(get(element(l_35510, i2_35549), NM(188), SITE(42783)))); }) * j_35550); (t69015 / (num(N8_35542) - 1.0)); }))); });
}
// dice6 110333
double f4310(double X_35705, Value side7_35700, Value sd_35576, Value n3_35702, Value free4_35574, Value sc_35568, Value z_35701, Value w_35575) { Globals& G = *now_; 
double j_35706 = (std::floor((X_35705 / 260.0)) + (less(side7_35700, Value(0.0), 1) ? G.OTHER2_3560 : 0.0));
return ((((less(({ const Value t69165[] = {sd_35576, add(Value(1773.0), n3_35702), Value(j_35706)}; call(G.hash_226, undefined, t69165, uint32_t(3)); }), Value(0.9), 1) || less(f4295(Value(X_35705), TX(2063), w_35575), Value(0.6), 0)) || !truthy(({ const Value t69166[] = {Value(X_35705), Value(24.0)}; call(free4_35574, undefined, t69166, uint32_t(2)); }))) || less(({ const Value t69167 = get(sc_35568, NM(78), SITE(42854)); ({ const Value t69168[] = {Value(X_35705), z_35701}; invoke(t69167, NM(306), SITE(42855), t69168, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t69164[] = {sd_35576, add(Value(1770.0), n3_35702), Value(j_35706)}; call(G.hash_226, undefined, t69164, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// function 112983
Value w4372(const Call& c) { (void)c;   const Value K_36003 = c.fn->held_()[0]; const Value k_36031 = c.fn->held_()[1];  Value X_36033 = c[0]; 
return Value(((num(add(X_36033, Value((num(get(K_36003, NM(58), SITE(43109))) / 2.0)))) * 100.0) * num(k_36031)));
}
// f3 113444
Value w4457(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36507 = c[0]; 
return ({ Value t70866 = element(p_36507, 0.0); f4421(t70866, element(p_36507, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// b 113643
Value f4507(double e2_36782, double g2_36783, Value x02_36756, Value H6_36755, Value z0_36757, Value R3_36758) { 
const Value t71044 = listOf(f4505(e2_36782, g2_36783, R3_36758, x02_36756, H6_36755, z0_36757)); Value n4_36784 = element(t71044, 1.0);
return listed({listed({add(x02_36756, Value((num(element(n4_36784, 0.0)) * 19.0))), Value(({ double t71045 = (num(get(H6_36755, NM(8), SITE(43883))) - 29.0); (t71045 + (num(element(n4_36784, 1.0)) * 16.0)); })), Value(({ double t71046 = (num(z0_36757) - 2.0); (t71046 + (num(element(n4_36784, 2.0)) * 9.0)); }))}), n4_36784});
}
// longnose 116944
Value f4606(Value P14_37319, Value col_37320, Value o_37321) { Globals& G = *now_; if (missing(o_37321)) o_37321 = Value(object()); 
Value top2_37322 = ({ const Value t71970 = get(o_37321, NM(13), SITE(44291)); !t71970.none() ? t71970 : Value(300.0); });
(void)({ const Value t71971 = P14_37319; ({ const Value t71972[] = {({ const Value t71973[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3628, undefined, t71973, uint32_t(5)); }), TX(1423)}; invoke(t71971, NM(96), SITE(44292), t71972, uint32_t(2)); }); });
(void)({ const Value t71974 = P14_37319; ({ const Value t71975[] = {({ const Value t71976[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3628, undefined, t71976, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t71974, NM(1806), SITE(44293), t71975, uint32_t(4)); }); });
(void)({ const Value t71977 = P14_37319; ({ const Value t71978[] = {({ const Value t71979[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3628, undefined, t71979, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t71977, NM(1805), SITE(44294), t71978, uint32_t(4)); }); });
for (Walk t71980(listed({Value(168.0), Value(208.0)})); t71980.next();) { Value y_37330 = t71980.now();
(void)({ const Value t71981 = P14_37319; ({ const Value t71982[] = {glue({TX(2543), y_37330, TX(2544), y_37330}), Value(1.6), TX(1424), Value(0.5)}; invoke(t71981, NM(1805), SITE(44295), t71982, uint32_t(4)); }); });
}
Value c2_37323 = ({ const Value t71983[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_37322) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_37322, Value(8.0)}), listed({Value((-70.0)), top2_37322, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_37322) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3627, undefined, t71983, uint32_t(8)); });
(void)({ const Value t71984 = P14_37319; ({ const Value t71985[] = {c2_37323, col_37320}; invoke(t71984, NM(181), SITE(44296), t71985, uint32_t(2)); }); });
(void)({ const Value t71986 = P14_37319; ({ const Value t71987[] = {c2_37323, Value(120.0), top2_37322, listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.4), G.SH_3636, Value(0.0)}), listed({Value(0.85), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71986, NM(236), SITE(44297), t71987, uint32_t(4)); }); });
(void)({ const Value t71988 = P14_37319; ({ const Value t71989[] = {c2_37323, Value(0.6), TX(2505), Value(0.6)}; invoke(t71988, NM(183), SITE(44298), t71989, uint32_t(4)); }); });
(void)({ Value t71991 = listed({Value(236.0), Value(82.0), Value((num(top2_37322) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4585(P14_37319, t71991, TX(12), made(SHAPE(665), {({ const Value t71990[] = {Value(236.0), Value((num(top2_37322) - 22.0)), Value(0.5)}; call(G.I_3626, undefined, t71990, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t71992 = P14_37319; ({ const Value t71993[] = {glue({TX(2545), Value((num(top2_37322) - 21.0))}), Value(4.0), col_37320, Value(1.0)}; invoke(t71992, NM(183), SITE(44299), t71993, uint32_t(4)); }); });
(void)({ const Value t71994 = P14_37319; ({ const Value t71995[] = {TX(2546), Value(1.1), TX(1424), Value(0.9)}; invoke(t71994, NM(1805), SITE(44300), t71995, uint32_t(4)); }); });
Value v_37324 = ({ const Value t71996[] = {Value((num(top2_37322) - 30.0)), Value(84.0), Value((num(top2_37322) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_3630, undefined, t71996, uint32_t(7)); });
(void)({ const Value t71997 = P14_37319; ({ const Value t71998[] = {v_37324, TX(1423)}; invoke(t71997, NM(181), SITE(44301), t71998, uint32_t(2)); }); });
(void)({ const Value t71999 = P14_37319; ({ const Value t72000[] = {v_37324, Value((num(top2_37322) - 30.0)), Value((num(top2_37322) - 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t71999, NM(236), SITE(44302), t72000, uint32_t(4)); }); });
for (Walk t72001(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t72001.next();) { Value x_37331 = t72001.now();
(void)({ const Value t72002 = P14_37319; ({ const Value t72003[] = {({ const Value t72004[] = {Value((num(x_37331) - 4.0)), Value((num(top2_37322) - 1.0)), add(x_37331, Value(4.0)), add(top2_37322, Value(5.0)), Value(2.0)}; call(G.bx_3628, undefined, t72004, uint32_t(5)); }), TX(1426)}; invoke(t72002, NM(181), SITE(44303), t72003, uint32_t(2)); }); });
}
Value f3_37325 = ({ const Value t72005[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3627, undefined, t72005, uint32_t(6)); });
(void)({ const Value t72006 = P14_37319; ({ const Value t72007[] = {f3_37325, col_37320}; invoke(t72006, NM(96), SITE(44304), t72007, uint32_t(2)); }); });
(void)({ const Value t72008 = P14_37319; ({ const Value t72009[] = {f3_37325, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3636, Value(0.6)}), listed({Value(0.4), G.SH_3636, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t72008, NM(1806), SITE(44305), t72009, uint32_t(4)); }); });
(void)({ const Value t72010 = P14_37319; ({ const Value t72011[] = {f3_37325, Value(0.6), TX(2505), Value(0.7)}; invoke(t72010, NM(1805), SITE(44306), t72011, uint32_t(4)); }); });
Value h4_37326 = ({ const Value t72012[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t72012, uint32_t(7)); });
(void)({ const Value t72013 = P14_37319; ({ const Value t72014[] = {h4_37326, col_37320}; invoke(t72013, NM(181), SITE(44307), t72014, uint32_t(2)); }); });
(void)({ const Value t72015 = P14_37319; ({ const Value t72016[] = {h4_37326, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.2), G.SH_3636, Value(0.0)}), listed({Value(0.8), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.45)})})}; invoke(t72015, NM(1804), SITE(44308), t72016, uint32_t(4)); }); });
(void)({ const Value t72017 = P14_37319; ({ const Value t72018[] = {h4_37326, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72017, NM(236), SITE(44309), t72018, uint32_t(4)); }); });
(void)({ const Value t72019 = P14_37319; ({ const Value t72020[] = {h4_37326, Value(0.6), TX(2505), Value(0.7)}; invoke(t72019, NM(183), SITE(44310), t72020, uint32_t(4)); }); });
Value g_37327 = ({ const Value t72021[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_3630, undefined, t72021, uint32_t(7)); });
(void)({ const Value t72022 = P14_37319; ({ const Value t72023[] = {g_37327, TX(1423)}; invoke(t72022, NM(181), SITE(44311), t72023, uint32_t(2)); }); });
(void)({ const Value t72024[] = {P14_37319, ({ const Value t72025[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t72025, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3653, undefined, t72024, uint32_t(4)); });
{ double x_37332 = 4.0;
for (; (x_37332 < 42.0); (void)(x_37332 = (x_37332 + 5.0))) {
(void)({ const Value t72027 = P14_37319; ({ const Value t72028[] = {glue({TX(1643), Value(x_37332), TX(2547), ({ const Value t72029[] = {Value((x_37332 * 0.84))}; call(G.N4_3625, undefined, t72029, uint32_t(1)); }), TX(2548)}), Value(1.5), TX(2549), Value(0.8)}; invoke(t72027, NM(1805), SITE(44312), t72028, uint32_t(4)); }); });
} }
(void)({ const Value t72030 = P14_37319; ({ const Value t72031[] = {g_37327, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72030, NM(236), SITE(44313), t72031, uint32_t(4)); }); });
(void)({ const Value t72032 = P14_37319; ({ const Value t72033[] = {g_37327, Value(0.8), TX(1424), Value(0.6)}; invoke(t72032, NM(183), SITE(44314), t72033, uint32_t(4)); }); });
(void)({ const Value t72034 = P14_37319; ({ const Value t72035[] = {({ const Value t72036[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3628, undefined, t72036, uint32_t(5)); }), TX(1423)}; invoke(t72034, NM(96), SITE(44315), t72035, uint32_t(2)); }); });
(void)({ const Value t72037 = P14_37319; ({ const Value t72038[] = {({ const Value t72039[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3628, undefined, t72039, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72037, NM(1805), SITE(44316), t72038, uint32_t(4)); }); });
(void)({ const Value t72040 = P14_37319; ({ const Value t72041[] = {TX(180), ({ const Value t72042[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3628, undefined, t72042, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t72040, NM(257), SITE(44317), t72041, uint32_t(3)); }); });
(void)({ const Value t72043 = P14_37319; ({ const Value t72044[] = {TX(1857), ({ const Value t72045[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3628, undefined, t72045, uint32_t(5)); })}; invoke(t72043, NM(257), SITE(44318), t72044, uint32_t(2)); }); });
Value b_37328 = ({ const Value t72046[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3627, undefined, t72046, uint32_t(4)); });
(void)({ const Value t72047 = P14_37319; ({ const Value t72048[] = {b_37328, TX(1423)}; invoke(t72047, NM(181), SITE(44319), t72048, uint32_t(2)); }); });
(void)({ const Value t72049 = P14_37319; ({ const Value t72050[] = {b_37328, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.35), TX(1424), Value(0.15)}), listed({Value(0.55), TX(1575), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.55)})})}; invoke(t72049, NM(236), SITE(44320), t72050, uint32_t(4)); }); });
(void)({ const Value t72051 = P14_37319; ({ const Value t72052[] = {b_37328, Value(0.8), TX(1424), Value(0.6)}; invoke(t72051, NM(183), SITE(44321), t72052, uint32_t(4)); }); });
(void)({ const Value t72053 = P14_37319; ({ const Value t72054[] = {({ const Value t72055[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3629, undefined, t72055, uint32_t(3)); }), TX(1424)}; invoke(t72053, NM(96), SITE(44322), t72054, uint32_t(2)); }); });
(void)f4577(P14_37319, 74.0, 62.0, 4.6);
(void)({ const Value t72056 = P14_37319; ({ const Value t72057[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t72056, NM(573), SITE(44323), t72057, uint32_t(4)); }); });
for (Walk t72058(listed({Value(28.0)})); t72058.next();) { Value x_37333 = t72058.now();
(void)({ const Value t72059 = P14_37319; ({ const Value t72060[] = {({ const Value t72061[] = {Value((num(x_37333) - 5.0)), Value(46.0), add(x_37333, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3628, undefined, t72061, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t72059, NM(96), SITE(44324), t72060, uint32_t(3)); }); });
}
(void)({ const Value t72062 = P14_37319; ({ const Value t72063[] = {TX(2550), Value(1.8), TX(1423), Value(1.0)}; invoke(t72062, NM(1805), SITE(44325), t72063, uint32_t(4)); }); });
Value m3_37329 = ({ const Value t72064[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3628, undefined, t72064, uint32_t(5)); });
(void)({ const Value t72065 = P14_37319; ({ const Value t72066[] = {m3_37329, TX(1423)}; invoke(t72065, NM(96), SITE(44326), t72066, uint32_t(2)); }); });
(void)({ const Value t72067 = P14_37319; ({ const Value t72068[] = {m3_37329, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72067, NM(1806), SITE(44327), t72068, uint32_t(4)); }); });
(void)({ const Value t72069 = P14_37319; ({ const Value t72070[] = {m3_37329, Value(0.5), TX(1424), Value(0.6)}; invoke(t72069, NM(1805), SITE(44328), t72070, uint32_t(4)); }); });
return undefined;
}
// function 136576
Value w4687(const Call& c) { (void)c;   const double s2_37807 = num(c.fn->held_()[0]);  const Value t73060 = listOf(c[0]); Value u_37814 = element(t73060, 0.0); Value v_37815 = element(t73060, 1.0); 
return listed({Value((num(u_37814) * s2_37807)), v_37815});
}
// absorb 143981
double f4782(double f3_38445, Value T4_38446, Value hum2_38447) { if (missing(T4_38446)) T4_38446 = Value(15.0); if (missing(hum2_38447)) hum2_38447 = Value(65.0); 
Value K_38448 = add(T4_38446, Value(273.15)); double r_38449 = (num(K_38448) / 293.15); double sat_38450 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_38448)), 1.261)) + 4.6151)); double h4_38451 = (num(hum2_38447) * sat_38450); double fO_38452 = (24.0 + (((40400.0 * h4_38451) * (0.02 + h4_38451)) / (0.391 + h4_38451))); double fN_38453 = (Jpow(r_38449, (-0.5)) * (9.0 + ((280.0 * h4_38451) * std::exp(((-4.17) * (Jpow(r_38449, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_38445) * f3_38445) * ((1.84e-11 * std::sqrt(r_38449)) + (Jpow(r_38449, (-2.5)) * ({ double t74360 = ((0.01275 * std::exp(((-2239.1) / num(K_38448)))) / (fO_38452 + ((f3_38445 * f3_38445) / fO_38452))); (t74360 + ((0.1068 * std::exp(((-3352.0) / num(K_38448)))) / (fN_38453 + ((f3_38445 * f3_38445) / fN_38453)))); }))));
}
// function 151334
Value w4822(const Call& c) { (void)c;   const Value id_38694 = c.fn->held_()[0];  Value c2_38700 = c[0]; 
return Value(!equal(get(c2_38700, NM(49), SITE(46140)), id_38694));
}
// function 151474
Value w4846(const Call& c) { (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_38768 = c.fn->held_()[1]; const Value c2_38765 = c.fn->held_()[2]; const Value k_38766 = c.fn->held_()[3]; const Value s2_38764 = c.fn->held_()[4]; const Value off3_38770 = c.fn->held_()[5];  Value f3_38776 = c[0]; 
return ({ const Value t74994[] = {get(element(get(q2_38768, NM(100), SITE(46404)), f3_38776), NM(64), SITE(46405)), listed({TX(1110), get(c2_38765, NM(49), SITE(46406)), k_38766, f3_38776}), made(SHAPE(713), {get(element(get(q2_38768, NM(100), SITE(46407)), f3_38776), NM(477), SITE(46408)), get(element(get(q2_38768, NM(100), SITE(46409)), f3_38776), NM(476), SITE(46410)), (less(lengthOf(f4854(s2_38764), SITE(46411)), Value(1.0), 1) ? TX(2858) : off3_38770)})}; call(ch2_38584->v, undefined, t74994, uint32_t(3)); });
}
// keepOld 151072
Value f4876(Value c2_38848, Box* bodily_38625, Box* OWNED2_38624, Box* FAULTS2_38567) { 
(void)({ const Value t75144 = made(SHAPE(721), {made(SHAPE(722), {get(get(c2_38848, NM(531), SITE(46598)), NM(1914), SITE(46599))}), get(c2_38848, NM(1913), SITE(46600)), ({ const Value t75142 = get(c2_38848, NM(1912), SITE(46601)); ({ const Value t75143[] = {Value(function(w4877, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t75142, NM(52), SITE(46602), t75143, uint32_t(1)); }); })}); set(c2_38848, NM(385), t75144, SITE(46603)); t75144; });
for (Walk t75145(OWNED2_38624->v); t75145.next();) { Value f3_38850 = t75145.now();
if (({ Value t75146 = element(c2_38848, f3_38850); !equal(t75146, ({ 0.0; undefined; })); })) {
(void)({ Value t75149 = get(c2_38848, NM(385), SITE(46605)); ({ const Value t75148 = ({ const Value t75147[] = {element(c2_38848, f3_38850)}; call(global(NM(1975), SITE(46604)), undefined, t75147, uint32_t(1)); }); put(t75149, f3_38850, t75148); t75148; }); });
}
}
return undefined;
}
// dnf 153087
Value f4991(Value x_39224) { 
return ({ const bool t76130 = looseEqual(get(x_39224, NM(2052), SITE(47498)), null); t76130 ? Value(t76130) : get(x_39224, NM(924), SITE(47499)); });
}
// function 153256
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39285 = c.fn->held_()[0];  Value i2_39301 = c[0]; 
return Value(({ Value t76360 = get(element(G.CARS4_4615, i2_39301), NM(1948), SITE(47647)); less(t76360, Value(Jmin(3.0, num(add(({ const Value t76359[] = {s2_39285}; call(G.tier_4774, undefined, t76359, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// memory 155151
Value f5132(Value s2_39734, Value id_39735, Value won_39736, Value car3_39737, Value e_39738) { Globals& G = *now_; 
Value m3_39739 = element(get(s2_39734, NM(1951), SITE(49346)), id_39735);
if (truthy(won_39736)) {
{
({ const Value t78056 = m3_39739; const Value t78058 = get(t78056, NM(183), SITE(49347)); const double t78059 = (num(t78058) + 1.0); set(t78056, NM(183), Value(t78059), SITE(49348)); t78059; });
(void)({ const Value t78060 = (less(get(m3_39739, NM(336), SITE(49350)), Value(0.0), 1) ? add(get(m3_39739, NM(336), SITE(49349)), Value(1.0)) : Value(1.0)); set(m3_39739, NM(336), t78060, SITE(49351)); t78060; });
(void)({ const double t78061 = Jmin(5.0, num(add(get(m3_39739, NM(2042), SITE(49352)), Value(1.0)))); set(m3_39739, NM(2042), Value(t78061), SITE(49353)); t78061; });
}
} else {
{
({ const Value t78062 = m3_39739; const Value t78064 = get(t78062, NM(4), SITE(49354)); const double t78065 = (num(t78064) + 1.0); set(t78062, NM(4), Value(t78065), SITE(49355)); t78065; });
(void)({ const double t78066 = (less(get(m3_39739, NM(336), SITE(49357)), Value(0.0), 0) ? (num(get(m3_39739, NM(336), SITE(49356))) - 1.0) : (-1.0)); set(m3_39739, NM(336), Value(t78066), SITE(49358)); t78066; });
(void)({ const double t78068 = Jmax(0.0, ({ Value t78067 = get(m3_39739, NM(2042), SITE(49359)); (num(t78067) - (less(get(m3_39739, NM(336), SITE(49360)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_39739, NM(2042), Value(t78068), SITE(49361)); t78068; });
}
}
if (truthy(({ const Value t78070 = ({ const Value t78069 = get(get(e_39738, NM(1983), SITE(49362)), NM(2052), SITE(49363)); !truthy(t78069) ? t78069 : Value(!truthy(get(e_39738, NM(2108), SITE(49364)))); }); !truthy(t78070) ? t78070 : element(G.RIVALS_4668, id_39735); }))) {
(void)({ const Value t78077 = ({ const Value t78071[] = {Value(({ double t78076 = ({ Value t78073 = get(get(e_39738, NM(1983), SITE(49365)), NM(2052), SITE(49366)); (num(t78073) * num(element(get(({ Value t78072 = G.T3_4620; element(t78072, get(element(G.RIVALS_4668, id_39735), NM(110), SITE(49367))); }), NM(1861), SITE(49368)), 0.0))); }); (t78076 / num(({ Value t78075 = get(({ Value t78074 = G.T3_4620; element(t78074, get(element(G.RIVALS_4668, id_39735), NM(110), SITE(49369))); }), NM(1861), SITE(49370)); element(t78075, get(e_39738, NM(1337), SITE(49371))); }))); }))}; call(G.r2_4601, undefined, t78071, uint32_t(1)); }); set(m3_39739, NM(1125), t78077, SITE(49372)); t78077; });
}
Value t_39740 = get(({ const Value t78078 = get(e_39738, NM(1913), SITE(49373)); ({ const Value t78079[] = {Value((-1.0))}; invoke(t78078, NM(53), SITE(49374), t78079, uint32_t(1)); }); }), NM(2052), SITE(49375));
if (truthy(({ const Value t78080 = t_39740; !truthy(t78080) ? t78080 : Value(equal(get(e_39738, NM(1337), SITE(49376)), Value(0.0))); }))) {
(void)({ Value t78088 = get(s2_39734, NM(329), SITE(49383)); Value t78089 = get(car3_39737, NM(110), SITE(49384)); ({ const double t78087 = ({ Value t78086 = ({ const Value t78082 = ({ Value t78081 = get(s2_39734, NM(329), SITE(49377)); element(t78081, get(car3_39737, NM(110), SITE(49378))); }); !t78082.none() ? t78082 : Value(99.0); }); Jmin(num(t78086), ({ double t78085 = (num(t_39740) / num(element(get(({ Value t78083 = G.T3_4620; element(t78083, get(car3_39737, NM(110), SITE(49379))); }), NM(1861), SITE(49380)), 0.0))); (t78085 * num(element(get(({ Value t78084 = G.T3_4620; element(t78084, get(car3_39737, NM(110), SITE(49381))); }), NM(1861), SITE(49382)), 2.0))); })); }); put(t78088, t78089, Value(t78087)); t78087; }); });
}
return undefined;
}
// function 156620
Value w5247(const Call& c) { (void)c;     Value p2_40163 = c[0]; 
for (Walk t79569(listed({Value(0.15), Value(0.85)})); t79569.next();) { Value a2_40164 = t79569.now();
(void)({ const Value t79570 = p2_40163; ({ const Value t79571[] = {add(a2_40164, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1636), Value(0.02)}; invoke(t79570, NM(112), SITE(50663), t79571, uint32_t(6)); }); });
}
(void)({ const Value t79572 = p2_40163; ({ const Value t79573[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3823), Value(0.025)}; invoke(t79572, NM(183), SITE(50664), t79573, uint32_t(3)); }); });
(void)({ const Value t79574 = p2_40163; ({ const Value t79575[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3823), Value(0.025)}; invoke(t79574, NM(183), SITE(50665), t79575, uint32_t(3)); }); });
(void)({ const Value t79576 = p2_40163; ({ const Value t79577[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3823), Value(0.025)}; invoke(t79576, NM(183), SITE(50666), t79577, uint32_t(3)); }); });
return undefined;
}
// function 156711
Value w5278(const Call& c) { (void)c;     Value p2_40206 = c[0]; 
return ({ const Value t79662 = p2_40206; ({ const Value t79663[] = {Value(0.033), Value(0.0), Value(function(w5279, "", 1, {}, 2))}; invoke(t79662, NM(431), SITE(50717), t79663, uint32_t(3)); }); });
}
// put6 158779
Value f5437(Value id_40799, double x_40800, double y_40801, Value on13_40802, Value more7_40803, Value W8_40796) { if (missing(more7_40803)) more7_40803 = Value(object()); 
return ({ const Value t80940 = W8_40796; ({ const Value t80941[] = {({ Obj* t80942 = object(7); t80942->put(NM(49), id_40799); t80942->put(NM(7), Value(x_40800)); t80942->put(NM(8), Value(y_40801)); t80942->put(NM(4), element(get(more7_40803, NM(177), SITE(51464)), 0.0)); t80942->put(NM(182), element(get(more7_40803, NM(177), SITE(51465)), 1.0)); t80942->put(NM(101), on13_40802); copyInto(t80942, more7_40803); Value{t80942}; })}; invoke(t80940, NM(2), SITE(51466), t80941, uint32_t(1)); }); });
}
// wall4 158848
Value f5447(Value f3_40853, Value p_40815, Value X_40810, Value a0_40828, Value B12_40814) { 
return ({ const Value t81094 = p_40815; ({ const Value t81095[] = {({ const Value t81096[] = {a0_40828}; call(X_40810, undefined, t81096, uint32_t(1)); }), B12_40814, f3_40853}; invoke(t81094, NM(53), SITE(51563), t81095, uint32_t(3)); }); });
}
// function 158968
Value w5464(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40903 = c[0]; 
(void)({ const Value t81317 = p2_40903; ({ const Value t81318[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t81317, NM(315), SITE(51667), t81318, uint32_t(3)); }); });
(void)({ const Value t81319 = p2_40903; ({ const Value t81320[] = {Value(0.08), Value(0.0), Value(function(w5465, "", 1, {dim12_40819}, 2)), Value((-0.14))}; invoke(t81319, NM(431), SITE(51668), t81320, uint32_t(4)); }); });
return undefined;
}
// still10 159520
Value f5484(Value x_40965, Value V3_40966, Value P14_40967, Value s2_40968, Value shop2_40969) { Globals& G = *now_; 
if (truthy(get(P14_40967, NM(924), SITE(51773)))) {
return f5439(x_40965, V3_40966, P14_40967, s2_40968);
}
const Value t81577 = V3_40966; needObject(t81577); Value k_40970 = get(t81577, NM(135), SITE(51774)); Value X_40971 = get(t81577, NM(83), SITE(51775)); Value g_40972 = get(t81577, NM(8), SITE(51776)); Value w_40973 = get(t81577, NM(4), SITE(51777)); Value h4_40974 = get(t81577, NM(182), SITE(51778)); Value B12_40975 = get(V3_40966, NM(88), SITE(51779)); Value p_40976 = ({ const Value t81578[] = {x_40965, k_40970}; construct(G.Pen2_1496, t81578, uint32_t(2)); }); Value R3_40977 = ({ const Value t81579[] = {Value(41.0)}; call(G.rng5_5042, undefined, t81579, uint32_t(1)); }); Value H6_40978 = get(P14_40967, NM(200), SITE(51780)); double top2_40979 = (num(B12_40975) - (G.HIGH8_5044 * num(k_40970))); double y02_40980 = Jmax(0.0, top2_40979);
Value G16_40981 = undefined;
(void)({ const Value t81580 = TX(4193); set(x_40965, NM(25), t81580, SITE(51781)); t81580; });
(void)({ const Value t81581 = x_40965; ({ const Value t81582[] = {Value(0.0), Value(y02_40980), w_40973, Value((num(B12_40975) - y02_40980))}; invoke(t81581, NM(44), SITE(51782), t81582, uint32_t(4)); }); });
double bh_40982 = (0.2 * num(k_40970)); double bw_40983 = (0.4 * num(k_40970));
{ double r_40987 = 0.0;
for (; ({ double t81584 = (r_40987 * bh_40982); (t81584 < (num(B12_40975) - y02_40980)); }); (r_40987 = (r_40987 + 1.0))) {
{ double q2_40988 = (-1.0);
for (; ({ double t81586 = (q2_40988 * bw_40983); less(Value(t81586), add(w_40973, Value(bw_40983)), 0); }); (q2_40988 = (q2_40988 + 1.0))) {
{
double a2_40989 = ({ double t81587 = (q2_40988 * bw_40983); (t81587 + (truthy(double(i32(r_40987) & i32(1.0))) ? (bw_40983 / 2.0) : 0.0)); }); double b_40990 = (num(B12_40975) - ((r_40987 + 1.0) * bh_40982)); Value u_40991 = call(R3_40977, undefined, nullptr, uint32_t(0)); bool hi_40992 = ((((r_40987 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t81588 = (r_40987 * 7.0); (t81588 + (q2_40988 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t81589 = (hi_40992 ? glue({TX(2404), Value(double(i32((128.0 + (num(u_40991) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_40991) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_40991) * 14.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((184.0 + (num(u_40991) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_40991) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_40991) * 14.0))) | i32(0.0))), TX(21)})); set(x_40965, NM(25), t81589, SITE(51783)); t81589; });
(void)({ const Value t81590 = x_40965; ({ const Value t81591[] = {Value((a2_40989 + 0.6)), Value((b_40990 + 0.6)), Value((bw_40983 - 1.2)), Value((bh_40982 - 1.2))}; invoke(t81590, NM(44), SITE(51784), t81591, uint32_t(4)); }); });
}
} }
} }
(void)(G16_40981 = ({ const Value t81592 = x_40965; ({ const Value t81593[] = {Value(0.0), Value(y02_40980), Value(0.0), B12_40975}; invoke(t81592, NM(265), SITE(51785), t81593, uint32_t(4)); }); }));
(void)({ const Value t81594 = G16_40981; ({ const Value t81595[] = {Value(0.0), TX(4194)}; invoke(t81594, NM(43), SITE(51786), t81595, uint32_t(2)); }); });
(void)({ const Value t81596 = G16_40981; ({ const Value t81597[] = {Value(0.35), TX(4195)}; invoke(t81596, NM(43), SITE(51787), t81597, uint32_t(2)); }); });
(void)({ const Value t81598 = G16_40981; ({ const Value t81599[] = {Value(0.8), TX(4196)}; invoke(t81598, NM(43), SITE(51788), t81599, uint32_t(2)); }); });
(void)({ const Value t81600 = G16_40981; ({ const Value t81601[] = {Value(1.0), TX(1339)}; invoke(t81600, NM(43), SITE(51789), t81601, uint32_t(2)); }); });
(void)({ const Value t81602 = G16_40981; set(x_40965, NM(25), t81602, SITE(51790)); t81602; });
(void)({ const Value t81603 = x_40965; ({ const Value t81604[] = {Value(0.0), Value(y02_40980), w_40973, Value((num(B12_40975) - y02_40980))}; invoke(t81603, NM(44), SITE(51791), t81604, uint32_t(4)); }); });
if (!truthy(({ const Value t81605[] = {H6_40978, TX(4197)}; call(G.has8_5052, undefined, t81605, uint32_t(2)); }))) {
{
(void)(G16_40981 = ({ const Value t81606 = x_40965; ({ const Value t81607[] = {({ const Value t81608[] = {get(P14_40967, NM(257), SITE(51792))}; call(X_40971, undefined, t81608, uint32_t(1)); }), Value((num(B12_40975) - (2.1 * num(k_40970)))), Value((0.1 * num(k_40970))), ({ const Value t81609[] = {get(P14_40967, NM(257), SITE(51793))}; call(X_40971, undefined, t81609, uint32_t(1)); }), Value((num(B12_40975) - (1.6 * num(k_40970)))), Value((4.2 * num(k_40970)))}; invoke(t81606, NM(42), SITE(51794), t81607, uint32_t(6)); }); }));
(void)({ const Value t81610 = G16_40981; ({ const Value t81611[] = {Value(0.0), TX(4198)}; invoke(t81610, NM(43), SITE(51795), t81611, uint32_t(2)); }); });
(void)({ const Value t81612 = G16_40981; ({ const Value t81613[] = {Value(1.0), TX(4199)}; invoke(t81612, NM(43), SITE(51796), t81613, uint32_t(2)); }); });
(void)({ const Value t81614 = G16_40981; set(x_40965, NM(25), t81614, SITE(51797)); t81614; });
(void)({ const Value t81615 = x_40965; ({ const Value t81616[] = {Value(0.0), Value(y02_40980), w_40973, Value((num(B12_40975) - y02_40980))}; invoke(t81615, NM(44), SITE(51798), t81616, uint32_t(4)); }); });
}
}
if ((top2_40979 > 0.0)) {
{
(void)({ const Value t81617 = TX(4200); set(x_40965, NM(25), t81617, SITE(51799)); t81617; });
(void)({ const Value t81618 = x_40965; ({ const Value t81619[] = {Value(0.0), Value(0.0), w_40973, Value(top2_40979)}; invoke(t81618, NM(44), SITE(51800), t81619, uint32_t(4)); }); });
(void)({ const Value t81620 = p_40976; ({ const Value t81621[] = {Value(0.0), Value(top2_40979), Value(function(w5485, "", 1, {w_40973, k_40970, Value(top2_40979), X_40971, P14_40967}, 2))}; invoke(t81620, NM(53), SITE(51801), t81621, uint32_t(3)); }); });
(void)({ const Value t81622 = p_40976; ({ const Value t81623[] = {({ const Value t81624[] = {get(P14_40967, NM(128), SITE(51802))}; call(X_40971, undefined, t81624, uint32_t(1)); }), Value((top2_40979 + (0.02 * num(k_40970)))), Value(function(w5486, "", 1, {Value(top2_40979), k_40970, s2_40968}, 2))}; invoke(t81622, NM(53), SITE(51803), t81623, uint32_t(3)); }); });
}
}
(void)({ const Value t81625 = p_40976; ({ const Value t81626[] = {Value(0.0), Value(top2_40979), Value(function(w5490, "", 1, {w_40973, k_40970, X_40971, P14_40967}, 2))}; invoke(t81625, NM(53), SITE(51804), t81626, uint32_t(3)); }); });
(void)(G16_40981 = ({ const Value t81627 = x_40965; ({ const Value t81628[] = {Value(0.0), B12_40975, Value(0.0), g_40972}; invoke(t81627, NM(265), SITE(51805), t81628, uint32_t(4)); }); }));
(void)({ const Value t81629 = G16_40981; ({ const Value t81630[] = {Value(0.0), TX(4201)}; invoke(t81629, NM(43), SITE(51806), t81630, uint32_t(2)); }); });
(void)({ const Value t81631 = G16_40981; ({ const Value t81632[] = {Value(1.0), TX(4202)}; invoke(t81631, NM(43), SITE(51807), t81632, uint32_t(2)); }); });
(void)({ const Value t81633 = G16_40981; set(x_40965, NM(25), t81633, SITE(51808)); t81633; });
(void)({ const Value t81634 = x_40965; ({ const Value t81635[] = {Value(0.0), B12_40975, w_40973, Value((num(g_40972) - num(B12_40975)))}; invoke(t81634, NM(44), SITE(51809), t81635, uint32_t(4)); }); });
(void)({ const Value t81636 = TX(4203); set(x_40965, NM(158), t81636, SITE(51810)); t81636; });
(void)({ const double t81637 = Jmax(1.0, (0.008 * num(k_40970))); set(x_40965, NM(162), Value(t81637), SITE(51811)); t81637; });
(void)({ const Value t81638 = x_40965; invoke(t81638, NM(159), SITE(51812), nullptr, uint32_t(0)); });
(void)({ const Value t81639 = x_40965; ({ const Value t81640[] = {({ const Value t81641[] = {Value((num(get(P14_40967, NM(128), SITE(51813))) - 0.5))}; call(X_40971, undefined, t81641, uint32_t(1)); }), B12_40975}; invoke(t81639, NM(166), SITE(51814), t81640, uint32_t(2)); }); });
(void)({ const Value t81642 = x_40965; ({ const Value t81643[] = {({ const Value t81644[] = {Value((num(get(P14_40967, NM(128), SITE(51815))) - 0.42))}; call(X_40971, undefined, t81644, uint32_t(1)); }), add(B12_40975, Value((0.12 * num(k_40970))))}; invoke(t81642, NM(165), SITE(51816), t81643, uint32_t(2)); }); });
(void)({ const Value t81645 = x_40965; ({ const Value t81646[] = {({ const Value t81647[] = {Value((num(get(P14_40967, NM(128), SITE(51817))) - 0.6))}; call(X_40971, undefined, t81647, uint32_t(1)); }), add(B12_40975, Value((0.24 * num(k_40970))))}; invoke(t81645, NM(165), SITE(51818), t81646, uint32_t(2)); }); });
(void)({ const Value t81648 = x_40965; ({ const Value t81649[] = {({ const Value t81650[] = {Value((num(get(P14_40967, NM(128), SITE(51819))) - 0.5))}; call(X_40971, undefined, t81650, uint32_t(1)); }), g_40972}; invoke(t81648, NM(165), SITE(51820), t81649, uint32_t(2)); }); });
(void)({ const Value t81651 = x_40965; ({ const Value t81652[] = {({ const Value t81653[] = {Value((num(get(P14_40967, NM(128), SITE(51821))) - 0.6))}; call(X_40971, undefined, t81653, uint32_t(1)); }), add(B12_40975, Value((0.24 * num(k_40970))))}; invoke(t81651, NM(166), SITE(51822), t81652, uint32_t(2)); }); });
(void)({ const Value t81654 = x_40965; ({ const Value t81655[] = {({ const Value t81656[] = {Value((num(get(P14_40967, NM(128), SITE(51823))) - 0.95))}; call(X_40971, undefined, t81656, uint32_t(1)); }), add(B12_40975, Value((0.33 * num(k_40970))))}; invoke(t81654, NM(165), SITE(51824), t81655, uint32_t(2)); }); });
(void)({ const Value t81657 = x_40965; invoke(t81657, NM(163), SITE(51825), nullptr, uint32_t(0)); });
(void)({ const Value t81658 = p_40976; ({ const Value t81659[] = {({ const Value t81660[] = {Value((num(get(P14_40967, NM(128), SITE(51826))) - 0.72))}; call(X_40971, undefined, t81660, uint32_t(1)); }), Value((num(g_40972) - (0.12 * num(k_40970)))), Value(function(w5491, "", 1, {}, 2))}; invoke(t81658, NM(53), SITE(51827), t81659, uint32_t(3)); }); });
(void)({ const Value t81661 = TX(4204); set(x_40965, NM(25), t81661, SITE(51828)); t81661; });
for (Walk t81662(listed({listed({add(get(P14_40967, NM(128), SITE(51829)), Value(0.8)), Value(0.2)}), listed({add(get(P14_40967, NM(128), SITE(51830)), Value(1.05)), Value(0.1)}), listed({add(get(P14_40967, NM(183), SITE(51831)), Value(0.2)), Value(0.12)})})); t81662.next();) { const Value t81663 = listOf(t81662.now()); Value a2_41012 = element(t81663, 0.0); Value r_41013 = element(t81663, 1.0);
{
(void)({ const Value t81664 = x_40965; invoke(t81664, NM(159), SITE(51832), nullptr, uint32_t(0)); });
(void)({ const Value t81665 = x_40965; ({ const Value t81666[] = {({ const Value t81667[] = {a2_41012}; call(X_40971, undefined, t81667, uint32_t(1)); }), Value((num(g_40972) - (0.15 * num(k_40970)))), Value((num(r_41013) * num(k_40970))), Value((0.035 * num(k_40970))), Value(0.0), Value(0.0), G.TAU73_5034}; invoke(t81665, NM(160), SITE(51833), t81666, uint32_t(7)); }); });
(void)({ const Value t81668 = x_40965; invoke(t81668, NM(161), SITE(51834), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_40978, NM(1972), SITE(51835)), Value(40.0), 1)) {
{
(void)({ const Value t81669 = TX(4205); set(x_40965, NM(25), t81669, SITE(51836)); t81669; });
(void)({ const Value t81670 = x_40965; invoke(t81670, NM(159), SITE(51837), nullptr, uint32_t(0)); });
(void)({ const Value t81671 = x_40965; ({ const Value t81672[] = {({ const Value t81673[] = {add(get(P14_40967, NM(128), SITE(51838)), Value(0.9))}; call(X_40971, undefined, t81673, uint32_t(1)); }), Value((num(g_40972) - (0.16 * num(k_40970)))), Value((0.16 * num(k_40970))), Value((0.04 * num(k_40970))), Value(0.1), Value(0.0), G.TAU73_5034}; invoke(t81671, NM(160), SITE(51839), t81672, uint32_t(7)); }); });
(void)({ const Value t81674 = x_40965; invoke(t81674, NM(161), SITE(51840), nullptr, uint32_t(0)); });
}
}
(void)(G16_40981 = ({ const Value t81675 = x_40965; ({ const Value t81676[] = {Value(0.0), g_40972, Value(0.0), h4_40974}; invoke(t81675, NM(265), SITE(51841), t81676, uint32_t(4)); }); }));
(void)({ const Value t81677 = G16_40981; ({ const Value t81678[] = {Value(0.0), TX(4206)}; invoke(t81677, NM(43), SITE(51842), t81678, uint32_t(2)); }); });
(void)({ const Value t81679 = G16_40981; ({ const Value t81680[] = {Value(1.0), TX(4207)}; invoke(t81679, NM(43), SITE(51843), t81680, uint32_t(2)); }); });
(void)({ const Value t81681 = G16_40981; set(x_40965, NM(25), t81681, SITE(51844)); t81681; });
(void)({ const Value t81682 = x_40965; ({ const Value t81683[] = {Value(0.0), g_40972, w_40973, Value((0.12 * num(k_40970)))}; invoke(t81682, NM(44), SITE(51845), t81683, uint32_t(4)); }); });
(void)(G16_40981 = ({ const Value t81684 = x_40965; ({ const Value t81685[] = {Value(0.0), g_40972, Value(0.0), h4_40974}; invoke(t81684, NM(265), SITE(51846), t81685, uint32_t(4)); }); }));
(void)({ const Value t81686 = G16_40981; ({ const Value t81687[] = {Value(0.0), TX(4208)}; invoke(t81686, NM(43), SITE(51847), t81687, uint32_t(2)); }); });
(void)({ const Value t81688 = G16_40981; ({ const Value t81689[] = {Value(1.0), TX(4209)}; invoke(t81688, NM(43), SITE(51848), t81689, uint32_t(2)); }); });
(void)({ const Value t81690 = G16_40981; set(x_40965, NM(25), t81690, SITE(51849)); t81690; });
(void)({ const Value t81691 = x_40965; ({ const Value t81692[] = {Value(0.0), add(g_40972, Value((0.12 * num(k_40970)))), w_40973, h4_40974}; invoke(t81691, NM(44), SITE(51850), t81692, uint32_t(4)); }); });
{ double n3_41014 = double(i32(((num(w_40973) * (num(h4_40974) - num(g_40972))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t81694 = n3_41014; n3_41014 = (t81694 - 1.0); t81694; })); ) {
{
(void)({ const Value t81696 = ({ Value t81695 = listed({TX(4210), TX(3862)}); element(t81695, double(i32(n3_41014) & i32(1.0))); }); set(x_40965, NM(25), t81696, SITE(51851)); t81696; });
(void)({ const Value t81697 = x_40965; ({ const Value t81698[] = {Value((num(call(R3_40977, undefined, nullptr, uint32_t(0))) * num(w_40973))), ({ Value t81700 = add(g_40972, Value((0.13 * num(k_40970)))); add(t81700, Value(({ Value t81699 = call(R3_40977, undefined, nullptr, uint32_t(0)); (num(t81699) * (num(h4_40974) - num(g_40972))); }))); }), Value((1.0 + (num(call(R3_40977, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_40977, undefined, nullptr, uint32_t(0)))}; invoke(t81697, NM(44), SITE(51852), t81698, uint32_t(4)); }); });
}
} }
(void)({ const Value t81701 = TX(4211); set(x_40965, NM(25), t81701, SITE(51853)); t81701; });
(void)({ const Value t81702 = x_40965; ({ const Value t81703[] = {Value(0.0), g_40972, w_40973, Value(1.0)}; invoke(t81702, NM(44), SITE(51854), t81703, uint32_t(4)); }); });
(void)({ const Value t81704 = p_40976; ({ const Value t81705[] = {({ const Value t81706[] = {Value((num(get(P14_40967, NM(128), SITE(51855))) - 1.5))}; call(X_40971, undefined, t81706, uint32_t(1)); }), add(g_40972, Value((0.3 * num(k_40970)))), Value(function(w5492, "", 1, {}, 2))}; invoke(t81704, NM(53), SITE(51856), t81705, uint32_t(3)); }); });
(void)({ const Value t81707 = p_40976; ({ const Value t81708[] = {({ const Value t81709[] = {add(get(P14_40967, NM(126), SITE(51857)), Value(0.6))}; call(X_40971, undefined, t81709, uint32_t(1)); }), add(g_40972, Value((0.32 * num(k_40970)))), Value(function(w5493, "", 1, {}, 2))}; invoke(t81707, NM(53), SITE(51858), t81708, uint32_t(3)); }); });
Value sh3_40986 = Value(function(w5496, "sh3", 1, {}, 2));
(void)f5495(TX(3786), Value(function(w5497, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(3787), Value(function(w5498, "", 1, {s2_40968}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(150), sh3_40986, p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)({ const Value t81712 = ({ const Value t81710 = get(H6_40978, NM(1361), SITE(51859)); ({ const Value t81711[] = {Value((-2.0))}; invoke(t81710, NM(211), SITE(51860), t81711, uint32_t(1)); }); }); ({ const Value t81713[] = {Value(function(w5500, "", 2, {p_40976, X_40971, B12_40975, k_40970, P14_40967}, 2))}; invoke(t81712, NM(21), SITE(51861), t81713, uint32_t(1)); }); });
{ Box* n3_41028 = box(Value(0.0));
for (bool t81714 = false;; t81714 = true) { if (t81714) { n3_41028 = box(n3_41028->v); (n3_41028->v = Value((num(n3_41028->v) + 1.0)));
 } if (!less(n3_41028->v, Value(5.0), 0)) break;
(void)({ Value t81715 = add(TX(623), n3_41028->v); f5495(t81715, Value(function(w5501, "", 1, {H6_40978, Value(reinterpret_cast<uint64_t>(n3_41028), 0)}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967); });
} }
if (!truthy(get(H6_40978, NM(2037), SITE(51862)))) {
(void)({ const Value t81716 = p_40976; ({ const Value t81717[] = {({ const Value t81718[] = {add(get(get(get(P14_40967, NM(53), SITE(51863)), NM(870), SITE(51864)), NM(7), SITE(51865)), Value(1.18))}; call(X_40971, undefined, t81718, uint32_t(1)); }), Value((num(B12_40975) - (1.93 * num(k_40970)))), Value(function(w5503, "", 1, {}, 2))}; invoke(t81716, NM(53), SITE(51866), t81717, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_40978, NM(1361), SITE(51867)), SITE(51868)))) {
(void)({ const Value t81719 = p_40976; ({ const Value t81720[] = {({ const Value t81721[] = {add(get(get(get(P14_40967, NM(53), SITE(51869)), NM(870), SITE(51870)), NM(7), SITE(51871)), Value(0.16))}; call(X_40971, undefined, t81721, uint32_t(1)); }), Value((num(B12_40975) - (1.93 * num(k_40970)))), Value(function(w5504, "", 1, {}, 2))}; invoke(t81719, NM(53), SITE(51872), t81720, uint32_t(3)); }); });
}
(void)f5495(TX(3795), sh3_40986, p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4183), Value(function(w5505, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(2620), Value(function(w5506, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(3945), Value(function(w5507, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4184), Value(function(w5509, "", 1, {H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(2748), Value(function(w5510, "", 1, {H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(3030), Value(function(w5511, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(912), Value(function(w5512, "", 1, {H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(1814), Value(function(w5513, "", 1, {H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4181), Value(function(w5514, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(3781), G.vice_1526, p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4182), Value(function(w5515, "", 1, {H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4186), Value(function(w5527, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(39), Value(function(w5528, "", 1, {s2_40968, H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4190), Value(function(w5531, "", 1, {s2_40968}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(1125), Value(function(w5534, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(3900), G.chest2_5058, p_40976, X_40971, B12_40975, k_40970, P14_40967);
if (truthy(f5494(TX(3780), P14_40967))) {
(void)f5495(TX(3780), Value(function(w5536, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
}
if (truthy(({ const Value t81722[] = {H6_40978, TX(2155)}; call(G.has8_5052, undefined, t81722, uint32_t(2)); }))) {
(void)({ const Value t81723 = p_40976; ({ const Value t81724[] = {({ const Value t81725[] = {Value((num(get(P14_40967, NM(183), SITE(51873))) - 0.02))}; call(X_40971, undefined, t81725, uint32_t(1)); }), B12_40975, Value(function(w5537, "", 1, {}, 2))}; invoke(t81723, NM(53), SITE(51874), t81724, uint32_t(3)); }); });
} else {
(void)({ const Value t81726 = p_40976; ({ const Value t81727[] = {({ const Value t81728[] = {add(get(P14_40967, NM(183), SITE(51875)), Value(0.02))}; call(X_40971, undefined, t81728, uint32_t(1)); }), Value((num(B12_40975) - (1.18 * num(k_40970)))), Value(function(w5539, "", 1, {}, 2))}; invoke(t81726, NM(53), SITE(51876), t81727, uint32_t(3)); }); });
}
return undefined;
}
Value w5484(const Call& c) { (void)c;  return Value(f5484(c[0], c[1], c[2], c[3], c[4])); }
// function 159664
Value w5498(const Call& c) { (void)c;   const Value s2_40968 = c.fn->held_()[0];  Value p2_41024 = c[0]; 
return ({ const Value t81825 = p2_41024; ({ const Value t81826[] = {Value(0.0), Value(0.0), Value(function(w5499, "", 1, {s2_40968}, 2)), Value(0.0), Value(0.95)}; invoke(t81825, NM(431), SITE(51925), t81826, uint32_t(5)); }); });
}
// function 159770
Value w5526(const Call& c) { (void)c;     Value p3_41065 = c[0]; 
(void)({ const Value t81985 = p3_41065; ({ const Value t81986[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4263), Value(0.0)}; invoke(t81985, NM(126), SITE(52002), t81986, uint32_t(6)); }); });
(void)({ const Value t81987 = p3_41065; ({ const Value t81988[] = {TX(4283), Value(0.095), Value(0.19), Value(0.03), TX(4245)}; invoke(t81987, NM(122), SITE(52003), t81988, uint32_t(5)); }); });
(void)({ const Value t81989 = p3_41065; ({ const Value t81990[] = {TX(4284), Value(0.095), Value(0.13), Value(0.03), TX(4245)}; invoke(t81989, NM(122), SITE(52004), t81990, uint32_t(5)); }); });
(void)({ const Value t81991 = p3_41065; ({ const Value t81992[] = {TX(4285), Value(0.095), Value(0.09), Value(0.03), TX(4245)}; invoke(t81991, NM(122), SITE(52005), t81992, uint32_t(5)); }); });
(void)({ const Value t81993 = p3_41065; ({ const Value t81994[] = {TX(4286), Value(0.095), Value(0.05), Value(0.03), TX(4245)}; invoke(t81993, NM(122), SITE(52006), t81994, uint32_t(5)); }); });
return undefined;
}
// function 160036
Value w5545(const Call& c) { (void)c;   const Value p2_41110 = c.fn->held_()[0];  const Value t82116 = listOf(c[0]); Value y_41111 = element(t82116, 0.0); Value q2_41112 = element(t82116, 1.0); 
(void)({ const Value t82117 = p2_41110; ({ const Value t82118[] = {listed({listed({Value(0.0), y_41111}), listed({Value(0.07), y_41111})}), TX(4245), Value(0.006)}; invoke(t82117, NM(183), SITE(52093), t82118, uint32_t(3)); }); });
(void)({ const Value t82119 = p2_41110; ({ const Value t82120[] = {q2_41112, Value(0.09), Value((num(y_41111) - 0.012)), Value(0.034), TX(4245), TX(12)}; invoke(t82119, NM(122), SITE(52094), t82120, uint32_t(6)); }); });
return undefined;
}
// function 160074
Value w5550(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p2_41123 = c[0]; 
double a2_41124 = (0.16 * std::sin((num(t_41104) * 0.5)));
(void)({ const Value t82159 = p2_41123; ({ const Value t82160[] = {Value(a2_41124), Value(0.0), Value(function(w5551, "", 1, {t_41104}, 2)), Value(0.0), Value(((std::cos((num(t_41104) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t82159, NM(431), SITE(52112), t82160, uint32_t(6)); }); });
return undefined;
}
// view 161046
Value w5628(const Call& c) { (void)c;   const bool v_41358 = truthy(c.fn->held_()[0]); const Value G16_41357 = c.fn->held_()[1]; const Value P14_41356 = c.fn->held_()[2];  Value t_41366 = c[0]; 
return ((v_41358 && less(t_41366, Value(7.0), 1)) ? listed({Value((num(get(G16_41357, NM(1916), SITE(52421))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_41356, NM(128), SITE(52422)), Value(1.15), Value(1.35)}));
}
// at 161111
Value w5650(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41422 = c.fn->held_()[0]; const Value X_41426 = c.fn->held_()[1]; const Value P14_41421 = c.fn->held_()[2]; const Value d_41420 = c.fn->held_()[3]; const double dies_41424 = num(c.fn->held_()[4]); const Value pitch_41427 = c.fn->held_()[5]; const double len2_41425 = num(c.fn->held_()[6]);  Value t_41430 = c[0]; 
double dx_41431 = f5648(t_41430); Value m3_41432 = ({ Value t82827 = listed({listed({Value(0.0), get(G16_41422, NM(128), SITE(52485)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41422, NM(128), SITE(52486))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(6.4), X_41426, TX(988), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), X_41426, TX(792), made(SHAPE(183), {Value((-1.0))})})}); f5322(t_41430, TX(2880), t82827, Value(object())); }); Value h4_41433 = ({ Value t82828 = listed({listed({Value(0.0), add(get(P14_41421, NM(300), SITE(52487)), Value(0.5)), TX(61)}), listed({Value(5.0), add(get(P14_41421, NM(300), SITE(52488)), Value(0.5)), TX(61)}), listed({Value(8.0), add(X_41426, Value(0.8)), TX(919), made(SHAPE(104), {TX(4410)})})}); f5322(t_41430, TX(4339), t82828, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(h4_41433, NM(113), SITE(52489)), TX(919))) {
{
(void)eraseName(h4_41433, NM(57));
}
}
return made(SHAPE(904), {({ Obj* t82829 = object(8); t82829->put(NM(237), Value(dx_41431)); t82829->put(NM(1102), Value(less(t_41430, Value(4.5), 0))); t82829->put(NM(544), Value((dx_41431 / num(get(get(G16_41422, NM(359), SITE(52490)), NM(126), SITE(52491)))))); t82829->put(NM(470), Value((dx_41431 / num(get(get(G16_41422, NM(359), SITE(52492)), NM(126), SITE(52493)))))); t82829->put(NM(458), Value(0.0)); copyInto(t82829, ({ const Value t82830[] = {d_41420}; call(G.low7_5110, undefined, t82830, uint32_t(1)); })); t82829->put(NM(72), Value(true)); t82829->put(NM(2217), Value((less(t_41430, Value(dies_41424), 0) ? (0.014 * std::sin((num(t_41430) * 60.0))) : 0.0))); Value{t82829}; }), ({ const Value t82831 = listed({(truthy(get(m3_41432, NM(928), SITE(52494))) ? null : m3_41432), h4_41433}); ({ const Value t82832[] = {global(NM(501), SITE(52495))}; invoke(t82831, NM(52), SITE(52496), t82832, uint32_t(1)); }); }), listed({({ const Value t82833[] = {d_41420, G16_41422, pitch_41427, Value(dx_41431), Value(0.0), made(SHAPE(910), {Value((0.9 * (1.0 - num(({ const Value t82834[] = {t_41430, Value(4.0), Value(10.0)}; call(G.S19_5088, undefined, t82834, uint32_t(3)); })))))})}; call(G.ghost_5113, undefined, t82833, uint32_t(6)); })}), Value(function(w5651, "fx", 2, {G16_41422, t_41430, Value(len2_41425), Value(dx_41431)}, 2)), listed({Value(function(w5652, "", 1, {h4_41433}, 2))})});
}
// function 161181
Value w5677(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41517 = c[0]; 
return ({ const Value t82979[] = {p2_41517, Value(1.0)}; call(G.shadesOn_5095, undefined, t82979, uint32_t(2)); });
}
// function 161272
Value w5711(const Call& c) { (void)c;   const Value P14_41588 = c.fn->held_()[0];  Value p_41613 = c[0]; 
(void)({ const Value t83126 = p_41613; ({ const Value t83127[] = {glue({TX(1643), Value((num(get(P14_41588, NM(12), SITE(52711))) - 0.2)), TX(4432), Value((num(get(P14_41588, NM(128), SITE(52712))) - 2.7)), TX(4433), Value((num(get(P14_41588, NM(128), SITE(52713))) - 1.9)), TX(4434), get(P14_41588, NM(128), SITE(52714)), TX(4435), add(get(P14_41588, NM(300), SITE(52715)), Value(1.0)), TX(4436), Value((num(get(P14_41588, NM(12), SITE(52716))) - 0.2)), TX(3696)}), TX(4437), Value(0.0)}; invoke(t83126, NM(217), SITE(52717), t83127, uint32_t(3)); }); });
return undefined;
}
// function 161438
Value w5744(const Call& c) { (void)c;     Value p2_41737 = c[0]; 
return ({ const Value t83390 = p2_41737; ({ const Value t83391[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(332), Value(0.6)}; invoke(t83390, NM(126), SITE(52904), t83391, uint32_t(6)); }); });
}
// function 161716
Value w5799(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_41968 = num(c.fn->held_()[0]); const double L3_41969 = num(c.fn->held_()[1]); const double pump_41963 = num(c.fn->held_()[2]); const Value i_41972 = c.fn->held_()[3]; const Value y_41961 = c.fn->held_()[4]; const Value s2_41973 = c.fn->held_()[5]; const Value G16_41960 = c.fn->held_()[6];  Value p2_41974 = c[0]; 
Value e_41975 = ({ const Value t83821[] = {p2_41974, made(SHAPE(975), {Value(arm3_41968), Value(L3_41969), Value(pump_41963)})}; call(G.hoist_1522, undefined, t83821, uint32_t(2)); });
if (!equal(i_41972, ({ 0.0; undefined; }))) {
{
(void)({ const Value t83822[] = {p2_41974, e_41975, listed({element(e_41975, 0.0), add(add(y_41961, ({ const Value t83823 = get(s2_41973, NM(200), SITE(53132)); !t83823.none() ? t83823 : get(G16_41960, NM(200), SITE(53133)); })), Value(0.12))})}; call(G.chain_1523, undefined, t83822, uint32_t(3)); });
const Value t83825 = listOf(({ const Value t83824[] = {i_41972}; call(G.engineSize_1516, undefined, t83824, uint32_t(1)); })); Value W8_41976 = element(t83825, 0.0);
(void)({ const Value t83826[] = {p2_41974, listed({element(e_41975, 0.0), add(add(y_41961, ({ const Value t83827 = get(s2_41973, NM(200), SITE(53134)); !t83827.none() ? t83827 : get(G16_41960, NM(200), SITE(53135)); })), Value(0.12))}), listed({Value(({ Value t83828 = element(e_41975, 0.0); (num(t83828) - (num(W8_41976) * 0.28)); })), Value((num(add(y_41961, ({ const Value t83829 = get(s2_41973, NM(200), SITE(53136)); !t83829.none() ? t83829 : get(G16_41960, NM(200), SITE(53137)); }))) - 0.02))})}; call(G.chain_1523, undefined, t83826, uint32_t(3)); });
(void)({ const Value t83830[] = {p2_41974, listed({element(e_41975, 0.0), add(add(y_41961, ({ const Value t83831 = get(s2_41973, NM(200), SITE(53138)); !t83831.none() ? t83831 : get(G16_41960, NM(200), SITE(53139)); })), Value(0.12))}), listed({({ Value t83832 = element(e_41975, 0.0); add(t83832, Value((num(W8_41976) * 0.28))); }), Value((num(add(y_41961, ({ const Value t83833 = get(s2_41973, NM(200), SITE(53140)); !t83833.none() ? t83833 : get(G16_41960, NM(200), SITE(53141)); }))) - 0.02))})}; call(G.chain_1523, undefined, t83830, uint32_t(3)); });
}
}
return undefined;
}
// at 164474
Value w5909(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42460 = c.fn->held_()[0]; const Value go4_42472 = c.fn->held_()[1]; const Value z_42465 = c.fn->held_()[2]; const Value a2_42461 = c.fn->held_()[3]; const Value t1_42468 = c.fn->held_()[4]; const Value kick_42467 = c.fn->held_()[5]; const Value t2_42469 = c.fn->held_()[6]; const bool back5_42470 = truthy(c.fn->held_()[7]); const bool dealer2_42462 = truthy(c.fn->held_()[8]); const Value len0_42471 = c.fn->held_()[9]; const Value d_42458 = c.fn->held_()[10]; const Value f3_42464 = c.fn->held_()[11]; const bool girls_42475 = truthy(c.fn->held_()[12]); const Value foot8_42474 = c.fn->held_()[13]; const Value b_42463 = c.fn->held_()[14]; const Value P14_42459 = c.fn->held_()[15];  Value t_42477 = c[0]; 
Value g_42478 = ({ const Value t84709[] = {G16_42460, Value((num(t_42477) - num(go4_42472)))}; call(G.away_5248, undefined, t84709, uint32_t(2)); }); Value m3_42479 = ({ const Value t84710 = z_42465; ({ const Value t84711[] = {t_42477}; invoke(t84710, NM(53), SITE(53749), t84711, uint32_t(1)); }); }); Value y_42480 = made(SHAPE(921), {TX(2880), add(a2_42461, Value(1.0)), Value((-1.0)), (less(t_42477, Value((num(t1_42468) - 1.0)), 0) ? ((less(t_42477, kick_42467, 1) && less(t_42477, add(kick_42467, Value(1.6)), 0)) ? TX(682) : TX(941)) : TX(61)), t_42477}); Value it_42481 = Value(array());
if (truthy(({ const Value t84713 = ({ const Value t84712 = m3_42479; !truthy(t84712) ? t84712 : Value(less(t_42477, Value((num(t1_42468) - 0.6)), 1)); }); !truthy(t84713) ? t84713 : Value(less(t_42477, add(t2_42469, Value(1.6)), 0)); }))) {
{
(void)({ const Value t84714 = it_42481; ({ const Value t84715[] = {f5901(m3_42479, y_42480, t_42477, t1_42468, TX(3012)), f5901(y_42480, m3_42479, t_42477, t2_42469, TX(4574))}; invoke(t84714, NM(2), SITE(53750), t84715, uint32_t(2)); }); });
if (truthy(({ const Value t84716[] = {t_42477, add(t1_42468, Value(1.6)), Value((num(t2_42469) - 0.6))}; call(G.on10_5233, undefined, t84716, uint32_t(3)); }))) {
{
(void)({ const Value t84717 = TX(3012); set(y_42480, NM(57), t84717, SITE(53751)); t84717; });
(void)({ const Value t84718 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42477) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_42480, NM(633), t84718, SITE(53752)); t84718; });
}
}
}
}
if (less(t_42477, go4_42472, 1)) {
{
(void)({ const Value t84719 = ((back5_42470 && less(t_42477, add(go4_42472, Value(2.0)), 0)) ? TX(61) : ((less(t_42477, add(go4_42472, Value(1.4)), 1) && !dealer2_42462) ? (back5_42470 ? TX(926) : TX(988)) : TX(959))); set(y_42480, NM(113), t84719, SITE(53753)); t84719; });
if ((back5_42470 && less(t_42477, add(go4_42472, Value(2.0)), 0))) {
(void)({ const Value t84720 = made(SHAPE(932), {listed({Value(0.34), Value(0.3)})}); set(y_42480, NM(633), t84720, SITE(53754)); t84720; });
}
}
}
if (truthy(({ const Value t84721 = m3_42479; !truthy(t84721) ? t84721 : Value(less(t_42477, len0_42471, 1)); }))) {
(void)({ const double t84722 = 1.0; set(m3_42479, NM(108), Value(t84722), SITE(53755)); t84722; });
}
Value girl_42482 = ((equal(get(d_42458, NM(909), SITE(53757)), TX(721)) && less(t_42477, add(len0_42471, Value(1.0)), 0)) ? made(SHAPE(1011), {TX(721), add(get(G16_42460, NM(532), SITE(53756)), Value(0.02)), Value((-1.0)), TX(4364), t_42477, Value(1.0)}) : null);
return made(SHAPE(1003), {made(SHAPE(1012), {g_42478, Value((num(g_42478) / num(get(f3_42464, NM(126), SITE(53758))))), Value((num(g_42478) / num(get(f3_42464, NM(126), SITE(53759))))), Value(0.0), Value(((less(t_42477, go4_42472, 1) || (girls_42475 && less(t_42477, add(kick_42467, Value(2.2)), 1))) && !truthy(foot8_42474))), Value((less(t_42477, add(kick_42467, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_42477) - num(kick_42467))) * 0.06))) : ((girls_42475 && less(t_42477, add(kick_42467, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_42477) * 90.0))) : 0.0))), Value(((less(t_42477, get(z_42465, NM(122), SITE(53760)), 1) && !truthy(foot8_42474)) ? 1.0 : 0.0))}), ({ Arr* t84723 = array(4); spread(t84723, (truthy(({ const Value t84725 = foot8_42474; !truthy(t84725) ? t84725 : Value(less(t_42477, get(z_42465, NM(122), SITE(53761)), 1)); })) ? listed({({ const Value t84724[] = {b_42463, G16_42460, t_42477, g_42478}; call(G.leads_5249, undefined, t84724, uint32_t(4)); })}) : Value(array()))); spread(t84723, (truthy(girl_42482) ? listed({girl_42482}) : Value(array()))); t84723->push(y_42480); spread(t84723, (truthy(m3_42479) ? listed({m3_42479}) : Value(array()))); Value{t84723}; }), (dealer2_42462 ? listed({Value(function(w5910, "", 1, {P14_42459}, 2))}) : Value(array())), listed({Value(function(w5912, "", 1, {G16_42460, d_42458}, 2))}), ({ Arr* t84726 = array(3); t84726->push(Value(function(w5913, "", 1, {g_42478, G16_42460, d_42458, t_42477}, 2))); spread(t84726, ({ const Value t84727 = it_42481; ({ const Value t84728[] = {global(NM(501), SITE(53762))}; invoke(t84727, NM(52), SITE(53763), t84728, uint32_t(1)); }); })); spread(t84726, (truthy(({ const bool t84730 = back5_42470; !t84730 ? Value(t84730) : ({ const Value t84729[] = {t_42477, go4_42472, add(go4_42472, Value(2.0))}; call(G.on10_5233, undefined, t84729, uint32_t(3)); }); })) ? listed({Value(function(w5915, "", 1, {y_42480}, 2))}) : Value(array()))); Value{t84726}; })});
}
// view 164569
Value w5936(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42536 = c.fn->held_()[0]; const Value a2_42538 = c.fn->held_()[1];  Value t_42545 = c[0]; 
return listed({Value((num(add(add(get(G16_42536, NM(534), SITE(53857)), a2_42538), Value(1.4))) / 2.0)), ({ const Value t84842[] = {Value(1.5), Value(1.2), ({ const Value t84843[] = {t_42545, Value(2.0), Value(5.0)}; call(G.S35_5258, undefined, t84843, uint32_t(3)); })}; call(G.mix31_5255, undefined, t84842, uint32_t(3)); }), Value(1.12)});
}
// function 169024
Value w5990(const Call& c) { (void)c;   const double W8_42790 = num(c.fn->held_()[0]); const Value fat_42789 = c.fn->held_()[1]; const Value c2_42791 = c.fn->held_()[2]; const double lw_42792 = num(c.fn->held_()[3]); const Value f3_42784 = c.fn->held_()[4];  Value p3_42804 = c[0]; 
(void)({ const Value t85384 = p3_42804; ({ const Value t85385[] = {glue({TX(4697), Value(((-0.225) * W8_42790)), TX(3920), Value(((-0.27) * W8_42790)), TX(4698), Value(((-0.25) * W8_42790)), TX(4699), Value(((0.2 * W8_42790) + (0.1 * num(fat_42789)))), TX(1525), Value(((0.21 * W8_42790) + (0.13 * num(fat_42789)))), TX(4700), Value(((0.17 * W8_42790) + (0.06 * num(fat_42789)))), TX(4701), Value((0.15 * W8_42790)), TX(4702)}), c2_42791, Value(1.0), Value(lw_42792)}; invoke(t85384, NM(217), SITE(54295), t85385, uint32_t(4)); }); });
(void)({ const Value t85386 = p3_42804; ({ const Value t85387[] = {glue({TX(4697), Value(((-0.225) * W8_42790)), TX(3920), Value(((-0.27) * W8_42790)), TX(4698), Value(((-0.25) * W8_42790)), TX(4699), Value(((-0.12) * W8_42790)), TX(1525), Value(((-0.13) * W8_42790)), TX(4698), Value(((-0.09) * W8_42790)), TX(4703)}), TX(4704), Value(0.0)}; invoke(t85386, NM(217), SITE(54296), t85387, uint32_t(3)); }); });
if (!equal(get(f3_42784, NM(1290), SITE(54297)), c2_42791)) {
(void)({ const Value t85388 = p3_42804; ({ const Value t85389[] = {glue({TX(4705), Value(((0.18 * W8_42790) + (0.08 * num(fat_42789)))), TX(4706), Value(((0.18 * W8_42790) + (0.06 * num(fat_42789)))), TX(4707), Value((0.15 * W8_42790)), TX(4708)}), get(f3_42784, NM(1290), SITE(54298)), TX(4709), Value(0.003)}; invoke(t85388, NM(217), SITE(54299), t85389, uint32_t(4)); }); });
}
if (truthy(get(f3_42784, NM(2297), SITE(54300)))) {
(void)({ const Value t85390 = p3_42804; ({ const Value t85391[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_42784, NM(2297), SITE(54301)), Value(0.022)}; invoke(t85390, NM(183), SITE(54302), t85391, uint32_t(3)); }); });
}
if (truthy(get(f3_42784, NM(656), SITE(54303)))) {
(void)({ const Value t85392 = p3_42804; ({ const Value t85393[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_42784, NM(656), SITE(54304)), Value(1.0), Value(0.003)}; invoke(t85392, NM(221), SITE(54305), t85393, uint32_t(4)); }); });
}
return undefined;
}
// fix 149
Value w6135(const Call& c) { (void)c;     Value v_43229 = c[0]; Value d_43230 = c[1]; 
Value s2_43231 = ({ const Value t87451 = v_43229; ({ const Value t87452[] = {d_43230}; invoke(t87451, NM(174), SITE(56543), t87452, uint32_t(1)); }); });
return (truthy(({ const Value t87455 = regex(TX(5036), ""); ({ const Value t87456[] = {s2_43231}; invoke(t87455, NM(210), SITE(56545), t87456, uint32_t(1)); }); })) ? ({ const Value t87453 = s2_43231; ({ const Value t87454[] = {Value(1.0)}; invoke(t87453, NM(211), SITE(56544), t87454, uint32_t(1)); }); }) : s2_43231);
}
// fit 323
Value w6147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_43256 = ({ const Value t87653 = get(self, NM(324), SITE(56748)); invoke(t87653, NM(11), SITE(56749), nullptr, uint32_t(0)); }); double d_43257 = ({ Value t87655 = (truthy(get(self, NM(480), SITE(56752))) ? get(get(self, NM(480), SITE(56750)), NM(3), SITE(56751)) : Value(3.0)); Jmin(num(t87655), num(({ const Value t87654 = global(NM(1112), SITE(56753)); truthy(t87654) ? t87654 : Value(1.0); }))); }); double w_43258 = Jround(num(get(r_43256, NM(27), SITE(56754)))); double h4_43259 = Jround(num(get(r_43256, NM(40), SITE(56755))));
if ((!truthy(w_43258) || !truthy(h4_43259))) {
{
(void)({ const double t87657 = ({ const double t87656 = 0.0; set(self, NM(182), Value(t87656), SITE(56756)); t87656; }); set(self, NM(4), Value(t87657), SITE(56757)); t87657; });
return undefined;
}
}
if (((equal(Value(w_43258), get(self, NM(4), SITE(56758))) && equal(Value(h4_43259), get(self, NM(182), SITE(56759)))) && equal(Value(d_43257), get(self, NM(217), SITE(56760))))) {
return undefined;
}
(void)({ const double t87658 = w_43258; set(self, NM(4), Value(t87658), SITE(56761)); t87658; });
(void)({ const double t87659 = h4_43259; set(self, NM(182), Value(t87659), SITE(56762)); t87659; });
(void)({ const double t87660 = d_43257; set(self, NM(217), Value(t87660), SITE(56763)); t87660; });
(void)({ const bool t87661 = true; set(self, NM(2361), Value(t87661), SITE(56764)); t87661; });
(void)({ Value t87663; t87663 = ({ const Value t87664 = self; const Value t87665 = get(t87664, NM(2458), SITE(56765)); if (t87665.none()) goto L87662; call(t87665, t87664, nullptr, uint32_t(0)); }); L87662: t87663; });
return undefined;
}
// Y 937
Value w6233(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_43593 = num(c.fn->held_()[0]); const double H6_43594 = num(c.fn->held_()[1]);  Value v_43608 = c[0]; 
return Value((base10_43593 - (num(({ const Value t88464[] = {Value((num(v_43608) / num(get(self, NM(13), SITE(57514)))))}; call(G.clamp_34, undefined, t88464, uint32_t(1)); })) * H6_43594)));
}
// function 980
Value w6241(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_43627 = c.fn->held_()[0]; const Value h4_43624 = c.fn->held_()[1]; const double foot8_43625 = num(c.fn->held_()[2]); const Value w_43623 = c.fn->held_()[3]; const double H6_43626 = num(c.fn->held_()[4]); const Value hi_43628 = c.fn->held_()[5]; const Value best2_43629 = c.fn->held_()[6];  Value b_43633 = c[0]; 
double step4_43634 = (less(get(get(self, NM(930), SITE(57582)), NM(1845), SITE(57583)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(930), SITE(57580)), NM(1845), SITE(57581)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(930), SITE(57578)), NM(1845), SITE(57579)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_43635 = step4_43634;
for (; ({ double t88520 = r_43635; less(Value(t88520), get(self, NM(2479), SITE(57584)), 0); }); (void)(r_43635 = (r_43635 + step4_43634))) {
{
(void)({ const Value t88521 = TX(1485); set(b_43633, NM(25), t88521, SITE(57585)); t88521; });
(void)({ const Value t88522 = b_43633; ({ const Value t88523[] = {({ const Value t88524[] = {Value(r_43635)}; call(X_43627, undefined, t88524, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43624) - foot8_43625))}; invoke(t88522, NM(44), SITE(57586), t88523, uint32_t(4)); }); });
bool edge5_43636 = ({ Value t88526 = ({ const Value t88525[] = {Value(r_43635)}; call(X_43627, undefined, t88525, uint32_t(1)); }); less(t88526, Value((num(w_43623) - 14.0)), 1); });
(void)({ const Value t88527[] = {b_43633, add(({ const Value t88528 = Value((r_43635 / 1000.0)); invoke(t88528, NM(986), SITE(57587), nullptr, uint32_t(0)); }), TX(2383)), (edge5_43636 ? Value((num(w_43623) - 1.0)) : ({ const Value t88529[] = {Value(r_43635)}; call(X_43627, undefined, t88529, uint32_t(1)); })), Value((num(h4_43624) - 3.0)), Value(11.0), get(G.C_30, NM(250), SITE(57588)), (edge5_43636 ? TX(9) : TX(11))}; call(G.label_52, undefined, t88527, uint32_t(7)); });
}
} }
(void)({ const Value t88530 = TX(5118); set(b_43633, NM(25), t88530, SITE(57589)); t88530; });
(void)({ const Value t88531 = b_43633; ({ const Value t88532[] = {({ const Value t88533[] = {get(get(self, NM(930), SITE(57590)), NM(1845), SITE(57591))}; call(X_43627, undefined, t88533, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43624) - foot8_43625))}; invoke(t88531, NM(44), SITE(57592), t88532, uint32_t(4)); }); });
(void)({ const Value t88534 = listed({TX(2668), TX(2671)}); ({ const Value t88535[] = {Value(function(w6242, "", 2, {Value(H6_43626), b_43633, w_43623, X_43627, hi_43628, best2_43629, self}, 2))}; invoke(t88534, NM(21), SITE(57593), t88535, uint32_t(1)); }); });
return undefined;
}
// live 1669
Value w6307(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value oilP2_43701 = c.fn->held_()[4]; const Value volt2_43706 = c.fn->held_()[5]; const Value U2_43709 = c.fn->held_()[6]; const Value num22_43707 = c.fn->held_()[7]; const Value SANS3_43712 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10];  Value p_44037 = c[0]; Value S37_44038 = c[1]; Value D9_44039 = c[2]; Value v_44040 = c[3]; 
Value t_44041 = get(v_44040, NM(122), SITE(58162)); Value R3_44042 = TX(5390); Value I2_44043 = TX(5391);
(void)({ const Value t89471 = p_44037; ({ const Value t89472[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89473[] = {Value((320.0 - (100.0 * num(({ const Value t89474[] = {Value((1.0 - num(({ const Value t89475[] = {t_44041, D9_44039}; call(fuel2_43704, undefined, t89475, uint32_t(2)); }))))}; call(clamp52_43700, undefined, t89474, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89473, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44042, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89471, NM(552), SITE(58163), t89472, uint32_t(9)); }); });
(void)({ const Value t89476 = p_44037; ({ const Value t89477[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89478[] = {Value((140.0 - (100.0 * num(({ const Value t89479[] = {({ const Value t89480[] = {t_44041}; call(water5_43703, undefined, t89480, uint32_t(1)); })}; call(clamp52_43700, undefined, t89479, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89478, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44042, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89476, NM(552), SITE(58164), t89477, uint32_t(9)); }); });
(void)({ const Value t89481 = p_44037; ({ const Value t89482[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1710)}; invoke(t89481, NM(231), SITE(58165), t89482, uint32_t(4)); }); });
(void)({ const Value t89483 = p_44037; ({ const Value t89484[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4529)}; invoke(t89483, NM(47), SITE(58166), t89484, uint32_t(5)); }); });
(void)({ const Value t89485 = p_44037; ({ const Value t89486[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89487[] = {t_44041}; call(oilP2_43701, undefined, t89487, uint32_t(1)); }), R3_44042}; invoke(t89485, NM(2514), SITE(58167), t89486, uint32_t(7)); }); });
(void)({ const Value t89488 = p_44037; ({ const Value t89489[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89490[] = {t_44041}; call(volt2_43706, undefined, t89490, uint32_t(1)); }), R3_44042}; invoke(t89488, NM(2514), SITE(58168), t89489, uint32_t(7)); }); });
if (truthy(get(v_44040, NM(101), SITE(58169)))) {
(void)({ const Value t89491 = p_44037; ({ const Value t89492[] = {Value(toStr(Value(Jround(num(({ const Value t89493 = U2_43709; ({ const Value t89494[] = {TX(4965), ({ const Value t89495 = get(t_44041, NM(2323), SITE(58170)); !t89495.none() ? t89495 : Value(20.0); })}; invoke(t89493, NM(302), SITE(58171), t89494, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5130), TX(5392), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t89491, NM(2516), SITE(58172), t89492, uint32_t(7)); }); });
}
(void)({ const Value t89496[] = {p_44037, get(v_44040, NM(899), SITE(58173)), Value(105.0), Value((-7.0)), Value(13.5), I2_44043, Value(34.0)}; call(num22_43707, undefined, t89496, uint32_t(7)); });
(void)({ const Value t89497 = p_44037; ({ const Value t89498[] = {get(v_44040, NM(35), SITE(58174)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t89499 = v_44040; ({ const Value t89500[] = {I2_44043, TX(5393)}; invoke(t89499, NM(239), SITE(58175), t89500, uint32_t(2)); }); }), ({ Obj* t89501 = object(2); copyInto(t89501, SANS3_43712); t89501->put(NM(2461), Value(20.0)); Value{t89501}; })}; invoke(t89497, NM(2508), SITE(58176), t89498, uint32_t(6)); }); });
for (Walk t89502(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t89504[] = {Value(((-128.0) + (256.0 * num(f6262(v_44040, f6258(D9_44039, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89504, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t89505 = p_44037; ({ const Value t89506[] = {S37_44038, get(v_44040, NM(0), SITE(58177))}; invoke(t89505, NM(1385), SITE(58178), t89506, uint32_t(2)); }); }), Value(54.0)})})); t89502.next();) { const Value t89503 = listOf(t89502.now()); Value x_44044 = element(t89503, 0.0); Value y_44045 = element(t89503, 1.0); Value w_44046 = element(t89503, 2.0); Value L3_44047 = element(t89503, 3.0);
{
(void)({ const Value t89507 = p_44037; ({ const Value t89508[] = {x_44044, y_44045, w_44046, TX(5178), L3_44047, Value(4.0), R3_44042, Value(0.0)}; invoke(t89507, NM(552), SITE(58179), t89508, uint32_t(8)); }); });
(void)({ const Value t89509 = p_44037; ({ const Value t89510[] = {x_44044, y_44045, Value((truthy(x_44044) ? 7.4 : 10.0)), TX(1710)}; invoke(t89509, NM(231), SITE(58180), t89510, uint32_t(4)); }); });
(void)({ const Value t89511 = p_44037; ({ const Value t89512[] = {x_44044, y_44045, Value((truthy(x_44044) ? 7.4 : 10.0)), Value(1.0), TX(4529)}; invoke(t89511, NM(47), SITE(58181), t89512, uint32_t(5)); }); });
}
}
return undefined;
}
// max 1820
Value w6315(const Call& c) { (void)c;     Value r_44106 = c[0]; 
return Value((std::ceil(((num(r_44106) * 1.05) / 1000.0)) * 1000.0));
}
// over 4459
Value w6525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45518 = c[0]; Value Y_45519 = c[1]; 
return ({ const Value t92677 = get(self, NM(32), SITE(60098)); ({ const Value t92678[] = {Value(function(w6526, "", 1, {X_45518, Y_45519}, 2))}; invoke(t92677, NM(55), SITE(60099), t92678, uint32_t(1)); }); });
}
// back 5297
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value p_45863 = c[0]; Value S37_45864 = c[1]; 
Value x_45865 = get(p_45863, NM(7), SITE(60902));
(void)({ const Value t93960 = TX(5254); set(x_45865, NM(25), t93960, SITE(60903)); t93960; });
(void)({ const Value t93961 = TX(6040); set(x_45865, NM(158), t93961, SITE(60904)); t93961; });
(void)({ const double t93962 = 1.6; set(x_45865, NM(162), Value(t93962), SITE(60905)); t93962; });
for (Walk t93963(listed({Value(1.0), Value(0.0)})); t93963.next();) { Value w_45866 = t93963.now();
{
(void)({ const Value t93964 = x_45865; invoke(t93964, NM(159), SITE(60906), nullptr, uint32_t(0)); });
for (Walk t93965(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93965.next();) { const Value t93966 = listOf(t93965.now()); Value a2_45867 = element(t93966, 0.0); Value b_45868 = element(t93966, 1.0);
{
(void)({ const Value t93967 = x_45865; ({ const Value t93968[] = {Value(((num(a2_45867) * 78.0) + 20.0)), Value((num(b_45868) * 78.0))}; invoke(t93967, NM(166), SITE(60907), t93968, uint32_t(2)); }); });
(void)({ const Value t93969 = x_45865; ({ const Value t93970[] = {Value((num(a2_45867) * 78.0)), Value((num(b_45868) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_97)}; invoke(t93969, NM(175), SITE(60908), t93970, uint32_t(5)); }); });
}
}
if (truthy(w_45866)) { (void)({ const Value t93971 = x_45865; invoke(t93971, NM(163), SITE(60909), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t93972 = x_45865; invoke(t93972, NM(161), SITE(60910), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t93973 = p_45863; ({ const Value t93974[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5254)}; invoke(t93973, NM(231), SITE(60911), t93974, uint32_t(4)); }); });
(void)({ const Value t93975 = p_45863; ({ const Value t93976[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6040)}; invoke(t93975, NM(47), SITE(60912), t93976, uint32_t(5)); }); });
(void)({ const Value t93977 = p_45863; ({ const Value t93978[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5254)}; invoke(t93977, NM(214), SITE(60913), t93978, uint32_t(5)); }); });
for (Walk t93979(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93979.next();) { const Value t93980 = listOf(t93979.now()); Value a2_45869 = element(t93980, 0.0); Value b_45870 = element(t93980, 1.0);
(void)({ const Value t93981 = p_45863; ({ const Value t93982[] = {Value((num(a2_45869) * 80.0)), Value((num(b_45870) * 80.0)), Value(7.5), Value((((num(a2_45869) * num(b_45870)) * 0.9) + 0.2))}; invoke(t93981, NM(2523), SITE(60914), t93982, uint32_t(4)); }); });
}
(void)({ const Value t93983 = p_45863; ({ const Value t93984[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5244)}; invoke(t93983, NM(231), SITE(60915), t93984, uint32_t(4)); }); });
(void)({ const Value t93985 = p_45863; ({ const Value t93986[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5159)}; invoke(t93985, NM(47), SITE(60916), t93986, uint32_t(5)); }); });
(void)({ const Value t93987 = p_45863; ({ const Value t93988[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6041), TX(5958)}; invoke(t93987, NM(683), SITE(60917), t93988, uint32_t(5)); }); });
(void)({ const Value t93989 = p_45863; ({ const Value t93990[] = {S37_45864, Value(75.0), made(SHAPE(1175), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6042), TX(6042), TX(6043)}), Value((truthy(get(S37_45864, NM(438), SITE(60918))) ? 800.0 : 0.0))})}; invoke(t93989, NM(2509), SITE(60919), t93990, uint32_t(3)); }); });
(void)({ const Value t93991 = p_45863; ({ const Value t93992[] = {S37_45864, Value(43.0), Value(18.5), TX(6042), made(SHAPE(1176), {G.RAF_123, Value((truthy(get(S37_45864, NM(438), SITE(60920))) ? 500.0 : 0.0))})}; invoke(t93991, NM(2510), SITE(60921), t93992, uint32_t(5)); }); });
(void)({ const Value t93993 = p_45863; ({ const Value t93994[] = {TX(6028), Value(0.0), Value((-28.0)), Value(9.6), TX(6042), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93993, NM(37), SITE(60922), t93994, uint32_t(6)); }); });
(void)({ const Value t93995 = p_45863; ({ const Value t93996[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4552), TX(1574)}; invoke(t93995, NM(82), SITE(60923), t93996, uint32_t(7)); }); });
return undefined;
}
// live 6219
Value w6696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46303 = c[0]; Value S37_46304 = c[1]; Value D9_46305 = c[2]; Value v_46306 = c[3]; 
(void)({ const Value t95288[] = {Value(38.0), Value(function(w6697, "", 2, {v_46306, S37_46304, p_46303, self}, 2))}; call(G.rowOf_137, undefined, t95288, uint32_t(2)); });
(void)({ const Value t95289 = p_46303; ({ const Value t95290[] = {get(v_46306, NM(899), SITE(61763)), Value((-2.0)), Value(5.0), Value(38.0), TX(6271), TX(6272), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t95289, NM(1068), SITE(61764), t95290, uint32_t(7)); }); });
(void)({ const Value t95291 = p_46303; ({ const Value t95292[] = {get(v_46306, NM(2517), SITE(61765)), Value(54.0), Value(18.0), Value(9.0), TX(6273), made(SHAPE(1115), {Value(24.0)})}; invoke(t95291, NM(37), SITE(61766), t95292, uint32_t(6)); }); });
(void)({ const Value t95293 = p_46303; ({ const Value t95294[] = {get(v_46306, NM(35), SITE(61767)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t95295 = v_46306; ({ const Value t95296[] = {TX(6271), TX(6274)}; invoke(t95295, NM(239), SITE(61768), t95296, uint32_t(2)); }); }), TX(6272)}; invoke(t95293, NM(1068), SITE(61769), t95294, uint32_t(6)); }); });
Value f3_46307 = (truthy(get(v_46306, NM(210), SITE(61772))) ? Value(1.0) : (truthy(get(v_46306, NM(101), SITE(61771))) ? ({ const Value t95297[] = {get(v_46306, NM(122), SITE(61770)), D9_46305}; call(G.fuel_119, undefined, t95297, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t95298 = p_46303; ({ const Value t95299[] = {TX(5131), Value(108.0), Value((-8.0)), Value(8.4), TX(6273)}; invoke(t95298, NM(37), SITE(61773), t95299, uint32_t(5)); }); });
(void)({ const Value t95300[] = {Value(8.0), Value(function(w6698, "", 2, {p_46303, f3_46307}, 2))}; call(G.rowOf_137, undefined, t95300, uint32_t(2)); });
return undefined;
}
// live 6263
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value p_46323 = c[0]; Value S37_46324 = c[1]; Value D9_46325 = c[2]; Value v_46326 = c[3]; 
if (!truthy(get(v_46326, NM(101), SITE(61812)))) {
return undefined;
}
Value G16_46327 = TX(6288); Value g_46328 = TX(6286); Value t_46329 = get(v_46326, NM(122), SITE(61813)); Value f3_46330 = (truthy(get(v_46326, NM(210), SITE(61816))) ? Value(1.0) : ({ const Value t95343[] = {Value(({ Value t95344 = get(v_46326, NM(0), SITE(61814)); (num(t95344) / num(get(S37_46324, NM(288), SITE(61815)))); }))}; call(G.clamp2_98, undefined, t95343, uint32_t(1)); }));
(void)({ const Value t95345 = p_46323; ({ const Value t95346[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_46330)))), Value(22.0), Value((108.0 * num(f3_46330))), G16_46327}; invoke(t95345, NM(214), SITE(61817), t95346, uint32_t(5)); }); });
(void)({ const Value t95347 = p_46323; ({ const Value t95348[] = {get(v_46326, NM(899), SITE(61818)), Value(31.0), Value((-22.0)), Value(38.0), G16_46327, Value(0.0), made(SHAPE(1186), {Value(60.0), Value(0.1)})}; invoke(t95347, NM(2516), SITE(61819), t95348, uint32_t(7)); }); });
(void)({ const Value t95349 = p_46323; ({ const Value t95350[] = {get(v_46326, NM(2517), SITE(61820)), Value(28.0), Value(9.0), Value(9.4), g_46328, made(SHAPE(1183), {TX(5618)})}; invoke(t95349, NM(37), SITE(61821), t95350, uint32_t(6)); }); });
(void)({ const Value t95351 = p_46323; ({ const Value t95352[] = {get(v_46326, NM(35), SITE(61822)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t95353 = v_46326; ({ const Value t95354[] = {G16_46327, TX(6289)}; invoke(t95353, NM(239), SITE(61823), t95354, uint32_t(2)); }); }), Value(0.0), made(SHAPE(771), {Value(0.11)})}; invoke(t95351, NM(2516), SITE(61824), t95352, uint32_t(7)); }); });

(void)f6702((-115.0), listed({listed({TX(3837), Value(toStr(Value(Jround(num(({ const Value t95355 = G.U_21; ({ const Value t95356[] = {TX(4965), get(t_46329, NM(2323), SITE(61825))}; invoke(t95355, NM(302), SITE(61826), t95356, uint32_t(2)); }); })))))), ({ const Value t95357[] = {t_46329}; call(G.oilT_117, undefined, t95357, uint32_t(1)); })}), listed({({ const Value t95360 = ({ const Value t95358 = G.U_21; ({ const Value t95359[] = {TX(5045)}; invoke(t95358, NM(64), SITE(61827), t95359, uint32_t(1)); }); }); invoke(t95360, NM(1564), SITE(61828), nullptr, uint32_t(0)); }), ({ const Value t95364 = ({ const Value t95361 = G.U_21; ({ const Value t95362[] = {TX(5045), ({ const Value t95363 = get(t_46329, NM(2481), SITE(61829)); truthy(t95363) ? t95363 : Value(0.0); })}; invoke(t95361, NM(302), SITE(61830), t95362, uint32_t(2)); }); }); ({ const Value t95365[] = {({ const Value t95366 = G.U_21; ({ const Value t95367[] = {TX(5045), Value(1.0)}; invoke(t95366, NM(2437), SITE(61831), t95367, uint32_t(2)); }); })}; invoke(t95364, NM(174), SITE(61832), t95365, uint32_t(1)); }); }), ({ const Value t95368[] = {t_46329}; call(G.oilP_116, undefined, t95368, uint32_t(1)); })}), listed({TX(5135), Value(toStr(Value(Jround(num(({ const Value t95369 = G.U_21; ({ const Value t95370[] = {TX(4965), get(t_46329, NM(2515), SITE(61833))}; invoke(t95369, NM(302), SITE(61834), t95370, uint32_t(2)); }); })))))), ({ const Value t95371[] = {t_46329}; call(G.water_118, undefined, t95371, uint32_t(1)); })}), listed({TX(5131), Value(toStr(Value(Jround((100.0 * num(({ const Value t95372[] = {t_46329, D9_46325}; call(G.fuel_119, undefined, t95372, uint32_t(2)); }))))))), ({ const Value t95373[] = {t_46329, D9_46325}; call(G.fuel_119, undefined, t95373, uint32_t(2)); })})}), p_46323, g_46328, G16_46327);
(void)f6702(115.0, listed({listed({TX(5173), Value(toStr(get(v_46326, NM(2539), SITE(61835)))), f3_46330}), listed({(equal(get(get(D9_46325, NM(930), SITE(61836)), NM(2021), SITE(61837)), TX(3028)) ? TX(6290) : TX(5145)), Value(toStr(Value(Jround((100.0 * num(({ const Value t95374[] = {({ const Value t95375[] = {t_46329, D9_46325}; call(G.press_120, undefined, t95375, uint32_t(2)); })}; call(G.clamp2_98, undefined, t95374, uint32_t(1)); }))))))), ({ const Value t95376[] = {t_46329, D9_46325}; call(G.press_120, undefined, t95376, uint32_t(2)); })}), listed({TX(4114), Value(toStr(Value(Jround((100.0 * num(({ const Value t95377 = get(t_46329, NM(547), SITE(61838)); truthy(t95377) ? t95377 : Value(0.0); }))))))), ({ const Value t95378 = get(t_46329, NM(547), SITE(61839)); truthy(t95378) ? t95378 : Value(0.0); })}), listed({TX(6291), Value(toStr(Value(Jround(num(({ const Value t95379 = G.U_21; ({ const Value t95380[] = {TX(4965), ({ const Value t95381 = get(t_46329, NM(2396), SITE(61840)); truthy(t95381) ? t95381 : Value(20.0); })}; invoke(t95379, NM(302), SITE(61841), t95380, uint32_t(2)); }); })))))), Value(((num(({ const Value t95382 = get(t_46329, NM(2396), SITE(61842)); truthy(t95382) ? t95382 : Value(20.0); })) - 20.0) / 130.0))})}), p_46323, g_46328, G16_46327);
return undefined;
}
// at14 7744
Value w6868(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_47059 = c.fn->held_()[0]; Box* h4_47081 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_47071 = num(c.fn->held_()[2]); const Value r_47064 = c.fn->held_()[3]; const Value X_47062 = c.fn->held_()[4]; const Value Y_47063 = c.fn->held_()[5]; const Value far7_47084 = c.fn->held_()[6];  Value v_47106 = c[0]; 
Value s2_47107 = Value(toStr(Value(Jround((num(v_47106) / num(get(c2_47059, NM(2519), SITE(63508)))))))); Value a2_47108 = ({ const Value t97133 = self; ({ const Value t97134[] = {c2_47059, v_47106}; invoke(t97133, NM(2564), SITE(63509), t97134, uint32_t(2)); }); }); double C5_47109 = std::cos(num(a2_47108)); double q2_47110 = std::sin(num(a2_47108)); double wd_47111 = f6867(s2_47107, far7_47084, c2_47059, h4_47081); double ext_47112 = Jmin(((wd_47111 / 2.0) / Jmax(0.001, std::fabs(C5_47109))), ((num(h4_47081->v) / 2.0) / Jmax(0.001, std::fabs(q2_47110)))); double R3_47113 = ({ double t97136 = (ro_47071 - (num(r_47064) * 0.165)); (t97136 - num(({ const Value t97135[] = {Value(ext_47112), Value((Jhypot(wd_47111, num(h4_47081->v)) / 2.0)), Value(0.35)}; call(G.mix2_151, undefined, t97135, uint32_t(3)); }))); });
return listed({s2_47107, add(X_47062, Value((C5_47109 * R3_47113))), add(Y_47063, Value((q2_47110 * R3_47113))), Value(wd_47111), v_47106});
}
// rnd 8689
Value w6987(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_283 = ({ double t98285 = G.dice_283; double(i32(t98285) ^ i32(double(int32_t(u32(G.dice_283) << (u32(13.0) & 31))))); }));
(void)(G.dice_283 = ({ double t98286 = G.dice_283; double(i32(t98286) ^ i32(double(u32(G.dice_283) >> (u32(17.0) & 31)))); }));
(void)(G.dice_283 = ({ double t98287 = G.dice_283; double(i32(t98287) ^ i32(double(int32_t(u32(G.dice_283) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_283) >> (u32(0.0) & 31)) / 4294967296.0));
}
// whirlOf 8944
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_47705 = c[0]; Value r_47706 = c[1]; 
return (truthy(get(self, NM(1458), SITE(64878))) ? ({ const Value t98669[] = {Value(({ double t98673 = (std::fabs(num(v_47705)) / num(({ const Value t98670 = r_47706; truthy(t98670) ? t98670 : Value(0.33); }))); (t98673 * num(({ const Value t98671[] = {({ const Value t98672 = get(self, NM(958), SITE(64877)); truthy(t98672) ? t98672 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_222, undefined, t98671, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_225, undefined, t98669, uint32_t(3)); }) : Value(0.0));
}
// colourOf 10211
Value w7075(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48125 = c[0]; 
if (!equal(Value(kindOf(f3_48125)), TX(100))) {
return ({ const Value t99279[] = {f3_48125}; call(G.parse_386, undefined, t99279, uint32_t(1)); });
}
Value q2_48126 = ({ const Value t99280 = G.KNOWN_384; ({ const Value t99281[] = {f3_48125}; invoke(t99280, NM(176), SITE(65347), t99281, uint32_t(1)); }); });
if (!truthy(q2_48126)) {
{
if (less(get(G.KNOWN_384, NM(177), SITE(65348)), Value(4000.0), 1)) {
(void)({ const Value t99282 = G.KNOWN_384; invoke(t99282, NM(178), SITE(65349), nullptr, uint32_t(0)); });
}
(void)({ const Value t99283 = G.KNOWN_384; ({ const Value t99284[] = {f3_48125, (q2_48126 = ({ const Value t99285[] = {f3_48125}; call(G.parse_386, undefined, t99285, uint32_t(1)); }))}; invoke(t99283, NM(179), SITE(65350), t99284, uint32_t(2)); }); });
}
}
return q2_48126;
}
// bezierCurveTo 10975
Value w7097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48201 = c[0]; Value b_48202 = c[1]; Value d_48203 = c[2]; Value e_48204 = c[3]; Value x_48205 = c[4]; Value y_48206 = c[5]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = true);
(void)(G.ax_423 = x_48205);
(void)(G.ay_424 = y_48206);
(void)({ const Value t99400[] = {Value((num(add(a2_48201, d_48203)) / 2.0)), Value((num(add(b_48202, e_48204)) / 2.0))}; call(G.see_419, undefined, t99400, uint32_t(2)); });
(void)({ const Value t99401[] = {x_48205, y_48206}; call(G.see_419, undefined, t99401, uint32_t(2)); });
(void)({ const Value t99402 = get(G.P2_406, NM(213), SITE(65427)); ({ const Value t99403[] = {self, a2_48201, b_48202, d_48203, e_48204, x_48205, y_48206}; invoke(t99402, NM(226), SITE(65428), t99403, uint32_t(7)); }); });
return undefined;
}
// longRoof 11702
Value w7157(const Call& c) { Globals& G = *now_; (void)c;     Value K_48427 = c[0]; Value P14_48428 = c[1]; Value a2_48429 = c[2]; Value w_48430 = c[3]; Value eave_48431 = c[4]; Value top2_48432 = c[5]; Value hip_48433 = c[6]; Value col_48434 = c[7]; Value lines4_48435 = c[8]; 
(void)({ const Value t99780 = P14_48428; ({ const Value t99781[] = {listed({listed({Value((num(a2_48429) - 0.6)), eave_48431}), listed({add(a2_48429, hip_48433), top2_48432}), listed({Value((num(add(a2_48429, w_48430)) - num(hip_48433))), top2_48432}), listed({add(add(a2_48429, w_48430), Value(0.6)), eave_48431})}), col_48434}; invoke(t99780, NM(245), SITE(65772), t99781, uint32_t(2)); }); });
if (truthy(lines4_48435)) {
{
Value l_48436 = Value(array());
{ double e_48437 = 1.0;
for (; less(Value(e_48437), lines4_48435, 0); (e_48437 = (e_48437 + 1.0))) {
{
double u_48438 = (e_48437 / num(lines4_48435));
(void)({ const Value t99783 = l_48436; ({ const Value t99784[] = {listed({listed({Value(({ double t99785 = (num(a2_48429) - 0.6); (t99785 + (num(add(hip_48433, Value(0.6))) * u_48438)); })), ({ const Value t99786[] = {eave_48431, top2_48432, Value(u_48438)}; call(G.mix3_223, undefined, t99786, uint32_t(3)); })}), listed({Value(({ Value t99787 = add(add(a2_48429, w_48430), Value(0.6)); (num(t99787) - (num(add(hip_48433, Value(0.6))) * u_48438)); })), ({ const Value t99788[] = {eave_48431, top2_48432, Value(u_48438)}; call(G.mix3_223, undefined, t99788, uint32_t(3)); })})})}; invoke(t99783, NM(2), SITE(65773), t99784, uint32_t(1)); }); });
}
} }
(void)({ const Value t99789 = P14_48428; ({ const Value t99790[] = {l_48436, ({ const Value t99791 = K_48427; ({ const Value t99792[] = {({ const Value t99793 = K_48427; ({ const Value t99794[] = {get(get(K_48427, NM(171), SITE(65774)), NM(78), SITE(65775)), G.BLACK4_463, Value(0.4)}; invoke(t99793, NM(234), SITE(65776), t99794, uint32_t(3)); }); }), Value(0.3)}; invoke(t99791, NM(233), SITE(65777), t99792, uint32_t(2)); }); }), Value(0.6)}; invoke(t99789, NM(246), SITE(65778), t99790, uint32_t(3)); }); });
}
}
return undefined;
}
// far2 12157
Value w7196(const Call& c) { Globals& G = *now_; (void)c;     Value w_48747 = c[0]; Value X_48748 = c[1]; 
const Value t100629 = listOf(({ const Value t100627 = w_48747; ({ const Value t100628[] = {X_48748}; invoke(t100627, NM(400), SITE(66333), t100628, uint32_t(1)); }); })); Value a2_48749 = element(t100629, 0.0); Value b_48750 = element(t100629, 1.0); Value t_48751 = element(t100629, 2.0); double A3_48752 = (truthy(get(element(get(get(w_48747, NM(78), SITE(66334)), NM(392), SITE(66335)), a2_48749), NM(421), SITE(66336))) ? (1.0 - num(t_48751)) : 0.0); Value B12_48753 = (truthy(get(element(get(get(w_48747, NM(78), SITE(66337)), NM(392), SITE(66338)), b_48750), NM(421), SITE(66339))) ? t_48751 : Value(0.0));
Value o_48754 = (truthy(get(element(get(get(w_48747, NM(78), SITE(66344)), NM(392), SITE(66345)), a2_48749), NM(421), SITE(66346))) ? element(get(get(w_48747, NM(78), SITE(66340)), NM(392), SITE(66341)), a2_48749) : element(get(get(w_48747, NM(78), SITE(66342)), NM(392), SITE(66343)), b_48750));
return ({ const Value t100630[] = {Value(60.0), (truthy(get(o_48754, NM(340), SITE(66350))) ? ({ const Value t100631 = o_48754; ({ const Value t100632[] = {get(w_48747, NM(106), SITE(66347)), X_48748}; invoke(t100631, NM(340), SITE(66348), t100632, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t100633[] = {get(w_48747, NM(106), SITE(66349)), Value(1420.0), Value((num(X_48748) / 2600.0))}; call(G.noise_227, undefined, t100633, uint32_t(3)); })))))), ({ const Value t100634[] = {add(Value(A3_48752), B12_48753), Value(0.72), Value(0.96)}; call(G.ease_225, undefined, t100634, uint32_t(3)); })}; call(G.mix3_223, undefined, t100630, uint32_t(3)); });
}
// h4 12758
Value f7246(double q2_49004, Value T4_48996, Box* e_49001) { Globals& G = *now_; 
return ({ const Value t101313[] = {get(T4_48996, NM(236), SITE(66709)), e_49001->v, Value((q2_49004 + 60.0))}; call(G.hash_226, undefined, t101313, uint32_t(3)); });
}
// sun 13233
Value w7288(const Call& c) { (void)c;   const Value K_49283 = c.fn->held_()[0];  Value q2_49285 = c[0]; 
return ({ const Value t102038 = K_49283; ({ const Value t102039[] = {({ const Value t102040 = K_49283; ({ const Value t102041[] = {({ const Value t102042 = get(K_49283, NM(171), SITE(67188)); ({ const Value t102043[] = {q2_49285}; invoke(t102042, NM(377), SITE(67189), t102043, uint32_t(1)); }); }), get(get(K_49283, NM(171), SITE(67190)), NM(78), SITE(67191)), Value(0.14)}; invoke(t102040, NM(234), SITE(67192), t102041, uint32_t(3)); }); })}; invoke(t102038, NM(233), SITE(67193), t102039, uint32_t(1)); }); });
}
// cap 13999
Value w7349(const Call& c) { (void)c;     Value K_49671 = c[0]; Value P14_49672 = c[1]; Value l_49673 = c[2]; Value down5_49674 = c[3]; 
if (less(lengthOf(l_49673, SITE(67877)), Value(3.0), 0)) {
return undefined;
}
Value low9_49675 = Value(array());
{ double e_49676 = (num(lengthOf(l_49673, SITE(67878))) - 1.0);
for (; (e_49676 >= 0.0); (e_49676 = (e_49676 - 1.0))) {
{
(void)({ const Value t102996 = low9_49675; ({ const Value t102997[] = {listed({element(element(l_49673, e_49676), 0.0), ({ const Value t102998[] = {element(l_49673, e_49676)}; call(down5_49674, undefined, t102998, uint32_t(1)); })})}; invoke(t102996, NM(2), SITE(67879), t102997, uint32_t(1)); }); });
if (truthy(e_49676)) {
{
double a2_49677 = (num(({ Value t102999 = element(element(l_49673, e_49676), 0.0); add(t102999, element(element(l_49673, (e_49676 - 1.0)), 0.0)); })) / 2.0);
double y_49678 = (num(({ Value t103000 = element(element(l_49673, e_49676), 1.0); add(t103000, element(element(l_49673, (e_49676 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t103001 = low9_49675; ({ const Value t103002[] = {listed({Value(a2_49677), Value(Jmin((y_49678 - 3.0), ((num(({ Value t103005 = ({ const Value t103003[] = {element(l_49673, e_49676)}; call(down5_49674, undefined, t103003, uint32_t(1)); }); add(t103005, ({ const Value t103004[] = {element(l_49673, (e_49676 - 1.0))}; call(down5_49674, undefined, t103004, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t103001, NM(2), SITE(67880), t103002, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t103006 = P14_49672; ({ const Value t103007[] = {({ Arr* t103008 = array(2); spread(t103008, l_49673); spread(t103008, low9_49675); Value{t103008}; }), ({ const Value t103009 = K_49671; ({ const Value t103010[] = {({ const Value t103011 = K_49671; ({ const Value t103012[] = {get(get(K_49671, NM(171), SITE(67881)), NM(78), SITE(67882)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_49671, NM(171), SITE(67883)), NM(263), SITE(67884))))))}; invoke(t103011, NM(234), SITE(67885), t103012, uint32_t(3)); }); })}; invoke(t103009, NM(233), SITE(67886), t103010, uint32_t(1)); }); }), Value(false)}; invoke(t103006, NM(245), SITE(67887), t103007, uint32_t(3)); }); });
return undefined;
}
// tw 15708
Value f7436(double a2_50388, double b_50389, double d_50390, double h4_50391, double c2_50392, Value P14_50384, Value w_50385, Value s2_50386) { 
(void)({ const Value t105372 = P14_50384; ({ const Value t105373[] = {Value(a2_50388), Value(b_50389), Value(d_50390), Value(h4_50391), w_50385}; invoke(t105372, NM(255), SITE(69565), t105373, uint32_t(5)); }); });
(void)({ const Value t105374 = P14_50384; ({ const Value t105375[] = {listed({listed({Value((a2_50388 - 0.7)), Value((b_50389 + h4_50391))}), listed({Value((a2_50388 + (d_50390 / 2.0))), Value(((b_50389 + h4_50391) + c2_50392))}), listed({Value(((a2_50388 + d_50390) + 0.7)), Value((b_50389 + h4_50391))})}), ({ const Value t105376 = P14_50384; ({ const Value t105377[] = {s2_50386}; invoke(t105376, NM(249), SITE(69566), t105377, uint32_t(1)); }); })}; invoke(t105374, NM(245), SITE(69567), t105375, uint32_t(2)); }); });
return undefined;
}
// elevated 15811
Value w7440(const Call& c) { Globals& G = *now_; (void)c;     Value K_50442 = c[0]; Value i_50443 = c[1]; Value T4_50444 = c[2]; 
Value P14_50445 = f126(K_50442, T4_50444, made(SHAPE(1240), {Value(1.0)})); Value g_50446 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W8_50447 = 190.0; Value l_50448 = Value(array()); Value z_50449 = get(i_50443, NM(108), SITE(69662));
{ double a2_50451 = (-W8_50447);
for (; (a2_50451 <= W8_50447); (void)(a2_50451 = (a2_50451 + 16.0))) {
(void)({ const Value t105560 = l_50448; ({ const Value t105561[] = {listed({listed({Value(a2_50451), Value((truthy(get(get(K_50442, NM(121), SITE(69663)), NM(1342), SITE(69664))) ? (-50.0) : 0.0))}), listed({Value(a2_50451), Value(5.2)})}), listed({listed({Value((a2_50451 - 2.4)), Value(5.2)}), listed({Value(a2_50451), Value(3.4)}), listed({Value((a2_50451 + 2.4)), Value(5.2)})})}; invoke(t105560, NM(2), SITE(69665), t105561, uint32_t(2)); }); });
} }
(void)({ const Value t105562 = P14_50445; ({ const Value t105563[] = {l_50448, g_50446, Value(Jmax(1.4, (0.5 * num(get(T4_50444, NM(235), SITE(69666))))))}; invoke(t105562, NM(246), SITE(69667), t105563, uint32_t(3)); }); });
Value x_50450 = ({ const Value t105564[] = {K_50442, Value(1500.0), Value(11.0), ({ const Value t105565 = T4_50444; ({ const Value t105566[] = {Value(1.0)}; invoke(t105565, NM(126), SITE(69668), t105566, uint32_t(1)); }); }), Value((less(({ const Value t105567 = T4_50444; ({ const Value t105568[] = {Value(2.0)}; invoke(t105567, NM(126), SITE(69669), t105568, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t105564, uint32_t(5)); });
{ double e_50452 = 0.0;
for (; (e_50452 < 6.0); (e_50452 = (e_50452 + 1.0))) {
{
Value a2_50453 = add(x_50450, Value(((e_50452 - 3.0) * 13.2)));
if ((std::fabs(num(a2_50453)) > (W8_50447 + 60.0))) {
continue;
}
(void)({ const Value t105570 = P14_50445; ({ const Value t105571[] = {a2_50453, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t105570, NM(82), SITE(69670), t105571, uint32_t(5)); }); });
(void)({ const Value t105572 = P14_50445; ({ const Value t105573[] = {add(a2_50453, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(427), {Value(1.0)})}; invoke(t105572, NM(254), SITE(69671), t105573, uint32_t(10)); }); });
(void)({ const Value t105574 = P14_50445; ({ const Value t105575[] = {a2_50453, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t105574, NM(82), SITE(69672), t105575, uint32_t(6)); }); });
(void)({ const Value t105576 = P14_50445; ({ const Value t105577[] = {add(a2_50453, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t105576, NM(248), SITE(69673), t105577, uint32_t(6)); }); });
}
} }
(void)({ const Value t105578 = P14_50445; ({ const Value t105579[] = {Value((-W8_50447)), Value(5.2), Value((W8_50447 * 2.0)), Value(1.7), g_50446}; invoke(t105578, NM(82), SITE(69674), t105579, uint32_t(5)); }); });
(void)({ const Value t105580 = P14_50445; ({ const Value t105581[] = {listed({listed({Value((-W8_50447)), Value(5.2)}), listed({Value(W8_50447), Value(5.2)})}), listed({listed({Value((-W8_50447)), Value(6.9)}), listed({Value(W8_50447), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t105580, NM(256), SITE(69675), t105581, uint32_t(5)); }); });
(void)({ z_50449; undefined; });
return undefined;
}
// has 16830
Value w7534(const Call& c) { (void)c;     Value R3_51132 = c[0]; 
return get(R3_51132, NM(2670), SITE(70809));
}
// cyclists 17976
Value w7614(const Call& c) { Globals& G = *now_; (void)c;     Value K_51436 = c[0]; Value q2_51437 = c[1]; Value T4_51438 = c[2]; 
if (((less(get(get(K_51436, NM(171), SITE(71191)), NM(352), SITE(71192)), Value((-3.0)), 0) || less(get(get(K_51436, NM(120), SITE(71193)), NM(103), SITE(71194)), Value(0.3), 1)) || less(get(get(K_51436, NM(120), SITE(71195)), NM(104), SITE(71196)), Value(3.0), 0))) {
return undefined;
}
Value g_51439 = ({ const Value t108039[] = {K_51436, Value(110.0), Value(4.4), Value((num(({ const Value t108040 = T4_51438; ({ const Value t108041[] = {Value(1.0)}; invoke(t108040, NM(126), SITE(71197), t108041, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108039, uint32_t(4)); });
{ double e_51440 = 0.0;
for (; ({ double t108045 = e_51440; (t108045 < (3.0 + double(i32((num(({ const Value t108043 = T4_51438; ({ const Value t108044[] = {Value(2.0)}; invoke(t108043, NM(126), SITE(71198), t108044, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_51440 = (e_51440 + 1.0))) {
(void)({ const Value t108046[] = {K_51436, q2_51437, Value(({ Value t108049 = ({ Value t108047 = get(q2_51437, NM(77), SITE(71199)); add(t108047, get(g_51439, NM(7), SITE(71200))); }); (num(t108049) - (({ Value t108048 = get(g_51439, NM(114), SITE(71201)); (num(t108048) * e_51440); }) * 3.4)); })), get(g_51439, NM(114), SITE(71202)), ({ Value t108050 = get(g_51439, NM(80), SITE(71203)); add(t108050, Value(e_51440)); }), Value(({ double t108051 = e_51440; (t108051 + double(i32(num(get(q2_51437, NM(110), SITE(71204)))) & i32(3.0))); }))}; call(G.cyc_645, undefined, t108046, uint32_t(6)); });
} }
return undefined;
}
// caravan 20199
Value w7723(const Call& c) { Globals& G = *now_; (void)c;     Value r_51938 = c[0]; 
return listed({({ Value t109276 = G.CARS_725; element(t109276, (truthy(({ const Value t109274 = r_51938; ({ const Value t109275[] = {TX(2056)}; invoke(t109274, NM(354), SITE(71924), t109275, uint32_t(1)); }); })) ? TX(2056) : TX(2058))); }), ({ Value t109279 = G.TOW_726; element(t109279, (truthy(({ const Value t109277 = r_51938; ({ const Value t109278[] = {TX(2578)}; invoke(t109277, NM(1059), SITE(71925), t109278, uint32_t(1)); }); })) ? TX(2577) : TX(313))); })});
}
// function 21012
Value w7764(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_52089 = c[0]; 
return ({ const Value t109696 = self; ({ const Value t109697[] = {q2_52089, Value(G.TAP_749), TX(6658)}; invoke(t109696, NM(2684), SITE(72315), t109697, uint32_t(3)); }); });
}
// in 21264
Value w7777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52108 = c[0]; Value b_52109 = c[1]; 
return add(a2_52108, Value(({ double t109753 = (num(b_52109) - num(a2_52108)); (t109753 * num(({ const Value t109752 = self; invoke(t109752, NM(1269), SITE(72392), nullptr, uint32_t(0)); }))); })));
}
// run 21465
Value w7796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52224 = c[0]; Value s2_52225 = c[1]; Value v_52226 = c[2]; 
Value T4_52227 = get(self, NM(830), SITE(72724)); Value c2_52228 = get(self, NM(2715), SITE(72725));
(void)({ const Value t110091 = c2_52228; const Value t110093 = get(t110091, NM(122), SITE(72726)); const Value t110094 = add(t110093, dt_52224); set(t110091, NM(122), t110094, SITE(72727)); t110094; });
(void)({ const Value t110097 = ({ const Value t110095 = get(c2_52228, NM(183), SITE(72728)); ({ const Value t110096[] = {Value(function(w7797, "", 1, {T4_52227}, 2))}; invoke(t110095, NM(52), SITE(72729), t110096, uint32_t(1)); }); }); set(c2_52228, NM(183), t110097, SITE(72730)); t110097; });
Value cops_52229 = ({ const Value t110098 = get(c2_52228, NM(183), SITE(72731)); ({ const Value t110099[] = {Value(function(w7798, "", 1, {}, 2))}; invoke(t110098, NM(52), SITE(72732), t110099, uint32_t(1)); }); }); Value last4_52230 = ({ Value t110100 = get(c2_52228, NM(183), SITE(72733)); element(t110100, (num(lengthOf(get(c2_52228, NM(183), SITE(72734)), SITE(72735))) - 1.0)); });
if (!truthy(lengthOf(cops_52229, SITE(72736)))) {
{
(void)({ const Value t110101 = null; set(self, NM(2715), t110101, SITE(72737)); t110101; });
return undefined;
}
}
for (Walk t110102(get(T4_52227, NM(183), SITE(72738))); t110102.next();) { Value o_52234 = t110102.now();
if (((({ Value t110103 = get(o_52234, NM(114), SITE(72739)); equal(t110103, get(c2_52228, NM(114), SITE(72740))); }) && !truthy(get(o_52234, NM(1194), SITE(72741)))) && !truthy(get(o_52234, NM(523), SITE(72742))))) {
for (Walk t110104(get(c2_52228, NM(183), SITE(72743))); t110104.next();) { Value q2_52235 = t110104.now();
{
double x_52236 = ({ double t110106 = ({ Value t110105 = get(o_52234, NM(77), SITE(72744)); (num(t110105) - num(get(q2_52235, NM(77), SITE(72745)))); }); (t110106 * num(get(c2_52228, NM(114), SITE(72746)))); });
if (((x_52236 > (-14.0)) && (x_52236 < (num(get(q2_52235, NM(167), SITE(72747))) * 5.5)))) {
{
(void)({ const double t110108 = Jmax(num(({ const Value t110107 = get(o_52234, NM(2701), SITE(72748)); truthy(t110107) ? t110107 : Value(0.0); })), 0.8); set(o_52234, NM(2701), Value(t110108), SITE(72749)); t110108; });
break;
}
}
}
}
}
}

if (less(get(c2_52228, NM(114), SITE(72750)), Value(0.0), 0)) {
(void)f7799(get(c2_52228, NM(2206), SITE(72751)), c2_52228);
}
if (less(get(c2_52228, NM(114), SITE(72752)), Value(0.0), 1)) {
{
Value tail3_52242 = ({ const Value t110109 = cops_52229; ({ const Value t110110[] = {Value(function(w7800, "", 1, {s2_52225}, 2))}; invoke(t110109, NM(355), SITE(72753), t110110, uint32_t(1)); }); });
(void)({ const Value t110111 = (truthy(tail3_52242) ? add(get(c2_52228, NM(542), SITE(72754)), dt_52224) : Value(0.0)); set(c2_52228, NM(542), t110111, SITE(72755)); t110111; });
if ((!truthy(get(c2_52228, NM(854), SITE(72756))) && (({ Value t110112 = add(v_52226, Value(7.0)); less(t110112, get(c2_52228, NM(13), SITE(72757)), 1); }) || ({ Value t110114 = get(c2_52228, NM(542), SITE(72758)); less(t110114, Value((truthy(({ const Value t110113 = tail3_52242; !truthy(t110113) ? t110113 : Value(((num(get(tail3_52242, NM(167), SITE(72759))) - num(v_52226)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t110115 = true; set(c2_52228, NM(854), Value(t110115), SITE(72760)); t110115; });
}
if (truthy(get(c2_52228, NM(854), SITE(72761)))) {
for (Walk t110116(get(c2_52228, NM(183), SITE(72762))); t110116.next();) { Value o_52244 = t110116.now();
{
if (({ Value t110118 = get(o_52244, NM(77), SITE(72763)); less(t110118, Value(({ double t110117 = (num(s2_52225) - 9.0); (t110117 - (Jpow(Jmax(0.0, (num(get(o_52244, NM(167), SITE(72764))) - num(v_52226))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t110119 = 1.0; set(o_52244, NM(928), Value(t110119), SITE(72765)); t110119; });
} else {
if (({ Value t110120 = get(o_52244, NM(77), SITE(72766)); less(t110120, Value((num(s2_52225) - 5.0)), 1); })) {
(void)({ const double t110121 = 0.0; set(o_52244, NM(928), Value(t110121), SITE(72767)); t110121; });
}
}
}
}
}
if (!truthy(get(c2_52228, NM(854), SITE(72768)))) {
{
Value V3_52245 = ({ const Value t110122[] = {Value(({ Value t110123 = get(c2_52228, NM(2206), SITE(72769)); Jmax(num(t110123), num(add(v_52226, Value(13.0)))); })), Value(25.0), get(c2_52228, NM(13), SITE(72770))}; call(G.clamp4_222, undefined, t110122, uint32_t(3)); });
for (Walk t110124(get(c2_52228, NM(183), SITE(72771))); t110124.next();) { Value o_52246 = t110124.now();
if ((({ Value t110125 = get(o_52246, NM(77), SITE(72772)); less(t110125, add(s2_52225, Value(60.0)), 0); }) && !truthy(get(o_52246, NM(578), SITE(72773))))) {
(void)({ const Value t110127 = ({ const Value t110126 = V3_52245; set(o_52246, NM(596), t110126, SITE(72774)); t110126; }); set(o_52246, NM(470), t110127, SITE(72775)); t110127; });
}
}
(void)f7799(V3_52245, c2_52228);
}
}
if (truthy(({ const Value t110129 = get(c2_52228, NM(854), SITE(72776)); !truthy(t110129) ? t110129 : Value(({ Value t110128 = get(last4_52230, NM(77), SITE(72777)); less(t110128, Value((num(s2_52225) - 420.0)), 0); })); }))) {
{
for (Walk t110130(get(c2_52228, NM(183), SITE(72778))); t110130.next();) { Value o_52247 = t110130.now();
if (truthy(get(o_52247, NM(928), SITE(72779)))) {
(void)({ const double t110131 = 0.0; set(o_52247, NM(337), Value(t110131), SITE(72780)); t110131; });
}
}
}
}
if (truthy(({ const Value t110137 = ({ const Value t110132 = get(c2_52228, NM(183), SITE(72781)); ({ const Value t110133[] = {Value(function(w7801, "", 1, {s2_52225}, 2))}; invoke(t110132, NM(304), SITE(72782), t110133, uint32_t(1)); }); }); truthy(t110137) ? t110137 : ({ const bool t110136 = less(get(c2_52228, NM(122), SITE(72783)), Value(240.0), 1); !t110136 ? Value(t110136) : ({ const Value t110134 = get(c2_52228, NM(183), SITE(72784)); ({ const Value t110135[] = {Value(function(w7802, "", 1, {s2_52225}, 2))}; invoke(t110134, NM(304), SITE(72785), t110135, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t110139 = ({ const Value t110138 = self; invoke(t110138, NM(1269), SITE(72786), nullptr, uint32_t(0)); }); less(t110139, get(get(get(T4_52227, NM(830), SITE(72787)), NM(2715), SITE(72788)), NM(75), SITE(72789)), 0); })) {
(void)({ const Value t110140 = self; ({ const Value t110141[] = {s2_52225, v_52226, c2_52228}; invoke(t110140, NM(445), SITE(72790), t110141, uint32_t(3)); }); });
}
for (Walk t110142(get(c2_52228, NM(183), SITE(72791))); t110142.next();) { Value o_52250 = t110142.now();
{
Value i_52251 = ({ const Value t110143 = get(T4_52227, NM(183), SITE(72792)); ({ const Value t110144[] = {o_52250}; invoke(t110143, NM(357), SITE(72793), t110144, uint32_t(1)); }); });
if ((less(i_52251, Value(0.0), 3) && ({ Value t110145 = get(o_52250, NM(77), SITE(72794)); less(t110145, add(s2_52225, Value(200.0)), 1); }))) {
(void)({ const Value t110146 = get(T4_52227, NM(183), SITE(72795)); ({ const Value t110147[] = {i_52251, Value(1.0)}; invoke(t110146, NM(318), SITE(72796), t110147, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110148 = null; set(self, NM(2715), t110148, SITE(72797)); t110148; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t110149 = get(c2_52228, NM(183), SITE(72798)); ({ const Value t110150[] = {Value(function(w7803, "", 1, {s2_52225}, 2))}; invoke(t110149, NM(304), SITE(72799), t110150, uint32_t(1)); }); }))) {
{
for (Walk t110151(get(c2_52228, NM(183), SITE(72800))); t110151.next();) { Value o_52253 = t110151.now();
{
Value i_52254 = ({ const Value t110152 = get(T4_52227, NM(183), SITE(72801)); ({ const Value t110153[] = {o_52253}; invoke(t110152, NM(357), SITE(72802), t110153, uint32_t(1)); }); });
if (less(i_52254, Value(0.0), 3)) {
(void)({ const Value t110154 = get(T4_52227, NM(183), SITE(72803)); ({ const Value t110155[] = {i_52254, Value(1.0)}; invoke(t110154, NM(318), SITE(72804), t110155, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110156 = null; set(self, NM(2715), t110156, SITE(72805)); t110156; });
}
}
}
return undefined;
}
// function 21468
Value w7797(const Call& c) { (void)c;   const Value T4_52227 = c.fn->held_()[0];  Value o_52232 = c[0]; 
return ({ const Value t110157 = get(T4_52227, NM(183), SITE(72806)); ({ const Value t110158[] = {o_52232}; invoke(t110157, NM(277), SITE(72807), t110158, uint32_t(1)); }); });
}
// tog 24842
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value t_53729 = c[0]; Value T4_53730 = c[1]; Value up6_53731 = c[2]; Value t114543 = c[3]; if (t114543.undef()) t114543 = Value(0.5); Value r_53732 = t114543; 
return Value(({ Value t114546 = ({ const Value t114544[] = {Value(Jmod(num(t_53729), num(T4_53730))), r_53732, add(r_53732, Value(0.6))}; call(G.ease2_856, undefined, t114544, uint32_t(3)); }); (num(t114546) * (1.0 - num(({ const Value t114545[] = {Value(Jmod(num(t_53729), num(T4_53730))), add(add(r_53732, Value(0.6)), up6_53731), add(add(r_53732, Value(1.2)), up6_53731)}; call(G.ease2_856, undefined, t114545, uint32_t(3)); })))); }));
}
// sitsip 24920
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value t_53782 = c[0]; 
Value u_53783 = ({ const Value t114631[] = {t_53782, Value(5.0), Value(2.4)}; call(G.tog_857, undefined, t114631, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.03), ({ const Value t114632[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_53783}; call(G.mid2_858, undefined, t114632, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_53783)))});
}
// flight 34596
Value w8479(const Call& c) { (void)c;     Value u0_55039 = c[0]; Value up1_55040 = c[1]; Value high4_55041 = c[2]; 
return Value(({ double t118134 = std::sqrt(((2.0 * num(high4_55041)) / 1.62)); (t118134 + std::sqrt(((2.0 * (num(add(high4_55041, u0_55039)) - num(up1_55040))) / 1.62))); }));
}
// function 35973
Value w8536(const Call& c) { (void)c;     Value a2_55211 = c[0]; 
return ({ const Value t119441 = a2_55211; ({ const Value t119442[] = {Value(1.0)}; invoke(t119441, NM(924), SITE(81225), t119442, uint32_t(1)); }); });
}
// function 36084
static Sleeper g8551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55252 = c[0]; 
Value a2_55253 = ({ const Value t119654 = S37_55252; ({ const Value t119655[] = {TX(684)}; invoke(t119654, NM(920), SITE(81380), t119655, uint32_t(1)); }); });
(void)({ const Value t119656 = TX(73); set(a2_55253, NM(57), t119656, SITE(81381)); t119656; });
(void)({ const Value t119659 = ({ const Value t119657 = S37_55252; ({ const Value t119658[] = {TX(74), TX(6744), TX(389), TX(6745)}; invoke(t119657, NM(919), SITE(81382), t119658, uint32_t(4)); }); }); set(a2_55253, NM(149), t119659, SITE(81383)); t119659; });
(void)({ const Value t119660 = TX(919); set(a2_55253, NM(458), t119660, SITE(81384)); t119660; });
(void)(co_await Each{({ const Value t119661 = a2_55253; ({ const Value t119662[] = {get(S37_55252, NM(7), SITE(81385)), get(S37_55252, NM(108), SITE(81386))}; invoke(t119661, NM(918), SITE(81387), t119662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119663 = a2_55253; ({ const Value t119664[] = {({ const Value t119665 = S37_55252; ({ const Value t119666[] = {TX(60), TX(919)}; invoke(t119665, NM(919), SITE(81388), t119666, uint32_t(2)); }); }), ({ const Value t119667 = S37_55252; ({ const Value t119668[] = {Value(6.0), Value(14.0)}; invoke(t119667, NM(115), SITE(81389), t119668, uint32_t(2)); }); })}; invoke(t119663, NM(922), SITE(81390), t119664, uint32_t(2)); }); })});
if (truthy(({ const bool t119671 = less(get(get(S37_55252, NM(939), SITE(81391)), NM(273), SITE(81392)), Value(9.0), 1); !t119671 ? Value(t119671) : ({ const Value t119669 = S37_55252; ({ const Value t119670[] = {Value(0.5)}; invoke(t119669, NM(221), SITE(81393), t119670, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t119672 = a2_55253; ({ const Value t119673[] = {TX(927), Value(3.0)}; invoke(t119672, NM(922), SITE(81394), t119673, uint32_t(2)); }); })});
(void)({ const Value t119674 = ({ 0.0; undefined; }); set(a2_55253, NM(57), t119674, SITE(81395)); t119674; });
(void)({ const Value t119675 = S37_55252; ({ const Value t119676[] = {TX(986), Value((-20.0)), a2_55253}; invoke(t119675, NM(902), SITE(81396), t119676, uint32_t(3)); }); });
(void)({ const double t119677 = 0.0; set(a2_55253, NM(458), Value(t119677), SITE(81397)); t119677; });
(void)(co_await Each{({ const Value t119678 = a2_55253; ({ const Value t119679[] = {TX(926), Value(1.5)}; invoke(t119678, NM(922), SITE(81398), t119679, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119680 = a2_55253; ({ const Value t119681[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119680, NM(924), SITE(81399), t119681, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t119682 = a2_55253; invoke(t119682, NM(924), SITE(81400), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36192
static Sleeper g8561(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55282 = c[0]; 
Value v_55283 = (co_await Each{({ const Value t119880 = S37_55282; ({ const Value t119881[] = {made(SHAPE(188), {TX(932), (equal(get(get(S37_55282, NM(939), SITE(81539)), NM(78), SITE(81540)), TX(53)) ? TX(1284) : (equal(get(get(S37_55282, NM(939), SITE(81537)), NM(78), SITE(81538)), TX(70)) ? TX(1994) : TX(946))), Value((num(get(get(S37_55282, NM(929), SITE(81541)), NM(861), SITE(81542))) - 4.0))})}; invoke(t119880, NM(930), SITE(81543), t119881, uint32_t(1)); }); })});
if (!truthy(v_55283)) {
co_return undefined;
}
Value a2_55284 = ({ const Value t119882 = v_55283; ({ const Value t119883[] = {TX(679)}; invoke(t119882, NM(924), SITE(81544), t119883, uint32_t(1)); }); });
(void)({ const Value t119884 = S37_55282; ({ const Value t119885[] = {TX(1052), Value((-16.0)), a2_55284}; invoke(t119884, NM(902), SITE(81545), t119885, uint32_t(3)); }); });
{ double i_55285 = 0.0;
for (; ({ double t119889 = i_55285; less(Value(t119889), ({ const Value t119887 = S37_55282; ({ const Value t119888[] = {Value(2.0), Value(3.0)}; invoke(t119887, NM(919), SITE(81546), t119888, uint32_t(2)); }); }), 0); }); (i_55285 = (i_55285 + 1.0))) {
{
(void)(co_await Each{({ const Value t119890 = a2_55284; ({ const Value t119891[] = {Value((num(get(v_55283, NM(533), SITE(81547))) - 0.4)), get(v_55283, NM(84), SITE(81548))}; invoke(t119890, NM(918), SITE(81549), t119891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119892 = a2_55284; ({ const Value t119893[] = {TX(180), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t119892, NM(922), SITE(81550), t119893, uint32_t(3)); }); })});
(void)({ const Value t119896 = ({ const Value t119894 = S37_55282; ({ const Value t119895[] = {TX(51), TX(928), TX(6748)}; invoke(t119894, NM(919), SITE(81551), t119895, uint32_t(3)); }); }); set(a2_55284, NM(57), t119896, SITE(81552)); t119896; });
(void)({ const Value t119898 = ({ const Value t119897 = (equal(get(a2_55284, NM(57), SITE(81553)), TX(6748)) ? TX(2141) : TX(929)); set(a2_55284, NM(113), t119897, SITE(81554)); t119897; }); set(a2_55284, NM(458), t119898, SITE(81555)); t119898; });
(void)(co_await Each{({ const Value t119899 = a2_55284; ({ const Value t119900[] = {get(get(S37_55282, NM(929), SITE(81556)), NM(861), SITE(81557)), get(G.Z_1127, NM(341), SITE(81558)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t119899, NM(918), SITE(81559), t119900, uint32_t(3)); }); })});
(void)({ const Value t119901 = ({ 0.0; undefined; }); set(a2_55284, NM(57), t119901, SITE(81560)); t119901; });
(void)({ const double t119902 = 0.0; set(a2_55284, NM(458), Value(t119902), SITE(81561)); t119902; });
(void)(co_await Each{({ const Value t119903 = a2_55284; ({ const Value t119904[] = {({ const Value t119905 = S37_55282; ({ const Value t119906[] = {Value(5.0), Value(9.0)}; invoke(t119905, NM(115), SITE(81562), t119906, uint32_t(2)); }); })}; invoke(t119903, NM(360), SITE(81563), t119904, uint32_t(1)); }); })});
if (truthy(({ const Value t119907 = S37_55282; ({ const Value t119908[] = {Value(0.3)}; invoke(t119907, NM(221), SITE(81564), t119908, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119909 = a2_55284; ({ const Value t119910[] = {TX(682), Value(2.4)}; invoke(t119909, NM(922), SITE(81565), t119910, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119911 = a2_55284; ({ const Value t119912[] = {TX(920), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t119911, NM(922), SITE(81566), t119912, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119913 = v_55283; ({ const Value t119914[] = {a2_55284}; invoke(t119913, NM(931), SITE(81567), t119914, uint32_t(1)); }); })});
(void)({ const Value t119915 = v_55283; invoke(t119915, NM(932), SITE(81568), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t119916 = S37_55282; ({ const Value t119917[] = {Value(1.5)}; invoke(t119916, NM(856), SITE(81569), t119917, uint32_t(1)); }); })});
(void)({ const Value t119918 = v_55283; invoke(t119918, NM(933), SITE(81570), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// look 37189
Value w8599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_55416 = c[0]; 
Value X_55417 = (equal(Value(kindOf(at14_55416)), TX(1754)) ? at14_55416 : ({ Value t120434; t120434 = ({ const Value t120435 = at14_55416; if (t120435.none()) goto L120433; get(t120435, NM(7), SITE(81972)); }); L120433: t120434; }));
if ((!equal(X_55417, ({ 0.0; undefined; })) && less(({ const Value t120436[] = {Value((num(X_55417) - num(get(self, NM(7), SITE(81973)))))}; call(G.abs7_1164, undefined, t120436, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t120437 = (less(X_55417, get(self, NM(7), SITE(81974)), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120437), SITE(81975)); t120437; });
}
return self;
}
// wide 37857
Value w8689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121427 = get(self, NM(2849), SITE(82884)); ({ const Value t121428[] = {Value(function(w8690, "", 1, {}, 2))}; invoke(t121427, NM(55), SITE(82885), t121428, uint32_t(1)); }); });
}
// function 37866
Value w8695(const Call& c) { (void)c;   const Value H6_55701 = c.fn->held_()[0];  Value p_55713 = c[0]; 
return element(H6_55701, get(p_55713, NM(49), SITE(82964)));
}
// X 38122
Value f8752(Value v_55909, Value x_55901, Value m3_55903, Value d_55906) { 
return add(x_55901, Value(((num(v_55909) * num(m3_55903)) * num(d_55906))));
}
Value w8752(const Call& c) { (void)c; const Value x_55901 = c.fn->held_()[0]; const Value m3_55903 = c.fn->held_()[1]; const Value d_55906 = c.fn->held_()[2]; return Value(f8752(c[0], x_55901, m3_55903, d_55906)); }
// flowers 38370
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value K_56259 = c[0]; Value a2_56260 = c[1]; Value x_56261 = c[2]; Value y_56262 = c[3]; Value m3_56263 = c[4]; Value t_56264 = c[5]; 
Value P14_56265 = ({ const Value t122327[] = {K_56259, a2_56260, x_56261, y_56262, m3_56263}; call(G.pen2_1186, undefined, t122327, uint32_t(5)); });
{ double i_56266 = 0.0;
for (; (i_56266 < 6.0); (i_56266 = (i_56266 + 1.0))) {
{
(void)({ const Value t122329 = P14_56265; ({ const Value t122330[] = {listed({listed({Value(((i_56266 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_56266 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t122331[] = {TX(387)}; call(t_56264, undefined, t122331, uint32_t(1)); }), Value(0.015)}; invoke(t122329, NM(48), SITE(83503), t122330, uint32_t(3)); }); });
(void)({ const Value t122332 = P14_56265; ({ const Value t122333[] = {Value(((i_56266 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t122334[] = {({ Value t122335 = listed({TX(388), TX(389), TX(6814)}); element(t122335, Jmod(i_56266, 3.0)); })}; call(t_56264, undefined, t122334, uint32_t(1)); }), Value(false)}; invoke(t122332, NM(231), SITE(83504), t122333, uint32_t(5)); }); });
}
} }
return undefined;
}
// bars 39034
Value w8846(const Call& c) { (void)c;     Value l_56587 = c[0]; 
return ({ const Value t123323 = ({ const Value t123321 = l_56587; ({ const Value t123322[] = {Value(function(w8847, "", 1, {}, 2))}; invoke(t123321, NM(16), SITE(84198), t123322, uint32_t(1)); }); }); ({ const Value t123324[] = {TX(2)}; invoke(t123323, NM(17), SITE(84199), t123324, uint32_t(1)); }); });
}
// function 40799
Value w8893(const Call& c) { (void)c;   const Value i_56796 = c.fn->held_()[0];  Value t_56797 = c[0]; 
Value m3_56798 = ({ const Value t123726 = t_56797; ({ const Value t123727[] = {regex(TX(6845), "")}; invoke(t123726, NM(1045), SITE(84609), t123727, uint32_t(1)); }); });
if (!truthy(m3_56798)) {
throw Thrown{({ const Value t123728[] = {add(add(add(TX(6846), i_56796), TX(2765)), t_56797)}; call(global(NM(1491), SITE(84610)), undefined, t123728, uint32_t(1)); })};
}
const Value t123736 = listOf(({ const Value t123734 = ({ const Value t123732 = ({ const Value t123730 = ({ const Value t123729 = element(m3_56798, 2.0); invoke(t123729, NM(1056), SITE(84611), nullptr, uint32_t(0)); }); ({ const Value t123731[] = {regex(TX(1388), "")}; invoke(t123730, NM(20), SITE(84612), t123731, uint32_t(1)); }); }); ({ const Value t123733[] = {global(NM(501), SITE(84613))}; invoke(t123732, NM(52), SITE(84614), t123733, uint32_t(1)); }); }); ({ const Value t123735[] = {global(NM(1043), SITE(84615))}; invoke(t123734, NM(16), SITE(84616), t123735, uint32_t(1)); }); })); Value t123737 = element(t123736, 0.0); if (t123737.undef()) t123737 = Value(0.0); Value k_56799 = t123737; Value t123738 = element(t123736, 1.0); if (t123738.undef()) t123738 = Value(10.0); Value reach7_56800 = t123738; Value t123739 = element(t123736, 2.0); if (t123739.undef()) t123739 = Value(1.0); Value soft9_56801 = t123739; Value t123740 = element(t123736, 3.0); if (t123740.undef()) t123740 = Value(0.15); Value a2_56802 = t123740; Value t123741 = element(t123736, 4.0); if (t123741.undef()) t123741 = Value(0.15); Value b_56803 = t123741;
return made(SHAPE(1490), {element(m3_56798, 1.0), k_56799, reach7_56800, (truthy(({ const Value t123742 = regex(TX(1352), ""); ({ const Value t123743[] = {element(m3_56798, 1.0)}; invoke(t123742, NM(210), SITE(84617), t123743, uint32_t(1)); }); })) ? reach7_56800 : soft9_56801), a2_56802, b_56803, element(m3_56798, 3.0)});
}
// function 41505
Value w8925(const Call& c) { (void)c;   const Value v_56980 = c.fn->held_()[0];  Value p_56981 = c[0]; 
return Value(equal(get(p_56981, NM(128), SITE(84764)), v_56980));
}
// FIRES 46150
Value w9034(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1513;
}
// engineSize 46174
Value w9058(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1516;
}
// function 46252
Value w9097(const Call& c) { (void)c;     Value q2_57271 = c[0]; 
return ({ const Value t124669 = get(q2_57271, NM(1559), SITE(85088)); truthy(t124669) ? t124669 : Value(0.0); });
}
// function 46363
Value w9130(const Call& c) { (void)c;   const Value k_57358 = c.fn->held_()[0];  Value v_57374 = c[0]; Value i_57375 = c[1]; 
return Value((num(v_57374) / num(element(get(k_57358, NM(291), SITE(85236)), i_57375))));
}
// tow 46995
Value w9215(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57868 = c[0]; Value seed2_57869 = c[1]; Value r_57870 = c[2]; 
Value l_57871 = Value(array()); double foot8_57872 = 0.06; Value look7_57873 = call(r_57870, undefined, nullptr, uint32_t(0)); bool slim4_57874 = less(look7_57873, Value(0.3), 0); bool fat_57875 = less(look7_57873, Value(0.68), 1); Value big3_57876 = ({ const Value t125720[] = {Value(0.68), Value(0.88)}; call(r_57870, undefined, t125720, uint32_t(2)); }); double x_57877 = (num(W8_57868) * num(({ const Value t125721[] = {Value(0.42), Value(0.58)}; call(r_57870, undefined, t125721, uint32_t(2)); })));
(void)({ const Value t125722[] = {l_57871, r_57870, Value((num(W8_57868) * num(({ const Value t125723[] = {Value(0.05), Value(0.14)}; call(r_57870, undefined, t125723, uint32_t(2)); })))), Value((num(W8_57868) * num(({ const Value t125724[] = {Value(0.84), Value(0.95)}; call(r_57870, undefined, t125724, uint32_t(2)); })))), Value(foot8_57872), ({ const Value t125725[] = {Value(0.07), Value(0.13)}; call(r_57870, undefined, t125725, uint32_t(2)); }), Value(std::ceil((num(W8_57868) * 10.0)))}; call(G.bank2_1388, undefined, t125722, uint32_t(7)); });
(void)({ double t125730 = (num(W8_57868) * num((slim4_57874 ? ({ const Value t125726[] = {Value(0.15), Value(0.19)}; call(r_57870, undefined, t125726, uint32_t(2)); }) : (fat_57875 ? ({ const Value t125727[] = {Value(0.27), Value(0.33)}; call(r_57870, undefined, t125727, uint32_t(2)); }) : ({ const Value t125728[] = {Value(0.2), Value(0.26)}; call(r_57870, undefined, t125728, uint32_t(2)); }))))); double t125731 = (slim4_57874 ? 2.0 : (fat_57875 ? (4.0 + double(i32((num(call(r_57870, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1706(l_57871, r_57870, x_57877, foot8_57872, big3_57876, t125730, t125731, ({ const Value t125729[] = {Value((-0.22)), Value(0.03)}; call(r_57870, undefined, t125729, uint32_t(2)); }), W8_57868, MISSING); });
return listed({l_57871, made(SHAPE(1525), {Value(3.0), Value(7.0), Value(foot8_57872), Value(1.0)}), made(SHAPE(1526), {Value(foot8_57872), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 47333
Value w9256(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58313 = c.fn->held_()[0]; const Value s1_58314 = c.fn->held_()[1]; const Value ph_58312 = c.fn->held_()[2];  Value U2_58315 = c[0]; Value Z6_58316 = c[1]; Value lod_58317 = c[2]; 
Value m3_58318 = ({ const Value t126263[] = {add(Value((num(U2_58315) * 0.035)), s0_58313), ({ Value t126264 = add(Value((num(Z6_58316) * 0.06)), s1_58314); add(t126264, Value((num(ph_58312) * 0.006))); })}; call(G.fb_1378, undefined, t126263, uint32_t(2)); }); Value n3_58319 = ({ const Value t126265[] = {add(Value((num(U2_58315) * 0.16)), s1_58314), Value(({ double t126266 = (num(Z6_58316) * 0.3); (t126266 + (0.2 * num(m3_58318))); }))}; call(G.fb_1378, undefined, t126265, uint32_t(2)); }); Value f3_58320 = ({ const Value t126267[] = {Value(({ double t126268 = (num(U2_58315) * 0.1); (t126268 + (0.3 * num(m3_58318))); })), add(Value((num(Z6_58316) * 1.5)), s0_58313)}; call(G.fb_1378, undefined, t126267, uint32_t(2)); }); Value band5_58321 = ({ const Value t126269[] = {({ const Value t126270[] = {add(Value((num(U2_58315) * 0.045)), s1_58314), add(Value(({ double t126271 = (num(Z6_58316) * 0.1); (t126271 + (0.25 * num(m3_58318))); })), s0_58313)}; call(G.fb_1378, undefined, t126270, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_225, undefined, t126269, uint32_t(3)); }); double y_58322 = ({ double t126273 = ({ double t126272 = (num(Z6_58316) * 1.0); (t126272 + (2.2 * num(m3_58318))); }); (t126273 + (0.22 * num(U2_58315))); }); double w_58323 = (0.5 + (0.5 * std::sin(((y_58322 * 13.0) + (3.5 * num(n3_58319)))))); double w2_58324 = (0.5 + (0.5 * std::sin(({ double t126275 = (({ double t126274 = (num(Z6_58316) * 0.8); (t126274 - (num(U2_58315) * 0.8)); }) * 15.0); (t126275 + (9.0 * num(m3_58318))); })))); Value side7_58325 = ({ const Value t126276[] = {({ const Value t126277[] = {Value(((num(U2_58315) * 0.08) - num(s0_58313))), Value((num(Z6_58316) * 0.08))}; call(G.fb_1378, undefined, t126277, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_225, undefined, t126276, uint32_t(3)); });
(void)(G.A_1380 = ({ const Value t126278[] = {Value(({ double t126284 = ((({ double t126282 = ({ double t126281 = ({ double t126280 = (0.16 + ({ double t126279 = ((0.42 * Jpow(w_58323, 1.6)) * num(lod_58317)); (t126279 * (1.0 - (0.6 * num(side7_58325)))); })); (t126280 + (((0.3 * Jpow(w2_58324, 2.0)) * num(lod_58317)) * num(side7_58325))); }); (t126281 + (0.55 * num(f3_58320))); }); (t126282 + (0.3 * num(n3_58319))); }) * num(band5_58321)) * 1.35); (t126284 * num(({ const Value t126283[] = {Z6_58316, Value(2.7), Value(5.5)}; call(G.ease_225, undefined, t126283, uint32_t(3)); }))); }))}; call(G.clamp4_222, undefined, t126278, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.45 * (1.0 - num(G.A_1380)))));
return undefined;
}
// draw 49554
Value w9374(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58883 = c.fn->held_()[0]; const Value e_58886 = c.fn->held_()[1];   
return ({ const Value t128310 = self; ({ const Value t128311[] = {K_58883, e_58886}; invoke(t128310, NM(940), SITE(87372), t128311, uint32_t(2)); }); });
}
// function 49578
Value w9381(const Call& c) { (void)c;   const Value P14_58900 = c.fn->held_()[0]; const bool west_58904 = truthy(c.fn->held_()[1]); const Value h4_58902 = c.fn->held_()[2]; const Value c2_58895 = c.fn->held_()[3]; const bool white2_58910 = truthy(c.fn->held_()[4]); const Value snow2_58911 = c.fn->held_()[5]; const Value L3_58897 = c.fn->held_()[6]; const Value K_58891 = c.fn->held_()[7];   
Value wall4_58923 = ({ const Value t128354[] = {(west_58904 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t128356 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t128356, double(i32((num(({ const Value t128355[] = {Value(1.0)}; call(h4_58902, undefined, t128355, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_58900, undefined, t128354, uint32_t(1)); });
(void)({ const Value t128357 = wall4_58923; set(c2_58895, NM(25), t128357, SITE(87406)); t128357; });
if (west_58904) {
{
(void)({ const Value t128358 = c2_58895; invoke(t128358, NM(159), SITE(87407), nullptr, uint32_t(0)); });
(void)({ const Value t128359 = c2_58895; ({ const Value t128360[] = {Value((-3.4)), Value(0.5)}; invoke(t128359, NM(166), SITE(87408), t128360, uint32_t(2)); }); });
(void)({ const Value t128361 = c2_58895; ({ const Value t128362[] = {Value((-3.4)), Value(2.3)}; invoke(t128361, NM(165), SITE(87409), t128362, uint32_t(2)); }); });
(void)({ const Value t128363 = c2_58895; ({ const Value t128364[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t128363, NM(212), SITE(87410), t128364, uint32_t(4)); }); });
(void)({ const Value t128365 = c2_58895; ({ const Value t128366[] = {Value(2.7), Value(2.8)}; invoke(t128365, NM(165), SITE(87411), t128366, uint32_t(2)); }); });
(void)({ const Value t128367 = c2_58895; ({ const Value t128368[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t128367, NM(212), SITE(87412), t128368, uint32_t(4)); }); });
(void)({ const Value t128369 = c2_58895; ({ const Value t128370[] = {Value(3.4), Value(0.5)}; invoke(t128369, NM(165), SITE(87413), t128370, uint32_t(2)); }); });
(void)({ const Value t128371 = c2_58895; invoke(t128371, NM(164), SITE(87414), nullptr, uint32_t(0)); });
(void)({ const Value t128372 = c2_58895; invoke(t128372, NM(161), SITE(87415), nullptr, uint32_t(0)); });
(void)({ const Value t128373 = c2_58895; invoke(t128373, NM(163), SITE(87416), nullptr, uint32_t(0)); });
(void)({ const Value t128375 = ({ const Value t128374[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_58900, undefined, t128374, uint32_t(1)); }); set(c2_58895, NM(25), t128375, SITE(87417)); t128375; });
(void)({ const Value t128376 = c2_58895; ({ const Value t128377[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128376, NM(44), SITE(87418), t128377, uint32_t(4)); }); });
(void)({ const Value t128378 = c2_58895; ({ const Value t128379[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128378, NM(44), SITE(87419), t128379, uint32_t(4)); }); });
(void)({ const Value t128380 = c2_58895; ({ const Value t128381[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t128380, NM(361), SITE(87420), t128381, uint32_t(4)); }); });
if (white2_58910) {
{
(void)({ const Value t128382 = snow2_58911; set(c2_58895, NM(25), t128382, SITE(87421)); t128382; });
(void)({ const Value t128383 = c2_58895; ({ const Value t128384[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t128383, NM(44), SITE(87422), t128384, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t128385 = c2_58895; invoke(t128385, NM(159), SITE(87423), nullptr, uint32_t(0)); });
(void)({ const Value t128386 = c2_58895; ({ const Value t128387[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t128386, NM(214), SITE(87424), t128387, uint32_t(4)); }); });
(void)({ const Value t128388 = c2_58895; invoke(t128388, NM(161), SITE(87425), nullptr, uint32_t(0)); });
(void)({ const Value t128389 = c2_58895; invoke(t128389, NM(163), SITE(87426), nullptr, uint32_t(0)); });
(void)({ const Value t128391 = ({ const Value t128390[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_58900, undefined, t128390, uint32_t(1)); }); set(c2_58895, NM(25), t128391, SITE(87427)); t128391; });
(void)({ const Value t128392 = c2_58895; invoke(t128392, NM(159), SITE(87428), nullptr, uint32_t(0)); });
(void)({ const Value t128393 = c2_58895; ({ const Value t128394[] = {Value((-2.0)), Value(2.05)}; invoke(t128393, NM(166), SITE(87429), t128394, uint32_t(2)); }); });
(void)({ const Value t128395 = c2_58895; ({ const Value t128396[] = {Value(0.0), Value(3.1)}; invoke(t128395, NM(165), SITE(87430), t128396, uint32_t(2)); }); });
(void)({ const Value t128397 = c2_58895; ({ const Value t128398[] = {Value(2.0), Value(2.05)}; invoke(t128397, NM(165), SITE(87431), t128398, uint32_t(2)); }); });
(void)({ const Value t128399 = c2_58895; invoke(t128399, NM(164), SITE(87432), nullptr, uint32_t(0)); });
(void)({ const Value t128400 = c2_58895; invoke(t128400, NM(161), SITE(87433), nullptr, uint32_t(0)); });
(void)({ const Value t128401 = snow2_58911; set(c2_58895, NM(25), t128401, SITE(87434)); t128401; });
(void)({ const Value t128402 = c2_58895; invoke(t128402, NM(161), SITE(87435), nullptr, uint32_t(0)); });
(void)({ const Value t128403 = c2_58895; invoke(t128403, NM(163), SITE(87436), nullptr, uint32_t(0)); });
(void)({ const Value t128408 = ((less(get(L3_58897, NM(203), SITE(87439)), Value(0.4), 1) && less(({ const Value t128407[] = {Value(2.0)}; call(h4_58902, undefined, t128407, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t128404 = K_58891; ({ const Value t128405[] = {get(K_58891, NM(622), SITE(87437)), Value(0.9)}; invoke(t128404, NM(233), SITE(87438), t128405, uint32_t(2)); }); }) : ({ const Value t128406[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_58900, undefined, t128406, uint32_t(1)); })); set(c2_58895, NM(25), t128408, SITE(87440)); t128408; });
(void)({ const Value t128409 = c2_58895; ({ const Value t128410[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128409, NM(44), SITE(87441), t128410, uint32_t(4)); }); });
(void)({ const Value t128411 = c2_58895; ({ const Value t128412[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128411, NM(361), SITE(87442), t128412, uint32_t(4)); }); });
(void)({ const Value t128413 = c2_58895; ({ const Value t128414[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t128413, NM(361), SITE(87443), t128414, uint32_t(4)); }); });
}
}
return undefined;
}
// front 50744
Value w9472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59658 = c[0]; Value A3_59659 = c[1]; 
(void)({ const Value t130133 = self; ({ const Value t130134[] = {K_59658}; invoke(t130133, NM(91), SITE(88885), t130134, uint32_t(1)); }); });
if (((({ Value t130135 = get(get(K_59658, NM(121), SITE(88886)), NM(56), SITE(88887)); !equal(t130135, ({ 0.0; undefined; })); }) && !truthy(get(get(K_59658, NM(120), SITE(88888)), NM(453), SITE(88889)))) && less(get(get(K_59658, NM(120), SITE(88890)), NM(103), SITE(88891)), Value(0.03), 1))) {
{
Value g_59681 = ({ const Value t130136 = self; ({ const Value t130137[] = {made(SHAPE(1562), {Value(true), get(get(K_59658, NM(121), SITE(88892)), NM(56), SITE(88893))})}; invoke(t130136, NM(266), SITE(88894), t130137, uint32_t(1)); }); });
if (truthy(({ Value t130139; t130139 = ({ const Value t130140 = g_59681; if (t130140.none()) goto L130138; get(t130140, NM(4), SITE(88895)); }); L130138: t130139; }))) {
{
const Value t130141 = K_59658; needObject(t130141); Value c3_59682 = get(t130141, NM(128), SITE(88896)); Value H6_59683 = get(get(self, NM(4), SITE(88897)), NM(40), SITE(88898));
(void)({ const Value t130142 = c3_59682; invoke(t130142, NM(31), SITE(88899), nullptr, uint32_t(0)); });
(void)({ const Value t130143 = c3_59682; ({ const Value t130144[] = {get(A3_59659, NM(1187), SITE(88900)), get(A3_59659, NM(1500), SITE(88901))}; invoke(t130143, NM(180), SITE(88902), t130144, uint32_t(2)); }); });
(void)({ const Value t130145 = c3_59682; ({ const Value t130146[] = {Value((-std::atan((({ Value t130149 = ({ const Value t130147[] = {add(get(K_59658, NM(846), SITE(88903)), Value(1.3))}; call(H6_59683, undefined, t130147, uint32_t(1)); }); (num(t130149) - num(({ const Value t130148[] = {Value((num(get(K_59658, NM(846), SITE(88904))) - 1.3))}; call(H6_59683, undefined, t130148, uint32_t(1)); }))); }) / 2.6))))}; invoke(t130145, NM(556), SITE(88905), t130146, uint32_t(1)); }); });
(void)({ const Value t130150 = get(self, NM(1041), SITE(88906)); ({ const Value t130151[] = {K_59658, get(g_59681, NM(4), SITE(88907)), get(A3_59659, NM(846), SITE(88908)), Value((0.5 + (0.5 * std::sin(({ Value t130154 = ({ const Value t130152 = get(self, NM(1041), SITE(88909)); ({ const Value t130153[] = {get(K_59658, NM(120), SITE(88910))}; invoke(t130152, NM(820), SITE(88911), t130153, uint32_t(1)); }); }); (num(t130154) * G.TAU27_1480); }))))), ({ const Value t130155[] = {get(get(K_59658, NM(120), SITE(88912)), NM(103), SITE(88913)), Value(0.03), Value(0.1)}; call(G.ease_225, undefined, t130155, uint32_t(3)); })}; invoke(t130150, NM(2929), SITE(88914), t130151, uint32_t(5)); }); });
(void)({ const Value t130156 = c3_59682; invoke(t130156, NM(38), SITE(88915), nullptr, uint32_t(0)); });
}
}
}
}
const Value t130157 = K_59658; needObject(t130157); Value c2_59660 = get(t130157, NM(128), SITE(88916)); Value box10_59661 = get(t130157, NM(82), SITE(88917)); Value t130158 = get(t130157, NM(4), SITE(88918)); if (t130158.undef()) t130158 = get(box10_59661, NM(4), SITE(88919)); Value w_59662 = t130158; Value right_59663 = get(t130157, NM(300), SITE(88920)); Value css12_59664 = get(t130157, NM(233), SITE(88921)); Value mixc16_59665 = get(t130157, NM(234), SITE(88922)); Value L3_59666 = get(t130157, NM(171), SITE(88923)); Value here3_59667 = get(t130157, NM(120), SITE(88924)); Value f3_59668 = get(t130157, NM(181), SITE(88925)); Value dz_59669 = get(t130157, NM(285), SITE(88926)); Value time_59670 = get(t130157, NM(123), SITE(88927)); Value WHITE32_59671 = get(t130157, NM(1023), SITE(88928)); Value LAMP7_59672 = get(t130157, NM(1330), SITE(88929)); Value PX_59673 = get(t130157, NM(296), SITE(88930)); Value PY_59674 = get(t130157, NM(297), SITE(88931)); Value world_59675 = get(t130157, NM(119), SITE(88932)); Value bot_59676 = get(t130157, NM(294), SITE(88933)); Value yh_59677 = get(t130157, NM(612), SITE(88934)); Value h4_59678 = get(box10_59661, NM(182), SITE(88935)); Value W_2_59679 = get(box10_59661, NM(4), SITE(88936));
(void)({ w_59662; undefined; });
(void)({ const Value t130159 = self; ({ const Value t130160[] = {K_59658, A3_59659}; invoke(t130159, NM(2941), SITE(88937), t130160, uint32_t(2)); }); });
Value V3_59680 = get(here3_59667, NM(184), SITE(88938));
if ((less(V3_59680, Value(1500.0), 0) && !truthy(get(here3_59667, NM(453), SITE(88939))))) {
{
Value k_59684 = ({ const Value t130161[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_59680)))))}; call(G.clamp4_222, undefined, t130161, uint32_t(1)); }); Value col_59685 = get(L3_59666, NM(274), SITE(88940));
Value g_59686 = ({ const Value t130162 = c2_59660; ({ const Value t130163[] = {get(box10_59661, NM(7), SITE(88941)), Value(0.0), right_59663, Value(0.0)}; invoke(t130162, NM(265), SITE(88942), t130163, uint32_t(4)); }); });
Value near13_59687 = ({ const Value t130164[] = {Value((({ Value t130165 = get(A3_59659, NM(1187), SITE(88943)); (num(t130165) - num(get(box10_59661, NM(7), SITE(88944)))); }) / num(W_2_59679))), Value(0.1), Value(0.9)}; call(G.clamp4_222, undefined, t130164, uint32_t(3)); });
(void)({ const Value t130166 = g_59686; ({ const Value t130167[] = {Value(0.0), ({ const Value t130168[] = {col_59685, Value((0.62 * num(k_59684)))}; call(css12_59664, undefined, t130168, uint32_t(2)); })}; invoke(t130166, NM(43), SITE(88945), t130167, uint32_t(2)); }); });
(void)({ const Value t130169 = g_59686; ({ const Value t130170[] = {Value(Jmax(0.0, (num(near13_59687) - 0.22))), ({ const Value t130171[] = {col_59685, Value((0.3 * num(k_59684)))}; call(css12_59664, undefined, t130171, uint32_t(2)); })}; invoke(t130169, NM(43), SITE(88946), t130170, uint32_t(2)); }); });
(void)({ const Value t130172 = g_59686; ({ const Value t130173[] = {near13_59687, ({ const Value t130174[] = {col_59685, Value((0.16 * num(k_59684)))}; call(css12_59664, undefined, t130174, uint32_t(2)); })}; invoke(t130172, NM(43), SITE(88947), t130173, uint32_t(2)); }); });
(void)({ const Value t130175 = g_59686; ({ const Value t130176[] = {Value(Jmin(1.0, num(add(near13_59687, Value(0.28))))), ({ const Value t130177[] = {col_59685, Value((0.36 * num(k_59684)))}; call(css12_59664, undefined, t130177, uint32_t(2)); })}; invoke(t130175, NM(43), SITE(88948), t130176, uint32_t(2)); }); });
(void)({ const Value t130178 = g_59686; ({ const Value t130179[] = {Value(1.0), ({ const Value t130180[] = {col_59685, Value((0.74 * num(k_59684)))}; call(css12_59664, undefined, t130180, uint32_t(2)); })}; invoke(t130178, NM(43), SITE(88949), t130179, uint32_t(2)); }); });
(void)({ const Value t130181 = g_59686; set(c2_59660, NM(25), t130181, SITE(88950)); t130181; });
(void)({ const Value t130182 = c2_59660; ({ const Value t130183[] = {get(box10_59661, NM(7), SITE(88951)), get(box10_59661, NM(8), SITE(88952)), W_2_59679, h4_59678}; invoke(t130182, NM(44), SITE(88953), t130183, uint32_t(4)); }); });
if (less(get(here3_59667, NM(665), SITE(88954)), Value(0.05), 1)) {
{
Value y_59688 = ({ const Value t130184 = get(K_59658, NM(294), SITE(88955)); !t130184.none() ? t130184 : add(get(box10_59661, NM(8), SITE(88956)), h4_59678); }); Value y02_59689 = ({ const Value t130185[] = {get(here3_59667, NM(40), SITE(88957)), Value(27.5)}; call(PY_59674, undefined, t130185, uint32_t(2)); });
(void)({ const Value t130189 = ({ const Value t130186[] = {({ const Value t130187 = L3_59666; ({ const Value t130188[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t130187, NM(267), SITE(88958), t130188, uint32_t(1)); }); }), Value((0.34 * num(get(here3_59667, NM(665), SITE(88959)))))}; call(css12_59664, undefined, t130186, uint32_t(2)); }); set(c2_59660, NM(25), t130189, SITE(88960)); t130189; });
(void)({ const Value t130190 = c2_59660; ({ const Value t130191[] = {get(box10_59661, NM(7), SITE(88961)), y02_59689, W_2_59679, Value(Jmax(0.0, (num(add(get(box10_59661, NM(8), SITE(88962)), h4_59678)) - num(y02_59689))))}; invoke(t130190, NM(44), SITE(88963), t130191, uint32_t(4)); }); });
(void)({ y_59688; undefined; });
}
}
if ((less(get(here3_59667, NM(1147), SITE(88964)), Value(0.2), 1) || less(get(here3_59667, NM(189), SITE(88965)), Value(0.1), 1))) {
{
Value lump_59690 = (less(get(here3_59667, NM(189), SITE(88968)), Value(0.1), 1) ? get(here3_59667, NM(189), SITE(88966)) : ({ const Value t130192[] = {get(here3_59667, NM(1147), SITE(88967)), Value(0.2), Value(0.8)}; call(G.ease_225, undefined, t130192, uint32_t(3)); })); Value col2_59691 = ({ const Value t130193[] = {get(L3_59666, NM(274), SITE(88969)), (less(get(here3_59667, NM(189), SITE(88971)), Value(0.1), 1) ? get(L3_59666, NM(13), SITE(88970)) : WHITE32_59671), Value((less(get(here3_59667, NM(189), SITE(88973)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_59666, NM(263), SITE(88972))))))}; call(mixc16_59665, undefined, t130193, uint32_t(3)); });
{ double i_59692 = 0.0;
for (; (i_59692 < 7.0); (i_59692 = (i_59692 + 1.0))) {
{
double G16_59693 = (80.0 + (50.0 * num(({ const Value t130195[] = {Value(26.0), Value(i_59692)}; call(G.hash_226, undefined, t130195, uint32_t(2)); })))); const Value t130200 = listOf(({ const Value t130196[] = {({ const Value t130197[] = {Value(22.0), Value(i_59692)}; call(G.hash_226, undefined, t130197, uint32_t(2)); }), Value(G16_59693), Value(({ Value t130199 = ({ Value t130198 = get(self, NM(77), SITE(88974)); add(t130198, Value((num(get(self, NM(1192), SITE(88975))) * 0.6))); }); (num(t130199) - (num(time_59670) * 0.4)); }))}; call(G.pass_1477, undefined, t130196, uint32_t(3)); })); Value d_59694 = element(t130200, 0.0); Value j_59695 = element(t130200, 1.0); double X_59696 = ((num(d_59694) - (G16_59693 / 2.0)) + 12.0); double z_59697 = (15.0 + (26.0 * num(({ const Value t130201[] = {Value(21.0), Value(i_59692), j_59695}; call(G.hash_226, undefined, t130201, uint32_t(3)); })))); double m3_59698 = (num(f3_59668) / num(add(Value(z_59697), dz_59669))); Value x_59699 = add(get(A3_59659, NM(1187), SITE(88976)), Value((X_59696 * m3_59698))); Value y_59700 = ({ const Value t130202[] = {({ Value t130204 = add(get(here3_59667, NM(40), SITE(88977)), Value(1.2)); add(t130204, Value((2.6 * num(({ const Value t130203[] = {Value(23.0), Value(i_59692), j_59695}; call(G.hash_226, undefined, t130203, uint32_t(3)); }))))); }), Value(z_59697)}; call(PY_59674, undefined, t130202, uint32_t(2)); });
(void)({ double t130207 = ((12.0 + (18.0 * num(({ const Value t130205[] = {Value(24.0), Value(i_59692), j_59695}; call(G.hash_226, undefined, t130205, uint32_t(3)); })))) * m3_59698); double t130208 = ((1.4 + (2.6 * num(({ const Value t130206[] = {Value(25.0), Value(i_59692), j_59695}; call(G.hash_226, undefined, t130206, uint32_t(3)); })))) * m3_59698); f1760(c2_59660, x_59699, y_59700, Value(t130207), Value(t130208), col2_59691, Value((0.3 * num(lump_59690)))); });
}
} }
}
}
if (truthy(({ const Value t130209 = get(A3_59659, NM(258), SITE(88978)); !truthy(t130209) ? t130209 : Value(!truthy(get(K_59658, NM(1470), SITE(88979)))); }))) {
{
Value x_59701 = ({ Value t130211 = get(A3_59659, NM(1187), SITE(88980)); add(t130211, Value(({ double t130210 = (num(get(A3_59659, NM(58), SITE(88981))) * 0.48); (t130210 * num(get(A3_59659, NM(846), SITE(88982)))); }))); }); double y_59702 = ({ Value t130212 = get(A3_59659, NM(1500), SITE(88983)); (num(t130212) - (0.7 * num(get(A3_59659, NM(846), SITE(88984))))); });
(void)({ Value t130214 = add(x_59701, Value((1.2 * num(get(A3_59659, NM(846), SITE(88985)))))); double t130215 = (3.4 * num(get(A3_59659, NM(846), SITE(88986)))); double t130216 = (1.8 * num(get(A3_59659, NM(846), SITE(88987)))); f1760(c2_59660, t130214, Value(y_59702), Value(t130215), Value(t130216), LAMP7_59672, Value(({ double t130213 = (0.5 * num(k_59684)); (t130213 * (0.35 + (0.65 * num(get(L3_59666, NM(203), SITE(88988)))))); }))); });
for (Walk t130217(get(A3_59659, NM(979), SITE(88989))); t130217.next();) { Value o_59703 = t130217.now();
if ((less(get(o_59703, NM(114), SITE(88990)), Value(0.0), 0) && !truthy(get(o_59703, NM(854), SITE(88991))))) {
{
Value z_59704 = ({ const Value t130218 = A3_59659; ({ const Value t130219[] = {o_59703}; invoke(t130218, NM(1400), SITE(88992), t130219, uint32_t(1)); }); }); double m3_59705 = (num(f3_59668) / num(add(z_59704, dz_59669)));
(void)({ Value t130226 = ({ const Value t130220[] = {Value(({ Value t130221 = get(o_59703, NM(77), SITE(88993)); (num(t130221) - (num(get(o_59703, NM(58), SITE(88994))) * 0.5)); })), z_59704}; call(PX_59673, undefined, t130220, uint32_t(2)); }); Value t130227 = ({ const Value t130222[] = {add(({ const Value t130223 = world_59675; ({ const Value t130224[] = {get(o_59703, NM(77), SITE(88995))}; invoke(t130223, NM(40), SITE(88996), t130224, uint32_t(1)); }); }), Value(0.7)), z_59704}; call(PY_59674, undefined, t130222, uint32_t(2)); }); f1760(c2_59660, t130226, t130227, Value((3.2 * m3_59705)), Value((2.0 * m3_59705)), LAMP7_59672, Value(({ double t130225 = (0.55 * num(k_59684)); (t130225 * (0.35 + (0.65 * num(get(L3_59666, NM(203), SITE(88997)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_59667, NM(453), SITE(88998)))) {
{
if (less(get(here3_59667, NM(103), SITE(88999)), Value(0.015), 1)) {
(void)({ const Value t130228 = self; ({ const Value t130229[] = {K_59658, A3_59659}; invoke(t130228, NM(2184), SITE(89000), t130229, uint32_t(2)); }); });
}
if (less(get(here3_59667, NM(1255), SITE(89001)), Value(0.03), 1)) {
(void)({ const Value t130230 = self; ({ const Value t130231[] = {K_59658, A3_59659}; invoke(t130230, NM(2942), SITE(89002), t130231, uint32_t(2)); }); });
}
if (less(get(here3_59667, NM(189), SITE(89003)), Value(0.06), 1)) {
(void)({ const Value t130232 = self; ({ const Value t130233[] = {K_59658}; invoke(t130232, NM(2943), SITE(89004), t130233, uint32_t(1)); }); });
}
(void)({ const Value t130234 = self; ({ const Value t130235[] = {K_59658, A3_59659}; invoke(t130234, NM(2944), SITE(89005), t130235, uint32_t(2)); }); });
}
}
return undefined;
}
// car 51215
Value w9511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_60129 = c[0]; Value a2_60130 = c[1]; Value b_60131 = c[2]; Value s2_60132 = c[3]; Value t130819 = c[4]; if (t130819.undef()) t130819 = Value(object()); Value o_60133 = t130819; 
Value x_60134 = get(self, NM(7), SITE(89430));
(void)({ const Value t130820 = x_60134; invoke(t130820, NM(31), SITE(89431), nullptr, uint32_t(0)); });
(void)({ const Value t130821 = x_60134; ({ const Value t130822[] = {a2_60130, b_60131}; invoke(t130821, NM(180), SITE(89432), t130822, uint32_t(2)); }); });
(void)({ const Value t130823 = x_60134; ({ const Value t130824[] = {Value((1.0 / num(get(self, NM(135), SITE(89433))))), Value(((-1.0) / num(get(self, NM(135), SITE(89434)))))}; invoke(t130823, NM(155), SITE(89435), t130824, uint32_t(2)); }); });
(void)({ double t130828 = (num(get(self, NM(135), SITE(89436))) * num(s2_60132)); f1633(x_60134, i_60129, Value(0.0), Value(0.0), Value(t130828), ({ Obj* t130825 = object(3); t130825->put(NM(1102), Value(false)); copyInto(t130825, o_60133); copyInto(t130825, (({ Value t130827 = get(o_60133, NM(1021), SITE(89438)); !equal(t130827, ({ 0.0; undefined; })); }) ? made(SHAPE(1565), {({ const Value t130826[] = {i_60129, get(o_60133, NM(1021), SITE(89437))}; call(G.paintOf2_1263, undefined, t130826, uint32_t(2)); })}) : Value(object()))); Value{t130825}; })); });
(void)({ const Value t130829 = x_60134; invoke(t130829, NM(38), SITE(89439), nullptr, uint32_t(0)); });
return undefined;
}
// function 52123
Value w9630(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_60492 = truthy(c.fn->held_()[0]);  Value p3_60503 = c[0]; 
(void)({ const Value t131913 = p3_60503; ({ const Value t131914[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131913, NM(183), SITE(90043), t131914, uint32_t(3)); }); });
(void)({ const Value t131915 = p3_60503; ({ const Value t131916[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131915, NM(183), SITE(90044), t131916, uint32_t(3)); }); });
(void)({ const Value t131917 = p3_60503; ({ const Value t131918[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f9627(TX(7198), TX(7199), late3_60492), G.INK4_1561, Value(0.01)}; invoke(t131917, NM(126), SITE(90045), t131918, uint32_t(7)); }); });
(void)({ const Value t131919 = p3_60503; ({ const Value t131920[] = {TX(7200), Value(0.0), Value(0.89), Value(0.25), TX(7201)}; invoke(t131919, NM(122), SITE(90046), t131920, uint32_t(5)); }); });
return undefined;
}
// between 54587
Value w9754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61109 = c[0]; Value f3_61110 = c[1]; Value u_61111 = c[2]; 
double i_61112 = std::floor(num(u_61111)); Value r_61113 = element(get(self, NM(611), SITE(90870)), n3_61109); Value a2_61114 = ({ Value t133152 = get(r_61113, NM(182), SITE(90871)); element(t133152, ({ const Value t133150 = self; ({ const Value t133151[] = {n3_61109, f3_61110, Value(i_61112)}; invoke(t133150, NM(1380), SITE(90872), t133151, uint32_t(3)); }); })); }); Value b_61115 = ({ Value t133155 = get(r_61113, NM(182), SITE(90873)); element(t133155, ({ const Value t133153 = self; ({ const Value t133154[] = {n3_61109, f3_61110, Value((i_61112 + 1.0))}; invoke(t133153, NM(1380), SITE(90874), t133154, uint32_t(3)); }); })); });
return add(a2_61114, Value(({ double t133156 = (num(b_61115) - num(a2_61114)); (t133156 * (num(u_61111) - i_61112)); })));
}
// function 54864
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61329 = c[0]; 
return ({ const Value t133482[] = {add(s2_61329, Value(20.0))}; call(G.firBig_1715, undefined, t133482, uint32_t(1)); });
}
// kit2 59326
Value w9814(const Call& c) { (void)c;     Value K_61458 = c[0]; Value T4_61459 = c[1]; Value o_61460 = c[2]; 
return ({ const Value t133775 = global(NM(50), SITE(91227)); ({ const Value t133776[] = {f126(K_61458, T4_61459, o_61460), made(SHAPE(421), {K_61458})}; invoke(t133775, NM(427), SITE(91228), t133776, uint32_t(2)); }); });
}
// warm5 60875
Value w9976(const Call& c) { (void)c;     Value e_62428 = c[0]; 
return Value(less(get(e_62428, NM(332), SITE(92761)), Value(0.25), 0));
}
// firs 61637
Value w10064(const Call& c) { (void)c;     Value r_62790 = c[0]; Value d_62791 = c[1]; Value H6_62792 = c[2]; 
return (less(H6_62792, Value(1650.0), 1) ? (less(r_62790, Value(0.42), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62790, Value(0.6), 0) ? listed({TX(105), Value(7.0), Value(14.0)}) : (less(r_62790, Value(0.8), 0) ? listed({TX(7356), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)})))) : (less(r_62790, Value(0.6), 0) ? listed({TX(105), Value(12.0), Value(26.0)}) : (less(r_62790, Value(0.8), 0) ? listed({TX(1774), Value(12.0), Value(24.0)}) : (less(r_62790, Value(0.87), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : (less(r_62790, Value(0.92), 0) ? listed({TX(88), Value(1.2), Value(3.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))))));
}
// saguaro 62263
Value w10126(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137469[] = {Value(8.0), G.saguaro_1902}; call(G.set3_1897, undefined, t137469, uint32_t(2)); });
}
// palmtree 63929
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63905 = c[0]; 
double lean5_63906 = ((num(({ const Value t139951[] = {s2_63905, Value(1.0)}; call(G.hash_226, undefined, t139951, uint32_t(2)); })) - 0.5) * 0.06); Value m3_63907 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_63906 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_63906 - 0.009)), Value(0.9)}), listed({Value((lean5_63906 + 0.009)), Value(0.9)}), listed({Value(((lean5_63906 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t139952[] = {s2_63905, Value(lean5_63906), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1958, undefined, t139952, uint32_t(7)); })});
{ double e_63909 = 0.0;
for (; (e_63909 < 13.0); (e_63909 = (e_63909 + 1.0))) {
{
double a2_63910 = ((-2.05) + ((4.1 * e_63909) / 12.0)); double L3_63911 = (0.115 * (0.86 + (0.28 * num(({ const Value t139954[] = {s2_63905, Value(e_63909), Value(4.0)}; call(G.hash_226, undefined, t139954, uint32_t(3)); }))))); double x_63912 = (lean5_63906 + (std::sin(a2_63910) * L3_63911)); double y_63913 = (0.915 + ((std::cos(a2_63910) * L3_63911) * 0.8));
(void)({ const Value t139955 = m3_63907; ({ const Value t139956[] = {listed({listed({Value(lean5_63906), Value(0.925)}), listed({add(({ const Value t139957[] = {Value(lean5_63906), Value(x_63912), Value(0.55)}; call(G.mix3_223, undefined, t139957, uint32_t(3)); }), Value(0.012)), add(({ const Value t139958[] = {Value(0.925), Value(y_63913), Value(0.5)}; call(G.mix3_223, undefined, t139958, uint32_t(3)); }), Value(0.016))}), listed({Value(x_63912), Value(y_63913)}), listed({Value((num(({ const Value t139959[] = {Value(lean5_63906), Value(x_63912), Value(0.55)}; call(G.mix3_223, undefined, t139959, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t139960[] = {Value(0.925), Value(y_63913), Value(0.5)}; call(G.mix3_223, undefined, t139960, uint32_t(3)); })) - 0.012))})})}; invoke(t139955, NM(2), SITE(95030), t139956, uint32_t(1)); }); });
}
} }
Value g_63908 = ({ const Value t139961[] = {m3_63907}; call(G.group5_1960, undefined, t139961, uint32_t(1)); });
(void)({ const Value t139962 = listed({element(m3_63907, 0.0)}); set(g_63908, NM(621), t139962, SITE(95031)); t139962; });
return g_63908;
}
// function 66078
Value w10426(const Call& c) { (void)c;     Value v_64508 = c[0]; 
return Value((num(v_64508) * 0.93));
}
// oldlodge 66614
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_64789 = c[0]; Value i_64790 = c[1]; Value T4_64791 = c[2]; 
Value o_64792 = ({ const Value t142048[] = {K_64789, i_64790, T4_64791, Value(18.0)}; call(G.across_1769, undefined, t142048, uint32_t(4)); });
if (!truthy(o_64792)) {
return undefined;
}
Value P14_64793 = ({ const Value t142049[] = {K_64789, get(o_64792, NM(830), SITE(96301)), made(SHAPE(1274), {Value(Jmax(1.0, (0.9 / num(get(get(o_64792, NM(830), SITE(96302)), NM(235), SITE(96303)))))), Value((less(({ const Value t142050 = T4_64791; ({ const Value t142051[] = {Value(1.0)}; invoke(t142050, NM(126), SITE(96304), t142051, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142049, uint32_t(3)); }); Value wood4_64794 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t142052(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t142052.next();) { const Value t142053 = listOf(t142052.now()); Value a2_64795 = element(t142053, 0.0); Value w_64796 = element(t142053, 1.0); Value h4_64797 = element(t142053, 2.0);
{
(void)({ const Value t142054 = P14_64793; ({ const Value t142055[] = {a2_64795, Value((-1.0)), w_64796, h4_64797, Value(8.0), wood4_64794, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t142054, NM(151), SITE(96305), t142055, uint32_t(9)); }); });
(void)({ const Value t142056 = P14_64793; ({ const Value t142057[] = {add(a2_64795, Value(2.0)), Value(1.4), Value(double(i32((num(w_64796) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_64790, NM(106), SITE(96306)), a2_64795)}; invoke(t142056, NM(254), SITE(96307), t142057, uint32_t(9)); }); });
}
}
for (Walk t142058(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t142058.next();) { Value a2_64798 = t142058.now();
{
(void)({ const Value t142059 = P14_64793; ({ const Value t142060[] = {a2_64798, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t142059, NM(82), SITE(96308), t142060, uint32_t(5)); }); });
if (less(get(get(K_64789, NM(120), SITE(96309)), NM(104), SITE(96310)), Value(8.0), 0)) {
(void)({ const Value t142061 = P14_64793; ({ const Value t142062[] = {add(a2_64798, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t142061, NM(260), SITE(96311), t142062, uint32_t(7)); }); });
}
}
}
(void)({ const Value t142063 = P14_64793; ({ const Value t142064[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t142063, NM(82), SITE(96312), t142064, uint32_t(5)); }); });
{ double e_64799 = 0.0;
for (; (e_64799 < 9.0); (e_64799 = (e_64799 + 1.0))) {
(void)({ const Value t142066 = P14_64793; ({ const Value t142067[] = {Value(((-66.0) + (e_64799 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t142068[] = {get(i_64790, NM(106), SITE(96313)), Value(e_64799)}; call(G.hash_226, undefined, t142068, uint32_t(2)); }))))), TX(105), Value(e_64799)}; invoke(t142066, NM(261), SITE(96314), t142067, uint32_t(5)); }); });
} }
(void)({ const Value t142069 = P14_64793; ({ const Value t142070[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142069, NM(82), SITE(96315), t142070, uint32_t(5)); }); });
(void)({ const Value t142071[] = {K_64789, P14_64793, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_405, undefined, t142071, uint32_t(6)); });
return undefined;
}
// function 68252
Value w10657(const Call& c) { (void)c;   const Value a2_65856 = c.fn->held_()[0]; const Value d_65854 = c.fn->held_()[1]; const double w_65857 = num(c.fn->held_()[2]);  Value __65859 = c[0]; Value e_65860 = c[1]; 
return listed({({ Value t144718 = add(a2_65856, Value((0.4 * num(d_65854)))); add(t144718, Value((1.1 * std::cos(((num(e_65860) * 0.628) + w_65857))))); }), Value((3.1 + (0.3 * std::sin(((num(e_65860) * 0.628) + w_65857)))))});
}
// function 68431
Value w10679(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65964 = c.fn->held_()[0]; const Value i_65965 = c.fn->held_()[1]; const Value z_65966 = c.fn->held_()[2];  const Value t145018 = listOf(c[0]); Value d_65968 = element(t145018, 0.0); Value o_65969 = element(t145018, 1.0); Value e_65970 = c[1]; 
if (equal(get(o_65969, NM(113), SITE(98151)), TX(866))) {
(void)({ const Value t145019[] = {K_65964, add(get(i_65965, NM(77), SITE(98152)), d_65968), z_65966, ({ const Value t145020 = get(o_65969, NM(114), SITE(98153)); truthy(t145020) ? t145020 : Value(1.0); }), add(get(i_65965, NM(106), SITE(98154)), e_65970)}; call(G.chair_2062, undefined, t145019, uint32_t(5)); });
}
(void)({ const Value t145021 = K_65964; ({ const Value t145022[] = {add(get(i_65965, NM(77), SITE(98155)), d_65968), z_65966, ({ Obj* t145023 = object(2); copyInto(t145023, ({ const Value t145024 = K_65964; ({ const Value t145025[] = {({ Value t145026 = get(i_65965, NM(106), SITE(98156)); add(t145026, Value((num(e_65970) * 7.0))); })}; invoke(t145024, NM(353), SITE(98157), t145025, uint32_t(1)); }); })); copyInto(t145023, o_65969); Value{t145023}; })}; invoke(t145021, NM(125), SITE(98158), t145022, uint32_t(3)); }); });
return undefined;
}
// function 68458
Value w10684(const Call& c) { (void)c;   const Value n3_65998 = c.fn->held_()[0]; const Value a2_65994 = c.fn->held_()[1]; const Value d_65996 = c.fn->held_()[2]; const Value b_65995 = c.fn->held_()[3]; const Value e_65997 = c.fn->held_()[4]; const Value v_66001 = c.fn->held_()[5]; const Value r_66000 = c.fn->held_()[6]; const Value q2_65999 = c.fn->held_()[7];  Value K2_66002 = c[0]; Value P15_66003 = c[1]; 
return ({ const Value t145066 = P15_66003; ({ const Value t145067[] = {n3_65998, Value(function(w10685, "", 1, {n3_65998, a2_65994, d_65996, b_65995, e_65997, K2_66002, v_66001}, 2)), Value(Jmax(1.0, num(r_66000))), q2_65999}; invoke(t145066, NM(258), SITE(98182), t145067, uint32_t(4)); }); });
}
// lightball 68534
Value w10692(const Call& c) { Globals& G = *now_; (void)c;     Value K_66062 = c[0]; Value i_66063 = c[1]; Value T4_66064 = c[2]; 
Value P14_66065 = ({ const Value t145195[] = {K_66062, T4_66064}; call(G.kit4_2084, undefined, t145195, uint32_t(2)); }); Value c2_66066 = get(K_66062, NM(128), SITE(98256)); double R3_66067 = 78.0; double h4_66068 = 34.0; Value d_66069 = get(get(K_66062, NM(171), SITE(98257)), NM(203), SITE(98258)); Value L3_66070 = get(K_66062, NM(171), SITE(98259)); Value x_66071 = ({ const Value t145196 = P14_66065; ({ const Value t145197[] = {Value(0.0)}; invoke(t145196, NM(83), SITE(98260), t145197, uint32_t(1)); }); }); Value y_66072 = ({ const Value t145198 = P14_66065; ({ const Value t145199[] = {Value(h4_66068)}; invoke(t145198, NM(241), SITE(98261), t145199, uint32_t(1)); }); }); double r_66073 = (R3_66067 * num(get(P14_66065, NM(235), SITE(98262)))); double lum2_66074 = (0.5 + (0.5 * num(d_66069))); double u_66075 = ({ double t145200 = (num(get(K_66062, NM(123), SITE(98263))) / 14.0); (t145200 + Jmod(num(get(i_66063, NM(106), SITE(98264))), 5.0)); }); double e0_66076 = std::floor(u_66075); Value f3_66077 = ({ const Value t145201[] = {Value((u_66075 - e0_66076)), Value(0.78), Value(1.0)}; call(G.ease_225, undefined, t145201, uint32_t(3)); });
(void)({ const Value t145202 = P14_66065; ({ const Value t145203[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t145202, NM(82), SITE(98265), t145203, uint32_t(5)); }); });
(void)({ const Value t145204 = P14_66065; ({ const Value t145205[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_66063, NM(106), SITE(98266)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t145204, NM(254), SITE(98267), t145205, uint32_t(10)); }); });
if (less(d_66069, Value(0.02), 1)) {
(void)({ const Value t145206[] = {K_66062, x_66071, Value((num(y_66072) - (r_66073 * 0.1))), Value((r_66073 * 1.9)), ({ const Value t145207[] = {K_66062, Value(Jmod(num(get(i_66063, NM(106), SITE(98268))), 7.0)), Value(14.0)}; call(G.hue2_1976, undefined, t145207, uint32_t(3)); }), Value((0.3 * num(d_66069)))}; call(G.glow_1893, undefined, t145206, uint32_t(6)); });
}
(void)({ const Value t145208 = c2_66066; invoke(t145208, NM(31), SITE(98269), nullptr, uint32_t(0)); });
(void)({ const Value t145209 = c2_66066; invoke(t145209, NM(159), SITE(98270), nullptr, uint32_t(0)); });
(void)({ const Value t145210 = c2_66066; ({ const Value t145211[] = {Value(((num(x_66071) - r_66073) - 2.0)), Value(((num(y_66072) - r_66073) - 2.0)), Value(((2.0 * r_66073) + 4.0)), Value(((r_66073 + 2.0) + (32.0 * num(get(P14_66065, NM(235), SITE(98271))))))}; invoke(t145210, NM(214), SITE(98272), t145211, uint32_t(4)); }); });
(void)({ const Value t145212 = c2_66066; invoke(t145212, NM(290), SITE(98273), nullptr, uint32_t(0)); });
(void)({ const Value t145213 = c2_66066; invoke(t145213, NM(159), SITE(98274), nullptr, uint32_t(0)); });
(void)({ const Value t145214 = c2_66066; ({ const Value t145215[] = {x_66071, y_66072, Value(r_66073), Value(0.0), Value(G.TAU7_392)}; invoke(t145214, NM(175), SITE(98275), t145215, uint32_t(5)); }); });
(void)({ const Value t145224 = ({ const Value t145216 = K_66062; ({ const Value t145217[] = {({ const Value t145218 = K_66062; ({ const Value t145219[] = {({ const Value t145220 = K_66062; ({ const Value t145221[] = {get(i_66063, NM(108), SITE(98276)), ({ const Value t145222 = L3_66070; ({ const Value t145223[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t145222, NM(267), SITE(98277), t145223, uint32_t(1)); }); })}; invoke(t145220, NM(284), SITE(98278), t145221, uint32_t(2)); }); }), get(L3_66070, NM(274), SITE(98279)), Value(0.1)}; invoke(t145218, NM(234), SITE(98280), t145219, uint32_t(3)); }); })}; invoke(t145216, NM(233), SITE(98281), t145217, uint32_t(1)); }); }); set(c2_66066, NM(25), t145224, SITE(98282)); t145224; });
(void)({ const Value t145225 = c2_66066; invoke(t145225, NM(161), SITE(98283), nullptr, uint32_t(0)); });
(void)({ const Value t145226 = c2_66066; invoke(t145226, NM(290), SITE(98284), nullptr, uint32_t(0)); });
(void)({ const Value t145227 = TX(82); set(c2_66066, NM(156), t145227, SITE(98285)); t145227; });
for (Walk t145228((less(f3_66077, Value(0.0), 1) ? listed({listed({Value(e0_66076), Value(1.0)}), listed({Value((e0_66076 + 1.0)), f3_66077})}) : listed({listed({Value(e0_66076), Value(1.0)})}))); t145228.next();) { const Value t145229 = listOf(t145228.now()); Value k_66117 = element(t145229, 0.0); Value al_66118 = element(t145229, 1.0);
{
(void)({ const double t145230 = (num(al_66118) * lum2_66074); set(c2_66066, NM(45), Value(t145230), SITE(98286)); t145230; });
(void)f10693(Jmod((Jmod(num(k_66117), 6.0) + 6.0), 6.0), K_66062, c2_66066, x_66071, r_66073, y_66072, i_66063, L3_66070, d_66069);
}
}
(void)({ const double t145231 = 1.0; set(c2_66066, NM(45), Value(t145231), SITE(98287)); t145231; });
Value g_66079 = ({ const Value t145232 = c2_66066; ({ const Value t145233[] = {Value((num(x_66071) - (r_66073 * 0.3))), Value((num(y_66072) - (r_66073 * 0.35))), Value((r_66073 * 0.2)), x_66071, y_66072, Value(r_66073)}; invoke(t145232, NM(42), SITE(98288), t145233, uint32_t(6)); }); });
(void)({ const Value t145234 = g_66079; ({ const Value t145235[] = {Value(0.0), ({ const Value t145236 = K_66062; ({ const Value t145237[] = {G.WHITE2_393, Value((0.1 * num(get(L3_66070, NM(263), SITE(98289)))))}; invoke(t145236, NM(233), SITE(98290), t145237, uint32_t(2)); }); })}; invoke(t145234, NM(43), SITE(98291), t145235, uint32_t(2)); }); });
(void)({ const Value t145238 = g_66079; ({ const Value t145239[] = {Value(0.7), ({ const Value t145240 = K_66062; ({ const Value t145241[] = {G.BLACK2_395, Value(0.0)}; invoke(t145240, NM(233), SITE(98292), t145241, uint32_t(2)); }); })}; invoke(t145238, NM(43), SITE(98293), t145239, uint32_t(2)); }); });
(void)({ const Value t145242 = g_66079; ({ const Value t145243[] = {Value(1.0), ({ const Value t145244 = K_66062; ({ const Value t145245[] = {G.BLACK2_395, Value(0.42)}; invoke(t145244, NM(233), SITE(98294), t145245, uint32_t(2)); }); })}; invoke(t145242, NM(43), SITE(98295), t145243, uint32_t(2)); }); });
(void)({ const Value t145246 = g_66079; set(c2_66066, NM(25), t145246, SITE(98296)); t145246; });
(void)({ const Value t145247 = c2_66066; ({ const Value t145248[] = {Value((num(x_66071) - r_66073)), Value((num(y_66072) - r_66073)), Value((2.0 * r_66073)), Value((2.0 * r_66073))}; invoke(t145247, NM(44), SITE(98297), t145248, uint32_t(4)); }); });
if ((r_66073 > 60.0)) {
{
(void)({ const Value t145251 = ({ const Value t145249 = K_66062; ({ const Value t145250[] = {G.BLACK2_395, Value(0.16)}; invoke(t145249, NM(233), SITE(98298), t145250, uint32_t(2)); }); }); set(c2_66066, NM(158), t145251, SITE(98299)); t145251; });
(void)({ const double t145252 = 0.7; set(c2_66066, NM(162), Value(t145252), SITE(98300)); t145252; });
(void)({ const Value t145253 = c2_66066; invoke(t145253, NM(159), SITE(98301), nullptr, uint32_t(0)); });
{ double e_66119 = 1.0;
for (; (e_66119 < 6.0); (e_66119 = (e_66119 + 1.0))) {
{
(void)({ const Value t145255 = c2_66066; ({ const Value t145256[] = {add(x_66071, Value((r_66073 * std::cos((e_66119 * 0.52))))), y_66072}; invoke(t145255, NM(166), SITE(98302), t145256, uint32_t(2)); }); });
(void)({ const Value t145257 = c2_66066; ({ const Value t145258[] = {x_66071, y_66072, Value(std::fabs((r_66073 * std::cos((e_66119 * 0.52))))), Value(r_66073), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145257, NM(160), SITE(98303), t145258, uint32_t(7)); }); });
}
} }
{ double e_66120 = (-4.0);
for (; (e_66120 < 5.0); (e_66120 = (e_66120 + 1.0))) {
{
double q2_66121 = (std::sqrt((1.0 - Jpow((e_66120 / 5.0), 2.0))) * r_66073);
(void)({ const Value t145260 = c2_66066; ({ const Value t145261[] = {Value((num(x_66071) - q2_66121)), Value((num(y_66072) - ((e_66120 / 5.0) * r_66073)))}; invoke(t145260, NM(166), SITE(98304), t145261, uint32_t(2)); }); });
(void)({ const Value t145262 = c2_66066; ({ const Value t145263[] = {add(x_66071, Value(q2_66121)), Value((num(y_66072) - ((e_66120 / 5.0) * r_66073)))}; invoke(t145262, NM(165), SITE(98305), t145263, uint32_t(2)); }); });
}
} }
(void)({ const Value t145264 = c2_66066; invoke(t145264, NM(163), SITE(98306), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145265 = c2_66066; invoke(t145265, NM(38), SITE(98307), nullptr, uint32_t(0)); });
(void)({ const Value t145266 = c2_66066; invoke(t145266, NM(159), SITE(98308), nullptr, uint32_t(0)); });
(void)({ const Value t145267 = c2_66066; ({ const Value t145268[] = {x_66071, y_66072, Value(r_66073), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t145267, NM(175), SITE(98309), t145268, uint32_t(5)); }); });
(void)({ const Value t145273 = ({ const Value t145269 = K_66062; ({ const Value t145270[] = {({ const Value t145271 = K_66062; ({ const Value t145272[] = {get(L3_66070, NM(78), SITE(98310)), get(L3_66070, NM(274), SITE(98311)), Value(0.4)}; invoke(t145271, NM(234), SITE(98312), t145272, uint32_t(3)); }); }), Value(0.7)}; invoke(t145269, NM(233), SITE(98313), t145270, uint32_t(2)); }); }); set(c2_66066, NM(158), t145273, SITE(98314)); t145273; });
(void)({ const double t145274 = 1.0; set(c2_66066, NM(162), Value(t145274), SITE(98315)); t145274; });
(void)({ const Value t145275 = c2_66066; invoke(t145275, NM(163), SITE(98316), nullptr, uint32_t(0)); });
for (Walk t145276(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t145276.next();) { Value a2_66122 = t145276.now();
(void)({ const Value t145277[] = {P14_66065, a2_66122, Value(0.0), Value((11.0 + double(i32(num(a2_66122)) & i32(3.0)))), Value(double(i32(num(a2_66122)) & i32(15.0)))}; call(G.palm_1773, undefined, t145277, uint32_t(5)); });
}
return undefined;
}
// h4 69009
Value f10729(double q2_66357, Value i_66333, Box* e_66353, Value z_66339) { Globals& G = *now_; 
return ({ const Value t146118[] = {get(i_66333, NM(106), SITE(98791)), e_66353->v, add(add(Value(q2_66357), z_66339), Value(40.0))}; call(G.hash_226, undefined, t146118, uint32_t(3)); });
}
// species 69533
Value w10752(const Call& c) { (void)c;     Value r_66438 = c[0]; 
return (less(r_66438, Value(0.3), 0) ? listed({TX(7905), Value(4.0), Value(11.0)}) : (less(r_66438, Value(0.46), 0) ? listed({TX(7906), Value(2.4), Value(4.6)}) : (less(r_66438, Value(0.66), 0) ? listed({TX(7721), Value(3.0), Value(6.5)}) : (less(r_66438, Value(0.82), 0) ? listed({TX(7541), Value(0.7), Value(1.6)}) : listed({TX(7539), Value(1.0), Value(2.2)})))));
}
// h4 69908
Value f10789(double n4_66652, Value s2_66646) { Globals& G = *now_; 
return ({ const Value t146516[] = {s2_66646, Value(n4_66652)}; call(G.hash_226, undefined, t146516, uint32_t(2)); });
}
// sheepflock 70455
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value K_67006 = c[0]; Value q2_67007 = c[1]; Value T4_67008 = c[2]; 
(void)({ const Value t147056 = K_67006; ({ const Value t147057[] = {q2_67007, TX(1235), made(SHAPE(1253), {({ const Value t147058[] = {T4_67008, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2162, undefined, t147058, uint32_t(4)); }), Value(24.0)})}; invoke(t147056, NM(1447), SITE(99254), t147057, uint32_t(3)); }); });
return undefined;
}
// charcoal 70623
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value K_67134 = c[0]; Value q2_67135 = c[1]; Value T4_67136 = c[2]; 
Value P14_67137 = ({ const Value t147512[] = {K_67134, q2_67135, T4_67136}; call(G.straight2_2161, undefined, t147512, uint32_t(3)); });
{ double e_67138 = 0.0;
for (; (e_67138 < 5.0); (e_67138 = (e_67138 + 1.0))) {
{
double a2_67139 = ((-1.8) + (e_67138 * 0.8)); double h4_67140 = (1.0 + (0.2 * num(({ const Value t147514 = T4_67136; ({ const Value t147515[] = {Value((e_67138 + 5.0))}; invoke(t147514, NM(126), SITE(99528), t147515, uint32_t(1)); }); }))));
(void)({ const Value t147516 = P14_67137; ({ const Value t147517[] = {listed({listed({Value((a2_67139 - 0.3)), Value(0.0)}), listed({Value((a2_67139 - 0.34)), Value((h4_67140 * 0.7))}), listed({Value((a2_67139 - 0.2)), Value(h4_67140)}), listed({Value((a2_67139 + 0.2)), Value(h4_67140)}), listed({Value((a2_67139 + 0.34)), Value((h4_67140 * 0.7))}), listed({Value((a2_67139 + 0.3)), Value(0.0)})}), ({ const Value t147518 = T4_67136; ({ const Value t147519[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t147518, NM(161), SITE(99529), t147519, uint32_t(1)); }); })}; invoke(t147516, NM(245), SITE(99530), t147517, uint32_t(2)); }); });
(void)({ const Value t147520 = P14_67137; ({ const Value t147521[] = {listed({listed({Value((a2_67139 - 0.2)), Value(h4_67140)}), listed({Value((a2_67139 - 0.1)), Value((h4_67140 + 0.2))}), listed({Value((a2_67139 + 0.12)), Value((h4_67140 + 0.2))}), listed({Value((a2_67139 + 0.2)), Value(h4_67140)})}), ({ const Value t147522 = T4_67136; ({ const Value t147523[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t147522, NM(161), SITE(99531), t147523, uint32_t(1)); }); })}; invoke(t147520, NM(245), SITE(99532), t147521, uint32_t(2)); }); });
}
} }
(void)({ const Value t147524[] = {K_67134, ({ const Value t147525[] = {K_67134, get(q2_67135, NM(110), SITE(99533)), Value((-1.3))}; call(G.day10_2144, undefined, t147525, uint32_t(3)); }), Value(function(w10917, "", 0, {K_67134, q2_67135}, 2))}; call(G.show_2146, undefined, t147524, uint32_t(3)); });
return undefined;
}
// function 70681
Value w10924(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67175 = c.fn->held_()[0]; Box* e_67178 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67181 = c[0]; 
return ({ const Value t147679[] = {({ const Value t147682 = ({ Value t147681 = G.CLOTH3_2163; element(t147681, Jmod(num(({ Value t147680 = get(q2_67175, NM(110), SITE(99640)); add(t147680, e_67178->v); })), 8.0)); }); ({ const Value t147683[] = {n3_67181, add(n3_67181, Value(2.0))}; invoke(t147682, NM(211), SITE(99641), t147683, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(99639)), undefined, t147679, uint32_t(2)); });
}
// bigfive 70728
Value w10928(const Call& c) { (void)c;     Value K_67200 = c[0]; Value q2_67201 = c[1]; Value T4_67202 = c[2]; 
Value l_67203 = ({ Value t147797 = listed({listed({TX(1041), Value(1.0)}), listed({TX(1344), Value(1.0)}), listed({TX(1345), Value(3.0)}), listed({TX(875), Value(2.0)}), listed({TX(7949), Value(2.0)})}); element(t147797, double(i32((num(({ const Value t147795 = T4_67202; ({ const Value t147796[] = {Value(1.0)}; invoke(t147795, NM(126), SITE(99710), t147796, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t147799 = ({ Obj* t147798 = object(2); copyInto(t147798, q2_67201); t147798->put(NM(108), Value(Jmax(num(get(q2_67201, NM(108), SITE(99711))), 41.0))); Value{t147798}; }); Value t147800 = element(l_67203, 0.0); Value t147801 = element(l_67203, 1.0); f2609(K_67200, t147799, T4_67202, t147800, t147801, 9.0, made(SHAPE(1745), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 70793
Value w10938(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67257 = c.fn->held_()[0]; const Value q2_67258 = c.fn->held_()[1]; const Value T4_67259 = c.fn->held_()[2];   
{ double j_67264 = 0.0;
for (; (j_67264 < 2.0); (j_67264 = (j_67264 + 1.0))) {
(void)({ const Value t147929 = K_67257; ({ const Value t147930[] = {Value(({ double t147931 = (num(get(q2_67258, NM(77), SITE(99788))) - 1.5); (t147931 + (j_67264 * 3.0)); })), get(q2_67258, NM(108), SITE(99789)), ({ Obj* t147932 = object(3); copyInto(t147932, ({ const Value t147933 = K_67257; ({ const Value t147934[] = {({ Value t147935 = get(q2_67258, NM(110), SITE(99790)); add(t147935, Value(j_67264)); })}; invoke(t147933, NM(353), SITE(99791), t147934, uint32_t(1)); }); })); t147932->put(NM(113), TX(866)); t147932->put(NM(114), Value((truthy(j_67264) ? (-1.0) : 1.0))); Value{t147932}; })}; invoke(t147929, NM(125), SITE(99792), t147930, uint32_t(3)); }); });
} }
(void)({ const Value t147936[] = {K_67257, q2_67258, made(SHAPE(1738), {({ Value t147939 = listed({TX(1959), TX(2056), TX(1284)}); element(t147939, double(i32((num(({ const Value t147937 = T4_67259; ({ const Value t147938[] = {Value(3.0)}; invoke(t147937, NM(126), SITE(99793), t147938, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67258, NM(77), SITE(99794)), Value(6.0)), Value(4.8), TX(7985)})}; call(G.van_2175, undefined, t147936, uint32_t(3)); });
return undefined;
}
// function 70961
Value w10956(const Call& c) { (void)c;   const double w_67356 = num(c.fn->held_()[0]); const double h4_67355 = num(c.fn->held_()[1]);  Value a2_67371 = c[0]; 
return listed({listed({Value((num(a2_67371) * w_67356)), Value(0.3)}), listed({Value(((num(a2_67371) * w_67356) * 1.05)), Value((h4_67355 * 0.25))}), listed({Value(((num(a2_67371) * w_67356) * 0.9)), Value((h4_67355 * 0.54))})});
}
// domes 71158
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value K_67485 = c[0]; Value i_67486 = c[1]; Value T4_67487 = c[2]; 
Value P14_67488 = ({ const Value t148597[] = {K_67485, i_67486, T4_67487}; call(G.at5_2181, undefined, t148597, uint32_t(3)); }); double n3_67489 = (3.0 + double(i32((num(({ const Value t148598 = T4_67487; ({ const Value t148599[] = {Value(1.0)}; invoke(t148598, NM(126), SITE(100260), t148599, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_67490 = 1.5;
{ double e_67491 = 0.0;
for (; (e_67491 < n3_67489); (e_67491 = (e_67491 + 1.0))) {
{
double x_67492 = ({ double t148603 = ((e_67491 - (n3_67489 / 2.0)) * 34.0); (t148603 + (10.0 * num(({ const Value t148601 = T4_67487; ({ const Value t148602[] = {Value((e_67491 + 4.0))}; invoke(t148601, NM(126), SITE(100261), t148602, uint32_t(1)); }); })))); }); double R3_67493 = ((6.0 + (5.0 * num(({ const Value t148604 = T4_67487; ({ const Value t148605[] = {Value((e_67491 + 9.0))}; invoke(t148604, NM(126), SITE(100262), t148605, uint32_t(1)); }); })))) * k_67490); Value l_67494 = Value(array());
{ double q2_67495 = 0.0;
for (; (q2_67495 <= 10.0); (q2_67495 = (q2_67495 + 1.0))) {
{
double a2_67496 = (M_PI * (1.0 - (q2_67495 / 10.0)));
(void)({ const Value t148607 = l_67494; ({ const Value t148608[] = {listed({Value((x_67492 + (std::cos(a2_67496) * R3_67493))), Value(((R3_67493 * 0.7) + (std::sin(a2_67496) * R3_67493)))})}; invoke(t148607, NM(2), SITE(100263), t148608, uint32_t(1)); }); });
}
} }
(void)({ const Value t148609 = P14_67488; ({ const Value t148610[] = {Value((x_67492 - (R3_67493 * 0.96))), Value((-4.0)), Value((R3_67493 * 1.92)), Value(((R3_67493 * 0.7) + 4.0)), ({ const Value t148611 = T4_67487; ({ const Value t148612[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t148611, NM(240), SITE(100264), t148612, uint32_t(1)); }); }), Value(false)}; invoke(t148609, NM(82), SITE(100265), t148610, uint32_t(6)); }); });
(void)({ const Value t148613 = P14_67488; ({ const Value t148614[] = {l_67494, ({ const Value t148615 = T4_67487; ({ const Value t148616[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t148615, NM(240), SITE(100266), t148616, uint32_t(1)); }); }), Value(false)}; invoke(t148613, NM(245), SITE(100267), t148614, uint32_t(3)); }); });
(void)({ const Value t148617 = P14_67488; ({ const Value t148618[] = {({ Arr* t148619 = array(4); t148619->push(listed({Value((x_67492 + (R3_67493 * 0.3))), Value((-4.0))})); t148619->push(listed({Value((x_67492 + (R3_67493 * 0.3))), Value((R3_67493 * 0.7))})); spread(t148619, ({ const Value t148620 = l_67494; ({ const Value t148621[] = {Value(function(w10982, "", 1, {Value(x_67492), Value(R3_67493)}, 2))}; invoke(t148620, NM(52), SITE(100268), t148621, uint32_t(1)); }); })); t148619->push(listed({Value((x_67492 + (R3_67493 * 0.96))), Value((-4.0))})); Value{t148619}; }), ({ const Value t148622[] = {K_67485}; call(G.SKIRT_2178, undefined, t148622, uint32_t(1)); }), Value(false)}; invoke(t148617, NM(245), SITE(100269), t148618, uint32_t(3)); }); });
(void)({ const Value t148623 = P14_67488; ({ const Value t148624[] = {listed({listed({listed({Value(x_67492), Value((R3_67493 * 0.75))}), listed({Value(x_67492), Value((R3_67493 * 1.7))})})}), ({ const Value t148625[] = {K_67485}; call(G.SKIRT_2178, undefined, t148625, uint32_t(1)); }), Value(0.8)}; invoke(t148623, NM(246), SITE(100270), t148624, uint32_t(3)); }); });
(void)({ const Value t148626[] = {K_67485, ({ const Value t148627 = get(K_67485, NM(171), SITE(100271)); ({ const Value t148628[] = {({ const Value t148629 = T4_67487; ({ const Value t148630[] = {Value((e_67491 + 30.0))}; invoke(t148629, NM(126), SITE(100272), t148630, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t148627, NM(101), SITE(100273), t148628, uint32_t(4)); }); }), Value(function(w10983, "", 0, {P14_67488, Value(x_67492), Value(R3_67493), K_67485}, 2))}; call(G.show_2146, undefined, t148626, uint32_t(3)); });
}
} }
return undefined;
}
// craft 72506
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68060 = c[0]; 
const Value t150377 = S37_68060; needObject(t150377); Value P14_68061 = get(t150377, NM(633), SITE(101433)); Value mat5_68062 = get(t150377, NM(240), SITE(101434)); Value r_68063 = get(t150377, NM(126), SITE(101435));
(void)({ const Value t150378[] = {S37_68060, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6263, undefined, t150378, uint32_t(5)); });
(void)({ const Value t150379 = S37_68060; ({ const Value t150380[] = {Value(function(w11109, "", 0, {S37_68060, P14_68061, mat5_68062}, 2))}; invoke(t150379, NM(1034), SITE(101436), t150380, uint32_t(1)); }); });
(void)({ const Value t150381[] = {S37_68060, Value(0.5)}; call(G.seller_2218, undefined, t150381, uint32_t(2)); });
(void)({ const Value t150382[] = {S37_68060, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2219, undefined, t150382, uint32_t(2)); });
(void)({ r_68063; undefined; });
return undefined;
}
// taro 73087
Value w11186(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151108[] = {Value(5.0), G.taro_2264}; call(G.set6_2249, undefined, t151108, uint32_t(2)); });
}
// function 74360
Value w11238(const Call& c) { (void)c;     Value a2_68883 = c[0]; 
return listed({listed({a2_68883, Value(14.9)}), listed({a2_68883, Value(15.6)})});
}
// caverock 76158
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69620 = c[0]; Value i_69621 = c[1]; Value T4_69622 = c[2]; 
const Value t154646 = T4_69622; needObject(t154646); Value r_69623 = get(t154646, NM(126), SITE(104174)); Value P14_69624 = ({ const Value t154647[] = {K_69620, T4_69622, Value((less(({ const Value t154648[] = {Value(1.0)}; call(r_69623, undefined, t154648, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2312, undefined, t154647, uint32_t(4)); }); const Value t154649 = K_69620; needObject(t154649); Value c2_69625 = get(t154649, NM(128), SITE(104175)); double W8_69626 = (17.0 + (5.0 * num(({ const Value t154650[] = {Value(2.0)}; call(r_69623, undefined, t154650, uint32_t(1)); })))); double H6_69627 = (20.0 + (9.0 * num(({ const Value t154651[] = {Value(3.0)}; call(r_69623, undefined, t154651, uint32_t(1)); })))); Value st4_69628 = ({ const Value t154652 = T4_69622; ({ const Value t154653[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t154652, NM(240), SITE(104176), t154653, uint32_t(1)); }); }); Value dk_69629 = ({ const Value t154654 = T4_69622; ({ const Value t154655[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t154654, NM(240), SITE(104177), t154655, uint32_t(1)); }); }); Value leaf4_69630 = ({ const Value t154656 = T4_69622; ({ const Value t154657[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t154656, NM(240), SITE(104178), t154657, uint32_t(1)); }); }); Value leaf22_69631 = ({ const Value t154658 = T4_69622; ({ const Value t154659[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t154658, NM(240), SITE(104179), t154659, uint32_t(1)); }); }); Value l_69632 = listed({listed({Value(((-W8_69626) - 2.0)), Value((-1.0))})});
{ double e_69636 = 0.0;
for (; (e_69636 <= 14.0); (e_69636 = (e_69636 + 1.0))) {
{
double u_69637 = (((e_69636 / 14.0) * 2.0) - 1.0); double h4_69638 = ((H6_69627 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69637), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t154661[] = {Value((20.0 + e_69636))}; call(r_69623, undefined, t154661, uint32_t(1)); })) - 0.5))));
(void)({ const Value t154662 = l_69632; ({ const Value t154663[] = {listed({Value((u_69637 * W8_69626)), Value(Jmax(0.4, h4_69638))})}; invoke(t154662, NM(2), SITE(104180), t154663, uint32_t(1)); }); });
}
} }
(void)({ const Value t154664 = l_69632; ({ const Value t154665[] = {listed({Value((W8_69626 + 2.0)), Value((-1.0))})}; invoke(t154664, NM(2), SITE(104181), t154665, uint32_t(1)); }); });
(void)({ const Value t154666 = P14_69624; ({ const Value t154667[] = {l_69632, st4_69628}; invoke(t154666, NM(245), SITE(104182), t154667, uint32_t(2)); }); });
{ double e_69639 = 0.0;
for (; (e_69639 < 7.0); (e_69639 = (e_69639 + 1.0))) {
{
double a2_69640 = (((num(({ const Value t154669[] = {Value((40.0 + e_69639))}; call(r_69623, undefined, t154669, uint32_t(1)); })) - 0.5) * 1.6) * W8_69626); double b_69641 = (H6_69627 * (0.35 + (0.5 * num(({ const Value t154670[] = {Value((50.0 + e_69639))}; call(r_69623, undefined, t154670, uint32_t(1)); })))));
(void)({ const Value t154671 = P14_69624; ({ const Value t154672[] = {listed({listed({Value(a2_69640), Value(b_69641)}), listed({Value((a2_69640 + 1.4)), Value((b_69641 + 1.0))}), listed({Value((a2_69640 + 2.0)), Value((b_69641 - 3.0))}), listed({Value((a2_69640 + 1.2)), Value((b_69641 - 6.4))}), listed({Value((a2_69640 + 0.3)), Value((b_69641 - 4.0))})}), dk_69629, Value(false)}; invoke(t154671, NM(245), SITE(104183), t154672, uint32_t(3)); }); });
}
} }
(void)({ const Value t154673 = P14_69624; ({ const Value t154674[] = {({ const Value t154675 = global(NM(154), SITE(104184)); ({ const Value t154676[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w11337, "", 2, {r_69623, Value(W8_69626), Value(H6_69627)}, 2))}; invoke(t154675, NM(100), SITE(104185), t154676, uint32_t(2)); }); }), ({ const Value t154677[] = {K_69620, Value(0.32)}; call(G.shade5_2313, undefined, t154677, uint32_t(2)); }), Value(0.9)}; invoke(t154673, NM(246), SITE(104186), t154674, uint32_t(3)); }); });
{ double e_69646 = 0.0;
for (; (e_69646 < 11.0); (e_69646 = (e_69646 + 1.0))) {
{
double u_69647 = (((e_69646 / 10.0) * 2.0) - 1.0); double h4_69648 = (H6_69627 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69647), 3.4))), 0.6));
(void)({ const Value t154679 = P14_69624; ({ const Value t154680[] = {({ const Value t154681[] = {({ Value t154682 = get(i_69621, NM(106), SITE(104187)); add(t154682, Value(e_69646)); }), Value((u_69647 * W8_69626)), Value(Jmax(1.4, (h4_69648 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t154683[] = {Value((100.0 + e_69646))}; call(r_69623, undefined, t154683, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t154684[] = {Value((112.0 + e_69646))}; call(r_69623, undefined, t154684, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t154681, uint32_t(7)); }), (truthy(double(i32(e_69646) & i32(1.0))) ? leaf4_69630 : leaf22_69631)}; invoke(t154679, NM(245), SITE(104188), t154680, uint32_t(2)); }); });
}
} }
double cy_69633 = 5.4;
(void)({ const Value t154685 = P14_69624; ({ const Value t154686[] = {listed({listed({Value((-4.4)), Value(cy_69633)}), listed({Value((-5.0)), Value((cy_69633 + 4.6)), Value((-1.6)), Value((cy_69633 + 6.0))}), listed({Value(1.4), Value((cy_69633 + 6.8)), Value(3.6), Value((cy_69633 + 4.0))}), listed({Value(4.6), Value((cy_69633 + 2.0)), Value(3.8), Value(cy_69633)})}), ({ const Value t154687 = K_69620; ({ const Value t154688[] = {({ const Value t154689 = K_69620; ({ const Value t154690[] = {G.BLACK12_2310, get(get(K_69620, NM(171), SITE(104189)), NM(78), SITE(104190)), Value(0.4)}; invoke(t154689, NM(234), SITE(104191), t154690, uint32_t(3)); }); }), Value(0.92)}; invoke(t154687, NM(233), SITE(104192), t154688, uint32_t(2)); }); })}; invoke(t154685, NM(481), SITE(104193), t154686, uint32_t(2)); }); });
{ double e_69649 = 0.0;
for (; (e_69649 < 5.0); (e_69649 = (e_69649 + 1.0))) {
(void)({ const Value t154692 = P14_69624; ({ const Value t154693[] = {listed({listed({Value(((-3.0) + (e_69649 * 1.4))), Value(((cy_69633 + 5.6) - (0.3 * std::fabs((e_69649 - 2.0)))))}), listed({Value(((-2.7) + (e_69649 * 1.4))), add(Value((cy_69633 + 3.8)), ({ const Value t154694[] = {Value((130.0 + e_69649))}; call(r_69623, undefined, t154694, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_69649 * 1.4))), Value(((cy_69633 + 5.6) - (0.3 * std::fabs((e_69649 - 2.0)))))})}), st4_69628, Value(false)}; invoke(t154692, NM(245), SITE(104194), t154693, uint32_t(3)); }); });
} }
Value gold_69634 = ({ const Value t154695 = T4_69622; ({ const Value t154696[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t154695, NM(240), SITE(104195), t154696, uint32_t(1)); }); });
(void)({ const Value t154697 = P14_69624; ({ const Value t154698[] = {listed({listed({Value((-1.4)), Value(cy_69633)}), listed({Value((-1.5)), Value((cy_69633 + 0.6)), Value((-0.6)), Value((cy_69633 + 0.7))}), listed({Value((-0.8)), Value((cy_69633 + 1.7)), Value((-0.3)), Value((cy_69633 + 1.9))}), listed({Value((-0.4)), Value((cy_69633 + 2.5)), Value(0.0), Value((cy_69633 + 2.8))}), listed({Value(0.4), Value((cy_69633 + 2.5)), Value(0.3), Value((cy_69633 + 1.9))}), listed({Value(0.8), Value((cy_69633 + 1.7)), Value(0.6), Value((cy_69633 + 0.7))}), listed({Value(1.5), Value((cy_69633 + 0.6)), Value(1.4), Value(cy_69633)})}), gold_69634}; invoke(t154697, NM(481), SITE(104196), t154698, uint32_t(2)); }); });
if (less(get(get(K_69620, NM(171), SITE(104197)), NM(203), SITE(104198)), Value(0.01), 1)) {
{
(void)({ const Value t154699[] = {K_69620, ({ const Value t154700 = P14_69624; ({ const Value t154701[] = {Value(0.0)}; invoke(t154700, NM(83), SITE(104199), t154701, uint32_t(1)); }); }), ({ const Value t154702 = P14_69624; ({ const Value t154703[] = {Value((cy_69633 + 1.6))}; invoke(t154702, NM(241), SITE(104200), t154703, uint32_t(1)); }); }), Value((5.0 * num(get(T4_69622, NM(235), SITE(104201))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_69620, NM(171), SITE(104202)), NM(203), SITE(104203)))))}; call(G.glow2_2242, undefined, t154699, uint32_t(6)); });
(void)({ const Value t154704[] = {K_69620, P14_69624, listed({listed({Value((-3.0)), Value((cy_69633 + 0.5))}), listed({Value(3.0), Value((cy_69633 + 0.5))})}), G.WARM13_2309, Value(1.0), Value(1.2)}; call(G.lampRow_2292, undefined, t154704, uint32_t(6)); });
}
}
(void)({ const Value t154705 = P14_69624; ({ const Value t154706[] = {listed({listed({Value(3.6), Value((cy_69633 + 0.1))}), listed({Value((-4.6)), Value((cy_69633 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t154707 = T4_69622; ({ const Value t154708[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t154707, NM(240), SITE(104204), t154708, uint32_t(1)); }); })}; invoke(t154705, NM(245), SITE(104205), t154706, uint32_t(2)); }); });
(void)({ const Value t154709 = P14_69624; ({ const Value t154710[] = {({ Arr* t154711 = array(2); t154711->push(listed({listed({Value((-4.6)), Value((cy_69633 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t154711, ({ const Value t154712 = global(NM(154), SITE(104206)); ({ const Value t154713[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11338, "", 2, {Value(cy_69633)}, 2))}; invoke(t154712, NM(100), SITE(104207), t154713, uint32_t(2)); }); })); Value{t154711}; }), ({ const Value t154714 = T4_69622; ({ const Value t154715[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t154714, NM(240), SITE(104208), t154715, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_69622, NM(235), SITE(104209))))))}; invoke(t154709, NM(246), SITE(104210), t154710, uint32_t(3)); }); });
Value f3_69635 = Value(array());
{ double e_69652 = 0.0;
for (; (e_69652 <= 8.0); (e_69652 = (e_69652 + 1.0))) {
(void)({ const Value t154717 = f3_69635; ({ const Value t154718[] = {listed({Value((4.0 + (e_69652 * 1.1))), Value(({ double t154719 = ((cy_69633 + 4.0) - (e_69652 * 0.55)); (t154719 - (0.7 * std::sin(((e_69652 / 8.0) * M_PI)))); }))})}; invoke(t154717, NM(2), SITE(104211), t154718, uint32_t(1)); }); });
} }
(void)({ const Value t154720 = P14_69624; ({ const Value t154721[] = {listed({f3_69635}), get(T4_69622, NM(48), SITE(104212)), Value(0.7)}; invoke(t154720, NM(246), SITE(104213), t154721, uint32_t(3)); }); });
(void)({ const Value t154722 = f3_69635; ({ const Value t154723[] = {Value(function(w11339, "", 2, {P14_69624, K_69620, T4_69622}, 2))}; invoke(t154722, NM(21), SITE(104214), t154723, uint32_t(1)); }); });
if ((less(get(T4_69622, NM(235), SITE(104215)), Value(3.0), 1) && less(get(get(K_69620, NM(171), SITE(104216)), NM(203), SITE(104217)), Value(0.7), 0))) {
{
(void)({ const Value t154724 = K_69620; ({ const Value t154725[] = {Value(({ Value t154726 = get(i_69621, NM(77), SITE(104218)); (num(t154726) - (num(get(P14_69624, NM(114), SITE(104219))) * 13.5)); })), Value((num(get(i_69621, NM(108), SITE(104220))) - 1.6)), ({ Obj* t154727 = object(3); copyInto(t154727, ({ const Value t154728 = K_69620; ({ const Value t154729[] = {get(i_69621, NM(106), SITE(104221))}; invoke(t154728, NM(353), SITE(104222), t154729, uint32_t(1)); }); })); t154727->put(NM(114), get(P14_69624, NM(114), SITE(104223))); t154727->put(NM(57), TX(624)); Value{t154727}; })}; invoke(t154724, NM(125), SITE(104224), t154725, uint32_t(3)); }); });
(void)({ const Value t154730 = K_69620; ({ const Value t154731[] = {Value(({ Value t154732 = get(i_69621, NM(77), SITE(104225)); (num(t154732) - (num(get(P14_69624, NM(114), SITE(104226))) * 14.6)); })), Value((num(get(i_69621, NM(108), SITE(104227))) - 1.6)), ({ Obj* t154733 = object(3); copyInto(t154733, ({ const Value t154734 = K_69620; ({ const Value t154735[] = {add(get(i_69621, NM(106), SITE(104228)), Value(3.0))}; invoke(t154734, NM(353), SITE(104229), t154735, uint32_t(1)); }); })); t154733->put(NM(114), get(P14_69624, NM(114), SITE(104230))); t154733->put(NM(135), Value(0.64)); Value{t154733}; })}; invoke(t154730, NM(125), SITE(104231), t154731, uint32_t(3)); }); });
}
}
(void)({ c2_69625; undefined; });
return undefined;
}
// dhows 78148
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value K_70830 = c[0]; Value i_70831 = c[1]; Value T4_70832 = c[2]; 
const Value t158175 = K_70830; needObject(t158175); Value c2_70833 = get(t158175, NM(128), SITE(106224));
{ double j_70834 = 0.0;
for (; (j_70834 < 2.0); (j_70834 = (j_70834 + 1.0))) {
{
double v_70835 = (2.6 - (j_70834 * 0.6)); const Value t158182 = listOf(({ const Value t158177[] = {K_70830, ({ Value t158181 = ({ Value t158180 = get(K_70830, NM(123), SITE(106225)); add(t158180, Value((130.0 * num(({ const Value t158178 = T4_70832; ({ const Value t158179[] = {Value(91.0)}; invoke(t158178, NM(126), SITE(106226), t158179, uint32_t(1)); }); }))))); }); add(t158181, Value((j_70834 * 60.0))); }), Value(v_70835), Value(160.0), Value(14.0), Value(((j_70834 * 24.0) - 12.0))}; call(G.sail_2037, undefined, t158177, uint32_t(6)); })); Value u_70836 = element(t158182, 0.0); Value off3_70837 = element(t158182, 1.0); Value h4_70838 = element(t158182, 2.0); Value z_70839 = add(Value(({ Value t158186 = get(i_70831, NM(108), SITE(106227)); (num(t158186) * (truthy(({ Value t158184; t158184 = ({ const Value t158185 = get(K_70830, NM(121), SITE(106228)); if (t158185.none()) goto L158183; get(t158185, NM(1342), SITE(106229)); }); L158183: t158184; })) ? 1.0 : (1.0 + (0.3 * j_70834)))); })), off3_70837); Value dir_70840 = ({ const Value t158187[] = {h4_70838, Value(0.3)}; call(G.broad_2038, undefined, t158187, uint32_t(2)); }); double m3_70841 = ({ Value t158188 = get(K_70830, NM(181), SITE(106230)); (num(t158188) / num(add(z_70839, get(K_70830, NM(285), SITE(106231))))); }); Value x_70842 = ({ const Value t158189 = K_70830; ({ const Value t158190[] = {add(get(i_70831, NM(77), SITE(106232)), u_70836), z_70839}; invoke(t158189, NM(296), SITE(106233), t158190, uint32_t(2)); }); }); Value y_70843 = ({ const Value t158191 = K_70830; ({ const Value t158192[] = {Value(0.0), z_70839}; invoke(t158191, NM(297), SITE(106234), t158192, uint32_t(2)); }); }); Value P14_70844 = ({ const Value t158193[] = {K_70830, x_70842, y_70843, Value(m3_70841), get(T4_70832, NM(48), SITE(106235)), dir_70840}; call(G.pen5_2241, undefined, t158193, uint32_t(6)); }); Value g_70845 = get(c2_70833, NM(45), SITE(106236));
if ((less(x_70842, Value((num(get(get(K_70830, NM(82), SITE(106237)), NM(7), SITE(106238))) - (20.0 * m3_70841))), 0) || less(x_70842, add(get(K_70830, NM(300), SITE(106239)), Value((20.0 * m3_70841))), 1))) {
continue;
}
(void)({ const double t158194 = 0.9; set(c2_70833, NM(162), Value(t158194), SITE(106240)); t158194; });
(void)({ const Value t158195[] = {K_70830, x_70842, y_70843, Value((16.0 * m3_70841)), Value((2.0 * m3_70841)), Value(0.24)}; call(G.mirrorOf_2289, undefined, t158195, uint32_t(6)); });
(void)({ const Value t158196 = P14_70844; ({ const Value t158197[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t158198 = T4_70832; ({ const Value t158199[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t158198, NM(240), SITE(106241), t158199, uint32_t(1)); }); })}; invoke(t158196, NM(481), SITE(106242), t158197, uint32_t(2)); }); });
(void)({ const Value t158200 = P14_70844; ({ const Value t158201[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t158202 = T4_70832; ({ const Value t158203[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t158202, NM(240), SITE(106243), t158203, uint32_t(1)); }); }), Value(1.0)}; invoke(t158200, NM(246), SITE(106244), t158201, uint32_t(3)); }); });
(void)({ const Value t158204 = P14_70844; ({ const Value t158205[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t158206 = T4_70832; ({ const Value t158207[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t158206, NM(240), SITE(106245), t158207, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_70841)))}; invoke(t158204, NM(246), SITE(106246), t158205, uint32_t(3)); }); });
(void)({ const Value t158208 = P14_70844; ({ const Value t158209[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t158210 = T4_70832; ({ const Value t158211[] = {(truthy(j_70834) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t158210, NM(240), SITE(106247), t158211, uint32_t(1)); }); })}; invoke(t158208, NM(481), SITE(106248), t158209, uint32_t(2)); }); });
{ double e_70846 = 0.0;
for (; (e_70846 < 3.0); (e_70846 = (e_70846 + 1.0))) {
(void)({ const Value t158213 = P14_70844; ({ const Value t158214[] = {Value(((-4.0) + (e_70846 * 2.6))), Value(2.3), Value(0.28), ({ const Value t158215 = T4_70832; ({ const Value t158216[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t158215, NM(240), SITE(106249), t158216, uint32_t(1)); }); }), Value(false)}; invoke(t158213, NM(231), SITE(106250), t158214, uint32_t(5)); }); });
} }
if (less(get(get(K_70830, NM(171), SITE(106251)), NM(203), SITE(106252)), Value(0.01), 1)) {
(void)({ const Value t158217[] = {K_70830, P14_70844, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2349, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t158217, uint32_t(6)); });
}
(void)({ const Value t158218 = g_70845; set(c2_70833, NM(45), t158218, SITE(106253)); t158218; });
}
} }
return undefined;
}
// isTown 80189
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value K_71472 = c[0]; Value X_71473 = c[1]; Value t159807 = c[2]; if (t159807.undef()) t159807 = Value(45.0); Value e_71474 = t159807; 
return ({ const Value t159808[] = {K_71472, Value((num(X_71473) - Jmax(0.0, (num(e_71474) - 61.0)))), add(X_71473, Value(Jmax(0.0, (num(e_71474) - 86.0))))}; call(G.homeAt_310, undefined, t159808, uint32_t(3)); });
}
// function 80298
Value w11669(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71518 = c.fn->held_()[0]; const Value i_71524 = c.fn->held_()[1];  Value n3_71527 = c[0]; 
return (equal(n3_71527, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t159907[] = {sd_71518, Value(2101.0), i_71524}; call(G.hash_226, undefined, t159907, uint32_t(3)); }))))) : (equal(n3_71527, Value(7.0)) ? Value(0.9) : ({ const Value t159908[] = {sd_71518, add(Value(2100.0), n3_71527), i_71524}; call(G.hash_226, undefined, t159908, uint32_t(3)); })));
}
// function 80413
Value w11681(const Call& c) { (void)c;   const double x_71604 = num(c.fn->held_()[0]); const double y_71606 = num(c.fn->held_()[1]);  Value __71609 = c[0]; Value k_71610 = c[1]; 
return listed({listed({Value((x_71604 + (num(k_71610) * 0.52))), Value(y_71606)}), listed({Value((x_71604 + (num(k_71610) * 0.52))), Value((y_71606 + 2.2))})});
}
// ground 80885
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value d_71715 = c[0]; 
return ({ const Value t160281[] = {d_71715}; call(G.rice_2248, undefined, t160281, uint32_t(1)); });
}
// balloons 82493
Value w11826(const Call& c) { Globals& G = *now_; (void)c;     Value K_72353 = c[0]; Value i_72354 = c[1]; Value T4_72355 = c[2]; 
const Value t162137 = K_72353; needObject(t162137); Value c2_72356 = get(t162137, NM(128), SITE(108526)); Value time_72357 = get(t162137, NM(123), SITE(108527)); Value L3_72358 = get(t162137, NM(171), SITE(108528)); double a2_72359 = ({ double t162141 = ({ Value t162140 = ({ const Value t162138[] = {Value(Jmod(num(get(get(K_72353, NM(121), SITE(108529)), NM(122), SITE(108530))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_225, undefined, t162138, uint32_t(3)); }); (num(t162140) * (1.0 - num(({ const Value t162139[] = {Value(Jmod(num(get(get(K_72353, NM(121), SITE(108531)), NM(122), SITE(108532))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_225, undefined, t162139, uint32_t(3)); })))); }); (t162141 * ((less(get(get(K_72353, NM(120), SITE(108533)), NM(319), SITE(108534)), Value(7.0), 0) && less(get(get(K_72353, NM(120), SITE(108535)), NM(103), SITE(108536)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_72359 < 0.02)) {
return undefined;
}
(void)({ const Value t162142 = c2_72356; invoke(t162142, NM(31), SITE(108537), nullptr, uint32_t(0)); });
(void)({ const double t162143 = a2_72359; set(c2_72356, NM(45), Value(t162143), SITE(108538)); t162143; });
{ Box* j_72360 = box(Value(0.0));
for (bool t162144 = false;; t162144 = true) { if (t162144) { j_72360 = box(j_72360->v); (j_72360->v = Value((num(j_72360->v) + 1.0)));
 } if (!less(j_72360->v, Value(4.0), 0)) break;
{
double z_72362 = ({ Value t162145 = get(i_72354, NM(108), SITE(108539)); (num(t162145) * (0.8 + (0.6 * num(f11827(1.0, i_72354, j_72360))))); }); double m3_72363 = ({ Value t162146 = get(K_72353, NM(181), SITE(108540)); (num(t162146) / num(add(Value(z_72362), get(K_72353, NM(285), SITE(108541))))); }); Value P14_72364 = ({ const Value t162147[] = {K_72353, ({ const Value t162148 = K_72353; ({ const Value t162149[] = {({ Value t162151 = ({ Value t162150 = get(i_72354, NM(77), SITE(108542)); add(t162150, Value(((num(j_72360->v) - 1.5) * 90.0))); }); add(t162151, Value((40.0 * num(f11827(2.0, i_72354, j_72360))))); }), Value(z_72362)}; invoke(t162148, NM(296), SITE(108543), t162149, uint32_t(2)); }); }), Value(({ Value t162159 = add(get(get(K_72353, NM(82), SITE(108544)), NM(8), SITE(108545)), Value(116.0)); Jmax(num(t162159), ({ Value t162158 = ({ const Value t162152 = K_72353; ({ const Value t162153[] = {({ const Value t162154 = get(K_72353, NM(119), SITE(108546)); ({ const Value t162155[] = {get(i_72354, NM(77), SITE(108547))}; invoke(t162154, NM(40), SITE(108548), t162155, uint32_t(1)); }); }), Value(z_72362)}; invoke(t162152, NM(297), SITE(108549), t162153, uint32_t(2)); }); }); (num(t162158) - (({ double t162157 = (20.0 + (60.0 * num(f11827(3.0, i_72354, j_72360)))); (t162157 + (4.0 * std::sin(num(({ double t162156 = (num(time_72357) * 0.05); add(Value(t162156), j_72360->v); }))))); }) * m3_72363)); })); })), Value((Jmax(m3_72363, 0.5) * 1.2)), get(T4_72355, NM(48), SITE(108550))}; call(G.pen5_2241, undefined, t162147, uint32_t(5)); }); Value cols_72365 = listed({({ Value t162161 = G.SHADE_2475; element(t162161, Jmod(num(({ Value t162160 = j_72360->v; add(t162160, get(i_72354, NM(106), SITE(108551))); })), 6.0)); }), ({ Value t162163 = G.SHADE_2475; element(t162163, Jmod(num(({ double t162162 = ((num(j_72360->v) * 2.0) + 3.0); add(Value(t162162), get(i_72354, NM(106), SITE(108552))); })), 6.0)); })});
(void)({ const double t162164 = 0.8; set(c2_72356, NM(162), Value(t162164), SITE(108553)); t162164; });
{ double e_72368 = 0.0;
for (; (e_72368 < 6.0); (e_72368 = (e_72368 + 1.0))) {
{

(void)({ const Value t162166 = P14_72364; ({ const Value t162167[] = {listed({listed({Value((f11828(e_72368) * 0.16)), Value(0.0)}), listed({Value(f11828(e_72368)), Value(6.0), Value(f11828(e_72368)), Value(12.0)}), listed({Value(f11828(e_72368)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f11828((e_72368 + 1.0))), Value(20.0), Value(f11828((e_72368 + 1.0))), Value(12.0)}), listed({Value(f11828((e_72368 + 1.0))), Value(6.0), Value((f11828((e_72368 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t162168 = T4_72355; ({ const Value t162169[] = {element(cols_72365, double(i32(e_72368) & i32(1.0)))}; invoke(t162168, NM(240), SITE(108554), t162169, uint32_t(1)); }); }), Value(false)}; invoke(t162166, NM(481), SITE(108555), t162167, uint32_t(3)); }); });
}
} }
(void)({ const Value t162170 = P14_72364; ({ const Value t162171[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t162170, NM(481), SITE(108556), t162171, uint32_t(2)); }); });
(void)({ const Value t162172 = P14_72364; ({ const Value t162173[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t162174 = T4_72355; ({ const Value t162175[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t162174, NM(240), SITE(108557), t162175, uint32_t(1)); }); })}; invoke(t162172, NM(82), SITE(108558), t162173, uint32_t(5)); }); });
(void)({ const Value t162176 = P14_72364; ({ const Value t162177[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t162176, NM(246), SITE(108559), t162177, uint32_t(1)); }); });
double fire4_72366 = ((std::sin(({ double t162178 = (num(time_72357) * 0.7); (t162178 + (num(j_72360->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_72366)) {
(void)({ const Value t162179[] = {K_72353, ({ const Value t162180 = P14_72364; ({ const Value t162181[] = {Value(0.0)}; invoke(t162180, NM(83), SITE(108560), t162181, uint32_t(1)); }); }), ({ const Value t162182 = P14_72364; ({ const Value t162183[] = {Value(3.0)}; invoke(t162182, NM(241), SITE(108561), t162183, uint32_t(1)); }); }), Value((12.0 * num(get(P14_72364, NM(235), SITE(108562))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_72358, NM(203), SITE(108563))))))}; call(G.glow2_2242, undefined, t162179, uint32_t(6)); });
}
}
} }
(void)({ const Value t162184 = c2_72356; invoke(t162184, NM(38), SITE(108564), nullptr, uint32_t(0)); });
return undefined;
}
// boatforsale 83082
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value K_72795 = c[0]; Value q2_72796 = c[1]; Value T4_72797 = c[2]; 
Value P14_72798 = ({ const Value t163404[] = {K_72795, T4_72797}; call(G.small6_2480, undefined, t163404, uint32_t(2)); }); Value f3_72799 = get(T4_72797, NM(161), SITE(109330));
Value steel_72800 = ({ const Value t163405[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_72799, undefined, t163405, uint32_t(1)); });
(void)({ const Value t163406 = P14_72798; ({ const Value t163407[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_72800}; invoke(t163406, NM(82), SITE(109331), t163407, uint32_t(5)); }); });
(void)({ const Value t163408 = P14_72798; ({ const Value t163409[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_72800, Value(Jmax(1.4, (0.07 * num(get(P14_72798, NM(235), SITE(109332))))))}; invoke(t163408, NM(246), SITE(109333), t163409, uint32_t(3)); }); });
(void)({ const Value t163410[] = {K_72795, ({ const Value t163411[] = {K_72795, ({ const Value t163412 = P14_72798; ({ const Value t163413[] = {Value(0.0)}; invoke(t163412, NM(83), SITE(109334), t163413, uint32_t(1)); }); }), ({ const Value t163414 = P14_72798; ({ const Value t163415[] = {Value(0.62)}; invoke(t163414, NM(241), SITE(109335), t163415, uint32_t(1)); }); }), get(P14_72798, NM(235), SITE(109336)), get(P14_72798, NM(239), SITE(109337))}; call(G.pen5_2241, undefined, t163411, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t163416[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_72799, undefined, t163416, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2466, undefined, t163410, uint32_t(6)); });
(void)({ const Value t163417 = P14_72798; ({ const Value t163418[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t163419[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_72799, undefined, t163419, uint32_t(1)); })}; invoke(t163417, NM(231), SITE(109338), t163418, uint32_t(4)); }); });
(void)({ const Value t163420 = P14_72798; ({ const Value t163421[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t163422[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_72799, undefined, t163422, uint32_t(1)); })}; invoke(t163420, NM(231), SITE(109339), t163421, uint32_t(4)); }); });
(void)({ const Value t163423 = P14_72798; ({ const Value t163424[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_72800}; invoke(t163423, NM(245), SITE(109340), t163424, uint32_t(2)); }); });
(void)({ const Value t163425 = P14_72798; ({ const Value t163426[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t163427[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_72799, undefined, t163427, uint32_t(1)); })}; invoke(t163425, NM(245), SITE(109341), t163426, uint32_t(2)); }); });
(void)({ const Value t163428 = P14_72798; ({ const Value t163429[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t163430[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_72799, undefined, t163430, uint32_t(1)); })}; invoke(t163428, NM(82), SITE(109342), t163429, uint32_t(5)); }); });
(void)({ const Value t163431 = P14_72798; ({ const Value t163432[] = {TX(8306), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t163433 = K_72795; ({ const Value t163434[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t163433, NM(233), SITE(109343), t163434, uint32_t(1)); }); })}; invoke(t163431, NM(37), SITE(109344), t163432, uint32_t(5)); }); });
return undefined;
}
// vulturemeal 83171
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value K_72870 = c[0]; Value q2_72871 = c[1]; Value T4_72872 = c[2]; 
{ double j_72873 = 0.0;
for (; (j_72873 < 4.0); (j_72873 = (j_72873 + 1.0))) {
{
Value P14_72874 = ({ const Value t163619[] = {K_72870, ({ Value t163621 = get(T4_72872, NM(7), SITE(109475)); add(t163621, Value(({ double t163620 = ((j_72873 - 1.5) * 0.8); (t163620 * num(get(T4_72872, NM(235), SITE(109476)))); }))); }), get(T4_72872, NM(8), SITE(109477)), get(T4_72872, NM(235), SITE(109478)), get(T4_72872, NM(239), SITE(109479)), Value((truthy(double(i32(j_72873) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t163619, uint32_t(6)); }); double peck_72875 = (Jmax(0.0, std::sin(({ double t163622 = (num(get(K_72870, NM(123), SITE(109480))) * 2.0); (t163622 + (j_72873 * 2.0)); }))) * 0.2);
(void)({ const Value t163623 = P14_72874; ({ const Value t163624[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_72875))})})}), ({ const Value t163625 = T4_72872; ({ const Value t163626[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t163625, NM(161), SITE(109481), t163626, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_72872, NM(235), SITE(109482))))))}; invoke(t163623, NM(246), SITE(109483), t163624, uint32_t(3)); }); });
(void)({ const Value t163627 = P14_72874; ({ const Value t163628[] = {Value(0.38), Value((0.52 - peck_72875)), Value(0.06), ({ const Value t163629 = T4_72872; ({ const Value t163630[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t163629, NM(161), SITE(109484), t163630, uint32_t(1)); }); }), Value(false)}; invoke(t163627, NM(231), SITE(109485), t163628, uint32_t(5)); }); });
(void)({ const Value t163631 = P14_72874; ({ const Value t163632[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_72875))}), listed({Value(0.52), Value((0.45 - peck_72875))})})}), ({ const Value t163633 = T4_72872; ({ const Value t163634[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t163633, NM(161), SITE(109486), t163634, uint32_t(1)); }); }), Value(1.1)}; invoke(t163631, NM(246), SITE(109487), t163632, uint32_t(3)); }); });
(void)({ const Value t163635 = P14_72874; ({ const Value t163636[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t163637 = T4_72872; ({ const Value t163638[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t163637, NM(161), SITE(109488), t163638, uint32_t(1)); }); })}; invoke(t163635, NM(481), SITE(109489), t163636, uint32_t(2)); }); });
(void)({ const Value t163639 = P14_72874; ({ const Value t163640[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_72872, NM(239), SITE(109490))}; invoke(t163639, NM(246), SITE(109491), t163640, uint32_t(2)); }); });
}
} }
return undefined;
}
// slough 83822
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73182 = c[0]; Value X_73183 = c[1]; 
Value q2_73184 = ({ const Value t164435[] = {sd_73182, Value(std::floor((num(X_73183) / G.POOL2_2566)))}; call(G.pool3_2567, undefined, t164435, uint32_t(2)); });
return Value((truthy(q2_73184) ? Jmax(0.0, (1.0 - (({ double t164436 = std::fabs((num(X_73183) - num(element(q2_73184, 0.0)))); (t164436 / num(element(q2_73184, 1.0))); }) / 0.9))) : 0.0));
}
// back2 86005
Value w12119(const Call& c) { Globals& G = *now_; (void)c;     Value K_74323 = c[0]; Value z_74324 = c[1]; 
if (!equal(z_74324, Value(95.0))) {
return undefined;
}
(void)({ const Value t167988[] = {K_74323, Value(88.0), Value(36.0), Value(function(w12120, "", 3, {K_74323}, 2))}; call(G.each3_2605, undefined, t167988, uint32_t(4)); });
return undefined;
}
// fair2 86021
Value w12128(const Call& c) { (void)c;     Value K_74346 = c[0]; 
return Value((less(get(get(K_74346, NM(120), SITE(111943)), NM(103), SITE(111944)), Value(0.2), 0) && less(get(get(K_74346, NM(171), SITE(111945)), NM(352), SITE(111946)), Value((-6.0)), 1)));
}
// species 86542
Value w12170(const Call& c) { (void)c;     Value r_74472 = c[0]; 
return (less(r_74472, Value(0.6), 0) ? listed({TX(8401), Value(13.0), Value(23.0)}) : (less(r_74472, Value(0.8), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74472, Value(0.92), 0) ? listed({TX(2050), Value(8.0), Value(13.0)}) : listed({TX(8367), Value(9.0), Value(16.0)}))));
}
// underAt 87485
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value w_74623 = c[0]; Value s2_74624 = c[1]; 
Value t_74625 = get(({ const Value t168498[] = {w_74623, s2_74624}; call(G.chapter_2664, undefined, t168498, uint32_t(2)); }), NM(1290), SITE(112289));
return (truthy(({ const Value t168500 = ({ const Value t168499 = t_74625; !truthy(t168499) ? t168499 : Value(less(s2_74624, get(t_74625, NM(77), SITE(112290)), 3)); }); !truthy(t168500) ? t168500 : Value(less(s2_74624, get(t_74625, NM(75), SITE(112291)), 2)); })) ? t_74625 : null);
}
// constructor 87569
Value w12252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74688 = c[0]; Value n3_74689 = c[1]; Value px3_74690 = c[2]; 
(void)({ const Value t168588 = c2_74688; set(self, NM(128), t168588, SITE(112349)); t168588; });
(void)({ const Value t168589 = n3_74689; set(self, NM(115), t168589, SITE(112350)); t168589; });
(void)({ const Value t168590 = px3_74690; set(self, NM(1819), t168590, SITE(112351)); t168590; });
(void)({ const Value t168591 = TX(82); set(c2_74688, NM(156), t168591, SITE(112352)); t168591; });
(void)({ const double t168592 = (0.8 * num(px3_74690)); set(c2_74688, NM(162), Value(t168592), SITE(112353)); t168592; });
return self;
}
// terrace 87797
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74804 = c[0]; Value w_74805 = c[1]; Value h4_74806 = c[2]; Value sd_74807 = c[3]; 
Value st4_74809 = ({ Value t168811 = G.STONE3_2690; element(t168811, Jmod(num(add(sd_74807, Value(2.0))), 5.0)); }); double n3_74810 = Jmax(3.0, Jround((num(h4_74806) / 9.0))); double side7_74811 = (less(f12276(1.0, sd_74807), Value(0.33), 0) ? 0.0 : (less(f12276(1.0, sd_74807), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_74813 = 0.0;
for (; (i_74813 < n3_74810); (i_74813 = (i_74813 + 1.0))) {
{
double u_74814 = (i_74813 / n3_74810); double W8_74815 = (num(w_74805) * (1.0 - (0.74 * Jpow(u_74814, 1.1)))); double x_74816 = ((side7_74811 * (num(w_74805) - W8_74815)) * 0.42); double y_74817 = (num(h4_74806) * u_74814); double hh_74818 = (num(h4_74806) / n3_74810);
(void)({ const Value t168813 = B12_74804; ({ const Value t168814[] = {Value((x_74816 - (W8_74815 / 2.0))), Value(y_74817), Value(W8_74815), Value(hh_74818), (truthy(double(i32(i_74813) & i32(1.0))) ? ({ const Value t168815[] = {st4_74809, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2682, undefined, t168815, uint32_t(3)); }) : st4_74809), Value(0.26)}; invoke(t168813, NM(82), SITE(112479), t168814, uint32_t(6)); }); });
(void)({ const Value t168816 = B12_74804; ({ const Value t168817[] = {Value(((x_74816 - (W8_74815 / 2.0)) + 1.0)), Value(((x_74816 + (W8_74815 / 2.0)) - 1.0)), Value((y_74817 + 0.6)), Value(((y_74817 + hh_74818) - 0.4)), Value(3.0), Value((hh_74818 / Jmax(1.0, Jround((hh_74818 / 3.6))))), Value(0.74), Value(0.56), add(sd_74807, Value((i_74813 * 7.0))), Value(0.6)}; invoke(t168816, NM(1606), SITE(112480), t168817, uint32_t(10)); }); });
(void)({ const Value t168818 = B12_74804; ({ const Value t168819[] = {Value((x_74816 - (W8_74815 / 2.0))), Value(((y_74817 + hh_74818) - 0.2)), Value(W8_74815), Value(1.5), add(sd_74807, Value(i_74813)), Value(0.8)}; invoke(t168818, NM(71), SITE(112481), t168819, uint32_t(6)); }); });
}
} }
return undefined;
}
// parasol 88434
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75243 = c[0]; Value w_75244 = c[1]; Value h4_75245 = c[2]; Value sd_75246 = c[3]; 
Value q2_75247 = ({ Value t169756 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t169756, Jmod(num(sd_75246), 3.0)); });
(void)({ const Value t169757 = B12_75243; ({ const Value t169758[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2703, Value(0.06)}; invoke(t169757, NM(48), SITE(112850), t169758, uint32_t(3)); }); });
(void)({ const Value t169759 = B12_75243; ({ const Value t169760[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_75247}; invoke(t169759, NM(245), SITE(112851), t169760, uint32_t(2)); }); });
(void)({ const Value t169761 = B12_75243; ({ const Value t169762[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t169761, NM(245), SITE(112852), t169762, uint32_t(3)); }); });
(void)({ const Value t169763 = B12_75243; ({ const Value t169764[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t169763, NM(82), SITE(112853), t169764, uint32_t(6)); }); });
return undefined;
}
// pumps 91132
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75705 = c[0]; Value w_75706 = c[1]; Value h4_75707 = c[2]; Value sd_75708 = c[3]; 
(void)({ const Value t170699[] = {B12_75705, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170699, uint32_t(3)); });
(void)({ const Value t170700 = B12_75705; ({ const Value t170701[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t170702 = B12_75705; ({ const Value t170703[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t170702, NM(101), SITE(113516), t170703, uint32_t(3)); }); }), Value(0.7)}; invoke(t170700, NM(82), SITE(113517), t170701, uint32_t(6)); }); });
for (Walk t170704(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t170704.next();) { Value x_75709 = t170704.now();
{
(void)({ const Value t170705 = B12_75705; ({ const Value t170706[] = {listed({listed({Value((num(x_75709) - 1.2)), Value(1.5)}), listed({Value((num(x_75709) - 1.2)), Value(2.6)}), listed({Value((num(x_75709) - 1.2)), Value(3.4), x_75709, Value(3.4)}), listed({add(x_75709, Value(1.2)), Value(3.4), add(x_75709, Value(1.2)), Value(2.6)}), listed({add(x_75709, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t170705, NM(245), SITE(113518), t170706, uint32_t(3)); }); });
(void)({ const Value t170707 = B12_75705; ({ const Value t170708[] = {x_75709, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t170707, NM(231), SITE(113519), t170708, uint32_t(5)); }); });
(void)({ const Value t170709 = B12_75705; ({ const Value t170710[] = {x_75709, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t170709, NM(231), SITE(113520), t170710, uint32_t(4)); }); });
(void)({ const Value t170711 = B12_75705; ({ const Value t170712[] = {listed({listed({x_75709, Value(3.4)}), listed({x_75709, Value(4.3)}), listed({add(x_75709, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t170711, NM(48), SITE(113521), t170712, uint32_t(3)); }); });
}
}
for (Walk t170713(listed({Value((-1.7)), Value(1.7)})); t170713.next();) { Value x_75710 = t170713.now();
(void)({ const Value t170714 = B12_75705; ({ const Value t170715[] = {listed({listed({x_75710, Value(1.5)}), listed({x_75710, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t170714, NM(48), SITE(113522), t170715, uint32_t(3)); }); });
}
(void)({ const Value t170716 = B12_75705; ({ const Value t170717[] = {TX(8515), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170716, NM(37), SITE(113523), t170717, uint32_t(5)); }); });
(void)({ const Value t170718[] = {B12_75705, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2825, undefined, t170718, uint32_t(4)); });
(void)({ const Value t170719[] = {B12_75705, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170719, uint32_t(2)); });
(void)({ sd_75708; undefined; });
return undefined;
}
// function 91704
Value w12529(const Call& c) { Globals& G = *now_; (void)c;   const Value i_75823 = c.fn->held_()[0]; const Value B12_75824 = c.fn->held_()[1];  Value c2_75825 = c[0]; 
Value K_75826 = ({ const Value t170981[] = {c2_75825, null, add(Value(3.0), i_75823), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2836, undefined, t170981, uint32_t(6)); }); double k_75827 = (1.0 - (0.5 * num(get(B12_75824, NM(115), SITE(113640)))));
(void)({ Value t170983 = get(K_75826, NM(171), SITE(113641)); ({ const Value t170982 = Value(function(w12530, "", 1, {Value(k_75827), B12_75824}, 2)); set(t170983, NM(267), t170982, SITE(113642)); t170982; }); });
(void)f3070(K_75826, Value(0.0), Value(1.0), ({ Obj* t170984 = object(6); copyInto(t170984, f3067(Value(((311.0 * num(i_75823)) + 17.0)))); copyInto(t170984, ((Jmod(num(i_75823), 5.0) == 4.0) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t170984->put(NM(114), Value((truthy(double(i32(num(i_75823)) & i32(1.0))) ? 1.0 : (-1.0)))); t170984->put(NM(113), ({ Value t170985 = listed({TX(58), TX(60), TX(59), TX(58), TX(60), TX(762)}); element(t170985, Jmod(num(i_75823), 6.0)); })); t170984->put(NM(49), Value(Jmod((num(i_75823) * 7.0), 97.0))); t170984->put(NM(1055), Value((0.25 + (0.1 * num(get(B12_75824, NM(115), SITE(113643))))))); Value{t170984}; }), 0.0);
return undefined;
}
// eve3 94013
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value K_76827 = c[0]; 
return ({ const Value t173645 = K_76827; Value t173644 = get(t173645, NM(3057), SITE(115219)); if (t173644.none()) { t173644 = Value(({ Value t173647 = get(get(K_76827, NM(171), SITE(115221)), NM(203), SITE(115222)); Jmax(num(t173647), (0.9 * num(({ const Value t173646[] = {Value((-num(get(get(get(K_76827, NM(321), SITE(115223)), NM(262), SITE(115224)), NM(324), SITE(115225))))), Value((-0.13)), Value(0.03)}; call(G.ease_225, undefined, t173646, uint32_t(3)); })))); })); set(t173645, NM(3057), t173644, SITE(115220)); } t173644; });
}
// halo4 94045
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value K_76851 = c[0]; Value P14_76852 = c[1]; Value a2_76853 = c[2]; Value b_76854 = c[3]; Value w_76855 = c[4]; Value h4_76856 = c[5]; Value q2_76857 = c[6]; Value al_76858 = c[7]; 
double n3_76859 = (num(({ const Value t173713[] = {K_76851}; call(G.eve3_2965, undefined, t173713, uint32_t(1)); })) * num(al_76858));
if ((n3_76859 < 0.03)) {
return undefined;
}
const Value t173714 = K_76851; needObject(t173714); Value c2_76860 = get(t173714, NM(128), SITE(115263)); double r_76861 = (Jmax(num(w_76855), num(h4_76856)) * num(get(P14_76852, NM(235), SITE(115264))));
if ((r_76861 < 7.0)) {
return undefined;
}
(void)({ const Value t173715 = c2_76860; invoke(t173715, NM(31), SITE(115265), nullptr, uint32_t(0)); });
(void)({ const Value t173716 = c2_76860; ({ const Value t173717[] = {({ const Value t173718 = P14_76852; ({ const Value t173719[] = {add(a2_76853, Value((num(w_76855) / 2.0)))}; invoke(t173718, NM(83), SITE(115266), t173719, uint32_t(1)); }); }), ({ const Value t173720 = P14_76852; ({ const Value t173721[] = {add(b_76854, Value((num(h4_76856) / 2.0)))}; invoke(t173720, NM(241), SITE(115267), t173721, uint32_t(1)); }); })}; invoke(t173716, NM(180), SITE(115268), t173717, uint32_t(2)); }); });
(void)({ const Value t173722 = c2_76860; ({ const Value t173723[] = {Value((less(w_76855, h4_76856, 3) ? 1.0 : Jmax(0.35, ((num(w_76855) / num(h4_76856)) * 1.6)))), Value((less(w_76855, h4_76856, 3) ? Jmax(0.35, ((num(h4_76856) / num(w_76855)) * 1.6)) : 1.0))}; invoke(t173722, NM(155), SITE(115269), t173723, uint32_t(2)); }); });
(void)({ const Value t173724[] = {K_76851, Value((r_76861 * 0.85)), q2_76857, Value(n3_76859)}; call(G.soft6_2969, undefined, t173724, uint32_t(4)); });
(void)({ const Value t173725 = c2_76860; invoke(t173725, NM(38), SITE(115270), nullptr, uint32_t(0)); });
return undefined;
}
// add10 94348
Value f12760(Value e_77164, Value c2_77156, Value at14_77159) { 
(void)({ const Value t174266 = e_77164; ({ const Value t174267[] = {Value(function(w12761, "", 2, {c2_77156, at14_77159}, 2))}; invoke(t174266, NM(21), SITE(115486), t174267, uint32_t(1)); }); });
(void)({ const Value t174268 = c2_77156; invoke(t174268, NM(164), SITE(115487), nullptr, uint32_t(0)); });
return undefined;
}
// add7 98125
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value o_78367 = c[0]; 
for (Keys t177158(o_78367); t177158.next();) { Value k_78368 = t177158.now();
(void)({ const Value t177160 = G.BEASTS_952; const Value t177161 = k_78368; Value t177159 = element(t177160, t177161); if (!truthy(t177159)) { t177159 = ({ const Value t177162[] = {element(o_78367, k_78368)}; call(G.P28_3108, undefined, t177162, uint32_t(1)); }); put(t177160, t177161, t177159); } t177159; });
}
return undefined;
}
// crowBird 98211
Value w12960(const Call& c) { (void)c;     Value P14_78444 = c[0]; Value a2_78445 = c[1]; Value d_78446 = c[2]; Value q2_78447 = c[3]; Value t177298 = c[4]; if (t177298.undef()) t177298 = Value(0.0); Value y_78448 = t177298; 
(void)({ const Value t177299 = P14_78444; ({ const Value t177300[] = {listed({listed({Value((num(a2_78445) - (0.26 * num(d_78446)))), add(y_78448, Value(0.16))}), listed({Value((num(a2_78445) - (0.02 * num(d_78446)))), add(y_78448, Value(0.28))}), listed({add(a2_78445, Value((0.12 * num(d_78446)))), add(y_78448, Value(0.36))}), listed({add(a2_78445, Value((0.2 * num(d_78446)))), add(y_78448, Value(0.34))}), listed({add(a2_78445, Value((0.27 * num(d_78446)))), add(y_78448, Value(0.3))}), listed({add(a2_78445, Value((0.18 * num(d_78446)))), add(y_78448, Value(0.28))}), listed({add(a2_78445, Value((0.1 * num(d_78446)))), add(y_78448, Value(0.16))}), listed({Value((num(a2_78445) - (0.06 * num(d_78446)))), add(y_78448, Value(0.12))})}), q2_78447, Value(false)}; invoke(t177299, NM(245), SITE(117051), t177300, uint32_t(3)); }); });
(void)({ const Value t177301 = P14_78444; ({ const Value t177302[] = {listed({listed({listed({a2_78445, y_78448}), listed({a2_78445, add(y_78448, Value(0.14))})}), listed({listed({add(a2_78445, Value((0.06 * num(d_78446)))), y_78448}), listed({add(a2_78445, Value((0.05 * num(d_78446)))), add(y_78448, Value(0.14))})})}), q2_78447, Value(0.8)}; invoke(t177301, NM(246), SITE(117052), t177302, uint32_t(3)); }); });
return undefined;
}
// mirror 98291
Value w12969(const Call& c) { Globals& G = *now_; (void)c;     Value K_78477 = c[0]; Value q2_78478 = c[1]; Value T4_78479 = c[2]; 
Value P14_78480 = ({ const Value t177422[] = {K_78477, T4_78479}; call(G.at7_3111, undefined, t177422, uint32_t(2)); }); Value f3_78481 = ({ const Value t177423[] = {K_78477}; call(G.near6_2238, undefined, t177423, uint32_t(1)); }); Value o_78482 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two7_78483 = (less(({ const Value t177424 = T4_78479; ({ const Value t177425[] = {Value(1.0)}; invoke(t177424, NM(126), SITE(117104), t177425, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t177426 = P14_78480; ({ const Value t177427[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t177428[] = {o_78482}; call(f3_78481, undefined, t177428, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_78480, NM(235), SITE(117105))))))}; invoke(t177426, NM(246), SITE(117106), t177427, uint32_t(3)); }); });
{ double e_78484 = 0.0;
for (; (e_78484 < two7_78483); (e_78484 = (e_78484 + 1.0))) {
{
double a2_78485 = ((two7_78483 == 1.0) ? 0.0 : (truthy(e_78484) ? 0.42 : (-0.42)));
(void)({ const Value t177430 = P14_78480; ({ const Value t177431[] = {Value(a2_78485), Value(2.9), Value(0.42), ({ const Value t177432[] = {o_78482}; call(f3_78481, undefined, t177432, uint32_t(1)); })}; invoke(t177430, NM(231), SITE(117107), t177431, uint32_t(4)); }); });
(void)({ const Value t177433 = P14_78480; ({ const Value t177434[] = {Value(a2_78485), Value(2.9), Value(0.35), ({ const Value t177435 = K_78477; ({ const Value t177436[] = {({ const Value t177437 = K_78477; ({ const Value t177438[] = {get(get(K_78477, NM(171), SITE(117108)), NM(274), SITE(117109)), ({ const Value t177439 = get(K_78477, NM(171), SITE(117110)); ({ const Value t177440[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t177439, NM(267), SITE(117111), t177440, uint32_t(1)); }); }), Value(0.4)}; invoke(t177437, NM(234), SITE(117112), t177438, uint32_t(3)); }); })}; invoke(t177435, NM(233), SITE(117113), t177436, uint32_t(1)); }); }), Value(false)}; invoke(t177433, NM(231), SITE(117114), t177434, uint32_t(5)); }); });
(void)({ const Value t177441 = P14_78480; ({ const Value t177442[] = {listed({listed({Value((a2_78485 - 0.33)), Value(2.8)}), listed({Value((a2_78485 + 0.33)), Value(2.86)}), listed({Value((a2_78485 + 0.2)), Value(2.62)}), listed({Value((a2_78485 - 0.2)), Value(2.6)})}), ({ const Value t177443 = K_78477; ({ const Value t177444[] = {({ const Value t177445 = K_78477; ({ const Value t177446[] = {get(get(K_78477, NM(171), SITE(117115)), NM(78), SITE(117116)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t177445, NM(234), SITE(117117), t177446, uint32_t(3)); }); })}; invoke(t177443, NM(233), SITE(117118), t177444, uint32_t(1)); }); }), Value(false)}; invoke(t177441, NM(245), SITE(117119), t177442, uint32_t(3)); }); });
}
} }
(void)({ const Value t177447 = P14_78480; ({ const Value t177448[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t177449[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_78481, undefined, t177449, uint32_t(1)); })}; invoke(t177447, NM(82), SITE(117120), t177448, uint32_t(5)); }); });
return undefined;
}
// ridge6 99623
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79296 = c[0]; Value k_79297 = c[1]; Value X_79298 = c[2]; Value a2_79299 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t179758[] = {sd_79296, k_79297, Value((num(X_79298) / num(a2_79299)))}; call(G.noise_227, undefined, t179758, uint32_t(3)); })), 0.3)));
}
// function 100578
Value w13178(const Call& c) { (void)c;   const Value oy2_79587 = c.fn->held_()[0]; const Value k22_79589 = c.fn->held_()[1]; const Value m4_79585 = c.fn->held_()[2];  Value Y_79598 = c[0]; 
return Value(((num(oy2_79587) - (num(Y_79598) / num(k22_79589))) / num(m4_79585)));
}
// function 101616
Value w13257(const Call& c) { (void)c;   const double len2_79982 = num(c.fn->held_()[0]);  Value v_80005 = c[0]; 
return Value((num(v_80005) / len2_79982));
}
// constructor 102773
Value w13291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_80148 = c[0]; Value s2_80149 = c[1]; Value site_80150 = c[2]; 
(void)({ const Value t180986 = n3_80148; set(self, NM(115), t180986, SITE(119314)); t180986; });
(void)({ const Value t180987 = s2_80149; set(self, NM(77), t180987, SITE(119315)); t180987; });
(void)({ const Value t180988 = site_80150; set(self, NM(1746), t180988, SITE(119316)); t180988; });
(void)({ const double t180989 = ((num(n3_80148) * G.G10_3306) + 4.0); set(self, NM(83), Value(t180989), SITE(119317)); t180989; });
(void)({ const Value t180990 = Value(array()); set(self, NM(181), t180990, SITE(119318)); t180990; });
(void)({ const Value t180991 = Value(array()); set(self, NM(125), t180991, SITE(119319)); t180991; });
(void)({ const Value t180992 = Value(array()); set(self, NM(258), t180992, SITE(119320)); t180992; });
(void)({ const Value t180993 = Value(array()); set(self, NM(1763), t180993, SITE(119321)); t180993; });
(void)({ const double t180994 = 0.0; set(self, NM(110), Value(t180994), SITE(119322)); t180994; });
(void)({ const Value t180995 = listed({add(get(self, NM(83), SITE(119323)), Value(12.0)), Value(0.0)}); set(self, NM(236), t180995, SITE(119324)); t180995; });
return self;
}
// cart 103263
Value w13348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80571 = c[0]; Value d_80572 = c[1]; Value t181756 = c[2]; if (t181756.undef()) t181756 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_80573 = t181756; 
(void)({ const Value t181757 = self; ({ const Value t181758[] = {add(X_80571, Value(2.0)), d_80572}; invoke(t181757, NM(53), SITE(119689), t181758, uint32_t(2)); }); });
Value D9_80574 = add(d_80572, Value(1.5)); Value w_80575 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t181759 = self; ({ const Value t181760[] = {X_80571, add(X_80571, Value(2.9)), add(d_80572, Value(0.1)), Value((num(D9_80574) - 0.1)), Value(0.92), Value(1.02), w_80575}; invoke(t181759, NM(82), SITE(119690), t181760, uint32_t(7)); }); });
for (Walk t181761(listed({add(d_80572, Value(0.12)), Value((num(D9_80574) - 0.12))})); t181761.next();) { Value e_80576 = t181761.now();
{
(void)({ const Value t181762 = self; ({ const Value t181763[] = {X_80571, Value(1.42), e_80576, add(X_80571, Value(2.9)), Value(1.42), e_80576, Value(0.07), w_80575}; invoke(t181762, NM(576), SITE(119691), t181763, uint32_t(8)); }); });
{ double i_80577 = 0.0;
for (; (i_80577 < 6.0); (i_80577 = (i_80577 + 1.0))) {
(void)({ const Value t181765 = self; ({ const Value t181766[] = {({ Value t181767 = add(X_80571, Value(0.1)); add(t181767, Value((i_80577 * 0.54))); }), e_80576, Value(1.02), Value(1.45), Value(0.05), ({ const Value t181768[] = {w_80575, Value(0.9)}; call(G.dim6_3307, undefined, t181768, uint32_t(2)); })}; invoke(t181765, NM(460), SITE(119692), t181766, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181769 = self; ({ const Value t181770[] = {add(X_80571, Value(2.9)), Value(0.95), add(d_80572, Value(0.5)), add(X_80571, Value(5.2)), Value(0.16), add(d_80572, Value(0.72)), Value(0.1), w_80575}; invoke(t181769, NM(576), SITE(119693), t181770, uint32_t(8)); }); });
(void)({ const Value t181771 = self; ({ const Value t181772[] = {add(X_80571, Value(2.9)), Value(0.95), Value((num(D9_80574) - 0.5)), add(X_80571, Value(5.2)), Value(0.16), Value((num(D9_80574) - 0.72)), Value(0.1), ({ const Value t181773[] = {w_80575, Value(0.9)}; call(G.dim6_3307, undefined, t181773, uint32_t(2)); })}; invoke(t181771, NM(576), SITE(119694), t181772, uint32_t(8)); }); });
(void)({ const Value t181774 = self; ({ const Value t181775[] = {add(X_80571, Value(5.1)), Value(0.14), add(d_80572, Value(0.1)), add(X_80571, Value(5.22)), Value(0.14), Value((num(D9_80574) - 0.1)), Value(0.1), ({ const Value t181776[] = {w_80575, Value(1.1)}; call(G.dim6_3307, undefined, t181776, uint32_t(2)); })}; invoke(t181774, NM(576), SITE(119695), t181775, uint32_t(8)); }); });
for (Walk t181777(listed({d_80572, D9_80574})); t181777.next();) { Value e_80578 = t181777.now();
{
{ double i_80579 = 0.0;
for (; (i_80579 < 10.0); (i_80579 = (i_80579 + 1.0))) {
{
double a2_80580 = (((i_80579 / 10.0) * M_PI) * 2.0); double b_80581 = (a2_80580 + (M_PI / 5.0)); double r_80582 = 0.74;
(void)({ const Value t181779 = self; ({ const Value t181780[] = {add(add(X_80571, Value(1.4)), Value((std::cos(a2_80580) * r_80582))), Value((0.72 + (std::sin(a2_80580) * r_80582))), e_80578, add(add(X_80571, Value(1.4)), Value((std::cos(b_80581) * r_80582))), Value((0.72 + (std::sin(b_80581) * r_80582))), e_80578, Value(0.1), ({ const Value t181781[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim6_3307, undefined, t181781, uint32_t(2)); })}; invoke(t181779, NM(576), SITE(119696), t181780, uint32_t(8)); }); });
if ((i_80579 < 5.0)) {
(void)({ const Value t181782 = self; ({ const Value t181783[] = {Value((num(add(X_80571, Value(1.4))) - (std::cos(a2_80580) * r_80582))), Value((0.74 - (std::sin(a2_80580) * r_80582))), e_80578, add(add(X_80571, Value(1.4)), Value((std::cos(a2_80580) * r_80582))), Value((0.74 + (std::sin(a2_80580) * r_80582))), e_80578, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t181782, NM(576), SITE(119697), t181783, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t181784 = self; ({ const Value t181785[] = {add(X_80571, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_80578) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t181784, NM(231), SITE(119698), t181785, uint32_t(5)); }); });
}
}
if (truthy(load_80573)) {
{
(void)({ const Value t181786 = self; ({ const Value t181787[] = {add(X_80571, Value(0.9)), Value(1.45), add(d_80572, Value(0.75)), Value(0.72), load_80573, Value(0.8)}; invoke(t181786, NM(709), SITE(119699), t181787, uint32_t(6)); }); });
(void)({ const Value t181788 = self; ({ const Value t181789[] = {add(X_80571, Value(1.95)), Value(1.5), add(d_80572, Value(0.75)), Value(0.78), ({ const Value t181790[] = {load_80573, Value(1.05)}; call(G.dim6_3307, undefined, t181790, uint32_t(2)); }), Value(0.8)}; invoke(t181788, NM(709), SITE(119700), t181789, uint32_t(6)); }); });
}
}
return undefined;
}
// pt 105896
Value f13545(Value f3_81651, Value o_81652, Value u_81653, Value out10_81631) { Globals& G = *now_; 
Value b_81654 = ({ const Value t184503[] = {f3_81651, o_81652}; call(G.bow2_3193, undefined, t184503, uint32_t(2)); });
return listed({({ Value t184504 = get(f3_81651, NM(7), SITE(121288)); add(t184504, Value((num(get(f3_81651, NM(128), SITE(121289))) * num(b_81654)))); }), add(Value(({ Value t184505 = get(f3_81651, NM(200), SITE(121290)); (num(t184505) - num(get(out10_81631, NM(8), SITE(121291)))); })), u_81653), ({ Value t184506 = get(f3_81651, NM(108), SITE(121292)); add(t184506, Value((num(get(f3_81651, NM(115), SITE(121293))) * num(b_81654)))); })});
}
Value w13545(const Call& c) { (void)c; const Value out10_81631 = c.fn->held_()[0]; return Value(f13545(c[0], c[1], c[2], out10_81631)); }
// function 106008
Value w13575(const Call& c) { (void)c;     Value f3_81790 = c[0]; 
return Value(((-num(get(f3_81790, NM(1665), SITE(121389)))) - 0.5));
}
// function 106553
Value w13731(const Call& c) { (void)c;   const Value h4_82587 = c.fn->held_()[0];  Value s2_82609 = c[0]; 
return Value((less(s2_82609, add(get(h4_82587, NM(95), SITE(121978)), Value(18.0)), 1) && less(s2_82609, Value((num(get(h4_82587, NM(96), SITE(121979))) - 18.0)), 0)));
}
// measure 106756
Value w13759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82722 = c[0]; 
Value W8_82723 = get(d_82722, NM(4), SITE(122251)); double H6_82724 = ({ Value t186013 = get(d_82722, NM(624), SITE(122252)); (num(t186013) - num(get(d_82722, NM(1054), SITE(122253)))); }); double q2_82725 = Jmin(4.0, (110.0 / Jmax(num(W8_82723), H6_82724))); Value c2_82726 = get(get(self, NM(1302), SITE(122254)), NM(128), SITE(122255)); double w_82727 = Jmax(2.0, std::ceil((num(W8_82723) * q2_82725))); double h4_82728 = Jmax(2.0, std::ceil((H6_82724 * q2_82725)));
(void)({ const double t186014 = w_82727; set(get(c2_82726, NM(1498), SITE(122256)), NM(27), Value(t186014), SITE(122257)); t186014; });
(void)({ const double t186015 = h4_82728; set(get(c2_82726, NM(1498), SITE(122258)), NM(40), Value(t186015), SITE(122259)); t186015; });
(void)({ const Value t186016 = c2_82726; ({ const Value t186017[] = {Value(q2_82725), Value(0.0), Value(0.0), Value((-q2_82725)), Value((w_82727 / 2.0)), Value((h4_82728 + (num(get(d_82722, NM(1054), SITE(122260))) * q2_82725)))}; invoke(t186016, NM(1039), SITE(122261), t186017, uint32_t(6)); }); });
{ try {
(void)({ const Value t186019 = d_82722; ({ const Value t186020[] = {({ const Value t186021[] = {c2_82726, Value(0.0), Value((1.0 / q2_82725))}; construct(G.Brush_2693, t186021, uint32_t(3)); })}; invoke(t186019, NM(267), SITE(122262), t186020, uint32_t(1)); }); });
}
 catch (Thrown& t186018) { (void)t186018; Value e_82739 = t186018.v;
(void)({ const Value t186022 = global(NM(2281), SITE(122263)); ({ const Value t186023[] = {TX(8779), get(d_82722, NM(193), SITE(122264)), get(e_82739, NM(2598), SITE(122265))}; invoke(t186022, NM(36), SITE(122266), t186023, uint32_t(3)); }); });
return undefined;
} }
Value p_82729 = ({ const Value t186024[] = {get(get(({ const Value t186025 = c2_82726; ({ const Value t186026[] = {Value(0.0), Value(0.0), Value(w_82727), Value(h4_82728)}; invoke(t186025, NM(1040), SITE(122267), t186026, uint32_t(4)); }); }), NM(629), SITE(122268)), NM(1662), SITE(122269))}; construct(global(NM(1663), SITE(122270)), t186024, uint32_t(1)); });
double x02_82730 = w_82727; double x12_82731 = (-1.0); double y02_82732 = h4_82728; double y12_82733 = (-1.0);
Value rows3_82734 = Value(array());
{ double y_82740 = 0.0;
for (; (y_82740 < h4_82728); (y_82740 = (y_82740 + 1.0))) {
{
double a2_82741 = w_82727; double b_82742 = (-1.0); double n3_82743 = 0.0;
{ double x_82744 = 0.0; double i_82745 = (y_82740 * w_82727);
for (; (x_82744 < w_82727); (x_82744 = (x_82744 + 1.0)), (i_82745 = (i_82745 + 1.0))) {
{
double v_82746 = double(u32(num(element(p_82729, i_82745))) >> (u32(24.0) & 31));
if ((v_82746 > 20.0)) {
{
if (({ double t186029 = x_82744; (t186029 < x02_82730); })) {
(void)(x02_82730 = x_82744);
}
if (({ double t186030 = x_82744; (t186030 > x12_82731); })) {
(void)(x12_82731 = x_82744);
}
if (({ double t186031 = y_82740; (t186031 < y02_82732); })) {
(void)(y02_82732 = y_82740);
}
if (({ double t186032 = y_82740; (t186032 > y12_82733); })) {
(void)(y12_82733 = y_82740);
}
}
}
if ((v_82746 > 150.0)) {
{
if (({ double t186033 = x_82744; (t186033 < a2_82741); })) {
(void)(a2_82741 = x_82744);
}
if (({ double t186034 = x_82744; (t186034 > b_82742); })) {
(void)(b_82742 = x_82744);
}
(n3_82743 = (n3_82743 + 1.0));
}
}
}
} }
(void)({ const Value t186035 = rows3_82734; ({ const Value t186036[] = {listed({Value(a2_82741), Value(b_82742), Value(n3_82743)})}; invoke(t186035, NM(2), SITE(122271), t186036, uint32_t(1)); }); });
}
} }
if ((x12_82731 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t186037 = G.GLOWS_3396; ({ const Value t186038[] = {get(d_82722, NM(193), SITE(122272))}; invoke(t186037, NM(210), SITE(122273), t186038, uint32_t(1)); }); }))) {
{
double m3_82749 = (5.0 * q2_82725);
(void)(x02_82730 = Jmax(1.0, (x02_82730 - m3_82749)));
(void)(x12_82731 = Jmin((w_82727 - 2.0), (x12_82731 + m3_82749)));
(void)(y02_82732 = Jmax(1.0, (y02_82732 - m3_82749)));
}
}
(void)({ const Value t186043 = listed({Value(({ double t186039 = ((-num(W8_82723)) / 2.0); Jmax(t186039, f13760(Value((x02_82730 - 1.0)), w_82727, q2_82725)); })), Value(({ Value t186040 = get(d_82722, NM(1054), SITE(122274)); Jmax(num(t186040), num(f13761((y12_82733 + 2.0), h4_82728, q2_82725, d_82722))); })), Value(({ double t186041 = (num(W8_82723) / 2.0); Jmin(t186041, f13760(Value((x12_82731 + 2.0)), w_82727, q2_82725)); })), Value(({ Value t186042 = get(d_82722, NM(624), SITE(122275)); Jmin(num(t186042), num(f13761((y02_82732 - 1.0), h4_82728, q2_82725, d_82722))); }))}); set(d_82722, NM(82), t186043, SITE(122276)); t186043; });
if (!truthy(({ const Value t186044 = G.BOX4_3395; ({ const Value t186045[] = {get(d_82722, NM(56), SITE(122277))}; invoke(t186044, NM(57), SITE(122278), t186045, uint32_t(1)); }); }))) {
return undefined;
}
Value l_82737 = Value(array());
Value cur_82738 = null;
{ double y_82750 = (h4_82728 - 1.0);
for (; (y_82750 >= 0.0); (y_82750 = (y_82750 - 1.0))) {
{
const Value t186047 = listOf(element(rows3_82734, y_82750)); Value a2_82751 = element(t186047, 0.0); Value b_82752 = element(t186047, 1.0); Value n3_82753 = element(t186047, 2.0);
if ((((((num(b_82752) - num(a2_82751)) < ((2.0 / q2_82725) * q2_82725)) && less(b_82752, a2_82751, 0)) || ((((num(b_82752) - num(a2_82751)) + 1.0) / q2_82725) < 3.0)) || less(n3_82753, Value(((num(b_82752) - num(a2_82751)) * 0.55)), 0))) {
{
(void)(cur_82738 = null);
continue;
}
}
double L3_82754 = f13760(a2_82751, w_82727, q2_82725); double R3_82755 = f13760(add(b_82752, Value(1.0)), w_82727, q2_82725);
if (truthy(({ const Value t186049 = ({ const Value t186048 = cur_82738; !truthy(t186048) ? t186048 : Value((std::fabs((L3_82754 - num(element(cur_82738, 2.0)))) < (1.1 + (1.0 / q2_82725)))); }); !truthy(t186049) ? t186049 : Value((std::fabs((R3_82755 - num(element(cur_82738, 3.0)))) < (1.1 + (1.0 / q2_82725)))); }))) {
(void)({ Value t186051 = cur_82738; ({ const Value t186050 = f13761(y_82750, h4_82728, q2_82725, d_82722); put(t186051, Value(1.0), t186050); t186050; }); });
} else {
(void)({ const Value t186052 = l_82737; ({ const Value t186053[] = {(cur_82738 = listed({f13761((y_82750 + 1.0), h4_82728, q2_82725, d_82722), f13761(y_82750, h4_82728, q2_82725, d_82722), Value(L3_82754), Value(R3_82755)}))}; invoke(t186052, NM(2), SITE(122279), t186053, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t186058 = ({ const Value t186056 = ({ const Value t186054 = l_82737; ({ const Value t186055[] = {Value(function(w13762, "", 1, {}, 2))}; invoke(t186054, NM(52), SITE(122280), t186055, uint32_t(1)); }); }); ({ const Value t186057[] = {Value(0.0), Value(14.0)}; invoke(t186056, NM(211), SITE(122281), t186057, uint32_t(2)); }); }); set(d_82722, NM(1802), t186058, SITE(122282)); t186058; });
return undefined;
}
// recolour 108042
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value f3_83085 = c[0]; Value c2_83086 = c[1]; 
if (!truthy(get(c2_83086, NM(1727), SITE(122695)))) {
return undefined;
}
Value m3_83087 = construct(global(NM(396), SITE(122696)), nullptr, uint32_t(0));
for (Walk t186560(get(c2_83086, NM(1727), SITE(122697))); t186560.next();) { Value q2_83088 = t186560.now();
if (truthy(get(q2_83088, NM(128), SITE(122698)))) {
(void)({ const Value t186561 = m3_83087; ({ const Value t186562[] = {({ const Value t186563[] = {q2_83088}; call(G.key2_3439, undefined, t186563, uint32_t(1)); }), get(q2_83088, NM(128), SITE(122699))}; invoke(t186561, NM(179), SITE(122700), t186562, uint32_t(2)); }); });
}
}
for (Walk t186564(get(f3_83085, NM(183), SITE(122701))); t186564.next();) { Value s2_83089 = t186564.now();
for (Walk t186565(listed({s2_83089, get(s2_83089, NM(249), SITE(122702)), get(s2_83089, NM(1169), SITE(122703))})); t186565.next();) { Value q2_83090 = t186565.now();
if (truthy(q2_83090)) {
(void)({ const Value t186573 = ({ const Value t186572 = ({ const Value t186566 = m3_83087; ({ const Value t186567[] = {({ const Value t186568[] = {q2_83090}; call(G.key2_3439, undefined, t186568, uint32_t(1)); })}; invoke(t186566, NM(176), SITE(122704), t186567, uint32_t(1)); }); }); truthy(t186572) ? t186572 : (truthy(({ const Value t186571 = get(q2_83090, NM(3093), SITE(122708)); !truthy(t186571) ? t186571 : get(c2_83086, NM(990), SITE(122709)); })) ? ({ const Value t186569 = c2_83086; ({ const Value t186570[] = {get(q2_83090, NM(3093), SITE(122705))}; invoke(t186569, NM(990), SITE(122706), t186570, uint32_t(1)); }); }) : get(q2_83090, NM(128), SITE(122707))); }); set(q2_83090, NM(128), t186573, SITE(122710)); t186573; });
}
}
}
return undefined;
}
// function 110981
Value w14052(const Call& c) { (void)c;     Value i_83907 = c[0]; 
return Value(equal(get(i_83907, NM(56), SITE(124281)), TX(196)));
}
// function 111462
Value w14147(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_84485 = c.fn->held_()[0]; const Value W8_84480 = c.fn->held_()[1];  Value e_84486 = c[0]; 
return Value(({ double t189485 = std::fabs((num(get(e_84486, NM(77), SITE(125191))) - num(m3_84485))); less(Value(t189485), ({ Value t189484 = get(G.STOP_674, NM(100), SITE(125192)); add(t189484, Value((num(W8_84480) / 2.0))); }), 0); }));
}
// work 111482
Value w14149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84502 = c[0]; Value most_84503 = c[1]; Value t189488 = c[2]; if (t189488.undef()) t189488 = Value(7.0); Value budget_84504 = t189488; Value t189489 = c[3]; if (t189489.undef()) t189489 = Value(0.0); Value lead_84505 = t189489; 
Value t0_84506 = ({ const Value t189490 = global(NM(1028), SITE(125195)); invoke(t189490, NM(939), SITE(125196), nullptr, uint32_t(0)); });
Value n3_84507 = ({ const Value t189491 = get(self, NM(121), SITE(125197)); ({ const Value t189492[] = {Value(8.0)}; invoke(t189491, NM(1417), SITE(125198), t189492, uint32_t(1)); }); });
if (truthy(get(self, NM(325), SITE(125199)))) {
{
(void)(n3_84507 = ({ Value t189495 = n3_84507; add(t189495, ({ const Value t189493 = get(self, NM(325), SITE(125200)); ({ const Value t189494[] = {self, s2_84502, Value((num(budget_84504) * 0.7))}; invoke(t189493, NM(1189), SITE(125201), t189494, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t189496 = global(NM(1028), SITE(125202)); invoke(t189496, NM(939), SITE(125203), nullptr, uint32_t(0)); })) - num(t0_84506))), budget_84504, 1)) {
return n3_84507;
}
}
}
for (Walk t189497(({ const Value t189498 = get(self, NM(197), SITE(125204)); invoke(t189498, NM(1296), SITE(125205), nullptr, uint32_t(0)); })); t189497.next();) { Value q2_84509 = t189497.now();
if ((((!truthy(get(q2_84509, NM(2274), SITE(125206))) && !truthy(({ const Value t189500 = get(get(self, NM(4), SITE(125207)), NM(92), SITE(125208)); !truthy(t189500) ? t189500 : ({ const Value t189499[] = {get(self, NM(4), SITE(125209)), add(get(q2_84509, NM(77), SITE(125210)), Value(50.0))}; call(G.near11_3519, undefined, t189499, uint32_t(2)); }); }))) && ({ Value t189502 = ({ Value t189501 = get(q2_84509, NM(77), SITE(125211)); add(t189501, Value(G.PIECE_3563)); }); less(t189502, Value(((num(s2_84502) - 10.0) + Jmin(0.0, num(lead_84505)))), 1); })) && ((num(get(q2_84509, NM(77), SITE(125212))) - num(s2_84502)) < (330.0 + Jmax(0.0, num(lead_84505)))))) {
{
(void)({ const bool t189503 = true; set(q2_84509, NM(2274), Value(t189503), SITE(125213)); t189503; });
(void)({ const Value t189504 = get(self, NM(833), SITE(125214)); ({ const Value t189505[] = {self, q2_84509, G.NEARD_3573, made(SHAPE(2023), {({ const Value t189508 = ({ const Value t189506 = get(q2_84509, NM(74), SITE(125215)); ({ const Value t189507[] = {Value(function(w14150, "", 1, {}, 2))}; invoke(t189506, NM(52), SITE(125216), t189507, uint32_t(1)); }); }); ({ const Value t189509[] = {(truthy(get(self, NM(325), SITE(125221))) ? ({ const Value t189510 = get(self, NM(325), SITE(125217)); ({ const Value t189511[] = {get(q2_84509, NM(77), SITE(125218)), add(get(q2_84509, NM(77), SITE(125219)), Value(100.0))}; invoke(t189510, NM(2274), SITE(125220), t189511, uint32_t(2)); }); }) : Value(array()))}; invoke(t189508, NM(386), SITE(125222), t189509, uint32_t(1)); }); }), ({ const Value t189512 = get(q2_84509, NM(74), SITE(125223)); ({ const Value t189513[] = {Value(function(w14151, "", 1, {}, 2))}; invoke(t189512, NM(52), SITE(125224), t189513, uint32_t(1)); }); }), ({ const Value t189514 = get(q2_84509, NM(74), SITE(125225)); ({ const Value t189515[] = {Value(function(w14152, "", 1, {}, 2))}; invoke(t189514, NM(52), SITE(125226), t189515, uint32_t(1)); }); })})}; invoke(t189504, NM(1029), SITE(125227), t189505, uint32_t(4)); }); });
if ((less((n3_84507 = Value((num(n3_84507) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t189516 = global(NM(1028), SITE(125228)); invoke(t189516, NM(939), SITE(125229), nullptr, uint32_t(0)); })) - num(t0_84506))), budget_84504, 1))) {
return n3_84507;
}
}
}
}
Value all6_84508 = Value(array());
for (Walk t189517(({ const Value t189518 = get(self, NM(197), SITE(125230)); invoke(t189518, NM(1296), SITE(125231), nullptr, uint32_t(0)); })); t189517.next();) { Value q2_84513 = t189517.now();
for (Walk t189519(get(q2_84513, NM(440), SITE(125232))); t189519.next();) { Value i_84514 = t189519.now();
{
if (truthy(get(i_84514, NM(1734), SITE(125233)))) {
continue;
}
double d_84515 = (num(get(i_84514, NM(83), SITE(125234))) - num(s2_84502)); Value want_84516 = (truthy(({ Value t189522; t189522 = ({ const Value t189523 = get(i_84514, NM(1729), SITE(125238)); if (t189523.none()) goto L189521; get(t189523, NM(2806), SITE(125239)); }); L189521: t189522; })) ? get(i_84514, NM(422), SITE(125235)) : ({ const Value t189520[] = {Value(Jmax(num((equal(get(i_84514, NM(56), SITE(125237)), TX(662)) ? get(i_84514, NM(108), SITE(125236)) : Value(0.0))), (d_84515 - Jmax(0.0, num(lead_84505)))))}; call(G.levelAt_3571, undefined, t189520, uint32_t(1)); }));
if (truthy(({ const bool t189527 = (d_84515 < Jmin((-60.0), num(lead_84505))); t189527 ? Value(t189527) : ({ const Value t189526 = ({ const Value t189524 = get(i_84514, NM(860), SITE(125240)); !truthy(t189524) ? t189524 : Value(less(get(i_84514, NM(422), SITE(125241)), want_84516, 3)); }); !truthy(t189526) ? t189526 : Value(!truthy(({ const Value t189525 = get(i_84514, NM(385), SITE(125242)); !truthy(t189525) ? t189525 : Value((d_84515 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t189528 = all6_84508; ({ const Value t189529[] = {listed({Value(({ double t189532 = (truthy(get(i_84514, NM(860), SITE(125245))) ? (less(get(i_84514, NM(422), SITE(125243)), want_84516, 0) ? 300.0 : 2500.0) : ({ double t189530 = (equal(get(i_84514, NM(56), SITE(125244)), TX(8809)) ? 60.0 : 0.0); (t189530 + (((d_84515 < 0.0) && less(lead_84505, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t189532 + (std::fabs(d_84515) * (truthy(({ const Value t189531 = get(i_84514, NM(860), SITE(125246)); !truthy(t189531) ? t189531 : Value(less(get(i_84514, NM(422), SITE(125247)), want_84516, 0)); })) ? 0.5 : 1.0))); })), i_84514, q2_84513, (truthy(get(i_84514, NM(860), SITE(125249))) ? Value(Jmax(num(want_84516), num(get(i_84514, NM(422), SITE(125248))))) : want_84516)})}; invoke(t189528, NM(2), SITE(125250), t189529, uint32_t(1)); }); });
}
}
}
(void)({ const Value t189533 = all6_84508; ({ const Value t189534[] = {Value(function(w14153, "", 2, {}, 2))}; invoke(t189533, NM(67), SITE(125251), t189534, uint32_t(1)); }); });
for (Walk t189535(all6_84508); t189535.next();) { const Value t189536 = listOf(t189535.now()); Value i_84519 = element(t189536, 1.0); Value q2_84520 = element(t189536, 2.0); Value l_84521 = element(t189536, 3.0);
{
if ((less(n3_84507, most_84503, 3) || less(Value((num(({ const Value t189537 = global(NM(1028), SITE(125252)); invoke(t189537, NM(939), SITE(125253), nullptr, uint32_t(0)); })) - num(t0_84506))), budget_84504, 1))) {
break;
}
(void)({ const Value t189538 = self; ({ const Value t189539[] = {i_84519, q2_84520, l_84521}; invoke(t189538, NM(1342), SITE(125254), t189539, uint32_t(3)); }); });
(n3_84507 = Value((num(n3_84507) + 1.0)));
}
}
(void)({ const double t189541 = Jmax(0.0, ({ Value t189540 = lengthOf(all6_84508, SITE(125255)); (num(t189540) - num(n3_84507)); })); set(self, NM(1588), Value(t189541), SITE(125256)); t189541; });
return n3_84507;
}
// function 112637
Value w14283(const Call& c) { (void)c;     Value n3_85328 = c[0]; 
return Value((num(n3_85328) * 0.86));
}
// need3 113872
double f14307(double q2_85416, Value b2_85417, Value h4_85409, Value y02_85411) { 
double a3_85418 = (-9.0);
{ double i_85419 = 3.0;
for (; ({ double t191637 = i_85419; less(Value(t191637), lengthOf(get(h4_85409, NM(404), SITE(127499)), SITE(127500)), 0); }); (i_85419 = (i_85419 + 1.0))) {
(void)(a3_85418 = ({ double t191640 = a3_85418; Jmax(t191640, (num(({ double t191639 = (q2_85416 * num(add(Value((i_85419 * 0.05)), b2_85417))); add(Value(t191639), ({ Value t191638 = get(h4_85409, NM(404), SITE(127501)); element(t191638, i_85419); })); })) - num(y02_85411))); }));
} }
return a3_85418;
}
// function 113886
Value w14309(const Call& c) { (void)c;   const double cr_85428 = num(c.fn->held_()[0]); const Value y02_85432 = c.fn->held_()[1]; const double sr_85429 = num(c.fn->held_()[2]);  Value v_85435 = c[0]; Value i_85436 = c[1]; 
return Value(({ double t191649 = (num(v_85435) * cr_85428); (t191649 + (num(element(y02_85432, i_85436)) * sr_85429)); }));
}
// function 114422
Value w14356(const Call& c) { (void)c;   const Value P14_85582 = c.fn->held_()[0]; const Value s2_85583 = c.fn->held_()[1];   
return f4578(P14_85582, Value((num(s2_85583) * 34.0)), Value(107.0), 1.0, TX(2510), undefined, undefined, undefined);
}
// lid 114777
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85664 = c[0]; 
(void)({ const Value t192367[] = {P14_85664, ({ const Value t192368[] = {G.PICK_3678}; call(G.shell2_3633, undefined, t192368, uint32_t(1)); }), Value(function(w14385, "", 0, {P14_85664}, 2))}; call(G.inside9_3635, undefined, t192367, uint32_t(3)); });
(void)({ const Value t192369 = P14_85664; ({ const Value t192370[] = {({ const Value t192371[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3628, undefined, t192371, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t192369, NM(236), SITE(127714), t192370, uint32_t(4)); }); });
return undefined;
}
// nose 116751
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85992 = c[0]; 
(void)({ const Value t194501 = P14_85992; ({ const Value t194502[] = {({ const Value t194503[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3628, undefined, t194503, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194501, NM(181), SITE(128311), t194502, uint32_t(3)); }); });
(void)f4601(P14_85992, made(SHAPE(2066), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2532)}), Value(function(w14532, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t194504[] = {P14_85992, Value(53.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t194504, uint32_t(5)); });
(void)({ const Value t194505[] = {P14_85992, Value(86.0), Value(278.0), TX(1426)}; call(G.tops_3707, undefined, t194505, uint32_t(4)); });
return undefined;
}
// nose 117410
Value w14588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86126 = c[0]; 
(void)({ Value t195228 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4585(P14_86126, t195228, TX(12), made(SHAPE(665), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t195229 = P14_86126; ({ const Value t195230[] = {TX(9043), Value(2.4), TX(1424), Value(1.0)}; invoke(t195229, NM(183), SITE(128538), t195230, uint32_t(4)); }); });
(void)({ const Value t195231 = P14_86126; ({ const Value t195232[] = {TX(9044), Value(1.6), TX(1424), Value(1.0)}; invoke(t195231, NM(1805), SITE(128539), t195232, uint32_t(4)); }); });
for (Walk t195233(listed({Value(0.0)})); t195233.next();) { Value x_86128 = t195233.now();
(void)({ const Value t195234 = P14_86126; ({ const Value t195235[] = {({ const Value t195236[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3628, undefined, t195236, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t195234, NM(181), SITE(128540), t195235, uint32_t(3)); }); });
}
for (Walk t195237(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t195237.next();) { Value x_86129 = t195237.now();
(void)({ const Value t195238 = P14_86126; ({ const Value t195239[] = {({ const Value t195240[] = {Value((num(x_86129) - 5.0)), Value(346.0), add(x_86129, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3628, undefined, t195240, uint32_t(5)); }), TX(1426)}; invoke(t195238, NM(181), SITE(128541), t195239, uint32_t(2)); }); });
}
(void)({ Value t195242 = ({ const Value t195241[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3627, undefined, t195241, uint32_t(4)); }); f4565(P14_86126, t195242, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t195243 = P14_86126; ({ const Value t195244[] = {({ const Value t195245[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3629, undefined, t195245, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.7)}; invoke(t195243, NM(1805), SITE(128542), t195244, uint32_t(4)); }); });
(void)({ const Value t195246 = P14_86126; ({ const Value t195247[] = {TX(1857), ({ const Value t195248[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3627, undefined, t195248, uint32_t(4)); })}; invoke(t195246, NM(257), SITE(128543), t195247, uint32_t(2)); }); });
Value g_86127 = ({ const Value t195249[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t195249, uint32_t(7)); });
(void)({ const Value t195250[] = {P14_86126, g_86127, Value(74.0), Value(105.0)}; call(G.hole2_3653, undefined, t195250, uint32_t(4)); });
(void)({ const Value t195251[] = {P14_86126, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2549), Value(0.7), Value(2.0)}; call(G.slats_3652, undefined, t195251, uint32_t(9)); });
(void)({ const Value t195252 = P14_86126; ({ const Value t195253[] = {g_86127, Value(1.2), TX(2549), Value(0.9)}; invoke(t195252, NM(183), SITE(128544), t195253, uint32_t(4)); }); });
(void)({ const Value t195254[] = {P14_86126, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6676, undefined, t195254, uint32_t(6)); });
(void)({ const Value t195255 = P14_86126; ({ const Value t195256[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t195255, NM(573), SITE(128545), t195256, uint32_t(4)); }); });
(void)({ const Value t195257 = P14_86126; ({ const Value t195258[] = {({ const Value t195259[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3629, undefined, t195259, uint32_t(4)); }), TX(1424)}; invoke(t195257, NM(96), SITE(128546), t195258, uint32_t(2)); }); });
(void)f4577(P14_86126, 94.0, 50.0, 4.4);
return undefined;
}
// front 117717
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86207 = c[0]; 
Value c2_86208 = ({ const Value t195646[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3628, undefined, t195646, uint32_t(5)); });
(void)({ const Value t195647 = P14_86207; ({ const Value t195648[] = {c2_86208, TX(1446)}; invoke(t195647, NM(96), SITE(128685), t195648, uint32_t(2)); }); });
(void)({ const Value t195649 = P14_86207; ({ const Value t195650[] = {c2_86208, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195649, NM(1806), SITE(128686), t195650, uint32_t(4)); }); });
(void)({ const Value t195651[] = {P14_86207, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195651, uint32_t(5)); });
(void)({ const Value t195652[] = {P14_86207, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195652, uint32_t(5)); });
(void)({ const Value t195653[] = {P14_86207, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195653, uint32_t(6)); });
(void)({ const Value t195654 = P14_86207; ({ const Value t195655[] = {TX(9068), Value(0.8), TX(1424), Value(0.7)}; invoke(t195654, NM(183), SITE(128687), t195655, uint32_t(4)); }); });
(void)({ const Value t195656 = P14_86207; ({ const Value t195657[] = {({ const Value t195658[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3629, undefined, t195658, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t195656, NM(96), SITE(128688), t195657, uint32_t(2)); }); });
(void)({ const Value t195659 = P14_86207; ({ const Value t195660[] = {({ const Value t195661[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3629, undefined, t195661, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.7)}; invoke(t195659, NM(1805), SITE(128689), t195660, uint32_t(4)); }); });
(void)({ const Value t195662[] = {P14_86207, Value(33.0), Value(13.0)}; call(G.tyre_3729, undefined, t195662, uint32_t(3)); });
(void)({ const Value t195663 = P14_86207; ({ const Value t195664[] = {TX(9069), Value(4.8), TX(2531), Value(1.0)}; invoke(t195663, NM(1805), SITE(128690), t195664, uint32_t(4)); }); });
(void)({ const Value t195665 = P14_86207; ({ const Value t195666[] = {TX(9070), Value(1.2), TX(1424), Value(0.4)}; invoke(t195665, NM(1805), SITE(128691), t195666, uint32_t(4)); }); });
(void)({ const Value t195667 = P14_86207; ({ const Value t195668[] = {({ const Value t195669[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3628, undefined, t195669, uint32_t(5)); }), TX(2549)}; invoke(t195667, NM(96), SITE(128692), t195668, uint32_t(2)); }); });
(void)({ const Value t195670 = P14_86207; ({ const Value t195671[] = {({ const Value t195672[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3628, undefined, t195672, uint32_t(5)); }), TX(2510)}; invoke(t195670, NM(96), SITE(128693), t195671, uint32_t(2)); }); });
(void)({ const Value t195673 = P14_86207; ({ const Value t195674[] = {TX(9071), TX(1446)}; invoke(t195673, NM(181), SITE(128694), t195674, uint32_t(2)); }); });
(void)({ const Value t195675[] = {P14_86207, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3738, undefined, t195675, uint32_t(4)); });
Value f3_86209 = ({ const Value t195676[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3627, undefined, t195676, uint32_t(6)); });
(void)({ const Value t195677 = P14_86207; ({ const Value t195678[] = {f3_86209, TX(1446)}; invoke(t195677, NM(181), SITE(128695), t195678, uint32_t(2)); }); });
(void)({ const Value t195679 = P14_86207; ({ const Value t195680[] = {f3_86209, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195679, NM(236), SITE(128696), t195680, uint32_t(4)); }); });
(void)({ const Value t195681 = P14_86207; ({ const Value t195682[] = {f3_86209, Value(0.6), TX(2505), Value(0.7)}; invoke(t195681, NM(183), SITE(128697), t195682, uint32_t(4)); }); });
(void)({ const Value t195683 = P14_86207; ({ const Value t195684[] = {({ const Value t195685[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195685, uint32_t(7)); }), G.SKY3_3638, Value(0.55)}; invoke(t195683, NM(181), SITE(128698), t195684, uint32_t(3)); }); });
(void)({ const Value t195686 = P14_86207; ({ const Value t195687[] = {({ const Value t195688[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195688, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195686, NM(236), SITE(128699), t195687, uint32_t(4)); }); });
(void)({ const Value t195689 = P14_86207; ({ const Value t195690[] = {({ const Value t195691[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195691, uint32_t(7)); }), Value(0.8), TX(2510), Value(0.9)}; invoke(t195689, NM(183), SITE(128700), t195690, uint32_t(4)); }); });
(void)({ const Value t195692 = P14_86207; ({ const Value t195693[] = {({ const Value t195694[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3629, undefined, t195694, uint32_t(4)); }), TX(1424)}; invoke(t195692, NM(181), SITE(128701), t195693, uint32_t(2)); }); });
(void)({ const Value t195695 = P14_86207; ({ const Value t195696[] = {TX(180), ({ const Value t195697[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3627, undefined, t195697, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195695, NM(257), SITE(128702), t195696, uint32_t(3)); }); });
(void)({ const Value t195698 = P14_86207; ({ const Value t195699[] = {TX(1857), ({ const Value t195700[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3627, undefined, t195700, uint32_t(4)); })}; invoke(t195698, NM(257), SITE(128703), t195699, uint32_t(2)); }); });
Value g_86210 = ({ const Value t195701[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3628, undefined, t195701, uint32_t(5)); });
(void)({ const Value t195702 = P14_86207; ({ const Value t195703[] = {g_86210, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t195702, NM(96), SITE(128704), t195703, uint32_t(2)); }); });
(void)({ const Value t195704 = P14_86207; ({ const Value t195705[] = {g_86210, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195704, NM(1806), SITE(128705), t195705, uint32_t(4)); }); });
(void)({ const Value t195706[] = {P14_86207, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3735, undefined, t195706, uint32_t(4)); });
return undefined;
}
// nose 118270
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86295 = c[0]; 
(void)({ Value t196375 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4585(P14_86295, t196375, TX(12), made(SHAPE(665), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_86296 = ({ const Value t196376[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3627, undefined, t196376, uint32_t(6)); });
(void)({ const Value t196377 = P14_86295; ({ const Value t196378[] = {n3_86296, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3636, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196377, NM(236), SITE(128936), t196378, uint32_t(4)); }); });
(void)({ const Value t196379 = P14_86295; ({ const Value t196380[] = {n3_86296, Value(0.6), TX(2505), Value(0.6)}; invoke(t196379, NM(183), SITE(128937), t196380, uint32_t(4)); }); });
(void)({ const Value t196381 = P14_86295; ({ const Value t196382[] = {({ const Value t196383[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3630, undefined, t196383, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196381, NM(181), SITE(128938), t196382, uint32_t(2)); }); });
(void)({ const Value t196384[] = {P14_86295, TX(180), ({ const Value t196385[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3628, undefined, t196385, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196384, uint32_t(3)); });
(void)({ const Value t196386[] = {P14_86295, TX(1857), ({ const Value t196387[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3628, undefined, t196387, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196386, uint32_t(3)); });
(void)({ const Value t196388 = P14_86295; ({ const Value t196389[] = {({ const Value t196390[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3628, undefined, t196390, uint32_t(5)); }), TX(2562)}; invoke(t196388, NM(181), SITE(128939), t196389, uint32_t(2)); }); });
(void)({ const Value t196391[] = {P14_86295, Value(36.0), Value(54.0), TX(2532), Value(86.0), Value(80.0)}; call(G.bump2_6676, undefined, t196391, uint32_t(6)); });
return undefined;
}
// first 118584
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86358 = c[0]; 
(void)({ const Value t196683[] = {P14_86358, Value(0.0), Value(217.0)}; call(G.beacon2_3749, undefined, t196683, uint32_t(3)); });
return undefined;
}
// rear 120831
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86901 = c[0]; 
Value B12_86902 = ({ const Value t200912[] = {G.S42_3774, TX(9950)}; call(G.hull4_3759, undefined, t200912, uint32_t(2)); });
(void)({ const Value t200913 = P14_86901; ({ const Value t200914[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t200913, NM(539), SITE(130477), t200914, uint32_t(3)); }); });
(void)({ const Value t200915 = P14_86901; ({ const Value t200916[] = {({ const Value t200917[] = {TX(9951)}; call(G.m_3758, undefined, t200917, uint32_t(1)); }), TX(1424)}; invoke(t200915, NM(181), SITE(130478), t200916, uint32_t(2)); }); });
(void)({ const Value t200918 = P14_86901; ({ const Value t200919[] = {B12_86902}; invoke(t200918, NM(181), SITE(130479), t200919, uint32_t(1)); }); });
(void)({ const Value t200920[] = {P14_86901, B12_86902, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3762, undefined, t200920, uint32_t(6)); });
(void)({ const Value t200921 = P14_86901; ({ const Value t200922[] = {({ const Value t200923[] = {TX(9952)}; call(G.s_3757, undefined, t200923, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200921, NM(1806), SITE(130480), t200922, uint32_t(4)); }); });
Value G16_86903 = ({ const Value t200924[] = {TX(9953)}; call(G.m_3758, undefined, t200924, uint32_t(1)); });
(void)({ const Value t200925 = P14_86901; ({ const Value t200926[] = {G16_86903, TX(1424)}; invoke(t200925, NM(181), SITE(130481), t200926, uint32_t(2)); }); });
(void)({ const Value t200927 = P14_86901; ({ const Value t200928[] = {({ const Value t200929[] = {TX(9954)}; call(G.m_3758, undefined, t200929, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t200927, NM(236), SITE(130482), t200928, uint32_t(4)); }); });
(void)({ const Value t200930 = P14_86901; ({ const Value t200931[] = {TX(1421), ({ const Value t200932[] = {TX(9955)}; call(G.m_3758, undefined, t200932, uint32_t(1)); }), TX(8814)}; invoke(t200930, NM(257), SITE(130483), t200931, uint32_t(3)); }); });
(void)({ const Value t200933 = P14_86901; ({ const Value t200934[] = {({ const Value t200935[] = {TX(9956)}; call(G.s_3757, undefined, t200935, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200933, NM(1806), SITE(130484), t200934, uint32_t(4)); }); });
Value H6_86904 = ({ const Value t200936[] = {TX(9957)}; call(G.s_3757, undefined, t200936, uint32_t(1)); });
(void)({ const Value t200937 = P14_86901; ({ const Value t200938[] = {H6_86904}; invoke(t200937, NM(96), SITE(130485), t200938, uint32_t(1)); }); });
(void)({ const Value t200939 = P14_86901; ({ const Value t200940[] = {H6_86904, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t200939, NM(1806), SITE(130486), t200940, uint32_t(4)); }); });
(void)({ const Value t200941 = P14_86901; ({ const Value t200942[] = {H6_86904, Value(0.35), TX(2505), Value(0.4)}; invoke(t200941, NM(1805), SITE(130487), t200942, uint32_t(4)); }); });
Value L3_86905 = ({ const Value t200943[] = {TX(9958)}; call(G.m_3758, undefined, t200943, uint32_t(1)); });
(void)({ const Value t200944 = P14_86901; ({ const Value t200945[] = {L3_86905}; invoke(t200944, NM(181), SITE(130488), t200945, uint32_t(1)); }); });
(void)({ const Value t200946 = P14_86901; ({ const Value t200947[] = {L3_86905, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.55)}), listed({Value(0.72), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200946, NM(236), SITE(130489), t200947, uint32_t(4)); }); });
(void)({ const Value t200948 = P14_86901; ({ const Value t200949[] = {({ const Value t200950[] = {TX(9959)}; call(G.s_3757, undefined, t200950, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t200948, NM(183), SITE(130490), t200949, uint32_t(4)); }); });
(void)({ const Value t200951 = P14_86901; ({ const Value t200952[] = {TX(9960), Value(0.4), TX(2505), Value(0.8)}; invoke(t200951, NM(1805), SITE(130491), t200952, uint32_t(4)); }); });
(void)({ const Value t200953 = P14_86901; ({ const Value t200954[] = {({ const Value t200955[] = {TX(9961)}; call(G.s_3757, undefined, t200955, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t200953, NM(183), SITE(130492), t200954, uint32_t(4)); }); });
for (Walk t200956(listed({listed({Value(73.6), Value(80.6), TX(1857)}), listed({Value(58.4), Value(81.8), TX(2524)})})); t200956.next();) { const Value t200957 = listOf(t200956.now()); Value x_86912 = element(t200957, 0.0); Value y_86913 = element(t200957, 1.0); Value k_86914 = element(t200957, 2.0);
{
(void)({ const Value t200958 = P14_86901; ({ const Value t200959[] = {({ const Value t200960[] = {x_86912, y_86913, Value(7.0)}; call(G.ring3_3760, undefined, t200960, uint32_t(3)); }), TX(1424)}; invoke(t200958, NM(96), SITE(130493), t200959, uint32_t(2)); }); });
(void)({ const Value t200961 = P14_86901; ({ const Value t200962[] = {TX(46), ({ const Value t200963[] = {x_86912, y_86913, Value(6.3)}; call(G.ring3_3760, undefined, t200963, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t200961, NM(257), SITE(130494), t200962, uint32_t(3)); }); });
(void)({ const Value t200964 = P14_86901; ({ const Value t200965[] = {({ const Value t200966[] = {x_86912, y_86913, Value(3.7)}; call(G.ring3_3760, undefined, t200966, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t200964, NM(96), SITE(130495), t200965, uint32_t(2)); }); });
(void)({ const Value t200967 = P14_86901; ({ const Value t200968[] = {k_86914, ({ const Value t200969[] = {x_86912, y_86913, Value(2.6)}; call(G.ring3_3760, undefined, t200969, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t200967, NM(257), SITE(130496), t200968, uint32_t(3)); }); });
(void)({ const Value t200970 = P14_86901; ({ const Value t200971[] = {({ const Value t200972[] = {x_86912, y_86913, Value(3.5)}; call(G.ring3_3760, undefined, t200972, uint32_t(3)); }), Value((num(y_86913) - 3.5)), add(y_86913, Value(3.5)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t200970, NM(1806), SITE(130497), t200971, uint32_t(4)); }); });
(void)({ const Value t200973 = P14_86901; ({ const Value t200974[] = {({ const Value t200975[] = {x_86912, y_86913, Value(2.6)}; call(G.ring3_3760, undefined, t200975, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t200973, NM(1805), SITE(130498), t200974, uint32_t(4)); }); });
}
}
(void)({ const Value t200976 = P14_86901; ({ const Value t200977[] = {({ const Value t200978[] = {TX(9962)}; call(G.m_3758, undefined, t200978, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.45), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200976, NM(236), SITE(130499), t200977, uint32_t(4)); }); });
Value U2_86906 = ({ const Value t200979[] = {TX(9963)}; call(G.m_3758, undefined, t200979, uint32_t(1)); });
(void)({ const Value t200980 = P14_86901; ({ const Value t200981[] = {U2_86906, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.86), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t200980, NM(236), SITE(130500), t200981, uint32_t(4)); }); });
(void)({ const Value t200982 = P14_86901; ({ const Value t200983[] = {({ const Value t200984[] = {TX(9964)}; call(G.s_3757, undefined, t200984, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200982, NM(1805), SITE(130501), t200983, uint32_t(4)); }); });
(void)({ const Value t200985 = P14_86901; ({ const Value t200986[] = {({ const Value t200987[] = {TX(9965)}; call(G.s_3757, undefined, t200987, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t200985, NM(1805), SITE(130502), t200986, uint32_t(4)); }); });
Value K_86907 = ({ const Value t200988[] = {TX(9966)}; call(G.s_3757, undefined, t200988, uint32_t(1)); });
(void)({ const Value t200989 = P14_86901; ({ const Value t200990[] = {K_86907, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t200989, NM(1806), SITE(130503), t200990, uint32_t(4)); }); });
(void)({ const Value t200991 = P14_86901; ({ const Value t200992[] = {({ const Value t200993[] = {TX(9967)}; call(G.s_3757, undefined, t200993, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t200991, NM(183), SITE(130504), t200992, uint32_t(4)); }); });
(void)({ const Value t200994 = P14_86901; ({ const Value t200995[] = {({ const Value t200996[] = {TX(9968)}; call(G.s_3757, undefined, t200996, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.3)}; invoke(t200994, NM(1805), SITE(130505), t200995, uint32_t(4)); }); });
(void)({ const Value t200997 = P14_86901; ({ const Value t200998[] = {({ const Value t200999[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_3761, undefined, t200999, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t200997, NM(96), SITE(130506), t200998, uint32_t(3)); }); });
(void)({ const Value t201000 = P14_86901; ({ const Value t201001[] = {({ const Value t201002[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3760, undefined, t201002, uint32_t(3)); }), TX(1424)}; invoke(t201000, NM(181), SITE(130507), t201001, uint32_t(2)); }); });
(void)({ const Value t201003 = P14_86901; ({ const Value t201004[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t201003, NM(573), SITE(130508), t201004, uint32_t(4)); }); });
for (Walk t201005(listed({Value(43.0), Value(70.0)})); t201005.next();) { Value x_86915 = t201005.now();
(void)({ const Value t201006 = P14_86901; ({ const Value t201007[] = {({ const Value t201008[] = {x_86915, Value((less(x_86915, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3760, undefined, t201008, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.7)}; invoke(t201006, NM(1805), SITE(130509), t201007, uint32_t(4)); }); });
}
(void)({ const Value t201009 = P14_86901; ({ const Value t201010[] = {({ const Value t201011[] = {TX(9969)}; call(G.m_3758, undefined, t201011, uint32_t(1)); }), TX(1424)}; invoke(t201009, NM(181), SITE(130510), t201010, uint32_t(2)); }); });
Value D9_86908 = ({ const Value t201012[] = {TX(9970)}; call(G.m_3758, undefined, t201012, uint32_t(1)); });
(void)({ const Value t201013 = P14_86901; ({ const Value t201014[] = {D9_86908, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t201013, NM(181), SITE(130511), t201014, uint32_t(2)); }); });
(void)({ const Value t201015 = P14_86901; ({ const Value t201016[] = {D9_86908, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t201015, NM(236), SITE(130512), t201016, uint32_t(4)); }); });
Value J4_86909 = ({ const Value t201017[] = {TX(9971)}; call(G.m_3758, undefined, t201017, uint32_t(1)); });
(void)({ const Value t201018 = P14_86901; ({ const Value t201019[] = {J4_86909}; invoke(t201018, NM(181), SITE(130513), t201019, uint32_t(1)); }); });
(void)({ const Value t201020 = P14_86901; ({ const Value t201021[] = {J4_86909, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t201020, NM(236), SITE(130514), t201021, uint32_t(4)); }); });
(void)({ const Value t201022 = P14_86901; ({ const Value t201023[] = {J4_86909, Value(0.3), TX(2505), Value(0.6)}; invoke(t201022, NM(183), SITE(130515), t201023, uint32_t(4)); }); });
(void)({ const Value t201024 = P14_86901; ({ const Value t201025[] = {({ const Value t201026[] = {TX(9972)}; call(G.s_3757, undefined, t201026, uint32_t(1)); })}; invoke(t201024, NM(96), SITE(130516), t201025, uint32_t(1)); }); });
(void)({ const Value t201027 = P14_86901; ({ const Value t201028[] = {({ const Value t201029[] = {TX(9972)}; call(G.s_3757, undefined, t201029, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; invoke(t201027, NM(1806), SITE(130517), t201028, uint32_t(4)); }); });
(void)({ const Value t201030 = P14_86901; ({ const Value t201031[] = {({ const Value t201032[] = {TX(9972)}; call(G.s_3757, undefined, t201032, uint32_t(1)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t201030, NM(1805), SITE(130518), t201031, uint32_t(4)); }); });
(void)({ const Value t201033 = P14_86901; ({ const Value t201034[] = {({ const Value t201035[] = {TX(9973)}; call(G.s_3757, undefined, t201035, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t201033, NM(96), SITE(130519), t201034, uint32_t(2)); }); });
Value E2_86910 = ({ const Value t201036[] = {TX(9974)}; call(G.s_3757, undefined, t201036, uint32_t(1)); });
(void)({ const Value t201037 = P14_86901; ({ const Value t201038[] = {E2_86910, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t201037, NM(96), SITE(130520), t201038, uint32_t(2)); }); });
(void)({ const Value t201039 = P14_86901; ({ const Value t201040[] = {E2_86910, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t201039, NM(1806), SITE(130521), t201040, uint32_t(4)); }); });
(void)({ const Value t201041 = P14_86901; ({ const Value t201042[] = {E2_86910, Value(0.4), TX(1424), Value(0.7)}; invoke(t201041, NM(1805), SITE(130522), t201042, uint32_t(4)); }); });
(void)({ const Value t201043 = P14_86901; ({ const Value t201044[] = {({ const Value t201045[] = {TX(9975)}; call(G.s_3757, undefined, t201045, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t201043, NM(96), SITE(130523), t201044, uint32_t(2)); }); });
Value O2_86911 = ({ const Value t201046[] = {TX(9976)}; call(G.s_3757, undefined, t201046, uint32_t(1)); });
(void)({ const Value t201047 = P14_86901; ({ const Value t201048[] = {O2_86911, TX(1424)}; invoke(t201047, NM(96), SITE(130524), t201048, uint32_t(2)); }); });
{ double y_86916 = 29.2; double q2_86917 = 0.0;
for (; (y_86916 < 41.6); (void)(y_86916 = (y_86916 + 0.95)), (q2_86917 = (q2_86917 + 1.0))) {
{ double x_86918 = (54.6 + (Jmod(q2_86917, 2.0) * 0.6));
for (; (x_86918 < 80.0); (void)(x_86918 = (x_86918 + 1.2))) {
if ((({ double t201051 = x_86918; (t201051 > (54.0 + (Jmax(0.0, (35.0 - y_86916)) * 0.85))); }) && ({ double t201052 = x_86918; (t201052 < (79.6 - (Jmax(0.0, (34.0 - y_86916)) * 1.1))); }))) {
(void)({ const Value t201053 = P14_86901; ({ const Value t201054[] = {({ const Value t201055[] = {Value(x_86918), Value(y_86916), Value(0.3)}; call(G.ring3_3760, undefined, t201055, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t201053, NM(96), SITE(130525), t201054, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t201056 = P14_86901; ({ const Value t201057[] = {O2_86911, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t201056, NM(1805), SITE(130526), t201057, uint32_t(4)); }); });
for (Walk t201058(listed({Value(73.8), Value(61.8)})); t201058.next();) { Value x_86919 = t201058.now();
{
(void)({ const Value t201059 = P14_86901; ({ const Value t201060[] = {x_86919, Value(35.4), Value(5.3)}; invoke(t201059, NM(743), SITE(130527), t201060, uint32_t(3)); }); });
(void)({ const Value t201061 = P14_86901; ({ const Value t201062[] = {({ const Value t201063[] = {x_86919, Value(35.4), Value(5.0)}; call(G.ring3_3760, undefined, t201063, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.9)}; invoke(t201061, NM(1805), SITE(130528), t201062, uint32_t(4)); }); });
(void)({ const Value t201064 = P14_86901; ({ const Value t201065[] = {({ const Value t201066[] = {x_86919, Value(35.4), Value(4.2)}; call(G.ring3_3760, undefined, t201066, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201064, NM(1806), SITE(130529), t201065, uint32_t(4)); }); });
}
}
(void)({ const Value t201067 = P14_86901; ({ const Value t201068[] = {({ const Value t201069[] = {TX(9977)}; call(G.s_3757, undefined, t201069, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201067, NM(1805), SITE(130530), t201068, uint32_t(4)); }); });
return undefined;
}
// ov2 121132
Value w14791(const Call& c) { (void)c;     Value x_87014 = c[0]; Value y_87015 = c[1]; Value a2_87016 = c[2]; Value t201537 = c[3]; if (t201537.undef()) t201537 = a2_87016; Value b_87017 = t201537; 
return glue({TX(1643), Value((num(x_87014) - num(a2_87016))), TX(1), y_87015, TX(8823), a2_87016, TX(1), b_87017, TX(2595), Value((2.0 * num(a2_87016))), TX(8824), a2_87016, TX(1), b_87017, TX(2595), Value(((-2.0) * num(a2_87016))), TX(8825)});
}
// bonnet 122007
Value w14836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87287 = c[0]; 
Value b_87288 = ({ const Value t203373[] = {TX(10392)}; call(G.shut_3784, undefined, t203373, uint32_t(1)); });
(void)({ const Value t203374 = P14_87287; ({ const Value t203375[] = {b_87288, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203374, NM(236), SITE(131302), t203375, uint32_t(4)); }); });
(void)({ const Value t203376 = P14_87287; ({ const Value t203377[] = {({ const Value t203378[] = {TX(10393)}; call(G.run4_3785, undefined, t203378, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203376, NM(183), SITE(131303), t203377, uint32_t(4)); }); });
(void)({ const Value t203379 = P14_87287; ({ const Value t203380[] = {({ const Value t203381[] = {TX(10394)}; call(G.run4_3785, undefined, t203381, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203379, NM(183), SITE(131304), t203380, uint32_t(4)); }); });
(void)({ const Value t203382 = P14_87287; ({ const Value t203383[] = {({ const Value t203384[] = {TX(10395)}; call(G.run4_3785, undefined, t203384, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t203382, NM(183), SITE(131305), t203383, uint32_t(4)); }); });
(void)({ const Value t203385 = P14_87287; ({ const Value t203386[] = {({ const Value t203387[] = {TX(10396)}; call(G.run4_3785, undefined, t203387, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t203385, NM(183), SITE(131306), t203386, uint32_t(4)); }); });
return undefined;
}
// dash 122590
Value w14860(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87367 = c[0]; 
(void)({ const Value t204629 = P14_87367; ({ const Value t204630[] = {({ const Value t204631[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_3787, undefined, t204631, uint32_t(5)); }), TX(1424)}; invoke(t204629, NM(181), SITE(131708), t204630, uint32_t(2)); }); });
(void)({ const Value t204632 = P14_87367; ({ const Value t204633[] = {({ const Value t204634[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_3787, undefined, t204634, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204632, NM(236), SITE(131709), t204633, uint32_t(4)); }); });
(void)({ const Value t204635 = P14_87367; ({ const Value t204636[] = {({ const Value t204637[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_3787, undefined, t204637, uint32_t(4)); }), TX(1424)}; invoke(t204635, NM(181), SITE(131710), t204636, uint32_t(2)); }); });
(void)({ const Value t204638 = P14_87367; ({ const Value t204639[] = {({ const Value t204640[] = {TX(10661)}; call(G.shut_3784, undefined, t204640, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t204638, NM(236), SITE(131711), t204639, uint32_t(4)); }); });
(void)({ const Value t204641 = P14_87367; ({ const Value t204642[] = {({ const Value t204643[] = {TX(10662)}; call(G.shut_3784, undefined, t204643, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t204641, NM(236), SITE(131712), t204642, uint32_t(4)); }); });
(void)({ const Value t204644 = P14_87367; ({ const Value t204645[] = {({ const Value t204646[] = {TX(10663)}; call(G.shut_3784, undefined, t204646, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t204644, NM(236), SITE(131713), t204645, uint32_t(4)); }); });
(void)({ const Value t204647 = P14_87367; ({ const Value t204648[] = {({ const Value t204649[] = {TX(10664)}; call(G.shut_3784, undefined, t204649, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t204647, NM(236), SITE(131714), t204648, uint32_t(4)); }); });
(void)({ const Value t204650 = P14_87367; ({ const Value t204651[] = {({ const Value t204652[] = {TX(10665)}; call(G.shut_3784, undefined, t204652, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t204650, NM(236), SITE(131715), t204651, uint32_t(4)); }); });
(void)({ const Value t204653 = P14_87367; ({ const Value t204654[] = {({ const Value t204655[] = {TX(10666)}; call(G.run4_3785, undefined, t204655, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t204653, NM(183), SITE(131716), t204654, uint32_t(4)); }); });
(void)({ const Value t204656 = P14_87367; ({ const Value t204657[] = {({ const Value t204658[] = {TX(10667)}; call(G.shut_3784, undefined, t204658, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t204656, NM(236), SITE(131717), t204657, uint32_t(4)); }); });
(void)({ const Value t204659 = P14_87367; ({ const Value t204660[] = {({ const Value t204661[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3786, undefined, t204661, uint32_t(3)); }), TX(1424)}; invoke(t204659, NM(181), SITE(131718), t204660, uint32_t(2)); }); });
(void)({ const Value t204662 = P14_87367; ({ const Value t204663[] = {({ const Value t204664[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3786, undefined, t204664, uint32_t(3)); }), TX(1426)}; invoke(t204662, NM(181), SITE(131719), t204663, uint32_t(2)); }); });
for (Walk t204665(listed({Value((-28.4)), Value((-34.4))})); t204665.next();) { Value x_87368 = t204665.now();
{
(void)({ const Value t204666 = P14_87367; ({ const Value t204667[] = {({ const Value t204668[] = {x_87368, Value((-32.0)), Value(2.0)}; call(G.ov2_3786, undefined, t204668, uint32_t(3)); }), TX(1424)}; invoke(t204666, NM(181), SITE(131720), t204667, uint32_t(2)); }); });
(void)({ const Value t204669 = P14_87367; ({ const Value t204670[] = {({ const Value t204671[] = {x_87368, Value((-32.0)), Value(1.5)}; call(G.ov2_3786, undefined, t204671, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204669, NM(181), SITE(131721), t204670, uint32_t(2)); }); });
}
}
(void)({ const Value t204672 = P14_87367; ({ const Value t204673[] = {({ const Value t204674[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3786, undefined, t204674, uint32_t(3)); }), TX(1424)}; invoke(t204672, NM(181), SITE(131722), t204673, uint32_t(2)); }); });
(void)({ const Value t204675 = P14_87367; ({ const Value t204676[] = {({ const Value t204677[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3786, undefined, t204677, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t204675, NM(181), SITE(131723), t204676, uint32_t(2)); }); });
for (Walk t204678(listed({Value((-54.0)), Value((-44.0))})); t204678.next();) { Value x_87369 = t204678.now();
{
(void)({ const Value t204679 = P14_87367; ({ const Value t204680[] = {({ const Value t204681[] = {x_87369, Value((-32.6)), Value(3.9)}; call(G.ov2_3786, undefined, t204681, uint32_t(3)); }), TX(2531)}; invoke(t204679, NM(181), SITE(131724), t204680, uint32_t(2)); }); });
(void)({ const Value t204682 = P14_87367; ({ const Value t204683[] = {({ const Value t204684[] = {x_87369, Value((-32.6)), Value(3.9)}; call(G.ov2_3786, undefined, t204684, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t204682, NM(236), SITE(131725), t204683, uint32_t(4)); }); });
(void)({ const Value t204685 = P14_87367; ({ const Value t204686[] = {({ const Value t204687[] = {x_87369, Value((-32.6)), Value(3.9)}; call(G.ov2_3786, undefined, t204687, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204685, NM(183), SITE(131726), t204686, uint32_t(4)); }); });
(void)({ const Value t204688 = P14_87367; ({ const Value t204689[] = {({ const Value t204690[] = {x_87369, Value((-32.6)), Value(2.2)}; call(G.ov2_3786, undefined, t204690, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t204688, NM(183), SITE(131727), t204689, uint32_t(4)); }); });
}
}
(void)({ const Value t204691 = P14_87367; ({ const Value t204692[] = {({ const Value t204693[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t204693, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t204691, NM(181), SITE(131728), t204692, uint32_t(2)); }); });
(void)({ const Value t204694 = P14_87367; ({ const Value t204695[] = {({ const Value t204696[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t204696, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t204694, NM(183), SITE(131729), t204695, uint32_t(4)); }); });
for (Walk t204697(listed({Value(47.0), Value(61.0)})); t204697.next();) { Value x_87370 = t204697.now();
(void)({ const Value t204698 = P14_87367; ({ const Value t204699[] = {({ const Value t204700[] = {x_87370, Value((-40.0)), Value(1.5)}; call(G.ov2_3786, undefined, t204700, uint32_t(3)); }), TX(2549), Value(0.7)}; invoke(t204698, NM(181), SITE(131730), t204699, uint32_t(3)); }); });
}
(void)({ const Value t204701 = P14_87367; ({ const Value t204702[] = {({ const Value t204703[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_3787, undefined, t204703, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t204701, NM(181), SITE(131731), t204702, uint32_t(3)); }); });
return undefined;
}
// front 123233
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87484 = c[0]; 
(void)({ const Value t205865[] = {P14_87484, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3800, undefined, t205865, uint32_t(2)); });
(void)({ const Value t205866[] = {P14_87484, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205866, uint32_t(3)); });
(void)({ const Value t205867 = P14_87484; ({ const Value t205868[] = {({ const Value t205869[] = {TX(10862)}; call(G.half2_3782, undefined, t205869, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205867, NM(181), SITE(132119), t205868, uint32_t(2)); }); });
(void)({ const Value t205870 = P14_87484; ({ const Value t205871[] = {TX(10863), Value(2.0), TX(2531), Value(1.0)}; invoke(t205870, NM(1805), SITE(132120), t205871, uint32_t(4)); }); });
Value e_87485 = ({ const Value t205872[] = {TX(10864)}; call(G.shut_3784, undefined, t205872, uint32_t(1)); });
(void)({ const Value t205873 = P14_87484; ({ const Value t205874[] = {e_87485, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t205873, NM(181), SITE(132121), t205874, uint32_t(2)); }); });
(void)({ const Value t205875 = P14_87484; ({ const Value t205876[] = {e_87485, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205875, NM(236), SITE(132122), t205876, uint32_t(4)); }); });
(void)({ const Value t205877 = P14_87484; ({ const Value t205878[] = {TX(10865), Value(2.6), TX(1446), Value(1.0)}; invoke(t205877, NM(1805), SITE(132123), t205878, uint32_t(4)); }); });
(void)({ const Value t205879[] = {P14_87484, ({ const Value t205880[] = {TX(10866)}; call(G.half2_3782, undefined, t205880, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3801, undefined, t205879, uint32_t(4)); });
Value t_87486 = ({ const Value t205881[] = {TX(10867)}; call(G.half2_3782, undefined, t205881, uint32_t(1)); });
(void)({ const Value t205882 = P14_87484; ({ const Value t205883[] = {t_87486}; invoke(t205882, NM(181), SITE(132124), t205883, uint32_t(1)); }); });
(void)({ const Value t205884 = P14_87484; ({ const Value t205885[] = {t_87486, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205884, NM(236), SITE(132125), t205885, uint32_t(4)); }); });
(void)({ const Value t205886 = P14_87484; ({ const Value t205887[] = {t_87486, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t205886, NM(1804), SITE(132126), t205887, uint32_t(4)); }); });
(void)({ const Value t205888 = P14_87484; ({ const Value t205889[] = {t_87486, Value(0.4), TX(2505), Value(0.7)}; invoke(t205888, NM(183), SITE(132127), t205889, uint32_t(4)); }); });
(void)({ const Value t205890 = P14_87484; ({ const Value t205891[] = {({ const Value t205892[] = {TX(10868)}; call(G.shut_3784, undefined, t205892, uint32_t(1)); }), TX(1424)}; invoke(t205890, NM(96), SITE(132128), t205891, uint32_t(2)); }); });
for (Walk t205893(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t205893.next();) { Value y_87489 = t205893.now();
(void)({ const Value t205894 = P14_87484; ({ const Value t205895[] = {glue({TX(8972), y_87489, TX(10869)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t205894, NM(1805), SITE(132129), t205895, uint32_t(4)); }); });
}
(void)({ const Value t205896[] = {P14_87484, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3800, undefined, t205896, uint32_t(2)); });
(void)({ const Value t205897[] = {P14_87484, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3803, undefined, t205897, uint32_t(4)); });
(void)({ const Value t205898[] = {P14_87484, ({ const Value t205899[] = {TX(10870)}; call(G.run4_3785, undefined, t205899, uint32_t(1)); }), Value(2.1), TX(2531)}; call(G.tube6_3808, undefined, t205898, uint32_t(4)); });
(void)({ const Value t205900 = P14_87484; ({ const Value t205901[] = {TX(10871), Value(1.4), TX(2531), Value(1.0)}; invoke(t205900, NM(183), SITE(132130), t205901, uint32_t(4)); }); });
(void)({ const Value t205902 = P14_87484; ({ const Value t205903[] = {({ const Value t205904[] = {TX(10851)}; call(G.run4_3785, undefined, t205904, uint32_t(1)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t205902, NM(1805), SITE(132131), t205903, uint32_t(4)); }); });
(void)({ const Value t205905[] = {P14_87484, TX(10850), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205905, uint32_t(5)); });
(void)({ const Value t205906[] = {P14_87484, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205906, uint32_t(3)); });
for (Walk t205907(listed({listed({TX(10872), Value(3.6), TX(2531)}), listed({TX(10873), Value(4.4), TX(2549)}), listed({TX(10874), Value(6.0), ({ const Value t205909[] = {P14_87484}; call(G.second_3809, undefined, t205909, uint32_t(1)); })})})); t205907.next();) { const Value t205908 = listOf(t205907.now()); Value d_87490 = element(t205908, 0.0); Value w_87491 = element(t205908, 1.0); Value q2_87492 = element(t205908, 2.0);
{
(void)({ const Value t205910 = P14_87484; ({ const Value t205911[] = {d_87490, add(w_87491, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205910, NM(1805), SITE(132132), t205911, uint32_t(4)); }); });
(void)({ const Value t205912 = P14_87484; ({ const Value t205913[] = {d_87490, w_87491, q2_87492, Value(1.0)}; invoke(t205912, NM(1805), SITE(132133), t205913, uint32_t(4)); }); });
(void)({ const Value t205914 = P14_87484; ({ const Value t205915[] = {d_87490, Value((num(w_87491) * 0.25)), TX(1575), Value(0.25)}; invoke(t205914, NM(1805), SITE(132134), t205915, uint32_t(4)); }); });
}
}
{ double y_87493 = 56.0;
for (; (y_87493 < 88.0); (void)(y_87493 = (y_87493 + 2.4))) {
(void)({ const Value t205917 = P14_87484; ({ const Value t205918[] = {glue({TX(10875), ({ const Value t205919[] = {Value(y_87493)}; call(G.R_3778, undefined, t205919, uint32_t(1)); }), TX(10876)}), Value(0.5), TX(1424), Value(0.5)}; invoke(t205917, NM(1805), SITE(132135), t205918, uint32_t(4)); }); });
} }
(void)({ const Value t205920 = P14_87484; ({ const Value t205921[] = {({ const Value t205922[] = {TX(10877)}; call(G.shut_3784, undefined, t205922, uint32_t(1)); }), ({ const Value t205923[] = {P14_87484}; call(G.second_3809, undefined, t205923, uint32_t(1)); })}; invoke(t205920, NM(96), SITE(132136), t205921, uint32_t(2)); }); });
(void)({ const Value t205924[] = {P14_87484, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3807, undefined, t205924, uint32_t(4)); });
(void)({ const Value t205925 = P14_87484; ({ const Value t205926[] = {({ const Value t205927[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_3787, undefined, t205927, uint32_t(5)); }), TX(2531)}; invoke(t205925, NM(181), SITE(132137), t205926, uint32_t(2)); }); });
(void)({ const Value t205928 = P14_87484; ({ const Value t205929[] = {({ const Value t205930[] = {TX(10878)}; call(G.shut_3784, undefined, t205930, uint32_t(1)); }), TX(2510)}; invoke(t205928, NM(181), SITE(132138), t205929, uint32_t(2)); }); });
(void)({ const Value t205931 = P14_87484; ({ const Value t205932[] = {({ const Value t205933[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3786, undefined, t205933, uint32_t(3)); }), TX(2531)}; invoke(t205931, NM(96), SITE(132139), t205932, uint32_t(2)); }); });
Value g_87487 = ({ const Value t205934[] = {TX(10879)}; call(G.half2_3782, undefined, t205934, uint32_t(1)); });
(void)({ const Value t205935 = P14_87484; ({ const Value t205936[] = {g_87487}; invoke(t205935, NM(181), SITE(132140), t205936, uint32_t(1)); }); });
(void)({ const Value t205937 = P14_87484; ({ const Value t205938[] = {g_87487, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.5)}), listed({Value(0.28), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205937, NM(236), SITE(132141), t205938, uint32_t(4)); }); });
(void)({ const Value t205939 = P14_87484; ({ const Value t205940[] = {g_87487, Value(0.4), TX(2505), Value(0.75)}; invoke(t205939, NM(183), SITE(132142), t205940, uint32_t(4)); }); });
Value m3_87488 = ({ const Value t205941[] = {TX(10880)}; call(G.half2_3782, undefined, t205941, uint32_t(1)); });
(void)({ const Value t205942 = P14_87484; ({ const Value t205943[] = {m3_87488}; invoke(t205942, NM(181), SITE(132143), t205943, uint32_t(1)); }); });
(void)({ const Value t205944 = P14_87484; ({ const Value t205945[] = {m3_87488, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205944, NM(236), SITE(132144), t205945, uint32_t(4)); }); });
(void)({ const Value t205946 = P14_87484; ({ const Value t205947[] = {m3_87488, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t205946, NM(1804), SITE(132145), t205947, uint32_t(4)); }); });
(void)({ const Value t205948 = P14_87484; ({ const Value t205949[] = {m3_87488, Value(0.45), TX(2505), Value(0.75)}; invoke(t205948, NM(183), SITE(132146), t205949, uint32_t(4)); }); });
(void)({ const Value t205950 = P14_87484; ({ const Value t205951[] = {({ const Value t205952[] = {TX(10881)}; call(G.half2_3782, undefined, t205952, uint32_t(1)); }), TX(1424)}; invoke(t205950, NM(181), SITE(132147), t205951, uint32_t(2)); }); });
(void)({ const Value t205953 = P14_87484; ({ const Value t205954[] = {TX(180), ({ const Value t205955[] = {TX(10882)}; call(G.shut_3784, undefined, t205955, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205953, NM(257), SITE(132148), t205954, uint32_t(3)); }); });
(void)({ const Value t205956 = P14_87484; ({ const Value t205957[] = {({ const Value t205958[] = {TX(10883)}; call(G.half2_3782, undefined, t205958, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205956, NM(236), SITE(132149), t205957, uint32_t(4)); }); });
for (Walk t205959(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t205959.next();) { Value x_87494 = t205959.now();
(void)({ const Value t205960 = P14_87484; ({ const Value t205961[] = {glue({TX(1643), x_87494, TX(10884)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t205960, NM(183), SITE(132150), t205961, uint32_t(4)); }); });
}
return undefined;
}
// draw 128448
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88873 = c[0]; 
for (Walk t214782(listed({Value((-1.0)), Value(1.0)})); t214782.next();) { Value s2_88876 = t214782.now();
{
Value d_88877 = glue({TX(1643), Value((num(s2_88876) * 9.6)), TX(12661), Value((num(s2_88876) * 13.4)), TX(12662), Value((num(s2_88876) * 14.4)), TX(12663), Value((num(s2_88876) * 11.6)), TX(12664)});
(void)({ const Value t214783 = P14_88873; ({ const Value t214784[] = {d_88877, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t214783, NM(181), SITE(135606), t214784, uint32_t(2)); }); });
(void)({ const Value t214785 = P14_88873; ({ const Value t214786[] = {d_88877, Value(0.3), TX(2505), Value(0.8)}; invoke(t214785, NM(183), SITE(135607), t214786, uint32_t(4)); }); });
}
}
Value R3_88874 = TX(12665);
(void)({ const Value t214787 = P14_88873; ({ const Value t214788[] = {R3_88874, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t214787, NM(183), SITE(135608), t214788, uint32_t(4)); }); });
{
Value c2_88878 = get(P14_88873, NM(128), SITE(135609));
(void)({ const Value t214789 = c2_88878; invoke(t214789, NM(31), SITE(135610), nullptr, uint32_t(0)); });
(void)({ Value t214791; t214791 = ({ const Value t214792 = c2_88878; const Value t214793 = get(t214792, NM(1124), SITE(135611)); if (t214793.none()) goto L214790; ({ const Value t214794[] = {listed({Value(0.55), Value(0.55)})}; call(t214793, t214792, t214794, uint32_t(1)); }); }); L214790: t214791; });
(void)({ const Value t214795 = P14_88873; ({ const Value t214796[] = {R3_88874, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t214795, NM(183), SITE(135612), t214796, uint32_t(4)); }); });
(void)({ const Value t214797 = c2_88878; invoke(t214797, NM(38), SITE(135613), nullptr, uint32_t(0)); });
}
(void)({ const Value t214798 = P14_88873; ({ const Value t214799[] = {TX(12666), Value(0.5), TX(1575), Value(0.5)}; invoke(t214798, NM(183), SITE(135614), t214799, uint32_t(4)); }); });
for (Walk t214800(listed({Value((-1.0)), Value(1.0)})); t214800.next();) { Value s2_88879 = t214800.now();
{
Value G16_88881 = glue({TX(1643), f15101(listed({listed({Value(11.0), Value(11.0)})}), s2_88879), TX(2526), f15101(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_88879), TX(2526), f15101(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_88879), TX(2502), f15101(listed({listed({Value(12.6), Value((-7.4))})}), s2_88879), TX(2526), f15101(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_88879), TX(2526), f15101(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_88879), TX(2526), f15101(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_88879), TX(2503)});
(void)({ const Value t214801 = P14_88873; ({ const Value t214802[] = {G16_88881, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t214801, NM(181), SITE(135615), t214802, uint32_t(2)); }); });
(void)({ const Value t214803 = P14_88873; ({ const Value t214804[] = {G16_88881, Value(({ double t214805 = (num(s2_88879) * 8.0); Jmin(t214805, (num(s2_88879) * 18.5)); })), Value(({ double t214806 = (num(s2_88879) * 8.0); Jmax(t214806, (num(s2_88879) * 18.5)); })), (less(s2_88879, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.4)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.4), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.3)})}))}; invoke(t214803, NM(1804), SITE(135616), t214804, uint32_t(4)); }); });
(void)({ const Value t214807 = P14_88873; ({ const Value t214808[] = {G16_88881, Value(0.3), TX(1424), Value(0.7)}; invoke(t214807, NM(183), SITE(135617), t214808, uint32_t(4)); }); });
}
}
Value F6_88875 = TX(12667);
(void)({ const Value t214809 = P14_88873; ({ const Value t214810[] = {F6_88875, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t214809, NM(236), SITE(135618), t214810, uint32_t(4)); }); });
(void)({ const Value t214811 = P14_88873; ({ const Value t214812[] = {F6_88875, Value(0.3), TX(2505), Value(0.7)}; invoke(t214811, NM(183), SITE(135619), t214812, uint32_t(4)); }); });
(void)({ const Value t214813 = P14_88873; ({ const Value t214814[] = {({ const Value t214815[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_3836, undefined, t214815, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t214813, NM(181), SITE(135620), t214814, uint32_t(2)); }); });
(void)({ const Value t214816 = P14_88873; ({ const Value t214817[] = {({ const Value t214818[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3835, undefined, t214818, uint32_t(3)); }), TX(1424)}; invoke(t214816, NM(181), SITE(135621), t214817, uint32_t(2)); }); });
(void)({ const Value t214819 = P14_88873; ({ const Value t214820[] = {({ const Value t214821[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3835, undefined, t214821, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214819, NM(181), SITE(135622), t214820, uint32_t(2)); }); });
(void)({ const Value t214822 = P14_88873; ({ const Value t214823[] = {({ const Value t214824[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3835, undefined, t214824, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t214822, NM(236), SITE(135623), t214823, uint32_t(4)); }); });
(void)({ const Value t214825 = P14_88873; ({ const Value t214826[] = {({ const Value t214827[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3835, undefined, t214827, uint32_t(4)); }), TX(1423)}; invoke(t214825, NM(181), SITE(135624), t214826, uint32_t(2)); }); });
(void)({ const Value t214828 = P14_88873; ({ const Value t214829[] = {({ const Value t214830[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3835, undefined, t214830, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214828, NM(181), SITE(135625), t214829, uint32_t(2)); }); });
for (Walk t214831(listed({Value((-8.9)), Value(8.9)})); t214831.next();) { Value x_88885 = t214831.now();
{
(void)({ const Value t214832 = P14_88873; ({ const Value t214833[] = {({ const Value t214834[] = {x_88885, Value(0.9), Value(1.45)}; call(G.ell_3835, undefined, t214834, uint32_t(3)); }), TX(1424)}; invoke(t214832, NM(181), SITE(135626), t214833, uint32_t(2)); }); });
(void)({ const Value t214835 = P14_88873; ({ const Value t214836[] = {({ const Value t214837[] = {x_88885, Value(0.9), Value(1.45)}; call(G.ell_3835, undefined, t214837, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.7)}; invoke(t214835, NM(183), SITE(135627), t214836, uint32_t(4)); }); });
}
}
return undefined;
}
// function 128465
Value w15102(const Call& c) { (void)c;   const Value s2_88879 = c.fn->held_()[0];  const Value t214842 = listOf(c[0]); Value x_88883 = element(t214842, 0.0); Value y_88884 = element(t214842, 1.0); 
return glue({Value((num(s2_88879) * num(x_88883))), TX(1), y_88884});
}
// raise 130436
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89362 = c[0]; Value d_89363 = c[1]; Value y02_89364 = c[2]; Value y12_89365 = c[3]; Value t218634 = c[4]; if (t218634.undef()) t218634 = Value(0.1); Value a2_89366 = t218634; 
if (truthy(get(get(P14_89362, NM(112), SITE(136948)), NM(381), SITE(136949)))) {
{
if (equal(({ Value t218636; t218636 = ({ const Value t218637 = G.lane2_3966; if (t218637.none()) goto L218635; get(t218637, NM(217), SITE(136950)); }); L218635: t218636; }), d_89363)) {
(void)({ const Value t218638[] = {P14_89362, get(G.lane2_3966, NM(222), SITE(136951)), get(G.lane2_3966, NM(223), SITE(136952)), get(G.lane2_3966, NM(224), SITE(136953)), get(G.lane2_3966, NM(225), SITE(136954)), Value((0.4 + (num(a2_89366) * 14.0))), Value(17.0), made(SHAPE(2082), {get(G.lane2_3966, NM(1799), SITE(136955))})}; call(G.swell_3953, undefined, t218638, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t218639 = P14_89362; ({ const Value t218640[] = {d_89363, y02_89364, y12_89365, (truthy(({ const Value t218641[] = {P14_89362}; call(G.pale_3957, undefined, t218641, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1575), Value((num(a2_89366) * 2.4))}), listed({Value(1.0), TX(1575), a2_89366})}) : listed({listed({Value(0.0), TX(1575), a2_89366}), listed({Value(1.0), TX(1575), Value((num(a2_89366) * 0.5))})}))}; invoke(t218639, NM(236), SITE(136956), t218640, uint32_t(4)); }); });
return undefined;
}
// draw 130600
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89504 = c[0]; Value L3_89505 = c[1]; Value X_89506 = c[2]; 
(void)({ const Value t218910 = P14_89504; ({ const Value t218911[] = {glue({TX(13362), ({ const Value t218912[] = {Value((num(L3_89505) - 4.0))}; call(G.N5_3952, undefined, t218912, uint32_t(1)); })}), Value(1.4), TX(1424), Value(0.7)}; invoke(t218910, NM(183), SITE(137012), t218911, uint32_t(4)); }); });
Value q2_89507 = ({ const Value t218913[] = {Value((num(L3_89505) * 0.5))}; call(X_89506, undefined, t218913, uint32_t(1)); });
(void)({ const Value t218914[] = {P14_89504, glue({TX(1643), ({ const Value t218915[] = {Value((num(q2_89507) * 0.62))}; call(G.N5_3952, undefined, t218915, uint32_t(1)); }), TX(8819), ({ const Value t218916[] = {Value((num(q2_89507) * 0.62))}; call(G.N5_3952, undefined, t218916, uint32_t(1)); }), TX(1), ({ const Value t218917[] = {Value((num(L3_89505) - 8.0))}; call(G.N5_3952, undefined, t218917, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3958, undefined, t218914, uint32_t(4)); });
(void)({ const Value t218918[] = {P14_89504, glue({TX(1643), ({ const Value t218919[] = {Value((num(q2_89507) * 0.12))}; call(G.N5_3952, undefined, t218919, uint32_t(1)); }), TX(13304), ({ const Value t218920[] = {Value((num(q2_89507) * 0.12))}; call(G.N5_3952, undefined, t218920, uint32_t(1)); }), TX(1), ({ const Value t218921[] = {Value((num(L3_89505) - 10.0))}; call(G.N5_3952, undefined, t218921, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3958, undefined, t218918, uint32_t(4)); });
(void)({ const Value t218922[] = {P14_89504, Value((num(q2_89507) * 0.62)), Value((num(q2_89507) * 0.62)), Value(0.0), add(L3_89505, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3953, undefined, t218922, uint32_t(7)); });
(void)({ const Value t218923 = P14_89504; ({ const Value t218924[] = {glue({TX(1643), ({ const Value t218925[] = {Value(((-num(({ const Value t218926[] = {L3_89505}; call(X_89506, undefined, t218926, uint32_t(1)); }))) - 9.0))}; call(G.N5_3952, undefined, t218925, uint32_t(1)); }), TX(1), ({ const Value t218927[] = {Value((num(L3_89505) - 24.0))}; call(G.N5_3952, undefined, t218927, uint32_t(1)); }), TX(2502), ({ const Value t218928[] = {add(({ const Value t218929[] = {L3_89505}; call(X_89506, undefined, t218929, uint32_t(1)); }), Value(9.0))}; call(G.N5_3952, undefined, t218928, uint32_t(1)); }), TX(1), ({ const Value t218930[] = {Value((num(L3_89505) - 24.0))}; call(G.N5_3952, undefined, t218930, uint32_t(1)); }), TX(2502), ({ const Value t218931[] = {add(({ const Value t218932[] = {L3_89505}; call(X_89506, undefined, t218932, uint32_t(1)); }), Value(9.0))}; call(G.N5_3952, undefined, t218931, uint32_t(1)); }), TX(1), ({ const Value t218933[] = {add(L3_89505, Value(6.0))}; call(G.N5_3952, undefined, t218933, uint32_t(1)); }), TX(2502), ({ const Value t218934[] = {Value(((-num(({ const Value t218935[] = {L3_89505}; call(X_89506, undefined, t218935, uint32_t(1)); }))) - 9.0))}; call(G.N5_3952, undefined, t218934, uint32_t(1)); }), TX(1), ({ const Value t218936[] = {add(L3_89505, Value(6.0))}; call(G.N5_3952, undefined, t218936, uint32_t(1)); }), TX(2503)}), TX(1423), Value(0.9)}; invoke(t218923, NM(181), SITE(137013), t218924, uint32_t(3)); }); });
(void)({ const Value t218937 = P14_89504; ({ const Value t218938[] = {glue({TX(1643), ({ const Value t218939[] = {Value(((-num(({ const Value t218940[] = {L3_89505}; call(X_89506, undefined, t218940, uint32_t(1)); }))) - 9.0))}; call(G.N5_3952, undefined, t218939, uint32_t(1)); }), TX(1), ({ const Value t218941[] = {Value((num(L3_89505) - 24.6))}; call(G.N5_3952, undefined, t218941, uint32_t(1)); }), TX(2502), ({ const Value t218942[] = {add(({ const Value t218943[] = {L3_89505}; call(X_89506, undefined, t218943, uint32_t(1)); }), Value(9.0))}; call(G.N5_3952, undefined, t218942, uint32_t(1)); }), TX(1), ({ const Value t218944[] = {Value((num(L3_89505) - 24.6))}; call(G.N5_3952, undefined, t218944, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t218937, NM(183), SITE(137014), t218938, uint32_t(4)); }); });
for (Walk t218945(listed({Value(0.12), Value(0.88)})); t218945.next();) { Value y_89508 = t218945.now();
{ double i_89509 = 0.0;
for (; (i_89509 < 5.0); (i_89509 = (i_89509 + 1.0))) {
(void)({ const Value t218947 = P14_89504; ({ const Value t218948[] = {({ const Value t218949[] = {Value(((num(q2_89507) * (0.2 + (i_89509 * 0.16))) - 0.8)), Value(((num(L3_89505) * num(y_89508)) - 0.8)), Value(((num(q2_89507) * (0.2 + (i_89509 * 0.16))) + 0.8)), Value(((num(L3_89505) * num(y_89508)) + 0.8)), Value(0.79)}; call(G.box8_3962, undefined, t218949, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t218947, NM(96), SITE(137015), t218948, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 131625
Value w15357(const Call& c) { (void)c;     Value a2_90116 = c[0]; Value b_90117 = c[1]; 
return Value(({ Value t220245 = get(element(a2_90116, 1.0), NM(1125), SITE(137741)); (num(t220245) - num(get(element(b_90117, 1.0), NM(1125), SITE(137742)))); }));
}
// function 131718
Value w15365(const Call& c) { (void)c;   const Value o_90146 = c.fn->held_()[0];  Value p_90148 = c[0]; 
Value m3_90149 = ({ const Value t220437 = o_90146; ({ const Value t220438[] = {get(p_90148, NM(1733), SITE(137918))}; invoke(t220437, NM(176), SITE(137919), t220438, uint32_t(1)); }); }); Value t_90150 = ({ const Value t220439 = o_90146; ({ const Value t220440[] = {get(p_90148, NM(1321), SITE(137920))}; invoke(t220439, NM(176), SITE(137921), t220440, uint32_t(1)); }); });
(void)({ const Value t220441 = o_90146; ({ const Value t220442[] = {get(p_90148, NM(1733), SITE(137922))}; invoke(t220441, NM(496), SITE(137923), t220442, uint32_t(1)); }); });
(void)({ const Value t220443 = o_90146; ({ const Value t220444[] = {get(p_90148, NM(1321), SITE(137924))}; invoke(t220443, NM(496), SITE(137925), t220444, uint32_t(1)); }); });
return ({ Obj* t220445 = object(3); copyInto(t220445, p_90148); t220445->put(NM(1733), m3_90149); t220445->put(NM(1321), t_90150); Value{t220445}; });
}
// KEEP 131876
Value w15381(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4296);
}
// add10 131911
Value w15391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_90207 = c.fn->held_()[0]; const Value T4_90210 = c.fn->held_()[1]; const Value w_90212 = c.fn->held_()[2]; const Value eye4_90211 = c.fn->held_()[3]; const Value A3_90205 = c.fn->held_()[4]; const Value l_90213 = c.fn->held_()[5];  Value id_90219 = c[0]; Value X_90220 = c[1]; Value z_90221 = c[2]; Value wide4_90222 = c[3]; Value up6_90223 = c[4]; Value down5_90224 = c[5]; Value paint4_90225 = c[6]; Value still12_90226 = c[7]; 
double d2_90227 = (num(X_90220) - num(s2_90207));
if (((d2_90227 < (-5.0)) || (d2_90227 > G.FAR10_4019))) {
return undefined;
}
Value q2_90228 = ({ const Value t220620 = get(self, NM(554), SITE(138072)); ({ const Value t220621[] = {id_90219}; invoke(t220620, NM(176), SITE(138073), t220621, uint32_t(1)); }); });
if (!truthy(q2_90228)) {
(void)({ const Value t220622 = get(self, NM(554), SITE(138074)); ({ const Value t220623[] = {id_90219, (q2_90228 = made(SHAPE(2132), {Value(1000000000.0), null, z_90221}))}; invoke(t220622, NM(179), SITE(138075), t220623, uint32_t(2)); }); });
}
(void)({ Value t220625 = q2_90228; ({ const Value t220624 = get(self, NM(115), SITE(138076)); set(t220625, NM(939), t220624, SITE(138077)); t220624; }); });
(void)({ const Value t220626 = X_90220; set(q2_90228, NM(83), t220626, SITE(138078)); t220626; });
if ((std::fabs((num(z_90221) - num(get(q2_90228, NM(108), SITE(138079))))) > 0.004)) {
{
(void)({ Value t220628 = q2_90228; ({ const double t220627 = (less(z_90221, get(q2_90228, NM(108), SITE(138080)), 1) ? (-1.0) : 1.0); set(t220628, NM(504), Value(t220627), SITE(138081)); t220627; }); });
(void)({ const Value t220629 = z_90221; set(q2_90228, NM(108), t220629, SITE(138082)); t220629; });
}
}
Value p_90229 = ({ const Value t220630 = T4_90210; ({ const Value t220631[] = {X_90220, Value(object())}; invoke(t220630, NM(53), SITE(138083), t220631, uint32_t(2)); }); }); double o_90230 = (30.0 - num(z_90221));
(void)({ Value t220634 = q2_90228; ({ const Value t220633 = ({ Value t220632 = get(p_90229, NM(7), SITE(138084)); add(t220632, Value((std::cos(num(get(p_90229, NM(95), SITE(138085)))) * o_90230))); }); set(t220634, NM(7), t220633, SITE(138086)); t220633; }); });
(void)({ Value t220638 = q2_90228; ({ const Value t220637 = ({ const Value t220635 = w_90212; ({ const Value t220636[] = {X_90220}; invoke(t220635, NM(40), SITE(138087), t220636, uint32_t(1)); }); }); set(t220638, NM(8), t220637, SITE(138088)); t220637; }); });
(void)({ Value t220641 = q2_90228; ({ const Value t220640 = ({ Value t220639 = get(p_90229, NM(108), SITE(138089)); add(t220639, Value((std::sin(num(get(p_90229, NM(95), SITE(138090)))) * o_90230))); }); set(t220641, NM(4), t220640, SITE(138091)); t220640; }); });
(void)({ Value t220646 = q2_90228; ({ const double t220645 = Jmax(3.0, ({ double t220644 = ({ Value t220642 = get(q2_90228, NM(7), SITE(138092)); (num(t220642) - num(element(eye4_90211, 0.0))); }); Jhypot(t220644, ({ Value t220643 = get(q2_90228, NM(4), SITE(138093)); (num(t220643) - num(element(eye4_90211, 2.0))); })); })); set(t220646, NM(337), Value(t220645), SITE(138094)); t220645; }); });
(void)({ const Value t220647 = global(NM(50), SITE(138095)); ({ const Value t220648[] = {q2_90228, made(SHAPE(2133), {wide4_90222, up6_90223, down5_90224, paint4_90225, still12_90226})}; invoke(t220647, NM(427), SITE(138096), t220648, uint32_t(2)); }); });
({ const Value t220649 = q2_90228; const Value t220651 = get(t220649, NM(1136), SITE(138097)); const double t220652 = (num(t220651) + 1.0); set(t220649, NM(1136), Value(t220652), SITE(138098)); t220652; });
(void)({ Value t220655 = q2_90228; ({ const double t220654 = ({ double t220653 = (Jmax(num(up6_90223), num(wide4_90222)) / num(get(q2_90228, NM(337), SITE(138099)))); (t220653 * num(get(get(A3_90205, NM(631), SITE(138100)), NM(40), SITE(138101)))); }); set(t220655, NM(1819), Value(t220654), SITE(138102)); t220654; }); });
(void)({ const Value t220656 = l_90213; ({ const Value t220657[] = {q2_90228}; invoke(t220656, NM(2), SITE(138103), t220657, uint32_t(1)); }); });
return q2_90228;
}
// function 132029
Value w15400(const Call& c) { (void)c;   const Value x_90292 = c.fn->held_()[0]; const Value PX_90296 = c.fn->held_()[1]; const double r_90294 = num(c.fn->held_()[2]);  Value X__90298 = c[0]; Value z__90299 = c[1]; 
return add(x_90292, Value(((num(({ const Value t220780[] = {X__90298, z__90299}; call(PX_90296, undefined, t220780, uint32_t(2)); })) - num(x_90292)) * r_90294)));
}
// function 132102
Value w15414(const Call& c) { (void)c;   const Value f3_90366 = c.fn->held_()[0]; const Value r_90367 = c.fn->held_()[1];  Value i_90396 = c[0]; 
return Value((num(({ Value t220912 = element(f3_90366, i_90396); add(t220912, element(r_90367, i_90396)); })) / 2.0));
}
// function 134351
Value w15600(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_91494 = c.fn->held_()[0]; const Value sc_91532 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2]; const Value eye4_91515 = c.fn->held_()[3]; const Value lit6_91533 = c.fn->held_()[4];  Value w2_91608 = c[0]; 
(void)({ const Value t224294 = gl_91494; ({ const Value t224295[] = {TX(13401), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_91608})}; invoke(t224294, NM(179), SITE(141257), t224295, uint32_t(2)); }); });
for (Walk t224296(({ const Value t224301 = ({ const Value t224299 = ({ Arr* t224297 = array(1); spread(t224297, ({ const Value t224298 = get(sc_91532, NM(337), SITE(141258)); invoke(t224298, NM(1296), SITE(141259), nullptr, uint32_t(0)); })); Value{t224297}; }); ({ const Value t224300[] = {Value(function(w15601, "", 1, {s2_91493}, 2))}; invoke(t224299, NM(52), SITE(141260), t224300, uint32_t(1)); }); }); ({ const Value t224302[] = {Value(function(w15602, "", 2, {}, 2))}; invoke(t224301, NM(67), SITE(141261), t224302, uint32_t(1)); }); })); t224296.next();) { Value q2_91612 = t224296.now();
{
(void)({ const Value t224303 = gl_91494; ({ const Value t224304[] = {get(q2_91612, NM(122), SITE(141262))}; invoke(t224303, NM(919), SITE(141263), t224304, uint32_t(1)); }); });
(void)f15597(q2_91612, gl_91494, lit6_91533);
Value e_91613 = ({ const Value t224305 = self; ({ const Value t224306[] = {q2_91612, eye4_91515}; invoke(t224305, NM(3354), SITE(141264), t224306, uint32_t(2)); }); }); double d_91614 = ({ const double t224308 = ({ Value t224307 = element(e_91613, 0.0); Jhypot(num(t224307), num(element(e_91613, 2.0))); }); truthy(t224308) ? t224308 : 1.0; });
(void)({ const Value t224309 = gl_91494; ({ const Value t224310[] = {TX(2491), e_91613}; invoke(t224309, NM(179), SITE(141265), t224310, uint32_t(2)); }); });
(void)({ const Value t224311 = gl_91494; ({ const Value t224312[] = {TX(508), (truthy(get(q2_91612, NM(978), SITE(141269))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_91612, NM(637), SITE(141268))) ? listed({Value(std::sin(num(get(q2_91612, NM(95), SITE(141266))))), Value((-std::cos(num(get(q2_91612, NM(95), SITE(141267))))))}) : listed({Value(((-num(element(e_91613, 2.0))) / d_91614)), Value((num(element(e_91613, 0.0)) / d_91614))})))}; invoke(t224311, NM(179), SITE(141270), t224312, uint32_t(2)); }); });
(void)({ const Value t224313 = gl_91494; ({ const Value t224314[] = {get(q2_91612, NM(235), SITE(141271))}; invoke(t224313, NM(307), SITE(141272), t224314, uint32_t(1)); }); });
}
}
return undefined;
}
// list3 134877
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91945 = c[0]; 
Value v_91946 = ({ const Value t225071 = G.kept13_4124; ({ const Value t225072[] = {s2_91945}; invoke(t225071, NM(176), SITE(141951), t225072, uint32_t(1)); }); });
if (!truthy(v_91946)) {
(void)({ const Value t225073 = G.kept13_4124; ({ const Value t225074[] = {s2_91945, (v_91946 = ({ const Value t225078 = ({ const Value t225076 = ({ const Value t225075 = s2_91945; invoke(t225075, NM(1056), SITE(141952), nullptr, uint32_t(0)); }); ({ const Value t225077[] = {regex(TX(1388), "")}; invoke(t225076, NM(20), SITE(141953), t225077, uint32_t(1)); }); }); ({ const Value t225079[] = {Value(function(w15655, "", 1, {}, 2))}; invoke(t225078, NM(16), SITE(141954), t225079, uint32_t(1)); }); }))}; invoke(t225073, NM(179), SITE(141955), t225074, uint32_t(2)); }); });
}
return v_91946;
}
// function 135836
Value w15749(const Call& c) { (void)c;   const Value u_92341 = c.fn->held_()[0]; const Value v_92342 = c.fn->held_()[1];  const Value t226471 = listOf(c[0]); Value a2_92343 = element(t226471, 0.0); Value b_92344 = element(t226471, 1.0); 
return listed({add(u_92341, a2_92343), add(v_92342, b_92344)});
}
// door 135950
Value w15758(const Call& c) { (void)c;     Value D9_92374 = c[0]; 
(void)({ const Value t226601 = D9_92374; ({ const Value t226602[] = {({ const Value t226603 = D9_92374; ({ const Value t226604[] = {Value(0.0), Value(60.0)}; invoke(t226603, NM(1169), SITE(142711), t226604, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226601, NM(236), SITE(142712), t226602, uint32_t(2)); }); });
Value I2_92375 = TX(13603);
(void)({ const Value t226605 = D9_92374; ({ const Value t226606[] = {I2_92375, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t226605, NM(181), SITE(142713), t226606, uint32_t(2)); }); });
(void)({ const Value t226607 = D9_92374; ({ const Value t226608[] = {I2_92375, listed({listed({Value(0.0), TX(1575), Value(0.1)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226607, NM(236), SITE(142714), t226608, uint32_t(2)); }); });
(void)({ const Value t226609 = D9_92374; ({ const Value t226610[] = {I2_92375, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t226609, NM(47), SITE(142715), t226610, uint32_t(4)); }); });
(void)({ const Value t226611 = D9_92374; ({ const Value t226612[] = {TX(13604), Value(0.5), TX(1424), Value(0.7)}; invoke(t226611, NM(183), SITE(142716), t226612, uint32_t(4)); }); });
(void)({ const Value t226613 = D9_92374; ({ const Value t226614[] = {TX(13605), Value(0.5), TX(1424), Value(0.5)}; invoke(t226613, NM(183), SITE(142717), t226614, uint32_t(4)); }); });
(void)({ const Value t226615 = D9_92374; ({ const Value t226616[] = {TX(13606), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t226615, NM(183), SITE(142718), t226616, uint32_t(4)); }); });
(void)({ const Value t226617 = D9_92374; ({ const Value t226618[] = {({ const Value t226619 = D9_92374; ({ const Value t226620[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t226619, NM(15), SITE(142719), t226620, uint32_t(3)); }); }), TX(2531), Value(1.0), Value(1.0)}; invoke(t226617, NM(181), SITE(142720), t226618, uint32_t(4)); }); });
(void)({ const Value t226621 = D9_92374; ({ const Value t226622[] = {TX(13607), Value(1.1), TX(2531), Value(1.0), Value(2.0)}; invoke(t226621, NM(183), SITE(142721), t226622, uint32_t(5)); }); });
for (Walk t226623(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t226623.next();) { const Value t226624 = listOf(t226623.now()); Value b_92376 = element(t226624, 0.0); Value h4_92377 = element(t226624, 1.0);
(void)({ const Value t226625 = D9_92374; ({ const Value t226626[] = {({ const Value t226627 = D9_92374; ({ const Value t226628[] = {b_92376, h4_92377, Value(0.55)}; invoke(t226627, NM(15), SITE(142722), t226628, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t226625, NM(181), SITE(142723), t226626, uint32_t(2)); }); });
}
return undefined;
}
// draw 136849
Value w15829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_92558 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_92625 = c[0]; Value box10_92626 = c[1]; Box* q2_92627 = box(c[2]); 
Value E2_92628 = ({ Value t227637 = G.ENDS_3971; element(t227637, get(q2_92627->v, NM(930), SITE(143311))); }); Value C5_92629 = ({ Value t227639; t227639 = ({ const Value t227640 = E2_92628; if (t227640.none()) goto L227638; get(t227640, NM(1451), SITE(143312)); }); L227638: t227639; });
if (!truthy(C5_92629)) {
return Value(false);
}
Value D9_92630 = ({ const Value t227641[] = {get(q2_92627->v, NM(930), SITE(143313)), C5_92629}; call(G.chief_194, undefined, t227641, uint32_t(2)); });
(void)({ const double t227642 = 0.0; set(self, NM(1117), Value(t227642), SITE(143314)); t227642; });
{
Value up6_92668 = ({ double t227662 = ({ Value t227654 = ({ const Value t227643 = get(C5_92629, NM(635), SITE(143315)); truthy(t227643) ? t227643 : Value(0.0); }); Value t227655 = (truthy(({ const Value t227649[] = {box10_92626}; call(G.upright2_4156, undefined, t227649, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227648 = ({ Value t227645; t227645 = ({ const Value t227647 = ({ Value t227646 = G.LIFT_4167; element(t227646, get(q2_92627->v, NM(930), SITE(143316))); }); if (t227647.none()) goto L227644; element(t227647, (truthy(get(q2_92627->v, NM(1326), SITE(143317))) ? 0.0 : 1.0)); }); L227644: t227645; }); truthy(t227648) ? t227648 : Value(0.0); })); Jmax(Jmax(num(t227654), num(t227655)), ((({ Value t227653 = get(q2_92627->v, NM(450), SITE(143322)); !equal(t227653, ({ 0.0; undefined; })); }) && !truthy(get(E2_92628, NM(637), SITE(143323)))) ? Jmin(8.0, ({ Value t227652 = ({ double t227651 = ({ Value t227650 = get(q2_92627->v, NM(607), SITE(143318)); (num(t227650) - num(get(box10_92626, NM(8), SITE(143319)))); }); add(Value(t227651), get(q2_92627->v, NM(450), SITE(143320))); }); (num(t227652) / num(get(q2_92627->v, NM(135), SITE(143321)))); })) : 0.0)); }); add(Value(t227662), (truthy(({ const Value t227661[] = {box10_92626}; call(G.upright2_4156, undefined, t227661, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227660 = ({ Value t227657; t227657 = ({ const Value t227659 = ({ Value t227658 = G.MORE_4168; element(t227658, get(q2_92627->v, NM(930), SITE(143324))); }); if (t227659.none()) goto L227656; element(t227659, (truthy(get(q2_92627->v, NM(1326), SITE(143325))) ? 0.0 : 1.0)); }); L227656: t227657; }); truthy(t227660) ? t227660 : Value(0.0); }))); });
if (less(up6_92668, Value(0.0), 1)) {
{
double u_92669 = ({ double t227663 = (Jround((num(up6_92668) * 4.0)) / 4.0); (t227663 * num(get(q2_92627->v, NM(135), SITE(143326)))); });
if (({ Value t227664 = get(C5_92629, NM(2660), SITE(143327)); !equal(t227664, ({ 0.0; undefined; })); })) {
(void)({ const double t227666 = Jmax(0.0, ({ double t227665 = (u_92669 / num(get(q2_92627->v, NM(135), SITE(143328)))); (t227665 - num(get(C5_92629, NM(2660), SITE(143329)))); })); set(self, NM(1117), Value(t227666), SITE(143330)); t227666; });
}
(void)(q2_92627->v = ({ Obj* t227667 = object(3); copyInto(t227667, q2_92627->v); t227667->put(NM(607), Value((num(get(q2_92627->v, NM(607), SITE(143331))) - u_92669))); t227667->put(NM(168), ({ const Value t227670 = get(q2_92627->v, NM(168), SITE(143332)); !truthy(t227670) ? t227670 : ({ const Value t227668 = get(q2_92627->v, NM(168), SITE(143333)); ({ const Value t227669[] = {Value(function(w15830, "", 1, {Value(u_92669)}, 2))}; invoke(t227668, NM(16), SITE(143334), t227669, uint32_t(1)); }); }); })); Value{t227667}; }));
}
}
}
(void)({ const Value t227671 = get(q2_92627->v, NM(607), SITE(143335)); set(self, NM(607), t227671, SITE(143336)); t227671; });
double mid5_92631 = ({ double t227674 = (num(get(box10_92626, NM(4), SITE(143337))) / 2.0); (t227674 - ({ Value t227673 = ({ const Value t227672[] = {get(q2_92627->v, NM(930), SITE(143338)), box10_92626, get(q2_92627->v, NM(135), SITE(143339))}; call(G.aside4_4157, undefined, t227672, uint32_t(3)); }); (num(t227673) * num(get(q2_92627->v, NM(135), SITE(143340)))); })); }); Value d_92632 = get(q2_92627->v, NM(2592), SITE(143341)); double W8_92633 = Jround((num(get(box10_92626, NM(4), SITE(143342))) * num(d_92632))); Value at14_92634 = (truthy(get(q2_92627->v, NM(168), SITE(143345))) ? element(get(q2_92627->v, NM(168), SITE(143343)), 1.0) : get(q2_92627->v, NM(607), SITE(143344))); Value tall2_92635 = (truthy(get(q2_92627->v, NM(168), SITE(143350))) ? Value(({ Value t227676 = ({ Value t227675 = get(box10_92626, NM(182), SITE(143346)); add(t227675, element(get(q2_92627->v, NM(168), SITE(143347)), 1.0)); }); (num(t227676) - num(element(get(q2_92627->v, NM(168), SITE(143348)), 0.0))); })) : get(box10_92626, NM(182), SITE(143349))); double H6_92636 = Jround((num(tall2_92635) * num(d_92632))); double k_92637 = (num(get(q2_92627->v, NM(135), SITE(143351))) * num(d_92632)); double hy2_92638 = (num(at14_92634) * num(d_92632)); Value l_92639 = ({ const Value t227677 = get(q2_92627->v, NM(271), SITE(143352)); ({ const Value t227678[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t227677, NM(267), SITE(143353), t227678, uint32_t(1)); }); }); Value now4_92640 = ({ const Value t227679 = global(NM(1028), SITE(143354)); invoke(t227679, NM(939), SITE(143355), nullptr, uint32_t(0)); }); double glow3_92641 = ({ Value t227683 = ({ const Value t227680 = get(q2_92627->v, NM(258), SITE(143356)); truthy(t227680) ? t227680 : Value(0.0); }); (num(t227683) * num(({ const Value t227681[] = {Value((num(({ const Value t227682 = get(get(q2_92627->v, NM(271), SITE(143357)), NM(203), SITE(143358)); truthy(t227682) ? t227682 : Value(0.0); })) * 1.5))}; call(G.clamp14_4151, undefined, t227681, uint32_t(1)); }))); }); double burn2_92642 = (truthy(get(q2_92627->v, NM(258), SITE(143359))) ? 1.0 : 0.0); double glow22_92643 = (truthy(({ const Value t227684 = get(q2_92627->v, NM(258), SITE(143360)); truthy(t227684) ? t227684 : get(get(G.SEEN_140, NM(257), SITE(143361)), NM(1372), SITE(143362)); })) ? 0.85 : 0.0); Value O2_92644 = get(self, NM(2130), SITE(143363));
(void)({ const Value t227685 = O2_92644; ({ const Value t227686[] = {get(q2_92627->v, NM(930), SITE(143364)), get(q2_92627->v, NM(2211), SITE(143365)), ({ const Value t227687 = get(q2_92627->v, NM(1846), SITE(143366)); truthy(t227687) ? t227687 : Value(1.0); }), C5_92629}; invoke(t227685, NM(179), SITE(143367), t227686, uint32_t(4)); }); });
Value tight2_92645 = ({ const Value t227690 = ({ const Value t227689 = get(q2_92627->v, NM(1326), SITE(143368)); !truthy(t227689) ? t227689 : Value(!truthy(({ const Value t227688[] = {box10_92626}; call(G.upright2_4156, undefined, t227688, uint32_t(1)); }))); }); !truthy(t227690) ? t227690 : Value(!truthy(get(E2_92628, NM(637), SITE(143369)))); }); Value hid_92646 = (truthy(tight2_92645) ? Value(function(w15831, "", 1, {Value(reinterpret_cast<uint64_t>(q2_92627), 0), box10_92626, C5_92629, Value(mid5_92631)}, 2)) : null); Value base10_92647 = ({ const Value t227697 = listed({tight2_92645, get(self, NM(1117), SITE(143370)), get(q2_92627->v, NM(930), SITE(143371)), get(q2_92627->v, NM(929), SITE(143372)), Value(W8_92633), Value(H6_92636), Value(Jround(hy2_92638)), ({ const Value t227691 = Value(k_92637); ({ const Value t227692[] = {Value(2.0)}; invoke(t227691, NM(174), SITE(143373), t227692, uint32_t(1)); }); }), get(get(q2_92627->v, NM(267), SITE(143374)), NM(128), SITE(143375)), ({ const Value t227694 = ({ const Value t227693 = get(get(q2_92627->v, NM(267), SITE(143376)), NM(13), SITE(143377)); truthy(t227693) ? t227693 : get(get(q2_92627->v, NM(267), SITE(143378)), NM(497), SITE(143379)); }); truthy(t227694) ? t227694 : TX(2); }), get(O2_92644, NM(193), SITE(143380)), ({ const Value t227695 = O2_92644; ({ const Value t227696[] = {get(q2_92627->v, NM(122), SITE(143381)), Value(0.0)}; invoke(t227695, NM(757), SITE(143382), t227696, uint32_t(2)); }); })}); invoke(t227697, NM(17), SITE(143383), nullptr, uint32_t(0)); }); Value key7_92648 = add(base10_92647, Value(Jround((glow3_92641 * 8.0)))); Value key22_92649 = ({ Value t227702 = add(add(add(base10_92647, TX(488)), Value(glow22_92643)), TX(488)); add(t227702, ({ const Value t227701 = ({ Value t227699; t227699 = ({ const Value t227700 = get(q2_92627->v, NM(3396), SITE(143384)); if (t227700.none()) goto L227698; get(t227700, NM(2111), SITE(143385)); }); L227698: t227699; }); truthy(t227701) ? t227701 : Value(0.0); })); }); bool far7_92650 = (!truthy(get(self, NM(183), SITE(143386))) || (({ double t227707 = ({ double t227705 = std::fabs(({ Value t227703 = element(l_92639, 0.0); (num(t227703) - num(element(get(self, NM(183), SITE(143387)), 0.0))); })); (t227705 + std::fabs(({ Value t227704 = element(l_92639, 1.0); (num(t227704) - num(element(get(self, NM(183), SITE(143388)), 1.0))); }))); }); (t227707 + std::fabs(({ Value t227706 = element(l_92639, 2.0); (num(t227706) - num(element(get(self, NM(183), SITE(143389)), 2.0))); }))); }) > 5.0)); Value other2_92651 = ({ const Value t227711 = get(q2_92627->v, NM(542), SITE(143390)); !truthy(t227711) ? t227711 : ({ const bool t227710 = !truthy(get(self, NM(3394), SITE(143391))); t227710 ? Value(t227710) : ({ const bool t227709 = ((((num(now4_92640) - num(get(self, NM(53), SITE(143392)))) > 1500.0) && less(get(self, NM(984), SITE(143393)), Value(1.0), 3)) && !less(get(q2_92627->v, NM(1290), SITE(143394)), Value(0.004), 1)); !t227709 ? Value(t227709) : ({ const Value t227708[] = {get(q2_92627->v, NM(542), SITE(143395)), get(self, NM(3394), SITE(143396))}; call(G.unlike_4170, undefined, t227708, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t227714 = (!equal(get(self, NM(1318), SITE(143397)), Value(burn2_92642)) && equal(get(self, NM(88), SITE(143398)), base10_92647)); !t227714 ? Value(t227714) : ({ const bool t227713 = !equal(key7_92648, get(self, NM(1200), SITE(143399))); t227713 ? Value(t227713) : ({ const Value t227712 = get(self, NM(3393), SITE(143400)); !truthy(t227712) ? t227712 : Value(!equal(key22_92649, get(self, NM(3393), SITE(143401)))); }); }); }))) {
{
(void)({ const Value t227715 = self; ({ const Value t227716[] = {get(self, NM(385), SITE(143402)), get(self, NM(533), SITE(143403)), get(self, NM(3390), SITE(143404)), ({ const Value t227717[] = {({ const Value t227718 = get(q2_92627->v, NM(1290), SITE(143405)); truthy(t227718) ? t227718 : Value(0.0); })}; call(G.clamp14_4151, undefined, t227717, uint32_t(1)); })}; invoke(t227715, NM(638), SITE(143406), t227716, uint32_t(4)); }); });
(void)({ const Value t227719 = self; ({ const Value t227720[] = {get(self, NM(3392), SITE(143407)), get(self, NM(206), SITE(143408)), get(self, NM(3391), SITE(143409)), ({ const Value t227721[] = {({ const Value t227722 = get(q2_92627->v, NM(1290), SITE(143410)); truthy(t227722) ? t227722 : Value(0.0); })}; call(G.clamp14_4151, undefined, t227721, uint32_t(1)); })}; invoke(t227719, NM(638), SITE(143411), t227720, uint32_t(4)); }); });
(void)({ const double t227723 = 0.0; set(self, NM(984), Value(t227723), SITE(143412)); t227723; });
(void)({ const Value t227725 = ({ const Value t227724 = O2_92644; invoke(t227724, NM(3397), SITE(143413), nullptr, uint32_t(0)); }); set(self, NM(3398), t227725, SITE(143414)); t227725; });
}
}
(void)({ const double t227726 = burn2_92642; set(self, NM(1318), Value(t227726), SITE(143415)); t227726; });
(void)({ const Value t227727 = base10_92647; set(self, NM(88), t227727, SITE(143416)); t227727; });
double fresh4_92652 = 0.0;
if (truthy(({ const Value t227729 = ({ const bool t227728 = !equal(key7_92648, get(self, NM(1200), SITE(143417))); t227728 ? Value(t227728) : other2_92651; }); truthy(t227729) ? t227729 : Value((far7_92650 && ((num(now4_92640) - num(get(self, NM(53), SITE(143418)))) > 90.0))); }))) {
{
(void)({ const Value t227730 = key7_92648; set(self, NM(1200), t227730, SITE(143419)); t227730; });
(void)({ const Value t227731 = get(q2_92627->v, NM(542), SITE(143420)); set(self, NM(3394), t227731, SITE(143421)); t227731; });
(void)({ const Value t227732 = l_92639; set(self, NM(183), t227732, SITE(143422)); t227732; });
(void)({ const Value t227733 = now4_92640; set(self, NM(53), t227733, SITE(143423)); t227733; });
(void)(fresh4_92652 = 1.0);
(void)({ const Value t227734 = self; ({ const Value t227735[] = {Value(W8_92633), Value(H6_92636), Value(k_92637), Value(hy2_92638), get(q2_92627->v, NM(930), SITE(143424)), get(q2_92627->v, NM(267), SITE(143425)), get(q2_92627->v, NM(271), SITE(143426)), made(SHAPE(2180), {get(q2_92627->v, NM(929), SITE(143427)), Value(glow3_92641), Value(double((({ Value t227736 = get(get(q2_92627->v, NM(122), SITE(143428)), NM(1394), SITE(143429)); equal(t227736, ({ 0.0; undefined; })); }) || less(get(get(q2_92627->v, NM(122), SITE(143430)), NM(1394), SITE(143431)), Value(0.0), 1)))), get(q2_92627->v, NM(135), SITE(143432)), hid_92646}), Value((mid5_92631 * num(d_92632)))}; invoke(t227734, NM(3399), SITE(143433), t227735, uint32_t(9)); }); });
(void)({ const Value t227738 = ({ const Value t227737 = O2_92644; invoke(t227737, NM(3397), SITE(143434), nullptr, uint32_t(0)); }); set(self, NM(3400), t227738, SITE(143435)); t227738; });
}
}
Value under__92653 = (truthy(get(q2_92627->v, NM(2606), SITE(143437))) ? ({ const Value t227739[] = {({ const Value t227740 = get(q2_92627->v, NM(1290), SITE(143436)); truthy(t227740) ? t227740 : Value(0.0); })}; call(G.clamp14_4151, undefined, t227739, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t227743 = ({ const Value t227741 = get(q2_92627->v, NM(2606), SITE(143438)); !truthy(t227741) ? t227741 : Value(!equal(get(self, NM(3393), SITE(143439)), key22_92649)); }); !truthy(t227743) ? t227743 : Value(!truthy(({ const double t227742 = fresh4_92652; !truthy(t227742) ? Value(t227742) : Value(less(get(self, NM(984), SITE(143440)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t227744 = key22_92649; set(self, NM(3393), t227744, SITE(143441)); t227744; });
(void)({ const Value t227745 = self; ({ const Value t227746[] = {Value(W8_92633), Value(H6_92636), Value(k_92637), Value(hy2_92638), get(q2_92627->v, NM(930), SITE(143442)), get(q2_92627->v, NM(267), SITE(143443)), get(q2_92627->v, NM(3396), SITE(143444)), made(SHAPE(2180), {get(q2_92627->v, NM(929), SITE(143445)), Value(glow22_92643), Value(double((({ Value t227747 = get(get(q2_92627->v, NM(122), SITE(143446)), NM(1394), SITE(143447)); equal(t227747, ({ 0.0; undefined; })); }) || less(get(get(q2_92627->v, NM(122), SITE(143448)), NM(1394), SITE(143449)), Value(0.0), 1)))), get(q2_92627->v, NM(135), SITE(143450)), hid_92646}), Value((mid5_92631 * num(d_92632))), get(self, NM(3390), SITE(143451)), get(self, NM(3391), SITE(143452)), ({ const Value t227748 = get(q2_92627->v, NM(542), SITE(143453)); !truthy(t227748) ? t227748 : G.UNDER2_4169; })}; invoke(t227745, NM(3399), SITE(143454), t227746, uint32_t(12)); }); });
(void)({ const Value t227750 = ({ const Value t227749 = O2_92644; invoke(t227749, NM(3397), SITE(143455), nullptr, uint32_t(0)); }); set(self, NM(3401), t227750, SITE(143456)); t227750; });
}
} else {
if (truthy(({ const bool t227751 = !truthy(get(q2_92627->v, NM(2606), SITE(143457))); !t227751 ? Value(t227751) : get(self, NM(3393), SITE(143458)); }))) {
{
(void)({ const Value t227752 = TX(2); set(self, NM(3393), t227752, SITE(143459)); t227752; });
(void)({ Value t227759 = get(self, NM(3390), SITE(143466)); ({ const double t227758 = ({ Value t227757 = get(self, NM(3390), SITE(143464)); ({ const double t227756 = ({ Value t227755 = get(self, NM(3391), SITE(143462)); ({ const double t227754 = ({ const double t227753 = 1.0; set(get(self, NM(3391), SITE(143460)), NM(40), Value(t227753), SITE(143461)); t227753; }); set(t227755, NM(27), Value(t227754), SITE(143463)); t227754; }); }); set(t227757, NM(40), Value(t227756), SITE(143465)); t227756; }); }); set(t227759, NM(27), Value(t227758), SITE(143467)); t227758; }); });
}
}
}
bool two7_92654 = (less(under__92653, Value(0.004), 1) && equal(get(self, NM(3393), SITE(143468)), key22_92649)); bool ready7_92655 = (!less(under__92653, Value(0.004), 1) || two7_92654);
if ((less(get(self, NM(984), SITE(143469)), Value(1.0), 0) && ready7_92655)) {
{
(void)({ const double t227761 = Jmin(1.0, num(({ Value t227760 = get(self, NM(984), SITE(143470)); add(t227760, Value((Jmax(num(get(q2_92627->v, NM(2413), SITE(143471))), 0.004) / 0.3))); }))); set(self, NM(984), Value(t227761), SITE(143472)); t227761; });
if (less(get(self, NM(984), SITE(143473)), Value(1.0), 3)) {
(void)({ Value t227768 = get(self, NM(385), SITE(143480)); ({ const double t227767 = ({ Value t227766 = get(self, NM(385), SITE(143478)); ({ const double t227765 = ({ Value t227764 = get(self, NM(3392), SITE(143476)); ({ const double t227763 = ({ const double t227762 = 1.0; set(get(self, NM(3392), SITE(143474)), NM(40), Value(t227762), SITE(143475)); t227762; }); set(t227764, NM(27), Value(t227763), SITE(143477)); t227763; }); }); set(t227766, NM(40), Value(t227765), SITE(143479)); t227765; }); }); set(t227768, NM(27), Value(t227767), SITE(143481)); t227767; }); });
}
}
}
Value f__92656 = get(self, NM(984), SITE(143482)); Value all6_92657 = ({ const Value t227769 = get(q2_92627->v, NM(609), SITE(143483)); !t227769.none() ? t227769 : Value(1.0); });
if (truthy(get(self, NM(3400), SITE(143484)))) {
{
(void)({ const Value t227770 = O2_92644; ({ const Value t227771[] = {get(self, NM(3400), SITE(143485)), (two7_92654 ? get(self, NM(3401), SITE(143486)) : null), under__92653}; invoke(t227770, NM(291), SITE(143487), t227771, uint32_t(3)); }); });
if (truthy(({ const bool t227772 = less(f__92656, Value(1.0), 0); !t227772 ? Value(t227772) : get(self, NM(3398), SITE(143488)); }))) {
(void)({ const Value t227773 = O2_92644; ({ const Value t227774[] = {get(self, NM(3398), SITE(143489)), ({ const Value t227775 = O2_92644; invoke(t227775, NM(3397), SITE(143490), nullptr, uint32_t(0)); }), f__92656}; invoke(t227773, NM(291), SITE(143491), t227774, uint32_t(3)); }); });
}
}
}
Value K_92658 = get(self, NM(1999), SITE(143492));
(void)({ const Value t227776 = get(D9_92630, NM(1955), SITE(143493)); set(K_92658, NM(637), t227776, SITE(143494)); t227776; });
if (({ Value t227781 = get(self, NM(56), SITE(143495)); !equal(t227781, ({ Value t227780 = add(get(q2_92627->v, NM(930), SITE(143496)), TX(488)); add(t227780, ({ Value t227778; t227778 = ({ const Value t227779 = get(q2_92627->v, NM(2211), SITE(143497)); if (t227779.none()) goto L227777; get(t227779, NM(1845), SITE(143498)); }); L227777: t227778; })); })); })) {
{
(void)({ const Value t227786 = ({ Value t227785 = add(get(q2_92627->v, NM(930), SITE(143499)), TX(488)); add(t227785, ({ Value t227783; t227783 = ({ const Value t227784 = get(q2_92627->v, NM(2211), SITE(143500)); if (t227784.none()) goto L227782; get(t227784, NM(1845), SITE(143501)); }); L227782: t227783; })); }); set(self, NM(56), t227786, SITE(143502)); t227786; });
(void)({ const Value t227787 = K_92658; ({ const Value t227788[] = {get(q2_92627->v, NM(2211), SITE(143503)), ({ const Value t227789 = get(q2_92627->v, NM(1846), SITE(143504)); truthy(t227789) ? t227789 : Value(1.0); })}; invoke(t227787, NM(2315), SITE(143505), t227788, uint32_t(2)); }); });
}
}
double wide4_92659 = ({ double t227790 = (num(get(D9_92630, NM(126), SITE(143506))) * 2.0); (t227790 * num(get(q2_92627->v, NM(135), SITE(143507)))); }); double over21_92660 = (equal(get(K_92658, NM(15), SITE(143508)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t227791 = K_92658; ({ const Value t227792[] = {Value(Jmin(520.0, ((wide4_92659 * over21_92660) * Jmin(3.0, (num(d_92632) * 1.25)))))}; invoke(t227791, NM(177), SITE(143509), t227792, uint32_t(1)); }); });
(void)({ const Value t227793 = get(G.SEEN_140, NM(565), SITE(143510)); set(K_92658, NM(565), t227793, SITE(143511)); t227793; });
(void)({ const Value t227794 = get(G.SEEN_140, NM(107), SITE(143512)); set(K_92658, NM(107), t227794, SITE(143513)); t227794; });
(void)({ const Value t227795 = null; set(K_92658, NM(576), t227795, SITE(143514)); t227795; });
(void)({ const Value t227796 = K_92658; ({ const Value t227797[] = {get(q2_92627->v, NM(122), SITE(143515)), G.SEEN_140, get(q2_92627->v, NM(2413), SITE(143516))}; invoke(t227796, NM(307), SITE(143517), t227797, uint32_t(3)); }); });
(void)({ const Value t227798 = x_92625; invoke(t227798, NM(31), SITE(143518), nullptr, uint32_t(0)); });
(void)({ const Value t227800 = ({ const Value t227799 = get(q2_92627->v, NM(609), SITE(143519)); !t227799.none() ? t227799 : Value(1.0); }); set(x_92625, NM(45), t227800, SITE(143520)); t227800; });
(void)({ const bool t227801 = true; set(x_92625, NM(1155), Value(t227801), SITE(143521)); t227801; });
(void)({ const Value t227802 = x_92625; invoke(t227802, NM(159), SITE(143522), nullptr, uint32_t(0)); });
(void)({ const Value t227803 = x_92625; ({ const Value t227804[] = {get(box10_92626, NM(7), SITE(143523)), get(box10_92626, NM(8), SITE(143524)), get(box10_92626, NM(4), SITE(143525)), get(box10_92626, NM(182), SITE(143526))}; invoke(t227803, NM(214), SITE(143527), t227804, uint32_t(4)); }); });
(void)({ const Value t227805 = x_92625; invoke(t227805, NM(290), SITE(143528), nullptr, uint32_t(0)); });

(void)({ Value t227807 = get(self, NM(533), SITE(143529)); Value t227808 = get(self, NM(3390), SITE(143530)); Value t227809 = get(self, NM(385), SITE(143531)); Value t227810 = get(box10_92626, NM(7), SITE(143532)); double t227811 = (num(({ Value t227806 = get(box10_92626, NM(8), SITE(143533)); add(t227806, get(q2_92627->v, NM(607), SITE(143534))); })) - num(at14_92634)); f15832(t227807, t227808, t227809, t227810, t227811, get(box10_92626, NM(4), SITE(143535)), tall2_92635, f__92656, x_92625, all6_92657, two7_92654, under__92653); });
if (truthy(({ const Value t227819 = ({ const Value t227818 = ({ Value t227813; t227813 = ({ const Value t227814 = get(q2_92627->v, NM(542), SITE(143536)); if (t227814.none()) goto L227812; get(t227814, NM(790), SITE(143537)); }); L227812: t227813; }); !truthy(t227818) ? t227818 : ({ Value t227816; t227816 = ({ const Value t227817 = get(self, NM(2289), SITE(143538)); if (t227817.none()) goto L227815; lengthOf(t227817, SITE(143539)); }); L227815: t227816; }); }); !truthy(t227819) ? t227819 : Value(equal(all6_92657, Value(1.0))); }))) {
{
double t_92679 = (truthy(get(C5_92629, NM(3395), SITE(143540))) ? (-1.0) : 1.0);
(void)({ const Value t227820 = x_92625; invoke(t227820, NM(31), SITE(143541), nullptr, uint32_t(0)); });
(void)({ const Value t227821 = x_92625; ({ const Value t227822[] = {add(get(box10_92626, NM(7), SITE(143542)), Value(mid5_92631)), ({ Value t227823 = get(box10_92626, NM(8), SITE(143543)); add(t227823, get(q2_92627->v, NM(607), SITE(143544))); })}; invoke(t227821, NM(180), SITE(143545), t227822, uint32_t(2)); }); });
(void)({ const Value t227824 = x_92625; ({ const Value t227825[] = {Value((num(get(q2_92627->v, NM(135), SITE(143546))) * t_92679)), Value((-num(get(q2_92627->v, NM(135), SITE(143547)))))}; invoke(t227824, NM(155), SITE(143548), t227825, uint32_t(2)); }); });
(void)({ const Value t227826 = x_92625; ({ const Value t227827[] = {Value(0.0), Value((-num(get(self, NM(1117), SITE(143549)))))}; invoke(t227826, NM(180), SITE(143550), t227827, uint32_t(2)); }); });
(void)({ Value t227830 = ({ const Value t227828 = get(self, NM(2289), SITE(143551)); ({ const Value t227829[] = {Value(function(w15833, "", 1, {}, 2))}; invoke(t227828, NM(52), SITE(143552), t227829, uint32_t(1)); }); }); Value t227831 = get(get(q2_92627->v, NM(542), SITE(143553)), NM(790), SITE(143554)); f4677(x_92625, t227830, t227831, (less(get(q2_92627->v, NM(1290), SITE(143556)), Value(0.5), 1) ? G.UNDER2_4169 : get(q2_92627->v, NM(542), SITE(143555))), t_92679); });
(void)({ const Value t227832 = x_92625; invoke(t227832, NM(38), SITE(143557), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C5_92629, NM(2112), SITE(143558)))) {
{
(void)({ const Value t227833 = x_92625; invoke(t227833, NM(31), SITE(143559), nullptr, uint32_t(0)); });
(void)({ const Value t227834 = x_92625; ({ const Value t227835[] = {add(get(box10_92626, NM(7), SITE(143560)), Value(mid5_92631)), ({ Value t227836 = get(box10_92626, NM(8), SITE(143561)); add(t227836, get(q2_92627->v, NM(607), SITE(143562))); })}; invoke(t227834, NM(180), SITE(143563), t227835, uint32_t(2)); }); });
(void)({ const Value t227837 = x_92625; ({ const Value t227838[] = {get(q2_92627->v, NM(135), SITE(143564)), get(q2_92627->v, NM(135), SITE(143565))}; invoke(t227837, NM(155), SITE(143566), t227838, uint32_t(2)); }); });
(void)({ Value t227839 = get(C5_92629, NM(2112), SITE(143567)); Value t227840 = get(q2_92627->v, NM(122), SITE(143568)); bool t227841 = less(get(K_92658, NM(608), SITE(143569)), Value(0.3), 1); f4625(x_92625, t227839, t227840, t227841, get(q2_92627->v, NM(258), SITE(143570))); });
(void)({ const Value t227842 = x_92625; invoke(t227842, NM(38), SITE(143571), nullptr, uint32_t(0)); });
}
}
Value own8_92662 = made(SHAPE(2181), {get(q2_92627->v, NM(102), SITE(143572)), get(q2_92627->v, NM(135), SITE(143573)), Value(k_92637), hid_92646});
(void)({ const Value t227843 = x_92625; invoke(t227843, NM(31), SITE(143574), nullptr, uint32_t(0)); });
(void)({ const Value t227844 = x_92625; ({ const Value t227845[] = {add(get(box10_92626, NM(7), SITE(143575)), Value(mid5_92631)), ({ Value t227846 = get(box10_92626, NM(8), SITE(143576)); add(t227846, get(q2_92627->v, NM(607), SITE(143577))); })}; invoke(t227844, NM(180), SITE(143578), t227845, uint32_t(2)); }); });
(void)({ const Value t227847 = x_92625; ({ const Value t227848[] = {get(q2_92627->v, NM(135), SITE(143579)), get(q2_92627->v, NM(135), SITE(143580))}; invoke(t227847, NM(155), SITE(143581), t227848, uint32_t(2)); }); });
(void)({ const Value t227849 = O2_92644; ({ const Value t227850[] = {x_92625, get(q2_92627->v, NM(122), SITE(143582)), get(q2_92627->v, NM(2413), SITE(143583)), own8_92662}; invoke(t227849, NM(790), SITE(143584), t227850, uint32_t(4)); }); });
(void)({ const Value t227851 = x_92625; invoke(t227851, NM(38), SITE(143585), nullptr, uint32_t(0)); });
Value cx_92663 = ({ Value t227853 = add(get(box10_92626, NM(7), SITE(143586)), Value(mid5_92631)); add(t227853, Value(({ Value t227852 = get(D9_92630, NM(7), SITE(143587)); (num(t227852) * num(get(q2_92627->v, NM(135), SITE(143588)))); }))); }); double cy_92664 = ({ Value t227856 = ({ Value t227854 = get(box10_92626, NM(8), SITE(143589)); add(t227854, get(q2_92627->v, NM(607), SITE(143590))); }); (num(t227856) - ({ Value t227855 = get(D9_92630, NM(8), SITE(143591)); (num(t227855) * num(get(q2_92627->v, NM(135), SITE(143592)))); })); }); double r_92665 = (wide4_92659 / 2.0);
(void)({ const Value t227863 = ({ Arr* t227857 = array(2); spread(t227857, (equal(get(q2_92627->v, NM(930), SITE(143594)), Value(13.0)) ? ({ const Value t227858 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t227859[] = {Value(function(w15834, "", 1, {cx_92663, Value(reinterpret_cast<uint64_t>(q2_92627), 0), Value(cy_92664)}, 2))}; invoke(t227858, NM(16), SITE(143593), t227859, uint32_t(1)); }); }) : listed({listed({cx_92663, Value(cy_92664), Value(r_92665)})}))); spread(t227857, ({ const Value t227861 = ({ const Value t227860[] = {get(q2_92627->v, NM(930), SITE(143595))}; call(G.large_185, undefined, t227860, uint32_t(1)); }); ({ const Value t227862[] = {Value(function(w15835, "", 1, {cx_92663, D9_92630, Value(reinterpret_cast<uint64_t>(q2_92627), 0), Value(cy_92664)}, 2))}; invoke(t227861, NM(16), SITE(143596), t227862, uint32_t(1)); }); })); Value{t227857}; }); set(self, NM(801), t227863, SITE(143597)); t227863; });
(void)({ const Value t227869 = ({ const Value t227867 = (truthy(({ const Value t227866[] = {box10_92626}; call(G.upright2_4156, undefined, t227866, uint32_t(1)); })) ? Value(array()) : ({ const Value t227865 = ({ Value t227864 = G.KNOBS_4171; element(t227864, get(q2_92627->v, NM(930), SITE(143598))); }); truthy(t227865) ? t227865 : Value(array()); })); ({ const Value t227868[] = {Value(function(w15836, "", 1, {cx_92663, D9_92630, Value(reinterpret_cast<uint64_t>(q2_92627), 0), Value(cy_92664)}, 2))}; invoke(t227867, NM(16), SITE(143599), t227868, uint32_t(1)); }); }); set(self, NM(3402), t227869, SITE(143600)); t227869; });
(void)({ const Value t227873 = ({ const Value t227871 = ({ const Value t227870[] = {get(q2_92627->v, NM(930), SITE(143601)), C5_92629}; call(G.small_189, undefined, t227870, uint32_t(2)); }); ({ const Value t227872[] = {Value(function(w15837, "", 1, {box10_92626, Value(mid5_92631), Value(reinterpret_cast<uint64_t>(q2_92627), 0)}, 2))}; invoke(t227871, NM(16), SITE(143602), t227872, uint32_t(1)); }); }); set(self, NM(3403), t227873, SITE(143603)); t227873; });
{
Value f3_92691 = ({ const Value t227874[] = {get(q2_92627->v, NM(930), SITE(143604)), C5_92629}; call(G.tank_191, undefined, t227874, uint32_t(2)); });
(void)({ const bool t227878 = ((!!truthy(f3_92691) && ((mid5_92631 + ({ Value t227875 = element(f3_92691, 0.0); (num(t227875) * num(get(q2_92627->v, NM(135), SITE(143605)))); })) > (-2.0))) && ({ double t227877 = (mid5_92631 + ({ Value t227876 = element(f3_92691, 1.0); (num(t227876) * num(get(q2_92627->v, NM(135), SITE(143606)))); })); less(Value(t227877), add(get(box10_92626, NM(4), SITE(143607)), Value(2.0)), 0); })); set(self, NM(441), Value(t227878), SITE(143608)); t227878; });
}
if (!truthy(get(D9_92630, NM(539), SITE(143609)))) {
(void)({ const Value t227879 = self; ({ const Value t227880[] = {x_92625, K_92658, cx_92663, Value(cy_92664), Value(r_92665), Value(over21_92660)}; invoke(t227879, NM(2054), SITE(143610), t227880, uint32_t(6)); }); });
}
if (truthy(({ const bool t227881 = equal(get(q2_92627->v, NM(930), SITE(143611)), Value(1.0)); !t227881 ? Value(t227881) : get(D9_92630, NM(126), SITE(143612)); }))) {
{
double s2_92692 = (r_92665 / 77.2);
(void)({ const Value t227882 = x_92625; invoke(t227882, NM(31), SITE(143613), nullptr, uint32_t(0)); });
(void)({ const Value t227883 = x_92625; ({ const Value t227884[] = {cx_92663, Value((cy_92664 + (20.0 * s2_92692)))}; invoke(t227883, NM(180), SITE(143614), t227884, uint32_t(2)); }); });
(void)({ const Value t227885 = x_92625; ({ const Value t227886[] = {Value(s2_92692), Value(s2_92692)}; invoke(t227885, NM(155), SITE(143615), t227886, uint32_t(2)); }); });
Value p_92693 = ({ const Value t227887[] = {x_92625, Value(s2_92692)}; construct(G.Pen_109, t227887, uint32_t(2)); });
(void)({ const Value t227891 = ({ const Value t227890 = get(G.SEEN_140, NM(257), SITE(143616)); !truthy(t227890) ? t227890 : Value(less(({ const Value t227888 = global(NM(14), SITE(143617)); ({ Arr* t227889 = array(1); spread(t227889, get(get(G.SEEN_140, NM(257), SITE(143618)), NM(490), SITE(143619))); const Value t227889r = invoke(t227888, NM(288), SITE(143620), t227889->a, uint32_t(t227889->n)); keep(t227889); t227889r; }); }), Value(0.5), 0)); }); set(p_92693, NM(326), t227891, SITE(143621)); t227891; });
(void)({ const Value t227892 = p_92693; ({ const Value t227893[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t227894 = p_92693; ({ const Value t227895[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t227894, NM(1699), SITE(143622), t227895, uint32_t(3)); }); }), TX(5160)}; invoke(t227892, NM(278), SITE(143623), t227893, uint32_t(4)); }); });
(void)({ const Value t227896 = p_92693; ({ const Value t227897[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5817), get(K_92658, NM(242), SITE(143624)), TX(5499)}; invoke(t227896, NM(257), SITE(143625), t227897, uint32_t(6)); }); });
(void)({ const Value t227898 = x_92625; invoke(t227898, NM(38), SITE(143626), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_92627->v, NM(930), SITE(143627)), Value(12.0))) {
{
(void)({ const Value t227899 = x_92625; invoke(t227899, NM(31), SITE(143628), nullptr, uint32_t(0)); });
(void)({ const Value t227900 = x_92625; ({ const Value t227901[] = {cx_92663, Value(cy_92664)}; invoke(t227900, NM(180), SITE(143629), t227901, uint32_t(2)); }); });
double s2_92694 = (r_92665 / 100.0); Value p_92695 = ({ const Value t227902[] = {x_92625, Value(s2_92694)}; construct(G.Pen_109, t227902, uint32_t(2)); }); Value t_92696 = ({ const Value t227903 = get(q2_92627->v, NM(122), SITE(143630)); truthy(t227903) ? t227903 : Value(object()); }); bool go4_92697 = !!truthy(get(t_92696, NM(1394), SITE(143631))); bool all7_92698 = less(get(K_92658, NM(608), SITE(143632)), Value(0.0), 1);
(void)({ const Value t227904 = x_92625; ({ const Value t227905[] = {Value(s2_92694), Value(s2_92694)}; invoke(t227904, NM(155), SITE(143633), t227905, uint32_t(2)); }); });
(void)({ const Value t227909 = ({ const Value t227908 = get(G.SEEN_140, NM(257), SITE(143634)); !truthy(t227908) ? t227908 : Value(less(({ const Value t227906 = global(NM(14), SITE(143635)); ({ Arr* t227907 = array(1); spread(t227907, get(get(G.SEEN_140, NM(257), SITE(143636)), NM(490), SITE(143637))); const Value t227907r = invoke(t227906, NM(288), SITE(143638), t227907->a, uint32_t(t227907->n)); keep(t227907); t227907r; }); }), Value(0.5), 0)); }); set(p_92695, NM(326), t227909, SITE(143639)); t227909; });
bool oil3_92699 = (go4_92697 && less(({ const Value t227910 = get(t_92696, NM(2481), SITE(143640)); truthy(t227910) ? t227910 : Value(0.0); }), Value(0.7), 0)); bool dry6_92700 = (go4_92697 && !!truthy(get(t_92696, NM(2522), SITE(143641))));
for (Walk t227911(listed({listed({Value((-89.0)), Value((-64.0)), TX(5981), Value(oil3_92699)}), listed({Value(105.0), Value(38.0), TX(5198), Value(dry6_92700)}), listed({Value(89.0), Value((-64.0)), TX(5982), Value((go4_92697 && !truthy(get(t_92696, NM(35), SITE(143642)))))})})); t227911.next();) { const Value t227912 = listOf(t227911.now()); Value X_92701 = element(t227912, 0.0); Value Y_92702 = element(t227912, 1.0); Value c2_92703 = element(t227912, 2.0); Value on13_92704 = element(t227912, 3.0);
if (truthy(({ const Value t227913 = on13_92704; truthy(t227913) ? t227913 : Value((go4_92697 && all7_92698)); }))) {
(void)({ const Value t227914 = p_92695; ({ const Value t227915[] = {Value((({ double t227916 = (num(X_92701) * 10.0); (t227916 * num(get(q2_92627->v, NM(135), SITE(143643)))); }) / r_92665)), Value((({ double t227917 = (num(Y_92702) * 10.0); (t227917 * num(get(q2_92627->v, NM(135), SITE(143644)))); }) / r_92665)), Value(((90.0 * num(get(q2_92627->v, NM(135), SITE(143645)))) / r_92665)), c2_92703, ({ const bool t227918 = (go4_92697 && all7_92698); t227918 ? Value(t227918) : on13_92704; }), TX(4107)}; invoke(t227914, NM(257), SITE(143646), t227915, uint32_t(6)); }); });
}
}
(void)({ const Value t227919 = x_92625; invoke(t227919, NM(38), SITE(143647), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_92658, NM(576), SITE(143648)))) {
(void)({ const Value t227920 = get(get(G.Tach_148, NM(3404), SITE(143649)), NM(72), SITE(143650)); ({ Arr* t227921 = array(4); t227921->push(K_92658); t227921->push(x_92625); t227921->push(made(SHAPE(2182), {cx_92663, Value(0.0), Value((52.0 + (r_92665 * 0.8))), Value((r_92665 * 1.6)), Value(((cy_92664 - r_92665) - 15.0))})); spread(t227921, get(K_92658, NM(576), SITE(143651))); const Value t227921r = invoke(t227920, NM(226), SITE(143652), t227921->a, uint32_t(t227921->n)); keep(t227921); t227921r; }); });
}
Value w_92666 = get(C5_92629, NM(539), SITE(143653)); double R3_92667 = (num(get(self, NM(90), SITE(143654))) / num(d_92632));
(void)({ const Value t227922 = x_92625; invoke(t227922, NM(31), SITE(143655), nullptr, uint32_t(0)); });
(void)({ const Value t227923 = x_92625; ({ const Value t227924[] = {({ Value t227926 = add(get(box10_92626, NM(7), SITE(143656)), Value(mid5_92631)); add(t227926, Value(({ Value t227925 = get(w_92666, NM(7), SITE(143657)); (num(t227925) * num(get(q2_92627->v, NM(135), SITE(143658)))); }))); }), Value(({ Value t227931 = ({ Value t227927 = get(box10_92626, NM(8), SITE(143659)); add(t227927, get(q2_92627->v, NM(607), SITE(143660))); }); (num(t227931) - ({ Value t227930 = ({ const Value t227928 = _Cab_92558->v; ({ const Value t227929[] = {get(q2_92627->v, NM(930), SITE(143661))}; invoke(t227928, NM(3385), SITE(143662), t227929, uint32_t(1)); }); }); (num(t227930) * num(get(q2_92627->v, NM(135), SITE(143663)))); })); }))}; invoke(t227923, NM(180), SITE(143664), t227924, uint32_t(2)); }); });
(void)({ const Value t227932 = x_92625; ({ const Value t227933[] = {Value(1.0), ({ const Value t227934 = get(w_92666, NM(3011), SITE(143665)); truthy(t227934) ? t227934 : Value(1.0); })}; invoke(t227932, NM(155), SITE(143666), t227933, uint32_t(2)); }); });
(void)({ const Value t227935 = x_92625; ({ const Value t227936[] = {(truthy(get(E2_92628, NM(637), SITE(143669))) ? ({ const Value t227937[] = {Value((num(get(q2_92627->v, NM(363), SITE(143667))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp14_4151, undefined, t227937, uint32_t(3)); }) : get(q2_92627->v, NM(363), SITE(143668)))}; invoke(t227935, NM(556), SITE(143670), t227936, uint32_t(1)); }); });
(void)({ Value t227938 = get(self, NM(206), SITE(143671)); Value t227939 = get(self, NM(3391), SITE(143672)); f15832(t227938, t227939, get(self, NM(3392), SITE(143673)), Value((-R3_92667)), (-R3_92667), Value((2.0 * R3_92667)), Value((2.0 * R3_92667)), f__92656, x_92625, all6_92657, two7_92654, under__92653); });
if (truthy(({ const Value t227948 = ({ const Value t227943 = ({ Value t227941; t227941 = ({ const Value t227942 = get(q2_92627->v, NM(542), SITE(143674)); if (t227942.none()) goto L227940; get(t227942, NM(790), SITE(143675)); }); L227940: t227941; }); !truthy(t227943) ? t227943 : Value(equal(all6_92657, Value(1.0))); }); !truthy(t227948) ? t227948 : ({ Value t227945; t227945 = ({ const Value t227946 = get(self, NM(2289), SITE(143676)); if (t227946.none()) goto L227944; ({ const Value t227947[] = {Value(function(w15838, "", 1, {}, 2))}; invoke(t227946, NM(55), SITE(143677), t227947, uint32_t(1)); }); }); L227944: t227945; }); }))) {
{
(void)({ const Value t227949 = x_92625; invoke(t227949, NM(31), SITE(143678), nullptr, uint32_t(0)); });
(void)({ const Value t227950 = x_92625; ({ const Value t227951[] = {get(q2_92627->v, NM(135), SITE(143679)), Value((-num(get(q2_92627->v, NM(135), SITE(143680)))))}; invoke(t227950, NM(155), SITE(143681), t227951, uint32_t(2)); }); });
(void)({ Value t227954 = ({ const Value t227952 = get(self, NM(2289), SITE(143682)); ({ const Value t227953[] = {Value(function(w15839, "", 1, {}, 2))}; invoke(t227952, NM(52), SITE(143683), t227953, uint32_t(1)); }); }); Value t227955 = get(get(q2_92627->v, NM(542), SITE(143684)), NM(790), SITE(143685)); f4677(x_92625, t227954, t227955, (less(get(q2_92627->v, NM(1290), SITE(143687)), Value(0.5), 1) ? G.UNDER2_4169 : get(q2_92627->v, NM(542), SITE(143686))), MISSING); });
(void)({ const Value t227956 = x_92625; invoke(t227956, NM(38), SITE(143688), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t227957 = get(O2_92644, NM(171), SITE(143689)); ({ const Value t227958[] = {Value(function(w15840, "", 1, {}, 2))}; invoke(t227957, NM(55), SITE(143690), t227958, uint32_t(1)); }); }))) {
{
(void)({ const Value t227959 = x_92625; ({ const Value t227960[] = {get(q2_92627->v, NM(135), SITE(143691)), get(q2_92627->v, NM(135), SITE(143692))}; invoke(t227959, NM(155), SITE(143693), t227960, uint32_t(2)); }); });
(void)({ const Value t227961 = O2_92644; ({ const Value t227962[] = {x_92625, get(q2_92627->v, NM(122), SITE(143694)), Value(0.0), ({ Obj* t227963 = object(2); copyInto(t227963, own8_92662); t227963->put(NM(295), Value(1.0)); Value{t227963}; })}; invoke(t227961, NM(790), SITE(143695), t227962, uint32_t(4)); }); });
}
}
(void)({ const Value t227964 = x_92625; invoke(t227964, NM(38), SITE(143696), nullptr, uint32_t(0)); });
if (truthy(get(D9_92630, NM(539), SITE(143697)))) {
(void)({ const Value t227965 = self; ({ const Value t227966[] = {x_92625, K_92658, cx_92663, Value(cy_92664), Value(r_92665), Value(over21_92660)}; invoke(t227965, NM(2054), SITE(143698), t227966, uint32_t(6)); }); });
}
(void)({ const Value t227967 = x_92625; invoke(t227967, NM(38), SITE(143699), nullptr, uint32_t(0)); });
return Value(true);
}
// function 136959
Value w15837(const Call& c) { (void)c;   const Value box10_92626 = c.fn->held_()[0]; const double mid5_92631 = num(c.fn->held_()[1]); Box* q2_92627 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t227993 = listOf(c[0]); Value a2_92688 = element(t227993, 0.0); Value b_92689 = element(t227993, 1.0); Value top2_92690 = element(t227993, 3.0); 
return listed({({ Value t227994 = add(get(box10_92626, NM(7), SITE(143734)), Value(mid5_92631)); add(t227994, Value((num(a2_92688) * num(get(q2_92627->v, NM(135), SITE(143735)))))); }), ({ Value t227995 = add(get(box10_92626, NM(7), SITE(143736)), Value(mid5_92631)); add(t227995, Value((num(b_92689) * num(get(q2_92627->v, NM(135), SITE(143737)))))); }), Value(({ Value t227997 = ({ Value t227996 = get(box10_92626, NM(8), SITE(143738)); add(t227996, get(q2_92627->v, NM(607), SITE(143739))); }); (num(t227997) - (num(top2_92690) * num(get(q2_92627->v, NM(135), SITE(143740))))); }))});
}
// m3 137590
Value f15882(Value s2_92931) { 
return (truthy(s2_92931) ? ({ const Value t228391 = ({ const Value t228389 = s2_92931; ({ const Value t228390[] = {TX(197)}; invoke(t228389, NM(20), SITE(144038), t228390, uint32_t(1)); }); }); ({ const Value t228392[] = {Value(function(w15883, "", 1, {}, 2))}; invoke(t228391, NM(16), SITE(144039), t228392, uint32_t(1)); }); }) : null);
}
// thumb 137749
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value o_92999 = c[0]; Value u_93000 = c[1]; 
(void)({ const Value t228533[] = {o_92999, Value(G.STAND2_4228), Value((-1.0)), Value((-3.0)), TX(762), TX(2111)}; call(G.pose2_4244, undefined, t228533, uint32_t(6)); });
Value s2_93001 = ({ const Value t228534[] = {Value((num(u_93000) * 4.0))}; call(G.ease9_4208, undefined, t228534, uint32_t(1)); });
(void)({ const Value t228536 = ({ const Value t228535[] = {Value(0.05), Value(0.5), s2_93001}; call(G.mix13_4207, undefined, t228535, uint32_t(3)); }); put(o_92999, Value(11.0), t228536); t228536; });
(void)({ const Value t228538 = ({ const Value t228537[] = {Value((-0.62)), Value(0.04), s2_93001}; call(G.mix13_4207, undefined, t228537, uint32_t(3)); }); put(o_92999, Value(12.0), t228538); t228538; });
return undefined;
}
// function 138738
Value w15980(const Call& c) { (void)c;     Value s2_93315 = c[0]; 
(void)({ const double t229533 = 1.0; set(s2_93315, NM(2469), Value(t229533), SITE(144826)); t229533; });
return undefined;
}
// ground 140477
Value w16087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94159 = c[0]; Value L3_94160 = c[1]; Value k_94161 = c[2]; Value u_94162 = c[3]; 
Value m3_94163 = get(self, NM(235), SITE(147227)); Value C5_94164 = get(self, NM(128), SITE(147228)); Value v_94165 = get(self, NM(899), SITE(147229)); double ca_94166 = std::cos(num(get(m3_94163, NM(95), SITE(147230)))); double sa_94167 = std::sin(num(get(m3_94163, NM(95), SITE(147231)))); double slip3_94168 = std::fabs(({ double t232284 = ((-num(get(m3_94163, NM(2649), SITE(147232)))) * sa_94167); (t232284 + (num(get(m3_94163, NM(3493), SITE(147233))) * ca_94166)); })); Value hot3_94169 = (equal(k_94161, TX(4985)) ? ({ const Value t232285[] = {Value((num(v_94165) / 14.0))}; call(G.clamp19_4282, undefined, t232285, uint32_t(1)); }) : ({ const Value t232286[] = {Value((slip3_94168 / 6.0))}; call(G.clamp19_4282, undefined, t232286, uint32_t(1)); }));
if (less(hot3_94169, Value(0.06), 1)) {
{
{ Value i_94170 = ({ const Value t232288 = L3_94160; ({ const Value t232289[] = {Value(3.0), Value((55.0 * num(hot3_94169))), dt_94159}; invoke(t232288, NM(2797), SITE(147234), t232289, uint32_t(3)); }); });
for (; truthy(({ const double t232290 = num(i_94170); i_94170 = Value((t232290 - 1.0)); t232290; })); ) {
(void)({ const Value t232291 = L3_94160; ({ const Value t232292[] = {Value(0.0), ({ Value t232293 = get(m3_94163, NM(7), SITE(147235)); add(t232293, Value((num((truthy(double(i32(num(i_94170)) & i32(1.0))) ? get(C5_94164, NM(359), SITE(147236)) : get(C5_94164, NM(555), SITE(147237)))) * ca_94166))); }), Value(0.06), Value((num(get(m3_94163, NM(2649), SITE(147238))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t232294[] = {({ double t232295 = (num(u_94162) * 50.0); add(Value(t232295), i_94170); })}; call(G.rand_4288, undefined, t232294, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_94169))))}; invoke(t232291, NM(795), SITE(147239), t232292, uint32_t(7)); }); });
} }
}
}
for (Walk t232296(({ const Value t232298 = listed({get(C5_94164, NM(359), SITE(147240)), get(C5_94164, NM(555), SITE(147241))}); invoke(t232298, NM(51), SITE(147242), nullptr, uint32_t(0)); })); t232296.next();) { const Value t232297 = listOf(t232296.now()); Value j_94171 = element(t232297, 0.0); Value d_94172 = element(t232297, 1.0);
for (Walk t232299(listed({Value((-1.0)), Value(1.0)})); t232299.next();) { Value s2_94173 = t232299.now();
{
double o_94174 = ((num(s2_94173) * num(get(C5_94164, NM(4), SITE(147243)))) * 0.42); double X_94175 = (num(({ Value t232300 = get(m3_94163, NM(7), SITE(147244)); add(t232300, Value((num(d_94172) * ca_94166))); })) - (o_94174 * sa_94167)); Value Z6_94176 = add(({ Value t232301 = get(m3_94163, NM(108), SITE(147245)); add(t232301, Value((num(d_94172) * sa_94167))); }), Value((o_94174 * ca_94166))); double n3_94177 = ({ double t232302 = (num(j_94171) * 2.0); (t232302 + (less(s2_94173, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_94178 = element(({ const Value t232304 = self; Value t232303 = get(t232304, NM(1271), SITE(147246)); if (!truthy(t232303)) { t232303 = Value(array()); set(t232304, NM(1271), t232303, SITE(147247)); } t232303; }), n3_94177); Value on13_94179 = ({ const bool t232307 = less(hot3_94169, Value(0.1), 1); t232307 ? Value(t232307) : ({ const Value t232306 = ({ const bool t232305 = equal(k_94161, TX(6746)); !t232305 ? Value(t232305) : j_94171; }); !truthy(t232306) ? t232306 : Value(less(s2_94173, Value(0.0), 1)); }); });
if (truthy(({ const Value t232310 = ({ const Value t232308 = on13_94179; !truthy(t232308) ? t232308 : was_94178; }); !truthy(t232310) ? t232310 : Value((({ double t232309 = (X_94175 - num(element(was_94178, 0.0))); Jhypot(t232309, (num(Z6_94176) - num(element(was_94178, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3490), SITE(147248)), SITE(147249)), Value(700.0), 0)) {
(void)({ const Value t232311 = get(self, NM(3490), SITE(147250)); ({ const Value t232312[] = {listed({element(was_94178, 0.0), element(was_94178, 1.0), Value(X_94175), Z6_94176, Value((equal(k_94161, TX(6746)) ? 0.7 : (0.35 + (0.5 * num(hot3_94169))))), Value((equal(k_94161, TX(6746)) ? 2.0 : 0.0))})}; invoke(t232311, NM(2), SITE(147251), t232312, uint32_t(1)); }); });
}
(void)({ Value t232314 = get(self, NM(1271), SITE(147252)); ({ const Value t232313 = listed({Value(X_94175), Z6_94176}); put(t232314, Value(n3_94177), t232313); t232313; }); });
}
} else {
if ((!truthy(on13_94179) || !truthy(was_94178))) {
(void)({ Value t232316 = get(self, NM(1271), SITE(147253)); ({ const Value t232315 = listed({Value(X_94175), Z6_94176}); put(t232316, Value(n3_94177), t232315); t232315; }); });
}
}
}
}
}
if (truthy(({ const Value t232317 = get(self, NM(3496), SITE(147254)); !truthy(t232317) ? t232317 : Value(less(v_94165, Value(3.0), 1)); }))) {
{ Value i_94180 = ({ const Value t232319 = L3_94160; ({ const Value t232320[] = {Value(1.0), Value((80.0 * num(({ const Value t232321[] = {Value((num(v_94165) / 20.0))}; call(G.clamp19_4282, undefined, t232321, uint32_t(1)); })))), dt_94159}; invoke(t232319, NM(2797), SITE(147255), t232320, uint32_t(3)); }); });
for (; truthy(({ const double t232322 = num(i_94180); i_94180 = Value((t232322 - 1.0)); t232322; })); ) {
(void)({ const Value t232323 = L3_94160; ({ const Value t232324[] = {element(get(self, NM(1326), SITE(147256)), 0.0), Value((0.3 + (0.4 * num(({ const Value t232325[] = {({ double t232326 = (num(u_94162) * 60.0); add(Value(t232326), i_94180); })}; call(G.rand_4288, undefined, t232325, uint32_t(1)); }))))), Value(({ Value t232328 = get(m3_94163, NM(2649), SITE(147257)); (num(t232328) * (0.5 + (0.4 * num(({ const Value t232327[] = {add(u_94162, i_94180)}; call(G.rand_4288, undefined, t232327, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t232329[] = {({ double t232330 = (num(u_94162) * 20.0); add(Value(t232330), i_94180); })}; call(G.rand_4288, undefined, t232329, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t232331[] = {i_94180}; call(G.rand_4288, undefined, t232331, uint32_t(1)); })))))}; invoke(t232323, NM(3164), SITE(147258), t232324, uint32_t(5)); }); });
} }
}
if (equal(k_94161, TX(1110))) {
{ Value i_94181 = ({ const Value t232333 = L3_94160; ({ const Value t232334[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_94162)) * 0.32)))), dt_94159}; invoke(t232333, NM(2797), SITE(147259), t232334, uint32_t(3)); }); });
for (; truthy(({ const double t232335 = num(i_94181); i_94181 = Value((t232335 - 1.0)); t232335; })); ) {
(void)({ const Value t232336 = L3_94160; ({ const Value t232337[] = {Value((less(({ const Value t232338[] = {({ double t232339 = (num(u_94162) * 70.0); add(Value(t232339), i_94181); })}; call(G.rand_4288, undefined, t232338, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t232340 = get(m3_94163, NM(7), SITE(147260)); add(t232340, get(C5_94164, NM(1916), SITE(147261))); }), Value((num(get(C5_94164, NM(182), SITE(147262))) * 0.5)), Value((num(v_94165) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t232336, NM(795), SITE(147263), t232337, uint32_t(7)); }); });
} }
}
if ((equal(k_94161, TX(13768)) || equal(k_94161, TX(6746)))) {
{ Value i_94182 = ({ const Value t232342 = L3_94160; ({ const Value t232343[] = {Value(1.0), Value((num(({ const Value t232344[] = {Value((num(v_94165) / 20.0))}; call(G.clamp19_4282, undefined, t232344, uint32_t(1)); })) * 70.0)), dt_94159}; invoke(t232342, NM(2797), SITE(147264), t232343, uint32_t(3)); }); });
for (; truthy(({ const double t232345 = num(i_94182); i_94182 = Value((t232345 - 1.0)); t232345; })); ) {
(void)({ const Value t232346 = L3_94160; ({ const Value t232347[] = {({ Value t232348 = get(m3_94163, NM(7), SITE(147265)); add(t232348, (equal(k_94161, TX(6746)) ? get(C5_94164, NM(555), SITE(147266)) : Value(0.0))); }), Value(0.03), Value((num(v_94165) * (0.5 + (0.4 * num(({ const Value t232349[] = {({ double t232350 = (num(u_94162) * 40.0); add(Value(t232350), i_94182); })}; call(G.rand_4288, undefined, t232349, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t232351[] = {({ double t232352 = (num(u_94162) * 17.0); add(Value(t232352), i_94182); })}; call(G.rand_4288, undefined, t232351, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t232353[] = {i_94182}; call(G.rand_4288, undefined, t232353, uint32_t(1)); })))))}; invoke(t232346, NM(3164), SITE(147267), t232347, uint32_t(5)); }); });
} }
}
return undefined;
}
// shape10 141209
Value w16156(const Call& c) { (void)c;     Value i_94637 = c[0]; 
return i_94637;
}
// function 141921
Value w16213(const Call& c) { (void)c;   const Value c2_94928 = c.fn->held_()[0];  Value h4_94929 = c[0]; 
return ({ const Value t234411 = h4_94929; const Value t234412 = element(t234411, Value(1.0)); ({ const Value t234413[] = {c2_94928}; call(t234412, t234411, t234413, uint32_t(1)); }); });
}
// own6 142035
Value w16243(const Call& c) { Globals& G = *now_; (void)c;     Value i_94971 = c[0]; 
Value v_94972 = element(call(G.all5_4343, undefined, nullptr, uint32_t(0)), i_94971);
return (equal(Value(kindOf(v_94972)), TX(100)) ? ({ const Value t234566[] = {v_94972}; call(G.clean2_4344, undefined, t234566, uint32_t(1)); }) : TX(2));
}
// dyno 142131
Value w16250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94981 = c[0]; Value t_94982 = c[1]; 
const Value t234594 = get(self, NM(3527), SITE(149453)); needObject(t234594); Value cars6_94983 = get(t234594, NM(1391), SITE(149454)); Value store5_94984 = get(t234594, NM(1519), SITE(149455)); Value s2_94985 = get(element(cars6_94983, i_94981), NM(1169), SITE(149456)); Value key7_94986 = glue({get(t_94982, NM(1914), SITE(149457)), TX(488), get(t_94982, NM(1846), SITE(149458))});
if ((equal(get(t_94982, NM(1914), SITE(149459)), Value(1.0)) && equal(get(t_94982, NM(1846), SITE(149460)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3527), SITE(149461)), NM(3551), SITE(149462)), NM(2327), SITE(149463)), NM(2117), SITE(149464)))) {
(void)({ const Value t234595 = store5_94984; ({ const Value t234596[] = {add(TX(13840), i_94981), null}; invoke(t234595, NM(179), SITE(149465), t234596, uint32_t(2)); }); });
}
(void)({ const Value t234597 = self; invoke(t234597, NM(3552), SITE(149466), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t234599; t234599 = ({ const Value t234602 = ({ const Value t234600 = store5_94984; ({ const Value t234601[] = {add(TX(13840), i_94981), null}; invoke(t234600, NM(176), SITE(149467), t234601, uint32_t(2)); }); }); if (t234602.none()) goto L234598; get(t234602, NM(193), SITE(149468)); }); L234598: t234599; }), key7_94986)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(149469)))) {
{
(void)({ const Value t234605 = ({ const Value t234603[] = {({ const Value t234604[] = {TX(13841), TX(13392)}; construct(global(NM(3258), SITE(149470)), t234604, uint32_t(2)); }), made(SHAPE(2126), {TX(13393)})}; construct(global(NM(3259), SITE(149471)), t234603, uint32_t(2)); }); set(self, NM(4), t234605, SITE(149472)); t234605; });
(void)({ Value t234607 = get(self, NM(4), SITE(149473)); ({ const Value t234606 = Value(function(w16251, "", 1, {store5_94984, cars6_94983, self}, 2)); set(t234607, NM(3260), t234606, SITE(149474)); t234606; }); });
}
}
(void)({ const Value t234608 = key7_94986; set(self, NM(193), t234608, SITE(149475)); t234608; });
(void)({ const Value t234609 = get(self, NM(4), SITE(149476)); ({ const Value t234610[] = {made(SHAPE(2257), {i_94981, key7_94986, t_94982, get(s2_94985, NM(1864), SITE(149477)), get(s2_94985, NM(1845), SITE(149478))})}; invoke(t234609, NM(2586), SITE(149479), t234610, uint32_t(1)); }); });
return undefined;
}
// naming 142347
Value w16283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95076 = ({ Value t234941 = get(get(self, NM(3527), SITE(149817)), NM(1391), SITE(149818)); element(t234941, get(self, NM(110), SITE(149819))); }); Value s2_95077 = get(c2_95076, NM(1169), SITE(149820)); Value el2_95078 = ({ const Value t234942 = get(self, NM(82), SITE(149821)); ({ const Value t234943[] = {TX(13946)}; invoke(t234942, NM(2369), SITE(149822), t234943, uint32_t(1)); }); });
(void)({ const Value t234947 = glue({TX(13947), Value(G.LONG7_4342), TX(13948), ({ const Value t234944[] = {get(s2_95077, NM(64), SITE(149823))}; call(G.h_4347, undefined, t234944, uint32_t(1)); }), TX(13949), ({ const Value t234945[] = {({ const Value t234946[] = {get(c2_95076, NM(110), SITE(149824))}; call(G.own6_4345, undefined, t234946, uint32_t(1)); })}; call(G.h_4347, undefined, t234945, uint32_t(1)); }), TX(4798)}); set(el2_95078, NM(2351), t234947, SITE(149825)); t234947; });
Value f3_95079 = get(el2_95078, NM(3546), SITE(149826));
Box* over21_95080 = box(Value(false));
(void)({ const Value t234948 = f3_95079; invoke(t234948, NM(3416), SITE(149827), nullptr, uint32_t(0)); });
(void)({ const Value t234949 = f3_95079; invoke(t234949, NM(3569), SITE(149828), nullptr, uint32_t(0)); });
Value done2_95081 = Value(function(w16284, "done2", 1, {Value(reinterpret_cast<uint64_t>(over21_95080), 0), c2_95076, f3_95079, self}, 2));
(void)({ const Value t234950 = Value(function(w16285, "", 1, {done2_95081}, 2)); set(f3_95079, NM(3570), t234950, SITE(149829)); t234950; });
(void)({ const Value t234951 = Value(function(w16286, "", 0, {done2_95081}, 2)); set(f3_95079, NM(3571), t234951, SITE(149830)); t234951; });
return undefined;
}
// function 142940
Value w16329(const Call& c) { (void)c;     Value q2_95197 = c[0]; 
return Value(equal(get(q2_95197, NM(3610), SITE(150273)), Value(0.0)));
}
// function 143376
Value w16377(const Call& c) { (void)c;   const Value out10_95353 = c.fn->held_()[0];  Value v3_95365 = c[0]; 
return Value(!truthy(({ const Value t236181 = out10_95353; ({ const Value t236182[] = {Value(function(w16378, "", 1, {v3_95365}, 2))}; invoke(t236181, NM(55), SITE(151021), t236182, uint32_t(1)); }); })));
}
// up3 143712
Value w16417(const Call& c) { Globals& G = *now_; (void)c;     Value x_95490 = c[0]; Value a2_95491 = c[1]; Value b_95492 = c[2]; 
Value t_95493 = ({ const Value t236649[] = {Value(({ double t236650 = (num(x_95490) - num(a2_95491)); (t236650 / (num(b_95492) - num(a2_95491))); }))}; call(G.lim3_4388, undefined, t236649, uint32_t(1)); });
return Value(({ double t236651 = (num(t_95493) * num(t_95493)); (t236651 * (3.0 - (2.0 * num(t_95493)))); }));
}
// function 143742
Value w16440(const Call& c) { Globals& G = *now_; (void)c;     Value e_95522 = c[0]; 
return Value(({ double t236820 = ({ double t236818 = ({ Value t236815 = ({ Value t236812 = ({ const Value t236809[] = {e_95522, TX(2022)}; call(G.at12_4391, undefined, t236809, uint32_t(2)); }); add(t236812, Value(({ double t236811 = (0.6 * num(({ const Value t236810[] = {e_95522, TX(14004), TX(166)}; call(G.at12_4391, undefined, t236810, uint32_t(3)); }))); (t236811 * num(get(e_95522, NM(1620), SITE(151577)))); }))); }); (num(t236815) * num(({ Value t236814 = ({ double t236813 = (num(get(e_95522, NM(3665), SITE(151578))) * 1.2); add(Value(t236813), get(e_95522, NM(326), SITE(151579))); }); add(t236814, Value((0.25 * num(get(e_95522, NM(263), SITE(151580)))))); }))); }); (t236818 * num(({ const Value t236816 = e_95522; ({ const Value t236817[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t236816, NM(395), SITE(151581), t236817, uint32_t(3)); }); }))); }); (t236820 * num(({ const Value t236819[] = {get(e_95522, NM(104), SITE(151582)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t236819, uint32_t(3)); }))); }));
}
// function 143770
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value e_95549 = c[0]; 
return Value((({ Value t237044 = ({ const Value t237041[] = {e_95549, TX(1909), TX(1908), TX(810)}; call(G.at12_4391, undefined, t237041, uint32_t(4)); }); (num(t237044) * num(({ const Value t237042 = e_95549; ({ const Value t237043[] = {Value(0.0), Value(5.0)}; invoke(t237042, NM(377), SITE(151692), t237043, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143831
Value w16523(const Call& c) { (void)c;     Value e_95605 = c[0]; 
return Value((({ Value t237399 = ({ const Value t237395 = e_95605; ({ const Value t237396[] = {TX(52), TX(182), TX(3334)}; invoke(t237395, NM(53), SITE(151863), t237396, uint32_t(3)); }); }); (num(t237399) * num(({ const Value t237397 = e_95605; ({ const Value t237398[] = {Value((-1.0)), Value(4.0)}; invoke(t237397, NM(377), SITE(151864), t237398, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143843
Value w16534(const Call& c) { Globals& G = *now_; (void)c;     Value e_95616 = c[0]; 
return Value((({ double t237470 = ({ double t237468 = ({ Value t237465 = ({ const Value t237462 = e_95616; ({ const Value t237463[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t237462, NM(395), SITE(151896), t237463, uint32_t(3)); }); }); (num(t237465) * num(({ Value t237464 = get(e_95616, NM(326), SITE(151897)); add(t237464, Value((0.8 * num(get(e_95616, NM(3665), SITE(151898)))))); }))); }); (t237468 * num(({ const Value t237466 = e_95616; ({ const Value t237467[] = {TX(3334), TX(182), TX(52)}; invoke(t237466, NM(53), SITE(151899), t237467, uint32_t(3)); }); }))); }); (t237470 * num(({ const Value t237469[] = {get(e_95616, NM(104), SITE(151900)), Value(9.0), Value(14.0)}; call(G.up3_4389, undefined, t237469, uint32_t(3)); }))); }) * 1.3));
}
// function 143864
Value w16553(const Call& c) { Globals& G = *now_; (void)c;     Value e_95635 = c[0]; 
return Value((({ Value t237627 = ({ Value t237625 = ({ const Value t237613[] = {e_95635, TX(14034)}; call(G.at12_4391, undefined, t237613, uint32_t(2)); }); add(t237625, ({ const Value t237624 = ({ const Value t237621 = ({ const Value t237618 = ({ const Value t237614 = e_95635; ({ const Value t237615[] = {TX(14046), Value(600.0)}; invoke(t237614, NM(2193), SITE(151959), t237615, uint32_t(2)); }); }); truthy(t237618) ? t237618 : ({ const Value t237616 = e_95635; ({ const Value t237617[] = {TX(14047), Value(600.0)}; invoke(t237616, NM(2193), SITE(151960), t237617, uint32_t(2)); }); }); }); truthy(t237621) ? t237621 : ({ const Value t237619 = e_95635; ({ const Value t237620[] = {TX(8151), Value(600.0)}; invoke(t237619, NM(2193), SITE(151961), t237620, uint32_t(2)); }); }); }); truthy(t237624) ? t237624 : ({ const Value t237622 = e_95635; ({ const Value t237623[] = {TX(8147), Value(500.0)}; invoke(t237622, NM(2193), SITE(151962), t237623, uint32_t(2)); }); }); })); }); (num(t237627) * num(({ const Value t237626[] = {e_95635, Value(1.0), Value(2.6)}; call(G.airy_4396, undefined, t237626, uint32_t(3)); }))); }) * 0.9));
}
// function 143881
Value w16569(const Call& c) { Globals& G = *now_; (void)c;     Value e_95651 = c[0]; 
return Value((({ double t237790 = ({ double t237789 = ({ double t237786 = ({ Value t237784 = ({ Value t237782 = ({ const Value t237778 = e_95651; ({ const Value t237779[] = {Value(900.0)}; invoke(t237778, NM(197), SITE(152025), t237779, uint32_t(1)); }); }); add(t237782, Value((0.5 * num(({ const Value t237780 = e_95651; ({ const Value t237781[] = {TX(52)}; invoke(t237780, NM(53), SITE(152026), t237781, uint32_t(1)); }); }))))); }); (num(t237784) * num(({ const Value t237783[] = {e_95651, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4392, undefined, t237783, uint32_t(4)); }))); }); (t237786 * num(({ const Value t237785[] = {get(e_95651, NM(104), SITE(152027)), Value(14.0), Value(19.0)}; call(G.up3_4389, undefined, t237785, uint32_t(3)); }))); }); (t237789 * num(((equal(get(e_95651, NM(78), SITE(152029)), TX(33)) || equal(get(e_95651, NM(78), SITE(152030)), TX(34))) ? Value(1.0) : ({ const Value t237787 = e_95651; ({ const Value t237788[] = {Value(125.0), Value(262.0)}; invoke(t237787, NM(395), SITE(152028), t237788, uint32_t(2)); }); })))); }); (t237790 * ((equal(get(e_95651, NM(1901), SITE(152031)), Value(6.0)) || equal(get(e_95651, NM(1901), SITE(152032)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 144078
Value w16703(const Call& c) { (void)c;     Value e_95793 = c[0]; 
return Value(({ Value t238567 = ({ const Value t238563 = e_95793; ({ const Value t238564[] = {TX(88), TX(1903), TX(7989), TX(1854), TX(1799)}; invoke(t238563, NM(53), SITE(152419), t238564, uint32_t(5)); }); }); (num(t238567) * ({ double t238566 = ({ double t238565 = (num(get(e_95793, NM(3664), SITE(152420))) * 1.6); (t238565 + (num(get(e_95793, NM(3665), SITE(152421))) * 1.3)); }); (t238566 + (0.2 * num(get(e_95793, NM(263), SITE(152422))))); })); }));
}
// function 144082
Value w16707(const Call& c) { (void)c;     Value e_95797 = c[0]; 
return Value((({ double t238590 = ({ Value t238587 = ({ const Value t238583 = e_95797; ({ const Value t238584[] = {TX(88), TX(182), TX(1903), TX(1854)}; invoke(t238583, NM(53), SITE(152429), t238584, uint32_t(4)); }); }); (num(t238587) * num(add(({ const Value t238585 = e_95797; ({ const Value t238586[] = {Value((-6.0)), Value(0.0)}; invoke(t238585, NM(377), SITE(152430), t238586, uint32_t(2)); }); }), Value(0.3)))); }); (t238590 * num(({ const Value t238588 = e_95797; ({ const Value t238589[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t238588, NM(395), SITE(152431), t238589, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144094
Value w16719(const Call& c) { (void)c;     Value e_95809 = c[0]; 
return Value(({ double t238660 = ({ Value t238657 = add(({ const Value t238654 = e_95809; ({ const Value t238655[] = {Value(2000.0)}; invoke(t238654, NM(197), SITE(152473), t238655, uint32_t(1)); }); }), Value(0.06)); (num(t238657) * ({ double t238656 = (0.5 + (0.6 * num(get(e_95809, NM(3665), SITE(152474))))); (t238656 + (0.7 * num(get(e_95809, NM(326), SITE(152475))))); })); }); (t238660 * (truthy(({ const Value t238658 = e_95809; ({ const Value t238659[] = {TX(1743)}; invoke(t238658, NM(53), SITE(152476), t238659, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 146465
Value w17087(const Call& c) { Globals& G = *now_; (void)c;     Value w_96981 = c[0]; 
return element(G.DUO_4458, w_96981);
}
// function 146473
Value w17089(const Call& c) { (void)c;     Value c2_96987 = c[0]; 
return get(c2_96987, NM(2532), SITE(156303));
}
// any 146575
Value w17123(const Call& c) { (void)c;     Value l_97070 = c[0]; 
return element(l_97070, double(i32(({ double t243185 = chance(); (t243185 * num(lengthOf(l_97070, SITE(156428)))); })) | i32(0.0)));
}
// function 146668
Value w17127(const Call& c) { (void)c;   const Value d_97075 = c.fn->held_()[0];  Value n3_97076 = c[0]; Value q2_97077 = c[1]; 
return Value((((num(n3_97076) * num(element(get(d_97075, NM(0), SITE(156480)), q2_97077))) * M_PI) / 30000.0));
}
// blind 147942
Value w17220(const Call& c) { (void)c;      
return Value(false);
}
// X 148115
Value f17244(Value q2_97774, Value box10_97749, Value s2_97753, double m3_97756) { 
return ({ Value t245502 = ({ Value t245501 = get(box10_97749, NM(7), SITE(158431)); add(t245501, Value((num(get(box10_97749, NM(4), SITE(158432))) * 0.36))); }); add(t245502, Value(((num(q2_97774) - num(s2_97753)) * m3_97756))); });
}
Value w17244(const Call& c) { (void)c; const Value box10_97749 = c.fn->held_()[0]; const Value s2_97753 = c.fn->held_()[1]; const double m3_97756 = num(c.fn->held_()[2]); return Value(f17244(c[0], box10_97749, s2_97753, m3_97756)); }
// constructor 148921
Value w17339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246544 = self; invoke(t246544, NM(178), SITE(159363), nullptr, uint32_t(0)); });
return self;
}
// warm 149550
Value w17389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3521), SITE(160242)))) {
(void)({ const Value t247333 = ({ const Value t247331 = global(NM(2950), SITE(160243)); ({ const Value t247332[] = {G.ride_exports_4017}; invoke(t247331, NM(2951), SITE(160244), t247332, uint32_t(1)); }); }); ({ const Value t247334[] = {Value(function(w17390, "", 1, {self}, 2)), Value(function(w17391, "", 0, {}, 2))}; invoke(t247333, NM(1219), SITE(160245), t247334, uint32_t(2)); }); });
}
return undefined;
}
// flat10 150017
Value w17439(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_98704 = c.fn->held_()[0]; const Value box10_98718 = c.fn->held_()[1]; const Value st4_98717 = c.fn->held_()[2];   
return f1974(x_98704, box10_98718, get(self, NM(119), SITE(161725)), st4_98717);
}
// constructor 150583
Value w17501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98990 = c[0]; Value t248935 = c[1]; if (t248935.undef()) t248935 = Value(function(w17502, "get", 0, {}, 2)); Value get_98991 = t248935; 
(void)({ const Value t248936 = h4_98990; set(self, NM(182), t248936, SITE(162062)); t248936; });
(void)({ const Value t248937 = get_98991; set(self, NM(176), t248937, SITE(162063)); t248937; });
(void)({ const Value t248939 = ({ Obj* t248938 = object(1); copyInto(t248938, G.STD_4553); Value{t248938}; }); set(self, NM(16), t248939, SITE(162064)); t248939; });
(void)({ const Value t248940 = TX(1442); set(self, NM(387), t248940, SITE(162065)); t248940; });
(void)({ const double t248941 = 1.0; set(self, NM(481), Value(t248941), SITE(162066)); t248941; });
(void)({ const double t248942 = 0.06; set(self, NM(2132), Value(t248942), SITE(162067)); t248942; });
(void)({ const Value t248943 = Value(object()); set(self, NM(1200), t248943, SITE(162068)); t248943; });
(void)({ const Value t248944 = Value(object()); set(self, NM(167), t248944, SITE(162069)); t248944; });
(void)({ const Value t248945 = Value(object()); set(self, NM(458), t248945, SITE(162070)); t248945; });
(void)({ const Value t248946 = made(SHAPE(2438), {Value(true), Value(true)}); set(self, NM(3843), t248946, SITE(162071)); t248946; });
(void)({ const double t248947 = 0.0; set(self, NM(3844), Value(t248947), SITE(162072)); t248947; });
return self;
}
// log 151690
Value w17600(const Call& c) { (void)c;     Value x_99163 = c[0]; Value k_99164 = c[1]; 
return glue({TX(14523), (equal(k_99164, TX(14513)) ? TX(14524) : TX(14525))});
}
// act 151735
Value w17615(const Call& c) { (void)c;     Value x_99176 = c[0]; Value k_99177 = c[1]; 
(void)({ const double t249400 = 1.0; set(get(x_99176, NM(181), SITE(162497)), NM(1993), Value(t249400), SITE(162498)); t249400; });
if (equal(k_99177, TX(7986))) {
(void)({ const double t249401 = 1.0; set(get(x_99176, NM(181), SITE(162499)), NM(539), Value(t249401), SITE(162500)); t249401; });
}
return undefined;
}
// none 151906
Value w17667(const Call& c) { (void)c;      
return TX(14816);
}
// tease 152118
Value w17733(const Call& c) { (void)c;      
return TX(15034);
}
// added 152927
Value w17887(const Call& c) { (void)c;     Value l_99487 = c[0]; 
return ({ const Value t249714 = ({ const Value t249709 = global(NM(50), SITE(162896)); ({ const Value t249710[] = {({ const Value t249712 = ({ const Value t249711 = l_99487; truthy(t249711) ? t249711 : Value(array()); }); ({ const Value t249713[] = {Value(function(w17888, "", 2, {}, 2)), Value(object())}; invoke(t249712, NM(498), SITE(162897), t249713, uint32_t(2)); }); })}; invoke(t249709, NM(51), SITE(162898), t249710, uint32_t(1)); }); }); ({ const Value t249715[] = {Value(function(w17889, "", 1, {}, 2))}; invoke(t249714, NM(52), SITE(162899), t249715, uint32_t(1)); }); });
}
// sprayPrice 152987
Value w17904(const Call& c) { Globals& G = *now_; (void)c;     Value i_99523 = c[0]; Value v_99524 = c[1]; 
Value c2_99525 = element(G.CARS4_4615, i_99523); double base10_99526 = ({ Value t249761 = ({ const Value t249758[] = {Value((500.0 + (num(get(c2_99525, NM(2016), SITE(162929))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp29_4600, undefined, t249758, uint32_t(3)); }); (num(t249761) * num(({ const Value t249760 = ({ Value t249759 = made(SHAPE(2461), {Value(0.4), Value(0.12), Value(2.2)}); element(t249759, get(c2_99525, NM(56), SITE(162930))); }); truthy(t249760) ? t249760 : Value(1.0); }))); });
return ({ const Value t249762[] = {Value((base10_99526 * num((equal(Value(kindOf(v_99524)), TX(1754)) ? Value(1.15) : (truthy(({ const Value t249766 = v_99524; ({ const Value t249767[] = {TX(4462)}; invoke(t249766, NM(354), SITE(162933), t249767, uint32_t(1)); }); })) ? get(({ Value t249765 = G.WILD3_1260; element(t249765, ({ const Value t249763 = v_99524; ({ const Value t249764[] = {Value(2.0)}; invoke(t249763, NM(211), SITE(162931), t249764, uint32_t(1)); }); })); }), NM(135), SITE(162932)) : Value(1.0))))))}; call(G.round52_4605, undefined, t249762, uint32_t(1)); });
}
// learn 153167
Value w17958(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99631 = c[0]; Value k_99632 = c[1]; 
if (!truthy(get(car3_99631, NM(1952), SITE(163073)))) {
(void)({ const Value t249974 = ({ const Value t249969[] = {({ const Value t249970[] = {({ Value t249973 = ({ const Value t249971 = get(car3_99631, NM(1973), SITE(163074)); truthy(t249971) ? t249971 : Value(0.0); }); add(t249973, Value(((100.0 - num(({ const Value t249972 = get(car3_99631, NM(1973), SITE(163075)); truthy(t249972) ? t249972 : Value(0.0); }))) * num(k_99632)))); }), Value(0.0), Value(100.0)}; call(G.clamp29_4600, undefined, t249970, uint32_t(3)); })}; call(G.r2_4601, undefined, t249969, uint32_t(1)); }); set(car3_99631, NM(1973), t249974, SITE(163076)); t249974; });
}
return undefined;
}
// tellsOf 153179
Value w17966(const Call& c) { (void)c;     Value car3_99642 = c[0]; 
return ({ const Value t249990 = ({ const Value t249988 = get(car3_99642, NM(1912), SITE(163084)); ({ const Value t249989[] = {Value(function(w17967, "", 1, {car3_99642}, 2))}; invoke(t249988, NM(52), SITE(163085), t249989, uint32_t(1)); }); }); ({ const Value t249991[] = {Value(function(w17968, "", 1, {car3_99642}, 2))}; invoke(t249990, NM(16), SITE(163086), t249991, uint32_t(1)); }); });
}
// ok 153619
Value w18090(const Call& c) { (void)c;     Value s2_99769 = c[0]; 
return ({ const bool t250237 = ((!truthy(get(s2_99769, NM(2025), SITE(163292))) && !truthy(get(s2_99769, NM(2026), SITE(163293)))) && less(get(s2_99769, NM(1958), SITE(163294)), Value(0.0), 1)); !t250237 ? Value(t250237) : ({ const Value t250235 = get(s2_99769, NM(1391), SITE(163295)); ({ const Value t250236[] = {Value(function(w18091, "", 1, {s2_99769}, 2))}; invoke(t250235, NM(55), SITE(163296), t250236, uint32_t(1)); }); }); });
}
// function 153822
Value w18124(const Call& c) { (void)c;   const Value l_99829 = c.fn->held_()[0];  Value x_99835 = c[0]; 
return Value(!equal(x_99835, l_99829));
}
// homeSum 155212
Value w18245(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100161 = c[0]; 
Value z_100162 = ({ const Value t251614[] = {s2_100161}; call(global(NM(1975), SITE(164349)), undefined, t251614, uint32_t(1)); });
(void)({ const Value t251615 = Value(array()); set(z_100162, NM(2047), t251615, SITE(164350)); t251615; });
(void)({ const Value t251616 = G.A2_4795; ({ const Value t251617[] = {z_100162}; invoke(t251616, NM(447), SITE(164351), t251617, uint32_t(1)); }); });
return ({ Obj* t251618 = object(2); copyInto(t251618, ({ const Value t251619[] = {Value(({ Value t251620 = get(z_100162, NM(885), SITE(164352)); (num(t251620) - num(get(s2_100161, NM(885), SITE(164353)))); }))}; call(G.net3_4805, undefined, t251619, uint32_t(1)); })); t251618->put(NM(476), ({ const Value t251621[] = {get(z_100162, NM(2047), SITE(164354))}; call(G.movesText_4684, undefined, t251621, uint32_t(1)); })); Value{t251618}; });
}
// function 155747
Value w18309(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100308 = c[0]; 
return ({ const Value t252241[] = {q2_100308}; call(G.sec5_4606, undefined, t252241, uint32_t(1)); });
}
// function 155792
Value w18350(const Call& c) { (void)c;     Value x_100385 = c[0]; 
return get(x_100385, NM(181), SITE(165475));
}
// out 155906
Value w18420(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100501 = c[0]; Value id_100502 = c[1]; Value w_100503 = c[2]; 
Value m3_100504 = element(get(s2_100501, NM(1951), SITE(165898)), id_100502);
if (truthy(m3_100504)) {
(void)({ const double t253110 = ({ Value t253109 = get(m3_100504, NM(924), SITE(165899)); Jmax(num(t253109), num((truthy(w_100503) ? add(add(({ const Value t253107[] = {s2_100501}; call(G.stamp2_4718, undefined, t253107, uint32_t(1)); }), Value(1.0)), w_100503) : Value((({ Value t253108 = get(s2_100501, NM(395), SITE(165900)); (num(t253108) * G.WEEKS_4598); }) + 1.0))))); }); set(m3_100504, NM(924), Value(t253110), SITE(165901)); t253110; });
}
return undefined;
}
// h2 155921
Value w18435(const Call& c) { (void)c;     Value s2_100525 = c[0]; 
return ({ const Value t253140 = Value(toStr(({ const Value t253139 = s2_100525; !t253139.none() ? t253139 : TX(2); }))); ({ const Value t253141[] = {regex(TX(13830), "g"), Value(function(w18436, "", 1, {}, 2))}; invoke(t253140, NM(1537), SITE(165921), t253141, uint32_t(2)); }); });
}
// tick 156056
Value w18457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253351 = get(self, NM(3527), SITE(166175)); needObject(t253351); Value S37_100588 = get(t253351, NM(601), SITE(166176)); Value host4_100589 = get(t253351, NM(2192), SITE(166177)); Value r_100590 = get(S37_100588, NM(1784), SITE(166178)); Value t_100591 = get(host4_100589, NM(939), SITE(166179));
if ((!truthy(r_100590) || ({ Value t253352 = get(t_100591, NM(2378), SITE(166180)); equal(t253352, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t253353 = self; ({ const Value t253354[] = {r_100590, t_100591}; invoke(t253353, NM(2278), SITE(166181), t253354, uint32_t(2)); }); });
if ((less(get(t_100591, NM(2322), SITE(166182)), Value(0.0), 1) && less(get(t_100591, NM(1830), SITE(166183)), Value(5.0), 1))) {
{
({ const Value t253355 = r_100590; const Value t253357 = get(t253355, NM(115), SITE(166184)); const double t253358 = (num(t253357) + 1.0); set(t253355, NM(115), Value(t253358), SITE(166185)); t253358; });
if (({ Value t253359 = get(t_100591, NM(0), SITE(166186)); less(t253359, Value((num(get(t_100591, NM(1845), SITE(166187))) * 0.82)), 1); })) {
({ const Value t253360 = r_100590; const Value t253362 = get(t253360, NM(1307), SITE(166188)); const double t253363 = (num(t253362) + 1.0); set(t253360, NM(1307), Value(t253363), SITE(166189)); t253363; });
}
}
}
if (truthy(({ const bool t253366 = ((!truthy(get(r_100590, NM(2386), SITE(166190))) && !truthy(get(r_100590, NM(2340), SITE(166191)))) && less(get(t_100591, NM(1756), SITE(166192)), Value(1.0), 0)); !t253366 ? Value(t253366) : ({ const Value t253364 = self; ({ const Value t253365[] = {r_100590, t_100591}; invoke(t253364, NM(479), SITE(166193), t253365, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t253367 = true; set(r_100590, NM(2386), Value(t253367), SITE(166194)); t253367; });
(void)({ const Value t253368 = get(self, NM(3527), SITE(166195)); ({ const Value t253369[] = {TX(16165), TX(4967), Value(9000.0)}; invoke(t253368, NM(967), SITE(166196), t253369, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_100590, NM(412), SITE(166197))) && !truthy(get(r_100590, NM(2892), SITE(166198)))) && !truthy(get(r_100590, NM(2340), SITE(166199)))) && less(get(t_100591, NM(1756), SITE(166200)), Value(1.0), 3)) && (({ Value t253371 = ({ const Value t253370 = global(NM(1028), SITE(166201)); invoke(t253370, NM(939), SITE(166202), nullptr, uint32_t(0)); }); (num(t253371) - num(get(S37_100588, NM(2325), SITE(166203)))); }) > 600.0))) {
{
(void)({ const bool t253372 = true; set(r_100590, NM(2892), Value(t253372), SITE(166204)); t253372; });
(void)({ Value t253374; t253374 = ({ const Value t253375 = r_100590; const Value t253376 = get(t253375, NM(2789), SITE(166205)); if (t253376.none()) goto L253373; call(t253376, t253375, nullptr, uint32_t(0)); }); L253373: t253374; });
}
}
if (truthy(({ const Value t253379 = get(r_100590, NM(1903), SITE(166206)); !truthy(t253379) ? t253379 : Value((({ Value t253378 = ({ const Value t253377 = global(NM(1028), SITE(166207)); invoke(t253377, NM(939), SITE(166208), nullptr, uint32_t(0)); }); (num(t253378) - num(get(S37_100588, NM(2325), SITE(166209)))); }) > 1500.0)); }))) {
(void)({ const Value t253380 = self; ({ const Value t253381[] = {r_100590, t_100591}; invoke(t253380, NM(1973), SITE(166210), t253381, uint32_t(2)); }); });
}
return undefined;
}
// function 156901
Value w18544(const Call& c) { (void)c;     Value c2_100782 = c[0]; 
double u_100783 = Jmod(num(get(c2_100782, NM(122), SITE(166859))), 3.4); Value a2_100784 = add(element(get(get(c2_100782, NM(633), SITE(166860)), NM(374), SITE(166861)), 0.0), Value((3.3 * 0.28))); Value k_100785 = get(get(c2_100782, NM(2206), SITE(166862)), NM(135), SITE(166863));
if (!truthy(({ Value t253874; t253874 = ({ const Value t253875 = get(get(c2_100782, NM(77), SITE(166864)), NM(930), SITE(166865)); if (t253875.none()) goto L253873; get(t253875, NM(3922), SITE(166866)); }); L253873: t253874; }))) {
(void)({ const Value t253876 = get(c2_100782, NM(221), SITE(166867)); ({ const Value t253877[] = {({ const Value t253878 = c2_100782; ({ const Value t253879[] = {a2_100784}; invoke(t253878, NM(83), SITE(166868), t253879, uint32_t(1)); }); }), get(get(c2_100782, NM(2206), SITE(166869)), NM(8), SITE(166870)), Value(function(w18545, "", 1, {Value(u_100783)}, 2))}; invoke(t253876, NM(53), SITE(166871), t253877, uint32_t(3)); }); });
}
return undefined;
}
// rest3 157693
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value G16_101062 = c[0]; 
return Value((truthy(({ const Value t254504[] = {G16_101062}; call(G.fits_4967, undefined, t254504, uint32_t(1)); })) ? G.DECK3_4958 : 0.0));
}
// kettle 157779
Value w18679(const Call& c) { (void)c;     Value p_101082 = c[0]; Value t_101083 = c[1]; Value boil_101084 = c[2]; 
double j_101085 = (truthy(boil_101084) ? (std::sin((num(t_101083) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t254623 = p_101082; ({ const Value t254624[] = {Value(j_101085), Value(0.0), Value(function(w18680, "", 1, {}, 2))}; invoke(t254623, NM(431), SITE(167522), t254624, uint32_t(3)); }); });
{ double n3_101087 = 0.0;
for (; ({ double t254626 = n3_101087; (t254626 < (truthy(boil_101084) ? 5.0 : 2.0)); }); (n3_101087 = (n3_101087 + 1.0))) {
{
Value u_101088 = ({ double t254627 = (truthy(boil_101084) ? 0.9 : 0.28); double t254628 = n3_101087; f58(t_101083, t254627, t254628, Value((truthy(boil_101084) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t254629 = p_101082; ({ const Value t254630[] = {Value(({ double t254632 = (0.3 + (num(u_101088) * (truthy(boil_101084) ? 0.3 : 0.06))); (t254632 + (0.02 * std::sin(({ double t254631 = (num(t_101083) * 2.0); (t254631 + n3_101087); })))); })), Value((0.16 + (num(u_101088) * 0.42))), Value((0.025 + (num(u_101088) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t254633 = (truthy(boil_101084) ? 0.5 : 0.22); (t254633 * std::sin((num(u_101088) * M_PI))); }))}; invoke(t254629, NM(314), SITE(167523), t254630, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 158283
Value w18722(const Call& c) { (void)c;   const Value o_101220 = c.fn->held_()[0]; const double a2_101221 = num(c.fn->held_()[1]);  Value p_101222 = c[0]; 
return ({ const Value t255021 = p_101222; ({ const Value t255022[] = {Value(0.0), Value(0.0), Value(function(w18723, "", 1, {o_101220}, 2)), Value(a2_101221)}; invoke(t255021, NM(431), SITE(167755), t255022, uint32_t(4)); }); });
}
// function 158505
Value w18764(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101340 = c.fn->held_()[0]; const Value h4_101349 = c.fn->held_()[1]; const Value t_101344 = c.fn->held_()[2]; const Value pull2_101345 = c.fn->held_()[3]; const Value d_101347 = c.fn->held_()[4];  Value p2_101351 = c[0]; 
return ({ const Value t255272[] = {p2_101351, (equal(i_101340, ({ 0.0; undefined; })) ? Value(({ double t255273 = (G.BEAM2_4959 - 0.7); Jmin(t255273, num(add(h4_101349, Value(0.3)))); })) : h4_101349), Value(0.0), t_101344, pull2_101345, d_101347}; call(G.blockAt_4993, undefined, t255272, uint32_t(6)); });
}
// still 158737
Value w18846(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_6869;
}
// function 159337
Value w18917(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101598 = c.fn->held_()[0]; const Value s2_101599 = c.fn->held_()[1];  Value p2_101601 = c[0]; 
(void)({ const Value t255940 = p2_101601; ({ const Value t255941[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t255942 = p2_101601; ({ const Value t255943[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3704)}), listed({Value(0.3), TX(16423)}), listed({Value(1.0), TX(5449)})}; invoke(t255942, NM(236), SITE(168527), t255943, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255940, NM(126), SITE(168528), t255941, uint32_t(7)); }); });
(void)({ const Value t255944 = p2_101601; ({ const Value t255945[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16424), TX(16425), Value(0.01)}; invoke(t255944, NM(126), SITE(168529), t255945, uint32_t(7)); }); });
(void)({ const Value t255946 = p2_101601; ({ const Value t255947[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16426), TX(4153), Value(0.008)}; invoke(t255946, NM(126), SITE(168530), t255947, uint32_t(7)); }); });
(void)({ const Value t255948 = p2_101601; ({ const Value t255949[] = {Value(0.49), Value(0.765), Value(0.033), TX(16426)}; invoke(t255948, NM(112), SITE(168531), t255949, uint32_t(4)); }); });
(void)({ const Value t255950 = p2_101601; ({ const Value t255951[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_101598) * (truthy(get(s2_101599, NM(1592), SITE(168532))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_101598) * (truthy(get(s2_101599, NM(1592), SITE(168533))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK12_5038, Value(0.008)}; invoke(t255950, NM(183), SITE(168534), t255951, uint32_t(3)); }); });
(void)({ const Value t255952 = p2_101601; ({ const Value t255953[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_101599, NM(1592), SITE(168535))) ? TX(7129) : TX(16427)), Value(0.0)}; invoke(t255952, NM(112), SITE(168536), t255953, uint32_t(5)); }); });
(void)({ const Value t255954 = p2_101601; ({ const Value t255955[] = {Value(0.3), Value(0.38), Value(0.22), TX(1661)}; invoke(t255954, NM(112), SITE(168537), t255955, uint32_t(4)); }); });
(void)({ const Value t255956 = p2_101601; ({ const Value t255957[] = {Value(0.3), Value(0.38), Value(0.175), TX(16428)}; invoke(t255956, NM(112), SITE(168538), t255957, uint32_t(4)); }); });
(void)({ const Value t255958 = get(p2_101601, NM(7), SITE(168539)); invoke(t255958, NM(31), SITE(168540), nullptr, uint32_t(0)); });
(void)({ const Value t255959 = get(p2_101601, NM(7), SITE(168541)); invoke(t255959, NM(159), SITE(168542), nullptr, uint32_t(0)); });
(void)({ const Value t255960 = get(p2_101601, NM(7), SITE(168543)); ({ const Value t255961[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU73_5034}; invoke(t255960, NM(175), SITE(168544), t255961, uint32_t(5)); }); });
(void)({ const Value t255962 = get(p2_101601, NM(7), SITE(168545)); invoke(t255962, NM(290), SITE(168546), nullptr, uint32_t(0)); });
if (truthy(get(s2_101599, NM(1592), SITE(168547)))) {
(void)({ const Value t255963 = p2_101601; ({ const Value t255964[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_101598) * 5.0))))), TX(16429), Value(0.0)}; invoke(t255963, NM(126), SITE(168548), t255964, uint32_t(6)); }); });
}
double a2_101602 = (truthy(get(s2_101599, NM(1592), SITE(168549))) ? (num(t_101598) * 5.4) : 0.6);
for (Walk t255965(listed({listed({Value(0.0), TX(3833)}), listed({Value(1.0), TX(4221)}), listed({Value(2.0), TX(4273)}), listed({Value(3.0), TX(4219)})})); t255965.next();) { const Value t255966 = listOf(t255965.now()); Value n3_101603 = element(t255966, 0.0); Value c2_101604 = element(t255966, 1.0);
(void)({ const Value t255967 = p2_101601; ({ const Value t255968[] = {Value((0.3 + (0.1 * std::cos((a2_101602 + (num(n3_101603) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_101602 + (num(n3_101603) * 1.6)))))), Value(0.07), Value(0.045), c2_101604, Value(0.0)}; invoke(t255967, NM(216), SITE(168550), t255968, uint32_t(6)); }); });
}
if (truthy(get(s2_101599, NM(2172), SITE(168551)))) {
(void)({ const Value t255969 = p2_101601; ({ const Value t255970[] = {Value((0.3 + (0.1 * std::cos((a2_101602 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_101602 + 3.0))))), Value(function(w18918, "", 1, {}, 2)), Value(a2_101602)}; invoke(t255969, NM(431), SITE(168552), t255970, uint32_t(4)); }); });
}
(void)({ const Value t255971 = get(p2_101601, NM(7), SITE(168553)); invoke(t255971, NM(38), SITE(168554), nullptr, uint32_t(0)); });
(void)({ const Value t255972 = p2_101601; ({ const Value t255973[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1707), Value(0.016)}; invoke(t255972, NM(175), SITE(168555), t255973, uint32_t(7)); }); });
(void)({ const Value t255974 = p2_101601; ({ const Value t255975[] = {TX(16430), Value(0.3), Value(0.06), Value(0.035), TX(4123)}; invoke(t255974, NM(122), SITE(168556), t255975, uint32_t(5)); }); });
return undefined;
}
// function 159895
Value w18958(const Call& c) { (void)c;   const double o_101715 = num(c.fn->held_()[0]);  Value p2_101719 = c[0]; 
(void)({ const Value t256366 = p2_101719; ({ const Value t256367[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16508), Value(0.012)}; invoke(t256366, NM(183), SITE(168764), t256367, uint32_t(3)); }); });
(void)({ const Value t256368 = p2_101719; ({ const Value t256369[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4138)}; invoke(t256368, NM(126), SITE(168765), t256369, uint32_t(5)); }); });
(void)({ const Value t256370 = p2_101719; ({ const Value t256371[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_101715 > 0.3) ? TX(16348) : TX(16203))}; invoke(t256370, NM(112), SITE(168766), t256371, uint32_t(4)); }); });
(void)({ const Value t256372 = p2_101719; ({ const Value t256373[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16509), Value(0.005)}; invoke(t256372, NM(183), SITE(168767), t256373, uint32_t(3)); }); });
(void)({ const Value t256374 = p2_101719; ({ const Value t256375[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3896)}; invoke(t256374, NM(112), SITE(168768), t256375, uint32_t(4)); }); });
if ((o_101715 > 0.3)) {
{
(void)({ const Value t256376 = p2_101719; ({ const Value t256377[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_101715))}; invoke(t256376, NM(314), SITE(168769), t256377, uint32_t(5)); }); });
(void)({ const Value t256378 = p2_101719; ({ const Value t256379[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_101715)), Value(1.6)}; invoke(t256378, NM(314), SITE(168770), t256379, uint32_t(6)); }); });
}
}
return undefined;
}
// function 159926
Value w18969(const Call& c) { (void)c;   const double u_101738 = num(c.fn->held_()[0]);  Value p_101741 = c[0]; 
return ({ const Value t256417 = p_101741; ({ const Value t256418[] = {Value(0.0), Value(0.0), Value(function(w18970, "", 1, {Value(u_101738)}, 2))}; invoke(t256417, NM(431), SITE(168821), t256418, uint32_t(3)); }); });
}
// function 160105
Value w18995(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101799 = c[0]; 
const Value t256569 = c2_101799; needObject(t256569); Value P14_101800 = get(t256569, NM(633), SITE(168966)); double x_101801 = (num(get(P14_101800, NM(447), SITE(168967))) - 0.9); Value g_101802 = ({ const Value t256570[] = {TX(4339), ({ const Value t256571[] = {P14_101800}; call(G.door3_5079, undefined, t256571, uint32_t(1)); })}; construct(G.Way2_4929, t256570, uint32_t(2)); }); Value h4_101803 = ({ const Value t256572[] = {TX(2880), get(P14_101800, NM(447), SITE(168968))}; construct(G.Way2_4929, t256572, uint32_t(2)); });
(void)({ const Value t256575 = ({ const Value t256573 = g_101802; ({ const Value t256574[] = {Value(Jmax((x_101801 - 0.35), num(add(get(P14_101800, NM(12), SITE(168969)), Value(0.42))))), Value(0.8), made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t256573, NM(918), SITE(168970), t256574, uint32_t(3)); }); }); ({ const Value t256576[] = {Value(1.0)}; invoke(t256575, NM(644), SITE(168971), t256576, uint32_t(1)); }); });
Value t0_101804 = get(g_101802, NM(122), SITE(168972));
(void)({ const Value t256583 = ({ const Value t256581 = ({ const Value t256579 = ({ const Value t256577 = g_101802; ({ const Value t256578[] = {TX(58), Value(3.0)}; invoke(t256577, NM(922), SITE(168973), t256578, uint32_t(2)); }); }); ({ const Value t256580[] = {TX(762), Value(3.4)}; invoke(t256579, NM(922), SITE(168974), t256580, uint32_t(2)); }); }); ({ const Value t256582[] = {TX(662), Value(1.6)}; invoke(t256581, NM(922), SITE(168975), t256582, uint32_t(2)); }); }); ({ const Value t256584[] = {TX(816), Value(1.6)}; invoke(t256583, NM(922), SITE(168976), t256584, uint32_t(2)); }); });
Value t1_101805 = get(g_101802, NM(122), SITE(168977));
(void)({ const Value t256588 = ({ const Value t256585 = g_101802; ({ const Value t256586[] = {({ const Value t256587[] = {P14_101800}; call(G.door3_5079, undefined, t256587, uint32_t(1)); }), Value(1.0), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t256585, NM(918), SITE(168978), t256586, uint32_t(3)); }); }); ({ const Value t256589[] = {Value(1.0)}; invoke(t256588, NM(75), SITE(168979), t256589, uint32_t(1)); }); });
(void)({ const Value t256602 = ({ const Value t256600 = ({ const Value t256598 = ({ const Value t256596 = ({ const Value t256594 = ({ const Value t256592 = ({ const Value t256590 = h4_101803; ({ const Value t256591[] = {Value((num(t0_101804) - 0.2))}; invoke(t256590, NM(935), SITE(168980), t256591, uint32_t(1)); }); }); ({ const Value t256593[] = {Value((-1.0))}; invoke(t256592, NM(644), SITE(168981), t256593, uint32_t(1)); }); }); ({ const Value t256595[] = {TX(941), Value(3.0)}; invoke(t256594, NM(922), SITE(168982), t256595, uint32_t(2)); }); }); ({ const Value t256597[] = {TX(180), Value(1.6)}; invoke(t256596, NM(922), SITE(168983), t256597, uint32_t(2)); }); }); ({ const Value t256599[] = {TX(927), Value(1.8)}; invoke(t256598, NM(922), SITE(168984), t256599, uint32_t(2)); }); }); ({ const Value t256601[] = {TX(762), Value(2.4)}; invoke(t256600, NM(922), SITE(168985), t256601, uint32_t(2)); }); }); invoke(t256602, NM(75), SITE(168986), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256603[] = {g_101802, h4_101803}; call(G.longest_4930, undefined, t256603, uint32_t(2)); }), listed({listed({add(t0_101804, Value(0.3)), TX(4339), TX(16534)}), listed({add(t0_101804, Value(6.8)), TX(4339), TX(16535)})}), listed({listed({add(t0_101804, Value(5.9)), TX(16536), Value(0.0), Value(0.2), add(t0_101804, Value(10.0))})}), Value(function(w18996, "at", 1, {g_101802, t0_101804, t1_101805, Value(x_101801), P14_101800, h4_101803}, 0))});
}
// at 160219
Value w19029(const Call& c) { (void)c;   const Value h4_101893 = c.fn->held_()[0]; const Value g_101892 = c.fn->held_()[1];  Value t_101895 = c[0]; 
return made(SHAPE(2590), {({ const Value t256899 = h4_101893; ({ const Value t256900[] = {t_101895}; invoke(t256899, NM(53), SITE(169181), t256900, uint32_t(1)); }); }), listed({({ const Value t256901 = g_101892; ({ const Value t256902[] = {t_101895}; invoke(t256901, NM(53), SITE(169182), t256902, uint32_t(1)); }); })})});
}
// function 162248
Value w19210(const Call& c) { (void)c;     Value l_102376 = c[0]; 
return element(l_102376, 0.0);
}
// function 163355
Value w19413(const Call& c) { (void)c;      
return Value(0.22);
}
// constructor 164031
Value w19527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103268 = c[0]; 
(void)({ const Value t260767 = app_103268; set(self, NM(3527), t260767, SITE(172417)); t260767; });
Value box10_103269 = ({ const Value t260770 = ({ const Value t260768 = global(NM(5), SITE(172418)); ({ const Value t260769[] = {TX(16764)}; invoke(t260768, NM(39), SITE(172419), t260769, uint32_t(1)); }); }); set(self, NM(82), t260770, SITE(172420)); t260770; });
(void)({ const Value t260771 = TX(16765); set(box10_103269, NM(2347), t260771, SITE(172421)); t260771; });
(void)({ const Value t260772 = TX(16766); set(box10_103269, NM(2351), t260772, SITE(172422)); t260772; });
(void)({ const Value t260775 = ({ const Value t260773 = box10_103269; ({ const Value t260774[] = {TX(13838)}; invoke(t260773, NM(2369), SITE(172423), t260774, uint32_t(1)); }); }); set(self, NM(3993), t260775, SITE(172424)); t260775; });
(void)({ const Value t260778 = ({ const Value t260776 = box10_103269; ({ const Value t260777[] = {TX(2396)}; invoke(t260776, NM(2369), SITE(172425), t260777, uint32_t(1)); }); }); set(self, NM(2088), t260778, SITE(172426)); t260778; });
(void)({ const Value t260781 = ({ const Value t260779 = box10_103269; ({ const Value t260780[] = {TX(18)}; invoke(t260779, NM(2369), SITE(172427), t260780, uint32_t(1)); }); }); set(self, NM(128), t260781, SITE(172428)); t260781; });
Value snd_103270 = ({ const Value t260783 = ({ const Value t260782[] = {get(app_103268, NM(522), SITE(172429))}; construct(G.ShopSound_5210, t260782, uint32_t(1)); }); set(self, NM(902), t260783, SITE(172430)); t260783; });
(void)({ const Value t260785 = ({ const Value t260784[] = {get(self, NM(128), SITE(172431)), made(SHAPE(2678), {Value(function(w19528, "load", 0, {app_103268}, 2)), Value(function(w19529, "save", 1, {app_103268}, 2)), Value(function(w19530, "engineOf", 1, {}, 2)), Value(function(w19531, "sound", 0, {snd_103270}, 2)), Value(function(w19532, "hold", 0, {snd_103270}, 2)), Value(function(w19533, "tick", 1, {snd_103270}, 2))})}; construct(G.Shop_5223, t260784, uint32_t(2)); }); set(self, NM(360), t260785, SITE(172432)); t260785; });
(void)({ Value t260787; t260787 = ({ const Value t260789 = ({ const Value t260788 = get(global(NM(1111), SITE(172433)), NM(5), SITE(172434)); if (t260788.none()) goto L260786; get(t260788, NM(3994), SITE(172435)); }); if (t260789.none()) goto L260786; const Value t260790 = get(t260789, NM(2354), SITE(172436)); if (t260790.none()) goto L260786; ({ const Value t260791[] = {TX(16767), Value(function(w19534, "", 0, {self}, 2))}; call(t260790, t260789, t260791, uint32_t(2)); }); }); L260786: t260787; });
(void)({ Value t260793 = get(self, NM(360), SITE(172437)); ({ const Value t260792 = Value(function(w19535, "", 1, {app_103268, self}, 2)); set(t260793, NM(2550), t260792, SITE(172438)); t260792; }); });
(void)({ Value t260795 = get(get(self, NM(360), SITE(172439)), NM(2192), SITE(172440)); ({ const Value t260794 = Value(function(w19536, "", 0, {app_103268}, 2)); set(t260795, NM(2103), t260794, SITE(172441)); t260794; }); });
(void)({ const Value t260796 = get(self, NM(3993), SITE(172442)); ({ const Value t260797[] = {TX(4408), Value(function(w19537, "", 1, {self}, 2))}; invoke(t260796, NM(2354), SITE(172443), t260797, uint32_t(2)); }); });
return self;
}
// save 164040
Value w19529(const Call& c) { (void)c;   const Value app_103268 = c.fn->held_()[0];  Value m3_103271 = c[0]; 
return ({ const Value t260800 = get(app_103268, NM(1519), SITE(172446)); ({ const Value t260801[] = {TX(1136), m3_103271}; invoke(t260800, NM(179), SITE(172447), t260801, uint32_t(2)); }); });
}
// clamp45 164760
Value w19655(const Call& c) { (void)c;     Value x_103574 = c[0]; Value a2_103575 = c[1]; Value b_103576 = c[2]; 
return (less(x_103574, a2_103575, 0) ? a2_103575 : (less(x_103574, b_103576, 1) ? b_103576 : x_103574));
}
// hem 165087
double f19713(Value a2_103749, Value u_103742) { 
return ({ double t261997 = ({ double t261994 = (0.2 + (0.035 * std::sin((num(a2_103749) * 5.1)))); (t261994 + (0.02 * std::sin(((num(a2_103749) * 11.0) + 1.0)))); }); (t261997 + ({ double t261996 = (0.05 * std::sin(({ double t261995 = (num(u_103742) * 9.0); (t261995 + (num(a2_103749) * 2.0)); }))); (t261996 * Jmin(1.0, (num(u_103742) * 6.0))); })); });
}
// cam 165162
Value w19718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103799 = c[0]; 
return made(SHAPE(197), {Value((0.62 + (0.1 * std::sin((num(get(c2_103799, NM(830), SITE(173393))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t262027[] = {get(c2_103799, NM(122), SITE(173394)), Value(4.2), Value(9.0)}; call(G.st_5288, undefined, t262027, uint32_t(3)); })))))});
}
// box 165349
Value w19742(const Call& c) { Globals& G = *now_; (void)c;     Value v_103923 = c[0]; Value d_103924 = c[1]; 
Value l_103925 = ({ const Value t262313 = G.lot3_5325; ({ const Value t262314[] = {made(SHAPE(2347), {d_103924})}; invoke(t262313, NM(801), SITE(173533), t262314, uint32_t(1)); }); }); Value e_103926 = ({ const Value t262315 = G.lot3_5325; ({ const Value t262316[] = {l_103925}; invoke(t262315, NM(75), SITE(173534), t262316, uint32_t(1)); }); }); double m3_103927 = (num(e_103926) / 2.0);
return listed({Value(({ double t262318 = ((m3_103927 - (num(v_103923) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t262318), (({ Value t262317 = get(element(l_103925, 0.0), NM(235), SITE(173535)); (num(t262317) - (num(v_103923) / 2.0)); }) - 0.4)); })), Value(({ Value t262322 = add(e_103926, Value(2.4)); double t262323 = ((m3_103927 + (num(v_103923) / 2.0)) + 0.4); Jmax(Jmax(num(t262322), t262323), num(add(({ Value t262321 = get(({ const Value t262319 = l_103925; ({ const Value t262320[] = {Value((-1.0))}; invoke(t262319, NM(53), SITE(173536), t262320, uint32_t(1)); }); }), NM(235), SITE(173537)); add(t262321, Value((num(v_103923) / 2.0))); }), Value(0.4)))); }))});
}
// function 165642
Value w19783(const Call& c) { (void)c;     Value p2_104091 = c[0]; 
(void)({ const Value t262839 = p2_104091; ({ const Value t262840[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t262839, NM(314), SITE(173863), t262840, uint32_t(5)); }); });
(void)({ const Value t262841 = p2_104091; ({ const Value t262842[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t262841, NM(314), SITE(173864), t262842, uint32_t(6)); }); });
(void)({ const Value t262843 = p2_104091; ({ const Value t262844[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t262843, NM(314), SITE(173865), t262844, uint32_t(5)); }); });
return undefined;
}
// function 165716
Value w19794(const Call& c) { (void)c;     Value u_104119 = c[0]; 
return listed({Value((0.032 - (num(u_104119) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_104119) * 5.0)))))});
}
// at14 167243
Value f19985(Value c2_104904, Value f3_104905, double g_104896, double w_104894, double h4_104895) { Globals& G = *now_; 
return ({ const Value t265085 = ({ const Value t265082[] = {({ const Value t265083 = c2_104904; ({ const Value t265084[] = {TX(19)}; invoke(t265083, NM(41), SITE(175694), t265084, uint32_t(1)); }); }), Value(g_104896)}; construct(G.Pen7_5389, t265082, uint32_t(2)); }); ({ const Value t265086[] = {Value((w_104894 / 2.0)), Value((h4_104895 - (G.DOWN3_5398 * g_104896))), f3_104905}; invoke(t265085, NM(53), SITE(175695), t265086, uint32_t(3)); }); });
}
// draw 167392
Value w20005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175829)))) {
(void)({ const Value t265303 = self; invoke(t265303, NM(4009), SITE(175830), nullptr, uint32_t(0)); });
}
const Value t265304 = self; needObject(t265304); Value x_105030 = get(t265304, NM(7), SITE(175831)); Value k_105031 = get(t265304, NM(135), SITE(175832)); Value P14_105032 = get(t265304, NM(633), SITE(175833)); Value t_105033 = get(t265304, NM(122), SITE(175834)); Value p_105034 = ({ const Value t265305[] = {x_105030, k_105031}; construct(G.Pen7_5389, t265305, uint32_t(2)); }); Value live3_105035 = get(self, NM(923), SITE(175835)); Value arm3_105036 = (truthy(live3_105035) ? ({ const Value t265306 = self; invoke(t265306, NM(999), SITE(175836), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t265307 = true; set(p_105034, NM(832), Value(t265307), SITE(175837)); t265307; });
(void)({ const Value t265308 = x_105030; ({ const Value t265309[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265308, NM(1039), SITE(175838), t265309, uint32_t(6)); }); });
(void)({ const Value t265310 = TX(97); set(x_105030, NM(220), t265310, SITE(175839)); t265310; });
(void)({ const Value t265311 = self; ({ const Value t265312[] = {x_105030}; invoke(t265311, NM(1278), SITE(175840), t265312, uint32_t(1)); }); });
(void)({ const Value t265313 = x_105030; ({ const Value t265314[] = {get(self, NM(88), SITE(175841)), Value(0.0), Value(0.0)}; invoke(t265313, NM(46), SITE(175842), t265314, uint32_t(3)); }); });
(void)({ const Value t265315 = p_105034; ({ const Value t265316[] = {Value(0.0), get(self, NM(224), SITE(175843)), Value(function(w20006, "", 1, {P14_105032, live3_105035, t_105033, arm3_105036, self}, 2))}; invoke(t265315, NM(53), SITE(175844), t265316, uint32_t(3)); }); });
(void)({ const Value t265317 = TX(1868); set(x_105030, NM(220), t265317, SITE(175845)); t265317; });
(void)({ const Value t265318 = x_105030; ({ const Value t265319[] = {get(self, NM(271), SITE(175846)), Value(0.0), Value(0.0)}; invoke(t265318, NM(46), SITE(175847), t265319, uint32_t(3)); }); });
(void)({ const Value t265320 = TX(97); set(x_105030, NM(220), t265320, SITE(175848)); t265320; });
return undefined;
}
// back 167762
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value p_105269 = c[0]; 
(void)({ const Value t265855 = p_105269; ({ const Value t265856[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4138), Value(0.0)}; invoke(t265855, NM(126), SITE(176083), t265856, uint32_t(6)); }); });
{ double i_105270 = 0.0;
for (; (i_105270 < 40.0); (i_105270 = (i_105270 + 1.0))) {
(void)({ const Value t265858 = p_105269; ({ const Value t265859[] = {Value((num(({ const Value t265860[] = {Value(1.0), Value(i_105270)}; call(G.hash_226, undefined, t265860, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t265861[] = {Value(2.0), Value(i_105270)}; call(G.hash_226, undefined, t265861, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t265862[] = {Value(3.0), Value(i_105270)}; call(G.hash_226, undefined, t265862, uint32_t(2)); })), Value(0.012), TX(17338), Value(0.0)}; invoke(t265858, NM(126), SITE(176084), t265859, uint32_t(6)); }); });
} }
(void)({ const Value t265863 = p_105269; ({ const Value t265864[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4163)}; invoke(t265863, NM(126), SITE(176085), t265864, uint32_t(5)); }); });
for (Walk t265865(listed({listed({Value(0.9), TX(17339)}), listed({Value(0.76), TX(17339)}), listed({Value(0.62), TX(17339)}), listed({Value(0.48), TX(17340)}), listed({Value(0.34), TX(17341)})})); t265865.next();) { const Value t265866 = listOf(t265865.now()); Value y_105271 = element(t265866, 0.0); Value c2_105272 = element(t265866, 1.0);
{
(void)({ const Value t265867 = p_105269; ({ const Value t265868[] = {Value(9.6), Value((num(y_105271) - 0.06)), Value(0.27), Value(0.12), TX(17342), G.INK20_5413, Value(0.02)}; invoke(t265867, NM(126), SITE(176086), t265868, uint32_t(7)); }); });
(void)({ const Value t265869 = p_105269; ({ const Value t265870[] = {Value(9.67), y_105271, Value(0.04), c2_105272, Value(0.0)}; invoke(t265869, NM(112), SITE(176087), t265870, uint32_t(5)); }); });
(void)({ const Value t265871 = p_105269; ({ const Value t265872[] = {Value(9.8), y_105271, Value(0.04), c2_105272, Value(0.0)}; invoke(t265871, NM(112), SITE(176088), t265872, uint32_t(5)); }); });
}
}
return undefined;
}
// tip 167845
Value w20064(const Call& c) { (void)c;     Value q2_105293 = c[0]; 
return made(SHAPE(2734), {TX(661), Value(9.6), Value(8.0), listed({TX(3316), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4408), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4408), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4593), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w20065, "live", 2, {q2_105293}, 2))});
}
// function 167885
Value w20073(const Call& c) { (void)c;     Value p3_105314 = c[0]; 
return f1767(p3_105314, Value(0.0), Value(object()));
}
// back 168414
Value w20165(const Call& c) { Globals& G = *now_; (void)c;     Value p_105536 = c[0]; Value w_105537 = c[1]; Value h4_105538 = c[2]; 
(void)({ const Value t266595[] = {p_105536, w_105537, h4_105538, TX(17429), TX(17430)}; call(G.night10_5432, undefined, t266595, uint32_t(5)); });
{ double i_105539 = 0.0;
for (; (i_105539 < 9.0); (i_105539 = (i_105539 + 1.0))) {
(void)({ const Value t266597 = p_105536; ({ const Value t266598[] = {listed({listed({Value(((i_105539 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_105539 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t266599[] = {Value(i_105539), Value(3.0)}; call(G.hash_226, undefined, t266599, uint32_t(2)); })))))}), listed({Value(((i_105539 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_105539, 2.0)) ? TX(17431) : TX(17432)), Value(0.0)}; invoke(t266597, NM(221), SITE(176381), t266598, uint32_t(3)); }); });
} }
(void)({ const Value t266600 = p_105536; ({ const Value t266601[] = {Value((-0.1)), Value(0.3), add(w_105537, Value(0.2)), Value(0.16), TX(17433), Value(0.0)}; invoke(t266600, NM(126), SITE(176382), t266601, uint32_t(6)); }); });
(void)({ const Value t266602[] = {p_105536, w_105537, TX(17434), Value(0.3)}; call(G.tarmac2_5434, undefined, t266602, uint32_t(4)); });
{ double a2_105540 = 0.2;
for (; less(Value(a2_105540), w_105537, 0); (void)(a2_105540 = (a2_105540 + 1.6))) {
(void)({ const Value t266604 = p_105536; ({ const Value t266605[] = {Value(a2_105540), Value(0.1), Value(0.8), Value(0.035), TX(17435), Value(0.0)}; invoke(t266604, NM(126), SITE(176383), t266605, uint32_t(6)); }); });
} }
for (Walk t266606(listed({Value(0.55), Value((-0.55))})); t266606.next();) { Value r_105541 = t266606.now();
(void)({ const Value t266607 = p_105536; ({ const Value t266608[] = {Value(5.9), Value((-0.1)), Value(function(w20166, "", 1, {}, 2)), Value((num(r_105541) * 0.5)), Value(1.2), Value(0.9)}; invoke(t266607, NM(431), SITE(176384), t266608, uint32_t(6)); }); });
}
return undefined;
}
// function 168508
Value w20179(const Call& c) { (void)c;     Value p2_105586 = c[0]; 
(void)({ const Value t266750 = p2_105586; ({ const Value t266751[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t266750, NM(315), SITE(176424), t266751, uint32_t(3)); }); });
for (Walk t266752(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t266752.next();) { Value a2_105587 = t266752.now();
(void)({ const Value t266753 = p2_105586; ({ const Value t266754[] = {Value((num(a2_105587) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17461)}; invoke(t266753, NM(126), SITE(176425), t266754, uint32_t(5)); }); });
}
(void)({ const Value t266755 = p2_105586; ({ const Value t266756[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16599)}; invoke(t266755, NM(126), SITE(176426), t266756, uint32_t(5)); }); });
(void)({ const Value t266757 = p2_105586; ({ const Value t266758[] = {Value(0.0), Value(0.13), Value(function(w20180, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t266757, NM(431), SITE(176427), t266758, uint32_t(5)); }); });
return undefined;
}
// function 169640
Value w20341(const Call& c) { Globals& G = *now_; (void)c;     Value p_106103 = c[0]; Value w_106104 = c[1]; Value h4_106105 = c[2]; Value q2_106106 = c[3]; 
(void)({ const Value t268033 = p_106103; ({ const Value t268034[] = {Value((-0.1)), Value((-0.2)), add(w_106104, Value(0.2)), add(h4_106105, Value(0.3)), TX(5691), Value(0.0)}; invoke(t268033, NM(126), SITE(177096), t268034, uint32_t(6)); }); });
{ double i_106107 = 0.0;
for (; (i_106107 < 700.0); (i_106107 = (i_106107 + 1.0))) {
(void)({ const Value t268036 = p_106103; ({ const Value t268037[] = {Value((num(({ const Value t268038[] = {Value(1.0), Value(i_106107)}; call(G.hash_226, undefined, t268038, uint32_t(2)); })) * num(w_106104))), Value(((-0.1) + ({ Value t268040 = ({ const Value t268039[] = {Value(2.0), Value(i_106107)}; call(G.hash_226, undefined, t268039, uint32_t(2)); }); (num(t268040) * num(add(h4_106105, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_106107, 2.0)) ? TX(17666) : TX(17667)), Value(0.0)}; invoke(t268036, NM(126), SITE(177097), t268037, uint32_t(6)); }); });
} }
(void)({ const Value t268041 = p_106103; ({ const Value t268042[] = {Value((-0.1)), Value(0.41), add(w_106104, Value(0.2)), Value(0.1), TX(17668), Value(0.0)}; invoke(t268041, NM(126), SITE(177098), t268042, uint32_t(6)); }); });
{ double i_106108 = 0.0;
for (; (i_106108 < 30.0); (i_106108 = (i_106108 + 1.0))) {
(void)({ const Value t268044 = p_106103; ({ const Value t268045[] = {Value((num(({ const Value t268046[] = {Value(i_106108), Value(3.0)}; call(G.hash_226, undefined, t268046, uint32_t(2)); })) * num(w_106104))), Value((0.41 + (0.1 * num(({ const Value t268047[] = {Value(i_106108), Value(4.0)}; call(G.hash_226, undefined, t268047, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5691), Value(0.0)}; invoke(t268044, NM(216), SITE(177099), t268045, uint32_t(6)); }); });
} }
if (truthy(({ const Value t268048 = q2_106106; ({ const Value t268049[] = {TX(2970), TX(182)}; invoke(t268048, NM(4018), SITE(177100), t268049, uint32_t(2)); }); }))) {
(void)({ const Value t268050 = p_106103; ({ const Value t268051[] = {Value((-0.1)), Value(0.13), Value(function(w20342, "", 1, {}, 2)), Value(0.012)}; invoke(t268050, NM(431), SITE(177101), t268051, uint32_t(4)); }); });
} else {
(void)({ const Value t268052 = p_106103; ({ const Value t268053[] = {Value((-0.1)), Value(0.13), Value(function(w20343, "", 1, {}, 2)), Value(0.012)}; invoke(t268052, NM(431), SITE(177102), t268053, uint32_t(4)); }); });
}
(void)({ const Value t268054 = p_106103; ({ const Value t268055[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4023), Value(0.016)}; invoke(t268054, NM(183), SITE(177103), t268055, uint32_t(3)); }); });
(void)({ const Value t268056[] = {p_106103, TX(17669), Value(0.8), Value(0.25), Value(0.11), TX(4023), Value(0.06)}; call(G.hand5_5512, undefined, t268056, uint32_t(7)); });
for (Walk t268057(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t268057.next();) { const Value t268058 = listOf(t268057.now()); Value a2_106116 = element(t268058, 0.0); Value b_106117 = element(t268058, 1.0);
{
(void)({ const Value t268059 = p_106103; ({ const Value t268060[] = {a2_106116, b_106117, Value(0.03), TX(17571), G.INK21_5468, Value(0.003)}; invoke(t268059, NM(112), SITE(177104), t268060, uint32_t(6)); }); });
(void)({ const Value t268061 = p_106103; ({ const Value t268062[] = {a2_106116, b_106117, Value(0.02), TX(17572), Value(0.0)}; invoke(t268061, NM(112), SITE(177105), t268062, uint32_t(5)); }); });
}
}
(void)({ const Value t268063 = p_106103; ({ const Value t268064[] = {Value(1.36), Value(0.6), Value(function(w20344, "", 1, {}, 2))}; invoke(t268063, NM(431), SITE(177106), t268064, uint32_t(3)); }); });
return undefined;
}
// function 169666
Value w20344(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106118 = c[0]; 
return ({ const Value t268090[] = {p2_106118, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5492, undefined, t268090, uint32_t(4)); });
}
// fence 169742
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106142 = c[0]; 
Value n3_106143 = ({ const Value t268192 = ({ Value t268190; t268190 = ({ const Value t268191 = get(q2_106142, NM(302), SITE(177160)); if (t268191.none()) goto L268189; get(t268191, NM(115), SITE(177161)); }); L268189: t268190; }); truthy(t268192) ? t268192 : Value(3.0); }); bool late3_106144 = less(n3_106143, Value(14.0), 3);
return ({ const Value t268193[] = {({ Obj* t268194 = object(3); t268194->put(NM(385), Value(!truthy(({ const Value t268199 = ({ Value t268196; t268196 = ({ const Value t268198 = ({ const Value t268197 = get(q2_106142, NM(302), SITE(177162)); if (t268197.none()) goto L268195; get(t268197, NM(181), SITE(177163)); }); if (t268198.none()) goto L268195; get(t268198, NM(74), SITE(177164)); }); L268195: t268196; }); !truthy(t268199) ? t268199 : Value(less(n3_106143, Value(10.0), 1)); })))); copyInto(t268194, (late3_106144 ? made(SHAPE(2784), {listed({TX(17694), TX(17695)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t268194->put(NM(790), (less(n3_106143, Value(6.0), 0) ? Value(function(w20357, "", 2, {}, 2)) : Value(0.0))); Value{t268194}; })}; call(G.FENCE2_5506, undefined, t268193, uint32_t(1)); });
}
// function 170345
Value w20461(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106391 = c[0]; 
(void)({ const Value t269017 = p2_106391; ({ const Value t269018[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(17839), G.INK21_5468, Value(0.02)}; invoke(t269017, NM(126), SITE(177502), t269018, uint32_t(7)); }); });
(void)({ const Value t269019 = p2_106391; ({ const Value t269020[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(17839), G.INK21_5468, Value(0.006)}; invoke(t269019, NM(126), SITE(177503), t269020, uint32_t(7)); }); });
return undefined;
}
// function 170636
Value w20514(const Call& c) { Globals& G = *now_; (void)c;     Value p_106564 = c[0]; Value w_106565 = c[1]; Value h4_106566 = c[2]; 
(void)({ const Value t269375[] = {p_106564, w_106565, h4_106566, TX(17717), TX(17902)}; call(G.night10_5432, undefined, t269375, uint32_t(5)); });
(void)({ const Value t269376 = p_106564; ({ const Value t269377[] = {Value((-0.1)), Value((-0.1)), add(w_106565, Value(0.2)), Value((num(h4_106566) * 0.3)), TX(16808), Value(0.0)}; invoke(t269376, NM(126), SITE(177680), t269377, uint32_t(6)); }); });
{ double i_106567 = 0.0;
for (; (i_106567 < 40.0); (i_106567 = (i_106567 + 1.0))) {
(void)({ const Value t269379 = p_106564; ({ const Value t269380[] = {listed({listed({Value((num(({ const Value t269381[] = {Value(1.0), Value(i_106567)}; call(G.hash_226, undefined, t269381, uint32_t(2)); })) * num(w_106565))), Value((-0.02))}), listed({Value(((num(({ const Value t269382[] = {Value(1.0), Value(i_106567)}; call(G.hash_226, undefined, t269382, uint32_t(2)); })) * num(w_106565)) + 0.02)), Value((num(h4_106566) * (0.15 + (0.2 * num(({ const Value t269383[] = {Value(2.0), Value(i_106567)}; call(G.hash_226, undefined, t269383, uint32_t(2)); }))))))})}), (truthy(Jmod(i_106567, 2.0)) ? TX(17903) : TX(17904)), Value(0.005)}; invoke(t269379, NM(183), SITE(177681), t269380, uint32_t(3)); }); });
} }
(void)({ const Value t269384 = p_106564; ({ const Value t269385[] = {Value((-0.1)), Value((num(h4_106566) * 0.24)), add(w_106565, Value(0.2)), Value((num(h4_106566) * 0.56)), ({ const Value t269386 = p_106564; ({ const Value t269387[] = {Value(0.0), Value((num(h4_106566) * 0.24)), Value(0.0), Value((num(h4_106566) * 0.8)), listed({Value(0.0), TX(4725)}), listed({Value(0.3), TX(4724)}), listed({Value(0.5), TX(17905)}), listed({Value(0.7), TX(4724)}), listed({Value(1.0), TX(4723)})}; invoke(t269386, NM(236), SITE(177682), t269387, uint32_t(9)); }); }), G.INK21_5468, Value(0.0), Value(0.003)}; invoke(t269384, NM(126), SITE(177683), t269385, uint32_t(8)); }); });
{ double i_106568 = 0.0;
for (; (i_106568 < 60.0); (i_106568 = (i_106568 + 1.0))) {
(void)({ const Value t269389 = p_106564; ({ const Value t269390[] = {Value((num(({ const Value t269391[] = {Value(i_106568), Value(3.0)}; call(G.hash_226, undefined, t269391, uint32_t(2)); })) * num(w_106565))), Value((num(h4_106566) * (0.27 + (0.5 * num(({ const Value t269392[] = {Value(i_106568), Value(4.0)}; call(G.hash_226, undefined, t269392, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t269393[] = {Value(i_106568), Value(5.0)}; call(G.hash_226, undefined, t269393, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t269394[] = {Value(i_106568), Value(6.0)}; call(G.hash_226, undefined, t269394, uint32_t(2)); }))))), (truthy(Jmod(i_106568, 3.0)) ? TX(17906) : TX(17558)), Value(0.0)}; invoke(t269389, NM(216), SITE(177684), t269390, uint32_t(6)); }); });
} }
(void)({ const Value t269395 = p_106564; ({ const Value t269396[] = {Value(0.47), Value((num(h4_106566) * 0.52)), Value(0.06), Value(0.045), TX(17907), Value(0.0)}; invoke(t269395, NM(216), SITE(177685), t269396, uint32_t(6)); }); });
(void)({ const Value t269397 = p_106564; ({ const Value t269398[] = {listed({listed({Value(0.44), Value(((num(h4_106566) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_106566) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_106566) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_106566) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_106566) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_106566) * 0.52) - 0.016))})}), TX(17908), TX(17909), Value(0.004)}; invoke(t269397, NM(221), SITE(177686), t269398, uint32_t(4)); }); });
return undefined;
}
// seen 171911
Value w20750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107194 = c[0]; Value was_107195 = c[1]; Value next3_107196 = c[2]; Value show4_107197 = c[3]; 
Value l_107198 = f5971(a2_107194, was_107195, next3_107196, show4_107197);
for (Walk t271283(l_107198); t271283.next();) { Value f3_107199 = t271283.now();
(void)f5977(get(get(self, NM(3527), SITE(179059)), NM(1519), SITE(179060)), next3_107196, f3_107199);
}
if (truthy(lengthOf(l_107198, SITE(179061)))) {
(void)({ const Value t271284 = l_107198; set(self, NM(494), t271284, SITE(179062)); t271284; });
}
return l_107198;
}
// home 172208
Value w20810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107326 = c[0]; 
Value s2_107327 = get(self, NM(77), SITE(179673)); Value now4_107328 = f5177(s2_107327); Value car3_107329 = get(now4_107328, NM(930), SITE(179674)); Value q2_107330 = get(self, NM(4033), SITE(179675)); Value out10_107331 = listed({(truthy(({ const Value t271816 = q2_107330; !truthy(t271816) ? t271816 : Value(({ Value t271815 = get(q2_107330, NM(1901), SITE(179679)); equal(t271815, get(s2_107327, NM(1901), SITE(179680))); })); })) ? ({ const Value t271813 = self; ({ const Value t271814[] = {get(q2_107330, NM(193), SITE(179676)), get(q2_107330, NM(2047), SITE(179677)), listed({TX(3023)})}; invoke(t271813, NM(870), SITE(179678), t271814, uint32_t(3)); }); }) : TX(2)), ({ const Value t271817 = self; invoke(t271817, NM(2073), SITE(179681), nullptr, uint32_t(0)); })});
Value fresh4_107332 = ({ const Value t271818 = get(now4_107328, NM(2158), SITE(179682)); !truthy(t271818) ? t271818 : Value(!truthy(get(get(now4_107328, NM(2158), SITE(179683)), NM(1947), SITE(179684)))); });
for (Walk t271819(get(now4_107328, NM(2159), SITE(179685))); t271819.next();) { Value g_107335 = t271819.now();
if ((equal(get(g_107335, NM(56), SITE(179686)), TX(866)) && !truthy(fresh4_107332))) {
(void)({ const Value t271820 = out10_107331; ({ const Value t271821[] = {Value((less(lengthOf(get(g_107335, NM(37), SITE(179687)), SITE(179688)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18194), ({ const Value t271822 = self; ({ const Value t271823[] = {g_107335}; invoke(t271822, NM(4042), SITE(179689), t271823, uint32_t(1)); }); }), TX(18171), ({ const Value t271824[] = {get(g_107335, NM(1939), SITE(179690))}; call(G.h3_5544, undefined, t271824, uint32_t(1)); }), TX(18195), ({ const Value t271825[] = {get(g_107335, NM(37), SITE(179691))}; call(G.h3_5544, undefined, t271825, uint32_t(1)); }), TX(18196), ({ const Value t271828 = ({ const Value t271826 = get(g_107335, NM(1953), SITE(179692)); ({ const Value t271827[] = {Value(function(w20811, "", 1, {self}, 2))}; invoke(t271826, NM(16), SITE(179693), t271827, uint32_t(1)); }); }); ({ const Value t271829[] = {TX(2)}; invoke(t271828, NM(17), SITE(179694), t271829, uint32_t(1)); }); }), TX(18139)})}; invoke(t271820, NM(318), SITE(179695), t271821, uint32_t(3)); }); });
}
}
if (truthy(get(now4_107328, NM(2158), SITE(179696)))) {
if (truthy(fresh4_107332)) { (void)({ const Value t271830 = out10_107331; ({ Arr* t271831 = array(4); t271831->push(Value(1.0)); t271831->push(Value(0.0)); t271831->push(({ const Value t271832 = get(self, NM(2340), SITE(179697)); ({ const Value t271833[] = {get(now4_107328, NM(2158), SITE(179698))}; invoke(t271832, NM(1729), SITE(179699), t271833, uint32_t(1)); }); })); spread(t271831, ({ const Value t271836 = ({ const Value t271834 = get(now4_107328, NM(2159), SITE(179700)); ({ const Value t271835[] = {Value(function(w20812, "", 1, {}, 2))}; invoke(t271834, NM(52), SITE(179701), t271835, uint32_t(1)); }); }); ({ const Value t271837[] = {Value(function(w20813, "", 1, {now4_107328}, 2))}; invoke(t271836, NM(16), SITE(179702), t271837, uint32_t(1)); }); })); const Value t271831r = invoke(t271830, NM(318), SITE(179703), t271831->a, uint32_t(t271831->n)); keep(t271831); t271831r; }); });
 } else { (void)({ const Value t271838 = out10_107331; ({ const Value t271839[] = {({ const Value t271840 = get(self, NM(2340), SITE(179704)); ({ const Value t271841[] = {get(now4_107328, NM(2158), SITE(179705))}; invoke(t271840, NM(1729), SITE(179706), t271841, uint32_t(1)); }); })}; invoke(t271838, NM(2), SITE(179707), t271839, uint32_t(1)); }); });
 }
}
if (truthy(car3_107329)) {
(void)({ const Value t271842 = out10_107331; ({ const Value t271843[] = {glue({TX(18197), (truthy(get(car3_107329, NM(1952), SITE(179709))) ? TX(18198) : glue({TX(18199), get(car3_107329, NM(49), SITE(179708)), TX(18200)})), TX(18201), ({ const Value t271844[] = {(truthy(get(car3_107329, NM(1952), SITE(179712))) ? ({ const Value t271845[] = {get(car3_107329, NM(110), SITE(179710))}; call(G.carName_4621, undefined, t271845, uint32_t(1)); }) : ({ const Value t271846[] = {get(car3_107329, NM(110), SITE(179711))}; call(G.ours2_4624, undefined, t271846, uint32_t(1)); }))}; call(G.h3_5544, undefined, t271844, uint32_t(1)); }), TX(16193), ({ const Value t271847[] = {made(SHAPE(1043), {get(car3_107329, NM(110), SITE(179713)), ({ const Value t271848[] = {car3_107329}; call(G.coatOf_4694, undefined, t271848, uint32_t(1)); })})}; call(G.pic_5537, undefined, t271847, uint32_t(1)); }), TX(17044), ({ const Value t271849[] = {get(now4_107328, NM(520), SITE(179714))}; call(G.h3_5544, undefined, t271849, uint32_t(1)); }), (truthy(({ const Value t271855 = ({ const Value t271853 = get(car3_107329, NM(1952), SITE(179716)); truthy(t271853) ? t271853 : Value(looseEqual(get(car3_107329, NM(1973), SITE(179717)), null)); }); truthy(t271855) ? t271855 : Value(!truthy(({ const Value t271854[] = {get(car3_107329, NM(110), SITE(179718))}; call(G.roadable_4691, undefined, t271854, uint32_t(1)); }))); })) ? TX(2) : glue({TX(197), ({ const Value t271850[] = {get(({ Value t271852 = G.FEEL_4735; element(t271852, ({ const Value t271851[] = {car3_107329}; call(G.feelAt_4736, undefined, t271851, uint32_t(1)); })); }), NM(64), SITE(179715))}; call(G.h3_5544, undefined, t271850, uint32_t(1)); }), TX(2801)})), TX(4801), ({ const Value t271856[] = {({ const Value t271857[] = {s2_107327, car3_107329}; call(G.asLeft_4867, undefined, t271857, uint32_t(2)); })}; call(G.bars4_5550, undefined, t271856, uint32_t(1)); }), TX(4841)})}; invoke(t271842, NM(2), SITE(179719), t271843, uint32_t(1)); }); });
} else {
(void)({ const Value t271858 = out10_107331; ({ const Value t271859[] = {glue({TX(18202), (truthy(lengthOf(get(s2_107327, NM(1391), SITE(179720)), SITE(179721))) ? TX(18203) : TX(18204)), TX(18205)})}; invoke(t271858, NM(2), SITE(179722), t271859, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_107327, NM(1391), SITE(179723)), SITE(179724)), Value(1.0), 1)) {
(void)({ const Value t271860 = out10_107331; ({ const Value t271861[] = {glue({TX(18206), ({ const Value t271866 = ({ const Value t271864 = ({ const Value t271862 = get(s2_107327, NM(1391), SITE(179725)); ({ const Value t271863[] = {Value(function(w20814, "", 1, {car3_107329}, 2))}; invoke(t271862, NM(52), SITE(179726), t271863, uint32_t(1)); }); }); ({ const Value t271865[] = {Value(function(w20815, "", 1, {}, 2))}; invoke(t271864, NM(16), SITE(179727), t271865, uint32_t(1)); }); }); ({ const Value t271867[] = {TX(2)}; invoke(t271866, NM(17), SITE(179728), t271867, uint32_t(1)); }); }), TX(2694)})}; invoke(t271860, NM(2), SITE(179729), t271861, uint32_t(1)); }); });
}
for (Walk t271868(get(now4_107328, NM(2159), SITE(179730))); t271868.next();) { Value g_107341 = t271868.now();
if (!equal(get(g_107341, NM(56), SITE(179731)), TX(866))) {
(void)({ const Value t271869 = out10_107331; ({ const Value t271870[] = {({ const Value t271871 = self; ({ const Value t271872[] = {TX(3934), get(g_107341, NM(1939), SITE(179732)), TX(2), TX(15720), Value(function(w20816, "", 0, {g_107341, self}, 2))}; invoke(t271871, NM(4043), SITE(179733), t271872, uint32_t(5)); }); })}; invoke(t271869, NM(2), SITE(179734), t271870, uint32_t(1)); }); });
}
}
for (Walk t271873(get(now4_107328, NM(2160), SITE(179735))); t271873.next();) { Value d_107343 = t271873.now();
{
Value x_107344 = get(d_107343, NM(2007), SITE(179736));
if (truthy(get(d_107343, NM(860), SITE(179737)))) {
continue;
}
Value rows3_107345 = (truthy(x_107344) ? listed({({ Obj* t271874 = object(2); copyInto(t271874, x_107344); t271874->put(NM(1954), glue({get(d_107343, NM(64), SITE(179738)), TX(2765), get(x_107344, NM(1954), SITE(179739))})); Value{t271874}; })}) : Value(array()));
(void)({ const Value t271875 = out10_107331; ({ const Value t271876[] = {glue({TX(18184), ({ const Value t271879 = ({ const Value t271877 = rows3_107345; ({ const Value t271878[] = {Value(function(w20818, "", 1, {self}, 2))}; invoke(t271877, NM(16), SITE(179740), t271878, uint32_t(1)); }); }); ({ const Value t271880[] = {TX(2)}; invoke(t271879, NM(17), SITE(179741), t271880, uint32_t(1)); }); }), (truthy(lengthOf(get(d_107343, NM(1615), SITE(179759)), SITE(179760))) ? ({ Value t271888 = (truthy(({ Value t271885 = get(self, NM(1829), SITE(179745)); element(t271885, get(d_107343, NM(64), SITE(179746))); })) ? ({ const Value t271883 = ({ const Value t271881 = get(d_107343, NM(1615), SITE(179742)); ({ const Value t271882[] = {Value(function(w20819, "", 1, {self}, 2))}; invoke(t271881, NM(16), SITE(179743), t271882, uint32_t(1)); }); }); ({ const Value t271884[] = {TX(2)}; invoke(t271883, NM(17), SITE(179744), t271884, uint32_t(1)); }); }) : TX(2)); add(t271888, glue({TX(18185), get(d_107343, NM(64), SITE(179747)), TX(18207), (truthy(x_107344) ? (truthy(({ Value t271886 = get(self, NM(1829), SITE(179751)); element(t271886, get(d_107343, NM(64), SITE(179752))); })) ? TX(18208) : glue({lengthOf(get(d_107343, NM(1615), SITE(179748)), SITE(179749)), TX(18209), get(d_107343, NM(64), SITE(179750))})) : glue({get(d_107343, NM(64), SITE(179753)), TX(2765), get(d_107343, NM(2055), SITE(179754))})), TX(18210), (truthy(({ Value t271887 = get(self, NM(1829), SITE(179755)); element(t271887, get(d_107343, NM(64), SITE(179756))); })) ? TX(4796) : TX(4795)), TX(18211)})); }) : (truthy(x_107344) ? TX(2) : glue({TX(18212), get(d_107343, NM(64), SITE(179757)), TX(2765), ({ const Value t271889[] = {get(d_107343, NM(2055), SITE(179758))}; call(G.h3_5544, undefined, t271889, uint32_t(1)); }), TX(2649)}))), TX(2694)})}; invoke(t271875, NM(2), SITE(179761), t271876, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_107328, NM(1189), SITE(179762)), SITE(179763)))) {
(void)({ const Value t271890 = out10_107331; ({ const Value t271891[] = {glue({TX(18184), ({ const Value t271894 = ({ const Value t271892 = get(now4_107328, NM(1189), SITE(179764)); ({ const Value t271893[] = {Value(function(w20820, "", 1, {self}, 2))}; invoke(t271892, NM(16), SITE(179765), t271893, uint32_t(1)); }); }); ({ const Value t271895[] = {TX(2)}; invoke(t271894, NM(17), SITE(179766), t271895, uint32_t(1)); }); }), TX(2694)})}; invoke(t271890, NM(2), SITE(179767), t271891, uint32_t(1)); }); });
}
for (Walk t271896(get(now4_107328, NM(2161), SITE(179768))); t271896.next();) { Value p_107349 = t271896.now();
(void)({ const Value t271897 = out10_107331; ({ const Value t271898[] = {glue({TX(18213), ({ const Value t271899[] = {get(p_107349, NM(1506), SITE(179769))}; call(G.h3_5544, undefined, t271899, uint32_t(1)); }), TX(18158), ({ const Value t271900[] = {get(p_107349, NM(37), SITE(179770))}; call(G.h3_5544, undefined, t271900, uint32_t(1)); }), TX(2762), get(p_107349, NM(939), SITE(179771)), TX(2744), get(p_107349, NM(1371), SITE(179772)), TX(15735), get(p_107349, NM(871), SITE(179773)), TX(16185)})}; invoke(t271897, NM(2), SITE(179774), t271898, uint32_t(1)); }); });
}
if (truthy(get(now4_107328, NM(2089), SITE(179775)))) {
(void)({ const Value t271901 = out10_107331; ({ const Value t271902[] = {glue({TX(18214), ({ const Value t271903[] = {get(now4_107328, NM(2089), SITE(179776))}; call(G.h3_5544, undefined, t271903, uint32_t(1)); }), TX(2649)})}; invoke(t271901, NM(2), SITE(179777), t271902, uint32_t(1)); }); });
}
Value wide4_107333 = ({ const Value t271906 = ({ const Value t271904 = get(get(self, NM(324), SITE(179778)), NM(18), SITE(179779)); ({ const Value t271905[] = {TX(4531)}; invoke(t271904, NM(2345), SITE(179780), t271905, uint32_t(1)); }); }); !truthy(t271906) ? t271906 : Value(less(global(NM(10), SITE(179781)), Value(520.0), 2)); }); Value tiles3_107334 = glue({TX(18215), ({ const Value t271909 = ({ const Value t271907 = get(now4_107328, NM(2163), SITE(179782)); ({ const Value t271908[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t271907, NM(16), SITE(179783), t271908, uint32_t(1)); }); }); ({ const Value t271910[] = {TX(2)}; invoke(t271909, NM(17), SITE(179784), t271910, uint32_t(1)); }); }), TX(2694)});
if (!truthy(wide4_107333)) {
(void)({ const Value t271911 = out10_107331; ({ const Value t271912[] = {tiles3_107334}; invoke(t271911, NM(2), SITE(179785), t271912, uint32_t(1)); }); });
}
if (truthy(get(now4_107328, NM(1896), SITE(179786)))) {
(void)({ const Value t271913 = out10_107331; ({ const Value t271914[] = {({ const Value t271915 = get(self, NM(2340), SITE(179787)); ({ const Value t271916[] = {get(now4_107328, NM(1896), SITE(179788))}; invoke(t271915, NM(1896), SITE(179789), t271916, uint32_t(1)); }); })}; invoke(t271913, NM(2), SITE(179790), t271914, uint32_t(1)); }); });
}
if (truthy(({ const bool t271918 = !truthy(({ const Value t271917[] = {s2_107327, TX(2892)}; call(G.hint_6830, undefined, t271917, uint32_t(2)); })); !t271918 ? Value(t271918) : lengthOf(get(s2_107327, NM(2036), SITE(179791)), SITE(179792)); }))) {
(void)({ const Value t271919 = out10_107331; ({ const Value t271920[] = {glue({TX(18214), ({ const Value t271921[] = {get(({ const Value t271922 = get(s2_107327, NM(2036), SITE(179793)); ({ const Value t271923[] = {Value((-1.0))}; invoke(t271922, NM(53), SITE(179794), t271923, uint32_t(1)); }); }), NM(122), SITE(179795))}; call(G.h3_5544, undefined, t271921, uint32_t(1)); }), TX(2649)})}; invoke(t271919, NM(2), SITE(179796), t271920, uint32_t(1)); }); });
}
return made(SHAPE(2882), {glue({TX(18216), get(s2_107327, NM(1901), SITE(179797)), TX(2744), Value(G.WEEKS_4598)}), glue({TX(3599), get(s2_107327, NM(395), SITE(179798))}), ({ const Value t271924 = out10_107331; ({ const Value t271925[] = {TX(2)}; invoke(t271924, NM(17), SITE(179799), t271925, uint32_t(1)); }); }), ({ Value t271938 = ({ Value t271928 = (truthy(wide4_107333) ? tiles3_107334 : TX(2)); add(t271928, ({ const Value t271926 = self; ({ const Value t271927[] = {get(now4_107328, NM(1962), SITE(179800)), get(get(now4_107328, NM(1962), SITE(179801)), NM(1133), SITE(179802))}; invoke(t271926, NM(1962), SITE(179803), t271927, uint32_t(2)); }); })); }); add(t271938, (truthy(get(now4_107328, NM(2162), SITE(179816))) ? glue({TX(18217), Value((num(({ const Value t271929 = get(self, NM(74), SITE(179804)); ({ const Value t271930[] = {get(now4_107328, NM(2162), SITE(179805))}; invoke(t271929, NM(2), SITE(179806), t271930, uint32_t(1)); }); })) - 1.0)), TX(4798), ({ const Value t271931[] = {get(get(now4_107328, NM(2162), SITE(179807)), NM(1954), SITE(179808))}; call(G.h3_5544, undefined, t271931, uint32_t(1)); }), (truthy(get(get(now4_107328, NM(2162), SITE(179814)), NM(1133), SITE(179815))) ? glue({TX(18092), ({ const Value t271936 = ({ const Value t271934 = ({ const Value t271932 = get(get(now4_107328, NM(2162), SITE(179809)), NM(1133), SITE(179810)); ({ const Value t271933[] = {TX(1864)}; invoke(t271932, NM(20), SITE(179811), t271933, uint32_t(1)); }); }); ({ const Value t271935[] = {Value(function(w20822, "", 1, {}, 2))}; invoke(t271934, NM(16), SITE(179812), t271935, uint32_t(1)); }); }); ({ const Value t271937[] = {TX(2)}; invoke(t271936, NM(17), SITE(179813), t271937, uint32_t(1)); }); }), TX(18078)}) : TX(2)), TX(4841)}) : TX(2))); })});
}
// function 172492
Value w20929(const Call& c) { (void)c;      
return Value(array());
}
// function 172769
Value w20962(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5608, undefined, nullptr, uint32_t(0))));
}
// f2 172925
Value w20975(const Call& c) { (void)c;     Value v_107639 = c[0]; Value t272900 = c[1]; if (t272900.undef()) t272900 = Value(3.0); Value d_107640 = t272900; 
return (looseEqual(v_107639, null) ? TX(2) : ({ const Value t272901 = v_107639; ({ const Value t272902[] = {d_107640}; invoke(t272901, NM(174), SITE(180771), t272902, uint32_t(1)); }); }));
}
// footwork 174295
Value w21194(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_107902 = call(G.feet2_5813, undefined, nullptr, uint32_t(0)); Value was_107903 = G.padFeet_5812;
if (equal(f3_107902, was_107903)) {
return undefined;
}
(void)({ const Value t274268 = G.pad2_5854; invoke(t274268, NM(3852), SITE(182090), nullptr, uint32_t(0)); });
(void)f6079();
if (truthy(({ const Value t274269 = get(G.S36_5584, NM(2337), SITE(182091)); !truthy(t274269) ? t274269 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t274270[] = {(equal(f3_107902, Value(2.0)) ? glue({TX(18864), ({ const Value t274271 = G.pad2_5854; ({ const Value t274272[] = {TX(14335)}; invoke(t274271, NM(64), SITE(182092), t274272, uint32_t(1)); }); }), TX(18865)}) : (equal(f3_107902, Value(1.0)) ? glue({TX(18866), ({ const Value t274273 = G.pad2_5854; ({ const Value t274274[] = {TX(14335)}; invoke(t274273, NM(64), SITE(182093), t274274, uint32_t(1)); }); }), TX(18867)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say3_6976, undefined, t274270, uint32_t(3)); });
}
return undefined;
}
// worth2 174383
Value w21227(const Call& c) { (void)c;     Value i_107930 = c[0]; 
return Value((!equal(get(get(i_107930, NM(2362), SITE(182217)), NM(77), SITE(182218)), TX(744)) ? num(get(i_107930, NM(495), SITE(182213))) : (less(get(i_107930, NM(495), SITE(182216)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t274415 = Value(Jpow(2.0, num(get(i_107930, NM(495), SITE(182214))))); ({ const Value t274416[] = {Value(3.0)}; invoke(t274415, NM(174), SITE(182215), t274416, uint32_t(1)); }); })))));
}
// level 174830
Value w21278(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(422), SITE(182469));
}
// function 174978
Value w21324(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5764, undefined, nullptr, uint32_t(0));
}
// function 174979
Value w21325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274895 = G.tour_5829; ({ const Value t274896[] = {Value(1.0)}; invoke(t274895, NM(2384), SITE(182614), t274896, uint32_t(1)); }); });
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w93, "leafwork.js:18 function"},
{(const void*)w265, "window.js:20 function"},
{(const void*)w309, "road.js:65 trend"},
{(const void*)w328, "road.js:125 function"},
{(const void*)f405, "road.js:164 find2"}, {(const void*)w405, "road.js:164 find2"},
{(const void*)f435, "road.js:208 list5"}, {(const void*)w435, "road.js:208 list5"},
{(const void*)w437, "road.js:208 function"},
{(const void*)f473, "roadcars.js:75 at14"},
{(const void*)w532, "figure.js:156 function"},
{(const void*)w599, "figure.js:211 skis"},
{(const void*)w638, "figure.js:215 pipe"},
{(const void*)f652, "fauna.js:101 limb2"},
{(const void*)f750, "roadside.js:18 mirrorRow"},
{(const void*)g971, "stationlocal.js:94 function"}, {(const void*)w971, "stationlocal.js:94 function"},
{(const void*)g1214, "stationwild.js:60 function"}, {(const void*)w1214, "stationwild.js:60 function"},
{(const void*)g1228, "stationwild.js:63 function"}, {(const void*)w1228, "stationwild.js:63 function"},
{(const void*)g1248, "stationrest.js:44 each"}, {(const void*)w1248, "stationrest.js:44 each"},
{(const void*)w1296, "stationrest.js:63 function"},
{(const void*)f1326, "stationmoonrest.js:13 O2"},
{(const void*)w1357, "stationmoonrest.js:38 function"},
{(const void*)w1362, "stationmoonrest.js:40 function"},
{(const void*)w1511, "africabeasts.js:106 function"},
{(const void*)f1590, "carart.js:1233 opened"},
{(const void*)w1593, "carart.js:1235 function"},
{(const void*)f1646, "carart.js:1364 wash4"},
{(const void*)w1676, "carart.js:1431 function"},
{(const void*)w1699, "cloudpaint.js:13 function"},
{(const void*)w1702, "cloudpaint.js:30 function"},
{(const void*)f1724, "clouds.js:100 small11"},
{(const void*)f1839, "roadpaint.js:16 far7"}, {(const void*)w1839, "roadpaint.js:16 far7"},
{(const void*)w1888, "roadpaint.js:67 function"},
{(const void*)f2001, "roadview.js:335 sideStreets"},
{(const void*)f2087, "roadview.js:488 little"},
{(const void*)f2090, "roadview.js:490 fill"}, {(const void*)w2090, "roadview.js:490 fill"},
{(const void*)f2103, "roadview.js:513 dim22"},
{(const void*)f2194, "roadview.js:701 climb"},
{(const void*)f2378, "alpsland.js:46 long5"},
{(const void*)f2412, "nevadaview.js:102 footAt2"},
{(const void*)f2426, "nevadaview.js:126 fill"},
{(const void*)w2510, "nevadaland.js:131 function"},
{(const void*)w2513, "nevadaland.js:137 function"},
{(const void*)f2587, "nevadacity.js:160 h4"},
{(const void*)w2662, "africaview.js:145 function"},
{(const void*)f2697, "africamarket.js:89 backs"},
{(const void*)w2804, "asiaplaces.js:74 function"},
{(const void*)f2841, "africaplaces.js:40 snowcaps"},
{(const void*)f2918, "floridaview.js:305 at14"},
{(const void*)w3026, "moonstamp.js:42 lay"},
{(const void*)f3059, "mooncity.js:45 edge5"},
{(const void*)f3064, "mooncity.js:52 line8"},
{(const void*)f3066, "mooncity.js:58 puffs2"},
{(const void*)f3067, "mooncity.js:62 look3"},
{(const void*)f3212, "mooncity.js:229 pond"},
{(const void*)w3351, "dreamview.js:90 function"},
{(const void*)w3364, "dreamview.js:170 function"},
{(const void*)w3469, "japantokyo.js:135 function"},
{(const void*)w3504, "japantokyo.js:176 function"},
{(const void*)w3581, "japansights.js:45 function"},
{(const void*)w3862, "sites.js:348 function"},
{(const void*)f3911, "stop.js:53 H6"},
{(const void*)w3977, "form3.js:146 function"},
{(const void*)w4108, "houses.js:52 function"},
{(const void*)f4221, "meet.js:113 doors2"}, {(const void*)w4221, "meet.js:113 doors2"},
{(const void*)f4230, "meet.js:128 line8"},
{(const void*)f4283, "cliffs.js:15 Y"},
{(const void*)f4310, "wetland.js:26 dice6"},
{(const void*)w4372, "solid.js:12 function"},
{(const void*)w4457, "solid.js:75 f3"},
{(const void*)f4507, "solid.js:109 b"},
{(const void*)f4606, "traffic.js:447 longnose"},
{(const void*)w4687, "sides.js:10 function"},
{(const void*)f4782, "surround.js:10 absorb"},
{(const void*)w4822, "builder.js:66 function"},
{(const void*)w4846, "builder.js:119 function"},
{(const void*)f4876, "builder.js:21 keepOld"},
{(const void*)f4991, "career.js:266 dnf"},
{(const void*)w5015, "career.js:361 function"},
{(const void*)f5132, "career.js:802 memory"},
{(const void*)w5247, "shoprudy.js:25 function"},
{(const void*)w5278, "shoprudy.js:39 function"},
{(const void*)f5437, "shopdrive.js:18 put6"},
{(const void*)f5447, "shopdrive.js:34 wall4"},
{(const void*)w5464, "shopdrive.js:42 function"},
{(const void*)f5484, "shophome.js:41 still10"}, {(const void*)w5484, "shophome.js:41 still10"},
{(const void*)w5498, "shophome.js:55 function"},
{(const void*)w5526, "shophome.js:64 function"},
{(const void*)w5545, "shophome.js:110 function"},
{(const void*)w5550, "shophome.js:116 function"},
{(const void*)w5628, "shopshed.js:199 view"},
{(const void*)w5650, "shopshed.js:224 at"},
{(const void*)w5677, "shopshed.js:254 function"},
{(const void*)w5711, "shopshed.js:280 function"},
{(const void*)w5744, "shoppaint.js:32 function"},
{(const void*)w5799, "shopacts.js:62 function"},
{(const void*)w5909, "shopdeal.js:97 at"},
{(const void*)w5936, "shopbig.js:24 view"},
{(const void*)w5990, "storynear.js:73 function"},
{(const void*)w6135, "draw.js:7 fix"},
{(const void*)w6147, "draw.js:48 fit"},
{(const void*)w6233, "draw.js:239 Y"},
{(const void*)w6241, "draw.js:253 function"},
{(const void*)w6307, "dials2.js:122 live"},
{(const void*)w6315, "dials2.js:150 max"},
{(const void*)w6525, "dials.js:144 over"},
{(const void*)w6599, "dials.js:308 back"},
{(const void*)w6696, "dials.js:446 live"},
{(const void*)w6701, "dials.js:452 live"},
{(const void*)w6868, "clocks.js:283 at14"},
{(const void*)w6987, "motion.js:34 rnd"},
{(const void*)w7004, "motion.js:102 whirlOf"},
{(const void*)w7075, "mould.js:7 colourOf"},
{(const void*)w7097, "form.js:39 bezierCurveTo"},
{(const void*)w7157, "germanyview.js:23 longRoof"},
{(const void*)w7196, "germanyview.js:116 far2"},
{(const void*)f7246, "germanydom.js:36 h4"},
{(const void*)w7288, "alpsview.js:7 sun"},
{(const void*)w7349, "alpsview.js:102 cap"},
{(const void*)f7436, "germanysights.js:83 tw"},
{(const void*)w7440, "germanysights.js:92 elevated"},
{(const void*)w7534, "germanyland.js:66 has"},
{(const void*)w7614, "germanylittles.js:38 cyclists"},
{(const void*)w7723, "roadcars.js:68 caravan"},
{(const void*)w7764, "roadhorn.js:68 function"},
{(const void*)w7777, "roadfast.js:12 in"},
{(const void*)w7796, "roadfast.js:54 run"},
{(const void*)w7797, "roadfast.js:55 function"},
{(const void*)w8040, "figure.js:6 tog"},
{(const void*)w8074, "figure.js:44 sitsip"},
{(const void*)w8479, "stationmoonrest.js:10 flight"},
{(const void*)w8536, "stationplays.js:101 function"},
{(const void*)g8551, "stationplays.js:108 function"}, {(const void*)w8551, "stationplays.js:108 function"},
{(const void*)g8561, "stationplays.js:116 function"}, {(const void*)w8561, "stationplays.js:116 function"},
{(const void*)w8599, "stationlife.js:50 look"},
{(const void*)w8689, "stationlife.js:173 wide"},
{(const void*)w8695, "stationlife.js:176 function"},
{(const void*)f8752, "stationlife.js:245 X"}, {(const void*)w8752, "stationlife.js:245 X"},
{(const void*)w8800, "stationlife.js:262 flowers"},
{(const void*)w8846, "africabeasts.js:10 bars"},
{(const void*)w8893, "carforms.js:378 function"},
{(const void*)w8925, "paint.js:92 function"},
{(const void*)w9034, "shopthings.js:1 FIRES"},
{(const void*)w9058, "shopthings.js:1 engineSize"},
{(const void*)w9097, "roadage.js:45 function"},
{(const void*)w9130, "roadage.js:78 function"},
{(const void*)w9215, "cloudpaint.js:90 tow"},
{(const void*)w9256, "cloudpaint.js:182 function"},
{(const void*)w9374, "wild.js:79 draw"},
{(const void*)w9381, "wild.js:85 function"},
{(const void*)w9472, "weatherview.js:130 front"},
{(const void*)w9511, "shopthings.js:37 car"},
{(const void*)w9630, "shopwrecks.js:88 function"},
{(const void*)w9754, "roadview.js:83 between"},
{(const void*)w9791, "roadview.js:126 function"},
{(const void*)w9814, "alpssights.js:19 kit2"},
{(const void*)w9976, "alpsregions.js:5 warm5"},
{(const void*)w10064, "alps.js:15 firs"},
{(const void*)w10126, "nevadaview.js:41 saguaro"},
{(const void*)w10279, "nevadaland.js:29 palmtree"},
{(const void*)w10426, "nevadasights.js:55 function"},
{(const void*)w10469, "nevadasights.js:110 oldlodge"},
{(const void*)w10657, "nevadalittles.js:166 function"},
{(const void*)w10679, "nevadacity.js:7 function"},
{(const void*)w10684, "nevadacity.js:11 function"},
{(const void*)w10692, "nevadacity.js:30 lightball"},
{(const void*)f10729, "nevadacity.js:110 h4"},
{(const void*)w10752, "nevada.js:42 species"},
{(const void*)f10789, "africaplants.js:28 h4"},
{(const void*)w10892, "africalittles.js:56 sheepflock"},
{(const void*)w10916, "africalittles.js:77 charcoal"},
{(const void*)w10924, "africalittles.js:83 function"},
{(const void*)w10928, "africalittles.js:89 bigfive"},
{(const void*)w10938, "africalittles.js:98 function"},
{(const void*)w10956, "africaview.js:20 function"},
{(const void*)w10981, "africaview.js:44 domes"},
{(const void*)w11108, "africamarket.js:35 craft"},
{(const void*)w11186, "asiaview.js:53 taro"},
{(const void*)w11238, "asiaview.js:287 function"},
{(const void*)w11336, "asiaplaces.js:157 caverock"},
{(const void*)w11493, "africaplaces.js:170 dhows"},
{(const void*)w11652, "asiabazaar.js:40 isTown"},
{(const void*)w11669, "asiabazaar.js:58 function"},
{(const void*)w11681, "asiabazaar.js:76 function"},
{(const void*)w11717, "asia.js:70 ground"},
{(const void*)w11826, "floridaview.js:199 balloons"},
{(const void*)w11881, "floridaview.js:260 boatforsale"},
{(const void*)w11892, "floridaview.js:272 vulturemeal"},
{(const void*)w11951, "floridaplaces.js:38 slough"},
{(const void*)w12119, "floridacity.js:23 back2"},
{(const void*)w12128, "floridacity.js:26 fair2"},
{(const void*)w12170, "florida.js:58 species"},
{(const void*)w12235, "moonplace.js:26 underAt"},
{(const void*)w12252, "moonstamp.js:10 constructor"},
{(const void*)w12275, "moonstamp.js:56 terrace"},
{(const void*)w12353, "moontown.js:68 parasol"},
{(const void*)w12496, "moonlockview.js:24 pumps"},
{(const void*)w12529, "moonlockview.js:125 function"},
{(const void*)w12711, "japankit.js:42 eve3"},
{(const void*)w12716, "japankit.js:48 halo4"},
{(const void*)f12760, "japankit.js:116 add10"},
{(const void*)w12943, "japanlittles.js:5 add7"},
{(const void*)w12960, "japanlittles.js:37 crowBird"},
{(const void*)w12969, "japanlittles.js:53 mirror"},
{(const void*)w13107, "japan.js:6 ridge6"},
{(const void*)w13178, "stamps.js:24 function"},
{(const void*)w13257, "rails.js:74 function"},
{(const void*)w13291, "sites.js:19 constructor"},
{(const void*)w13348, "sites.js:96 cart"},
{(const void*)f13545, "moon.js:46 pt"}, {(const void*)w13545, "moon.js:46 pt"},
{(const void*)w13575, "moon.js:74 function"},
{(const void*)w13731, "moon.js:167 function"},
{(const void*)w13759, "moon.js:205 measure"},
{(const void*)w13832, "houses.js:6 recolour"},
{(const void*)w14052, "scene.js:135 function"},
{(const void*)w14147, "scene.js:230 function"},
{(const void*)w14149, "scene.js:236 work"},
{(const void*)w14283, "pen.js:36 function"},
{(const void*)f14307, "solid.js:156 need3"},
{(const void*)w14309, "solid.js:157 function"},
{(const void*)w14356, "traffic.js:105 function"},
{(const void*)w14384, "traffic.js:172 lid"},
{(const void*)w14531, "traffic.js:426 nose"},
{(const void*)w14588, "traffic.js:511 nose"},
{(const void*)w14607, "traffic.js:553 front"},
{(const void*)w14639, "traffic.js:613 nose"},
{(const void*)w14667, "traffic.js:653 first"},
{(const void*)w14770, "v12.js:15 rear"},
{(const void*)w14791, "young.js:14 ov2"},
{(const void*)w14836, "young.js:311 bonnet"},
{(const void*)w14860, "young.js:525 dash"},
{(const void*)w14881, "young.js:701 front"},
{(const void*)w15100, "cars3.js:456 draw"},
{(const void*)w15102, "cars3.js:459 function"},
{(const void*)w15180, "hoods.js:13 raise"},
{(const void*)w15205, "hoods.js:53 draw"},
{(const void*)w15357, "mirror.js:21 function"},
{(const void*)w15365, "mirror.js:32 function"},
{(const void*)w15381, "ride.js:1 KEEP"},
{(const void*)w15391, "herd.js:13 add10"},
{(const void*)w15400, "herd.js:36 function"},
{(const void*)w15414, "moonview.js:18 function"},
{(const void*)w15600, "view.js:70 function"},
{(const void*)w15654, "room.js:10 list3"},
{(const void*)w15749, "eight.js:85 function"},
{(const void*)w15758, "icons.js:22 door"},
{(const void*)w15829, "cab.js:60 draw"},
{(const void*)w15837, "cab.js:72 function"},
{(const void*)f15882, "scene.js:87 m3"},
{(const void*)w15910, "scene.js:138 thumb"},
{(const void*)w15980, "scene.js:379 function"},
{(const void*)w16087, "crash.js:58 ground"},
{(const void*)w16156, "strip.js:6 shape10"},
{(const void*)w16213, "order.js:7 function"},
{(const void*)w16243, "names.js:5 own6"},
{(const void*)w16250, "garage.js:23 dyno"},
{(const void*)w16283, "garage.js:69 naming"},
{(const void*)w16329, "crowd.js:99 function"},
{(const void*)w16377, "crowd.js:244 function"},
{(const void*)w16417, "surroundlife.js:6 up3"},
{(const void*)w16440, "surroundlife.js:28 function"},
{(const void*)w16467, "surroundlife.js:56 function"},
{(const void*)w16523, "surroundlife.js:115 function"},
{(const void*)w16534, "surroundlife.js:127 function"},
{(const void*)w16553, "surroundlife.js:147 function"},
{(const void*)w16569, "surroundlife.js:164 function"},
{(const void*)w16703, "surround.js:94 function"},
{(const void*)w16707, "surround.js:98 function"},
{(const void*)w16719, "surround.js:110 function"},
{(const void*)w17087, "announcer.js:99 function"},
{(const void*)w17089, "announcer.js:103 function"},
{(const void*)w17123, "stage.js:5 any"},
{(const void*)w17127, "stage.js:24 function"},
{(const void*)w17220, "venue.js:54 blind"},
{(const void*)f17244, "venue.js:103 X"}, {(const void*)w17244, "venue.js:103 X"},
{(const void*)w17339, "roadaid.js:10 constructor"},
{(const void*)w17389, "tour.js:63 warm"},
{(const void*)w17439, "tour.js:183 flat10"},
{(const void*)w17501, "pad.js:26 constructor"},
{(const void*)w17600, "story.js:109 log"},
{(const void*)w17615, "story.js:134 act"},
{(const void*)w17667, "story.js:237 none"},
{(const void*)w17733, "story.js:339 tease"},
{(const void*)w17887, "career.js:189 added"},
{(const void*)w17904, "career.js:212 sprayPrice"},
{(const void*)w17958, "career.js:313 learn"},
{(const void*)w17966, "career.js:319 tellsOf"},
{(const void*)w18090, "career.js:503 ok"},
{(const void*)w18124, "career.js:556 function"},
{(const void*)w18245, "career.js:822 homeSum"},
{(const void*)w18309, "career.js:993 function"},
{(const void*)w18350, "career.js:1011 function"},
{(const void*)w18420, "career.js:1064 out"},
{(const void*)w18435, "careerrun.js:7 h2"},
{(const void*)w18457, "careerrun.js:54 tick"},
{(const void*)w18544, "shoprudy.js:74 function"},
{(const void*)w18675, "shopollie.js:13 rest3"},
{(const void*)w18679, "shopollie.js:31 kettle"},
{(const void*)w18722, "shopollie.js:103 function"},
{(const void*)w18764, "shopollie.js:148 function"},
{(const void*)w18846, "shophome.js:1 still"},
{(const void*)w18917, "shophome.js:25 function"},
{(const void*)w18958, "shophome.js:89 function"},
{(const void*)w18969, "shophome.js:94 function"},
{(const void*)w18995, "shophome.js:130 function"},
{(const void*)w19029, "shophome.js:140 at"},
{(const void*)w19210, "shoplines.js:37 function"},
{(const void*)w19413, "shopsound.js:66 function"},
{(const void*)w19527, "shopview.js:16 constructor"},
{(const void*)w19529, "shopview.js:18 save"},
{(const void*)w19655, "shopfilm.js:19 clamp45"},
{(const void*)f19713, "firstplaces.js:48 hem"},
{(const void*)w19718, "firstplaces.js:61 cam"},
{(const void*)w19742, "firstplaces.js:104 box"},
{(const void*)w19783, "firstplaces.js:163 function"},
{(const void*)w19794, "firstevening.js:29 function"},
{(const void*)f19985, "lastweek.js:51 at14"},
{(const void*)w20005, "lastweek.js:80 draw"},
{(const void*)w20052, "weekcard.js:77 back"},
{(const void*)w20064, "weekcard.js:90 tip"},
{(const void*)w20073, "weekcard.js:95 function"},
{(const void*)w20165, "weekcard.js:156 back"},
{(const void*)w20179, "weekcard.js:170 function"},
{(const void*)w20341, "storyart.js:94 function"},
{(const void*)w20344, "storyart.js:94 function"},
{(const void*)w20356, "storyart.js:100 fence"},
{(const void*)w20461, "storyart.js:148 function"},
{(const void*)w20514, "storyart.js:185 function"},
{(const void*)w20750, "careerview.js:100 seen"},
{(const void*)w20810, "careerview.js:173 home"},
{(const void*)w20929, "main.js:20 function"},
{(const void*)w20962, "main.js:90 function"},
{(const void*)w20975, "main.js:124 f2"},
{(const void*)w21194, "main.js:398 footwork"},
{(const void*)w21227, "main.js:421 worth2"},
{(const void*)w21278, "main.js:479 level"},
{(const void*)w21324, "main.js:501 function"},
{(const void*)w21325, "main.js:501 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
