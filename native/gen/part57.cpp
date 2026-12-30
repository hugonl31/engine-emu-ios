#include "game.hpp"
// num 403
Value f4(Value x_7025, Value text2_7026, Value right_7027, Value y_7028, Value font_7029, Value color_7030, Value align_7031) { if (missing(align_7031)) align_7031 = TX(9); 
(void)({ const Value t43 = font_7029; set(x_7025, NM(24), t43, SITE(40)); t43; });
(void)({ const Value t44 = color_7030; set(x_7025, NM(25), t44, SITE(41)); t44; });
Value w_7032 = get(({ const Value t45 = x_7025; ({ const Value t46[] = {TX(10)}; invoke(t45, NM(26), SITE(42), t46, uint32_t(1)); }); }), NM(27), SITE(43));
(void)(text2_7026 = Value(toStr(text2_7026)));

Value total2_7034 = Value(0.0);
for (Walk t47(text2_7026); t47.next();) { Value c2_7037 = t47.now();
(void)(total2_7034 = ({ Value t48 = total2_7034; add(t48, f5(c2_7037, w_7032, x_7025)); }));
}
Value p_7035 = (equal(align_7031, TX(9)) ? Value((num(right_7027) - num(total2_7034))) : (equal(align_7031, TX(11)) ? Value((num(right_7027) - (num(total2_7034) / 2.0))) : right_7027));
(void)({ const Value t49 = TX(11); set(x_7025, NM(28), t49, SITE(44)); t49; });
for (Walk t50(text2_7026); t50.next();) { Value c2_7038 = t50.now();
{
Value k_7039 = f5(c2_7038, w_7032, x_7025);
(void)({ const Value t51 = x_7025; ({ const Value t52[] = {c2_7038, ({ Value t53 = p_7035; add(t53, Value((num(k_7039) / 2.0))); }), y_7028}; invoke(t51, NM(29), SITE(45), t52, uint32_t(3)); }); });
(void)(p_7035 = add(p_7035, k_7039));
}
}
(void)({ const Value t54 = TX(12); set(x_7025, NM(28), t54, SITE(46)); t54; });
return total2_7034;
}
// function 12062
Value w198(const Call& c) { (void)c;     Value p_8595 = c[0]; 
return element(p_8595, 4.0);
}
// function 19525
Value w424(const Call& c) { (void)c;     Value R3_9979 = c[0]; 
return ({ const Value t5271 = get(R3_9979, NM(506), SITE(3379)); truthy(t5271) ? t5271 : Value(0.0); });
}
// torch 25805
Value w614(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t8007 = listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(0.13)), add(y_10986, Value(0.01))})}); f556(t8007, 0.045, ({ const Value t8006[] = {TX(400)}; call(tint4_10977, undefined, t8006, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8008 = c2_10974; invoke(t8008, NM(31), SITE(5355), nullptr, uint32_t(0)); });
(void)({ const double t8009 = 0.13; set(c2_10974, NM(45), Value(t8009), SITE(5356)); t8009; });
(void)({ const Value t8010[] = {listed({listed({add(x_10985, Value(0.14)), add(y_10986, Value(0.03))}), listed({add(x_10985, Value(1.6)), add(y_10986, Value(0.3))}), listed({add(x_10985, Value(1.6)), Value((num(y_10986) - 0.5))}), listed({add(x_10985, Value(0.14)), Value((num(y_10986) - 0.02))})}), ({ const Value t8011[] = {TX(401)}; call(tint4_10977, undefined, t8011, uint32_t(1)); }), Value(false)}; call(area5_10980, undefined, t8010, uint32_t(3)); });
(void)({ const Value t8012 = c2_10974; invoke(t8012, NM(38), SITE(5357), nullptr, uint32_t(0)); });
return undefined;
}
// limb2 26117
Value f652(Value c2_11049, Value p_11050, Value w_11051) { Globals& G = *now_; 
Value n3_11052 = lengthOf(p_11050, SITE(5379)); Value L3_11053 = Value(array()); Value R3_11054 = Value(array());
{ double i_11057 = 0.0;
for (; less(Value(i_11057), n3_11052, 0); (i_11057 = (i_11057 + 1.0))) {
{
Value a2_11058 = element(p_11050, ({ const Value t8203[] = {Value(0.0), Value((i_11057 - 1.0))}; call(G.max3_869, undefined, t8203, uint32_t(2)); })); Value b_11059 = element(p_11050, ({ const Value t8204[] = {Value((num(n3_11052) - 1.0)), Value((i_11057 + 1.0))}; call(G.min3_868, undefined, t8204, uint32_t(2)); })); Value d_11060 = ({ const Value t8208 = ({ const Value t8205[] = {Value(({ Value t8206 = element(b_11059, 0.0); (num(t8206) - num(element(a2_11058, 0.0))); })), Value(({ Value t8207 = element(b_11059, 1.0); (num(t8207) - num(element(a2_11058, 1.0))); }))}; call(G.hypot3_873, undefined, t8205, uint32_t(2)); }); truthy(t8208) ? t8208 : Value(0.000001); }); double u_11061 = ({ double t8210 = ((-({ Value t8209 = element(b_11059, 1.0); (num(t8209) - num(element(a2_11058, 1.0))); })) / num(d_11060)); (t8210 * num(element(w_11051, i_11057))); }); double v_11062 = ({ double t8212 = (({ Value t8211 = element(b_11059, 0.0); (num(t8211) - num(element(a2_11058, 0.0))); }) / num(d_11060)); (t8212 * num(element(w_11051, i_11057))); });
(void)({ const Value t8213 = L3_11053; ({ const Value t8214[] = {listed({add(element(element(p_11050, i_11057), 0.0), Value(u_11061)), add(element(element(p_11050, i_11057), 1.0), Value(v_11062))})}; invoke(t8213, NM(2), SITE(5380), t8214, uint32_t(1)); }); });
(void)({ const Value t8215 = R3_11054; ({ const Value t8216[] = {listed({Value((num(element(element(p_11050, i_11057), 0.0)) - u_11061)), Value((num(element(element(p_11050, i_11057), 1.0)) - v_11062))})}; invoke(t8215, NM(2), SITE(5381), t8216, uint32_t(1)); }); });
}
} }
Value q2_11055 = ({ Arr* t8217 = array(2); spread(t8217, L3_11053); spread(t8217, ({ const Value t8218 = R3_11054; invoke(t8218, NM(201), SITE(5382), nullptr, uint32_t(0)); })); Value{t8217}; }); Value k_11056 = lengthOf(q2_11055, SITE(5383));
(void)({ const Value t8219 = c2_11049; ({ const Value t8220[] = {Value((num(({ Value t8221 = element(element(q2_11055, 0.0), 0.0); add(t8221, element(element(q2_11055, (num(k_11056) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t8222 = element(element(q2_11055, 0.0), 1.0); add(t8222, element(element(q2_11055, (num(k_11056) - 1.0)), 1.0)); })) / 2.0))}; invoke(t8219, NM(166), SITE(5384), t8220, uint32_t(2)); }); });
{ double i_11063 = 0.0;
for (; less(Value(i_11063), k_11056, 0); (i_11063 = (i_11063 + 1.0))) {
{
Value a2_11064 = element(q2_11055, i_11063); Value b_11065 = element(q2_11055, Jmod((i_11063 + 1.0), num(k_11056)));
(void)({ const Value t8224 = c2_11049; ({ const Value t8225[] = {element(a2_11064, 0.0), element(a2_11064, 1.0), Value((num(({ Value t8226 = element(a2_11064, 0.0); add(t8226, element(b_11065, 0.0)); })) / 2.0)), Value((num(({ Value t8227 = element(a2_11064, 1.0); add(t8227, element(b_11065, 1.0)); })) / 2.0))}; invoke(t8224, NM(212), SITE(5385), t8225, uint32_t(4)); }); });
}
} }
(void)({ const Value t8228 = c2_11049; invoke(t8228, NM(164), SITE(5386), nullptr, uint32_t(0)); });
return undefined;
}
// function 26675
Value w676(const Call& c) { (void)c;   const Value face4_11140 = c.fn->held_()[0]; const Value q2_11072 = c.fn->held_()[1]; const Value hcol_11092 = c.fn->held_()[2]; const double flick22_11102 = num(c.fn->held_()[3]); const double flick3_11101 = num(c.fn->held_()[4]); const Value ha_11134 = c.fn->held_()[5]; const bool step4_11080 = truthy(c.fn->held_()[6]); const double ph_11106 = num(c.fn->held_()[7]); const Value eat_11105 = c.fn->held_()[8]; Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_11082 = truthy(c.fn->held_()[10]); const Value al_11104 = c.fn->held_()[11]; const Value line8_11085 = c.fn->held_()[12]; const double lw_11084 = num(c.fn->held_()[13]); const double hs_11131 = num(c.fn->held_()[14]); const bool young_11077 = truthy(c.fn->held_()[15]); const Value o_11071 = c.fn->held_()[16]; const double m3_11075 = num(c.fn->held_()[17]); const bool close3_11083 = truthy(c.fn->held_()[18]); const Value id_11078 = c.fn->held_()[19];   
if (truthy(face4_11140)) {
return undefined;
}
if (truthy(get(q2_11072, NM(797), SITE(5905)))) {
(void)f660(get(q2_11072, NM(797), SITE(5906)), true, undefined, undefined, hcol_11092, flick22_11102, flick3_11101, face4_11140, ha_11134, step4_11080, ph_11106, eat_11105, c2_11066, near13_11082, al_11104, line8_11085, lw_11084, hs_11131);
}
(void)f661(true, q2_11072, young_11077, o_11071, near13_11082, m3_11075, c2_11066, close3_11083, face4_11140, id_11078);
return undefined;
}
// function 29332
Value w753(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12030 = c.fn->held_()[0]; const Value side7_12041 = c.fn->held_()[1];  Value X_12043 = c[0]; 
return Value((({ double t11892 = ((num(X_12043) - num(get(i_12030, NM(77), SITE(7626)))) * num(side7_12041)); less(Value(t11892), add(get(G.STOP_672, NM(504), SITE(7627)), Value(2.0)), 1); }) && ({ Value t11894 = ({ const Value t11893[] = {Value((num(X_12043) - num(get(i_12030, NM(77), SITE(7628)))))}; call(G.abs4_992, undefined, t11893, uint32_t(1)); }); less(t11894, add(get(G.STOP_672, NM(100), SITE(7629)), Value(30.0)), 0); })));
}
// function 30979
Value w867(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12633 = c.fn->held_()[0];  Value B12_12683 = c[0]; 
(void)({ const Value t13371 = B12_12683; ({ const Value t13372[] = {Value((G.SCOPE_1087 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t13373[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_12633, undefined, t13373, uint32_t(1)); })}; invoke(t13371, NM(214), SITE(8592), t13372, uint32_t(5)); }); });
(void)({ const Value t13374 = B12_12683; ({ const Value t13375[] = {listed({listed({Value((G.SCOPE_1087 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1087 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1087 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1087 + 0.3)), Value(1.12)})}), ({ const Value t13376[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_12633, undefined, t13376, uint32_t(1)); })}; invoke(t13374, NM(278), SITE(8593), t13375, uint32_t(2)); }); });
return undefined;
}
// function 31475
static Sleeper g903(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12860 = c.fn->held_()[0]; const Value g_12862 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14059 = S37_12860; ({ const Value t14060[] = {({ const Value t14061 = S37_12860; ({ const Value t14062[] = {Value(4.0), Value(8.0)}; invoke(t14061, NM(115), SITE(8923), t14062, uint32_t(2)); }); })}; invoke(t14059, NM(856), SITE(8924), t14060, uint32_t(1)); }); })});
(void)({ const double t14063 = 0.0; set(g_12862, NM(761), Value(t14063), SITE(8925)); t14063; });
(void)({ const double t14064 = 1.0; set(g_12862, NM(91), Value(t14064), SITE(8926)); t14064; });
(void)(co_await Each{({ const Value t14065 = S37_12860; ({ const Value t14066[] = {Value(3.0)}; invoke(t14065, NM(856), SITE(8927), t14066, uint32_t(1)); }); })});
(void)({ const Value t14067 = ({ 0.0; undefined; }); set(g_12862, NM(91), t14067, SITE(8928)); t14067; });
(void)({ const double t14068 = 1.0; set(g_12862, NM(761), Value(t14068), SITE(8929)); t14068; });
co_return undefined;
}
Value w903(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g903(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32126
Value w1017(const Call& c) { (void)c;     Value a2_13104 = c[0]; 
return ({ const Value t15450 = a2_13104; ({ const Value t15451[] = {TX(791), Value(2.0)}; invoke(t15450, NM(922), SITE(9877), t15451, uint32_t(2)); }); });
}
// function 32259
static Sleeper g1042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13151 = c.fn->held_()[0]; const Value S37_13149 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15743 = e_13151; ({ const Value t15744[] = {add(element(get(S37_13149, NM(322), SITE(10084)), 1.0), Value(5.0)), get(e_13151, NM(108), SITE(10085)), made(SHAPE(181), {Value(0.9)})}; invoke(t15743, NM(918), SITE(10086), t15744, uint32_t(3)); }); })});
(void)({ const bool t15745 = true; set(e_13151, NM(928), Value(t15745), SITE(10087)); t15745; });
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32373
Value w1063(const Call& c) { (void)c;     Value a2_13193 = c[0]; 
return ({ const Value t16003 = a2_13193; ({ const Value t16004[] = {Value(1.0)}; invoke(t16003, NM(924), SITE(10269), t16004, uint32_t(1)); }); });
}
// function 33090
Value w1166(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13405 = c.fn->held_()[0]; const Value n3_13409 = c.fn->held_()[1];  Value a2_13429 = c[0]; Value i_13430 = c[1]; 
(void)({ const bool t17732 = false; set(a2_13429, NM(952), Value(t17732), SITE(11402)); t17732; });
(void)({ const double t17733 = (num(D9_13405) - (num(i_13430) * 0.6)); set(a2_13429, NM(7), Value(t17733), SITE(11403)); t17733; });
(void)({ const Value t17734 = get(G.Z_1125, NM(111), SITE(11404)); set(a2_13429, NM(108), t17734, SITE(11405)); t17734; });
(void)({ const Value t17736 = (truthy(({ const Value t17735 = i_13430; truthy(t17735) ? t17735 : Value(equal(n3_13409, Value(1.0))); })) ? TX(1142) : TX(1138)); set(a2_13429, NM(57), t17736, SITE(11406)); t17736; });
(void)({ const double t17737 = (-1.0); set(a2_13429, NM(114), Value(t17737), SITE(11407)); t17737; });
return undefined;
}
// function 33720
static Sleeper g1223(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13554 = c[0]; 
Value v_13555 = (co_await Each{({ const Value t18901 = S37_13554; ({ const Value t18902[] = {made(SHAPE(245), {TX(1108), TX(1160)})}; invoke(t18901, NM(930), SITE(12247), t18902, uint32_t(1)); }); })});
if (!truthy(v_13555)) {
co_return undefined;
}
Value l_13556 = Value(array());
{ Box* i_13557 = box(Value(0.0));
for (bool t18903 = false;; t18903 = true) { if (t18903) { i_13557 = box(i_13557->v); (i_13557->v = Value((num(i_13557->v) + 1.0)));
 } if (!less(i_13557->v, Value(7.0), 0)) break;
{
Value a2_13558 = ({ const Value t18904 = S37_13554; ({ const Value t18905[] = {({ const Value t18906 = S37_13554; ({ const Value t18907[] = {({ const Value t18908 = S37_13554; ({ const Value t18909[] = {TX(944), TX(721), TX(718), TX(672), TX(886), TX(671)}; invoke(t18908, NM(919), SITE(12248), t18909, uint32_t(6)); }); })}; invoke(t18906, NM(909), SITE(12249), t18907, uint32_t(1)); }); }), Value(({ Value t18910 = add(get(v_13555, NM(7), SITE(12250)), Value(0.1)); (num(t18910) - (num(i_13557->v) * 0.08)); })), get(v_13555, NM(84), SITE(12251))}; invoke(t18904, NM(448), SITE(12252), t18905, uint32_t(3)); }); });
(void)({ const Value t18911 = l_13556; ({ const Value t18912[] = {a2_13558}; invoke(t18911, NM(2), SITE(12253), t18912, uint32_t(1)); }); });
(void)({ const Value t18913 = S37_13554; ({ const Value t18914[] = {({ const Value t18915 = Value(function(w1224, "", 0, {a2_13558, v_13555, Value(reinterpret_cast<uint64_t>(i_13557), 0), S37_13554}, 0)); call(t18915, undefined, nullptr, uint32_t(0)); })}; invoke(t18913, NM(317), SITE(12254), t18914, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18916 = S37_13554; ({ const Value t18917[] = {Value(0.8)}; invoke(t18916, NM(856), SITE(12255), t18917, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18918 = S37_13554; ({ const Value t18919[] = {TX(958), Value((-14.0)), element(l_13556, 1.0)}; invoke(t18918, NM(902), SITE(12256), t18919, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18920 = S37_13554; ({ const Value t18921[] = {Value(17.0)}; invoke(t18920, NM(856), SITE(12257), t18921, uint32_t(1)); }); })});
for (Walk t18922(l_13556); t18922.next();) { Value a2_13559 = t18922.now();
(void)({ const Value t18923 = S37_13554; ({ const Value t18924[] = {({ const Value t18925 = Value(function(w1225, "", 0, {a2_13559, v_13555}, 0)); call(t18925, undefined, nullptr, uint32_t(0)); })}; invoke(t18923, NM(317), SITE(12258), t18924, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18926 = S37_13554; ({ const Value t18927[] = {Value(function(w1226, "", 0, {l_13556}, 2)), Value(20.0)}; invoke(t18926, NM(935), SITE(12259), t18927, uint32_t(2)); }); })});
(void)({ const Value t18928 = v_13555; invoke(t18928, NM(932), SITE(12260), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18929 = S37_13554; ({ const Value t18930[] = {Value(1.2)}; invoke(t18929, NM(856), SITE(12261), t18930, uint32_t(1)); }); })});
(void)({ const Value t18931 = v_13555; invoke(t18931, NM(933), SITE(12262), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34164
Value w1280(const Call& c) { (void)c;     Value a2_13698 = c[0]; 
return ({ const Value t19773 = a2_13698; ({ const Value t19774[] = {TX(731), Value(2.0)}; invoke(t19773, NM(922), SITE(12770), t19774, uint32_t(2)); }); });
}
// function 34332
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13757 = c[0]; 
Value a2_13758 = ({ const Value t20138 = S37_13757; ({ const Value t20139[] = {({ const Value t20140 = S37_13757; ({ const Value t20141[] = {TX(39), TX(671), TX(886)}; invoke(t20140, NM(919), SITE(13011), t20141, uint32_t(3)); }); }), ({ const Value t20142 = S37_13757; ({ const Value t20143[] = {TX(12), TX(9)}; invoke(t20142, NM(919), SITE(13012), t20143, uint32_t(2)); }); })}; invoke(t20138, NM(920), SITE(13013), t20139, uint32_t(2)); }); });
(void)({ const Value t20144 = ({ 0.0; undefined; }); set(a2_13758, NM(57), t20144, SITE(13014)); t20144; });
(void)({ const Value t20145 = TX(1228); set(a2_13758, NM(654), t20145, SITE(13015)); t20145; });
(void)(co_await Each{({ const Value t20146 = a2_13758; ({ const Value t20147[] = {get(S37_13757, NM(7), SITE(13016)), get(S37_13757, NM(108), SITE(13017))}; invoke(t20146, NM(918), SITE(13018), t20147, uint32_t(2)); }); })});
Value e_13759 = ({ const Value t20148 = S37_13757; ({ const Value t20149[] = {TX(1229), add(get(S37_13757, NM(7), SITE(13019)), Value(0.75)), Value((num(get(S37_13757, NM(108), SITE(13020))) - 0.04)), made(SHAPE(258), {TX(2)})}; invoke(t20148, NM(927), SITE(13021), t20149, uint32_t(4)); }); }); Value s2_13760 = ({ const Value t20150 = S37_13757; ({ const Value t20151[] = {TX(1044), get(S37_13757, NM(7), SITE(13022)), add(get(S37_13757, NM(108), SITE(13023)), Value(0.03))}; invoke(t20150, NM(927), SITE(13024), t20151, uint32_t(3)); }); });
(void)({ const double t20152 = 1.0; set(a2_13758, NM(114), Value(t20152), SITE(13025)); t20152; });
(void)({ const Value t20153 = TX(866); set(a2_13758, NM(458), t20153, SITE(13026)); t20153; });
Value o_13761 = (truthy(({ const Value t20156 = S37_13757; ({ const Value t20157[] = {Value(0.6)}; invoke(t20156, NM(221), SITE(13028), t20157, uint32_t(1)); }); })) ? ({ const Value t20154 = S37_13757; ({ const Value t20155[] = {TX(684), TX(12)}; invoke(t20154, NM(920), SITE(13027), t20155, uint32_t(2)); }); }) : null);
if (truthy(o_13761)) {
(void)({ const Value t20158 = S37_13757; ({ const Value t20159[] = {({ const Value t20160 = Value(function(w1302, "", 0, {S37_13757, o_13761}, 0)); call(t20160, undefined, nullptr, uint32_t(0)); })}; invoke(t20158, NM(317), SITE(13029), t20159, uint32_t(1)); }); });
}
{ double i_13762 = 0.0;
for (; (i_13762 < 6.0); (i_13762 = (i_13762 + 1.0))) {
{
(void)(co_await Each{({ const Value t20162 = a2_13758; ({ const Value t20163[] = {TX(1010), ({ const Value t20164 = S37_13757; ({ const Value t20165[] = {Value(5.0), Value(8.0)}; invoke(t20164, NM(115), SITE(13030), t20165, uint32_t(2)); }); }), made(SHAPE(104), {TX(934)})}; invoke(t20162, NM(922), SITE(13031), t20163, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20166 = a2_13758; ({ const Value t20167[] = {TX(866), ({ const Value t20168 = S37_13757; ({ const Value t20169[] = {Value(2.0), Value(4.0)}; invoke(t20168, NM(115), SITE(13032), t20169, uint32_t(2)); }); })}; invoke(t20166, NM(922), SITE(13033), t20167, uint32_t(2)); }); })});
}
} }
(void)({ const double t20170 = 0.0; set(a2_13758, NM(458), Value(t20170), SITE(13034)); t20170; });
(void)(co_await Each{({ const Value t20171 = a2_13758; ({ const Value t20172[] = {TX(762), Value(3.0)}; invoke(t20171, NM(922), SITE(13035), t20172, uint32_t(2)); }); })});
(void)({ const bool t20174 = ({ const bool t20173 = true; set(s2_13760, NM(928), Value(t20173), SITE(13036)); t20173; }); set(e_13759, NM(928), Value(t20174), SITE(13037)); t20174; });
(void)(co_await Each{({ const Value t20175 = a2_13758; invoke(t20175, NM(924), SITE(13038), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34798
Value w1346(const Call& c) { (void)c;   const Value S37_13908 = c.fn->held_()[0];  Value a2_13915 = c[0]; Value k_13916 = c[1]; 
return ({ const Value t21124 = a2_13915; ({ const Value t21125[] = {({ const Value t21126 = S37_13908; ({ const Value t21127[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t21126, NM(919), SITE(13651), t21127, uint32_t(4)); }); }), ({ const Value t21128 = S37_13908; ({ const Value t21129[] = {Value(3.0), Value(6.0)}; invoke(t21128, NM(115), SITE(13652), t21129, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13916) ? ({ 0.0; undefined; }) : ({ const Value t21130 = S37_13908; ({ const Value t21131[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t21130, NM(919), SITE(13653), t21131, uint32_t(2)); }); }))})}; invoke(t21124, NM(922), SITE(13654), t21125, uint32_t(3)); }); });
}
// function 41708
Value w1560(const Call& c) { (void)c;     Value a2_15088 = c[0]; Value b_15089 = c[1]; 
return add(a2_15088, b_15089);
}
// put6 44803
Value f1636(Value q2_15629, Value f3_15630, Value w_15631, Value al_15632, Value base10_15585, Value ctx_15557, Value P14_15574, Value grey_15596, Value edge5_15590, Value ink_15576, double u_15583) { Globals& G = *now_; 
if (!truthy(q2_15629)) {
return undefined;
}
if (truthy(f3_15630)) {
{
(void)({ const Value t26164 = base10_15585; set(ctx_15557, NM(45), t26164, SITE(17253)); t26164; });
(void)({ const Value t26165 = f3_15630; set(ctx_15557, NM(25), t26165, SITE(17254)); t26165; });
(void)({ const Value t26166 = ctx_15557; ({ const Value t26167[] = {q2_15629}; invoke(t26166, NM(161), SITE(17255), t26167, uint32_t(1)); }); });
}
}
if (truthy(w_15631)) {
{
(void)f1635(w_15631, al_15632, u_15583, ctx_15557, base10_15585);
(void)({ const Value t26168 = (truthy(P14_15574) ? (((equal(q2_15629, G.hat_1302) || equal(q2_15629, G.visor_1303)) || equal(q2_15629, G.peak2_1304)) ? grey_15596 : edge5_15590) : ink_15576); set(ctx_15557, NM(158), t26168, SITE(17256)); t26168; });
(void)({ const Value t26169 = ctx_15557; ({ const Value t26170[] = {q2_15629}; invoke(t26169, NM(163), SITE(17257), t26170, uint32_t(1)); }); });
}
}
return undefined;
}
// function 49131
Value w1759(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16959 = c.fn->held_()[0]; const double day17_16962 = num(c.fn->held_()[1]);  Value l_16968 = c[0]; 
(void)({ const Value t29128 = G.SUNS_1467; ({ const Value t29129[] = {world_16959, made(SHAPE(330), {Value(day17_16962), l_16968})}; invoke(t29128, NM(179), SITE(19065), t29129, uint32_t(2)); }); });
return l_16968;
}
// function 53216
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17828 = c[0]; 
return ({ Value t30805 = ({ const Value t30803[] = {q2_17828}; call(G.base_234, undefined, t30803, uint32_t(1)); }); add(t30805, Value(({ double t30804 = G.LANE_227; (t30804 * (num(l_17827->v) - 0.5)); }))); });
}
// lightning 54901
Value f1972(Value world_18557, Value land_18558, Value time_18559, Value here3_18560) { 
double often_18561 = (({ Value t32075 = get(here3_18560, NM(1164), SITE(20640)); !equal(t32075, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_18560, NM(1164), SITE(20636)))) : ((less(get(here3_18560, NM(103), SITE(20638)), Value(0.75), 0) || less(get(here3_18560, NM(104), SITE(20639)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_18560, NM(103), SITE(20637))) - 0.55))));
if ((often_18561 <= 0.0)) {
return null;
}
double n3_18562 = std::floor((num(time_18559) / 11.0));
if (less(f1973(1300.0, world_18557, n3_18562), Value(often_18561), 1)) {
return null;
}
double u_18564 = ({ double t32076 = (num(time_18559) - (n3_18562 * 11.0)); (t32076 - (9.0 * num(f1973(1301.0, world_18557, n3_18562)))); });
if (((u_18564 < 0.0) || (u_18564 > 0.55))) {
return null;
}
double dist_18565 = (700.0 + (7000.0 * Jpow(num(f1973(1302.0, world_18557, n3_18562)), 1.4)));
if (!equal(get(land_18558, NM(1338), SITE(20641)), Value(n3_18562))) {
{
(void)({ const double t32077 = n3_18562; set(land_18558, NM(1338), Value(t32077), SITE(20642)); t32077; });
(void)({ const Value t32080 = ({ const Value t32079 = land_18558; Value t32078 = get(t32079, NM(1336), SITE(20643)); if (!truthy(t32078)) { t32078 = Value(array()); set(t32079, NM(1336), t32078, SITE(20644)); } t32078; }); ({ const Value t32081[] = {made(SHAPE(346), {TX(1760), Value(dist_18565), Value(((num(f1973(1303.0, world_18557, n3_18562)) * 1.6) - 0.8))})}; invoke(t32080, NM(2), SITE(20645), t32081, uint32_t(1)); }); });
}
}
return made(SHAPE(347), {f1973(1303.0, world_18557, n3_18562), Value(dist_18565), Value((std::exp(((-u_18564) * 7.0)) * (((u_18564 > 0.12) && (u_18564 < 0.2)) ? 0.25 : 1.0))), Value(n3_18562)});
}
// fits3 57156
bool f2080(double X_19727, Value z_19728, Value what_19729, bool far7_19730, Value RR_19731, Value world_18569, Box* land_18585, Value rill_18647, Box* seaNow_18691) { 
return (!truthy(({ const Value t35895 = ({ const bool t35887 = less(z_19728, Value(45.0), 1); !t35887 ? Value(t35887) : (truthy(({ Value t35884; t35884 = ({ const Value t35885 = get(get(world_18569, NM(78), SITE(23023)), NM(1428), SITE(23024)); if (t35885.none()) goto L35883; ({ const Value t35886[] = {what_19729}; invoke(t35885, NM(57), SITE(23025), t35886, uint32_t(1)); }); }); L35883: t35884; })) ? Value(({ Value t35860 = ({ const Value t35857 = land_18585->v; ({ const Value t35858[] = {Value(X_19727), z_19728}; invoke(t35857, NM(53), SITE(23013), t35858, uint32_t(2)); }); }); less(t35860, Value((num(({ const Value t35859 = rill_18647; truthy(t35859) ? t35859 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t35880; t35880 = ({ const Value t35881 = get(get(world_18569, NM(78), SITE(23020)), NM(1427), SITE(23021)); if (t35881.none()) goto L35879; ({ const Value t35882[] = {what_19729}; invoke(t35881, NM(57), SITE(23022), t35882, uint32_t(1)); }); }); L35879: t35880; })) ? Value(({ Value t35864 = ({ const Value t35861 = land_18585->v; ({ const Value t35862[] = {Value(X_19727), z_19728}; invoke(t35861, NM(53), SITE(23014), t35862, uint32_t(2)); }); }); less(t35864, add(({ const Value t35863 = rill_18647; truthy(t35863) ? t35863 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t35878 = ({ const Value t35875 = ({ const Value t35872 = ({ const Value t35867 = seaNow_18691->v; !truthy(t35867) ? t35867 : Value(less(({ const Value t35865 = land_18585->v; ({ const Value t35866[] = {Value(X_19727), z_19728}; invoke(t35865, NM(53), SITE(23015), t35866, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t35872) ? t35872 : ({ const Value t35871 = rill_18647; !truthy(t35871) ? t35871 : Value(({ Value t35870 = ({ const Value t35868 = land_18585->v; ({ const Value t35869[] = {Value(X_19727), z_19728}; invoke(t35868, NM(53), SITE(23016), t35869, uint32_t(2)); }); }); less(t35870, add(rill_18647, Value(1.0)), 0); })); }); }); truthy(t35875) ? t35875 : Value(less(({ const Value t35873 = land_18585->v; ({ const Value t35874[] = {Value(X_19727), z_19728}; invoke(t35873, NM(306), SITE(23017), t35874, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t35878) ? t35878 : ({ const Value t35876 = get(land_18585->v, NM(334), SITE(23018)); ({ const Value t35877[] = {Value(X_19727), z_19728}; invoke(t35876, NM(488), SITE(23019), t35877, uint32_t(2)); }); }); }))); }); truthy(t35895) ? t35895 : ({ const Value t35894 = get(RR_19731, NM(63), SITE(23026)); !truthy(t35894) ? t35894 : Value((truthy(({ const Value t35892 = what_19729; ({ const Value t35893[] = {TX(201)}; invoke(t35892, NM(354), SITE(23029), t35893, uint32_t(1)); }); })) ? less(({ const Value t35888 = land_18585->v; ({ const Value t35889[] = {Value(X_19727)}; invoke(t35888, NM(63), SITE(23027), t35889, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_19729, TX(1790)) && less(({ const Value t35890 = land_18585->v; ({ const Value t35891[] = {Value(X_19727)}; invoke(t35890, NM(63), SITE(23028), t35891, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_19728, Value(52.0), 1) && far7_19730) && !truthy(({ Value t35897; t35897 = ({ const Value t35898 = get(get(world_18569, NM(78), SITE(23030)), NM(1428), SITE(23031)); if (t35898.none()) goto L35896; ({ const Value t35899[] = {what_19729}; invoke(t35898, NM(57), SITE(23032), t35899, uint32_t(1)); }); }); L35896: t35897; }))) && f2079(X_19727, z_19728, world_18569, land_18585)));
}
// function 57518
Value w2114(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19980 = c[0]; Value i_19981 = c[1]; 
return ({ const Value t36642 = c2_18567->v; const Value t36643 = element(t36642, (truthy(i_19981) ? TX(102) : TX(103))); ({ const Value t36644[] = {element(p_19980, 0.0), Value(({ Value t36645 = element(p_19980, 1.0); (num(t36645) - num(element(p_19980, 2.0))); }))}; call(t36643, t36642, t36644, uint32_t(2)); }); });
}
// function 57773
Value w2120(const Call& c) { (void)c;   const double X_20013 = num(c.fn->held_()[0]);  Value b_20015 = c[0]; 
return Value(((X_20013 > (num(get(b_20015, NM(77), SITE(23503))) - 2.0)) && less(Value(X_20013), add(get(b_20015, NM(75), SITE(23504)), Value(2.0)), 0)));
}
// board9 58193
Value f2161(Value X_20263, Value z_20264, Value up6_20265, Value W8_20266, Value H6_20267, Value fill_20268, Value rim4_20269, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* smear_18667, Box* line8_18662, Box* c2_18567, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double m3_20270 = (num(f3_18588->v) / num(add(z_20264, dz_18580->v))); Value x_20271 = f2216(X_20263, z_20264, carX_18598, s2_18590, f3_18588, dz_18580); double y_20272 = f2217(({ const Value t37339 = world_18569; ({ const Value t37340[] = {X_20263}; invoke(t37339, NM(40), SITE(23855), t37340, uint32_t(1)); }); }), z_20264, yh_18600, H0_18597, f3_18588, dz_18580); double blur3_20273 = ((num(smear_18667->v) * m3_20270) * 0.4);
(void)({ Value t37343 = c2_18567->v; ({ const Value t37342 = ({ const Value t37341[] = {line8_18662->v, Value(0.9)}; call(G.css2_1625, undefined, t37341, uint32_t(2)); }); set(t37343, NM(158), t37342, SITE(23856)); t37342; }); });
(void)({ const double t37344 = Jmax(1.4, (0.07 * m3_20270)); set(c2_18567->v, NM(162), Value(t37344), SITE(23857)); t37344; });
(void)({ const Value t37345 = c2_18567->v; invoke(t37345, NM(159), SITE(23858), nullptr, uint32_t(0)); });
(void)({ const Value t37346 = c2_18567->v; ({ const Value t37347[] = {x_20271, Value(y_20272)}; invoke(t37346, NM(166), SITE(23859), t37347, uint32_t(2)); }); });
(void)({ const Value t37348 = c2_18567->v; ({ const Value t37349[] = {x_20271, Value((y_20272 - (num(up6_20265) * m3_20270)))}; invoke(t37348, NM(165), SITE(23860), t37349, uint32_t(2)); }); });
(void)({ const Value t37350 = c2_18567->v; invoke(t37350, NM(163), SITE(23861), nullptr, uint32_t(0)); });
(void)({ Value t37353 = c2_18567->v; ({ const double t37352 = (1.0 - (0.55 * num(({ const Value t37351[] = {Value((blur3_20273 / 22.0))}; call(G.clamp4_220, undefined, t37351, uint32_t(1)); })))); set(t37353, NM(45), Value(t37352), SITE(23862)); t37352; }); });
(void)({ const Value t37354 = c2_18567->v; invoke(t37354, NM(159), SITE(23863), nullptr, uint32_t(0)); });
(void)({ const Value t37355 = c2_18567->v; ({ const Value t37356[] = {Value(((num(x_20271) - (num(W8_20266) / 2.0)) - (blur3_20273 / 2.0))), Value(((y_20272 - (num(up6_20265) * m3_20270)) - num(H6_20267))), add(W8_20266, Value(blur3_20273)), H6_20267}; invoke(t37355, NM(214), SITE(23864), t37356, uint32_t(4)); }); });
(void)({ const Value t37357 = fill_20268; set(c2_18567->v, NM(25), t37357, SITE(23865)); t37357; });
(void)({ const Value t37358 = c2_18567->v; invoke(t37358, NM(161), SITE(23866), nullptr, uint32_t(0)); });
(void)({ const Value t37359 = rim4_20269; set(c2_18567->v, NM(158), t37359, SITE(23867)); t37359; });
(void)({ const double t37360 = 1.0; set(c2_18567->v, NM(162), Value(t37360), SITE(23868)); t37360; });
(void)({ const Value t37361 = c2_18567->v; invoke(t37361, NM(163), SITE(23869), nullptr, uint32_t(0)); });
return listed({x_20271, Value(({ double t37362 = (y_20272 - (num(up6_20265) * m3_20270)); (t37362 - (num(H6_20267) / 2.0)); }))});
}
Value w2161(const Call& c) { (void)c; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18569 = c.fn->held_()[4]; Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2161(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597)); }
// lum2 58223
Value f2165(Value X_20292, Box* L3_18624, Value hot4_20281) { Globals& G = *now_; 
return ({ const Value t37538[] = {Value(({ double t37540 = (0.55 + (0.45 * (1.0 - num(get(L3_18624->v, NM(326), SITE(24008)))))); (t37540 + (0.45 * num(({ const Value t37539[] = {X_20292}; call(hot4_20281, undefined, t37539, uint32_t(1)); })))); }))}; call(G.clamp4_220, undefined, t37538, uint32_t(1)); });
}
// slew 58409
Value f2175(Value dir_20372, Value side7_20373, Value v__20374, Value x_20375, double y_20376, Value long5_20377, Box* c2_18567, Box* eye4_18596) { Globals& G = *now_; if (missing(long5_20377)) long5_20377 = Value(4.5); 
double a2_20378 = ({ Value t37678 = ({ const Value t37677[] = {Value((num(side7_20373) / Jmax(9.0, std::fabs(num(v__20374))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_220, undefined, t37677, uint32_t(3)); }); (num(t37678) * Jmin(1.0, (5.0 / num(long5_20377)))); });
if ((std::fabs(a2_20378) < 0.01)) {
return undefined;
}
(void)({ const Value t37679 = c2_18567->v; ({ const Value t37680[] = {x_20375, Value(y_20376)}; invoke(t37679, NM(180), SITE(24088), t37680, uint32_t(2)); }); });
(void)({ const Value t37681 = c2_18567->v; ({ const Value t37682[] = {Value((((((-num(dir_20372)) * a2_20378) * num(eye4_18596->v)) / 30.0) * 1.2))}; invoke(t37681, NM(556), SITE(24089), t37682, uint32_t(1)); }); });
(void)({ const Value t37683 = c2_18567->v; ({ const Value t37684[] = {Value(std::cos(a2_20378)), Value(1.0)}; invoke(t37683, NM(155), SITE(24090), t37684, uint32_t(2)); }); });
(void)({ const Value t37685 = c2_18567->v; ({ const Value t37686[] = {Value((-num(x_20375))), Value((-y_20376))}; invoke(t37685, NM(180), SITE(24091), t37686, uint32_t(2)); }); });
return undefined;
}
// rope3 58866
Value f2208(Value u_20652, double W8_20653, Value col_20654, double al_20655, Box* c2_18567, double n3_20650, Value xa_20646, Value xb_20647, Box* PX_18603, double z_20515, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Value world_18569, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
(void)({ const Value t38469 = c2_18567->v; invoke(t38469, NM(159), SITE(24559), nullptr, uint32_t(0)); });
{ double i_20656 = 0.0;
for (; (i_20656 <= n3_20650); (i_20656 = (i_20656 + 1.0))) {
{
Value X_20657 = add(xa_20646, Value((({ double t38471 = (num(xb_20647) - num(xa_20646)); (t38471 * i_20656); }) / n3_20650)));
(void)({ const Value t38472 = c2_18567->v; const Value t38473 = element(t38472, (truthy(i_20656) ? TX(102) : TX(103))); ({ const Value t38474[] = {f2216(X_20657, Value(z_20515), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(Value(f2207(X_20657, world_18569)), u_20652), Value(z_20515), yh_18600, H0_18597, f3_18588, dz_18580))}; call(t38473, t38472, t38474, uint32_t(2)); }); });
}
} }
(void)({ Value t38477 = c2_18567->v; ({ const Value t38476 = ({ const Value t38475[] = {col_20654, Value(al_20655)}; call(G.css2_1625, undefined, t38475, uint32_t(2)); }); set(t38477, NM(158), t38476, SITE(24560)); t38476; }); });
(void)({ const double t38478 = W8_20653; set(c2_18567->v, NM(162), Value(t38478), SITE(24561)); t38478; });
(void)({ const Value t38479 = c2_18567->v; invoke(t38479, NM(163), SITE(24562), nullptr, uint32_t(0)); });
return undefined;
}
// toSun 55000
Value f2219(Value x_20713, Box* sunX_18609, Box* w_18572) { Globals& G = *now_; 
return ({ const Value t38512[] = {Value(({ double t38513 = (num(sunX_18609->v) - num(x_20713)); (t38513 / (num(w_18572->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t38512, uint32_t(3)); });
}
// function 57607
Value w2305(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18700 = num(c.fn->held_()[2]); const Value A3_18706 = c.fn->held_()[3]; Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18569 = c.fn->held_()[5]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18704 = c.fn->held_()[8]; const Value V3_18705 = c.fn->held_()[9]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21053 = c[0]; Value k2_21054 = c[1]; 
return ({ const Value t38904 = c2_18567->v; const Value t38905 = element(t38904, (truthy(k2_21054) ? TX(102) : TX(103))); ({ Arr* t38906 = array(1); spread(t38906, f2302(i_21053, X02_18701, dX_18700, A3_18706, seaNow_18691, world_18569, PX_18603, PY_18604, P14_18704, V3_18705, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t38906r = call(t38905, t38904, t38906->a, uint32_t(t38906->n)); keep(t38906); t38906r; }); });
}
// function 59120
Value w2350(const Call& c) { (void)c;   const Value q2_21311 = c.fn->held_()[0]; const Value st4_21223 = c.fn->held_()[1]; const double past_21262 = num(c.fn->held_()[2]); const double own8_21261 = num(c.fn->held_()[3]); const double per_21250 = num(c.fn->held_()[4]);  Value o_21312 = c[0]; 
return Value((((equal(o_21312, q2_21311) || !truthy(get(get(o_21312, NM(122), SITE(25194)), NM(101), SITE(25195)))) || (({ Value t39345 = get(st4_21223, NM(77), SITE(25196)); (num(t39345) - num(get(o_21312, NM(77), SITE(25197)))); }) > past_21262)) || !(({ Value t39346 = get(o_21312, NM(77), SITE(25198)); less(t39346, get(q2_21311, NM(77), SITE(25199)), 0); }) ? f2346(o_21312, q2_21311, own8_21261, past_21262, per_21250) : f2346(q2_21311, o_21312, own8_21261, past_21262, per_21250))));
}
// function 63631
Value w2442(const Call& c) { (void)c;   Box* i_21881 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_21885 = c.fn->held_()[1]; const Value q2_21886 = c.fn->held_()[2]; const Value world_21863 = c.fn->held_()[3];  Value n3_21889 = c[0]; 
return (equal(i_21881->v, chapel_21885) ? (equal(n3_21889, Value(2.0)) ? Value(0.9) : f2440(n3_21889, world_21863, i_21881)) : (equal(n3_21889, Value(2.0)) ? get(q2_21886, NM(135), SITE(25942)) : (equal(n3_21889, Value(5.0)) ? ({ const Value t40481 = get(q2_21886, NM(1517), SITE(25943)); !t40481.none() ? t40481 : f2440(Value(5.0), world_21863, i_21881); }) : (equal(n3_21889, get(q2_21886, NM(64), SITE(25945))) ? get(q2_21886, NM(53), SITE(25944)) : f2440(n3_21889, world_21863, i_21881)))));
}
// function 64563
Value w2519(const Call& c) { (void)c;   const double w_22437 = num(c.fn->held_()[0]); const double h4_22436 = num(c.fn->held_()[1]);  Value K3_22440 = c[0]; Value P15_22441 = c[1]; 
return ({ const Value t41730 = P15_22441; ({ const Value t41731[] = {Value(7.0), Value(function(w2520, "", 1, {Value(w_22437), Value(h4_22436), K3_22440}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41730, NM(258), SITE(26646), t41731, uint32_t(4)); }); });
}
// function 64598
Value w2521(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22416 = c.fn->held_()[0]; const Value d_22417 = c.fn->held_()[1]; const Value i_22420 = c.fn->held_()[2];  Value K3_22448 = c[0]; Value P15_22449 = c[1]; 
{ double e_22450 = 0.0;
for (; (e_22450 < 5.0); (e_22450 = (e_22450 + 1.0))) {
{
double a2_22451 = (3.0 + (e_22450 * 4.0)); double h4_22452 = ({ double t41734 = (2.6 + (1.1 * std::sin(({ double t41733 = (num(get(K3_22448, NM(123), SITE(26648))) * 0.9); (t41733 + (e_22450 * 1.3)); })))); (t41734 * (0.6 + (0.4 * Jmod(e_22450, 2.0)))); }); double g_22453 = 5.0; Value w_22454 = Value(array());
{ double q2_22455 = 0.0;
for (; (q2_22455 <= g_22453); (q2_22455 = (q2_22455 + 1.0))) {
{
double u_22456 = (((q2_22455 / g_22453) * 2.0) - 1.0);
(void)({ const Value t41736 = w_22454; ({ const Value t41737[] = {listed({Value((a2_22451 + (u_22456 * 0.7))), Value((0.9 + (h4_22452 * (1.0 - (u_22456 * u_22456)))))})}; invoke(t41736, NM(2), SITE(26649), t41737, uint32_t(1)); }); });
}
} }
(void)({ const Value t41738 = P15_22449; ({ const Value t41739[] = {listed({w_22454, ({ const Value t41740 = w_22454; ({ const Value t41741[] = {Value(function(w2522, "", 1, {Value(a2_22451)}, 2))}; invoke(t41740, NM(16), SITE(26650), t41741, uint32_t(1)); }); })}), ({ const Value t41742 = K3_22448; ({ const Value t41743[] = {({ const Value t41744 = K3_22448; ({ const Value t41745[] = {get(L3_22416, NM(78), SITE(26651)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_22416, NM(263), SITE(26652))))))}; invoke(t41744, NM(234), SITE(26653), t41745, uint32_t(3)); }); }), Value(0.34)}; invoke(t41742, NM(233), SITE(26654), t41743, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_22449, NM(235), SITE(26655))))))}; invoke(t41738, NM(246), SITE(26656), t41739, uint32_t(3)); }); });
if (less(d_22417, Value(0.02), 1)) {
(void)({ const Value t41746 = P15_22449; ({ const Value t41747[] = {Value(a2_22451), Value(1.2), Value(3.4), ({ const Value t41748[] = {K3_22448, Value(double(i32(num(add(i_22420, Value(e_22450)))) & i32(15.0))), Value(12.0)}; call(G.hue2_1973, undefined, t41748, uint32_t(3)); }), Value(0.3)}; invoke(t41746, NM(259), SITE(26657), t41747, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// r 75847
Value f2813(Value n3_24721, Value world_24695, Box* i_24717) { Globals& G = *now_; 
return ({ const Value t46599[] = {get(world_24695, NM(106), SITE(29568)), add(Value(2400.0), n3_24721), i_24717->v}; call(G.hash_224, undefined, t46599, uint32_t(3)); });
}
Value w2813(const Call& c) { (void)c; const Value world_24695 = c.fn->held_()[0]; Box* i_24717 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2813(c[0], world_24695, i_24717)); }
// function 77325
Value w2843(const Call& c) { (void)c;   const Value c2_24963 = c.fn->held_()[0];   
return ({ const Value t47180 = c2_24963; invoke(t47180, NM(161), SITE(29904), nullptr, uint32_t(0)); });
}
// function 83457
Value w2933(const Call& c) { (void)c;   const double cx_25845 = num(c.fn->held_()[0]); const double y02_25828 = num(c.fn->held_()[1]); const double top2_25829 = num(c.fn->held_()[2]); const double H6_25846 = num(c.fn->held_()[3]);  Value x_25862 = c[0]; 
return listed({listed({add(Value(cx_25845), x_25862), Value((y02_25828 + 0.2))}), listed({add(Value(cx_25845), x_25862), Value((top2_25829 + (H6_25846 * 0.7)))})});
}
// sloughs 83827
Value f2944(Value K_25913, Value water5_25914, Value weed_25915) { Globals& G = *now_; 
const Value t49038 = K_25913; needObject(t49038); Value c2_25916 = get(t49038, NM(128), SITE(30949)); Value css12_25917 = get(t49038, NM(233), SITE(30950)); Value mixc16_25918 = get(t49038, NM(234), SITE(30951)); Value L3_25919 = get(t49038, NM(171), SITE(30952)); Value world_25920 = get(t49038, NM(119), SITE(30953)); Value PX_25921 = get(t49038, NM(296), SITE(30954)); Value PY_25922 = get(t49038, NM(297), SITE(30955)); Value box10_25923 = get(t49038, NM(82), SITE(30956)); Value right_25924 = get(t49038, NM(300), SITE(30957)); Value f3_25925 = get(t49038, NM(181), SITE(30958)); Value dz_25926 = get(t49038, NM(285), SITE(30959)); double m3_25927 = (num(f3_25925) / num(add(Value(68.0), dz_25926))); double a2_25928 = (std::floor(({ double t49042 = ({ Value t49041 = get(K_25913, NM(77), SITE(30960)); (num(t49041) - (({ Value t49040 = ({ const Value t49039[] = {get(K_25913, NM(77), SITE(30961)), Value(68.0)}; call(PX_25921, undefined, t49039, uint32_t(2)); }); (num(t49040) - num(get(box10_25923, NM(7), SITE(30962)))); }) / m3_25927)); }); (t49042 / G.POOL2_2563); })) - 1.0); double b_25929 = (std::ceil(({ Value t49045 = ({ Value t49044 = get(K_25913, NM(77), SITE(30963)); add(t49044, Value(((num(right_25924) - num(({ const Value t49043[] = {get(K_25913, NM(77), SITE(30964)), Value(68.0)}; call(PX_25921, undefined, t49043, uint32_t(2)); }))) / m3_25927))); }); (num(t49045) / G.POOL2_2563); })) + 1.0);
{ Box* i_25930 = box(Value(a2_25928));
for (bool t49046 = false;; t49046 = true) { if (t49046) { i_25930 = box(i_25930->v); (i_25930->v = Value((num(i_25930->v) + 1.0)));
 } if (!less(i_25930->v, Value(b_25929), 2)) break;
{
Value q2_25931 = ({ const Value t49047[] = {get(world_25920, NM(106), SITE(30965)), i_25930->v}; call(G.pool3_2564, undefined, t49047, uint32_t(2)); });
if ((!truthy(q2_25931) || less(({ const Value t49048[] = {K_25913, element(q2_25931, 0.0), TX(2060)}; call(G.share4_2570, undefined, t49048, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_25932 = ({ const Value t49049[] = {K_25913, element(q2_25931, 0.0)}; call(G.levOf_2569, undefined, t49049, uint32_t(2)); });
(void)({ const Value t49051 = ({ const Value t49050[] = {weed_25915}; call(css12_25917, undefined, t49050, uint32_t(1)); }); set(c2_25916, NM(25), t49051, SITE(30966)); t49051; });
(void)f2945(1.06, c2_25916, i_25930, PX_25921, q2_25931, PY_25922, H6_25932);
(void)({ const Value t49052 = c2_25916; invoke(t49052, NM(161), SITE(30967), nullptr, uint32_t(0)); });
(void)({ const Value t49054 = ({ const Value t49053[] = {water5_25914}; call(css12_25917, undefined, t49053, uint32_t(1)); }); set(c2_25916, NM(25), t49054, SITE(30968)); t49054; });
(void)f2945(1.0, c2_25916, i_25930, PX_25921, q2_25931, PY_25922, H6_25932);
(void)({ const Value t49055 = c2_25916; invoke(t49055, NM(161), SITE(30969), nullptr, uint32_t(0)); });
if (less(get(L3_25919, NM(263), SITE(30970)), Value(0.05), 1)) {
{
(void)({ const Value t49058 = ({ const Value t49056[] = {({ const Value t49057[] = {get(L3_25919, NM(274), SITE(30971)), G.WHITE16_2532, Value(0.3)}; call(mixc16_25918, undefined, t49057, uint32_t(3)); }), Value((0.26 * num(get(L3_25919, NM(263), SITE(30972)))))}; call(css12_25917, undefined, t49056, uint32_t(2)); }); set(c2_25916, NM(25), t49058, SITE(30973)); t49058; });
(void)({ const Value t49059 = c2_25916; invoke(t49059, NM(159), SITE(30974), nullptr, uint32_t(0)); });
{ double e_25939 = 0.0;
for (; (e_25939 < 5.0); (e_25939 = (e_25939 + 1.0))) {
{
double z_25940 = (60.0 + (6.0 * num(({ const Value t49061[] = {i_25930->v, Value(e_25939), Value(7.0)}; call(G.hash_224, undefined, t49061, uint32_t(3)); }))));
(void)({ const Value t49062 = c2_25916; ({ const Value t49063[] = {({ const Value t49064[] = {({ Value t49067 = element(q2_25931, 0.0); add(t49067, Value(({ double t49066 = (num(element(q2_25931, 1.0)) * 1.3); (t49066 * (num(({ const Value t49065[] = {i_25930->v, Value(e_25939), Value(8.0)}; call(G.hash_224, undefined, t49065, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25940)}; call(PX_25921, undefined, t49064, uint32_t(2)); }), ({ const Value t49068[] = {H6_25932, Value(z_25940)}; call(PY_25922, undefined, t49068, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t49069[] = {i_25930->v, Value(e_25939), Value(9.0)}; call(G.hash_224, undefined, t49069, uint32_t(3)); })))) * m3_25927)), Value(0.9)}; invoke(t49062, NM(214), SITE(30975), t49063, uint32_t(4)); }); });
}
} }
(void)({ const Value t49070 = c2_25916; invoke(t49070, NM(161), SITE(30976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49075 = ({ const Value t49071[] = {({ const Value t49072[] = {weed_25915, ({ const Value t49073 = L3_25919; ({ const Value t49074[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t49073, NM(267), SITE(30977), t49074, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_25918, undefined, t49072, uint32_t(3)); })}; call(css12_25917, undefined, t49071, uint32_t(1)); }); set(c2_25916, NM(25), t49075, SITE(30978)); t49075; });
(void)({ const Value t49076 = c2_25916; invoke(t49076, NM(159), SITE(30979), nullptr, uint32_t(0)); });
{ double e_25941 = 0.0;
for (; (e_25941 < 9.0); (e_25941 = (e_25941 + 1.0))) {
{
double z_25942 = (59.5 + (7.0 * num(({ const Value t49078[] = {i_25930->v, Value(e_25941), Value(10.0)}; call(G.hash_224, undefined, t49078, uint32_t(3)); })))); Value x_25943 = ({ const Value t49079[] = {({ Value t49082 = element(q2_25931, 0.0); add(t49082, Value(({ double t49081 = (num(element(q2_25931, 1.0)) * 1.5); (t49081 * (num(({ const Value t49080[] = {i_25930->v, Value(e_25941), Value(11.0)}; call(G.hash_224, undefined, t49080, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25942)}; call(PX_25921, undefined, t49079, uint32_t(2)); }); double w_25944 = ((0.3 + (0.4 * num(({ const Value t49083[] = {i_25930->v, Value(e_25941), Value(12.0)}; call(G.hash_224, undefined, t49083, uint32_t(3)); })))) * m3_25927);
(void)({ const Value t49084 = c2_25916; ({ const Value t49085[] = {add(x_25943, Value(w_25944)), ({ const Value t49086[] = {H6_25932, Value(z_25942)}; call(PY_25922, undefined, t49086, uint32_t(2)); })}; invoke(t49084, NM(166), SITE(30980), t49085, uint32_t(2)); }); });
(void)({ const Value t49087 = c2_25916; ({ const Value t49088[] = {x_25943, ({ const Value t49089[] = {H6_25932, Value(z_25942)}; call(PY_25922, undefined, t49089, uint32_t(2)); }), Value(w_25944), Value(Jmax(0.6, (w_25944 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49087, NM(160), SITE(30981), t49088, uint32_t(7)); }); });
}
} }
(void)({ const Value t49090 = c2_25916; invoke(t49090, NM(161), SITE(30982), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 84123
Value w2966(const Call& c) { (void)c;   const double a2_26182 = num(c.fn->held_()[0]); const double b_26183 = num(c.fn->held_()[1]); Box* v_26191 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __26192 = c[0]; Value e_26193 = c[1]; 
return listed({Value(((a2_26182 + 0.5) + ((num(e_26193) * (b_26183 - 1.0)) / 24.0))), Value(({ double t49638 = (7.0 + (num(v_26191->v) * 3.0)); (t49638 + (1.1 * std::sin(num(({ double t49637 = (num(e_26193) * 0.8); add(Value(t49637), v_26191->v); }))))); }))});
}
// function 87325
Value w3015(const Call& c) { (void)c;   const Value eager_26499 = c.fn->held_()[0]; Box* S37_26496 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_26586 = c[0]; Value k_26587 = c[1]; 
return ({ const Value t50821 = ({ const Value t50820 = m3_26586; !truthy(t50820) ? t50820 : Value(f3011(k_26587, S37_26496)); }); !truthy(t50821) ? t50821 : Value(less(element(eager_26499, k_26587), Value(5.0), 0)); });
}
// belt 89733
Value f3143(Value K_27379, Value Q2_27380, Value U2_27381, double z_27382) { Globals& G = *now_; 
if (truthy(get(K_27379, NM(1594), SITE(33022)))) {
{
(void)({ const Value t52560 = K_27379; ({ const Value t52561[] = {TX(509), made(SHAPE(478), {Value(z_27382), Value(5.2)})}; invoke(t52560, NM(1594), SITE(33023), t52561, uint32_t(2)); }); });
return undefined;
}
}
const Value t52562 = K_27379; needObject(t52562); Value c2_27383 = get(t52562, NM(128), SITE(33024)); Value time_27384 = get(t52562, NM(123), SITE(33025)); const Value t52564 = listOf(({ const Value t52563[] = {K_27379, Value(z_27382), Value(6.0)}; call(G.span3_2737, undefined, t52563, uint32_t(3)); })); Value x02_27385 = element(t52564, 0.0); Value x12_27386 = element(t52564, 1.0); double a2_27387 = Jmax(num(x02_27385), num(add(({ const Value t52565 = Q2_27380; ({ const Value t52566[] = {Value(z_27382)}; invoke(t52565, NM(95), SITE(33026), t52566, uint32_t(1)); }); }), Value(14.0)))); double b_27388 = Jmin(num(x12_27386), (num(({ const Value t52567 = Q2_27380; ({ const Value t52568[] = {Value(z_27382)}; invoke(t52567, NM(96), SITE(33027), t52568, uint32_t(1)); }); })) - 14.0)); double m3_27389 = ({ Value t52569 = get(K_27379, NM(181), SITE(33028)); (num(t52569) / num(add(Value(z_27382), get(K_27379, NM(285), SITE(33029))))); }); double H6_27390 = 5.2;
if ((b_27388 <= a2_27387)) {
return undefined;
}

(void)({ const Value t52570 = c2_27383; invoke(t52570, NM(159), SITE(33030), nullptr, uint32_t(0)); });
{ double X_27396 = (std::ceil((a2_27387 / 9.0)) * 9.0);
for (; (X_27396 < b_27388); (void)(X_27396 = (X_27396 + 9.0))) {
{
(void)({ const Value t52572 = c2_27383; ({ const Value t52573[] = {({ const Value t52574 = K_27379; ({ const Value t52575[] = {Value((X_27396 - 0.7)), Value(z_27382)}; invoke(t52574, NM(296), SITE(33031), t52575, uint32_t(2)); }); }), f3144(X_27396, 0.0, K_27379, Q2_27380, z_27382)}; invoke(t52572, NM(166), SITE(33032), t52573, uint32_t(2)); }); });
(void)({ const Value t52576 = c2_27383; ({ const Value t52577[] = {({ const Value t52578 = K_27379; ({ const Value t52579[] = {Value(X_27396), Value(z_27382)}; invoke(t52578, NM(296), SITE(33033), t52579, uint32_t(2)); }); }), f3144(X_27396, H6_27390, K_27379, Q2_27380, z_27382)}; invoke(t52576, NM(165), SITE(33034), t52577, uint32_t(2)); }); });
(void)({ const Value t52580 = c2_27383; ({ const Value t52581[] = {({ const Value t52582 = K_27379; ({ const Value t52583[] = {Value((X_27396 + 0.7)), Value(z_27382)}; invoke(t52582, NM(296), SITE(33035), t52583, uint32_t(2)); }); }), f3144(X_27396, 0.0, K_27379, Q2_27380, z_27382)}; invoke(t52580, NM(165), SITE(33036), t52581, uint32_t(2)); }); });
}
} }
(void)({ const Value t52584 = f3145(listed({Value(112.0), Value(118.0), Value(124.0)}), K_27379, U2_27381); set(c2_27383, NM(158), t52584, SITE(33037)); t52584; });
(void)({ const double t52585 = Jmax(1.2, (0.16 * m3_27389)); set(c2_27383, NM(162), Value(t52585), SITE(33038)); t52585; });
(void)({ const Value t52586 = c2_27383; invoke(t52586, NM(163), SITE(33039), nullptr, uint32_t(0)); });
{ double i_27397 = std::floor(((a2_27387 - (num(time_27384) * 1.9)) / 1.3));
for (; ({ double t52588 = i_27397; (t52588 < ((b_27388 - (num(time_27384) * 1.9)) / 1.3)); }); (i_27397 = (i_27397 + 1.0))) {
{
Value r_27398 = ({ const Value t52589[] = {Value(77.0), Value(i_27397)}; call(G.hash_224, undefined, t52589, uint32_t(2)); });
if (less(r_27398, Value(0.8), 1)) {
continue;
}
double X_27399 = ({ double t52590 = (i_27397 * 1.3); (t52590 + (num(time_27384) * 1.9)); });
if (((X_27399 < a2_27387) || (X_27399 > b_27388))) {
continue;
}
(void)({ const Value t52591 = f3145((less(r_27398, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_27379, U2_27381); set(c2_27383, NM(25), t52591, SITE(33040)); t52591; });
(void)({ const Value t52592 = c2_27383; invoke(t52592, NM(159), SITE(33041), nullptr, uint32_t(0)); });
{ double e_27400 = 0.0;
for (; (e_27400 < 6.0); (e_27400 = (e_27400 + 1.0))) {
{
double a3_27401 = ({ double t52596 = (({ double t52595 = e_27400; (t52595 + (0.5 * num(({ const Value t52594[] = {Value(i_27397), Value(78.0), Value(e_27400)}; call(G.hash_224, undefined, t52594, uint32_t(3)); })))); }) / 6.0); (t52596 * G.TAU47_2733); }); double R3_27402 = (({ double t52598 = (0.26 + (0.3 * num(r_27398))); (t52598 * (0.8 + (0.4 * num(({ const Value t52597[] = {Value(i_27397), Value(79.0), Value(e_27400)}; call(G.hash_224, undefined, t52597, uint32_t(3)); }))))); }) * m3_27389);
(void)({ const Value t52599 = c2_27383; ({ const Value t52600[] = {add(({ const Value t52601 = K_27379; ({ const Value t52602[] = {Value(X_27399), Value(z_27382)}; invoke(t52601, NM(296), SITE(33042), t52602, uint32_t(2)); }); }), Value(((std::cos(a3_27401) * R3_27402) * 1.15))), add(f3144(X_27399, ((H6_27390 + 0.45) + (0.28 * num(r_27398))), K_27379, Q2_27380, z_27382), Value(((std::sin(a3_27401) * R3_27402) * 0.9)))}; invoke(t52599, NM(165), SITE(33043), t52600, uint32_t(2)); }); });
}
} }
(void)({ const Value t52603 = c2_27383; invoke(t52603, NM(164), SITE(33044), nullptr, uint32_t(0)); });
(void)({ const Value t52604 = c2_27383; invoke(t52604, NM(161), SITE(33045), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52605 = c2_27383; invoke(t52605, NM(159), SITE(33046), nullptr, uint32_t(0)); });
(void)({ const Value t52606 = c2_27383; ({ const Value t52607[] = {({ const Value t52608 = K_27379; ({ const Value t52609[] = {Value(a2_27387), Value(z_27382)}; invoke(t52608, NM(296), SITE(33047), t52609, uint32_t(2)); }); }), f3144(a2_27387, H6_27390, K_27379, Q2_27380, z_27382)}; invoke(t52606, NM(166), SITE(33048), t52607, uint32_t(2)); }); });
(void)({ const Value t52610 = c2_27383; ({ const Value t52611[] = {({ const Value t52612 = K_27379; ({ const Value t52613[] = {Value(b_27388), Value(z_27382)}; invoke(t52612, NM(296), SITE(33049), t52613, uint32_t(2)); }); }), f3144(b_27388, H6_27390, K_27379, Q2_27380, z_27382)}; invoke(t52610, NM(165), SITE(33050), t52611, uint32_t(2)); }); });
(void)({ const Value t52614 = f3145(listed({Value(62.0), Value(66.0), Value(72.0)}), K_27379, U2_27381); set(c2_27383, NM(158), t52614, SITE(33051)); t52614; });
(void)({ const double t52615 = Jmax(2.4, (0.5 * m3_27389)); set(c2_27383, NM(162), Value(t52615), SITE(33052)); t52615; });
(void)({ const Value t52616 = c2_27383; invoke(t52616, NM(163), SITE(33053), nullptr, uint32_t(0)); });
(void)({ const Value t52617 = c2_27383; invoke(t52617, NM(159), SITE(33054), nullptr, uint32_t(0)); });
(void)({ const Value t52618 = c2_27383; ({ const Value t52619[] = {({ const Value t52620 = K_27379; ({ const Value t52621[] = {Value(a2_27387), Value(z_27382)}; invoke(t52620, NM(296), SITE(33055), t52621, uint32_t(2)); }); }), f3144(a2_27387, (H6_27390 + 0.3), K_27379, Q2_27380, z_27382)}; invoke(t52618, NM(166), SITE(33056), t52619, uint32_t(2)); }); });
(void)({ const Value t52622 = c2_27383; ({ const Value t52623[] = {({ const Value t52624 = K_27379; ({ const Value t52625[] = {Value(b_27388), Value(z_27382)}; invoke(t52624, NM(296), SITE(33057), t52625, uint32_t(2)); }); }), f3144(b_27388, (H6_27390 + 0.3), K_27379, Q2_27380, z_27382)}; invoke(t52622, NM(165), SITE(33058), t52623, uint32_t(2)); }); });
(void)({ const Value t52626 = f3145(listed({Value(214.0), Value(164.0), Value(62.0)}), K_27379, U2_27381); set(c2_27383, NM(158), t52626, SITE(33059)); t52626; });
(void)({ const double t52627 = 1.0; set(c2_27383, NM(162), Value(t52627), SITE(33060)); t52627; });
(void)({ const Value t52628 = c2_27383; invoke(t52628, NM(163), SITE(33061), nullptr, uint32_t(0)); });
return undefined;
}
// rockAt 89813
Value f3150(double u_27445, Value mixc16_27428, Value day17_27435) { 
return ({ const Value t52801[] = {({ const Value t52802[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_27445)}; call(mixc16_27428, undefined, t52802, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_27435))))}; call(mixc16_27428, undefined, t52801, uint32_t(3)); });
}
// function 90001
Value w3166(const Call& c) { Globals& G = *now_; (void)c;   const double sd_27548 = num(c.fn->held_()[0]);  Value B12_27549 = c[0]; 
return ({ const Value t52979 = G.TOWER2_2697; ({ const Value t52980[] = {B12_27549, Value(6.0), Value(9.0), Value(sd_27548)}; invoke(t52979, NM(261), SITE(33261), t52980, uint32_t(4)); }); });
}
// apron 90293
Value f3194(Value K_27751, Value t_27752) { 
for (Walk t53533(get(t_27752, NM(76), SITE(33606))); t53533.next();) { Value h4_27753 = t53533.now();
(void)f3195(K_27751, h4_27753);
}
return undefined;
}
Value w3194(const Call& c) { (void)c;  return Value(f3194(c[0], c[1])); }
// add10 90511
Value f3221(Value Q2_27929, Value X02_27924, Value X12_27925, Value world_27926, Value out10_27923, Value K_27922) { Globals& G = *now_; 
{ Box* X_27930 = box(Value((std::ceil(((Jmax(num(X02_27924), num(({ const Value t53920 = Q2_27929; ({ const Value t53921[] = {Value(37.0)}; invoke(t53920, NM(95), SITE(33905), t53921, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t53919 = false;; t53919 = true) { if (t53919) { X_27930 = box(X_27930->v); (void)(X_27930->v = add(X_27930->v, Value(32.0)));
 } if (!({ Value t53924 = X_27930->v; less(t53924, Value((Jmin(num(X12_27925), num(({ const Value t53922 = Q2_27929; ({ const Value t53923[] = {Value(37.0)}; invoke(t53922, NM(96), SITE(33906), t53923, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t53927 = X_27930->v; less(t53927, add(({ const Value t53925 = Q2_27929; ({ const Value t53926[] = {Value(37.0)}; invoke(t53925, NM(95), SITE(33907), t53926, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t53930 = X_27930->v; less(t53930, Value((num(({ const Value t53928 = Q2_27929; ({ const Value t53929[] = {Value(37.0)}; invoke(t53928, NM(96), SITE(33908), t53929, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t53931[] = {world_27926, X_27930->v}; call(G.lockAt_2645, undefined, t53931, uint32_t(2)); })))) {
(void)({ const Value t53932 = out10_27923; ({ const Value t53933[] = {listed({Value(37.3), Value(function(w3222, "", 0, {K_27922, Value(reinterpret_cast<uint64_t>(X_27930), 0), Q2_27929}, 2))})}; invoke(t53932, NM(2), SITE(33909), t53933, uint32_t(1)); }); });
}
} }
return undefined;
}
// guests 90868
Value f3257(Value E2_28163, double view10_28164, Value turn5_28165, double big3_28166) { Globals& G = *now_; 
const Value t54287 = E2_28163; needObject(t54287); Value w_28167 = get(t54287, NM(119), SITE(34156)); Value c2_28168 = get(t54287, NM(128), SITE(34157)); Value L3_28169 = get(t54287, NM(171), SITE(34158)); Value box10_28170 = get(t54287, NM(82), SITE(34159)); Value right_28171 = get(t54287, NM(300), SITE(34160)); Value yh_28172 = get(t54287, NM(612), SITE(34161)); Value f3_28173 = get(t54287, NM(181), SITE(34162)); Value time_28174 = get(t54287, NM(123), SITE(34163)); Value seed2_28175 = get(w_28167, NM(106), SITE(34164)); double wide4_28176 = (truthy(get(get(E2_28163, NM(121), SITE(34167)), NM(15), SITE(34168))) ? Jmin(1.0, (((num(right_28171) - num(get(box10_28170, NM(7), SITE(34165)))) / 2.0) / num(f3_28173))) : std::atan((((num(right_28171) - num(get(box10_28170, NM(7), SITE(34166)))) / 2.0) / num(f3_28173)))); double bright3_28177 = (0.75 + (0.25 * num(get(L3_28169, NM(326), SITE(34169)))));
{
Value e_28178 = f3241(seed2_28175, TX(193), time_28174);
if (truthy(e_28178)) {
{
Value v0_28179 = ({ const Value t54288[] = {w_28167, TX(193), get(e_28178, NM(115), SITE(34170)), Value(view10_28164)}; call(G.start_2800, undefined, t54288, uint32_t(4)); }); double d_28180 = (less(({ const Value t54289 = e_28178; ({ const Value t54290[] = {Value(4.0)}; invoke(t54289, NM(126), SITE(34171), t54290, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_28181 = ({ const Value t54291[] = {add(v0_28179, Value(((d_28180 * ((1.3 * wide4_28176) + 0.3)) * ((2.0 * num(get(e_28178, NM(853), SITE(34172)))) - 1.0)))), Value(({ double t54294 = (0.3 + (0.14 * num(({ const Value t54292 = e_28178; ({ const Value t54293[] = {Value(5.0)}; invoke(t54292, NM(126), SITE(34173), t54293, uint32_t(1)); }); })))); (t54294 - (0.1 * Jpow(((2.0 * num(get(e_28178, NM(853), SITE(34174)))) - 1.0), 2.0))); }))}; call(turn5_28165, undefined, t54291, uint32_t(2)); });
if (truthy(p_28181)) {
{
(void)({ const Value t54295[] = {c2_28168, element(p_28181, 0.0), element(p_28181, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_28177)}; call(G.dot_2802, undefined, t54295, uint32_t(6)); });
(void)({ const Value t54297 = ({ const Value t54296[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_28177))}; call(G.css2_1625, undefined, t54296, uint32_t(2)); }); set(c2_28168, NM(25), t54297, SITE(34175)); t54297; });
(void)({ const Value t54298 = c2_28168; ({ const Value t54299[] = {Value((num(element(p_28181, 0.0)) - 4.5)), Value((num(element(p_28181, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54298, NM(44), SITE(34176), t54299, uint32_t(4)); }); });
(void)({ const Value t54300 = c2_28168; ({ const Value t54301[] = {add(element(p_28181, 0.0), Value(1.5)), Value((num(element(p_28181, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54300, NM(44), SITE(34177), t54301, uint32_t(4)); }); });
if ((Jmod(num(time_28174), 2.4) < 0.16)) {
(void)({ const Value t54302[] = {c2_28168, element(p_28181, 0.0), element(p_28181, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2801, undefined, t54302, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28182 = f3241(seed2_28175, TX(2162), time_28174);
if (truthy(e_28182)) {
{
Value v0_28183 = ({ const Value t54303[] = {w_28167, TX(2162), get(e_28182, NM(115), SITE(34178)), Value(view10_28164)}; call(G.start_2800, undefined, t54303, uint32_t(4)); }); Value t_28184 = get(e_28182, NM(122), SITE(34179)); double h4_28185 = ((1.9 * num(t_28184)) * num(t_28184)); double d_28186 = (less(({ const Value t54304 = e_28182; ({ const Value t54305[] = {Value(4.0)}; invoke(t54304, NM(126), SITE(34180), t54305, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_28187 = ((d_28186 * num(({ const Value t54306[] = {t_28184, Value(18.0), Value(95.0)}; call(G.ease_223, undefined, t54306, uint32_t(3)); }))) * 7600.0); double D9_28188 = 17000.0; Value p_28189 = ({ const Value t54307[] = {add(add(v0_28183, Value((((num(({ const Value t54308 = e_28182; ({ const Value t54309[] = {Value(5.0)}; invoke(t54308, NM(126), SITE(34181), t54309, uint32_t(1)); }); })) - 0.5) * wide4_28176) * 0.9))), Value(std::atan((X_28187 / D9_28188)))), Value(std::atan((h4_28185 / D9_28188)))}; call(turn5_28165, undefined, t54307, uint32_t(2)); });
if (truthy(({ const Value t54311 = p_28189; !truthy(t54311) ? t54311 : Value(({ Value t54310 = element(p_28189, 1.0); less(t54310, Value((num(get(box10_28170, NM(8), SITE(34182))) - 40.0)), 1); })); }))) {
{
const Value t54312 = listOf(p_28189); Value x_28190 = element(t54312, 0.0); Value y_28191 = element(t54312, 1.0); double a2_28192 = Jmin(1.0, (num(t_28184) / 2.0)); double lean5_28193 = ((d_28186 * num(({ const Value t54313[] = {t_28184, Value(14.0), Value(80.0)}; call(G.ease_223, undefined, t54313, uint32_t(3)); }))) * 1.05);
(void)({ const Value t54314 = c2_28168; invoke(t54314, NM(31), SITE(34183), nullptr, uint32_t(0)); });
(void)({ const Value t54315 = c2_28168; ({ const Value t54316[] = {x_28190, y_28191}; invoke(t54315, NM(180), SITE(34184), t54316, uint32_t(2)); }); });
(void)({ const Value t54317 = c2_28168; ({ const Value t54318[] = {Value(((-lean5_28193) * (-1.0)))}; invoke(t54317, NM(556), SITE(34185), t54318, uint32_t(1)); }); });
Value g_28194 = ({ const Value t54319 = c2_28168; ({ const Value t54320[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_28184))) * big3_28166))}; invoke(t54319, NM(265), SITE(34186), t54320, uint32_t(4)); }); }); double W8_28195 = ((3.0 + (0.22 * num(t_28184))) * big3_28166); double l_28196 = ((20.0 + (0.5 * num(t_28184))) * big3_28166);
(void)({ const Value t54321 = g_28194; ({ const Value t54322[] = {Value(0.0), ({ const Value t54323[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_28192))}; call(G.css2_1625, undefined, t54323, uint32_t(2)); })}; invoke(t54321, NM(43), SITE(34187), t54322, uint32_t(2)); }); });
(void)({ const Value t54324 = g_28194; ({ const Value t54325[] = {Value(1.0), ({ const Value t54326[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1625, undefined, t54326, uint32_t(2)); })}; invoke(t54324, NM(43), SITE(34188), t54325, uint32_t(2)); }); });
(void)({ const Value t54327 = g_28194; set(c2_28168, NM(25), t54327, SITE(34189)); t54327; });
(void)({ const Value t54328 = c2_28168; invoke(t54328, NM(159), SITE(34190), nullptr, uint32_t(0)); });
(void)({ const Value t54329 = c2_28168; ({ const Value t54330[] = {Value((-1.0)), Value(0.0)}; invoke(t54329, NM(166), SITE(34191), t54330, uint32_t(2)); }); });
(void)({ const Value t54331 = c2_28168; ({ const Value t54332[] = {Value(((-W8_28195) * 0.8)), Value((l_28196 * 0.3)), Value((-W8_28195)), Value(l_28196)}; invoke(t54331, NM(212), SITE(34192), t54332, uint32_t(4)); }); });
(void)({ const Value t54333 = c2_28168; ({ const Value t54334[] = {Value(W8_28195), Value(l_28196)}; invoke(t54333, NM(165), SITE(34193), t54334, uint32_t(2)); }); });
(void)({ const Value t54335 = c2_28168; ({ const Value t54336[] = {Value((W8_28195 * 0.8)), Value((l_28196 * 0.3)), Value(1.0), Value(0.0)}; invoke(t54335, NM(212), SITE(34194), t54336, uint32_t(4)); }); });
(void)({ const Value t54337 = c2_28168; invoke(t54337, NM(161), SITE(34195), nullptr, uint32_t(0)); });
(void)({ const Value t54338 = c2_28168; invoke(t54338, NM(38), SITE(34196), nullptr, uint32_t(0)); });
(void)({ const Value t54339[] = {c2_28168, x_28190, y_28191, Value((12.0 * big3_28166)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_28192))}; call(G.lamp6_2801, undefined, t54339, uint32_t(6)); });
(void)({ const Value t54340[] = {c2_28168, x_28190, y_28191, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28192)}; call(G.dot_2802, undefined, t54340, uint32_t(6)); });
if (less(t_28184, Value(26.0), 0)) {
(void)({ const Value t54341[] = {c2_28168, element(p_28189, 0.0), Value((num(yh_28172) - 2.0)), Value((60.0 * big3_28166)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_28184) / 26.0))))}; call(G.lamp6_2801, undefined, t54341, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28197 = f3241(seed2_28175, TX(1083), time_28174);
if (truthy(e_28197)) {
{
Value v0_28198 = ({ const Value t54342[] = {w_28167, TX(1083), get(e_28197, NM(115), SITE(34197)), Value(view10_28164)}; call(G.start_2800, undefined, t54342, uint32_t(4)); }); Value way3_28199 = ({ Value t54346 = G.WAYS_2790; element(t54346, std::floor(({ Value t54345 = ({ const Value t54343 = e_28197; ({ const Value t54344[] = {Value(3.0)}; invoke(t54343, NM(126), SITE(34198), t54344, uint32_t(1)); }); }); (num(t54345) * num(lengthOf(G.WAYS_2790, SITE(34199)))); }))); }); double d_28200 = (less(({ const Value t54347 = e_28197; ({ const Value t54348[] = {Value(4.0)}; invoke(t54347, NM(126), SITE(34200), t54348, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_28201 = (0.2 + (0.16 * num(({ const Value t54349 = e_28197; ({ const Value t54350[] = {Value(5.0)}; invoke(t54349, NM(126), SITE(34201), t54350, uint32_t(1)); }); })))); Value u_28202 = get(e_28197, NM(853), SITE(34202));
if (equal(way3_28199, TX(1355))) {
{
Value p_28206 = ({ double t54352 = ((d_28200 * (wide4_28176 + 0.06)) * ((2.0 * num(u_28202)) - 1.0)); f3258(Value(t54352), ({ double t54351 = (el2_28201 + (0.02 * std::sin((num(u_28202) * 9.0)))); (t54351 + (0.012 * std::sin((num(time_28174) * 0.7)))); }), turn5_28165, v0_28198); }); double a2_28207 = (bright3_28177 * (0.62 + (0.38 * std::sin(({ double t54353 = (num(time_28174) * 0.9); (t54353 + (2.0 * std::sin((num(time_28174) * 0.23)))); })))));
if (truthy(p_28206)) {
{
(void)({ const Value t54354[] = {c2_28168, element(p_28206, 0.0), element(p_28206, 1.0), Value((15.0 * big3_28166)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_28207))}; call(G.lamp6_2801, undefined, t54354, uint32_t(6)); });
(void)({ const Value t54355[] = {c2_28168, element(p_28206, 0.0), element(p_28206, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_28207)}; call(G.dot_2802, undefined, t54355, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_28199, TX(2163))) {
for (Walk t54356(listed({Value(0.0), Value(1.0)})); t54356.next();) { Value k_28208 = t54356.now();
{
double q2_28209 = ({ double t54357 = (num(time_28174) * 0.5); (t54357 + (num(k_28208) * M_PI)); }); Value p_28210 = ({ double t54358 = (((d_28200 * (wide4_28176 + 0.06)) * ((2.0 * num(u_28202)) - 1.0)) + (0.022 * std::cos(q2_28209))); f3258(Value(t54358), ((el2_28201 + (0.012 * std::sin(q2_28209))) + (0.03 * num(u_28202))), turn5_28165, v0_28198); });
if (truthy(p_28210)) {
{
(void)({ const Value t54359[] = {c2_28168, element(p_28210, 0.0), element(p_28210, 1.0), Value((11.0 * big3_28166)), (truthy(k_28208) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_28177))}; call(G.lamp6_2801, undefined, t54359, uint32_t(6)); });
(void)({ const Value t54360[] = {c2_28168, element(p_28210, 0.0), element(p_28210, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_28177)}; call(G.dot_2802, undefined, t54360, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_28199, TX(2164))) {
{
Value m3_28211 = f3258(Value(((d_28200 * (wide4_28176 + 0.2)) * ((2.0 * num(u_28202)) - 1.0))), (el2_28201 + 0.06), turn5_28165, v0_28198); double R3_28212 = (21.0 * big3_28166);
if (truthy(m3_28211)) {
{
double q2_28213 = ((-0.12) * d_28200); Value l_28214 = ({ const Value t54361 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54362[] = {Value(function(w3259, "", 1, {Value(q2_28213), Value(d_28200), m3_28211, Value(R3_28212)}, 2))}; invoke(t54361, NM(16), SITE(34203), t54362, uint32_t(1)); }); });
(void)({ const Value t54363 = c2_28168; invoke(t54363, NM(159), SITE(34204), nullptr, uint32_t(0)); });
(void)({ const Value t54364 = l_28214; ({ const Value t54365[] = {Value(function(w3260, "", 2, {c2_28168}, 2))}; invoke(t54364, NM(21), SITE(34205), t54365, uint32_t(1)); }); });
(void)({ const Value t54366 = c2_28168; invoke(t54366, NM(164), SITE(34206), nullptr, uint32_t(0)); });
(void)({ const Value t54367 = TX(2165); set(c2_28168, NM(25), t54367, SITE(34207)); t54367; });
(void)({ const Value t54368 = c2_28168; invoke(t54368, NM(161), SITE(34208), nullptr, uint32_t(0)); });
(void)({ const Value t54370 = ({ const Value t54369[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1625, undefined, t54369, uint32_t(2)); }); set(c2_28168, NM(158), t54370, SITE(34209)); t54370; });
(void)({ const double t54371 = 0.8; set(c2_28168, NM(162), Value(t54371), SITE(34210)); t54371; });
(void)({ const Value t54372 = c2_28168; invoke(t54372, NM(163), SITE(34211), nullptr, uint32_t(0)); });
for (Walk t54373(l_28214); t54373.next();) { Value p_28219 = t54373.now();
{
(void)({ const Value t54374[] = {c2_28168, element(p_28219, 0.0), element(p_28219, 1.0), Value((8.0 * big3_28166)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_28177))}; call(G.lamp6_2801, undefined, t54374, uint32_t(6)); });
(void)({ const Value t54375[] = {c2_28168, element(p_28219, 0.0), element(p_28219, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_28177))}; call(G.dot_2802, undefined, t54375, uint32_t(6)); });
}
}
(void)({ const Value t54376[] = {c2_28168, element(m3_28211, 0.0), element(m3_28211, 1.0), Value((10.0 * big3_28166)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_28174) * 1.1)))))}; call(G.lamp6_2801, undefined, t54376, uint32_t(6)); });
}
}
}
} else {
{
Value t_28220 = get(e_28197, NM(122), SITE(34212)); Value T4_28221 = get(e_28197, NM(1271), SITE(34213)); double off3_28222 = ({ double t54379 = (M_PI - num(v0_28198)); (t54379 - ({ double t54378 = G.TAU48_2782; (t54378 * Jround(({ double t54377 = (M_PI - num(v0_28198)); (t54377 / G.TAU48_2782); }))); })); }); double stay_28223 = ((((((off3_28222 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t54380 = e_28197; ({ const Value t54381[] = {Value(6.0)}; invoke(t54380, NM(126), SITE(34214), t54381, uint32_t(1)); }); }))))) * wide4_28176); double go4_28224 = (num(T4_28221) - 1.1); double k_28225 = (less(t_28220, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_28220) / 9.0)), 3.0)) : 1.0); double q2_28226 = (less(t_28220, Value(go4_28224), 1) ? Jpow(((num(t_28220) - go4_28224) / 1.1), 2.4) : 0.0); Value p_28227 = ({ Value t54383 = add(({ const Value t54382[] = {Value(((-d_28200) * (wide4_28176 + 0.1))), Value(stay_28223), Value(k_28225)}; call(G.mix3_221, undefined, t54382, uint32_t(3)); }), Value((((d_28200 * q2_28226) * 2.2) * wide4_28176))); f3258(t54383, (((el2_28201 + ((0.012 * std::sin((num(time_28174) * 0.6))) * (1.0 - q2_28226))) + (0.14 * (1.0 - k_28225))) + (0.5 * q2_28226)), turn5_28165, v0_28198); });
if (truthy(p_28227)) {
{
double r_28228 = (11.0 * big3_28166); const Value t54384 = listOf(p_28227); Value x_28229 = element(t54384, 0.0); Value y_28230 = element(t54384, 1.0);
if ((q2_28226 > 0.0)) {
{
(void)({ const Value t54386 = ({ const Value t54385[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1625, undefined, t54385, uint32_t(2)); }); set(c2_28168, NM(158), t54386, SITE(34215)); t54386; });
(void)({ const double t54387 = 2.0; set(c2_28168, NM(162), Value(t54387), SITE(34216)); t54387; });
(void)({ const Value t54388 = c2_28168; invoke(t54388, NM(159), SITE(34217), nullptr, uint32_t(0)); });
(void)({ const Value t54389 = c2_28168; ({ const Value t54390[] = {x_28229, y_28230}; invoke(t54389, NM(166), SITE(34218), t54390, uint32_t(2)); }); });
(void)({ const Value t54391 = c2_28168; ({ const Value t54392[] = {Value((num(x_28229) - (((d_28200 * 90.0) * big3_28166) * Jmin(1.0, (q2_28226 * 6.0))))), add(y_28230, Value(((22.0 * big3_28166) * Jmin(1.0, (q2_28226 * 6.0)))))}; invoke(t54391, NM(165), SITE(34219), t54392, uint32_t(2)); }); });
(void)({ const Value t54393 = c2_28168; invoke(t54393, NM(163), SITE(34220), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54394[] = {c2_28168, x_28229, add(y_28230, Value(2.0)), Value((r_28228 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_28174) * 1.7)))))}; call(G.lamp6_2801, undefined, t54394, uint32_t(6)); });
(void)({ const Value t54395 = c2_28168; invoke(t54395, NM(31), SITE(34221), nullptr, uint32_t(0)); });
(void)({ const Value t54396 = c2_28168; ({ const Value t54397[] = {x_28229, y_28230}; invoke(t54396, NM(180), SITE(34222), t54397, uint32_t(2)); }); });
(void)({ const Value t54398 = c2_28168; ({ const Value t54399[] = {Value(((-0.06) * d_28200))}; invoke(t54398, NM(556), SITE(34223), t54399, uint32_t(1)); }); });
(void)({ const Value t54400 = c2_28168; invoke(t54400, NM(159), SITE(34224), nullptr, uint32_t(0)); });
(void)({ const Value t54401 = c2_28168; ({ const Value t54402[] = {Value((-r_28228)), Value(0.0)}; invoke(t54401, NM(166), SITE(34225), t54402, uint32_t(2)); }); });
(void)({ const Value t54403 = c2_28168; ({ const Value t54404[] = {Value(((-r_28228) * 0.4)), Value(((-r_28228) * 0.34)), Value(0.0), Value(((-r_28228) * 0.36))}; invoke(t54403, NM(212), SITE(34226), t54404, uint32_t(4)); }); });
(void)({ const Value t54405 = c2_28168; ({ const Value t54406[] = {Value((r_28228 * 0.4)), Value(((-r_28228) * 0.34)), Value(r_28228), Value(0.0)}; invoke(t54405, NM(212), SITE(34227), t54406, uint32_t(4)); }); });
(void)({ const Value t54407 = c2_28168; ({ const Value t54408[] = {Value((r_28228 * 0.4)), Value((r_28228 * 0.2)), Value(0.0), Value((r_28228 * 0.21))}; invoke(t54407, NM(212), SITE(34228), t54408, uint32_t(4)); }); });
(void)({ const Value t54409 = c2_28168; ({ const Value t54410[] = {Value(((-r_28228) * 0.4)), Value((r_28228 * 0.2)), Value((-r_28228)), Value(0.0)}; invoke(t54409, NM(212), SITE(34229), t54410, uint32_t(4)); }); });
(void)({ const Value t54413 = ({ const Value t54411[] = {({ const Value t54412[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_28169, NM(263), SITE(34230)))))}; call(G.mixc2_1626, undefined, t54412, uint32_t(3)); })}; call(G.css2_1625, undefined, t54411, uint32_t(1)); }); set(c2_28168, NM(25), t54413, SITE(34231)); t54413; });
(void)({ const Value t54414 = c2_28168; invoke(t54414, NM(161), SITE(34232), nullptr, uint32_t(0)); });
(void)({ const Value t54416 = ({ const Value t54415[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1625, undefined, t54415, uint32_t(2)); }); set(c2_28168, NM(158), t54416, SITE(34233)); t54416; });
(void)({ const double t54417 = 0.8; set(c2_28168, NM(162), Value(t54417), SITE(34234)); t54417; });
(void)({ const Value t54418 = c2_28168; invoke(t54418, NM(163), SITE(34235), nullptr, uint32_t(0)); });
{ double i_28231 = 0.0;
for (; (i_28231 < 5.0); (i_28231 = (i_28231 + 1.0))) {
{
double a2_28232 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t54420 = (num(time_28174) * 2.2); (t54420 - (i_28231 * 1.1)); })))));
(void)({ const Value t54422 = ({ const Value t54421[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_28232)}; call(G.css2_1625, undefined, t54421, uint32_t(2)); }); set(c2_28168, NM(25), t54422, SITE(34236)); t54422; });
(void)({ const Value t54423 = c2_28168; ({ const Value t54424[] = {Value(((((i_28231 - 2.0) * r_28228) * 0.34) - 0.7)), Value((r_28228 * 0.06)), Value(1.4), Value(1.4)}; invoke(t54423, NM(44), SITE(34237), t54424, uint32_t(4)); }); });
}
} }
(void)({ const Value t54425 = c2_28168; invoke(t54425, NM(38), SITE(34238), nullptr, uint32_t(0)); });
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
// function 91702
Value w3303(const Call& c) { (void)c;     Value v_28584 = c[0]; 
return Value((num(v_28584) * 0.8));
}
// function 92628
Value w3320(const Call& c) { (void)c;   Box* q2_28700 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __28701 = c[0]; Value e_28702 = c[1]; 
return listed({Value(((-24.6) + (num(e_28702) * 0.54))), Value(({ double t55606 = (0.02 + (num(q2_28700->v) * 0.035)); (t55606 + (0.012 * std::sin(num(({ double t55605 = (num(e_28702) * 0.9); add(Value(t55605), q2_28700->v); }))))); }))});
}
// function 95033
Value w3434(const Call& c) { (void)c;   const Value c2_29557 = c.fn->held_()[0];   
return ({ const Value t57393 = c2_29557; invoke(t57393, NM(161), SITE(36056), nullptr, uint32_t(0)); });
}
// function 95357
Value w3466(const Call& c) { (void)c;     Value v_29858 = c[0]; 
return Value((num(v_29858) * 0.85));
}
// up6 95609
Value f3501(double d_30043, double H6_29988, Value a0_30011, Value b0_30012) { 
return Value(function(w3502, "", 1, {Value(d_30043), Value(H6_29988), a0_30011, b0_30012}, 2));
}
// one8 98220
Value f3637(double X2_31128, double s3_31129, bool still12_31120, Value u_31121, Value look7_31116, bool dress8_31107, Value t_31102, Value K_31101, double z_31124, Value d_31106, double dir_31119) { Globals& G = *now_; 
Value w_31130 = (still12_31120 ? ({ 0.0; undefined; }) : ({ Value t61602 = ({ const Value t61600[] = {u_31121}; call(G.step3_3113, undefined, t61600, uint32_t(1)); }); add(t61602, Value((num(({ const Value t61601[] = {Value(s3_31129), Value(79.0)}; call(G.hash_224, undefined, t61601, uint32_t(2)); })) * 3.0))); })); bool town2_31131 = ((equal(look7_31116, TX(2292)) || equal(look7_31116, TX(157))) || equal(look7_31116, TX(2208)));
if (((town2_31131 && dress8_31107) && ({ Value t61604 = ({ const Value t61603[] = {Value(s3_31129), Value(80.0)}; call(G.hash_224, undefined, t61603, uint32_t(2)); }); less(t61604, Value(((equal(look7_31116, TX(157)) && less(t_31102, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t61609 = ({ const Value t61605[] = {Value(s3_31129), Value(997.0)}; call(G.mod2_3016, undefined, t61605, uint32_t(2)); }); f3634(K_31101, Value(X2_31128), Value(z_31124), t61609, made(SHAPE(564), {Value((equal(look7_31116, TX(157)) || less(({ const Value t61606 = G.WHEN_2955; ({ const Value t61607[] = {d_31106}; invoke(t61606, NM(1660), SITE(38034), t61607, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_31119), w_31130, Value(0.94), Value((less(({ const Value t61608[] = {Value(s3_31129), Value(81.0)}; call(G.hash_224, undefined, t61608, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_31132 = (((equal(look7_31116, TX(314)) || equal(look7_31116, TX(2207))) || equal(look7_31116, TX(1911))) && less(({ const Value t61610[] = {Value(s3_31129), Value(82.0)}; call(G.hash_224, undefined, t61610, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t61611 = K_31101; ({ const Value t61612[] = {Value(X2_31128), Value(z_31124), ({ Obj* t61613 = object(7); copyInto(t61613, ({ const Value t61614 = K_31101; ({ const Value t61615[] = {({ const Value t61616[] = {Value(s3_31129), Value(9973.0)}; call(G.mod2_3016, undefined, t61616, uint32_t(2)); })}; invoke(t61614, NM(353), SITE(38035), t61615, uint32_t(1)); }); })); t61613->put(NM(114), Value(dir_31119)); t61613->put(NM(111), w_31130); t61613->put(NM(113), (still12_31120 ? (less(({ const Value t61617[] = {Value(s3_31129), Value(83.0)}; call(G.hash_224, undefined, t61617, uint32_t(2)); }), Value(0.6), 0) ? TX(59) : TX(61)) : ({ 0.0; undefined; }))); t61613->put(NM(135), Value((0.95 + (0.08 * num(({ const Value t61618[] = {Value(s3_31129), Value(84.0)}; call(G.hash_224, undefined, t61618, uint32_t(2)); })))))); t61613->put(NM(57), (less(({ const Value t61619[] = {Value(s3_31129), Value(85.0)}; call(G.hash_224, undefined, t61619, uint32_t(2)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); copyInto(t61613, (suit2_31132 ? made(SHAPE(164), {((less(d_31106, Value(150.0), 1) && less(d_31106, Value(272.0), 0)) ? TX(2358) : TX(2359)), TX(2360), ({ 0.0; undefined; })}) : Value(object()))); Value{t61613}; })}; invoke(t61611, NM(125), SITE(38036), t61612, uint32_t(3)); }); });
return undefined;
}
// f3 99244
Value f3640(Value q2_31149, double d_31150, Value K_31133) { Globals& G = *now_; if (missing(d_31150)) d_31150 = 0.3; 
return ({ const Value t61752 = K_31133; ({ const Value t61753[] = {({ const Value t61754 = K_31133; ({ const Value t61755[] = {({ const Value t61756 = get(K_31133, NM(171), SITE(38124)); ({ const Value t61757[] = {q2_31149}; invoke(t61756, NM(267), SITE(38125), t61757, uint32_t(1)); }); }), G.BLACK20_2945, Value(d_31150)}; invoke(t61754, NM(234), SITE(38126), t61755, uint32_t(3)); }); })}; invoke(t61752, NM(233), SITE(38127), t61753, uint32_t(1)); }); });
}
// function 101344
Value w3705(const Call& c) { (void)c;   const Value lo_31639 = c.fn->held_()[0];  Value p2_31667 = c[0]; 
return Value((f3697(p2_31667) - 1.3));
}
// mend 104963
Value f3866(Value w_32926, Value P14_32927, Value at14_32928, double S03_32929, Value S110_32930) { Globals& G = *now_; 
Value lies3_32931 = (truthy(get(w_32926, NM(92), SITE(39292))) ? ({ Value t64311 = ({ const Value t64308[] = {w_32926}; call(G.siteOf_3328, undefined, t64308, uint32_t(1)); }); Value t64312 = ({ const Value t64309[] = {Value((S03_32929 - num(get(get(w_32926, NM(92), SITE(39284)), NM(77), SITE(39285))))), Value((-62.0))}; call(G.max10_3332, undefined, t64309, uint32_t(2)); }); Value t64313 = ({ const Value t64310[] = {Value((num(S110_32930) - num(get(get(w_32926, NM(92), SITE(39286)), NM(77), SITE(39287))))), get(get(w_32926, NM(92), SITE(39288)), NM(75), SITE(39289))}; call(G.min10_3331, undefined, t64310, uint32_t(2)); }); f3823(t64311, t64312, t64313, get(get(w_32926, NM(92), SITE(39290)), NM(1703), SITE(39291))); }) : null);
if (truthy(({ const Value t64315 = lies3_32931; !truthy(t64315) ? t64315 : Value(((!truthy(lengthOf(lies3_32931, SITE(39293))) || ({ double t64314 = (S03_32929 - num(get(get(w_32926, NM(92), SITE(39294)), NM(77), SITE(39295)))); less(Value(t64314), get(get(w_32926, NM(92), SITE(39296)), NM(75), SITE(39297)), 1); })) || ((num(S110_32930) - num(get(get(w_32926, NM(92), SITE(39298)), NM(77), SITE(39299)))) < (-62.0)))); }))) {
return null;
}
Value A3_32932 = (truthy(lies3_32931) ? made(SHAPE(587), {Value(function(w3867, "strips", 0, {}, 2)), Value(function(w3868, "marks", 0, {}, 2)), Value(function(w3869, "look", 0, {w_32926}, 2))}) : ({ const Value t64316[] = {w_32926}; call(G.ageOf_1363, undefined, t64316, uint32_t(1)); })); Value V3_32933 = Value(array()); double step4_32934 = ({ Value t64317 = get(element(P14_32927, 1.0), NM(77), SITE(39300)); (num(t64317) - num(get(element(P14_32927, 0.0), NM(77), SITE(39301)))); });







for (Walk t64318(({ const Value t64319 = A3_32932; ({ const Value t64320[] = {Value(S03_32929), S110_32930}; invoke(t64319, NM(1293), SITE(39302), t64320, uint32_t(2)); }); })); t64318.next();) { Value q2_33064 = t64318.now();
if (({ Value t64321 = get(q2_33064, NM(1294), SITE(39303)); !equal(t64321, ({ 0.0; undefined; })); })) {
{
{ Value s2_33065 = get(q2_33064, NM(95), SITE(39304));
for (; ({ Value t64323 = s2_33065; less(t64323, Value((num(get(q2_33064, NM(96), SITE(39305))) - 0.01)), 0); }); ) {
{
Value e_33066 = ({ const Value t64324[] = {get(q2_33064, NM(96), SITE(39306)), Value((num(add(({ const Value t64325[] = {Value(((num(s2_33065) / step4_32934) + 0.000001))}; call(G.floor7_3333, undefined, t64325, uint32_t(1)); }), Value(1.0))) * step4_32934))}; call(G.min10_3331, undefined, t64324, uint32_t(2)); }); Value c0_33068 = ({ Value t64326 = get(q2_33064, NM(181), SITE(39307)); f3872(t64326, f3889(s2_33065, q2_33064)); }); Value c1_33069 = ({ Value t64327 = get(q2_33064, NM(181), SITE(39308)); f3872(t64327, f3889(e_33066, q2_33064)); }); Value l0_33070 = ({ Value t64330 = s2_33065; f3870(t64330, ({ const Value t64328 = q2_33064; ({ const Value t64329[] = {s2_33065}; invoke(t64328, NM(1297), SITE(39309), t64329, uint32_t(1)); }); }), P14_32927, S03_32929, step4_32934, at14_32928); }); Value l1_33071 = ({ Value t64333 = s2_33065; f3870(t64333, ({ const Value t64331 = q2_33064; ({ const Value t64332[] = {s2_33065}; invoke(t64331, NM(1295), SITE(39310), t64332, uint32_t(1)); }); }), P14_32927, S03_32929, step4_32934, at14_32928); }); Value r0_33072 = f3870(e_33066, ({ const Value t64334 = q2_33064; ({ const Value t64335[] = {e_33066}; invoke(t64334, NM(1297), SITE(39311), t64335, uint32_t(1)); }); }), P14_32927, S03_32929, step4_32934, at14_32928); Value r12_33073 = f3870(e_33066, ({ const Value t64336 = q2_33064; ({ const Value t64337[] = {e_33066}; invoke(t64336, NM(1295), SITE(39312), t64337, uint32_t(1)); }); }), P14_32927, S03_32929, step4_32934, at14_32928);
(void)f3871(l1_33071, 0.0, 0.0, 0.0, c0_33068, V3_32933);
(void)f3871(l0_33070, 0.0, 0.0, 0.0, c0_33068, V3_32933);
(void)f3871(r0_33072, 0.0, 0.0, 0.0, c1_33069, V3_32933);
(void)f3871(l1_33071, 0.0, 0.0, 0.0, c0_33068, V3_32933);
(void)f3871(r0_33072, 0.0, 0.0, 0.0, c1_33069, V3_32933);
(void)f3871(r12_33073, 0.0, 0.0, 0.0, c1_33069, V3_32933);
(void)(s2_33065 = e_33066);
}
} }
}
} else {
if (truthy(get(q2_33064, NM(484), SITE(39313)))) {
{
Value l_33076 = listed({listed({get(q2_33064, NM(95), SITE(39314)), ({ const Value t64338 = q2_33064; ({ const Value t64339[] = {get(q2_33064, NM(95), SITE(39315))}; invoke(t64338, NM(1295), SITE(39316), t64339, uint32_t(1)); }); })})});
{ double s2_33077 = (num(({ const Value t64341[] = {Value(((num(get(q2_33064, NM(95), SITE(39317))) / step4_32934) + 0.01))}; call(G.ceil_3334, undefined, t64341, uint32_t(1)); })) * step4_32934);
for (; ({ double t64342 = s2_33077; less(Value(t64342), get(q2_33064, NM(96), SITE(39318)), 0); }); (void)(s2_33077 = (s2_33077 + step4_32934))) {
(void)({ const Value t64343 = l_33076; ({ const Value t64344[] = {listed({Value(s2_33077), ({ const Value t64345 = q2_33064; ({ const Value t64346[] = {Value(s2_33077)}; invoke(t64345, NM(1295), SITE(39319), t64346, uint32_t(1)); }); })})}; invoke(t64343, NM(2), SITE(39320), t64344, uint32_t(1)); }); });
} }
(void)({ const Value t64347 = l_33076; ({ const Value t64348[] = {listed({get(q2_33064, NM(96), SITE(39321)), ({ const Value t64349 = q2_33064; ({ const Value t64350[] = {get(q2_33064, NM(96), SITE(39322))}; invoke(t64349, NM(1295), SITE(39323), t64350, uint32_t(1)); }); })})}; invoke(t64347, NM(2), SITE(39324), t64348, uint32_t(1)); }); });
(void)f3885(l_33076, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_32934, S03_32929, S110_32930, V3_32933, P14_32927, at14_32928);
}
}
}
}
if (truthy(lies3_32931)) {
{

for (Walk t64351(lies3_32931); t64351.next();) { Value q2_33081 = t64351.now();
if (!truthy(get(q2_33081, NM(128), SITE(39325)))) {
if (truthy(get(q2_33081, NM(221), SITE(39326)))) { (void)({ Value t64352 = f3890(get(q2_33081, NM(221), SITE(39327)), w_32926); f3877(t64352, get(q2_33081, NM(181), SITE(39328)), w_32926, A3_32932, S03_32929, S110_32930, step4_32934, P14_32927, at14_32928, V3_32933); });
 } else { (void)({ Value t64353 = f3890(get(q2_33081, NM(183), SITE(39329)), w_32926); Value t64354 = get(q2_33081, NM(4), SITE(39330)); f3885(t64353, t64354, get(q2_33081, NM(181), SITE(39331)), undefined, step4_32934, S03_32929, S110_32930, V3_32933, P14_32927, at14_32928); });
 }
}
}
}
}
Value L3_32943 = Value(array());
{ Value j_33082 = ({ const Value t64356[] = {Value(((S03_32929 - 80.0) / G.CELL7_1338))}; call(G.floor7_3333, undefined, t64356, uint32_t(1)); });
for (; less(Value(({ Value t64357 = j_33082; (num(t64357) * G.CELL7_1338); })), S110_32930, 0); (j_33082 = Value((num(j_33082) + 1.0)))) {
for (Walk t64358(({ const Value t64359 = A3_32932; ({ const Value t64360[] = {j_33082}; invoke(t64359, NM(1012), SITE(39332), t64360, uint32_t(1)); }); })); t64358.next();) { Value m3_33083 = t64358.now();
{
if ((less(get(m3_33083, NM(96), SITE(39333)), Value(S03_32929), 0) || less(get(m3_33083, NM(95), SITE(39334)), S110_32930, 1))) {
continue;
}
if (equal(get(m3_33083, NM(122), SITE(39335)), TX(512))) {
(void)({ const Value t64361 = L3_32943; ({ const Value t64362[] = {m3_33083}; invoke(t64361, NM(2), SITE(39336), t64362, uint32_t(1)); }); });
} else {
{
(void)({ Value t64363 = get(m3_33083, NM(221), SITE(39337)); f3877(t64363, get(m3_33083, NM(181), SITE(39338)), w_32926, A3_32932, S03_32929, S110_32930, step4_32934, P14_32927, at14_32928, V3_32933); });
if (truthy(({ const bool t64364 = less(get(m3_33083, NM(206), SITE(39339)), Value(0.5), 1); t64364 ? Value(t64364) : get(m3_33083, NM(151), SITE(39340)); }))) {
(void)({ const Value t64365 = L3_32943; ({ const Value t64366[] = {made(SHAPE(588), {get(m3_33083, NM(221), SITE(39341)), Value(0.05), ({ const Value t64367 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64368[] = {Value(function(w3892, "", 0, {m3_33083}, 2))}; invoke(t64367, NM(16), SITE(39342), t64368, uint32_t(1)); }); }), Value(1.0)})}; invoke(t64365, NM(2), SITE(39343), t64366, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t64369(L3_32943); t64369.next();) { Value m3_33084 = t64369.now();
(void)({ Value t64370 = get(m3_33084, NM(221), SITE(39344)); Value t64371 = get(m3_33084, NM(4), SITE(39345)); Value t64372 = get(m3_33084, NM(181), SITE(39346)); f3885(t64370, t64371, t64372, get(m3_33084, NM(382), SITE(39347)), step4_32934, S03_32929, S110_32930, V3_32933, P14_32927, at14_32928); });
}
return (truthy(lengthOf(V3_32933, SITE(39349))) ? ({ const Value t64373[] = {V3_32933}; construct(global(NM(510), SITE(39348)), t64373, uint32_t(1)); }) : null);
}
// put6 104971
Value f3871(Value p_32950, double nx_32951, double nz_32952, double h4_32953, Value c2_32954, Value V3_32933) { 
return ({ const Value t64387 = V3_32933; ({ const Value t64388[] = {element(p_32950, 0.0), element(p_32950, 1.0), element(p_32950, 2.0), Value(nx_32951), Value(nz_32952), Value(h4_32953), c2_32954}; invoke(t64387, NM(2), SITE(39355), t64388, uint32_t(7)); }); });
}
// round13 107828
double f4041(Value p_33996, Value q2_33997) { 
return (((!truthy(get(p_33996, NM(77), SITE(40971))) || !truthy(get(q2_33997, NM(77), SITE(40972)))) || (!equal(get(get(p_33996, NM(77), SITE(40973)), NM(56), SITE(40974)), TX(1857)) && !equal(get(get(q2_33997, NM(77), SITE(40975)), NM(56), SITE(40976)), TX(1857)))) ? 0.0 : (0.25 * ({ Value t66357 = get(get(p_33996, NM(77), SITE(40967)), NM(862), SITE(40968)); Jmin(num(t66357), num(get(get(q2_33997, NM(77), SITE(40969)), NM(862), SITE(40970)))); })));
}
// function 107829
Value w4043(const Call& c) { (void)c;     Value q2_34000 = c[0]; 
return Value(!truthy(get(q2_34000, NM(1215), SITE(40981))));
}
// settle 108093
Value f4068(Value sc_34168, Value i_34169, Value out10_34170, Value p_34171, Value what_34172, Value swim2_34173) { Globals& G = *now_; 
Value f3_34174 = get(i_34169, NM(381), SITE(41144)); Value c2_34175 = get(i_34169, NM(1728), SITE(41145)); Value sg_34176 = get(i_34169, NM(84), SITE(41146)); Value q2_34177 = get(i_34169, NM(554), SITE(41147)); Value H6_34178 = ({ const Value t66586[] = {what_34172}; call(G.hintOf_3439, undefined, t66586, uint32_t(1)); }); Value edge5_34179 = (less(sg_34176, Value(0.0), 0) ? get(p_34171, NM(1664), SITE(41148)) : get(p_34171, NM(1665), SITE(41149)));
(void)f4064(f3_34174);
double wide4_34180 = ({ double t66587 = (-num(get(f3_34174, NM(222), SITE(41150)))); Jmax(t66587, num(get(f3_34174, NM(223), SITE(41151)))); }); Value z0_34181 = (less(sg_34176, Value(0.0), 0) ? add(Value(30.0), get(p_34171, NM(1664), SITE(41152))) : Value(35.6));
Value off3_34182 = Value(Jmax(2.5, (num(get(q2_34177, NM(108), SITE(41153))) - num(z0_34181))));
double room8_34183 = Jmax(4.0, (num(off3_34182) - 3.0));
Box* phi_34184 = box(({ const Value t66588 = get(H6_34178, NM(363), SITE(41154)); !t66588.none() ? t66588 : Value(0.62); }));
if (((wide4_34180 * std::sin(num(phi_34184->v))) > room8_34183)) {
(void)(phi_34184->v = Value(std::asin(num(({ const Value t66589[] = {Value((room8_34183 / wide4_34180))}; call(G.clamp4_220, undefined, t66589, uint32_t(1)); })))));
}
if (less(sg_34176, Value(0.0), 0)) {
for (Walk t66590(({ const Value t66595 = ({ Value t66592; t66592 = ({ const Value t66593 = get(sc_34168, NM(1067), SITE(41155)); if (t66593.none()) goto L66591; ({ const Value t66594[] = {Value((num(get(i_34169, NM(83), SITE(41156))) - 60.0)), add(get(i_34169, NM(83), SITE(41157)), Value(60.0))}; invoke(t66593, NM(197), SITE(41158), t66594, uint32_t(2)); }); }); L66591: t66592; }); truthy(t66595) ? t66595 : Value(array()); })); t66590.next();) { Value l_34208 = t66590.now();
{
bool back5_34209 = ({ Value t66596 = get(l_34208, NM(108), SITE(41159)); less(t66596, get(q2_34177, NM(108), SITE(41160)), 1); }); double gap3_34210 = (({ double t66598 = std::fabs(({ Value t66597 = get(l_34208, NM(108), SITE(41161)); (num(t66597) - num(get(q2_34177, NM(108), SITE(41162)))); })); (t66598 - num(get(l_34208, NM(299), SITE(41163)))); }) - 2.0);
while ((less(phi_34184->v, Value(0.05), 1) && less(({ const Value t66599 = global(NM(14), SITE(41164)); ({ Arr* t66600 = array(1); spread(t66600, ({ const Value t66601 = get(f3_34174, NM(183), SITE(41165)); ({ const Value t66602[] = {Value(function(w4069, "", 1, {Value(reinterpret_cast<uint64_t>(phi_34184), 0), Value(back5_34209)}, 2))}; invoke(t66601, NM(16), SITE(41166), t66602, uint32_t(1)); }); })); const Value t66600r = invoke(t66599, NM(288), SITE(41167), t66600->a, uint32_t(t66600->n)); keep(t66600); t66600r; }); }), Value(gap3_34210), 1))) {
(void)(phi_34184->v = Value((num(phi_34184->v) * 0.7)));
}
if ((back5_34209 && less(phi_34184->v, Value(0.05), 2))) {
{
Value o_34212 = add(({ double t66603 = (num(get(l_34208, NM(108), SITE(41168))) - num(z0_34181)); add(Value(t66603), get(l_34208, NM(299), SITE(41169))); }), Value(3.0)); Value h4_34213 = ({ const Value t66604 = sc_34168; ({ const Value t66605[] = {get(i_34169, NM(83), SITE(41170)), add(({ Value t66606 = get(l_34208, NM(108), SITE(41171)); add(t66606, get(l_34208, NM(299), SITE(41172))); }), Value(14.0))}; invoke(t66604, NM(12), SITE(41173), t66605, uint32_t(2)); }); });
if (equal(({ const Value t66607 = sc_34168; ({ const Value t66608[] = {get(i_34169, NM(83), SITE(41174)), add(({ Value t66609 = get(l_34208, NM(108), SITE(41175)); add(t66609, get(l_34208, NM(299), SITE(41176))); }), Value(14.0)), h4_34213}; invoke(t66607, NM(1471), SITE(41177), t66608, uint32_t(3)); }); }), null)) {
(void)(off3_34182 = o_34212);
} else {
{
Value k_34214 = ({ const Value t66610[] = {Value((gap3_34210 / num(({ const Value t66611 = global(NM(14), SITE(41178)); ({ Arr* t66612 = array(1); spread(t66612, ({ const Value t66613 = get(f3_34174, NM(183), SITE(41179)); ({ const Value t66614[] = {Value(function(w4070, "", 1, {}, 2))}; invoke(t66613, NM(16), SITE(41180), t66614, uint32_t(1)); }); })); const Value t66612r = invoke(t66611, NM(288), SITE(41181), t66612->a, uint32_t(t66612->n)); keep(t66612); t66612r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_220, undefined, t66610, uint32_t(3)); });
if (!truthy(get(f3_34174, NM(773), SITE(41182)))) {
for (Walk t66615(get(f3_34174, NM(183), SITE(41183))); t66615.next();) { Value s2_34216 = t66615.now();
{
(void)({ const Value t66616 = s2_34216; const Value t66618 = get(t66616, NM(96), SITE(41184)); const double t66619 = (num(t66618) * num(k_34214)); set(t66616, NM(96), Value(t66619), SITE(41185)); t66619; });
(void)({ const Value t66620 = s2_34216; const Value t66622 = get(t66620, NM(862), SITE(41186)); const double t66623 = (num(t66622) * num(k_34214)); set(t66620, NM(862), Value(t66623), SITE(41187)); t66623; });
}
}
}
(void)({ const bool t66624 = true; set(f3_34174, NM(773), Value(t66624), SITE(41188)); t66624; });
}
}
}
}
}
}
}
double cs2_34185 = std::cos(num(phi_34184->v)); double sn_34186 = std::sin(num(phi_34184->v));
double near13_34189 = (-1000000000.0);
for (Walk t66625(get(f3_34174, NM(183), SITE(41189))); t66625.next();) { Value s2_34221 = t66625.now();
for (Walk t66626(listed({get(s2_34221, NM(222), SITE(41190)), get(s2_34221, NM(223), SITE(41191))})); t66626.next();) { Value x_34222 = t66626.now();
for (Walk t66627(listed({get(s2_34221, NM(96), SITE(41192)), ({ Value t66628 = get(s2_34221, NM(96), SITE(41193)); add(t66628, get(s2_34221, NM(862), SITE(41194))); })})); t66627.next();) { Value b_34223 = t66627.now();
(void)(near13_34189 = ({ double t66630 = near13_34189; Jmax(t66630, ({ double t66629 = (-num(sg_34176)); (t66629 * f4072(x_34222, b_34223, sn_34186, sg_34176, cs2_34185)); })); }));
}
}
}
for (Walk t66631(get(f3_34174, NM(1407), SITE(41195))); t66631.next();) { Value l_34224 = t66631.now();
for (Walk t66632(listed({element(l_34224, 0.0), element(l_34224, 2.0)})); t66632.next();) { Value x_34225 = t66632.now();
(void)(near13_34189 = ({ double t66634 = near13_34189; Jmax(t66634, ({ double t66633 = (-num(sg_34176)); (t66633 * f4072(x_34225, element(l_34224, 4.0), sn_34186, sg_34176, cs2_34185)); })); }));
}
}
double free4_34190 = 2.8;
{ double x_34226 = (-24.0);
for (; (x_34226 <= 24.0); (void)(x_34226 = (x_34226 + 8.0))) {
(void)(free4_34190 = ({ double t66647 = free4_34190; double t66648 = (truthy(({ Value t66637; t66637 = ({ const Value t66638 = get(sc_34168, NM(84), SITE(41196)); if (t66638.none()) goto L66636; ({ const Value t66639[] = {({ Value t66640 = get(i_34169, NM(83), SITE(41197)); add(t66640, Value(x_34226)); }), sg_34176}; invoke(t66638, NM(505), SITE(41198), t66639, uint32_t(2)); }); }); L66636: t66637; })) ? 4.2 : 0.0); Jmax(Jmax(t66647, t66648), num(add(({ const Value t66646 = ({ Value t66642; t66642 = ({ const Value t66643 = get(sc_34168, NM(84), SITE(41199)); if (t66643.none()) goto L66641; ({ const Value t66644[] = {({ Value t66645 = get(i_34169, NM(83), SITE(41200)); add(t66645, Value(x_34226)); }), sg_34176}; invoke(t66643, NM(1384), SITE(41201), t66644, uint32_t(2)); }); }); L66641: t66642; }); truthy(t66646) ? t66646 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_34191 = (num(sg_34176) * num(add(edge5_34179, Value(({ Value t66650 = off3_34182; Jmax(num(t66650), ({ double t66649 = near13_34189; (t66649 + free4_34190); })); }))))); Value l0_34192 = ({ const Value t66651[] = {p_34171, Value(lat2_34191)}; call(G.bow2_3190, undefined, t66651, uint32_t(2)); }); Value X_34193 = ({ Value t66652 = get(p_34171, NM(7), SITE(41202)); add(t66652, Value((num(get(p_34171, NM(128), SITE(41203))) * num(l0_34192)))); }); Value Z6_34194 = ({ Value t66653 = get(p_34171, NM(108), SITE(41204)); add(t66653, Value((num(get(p_34171, NM(115), SITE(41205))) * num(l0_34192)))); }); Value fx2_34195 = get(p_34171, NM(115), SITE(41206)); double fz_34196 = (-num(get(p_34171, NM(128), SITE(41207)))); Value rx_34197 = get(p_34171, NM(128), SITE(41208)); Value rz_34198 = get(p_34171, NM(115), SITE(41209));
Value ex_34199 = listed({Value(({ double t66654 = ((less(sg_34176, Value(0.0), 0) ? cs2_34185 : (-cs2_34185)) * num(fx2_34195)); (t66654 + (sn_34186 * num(rx_34197))); })), Value(({ double t66655 = ((less(sg_34176, Value(0.0), 0) ? cs2_34185 : (-cs2_34185)) * fz_34196); (t66655 + (sn_34186 * num(rz_34198))); }))}); Value eb_34200 = listed({Value(({ double t66656 = ((less(sg_34176, Value(0.0), 0) ? (-cs2_34185) : cs2_34185) * num(rx_34197)); (t66656 + (sn_34186 * num(fx2_34195))); })), Value((((less(sg_34176, Value(0.0), 0) ? (-cs2_34185) : cs2_34185) * num(rz_34198)) + (sn_34186 * fz_34196)))});
Value lots_34202 = construct(global(NM(396), SITE(41210)), nullptr, uint32_t(0));
for (Walk t66657(get(f3_34174, NM(183), SITE(41211))); t66657.next();) { Value s2_34229 = t66657.now();
if (!truthy(get(s2_34229, NM(1290), SITE(41212)))) {
{
Value e_34230 = ({ const Value t66658 = lots_34202; ({ const Value t66659[] = {get(s2_34229, NM(1729), SITE(41213))}; invoke(t66658, NM(176), SITE(41214), t66659, uint32_t(1)); }); });
if (!truthy(e_34230)) {
(void)({ const Value t66660 = lots_34202; ({ const Value t66661[] = {get(s2_34229, NM(1729), SITE(41215)), (e_34230 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t66660, NM(179), SITE(41216), t66661, uint32_t(2)); }); });
}
for (Walk t66662(listed({Value(0.0), Value(0.5), Value(1.0)})); t66662.next();) { Value u_34231 = t66662.now();
for (Walk t66663(listed({Value(0.0), Value(0.5), Value(1.0)})); t66663.next();) { Value v_34232 = t66663.now();
{
Value h4_34233 = ({ Value t66666 = ({ const Value t66664[] = {get(s2_34229, NM(222), SITE(41217)), get(s2_34229, NM(223), SITE(41218)), u_34231}; call(G.mix3_221, undefined, t66664, uint32_t(3)); }); f4073(t66666, ({ Value t66665 = get(s2_34229, NM(96), SITE(41219)); add(t66665, Value((num(get(s2_34229, NM(862), SITE(41220))) * num(v_34232)))); }), swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186); });
(void)({ Value t66668 = e_34230; ({ const double t66667 = Jmin(num(element(e_34230, 0.0)), num(h4_34233)); put(t66668, Value(0.0), Value(t66667)); t66667; }); });
(void)({ Value t66670 = e_34230; ({ const double t66669 = Jmax(num(element(e_34230, 1.0)), num(h4_34233)); put(t66670, Value(1.0), Value(t66669)); t66669; }); });
}
}
}
}
}
}
for (Walk t66671(({ const Value t66672 = lots_34202; invoke(t66672, NM(1296), SITE(41221), nullptr, uint32_t(0)); })); t66671.next();) { Value e_34234 = t66671.now();
{
(void)({ const double t66675 = ({ Value t66674 = element(e_34234, 1.0); (num(t66674) - Jmin(0.6, (({ Value t66673 = element(e_34234, 1.0); (num(t66673) - num(element(e_34234, 0.0))); }) * 0.3))); }); put(e_34234, Value(2.0), Value(t66675)); t66675; });
}
}

Value sa_34205 = f4075(4.0, 0.0, swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186); Value sb_34206 = f4075(0.0, 4.0, swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186); Value lean5_34207 = listed({Value(({ double t66676 = (num(element(ex_34199, 0.0)) * num(sa_34205)); (t66676 + (num(element(eb_34200, 0.0)) * num(sb_34206))); })), Value(({ double t66677 = (num(element(ex_34199, 1.0)) * num(sa_34205)); (t66677 + (num(element(eb_34200, 1.0)) * num(sb_34206))); }))});
return made(SHAPE(601), {Value(std::fabs(lat2_34191)), Value(near13_34189), phi_34184->v, Value(lat2_34191), ex_34199, eb_34200, lean5_34207, listed({rx_34197, rz_34198}), Value(function(w4076, "body", 1, {lots_34202, out10_34170, ex_34199, eb_34200, H6_34178, swim2_34173, sc_34168, X_34193, Z6_34194, i_34169, sg_34176, Value(cs2_34185), Value(sn_34186)}, 2)), Value(function(w4078, "sheet", 3, {f3_34174, lots_34202, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, swim2_34173, sc_34168, i_34169, sg_34176, Value(cs2_34185), Value(sn_34186)}, 2))});
}
// sheet 108149
Value w4078(const Call& c) { (void)c;   const Value f3_34174 = c.fn->held_()[0]; const Value lots_34202 = c.fn->held_()[1]; const Value out10_34170 = c.fn->held_()[2]; const Value X_34193 = c.fn->held_()[3]; const Value ex_34199 = c.fn->held_()[4]; const Value eb_34200 = c.fn->held_()[5]; const Value Z6_34194 = c.fn->held_()[6]; const Value swim2_34173 = c.fn->held_()[7]; const Value sc_34168 = c.fn->held_()[8]; const Value i_34169 = c.fn->held_()[9]; const Value sg_34176 = c.fn->held_()[10]; const double cs2_34185 = num(c.fn->held_()[11]); const double sn_34186 = num(c.fn->held_()[12]);  Value x_34246 = c[0]; Value b_34247 = c[1]; Value low9_34248 = c[2]; 
Value q3_34249 = f4074(x_34246, b_34247, X_34193, ex_34199, eb_34200, Z6_34194);
Value y_34250 = Value(0.0);
if (truthy(low9_34248)) {
(void)(y_34250 = f4073(x_34246, b_34247, swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186));
} else {
{
Value s2_34251 = null;
for (Walk t66704(get(f3_34174, NM(183), SITE(41240))); t66704.next();) { Value e_34252 = t66704.now();
if (((less(x_34246, Value((num(get(e_34252, NM(222), SITE(41241))) - 1.0)), 1) && less(x_34246, add(get(e_34252, NM(223), SITE(41242)), Value(1.0)), 0)) && !truthy(({ const Value t66706 = s2_34251; !truthy(t66706) ? t66706 : Value(({ Value t66705 = get(s2_34251, NM(225), SITE(41243)); less(t66705, get(e_34252, NM(225), SITE(41244)), 1); })); })))) {
(void)(s2_34251 = e_34252);
}
}
(void)(y_34250 = ({ const Value t66713 = ({ const Value t66712 = s2_34251; !truthy(t66712) ? t66712 : ({ Value t66708; t66708 = ({ const Value t66711 = ({ const Value t66709 = lots_34202; ({ const Value t66710[] = {get(s2_34251, NM(1729), SITE(41245))}; invoke(t66709, NM(176), SITE(41246), t66710, uint32_t(1)); }); }); if (t66711.none()) goto L66707; element(t66711, 2.0); }); L66707: t66708; }); }); truthy(t66713) ? t66713 : f4073(x_34246, b_34247, swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186); }));
}
}
return listed({element(q3_34249, 0.0), Value(({ Value t66714 = y_34250; (num(t66714) - num(get(out10_34170, NM(8), SITE(41247)))); })), element(q3_34249, 1.0)});
}
// island 108272
Value f4101(Value f3_34381, Value at14_34382, Value t_34383, Value V3_34384) { Globals& G = *now_; 
double n3_34385 = 36.0; double cx_34386 = (num(({ Value t66834 = get(f3_34381, NM(222), SITE(41372)); add(t66834, get(f3_34381, NM(223), SITE(41373))); })) / 2.0); double cb_34387 = (num(({ Value t66835 = get(f3_34381, NM(1715), SITE(41374)); add(t66835, get(f3_34381, NM(1716), SITE(41375))); })) / 2.0); Value soil_34388 = ({ const Value t66836 = get(t_34383, NM(78), SITE(41376)); ({ const Value t66837[] = {Value(function(w4102, "", 2, {t_34383}, 2))}; invoke(t66836, NM(16), SITE(41377), t66837, uint32_t(1)); }); }); Value up6_34389 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_34390 = listed({Value(0.0), Value(0.0)});
Value top2_34392 = f4103(11.0, 0.0, n3_34385, cx_34386, at14_34382, f3_34381, cb_34387); Value foot8_34393 = f4103(14.0, (-1.6), n3_34385, cx_34386, at14_34382, f3_34381, cb_34387); Value m3_34394 = ({ const Value t66838[] = {Value(cx_34386), Value(0.0), Value(cb_34387)}; call(at14_34382, undefined, t66838, uint32_t(3)); });
{ double e_34405 = 0.0;
for (; (e_34405 < n3_34385); (e_34405 = (e_34405 + 1.0))) {
{
double g_34406 = Jmod((e_34405 + 1.0), n3_34385);
for (Walk t66840(listed({m3_34394, element(top2_34392, e_34405), element(top2_34392, g_34406)})); t66840.next();) { Value p_34407 = t66840.now();
(void)({ const Value t66841 = V3_34384; ({ const Value t66842[] = {p_34407, no_34390, get(t_34383, NM(78), SITE(41378)), Value(G.PLAIN4_3428), up6_34389}; invoke(t66841, NM(448), SITE(41379), t66842, uint32_t(5)); }); });
}
for (Walk t66843(listed({element(top2_34392, e_34405), element(foot8_34393, e_34405), element(foot8_34393, g_34406), element(top2_34392, e_34405), element(foot8_34393, g_34406), element(top2_34392, g_34406)})); t66843.next();) { Value p_34408 = t66843.now();
(void)({ const Value t66844 = V3_34384; ({ const Value t66845[] = {p_34408, no_34390, soil_34388, Value(G.PLAIN4_3428), up6_34389}; invoke(t66844, NM(448), SITE(41380), t66845, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// helper 109813
Value f4221(Value A3_35159, Value st4_35160, Value lit6_35161) { Globals& G = *now_; 
Value q2_35162 = get(st4_35160, NM(92), SITE(42376)); Value H6_35163 = ({ Value t68428; t68428 = ({ const Value t68429 = q2_35162; if (t68429.none()) goto L68427; get(t68429, NM(1766), SITE(42377)); }); L68427: t68428; });
if (!truthy(H6_35163)) {
return undefined;
}
Value gl_35164 = get(A3_35159, NM(312), SITE(42378)); Value g_35165 = get(gl_35164, NM(236), SITE(42379)); Value T4_35166 = ({ const Value t68431 = A3_35159; Value t68430 = get(t68431, NM(1767), SITE(42380)); if (!truthy(t68430)) { t68430 = ({ const Value t68432 = gl_35164; ({ const Value t68433[] = {Value(G.CW_3526), Value(G.CH_3527)}; invoke(t68432, NM(1321), SITE(42382), t68433, uint32_t(2)); }); }); set(t68431, NM(1767), t68430, SITE(42381)); } t68430; }); Value c2_35167 = ({ const Value t68435 = A3_35159; Value t68434 = get(t68435, NM(1768), SITE(42383)); if (!truthy(t68434)) { t68434 = ({ const Value t68440 = ({ const Value t68436 = global(NM(50), SITE(42385)); ({ const Value t68437[] = {({ const Value t68438 = global(NM(5), SITE(42386)); ({ const Value t68439[] = {TX(18)}; invoke(t68438, NM(39), SITE(42387), t68439, uint32_t(1)); }); }), made(SHAPE(620), {Value(G.CW_3526), Value(G.CH_3527)})}; invoke(t68436, NM(427), SITE(42388), t68437, uint32_t(2)); }); }); ({ const Value t68441[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68440, NM(41), SITE(42389), t68441, uint32_t(2)); }); }); set(t68435, NM(1768), t68434, SITE(42384)); } t68434; }); double m3_35168 = ({ double t68442 = G.CH_3527; (t68442 / G.TALL7_3528); });
if ((!truthy(get(A3_35159, NM(1769), SITE(42390))) || (Jmod(({ const Value t68443 = A3_35159; const double t68445 = num(get(t68443, NM(1769), SITE(42391))); const double t68446 = (t68445 + 1.0); set(t68443, NM(1769), Value(t68446), SITE(42392)); t68445; }), 2.0) == 0.0))) {
{
(void)({ const Value t68448 = A3_35159; Value t68447 = get(t68448, NM(1769), SITE(42393)); if (!truthy(t68447)) { t68447 = Value(1.0); set(t68448, NM(1769), t68447, SITE(42394)); } t68447; });
(void)({ const Value t68449 = c2_35167; ({ const Value t68450[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t68449, NM(1039), SITE(42395), t68450, uint32_t(6)); }); });
(void)({ const Value t68451 = c2_35167; ({ const Value t68452[] = {Value(0.0), Value(0.0), Value(G.CW_3526), Value(G.CH_3527)}; invoke(t68451, NM(1770), SITE(42396), t68452, uint32_t(4)); }); });
(void)({ const Value t68453 = c2_35167; ({ const Value t68454[] = {Value((G.CW_3526 / 2.0)), Value((G.CH_3527 - 6.0))}; invoke(t68453, NM(180), SITE(42397), t68454, uint32_t(2)); }); });
(void)f4119(c2_35167, m3_35168, H6_35163, undefined);
(void)({ const Value t68455 = gl_35164; ({ const Value t68456[] = {T4_35166, get(c2_35167, NM(1497), SITE(42398))}; invoke(t68455, NM(161), SITE(42399), t68456, uint32_t(2)); }); });
}
}
Value p_35169 = ({ const Value t68457 = get(A3_35159, NM(1432), SITE(42400)); ({ const Value t68458[] = {({ Value t68459 = get(get(get(A3_35159, NM(4), SITE(42401)), NM(92), SITE(42402)), NM(77), SITE(42403)); add(t68459, get(H6_35163, NM(77), SITE(42404))); }), get(H6_35163, NM(112), SITE(42405)), Value(0.0)}; invoke(t68457, NM(826), SITE(42406), t68458, uint32_t(3)); }); }); Value e_35170 = get(A3_35159, NM(805), SITE(42407)); Value X_35171 = get(A3_35159, NM(1470), SITE(42408)); double w_35172 = (({ double t68461 = ({ double t68460 = G.TALL7_3528; (t68460 * G.CW_3526); }); (t68461 / G.CH_3527); }) / 2.0); Value d_35174 = Value(array());
for (Walk t68462(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68462.next();) { const Value t68463 = listOf(t68462.now()); Value u_35180 = element(t68463, 0.0); Value v_35181 = element(t68463, 1.0);
(void)({ const Value t68464 = d_35174; ({ Arr* t68465 = array(1); spread(t68465, f4222(u_35180, v_35181, p_35169, e_35170, X_35171, w_35172, m3_35168)); const Value t68465r = invoke(t68464, NM(2), SITE(42409), t68465->a, uint32_t(t68465->n)); keep(t68465); t68465r; }); });
}
Value S37_35175 = ({ const Value t68467 = A3_35159; Value t68466 = get(t68467, NM(1771), SITE(42410)); if (!truthy(t68466)) { t68466 = ({ const Value t68468[] = {Value(54.0)}; construct(global(NM(510), SITE(42412)), t68468, uint32_t(1)); }); set(t68467, NM(1771), t68466, SITE(42411)); } t68466; }); Value k_35176 = listed({Value(({ Value t68469 = element(p_35169, 0.0); (num(t68469) - num(element(e_35170, 0.0))); })), Value((({ Value t68470 = element(p_35169, 1.0); (num(t68470) - num(element(e_35170, 1.0))); }) + 0.03)), Value(({ Value t68471 = element(p_35169, 2.0); (num(t68471) - num(element(e_35170, 2.0))); }))});
double j_35177 = 0.0;
for (Walk t68472(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68472.next();) { const Value t68473 = listOf(t68472.now()); Value u_35182 = element(t68473, 0.0); Value v_35183 = element(t68473, 1.0);
{
(void)({ double t68477 = ({ const double t68475 = j_35177; j_35177 = (t68475 + 1.0); t68475; }); ({ const Value t68476 = ({ Value t68474 = element(k_35176, 0.0); add(t68474, Value((num(u_35182) * 0.34))); }); put(S37_35175, Value(t68477), t68476); t68476; }); });
(void)({ double t68480 = ({ const double t68478 = j_35177; j_35177 = (t68478 + 1.0); t68478; }); ({ const Value t68479 = element(k_35176, 1.0); put(S37_35175, Value(t68480), t68479); t68479; }); });
(void)({ double t68484 = ({ const double t68482 = j_35177; j_35177 = (t68482 + 1.0); t68482; }); ({ const Value t68483 = ({ Value t68481 = element(k_35176, 2.0); add(t68481, Value((num(v_35183) * 0.34))); }); put(S37_35175, Value(t68484), t68483); t68483; }); });
(void)({ const Value t68486 = u_35182; put(S37_35175, Value(({ const double t68485 = j_35177; j_35177 = (t68485 + 1.0); t68485; })), t68486); t68486; });
(void)({ const Value t68488 = v_35183; put(S37_35175, Value(({ const double t68487 = j_35177; j_35177 = (t68487 + 1.0); t68487; })), t68488); t68488; });
(void)({ const double t68490 = 0.02; put(S37_35175, Value(({ const double t68489 = j_35177; j_35177 = (t68489 + 1.0); t68489; })), Value(t68490)); t68490; });
(void)({ const double t68492 = 0.02; put(S37_35175, Value(({ const double t68491 = j_35177; j_35177 = (t68491 + 1.0); t68491; })), Value(t68492)); t68492; });
(void)({ const double t68494 = 0.025; put(S37_35175, Value(({ const double t68493 = j_35177; j_35177 = (t68493 + 1.0); t68493; })), Value(t68494)); t68494; });
(void)({ const double t68496 = 0.5; put(S37_35175, Value(({ const double t68495 = j_35177; j_35177 = (t68495 + 1.0); t68495; })), Value(t68496)); t68496; });
}
}
(void)({ const Value t68497 = g_35165; ({ const Value t68498[] = {get(g_35165, NM(1672), SITE(42413))}; invoke(t68497, NM(1673), SITE(42414), t68498, uint32_t(1)); }); });
(void)({ const Value t68499 = g_35165; ({ const Value t68500[] = {Value(false)}; invoke(t68499, NM(1674), SITE(42415), t68500, uint32_t(1)); }); });
(void)({ const Value t68501 = gl_35164; ({ const Value t68502[] = {TX(2379)}; invoke(t68501, NM(599), SITE(42416), t68502, uint32_t(1)); }); });
(void)({ const Value t68503 = g_35165; ({ const Value t68504[] = {element(get(get(get(get(gl_35164, NM(221), SITE(42417)), NM(857), SITE(42418)), NM(853), SITE(42419)), NM(53), SITE(42420)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68503, NM(1675), SITE(42421), t68504, uint32_t(4)); }); });
(void)({ const Value t68505 = gl_35164; ({ const Value t68506[] = {TX(2379), S37_35175, Value(54.0)}; invoke(t68505, NM(790), SITE(42422), t68506, uint32_t(3)); }); });
(void)({ const Value t68507 = g_35165; ({ const Value t68508[] = {Value(true)}; invoke(t68507, NM(1674), SITE(42423), t68508, uint32_t(1)); }); });
(void)({ const Value t68509 = gl_35164; ({ const Value t68510[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68511 = lit6_35161; ({ const Value t68512[] = {Value(function(w4223, "", 1, {A3_35159}, 2))}; invoke(t68511, NM(16), SITE(42424), t68512, uint32_t(1)); }); })})}; invoke(t68509, NM(599), SITE(42425), t68510, uint32_t(2)); }); });
(void)({ const Value t68513 = gl_35164; ({ const Value t68514[] = {T4_35166}; invoke(t68513, NM(919), SITE(42426), t68514, uint32_t(1)); }); });
(void)({ const Value t68515 = g_35165; ({ const Value t68516[] = {element(get(get(get(get(gl_35164, NM(221), SITE(42427)), NM(1728), SITE(42428)), NM(853), SITE(42429)), NM(53), SITE(42430)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68515, NM(1675), SITE(42431), t68516, uint32_t(4)); }); });
(void)({ const Value t68517 = gl_35164; ({ const Value t68518[] = {TX(2420), ({ const Value t68519[] = {d_35174}; construct(global(NM(510), SITE(42432)), t68519, uint32_t(1)); }), Value(30.0)}; invoke(t68517, NM(790), SITE(42433), t68518, uint32_t(3)); }); });
return undefined;
}
Value w4221(const Call& c) { (void)c;  return Value(f4221(c[0], c[1], c[2])); }
// cliffs 110200
Value f4273(Value sc_35482, Value L3_35483, Value P14_35484, Value at14_35485, Value D9_35486) { Globals& G = *now_; 
Value w_35487 = get(sc_35482, NM(4), SITE(42726)); Value sd_35488 = get(w_35487, NM(106), SITE(42727)); double s0_35489 = Jmod(num(get(element(P14_35484, 0.0), NM(77), SITE(42728))), 4000.0);
for (Keys t68935(G.CLIFFS_588); t68935.next();) { Value name_35490 = t68935.now();
{
Value C5_35491 = element(G.CLIFFS_588, name_35490); Value on13_35492 = ({ const Value t68936 = P14_35484; ({ const Value t68937[] = {Value(function(w4274, "", 1, {w_35487, name_35490}, 2))}; invoke(t68936, NM(16), SITE(42729), t68937, uint32_t(1)); }); });
if (less(({ const Value t68938 = global(NM(14), SITE(42730)); ({ Arr* t68939 = array(1); spread(t68939, on13_35492); const Value t68939r = invoke(t68938, NM(288), SITE(42731), t68939->a, uint32_t(t68939->n)); keep(t68939); t68939r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t68940(listed({Value((-1.0)), Value(1.0)})); t68940.next();) { Value side7_35495 = t68940.now();
for (Keys t68941(get(C5_35491, NM(127), SITE(42732))); t68941.next();) { Value key7_35496 = t68941.now();
{
double z_35497 = num(key7_35496); Value top2_35498 = ({ const Value t68942 = D9_35486; ({ const Value t68943[] = {Value(function(w4276, "", 1, {Value(z_35497)}, 2))}; invoke(t68942, NM(500), SITE(42733), t68943, uint32_t(1)); }); }); Value far7_35499 = element(D9_35486, top2_35498); Value near13_35500 = element(D9_35486, (num(top2_35498) - 1.0));
if (less(top2_35498, Value(1.0), 0)) {
continue;
}
Value l_35501 = ({ const Value t68944 = P14_35484; ({ const Value t68945[] = {Value(function(w4277, "", 2, {on13_35492, C5_35491, sd_35488, side7_35495, Value(z_35497), far7_35499, sc_35482, near13_35500, at14_35485}, 2))}; invoke(t68944, NM(16), SITE(42734), t68945, uint32_t(1)); }); });
{ double i_35528 = 0.0;
for (; ({ double t68947 = (i_35528 + 1.0); less(Value(t68947), lengthOf(l_35501, SITE(42735)), 0); }); (i_35528 = (i_35528 + 1.0))) {
{
Value a2_35529 = element(l_35501, i_35528); Value b_35530 = element(l_35501, (i_35528 + 1.0));
if (((!truthy(a2_35529) || !truthy(b_35530)) || (({ Value t68950 = ({ double t68949 = ({ Value t68948 = get(a2_35529, NM(182), SITE(42736)); (num(t68948) - num(get(a2_35529, NM(188), SITE(42737)))); }); add(Value(t68949), get(b_35530, NM(182), SITE(42738))); }); (num(t68950) - num(get(b_35530, NM(188), SITE(42739)))); }) < 5.0))) {
continue;
}
Value c2_35531 = ({ const Value t68951 = sc_35482; ({ const Value t68952[] = {get(C5_35491, NM(173), SITE(42740)), Value(0.3)}; invoke(t68951, NM(281), SITE(42741), t68952, uint32_t(2)); }); }); Value N8_35533 = lengthOf(get(a2_35529, NM(216), SITE(42742)), SITE(42743));
Value g_35536 = ({ const Value t68957 = ({ const Value t68953 = sc_35482; ({ const Value t68954[] = {({ const Value t68955 = sc_35482; ({ const Value t68956[] = {get(a2_35529, NM(77), SITE(42744)), Value(z_35497), side7_35495}; invoke(t68955, NM(1410), SITE(42745), t68956, uint32_t(3)); }); }), Value(0.5)}; invoke(t68953, NM(281), SITE(42746), t68954, uint32_t(2)); }); }); ({ const Value t68958[] = {Value(function(w4283, "", 1, {sd_35488, a2_35529, Value(z_35497)}, 2))}; invoke(t68957, NM(16), SITE(42747), t68958, uint32_t(1)); }); }); Value quad2_35538 = Value(function(w4285, "quad2", 6, {side7_35495, L3_35483}, 2));
{ double j_35554 = 0.0;
for (; less(Value((j_35554 + 1.0)), N8_35533, 0); (j_35554 = (j_35554 + 1.0))) {
{
double ledge_35555 = double(i32(j_35554) & i32(1.0)); double k_35556 = (truthy(ledge_35555) ? 1.1 : ({ double t68962 = (0.84 + (0.2 * num(({ const Value t68960[] = {sd_35488, Value(1619.0), Value(std::floor(({ double t68961 = (num(get(a2_35529, NM(77), SITE(42748))) / 34.0); (t68961 + (j_35554 * 0.37)); }))), Value((z_35497 + j_35554))}; call(G.hash_224, undefined, t68960, uint32_t(4)); })))); (t68962 + ((0.06 * j_35554) / num(N8_35533))); })); Value q2_35557 = (truthy(ledge_35555) ? ({ const Value t68963[] = {c2_35531, g_35536, Value((0.45 * num(({ const Value t68964[] = {sd_35488, Value(1622.0), Value(Jround((num(get(a2_35529, NM(77), SITE(42749))) / 24.0))), Value(j_35554)}; call(G.hash_224, undefined, t68964, uint32_t(4)); }))))}; call(G.mixc2_1626, undefined, t68963, uint32_t(3)); }) : c2_35531);
(void)({ const Value t68965[] = {({ Value t68966 = get(a2_35529, NM(216), SITE(42750)); element(t68966, j_35554); }), ({ Value t68967 = get(b_35530, NM(216), SITE(42751)); element(t68967, j_35554); }), ({ Value t68968 = get(b_35530, NM(216), SITE(42752)); element(t68968, (j_35554 + 1.0)); }), ({ Value t68969 = get(a2_35529, NM(216), SITE(42753)); element(t68969, (j_35554 + 1.0)); }), ({ const Value t68970 = q2_35557; ({ const Value t68971[] = {Value(function(w4286, "", 1, {Value(k_35556)}, 2))}; invoke(t68970, NM(16), SITE(42754), t68971, uint32_t(1)); }); }), Value(16.0), ({ double t68972 = i_35528; f4282(t68972, j_35554, s0_35489, l_35501, P14_35484, N8_35533); }), ({ double t68973 = (i_35528 + 1.0); f4282(t68973, j_35554, s0_35489, l_35501, P14_35484, N8_35533); }), ({ double t68974 = (i_35528 + 1.0); f4282(t68974, (j_35554 + 1.0), s0_35489, l_35501, P14_35484, N8_35533); }), ({ double t68975 = i_35528; f4282(t68975, (j_35554 + 1.0), s0_35489, l_35501, P14_35484, N8_35533); })}; call(quad2_35538, undefined, t68965, uint32_t(10)); });
}
} }
(void)({ const Value t68976[] = {({ Value t68977 = get(a2_35529, NM(216), SITE(42755)); element(t68977, (num(N8_35533) - 1.0)); }), ({ Value t68978 = get(b_35530, NM(216), SITE(42756)); element(t68978, (num(N8_35533) - 1.0)); }), get(b_35530, NM(96), SITE(42757)), get(a2_35529, NM(96), SITE(42758)), g_35536, Value(4.0), f4284(i_35528, (z_35497 - 60.0), side7_35495, s0_35489, l_35501, P14_35484), f4284((i_35528 + 1.0), (z_35497 - 60.0), side7_35495, s0_35489, l_35501, P14_35484), f4284((i_35528 + 1.0), z_35497, side7_35495, s0_35489, l_35501, P14_35484), f4284(i_35528, z_35497, side7_35495, s0_35489, l_35501, P14_35484)}; call(quad2_35538, undefined, t68976, uint32_t(10)); });
}
} }
}
}
}
}
}
return undefined;
}
// weld 112744
Value w4326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_35764 = c[0]; const Value t69224 = c[1]; needObject(t69224); Value own8_35765 = get(t69224, NM(94), SITE(42889)); Value S37_35766 = get(t69224, NM(601), SITE(42890)); Value high4_35767 = get(t69224, NM(428), SITE(42891)); Value A3_35768 = get(t69224, NM(84), SITE(42892)); Value ends4_35769 = get(t69224, NM(503), SITE(42893)); Value len2_35770 = get(t69224, NM(58), SITE(42894)); Value base10_35771 = get(t69224, NM(88), SITE(42895)); Value belt2_35772 = get(t69224, NM(655), SITE(42896)); Value body3_35773 = get(t69224, NM(6), SITE(42897)); Value trim_35774 = get(t69224, NM(1056), SITE(42898)); Value two7_35775 = get(t69224, NM(497), SITE(42899)); Value edge5_35776 = get(t69224, NM(187), SITE(42900)); Value first3_35777 = get(t69224, NM(457), SITE(42901)); Value last4_35778 = get(t69224, NM(1271), SITE(42902)); Value pipe6_35779 = get(t69224, NM(743), SITE(42903)); Value cuts2_35780 = get(t69224, NM(1356), SITE(42904)); Value joints_35781 = get(t69224, NM(1782), SITE(42905)); Value low9_35782 = get(t69224, NM(450), SITE(42906)); 
Value im_35783 = ({ const Value t69225 = c2_35764; ({ const Value t69226[] = {Value(0.0), Value(0.0), S37_35766, high4_35767}; invoke(t69225, NM(1040), SITE(42907), t69226, uint32_t(4)); }); }); Value D9_35784 = get(im_35783, NM(629), SITE(42908)); Value body__35789 = f4330(body3_35773); Value trim__35790 = ({ const Value t69227 = trim_35774; !truthy(t69227) ? t69227 : f4330(trim_35774); });



if (truthy(low9_35782)) {
{ double X_35848 = Jmax(0.0, std::floor(num(f4328(Value(0.0), A3_35768))));
for (; ({ double t69229 = X_35848; less(Value(t69229), f4328(Value(48.0), A3_35768), 0); }); (X_35848 = (X_35848 + 1.0))) {
{
Value b_35849 = ({ const Value t69230[] = {Value(({ double t69232 = ({ double t69231 = X_35848; (t69231 - num(get(A3_35768, NM(7), SITE(42909)))); }); (t69232 / num(get(A3_35768, NM(135), SITE(42910)))); }))}; call(low9_35782, undefined, t69230, uint32_t(1)); });
if (equal(b_35849, null)) {
continue;
}
double q2_35850 = ({ double t69233 = X_35848; f4327(Value(t69233), f4329(add(b_35849, Value(1.6)), A3_35768), high4_35767, S37_35766); });
if (less(element(D9_35784, (q2_35850 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_35851 = std::ceil(f4329(add(b_35849, Value(1.0)), A3_35768));
for (; ({ double t69235 = Y_35851; (t69235 < Jmin(num(high4_35767), f4329(Value((num(base10_35771) - 3.0)), A3_35768))); }); (Y_35851 = (Y_35851 + 1.0))) {
{
double i_35852 = (({ double t69236 = (Y_35851 * num(S37_35766)); (t69236 + X_35848); }) * 4.0);
(void)({ const Value t69237 = element(D9_35784, q2_35850); put(D9_35784, Value(i_35852), t69237); t69237; });
(void)({ const Value t69238 = element(D9_35784, (q2_35850 + 1.0)); put(D9_35784, Value((i_35852 + 1.0)), t69238); t69238; });
(void)({ const Value t69239 = element(D9_35784, (q2_35850 + 2.0)); put(D9_35784, Value((i_35852 + 2.0)), t69239); t69239; });
(void)({ const double t69240 = 255.0; put(D9_35784, Value((i_35852 + 3.0)), Value(t69240)); t69240; });
}
} }
}
} }
}
for (Walk t69241(cuts2_35780); t69241.next();) { const Value t69242 = listOf(t69241.now()); Value z0_35853 = element(t69242, 0.0); Value z1_35854 = element(t69242, 1.0); Value y02_35855 = element(t69242, 2.0); Value y12_35856 = element(t69242, 3.0);
{
Value a2_35858 = f4340(z0_35853, (-1.0), y02_35855, y12_35856, trim__35790, two7_35775, body__35789, D9_35784, A3_35768, high4_35767, S37_35766); Value b_35859 = f4340(z1_35854, 1.0, y02_35855, y12_35856, trim__35790, two7_35775, body__35789, D9_35784, A3_35768, high4_35767, S37_35766);
if ((!truthy(a2_35858) && !truthy(b_35859))) {
continue;
}
{ double Y_35869 = std::ceil(f4329(y12_35856, A3_35768));
for (; ({ double t69244 = Y_35869; (t69244 < f4329(y02_35855, A3_35768)); }); (Y_35869 = (Y_35869 + 1.0))) {
{
Value n3_35870 = ({ const Value t69245[] = {Value(Jround(((({ double t69247 = ({ Value t69246 = get(A3_35768, NM(8), SITE(42911)); (num(t69246) - Y_35869); }); (t69247 / num(get(A3_35768, NM(135), SITE(42912)))); }) - num(y02_35855)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_35856) - num(y02_35855)) * 2.0)) - 1.0))}; call(G.clamp4_220, undefined, t69245, uint32_t(3)); }); double X02_35871 = Jround(num(f4328(z0_35853, A3_35768))); double X12_35872 = Jround(num(f4328(z1_35854, A3_35768)));
{ double X_35873 = X02_35871;
for (; (X_35873 <= X12_35872); (X_35873 = (X_35873 + 1.0))) {
{
double i_35874 = (({ double t69249 = (Y_35869 * num(S37_35766)); (t69249 + X_35873); }) * 4.0); double u_35875 = ((X_35873 - X02_35871) / (X12_35872 - X02_35871));
if (less(element(D9_35784, (i_35874 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_35876 = 0.0;
for (; (e_35876 < 3.0); (e_35876 = (e_35876 + 1.0))) {
(void)({ double t69257 = (i_35874 + e_35876); ({ const Value t69256 = ({ const Value t69251[] = {element(({ Value t69253 = ({ const Value t69252 = a2_35858; truthy(t69252) ? t69252 : b_35859; }); element(t69253, e_35876); }), n3_35870), element(({ Value t69255 = ({ const Value t69254 = b_35859; truthy(t69254) ? t69254 : a2_35858; }); element(t69255, e_35876); }), n3_35870), Value(u_35875)}; call(G.mix3_221, undefined, t69251, uint32_t(3)); }); put(D9_35784, Value(t69257), t69256); t69256; }); });
} }
(void)({ const double t69258 = 255.0; put(D9_35784, Value((i_35874 + 3.0)), Value(t69258)); t69258; });
}
} }
}
} }
}
}
{ Value y_35877 = base10_35771;
for (; ({ Value t69261 = y_35877; less(t69261, add(belt2_35772, Value((truthy(own8_35765) ? 60.0 : 0.0))), 0); }); (void)(y_35877 = ({ Value t69259 = y_35877; add(t69259, Value((1.0 / num(get(A3_35768, NM(135), SITE(42913)))))); }))) {
{
Value a2_35878 = ({ const Value t69262[] = {y_35877}; call(first3_35777, undefined, t69262, uint32_t(1)); }); Value b_35879 = ({ const Value t69263[] = {y_35877}; call(last4_35778, undefined, t69263, uint32_t(1)); });
if (equal(a2_35878, null)) {
continue;
}
Value z0_35880 = (({ Value t69265 = y_35877; less(t69265, element(pipe6_35779, 1.0), 0); }) ? Value(({ Value t69264 = add(a2_35878, Value(2.0)); Jmax(num(t69264), num(add(element(pipe6_35779, 0.0), Value(1.0)))); })) : add(a2_35878, Value(2.0)));
(void)({ Value t69267 = y_35877; f4333((-1.0), z0_35880, t69267, ({ Value t69266 = f4328(z0_35880, A3_35768); f4327(t69266, f4329(y_35877, A3_35768), high4_35767, S37_35766); }), D9_35784, high4_35767, S37_35766, A3_35768); });
(void)({ double t69269 = (num(b_35879) - 2.0); Value t69270 = add(len2_35770, Value(1.0)); Value t69271 = y_35877; f4333(t69269, t69270, t69271, ({ Value t69268 = f4328(Value((num(b_35879) - 2.0)), A3_35768); f4327(t69268, f4329(y_35877, A3_35768), high4_35767, S37_35766); }), D9_35784, high4_35767, S37_35766, A3_35768); });
}
} }
Value one8_35796 = listed({Value(0.0)});
for (Walk t69272(ends4_35769); t69272.next();) { Value q2_35894 = t69272.now();
{
double N8_35895 = std::floor((num(get(edge5_35776, NM(428), SITE(42914))) - num(base10_35771))); Value l_35896 = Value(array());
{ double n3_35905 = 0.0;
for (; (n3_35905 < N8_35895); (n3_35905 = (n3_35905 + 1.0))) {
{
Value y_35906 = add(add(base10_35771, Value(n3_35905)), Value(0.5)); Value z_35907 = ({ const Value t69274 = q2_35894; ({ const Value t69275[] = {y_35906}; invoke(t69274, NM(484), SITE(42915), t69275, uint32_t(1)); }); }); Value x_35908 = ({ const Value t69276 = q2_35894; ({ const Value t69277[] = {y_35906}; invoke(t69276, NM(299), SITE(42916), t69277, uint32_t(1)); }); }); Value p_35909 = f4331(y_35906, trim__35790, two7_35775, body__35789); Value r_35910 = Value(array()); Value s2_35911 = Value(array());
{ double d2_35914 = 1.0;
for (; (d2_35914 < 6.0); (void)(d2_35914 = (d2_35914 + 0.5))) {
{
(void)({ const Value t69279 = r_35910; ({ const Value t69280[] = {Value(({ Value t69284 = ({ Value t69282 = element(get(q2_35894, NM(7), SITE(42917)), 0.0); add(t69282, Value(({ double t69281 = (num(x_35908) - d2_35914); (t69281 * num(get(q2_35894, NM(135), SITE(42918)))); }))); }); f4327(t69284, ({ Value t69283 = get(q2_35894, NM(8), SITE(42919)); (num(t69283) - (num(y_35906) * num(get(q2_35894, NM(135), SITE(42920))))); }), high4_35767, S37_35766); }))}; invoke(t69279, NM(2), SITE(42921), t69280, uint32_t(1)); }); });
(void)({ const Value t69285 = s2_35911; ({ const Value t69286[] = {Value(({ Value t69288 = f4328(add(z_35907, Value(({ Value t69287 = get(q2_35894, NM(114), SITE(42922)); (num(t69287) * d2_35914); }))), A3_35768); f4327(t69288, f4329(y_35906, A3_35768), high4_35767, S37_35766); }))}; invoke(t69285, NM(2), SITE(42923), t69286, uint32_t(1)); }); });
}
} }
Value a2_35912 = f4334(r_35910, p_35909, undefined, D9_35784); Value b_35913 = f4334(s2_35911, p_35909, undefined, D9_35784);
(void)({ const Value t69289 = l_35896; ({ const Value t69290[] = {(truthy(({ const Value t69293 = a2_35912; !truthy(t69293) ? t69293 : b_35913; })) ? ({ const Value t69291 = a2_35912; ({ const Value t69292[] = {Value(function(w4345, "", 2, {b_35913}, 2))}; invoke(t69291, NM(16), SITE(42924), t69292, uint32_t(1)); }); }) : null)}; invoke(t69289, NM(2), SITE(42925), t69290, uint32_t(1)); }); });
}
} }
Value d_35897 = f4335(l_35896, 4.0);
if (!truthy(d_35897)) {
continue;
}
double near13_35898 = 20.0; double far7_35899 = 30.0; Value W22_35900 = ({ const Value t69294[] = {Value(257.0)}; construct(global(NM(424), SITE(42926)), t69294, uint32_t(1)); });
{ double i_35918 = 0.0;
for (; (i_35918 < 257.0); (i_35918 = (i_35918 + 1.0))) {
(void)({ double t69298 = i_35918; ({ const double t69297 = (0.5 * num(({ const Value t69296[] = {Value((i_35918 / 256.0))}; call(G.soft8_3612, undefined, t69296, uint32_t(1)); }))); put(W22_35900, Value(t69298), Value(t69297)); t69297; }); });
} }
Value more7_35903 = ({ const Value t69299 = get(q2_35894, NM(7), SITE(42927)); ({ const Value t69300[] = {Value(function(w4348, "", 1, {q2_35894}, 2))}; invoke(t69299, NM(16), SITE(42928), t69300, uint32_t(1)); }); });
{ double Y_35921 = std::ceil(({ Value t69303 = get(q2_35894, NM(8), SITE(42929)); (num(t69303) - ({ Value t69302 = add(base10_35771, Value(N8_35895)); (num(t69302) * num(get(q2_35894, NM(135), SITE(42930)))); })); }));
for (; ({ double t69305 = Y_35921; (t69305 < ({ Value t69304 = get(q2_35894, NM(8), SITE(42931)); (num(t69304) - (num(base10_35771) * num(get(q2_35894, NM(135), SITE(42932))))); })); }); (Y_35921 = (Y_35921 + 1.0))) {
{
double y_35922 = ({ double t69307 = ({ Value t69306 = get(q2_35894, NM(8), SITE(42933)); (num(t69306) - Y_35921); }); (t69307 / num(get(q2_35894, NM(135), SITE(42934)))); }); Value n3_35923 = ({ const Value t69308[] = {Value(std::floor((y_35922 - num(base10_35771)))), Value(0.0), Value((N8_35895 - 1.0))}; call(G.clamp4_220, undefined, t69308, uint32_t(3)); });
if (!f4346(n3_35923, d_35897)) {
continue;
}
Value x_35924 = ({ const Value t69309 = q2_35894; ({ const Value t69310[] = {Value(y_35922)}; invoke(t69309, NM(299), SITE(42935), t69310, uint32_t(1)); }); }); Value p_35925 = f4331(Value(y_35922), trim__35790, two7_35775, body__35789); double a2_35926 = Jmax(0.0, ({ double t69311 = (num(x_35924) - near13_35898); (t69311 * num(get(q2_35894, NM(135), SITE(42936)))); })); double b_35927 = ({ Value t69312 = add(x_35924, Value(4.0)); (num(t69312) * num(get(q2_35894, NM(135), SITE(42937)))); });
for (Walk t69313(listed({Value(1.0), Value((-1.0))})); t69313.next();) { Value s2_35928 = t69313.now();
{ double v_35929 = std::floor(a2_35926);
for (; (v_35929 < b_35927); (v_35929 = (v_35929 + 1.0))) {
{
double X_35930 = Jround(num(({ Value t69315 = element(get(q2_35894, NM(7), SITE(42938)), 0.0); add(t69315, Value((num(s2_35928) * v_35929))); })));
if (({ double t69316 = std::fabs((X_35930 - num(element(get(q2_35894, NM(7), SITE(42939)), 0.0)))); (t69316 >= (num(get(q2_35894, NM(345), SITE(42940))) - 1.0)); })) {
break;
}
(void)({ double t69318 = (((Y_35921 * num(S37_35766)) + X_35930) * 4.0); Value t69319 = f4347(((num(x_35924) - ({ double t69317 = v_35929; (t69317 / num(get(q2_35894, NM(135), SITE(42941)))); })) / near13_35898), W22_35900); f4344(t69318, t69319, d_35897, n3_35923, p_35925, more7_35903, (less(Value(y_35922), add(belt2_35772, Value(3.0)), 1) ? 0.5 : 0.16), one8_35796, D9_35784); });
}
} }
}
}
} }
Value neg_35904 = ({ const Value t69320 = d_35897; ({ const Value t69321[] = {Value(function(w4349, "", 1, {}, 2))}; invoke(t69320, NM(16), SITE(42942), t69321, uint32_t(1)); }); });
{ double Y_35933 = std::ceil(f4329(add(base10_35771, Value(N8_35895)), A3_35768));
for (; ({ double t69323 = Y_35933; (t69323 < f4329(base10_35771, A3_35768)); }); (Y_35933 = (Y_35933 + 1.0))) {
{
double y_35934 = ({ double t69325 = ({ Value t69324 = get(A3_35768, NM(8), SITE(42943)); (num(t69324) - Y_35933); }); (t69325 / num(get(A3_35768, NM(135), SITE(42944)))); }); Value n3_35935 = ({ const Value t69326[] = {Value(std::floor((y_35934 - num(base10_35771)))), Value(0.0), Value((N8_35895 - 1.0))}; call(G.clamp4_220, undefined, t69326, uint32_t(3)); });
if (!f4346(n3_35935, d_35897)) {
continue;
}
Value z_35936 = ({ const Value t69327 = q2_35894; ({ const Value t69328[] = {Value(y_35934)}; invoke(t69327, NM(484), SITE(42945), t69328, uint32_t(1)); }); }); Value p_35937 = f4331(Value(y_35934), trim__35790, two7_35775, body__35789); Value a2_35938 = f4328(Value((less(get(q2_35894, NM(114), SITE(42946)), Value(0.0), 1) ? (num(z_35936) - 4.0) : (num(z_35936) - far7_35899))), A3_35768); Value b_35939 = f4328((less(get(q2_35894, NM(114), SITE(42947)), Value(0.0), 1) ? add(z_35936, Value(far7_35899)) : add(z_35936, Value(4.0))), A3_35768);
{ double X_35940 = Jmax(0.0, std::floor(num(a2_35938)));
for (; (X_35940 < Jmin(num(S37_35766), num(b_35939))); (X_35940 = (X_35940 + 1.0))) {
(void)({ double t69334 = (({ double t69330 = (Y_35933 * num(S37_35766)); (t69330 + X_35940); }) * 4.0); Value t69335 = f4347((({ double t69333 = (({ double t69332 = ({ double t69331 = X_35940; (t69331 - num(get(A3_35768, NM(7), SITE(42948)))); }); (t69332 / num(get(A3_35768, NM(135), SITE(42949)))); }) - num(z_35936)); (t69333 * num(get(q2_35894, NM(114), SITE(42950)))); }) / far7_35899), W22_35900); f4344(t69334, t69335, neg_35904, n3_35935, p_35937, one8_35796, (less(Value(y_35934), add(belt2_35772, Value(3.0)), 1) ? 0.5 : 0.16), one8_35796, D9_35784); });
} }
}
} }
}
}
{
double N8_35941 = std::floor(num(len2_35770)); Value l_35942 = Value(array()); Value h4_35943 = Value(array());
{ double n3_35946 = 0.0;
for (; (n3_35946 < N8_35941); (n3_35946 = (n3_35946 + 1.0))) {
{
Value y_35947 = ({ const Value t69337[] = {Value((n3_35946 + 0.5))}; call(edge5_35776, undefined, t69337, uint32_t(1)); });
(void)({ const Value t69338 = h4_35943; ({ const Value t69339[] = {y_35947}; invoke(t69338, NM(2), SITE(42951), t69339, uint32_t(1)); }); });
if (equal(y_35947, null)) {
{
(void)({ const Value t69340 = l_35942; ({ const Value t69341[] = {null}; invoke(t69340, NM(2), SITE(42952), t69341, uint32_t(1)); }); });
continue;
}
}
Value s2_35948 = Value(array());
{ double d2_35950 = 0.5;
for (; (d2_35950 < 5.0); (void)(d2_35950 = (d2_35950 + 0.5))) {
(void)({ const Value t69343 = s2_35948; ({ const Value t69344[] = {Value(({ Value t69345 = f4328(Value((n3_35946 + 0.5)), A3_35768); f4327(t69345, f4329(Value((num(y_35947) - d2_35950)), A3_35768), high4_35767, S37_35766); }))}; invoke(t69343, NM(2), SITE(42953), t69344, uint32_t(1)); }); });
} }
Value m3_35949 = f4334(s2_35948, f4331(y_35947, trim__35790, two7_35775, body__35789), undefined, D9_35784);
(void)({ const Value t69346 = l_35942; ({ const Value t69347[] = {({ const Value t69350 = m3_35949; !truthy(t69350) ? t69350 : ({ const Value t69348 = m3_35949; ({ const Value t69349[] = {Value(function(w4351, "", 2, {y_35947, trim__35790, two7_35775, body__35789}, 2))}; invoke(t69348, NM(16), SITE(42954), t69349, uint32_t(1)); }); }); })}; invoke(t69346, NM(2), SITE(42955), t69347, uint32_t(1)); }); });
}
} }
Value d_35944 = f4335(l_35942, 5.0); Value on13_35945 = ({ const Value t69351[] = {({ const Value t69352 = h4_35943; ({ const Value t69353[] = {Value(function(w4352, "", 1, {}, 2))}; invoke(t69352, NM(16), SITE(42956), t69353, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3613, undefined, t69351, uint32_t(2)); });
if (truthy(d_35944)) {
{ double X_35954 = Jmax(0.0, std::ceil(num(f4328(Value(0.0), A3_35768))));
for (; ({ double t69355 = X_35954; (t69355 < Jmin(num(S37_35766), num(f4328(Value(N8_35941), A3_35768)))); }); (X_35954 = (X_35954 + 1.0))) {
{
Value n3_35955 = ({ const Value t69356[] = {Value(std::floor(({ double t69358 = ({ double t69357 = X_35954; (t69357 - num(get(A3_35768, NM(7), SITE(42957)))); }); (t69358 / num(get(A3_35768, NM(135), SITE(42958)))); }))), Value(0.0), Value((N8_35941 - 1.0))}; call(G.clamp4_220, undefined, t69356, uint32_t(3)); }); Value y_35956 = element(h4_35943, n3_35955);
if (equal(y_35956, null)) {
continue;
}
Value p_35957 = f4331(y_35956, trim__35790, two7_35775, body__35789); Value w_35958 = ({ const Value t69359[] = {Value(((num(element(on13_35945, n3_35955)) * 2.0) - 1.0))}; call(G.clamp4_220, undefined, t69359, uint32_t(1)); });
{ double Y_35959 = std::floor(f4329(add(y_35956, Value(4.0)), A3_35768));
for (; ({ double t69361 = Y_35959; (t69361 < f4329(Value((num(y_35956) - 11.0)), A3_35768)); }); (Y_35959 = (Y_35959 + 1.0))) {
(void)({ double t69366 = (({ double t69362 = (Y_35959 * num(S37_35766)); (t69362 + X_35954); }) * 4.0); f4344(t69366, Value((num(w_35958) * num(({ const Value t69363[] = {Value(((num(y_35956) - ({ double t69365 = ({ Value t69364 = get(A3_35768, NM(8), SITE(42959)); (num(t69364) - Y_35959); }); (t69365 / num(get(A3_35768, NM(135), SITE(42960)))); })) / 11.0))}; call(G.soft8_3612, undefined, t69363, uint32_t(1)); })))), d_35944, n3_35955, p_35957, undefined, MISSING, one8_35796, D9_35784); });
} }
}
} }
}
}
if (truthy(({ const Value t69367 = own8_35765; !truthy(t69367) ? t69367 : Value(less(element(f4331(add(belt2_35772, Value(9.0)), trim__35790, two7_35775, body__35789), 4.0), Value(90.0), 1)); }))) {
{
Value q2_35960 = element(ends4_35769, 0.0); Value more7_35961 = ({ const Value t69368 = get(q2_35960, NM(7), SITE(42961)); ({ const Value t69369[] = {Value(function(w4353, "", 1, {q2_35960}, 2))}; invoke(t69368, NM(16), SITE(42962), t69369, uint32_t(1)); }); }); double half5_35962 = ({ double t69373 = (num(get(q2_35960, NM(345), SITE(42963))) - 2.0); Jmin(t69373, ({ Value t69372 = ({ const Value t69370 = q2_35960; ({ const Value t69371[] = {belt2_35772}; invoke(t69370, NM(299), SITE(42964), t69371, uint32_t(1)); }); }); (num(t69372) * num(get(q2_35960, NM(135), SITE(42965)))); })); });
{ double Y_35964 = std::floor(({ Value t69376 = get(q2_35960, NM(8), SITE(42966)); (num(t69376) - ({ Value t69375 = add(get(edge5_35776, NM(428), SITE(42967)), Value(16.0)); (num(t69375) * num(get(q2_35960, NM(135), SITE(42968)))); })); }));
for (; ({ double t69379 = Y_35964; (t69379 < ({ Value t69378 = get(q2_35960, NM(8), SITE(42969)); (num(t69378) - ({ Value t69377 = add(belt2_35772, Value(1.0)); (num(t69377) * num(get(q2_35960, NM(135), SITE(42970)))); })); })); }); (Y_35964 = (Y_35964 + 1.0))) {
{
double y_35965 = ({ double t69381 = ({ Value t69380 = get(q2_35960, NM(8), SITE(42971)); (num(t69380) - Y_35964); }); (t69381 / num(get(q2_35960, NM(135), SITE(42972)))); }); Value p_35966 = f4331(Value(y_35965), trim__35790, two7_35775, body__35789); double w_35967 = (0.9 * num(({ const Value t69382[] = {Value((((y_35965 - num(belt2_35772)) - 1.0) / 9.0))}; call(G.clamp4_220, undefined, t69382, uint32_t(1)); })));
{ double X_35968 = std::ceil((-half5_35962));
for (; (X_35968 < half5_35962); (X_35968 = (X_35968 + 1.0))) {
{
double i_35969 = (({ double t69385 = (Y_35964 * num(S37_35766)); (t69385 + Jround(num(({ Value t69384 = element(get(q2_35960, NM(7), SITE(42973)), 0.0); add(t69384, Value(X_35968)); })))); }) * 4.0); double k_35970 = (f4332(Value(i_35969), p_35966, Value(0.6), D9_35784) * w_35967);
if ((k_35970 > 0.01)) {
{ double e_35971 = 0.0;
for (; (e_35971 < 3.0); (e_35971 = (e_35971 + 1.0))) {
{
double d_35972 = (({ Value t69387 = element(p_35966, e_35971); (num(t69387) - num(element(D9_35784, (i_35969 + e_35971)))); }) * k_35970);
for (Walk t69388(more7_35961); t69388.next();) { Value o_35973 = t69388.now();
(void)({ const Value t69389 = D9_35784; const Value t69390 = ({ Value t69393 = add(Value(i_35969), o_35973); add(t69393, Value(e_35971)); }); const Value t69391 = element(t69389, t69390); const Value t69392 = add(t69391, Value(d_35972)); put(t69389, t69390, t69392); t69392; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_35974 = element(ends4_35769, 0.0); double half5_35975 = std::floor(num(add(({ const Value t69394 = q2_35974; ({ const Value t69395[] = {belt2_35772}; invoke(t69394, NM(299), SITE(42974), t69395, uint32_t(1)); }); }), Value(4.0)))); Value more7_35976 = ({ const Value t69396 = get(q2_35974, NM(7), SITE(42975)); ({ const Value t69397[] = {Value(function(w4354, "", 1, {q2_35974}, 2))}; invoke(t69396, NM(16), SITE(42976), t69397, uint32_t(1)); }); });
for (Walk t69398(joints_35781); t69398.next();) { const Value t69399 = listOf(t69398.now()); Value y_35978 = element(t69399, 0.0); Value s2_35979 = element(t69399, 1.0);
{
Value p_35980 = f4331(y_35978, trim__35790, two7_35775, body__35789); Value l_35981 = Value(array());
{ double x_35983 = 0.0;
for (; (x_35983 < half5_35975); (x_35983 = (x_35983 + 1.0))) {
{
Value g_35984 = Value(array());
{ double d2_35986 = 0.6;
for (; (d2_35986 < 4.0); (void)(d2_35986 = (d2_35986 + 0.7))) {
(void)({ const Value t69402 = g_35984; ({ const Value t69403[] = {Value(({ Value t69408 = ({ Value t69405 = element(get(q2_35974, NM(7), SITE(42977)), 0.0); add(t69405, Value(({ double t69404 = (x_35983 + 0.5); (t69404 * num(get(q2_35974, NM(135), SITE(42978)))); }))); }); f4327(t69408, ({ Value t69407 = get(q2_35974, NM(8), SITE(42979)); (num(t69407) - ({ double t69406 = (num(y_35978) - (num(s2_35979) * d2_35986)); (t69406 * num(get(q2_35974, NM(135), SITE(42980)))); })); }), high4_35767, S37_35766); }))}; invoke(t69402, NM(2), SITE(42981), t69403, uint32_t(1)); }); });
} }
Value m3_35985 = f4334(g_35984, p_35980, Value(0.6), D9_35784);
(void)({ const Value t69409 = l_35981; ({ const Value t69410[] = {({ const Value t69413 = m3_35985; !truthy(t69413) ? t69413 : ({ const Value t69411 = m3_35985; ({ const Value t69412[] = {Value(function(w4355, "", 2, {p_35980}, 2))}; invoke(t69411, NM(16), SITE(42982), t69412, uint32_t(1)); }); }); })}; invoke(t69409, NM(2), SITE(42983), t69410, uint32_t(1)); }); });
}
} }
Value d_35982 = ({ const bool t69416 = less(lengthOf(({ const Value t69414 = l_35981; ({ const Value t69415[] = {Value(function(w4356, "", 1, {}, 2))}; invoke(t69414, NM(52), SITE(42984), t69415, uint32_t(1)); }); }), SITE(42985)), Value((half5_35975 * 0.15)), 1); !t69416 ? Value(t69416) : f4335(l_35981, 3.0); });
if (truthy(d_35982)) {
{ double Y_35990 = std::floor(({ Value t69419 = get(q2_35974, NM(8), SITE(42986)); (num(t69419) - ({ Value t69418 = add(y_35978, Value((less(s2_35979, Value(0.0), 1) ? 3.0 : 12.0))); (num(t69418) * num(get(q2_35974, NM(135), SITE(42987)))); })); }));
for (; ({ double t69422 = Y_35990; (t69422 < ({ Value t69421 = get(q2_35974, NM(8), SITE(42988)); (num(t69421) - ({ double t69420 = (num(y_35978) - (less(s2_35979, Value(0.0), 1) ? 12.0 : 3.0)); (t69420 * num(get(q2_35974, NM(135), SITE(42989)))); })); })); }); (Y_35990 = (Y_35990 + 1.0))) {
{
Value w_35991 = ({ const Value t69423[] = {Value((((num(y_35978) - ({ double t69425 = ({ Value t69424 = get(q2_35974, NM(8), SITE(42990)); (num(t69424) - Y_35990); }); (t69425 / num(get(q2_35974, NM(135), SITE(42991)))); })) * num(s2_35979)) / 12.0))}; call(G.soft8_3612, undefined, t69423, uint32_t(1)); });
{ double X_35992 = std::ceil(((-half5_35975) * num(get(q2_35974, NM(135), SITE(42992)))));
for (; ({ double t69427 = X_35992; (t69427 < (half5_35975 * num(get(q2_35974, NM(135), SITE(42993))))); }); (X_35992 = (X_35992 + 1.0))) {
(void)({ double t69431 = (({ double t69429 = (Y_35990 * num(S37_35766)); (t69429 + Jround(num(({ Value t69428 = element(get(q2_35974, NM(7), SITE(42994)), 0.0); add(t69428, Value(X_35992)); })))); }) * 4.0); f4344(t69431, w_35991, d_35982, Value(Jmin((half5_35975 - 1.0), std::floor(({ double t69430 = std::fabs(X_35992); (t69430 / num(get(q2_35974, NM(135), SITE(42995)))); })))), p_35980, more7_35976, 0.6, one8_35796, D9_35784); });
} }
}
} }
}
}
}
}
(void)({ const Value t69432 = c2_35764; ({ const Value t69433[] = {im_35783, Value(0.0), Value(0.0)}; invoke(t69432, NM(630), SITE(42996), t69433, uint32_t(3)); }); });
return undefined;
}
// sy 112745
double f4329(Value y_35801, Value A3_35768) { 
return ({ Value t69438 = get(A3_35768, NM(8), SITE(42999)); (num(t69438) - (num(y_35801) * num(get(A3_35768, NM(135), SITE(43000))))); });
}
// quad2 113746
Value f4524(Value l2_36936, Value uv_36937, double k_36938, Value m4_36939, Value out__36367, Value put6_36142, Value V3_36141, Value len2_36103) { 
for (Walk t71080((truthy(({ const Value t71081[] = {element(l2_36936, 0.0), element(l2_36936, 1.0), element(l2_36936, 2.0), element(m4_36939, 0.0)}; call(out__36367, undefined, t71081, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71080.next();) { Value i_36940 = t71080.now();
(void)({ Value t71082 = element(l2_36936, i_36940); Value t71083 = (truthy(uv_36937) ? element(uv_36937, i_36940) : listed({Value(0.0), Value(0.0)})); f4420(t71082, t71083, Value(k_36938), Value(0.0), element(m4_36939, i_36940), V3_36141, len2_36103); });
}
return undefined;
}
// function 113841
Value w4543(const Call& c) { (void)c;     Value q2_37048 = c[0]; 
return Value(equal(get(q2_37048, NM(56), SITE(43920)), TX(2524)));
}
// function 114681
Value w4582(const Call& c) { (void)c;   const Value q2_37177 = c.fn->held_()[0]; const Value P14_37185 = c.fn->held_()[1];   
return ({ Value t71585; t71585 = ({ const Value t71586 = q2_37177; const Value t71587 = get(t71586, NM(644), SITE(44135)); if (t71587.none()) goto L71584; ({ const Value t71588[] = {P14_37185}; call(t71587, t71586, t71588, uint32_t(1)); }); }); L71584: t71585; });
}
// function 116348
Value w4595(const Call& c) { Globals& G = *now_; (void)c;   const double o_37235 = num(c.fn->held_()[0]); const Value P14_37234 = c.fn->held_()[1];  const Value t71746 = listOf(c[0]); Value y_37237 = element(t71746, 0.0); Value r_37238 = element(t71746, 1.0); Value n3_37239 = element(t71746, 2.0); Value j_37240 = c[1]; 
{ double i_37241 = 0.0;
for (; less(Value(i_37241), n3_37239, 0); (i_37241 = (i_37241 + 1.0))) {
{
double h4_37242 = (Jmod((({ double t71748 = (i_37241 * 37.0); (t71748 + (num(j_37240) * 53.0)); }) + (o_37235 * 11.0)), 17.0) / 17.0); double w_37243 = (equal(n3_37239, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t71749[] = {P14_37234, add(({ const Value t71750[] = {Value((-w_37243)), Value(w_37243), Value(({ double t71751 = i_37241; (t71751 / (num(n3_37239) - 1.0)); }))}; call(G.I_3623, undefined, t71750, uint32_t(3)); }), Value((3.0 * (h4_37242 - 0.5)))), add(y_37237, Value((4.0 * (h4_37242 - 0.5)))), Value((num(r_37238) * (0.84 + (0.2 * h4_37242)))), Value((({ double t71752 = i_37241; (t71752 + (num(j_37240) * 3.0)); }) + o_37235))}; call(G.LOG_3708, undefined, t71749, uint32_t(5)); });
}
} }
return undefined;
}
// h4 132133
Value f4657(double e_37599, Value w_37580, Value side7_37597, Box* i_37593) { Globals& G = *now_; 
return ({ const Value t72603[] = {get(w_37580, NM(106), SITE(44612)), Value(((7900.0 + e_37599) + (less(side7_37597, Value(0.0), 1) ? 40.0 : 0.0))), i_37593->v}; call(G.hash_224, undefined, t72603, uint32_t(3)); });
}
// function 132957
Value w4661(const Call& c) { (void)c;   const double cr_37613 = num(c.fn->held_()[0]); Box* X_37615 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37614 = num(c.fn->held_()[2]);  Value q2_37625 = c[0]; Value i_37626 = c[1]; 
return Value(({ double t72633 = (num(q2_37625) * cr_37613); (t72633 - (num(element(X_37615->v, i_37626)) * sr_37614)); }));
}
// clip 136561
Value w4688(const Call& c) { (void)c;   const Value q2_37797 = c.fn->held_()[0]; const Value near13_37799 = c.fn->held_()[1]; const double s2_37798 = num(c.fn->held_()[2]); const Value far7_37800 = c.fn->held_()[3];  Value c2_37812 = c[0]; Value kind3_37813 = c[1]; 
if (!truthy(get(q2_37797, NM(371), SITE(44972)))) {
(void)({ const Value t73063 = c2_37812; ({ const Value t73064[] = {f4684(kind3_37813, near13_37799, s2_37798, far7_37800)}; invoke(t73063, NM(290), SITE(44973), t73064, uint32_t(1)); }); });
}
return undefined;
}
// function 141876
Value w4747(const Call& c) { (void)c;   const Value k_38264 = c.fn->held_()[0];  Value a2_38265 = c[0]; Value b_38266 = c[1]; 
return Value(({ const double t74038 = ({ Value t74036 = element(a2_38265, k_38264); (num(t74036) - num(element(b_38266, k_38264))); }); truthy(t74038) ? t74038 : ({ Value t74037 = get(a2_38265, NM(1841), SITE(45571)); (num(t74037) - num(get(b_38266, NM(1841), SITE(45572)))); }); }));
}
// put7 151338
Value f4829(Value t2_38723, Value R3_38717, Box* he2_38584, Box* his2_38585) { 
return (truthy(R3_38717) ? ({ const Value t74837 = ({ const Value t74834 = ({ const Value t74832 = t2_38723; ({ const Value t74833[] = {TX(2808), get(R3_38717, NM(115), SITE(46265))}; invoke(t74832, NM(1536), SITE(46266), t74833, uint32_t(2)); }); }); ({ const Value t74835[] = {TX(2809), ({ const Value t74836[] = {R3_38717}; call(he2_38584->v, undefined, t74836, uint32_t(1)); })}; invoke(t74834, NM(1536), SITE(46267), t74835, uint32_t(2)); }); }); ({ const Value t74838[] = {TX(2810), ({ const Value t74839[] = {R3_38717}; call(his2_38585->v, undefined, t74839, uint32_t(1)); })}; invoke(t74837, NM(1536), SITE(46268), t74838, uint32_t(2)); }); }) : t2_38723);
}
// function 153393
Value w5045(const Call& c) { Globals& G = *now_; (void)c;     Value x_39390 = c[0]; Value y_39391 = c[1]; 
return Value(({ Value t76767 = get(element(G.CARS4_4610, x_39390), NM(2015), SITE(48022)); (num(t76767) - num(get(element(G.CARS4_4610, y_39391), NM(2015), SITE(48023)))); }));
}
// function 153396
Value w5048(const Call& c) { Globals& G = *now_; (void)c;     Value k_39396 = c[0]; 
return ({ Value t76771; t76771 = ({ const Value t76772 = element(G.LAND_4744, k_39396); if (t76772.none()) goto L76770; get(t76772, NM(1447), SITE(48027)); }); L76770: t76771; });
}
// function 153547
Value w5062(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_39452 = c.fn->held_()[0]; const Value s2_39451 = c.fn->held_()[1];  Value k2_39458 = c[0]; 
return ({ const bool t76941 = (!truthy(get(element(G.SITS2_4779, k2_39458), NM(412), SITE(48173))) && !truthy(({ const Value t76937 = seen2_39452; ({ const Value t76938[] = {k2_39458}; invoke(t76937, NM(277), SITE(48174), t76938, uint32_t(1)); }); }))); !t76941 ? Value(t76941) : ({ const Value t76939 = element(G.SITS2_4779, k2_39458); ({ const Value t76940[] = {s2_39451}; invoke(t76939, NM(1215), SITE(48175), t76940, uint32_t(1)); }); }); });
}
// yard2 156380
Value f5228(Value p_40036, Value w_40037, Value h4_40038, Value s2_40039, Value t_40040, Value where_40041) { Globals& G = *now_; 
Value d_40042 = ({ const Value t79299[] = {({ const Value t79300 = get(s2_40039, NM(102), SITE(50517)); !t79300.none() ? t79300 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t79299, uint32_t(1)); }); Value dusk4_40043 = ({ const Value t79301[] = {Value((1.0 - (std::fabs((num(d_40042) - 0.45)) * 2.6)))}; call(G.clamp8_1486, undefined, t79301, uint32_t(1)); }); Value wet7_40044 = ({ const Value t79302 = get(s2_40039, NM(488), SITE(50518)); truthy(t79302) ? t79302 : Value(0.0); }); double grey_40045 = (truthy(wet7_40044) ? 0.7 : 0.0); Value up6_40046 = ({ const Value t79303[] = {({ const Value t79304[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_40042}; call(G.mixc13_4881, undefined, t79304, uint32_t(3)); }), ({ const Value t79305 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t79306[] = {Value(function(w5229, "", 1, {d_40042}, 2))}; invoke(t79305, NM(16), SITE(50519), t79306, uint32_t(1)); }); }), Value(grey_40045)}; call(G.mixc13_4881, undefined, t79303, uint32_t(3)); }); Value lo_40047 = ({ const Value t79307[] = {({ const Value t79308[] = {({ const Value t79309[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_40042}; call(G.mixc13_4881, undefined, t79309, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_40043) * (1.0 - grey_40045)))}; call(G.mixc13_4881, undefined, t79308, uint32_t(3)); }), ({ const Value t79310 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t79311[] = {Value(function(w5230, "", 1, {d_40042}, 2))}; invoke(t79310, NM(16), SITE(50520), t79311, uint32_t(1)); }); }), Value(grey_40045)}; call(G.mixc13_4881, undefined, t79307, uint32_t(3)); }); Value dim12_40048 = Value(function(w5231, "dim12", 1, {d_40042}, 2)); double g_40049 = (num(h4_40038) * 0.16);
(void)({ const Value t79312 = p_40036; ({ const Value t79313[] = {Value(0.0), Value(0.0), w_40037, h4_40038, Value(function(w5233, "", 1, {w_40037, h4_40038, lo_40047, up6_40046, d_40042, wet7_40044, t_40040, where_40041, Value(g_40049), dim12_40048, s2_40039}, 2))}; invoke(t79312, NM(290), SITE(50521), t79313, uint32_t(5)); }); });
Value bars5_40050 = (equal(where_40041, TX(2848)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_40076 = 1.0;
for (; ({ double t79315 = n3_40076; less(Value(t79315), element(bars5_40050, 0.0), 0); }); (n3_40076 = (n3_40076 + 1.0))) {
(void)({ const Value t79316 = p_40036; ({ const Value t79317[] = {Value((({ double t79318 = (num(w_40037) * n3_40076); (t79318 / num(element(bars5_40050, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_40038, TX(3769), Value(0.0)}; invoke(t79316, NM(126), SITE(50522), t79317, uint32_t(6)); }); });
} }
{ double n3_40077 = 1.0;
for (; ({ double t79320 = n3_40077; less(Value(t79320), element(bars5_40050, 1.0), 0); }); (n3_40077 = (n3_40077 + 1.0))) {
(void)({ const Value t79321 = p_40036; ({ const Value t79322[] = {Value(0.0), Value((({ double t79323 = (num(h4_40038) * n3_40077); (t79323 / num(element(bars5_40050, 1.0))); }) - 0.012)), w_40037, Value(0.024), TX(3769), Value(0.0)}; invoke(t79321, NM(126), SITE(50523), t79322, uint32_t(6)); }); });
} }
if (equal(where_40041, TX(2848))) {
{
(void)({ const Value t79324 = p_40036; ({ const Value t79325[] = {listed({listed({Value((num(w_40037) * 0.76)), Value((num(h4_40038) * 0.98))}), listed({Value((num(w_40037) * 0.84)), Value((num(h4_40038) * 0.8))}), listed({Value((num(w_40037) * 0.81)), Value((num(h4_40038) * 0.72))}), listed({Value((num(w_40037) * 0.93)), Value((num(h4_40038) * 0.53))})}), TX(3770), Value(0.006)}; invoke(t79324, NM(183), SITE(50524), t79325, uint32_t(3)); }); });
(void)({ const Value t79326 = p_40036; ({ const Value t79327[] = {listed({listed({Value((num(w_40037) * 0.84)), Value((num(h4_40038) * 0.8))}), listed({Value((num(w_40037) * 0.95)), Value((num(h4_40038) * 0.84))})}), TX(3771), Value(0.005)}; invoke(t79326, NM(183), SITE(50525), t79327, uint32_t(3)); }); });
(void)({ const Value t79328 = p_40036; ({ const Value t79329[] = {Value((num(w_40037) * 0.85)), Value((num(h4_40038) * 0.74)), Value(function(w5234, "", 1, {}, 2)), Value(0.5)}; invoke(t79328, NM(431), SITE(50526), t79329, uint32_t(4)); }); });
}
}
(void)({ const Value t79330 = p_40036; ({ const Value t79331[] = {listed({listed({Value((0.06 * num(w_40037))), Value((num(h4_40038) * 0.95))}), listed({Value((0.2 * num(w_40037))), Value((num(h4_40038) * 0.55))})}), TX(3772), Value(0.04)}; invoke(t79330, NM(183), SITE(50527), t79331, uint32_t(3)); }); });
return undefined;
}
// at 157541
Value w5342(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40446 = c.fn->held_()[0]; const double x_40452 = num(c.fn->held_()[1]); const double d_40451 = num(c.fn->held_()[2]); const double y02_40450 = num(c.fn->held_()[3]); const double X_40449 = num(c.fn->held_()[4]); const Value HITS_40454 = c.fn->held_()[5]; const Value up6_40448 = c.fn->held_()[6]; const double fl_40453 = num(c.fn->held_()[7]);  Value t_40455 = c[0]; 
Value f3_40456 = ({ const Value t80165[] = {Value(((num(t_40455) - 0.75) / 0.33))}; call(G.clamp34_4928, undefined, t80165, uint32_t(1)); }); Value u_40457 = ({ const Value t80166[] = {t_40455, Value(1.9), Value(2.8)}; call(G.S16_4930, undefined, t80166, uint32_t(3)); }); Value m3_40458 = ({ const Value t80167[] = {t_40455, get(c2_40446, NM(909), SITE(51067)), Value(x_40452), Value(d_40451), made(SHAPE(104), {(less(t_40455, Value(0.75), 0) ? TX(3938) : (less(t_40455, Value(2.9), 1) ? TX(3932) : ({ 0.0; undefined; })))})}; call(G.lies2_4937, undefined, t80167, uint32_t(5)); }); Value y_40459 = (less(t_40455, Value(1.7), 0) ? ({ const Value t80168[] = {Value(y02_40450), Value(0.02), Value((num(f3_40456) * num(f3_40456)))}; call(G.mix21_4927, undefined, t80168, uint32_t(3)); }) : ({ const Value t80169[] = {Value(0.1), Value(y02_40450), u_40457}; call(G.mix21_4927, undefined, t80169, uint32_t(3)); }));
if (less(t_40455, Value(0.75), 0)) {
(void)({ const Value t80170[] = {m3_40458, Value((X_40449 + 0.3)), Value(((y02_40450 - 0.04) - num(({ const Value t80171[] = {t_40455, HITS_40454, Value(0.14)}; call(G.blow2_4922, undefined, t80171, uint32_t(3)); }))))}; call(G.reach5_4933, undefined, t80170, uint32_t(3)); });
} else {
if (less(t_40455, Value(2.9), 1)) {
(void)({ const Value t80172[] = {m3_40458, Value((X_40449 + 0.3)), Value(((y02_40450 + 0.04) + (0.03 * num(({ const Value t80173[] = {t_40455, Value(2.95)}; call(G.swing2_4918, undefined, t80173, uint32_t(2)); })))))}; call(G.reach5_4933, undefined, t80172, uint32_t(3)); });
} else {
if (less(t_40455, Value(1.7), 0)) {
(void)({ const Value t80174[] = {m3_40458, Value((X_40449 + 0.36)), Value(0.34)}; call(G.reach5_4933, undefined, t80174, uint32_t(3)); });
} else {
(void)({ const Value t80175[] = {m3_40458, Value((X_40449 + 0.34)), add(y_40459, Value(0.08)), Value(1.0)}; call(G.reach5_4933, undefined, t80175, uint32_t(4)); });
}
}
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40448}), listed({m3_40458}), listed({({ const Value t80176[] = {Value(x_40452), Value(d_40451)}; call(G.board7_4934, undefined, t80176, uint32_t(2)); })}), listed({Value(function(w5343, "", 1, {Value(X_40449), Value(fl_40453), t_40455, y_40459, f3_40456, HITS_40454}, 2))})});
}
// function 157547
Value w5343(const Call& c) { Globals& G = *now_; (void)c;   const double X_40449 = num(c.fn->held_()[0]); const double fl_40453 = num(c.fn->held_()[1]); const Value t_40455 = c.fn->held_()[2]; const Value y_40459 = c.fn->held_()[3]; const Value f3_40456 = c.fn->held_()[4]; const Value HITS_40454 = c.fn->held_()[5];  Value p_40460 = c[0]; 
Value old3_40461 = ({ const Value t80177[] = {Value((X_40449 + 0.1)), Value(fl_40453), ({ const Value t80178[] = {t_40455, Value(1.15), Value(1.75)}; call(G.S16_4930, undefined, t80178, uint32_t(3)); })}; call(G.mix21_4927, undefined, t80177, uint32_t(3)); });
if (less(t_40455, Value(1.15), 0)) {
(void)({ const Value t80179 = p_40460; ({ const Value t80180[] = {old3_40461, y_40459, Value(function(w5344, "", 1, {}, 2)), Value((less(t_40455, Value(0.75), 1) ? ((-0.08) * num(f3_40456)) : ({ double t80185 = (0.03 * std::sin(((num(t_40455) - 0.16) * 60.0))); (t80185 * num(({ const Value t80181 = global(NM(14), SITE(51068)); ({ Arr* t80182 = array(1); spread(t80182, ({ const Value t80183 = HITS_40454; ({ const Value t80184[] = {Value(function(w5345, "", 1, {t_40455}, 2))}; invoke(t80183, NM(16), SITE(51069), t80184, uint32_t(1)); }); })); const Value t80182r = invoke(t80181, NM(288), SITE(51070), t80182->a, uint32_t(t80182->n)); keep(t80182); t80182r; }); }))); })))}; invoke(t80179, NM(431), SITE(51071), t80180, uint32_t(4)); }); });
} else {
(void)({ const Value t80186 = p_40460; ({ const Value t80187[] = {old3_40461, Value(0.02), Value(function(w5346, "", 1, {}, 2)), Value((-0.08))}; invoke(t80186, NM(431), SITE(51072), t80187, uint32_t(4)); }); });
}
if (less(t_40455, Value(1.7), 1)) {
(void)({ const Value t80188 = p_40460; ({ const Value t80189[] = {Value((X_40449 + 0.1)), y_40459, Value(function(w5347, "", 1, {}, 2))}; invoke(t80188, NM(431), SITE(51073), t80189, uint32_t(3)); }); });
}
return undefined;
}
// at 158479
Value w5433(const Call& c) { (void)c;   const Value a2_40775 = c.fn->held_()[0]; const double h4_40774 = num(c.fn->held_()[1]);  Value t_40776 = c[0]; 
Value q2_40777 = ({ const Value t80921 = a2_40775; ({ const Value t80922[] = {t_40776}; invoke(t80921, NM(53), SITE(51445), t80922, uint32_t(1)); }); });
return ({ Obj* t80923 = object(2); copyInto(t80923, q2_40777); t80923->put(NM(930), ({ Obj* t80924 = object(2); copyInto(t80924, get(q2_40777, NM(930), SITE(51446))); t80924->put(NM(635), Value(h4_40774)); Value{t80924}; })); Value{t80923}; });
}
// function 159604
Value w5505(const Call& c) { (void)c;     Value p2_41026 = c[0]; 
return ({ const Value t81850 = listed({listed({TX(4253), TX(1697)}), listed({TX(4254), TX(3838)}), listed({TX(4255), TX(1625)})}); ({ const Value t81851[] = {Value(function(w5506, "", 2, {p2_41026}, 2))}; invoke(t81850, NM(21), SITE(51936), t81851, uint32_t(1)); }); });
}
// function 159710
Value w5527(const Call& c) { (void)c;   const Value e_41059 = c.fn->held_()[0];  Value p3_41064 = c[0]; 
return f1767(p3_41064, e_41059, made(SHAPE(882), {Value(0.0), Value(1.0)}));
}
// function 160976
Value w5630(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41349 = truthy(c.fn->held_()[0]); const Value t_41358 = c.fn->held_()[1]; const Value G16_41348 = c.fn->held_()[2];  Value p_41366 = c[0]; 
if ((v_41349 && less(t_41358, Value(5.4), 1))) {
{
(void)({ const Value t82756[] = {p_41366, Value((num(get(G16_41348, NM(1915), SITE(52440))) - 0.52)), ({ const Value t82757[] = {t_41358, Value(5.4), Value(8.5)}; call(G.S19_5083, undefined, t82757, uint32_t(3)); }), t_41358}; call(G.glitter_5114, undefined, t82756, uint32_t(4)); });
double f3_41367 = Jmod((num(t_41358) * 1.1), 1.0);
(void)({ const Value t82758 = p_41366; ({ const Value t82759[] = {Value((num(get(G16_41348, NM(1915), SITE(52441))) - 0.51)), ({ const Value t82760[] = {Value(0.21), Value(0.015), Value((f3_41367 * f3_41367))}; call(G.mix25_5078, undefined, t82760, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4400), Value(0.0)}; invoke(t82758, NM(216), SITE(52442), t82759, uint32_t(6)); }); });
}
}
return undefined;
}
// cooks 161010
Value f5635(Value c2_41383, Value d_41384) { Globals& G = *now_; 
const Value t82774 = c2_41383; needObject(t82774); Value P14_41385 = get(t82774, NM(633), SITE(52460)); Value G16_41386 = get(t82774, NM(425), SITE(52461)); Value X_41387 = add(get(G16_41386, NM(532), SITE(52462)), Value(0.95)); double dies_41388 = 6.6; double len2_41389 = 15.6; double mid5_41390 = ((num(add(add(get(G16_41386, NM(534), SITE(52463)), X_41387), Value(1.0))) / 2.0) + 0.15); Value pitch_41392 = get(({ const Value t82775[] = {d_41384}; call(G.low7_5105, undefined, t82775, uint32_t(1)); }), NM(169), SITE(52464));
return made(SHAPE(894), {Value(len2_41389), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_41388), Value(function(w5637, "view", 1, {G16_41386, Value(mid5_41390)}, 2)), listed({listed({Value(1.5), TX(2795), TX(4397)}), listed({Value(7.4), TX(2795), TX(4398)})}), listed({listed({Value(dies_41388), TX(1406), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4408), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4408), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4399), Value(0.0), Value(0.5), Value(len2_41389)})}), Value(function(w5638, "at", 1, {Value(dies_41388), X_41387, G16_41386, d_41384, pitch_41392, Value(len2_41389)}, 0))});
}
Value w5635(const Call& c) { (void)c;  return Value(f5635(c[0], c[1])); }
// function 161019
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41395 = c.fn->held_()[0];  Value q2_41402 = c[0]; 
return ({ const Value t82803[] = {t_41395, q2_41402, add(q2_41402, Value(0.35))}; call(G.on6_5084, undefined, t82803, uint32_t(3)); });
}
// function 161037
Value w5651(const Call& c) { (void)c;     Value p2_41428 = c[0]; 
(void)({ const Value t82833 = p2_41428; ({ const Value t82834[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1661), Value(0.014)}; invoke(t82833, NM(183), SITE(52496), t82834, uint32_t(3)); }); });
for (Walk t82835(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t82835.next();) { Value a2_41429 = t82835.now();
(void)({ const Value t82836 = p2_41428; ({ const Value t82837[] = {listed({listed({a2_41429, Value(0.11)}), listed({a2_41429, Value(0.17)})}), TX(1661), Value(0.006)}; invoke(t82836, NM(183), SITE(52497), t82837, uint32_t(3)); }); });
}
return undefined;
}
// view 161063
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41457 = c.fn->held_()[0]; const Value end_41464 = c.fn->held_()[1]; const Value G16_41458 = c.fn->held_()[2];  Value t_41467 = c[0]; 
return listed({({ const Value t82877[] = {Value((num(get(P14_41457, NM(128), SITE(52520))) - 1.7)), Value((num(add(end_41464, get(G16_41458, NM(532), SITE(52521)))) / 2.0)), ({ const Value t82878[] = {t_41467, Value(3.4), Value(5.4)}; call(G.S19_5083, undefined, t82878, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82877, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// paint3 161347
Value f5737(Value c2_41697) { 
Value old3_41698 = ({ const Value t83344 = get(c2_41697, NM(100), SITE(52863)); !t83344.none() ? t83344 : Value(0.0); }); Value wild3_41699 = ({ const bool t83347 = equal(Value(kindOf(get(c2_41697, NM(1021), SITE(52864)))), TX(100)); !t83347 ? Value(t83347) : ({ const Value t83345 = get(c2_41697, NM(1021), SITE(52865)); ({ const Value t83346[] = {TX(4462)}; invoke(t83345, NM(354), SITE(52866), t83346, uint32_t(1)); }); }); });
return ((equal(get(c2_41697, NM(909), SITE(52867)), TX(2884)) && !truthy(wild3_41699)) ? f5738(c2_41697, old3_41698) : f5746(c2_41697, old3_41698, wild3_41699));
}
// function 172530
Value w6014(const Call& c) { (void)c;   const Value d_42872 = c.fn->held_()[0];  Value r_42879 = c[0]; Value k_42880 = c[1]; 
return Value((((num(element(get(d_42872, NM(1), SITE(54415)), k_42880)) * num(r_42879)) * M_PI) / 30000.0));
}
// function 172721
Value w6029(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_42905 = c.fn->held_()[0]; Box* ran2_42906 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_42907 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at14_42908 = (num(({ const Value t85754 = global(NM(1028), SITE(54669)); invoke(t85754, NM(939), SITE(54670), nullptr, uint32_t(0)); })) - num(t0_42905)); Value t_42909 = get(G.host3_5560, NM(939), SITE(54671));
if (!equal(get(G.S36_5579, NM(322), SITE(54672)), TX(192))) {
return f6027(undefined);
}
if (truthy(ran2_42906->v)) {
{
double q2_42910 = ({ Value t85756 = ({ const Value t85755 = global(NM(1028), SITE(54673)); invoke(t85755, NM(939), SITE(54674), nullptr, uint32_t(0)); }); (num(t85756) - num(ran2_42906->v)); });
(void)({ const Value t85757 = G.host3_5560; ({ const Value t85758[] = {TX(4748), made(SHAPE(1058), {Value((((q2_42910 > 1100.0) && (q2_42910 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t85757, NM(2317), SITE(54675), t85758, uint32_t(2)); }); });
if ((q2_42910 > 4200.0)) {
(void)f6027(Value(true));
}
return undefined;
}
}
if (((at14_42908 > 400.0) && !truthy(key7_42907->v))) {
{
(void)(key7_42907->v = Value(true));
(void)({ const Value t85759 = G.host3_5560; ({ const Value t85760[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t85759, NM(2317), SITE(54676), t85760, uint32_t(2)); }); });
}
}
if (((at14_42908 > 700.0) && less(get(t_42909, NM(2321), SITE(54677)), Value(0.0), 1))) {
{
(void)(ran2_42906->v = ({ const Value t85761 = global(NM(1028), SITE(54678)); invoke(t85761, NM(939), SITE(54679), nullptr, uint32_t(0)); }));
(void)({ const Value t85762 = G.host3_5560; ({ const Value t85763[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85762, NM(2317), SITE(54680), t85763, uint32_t(2)); }); });
}
} else {
if (((at14_42908 > 9000.0) || ((at14_42908 > 700.0) && less(get(t_42909, NM(1839), SITE(54681)), Value(0.0), 2)))) {
(void)f6027(Value(true));
}
}
return undefined;
}
// placeOn 174677
Value f6070() { Globals& G = *now_; 
if (truthy(({ const bool t86433 = equal(get(G.S36_5579, NM(322), SITE(55379)), TX(2787)); !t86433 ? Value(t86433) : get(G.tour_5823, NM(924), SITE(55380)); }))) {
{
(void)({ const Value t86434 = get(G.tour_5823, NM(873), SITE(55381)); invoke(t86434, NM(447), SITE(55382), nullptr, uint32_t(0)); });
return ({ const Value t86435[] = {Value(10.0)}; call(G.buzz_5616, undefined, t86435, uint32_t(1)); });
}
}
if (truthy(({ const bool t86436 = equal(get(G.S36_5579, NM(322), SITE(55383)), TX(2787)); !t86436 ? Value(t86436) : get(G.tour_5823, NM(2381), SITE(55384)); }))) {
{
(void)({ const Value t86437[] = {G.holdOut_5826}; call(global(NM(1214), SITE(55385)), undefined, t86437, uint32_t(1)); });
(void)(G.holdOut_5826 = ({ const Value t86438[] = {Value(function(w6071, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1030), SITE(55386)), undefined, t86438, uint32_t(2)); }));
return undefined;
}
}
(void)f6067();
return undefined;
}
// core 25
Value w6111(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_185;
}
// function 421
Value w6151(const Call& c) { (void)c;   const Value d_43266 = c.fn->held_()[0];  Value k_43267 = c[0]; 
return ({ const Value t87746 = get(d_43266, NM(0), SITE(56882)); ({ const Value t87747[] = {Value(function(w6152, "", 3, {k_43267, d_43266}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t87746, NM(498), SITE(56883), t87747, uint32_t(2)); }); });
}
// clear 444
Value w6156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t87762 = Value(object()); set(self, NM(235), t87762, SITE(56891)); t87762; });
return undefined;
}
// function 690
Value w6198(const Call& c) { Globals& G = *now_; (void)c;     Value a2_43413 = c[0]; Value b_43414 = c[1]; 
return Value(({ Value t88046 = ({ const Value t88042 = G.GROUPED_78; ({ const Value t88043[] = {a2_43413}; invoke(t88042, NM(357), SITE(57158), t88043, uint32_t(1)); }); }); (num(t88046) - num(({ const Value t88044 = G.GROUPED_78; ({ const Value t88045[] = {b_43414}; invoke(t88044, NM(357), SITE(57159), t88045, uint32_t(1)); }); }))); }));
}
// function 766
Value w6212(const Call& c) { (void)c;   const double cols_43478 = num(c.fn->held_()[0]); const Value cw_43482 = c.fn->held_()[1]; const Value one8_43477 = c.fn->held_()[2]; const double y02_43491 = num(c.fn->held_()[3]); const double ch2_43488 = num(c.fn->held_()[4]);  Value i_43497 = c[0]; 
return listed({Value(({ double t88222 = Jmod(num(i_43497), cols_43478); (t88222 * num(add(cw_43482, Value((truthy(one8_43477) ? 11.0 : 14.0))))); })), Value((y02_43491 + (double(i32((num(i_43497) / cols_43478)) | i32(0.0)) * ch2_43488)))});
}
// bend 1196
Value w6272(const Call& c) { (void)c;     Value r_43820 = c[0]; 
double m3_43821 = ((std::ceil(((num(r_43820) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_43821), Value(118.0)})});
}
// function 1341
Value w6284(const Call& c) { (void)c;   const Value p_43875 = c.fn->held_()[0];  Value n3_43879 = c[0]; Value i_43880 = c[1]; 
double x_43881 = ((-99.0) + (num(i_43880) * 66.0));
(void)({ const Value t88991 = p_43875; ({ const Value t88992[] = {Value((x_43881 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(245), TX(5262)}; invoke(t88991, NM(82), SITE(57878), t88992, uint32_t(7)); }); });
(void)({ const Value t88993 = p_43875; ({ const Value t88994[] = {n3_43879, Value(x_43881), Value(66.0), Value(7.0), TX(5269), made(SHAPE(1123), {Value(5.6), Value(44.0)})}; invoke(t88993, NM(596), SITE(57879), t88994, uint32_t(6)); }); });
{ double k_43882 = 0.0;
for (; (k_43882 <= 5.0); (k_43882 = (k_43882 + 1.0))) {
(void)({ const Value t88996 = p_43875; ({ const Value t88997[] = {((less(i_43880, Value(3.0), 0) && (k_43882 > 3.0)) ? TX(5264) : TX(5265)), Value(1.3), Value(((x_43881 - 20.0) + (k_43882 * 8.0))), Value(81.0), Value(((x_43881 - 20.0) + (k_43882 * 8.0))), Value((truthy(Jmod(k_43882, 5.0)) ? 77.5 : 75.0))}; invoke(t88996, NM(48), SITE(57880), t88997, uint32_t(6)); }); });
} }
return undefined;
}
// back 2185
Value w6347(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value SANS3_43698 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2];  Value p_44330 = c[0]; Value S37_44331 = c[1]; Value D9_44332 = c[2]; 
Value W8_44333 = TX(5525);
(void)({ const Value t90200 = p_44330; ({ const Value t90201[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t90202 = p_44330; ({ const Value t90203[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5526), TX(5365), TX(5215)}; invoke(t90202, NM(1062), SITE(58585), t90203, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t90200, NM(82), SITE(58586), t90201, uint32_t(8)); }); });
for (Walk t90204(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t90204.next();) { const Value t90205 = listOf(t90204.now()); Value a2_44334 = element(t90205, 0.0); Value b_44335 = element(t90205, 1.0);
{
(void)({ const Value t90206 = p_44330; ({ const Value t90207[] = {a2_44334, b_44335, Value(4.4), TX(5528)}; invoke(t90206, NM(231), SITE(58587), t90207, uint32_t(4)); }); });
(void)({ const Value t90208 = p_44330; ({ const Value t90209[] = {Value((num(a2_44334) - 0.6)), Value((num(b_44335) - 0.8)), Value(2.6), TX(5374)}; invoke(t90208, NM(231), SITE(58588), t90209, uint32_t(4)); }); });
}
}
(void)({ const Value t90210 = p_44330; ({ const Value t90211[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t90212 = p_44330; ({ const Value t90213[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4071), TX(5529)}; invoke(t90212, NM(1062), SITE(58589), t90213, uint32_t(6)); }); })}; invoke(t90210, NM(231), SITE(58590), t90211, uint32_t(4)); }); });
(void)({ const Value t90214 = p_44330; ({ const Value t90215[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5158)}; invoke(t90214, NM(231), SITE(58591), t90215, uint32_t(4)); }); });
(void)({ const Value t90216 = p_44330; ({ const Value t90217[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(245), TX(5530)}; invoke(t90216, NM(683), SITE(58592), t90217, uint32_t(5)); }); });
(void)({ const Value t90218 = p_44330; ({ const Value t90219[] = {S37_44331, Value(85.0), made(SHAPE(1138), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W8_44333, W8_44333, TX(5531)}), Value(5.0), TX(5435)})}; invoke(t90218, NM(2508), SITE(58593), t90219, uint32_t(3)); }); });
(void)({ const Value t90220 = p_44330; ({ const Value t90221[] = {S37_44331, Value(60.0), Value(16.0), W8_44333, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.54), Value(0.13), Value(1.0)}), TX(5532)})}; invoke(t90220, NM(2509), SITE(58594), t90221, uint32_t(5)); }); });
(void)({ const Value t90222 = p_44330; ({ const Value t90223[] = {add(TX(5421), get(S37_44331, NM(2510), SITE(58595))), Value((-48.0)), Value(34.0), Value(7.4), TX(5533), made(SHAPE(1115), {Value(56.0)})}; invoke(t90222, NM(596), SITE(58596), t90223, uint32_t(6)); }); });
for (Walk t90224(listed({listed({Value((-49.0)), TX(3837), listed({TX(10), TX(5534), TX(4278)})}), listed({Value(47.0), TX(5135), listed({TX(4034), TX(5535), TX(5536)})})})); t90224.next();) { const Value t90225 = listOf(t90224.now()); Value y_44336 = element(t90225, 0.0); Value s2_44337 = element(t90225, 1.0); Value l_44338 = element(t90225, 2.0);
{
(void)({ const Value t90226 = p_44330; ({ const Value t90227[] = {Value(106.0), y_44336, Value(44.0), ({ const Value t90228 = p_44330; ({ const Value t90229[] = {Value(0.0), Value((num(y_44336) - 44.0)), Value(0.0), add(y_44336, Value(44.0)), TX(4071), TX(5529)}; invoke(t90228, NM(1062), SITE(58597), t90229, uint32_t(6)); }); })}; invoke(t90226, NM(231), SITE(58598), t90227, uint32_t(4)); }); });
(void)({ const Value t90230 = p_44330; ({ const Value t90231[] = {Value(106.0), y_44336, Value(41.4), TX(5158)}; invoke(t90230, NM(231), SITE(58599), t90231, uint32_t(4)); }); });
(void)({ const Value t90232 = p_44330; ({ const Value t90233[] = {Value(106.0), y_44336, Value(40.0), TX(245), TX(5530)}; invoke(t90232, NM(683), SITE(58600), t90233, uint32_t(5)); }); });
{ double k_44339 = 0.0;
for (; (k_44339 <= 8.0); (k_44339 = (k_44339 + 1.0))) {
{
Value w_44340 = ({ const Value t90235[] = {Value(((-120.0) + (30.0 * k_44339)))}; call(clk2_43684, undefined, t90235, uint32_t(1)); }); double c2_44341 = std::cos(num(w_44340)); double q2_44342 = std::sin(num(w_44340)); bool b_44343 = (Jmod(k_44339, 4.0) == 0.0);
(void)({ const Value t90236 = p_44330; ({ const Value t90237[] = {W8_44333, Value((b_44343 ? 2.2 : 1.1)), Value((106.0 + (c2_44341 * 37.0))), add(y_44336, Value((q2_44342 * 37.0))), Value((106.0 + (c2_44341 * (b_44343 ? 30.0 : 33.0)))), add(y_44336, Value((q2_44342 * (b_44343 ? 30.0 : 33.0))))}; invoke(t90236, NM(48), SITE(58601), t90237, uint32_t(6)); }); });
if (b_44343) {
(void)({ const Value t90238 = p_44330; ({ const Value t90239[] = {Value(toStr(Value(Jround(num(element(l_44338, (k_44339 / 4.0))))))), Value((106.0 + (c2_44341 * 20.0))), ({ Value t90240 = add(y_44336, Value((q2_44342 * 20.0))); add(t90240, Value(((k_44339 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W8_44333, ({ Obj* t90241 = object(2); copyInto(t90241, SANS3_43698); t90241->put(NM(2462), Value(17.0)); Value{t90241}; })}; invoke(t90238, NM(2507), SITE(58602), t90239, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90242 = p_44330; ({ const Value t90243[] = {s2_44337, Value(106.0), add(y_44336, Value(25.0)), Value(6.4), TX(5533), made(SHAPE(1123), {Value(5.0), Value(30.0)})}; invoke(t90242, NM(596), SITE(58603), t90243, uint32_t(6)); }); });
}
}
(void)({ const Value t90244 = p_44330; ({ const Value t90245[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5537), TX(5538), Value(0.7)}; invoke(t90244, NM(269), SITE(58604), t90245, uint32_t(8)); }); });
if (!truthy(get(p_44330, NM(2102), SITE(58605)))) {
(void)({ const Value t90246 = p_44330; ({ const Value t90247[] = {TX(5538), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t90246, NM(48), SITE(58606), t90247, uint32_t(6)); }); });
}
if (!truthy(get(p_44330, NM(2102), SITE(58607)))) {
(void)({ const Value t90248 = p_44330; ({ const Value t90249[] = {get(U2_43695, NM(115), SITE(58608)), Value((-23.0)), Value(61.0), Value(5.4), TX(5539), made(SHAPE(1123), {Value(5.0), Value(13.0)})}; invoke(t90248, NM(596), SITE(58609), t90249, uint32_t(6)); }); });
}
return undefined;
}
// function 2806
Value w6399(const Call& c) { (void)c;   const Value p_44722 = c.fn->held_()[0];  const Value t91204 = listOf(c[0]); Value c2_44733 = element(t91204, 0.0); Value on13_44734 = element(t91204, 1.0); Value i_44735 = c[1]; 
return ({ const Value t91205 = p_44722; ({ const Value t91206[] = {Value(((-20.0) + (num(i_44735) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44734) ? c2_44733 : TX(5180))}; invoke(t91205, NM(82), SITE(59152), t91206, uint32_t(6)); }); });
}
// max 2883
Value w6406(const Call& c) { (void)c;     Value r_44775 = c[0]; 
return Value((std::ceil(((num(r_44775) * 1.1) / 1000.0)) * 1000.0));
}
// back 4530
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value p_45554 = c[0]; Value S37_45555 = c[1]; 
Value H6_45556 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t92733 = p_45554; ({ const Value t92734[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1543), TX(5791), Value(1.2)}; invoke(t92733, NM(278), SITE(60137), t92734, uint32_t(5)); }); });
(void)({ const Value t92735 = p_45554; ({ const Value t92736[] = {H6_45556, Value(10.0), ({ const Value t92737 = p_45554; ({ const Value t92738[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(218), TX(1539), TX(5792)}; invoke(t92737, NM(1062), SITE(60138), t92738, uint32_t(7)); }); }), TX(4341), Value(1.4)}; invoke(t92735, NM(278), SITE(60139), t92736, uint32_t(5)); }); });
(void)({ const Value t92739 = p_45554; ({ const Value t92740[] = {({ const Value t92741 = H6_45556; ({ const Value t92742[] = {Value(function(w6542, "", 2, {}, 2))}; invoke(t92741, NM(16), SITE(60140), t92742, uint32_t(1)); }); }), Value(9.0), ({ const Value t92743 = p_45554; ({ const Value t92744[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1534), TX(1543)}; invoke(t92743, NM(1062), SITE(60141), t92744, uint32_t(6)); }); }), TX(14)}; invoke(t92739, NM(278), SITE(60142), t92740, uint32_t(4)); }); });
(void)({ const Value t92745 = p_45554; ({ const Value t92746[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t92747 = p_45554; ({ const Value t92748[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t92747, NM(1698), SITE(60143), t92748, uint32_t(3)); }); })}; invoke(t92745, NM(231), SITE(60144), t92746, uint32_t(4)); }); });
(void)({ const Value t92749 = p_45554; ({ const Value t92750[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5356)}; invoke(t92749, NM(231), SITE(60145), t92750, uint32_t(4)); }); });
(void)({ const Value t92751 = p_45554; ({ const Value t92752[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5793), TX(1448)}; invoke(t92751, NM(683), SITE(60146), t92752, uint32_t(5)); }); });
(void)({ const Value t92753 = p_45554; ({ const Value t92754[] = {S37_45555, Value(81.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5794), TX(5795), TX(5796)}), TX(5797)})}; invoke(t92753, NM(2508), SITE(60147), t92754, uint32_t(3)); }); });
(void)({ const Value t92755 = p_45554; ({ const Value t92756[] = {S37_45555, get(S37_45555, NM(1097), SITE(60148)), get(S37_45555, NM(288), SITE(60149)), Value(82.4), Value(2.6), TX(5797)}; invoke(t92755, NM(901), SITE(60150), t92756, uint32_t(6)); }); });
(void)({ const Value t92757 = p_45554; ({ const Value t92758[] = {S37_45555, Value(56.0), Value(14.0), TX(5794), made(SHAPE(1112), {made(SHAPE(1085), {Value(0.7), Value(0.13), Value(0.62)}), TX(1449)})}; invoke(t92757, NM(2509), SITE(60151), t92758, uint32_t(5)); }); });
(void)({ const Value t92759 = p_45554; ({ const Value t92760[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5798)}; invoke(t92759, NM(47), SITE(60152), t92760, uint32_t(5)); }); });
(void)({ const Value t92761 = p_45554; ({ const Value t92762[] = {add(TX(5421), get(S37_45555, NM(2510), SITE(60153))), Value((-40.0)), Value(24.5), Value(7.6), TX(5795), made(SHAPE(1115), {Value(44.0)})}; invoke(t92761, NM(596), SITE(60154), t92762, uint32_t(6)); }); });
(void)({ const Value t92763 = p_45554; ({ const Value t92764[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5799), TX(5800)}; invoke(t92763, NM(269), SITE(60155), t92764, uint32_t(7)); }); });
if (!truthy(get(p_45554, NM(2102), SITE(60156)))) {
(void)({ const Value t92765 = p_45554; ({ const Value t92766[] = {TX(5801), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t92765, NM(48), SITE(60157), t92766, uint32_t(6)); }); });
}
for (Walk t92767(({ const Value t92769 = listed({TX(5802), TX(3837), TX(5132), TX(5131)}); invoke(t92769, NM(51), SITE(60158), nullptr, uint32_t(0)); })); t92767.next();) { const Value t92768 = listOf(t92767.now()); Value i_45559 = element(t92768, 0.0); Value n3_45560 = element(t92768, 1.0);
{
double x_45561 = (64.0 + (double(i32(num(i_45559)) & i32(1.0)) * 40.0)); double y_45562 = ((-56.0) + (double(i32(num(i_45559)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92770 = p_45554; ({ const Value t92771[] = {Value(x_45561), Value(y_45562), Value(36.0), Value(42.0), Value(4.0), ({ const Value t92772 = p_45554; ({ const Value t92773[] = {Value(x_45561), Value((y_45562 + 20.0)), Value(26.0)}; invoke(t92772, NM(1698), SITE(60159), t92773, uint32_t(3)); }); })}; invoke(t92770, NM(82), SITE(60160), t92771, uint32_t(6)); }); });
(void)({ const Value t92774 = p_45554; ({ const Value t92775[] = {Value((x_45561 + 1.6)), Value((y_45562 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5803)}; invoke(t92774, NM(82), SITE(60161), t92775, uint32_t(6)); }); });
{ double k_45563 = 0.0;
for (; (k_45563 <= 4.0); (k_45563 = (k_45563 + 1.0))) {
{
Value a2_45564 = ({ const Value t92777[] = {Value(((-58.0) + (k_45563 * 29.0)))}; call(G.clk_97, undefined, t92777, uint32_t(1)); }); double c2_45565 = std::cos(num(a2_45564)); double q2_45566 = std::sin(num(a2_45564));
(void)({ const Value t92778 = p_45554; ({ const Value t92779[] = {(((!equal(i_45559, Value(3.0)) && (k_45563 == 4.0)) || (equal(i_45559, Value(3.0)) && !truthy(k_45563))) ? TX(1449) : TX(5794)), Value((truthy(Jmod(k_45563, 2.0)) ? 1.0 : 2.0)), Value(((x_45561 + 18.0) + (c2_45565 * 18.0))), Value(((y_45562 + 25.0) + (q2_45566 * 18.0))), Value(((x_45561 + 18.0) + (c2_45565 * 13.5))), Value(((y_45562 + 25.0) + (q2_45566 * 13.5)))}; invoke(t92778, NM(48), SITE(60162), t92779, uint32_t(6)); }); });
}
} }
(void)({ const Value t92780 = p_45554; ({ const Value t92781[] = {n3_45560, Value((x_45561 + 18.0)), Value((y_45562 + 34.5)), Value(7.4), TX(5795), made(SHAPE(1123), {Value(6.0), Value(27.0)})}; invoke(t92780, NM(596), SITE(60163), t92781, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6185
Value w6688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46274 = c[0]; Value S37_46275 = c[1]; Value D9_46276 = c[2]; 
(void)({ const Value t95214 = p_46274; ({ const Value t95215[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t95216 = p_46274; ({ const Value t95217[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95216, NM(1047), SITE(61707), t95217, uint32_t(3)); }); })}; invoke(t95214, NM(82), SITE(61708), t95215, uint32_t(6)); }); });
(void)({ const Value t95218 = p_46274; ({ const Value t95219[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5339)}; invoke(t95218, NM(82), SITE(61709), t95219, uint32_t(6)); }); });
(void)({ const Value t95220 = p_46274; ({ const Value t95221[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6262), TX(6263), Value(9.0)}; invoke(t95220, NM(621), SITE(61710), t95221, uint32_t(8)); }); });
(void)({ const Value t95222 = p_46274; ({ const Value t95223[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6264), TX(6265), Value(1.2)}; invoke(t95222, NM(82), SITE(61711), t95223, uint32_t(8)); }); });
(void)({ const Value t95224[] = {Value(38.0), Value(function(w6689, "", 2, {p_46274, S37_46275, self}, 2))}; call(G.rowOf_135, undefined, t95224, uint32_t(2)); });
double n3_46277 = ({ Value t95225 = get(S37_46275, NM(288), SITE(61712)); (num(t95225) / num(get(S37_46275, NM(2534), SITE(61713)))); }); Value e_46278 = ({ const Value t95226 = p_46274; ({ const Value t95227[] = {S37_46275, Value((280.0 / n3_46277)), Value(8.0), Value(0.85)}; invoke(t95226, NM(304), SITE(61714), t95227, uint32_t(4)); }); });
{ Value i_46281 = Value(0.0);
for (; less(i_46281, Value(n3_46277), 2); (void)(i_46281 = add(i_46281, e_46278))) {
(void)({ const Value t95229 = p_46274; ({ const Value t95230[] = {Value(toStr(Value(({ double t95232 = ({ Value t95231 = i_46281; (num(t95231) * num(get(S37_46275, NM(2534), SITE(61715)))); }); (t95232 / num(get(S37_46275, NM(2510), SITE(61716)))); })))), ({ const Value t95233[] = {({ const Value t95234 = self; ({ const Value t95235[] = {Value((num(i_46281) / n3_46277))}; invoke(t95234, NM(83), SITE(61717), t95235, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_96, undefined, t95233, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t95237 = ({ Value t95236 = i_46281; (num(t95236) * num(get(S37_46275, NM(2534), SITE(61718)))); }); less(Value(t95237), get(S37_46275, NM(1097), SITE(61719)), 3); }) ? TX(6254) : TX(6266)), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t95229, NM(37), SITE(61720), t95230, uint32_t(6)); }); });
} }
(void)({ const Value t95238 = p_46274; ({ const Value t95239[] = {TX(6267), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t95238, NM(48), SITE(61721), t95239, uint32_t(6)); }); });
(void)({ const Value t95240 = p_46274; ({ const Value t95241[] = {TX(6267), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t95240, NM(48), SITE(61722), t95241, uint32_t(6)); }); });
{ double i_46282 = 0.0;
for (; (i_46282 < 7.0); (i_46282 = (i_46282 + 1.0))) {
(void)({ const Value t95243 = p_46274; ({ const Value t95244[] = {Value(((-138.0) + (i_46282 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t95245 = p_46274; ({ const Value t95246[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6268), TX(5972)}; invoke(t95245, NM(1062), SITE(61723), t95246, uint32_t(6)); }); }), TX(5574)}; invoke(t95243, NM(82), SITE(61724), t95244, uint32_t(7)); }); });
} }
return undefined;
}
// function 6213
Value w6695(const Call& c) { (void)c;   const Value p_46289 = c.fn->held_()[0]; const Value f3_46293 = c.fn->held_()[1];  Value i_46296 = c[0]; Value q2_46297 = c[1]; 
return ({ const Value t95275 = p_46289; ({ const Value t95276[] = {Value((78.0 + (num(i_46296) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_46297, f3_46293, 0) ? TX(6276) : TX(6270))}; invoke(t95275, NM(214), SITE(61748), t95276, uint32_t(5)); }); });
}
// place 6457
Value w6718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_46382 = c[0]; 
const Value t95577 = get(self, NM(77), SITE(61967)); needObject(t95577); Value w_46383 = get(t95577, NM(4), SITE(61968)); double h4_46384 = ({ Value t95579 = get(get(self, NM(77), SITE(61969)), NM(182), SITE(61970)); (num(t95579) - num(({ const Value t95578 = get(self, NM(30), SITE(61971)); truthy(t95578) ? t95578 : Value(0.0); }))); }); Value D9_46385 = get(self, NM(217), SITE(61972)); Value S37_46386 = get(self, NM(601), SITE(61973)); const Value t95581 = listOf((truthy(get(self, NM(30), SITE(61974))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t95580[] = {w_46383}; call(G.berth_71, undefined, t95580, uint32_t(1)); }))); Value sl_46387 = element(t95581, 0.0); Value sr_46388 = element(t95581, 1.0); double W8_46389 = ({ double t95583 = ((num(w_46383) - num(sl_46387)) - num(sr_46388)); (t95583 - (truthy(({ const Value t95582 = get(self, NM(30), SITE(61975)); truthy(t95582) ? t95582 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_46387) ? 16.0 : 8.0) : 0.0)); }); double small11_46390 = (truthy(({ const Value t95586 = ({ const Value t95585 = sl_46387; !truthy(t95585) ? t95585 : Value(less(w_46383, Value(380.0), 0)); }); !truthy(t95586) ? t95586 : Value((h4_46384 < 220.0)); })) ? (truthy(({ const Value t95584 = get(G.EYE_73, NM(1783), SITE(61977)); !truthy(t95584) ? t95584 : Value(less(get(G.HUD_63, NM(187), SITE(61978)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_63, NM(187), SITE(61976))) / 2.0)) : 80.0) : 118.0); double T4_46391 = 17.0; double B12_46392 = 16.0; Value ar_46393 = get(D9_46385, NM(2502), SITE(61979)); Value bar3_46394 = ({ const Value t95587 = get(D9_46385, NM(549), SITE(61980)); !t95587.none() ? t95587 : Value((less(ar_46393, Value(1.02), 2) ? 62.0 : (num(ar_46393) * 100.0))); });
double H6_46395 = Jmin((((h4_46384 - T4_46391) - B12_46392) - 2.0), (W8_46389 / num(ar_46393)));
Value edge5_46396 = ({ const Value t95589 = ({ const Value t95588 = get(G.EYE_73, NM(1783), SITE(61981)); !truthy(t95588) ? t95588 : Value(less(get(G.HUD_63, NM(187), SITE(61982)), Value(0.0), 1)); }); !truthy(t95589) ? t95589 : Value(!truthy(get(self, NM(30), SITE(61983)))); });
if (truthy(edge5_46396)) {
(void)(H6_46395 = ({ double t95590 = H6_46395; Jmin(t95590, (num(get(G.HUD_63, NM(187), SITE(61984))) / num(ar_46393))); }));
}
double up6_46398 = 0.0;
if ((((!truthy(row7_46382) && !truthy(get(self, NM(762), SITE(61985)))) && !truthy(({ const Value t95591 = edge5_46396; !truthy(t95591) ? t95591 : Value(less(get(G.HUD_63, NM(187), SITE(61986)), Value(W8_46389), 0)); }))) && ({ double t95592 = H6_46395; (t95592 < (W8_46389 / num(ar_46393))); }))) {
{
double G16_46406 = Jmin(((h4_46384 - B12_46392) - 3.0), (W8_46389 / num(ar_46393)));
if (({ double t95593 = (((num(bar3_46394) * G16_46406) / 200.0) + 48.0); (t95593 < Jmin(((W8_46389 / 2.0) + 2.0), Jmax(((G16_46406 * num(ar_46393)) / 2.0), small11_46390))); })) {
{
(void)(up6_46398 = 1.0);
(void)(H6_46395 = G16_46406);
}
}
}
}
if (((!truthy(get(D9_46385, NM(1754), SITE(61987))) && !truthy(get(D9_46385, NM(1954), SITE(61988)))) && !truthy(get(D9_46385, NM(49), SITE(61989))))) {
{
Value i_46407 = ({ const Value t95594[] = {get(get(self, NM(930), SITE(61990)), NM(110), SITE(61991))}; call(G.bodyOf_87, undefined, t95594, uint32_t(1)); }); Value P14_46408 = element(G.PAIR_141, i_46407); Value R3_46409 = (truthy(P14_46408) ? element(P14_46408, 2.0) : Value(({ double t95596 = (num(get(S37_46386, NM(126), SITE(61992))) * 1.17); (t95596 * num(({ const Value t95595 = element(G.CLEAN_140, i_46407); truthy(t95595) ? t95595 : Value(1.0); }))); }))); Value least_46410 = ({ Value t95597 = G.LEAST_143; element(t95597, (less(global(NM(10), SITE(61993)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_46411 = std::floor(Jmin(Jmin((((h4_46384 - T4_46391) - B12_46392) - 2.0), W8_46389), num((truthy(edge5_46396) ? get(G.HUD_63, NM(187), SITE(61994)) : Value(W8_46389))))); Value both_46412 = (less(global(NM(10), SITE(61995)), Value(520.0), 2) ? Value(120.0) : least_46410); double two7_46413 = (truthy(P14_46408) ? Jmin(room8_46411, std::floor(((W8_46389 - 6.0) / 2.0))) : 0.0); double was_46414 = (({ double t95598 = (2.0 * num(R3_46409)); (t95598 * std::floor(H6_46395)); }) / 200.0); Value small__46415 = add(least_46410, Value((less(least_46410, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_46414), small__46415, 0) || (less(Value(two7_46413), both_46412, 3) && (two7_46413 > (was_46414 * 1.12))))) {
{
double d_46416 = Jmin(210.0, (less(Value(two7_46413), both_46412, 3) ? two7_46413 : room8_46411)); double n3_46417 = (less(Value(two7_46413), both_46412, 3) ? 2.0 : 1.0); double wide4_46418 = ((d_46416 * n3_46417) + ((n3_46417 - 1.0) * 6.0)); double half6_46419 = Jmin(((W8_46389 / 2.0) + 2.0), (truthy(get(self, NM(762), SITE(61996))) ? small11_46390 : Jmax((wide4_46418 / 2.0), small11_46390))); double cx2_46420 = f6719(half6_46419, edge5_46396, sl_46387, w_46383, sr_46388); double top3_46421 = Jmax(0.0, Jround(((((h4_46384 - d_46416) - T4_46391) - B12_46392) / 2.0))); double cy2_46422 = ((top3_46421 + T4_46391) + (d_46416 / 2.0)); Value faces3_46423 = Value(array()); Value q2_46424 = ({ const Value t95599 = P14_46408; truthy(t95599) ? t95599 : listed({get(S37_46386, NM(7), SITE(61997)), get(S37_46386, NM(8), SITE(61998)), R3_46409}); });
{ double f3_46425 = 0.0;
for (; (f3_46425 < n3_46417); (f3_46425 = (f3_46425 + 1.0))) {
{
const Value t95603 = listOf(({ const Value t95601 = q2_46424; ({ const Value t95602[] = {Value((f3_46425 * 3.0))}; invoke(t95601, NM(211), SITE(61999), t95602, uint32_t(1)); }); })); Value a2_46426 = element(t95603, 0.0); Value b_46427 = element(t95603, 1.0); Value r_46428 = element(t95603, 2.0); double k2_46429 = ((d_46416 / 2.0) / num(r_46428)); double m3_46430 = (cx2_46420 + ((n3_46417 < 2.0) ? 0.0 : (((({ bool t95605 = ({ Value t95604 = element(q2_46424, 0.0); less(t95604, element(q2_46424, 3.0), 0); }); (t95605 == (f3_46425 == 0.0)); }) ? (-1.0) : 1.0) * (d_46416 + 6.0)) / 2.0)));
(void)({ const Value t95606 = faces3_46423; ({ const Value t95607[] = {made(SHAPE(1190), {Value((m3_46430 - (num(a2_46426) * k2_46429))), Value((cy2_46422 - (num(b_46427) * k2_46429))), Value(k2_46429), Value(m3_46430), Value(cy2_46422), Value((d_46416 / 2.0))})}; invoke(t95606, NM(2), SITE(62000), t95607, uint32_t(1)); }); });
}
} }
return made(SHAPE(1191), {Value(cx2_46420), Value(cy2_46422), get(element(faces3_46423, 0.0), NM(135), SITE(62001)), faces3_46423, Value(d_46416), Value(half6_46419), Value((truthy(get(self, NM(762), SITE(62002))) ? 0.0 : top3_46421)), Value((((top3_46421 + T4_46391) + d_46416) + B12_46392)), Value(W8_46389)});
}
}
}
}
(void)(H6_46395 = std::floor(H6_46395));
double all6_46399 = ({ double t95608 = (H6_46395 + B12_46392); (t95608 + (truthy(up6_46398) ? 1.0 : T4_46391)); }); double top2_46400 = Jmax(0.0, Jround(((h4_46384 - all6_46399) / 2.0))); double k_46401 = (H6_46395 / 200.0); double half5_46402 = Jmin(((W8_46389 / 2.0) + 2.0), (truthy(get(self, NM(762), SITE(62003))) ? small11_46390 : Jmax(((H6_46395 * num(ar_46393)) / 2.0), small11_46390)));
double cx_46403 = f6719(half5_46402, edge5_46396, sl_46387, w_46383, sr_46388); double cy_46404 = ({ double t95609 = (top2_46400 + (truthy(up6_46398) ? 1.0 : T4_46391)); (t95609 + (H6_46395 / 2.0)); });
return made(SHAPE(1191), {Value(cx_46403), Value(cy_46404), Value(k_46401), listed({made(SHAPE(1192), {Value(cx_46403), Value(cy_46404), Value(k_46401)})}), Value(H6_46395), Value(half5_46402), Value((truthy(get(self, NM(762), SITE(62004))) ? 0.0 : (truthy(up6_46398) ? Jmax(0.0, top2_46400) : top2_46400))), Value((({ double t95610 = (top2_46400 + (truthy(up6_46398) ? 1.0 : T4_46391)); (t95610 + H6_46395); }) + B12_46392)), Value(W8_46389)});
}
// put6 6785
double f6744(Value i_46582, Value p2_46583, Value few_46577, bool on13_46572, Value all6_46571, Value x_46568, double y_46575) { 
if (truthy(({ const Value t96073 = few_46577; !truthy(t96073) ? t96073 : Value(!truthy(({ const bool t96072 = on13_46572; !t96072 ? Value(t96072) : ({ const Value t96071 = element(i_46582, 1.0); truthy(t96071) ? t96071 : all6_46571; }); }))); }))) {
return 0.0;
}
(void)({ const Value t96076 = (truthy(({ const bool t96075 = on13_46572; !t96075 ? Value(t96075) : ({ const Value t96074 = element(i_46582, 1.0); truthy(t96074) ? t96074 : all6_46571; }); })) ? element(i_46582, 2.0) : TX(6325)); set(x_46568, NM(25), t96076, SITE(62527)); t96076; });
(void)({ const Value t96077 = x_46568; ({ const Value t96078[] = {element(i_46582, 0.0), p2_46583, Value(y_46575)}; invoke(t96077, NM(29), SITE(62528), t96078, uint32_t(3)); }); });
return 1.0;
}
// clamp3 6878
Value w6750(const Call& c) { (void)c;     Value x_46628 = c[0]; Value t96148 = c[1]; if (t96148.undef()) t96148 = Value(0.0); Value a2_46629 = t96148; Value t96149 = c[2]; if (t96149.undef()) t96149 = Value(1.0); Value b_46630 = t96149; 
return (less(x_46628, a2_46629, 0) ? a2_46629 : (less(x_46628, b_46630, 1) ? b_46630 : x_46628));
}
// constructor 8368
Value w6949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t98001 = 0.0; set(self, NM(135), Value(t98001), SITE(64364)); t98001; });
(void)({ const double t98002 = 0.0; set(self, NM(635), Value(t98002), SITE(64365)); t98002; });
return self;
}
// transform 11015
Value w7104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48200 = c[0]; Value b_48201 = c[1]; Value d_48202 = c[2]; Value e_48203 = c[3]; Value x_48204 = c[4]; Value y_48205 = c[5]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)(G.kx_414 = Value((num(G.kx_414) * Jhypot(num(a2_48200), num(b_48201)))));
(void)(G.ky_415 = Value((num(G.ky_415) * Jhypot(num(d_48202), num(e_48203)))));
(void)({ const Value t99369 = get(G.P2_404, NM(1498), SITE(65404)); ({ const Value t99370[] = {self, a2_48200, b_48201, d_48202, e_48203, x_48204, y_48205}; invoke(t99369, NM(226), SITE(65405), t99370, uint32_t(7)); }); });
return undefined;
}
// longRoof 11673
Value w7152(const Call& c) { Globals& G = *now_; (void)c;     Value K_48393 = c[0]; Value P14_48394 = c[1]; Value a2_48395 = c[2]; Value w_48396 = c[3]; Value eave_48397 = c[4]; Value top2_48398 = c[5]; Value hip_48399 = c[6]; Value col_48400 = c[7]; Value lines4_48401 = c[8]; 
(void)({ const Value t99710 = P14_48394; ({ const Value t99711[] = {listed({listed({Value((num(a2_48395) - 0.6)), eave_48397}), listed({add(a2_48395, hip_48399), top2_48398}), listed({Value((num(add(a2_48395, w_48396)) - num(hip_48399))), top2_48398}), listed({add(add(a2_48395, w_48396), Value(0.6)), eave_48397})}), col_48400}; invoke(t99710, NM(245), SITE(65719), t99711, uint32_t(2)); }); });
if (truthy(lines4_48401)) {
{
Value l_48402 = Value(array());
{ double e_48403 = 1.0;
for (; less(Value(e_48403), lines4_48401, 0); (e_48403 = (e_48403 + 1.0))) {
{
double u_48404 = (e_48403 / num(lines4_48401));
(void)({ const Value t99713 = l_48402; ({ const Value t99714[] = {listed({listed({Value(({ double t99715 = (num(a2_48395) - 0.6); (t99715 + (num(add(hip_48399, Value(0.6))) * u_48404)); })), ({ const Value t99716[] = {eave_48397, top2_48398, Value(u_48404)}; call(G.mix3_221, undefined, t99716, uint32_t(3)); })}), listed({Value(({ Value t99717 = add(add(a2_48395, w_48396), Value(0.6)); (num(t99717) - (num(add(hip_48399, Value(0.6))) * u_48404)); })), ({ const Value t99718[] = {eave_48397, top2_48398, Value(u_48404)}; call(G.mix3_221, undefined, t99718, uint32_t(3)); })})})}; invoke(t99713, NM(2), SITE(65720), t99714, uint32_t(1)); }); });
}
} }
(void)({ const Value t99719 = P14_48394; ({ const Value t99720[] = {l_48402, ({ const Value t99721 = K_48393; ({ const Value t99722[] = {({ const Value t99723 = K_48393; ({ const Value t99724[] = {get(get(K_48393, NM(171), SITE(65721)), NM(78), SITE(65722)), G.BLACK4_461, Value(0.4)}; invoke(t99723, NM(234), SITE(65723), t99724, uint32_t(3)); }); }), Value(0.3)}; invoke(t99721, NM(233), SITE(65724), t99722, uint32_t(2)); }); }), Value(0.6)}; invoke(t99719, NM(246), SITE(65725), t99720, uint32_t(3)); }); });
}
}
return undefined;
}
// archbridge 12856
Value w7265(const Call& c) { Globals& G = *now_; (void)c;     Value K_49061 = c[0]; Value i_49062 = c[1]; Value T4_49063 = c[2]; 
Value R3_49064 = ({ const Value t101436[] = {K_49061}; call(G.wet_524, undefined, t101436, uint32_t(1)); });
if ((!truthy(R3_49064) || ({ Value t101439 = ({ const Value t101437 = get(K_49061, NM(78), SITE(66808)); ({ const Value t101438[] = {get(i_49062, NM(77), SITE(66809)), Value(150.0)}; invoke(t101437, NM(53), SITE(66810), t101438, uint32_t(2)); }); }); less(t101439, get(R3_49064, NM(422), SITE(66811)), 1); }))) {
return undefined;
}
const Value t101440 = K_49061; needObject(t101440); Value c2_49065 = get(t101440, NM(128), SITE(66812)); Value L3_49066 = get(t101440, NM(171), SITE(66813)); Value B12_49067 = add(({ const Value t101441[] = {get(K_49061, NM(119), SITE(66814)), get(i_49062, NM(77), SITE(66815))}; call(G.far2_475, undefined, t101441, uint32_t(2)); }), Value(6.0)); double z0_49068 = 80.0; double wide4_49069 = 24.0; Value H6_49070 = add(get(R3_49064, NM(422), SITE(66816)), Value(12.0)); Value mat5_49071 = ({ const Value t101442[] = {K_49061, Value(130.0)}; call(G.matAt_511, undefined, t101442, uint32_t(2)); }); Value steel_49072 = ({ const Value t101443[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_49071, undefined, t101443, uint32_t(1)); }); Value dark5_49073 = ({ const Value t101444[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_49071, undefined, t101444, uint32_t(1)); }); Value stone2_49074 = ({ const Value t101445[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_49071, undefined, t101445, uint32_t(1)); }); Value deckq_49075 = ({ const Value t101446[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_49071, undefined, t101446, uint32_t(1)); }); double x02_49078 = (num(get(i_49062, NM(77), SITE(66817))) - (wide4_49069 / 2.0)); Value x12_49079 = add(get(i_49062, NM(77), SITE(66818)), Value((wide4_49069 / 2.0)));
if ((({ double t101448 = ({ Value t101447 = element(f7266(x12_49079, H6_49070, Value(z0_49068), K_49061), 0.0); Jmax(num(t101447), num(element(f7266(x12_49079, H6_49070, B12_49067, K_49061), 0.0))); }); (t101448 < (num(get(get(K_49061, NM(82), SITE(66819)), NM(7), SITE(66820))) - 60.0)); }) || ({ double t101450 = ({ Value t101449 = element(f7266(Value(x02_49078), H6_49070, Value(z0_49068), K_49061), 0.0); Jmin(num(t101449), num(element(f7266(Value(x02_49078), H6_49070, B12_49067, K_49061), 0.0))); }); less(Value(t101450), add(get(K_49061, NM(300), SITE(66821)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_49080 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_49082 = 14.0;
Value near__49084 = (({ Value t101455 = ({ const Value t101451 = K_49061; ({ const Value t101452[] = {get(i_49062, NM(77), SITE(66822)), Value(130.0)}; invoke(t101451, NM(296), SITE(66823), t101452, uint32_t(2)); }); }); less(t101455, ({ const Value t101453 = K_49061; ({ const Value t101454[] = {get(K_49061, NM(77), SITE(66824)), Value(130.0)}; invoke(t101453, NM(296), SITE(66825), t101454, uint32_t(2)); }); }), 1); }) ? Value(x02_49078) : x12_49079); Value far__49085 = (equal(near__49084, Value(x02_49078)) ? x12_49079 : Value(x02_49078));
for (Walk t101456(listed({element(cut3_49080, 2.0), element(cut3_49080, 1.0)})); t101456.next();) { Value u_49112 = t101456.now();
{
Value z_49113 = f7269(u_49112, z0_49068, B12_49067);
(void)f7267(listed({({ double t101457 = (num(get(R3_49064, NM(422), SITE(66826))) - 1.0); f7266(Value((x02_49078 - 2.0)), Value(t101457), add(z_49113, Value(4.0)), K_49061); }), ({ double t101458 = (num(H6_49070) - 2.0); f7266(Value((x02_49078 - 2.0)), Value(t101458), add(z_49113, Value(4.0)), K_49061); }), ({ Value t101459 = add(x12_49079, Value(2.0)); double t101460 = (num(H6_49070) - 2.0); f7266(t101459, Value(t101460), add(z_49113, Value(4.0)), K_49061); }), ({ Value t101461 = add(x12_49079, Value(2.0)); double t101462 = (num(get(R3_49064, NM(422), SITE(66827))) - 1.0); f7266(t101461, Value(t101462), add(z_49113, Value(4.0)), K_49061); })}), stone2_49074, undefined, c2_49065, K_49061);
(void)({ Value t101468 = listed({({ double t101463 = (num(get(R3_49064, NM(422), SITE(66828))) - 1.0); f7266(near__49084, Value(t101463), Value((num(z_49113) - 4.0)), K_49061); }), ({ double t101464 = (num(H6_49070) - 2.0); f7266(near__49084, Value(t101464), Value((num(z_49113) - 4.0)), K_49061); }), ({ double t101465 = (num(H6_49070) - 2.0); f7266(near__49084, Value(t101465), add(z_49113, Value(4.0)), K_49061); }), ({ double t101466 = (num(get(R3_49064, NM(422), SITE(66829))) - 1.0); f7266(near__49084, Value(t101466), add(z_49113, Value(4.0)), K_49061); })}); f7267(t101468, ({ const Value t101467[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_49071, undefined, t101467, uint32_t(1)); }), undefined, c2_49065, K_49061); });
(void)f7267(listed({({ double t101469 = (num(get(R3_49064, NM(422), SITE(66830))) - 1.0); f7266(Value((x02_49078 - 2.0)), Value(t101469), Value((num(z_49113) - 4.0)), K_49061); }), ({ double t101470 = (num(H6_49070) - 2.0); f7266(Value((x02_49078 - 2.0)), Value(t101470), Value((num(z_49113) - 4.0)), K_49061); }), ({ Value t101471 = add(x12_49079, Value(2.0)); double t101472 = (num(H6_49070) - 2.0); f7266(t101471, Value(t101472), Value((num(z_49113) - 4.0)), K_49061); }), ({ Value t101473 = add(x12_49079, Value(2.0)); double t101474 = (num(get(R3_49064, NM(422), SITE(66831))) - 1.0); f7266(t101473, Value(t101474), Value((num(z_49113) - 4.0)), K_49061); })}), stone2_49074, undefined, c2_49065, K_49061);
}
}
(void)f7270(far__49085, dark5_49073, 1.0, cut3_49080, N8_49082, H6_49070, c2_49065, z0_49068, B12_49067, K_49061);
(void)({ Value t101477 = listed({f7266(Value(x02_49078), Value((num(H6_49070) - 2.0)), Value(z0_49068), K_49061), f7266(Value(x02_49078), Value((num(H6_49070) - 2.0)), B12_49067, K_49061), f7266(x12_49079, Value((num(H6_49070) - 2.0)), B12_49067, K_49061), f7266(x12_49079, Value((num(H6_49070) - 2.0)), Value(z0_49068), K_49061)}); f7267(t101477, ({ const Value t101475 = K_49061; ({ const Value t101476[] = {G.BLACK2_393, Value(0.35)}; invoke(t101475, NM(233), SITE(66832), t101476, uint32_t(2)); }); }), Value(false), c2_49065, K_49061); });
(void)f7267(listed({f7266(near__49084, Value((num(H6_49070) - 2.2)), Value(z0_49068), K_49061), f7266(near__49084, Value((num(H6_49070) - 2.2)), B12_49067, K_49061), f7266(near__49084, H6_49070, B12_49067, K_49061), f7266(near__49084, H6_49070, Value(z0_49068), K_49061)}), deckq_49075, undefined, c2_49065, K_49061);
{
double len2_49114 = 70.0; double way3_49115 = ((num(B12_49067) - z0_49068) + (len2_49114 * 2.0)); double t_49116 = Jmod(num(({ double t101478 = (num(get(K_49061, NM(123), SITE(66833))) * 9.0); add(Value(t101478), get(i_49062, NM(106), SITE(66834))); })), (way3_49115 * 2.0)); double dir_49117 = ((t_49116 < way3_49115) ? 1.0 : (-1.0)); double a2_49118 = ((dir_49117 > 0.0) ? ((z0_49068 - len2_49114) + t_49116) : (num(add(B12_49067, Value(len2_49114))) - (t_49116 - way3_49115))); Value za_49119 = ({ const Value t101479[] = {Value(a2_49118), Value(z0_49068), B12_49067}; call(G.clamp4_220, undefined, t101479, uint32_t(3)); }); Value zb_49120 = ({ const Value t101480[] = {Value((a2_49118 + len2_49114)), Value(z0_49068), B12_49067}; call(G.clamp4_220, undefined, t101480, uint32_t(3)); }); Value X_49121 = get(i_49062, NM(77), SITE(66835));
if (((num(zb_49120) - num(za_49119)) > 2.0)) {
{
(void)({ Value t101482 = listed({f7266(X_49121, H6_49070, za_49119, K_49061), f7266(X_49121, add(H6_49070, Value(3.7)), za_49119, K_49061), f7266(X_49121, add(H6_49070, Value(3.7)), zb_49120, K_49061), f7266(X_49121, H6_49070, zb_49120, K_49061)}); f7267(t101482, ({ const Value t101481[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_49071, undefined, t101481, uint32_t(1)); }), undefined, c2_49065, K_49061); });
Value w_49122 = Value(array());
{ Value z_49123 = add(za_49119, Value(3.0));
for (; ({ Value t101484 = z_49123; less(t101484, Value((num(zb_49120) - 3.0)), 0); }); (void)(z_49123 = add(z_49123, Value(6.0)))) {
(void)({ const Value t101485 = w_49122; ({ const Value t101486[] = {listed({({ Value t101487 = add(H6_49070, Value(1.7)); f7266(X_49121, t101487, z_49123, K_49061); }), ({ Value t101488 = add(H6_49070, Value(2.9)); f7266(X_49121, t101488, z_49123, K_49061); }), ({ Value t101489 = add(H6_49070, Value(2.9)); f7266(X_49121, t101489, add(z_49123, Value(4.0)), K_49061); }), ({ Value t101490 = add(H6_49070, Value(1.7)); f7266(X_49121, t101490, add(z_49123, Value(4.0)), K_49061); })})}; invoke(t101485, NM(2), SITE(66836), t101486, uint32_t(1)); }); });
} }
for (Walk t101491(w_49122); t101491.next();) { Value q2_49124 = t101491.now();
(void)f7267(q2_49124, ({ const Value t101492 = K_49061; ({ const Value t101493[] = {({ const Value t101494 = K_49061; ({ const Value t101495[] = {({ const Value t101496 = L3_49066; ({ const Value t101497[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t101496, NM(267), SITE(66837), t101497, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t101498 = L3_49066; ({ const Value t101499[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101498, NM(101), SITE(66838), t101499, uint32_t(4)); }); }))))}; invoke(t101494, NM(234), SITE(66839), t101495, uint32_t(3)); }); })}; invoke(t101492, NM(233), SITE(66840), t101493, uint32_t(1)); }); }), Value(false), c2_49065, K_49061);
}
}
}
}
(void)f7270(near__49084, steel_49072, 1.4, cut3_49080, N8_49082, H6_49070, c2_49065, z0_49068, B12_49067, K_49061);
if (less(get(L3_49066, NM(203), SITE(66841)), Value(0.02), 1)) {
{ double e_49125 = 0.0;
for (; (e_49125 <= 24.0); (e_49125 = (e_49125 + 1.0))) {
{
Value z_49126 = f7269(Value((e_49125 / 24.0)), z0_49068, B12_49067); const Value t101501 = listOf(f7266(near__49084, add(H6_49070, Value(1.4)), z_49126, K_49061)); Value x_49127 = element(t101501, 0.0); Value y_49128 = element(t101501, 1.0); Value r_49129 = ({ const Value t101502[] = {Value(((70.0 / num(z_49126)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_220, undefined, t101502, uint32_t(3)); });
(void)({ const Value t101507 = ({ const Value t101503 = K_49061; ({ const Value t101504[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t101505 = L3_49066; ({ const Value t101506[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101505, NM(101), SITE(66842), t101506, uint32_t(4)); }); }))))}; invoke(t101503, NM(233), SITE(66843), t101504, uint32_t(2)); }); }); set(c2_49065, NM(25), t101507, SITE(66844)); t101507; });
(void)({ const Value t101508 = c2_49065; ({ const Value t101509[] = {Value((num(x_49127) - (num(r_49129) / 2.0))), Value((num(y_49128) - (num(r_49129) / 2.0))), r_49129, r_49129}; invoke(t101508, NM(44), SITE(66845), t101509, uint32_t(4)); }); });
}
} }
}
double zr_49086 = (z0_49068 - 3.0);
(void)({ Value t101511 = listed({f7266(Value(x02_49078), H6_49070, Value(zr_49086), K_49061), f7266(Value((x02_49078 - 96.0)), add(get(R3_49064, NM(422), SITE(66846)), Value(4.0)), Value(zr_49086), K_49061), f7266(Value((x02_49078 - 96.0)), Value((num(get(R3_49064, NM(422), SITE(66847))) - 1.0)), Value(zr_49086), K_49061), f7266(Value(x02_49078), Value((num(get(R3_49064, NM(422), SITE(66848))) - 1.0)), Value(zr_49086), K_49061)}); f7267(t101511, ({ const Value t101510[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_49071, undefined, t101510, uint32_t(1)); }), undefined, c2_49065, K_49061); });
for (Walk t101512(listed({x12_49079, Value(x02_49078)})); t101512.next();) { Value X_49130 = t101512.now();
{
Value P14_49131 = f126(K_49061, made(SHAPE(33), {({ const Value t101513 = K_49061; ({ const Value t101514[] = {X_49130, Value((z0_49068 - 2.0))}; invoke(t101513, NM(296), SITE(66849), t101514, uint32_t(2)); }); }), ({ const Value t101515 = K_49061; ({ const Value t101516[] = {H6_49070, Value((z0_49068 - 2.0))}; invoke(t101515, NM(297), SITE(66850), t101516, uint32_t(2)); }); }), Value(({ Value t101517 = get(K_49061, NM(181), SITE(66851)); (num(t101517) / num(add(Value((z0_49068 - 2.0)), get(K_49061, NM(285), SITE(66852))))); })), mat5_49071, ({ const Value t101518 = K_49061; ({ const Value t101519[] = {get(K_49061, NM(48), SITE(66853)), Value(0.6)}; invoke(t101518, NM(233), SITE(66854), t101519, uint32_t(2)); }); }), get(T4_49063, NM(126), SITE(66855))}), undefined);
(void)({ const Value t101520 = P14_49131; ({ const Value t101521[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t101520, NM(82), SITE(66856), t101521, uint32_t(5)); }); });
(void)({ const Value t101522 = P14_49131; ({ const Value t101523[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t101524 = P14_49131; ({ const Value t101525[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t101524, NM(249), SITE(66857), t101525, uint32_t(1)); }); })}; invoke(t101522, NM(245), SITE(66858), t101523, uint32_t(2)); }); });
(void)({ const Value t101526 = P14_49131; ({ const Value t101527[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_49062, NM(106), SITE(66859)))) & i32(511.0))), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101526, NM(254), SITE(66860), t101527, uint32_t(10)); }); });
}
}
{
Value l_49132 = Value(array());
{ double e_49133 = 0.0;
for (; (e_49133 < 7.0); (e_49133 = (e_49133 + 1.0))) {
{
double a2_49134 = ((x02_49078 - 12.0) - (e_49133 * 11.0)); double h4_49135 = (num(({ const Value t101529[] = {H6_49070, add(get(R3_49064, NM(422), SITE(66861)), Value(4.0)), Value((((e_49133 * 11.0) + 9.0) / 93.0))}; call(G.mix3_221, undefined, t101529, uint32_t(3)); })) - 2.4); Value f0_49136 = ({ const Value t101530 = get(K_49061, NM(78), SITE(66862)); ({ const Value t101531[] = {Value(a2_49134), Value(zr_49086)}; invoke(t101530, NM(53), SITE(66863), t101531, uint32_t(2)); }); });
if (((h4_49135 - num(f0_49136)) > 2.6)) {
(void)({ const Value t101532 = l_49132; ({ const Value t101533[] = {listed({Value(a2_49134), f0_49136, Value(h4_49135)})}; invoke(t101532, NM(2), SITE(66864), t101533, uint32_t(1)); }); });
}
}
} }
for (Walk t101534(l_49132); t101534.next();) { const Value t101535 = listOf(t101534.now()); Value a2_49137 = element(t101535, 0.0); Value f0_49138 = element(t101535, 1.0); Value h4_49139 = element(t101535, 2.0);
{
(void)({ const Value t101536 = c2_49065; invoke(t101536, NM(159), SITE(66865), nullptr, uint32_t(0)); });
(void)({ const Value t101537 = c2_49065; ({ Arr* t101538 = array(1); spread(t101538, f7266(Value((num(a2_49137) - 3.4)), f0_49138, Value(zr_49086), K_49061)); const Value t101538r = invoke(t101537, NM(166), SITE(66866), t101538->a, uint32_t(t101538->n)); keep(t101538); t101538r; }); });
(void)({ const Value t101539 = c2_49065; ({ Arr* t101540 = array(1); spread(t101540, ({ double t101541 = (num(a2_49137) - 3.4); f7266(Value(t101541), Value((num(add(f0_49138, h4_49139)) / 2.0)), Value(zr_49086), K_49061); })); const Value t101540r = invoke(t101539, NM(165), SITE(66867), t101540->a, uint32_t(t101540->n)); keep(t101540); t101540r; }); });
(void)({ const Value t101542 = c2_49065; ({ Arr* t101543 = array(2); spread(t101543, f7266(Value((num(a2_49137) - 3.0)), h4_49139, Value(zr_49086), K_49061)); spread(t101543, f7266(a2_49137, h4_49139, Value(zr_49086), K_49061)); const Value t101543r = invoke(t101542, NM(212), SITE(66868), t101543->a, uint32_t(t101543->n)); keep(t101543); t101543r; }); });
(void)({ const Value t101544 = c2_49065; ({ Arr* t101545 = array(2); spread(t101545, f7266(add(a2_49137, Value(3.0)), h4_49139, Value(zr_49086), K_49061)); spread(t101545, ({ Value t101546 = add(a2_49137, Value(3.4)); f7266(t101546, Value((num(add(f0_49138, h4_49139)) / 2.0)), Value(zr_49086), K_49061); })); const Value t101545r = invoke(t101544, NM(212), SITE(66869), t101545->a, uint32_t(t101545->n)); keep(t101545); t101545r; }); });
(void)({ const Value t101547 = c2_49065; ({ Arr* t101548 = array(1); spread(t101548, f7266(add(a2_49137, Value(3.4)), f0_49138, Value(zr_49086), K_49061)); const Value t101548r = invoke(t101547, NM(165), SITE(66870), t101548->a, uint32_t(t101548->n)); keep(t101548); t101548r; }); });
(void)({ const Value t101549 = c2_49065; invoke(t101549, NM(164), SITE(66871), nullptr, uint32_t(0)); });
(void)({ const Value t101551 = ({ const Value t101550[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_49071, undefined, t101550, uint32_t(1)); }); set(c2_49065, NM(25), t101551, SITE(66872)); t101551; });
(void)({ const Value t101552 = c2_49065; invoke(t101552, NM(161), SITE(66873), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// poly2 12859
Value f7267(Value l_49090, Value q2_49091, Value line8_49092, Value c2_49065, Value K_49061) { if (missing(line8_49092)) line8_49092 = Value(true); 
(void)({ const Value t101557 = c2_49065; invoke(t101557, NM(159), SITE(66876), nullptr, uint32_t(0)); });
(void)({ const Value t101558 = l_49090; ({ const Value t101559[] = {Value(function(w7268, "", 2, {c2_49065}, 2))}; invoke(t101558, NM(21), SITE(66877), t101559, uint32_t(1)); }); });
(void)({ const Value t101560 = c2_49065; invoke(t101560, NM(164), SITE(66878), nullptr, uint32_t(0)); });
(void)({ const Value t101561 = q2_49091; set(c2_49065, NM(25), t101561, SITE(66879)); t101561; });
(void)({ const Value t101562 = c2_49065; invoke(t101562, NM(161), SITE(66880), nullptr, uint32_t(0)); });
if (truthy(line8_49092)) {
{
(void)({ const Value t101565 = ({ const Value t101563 = K_49061; ({ const Value t101564[] = {get(K_49061, NM(48), SITE(66881)), Value(0.5)}; invoke(t101563, NM(233), SITE(66882), t101564, uint32_t(2)); }); }); set(c2_49065, NM(158), t101565, SITE(66883)); t101565; });
(void)({ const double t101566 = 0.8; set(c2_49065, NM(162), Value(t101566), SITE(66884)); t101566; });
(void)({ const Value t101567 = c2_49065; invoke(t101567, NM(163), SITE(66885), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// near2 13204
Value w7281(const Call& c) { (void)c;     Value K_49249 = c[0]; 
return ({ const Value t101960 = global(NM(50), SITE(67127)); ({ const Value t101961[] = {Value(function(w7282, "", 1, {K_49249}, 2)), made(SHAPE(501), {Value(function(w7283, "sun", 1, {K_49249}, 2))})}; invoke(t101960, NM(427), SITE(67128), t101961, uint32_t(2)); }); });
}
// fences 13936
Value w7341(const Call& c) { (void)c;     Value K_49615 = c[0]; Value i_49616 = c[1]; Value T4_49617 = c[2]; 
const Value t102870 = K_49615; needObject(t102870); Value c2_49618 = get(t102870, NM(128), SITE(67779)); const Value t102871 = T4_49617; needObject(t102871); Value m3_49619 = get(t102871, NM(235), SITE(67780)); Value X_49620 = get(t102871, NM(83), SITE(67781)); Value y_49621 = get(t102871, NM(8), SITE(67782)); double W8_49622 = 210.0;
(void)({ const Value t102872 = c2_49618; invoke(t102872, NM(159), SITE(67783), nullptr, uint32_t(0)); });
{ double e_49625 = 0.0;
for (; (e_49625 <= 30.0); (e_49625 = (e_49625 + 1.0))) {
{
double u_49626 = ((e_49625 / 15.0) - 1.0);
(void)({ const Value t102874 = c2_49618; ({ const Value t102875[] = {add(X_49620, Value(((u_49626 * W8_49622) * num(m3_49619)))), Value((num(y_49621) - ((f7342(u_49626, i_49616) - 2.0) * num(m3_49619))))}; invoke(t102874, NM(165), SITE(67784), t102875, uint32_t(2)); }); });
}
} }
(void)({ const Value t102876 = c2_49618; ({ const Value t102877[] = {add(X_49620, Value((W8_49622 * num(m3_49619)))), add(y_49621, Value((12.0 * num(m3_49619))))}; invoke(t102876, NM(165), SITE(67785), t102877, uint32_t(2)); }); });
(void)({ const Value t102878 = c2_49618; ({ const Value t102879[] = {Value((num(X_49620) - (W8_49622 * num(m3_49619)))), add(y_49621, Value((12.0 * num(m3_49619))))}; invoke(t102878, NM(165), SITE(67786), t102879, uint32_t(2)); }); });
(void)({ const Value t102880 = c2_49618; invoke(t102880, NM(164), SITE(67787), nullptr, uint32_t(0)); });
(void)({ const Value t102885 = ({ const Value t102881 = K_49615; ({ const Value t102882[] = {({ const Value t102883 = K_49615; ({ const Value t102884[] = {get(K_49615, NM(364), SITE(67788)), get(get(K_49615, NM(171), SITE(67789)), NM(274), SITE(67790)), get(T4_49617, NM(365), SITE(67791))}; invoke(t102883, NM(234), SITE(67792), t102884, uint32_t(3)); }); })}; invoke(t102881, NM(233), SITE(67793), t102882, uint32_t(1)); }); }); set(c2_49618, NM(25), t102885, SITE(67794)); t102885; });
(void)({ const Value t102886 = c2_49618; invoke(t102886, NM(161), SITE(67795), nullptr, uint32_t(0)); });
(void)({ const Value t102887 = get(T4_49617, NM(48), SITE(67796)); set(c2_49618, NM(158), t102887, SITE(67797)); t102887; });
(void)({ const double t102888 = 0.7; set(c2_49618, NM(162), Value(t102888), SITE(67798)); t102888; });
(void)({ const Value t102889 = c2_49618; invoke(t102889, NM(163), SITE(67799), nullptr, uint32_t(0)); });
(void)({ const Value t102890 = get(T4_49617, NM(48), SITE(67800)); set(c2_49618, NM(158), t102890, SITE(67801)); t102890; });
(void)({ const double t102891 = Jmax(0.7, (0.3 * num(m3_49619))); set(c2_49618, NM(162), Value(t102891), SITE(67802)); t102891; });
(void)({ const Value t102892 = c2_49618; invoke(t102892, NM(159), SITE(67803), nullptr, uint32_t(0)); });
{ double j_49627 = 0.0;
for (; (j_49627 < 7.0); (j_49627 = (j_49627 + 1.0))) {
{
double a2_49628 = ((num(({ const Value t102894 = T4_49617; ({ const Value t102895[] = {Value(1.0), Value(j_49627)}; invoke(t102894, NM(126), SITE(67804), t102895, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_49629 = add(X_49620, Value((a2_49628 * num(m3_49619)))); double Y02_49630 = (num(y_49621) - (({ double t102896 = (f7342(((a2_49628 + 12.0) / W8_49622), i_49616) - 8.0); Jmin(t102896, (10.0 + (j_49627 * 5.0))); }) * num(m3_49619)));
{ double e_49631 = 0.0;
for (; (e_49631 < 7.0); (e_49631 = (e_49631 + 1.0))) {
{
(void)({ const Value t102898 = c2_49618; ({ const Value t102899[] = {add(x_49629, Value(((e_49631 * 4.0) * num(m3_49619)))), Value(Y02_49630)}; invoke(t102898, NM(166), SITE(67805), t102899, uint32_t(2)); }); });
(void)({ const Value t102900 = c2_49618; ({ const Value t102901[] = {add(x_49629, Value((((e_49631 * 4.0) - 0.8) * num(m3_49619)))), Value((Y02_49630 - (3.6 * num(m3_49619))))}; invoke(t102900, NM(165), SITE(67806), t102901, uint32_t(2)); }); });
}
} }
for (Walk t102902(listed({Value(1.2), Value(2.4), Value(3.4)})); t102902.next();) { Value b_49632 = t102902.now();
{
(void)({ const Value t102903 = c2_49618; ({ const Value t102904[] = {Value((num(x_49629) - (0.8 * num(m3_49619)))), Value((Y02_49630 - (num(b_49632) * num(m3_49619))))}; invoke(t102903, NM(166), SITE(67807), t102904, uint32_t(2)); }); });
(void)({ const Value t102905 = c2_49618; ({ const Value t102906[] = {add(x_49629, Value((24.0 * num(m3_49619)))), Value((Y02_49630 - (num(b_49632) * num(m3_49619))))}; invoke(t102905, NM(165), SITE(67808), t102906, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t102913 = ({ const Value t102907 = K_49615; ({ const Value t102908[] = {({ const Value t102909 = K_49615; ({ const Value t102910[] = {({ const Value t102911 = get(K_49615, NM(171), SITE(67809)); ({ const Value t102912[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t102911, NM(267), SITE(67810), t102912, uint32_t(1)); }); }), get(get(K_49615, NM(171), SITE(67811)), NM(274), SITE(67812)), get(T4_49617, NM(365), SITE(67813))}; invoke(t102909, NM(234), SITE(67814), t102910, uint32_t(3)); }); })}; invoke(t102907, NM(233), SITE(67815), t102908, uint32_t(1)); }); }); set(c2_49618, NM(158), t102913, SITE(67816)); t102913; });
(void)({ const Value t102914 = c2_49618; invoke(t102914, NM(163), SITE(67817), nullptr, uint32_t(0)); });
return undefined;
}
// band 14525
Value w7371(const Call& c) { Globals& G = *now_; (void)c;     Value K_49842 = c[0]; Value q2_49843 = c[1]; Value T4_49844 = c[2]; 
const Value t103658 = K_49842; needObject(t103658); Value c2_49845 = get(t103658, NM(128), SITE(68388)); const Value t103659 = T4_49844; needObject(t103659); Value m3_49846 = get(t103659, NM(235), SITE(68389));
{ double j_49847 = 0.0;
for (; (j_49847 < 9.0); (j_49847 = (j_49847 + 1.0))) {
{
Value X_49848 = ({ Value t103661 = get(q2_49843, NM(77), SITE(68390)); add(t103661, Value(((j_49847 - 4.0) * 1.35))); }); const Value t103664 = listOf(({ const Value t103662 = T4_49844; ({ const Value t103663[] = {X_49848}; invoke(t103662, NM(53), SITE(68391), t103663, uint32_t(1)); }); })); Value x_49849 = element(t103664, 0.0); Value y_49850 = element(t103664, 1.0);
(void)({ const Value t103665 = K_49842; ({ const Value t103666[] = {X_49848, get(q2_49843, NM(108), SITE(68392)), made(SHAPE(1263), {TX(6555), TX(6556), Value(2.0), TX(6557), Value(1.0), TX(623)})}; invoke(t103665, NM(125), SITE(68393), t103666, uint32_t(3)); }); });
(void)({ const Value t103670 = ({ const Value t103669 = ({ const Value t103667 = T4_49844; ({ const Value t103668[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t103667, NM(161), SITE(68394), t103668, uint32_t(1)); }); }); set(c2_49845, NM(25), t103669, SITE(68395)); t103669; }); set(c2_49845, NM(158), t103670, SITE(68396)); t103670; });
if ((Jmod(j_49847, 4.0) == 3.0)) {
{
(void)({ const Value t103673 = ({ const Value t103671 = T4_49844; ({ const Value t103672[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t103671, NM(161), SITE(68397), t103672, uint32_t(1)); }); }); set(c2_49845, NM(25), t103673, SITE(68398)); t103673; });
(void)({ const Value t103674 = c2_49845; invoke(t103674, NM(159), SITE(68399), nullptr, uint32_t(0)); });
(void)({ const Value t103675 = c2_49845; ({ const Value t103676[] = {add(x_49849, Value((0.4 * num(m3_49846)))), Value((num(y_49850) - (1.05 * num(m3_49846)))), Value((0.2 * num(m3_49846))), Value((0.42 * num(m3_49846))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103675, NM(160), SITE(68400), t103676, uint32_t(7)); }); });
(void)({ const Value t103677 = c2_49845; invoke(t103677, NM(161), SITE(68401), nullptr, uint32_t(0)); });
(void)({ const Value t103678 = get(T4_49844, NM(239), SITE(68402)); set(c2_49845, NM(158), t103678, SITE(68403)); t103678; });
(void)({ const double t103679 = 0.7; set(c2_49845, NM(162), Value(t103679), SITE(68404)); t103679; });
(void)({ const Value t103680 = c2_49845; invoke(t103680, NM(163), SITE(68405), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t103681 = Jmax(1.0, (0.07 * num(m3_49846))); set(c2_49845, NM(162), Value(t103681), SITE(68406)); t103681; });
(void)({ const Value t103682 = c2_49845; invoke(t103682, NM(159), SITE(68407), nullptr, uint32_t(0)); });
(void)({ const Value t103683 = c2_49845; ({ const Value t103684[] = {add(x_49849, Value((0.16 * num(m3_49846)))), Value((num(y_49850) - (1.5 * num(m3_49846))))}; invoke(t103683, NM(166), SITE(68408), t103684, uint32_t(2)); }); });
(void)({ const Value t103685 = c2_49845; ({ const Value t103686[] = {add(x_49849, Value((0.7 * num(m3_49846)))), Value((num(y_49850) - (1.46 * num(m3_49846))))}; invoke(t103685, NM(165), SITE(68409), t103686, uint32_t(2)); }); });
(void)({ const Value t103687 = c2_49845; invoke(t103687, NM(163), SITE(68410), nullptr, uint32_t(0)); });
(void)({ const Value t103688 = c2_49845; invoke(t103688, NM(159), SITE(68411), nullptr, uint32_t(0)); });
(void)({ const Value t103689 = c2_49845; ({ const Value t103690[] = {add(x_49849, Value((0.66 * num(m3_49846)))), Value((num(y_49850) - (1.47 * num(m3_49846))))}; invoke(t103689, NM(166), SITE(68412), t103690, uint32_t(2)); }); });
(void)({ const Value t103691 = c2_49845; ({ const Value t103692[] = {add(x_49849, Value((0.92 * num(m3_49846)))), Value((num(y_49850) - (1.64 * num(m3_49846))))}; invoke(t103691, NM(165), SITE(68413), t103692, uint32_t(2)); }); });
(void)({ const Value t103693 = c2_49845; ({ const Value t103694[] = {add(x_49849, Value((0.92 * num(m3_49846)))), Value((num(y_49850) - (1.3 * num(m3_49846))))}; invoke(t103693, NM(165), SITE(68414), t103694, uint32_t(2)); }); });
(void)({ const Value t103695 = c2_49845; invoke(t103695, NM(161), SITE(68415), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t103696 = K_49842; ({ const Value t103697[] = {add(get(q2_49843, NM(77), SITE(68416)), Value(7.4)), get(q2_49843, NM(108), SITE(68417)), ({ Obj* t103698 = object(5); copyInto(t103698, ({ const Value t103699 = K_49842; ({ const Value t103700[] = {get(q2_49843, NM(110), SITE(68418))}; invoke(t103699, NM(353), SITE(68419), t103700, uint32_t(1)); }); })); t103698->put(NM(113), TX(959)); t103698->put(NM(114), Value((-1.0))); t103698->put(NM(143), Value(2.0)); t103698->put(NM(144), TX(6557)); Value{t103698}; })}; invoke(t103696, NM(125), SITE(68420), t103697, uint32_t(3)); }); });
return undefined;
}
// function 15302
Value w7409(const Call& c) { (void)c;     const Value t104657 = listOf(c[0]); Value x_50151 = element(t104657, 0.0); Value y_50152 = element(t104657, 1.0); 
return listed({add(x_50151, Value(0.7)), Value((num(y_50152) - 2.2))});
}
// wood 16751
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51041 = c[0]; Value r_51042 = c[1]; Value s2_51043 = c[2]; 
{ double e_51044 = 0.0;
for (; (e_51044 < 9.0); (e_51044 = (e_51044 + 1.0))) {
(void)({ const Value t107254 = P14_51041; ({ const Value t107255[] = {Value(({ double t107257 = ((-40.0) + (e_51044 * 10.0)); (t107257 + (4.0 * num(({ const Value t107256[] = {s2_51043, Value(e_51044)}; call(G.hash_224, undefined, t107256, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t107258[] = {s2_51043, Value(e_51044), Value(1.0)}; call(G.hash_224, undefined, t107258, uint32_t(3)); }))))), (less(({ const Value t107259[] = {s2_51043, Value(e_51044), Value(2.0)}; call(G.hash_224, undefined, t107259, uint32_t(3)); }), Value(0.7), 0) ? TX(82) : TX(6575)), Value(e_51044)}; invoke(t107254, NM(261), SITE(70638), t107255, uint32_t(5)); }); });
} }
return undefined;
}
// function 16825
Value w7538(const Call& c) { (void)c;   const Value k_51127 = c.fn->held_()[0];  Value R3_51131 = c[0]; 
return Value((truthy(element(R3_51131, k_51127)) ? 1.0 : 0.0));
}
// gate 17233
Value w7551(const Call& c) { Globals& G = *now_; (void)c;     Value K_51198 = c[0]; Value X_51199 = c[1]; Value z_51200 = c[2]; Value m3_51201 = c[3]; Value h4_51202 = c[4]; 
Value P14_51203 = f126(K_51198, made(SHAPE(33), {({ const Value t107533 = K_51198; ({ const Value t107534[] = {X_51199, z_51200}; invoke(t107533, NM(296), SITE(70838), t107534, uint32_t(2)); }); }), add(({ const Value t107535 = K_51198; ({ const Value t107536[] = {({ const Value t107537 = get(K_51198, NM(119), SITE(70839)); ({ const Value t107538[] = {add(X_51199, Value(20.0))}; invoke(t107537, NM(40), SITE(70840), t107538, uint32_t(1)); }); }), z_51200}; invoke(t107535, NM(297), SITE(70841), t107536, uint32_t(2)); }); }), Value(2.0)), m3_51201, ({ const Value t107539[] = {K_51198}; call(G.near_462, undefined, t107539, uint32_t(1)); }), get(K_51198, NM(239), SITE(70842)), Value(function(w7552, "r", 1, {h4_51202}, 2))}), undefined); Value s2_51204 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t107540 = P14_51203; ({ const Value t107541[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_51204}; invoke(t107540, NM(82), SITE(70843), t107541, uint32_t(5)); }); });
(void)({ const Value t107542 = P14_51203; ({ const Value t107543[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t107544 = P14_51203; ({ const Value t107545[] = {G.TILE_396}; invoke(t107544, NM(249), SITE(70844), t107545, uint32_t(1)); }); })}; invoke(t107542, NM(245), SITE(70845), t107543, uint32_t(2)); }); });
(void)({ const Value t107546 = P14_51203; ({ const Value t107547[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1278), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107546, NM(254), SITE(70846), t107547, uint32_t(10)); }); });
for (Walk t107548(listed({Value((-7.0)), Value(45.6)})); t107548.next();) { Value a2_51206 = t107548.now();
{
(void)({ const Value t107549 = P14_51203; ({ const Value t107550[] = {a2_51206, Value((-0.3)), Value(5.0), Value(9.4), s2_51204}; invoke(t107549, NM(255), SITE(70847), t107550, uint32_t(5)); }); });
(void)({ const Value t107551 = P14_51203; ({ const Value t107552[] = {listed({listed({Value((num(a2_51206) - 0.5)), Value(9.0)}), listed({add(a2_51206, Value(2.5)), Value(14.0)}), listed({add(a2_51206, Value(5.5)), Value(9.0)})}), ({ const Value t107553 = P14_51203; ({ const Value t107554[] = {G.TILE_396}; invoke(t107553, NM(249), SITE(70848), t107554, uint32_t(1)); }); })}; invoke(t107551, NM(245), SITE(70849), t107552, uint32_t(2)); }); });
(void)({ const Value t107555 = P14_51203; ({ const Value t107556[] = {add(a2_51206, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1278), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t107555, NM(254), SITE(70850), t107556, uint32_t(10)); }); });
}
}
(void)({ const Value t107557 = P14_51203; ({ const Value t107558[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_51204}; invoke(t107557, NM(82), SITE(70851), t107558, uint32_t(5)); }); });
(void)({ const Value t107559 = P14_51203; ({ const Value t107560[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t107559, NM(252), SITE(70852), t107560, uint32_t(3)); }); });
(void)({ const Value t107561 = P14_51203; ({ const Value t107562[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t107561, NM(246), SITE(70853), t107562, uint32_t(3)); }); });
(void)({ const Value t107563 = P14_51203; ({ const Value t107564[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t107563, NM(254), SITE(70854), t107564, uint32_t(9)); }); });
(void)({ const Value t107565 = P14_51203; ({ const Value t107566[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t107567 = P14_51203; ({ const Value t107568[] = {G.TILE_396}; invoke(t107567, NM(249), SITE(70855), t107568, uint32_t(1)); }); })}; invoke(t107565, NM(245), SITE(70856), t107566, uint32_t(2)); }); });
(void)({ const Value t107569 = P14_51203; ({ const Value t107570[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107569, NM(82), SITE(70857), t107570, uint32_t(5)); }); });
(void)({ const Value t107571 = P14_51203; ({ const Value t107572[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t107571, NM(245), SITE(70858), t107572, uint32_t(2)); }); });
(void)({ const Value t107573 = P14_51203; ({ const Value t107574[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t107573, NM(231), SITE(70859), t107574, uint32_t(4)); }); });
(void)({ const Value t107575 = P14_51203; ({ const Value t107576[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_51201))))}; invoke(t107575, NM(246), SITE(70860), t107576, uint32_t(3)); }); });
return undefined;
}
// carriage 18286
Value w7637(const Call& c) { Globals& G = *now_; (void)c;     Value K_51600 = c[0]; Value q2_51601 = c[1]; Value T4_51602 = c[2]; 
if (!truthy(({ const Value t108497[] = {K_51600}; call(G.out_640, undefined, t108497, uint32_t(1)); }))) {
return undefined;
}
Value g_51603 = ({ const Value t108498[] = {K_51600, Value(90.0), Value(1.7), Value((num(({ const Value t108499 = T4_51602; ({ const Value t108500[] = {Value(1.0)}; invoke(t108499, NM(126), SITE(71467), t108500, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108498, uint32_t(4)); }); Value X_51604 = ({ Value t108501 = get(q2_51601, NM(77), SITE(71468)); add(t108501, get(g_51603, NM(7), SITE(71469))); }); Value d_51605 = get(g_51603, NM(114), SITE(71470)); const Value t108504 = listOf(({ const Value t108502 = T4_51602; ({ const Value t108503[] = {Value((num(X_51604) - (num(d_51605) * 3.8)))}; invoke(t108502, NM(53), SITE(71471), t108503, uint32_t(1)); }); })); Value x_51606 = element(t108504, 0.0); Value y_51607 = element(t108504, 1.0); Value P14_51608 = ({ Value t108506 = ({ Obj* t108505 = object(3); copyInto(t108505, T4_51602); t108505->put(NM(7), x_51606); t108505->put(NM(8), y_51607); Value{t108505}; }); f126(K_51600, t108506, made(SHAPE(183), {d_51605})); });
(void)({ const Value t108507 = K_51600; ({ const Value t108508[] = {TX(977), add(X_51604, Value((num(d_51605) * 0.4))), get(q2_51601, NM(108), SITE(71472)), made(SHAPE(399), {d_51605, Value(((num(get(g_51603, NM(80), SITE(71473))) * 1.8) + 1.0)), TX(6620), get(K_51600, NM(123), SITE(71474))})}; invoke(t108507, NM(946), SITE(71475), t108508, uint32_t(4)); }); });
(void)({ const Value t108509 = K_51600; ({ const Value t108510[] = {TX(977), X_51604, get(q2_51601, NM(108), SITE(71476)), made(SHAPE(399), {d_51605, Value((num(get(g_51603, NM(80), SITE(71477))) * 1.8)), TX(725), get(K_51600, NM(123), SITE(71478))})}; invoke(t108509, NM(946), SITE(71479), t108510, uint32_t(4)); }); });
for (Walk t108511(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t108511.next();) { const Value t108512 = listOf(t108511.now()); Value a2_51610 = element(t108512, 0.0); Value r_51611 = element(t108512, 1.0);
{
(void)({ const Value t108513 = P14_51608; ({ const Value t108514[] = {a2_51610, r_51611, r_51611, null}; invoke(t108513, NM(231), SITE(71480), t108514, uint32_t(4)); }); });
(void)({ const Value t108515 = P14_51608; ({ const Value t108516[] = {({ const Value t108517 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t108518[] = {Value(function(w7638, "", 1, {g_51603, r_51611, a2_51610}, 2))}; invoke(t108517, NM(16), SITE(71481), t108518, uint32_t(1)); }); }), get(P14_51608, NM(239), SITE(71482)), Value(0.7)}; invoke(t108515, NM(246), SITE(71483), t108516, uint32_t(3)); }); });
}
}
(void)({ const Value t108519 = P14_51608; ({ const Value t108520[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t108519, NM(245), SITE(71484), t108520, uint32_t(2)); }); });
(void)({ const Value t108521 = P14_51608; ({ const Value t108522[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_51608, NM(239), SITE(71485)), Value(1.1)}; invoke(t108521, NM(246), SITE(71486), t108522, uint32_t(3)); }); });
(void)({ const Value t108523 = P14_51608; ({ const Value t108524[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_51608, NM(239), SITE(71487)), Value(1.0)}; invoke(t108523, NM(246), SITE(71488), t108524, uint32_t(3)); }); });

(void)f7639((-1.5), made(SHAPE(570), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_51602, X_51604, d_51605, K_51600, P14_51608);
(void)f7639((-0.8), made(SHAPE(570), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_51602, X_51604, d_51605, K_51600, P14_51608);
(void)f7639(1.0, made(SHAPE(1300), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_51602, X_51604, d_51605, K_51600, P14_51608);
return undefined;
}
// pick2 20764
Value w7731(const Call& c) { (void)c;     Value list5_51951 = c[0]; Value r_51952 = c[1]; 
double a2_51953 = (num(r_51952) * num(({ const Value t109317 = list5_51951; ({ const Value t109318[] = {Value(function(w7732, "", 2, {}, 2)), Value(0.0)}; invoke(t109317, NM(498), SITE(71928), t109318, uint32_t(2)); }); })));
for (Walk t109319(list5_51951); t109319.next();) { Value e_51956 = t109319.now();
if (((a2_51953 = ({ double t109320 = a2_51953; (t109320 - num(element(e_51956, 1.0))); })) <= 0.0)) {
return e_51956;
}
}
return element(list5_51951, 0.0);
}
// function 21402
Value w7787(const Call& c) { (void)c;   const Value prep_52182 = c.fn->held_()[0]; const Value L3_52173 = c.fn->held_()[1]; const Value V3_52167 = c.fn->held_()[2]; const Value moto2_52164 = c.fn->held_()[3];  Value o2_52184 = c[0]; 
(void)({ const Value t110008[] = {o2_52184}; call(prep_52182, undefined, t110008, uint32_t(1)); });
(void)({ const Value t110009 = L3_52173; set(o2_52184, NM(147), t110009, SITE(72660)); t110009; });
(void)({ const double t110010 = 1200.0; set(o2_52184, NM(337), Value(t110010), SITE(72661)); t110010; });
(void)({ const double t110011 = 9.0; set(o2_52184, NM(479), Value(t110011), SITE(72662)); t110011; });
(void)({ const double t110012 = 9.0; set(o2_52184, NM(1041), Value(t110012), SITE(72663)); t110012; });
(void)({ const Value t110014 = ({ const Value t110013 = V3_52167; set(o2_52184, NM(596), t110013, SITE(72664)); t110013; }); set(o2_52184, NM(470), t110014, SITE(72665)); t110014; });
(void)({ const double t110015 = 7.5; set(o2_52184, NM(84), Value(t110015), SITE(72666)); t110015; });
(void)({ const bool t110016 = !truthy(moto2_52164); set(o2_52184, NM(2720), Value(t110016), SITE(72667)); t110016; });
(void)({ const double t110017 = 3.4; set(o2_52184, NM(2721), Value(t110017), SITE(72668)); t110017; });
(void)({ const double t110018 = 3.4; set(o2_52184, NM(600), Value(t110018), SITE(72669)); t110018; });
(void)({ const double t110019 = 0.4; set(o2_52184, NM(303), Value(t110019), SITE(72670)); t110019; });
(void)({ const double t110020 = Jmax(num(get(o2_52184, NM(13), SITE(72671))), 72.0); set(o2_52184, NM(13), Value(t110020), SITE(72672)); t110020; });
(void)({ const double t110021 = Jmax(num(get(o2_52184, NM(594), SITE(72673))), 190.0); set(o2_52184, NM(594), Value(t110021), SITE(72674)); t110021; });
return undefined;
}
// function 21783
Value w7834(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52381 = c.fn->held_()[0]; const Value v_52382 = c.fn->held_()[1];  Value o2_52396 = c[0]; 
return Value((((less(get(o2_52396, NM(114), SITE(73293)), Value(0.0), 0) && !truthy(get(o2_52396, NM(523), SITE(73294)))) && less(get(o2_52396, NM(77), SITE(73295)), s2_52381, 1)) && ({ double t110583 = (num(get(o2_52396, NM(77), SITE(73296))) - num(s2_52381)); (t110583 < ({ double t110582 = G.FAR_775; (t110582 + (num(v_52382) * 0.3)); })); })));
}
// brave 22328
Value w7879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(830), SITE(73924)), NM(167), SITE(73925))) - 26.0) / 20.0))))));
}
// strip 22726
Value w7927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_52866 = c[0]; Value t1_52867 = c[1]; Value o_52868 = c[2]; 
Value a2_52869 = get(self, NM(1432), SITE(74373)); Value i_52870 = ({ const Value t111661[] = {Value(Jround((num(t0_52866) / G.STEP2_806))), Value(0.0), Value(G.SEE_807)}; call(G.clamp4_220, undefined, t111661, uint32_t(3)); }); Value j_52871 = ({ const Value t111662[] = {Value(std::ceil((num(t1_52867) / G.STEP2_806))), i_52870, Value(G.SEE_807)}; call(G.clamp4_220, undefined, t111662, uint32_t(3)); });
double lo_52872 = 99.0; double hi_52873 = (-99.0);
{ Value k_52879 = i_52870;
for (; less(k_52879, j_52871, 2); (k_52879 = Value((num(k_52879) + 1.0)))) {
{
(void)(lo_52872 = ({ double t111664 = lo_52872; Jmin(t111664, num(element(a2_52869, k_52879))); }));
(void)(hi_52873 = ({ double t111665 = hi_52873; Jmax(t111665, num(element(a2_52869, k_52879))); }));
}
} }
if (truthy(({ const Value t111672 = ({ const Value t111666 = o_52868; !truthy(t111666) ? t111666 : Value(less(get(o_52868, NM(114), SITE(74374)), Value(0.0), 1)); }); !truthy(t111672) ? t111672 : Value((less(t0_52866, Value(1.2), 0) || (std::fabs(({ Value t111671 = ({ const Value t111667 = self; ({ const Value t111668[] = {get(self, NM(519), SITE(74375))}; invoke(t111667, NM(8), SITE(74376), t111668, uint32_t(1)); }); }); (num(t111671) - num(({ const Value t111669 = self; ({ const Value t111670[] = {get(self, NM(2736), SITE(74377))}; invoke(t111669, NM(8), SITE(74378), t111670, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_52880 = ({ const Value t111673 = self; ({ const Value t111674[] = {get(self, NM(519), SITE(74379))}; invoke(t111673, NM(8), SITE(74380), t111674, uint32_t(1)); }); });
(void)(lo_52872 = ({ double t111675 = lo_52872; Jmin(Jmin(t111675, num(g_52880)), Jmax(num(element(a2_52869, 0.0)), num(g_52880))); }));
(void)(hi_52873 = ({ double t111676 = hi_52873; Jmax(Jmax(t111676, num(g_52880)), Jmin(num(element(a2_52869, 0.0)), num(g_52880))); }));
}
}
Value h4_52874 = ({ const Value t111677[] = {get(self, NM(830), SITE(74381))}; call(G.halfOf_798, undefined, t111677, uint32_t(1)); }); Value q2_52875 = get(get(self, NM(830), SITE(74382)), NM(467), SITE(74383)); Value z_52876 = ({ const Value t111678 = get(get(self, NM(830), SITE(74384)), NM(4), SITE(74385)); ({ const Value t111679[] = {(truthy(o_52868) ? get(o_52868, NM(77), SITE(74386)) : get(get(self, NM(830), SITE(74387)), NM(77), SITE(74388)))}; invoke(t111678, NM(116), SITE(74389), t111679, uint32_t(1)); }); }); double e_52877 = (truthy(({ const Value t111686 = ({ const Value t111684 = o_52868; !truthy(t111684) ? t111684 : Value(!equal(get(self, NM(135), SITE(74394)), null)); }); !truthy(t111686) ? t111686 : Value(({ double t111685 = lo_52872; (t111685 > (num(get(q2_52875, NM(115), SITE(74395))) - 0.5)); })); })) ? ({ Value t111683 = ({ double t111682 = ({ double t111681 = G.LANE_227; (t111681 * ({ Value t111680 = get(z_52876, NM(115), SITE(74390)); (num(t111680) - num(get(q2_52875, NM(115), SITE(74391)))); })); }); add(Value(t111682), get(z_52876, NM(1308), SITE(74392))); }); (num(t111683) - num(get(q2_52875, NM(1308), SITE(74393)))); }) : 0.0);
double off3_52878 = (({ Value t111687 = get(get(self, NM(830), SITE(74396)), NM(79), SITE(74397)); less(t111687, Value(Jmax((num(t1_52867) * num(get(get(self, NM(830), SITE(74398)), NM(167), SITE(74399)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1345), {Value((((({ double t111689 = G.OURS_228; (t111689 + ({ double t111688 = G.LANE_227; (t111688 * lo_52872); })); }) - num(h4_52874)) + e_52877) - off3_52878)), add(add(Value(({ double t111691 = G.OURS_228; (t111691 + ({ double t111690 = G.LANE_227; (t111690 * hi_52873); })); })), h4_52874), Value(e_52877)), t1_52867});
}
// react 23035
Value w7952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53054 = c[0]; Value s2_53055 = c[1]; Value v_53056 = c[2]; Value N8_53057 = c[3]; 
Value T4_53058 = get(self, NM(830), SITE(74923)); Value me_53059 = ({ const Value t112179 = self; ({ const Value t112180[] = {get(T4_53058, NM(924), SITE(74924))}; invoke(t112179, NM(8), SITE(74925), t112180, uint32_t(1)); }); }); Value goal_53060 = ({ const Value t112181 = self; ({ const Value t112182[] = {get(self, NM(519), SITE(74926))}; invoke(t112181, NM(8), SITE(74927), t112182, uint32_t(1)); }); });
(void)({ const double t112183 = Jmax(0.0, (num(get(self, NM(2216), SITE(74928))) - num(dt_53054))); set(self, NM(2216), Value(t112183), SITE(74929)); t112183; });
for (Walk t112184(get(T4_53058, NM(183), SITE(74930))); t112184.next();) { Value o_53063 = t112184.now();
if (((less(get(o_53063, NM(2763), SITE(74931)), Value(0.0), 1) && less(get(o_53063, NM(114), SITE(74932)), Value(0.0), 1)) && !truthy(get(o_53063, NM(523), SITE(74933))))) {
{
for (Walk t112185(get(T4_53058, NM(183), SITE(74934))); t112185.next();) { Value q2_53064 = t112185.now();
if (((((((!equal(q2_53064, o_53063) && less(get(q2_53064, NM(114), SITE(74935)), Value(0.0), 1)) && !truthy(get(q2_53064, NM(523), SITE(74936)))) && ({ Value t112186 = get(q2_53064, NM(77), SITE(74937)); less(t112186, get(o_53063, NM(77), SITE(74938)), 1); })) && (std::fabs(({ Value t112187 = get(q2_53064, NM(53), SITE(74939)); (num(t112187) - num(get(o_53063, NM(53), SITE(74940)))); })) < 0.58)) && ({ double t112192 = ({ double t112190 = ({ Value t112188 = get(q2_53064, NM(77), SITE(74941)); (num(t112188) - num(get(o_53063, NM(77), SITE(74942)))); }); (t112190 - (num(({ Value t112189 = get(q2_53064, NM(58), SITE(74943)); add(t112189, get(o_53063, NM(58), SITE(74944))); })) / 2.0)); }); (t112192 < (5.0 + (Jmax(0.0, ({ Value t112191 = get(o_53063, NM(167), SITE(74945)); (num(t112191) - num(get(q2_53064, NM(167), SITE(74946)))); })) * 2.4))); })) && !less(get(q2_53064, NM(2763), SITE(74947)), Value(0.3), 1))) {
(void)({ const Value t112193 = add(get(o_53063, NM(2763), SITE(74948)), Value(0.4)); set(q2_53064, NM(2763), t112193, SITE(74949)); t112193; });
}
}
}
}
}
bool shut3_53061 = (equal(N8_53057, Value(1.0)) && !truthy(({ const Value t112194 = self; ({ const Value t112195[] = {add(s2_53055, Value((num(v_53056) * 1.5)))}; invoke(t112194, NM(857), SITE(74950), t112195, uint32_t(1)); }); })));
bool shoved_53062 = false;
for (Walk t112196(get(T4_53058, NM(183), SITE(74951))); t112196.next();) { Value o_53065 = t112196.now();
{
if (truthy(({ const Value t112198 = get(o_53065, NM(523), SITE(74952)); truthy(t112198) ? t112198 : ({ const Value t112197 = get(o_53065, NM(578), SITE(74953)); !truthy(t112197) ? t112197 : Value(less(get(o_53065, NM(114), SITE(74954)), Value(0.0), 1)); }); }))) {
continue;
}
double d_53066 = (num(get(o_53065, NM(77), SITE(74955))) - num(s2_53055)); double half5_53067 = (num(({ Value t112199 = get(o_53065, NM(58), SITE(74956)); add(t112199, get(T4_53058, NM(58), SITE(74957))); })) / 2.0); double g_53068 = (std::fabs(d_53066) - half5_53067);
if ((g_53068 > 700.0)) {
continue;
}
Value NEAR5_53069 = ({ const Value t112200 = self; ({ const Value t112201[] = {o_53065}; invoke(t112200, NM(197), SITE(74958), t112201, uint32_t(1)); }); });
if (less(get(o_53065, NM(114), SITE(74959)), Value(0.0), 1)) {
{
double lat2_53070 = std::fabs((num(get(o_53065, NM(53), SITE(74960))) - num(me_53059))); bool path4_53071 = less(Value(Jmin(lat2_53070, std::fabs((num(get(o_53065, NM(53), SITE(74961))) - num(goal_53060))))), NEAR5_53069, 0); double rel_53072 = (num(v_53056) - num(get(o_53065, NM(167), SITE(74962))));
if (!path4_53071) {
{
(void)({ const double t112202 = 0.0; set(o_53065, NM(2763), Value(t112202), SITE(74963)); t112202; });
if (({ Value t112203 = get(o_53065, NM(2754), SITE(74964)); !equal(t112203, ({ 0.0; undefined; })); })) {
{
Value low9_53076 = ((less(get(o_53065, NM(519), SITE(74969)), Value(0.0), 1) && (d_53066 > 0.0)) ? Value(({ Value t112205 = get(o_53065, NM(2754), SITE(74965)); Jmax(num(t112205), ({ Value t112204 = get(o_53065, NM(2313), SITE(74966)); Jmin(num(t112204), num(get(o_53065, NM(167), SITE(74967)))); })); })) : get(o_53065, NM(2754), SITE(74968)));
(void)({ const double t112207 = Jmax(num(low9_53076), ({ Value t112206 = get(o_53065, NM(167), SITE(74970)); (num(t112206) - (((d_53066 < 0.0) ? 22.0 : 10.0) * num(dt_53054))); })); set(o_53065, NM(167), Value(t112207), SITE(74971)); t112207; });
if (less(get(o_53065, NM(167), SITE(74972)), low9_53076, 2)) {
(void)({ const Value t112208 = ({ 0.0; undefined; }); set(o_53065, NM(2754), t112208, SITE(74973)); t112208; });
}
}
}
}
}
if (((((({ Value t112209 = get(o_53065, NM(2730), SITE(74974)); !equal(t112209, ({ 0.0; undefined; })); }) && (d_53066 > 0.0)) && less(Value(lat2_53070), add(NEAR5_53069, Value(0.1)), 0)) && less(get(o_53065, NM(167), SITE(74975)), Value(9.0), 0)) && (rel_53072 > 3.0))) {
(void)({ const Value t112210 = o_53065; const Value t112212 = get(t112210, NM(167), SITE(74976)); const Value t112213 = add(t112212, Value(((((g_53068 > 14.0) || (lat2_53070 > 0.3)) ? 6.0 : 4.0) * num(dt_53054)))); set(t112210, NM(167), t112213, SITE(74977)); t112213; });
}
double t0_53073 = ((g_53068 < 0.0) ? 0.0 : ((rel_53072 > 0.3) ? (g_53068 / rel_53072) : 99.0));
if (less(get(o_53065, NM(2763), SITE(74978)), Value(0.0), 1)) {
{
(void)({ const Value t112214 = o_53065; const Value t112216 = get(t112214, NM(2763), SITE(74979)); const double t112217 = (num(t112216) - num(dt_53054)); set(t112214, NM(2763), Value(t112217), SITE(74980)); t112217; });
if ((({ Value t112218 = get(o_53065, NM(167), SITE(74981)); less(t112218, add(v_53056, Value(3.0)), 0); }) && !equal(get(o_53065, NM(135), SITE(74982)), TX(1969)))) {
(void)({ const Value t112219 = o_53065; const Value t112221 = get(t112219, NM(167), SITE(74983)); const Value t112222 = add(t112221, Value(((truthy(({ const Value t112223 = get(o_53065, NM(2778), SITE(74986)); !truthy(t112223) ? t112223 : Value((t0_53073 > 1.0)); })) ? (2.4 + (less(get(o_53065, NM(95), SITE(74985)), Value(0.0), 0) ? (-num(get(o_53065, NM(95), SITE(74984)))) : 0.0)) : (shut3_53061 ? 11.0 : 6.5)) * num(dt_53054)))); set(t112219, NM(167), t112222, SITE(74987)); t112222; });
}
}
} else {
(void)({ const bool t112224 = false; set(o_53065, NM(2778), Value(t112224), SITE(74988)); t112224; });
}
double t_53074 = ((g_53068 < 0.0) ? 0.0 : ((rel_53072 > 0.3) ? (g_53068 / rel_53072) : 99.0)); double far7_53075 = Jmin(1.5, ((2.0 * half5_53067) / Jmax(1.0, rel_53072)));
if (((({ Value t112225 = get(o_53065, NM(2730), SITE(74989)); !equal(t112225, ({ 0.0; undefined; })); }) && (d_53066 > (-half5_53067))) && (t_53074 < 2.8))) {
{
Value B12_53077 = ({ const Value t112226 = self; ({ const Value t112227[] = {Value(t_53074), Value((t_53074 + far7_53075)), o_53065}; invoke(t112226, NM(1169), SITE(74990), t112227, uint32_t(3)); }); }); Value z_53078 = ({ const Value t112228 = get(T4_53058, NM(4), SITE(74991)); ({ const Value t112229[] = {get(o_53065, NM(77), SITE(74992)), get(o_53065, NM(2730), SITE(74993)), Value(1.0)}; invoke(t112228, NM(108), SITE(74994), t112229, uint32_t(3)); }); });
if (truthy(({ const Value t112233 = ({ const Value t112230 = self; ({ const Value t112231[] = {o_53065, B12_53077, z_53078, Value(0.05)}; invoke(t112230, NM(2779), SITE(74995), t112231, uint32_t(4)); }); }); !truthy(t112233) ? t112233 : Value(!({ Value t112232 = get(o_53065, NM(1636), SITE(74996)); less(t112232, get(T4_53058, NM(123), SITE(74997)), 1); })); }))) {
{
Value r_53079 = ({ const Value t112234 = self; ({ const Value t112235[] = {o_53065, Value(t_53074), B12_53077, Value(Jmin(9.0, ((t_53074 + far7_53075) + 1.5)))}; invoke(t112234, NM(80), SITE(74998), t112235, uint32_t(4)); }); });
if (truthy(r_53079)) {
{
(void)({ const Value t112236 = add(get(T4_53058, NM(123), SITE(74999)), Value(0.25)); set(o_53065, NM(1636), t112236, SITE(75000)); t112236; });
(void)({ const Value t112237 = self; ({ const Value t112238[] = {o_53065, r_53079, Value(t_53074), (truthy(get(r_53079, NM(854), SITE(75001))) ? TX(6677) : TX(950))}; invoke(t112237, NM(2774), SITE(75002), t112238, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t112239 = get(o_53065, NM(2730), SITE(75003)); !equal(t112239, ({ 0.0; undefined; })); }) && ({ Value t112240 = get(o_53065, NM(2730), SITE(75004)); less(t112240, Value((num(get(get(T4_53058, NM(467), SITE(75005)), NM(115), SITE(75006))) - 0.7)), 1); }))) {
(void)({ const Value t112241 = self; ({ const Value t112242[] = {o_53065, me_53059}; invoke(t112241, NM(432), SITE(75007), t112242, uint32_t(2)); }); });
}
if (({ Value t112243 = get(o_53065, NM(2730), SITE(75008)); !equal(t112243, ({ 0.0; undefined; })); })) {
{
if (((((g_53068 > 1.0) && ({ Value t112244 = get(o_53065, NM(2731), SITE(75009)); less(t112244, get(T4_53058, NM(123), SITE(75010)), 1); })) && equal(({ Value t112246; t112246 = ({ const Value t112247 = get(get(T4_53058, NM(833), SITE(75011)), NM(1700), SITE(75012)); if (t112247.none()) goto L112245; get(t112247, NM(1302), SITE(75013)); }); L112245: t112246; }), o_53065)) && ({ Value t112248 = get(o_53065, NM(53), SITE(75014)); less(t112248, add(get(get(T4_53058, NM(467), SITE(75015)), NM(115), SITE(75016)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_53066 > ((-half5_53067) - 1.0)) && (((d_53066 < (half5_53067 + 5.0)) || ((rel_53072 > 0.0) && (t_53074 < 2.6))) || ({ Value t112249 = get(o_53065, NM(2780), SITE(75017)); less(t112249, get(T4_53058, NM(123), SITE(75018)), 1); }))) || (less(v_53056, Value((-0.3)), 0) && (d_53066 < (half5_53067 + 2.0))))) {
(void)({ const Value t112250 = get(T4_53058, NM(833), SITE(75019)); ({ const Value t112251[] = {o_53065, get(o_53065, NM(2730), SITE(75020)), Value(0.7), Value(true)}; invoke(t112250, NM(1993), SITE(75021), t112251, uint32_t(4)); }); });
} else {
(void)({ const Value t112252 = self; ({ const Value t112253[] = {o_53065}; invoke(t112252, NM(447), SITE(75022), t112253, uint32_t(1)); }); });
}
}
}
if (((((d_53066 < 0.0) && path4_53071) && less(v_53056, Value((-0.3)), 0)) && ({ Value t112254 = get(o_53065, NM(2730), SITE(75023)); equal(t112254, ({ 0.0; undefined; })); }))) {
{
double u_53080 = (num(get(o_53065, NM(167), SITE(75024))) - num(v_53056)); double tb_53081 = (g_53068 / Jmax(0.5, u_53080));
if (less(Value(tb_53081), add(Value(4.0), ({ const Value t112255[] = {o_53065}; call(G.tailOf_789, undefined, t112255, uint32_t(1)); })), 0)) {
(void)({ const Value t112256 = self; ({ const Value t112257[] = {o_53065, Value(tb_53081), ({ const Value t112258 = self; ({ const Value t112259[] = {Value(Jmin(tb_53081, 4.0)), Value((tb_53081 + ((2.0 * half5_53067) / Jmax(1.0, u_53080)))), o_53065}; invoke(t112258, NM(1169), SITE(75025), t112259, uint32_t(3)); }); }), Value(g_53068), Value(u_53080)}; invoke(t112256, NM(2781), SITE(75026), t112257, uint32_t(5)); }); });
}
}
}
if (((((((((d_53066 > 0.0) && path4_53071) && less(v_53056, Value(3.0), 1)) && less(v_53056, Value(24.0), 0)) && ({ Value t112260 = get(o_53065, NM(2730), SITE(75027)); equal(t112260, ({ 0.0; undefined; })); })) && !equal(get(o_53065, NM(135), SITE(75028)), TX(1969))) && (g_53068 < ((num(v_53056) * 2.3) + 3.0))) && (rel_53072 > (-1.5)))) {
{
(void)({ const Value t112263 = ({ Value t112262 = ({ const Value t112261 = get(o_53065, NM(2782), SITE(75029)); truthy(t112261) ? t112261 : Value(0.0); }); add(t112262, Value((num(dt_53054) * ((g_53068 < ((num(v_53056) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_53065, NM(2782), t112263, SITE(75030)); t112263; });
if (((({ Value t112267 = get(o_53065, NM(2782), SITE(75031)); less(t112267, ({ const Value t112265 = o_53065; Value t112264 = get(t112265, NM(2783), SITE(75032)); if (t112264.none()) { t112264 = Value((3.5 + (3.0 * num(({ const Value t112266 = T4_53058; invoke(t112266, NM(1269), SITE(75034), nullptr, uint32_t(0)); }))))); set(t112265, NM(2783), t112264, SITE(75033)); } t112264; }), 1); }) && !({ Value t112268 = get(o_53065, NM(2773), SITE(75035)); less(t112268, get(T4_53058, NM(123), SITE(75036)), 1); })) && ({ Value t112273 = get(({ const Value t112269 = T4_53058; ({ const Value t112270[] = {o_53065, get(o_53065, NM(53), SITE(75037)), ({ const Value t112272 = self; Value t112271 = get(t112272, NM(126), SITE(75038)); if (!truthy(t112271)) { t112271 = Value(object()); set(t112272, NM(126), t112271, SITE(75039)); } t112271; })}; invoke(t112269, NM(91), SITE(75040), t112270, uint32_t(3)); }); }), NM(359), SITE(75041)); less(t112273, Value((25.0 + (2.0 * num(get(o_53065, NM(167), SITE(75042)))))), 1); }))) {
{
(void)({ const Value t112274 = add(get(T4_53058, NM(123), SITE(75043)), Value(0.7)); set(o_53065, NM(2773), t112274, SITE(75044)); t112274; });
Value B12_53082 = ({ const Value t112275 = self; ({ const Value t112276[] = {Value(1.0), Value(4.0), o_53065}; invoke(t112275, NM(1169), SITE(75045), t112276, uint32_t(3)); }); });
(void)({ const double t112277 = 1.0; set(get(self, NM(601), SITE(75046)), NM(760), Value(t112277), SITE(75047)); t112277; });
Value r_53083 = ({ const Value t112278 = self; ({ const Value t112279[] = {o_53065, Value(2.4), B12_53082, Value(7.0)}; invoke(t112278, NM(80), SITE(75048), t112279, uint32_t(4)); }); });
(void)({ const double t112280 = 0.0; set(get(self, NM(601), SITE(75049)), NM(760), Value(t112280), SITE(75050)); t112280; });
if (truthy(({ const Value t112282 = ({ const Value t112281 = r_53083; !truthy(t112281) ? t112281 : Value(!less(get(r_53083, NM(856), SITE(75051)), Value(0.0), 1)); }); !truthy(t112282) ? t112282 : Value(!truthy(get(r_53083, NM(2760), SITE(75052)))); }))) {
{
(void)({ const double t112283 = 0.0; set(o_53065, NM(2782), Value(t112283), SITE(75053)); t112283; });
(void)({ const double t112284 = 0.0; set(o_53065, NM(2763), Value(t112284), SITE(75054)); t112284; });
(void)({ const Value t112285 = add(get(T4_53058, NM(123), SITE(75055)), Value(7.0)); set(o_53065, NM(2780), t112285, SITE(75056)); t112285; });
(void)({ const double t112286 = 7.0; set(o_53065, NM(2700), Value(t112286), SITE(75057)); t112286; });
(void)({ const Value t112287 = self; ({ const Value t112288[] = {o_53065, r_53083, Value(2.4), (truthy(get(r_53083, NM(854), SITE(75058))) ? TX(6677) : TX(950))}; invoke(t112287, NM(2774), SITE(75059), t112288, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_53065, NM(2782), SITE(75060)), Value(0.0), 1)) {
(void)({ const Value t112289 = o_53065; const Value t112291 = get(t112289, NM(2782), SITE(75061)); const double t112292 = (num(t112291) - num(dt_53054)); set(t112289, NM(2782), Value(t112292), SITE(75062)); t112292; });
}
}
if ((((d_53066 > 0.0) && path4_53071) && less(v_53056, Value(2.0), 1))) {
{
if ((t_53074 < 2.2)) {
(void)({ const bool t112293 = true; set(T4_53058, NM(949), Value(t112293), SITE(75063)); t112293; });
}
if ((((less(N8_53057, Value(1.0), 1) && less(get(o_53065, NM(519), SITE(75064)), Value(0.0), 1)) && less(Value(t_53074), ({ const Value t112294 = self; ({ const Value t112295[] = {o_53065}; invoke(t112294, NM(1644), SITE(75065), t112295, uint32_t(1)); }); }), 0)) && ({ Value t112296 = get(o_53065, NM(2784), SITE(75066)); equal(t112296, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t112298 = less(({ const Value t112297 = T4_53058; invoke(t112297, NM(1269), SITE(75067), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_53065, NM(2784), Value(t112298), SITE(75068)); t112298; });
if (truthy(get(o_53065, NM(2784), SITE(75069)))) {
{
(void)({ const double t112299 = 4.0; set(o_53065, NM(2700), Value(t112299), SITE(75070)); t112299; });
(void)({ const double t112300 = 0.0; set(o_53065, NM(2701), Value(t112300), SITE(75071)); t112300; });
}
}
}
}
if ((((less(Value(t_53074), ({ Value t112304 = ({ double t112303 = (3.7 + (1.7 * num(({ const Value t112301 = self; invoke(t112301, NM(2605), SITE(75072), nullptr, uint32_t(0)); })))); add(Value(t112303), ({ const Value t112302[] = {o_53065}; call(G.tailOf_789, undefined, t112302, uint32_t(1)); })); }); add(t112304, Value((less(get(o_53065, NM(58), SITE(75073)), Value(7.0), 1) ? G.SOONER_809 : 0.0))); }), 0) || ((g_53068 < 1.6) && (rel_53072 > (-0.4)))) && ({ Value t112305 = get(o_53065, NM(2730), SITE(75074)); equal(t112305, ({ 0.0; undefined; })); })) && !(less(get(o_53065, NM(2763), SITE(75075)), Value(0.0), 1) && (rel_53072 < 9.0)))) {
{
Value B12_53084 = ({ const Value t112306 = self; ({ const Value t112307[] = {Value(Jmin(t_53074, 4.0)), Value((t_53074 + far7_53075)), o_53065}; invoke(t112306, NM(1169), SITE(75076), t112307, uint32_t(3)); }); });
if (truthy(({ const Value t112311 = ({ const Value t112308 = self; ({ const Value t112309[] = {o_53065, B12_53084}; invoke(t112308, NM(2779), SITE(75077), t112309, uint32_t(2)); }); }); !truthy(t112311) ? t112311 : Value(!truthy(({ const Value t112310 = get(T4_53058, NM(1989), SITE(75078)); !truthy(t112310) ? t112310 : Value((rel_53072 < 9.0)); }))); }))) {
(void)({ const Value t112312 = self; ({ const Value t112313[] = {o_53065, v_53056, N8_53057, Value(t_53074), B12_53084, Value(rel_53072)}; invoke(t112312, NM(2761), SITE(75079), t112313, uint32_t(6)); }); });
}
}
}
if ((((lat2_53070 < (num(NEAR5_53069) - 0.06)) && (rel_53072 < 12.0)) && (({ Value t112314 = get(o_53065, NM(2730), SITE(75080)); equal(t112314, ({ 0.0; undefined; })); }) || (g_53068 < 4.0)))) {
{
double g0_53085 = (1.2 + (0.22 * Jmin(num(v_53056), 14.0))); double b_53086 = ((rel_53072 > 0.0) ? ((rel_53072 * rel_53072) / (2.0 * Jmax(0.4, (g_53068 - g0_53085)))) : 0.0); double a2_53087 = Jmax(((b_53086 > 1.6) ? (b_53086 * 1.15) : 0.0), ((g_53068 < g0_53085) ? ((g0_53085 - g_53068) * 2.5) : 0.0));
if ((a2_53087 > 0.0)) {
{
(void)({ const Value t112316 = o_53065; Value t112315 = get(t112316, NM(2754), SITE(75081)); if (t112315.none()) { t112315 = get(o_53065, NM(167), SITE(75083)); set(t112316, NM(2754), t112315, SITE(75082)); } t112315; });
(void)({ const double t112321 = ({ Value t112320 = get(o_53065, NM(167), SITE(75084)); Jmax(num(t112320), ({ Value t112319 = add(v_53056, Value(1.5)); Jmin(num(t112319), num(({ Value t112318 = get(o_53065, NM(167), SITE(75085)); add(t112318, Value(((Jmin(6.0, a2_53087) + Jmax(0.0, (-num(({ const Value t112317 = get(o_53065, NM(95), SITE(75086)); truthy(t112317) ? t112317 : Value(0.0); }))))) * num(dt_53054)))); }))); })); }); set(o_53065, NM(167), Value(t112321), SITE(75087)); t112321; });
(void)(shoved_53062 = true);
}
}
}
}
if (((lat2_53070 < (num(NEAR5_53069) - 0.06)) && (g_53068 < ((rel_53072 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t112323 = o_53065; Value t112322 = get(t112323, NM(2754), SITE(75088)); if (t112322.none()) { t112322 = get(o_53065, NM(167), SITE(75090)); set(t112323, NM(2754), t112322, SITE(75089)); } t112322; });
(void)({ const double t112325 = ({ Value t112324 = get(o_53065, NM(167), SITE(75091)); Jmax(num(t112324), num(add(v_53056, Value(1.2)))); }); set(o_53065, NM(167), Value(t112325), SITE(75092)); t112325; });
(void)({ const double t112329 = ({ Value t112328 = get(o_53065, NM(77), SITE(75093)); Jmax(num(t112328), ({ Value t112327 = add(add(s2_53055, Value(half5_53067)), Value(0.9)); Jmin(num(t112327), num(({ Value t112326 = get(o_53065, NM(77), SITE(75094)); add(t112326, Value((9.0 * num(dt_53054)))); }))); })); }); set(o_53065, NM(77), Value(t112329), SITE(75095)); t112329; });
(void)(shoved_53062 = true);
}
}
}
} else {
if ((((((d_53066 < 0.0) && less(Value(lat2_53070), NEAR5_53069, 0)) && ({ Value t112330 = get(o_53065, NM(167), SITE(75096)); less(t112330, add(v_53056, Value(0.5)), 1); })) && ((g_53068 / (num(get(o_53065, NM(167), SITE(75097))) - num(v_53056))) < 1.5)) && !({ Value t112331 = get(o_53065, NM(467), SITE(75098)); less(t112331, get(T4_53058, NM(123), SITE(75099)), 1); }))) {
{
(void)({ const Value t112332 = add(get(T4_53058, NM(123), SITE(75100)), Value(5.0)); set(o_53065, NM(467), t112332, SITE(75101)); t112332; });
({ const Value t112333 = get(self, NM(2277), SITE(75102)); const Value t112335 = get(t112333, NM(97), SITE(75103)); const double t112336 = (num(t112335) + 1.0); set(t112333, NM(97), Value(t112336), SITE(75104)); t112336; });
(void)({ const Value t112337 = self; ({ const Value t112338[] = {o_53065, Value(((rel_53072 < (-8.0)) ? G.LONG_749 : G.DOUBLE_750)), TX(6679)}; invoke(t112337, NM(2111), SITE(75105), t112338, uint32_t(3)); }); });
}
}
}
if ((((((((g_53068 < 0.6) && (lat2_53070 > 0.02)) && (lat2_53070 < 1.3)) && less(Value(std::fabs((num(goal_53060) - num(get(o_53065, NM(53), SITE(75106)))))), NEAR5_53069, 0)) && (std::fabs((num(goal_53060) - num(me_53059))) > 0.06)) && ({ double t112339 = Jsign((num(goal_53060) - num(me_53059))); (t112339 == Jsign((num(get(o_53065, NM(53), SITE(75107))) - num(me_53059)))); })) && !({ Value t112340 = get(o_53065, NM(2773), SITE(75108)); less(t112340, get(T4_53058, NM(123), SITE(75109)), 1); }))) {
{
(void)({ const Value t112341 = add(get(T4_53058, NM(123), SITE(75110)), Value(2.0)); set(o_53065, NM(2773), t112341, SITE(75111)); t112341; });
({ const Value t112342 = get(self, NM(2277), SITE(75112)); const Value t112344 = get(t112342, NM(2764), SITE(75113)); const double t112345 = (num(t112344) + 1.0); set(t112342, NM(2764), Value(t112345), SITE(75114)); t112345; });
(void)({ const double t112346 = 1.0; set(self, NM(2216), Value(t112346), SITE(75115)); t112346; });
(void)({ const Value t112347 = TX(747); set(self, NM(1271), t112347, SITE(75116)); t112347; });
(void)({ const Value t112348 = self; ({ const Value t112349[] = {o_53065, Value(G.LONG_749), TX(6674), Value(0.05)}; invoke(t112348, NM(2111), SITE(75117), t112349, uint32_t(4)); }); });
double up6_53088 = (less(goal_53060, me_53059, 1) ? 1.0 : (-1.0)); Value h4_53089 = ({ const Value t112350[] = {T4_53058}; call(G.halfOf_798, undefined, t112350, uint32_t(1)); }); double z0_53090 = ({ double t112351 = G.OURS_228; (t112351 + (G.LANE_227 * num(goal_53060))); });
(void)({ const Value t112352 = o_53065; set(get(self, NM(601), SITE(75118)), NM(295), t112352, SITE(75119)); t112352; });
Value r_53091 = ({ const Value t112353 = get(self, NM(601), SITE(75120)); ({ const Value t112354[] = {o_53065, Value(0.35), made(SHAPE(1343), {Value((z0_53090 - num(h4_53089))), add(Value(z0_53090), h4_53089)}), Value(2.5)}; invoke(t112353, NM(355), SITE(75121), t112354, uint32_t(4)); }); });
(void)({ const Value t112355 = null; set(get(self, NM(601), SITE(75122)), NM(295), t112355, SITE(75123)); t112355; });
if (truthy(({ const Value t112359 = r_53091; !truthy(t112359) ? t112359 : Value(((({ Value t112358 = get(r_53091, NM(108), SITE(75124)); (num(t112358) - num(({ const Value t112356 = get(self, NM(601), SITE(75125)); ({ const Value t112357[] = {o_53065}; invoke(t112356, NM(108), SITE(75126), t112357, uint32_t(1)); }); }))); }) * up6_53088) > 0.0)); }))) {
(void)({ const Value t112360 = self; ({ const Value t112361[] = {o_53065, r_53091, Value(0.35), TX(950)}; invoke(t112360, NM(2774), SITE(75127), t112361, uint32_t(4)); }); });
} else {
(void)({ const double t112362 = ((d_53066 > 0.0) ? 1.0 : (-1.0)); set(o_53065, NM(2785), Value(t112362), SITE(75128)); t112362; });
}
}
}
if (truthy(get(o_53065, NM(2785), SITE(75129)))) {
{
if (((g_53068 > 1.6) || ((lat2_53070 > 1.3) && (std::fabs((num(goal_53060) - num(get(o_53065, NM(53), SITE(75130))))) > 1.0)))) {
(void)({ const double t112363 = 0.0; set(o_53065, NM(2785), Value(t112363), SITE(75131)); t112363; });
} else {
if (less(get(o_53065, NM(2785), SITE(75132)), Value(0.0), 1)) {
(void)({ const Value t112364 = o_53065; const Value t112366 = get(t112364, NM(167), SITE(75133)); const Value t112367 = add(t112366, Value((8.0 * num(dt_53054)))); set(t112364, NM(167), t112367, SITE(75134)); t112367; });
} else {
(void)({ const double t112371 = Jmax(0.0, ({ Value t112370 = get(o_53065, NM(167), SITE(75135)); (num(t112370) - (num(({ const Value t112368[] = {Value((9.2 + Jmin(0.0, num(({ const Value t112369 = get(o_53065, NM(95), SITE(75136)); truthy(t112369) ? t112369 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_220, undefined, t112368, uint32_t(3)); })) * num(dt_53054))); })); set(o_53065, NM(167), Value(t112371), SITE(75137)); t112371; });
}
}
}
}
}
} else {
(void)({ const Value t112372 = self; ({ const Value t112373[] = {o_53065, dt_53054, s2_53055, v_53056, Value(d_53066), Value(half5_53067)}; invoke(t112372, NM(2786), SITE(75138), t112373, uint32_t(6)); }); });
}
}
}
if (shoved_53062) {
{
Value l_53092 = ({ const Value t112376 = ({ const Value t112374 = get(T4_53058, NM(183), SITE(75139)); ({ const Value t112375[] = {Value(function(w7953, "", 1, {s2_53055, me_53059}, 2))}; invoke(t112374, NM(52), SITE(75140), t112375, uint32_t(1)); }); }); ({ const Value t112377[] = {Value(function(w7954, "", 2, {}, 2))}; invoke(t112376, NM(67), SITE(75141), t112377, uint32_t(1)); }); });
{ double i_53096 = 1.0;
for (; ({ double t112379 = i_53096; less(Value(t112379), lengthOf(l_53092, SITE(75142)), 0); }); (i_53096 = (i_53096 + 1.0))) {
{
Value p_53097 = element(l_53092, (i_53096 - 1.0)); Value q2_53098 = element(l_53092, i_53096); Value need3_53099 = add(({ Value t112381 = get(p_53097, NM(77), SITE(75143)); add(t112381, Value((num(({ Value t112380 = get(p_53097, NM(58), SITE(75144)); add(t112380, get(q2_53098, NM(58), SITE(75145))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_53098, NM(77), SITE(75146)), need3_53099, 0)) {
{
(void)({ const double t112383 = Jmin(num(need3_53099), num(({ Value t112382 = get(q2_53098, NM(77), SITE(75147)); add(t112382, Value((9.0 * num(dt_53054)))); }))); set(q2_53098, NM(77), Value(t112383), SITE(75148)); t112383; });
(void)({ const Value t112385 = q2_53098; Value t112384 = get(t112385, NM(2754), SITE(75149)); if (t112384.none()) { t112384 = get(q2_53098, NM(167), SITE(75151)); set(t112385, NM(2754), t112384, SITE(75150)); } t112384; });
(void)({ const double t112387 = ({ Value t112386 = get(q2_53098, NM(167), SITE(75152)); Jmax(num(t112386), num(get(p_53097, NM(167), SITE(75153)))); }); set(q2_53098, NM(167), Value(t112387), SITE(75154)); t112387; });
(void)({ const double t112389 = Jmax(num(({ const Value t112388 = get(q2_53098, NM(2763), SITE(75155)); truthy(t112388) ? t112388 : Value(0.0); })), 1.0); set(q2_53098, NM(2763), Value(t112389), SITE(75156)); t112389; });
}
}
}
} }
}
}
return undefined;
}
// kick 24870
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value t_53730 = c[0]; 
Value u_53731 = ({ const Value t114550[] = {t_53730, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_855, undefined, t114550, uint32_t(4)); });
return made(SHAPE(1371), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_53731)))), Value((0.04 + (0.14 * num(u_53731))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_53731)))});
}
// up 24950
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value t_53783 = c[0]; 
return made(SHAPE(890), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t114646[] = {Value((num(t_53783) * 20.0))}; call(G.sin2_844, undefined, t114646, uint32_t(1)); })))))});
}
// sweep 24968
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value t_53795 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.3 + (0.08 * num(({ const Value t114661[] = {Value((num(t_53795) * 3.0))}; call(G.sin2_844, undefined, t114661, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t114662[] = {Value((num(t_53795) * 3.0))}; call(G.sin2_844, undefined, t114662, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// offer 25037
Value w8157(const Call& c) { (void)c;     Value t_53846 = c[0]; 
return made(SHAPE(1404), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// function 36014
Value w8535(const Call& c) { (void)c;   const Value S37_55186 = c.fn->held_()[0]; const Value n3_55190 = c.fn->held_()[1]; const bool walks2_55189 = truthy(c.fn->held_()[2]);  Value b_55198 = c[0]; Value i_55199 = c[1]; 
return ({ const Value t119512 = Value(function(w8536, "", 0, {S37_55186, i_55199, n3_55190, Value(walks2_55189), b_55198}, 0)); call(t119512, undefined, nullptr, uint32_t(0)); });
}
// function 37112
Value w8588(const Call& c) { (void)c;   const Value R3_55363 = c.fn->held_()[0];   
return Value(less(get(R3_55363, NM(371), SITE(81892)), Value(0.9), 1));
}
// also 37424
Value w8622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_55491 = c[0]; 
Value q2_55492 = made(SHAPE(1455), {gen_55491, Value(false)});
(void)({ const Value t120748 = get(self, NM(1494), SITE(82239)); ({ const Value t120749[] = {q2_55492}; invoke(t120748, NM(2), SITE(82240), t120749, uint32_t(1)); }); });
if (truthy(get(({ const Value t120750 = get(q2_55492, NM(942), SITE(82241)); invoke(t120750, NM(494), SITE(82242), nullptr, uint32_t(0)); }), NM(860), SITE(82243)))) {
(void)({ const bool t120751 = true; set(q2_55492, NM(860), Value(t120751), SITE(82244)); t120751; });
}
return q2_55492;
}
// inside 37951
Value w8716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55775 = c[0]; Value z_55776 = c[1]; 
Value P14_55777 = get(get(self, NM(929), SITE(83115)), NM(77), SITE(83116));
return ({ const Value t121629 = ({ const Value t121627 = get(get(self, NM(1399), SITE(83117)), NM(183), SITE(83118)); ({ const Value t121628[] = {Value(function(w8717, "", 1, {x_55775, P14_55777, z_55776}, 2))}; invoke(t121627, NM(355), SITE(83119), t121628, uint32_t(1)); }); }); truthy(t121629) ? t121629 : null; });
}
// table 38238
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value K_56010 = c[0]; Value a2_56011 = c[1]; Value x_56012 = c[2]; Value y_56013 = c[3]; Value m3_56014 = c[4]; Value t_56015 = c[5]; Value line8_56016 = c[6]; 
Value P14_56017 = ({ const Value t122063[] = {K_56010, a2_56011, x_56012, y_56013, m3_56014, line8_56016}; call(G.pen2_1184, undefined, t122063, uint32_t(6)); }); Value w_56018 = ({ const Value t122064[] = {({ const Value t122065 = get(a2_56011, NM(149), SITE(83386)); truthy(t122065) ? t122065 : TX(6801); })}; call(t_56015, undefined, t122064, uint32_t(1)); });
(void)({ const Value t122066 = P14_56017; ({ const Value t122067[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_56018}; invoke(t122066, NM(82), SITE(83387), t122067, uint32_t(5)); }); });
(void)({ const Value t122068 = P14_56017; ({ const Value t122069[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_56018, Value(0.07)}; invoke(t122068, NM(48), SITE(83388), t122069, uint32_t(3)); }); });
(void)({ const Value t122070 = P14_56017; ({ const Value t122071[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_56018, Value(0.07)}; invoke(t122070, NM(48), SITE(83389), t122071, uint32_t(3)); }); });
(void)({ const Value t122072 = P14_56017; ({ const Value t122073[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_56018}; invoke(t122072, NM(82), SITE(83390), t122073, uint32_t(5)); }); });
if (truthy(get(a2_56011, NM(963), SITE(83391)))) {
for (Walk t122074(({ const Value t122076 = listed({listed({Value((-0.5)), TX(6802), Value(0.07)}), listed({Value((-0.2)), TX(80), Value(0.14)}), listed({Value(0.05), TX(430), Value(0.09)}), listed({Value(0.3), TX(6803), Value(0.06)}), listed({Value(0.55), TX(6562), Value(0.18)})}); ({ const Value t122077[] = {Value(0.0), get(a2_56011, NM(963), SITE(83392))}; invoke(t122076, NM(211), SITE(83393), t122077, uint32_t(2)); }); })); t122074.next();) { const Value t122075 = listOf(t122074.now()); Value u_56019 = element(t122075, 0.0); Value q2_56020 = element(t122075, 1.0); Value h4_56021 = element(t122075, 2.0);
(void)({ const Value t122078 = P14_56017; ({ const Value t122079[] = {u_56019, Value(0.76), Value(0.14), h4_56021, ({ const Value t122080[] = {q2_56020}; call(t_56015, undefined, t122080, uint32_t(1)); })}; invoke(t122078, NM(82), SITE(83394), t122079, uint32_t(5)); }); });
}
}
return undefined;
}
// draw 38646
Value w8828(const Call& c) { (void)c;   const Value K_56459 = c.fn->held_()[0]; const Value g_56460 = c.fn->held_()[1];   
return f1493(K_56459, g_56460);
}
// lamp2 41133
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value f3_56794 = c[0]; Value dim12_56795 = c[1]; 
double up6_56796 = ({ double t123725 = std::sin(({ Value t123724 = ({ const Value t123723[] = {add(f3_56794, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1232, undefined, t123723, uint32_t(3)); }); (num(t123724) * G.RAD3_1231); })); (t123725 / std::sin((48.0 * G.RAD3_1231))); }); Value seen2_56797 = ({ const Value t123726[] = {Value((2.0 * num(f3_56794)))}; call(G.round3_1237, undefined, t123726, uint32_t(1)); }); double coat3_56798 = ({ double t123729 = (0.05 + (0.15 * num(({ const Value t123727[] = {Value(5.0), Value(14.0), f3_56794}; call(G.soft2_1233, undefined, t123727, uint32_t(3)); })))); (t123729 + (0.3 * Jpow(std::sin(({ double t123728 = Jmax(0.0, (num(f3_56794) - 3.0)); (t123728 * G.RAD3_1231); })), 2.0))); });
return listed({({ const Value t123730[] = {Value(({ double t123732 = (coat3_56798 * num(seen2_56797)); (t123732 + (0.08 * num(({ const Value t123731[] = {Value(20.0), Value(70.0), f3_56794}; call(G.soft2_1233, undefined, t123731, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp7_1232, undefined, t123730, uint32_t(3)); }), ({ const Value t123733[] = {Value(({ double t123737 = ((up6_56796 < 1.0) ? (((1.0 - up6_56796) * 0.82) * num(dim12_56795)) : 0.0); (t123737 + ({ double t123736 = (0.1 * (1.0 - num(({ const Value t123734[] = {Value(0.03), Value(0.3), seen2_56797}; call(G.soft2_1233, undefined, t123734, uint32_t(3)); })))); (t123736 * num(({ const Value t123735[] = {Value((-24.0)), Value((-4.0)), f3_56794}; call(G.soft2_1233, undefined, t123735, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp7_1232, undefined, t123733, uint32_t(3)); })});
}
// draw 41347
Value w8903(const Call& c) { (void)c;     Value x_56859 = c[0]; Value w_56860 = c[1]; Value h4_56861 = c[2]; 
Value g_56862 = ({ const Value t123820 = x_56859; ({ const Value t123821[] = {Value(0.0), Value(0.0), w_56860, Value((num(h4_56861) * 0.8))}; invoke(t123820, NM(265), SITE(84635), t123821, uint32_t(4)); }); });
(void)({ const Value t123822 = listed({listed({TX(6857), Value(0.0)}), listed({TX(6858), Value(0.28)}), listed({TX(6859), Value(0.5)}), listed({TX(6860), Value(0.68)}), listed({TX(6861), Value(0.86)}), listed({TX(6862), Value(1.0)})}); ({ const Value t123823[] = {Value(function(w8904, "", 1, {g_56862}, 2))}; invoke(t123822, NM(21), SITE(84636), t123823, uint32_t(1)); }); });
(void)({ const Value t123824 = g_56862; set(x_56859, NM(25), t123824, SITE(84637)); t123824; });
(void)({ const Value t123825 = x_56859; ({ const Value t123826[] = {Value(0.0), Value(0.0), w_56860, h4_56861}; invoke(t123825, NM(44), SITE(84638), t123826, uint32_t(4)); }); });
return undefined;
}
// function 41404
Value w8912(const Call& c) { (void)c;   const Value g_56907 = c.fn->held_()[0];  const Value t123899 = listOf(c[0]); Value c2_56908 = element(t123899, 0.0); Value p_56909 = element(t123899, 1.0); 
return ({ const Value t123900 = g_56907; ({ const Value t123901[] = {p_56909, c2_56908}; invoke(t123900, NM(43), SITE(84674), t123901, uint32_t(2)); }); });
}
// function 44742
Value w8983(const Call& c) { (void)c;     Value a2_57146 = c[0]; Value b2_57147 = c[1]; 
return add(a2_57146, element(b2_57147, 1.0));
}
// function 46330
Value w9118(const Call& c) { (void)c;   const Value k_57320 = c.fn->held_()[0];  Value v_57327 = c[0]; Value i_57328 = c[1]; 
return Value((num(v_57327) / num(element(get(k_57320, NM(291), SITE(85188)), i_57328))));
}
// constructor 47855
Value w9267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_58328 = c[0]; 
(void)({ const Value t126265 = world_58328; set(self, NM(4), t126265, SITE(85484)); t126265; });
(void)({ const double t126271 = double(i32(num(({ Value t126270 = ({ Value t126269 = get(world_58328, NM(106), SITE(85485)); add(t126269, Value(Jmod((7919.0 * num(({ const Value t126267 = ({ Arr* t126266 = array(1); spread(t126266, get(get(world_58328, NM(78), SITE(85486)), NM(49), SITE(85487))); Value{t126266}; }); ({ const Value t126268[] = {Value(function(w9268, "", 2, {}, 2)), Value(7.0)}; invoke(t126267, NM(498), SITE(85488), t126268, uint32_t(2)); }); }))), 1000000.0))); }); add(t126270, Value((104729.0 * double(i32(num(get(world_58328, NM(351), SITE(85489)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(106), Value(t126271), SITE(85490)); t126271; });
(void)({ const Value t126272 = construct(global(NM(396), SITE(85491)), nullptr, uint32_t(0)); set(self, NM(440), t126272, SITE(85492)); t126272; });
(void)({ const Value t126273 = Value(array()); set(self, NM(1125), t126273, SITE(85493)); t126273; });
(void)({ const Value t126274 = Value(array()); set(self, NM(1191), t126274, SITE(85494)); t126274; });
(void)({ const double t126275 = 0.0; set(self, NM(115), Value(t126275), SITE(85495)); t126275; });
(void)({ const double t126276 = 0.0; set(self, NM(1443), Value(t126276), SITE(85496)); t126276; });
(void)({ const Value t126277 = null; set(self, NM(1914), t126277, SITE(85497)); t126277; });
(void)({ const Value t126278 = null; set(self, NM(2869), t126278, SITE(85498)); t126278; });
(void)({ const Value t126279 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1192), t126279, SITE(85499)); t126279; });
(void)({ const Value t126280 = null; set(self, NM(123), t126280, SITE(85500)); t126280; });
(void)({ const Value t126281 = null; set(self, NM(90), t126281, SITE(85501)); t126281; });
(void)({ const Value t126282 = null; set(self, NM(2870), t126282, SITE(85502)); t126282; });
(void)({ const double t126283 = 0.0; set(self, NM(2313), Value(t126283), SITE(85503)); t126283; });
(void)({ const Value t126284 = null; set(self, NM(385), t126284, SITE(85504)); t126284; });
(void)({ const double t126285 = 0.0; set(self, NM(1136), Value(t126285), SITE(85505)); t126285; });
(void)({ const bool t126286 = false; set(self, NM(923), Value(t126286), SITE(85506)); t126286; });
(void)({ const double t126287 = G.ROWS__1372; set(self, NM(2871), Value(t126287), SITE(85507)); t126287; });
(void)({ const Value t126288 = construct(global(NM(396), SITE(85508)), nullptr, uint32_t(0)); set(self, NM(1676), t126288, SITE(85509)); t126288; });
(void)({ const Value t126289 = construct(global(NM(396), SITE(85510)), nullptr, uint32_t(0)); set(self, NM(1207), t126289, SITE(85511)); t126289; });
(void)({ const Value t126291 = ({ const Value t126290[] = {Value(768.0)}; construct(global(NM(1137), SITE(85512)), t126290, uint32_t(1)); }); set(self, NM(2872), t126291, SITE(85513)); t126291; });
return self;
}
// work 48033
Value w9281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58327 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1435, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_58396 = get(_Heaven_58327->v, NM(949), SITE(85769));
double left_58397 = (truthy(rush2_58396) ? 300000.0 : (({ Value t126526 = get(self, NM(115), SITE(85771)); less(t126526, ({ const Value t126525 = get(self, NM(2605), SITE(85772)); truthy(t126525) ? t126525 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1432) : (({ Value t126524 = get(self, NM(115), SITE(85770)); less(t126524, Value(G.WARM7_1433), 0); }) ? G.START2_1432 : G.STEADY_1431))); double guard2_58398 = 0.0;
while ((less(get(self, NM(2871), SITE(85773)), Value(0.0), 1) && (left_58397 > 0.0))) {
{
(void)call(G.tileRow_1374, undefined, nullptr, uint32_t(0));
({ const Value t126527 = self; const Value t126529 = get(t126527, NM(2871), SITE(85774)); const double t126530 = (num(t126529) - 1.0); set(t126527, NM(2871), Value(t126530), SITE(85775)); t126530; });
(void)(left_58397 = (left_58397 - 420.0));
}
}
if (truthy(get(self, NM(2871), SITE(85776)))) {
{
(void)({ const bool t126531 = true; set(self, NM(923), Value(t126531), SITE(85777)); t126531; });
return undefined;
}
}
if ((!truthy(get(self, NM(1914), SITE(85778))) && !truthy(get(self, NM(2870), SITE(85779))))) {
{
for (Walk t126532(({ const Value t126533 = get(self, NM(440), SITE(85780)); invoke(t126533, NM(1296), SITE(85781), nullptr, uint32_t(0)); })); t126532.next();) { Value q2_58399 = t126532.now();
if (truthy(({ const Value t126541 = ({ const Value t126539 = ({ const Value t126537 = ({ const Value t126535 = ({ const Value t126534 = get(q2_58399, NM(95), SITE(85782)); !truthy(t126534) ? t126534 : Value(!truthy(get(q2_58399, NM(96), SITE(85783)))); }); !truthy(t126535) ? t126535 : get(q2_58399, NM(675), SITE(85784)); }); !truthy(t126537) ? t126537 : Value(({ Value t126536 = get(q2_58399, NM(2876), SITE(85785)); less(t126536, Value((num(get(self, NM(115), SITE(85786))) - 1.0)), 3); })); }); !truthy(t126539) ? t126539 : Value((({ Value t126538 = get(self, NM(123), SITE(85787)); (num(t126538) - num(get(q2_58399, NM(1204), SITE(85788)))); }) > 1.5)); }); !truthy(t126541) ? t126541 : Value(({ Value t126540 = get(self, NM(1443), SITE(85789)); less(t126540, Value((G.MOST6_1434 * 0.8)), 0); })); }))) {
{
(void)({ const Value t126543 = made(SHAPE(1542), {q2_58399, Value(true), ({ const Value t126542[] = {get(q2_58399, NM(56), SITE(85790)), get(q2_58399, NM(619), SITE(85791)), get(q2_58399, NM(1153), SITE(85792)), get(q2_58399, NM(106), SITE(85793)), add(get(q2_58399, NM(2645), SITE(85794)), Value(1.0)), get(q2_58399, NM(221), SITE(85795))}; call(G.shape4_6125, undefined, t126542, uint32_t(6)); })}); set(self, NM(1914), t126543, SITE(85796)); t126543; });
break;
}
}
}
}
}
if (truthy(({ const bool t126544 = !truthy(get(self, NM(1914), SITE(85797))); !t126544 ? Value(t126544) : get(self, NM(2870), SITE(85798)); }))) {
{
Value q2_58400 = get(self, NM(2870), SITE(85799));
(void)({ const Value t126546 = made(SHAPE(1543), {q2_58400, ({ const Value t126545[] = {get(q2_58400, NM(56), SITE(85800)), get(q2_58400, NM(619), SITE(85801)), get(q2_58400, NM(1153), SITE(85802)), get(q2_58400, NM(106), SITE(85803)), get(q2_58400, NM(2645), SITE(85804)), get(q2_58400, NM(221), SITE(85805))}; call(G.shape4_6125, undefined, t126545, uint32_t(6)); })}); set(self, NM(1914), t126546, SITE(85806)); t126546; });
}
}
if (truthy(({ const bool t126547 = !truthy(get(self, NM(2869), SITE(85807))); !t126547 ? Value(t126547) : get(self, NM(385), SITE(85808)); }))) {
(void)({ const Value t126548 = made(SHAPE(1540), {get(self, NM(385), SITE(85809)), Value(0.0)}); set(self, NM(2869), t126548, SITE(85810)); t126548; });
}
if (truthy(get(self, NM(2869), SITE(85811)))) {
{
Value d_58401 = get(self, NM(2869), SITE(85812)); Value q2_58402 = get(d_58401, NM(554), SITE(85813)); double all6_58403 = ({ Value t126549 = get(q2_58402, NM(619), SITE(85814)); (num(t126549) * num(get(q2_58402, NM(1153), SITE(85815)))); });
if (!truthy(get(d_58401, NM(1149), SITE(85816)))) {
{
(void)({ const Value t126550 = self; ({ const Value t126551[] = {q2_58402}; invoke(t126550, NM(239), SITE(85817), t126551, uint32_t(1)); }); });
(void)({ const Value t126552 = get(self, NM(2872), SITE(85818)); set(d_58401, NM(2872), t126552, SITE(85819)); t126552; });
(void)({ const Value t126555 = ({ const Value t126553 = self; ({ const Value t126554[] = {q2_58402}; invoke(t126553, NM(700), SITE(85820), t126554, uint32_t(1)); }); }); set(d_58401, NM(1149), t126555, SITE(85821)); t126555; });
(void)({ const Value t126559 = (truthy(get(q2_58402, NM(96), SITE(85826))) ? ({ const Value t126556[] = {Value(({ double t126558 = ({ Value t126557 = get(self, NM(123), SITE(85822)); (num(t126557) - num(get(q2_58402, NM(100), SITE(85823)))); }); (t126558 / num(get(get(q2_58402, NM(841), SITE(85824)), NM(304), SITE(85825)))); }))}; call(G.clamp4_220, undefined, t126556, uint32_t(1)); }) : Value(0.0)); set(d_58401, NM(853), t126559, SITE(85827)); t126559; });
}
}
double to_58404 = Jmin(all6_58403, num(({ Value t126565 = get(d_58401, NM(110), SITE(85828)); add(t126565, Value(({ double t126564 = (truthy(({ const Value t126562 = rush2_58396; truthy(t126562) ? t126562 : Value(({ Value t126561 = get(self, NM(115), SITE(85829)); less(t126561, ({ const Value t126560 = get(self, NM(2605), SITE(85830)); truthy(t126560) ? t126560 : Value(0.0); }), 0); })); })) ? all6_58403 : 0.0); Jmax(t126564, (({ Value t126563 = get(self, NM(115), SITE(85831)); less(t126563, Value(G.WARM7_1433), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_58401, NM(1149), SITE(85832)))) {
(void)({ const Value t126566[] = {get(q2_58402, NM(95), SITE(85833)), get(q2_58402, NM(96), SITE(85834)), get(d_58401, NM(853), SITE(85835)), get(get(d_58401, NM(1149), SITE(85836)), NM(629), SITE(85837)), get(self, NM(2872), SITE(85838)), get(self, NM(1713), SITE(85839)), get(d_58401, NM(110), SITE(85840)), Value(to_58404)}; call(G.tint3_6126, undefined, t126566, uint32_t(8)); });
}
(void)(left_58397 = ({ double t126567 = left_58397; (t126567 - ((to_58404 - num(get(d_58401, NM(110), SITE(85841)))) * 0.012)); }));
(void)({ const double t126568 = to_58404; set(d_58401, NM(110), Value(t126568), SITE(85842)); t126568; });
if ((to_58404 >= all6_58403)) {
{
(void)({ const Value t126569 = self; ({ const Value t126570[] = {q2_58402, d_58401}; invoke(t126569, NM(1034), SITE(85843), t126570, uint32_t(2)); }); });
(void)({ const Value t126571 = null; set(self, NM(2869), t126571, SITE(85844)); t126571; });
}
}
}
}
while (truthy(({ const Value t126574 = ({ const Value t126572 = get(self, NM(1914), SITE(85845)); !truthy(t126572) ? t126572 : Value((left_58397 > 0.0)); }); !truthy(t126574) ? t126574 : Value((({ const double t126573 = guard2_58398; guard2_58398 = (t126573 + 1.0); t126573; }) < 4000.0)); }))) {
{
Value j_58405 = get(self, NM(1914), SITE(85846)); Value r_58406 = ({ const Value t126575 = get(j_58405, NM(236), SITE(85847)); invoke(t126575, NM(494), SITE(85848), nullptr, uint32_t(0)); });
if (!truthy(get(r_58406, NM(860), SITE(85849)))) {
{
(void)(left_58397 = ({ double t126577 = left_58397; (t126577 - ({ Value t126576 = get(r_58406, NM(495), SITE(85850)); (num(t126576) * num(get(get(get(j_58405, NM(554), SITE(85851)), NM(841), SITE(85852)), NM(525), SITE(85853)))); })); }));
continue;
}
}
Value q2_58407 = get(j_58405, NM(554), SITE(85854));
(void)({ const Value t126578 = self; const Value t126580 = get(t126578, NM(1443), SITE(85855)); const Value t126581 = add(t126580, Value(({ Value t126582 = get(q2_58407, NM(619), SITE(85856)); (num(t126582) * num(get(q2_58407, NM(1153), SITE(85857)))); }))); set(t126578, NM(1443), t126581, SITE(85858)); t126581; });
if (truthy(get(j_58405, NM(494), SITE(85859)))) {
{
(void)({ const Value t126583 = get(r_58406, NM(495), SITE(85860)); set(q2_58407, NM(96), t126583, SITE(85861)); t126583; });
(void)({ const Value t126584 = get(self, NM(123), SITE(85862)); set(q2_58407, NM(100), t126584, SITE(85863)); t126584; });
}
} else {
{
(void)({ const Value t126585 = get(r_58406, NM(495), SITE(85864)); set(q2_58407, NM(95), t126585, SITE(85865)); t126585; });
(void)({ const Value t126586 = get(self, NM(115), SITE(85866)); set(q2_58407, NM(53), t126586, SITE(85867)); t126586; });
}
}
(void)({ const Value t126587 = null; set(self, NM(1914), t126587, SITE(85868)); t126587; });
}
}
(void)({ const bool t126592 = !!truthy(({ const Value t126591 = ({ const Value t126589 = ({ const Value t126588 = get(self, NM(2870), SITE(85869)); truthy(t126588) ? t126588 : get(self, NM(2869), SITE(85870)); }); truthy(t126589) ? t126589 : get(self, NM(385), SITE(85871)); }); truthy(t126591) ? t126591 : ({ const Value t126590 = get(self, NM(1914), SITE(85872)); !truthy(t126590) ? t126590 : Value(!truthy(get(get(self, NM(1914), SITE(85873)), NM(494), SITE(85874)))); }); })); set(self, NM(923), Value(t126592), SITE(85875)); t126592; });
(void)({ const Value t126593 = null; set(self, NM(2870), t126593, SITE(85876)); t126593; });
(void)({ const double t126594 = 0.0; set(self, NM(2313), Value(t126594), SITE(85877)); t126594; });
(void)({ const Value t126595 = null; set(self, NM(385), t126595, SITE(85878)); t126595; });
(void)({ const double t126596 = 0.0; set(self, NM(1136), Value(t126596), SITE(85879)); t126596; });
if (((Jmod(num(get(self, NM(115), SITE(85880))), 40.0) == 0.0) || ({ Value t126597 = get(self, NM(1443), SITE(85881)); less(t126597, Value(G.MOST6_1434), 1); }))) {
{
for (Walk t126598(get(self, NM(440), SITE(85882))); t126598.next();) { const Value t126599 = listOf(t126598.now()); Value k_58408 = element(t126599, 0.0); Value q2_58409 = element(t126599, 1.0);
if (({ Value t126602 = get(q2_58409, NM(2876), SITE(85883)); less(t126602, Value(({ Value t126601 = get(self, NM(115), SITE(85884)); (num(t126601) - (({ Value t126600 = get(self, NM(1443), SITE(85885)); less(t126600, Value(G.MOST6_1434), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t126603 = self; ({ const Value t126604[] = {k_58408, q2_58409}; invoke(t126603, NM(913), SITE(85886), t126604, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// at14 49553
Value w9372(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58863 = c.fn->held_()[0]; const Value y_58864 = c.fn->held_()[1];  Value X_58888 = c[0]; 
return add(({ const Value t128282 = K_58863; ({ const Value t128283[] = {({ const Value t128284 = self; ({ const Value t128285[] = {K_58863, add(get(y_58864, NM(83), SITE(87358)), X_58888), get(y_58864, NM(108), SITE(87359))}; invoke(t128284, NM(364), SITE(87360), t128285, uint32_t(3)); }); }), get(y_58864, NM(108), SITE(87361))}; invoke(t128282, NM(297), SITE(87362), t128283, uint32_t(2)); }); }), Value(1.0));
}
// ready4 52279
Value w9646(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W2_1582));
}
// function 52706
Value w9652(const Call& c) { (void)c;   Box* seed2_60550 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_60550->v = Value(({ Value t132023 = seed2_60550->v; double(i32(num(t132023)) ^ i32(double(int32_t(u32(num(seed2_60550->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_60550->v = Value(({ Value t132024 = seed2_60550->v; double(i32(num(t132024)) ^ i32(double(u32(num(seed2_60550->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_60550->v = Value(({ Value t132025 = seed2_60550->v; double(i32(num(t132025)) ^ i32(double(int32_t(u32(num(seed2_60550->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_60550->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 52868
Value w9670(const Call& c) { (void)c;   const Value l_60694 = c.fn->held_()[0]; const Value f3_60681 = c.fn->held_()[1]; const Value dz_60682 = c.fn->held_()[2]; const Value PX_60678 = c.fn->held_()[3]; const Value PY_60679 = c.fn->held_()[4]; const Value H6_60689 = c.fn->held_()[5]; const Value box10_60676 = c.fn->held_()[6]; const Value right_60677 = c.fn->held_()[7]; const Value c2_60686 = c.fn->held_()[8]; const Value css12_60683 = c.fn->held_()[9]; const Value mixc16_60684 = c.fn->held_()[10]; const Value K_60675 = c.fn->held_()[11]; const Value L3_60685 = c.fn->held_()[12]; const Value WHITE32_60687 = c.fn->held_()[13]; const Value BLACK22_60688 = c.fn->held_()[14];   
for (Walk t132302(l_60694); t132302.next();) { Value p_60695 = t132302.now();
{
double m3_60696 = (num(f3_60681) / num(add(get(p_60695, NM(108), SITE(90321)), dz_60682))); Value x_60697 = ({ const Value t132303[] = {get(p_60695, NM(83), SITE(90322)), get(p_60695, NM(108), SITE(90323))}; call(PX_60678, undefined, t132303, uint32_t(2)); }); Value y_60698 = ({ const Value t132304[] = {({ Value t132306 = ({ const Value t132305[] = {get(p_60695, NM(83), SITE(90324))}; call(H6_60689, undefined, t132305, uint32_t(1)); }); add(t132306, get(p_60695, NM(182), SITE(90325))); }), get(p_60695, NM(108), SITE(90326))}; call(PY_60679, undefined, t132304, uint32_t(2)); });
if ((less(x_60697, Value((num(get(box10_60676, NM(7), SITE(90327))) - 40.0)), 0) || less(x_60697, add(right_60677, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_60695, NM(1307), SITE(90328)))) {
{
double u_60699 = ({ Value t132307 = get(p_60695, NM(122), SITE(90329)); (num(t132307) / num(get(p_60695, NM(75), SITE(90330)))); });
(void)({ double t132309 = (num(y_60698) - ((num(get(p_60695, NM(126), SITE(90331))) * m3_60696) * 0.3)); double t132310 = (num(get(p_60695, NM(126), SITE(90332))) * m3_60696); Value t132311 = get(p_60695, NM(173), SITE(90333)); double t132312 = (({ Value t132308 = get(p_60695, NM(135), SITE(90334)); (num(t132308) * Jmin(1.0, (num(get(p_60695, NM(122), SITE(90335))) * 14.0))); }) * Jpow((1.0 - u_60699), 1.3)); f66(c2_60686, x_60697, Value(t132309), t132310, t132311, Value(t132312), get(p_60695, NM(115), SITE(90336))); });
}
} else {
{
bool blade_60700 = (equal(get(p_60695, NM(56), SITE(90337)), TX(669)) && less(get(p_60695, NM(236), SITE(90338)), Value(0.4), 0)); double r_60701 = (equal(get(p_60695, NM(56), SITE(90341)), TX(1577)) ? Jmax(0.6, ((num(get(p_60695, NM(126), SITE(90339))) * 0.45) * m3_60696)) : Jmax(0.55, (num(get(p_60695, NM(126), SITE(90340))) * m3_60696)));
(void)({ const Value t132319 = ({ const Value t132313[] = {(blade_60700 ? ({ const Value t132314[] = {({ const Value t132315 = get(K_60675, NM(171), SITE(90342)); ({ const Value t132316[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t132315, NM(267), SITE(90343), t132316, uint32_t(1)); }); }), get(L3_60685, NM(78), SITE(90344)), Value(0.1)}; call(mixc16_60684, undefined, t132314, uint32_t(3)); }) : (less(get(p_60695, NM(236), SITE(90349)), Value(0.75), 1) ? ({ const Value t132317[] = {get(p_60695, NM(173), SITE(90345)), WHITE32_60687, Value(0.2)}; call(mixc16_60684, undefined, t132317, uint32_t(3)); }) : ({ const Value t132318[] = {get(p_60695, NM(173), SITE(90346)), BLACK22_60688, Value((equal(get(p_60695, NM(56), SITE(90348)), TX(1577)) ? 0.05 : (0.3 + (0.25 * num(get(p_60695, NM(236), SITE(90347)))))))}; call(mixc16_60684, undefined, t132318, uint32_t(3)); }))), Value(0.92)}; call(css12_60683, undefined, t132313, uint32_t(2)); }); set(c2_60686, NM(25), t132319, SITE(90350)); t132319; });
if (blade_60700) {
{
double a2_60702 = ({ double t132321 = (num(get(p_60695, NM(236), SITE(90351))) * 40.0); (t132321 + ({ double t132320 = (num(get(p_60695, NM(122), SITE(90352))) * 13.0); (t132320 * num(get(p_60695, NM(77), SITE(90353)))); })); }); double q2_60703 = (0.1 * m3_60696);
(void)({ const Value t132322 = c2_60686; invoke(t132322, NM(159), SITE(90354), nullptr, uint32_t(0)); });
(void)({ const Value t132323 = c2_60686; ({ const Value t132324[] = {Value((num(x_60697) - (q2_60703 * std::cos(a2_60702)))), Value((num(y_60698) - (q2_60703 * std::sin(a2_60702))))}; invoke(t132323, NM(166), SITE(90355), t132324, uint32_t(2)); }); });
(void)({ const Value t132325 = c2_60686; ({ const Value t132326[] = {add(x_60697, Value((q2_60703 * std::cos(a2_60702)))), add(y_60698, Value((q2_60703 * std::sin(a2_60702))))}; invoke(t132325, NM(165), SITE(90356), t132326, uint32_t(2)); }); });
(void)({ const double t132327 = 1.0; set(c2_60686, NM(162), Value(t132327), SITE(90357)); t132327; });
(void)({ const Value t132328 = get(c2_60686, NM(25), SITE(90358)); set(c2_60686, NM(158), t132328, SITE(90359)); t132328; });
(void)({ const Value t132329 = c2_60686; invoke(t132329, NM(163), SITE(90360), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t132330 = c2_60686; ({ const Value t132331[] = {Value((num(x_60697) - r_60701)), Value((num(y_60698) - (r_60701 * 0.8))), Value((2.0 * r_60701)), Value((1.6 * r_60701))}; invoke(t132330, NM(44), SITE(90361), t132331, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 54877
Value w9790(const Call& c) { (void)c;   const Value w_61311 = c.fn->held_()[0];  Value a3_61318 = c[0]; Value b_61319 = c[1]; 
return ({ const Value t133514 = get(w_61311, NM(1390), SITE(91074)); ({ const Value t133515[] = {a3_61318, b_61319}; invoke(t133514, NM(2729), SITE(91075), t133515, uint32_t(2)); }); });
}
// summer 60866
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value e_62404 = c[0]; 
return ({ const bool t136225 = (less(get(e_62404, NM(333), SITE(92727)), Value(135.0), 1) && less(get(e_62404, NM(333), SITE(92728)), Value(265.0), 0)); !t136225 ? Value(t136225) : ({ const Value t136224[] = {e_62404}; call(G.day2_1838, undefined, t136224, uint32_t(1)); }); });
}
// function 61617
Value w10057(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_62746 = c.fn->held_()[0]; const Value down5_62747 = c.fn->held_()[1]; const Value flat10_62748 = c.fn->held_()[2]; const Value tall2_62749 = c.fn->held_()[3];  Value X_62750 = c[0]; Value z_62751 = c[1]; Value base10_62752 = c[2]; Value k_62753 = c[3]; Value sd_62754 = c[4]; 
double off3_62755 = Jmax(0.0, (num(z_62751) - 36.0)); double n3_62756 = ({ double t136925 = ({ double t136923 = (num(({ const Value t136921[] = {sd_62754, k_62753, Value((num(X_62750) / ((num(z_62751) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t136921, uint32_t(3)); })) * 0.6); (t136923 + (num(({ const Value t136922[] = {sd_62754, add(k_62753, Value(40.0)), Value((num(X_62750) / ((num(z_62751) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t136922, uint32_t(3)); })) * 0.28)); }); (t136925 + (num(({ const Value t136924[] = {sd_62754, add(k_62753, Value(80.0)), Value((num(X_62750) / ((num(z_62751) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t136924, uint32_t(3)); })) * 0.12)); }); Value side7_62757 = ({ const Value t136926[] = {Value(((num(({ const Value t136927[] = {sd_62754, Value(610.0), Value((num(X_62750) / 2600.0))}; call(G.noise_225, undefined, t136927, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t136926, uint32_t(3)); }); Value near13_62758 = add(add(base10_62752, Value(({ double t136929 = ((Jmin(off3_62755, 620.0) * num((less(side7_62757, Value(0.0), 1) ? up6_62746 : down5_62747))) * num(side7_62757)); (t136929 * num(({ const Value t136928[] = {Value(off3_62755), Value(0.0), flat10_62748}; call(G.ease_223, undefined, t136928, uint32_t(3)); }))); }))), Value(((off3_62755 * 0.035) * n3_62756)));
if (less(z_62751, Value(500.0), 0)) {
return near13_62758;
}
Value open11_62759 = ({ const Value t136930[] = {({ const Value t136931[] = {sd_62754, add(Value(614.0), k_62753), Value((num(X_62750) / (num(z_62751) * 1.5)))}; call(G.noise_225, undefined, t136931, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_223, undefined, t136930, uint32_t(3)); }); double r_62760 = (1.0 - std::fabs(num(({ const Value t136932[] = {sd_62754, k_62753, Value((num(X_62750) / ((num(z_62751) * 0.55) + 300.0)))}; call(G.noise_225, undefined, t136932, uint32_t(3)); })))); double far7_62761 = ({ Value t136935 = add(base10_62752, Value((({ double t136933 = (num(z_62751) * num(tall2_62749)); (t136933 * (0.28 + (0.72 * num(open11_62759)))); }) * ((0.45 + ((0.55 * r_62760) * r_62760)) + (0.22 * n3_62756))))); (num(t136935) - (less(side7_62757, Value(0.0), 0) ? ({ double t136934 = (num(down5_62747) * 260.0); (t136934 * (-num(side7_62757))); }) : 0.0)); });
return ({ const Value t136936[] = {near13_62758, Value(far7_62761), ({ const Value t136937[] = {Value(std::log(num(z_62751))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_223, undefined, t136937, uint32_t(3)); })}; call(G.mix3_221, undefined, t136936, uint32_t(3)); });
}
// sagebush 62221
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62995 = c[0]; 
Value m3_62996 = Value(array()); double n3_62997 = (4.0 + double(i32((num(({ const Value t137365[] = {s2_62995, Value(70.0)}; call(G.hash_224, undefined, t137365, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_62998 = 0.0;
for (; (i_62998 < n3_62997); (i_62998 = (i_62998 + 1.0))) {
{
double u_62999 = ((((i_62998 + 0.5) / n3_62997) * 2.0) - 1.0); double r_63000 = ((0.22 + (0.11 * num(({ const Value t137367[] = {s2_62995, Value(71.0), Value(i_62998)}; call(G.hash_224, undefined, t137367, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_62999)))); double x_63001 = (u_62999 * 0.6);
(void)({ const Value t137368 = m3_62996; ({ const Value t137369[] = {({ const Value t137370[] = {Value(0.0), Value(0.0), Value((x_63001 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1897, undefined, t137370, uint32_t(6)); })}; invoke(t137368, NM(2), SITE(93418), t137369, uint32_t(1)); }); });
(void)({ const Value t137371 = m3_62996; ({ const Value t137372[] = {({ const Value t137373[] = {add(s2_62995, Value(i_62998)), Value(x_63001), Value(((0.32 + ((0.24 * (1.0 - (u_62999 * u_62999))) * num(({ const Value t137374[] = {s2_62995, Value(72.0), Value(i_62998)}; call(G.hash_224, undefined, t137374, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_62999))))), Value(r_63000), Value(17.0)}; call(G.head3_1904, undefined, t137373, uint32_t(5)); }), ({ const Value t137375[] = {add(add(s2_62995, Value(i_62998)), Value(9.0)), Value(((x_63001 * 0.8) + 0.1)), Value(0.2), Value((r_63000 * 0.8)), Value(13.0)}; call(G.head3_1904, undefined, t137375, uint32_t(5)); })}; invoke(t137371, NM(2), SITE(93419), t137372, uint32_t(2)); }); });
}
} }
return ({ const Value t137376[] = {({ const Value t137377[] = {m3_62996}; call(G.many_1895, undefined, t137377, uint32_t(1)); }), Value(0.85)}; call(G.low3_1896, undefined, t137376, uint32_t(2)); });
}
// d 63248
Value f10182(Value q2_63415, Value K_63399, Value z_63401) { Globals& G = *now_; 
return ({ const Value t138852 = K_63399; ({ const Value t138853[] = {({ const Value t138854 = K_63399; ({ const Value t138855[] = {({ const Value t138856 = K_63399; ({ const Value t138857[] = {({ const Value t138858 = K_63399; ({ const Value t138859[] = {z_63401, ({ const Value t138860 = get(K_63399, NM(171), SITE(94333)); ({ const Value t138861[] = {({ const Value t138862 = K_63399; ({ const Value t138863[] = {q2_63415}; invoke(t138862, NM(1473), SITE(94334), t138863, uint32_t(1)); }); })}; invoke(t138860, NM(267), SITE(94335), t138861, uint32_t(1)); }); })}; invoke(t138858, NM(284), SITE(94336), t138859, uint32_t(2)); }); }), get(get(K_63399, NM(171), SITE(94337)), NM(78), SITE(94338)), Value((0.3 * num(get(get(K_63399, NM(171), SITE(94339)), NM(203), SITE(94340)))))}; invoke(t138856, NM(234), SITE(94341), t138857, uint32_t(3)); }); }), G.BLACK8_1884, Value(0.02)}; invoke(t138854, NM(234), SITE(94342), t138855, uint32_t(3)); }); })}; invoke(t138852, NM(233), SITE(94343), t138853, uint32_t(1)); }); });
}
// function 63564
Value w10229(const Call& c) { (void)c;   const Value a2_63677 = c.fn->held_()[0];  Value e_63678 = c[0]; 
return listed({listed({Value((num(a2_63677) - (std::cos((num(e_63678) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_63678) * 0.785)) * 0.6)))}), listed({add(a2_63677, Value((std::cos((num(e_63678) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_63678) * 0.785)) * 0.6)))})});
}
// function 63784
Value w10241(const Call& c) { (void)c;     Value a2_63722 = c[0]; 
return listed({listed({a2_63722, Value(0.0)}), listed({a2_63722, Value(2.7)})});
}
// only2 64726
Value w10327(const Call& c) { (void)c;     Value l_64059 = c[0]; Value k_64060 = restArgs(c, 1); 
return ({ const Value t140214 = l_64059; ({ const Value t140215[] = {Value(function(w10328, "", 1, {k_64060}, 2))}; invoke(t140214, NM(52), SITE(95209), t140215, uint32_t(1)); }); });
}
// guitar 67426
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_65326 = c[0]; Value q2_65327 = c[1]; Value T4_65328 = c[2]; 
Value P14_65329 = f126(K_65326, T4_65328, undefined);
(void)({ const Value t143437[] = {P14_65329, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_65327, NM(110), SITE(97165))}; call(G.rockOf_2076, undefined, t143437, uint32_t(6)); });
(void)({ const Value t143438[] = {K_65326, q2_65327, Value(0.0), made(SHAPE(1660), {Value(1.0), TX(754), TX(753), Value(1.0), Value(2.0), TX(7798)})}; call(G.doer_2067, undefined, t143438, uint32_t(4)); });
(void)({ const Value t143439[] = {K_65326, q2_65327, Value(2.6), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143439, uint32_t(5)); });
if (less(get(get(K_65326, NM(171), SITE(97166)), NM(203), SITE(97167)), Value(0.5), 1)) {
(void)({ const Value t143440[] = {K_65326, P14_65329, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2077, undefined, t143440, uint32_t(5)); });
}
return undefined;
}
// slottour 67435
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_65330 = c[0]; Value q2_65331 = c[1]; Value T4_65332 = c[2]; 
(void)({ const Value t143441[] = {K_65330, q2_65331, Value(0.0), TX(1284), Value(5.6), TX(7508)}; call(G.lying2_2070, undefined, t143441, uint32_t(6)); });
if (!truthy(({ const Value t143442[] = {K_65330}; call(G.out5_2062, undefined, t143442, uint32_t(1)); }))) {
return undefined;
}
{ double e_65333 = 0.0;
for (; (e_65333 < 6.0); (e_65333 = (e_65333 + 1.0))) {
(void)({ const Value t143444[] = {K_65330, q2_65331, Value((4.0 + (e_65333 * 0.95))), made(SHAPE(1661), {Value((truthy(e_65333) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_65333) & i32(1.0))) ? 2.0 : 1.0)), ((e_65333 == 2.0) ? TX(624) : ((e_65333 == 4.0) ? TX(72) : ({ 0.0; undefined; }))), Value(((e_65333 == 5.0) ? 0.7 : 1.0))}), Value(e_65333)}; call(G.one4_2065, undefined, t143444, uint32_t(5)); });
} }
return undefined;
}
// busker 67635
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_65450 = c[0]; Value q2_65451 = c[1]; Value T4_65452 = c[2]; 
if (less(get(get(K_65450, NM(120), SITE(97325)), NM(103), SITE(97326)), Value(0.3), 1)) {
return undefined;
}
Value P14_65453 = f126(K_65450, T4_65452, undefined);
(void)({ const Value t143697[] = {K_65450, q2_65451, Value(0.0), made(SHAPE(1603), {Value(1.0), TX(625), Value(2.0), TX(7406)})}; call(G.one4_2065, undefined, t143697, uint32_t(4)); });
(void)({ const Value t143698 = P14_65453; ({ const Value t143699[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t143698, NM(248), SITE(97327), t143699, uint32_t(5)); }); });
(void)({ const Value t143700 = P14_65453; ({ const Value t143701[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t143700, NM(246), SITE(97328), t143701, uint32_t(3)); }); });
(void)({ const Value t143702 = P14_65453; ({ const Value t143703[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143702, NM(82), SITE(97329), t143703, uint32_t(5)); }); });
(void)({ const Value t143704 = P14_65453; ({ const Value t143705[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t143704, NM(245), SITE(97330), t143705, uint32_t(2)); }); });
{ double e_65454 = 0.0;
for (; (e_65454 < 3.0); (e_65454 = (e_65454 + 1.0))) {
(void)({ const Value t143707[] = {K_65450, q2_65451, Value((3.0 + (e_65454 * 1.0))), made(SHAPE(187), {Value((-1.0)), ((e_65454 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((1.0 + e_65454))}; call(G.one4_2065, undefined, t143707, uint32_t(5)); });
} }
return undefined;
}
// guardpost 68017
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value K_65674 = c[0]; Value q2_65675 = c[1]; Value T4_65676 = c[2]; 
Value P14_65677 = f126(K_65674, T4_65676, undefined);
(void)({ const Value t144288 = P14_65677; ({ const Value t144289[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t144288, NM(82), SITE(97671), t144289, uint32_t(5)); }); });
(void)({ const Value t144290 = P14_65677; ({ const Value t144291[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t144290, NM(82), SITE(97672), t144291, uint32_t(5)); }); });
(void)({ const Value t144292 = P14_65677; ({ const Value t144293[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_65675, NM(110), SITE(97673)), made(SHAPE(427), {Value(1.0)})}; invoke(t144292, NM(254), SITE(97674), t144293, uint32_t(10)); }); });
(void)({ const Value t144294 = P14_65677; ({ const Value t144295[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_65677, NM(239), SITE(97675)), Value(2.0)}; invoke(t144294, NM(246), SITE(97676), t144295, uint32_t(3)); }); });
{ double e_65679 = 0.0;
for (; (e_65679 < 7.0); (e_65679 = (e_65679 + 1.0))) {
(void)({ const Value t144297 = P14_65677; ({ const Value t144298[] = {Value((2.0 + (e_65679 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_65679) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t144297, NM(82), SITE(97677), t144298, uint32_t(6)); }); });
} }
Value l_65678 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_65680 = (-9.0);
for (; (a2_65680 <= (-2.0)); (void)(a2_65680 = (a2_65680 + 1.75))) {
(void)({ const Value t144300 = l_65678; ({ const Value t144301[] = {listed({listed({Value(a2_65680), Value(0.0)}), listed({Value(a2_65680), Value(2.2)}), listed({Value((a2_65680 - 0.3)), Value(2.5)})})}; invoke(t144300, NM(2), SITE(97678), t144301, uint32_t(1)); }); });
} }
(void)({ const Value t144302 = P14_65677; ({ const Value t144303[] = {l_65678, get(P14_65677, NM(239), SITE(97679)), Value(0.9)}; invoke(t144302, NM(246), SITE(97680), t144303, uint32_t(3)); }); });
(void)({ const Value t144304 = P14_65677; ({ const Value t144305[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t144304, NM(257), SITE(97681), t144305, uint32_t(4)); }); });
(void)({ const Value t144306[] = {K_65674, q2_65675, Value(1.7), made(SHAPE(1667), {Value(1.0), TX(7854), TX(7854), Value(1.0), TX(7855)})}; call(G.one4_2065, undefined, t144306, uint32_t(4)); });
return undefined;
}
// devil 70764
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value K_67215 = c[0]; Value q2_67216 = c[1]; Value T4_67217 = c[2]; 
const Value t147819 = K_67215; needObject(t147819); Value c2_67218 = get(t147819, NM(128), SITE(99711)); double u_67219 = Jmod(num(({ double t147822 = (num(get(K_67215, NM(123), SITE(99712))) * 0.012); add(Value(t147822), ({ const Value t147820 = T4_67217; ({ const Value t147821[] = {Value(1.0)}; invoke(t147820, NM(126), SITE(99713), t147821, uint32_t(1)); }); })); })), 1.0); Value X_67220 = add(get(q2_67216, NM(77), SITE(99714)), Value(((u_67219 - 0.5) * 420.0))); double a2_67221 = (std::sin((u_67219 * M_PI)) * 0.5); Value x_67222 = ({ const Value t147823 = K_67215; ({ const Value t147824[] = {X_67220, get(q2_67216, NM(108), SITE(99715))}; invoke(t147823, NM(296), SITE(99716), t147824, uint32_t(2)); }); }); Value y_67223 = ({ const Value t147825 = K_67215; ({ const Value t147826[] = {({ const Value t147827 = get(K_67215, NM(78), SITE(99717)); ({ const Value t147828[] = {X_67220, get(q2_67216, NM(108), SITE(99718))}; invoke(t147827, NM(53), SITE(99719), t147828, uint32_t(2)); }); }), get(q2_67216, NM(108), SITE(99720))}; invoke(t147825, NM(297), SITE(99721), t147826, uint32_t(2)); }); }); double H6_67224 = (60.0 + (50.0 * num(({ const Value t147829 = T4_67217; ({ const Value t147830[] = {Value(2.0)}; invoke(t147829, NM(126), SITE(99722), t147830, uint32_t(1)); }); }))));
{ double j_67225 = 0.0;
for (; (j_67225 < 22.0); (j_67225 = (j_67225 + 1.0))) {
{
double h4_67226 = (j_67225 / 22.0); double w_67227 = ((1.6 + ((h4_67226 * h4_67226) * 9.0)) * num(get(T4_67217, NM(235), SITE(99723)))); double s2_67228 = ((std::sin(({ double t147832 = (num(get(K_67215, NM(123), SITE(99724))) * 5.0); (t147832 - (j_67225 * 0.9)); })) * w_67227) * 0.5);
(void)({ const Value t147841 = ({ const Value t147833 = K_67215; ({ const Value t147834[] = {({ const Value t147835 = K_67215; ({ const Value t147836[] = {({ const Value t147837 = K_67215; ({ const Value t147838[] = {get(q2_67216, NM(108), SITE(99725))}; invoke(t147837, NM(284), SITE(99726), t147838, uint32_t(1)); }); }), ({ const Value t147839 = K_67215; ({ const Value t147840[] = {get(get(K_67215, NM(171), SITE(99727)), NM(274), SITE(99728)), G.WARM10_2147, Value(0.2)}; invoke(t147839, NM(234), SITE(99729), t147840, uint32_t(3)); }); }), Value(0.5)}; invoke(t147835, NM(234), SITE(99730), t147836, uint32_t(3)); }); }), Value(((a2_67221 * 0.28) * (1.0 - (h4_67226 * 0.8))))}; invoke(t147833, NM(233), SITE(99731), t147834, uint32_t(2)); }); }); set(c2_67218, NM(25), t147841, SITE(99732)); t147841; });
(void)({ const Value t147842 = c2_67218; invoke(t147842, NM(159), SITE(99733), nullptr, uint32_t(0)); });
(void)({ const Value t147843 = c2_67218; ({ const Value t147844[] = {({ Value t147845 = add(x_67222, Value(s2_67228)); add(t147845, Value(((((h4_67226 * h4_67226) * 14.0) * num(get(T4_67217, NM(235), SITE(99734)))) * 0.8))); }), Value((num(y_67223) - ((h4_67226 * H6_67224) * num(get(T4_67217, NM(235), SITE(99735)))))), Value(w_67227), Value(((H6_67224 * num(get(T4_67217, NM(235), SITE(99736)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t147843, NM(160), SITE(99737), t147844, uint32_t(7)); }); });
(void)({ const Value t147846 = c2_67218; invoke(t147846, NM(161), SITE(99738), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shop 71985
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value K_67768 = c[0]; Value i_67769 = c[1]; Value B12_67770 = c[2]; Value T4_67771 = c[3]; 
Value P14_67772 = ({ const Value t149540[] = {K_67768, ({ const Value t149541 = B12_67770; ({ const Value t149542[] = {Value(0.0)}; invoke(t149541, NM(83), SITE(100910), t149542, uint32_t(1)); }); }), ({ const Value t149543 = B12_67770; ({ const Value t149544[] = {Value(0.0)}; invoke(t149543, NM(241), SITE(100911), t149544, uint32_t(1)); }); }), get(B12_67770, NM(235), SITE(100912)), get(T4_67771, NM(239), SITE(100913))}; call(G.pen4_1889, undefined, t149540, uint32_t(5)); }); Value mat5_67773 = Value(function(w11023, "mat5", 1, {K_67768, T4_67771}, 2)); Value acc_67774 = f11023(get(T4_67771, NM(867), SITE(100914)), K_67768, T4_67771); Value k_67775 = ({ const Value t149545[] = {i_67769}; call(G.look2_2193, undefined, t149545, uint32_t(1)); }); const Value t149546 = K_67768; needObject(t149546); Value L3_67777 = get(t149546, NM(171), SITE(100915));
(void)({ const double t149547 = 1.0; set(get(K_67768, NM(128), SITE(100916)), NM(162), Value(t149547), SITE(100917)); t149547; });
(void)({ Value t149549 = get(K_67768, NM(128), SITE(100919)); ({ const Value t149548 = get(T4_67771, NM(239), SITE(100918)); set(t149549, NM(158), t149548, SITE(100920)); t149548; }); });
if (equal(k_67775, TX(4183))) {
{
Value c2_67780 = ({ Value t149550 = G.STRONG_2149; element(t149550, double(i32((num(f11024(1.0, i_67769)) * 7.0)) | i32(0.0))); });
(void)({ const Value t149551 = P14_67772; ({ const Value t149552[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11023(c2_67780, K_67768, T4_67771)}; invoke(t149551, NM(82), SITE(100921), t149552, uint32_t(5)); }); });
(void)({ const Value t149553 = P14_67772; ({ const Value t149554[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_67774, Value(false)}; invoke(t149553, NM(82), SITE(100922), t149554, uint32_t(6)); }); });
(void)({ const Value t149555 = P14_67772; ({ const Value t149556[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11023(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67768, T4_67771)}; invoke(t149555, NM(245), SITE(100923), t149556, uint32_t(2)); }); });
(void)({ const Value t149557 = P14_67772; ({ const Value t149558[] = {({ Value t149564 = (truthy(({ Value t149560; t149560 = ({ const Value t149561 = get(get(get(K_67768, NM(119), SITE(100924)), NM(78), SITE(100925)), NM(869), SITE(100926)); if (t149561.none()) goto L149559; element(t149561, get(({ const Value t149562 = get(K_67768, NM(119), SITE(100927)); ({ const Value t149563[] = {get(i_67769, NM(77), SITE(100928))}; invoke(t149562, NM(87), SITE(100929), t149563, uint32_t(1)); }); }), NM(89), SITE(100930))); }); L149559: t149560; })) ? listed({TX(8013), TX(8014), TX(8015), TX(8016)}) : listed({TX(8017), TX(8018), TX(8019), TX(8020)})); element(t149564, Jmod(num(get(i_67769, NM(106), SITE(100931))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t149565 = K_67768; ({ const Value t149566[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t149565, NM(233), SITE(100932), t149566, uint32_t(2)); }); })}; invoke(t149557, NM(37), SITE(100933), t149558, uint32_t(5)); }); });
(void)({ const Value t149567 = T4_67771; ({ const Value t149568[] = {B12_67770}; invoke(t149567, NM(419), SITE(100934), t149568, uint32_t(1)); }); });
{ double e_67781 = 0.0;
for (; (e_67781 < 4.0); (e_67781 = (e_67781 + 1.0))) {
(void)({ const Value t149570 = P14_67772; ({ const Value t149571[] = {listed({listed({Value(((-7.4) + (e_67781 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_67781 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_67781 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_67781 * 1.25))), Value(3.0)})}), f11023((truthy(double(i32(e_67781) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_67771, NM(867), SITE(100935))), K_67768, T4_67771)}; invoke(t149570, NM(245), SITE(100936), t149571, uint32_t(2)); }); });
} }
(void)({ const Value t149572 = P14_67772; ({ const Value t149573[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11023(listed({Value(190.0), Value(60.0), Value(48.0)}), K_67768, T4_67771)}; invoke(t149572, NM(82), SITE(100937), t149573, uint32_t(5)); }); });
(void)({ const Value t149574 = P14_67772; ({ const Value t149575[] = {TX(6324), Value(9.5), Value(1.3), Value(0.36), ({ const Value t149576 = K_67768; ({ const Value t149577[] = {G.WHITE10_2146, Value(0.9)}; invoke(t149576, NM(233), SITE(100938), t149577, uint32_t(2)); }); })}; invoke(t149574, NM(37), SITE(100939), t149575, uint32_t(5)); }); });
(void)f2600(K_67768, P14_67772, mat5_67773, 11.8, 2.0);
}
} else {
if (equal(k_67775, TX(8021))) {
{
Value th2_67782 = f11023(listed({Value(170.0), Value(138.0), Value(90.0)}), K_67768, T4_67771); Value wood4_67783 = f11023(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67768, T4_67771);
(void)({ const Value t149578[] = {K_67768, P14_67772, mat5_67773, get(i_67769, NM(106), SITE(100940)), made(SHAPE(1760), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6235, undefined, t149578, uint32_t(5)); });
(void)({ const Value t149579 = P14_67772; ({ const Value t149580[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11023(listed({Value(206.0), Value(152.0), Value(106.0)}), K_67768, T4_67771)}; invoke(t149579, NM(82), SITE(100941), t149580, uint32_t(5)); }); });
(void)({ const Value t149581 = P14_67772; ({ const Value t149582[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11023(listed({Value(122.0), Value(80.0), Value(62.0)}), K_67768, T4_67771), Value(false)}; invoke(t149581, NM(82), SITE(100942), t149582, uint32_t(6)); }); });
(void)({ const Value t149583 = T4_67771; ({ const Value t149584[] = {B12_67770}; invoke(t149583, NM(419), SITE(100943), t149584, uint32_t(1)); }); });
(void)({ const Value t149585 = P14_67772; ({ const Value t149586[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_67782}; invoke(t149585, NM(245), SITE(100944), t149586, uint32_t(2)); }); });
(void)({ const Value t149587 = P14_67772; ({ const Value t149588[] = {({ const Value t149589 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t149590[] = {Value(function(w11025, "", 1, {}, 2))}; invoke(t149589, NM(16), SITE(100945), t149590, uint32_t(1)); }); }), ({ const Value t149591 = K_67768; ({ const Value t149592[] = {G.BLACK9_2148, Value(0.16)}; invoke(t149591, NM(233), SITE(100946), t149592, uint32_t(2)); }); }), Value(0.8)}; invoke(t149587, NM(246), SITE(100947), t149588, uint32_t(3)); }); });
(void)({ const Value t149593 = P14_67772; ({ const Value t149594[] = {({ const Value t149595 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t149596[] = {Value(function(w11026, "", 1, {}, 2))}; invoke(t149595, NM(16), SITE(100948), t149596, uint32_t(1)); }); }), wood4_67783, Value(Jmax(1.6, (0.2 * num(get(B12_67770, NM(235), SITE(100949))))))}; invoke(t149593, NM(246), SITE(100950), t149594, uint32_t(3)); }); });
(void)({ const Value t149597 = P14_67772; ({ const Value t149598[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11023(listed({Value(74.0), Value(58.0), Value(48.0)}), K_67768, T4_67771)}; invoke(t149597, NM(82), SITE(100951), t149598, uint32_t(5)); }); });
(void)({ const Value t149599 = P14_67772; ({ const Value t149600[] = {({ Value t149601 = listed({TX(8022), TX(8023), TX(8024), TX(8025)}); element(t149601, Jmod(num(get(i_67769, NM(106), SITE(100952))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t149602 = K_67768; ({ const Value t149603[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t149602, NM(233), SITE(100953), t149603, uint32_t(2)); }); })}; invoke(t149599, NM(37), SITE(100954), t149600, uint32_t(5)); }); });
if (less(get(L3_67777, NM(203), SITE(100955)), Value(0.01), 1)) {
for (Walk t149604(listed({Value((-8.6)), Value(8.2)})); t149604.next();) { Value a2_67786 = t149604.now();
(void)({ const Value t149605[] = {K_67768, ({ const Value t149606 = P14_67772; ({ const Value t149607[] = {a2_67786}; invoke(t149606, NM(83), SITE(100956), t149607, uint32_t(1)); }); }), ({ const Value t149608 = P14_67772; ({ const Value t149609[] = {Value(2.4)}; invoke(t149608, NM(241), SITE(100957), t149609, uint32_t(1)); }); }), Value((3.0 * num(get(B12_67770, NM(235), SITE(100958))))), G.WARM10_2147, Value((0.5 * num(get(L3_67777, NM(203), SITE(100959)))))}; call(G.glow_1890, undefined, t149605, uint32_t(6)); });
}
}
}
} else {
{
Value white2_67787 = f11023(listed({Value(232.0), Value(226.0), Value(210.0)}), K_67768, T4_67771);
(void)({ const Value t149610 = P14_67772; ({ const Value t149611[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_67787}; invoke(t149610, NM(82), SITE(100960), t149611, uint32_t(5)); }); });
(void)({ const Value t149612 = P14_67772; ({ const Value t149613[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11023(listed({Value(112.0), Value(124.0), Value(112.0)}), K_67768, T4_67771)}; invoke(t149612, NM(245), SITE(100961), t149613, uint32_t(2)); }); });
(void)({ const Value t149614 = P14_67772; ({ const Value t149615[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_67787}; invoke(t149614, NM(245), SITE(100962), t149615, uint32_t(2)); }); });
(void)({ const Value t149616 = P14_67772; ({ const Value t149617[] = {TX(8026), Value(0.5), Value(4.7), Value(0.6), ({ const Value t149618 = K_67768; ({ const Value t149619[] = {G.BLACK9_2148, Value(0.55)}; invoke(t149618, NM(233), SITE(100963), t149619, uint32_t(2)); }); })}; invoke(t149616, NM(37), SITE(100964), t149617, uint32_t(5)); }); });
(void)({ const Value t149620 = T4_67771; ({ const Value t149621[] = {B12_67770}; invoke(t149620, NM(419), SITE(100965), t149621, uint32_t(1)); }); });
(void)({ const Value t149622 = P14_67772; ({ const Value t149623[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11023(listed({Value(146.0), Value(80.0), Value(62.0)}), K_67768, T4_67771)}; invoke(t149622, NM(245), SITE(100966), t149623, uint32_t(2)); }); });
(void)({ const Value t149624 = P14_67772; ({ const Value t149625[] = {({ const Value t149626 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t149627[] = {Value(function(w11027, "", 1, {}, 2))}; invoke(t149626, NM(16), SITE(100967), t149627, uint32_t(1)); }); }), f11023(listed({Value(226.0), Value(220.0), Value(204.0)}), K_67768, T4_67771), Value(Jmax(1.5, (0.13 * num(get(B12_67770, NM(235), SITE(100968))))))}; invoke(t149624, NM(246), SITE(100969), t149625, uint32_t(3)); }); });
(void)({ const Value t149628 = P14_67772; ({ const Value t149629[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f11023(listed({Value(74.0), Value(98.0), Value(78.0)}), K_67768, T4_67771)}; invoke(t149628, NM(82), SITE(100970), t149629, uint32_t(5)); }); });
(void)({ const Value t149630 = P14_67772; ({ const Value t149631[] = {({ Value t149632 = listed({TX(8027), TX(8028), TX(8029), TX(8027)}); element(t149632, Jmod(num(get(i_67769, NM(106), SITE(100971))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t149633 = K_67768; ({ const Value t149634[] = {G.WHITE10_2146, Value(0.92)}; invoke(t149633, NM(233), SITE(100972), t149634, uint32_t(2)); }); })}; invoke(t149630, NM(37), SITE(100973), t149631, uint32_t(5)); }); });
Value w_67788 = f11023(listed({Value(140.0), Value(106.0), Value(78.0)}), K_67768, T4_67771);
(void)({ const Value t149635 = P14_67772; ({ const Value t149636[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_67788}; invoke(t149635, NM(82), SITE(100974), t149636, uint32_t(5)); }); });
(void)({ const Value t149637 = P14_67772; ({ const Value t149638[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_67788, Value(1.5)}; invoke(t149637, NM(246), SITE(100975), t149638, uint32_t(3)); }); });
{ double e_67790 = 0.0;
for (; (e_67790 < 7.0); (e_67790 = (e_67790 + 1.0))) {
(void)({ const Value t149640 = P14_67772; ({ const Value t149641[] = {Value((10.3 + (e_67790 * 0.5))), Value(0.94), Value(0.17), f11023(({ Value t149642 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t149642, Jmod(e_67790, 4.0)); }), K_67768, T4_67771), Value(true)}; invoke(t149640, NM(231), SITE(100976), t149641, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// r 71986
Value f11024(double n3_67779, Value i_67769) { Globals& G = *now_; 
return ({ const Value t149647[] = {get(i_67769, NM(106), SITE(100979)), Value(n3_67779)}; call(G.hash_224, undefined, t149647, uint32_t(2)); });
}
// board5 72194
Value w11060(const Call& c) { (void)c;     Value S37_67905 = c[0]; Value x_67906 = c[1]; Value w_67907 = c[2]; Value t149915 = c[3]; if (t149915.undef()) t149915 = Value(0.68); Value h4_67908 = t149915; Value col_67909 = c[4]; 
const Value t149916 = S37_67905; needObject(t149916); Value P14_67910 = get(t149916, NM(633), SITE(101153));
(void)({ const Value t149917 = P14_67910; ({ const Value t149918[] = {Value((num(x_67906) - (num(w_67907) / 2.0))), Value((num(h4_67908) - 0.09)), w_67907, Value(0.11), (truthy(col_67909) ? ({ const Value t149919 = S37_67905; ({ const Value t149920[] = {col_67909}; invoke(t149919, NM(240), SITE(101154), t149920, uint32_t(1)); }); }) : get(S37_67905, NM(621), SITE(101155)))}; invoke(t149917, NM(82), SITE(101156), t149918, uint32_t(5)); }); });
(void)({ const Value t149921 = P14_67910; ({ const Value t149922[] = {listed({listed({listed({Value(((num(x_67906) - (num(w_67907) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_67906) - (num(w_67907) / 2.0)) + 0.12)), Value((num(h4_67908) - 0.08))})}), listed({listed({Value((num(add(x_67906, Value((num(w_67907) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_67906, Value((num(w_67907) / 2.0)))) - 0.12)), Value((num(h4_67908) - 0.08))})})}), get(S37_67905, NM(621), SITE(101157)), get(S37_67905, NM(546), SITE(101158))}; invoke(t149921, NM(246), SITE(101159), t149922, uint32_t(3)); }); });
return undefined;
}
// function 72287
Value w11069(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67927 = c.fn->held_()[0];   
{ double e_67930 = 0.0;
for (; (e_67930 < 6.0); (e_67930 = (e_67930 + 1.0))) {
(void)({ double t149978 = ((-1.4) + (e_67930 * 0.56)); Value t149979 = ((Jmod(e_67930, 3.0) == 2.0) ? G.ONION_2209 : ((e_67930 == 4.0) ? G.GREEN_2211 : G.TOMATO_2208)); f2672(S37_67927, t149978, 0.68, 0.46, 0.32, t149979, 3.0, (e_67930 * 9.0)); });
} }
{ double e_67931 = 0.0;
for (; (e_67931 < 4.0); (e_67931 = (e_67931 + 1.0))) {
{
(void)({ double t149983 = ((-1.35) + (e_67931 * 0.72)); f2674(S37_67927, t149983, 0.0, 0.52, 0.36, ({ Value t149982 = G.PLASTIC_2200; element(t149982, Jmod(double(i32(num(({ double t149981 = e_67931; add(Value(t149981), get(S37_67927, NM(110), SITE(101189))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t149984 = ((-1.35) + (e_67931 * 0.72)); Value t149985 = (truthy(double(i32(e_67931) & i32(1.0))) ? G.TOMATO_2208 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2672(S37_67927, t149984, 0.35, 0.46, 0.18, t149985, 3.0, ((e_67931 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 72603
Value w11115(const Call& c) { (void)c;   const Value P14_68075 = c.fn->held_()[0]; const Value mat5_68076 = c.fn->held_()[1]; const Value S37_68074 = c.fn->held_()[2];   
(void)({ const Value t150477 = P14_68075; ({ const Value t150478[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t150479[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_68076, undefined, t150479, uint32_t(1)); })}; invoke(t150477, NM(245), SITE(101479), t150478, uint32_t(2)); }); });
if (truthy(get(S37_68074, NM(30), SITE(101480)))) {
(void)({ const Value t150480 = P14_68075; ({ const Value t150481[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t150482[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_68076, undefined, t150482, uint32_t(1)); }), Value(1.1)}; invoke(t150480, NM(246), SITE(101481), t150481, uint32_t(3)); }); });
}
return undefined;
}
// bikes 74637
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_69061 = c[0]; Value q2_69062 = c[1]; Value T4_69063 = c[2]; 
const Value t153187 = T4_69063; needObject(t153187); Value r_69064 = get(t153187, NM(126), SITE(103170)); double n3_69065 = (3.0 + double(i32((num(({ const Value t153188[] = {Value(1.0)}; call(r_69064, undefined, t153188, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_69066 = double(i32((num(({ const Value t153189[] = {Value(6.0)}; call(r_69064, undefined, t153189, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_69067 = 0.0;
for (; (e_69067 < n3_69065); (e_69067 = (e_69067 + 1.0))) {
if ((n3_69065 > 3.0)) {
{
const Value t153194 = listOf(({ const Value t153191[] = {K_69061, ({ Value t153192 = get(q2_69062, NM(77), SITE(103171)); add(t153192, Value(((e_69067 - (n3_69065 / 2.0)) * 0.95))); }), ({ Value t153193 = get(q2_69062, NM(108), SITE(103172)); add(t153193, Value((double(i32(e_69067) & i32(1.0)) * 0.2))); })}; call(G.foot4_2280, undefined, t153191, uint32_t(3)); })); Value x_69068 = element(t153194, 0.0); Value y_69069 = element(t153194, 1.0); Value m3_69070 = element(t153194, 2.0);
(void)({ const Value t153195[] = {({ const Value t153196[] = {K_69061, x_69068, y_69069, m3_69070, get(T4_69063, NM(239), SITE(103173))}; call(G.pen5_2238, undefined, t153196, uint32_t(5)); }), Value((k_69066 + e_69067)), get(T4_69063, NM(161), SITE(103174))}; call(G.rear_2295, undefined, t153195, uint32_t(3)); });
}
} else {
(void)({ const Value t153197[] = {K_69061, ({ Value t153198 = get(q2_69062, NM(77), SITE(103175)); add(t153198, Value(((e_69067 - (n3_69065 / 2.0)) * 2.1))); }), get(q2_69062, NM(108), SITE(103176)), Value((k_69066 + e_69067)), Value((less(({ const Value t153199[] = {Value(2.0)}; call(r_69064, undefined, t153199, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2296, undefined, t153197, uint32_t(5)); });
}
} }
if (less(({ const Value t153200[] = {Value(3.0)}; call(r_69064, undefined, t153200, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t153201 = K_69061; ({ const Value t153202[] = {Value(((num(get(q2_69062, NM(77), SITE(103177))) - (n3_69065 / 2.0)) - 1.0)), get(q2_69062, NM(108), SITE(103178)), ({ Obj* t153203 = object(3); copyInto(t153203, ({ const Value t153204 = K_69061; ({ const Value t153205[] = {get(q2_69062, NM(110), SITE(103179))}; invoke(t153204, NM(353), SITE(103180), t153205, uint32_t(1)); }); })); t153203->put(NM(113), (less(({ const Value t153206[] = {Value(4.0)}; call(r_69064, undefined, t153206, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))); t153203->put(NM(114), Value(1.0)); Value{t153203}; })}; invoke(t153201, NM(125), SITE(103181), t153202, uint32_t(3)); }); });
}
if (less(({ const Value t153207[] = {Value(5.0)}; call(r_69064, undefined, t153207, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153208 = K_69061; ({ const Value t153209[] = {add(add(get(q2_69062, NM(77), SITE(103182)), Value((n3_69065 / 2.0))), Value(1.0)), get(q2_69062, NM(108), SITE(103183)), ({ Obj* t153210 = object(4); copyInto(t153210, ({ const Value t153211 = K_69061; ({ const Value t153212[] = {add(get(q2_69062, NM(110), SITE(103184)), Value(4.0))}; invoke(t153211, NM(353), SITE(103185), t153212, uint32_t(1)); }); })); t153210->put(NM(113), TX(61)); t153210->put(NM(114), Value((-1.0))); t153210->put(NM(57), TX(623)); Value{t153210}; })}; invoke(t153208, NM(125), SITE(103186), t153209, uint32_t(3)); }); });
}
return undefined;
}
// kite 74732
Value w11266(const Call& c) { (void)c;     Value K_69156 = c[0]; Value q2_69157 = c[1]; Value T4_69158 = c[2]; 
const Value t153408 = T4_69158; needObject(t153408); Value m3_69159 = get(t153408, NM(235), SITE(103322)); const Value t153409 = K_69156; needObject(t153409); Value c2_69160 = get(t153409, NM(128), SITE(103323)); Value time_69161 = get(t153409, NM(123), SITE(103324)); Value x12_69162 = ({ Value t153410 = get(T4_69158, NM(7), SITE(103325)); add(t153410, Value(((9.0 + (1.5 * std::sin((num(time_69161) * 0.31)))) * num(m3_69159)))); }); double y12_69163 = ({ Value t153412 = add(get(get(K_69156, NM(82), SITE(103326)), NM(8), SITE(103327)), Value(96.0)); Jmax(num(t153412), ({ Value t153411 = get(T4_69158, NM(8), SITE(103328)); (num(t153411) - ((17.0 + (1.2 * std::sin((num(time_69161) * 0.47)))) * num(m3_69159))); })); }); double a2_69164 = ((-0.3) + (0.16 * std::sin((num(time_69161) * 0.8)))); double s2_69165 = Jmax((1.5 * num(m3_69159)), 7.0);
for (Walk t153413(listed({Value(0.0), Value(1.0)})); t153413.next();) { Value e_69166 = t153413.now();
(void)({ const Value t153414 = K_69156; ({ const Value t153415[] = {({ Value t153416 = get(q2_69157, NM(77), SITE(103329)); add(t153416, Value((num(e_69166) * 0.9))); }), get(q2_69157, NM(108), SITE(103330)), ({ Obj* t153417 = object(4); copyInto(t153417, ({ const Value t153418 = K_69156; ({ const Value t153419[] = {add(get(q2_69157, NM(110), SITE(103331)), e_69166)}; invoke(t153418, NM(353), SITE(103332), t153419, uint32_t(1)); }); })); t153417->put(NM(135), Value(0.7)); t153417->put(NM(113), (truthy(e_69166) ? TX(959) : TX(61))); t153417->put(NM(114), Value(1.0)); Value{t153417}; })}; invoke(t153414, NM(125), SITE(103333), t153415, uint32_t(3)); }); });
}
(void)({ const Value t153420 = c2_69160; invoke(t153420, NM(159), SITE(103334), nullptr, uint32_t(0)); });
(void)({ const Value t153421 = c2_69160; ({ const Value t153422[] = {({ Value t153423 = get(T4_69158, NM(7), SITE(103335)); add(t153423, Value((0.3 * num(m3_69159)))); }), Value(({ Value t153424 = get(T4_69158, NM(8), SITE(103336)); (num(t153424) - (0.8 * num(m3_69159))); }))}; invoke(t153421, NM(166), SITE(103337), t153422, uint32_t(2)); }); });
(void)({ const Value t153425 = c2_69160; ({ const Value t153426[] = {Value(({ double t153427 = (num(add(get(T4_69158, NM(7), SITE(103338)), x12_69162)) / 2.0); (t153427 + (2.0 * num(m3_69159))); })), Value(({ double t153428 = (num(add(get(T4_69158, NM(8), SITE(103339)), Value(y12_69163))) / 2.0); (t153428 + (3.0 * num(m3_69159))); })), x12_69162, Value(y12_69163)}; invoke(t153425, NM(212), SITE(103340), t153426, uint32_t(4)); }); });
(void)({ const Value t153431 = ({ const Value t153429 = K_69156; ({ const Value t153430[] = {get(get(K_69156, NM(171), SITE(103341)), NM(48), SITE(103342)), Value(0.4)}; invoke(t153429, NM(233), SITE(103343), t153430, uint32_t(2)); }); }); set(c2_69160, NM(158), t153431, SITE(103344)); t153431; });
(void)({ const double t153432 = 0.7; set(c2_69160, NM(162), Value(t153432), SITE(103345)); t153432; });
(void)({ const Value t153433 = c2_69160; invoke(t153433, NM(163), SITE(103346), nullptr, uint32_t(0)); });
(void)({ const Value t153434 = c2_69160; invoke(t153434, NM(31), SITE(103347), nullptr, uint32_t(0)); });
(void)({ const Value t153435 = c2_69160; ({ const Value t153436[] = {x12_69162, Value(y12_69163)}; invoke(t153435, NM(180), SITE(103348), t153436, uint32_t(2)); }); });
(void)({ const Value t153437 = c2_69160; ({ const Value t153438[] = {Value(a2_69164)}; invoke(t153437, NM(556), SITE(103349), t153438, uint32_t(1)); }); });
(void)({ const Value t153439 = c2_69160; invoke(t153439, NM(159), SITE(103350), nullptr, uint32_t(0)); });
(void)({ const Value t153440 = c2_69160; ({ const Value t153441[] = {Value(0.0), Value((-s2_69165))}; invoke(t153440, NM(166), SITE(103351), t153441, uint32_t(2)); }); });
(void)({ const Value t153442 = c2_69160; ({ const Value t153443[] = {Value((s2_69165 * 1.5)), Value(((-s2_69165) * 0.3)), Value((s2_69165 * 1.2)), Value((s2_69165 * 0.5))}; invoke(t153442, NM(212), SITE(103352), t153443, uint32_t(4)); }); });
(void)({ const Value t153444 = c2_69160; ({ const Value t153445[] = {Value((s2_69165 * 0.4)), Value((s2_69165 * 0.1)), Value(0.0), Value((s2_69165 * 0.7))}; invoke(t153444, NM(212), SITE(103353), t153445, uint32_t(4)); }); });
(void)({ const Value t153446 = c2_69160; ({ const Value t153447[] = {Value(((-s2_69165) * 0.4)), Value((s2_69165 * 0.1)), Value(((-s2_69165) * 1.2)), Value((s2_69165 * 0.5))}; invoke(t153446, NM(212), SITE(103354), t153447, uint32_t(4)); }); });
(void)({ const Value t153448 = c2_69160; ({ const Value t153449[] = {Value(((-s2_69165) * 1.5)), Value(((-s2_69165) * 0.3)), Value(0.0), Value((-s2_69165))}; invoke(t153448, NM(212), SITE(103355), t153449, uint32_t(4)); }); });
(void)({ const Value t153457 = ({ const Value t153450 = K_69156; ({ const Value t153451[] = {({ const Value t153452 = get(K_69156, NM(171), SITE(103356)); ({ const Value t153453[] = {({ Value t153456 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t153456, double(i32((num(({ const Value t153454 = T4_69158; ({ const Value t153455[] = {Value(3.0)}; invoke(t153454, NM(126), SITE(103357), t153455, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153452, NM(267), SITE(103358), t153453, uint32_t(1)); }); }), Value(0.95)}; invoke(t153450, NM(233), SITE(103359), t153451, uint32_t(2)); }); }); set(c2_69160, NM(25), t153457, SITE(103360)); t153457; });
(void)({ const Value t153458 = c2_69160; invoke(t153458, NM(161), SITE(103361), nullptr, uint32_t(0)); });
(void)({ const Value t153461 = ({ const Value t153459 = K_69156; ({ const Value t153460[] = {get(K_69156, NM(48), SITE(103362)), Value(0.7)}; invoke(t153459, NM(233), SITE(103363), t153460, uint32_t(2)); }); }); set(c2_69160, NM(158), t153461, SITE(103364)); t153461; });
(void)({ const Value t153462 = c2_69160; invoke(t153462, NM(163), SITE(103365), nullptr, uint32_t(0)); });
(void)({ const Value t153463 = c2_69160; invoke(t153463, NM(159), SITE(103366), nullptr, uint32_t(0)); });
(void)({ const Value t153464 = c2_69160; ({ const Value t153465[] = {Value(0.0), Value((s2_69165 * 0.7))}; invoke(t153464, NM(166), SITE(103367), t153465, uint32_t(2)); }); });
{ double e_69167 = 1.0;
for (; (e_69167 < 9.0); (e_69167 = (e_69167 + 1.0))) {
(void)({ const Value t153467 = c2_69160; ({ const Value t153468[] = {Value(((std::sin(({ double t153469 = (num(time_69161) * 3.0); (t153469 + e_69167); })) * s2_69165) * 0.14)), Value((s2_69165 * (0.7 + (e_69167 * 0.3))))}; invoke(t153467, NM(165), SITE(103368), t153468, uint32_t(2)); }); });
} }
(void)({ const Value t153470 = c2_69160; invoke(t153470, NM(163), SITE(103369), nullptr, uint32_t(0)); });
(void)({ const Value t153471 = c2_69160; invoke(t153471, NM(38), SITE(103370), nullptr, uint32_t(0)); });
return undefined;
}
// function 76312
Value w11345(const Call& c) { (void)c;     Value a2_69717 = c[0]; 
return listed({a2_69717, Value(4.4)});
}
// jeeps 76315
Value w11346(const Call& c) { Globals& G = *now_; (void)c;     Value K_69718 = c[0]; Value i_69719 = c[1]; Value T4_69720 = c[2]; 
const Value t155021 = T4_69720; needObject(t155021); Value r_69721 = get(t155021, NM(126), SITE(104382)); Value H6_69722 = Value(function(w11347, "H6", 1, {K_69718, i_69719}, 2)); double n3_69723 = (5.0 + double(i32((num(({ const Value t155022[] = {Value(1.0)}; call(r_69721, undefined, t155022, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_69724 = ({ const Value t155023[] = {K_69718, T4_69720}; call(G.P0_2309, undefined, t155023, uint32_t(2)); });
{ double e_69726 = 0.0;
for (; (e_69726 < n3_69723); (e_69726 = (e_69726 + 1.0))) {
(void)({ const Value t155025 = K_69718; ({ const Value t155026[] = {made(SHAPE(434), {TX(2056), Value(({ double t155027 = (num(get(i_69719, NM(77), SITE(104383))) - 13.0); (t155027 + (e_69726 * 5.6)); })), Value((less(({ const Value t155028[] = {Value(2.0)}; call(r_69721, undefined, t155028, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t155030 = listed({TX(8082), TX(8083), TX(8084), TX(8085), TX(8086), TX(8087), TX(6611)}); element(t155030, Jmod(num(({ double t155029 = e_69726; add(Value(t155029), get(i_69719, NM(106), SITE(104384))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_69719, NM(108), SITE(104385)), H6_69722}; invoke(t155025, NM(1475), SITE(104386), t155026, uint32_t(3)); }); });
} }
(void)({ const Value t155031 = P14_69724; ({ const Value t155032[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t155033 = T4_69720; ({ const Value t155034[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t155033, NM(240), SITE(104387), t155034, uint32_t(1)); }); })}; invoke(t155031, NM(245), SITE(104388), t155032, uint32_t(2)); }); });
(void)({ const Value t155035 = P14_69724; ({ const Value t155036[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t155037 = T4_69720; ({ const Value t155038[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t155037, NM(240), SITE(104389), t155038, uint32_t(1)); }); })}; invoke(t155035, NM(82), SITE(104390), t155036, uint32_t(5)); }); });
(void)({ const Value t155039 = K_69718; ({ const Value t155040[] = {Value((num(get(i_69719, NM(77), SITE(104391))) - 19.0)), Value((num(get(i_69719, NM(108), SITE(104392))) - 0.6)), ({ Obj* t155041 = object(3); copyInto(t155041, ({ const Value t155042 = K_69718; ({ const Value t155043[] = {get(i_69719, NM(106), SITE(104393))}; invoke(t155042, NM(353), SITE(104394), t155043, uint32_t(1)); }); })); t155041->put(NM(57), TX(623)); t155041->put(NM(114), Value((-1.0))); Value{t155041}; })}; invoke(t155039, NM(125), SITE(104395), t155040, uint32_t(3)); }); });
{ double e_69727 = 0.0;
for (; (e_69727 < 2.0); (e_69727 = (e_69727 + 1.0))) {
(void)({ const Value t155045 = K_69718; ({ const Value t155046[] = {Value(({ double t155047 = (num(get(i_69719, NM(77), SITE(104396))) - 15.5); (t155047 + (e_69727 * 1.2)); })), Value((num(get(i_69719, NM(108), SITE(104397))) - 1.4)), ({ Obj* t155048 = object(3); copyInto(t155048, ({ const Value t155049 = K_69718; ({ const Value t155050[] = {({ Value t155051 = add(get(i_69719, NM(106), SITE(104398)), Value(2.0)); add(t155051, Value(e_69727)); })}; invoke(t155049, NM(353), SITE(104399), t155050, uint32_t(1)); }); })); t155048->put(NM(113), (truthy(e_69727) ? TX(959) : TX(61))); t155048->put(NM(114), Value(1.0)); Value{t155048}; })}; invoke(t155045, NM(125), SITE(104400), t155046, uint32_t(3)); }); });
} }
if (less(get(get(K_69718, NM(171), SITE(104401)), NM(203), SITE(104402)), Value(0.01), 1)) {
(void)({ const Value t155052[] = {K_69718, P14_69724, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM13_2306, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155052, uint32_t(6)); });
}
return undefined;
}
// function 76771
Value w11390(const Call& c) { (void)c;   const Value q2_70075 = c.fn->held_()[0]; const Value K_70074 = c.fn->held_()[1];  Value X_70076 = c[0]; 
return (less(get(q2_70075, NM(108), SITE(105004)), Value(52.0), 0) ? ({ const Value t156091 = get(K_70074, NM(119), SITE(104999)); ({ const Value t156092[] = {X_70076}; invoke(t156091, NM(40), SITE(105000), t156092, uint32_t(1)); }); }) : ({ const Value t156093 = get(K_70074, NM(78), SITE(105001)); ({ const Value t156094[] = {X_70076, get(q2_70075, NM(108), SITE(105002))}; invoke(t156093, NM(53), SITE(105003), t156094, uint32_t(2)); }); }));
}
// function 80375
Value w11672(const Call& c) { (void)c;     Value __71558 = c[0]; Value e_71559 = c[1]; 
return listed({Value(((-16.0) + (num(e_71559) * 4.0))), Value(2.4)});
}
// ground 80544
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value d_71675 = c[0]; 
return ({ const Value t160220[] = {d_71675}; call(G.rice_2245, undefined, t160220, uint32_t(1)); });
}
// baldcypress 81480
Value w11755(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160493[] = {Value(5.0), ({ const Value t160494[] = {G.baldcypress_2488}; call(G.mid3_2263, undefined, t160494, uint32_t(1)); })}; call(G.set6_2246, undefined, t160493, uint32_t(2)); });
}
// add4 81491
Value w11761(const Call& c) { Globals& G = *now_; (void)c;     Value name_71859 = c[0]; Value q2_71860 = c[1]; Value can5_71861 = c[2]; 
for (Walk t160502(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t160502.next();) { Value k_71862 = t160502.now();
if (equal(Value(kindOf(element(q2_71860, k_71862))), TX(100))) {
(void)({ const Value t160504 = ({ const Value t160503[] = {element(q2_71860, k_71862)}; call(G.P27_2468, undefined, t160503, uint32_t(1)); }); put(q2_71860, k_71862, t160504); t160504; });
}
}
(void)({ const Value t160506 = G.CARS_723; const Value t160507 = name_71859; Value t160505 = element(t160506, t160507); if (!truthy(t160505)) { t160505 = q2_71860; put(t160506, t160507, t160505); } t160505; });
(void)({ const Value t160509 = G.CAN_755; const Value t160510 = name_71859; Value t160508 = element(t160509, t160510); if (!truthy(t160508)) { t160508 = can5_71861; put(t160509, t160510, t160508); } t160508; });
return undefined;
}
// planted2 81791
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value K_71874 = c[0]; Value X_71875 = c[1]; Value z_71876 = c[2]; 
return Value(less(({ const Value t160522[] = {get(get(K_71874, NM(119), SITE(107567)), NM(106), SITE(107568)), Value((1740.0 + (less(z_71876, Value(400.0), 1) ? 3.0 : (less(z_71876, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_71875) / ((num(z_71876) * 0.8) + 150.0)))}; call(G.noise_225, undefined, t160522, uint32_t(3)); }), Value((-0.12)), 1));
}
// raceboats 82019
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value K_72001 = c[0]; Value i_72002 = c[1]; Value T4_72003 = c[2]; 
const Value t160872 = K_72001; needObject(t160872); Value c2_72004 = get(t160872, NM(128), SITE(107766)); Value css12_72005 = get(t160872, NM(233), SITE(107767)); Value L3_72006 = get(t160872, NM(171), SITE(107768)); Value time_72007 = get(t160872, NM(123), SITE(107769)); Value t0_72008 = add(time_72007, Value((num(({ const Value t160873 = T4_72003; ({ const Value t160874[] = {Value(1.0)}; invoke(t160873, NM(126), SITE(107770), t160874, uint32_t(1)); }); })) * 120.0)));
{ double j_72009 = 0.0;
for (; (j_72009 < 3.0); (j_72009 = (j_72009 + 1.0))) {
{
const Value t160879 = listOf(({ const Value t160876[] = {Value(({ double t160878 = (num(t0_72008) - j_72009); (t160878 - (0.4 * std::sin(({ double t160877 = (num(time_72007) * 0.21); (t160877 + (j_72009 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2033, undefined, t160876, uint32_t(4)); })); Value u_72010 = element(t160879, 0.0); Value off3_72011 = element(t160879, 1.0); Value h4_72012 = element(t160879, 2.0); Value z_72013 = add(Value(({ Value t160880 = get(i_72002, NM(108), SITE(107771)); (num(t160880) * (1.0 - (0.1 * j_72009))); })), off3_72011); double m3_72014 = ({ Value t160881 = get(K_72001, NM(181), SITE(107772)); (num(t160881) / num(add(z_72013, get(K_72001, NM(285), SITE(107773))))); }); Value X_72015 = add(get(i_72002, NM(77), SITE(107774)), u_72010); Value x_72016 = ({ const Value t160882 = K_72001; ({ const Value t160883[] = {X_72015, z_72013}; invoke(t160882, NM(296), SITE(107775), t160883, uint32_t(2)); }); }); double hop2_72017 = (0.5 * std::fabs(std::sin(({ double t160884 = (num(time_72007) * 2.1); (t160884 + (j_72009 * 1.7)); })))); Value P14_72018 = ({ const Value t160885[] = {K_72001, x_72016, Value((num(({ const Value t160886 = K_72001; ({ const Value t160887[] = {Value(0.0), z_72013}; invoke(t160886, NM(297), SITE(107776), t160887, uint32_t(2)); }); })) - (hop2_72017 * m3_72014))), Value((m3_72014 * 1.5)), get(T4_72003, NM(48), SITE(107777)), ({ const Value t160888[] = {h4_72012, Value(0.26)}; call(G.broad_2035, undefined, t160888, uint32_t(2)); })}; call(G.pen5_2238, undefined, t160885, uint32_t(6)); });
if ((less(x_72016, Value((num(get(get(K_72001, NM(82), SITE(107778)), NM(7), SITE(107779))) - 160.0)), 0) || less(x_72016, add(get(K_72001, NM(300), SITE(107780)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t160889 = 0.8; set(c2_72004, NM(162), Value(t160889), SITE(107781)); t160889; });
Value g_72019 = ({ const Value t160890 = c2_72004; ({ const Value t160891[] = {({ const Value t160892 = P14_72018; ({ const Value t160893[] = {Value((-5.0))}; invoke(t160892, NM(83), SITE(107782), t160893, uint32_t(1)); }); }), Value(0.0), ({ const Value t160894 = P14_72018; ({ const Value t160895[] = {Value((-70.0))}; invoke(t160894, NM(83), SITE(107783), t160895, uint32_t(1)); }); }), Value(0.0)}; invoke(t160890, NM(265), SITE(107784), t160891, uint32_t(4)); }); });
(void)({ const Value t160896 = g_72019; ({ const Value t160897[] = {Value(0.0), ({ const Value t160898[] = {({ const Value t160899 = K_72001; ({ const Value t160900[] = {get(L3_72006, NM(48), SITE(107785)), G.WHITE15_2465, Value((0.85 * num(get(L3_72006, NM(263), SITE(107786)))))}; invoke(t160899, NM(234), SITE(107787), t160900, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_72006, NM(263), SITE(107788))))))}; call(css12_72005, undefined, t160898, uint32_t(2)); })}; invoke(t160896, NM(43), SITE(107789), t160897, uint32_t(2)); }); });
(void)({ const Value t160901 = g_72019; ({ const Value t160902[] = {Value(1.0), ({ const Value t160903[] = {get(L3_72006, NM(48), SITE(107790)), Value(0.0)}; call(css12_72005, undefined, t160903, uint32_t(2)); })}; invoke(t160901, NM(43), SITE(107791), t160902, uint32_t(2)); }); });
(void)({ const Value t160904 = g_72019; set(c2_72004, NM(25), t160904, SITE(107792)); t160904; });
(void)({ const Value t160905 = c2_72004; invoke(t160905, NM(159), SITE(107793), nullptr, uint32_t(0)); });
(void)({ const Value t160906 = c2_72004; ({ const Value t160907[] = {({ const Value t160908 = P14_72018; ({ const Value t160909[] = {Value((-3.0))}; invoke(t160908, NM(83), SITE(107794), t160909, uint32_t(1)); }); }), ({ const Value t160910 = P14_72018; ({ const Value t160911[] = {Value((-0.4))}; invoke(t160910, NM(241), SITE(107795), t160911, uint32_t(1)); }); })}; invoke(t160906, NM(166), SITE(107796), t160907, uint32_t(2)); }); });
(void)({ const Value t160912 = c2_72004; ({ const Value t160913[] = {({ const Value t160914 = P14_72018; ({ const Value t160915[] = {Value((-12.0))}; invoke(t160914, NM(83), SITE(107797), t160915, uint32_t(1)); }); }), ({ const Value t160916 = P14_72018; ({ const Value t160917[] = {Value(4.4)}; invoke(t160916, NM(241), SITE(107798), t160917, uint32_t(1)); }); }), ({ const Value t160918 = P14_72018; ({ const Value t160919[] = {Value((-26.0))}; invoke(t160918, NM(83), SITE(107799), t160919, uint32_t(1)); }); }), ({ const Value t160920 = P14_72018; ({ const Value t160921[] = {Value(1.6)}; invoke(t160920, NM(241), SITE(107800), t160921, uint32_t(1)); }); })}; invoke(t160912, NM(212), SITE(107801), t160913, uint32_t(4)); }); });
(void)({ const Value t160922 = c2_72004; ({ const Value t160923[] = {({ const Value t160924 = P14_72018; ({ const Value t160925[] = {Value((-70.0))}; invoke(t160924, NM(83), SITE(107802), t160925, uint32_t(1)); }); }), ({ const Value t160926 = P14_72018; ({ const Value t160927[] = {Value(0.2)}; invoke(t160926, NM(241), SITE(107803), t160927, uint32_t(1)); }); })}; invoke(t160922, NM(165), SITE(107804), t160923, uint32_t(2)); }); });
(void)({ const Value t160928 = c2_72004; ({ const Value t160929[] = {({ const Value t160930 = P14_72018; ({ const Value t160931[] = {Value((-70.0))}; invoke(t160930, NM(83), SITE(107805), t160931, uint32_t(1)); }); }), ({ const Value t160932 = P14_72018; ({ const Value t160933[] = {Value((-0.5))}; invoke(t160932, NM(241), SITE(107806), t160933, uint32_t(1)); }); })}; invoke(t160928, NM(165), SITE(107807), t160929, uint32_t(2)); }); });
(void)({ const Value t160934 = c2_72004; invoke(t160934, NM(164), SITE(107808), nullptr, uint32_t(0)); });
(void)({ const Value t160935 = c2_72004; invoke(t160935, NM(161), SITE(107809), nullptr, uint32_t(0)); });
(void)({ const Value t160936 = P14_72018; ({ const Value t160937[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t160938 = T4_72003; ({ const Value t160939[] = {({ Value t160940 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t160940, j_72009); })}; invoke(t160938, NM(240), SITE(107810), t160939, uint32_t(1)); }); })}; invoke(t160936, NM(481), SITE(107811), t160937, uint32_t(2)); }); });
(void)({ const Value t160941 = P14_72018; ({ const Value t160942[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t160943 = T4_72003; ({ const Value t160944[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t160943, NM(240), SITE(107812), t160944, uint32_t(1)); }); })}; invoke(t160941, NM(245), SITE(107813), t160942, uint32_t(2)); }); });
(void)({ const Value t160945 = P14_72018; ({ const Value t160946[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t160947[] = {G.WHITE15_2465, Value(0.7)}; call(css12_72005, undefined, t160947, uint32_t(2)); }), Value(1.0)}; invoke(t160945, NM(246), SITE(107814), t160946, uint32_t(3)); }); });
if (less(get(L3_72006, NM(203), SITE(107815)), Value(0.1), 1)) {
(void)({ const Value t160948[] = {K_72001, P14_72018, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2465}; call(G.lampRow_2289, undefined, t160948, uint32_t(4)); });
}
}
} }
(void)({ const double t160949 = 1.0; set(c2_72004, NM(45), Value(t160949), SITE(107816)); t160949; });
return undefined;
}
// function 82218
Value w11798(const Call& c) { (void)c;     Value __72177 = c[0]; Value e_72178 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_72178) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_72178) * 4.0))), Value(1.7)})});
}
// watertank 82467
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value K_72319 = c[0]; Value i_72320 = c[1]; Value T4_72321 = c[2]; 
Value P14_72322 = ({ const Value t162051[] = {K_72319, i_72320, T4_72321}; call(G.begin_2476, undefined, t162051, uint32_t(3)); }); Value q2_72323 = ({ const Value t162052 = T4_72321; ({ const Value t162053[] = {(truthy(double(i32(num(get(i_72320, NM(106), SITE(108466)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t162052, NM(240), SITE(108467), t162053, uint32_t(1)); }); }); const Value t162054 = K_72319; needObject(t162054); Value c2_72324 = get(t162054, NM(128), SITE(108468));
(void)({ const Value t162055 = P14_72322; ({ const Value t162056[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t162057 = T4_72321; ({ const Value t162058[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162057, NM(240), SITE(108469), t162058, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_72322, NM(235), SITE(108470))))))}; invoke(t162055, NM(246), SITE(108471), t162056, uint32_t(3)); }); });
(void)({ const Value t162059 = P14_72322; ({ const Value t162060[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_72323}; invoke(t162059, NM(481), SITE(108472), t162060, uint32_t(2)); }); });
(void)({ const Value t162061 = P14_72322; ({ const Value t162062[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_72322, NM(239), SITE(108473)), Value(1.1)}; invoke(t162061, NM(246), SITE(108474), t162062, uint32_t(3)); }); });
(void)({ const Value t162063 = P14_72322; ({ const Value t162064[] = {({ const Value t162067 = ({ const Value t162066 = get(i_72320, NM(64), SITE(108475)); truthy(t162066) ? t162066 : ({ Value t162065 = listed({TX(8251), TX(8252), TX(8253)}); element(t162065, Jmod(num(get(i_72320, NM(106), SITE(108476))), 3.0)); }); }); invoke(t162067, NM(1563), SITE(108477), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t162068 = K_72319; ({ const Value t162069[] = {({ const Value t162070 = K_72319; ({ const Value t162071[] = {({ const Value t162072 = get(K_72319, NM(171), SITE(108478)); ({ const Value t162073[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t162072, NM(267), SITE(108479), t162073, uint32_t(1)); }); }), get(get(K_72319, NM(171), SITE(108480)), NM(78), SITE(108481)), Value(0.1)}; invoke(t162070, NM(234), SITE(108482), t162071, uint32_t(3)); }); })}; invoke(t162068, NM(233), SITE(108483), t162069, uint32_t(1)); }); })}; invoke(t162063, NM(37), SITE(108484), t162064, uint32_t(5)); }); });
if ((Jmod(num(get(i_72320, NM(106), SITE(108485))), 5.0) < 2.0)) {
{
(void)({ const Value t162074 = P14_72322; ({ const Value t162075[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t162076 = T4_72321; ({ const Value t162077[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t162076, NM(240), SITE(108486), t162077, uint32_t(1)); }); })}; invoke(t162074, NM(231), SITE(108487), t162075, uint32_t(4)); }); });
}
}
(void)({ const Value t162078[] = {K_72319, P14_72322, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72319, NM(123), SITE(108488))) * 1.9)))))}; call(G.lampRow_2289, undefined, t162078, uint32_t(5)); });
(void)({ c2_72324; undefined; });
return undefined;
}
// kayaks 83031
Value w11870(const Call& c) { Globals& G = *now_; (void)c;     Value K_72737 = c[0]; Value q2_72738 = c[1]; Value T4_72739 = c[2]; 
{ double j_72740 = 0.0;
for (; (j_72740 < 2.0); (j_72740 = (j_72740 + 1.0))) {
{
Value z_72741 = ({ Value t163261 = get(q2_72738, NM(108), SITE(109234)); add(t163261, Value((j_72740 * 9.0))); }); double m3_72742 = ({ Value t163262 = get(K_72737, NM(181), SITE(109235)); (num(t163262) / num(add(z_72741, get(K_72737, NM(285), SITE(109236))))); }); Value X_72743 = ({ Value t163268 = get(q2_72738, NM(77), SITE(109237)); add(t163268, element(({ const Value t163263[] = {Value(({ Value t163267 = ({ Value t163266 = get(K_72737, NM(123), SITE(109238)); add(t163266, Value((num(({ const Value t163264 = T4_72739; ({ const Value t163265[] = {Value(1.0)}; invoke(t163264, NM(126), SITE(109239), t163265, uint32_t(1)); }); })) * 60.0))); }); (num(t163267) - (j_72740 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2509, undefined, t163263, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t163269 = get(K_72737, NM(78), SITE(109240)); ({ const Value t163270[] = {X_72743, z_72741}; invoke(t163269, NM(53), SITE(109241), t163270, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_72744 = ({ const Value t163271[] = {K_72737, ({ const Value t163272 = K_72737; ({ const Value t163273[] = {X_72743, z_72741}; invoke(t163272, NM(296), SITE(109242), t163273, uint32_t(2)); }); }), ({ const Value t163274 = K_72737; ({ const Value t163275[] = {Value(0.0), z_72741}; invoke(t163274, NM(297), SITE(109243), t163275, uint32_t(2)); }); }), Value(m3_72742), get(T4_72739, NM(239), SITE(109244))}; call(G.pen5_2238, undefined, t163271, uint32_t(5)); }); double s2_72745 = std::sin(({ double t163276 = (num(get(K_72737, NM(123), SITE(109245))) * 2.2); (t163276 + j_72740); }));
(void)({ const Value t163277 = P14_72744; ({ const Value t163278[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t163279 = T4_72739; ({ const Value t163280[] = {(truthy(j_72740) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t163279, NM(161), SITE(109246), t163280, uint32_t(1)); }); })}; invoke(t163277, NM(481), SITE(109247), t163278, uint32_t(2)); }); });
(void)({ const Value t163281 = P14_72744; ({ const Value t163282[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t163283 = T4_72739; ({ const Value t163284[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t163283, NM(161), SITE(109248), t163284, uint32_t(1)); }); }), Value(false)}; invoke(t163281, NM(82), SITE(109249), t163282, uint32_t(6)); }); });
(void)({ const Value t163285 = P14_72744; ({ const Value t163286[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t163287 = T4_72739; ({ const Value t163288[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t163287, NM(161), SITE(109250), t163288, uint32_t(1)); }); }), Value(false)}; invoke(t163285, NM(231), SITE(109251), t163286, uint32_t(5)); }); });
(void)({ const Value t163289 = P14_72744; ({ const Value t163290[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_72745)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_72745)))})})}), get(T4_72739, NM(239), SITE(109252)), Value(1.2)}; invoke(t163289, NM(246), SITE(109253), t163290, uint32_t(3)); }); });
}
} }
return undefined;
}
// quay2 83717
Value w11928(const Call& c) { (void)c;     Value K_73045 = c[0]; Value P14_73046 = c[1]; Value i_73047 = c[2]; Value a2_73048 = c[3]; Value b_73049 = c[4]; Value mat5_73050 = c[5]; 
double d_73051 = ({ Value t164208 = ({ const Value t164202 = get(K_73045, NM(119), SITE(109894)); ({ const Value t164203[] = {get(i_73047, NM(77), SITE(109895))}; invoke(t164202, NM(40), SITE(109896), t164203, uint32_t(1)); }); }); (num(t164208) - num(({ const Value t164204 = global(NM(14), SITE(109897)); ({ Arr* t164205 = array(1); spread(t164205, ({ const Value t164206 = listed({a2_73048, Value(0.0), b_73049}); ({ const Value t164207[] = {Value(function(w11929, "", 1, {K_73045, i_73047}, 2))}; invoke(t164206, NM(16), SITE(109898), t164207, uint32_t(1)); }); })); const Value t164205r = invoke(t164204, NM(287), SITE(109899), t164205->a, uint32_t(t164205->n)); keep(t164205); t164205r; }); }))); });
if ((d_73051 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t164209 = P14_73046; ({ const Value t164210[] = {a2_73048, Value(((-d_73051) - 1.4)), Value((num(b_73049) - num(a2_73048))), Value((d_73051 + 1.4)), ({ const Value t164211[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_73050, undefined, t164211, uint32_t(1)); })}; invoke(t164209, NM(82), SITE(109900), t164210, uint32_t(5)); }); });
(void)({ const Value t164212 = P14_73046; ({ const Value t164213[] = {a2_73048, Value((-0.5)), Value((num(b_73049) - num(a2_73048))), Value(0.5), ({ const Value t164214[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73050, undefined, t164214, uint32_t(1)); })}; invoke(t164212, NM(82), SITE(109901), t164213, uint32_t(5)); }); });
return Value(d_73051);
}
// f3 84612
Value f11979(Value q2_73380, bool s2_73381, Value mat5_73376) { 
return listed({({ const Value t165071[] = {q2_73380}; call(mat5_73376, undefined, t165071, uint32_t(1)); }), Value(s2_73381)});
}
// stonefort 84634
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_73389 = c[0]; Value i_73390 = c[1]; Value T4_73391 = c[2]; 
Value P14_73392 = ({ const Value t165072[] = {K_73389, T4_73391}; call(G.P04_2540, undefined, t165072, uint32_t(2)); }); const Value t165073 = T4_73391; needObject(t165073); Value mat5_73393 = get(t165073, NM(240), SITE(110340)); Value r_73394 = get(t165073, NM(126), SITE(110341)); Value st4_73395 = ({ const Value t165074[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_73393, undefined, t165074, uint32_t(1)); }); Value dk_73396 = ({ const Value t165075[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_73393, undefined, t165075, uint32_t(1)); }); Value g_73397 = ({ const Value t165076[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73393, undefined, t165076, uint32_t(1)); });
(void)({ const Value t165077 = P14_73392; ({ const Value t165078[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_73397, Value(false)}; invoke(t165077, NM(245), SITE(110342), t165078, uint32_t(3)); }); });
(void)({ const Value t165079 = P14_73392; ({ const Value t165080[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_73396}; invoke(t165079, NM(245), SITE(110343), t165080, uint32_t(2)); }); });
for (Walk t165081(listed({Value((-1.0)), Value(1.0)})); t165081.next();) { Value d_73399 = t165081.now();
{
(void)({ const Value t165082 = P14_73392; ({ const Value t165083[] = {listed({listed({Value((num(d_73399) * 24.0)), Value(0.4)}), listed({Value((num(d_73399) * 27.0)), Value(10.0)}), listed({Value((num(d_73399) * 50.0)), Value(10.0)}), listed({Value((num(d_73399) * 55.0)), Value(0.4)})}), st4_73395}; invoke(t165082, NM(245), SITE(110344), t165083, uint32_t(2)); }); });
(void)({ const Value t165084 = P14_73392; ({ const Value t165085[] = {listed({listed({Value((num(d_73399) * 50.0)), Value(10.0)}), listed({Value((num(d_73399) * 55.0)), Value(0.4)}), listed({Value((num(d_73399) * 58.0)), Value(0.4)}), listed({Value((num(d_73399) * 53.0)), Value(10.0)})}), dk_73396}; invoke(t165084, NM(245), SITE(110345), t165085, uint32_t(2)); }); });
(void)({ const Value t165086 = P14_73392; ({ const Value t165087[] = {Value((less(d_73399, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_73396}; invoke(t165086, NM(82), SITE(110346), t165087, uint32_t(5)); }); });
(void)({ const Value t165088 = P14_73392; ({ const Value t165089[] = {({ const Value t165090[] = {P14_73392, Value((num(d_73399) * 29.0)), Value((num(d_73399) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2580, undefined, t165090, uint32_t(6)); }), st4_73395, Value(Jmax(1.6, (1.8 * num(get(P14_73392, NM(235), SITE(110347))))))}; invoke(t165088, NM(246), SITE(110348), t165089, uint32_t(3)); }); });
double x_73400 = (num(d_73399) * 50.6);
(void)({ const Value t165091 = P14_73392; ({ const Value t165092[] = {Value((x_73400 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_73395}; invoke(t165091, NM(82), SITE(110349), t165092, uint32_t(5)); }); });
(void)({ const Value t165093 = P14_73392; ({ const Value t165094[] = {Value((x_73400 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t165095[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_73393, undefined, t165095, uint32_t(1)); }), Value(false)}; invoke(t165093, NM(82), SITE(110350), t165094, uint32_t(6)); }); });
(void)({ const Value t165096 = P14_73392; ({ const Value t165097[] = {listed({listed({Value((x_73400 - 1.8)), Value(13.0)}), listed({Value((x_73400 - 1.4)), Value(15.0), Value(x_73400), Value(15.2)}), listed({Value((x_73400 + 1.4)), Value(15.0), Value((x_73400 + 1.8)), Value(13.0)})}), st4_73395}; invoke(t165096, NM(481), SITE(110351), t165097, uint32_t(2)); }); });
(void)({ const Value t165098 = P14_73392; ({ const Value t165099[] = {Value(x_73400), Value(15.5), Value(0.35), st4_73395}; invoke(t165098, NM(231), SITE(110352), t165099, uint32_t(4)); }); });
}
}
(void)({ const Value t165100 = P14_73392; ({ const Value t165101[] = {({ const Value t165102[] = {P14_73392, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2580, undefined, t165102, uint32_t(6)); }), dk_73396, Value(Jmax(1.6, (1.8 * num(get(P14_73392, NM(235), SITE(110353))))))}; invoke(t165100, NM(246), SITE(110354), t165101, uint32_t(3)); }); });
if (less(get(P14_73392, NM(235), SITE(110355)), Value(1.0), 1)) {
{ double e_73401 = 0.0;
for (; (e_73401 < 22.0); (e_73401 = (e_73401 + 1.0))) {
{
double x_73402 = ((num(({ const Value t165104[] = {Value(e_73401)}; call(r_73394, undefined, t165104, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t165105 = P14_73392; ({ const Value t165106[] = {listed({listed({listed({Value(x_73402), Value((1.0 + (7.0 * num(({ const Value t165107[] = {Value((e_73401 + 30.0))}; call(r_73394, undefined, t165107, uint32_t(1)); })))))}), listed({Value((x_73402 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t165108[] = {Value((e_73401 + 30.0))}; call(r_73394, undefined, t165108, uint32_t(1)); })))))})})}), ({ const Value t165109[] = {K_73389, Value(0.12)}; call(G.dark2_2542, undefined, t165109, uint32_t(2)); }), Value(0.9)}; invoke(t165105, NM(246), SITE(110356), t165106, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t165110 = P14_73392; ({ const Value t165111[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t165112[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_73393, undefined, t165112, uint32_t(1)); })}; invoke(t165110, NM(82), SITE(110357), t165111, uint32_t(5)); }); });
(void)({ const Value t165113 = P14_73392; ({ const Value t165114[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_73395}; invoke(t165113, NM(245), SITE(110358), t165114, uint32_t(2)); }); });
(void)({ const Value t165115 = P14_73392; ({ const Value t165116[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t165117[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_73393, undefined, t165117, uint32_t(1)); })}; invoke(t165115, NM(82), SITE(110359), t165116, uint32_t(5)); }); });
(void)({ const Value t165118 = P14_73392; ({ const Value t165119[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t165120[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73393, undefined, t165120, uint32_t(1)); }), Value(1.5)}; invoke(t165118, NM(246), SITE(110360), t165119, uint32_t(3)); }); });
double s2_73398 = (0.3 * std::sin((num(get(K_73389, NM(123), SITE(110361))) * 2.2)));
(void)({ const Value t165121 = P14_73392; ({ const Value t165122[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_73398))}), listed({Value(18.0), Value((20.8 - (s2_73398 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_73398 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_73398))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t165123[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_73393, undefined, t165123, uint32_t(1)); })}; invoke(t165121, NM(245), SITE(110362), t165122, uint32_t(2)); }); });
(void)({ const Value t165124 = P14_73392; ({ const Value t165125[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t165126[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_73393, undefined, t165126, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_73392, NM(235), SITE(110363))))))}; invoke(t165124, NM(246), SITE(110364), t165125, uint32_t(3)); }); });
for (Walk t165127(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t165127.next();) { Value x_73403 = t165127.now();
(void)({ const Value t165128 = P14_73392; ({ const Value t165129[] = {listed({listed({listed({x_73403, Value(10.6)}), listed({add(x_73403, Value(2.6)), Value(11.2)})})}), ({ const Value t165130[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_73393, undefined, t165130, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_73392, NM(235), SITE(110365))))))}; invoke(t165128, NM(246), SITE(110366), t165129, uint32_t(3)); }); });
}
(void)({ const Value t165131[] = {K_73389, P14_73392, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165131, uint32_t(6)); });
if (less(get(get(K_73389, NM(171), SITE(110367)), NM(203), SITE(110368)), Value(0.01), 1)) {
for (Walk t165132(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t165132.next();) { Value x_73404 = t165132.now();
(void)({ const Value t165133[] = {K_73389, ({ const Value t165134 = P14_73392; ({ const Value t165135[] = {x_73404}; invoke(t165134, NM(83), SITE(110369), t165135, uint32_t(1)); }); }), ({ const Value t165136 = P14_73392; ({ const Value t165137[] = {Value(4.0)}; invoke(t165136, NM(241), SITE(110370), t165137, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73392, NM(235), SITE(110371))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_73389, NM(171), SITE(110372)), NM(203), SITE(110373)))))}; call(G.glow2_2239, undefined, t165133, uint32_t(6)); });
}
}
if (truthy(({ const Value t165138[] = {K_73389}; call(G.day13_2545, undefined, t165138, uint32_t(1)); }))) {
{ double e_73405 = 0.0;
for (; (e_73405 < 5.0); (e_73405 = (e_73405 + 1.0))) {
(void)({ const Value t165140 = K_73389; ({ const Value t165141[] = {Value(({ double t165144 = (num(get(i_73390, NM(77), SITE(110374))) - 14.0); (t165144 + ({ double t165143 = (e_73405 * 6.0); (t165143 * num(({ const Value t165142[] = {Value((70.0 + e_73405))}; call(r_73394, undefined, t165142, uint32_t(1)); }))); })); })), Value(({ double t165145 = (num(get(i_73390, NM(108), SITE(110375))) - 3.0); (t165145 - e_73405); })), ({ Obj* t165146 = object(3); copyInto(t165146, ({ const Value t165147 = K_73389; ({ const Value t165148[] = {({ Value t165149 = get(i_73390, NM(106), SITE(110376)); add(t165149, Value(e_73405)); })}; invoke(t165147, NM(353), SITE(110377), t165148, uint32_t(1)); }); })); t165146->put(NM(114), Value((less(({ const Value t165150[] = {Value((80.0 + e_73405))}; call(r_73394, undefined, t165150, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t165146->put(NM(57), ((e_73405 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t165146}; })}; invoke(t165140, NM(125), SITE(110378), t165141, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 85047
Value w12018(const Call& c) { (void)c;   const double x12_73678 = num(c.fn->held_()[0]);  Value x_73686 = c[0]; 
return Value(((std::fabs(num(x_73686)) > 190.0) && less(x_73686, Value(x12_73678), 2)));
}
// function 85323
Value w12043(const Call& c) { (void)c;     Value __73877 = c[0]; Value e_73878 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_73878)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_73878) * 8.0)))}), listed({Value((truthy(double(i32(num(e_73878)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_73878) * 8.0)))})});
}
// manateesign 85566
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_74047 = c[0]; Value q2_74048 = c[1]; Value T4_74049 = c[2]; 
Value P14_74050 = ({ const Value t167258[] = {K_74047, T4_74049}; call(G.S0_2582, undefined, t167258, uint32_t(2)); }); Value f3_74051 = get(T4_74049, NM(161), SITE(111484));
(void)({ const Value t167259 = P14_74050; ({ const Value t167260[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t167261[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_74051, undefined, t167261, uint32_t(1)); }), Value(1.7)}; invoke(t167259, NM(246), SITE(111485), t167260, uint32_t(3)); }); });
(void)({ const Value t167262 = P14_74050; ({ const Value t167263[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t167264[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_74051, undefined, t167264, uint32_t(1)); })}; invoke(t167262, NM(82), SITE(111486), t167263, uint32_t(5)); }); });
(void)({ const Value t167265 = P14_74050; ({ const Value t167266[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t167267[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_74051, undefined, t167267, uint32_t(1)); }), Value(false)}; invoke(t167265, NM(82), SITE(111487), t167266, uint32_t(6)); }); });
(void)({ const Value t167268 = P14_74050; ({ const Value t167269[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t167270[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_74051, undefined, t167270, uint32_t(1)); })}; invoke(t167268, NM(481), SITE(111488), t167269, uint32_t(2)); }); });
(void)({ const Value t167271 = P14_74050; ({ const Value t167272[] = {TX(7088), Value(0.0), Value(1.66), Value(0.46), ({ const Value t167273 = K_74047; ({ const Value t167274[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t167273, NM(233), SITE(111489), t167274, uint32_t(1)); }); })}; invoke(t167271, NM(37), SITE(111490), t167272, uint32_t(5)); }); });
if (truthy(({ const Value t167275[] = {K_74047}; call(G.day13_2545, undefined, t167275, uint32_t(1)); }))) {
(void)({ const Value t167276 = K_74047; ({ const Value t167277[] = {add(get(q2_74048, NM(77), SITE(111491)), Value(2.0)), get(q2_74048, NM(108), SITE(111492)), ({ Obj* t167278 = object(3); copyInto(t167278, ({ const Value t167279 = K_74047; ({ const Value t167280[] = {get(q2_74048, NM(110), SITE(111493))}; invoke(t167279, NM(353), SITE(111494), t167280, uint32_t(1)); }); })); t167278->put(NM(114), Value(1.0)); t167278->put(NM(57), TX(624)); Value{t167278}; })}; invoke(t167276, NM(125), SITE(111495), t167277, uint32_t(3)); }); });
}
return undefined;
}
// function 85933
Value w12108(const Call& c) { (void)c;   const Value X_74278 = c.fn->held_()[0]; const Value e_74279 = c.fn->held_()[1];  Value q2_74280 = c[0]; 
return Value(((equal(get(q2_74280, NM(56), SITE(111847)), TX(52)) && less(X_74278, add(get(q2_74280, NM(77), SITE(111848)), e_74279), 1)) && less(X_74278, Value((num(get(q2_74280, NM(75), SITE(111849))) - num(e_74279))), 0)));
}
// N32 86207
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74386 = c[0]; Value k_74387 = c[1]; Value X_74388 = c[2]; Value a2_74389 = c[3]; Value b_74390 = c[4]; Value c2_74391 = c[5]; 
return Value(({ double t168192 = ({ double t168190 = (num(({ const Value t168188[] = {sd_74386, k_74387, Value((num(X_74388) / num(a2_74389)))}; call(G.noise_225, undefined, t168188, uint32_t(3)); })) * 0.6); (t168190 + (num(({ const Value t168189[] = {sd_74386, add(k_74387, Value(40.0)), Value((num(X_74388) / num(b_74390)))}; call(G.noise_225, undefined, t168189, uint32_t(3)); })) * 0.27)); }); (t168192 + (num(({ const Value t168191[] = {sd_74386, add(k_74387, Value(80.0)), Value((num(X_74388) / num(c2_74391)))}; call(G.noise_225, undefined, t168191, uint32_t(3)); })) * 0.13)); }));
}
// lockState 87192
Value w12218(const Call& c) { Globals& G = *now_; (void)c;     Value w_74540 = c[0]; Value q2_74541 = c[1]; 
return ({ const Value t168353 = ({ const Value t168351[] = {w_74540, q2_74541}; call(G.stateOf_2652, undefined, t168351, uint32_t(2)); }); truthy(t168353) ? t168353 : ({ const Value t168352[] = {q2_74541}; call(G.fresh2_2651, undefined, t168352, uint32_t(1)); }); });
}
// function 87480
Value w12232(const Call& c) { (void)c;   const Value s2_74602 = c.fn->held_()[0];  Value h4_74603 = c[0]; 
return Value((less(s2_74602, get(h4_74603, NM(95), SITE(112260)), 3) && less(s2_74602, get(h4_74603, NM(96), SITE(112261)), 2)));
}
// function 88357
Value w12338(const Call& c) { (void)c;     Value p_75182 = c[0]; Value i_75183 = c[1]; 
return (equal(i_75183, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_75182);
}
// s2 90524
double f12455(Value X_75571, Value sum5_75566) { 
return (num(sum5_75566) - num(X_75571));
}
Value w12455(const Call& c) { (void)c; const Value sum5_75566 = c.fn->held_()[0]; return Value(f12455(c[0], sum5_75566)); }
// set 90533
Value w12467(const Call& c) { (void)c;      
return Value(true);
}
// apply 90533
Value w12468(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2780;
}
// port 91101
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75662 = c[0]; Value w_75663 = c[1]; Value h4_75664 = c[2]; Value sd_75665 = c[3]; 
Value col_75666 = G.HULL2_2820;
(void)({ const Value t170615 = B12_75662; ({ const Value t170616[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2821, Value(0.3)}; invoke(t170615, NM(82), SITE(113471), t170616, uint32_t(6)); }); });
for (Walk t170617(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2805 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2805 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2805 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2805 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2805 - 4.75))})})); t170617.next();) { const Value t170618 = listOf(t170617.now()); Value x_75667 = element(t170618, 0.0); Value y_75668 = element(t170618, 1.0); Value W8_75669 = element(t170618, 2.0); Value h__75670 = element(t170618, 3.0);
(void)({ const Value t170619 = B12_75662; ({ const Value t170620[] = {x_75667, y_75668, W8_75669, h__75670, col_75666, Value(0.0)}; invoke(t170619, NM(82), SITE(113472), t170620, uint32_t(6)); }); });
}
for (Walk t170621(listed({Value((-5.1)), Value(0.5)})); t170621.next();) { Value x_75671 = t170621.now();
{
for (Walk t170622(listed({listed({x_75671, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_75671, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_75671, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_75671, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t170622.next();) { const Value t170623 = listOf(t170622.now()); Value px3_75672 = element(t170623, 0.0); Value py2_75673 = element(t170623, 1.0); Value sx_75674 = element(t170623, 2.0); Value sy_75675 = element(t170623, 3.0);
(void)({ const Value t170624 = B12_75662; ({ const Value t170625[] = {listed({listed({px3_75672, py2_75673}), listed({add(px3_75672, Value((num(sx_75674) * 0.7))), py2_75673}), listed({px3_75672, py2_75673, px3_75672, add(py2_75673, Value((num(sy_75675) * 0.7)))})}), col_75666, Value(0.0)}; invoke(t170624, NM(245), SITE(113473), t170625, uint32_t(3)); }); });
}
(void)({ const Value t170626 = B12_75662; ({ const Value t170627[] = {listed({listed({add(x_75671, Value(0.7)), Value(1.75)}), listed({add(x_75671, Value(3.9)), Value(1.75)}), listed({add(x_75671, Value(4.6)), Value(1.75), add(x_75671, Value(4.6)), Value(2.45)}), listed({add(x_75671, Value(4.6)), Value(4.05)}), listed({add(x_75671, Value(4.6)), Value(4.75), add(x_75671, Value(3.9)), Value(4.75)}), listed({add(x_75671, Value(0.7)), Value(4.75)}), listed({x_75671, Value(4.75), x_75671, Value(4.05)}), listed({x_75671, Value(2.45)}), listed({x_75671, Value(1.75), add(x_75671, Value(0.7)), Value(1.75)})}), TX(8513), Value(0.75)}; invoke(t170626, NM(245), SITE(113474), t170627, uint32_t(3)); }); });
(void)({ const Value t170628 = B12_75662; ({ const Value t170629[] = {listed({listed({add(x_75671, Value(0.5)), Value(2.2)}), listed({add(x_75671, Value(2.1)), Value(4.5)})}), G.WHITE19_2807, Value(0.1), Value(0.16)}; invoke(t170628, NM(48), SITE(113475), t170629, uint32_t(4)); }); });
(void)({ const Value t170630 = B12_75662; ({ const Value t170631[] = {listed({listed({add(x_75671, Value(1.0)), Value(2.1)}), listed({add(x_75671, Value(2.7)), Value(4.6)})}), G.WHITE19_2807, Value(0.22), Value(0.1)}; invoke(t170630, NM(48), SITE(113476), t170631, uint32_t(4)); }); });
{ double e_75676 = 0.0;
for (; (e_75676 < 9.0); (e_75676 = (e_75676 + 1.0))) {
{
(void)({ const Value t170633 = B12_75662; ({ const Value t170634[] = {({ Value t170635 = add(x_75671, Value(0.25)); add(t170635, Value((e_75676 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170633, NM(231), SITE(113477), t170634, uint32_t(4)); }); });
(void)({ const Value t170636 = B12_75662; ({ const Value t170637[] = {({ Value t170638 = add(x_75671, Value(0.25)); add(t170638, Value((e_75676 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170636, NM(231), SITE(113478), t170637, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t170639[] = {B12_75662, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2822, undefined, t170639, uint32_t(4)); });
(void)({ const Value t170640[] = {B12_75662, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170640, uint32_t(2)); });
(void)({ sd_75665; undefined; });
return undefined;
}
// lampsUnder 92461
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K_76182 = c[0]; Value B12_76183 = c[1]; Value H6_76184 = c[2]; Value w_76185 = c[3]; Value t172213 = c[4]; if (t172213.undef()) t172213 = G.COOL3_2854; Value q2_76186 = t172213; 
if (less(get(get(K_76182, NM(171), SITE(114352)), NM(203), SITE(114353)), Value(0.01), 0)) {
return undefined;
}
const Value t172214 = K_76182; needObject(t172214); Value c2_76187 = get(t172214, NM(128), SITE(114354));
(void)({ const Value t172220 = ({ const Value t172215 = K_76182; ({ const Value t172216[] = {({ const Value t172217 = K_76182; ({ const Value t172218[] = {q2_76186, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t172217, NM(234), SITE(114355), t172218, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t172219[] = {get(get(K_76182, NM(171), SITE(114356)), NM(203), SITE(114357)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t172219, uint32_t(3)); }))))}; invoke(t172215, NM(233), SITE(114358), t172216, uint32_t(2)); }); }); set(c2_76187, NM(25), t172220, SITE(114359)); t172220; });
{ double e_76188 = (-10.0);
for (; (e_76188 <= 10.0); (void)(e_76188 = (e_76188 + 4.0))) {
(void)({ const Value t172222 = c2_76187; ({ const Value t172223[] = {({ const Value t172224 = B12_76183; ({ const Value t172225[] = {Value(e_76188)}; invoke(t172224, NM(83), SITE(114360), t172225, uint32_t(1)); }); }), ({ const Value t172226 = B12_76183; ({ const Value t172227[] = {Value((num(({ const Value t172228[] = {Value((e_76188 / num(w_76185)))}; call(H6_76184, undefined, t172228, uint32_t(1)); })) - 0.12))}; invoke(t172226, NM(241), SITE(114361), t172227, uint32_t(1)); }); }), Value((1.7 * num(get(B12_76183, NM(235), SITE(114362))))), Value(1.7)}; invoke(t172222, NM(44), SITE(114363), t172223, uint32_t(4)); }); });
} }
return undefined;
}
// susuki 93951
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value d_76767 = c[0]; 
return ({ const Value t173541[] = {d_76767, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2954, undefined, t173541, uint32_t(5)); });
}
// soft6 94007
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value K_76809 = c[0]; Value r_76810 = c[1]; Value q2_76811 = c[2]; Value a2_76812 = c[3]; 
Value key7_76813 = ({ const Value t173615 = ({ const Value t173613 = q2_76811; ({ const Value t173614[] = {Value(function(w12709, "", 1, {}, 2))}; invoke(t173613, NM(16), SITE(115202), t173614, uint32_t(1)); }); }); invoke(t173615, NM(17), SITE(115203), nullptr, uint32_t(0)); });
Value t_76814 = ({ const Value t173616 = G.SOFT3_2965; ({ const Value t173617[] = {key7_76813}; invoke(t173616, NM(176), SITE(115204), t173617, uint32_t(1)); }); });
if (({ Value t173618 = t_76814; equal(t173618, ({ 0.0; undefined; })); })) {
{
(void)(t_76814 = null);
Value o_76818 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t173619 = global(NM(5), SITE(115205)); ({ const Value t173620[] = {TX(18)}; invoke(t173619, NM(39), SITE(115206), t173620, uint32_t(1)); }); }));
if (truthy(o_76818)) {
{
(void)({ const double t173622 = ({ const double t173621 = 48.0; set(o_76818, NM(40), Value(t173621), SITE(115207)); t173621; }); set(o_76818, NM(27), Value(t173622), SITE(115208)); t173622; });
Value g2_76819 = ({ Value t173624; t173624 = ({ const Value t173625 = o_76818; const Value t173626 = get(t173625, NM(41), SITE(115209)); if (t173626.none()) goto L173623; ({ const Value t173627[] = {TX(19)}; call(t173626, t173625, t173627, uint32_t(1)); }); }); L173623: t173624; }); Value l_76820 = ({ Value t173629; t173629 = ({ const Value t173630 = g2_76819; if (t173630.none()) goto L173628; const Value t173631 = get(t173630, NM(42), SITE(115210)); if (t173631.none()) goto L173628; ({ const Value t173632[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t173631, t173630, t173632, uint32_t(6)); }); }); L173628: t173629; });
if (truthy(({ const Value t173636 = ({ Value t173634; t173634 = ({ const Value t173635 = l_76820; if (t173635.none()) goto L173633; get(t173635, NM(43), SITE(115211)); }); L173633: t173634; }); !truthy(t173636) ? t173636 : get(get(K_76809, NM(128), SITE(115212)), NM(2954), SITE(115213)); }))) {
{
for (Walk t173637(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t173637.next();) { const Value t173638 = listOf(t173637.now()); Value u_76821 = element(t173638, 0.0); Value v_76822 = element(t173638, 1.0);
(void)({ const Value t173639 = l_76820; ({ const Value t173640[] = {u_76821, ({ const Value t173641 = K_76809; ({ const Value t173642[] = {q2_76811, v_76822}; invoke(t173641, NM(233), SITE(115214), t173642, uint32_t(2)); }); })}; invoke(t173639, NM(43), SITE(115215), t173640, uint32_t(2)); }); });
}
(void)({ const Value t173643 = l_76820; set(g2_76819, NM(25), t173643, SITE(115216)); t173643; });
(void)({ const Value t173644 = g2_76819; ({ const Value t173645[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t173644, NM(44), SITE(115217), t173645, uint32_t(4)); }); });
(void)(t_76814 = o_76818);
}
}
}
}
if (less(get(G.SOFT3_2965, NM(177), SITE(115218)), Value(60.0), 1)) {
(void)({ const Value t173646 = G.SOFT3_2965; invoke(t173646, NM(178), SITE(115219), nullptr, uint32_t(0)); });
}
(void)({ const Value t173647 = G.SOFT3_2965; ({ const Value t173648[] = {key7_76813, t_76814}; invoke(t173647, NM(179), SITE(115220), t173648, uint32_t(2)); }); });
}
}
if (!truthy(t_76814)) {
return ({ const Value t173649[] = {K_76809, Value(0.0), Value(0.0), r_76810, q2_76811, a2_76812}; call(G.glow2_2239, undefined, t173649, uint32_t(6)); });
}
const Value t173650 = K_76809; needObject(t173650); Value c2_76815 = get(t173650, NM(128), SITE(115221)); Value g_76816 = get(c2_76815, NM(45), SITE(115222));
(void)({ const double t173651 = (num(g_76816) * Jmin(1.0, num(a2_76812))); set(c2_76815, NM(45), Value(t173651), SITE(115223)); t173651; });
(void)({ const Value t173652 = c2_76815; ({ const Value t173653[] = {t_76814, Value((-num(r_76810))), Value((-num(r_76810))), Value((2.0 * num(r_76810))), Value((2.0 * num(r_76810)))}; invoke(t173652, NM(46), SITE(115224), t173653, uint32_t(5)); }); });
(void)({ const Value t173654 = g_76816; set(c2_76815, NM(45), t173654, SITE(115225)); t173654; });
return undefined;
}
// panes4 94057
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value K_76852 = c[0]; Value P14_76853 = c[1]; Value a2_76854 = c[2]; Value b_76855 = c[3]; Value w_76856 = c[4]; Value h4_76857 = c[5]; Value cols_76858 = c[6]; Value rows3_76859 = c[7]; Value seed2_76860 = c[8]; Value t173700 = c[9]; if (t173700.undef()) t173700 = Value(object()); Value o_76861 = t173700; 
const Value t173701 = K_76852; needObject(t173701); Value c2_76862 = get(t173701, NM(128), SITE(115252)); Value L3_76863 = get(t173701, NM(171), SITE(115253)); Value q2_76864 = Value(object()); double ww_76865 = (num(w_76856) / num(cols_76858)); double hh_76866 = (num(h4_76857) / num(rows3_76859)); double W8_76867 = ({ double t173703 = (ww_76865 * num(({ const Value t173702 = get(o_76861, NM(4), SITE(115254)); truthy(t173702) ? t173702 : Value(0.66); }))); (t173703 * num(get(P14_76853, NM(235), SITE(115255)))); }); double H6_76868 = ({ double t173705 = (hh_76866 * num(({ const Value t173704 = get(o_76861, NM(182), SITE(115256)); truthy(t173704) ? t173704 : Value(0.52); }))); (t173705 * num(get(P14_76853, NM(235), SITE(115257)))); });
if (((W8_76867 < 0.6) || (H6_76868 < 0.5))) {
return undefined;
}
{ double e_76871 = 0.0;
for (; less(Value(e_76871), rows3_76859, 0); (e_76871 = (e_76871 + 1.0))) {
{ double k_76872 = 0.0;
for (; less(Value(k_76872), cols_76858, 0); (k_76872 = (k_76872 + 1.0))) {
{
Value v_76873 = ({ const Value t173708[] = {seed2_76860, Value(((e_76871 * 31.0) + 7.0)), Value(k_76872)}; call(G.hash_224, undefined, t173708, uint32_t(3)); }); double g_76874 = std::floor((num(v_76873) * 6.0));
(void)({ const Value t173712 = ({ const Value t173710 = q2_76864; const Value t173711 = Value(g_76874); Value t173709 = element(t173710, t173711); if (!truthy(t173709)) { t173709 = Value(array()); put(t173710, t173711, t173709); } t173709; }); ({ const Value t173713[] = {Value((num(({ const Value t173714 = P14_76853; ({ const Value t173715[] = {add(a2_76854, Value((ww_76865 * (k_76872 + 0.5))))}; invoke(t173714, NM(83), SITE(115258), t173715, uint32_t(1)); }); })) - (W8_76867 / 2.0))), ({ const Value t173716 = P14_76853; ({ const Value t173717[] = {add(b_76855, Value((hh_76866 * ({ double t173719 = (e_76871 + 0.5); (t173719 + (num(({ const Value t173718 = get(o_76861, NM(182), SITE(115259)); truthy(t173718) ? t173718 : Value(0.52); })) / 2.0)); }))))}; invoke(t173716, NM(241), SITE(115260), t173717, uint32_t(1)); }); })}; invoke(t173712, NM(2), SITE(115261), t173713, uint32_t(2)); }); });
}
} }
} }
Value dark5_76869 = ({ const Value t173720 = get(o_76861, NM(203), SITE(115262)); truthy(t173720) ? t173720 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_76870 = ({ const Value t173721 = get(o_76861, NM(1644), SITE(115263)); !t173721.none() ? t173721 : Value(0.5); });
for (Keys t173722(q2_76864); t173722.next();) { Value g_76875 = t173722.now();
{
Value on13_76876 = ({ const Value t173723[] = {K_76852, Value(((num(g_76875) + 0.5) / 6.0)), Value((0.1 + (num(late3_76870) * (0.2 + (0.13 * num(g_76875))))))}; call(G.windows2_2963, undefined, t173723, uint32_t(3)); });
(void)({ const Value t173724 = c2_76862; invoke(t173724, NM(159), SITE(115264), nullptr, uint32_t(0)); });
{ double i_76877 = 0.0;
for (; ({ double t173726 = i_76877; less(Value(t173726), lengthOf(element(q2_76864, g_76875), SITE(115265)), 0); }); (void)(i_76877 = (i_76877 + 2.0))) {
(void)({ const Value t173727 = c2_76862; ({ const Value t173728[] = {({ Value t173729 = element(q2_76864, g_76875); element(t173729, i_76877); }), ({ Value t173730 = element(q2_76864, g_76875); element(t173730, (i_76877 + 1.0)); }), Value(W8_76867), Value(H6_76868)}; invoke(t173727, NM(214), SITE(115266), t173728, uint32_t(4)); }); });
} }
(void)({ const Value t173741 = ({ const Value t173731 = K_76852; ({ const Value t173732[] = {({ const Value t173733 = K_76852; ({ const Value t173734[] = {({ const Value t173735 = K_76852; ({ const Value t173736[] = {({ const Value t173737 = L3_76863; ({ const Value t173738[] = {dark5_76869}; invoke(t173737, NM(267), SITE(115267), t173738, uint32_t(1)); }); }), get(L3_76863, NM(274), SITE(115268)), ({ Value t173740 = ({ const Value t173739 = get(o_76861, NM(321), SITE(115269)); !t173739.none() ? t173739 : Value(0.2); }); add(t173740, Value((0.06 * num(g_76875)))); })}; invoke(t173735, NM(234), SITE(115270), t173736, uint32_t(3)); }); }), ((Jmod(num(g_76875), 3.0) == 1.0) ? G.COOL5_2944 : (looseEqual(g_76875, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM22_2943)), Value((0.92 * num(on13_76876)))}; invoke(t173733, NM(234), SITE(115271), t173734, uint32_t(3)); }); })}; invoke(t173731, NM(233), SITE(115272), t173732, uint32_t(1)); }); }); set(c2_76862, NM(25), t173741, SITE(115273)); t173741; });
(void)({ const Value t173742[] = {Value(function(w12715, "", 0, {c2_76862}, 2))}; call(G.plain_438, undefined, t173742, uint32_t(1)); });
}
}
return undefined;
}
// at14 94335
Value w12753(const Call& c) { (void)c;   const Value P14_77120 = c.fn->held_()[0]; const Value a2_77121 = c.fn->held_()[1]; const Value h4_77122 = c.fn->held_()[2]; const Value w_77127 = c.fn->held_()[3]; const Value y02_77126 = c.fn->held_()[4];  const Value t174203 = listOf(c[0]); Value x_77134 = element(t174203, 0.0); Value y_77135 = element(t174203, 1.0); 
return listed({({ const Value t174204 = P14_77120; ({ const Value t174205[] = {add(a2_77121, Value(((num(x_77134) * num(h4_77122)) * num(w_77127))))}; invoke(t174204, NM(83), SITE(115447), t174205, uint32_t(1)); }); }), ({ const Value t174206 = P14_77120; ({ const Value t174207[] = {add(y02_77126, Value((num(y_77135) * num(h4_77122))))}; invoke(t174206, NM(241), SITE(115448), t174207, uint32_t(1)); }); })});
}
// toriipath 97273
Value w12869(const Call& c) { Globals& G = *now_; (void)c;     Value K_77799 = c[0]; Value i_77800 = c[1]; Value T4_77801 = c[2]; 
Value P14_77802 = ({ const Value t175525[] = {K_77799, T4_77801}; call(G.at6_3069, undefined, t175525, uint32_t(2)); }); Value s2_77803 = get(i_77800, NM(106), SITE(116122)); Value f3_77804 = ({ const Value t175526[] = {K_77799}; call(G.near6_2235, undefined, t175526, uint32_t(1)); }); double n3_77805 = 26.0; double dir_77806 = (less(({ const Value t175527 = T4_77801; ({ const Value t175528[] = {Value(1.0)}; invoke(t175527, NM(126), SITE(116123), t175528, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t175529[] = {K_77799, P14_77802, listed({listed({Value((-20.0)), Value(20.0), TX(2330)}), listed({Value((-13.0)), Value(24.0), TX(2330)}), listed({Value((-5.0)), Value(21.0), TX(2330)}), listed({Value(4.0), Value(25.0), TX(2330)}), listed({Value(12.0), Value(22.0), TX(2330)}), listed({Value(20.0), Value(19.0), TX(2330)})}), s2_77803}; call(G.trees_3074, undefined, t175529, uint32_t(4)); });

(void)({ const Value t175530 = P14_77802; ({ const Value t175531[] = {({ Arr* t175532 = array(4); t175532->push(listed({Value((num(element(f12870(Value(0.0), dir_77806), 0.0)) - (dir_77806 * 3.0))), Value((-1.0))})); spread(t175532, ({ const Value t175533 = global(NM(154), SITE(116124)); ({ const Value t175534[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12871, "", 2, {Value(dir_77806)}, 2))}; invoke(t175533, NM(100), SITE(116125), t175534, uint32_t(2)); }); })); t175532->push(listed({add(element(f12870(Value(1.0), dir_77806), 0.0), Value((dir_77806 * 4.0))), Value(10.6)})); t175532->push(listed({add(element(f12870(Value(1.0), dir_77806), 0.0), Value((dir_77806 * 9.0))), Value(8.0), add(element(f12870(Value(1.0), dir_77806), 0.0), Value((dir_77806 * 13.0))), Value((-1.0))})); Value{t175532}; }), ({ const Value t175535[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_77804, undefined, t175535, uint32_t(1)); })}; invoke(t175530, NM(481), SITE(116126), t175531, uint32_t(2)); }); });
(void)({ const Value t175536 = P14_77802; ({ const Value t175537[] = {listed({({ const Value t175538 = global(NM(154), SITE(116127)); ({ const Value t175539[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12872, "", 2, {Value(dir_77806)}, 2))}; invoke(t175538, NM(100), SITE(116128), t175539, uint32_t(2)); }); })}), ({ const Value t175540[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_77804, undefined, t175540, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_77802, NM(235), SITE(116129))))))}; invoke(t175536, NM(246), SITE(116130), t175537, uint32_t(3)); }); });
{ double e_77813 = n3_77805;
for (; (e_77813 >= 0.0); (e_77813 = (e_77813 - 1.0))) {
{
const Value t175542 = listOf(f12870(Value((e_77813 / n3_77805)), dir_77806)); Value x_77814 = element(t175542, 0.0); Value y_77815 = element(t175542, 1.0); Value h4_77816 = ({ const Value t175543[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_77813 / n3_77805)))}; call(G.mix3_221, undefined, t175543, uint32_t(3)); });
(void)({ const Value t175544 = get(K_77799, NM(128), SITE(116131)); invoke(t175544, NM(31), SITE(116132), nullptr, uint32_t(0)); });
(void)({ const Value t175545 = get(K_77799, NM(128), SITE(116133)); ({ const Value t175546[] = {Value(0.0), Value(({ double t175547 = (-num(y_77815)); (t175547 * num(get(P14_77802, NM(235), SITE(116134)))); }))}; invoke(t175545, NM(180), SITE(116135), t175546, uint32_t(2)); }); });
(void)({ const Value t175548[] = {K_77799, P14_77802, x_77814, h4_77816, ((Jmod(e_77813, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2947), made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2973, undefined, t175548, uint32_t(6)); });
(void)({ const Value t175549 = get(K_77799, NM(128), SITE(116136)); invoke(t175549, NM(38), SITE(116137), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t175550[] = {K_77799, P14_77802, Value((num(element(f12870(Value(0.0), dir_77806), 0.0)) - (dir_77806 * 4.4))), Value(1.0)}; call(G.foxes_3095, undefined, t175550, uint32_t(4)); });
if (less(({ const Value t175551[] = {K_77799}; call(G.eve3_2962, undefined, t175551, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t175552(listed({Value(0.1), Value(0.35), Value(0.6)})); t175552.next();) { Value u_77817 = t175552.now();
{
const Value t175553 = listOf(f12870(u_77817, dir_77806)); Value x_77818 = element(t175553, 0.0); Value y_77819 = element(t175553, 1.0);
(void)({ const Value t175554[] = {K_77799, ({ const Value t175555 = P14_77802; ({ const Value t175556[] = {x_77818}; invoke(t175555, NM(83), SITE(116138), t175556, uint32_t(1)); }); }), ({ const Value t175557 = P14_77802; ({ const Value t175558[] = {add(y_77819, Value(2.4))}; invoke(t175557, NM(241), SITE(116139), t175558, uint32_t(1)); }); }), Value((4.0 * num(get(P14_77802, NM(235), SITE(116140))))), G.WARM22_2943, Value((0.4 * num(({ const Value t175559[] = {K_77799}; call(G.eve3_2962, undefined, t175559, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t175554, uint32_t(6)); });
}
}
}
if (less(get(get(K_77799, NM(171), SITE(116141)), NM(263), SITE(116142)), Value(0.3), 1)) {
(void)({ const Value t175560[] = {K_77799, ({ Value t175561 = get(i_77800, NM(77), SITE(116143)); add(t175561, element(f12870(Value(0.0), dir_77806), 0.0)); }), Value((num(get(i_77800, NM(108), SITE(116144))) - 0.4)), Value(2.0), s2_77803, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3071, undefined, t175560, uint32_t(7)); });
}
return undefined;
}
// campers 97503
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value K_77976 = c[0]; Value i_77977 = c[1]; Value T4_77978 = c[2]; 
Value P14_77979 = ({ const Value t176045[] = {K_77976, T4_77978}; call(G.at6_3069, undefined, t176045, uint32_t(2)); }); Value f3_77980 = ({ const Value t176046[] = {K_77976}; call(G.near6_2235, undefined, t176046, uint32_t(1)); }); Value s2_77981 = get(i_77977, NM(106), SITE(116375)); const Value t176047 = K_77976; needObject(t176047); Value L3_77982 = get(t176047, NM(171), SITE(116376));
{ double e_77983 = 0.0;
for (; (e_77983 < 4.0); (e_77983 = (e_77983 + 1.0))) {
{
double a2_77984 = ({ double t176051 = ((-14.0) + (e_77983 * 8.0)); (t176051 + (2.0 * num(({ const Value t176049 = T4_77978; ({ const Value t176050[] = {Value(e_77983)}; invoke(t176049, NM(126), SITE(116377), t176050, uint32_t(1)); }); })))); }); Value q2_77985 = ({ Value t176053 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t176053, ({ const Value t176052[] = {add(Value(e_77983), s2_77981), Value(4.0)}; call(G.mod2_3016, undefined, t176052, uint32_t(2)); })); });
(void)({ const Value t176054 = P14_77979; ({ const Value t176055[] = {listed({listed({Value((a2_77984 - 2.3)), Value(0.0)}), listed({Value(a2_77984), Value(2.3)}), listed({Value((a2_77984 + 2.6)), Value(0.0)})}), ({ const Value t176056 = K_77976; ({ const Value t176057[] = {({ const Value t176058 = K_77976; ({ const Value t176059[] = {({ const Value t176060 = K_77976; ({ const Value t176061[] = {({ const Value t176062 = L3_77982; ({ const Value t176063[] = {q2_77985}; invoke(t176062, NM(267), SITE(116378), t176063, uint32_t(1)); }); }), get(L3_77982, NM(78), SITE(116379)), Value(0.14)}; invoke(t176060, NM(234), SITE(116380), t176061, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t176064[] = {K_77976}; call(G.eve3_2962, undefined, t176064, uint32_t(1)); }))))}; invoke(t176058, NM(234), SITE(116381), t176059, uint32_t(3)); }); })}; invoke(t176056, NM(233), SITE(116382), t176057, uint32_t(1)); }); })}; invoke(t176054, NM(245), SITE(116383), t176055, uint32_t(2)); }); });
(void)({ const Value t176065 = P14_77979; ({ const Value t176066[] = {listed({listed({Value((a2_77984 - 0.7)), Value(0.0)}), listed({Value(a2_77984), Value(1.5)}), listed({Value((a2_77984 + 0.6)), Value(0.0)})}), ({ const Value t176067[] = {({ const Value t176068 = K_77976; ({ const Value t176069[] = {q2_77985, G.BLACK20_2945, Value(0.3)}; invoke(t176068, NM(234), SITE(116384), t176069, uint32_t(3)); }); })}; call(f3_77980, undefined, t176067, uint32_t(1)); }), Value(false)}; invoke(t176065, NM(245), SITE(116385), t176066, uint32_t(3)); }); });
if (less(({ const Value t176070[] = {K_77976}; call(G.eve3_2962, undefined, t176070, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t176071[] = {K_77976, ({ const Value t176072 = P14_77979; ({ const Value t176073[] = {Value(a2_77984)}; invoke(t176072, NM(83), SITE(116386), t176073, uint32_t(1)); }); }), ({ const Value t176074 = P14_77979; ({ const Value t176075[] = {Value(1.0)}; invoke(t176074, NM(241), SITE(116387), t176075, uint32_t(1)); }); }), Value((3.0 * num(get(P14_77979, NM(235), SITE(116388))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t176076[] = {K_77976}; call(G.eve3_2962, undefined, t176076, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t176071, uint32_t(6)); });
}
}
} }
(void)({ const Value t176077[] = {K_77976, P14_77979, Value(1.4), s2_77981}; call(G.fire3_3094, undefined, t176077, uint32_t(4)); });
(void)({ const Value t176078[] = {K_77976, add(get(i_77977, NM(77), SITE(116389)), Value(1.6)), Value((num(get(i_77977, NM(108), SITE(116390))) - 0.5)), Value(3.0), s2_77981, Value(5.0), made(SHAPE(1290), {TX(866), TX(928)})}; call(G.crowd_3071, undefined, t176078, uint32_t(7)); });
(void)({ const Value t176079[] = {K_77976, P14_77979, listed({listed({Value((-19.0)), Value(9.0), TX(2254)}), listed({Value(18.0), Value(8.0), TX(2293)}), listed({Value(22.0), Value(10.0), TX(2254)})}), s2_77981}; call(G.trees_3074, undefined, t176079, uint32_t(4)); });
(void)({ const Value t176080[] = {K_77976, add(get(i_77977, NM(77), SITE(116391)), Value(12.0)), get(i_77977, NM(108), SITE(116392)), TX(2253), Value((-1.0)), s2_77981}; call(G.park3_3072, undefined, t176080, uint32_t(6)); });
return undefined;
}
// rim 97907
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value K_78253 = c[0]; Value P14_78254 = c[1]; Value a2_78255 = c[2]; Value b_78256 = c[3]; Value y_78257 = c[4]; Value seed2_78258 = c[5]; Value n3_78259 = c[6]; 
Value f3_78260 = ({ const Value t176949[] = {K_78253}; call(G.near6_2235, undefined, t176949, uint32_t(1)); });
{ Box* e_78261 = box(Value(0.0));
for (bool t176950 = false;; t176950 = true) { if (t176950) { e_78261 = box(e_78261->v); (e_78261->v = Value((num(e_78261->v) + 1.0)));
 } if (!less(e_78261->v, n3_78259, 0)) break;
{
double w_78262 = ({ double t176952 = ((num(b_78256) - num(a2_78255)) / num(n3_78259)); (t176952 * (0.42 + (0.22 * num(({ const Value t176951[] = {seed2_78258, e_78261->v, Value(11.0)}; call(G.hash_224, undefined, t176951, uint32_t(3)); }))))); });
Value x_78263 = add(a2_78255, Value((({ double t176953 = (num(b_78256) - num(a2_78255)); (t176953 * num(add(e_78261->v, Value(0.5)))); }) / num(n3_78259)))); double h4_78264 = (0.34 + (0.2 * num(({ const Value t176954[] = {seed2_78258, e_78261->v, Value(12.0)}; call(G.hash_224, undefined, t176954, uint32_t(3)); }))));
(void)({ const Value t176955 = P14_78254; ({ const Value t176956[] = {({ const Value t176957 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t176958[] = {Value(function(w12925, "", 2, {x_78263, Value(w_78262), seed2_78258, Value(reinterpret_cast<uint64_t>(e_78261), 0), y_78257, Value(h4_78264)}, 2))}; invoke(t176957, NM(16), SITE(116849), t176958, uint32_t(1)); }); }), ({ const Value t176959[] = {(truthy(({ const bool t176961 = less(get(K_78253, NM(332), SITE(116850)), Value(0.4), 1); !t176961 ? Value(t176961) : Value(double(i32(num(e_78261->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t176960 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t176960, Jmod(num(e_78261->v), 3.0)); }))}; call(f3_78260, undefined, t176959, uint32_t(1)); })}; invoke(t176955, NM(245), SITE(116851), t176956, uint32_t(2)); }); });
}
} }
return undefined;
}
// vending 98233
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value K_78429 = c[0]; Value q2_78430 = c[1]; Value T4_78431 = c[2]; 
Value P14_78432 = ({ const Value t177269[] = {K_78429, T4_78431}; call(G.at7_3108, undefined, t177269, uint32_t(2)); }); double n3_78433 = (1.0 + double(i32((num(({ const Value t177270 = T4_78431; ({ const Value t177271[] = {Value(1.0)}; invoke(t177270, NM(126), SITE(117016), t177271, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_78434 = ({ const Value t177272[] = {K_78429}; call(G.near6_2235, undefined, t177272, uint32_t(1)); }); const Value t177273 = K_78429; needObject(t177273); Value L3_78435 = get(t177273, NM(171), SITE(117017));
(void)({ const Value t177274 = T4_78431; ({ const Value t177275[] = {get(T4_78431, NM(7), SITE(117018)), get(T4_78431, NM(8), SITE(117019)), Value((n3_78433 * 0.7))}; invoke(t177274, NM(315), SITE(117020), t177275, uint32_t(3)); }); });
(void)({ const Value t177276 = P14_78432; ({ const Value t177277[] = {Value((((-n3_78433) * 0.55) - 0.1)), Value(0.0), Value(((n3_78433 * 1.1) + 0.2)), Value(0.08), ({ const Value t177278[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_78434, undefined, t177278, uint32_t(1)); })}; invoke(t177276, NM(82), SITE(117021), t177277, uint32_t(5)); }); });
{ double e_78436 = 0.0;
for (; (e_78436 < n3_78433); (e_78436 = (e_78436 + 1.0))) {
(void)({ double t177281 = (((-n3_78433) * 0.55) + (e_78436 * 1.1)); f3452(K_78429, P14_78432, Value(t177281), ({ Value t177280 = get(q2_78430, NM(110), SITE(117022)); add(t177280, Value(e_78436)); }), MISSING); });
} }
(void)({ const Value t177282 = P14_78432; ({ const Value t177283[] = {Value(((n3_78433 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t177284[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_78434, undefined, t177284, uint32_t(1)); })}; invoke(t177282, NM(82), SITE(117023), t177283, uint32_t(5)); }); });
(void)({ const Value t177285 = P14_78432; ({ const Value t177286[] = {Value(((n3_78433 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t177287[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78434, undefined, t177287, uint32_t(1)); }), Value(false)}; invoke(t177285, NM(231), SITE(117024), t177286, uint32_t(5)); }); });
(void)({ const Value t177288 = P14_78432; ({ const Value t177289[] = {Value(((n3_78433 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t177290[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78434, undefined, t177290, uint32_t(1)); }), Value(false)}; invoke(t177288, NM(231), SITE(117025), t177289, uint32_t(5)); }); });
if (less(({ const Value t177291[] = {K_78429}; call(G.eve3_2962, undefined, t177291, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177292 = get(K_78429, NM(128), SITE(117026)); invoke(t177292, NM(31), SITE(117027), nullptr, uint32_t(0)); });
(void)({ const Value t177293 = get(K_78429, NM(128), SITE(117028)); ({ const Value t177294[] = {({ const Value t177295 = P14_78432; ({ const Value t177296[] = {Value(0.0)}; invoke(t177295, NM(83), SITE(117029), t177296, uint32_t(1)); }); }), ({ const Value t177297 = P14_78432; ({ const Value t177298[] = {Value((-0.05))}; invoke(t177297, NM(241), SITE(117030), t177298, uint32_t(1)); }); })}; invoke(t177293, NM(180), SITE(117031), t177294, uint32_t(2)); }); });
(void)({ const Value t177299 = get(K_78429, NM(128), SITE(117032)); ({ const Value t177300[] = {Value(1.0), Value(0.16)}; invoke(t177299, NM(155), SITE(117033), t177300, uint32_t(2)); }); });
(void)({ const Value t177301[] = {K_78429, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_78432, NM(235), SITE(117034))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t177302[] = {K_78429}; call(G.eve3_2962, undefined, t177302, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177301, uint32_t(6)); });
(void)({ const Value t177303 = get(K_78429, NM(128), SITE(117035)); invoke(t177303, NM(38), SITE(117036), nullptr, uint32_t(0)); });
{ double e_78437 = 0.0;
for (; (e_78437 < 4.0); (e_78437 = (e_78437 + 1.0))) {
{
double a2_78438 = ({ double t177306 = ({ Value t177305 = get(K_78429, NM(123), SITE(117037)); (num(t177305) * (1.7 + (e_78437 * 0.3))); }); (t177306 + (e_78437 * 2.0)); });
(void)({ const Value t177307 = P14_78432; ({ const Value t177308[] = {Value((std::sin(a2_78438) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_78438 * 1.7) + e_78437))))), Value(0.03), ({ const Value t177309 = K_78429; ({ const Value t177310[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t177311[] = {K_78429}; call(G.eve3_2962, undefined, t177311, uint32_t(1)); }))))}; invoke(t177309, NM(233), SITE(117038), t177310, uint32_t(2)); }); }), Value(false)}; invoke(t177307, NM(231), SITE(117039), t177308, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t177312 = T4_78431; ({ const Value t177313[] = {Value(3.0)}; invoke(t177312, NM(126), SITE(117040), t177313, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t177314[] = {K_78429}; call(G.hourOf_2951, undefined, t177314, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t177315 = K_78429; ({ const Value t177316[] = {Value((num(get(q2_78430, NM(77), SITE(117041))) - 0.3)), Value((num(get(q2_78430, NM(108), SITE(117042))) - 0.3)), ({ Obj* t177317 = object(3); copyInto(t177317, ({ const Value t177318 = K_78429; ({ const Value t177319[] = {get(q2_78430, NM(110), SITE(117043))}; invoke(t177318, NM(353), SITE(117044), t177319, uint32_t(1)); }); })); t177317->put(NM(113), TX(657)); t177317->put(NM(114), Value(1.0)); Value{t177317}; })}; invoke(t177315, NM(125), SITE(117045), t177316, uint32_t(3)); }); });
}
return undefined;
}
// function 99189
Value w13066(const Call& c) { (void)c;   const Value P14_79139 = c.fn->held_()[0]; const Value f3_79140 = c.fn->held_()[1];   
(void)({ const Value t179428 = P14_79139; ({ const Value t179429[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t179430[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_79140, undefined, t179430, uint32_t(1)); }), Value(1.6)}; invoke(t179428, NM(246), SITE(118258), t179429, uint32_t(3)); }); });
return undefined;
}
// dry4 99604
Value w13096(const Call& c) { (void)c;     Value e_79256 = c[0]; 
return Value(less(get(get(e_79256, NM(120), SITE(118412)), NM(103), SITE(118413)), Value(0.15), 0));
}
// nose 102916
Value w13307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80261 = c[0]; Value d_80262 = c[1]; Value c2_80263 = c[2]; Value t181142 = c[3]; if (t181142.undef()) t181142 = Value(0.0); Value h4_80264 = t181142; 
(void)({ const Value t181143 = self; ({ const Value t181144[] = {add(X_80261, Value(1.2)), d_80262}; invoke(t181143, NM(53), SITE(119396), t181144, uint32_t(2)); }); });
double w_80265 = 1.76; Value x_80266 = add(X_80261, Value(0.35)); Value D9_80267 = add(d_80262, Value(4.2)); double T4_80268 = (less(h4_80264, Value(0.4), 0) ? 1.62 : 1.4); bool on13_80269 = less(h4_80264, Value(0.5), 0);
(void)({ const Value t181145 = self; ({ const Value t181146[] = {x_80266, add(x_80266, Value(w_80265)), d_80262, D9_80267, Value(0.28), Value(0.82), c2_80263}; invoke(t181145, NM(82), SITE(119397), t181146, uint32_t(7)); }); });
(void)({ const Value t181147 = self; ({ const Value t181148[] = {listed({listed({add(x_80266, Value(0.1)), Value(0.82), add(d_80262, Value((on13_80269 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80266, Value(w_80265))) - 0.1)), Value(0.82), add(d_80262, Value((on13_80269 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80266, Value(w_80265))) - 0.24)), Value(T4_80268), add(d_80262, Value((on13_80269 ? 0.95 : 1.9)))}), listed({add(x_80266, Value(0.24)), Value(T4_80268), add(d_80262, Value((on13_80269 ? 0.95 : 1.9)))})}), get(G.C2_3305, NM(266), SITE(119398))}; invoke(t181147, NM(644), SITE(119399), t181148, uint32_t(2)); }); });
(void)({ const Value t181149 = self; ({ const Value t181150[] = {add(x_80266, Value(0.24)), Value((num(add(x_80266, Value(w_80265))) - 0.24)), add(d_80262, Value((on13_80269 ? 0.95 : 1.9))), Value((num(D9_80267) - 1.0)), Value(T4_80268), Value(T4_80268), ({ const Value t181151[] = {c2_80263, Value(1.05)}; call(G.dim6_3304, undefined, t181151, uint32_t(2)); })}; invoke(t181149, NM(418), SITE(119400), t181150, uint32_t(7)); }); });
for (Walk t181152(listed({listed({add(x_80266, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_80266, Value(w_80265))) - 0.1)), Value(0.78)})})); t181152.next();) { const Value t181153 = listOf(t181152.now()); Value q2_80270 = element(t181153, 0.0); Value f3_80271 = element(t181153, 1.0);
(void)({ const Value t181154 = self; ({ const Value t181155[] = {listed({listed({q2_80270, Value(0.82), add(d_80262, Value(0.6))}), listed({q2_80270, Value(0.82), Value((num(D9_80267) - 0.4))}), listed({add(q2_80270, Value((less(f3_80271, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80268), Value((num(D9_80267) - 1.0))}), listed({add(q2_80270, Value((less(f3_80271, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80268), add(d_80262, Value(1.4))})}), ({ const Value t181156[] = {get(G.C2_3305, NM(266), SITE(119401)), f3_80271}; call(G.dim6_3304, undefined, t181156, uint32_t(2)); })}; invoke(t181154, NM(644), SITE(119402), t181155, uint32_t(2)); }); });
}
for (Walk t181157(listed({Value(0.08), Value((w_80265 - 0.42))})); t181157.next();) { Value q2_80272 = t181157.now();
(void)({ const Value t181158 = self; ({ const Value t181159[] = {add(x_80266, q2_80272), add(add(x_80266, q2_80272), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_80262) - 0.015)), (on13_80269 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t181158, NM(341), SITE(119403), t181159, uint32_t(6)); }); });
}
(void)({ const Value t181160 = self; ({ const Value t181161[] = {Value((num(add(x_80266, Value((w_80265 / 2.0)))) - 0.26)), add(add(x_80266, Value((w_80265 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_80262) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t181160, NM(341), SITE(119404), t181161, uint32_t(6)); }); });
for (Walk t181162(listed({Value(0.06), Value((w_80265 - 0.28))})); t181162.next();) { Value q2_80273 = t181162.now();
(void)({ const Value t181163 = self; ({ const Value t181164[] = {add(x_80266, q2_80273), add(add(x_80266, q2_80273), Value(0.22)), Value(0.0), Value(0.3), add(d_80262, Value(0.1)), get(G.C2_3305, NM(750), SITE(119405))}; invoke(t181163, NM(341), SITE(119406), t181164, uint32_t(6)); }); });
}
(void)({ const Value t181165 = self; ({ const Value t181166[] = {Value((num(x_80266) - 0.01)), add(d_80262, Value(0.5)), add(d_80262, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3305, NM(750), SITE(119407))}; invoke(t181165, NM(84), SITE(119408), t181166, uint32_t(6)); }); });
(void)({ const Value t181167 = self; ({ const Value t181168[] = {Value((num(x_80266) - 0.01)), Value((num(D9_80267) - 1.2)), Value((num(D9_80267) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3305, NM(750), SITE(119409))}; invoke(t181167, NM(84), SITE(119410), t181168, uint32_t(6)); }); });
(void)({ const Value t181169 = self; ({ const Value t181170[] = {add(add(x_80266, Value(w_80265)), Value(0.01)), add(d_80262, Value(0.5)), add(d_80262, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3305, NM(750), SITE(119411))}; invoke(t181169, NM(84), SITE(119412), t181170, uint32_t(6)); }); });
(void)({ const Value t181171 = self; ({ const Value t181172[] = {add(add(x_80266, Value(w_80265)), Value(0.01)), Value((num(D9_80267) - 1.2)), Value((num(D9_80267) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3305, NM(750), SITE(119413))}; invoke(t181171, NM(84), SITE(119414), t181172, uint32_t(6)); }); });
return undefined;
}
// conc 103489
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K_80702 = c[0]; Value a2_80703 = c[1]; Value b_80704 = c[2]; 
{ Value X_80705 = a2_80703;
for (; ({ Value t182062 = X_80705; less(t182062, Value((num(b_80704) - 0.1)), 0); }); (void)(X_80705 = add(X_80705, Value(10.0)))) {
{
double i_80706 = Jround((num(X_80705) / 10.0)); Value p_80707 = ((less(X_80705, Value(140.0), 0) || (std::fabs(({ Value t182063 = X_80705; (num(t182063) - num(get(K_80702, NM(283), SITE(119821)))); })) < 90.0)) ? Value(double(i32(i_80706) & i32(1.0))) : Value((Jmod(i_80706, 5.0) == 0.0))); Value c2_80708 = (truthy(p_80707) ? ({ const Value t182064[] = {({ Value t182066 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t182066, double(i32((num(({ const Value t182065[] = {Value(77.0), Value(i_80706), add(get(K_80702, NM(77), SITE(119822)), Value(2.0))}; call(G.hash_224, undefined, t182065, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim6_3304, undefined, t182064, uint32_t(2)); }) : ({ const Value t182067[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim6_3304, undefined, t182067, uint32_t(2)); }));
(void)({ const Value t182068 = K_80702; ({ const Value t182069[] = {X_80705, Value(Jmin(num(b_80704), num(add(X_80705, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t182070[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim6_3304, undefined, t182070, uint32_t(2)); })}; invoke(t182068, NM(341), SITE(119823), t182069, uint32_t(6)); }); });
(void)({ const Value t182071 = K_80702; ({ const Value t182072[] = {X_80705, Value(Jmin(num(b_80704), num(add(X_80705, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_80708}; invoke(t182071, NM(341), SITE(119824), t182072, uint32_t(6)); }); });
(void)({ const Value t182073 = K_80702; ({ const Value t182074[] = {X_80705, Value(Jmin(num(b_80704), num(add(X_80705, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t182075[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim6_3304, undefined, t182075, uint32_t(2)); })}; invoke(t182073, NM(418), SITE(119825), t182074, uint32_t(7)); }); });
(void)({ const Value t182076 = K_80702; ({ const Value t182077[] = {X_80705, Value(Jmin(num(b_80704), num(add(X_80705, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t182078[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim6_3304, undefined, t182078, uint32_t(2)); })}; invoke(t182076, NM(341), SITE(119826), t182077, uint32_t(6)); }); });
}
} }
return undefined;
}
// flat 105169
Value w13466(const Call& c) { (void)c;   const Value L3_81263 = c.fn->held_()[0]; const Value a2_81266 = c.fn->held_()[1]; const Value sc_81262 = c.fn->held_()[2]; const Value out10_81265 = c.fn->held_()[3]; const Value at14_81264 = c.fn->held_()[4];  Value s0_81279 = c[0]; Value s1_81280 = c[1]; Value o0_81281 = c[2]; Value o1_81282 = c[3]; Value c2_81283 = c[4]; Value t183791 = c[5]; if (t183791.undef()) t183791 = Value(0.03); Value h4_81284 = t183791; Value t183792 = c[6]; if (t183792.undef()) t183792 = Value(3.0); Value k_81285 = t183792; Value t183793 = c[7]; if (t183793.undef()) t183793 = o0_81281; Value o2_81286 = t183793; Value t183794 = c[8]; if (t183794.undef()) t183794 = o1_81282; Value o3_81287 = t183794; 
return ({ const Value t183795 = L3_81263; ({ const Value t183796[] = {f13463(s0_81279, o0_81281, h4_81284, sc_81262, out10_81265, at14_81264), f13463(s0_81279, o1_81282, h4_81284, sc_81262, out10_81265, at14_81264), f13463(s1_81280, o3_81287, h4_81284, sc_81262, out10_81265, at14_81264), f13463(s1_81280, o2_81286, h4_81284, sc_81262, out10_81265, at14_81264), c2_81283, k_81285}; invoke(t183795, NM(1625), SITE(120720), t183796, uint32_t(6)); }); });
}
// function 105804
Value w13525(const Call& c) { (void)c;   const Value s2_81542 = c.fn->held_()[0];  Value h4_81545 = c[0]; 
return Value((less(s2_81542, add(get(h4_81545, NM(95), SITE(121110)), Value(3.0)), 1) && less(s2_81542, Value((num(get(h4_81545, NM(96), SITE(121111))) - 1.0)), 0)));
}
// function 106484
Value w13707(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0];  Value f3_82470 = c[0]; 
return Value((num(({ const Value t185599[] = {f3_82470}; call(o_82468, undefined, t185599, uint32_t(1)); })) - 0.8));
}
// P14 106506
Value f13718(Value e_82516, double r_82517, double u_82518, Value pt_82504, Value f3_82512, Value o_82513) { 
Value p_82519 = ({ const Value t185658[] = {f3_82512, add(o_82513, Value(((std::sin(num(e_82516)) * r_82517) * 0.5))), Value(u_82518)}; call(pt_82504, undefined, t185658, uint32_t(3)); }); double d_82520 = (std::cos(num(e_82516)) * r_82517);
return listed({({ Value t185659 = element(p_82519, 0.0); add(t185659, Value((num(get(f3_82512, NM(115), SITE(121895))) * d_82520))); }), element(p_82519, 1.0), Value(({ Value t185660 = element(p_82519, 2.0); (num(t185660) - (num(get(f3_82512, NM(128), SITE(121896))) * d_82520)); }))});
}
// lean2 107330
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82977 = c[0]; Value y_82978 = c[1]; 
return (equal(get(s2_82977, NM(56), SITE(122563)), TX(631)) ? ({ Value t186342 = get(s2_82977, NM(96), SITE(122545)); add(t186342, Value(({ Value t186341 = ({ const Value t186337[] = {Value(({ double t186338 = (num(y_82978) - num(get(s2_82977, NM(224), SITE(122546)))); (t186338 / num(get(s2_82977, NM(182), SITE(122547)))); }))}; call(G.clamp4_220, undefined, t186337, uint32_t(1)); }); (num(t186341) * num(({ const Value t186339[] = {Value((({ Value t186340 = get(s2_82977, NM(4), SITE(122548)); (num(t186340) - num(get(s2_82977, NM(13), SITE(122549)))); }) / 2.0)), Value(0.0), Value((num(get(s2_82977, NM(862), SITE(122550))) / 2.0))}; call(G.clamp4_220, undefined, t186339, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t186348 = ({ const Value t186347 = get(s2_82977, NM(249), SITE(122558)); !truthy(t186347) ? t186347 : Value(!equal(get(get(s2_82977, NM(249), SITE(122559)), NM(56), SITE(122560)), TX(1857))); }); !truthy(t186348) ? t186348 : Value(less(y_82978, get(get(s2_82977, NM(249), SITE(122561)), NM(224), SITE(122562)), 1)); })) ? ({ Value t186346 = get(s2_82977, NM(96), SITE(122551)); add(t186346, Value((({ Value t186345 = ({ const Value t186343[] = {Value(({ double t186344 = (num(y_82978) - num(get(get(s2_82977, NM(249), SITE(122552)), NM(224), SITE(122553)))); (t186344 / num(get(get(s2_82977, NM(249), SITE(122554)), NM(182), SITE(122555)))); }))}; call(G.clamp4_220, undefined, t186343, uint32_t(1)); }); (num(t186345) * num(get(s2_82977, NM(862), SITE(122556)))); }) / 2.0))); }) : get(s2_82977, NM(96), SITE(122557))));
}
// barrier 108342
Value w13841(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_6636;
}
// nevada 110162
Value w13921(const Call& c) { (void)c;     Value K_83338 = c[0]; Value n3_83339 = c[1]; Value z_83340 = c[2]; 
return f2571(K_83338, z_83340);
}
// function 110720
Value w13996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_83681 = c[0]; 
return ({ const Value t188195 = self; ({ const Value t188196[] = {i_83681}; invoke(t188195, NM(929), SITE(124045), t188196, uint32_t(1)); }); });
}
// function 110939
Value w14040(const Call& c) { (void)c;   const Value X2_83854 = c.fn->held_()[0]; const Value r_83855 = c.fn->held_()[1];  Value q2_83858 = c[0]; 
return Value((less(X2_83854, Value((num(get(q2_83858, NM(77), SITE(124225))) - num(r_83855))), 1) && less(X2_83854, add(get(q2_83858, NM(75), SITE(124226)), r_83855), 0)));
}
// function 110959
Value w14045(const Call& c) { Globals& G = *now_; (void)c;   const Value p_83870 = c.fn->held_()[0];  Value i_83871 = c[0]; 
double d_83872 = std::fabs(({ Value t188348 = get(p_83870, NM(77), SITE(124234)); (num(t188348) - num(get(i_83871, NM(77), SITE(124235)))); }));
return Value((((d_83872 > 103.0) && less(Value(d_83872), add(get(G.STOP_672, NM(100), SITE(124236)), Value(20.0)), 0)) && ({ double t188351 = (({ Value t188350 = ({ const Value t188349[] = {Value(d_83872)}; call(G.slip_677, undefined, t188349, uint32_t(1)); }); (num(t188350) * num(get(G.YARD_1000, NM(771), SITE(124237)))); }) - 1.75); less(Value(t188351), add(get(p_83870, NM(1677), SITE(124238)), Value(1.0)), 0); })));
}
// function 111128
Value w14077(const Call& c) { (void)c;   Box* X_84062 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84064 = c[0]; 
return Value((({ Value t188764 = X_84062->v; less(t188764, Value((num(get(i_84064, NM(77), SITE(124553))) - 5.0)), 1); }) && ({ Value t188765 = X_84062->v; less(t188765, add(get(i_84064, NM(75), SITE(124554)), Value(5.0)), 0); })));
}
// C5 111194
Value w14091(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_84109 = c.fn->held_()[0]; const Value out10_84103 = c.fn->held_()[1];  Value X_84115 = c[0]; 
Value p_84116 = ({ const Value t188934 = cols_84109; ({ const Value t188935[] = {X_84115}; invoke(t188934, NM(176), SITE(124690), t188935, uint32_t(1)); }); });
if (!truthy(p_84116)) {
(void)({ const Value t188936 = cols_84109; ({ const Value t188937[] = {X_84115, (p_84116 = ({ const Value t188938 = self; ({ const Value t188939[] = {X_84115, out10_84103}; invoke(t188938, NM(173), SITE(124691), t188939, uint32_t(2)); }); }))}; invoke(t188936, NM(179), SITE(124692), t188937, uint32_t(2)); }); });
}
return p_84116;
}
// function 111650
Value w14170(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0]; const bool sight_84519 = truthy(c.fn->held_()[1]); const Value q2_84514 = c.fn->held_()[2]; const Value ground5_84517 = c.fn->held_()[3]; const Value Q2_84518 = c.fn->held_()[4];  Value K_84584 = c[0]; 
if (!truthy(get(i_84491, NM(637), SITE(125818)))) {
{
if (sight_84519) { (void)({ const Value t189922 = K_84584; ({ const Value t189923[] = {q2_84514}; invoke(t189922, NM(936), SITE(125819), t189923, uint32_t(1)); }); });
 } else { if (truthy(get(i_84491, NM(3195), SITE(125820)))) { (void)({ const Value t189924 = K_84584; ({ const Value t189925[] = {q2_84514}; invoke(t189924, NM(1476), SITE(125821), t189925, uint32_t(1)); }); });
 } else { (void)({ const Value t189926 = K_84584; ({ const Value t189927[] = {q2_84514}; invoke(t189926, NM(1365), SITE(125822), t189927, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t189928 = ground5_84517; set(get(K_84584, NM(78), SITE(125823)), NM(422), t189928, SITE(125824)); t189928; });
{ Finally fin_189929([&] {
(void)({ Value t189931 = get(K_84584, NM(78), SITE(125825)); ({ const Value t189930 = ({ 0.0; undefined; }); set(t189931, NM(422), t189930, SITE(125826)); t189930; }); });
});
{
if (sight_84519) { (void)({ const Value t189932 = K_84584; ({ const Value t189933[] = {q2_84514}; invoke(t189932, NM(936), SITE(125827), t189933, uint32_t(1)); }); });
 } else { if (truthy(get(i_84491, NM(3195), SITE(125828)))) { (void)({ const Value t189934 = K_84584; ({ const Value t189935[] = {Q2_84518}; invoke(t189934, NM(1476), SITE(125829), t189935, uint32_t(1)); }); });
 } else { (void)({ const Value t189936 = K_84584; ({ const Value t189937[] = {Q2_84518}; invoke(t189936, NM(1365), SITE(125830), t189937, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// function 112106
Value w14223(const Call& c) { (void)c;   const Value g_85048 = c.fn->held_()[0];  Value K_85051 = c[0]; 
return ({ const Value t190699 = K_85051; ({ const Value t190700[] = {g_85048}; invoke(t190699, NM(936), SITE(126640), t190700, uint32_t(1)); }); });
}
// path3 112518
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value d_85213 = c[0]; 
Value p_85214 = ({ const Value t191258 = G.kept10_3600; ({ const Value t191259[] = {d_85213}; invoke(t191258, NM(176), SITE(127256), t191259, uint32_t(1)); }); });
if (!truthy(p_85214)) {
{
if (less(get(G.kept10_3600, NM(177), SITE(127257)), Value(4000.0), 1)) {
(void)({ const Value t191260 = G.kept10_3600; invoke(t191260, NM(178), SITE(127258), nullptr, uint32_t(0)); });
}
Value a2_85215 = ({ const Value t191261[] = {d_85213}; construct(global(NM(369), SITE(127259)), t191261, uint32_t(1)); }); Value b_85216 = construct(global(NM(369), SITE(127260)), nullptr, uint32_t(0));
(void)({ const Value t191262 = b_85216; ({ const Value t191263[] = {a2_85215, G.M6_3599}; invoke(t191262, NM(2678), SITE(127261), t191263, uint32_t(2)); }); });
Value both_85217 = ({ const Value t191264[] = {a2_85215}; construct(global(NM(369), SITE(127262)), t191264, uint32_t(1)); });
(void)({ const Value t191265 = both_85217; ({ const Value t191266[] = {b_85216}; invoke(t191265, NM(2678), SITE(127263), t191266, uint32_t(1)); }); });
(void)({ const Value t191267 = G.kept10_3600; ({ const Value t191268[] = {d_85213, (p_85214 = listed({a2_85215, both_85217, b_85216}))}; invoke(t191267, NM(179), SITE(127264), t191268, uint32_t(2)); }); });
}
}
return p_85214;
}
// beam 114445
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85558 = c[0]; Value x_85559 = c[1]; Value y02_85560 = c[2]; Value y12_85561 = c[3]; Value l_85562 = c[4]; Value t192040 = c[5]; if (t192040.undef()) t192040 = l_85562; Value r_85563 = t192040; 
(void)({ const Value t192041 = P14_85558; ({ const Value t192042[] = {({ const Value t192043[] = {Value((-num(x_85559))), Value((num(y02_85560) - 3.0)), x_85559, add(y02_85560, Value(1.0)), Value(1.0)}; call(G.bx_3625, undefined, t192043, uint32_t(5)); }), TX(2510)}; invoke(t192041, NM(181), SITE(127590), t192042, uint32_t(2)); }); });
for (Walk t192044(listed({listed({Value((-1.0)), l_85562}), listed({Value(1.0), r_85563})})); t192044.next();) { const Value t192045 = listOf(t192044.now()); Value k_85564 = element(t192045, 0.0); Value col_85565 = element(t192045, 1.0);
{
Value d_85566 = (less(k_85564, Value(0.0), 0) ? ({ const Value t192046[] = {Value((-num(x_85559))), y02_85560, Value((-6.0)), y12_85561, Value(3.0)}; call(G.bx_3625, undefined, t192046, uint32_t(5)); }) : ({ const Value t192047[] = {Value(6.0), y02_85560, x_85559, y12_85561, Value(3.0)}; call(G.bx_3625, undefined, t192047, uint32_t(5)); }));
(void)({ const Value t192048 = P14_85558; ({ const Value t192049[] = {d_85566, col_85565}; invoke(t192048, NM(181), SITE(127591), t192049, uint32_t(2)); }); });
(void)({ const Value t192050 = P14_85558; ({ const Value t192051[] = {d_85566, y02_85560, y12_85561, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192050, NM(236), SITE(127592), t192051, uint32_t(4)); }); });
(void)({ const Value t192052 = P14_85558; ({ const Value t192053[] = {d_85566, Value(0.4), TX(1424), Value(0.7)}; invoke(t192052, NM(183), SITE(127593), t192053, uint32_t(4)); }); });
}
}
(void)({ const Value t192054 = P14_85558; ({ const Value t192055[] = {({ const Value t192056[] = {Value((-6.0)), y02_85560, Value(6.0), Value((num(y12_85561) - 1.0)), Value(1.0)}; call(G.bx_3625, undefined, t192056, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t192054, NM(181), SITE(127594), t192055, uint32_t(3)); }); });
return undefined;
}
// back 115920
Value w14468(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85819 = c[0]; 
(void)({ const Value t193733[] = {P14_85819, TX(8957)}; call(G.line5_3648, undefined, t193733, uint32_t(2)); });
(void)({ const Value t193734[] = {P14_85819, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8829), Value(true), Value(1.4)}; call(G.lam_6667, undefined, t193734, uint32_t(5)); });
(void)({ const Value t193735 = P14_85819; ({ const Value t193736[] = {({ const Value t193737[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3627, undefined, t193737, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193735, NM(181), SITE(128062), t193736, uint32_t(3)); }); });
(void)({ const Value t193738[] = {P14_85819, Value(74.0)}; call(G.keip_3696, undefined, t193738, uint32_t(2)); });
(void)({ const Value t193739 = P14_85819; ({ const Value t193740[] = {({ const Value t193741[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3625, undefined, t193741, uint32_t(5)); }), TX(2510)}; invoke(t193739, NM(181), SITE(128063), t193740, uint32_t(2)); }); });
(void)({ const Value t193742 = P14_85819; ({ const Value t193743[] = {TX(1421), ({ const Value t193744[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3625, undefined, t193744, uint32_t(5)); })}; invoke(t193742, NM(257), SITE(128064), t193743, uint32_t(2)); }); });
return undefined;
}
// back 116240
Value w14494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85877 = c[0]; 
(void)({ const Value t194015 = P14_85877; ({ const Value t194016[] = {({ const Value t194017[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3625, undefined, t194017, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.6)}; invoke(t194015, NM(183), SITE(128135), t194016, uint32_t(4)); }); });
{ double y_85878 = 158.0;
for (; (y_85878 < 372.0); (void)(y_85878 = (y_85878 + 34.0))) {
(void)({ const Value t194019 = P14_85877; ({ const Value t194020[] = {({ const Value t194021[] = {Value(9.0), Value(y_85878), Value(107.0), Value((y_85878 + 18.0)), Value(2.0)}; call(G.bx_3625, undefined, t194021, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t194019, NM(96), SITE(128136), t194020, uint32_t(3)); }); });
(void)({ const Value t194022 = P14_85877; ({ const Value t194023[] = {glue({TX(8971), Value((y_85878 + 18.0)), TX(2544), Value((y_85878 + 18.0))}), Value(0.8), TX(1355), Value(0.5)}; invoke(t194022, NM(1804), SITE(128137), t194023, uint32_t(4)); }); });
} }
(void)f4586(P14_85877, 113.0, 143.0, 385.0, made(SHAPE(2057), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t194024(listed({Value(135.0), Value(383.0)})); t194024.next();) { Value y_85879 = t194024.now();
{
(void)({ const Value t194025 = P14_85877; ({ const Value t194026[] = {({ const Value t194027[] = {Value(110.0), y_85879, Value(122.0), add(y_85879, Value(12.0)), Value(1.0)}; call(G.bx_3625, undefined, t194027, uint32_t(5)); }), TX(1416)}; invoke(t194025, NM(96), SITE(128138), t194026, uint32_t(2)); }); });
(void)({ const Value t194028 = P14_85877; ({ const Value t194029[] = {({ const Value t194030[] = {Value(116.0), add(y_85879, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3626, undefined, t194030, uint32_t(4)); }), TX(1424)}; invoke(t194028, NM(96), SITE(128139), t194029, uint32_t(2)); }); });
}
}
(void)({ const Value t194031 = P14_85877; ({ const Value t194032[] = {({ const Value t194033[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3625, undefined, t194033, uint32_t(5)); }), TX(1575), Value(0.5)}; invoke(t194031, NM(181), SITE(128140), t194032, uint32_t(3)); }); });
(void)({ const Value t194034 = P14_85877; ({ const Value t194035[] = {({ const Value t194036[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3625, undefined, t194036, uint32_t(5)); }), TX(1575), Value(0.4)}; invoke(t194034, NM(181), SITE(128141), t194035, uint32_t(3)); }); });
(void)f4587(P14_85877, 132.0, undefined);
(void)({ const Value t194037[] = {P14_85877, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3702, undefined, t194037, uint32_t(4)); });
return undefined;
}
// nose 116795
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85969 = c[0]; 
Value f3_85970 = ({ const Value t194501[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3624, undefined, t194501, uint32_t(4)); });
(void)({ const Value t194502 = P14_85969; ({ const Value t194503[] = {f3_85970, TX(2532)}; invoke(t194502, NM(181), SITE(128291), t194503, uint32_t(2)); }); });
(void)({ const Value t194504 = P14_85969; ({ const Value t194505[] = {f3_85970, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194504, NM(236), SITE(128292), t194505, uint32_t(4)); }); });
(void)({ const Value t194506 = P14_85969; ({ const Value t194507[] = {TX(9007), Value(5.0), TX(2562), Value(0.8)}; invoke(t194506, NM(183), SITE(128293), t194507, uint32_t(4)); }); });
(void)f4599(P14_85969, made(SHAPE(2068), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2562), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2549), listed({Value(46.0), Value(98.0), TX(1446)}), ({ const Value t194508[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3710, undefined, t194508, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t194509[] = {P14_85969, Value(58.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t194509, uint32_t(5)); });
(void)({ const Value t194510[] = {P14_85969, Value(92.0), Value(274.0), TX(1426)}; call(G.tops_3704, undefined, t194510, uint32_t(4)); });
return undefined;
}
// front 117819
Value w14605(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86185 = c[0]; 
Value sk_86186 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195778[] = {P14_86185, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86186, Value(7.4), sk_86186}; call(G.arm_3730, undefined, t195778, uint32_t(7)); });
(void)({ const Value t195779[] = {P14_86185, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2562)}; call(G.trunk2_3731, undefined, t195779, uint32_t(6)); });
(void)({ const Value t195780 = P14_86185; ({ const Value t195781[] = {TX(9089), Value(10.4), TX(2562), Value(1.0)}; invoke(t195780, NM(1804), SITE(128714), t195781, uint32_t(4)); }); });
(void)({ const Value t195782 = P14_86185; ({ const Value t195783[] = {TX(9090), Value(0.7), TX(1424), Value(0.5)}; invoke(t195782, NM(183), SITE(128715), t195783, uint32_t(4)); }); });
(void)({ const Value t195784[] = {P14_86185, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3728, Value(13.0)}; call(G.leg_3729, undefined, t195784, uint32_t(6)); });
(void)({ const Value t195785[] = {P14_86185, Value(22.0), Value(11.0)}; call(G.tyre_3726, undefined, t195785, uint32_t(3)); });
Value s2_86187 = ({ const Value t195786[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3624, undefined, t195786, uint32_t(8)); });
(void)({ const Value t195787 = P14_86185; ({ const Value t195788[] = {s2_86187, TX(1446)}; invoke(t195787, NM(181), SITE(128716), t195788, uint32_t(2)); }); });
(void)({ const Value t195789 = P14_86185; ({ const Value t195790[] = {s2_86187, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195789, NM(236), SITE(128717), t195790, uint32_t(4)); }); });
(void)({ const Value t195791 = P14_86185; ({ const Value t195792[] = {s2_86187, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3633, Value(0.34)}), listed({Value(0.3), G.SH_3633, Value(0.0)}), listed({Value(0.7), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.34)})})}; invoke(t195791, NM(1803), SITE(128718), t195792, uint32_t(4)); }); });
(void)({ const Value t195793 = P14_86185; ({ const Value t195794[] = {s2_86187, Value(0.6), TX(2505), Value(0.7)}; invoke(t195793, NM(183), SITE(128719), t195794, uint32_t(4)); }); });
(void)({ const Value t195795 = P14_86185; ({ const Value t195796[] = {({ const Value t195797[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t195797, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t195795, NM(181), SITE(128720), t195796, uint32_t(3)); }); });
(void)({ const Value t195798 = P14_86185; ({ const Value t195799[] = {({ const Value t195800[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3625, undefined, t195800, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t195798, NM(96), SITE(128721), t195799, uint32_t(3)); }); });
Value f3_86188 = TX(9091);
(void)({ const Value t195801 = P14_86185; ({ const Value t195802[] = {f3_86188, TX(1446)}; invoke(t195801, NM(181), SITE(128722), t195802, uint32_t(2)); }); });
(void)({ const Value t195803 = P14_86185; ({ const Value t195804[] = {f3_86188, Value(0.5), TX(2505), Value(0.7)}; invoke(t195803, NM(183), SITE(128723), t195804, uint32_t(4)); }); });
(void)({ const Value t195805 = P14_86185; ({ const Value t195806[] = {TX(9092), Value(2.6), TX(2531), Value(1.0)}; invoke(t195805, NM(1804), SITE(128724), t195806, uint32_t(4)); }); });
(void)({ const Value t195807[] = {P14_86185, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3735, undefined, t195807, uint32_t(4)); });
Value h4_86189 = ({ const Value t195808[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3624, undefined, t195808, uint32_t(4)); });
(void)({ const Value t195809 = P14_86185; ({ const Value t195810[] = {h4_86189, TX(1446)}; invoke(t195809, NM(181), SITE(128725), t195810, uint32_t(2)); }); });
(void)({ const Value t195811 = P14_86185; ({ const Value t195812[] = {h4_86189, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195811, NM(236), SITE(128726), t195812, uint32_t(4)); }); });
(void)({ const Value t195813 = P14_86185; ({ const Value t195814[] = {h4_86189, Value(0.5), TX(2505), Value(0.7)}; invoke(t195813, NM(183), SITE(128727), t195814, uint32_t(4)); }); });
(void)({ const Value t195815 = P14_86185; ({ const Value t195816[] = {({ const Value t195817[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3626, undefined, t195817, uint32_t(3)); }), TX(1423)}; invoke(t195815, NM(181), SITE(128728), t195816, uint32_t(2)); }); });
(void)({ const Value t195818 = P14_86185; ({ const Value t195819[] = {({ const Value t195820[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3626, undefined, t195820, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t195818, NM(183), SITE(128729), t195819, uint32_t(4)); }); });
(void)({ const Value t195821 = P14_86185; ({ const Value t195822[] = {TX(180), glue({TX(9093)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t195821, NM(257), SITE(128730), t195822, uint32_t(3)); }); });
(void)({ const Value t195823 = P14_86185; ({ const Value t195824[] = {TX(1857), ({ const Value t195825[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3626, undefined, t195825, uint32_t(4)); })}; invoke(t195823, NM(257), SITE(128731), t195824, uint32_t(2)); }); });
(void)({ const Value t195826[] = {P14_86185, Value(145.0), Value(1.0), sk_86186, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3733, undefined, t195826, uint32_t(5)); });
return undefined;
}
// first 118403
Value w14647(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86298 = c[0]; 
(void)({ const Value t196420[] = {P14_86298, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_3740, undefined, t196420, uint32_t(4)); });
Value d_86299 = ({ const Value t196421[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3625, undefined, t196421, uint32_t(5)); });
(void)({ const Value t196422 = P14_86298; ({ const Value t196423[] = {d_86299, TX(2532)}; invoke(t196422, NM(181), SITE(128922), t196423, uint32_t(2)); }); });
(void)({ const Value t196424 = P14_86298; ({ const Value t196425[] = {d_86299, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196424, NM(236), SITE(128923), t196425, uint32_t(4)); }); });
(void)({ const Value t196426 = P14_86298; ({ const Value t196427[] = {d_86299, Value(0.6), TX(1424), Value(0.7)}; invoke(t196426, NM(183), SITE(128924), t196427, uint32_t(4)); }); });
(void)({ const Value t196428 = P14_86298; ({ const Value t196429[] = {({ const Value t196430[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3625, undefined, t196430, uint32_t(4)); }), TX(2549)}; invoke(t196428, NM(96), SITE(128925), t196429, uint32_t(2)); }); });
(void)({ const Value t196431 = P14_86298; ({ const Value t196432[] = {({ const Value t196433[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3626, undefined, t196433, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t196431, NM(96), SITE(128926), t196432, uint32_t(3)); }); });
return undefined;
}
// function 118851
Value w14691(const Call& c) { (void)c;   const Value P14_86376 = c.fn->held_()[0];   
return f4601(P14_86376, 124.0, 138.0, 112.0);
}
// function 122384
Value w14846(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87308 = c.fn->held_()[0];   
(void)({ const Value t204180[] = {P14_87308, ({ const Value t204181[] = {G.U60f_3824}; call(G.half2_3779, undefined, t204181, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3786, undefined, t204180, uint32_t(6)); });
(void)({ const Value t204182[] = {P14_87308, ({ const Value t204183[] = {TX(10579)}; call(G.half2_3779, undefined, t204183, uint32_t(1)); }), ({ const Value t204184[] = {TX(10580)}; call(G.half2_3779, undefined, t204184, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3788, undefined, t204182, uint32_t(5)); });
(void)({ const Value t204185 = P14_87308; ({ const Value t204186[] = {({ const Value t204187[] = {TX(10581)}; call(G.shut_3781, undefined, t204187, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204185, NM(96), SITE(131543), t204186, uint32_t(3)); }); });
(void)({ const Value t204188 = P14_87308; ({ const Value t204189[] = {({ const Value t204190[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_3784, undefined, t204190, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204188, NM(181), SITE(131544), t204189, uint32_t(3)); }); });
(void)({ const Value t204191 = P14_87308; ({ const Value t204192[] = {({ const Value t204193[] = {TX(10582)}; call(G.run4_3782, undefined, t204193, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204191, NM(183), SITE(131545), t204192, uint32_t(4)); }); });
(void)({ const Value t204194 = P14_87308; ({ const Value t204195[] = {({ const Value t204196[] = {TX(10583)}; call(G.run4_3782, undefined, t204196, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204194, NM(183), SITE(131546), t204195, uint32_t(4)); }); });
(void)({ const Value t204197 = P14_87308; ({ const Value t204198[] = {({ const Value t204199[] = {TX(10584)}; call(G.half2_3779, undefined, t204199, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t204197, NM(236), SITE(131547), t204198, uint32_t(4)); }); });
(void)({ const Value t204200 = P14_87308; ({ const Value t204201[] = {({ const Value t204202[] = {TX(10585)}; call(G.run4_3782, undefined, t204202, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t204200, NM(1804), SITE(131548), t204201, uint32_t(4)); }); });
(void)({ const Value t204203 = P14_87308; ({ const Value t204204[] = {({ const Value t204205[] = {TX(10586)}; call(G.run4_3782, undefined, t204205, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.42)}; invoke(t204203, NM(1804), SITE(131549), t204204, uint32_t(4)); }); });
(void)({ const Value t204206 = P14_87308; ({ const Value t204207[] = {({ const Value t204208[] = {TX(10587)}; call(G.shut_3781, undefined, t204208, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t204206, NM(1805), SITE(131550), t204207, uint32_t(4)); }); });
(void)({ const Value t204209 = P14_87308; ({ const Value t204210[] = {({ const Value t204211[] = {TX(10588)}; call(G.shut_3781, undefined, t204211, uint32_t(1)); }), TX(1424)}; invoke(t204209, NM(96), SITE(131551), t204210, uint32_t(2)); }); });
(void)({ const Value t204212 = P14_87308; ({ const Value t204213[] = {({ const Value t204214[] = {TX(10589)}; call(G.half2_3779, undefined, t204214, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204212, NM(181), SITE(131552), t204213, uint32_t(2)); }); });
for (Walk t204215(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t204215.next();) { Value y_87309 = t204215.now();
(void)({ const Value t204216 = P14_87308; ({ const Value t204217[] = {glue({TX(10590), y_87309, TX(10591)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t204216, NM(183), SITE(131553), t204217, uint32_t(4)); }); });
}
(void)({ const Value t204218 = P14_87308; ({ const Value t204219[] = {TX(180), ({ const Value t204220[] = {TX(10592)}; call(G.shut_3781, undefined, t204220, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t204218, NM(257), SITE(131554), t204219, uint32_t(3)); }); });
(void)({ const Value t204221 = P14_87308; ({ const Value t204222[] = {TX(1857), ({ const Value t204223[] = {TX(10593)}; call(G.shut_3781, undefined, t204223, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204221, NM(257), SITE(131555), t204222, uint32_t(3)); }); });
for (Walk t204224(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t204224.next();) { const Value t204225 = listOf(t204224.now()); Value x_87310 = element(t204225, 0.0); Value r_87311 = element(t204225, 1.0);
{
(void)({ const Value t204226 = P14_87308; ({ const Value t204227[] = {({ const Value t204228[] = {x_87310, Value(61.0), r_87311}; call(G.ov2_3783, undefined, t204228, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t204226, NM(96), SITE(131556), t204227, uint32_t(2)); }); });
(void)({ const Value t204229 = P14_87308; ({ const Value t204230[] = {({ const Value t204231[] = {x_87310, Value(61.0), Value((num(r_87311) * 0.6))}; call(G.ov2_3783, undefined, t204231, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t204229, NM(96), SITE(131557), t204230, uint32_t(3)); }); });
(void)({ const Value t204232 = P14_87308; ({ const Value t204233[] = {({ const Value t204234[] = {x_87310, Value(61.0), r_87311}; call(G.ov2_3783, undefined, t204234, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204232, NM(1804), SITE(131558), t204233, uint32_t(4)); }); });
}
}
(void)({ const Value t204235 = P14_87308; ({ const Value t204236[] = {({ const Value t204237[] = {TX(10594)}; call(G.shut_3781, undefined, t204237, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204235, NM(1805), SITE(131559), t204236, uint32_t(4)); }); });
(void)({ const Value t204238 = P14_87308; ({ const Value t204239[] = {({ const Value t204240[] = {TX(10595)}; call(G.half2_3779, undefined, t204240, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204238, NM(236), SITE(131560), t204239, uint32_t(4)); }); });
(void)({ const Value t204241 = P14_87308; ({ const Value t204242[] = {({ const Value t204243[] = {TX(10596)}; call(G.arch2_3780, undefined, t204243, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204241, NM(183), SITE(131561), t204242, uint32_t(4)); }); });
(void)({ const Value t204244 = P14_87308; ({ const Value t204245[] = {({ const Value t204246[] = {TX(10597)}; call(G.arch2_3780, undefined, t204246, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t204244, NM(183), SITE(131562), t204245, uint32_t(4)); }); });
return undefined;
}
// w 122804
Value f14860(Value d_87374, double y02_87375, double y12_87376, Value P14_87371) { 
(void)({ const Value t205067 = P14_87371; ({ const Value t205068[] = {d_87374, TX(1854)}; invoke(t205067, NM(181), SITE(131837), t205068, uint32_t(2)); }); });
(void)({ const Value t205069 = P14_87371; ({ const Value t205070[] = {d_87374, Value(y02_87375), Value(y12_87376), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t205069, NM(236), SITE(131838), t205070, uint32_t(4)); }); });
(void)({ const Value t205071 = P14_87371; ({ const Value t205072[] = {d_87374, Value(0.5), TX(1424), Value(0.8)}; invoke(t205071, NM(183), SITE(131839), t205072, uint32_t(4)); }); });
return undefined;
}
// draw 125019
Value w14952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87890 = c[0]; 
Value o_87891 = TX(11513);
for (Walk t208829(listed({TX(11514), TX(11515), TX(11516)})); t208829.next();) { Value s2_87892 = t208829.now();
{
(void)({ const Value t208830 = P14_87890; ({ const Value t208831[] = {s2_87892, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t208830, NM(181), SITE(133270), t208831, uint32_t(2)); }); });
(void)({ const Value t208832 = P14_87890; ({ const Value t208833[] = {s2_87892, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t208832, NM(183), SITE(133271), t208833, uint32_t(4)); }); });
}
}
(void)({ const Value t208834 = P14_87890; ({ const Value t208835[] = {o_87891, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t208834, NM(183), SITE(133272), t208835, uint32_t(4)); }); });
(void)({ const Value t208836 = P14_87890; ({ const Value t208837[] = {o_87891, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t208836, NM(183), SITE(133273), t208837, uint32_t(4)); }); });
(void)({ const Value t208838 = P14_87890; ({ const Value t208839[] = {({ const Value t208840[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3832, undefined, t208840, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t208838, NM(181), SITE(133274), t208839, uint32_t(2)); }); });
(void)({ const Value t208841 = P14_87890; ({ const Value t208842[] = {({ const Value t208843[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3832, undefined, t208843, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t208841, NM(183), SITE(133275), t208842, uint32_t(4)); }); });
(void)({ const Value t208844 = P14_87890; ({ const Value t208845[] = {({ const Value t208846[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3832, undefined, t208846, uint32_t(3)); }), TX(1424)}; invoke(t208844, NM(181), SITE(133276), t208845, uint32_t(2)); }); });
(void)({ const Value t208847 = P14_87890; ({ const Value t208848[] = {({ const Value t208849[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3832, undefined, t208849, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t208847, NM(183), SITE(133277), t208848, uint32_t(4)); }); });
for (Walk t208850(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t208850.next();) { const Value t208851 = listOf(t208850.now()); Value x_87893 = element(t208851, 0.0); Value y_87894 = element(t208851, 1.0);
(void)({ const Value t208852 = P14_87890; ({ const Value t208853[] = {({ const Value t208854[] = {x_87893, y_87894, Value(0.6)}; call(G.ell_3832, undefined, t208854, uint32_t(3)); }), TX(2549)}; invoke(t208852, NM(181), SITE(133278), t208853, uint32_t(2)); }); });
}
return undefined;
}
// cell 126814
Value w15034(const Call& c) { (void)c;     Value t_88354 = c[0]; 
return Value(!truthy(get(t_88354, NM(2321), SITE(134479))));
}
// strip5 127840
Value f15077(double y02_88674, double y12_88675) { 
Value d_88676 = glue({TX(1643), ({ const Value t213726 = f15076(y02_88674, 0.0); ({ const Value t213727[] = {Value(1.0)}; invoke(t213726, NM(174), SITE(135177), t213727, uint32_t(1)); }); }), TX(1), Value(y02_88674)});
{ double y_88677 = y02_88674;
for (; (y_88677 <= (y12_88675 + 0.01)); (void)(y_88677 = (y_88677 + ((y12_88675 - y02_88674) / 4.0)))) {
(void)(d_88676 = ({ Value t213733 = d_88676; add(t213733, glue({TX(2502), ({ const Value t213729 = f15076(y_88677, 1.0); ({ const Value t213730[] = {Value(1.0)}; invoke(t213729, NM(174), SITE(135178), t213730, uint32_t(1)); }); }), TX(1), ({ const Value t213731 = Value(y_88677); ({ const Value t213732[] = {Value(1.0)}; invoke(t213731, NM(174), SITE(135179), t213732, uint32_t(1)); }); })})); }));
} }
{ double y_88678 = y12_88675;
for (; (y_88678 >= (y02_88674 - 0.01)); (void)(y_88678 = (y_88678 - ((y12_88675 - y02_88674) / 4.0)))) {
(void)(d_88676 = ({ Value t213739 = d_88676; add(t213739, glue({TX(2502), ({ const Value t213735 = f15076(y_88678, 0.0); ({ const Value t213736[] = {Value(1.0)}; invoke(t213735, NM(174), SITE(135180), t213736, uint32_t(1)); }); }), TX(1), ({ const Value t213737 = Value(y_88678); ({ const Value t213738[] = {Value(1.0)}; invoke(t213737, NM(174), SITE(135181), t213738, uint32_t(1)); }); })})); }));
} }
return add(d_88676, TX(2503));
}
// bonnet 128372
Value w15092(const Call& c) { (void)c;     Value P14_88820 = c[0]; 
Value N8_88821 = TX(12637); Value T4_88822 = ({ const Value t214614 = N8_88821; ({ const Value t214615[] = {Value(0.0), Value((-2.0))}; invoke(t214614, NM(211), SITE(135526), t214615, uint32_t(2)); }); });
(void)({ const Value t214616 = P14_88820; ({ const Value t214617[] = {N8_88821, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214616, NM(236), SITE(135527), t214617, uint32_t(4)); }); });
(void)({ const Value t214618 = P14_88820; ({ const Value t214619[] = {T4_88822, Value(0.4), TX(2505), Value(0.6)}; invoke(t214618, NM(183), SITE(135528), t214619, uint32_t(4)); }); });
for (Walk t214620(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t214620.next();) { const Value t214621 = listOf(t214620.now()); Value a2_88823 = element(t214621, 0.0); Value b_88824 = element(t214621, 1.0);
{
Value V3_88825 = glue({TX(1643), Value((num(a2_88823) - (7.0 * num(b_88824)))), TX(12638), add(a2_88823, Value((7.0 * num(b_88824)))), TX(12639), add(a2_88823, Value((9.0 * num(b_88824)))), TX(12640), Value((num(a2_88823) - (6.0 * num(b_88824)))), TX(12641)});
(void)({ const Value t214622 = P14_88820; ({ const Value t214623[] = {V3_88825, TX(1424), Value(0.9)}; invoke(t214622, NM(181), SITE(135529), t214623, uint32_t(3)); }); });
}
}
(void)({ const Value t214624 = P14_88820; ({ const Value t214625[] = {TX(12642), Value(1.0), TX(1424), Value(0.95)}; invoke(t214624, NM(183), SITE(135530), t214625, uint32_t(4)); }); });
return undefined;
}
// rear 129394
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89030 = c[0]; 
(void)({ const Value t216620 = P14_89030; ({ const Value t216621[] = {({ const Value t216622[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_3784, undefined, t216622, uint32_t(4)); }), TX(1424)}; invoke(t216620, NM(181), SITE(136207), t216621, uint32_t(2)); }); });
(void)({ const Value t216623 = P14_89030; ({ const Value t216624[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t216623, NM(539), SITE(136208), t216624, uint32_t(3)); }); });
(void)({ const Value t216625[] = {P14_89030, ({ const Value t216626[] = {G.E52r_3933}; call(G.half2_3779, undefined, t216626, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3786, undefined, t216625, uint32_t(6)); });
Value V3_89031 = ({ const Value t216627[] = {TX(13014)}; call(G.half2_3779, undefined, t216627, uint32_t(1)); });
(void)({ const Value t216628 = P14_89030; ({ const Value t216629[] = {V3_89031, TX(1424)}; invoke(t216628, NM(181), SITE(136209), t216629, uint32_t(2)); }); });
(void)({ const Value t216630 = P14_89030; ({ const Value t216631[] = {({ const Value t216632[] = {TX(13015)}; call(G.half2_3779, undefined, t216632, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t216630, NM(236), SITE(136210), t216631, uint32_t(4)); }); });
(void)({ const Value t216633 = P14_89030; ({ const Value t216634[] = {({ const Value t216635[] = {TX(13016)}; call(G.half2_3779, undefined, t216635, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216633, NM(181), SITE(136211), t216634, uint32_t(2)); }); });
for (Walk t216636(listed({Value(92.8), Value(93.8)})); t216636.next();) { Value y_89036 = t216636.now();
(void)({ const Value t216637 = P14_89030; ({ const Value t216638[] = {glue({TX(13017), y_89036, TX(13018)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216637, NM(183), SITE(136212), t216638, uint32_t(4)); }); });
}
(void)({ const Value t216639 = P14_89030; ({ const Value t216640[] = {({ const Value t216641[] = {TX(13019)}; call(G.shut_3781, undefined, t216641, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216639, NM(1805), SITE(136213), t216640, uint32_t(4)); }); });
(void)({ const Value t216642 = P14_89030; ({ const Value t216643[] = {({ const Value t216644[] = {TX(13020)}; call(G.run4_3782, undefined, t216644, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216642, NM(1804), SITE(136214), t216643, uint32_t(4)); }); });
(void)({ const Value t216645 = P14_89030; ({ const Value t216646[] = {({ const Value t216647[] = {TX(13021)}; call(G.half2_3779, undefined, t216647, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1355), Value(0.45)}), listed({Value(0.45), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t216645, NM(236), SITE(136215), t216646, uint32_t(4)); }); });
for (Walk t216648(listed({Value(1.0)})); t216648.next();) { Value k_89037 = t216648.now();
{
Value d_89038 = ({ const Value t216649[] = {TX(13022)}; call(G.shut_3781, undefined, t216649, uint32_t(1)); });
(void)({ const Value t216650 = P14_89030; ({ const Value t216651[] = {d_89038}; invoke(t216650, NM(96), SITE(136216), t216651, uint32_t(1)); }); });
(void)({ const Value t216652 = P14_89030; ({ const Value t216653[] = {d_89038, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216652, NM(1805), SITE(136217), t216653, uint32_t(4)); }); });
(void)({ const Value t216654 = P14_89030; ({ const Value t216655[] = {d_89038, Value(0.35), TX(2505), Value(0.6)}; invoke(t216654, NM(1804), SITE(136218), t216655, uint32_t(4)); }); });
(void)({ k_89037; undefined; });
}
}
(void)({ const Value t216656 = P14_89030; ({ const Value t216657[] = {({ const Value t216658[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_3784, undefined, t216658, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t216656, NM(181), SITE(136219), t216657, uint32_t(2)); }); });
for (Walk t216659(listed({Value(88.0), Value(89.4), Value(90.8)})); t216659.next();) { Value y_89039 = t216659.now();
(void)({ const Value t216660 = P14_89030; ({ const Value t216661[] = {glue({TX(13023), y_89039, TX(13024)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t216660, NM(183), SITE(136220), t216661, uint32_t(4)); }); });
}
Value K_89032 = ({ const Value t216662[] = {TX(13025)}; call(G.shut_3781, undefined, t216662, uint32_t(1)); });
(void)({ const Value t216663 = P14_89030; ({ const Value t216664[] = {K_89032, TX(1424)}; invoke(t216663, NM(96), SITE(136221), t216664, uint32_t(2)); }); });
{ double i_89040 = 1.0;
for (; (i_89040 < 6.0); (i_89040 = (i_89040 + 1.0))) {
(void)({ const Value t216666 = P14_89030; ({ const Value t216667[] = {glue({TX(1643), Value(((85.0 - (i_89040 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_89040 * 1.5))), TX(2502), Value((60.0 - (i_89040 * 0.5))), TX(1), Value((85.6 + (i_89040 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t216666, NM(1804), SITE(136222), t216667, uint32_t(4)); }); });
} }
(void)({ const Value t216668 = P14_89030; ({ const Value t216669[] = {K_89032, Value(0.4), TX(2505), Value(0.6)}; invoke(t216668, NM(1804), SITE(136223), t216669, uint32_t(4)); }); });
(void)({ const Value t216670 = P14_89030; ({ const Value t216671[] = {({ const Value t216672[] = {TX(13026)}; call(G.shut_3781, undefined, t216672, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216670, NM(1805), SITE(136224), t216671, uint32_t(4)); }); });
(void)({ const Value t216673 = P14_89030; ({ const Value t216674[] = {({ const Value t216675[] = {TX(13027)}; call(G.half2_3779, undefined, t216675, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216673, NM(183), SITE(136225), t216674, uint32_t(4)); }); });
Value A3_89033 = ({ const Value t216676[] = {TX(13028)}; call(G.shut_3781, undefined, t216676, uint32_t(1)); });
(void)({ const Value t216677 = P14_89030; ({ const Value t216678[] = {A3_89033, TX(1424)}; invoke(t216677, NM(96), SITE(136226), t216678, uint32_t(2)); }); });
Value B12_89034 = ({ const Value t216679[] = {TX(13029)}; call(G.shut_3781, undefined, t216679, uint32_t(1)); });
(void)({ const Value t216680 = P14_89030; ({ const Value t216681[] = {B12_89034, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t216680, NM(96), SITE(136227), t216681, uint32_t(2)); }); });
(void)({ const Value t216682 = P14_89030; ({ const Value t216683[] = {B12_89034, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216682, NM(1805), SITE(136228), t216683, uint32_t(4)); }); });
{ double y_89041 = 56.0;
for (; (y_89041 < 77.0); (void)(y_89041 = (y_89041 + 1.4))) {
(void)({ const Value t216685 = P14_89030; ({ const Value t216686[] = {glue({TX(13030), Value(y_89041), TX(9241), Value(((y_89041 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216685, NM(1804), SITE(136229), t216686, uint32_t(4)); }); });
} }
(void)({ const Value t216687 = P14_89030; ({ const Value t216688[] = {TX(1857), ({ const Value t216689[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216689, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t216687, NM(257), SITE(136230), t216688, uint32_t(3)); }); });
(void)({ const Value t216690 = P14_89030; ({ const Value t216691[] = {TX(46), ({ const Value t216692[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216692, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t216690, NM(257), SITE(136231), t216691, uint32_t(3)); }); });
(void)({ const Value t216693 = P14_89030; ({ const Value t216694[] = {TX(2524), ({ const Value t216695[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_3784, undefined, t216695, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t216693, NM(257), SITE(136232), t216694, uint32_t(3)); }); });
(void)({ const Value t216696 = P14_89030; ({ const Value t216697[] = {({ const Value t216698[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_3784, undefined, t216698, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t216696, NM(96), SITE(136233), t216697, uint32_t(2)); }); });
(void)({ const Value t216699 = P14_89030; ({ const Value t216700[] = {({ const Value t216701[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_3784, undefined, t216701, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t216699, NM(96), SITE(136234), t216700, uint32_t(2)); }); });
for (Walk t216702(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t216702.next();) { const Value t216703 = listOf(t216702.now()); Value x_89042 = element(t216703, 0.0); Value w_89043 = element(t216703, 1.0);
{
(void)({ const Value t216704 = P14_89030; ({ const Value t216705[] = {({ const Value t216706[] = {x_89042, Value(62.2), w_89043, Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216706, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216704, NM(1804), SITE(136235), t216705, uint32_t(4)); }); });
(void)({ const Value t216707 = P14_89030; ({ const Value t216708[] = {({ const Value t216709[] = {x_89042, Value(62.2), w_89043, Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216709, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.7), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t216707, NM(1805), SITE(136236), t216708, uint32_t(4)); }); });
{ double q2_89044 = 1.0;
for (; (q2_89044 < 5.0); (q2_89044 = (q2_89044 + 1.0))) {
(void)({ const Value t216711 = P14_89030; ({ const Value t216712[] = {glue({TX(1643), add(x_89042, Value(((q2_89044 * num(w_89043)) / 5.0))), TX(13031)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216711, NM(1804), SITE(136237), t216712, uint32_t(4)); }); });
} }
}
}
Value C5_89035 = ({ const Value t216713[] = {TX(13032)}; call(G.half2_3779, undefined, t216713, uint32_t(1)); });
(void)({ const Value t216714 = P14_89030; ({ const Value t216715[] = {C5_89035, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.7), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t216714, NM(236), SITE(136238), t216715, uint32_t(4)); }); });
(void)({ const Value t216716 = P14_89030; ({ const Value t216717[] = {C5_89035, Value(0.45), TX(2505), Value(0.7)}; invoke(t216716, NM(183), SITE(136239), t216717, uint32_t(4)); }); });
(void)({ const Value t216718 = P14_89030; ({ const Value t216719[] = {({ const Value t216720[] = {TX(13033)}; call(G.shut_3781, undefined, t216720, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t216718, NM(1805), SITE(136240), t216719, uint32_t(4)); }); });
(void)({ const Value t216721 = P14_89030; ({ const Value t216722[] = {({ const Value t216723[] = {TX(13034)}; call(G.shut_3781, undefined, t216723, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216721, NM(1805), SITE(136241), t216722, uint32_t(4)); }); });
(void)({ const Value t216724 = P14_89030; ({ const Value t216725[] = {({ const Value t216726[] = {TX(13035)}; call(G.run4_3782, undefined, t216726, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t216724, NM(1804), SITE(136242), t216725, uint32_t(4)); }); });
(void)({ const Value t216727 = P14_89030; ({ const Value t216728[] = {({ const Value t216729[] = {TX(13036)}; call(G.half2_3779, undefined, t216729, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216727, NM(181), SITE(136243), t216728, uint32_t(2)); }); });
(void)({ const Value t216730 = P14_89030; ({ const Value t216731[] = {({ const Value t216732[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_3784, undefined, t216732, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216730, NM(181), SITE(136244), t216731, uint32_t(2)); }); });
{ double x_89045 = (-18.0);
for (; (x_89045 < 19.0); (void)(x_89045 = (x_89045 + 2.0))) {
(void)({ const Value t216734 = P14_89030; ({ const Value t216735[] = {glue({TX(1643), Value(x_89045), TX(13037)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t216734, NM(183), SITE(136245), t216735, uint32_t(4)); }); });
} }
(void)({ const Value t216736 = P14_89030; ({ const Value t216737[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t216736, NM(573), SITE(136246), t216737, uint32_t(4)); }); });
(void)({ const Value t216738 = P14_89030; ({ const Value t216739[] = {({ const Value t216740[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t216740, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t216738, NM(181), SITE(136247), t216739, uint32_t(2)); }); });
(void)({ const Value t216741 = P14_89030; ({ const Value t216742[] = {({ const Value t216743[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t216743, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t216741, NM(183), SITE(136248), t216742, uint32_t(4)); }); });
(void)({ const Value t216744 = P14_89030; ({ const Value t216745[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t216744, NM(743), SITE(136249), t216745, uint32_t(3)); }); });
(void)({ const Value t216746 = P14_89030; ({ const Value t216747[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t216746, NM(743), SITE(136250), t216747, uint32_t(3)); }); });
return undefined;
}
// rgb8 129783
Value w15148(const Call& c) { (void)c;     Value h4_89132 = c[0]; 
return ({ const Value t217406 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t217407[] = {Value(function(w15149, "", 1, {h4_89132}, 2))}; invoke(t217406, NM(16), SITE(136475), t217407, uint32_t(1)); }); });
}
// function 131930
Value w15386(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_90172 = c.fn->held_()[0]; const Value p_90202 = c.fn->held_()[1]; const Value b_90201 = c.fn->held_()[2]; const Value id_90207 = c.fn->held_()[3]; const Value g_90199 = c.fn->held_()[4];   
return ({ const Value t220595 = K_90172; ({ const Value t220596[] = {get(p_90202, NM(135), SITE(138062)), get(b_90201, NM(83), SITE(138063)), get(b_90201, NM(108), SITE(138064)), ({ Obj* t220597 = object(2); copyInto(t220597, get(p_90202, NM(112), SITE(138065))); t220597->put(NM(114), ({ const Value t220604 = ({ Value t220599; t220599 = ({ const Value t220602 = ({ const Value t220600 = get(self, NM(554), SITE(138066)); ({ const Value t220601[] = {id_90207}; invoke(t220600, NM(176), SITE(138067), t220601, uint32_t(1)); }); }); if (t220602.none()) goto L220598; get(t220602, NM(504), SITE(138068)); }); L220598: t220599; }); truthy(t220604) ? t220604 : Value(({ double t220603 = (less(get(g_90199, NM(100), SITE(138069)), Value(0.0), 1) ? 1.0 : (-1.0)); (t220603 * ((Jmod(num(get(b_90201, NM(356), SITE(138070))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t220597}; })}; invoke(t220595, NM(946), SITE(138071), t220596, uint32_t(4)); }); });
}
// row 132471
Value w15448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_90618 = c[0]; Value n3_90619 = c[1]; Value q2_90620 = c[2]; 
Value c2_90621 = ({ const Value t221378 = self; Value t221377 = get(t221378, NM(128), SITE(138649)); if (!truthy(t221377)) { t221377 = ({ const Value t221384 = ({ const Value t221379 = global(NM(50), SITE(138651)); ({ const Value t221380[] = {({ const Value t221381 = global(NM(5), SITE(138652)); ({ const Value t221382[] = {TX(18)}; invoke(t221381, NM(39), SITE(138653), t221382, uint32_t(1)); }); }), made(SHAPE(620), {Value(({ double t221383 = G.W6_4026; (t221383 * G.COLS4_4030); })), Value(G.H5_4027)})}; invoke(t221379, NM(427), SITE(138654), t221380, uint32_t(2)); }); }); ({ const Value t221385[] = {TX(19)}; invoke(t221384, NM(41), SITE(138655), t221385, uint32_t(1)); }); }); set(t221378, NM(128), t221377, SITE(138650)); } t221377; }); Value o_90622 = f47(land_90618, n3_90619, q2_90620);
(void)({ const Value t221386 = c2_90621; ({ const Value t221387[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t221386, NM(1039), SITE(138656), t221387, uint32_t(6)); }); });
(void)({ const Value t221388 = c2_90621; ({ const Value t221389[] = {Value(0.0), Value(0.0), Value(({ double t221390 = G.W6_4026; (t221390 * G.COLS4_4030); })), Value(G.H5_4027)}; invoke(t221388, NM(1770), SITE(138657), t221389, uint32_t(4)); }); });
{ double i_90623 = 0.0;
for (; ({ double t221392 = i_90623; (t221392 < G.COLS4_4030); }); (i_90623 = (i_90623 + 1.0))) {
{
(void)({ const Value t221393 = c2_90621; invoke(t221393, NM(31), SITE(138658), nullptr, uint32_t(0)); });
(void)({ const Value t221394 = c2_90621; invoke(t221394, NM(159), SITE(138659), nullptr, uint32_t(0)); });
(void)({ const Value t221395 = c2_90621; ({ const Value t221396[] = {Value((({ double t221397 = i_90623; (t221397 * G.W6_4026); }) + 1.0)), Value(1.0), Value((G.W6_4026 - 2.0)), Value((G.H5_4027 - 2.0))}; invoke(t221395, NM(214), SITE(138660), t221396, uint32_t(4)); }); });
(void)({ const Value t221398 = c2_90621; invoke(t221398, NM(290), SITE(138661), nullptr, uint32_t(0)); });
(void)({ const Value t221399 = c2_90621; ({ const Value t221400[] = {Value(({ double t221401 = (i_90623 + 0.5); (t221401 * G.W6_4026); })), Value((G.H5_4027 - 5.0))}; invoke(t221399, NM(180), SITE(138662), t221400, uint32_t(2)); }); });
(void)({ const Value t221402 = TX(13401); set(c2_90621, NM(25), t221402, SITE(138663)); t221402; });
(void)({ const Value t221403 = c2_90621; invoke(t221403, NM(159), SITE(138664), nullptr, uint32_t(0)); });
(void)({ const Value t221404 = c2_90621; ({ const Value t221405[] = {Value(0.0), Value(0.0), Value(({ double t221406 = (0.3 * G.H5_4027); (t221406 / G.HIGH2_4028); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU59_4033)}; invoke(t221404, NM(160), SITE(138665), t221405, uint32_t(7)); }); });
(void)({ const Value t221407 = c2_90621; invoke(t221407, NM(161), SITE(138666), nullptr, uint32_t(0)); });
double m3_90624 = ({ double t221408 = G.H5_4027; (t221408 / G.HIGH2_4028); });
if (((i_90623 < 12.0) || (i_90623 == 21.0))) {
{
(void)({ const Value t221409 = c2_90621; ({ const Value t221410[] = {Value(m3_90624), Value((-m3_90624))}; invoke(t221409, NM(155), SITE(138667), t221410, uint32_t(2)); }); });
(void)({ double t221412 = ({ double t221411 = (Jmod(i_90623, 6.0) / 6.0); (t221411 * G.TAU59_4033); }); bool t221413 = ((i_90623 > 5.0) && (i_90623 < 12.0)); f50(c2_90621, o_90622, t221412, t221413, (i_90623 == 21.0)); });
}
} else {
(void)f740(c2_90621, Value(0.0), Value(0.0), Value(m3_90624), ({ Obj* t221414 = object(6); copyInto(t221414, o_90622); t221414->put(NM(111), ((i_90623 < 20.0) ? Value(({ double t221415 = ((i_90623 - 12.0) / 8.0); (t221415 * G.TAU59_4033); })) : ({ 0.0; undefined; }))); t221414->put(NM(113), ((i_90623 < 20.0) ? TX(62) : TX(60))); t221414->put(NM(846), n3_90619); t221414->put(NM(123), n3_90619); t221414->put(NM(48), TX(75)); Value{t221414}; }));
}
(void)({ const Value t221416 = c2_90621; invoke(t221416, NM(38), SITE(138668), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221417 = get(self, NM(312), SITE(138669)); ({ const Value t221418[] = {get(self, NM(122), SITE(138670)), get(c2_90621, NM(1497), SITE(138671)), Value(0.0), Value((num(n3_90619) * G.H5_4027)), Value(equal(n3_90619, Value((G.KINDS_312 - 1.0))))}; invoke(t221417, NM(161), SITE(138672), t221418, uint32_t(5)); }); });
return undefined;
}
// spotOf 132658
Value w15458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90721 = c[0]; 
bool far7_90722 = less(get(a2_90721, NM(108), SITE(138923)), Value(22.7), 1);
if (equal(get(get(self, NM(53), SITE(138924)), NM(56), SITE(138925)), TX(41))) {
return (far7_90722 ? listed({get(a2_90721, NM(7), SITE(138926)), ((({ Value t221709 = get(a2_90721, NM(7), SITE(138930)); less(t221709, Value((num(get(G.WC_1083, NM(95), SITE(138931))) - 0.1)), 1); }) && ({ Value t221710 = get(a2_90721, NM(7), SITE(138932)); less(t221710, add(get(G.WC_1083, NM(96), SITE(138933)), Value(0.1)), 0); })) ? ({ const Value t221708[] = {get(a2_90721, NM(108), SITE(138927)), Value((num(get(G.WC_1083, NM(108), SITE(138928))) - 0.35))}; call(G.min11_4037, undefined, t221708, uint32_t(2)); }) : get(a2_90721, NM(108), SITE(138929)))}) : listed({get(a2_90721, NM(7), SITE(138934)), Value((30.0 - num(get(a2_90721, NM(108), SITE(138935)))))}));
}
return (far7_90722 ? listed({Value((-num(get(a2_90721, NM(7), SITE(138936))))), ({ const Value t221711[] = {Value((G.SHOP2_3356 - 0.35)), add(get(a2_90721, NM(108), SITE(138937)), Value(2.9))}; call(G.min11_4037, undefined, t221711, uint32_t(2)); })}) : listed({get(a2_90721, NM(7), SITE(138938)), ({ const Value t221712[] = {Value((G.SHOP2_3356 - 0.35)), Value(({ double t221720 = (30.0 - num(get(a2_90721, NM(108), SITE(138939)))); (t221720 + ({ Value t221719 = ({ const Value t221713 = self; ({ const Value t221714[] = {get(a2_90721, NM(7), SITE(138940))}; invoke(t221713, NM(1429), SITE(138941), t221714, uint32_t(1)); }); }); (num(t221719) * num(({ const Value t221715[] = {Value(1.0), ({ const Value t221716[] = {Value(0.0), Value((({ Value t221718 = add(({ const Value t221717[] = {get(a2_90721, NM(7), SITE(138942))}; call(G.verge_1008, undefined, t221717, uint32_t(1)); }), Value(1.6)); (num(t221718) - num(get(a2_90721, NM(108), SITE(138943)))); }) / 1.6))}; call(G.max11_4038, undefined, t221716, uint32_t(2)); })}; call(G.min11_4037, undefined, t221715, uint32_t(2)); }))); })); }))}; call(G.min11_4037, undefined, t221712, uint32_t(2)); })}));
}
// slim3 133531
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value o_91216 = c[0]; 
return Value(less(({ const Value t222995[] = {o_91216}; call(G.halfOf_798, undefined, t222995, uint32_t(1)); }), Value(0.5), 0));
}
// function 134335
Value w15595(const Call& c) { (void)c;   const Value s2_91459 = c.fn->held_()[0];  Value q3_91575 = c[0]; 
return ({ const Value t224254 = ({ const bool t224253 = less((truthy(get(q3_91575, NM(637), SITE(141234))) ? ({ Value t224252 = get(q3_91575, NM(83), SITE(141231)); add(t224252, get(q3_91575, NM(223), SITE(141232))); }) : get(q3_91575, NM(83), SITE(141233))), s2_91459, 1); !t224253 ? Value(t224253) : get(q3_91575, NM(122), SITE(141235)); }); !truthy(t224254) ? t224254 : get(q3_91575, NM(235), SITE(141236)); });
}
// function 134432
Value w15609(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_91460 = c.fn->held_()[0]; const Value g_91461 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2]; const Value me_91473 = c.fn->held_()[3]; const bool hood_91468 = truthy(c.fn->held_()[4]); Box* hd_91470 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_91467 = truthy(c.fn->held_()[6]); const Value off3_91480 = c.fn->held_()[7]; const Value f3_91488 = c.fn->held_()[8]; const Value h4_91458 = c.fn->held_()[9];   
return ({ const Value t224293 = self; ({ const Value t224294[] = {gl_91460, g_91461, s2_91459, me_91473, ({ const bool t224295 = hood_91468; !t224295 ? Value(t224295) : hd_91470->v; }), Value(cock_91467), off3_91480, Value((num(f3_91488) / num(h4_91458)))}; invoke(t224293, NM(839), SITE(141268), t224294, uint32_t(8)); }); });
}
// function 135001
Value w15687(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_92092 = c.fn->held_()[0];  Value p_92095 = c[0]; Value i_92096 = c[1]; 
return listed({Value(({ Value t225345 = element(p_92095, 0.0); (num(t225345) * num(get(self, NM(77), SITE(142067)))); })), element(p_92095, 1.0), Value((equal(i_92096, Value(0.0)) || equal(i_92096, Value((num(lengthOf(b_92092, SITE(142068))) - 1.0)))))});
}
// getUp 138650
Value w15967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93225 = c[0]; 
return listed({({ const Value t229313[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4221), Value(34.0)}), listed({Value(0.44), Value(G.AN_4221), Value(6.0)}), TX(13721), TX(13721), Value(180.0)}; call(G.key3_4247, undefined, t229313, uint32_t(10)); }), ({ const Value t229314[] = {Value((0.45 / num(w_93225))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4221), Value(0.0)}), listed({Value(0.3), Value(G.AN_4221), Value(0.0)}), TX(13717), TX(13721), Value(180.0)}; call(G.key3_4247, undefined, t229314, uint32_t(10)); }), ({ const Value t229315[] = {Value((1.0 / num(w_93225))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13717), TX(13717), Value(180.0)}; call(G.key3_4247, undefined, t229315, uint32_t(10)); }), ({ const Value t229316[] = {Value((1.6 / num(w_93225))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13717), TX(13718), Value(180.0)}; call(G.key3_4247, undefined, t229316, uint32_t(10)); }), ({ const Value t229317[] = {Value((2.1 / num(w_93225))), Value((-0.4)), Value(G.STAND2_4225), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4221), Value(0.0)}), listed({Value(0.0), Value(G.AN_4221), Value(0.0)}), TX(2111), TX(2111), Value(180.0)}; call(G.key3_4247, undefined, t229317, uint32_t(10)); })});
}
// suit 138654
Value w15968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t229318 = object(2); copyInto(t229318, get(G.LOOKS3_4245, NM(1102), SITE(144705))); copyInto(t229318, ({ const Value t229319[] = {get(self, NM(110), SITE(144706)), ({ const Value t229324 = get(self, NM(1630), SITE(144707)); truthy(t229324) ? t229324 : ({ Value t229321; t229321 = ({ const Value t229323 = ({ const Value t229322[] = {get(self, NM(909), SITE(144708))}; call(G.worn_1266, undefined, t229322, uint32_t(1)); }); if (t229323.none()) goto L229320; get(t229323, NM(128), SITE(144709)); }); L229320: t229321; }); })}; call(G.dress_1332, undefined, t229319, uint32_t(2)); })); Value{t229318}; });
}
// th 141850
Value w16190(const Call& c) { (void)c;     Value n3_94862 = c[0]; 
return (!equal(Value(kindOf(n3_94862)), TX(1754)) ? n3_94862 : (less(n3_94862, Value(1000.0), 3) ? ({ const Value t234293 = Value(toStr(n3_94862)); ({ const Value t234294[] = {regex(TX(13816), "g"), TX(13817)}; invoke(t234293, NM(1536), SITE(149215), t234294, uint32_t(2)); }); }) : Value(toStr(n3_94862))));
}
// function 142378
Value w16287(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95056 = c.fn->held_()[0]; const Value s2_95054 = c.fn->held_()[1];  Value r_95067 = c[0]; Value g_95068 = c[1]; 
return ({ const Value t234977[] = {add(TX(1356), g_95068), glue({({ const Value t234978 = G.U_21; ({ const Value t234979[] = {Value(((((num(get(s2_95054, NM(1844), SITE(149915))) * M_PI) / 30.0) / num(r_95067)) * 3.6))}; invoke(t234978, NM(167), SITE(149916), t234979, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149917))})}; call(o_95056, undefined, t234977, uint32_t(2)); });
}
// db 142640
Value w16304(const Call& c) { (void)c;     Value x_95115 = c[0]; 
return Value(Jpow(10.0, (num(x_95115) / 20.0)));
}
// watch 143130
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95204 = c[0]; Value dt_95205 = c[1]; Value gap3_95206 = c[2]; Value ph_95207 = c[3]; Value n3_95208 = c[4]; 
if (!truthy(get(n3_95208, NM(120), SITE(150530)))) {
{
if ((!equal(ph_95207, Value(G.READY_4364)) && (({ Value t235635 = get(self, NM(122), SITE(150531)); (num(t235635) - num(get(n3_95208, NM(2302), SITE(150532)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t235636 = true; set(n3_95208, NM(120), Value(t235636), SITE(150533)); t235636; });
}
}
if ((equal(ph_95207, Value(G.READY_4364)) && ({ Value t235637 = get(self, NM(2645), SITE(150534)); less(t235637, Value(G.TREE3_4365), 1); }))) {
{
(void)({ const Value t235638 = self; invoke(t235638, NM(1636), SITE(150535), nullptr, uint32_t(0)); });
(void)({ const double t235642 = ({ Value t235641 = get(self, NM(3589), SITE(150536)); Jmax(num(t235641), num(({ Value t235640 = add(get(self, NM(122), SITE(150537)), Value(5.0)); add(t235640, Value((6.0 * num(({ const Value t235639 = self; invoke(t235639, NM(1269), SITE(150538), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3589), Value(t235642), SITE(150539)); t235642; });
}
}
if (truthy(({ const Value t235645 = ({ const bool t235643 = equal(ph_95207, Value(G.READY_4364)); !t235643 ? Value(t235643) : get(self, NM(3593), SITE(150540)); }); !truthy(t235645) ? t235645 : Value((({ Value t235644 = get(self, NM(122), SITE(150541)); (num(t235644) - num(get(n3_95208, NM(2302), SITE(150542)))); }) > 1.2)); }))) {
(void)({ const Value t235646 = self; invoke(t235646, NM(551), SITE(150543), nullptr, uint32_t(0)); });
}
if (equal(ph_95207, Value(G.READY_4364))) {
{
Value on13_95209 = ({ const Value t235647 = self; ({ const Value t235648[] = {t_95204, dt_95205, Value(function(w16342, "", 0, {n3_95208, self}, 2))}; invoke(t235647, NM(260), SITE(150544), t235648, uint32_t(3)); }); });
if (truthy(on13_95209)) {
{
(void)({ const Value t235649 = self; ({ const Value t235650[] = {Value((num(dt_95205) * 0.12))}; invoke(t235649, NM(3347), SITE(150545), t235650, uint32_t(1)); }); });
if ((less(get(n3_95208, NM(1318), SITE(150546)), Value(4.5), 1) && !truthy(get(n3_95208, NM(151), SITE(150547))))) {
{
(void)({ const bool t235651 = true; set(n3_95208, NM(151), Value(t235651), SITE(150548)); t235651; });
(void)({ const Value t235652 = self; ({ const Value t235653[] = {Value((0.3 + (num(get(self, NM(1041), SITE(150549))) * 0.6))), Value(1.0), listed({TX(791), TX(315), TX(13973), TX(791)}), made(SHAPE(2265), {Value(0.6)})}; invoke(t235652, NM(3596), SITE(150550), t235653, uint32_t(4)); }); });
(void)({ const Value t235654 = self; ({ const Value t235655[] = {Value(0.3), Value(1.0), listed({TX(13985), TX(13989)}), made(SHAPE(2267), {Value(1.2)})}; invoke(t235654, NM(3596), SITE(150551), t235655, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235658 = ({ const Value t235657 = ({ const Value t235656 = get(n3_95208, NM(2069), SITE(150552)); !truthy(t235656) ? t235656 : Value(!truthy(on13_95209)); }); !truthy(t235657) ? t235657 : Value(equal(get(n3_95208, NM(1318), SITE(150553)), Value(0.0))); }); !truthy(t235658) ? t235658 : Value(!truthy(get(n3_95208, NM(179), SITE(150554)))); }))) {
{
(void)({ const bool t235659 = true; set(n3_95208, NM(179), Value(t235659), SITE(150555)); t235659; });
(void)({ const Value t235660 = self; ({ const Value t235661[] = {Value(0.3), Value(1.0), TX(13990), made(SHAPE(2267), {add(Value(0.6), ({ const Value t235662 = self; invoke(t235662, NM(1269), SITE(150556), nullptr, uint32_t(0)); }))})}; invoke(t235660, NM(3596), SITE(150557), t235661, uint32_t(4)); }); });
}
}
if (({ Value t235663 = get(self, NM(122), SITE(150558)); less(t235663, get(self, NM(3589), SITE(150559)), 1); })) {
(void)({ const Value t235664 = self; ({ const Value t235665[] = {t_95204}; invoke(t235664, NM(3619), SITE(150560), t235665, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t235667 = ({ Value t235666 = get(self, NM(3589), SITE(150561)); Jmax(num(t235666), num(add(get(self, NM(122), SITE(150562)), Value(7.0)))); }); set(self, NM(3589), Value(t235667), SITE(150563)); t235667; });
}
if (equal(ph_95207, Value(G.RUN4_4366))) {
{
Value k_95210 = ({ const Value t235668[] = {Value(({ Value t235670 = ({ const Value t235669 = get(t_95204, NM(1754), SITE(150564)); truthy(t235669) ? t235669 : Value(0.0); }); (num(t235670) / num(get(self, NM(1703), SITE(150565)))); }))}; call(G.lim2_4380, undefined, t235668, uint32_t(1)); }); bool close3_95211 = (!looseEqual(gap3_95206, null) && (std::fabs(num(gap3_95206)) < 7.0));
(void)({ const double t235674 = ({ Value t235673 = get(self, NM(3582), SITE(150566)); Jmax(num(t235673), ({ double t235672 = (0.25 + ({ double t235671 = (0.3 * num(k_95210)); (t235671 * num(get(self, NM(3594), SITE(150567)))); })); (t235672 + (close3_95211 ? (0.4 * num(k_95210)) : 0.0)); })); }); set(self, NM(3582), Value(t235674), SITE(150568)); t235674; });
if (truthy(({ const Value t235677 = ({ const Value t235676 = get(n3_95208, NM(3598), SITE(150569)); !truthy(t235676) ? t235676 : Value((({ Value t235675 = get(self, NM(122), SITE(150570)); (num(t235675) - num(get(n3_95208, NM(3598), SITE(150571)))); }) > 0.9)); }); !truthy(t235677) ? t235677 : Value(!truthy(get(n3_95208, NM(12), SITE(150572)))); }))) {
{
(void)({ const bool t235678 = true; set(n3_95208, NM(12), Value(t235678), SITE(150573)); t235678; });
Value g_95212 = ({ const Value t235679 = get(t_95204, NM(236), SITE(150574)); truthy(t235679) ? t235679 : Value(0.0); });
if (less(({ const Value t235680 = get(t_95204, NM(1829), SITE(150575)); truthy(t235680) ? t235680 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t235681 = self; ({ const Value t235682[] = {Value(0.6), Value(1.0), listed({TX(13978), TX(731), TX(13974)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235681, NM(3596), SITE(150576), t235682, uint32_t(4)); }); });
} else {
if ((({ Value t235684 = ({ const Value t235683 = get(t_95204, NM(2550), SITE(150577)); truthy(t235683) ? t235683 : Value(0.0); }); (num(t235684) - num(get(t_95204, NM(1829), SITE(150578)))); }) > 35.0)) {
(void)({ const Value t235685 = self; ({ const Value t235686[] = {Value(0.4), Value(1.0), listed({TX(13974), TX(791)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235685, NM(3596), SITE(150579), t235686, uint32_t(4)); }); });
} else {
if (less(g_95212, Value(0.55), 1)) {
(void)({ const Value t235687 = self; ({ const Value t235688[] = {Value((0.35 + (0.3 * num(get(self, NM(3594), SITE(150580)))))), Value(1.0), listed({TX(791), TX(1220), TX(13973)}), made(SHAPE(2265), {Value(0.3)})}; invoke(t235687, NM(3596), SITE(150581), t235688, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_95206, null) && less(get(t_95204, NM(1754), SITE(150582)), Value(40.0), 1))) {
{
double s2_95213 = (less(gap3_95206, Value(1.5), 1) ? 1.0 : (less(gap3_95206, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t235689 = s2_95213; !truthy(t235689) ? Value(t235689) : Value(!equal(Value(s2_95213), get(n3_95208, NM(926), SITE(150583)))); }))) {
{
if (truthy(({ const Value t235693 = ({ const Value t235690 = get(n3_95208, NM(926), SITE(150584)); !truthy(t235690) ? t235690 : Value(less(get(n3_95208, NM(1389), SITE(150585)), Value(3.0), 0)); }); !truthy(t235693) ? t235693 : Value((({ Value t235692 = get(self, NM(122), SITE(150586)); (num(t235692) - num(({ const Value t235691 = get(n3_95208, NM(3620), SITE(150587)); truthy(t235691) ? t235691 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t235694 = n3_95208; const Value t235696 = get(t235694, NM(1389), SITE(150588)); const double t235697 = (num(t235696) + 1.0); set(t235694, NM(1389), Value(t235697), SITE(150589)); t235697; });
(void)({ const Value t235698 = get(self, NM(122), SITE(150590)); set(n3_95208, NM(3620), t235698, SITE(150591)); t235698; });
(void)({ const Value t235699 = self; ({ const Value t235700[] = {Value(0.25)}; invoke(t235699, NM(3347), SITE(150592), t235700, uint32_t(1)); }); });
(void)({ const Value t235701 = self; ({ const Value t235702[] = {Value(0.7), Value(1.0), ((s2_95213 > 0.0) ? listed({TX(791), TX(13974)}) : listed({TX(13974), TX(791)})), made(SHAPE(2265), {Value(0.55)})}; invoke(t235701, NM(3596), SITE(150593), t235702, uint32_t(4)); }); });
(void)({ const Value t235703 = self; ({ const Value t235704[] = {Value(0.2), Value(1.0), ((s2_95213 > 0.0) ? listed({TX(13985), TX(13977)}) : TX(13977)), made(SHAPE(2267), {Value(0.8)})}; invoke(t235703, NM(3596), SITE(150594), t235704, uint32_t(4)); }); });
}
}
(void)({ const double t235705 = s2_95213; set(n3_95208, NM(926), Value(t235705), SITE(150595)); t235705; });
}
}
}
}
if (((close3_95211 && less(k_95210, Value(0.72), 1)) && !truthy(get(n3_95208, NM(1412), SITE(150596))))) {
{
(void)({ const bool t235706 = true; set(n3_95208, NM(1412), Value(t235706), SITE(150597)); t235706; });
(void)({ const Value t235707 = self; ({ const Value t235708[] = {Value(0.7), Value(1.0), TX(791), made(SHAPE(2265), {Value(0.7)})}; invoke(t235707, NM(3596), SITE(150598), t235708, uint32_t(4)); }); });
(void)({ const Value t235709 = self; ({ const Value t235710[] = {Value(0.4), Value(1.0), TX(13977), made(SHAPE(2267), {Value(0.4)})}; invoke(t235709, NM(3596), SITE(150599), t235710, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235713 = ({ const Value t235711 = get(n3_95208, NM(479), SITE(150600)); !truthy(t235711) ? t235711 : Value(!truthy(get(n3_95208, NM(3610), SITE(150601)))); }); !truthy(t235713) ? t235713 : Value((({ Value t235712 = get(self, NM(122), SITE(150602)); (num(t235712) - num(get(n3_95208, NM(479), SITE(150603)))); }) > 0.6)); }))) {
(void)({ const Value t235714 = self; ({ const Value t235715[] = {Value(object())}; invoke(t235714, NM(3604), SITE(150604), t235715, uint32_t(1)); }); });
}
if (truthy(({ const Value t235717 = ({ const bool t235716 = equal(ph_95207, Value(G.SHUT_4367)); !t235716 ? Value(t235716) : get(self, NM(2342), SITE(150605)); }); !truthy(t235717) ? t235717 : Value(!truthy(get(n3_95208, NM(197), SITE(150606)))); }))) {
{
double left_95214 = ({ Value t235719 = get(self, NM(2342), SITE(150607)); (num(t235719) - num(({ const Value t235718 = get(t_95204, NM(1754), SITE(150608)); truthy(t235718) ? t235718 : Value(0.0); }))); }); double v_95215 = (num(({ const Value t235720 = get(t_95204, NM(1829), SITE(150609)); truthy(t235720) ? t235720 : Value(0.0); })) / 3.6);
if ((((left_95214 > 0.0) && (v_95215 > 14.0)) && (((v_95215 * v_95215) / (2.0 * left_95214)) > 11.0))) {
{
(void)({ const bool t235721 = true; set(n3_95208, NM(197), Value(t235721), SITE(150610)); t235721; });
(void)({ const Value t235722 = self; ({ const Value t235723[] = {Value(2.0), TX(986), made(SHAPE(2266), {Value(0.7), Value(true)})}; invoke(t235722, NM(2767), SITE(150611), t235723, uint32_t(3)); }); });
(void)({ const Value t235724 = self; ({ const Value t235725[] = {Value(0.5), Value(2.0), TX(13981), made(SHAPE(2267), {Value(0.9)})}; invoke(t235724, NM(3596), SITE(150612), t235725, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235727 = get(n3_95208, NM(1206), SITE(150613)); !truthy(t235727) ? t235727 : Value(less(({ const Value t235726 = get(t_95204, NM(1206), SITE(150614)); truthy(t235726) ? t235726 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t235728 = true; set(n3_95208, NM(3600), Value(t235728), SITE(150615)); t235728; });
}
if (truthy(({ const Value t235732 = ({ const Value t235730 = ({ const bool t235729 = less(ph_95207, Value(G.DONE_4368), 3); !t235729 ? Value(t235729) : get(n3_95208, NM(1206), SITE(150616)); }); !truthy(t235730) ? t235730 : get(n3_95208, NM(3600), SITE(150617)); }); !truthy(t235732) ? t235732 : Value(less(({ const Value t235731 = get(t_95204, NM(1206), SITE(150618)); truthy(t235731) ? t235731 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t235733 = self; invoke(t235733, NM(2403), SITE(150619), nullptr, uint32_t(0)); });
}
(void)({ const Value t235734 = self; invoke(t235734, NM(3621), SITE(150620), nullptr, uint32_t(0)); });
if (truthy(({ const Value t235736 = get(n3_95208, NM(3611), SITE(150621)); !truthy(t235736) ? t235736 : Value(({ Value t235735 = get(self, NM(122), SITE(150622)); less(t235735, get(n3_95208, NM(3611), SITE(150623)), 3); })); }))) {
(void)({ const Value t235737 = self; ({ const Value t235738[] = {made(SHAPE(2274), {Value(true)})}; invoke(t235737, NM(3606), SITE(150624), t235738, uint32_t(1)); }); });
}
return undefined;
}
// react 143244
Value w16348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95234 = c[0]; Value g_95235 = c[1]; Value o_95236 = c[2]; 
if (((less(get(self, NM(3578), SITE(150694)), Value(0.15), 0) && less(pri_95234, Value(3.0), 0)) && ({ Value t235812 = ({ const Value t235811 = self; invoke(t235811, NM(1269), SITE(150695), nullptr, uint32_t(0)); }); less(t235812, Value((num(get(self, NM(3578), SITE(150696))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t235813 = self; ({ const Value t235814[] = {pri_95234, g_95235, o_95236}; invoke(t235813, NM(890), SITE(150697), t235814, uint32_t(3)); }); });
}
// function 143323
Value w16369(const Call& c) { (void)c;     Value a2_95310 = c[0]; Value b_95311 = c[1]; 
return Value(({ const double t236090 = ({ Value t236088 = get(a2_95310, NM(3609), SITE(150959)); (num(t236088) - num(get(b_95311, NM(3609), SITE(150960)))); }); truthy(t236090) ? t236090 : ({ Value t236089 = get(a2_95310, NM(504), SITE(150961)); (num(t236089) - num(get(b_95311, NM(504), SITE(150962)))); }); }));
}
// function 143329
Value w16370(const Call& c) { (void)c;   const Value out10_95302 = c.fn->held_()[0];  Value v3_95314 = c[0]; 
return Value(!truthy(({ const Value t236091 = out10_95302; ({ const Value t236092[] = {Value(function(w16371, "", 1, {v3_95314}, 2))}; invoke(t236091, NM(55), SITE(150963), t236092, uint32_t(1)); }); })));
}
// load 143386
static Sleeper g16378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t236142 = c[0]; if (t236142.undef()) t236142 = null; Value index_95333 = t236142; 
{ bool t236145 = false; Value t236144; try {
Value d_95334 = ({ const Value t236150 = index_95333; truthy(t236150) ? t236150 : (co_await Wait{({ const Value t236148 = ({ const Value t236146[] = {({ const Value t236147[] = {TX(13992), TX(13391)}; construct(global(NM(3257), SITE(151016)), t236147, uint32_t(2)); })}; call(global(NM(1208), SITE(151015)), undefined, t236146, uint32_t(1)); }); ({ const Value t236149[] = {Value(function(w16379, "", 1, {}, 2))}; invoke(t236148, NM(1219), SITE(151017), t236149, uint32_t(1)); }); })}); });
(void)({ const Value t236153 = ({ const Value t236151 = get(d_95334, NM(3577), SITE(151018)); ({ const Value t236152[] = {Value(function(w16380, "", 1, {}, 2))}; invoke(t236151, NM(16), SITE(151019), t236152, uint32_t(1)); }); }); set(self, NM(3577), t236153, SITE(151020)); t236153; });
(void)({ const Value t236154 = Value(object()); set(self, NM(1505), t236154, SITE(151021)); t236154; });
for (Walk t236155(get(self, NM(3577), SITE(151022))); t236155.next();) { Value c2_95345 = t236155.now();
(void)({ const Value t236159 = ({ const Value t236157 = get(self, NM(1505), SITE(151023)); const Value t236158 = get(c2_95345, NM(2092), SITE(151024)); Value t236156 = element(t236157, t236158); if (!truthy(t236156)) { t236156 = Value(array()); put(t236157, t236158, t236156); } t236156; }); ({ const Value t236160[] = {c2_95345}; invoke(t236159, NM(2), SITE(151025), t236160, uint32_t(1)); }); });
}
(void)({ const bool t236161 = true; set(self, NM(1878), Value(t236161), SITE(151026)); t236161; });
(void)({ const Value t236162 = add(get(self, NM(122), SITE(151027)), Value(6.0)); set(self, NM(3589), t236162, SITE(151028)); t236162; });
}
 catch (Thrown& t236143) { t236145 = true; t236144 = t236143.v; } if (t236145) { Value e_95346 = t236144;
(void)({ const Value t236163 = global(NM(2280), SITE(151029)); ({ const Value t236164[] = {TX(13993), e_95346}; invoke(t236163, NM(36), SITE(151030), t236164, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143831
Value w16559(const Call& c) { Globals& G = *now_; (void)c;     Value e_95597 = c[0]; 
return Value(({ double t237672 = ({ double t237670 = ({ Value t237667 = ({ const Value t237664 = e_95597; ({ const Value t237665[] = {TX(3334)}; invoke(t237664, NM(53), SITE(151957), t237665, uint32_t(1)); }); }); (num(t237667) * num(({ Value t237666 = get(e_95597, NM(3663), SITE(151958)); add(t237666, get(e_95597, NM(263), SITE(151959))); }))); }); (t237670 * (equal(get(e_95597, NM(78), SITE(151961)), TX(653)) ? (0.4 * num(({ const Value t237668 = e_95597; ({ const Value t237669[] = {Value(95.0), Value(300.0)}; invoke(t237668, NM(395), SITE(151960), t237669, uint32_t(2)); }); }))) : 0.8)); }); (t237672 * num(({ const Value t237671[] = {e_95597, Value(5.8), Value(17.8)}; call(G.hours_4389, undefined, t237671, uint32_t(3)); }))); }));
}
// function 143853
Value w16580(const Call& c) { (void)c;     Value e_95618 = c[0]; 
return Value(({ double t237827 = ({ double t237826 = ({ Value t237823 = ({ const Value t237821 = e_95618; ({ const Value t237822[] = {TX(1854), TX(1799), TX(205)}; invoke(t237821, NM(53), SITE(152026), t237822, uint32_t(3)); }); }); (num(t237823) * num(get(e_95618, NM(326), SITE(152027)))); }); (t237826 * num(({ const Value t237824 = e_95618; ({ const Value t237825[] = {Value(345.0), Value(55.0)}; invoke(t237824, NM(395), SITE(152028), t237825, uint32_t(2)); }); }))); }); (t237827 * double(less(get(e_95618, NM(182), SITE(152029)), Value(1800.0), 0))); }));
}
// function 144004
Value w16672(const Call& c) { (void)c;     Value e_95718 = c[0]; 
return Value((({ double t238310 = ({ double t238309 = ({ Value t238306 = ({ const Value t238304 = e_95718; ({ const Value t238305[] = {Value(1100.0)}; invoke(t238304, NM(197), SITE(152268), t238305, uint32_t(1)); }); }); (num(t238306) * double((less(get(e_95718, NM(102), SITE(152269)), Value(13.5), 1) && less(get(e_95718, NM(102), SITE(152270)), Value(19.0), 0)))); }); (t238309 * num(({ const Value t238307 = e_95718; ({ const Value t238308[] = {Value(2.0), Value(8.0)}; invoke(t238307, NM(377), SITE(152271), t238308, uint32_t(2)); }); }))); }); (t238310 * double(less(get(e_95718, NM(104), SITE(152272)), Value(8.0), 1))); }) * 0.7));
}
// function 144019
Value w16686(const Call& c) { (void)c;     Value e_95732 = c[0]; 
return Value((({ Value t238409 = ({ Value t238406 = get(e_95732, NM(326), SITE(152324)); add(t238406, Value((0.4 * num(get(e_95732, NM(3664), SITE(152325)))))); }); (num(t238409) * num(add(Value(0.5), ({ const Value t238407 = e_95732; ({ const Value t238408[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t238407, NM(395), SITE(152326), t238408, uint32_t(3)); }); })))); }) * 0.9));
}
// function 144354
Value w16814(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95944 = c[0]; 
return Value(!truthy(({ const Value t239558 = get(self, NM(790), SITE(153137)); ({ const Value t239559[] = {Value(function(w16815, "", 1, {g_95944}, 2))}; invoke(t239558, NM(55), SITE(153138), t239559, uint32_t(1)); }); })));
}
// sounding 144836
Value w16867(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t240314 = ({ const Value t240312 = get(self, NM(1358), SITE(153884)); ({ const Value t240313[] = {Value(function(w16868, "", 1, {}, 2))}; invoke(t240312, NM(52), SITE(153885), t240313, uint32_t(1)); }); }); ({ const Value t240315[] = {Value(function(w16869, "", 1, {}, 2))}; invoke(t240314, NM(16), SITE(153886), t240315, uint32_t(1)); }); });
}
// function 145012
Value w16891(const Call& c) { (void)c;   const Value name_96253 = c.fn->held_()[0];  Value k_96255 = c[0]; 
return ({ const bool t240701 = equal(k_96255, name_96253); t240701 ? Value(t240701) : ({ const Value t240700 = ({ const Value t240694 = k_96255; ({ const Value t240695[] = {name_96253}; invoke(t240694, NM(354), SITE(154219), t240695, uint32_t(1)); }); }); !truthy(t240700) ? t240700 : ({ const Value t240696 = regex(TX(14103), ""); ({ const Value t240697[] = {({ const Value t240698 = k_96255; ({ const Value t240699[] = {lengthOf(name_96253, SITE(154220))}; invoke(t240698, NM(211), SITE(154221), t240699, uint32_t(1)); }); })}; invoke(t240696, NM(210), SITE(154222), t240697, uint32_t(1)); }); }); }); });
}
// cue 145258
Value w16918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96344 = c[0]; Value wait_96345 = c[1]; Value dB_96346 = c[2]; Value t241031 = c[3]; if (t241031.undef()) t241031 = Value(object()); const Value t241032 = t241031; needObject(t241032); Value t241033 = get(t241032, NM(741), SITE(154543)); if (t241033.undef()) t241033 = Value(0.0); Value pan3_96347 = t241033; Value t241034 = get(t241032, NM(337), SITE(154544)); if (t241034.undef()) t241034 = Value(0.0); Value far7_96348 = t241034; Value t241035 = get(t241032, NM(1589), SITE(154545)); if (t241035.undef()) t241035 = null; Value rate_96349 = t241035; Value t241036 = get(t241032, NM(2092), SITE(154546)); if (t241036.undef()) t241036 = TX(2); Value group6_96350 = t241036; Value t241037 = get(t241032, NM(3609), SITE(154547)); if (t241037.undef()) t241037 = Value(1.0); Value pri_96351 = t241037; Value t241038 = get(t241032, NM(217), SITE(154548)); if (t241038.undef()) t241038 = Value(0.0); Value d_96352 = t241038; Value t241039 = get(t241032, NM(438), SITE(154549)); if (t241039.undef()) t241039 = Value(0.0); Value bend3_96353 = t241039; Value t241040 = get(t241032, NM(2332), SITE(154550)); if (t241040.undef()) t241040 = Value(false); Value radio3_96354 = t241040; 
if ((!truthy(element(get(self, NM(3577), SITE(154551)), k_96344)) || less(get(self, NM(119), SITE(154552)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t241041 = get(self, NM(445), SITE(154553)); ({ const Value t241042[] = {made(SHAPE(2336), {k_96344, add(get(self, NM(122), SITE(154554)), wait_96345), dB_96346, ({ const Value t241043[] = {pan3_96347, Value((-1.0)), Value(1.0)}; call(G.lim5_4420, undefined, t241043, uint32_t(3)); }), far7_96348, ({ const Value t241045 = rate_96349; !t241045.none() ? t241045 : Value((0.985 + (0.03 * num(({ const Value t241044 = self; invoke(t241044, NM(1269), SITE(154555), nullptr, uint32_t(0)); }))))); }), group6_96350, pri_96351, d_96352, bend3_96353, radio3_96354})}; invoke(t241041, NM(2), SITE(154556), t241042, uint32_t(1)); }); });
if (truthy(({ const Value t241047 = ({ const Value t241046 = self; invoke(t241046, NM(3629), SITE(154557), nullptr, uint32_t(0)); }); !truthy(t241047) ? t241047 : Value(equal(get(get(get(self, NM(182), SITE(154558)), NM(1991), SITE(154559)), NM(520), SITE(154560)), TX(13998))); }))) {
(void)({ const Value t241048 = self; ({ const Value t241049[] = {k_96344}; invoke(t241048, NM(1208), SITE(154561), t241049, uint32_t(1)); }); });
}
return undefined;
}
// toEar 145475
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_96418 = c[0]; Value z_96419 = c[1]; Value who4_96420 = c[2]; 
double d_96421 = Jmax(1.0, Jhypot(num(dx_96418), num(z_96419)));
return Value((!truthy(get(self, NM(359), SITE(154893))) ? (num(dx_96418) / d_96421) : ({ double t241331 = (((-num(get(self, NM(359), SITE(154889)))) * num(z_96419)) / d_96421); (t241331 * num((truthy(who4_96420) ? ({ const Value t241329 = who4_96420; Value t241328 = get(t241329, NM(797), SITE(154890)); if (!truthy(t241328)) { t241328 = Value((less(({ const Value t241330 = self; invoke(t241330, NM(1269), SITE(154892), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t241329, NM(797), t241328, SITE(154891)); } t241328; }) : Value(1.0)))); })));
}
// stop 145733
Value w16959(const Call& c) { (void)c;   const Value S37_96530 = c.fn->held_()[0];  Value t_96538 = c[0]; 
return ({ const Value t241747 = S37_96530; ({ const Value t241748[] = {Value(function(w16960, "", 1, {t_96538}, 2))}; invoke(t241747, NM(21), SITE(155272), t241748, uint32_t(1)); }); });
}
// side7 146060
Value f17000(Value n4_96706, Value p_96707, Value c2_96691) { 
if (!truthy(get(c2_96691, NM(3653), SITE(155727)))) {
return n4_96706;
}
Value s2_96708 = ({ const Value t242230 = c2_96691; invoke(t242230, NM(3653), SITE(155728), nullptr, uint32_t(0)); });
(void)({ const Value t242231 = p_96707; set(get(s2_96708, NM(741), SITE(155729)), NM(495), t242231, SITE(155730)); t242231; });
(void)({ const Value t242232 = n4_96706; ({ const Value t242233[] = {s2_96708}; invoke(t242232, NM(3635), SITE(155731), t242233, uint32_t(1)); }); });
return s2_96708;
}
// function 146355
Value w17059(const Call& c) { (void)c;   const Value lim9_96865 = c.fn->held_()[0];  Value w2_96886 = c[0]; 
return Value(less(w2_96886, add(lim9_96865, Value(0.001)), 2));
}
// function 146369
Value w17066(const Call& c) { (void)c;   const Value g_96895 = c.fn->held_()[0];  Value v_96896 = c[0]; 
return element(v_96896, g_96895);
}
// function 146466
Value w17097(const Call& c) { (void)c;     Value c2_96970 = c[0]; 
return listed({TX(1766), c2_96970});
}
// hush 146493
Value w17107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243062 = get(self, NM(182), SITE(156353)); ({ const Value t243063[] = {TX(2969)}; invoke(t243062, NM(2317), SITE(156354), t243063, uint32_t(1)); }); });
(void)({ const double t243064 = 0.0; set(self, NM(935), Value(t243064), SITE(156355)); t243064; });
(void)({ const Value t243065 = self; invoke(t243065, NM(1815), SITE(156356), nullptr, uint32_t(0)); });
return undefined;
}
// d 149820
Value f17415(Value m4_98591) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(160949)), Value(1.0), 0) ? (less(m4_98591, Value(800.0), 1) ? add(({ const Value t247828 = Value((num(m4_98591) / 1609.34)); ({ const Value t247829[] = {Value(1.0)}; invoke(t247828, NM(174), SITE(160947), t247829, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m4_98591) * 1.0936) / 10.0)) * 10.0)), TX(14253))) : (less(m4_98591, Value(1000.0), 3) ? add(({ const Value t247830 = Value((num(m4_98591) / 1000.0)); ({ const Value t247831[] = {Value(1.0)}; invoke(t247830, NM(174), SITE(160948), t247831, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m4_98591) / 10.0)) * 10.0)), TX(1759))));
}
Value w17415(const Call& c) { (void)c;  return Value(f17415(c[0])); }
// car 149934
Value w17426(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_98642 = c.fn->held_()[0]; const Value w_98640 = c.fn->held_()[1]; const double H6_98650 = num(c.fn->held_()[2]);  Value c2_98698 = c[0]; Value px3_98699 = c[1]; Value py2_98700 = c[2]; Value k_98701 = c[3]; Value pitch_98702 = c[4]; Value now4_98703 = c[5]; 
double half5_98704 = (({ Value t248266 = get(element(G.ART_1313, i_98642), NM(532), SITE(161551)); (num(t248266) - num(get(element(G.ART_1313, i_98642), NM(534), SITE(161552)))); }) / 2.0); Value sc_98705 = get(self, NM(1988), SITE(161553));
(void)({ const Value t248267 = c2_98698; invoke(t248267, NM(31), SITE(161554), nullptr, uint32_t(0)); });
(void)({ const Value t248268 = c2_98698; ({ const Value t248269[] = {px3_98699, py2_98700}; invoke(t248268, NM(180), SITE(161555), t248269, uint32_t(2)); }); });
(void)({ const Value t248270 = c2_98698; ({ const Value t248271[] = {Value((-num(pitch_98702)))}; invoke(t248270, NM(556), SITE(161556), t248271, uint32_t(1)); }); });
(void)({ const Value t248272 = c2_98698; ({ const Value t248273[] = {Value((-num(px3_98699))), Value((-num(py2_98700)))}; invoke(t248272, NM(180), SITE(161557), t248273, uint32_t(2)); }); });
Value o2_98706 = made(SHAPE(2233), {Value(function(w17427, "X", 1, {px3_98699, Value(half5_98704), k_98701, self}, 2)), py2_98700, k_98701, w_98640, Value(H6_98650)});
Value mo_98707 = get(self, NM(1339), SITE(161558)); Value A3_98708 = element(G.ART_1313, i_98642);
if (truthy(get(mo_98707, NM(101), SITE(161559)))) {
(void)({ const Value t248274 = mo_98707; ({ const Value t248275[] = {c2_98698, px3_98699, py2_98700, k_98701, lengthOf(A3_98708, SITE(161560)), ({ const Value t248276 = self; invoke(t248276, NM(259), SITE(161561), nullptr, uint32_t(0)); })}; invoke(t248274, NM(534), SITE(161562), t248275, uint32_t(6)); }); });
}
(void)({ Value t248278 = get(sc_98705, NM(2409), SITE(161564)); ({ const bool t248277 = !truthy(get(self, NM(3829), SITE(161563))); set(t248278, NM(1102), Value(t248277), SITE(161565)); t248277; }); });
(void)({ const Value t248279 = sc_98705; ({ const Value t248280[] = {c2_98698, o2_98706}; invoke(t248279, NM(542), SITE(161566), t248280, uint32_t(2)); }); });
(void)({ const Value t248281 = sc_98705; ({ const Value t248282[] = {c2_98698, o2_98706, made(SHAPE(2437), {({ const Value t248283 = self; invoke(t248283, NM(259), SITE(161567), nullptr, uint32_t(0)); }), Value(less(({ Value t248285; t248285 = ({ const Value t248286 = get(self, NM(258), SITE(161568)); if (t248286.none()) goto L248284; get(t248286, NM(535), SITE(161569)); }); L248284: t248285; }), Value(0.05), 1)), ({ const Value t248287 = get(now4_98703, NM(239), SITE(161570)); truthy(t248287) ? t248287 : get(G.C_30, NM(37), SITE(161571)); }), get(now4_98703, NM(284), SITE(161572)), get(now4_98703, NM(204), SITE(161573)), get(mo_98707, NM(1127), SITE(161574)), get(mo_98707, NM(458), SITE(161575))})}; invoke(t248281, NM(930), SITE(161576), t248282, uint32_t(3)); }); });
if (truthy(({ const Value t248288 = get(mo_98707, NM(101), SITE(161577)); !truthy(t248288) ? t248288 : get(self, NM(453), SITE(161578)); }))) {
(void)({ const Value t248289 = mo_98707; ({ const Value t248290[] = {c2_98698, px3_98699, py2_98700, k_98701, lengthOf(A3_98708, SITE(161579)), get(A3_98708, NM(40), SITE(161580)), get(self, NM(1754), SITE(161581))}; invoke(t248289, NM(3832), SITE(161582), t248290, uint32_t(7)); }); });
}
(void)({ const Value t248291 = sc_98705; ({ const Value t248292[] = {c2_98698, o2_98706}; invoke(t248291, NM(359), SITE(161583), t248292, uint32_t(2)); }); });
(void)({ const Value t248293 = c2_98698; invoke(t248293, NM(38), SITE(161584), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 150241
Value w17462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_98829 = c[0]; Value may_98830 = c[1]; 
(void)({ const Value t248469 = steer2_98829; set(self, NM(2385), t248469, SITE(161688)); t248469; });
(void)({ const Value t248470 = may_98830; set(self, NM(1597), t248470, SITE(161689)); t248470; });
(void)({ const Value t248471 = TX(2); set(self, NM(520), t248471, SITE(161690)); t248471; });
(void)({ const bool t248472 = false; set(self, NM(101), Value(t248472), SITE(161691)); t248472; });
(void)({ const Value t248473 = self; invoke(t248473, NM(3080), SITE(161692), nullptr, uint32_t(0)); });
(void)({ const Value t248474 = Value(function(w17463, "", 0, {self}, 2)); set(self, NM(3833), t248474, SITE(161693)); t248474; });
(void)({ const Value t248475 = Value(function(w17464, "", 1, {self}, 2)); set(self, NM(1968), t248475, SITE(161694)); t248475; });
return self;
}
// function 150608
Value w17509(const Call& c) { (void)c;     Value i_98956 = c[0]; 
return Value(less(i_98956, Value(0.0), 3));
}
// tease 151640
Value w17597(const Call& c) { (void)c;      
return TX(14546);
}
// log 151847
Value w17660(const Call& c) { (void)c;      
return TX(14830);
}
// act 152160
Value w17747(const Call& c) { Globals& G = *now_; (void)c;     Value x_99237 = c[0]; Value k_99238 = c[1]; Value D9_99239 = c[2]; 
if (!truthy(get(get(get(x_99237, NM(77), SITE(162515)), NM(1983), SITE(162516)), NM(75), SITE(162517)))) {
(void)({ const Value t249327 = TX(2965); set(get(get(x_99237, NM(77), SITE(162518)), NM(1983), SITE(162519)), NM(75), t249327, SITE(162520)); t249327; });
}
if (equal(k_99238, TX(15163))) {
{
(void)({ const double t249328 = 0.0; set(get(x_99237, NM(181), SITE(162521)), NM(1741), Value(t249328), SITE(162522)); t249328; });
(void)({ const Value t249329 = D9_99239; ({ const Value t249330[] = {get(x_99237, NM(77), SITE(162523)), TX(14406)}; invoke(t249329, NM(3870), SITE(162524), t249330, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t249331[] = {x_99237}; call(G.moved_4576, undefined, t249331, uint32_t(1)); }))) {
(void)({ const Value t249332 = D9_99239; ({ const Value t249333[] = {get(x_99237, NM(77), SITE(162525))}; invoke(t249332, NM(2503), SITE(162526), t249333, uint32_t(1)); }); });
}
return undefined;
}
// with 152179
Value w17750(const Call& c) { (void)c;     Value x_99246 = c[0]; 
return made(SHAPE(2451), {glue({TX(2451), (equal(get(get(get(x_99246, NM(77), SITE(162535)), NM(1983), SITE(162536)), NM(75), SITE(162537)), TX(2963)) ? TX(15176) : TX(2)), (equal(get(get(x_99246, NM(181), SITE(162538)), NM(1981), SITE(162539)), TX(2959)) ? TX(15177) : TX(2))})});
}
// an 152586
Value w17833(const Call& c) { Globals& G = *now_; (void)c;     Value v_99328 = c[0]; 
return (looseEqual(v_99328, null) ? TX(3625) : ({ Value t249413 = (truthy(({ const Value t249409 = regex(TX(15334), ""); ({ const Value t249410[] = {({ const Value t249411[] = {v_99328}; call(G.sec5_4601, undefined, t249411, uint32_t(1)); })}; invoke(t249409, NM(210), SITE(162682), t249410, uint32_t(1)); }); })) ? TX(15332) : TX(15333)); add(t249413, ({ const Value t249412[] = {v_99328}; call(G.sec5_4601, undefined, t249412, uint32_t(1)); })); }));
}
// plus 152848
Value w17876(const Call& c) { Globals& G = *now_; (void)c;     Value v_99413 = c[0]; 
return ({ Value t249534 = (less(v_99413, Value(0.0), 1) ? TX(4795) : TX(2)); add(t249534, ({ const Value t249533[] = {v_99413}; call(G.money_4599, undefined, t249533, uint32_t(1)); })); });
}
// flatK 152951
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99468 = c[0]; Value e_99469 = c[1]; Value i_99470 = c[2]; Value dist_99471 = c[3]; 
return (truthy(({ const Value t249629[] = {s2_99468, e_99469, dist_99471}; call(G.flat8_4704, undefined, t249629, uint32_t(3)); })) ? ({ const Value t249628[] = {i_99470}; call(G.shortK_4702, undefined, t249628, uint32_t(1)); }) : Value(1.0));
}
// function 153075
Value w17937(const Call& c) { (void)c;   const Value n3_99544 = c.fn->held_()[0];  Value h4_99545 = c[0]; 
return Value(equal(get(h4_99545, NM(115), SITE(162900)), n3_99544));
}
// bottle 153982
Value w18134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99850 = c[0]; Value id_99851 = c[1]; 
(void)({ const Value t250620[] = {s2_99850}; call(G.free2_4787, undefined, t250620, uint32_t(1)); });
Value c2_99852 = ({ const Value t250621[] = {s2_99850, id_99851}; call(G.own7_4714, undefined, t250621, uint32_t(2)); });
(void)({ const Value t250622[] = {({ const Value t250626 = ({ Value t250624; t250624 = get(({ const Value t250625 = c2_99852; if (t250625.none()) goto L250623; get(t250625, NM(531), SITE(163551)); }), NM(2050), SITE(163552)); L250623: t250624; }); !truthy(t250626) ? t250626 : Value(less(get(c2_99852, NM(676), SITE(163553)), Value(5.0), 0)); }), TX(15508)}; call(G.need2_4786, undefined, t250622, uint32_t(2)); });
(void)({ const Value t250627[] = {s2_99850, Value(90.0)}; call(G.cash_4789, undefined, t250627, uint32_t(2)); });
(void)f4979(s2_99850, Value((-90.0)), TX(2919));
(void)({ const double t250628 = 5.0; set(c2_99852, NM(676), Value(t250628), SITE(163554)); t250628; });
return undefined;
}
// final 153990
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99853 = c[0]; Value id_99854 = c[1]; Value fd_99855 = c[2]; Value t250629 = c[3]; if (t250629.undef()) t250629 = TX(2880); Value who4_99856 = t250629; 
(void)({ const Value t250630[] = {s2_99853}; call(G.free2_4787, undefined, t250630, uint32_t(1)); });
Value c2_99857 = ({ const Value t250631[] = {s2_99853, id_99854}; call(G.own7_4714, undefined, t250631, uint32_t(2)); }); Value p_99858 = ({ const Value t250632[] = {({ Value t250634; t250634 = ({ const Value t250635 = c2_99857; if (t250635.none()) goto L250633; get(t250635, NM(110), SITE(163555)); }); L250633: t250634; }), who4_99856}; call(G.finalPrice_4793, undefined, t250632, uint32_t(2)); });
(void)({ const Value t250636[] = {({ const Value t250645 = ({ const Value t250643 = ({ const Value t250640 = ({ const Value t250637 = c2_99857; !truthy(t250637) ? t250637 : Value(!truthy(get(c2_99857, NM(1914), SITE(163556)))); }); !truthy(t250640) ? t250640 : Value(({ Value t250639 = get(c2_99857, NM(924), SITE(163557)); less(t250639, ({ const Value t250638[] = {s2_99853}; call(G.stamp2_4713, undefined, t250638, uint32_t(1)); }), 2); })); }); !truthy(t250643) ? t250643 : ({ const Value t250641 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t250642[] = {Value(num(fd_99855))}; invoke(t250641, NM(277), SITE(163558), t250642, uint32_t(1)); }); }); }); !truthy(t250645) ? t250645 : Value(({ Value t250644 = get(c2_99857, NM(1921), SITE(163559)); !equal(t250644, Value(num(fd_99855))); })); }), TX(15509)}; call(G.need2_4786, undefined, t250636, uint32_t(2)); });
(void)({ const Value t250646[] = {s2_99853, p_99858}; call(G.cash_4789, undefined, t250646, uint32_t(2)); });
if (equal(who4_99856, TX(2880))) {
(void)({ const Value t250647[] = {s2_99853}; call(G.evening_4788, undefined, t250647, uint32_t(1)); });
}
(void)({ double t250648 = (-num(p_99858)); f4979(s2_99853, Value(t250648), (equal(who4_99856, TX(2880)) ? TX(2919) : TX(2931))); });
(void)({ const double t250649 = num(fd_99855); set(c2_99857, NM(1921), Value(t250649), SITE(163560)); t250649; });
return undefined;
}
// price 154452
Value w18186(const Call& c) { Globals& G = *now_; (void)c;     Value i_99988 = c[0]; 
return ({ const Value t251259[] = {Value((num(get(element(G.CARS4_4610, i_99988), NM(750), SITE(164048))) * 1.3))}; call(G.round52_4600, undefined, t251259, uint32_t(1)); });
}
// function 155769
Value w18375(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100371 = c[0]; Value b_100372 = c[1]; 
return Value(({ Value t252706 = get(element(G.CARS4_4610, a2_100371), NM(2015), SITE(165490)); (num(t252706) - num(get(element(G.CARS4_4610, b_100372), NM(2015), SITE(165491)))); }));
}
// quiet 156187
Value w18477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t253506; t253506 = ({ const Value t253507 = get(get(get(self, NM(3526), SITE(166494)), NM(601), SITE(166495)), NM(1783), SITE(166496)); if (t253507.none()) goto L253505; get(t253507, NM(1964), SITE(166497)); }); L253505: t253506; }))) {
return undefined;
}
(void)({ const Value t253508[] = {get(self, NM(193), SITE(166499))}; call(global(NM(2335), SITE(166498)), undefined, t253508, uint32_t(1)); });
(void)({ const double t253509 = 0.0; set(self, NM(193), Value(t253509), SITE(166500)); t253509; });
(void)({ const Value t253510 = get(get(self, NM(3526), SITE(166501)), NM(2191), SITE(166502)); ({ const Value t253511[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253510, NM(2317), SITE(166503), t253511, uint32_t(2)); }); });
(void)({ const bool t253512 = true; set(get(get(get(self, NM(3526), SITE(166504)), NM(601), SITE(166505)), NM(1783), SITE(166506)), NM(924), Value(t253512), SITE(166507)); t253512; });
(void)({ const Value t253513 = self; invoke(t253513, NM(38), SITE(166508), nullptr, uint32_t(0)); });
return undefined;
}
// function 156721
Value w18496(const Call& c) { (void)c;   const Value c2_100631 = c.fn->held_()[0];  Value p_100632 = c[0]; 
return ({ const Value t253525 = p_100632; ({ const Value t253526[] = {Value(0.37), Value(0.28), Value(function(w18497, "", 1, {}, 2)), ({ Value t253528 = ({ const Value t253527 = get(get(c2_100631, NM(77), SITE(166513)), NM(3010), SITE(166514)); !t253527.none() ? t253527 : Value((-0.02)); }); add(t253528, Value((0.003 * std::sin((num(get(c2_100631, NM(122), SITE(166515))) * 2.2))))); })}; invoke(t253525, NM(431), SITE(166516), t253526, uint32_t(4)); }); });
}
// cat 156839
Value w18535(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6842;
}
// constructor 157120
Value w18561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t254070[] = {null}; superCall(self, c.fn, t254070, uint32_t(1), fresh); });
(void)({ const double t254071 = 1.0; set(get(self, NM(1658), SITE(167029)), NM(2470), Value(t254071), SITE(167030)); t254071; });
return self;
}
// lathe 157638
Value w18663(const Call& c) { Globals& G = *now_; (void)c;     Value p_100985 = c[0]; Value t_100986 = c[1]; Value t254328 = c[2]; if (t254328.undef()) t254328 = Value(object()); Value s2_100987 = t254328; 
(void)({ const Value t254329 = p_100985; ({ const Value t254330[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t254329, NM(315), SITE(167311), t254330, uint32_t(3)); }); });
(void)({ const Value t254331 = p_100985; ({ const Value t254332[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t254333 = p_100985; ({ const Value t254334[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16248)}), listed({Value(1.0), TX(16249)})}; invoke(t254333, NM(236), SITE(167312), t254334, uint32_t(6)); }); })}; invoke(t254331, NM(126), SITE(167313), t254332, uint32_t(5)); }); });
(void)({ const Value t254335 = p_100985; ({ const Value t254336[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16250)}; invoke(t254335, NM(126), SITE(167314), t254336, uint32_t(5)); }); });
(void)({ const Value t254337 = p_100985; ({ const Value t254338[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16250)}; invoke(t254337, NM(126), SITE(167315), t254338, uint32_t(5)); }); });
(void)({ const Value t254339 = p_100985; ({ const Value t254340[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4957}; invoke(t254339, NM(112), SITE(167316), t254340, uint32_t(4)); }); });
(void)({ const Value t254341 = p_100985; ({ const Value t254342[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4957}; invoke(t254341, NM(112), SITE(167317), t254342, uint32_t(4)); }); });
(void)({ const Value t254343 = p_100985; ({ const Value t254344[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16251)}; invoke(t254343, NM(126), SITE(167318), t254344, uint32_t(5)); }); });
(void)({ const Value t254345 = p_100985; ({ const Value t254346[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16252)}; invoke(t254345, NM(126), SITE(167319), t254346, uint32_t(5)); }); });
for (Walk t254347(listed({Value(0.12), Value(0.9)})); t254347.next();) { Value a2_100991 = t254347.now();
(void)({ const Value t254348 = p_100985; ({ const Value t254349[] = {a2_100991, Value(0.735), Value(0.12), Value(0.07), TX(16253)}; invoke(t254348, NM(126), SITE(167320), t254349, uint32_t(5)); }); });
}
(void)({ const Value t254350 = p_100985; ({ const Value t254351[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16254)}; invoke(t254350, NM(126), SITE(167321), t254351, uint32_t(5)); }); });
(void)({ const Value t254352 = p_100985; ({ const Value t254353[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16255), Value(0.008)}; invoke(t254352, NM(183), SITE(167322), t254353, uint32_t(3)); }); });
(void)({ const Value t254354 = p_100985; ({ const Value t254355[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t254356 = p_100985; ({ const Value t254357[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16256)}), listed({Value(1.0), TX(16257)})}; invoke(t254356, NM(236), SITE(167323), t254357, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t254354, NM(126), SITE(167324), t254355, uint32_t(7)); }); });
(void)({ const Value t254358 = p_100985; ({ const Value t254359[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16258), Value(1.0), Value(0.02)}; invoke(t254358, NM(126), SITE(167325), t254359, uint32_t(7)); }); });
(void)({ const Value t254360 = p_100985; ({ const Value t254361[] = {TX(16259), Value(0.19), Value(0.99), Value(0.036), TX(7078)}; invoke(t254360, NM(122), SITE(167326), t254361, uint32_t(5)); }); });
(void)({ const Value t254362 = p_100985; ({ const Value t254363[] = {Value(0.1), Value(0.92), Value(0.018), G.INK10_4944}; invoke(t254362, NM(112), SITE(167327), t254363, uint32_t(4)); }); });
(void)({ const Value t254364 = p_100985; ({ const Value t254365[] = {Value(0.17), Value(0.92), Value(0.018), G.INK10_4944}; invoke(t254364, NM(112), SITE(167328), t254365, uint32_t(4)); }); });
double w_100988 = (truthy(get(s2_100987, NM(363), SITE(167329))) ? (num(t_100986) * 31.0) : 0.4); double r_100989 = 0.062;
(void)({ const Value t254366 = p_100985; ({ const Value t254367[] = {Value(0.36), Value((0.975 - r_100989)), Value(0.07), Value((2.0 * r_100989)), TX(6089), Value(1.0), Value(0.008)}; invoke(t254366, NM(126), SITE(167330), t254367, uint32_t(7)); }); });
{ double n3_100992 = 0.0;
for (; (n3_100992 < 3.0); (n3_100992 = (n3_100992 + 1.0))) {
{
double y_100993 = (0.975 + ((std::sin((w_100988 + (({ double t254369 = n3_100992; (t254369 * num(G.TAU71_4940)); }) / 3.0))) * r_100989) * 0.72));
if ((std::cos((w_100988 + (({ double t254370 = n3_100992; (t254370 * num(G.TAU71_4940)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t254371 = p_100985; ({ const Value t254372[] = {Value(0.425), Value((y_100993 - 0.012)), Value(0.03), Value(0.024), TX(6977)}; invoke(t254371, NM(126), SITE(167331), t254372, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t254373 = p_100985; ({ const Value t254374[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_100987, NM(363), SITE(167332))) ? TX(4228) : TX(16260)), Value(1.0)}; invoke(t254373, NM(126), SITE(167333), t254374, uint32_t(6)); }); });
if (truthy(get(s2_100987, NM(363), SITE(167334)))) {
(void)({ const Value t254375 = p_100985; ({ const Value t254376[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_100988))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_100988))))})}), TX(4070), Value(0.006)}; invoke(t254375, NM(183), SITE(167335), t254376, uint32_t(3)); }); });
}
double X_100990 = (truthy(get(s2_100987, NM(363), SITE(167336))) ? (0.56 - (0.1 * Jmod((num(t_100986) * 0.16), 1.0))) : 0.62);
(void)({ const Value t254377 = p_100985; ({ const Value t254378[] = {Value((X_100990 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16261)}; invoke(t254377, NM(126), SITE(167337), t254378, uint32_t(5)); }); });
(void)({ const Value t254379 = p_100985; ({ const Value t254380[] = {Value(X_100990), Value(0.905), Value(0.1), Value(0.07), TX(3980)}; invoke(t254379, NM(126), SITE(167338), t254380, uint32_t(5)); }); });
(void)({ const Value t254381 = p_100985; ({ const Value t254382[] = {listed({listed({Value(X_100990), Value(0.965)}), listed({Value((X_100990 - 0.035)), Value(0.968)})}), TX(3758), Value(0.016)}; invoke(t254381, NM(183), SITE(167339), t254382, uint32_t(3)); }); });
(void)({ const Value t254383 = p_100985; ({ const Value t254384[] = {Value(X_100990), Value(0.77), Value(0.15), Value(0.085), TX(16262)}; invoke(t254383, NM(126), SITE(167340), t254384, uint32_t(5)); }); });
(void)({ const Value t254385 = p_100985; ({ const Value t254386[] = {Value((X_100990 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_4961, Value(0.01)}; invoke(t254385, NM(112), SITE(167341), t254386, uint32_t(6)); }); });
(void)({ const Value t254387 = p_100985; ({ const Value t254388[] = {Value((X_100990 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_4961, Value(0.0)}; invoke(t254387, NM(112), SITE(167342), t254388, uint32_t(5)); }); });
(void)({ const Value t254389 = p_100985; ({ const Value t254390[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16263), Value(1.0), Value(0.02)}; invoke(t254389, NM(126), SITE(167343), t254390, uint32_t(7)); }); });
(void)({ const Value t254391 = p_100985; ({ const Value t254392[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_4961}; invoke(t254391, NM(126), SITE(167344), t254392, uint32_t(5)); }); });
(void)({ const Value t254393 = p_100985; ({ const Value t254394[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_4961, Value(0.01)}; invoke(t254393, NM(112), SITE(167345), t254394, uint32_t(6)); }); });
(void)({ const Value t254395 = p_100985; ({ const Value t254396[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3980), Value(0.016)}; invoke(t254395, NM(255), SITE(167346), t254396, uint32_t(3)); }); });
(void)({ const Value t254397 = p_100985; ({ const Value t254398[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN5_4958}; invoke(t254397, NM(221), SITE(167347), t254398, uint32_t(2)); }); });
if (truthy(get(s2_100987, NM(363), SITE(167348)))) {
{
(void)({ const Value t254399 = p_100985; ({ const Value t254400[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t254399, NM(314), SITE(167349), t254400, uint32_t(6)); }); });
{ double n3_100994 = 0.0;
for (; (n3_100994 < 4.0); (n3_100994 = (n3_100994 + 1.0))) {
{
Value u_100995 = f58(t_100986, 1.3, n3_100994, Value(4.0), undefined);
(void)({ const Value t254402 = p_100985; ({ const Value t254403[] = {Value(((X_100990 - 0.03) + (num(u_100995) * 0.05))), Value((0.95 - (num(u_100995) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_100994) & i32(1.0))))), Value(n3_100994), Value((n3_100994 + 4.4)), TX(16264), Value(0.005)}; invoke(t254402, NM(175), SITE(167350), t254403, uint32_t(7)); }); });
}
} }
}
}
{ double n3_100996 = 0.0;
for (; (n3_100996 < 7.0); (n3_100996 = (n3_100996 + 1.0))) {
(void)({ const Value t254405 = p_100985; ({ const Value t254406[] = {Value((0.4 + (n3_100996 * 0.045))), Value(0.745), Value(0.013), Value(n3_100996), Value((n3_100996 + 4.0)), TX(16265), Value(0.004)}; invoke(t254405, NM(175), SITE(167351), t254406, uint32_t(7)); }); });
} }
return undefined;
}
// function 158042
Value w18685(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101069 = c.fn->held_()[0];  Value p2_101070 = c[0]; 
(void)({ const Value t254634[] = {p2_101070, get(P14_101069, NM(336), SITE(167463)), Value(G.PARK2_4955), Value(0.0)}; call(G.posts2_4981, undefined, t254634, uint32_t(4)); });
(void)({ const Value t254635 = p2_101070; ({ const Value t254636[] = {Value((-num(get(P14_101069, NM(336), SITE(167464))))), Value(({ double t254637 = G.PARK2_4955; (t254637 - G.DECK3_4953); })), Value((2.0 * num(get(P14_101069, NM(336), SITE(167465))))), Value(G.DECK3_4953), TX(16314)}; invoke(t254635, NM(126), SITE(167466), t254636, uint32_t(5)); }); });
(void)({ const Value t254638 = p2_101070; ({ const Value t254639[] = {Value(0.0), Value(G.PARK2_4955), Value(function(w18686, "", 1, {}, 2))}; invoke(t254638, NM(431), SITE(167467), t254639, uint32_t(3)); }); });
return undefined;
}
// function 158217
Value w18714(const Call& c) { (void)c;     Value c2_101149 = c[0]; 
return ({ const Value t254853 = c2_101149; ({ const Value t254854[] = {TX(3940), Value(function(w18715, "", 1, {c2_101149}, 2))}; invoke(t254853, NM(2211), SITE(167613), t254854, uint32_t(2)); }); });
}
// function 158250
Value w18727(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101175 = c.fn->held_()[0];  Value p_101176 = c[0]; 
Value d_101177 = ({ const Value t254901 = get(get(c2_101175, NM(77), SITE(167671)), NM(2224), SITE(167672)); truthy(t254901) ? t254901 : construct(global(NM(511), SITE(167673)), nullptr, uint32_t(0)); }); Value lit6_101178 = ({ const Value t254906 = ({ const Value t254905 = ({ const Value t254903 = get(get(c2_101175, NM(77), SITE(167674)), NM(3931), SITE(167675)); truthy(t254903) ? t254903 : Value(less(({ const Value t254902 = d_101177; invoke(t254902, NM(1267), SITE(167676), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t254905) ? t254905 : Value(less(({ const Value t254904 = d_101177; invoke(t254904, NM(1267), SITE(167677), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t254906) ? t254906 : Value((Jmod(num(get(c2_101175, NM(122), SITE(167678))), 40.0) < 26.0)); });
if (truthy(lit6_101178)) {
(void)({ const Value t254907 = p_101176; ({ const Value t254908[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t254907, NM(314), SITE(167679), t254908, uint32_t(6)); }); });
}
(void)({ const Value t254909 = p_101176; ({ const Value t254910[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2445), Value(0.0)}; invoke(t254909, NM(126), SITE(167680), t254910, uint32_t(6)); }); });
if (truthy(lit6_101178)) {
(void)({ const Value t254911 = p_101176; ({ const Value t254912[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_101175, NM(122), SITE(167681))) * 14.0))))), TX(16350), Value(0.0)}; invoke(t254911, NM(216), SITE(167682), t254912, uint32_t(6)); }); });
}
(void)({ const Value t254913 = p_101176; ({ const Value t254914[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4957}; invoke(t254913, NM(112), SITE(167683), t254914, uint32_t(4)); }); });
(void)({ const Value t254915 = p_101176; ({ const Value t254916[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4263), Value(0.0)}; invoke(t254915, NM(112), SITE(167684), t254916, uint32_t(5)); }); });
double h4_101179 = ({ double t254919 = Jmod(num(({ const Value t254917 = d_101177; invoke(t254917, NM(1267), SITE(167685), nullptr, uint32_t(0)); })), 12.0); (t254919 + (num(({ const Value t254918 = d_101177; invoke(t254918, NM(1268), SITE(167686), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_101180 = (num(({ const Value t254920 = d_101177; invoke(t254920, NM(1268), SITE(167687), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t254921 = p_101176; ({ const Value t254922[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_101179 / 12.0) * num(G.TAU71_4940))) * 0.018))), Value((0.2 + (std::cos(((h4_101179 / 12.0) * num(G.TAU71_4940))) * 0.018)))})}), G.INK10_4944, Value(0.006)}; invoke(t254921, NM(183), SITE(167688), t254922, uint32_t(3)); }); });
(void)({ const Value t254923 = p_101176; ({ const Value t254924[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_101180 * num(G.TAU71_4940))) * 0.029))), Value((0.2 + (std::cos((m3_101180 * num(G.TAU71_4940))) * 0.029)))})}), G.INK10_4944, Value(0.004)}; invoke(t254923, NM(183), SITE(167689), t254924, uint32_t(3)); }); });
if (truthy(get(get(c2_101175, NM(77), SITE(167690)), NM(3932), SITE(167691)))) {
return undefined;
}
if (truthy(lit6_101178)) {
(void)({ const Value t254925 = p_101176; ({ const Value t254926[] = {Value(0.04), Value(0.0), Value(function(w18728, "", 1, {c2_101175}, 2))}; invoke(t254925, NM(431), SITE(167692), t254926, uint32_t(3)); }); });
} else {
{
(void)({ const Value t254927 = p_101176; ({ const Value t254928[] = {TX(16351), TX(7118), Value(0.0)}; invoke(t254927, NM(217), SITE(167693), t254928, uint32_t(3)); }); });
(void)({ const Value t254929 = p_101176; ({ const Value t254930[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16352), Value(0.0)}; invoke(t254929, NM(126), SITE(167694), t254930, uint32_t(6)); }); });
}
}
return undefined;
}
// function 160373
Value w19049(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101890 = c[0]; 
for (Walk t256940(listed({Value(0.0), Value(0.42)})); t256940.next();) { Value a2_101891 = t256940.now();
{
(void)({ const Value t256941 = p3_101890; ({ const Value t256942[] = {a2_101891, Value((0.62 - (num(a2_101891) * 0.5))), Value(0.33), Value(0.0), TX(1636), Value(0.02)}; invoke(t256941, NM(112), SITE(169142), t256942, uint32_t(6)); }); });
{ double n3_101892 = 0.0;
for (; (n3_101892 < 9.0); (n3_101892 = (n3_101892 + 1.0))) {
(void)({ const Value t256944 = p3_101890; ({ const Value t256945[] = {listed({listed({a2_101891, Value((0.62 - (num(a2_101891) * 0.5)))}), listed({add(a2_101891, Value((std::cos((({ double t256946 = n3_101892; (t256946 * num(G.TAU74_5081)); }) / 9.0)) * 0.33))), Value(({ double t256948 = (0.62 - (num(a2_101891) * 0.5)); (t256948 + (std::sin((({ double t256947 = n3_101892; (t256947 * num(G.TAU74_5081)); }) / 9.0)) * 0.33)); }))})}), TX(16577), Value(0.005)}; invoke(t256944, NM(183), SITE(169143), t256945, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// plan 160566
Value w19080(const Call& c) { (void)c;     Value i_101977 = c[0]; Value wide4_101978 = c[1]; Value G16_101979 = c[2]; 
return made(SHAPE(1568), {Value(array()), Value(object()), get(G16_101979, NM(128), SITE(169307)), Value((num(get(G16_101979, NM(128), SITE(169308))) - 2.2)), add(get(G16_101979, NM(128), SITE(169309)), Value(2.2)), Value((num(get(G16_101979, NM(128), SITE(169310))) - 2.6)), Value((num(get(G16_101979, NM(128), SITE(169311))) - 1.35))});
}
// state 160568
Value w19082(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// up6 162538
double f19300(Value t_102597, double b_102590, double UP3_102591, Value t3_102594, double DOWN4_102595) { Globals& G = *now_; 
return ({ double t258527 = (0.62 * num(({ const Value t258525[] = {Value(((num(t_102597) - b_102590) / UP3_102591))}; call(G.clamp41_5164, undefined, t258525, uint32_t(1)); }))); (t258527 * (1.0 - num(({ const Value t258526[] = {t_102597, add(t3_102594, Value(0.05)), add(t3_102594, Value(DOWN4_102595))}; call(G.S23_5168, undefined, t258526, uint32_t(3)); })))); });
}
// clock3 162872
Value w19355(const Call& c) { (void)c;      
return Value((num(({ const Value t258868 = global(NM(1028), SITE(170560)); invoke(t258868, NM(939), SITE(170561), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 163085
Value w19383(const Call& c) { (void)c;   Box* top2_102771 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_102779 = c[0]; 
return Value(less(s2_102779, Value((num(top2_102771->v) * 0.0251)), 1));
}
// function 163888
Value w19500(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103168 = c[0]; 
return ({ const Value t260542[] = {p3_103168}; call(G.brick_1554, undefined, t260542, uint32_t(1)); });
}
// function 163998
Value w19529(const Call& c) { (void)c;   const Value c2_103206 = c.fn->held_()[0];  Value q2_103213 = c[0]; 
return Value(({ Value t260713 = get(q2_103213, NM(110), SITE(172387)); equal(t260713, get(c2_103206, NM(110), SITE(172388))); }));
}
// show 164682
Value w19642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103499 = c[0]; Value t261284 = c[1]; if (t261284.undef()) t261284 = Value(object()); Value o_103500 = t261284; 
(void)({ const Value t261285 = global(NM(50), SITE(172871)); ({ const Value t261286[] = {self, made(SHAPE(2693), {q2_103499, get(q2_103499, NM(419), SITE(172872)), q2_103499, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t261285, NM(427), SITE(172873), t261286, uint32_t(2)); }); });
(void)({ const Value t261287 = get(self, NM(930), SITE(172874)); ({ const Value t261288[] = {get(q2_103499, NM(110), SITE(172875)), ({ const Value t261289 = get(q2_103499, NM(1021), SITE(172876)); truthy(t261289) ? t261289 : Value(0.0); }), get(q2_103499, NM(3420), SITE(172877))}; invoke(t261287, NM(179), SITE(172878), t261288, uint32_t(3)); }); });
(void)({ Value t261291 = get(self, NM(1583), SITE(172879)); ({ const Value t261290 = ({ 0.0; undefined; }); set(t261291, NM(110), t261290, SITE(172880)); t261290; }); });
(void)({ const Value t261292 = get(get(self, NM(930), SITE(172881)), NM(236), SITE(172882)); set(self, NM(425), t261292, SITE(172883)); t261292; });
(void)({ const double t261293 = 1.0; set(get(self, NM(1343), SITE(172884)), NM(108), Value(t261293), SITE(172885)); t261293; });
Value s2_103501 = ({ const Value t261295 = ({ const Value t261294 = get(q2_103499, NM(1342), SITE(172886)); truthy(t261294) ? t261294 : get(q2_103499, NM(1900), SITE(172887)); }); truthy(t261295) ? t261295 : Value(1.0); }); Value set7_103502 = ({ Value t261296 = G.SETS4_5123; element(t261296, get(q2_103499, NM(419), SITE(172888))); });
(void)({ const Value t261297 = (truthy(set7_103502) ? Value(object()) : f5863(get(q2_103499, NM(419), SITE(172889)), q2_103499)); set(self, NM(1064), t261297, SITE(172890)); t261297; });
(void)({ const Value t261299 = made(SHAPE(2694), {s2_103501, Value(array()), ({ Value t261298 = listed({TX(3315), TX(4429), TX(4424)}); element(t261298, Jmod(num(s2_103501), 3.0)); })}); set(self, NM(167), t261299, SITE(172891)); t261299; });
const Value t261300 = listOf(listed({get(self, NM(4), SITE(172892)), get(self, NM(182), SITE(172893))})); Value w_103503 = element(t261300, 0.0); Value h4_103504 = element(t261300, 1.0);
if (truthy(w_103503)) {
(void)({ const Value t261301 = self; ({ const Value t261302[] = {w_103503, h4_103504}; invoke(t261301, NM(3848), SITE(172894), t261302, uint32_t(2)); }); });
}
(void)({ const Value t261303 = o_103500; set(self, NM(3622), t261303, SITE(172895)); t261303; });
return self;
}
// function 165332
Value w19741(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103887 = c.fn->held_()[0];  Value a2_103892 = c[0]; Value n3_103893 = c[1]; 
Value o_103894 = ({ const Value t262261 = G.lot3_5320; ({ const Value t262262[] = {c2_103887, n3_103893}; invoke(t262261, NM(101), SITE(173456), t262262, uint32_t(2)); }); });
return (less(o_103894, Value(0.01), 0) ? Value(array()) : listed({listed({a2_103892, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_103894)))}), listed({Value((num(a2_103892) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_103894)))}), listed({a2_103892, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_103894)))})}));
}
// goal 165939
Value w19812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263109 = self; needObject(t263109); Value w_104123 = get(t263109, NM(4), SITE(174153)); Value L3_104124 = get(t263109, NM(171), SITE(174154)); Value low9_104125 = get(t263109, NM(450), SITE(174155)); Value on13_104126 = get(t263109, NM(101), SITE(174156)); Value t_104127 = get(self, NM(122), SITE(174157)); Value P14_104129 = get(L3_104124, NM(2679), SITE(174158)); Value rest5_104130 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_104126)) {
return rest5_104130;
}
if (truthy(low9_104125)) {
return ({ Obj* t263110 = object(2); copyInto(t263110, rest5_104130); t263110->put(NM(853), Value(1.0)); Value{t263110}; });
}
if ((equal(on13_104126, TX(3013)) && less(t_104127, Value((G.RING2_5348 - 1.1)), 1))) {
{
if (less(t_104127, Value((num(get(G.END_5345, NM(1959), SITE(174159))) - 1.1)), 1)) {
return rest5_104130;
}
Value c2_104136 = get(L3_104124, NM(1120), SITE(174160)); double s2_104137 = ({ double t263111 = (num(w_104123) * 0.6); (t263111 / num(get(c2_104136, NM(4), SITE(174161)))); });
Value g_104138 = ({ Value t263114 = ({ Value t263112 = get(c2_104136, NM(7), SITE(174162)); add(t263112, Value((num(get(c2_104136, NM(4), SITE(174163))) / 2.0))); }); Value t263115 = ({ Value t263113 = get(c2_104136, NM(8), SITE(174164)); add(t263113, Value((num(get(c2_104136, NM(4), SITE(174165))) * 0.71))); }); double t263116 = (num(w_104123) / 2.0); f19813(Value(s2_104137), t263114, t263115, t263116, (num(get(L3_104124, NM(830), SITE(174166))) * 0.53)); });
return ({ Obj* t263117 = object(3); copyInto(t263117, g_104138); t263117->put(NM(7), Value(({ Value t263118 = get(g_104138, NM(7), SITE(174167)); Jmax(num(t263118), (num(w_104123) - (num(w_104123) * s2_104137))); }))); t263117->put(NM(853), Value(1.0)); Value{t263117}; });
}
}
return ({ Obj* t263119 = object(2); copyInto(t263119, ({ Value t263122 = get(L3_104124, NM(2), SITE(174168)); Value t263123 = ({ Value t263120 = get(P14_104129, NM(7), SITE(174169)); add(t263120, Value((num(get(P14_104129, NM(4), SITE(174170))) / 2.0))); }); Value t263124 = ({ Value t263121 = get(P14_104129, NM(8), SITE(174171)); add(t263121, get(P14_104129, NM(182), SITE(174172))); }); double t263125 = (num(w_104123) / 2.0); f19813(t263122, t263123, t263124, t263125, (num(get(L3_104124, NM(830), SITE(174173))) - 16.0)); })); t263119->put(NM(853), Value(1.0)); Value{t263119}; });
}
// at14 167163
Value f19971(Value c2_104825, Value f3_104826, double g_104817, double w_104815, double h4_104816) { Globals& G = *now_; 
return ({ const Value t264899 = ({ const Value t264896[] = {({ const Value t264897 = c2_104825; ({ const Value t264898[] = {TX(19)}; invoke(t264897, NM(41), SITE(175537), t264898, uint32_t(1)); }); }), Value(g_104817)}; construct(G.Pen7_5384, t264896, uint32_t(2)); }); ({ const Value t264900[] = {Value((w_104815 / 2.0)), Value((h4_104816 - (G.DOWN3_5393 * g_104817))), f3_104826}; invoke(t264899, NM(53), SITE(175538), t264900, uint32_t(3)); }); });
}
// trailer 167594
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105157 = c[0]; 
bool big3_105158 = less(({ const Value t265546[] = {get(q2_105157, NM(3252), SITE(175878))}; call(G.long3_5420, undefined, t265546, uint32_t(1)); }), Value(7.0), 1); double T4_105159 = (big3_105158 ? 1.1 : 3.3); double V3_105160 = (big3_105158 ? 3.5 : 6.95); double C5_105161 = (big3_105158 ? 0.0 : 1.0);
return made(SHAPE(2722), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_105158 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6954), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4726), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1760), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4726), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w20032, "back", 3, {}, 2)), Value(function(w20033, "live", 2, {Value(T4_105159), Value(C5_105161), q2_105157, Value(big3_105158), Value(V3_105160)}, 2)), Value(function(w20036, "over", 2, {Value(V3_105160)}, 2))});
}
// back 168507
Value w20180(const Call& c) { Globals& G = *now_; (void)c;     Value p_105540 = c[0]; Value w_105541 = c[1]; Value h4_105542 = c[2]; 
(void)({ const Value t266674[] = {p_105540, Value((-0.1)), add(w_105541, Value(0.2)), h4_105542, TX(17471)}; call(G.block6_5430, undefined, t266674, uint32_t(5)); });
(void)({ const Value t266675 = p_105540; ({ const Value t266676[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t266677 = p_105540; ({ const Value t266678[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17472)}), listed({Value(0.45), TX(17473)}), listed({Value(1.0), TX(1730)})}; invoke(t266677, NM(236), SITE(176307), t266678, uint32_t(7)); }); }), G.INK20_5408}; invoke(t266675, NM(126), SITE(176308), t266676, uint32_t(6)); }); });
(void)({ const Value t266679 = p_105540; ({ const Value t266680[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17474), Value(0.0)}; invoke(t266679, NM(221), SITE(176309), t266680, uint32_t(3)); }); });
(void)({ const Value t266681 = p_105540; ({ const Value t266682[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17475), Value(0.0)}; invoke(t266681, NM(126), SITE(176310), t266682, uint32_t(6)); }); });
(void)({ const Value t266683 = p_105540; ({ const Value t266684[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4129)}; invoke(t266683, NM(126), SITE(176311), t266684, uint32_t(5)); }); });
(void)({ const Value t266685 = p_105540; ({ const Value t266686[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4129)}; invoke(t266685, NM(126), SITE(176312), t266686, uint32_t(5)); }); });
(void)({ const Value t266687[] = {p_105540, Value(0.2), Value(1.16), Value(2.05), TX(4618), Value(0.23), Value(0.02)}; call(G.planks3_5439, undefined, t266687, uint32_t(7)); });
(void)({ const Value t266688 = p_105540; ({ const Value t266689[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17476), Value(0.1)}; invoke(t266688, NM(183), SITE(176313), t266689, uint32_t(3)); }); });
(void)({ const Value t266690[] = {p_105540, w_105541, TX(17413), Value(0.08)}; call(G.tarmac2_5429, undefined, t266690, uint32_t(4)); });
(void)({ const Value t266691 = p_105540; ({ const Value t266692[] = {Value(4.0), Value(1.08), Value(function(w20181, "", 1, {}, 2))}; invoke(t266691, NM(431), SITE(176314), t266692, uint32_t(3)); }); });
return undefined;
}
// railheld 169919
Value w20390(const Call& c) { (void)c;      
return f5996(1.0);
}
// back 170048
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value p_106220 = c[0]; Value w_106221 = c[1]; Value h4_106222 = c[2]; 
(void)({ const Value t268516[] = {p_106220, w_106221, h4_106222, made(SHAPE(2802), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5500, undefined, t268516, uint32_t(4)); });
(void)({ const Value t268517[] = {p_106220, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t268517, uint32_t(4)); });
(void)({ const Value t268518[] = {p_106220, Value(7.3), Value(0.1)}; call(G.eye3_5477, undefined, t268518, uint32_t(3)); });
{ double i_106223 = 0.0;
for (; (i_106223 < 15.0); (i_106223 = (i_106223 + 1.0))) {
{
double a2_106224 = (0.3 + (i_106223 * 0.56)); Value k_106225 = ({ Value t268520 = listed({TX(3315), TX(4429), TX(4424), TX(4423), TX(721), TX(4339)}); element(t268520, Jmod((i_106223 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS4_5170, k_106225))) {
(void)({ const Value t268521[] = {p_106220, Value(a2_106224), k_106225, made(SHAPE(2810), {Value(0.0), Value(((a2_106224 < 4.0) ? 1.0 : (-1.0))), ({ Value t268522 = listed({TX(61), TX(941), TX(60)}); element(t268522, Jmod(i_106223, 3.0)); }), Value(i_106223), Value(0.8)}), Value(0.34)}; call(G.man2_5418, undefined, t268521, uint32_t(5)); });
}
}
} }
(void)({ const Value t268523 = p_106220; ({ const Value t268524[] = {Value((-0.1)), Value(0.3), add(w_106221, Value(0.2)), Value(0.08), TX(17796), Value(0.0)}; invoke(t268523, NM(126), SITE(177206), t268524, uint32_t(6)); }); });
return undefined;
}
// over 170095
Value w20419(const Call& c) { (void)c;     Value p_106241 = c[0]; 
return ({ const Value t268584 = p_106241; ({ const Value t268585[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t268584, NM(314), SITE(177236), t268585, uint32_t(5)); }); });
}
// over 170279
Value w20449(const Call& c) { (void)c;     Value p_106319 = c[0]; 
for (Walk t268836(listed({Value(2.6), Value(5.0)})); t268836.next();) { Value a2_106320 = t268836.now();
{
(void)({ const Value t268837 = p_106319; ({ const Value t268838[] = {listed({listed({a2_106320, Value(5.0)}), listed({a2_106320, Value(2.62)})}), TX(5572), Value(0.015)}; invoke(t268837, NM(183), SITE(177347), t268838, uint32_t(3)); }); });
(void)({ const Value t268839 = p_106319; ({ const Value t268840[] = {listed({listed({Value((num(a2_106320) - 0.25)), Value(2.48)}), listed({add(a2_106320, Value(0.25)), Value(2.48)}), listed({add(a2_106320, Value(0.11)), Value(2.66)}), listed({Value((num(a2_106320) - 0.11)), Value(2.66)})}), TX(16854)}; invoke(t268839, NM(221), SITE(177348), t268840, uint32_t(2)); }); });
(void)({ const Value t268841 = p_106319; ({ const Value t268842[] = {a2_106320, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t268841, NM(314), SITE(177349), t268842, uint32_t(5)); }); });
}
}
return undefined;
}
// ninety4 170772
Value w20546(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106639 = c[0]; 
return ({ const Value t269573[] = {Value(0.86), Value(0.0), Value(function(w20547, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(6954), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w20548, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269573, uint32_t(4)); });
}
// function 170777
Value w20549(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106647 = c[0]; 
(void)({ const Value t269587 = p2_106647; ({ const Value t269588[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t269589 = p2_106647; ({ const Value t269590[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17667)}), listed({Value(0.5), TX(17668)}), listed({Value(1.0), TX(17669)})}; invoke(t269589, NM(236), SITE(177707), t269590, uint32_t(7)); }); }), G.INK21_5463, Value(0.002), Value(0.003)}; invoke(t269587, NM(126), SITE(177708), t269588, uint32_t(8)); }); });
{ double i_106648 = 0.0;
for (; (i_106648 < 110.0); (i_106648 = (i_106648 + 1.0))) {
(void)({ const Value t269592 = p2_106647; ({ const Value t269593[] = {listed({listed({Value((i_106648 * 0.01)), Value(0.06)}), listed({Value((i_106648 * 0.01)), Value((truthy(Jmod(i_106648, 10.0)) ? 0.052 : 0.04))})}), TX(5340), Value(0.0012)}; invoke(t269592, NM(183), SITE(177709), t269593, uint32_t(3)); }); });
} }
{ double i_106649 = 0.0;
for (; (i_106649 < 44.0); (i_106649 = (i_106649 + 1.0))) {
(void)({ const Value t269595 = p2_106647; ({ const Value t269596[] = {listed({listed({Value((i_106649 * 0.0254)), Value(0.0)}), listed({Value((i_106649 * 0.0254)), Value((truthy(Jmod(i_106649, 12.0)) ? 0.009 : 0.02))})}), TX(3823), Value(0.0014)}; invoke(t269595, NM(183), SITE(177710), t269596, uint32_t(3)); }); });
} }
(void)({ const Value t269597 = p2_106647; ({ const Value t269598[] = {TX(17666), Value(0.5), Value(0.026), Value(0.028), TX(5340)}; invoke(t269597, NM(122), SITE(177711), t269598, uint32_t(5)); }); });
(void)({ const Value t269599 = p2_106647; ({ const Value t269600[] = {TX(1393), Value(0.57), Value(0.028), Value(0.02), TX(5340), TX(11), Value(500.0)}; invoke(t269599, NM(122), SITE(177712), t269600, uint32_t(7)); }); });
(void)({ const Value t269601 = p2_106647; ({ const Value t269602[] = {TX(17963), Value(0.47), Value(0.006), Value(0.015), TX(3823)}; invoke(t269601, NM(122), SITE(177713), t269602, uint32_t(5)); }); });
(void)({ const Value t269603 = p2_106647; ({ const Value t269604[] = {TX(14283), Value(0.53), Value(0.006), Value(0.013), TX(3823), TX(11), Value(500.0)}; invoke(t269603, NM(122), SITE(177714), t269604, uint32_t(7)); }); });
return undefined;
}
// constructor 171212
Value w20641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_106928 = c[0]; Value name_106929 = c[1]; Value t270239 = c[2]; if (t270239.undef()) t270239 = Value(0.62); Value high4_106930 = t270239; 
(void)({ const Value t270240[] = {app_106928, name_106929, Value(array())}; superCall(self, c.fn, t270240, uint32_t(3), fresh); });
(void)({ const Value t270241 = high4_106930; set(self, NM(428), t270241, SITE(178013)); t270241; });
(void)({ const Value t270242 = made(SHAPE(2860), {Value(0.0), Value(array())}); set(self, NM(633), t270242, SITE(178014)); t270242; });
(void)({ const double t270243 = 0.0; set(self, NM(122), Value(t270243), SITE(178015)); t270243; });
return self;
}
// inUnits 171600
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value t_107061 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(554), SITE(178615)), NM(899), SITE(178616)), 0.0), Value(1.0))) {
(void)(t_107061 = ({ const Value t270803 = t_107061; ({ const Value t270804[] = {regex(TX(18097), "g"), Value(function(w20697, "", 2, {}, 2))}; invoke(t270803, NM(1536), SITE(178617), t270804, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(554), SITE(178618)), NM(412), SITE(178619)), 0.0), Value(1.0))) {
(void)(t_107061 = ({ const Value t270807 = ({ const Value t270805 = t_107061; ({ const Value t270806[] = {regex(TX(18098), "g"), Value(function(w20698, "", 2, {}, 2))}; invoke(t270805, NM(1536), SITE(178620), t270806, uint32_t(2)); }); }); ({ const Value t270808[] = {regex(TX(18099), "g"), Value(function(w20699, "", 2, {}, 2))}; invoke(t270807, NM(1536), SITE(178621), t270808, uint32_t(2)); }); }));
}
return t_107061;
}
// scene 171694
Value w20716(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107087 = c[0]; 
return ({ const Value t270912 = G.tale_4867; ({ const Value t270913[] = {get(self, NM(77), SITE(178709)), id_107087}; invoke(t270912, NM(1988), SITE(178710), t270913, uint32_t(2)); }); });
}
// closed 171701
Value w20719(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t270921 = self; ({ const Value t270922[] = {TX(2892)}; invoke(t270921, NM(4027), SITE(178718), t270922, uint32_t(1)); }); });
return undefined;
}
// steps_ 172096
Value w20781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107211 = c[0]; 
return glue({TX(18170), ({ const Value t271552[] = {get(g_107211, NM(1938), SITE(179450))}; call(G.h3_5539, undefined, t271552, uint32_t(1)); }), TX(18171), ({ const Value t271555 = ({ const Value t271553 = get(g_107211, NM(626), SITE(179451)); ({ const Value t271554[] = {Value(function(w20782, "", 1, {}, 2))}; invoke(t271553, NM(16), SITE(179452), t271554, uint32_t(1)); }); }); ({ const Value t271556[] = {TX(2)}; invoke(t271555, NM(17), SITE(179453), t271556, uint32_t(1)); }); }), TX(18172)});
}
// deal 172120
Value w20789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107234 = c[0]; 
return ({ const Value t271598[] = {get(self, NM(106), SITE(179490)), made(SHAPE(2880), {id_107234, ({ const Value t271603 = ({ Value t271600; t271600 = ({ const Value t271601 = get(self, NM(3526), SITE(179491)); const Value t271602 = get(t271601, NM(422), SITE(179492)); if (t271602.none()) goto L271599; call(t271602, t271601, nullptr, uint32_t(0)); }); L271599: t271600; }); !t271603.none() ? t271603 : Value(2.0); })})}; call(G.newCareer_6760, undefined, t271598, uint32_t(2)); });
}
// function 172141
Value w20804(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107267 = c[0]; 
return ({ const Value t271769 = self; ({ const Value t271770[] = {c2_107267}; invoke(t271769, NM(1380), SITE(179676), t271770, uint32_t(1)); }); });
}
// function 172183
Value w20827(const Call& c) { (void)c;     Value c2_107315 = c[0]; 
return get(c2_107315, NM(1961), SITE(179824));
}
// feel 172235
Value w20845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107368 = c[0]; 
Value n3_107369 = ({ const Value t272043[] = {made(SHAPE(776), {get(f3_107368, NM(167), SITE(179916))})}; call(G.feelAt_4731, undefined, t272043, uint32_t(1)); }); Value l_107370 = element(G.FEEL_4730, n3_107369); Value x_107371 = ({ Value t272044 = G.FEEL_4730; element(t272044, add(n3_107369, Value(1.0))); }); double up6_107372 = (looseEqual(get(f3_107368, NM(1200), SITE(179919)), null) ? 0.0 : ({ double t272045 = std::floor(num(get(f3_107368, NM(167), SITE(179917)))); (t272045 - std::floor(num(get(f3_107368, NM(1200), SITE(179918))))); }));
return glue({TX(18301), ((up6_107372 > 0.0) ? glue({TX(18302), Value(up6_107372), TX(18075)}) : TX(2)), TX(18303), Value(std::floor(num(get(f3_107368, NM(167), SITE(179920))))), TX(18304), ({ const Value t272046[] = {get(l_107370, NM(397), SITE(179921))}; call(G.h3_5539, undefined, t272046, uint32_t(1)); }), TX(18305), (looseEqual(get(f3_107368, NM(1200), SITE(179922)), null) ? TX(2) : TX(2847)), TX(18306), get(f3_107368, NM(167), SITE(179923)), TX(18307), (looseEqual(get(f3_107368, NM(1200), SITE(179925)), null) ? TX(2) : glue({TX(18308), get(f3_107368, NM(1200), SITE(179924)), TX(18307)})), ({ const Value t272051 = ({ const Value t272049 = ({ const Value t272047 = G.FEEL_4730; ({ const Value t272048[] = {Value(1.0)}; invoke(t272047, NM(211), SITE(179926), t272048, uint32_t(1)); }); }); ({ const Value t272050[] = {Value(function(w20846, "", 1, {}, 2))}; invoke(t272049, NM(16), SITE(179927), t272050, uint32_t(1)); }); }); ({ const Value t272052[] = {TX(2)}; invoke(t272051, NM(17), SITE(179928), t272052, uint32_t(1)); }); }), TX(18309), ({ const Value t272053[] = {get(l_107370, NM(1980), SITE(179929))}; call(G.h3_5539, undefined, t272053, uint32_t(1)); }), TX(2649), (truthy(x_107371) ? glue({TX(18310), get(x_107371, NM(53), SITE(179930)), TX(18311), ({ const Value t272054[] = {({ Value t272058 = ({ const Value t272055 = element(get(x_107371, NM(1980), SITE(179931)), 0.0); invoke(t272055, NM(1979), SITE(179932), nullptr, uint32_t(0)); }); add(t272058, ({ const Value t272056 = get(x_107371, NM(1980), SITE(179933)); ({ const Value t272057[] = {Value(1.0)}; invoke(t272056, NM(211), SITE(179934), t272057, uint32_t(1)); }); })); })}; call(G.h3_5539, undefined, t272054, uint32_t(1)); }), TX(2649)}) : TX(2)), TX(2694)});
}
// slip 172253
Value w20855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107390 = c[0]; 
if (truthy(get(get(get(self, NM(77), SITE(179992)), NM(1993), SITE(179993)), NM(412), SITE(179994)))) {
return ({ const Value t272103 = self; ({ const Value t272104[] = {v_107390}; invoke(t272103, NM(4044), SITE(179995), t272104, uint32_t(1)); }); });
}
Value p_107391 = get(get(self, NM(77), SITE(179996)), NM(1993), SITE(179997)); Value sum5_107392 = element(get(v_107390, NM(1955), SITE(179998)), 0.0); const Value t272107 = listOf(({ const Value t272105 = self; ({ const Value t272106[] = {v_107390}; invoke(t272105, NM(4043), SITE(179999), t272106, uint32_t(1)); }); })); Value tin_107393 = element(t272107, 0.0); Value facts_107394 = element(t272107, 1.0);
return made(SHAPE(2882), {get(p_107391, NM(64), SITE(180000)), (truthy(get(p_107391, NM(2122), SITE(180001))) ? TX(15924) : TX(2)), glue({TX(18322), (truthy(get(p_107391, NM(2122), SITE(180002))) ? TX(2786) : TX(2)), TX(4798), (truthy(get(p_107391, NM(541), SITE(180010))) ? get(p_107391, NM(541), SITE(180003)) : (truthy(get(p_107391, NM(2122), SITE(180009))) ? TX(18323) : (truthy(get(p_107391, NM(2007), SITE(180008))) ? glue({get(p_107391, NM(2007), SITE(180004)), TX(18324), (less(get(p_107391, NM(2007), SITE(180005)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16179)}) : (truthy(({ const Value t272108 = get(p_107391, NM(1912), SITE(180006)); ({ const Value t272109[] = {Value(function(w20856, "", 1, {}, 2))}; invoke(t272108, NM(55), SITE(180007), t272109, uint32_t(1)); }); })) ? TX(18325) : TX(2874))))), TX(2694), tin_107393, (truthy(lengthOf(facts_107394, SITE(180012))) ? ({ const Value t272110 = self; ({ const Value t272111[] = {facts_107394}; invoke(t272110, NM(1835), SITE(180011), t272111, uint32_t(1)); }); }) : TX(2)), TX(18211), ({ const Value t272112[] = {get(v_107390, NM(37), SITE(180013))}; call(G.h3_5539, undefined, t272112, uint32_t(1)); }), TX(2649), (truthy(lengthOf(get(p_107391, NM(1912), SITE(180017)), SITE(180018))) ? glue({TX(18326), ({ const Value t272115 = ({ const Value t272113 = get(p_107391, NM(1912), SITE(180014)); ({ const Value t272114[] = {Value(function(w20857, "", 2, {}, 2))}; invoke(t272113, NM(16), SITE(180015), t272114, uint32_t(1)); }); }); ({ const Value t272116[] = {TX(2)}; invoke(t272115, NM(17), SITE(180016), t272116, uint32_t(1)); }); }), TX(2705)}) : TX(2)), TX(18327), ({ const Value t272117[] = {get(sum5_107392, NM(37), SITE(180019))}; call(G.h3_5539, undefined, t272117, uint32_t(1)); }), TX(2649)}), ({ const Value t272118 = self; ({ const Value t272119[] = {element(get(sum5_107392, NM(1952), SITE(180020)), 0.0)}; invoke(t272118, NM(1961), SITE(180021), t272119, uint32_t(1)); }); })});
}
// function 172329
Value w20895(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107462 = c.fn->held_()[0];   
return ({ const Value t272423 = ({ const Value t272421 = l_107462; ({ const Value t272422[] = {Value(function(w20896, "", 1, {self}, 2))}; invoke(t272421, NM(16), SITE(180320), t272422, uint32_t(1)); }); }); ({ const Value t272424[] = {TX(2)}; invoke(t272423, NM(17), SITE(180321), t272424, uint32_t(1)); }); });
}
// function 172380
Value w20906(const Call& c) { (void)c;     const Value t272481 = listOf(c[0]); Value w_107491 = element(t272481, 0.0); 
return w_107491;
}
// f2 172836
Value w20959(const Call& c) { (void)c;     Value v_107560 = c[0]; Value t272710 = c[1]; if (t272710.undef()) t272710 = Value(3.0); Value d_107561 = t272710; 
return (looseEqual(v_107560, null) ? TX(2) : ({ const Value t272711 = v_107560; ({ const Value t272712[] = {d_107561}; invoke(t272711, NM(174), SITE(180614), t272712, uint32_t(1)); }); }));
}
// function 173772
Value w21062(const Call& c) { Globals& G = *now_; (void)c;     Value v_107674 = c[0]; 
(void)(G.byDown_5658 = (truthy(v_107674) ? 0.0 : 1.0));
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// tiltNow 174092
static Sleeper g21112(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_107716 = get(G.tilt_5772, NM(520), SITE(181516)); Value now4_107717 = (co_await Wait{({ const Value t273654 = G.tilt_5772; ({ const Value t273655[] = {Value(!!truthy(get(get(G.S36_5579, NM(2361), SITE(181517)), NM(3010), SITE(181518))))}; invoke(t273654, NM(179), SITE(181519), t273655, uint32_t(1)); }); })});
if (truthy(({ const Value t273657 = ({ const bool t273656 = !equal(now4_107717, was_107716); !t273656 ? Value(t273656) : element(G.TILTED_5771, now4_107717); }); !truthy(t273657) ? t273657 : G.sheet9_5774; }))) {
{
(void)({ const Value t273658 = G.shown2_5779; ({ const Value t273659[] = {TX(18503)}; invoke(t273658, NM(232), SITE(181520), t273659, uint32_t(1)); }); });
(void)({ const Value t273660[] = {(equal(now4_107717, TX(2783)) ? TX(18504) : TX(18505)), TX(4967), Value(4000.0)}; call(G.say3_6970, undefined, t273660, uint32_t(3)); });
}
}
if (equal(G.sheet9_5774, TX(18506))) {
(void)f6059(G.sheet9_5774, Value(true));
}
co_return undefined;
}
Value w21112(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21112(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 174134
Value w21136(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_107749 = c.fn->held_()[0]; const Value m3_107748 = c.fn->held_()[1];  Value k_107753 = c[0]; 
const Value t273778 = listOf(({ const Value t273776 = G.RULES_4003; ({ const Value t273777[] = {Value(function(w21137, "", 1, {k_107753}, 2))}; invoke(t273776, NM(355), SITE(181644), t273777, uint32_t(1)); }); })); Value name_107754 = element(t273778, 1.0); Value o_107755 = element(t273778, 2.0); Value note2_107756 = element(t273778, 4.0);
return ({ const Value t273779[] = {add(TX(18508), k_107753), name_107754, ((equal(k_107753, TX(51)) && equal(get(G.S36_5579, NM(1019), SITE(181647)), TX(38))) ? ({ const Value t273782 = ({ const Value t273780 = o_107755; ({ const Value t273781[] = {Value(function(w21138, "", 2, {}, 2))}; invoke(t273780, NM(16), SITE(181645), t273781, uint32_t(1)); }); }); ({ const Value t273783[] = {Value(1.0)}; invoke(t273782, NM(211), SITE(181646), t273783, uint32_t(1)); }); }) : o_107755), (equal(k_107753, TX(51)) ? call(G.boxNow_5651, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5579, NM(2327), SITE(181648)), k_107753)), add(note2_107756, (truthy(({ const Value t273784 = fr_107749; ({ const Value t273785[] = {k_107753}; invoke(t273784, NM(277), SITE(181649), t273785, uint32_t(1)); }); })) ? TX(18589) : TX(2))), (truthy(({ const Value t273786 = m3_107748; ({ const Value t273787[] = {k_107753}; invoke(t273786, NM(277), SITE(181650), t273787, uint32_t(1)); }); })) ? TX(4869) : TX(2))}; call(G.ask_5786, undefined, t273779, uint32_t(6)); });
}
// only 174219
Value w21182(const Call& c) { (void)c;     Value o_107831 = c[0]; Value l_107832 = c[1]; 
return ({ const Value t274095 = global(NM(50), SITE(181933)); ({ const Value t274096[] = {({ const Value t274097 = l_107832; ({ const Value t274098[] = {Value(function(w21183, "", 1, {o_107831}, 2))}; invoke(t274097, NM(16), SITE(181934), t274098, uint32_t(1)); }); })}; invoke(t274095, NM(1082), SITE(181935), t274096, uint32_t(1)); }); });
}
// page 174943
Value w21342(const Call& c) { Globals& G = *now_; (void)c;     Value d_107939 = c[0]; 
if (!truthy(get(G.S36_5579, NM(2337), SITE(182472)))) {
return undefined;
}
if (truthy(({ const Value t274741 = G.sheet9_5774; !truthy(t274741) ? t274741 : Value(!equal(G.sheet9_5774, TX(2974))); }))) {
{
Value k_107940 = ({ const Value t274742 = G.PAGES2_5778; ({ const Value t274743[] = {Value(function(w21343, "", 1, {}, 2))}; invoke(t274742, NM(16), SITE(182473), t274743, uint32_t(1)); }); });
(void)f6059(element(k_107940, ({ Value t274747 = ({ Value t274746 = add(({ const Value t274744 = k_107940; ({ const Value t274745[] = {G.sheet9_5774}; invoke(t274744, NM(357), SITE(182474), t274745, uint32_t(1)); }); }), d_107939); add(t274746, lengthOf(k_107940, SITE(182475))); }); Jmod(num(t274747), num(lengthOf(k_107940, SITE(182476)))); })), Value(true));
(void)({ const Value t274748[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274748, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_5774)) {
{
Value v_107942 = ({ const Value t274752 = ({ Arr* t274749 = array(1); spread(t274749, ({ const Value t274750 = global(NM(5), SITE(182477)); ({ const Value t274751[] = {TX(18941)}; invoke(t274750, NM(2373), SITE(182478), t274751, uint32_t(1)); }); })); Value{t274749}; }); ({ const Value t274753[] = {Value(function(w21344, "", 1, {}, 2))}; invoke(t274752, NM(16), SITE(182479), t274753, uint32_t(1)); }); });
(void)f6066(element(v_107942, ({ Value t274757 = ({ Value t274756 = add(({ const Value t274754 = v_107942; ({ const Value t274755[] = {(truthy(get(G.S36_5579, NM(1783), SITE(182481))) ? TX(4802) : get(G.S36_5579, NM(322), SITE(182480)))}; invoke(t274754, NM(357), SITE(182482), t274755, uint32_t(1)); }); }), d_107939); add(t274756, lengthOf(v_107942, SITE(182483))); }); Jmod(num(t274757), num(lengthOf(v_107942, SITE(182484)))); })), undefined);
(void)({ const Value t274758[] = {null}; call(G.point_5839, undefined, t274758, uint32_t(1)); });
}
}
}
return undefined;
}
// function 175636
Value w21360(const Call& c) { (void)c;     Value q2_107978 = c[0]; 
return (truthy(({ Value t274844; t274844 = ({ const Value t274845 = get(q2_107978, NM(1474), SITE(182616)); if (t274845.none()) goto L274843; get(t274845, NM(2405), SITE(182617)); }); L274843: t274844; })) ? get(get(get(q2_107978, NM(1474), SITE(182610)), NM(480), SITE(182611)), NM(3), SITE(182612)) : get(get(get(q2_107978, NM(77), SITE(182613)), NM(480), SITE(182614)), NM(3), SITE(182615)));
}
// function 175702
Value w21368(const Call& c) { (void)c;     Value b_107991 = c[0]; 
return ({ const Value t274894 = Value(function(w21369, "", 0, {b_107991}, 2)); set(b_107991, NM(3546), t274894, SITE(182683)); t274894; });
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f4, "draw.js:70 num"},
{(const void*)w198, "germanyview.js:107 function"},
{(const void*)w424, "road.js:190 function"},
{(const void*)w614, "figure.js:212 torch"},
{(const void*)f652, "fauna.js:101 limb2"},
{(const void*)w676, "fauna.js:193 function"},
{(const void*)w753, "roadyard.js:18 function"},
{(const void*)w867, "restplace.js:44 function"},
{(const void*)g903, "stationlocal.js:53 function"}, {(const void*)w903, "stationlocal.js:53 function"},
{(const void*)w1017, "stationlocal.js:122 function"},
{(const void*)g1042, "stationlocal.js:132 function"}, {(const void*)w1042, "stationlocal.js:132 function"},
{(const void*)w1063, "stationlocal.js:147 function"},
{(const void*)w1166, "stationwild.js:40 function"},
{(const void*)g1223, "stationwild.js:62 function"}, {(const void*)w1223, "stationwild.js:62 function"},
{(const void*)w1280, "stationrest.js:58 function"},
{(const void*)g1301, "stationrest.js:66 function"}, {(const void*)w1301, "stationrest.js:66 function"},
{(const void*)w1346, "stationmoonrest.js:32 function"},
{(const void*)w1560, "carpipes.js:25 function"},
{(const void*)f1636, "carart.js:1354 put6"},
{(const void*)w1759, "weather.js:225 function"},
{(const void*)w1892, "roadpaint.js:69 function"},
{(const void*)f1972, "roadview.js:138 lightning"},
{(const void*)f2080, "roadview.js:478 fits3"},
{(const void*)w2114, "roadview.js:535 function"},
{(const void*)w2120, "roadview.js:580 function"},
{(const void*)f2161, "roadview.js:641 board9"}, {(const void*)w2161, "roadview.js:641 board9"},
{(const void*)f2165, "roadview.js:645 lum2"},
{(const void*)f2175, "roadview.js:666 slew"},
{(const void*)f2208, "roadview.js:739 rope3"},
{(const void*)f2219, "roadview.js:161 toSun"},
{(const void*)w2305, "roadview.js:550 function"},
{(const void*)w2350, "roadview.js:799 function"},
{(const void*)w2442, "nevadaview.js:314 function"},
{(const void*)w2519, "nevadaland.js:159 function"},
{(const void*)w2521, "nevadaland.js:162 function"},
{(const void*)f2813, "asiaplaces.js:104 r"}, {(const void*)w2813, "asiaplaces.js:104 r"},
{(const void*)w2843, "africaplaces.js:45 function"},
{(const void*)w2933, "floridaview.js:332 function"},
{(const void*)f2944, "floridaplaces.js:48 sloughs"},
{(const void*)w2966, "floridaplaces.js:96 function"},
{(const void*)w3015, "moonlock.js:62 function"},
{(const void*)f3143, "mooncity.js:142 belt"},
{(const void*)f3150, "mooncity.js:147 rockAt"},
{(const void*)w3166, "mooncity.js:178 function"},
{(const void*)f3194, "mooncity.js:202 apron"}, {(const void*)w3194, "mooncity.js:202 apron"},
{(const void*)f3221, "mooncity.js:234 add10"},
{(const void*)f3257, "moonsky.js:71 guests"},
{(const void*)w3303, "moonlockview.js:127 function"},
{(const void*)w3320, "moonrest.js:40 function"},
{(const void*)w3434, "japantokyo.js:62 function"},
{(const void*)w3466, "japantokyo.js:135 function"},
{(const void*)f3501, "japantokyo.js:176 up6"},
{(const void*)f3637, "japanlittles.js:46 one8"},
{(const void*)f3640, "japancars.js:22 f3"},
{(const void*)w3705, "gallery.js:17 function"},
{(const void*)f3866, "mend.js:11 mend"},
{(const void*)f3871, "mend.js:15 put6"},
{(const void*)f4041, "form3.js:170 round13"},
{(const void*)w4043, "form3.js:171 function"},
{(const void*)f4068, "houses.js:15 settle"},
{(const void*)w4078, "houses.js:23 sheet"},
{(const void*)f4101, "houses.js:46 island"},
{(const void*)f4221, "meet.js:118 helper"}, {(const void*)w4221, "meet.js:118 helper"},
{(const void*)f4273, "cliffs.js:5 cliffs"},
{(const void*)w4326, "skin.js:17 weld"},
{(const void*)f4329, "skin.js:18 sy"},
{(const void*)f4524, "solid.js:133 quad2"},
{(const void*)w4543, "solid.js:151 function"},
{(const void*)w4582, "traffic.js:153 function"},
{(const void*)w4595, "traffic.js:376 function"},
{(const void*)f4657, "moonview.js:39 h4"},
{(const void*)w4661, "gl.js:246 function"},
{(const void*)w4688, "sides.js:11 clip"},
{(const void*)w4747, "order.js:10 function"},
{(const void*)f4829, "builder.js:90 put7"},
{(const void*)w5045, "career.js:424 function"},
{(const void*)w5048, "career.js:426 function"},
{(const void*)w5062, "career.js:506 function"},
{(const void*)f5228, "shopyard.js:6 yard2"},
{(const void*)w5342, "shopunder.js:37 at"},
{(const void*)w5343, "shopunder.js:39 function"},
{(const void*)w5433, "shopollie.js:171 at"},
{(const void*)w5505, "shophome.js:57 function"},
{(const void*)w5527, "shophome.js:67 function"},
{(const void*)w5630, "shopshed.js:201 function"},
{(const void*)f5635, "shopshed.js:214 cooks"}, {(const void*)w5635, "shopshed.js:214 cooks"},
{(const void*)w5639, "shopshed.js:219 function"},
{(const void*)w5651, "shopshed.js:226 function"},
{(const void*)w5661, "shopshed.js:238 view"},
{(const void*)f5737, "shoppaint.js:25 paint3"},
{(const void*)w6014, "main.js:50 function"},
{(const void*)w6029, "main.js:100 function"},
{(const void*)f6070, "main.js:468 placeOn"},
{(const void*)w6111, "clocks.js:1 core"},
{(const void*)w6151, "draw.js:82 function"},
{(const void*)w6156, "draw.js:86 clear"},
{(const void*)w6198, "draw.js:183 function"},
{(const void*)w6212, "draw.js:198 function"},
{(const void*)w6272, "dials2.js:32 bend"},
{(const void*)w6284, "dials2.js:63 function"},
{(const void*)w6347, "dials2.js:235 back"},
{(const void*)w6399, "dials2.js:365 function"},
{(const void*)w6406, "dials2.js:380 max"},
{(const void*)w6541, "dials.js:168 back"},
{(const void*)w6688, "dials.js:442 back"},
{(const void*)w6695, "dials.js:446 function"},
{(const void*)w6718, "dials.js:500 place"},
{(const void*)f6744, "dials.js:575 put6"},
{(const void*)w6750, "clocks.js:6 clamp3"},
{(const void*)w6949, "ready.js:27 constructor"},
{(const void*)w7104, "form.js:44 transform"},
{(const void*)w7152, "germanyview.js:23 longRoof"},
{(const void*)w7265, "germanydom.js:65 archbridge"},
{(const void*)f7267, "germanydom.js:66 poly2"},
{(const void*)w7281, "alpsview.js:7 near2"},
{(const void*)w7341, "alpsview.js:95 fences"},
{(const void*)w7371, "alpsview.js:144 band"},
{(const void*)w7409, "germanysights.js:33 function"},
{(const void*)w7516, "germanyland.js:51 wood"},
{(const void*)w7538, "germanyland.js:71 function"},
{(const void*)w7551, "germanyland.js:160 gate"},
{(const void*)w7637, "germanylittles.js:91 carriage"},
{(const void*)w7731, "roadcars.js:171 pick2"},
{(const void*)w7787, "roadfast.js:49 function"},
{(const void*)w7834, "roadclose.js:49 function"},
{(const void*)w7879, "roadroom.js:15 brave"},
{(const void*)w7927, "roadhand.js:40 strip"},
{(const void*)w7952, "roadhand.js:105 react"},
{(const void*)w8058, "figure.js:33 kick"},
{(const void*)w8098, "figure.js:74 up"},
{(const void*)w8113, "figure.js:89 sweep"},
{(const void*)w8157, "figure.js:134 offer"},
{(const void*)w8535, "stationplays.js:106 function"},
{(const void*)w8588, "stationlife.js:45 function"},
{(const void*)w8622, "stationlife.js:100 also"},
{(const void*)w8716, "stationlife.js:204 inside"},
{(const void*)w8768, "stationlife.js:260 table"},
{(const void*)w8828, "roadsky.js:51 draw"},
{(const void*)w8895, "bodylight.js:59 lamp2"},
{(const void*)w8903, "paint.js:77 draw"},
{(const void*)w8912, "paint.js:82 function"},
{(const void*)w8983, "carart.js:1331 function"},
{(const void*)w9118, "roadage.js:74 function"},
{(const void*)w9267, "clouds.js:115 constructor"},
{(const void*)w9281, "clouds.js:146 work"},
{(const void*)w9372, "wild.js:83 at14"},
{(const void*)w9646, "outside.js:13 ready4"},
{(const void*)w9652, "roaddust.js:6 function"},
{(const void*)w9670, "roaddust.js:53 function"},
{(const void*)w9790, "roadview.js:133 function"},
{(const void*)w9974, "alpsregions.js:5 summer"},
{(const void*)w10057, "alps.js:9 function"},
{(const void*)w10115, "nevadaview.js:37 sagebush"},
{(const void*)f10182, "nevadaview.js:251 d"},
{(const void*)w10229, "nevadaview.js:297 function"},
{(const void*)w10241, "nevadaview.js:342 function"},
{(const void*)w10327, "nevadaregions.js:8 only2"},
{(const void*)w10558, "nevadalittles.js:55 guitar"},
{(const void*)w10559, "nevadalittles.js:58 slottour"},
{(const void*)w10581, "nevadalittles.js:87 busker"},
{(const void*)w10625, "nevadalittles.js:135 guardpost"},
{(const void*)w10929, "africalittles.js:97 devil"},
{(const void*)w11022, "africaview.js:157 shop"},
{(const void*)f11024, "africaview.js:158 r"},
{(const void*)w11060, "stalls.js:38 board5"},
{(const void*)w11069, "africamarket.js:10 function"},
{(const void*)w11115, "africamarket.js:44 function"},
{(const void*)w11256, "asiaview.js:319 bikes"},
{(const void*)w11266, "asiaview.js:336 kite"},
{(const void*)w11345, "asiaplaces.js:172 function"},
{(const void*)w11346, "asiaplaces.js:174 jeeps"},
{(const void*)w11390, "asiaplaces.js:218 function"},
{(const void*)w11672, "asiabazaar.js:72 function"},
{(const void*)w11700, "asia.js:35 ground"},
{(const void*)w11755, "floridaview.js:31 baldcypress"},
{(const void*)w11761, "floridaview.js:46 add4"},
{(const void*)w11767, "floridaview.js:113 planted2"},
{(const void*)w11782, "floridaview.js:152 raceboats"},
{(const void*)w11798, "floridaview.js:172 function"},
{(const void*)w11819, "floridaview.js:197 watertank"},
{(const void*)w11870, "floridaview.js:255 kayaks"},
{(const void*)w11928, "floridaplaces.js:11 quay2"},
{(const void*)f11979, "floridaplaces.js:167 f3"},
{(const void*)w11981, "floridaplaces.js:170 stonefort"},
{(const void*)w12018, "floridaplaces.js:209 function"},
{(const void*)w12043, "floridaplaces.js:231 function"},
{(const void*)w12072, "floridaplaces.js:260 manateesign"},
{(const void*)w12108, "floridacity.js:8 function"},
{(const void*)w12141, "florida.js:7 N32"},
{(const void*)w12218, "moonlock.js:30 lockState"},
{(const void*)w12232, "moonplace.js:28 function"},
{(const void*)w12338, "moontown.js:60 function"},
{(const void*)f12455, "mooncity.js:240 s2"}, {(const void*)w12455, "mooncity.js:240 s2"},
{(const void*)w12467, "mooncity.js:244 set"},
{(const void*)w12468, "mooncity.js:244 apply"},
{(const void*)w12489, "moonlockview.js:23 port"},
{(const void*)w12571, "moonstation.js:68 lampsUnder"},
{(const void*)w12691, "japankit.js:16 susuki"},
{(const void*)w12708, "japankit.js:47 soft6"},
{(const void*)w12714, "japankit.js:53 panes4"},
{(const void*)w12753, "japankit.js:116 at14"},
{(const void*)w12869, "japanplaces.js:40 toriipath"},
{(const void*)w12888, "japanplaces.js:57 campers"},
{(const void*)w12924, "japanplaces.js:98 rim"},
{(const void*)w12961, "japanlittles.js:51 vending"},
{(const void*)w13066, "japanlittles.js:152 function"},
{(const void*)w13096, "japan.js:4 dry4"},
{(const void*)w13307, "sites.js:47 nose"},
{(const void*)w13361, "sites.js:125 conc"},
{(const void*)w13466, "stop.js:13 flat"},
{(const void*)w13525, "moon.js:26 function"},
{(const void*)w13707, "moon.js:161 function"},
{(const void*)f13718, "moon.js:163 P14"},
{(const void*)w13804, "form3.js:73 lean2"},
{(const void*)w13841, "meet.js:1 barrier"},
{(const void*)w13921, "skyline.js:8 nevada"},
{(const void*)w13996, "scene.js:105 function"},
{(const void*)w14040, "scene.js:130 function"},
{(const void*)w14045, "scene.js:134 function"},
{(const void*)w14077, "scene.js:163 function"},
{(const void*)w14091, "scene.js:177 C5"},
{(const void*)w14170, "scene.js:258 function"},
{(const void*)w14223, "scene.js:348 function"},
{(const void*)w14254, "pen.js:13 path3"},
{(const void*)w14354, "traffic.js:115 beam"},
{(const void*)w14468, "traffic.js:312 back"},
{(const void*)w14494, "traffic.js:363 back"},
{(const void*)w14530, "traffic.js:431 nose"},
{(const void*)w14605, "traffic.js:561 front"},
{(const void*)w14647, "traffic.js:636 first"},
{(const void*)w14691, "traffic.js:675 function"},
{(const void*)w14846, "young.js:459 function"},
{(const void*)f14860, "young.js:591 w"},
{(const void*)w14952, "street.js:542 draw"},
{(const void*)w15034, "tells.js:5 cell"},
{(const void*)f15077, "cars3.js:292 strip5"},
{(const void*)w15092, "cars3.js:440 bonnet"},
{(const void*)w15130, "cars2.js:337 rear"},
{(const void*)w15148, "groupc.js:13 rgb8"},
{(const void*)w15386, "herd.js:16 function"},
{(const void*)w15448, "folk.js:8 row"},
{(const void*)w15458, "yard.js:16 spotOf"},
{(const void*)w15528, "rear.js:6 slim3"},
{(const void*)w15595, "view.js:70 function"},
{(const void*)w15609, "view.js:80 function"},
{(const void*)w15687, "room.js:52 function"},
{(const void*)w15967, "scene.js:354 getUp"},
{(const void*)w15968, "scene.js:357 suit"},
{(const void*)w16190, "carbook.js:13 th"},
{(const void*)w16287, "garage.js:83 function"},
{(const void*)w16304, "crowd.js:24 db"},
{(const void*)w16341, "crowd.js:174 watch"},
{(const void*)w16348, "crowd.js:211 react"},
{(const void*)w16369, "crowd.js:241 function"},
{(const void*)w16370, "crowd.js:244 function"},
{(const void*)g16378, "crowd.js:255 load"}, {(const void*)w16378, "crowd.js:255 load"},
{(const void*)w16559, "surroundlife.js:161 function"},
{(const void*)w16580, "surroundlife.js:183 function"},
{(const void*)w16672, "surround.js:68 function"},
{(const void*)w16686, "surround.js:83 function"},
{(const void*)w16814, "surround.js:222 function"},
{(const void*)w16867, "station.js:37 sounding"},
{(const void*)w16891, "station.js:85 function"},
{(const void*)w16918, "station.js:138 cue"},
{(const void*)w16943, "station.js:172 toEar"},
{(const void*)w16959, "station.js:213 stop"},
{(const void*)f17000, "radio.js:53 side7"},
{(const void*)w17059, "announcer.js:82 function"},
{(const void*)w17066, "announcer.js:85 function"},
{(const void*)w17097, "announcer.js:113 function"},
{(const void*)w17107, "announcer.js:118 hush"},
{(const void*)f17415, "tour.js:133 d"}, {(const void*)w17415, "tour.js:133 d"},
{(const void*)w17426, "tour.js:178 car"},
{(const void*)w17462, "tilt.js:10 constructor"},
{(const void*)w17509, "pad.js:48 function"},
{(const void*)w17597, "story.js:127 tease"},
{(const void*)w17660, "story.js:248 log"},
{(const void*)w17747, "story.js:385 act"},
{(const void*)w17750, "story.js:391 with"},
{(const void*)w17833, "career.js:17 an"},
{(const void*)w17876, "career.js:189 plus"},
{(const void*)w17903, "career.js:237 flatK"},
{(const void*)w17937, "career.js:299 function"},
{(const void*)w18134, "career.js:580 bottle"},
{(const void*)w18135, "career.js:581 final"},
{(const void*)w18186, "career.js:638 price"},
{(const void*)w18375, "career.js:1039 function"},
{(const void*)w18477, "careerrun.js:117 quiet"},
{(const void*)w18496, "shoprudy.js:61 function"},
{(const void*)w18535, "shopmarta.js:1 cat"},
{(const void*)w18561, "shopmarta.js:5 constructor"},
{(const void*)w18663, "shopollie.js:23 lathe"},
{(const void*)w18685, "shopollie.js:81 function"},
{(const void*)w18714, "shopollie.js:106 function"},
{(const void*)w18727, "shopollie.js:110 function"},
{(const void*)w19049, "shopshed.js:51 function"},
{(const void*)w19080, "shopshed.js:80 plan"},
{(const void*)w19082, "shopshed.js:80 state"},
{(const void*)f19300, "shoplife.js:48 up6"},
{(const void*)w19355, "shopvoice.js:75 clock3"},
{(const void*)w19383, "shopsound.js:36 function"},
{(const void*)w19500, "shop.js:112 function"},
{(const void*)w19529, "shopview.js:26 function"},
{(const void*)w19642, "shopfilm.js:21 show"},
{(const void*)w19741, "firstplaces.js:119 function"},
{(const void*)w19812, "firstevening.js:88 goal"},
{(const void*)f19971, "lastweek.js:51 at14"},
{(const void*)w20031, "weekcard.js:63 trailer"},
{(const void*)w20180, "weekcard.js:178 back"},
{(const void*)w20390, "storyart.js:124 railheld"},
{(const void*)w20413, "storyart.js:134 back"},
{(const void*)w20419, "storyart.js:136 over"},
{(const void*)w20449, "storyart.js:150 over"},
{(const void*)w20546, "storyart.js:200 ninety4"},
{(const void*)w20549, "storyart.js:200 function"},
{(const void*)w20641, "storyart.js:243 constructor"},
{(const void*)w20696, "careerview.js:12 inUnits"},
{(const void*)w20716, "careerview.js:71 scene"},
{(const void*)w20719, "careerview.js:71 closed"},
{(const void*)w20781, "careerview.js:159 steps_"},
{(const void*)w20789, "careerview.js:168 deal"},
{(const void*)w20804, "careerview.js:182 function"},
{(const void*)w20827, "careerview.js:201 function"},
{(const void*)w20845, "careerview.js:232 feel"},
{(const void*)w20855, "careerview.js:242 slip"},
{(const void*)w20895, "careerview.js:270 function"},
{(const void*)w20906, "storyvoice.js:23 function"},
{(const void*)w20959, "main.js:123 f2"},
{(const void*)w21062, "main.js:295 function"},
{(const void*)g21112, "main.js:345 tiltNow"}, {(const void*)w21112, "main.js:345 tiltNow"},
{(const void*)w21136, "main.js:365 function"},
{(const void*)w21182, "main.js:403 only"},
{(const void*)w21342, "main.js:506 page"},
{(const void*)w21360, "main.js:653 function"},
{(const void*)w21368, "main.js:659 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
