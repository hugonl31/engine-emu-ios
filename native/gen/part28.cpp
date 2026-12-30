#include "game.hpp"
// art 10387
Value f126(Value K_7912, Value T4_7913, Value o_7914) { Globals& G = *now_; if (missing(o_7914)) o_7914 = Value(object()); 
Box* ox_7932 = box();
Box* P14_7933 = box();
const Value t1175 = K_7912; needObject(t1175); Value c2_7915 = get(t1175, NM(128), SITE(779)); Value css12_7916 = get(t1175, NM(233), SITE(780)); Value mixc16_7917 = get(t1175, NM(234), SITE(781)); Value L3_7918 = get(t1175, NM(171), SITE(782)); bool small11_7919 = !!truthy(get(T4_7913, NM(53), SITE(783))); double m3_7920 = ({ Value t1177 = get(T4_7913, NM(235), SITE(784)); (num(t1177) * num(({ const Value t1176 = get(o_7914, NM(236), SITE(785)); truthy(t1176) ? t1176 : Value(1.0); }))); }); Value dir_7921 = ({ const Value t1178 = get(o_7914, NM(114), SITE(786)); truthy(t1178) ? t1178 : Value(1.0); }); Value x_7922 = ({ Value t1180 = (small11_7919 ? get(T4_7913, NM(7), SITE(787)) : get(T4_7913, NM(83), SITE(788))); add(t1180, Value(((num(({ const Value t1179 = get(o_7914, NM(237), SITE(789)); truthy(t1179) ? t1179 : Value(0.0); })) * m3_7920) * num(dir_7921)))); }); double y_7923 = ({ Value t1182 = get(T4_7913, NM(8), SITE(790)); (num(t1182) - (num(({ const Value t1181 = get(o_7914, NM(238), SITE(791)); truthy(t1181) ? t1181 : Value(0.0); })) * m3_7920)); }); Value ink_7924 = ({ const Value t1183 = get(T4_7913, NM(48), SITE(792)); truthy(t1183) ? t1183 : get(T4_7913, NM(239), SITE(793)); }); Value mat5_7925 = (small11_7919 ? get(T4_7913, NM(161), SITE(794)) : get(T4_7913, NM(240), SITE(795))); Value X_7926 = Value(function(w127, "X", 1, {x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(m3_7920), dir_7921}, 2)); Value Y_7927 = Value(function(w128, "Y", 1, {Value(y_7923), Value(m3_7920)}, 2)); double w0_7928 = ((m3_7920 > 2.5) ? 1.0 : 0.7); bool edge5_7929 = (m3_7920 > 0.5); Value snow2_7930 = ({ const Value t1184[] = {K_7912}; call(G.snowOn_397, undefined, t1184, uint32_t(1)); }); Value col_7931 = Value(function(w129, "col", 1, {mat5_7925}, 2));
ox_7932->v = Value(0.0);
P14_7933->v = made(SHAPE(20), {Value(m3_7920), X_7926, Y_7927, dir_7921, col_7931, Value(function(w130, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_7932), 0)}, 0)), ({ const Value t1185[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_7925, undefined, t1185, uint32_t(1)); }), snow2_7930, get(T4_7913, NM(126), SITE(796)), c2_7915, Value(function(w131, "path", 1, {c2_7915, X_7926, Y_7927, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(m3_7920), dir_7921, Value(y_7923)}, 0)), Value(function(w132, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_7933), 0), col_7931, c2_7915, Value(edge5_7929), ink_7924, Value(w0_7928), mat5_7925}, 0)), Value(function(w133, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_7933), 0)}, 0)), Value(function(w134, "lines", 1, {ink_7924, Value(w0_7928), c2_7915, X_7926, Y_7927, col_7931, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(m3_7920), dir_7921, Value(y_7923), mat5_7925}, 0)), Value(function(w135, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_7933), 0), Value(m3_7920)}, 0)), Value(function(w136, "disc", 4, {c2_7915, X_7926, Y_7927, Value(m3_7920), col_7931, Value(edge5_7929), ink_7924, Value(w0_7928), x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923), mat5_7925}, 0)), Value(function(w137, "oval", 5, {c2_7915, X_7926, Y_7927, Value(m3_7920), col_7931, Value(edge5_7929), ink_7924, Value(w0_7928), x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923), mat5_7925}, 0)), Value(function(w138, "roof", 1, {snow2_7930, mat5_7925}, 2)), Value(function(w139, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_7933), 0), css12_7916, L3_7918, c2_7915}, 0)), Value(function(w140, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_7933), 0)}, 0)), Value(function(w141, "flood", 1, {L3_7918, Value(reinterpret_cast<uint64_t>(P14_7933), 0), c2_7915, Y_7927, css12_7916, Value(y_7923), Value(m3_7920)}, 0)), Value(function(w142, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_7933), 0), Value(m3_7920)}, 0)), Value(function(w143, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_7933), 0)}, 0)), Value(function(w144, "panes", 8, {Value(m3_7920), X_7926, dir_7921, Y_7927, c2_7915, css12_7916, mixc16_7917, L3_7918, col_7931, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(y_7923), mat5_7925}, 0)), Value(function(w145, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_7933), 0), Value(m3_7920), css12_7916, L3_7918, c2_7915}, 0)), Value(function(w147, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_7933), 0)}, 0)), Value(function(w149, "lamp", 2, {L3_7918, css12_7916, c2_7915, X_7926, Y_7927, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(m3_7920), dir_7921, Value(y_7923)}, 0)), Value(function(w150, "lamps", 2, {L3_7918, X_7926, Y_7927, c2_7915, css12_7916, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), Value(m3_7920), dir_7921, Value(y_7923)}, 0)), Value(function(w152, "shine", 3, {L3_7918, c2_7915, X_7926, Y_7927, Value(m3_7920), css12_7916, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923)}, 0)), Value(function(w153, "smoke", 5, {K_7912, mixc16_7917, L3_7918, c2_7915, X_7926, Value(m3_7920), Y_7927, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923)}, 0)), Value(function(w154, "tree", 3, {Value(m3_7920), K_7912, c2_7915, X_7926, Y_7927, mat5_7925, col_7931, mixc16_7917, ink_7924, L3_7918, css12_7916, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923)}, 0)), Value(function(w156, "text", 4, {Value(m3_7920), c2_7915, K_7912, css12_7916, mixc16_7917, L3_7918, X_7926, Y_7927, x_7922, Value(reinterpret_cast<uint64_t>(ox_7932), 0), dir_7921, Value(y_7923)}, 0))});
return P14_7933->v;
}
Value w126(const Call& c) { (void)c;  return Value(f126(c[0], c[1], c[2])); }
// flood 10471
Value w141(const Call& c) { (void)c;   const Value L3_7918 = c.fn->held_()[0]; Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_7915 = c.fn->held_()[2]; const Value Y_7927 = c.fn->held_()[3]; const Value css12_7916 = c.fn->held_()[4]; const double y_7923 = num(c.fn->held_()[5]); const double m3_7920 = num(c.fn->held_()[6]);  Value l_7983 = c[0]; Value t1255 = c[1]; if (t1255.undef()) t1255 = Value(0.4); Value a2_7984 = t1255; Value t1256 = c[2]; if (t1256.undef()) t1256 = Value(0.0); Value p_7985 = t1256; 
double v_7986 = (num(({ const Value t1257 = L3_7918; ({ const Value t1258[] = {p_7985}; invoke(t1257, NM(264), SITE(833), t1258, uint32_t(1)); }); })) * num(a2_7984));
if ((v_7986 < 0.01)) {
return undefined;
}
(void)({ const Value t1259 = P14_7933->v; ({ const Value t1260[] = {l_7983}; invoke(t1259, NM(244), SITE(834), t1260, uint32_t(1)); }); });
double a0_7987 = 1000000000.0; double a1_7988 = (-1000000000.0);
for (Walk t1261(l_7983); t1261.next();) { const Value t1262 = listOf(t1261.now()); Value b_7990 = element(t1262, 1.0);
{
(void)(a0_7987 = Jmin(a0_7987, num(b_7990)));
(void)(a1_7988 = Jmax(a1_7988, num(b_7990)));
}
}
Value G16_7989 = ({ const Value t1263 = c2_7915; ({ const Value t1264[] = {Value(0.0), Value(f128(Value(a0_7987), y_7923, m3_7920)), Value(0.0), Value(f128(Value(a1_7988), y_7923, m3_7920))}; invoke(t1263, NM(265), SITE(835), t1264, uint32_t(4)); }); });
(void)({ const Value t1265 = G16_7989; ({ const Value t1266[] = {Value(0.0), ({ const Value t1267[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_7986)))}; call(css12_7916, undefined, t1267, uint32_t(2)); })}; invoke(t1265, NM(43), SITE(836), t1266, uint32_t(2)); }); });
(void)({ const Value t1268 = G16_7989; ({ const Value t1269[] = {Value(0.45), ({ const Value t1270[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_7986))}; call(css12_7916, undefined, t1270, uint32_t(2)); })}; invoke(t1268, NM(43), SITE(837), t1269, uint32_t(2)); }); });
(void)({ const Value t1271 = G16_7989; ({ const Value t1272[] = {Value(1.0), ({ const Value t1273[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_7916, undefined, t1273, uint32_t(2)); })}; invoke(t1271, NM(43), SITE(838), t1272, uint32_t(2)); }); });
(void)({ const Value t1274 = G16_7989; set(c2_7915, NM(25), t1274, SITE(839)); t1274; });
(void)({ const Value t1275 = c2_7915; invoke(t1275, NM(161), SITE(840), nullptr, uint32_t(0)); });
return undefined;
}
// function 12081
Value w201(const Call& c) { (void)c;     Value R3_8607 = c[0]; 
return Value((truthy(get(R3_8607, NM(63), SITE(1619))) ? 1.0 : 0.0));
}
// dim12 16859
Value f273(Value q2_9220, Value css12_9199, Value mixc16_9200, Value K_9193, Value o_9197, Value L3_9201) { 
return ({ const Value t3855[] = {({ const Value t3856[] = {({ const Value t3857 = K_9193; ({ const Value t3858[] = {get(o_9197, NM(108), SITE(2433)), ({ const Value t3859 = L3_9201; ({ const Value t3860[] = {q2_9220}; invoke(t3859, NM(267), SITE(2434), t3860, uint32_t(1)); }); })}; invoke(t3857, NM(284), SITE(2435), t3858, uint32_t(2)); }); }), get(L3_9201, NM(78), SITE(2436)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9201, NM(263), SITE(2437)))))))}; call(mixc16_9200, undefined, t3856, uint32_t(3)); })}; call(css12_9199, undefined, t3855, uint32_t(1)); });
}
Value w273(const Call& c) { (void)c; const Value css12_9199 = c.fn->held_()[0]; const Value mixc16_9200 = c.fn->held_()[1]; const Value K_9193 = c.fn->held_()[2]; const Value o_9197 = c.fn->held_()[3]; const Value L3_9201 = c.fn->held_()[4]; return Value(f273(c[0], css12_9199, mixc16_9200, K_9193, o_9197, L3_9201)); }
// function 19095
Value w314(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_9506 = c.fn->held_()[1]; Box* b_9576 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_9577 = c[0]; Value i_9578 = c[1]; 
if (({ double t4788 = std::fabs((num(x2_9577) - num(top2_9501->v))); (t4788 < std::fabs(({ Value t4787 = element(X_9506, b_9576->v); (num(t4787) - num(top2_9501->v)); }))); })) {
(void)(b_9576->v = i_9578);
}
return undefined;
}
// cut3 19371
Value f351(Value a2_9750, Value b_9751, double v_9752, Value zones_9543) { 
return ({ const Value t4940 = zones_9543; ({ const Value t4941[] = {listed({a2_9750, Value(v_9752), b_9751})}; invoke(t4940, NM(2), SITE(3085), t4941, uint32_t(1)); }); });
}
// function 19032
Value w385(const Call& c) { Globals& G = *now_; (void)c;   const Value j_9859 = c.fn->held_()[0]; Box* wished_9444 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_9860 = f368(j_9859, journeys9_9430, JOURNEYS_9424, seed2_9420); Value H6_9861 = ({ Arr* t5083 = array(2); spread(t5083, ({ const Value t5084 = l_9860; ({ const Value t5085[] = {wished_9444->v}; invoke(t5084, NM(16), SITE(3216), t5085, uint32_t(1)); }); })); t5083->push(f378(element(f368(add(j_9859, Value(1.0)), journeys9_9430, JOURNEYS_9424, seed2_9420), 0.0), seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424)); Value{t5083}; }); Value n3_9862 = lengthOf(l_9860, SITE(3217)); Value first3_9864 = ({ const Value t5086 = l_9860; ({ const Value t5087[] = {Value(function(w387, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5086, NM(500), SITE(3218), t5087, uint32_t(1)); }); }); double last4_9865 = (less(first3_9864, Value(0.0), 0) ? (-1.0) : ({ double t5092 = (num(lengthOf(l_9860, SITE(3219))) - 1.0); (t5092 - num(({ const Value t5090 = ({ const Value t5089 = ({ Arr* t5088 = array(1); spread(t5088, l_9860); Value{t5088}; }); invoke(t5089, NM(201), SITE(3220), nullptr, uint32_t(0)); }); ({ const Value t5091[] = {Value(function(w388, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5090, NM(500), SITE(3221), t5091, uint32_t(1)); }); }))); }));
{ double i_9870 = (num(n3_9862) - 1.0);
for (; (i_9870 > Jmax(0.0, last4_9865)); (i_9870 = (i_9870 - 1.0))) {
(void)({ double t5098 = i_9870; ({ const Value t5097 = ({ const Value t5094[] = {element(H6_9861, i_9870), Value(({ Value t5095 = element(H6_9861, (i_9870 + 1.0)); (num(t5095) - f386(element(l_9860, i_9870), REG_9423)); })), ({ Value t5096 = element(H6_9861, (i_9870 + 1.0)); add(t5096, Value(f386(element(l_9860, i_9870), REG_9423))); })}; call(G.clamp4_220, undefined, t5094, uint32_t(3)); }); put(H6_9861, Value(t5098), t5097); t5097; }); });
} }
{ double i_9871 = 1.0;
for (; ({ double t5100 = i_9871; (t5100 <= ((last4_9865 < 0.0) ? (num(n3_9862) - 1.0) : last4_9865)); }); (i_9871 = (i_9871 + 1.0))) {
(void)({ double t5105 = i_9871; ({ const Value t5104 = ({ const Value t5101[] = {element(H6_9861, i_9871), Value(({ Value t5102 = element(H6_9861, (i_9871 - 1.0)); (num(t5102) - f386(element(l_9860, (i_9871 - 1.0)), REG_9423)); })), ({ Value t5103 = element(H6_9861, (i_9871 - 1.0)); add(t5103, Value(f386(element(l_9860, (i_9871 - 1.0)), REG_9423))); })}; call(G.clamp4_220, undefined, t5101, uint32_t(3)); }); put(H6_9861, Value(t5105), t5104); t5104; }); });
} }
return H6_9861;
}
// binoc 25673
Value w578(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
return ({ double t7865 = (num(y_10985) - 0.02); f555(x_10984, Value(t7865), 0.12, 0.06, ({ const Value t7864[] = {TX(75)}; call(tint4_10976, undefined, t7864, uint32_t(1)); }), undefined, area5_10979); });
}
// case 25678
Value w580(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value o_10982 = c.fn->held_()[3]; const Value area5_10979 = c.fn->held_()[4]; const Value line8_10977 = c.fn->held_()[5]; const Value c2_10973 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7];   
(void)({ double t7872 = (num(x_10984) - 0.2); double t7873 = (num(y_10985) - 0.42); f555(Value(t7872), Value(t7873), 0.42, 0.34, ({ const Value t7870[] = {({ const Value t7871 = get(o_10982, NM(149), SITE(5327)); truthy(t7871) ? t7871 : TX(363); })}; call(tint4_10976, undefined, t7870, uint32_t(1)); }), undefined, area5_10979); });
(void)f556(listed({listed({Value((num(x_10984) - 0.06)), Value((num(y_10985) - 0.08))}), listed({x_10984, y_10985}), listed({add(x_10984, Value(0.06)), Value((num(y_10985) - 0.08))})}), 0.02, undefined, line8_10977, c2_10973, w_10974);
return undefined;
}
// function 29013
Value w744(const Call& c) { (void)c;   Box* day17_11994 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_11995 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11992 = c.fn->held_()[2]; const bool dry6_11993 = truthy(c.fn->held_()[3]);  Value d_11996 = c[0]; 
if ((!equal(d_11996, day17_11994->v) || !truthy(was_11995->v))) {
{
(void)(day17_11994->v = d_11996);
(void)(was_11995->v = f742(({ const Value t11789[] = {d_11996}; call(q2_11992, undefined, t11789, uint32_t(1)); }), Value(dry6_11993)));
}
}
return was_11995->v;
}
// Y 30180
Value w811(const Call& c) { (void)c;   const Value PY_12412 = c.fn->held_()[0]; const Value i_12404 = c.fn->held_()[1]; const Value z_12418 = c.fn->held_()[2]; const double m3_12419 = num(c.fn->held_()[3]); const Value level2_12406 = c.fn->held_()[4]; const Value world_12408 = c.fn->held_()[5];  Value y_12421 = c[0]; Value t12780 = c[1]; if (t12780.undef()) t12780 = Value(0.0); Value x_12422 = t12780; 
return Value(({ Value t12782 = ({ const Value t12781[] = {f808(add(get(i_12404, NM(77), SITE(8186)), x_12422), level2_12406, world_12408), z_12418}; call(PY_12412, undefined, t12781, uint32_t(2)); }); (num(t12782) - (num(y_12421) * m3_12419)); }));
}
// function 31684
Value w944(const Call& c) { (void)c;     Value S37_12953 = c[0]; 
return ({ Obj* t14512 = object(5); copyInto(t14512, ({ const Value t14513 = S37_12953; ({ const Value t14514[] = {TX(672)}; invoke(t14513, NM(907), SITE(9215), t14514, uint32_t(1)); }); })); t14512->put(NM(143), Value(2.0)); t14512->put(NM(144), TX(964)); t14512->put(NM(141), Value(1.0)); t14512->put(NM(650), TX(317)); Value{t14512}; });
}
// function 33076
Value w1162(const Call& c) { (void)c;     Value a2_13424 = c[0]; 
return Value(({ const bool t17720 = true; set(a2_13424, NM(950), Value(t17720), SITE(11388)); t17720; }));
}
// function 33512
Value w1196(const Call& c) { (void)c;   const Value S37_13494 = c.fn->held_()[0];  Value b_13506 = c[0]; 
return ({ const Value t18495 = Value(function(w1197, "", 0, {b_13506, S37_13494}, 0)); call(t18495, undefined, nullptr, uint32_t(0)); });
}
// function 34590
static Sleeper g1329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13853 = c[0]; 
Value from3_13854 = ({ const Value t20647 = S37_13853; ({ const Value t20648[] = {TX(12), TX(9)}; invoke(t20647, NM(917), SITE(13339), t20648, uint32_t(2)); }); }); Value o_13855 = ({ const Value t20649 = S37_13853; ({ const Value t20650[] = {({ const Value t20651 = S37_13853; ({ const Value t20652[] = {TX(886), TX(672), TX(718), TX(671), TX(39)}; invoke(t20651, NM(917), SITE(13340), t20652, uint32_t(5)); }); }), from3_13854}; invoke(t20649, NM(918), SITE(13341), t20650, uint32_t(2)); }); }); Value d_13856 = ({ const Value t20653 = S37_13853; ({ const Value t20654[] = {({ const Value t20655 = S37_13853; ({ const Value t20656[] = {G.DOGS_1120}; invoke(t20655, NM(917), SITE(13342), t20656, uint32_t(1)); }); }), o_13855}; invoke(t20653, NM(919), SITE(13343), t20654, uint32_t(2)); }); });
(void)({ const Value t20657 = ({ 0.0; undefined; }); set(o_13855, NM(57), t20657, SITE(13344)); t20657; });
(void)(co_await Each{({ const Value t20658 = o_13855; ({ const Value t20659[] = {get(S37_13853, NM(7), SITE(13345)), get(S37_13853, NM(108), SITE(13346)), G.slow2_1119}; invoke(t20658, NM(916), SITE(13347), t20659, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20660 = S37_13853; ({ const Value t20661[] = {({ const Value t20662[] = {S37_13853, d_13856, ({ const Value t20663 = S37_13853; ({ const Value t20664[] = {Value(2.0), Value(3.0)}; invoke(t20663, NM(917), SITE(13348), t20664, uint32_t(2)); }); })}; call(G.sniff_6067, undefined, t20662, uint32_t(3)); }), ({ const Value t20665 = o_13855; ({ const Value t20666[] = {({ const Value t20667 = S37_13853; ({ const Value t20668[] = {TX(59), TX(762), TX(60)}; invoke(t20667, NM(917), SITE(13349), t20668, uint32_t(3)); }); }), Value(6.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t20665, NM(920), SITE(13350), t20666, uint32_t(3)); }); })}; invoke(t20660, NM(270), SITE(13351), t20661, uint32_t(2)); }); })});
if (truthy(({ const Value t20669 = S37_13853; ({ const Value t20670[] = {Value(0.5)}; invoke(t20669, NM(221), SITE(13352), t20670, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20671 = o_13855; ({ const Value t20672[] = {({ Value t20673 = get(S37_13853, NM(7), SITE(13353)); add(t20673, Value((num(get(o_13855, NM(114), SITE(13354))) * 1.6))); }), get(S37_13853, NM(108), SITE(13355)), G.slow2_1119}; invoke(t20671, NM(916), SITE(13356), t20672, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20674 = S37_13853; ({ const Value t20675[] = {({ const Value t20676[] = {S37_13853, d_13856, Value(2.0)}; call(G.sniff_6067, undefined, t20676, uint32_t(3)); }), ({ const Value t20677 = o_13855; ({ const Value t20678[] = {TX(682), Value(5.0)}; invoke(t20677, NM(920), SITE(13357), t20678, uint32_t(2)); }); })}; invoke(t20674, NM(270), SITE(13358), t20675, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20679 = S37_13853; ({ const Value t20680[] = {Value(0.4)}; invoke(t20679, NM(221), SITE(13359), t20680, uint32_t(1)); }); }))) {
{
(void)({ const bool t20681 = true; set(d_13856, NM(921), Value(t20681), SITE(13360)); t20681; });
(void)(co_await Each{({ const Value t20682 = o_13855; ({ const Value t20683[] = {TX(789), Value(3.0)}; invoke(t20682, NM(920), SITE(13361), t20683, uint32_t(2)); }); })});
(void)({ const bool t20684 = false; set(d_13856, NM(921), Value(t20684), SITE(13362)); t20684; });
}
}
(void)(co_await Each{({ const Value t20685 = o_13855; ({ const Value t20686[] = {Value((equal(from3_13854, TX(12)) ? 1.0 : (-1.0))), G.slow2_1119}; invoke(t20685, NM(922), SITE(13363), t20686, uint32_t(2)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 36352
Value f1390(Value id_14082, double r_14083, Value o_14084, Value f3_14085, Value P14_14077, Value MO_14078) { 
return ({ const Value t22204[] = {id_14082, Value(r_14083), ({ Obj* t22205 = object(5); t22205->put(NM(898), MO_14078); t22205->put(NM(325), Value(1.0)); t22205->put(NM(915), Value(1.0)); t22205->put(NM(488), Value(true)); copyInto(t22205, o_14084); Value{t22205}; }), f3_14085}; call(P14_14077, undefined, t22204, uint32_t(4)); });
}
// edge5 44294
Value f1585(Value s2_15293, double g_15294, Value r0_15266, Value r12_15267) { 
return listed({f1584(s2_15293, r0_15266, ({ Value t25393 = get(s2_15293, NM(1060), SITE(16676)); add(t25393, Value((g_15294 * num(get(s2_15293, NM(1058), SITE(16677)))))); })), ({ double t25397 = std::sqrt(({ double t25395 = (num(r12_15267) * num(r12_15267)); (t25395 - Jpow(num(({ Value t25394 = get(s2_15293, NM(636), SITE(16678)); add(t25394, Value((g_15294 * num(get(s2_15293, NM(1059), SITE(16679)))))); })), 2.0)); })); f1584(s2_15293, Value(t25397), ({ Value t25396 = get(s2_15293, NM(636), SITE(16680)); add(t25396, Value((g_15294 * num(get(s2_15293, NM(1059), SITE(16681)))))); })); })});
}
// of3 44667
Value f1626(Value k_15540, Value F6_15538) { 
return ({ const Value t25875 = ({ const Value t25873 = F6_15538; ({ const Value t25874[] = {Value(function(w1627, "", 1, {k_15540}, 2))}; invoke(t25873, NM(52), SITE(16947), t25874, uint32_t(1)); }); }); ({ const Value t25876[] = {Value(function(w1628, "", 1, {}, 2))}; invoke(t25875, NM(16), SITE(16948), t25876, uint32_t(1)); }); });
}
// shape4 47316
static Sleeper g1709(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_16226 = c[0]; Value w_16227 = c[1]; Value h4_16228 = c[2]; Value seed2_16229 = c[3]; Value t27867 = c[4]; if (t27867.undef()) t27867 = Value(0.0); Value ph_16230 = t27867; Value t27868 = c[5]; if (t27868.undef()) t27868 = Value(object()); Value p_16231 = t27868; Value t27869 = c[6]; if (t27869.undef()) t27869 = ({ const Value t27870[] = {Value(((num(w_16227) * num(h4_16228)) * 4.0))}; construct(global(NM(1135), SITE(18294)), t27870, uint32_t(1)); }); Value out10_16232 = t27869; 
(void)(co_await Each{call(G.tiles_6119, undefined, nullptr, uint32_t(0))});
double W8_16233 = (num(w_16227) / num(h4_16228)); Value z_16234 = ({ const Value t27871[] = {Value((num(w_16227) * num(h4_16228)))}; construct(global(NM(510), SITE(18295)), t27871, uint32_t(1)); }); Value flat10_16235 = (truthy(element(G.BILL_1387, kind3_16226)) ? ({ const Value t27872[] = {Value((num(w_16227) * num(h4_16228)))}; construct(global(NM(510), SITE(18296)), t27872, uint32_t(1)); }) : null); Value plane2_16236 = element(G.PLANE_1389, kind3_16226);
Value f3_16237 = undefined;
(void)(G.F__1381 = Value(1.0));
if (truthy(element(G.BILL_1387, kind3_16226))) {
{
const Value t27877 = listOf(({ const Value t27873 = G.BILL_1387; const Value t27874 = element(t27873, kind3_16226); ({ const Value t27875[] = {Value(W8_16233), seed2_16229, ({ const Value t27876[] = {seed2_16229, Value(30.0)}; call(G.dice3_1382, undefined, t27876, uint32_t(2)); }), p_16231}; call(t27874, t27873, t27875, uint32_t(4)); }); })); Value l_16239 = element(t27877, 0.0); Value how_16240 = element(t27877, 1.0); Value look7_16241 = element(t27877, 2.0); Value skin__16242 = ({ const Value t27878[] = {(co_await Each{({ const Value t27879[] = {w_16227, h4_16228, seed2_16229, ph_16230, l_16239, how_16240}; call(G.billow_6121, undefined, t27879, uint32_t(6)); })}), seed2_16229, ph_16230, look7_16241}; call(G.skin_1384, undefined, t27878, uint32_t(4)); }); Value q2_16243 = (equal(kind3_16226, TX(1592)) ? ({ const Value t27880[] = {skin__16242, Value(W8_16233), seed2_16229, ph_16230, p_16231, look7_16241}; call(G.anvil_6124, undefined, t27880, uint32_t(6)); }) : skin__16242); double e_16244 = (equal(kind3_16226, TX(1592)) ? 0.03 : (0.05 * Jmin(1.0, W8_16233)));
(void)(f3_16237 = Value(function(w1710, "f3", 3, {q2_16243, Value(W8_16233), Value(e_16244)}, 2)));
}
} else {
if (truthy(plane2_16236)) {
{
Value q2_16248 = ({ const Value t27881[] = {seed2_16229, ph_16230, ({ const Value t27882[] = {seed2_16229, Value(23.0)}; call(G.dice3_1382, undefined, t27882, uint32_t(2)); }), p_16231}; call(plane2_16236, undefined, t27881, uint32_t(4)); }); const Value t27883 = p_16231; needObject(t27883); Value t27884 = get(t27883, NM(1136), SITE(18297)); if (t27884.undef()) t27884 = Value(0.05); Value t0_16249 = t27884; Value t27885 = get(t27883, NM(1137), SITE(18298)); if (t27885.undef()) t27885 = Value(0.8); Value t1_16250 = t27885; Value t27886 = get(t27883, NM(299), SITE(18299)); if (t27886.undef()) t27886 = Value(1.0); Value wide4_16251 = t27886; Value t27887 = get(t27883, NM(177), SITE(18300)); if (t27887.undef()) t27887 = Value(1.0); Value size2_16252 = t27887; Value t27888 = get(t27883, NM(503), SITE(18301)); if (t27888.undef()) t27888 = Value(0.22); Value ends4_16253 = t27888;
(void)(f3_16237 = Value(function(w1711, "f3", 2, {t0_16249, t1_16250, Value(W8_16233), size2_16252, q2_16248, wide4_16251, seed2_16229, ends4_16253, p_16231}, 2)));
}
} else {
{
Value q2_16262 = ({ const Value t27889 = G.KIND10_1388; const Value t27890 = element(t27889, kind3_16226); ({ const Value t27891[] = {Value(W8_16233), seed2_16229, ph_16230, p_16231}; call(t27890, t27889, t27891, uint32_t(4)); }); }); double e_16263 = (equal(kind3_16226, TX(1592)) ? 0.04 : (0.09 * Jmin(1.0, (W8_16233 / 2.0))));
(void)(f3_16237 = Value(function(w1712, "f3", 2, {q2_16262, Value(W8_16233), Value(e_16263), kind3_16226}, 2)));
}
}
}
{ double j_16266 = 0.0;
for (; less(Value(j_16266), h4_16228, 0); (j_16266 = (j_16266 + 1.0))) {
{
double y_16267 = (1.0 - ((j_16266 + 0.5) / num(h4_16228))); double o_16268 = (j_16266 * num(w_16227));
{ double i_16269 = 0.0;
for (; less(Value(i_16269), w_16227, 0); (i_16269 = (i_16269 + 1.0))) {
{
(void)({ const Value t27894[] = {Value(((i_16269 + 0.5) / num(h4_16228))), Value(y_16267), Value((o_16268 + i_16269))}; call(f3_16237, undefined, t27894, uint32_t(3)); });
double q2_16270 = ((o_16268 + i_16269) * 4.0); Value n3_16271 = ({ Value t27896 = G.GRAIN_226; element(t27896, double(i32(({ double t27895 = ((o_16268 + i_16269) * 7.0); (t27895 + (j_16266 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t27898 = add(Value((num(({ const Value t27897[] = {G.A_1378}; call(G.clamp4_220, undefined, t27897, uint32_t(1)); })) * 254.9)), n3_16271); put(out10_16232, Value(q2_16270), t27898); t27898; });
(void)({ const Value t27903 = ({ double t27902 = (num(({ const Value t27899[] = {G.O_1380}; call(G.clamp4_220, undefined, t27899, uint32_t(1)); })) * 254.9); add(Value(t27902), ({ Value t27901 = G.GRAIN_226; element(t27901, double(i32((({ double t27900 = ((o_16268 + i_16269) * 7.0); (t27900 + (j_16266 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_16232, Value((q2_16270 + 3.0)), t27903); t27903; });
(void)({ double t27905 = (o_16268 + i_16269); ({ const Value t27904 = G.H2_1379; put(z_16234, Value(t27905), t27904); t27904; }); });
if (truthy(flat10_16235)) {
(void)({ double t27907 = (o_16268 + i_16269); ({ const Value t27906 = G.F__1381; put(flat10_16235, Value(t27907), t27906); t27906; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1387, kind3_16226)) ? Value((num(w_16227) * 0.6)) : w_16227)});
}
} }
double k_16238 = (num(h4_16228) * num(({ const Value t27908 = get(p_16231, NM(1138), SITE(18302)); !t27908.none() ? t27908 : Value(0.3); })));
{ double j_16272 = 0.0;
for (; less(Value(j_16272), h4_16228, 0); (j_16272 = (j_16272 + 1.0))) {
{
double o_16273 = (j_16272 * num(w_16227)); double a2_16274 = (truthy(j_16272) ? (-num(w_16227)) : 0.0); Value b_16275 = (({ double t27910 = j_16272; (t27910 < (num(h4_16228) - 1.0)); }) ? w_16227 : Value(0.0));
{ double i_16276 = 0.0;
for (; less(Value(i_16276), w_16227, 0); (i_16276 = (i_16276 + 1.0))) {
{
double q2_16277 = (o_16273 + i_16276); double K_16278 = (truthy(flat10_16235) ? (k_16238 * num(element(flat10_16235, q2_16277))) : k_16238); double dx_16279 = (({ Value t27913 = element(z_16234, (q2_16277 + (({ double t27912 = i_16276; (t27912 < (num(w_16227) - 1.0)); }) ? 1.0 : 0.0))); (num(t27913) - num(element(z_16234, (q2_16277 - (truthy(i_16276) ? 1.0 : 0.0))))); }) * K_16278); double dy_16280 = (({ Value t27914 = element(z_16234, (q2_16277 + a2_16274)); (num(t27914) - num(element(z_16234, add(Value(q2_16277), b_16275)))); }) * K_16278); double l_16281 = (1.0 / std::sqrt(((1.0 + (dx_16279 * dx_16279)) + (dy_16280 * dy_16280))));
(void)({ const double t27915 = (128.0 - ((dx_16279 * l_16281) * 127.0)); put(out10_16232, Value(((q2_16277 * 4.0) + 1.0)), Value(t27915)); t27915; });
(void)({ const double t27916 = (128.0 - ((dy_16280 * l_16281) * 127.0)); put(out10_16232, Value(((q2_16277 * 4.0) + 2.0)), Value(t27916)); t27916; });
}
} }
(void)(co_await Rest{Value((num(w_16227) * 0.25))});
}
} }
co_return out10_16232;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// startAt 49124
Value w1756(const Call& c) { Globals& G = *now_; (void)c;     Value world_16949 = c[0]; Value kind3_16950 = c[1]; Value t29100 = c[2]; if (t29100.undef()) t29100 = Value(object()); const Value t29101 = t29100; needObject(t29101); Value t29102 = get(t29101, NM(1267), SITE(19047)); if (t29102.undef()) t29102 = get(global(NM(14), SITE(19048)), NM(1268), SITE(19049)); Value rnd5_16951 = t29102; Value t29103 = get(t29101, NM(937), SITE(19050)); if (t29103.undef()) t29103 = null; Value now4_16952 = t29103; 
const Value t29104 = listOf(f1753(world_16949, 0.0, 0.0)); Value up6_16953 = element(t29104, 0.0); Value down5_16954 = element(t29104, 1.0); Value a2_16955 = ({ const Value t29105 = up6_16953; !t29105.none() ? t29105 : Value(6.5); }); Value b_16956 = ({ const Value t29106 = down5_16954; !t29106.none() ? t29106 : Value(18.5); });
if (equal(kind3_16950, Value(7.0))) {
(void)(kind3_16950 = Value((1.0 + std::floor((num(call(rnd5_16951, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16950, Value(1.0)) ? Value((num(a2_16955) - 0.35)) : (equal(kind3_16950, Value(2.0)) ? ({ const Value t29107[] = {a2_16955, Value(12.0), Value(0.42)}; call(G.mix3_221, undefined, t29107, uint32_t(3)); }) : (equal(kind3_16950, Value(3.0)) ? Value(12.4) : (equal(kind3_16950, Value(4.0)) ? ({ const Value t29108[] = {Value(12.4), b_16956, Value(0.6)}; call(G.mix3_221, undefined, t29108, uint32_t(3)); }) : (equal(kind3_16950, Value(5.0)) ? Value((num(b_16956) - 0.15)) : (equal(kind3_16950, Value(6.0)) ? Value(23.2) : ({ const Value t29111 = now4_16952; !t29111.none() ? t29111 : ({ const Value t29109 = Value(function(w1757, "", 1, {}, 2)); ({ const Value t29110[] = {construct(global(NM(511), SITE(19051)), nullptr, uint32_t(0))}; call(t29109, undefined, t29110, uint32_t(1)); }); }); })))))));
}
// function 52681
Value w1833(const Call& c) { (void)c;   const Value o_17355 = c.fn->held_()[0]; const Value c2_17356 = c.fn->held_()[1];  Value p_17489 = c[0]; Value x_17490 = c[1]; Value y_17491 = c[2]; Value k_17492 = c[3]; 
if ((equal(get(p_17489, NM(135), SITE(19597)), TX(1742)) || equal(get(p_17489, NM(135), SITE(19598)), TX(153)))) {
(void)f1832(p_17489, x_17490, y_17491, k_17492, false, o_17355, c2_17356);
}
return undefined;
}
// function 52948
Value w1843(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_17532 = c.fn->held_()[0]; const Value world_17518 = c.fn->held_()[1];  Value X_17548 = c[0]; 
return Value(({ Value t30415 = f1838(X_17548, world_17518); (num(t30415) - G.OURS_228); }));
}
// function 52954
Value w1846(const Call& c) { (void)c;   const Value X_17559 = c.fn->held_()[0];  Value q2_17560 = c[0]; 
return Value((less(X_17559, get(q2_17560, NM(95), SITE(19786)), 3) && less(X_17559, get(q2_17560, NM(96), SITE(19787)), 0)));
}
// h5 57055
double f2077(double k2_19703, double gy_19685, Value M1_19686) { 
return (gy_19685 + ((num(element(M1_19686, 1.0)) - gy_19685) * k2_19703));
}
// function 55542
Value w2279(const Call& c) { (void)c;     Value p_20899 = c[0]; Value q2_20900 = c[1]; 
return Value(({ Value t38800 = get(q2_20900, NM(108), SITE(24757)); (num(t38800) - num(get(p_20899, NM(108), SITE(24758)))); }));
}
// asphaltOf 55587
Value w2285(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_18654 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t38840[] = {f2232(({ const Value t38841 = L3_18623->v; ({ const Value t38842[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38841, NM(267), SITE(24764), t38842, uint32_t(1)); }); }), Value(0.3), snowy7_18654, white2_18617), get(L3_18623->v, NM(48), SITE(24765)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18623->v, NM(326), SITE(24766)))))))}; call(G.mixc2_1626, undefined, t38840, uint32_t(3)); });
}
// hot3 58126
double f2314(Value X_21116, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* own8_18574, Box* highK_18634) { Globals& G = *now_; 
return (truthy(lamps3_18636->v) ? ({ double t38936 = Jmin(1.3, ({ double t38934 = ({ double t38932 = (num(lampK_18633->v) * (0.25 + (0.75 * num(glare_18640->v)))); (t38932 * std::exp(((-Jmax(0.0, ((num(X_21116) - num(own8_18574->v)) - 3.0))) / 70.0))); }); (t38934 + ({ double t38933 = (0.6 * num(highK_18634->v)); (t38933 * std::exp(((-Jmax(0.0, ((num(X_21116) - num(own8_18574->v)) - 3.0))) / 130.0))); })); })); (t38936 * num(({ const Value t38935[] = {Value((num(X_21116) - num(own8_18574->v))), Value(2.2), Value(7.0)}; call(G.ease_223, undefined, t38935, uint32_t(3)); }))); }) : 0.0);
}
Value w2314(const Call& c) { (void)c; Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_18634 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2314(c[0], lamps3_18636, lampK_18633, glare_18640, own8_18574, highK_18634)); }
// function 59003
Value w2330(const Call& c) { (void)c;   const Value T5_21172 = c.fn->held_()[0]; const double y_21164 = num(c.fn->held_()[1]); const double up6_21174 = num(c.fn->held_()[2]);  Value a2_21196 = c[0]; 
return ({ const Value t39069 = listed({get(T5_21172, NM(224), SITE(24939)), get(T5_21172, NM(225), SITE(24940))}); ({ const Value t39070[] = {Value(function(w2331, "", 1, {Value(y_21164), Value(up6_21174), a2_21196}, 2))}; invoke(t39069, NM(16), SITE(24941), t39070, uint32_t(1)); }); });
}
// function 71609
Value w2629(const Call& c) { (void)c;     Value __23148 = c[0]; Value e_23149 = c[1]; 
return listed({listed({Value((0.2 + (num(e_23149) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_23149) * 0.35))), Value(2.6)})});
}
// at14 77305
Value f2842(double j_24989, Value i0_24956, Value dx_24959, Value sd_24967, Box* e_24983, Value z_24955, Value K_24953, double H6_24984, Value Y_24961, double thick_24985, double m3_24970) { Globals& G = *now_; 
double X_24990 = (num(add(i0_24956, Value(j_24989))) * num(dx_24959)); Value on13_24991 = ({ const Value t47169[] = {({ Value t47172 = ({ const Value t47170[] = {sd_24967, add(Value(2572.0), e_24983->v), Value((X_24990 / (num(z_24955) * 0.06)))}; call(G.noise_225, undefined, t47170, uint32_t(3)); }); add(t47172, Value((0.35 * num(({ const Value t47171[] = {sd_24967, add(Value(2580.0), e_24983->v), Value((X_24990 / (num(z_24955) * 0.015)))}; call(G.noise_225, undefined, t47171, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_223, undefined, t47169, uint32_t(3)); }); Value y_24992 = ({ const Value t47173 = K_24953; ({ const Value t47174[] = {Value((H6_24984 + (26.0 * num(({ const Value t47175[] = {sd_24967, add(Value(2590.0), e_24983->v), Value((X_24990 / (num(z_24955) * 0.05)))}; call(G.noise_225, undefined, t47175, uint32_t(3)); }))))), z_24955}; invoke(t47173, NM(297), SITE(29895), t47174, uint32_t(2)); }); }); double hi_24993 = Jmax(num(element(Y_24961, j_24989)), num(y_24992));
return listed({Value(hi_24993), Value(Jmax(hi_24993, num(add(y_24992, Value(((thick_24985 * num(on13_24991)) * m3_24970))))))});
}
// function 77325
Value w2843(const Call& c) { (void)c;   const Value c2_24962 = c.fn->held_()[0];   
return ({ const Value t47176 = c2_24962; invoke(t47176, NM(161), SITE(29896), nullptr, uint32_t(0)); });
}
// function 82705
Value w2913(const Call& c) { (void)c;   const Value c2_25713 = c.fn->held_()[0]; const Value P14_25705 = c.fn->held_()[1]; const Value a2_25706 = c.fn->held_()[2]; const Value h4_25707 = c.fn->held_()[3];  const Value t48613 = listOf(c[0]); Value x_25722 = element(t48613, 0.0); Value y_25723 = element(t48613, 1.0); Value i_25724 = c[1]; 
return ({ const Value t48614 = c2_25713; const Value t48615 = element(t48614, (truthy(i_25724) ? TX(102) : TX(103))); ({ const Value t48616[] = {({ const Value t48617 = P14_25705; ({ const Value t48618[] = {add(a2_25706, Value((num(x_25722) * num(h4_25707))))}; invoke(t48617, NM(83), SITE(30716), t48618, uint32_t(1)); }); }), ({ const Value t48619 = P14_25705; ({ const Value t48620[] = {Value((num(y_25723) * num(h4_25707)))}; invoke(t48619, NM(241), SITE(30717), t48620, uint32_t(1)); }); })}; call(t48615, t48614, t48616, uint32_t(2)); }); });
}
// function 89458
Value w3096(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; const Value U2_27118 = c.fn->held_()[2]; const Value st4_27105 = c.fn->held_()[3]; const double C5_27196 = num(c.fn->held_()[4]); const Value r_27190 = c.fn->held_()[5]; const Value i_27189 = c.fn->held_()[6];   
return ({ Value t52072 = get(st4_27105, NM(30), SITE(32786)); f3025(K_27103, Q2_27104, U2_27118, t52072, C5_27196, 54.0, r_27190, i_27189, G.KIOSK_2761); });
}
// function 89629
Value w3135(const Call& c) { (void)c;   const Value K_27282 = c.fn->held_()[0]; const Value Q2_27283 = c.fn->held_()[1];   
return f3146(K_27282, Q2_27283, 48.0, 1.0, 4.2, 74.0);
}
// gems 89888
Value f3157(double z_27468, double cell3_27469, double a2_27470, double b_27471, double share6_27472, Value K_27422, Value Q2_27423) { 
return f3043(K_27422, Q2_27423, Value(z_27468), made(SHAPE(488), {TX(2107), Value(cell3_27469), Value(share6_27472), listed({Value(a2_27470), Value(b_27471)}), Value(8.0)}));
}
// function 90368
Value w3198(const Call& c) { Globals& G = *now_; (void)c;   const Value d_27789 = c.fn->held_()[0];   
Value l_27808 = Value(array());
{ double i_27809 = 0.0;
for (; ({ double t53769 = i_27809; (t53769 <= G.NU_2777); }); (i_27809 = (i_27809 + 1.0))) {
{
double u_27810 = ({ double t53771 = ({ double t53770 = i_27809; (t53770 / G.NU_2777); }); (t53771 * G.TAU47_2733); }); Value row7_27811 = Value(array());
{ double j_27812 = 0.0;
for (; ({ double t53773 = j_27812; (t53773 <= G.NV2_2778); }); (j_27812 = (j_27812 + 1.0))) {
{
double e_27813 = ((Jpow(({ double t53774 = j_27812; (t53774 / G.NV2_2778); }), 0.86) * M_PI) / 2.0); double r_27814 = std::cos(e_27813);
(void)({ const Value t53775 = row7_27811; ({ const Value t53776[] = {listed({({ Value t53777 = get(d_27789, NM(1056), SITE(33767)); add(t53777, Value(((num(get(d_27789, NM(90), SITE(33768))) * r_27814) * std::cos(u_27810)))); }), ({ Value t53778 = get(d_27789, NM(1619), SITE(33769)); add(t53778, Value(((num(get(d_27789, NM(90), SITE(33770))) * r_27814) * std::sin(u_27810)))); }), Value((num(get(d_27789, NM(428), SITE(33771))) * std::sin(e_27813))), Value(((r_27814 * std::cos(u_27810)) / num(get(d_27789, NM(90), SITE(33772))))), Value(((r_27814 * std::sin(u_27810)) / num(get(d_27789, NM(90), SITE(33773))))), Value((std::sin(e_27813) / num(get(d_27789, NM(428), SITE(33774)))))})}; invoke(t53775, NM(2), SITE(33775), t53776, uint32_t(1)); }); });
}
} }
(void)({ const Value t53779 = l_27808; ({ const Value t53780[] = {row7_27811}; invoke(t53779, NM(2), SITE(33776), t53780, uint32_t(1)); }); });
}
} }
return l_27808;
}
// tint 91342
Value w3268(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28306 = c.fn->held_()[0];  Value v_28344 = c[0]; 
return ({ const Value t54693[] = {K_28306, ({ const Value t54694[] = {v_28344}; call(G.hexa_2828, undefined, t54694, uint32_t(1)); }), Value(0.92)}; call(G.lit4_2813, undefined, t54693, uint32_t(3)); });
}
// function 91497
Value w3277(const Call& c) { (void)c;   const Value K_28422 = c.fn->held_()[0]; const Value q2_28426 = c.fn->held_()[1]; const Value X_28429 = c.fn->held_()[2];   
return f3282(K_28422, q2_28426, X_28429);
}
// lockPanels 91671
Value f3297(Value q2_28558) { Globals& G = *now_; 
Value l_28559 = Value(array());
{ Box* i_28560 = box(Value(0.0));
for (bool t55207 = false;; t55207 = true) { if (t55207) { i_28560 = box(i_28560->v); (i_28560->v = Value((num(i_28560->v) + 1.0)));
 } if (!({ Value t55208 = i_28560->v; less(t55208, get(q2_28558, NM(1583), SITE(34659)), 0); })) break;
{
Value x02_28561 = ({ Value t55209 = get(q2_28558, NM(1582), SITE(34660)); element(t55209, i_28560->v); }); Value x12_28562 = ({ Value t55210 = get(q2_28558, NM(1582), SITE(34661)); element(t55210, add(i_28560->v, Value(1.0))); }); double n3_28563 = Jround(({ double t55211 = (num(x12_28562) - num(x02_28561)); (t55211 / G.P12_2811); })); double W8_28564 = ((num(x12_28562) - num(x02_28561)) / n3_28563);
{ double j_28565 = 0.0;
for (; (j_28565 < n3_28563); (j_28565 = (j_28565 + 1.0))) {
{
Value k_28566 = ({ const Value t55213[] = {q2_28558, i_28560->v, Value(j_28565)}; call(G.panelAt_2826, undefined, t55213, uint32_t(3)); }); double raw_28567 = ({ double t55220 = Jmod(num(({ Value t55216 = ({ Value t55215 = ({ const Value t55214[] = {q2_28558}; call(G.sum2_2827, undefined, t55214, uint32_t(1)); }); add(t55215, Value((num(i_28560->v) * 5.0))); }); add(t55216, Value(j_28565)); })), 8.0); (t55220 + (!equal(k_28566, TX(2167)) ? 0.0 : (equal(({ Value t55218; t55218 = ({ const Value t55219 = get(q2_28558, NM(1581), SITE(34663)); if (t55219.none()) goto L55217; get(t55219, NM(56), SITE(34664)); }); L55217: t55218; }), TX(1784)) ? 8.0 : (less(get(q2_28558, NM(84), SITE(34662)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_28568 = num((equal(k_28566, TX(2168)) ? i_28560->v : Value(((equal(k_28566, TX(2167)) || equal(k_28566, TX(2187))) ? raw_28567 : (equal(k_28566, TX(2192)) ? Jmod(raw_28567, 2.0) : (equal(k_28566, TX(2191)) ? Jmod(raw_28567, 5.0) : 0.0))))));
(void)({ const Value t55221 = l_28559; ({ const Value t55222[] = {made(SHAPE(511), {i_28560->v, Value(j_28565), add(x02_28561, Value(((j_28565 + 0.5) * W8_28564))), Value(W8_28564), k_28566, glue({k_28566, TX(488), Value(sd_28568)}), Value(function(w3298, "paint", 1, {k_28566, Value(sd_28568), q2_28558, Value(reinterpret_cast<uint64_t>(i_28560), 0)}, 2))})}; invoke(t55221, NM(2), SITE(34665), t55222, uint32_t(1)); }); });
}
} }
}
} }
return l_28559;
}
// suit 92692
Value f3321(Value K_28705, Value x_28706, Value y_28707, double m3_28708, Value o_28709) { Globals& G = *now_; if (missing(o_28709)) o_28709 = Value(object()); 
double id_28710 = std::fabs(std::floor(num(({ const Value t55603 = get(o_28709, NM(49), SITE(34883)); truthy(t55603) ? t55603 : Value(0.0); })))); bool she_28711 = less(({ const Value t55604[] = {Value(id_28710), Value(8131.0)}; call(G.hash_224, undefined, t55604, uint32_t(2)); }), Value(0.5), 0); const Value t55607 = listOf(({ Value t55606 = G.PERSON_2901; element(t55606, std::floor((6.0 * num(({ const Value t55605[] = {Value(id_28710), Value(8132.0)}; call(G.hash_224, undefined, t55605, uint32_t(2)); }))))); })); Value hair_28712 = element(t55607, 0.0); Value skin3_28713 = element(t55607, 1.0); Value base10_28714 = made(SHAPE(514), {hair_28712, skin3_28713, Value(she_28711), ({ const Value t55608 = get(o_28709, NM(135), SITE(34884)); truthy(t55608) ? t55608 : Value((she_28711 ? 0.95 : 1.02)); }), Value(((she_28711 && less(({ const Value t55609[] = {Value(id_28710), Value(8133.0)}; call(G.hash_224, undefined, t55609, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_28711 && less(({ const Value t55610[] = {Value(id_28710), Value(8133.0)}; call(G.hash_224, undefined, t55610, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_28711 && less(({ const Value t55611[] = {Value(id_28710), Value(8134.0)}; call(G.hash_224, undefined, t55611, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t55612 = K_28705; needObject(t55612); Value c2_28715 = get(t55612, NM(128), SITE(34885)); Value t_28716 = add(get(K_28705, NM(123), SITE(34886)), Value(Jmod(id_28710, 50.0)));
(void)({ const Value t55613 = c2_28715; invoke(t55613, NM(31), SITE(34887), nullptr, uint32_t(0)); });
if (truthy(get(o_28709, NM(636), SITE(34888)))) {
{
(void)({ const Value t55614 = c2_28715; ({ const Value t55615[] = {x_28706, y_28707}; invoke(t55614, NM(180), SITE(34889), t55615, uint32_t(2)); }); });
(void)({ const Value t55616 = c2_28715; ({ const Value t55617[] = {Value(({ double t55619 = (-num(get(o_28709, NM(636), SITE(34890)))); (t55619 * num(({ const Value t55618 = get(o_28709, NM(114), SITE(34891)); truthy(t55618) ? t55618 : Value(1.0); }))); }))}; invoke(t55616, NM(553), SITE(34892), t55617, uint32_t(1)); }); });
(void)(x_28706 = (y_28707 = Value(0.0)));
}
}
(void)({ Value t55632 = x_28706; double t55633 = ({ Value t55621 = y_28707; (num(t55621) - (num(({ const Value t55620 = get(o_28709, NM(632), SITE(34893)); truthy(t55620) ? t55620 : Value(0.0); })) * m3_28708)); }); f523(c2_28715, t55632, Value(t55633), Value(m3_28708), ({ Obj* t55622 = object(13); copyInto(t55622, base10_28714); copyInto(t55622, f760(Value(id_28710), base10_28714)); t55622->put(NM(114), ({ const Value t55623 = get(o_28709, NM(114), SITE(34894)); truthy(t55623) ? t55623 : Value(1.0); })); t55622->put(NM(113), ({ const Value t55626 = ({ const Value t55625 = ({ Value t55624 = G.POSE_2902; element(t55624, get(o_28709, NM(113), SITE(34895))); }); truthy(t55625) ? t55625 : get(o_28709, NM(113), SITE(34896)); }); truthy(t55626) ? t55626 : (truthy(Jmod(id_28710, 3.0)) ? TX(60) : TX(762)); })); t55622->put(NM(111), get(o_28709, NM(397), SITE(34897))); t55622->put(NM(540), get(o_28709, NM(540), SITE(34898))); t55622->put(NM(499), get(o_28709, NM(499), SITE(34899))); t55622->put(NM(314), (truthy(get(o_28709, NM(540), SITE(34902))) ? Value(0.0) : get(get(K_28705, NM(171), SITE(34900)), NM(203), SITE(34901)))); t55622->put(NM(641), (less(get(get(K_28705, NM(171), SITE(34903)), NM(203), SITE(34904)), Value(0.02), 1) ? Value(function(w3322, "", 1, {K_28705}, 2)) : null)); t55622->put(NM(291), ({ const Value t55628 = get(o_28709, NM(284), SITE(34905)); truthy(t55628) ? t55628 : ({ const Value t55627[] = {K_28705}; call(G.tone__2903, undefined, t55627, uint32_t(1)); }); })); t55622->put(NM(48), ({ const Value t55631 = get(o_28709, NM(48), SITE(34906)); truthy(t55631) ? t55631 : ({ const Value t55629 = K_28705; ({ const Value t55630[] = {get(K_28705, NM(48), SITE(34907)), Value(0.8)}; invoke(t55629, NM(233), SITE(34908), t55630, uint32_t(2)); }); }); })); t55622->put(NM(123), t_28716); t55622->put(NM(122), t_28716); Value{t55622}; })); });
(void)({ const Value t55634 = c2_28715; invoke(t55634, NM(38), SITE(34909), nullptr, uint32_t(0)); });
return undefined;
}
// function 94965
Value w3425(const Call& c) { (void)c;   const Value key7_29486 = c.fn->held_()[0];  Value q2_29543 = c[0]; 
return ({ const Value t57211 = element(q2_29543, key7_29486); truthy(t57211) ? t57211 : Value(0.0); });
}
// function 95034
Value w3435(const Call& c) { (void)c;   const Value c2_29556 = c.fn->held_()[0];   
return ({ const Value t57390 = c2_29556; invoke(t57390, NM(161), SITE(36049), nullptr, uint32_t(0)); });
}
// greenboard 95670
Value f3505(Value K_30064, Value P14_30065, double a2_30066, double b_30067, double w_30068, double h4_30069, double X_30070, Value two7_30071) { Globals& G = *now_; if (missing(two7_30071)) two7_30071 = Value(false); 
Value f3_30072 = ({ const Value t58615[] = {K_30064}; call(G.near6_2235, undefined, t58615, uint32_t(1)); }); Value q2_30073 = ({ const Value t58616[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_30072, undefined, t58616, uint32_t(1)); }); double k_30074 = std::fabs(Jround((X_30070 / 119.0))); Value ink_30075 = ({ const Value t58617 = K_30064; ({ const Value t58618[] = {({ const Value t58619 = K_30064; ({ const Value t58620[] = {({ const Value t58621 = get(K_30064, NM(171), SITE(36540)); ({ const Value t58622[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t58621, NM(267), SITE(36541), t58622, uint32_t(1)); }); }), G.WHITE23_2942, Value((0.5 * num(({ const Value t58623[] = {K_30064}; call(G.eve3_2962, undefined, t58623, uint32_t(1)); }))))}; invoke(t58619, NM(234), SITE(36542), t58620, uint32_t(3)); }); }), Value(0.97)}; invoke(t58617, NM(233), SITE(36543), t58618, uint32_t(2)); }); });
(void)({ const Value t58624 = P14_30065; ({ const Value t58625[] = {Value(a2_30066), Value(b_30067), Value(w_30068), Value(h4_30069), q2_30073}; invoke(t58624, NM(82), SITE(36544), t58625, uint32_t(5)); }); });
(void)({ const Value t58626 = P14_30065; ({ const Value t58627[] = {listed({listed({listed({Value((a2_30066 + 0.12)), Value((b_30067 + 0.12))}), listed({Value(((a2_30066 + w_30068) - 0.12)), Value((b_30067 + 0.12))}), listed({Value(((a2_30066 + w_30068) - 0.12)), Value(((b_30067 + h4_30069) - 0.12))}), listed({Value((a2_30066 + 0.12)), Value(((b_30067 + h4_30069) - 0.12))}), listed({Value((a2_30066 + 0.12)), Value((b_30067 + 0.12))})})}), ink_30075, Value(Jmax(0.8, (0.05 * num(get(P14_30065, NM(235), SITE(36545))))))}; invoke(t58626, NM(246), SITE(36546), t58627, uint32_t(3)); }); });
Value n3_30076 = element(G.EXITS_3049, Jmod(k_30074, 12.0));
(void)({ const Value t58628 = P14_30065; ({ const Value t58629[] = {n3_30076, Value((a2_30066 + (w_30068 * 0.56))), Value((b_30067 + (h4_30069 * (truthy(two7_30071) ? 0.56 : 0.42)))), Value(Jmin((h4_30069 * 0.4), ((w_30068 * 0.62) / num(lengthOf(n3_30076, SITE(36547)))))), ink_30075}; invoke(t58628, NM(37), SITE(36548), t58629, uint32_t(5)); }); });
if (truthy(two7_30071)) {
(void)({ const Value t58630 = P14_30065; ({ const Value t58631[] = {element(G.EXITS_3049, Jmod((k_30074 + 5.0), 12.0)), Value((a2_30066 + (w_30068 * 0.56))), Value((b_30067 + (h4_30069 * 0.14))), Value(Jmin((h4_30069 * 0.3), ((w_30068 * 0.5) / 3.0))), ink_30075}; invoke(t58630, NM(37), SITE(36549), t58631, uint32_t(5)); }); });
}
(void)({ const Value t58632 = P14_30065; ({ const Value t58633[] = {Value((a2_30066 + 0.3)), Value((b_30067 + (h4_30069 * 0.62))), Value((w_30068 * 0.16)), Value((h4_30069 * 0.24)), ({ const Value t58634 = K_30064; ({ const Value t58635[] = {({ const Value t58636 = get(K_30064, NM(171), SITE(36550)); ({ const Value t58637[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t58636, NM(267), SITE(36551), t58637, uint32_t(1)); }); })}; invoke(t58634, NM(233), SITE(36552), t58635, uint32_t(1)); }); })}; invoke(t58632, NM(82), SITE(36553), t58633, uint32_t(5)); }); });
(void)({ const Value t58638 = P14_30065; ({ const Value t58639[] = {Value(toStr(Value((Jmod(k_30074, 28.0) + 1.0)))), Value(((a2_30066 + 0.3) + (w_30068 * 0.08))), Value((b_30067 + (h4_30069 * 0.66))), Value((h4_30069 * 0.18)), ({ const Value t58640 = K_30064; ({ const Value t58641[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t58640, NM(233), SITE(36554), t58641, uint32_t(1)); }); })}; invoke(t58638, NM(37), SITE(36555), t58639, uint32_t(5)); }); });
(void)({ const Value t58642 = P14_30065; ({ const Value t58643[] = {listed({listed({Value((a2_30066 + (w_30068 * 0.1))), Value((b_30067 + (h4_30069 * 0.14)))}), listed({Value((a2_30066 + (w_30068 * 0.1))), Value((b_30067 + (h4_30069 * 0.34)))}), listed({Value((a2_30066 + (w_30068 * 0.06))), Value((b_30067 + (h4_30069 * 0.34)))}), listed({Value((a2_30066 + (w_30068 * 0.12))), Value((b_30067 + (h4_30069 * 0.5)))}), listed({Value((a2_30066 + (w_30068 * 0.18))), Value((b_30067 + (h4_30069 * 0.34)))}), listed({Value((a2_30066 + (w_30068 * 0.14))), Value((b_30067 + (h4_30069 * 0.34)))}), listed({Value((a2_30066 + (w_30068 * 0.14))), Value((b_30067 + (h4_30069 * 0.14)))})}), ink_30075, Value(false)}; invoke(t58642, NM(245), SITE(36556), t58643, uint32_t(3)); }); });
return undefined;
}
// function 100978
Value w3668(const Call& c) { (void)c;   const double M7_31367 = num(c.fn->held_()[0]); const double wide4_31359 = num(c.fn->held_()[1]); const double h4_31358 = num(c.fn->held_()[2]); const Value put6_31362 = c.fn->held_()[3]; const Value q2_31363 = c.fn->held_()[4]; const Value side7_31357 = c.fn->held_()[5]; const double d0_31364 = num(c.fn->held_()[6]); const Value y02_31365 = c.fn->held_()[7]; const double lean5_31368 = num(c.fn->held_()[8]); const Value seed2_31360 = c.fn->held_()[9];  const Value t62011 = listOf(c[0]); Value u_31376 = element(t62011, 0.0); Value k_31377 = element(t62011, 1.0); Value e_31378 = c[1]; 
return ({ const Value t62012 = global(NM(154), SITE(38212)); ({ const Value t62013[] = {made(SHAPE(11), {Value(M7_31367)}), Value(function(w3669, "", 2, {Value(M7_31367), Value(wide4_31359), k_31377, e_31378, Value(h4_31358), u_31376, put6_31362, q2_31363, side7_31357, Value(d0_31364), y02_31365, Value(lean5_31368), seed2_31360}, 2))}; invoke(t62012, NM(100), SITE(38213), t62013, uint32_t(2)); }); });
}
// function 102401
Value w3789(const Call& c) { (void)c;     Value t_32406 = c[0]; 
return get(t_32406, NM(182), SITE(39001));
}
// flat10 104997
Value f3882(Value p_32992, Value f3_32993, double S03_32928, Value S110_32929, double step4_32933, Value P14_32926, Value at14_32927, Value V3_32932) { Globals& G = *now_; 
Value a2_32994 = Value(1000000000000.0); Value b_32995 = Value((-1000000000000.0));
for (Walk t64435(p_32992); t64435.next();) { Value q2_32999 = t64435.now();
{
(void)(a2_32994 = ({ const Value t64436[] = {a2_32994, element(q2_32999, 0.0)}; call(G.min10_3331, undefined, t64436, uint32_t(2)); }));
(void)(b_32995 = ({ const Value t64437[] = {b_32995, element(q2_32999, 0.0)}; call(G.max10_3332, undefined, t64437, uint32_t(2)); }));
}
}
(void)(a2_32994 = ({ const Value t64438[] = {a2_32994, Value(S03_32928)}; call(G.max10_3332, undefined, t64438, uint32_t(2)); }));
(void)(b_32995 = ({ const Value t64439[] = {b_32995, S110_32929}; call(G.min10_3331, undefined, t64439, uint32_t(2)); }));
if ((({ Value t64440 = b_32995; (num(t64440) - num(a2_32994)); }) < 0.02)) {
return undefined;
}
Value S37_32996 = listed({a2_32994, b_32995});
for (Walk t64441(p_32992); t64441.next();) { Value q2_33000 = t64441.now();
if ((({ Value t64442 = element(q2_33000, 0.0); less(t64442, a2_32994, 1); }) && ({ Value t64443 = element(q2_33000, 0.0); less(t64443, b_32995, 0); }))) {
(void)({ const Value t64444 = S37_32996; ({ const Value t64445[] = {element(q2_33000, 0.0)}; invoke(t64444, NM(2), SITE(39369), t64445, uint32_t(1)); }); });
}
}
{ double s2_33001 = (num(({ const Value t64447[] = {Value((num(a2_32994) / step4_32933))}; call(G.ceil_3334, undefined, t64447, uint32_t(1)); })) * step4_32933);
for (; ({ double t64448 = s2_33001; less(Value(t64448), b_32995, 0); }); (void)(s2_33001 = (s2_33001 + step4_32933))) {
if (({ double t64449 = s2_33001; less(Value(t64449), a2_32994, 1); })) {
(void)({ const Value t64450 = S37_32996; ({ const Value t64451[] = {Value(s2_33001)}; invoke(t64450, NM(2), SITE(39370), t64451, uint32_t(1)); }); });
}
} }
(void)({ const Value t64452 = S37_32996; ({ const Value t64453[] = {Value(function(w3883, "", 2, {}, 2))}; invoke(t64452, NM(67), SITE(39371), t64453, uint32_t(1)); }); });
Value c2_32998 = f3872(f3_32993, undefined);
{ double i_33013 = 1.0;
for (; ({ double t64455 = i_33013; less(Value(t64455), lengthOf(S37_32996, SITE(39372)), 0); }); (i_33013 = (i_33013 + 1.0))) {
{
Value s2_33014 = element(S37_32996, (i_33013 - 1.0)); Value e_33015 = element(S37_32996, i_33013);
if (((num(e_33015) - num(s2_33014)) < 0.001)) {
continue;
}
Value g_33016 = ({ const Value t64456[] = {Value(0.0005), Value(((num(e_33015) - num(s2_33014)) / 4.0))}; call(G.min10_3331, undefined, t64456, uint32_t(2)); }); Value q2_33017 = f3884(add(s2_33014, g_33016), p_32992); Value r_33018 = f3884(Value((num(e_33015) - num(g_33016))), p_32992);
if ((!truthy(q2_33017) || !truthy(r_33018))) {
continue;
}
Value l0_33019 = f3870(s2_33014, element(q2_33017, 0.0), P14_32926, S03_32928, step4_32933, at14_32927); Value l1_33020 = f3870(s2_33014, element(q2_33017, 1.0), P14_32926, S03_32928, step4_32933, at14_32927); Value r0_33021 = f3870(e_33015, element(r_33018, 0.0), P14_32926, S03_32928, step4_32933, at14_32927); Value r12_33022 = f3870(e_33015, element(r_33018, 1.0), P14_32926, S03_32928, step4_32933, at14_32927);
for (Walk t64457(listed({l1_33020, l0_33019, r0_33021, l1_33020, r0_33021, r12_33022})); t64457.next();) { Value v_33023 = t64457.now();
(void)f3871(v_33023, 0.0, 0.0, 0.0, c2_32998, V3_32932);
}
}
} }
return undefined;
}
// x 105340
double f3908(double q2_33269) { 
return ((-16.0) + (q2_33269 * 2.35));
}
// b0 107817
Value f4037(Value q2_33983) { 
return (truthy(get(q2_33983, NM(235), SITE(40921))) ? get(get(q2_33983, NM(235), SITE(40917)), NM(96), SITE(40918)) : get(get(q2_33983, NM(77), SITE(40919)), NM(96), SITE(40920)));
}
// at 108145
Value w4077(const Call& c) { (void)c;   const double y02_34240 = num(c.fn->held_()[0]); const Value X_34192 = c.fn->held_()[1]; const Value ex_34198 = c.fn->held_()[2]; const Value eb_34199 = c.fn->held_()[3]; const Value Z6_34193 = c.fn->held_()[4];  Value x_34241 = c[0]; Value y_34242 = c[1]; Value b_34243 = c[2]; 
Value q3_34244 = f4074(x_34241, b_34243, X_34192, ex_34198, eb_34199, Z6_34193);
return listed({element(q3_34244, 0.0), add(Value(y02_34240), y_34242), element(q3_34244, 1.0)});
}
// clocks 109780
Value f4214(Value A3_35125, Value st4_35126) { Globals& G = *now_; 
Value m3_35127 = get(get(A3_35125, NM(4), SITE(42304)), NM(92), SITE(42305)); Value s2_35128 = ({ Value t68359 = get(m3_35127, NM(77), SITE(42306)); add(t68359, get(G.TOWER3_3324, NM(83), SITE(42307))); });
if ((((!truthy(get(({ const Value t68360[] = {get(A3_35125, NM(4), SITE(42308))}; call(G.siteOf_3328, undefined, t68360, uint32_t(1)); }), NM(1699), SITE(42309))) || ({ Value t68361 = get(st4_35126, NM(122), SITE(42310)); equal(t68361, ({ 0.0; undefined; })); })) || ((num(s2_35128) - num(get(st4_35126, NM(77), SITE(42311)))) > 420.0)) || ({ Value t68362 = add(s2_35128, Value(8.0)); less(t68362, get(st4_35126, NM(77), SITE(42312)), 0); }))) {
return undefined;
}
Value H6_35129 = ({ const Value t68364 = A3_35125; Value t68363 = get(t68364, NM(1762), SITE(42313)); if (!truthy(t68363)) { t68363 = ({ const Value t68365[] = {Value(8.0)}; construct(G.Heap_3585, t68365, uint32_t(1)); }); set(t68364, NM(1762), t68363, SITE(42314)); } t68363; }); Value e_35130 = get(A3_35125, NM(802), SITE(42315)); double o0_35131 = ({ double t68366 = (G.EL2_3501 - 0.15); (t68366 - num(get(G.TOWER3_3324, NM(217), SITE(42316)))); });
(void)({ const double t68367 = 0.0; set(H6_35129, NM(115), Value(t68367), SITE(42317)); t68367; });
(void)({ const Value t68369 = ({ const Value t68368[] = {get(st4_35126, NM(122), SITE(42318))}; call(G.hands_3325, undefined, t68368, uint32_t(1)); }); ({ const Value t68370[] = {Value(function(w4216, "", 2, {H6_35129, Value(o0_35131), A3_35125, m3_35127, e_35130}, 2))}; invoke(t68369, NM(21), SITE(42319), t68370, uint32_t(1)); }); });
(void)({ const Value t68371 = get(A3_35125, NM(312), SITE(42320)); ({ const Value t68372[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t68371, NM(179), SITE(42321), t68372, uint32_t(2)); }); });
(void)({ const Value t68373 = get(A3_35125, NM(312), SITE(42322)); ({ const Value t68374[] = {TX(1763), get(H6_35129, NM(181), SITE(42323)), Value((num(get(H6_35129, NM(115), SITE(42324))) * 6.0))}; invoke(t68373, NM(787), SITE(42325), t68374, uint32_t(3)); }); });
return undefined;
}
Value w4214(const Call& c) { (void)c;  return Value(f4214(c[0], c[1])); }
// function 109928
Value w4237(const Call& c) { (void)c;   const Value g_35228 = c.fn->held_()[0]; const double x02_35224 = num(c.fn->held_()[1]); const double u_35225 = num(c.fn->held_()[2]);  const Value t68611 = listOf(c[0]); Value a2_35239 = element(t68611, 0.0); Value b_35240 = element(t68611, 1.0); Value i_35241 = c[1]; 
return ({ const Value t68612 = g_35228; const Value t68613 = element(t68612, (truthy(i_35241) ? TX(102) : TX(103))); ({ const Value t68614[] = {Value(f4233(a2_35239, x02_35224, u_35225)), Value(f4232(b_35240, u_35225))}; call(t68613, t68612, t68614, uint32_t(2)); }); });
}
// function 110181
Value w4271(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35464 = c.fn->held_()[0]; const Value id_35458 = c.fn->held_()[1];  const Value t68922 = listOf(c[0]); Value zr_35471 = element(t68922, 0.0); Value W8_35472 = element(t68922, 1.0); Value high4_35473 = element(t68922, 2.0); Value per_35474 = element(t68922, 3.0); Value t68923 = element(t68922, 4.0); if (t68923.undef()) t68923 = zr_35471; Value z_35475 = t68923; 
Value q2_35476 = Value(array());
{ Box* x_35477 = box(Value((std::ceil(((num(get(c2_35464, NM(98), SITE(42715))) / num(W8_35472)) - 0.5)) * num(W8_35472))));
for (bool t68924 = false;; t68924 = true) { if (t68924) { x_35477 = box(x_35477->v); (void)(x_35477->v = add(x_35477->v, W8_35472));
 } if (!({ Value t68926 = ({ Value t68925 = x_35477->v; add(t68925, Value((num(W8_35472) / 2.0))); }); less(t68926, get(c2_35464, NM(75), SITE(42716)), 2); })) break;
{
Value i_35478 = made(SHAPE(628), {zr_35471, z_35475, W8_35472, Value((-1.0)), element(G.DRAW2_3552, id_35458)});
(void)({ const Value t68927 = q2_35476; ({ const Value t68928[] = {made(SHAPE(629), {({ Value t68929 = x_35477->v; add(t68929, Value((num(W8_35472) / 2.0))); }), z_35475, listed({add(W8_35472, Value(1.0)), high4_35473, per_35474}), Value(function(w4272, "paint", 1, {i_35478, Value(reinterpret_cast<uint64_t>(x_35477), 0), W8_35472}, 2))})}; invoke(t68927, NM(2), SITE(42717), t68928, uint32_t(1)); }); });
}
} }
return q2_35476;
}
// bare6 112749
double f4332(Value i_35804, Value p_35805, Value least_35806, Value D9_35783) { if (missing(least_35806)) least_35806 = Value(0.16); 
if (less(element(D9_35783, add(i_35804, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_35807 = element(D9_35783, i_35804); Value v_35808 = element(D9_35783, add(i_35804, Value(1.0))); Value w_35809 = element(D9_35783, add(i_35804, Value(2.0))); double k_35810 = ({ double t69444 = ({ double t69443 = ({ double t69442 = (num(u_35807) * num(element(p_35805, 0.0))); (t69442 + (num(v_35808) * num(element(p_35805, 1.0)))); }); (t69443 + (num(w_35809) * num(element(p_35805, 2.0)))); }); (t69444 / num(element(p_35805, 3.0))); });
if (less(Value(k_35810), least_35806, 2)) {
return 0.0;
}
double a2_35811 = (num(u_35807) - (k_35810 * num(element(p_35805, 0.0)))); double b_35812 = (num(v_35808) - (k_35810 * num(element(p_35805, 1.0)))); double g_35813 = (num(w_35809) - (k_35810 * num(element(p_35805, 2.0)))); double r_35814 = (((a2_35811 * a2_35811) + (b_35812 * b_35812)) + (g_35813 * g_35813)); double far7_35815 = (less(least_35806, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_35805, 4.0)) * 0.2))); double near13_35816 = (far7_35815 * 0.52);
return ((r_35814 >= (far7_35815 * far7_35815)) ? 0.0 : ((less(Value(k_35810), add(least_35806, Value(0.16)), 3) ? 1.0 : ((k_35810 - num(least_35806)) / 0.16)) * ((r_35814 <= (near13_35816 * near13_35816)) ? 1.0 : ((far7_35815 - std::sqrt(r_35814)) / (far7_35815 - near13_35816)))));
}
// function 113028
Value w4385(const Call& c) { (void)c;     Value p_36083 = c[0]; 
return ({ const Value t69634 = ({ const Value t69632 = p_36083; ({ const Value t69633[] = {Value(function(w4386, "", 1, {}, 2))}; invoke(t69632, NM(16), SITE(43129), t69633, uint32_t(1)); }); }); ({ const Value t69635[] = {TX(1)}; invoke(t69634, NM(17), SITE(43130), t69635, uint32_t(1)); }); });
}
// front 113039
Value w4388(const Call& c) { (void)c;   const Value box10_36074 = c.fn->held_()[0]; const double W8_36075 = num(c.fn->held_()[1]); const double h4_36072 = num(c.fn->held_()[2]); const Value glass3_36078 = c.fn->held_()[3]; const double low9_36079 = num(c.fn->held_()[4]); const Value sec7_36076 = c.fn->held_()[5];  Value P14_36086 = c[0]; 
(void)({ const Value t69652 = P14_36086; ({ const Value t69653[] = {f4382(undefined, sec7_36076)}; invoke(t69652, NM(181), SITE(43139), t69653, uint32_t(1)); }); });
(void)({ const Value t69654 = P14_36086; ({ const Value t69655[] = {(truthy(box10_36074) ? glue({TX(1643), Value(((-W8_36075) * 0.86)), TX(1), Value((h4_36072 * 0.45)), TX(2499), Value((W8_36075 * 1.72)), TX(2500), Value((h4_36072 * 0.3)), TX(2499), Value(((-W8_36075) * 1.72)), TX(2496)}) : glass3_36078), TX(1424)}; invoke(t69654, NM(181), SITE(43140), t69655, uint32_t(2)); }); });
(void)({ const Value t69656 = P14_36086; ({ const Value t69657[] = {TX(180), glue({TX(1643), Value((W8_36075 * 0.6)), TX(1), Value((low9_36079 * 0.62)), TX(2499), Value((W8_36075 * 0.3)), TX(2500), Value((low9_36079 * 0.16)), TX(2499), Value(((-W8_36075) * 0.3)), TX(2496)})}; invoke(t69656, NM(257), SITE(43141), t69657, uint32_t(2)); }); });
(void)({ const Value t69658 = P14_36086; ({ const Value t69659[] = {glue({TX(1643), Value(((-W8_36075) * 0.5)), TX(1), Value((low9_36079 * 0.3)), TX(2499), Value(W8_36075), TX(2500), Value((low9_36079 * 0.14)), TX(2499), Value((-W8_36075)), TX(2496)}), TX(1424)}; invoke(t69658, NM(181), SITE(43142), t69659, uint32_t(2)); }); });
(void)({ const Value t69660 = P14_36086; ({ const Value t69661[] = {glue({TX(1643), Value(((-W8_36075) * 0.8)), TX(2501), Value((W8_36075 * 1.6)), TX(2504), Value(((-W8_36075) * 1.6)), TX(2496)}), TX(2503)}; invoke(t69660, NM(181), SITE(43143), t69661, uint32_t(2)); }); });
return undefined;
}
// bump2 113981
Value w4564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37122 = c[0]; Value y02_37123 = c[1]; Value y12_37124 = c[2]; Value kind3_37125 = c[3]; Value w_37126 = c[4]; Value t71243 = c[5]; if (t71243.undef()) t71243 = Value((num(w_37126) - 3.0)); Value w0_37127 = t71243; Value t71244 = c[6]; if (t71244.undef()) t71244 = Value(0.0); Value b_37128 = t71244; 
Value d_37129 = ({ const Value t71245[] = {y02_37123, w0_37127, y12_37124, w_37126, Value(Jmin(4.0, ((num(y12_37124) - num(y02_37123)) / 3.0))), Value(0.0), b_37128}; call(G.pan2_3627, undefined, t71245, uint32_t(7)); }); const Value t71246 = listOf(element(G.COLB_3638, kind3_37125)); Value lo_37130 = element(t71246, 0.0); Value hi_37131 = element(t71246, 1.0);
if (!equal(kind3_37125, TX(1446))) {
(void)({ const Value t71247 = P14_37122; ({ const Value t71248[] = {d_37129, lo_37130}; invoke(t71247, NM(181), SITE(43954), t71248, uint32_t(2)); }); });
}
(void)({ const Value t71249 = P14_37122; ({ const Value t71250[] = {d_37129, y02_37123, add(y12_37124, b_37128), (equal(kind3_37125, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37131, Value(0.9)}), listed({Value(0.8), hi_37131, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.6), hi_37131, Value(0.0)}), listed({Value(1.0), hi_37131, Value((equal(kind3_37125, TX(1446)) ? 0.3 : 0.75))})}))}; invoke(t71249, NM(236), SITE(43955), t71250, uint32_t(4)); }); });
if (!equal(kind3_37125, TX(1446))) {
(void)({ const Value t71251 = P14_37122; ({ const Value t71252[] = {d_37129, Value((-num(w_37126))), w_37126, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.1), TX(1424), Value(0.0)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t71251, NM(1798), SITE(43956), t71252, uint32_t(4)); }); });
}
(void)({ const Value t71253 = P14_37122; ({ const Value t71254[] = {d_37129, Value(0.45), TX(1424), Value(0.5)}; invoke(t71253, NM(183), SITE(43957), t71254, uint32_t(4)); }); });
return undefined;
}
// function 114680
Value w4582(const Call& c) { (void)c;   const Value q2_37175 = c.fn->held_()[0]; const Value P14_37183 = c.fn->held_()[1];   
return ({ Value t71577; t71577 = ({ const Value t71578 = q2_37175; const Value t71579 = get(t71578, NM(641), SITE(44123)); if (t71579.none()) goto L71576; ({ const Value t71580[] = {P14_37183}; call(t71579, t71578, t71580, uint32_t(1)); }); }); L71576: t71577; });
}
// build7 131248
Value f4632(Value gl_37486, Value q2_37487) { Globals& G = *now_; 
Value out10_37488 = Value(array());

if (({ Value t72445 = get(q2_37487, NM(1391), SITE(44479)); !equal(t72445, ({ 0.0; undefined; })); })) {
{
Value p_37503 = ({ const Value t72448 = get(q2_37487, NM(267), SITE(44480)); truthy(t72448) ? t72448 : ({ const Value t72446[] = {get(q2_37487, NM(1391), SITE(44481)), ({ const Value t72447 = get(q2_37487, NM(49), SITE(44482)); truthy(t72447) ? t72447 : Value(0.0); })}; call(G.other_1270, undefined, t72446, uint32_t(2)); }); }); Value side7_37504 = f4357(made(SHAPE(662), {get(q2_37487, NM(1391), SITE(44483)), p_37503, get(q2_37487, NM(540), SITE(44484)), get(q2_37487, NM(1781), SITE(44485))})); Value A3_37505 = ({ Value t72449 = G.ART_1313; element(t72449, get(q2_37487, NM(1391), SITE(44486))); });
(void)({ A3_37505; undefined; });
Value E2_37506 = ({ const Value t72452 = ({ Value t72451 = G.ENDS_3968; element(t72451, ({ const Value t72450[] = {get(q2_37487, NM(1391), SITE(44487))}; call(G.bodyOf_87, undefined, t72450, uint32_t(1)); })); }); truthy(t72452) ? t72452 : f4381(185.0, 132.0, 88.0, undefined); });
(void)({ Value t72458 = ({ const Value t72453[] = {get(p_37503, NM(128), SITE(44488))}; call(G.hex8_3983, undefined, t72453, uint32_t(1)); }); Value t72459 = (truthy(get(p_37503, NM(13), SITE(44492))) ? ({ const Value t72454[] = {get(p_37503, NM(13), SITE(44489))}; call(G.hex8_3983, undefined, t72454, uint32_t(1)); }) : (truthy(get(p_37503, NM(497), SITE(44491))) ? ({ const Value t72455[] = {get(p_37503, NM(497), SITE(44490))}; call(G.hex8_3983, undefined, t72455, uint32_t(1)); }) : null)); f4633(side7_37504, E2_37506, t72458, t72459, made(SHAPE(663), {get(q2_37487, NM(540), SITE(44493)), ({ const Value t72456[] = {({ const Value t72457 = get(q2_37487, NM(922), SITE(44494)); !t72457.none() ? t72457 : get(q2_37487, NM(1391), SITE(44495)); }), get(A3_37505, NM(534), SITE(44496))}; call(G.outOf_3982, undefined, t72456, uint32_t(2)); })}), 0.0, Value(0.0), gl_37486, q2_37487, out10_37488); });
return out10_37488;
}
}
Value K_37490 = ({ Value t72460 = get(q2_37487, NM(56), SITE(44497)); f470(t72460, get(q2_37487, NM(552), SITE(44498))); }); Value names6_37491 = ({ Value t72461 = get(q2_37487, NM(56), SITE(44499)); Value t72462 = get(q2_37487, NM(552), SITE(44500)); f4618(t72461, t72462, get(q2_37487, NM(78), SITE(44501))); }); Value more7_37492 = made(SHAPE(664), {get(q2_37487, NM(561), SITE(44502)), get(q2_37487, NM(565), SITE(44503))}); Value body3_37493 = ({ const Value t72463[] = {get(q2_37487, NM(1084), SITE(44504))}; call(G.hex8_3983, undefined, t72463, uint32_t(1)); }); Value two7_37494 = (truthy(get(q2_37487, NM(1784), SITE(44506))) ? ({ const Value t72464[] = {get(q2_37487, NM(1784), SITE(44505))}; call(G.hex8_3983, undefined, t72464, uint32_t(1)); }) : null);
(void)({ const Value t72465 = get(K_37490, NM(531), SITE(44507)); ({ const Value t72466[] = {Value(function(w4634, "", 2, {q2_37487, K_37490, more7_37492, names6_37491, two7_37494, body3_37493, gl_37486, out10_37488}, 2))}; invoke(t72465, NM(21), SITE(44508), t72466, uint32_t(1)); }); });
return out10_37488;
}
// show2 133770
Value f4675(Value x_37706, Value glasses2_37707, Value R3_37708, Value B12_37709, double turn5_37710) { Globals& G = *now_; if (missing(turn5_37710)) turn5_37710 = 1.0; 
if ((!truthy(R3_37708) || !truthy(B12_37709))) {
return undefined;
}
double hand7_37711 = (num(get(R3_37708, NM(549), SITE(44784))) * turn5_37710); Value road6_37712 = (truthy(get(B12_37709, NM(431), SITE(44788))) ? ({ const Value t72827 = ({ Value t72825; t72825 = ({ const Value t72826 = get(R3_37708, NM(1820), SITE(44785)); if (t72826.none()) goto L72824; get(t72826, NM(412), SITE(44786)); }); L72824: t72825; }); truthy(t72827) ? t72827 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B12_37709, NM(412), SITE(44787))); Value white2_37713 = ({ const Value t72828 = get(R3_37708, NM(267), SITE(44789)); !truthy(t72828) ? t72828 : (truthy(get(B12_37709, NM(431), SITE(44791))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R3_37708, NM(267), SITE(44790))); }); Value run9_37714 = ({ const Value t72829[] = {get(R3_37708, NM(167), SITE(44792)), Value(22.0), Value(60.0)}; call(G.ease_223, undefined, t72829, uint32_t(3)); });
for (Walk t72830(glasses2_37707); t72830.next();) { Value G16_37715 = t72830.now();
{
double F6_37716 = ({ Value t72831 = get(G16_37715, NM(4), SITE(44793)); (num(t72831) * (truthy(get(G16_37715, NM(1745), SITE(44794))) ? 1.05 : 1.25)); }); double h4_37717 = (truthy(get(G16_37715, NM(1745), SITE(44795))) ? 1.2 : 1.05); double off3_37718 = ({ double t72832 = (num(get(G16_37715, NM(84), SITE(44796))) * turn5_37710); (t72832 * (truthy(get(G16_37715, NM(1745), SITE(44797))) ? 0.42 : 0.98)); }); Value X_37719 = Value(function(w4676, "X", 2, {G16_37715, Value(F6_37716), Value(hand7_37711), R3_37708, Value(off3_37718)}, 2)); Value Y_37720 = Value(function(w4677, "Y", 1, {G16_37715, Value(F6_37716), R3_37708, Value(h4_37717)}, 2));
(void)({ const Value t72833 = x_37706; invoke(t72833, NM(31), SITE(44798), nullptr, uint32_t(0)); });
(void)({ const Value t72834 = x_37706; ({ const Value t72835[] = {({ const Value t72837 = G16_37715; Value t72836 = get(t72837, NM(244), SITE(44799)); if (!truthy(t72836)) { t72836 = ({ const Value t72838[] = {G16_37715}; call(G.glassOf_4100, undefined, t72838, uint32_t(1)); }); set(t72837, NM(244), t72836, SITE(44800)); } t72836; })}; invoke(t72834, NM(290), SITE(44801), t72835, uint32_t(1)); }); });
if (truthy(get(G16_37715, NM(1079), SITE(44802)))) {
(void)({ const Value t72839 = x_37706; ({ const Value t72840[] = {({ const Value t72842 = G16_37715; Value t72841 = get(t72842, NM(948), SITE(44803)); if (!truthy(t72841)) { t72841 = ({ const Value t72843[] = {add(TX(2594), get(G16_37715, NM(1079), SITE(44805)))}; construct(global(NM(369), SITE(44806)), t72843, uint32_t(1)); }); set(t72842, NM(948), t72841, SITE(44804)); } t72841; }), TX(207)}; invoke(t72839, NM(290), SITE(44807), t72840, uint32_t(2)); }); });
}
if (!truthy(get(B12_37709, NM(431), SITE(44808)))) {
{
(void)({ const Value t72845 = ({ const Value t72844[] = {get(B12_37709, NM(78), SITE(44809))}; call(G.css6_4101, undefined, t72844, uint32_t(1)); }); set(x_37706, NM(25), t72845, SITE(44810)); t72845; });
(void)({ const Value t72846 = x_37706; invoke(t72846, NM(159), SITE(44811), nullptr, uint32_t(0)); });
{ double i_37724 = 0.0;
for (; ({ double t72848 = i_37724; less(Value(t72848), lengthOf(G.AT2_4081, SITE(44812)), 0); }); (i_37724 = (i_37724 + 1.0))) {
(void)({ const Value t72849 = x_37706; const Value t72850 = element(t72849, (truthy(i_37724) ? TX(102) : TX(103))); ({ const Value t72851[] = {({ Value t72853 = add(element(get(R3_37708, NM(80), SITE(44813)), 0.0), Value(40.0)); f4676(t72853, ({ Value t72852 = G.AT2_4081; element(t72852, i_37724); }), G16_37715, F6_37716, hand7_37711, R3_37708, off3_37718); }), f4677(({ Value t72854 = G.AT2_4081; element(t72854, i_37724); }), G16_37715, F6_37716, R3_37708, h4_37717)}; call(t72850, t72849, t72851, uint32_t(2)); }); });
} }
{ Value i_37725 = lengthOf(G.AT2_4081, SITE(44814));
for (; truthy(({ const double t72856 = num(i_37725); i_37725 = Value((t72856 - 1.0)); t72856; })); ) {
(void)({ const Value t72857 = x_37706; ({ const Value t72858[] = {({ double t72860 = (num(element(get(R3_37708, NM(80), SITE(44815)), 1.0)) - 40.0); f4676(Value(t72860), ({ Value t72859 = G.AT2_4081; element(t72859, i_37725); }), G16_37715, F6_37716, hand7_37711, R3_37708, off3_37718); }), f4677(({ Value t72861 = G.AT2_4081; element(t72861, i_37725); }), G16_37715, F6_37716, R3_37708, h4_37717)}; invoke(t72857, NM(165), SITE(44816), t72858, uint32_t(2)); }); });
} }
(void)({ const Value t72862 = x_37706; invoke(t72862, NM(164), SITE(44817), nullptr, uint32_t(0)); });
(void)({ const Value t72863 = x_37706; invoke(t72863, NM(161), SITE(44818), nullptr, uint32_t(0)); });
(void)({ const Value t72864[] = {x_37706, R3_37708, X_37719, Y_37720, Value(F6_37716)}; call(G.sides_4103, undefined, t72864, uint32_t(5)); });
}
}
if (truthy(({ const Value t72865 = get(B12_37709, NM(431), SITE(44819)); !truthy(t72865) ? t72865 : get(R3_37708, NM(1820), SITE(44820)); }))) {
(void)f4670(x_37706, R3_37708, X_37719, Y_37720, F6_37716, G16_37715);
}
(void)({ const Value t72869 = ({ const Value t72866[] = {({ const Value t72867 = road6_37712; ({ const Value t72868[] = {Value(function(w4678, "", 1, {}, 2))}; invoke(t72867, NM(16), SITE(44821), t72868, uint32_t(1)); }); })}; call(G.css6_4101, undefined, t72866, uint32_t(1)); }); set(x_37706, NM(25), t72869, SITE(44822)); t72869; });
(void)({ const Value t72870 = x_37706; invoke(t72870, NM(159), SITE(44823), nullptr, uint32_t(0)); });
{ double i_37727 = 0.0;
for (; ({ double t72872 = i_37727; less(Value(t72872), lengthOf(G.AT2_4081, SITE(44824)), 0); }); (i_37727 = (i_37727 + 1.0))) {
(void)({ const Value t72873 = x_37706; const Value t72874 = element(t72873, (truthy(i_37727) ? TX(102) : TX(103))); ({ const Value t72875[] = {({ Value t72877 = element(get(R3_37708, NM(80), SITE(44825)), 0.0); f4676(t72877, ({ Value t72876 = G.AT2_4081; element(t72876, i_37727); }), G16_37715, F6_37716, hand7_37711, R3_37708, off3_37718); }), f4677(({ Value t72878 = G.AT2_4081; element(t72878, i_37727); }), G16_37715, F6_37716, R3_37708, h4_37717)}; call(t72874, t72873, t72875, uint32_t(2)); }); });
} }
{ Value i_37728 = lengthOf(G.AT2_4081, SITE(44826));
for (; truthy(({ const double t72880 = num(i_37728); i_37728 = Value((t72880 - 1.0)); t72880; })); ) {
(void)({ const Value t72881 = x_37706; ({ const Value t72882[] = {({ Value t72884 = element(get(R3_37708, NM(80), SITE(44827)), 1.0); f4676(t72884, ({ Value t72883 = G.AT2_4081; element(t72883, i_37728); }), G16_37715, F6_37716, hand7_37711, R3_37708, off3_37718); }), f4677(({ Value t72885 = G.AT2_4081; element(t72885, i_37728); }), G16_37715, F6_37716, R3_37708, h4_37717)}; invoke(t72881, NM(165), SITE(44828), t72882, uint32_t(2)); }); });
} }
(void)({ const Value t72886 = x_37706; invoke(t72886, NM(164), SITE(44829), nullptr, uint32_t(0)); });
(void)({ const Value t72887 = x_37706; invoke(t72887, NM(161), SITE(44830), nullptr, uint32_t(0)); });
if (truthy(white2_37713)) {
{

const Value t72888 = listOf(get(R3_37708, NM(953), SITE(44831))); Value on13_37730 = element(t72888, 0.0); Value gap3_37731 = element(t72888, 1.0); Value all6_37732 = add(on13_37730, gap3_37731); double ph_37733 = Jmod(num(add(Value(Jmod(num(get(R3_37708, NM(77), SITE(44832))), num(all6_37732))), all6_37732)), num(all6_37732));
(void)({ const Value t72890 = ({ const Value t72889[] = {white2_37713, Value(0.82)}; call(G.css6_4101, undefined, t72889, uint32_t(2)); }); set(x_37706, NM(25), t72890, SITE(44833)); t72890; });
(void)({ const Value t72891 = x_37706; invoke(t72891, NM(159), SITE(44834), nullptr, uint32_t(0)); });
{ double i_37744 = 0.0;
for (; ({ double t72893 = i_37744; less(Value(t72893), lengthOf(get(R3_37708, NM(837), SITE(44835)), SITE(44836)), 0); }); (void)(i_37744 = (i_37744 + 3.0))) {
if (!truthy(({ Value t72894 = get(R3_37708, NM(837), SITE(44837)); element(t72894, (i_37744 + 2.0)); }))) {
(void)({ Value t72897 = ({ Value t72895 = get(R3_37708, NM(837), SITE(44838)); element(t72895, i_37744); }); f4679(t72897, ({ Value t72896 = get(R3_37708, NM(837), SITE(44839)); element(t72896, (i_37744 + 1.0)); }), 2.2, Value(60.0), Y_37720, x_37706, X_37719, G16_37715, F6_37716, R3_37708, h4_37717, hand7_37711, off3_37718); });
}
} }
if (less(run9_37714, Value(0.98), 0)) {
{
{ double i_37745 = 0.0;
for (; ({ double t72899 = i_37745; less(Value(t72899), lengthOf(get(R3_37708, NM(837), SITE(44840)), SITE(44841)), 0); }); (void)(i_37745 = (i_37745 + 3.0))) {
if (truthy(({ Value t72900 = get(R3_37708, NM(837), SITE(44842)); element(t72900, (i_37745 + 2.0)); }))) {
{
{ Value d_37746 = Value((ph_37733 - num(on13_37730)));
for (; less(d_37746, Value(48.0), 0); (void)(d_37746 = add(d_37746, all6_37732))) {
if (less(add(d_37746, on13_37730), Value(2.3), 1)) {
(void)({ Value t72904 = ({ Value t72902 = get(R3_37708, NM(837), SITE(44843)); element(t72902, i_37745); }); double t72905 = (num(({ Value t72903 = get(R3_37708, NM(837), SITE(44844)); element(t72903, (i_37745 + 1.0)); })) * 1.1); double t72906 = Jmax(2.2, num(d_37746)); f4679(t72904, Value(t72905), t72906, add(d_37746, on13_37730), Y_37720, x_37706, X_37719, G16_37715, F6_37716, R3_37708, h4_37717, hand7_37711, off3_37718); });
}
} }
}
}
} }
}
}
(void)({ const Value t72907 = x_37706; invoke(t72907, NM(161), SITE(44845), nullptr, uint32_t(0)); });
if (less(run9_37714, Value(0.02), 1)) {
{
(void)({ const Value t72909 = ({ const Value t72908[] = {white2_37713, Value((0.4 * num(run9_37714)))}; call(G.css6_4101, undefined, t72908, uint32_t(2)); }); set(x_37706, NM(25), t72909, SITE(44846)); t72909; });
(void)({ const Value t72910 = x_37706; invoke(t72910, NM(159), SITE(44847), nullptr, uint32_t(0)); });
{ double i_37747 = 0.0;
for (; ({ double t72912 = i_37747; less(Value(t72912), lengthOf(get(R3_37708, NM(837), SITE(44848)), SITE(44849)), 0); }); (void)(i_37747 = (i_37747 + 3.0))) {
if (truthy(({ Value t72913 = get(R3_37708, NM(837), SITE(44850)); element(t72913, (i_37747 + 2.0)); }))) {
(void)({ Value t72916 = ({ Value t72914 = get(R3_37708, NM(837), SITE(44851)); element(t72914, i_37747); }); f4679(t72916, ({ Value t72915 = get(R3_37708, NM(837), SITE(44852)); element(t72915, (i_37747 + 1.0)); }), 2.2, Value(60.0), Y_37720, x_37706, X_37719, G16_37715, F6_37716, R3_37708, h4_37717, hand7_37711, off3_37718); });
}
} }
(void)({ const Value t72917 = x_37706; invoke(t72917, NM(161), SITE(44853), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t72918(get(R3_37708, NM(1389), SITE(44854))); t72918.next();) { Value o_37748 = t72918.now();
{
Value cx_37749 = ({ Value t72919 = get(o_37748, NM(7), SITE(44855)); f4676(t72919, get(o_37748, NM(217), SITE(44856)), G16_37715, F6_37716, hand7_37711, R3_37708, off3_37718); }); Value y_37750 = f4677(get(o_37748, NM(217), SITE(44857)), G16_37715, F6_37716, R3_37708, h4_37717); double k_37751 = (F6_37716 / num(get(o_37748, NM(217), SITE(44858)))); double W8_37752 = (num(get(o_37748, NM(4), SITE(44859))) * k_37751); double H6_37753 = (num(get(o_37748, NM(182), SITE(44860))) * k_37751);
if ((({ Value t72921 = add(cx_37749, Value(W8_37752)); less(t72921, Value(({ Value t72920 = get(G16_37715, NM(7), SITE(44861)); (num(t72920) - (num(get(G16_37715, NM(4), SITE(44862))) * 1.4)); })), 0); }) || ({ double t72923 = (num(cx_37749) - W8_37752); less(Value(t72923), ({ Value t72922 = get(G16_37715, NM(7), SITE(44863)); add(t72922, Value((num(get(G16_37715, NM(4), SITE(44864))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_37748, NM(770), SITE(44865)))) {
{
(void)({ const Value t72925 = ({ const Value t72924[] = {get(R3_37708, NM(1288), SITE(44866))}; call(G.css6_4101, undefined, t72924, uint32_t(1)); }); set(x_37706, NM(25), t72925, SITE(44867)); t72925; });
(void)({ const Value t72926 = x_37706; ({ const Value t72927[] = {Value((num(cx_37749) - (W8_37752 * 0.3))), y_37750, Value((W8_37752 * 0.6)), Value((H6_37753 * 0.45))}; invoke(t72926, NM(44), SITE(44868), t72927, uint32_t(4)); }); });
(void)({ const Value t72929 = ({ const Value t72928[] = {get(o_37748, NM(128), SITE(44869))}; call(G.css6_4101, undefined, t72928, uint32_t(1)); }); set(x_37706, NM(25), t72929, SITE(44870)); t72929; });
(void)({ const Value t72930 = x_37706; ({ const Value t72931[] = {Value((num(cx_37749) - W8_37752)), add(y_37750, Value((H6_37753 * 0.32))), Value((2.0 * W8_37752)), Value((H6_37753 * 0.5))}; invoke(t72930, NM(44), SITE(44871), t72931, uint32_t(4)); }); });
(void)({ const Value t72933 = ({ const Value t72932[] = {get(R3_37708, NM(1288), SITE(44872))}; call(G.css6_4101, undefined, t72932, uint32_t(1)); }); set(x_37706, NM(25), t72933, SITE(44873)); t72933; });
(void)({ const Value t72934 = x_37706; invoke(t72934, NM(159), SITE(44874), nullptr, uint32_t(0)); });
(void)({ const Value t72935 = x_37706; ({ const Value t72936[] = {cx_37749, add(y_37750, Value((H6_37753 * 0.9))), Value((H6_37753 * 0.1)), Value(0.0), Value(7.0)}; invoke(t72935, NM(175), SITE(44875), t72936, uint32_t(5)); }); });
(void)({ const Value t72937 = x_37706; invoke(t72937, NM(161), SITE(44876), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_37758 = less(get(o_37748, NM(182), SITE(44877)), Value(2.0), 1);
(void)({ const Value t72939 = ({ const Value t72938[] = {get(R3_37708, NM(1288), SITE(44878))}; call(G.css6_4101, undefined, t72938, uint32_t(1)); }); set(x_37706, NM(25), t72939, SITE(44879)); t72939; });
(void)({ const Value t72940 = x_37706; ({ const Value t72941[] = {Value((num(cx_37749) - (W8_37752 * 0.92))), y_37750, Value((W8_37752 * 1.84)), Value((H6_37753 * 0.2))}; invoke(t72940, NM(44), SITE(44880), t72941, uint32_t(4)); }); });
(void)({ const Value t72943 = ({ const Value t72942[] = {get(o_37748, NM(128), SITE(44881))}; call(G.css6_4101, undefined, t72942, uint32_t(1)); }); set(x_37706, NM(25), t72943, SITE(44882)); t72943; });
double s2_37759 = (big3_37758 ? 0.98 : 0.76); double r4_37760 = (big3_37758 ? 0.5 : 0.56);
(void)({ const Value t72944 = x_37706; invoke(t72944, NM(159), SITE(44883), nullptr, uint32_t(0)); });
(void)({ const Value t72945 = x_37706; ({ const Value t72946[] = {Value((num(cx_37749) - W8_37752)), add(y_37750, Value((H6_37753 * 0.13)))}; invoke(t72945, NM(166), SITE(44884), t72946, uint32_t(2)); }); });
(void)({ const Value t72947 = x_37706; ({ const Value t72948[] = {Value((num(cx_37749) - W8_37752)), add(y_37750, Value((H6_37753 * r4_37760)))}; invoke(t72947, NM(165), SITE(44885), t72948, uint32_t(2)); }); });
(void)({ const Value t72949 = x_37706; ({ const Value t72950[] = {Value((num(cx_37749) - (W8_37752 * s2_37759))), add(y_37750, Value((H6_37753 * 0.96)))}; invoke(t72949, NM(165), SITE(44886), t72950, uint32_t(2)); }); });
(void)({ const Value t72951 = x_37706; ({ const Value t72952[] = {Value((num(cx_37749) - ((W8_37752 * s2_37759) * 0.9))), add(y_37750, Value(H6_37753))}; invoke(t72951, NM(165), SITE(44887), t72952, uint32_t(2)); }); });
(void)({ const Value t72953 = x_37706; ({ const Value t72954[] = {add(cx_37749, Value(((W8_37752 * s2_37759) * 0.9))), add(y_37750, Value(H6_37753))}; invoke(t72953, NM(165), SITE(44888), t72954, uint32_t(2)); }); });
(void)({ const Value t72955 = x_37706; ({ const Value t72956[] = {add(cx_37749, Value((W8_37752 * s2_37759))), add(y_37750, Value((H6_37753 * 0.96)))}; invoke(t72955, NM(165), SITE(44889), t72956, uint32_t(2)); }); });
(void)({ const Value t72957 = x_37706; ({ const Value t72958[] = {add(cx_37749, Value(W8_37752)), add(y_37750, Value((H6_37753 * r4_37760)))}; invoke(t72957, NM(165), SITE(44890), t72958, uint32_t(2)); }); });
(void)({ const Value t72959 = x_37706; ({ const Value t72960[] = {add(cx_37749, Value(W8_37752)), add(y_37750, Value((H6_37753 * 0.13)))}; invoke(t72959, NM(165), SITE(44891), t72960, uint32_t(2)); }); });
(void)({ const Value t72961 = x_37706; invoke(t72961, NM(164), SITE(44892), nullptr, uint32_t(0)); });
(void)({ const Value t72962 = x_37706; invoke(t72962, NM(161), SITE(44893), nullptr, uint32_t(0)); });
(void)({ const Value t72964 = ({ const Value t72963[] = {get(R3_37708, NM(266), SITE(44894))}; call(G.css6_4101, undefined, t72963, uint32_t(1)); }); set(x_37706, NM(25), t72964, SITE(44895)); t72964; });
double t_37761 = (big3_37758 ? 0.86 : 0.93); double e_37762 = (truthy(({ const bool t72965 = big3_37758; !t72965 ? Value(t72965) : get(o_37748, NM(504), SITE(44896)); })) ? 0.5 : r4_37760);
(void)({ const Value t72966 = x_37706; invoke(t72966, NM(159), SITE(44897), nullptr, uint32_t(0)); });
(void)({ const Value t72967 = x_37706; ({ const Value t72968[] = {Value((num(cx_37749) - (W8_37752 * 0.9))), add(y_37750, Value((H6_37753 * e_37762)))}; invoke(t72967, NM(166), SITE(44898), t72968, uint32_t(2)); }); });
(void)({ const Value t72969 = x_37706; ({ const Value t72970[] = {Value((num(cx_37749) - ((W8_37752 * s2_37759) * 0.88))), add(y_37750, Value((H6_37753 * t_37761)))}; invoke(t72969, NM(165), SITE(44899), t72970, uint32_t(2)); }); });
(void)({ const Value t72971 = x_37706; ({ const Value t72972[] = {add(cx_37749, Value(((W8_37752 * s2_37759) * 0.88))), add(y_37750, Value((H6_37753 * t_37761)))}; invoke(t72971, NM(165), SITE(44900), t72972, uint32_t(2)); }); });
(void)({ const Value t72973 = x_37706; ({ const Value t72974[] = {add(cx_37749, Value((W8_37752 * 0.9))), add(y_37750, Value((H6_37753 * e_37762)))}; invoke(t72973, NM(165), SITE(44901), t72974, uint32_t(2)); }); });
(void)({ const Value t72975 = x_37706; invoke(t72975, NM(164), SITE(44902), nullptr, uint32_t(0)); });
(void)({ const Value t72976 = x_37706; invoke(t72976, NM(161), SITE(44903), nullptr, uint32_t(0)); });
}
}
bool lit6_37754 = less(get(R3_37708, NM(203), SITE(44904)), Value(0.12), 1); double r_37755 = Jmax(0.1, ((truthy(get(o_37748, NM(504), SITE(44905))) ? 0.12 : 0.1) * k_37751)); Value yl_37756 = add(y_37750, Value(((truthy(get(o_37748, NM(770), SITE(44907))) ? 0.62 : (less(get(o_37748, NM(182), SITE(44906)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_37753))); Value spots_37757 = (truthy(get(o_37748, NM(770), SITE(44908))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t72977(spots_37757); t72977.next();) { Value u_37763 = t72977.now();
{
if ((truthy(get(o_37748, NM(504), SITE(44910))) ? lit6_37754 : (lit6_37754 || less(get(o_37748, NM(535), SITE(44909)), Value(0.1), 1)))) {
{
Value c2_37764 = (truthy(get(o_37748, NM(504), SITE(44911))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t72979 = ({ const Value t72978[] = {c2_37764, Value(0.22)}; call(G.css6_4101, undefined, t72978, uint32_t(2)); }); set(x_37706, NM(25), t72979, SITE(44912)); t72979; });
(void)({ const Value t72980 = x_37706; invoke(t72980, NM(159), SITE(44913), nullptr, uint32_t(0)); });
(void)({ const Value t72981 = x_37706; ({ const Value t72982[] = {add(cx_37749, Value((num(u_37763) * W8_37752))), yl_37756, Value((r_37755 * (truthy(get(o_37748, NM(504), SITE(44914))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t72981, NM(175), SITE(44915), t72982, uint32_t(5)); }); });
(void)({ const Value t72983 = x_37706; invoke(t72983, NM(161), SITE(44916), nullptr, uint32_t(0)); });
(void)({ const Value t72985 = ({ const Value t72984[] = {c2_37764, Value(0.95)}; call(G.css6_4101, undefined, t72984, uint32_t(2)); }); set(x_37706, NM(25), t72985, SITE(44917)); t72985; });
}
} else {
(void)({ const Value t72988 = ({ const Value t72986[] = {(truthy(get(o_37748, NM(504), SITE(44919))) ? ({ const Value t72987 = get(R3_37708, NM(267), SITE(44918)); truthy(t72987) ? t72987 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4101, undefined, t72986, uint32_t(1)); }); set(x_37706, NM(25), t72988, SITE(44920)); t72988; });
}
(void)({ const Value t72989 = x_37706; invoke(t72989, NM(159), SITE(44921), nullptr, uint32_t(0)); });
(void)({ const Value t72990 = x_37706; ({ const Value t72991[] = {add(cx_37749, Value((num(u_37763) * W8_37752))), yl_37756, Value(r_37755), Value(0.0), Value(7.0)}; invoke(t72990, NM(175), SITE(44922), t72991, uint32_t(5)); }); });
(void)({ const Value t72992 = x_37706; invoke(t72992, NM(161), SITE(44923), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_37748, NM(1819), SITE(44924)))) {
{
(void)({ const Value t72993 = TX(2595); set(x_37706, NM(25), t72993, SITE(44925)); t72993; });
(void)({ const Value t72994 = x_37706; invoke(t72994, NM(159), SITE(44926), nullptr, uint32_t(0)); });
(void)({ const Value t72995 = x_37706; ({ const Value t72996[] = {add(cx_37749, Value(({ double t72997 = ((((less(get(o_37748, NM(1819), SITE(44927)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_37711) * W8_37752) * 0.92); (t72997 * (truthy(get(o_37748, NM(504), SITE(44928))) ? 1.0 : (-1.0))); }))), yl_37756, Value((r_37755 * 1.1)), Value(0.0), Value(7.0)}; invoke(t72995, NM(175), SITE(44929), t72996, uint32_t(5)); }); });
(void)({ const Value t72998 = x_37706; invoke(t72998, NM(161), SITE(44930), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t72999 = x_37706; invoke(t72999, NM(38), SITE(44931), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 141861
Value w4750(const Call& c) { (void)c;     Value g2_38270 = c[0]; 
return lengthOf(get(g2_38270, NM(1389), SITE(45563)), SITE(45564));
}
// calm 142474
Value f4771(Value g_38374, double hold4_38375) { if (missing(hold4_38375)) hold4_38375 = 12.0; 
Value n3_38376 = lengthOf(g_38374, SITE(45705));
if (less(n3_38376, Value(8.0), 0)) {
return g_38374;
}

Value x_38378 = ({ const Value t74244 = global(NM(424), SITE(45706)); ({ const Value t74245[] = {g_38374}; invoke(t74244, NM(100), SITE(45707), t74245, uint32_t(1)); }); }); Value r_38379 = ({ const Value t74246 = f4772(x_38378, n3_38376, hold4_38375); ({ const Value t74247[] = {Value(function(w4773, "", 2, {g_38374}, 2))}; invoke(t74246, NM(16), SITE(45708), t74247, uint32_t(1)); }); }); Value p_38380 = ({ const Value t74248 = global(NM(424), SITE(45709)); ({ const Value t74249[] = {r_38379}; invoke(t74248, NM(100), SITE(45710), t74249, uint32_t(1)); }); });
Value rr2_38381 = ({ const Value t74250 = r_38379; ({ const Value t74251[] = {Value(function(w4774, "", 2, {}, 2)), Value(0.0)}; invoke(t74250, NM(498), SITE(45711), t74251, uint32_t(2)); }); });
{ double k_38392 = 0.0;
for (; ((k_38392 < 120.0) && less(rr2_38381, Value(1e-10), 1)); (k_38392 = (k_38392 + 1.0))) {
{
Value q2_38393 = f4772(p_38380, n3_38376, hold4_38375); double al_38394 = ({ Value t74255 = rr2_38381; (num(t74255) / num(({ const Value t74253 = p_38380; ({ const Value t74254[] = {Value(function(w4775, "", 3, {q2_38393}, 2)), Value(0.0)}; invoke(t74253, NM(498), SITE(45712), t74254, uint32_t(2)); }); }))); });
double s2_38395 = 0.0;
{ double i_38399 = 0.0;
for (; less(Value(i_38399), n3_38376, 0); (i_38399 = (i_38399 + 1.0))) {
{
(void)({ const Value t74257 = x_38378; const Value t74258 = Value(i_38399); const Value t74259 = element(t74257, t74258); const Value t74260 = add(t74259, Value((al_38394 * num(element(p_38380, i_38399))))); put(t74257, t74258, t74260); t74260; });
(void)({ const Value t74261 = r_38379; const Value t74262 = Value(i_38399); const Value t74263 = element(t74261, t74262); const double t74264 = (num(t74263) - (al_38394 * num(element(q2_38393, i_38399)))); put(t74261, t74262, Value(t74264)); t74264; });
(void)(s2_38395 = ({ double t74266 = s2_38395; (t74266 + ({ Value t74265 = element(r_38379, i_38399); (num(t74265) * num(element(r_38379, i_38399))); })); }));
}
} }
{ double i_38400 = 0.0;
for (; less(Value(i_38400), n3_38376, 0); (i_38400 = (i_38400 + 1.0))) {
(void)({ double t74272 = i_38400; ({ const Value t74271 = ({ Value t74270 = element(r_38379, i_38400); add(t74270, Value(({ double t74269 = ({ double t74268 = s2_38395; (t74268 / num(rr2_38381)); }); (t74269 * num(element(p_38380, i_38400))); }))); }); put(p_38380, Value(t74272), t74271); t74271; }); });
} }
(void)(rr2_38381 = Value(s2_38395));
}
} }
Value out10_38382 = Value(array());
{ double i_38401 = 0.0;
for (; less(Value(i_38401), n3_38376, 0); (i_38401 = (i_38401 + 1.0))) {
{
double v_38402 = (({ Value t74275 = element(g_38374, ({ double t74274 = (num(n3_38376) - 1.0); Jmin(t74274, (i_38401 + 1.0)); })); (num(t74275) - num(element(g_38374, Jmax(0.0, (i_38401 - 1.0))))); }) * 5.0); double w_38403 = Jmax(0.0, Jmin(1.0, ((v_38402 - 2.0) / 6.0)));
(void)({ const Value t74276 = out10_38382; ({ const Value t74277[] = {Value(({ Value t74281 = ({ const Value t74278 = element(out10_38382, (i_38401 - 1.0)); !t74278.none() ? t74278 : Value((-1000000000.0)); }); Jmax(num(t74281), num(({ Value t74280 = element(g_38374, i_38401); add(t74280, Value((({ Value t74279 = element(x_38378, i_38401); (num(t74279) - num(element(g_38374, i_38401))); }) * w_38403))); }))); }))}; invoke(t74276, NM(2), SITE(45713), t74277, uint32_t(1)); }); });
}
} }
return out10_38382;
}
// function 145906
Value w4787(const Call& c) { (void)c;   Box* n3_38470 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_38473 = c[0]; 
return Value((((((num(n3_38470->v) - num(g2_38473)) == 0.0) || ((num(n3_38470->v) - num(g2_38473)) == 3.0)) || ((num(n3_38470->v) - num(g2_38473)) == 4.0)) || ((num(n3_38470->v) - num(g2_38473)) > 5.0)));
}
// function 146527
Value w4794(const Call& c) { (void)c;   const Value x_38485 = c.fn->held_()[0];  Value l2_38501 = c[0]; 
return get(({ const Value t74473 = x_38485; ({ const Value t74474[] = {l2_38501}; invoke(t74473, NM(26), SITE(45820), t74474, uint32_t(1)); }); }), NM(27), SITE(45821));
}
// mine5 151059
Value f4882(Value x_38865, Box* FAULTS2_38556) { 
return ({ const Value t75224 = listed({TX(2744), TX(2745)}); ({ const Value t75225[] = {get(element(FAULTS2_38556->v, get(x_38865, NM(181), SITE(46656))), NM(1783), SITE(46657))}; invoke(t75224, NM(277), SITE(46658), t75225, uint32_t(1)); }); });
}
Value w4882(const Call& c) { (void)c; Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4882(c[0], FAULTS2_38556)); }
// ok 151246
Value w4909(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38933 = c[0]; 
return ({ const Value t75445 = f4911(s2_38933, own8_38567, stamp3_38566); !truthy(t75445) ? t75445 : Value(({ Value t75444 = get(s2_38933, NM(883), SITE(46835)); less(t75444, get(({ Value t75443 = G.DOOMED_91; element(t75443, get(get(get(s2_38933, NM(1920), SITE(46836)), NM(1923), SITE(46837)), NM(135), SITE(46838))); }), NM(477), SITE(46839)), 3); })); });
}
// R3 152987
Value f4990(bool win3_39214, Value why_39215, double margin_39216) { Globals& G = *now_; if (missing(margin_39216)) margin_39216 = 0.0; 
return made(SHAPE(754), {Value(win3_39214), why_39215, Value((truthy(margin_39216) ? Jmax(0.001, num(({ const Value t76117[] = {Value(std::fabs(margin_39216))}; call(G.r3_4597, undefined, t76117, uint32_t(1)); }))) : 0.0))});
}
// plan3 156436
Value f5239(Value i_40100, Value wide4_40101, Value G16_40102) { Globals& G = *now_; if (missing(wide4_40101)) wide4_40101 = Value(0.0); 
Value A3_40103 = element(G.ART_1313, i_40100); double c2_40104 = (num(({ Value t79433 = get(A3_40103, NM(534), SITE(50572)); add(t79433, get(A3_40103, NM(532), SITE(50573))); })) / 2.0); double h4_40105 = Jmax(1.95, (num(lengthOf(A3_40103, SITE(50574))) / 2.0)); double l_40106 = ((c2_40104 - h4_40105) - 0.22); double r_40107 = ((c2_40104 + h4_40105) + 0.2); Value W8_40108 = Value(array());
(void)f5240(TX(1814), (l_40106 - 1.66), 0.0, TX(2409), undefined, W8_40108);
(void)f5240(TX(3773), (l_40106 - 1.42), 0.155, TX(1814), undefined, W8_40108);
(void)f5240(TX(3774), (l_40106 - 0.52), 0.88, TX(1814), undefined, W8_40108);
(void)f5240(TX(3775), (l_40106 - 1.6), 0.88, TX(1814), undefined, W8_40108);
(void)f5240(TX(3776), (l_40106 - 1.2), 0.88, TX(1814), undefined, W8_40108);
(void)f5240(TX(3777), (l_40106 - 0.98), 0.88, TX(1814), made(SHAPE(196), {listed({Value(0.36), Value(0.15)})}), W8_40108);
(void)f5240(TX(3778), (l_40106 - 1.62), 1.3, TX(1078), undefined, W8_40108);
(void)f5240(TX(3779), (c2_40104 - 2.2), 1.62, TX(1078), undefined, W8_40108);
(void)f5240(TX(3780), (c2_40104 - 0.68), 1.7, TX(1078), undefined, W8_40108);
(void)f5240(TX(1229), (c2_40104 - 0.08), 2.28, TX(1078), undefined, W8_40108);
(void)f5240(TX(3781), (c2_40104 - 0.02), 1.78, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.36)})}), W8_40108);
(void)f5240(TX(150), (c2_40104 + 0.92), 2.02, TX(1078), undefined, W8_40108);
(void)f5240(TX(3782), (c2_40104 + 0.96), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.42), Value(0.27)})}), W8_40108);
(void)f5240(TX(3783), (c2_40104 + 1.44), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40108);
(void)f5240(TX(3784), (c2_40104 + 1.12), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.38), Value(0.38)})}), W8_40108);
(void)f5240(TX(3785), (c2_40104 + 1.72), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40108);
(void)f5240(TX(809), r_40107, 0.0, TX(2409), undefined, W8_40108);
(void)f5240(TX(3786), (r_40107 - 0.01), 0.88, TX(809), undefined, W8_40108);
(void)f5240(TX(797), (r_40107 + 0.1), 2.2, TX(1078), undefined, W8_40108);
(void)f5240(TX(3787), (r_40107 + 0.78), 1.12, TX(1078), undefined, W8_40108);
(void)f5240(TX(3788), (r_40107 + 0.74), 1.0, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.03)})}), W8_40108);
(void)f5240(TX(3789), (r_40107 + 0.87), 1.03, TX(3788), made(SHAPE(196), {listed({Value(0.082), Value(0.095)})}), W8_40108);
(void)f5240(TX(3790), (r_40107 + 0.68), 0.0, TX(2409), undefined, W8_40108);
(void)f5240(TX(2151), (r_40107 + 1.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(0.41)})}), W8_40108);
(void)f5240(TX(3791), (r_40107 + 1.55), 0.41, TX(2151), undefined, W8_40108);
(void)f5240(TX(3792), (r_40107 + 1.97), 0.41, TX(2151), made(SHAPE(833), {TX(694)}), W8_40108);
(void)f5240(TX(3793), (r_40107 + 1.44), 1.1, TX(1078), undefined, W8_40108);
if (less(wide4_40101, Value(0.7), 1)) {
{
(void)f5240(TX(3794), (l_40106 - 2.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(1.03)})}), W8_40108);
(void)f5240(TX(3795), (l_40106 - 2.36), 1.55, TX(1078), made(SHAPE(196), {listed({Value(0.52), Value(0.72)})}), W8_40108);
}
}
if (less(wide4_40101, Value(1.6), 1)) {
(void)f5240(TX(3796), (r_40107 + 2.5), 0.0, TX(2409), undefined, W8_40108);
}
if (less(wide4_40101, Value(2.6), 1)) {
(void)f5240(TX(687), (r_40107 + 2.95), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.92), Value(2.05)})}), W8_40108);
}
return made(SHAPE(834), {W8_40108, ({ const Value t79434 = global(NM(50), SITE(50575)); ({ const Value t79435[] = {({ const Value t79436 = W8_40108; ({ const Value t79437[] = {Value(function(w5241, "", 1, {}, 2))}; invoke(t79436, NM(16), SITE(50576), t79437, uint32_t(1)); }); })}; invoke(t79434, NM(1080), SITE(50577), t79435, uint32_t(1)); }); }), Value(l_40106), Value(r_40107), Value(c2_40104), listed({Value(Jmin((c2_40104 - 1.65), (truthy(({ const Value t79441 = ({ Value t79439; t79439 = ({ const Value t79440 = G16_40102; if (t79440.none()) goto L79438; get(t79440, NM(2164), SITE(50579)); }); L79438: t79439; }); !truthy(t79441) ? t79441 : get(G16_40102, NM(928), SITE(50580)); })) ? (num(get(G16_40102, NM(1910), SITE(50578))) - 0.75) : 9000000000.0))), Value(Jmax((c2_40104 + 1.65), num((truthy(({ const Value t79445 = ({ Value t79443; t79443 = ({ const Value t79444 = G16_40102; if (t79444.none()) goto L79442; get(t79444, NM(2164), SITE(50582)); }); L79442: t79443; }); !truthy(t79445) ? t79445 : get(G16_40102, NM(928), SITE(50583)); })) ? add(get(G16_40102, NM(1910), SITE(50581)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_40104 - 1.35)), Value((c2_40104 + 1.15))}), Value((r_40107 + 0.4))});
}
Value w5239(const Call& c) { (void)c;  return Value(f5239(c[0], c[1], c[2])); }
// function 156555
Value w5254(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p2_40167 = c[0]; 
(void)({ const Value t79574[] = {p2_40167, listed({listed({TX(3817), Value(0.295), Value(0.052), TX(3818)}), listed({TX(3819), Value(0.242), Value(0.052), TX(3818)}), listed({Value(toStr(({ const Value t79575 = get(s2_40121, NM(2043), SITE(50663)); !t79575.none() ? t79575 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3679)})}), made(SHAPE(836), {Value(0.62), Value(0.36), TX(3820), TX(3821)})}; call(G.plate2_1538, undefined, t79574, uint32_t(3)); });
(void)({ const Value t79576 = p2_40167; ({ const Value t79577[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3822)}; invoke(t79576, NM(221), SITE(50664), t79577, uint32_t(3)); }); });
return undefined;
}
// still7 157136
Value f5306(Value x_40321, Value V3_40322, Value P14_40323, Value s2_40324, Value stage2_40325) { Globals& G = *now_; 
(void)({ const Value t79924 = stage2_40325; ({ const Value t79925[] = {x_40321, get(V3_40322, NM(4), SITE(50896)), get(V3_40322, NM(182), SITE(50897))}; invoke(t79924, NM(419), SITE(50898), t79925, uint32_t(3)); }); });
const Value t79926 = V3_40322; needObject(t79926); Value k_40326 = get(t79926, NM(135), SITE(50899)); Value X_40327 = get(t79926, NM(83), SITE(50900)); Value B12_40328 = get(V3_40322, NM(88), SITE(50901)); Value p_40329 = ({ const Value t79927[] = {x_40321, k_40326}; construct(G.Pen2_1493, t79927, uint32_t(2)); });
(void)({ const Value t79928 = p_40329; ({ const Value t79929[] = {({ const Value t79930[] = {get(P14_40323, NM(128), SITE(50902))}; call(X_40327, undefined, t79930, uint32_t(1)); }), get(V3_40322, NM(8), SITE(50903)), Value(function(w5308, "", 1, {V3_40322, k_40326}, 2))}; invoke(t79928, NM(53), SITE(50904), t79929, uint32_t(3)); }); });
(void)f5307(TX(3779), Value(function(w5309, "", 1, {P14_40323}, 2)), P14_40323, p_40329, X_40327, B12_40328, k_40326);
(void)f5307(TX(3895), Value(function(w5310, "", 1, {P14_40323}, 2)), P14_40323, p_40329, X_40327, B12_40328, k_40326);
(void)f5307(TX(3896), Value(function(w5311, "", 1, {s2_40324}, 2)), P14_40323, p_40329, X_40327, B12_40328, k_40326);
(void)f5307(TX(3897), Value(function(w5312, "", 1, {s2_40324}, 2)), P14_40323, p_40329, X_40327, B12_40328, k_40326);
(void)f5307(TX(61), Value(function(w5314, "", 1, {s2_40324}, 2)), P14_40323, p_40329, X_40327, B12_40328, k_40326);
(void)f5307(TX(3898), Value(function(w5315, "", 1, {}, 2)), P14_40323, p_40329, X_40327, B12_40328, k_40326);
if (less(get(s2_40324, NM(1832), SITE(50905)), Value(0.99), 1)) {
(void)f5307(TX(61), Value(function(w5316, "", 1, {}, 2)), P14_40323, p_40329, X_40327, B12_40328, k_40326);
}
return undefined;
}
Value w5306(const Call& c) { (void)c;  return Value(f5306(c[0], c[1], c[2], c[3], c[4])); }
// down3 157457
Value f5323(Value c2_40389, Value what_40390) { Globals& G = *now_; 
const Value t80059 = c2_40389; needObject(t80059); Value G16_40391 = get(t80059, NM(425), SITE(50998)); Value up6_40392 = ({ const Value t80060[] = {G16_40391}; call(G.heightFor_4935, undefined, t80060, uint32_t(1)); }); Value X_40393 = ({ const Value t80061[] = {get(G16_40391, NM(82), SITE(50999)), Value((num(get(G16_40391, NM(128), SITE(51000))) - 1.1)), add(get(G16_40391, NM(128), SITE(51001)), Value(1.1))}; call(G.clamp34_4928, undefined, t80061, uint32_t(3)); }); double d_40394 = (({ Value t80062 = get(G16_40391, NM(82), SITE(51002)); less(t80062, get(G16_40391, NM(128), SITE(51003)), 1); }) ? (-1.0) : 1.0); double y02_40395 = (num(add(up6_40392, get(G16_40391, NM(528), SITE(51004)))) - 0.03); double y12_40396 = 0.19; Value x_40397 = add(X_40393, Value((d_40394 * 0.66))); bool clu_40398 = equal(what_40390, TX(2721)); double s2_40399 = (equal(what_40390, TX(2720)) ? 1.0 : 0.0);
return made(SHAPE(844), {what_40390, listed({add(X_40393, Value((d_40394 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t80063 = get(c2_40389, NM(1355), SITE(51005)); truthy(t80063) ? t80063 : get(c2_40389, NM(907), SITE(51006)); }), what_40390})}), listed({listed({Value(0.02), TX(3925)}), listed({Value(0.92), TX(3926), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3925)})}), Value(function(w5324, "at", 1, {Value(y02_40395), Value(y12_40396), c2_40389, x_40397, Value(d_40394), X_40393, up6_40392, G16_40391, Value(clu_40398)}, 0))});
}
// function 157465
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40402 = c.fn->held_()[0]; const double v_40401 = num(c.fn->held_()[1]);  Value p2_40408 = c[0]; 
(void)({ const Value t80084 = p2_40408; ({ const Value t80085[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t80084, NM(315), SITE(51012), t80085, uint32_t(3)); }); });
(void)({ const Value t80086[] = {p2_40408, Value(Jmax(0.14, (num(y_40402) - 0.035))), Value((0.4 + (0.4 * v_40401)))}; call(G.jack_1507, undefined, t80086, uint32_t(3)); });
(void)({ const Value t80087[] = {p2_40408, Value(Jmax(0.14, (num(y_40402) - 0.035)))}; call(G.wood3_4936, undefined, t80087, uint32_t(2)); });
return undefined;
}
// function 159654
Value w5521(const Call& c) { (void)c;     Value p3_41049 = c[0]; 
(void)({ const Value t81960 = p3_41049; ({ const Value t81961[] = {TX(4273), TX(4037)}; invoke(t81960, NM(217), SITE(51981), t81961, uint32_t(2)); }); });
(void)({ const Value t81962 = p3_41049; ({ const Value t81963[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4274), Value(1.0), Value(0.02)}; invoke(t81962, NM(126), SITE(51982), t81963, uint32_t(7)); }); });
return undefined;
}
// function 159704
Value w5533(const Call& c) { (void)c;     Value p3_41070 = c[0]; 
(void)({ const Value t82028 = p3_41070; ({ const Value t82029[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t82028, NM(315), SITE(52016), t82029, uint32_t(3)); }); });
for (Walk t82030(listed({Value(0.03), Value(0.37)})); t82030.next();) { Value a2_41071 = t82030.now();
(void)({ const Value t82031 = p3_41070; ({ const Value t82032[] = {listed({listed({a2_41071, Value(0.0)}), listed({a2_41071, Value(2.28)})}), TX(4300), Value(0.03)}; invoke(t82031, NM(255), SITE(52017), t82032, uint32_t(3)); }); });
}
{ double n3_41072 = 0.0;
for (; (n3_41072 < 8.0); (n3_41072 = (n3_41072 + 1.0))) {
(void)({ const Value t82034 = p3_41070; ({ const Value t82035[] = {Value(0.04), Value((0.2 + (n3_41072 * 0.27))), Value(0.32), Value(0.025), TX(1697)}; invoke(t82034, NM(126), SITE(52018), t82035, uint32_t(5)); }); });
} }
(void)({ const Value t82036 = p3_41070; ({ const Value t82037[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4256), Value(0.0)}; invoke(t82036, NM(126), SITE(52019), t82037, uint32_t(6)); }); });
(void)({ const Value t82038 = p3_41070; ({ const Value t82039[] = {TX(4301), Value(0.2), Value(1.045), Value(0.055), TX(4238)}; invoke(t82038, NM(122), SITE(52020), t82039, uint32_t(5)); }); });
return undefined;
}
// view 161071
Value w5670(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41486 = c.fn->held_()[0];  Value t_41495 = c[0]; 
return listed({({ const Value t82932[] = {add(get(P14_41486, NM(128), SITE(52559)), Value(0.6)), Value((num(get(P14_41486, NM(128), SITE(52560))) - 0.1)), ({ const Value t82933[] = {t_41495, Value(1.0), Value(3.0)}; call(G.S19_5083, undefined, t82933, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82932, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 161176
Value w5712(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41605 = c[0]; 
(void)({ const Value t83128 = p2_41605; ({ const Value t83129[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4134), G.INK13_5082, Value(0.03)}; invoke(t83128, NM(126), SITE(52709), t83129, uint32_t(7)); }); });
(void)({ const Value t83130 = p2_41605; ({ const Value t83131[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1661)}; invoke(t83130, NM(126), SITE(52710), t83131, uint32_t(5)); }); });
return undefined;
}
// function 161507
Value w5764(const Call& c) { (void)c;     Value p2_41858 = c[0]; 
return ({ const Value t83625 = p2_41858; ({ const Value t83626[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t83625, NM(315), SITE(53024), t83626, uint32_t(3)); }); });
}
// function 161674
Value w5811(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42010 = c.fn->held_()[0]; const Value hx7_42017 = c.fn->held_()[1]; const Value hy2_42016 = c.fn->held_()[2];  Value p_42018 = c[0]; 
if (truthy(({ const Value t83898[] = {t_42010, Value(0.75), Value(3.12)}; call(G.on8_5142, undefined, t83898, uint32_t(3)); }))) {
(void)({ const Value t83899 = p_42018; ({ const Value t83900[] = {Value((num(hx7_42017) - 0.02)), Value((num(hy2_42016) - 0.05)), Value(function(w5812, "", 1, {t_42010}, 2)), Value((less(t_42010, Value(2.1), 0) ? ({ double t83902 = (0.14 * std::sin((num(t_42010) * 16.0))); (t83902 * num(({ const Value t83901[] = {t_42010, Value(1.2), Value(1.4)}; call(G.S21_5141, undefined, t83901, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t83903[] = {t_42010, Value(2.05), Value(2.3)}; call(G.on8_5142, undefined, t83903, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_42010) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t83899, NM(431), SITE(53168), t83900, uint32_t(6)); }); });
}
return undefined;
}
// function 161864
Value w5857(const Call& c) { (void)c;     Value q2_42185 = c[0]; 
return (truthy(element(q2_42185, 4.0)) ? ({ Arr* t84189 = array(2); spread(t84189, ({ const Value t84190 = q2_42185; ({ const Value t84191[] = {Value(0.0), Value(4.0)}; invoke(t84190, NM(211), SITE(53340), t84191, uint32_t(2)); }); })); t84189->push(Value(4.0)); Value{t84189}; }) : q2_42185);
}
// function 164483
Value w5941(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42563 = c.fn->held_()[0]; const Value Y_42562 = c.fn->held_()[1]; const double h4_42547 = num(c.fn->held_()[2]); const bool open11_42572 = truthy(c.fn->held_()[3]); const bool first3_42545 = truthy(c.fn->held_()[4]); const double g_42566 = num(c.fn->held_()[5]); const double land_42570 = num(c.fn->held_()[6]); const double ly2_42571 = num(c.fn->held_()[7]); const Value t_42556 = c.fn->held_()[8]; const Value P14_42543 = c.fn->held_()[9];  Value p_42574 = c[0]; 
(void)({ const Value t84863 = p_42574; ({ const Value t84864[] = {X_42563, Y_42562, Value(function(w5942, "", 1, {Value(h4_42547), Value(open11_42572), Value(first3_42545)}, 2))}; invoke(t84863, NM(431), SITE(53858), t84864, uint32_t(3)); }); });
if (open11_42572) {
(void)({ const Value t84865 = p_42574; ({ const Value t84866[] = {((g_42566 < land_42570) ? add(X_42563, Value((0.5 * g_42566))) : ({ Value t84868 = add(X_42563, Value((0.5 * land_42570))); add(t84868, Value((0.22 * num(({ const Value t84867[] = {Value(((g_42566 - land_42570) / 0.6))}; call(G.clamp44_5249, undefined, t84867, uint32_t(1)); }))))); })), Value(ly2_42571), Value(function(w5943, "", 1, {Value(h4_42547)}, 2)), Value(((g_42566 < land_42570) ? (g_42566 * 5.0) : (land_42570 * 5.0)))}; invoke(t84865, NM(431), SITE(53859), t84866, uint32_t(4)); }); });
}
if (!first3_42545) {
{ Box* n3_42577 = box(Value(0.0));
for (bool t84869 = false;; t84869 = true) { if (t84869) { n3_42577 = box(n3_42577->v); (n3_42577->v = Value((num(n3_42577->v) + 1.0)));
 } if (!less(n3_42577->v, Value(34.0), 0)) break;
{
double s2_42578 = ({ double t84870 = (num(t_42556) - 2.6); (t84870 - (Jmod(num(n3_42577->v), 9.0) * 0.16)); });
if ((s2_42578 < 0.0)) {
continue;
}
double yy_42579 = (3.1 - (s2_42578 * (0.55 + (Jmod(num(n3_42577->v), 5.0) * 0.1))));
if ((yy_42579 > 0.02)) {
(void)({ const Value t84871 = p_42574; ({ const Value t84872[] = {Value(({ double t84874 = ({ double t84873 = (num(get(P14_42543, NM(126), SITE(53860))) - 0.8); (t84873 + ((Jmod((num(n3_42577->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t84874 + (0.1 * std::sin(num(add(Value((s2_42578 * 3.0)), n3_42577->v))))); })), Value(yy_42579), Value(function(w5944, "", 1, {Value(reinterpret_cast<uint64_t>(n3_42577), 0)}, 2)), add(Value((s2_42578 * 4.0)), n3_42577->v)}; invoke(t84871, NM(431), SITE(53861), t84872, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// at 164498
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const double run9_42589 = num(c.fn->held_()[0]); const Value d_42584 = c.fn->held_()[1];  Value t_42590 = c[0]; 
return made(SHAPE(1021), {Value(1.0), Value(array()), made(SHAPE(1015), {(less(t_42590, Value(run9_42589), 0) ? ({ const Value t84883[] = {Value(({ Value t84884 = get(d_42584, NM(2047), SITE(53867)); (num(t84884) * Jmin(1.0, (num(t_42590) / run9_42589))); }))}; call(G.sec6_5261, undefined, t84883, uint32_t(1)); }) : (truthy(({ const Value t84886[] = {Value(Jmod((num(t_42590) - run9_42589), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5254, undefined, t84886, uint32_t(3)); })) ? TX(2) : ({ const Value t84885[] = {get(d_42584, NM(2047), SITE(53868))}; call(G.sec6_5261, undefined, t84885, uint32_t(1)); }))), Value((less(t_42590, Value(run9_42589), 1) ? 1.0 : 0.0))})});
}
// function 164543
Value w5956(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42610 = c.fn->held_()[0]; const Value d_42609 = c.fn->held_()[1]; const Value t_42620 = c.fn->held_()[2]; const double A3_42615 = num(c.fn->held_()[3]);  Value p_42626 = c[0]; 
return ({ const Value t84918[] = {p_42626, get(P14_42610, NM(128), SITE(53893)), Value(1.3), d_42609, ({ const Value t84919[] = {t_42620, Value((A3_42615 + 0.3)), Value((A3_42615 + 1.7))}; call(G.S35_5253, undefined, t84919, uint32_t(3)); })}; call(G.ring4_5263, undefined, t84918, uint32_t(5)); });
}
// keepBest 172720
bool f6030(Value t_42909) { Globals& G = *now_; if (missing(t_42909)) t_42909 = get(G.host3_5560, NM(937), SITE(54670)); 
Value r_42910 = get(G.S36_5579, NM(336), SITE(54671));
if (truthy(({ const Value t85760 = ({ const Value t85759 = ({ const Value t85758 = ({ const Value t85757 = ({ const Value t85756 = get(G.S36_5579, NM(1781), SITE(54672)); truthy(t85756) ? t85756 : Value(!truthy(r_42910)); }); truthy(t85757) ? t85757 : Value(looseEqual(get(r_42910, NM(2047), SITE(54673)), null)); }); truthy(t85758) ? t85758 : get(r_42910, NM(488), SITE(54674)); }); truthy(t85759) ? t85759 : get(r_42910, NM(1377), SITE(54675)); }); truthy(t85760) ? t85760 : Value(less(get(t_42909, NM(1751), SITE(54676)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t85761 = true; set(r_42910, NM(1377), Value(t85761), SITE(54677)); t85761; });
Value b_42911 = ({ const Value t85762 = G.store4_4336; ({ const Value t85763[] = {get(r_42910, NM(193), SITE(54678)), null}; invoke(t85762, NM(176), SITE(54679), t85763, uint32_t(2)); }); });
if (truthy(({ const Value t85765 = b_42911; !truthy(t85765) ? t85765 : Value(({ Value t85764 = get(b_42911, NM(2047), SITE(54680)); less(t85764, get(r_42910, NM(2047), SITE(54681)), 2); })); }))) {
return false;
}
(void)({ const Value t85766 = G.store4_4336; ({ const Value t85767[] = {get(r_42910, NM(193), SITE(54682)), made(SHAPE(1055), {get(r_42910, NM(2047), SITE(54683)), get(r_42910, NM(1856), SITE(54684)), get(t_42909, NM(1468), SITE(54685)), get(r_42910, NM(2335), SITE(54686)), get(r_42910, NM(980), SITE(54687)), get(r_42910, NM(0), SITE(54688)), get(r_42910, NM(1860), SITE(54689))})}; invoke(t85766, NM(179), SITE(54690), t85767, uint32_t(2)); }); });
return true;
}
// called2 173010
Value f6035(Value et_42932, Value v_42933) { Globals& G = *now_; 
Value t_42934 = get(G.host3_5560, NM(937), SITE(54776)); Value rv_42935 = get(G.S36_5579, NM(2339), SITE(54777)); Value mine5_42936 = add(get(t_42934, NM(1468), SITE(54778)), et_42932); Value b_42937 = ({ const Value t85850[] = {get(G.S36_5579, NM(110), SITE(54779))}; call(G.best_5608, undefined, t85850, uint32_t(1)); }); bool foul_42938 = less(get(t_42934, NM(1751), SITE(54780)), Value(0.0), 1); Value won_42939 = (truthy(({ Value t85856; t85856 = get(({ const Value t85857 = get(G.S36_5579, NM(1781), SITE(54783)); if (t85857.none()) goto L85855; get(t85857, NM(336), SITE(54784)); }), NM(1977), SITE(54785)); L85855: t85856; })) ? ({ const Value t85851 = G.runs4_5831; ({ const Value t85852[] = {({ const Value t85853 = G.runs4_5831; ({ const Value t85854[] = {t_42934}; invoke(t85853, NM(2345), SITE(54781), t85854, uint32_t(1)); }); })}; invoke(t85851, NM(2002), SITE(54782), t85852, uint32_t(1)); }); }) : null); Value d_42940 = (truthy(won_42939) ? Value(({ double t85858 = (truthy(get(won_42939, NM(269), SITE(54786))) ? 1.0 : (-1.0)); (t85858 * num((equal(get(won_42939, NM(2050), SITE(54788)), TX(512)) ? get(won_42939, NM(2051), SITE(54787)) : Value(0.5)))); })) : (truthy(({ const Value t85859 = rv_42935; !truthy(t85859) ? t85859 : Value(!looseEqual(get(rv_42935, NM(467), SITE(54790)), null)); })) ? Value((num(get(rv_42935, NM(467), SITE(54789))) - num(mine5_42936))) : null)); bool rec_42941 = ((!foul_42938 && !truthy(get(get(G.S36_5579, NM(336), SITE(54791)), NM(488), SITE(54792)))) && (!truthy(b_42937) || less(et_42932, get(b_42937, NM(2047), SITE(54793)), 0))); Value out10_42942 = Value(array());
if (truthy(({ const Value t85861 = ({ const bool t85860 = !foul_42938; t85860 ? Value(t85860) : won_42939; }); !truthy(t85861) ? t85861 : Value(!looseEqual(d_42940, null)); }))) {
{
if (((std::fabs(num(d_42940)) < 0.06) && !foul_42938)) {
(void)({ const Value t85862 = out10_42942; ({ const Value t85863[] = {TX(620), Value(0.1)}; invoke(t85862, NM(2), SITE(54794), t85863, uint32_t(2)); }); });
}
(void)({ const Value t85864 = out10_42942; ({ const Value t85865[] = {add((less(d_42940, Value(0.0), 1) ? TX(1403) : TX(4750)), ((std::fabs(num(d_42940)) < 0.06) ? TX(4751) : ((std::fabs(num(d_42940)) > 1.5) ? TX(3464) : TX(2)))), Value(0.12)}; invoke(t85864, NM(2), SITE(54795), t85865, uint32_t(2)); }); });
}
} else {
if ((foul_42938 && !looseEqual(d_42940, null))) {
(void)({ const Value t85866 = out10_42942; ({ const Value t85867[] = {TX(4750), Value(0.12)}; invoke(t85866, NM(2), SITE(54796), t85867, uint32_t(2)); }); });
} else {
if (!foul_42938) {
(void)({ const Value t85868 = out10_42942; ({ const Value t85869[] = {TX(4752), Value(0.15)}; invoke(t85868, NM(2), SITE(54797), t85869, uint32_t(2)); }); });
}
}
}
(void)({ const Value t85870 = out10_42942; ({ const Value t85871[] = {({ const Value t85872 = G.pa_5561; ({ const Value t85873[] = {et_42932, v_42933, Value((less(d_42940, Value(0.0), 1) || (rec_42941 && !!truthy(b_42937)))), Value((less(d_42940, Value(0.0), 0) && !truthy(({ const bool t85874 = rec_42941; !t85874 ? Value(t85874) : b_42937; }))))}; invoke(t85872, NM(2346), SITE(54798), t85873, uint32_t(4)); }); })}; invoke(t85870, NM(2), SITE(54799), t85871, uint32_t(1)); }); });
if (truthy(({ const bool t85875 = rec_42941; !t85875 ? Value(t85875) : b_42937; }))) {
(void)({ const Value t85876 = out10_42942; ({ const Value t85877[] = {Value(0.2), TX(3219)}; invoke(t85876, NM(2), SITE(54800), t85877, uint32_t(2)); }); });
}
(void)({ const Value t85878 = G.pa_5561; ({ const Value t85879[] = {Value(2.0), out10_42942}; invoke(t85878, NM(965), SITE(54801), t85879, uint32_t(2)); }); });
if (((!foul_42938 && !truthy(get(get(G.S36_5579, NM(336), SITE(54802)), NM(488), SITE(54803)))) && less(et_42932, Value((num(get(({ Value t85881 = get(({ Value t85880 = G.cars5_5557; element(t85880, get(G.S36_5579, NM(110), SITE(54804))); }), NM(1335), SITE(54805)); element(t85881, get(G.S36_5579, NM(1335), SITE(54806))); }), NM(1855), SITE(54807))) * 1.35)), 1))) {
(void)({ const Value t85882 = G.pa_5561; ({ const Value t85883[] = {Value(0.0), Value(0.3), TX(4753)}; invoke(t85882, NM(965), SITE(54808), t85883, uint32_t(3)); }); });
}
(void)({ const Value t85884 = G.stand7_5562; ({ const Value t85885[] = {TX(4754), made(SHAPE(1062), {et_42932, v_42933, (foul_42938 ? null : d_42940), Value((rec_42941 && !!truthy(b_42937))), ({ Value t85887; t85887 = ({ const Value t85888 = b_42937; if (t85888.none()) goto L85886; get(t85888, NM(2047), SITE(54809)); }); L85886: t85887; }), Value(foul_42938)})}; invoke(t85884, NM(101), SITE(54810), t85885, uint32_t(2)); }); });
(void)({ const Value t85889[] = {Value(23.0), Value((truthy(({ const bool t85890 = rec_42941; !t85890 ? Value(t85890) : b_42937; })) ? 1.1 : ((looseEqual(d_42940, null) || less(d_42940, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5619, undefined, t85889, uint32_t(2)); });
return undefined;
}
// Clocks 21
Value w6107(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_193;
}
// small 28
Value w6114(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_187;
}
// draw 551
Value w6176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43347 = c[0]; Value dt_43348 = c[1]; 
Value x_43349 = ({ const Value t87893 = get(self, NM(77), SITE(56996)); invoke(t87893, NM(1186), SITE(56997), nullptr, uint32_t(0)); });
if ((!truthy(x_43349) || !truthy(get(self, NM(236), SITE(56998))))) {
return undefined;
}
if (truthy(({ const Value t87894 = get(get(self, NM(77), SITE(56999)), NM(2358), SITE(57000)); truthy(t87894) ? t87894 : Value(!truthy(get(self, NM(221), SITE(57001)))); }))) {
(void)({ const Value t87896 = ({ const Value t87895 = self; invoke(t87895, NM(445), SITE(57002), nullptr, uint32_t(0)); }); set(self, NM(221), t87896, SITE(57003)); t87896; });
}
const Value t87897 = get(self, NM(221), SITE(57004)); needObject(t87897); Value cw_43350 = get(t87897, NM(616), SITE(57005)); Value row7_43351 = get(t87897, NM(1378), SITE(57006)); Value out10_43352 = get(t87897, NM(922), SITE(57007)); double pad3_43353 = 8.0; bool tight2_43354 = less(row7_43351, Value(27.0), 0); Value big3_43355 = (tight2_43354 ? ({ const Value t87898[] = {Value((num(row7_43351) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t87898, uint32_t(3)); }) : Value(17.0)); Value small11_43356 = (tight2_43354 ? ({ const Value t87899[] = {Value((num(row7_43351) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t87899, uint32_t(3)); }) : Value(12.5)); double foot8_43357 = (tight2_43354 ? 4.0 : 6.0); double base10_43358 = (foot8_43357 + (tight2_43354 ? 3.5 : 5.0));
(void)({ const Value t87900 = get(self, NM(77), SITE(57008)); ({ const Value t87901[] = {Value(function(w6177, "", 1, {out10_43352, cw_43350, Value(pad3_43353), row7_43351, Value(base10_43358), small11_43356, Value(foot8_43357)}, 2))}; invoke(t87900, NM(2466), SITE(57009), t87901, uint32_t(1)); }); });
for (Walk t87902(out10_43352); t87902.next();) { Value i_43365 = t87902.now();
if (truthy(get(i_43365, NM(128), SITE(57010)))) {
{
const Value t87903 = listOf(get(i_43365, NM(128), SITE(57011))); Value k_43366 = element(t87903, 0.0); Value unit3_43367 = element(t87903, 2.0); Value dec_43368 = element(t87903, 3.0); Value top2_43369 = element(t87903, 4.0); Value warn_43370 = element(t87903, 5.0); Value alarm_43371 = element(t87903, 6.0); Value t87904 = element(t87903, 7.0); if (t87904.undef()) t87904 = Value(0.0); Value low9_43372 = t87904; Value t87905 = element(t87903, 8.0); if (t87905.undef()) t87905 = Value(1.0); Value mul_43373 = t87905; Value t87906 = element(t87903, 9.0); if (t87906.undef()) t87906 = Value(0.0); Value plus2_43374 = t87906; Value v_43375 = add(Value((num(({ const Value t87907 = element(t_43347, k_43366); !t87907.none() ? t87907 : Value(0.0); })) * num(mul_43373))), plus2_43374); double px3_43376 = ((num(get(i_43365, NM(173), SITE(57012))) * num(cw_43350)) + pad3_43353); double W8_43377 = (num(cw_43350) - (pad3_43353 * 2.0)); double y_43378 = (num(add(get(i_43365, NM(8), SITE(57013)), row7_43351)) - foot8_43357); double p_43380 = f6178(v_43375, low9_43372, top2_43369, W8_43377); double z_43381 = f6178((less(Value(0.0), low9_43372, 1) ? Value(0.0) : low9_43372), low9_43372, top2_43369, W8_43377);
Value c2_43382 = ({ const Value t87908[] = {k_43366, v_43375, warn_43370, alarm_43371}; call(G.worry_79, undefined, t87908, uint32_t(4)); });
Value pk_43383 = ({ const Value t87909 = element(get(self, NM(2465), SITE(57014)), k_43366); !t87909.none() ? t87909 : Value(p_43380); });
(void)(pk_43383 = (less(Value(p_43380), pk_43383, 1) ? Value(p_43380) : ({ Value t87911 = pk_43383; add(t87911, Value(({ double t87910 = (p_43380 - num(pk_43383)); (t87910 * Jmin(1.0, (num(dt_43348) * 0.7))); }))); })));
(void)({ Value t87913 = get(self, NM(2465), SITE(57015)); ({ const Value t87912 = pk_43383; put(t87913, k_43366, t87912); t87912; }); });
(void)({ const Value t87914 = c2_43382; set(x_43349, NM(25), t87914, SITE(57016)); t87914; });
(void)({ const Value t87915 = x_43349; ({ const Value t87916[] = {Value((px3_43376 + Jmin(p_43380, z_43381))), Value(y_43378), Value(std::fabs((p_43380 - z_43381))), Value(2.0)}; invoke(t87915, NM(44), SITE(57017), t87916, uint32_t(4)); }); });
(void)({ const Value t87917 = get(G.C_30, NM(250), SITE(57018)); set(x_43349, NM(25), t87917, SITE(57019)); t87917; });
(void)({ const Value t87918 = x_43349; ({ const Value t87919[] = {Value((num(add(Value(px3_43376), pk_43383)) - 0.5)), Value((y_43378 - (tight2_43354 ? 1.0 : 2.0))), Value(1.0), Value((tight2_43354 ? 4.0 : 5.0))}; invoke(t87918, NM(44), SITE(57020), t87919, uint32_t(4)); }); });
(void)({ const Value t87920 = get(G.C_30, NM(37), SITE(57021)); set(x_43349, NM(25), t87920, SITE(57022)); t87920; });
(void)({ const Value t87921 = x_43349; ({ const Value t87922[] = {Value(((px3_43376 + p_43380) - 1.0)), Value((y_43378 - (tight2_43354 ? 2.0 : 3.0))), Value(2.0), Value((tight2_43354 ? 5.0 : 7.0))}; invoke(t87921, NM(44), SITE(57023), t87922, uint32_t(4)); }); });
(void)({ const Value t87924 = ({ const Value t87923[] = {Value(Jmin(11.0, num(small11_43356)))}; call(G.F_31, undefined, t87923, uint32_t(1)); }); set(x_43349, NM(24), t87924, SITE(57024)); t87924; });
Value uw_43384 = get(({ const Value t87925 = x_43349; ({ const Value t87926[] = {unit3_43367}; invoke(t87925, NM(26), SITE(57025), t87926, uint32_t(1)); }); }), NM(27), SITE(57026));
(void)({ Value t87931 = ({ const Value t87927[] = {({ const Value t87928 = get(self, NM(757), SITE(57027)); ({ const Value t87929[] = {k_43366, v_43375, Value((num(top2_43369) - num(low9_43372))), dec_43368}; invoke(t87928, NM(53), SITE(57028), t87929, uint32_t(4)); }); }), dec_43368}; call(G.fix_32, undefined, t87927, uint32_t(2)); }); double t87932 = (((px3_43376 + W8_43377) - num(uw_43384)) - 4.0); Value t87933 = ({ const Value t87930[] = {big3_43355, Value(600.0)}; call(G.F_31, undefined, t87930, uint32_t(2)); }); f4(x_43349, t87931, Value(t87932), Value((y_43378 - (tight2_43354 ? 3.5 : 5.0))), t87933, (equal(c2_43382, get(G.C_30, NM(855), SITE(57030))) ? get(G.C_30, NM(37), SITE(57029)) : c2_43382), undefined); });
}
}
}
return undefined;
}
// setCar 837
Value w6218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43529 = c[0]; 
(void)({ const Value t88263 = car3_43529; set(self, NM(928), t88263, SITE(57338)); t88263; });
(void)({ const Value t88271 = listed({listed({TX(5096), TX(5099), Value((num(get(car3_43529, NM(1839), SITE(57339))) * 1.1)), get(G.C_30, NM(855), SITE(57340)), Value(0.0), Value(1.0), TX(5077)}), listed({TX(5097), TX(5100), get(car3_43529, NM(2306), SITE(57341)), get(G.C_30, NM(897), SITE(57342)), Value(0.0), get(G.U_21, NM(135), SITE(57343)), get(G.U_21, NM(115), SITE(57344))}), listed({TX(5098), TX(4945), Value(1.0), get(G.C_30, NM(1860), SITE(57345)), Value(0.0), Value(100.0), TX(4808)}), listed({TX(4885), TX(5101), Value(1.0), get(G.C_30, NM(535), SITE(57346)), Value(0.0), Value(100.0), TX(4808)}), (equal(get(car3_43529, NM(2016), SITE(57362)), TX(3021)) ? (truthy(get(car3_43529, NM(1439), SITE(57353))) ? listed({TX(5035), TX(2664), get(car3_43529, NM(2303), SITE(57347)), get(G.C_30, NM(1908), SITE(57348)), Value(0.0), element(get(get(G.U_21, NM(551), SITE(57349)), NM(2430), SITE(57350)), 0.0), ({ const Value t88264 = G.U_21; ({ const Value t88265[] = {TX(2665)}; invoke(t88264, NM(64), SITE(57351), t88265, uint32_t(1)); }); })}) : listed({TX(1356), TX(5102), Value(1.6), get(G.C_30, NM(1908), SITE(57352)), Value((-1.6)), Value(1.0), TX(1356)})) : listed({TX(4895), TX(5051), Value((num(get(car3_43529, NM(1908), SITE(57354))) * 1.8)), get(G.C_30, NM(1908), SITE(57355)), Value(0.0), element(get(get(G.U_21, NM(551), SITE(57356)), NM(1908), SITE(57357)), 0.0), ({ const Value t88266 = G.U_21; ({ const Value t88267[] = {TX(4895)}; invoke(t88266, NM(64), SITE(57358), t88267, uint32_t(1)); }); }), ({ const Value t88268 = element(get(get(G.U_21, NM(551), SITE(57359)), NM(1908), SITE(57360)), 2.0); truthy(t88268) ? t88268 : Value(0.0); }), ({ const Value t88269 = G.U_21; ({ const Value t88270[] = {TX(4895), Value(2.0)}; invoke(t88269, NM(2434), SITE(57361), t88270, uint32_t(2)); }); })}))}); set(self, NM(401), t88271, SITE(57363)); t88271; });
(void)({ const Value t88272 = self; invoke(t88272, NM(178), SITE(57364), nullptr, uint32_t(0)); });
(void)({ const bool t88273 = true; set(get(self, NM(77), SITE(57365)), NM(2358), Value(t88273), SITE(57366)); t88273; });
return undefined;
}
// topOf2 1091
Value f6258(Value km_43730, Value U2_43693) { 
return (f6257(U2_43693) ? Value((std::ceil((((num(km_43730) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_43730);
}
// max 2775
Value w6395(const Call& c) { (void)c;     Value r_44702 = c[0]; 
return Value((std::ceil(((num(r_44702) * 1.1) / 1000.0)) * 1000.0));
}
// line 4108
Value w6474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_45232 = c[0]; Value w_45233 = c[1]; Value q2_45234 = restArgs(c, 2); 
if (truthy(({ const Value t92160 = ({ const Value t92156 = self; ({ const Value t92157[] = {element(q2_45234, 0.0), element(q2_45234, 1.0), Value(1.0), Value(0.5)}; invoke(t92156, NM(926), SITE(59727), t92157, uint32_t(4)); }); }); truthy(t92160) ? t92160 : ({ const Value t92158 = self; ({ const Value t92159[] = {element(q2_45234, (num(lengthOf(q2_45234, SITE(59728))) - 2.0)), element(q2_45234, (num(lengthOf(q2_45234, SITE(59729))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t92158, NM(926), SITE(59730), t92159, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_45235 = get(self, NM(7), SITE(59731));
(void)({ const Value t92161 = c2_45232; set(x_45235, NM(158), t92161, SITE(59732)); t92161; });
(void)({ const Value t92162 = w_45233; set(x_45235, NM(162), t92162, SITE(59733)); t92162; });
(void)({ const Value t92163 = x_45235; invoke(t92163, NM(159), SITE(59734), nullptr, uint32_t(0)); });
(void)({ const Value t92164 = x_45235; ({ const Value t92165[] = {element(q2_45234, 0.0), element(q2_45234, 1.0)}; invoke(t92164, NM(166), SITE(59735), t92165, uint32_t(2)); }); });
{ double i_45236 = 2.0;
for (; ({ double t92167 = i_45236; less(Value(t92167), lengthOf(q2_45234, SITE(59736)), 0); }); (void)(i_45236 = (i_45236 + 2.0))) {
(void)({ const Value t92168 = x_45235; ({ const Value t92169[] = {element(q2_45234, i_45236), element(q2_45234, (i_45236 + 1.0))}; invoke(t92168, NM(165), SITE(59737), t92169, uint32_t(2)); }); });
} }
(void)({ const Value t92170 = x_45235; invoke(t92170, NM(163), SITE(59738), nullptr, uint32_t(0)); });
return undefined;
}
// figs 4418
Value w6516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45467 = c[0]; Value px3_45468 = c[1]; Value py2_45469 = c[2]; Value h4_45470 = c[3]; Value color_45471 = c[4]; Value st4_45472 = c[5]; Value rot_45473 = c[6]; 
return ({ const Value t92585[] = {s2_45467, px3_45468, py2_45469, h4_45470, ({ const Value t92586 = self; ({ const Value t92587[] = {color_45471}; invoke(t92586, NM(128), SITE(60028), t92587, uint32_t(1)); }); }), st4_45472, rot_45473}; call(superGet(HOMECLASS, NM(2503), false, self), self, t92585, uint32_t(7)); });
}
// back 5692
Value w6625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46031 = c[0]; Value S37_46032 = c[1]; 
(void)({ const Value t94499 = p_46031; ({ const Value t94500[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5247), TX(5516), Value(1.4)}; invoke(t94499, NM(278), SITE(61223), t94500, uint32_t(5)); }); });
(void)({ const Value t94501 = p_46031; ({ const Value t94502[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6138), TX(3818)}; invoke(t94501, NM(278), SITE(61224), t94502, uint32_t(4)); }); });
(void)({ const Value t94503[] = {Value(34.0), Value(function(w6626, "", 2, {p_46031, S37_46032, self}, 2))}; call(G.rowOf_135, undefined, t94503, uint32_t(2)); });
(void)({ const Value t94504[] = {Value(20.0), Value(function(w6627, "", 2, {p_46031, self}, 2))}; call(G.rowOf_135, undefined, t94504, uint32_t(2)); });
double n3_46033 = ({ Value t94505 = get(S37_46032, NM(288), SITE(61225)); (num(t94505) / num(get(S37_46032, NM(2530), SITE(61226)))); });
Value e_46034 = ({ const Value t94506 = p_46031; ({ const Value t94507[] = {S37_46032, Value((206.0 / n3_46033)), Value(10.0)}; invoke(t94506, NM(304), SITE(61227), t94507, uint32_t(3)); }); });
{ Value i_46039 = Value(0.0);
for (; less(i_46039, Value(n3_46033), 2); (void)(i_46039 = add(i_46039, e_46034))) {
{
double f3_46040 = (num(i_46039) / n3_46033); bool r_46041 = ({ double t94510 = ({ Value t94509 = i_46039; (num(t94509) * num(get(S37_46032, NM(2530), SITE(61228)))); }); less(Value(t94510), get(S37_46032, NM(1095), SITE(61229)), 3); });
(void)({ const Value t94511 = p_46031; ({ const Value t94512[] = {Value(({ double t94514 = ({ Value t94513 = i_46039; (num(t94513) * num(get(S37_46032, NM(2530), SITE(61230)))); }); (t94514 / num(get(S37_46032, NM(2506), SITE(61231)))); })), Value((num(({ const Value t94515 = self; ({ const Value t94516[] = {Value(f3_46040)}; invoke(t94515, NM(83), SITE(61232), t94516, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t94517 = self; ({ const Value t94518[] = {Value(f3_46040)}; invoke(t94517, NM(241), SITE(61233), t94518, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_46033))), (r_46041 ? TX(5288) : TX(6139)), ({ Obj* t94519 = object(2); copyInto(t94519, G.SQUARE_129); t94519->put(NM(2480), Value(0.2)); Value{t94519}; })}; invoke(t94511, NM(2503), SITE(61234), t94512, uint32_t(6)); }); });
}
} }
(void)({ const Value t94520 = p_46031; ({ const Value t94521[] = {add(TX(5235), get(S37_46032, NM(2506), SITE(61235))), Value((-88.0)), Value(78.0), Value(7.6), TX(6140)}; invoke(t94520, NM(593), SITE(61236), t94521, uint32_t(5)); }); });
return undefined;
}
// pos 6302
Value w6703(const Call& c) { (void)c; Value self = c.self;    Value S37_46332 = c[0]; Value r_46333 = c[1]; Value now4_46334 = c[2]; 
const Value t95395 = listOf(({ const Value t95393 = self; ({ const Value t95394[] = {S37_46332, r_46333, now4_46334}; invoke(t95393, NM(630), SITE(61829), t95394, uint32_t(3)); }); })); Value a2_46335 = element(t95395, 0.0); Value x_46336 = element(t95395, 1.0);
return ((std::fabs(num(a2_46335)) > 0.95) ? null : listed({x_46336, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// mid5 6460
double f6719(double half6_46403, Value edge5_46394, Value sl_46385, Value w_46381, Value sr_46386) { 
return (truthy(edge5_46394) ? (half6_46403 + 2.0) : ({ double t95604 = ((num(add(sl_46385, w_46381)) - num(sr_46386)) / 2.0); (t95604 + (truthy(({ const Value t95603 = sl_46385; !truthy(t95603) ? t95603 : Value(!truthy(sr_46386)); })) ? 4.0 : 0.0)); }));
}
// function 7408
Value w6819(const Call& c) { (void)c;     Value c2_46869 = c[0]; 
return element(c2_46869, 2.0);
}
// w 7774
double f6869(double q2_47133, Value r_47122, Value kc_47126) { 
return ({ double t97143 = (num(r_47122) * q2_47133); Jmax(t97143, (0.7 / num(kc_47126))); });
}
// function 9136
Value w7013(const Call& c) { (void)c;   const Value q2_47879 = c.fn->held_()[0]; const double k_47878 = num(c.fn->held_()[1]);  Value v_47880 = c[0]; Value i_47881 = c[1]; 
double a2_47882 = ((num(element(q2_47879, i_47881)) / 255.0) * 0.8); double b_47883 = ((num(v_47880) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_47882 + ((b_47883 - a2_47882) * k_47878)) + 0.035) / 0.8)));
}
// source 9599
Value w7048(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47976 = c[0]; Value x_47977 = c[1]; Value y_47978 = c[2]; Value dx_47979 = c[3]; Value dy_47980 = c[4]; Value r0_47981 = c[5]; Value r12_47982 = c[6]; Value col_47983 = c[7]; Value a2_47984 = c[8]; 
if (!truthy(G.list_342)) {
return Value(false);
}
Value M7_47985 = ({ const Value t99071 = c2_47976; invoke(t99071, NM(215), SITE(65213), nullptr, uint32_t(0)); }); double k_47986 = ({ Value t99072 = get(M7_47985, NM(95), SITE(65214)); Jhypot(num(t99072), num(get(M7_47985, NM(96), SITE(65215)))); });
(void)(G.last_343 = null);
(void)({ const Value t99073 = G.list_342; ({ const Value t99074[] = {listed({({ double t99076 = ({ double t99075 = (num(get(M7_47985, NM(95), SITE(65216))) * num(x_47977)); (t99075 + (num(get(M7_47985, NM(128), SITE(65217))) * num(y_47978))); }); add(Value(t99076), get(M7_47985, NM(216), SITE(65218))); }), ({ double t99078 = ({ double t99077 = (num(get(M7_47985, NM(96), SITE(65219))) * num(x_47977)); (t99077 + (num(get(M7_47985, NM(217), SITE(65220))) * num(y_47978))); }); add(Value(t99078), get(M7_47985, NM(181), SITE(65221))); }), Value(({ double t99079 = (num(get(M7_47985, NM(95), SITE(65222))) * num(dx_47979)); (t99079 + (num(get(M7_47985, NM(128), SITE(65223))) * num(dy_47980))); })), Value(({ double t99080 = (num(get(M7_47985, NM(96), SITE(65224))) * num(dx_47979)); (t99080 + (num(get(M7_47985, NM(217), SITE(65225))) * num(dy_47980))); })), Value((num(r0_47981) * k_47986)), Value((num(r12_47982) * k_47986)), col_47983, Value((num(a2_47984) * num(get(c2_47976, NM(45), SITE(65226)))))})}; invoke(t99073, NM(2), SITE(65227), t99074, uint32_t(1)); }); });
return Value(true);
}
// ball 9606
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47987 = c[0]; Value x_47988 = c[1]; Value y_47989 = c[2]; Value r_47990 = c[3]; Value col_47991 = c[4]; Value a2_47992 = c[5]; Value n3_47993 = c[6]; 
Value M7_47994 = ({ const Value t99081 = c2_47987; invoke(t99081, NM(215), SITE(65228), nullptr, uint32_t(0)); }); double k_47995 = ({ Value t99082 = get(M7_47994, NM(95), SITE(65229)); Jhypot(num(t99082), num(get(M7_47994, NM(96), SITE(65230)))); }); Value X_47996 = ({ double t99084 = ({ double t99083 = (num(get(M7_47994, NM(95), SITE(65231))) * num(x_47988)); (t99083 + (num(get(M7_47994, NM(128), SITE(65232))) * num(y_47989))); }); add(Value(t99084), get(M7_47994, NM(216), SITE(65233))); }); Value Y_47997 = ({ double t99086 = ({ double t99085 = (num(get(M7_47994, NM(96), SITE(65234))) * num(x_47988)); (t99085 + (num(get(M7_47994, NM(217), SITE(65235))) * num(y_47989))); }); add(Value(t99086), get(M7_47994, NM(181), SITE(65236))); }); double R3_47998 = (num(r_47990) * k_47995); double A3_47999 = (num(a2_47992) * num(get(c2_47987, NM(45), SITE(65237))));
if (truthy(({ const Value t99090 = ({ const Value t99087 = G.last_343; !truthy(t99087) ? t99087 : Value((std::fabs((num(n3_47993) - num(get(G.last_343, NM(115), SITE(65238))))) == 1.0)); }); !truthy(t99090) ? t99090 : Value(({ Value t99089 = ({ Value t99088 = G.list_342; element(t99088, (num(lengthOf(G.list_342, SITE(65239))) - 1.0)); }); equal(t99089, get(G.last_343, NM(551), SITE(65240))); })); }))) {
{
Value q3_48001 = get(G.last_343, NM(551), SITE(65241)); Value l_48002 = get(G.last_343, NM(183), SITE(65242));
(void)({ const Value t99091 = l_48002; ({ const Value t99092[] = {listed({X_47996, Y_47997, Value(R3_47998)})}; invoke(t99091, NM(2), SITE(65243), t99092, uint32_t(1)); }); });
Value a0_48003 = element(l_48002, 0.0); Value b0_48004 = element(l_48002, 0.0);
for (Walk t99093(l_48002); t99093.next();) { Value p_48005 = t99093.now();
if (({ Value t99094 = element(p_48005, 2.0); less(t99094, element(a0_48003, 2.0), 0); })) {
(void)(a0_48003 = p_48005);
}
}
for (Walk t99095(l_48002); t99095.next();) { Value p_48006 = t99095.now();
if (({ double t99102 = ({ double t99098 = ({ Value t99096 = element(p_48006, 0.0); (num(t99096) - num(element(a0_48003, 0.0))); }); Jhypot(t99098, ({ Value t99097 = element(p_48006, 1.0); (num(t99097) - num(element(a0_48003, 1.0))); })); }); (t99102 > ({ double t99101 = ({ Value t99099 = element(b0_48004, 0.0); (num(t99099) - num(element(a0_48003, 0.0))); }); Jhypot(t99101, ({ Value t99100 = element(b0_48004, 1.0); (num(t99100) - num(element(a0_48003, 1.0))); })); })); })) {
(void)(b0_48004 = p_48006);
}
}
(void)({ const Value t99103 = element(a0_48003, 0.0); put(q3_48001, Value(0.0), t99103); t99103; });
(void)({ const Value t99104 = element(a0_48003, 1.0); put(q3_48001, Value(1.0), t99104); t99104; });
(void)({ const double t99106 = ({ Value t99105 = element(b0_48004, 0.0); (num(t99105) - num(element(a0_48003, 0.0))); }); put(q3_48001, Value(2.0), Value(t99106)); t99106; });
(void)({ const double t99108 = ({ Value t99107 = element(b0_48004, 1.0); (num(t99107) - num(element(a0_48003, 1.0))); }); put(q3_48001, Value(3.0), Value(t99108)); t99108; });
(void)({ const Value t99109 = element(a0_48003, 2.0); put(q3_48001, Value(4.0), t99109); t99109; });
(void)({ const double t99111 = ({ Value t99110 = element(a0_48003, 2.0); Jmax(num(t99110), num(element(b0_48004, 2.0))); }); put(q3_48001, Value(5.0), Value(t99111)); t99111; });
(void)({ const double t99112 = Jmax(num(element(q3_48001, 7.0)), A3_47999); put(q3_48001, Value(7.0), Value(t99112)); t99112; });
(void)({ const Value t99113 = n3_47993; set(G.last_343, NM(115), t99113, SITE(65244)); t99113; });
return undefined;
}
}
Value q2_48000 = listed({X_47996, Y_47997, Value(0.0), Value(((-2.0) * R3_47998)), Value(R3_47998), Value((R3_47998 * 1.6)), col_47991, Value(A3_47999)});
(void)({ const Value t99114 = G.list_342; ({ const Value t99115[] = {q2_48000}; invoke(t99114, NM(2), SITE(65245), t99115, uint32_t(1)); }); });
(void)(G.last_343 = made(SHAPE(1223), {n3_47993, q2_48000, listed({listed({X_47996, Y_47997, Value(R3_47998)})})}));
return undefined;
}
// round 9952
Value w7065(const Call& c) { Globals& G = *now_; (void)c;     Value l_48054 = c[0]; 
double p_48055 = 0.0;
{ double i_48056 = 0.0; double j_48057 = (num(lengthOf(l_48054, SITE(65270))) - 1.0);
for (; ({ double t99156 = i_48056; less(Value(t99156), lengthOf(l_48054, SITE(65271)), 0); }); (void)(j_48057 = ({ const double t99154 = i_48056; i_48056 = (t99154 + 1.0); t99154; }))) {
(void)(p_48055 = ({ double t99160 = p_48055; (t99160 + ({ double t99159 = ({ Value t99157 = element(element(l_48054, i_48056), 0.0); (num(t99157) - num(element(element(l_48054, j_48057), 0.0))); }); Jhypot(t99159, ({ Value t99158 = element(element(l_48054, i_48056), 1.0); (num(t99158) - num(element(element(l_48054, j_48057), 1.0))); })); })); }));
} }
return Value(({ Value t99164 = ({ const Value t99161[] = {l_48054}; call(G.area_370, undefined, t99161, uint32_t(1)); }); (num(t99164) / ({ const double t99163 = ({ double t99162 = p_48055; (t99162 * p_48055); }); truthy(t99163) ? t99163 : 1.0; })); }));
}
// function 13549
Value w7305(const Call& c) { (void)c;   const Value c2_49352 = c.fn->held_()[0]; const Value X_49356 = c.fn->held_()[1]; const Value m3_49355 = c.fn->held_()[2]; const Value y_49357 = c.fn->held_()[3];  const Value t102240 = listOf(c[0]); Value a2_49369 = element(t102240, 0.0); Value b_49370 = element(t102240, 1.0); Value e_49371 = c[1]; 
return ({ const Value t102241 = c2_49352; const Value t102242 = element(t102241, (truthy(e_49371) ? TX(102) : TX(103))); ({ const Value t102243[] = {add(X_49356, Value((num(a2_49369) * num(m3_49355)))), Value((num(y_49357) - (num(b_49370) * num(m3_49355))))}; call(t102242, t102241, t102243, uint32_t(2)); }); });
}
// function 13719
Value w7324(const Call& c) { (void)c;     Value p_49494 = c[0]; 
return element(p_49494, 0.0);
}
// boxship 15396
Value w7414(const Call& c) { Globals& G = *now_; (void)c;     Value K_50202 = c[0]; Value i_50203 = c[1]; Value T4_50204 = c[2]; 
Value A3_50205 = ({ const Value t104797[] = {K_50202, i_50203, T4_50204, Value(4.2), Value(2400.0)}; call(G.afloat_574, undefined, t104797, uint32_t(5)); });
if ((!truthy(A3_50205) || ({ double t104799 = std::fabs((({ Value t104798 = get(A3_50205, NM(83), SITE(69195)); (num(t104798) - num(get(get(K_50202, NM(82), SITE(69196)), NM(7), SITE(69197)))); }) - 200.0)); (t104799 > (1100.0 + (240.0 * num(get(A3_50205, NM(235), SITE(69198)))))); }))) {
return undefined;
}
Value P14_50206 = ({ Value t104800 = get(A3_50205, NM(828), SITE(69199)); f126(K_50202, t104800, made(SHAPE(183), {get(A3_50205, NM(114), SITE(69200))})); }); double len2_50207 = 366.0; Value col_50208 = ({ Value t104803 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t104803, double(i32((num(({ const Value t104801 = T4_50204; ({ const Value t104802[] = {Value(4.0)}; invoke(t104801, NM(126), SITE(69201), t104802, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_50209 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104804[] = {P14_50206, Value(len2_50207), Value(17.0), col_50208, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_572, undefined, t104804, uint32_t(5)); });
(void)({ const Value t104805[] = {K_50202, P14_50206, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_573, undefined, t104805, uint32_t(5)); });
{ double e_50210 = 0.0;
for (; (e_50210 < 21.0); (e_50210 = (e_50210 + 1.0))) {
{
double a2_50211 = ((-168.0) + (e_50210 * 15.4));
if (((e_50210 == 4.0) || (e_50210 == 14.0))) {
{
(void)({ const Value t104807 = P14_50206; ({ const Value t104808[] = {Value(a2_50211), Value(17.0), Value(13.0), Value(((e_50210 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104807, NM(82), SITE(69202), t104808, uint32_t(5)); }); });
if ((e_50210 == 14.0)) {
{
(void)({ const Value t104809 = P14_50206; ({ const Value t104810[] = {Value((a2_50211 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104809, NM(82), SITE(69203), t104810, uint32_t(5)); }); });
(void)({ const Value t104811 = P14_50206; ({ const Value t104812[] = {Value((a2_50211 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_50203, NM(106), SITE(69204))}; invoke(t104811, NM(254), SITE(69205), t104812, uint32_t(9)); }); });
(void)({ const Value t104813 = P14_50206; ({ const Value t104814[] = {Value((a2_50211 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_50203, NM(106), SITE(69206)), Value(1.0))}; invoke(t104813, NM(254), SITE(69207), t104814, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_50212 = (5.0 + double(i32((num(({ const Value t104815 = T4_50204; ({ const Value t104816[] = {Value(5.0), Value(e_50210)}; invoke(t104815, NM(126), SITE(69208), t104816, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_50213 = 0.0;
for (; (q2_50213 < hh_50212); (q2_50213 = (q2_50213 + 1.0))) {
(void)({ const Value t104818 = P14_50206; ({ const Value t104819[] = {Value(a2_50211), Value((17.4 + (q2_50213 * 2.6))), Value(14.0), Value(2.6), element(BOX6_50209, double(i32((num(({ const Value t104820 = T4_50204; ({ const Value t104821[] = {Value(6.0), Value(({ double t104822 = (e_50210 * 11.0); (t104822 + q2_50213); }))}; invoke(t104820, NM(126), SITE(69209), t104821, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_50205, NM(235), SITE(69210)), Value(1.6), 1))}; invoke(t104818, NM(82), SITE(69211), t104819, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t104823 = P14_50206; ({ const Value t104824[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_391, Value(0.9)}; invoke(t104823, NM(257), SITE(69212), t104824, uint32_t(5)); }); });
(void)({ const Value t104825 = P14_50206; ({ const Value t104826[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_391, Value(0.9)}; invoke(t104825, NM(257), SITE(69213), t104826, uint32_t(5)); }); });
(void)({ const Value t104827[] = {K_50202, P14_50206, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_403, undefined, t104827, uint32_t(5)); });
for (Walk t104828(listed({Value(212.0), Value((-205.0))})); t104828.next();) { Value d_50214 = t104828.now();
{
(void)({ const Value t104829 = P14_50206; ({ const Value t104830[] = {listed({listed({Value((num(d_50214) - 14.0)), Value(0.0)}), listed({Value((num(d_50214) - 14.0)), Value(3.0)}), listed({add(d_50214, Value(9.0)), Value(3.0)}), listed({add(d_50214, Value(14.0)), Value(4.4)}), listed({add(d_50214, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t104829, NM(245), SITE(69214), t104830, uint32_t(2)); }); });
(void)({ const Value t104831 = P14_50206; ({ const Value t104832[] = {Value((num(d_50214) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t104831, NM(82), SITE(69215), t104832, uint32_t(5)); }); });
(void)({ const Value t104833 = P14_50206; ({ const Value t104834[] = {add(d_50214, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t104833, NM(82), SITE(69216), t104834, uint32_t(5)); }); });
(void)({ const Value t104835 = P14_50206; ({ const Value t104836[] = {listed({listed({listed({Value((num(d_50214) - 2.0)), Value(3.0)}), listed({Value((num(d_50214) - 2.0)), Value(12.0)})})}), get(P14_50206, NM(239), SITE(69217)), Value(0.8)}; invoke(t104835, NM(246), SITE(69218), t104836, uint32_t(3)); }); });
}
}
(void)({ const Value t104837 = P14_50206; ({ const Value t104838[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_50206, NM(239), SITE(69219)), Value(0.7)}; invoke(t104837, NM(246), SITE(69220), t104838, uint32_t(3)); }); });
return undefined;
}
// drydock 15450
Value w7416(const Call& c) { Globals& G = *now_; (void)c;     Value K_50222 = c[0]; Value i_50223 = c[1]; Value T4_50224 = c[2]; 
Value R3_50225 = ({ const Value t104871[] = {K_50222}; call(G.river2_569, undefined, t104871, uint32_t(1)); }); Value y_50226 = (truthy(R3_50225) ? ({ const Value t104872 = K_50222; ({ const Value t104873[] = {get(R3_50225, NM(422), SITE(69243)), get(i_50223, NM(108), SITE(69244))}; invoke(t104872, NM(297), SITE(69245), t104873, uint32_t(2)); }); }) : get(T4_50224, NM(8), SITE(69246))); Value P14_50227 = ({ Value t104877 = ({ Obj* t104874 = object(2); copyInto(t104874, T4_50224); t104874->put(NM(8), y_50226); Value{t104874}; }); f126(K_50222, t104877, made(SHAPE(183), {Value((less(({ const Value t104875 = T4_50224; ({ const Value t104876[] = {Value(1.0)}; invoke(t104875, NM(126), SITE(69247), t104876, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_50228 = ({ Value t104880 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t104880, double(i32((num(({ const Value t104878 = T4_50224; ({ const Value t104879[] = {Value(2.0)}; invoke(t104878, NM(126), SITE(69248), t104879, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104881 = P14_50227; ({ const Value t104882[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t104881, NM(82), SITE(69249), t104882, uint32_t(5)); }); });
for (Walk t104883(listed({Value((-44.0)), Value(34.0)})); t104883.next();) { Value a2_50229 = t104883.now();
(void)({ const Value t104884 = P14_50227; ({ const Value t104885[] = {listed({listed({Value((num(a2_50229) - 2.4)), Value(11.0)}), listed({Value((num(a2_50229) - 2.4)), Value(35.0)})}), listed({listed({add(a2_50229, Value(2.4)), Value(11.0)}), listed({add(a2_50229, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104884, NM(256), SITE(69250), t104885, uint32_t(5)); }); });
}
(void)({ const Value t104886 = P14_50227; ({ const Value t104887[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_50228}; invoke(t104886, NM(245), SITE(69251), t104887, uint32_t(2)); }); });
(void)({ const Value t104888 = P14_50227; ({ const Value t104889[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t104888, NM(245), SITE(69252), t104889, uint32_t(3)); }); });
(void)({ const Value t104890 = P14_50227; ({ const Value t104891[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t104890, NM(82), SITE(69253), t104891, uint32_t(5)); }); });
(void)({ const Value t104892 = P14_50227; ({ const Value t104893[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_50223, NM(106), SITE(69254))}; invoke(t104892, NM(254), SITE(69255), t104893, uint32_t(9)); }); });
(void)({ const Value t104894 = P14_50227; ({ const Value t104895[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t104894, NM(82), SITE(69256), t104895, uint32_t(5)); }); });
for (Walk t104896(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t104896.next();) { const Value t104897 = listOf(t104896.now()); Value a2_50230 = element(t104897, 0.0); Value w_50231 = element(t104897, 1.0);
{
(void)({ const Value t104898 = P14_50227; ({ const Value t104899[] = {a2_50230, Value(5.0), w_50231, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t104898, NM(82), SITE(69257), t104899, uint32_t(5)); }); });
(void)({ const Value t104900 = P14_50227; ({ const Value t104901[] = {add(a2_50230, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_50223, NM(106), SITE(69258)), a2_50230)}; invoke(t104900, NM(254), SITE(69259), t104901, uint32_t(9)); }); });
}
}
for (Walk t104902(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t104902.next();) { const Value t104903 = listOf(t104902.now()); Value a2_50232 = element(t104903, 0.0); Value d_50233 = element(t104903, 1.0); Value hook_50234 = element(t104903, 2.0);
{
(void)({ const Value t104904 = P14_50227; ({ const Value t104905[] = {listed({listed({Value((num(a2_50232) - 2.4)), Value(35.0)}), listed({Value((num(a2_50232) - 1.4)), Value(78.0)})}), listed({listed({add(a2_50232, Value(2.4)), Value(35.0)}), listed({add(a2_50232, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t104904, NM(256), SITE(69260), t104905, uint32_t(5)); }); });
(void)({ const Value t104906 = P14_50227; ({ const Value t104907[] = {listed({listed({listed({Value((num(a2_50232) - (14.0 * num(d_50233)))), Value(72.0)}), listed({a2_50232, Value(78.0)}), listed({add(a2_50232, Value((52.0 * num(d_50233)))), Value(90.0)})}), listed({listed({Value((num(a2_50232) - (14.0 * num(d_50233)))), Value(72.0)}), listed({a2_50232, Value(90.0)}), listed({add(a2_50232, Value((52.0 * num(d_50233)))), Value(90.0)})}), listed({listed({a2_50232, Value(78.0)}), listed({a2_50232, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50224, NM(235), SITE(69261))))))}; invoke(t104906, NM(246), SITE(69262), t104907, uint32_t(3)); }); });
(void)({ const Value t104908 = P14_50227; ({ const Value t104909[] = {listed({listed({listed({add(a2_50232, Value((48.0 * num(d_50233)))), Value(90.0)}), listed({add(a2_50232, Value((48.0 * num(d_50233)))), hook_50234})})}), get(P14_50227, NM(239), SITE(69263)), Value(0.7)}; invoke(t104908, NM(246), SITE(69264), t104909, uint32_t(3)); }); });
(void)({ const Value t104910 = P14_50227; ({ const Value t104911[] = {add(a2_50232, Value((47.2 * num(d_50233)))), Value((num(hook_50234) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t104910, NM(82), SITE(69265), t104911, uint32_t(6)); }); });
(void)({ const Value t104912 = P14_50227; ({ const Value t104913[] = {a2_50232, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104912, NM(257), SITE(69266), t104913, uint32_t(4)); }); });
}
}
(void)({ const Value t104914 = P14_50227; ({ const Value t104915[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t104914, NM(82), SITE(69267), t104915, uint32_t(5)); }); });
(void)({ const Value t104916 = P14_50227; ({ const Value t104917[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t104916, NM(82), SITE(69268), t104917, uint32_t(6)); }); });
if ((less(get(get(K_50222, NM(171), SITE(69269)), NM(203), SITE(69270)), Value(0.3), 1) && (std::sin((num(get(K_50222, NM(123), SITE(69271))) * 17.0)) > 0.55))) {
(void)({ const Value t104918 = P14_50227; ({ const Value t104919[] = {Value((40.0 + (20.0 * std::sin((num(get(K_50222, NM(123), SITE(69272))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t104918, NM(257), SITE(69273), t104919, uint32_t(5)); }); });
}
(void)({ const Value t104920[] = {K_50222, P14_50227, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_403, undefined, t104920, uint32_t(5)); });
return undefined;
}
// elevated 15782
Value w7435(const Call& c) { Globals& G = *now_; (void)c;     Value K_50406 = c[0]; Value i_50407 = c[1]; Value T4_50408 = c[2]; 
Value P14_50409 = f126(K_50406, T4_50408, made(SHAPE(1236), {Value(1.0)})); Value g_50410 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W8_50411 = 190.0; Value l_50412 = Value(array()); Value z_50413 = get(i_50407, NM(108), SITE(69597));
{ double a2_50415 = (-W8_50411);
for (; (a2_50415 <= W8_50411); (void)(a2_50415 = (a2_50415 + 16.0))) {
(void)({ const Value t105482 = l_50412; ({ const Value t105483[] = {listed({listed({Value(a2_50415), Value((truthy(get(get(K_50406, NM(121), SITE(69598)), NM(1340), SITE(69599))) ? (-50.0) : 0.0))}), listed({Value(a2_50415), Value(5.2)})}), listed({listed({Value((a2_50415 - 2.4)), Value(5.2)}), listed({Value(a2_50415), Value(3.4)}), listed({Value((a2_50415 + 2.4)), Value(5.2)})})}; invoke(t105482, NM(2), SITE(69600), t105483, uint32_t(2)); }); });
} }
(void)({ const Value t105484 = P14_50409; ({ const Value t105485[] = {l_50412, g_50410, Value(Jmax(1.4, (0.5 * num(get(T4_50408, NM(235), SITE(69601))))))}; invoke(t105484, NM(246), SITE(69602), t105485, uint32_t(3)); }); });
Value x_50414 = ({ const Value t105486[] = {K_50406, Value(1500.0), Value(11.0), ({ const Value t105487 = T4_50408; ({ const Value t105488[] = {Value(1.0)}; invoke(t105487, NM(126), SITE(69603), t105488, uint32_t(1)); }); }), Value((less(({ const Value t105489 = T4_50408; ({ const Value t105490[] = {Value(2.0)}; invoke(t105489, NM(126), SITE(69604), t105490, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t105486, uint32_t(5)); });
{ double e_50416 = 0.0;
for (; (e_50416 < 6.0); (e_50416 = (e_50416 + 1.0))) {
{
Value a2_50417 = add(x_50414, Value(((e_50416 - 3.0) * 13.2)));
if ((std::fabs(num(a2_50417)) > (W8_50411 + 60.0))) {
continue;
}
(void)({ const Value t105492 = P14_50409; ({ const Value t105493[] = {a2_50417, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t105492, NM(82), SITE(69605), t105493, uint32_t(5)); }); });
(void)({ const Value t105494 = P14_50409; ({ const Value t105495[] = {add(a2_50417, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(427), {Value(1.0)})}; invoke(t105494, NM(254), SITE(69606), t105495, uint32_t(10)); }); });
(void)({ const Value t105496 = P14_50409; ({ const Value t105497[] = {a2_50417, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t105496, NM(82), SITE(69607), t105497, uint32_t(6)); }); });
(void)({ const Value t105498 = P14_50409; ({ const Value t105499[] = {add(a2_50417, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t105498, NM(248), SITE(69608), t105499, uint32_t(6)); }); });
}
} }
(void)({ const Value t105500 = P14_50409; ({ const Value t105501[] = {Value((-W8_50411)), Value(5.2), Value((W8_50411 * 2.0)), Value(1.7), g_50410}; invoke(t105500, NM(82), SITE(69609), t105501, uint32_t(5)); }); });
(void)({ const Value t105502 = P14_50409; ({ const Value t105503[] = {listed({listed({Value((-W8_50411)), Value(5.2)}), listed({Value(W8_50411), Value(5.2)})}), listed({listed({Value((-W8_50411)), Value(6.9)}), listed({Value(W8_50411), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t105502, NM(256), SITE(69610), t105503, uint32_t(5)); }); });
(void)({ z_50413; undefined; });
return undefined;
}
// pinkpipes 18220
Value w7632(const Call& c) { Globals& G = *now_; (void)c;     Value K_51562 = c[0]; Value q2_51563 = c[1]; Value T4_51564 = c[2]; 
Value P14_51565 = f126(K_51562, T4_51564, undefined); Value l_51566 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t108384 = P14_51565; ({ const Value t108385[] = {listed({l_51566}), get(T4_51564, NM(239), SITE(71377)), Value(Jmax(3.4, (0.5 * num(get(T4_51564, NM(235), SITE(71378))))))}; invoke(t108384, NM(246), SITE(71379), t108385, uint32_t(3)); }); });
(void)({ const Value t108386 = P14_51565; ({ const Value t108387[] = {listed({l_51566}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_51564, NM(235), SITE(71380))))))}; invoke(t108386, NM(246), SITE(71381), t108387, uint32_t(3)); }); });
for (Walk t108388(({ const Value t108390 = l_51566; ({ const Value t108391[] = {Value(1.0), Value((-1.0))}; invoke(t108390, NM(211), SITE(71382), t108391, uint32_t(2)); }); })); t108388.next();) { const Value t108389 = listOf(t108388.now()); Value a2_51567 = element(t108389, 0.0); Value b_51568 = element(t108389, 1.0);
(void)({ const Value t108392 = P14_51565; ({ const Value t108393[] = {a2_51567, b_51568, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t108392, NM(231), SITE(71383), t108393, uint32_t(4)); }); });
}
(void)({ const Value t108394 = P14_51565; ({ const Value t108395[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t108394, NM(82), SITE(71384), t108395, uint32_t(5)); }); });
(void)({ const Value t108396 = P14_51565; ({ const Value t108397[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t108396, NM(82), SITE(71385), t108397, uint32_t(5)); }); });
{ double e_51569 = 0.0;
for (; (e_51569 < 4.0); (e_51569 = (e_51569 + 1.0))) {
{
(void)({ const Value t108399 = P14_51565; ({ const Value t108400[] = {Value(((-4.0) + (e_51569 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_51569) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t108399, NM(82), SITE(71386), t108400, uint32_t(6)); }); });
(void)({ const Value t108401 = P14_51565; ({ const Value t108402[] = {listed({listed({listed({Value(((-3.9) + (e_51569 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_51569 * 1.5))), Value(0.7)})})}), get(P14_51565, NM(239), SITE(71387)), Value(0.9)}; invoke(t108401, NM(246), SITE(71388), t108402, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108403[] = {K_51562}; call(G.out_640, undefined, t108403, uint32_t(1)); }))) {
(void)({ const Value t108404 = K_51562; ({ const Value t108405[] = {Value((num(get(q2_51563, NM(77), SITE(71389))) - 0.6)), get(q2_51563, NM(108), SITE(71390)), made(SHAPE(1251), {TX(6604), TX(6604), Value(4.0), TX(6608), TX(625), Value(1.0)})}; invoke(t108404, NM(125), SITE(71391), t108405, uint32_t(3)); }); });
}
return undefined;
}
// function 18395
Value w7649(const Call& c) { (void)c;     Value __51674 = c[0]; Value e_51675 = c[1]; 
return listed({Value(((-7.0) + ((num(e_51675) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_51675) * 0.525)))))});
}
// rgba 20557
Value w7728(const Call& c) { (void)c;     Value c2_51945 = c[0]; Value a2_51946 = c[1]; 
return glue({TX(85), element(c2_51945, 0.0), TX(1), element(c2_51945, 1.0), TX(1), element(c2_51945, 2.0), TX(1), ({ const Value t109302 = Value(Jmax(0.0, Jmin(1.0, num(a2_51946)))); ({ const Value t109303[] = {Value(3.0)}; invoke(t109302, NM(174), SITE(71912), t109303, uint32_t(1)); }); }), TX(21)});
}
// oncoming 21806
Value w7837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52398 = c[0]; Value v_52399 = c[1]; Value st4_52400 = c[2]; 
if (truthy(({ const Value t110577 = self; ({ const Value t110578[] = {s2_52398}; invoke(t110577, NM(1591), SITE(73290), t110578, uint32_t(1)); }); }))) {
return undefined;
}
Value T4_52401 = get(self, NM(828), SITE(73291)); Value l_52402 = get(T4_52401, NM(183), SITE(73292)); double dv2_52403 = (5.0 + (3.0 * num(({ const Value t110579 = self; invoke(t110579, NM(1267), SITE(73293), nullptr, uint32_t(0)); })))); Value P14_52404 = ({ const Value t110580 = get(T4_52401, NM(80), SITE(73294)); ({ const Value t110581[] = {add(s2_52398, Value(200.0))}; invoke(t110580, NM(53), SITE(73295), t110581, uint32_t(1)); }); }); double top2_52405 = (truthy(get(P14_52404, NM(468), SITE(73299))) ? ({ double t110582 = (num(get(P14_52404, NM(468), SITE(73296))) / 3.6); (t110582 * num(element(get(get(T4_52401, NM(828), SITE(73297)), NM(479), SITE(73298)), 0.0))); }) : 99.0); double u_52406 = Jmin((top2_52405 - dv2_52403), (num(({ const Value t110583 = T4_52401; ({ const Value t110584[] = {P14_52404}; invoke(t110583, NM(1938), SITE(73300), t110584, uint32_t(1)); }); })) * 0.8)); double tm_52407 = Jmax(3.4, ({ double t110585 = (G.FAR_775 + 25.0); (t110585 / num(add(v_52399, Value(u_52406)))); })); Value x_52408 = add(add(s2_52398, Value((tm_52407 * num(add(v_52399, Value(u_52406)))))), Value(6.0));
if ((((u_52406 < 11.0) || !truthy(({ const Value t110586 = self; ({ const Value t110587[] = {s2_52398, add(add(x_52408, Value((dv2_52403 * tm_52407))), Value(60.0)), get(P14_52404, NM(468), SITE(73301))}; invoke(t110586, NM(1542), SITE(73302), t110587, uint32_t(3)); }); }))) || !truthy(({ const Value t110588 = self; ({ const Value t110589[] = {s2_52398, add(add(x_52408, Value((dv2_52403 * tm_52407))), Value(60.0))}; invoke(t110588, NM(2736), SITE(73303), t110589, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t110590(listed({Value(60.0), Value(200.0), Value(400.0)})); t110590.next();) { Value a3_52412 = t110590.now();
{
Value p_52413 = ({ const Value t110591 = get(T4_52401, NM(80), SITE(73304)); ({ const Value t110592[] = {add(s2_52398, a3_52412)}; invoke(t110591, NM(53), SITE(73305), t110592, uint32_t(1)); }); });
if (truthy(({ const Value t110596 = ({ const Value t110595 = ({ const Value t110594 = ({ const bool t110593 = less(get(p_52413, NM(481), SITE(73306)), Value((1.0 / 380.0)), 1); t110593 ? Value(t110593) : get(p_52413, NM(453), SITE(73307)); }); truthy(t110594) ? t110594 : get(p_52413, NM(99), SITE(73308)); }); truthy(t110595) ? t110595 : Value(less(get(p_52413, NM(115), SITE(73309)), Value(1.0), 1)); }); truthy(t110596) ? t110596 : Value(less(get(p_52413, NM(1851), SITE(73310)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t110603 = ({ const Value t110597 = l_52402; ({ const Value t110598[] = {Value(function(w7838, "", 1, {s2_52398, x_52408}, 2))}; invoke(t110597, NM(55), SITE(73311), t110598, uint32_t(1)); }); }); truthy(t110603) ? t110603 : ({ const Value t110601 = ({ const Value t110599 = get(T4_52401, NM(4), SITE(73312)); ({ const Value t110600[] = {s2_52398, add(x_52408, Value(60.0))}; invoke(t110599, NM(74), SITE(73313), t110600, uint32_t(2)); }); }); ({ const Value t110602[] = {Value(function(w7839, "", 1, {}, 2))}; invoke(t110601, NM(55), SITE(73314), t110602, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_52409 = Value(function(w7840, "calm2", 1, {Value(u_52406), Value(dv2_52403)}, 2)); Value a2_52410 = ({ const Value t110604 = T4_52401; ({ const Value t110605[] = {x_52408, Value((-1.0)), ({ const Value t110606 = get(T4_52401, NM(4), SITE(73315)); ({ const Value t110607[] = {x_52408, Value(0.0)}; invoke(t110606, NM(53), SITE(73316), t110607, uint32_t(2)); }); }), Value(0.0), get(st4_52400, NM(1391), SITE(73317)), null, calm2_52409}; invoke(t110604, NM(232), SITE(73318), t110605, uint32_t(7)); }); });
if (!truthy(a2_52410)) {
return undefined;
}
if (truthy(({ const Value t110608 = regex(TX(6659), ""); ({ const Value t110609[] = {get(a2_52410, NM(135), SITE(73319))}; invoke(t110608, NM(210), SITE(73320), t110609, uint32_t(1)); }); }))) {
{
(void)({ const Value t110610 = l_52402; ({ const Value t110611[] = {({ const Value t110612 = l_52402; ({ const Value t110613[] = {a2_52410}; invoke(t110612, NM(357), SITE(73321), t110613, uint32_t(1)); }); }), Value(1.0)}; invoke(t110610, NM(318), SITE(73322), t110611, uint32_t(2)); }); });
return undefined;
}
}
Value b_52411 = ({ const Value t110614 = T4_52401; ({ const Value t110615[] = {add(x_52408, Value((dv2_52403 * tm_52407))), Value((-1.0)), ({ const Value t110616 = get(T4_52401, NM(4), SITE(73323)); ({ const Value t110617[] = {x_52408, Value(0.0)}; invoke(t110616, NM(53), SITE(73324), t110617, uint32_t(2)); }); }), Value(0.0), get(st4_52400, NM(1391), SITE(73325)), null, calm2_52409}; invoke(t110614, NM(232), SITE(73326), t110615, uint32_t(7)); }); });
if (truthy(({ const bool t110618 = !truthy(b_52411); t110618 ? Value(t110618) : get(b_52411, NM(590), SITE(73327)); }))) {
{
for (Walk t110619(listed({a2_52410, b_52411})); t110619.next();) { Value o_52417 = t110619.now();
if (truthy(o_52417)) {
(void)({ const Value t110620 = l_52402; ({ const Value t110621[] = {({ const Value t110622 = l_52402; ({ const Value t110623[] = {o_52417}; invoke(t110622, NM(357), SITE(73328), t110623, uint32_t(1)); }); }), Value(1.0)}; invoke(t110620, NM(318), SITE(73329), t110621, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t110624 = u_52406; set(a2_52410, NM(167), Value(t110624), SITE(73330)); t110624; });
(void)({ const double t110625 = (u_52406 + dv2_52403); set(b_52411, NM(167), Value(t110625), SITE(73331)); t110625; });
(void)({ const double t110626 = 1.0; set(b_52411, NM(519), Value(t110626), SITE(73332)); t110626; });
(void)({ const double t110627 = (1.0 - num(get(get(b_52411, NM(551), SITE(73333)), NM(235), SITE(73334)))); set(b_52411, NM(53), Value(t110627), SITE(73335)); t110627; });
(void)({ const double t110628 = 1.0; set(b_52411, NM(2733), Value(t110628), SITE(73336)); t110628; });
(void)({ const Value t110629 = made(SHAPE(1325), {a2_52410, b_52411, Value(dv2_52403), null, add(get(T4_52401, NM(123), SITE(73337)), Value(tm_52407)), Value(u_52406), Value((top2_52405 - dv2_52403))}); set(self, NM(1144), t110629, SITE(73338)); t110629; });
({ const Value t110630 = get(self, NM(2273), SITE(73339)); const Value t110632 = get(t110630, NM(92), SITE(73340)); const double t110633 = (num(t110632) + 1.0); set(t110630, NM(92), Value(t110633), SITE(73341)); t110633; });
(void)({ const Value t110636 = ({ const Value t110634 = self; ({ const Value t110635[] = {st4_52400, Value(2.2)}; invoke(t110634, NM(304), SITE(73342), t110635, uint32_t(2)); }); }); set(self, NM(1428), t110636, SITE(73343)); t110636; });
return undefined;
}
// constructor 21972
Value w7851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52479 = c[0]; 
(void)({ const Value t110799 = T4_52479; set(self, NM(828), t110799, SITE(73526)); t110799; });
(void)({ const Value t110800 = construct(global(NM(396), SITE(73527)), nullptr, uint32_t(0)); set(self, NM(470), t110800, SITE(73528)); t110800; });
(void)({ const Value t110801 = Value(array()); set(self, NM(183), t110801, SITE(73529)); t110801; });
Value w_52480 = get(T4_52479, NM(4), SITE(73530));
(void)({ const Value t110802 = Value(function(w7852, "", 1, {w_52480, T4_52479}, 2)); set(w_52480, NM(1652), t110802, SITE(73531)); t110802; });
return self;
}
// slide 22316
Value w7876(const Call& c) { (void)c;     Value o_52620 = c[0]; 
return Value(Jmin(1.25, ({ Value t111150 = get(o_52620, NM(167), SITE(73902)); (num(t111150) * (less(get(o_52620, NM(58), SITE(73904)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_52620, NM(58), SITE(73903))))) : 0.107)); })));
}
// when 22720
Value w7926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52859 = c[0]; 
Value T4_52860 = get(self, NM(828), SITE(74353)); double d_52861 = ({ Value t111649 = get(o_52859, NM(77), SITE(74354)); (num(t111649) - num(get(T4_52860, NM(77), SITE(74355)))); }); double u_52862 = ({ Value t111651 = get(T4_52860, NM(167), SITE(74356)); (num(t111651) - ({ Value t111650 = get(o_52859, NM(167), SITE(74357)); (num(t111650) * num(get(o_52859, NM(114), SITE(74358)))); })); }); double L3_52863 = (num(({ Value t111652 = get(o_52859, NM(58), SITE(74359)); add(t111652, get(T4_52860, NM(58), SITE(74360))); })) / 2.0);
if ((std::fabs(d_52861) < L3_52863)) {
return listed({Value(0.0), Value(((u_52862 > 0.1) ? ((d_52861 + L3_52863) / u_52862) : 9.0))});
}
if (((d_52861 < 0.0) || (u_52862 < 0.1))) {
return null;
}
return listed({Value(((d_52861 - L3_52863) / u_52862)), Value(((d_52861 + L3_52863) / u_52862))});
}
// sitdrink 24884
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value t_53738 = c[0]; 
Value u_53739 = ({ const Value t114554[] = {t_53738, Value(6.0), Value(1.4)}; call(G.tog_855, undefined, t114554, uint32_t(3)); });
return made(SHAPE(1370), {Value(0.47), Value(0.0), ({ const Value t114555[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_53739}; call(G.mid2_856, undefined, t114555, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_53739)))});
}
// wet 29099
Value w8234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54155 = c[0]; Value side7_54156 = c[1]; 
if (less(side7_54156, Value(0.0), 1)) {
return Value(false);
}
Value w_54157 = get(self, NM(4), SITE(77910)); Value l_54158 = get(self, NM(78), SITE(77911)); const Value t115248 = listOf(({ const Value t115246 = w_54157; ({ const Value t115247[] = {X_54155}; invoke(t115246, NM(400), SITE(77912), t115247, uint32_t(1)); }); })); Value a2_54159 = element(t115248, 0.0); Value b_54160 = element(t115248, 1.0); Value t_54161 = element(t115248, 2.0); Value A3_54162 = element(get(l_54158, NM(372), SITE(77913)), a2_54159); Value B12_54163 = element(get(l_54158, NM(372), SITE(77914)), b_54160); Value h4_54164 = ({ const Value t115249 = l_54158; ({ const Value t115250[] = {X_54155, Value(54.0)}; invoke(t115249, NM(53), SITE(77915), t115250, uint32_t(2)); }); }); Value rv_54165 = ({ const Value t115251 = get(A3_54162, NM(421), SITE(77916)); truthy(t115251) ? t115251 : get(B12_54163, NM(421), SITE(77917)); });
return Value(!!truthy(({ const Value t115260 = ({ const Value t115254 = ({ const Value t115252 = rv_54165; !truthy(t115252) ? t115252 : Value(less(h4_54164, get(rv_54165, NM(422), SITE(77918)), 0)); }); truthy(t115254) ? t115254 : Value((less(({ double t115253 = (truthy(get(A3_54162, NM(459), SITE(77919))) ? (1.0 - num(t_54161)) : 0.0); add(Value(t115253), (truthy(get(B12_54163, NM(459), SITE(77920))) ? t_54161 : Value(0.0))); }), Value(0.4), 1) && less(h4_54164, Value(0.2), 0))); }); truthy(t115260) ? t115260 : ({ Value t115256; t115256 = ({ const Value t115257 = get(l_54158, NM(334), SITE(77921)); const Value t115258 = get(t115257, NM(488), SITE(77922)); if (t115258.none()) goto L115255; ({ const Value t115259[] = {X_54155, Value(54.0)}; call(t115258, t115257, t115259, uint32_t(2)); }); }); L115255: t115256; }); })));
}
// verge 29286
Value w8268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54332 = c[0]; Value side7_54333 = c[1]; 
return ({ const Value t115607[] = {({ const Value t115609 = self; Value t115608 = get(t115609, NM(2201), SITE(78161)); if (!truthy(t115608)) { t115608 = construct(global(NM(396), SITE(78163)), nullptr, uint32_t(0)); set(t115609, NM(2201), t115608, SITE(78162)); } t115608; }), Value(({ double t115610 = (std::floor((num(s2_54332) / 10.0)) * 2.0); (t115610 + (less(side7_54333, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w8269, "", 0, {s2_54332, side7_54333, self}, 2))}; call(G.keep_990, undefined, t115607, uint32_t(3)); });
}
// function 29485
Value w8292(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_54416 = c[0]; 
return Value(!equal(q5_54416, get(self, NM(519), SITE(78301))));
}
// function 31371
Value w8443(const Call& c) { (void)c;   const Value X_54923 = c.fn->held_()[0]; const Value S37_54918 = c.fn->held_()[1];  Value a2_54929 = c[0]; Value i_54930 = c[1]; 
(void)({ const double t117841 = (less(element(X_54923, i_54930), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_54929, NM(114), Value(t117841), SITE(80077)); t117841; });
(void)({ const Value t117843 = ({ const Value t117842 = TX(1166); set(a2_54929, NM(113), t117842, SITE(80078)); t117842; }); set(a2_54929, NM(458), t117843, SITE(80079)); t117843; });
return ({ const Value t117844 = S37_54918; ({ const Value t117845[] = {TX(1044), get(a2_54929, NM(7), SITE(80080)), add(get(a2_54929, NM(108), SITE(80081)), Value(0.02)), made(SHAPE(189), {TX(6718)})}; invoke(t117844, NM(925), SITE(80082), t117845, uint32_t(4)); }); });
}
// function 36010
static Sleeper g8534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55184 = c[0]; 
Value L3_55185 = get(get(S37_55184, NM(937), SITE(81241)), NM(78), SITE(81242)); Value k_55186 = (equal(L3_55185, TX(33)) ? TX(997) : (equal(L3_55185, TX(53)) ? TX(871) : (equal(L3_55185, TX(70)) ? TX(1028) : (truthy(({ const Value t119463 = S37_55184; ({ const Value t119464[] = {Value(0.5)}; invoke(t119463, NM(221), SITE(81243), t119464, uint32_t(1)); }); })) ? TX(6733) : TX(6734))))); bool walks2_55187 = equal(k_55186, TX(1028)); Value n3_55188 = ({ const Value t119465 = S37_55184; ({ const Value t119466[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t119465, NM(917), SITE(81244), t119466, uint32_t(3)); }); }); Value l_55189 = Value(array()); Value c2_55190 = ({ const Value t119467 = S37_55184; ({ const Value t119468[] = {TX(694), get(S37_55184, NM(7), SITE(81245)), get(S37_55184, NM(108), SITE(81246)), Value(30.0)}; invoke(t119467, NM(931), SITE(81247), t119468, uint32_t(4)); }); }); Value side7_55191 = ({ const Value t119469 = S37_55184; ({ const Value t119470[] = {Value((-1.0)), Value(1.0)}; invoke(t119469, NM(917), SITE(81248), t119470, uint32_t(2)); }); });
(void)({ c2_55190; undefined; });
{ double i_55195 = 0.0;
for (; less(Value(i_55195), n3_55188, 0); (i_55195 = (i_55195 + 1.0))) {
(void)({ const Value t119472 = l_55189; ({ const Value t119473[] = {({ const Value t119474 = S37_55184; ({ const Value t119475[] = {k_55186, null, made(SHAPE(1432), {(walks2_55187 ? (less(side7_55191, Value(0.0), 1) ? Value(({ double t119476 = (num(element(get(S37_55184, NM(322), SITE(81249)), 0.0)) - 1.0); (t119476 - (i_55195 * 0.6)); })) : ({ Value t119477 = add(element(get(S37_55184, NM(322), SITE(81250)), 1.0), Value(1.0)); add(t119477, Value((i_55195 * 0.6))); })) : Value(({ Value t119478 = get(S37_55184, NM(7), SITE(81251)); (num(t119478) - (num(side7_55191) * (9.0 + (i_55195 * 1.3)))); }))), ({ Value t119481 = get(S37_55184, NM(108), SITE(81252)); add(t119481, ({ const Value t119479 = S37_55184; ({ const Value t119480[] = {Value((-0.3)), Value(0.3)}; invoke(t119479, NM(115), SITE(81253), t119480, uint32_t(2)); }); })); }), (walks2_55187 ? Value(0.0) : ({ const Value t119482 = S37_55184; ({ const Value t119483[] = {Value(4.0), Value(6.0)}; invoke(t119482, NM(115), SITE(81254), t119483, uint32_t(2)); }); })), (equal(k_55186, TX(6734)) ? ({ const Value t119484 = S37_55184; ({ const Value t119485[] = {Value(1.15), Value(1.3)}; invoke(t119484, NM(115), SITE(81255), t119485, uint32_t(2)); }); }) : Value(1.0)), side7_55191})}; invoke(t119474, NM(919), SITE(81256), t119475, uint32_t(3)); }); })}; invoke(t119472, NM(2), SITE(81257), t119473, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t119486 = S37_55184; ({ Arr* t119487 = array(1); spread(t119487, ({ const Value t119488 = l_55189; ({ const Value t119489[] = {Value(function(w8535, "", 2, {S37_55184, n3_55188, Value(walks2_55187)}, 2))}; invoke(t119488, NM(16), SITE(81258), t119489, uint32_t(1)); }); })); const Value t119487r = invoke(t119486, NM(270), SITE(81259), t119487->a, uint32_t(t119487->n)); keep(t119487); t119487r; }); })});
Value jobs_55192 = ({ const Value t119490 = l_55189; ({ const Value t119491[] = {Value(function(w8537, "", 1, {S37_55184}, 2))}; invoke(t119490, NM(16), SITE(81260), t119491, uint32_t(1)); }); });
Value q2_55193 = ({ const Value t119492 = jobs_55192; ({ const Value t119493[] = {Value(function(w8539, "", 1, {S37_55184}, 2))}; invoke(t119492, NM(16), SITE(81261), t119493, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119494 = S37_55184; ({ const Value t119495[] = {Value(function(w8540, "", 0, {q2_55193, S37_55184}, 2)), Value(40.0)}; invoke(t119494, NM(933), SITE(81262), t119495, uint32_t(2)); }); })});
for (Walk t119496(q2_55193); t119496.next();) { Value j_55203 = t119496.now();
(void)({ const bool t119497 = true; set(j_55203, NM(858), Value(t119497), SITE(81263)); t119497; });
}
Value to_55194 = ({ const Value t119498 = S37_55184; ({ const Value t119499[] = {Value((-1.0)), Value(1.0)}; invoke(t119498, NM(917), SITE(81264), t119499, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119500 = S37_55184; ({ Arr* t119501 = array(1); spread(t119501, ({ const Value t119502 = l_55189; ({ const Value t119503[] = {Value(function(w8542, "", 2, {S37_55184, Value(walks2_55187), to_55194}, 2))}; invoke(t119502, NM(16), SITE(81265), t119503, uint32_t(1)); }); })); const Value t119501r = invoke(t119500, NM(270), SITE(81266), t119501->a, uint32_t(t119501->n)); keep(t119501); t119501r; }); })});
co_return undefined;
}
Value w8534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36030
Value w8541(const Call& c) { (void)c;     Value j_55202 = c[0]; 
return get(j_55202, NM(858), SITE(81289));
}
// function 36244
Value w8562(const Call& c) { (void)c;   const Value S37_55257 = c.fn->held_()[0];  Value a2_55262 = c[0]; Value i_55263 = c[1]; 
return ({ const Value t119985 = a2_55262; ({ const Value t119986[] = {Value(({ double t119987 = (num(get(S37_55257, NM(7), SITE(81603))) - 1.6); (t119987 + (num(i_55263) * 0.75)); })), ({ Value t119988 = get(S37_55257, NM(108), SITE(81604)); add(t119988, Value((0.05 * double(i32(num(i_55263)) & i32(1.0))))); })}; invoke(t119985, NM(916), SITE(81605), t119986, uint32_t(2)); }); });
}
// function 37021
Value w8585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_55335 = c[0]; 
return Value((((((!equal(b_55335, self) && !truthy(get(b_55335, NM(934), SITE(81841)))) && !truthy(get(b_55335, NM(926), SITE(81842)))) && !equal(get(b_55335, NM(955), SITE(81843)), self)) && less(({ const Value t120285[] = {Value(({ Value t120286 = get(b_55335, NM(7), SITE(81844)); (num(t120286) - num(get(self, NM(7), SITE(81845)))); }))}; call(G.abs7_1162, undefined, t120285, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t120287[] = {Value(({ Value t120288 = get(b_55335, NM(108), SITE(81846)); (num(t120288) - num(get(self, NM(108), SITE(81847)))); }))}; call(G.abs7_1162, undefined, t120287, uint32_t(1)); }), Value(0.3), 0)));
}
// flap 37221
Value w8599(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_55400 = c.fn->held_()[0];  Value dt_55413 = c[0]; 
(void)({ const Value t120492 = self; const Value t120494 = get(t120492, NM(818), SITE(82034)); const Value t120495 = add(t120494, Value(({ double t120499 = ({ double t120498 = ({ double t120496 = (num(dt_55413) * G.TAU19_1165); (t120496 * num(get(q2_55400, NM(2463), SITE(82035)))); }); (t120498 / Jpow(num(({ const Value t120497 = get(self, NM(135), SITE(82036)); truthy(t120497) ? t120497 : Value(1.0); })), 0.5)); }); (t120499 * (less(get(self, NM(474), SITE(82037)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t120492, NM(818), t120495, SITE(82038)); t120495; });
return undefined;
}
// function 37600
Value w8652(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55561 = c[0]; 
return made(SHAPE(1455), {({ Value t121015 = get(get(self, NM(927), SITE(82467)), NM(77), SITE(82468)); add(t121015, get(a2_55561, NM(7), SITE(82469))); }), get(a2_55561, NM(108), SITE(82470)), a2_55561});
}
// oval 38145
Value w8754(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55865 = c.fn->held_()[0]; const Value X_55867 = c.fn->held_()[1]; const Value Y_55868 = c.fn->held_()[2]; const Value m3_55863 = c.fn->held_()[3]; const Value x_55861 = c.fn->held_()[4]; const Value d_55866 = c.fn->held_()[5]; const Value y_55862 = c.fn->held_()[6];  Value u_55894 = c[0]; Value v_55895 = c[1]; Value w_55896 = c[2]; Value h4_55897 = c[3]; Value col_55898 = c[4]; 
(void)({ const Value t121902 = c2_55865; invoke(t121902, NM(159), SITE(83307), nullptr, uint32_t(0)); });
(void)({ const Value t121903 = c2_55865; ({ const Value t121904[] = {f8746(u_55894, x_55861, m3_55863, d_55866), Value(f8747(v_55895, y_55862, m3_55863)), Value((num(w_55896) * num(m3_55863))), Value((num(h4_55897) * num(m3_55863))), Value(0.0), Value(0.0), Value(G.TAU19_1165)}; invoke(t121903, NM(160), SITE(83308), t121904, uint32_t(7)); }); });
(void)({ const Value t121905 = col_55898; set(c2_55865, NM(25), t121905, SITE(83309)); t121905; });
(void)({ const Value t121906 = c2_55865; invoke(t121906, NM(161), SITE(83310), nullptr, uint32_t(0)); });
return undefined;
}
// h4 39735
Value f8850(double e_56586, double i_56587, Value w_56583, Value n3_56581) { Globals& G = *now_; if (missing(i_56587)) i_56587 = 0.0; 
return ({ const Value t123328[] = {get(w_56583, NM(106), SITE(84217)), Value((1900.0 + e_56586)), n3_56581, Value(i_56587)}; call(G.hash_224, undefined, t123328, uint32_t(4)); });
}
// packed 46109
Value w9019(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1579;
}
// caliper 46135
Value w9040(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1503;
}
// function 46346
Value w9127(const Call& c) { (void)c;   const Value o_57342 = c.fn->held_()[0];   
return Value((num(o_57342) - 0.3));
}
// someLane 46394
double f9142(Value X_57415, Value u_57416, Value w_57357) { Globals& G = *now_; 
const Value t124977 = listOf(f9141(X_57415, w_57357)); Value n3_57417 = element(t124977, 0.0); Value m3_57418 = element(t124977, 1.0); Value q2_57419 = element(t124977, 2.0); double k_57420 = ((num(u_57416) * num(({ Value t124978 = add(n3_57417, m3_57418); add(t124978, Value((0.7 * num(n3_57417)))); }))) - 0.7);
return (((k_57420 < 0.0) || (k_57420 < 1.0)) ? 0.0 : (less(Value(k_57420), n3_57417, 0) ? ({ double t124980 = G.LANE_227; (t124980 * num(({ const Value t124979[] = {Value(k_57420)}; call(G.floor4_1342, undefined, t124979, uint32_t(1)); }))); }) : ({ double t124986 = ({ Value t124982 = ({ const Value t124981[] = {q2_57419}; call(G.base_234, undefined, t124981, uint32_t(1)); }); (num(t124982) - G.OURS_228); }); (t124986 + ({ double t124985 = G.LANE_227; (t124985 * num(({ const Value t124983[] = {Value((num(m3_57418) - 1.0)), ({ const Value t124984[] = {Value((k_57420 - num(n3_57417)))}; call(G.floor4_1342, undefined, t124984, uint32_t(1)); })}; call(G.min9_1344, undefined, t124983, uint32_t(2)); }))); })); })));
}
Value w9142(const Call& c) { (void)c; const Value w_57357 = c.fn->held_()[0]; return Value(f9142(c[0], c[1], w_57357)); }
// cas 46918
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57784 = c[0]; Value seed2_57785 = c[1]; Value r_57786 = c[2]; 
Value l_57787 = Value(array()); double foot8_57788 = 0.16;
double at14_57789 = (num(W8_57784) * num(({ const Value t125558[] = {Value(0.05), Value(0.12)}; call(r_57786, undefined, t125558, uint32_t(2)); })));
while (({ double t125559 = at14_57789; (t125559 < (num(W8_57784) * 0.9)); })) {
{
double g_57790 = ({ double t125562 = Jpow(num(({ const Value t125560[] = {Value(0.35), Value(1.5)}; call(r_57786, undefined, t125560, uint32_t(2)); })), 1.3); Jmin(t125562, ({ double t125561 = (num(W8_57784) * 0.93); (t125561 - at14_57789); })); }); Value k_57791 = ({ const Value t125563[] = {Value(0.45), Value(1.0)}; call(r_57786, undefined, t125563, uint32_t(2)); }); Value up6_57792 = ({ const Value t125564[] = {Value((-0.03)), Value(0.16)}; call(r_57786, undefined, t125564, uint32_t(2)); });
if ((g_57790 < 0.16)) {
break;
}
(void)({ const Value t125565[] = {l_57787, r_57786, Value(at14_57789), Value((at14_57789 + g_57790)), add(Value(foot8_57788), up6_57792), Value(({ Value t125567 = ({ const Value t125566[] = {Value(0.15), Value(0.24)}; call(r_57786, undefined, t125566, uint32_t(2)); }); (num(t125567) * (0.7 + (0.4 * num(k_57791)))); })), Value((std::ceil((g_57790 * 8.0)) + 3.0))}; call(G.bank2_1386, undefined, t125565, uint32_t(7)); });
double n3_57793 = (1.0 + double(i32((g_57790 * num(({ const Value t125568[] = {Value(1.0), Value(2.4)}; call(r_57786, undefined, t125568, uint32_t(2)); })))) | i32(0.0)));
{ double i_57794 = 0.0;
for (; (i_57794 < n3_57793); (i_57794 = (i_57794 + 1.0))) {
{
double x_57795 = ({ double t125573 = at14_57789; (t125573 + (g_57790 * num(({ const Value t125570[] = {Value((num(({ double t125572 = i_57794; add(Value(t125572), ({ const Value t125571[] = {Value(0.2), Value(0.8)}; call(r_57786, undefined, t125571, uint32_t(2)); })); })) / n3_57793)), Value(0.12), Value(0.88)}; call(G.clamp4_220, undefined, t125570, uint32_t(3)); })))); }); double t_57796 = (Jpow(num(({ const Value t125574[] = {Value(0.2), Value(0.62)}; call(r_57786, undefined, t125574, uint32_t(2)); })), 1.2) * num(k_57791)); double wa_57797 = Jmin((g_57790 * 0.42), num(({ Value t125577 = ({ const Value t125575[] = {Value(0.09), Value(0.16)}; call(r_57786, undefined, t125575, uint32_t(2)); }); add(t125577, Value((t_57796 * num(({ const Value t125576[] = {Value(0.14), Value(0.26)}; call(r_57786, undefined, t125576, uint32_t(2)); }))))); })));
(void)({ Value t125581 = ({ const Value t125578[] = {W8_57784, Value(x_57795), Value(wa_57797)}; call(G.within2_1385, undefined, t125578, uint32_t(3)); }); Value t125582 = add(Value(foot8_57788), up6_57792); Value t125583 = ({ const Value t125579[] = {Value(1.8), Value(3.2)}; call(r_57786, undefined, t125579, uint32_t(2)); }); f1705(l_57787, r_57786, t125581, t125582, Value(t_57796), wa_57797, t125583, ({ const Value t125580[] = {Value((-0.34)), Value((-0.05))}; call(r_57786, undefined, t125580, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_57786, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t125584 = l_57787; ({ const Value t125585[] = {listed({({ double t125587 = (at14_57789 + g_57790); add(Value(t125587), ({ const Value t125586[] = {Value(0.03), Value(0.1)}; call(r_57786, undefined, t125586, uint32_t(2)); })); }), ({ Value t125589 = add(Value(foot8_57788), up6_57792); add(t125589, ({ const Value t125588[] = {Value(0.02), Value(0.12)}; call(r_57786, undefined, t125588, uint32_t(2)); })); }), Value(0.0), ({ const Value t125590[] = {Value(0.02), Value(0.04)}; call(r_57786, undefined, t125590, uint32_t(2)); })})}; invoke(t125584, NM(2), SITE(85412), t125585, uint32_t(1)); }); });
}
(void)(at14_57789 = ({ double t125592 = at14_57789; (t125592 + (g_57790 + Jpow(num(({ const Value t125591[] = {Value(0.05), Value(0.7)}; call(r_57786, undefined, t125591, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_57787, made(SHAPE(1518), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1519), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// hook 47137
Value w9223(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58009 = c[0]; Value seed2_58010 = c[1]; Value ph_58011 = c[2]; 
Value r_58012 = ({ const Value t125907[] = {seed2_58010, Value(19.0)}; call(G.dice3_1382, undefined, t125907, uint32_t(2)); }); Value l_58013 = Value(array()); double n3_58014 = Jround(((num(W8_58009) * 1.6) + 1.5)); double d_58015 = ({ call(r_58012, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_58016 = 0.0;
for (; (i_58016 < n3_58014); (i_58016 = (i_58016 + 1.0))) {
{
Value L3_58017 = ({ const Value t125909[] = {Value(0.5), Value(1.05)}; call(r_58012, undefined, t125909, uint32_t(2)); }); double hx7_58018 = (num(W8_58009) * (0.1 + ((0.62 * num(({ double t125911 = i_58016; add(Value(t125911), ({ const Value t125910[] = {Value(0.1), Value(0.9)}; call(r_58012, undefined, t125910, uint32_t(2)); })); }))) / n3_58014)));
(void)({ const Value t125912 = l_58013; ({ const Value t125913[] = {listed({Value(((d_58015 > 0.0) ? hx7_58018 : (num(W8_58009) - hx7_58018))), ({ const Value t125914[] = {Value(0.52), Value(0.82)}; call(r_58012, undefined, t125914, uint32_t(2)); }), L3_58017, Value(({ Value t125916 = ({ const Value t125915[] = {Value(0.26), Value(0.44)}; call(r_58012, undefined, t125915, uint32_t(2)); }); (num(t125916) * (0.5 + (0.5 * num(L3_58017)))); })), ({ const Value t125917[] = {Value(0.045), Value(0.085)}; call(r_58012, undefined, t125917, uint32_t(2)); }), ({ const Value t125918[] = {Value(0.0), Value(9.0)}; call(r_58012, undefined, t125918, uint32_t(2)); }), ({ const Value t125919[] = {Value(0.7), Value(1.0)}; call(r_58012, undefined, t125919, uint32_t(2)); })})}; invoke(t125912, NM(2), SITE(85421), t125913, uint32_t(1)); }); });
}
} }
return Value(function(w9224, "", 2, {l_58013, ph_58011, Value(d_58015)}, 2));
}
// function 47235
Value w9240(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58170 = c.fn->held_()[0]; const Value s1_58171 = c.fn->held_()[1]; const Value ph_58164 = c.fn->held_()[2]; const double ca_58167 = num(c.fn->held_()[3]); const double sa_58168 = num(c.fn->held_()[4]); const Value k_58169 = c.fn->held_()[5]; const Value s2_58163 = c.fn->held_()[6];  Value U2_58172 = c[0]; Value Z6_58173 = c[1]; Value lod_58174 = c[2]; 
Value m3_58175 = ({ const Value t126074[] = {add(Value((num(U2_58172) * 0.12)), s0_58170), ({ Value t126075 = add(Value((num(Z6_58173) * 0.12)), s1_58171); add(t126075, Value((num(ph_58164) * 0.003))); })}; call(G.fb_1376, undefined, t126074, uint32_t(2)); }); Value n3_58176 = ({ const Value t126076[] = {add(Value((num(U2_58172) * 0.5)), s1_58171), Value((num(Z6_58173) * 0.5))}; call(G.fb_1376, undefined, t126076, uint32_t(2)); }); double X_58177 = (({ double t126079 = ({ double t126078 = ({ double t126077 = (num(U2_58172) * ca_58167); (t126077 + (num(Z6_58173) * sa_58168)); }); (t126078 + (0.16 * num(m3_58175))); }); (t126079 + (0.06 * num(n3_58176))); }) * num(k_58169)); double Y_58178 = (({ double t126081 = (({ double t126080 = ((-num(U2_58172)) * sa_58168); (t126080 + (num(Z6_58173) * ca_58167)); }) * 0.62); (t126081 + (0.16 * num(m3_58175))); }) * num(k_58169));
double best2_58179 = 0.0; double foot8_58180 = 9.0;
double i_58181 = std::floor(X_58177); double j_58182 = std::floor(Y_58178);
{ double e_58184 = (-1.0);
for (; (e_58184 < 2.0); (e_58184 = (e_58184 + 1.0))) {
{ double q2_58185 = (-1.0);
for (; (q2_58185 < 2.0); (q2_58185 = (q2_58185 + 1.0))) {
{
double cx_58186 = ({ double t126085 = ((i_58181 + q2_58185) + 0.5); (t126085 + (0.62 * (num(({ const Value t126084[] = {s2_58163, Value(41.0), Value((i_58181 + q2_58185)), Value((j_58182 + e_58184))}; call(G.hash_224, undefined, t126084, uint32_t(4)); })) - 0.5))); }); double cy_58187 = ({ double t126087 = ((j_58182 + e_58184) + 0.5); (t126087 + (0.62 * (num(({ const Value t126086[] = {s2_58163, Value(42.0), Value((i_58181 + q2_58185)), Value((j_58182 + e_58184))}; call(G.hash_224, undefined, t126086, uint32_t(4)); })) - 0.5))); }); double R3_58188 = (0.46 + (0.22 * num(({ const Value t126088[] = {s2_58163, Value(43.0), Value((i_58181 + q2_58185)), Value((j_58182 + e_58184))}; call(G.hash_224, undefined, t126088, uint32_t(4)); })))); double d_58189 = ((Jpow((X_58177 - cx_58186), 2.0) + Jpow((Y_58178 - cy_58187), 2.0)) / (R3_58188 * R3_58188));
if ((d_58189 < foot8_58180)) {
(void)(foot8_58180 = d_58189);
}
double h4_58190 = (1.0 - d_58189);
if ((h4_58190 > 0.0)) {
(void)(best2_58179 = Jmax(best2_58179, (R3_58188 * std::sqrt(h4_58190))));
}
}
} }
} }
Value thick_58183 = ({ const Value t126089[] = {({ Value t126091 = ({ const Value t126090[] = {add(Value((num(U2_58172) * 0.1)), s1_58171), add(Value((num(Z6_58173) * 0.1)), s0_58170)}; call(G.fb_1376, undefined, t126090, uint32_t(2)); }); add(t126091, Value((0.3 * num(n3_58176)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_223, undefined, t126089, uint32_t(3)); });
(void)(G.A_1378 = ({ const Value t126092[] = {Value((num(thick_58183) * (0.86 + (0.2 * num(m3_58175)))))}; call(G.clamp4_220, undefined, t126092, uint32_t(1)); }));
(void)(G.H2_1379 = Value((((0.42 * best2_58179) * num(lod_58174)) * num(thick_58183))));
(void)(G.O_1380 = ({ const Value t126093[] = {Value(({ double t126096 = ({ double t126095 = (0.3 + ((0.42 * num(({ const Value t126094[] = {Value(foot8_58180), Value(0.45), Value(1.5)}; call(G.ease_223, undefined, t126094, uint32_t(3)); }))) * num(lod_58174))); (t126095 - (0.16 * best2_58179)); }); (t126096 + (0.3 * num(m3_58175))); }))}; call(G.clamp4_220, undefined, t126093, uint32_t(1)); }));
return undefined;
}
// pick 48627
Value w9297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_58493 = c[0]; 
double r_58494 = ({ Value t126849 = ({ const Value t126846 = self; invoke(t126846, NM(1267), SITE(86124), nullptr, uint32_t(0)); }); (num(t126849) * num(({ const Value t126847 = l_58493; ({ const Value t126848[] = {Value(function(w9298, "", 2, {}, 2)), Value(0.0)}; invoke(t126847, NM(498), SITE(86125), t126848, uint32_t(2)); }); }))); });
for (Walk t126850(l_58493); t126850.next();) { Value e_58497 = t126850.now();
if (((r_58494 = ({ double t126851 = r_58494; (t126851 - num(element(e_58497, 1.0))); })) <= 0.0)) {
return element(e_58497, 0.0);
}
}
return ({ Value t126853; t126853 = ({ const Value t126854 = element(l_58493, 0.0); if (t126854.none()) goto L126852; element(t126854, 0.0); }); L126852: t126853; });
}
// trampoline 49408
Value w9359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58806 = c[0]; Value e_58807 = c[1]; Value c2_58808 = c[2]; Value P14_58809 = c[3]; Value t_58810 = c[4]; 
(void)({ const Value t128025 = c2_58808; ({ const Value t128026[] = {Value(0.0), Value(1.8)}; invoke(t128025, NM(180), SITE(87156), t128026, uint32_t(2)); }); });
double a2_58811 = ({ double t128027 = ((-num(t_58810)) * 1.9); (t128027 * Jsign(num(get(e_58807, NM(2914), SITE(87157))))); }); double sq_58812 = (0.42 + (0.2 * std::sin(num(({ double t128028 = (num(t_58810) * 0.8); add(Value(t128028), get(e_58807, NM(49), SITE(87158))); })))));
(void)({ const Value t128029 = c2_58808; ({ const Value t128030[] = {Value(1.0), Value(1.0)}; invoke(t128029, NM(155), SITE(87159), t128030, uint32_t(2)); }); });
(void)({ const Value t128031 = c2_58808; ({ const Value t128032[] = {Value((0.15 * std::sin(num(t_58810))))}; invoke(t128031, NM(553), SITE(87160), t128032, uint32_t(1)); }); });
(void)({ const Value t128033 = c2_58808; invoke(t128033, NM(31), SITE(87161), nullptr, uint32_t(0)); });
(void)({ const Value t128034 = c2_58808; ({ const Value t128035[] = {Value(sq_58812), Value(1.0)}; invoke(t128034, NM(155), SITE(87162), t128035, uint32_t(2)); }); });
(void)({ const Value t128036 = c2_58808; invoke(t128036, NM(159), SITE(87163), nullptr, uint32_t(0)); });
(void)({ const Value t128037 = c2_58808; ({ const Value t128038[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU26_1468)}; invoke(t128037, NM(175), SITE(87164), t128038, uint32_t(5)); }); });
(void)({ const Value t128040 = ({ const Value t128039[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_58809, undefined, t128039, uint32_t(1)); }); set(c2_58808, NM(25), t128040, SITE(87165)); t128040; });
(void)({ const Value t128041 = c2_58808; const Value t128043 = get(t128041, NM(45), SITE(87166)); const double t128044 = (num(t128043) * 0.75); set(t128041, NM(45), Value(t128044), SITE(87167)); t128044; });
(void)({ const Value t128045 = c2_58808; invoke(t128045, NM(161), SITE(87168), nullptr, uint32_t(0)); });
(void)({ const Value t128046 = c2_58808; const Value t128048 = get(t128046, NM(45), SITE(87169)); const double t128049 = (num(t128048) / 0.75); set(t128046, NM(45), Value(t128049), SITE(87170)); t128049; });
(void)({ const Value t128051 = ({ const Value t128050[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58809, undefined, t128050, uint32_t(1)); }); set(c2_58808, NM(158), t128051, SITE(87171)); t128051; });
(void)({ const double t128052 = 0.24; set(c2_58808, NM(162), Value(t128052), SITE(87172)); t128052; });
(void)({ const Value t128053 = c2_58808; invoke(t128053, NM(159), SITE(87173), nullptr, uint32_t(0)); });
(void)({ const Value t128054 = c2_58808; ({ const Value t128055[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU26_1468)}; invoke(t128054, NM(175), SITE(87174), t128055, uint32_t(5)); }); });
(void)({ const Value t128056 = c2_58808; invoke(t128056, NM(163), SITE(87175), nullptr, uint32_t(0)); });
(void)({ const Value t128057 = c2_58808; invoke(t128057, NM(38), SITE(87176), nullptr, uint32_t(0)); });
(void)({ const Value t128058 = get(K_58806, NM(239), SITE(87177)); set(c2_58808, NM(158), t128058, SITE(87178)); t128058; });
(void)({ const double t128059 = 0.06; set(c2_58808, NM(162), Value(t128059), SITE(87179)); t128059; });
(void)({ const Value t128060 = c2_58808; invoke(t128060, NM(159), SITE(87180), nullptr, uint32_t(0)); });
{ double i_58813 = 0.0;
for (; (i_58813 < 4.0); (i_58813 = (i_58813 + 1.0))) {
{
double b_58814 = (a2_58811 + (({ double t128062 = i_58813; (t128062 * G.TAU26_1468); }) / 4.0)); double X_58815 = ((std::cos(b_58814) * 1.75) * sq_58812); double Y_58816 = (std::sin(b_58814) * 1.75);
(void)({ const Value t128063 = c2_58808; ({ const Value t128064[] = {Value(X_58815), Value(Y_58816)}; invoke(t128063, NM(166), SITE(87181), t128064, uint32_t(2)); }); });
(void)({ const Value t128065 = c2_58808; ({ const Value t128066[] = {Value((X_58815 + 0.75)), Value((Y_58816 * 0.96))}; invoke(t128065, NM(165), SITE(87182), t128066, uint32_t(2)); }); });
}
} }
(void)({ const Value t128067 = c2_58808; invoke(t128067, NM(163), SITE(87183), nullptr, uint32_t(0)); });
return undefined;
}
// brick 51863
Value w9584(const Call& c) { (void)c;     Value p_60369 = c[0]; Value t131652 = c[1]; if (t131652.undef()) t131652 = TX(3771); Value c2_60370 = t131652; 
(void)({ const Value t131653 = p_60369; ({ const Value t131654[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_60370}; invoke(t131653, NM(126), SITE(89877), t131654, uint32_t(5)); }); });
(void)({ const Value t131655 = p_60369; ({ const Value t131656[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5397), Value(0.008)}; invoke(t131655, NM(183), SITE(89878), t131656, uint32_t(3)); }); });
return undefined;
}
// function 52038
Value w9600(const Call& c) { (void)c;   const Value s2_60394 = c.fn->held_()[0];  Value p2_60396 = c[0]; 
return f1784(p2_60396, s2_60394);
}
// function 52184
Value w9629(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_60490 = c.fn->held_()[0];  Value p2_60494 = c[0]; 
return ({ const Value t131886[] = {p2_60494, Value((num(h4_60490) * 0.085))}; call(G.spud_1567, undefined, t131886, uint32_t(2)); });
}
// doomed 52280
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60540 = c[0]; 
return Value(!!truthy(({ const Value t132008 = element(G.OUT2_1580, place9_60540); !truthy(t132008) ? t132008 : ({ Value t132007 = G.DOOM_1581; element(t132007, element(element(G.OUT2_1580, place9_60540), 0.0)); }); })));
}
// at14 54697
Value f9760(double i_61171, double d_61172, double n3_61168, double w_61169, Value s2_61165) { Globals& G = *now_; 
double u_61173 = (i_61171 / n3_61168); double y_61174 = (0.055 + (0.93 * Jpow(u_61173, 0.93)));
return listed({Value(((w_61169 * Jpow((1.0 - u_61173), 0.86)) * (0.78 + (0.44 * num(({ const Value t133260[] = {s2_61165, Value(i_61171), Value(d_61172)}; call(G.hash_224, undefined, t133260, uint32_t(3)); })))))), Value(y_61174)});
}
// function 59657
Value w9833(const Call& c) { (void)c;     Value v2_61648 = c[0]; 
return Value((num(v2_61648) * 0.93));
}
// function 59937
Value w9854(const Call& c) { (void)c;   const double N8_61832 = num(c.fn->held_()[0]); const Value i_61823 = c.fn->held_()[1]; const double z1_61830 = num(c.fn->held_()[2]); const Value K_61822 = c.fn->held_()[3]; const Value s0_61829 = c.fn->held_()[4]; const double dir_61825 = num(c.fn->held_()[5]);  Value __61841 = c[0]; Value e_61842 = c[1]; 
return f9853((num(e_61842) / N8_61832), i_61823, z1_61830, K_61822, s0_61829, dir_61825);
}
// X 60367
Value f9905(double u_62092, Value i_62082, double d_62084) { 
return add(get(i_62082, NM(77), SITE(92370)), Value((d_62084 * (((30.0 * std::sin((u_62092 * 13.0))) * (1.0 - (0.3 * u_62092))) + (26.0 * u_62092)))));
}
// function 60738
Value w9961(const Call& c) { (void)c;     Value v_62362 = c[0]; 
return Value((num(v_62362) * 0.62));
}
// text 62094
Value w10097(const Call& c) { (void)c;   const Value m3_62847 = c.fn->held_()[0]; const Value K_62844 = c.fn->held_()[1]; const Value c2_62850 = c.fn->held_()[2]; const Value X_62851 = c.fn->held_()[3]; const Value Y_62852 = c.fn->held_()[4]; const Value x_62845 = c.fn->held_()[5]; const Value dir_62849 = c.fn->held_()[6]; const Value y_62846 = c.fn->held_()[7];  Value t_62876 = c[0]; Value a2_62877 = c[1]; Value b_62878 = c[2]; Value h4_62879 = c[3]; Value col_62880 = c[4]; Value t137189 = c[5]; if (t137189.undef()) t137189 = TX(11); Value al_62881 = t137189; Value t137190 = c[6]; if (t137190.undef()) t137190 = Value(700.0); Value w_62882 = t137190; 
if (((num(h4_62879) * num(m3_62847)) < 3.4)) {
return undefined;
}
(void)({ const Value t137193 = ({ const Value t137191 = K_62844; ({ const Value t137192[] = {Value((num(h4_62879) * num(m3_62847))), w_62882}; invoke(t137191, NM(283), SITE(93328), t137192, uint32_t(2)); }); }); set(c2_62850, NM(24), t137193, SITE(93329)); t137193; });
(void)({ const Value t137194 = al_62881; set(c2_62850, NM(28), t137194, SITE(93330)); t137194; });
(void)({ const Value t137195 = col_62880; set(c2_62850, NM(25), t137195, SITE(93331)); t137195; });
(void)({ const Value t137196 = c2_62850; ({ const Value t137197[] = {t_62876, f10091(a2_62877, x_62845, m3_62847, dir_62849), Value(f10092(b_62878, y_62846, m3_62847))}; invoke(t137196, NM(29), SITE(93332), t137197, uint32_t(3)); }); });
(void)({ const Value t137198 = TX(12); set(c2_62850, NM(28), t137198, SITE(93333)); t137198; });
return undefined;
}
// diner 62706
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value K_63081 = c[0]; Value i_63082 = c[1]; Value T4_63083 = c[2]; 
const Value t137545 = T4_63083; needObject(t137545); Value r_63084 = get(t137545, NM(126), SITE(93492)); Value P14_63085 = ({ const Value t137546[] = {K_63081, get(T4_63083, NM(83), SITE(93493)), add(get(T4_63083, NM(8), SITE(93494)), Value(1.0)), get(T4_63083, NM(235), SITE(93495)), get(T4_63083, NM(48), SITE(93496))}; call(G.pen4_1889, undefined, t137546, uint32_t(5)); }); Value mat5_63086 = ({ const Value t137547[] = {K_63081}; call(G.near5_1887, undefined, t137547, uint32_t(1)); }); Value steel_63087 = ({ const Value t137548[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_63086, undefined, t137548, uint32_t(1)); }); Value red_63088 = ({ const Value t137549[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63086, undefined, t137549, uint32_t(1)); }); const Value t137550 = K_63081; needObject(t137550); Value c2_63089 = get(t137550, NM(128), SITE(93497)); Value L3_63090 = get(t137550, NM(171), SITE(93498));
(void)({ const double t137551 = 0.9; set(c2_63089, NM(162), Value(t137551), SITE(93499)); t137551; });
(void)({ const Value t137552 = P14_63085; ({ const Value t137553[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t137554[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_63086, undefined, t137554, uint32_t(1)); })}; invoke(t137552, NM(82), SITE(93500), t137553, uint32_t(5)); }); });
(void)({ const Value t137555 = P14_63085; ({ const Value t137556[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_63087}; invoke(t137555, NM(245), SITE(93501), t137556, uint32_t(2)); }); });
for (Walk t137557(listed({Value(0.95), Value(3.15)})); t137557.next();) { Value b_63093 = t137557.now();
(void)({ const Value t137558 = P14_63085; ({ const Value t137559[] = {Value((-9.8)), b_63093, Value(19.6), Value(0.16), red_63088, Value(false)}; invoke(t137558, NM(82), SITE(93502), t137559, uint32_t(6)); }); });
}
if (less(get(T4_63083, NM(235), SITE(93503)), Value(3.0), 1)) {
(void)({ const Value t137560 = P14_63085; ({ const Value t137561[] = {({ const Value t137562 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t137563[] = {Value(function(w10141, "", 1, {}, 2))}; invoke(t137562, NM(16), SITE(93504), t137563, uint32_t(1)); }); }), ({ const Value t137564 = K_63081; ({ const Value t137565[] = {G.BLACK8_1884, Value(0.22)}; invoke(t137564, NM(233), SITE(93505), t137565, uint32_t(2)); }); }), Value(0.7)}; invoke(t137560, NM(246), SITE(93506), t137561, uint32_t(3)); }); });
}
Value gl_63091 = ({ const Value t137566 = K_63081; ({ const Value t137567[] = {({ const Value t137568 = K_63081; ({ const Value t137569[] = {({ const Value t137570 = L3_63090; ({ const Value t137571[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t137570, NM(267), SITE(93507), t137571, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_63090, NM(203), SITE(93508)))))}; invoke(t137568, NM(234), SITE(93509), t137569, uint32_t(3)); }); })}; invoke(t137566, NM(233), SITE(93510), t137567, uint32_t(1)); }); });
{ double e_63095 = 0.0;
for (; (e_63095 < 8.0); (e_63095 = (e_63095 + 1.0))) {
if (!(e_63095 == 4.0)) {
{
(void)({ const Value t137573 = P14_63085; ({ const Value t137574[] = {Value(((-9.2) + (e_63095 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_63091}; invoke(t137573, NM(82), SITE(93511), t137574, uint32_t(5)); }); });
if (less(({ const Value t137575[] = {Value((20.0 + e_63095))}; call(r_63084, undefined, t137575, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t137578 = ({ const Value t137576 = K_63081; ({ const Value t137577[] = {G.BLACK8_1884, Value(0.55)}; invoke(t137576, NM(233), SITE(93512), t137577, uint32_t(2)); }); }); set(c2_63089, NM(25), t137578, SITE(93513)); t137578; });
(void)({ const Value t137579 = P14_63085; ({ const Value t137580[] = {Value(((-8.2) + (e_63095 * 2.32))), Value(2.32), Value(0.17), get(c2_63089, NM(25), SITE(93514))}; invoke(t137579, NM(231), SITE(93515), t137580, uint32_t(4)); }); });
(void)({ const Value t137581 = P14_63085; ({ const Value t137582[] = {Value(((-8.44) + (e_63095 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_63089, NM(25), SITE(93516)), Value(false)}; invoke(t137581, NM(82), SITE(93517), t137582, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t137583 = P14_63085; ({ const Value t137584[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_63088}; invoke(t137583, NM(82), SITE(93518), t137584, uint32_t(5)); }); });
(void)({ const Value t137585 = P14_63085; ({ const Value t137586[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_63091}; invoke(t137585, NM(82), SITE(93519), t137586, uint32_t(5)); }); });
(void)({ const Value t137587 = P14_63085; ({ const Value t137588[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t137589[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_63086, undefined, t137589, uint32_t(1)); })}; invoke(t137587, NM(82), SITE(93520), t137588, uint32_t(5)); }); });
Value on13_63092 = ({ const Value t137590[] = {K_63081, get(i_63082, NM(106), SITE(93521))}; call(G.flick_1893, undefined, t137590, uint32_t(2)); });
(void)({ const Value t137591 = P14_63085; ({ const Value t137592[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t137591, NM(246), SITE(93522), t137592, uint32_t(1)); }); });
(void)({ const Value t137593[] = {K_63081, ({ const Value t137594 = P14_63085; ({ const Value t137595[] = {Value(0.0)}; invoke(t137594, NM(83), SITE(93523), t137595, uint32_t(1)); }); }), ({ const Value t137596 = P14_63085; ({ const Value t137597[] = {Value(5.6)}; invoke(t137596, NM(241), SITE(93524), t137597, uint32_t(1)); }); }), Value((9.0 * num(get(T4_63083, NM(235), SITE(93525))))), get(G.NEON2_1886, NM(1095), SITE(93526)), Value(((0.36 * num(get(L3_63090, NM(203), SITE(93527)))) * num(on13_63092)))}; call(G.glow_1890, undefined, t137593, uint32_t(6)); });
(void)({ const Value t137598 = P14_63085; ({ const Value t137599[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t137600[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_63086, undefined, t137600, uint32_t(1)); })}; invoke(t137598, NM(245), SITE(93528), t137599, uint32_t(2)); }); });
(void)({ const Value t137601[] = {K_63081, P14_63085, TX(7404), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1886, NM(1095), SITE(93529)), on13_63092}; call(G.neonText_1892, undefined, t137601, uint32_t(8)); });
(void)({ const Value t137602[] = {K_63081, P14_63085, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1886, NM(1535), SITE(93530)), Value(1.0)}; call(G.tube3_1891, undefined, t137602, uint32_t(5)); });
(void)({ const Value t137603[] = {K_63081, P14_63085, (less(({ const Value t137604[] = {Value(3.0)}; call(r_63084, undefined, t137604, uint32_t(1)); }), Value(0.5), 0) ? TX(7405) : TX(7406)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1886, NM(894), SITE(93531))}; call(G.neonText_1892, undefined, t137603, uint32_t(7)); });
(void)({ const Value t137605 = P14_63085; ({ const Value t137606[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t137605, NM(246), SITE(93532), t137606, uint32_t(1)); }); });
if (less(get(L3_63090, NM(203), SITE(93533)), Value(0.01), 1)) {
{
(void)({ const Value t137609 = ({ const Value t137607 = K_63081; ({ const Value t137608[] = {G.WARM9_1883, Value((0.12 * num(get(L3_63090, NM(203), SITE(93534)))))}; invoke(t137607, NM(233), SITE(93535), t137608, uint32_t(2)); }); }); set(c2_63089, NM(25), t137609, SITE(93536)); t137609; });
(void)({ const Value t137610 = c2_63089; ({ const Value t137611[] = {({ const Value t137612 = P14_63085; ({ const Value t137613[] = {Value((-10.0))}; invoke(t137612, NM(83), SITE(93537), t137613, uint32_t(1)); }); }), ({ const Value t137614 = P14_63085; ({ const Value t137615[] = {Value(0.0)}; invoke(t137614, NM(241), SITE(93538), t137615, uint32_t(1)); }); }), Value((20.0 * num(get(T4_63083, NM(235), SITE(93539))))), Value((1.6 * num(get(T4_63083, NM(235), SITE(93540)))))}; invoke(t137610, NM(44), SITE(93541), t137611, uint32_t(4)); }); });
}
}
(void)({ const Value t137616[] = {K_63081, i_63082, Value((num(get(i_63082, NM(108), SITE(93542))) - 5.0)), ({ const Value t137617 = listed({listed({Value((-13.0)), TX(1284), TX(7407), Value(1.0)}), listed({Value(15.5), TX(1288), TX(7408), Value((-1.0))}), listed({Value(17.6), TX(1288), TX(7409), Value((-1.0))})}); ({ const Value t137618[] = {Value(function(w10142, "", 2, {r_63084}, 2))}; invoke(t137617, NM(52), SITE(93543), t137618, uint32_t(1)); }); })}; call(G.cars_1920, undefined, t137616, uint32_t(4)); });
(void)({ const Value t137619[] = {K_63081, Value((1.0 - num(({ const Value t137620[] = {K_63081, ({ const Value t137621[] = {Value(62.0)}; call(r_63084, undefined, t137621, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1921, undefined, t137620, uint32_t(4)); })))), Value(function(w10143, "", 0, {K_63081, i_63082}, 2))}; call(G.shown_1922, undefined, t137619, uint32_t(3)); });
return undefined;
}
// city 62844
Value w10149(const Call& c) { Globals& G = *now_; (void)c;     Value K_63157 = c[0]; Value i_63158 = c[1]; Value T4_63159 = c[2]; 
const Value t137841 = K_63157; needObject(t137841); Value c2_63160 = get(t137841, NM(128), SITE(93670)); Value css12_63161 = get(t137841, NM(233), SITE(93671)); Value mixc16_63162 = get(t137841, NM(234), SITE(93672)); Value L3_63163 = get(t137841, NM(171), SITE(93673)); Value time_63164 = get(t137841, NM(123), SITE(93674)); const Value t137842 = T4_63159; needObject(t137842); Value r_63165 = get(t137842, NM(126), SITE(93675)); double m3_63166 = Jmax((num(get(T4_63159, NM(235), SITE(93676))) * 1.1), 0.085); double y_63167 = (({ Value t137843 = get(T4_63159, NM(8), SITE(93677)); Jmin(num(t137843), num(add(get(K_63157, NM(609), SITE(93678)), Value(1.0)))); }) + 1.0); Value P14_63168 = ({ const Value t137844[] = {K_63157, get(T4_63159, NM(83), SITE(93679)), Value(y_63167), Value(m3_63166), get(T4_63159, NM(48), SITE(93680))}; call(G.pen4_1889, undefined, t137844, uint32_t(5)); }); Value n3_63169 = get(L3_63163, NM(326), SITE(93681)); Value hz_63170 = get(T4_63159, NM(365), SITE(93682));
if (less(n3_63169, Value(0.05), 1)) {
{
double R3_63173 = (1500.0 * m3_63166); Value g_63174 = ({ const Value t137845 = c2_63160; ({ const Value t137846[] = {get(T4_63159, NM(83), SITE(93683)), Value(y_63167), Value(0.0), get(T4_63159, NM(83), SITE(93684)), Value(y_63167), Value(R3_63173)}; invoke(t137845, NM(42), SITE(93685), t137846, uint32_t(6)); }); });
(void)({ const Value t137847 = g_63174; ({ const Value t137848[] = {Value(0.0), ({ const Value t137849[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_63169)))}; call(css12_63161, undefined, t137849, uint32_t(2)); })}; invoke(t137847, NM(43), SITE(93686), t137848, uint32_t(2)); }); });
(void)({ const Value t137850 = g_63174; ({ const Value t137851[] = {Value(0.35), ({ const Value t137852[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_63169)))}; call(css12_63161, undefined, t137852, uint32_t(2)); })}; invoke(t137850, NM(43), SITE(93687), t137851, uint32_t(2)); }); });
(void)({ const Value t137853 = g_63174; ({ const Value t137854[] = {Value(1.0), ({ const Value t137855[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_63161, undefined, t137855, uint32_t(2)); })}; invoke(t137853, NM(43), SITE(93688), t137854, uint32_t(2)); }); });
(void)({ const Value t137856 = c2_63160; invoke(t137856, NM(31), SITE(93689), nullptr, uint32_t(0)); });
(void)({ const Value t137857 = c2_63160; ({ const Value t137858[] = {Value(0.0), Value(y_63167)}; invoke(t137857, NM(180), SITE(93690), t137858, uint32_t(2)); }); });
(void)({ const Value t137859 = c2_63160; ({ const Value t137860[] = {Value(1.0), Value(0.55)}; invoke(t137859, NM(155), SITE(93691), t137860, uint32_t(2)); }); });
(void)({ const Value t137861 = c2_63160; ({ const Value t137862[] = {Value(0.0), Value((-y_63167))}; invoke(t137861, NM(180), SITE(93692), t137862, uint32_t(2)); }); });
(void)({ const Value t137863 = g_63174; set(c2_63160, NM(25), t137863, SITE(93693)); t137863; });
(void)({ const Value t137864 = c2_63160; ({ const Value t137865[] = {Value((num(get(T4_63159, NM(83), SITE(93694))) - R3_63173)), Value((y_63167 - R3_63173)), Value((2.0 * R3_63173)), Value(R3_63173)}; invoke(t137864, NM(44), SITE(93695), t137865, uint32_t(4)); }); });
(void)({ const Value t137866 = c2_63160; invoke(t137866, NM(38), SITE(93696), nullptr, uint32_t(0)); });
}
}
Value body3_63171 = ({ const Value t137867[] = {({ const Value t137868[] = {({ const Value t137869[] = {({ const Value t137870 = K_63157; ({ const Value t137871[] = {get(i_63158, NM(108), SITE(93697))}; invoke(t137870, NM(284), SITE(93698), t137871, uint32_t(1)); }); }), get(L3_63163, NM(274), SITE(93699)), Value(0.3)}; call(mixc16_63162, undefined, t137869, uint32_t(3)); }), (less(get(L3_63163, NM(263), SITE(93701)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_63163, NM(78), SITE(93700))), Value(0.35)}; call(mixc16_63162, undefined, t137868, uint32_t(3)); })}; call(css12_63161, undefined, t137867, uint32_t(1)); });
(void)({ const double t137872 = 0.7; set(c2_63160, NM(162), Value(t137872), SITE(93702)); t137872; });
Value win3_63172 = Value(array());
{ double j_63175 = 0.0;
for (; (j_63175 < 22.0); (j_63175 = (j_63175 + 1.0))) {
{
double a2_63176 = ({ double t137875 = ((j_63175 - 11.0) * 46.0); (t137875 + (26.0 * num(({ const Value t137874[] = {Value(1.0), Value(j_63175)}; call(r_63165, undefined, t137874, uint32_t(2)); })))); }); double mid5_63177 = (1.0 - (std::fabs((j_63175 - 11.0)) / 11.0)); double h4_63178 = ({ double t137878 = (26.0 + (40.0 * num(({ const Value t137876[] = {Value(2.0), Value(j_63175)}; call(r_63165, undefined, t137876, uint32_t(2)); })))); (t137878 + ((110.0 * mid5_63177) * num(({ const Value t137877[] = {Value(3.0), Value(j_63175)}; call(r_63165, undefined, t137877, uint32_t(2)); })))); }); double w_63179 = (30.0 + (34.0 * num(({ const Value t137879[] = {Value(4.0), Value(j_63175)}; call(r_63165, undefined, t137879, uint32_t(2)); }))));
(void)({ const Value t137880 = P14_63168; ({ const Value t137881[] = {Value(a2_63176), Value((-6.0)), Value(w_63179), Value((h4_63178 + 6.0)), body3_63171, Value(false)}; invoke(t137880, NM(82), SITE(93703), t137881, uint32_t(6)); }); });
double k_63180 = Jmax(2.0, double(i32((h4_63178 / 16.0)) | i32(0.0)));
{ double e_63181 = 0.0;
for (; (e_63181 < k_63180); (e_63181 = (e_63181 + 1.0))) {
{ double q2_63182 = 0.0;
for (; (q2_63182 < 3.0); (q2_63182 = (q2_63182 + 1.0))) {
if (less(({ const Value t137884[] = {Value(({ double t137885 = (30.0 + (e_63181 * 3.0)); (t137885 + q2_63182); })), Value(j_63175)}; call(r_63165, undefined, t137884, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t137886 = win3_63172; ({ const Value t137887[] = {listed({Value((a2_63176 + ((w_63179 * (q2_63182 + 0.5)) / 3.0))), Value(((h4_63178 * (e_63181 + 0.7)) / k_63180)), ({ const Value t137888[] = {Value(5.0), Value(j_63175)}; call(r_63165, undefined, t137888, uint32_t(2)); })})}; invoke(t137886, NM(2), SITE(93704), t137887, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_63169, Value(0.2), 1) && less(({ const Value t137889[] = {Value(6.0), Value(j_63175)}; call(r_63165, undefined, t137889, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t137894 = ({ const Value t137890[] = {({ Value t137893 = G.NEON2_1886; element(t137893, ({ Value t137892 = G.COLS2_1919; element(t137892, double(i32((num(({ const Value t137891[] = {Value(7.0), Value(j_63175)}; call(r_63165, undefined, t137891, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_63169)))}; call(css12_63161, undefined, t137890, uint32_t(2)); }); set(c2_63160, NM(25), t137894, SITE(93705)); t137894; });
(void)({ const Value t137895 = c2_63160; ({ const Value t137896[] = {({ const Value t137897 = P14_63168; ({ const Value t137898[] = {Value(a2_63176)}; invoke(t137897, NM(83), SITE(93706), t137898, uint32_t(1)); }); }), Value((num(({ const Value t137899 = P14_63168; ({ const Value t137900[] = {Value(h4_63178)}; invoke(t137899, NM(241), SITE(93707), t137900, uint32_t(1)); }); })) - 0.6)), Value((w_63179 * m3_63166)), Value(1.3)}; invoke(t137895, NM(44), SITE(93708), t137896, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137901 = P14_63168; ({ const Value t137902[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_63171, Value(false)}; invoke(t137901, NM(245), SITE(93709), t137902, uint32_t(3)); }); });
(void)({ const Value t137903 = P14_63168; ({ const Value t137904[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t137903, NM(246), SITE(93710), t137904, uint32_t(1)); }); });
(void)({ const Value t137905 = T4_63159; ({ const Value t137906[] = {Value(94.0), Value(302.0)}; invoke(t137905, NM(1095), SITE(93711), t137906, uint32_t(2)); }); });
if (less(n3_63169, Value(0.1), 1)) {
{
(void)({ const Value t137908 = ({ const Value t137907[] = {G.WARM9_1883, Value((0.8 * num(n3_63169)))}; call(css12_63161, undefined, t137907, uint32_t(2)); }); set(c2_63160, NM(25), t137908, SITE(93712)); t137908; });
for (Walk t137909(win3_63172); t137909.next();) { const Value t137910 = listOf(t137909.now()); Value a2_63183 = element(t137910, 0.0); Value b_63184 = element(t137910, 1.0); Value q2_63185 = element(t137910, 2.0);
(void)({ const Value t137911 = c2_63160; ({ const Value t137912[] = {({ const Value t137913 = P14_63168; ({ const Value t137914[] = {a2_63183}; invoke(t137913, NM(83), SITE(93713), t137914, uint32_t(1)); }); }), ({ const Value t137915 = P14_63168; ({ const Value t137916[] = {b_63184}; invoke(t137915, NM(241), SITE(93714), t137916, uint32_t(1)); }); }), Value((less(q2_63185, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t137911, NM(44), SITE(93715), t137912, uint32_t(4)); }); });
}
(void)({ const Value t137918 = ({ const Value t137917[] = {G.WHITE9_1882, Value((0.9 * num(n3_63169)))}; call(css12_63161, undefined, t137917, uint32_t(2)); }); set(c2_63160, NM(25), t137918, SITE(93716)); t137918; });
(void)({ const Value t137919 = c2_63160; ({ const Value t137920[] = {({ const Value t137921 = P14_63168; ({ const Value t137922[] = {Value(84.0)}; invoke(t137921, NM(83), SITE(93717), t137922, uint32_t(1)); }); }), ({ const Value t137923 = P14_63168; ({ const Value t137924[] = {Value(246.0)}; invoke(t137923, NM(241), SITE(93718), t137924, uint32_t(1)); }); }), Value((20.0 * m3_63166)), Value(1.4)}; invoke(t137919, NM(44), SITE(93719), t137920, uint32_t(4)); }); });
}
}
(void)({ const Value t137925 = c2_63160; invoke(t137925, NM(159), SITE(93720), nullptr, uint32_t(0)); });
(void)({ const Value t137926 = c2_63160; ({ const Value t137927[] = {({ const Value t137928 = P14_63168; ({ const Value t137929[] = {Value((-330.0))}; invoke(t137928, NM(83), SITE(93721), t137929, uint32_t(1)); }); }), ({ const Value t137930 = P14_63168; ({ const Value t137931[] = {Value(70.0)}; invoke(t137930, NM(241), SITE(93722), t137931, uint32_t(1)); }); }), Value((66.0 * m3_63166)), Value(0.0), Value(G.TAU34_1881)}; invoke(t137926, NM(175), SITE(93723), t137927, uint32_t(5)); }); });
(void)({ const Value t137935 = (less(n3_63169, Value(0.2), 1) ? ({ const Value t137932[] = {({ Value t137934 = G.NEON2_1886; element(t137934, ({ Value t137933 = G.COLS2_1919; element(t137933, Jmod(std::floor((num(time_63164) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_63169)))}; call(css12_63161, undefined, t137932, uint32_t(2)); }) : get(T4_63159, NM(48), SITE(93724))); set(c2_63160, NM(158), t137935, SITE(93725)); t137935; });
(void)({ const double t137936 = 1.0; set(c2_63160, NM(162), Value(t137936), SITE(93726)); t137936; });
(void)({ const Value t137937 = c2_63160; invoke(t137937, NM(163), SITE(93727), nullptr, uint32_t(0)); });
{ double e_63186 = 0.0;
for (; (e_63186 < 6.0); (e_63186 = (e_63186 + 1.0))) {
{
double t_63187 = ({ double t137940 = (num(time_63164) * 0.02); (t137940 + (({ double t137939 = e_63186; (t137939 * G.TAU34_1881); }) / 12.0)); });
(void)({ const Value t137941 = c2_63160; ({ const Value t137942[] = {Value((num(({ const Value t137943 = P14_63168; ({ const Value t137944[] = {Value((-330.0))}; invoke(t137943, NM(83), SITE(93728), t137944, uint32_t(1)); }); })) - ((std::cos(t_63187) * 66.0) * m3_63166))), Value((num(({ const Value t137945 = P14_63168; ({ const Value t137946[] = {Value(70.0)}; invoke(t137945, NM(241), SITE(93729), t137946, uint32_t(1)); }); })) - ((std::sin(t_63187) * 66.0) * m3_63166)))}; invoke(t137941, NM(166), SITE(93730), t137942, uint32_t(2)); }); });
(void)({ const Value t137947 = c2_63160; ({ const Value t137948[] = {add(({ const Value t137949 = P14_63168; ({ const Value t137950[] = {Value((-330.0))}; invoke(t137949, NM(83), SITE(93731), t137950, uint32_t(1)); }); }), Value(((std::cos(t_63187) * 66.0) * m3_63166))), add(({ const Value t137951 = P14_63168; ({ const Value t137952[] = {Value(70.0)}; invoke(t137951, NM(241), SITE(93732), t137952, uint32_t(1)); }); }), Value(((std::sin(t_63187) * 66.0) * m3_63166)))}; invoke(t137947, NM(165), SITE(93733), t137948, uint32_t(2)); }); });
}
} }
(void)({ const Value t137953 = c2_63160; invoke(t137953, NM(31), SITE(93734), nullptr, uint32_t(0)); });
(void)({ const double t137954 = 0.4; set(c2_63160, NM(45), Value(t137954), SITE(93735)); t137954; });
(void)({ const Value t137955 = c2_63160; invoke(t137955, NM(163), SITE(93736), nullptr, uint32_t(0)); });
(void)({ const Value t137956 = c2_63160; invoke(t137956, NM(38), SITE(93737), nullptr, uint32_t(0)); });
(void)({ const Value t137957 = P14_63168; ({ const Value t137958[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t137957, NM(246), SITE(93738), t137958, uint32_t(1)); }); });
if (less(n3_63169, Value(0.4), 1)) {
for (Walk t137959(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t137959.next();) { const Value t137960 = listOf(t137959.now()); Value a2_63188 = element(t137960, 0.0); Value sp_63189 = element(t137960, 1.0);
{
double t_63190 = (std::sin((num(time_63164) * num(sp_63189))) * 0.5); double L1_63191 = (900.0 * m3_63166); Value x_63192 = ({ const Value t137961 = P14_63168; ({ const Value t137962[] = {a2_63188}; invoke(t137961, NM(83), SITE(93739), t137962, uint32_t(1)); }); }); Value y02_63193 = ({ const Value t137963 = P14_63168; ({ const Value t137964[] = {Value(60.0)}; invoke(t137963, NM(241), SITE(93740), t137964, uint32_t(1)); }); }); Value g_63194 = ({ const Value t137965 = c2_63160; ({ const Value t137966[] = {x_63192, y02_63193, add(x_63192, Value((std::sin(t_63190) * L1_63191))), Value((num(y02_63193) - (std::cos(t_63190) * L1_63191)))}; invoke(t137965, NM(265), SITE(93741), t137966, uint32_t(4)); }); });
(void)({ const Value t137967 = g_63194; ({ const Value t137968[] = {Value(0.0), ({ const Value t137969[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_63169)))}; call(css12_63161, undefined, t137969, uint32_t(2)); })}; invoke(t137967, NM(43), SITE(93742), t137968, uint32_t(2)); }); });
(void)({ const Value t137970 = g_63194; ({ const Value t137971[] = {Value(1.0), ({ const Value t137972[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_63161, undefined, t137972, uint32_t(2)); })}; invoke(t137970, NM(43), SITE(93743), t137971, uint32_t(2)); }); });
(void)({ const Value t137973 = g_63194; set(c2_63160, NM(25), t137973, SITE(93744)); t137973; });
(void)({ const Value t137974 = c2_63160; invoke(t137974, NM(159), SITE(93745), nullptr, uint32_t(0)); });
(void)({ const Value t137975 = c2_63160; ({ const Value t137976[] = {x_63192, y02_63193}; invoke(t137975, NM(166), SITE(93746), t137976, uint32_t(2)); }); });
(void)({ const Value t137977 = c2_63160; ({ const Value t137978[] = {add(x_63192, Value((std::sin((t_63190 - 0.03)) * L1_63191))), Value((num(y02_63193) - (std::cos((t_63190 - 0.03)) * L1_63191)))}; invoke(t137977, NM(165), SITE(93747), t137978, uint32_t(2)); }); });
(void)({ const Value t137979 = c2_63160; ({ const Value t137980[] = {add(x_63192, Value((std::sin((t_63190 + 0.03)) * L1_63191))), Value((num(y02_63193) - (std::cos((t_63190 + 0.03)) * L1_63191)))}; invoke(t137979, NM(165), SITE(93748), t137980, uint32_t(2)); }); });
(void)({ const Value t137981 = c2_63160; invoke(t137981, NM(161), SITE(93749), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// giant 63084
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K_63290 = c[0]; Value i_63291 = c[1]; Value T4_63292 = c[2]; 
const Value t138394 = T4_63292; needObject(t138394); Value r_63293 = get(t138394, NM(126), SITE(93998)); Value P14_63294 = ({ const Value t138395[] = {K_63290, get(T4_63292, NM(83), SITE(93999)), add(get(T4_63292, NM(8), SITE(94000)), Value(1.0)), Value((num(get(T4_63292, NM(235), SITE(94001))) * 1.02)), get(T4_63292, NM(48), SITE(94002))}; call(G.pen4_1889, undefined, t138395, uint32_t(5)); }); Value mat5_63295 = ({ const Value t138396[] = {K_63290}; call(G.near5_1887, undefined, t138396, uint32_t(1)); }); const Value t138397 = K_63290; needObject(t138397); Value c2_63296 = get(t138397, NM(128), SITE(94003)); Value sh3_63297 = ({ const Value t138398[] = {({ Value t138400 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t138400, double(i32((num(({ const Value t138399[] = {Value(1.0)}; call(r_63293, undefined, t138399, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_63295, undefined, t138398, uint32_t(1)); }); Value jean_63298 = ({ const Value t138401[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_63295, undefined, t138401, uint32_t(1)); }); Value skin3_63299 = ({ const Value t138402[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_63295, undefined, t138402, uint32_t(1)); }); Value tan_63300 = ({ const Value t138403[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_63295, undefined, t138403, uint32_t(1)); });
(void)({ const double t138404 = 1.0; set(c2_63296, NM(162), Value(t138404), SITE(94004)); t138404; });
(void)({ const Value t138405 = P14_63294; ({ const Value t138406[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t138407[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_63295, undefined, t138407, uint32_t(1)); })}; invoke(t138405, NM(82), SITE(94005), t138406, uint32_t(5)); }); });
(void)({ const Value t138408 = P14_63294; ({ const Value t138409[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_63298}; invoke(t138408, NM(245), SITE(94006), t138409, uint32_t(2)); }); });
(void)({ const Value t138410 = P14_63294; ({ const Value t138411[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_63297}; invoke(t138410, NM(245), SITE(94007), t138411, uint32_t(2)); }); });
(void)({ const Value t138412 = P14_63294; ({ const Value t138413[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t138414[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_63295, undefined, t138414, uint32_t(1)); })}; invoke(t138412, NM(82), SITE(94008), t138413, uint32_t(5)); }); });
(void)({ const Value t138415 = P14_63294; ({ const Value t138416[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_63297, Value(Jmax(2.0, (0.62 * num(get(T4_63292, NM(235), SITE(94009))))))}; invoke(t138415, NM(246), SITE(94010), t138416, uint32_t(3)); }); });
(void)({ const Value t138417 = P14_63294; ({ const Value t138418[] = {Value(0.0), Value(7.5), Value(0.68), skin3_63299, Value(true)}; invoke(t138417, NM(231), SITE(94011), t138418, uint32_t(5)); }); });
(void)({ const Value t138419 = P14_63294; ({ const Value t138420[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_63300}; invoke(t138419, NM(245), SITE(94012), t138420, uint32_t(2)); }); });
if (less(({ const Value t138421[] = {Value(2.0)}; call(r_63293, undefined, t138421, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t138422 = P14_63294; ({ const Value t138423[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t138424[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_63295, undefined, t138424, uint32_t(1)); }), Value(true)}; invoke(t138422, NM(231), SITE(94013), t138423, uint32_t(5)); }); });
(void)({ const Value t138425 = P14_63294; ({ const Value t138426[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t138427[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_63295, undefined, t138427, uint32_t(1)); }), Value(true)}; invoke(t138425, NM(231), SITE(94014), t138426, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138428 = P14_63294; ({ const Value t138429[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t138430[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_63295, undefined, t138430, uint32_t(1)); })}; invoke(t138428, NM(245), SITE(94015), t138429, uint32_t(2)); }); });
(void)({ const Value t138431 = P14_63294; ({ const Value t138432[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t138433[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_63295, undefined, t138433, uint32_t(1)); })}; invoke(t138431, NM(245), SITE(94016), t138432, uint32_t(2)); }); });
}
}
if (less(get(T4_63292, NM(235), SITE(94017)), Value(4.0), 1)) {
{
(void)({ const Value t138434 = P14_63294; ({ const Value t138435[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t138436 = K_63290; ({ const Value t138437[] = {G.BLACK8_1884, Value(0.7)}; invoke(t138436, NM(233), SITE(94018), t138437, uint32_t(2)); }); }), Value(1.0)}; invoke(t138434, NM(246), SITE(94019), t138435, uint32_t(3)); }); });
}
}
(void)({ const Value t138438 = P14_63294; ({ const Value t138439[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t138440[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_63295, undefined, t138440, uint32_t(1)); })}; invoke(t138438, NM(82), SITE(94020), t138439, uint32_t(5)); }); });
(void)({ const Value t138441 = P14_63294; ({ const Value t138442[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t138443[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_63295, undefined, t138443, uint32_t(1)); })}; invoke(t138441, NM(245), SITE(94021), t138442, uint32_t(2)); }); });
(void)({ const Value t138444 = P14_63294; ({ const Value t138445[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t138446 = K_63290; ({ const Value t138447[] = {({ const Value t138448 = K_63290; ({ const Value t138449[] = {({ const Value t138450 = get(K_63290, NM(171), SITE(94022)); ({ const Value t138451[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t138450, NM(267), SITE(94023), t138451, uint32_t(1)); }); }), G.WARM9_1883, Value((0.8 * num(get(get(K_63290, NM(171), SITE(94024)), NM(203), SITE(94025)))))}; invoke(t138448, NM(234), SITE(94026), t138449, uint32_t(3)); }); })}; invoke(t138446, NM(233), SITE(94027), t138447, uint32_t(1)); }); })}; invoke(t138444, NM(82), SITE(94028), t138445, uint32_t(5)); }); });
(void)({ const Value t138452 = P14_63294; ({ const Value t138453[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t138454[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_63295, undefined, t138454, uint32_t(1)); })}; invoke(t138452, NM(82), SITE(94029), t138453, uint32_t(5)); }); });
(void)({ const Value t138455 = P14_63294; ({ const Value t138456[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t138457[] = {K_63290, Value(0.1)}; call(G.pane2_1888, undefined, t138457, uint32_t(2)); })}; invoke(t138455, NM(82), SITE(94030), t138456, uint32_t(5)); }); });
(void)({ const Value t138458[] = {K_63290, P14_63294, (less(({ const Value t138459[] = {Value(2.0)}; call(r_63293, undefined, t138459, uint32_t(1)); }), Value(0.5), 0) ? TX(7416) : TX(7417)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1886, NM(894), SITE(94031)), ({ const Value t138460[] = {K_63290, get(i_63291, NM(106), SITE(94032))}; call(G.flick_1893, undefined, t138460, uint32_t(2)); })}; call(G.neonText_1892, undefined, t138458, uint32_t(8)); });
(void)({ const Value t138461[] = {K_63290, Value((1.0 - num(({ const Value t138462[] = {K_63290, ({ const Value t138463[] = {Value(63.0)}; call(r_63293, undefined, t138463, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1921, undefined, t138462, uint32_t(4)); })))), Value(function(w10163, "", 0, {K_63290, i_63291}, 2))}; call(G.shown_1922, undefined, t138461, uint32_t(3)); });
return undefined;
}
// at4 63243
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K_63389 = c[0]; Value q2_63390 = c[1]; Value T4_63391 = c[2]; 
return ({ const Value t138799[] = {K_63389, get(T4_63391, NM(7), SITE(94281)), get(T4_63391, NM(8), SITE(94282)), get(T4_63391, NM(235), SITE(94283)), get(T4_63391, NM(239), SITE(94284)), Value((less(({ const Value t138800 = T4_63391; ({ const Value t138801[] = {Value(41.0)}; invoke(t138800, NM(126), SITE(94285), t138801, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1889, undefined, t138799, uint32_t(6)); });
}
// lights 63543
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value K_63653 = c[0]; Value q2_63654 = c[1]; Value T4_63655 = c[2]; 
const Value t139520 = K_63653; needObject(t139520); Value c2_63656 = get(t139520, NM(128), SITE(94793)); const Value t139521 = T4_63655; needObject(t139521); Value x_63657 = get(t139521, NM(7), SITE(94794)); Value y_63658 = get(t139521, NM(8), SITE(94795)); Value m3_63659 = get(t139521, NM(235), SITE(94796)); double t_63660 = Jmod(num(get(K_63653, NM(123), SITE(94797))), 40.0); double n3_63661 = 3.0; Value go4_63662 = ({ const Value t139522[] = {Value(t_63660), Value(30.0), Value(31.2)}; call(G.ease_223, undefined, t139522, uint32_t(3)); }); double a2_63663 = ({ double t139525 = ({ Value t139523 = get(get(K_63653, NM(171), SITE(94798)), NM(326), SITE(94799)); (num(t139523) * (1.0 - num(go4_63662))); }); (t139525 * num(({ const Value t139524[] = {Value(t_63660), Value(0.0), Value(4.0)}; call(G.ease_223, undefined, t139524, uint32_t(3)); }))); });
if ((a2_63663 < 0.02)) {
return undefined;
}
{ double j_63664 = 0.0;
for (; (j_63664 < n3_63661); (j_63664 = (j_63664 + 1.0))) {
{
Value X_63665 = ({ Value t139529 = ({ Value t139528 = add(x_63657, Value(((j_63664 - 1.0) * 13.0))); add(t139528, Value((5.0 * std::sin(({ double t139527 = (num(get(K_63653, NM(123), SITE(94800))) * 0.4); (t139527 + j_63664); }))))); }); add(t139529, Value((num(go4_63662) * 300.0))); }); double Y_63666 = ({ double t139532 = ({ double t139531 = (num(y_63658) - 34.0); (t139531 - (8.0 * std::sin(({ double t139530 = (num(get(K_63653, NM(123), SITE(94801))) * 0.3); (t139530 + (j_63664 * 2.0)); })))); }); (t139532 - (num(go4_63662) * 60.0)); });
(void)({ const Value t139533[] = {K_63653, X_63665, Value(Y_63666), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_63663))}; call(G.glow_1890, undefined, t139533, uint32_t(6)); });
(void)({ const Value t139536 = ({ const Value t139534 = K_63653; ({ const Value t139535[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_63663)}; invoke(t139534, NM(233), SITE(94802), t139535, uint32_t(2)); }); }); set(c2_63656, NM(25), t139536, SITE(94803)); t139536; });
(void)({ const Value t139537 = c2_63656; invoke(t139537, NM(159), SITE(94804), nullptr, uint32_t(0)); });
(void)({ const Value t139538 = c2_63656; ({ const Value t139539[] = {X_63665, Value(Y_63666), Value(1.7), Value(0.0), Value(G.TAU34_1881)}; invoke(t139538, NM(175), SITE(94805), t139539, uint32_t(5)); }); });
(void)({ const Value t139540 = c2_63656; invoke(t139540, NM(161), SITE(94806), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_63659; undefined; });
return undefined;
}
// sierra 63824
Value w10246(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63739 = c[0]; Value X_63740 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t139769[] = {sd_63739, Value(1428.0), Value((num(X_63740) / 3200.0))}; call(G.noise_225, undefined, t139769, uint32_t(3)); })))));
}
// hue2 64283
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value K_63920 = c[0]; Value k_63921 = c[1]; Value t139972 = c[2]; if (t139972.undef()) t139972 = Value(26.0); Value slow5_63922 = t139972; 
double u_63923 = ({ double t139973 = (num(get(K_63920, NM(123), SITE(94996))) / num(slow5_63922)); (t139973 + (num(k_63921) * 3.7)); }); double i_63924 = std::floor(u_63923); Value t_63925 = ({ const Value t139974[] = {Value((u_63923 - i_63924)), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t139974, uint32_t(3)); });
return ({ const Value t139975 = K_63920; ({ const Value t139976[] = {({ Value t139977 = G.HUES2_1972; element(t139977, Jmod((Jmod(num(add(Value((i_63924 * 3.0)), k_63921)), 7.0) + 7.0), 7.0)); }), ({ Value t139978 = G.HUES2_1972; element(t139978, Jmod((Jmod(num(add(Value(((i_63924 + 1.0) * 3.0)), k_63921)), 7.0) + 7.0), 7.0)); }), t_63925}; invoke(t139975, NM(234), SITE(94997), t139976, uint32_t(3)); }); });
}
// r 64518
Value f10309(Value n3_64022, Value sd_64009, Value key7_64006, Box* i_64014) { Globals& G = *now_; 
return ({ const Value t140137[] = {sd_64009, add(key7_64006, n3_64022), i_64014->v}; call(G.hash_224, undefined, t140137, uint32_t(3)); });
}
Value w10309(const Call& c) { (void)c; const Value sd_64009 = c.fn->held_()[0]; const Value key7_64006 = c.fn->held_()[1]; Box* i_64014 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f10309(c[0], sd_64009, key7_64006, i_64014)); }
// species 64760
Value w10329(const Call& c) { (void)c;     Value r_64060 = c[0]; 
return (less(r_64060, Value(0.7), 0) ? listed({TX(1810), Value(0.3), Value(0.8)}) : listed({TX(1829), Value(0.3), Value(0.7)}));
}
// mod 65652
Value w10364(const Call& c) { (void)c;     Value a2_64142 = c[0]; Value n3_64143 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_64142), num(n3_64143))), n3_64143)), num(n3_64143)));
}
// smelter 66848
Value w10487(const Call& c) { Globals& G = *now_; (void)c;     Value K_64917 = c[0]; Value i_64918 = c[1]; Value T4_64919 = c[2]; 
Value g_64920 = ({ const Value t142387 = K_64917; ({ const Value t142388[] = {Value(0.62), get(T4_64919, NM(235), SITE(96483))}; invoke(t142387, NM(30), SITE(96484), t142388, uint32_t(2)); }); }); Value P14_64921 = ({ const Value t142389[] = {K_64917, T4_64919, made(SHAPE(1270), {g_64920, Value((less(({ const Value t142390 = T4_64919; ({ const Value t142391[] = {Value(1.0)}; invoke(t142390, NM(126), SITE(96485), t142391, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142389, uint32_t(3)); });
(void)({ const Value t142392 = P14_64921; ({ const Value t142393[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t142392, NM(245), SITE(96486), t142393, uint32_t(2)); }); });
(void)({ const Value t142394 = P14_64921; ({ const Value t142395[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t142394, NM(255), SITE(96487), t142395, uint32_t(6)); }); });
for (Walk t142396(listed({Value(104.0), Value(122.0), Value(138.0)})); t142396.next();) { Value b_64922 = t142396.now();
(void)({ const Value t142397 = P14_64921; ({ const Value t142398[] = {listed({listed({listed({Value((45.4 + ((num(b_64922) - 104.0) * 0.02))), b_64922}), listed({Value(55.0), b_64922})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_64921, NM(235), SITE(96488))))))}; invoke(t142397, NM(246), SITE(96489), t142398, uint32_t(3)); }); });
}
(void)({ const Value t142399 = P14_64921; ({ const Value t142400[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142399, NM(257), SITE(96490), t142400, uint32_t(4)); }); });
(void)({ const Value t142401 = P14_64921; ({ const Value t142402[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142401, NM(257), SITE(96491), t142402, uint32_t(4)); }); });
(void)({ const Value t142403 = P14_64921; ({ const Value t142404[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t142403, NM(260), SITE(96492), t142404, uint32_t(7)); }); });
for (Walk t142405(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2043}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_2044}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2043})})); t142405.next();) { const Value t142406 = listOf(t142405.now()); Value a2_64923 = element(t142406, 0.0); Value w_64924 = element(t142406, 1.0); Value h4_64925 = element(t142406, 2.0); Value q2_64926 = element(t142406, 3.0);
{
(void)({ const Value t142407 = P14_64921; ({ const Value t142408[] = {a2_64923, Value((-10.0)), w_64924, add(h4_64925, Value(10.0)), q2_64926}; invoke(t142407, NM(82), SITE(96493), t142408, uint32_t(5)); }); });
(void)({ const Value t142409 = P14_64921; ({ const Value t142410[] = {listed({listed({Value((num(a2_64923) - 1.0)), h4_64925}), listed({add(a2_64923, Value((num(w_64924) / 2.0))), add(h4_64925, Value((num(w_64924) * 0.16)))}), listed({add(add(a2_64923, w_64924), Value(1.0)), h4_64925})}), ({ const Value t142411 = q2_64926; ({ const Value t142412[] = {Value(function(w10488, "", 1, {}, 2))}; invoke(t142411, NM(16), SITE(96494), t142412, uint32_t(1)); }); })}; invoke(t142409, NM(245), SITE(96495), t142410, uint32_t(2)); }); });
(void)({ const Value t142413 = P14_64921; ({ const Value t142414[] = {add(a2_64923, Value((num(w_64924) * 0.7))), Value(0.0), Value((num(w_64924) * 0.3)), h4_64925, Value(0.14)}; invoke(t142413, NM(251), SITE(96496), t142414, uint32_t(5)); }); });
(void)({ const Value t142415 = P14_64921; ({ const Value t142416[] = {add(a2_64923, Value(2.0)), Value((num(h4_64925) * 0.4)), Value(double(i32((num(w_64924) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_64925) * 0.24)), Value(2.6), Value(2.4), add(get(i_64918, NM(106), SITE(96497)), a2_64923), made(SHAPE(432), {Value(0.9)})}; invoke(t142415, NM(254), SITE(96498), t142416, uint32_t(10)); }); });
}
}
(void)({ const Value t142417 = P14_64921; ({ const Value t142418[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t142417, NM(256), SITE(96499), t142418, uint32_t(5)); }); });
{ double e_64928 = 0.0;
for (; (e_64928 < 7.0); (e_64928 = (e_64928 + 1.0))) {
(void)({ const Value t142420 = P14_64921; ({ const Value t142421[] = {Value(((-34.0) + (e_64928 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t142420, NM(257), SITE(96500), t142421, uint32_t(4)); }); });
} }
(void)({ const Value t142422 = P14_64921; ({ const Value t142423[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t142422, NM(259), SITE(96501), t142423, uint32_t(5)); }); });
return undefined;
}
// golfcart 67727
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_65506 = c[0]; Value q2_65507 = c[1]; Value T4_65508 = c[2]; 
Value g_65509 = ({ const Value t143838[] = {K_65506, Value(60.0), Value(4.2), Value((num(({ const Value t143839 = T4_65508; ({ const Value t143840[] = {Value(1.0)}; invoke(t143839, NM(126), SITE(97403), t143840, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143838, uint32_t(4)); }); const Value t143844 = listOf(({ const Value t143841 = T4_65508; ({ const Value t143842[] = {({ Value t143843 = get(q2_65507, NM(77), SITE(97404)); add(t143843, get(g_65509, NM(7), SITE(97405))); })}; invoke(t143841, NM(53), SITE(97406), t143842, uint32_t(1)); }); })); Value x_65510 = element(t143844, 0.0); Value y_65511 = element(t143844, 1.0); Value P14_65512 = ({ Value t143846 = ({ Obj* t143845 = object(3); copyInto(t143845, T4_65508); t143845->put(NM(7), x_65510); t143845->put(NM(8), y_65511); Value{t143845}; }); f126(K_65506, t143846, made(SHAPE(183), {get(g_65509, NM(114), SITE(97407))})); });
(void)({ const Value t143847 = T4_65508; ({ const Value t143848[] = {x_65510, y_65511, Value(1.4)}; invoke(t143847, NM(315), SITE(97408), t143848, uint32_t(3)); }); });
(void)({ const Value t143849 = P14_65512; ({ const Value t143850[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t143849, NM(82), SITE(97409), t143850, uint32_t(5)); }); });
(void)({ const Value t143851[] = {K_65506, get(q2_65507, NM(108), SITE(97410)), ({ const Value t143852 = P14_65512; ({ const Value t143853[] = {Value((-0.3))}; invoke(t143852, NM(83), SITE(97411), t143853, uint32_t(1)); }); }), ({ const Value t143854 = P14_65512; ({ const Value t143855[] = {Value(0.36)}; invoke(t143854, NM(241), SITE(97412), t143855, uint32_t(1)); }); }), get(q2_65507, NM(110), SITE(97413)), made(SHAPE(1287), {TX(2201), ({ const Value t143856 = get(g_65509, NM(114), SITE(97414)); truthy(t143856) ? t143856 : Value(1.0); }), Value(1.0), TX(2097)})}; call(G.manAt_2066, undefined, t143851, uint32_t(6)); });
(void)({ const Value t143857 = P14_65512; ({ const Value t143858[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_65512, NM(239), SITE(97415)), Value(1.0)}; invoke(t143857, NM(246), SITE(97416), t143858, uint32_t(3)); }); });
(void)({ const Value t143859 = P14_65512; ({ const Value t143860[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143859, NM(245), SITE(97417), t143860, uint32_t(2)); }); });
(void)({ const Value t143861 = P14_65512; ({ const Value t143862[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_65512, NM(239), SITE(97418)), Value(1.0)}; invoke(t143861, NM(246), SITE(97419), t143862, uint32_t(3)); }); });
(void)({ const Value t143863 = P14_65512; ({ const Value t143864[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t143863, NM(82), SITE(97420), t143864, uint32_t(5)); }); });
for (Walk t143865(listed({Value((-0.8)), Value(0.85)})); t143865.next();) { Value a2_65513 = t143865.now();
(void)({ const Value t143866 = P14_65512; ({ const Value t143867[] = {a2_65513, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143866, NM(231), SITE(97421), t143867, uint32_t(4)); }); });
}
return undefined;
}
// muledeer 67843
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_65563 = c[0]; Value q2_65564 = c[1]; Value T4_65565 = c[2]; 
(void)({ const Value t144016[] = {K_65563, q2_65564, (less(({ const Value t144017 = T4_65565; ({ const Value t144018[] = {Value(2.0)}; invoke(t144017, NM(126), SITE(97501), t144018, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1828) : TX(1827)), Value((2.0 + double(i32((num(({ const Value t144019 = T4_65565; ({ const Value t144020[] = {Value(1.0)}; invoke(t144019, NM(126), SITE(97502), t144020, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1682), {TX(1827), listed({TX(7789), TX(7820)}), Value(0.86)})}; call(G.flock_2075, undefined, t144016, uint32_t(6)); });
return undefined;
}
// logpile 67900
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value K_65607 = c[0]; Value q2_65608 = c[1]; Value T4_65609 = c[2]; 
Value P14_65610 = f126(K_65607, T4_65609, undefined);
{ double r_65611 = 0.0;
for (; (r_65611 < 3.0); (r_65611 = (r_65611 + 1.0))) {
{ double e_65612 = 0.0;
for (; ({ double t144130 = e_65612; (t144130 < (8.0 - r_65611)); }); (e_65612 = (e_65612 + 1.0))) {
{
(void)({ const Value t144131 = P14_65610; ({ const Value t144132[] = {Value(({ double t144133 = ((-2.4) + (e_65612 * 0.7)); (t144133 + (r_65611 * 0.35)); })), Value((0.34 + (r_65611 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t144131, NM(231), SITE(97584), t144132, uint32_t(4)); }); });
(void)({ const Value t144134 = P14_65610; ({ const Value t144135[] = {Value(({ double t144136 = ((-2.4) + (e_65612 * 0.7)); (t144136 + (r_65611 * 0.35)); })), Value((0.34 + (r_65611 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t144134, NM(231), SITE(97585), t144135, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t144137[] = {K_65607}; call(G.snowy6_2063, undefined, t144137, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t144141 = less(({ const Value t144138 = T4_65609; ({ const Value t144139[] = {Value(1.0)}; invoke(t144138, NM(126), SITE(97586), t144139, uint32_t(1)); }); }), Value(0.5), 0); !t144141 ? Value(t144141) : ({ const Value t144140[] = {K_65607}; call(G.out5_2062, undefined, t144140, uint32_t(1)); }); }))) {
(void)({ const Value t144142[] = {K_65607, q2_65608, Value(4.2), made(SHAPE(1287), {TX(625), Value((-1.0)), Value(4.0), TX(7828)})}; call(G.one4_2065, undefined, t144142, uint32_t(4)); });
}
return undefined;
}
// function 68937
Value w10719(const Call& c) { (void)c;   const double a2_66283 = num(c.fn->held_()[0]); const double w_66284 = num(c.fn->held_()[1]);  Value __66286 = c[0]; Value e_66287 = c[1]; 
return listed({listed({Value(a2_66283), Value((3.0 + (num(e_66287) * 0.5)))}), listed({Value((a2_66283 + w_66284)), Value((3.0 + (num(e_66287) * 0.5)))})});
}
// h4 69761
Value f10763(double n4_66483, Value s2_66468) { Globals& G = *now_; 
return ({ const Value t146299[] = {s2_66468, Value(n4_66483)}; call(G.hash_224, undefined, t146299, uint32_t(2)); });
}
// marula 69933
Value w10792(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146475[] = {Value(5.0), Value(function(w10793, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146475, uint32_t(2)); });
}
// hipponight 70422
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value K_66958 = c[0]; Value q2_66959 = c[1]; Value T4_66960 = c[2]; 
(void)({ Value t146957 = ({ const Value t146956[] = {T4_66960, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146956, uint32_t(4)); }); f2607(K_66958, q2_66959, T4_66960, TX(7950), t146957, 14.0, made(SHAPE(1733), {Value(1.2)})); });
return undefined;
}
// function 70469
Value w10890(const Call& c) { (void)c;     Value y_67004 = c[0]; 
return listed({listed({Value((-1.5)), y_67004}), listed({Value(0.1), add(y_67004, Value(0.03))})});
}
// boardgame 70654
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value K_67138 = c[0]; Value q2_67139 = c[1]; Value T4_67140 = c[2]; 
Value P14_67141 = ({ const Value t147554[] = {K_67138, q2_67139, T4_67140}; call(G.straight2_2158, undefined, t147554, uint32_t(3)); });
(void)({ const Value t147555 = K_67138; ({ const Value t147556[] = {Value((num(get(q2_67139, NM(77), SITE(99553))) - 0.8)), get(q2_67139, NM(108), SITE(99554)), ({ Obj* t147557 = object(4); copyInto(t147557, ({ const Value t147558 = K_67138; ({ const Value t147559[] = {get(q2_67139, NM(110), SITE(99555))}; invoke(t147558, NM(353), SITE(99556), t147559, uint32_t(1)); }); })); t147557->put(NM(113), TX(866)); t147557->put(NM(538), TX(928)); t147557->put(NM(114), Value(1.0)); Value{t147557}; })}; invoke(t147555, NM(125), SITE(99557), t147556, uint32_t(3)); }); });
(void)({ const Value t147560 = K_67138; ({ const Value t147561[] = {add(get(q2_67139, NM(77), SITE(99558)), Value(0.9)), get(q2_67139, NM(108), SITE(99559)), ({ Obj* t147562 = object(6); copyInto(t147562, ({ const Value t147563 = K_67138; ({ const Value t147564[] = {add(get(q2_67139, NM(110), SITE(99560)), Value(1.0))}; invoke(t147563, NM(353), SITE(99561), t147564, uint32_t(1)); }); })); t147562->put(NM(113), TX(866)); t147562->put(NM(538), TX(928)); t147562->put(NM(114), Value((-1.0))); t147562->put(NM(143), Value(2.0)); t147562->put(NM(144), TX(742)); Value{t147562}; })}; invoke(t147560, NM(125), SITE(99562), t147561, uint32_t(3)); }); });
(void)({ const Value t147565 = P14_67141; ({ const Value t147566[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t147567 = T4_67140; ({ const Value t147568[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t147567, NM(161), SITE(99563), t147568, uint32_t(1)); }); })}; invoke(t147565, NM(82), SITE(99564), t147566, uint32_t(5)); }); });
(void)({ const Value t147569 = P14_67141; ({ const Value t147570[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_67140, NM(239), SITE(99565)), Value(1.6)}; invoke(t147569, NM(246), SITE(99566), t147570, uint32_t(3)); }); });
{ double e_67142 = 0.0;
for (; (e_67142 < 4.0); (e_67142 = (e_67142 + 1.0))) {
(void)({ const Value t147572 = P14_67141; ({ const Value t147573[] = {Value(((-0.28) + (e_67142 * 0.2))), Value(0.63), Value(0.035), ({ const Value t147574 = T4_67140; ({ const Value t147575[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t147574, NM(161), SITE(99567), t147575, uint32_t(1)); }); })}; invoke(t147572, NM(231), SITE(99568), t147573, uint32_t(4)); }); });
} }
{ double j_67143 = 0.0;
for (; (j_67143 < 2.0); (j_67143 = (j_67143 + 1.0))) {
(void)({ const Value t147577 = K_67138; ({ const Value t147578[] = {Value(({ double t147579 = (num(get(q2_67139, NM(77), SITE(99569))) - 0.4); (t147579 + (j_67143 * 1.0)); })), add(get(q2_67139, NM(108), SITE(99570)), Value(0.8)), ({ Obj* t147580 = object(1); copyInto(t147580, ({ const Value t147581 = K_67138; ({ const Value t147582[] = {({ Value t147583 = add(get(q2_67139, NM(110), SITE(99571)), Value(2.0)); add(t147583, Value(j_67143)); })}; invoke(t147581, NM(353), SITE(99572), t147582, uint32_t(1)); }); })); Value{t147580}; })}; invoke(t147577, NM(125), SITE(99573), t147578, uint32_t(3)); }); });
} }
return undefined;
}
// SKIRT 70843
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value K_67235 = c[0]; 
return ({ const Value t147874 = K_67235; ({ const Value t147875[] = {G.BLACK9_2148, Value(0.22)}; invoke(t147874, NM(233), SITE(99746), t147875, uint32_t(2)); }); });
}
// pumpWheel 70864
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_67258 = c[0]; Value P14_67259 = c[1]; Value mat5_67260 = c[2]; Value x_67261 = c[3]; Value t147910 = c[4]; if (t147910.undef()) t147910 = Value(8.4); Value h4_67262 = t147910; 
Value steel_67263 = ({ const Value t147911[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_67260, undefined, t147911, uint32_t(1)); });
(void)({ const Value t147912 = P14_67259; ({ const Value t147913[] = {listed({listed({listed({Value((num(x_67261) - 1.2)), Value(0.0)}), listed({x_67261, h4_67262})}), listed({listed({add(x_67261, Value(1.2)), Value(0.0)}), listed({x_67261, h4_67262})}), listed({listed({Value((num(x_67261) - 0.85)), Value((num(h4_67262) * 0.3))}), listed({add(x_67261, Value(0.85)), Value((num(h4_67262) * 0.3))})}), listed({listed({Value((num(x_67261) - 0.55)), Value((num(h4_67262) * 0.56))}), listed({add(x_67261, Value(0.55)), Value((num(h4_67262) * 0.56))})}), listed({listed({Value((num(x_67261) - 1.15)), Value(0.1)}), listed({add(x_67261, Value(0.8)), Value((num(h4_67262) * 0.3))})}), listed({listed({add(x_67261, Value(0.85)), Value((num(h4_67262) * 0.3))}), listed({Value((num(x_67261) - 0.55)), Value((num(h4_67262) * 0.56))})})}), steel_67263, Value(Jmax(1.0, (0.11 * num(get(P14_67259, NM(235), SITE(99782))))))}; invoke(t147912, NM(246), SITE(99783), t147913, uint32_t(3)); }); });
(void)({ const Value t147914 = P14_67259; ({ const Value t147915[] = {listed({listed({Value((num(x_67261) - 1.2)), add(h4_67262, Value(0.1))}), listed({Value((num(x_67261) - 3.1)), add(h4_67262, Value(0.8))}), listed({Value((num(x_67261) - 3.1)), Value((num(h4_67262) - 0.5))})}), steel_67263}; invoke(t147914, NM(245), SITE(99784), t147915, uint32_t(2)); }); });
(void)({ const Value t147916[] = {K_67258, P14_67259, x_67261, add(h4_67262, Value(0.1)), Value(1.7), Value(14.0), steel_67263}; call(G.wheel4_2180, undefined, t147916, uint32_t(7)); });
return undefined;
}
// nest 71065
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value K_67412 = c[0]; Value i_67413 = c[1]; Value T4_67414 = c[2]; 
if (!truthy(({ const Value t148354[] = {K_67412, i_67413, Value((-9.0)), Value(9.0)}; call(G.wide2_2179, undefined, t148354, uint32_t(4)); }))) {
return undefined;
}
Value P14_67415 = ({ const Value t148355[] = {K_67412, i_67413, T4_67414}; call(G.at5_2178, undefined, t148355, uint32_t(3)); });
(void)({ Value t148358 = get(i_67413, NM(77), SITE(100077)); Value t148359 = get(i_67413, NM(108), SITE(100078)); double t148360 = (10.0 + (2.0 * num(({ const Value t148356 = T4_67414; ({ const Value t148357[] = {Value(1.0)}; invoke(t148356, NM(126), SITE(100079), t148357, uint32_t(1)); }); })))); Value t148361 = get(i_67413, NM(106), SITE(100080)); f2606(K_67412, TX(1972), t148358, t148359, Value(t148360), t148361, get(T4_67414, NM(240), SITE(100081)), undefined, undefined); });
(void)({ Value t148362 = get(T4_67414, NM(240), SITE(100082)); f2616(K_67412, P14_67415, t148362, (-0.9), 4.4, 2.7, 2.0, get(i_67413, NM(106), SITE(100083))); });
if (less(({ const Value t148363 = T4_67414; ({ const Value t148364[] = {Value(2.0)}; invoke(t148363, NM(126), SITE(100084), t148364, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t148365 = get(T4_67414, NM(240), SITE(100085)); f2616(K_67412, P14_67415, t148365, 3.0, 4.9, 1.3, 1.1, add(get(i_67413, NM(106), SITE(100086)), Value(1.0))); });
}
if (less(({ const Value t148366 = T4_67414; ({ const Value t148367[] = {Value(3.0)}; invoke(t148366, NM(126), SITE(100087), t148367, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148368[] = {K_67412, ({ const Value t148369[] = {K_67412, get(i_67413, NM(106), SITE(100088)), Value(0.0)}; call(G.day10_2141, undefined, t148369, uint32_t(3)); }), Value(function(w10969, "", 0, {K_67412, i_67413}, 2))}; call(G.show_2143, undefined, t148368, uint32_t(3)); });
}
return undefined;
}
// roof 72029
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value K_67789 = c[0]; Value i_67790 = c[1]; Value B12_67791 = c[2]; Value T4_67792 = c[3]; Value box10_67793 = c[4]; 
Value k_67794 = ({ const Value t149640[] = {i_67790}; call(G.look2_2193, undefined, t149640, uint32_t(1)); }); Value P14_67795 = ({ const Value t149641[] = {K_67789, ({ const Value t149642 = B12_67791; ({ const Value t149643[] = {Value(0.0)}; invoke(t149642, NM(83), SITE(100968), t149643, uint32_t(1)); }); }), ({ const Value t149644 = B12_67791; ({ const Value t149645[] = {Value(0.0)}; invoke(t149644, NM(241), SITE(100969), t149645, uint32_t(1)); }); }), get(B12_67791, NM(235), SITE(100970)), get(T4_67792, NM(239), SITE(100971))}; call(G.pen4_1889, undefined, t149641, uint32_t(5)); }); Value F6_67796 = ({ const Value t149646[] = {Value(22.0)}; call(box10_67793, undefined, t149646, uint32_t(1)); }); double y_67797 = 4.5; const Value t149647 = K_67789; needObject(t149647); Value c2_67799 = get(t149647, NM(128), SITE(100972)); Value L3_67800 = get(t149647, NM(171), SITE(100973));
if (equal(k_67794, TX(8014))) {
{
Value wood4_67807 = f11029(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67789, T4_67792);
(void)f11031(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_67799, B12_67791, y_67797, F6_67796, K_67789, T4_67792, L3_67800);
for (Walk t149648(listed({Value((-11.5)), Value(11.5)})); t149648.next();) { Value a2_67809 = t149648.now();
(void)({ const Value t149649 = P14_67795; ({ const Value t149650[] = {Value((num(a2_67809) - 0.2)), Value(0.0), Value(0.4), Value(y_67797), wood4_67807}; invoke(t149649, NM(82), SITE(100974), t149650, uint32_t(5)); }); });
}
Value l_67808 = listed({listed({Value((-13.6)), Value((y_67797 - 0.35))}), listed({Value((-8.6)), Value((y_67797 + 2.6))}), listed({Value(0.0), Value((y_67797 + 3.5))}), listed({Value(8.6), Value((y_67797 + 2.6))}), listed({Value(13.6), Value((y_67797 - 0.35))})});
{ double e_67810 = 0.0;
for (; (e_67810 <= 26.0); (e_67810 = (e_67810 + 1.0))) {
(void)({ const Value t149652 = l_67808; ({ const Value t149653[] = {listed({Value((13.2 - (e_67810 * 1.02))), Value(((y_67797 - 0.1) - (truthy(double(i32(e_67810) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t149652, NM(2), SITE(100975), t149653, uint32_t(1)); }); });
} }
(void)({ const Value t149654 = P14_67795; ({ const Value t149655[] = {l_67808, f11029(listed({Value(176.0), Value(146.0), Value(96.0)}), K_67789, T4_67792)}; invoke(t149654, NM(245), SITE(100976), t149655, uint32_t(2)); }); });
(void)({ const Value t149656 = P14_67795; ({ const Value t149657[] = {({ const Value t149658 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t149659[] = {Value(function(w11032, "", 1, {Value(y_67797)}, 2))}; invoke(t149658, NM(16), SITE(100977), t149659, uint32_t(1)); }); }), ({ const Value t149660 = K_67789; ({ const Value t149661[] = {G.BLACK9_2148, Value(0.15)}; invoke(t149660, NM(233), SITE(100978), t149661, uint32_t(2)); }); }), Value(0.8)}; invoke(t149656, NM(246), SITE(100979), t149657, uint32_t(3)); }); });
(void)({ const Value t149662 = P14_67795; ({ const Value t149663[] = {listed({listed({Value((-3.0)), Value((y_67797 + 3.1))}), listed({Value((-2.6)), Value((y_67797 + 3.7))}), listed({Value(2.6), Value((y_67797 + 3.7))}), listed({Value(3.0), Value((y_67797 + 3.1))})}), f11029(listed({Value(134.0), Value(104.0), Value(70.0)}), K_67789, T4_67792)}; invoke(t149662, NM(245), SITE(100980), t149663, uint32_t(2)); }); });
}
} else {
if (equal(k_67794, TX(1799))) {
{
(void)f11031(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_67799, B12_67791, y_67797, F6_67796, K_67789, T4_67792, L3_67800);
for (Walk t149664(listed({Value((-11.5)), Value(11.5)})); t149664.next();) { Value a2_67813 = t149664.now();
(void)({ const Value t149665 = P14_67795; ({ const Value t149666[] = {Value((num(a2_67813) - 0.16)), Value(0.0), Value(0.32), Value(y_67797), f11029(listed({Value(214.0), Value(206.0), Value(186.0)}), K_67789, T4_67792)}; invoke(t149665, NM(82), SITE(100981), t149666, uint32_t(5)); }); });
}
(void)({ const Value t149667 = P14_67795; ({ const Value t149668[] = {listed({listed({Value((-13.4)), Value((y_67797 - 0.1))}), listed({Value((-12.2)), Value((y_67797 + 1.5))}), listed({Value(12.2), Value((y_67797 + 1.5))}), listed({Value(13.4), Value((y_67797 - 0.1))})}), f11029(listed({Value(150.0), Value(82.0), Value(62.0)}), K_67789, T4_67792)}; invoke(t149667, NM(245), SITE(100982), t149668, uint32_t(2)); }); });
Value l_67812 = Value(array());
{ double a2_67814 = (-12.6);
for (; (a2_67814 < 12.8); (void)(a2_67814 = (a2_67814 + 0.9))) {
(void)({ const Value t149670 = l_67812; ({ const Value t149671[] = {listed({listed({Value((a2_67814 * 1.03)), Value(y_67797)}), listed({Value((a2_67814 * 0.95)), Value((y_67797 + 1.45))})})}; invoke(t149670, NM(2), SITE(100983), t149671, uint32_t(1)); }); });
} }
(void)({ const Value t149672 = P14_67795; ({ const Value t149673[] = {l_67812, ({ const Value t149674 = K_67789; ({ const Value t149675[] = {G.BLACK9_2148, Value(0.16)}; invoke(t149674, NM(233), SITE(100984), t149675, uint32_t(2)); }); }), Value(0.7)}; invoke(t149672, NM(246), SITE(100985), t149673, uint32_t(3)); }); });
}
} else {
{
Value w_67815 = f11029(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67789, T4_67792);
for (Walk t149676(listed({Value((-11.5)), Value(11.5)})); t149676.next();) { Value a2_67817 = t149676.now();
{
(void)({ const Value t149677 = P14_67795; ({ const Value t149678[] = {Value((num(a2_67817) - 0.3)), Value(0.0), Value(0.6), Value(y_67797), w_67815}; invoke(t149677, NM(82), SITE(100986), t149678, uint32_t(5)); }); });
(void)({ const Value t149679 = P14_67795; ({ const Value t149680[] = {Value((num(a2_67817) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11029(get(T4_67792, NM(865), SITE(100987)), K_67789, T4_67792), Value(false)}; invoke(t149679, NM(82), SITE(100988), t149680, uint32_t(6)); }); });
}
}
(void)f11031(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_67799, B12_67791, y_67797, F6_67796, K_67789, T4_67792, L3_67800);
(void)({ const Value t149681 = P14_67795; ({ const Value t149682[] = {Value((-13.5)), Value((y_67797 - 0.1)), Value(27.0), Value(1.35), w_67815}; invoke(t149681, NM(82), SITE(100989), t149682, uint32_t(5)); }); });
(void)({ const Value t149683 = P14_67795; ({ const Value t149684[] = {Value((-13.5)), Value((y_67797 - 0.1)), Value(27.0), Value(0.34), f11029(get(T4_67792, NM(865), SITE(100990)), K_67789, T4_67792), Value(false)}; invoke(t149683, NM(82), SITE(100991), t149684, uint32_t(6)); }); });
double n3_67816 = 18.0;
{ double e_67818 = 0.0;
for (; (e_67818 < n3_67816); (e_67818 = (e_67818 + 1.0))) {
{
double a2_67819 = ((-13.5) + ((27.0 * e_67818) / n3_67816));
(void)({ const Value t149686 = P14_67795; ({ const Value t149687[] = {listed({listed({Value(a2_67819), Value((y_67797 + 0.34))}), listed({Value((a2_67819 + 0.75)), Value((y_67797 + 1.02))}), listed({Value((a2_67819 + 1.5)), Value((y_67797 + 0.34))})}), f11029(((Jmod(e_67818, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_67818, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_67789, T4_67792), Value(false)}; invoke(t149686, NM(245), SITE(100992), t149687, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L3_67800, NM(203), SITE(100993)), Value(0.01), 1)) {
for (Walk t149688(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t149688.next();) { Value a2_67820 = t149688.now();
(void)({ const Value t149689[] = {K_67789, ({ const Value t149690 = P14_67795; ({ const Value t149691[] = {a2_67820}; invoke(t149690, NM(83), SITE(100994), t149691, uint32_t(1)); }); }), ({ const Value t149692 = P14_67795; ({ const Value t149693[] = {Value((y_67797 - 0.3))}; invoke(t149692, NM(241), SITE(100995), t149693, uint32_t(1)); }); }), Value((5.0 * num(get(B12_67791, NM(235), SITE(100996))))), G.WARM10_2147, Value((0.34 * num(get(L3_67800, NM(203), SITE(100997)))))}; call(G.glow_1890, undefined, t149689, uint32_t(6)); });
}
}
return undefined;
}
// bay 74194
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K_68737 = c[0]; Value i_68738 = c[1]; Value T4_68739 = c[2]; 
const Value t152165 = K_68737; needObject(t152165); Value c2_68740 = get(t152165, NM(128), SITE(102508)); Value css12_68741 = get(t152165, NM(233), SITE(102509)); Value mixc16_68742 = get(t152165, NM(234), SITE(102510)); Value L3_68743 = get(t152165, NM(171), SITE(102511)); const Value t152166 = T4_68739; needObject(t152166); Value r_68744 = get(t152166, NM(126), SITE(102512)); double m3_68745 = Jmax(num(get(T4_68739, NM(235), SITE(102513))), 0.1); double y_68746 = ({ Value t152169 = add(get(K_68737, NM(609), SITE(102514)), Value(1.2)); Jmax(num(t152169), num(({ const Value t152167 = K_68737; ({ const Value t152168[] = {Value(4.0), get(i_68738, NM(108), SITE(102515))}; invoke(t152167, NM(297), SITE(102516), t152168, uint32_t(2)); }); }))); }); Value P14_68747 = ({ const Value t152170[] = {K_68737, get(T4_68739, NM(83), SITE(102517)), Value(y_68746), Value(m3_68745), get(T4_68739, NM(48), SITE(102518))}; call(G.pen5_2238, undefined, t152170, uint32_t(5)); }); Value n3_68748 = get(L3_68743, NM(203), SITE(102519)); Value body3_68749 = ({ const Value t152171[] = {({ const Value t152172[] = {({ const Value t152173[] = {({ const Value t152174 = K_68737; ({ const Value t152175[] = {get(i_68738, NM(108), SITE(102520))}; invoke(t152174, NM(284), SITE(102521), t152175, uint32_t(1)); }); }), get(L3_68743, NM(274), SITE(102522)), Value(0.35)}; call(mixc16_68742, undefined, t152173, uint32_t(3)); }), (less(get(L3_68743, NM(263), SITE(102524)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_68743, NM(78), SITE(102523))), Value(0.4)}; call(mixc16_68742, undefined, t152172, uint32_t(3)); })}; call(css12_68741, undefined, t152171, uint32_t(1)); });
(void)({ const double t152176 = 0.7; set(c2_68740, NM(162), Value(t152176), SITE(102525)); t152176; });
if (less(n3_68748, Value(0.05), 1)) {
{
(void)({ const Value t152177 = c2_68740; invoke(t152177, NM(31), SITE(102526), nullptr, uint32_t(0)); });
(void)({ const Value t152178 = c2_68740; ({ const Value t152179[] = {get(T4_68739, NM(83), SITE(102527)), Value(y_68746)}; invoke(t152178, NM(180), SITE(102528), t152179, uint32_t(2)); }); });
(void)({ const Value t152180 = c2_68740; ({ const Value t152181[] = {Value(1.0), Value(0.25)}; invoke(t152180, NM(155), SITE(102529), t152181, uint32_t(2)); }); });
(void)({ const Value t152182[] = {K_68737, Value(0.0), Value(0.0), Value((1500.0 * m3_68745)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_68748)))}; call(G.glow2_2239, undefined, t152182, uint32_t(6)); });
(void)({ const Value t152183 = c2_68740; invoke(t152183, NM(38), SITE(102530), nullptr, uint32_t(0)); });
}
}
Value win3_68750 = Value(array());
{ double j_68751 = 0.0;
for (; (j_68751 < 34.0); (j_68751 = (j_68751 + 1.0))) {
{
double a2_68752 = ({ double t152186 = ((j_68751 - 17.0) * 42.0); (t152186 + (24.0 * num(({ const Value t152185[] = {Value(1.0), Value(j_68751)}; call(r_68744, undefined, t152185, uint32_t(2)); })))); }); double mid5_68753 = Jmax(0.0, (1.0 - (std::fabs((j_68751 - 20.0)) / 12.0))); double h4_68754 = ({ double t152189 = (14.0 + (24.0 * num(({ const Value t152187[] = {Value(2.0), Value(j_68751)}; call(r_68744, undefined, t152187, uint32_t(2)); })))); (t152189 + ((90.0 * mid5_68753) * Jpow(num(({ const Value t152188[] = {Value(3.0), Value(j_68751)}; call(r_68744, undefined, t152188, uint32_t(2)); })), 2.0))); }); double w_68755 = (20.0 + (22.0 * num(({ const Value t152190[] = {Value(4.0), Value(j_68751)}; call(r_68744, undefined, t152190, uint32_t(2)); }))));
(void)({ const Value t152191 = P14_68747; ({ const Value t152192[] = {Value(a2_68752), Value((-8.0)), Value(w_68755), Value((h4_68754 + 8.0)), body3_68749, Value((m3_68745 > 0.14))}; invoke(t152191, NM(82), SITE(102531), t152192, uint32_t(6)); }); });
{ double e_68756 = 0.0;
for (; (e_68756 < 3.0); (e_68756 = (e_68756 + 1.0))) {
(void)({ const Value t152194 = win3_68750; ({ const Value t152195[] = {listed({Value((a2_68752 + (w_68755 * num(({ const Value t152196[] = {Value((20.0 + e_68756)), Value(j_68751)}; call(r_68744, undefined, t152196, uint32_t(2)); }))))), Value((h4_68754 * num(({ const Value t152197[] = {Value((30.0 + e_68756)), Value(j_68751)}; call(r_68744, undefined, t152197, uint32_t(2)); })))), ({ const Value t152198[] = {Value((40.0 + e_68756)), Value(j_68751)}; call(r_68744, undefined, t152198, uint32_t(2)); })})}; invoke(t152194, NM(2), SITE(102532), t152195, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t152199 = c2_68740; invoke(t152199, NM(159), SITE(102533), nullptr, uint32_t(0)); });
(void)({ const Value t152200 = c2_68740; ({ const Value t152201[] = {({ const Value t152202 = P14_68747; ({ const Value t152203[] = {Value((-560.0))}; invoke(t152202, NM(83), SITE(102534), t152203, uint32_t(1)); }); }), ({ const Value t152204 = P14_68747; ({ const Value t152205[] = {Value(58.0)}; invoke(t152204, NM(241), SITE(102535), t152205, uint32_t(1)); }); }), Value((56.0 * m3_68745)), Value(0.0), Value(G.TAU39_2227)}; invoke(t152200, NM(175), SITE(102536), t152201, uint32_t(5)); }); });
(void)({ const Value t152209 = (less(n3_68748, Value(0.2), 1) ? ({ const Value t152206[] = {({ Value t152208 = G.NEON3_2233; element(t152208, ({ Value t152207 = G.COLS3_2234; element(t152207, Jmod(std::floor((num(get(K_68737, NM(123), SITE(102537))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_68748)))}; call(css12_68741, undefined, t152206, uint32_t(2)); }) : get(T4_68739, NM(48), SITE(102538))); set(c2_68740, NM(158), t152209, SITE(102539)); t152209; });
(void)({ const Value t152210 = c2_68740; invoke(t152210, NM(163), SITE(102540), nullptr, uint32_t(0)); });
if (less(n3_68748, Value(0.1), 1)) {
{
for (Walk t152211(win3_68750); t152211.next();) { const Value t152212 = listOf(t152211.now()); Value a2_68757 = element(t152212, 0.0); Value b_68758 = element(t152212, 1.0); Value q2_68759 = element(t152212, 2.0);
{
(void)({ const Value t152217 = ({ const Value t152213[] = {(less(q2_68759, Value(0.16), 0) ? ({ const Value t152216 = ({ Value t152215 = G.NEON3_2233; element(t152215, ({ Value t152214 = G.COLS3_2234; element(t152214, double(i32((num(q2_68759) * 40.0)) | i32(0.0))); })); }); truthy(t152216) ? t152216 : G.WARM12_2229; }) : G.WARM12_2229), Value((0.85 * num(n3_68748)))}; call(css12_68741, undefined, t152213, uint32_t(2)); }); set(c2_68740, NM(25), t152217, SITE(102541)); t152217; });
(void)({ const Value t152218 = c2_68740; ({ const Value t152219[] = {({ const Value t152220 = P14_68747; ({ const Value t152221[] = {a2_68757}; invoke(t152220, NM(83), SITE(102542), t152221, uint32_t(1)); }); }), ({ const Value t152222 = P14_68747; ({ const Value t152223[] = {b_68758}; invoke(t152222, NM(241), SITE(102543), t152223, uint32_t(1)); }); }), Value((less(q2_68759, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t152218, NM(44), SITE(102544), t152219, uint32_t(4)); }); });
}
}
{ double j_68760 = 0.0;
for (; (j_68760 < 26.0); (j_68760 = (j_68760 + 1.0))) {
{
Value x_68761 = ({ const Value t152225 = P14_68747; ({ const Value t152226[] = {Value(({ double t152228 = ((j_68760 - 13.0) * 56.0); (t152228 + (20.0 * num(({ const Value t152227[] = {Value(50.0), Value(j_68760)}; call(r_68744, undefined, t152227, uint32_t(2)); })))); }))}; invoke(t152225, NM(83), SITE(102545), t152226, uint32_t(1)); }); }); double l_68762 = (5.0 + (12.0 * num(({ const Value t152229[] = {Value(51.0), Value(j_68760)}; call(r_68744, undefined, t152229, uint32_t(2)); }))));
(void)({ const Value t152235 = ({ const Value t152230[] = {(less(({ const Value t152234[] = {Value(52.0), Value(j_68760)}; call(r_68744, undefined, t152234, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t152233 = G.NEON3_2233; element(t152233, ({ Value t152232 = G.COLS3_2234; element(t152232, double(i32((num(({ const Value t152231[] = {Value(53.0), Value(j_68760)}; call(r_68744, undefined, t152231, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM12_2229), Value((0.28 * num(n3_68748)))}; call(css12_68741, undefined, t152230, uint32_t(2)); }); set(c2_68740, NM(25), t152235, SITE(102546)); t152235; });
(void)({ const Value t152236 = c2_68740; ({ const Value t152237[] = {add(x_68761, Value((std::sin(({ double t152238 = (num(get(K_68737, NM(123), SITE(102547))) * 1.3); (t152238 + j_68760); })) * 0.6))), Value((y_68746 + 1.0)), Value(1.2), Value(l_68762)}; invoke(t152236, NM(44), SITE(102548), t152237, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// junk 74227
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K_68763 = c[0]; Value i_68764 = c[1]; Value T4_68765 = c[2]; 
const Value t152239 = T4_68765; needObject(t152239); Value r_68766 = get(t152239, NM(126), SITE(102549)); const Value t152240 = K_68763; needObject(t152240); Value c2_68767 = get(t152240, NM(128), SITE(102550)); Value css12_68768 = get(t152240, NM(233), SITE(102551)); Value L3_68769 = get(t152240, NM(171), SITE(102552)); const Value t152244 = listOf(({ const Value t152241[] = {({ Value t152243 = get(K_68763, NM(123), SITE(102553)); add(t152243, Value((400.0 * num(({ const Value t152242[] = {Value(1.0)}; call(r_68766, undefined, t152242, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2033, undefined, t152241, uint32_t(4)); })); Value u_68770 = element(t152244, 0.0); Value off3_68771 = element(t152244, 1.0); Value turned3_68772 = element(t152244, 2.0); Value y_68773 = ({ const Value t152245 = K_68763; ({ const Value t152246[] = {Value(0.0), add(get(i_68764, NM(108), SITE(102554)), off3_68771)}; invoke(t152245, NM(297), SITE(102555), t152246, uint32_t(2)); }); }); Value x_68774 = ({ const Value t152247 = K_68763; ({ const Value t152248[] = {add(get(i_68764, NM(77), SITE(102556)), u_68770), add(get(i_68764, NM(108), SITE(102557)), off3_68771)}; invoke(t152247, NM(296), SITE(102558), t152248, uint32_t(2)); }); }); double m3_68775 = Jmax((({ Value t152250 = get(K_68763, NM(181), SITE(102559)); (num(t152250) / num(({ Value t152249 = add(get(i_68764, NM(108), SITE(102560)), off3_68771); add(t152249, get(K_68763, NM(285), SITE(102561))); }))); }) * 1.25), 0.5); Value P14_68776 = ({ const Value t152251[] = {K_68763, x_68774, y_68773, Value(m3_68775), get(T4_68765, NM(48), SITE(102562)), ({ const Value t152252[] = {turned3_68772, Value(0.3)}; call(G.broad_2035, undefined, t152252, uint32_t(2)); })}; call(G.pen5_2238, undefined, t152251, uint32_t(6)); });
(void)({ const double t152253 = 0.9; set(c2_68767, NM(162), Value(t152253), SITE(102563)); t152253; });
(void)({ const Value t152254[] = {K_68763, x_68774, y_68773, Value((27.0 * m3_68775)), Value((3.0 * m3_68775)), Value(0.3)}; call(G.mirrorOf_2286, undefined, t152254, uint32_t(6)); });
(void)({ const Value t152255 = P14_68776; ({ const Value t152256[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t152257 = T4_68765; ({ const Value t152258[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t152257, NM(240), SITE(102564), t152258, uint32_t(1)); }); })}; invoke(t152255, NM(481), SITE(102565), t152256, uint32_t(2)); }); });
(void)({ const Value t152259 = P14_68776; ({ const Value t152260[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t152261 = T4_68765; ({ const Value t152262[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t152261, NM(240), SITE(102566), t152262, uint32_t(1)); }); })}; invoke(t152259, NM(82), SITE(102567), t152260, uint32_t(5)); }); });
if ((m3_68775 > 0.8)) {
{ double e_68782 = 0.0;
for (; (e_68782 < 7.0); (e_68782 = (e_68782 + 1.0))) {
(void)({ const Value t152264 = P14_68776; ({ const Value t152265[] = {Value(((-8.4) + (e_68782 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t152266[] = {K_68763, ({ const Value t152267[] = {Value((10.0 + e_68782))}; call(r_68766, undefined, t152267, uint32_t(1)); })}; call(G.pane3_2237, undefined, t152266, uint32_t(2)); }), Value(false)}; invoke(t152264, NM(82), SITE(102568), t152265, uint32_t(6)); }); });
} }
}
(void)f11224((-7.0), 14.0, 6.5, P14_68776, T4_68765, m3_68775, css12_68768);
(void)f11224(0.6, 19.0, 8.6, P14_68776, T4_68765, m3_68775, css12_68768);
(void)f11224(8.8, 13.0, 6.0, P14_68776, T4_68765, m3_68775, css12_68768);
if (less(get(L3_68769, NM(203), SITE(102569)), Value(0.01), 1)) {
{
(void)({ const Value t152268[] = {K_68763, P14_68776, ({ const Value t152269 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t152270[] = {Value(function(w11226, "", 1, {}, 2))}; invoke(t152269, NM(16), SITE(102570), t152270, uint32_t(1)); }); }), G.WARM12_2229, Value(1.0), Value(1.4)}; call(G.lampRow_2289, undefined, t152268, uint32_t(6)); });
(void)({ const Value t152272 = ({ const Value t152271[] = {G.WARM12_2229, Value((0.2 * num(get(L3_68769, NM(203), SITE(102571)))))}; call(css12_68768, undefined, t152271, uint32_t(2)); }); set(c2_68767, NM(25), t152272, SITE(102572)); t152272; });
for (Walk t152273(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t152273.next();) { Value a2_68784 = t152273.now();
(void)({ const Value t152274 = c2_68767; ({ const Value t152275[] = {({ const Value t152276 = P14_68776; ({ const Value t152277[] = {a2_68784}; invoke(t152276, NM(83), SITE(102573), t152277, uint32_t(1)); }); }), add(y_68773, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t152274, NM(44), SITE(102574), t152275, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 76248
Value w11340(const Call& c) { (void)c;     Value __69672 = c[0]; Value e_69673 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_69673) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_69673) * 1.36))), Value(7.9)})});
}
// palmmill 76584
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value K_69926 = c[0]; Value i_69927 = c[1]; Value T4_69928 = c[2]; 
Value P14_69929 = ({ const Value t155645[] = {K_69926, T4_69928, Value((less(({ const Value t155646 = T4_69928; ({ const Value t155647[] = {Value(1.0)}; invoke(t155646, NM(126), SITE(104739), t155647, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2309, undefined, t155645, uint32_t(3)); }); const Value t155648 = K_69926; needObject(t155648); Value c2_69930 = get(t155648, NM(128), SITE(104740)); Value L3_69931 = get(t155648, NM(171), SITE(104741)); Value time_69932 = get(t155648, NM(123), SITE(104742)); const Value t155649 = T4_69928; needObject(t155649); Value r_69933 = get(t155649, NM(126), SITE(104743)); Value tin_69934 = ({ const Value t155650 = T4_69928; ({ const Value t155651[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t155650, NM(240), SITE(104744), t155651, uint32_t(1)); }); }); Value blue2_69935 = ({ const Value t155652 = T4_69928; ({ const Value t155653[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t155652, NM(240), SITE(104745), t155653, uint32_t(1)); }); });
(void)({ const Value t155654 = P14_69929; ({ const Value t155655[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_69934}; invoke(t155654, NM(82), SITE(104746), t155655, uint32_t(5)); }); });
(void)({ const Value t155656 = P14_69929; ({ const Value t155657[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_69935}; invoke(t155656, NM(245), SITE(104747), t155657, uint32_t(2)); }); });
(void)({ const Value t155658 = P14_69929; ({ const Value t155659[] = {({ const Value t155660 = global(NM(154), SITE(104748)); ({ const Value t155661[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11374, "", 2, {}, 2))}; invoke(t155660, NM(100), SITE(104749), t155661, uint32_t(2)); }); }), ({ const Value t155662[] = {K_69926, Value(0.13)}; call(G.shade5_2310, undefined, t155662, uint32_t(2)); }), Value(0.6)}; invoke(t155658, NM(246), SITE(104750), t155659, uint32_t(3)); }); });
(void)({ const Value t155663 = P14_69929; ({ const Value t155664[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t155665[] = {K_69926, Value(0.55)}; call(G.shade5_2310, undefined, t155665, uint32_t(2)); })}; invoke(t155663, NM(82), SITE(104751), t155664, uint32_t(5)); }); });
(void)({ const Value t155666 = P14_69929; ({ const Value t155667[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_69934}; invoke(t155666, NM(82), SITE(104752), t155667, uint32_t(5)); }); });
(void)({ const Value t155668 = P14_69929; ({ const Value t155669[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_69935}; invoke(t155668, NM(245), SITE(104753), t155669, uint32_t(2)); }); });
{ double e_69938 = 0.0;
for (; (e_69938 < 3.0); (e_69938 = (e_69938 + 1.0))) {
{
double a2_69939 = (17.0 + (e_69938 * 7.0));
(void)({ const Value t155671 = P14_69929; ({ const Value t155672[] = {Value(a2_69939), Value(0.0), Value(5.8), Value(8.4), ({ const Value t155673 = T4_69928; ({ const Value t155674[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t155673, NM(240), SITE(104754), t155674, uint32_t(1)); }); })}; invoke(t155671, NM(82), SITE(104755), t155672, uint32_t(5)); }); });
(void)({ const Value t155675 = P14_69929; ({ const Value t155676[] = {listed({listed({Value(a2_69939), Value(8.4)}), listed({Value((a2_69939 + 0.4)), Value(9.7), Value((a2_69939 + 2.9)), Value(9.8)}), listed({Value((a2_69939 + 5.4)), Value(9.7), Value((a2_69939 + 5.8)), Value(8.4)})}), ({ const Value t155677 = T4_69928; ({ const Value t155678[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t155677, NM(240), SITE(104756), t155678, uint32_t(1)); }); })}; invoke(t155675, NM(481), SITE(104757), t155676, uint32_t(2)); }); });
(void)({ const Value t155679 = P14_69929; ({ const Value t155680[] = {listed({listed({listed({Value((a2_69939 + 1.0)), Value(0.0)}), listed({Value((a2_69939 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_69939 + 1.6)), Value(0.0)}), listed({Value((a2_69939 + 1.6)), Value(8.4)})})}), ({ const Value t155681[] = {K_69926, Value(0.25)}; call(G.shade5_2310, undefined, t155681, uint32_t(2)); }), Value(0.7)}; invoke(t155679, NM(246), SITE(104758), t155680, uint32_t(3)); }); });
}
} }
for (Walk t155682(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t155682.next();) { const Value t155683 = listOf(t155682.now()); Value a2_69940 = element(t155683, 0.0); Value h4_69941 = element(t155683, 1.0);
{
(void)({ const Value t155684 = P14_69929; ({ const Value t155685[] = {a2_69940, Value(8.0), Value(1.4), Value((num(h4_69941) - 8.0)), ({ const Value t155686 = T4_69928; ({ const Value t155687[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t155686, NM(240), SITE(104759), t155687, uint32_t(1)); }); })}; invoke(t155684, NM(82), SITE(104760), t155685, uint32_t(5)); }); });
{ double e_69942 = 0.0;
for (; (e_69942 < 8.0); (e_69942 = (e_69942 + 1.0))) {
{
Value u_69943 = f58(time_69932, 0.07, e_69942, Value(8.0), a2_69940);
(void)({ Value t155698 = ({ const Value t155689 = P14_69929; ({ const Value t155690[] = {({ Value t155691 = add(a2_69940, Value(0.7)); add(t155691, Value(((16.0 * num(u_69943)) * num(u_69943)))); })}; invoke(t155689, NM(83), SITE(104761), t155690, uint32_t(1)); }); }); Value t155699 = ({ const Value t155692 = P14_69929; ({ const Value t155693[] = {({ Value t155694 = add(h4_69941, Value(0.6)); add(t155694, Value((13.0 * num(u_69943)))); })}; invoke(t155692, NM(241), SITE(104762), t155693, uint32_t(1)); }); }); double t155700 = ({ double t155695 = (1.0 + (4.4 * num(u_69943))); (t155695 * num(get(T4_69928, NM(235), SITE(104763)))); }); Value t155701 = ({ const Value t155696 = K_69926; ({ const Value t155697[] = {get(L3_69931, NM(274), SITE(104764)), (less(a2_69940, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_2305), Value(0.4)}; invoke(t155696, NM(234), SITE(104765), t155697, uint32_t(3)); }); }); double t155702 = (0.5 * (1.0 - num(u_69943))); f66(c2_69930, t155698, t155699, t155700, t155701, Value(t155702), Value(e_69942)); });
}
} }
}
}
(void)({ const Value t155703 = P14_69929; ({ const Value t155704[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t155705 = T4_69928; ({ const Value t155706[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t155705, NM(240), SITE(104766), t155706, uint32_t(1)); }); }), Value(false)}; invoke(t155703, NM(245), SITE(104767), t155704, uint32_t(3)); }); });
{ double e_69944 = 0.0;
for (; (e_69944 < 26.0); (e_69944 = (e_69944 + 1.0))) {
(void)({ const Value t155708 = P14_69929; ({ const Value t155709[] = {Value(((-42.0) + (e_69944 * 0.55))), Value(({ double t155712 = (0.4 + ({ double t155710 = (Jmod(e_69944, 3.0) * 1.05); (t155710 * std::sin((((e_69944 + 0.5) / 26.0) * M_PI))); })); (t155712 + (0.3 * num(({ const Value t155711[] = {Value((20.0 + e_69944))}; call(r_69933, undefined, t155711, uint32_t(1)); })))); })), Value(0.55), ({ const Value t155713 = T4_69928; ({ const Value t155714[] = {({ Value t155715 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t155715, Jmod(e_69944, 3.0)); })}; invoke(t155713, NM(240), SITE(104768), t155714, uint32_t(1)); }); }), Value(less(get(T4_69928, NM(235), SITE(104769)), Value(3.0), 1))}; invoke(t155708, NM(231), SITE(104770), t155709, uint32_t(5)); }); });
} }
(void)({ const Value t155716 = K_69926; ({ const Value t155717[] = {made(SHAPE(1768), {TX(1997), get(i_69927, NM(106), SITE(104771)), ({ Value t155718 = get(i_69927, NM(77), SITE(104772)); add(t155718, Value((num(get(P14_69929, NM(114), SITE(104773))) * (-50.0)))); }), get(P14_69929, NM(114), SITE(104774)), Value(0.0), Value(8.3), TX(8045), TX(8046), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69927, NM(108), SITE(104775))) - 2.0)), Value(function(w11375, "", 1, {K_69926, i_69927}, 2))}; invoke(t155716, NM(1473), SITE(104776), t155717, uint32_t(3)); }); });
if (less(get(L3_69931, NM(203), SITE(104777)), Value(0.01), 1)) {
(void)({ const Value t155719[] = {K_69926, P14_69929, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2289, undefined, t155719, uint32_t(6)); });
}
return undefined;
}
// X 77673
Value f11442(double a2_70466, Value K_70456, Value i_70457, Value d_70460) { 
return ({ const Value t157012 = K_70456; ({ const Value t157013[] = {({ Value t157014 = get(i_70457, NM(77), SITE(105555)); add(t157014, Value((num(d_70460) * a2_70466))); }), get(i_70457, NM(108), SITE(105556))}; invoke(t157012, NM(296), SITE(105557), t157013, uint32_t(2)); }); });
}
// faded 78384
Value w11512(const Call& c) { (void)c;     Value K_70966 = c[0]; Value a2_70967 = c[1]; Value f3_70968 = c[2]; 
Value g_70969 = get(get(K_70966, NM(128), SITE(106528)), NM(45), SITE(106529));
(void)({ Value t158685 = get(K_70966, NM(128), SITE(106530)); ({ const double t158684 = (num(g_70969) * num(a2_70967)); set(t158685, NM(45), Value(t158684), SITE(106531)); t158684; }); });
(void)call(f3_70968, undefined, nullptr, uint32_t(0));
(void)({ const Value t158686 = g_70969; set(get(K_70966, NM(128), SITE(106532)), NM(45), t158686, SITE(106533)); t158686; });
return undefined;
}
// dry 79136
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value d_71300 = c[0]; 
return Value(((0.2 * num(({ const Value t159322[] = {d_71300}; call(G.rainNorth_2402, undefined, t159322, uint32_t(1)); }))) - 0.4));
}
// function 81959
Value w11778(const Call& c) { (void)c;     Value y_71958 = c[0]; 
return listed({listed({Value((-138.0)), y_71958}), listed({Value((88.0 - ((num(y_71958) - 18.0) * 0.6))), y_71958})});
}
// function 82976
Value w11864(const Call& c) { (void)c;   const Value K_72694 = c.fn->held_()[0]; const Value q2_72695 = c.fn->held_()[1];  Value X_72698 = c[0]; 
return ({ const Value t163134 = get(K_72694, NM(78), SITE(109137)); ({ const Value t163135[] = {X_72698, get(q2_72695, NM(108), SITE(109138))}; invoke(t163134, NM(53), SITE(109139), t163135, uint32_t(2)); }); });
}
// vulturemeal 83158
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value K_72840 = c[0]; Value q2_72841 = c[1]; Value T4_72842 = c[2]; 
{ double j_72843 = 0.0;
for (; (j_72843 < 4.0); (j_72843 = (j_72843 + 1.0))) {
{
Value P14_72844 = ({ const Value t163553[] = {K_72840, ({ Value t163555 = get(T4_72842, NM(7), SITE(109426)); add(t163555, Value(({ double t163554 = ((j_72843 - 1.5) * 0.8); (t163554 * num(get(T4_72842, NM(235), SITE(109427)))); }))); }), get(T4_72842, NM(8), SITE(109428)), get(T4_72842, NM(235), SITE(109429)), get(T4_72842, NM(239), SITE(109430)), Value((truthy(double(i32(j_72843) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t163553, uint32_t(6)); }); double peck_72845 = (Jmax(0.0, std::sin(({ double t163556 = (num(get(K_72840, NM(123), SITE(109431))) * 2.0); (t163556 + (j_72843 * 2.0)); }))) * 0.2);
(void)({ const Value t163557 = P14_72844; ({ const Value t163558[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_72845))})})}), ({ const Value t163559 = T4_72842; ({ const Value t163560[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t163559, NM(161), SITE(109432), t163560, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_72842, NM(235), SITE(109433))))))}; invoke(t163557, NM(246), SITE(109434), t163558, uint32_t(3)); }); });
(void)({ const Value t163561 = P14_72844; ({ const Value t163562[] = {Value(0.38), Value((0.52 - peck_72845)), Value(0.06), ({ const Value t163563 = T4_72842; ({ const Value t163564[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t163563, NM(161), SITE(109435), t163564, uint32_t(1)); }); }), Value(false)}; invoke(t163561, NM(231), SITE(109436), t163562, uint32_t(5)); }); });
(void)({ const Value t163565 = P14_72844; ({ const Value t163566[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_72845))}), listed({Value(0.52), Value((0.45 - peck_72845))})})}), ({ const Value t163567 = T4_72842; ({ const Value t163568[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t163567, NM(161), SITE(109437), t163568, uint32_t(1)); }); }), Value(1.1)}; invoke(t163565, NM(246), SITE(109438), t163566, uint32_t(3)); }); });
(void)({ const Value t163569 = P14_72844; ({ const Value t163570[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t163571 = T4_72842; ({ const Value t163572[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t163571, NM(161), SITE(109439), t163572, uint32_t(1)); }); })}; invoke(t163569, NM(481), SITE(109440), t163570, uint32_t(2)); }); });
(void)({ const Value t163573 = P14_72844; ({ const Value t163574[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_72842, NM(239), SITE(109441))}; invoke(t163573, NM(246), SITE(109442), t163574, uint32_t(2)); }); });
}
} }
return undefined;
}
// cranes 83234
Value w11898(const Call& c) { (void)c;     Value K_72904 = c[0]; Value q2_72905 = c[1]; Value T4_72906 = c[2]; 
double n3_72907 = (2.0 + double(i32((num(({ const Value t163760 = T4_72906; ({ const Value t163761[] = {Value(1.0)}; invoke(t163760, NM(126), SITE(109560), t163761, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_72908 = 0.0;
for (; (j_72908 < n3_72907); (j_72908 = (j_72908 + 1.0))) {
(void)({ const Value t163763 = K_72904; ({ const Value t163764[] = {TX(8320), ({ Value t163767 = ({ Value t163765 = get(q2_72905, NM(77), SITE(109561)); add(t163765, Value((j_72908 * 1.7))); }); add(t163767, Value((0.4 * std::sin(({ double t163766 = (num(get(K_72904, NM(123), SITE(109562))) * 0.25); (t163766 + j_72908); }))))); }), ({ Value t163768 = get(q2_72905, NM(108), SITE(109563)); add(t163768, Value((0.6 * j_72908))); }), made(SHAPE(1621), {Value((less(({ const Value t163769 = T4_72906; ({ const Value t163770[] = {Value(2.0)}; invoke(t163769, NM(126), SITE(109564), t163770, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8321)})}; invoke(t163763, NM(944), SITE(109565), t163764, uint32_t(4)); }); });
} }
if (less(({ const Value t163771 = T4_72906; ({ const Value t163772[] = {Value(5.0)}; invoke(t163771, NM(126), SITE(109566), t163772, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t163773 = K_72904; ({ const Value t163774[] = {TX(563), add(get(q2_72905, NM(77), SITE(109567)), Value(0.8)), Value((num(get(q2_72905, NM(108), SITE(109568))) - 0.3)), made(SHAPE(1814), {Value(1.0), TX(1167), Value(0.5)})}; invoke(t163773, NM(944), SITE(109569), t163774, uint32_t(4)); }); });
}
return undefined;
}
// lev_ 83343
Value w11910(const Call& c) { (void)c;     Value K_72990 = c[0]; Value X_72991 = c[1]; 
return ({ Value t164038 = ({ const Value t164035 = ({ const Value t164034 = ({ Value t164027; t164027 = ({ const Value t164029 = get(({ Value t164028 = get(K_72990, NM(372), SITE(109760)); element(t164028, get(K_72990, NM(373), SITE(109761))); }), NM(421), SITE(109762)); if (t164029.none()) goto L164026; get(t164029, NM(422), SITE(109763)); }); L164026: t164027; }); truthy(t164034) ? t164034 : ({ Value t164031; t164031 = ({ const Value t164033 = get(({ Value t164032 = get(K_72990, NM(372), SITE(109764)); element(t164032, get(K_72990, NM(375), SITE(109765))); }), NM(421), SITE(109766)); if (t164033.none()) goto L164030; get(t164033, NM(422), SITE(109767)); }); L164030: t164031; }); }); truthy(t164035) ? t164035 : Value(0.0); }); add(t164038, Value(Jmax(0.0, (num(({ const Value t164036 = get(K_72990, NM(119), SITE(109768)); ({ const Value t164037[] = {X_72991}; invoke(t164036, NM(40), SITE(109769), t164037, uint32_t(1)); }); })) - 5.5)))); });
}
// D9 85036
double f12016(Value x_73678) { Globals& G = *now_; 
double a2_73679 = std::fabs(num(x_73678));
return ((a2_73679 < 183.0) ? 57.0 : ({ double t166071 = (57.0 * (1.0 - num(({ const Value t166069[] = {Value(a2_73679), Value(183.0), Value(2100.0)}; call(G.ease_223, undefined, t166069, uint32_t(3)); })))); (t166071 + (6.0 * num(({ const Value t166070[] = {Value(a2_73679), Value(1500.0), Value(2100.0)}; call(G.ease_223, undefined, t166070, uint32_t(3)); })))); }));
}
// species 86416
Value w12156(const Call& c) { (void)c;     Value r_74434 = c[0]; 
return (less(r_74434, Value(0.34), 0) ? listed({TX(8359), Value(6.0), Value(13.0)}) : (less(r_74434, Value(0.6), 0) ? listed({TX(2059), Value(4.0), Value(9.0)}) : (less(r_74434, Value(0.84), 0) ? listed({TX(8392), Value(1.4), Value(2.4)}) : listed({TX(2095), Value(2.0), Value(4.0)}))));
}
// function 86819
Value w12185(const Call& c) { (void)c;     Value e_74463 = c[0]; 
return Value(less(get(e_74463, NM(203), SITE(112063)), Value(0.1), 1));
}
// boat 88397
Value w12343(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75198 = c[0]; Value w_75199 = c[1]; Value h4_75200 = c[2]; Value sd_75201 = c[3]; 
Value q2_75202 = ({ Value t169651 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169651, double(i32(num(sd_75201)) & i32(3.0))); });
(void)({ const Value t169652 = B12_75198; ({ const Value t169653[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_75202}; invoke(t169652, NM(245), SITE(112786), t169653, uint32_t(2)); }); });
(void)({ const Value t169654 = B12_75198; ({ const Value t169655[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2700, Value(0.12)}; invoke(t169654, NM(48), SITE(112787), t169655, uint32_t(3)); }); });
(void)({ const Value t169656 = B12_75198; ({ const Value t169657[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2720, Value(0.11)}; invoke(t169656, NM(48), SITE(112788), t169657, uint32_t(3)); }); });
(void)({ const Value t169658 = B12_75198; ({ const Value t169659[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t169658, NM(245), SITE(112789), t169659, uint32_t(3)); }); });
return undefined;
}
// css32 89294
Value w12423(const Call& c) { (void)c;     Value q2_75473 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_75473, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75473, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75473, 2.0))) | i32(0.0))), TX(21)});
}
// KIOSK 89295
Value w12424(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75474 = c[0]; Value w_75475 = c[1]; Value h4_75476 = c[2]; Value sd_75477 = c[3]; 
Value q2_75478 = ({ Value t170240 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t170240, Jmod(num(sd_75477), 3.0)); });
(void)({ const Value t170241 = B12_75474; ({ const Value t170242[] = {Value(((-num(w_75475)) / 2.0)), Value(0.0), w_75475, Value(1.1), q2_75478}; invoke(t170241, NM(82), SITE(113222), t170242, uint32_t(5)); }); });
(void)({ const Value t170243 = B12_75474; ({ const Value t170244[] = {Value((((-num(w_75475)) / 2.0) + 0.1)), Value(1.1), Value((num(w_75475) - 0.2)), Value(1.2), ({ const Value t170245 = B12_75474; ({ const Value t170246[] = {G.WARM18_2680, Value(0.95), Value(0.4)}; invoke(t170245, NM(101), SITE(113223), t170246, uint32_t(3)); }); }), Value(0.5)}; invoke(t170243, NM(82), SITE(113224), t170244, uint32_t(6)); }); });
(void)({ const Value t170247 = B12_75474; ({ const Value t170248[] = {listed({listed({Value((((-num(w_75475)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_75475)) / 2.0)), Value(2.9)}), listed({Value((num(w_75475) / 2.0)), Value(2.9)}), listed({Value(((num(w_75475) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2687, 2.0)}; invoke(t170247, NM(245), SITE(113225), t170248, uint32_t(2)); }); });
{ double i_75479 = 0.0;
for (; (i_75479 < 6.0); (i_75479 = (i_75479 + 1.0))) {
(void)({ const Value t170250 = B12_75474; ({ const Value t170251[] = {Value(({ double t170253 = (((-num(w_75475)) / 2.0) + 0.4); (t170253 + (({ double t170252 = i_75479; (t170252 * (num(w_75475) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t170254 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t170254, double(i32(num(add(Value(i_75479), sd_75477))) & i32(3.0))); })}; invoke(t170250, NM(231), SITE(113226), t170251, uint32_t(4)); }); });
} }
(void)({ const Value t170255 = B12_75474; ({ const Value t170256[] = {({ Value t170257 = listed({TX(7183), TX(8494), TX(6707)}); element(t170257, Jmod(num(sd_75477), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B12_75474, NM(115), SITE(113227))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t170255, NM(37), SITE(113228), t170256, uint32_t(5)); }); });
return undefined;
}
// PX 89612
Value w12438(const Call& c) { (void)c;   const double S37_75527 = num(c.fn->held_()[0]);  Value x_75530 = c[0]; 
return Value((num(x_75530) * S37_75527));
}
// dusty 89663
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value K_75541 = c[0]; Value P14_75542 = c[1]; Value x_75543 = c[2]; Value y_75544 = c[3]; Value r_75545 = c[4]; Value m3_75546 = c[5]; Value k_75547 = c[6]; Value t170385 = c[7]; if (t170385.undef()) t170385 = Value(5.0); Value n3_75548 = t170385; 
({ const Value t170386 = G.fumes_2752; const Value t170388 = get(t170386, NM(115), SITE(113321)); const double t170389 = (num(t170388) + 1.0); set(t170386, NM(115), Value(t170389), SITE(113322)); t170389; });
{ double i_75549 = 0.0;
for (; less(Value(i_75549), n3_75548, 0); (i_75549 = (i_75549 + 1.0))) {
{
Value u_75550 = ({ Value t170392 = get(K_75541, NM(123), SITE(113323)); double t170393 = i_75549; f58(t170392, 0.12, t170393, n3_75548, ({ const Value t170391[] = {k_75547, Value(9.0)}; call(G.hash_224, undefined, t170391, uint32_t(2)); })); });
(void)({ const Value t170394[] = {K_75541, ({ const Value t170395 = P14_75542; ({ const Value t170396[] = {({ Value t170398 = add(x_75543, Value((((num(({ const Value t170397[] = {k_75547, Value(i_75549)}; call(G.hash_224, undefined, t170397, uint32_t(2)); })) - 0.5) * 2.0) * num(r_75545)))); add(t170398, Value((num(u_75550) * 1.6))); })}; invoke(t170395, NM(83), SITE(113324), t170396, uint32_t(1)); }); }), ({ const Value t170399 = P14_75542; ({ const Value t170400[] = {add(y_75544, Value(((num(u_75550) * num(r_75545)) * 1.6)))}; invoke(t170399, NM(241), SITE(113325), t170400, uint32_t(1)); }); }), Value((({ double t170401 = (num(r_75545) * 0.5); (t170401 + (num(r_75545) * num(u_75550))); }) * num(m3_75546))), ({ const Value t170402 = K_75541; ({ const Value t170403[] = {({ const Value t170404 = get(K_75541, NM(171), SITE(113326)); ({ const Value t170405[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t170404, NM(267), SITE(113327), t170405, uint32_t(1)); }); }), get(get(K_75541, NM(171), SITE(113328)), NM(78), SITE(113329)), Value(0.15)}; invoke(t170402, NM(234), SITE(113330), t170403, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_75550)))))}; call(G.glow2_2239, undefined, t170394, uint32_t(6)); });
}
} }
return undefined;
}
// function 90241
Value w12451(const Call& c) { (void)c;   const Value K_75556 = c.fn->held_()[0];  Value h4_75558 = c[0]; 
return Value((({ Value t170415 = get(K_75556, NM(117), SITE(113339)); less(t170415, add(get(h4_75558, NM(95), SITE(113340)), Value(14.0)), 1); }) && ({ Value t170416 = get(K_75556, NM(118), SITE(113341)); less(t170416, Value((num(get(h4_75558, NM(96), SITE(113342))) - 14.0)), 0); })));
}
// function 90533
Value w12466(const Call& c) { (void)c;      
return Value(0.0);
}
// arc2 91734
Value f12529(double k_75823, double a2_75824, Value c2_75812, Value X_75815, double R3_75817, Value y_75819, double H6_75818) { if (missing(a2_75824)) a2_75824 = 0.0; 
(void)({ const Value t171016 = c2_75812; invoke(t171016, NM(159), SITE(113663), nullptr, uint32_t(0)); });
{ double e_75825 = 0.0;
for (; (e_75825 <= 28.0); (e_75825 = (e_75825 + 1.0))) {
{
double u_75826 = (M_PI * (1.0 - (e_75825 / 28.0)));
(void)({ const Value t171018 = c2_75812; ({ const Value t171019[] = {add(X_75815, Value(((std::cos(u_75826) * R3_75817) * k_75823))), Value(((num(y_75819) - ((Jpow(std::sin(u_75826), 0.86) * H6_75818) * k_75823)) + a2_75824))}; invoke(t171018, NM(165), SITE(113664), t171019, uint32_t(2)); }); });
}
} }
(void)({ const Value t171020 = c2_75812; invoke(t171020, NM(164), SITE(113665), nullptr, uint32_t(0)); });
return undefined;
}
// H6 92384
double f12566(Value u_76137) { 
return (5.1 + (0.7 * num(u_76137)));
}
Value w12566(const Call& c) { (void)c;  return Value(f12566(c[0])); }
// function 93261
Value w12629(const Call& c) { (void)c;   const Value A3_76459 = c.fn->held_()[0]; const Value B12_76460 = c.fn->held_()[1];  Value __76465 = c[0]; Value e_76466 = c[1]; 
return f12628(Value((num(e_76466) / 16.0)), A3_76459, B12_76460);
}
// sugi 94165
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76986 = c[0]; 
Value m3_76987 = listed({({ const Value t173942[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2249, undefined, t173942, uint32_t(6)); })}); double n3_76988 = 9.0;
{ double i_76990 = 0.0;
for (; (i_76990 < n3_76988); (i_76990 = (i_76990 + 1.0))) {
{
double u_76991 = (i_76990 / (n3_76988 - 1.0)); double w_76992 = ((0.15 * Jpow((1.0 - u_76991), 0.72)) + 0.018);
for (Walk t173944(listed({Value((-1.0)), Value(1.0)})); t173944.next();) { Value d_76993 = t173944.now();
(void)({ const Value t173945 = m3_76987; ({ const Value t173946[] = {({ const Value t173947[] = {add(Value(({ double t173948 = (num(s2_76986) * 7.0); (t173948 + (i_76990 * 3.0)); })), d_76993), Value(({ double t173950 = (num(d_76993) * w_76992); (t173950 * (0.42 + (0.3 * num(({ const Value t173949[] = {s2_76986, Value(i_76990), add(d_76993, Value(2.0))}; call(G.hash_224, undefined, t173949, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_76991))), Value((w_76992 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2252, undefined, t173947, uint32_t(7)); })}; invoke(t173945, NM(2), SITE(115361), t173946, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t173951 = m3_76987; ({ const Value t173952[] = {({ const Value t173953[] = {s2_76986, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2252, undefined, t173953, uint32_t(7)); })}; invoke(t173951, NM(2), SITE(115362), t173952, uint32_t(1)); }); });
Value g_76989 = ({ const Value t173954[] = {m3_76987}; call(G.many3_2248, undefined, t173954, uint32_t(1)); });
(void)({ const Value t173955 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_76989, NM(209), t173955, SITE(115363)); t173955; });
(void)({ const double t173956 = 24.0; set(g_76989, NM(1417), Value(t173956), SITE(115364)); t173956; });
(void)({ const Value t173957 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_76989, NM(337), t173957, SITE(115365)); t173957; });
return g_76989;
}
// function 94820
Value w12771(const Call& c) { (void)c;   const Value f3_77210 = c.fn->held_()[0]; const Value a2_77213 = c.fn->held_()[1]; const Value w_77214 = c.fn->held_()[2]; const Value s2_77215 = c.fn->held_()[3]; const Value X_77216 = c.fn->held_()[4]; const Value o_77217 = c.fn->held_()[5];  Value K2_77218 = c[0]; Value P15_77219 = c[1]; 
(void)({ const double t174352 = 0.8; set(get(K2_77218, NM(128), SITE(115518)), NM(162), Value(t174352), SITE(115519)); t174352; });
(void)({ Arr* t174353 = array(7); t174353->push(K2_77218); t174353->push(P15_77219); t174353->push(a2_77213); t174353->push(w_77214); t174353->push(s2_77215); t174353->push(X_77216); spread(t174353, o_77217); const Value t174353r = call(f3_77210, undefined, t174353->a, uint32_t(t174353->n)); keep(t174353); t174353r; });
return undefined;
}
// function 94823
Value w12772(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77212 = c.fn->held_()[0];  Value K2_77220 = c[0]; 
return ({ const Value t174354[] = {K2_77220, ({ const Value t174355 = P14_77212; ({ const Value t174356[] = {Value(0.0)}; invoke(t174355, NM(83), SITE(115520), t174356, uint32_t(1)); }); }), ({ const Value t174357 = P14_77212; ({ const Value t174358[] = {Value(0.0)}; invoke(t174357, NM(241), SITE(115521), t174358, uint32_t(1)); }); }), get(P14_77212, NM(235), SITE(115522)), get(P14_77212, NM(239), SITE(115523))}; call(G.pen6_2953, undefined, t174354, uint32_t(5)); });
}
// trees 96343
Value w12836(const Call& c) { (void)c;     Value K_77546 = c[0]; Value P14_77547 = c[1]; Value l_77548 = c[2]; Value seed2_77549 = c[3]; 
return ({ const Value t174821 = l_77548; ({ const Value t174822[] = {Value(function(w12837, "", 2, {K_77546, P14_77547, seed2_77549}, 2))}; invoke(t174821, NM(21), SITE(115745), t174822, uint32_t(1)); }); });
}
// function 97095
Value w12850(const Call& c) { (void)c;   const Value k_77665 = c.fn->held_()[0];  Value q2_77667 = c[0]; Value e_77668 = c[1]; 
return Value(((num(q2_77667) - ((num(k_77665) * (num(e_77668) - 15.0)) * 100.0)) - 2.0));
}
// plain6 97941
Value w12929(const Call& c) { (void)c;     Value q2_78290 = c[0]; 
return Value((((less(get(q2_78290, NM(550), SITE(116861)), Value(0.5), 1) && less(get(q2_78290, NM(115), SITE(116862)), Value(1.02), 0)) && less(get(q2_78290, NM(235), SITE(116863)), Value(1.02), 0)) && equal(get(q2_78290, NM(4), SITE(116864)), Value(0.0))));
}
// routesign 98369
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K_78521 = c[0]; Value q2_78522 = c[1]; Value T4_78523 = c[2]; 
Value P14_78524 = ({ const Value t177581[] = {K_78521, T4_78523}; call(G.at7_3108, undefined, t177581, uint32_t(2)); }); Value f3_78525 = ({ const Value t177582[] = {K_78521}; call(G.near6_2235, undefined, t177582, uint32_t(1)); }); const Value t177585 = listOf(({ Value t177584 = G.ROUTES_3122; element(t177584, ({ const Value t177583[] = {get(q2_78522, NM(110), SITE(117194)), Value(8.0)}; call(G.mod2_3016, undefined, t177583, uint32_t(2)); })); })); Value near1_78526 = element(t177585, 0.0); Value far1_78527 = element(t177585, 1.0); Value gap3_78528 = element(t177585, 2.0); Value no_78529 = element(t177585, 3.0); Value n3_78530 = ({ Value t177587; t177587 = ({ const Value t177591 = ({ Value t177590 = get(get(get(K_78521, NM(119), SITE(117195)), NM(78), SITE(117196)), NM(392), SITE(117197)); element(t177590, get(({ const Value t177588 = get(K_78521, NM(119), SITE(117198)); ({ const Value t177589[] = {get(q2_78522, NM(77), SITE(117199))}; invoke(t177588, NM(53), SITE(117200), t177589, uint32_t(1)); }); }), NM(376), SITE(117201))); }); if (t177591.none()) goto L177586; get(t177591, NM(414), SITE(117202)); }); L177586: t177587; });
double w_78531 = 3.4; Value col_78532 = (truthy(n3_78530) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W8_78533 = ({ const Value t177592[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78525, undefined, t177592, uint32_t(1)); });
(void)({ const Value t177593 = P14_78524; ({ const Value t177594[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t177595[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78525, undefined, t177595, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_78524, NM(235), SITE(117203))))))}; invoke(t177593, NM(246), SITE(117204), t177594, uint32_t(3)); }); });
(void)({ const Value t177596[] = {K_78521, P14_78524, Value(((-w_78531) / 2.0)), Value(2.3), Value(w_78531), Value(1.7), col_78532}; call(G.blue_3119, undefined, t177596, uint32_t(7)); });
{ double e_78534 = 0.0;
for (; (e_78534 < 2.0); (e_78534 = (e_78534 + 1.0))) {
{
const Value t177599 = listOf(({ Value t177598 = G.PLACES4_3121; element(t177598, (truthy(e_78534) ? far1_78527 : near1_78526)); })); Value jp_78535 = element(t177599, 0.0); Value en_78536 = element(t177599, 1.0); double y_78537 = (3.32 - (e_78534 * 0.74)); double km_78538 = ({ double t177601 = (3.0 + double(i32((num(({ const Value t177600[] = {get(q2_78522, NM(110), SITE(117205)), Value(8.0)}; call(G.hash_224, undefined, t177600, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t177601 + (e_78534 * num(gap3_78528))); });
(void)({ const Value t177602 = P14_78524; ({ const Value t177603[] = {jp_78535, Value((-1.5)), Value(y_78537), Value(0.42), W8_78533, TX(12)}; invoke(t177602, NM(37), SITE(117206), t177603, uint32_t(6)); }); });
(void)({ const Value t177604 = P14_78524; ({ const Value t177605[] = {en_78536, Value((-0.42)), Value((y_78537 + 0.04)), Value(0.22), W8_78533, TX(12)}; invoke(t177604, NM(37), SITE(117207), t177605, uint32_t(6)); }); });
(void)({ const Value t177606 = P14_78524; ({ const Value t177607[] = {add(Value(km_78538), TX(2)), Value(1.52), Value(y_78537), Value(0.36), W8_78533, TX(9)}; invoke(t177606, NM(37), SITE(117208), t177607, uint32_t(6)); }); });
}
} }
(void)({ const Value t177608 = P14_78524; ({ const Value t177609[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t177610[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78525, undefined, t177610, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_78524, NM(235), SITE(117209))))))}; invoke(t177608, NM(246), SITE(117210), t177609, uint32_t(3)); }); });
(void)({ const Value t177611 = P14_78524; ({ const Value t177612[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t177613[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78525, undefined, t177613, uint32_t(1)); })}; invoke(t177611, NM(245), SITE(117211), t177612, uint32_t(2)); }); });
(void)({ const Value t177614 = P14_78524; ({ const Value t177615[] = {Value(toStr(no_78529)), Value(0.0), Value(1.78), Value(0.27), W8_78533}; invoke(t177614, NM(37), SITE(117212), t177615, uint32_t(5)); }); });
return undefined;
}
// potplants 98726
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value K_78789 = c[0]; Value q2_78790 = c[1]; Value T4_78791 = c[2]; 
Value P14_78792 = ({ const Value t178418[] = {K_78789, T4_78791}; call(G.at7_3108, undefined, t178418, uint32_t(2)); }); Value f3_78793 = ({ const Value t178419[] = {K_78789}; call(G.near6_2235, undefined, t178419, uint32_t(1)); }); double n3_78794 = 6.0; Value d_78795 = ({ const Value t178420[] = {K_78789}; call(G.dayOf2_2950, undefined, t178420, uint32_t(1)); });
(void)({ const Value t178421 = T4_78791; ({ const Value t178422[] = {get(T4_78791, NM(7), SITE(117671)), get(T4_78791, NM(8), SITE(117672)), Value(1.7)}; invoke(t178421, NM(315), SITE(117673), t178422, uint32_t(3)); }); });
{ double e_78796 = 0.0;
for (; (e_78796 < n3_78794); (e_78796 = (e_78796 + 1.0))) {
{
double a2_78797 = ((e_78796 - ((n3_78794 - 1.0) / 2.0)) * 0.55); double h4_78798 = (0.5 + (0.6 * num(({ const Value t178424[] = {get(q2_78790, NM(110), SITE(117674)), Value(e_78796)}; call(G.hash_224, undefined, t178424, uint32_t(2)); }))));
(void)({ const Value t178425 = P14_78792; ({ const Value t178426[] = {Value((a2_78797 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t178427[] = {({ Value t178430 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t178430, ({ const Value t178428[] = {({ Value t178429 = get(q2_78790, NM(110), SITE(117675)); add(t178429, Value(e_78796)); }), Value(3.0)}; call(G.mod2_3016, undefined, t178428, uint32_t(2)); })); })}; call(f3_78793, undefined, t178427, uint32_t(1)); })}; invoke(t178425, NM(82), SITE(117676), t178426, uint32_t(5)); }); });
(void)({ const Value t178431 = P14_78792; ({ const Value t178432[] = {({ const Value t178433[] = {({ Value t178434 = get(q2_78790, NM(110), SITE(117677)); add(t178434, Value(e_78796)); }), Value(a2_78797), Value((0.28 + (h4_78798 * 0.5))), Value(0.26), Value((h4_78798 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2252, undefined, t178433, uint32_t(7)); }), ({ const Value t178435[] = {({ Value t178436 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t178436, Jmod(e_78796, 3.0)); })}; call(f3_78793, undefined, t178435, uint32_t(1)); }), Value(less(get(P14_78792, NM(235), SITE(117678)), Value(12.0), 1))}; invoke(t178431, NM(245), SITE(117679), t178432, uint32_t(3)); }); });
if ((less(({ const Value t178437[] = {get(q2_78790, NM(110), SITE(117680)), Value(e_78796), Value(4.0)}; call(G.hash_224, undefined, t178437, uint32_t(3)); }), Value(0.6), 0) && less(get(K_78789, NM(332), SITE(117681)), Value(0.3), 0))) {
{ double k_78799 = 0.0;
for (; (k_78799 < 4.0); (k_78799 = (k_78799 + 1.0))) {
(void)({ const Value t178439 = P14_78792; ({ const Value t178440[] = {Value((a2_78797 + (0.28 * (num(({ const Value t178441[] = {get(q2_78790, NM(110), SITE(117682)), Value(e_78796), Value((k_78799 + 5.0))}; call(G.hash_224, undefined, t178441, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_78798 * (0.25 + (0.5 * num(({ const Value t178442[] = {get(q2_78790, NM(110), SITE(117683)), Value(e_78796), Value((k_78799 + 9.0))}; call(G.hash_224, undefined, t178442, uint32_t(3)); }))))))), Value(0.055), ({ const Value t178443[] = {((less(d_78795, Value(154.0), 1) && less(d_78795, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_78795, Value(200.0), 1) && less(d_78795, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t178444 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t178444, Jmod(k_78799, 3.0)); })))}; call(f3_78793, undefined, t178443, uint32_t(1)); }), Value(false)}; invoke(t178439, NM(231), SITE(117684), t178440, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// deers 99017
Value w13042(const Call& c) { (void)c;     Value K_78997 = c[0]; Value q2_78998 = c[1]; Value T4_78999 = c[2]; 
double n3_79000 = (2.0 + double(i32((num(({ const Value t179051 = T4_78999; ({ const Value t179052[] = {Value(1.0)}; invoke(t179051, NM(126), SITE(118048), t179052, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79001 = 0.0;
for (; (j_79001 < n3_79000); (j_79001 = (j_79001 + 1.0))) {
(void)({ const Value t179054 = K_78997; ({ const Value t179055[] = {TX(8681), ({ Value t179059 = ({ Value t179056 = get(q2_78998, NM(77), SITE(118049)); add(t179056, Value(((j_79001 - (n3_79000 / 2.0)) * 2.0))); }); add(t179059, ({ const Value t179057 = T4_78999; ({ const Value t179058[] = {Value((3.0 + j_79001))}; invoke(t179057, NM(126), SITE(118050), t179058, uint32_t(1)); }); })); }), Value(({ Value t179060 = get(q2_78998, NM(108), SITE(118051)); (num(t179060) - (0.6 * double(i32(j_79001) & i32(1.0)))); })), made(SHAPE(1919), {Value((less(({ const Value t179061 = T4_78999; ({ const Value t179062[] = {Value((8.0 + j_79001))}; invoke(t179061, NM(126), SITE(118052), t179062, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t179063 = (num(get(K_78997, NM(123), SITE(118053))) * 0.23); (t179063 + (j_79001 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8682), TX(8683), Value(((j_79001 == (n3_79000 - 1.0)) ? 0.7 : 1.0)), Value(({ double t179064 = (num(get(K_78997, NM(123), SITE(118054))) * 3.0); (t179064 + j_79001); }))})}; invoke(t179054, NM(944), SITE(118055), t179055, uint32_t(4)); }); });
} }
return undefined;
}
// one 100755
Value w13190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79641 = c[0]; 
Value c2_79642 = get(get(self, NM(219), SITE(118815)), NM(128), SITE(118816)); double z_79643 = 150.0; double n3_79644 = 8.0; double T4_79645 = ({ double t180283 = G.TREE_3193; (t180283 * num(get(q2_79641, NM(177), SITE(118817)))); }); double high4_79646 = 10.0; double k_79647 = 2.0; double m3_79648 = ((T4_79645 / k_79647) / high4_79646); Value hour_79649 = get(self, NM(102), SITE(118818));
(void)({ const double t180284 = 12.4; set(self, NM(102), Value(t180284), SITE(118819)); t180284; });
(void)({ const Value t180285 = c2_79642; ({ const Value t180286[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180285, NM(1037), SITE(118820), t180286, uint32_t(6)); }); });
(void)({ const Value t180287 = c2_79642; ({ const Value t180288[] = {Value(0.0), Value(0.0), Value(G.TREE_3193), Value(G.TREE_3193)}; invoke(t180287, NM(1768), SITE(118821), t180288, uint32_t(4)); }); });
(void)({ const Value t180289 = c2_79642; invoke(t180289, NM(31), SITE(118822), nullptr, uint32_t(0)); });
(void)({ const Value t180290 = Value(function(w13191, "", 0, {}, 2)); set(c2_79642, NM(290), t180290, SITE(118823)); t180290; });
{ Finally fin_180291([&] {
(void)eraseName(c2_79642, NM(290));
(void)({ const Value t180292 = c2_79642; invoke(t180292, NM(38), SITE(118824), nullptr, uint32_t(0)); });
(void)({ const Value t180293 = hour_79649; set(self, NM(102), t180293, SITE(118825)); t180293; });
});
try {
(void)({ const Value t180295 = self; ({ const Value t180296[] = {c2_79642, Value(1200.0), Value(900.0), made(SHAPE(1931), {({ const Value t180297 = get(self, NM(53), SITE(118826)); !t180297.none() ? t180297 : Value(0.0); }), Value(((m3_79648 * z_79643) / 30.0)), Value(1.0)}), Value(function(w13192, "", 1, {c2_79642, Value(n3_79644), Value(z_79643), q2_79641, Value(high4_79646), Value(k_79647)}, 2))}; invoke(t180295, NM(2004), SITE(118827), t180296, uint32_t(5)); }); });
}
 catch (Thrown& t180294) { (void)t180294; Value e_79661 = t180294.v;
(void)({ const Value t180298 = global(NM(2276), SITE(118828)); ({ const Value t180299[] = {TX(256), get(q2_79641, NM(64), SITE(118829)), get(e_79661, NM(2593), SITE(118830))}; invoke(t180298, NM(36), SITE(118831), t180299, uint32_t(3)); }); });
} }
(void)({ const Value t180300 = get(self, NM(312), SITE(118832)); ({ const Value t180301[] = {get(self, NM(2632), SITE(118833)), get(c2_79642, NM(1495), SITE(118834)), Value(({ double t180302 = Jmod(num(get(q2_79641, NM(115), SITE(118835))), 8.0); (t180302 * G.TREE_3193); })), Value(({ double t180303 = double(i32(num(get(q2_79641, NM(115), SITE(118836)))) >> (u32(3.0) & 31)); (t180303 * G.TREE_3193); })), Value(false)}; invoke(t180300, NM(161), SITE(118837), t180301, uint32_t(5)); }); });
return undefined;
}
// constructor 101383
Value w13215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_79718 = c[0]; 
(void)({ const Value t180405 = scene3_79718; set(self, NM(128), t180405, SITE(118905)); t180405; });
(void)({ const Value t180406 = construct(global(NM(396), SITE(118906)), nullptr, uint32_t(0)); set(self, NM(235), t180406, SITE(118907)); t180406; });
return self;
}
// closer 101434
Value w13221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79757 = c[0]; Value F6_79758 = c[1]; 
if (truthy(({ const bool t180486 = less(get(g_79757, NM(108), SITE(118957)), Value(200.0), 0); t180486 ? Value(t180486) : get(F6_79758, NM(131), SITE(118958)); }))) {
return get(g_79757, NM(108), SITE(118959));
}
Value c2_79759 = get(self, NM(128), SITE(118960)); Value w_79760 = get(c2_79759, NM(4), SITE(118961)); double a2_79761 = ({ Value t180487 = get(g_79757, NM(77), SITE(118962)); (num(t180487) - num(get(F6_79758, NM(345), SITE(118963)))); }); Value b_79762 = ({ Value t180488 = get(g_79757, NM(77), SITE(118964)); add(t180488, get(F6_79758, NM(345), SITE(118965))); });
if (truthy(({ const Value t180491 = ({ const Value t180489 = w_79760; ({ const Value t180490[] = {Value((a2_79761 - 900.0)), b_79762, TX(52)}; invoke(t180489, NM(74), SITE(118966), t180490, uint32_t(3)); }); }); ({ const Value t180492[] = {Value(function(w13222, "", 1, {Value(a2_79761)}, 2))}; invoke(t180491, NM(55), SITE(118967), t180492, uint32_t(1)); }); }))) {
return get(g_79757, NM(108), SITE(118968));
}
Value S37_79763 = ({ const Value t180497 = ({ const Value t180495 = ({ const Value t180493 = w_79760; ({ const Value t180494[] = {Value((a2_79761 - 100.0)), add(b_79762, Value(100.0)), TX(172)}; invoke(t180493, NM(74), SITE(118969), t180494, uint32_t(3)); }); }); ({ const Value t180496[] = {Value(function(w13223, "", 1, {g_79757}, 2))}; invoke(t180495, NM(52), SITE(118970), t180496, uint32_t(1)); }); }); ({ const Value t180498[] = {Value(function(w13224, "", 1, {c2_79759}, 2))}; invoke(t180497, NM(16), SITE(118971), t180498, uint32_t(1)); }); });
for (Walk t180499(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t180499.next();) { Value z_79772 = t180499.now();
if (((less(z_79772, Value((num(get(g_79757, NM(108), SITE(118972))) - 20.0)), 0) && !truthy(({ const Value t180500 = S37_79763; ({ const Value t180501[] = {Value(function(w13226, "", 1, {z_79772}, 2))}; invoke(t180500, NM(55), SITE(118973), t180501, uint32_t(1)); }); }))) && !f13225(z_79772, a2_79761, b_79762, c2_79759))) {
return z_79772;
}
}
return get(g_79757, NM(108), SITE(118974));
}
// function 101782
Value w13269(const Call& c) { (void)c;   const Value X_80081 = c.fn->held_()[0];  Value t_80082 = c[0]; 
return Value((less(X_80081, Value((num(get(t_80082, NM(77), SITE(119223))) - 32.0)), 1) && less(X_80081, add(get(t_80082, NM(75), SITE(119224)), Value(32.0)), 0)));
}
// straw 103509
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K_80713 = c[0]; Value a2_80714 = c[1]; Value b_80715 = c[2]; 
{ double X_80716 = (std::ceil((num(a2_80714) / 1.1)) * 1.1);
for (; less(Value(X_80716), b_80715, 0); (void)(X_80716 = (X_80716 + 1.1))) {
for (Walk t182095(listed({Value(0.0), Value(0.46)})); t182095.next();) { Value y_80717 = t182095.now();
{
double e_80718 = (truthy(y_80717) ? 0.5 : 0.0); Value c2_80719 = ({ const Value t182096[] = {get(G.C2_3305, NM(3101), SITE(119823)), Value((0.84 + (0.26 * num(({ const Value t182097[] = {Value(79.0), Value(Jround((X_80716 * 10.0))), add(get(K_80713, NM(77), SITE(119824)), Value(2.0)), y_80717}; call(G.hash_224, undefined, t182097, uint32_t(4)); })))))}; call(G.dim6_3304, undefined, t182096, uint32_t(2)); });
(void)({ const Value t182098 = K_80713; ({ const Value t182099[] = {Value((X_80716 + e_80718)), Value(((X_80716 + e_80718) + 1.06)), y_80717, add(y_80717, Value(0.44)), Value(0.06), ({ const Value t182100[] = {c2_80719, Value(0.9)}; call(G.dim6_3304, undefined, t182100, uint32_t(2)); })}; invoke(t182098, NM(341), SITE(119825), t182099, uint32_t(6)); }); });
(void)({ const Value t182101 = K_80713; ({ const Value t182102[] = {Value((X_80716 + e_80718)), Value(((X_80716 + e_80718) + 1.06)), Value(0.06), Value(0.52), add(y_80717, Value(0.44)), add(y_80717, Value(0.44)), ({ const Value t182103[] = {c2_80719, Value(1.1)}; call(G.dim6_3304, undefined, t182103, uint32_t(2)); })}; invoke(t182101, NM(418), SITE(119826), t182102, uint32_t(7)); }); });
for (Walk t182104(listed({Value(0.12), Value(0.3)})); t182104.next();) { Value q2_80720 = t182104.now();
(void)({ const Value t182105 = K_80713; ({ const Value t182106[] = {Value((X_80716 + e_80718)), Value(((X_80716 + e_80718) + 1.06)), add(y_80717, q2_80720), add(add(y_80717, q2_80720), Value(0.025)), Value(0.05), ({ const Value t182107[] = {c2_80719, Value(0.66)}; call(G.dim6_3304, undefined, t182107, uint32_t(2)); })}; invoke(t182105, NM(341), SITE(119827), t182106, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// alps 105456
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81304 = c[0]; 
return (truthy(get(R3_81304, NM(1507), SITE(120730))) ? ({ const Value t183813[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_3365, undefined, t183813, uint32_t(3)); }) : null);
}
// function 105654
Value w13501(const Call& c) { (void)c;   const Value s2_81421 = c.fn->held_()[0];  Value i_81422 = c[0]; 
return Value((less(s2_81421, Value((num(get(i_81422, NM(77), SITE(120977))) - 6.0)), 1) && less(s2_81421, add(get(i_81422, NM(75), SITE(120978)), Value(6.0)), 0)));
}
// o 106408
Value w13663(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82303 = c.fn->held_()[0]; const Value z_82305 = c.fn->held_()[1];  Value f3_82319 = c[0]; 
return ({ const Value t185451 = self; ({ const Value t185452[] = {get(Q2_82303, NM(84), SITE(121744)), f3_82319, z_82305}; invoke(t185451, NM(394), SITE(121745), t185452, uint32_t(3)); }); });
}
// pools 106500
Value w13717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82492 = c[0]; Value h4_82493 = c[1]; Value Q2_82494 = c[2]; Value l_82495 = c[3]; const Value t185621 = c[4]; needObject(t185621); Value z_82496 = get(t185621, NM(108), SITE(121862)); Value a2_82497 = c[5]; Value b_82498 = c[6]; 
double G16_82499 = 90.0; const Value t185622 = k_82492; needObject(t185622); Value L3_82500 = get(t185622, NM(171), SITE(121863)); Value F6_82501 = get(t185622, NM(283), SITE(121864)); Value pt_82502 = get(t185622, NM(3133), SITE(121865)); Value x02_82503 = (less(get(Q2_82494, NM(84), SITE(121868)), Value(0.0), 0) ? a2_82497 : Value((num(({ Value t185623 = get(h4_82493, NM(95), SITE(121866)); add(t185623, get(h4_82493, NM(96), SITE(121867))); })) - num(b_82498)))); Value x12_82504 = (less(get(Q2_82494, NM(84), SITE(121871)), Value(0.0), 0) ? b_82498 : Value((num(({ Value t185624 = get(h4_82493, NM(95), SITE(121869)); add(t185624, get(h4_82493, NM(96), SITE(121870))); })) - num(a2_82497))));
{ double i_82505 = std::floor((num(x02_82503) / G16_82499));
for (; ({ double t185626 = i_82505; (t185626 <= std::ceil((num(x12_82504) / G16_82499))); }); (i_82505 = (i_82505 + 1.0))) {
{
if (less(({ const Value t185627[] = {get(Q2_82494, NM(106), SITE(121872)), Value(7660.0), Value(i_82505)}; call(G.hash_224, undefined, t185627, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_82506 = ((i_82505 + 0.5) * G16_82499); double wd_82507 = (16.0 + (12.0 * num(({ const Value t185628[] = {get(Q2_82494, NM(106), SITE(121873)), Value(7661.0), Value(i_82505)}; call(G.hash_224, undefined, t185628, uint32_t(3)); }))));
if ((((less(Value(X_82506), x02_82503, 0) || less(Value(X_82506), x12_82504, 3)) || less(Value((X_82506 - wd_82507)), ({ const Value t185629 = Q2_82494; ({ const Value t185630[] = {z_82496}; invoke(t185629, NM(95), SITE(121874), t185630, uint32_t(1)); }); }), 0)) || less(Value((X_82506 + wd_82507)), ({ const Value t185631 = Q2_82494; ({ const Value t185632[] = {z_82496}; invoke(t185631, NM(96), SITE(121875), t185632, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_82508 = ({ Value t185633 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t185633, Jmod(std::fabs(i_82505), 3.0)); }); Value s2_82509 = ({ const Value t185634 = Q2_82494; ({ const Value t185635[] = {Value(X_82506)}; invoke(t185634, NM(77), SITE(121876), t185635, uint32_t(1)); }); }); Value f3_82510 = ({ const Value t185636[] = {s2_82509}; call(F6_82501, undefined, t185636, uint32_t(1)); }); Value o_82511 = ({ const Value t185637 = self; ({ const Value t185638[] = {get(Q2_82494, NM(84), SITE(121877)), f3_82510, z_82496}; invoke(t185637, NM(394), SITE(121878), t185638, uint32_t(3)); }); }); Value c2_82513 = f13718(Value(0.0), 0.0, (-0.22), pt_82502, f3_82510, o_82511);
{ double e_82519 = 0.0;
for (; (e_82519 < 18.0); (e_82519 = (e_82519 + 1.0))) {
{
double p_82520 = ((e_82519 / 18.0) * 6.2832); double q2_82521 = (((e_82519 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t185640 = L3_82500; ({ const Value t185641[] = {c2_82513, f13718(Value(p_82520), wd_82507, (-0.22), pt_82502, f3_82510, o_82511), f13718(Value(q2_82521), wd_82507, (-0.22), pt_82502, f3_82510, o_82511), c2_82513, ({ const Value t185642[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82508, Value(0.42)}; call(G.mixc9_3380, undefined, t185642, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t185643[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82508, Value(0.3)}; call(G.mixc9_3380, undefined, t185643, uint32_t(3)); })}; invoke(t185640, NM(1623), SITE(121879), t185641, uint32_t(11)); }); });
(void)({ const Value t185644 = L3_82500; ({ const Value t185645[] = {f13718(Value(p_82520), wd_82507, (-0.2), pt_82502, f3_82510, o_82511), f13718(Value(q2_82521), wd_82507, (-0.2), pt_82502, f3_82510, o_82511), f13718(Value(q2_82521), (wd_82507 + 0.8), (-0.1), pt_82502, f3_82510, o_82511), f13718(Value(p_82520), (wd_82507 + 0.8), (-0.1), pt_82502, f3_82510, o_82511), ({ const Value t185646[] = {col_82508, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc9_3380, undefined, t185646, uint32_t(3)); }), Value(2.0)}; invoke(t185644, NM(1623), SITE(121880), t185645, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(855), SITE(121881)))) {
for (Walk t185647(listed({Value(0.0), Value(1.57)})); t185647.next();) { Value e_82522 = t185647.now();
(void)({ const Value t185648 = self; ({ const Value t185649[] = {f13718(e_82522, wd_82507, 0.0, pt_82502, f3_82510, o_82511), f13718(add(e_82522, Value(3.1416)), wd_82507, 0.0, pt_82502, f3_82510, o_82511), f13718(add(e_82522, Value(3.1416)), (wd_82507 * 0.8), 9.0, pt_82502, f3_82510, o_82511), f13718(e_82522, (wd_82507 * 0.8), 9.0, pt_82502, f3_82510, o_82511), col_82508, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t185648, NM(834), SITE(121882), t185649, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// function 110027
Value w13914(const Call& c) { (void)c;   const Value sc_83319 = c.fn->held_()[0]; const Value out10_83320 = c.fn->held_()[1];  Value X_83325 = c[0]; 
return ({ const Value t187183 = sc_83319; ({ const Value t187184[] = {X_83325, out10_83320}; invoke(t187183, NM(173), SITE(123107), t187184, uint32_t(2)); }); });
}
// function 110689
Value w13977(const Call& c) { (void)c;   const double k_83603 = num(c.fn->held_()[0]);  Value v_83604 = c[0]; 
return Value((num(v_83604) * k_83603));
}
// function 110854
Value w14010(const Call& c) { (void)c;   const double k2_83781 = num(c.fn->held_()[0]);  Value v_83782 = c[0]; 
return Value((num(v_83782) * k2_83781));
}
// function 110877
Value w14016(const Call& c) { Globals& G = *now_; (void)c;   const Value t_83795 = c.fn->held_()[0];  Value v_83798 = c[0]; 
return Value((num(v_83798) * (1.32 - (0.32 * num(({ const Value t188294[] = {t_83795, Value(0.8), Value(4.5)}; call(G.ease_223, undefined, t188294, uint32_t(3)); }))))));
}
// function 110939
Value w14039(const Call& c) { (void)c;   const Value X2_83852 = c.fn->held_()[0]; const Value r_83853 = c.fn->held_()[1];  Value q2_83855 = c[0]; 
return Value((less(X2_83852, Value((num(get(q2_83855, NM(77), SITE(124211))) - num(r_83853))), 1) && less(X2_83852, add(get(q2_83855, NM(75), SITE(124212)), r_83853), 0)));
}
// grove 110996
Value w14051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83891 = c[0]; 
Value w_83892 = get(self, NM(4), SITE(124277)); double S03_83893 = (num(k_83891) * G.WOOD6_3564); Value o_83894 = ({ const Value t188373 = get(self, NM(122), SITE(124278)); ({ const Value t188374[] = {Value(S03_83893), Value(object())}; invoke(t188373, NM(53), SITE(124279), t188374, uint32_t(2)); }); }); Value out10_83895 = made(SHAPE(2004), {Value(S03_83893), Value(G.WOOD6_3564), get(o_83894, NM(7), SITE(124280)), get(o_83894, NM(8), SITE(124281)), get(o_83894, NM(108), SITE(124282)), Value(array()), get(self, NM(332), SITE(124283)), ({ const Value t188375 = w_83892; ({ const Value t188376[] = {Value((S03_83893 - 700.0)), Value(((S03_83893 + G.WOOD6_3564) + 700.0))}; invoke(t188375, NM(74), SITE(124284), t188376, uint32_t(2)); }); })}); Value list5_83896 = get(out10_83895, NM(74), SITE(124285));
{ double q2_83899 = S03_83893;
for (; ({ double t188378 = q2_83899; (t188378 < (S03_83893 + G.WOOD6_3564)); }); (void)(q2_83899 = (q2_83899 + 100.0))) {
(void)({ const Value t188379 = self; ({ const Value t188380[] = {out10_83895, Value(q2_83899), made(SHAPE(2002), {({ const Value t188381 = list5_83896; ({ const Value t188382[] = {Value(function(w14052, "", 1, {}, 2))}; invoke(t188381, NM(52), SITE(124286), t188382, uint32_t(1)); }); }), ({ const Value t188383 = list5_83896; ({ const Value t188384[] = {Value(function(w14053, "", 1, {}, 2))}; invoke(t188383, NM(52), SITE(124287), t188384, uint32_t(1)); }); }), ({ const Value t188385 = list5_83896; ({ const Value t188386[] = {Value(function(w14054, "", 1, {}, 2))}; invoke(t188385, NM(52), SITE(124288), t188386, uint32_t(1)); }); }), ({ const Value t188387 = list5_83896; ({ const Value t188388[] = {Value(function(w14055, "", 1, {}, 2))}; invoke(t188387, NM(52), SITE(124289), t188388, uint32_t(1)); }); })})}; invoke(t188379, NM(3125), SITE(124290), t188380, uint32_t(3)); }); });
} }
Value all6_83897 = ({ const Value t188389 = get(out10_83895, NM(270), SITE(124291)); truthy(t188389) ? t188389 : Value(array()); });
(void)({ const Value t188390 = all6_83897; ({ const Value t188391[] = {Value(function(w14056, "", 2, {}, 2))}; invoke(t188390, NM(67), SITE(124292), t188391, uint32_t(1)); }); });
Value V3_83898 = Value(array());
for (Walk t188392(all6_83897); t188392.next();) { Value q2_83906 = t188392.now();
(void)({ const Value t188393 = V3_83898; ({ Arr* t188394 = array(1); spread(t188394, element(q2_83906, 1.0)); const Value t188394r = invoke(t188393, NM(2), SITE(124293), t188394->a, uint32_t(t188394->n)); keep(t188394); t188394r; }); });
}
(void)({ const Value t188395 = null; set(out10_83895, NM(270), t188395, SITE(124294)); t188395; });
if (truthy(lengthOf(V3_83898, SITE(124295)))) {
(void)({ const Value t188399 = ({ const Value t188396 = get(self, NM(312), SITE(124296)); ({ const Value t188397[] = {TX(2420), ({ const Value t188398[] = {V3_83898}; construct(global(NM(510), SITE(124297)), t188398, uint32_t(1)); })}; invoke(t188396, NM(1730), SITE(124298), t188397, uint32_t(2)); }); }); set(out10_83895, NM(219), t188399, SITE(124299)); t188399; });
}
if (truthy(get(out10_83895, NM(3167), SITE(124300)))) {
{
(void)({ const Value t188403 = ({ const Value t188400 = get(self, NM(312), SITE(124301)); ({ const Value t188401[] = {TX(1354), ({ const Value t188402[] = {get(out10_83895, NM(3167), SITE(124302))}; construct(global(NM(510), SITE(124303)), t188402, uint32_t(1)); })}; invoke(t188400, NM(1730), SITE(124304), t188401, uint32_t(2)); }); }); set(out10_83895, NM(3167), t188403, SITE(124305)); t188403; });
}
}
return out10_83895;
}
// function 111394
Value w14137(const Call& c) { (void)c;   const double X_84414 = num(c.fn->held_()[0]);  Value q2_84415 = c[0]; 
return Value((less(Value(X_84414), get(q2_84415, NM(77), SITE(125128)), 1) && less(Value(X_84414), get(q2_84415, NM(75), SITE(125129)), 0)));
}
// pan2 113888
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value y02_85427 = c[0]; Value w0_85428 = c[1]; Value y12_85429 = c[2]; Value w1_85430 = c[3]; Value t191612 = c[4]; if (t191612.undef()) t191612 = Value(4.0); Value r_85431 = t191612; Value t191613 = c[5]; if (t191613.undef()) t191613 = Value(0.0); Value b0_85432 = t191613; Value t191614 = c[6]; if (t191614.undef()) t191614 = Value(0.0); Value b1_85433 = t191614; 
double l_85434 = ({ double t191615 = (num(w1_85430) - num(w0_85428)); Jhypot(t191615, (num(y12_85429) - num(y02_85427))); }); double k_85435 = (Jmin(num(r_85431), (l_85434 / 2.0)) / l_85434); Value X_85437 = f14313(w0_85428, w1_85430, k_85435); Value Y_85438 = f14313(y02_85427, y12_85429, k_85435); Value U2_85439 = f14313(w1_85430, w0_85428, k_85435); Value V3_85440 = f14313(y12_85429, y02_85427, k_85435); Value p_85441 = ({ const Value t191616[] = {Value((num(w0_85428) - num(r_85431)))}; call(G.N4_3622, undefined, t191616, uint32_t(1)); }); Value q2_85442 = ({ const Value t191617[] = {Value((num(w1_85430) - num(r_85431)))}; call(G.N4_3622, undefined, t191617, uint32_t(1)); });
return glue({TX(1643), Value((-num(p_85441))), TX(1), y02_85427, TX(2521), ({ const Value t191618[] = {add(y02_85427, Value((2.0 * num(b0_85432))))}; call(G.N4_3622, undefined, t191618, uint32_t(1)); }), TX(197), p_85441, TX(1), y02_85427, TX(8810), w0_85428, TX(1), y02_85427, TX(197), X_85437, TX(1), Y_85438, TX(2495), U2_85439, TX(1), V3_85440, TX(8810), w1_85430, TX(1), y12_85429, TX(197), q2_85442, TX(1), y12_85429, TX(2521), ({ const Value t191619[] = {add(y12_85429, Value((2.0 * num(b1_85433))))}; call(G.N4_3622, undefined, t191619, uint32_t(1)); }), TX(197), Value((-num(q2_85442))), TX(1), y12_85429, TX(8810), Value((-num(w1_85430))), TX(1), y12_85429, TX(197), Value((-num(U2_85439))), TX(1), V3_85440, TX(2495), Value((-num(X_85437))), TX(1), Y_85438, TX(8810), Value((-num(w0_85428))), TX(1), y02_85427, TX(197), Value((-num(p_85441))), TX(1), y02_85427, TX(2496)});
}
// shell2 113912
Value w14317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85462 = c[0]; 
Value d_85463 = ({ const Value t191678 = G.shells_3629; ({ const Value t191679[] = {s2_85462}; invoke(t191678, NM(176), SITE(127462), t191679, uint32_t(1)); }); });
if (!truthy(d_85463)) {
(void)({ const Value t191680 = G.shells_3629; ({ const Value t191681[] = {s2_85462, (d_85463 = add(add(TX(1643), ({ const Value t191690 = ({ const Value t191688 = ({ Arr* t191682 = array(2); spread(t191682, s2_85462); spread(t191682, ({ const Value t191686 = ({ const Value t191685 = ({ const Value t191683 = s2_85462; ({ const Value t191684[] = {Value(0.0), (truthy(element(element(s2_85462, (num(lengthOf(s2_85462, SITE(127463))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t191683, NM(211), SITE(127464), t191684, uint32_t(2)); }); }); invoke(t191685, NM(201), SITE(127465), nullptr, uint32_t(0)); }); ({ const Value t191687[] = {Value(function(w14318, "", 1, {}, 2))}; invoke(t191686, NM(16), SITE(127466), t191687, uint32_t(1)); }); })); Value{t191682}; }); ({ const Value t191689[] = {Value(function(w14319, "", 1, {}, 2))}; invoke(t191688, NM(16), SITE(127467), t191689, uint32_t(1)); }); }); ({ const Value t191691[] = {TX(2495)}; invoke(t191690, NM(17), SITE(127468), t191691, uint32_t(1)); }); })), TX(2496)))}; invoke(t191680, NM(179), SITE(127469), t191681, uint32_t(2)); }); });
}
return d_85463;
}
// tops 116119
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85842 = c[0]; Value x_85843 = c[1]; Value y_85844 = c[2]; Value t193885 = c[3]; if (t193885.undef()) t193885 = TX(45); Value col_85845 = t193885; 
return ({ const Value t193886 = P14_85842; ({ const Value t193887[] = {({ const Value t193888[] = {Value((num(x_85843) - 4.0)), y_85844, add(x_85843, Value(4.0)), add(y_85844, Value(3.4)), Value(1.0)}; call(G.bx_3625, undefined, t193888, uint32_t(5)); }), col_85845}; invoke(t193886, NM(96), SITE(128088), t193887, uint32_t(2)); }); });
}
// back 117078
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86033 = c[0]; 
(void)({ const Value t194760 = P14_86033; ({ const Value t194761[] = {({ const Value t194762[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3624, undefined, t194762, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194760, NM(236), SITE(128362), t194761, uint32_t(4)); }); });
{ double x_86034 = 14.0;
for (; (x_86034 < 116.0); (void)(x_86034 = (x_86034 + 25.0))) {
(void)({ const Value t194764 = P14_86033; ({ const Value t194765[] = {glue({TX(1643), Value(x_86034), TX(9011), ({ const Value t194766[] = {Value((x_86034 * 1.07))}; call(G.N4_3622, undefined, t194766, uint32_t(1)); }), TX(9012)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194764, NM(1799), SITE(128363), t194765, uint32_t(4)); }); });
(void)({ const Value t194767 = P14_86033; ({ const Value t194768[] = {glue({TX(1643), Value((x_86034 + 1.8)), TX(9011), ({ const Value t194769[] = {Value(((x_86034 * 1.07) + 1.8))}; call(G.N4_3622, undefined, t194769, uint32_t(1)); }), TX(9012)}), Value(0.7), TX(1575), Value(0.35)}; invoke(t194767, NM(1799), SITE(128364), t194768, uint32_t(4)); }); });
} }
(void)({ const Value t194770 = P14_86033; ({ const Value t194771[] = {({ const Value t194772[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3625, undefined, t194772, uint32_t(5)); }), TX(1355)}; invoke(t194770, NM(181), SITE(128365), t194771, uint32_t(2)); }); });
(void)({ const Value t194773 = P14_86033; ({ const Value t194774[] = {({ const Value t194775[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3625, undefined, t194775, uint32_t(5)); }), Value(0.5), TX(2498), Value(0.6)}; invoke(t194773, NM(183), SITE(128366), t194774, uint32_t(4)); }); });
(void)({ const Value t194776 = P14_86033; ({ const Value t194777[] = {({ const Value t194778[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3625, undefined, t194778, uint32_t(5)); }), Value(1.0), TX(2498), Value(0.8)}; invoke(t194776, NM(183), SITE(128367), t194777, uint32_t(4)); }); });
(void)f4603(P14_86033, Value(126.0), MISSING);
(void)({ const Value t194779[] = {P14_86033, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3714, undefined, t194779, uint32_t(4)); });
return undefined;
}
// back 117211
Value w14568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86065 = c[0]; 
(void)({ const Value t194932[] = {P14_86065, TX(9019)}; call(G.line5_3648, undefined, t194932, uint32_t(2)); });
(void)({ const Value t194933 = P14_86065; ({ const Value t194934[] = {({ const Value t194935[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3627, undefined, t194935, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t194933, NM(181), SITE(128414), t194934, uint32_t(3)); }); });
(void)({ const Value t194936[] = {P14_86065, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8832), Value(true), Value(2.4)}; call(G.lam_6667, undefined, t194936, uint32_t(5)); });
(void)({ const Value t194937 = P14_86065; ({ const Value t194938[] = {TX(1421), ({ const Value t194939[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3625, undefined, t194939, uint32_t(5)); })}; invoke(t194937, NM(257), SITE(128415), t194938, uint32_t(2)); }); });
(void)({ const Value t194940 = P14_86065; ({ const Value t194941[] = {({ const Value t194942[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3625, undefined, t194942, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t194940, NM(181), SITE(128416), t194941, uint32_t(3)); }); });
return undefined;
}
// first 117881
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86195 = c[0]; Value back5_86196 = c[1]; 
Value r_86197 = ({ const Value t195845[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3624, undefined, t195845, uint32_t(6)); });
(void)({ const Value t195846 = P14_86195; ({ const Value t195847[] = {({ const Value t195848[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3624, undefined, t195848, uint32_t(4)); }), (truthy(back5_86196) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t195846, NM(181), SITE(128726), t195847, uint32_t(3)); }); });
if (truthy(back5_86196)) {
{
(void)({ const Value t195849 = P14_86195; ({ const Value t195850[] = {({ const Value t195851[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3625, undefined, t195851, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t195849, NM(181), SITE(128727), t195850, uint32_t(2)); }); });
(void)({ const Value t195852 = P14_86195; ({ const Value t195853[] = {({ const Value t195854[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3625, undefined, t195854, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t195852, NM(236), SITE(128728), t195853, uint32_t(4)); }); });
(void)({ const Value t195855[] = {P14_86195, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3738, undefined, t195855, uint32_t(2)); });
(void)({ const Value t195856 = P14_86195; ({ const Value t195857[] = {({ const Value t195858[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3624, undefined, t195858, uint32_t(4)); }), TX(2555)}; invoke(t195856, NM(181), SITE(128729), t195857, uint32_t(2)); }); });
(void)({ const Value t195859 = P14_86195; ({ const Value t195860[] = {({ const Value t195861[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3624, undefined, t195861, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t195859, NM(236), SITE(128730), t195860, uint32_t(4)); }); });
{ double x_86198 = 0.0;
for (; (x_86198 < 60.0); (void)(x_86198 = (x_86198 + 12.0))) {
(void)({ const Value t195863 = P14_86195; ({ const Value t195864[] = {glue({TX(1643), Value(x_86198), TX(9087), Value(x_86198), TX(9088)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t195863, NM(1799), SITE(128731), t195864, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t195865 = P14_86195; ({ const Value t195866[] = {({ const Value t195867[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3625, undefined, t195867, uint32_t(5)); }), TX(1423)}; invoke(t195865, NM(96), SITE(128732), t195866, uint32_t(2)); }); });
(void)({ const Value t195868 = P14_86195; ({ const Value t195869[] = {TX(9089), Value(0.9), TX(1424), Value(0.45)}; invoke(t195868, NM(1799), SITE(128733), t195869, uint32_t(4)); }); });
(void)({ const Value t195870 = P14_86195; ({ const Value t195871[] = {r_86197, TX(1446)}; invoke(t195870, NM(181), SITE(128734), t195871, uint32_t(2)); }); });
(void)({ const Value t195872 = P14_86195; ({ const Value t195873[] = {r_86197, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195872, NM(236), SITE(128735), t195873, uint32_t(4)); }); });
(void)({ const Value t195874 = P14_86195; ({ const Value t195875[] = {r_86197, Value(0.6), TX(2498), Value(0.7)}; invoke(t195874, NM(183), SITE(128736), t195875, uint32_t(4)); }); });
{ double x_86199 = 0.0;
for (; (x_86199 < 62.0); (void)(x_86199 = (x_86199 + 9.0))) {
(void)({ const Value t195877 = P14_86195; ({ const Value t195878[] = {glue({TX(1643), Value(x_86199), TX(9090), Value((x_86199 + 4.5)), TX(9091), Value((((x_86199 + 9.0) > 63.0) ? 63.0 : (x_86199 + 9.0))), TX(9092)}), Value(1.2), TX(2555), Value(1.0)}; invoke(t195877, NM(1799), SITE(128737), t195878, uint32_t(4)); }); });
} }
(void)({ const Value t195879 = P14_86195; ({ const Value t195880[] = {({ const Value t195881[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3625, undefined, t195881, uint32_t(5)); }), TX(2555)}; invoke(t195879, NM(181), SITE(128738), t195880, uint32_t(2)); }); });
(void)({ const Value t195882 = P14_86195; ({ const Value t195883[] = {({ const Value t195884[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3625, undefined, t195884, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t195882, NM(181), SITE(128739), t195883, uint32_t(2)); }); });
(void)({ const Value t195885 = P14_86195; ({ const Value t195886[] = {({ const Value t195887[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3625, undefined, t195887, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t195885, NM(181), SITE(128740), t195886, uint32_t(3)); }); });
if (!truthy(back5_86196)) {
(void)({ const Value t195888[] = {P14_86195, Value(24.0), Value(12.0)}; call(G.tyre_3726, undefined, t195888, uint32_t(3)); });
}
return undefined;
}
// back 118621
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86333 = c[0]; 
Value d_86334 = ({ const Value t196669[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3625, undefined, t196669, uint32_t(5)); });
(void)({ const Value t196670 = P14_86333; ({ const Value t196671[] = {d_86334, Value(0.7), TX(2498), Value(0.8)}; invoke(t196670, NM(183), SITE(128984), t196671, uint32_t(4)); }); });
(void)({ const Value t196672 = P14_86333; ({ const Value t196673[] = {({ const Value t196674[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3625, undefined, t196674, uint32_t(5)); }), TX(2503)}; invoke(t196672, NM(181), SITE(128985), t196673, uint32_t(2)); }); });
(void)({ const Value t196675[] = {P14_86333, TX(46), ({ const Value t196676[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3625, undefined, t196676, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196675, uint32_t(3)); });
(void)({ const Value t196677[] = {P14_86333, TX(1857), ({ const Value t196678[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3625, undefined, t196678, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196677, uint32_t(3)); });
return undefined;
}
// nose 118854
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86377 = c[0]; 
for (Walk t196920(listed({Value(0.0), Value(46.0), Value(92.0)})); t196920.next();) { Value x_86378 = t196920.now();
(void)({ const Value t196921 = P14_86377; ({ const Value t196922[] = {({ const Value t196923[] = {listed({Value((num(x_86378) - (truthy(x_86378) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86378, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86378) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196924 = (num(x_86378) * 1.24); (t196924 - (truthy(x_86378) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3624, undefined, t196923, uint32_t(4)); }), TX(1416)}; invoke(t196921, NM(96), SITE(129054), t196922, uint32_t(2)); }); });
}
(void)({ const Value t196925 = P14_86377; ({ const Value t196926[] = {({ const Value t196927[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t196927, uint32_t(5)); }), TX(1355)}; invoke(t196925, NM(181), SITE(129055), t196926, uint32_t(2)); }); });
(void)({ const Value t196928 = P14_86377; ({ const Value t196929[] = {({ const Value t196930[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3625, undefined, t196930, uint32_t(4)); }), TX(2503)}; invoke(t196928, NM(96), SITE(129056), t196929, uint32_t(2)); }); });
return undefined;
}
// dash 120060
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86676 = c[0]; 
(void)({ const Value t199368 = P14_86676; ({ const Value t199369[] = {({ const Value t199370[] = {TX(9692)}; call(G.s_3754, undefined, t199370, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199368, NM(181), SITE(129896), t199369, uint32_t(2)); }); });
(void)({ const Value t199371 = P14_86676; ({ const Value t199372[] = {({ const Value t199373[] = {TX(9693)}; call(G.s_3754, undefined, t199373, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t199371, NM(236), SITE(129897), t199372, uint32_t(4)); }); });
Value H6_86677 = ({ const Value t199374[] = {TX(9694)}; call(G.s_3754, undefined, t199374, uint32_t(1)); });
(void)({ const Value t199375 = P14_86676; ({ const Value t199376[] = {H6_86677, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t199375, NM(181), SITE(129898), t199376, uint32_t(2)); }); });
(void)({ const Value t199377 = P14_86676; ({ const Value t199378[] = {H6_86677, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t199377, NM(236), SITE(129899), t199378, uint32_t(4)); }); });
Value I2_86678 = ({ const Value t199379[] = {TX(9695)}; call(G.s_3754, undefined, t199379, uint32_t(1)); });
(void)({ const Value t199380 = P14_86676; ({ const Value t199381[] = {I2_86678, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t199380, NM(181), SITE(129900), t199381, uint32_t(2)); }); });
(void)({ const Value t199382 = P14_86676; ({ const Value t199383[] = {I2_86678, Value(0.4), TX(1424), Value(0.8)}; invoke(t199382, NM(183), SITE(129901), t199383, uint32_t(4)); }); });
(void)({ const Value t199384 = P14_86676; ({ const Value t199385[] = {({ const Value t199386[] = {TX(9696)}; call(G.s_3754, undefined, t199386, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199384, NM(181), SITE(129902), t199385, uint32_t(3)); }); });
(void)({ const Value t199387 = P14_86676; ({ const Value t199388[] = {({ const Value t199389[] = {TX(9697)}; call(G.s_3754, undefined, t199389, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199387, NM(181), SITE(129903), t199388, uint32_t(3)); }); });
(void)({ const Value t199390 = P14_86676; ({ const Value t199391[] = {({ const Value t199392[] = {TX(9698)}; call(G.s_3754, undefined, t199392, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199390, NM(181), SITE(129904), t199391, uint32_t(2)); }); });
(void)({ const Value t199393 = P14_86676; ({ const Value t199394[] = {({ const Value t199395[] = {TX(9699)}; call(G.s_3754, undefined, t199395, uint32_t(1)); }), TX(1424)}; invoke(t199393, NM(181), SITE(129905), t199394, uint32_t(2)); }); });
{ double i_86679 = 0.0;
for (; (i_86679 < 5.0); (i_86679 = (i_86679 + 1.0))) {
(void)({ const Value t199397 = P14_86676; ({ const Value t199398[] = {({ const Value t199399[] = {Value(((-46.6) + (i_86679 * 1.5))), Value(((-23.4) + (i_86679 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_3758, undefined, t199399, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t199397, NM(181), SITE(129906), t199398, uint32_t(3)); }); });
} }
(void)({ const Value t199400 = P14_86676; ({ const Value t199401[] = {({ const Value t199402[] = {TX(9700)}; call(G.s_3754, undefined, t199402, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199400, NM(181), SITE(129907), t199401, uint32_t(2)); }); });
(void)({ const Value t199403 = P14_86676; ({ const Value t199404[] = {({ const Value t199405[] = {TX(9701)}; call(G.s_3754, undefined, t199405, uint32_t(1)); }), TX(1424)}; invoke(t199403, NM(181), SITE(129908), t199404, uint32_t(2)); }); });
(void)({ const Value t199406 = P14_86676; ({ const Value t199407[] = {({ const Value t199408[] = {TX(9702)}; call(G.s_3754, undefined, t199408, uint32_t(1)); }), TX(1424)}; invoke(t199406, NM(181), SITE(129909), t199407, uint32_t(2)); }); });
for (Walk t199409(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t199409.next();) { const Value t199410 = listOf(t199409.now()); Value x_86680 = element(t199410, 0.0); Value y_86681 = element(t199410, 1.0); Value q2_86682 = element(t199410, 2.0);
{
(void)({ const Value t199411 = P14_86676; ({ const Value t199412[] = {({ const Value t199413[] = {x_86680, y_86681, Value(7.1)}; call(G.ring3_3757, undefined, t199413, uint32_t(3)); }), TX(1424)}; invoke(t199411, NM(181), SITE(129910), t199412, uint32_t(2)); }); });
(void)({ const Value t199414 = P14_86676; ({ const Value t199415[] = {({ const Value t199416[] = {x_86680, y_86681, Value(6.8)}; call(G.ring3_3757, undefined, t199416, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t199414, NM(183), SITE(129911), t199415, uint32_t(4)); }); });
(void)({ const Value t199417 = P14_86676; ({ const Value t199418[] = {({ const Value t199419[] = {x_86680, y_86681, Value(4.1)}; call(G.ring3_3757, undefined, t199419, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t199417, NM(183), SITE(129912), t199418, uint32_t(4)); }); });
{ double i_86683 = 0.0;
for (; (i_86683 < 3.0); (i_86683 = (i_86683 + 1.0))) {
{
Value v_86684 = add(q2_86682, Value((i_86683 * 2.094)));
(void)({ const Value t199421 = P14_86676; ({ const Value t199422[] = {glue({TX(1643), x_86680, TX(1), y_86681, TX(2495), add(x_86680, Value((std::cos(num(v_86684)) * 6.4))), TX(1), add(y_86681, Value((std::sin(num(v_86684)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t199421, NM(183), SITE(129913), t199422, uint32_t(4)); }); });
}
} }
(void)({ const Value t199423 = P14_86676; ({ const Value t199424[] = {({ const Value t199425[] = {x_86680, y_86681, Value(1.7)}; call(G.ring3_3757, undefined, t199425, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199423, NM(181), SITE(129914), t199424, uint32_t(2)); }); });
}
}
{ double i_86685 = 0.0;
for (; (i_86685 < 4.0); (i_86685 = (i_86685 + 1.0))) {
(void)({ const Value t199427 = P14_86676; ({ const Value t199428[] = {({ const Value t199429[] = {Value(((-61.6) + (i_86685 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_3758, undefined, t199429, uint32_t(5)); }), TX(1424)}; invoke(t199427, NM(181), SITE(129915), t199428, uint32_t(2)); }); });
} }
(void)({ const Value t199430 = P14_86676; ({ const Value t199431[] = {({ const Value t199432[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_3758, undefined, t199432, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t199430, NM(183), SITE(129916), t199431, uint32_t(4)); }); });
for (Walk t199433(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t199433.next();) { const Value t199434 = listOf(t199433.now()); Value x_86686 = element(t199434, 0.0); Value y_86687 = element(t199434, 1.0);
{
(void)({ const Value t199435 = P14_86676; ({ const Value t199436[] = {({ const Value t199437[] = {x_86686, y_86687, Value(4.0)}; call(G.ring3_3757, undefined, t199437, uint32_t(3)); }), TX(1424)}; invoke(t199435, NM(181), SITE(129917), t199436, uint32_t(2)); }); });
(void)({ const Value t199438 = P14_86676; ({ const Value t199439[] = {({ const Value t199440[] = {x_86686, y_86687, Value(3.7)}; call(G.ring3_3757, undefined, t199440, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t199438, NM(183), SITE(129918), t199439, uint32_t(4)); }); });
}
}
(void)({ const Value t199441 = P14_86676; ({ const Value t199442[] = {({ const Value t199443[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_3758, undefined, t199443, uint32_t(5)); }), TX(1424)}; invoke(t199441, NM(181), SITE(129919), t199442, uint32_t(2)); }); });
(void)({ const Value t199444 = P14_86676; ({ const Value t199445[] = {({ const Value t199446[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3757, undefined, t199446, uint32_t(3)); }), TX(1424)}; invoke(t199444, NM(181), SITE(129920), t199445, uint32_t(2)); }); });
(void)({ const Value t199447 = P14_86676; ({ const Value t199448[] = {({ const Value t199449[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3757, undefined, t199449, uint32_t(3)); }), TX(1424)}; invoke(t199447, NM(181), SITE(129921), t199448, uint32_t(2)); }); });
(void)({ const Value t199450 = P14_86676; ({ const Value t199451[] = {({ const Value t199452[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3757, undefined, t199452, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t199450, NM(183), SITE(129922), t199451, uint32_t(4)); }); });
(void)({ const Value t199453 = P14_86676; ({ const Value t199454[] = {({ const Value t199455[] = {TX(9703)}; call(G.s_3754, undefined, t199455, uint32_t(1)); }), TX(1424)}; invoke(t199453, NM(181), SITE(129923), t199454, uint32_t(2)); }); });
{ double q2_86688 = 0.0;
for (; (q2_86688 < 4.0); (q2_86688 = (q2_86688 + 1.0))) {
(void)({ const Value t199457 = P14_86676; ({ const Value t199458[] = {glue({TX(1643), Value(((-78.6) - (q2_86688 * 0.5))), TX(1), Value(((-30.4) - (q2_86688 * 1.9))), TX(2495), Value(((-83.8) - (q2_86688 * 0.1))), TX(1), Value(((-30.9) - (q2_86688 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t199457, NM(183), SITE(129924), t199458, uint32_t(4)); }); });
} }
(void)({ const Value t199459 = P14_86676; ({ const Value t199460[] = {({ const Value t199461[] = {TX(9704)}; call(G.s_3754, undefined, t199461, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t199459, NM(183), SITE(129925), t199460, uint32_t(4)); }); });
(void)({ const Value t199462 = P14_86676; ({ const Value t199463[] = {({ const Value t199464[] = {TX(9705)}; call(G.s_3754, undefined, t199464, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t199462, NM(183), SITE(129926), t199463, uint32_t(4)); }); });
(void)({ const Value t199465 = P14_86676; ({ const Value t199466[] = {({ const Value t199467[] = {TX(9706)}; call(G.s_3754, undefined, t199467, uint32_t(1)); }), TX(1424)}; invoke(t199465, NM(181), SITE(129927), t199466, uint32_t(2)); }); });
(void)({ const Value t199468 = P14_86676; ({ const Value t199469[] = {({ const Value t199470[] = {TX(9707)}; call(G.s_3754, undefined, t199470, uint32_t(1)); }), TX(1424)}; invoke(t199468, NM(181), SITE(129928), t199469, uint32_t(2)); }); });
(void)({ const Value t199471 = P14_86676; ({ const Value t199472[] = {({ const Value t199473[] = {TX(9708)}; call(G.s_3754, undefined, t199473, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199471, NM(181), SITE(129929), t199472, uint32_t(2)); }); });
return undefined;
}
// function 121081
Value w14774(const Call& c) { (void)c;     Value t_86939 = c[0]; 
Value c2_86940 = ({ const Value t201402 = t_86939; ({ const Value t201403[] = {TX(1396)}; invoke(t201402, NM(1057), SITE(130616), t201403, uint32_t(1)); }); }); const Value t201410 = listOf(({ const Value t201408 = ({ const Value t201406 = ({ const Value t201404 = t_86939; ({ const Value t201405[] = {TX(1396), TX(2)}; invoke(t201404, NM(1534), SITE(130617), t201405, uint32_t(2)); }); }); ({ const Value t201407[] = {TX(1)}; invoke(t201406, NM(20), SITE(130618), t201407, uint32_t(1)); }); }); ({ const Value t201409[] = {global(NM(1041), SITE(130619))}; invoke(t201408, NM(16), SITE(130620), t201409, uint32_t(1)); }); })); Value x_86941 = element(t201410, 0.0); Value y_86942 = element(t201410, 1.0);
return listed({x_86941, y_86942, c2_86940});
}
// draw 122316
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87298 = c[0]; 
Value c2_87299 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t204003 = P14_87298; ({ const Value t204004[] = {({ const Value t204005[] = {TX(10536)}; call(G.half2_3779, undefined, t204005, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204003, NM(236), SITE(131472), t204004, uint32_t(4)); }); });
(void)({ const Value t204006 = P14_87298; ({ const Value t204007[] = {({ const Value t204008[] = {TX(10537)}; call(G.run4_3782, undefined, t204008, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204006, NM(1799), SITE(131473), t204007, uint32_t(4)); }); });
for (Walk t204009(listed({Value((-1.0)), Value(1.0)})); t204009.next();) { Value k_87300 = t204009.now();
{
Value q2_87301 = ({ const Value t204010[] = {Value(((num(k_87300) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_3784, undefined, t204010, uint32_t(5)); });
(void)({ const Value t204011 = P14_87298; ({ const Value t204012[] = {q2_87301, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204011, NM(181), SITE(131474), t204012, uint32_t(2)); }); });
(void)({ const Value t204013 = P14_87298; ({ const Value t204014[] = {q2_87301, Value(0.3), TX(2525), Value(0.5)}; invoke(t204013, NM(183), SITE(131475), t204014, uint32_t(4)); }); });
(void)({ const Value t204015 = P14_87298; ({ const Value t204016[] = {({ const Value t204017[] = {Value((num(k_87300) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3783, undefined, t204017, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204015, NM(181), SITE(131476), t204016, uint32_t(2)); }); });
(void)({ const Value t204018 = P14_87298; ({ const Value t204019[] = {({ const Value t204020[] = {Value((num(k_87300) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3783, undefined, t204020, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204018, NM(181), SITE(131477), t204019, uint32_t(2)); }); });
}
}
(void)({ const Value t204021[] = {P14_87298, Value(19.0), Value(2.9), c2_87299}; call(G.rim2_3790, undefined, t204021, uint32_t(4)); });
(void)({ const Value t204022 = P14_87298; ({ const Value t204023[] = {({ const Value t204024[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3783, undefined, t204024, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t204022, NM(183), SITE(131478), t204023, uint32_t(4)); }); });
(void)({ const Value t204025 = P14_87298; ({ const Value t204026[] = {({ const Value t204027[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3783, undefined, t204027, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t204025, NM(236), SITE(131479), t204026, uint32_t(4)); }); });
return undefined;
}
// dash 123273
Value w14877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87461 = c[0]; 
(void)({ const Value t205900 = P14_87461; ({ const Value t205901[] = {({ const Value t205902[] = {TX(10879)}; call(G.run4_3782, undefined, t205902, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t205900, NM(1799), SITE(132101), t205901, uint32_t(4)); }); });
Value m3_87462 = ({ const Value t205903[] = {TX(10880)}; call(G.half2_3779, undefined, t205903, uint32_t(1)); });
(void)({ const Value t205904 = P14_87461; ({ const Value t205905[] = {m3_87462}; invoke(t205904, NM(181), SITE(132102), t205905, uint32_t(1)); }); });
(void)({ const Value t205906 = P14_87461; ({ const Value t205907[] = {m3_87462, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205906, NM(236), SITE(132103), t205907, uint32_t(4)); }); });
(void)({ const Value t205908 = P14_87461; ({ const Value t205909[] = {m3_87462, Value(0.45), TX(2498), Value(0.7)}; invoke(t205908, NM(183), SITE(132104), t205909, uint32_t(4)); }); });
Value h4_87463 = ({ const Value t205910[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_3784, undefined, t205910, uint32_t(5)); });
(void)({ const Value t205911 = P14_87461; ({ const Value t205912[] = {h4_87463, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205911, NM(181), SITE(132105), t205912, uint32_t(2)); }); });
(void)({ const Value t205913 = P14_87461; ({ const Value t205914[] = {h4_87463, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205913, NM(236), SITE(132106), t205914, uint32_t(4)); }); });
(void)({ const Value t205915 = P14_87461; ({ const Value t205916[] = {h4_87463, Value(0.4), TX(1424), Value(0.8)}; invoke(t205915, NM(183), SITE(132107), t205916, uint32_t(4)); }); });
for (Walk t205917(listed({Value((-7.4)), Value(7.4)})); t205917.next();) { Value x_87466 = t205917.now();
(void)({ const Value t205918 = P14_87461; ({ const Value t205919[] = {({ const Value t205920[] = {x_87466, Value((-36.6)), Value(0.8)}; call(G.ov2_3783, undefined, t205920, uint32_t(3)); }), TX(2524)}; invoke(t205918, NM(181), SITE(132108), t205919, uint32_t(2)); }); });
}
Value y_87464 = ({ const Value t205921[] = {TX(10881)}; call(G.half2_3779, undefined, t205921, uint32_t(1)); });
(void)({ const Value t205922 = P14_87461; ({ const Value t205923[] = {y_87464, TX(2524)}; invoke(t205922, NM(181), SITE(132109), t205923, uint32_t(2)); }); });
(void)({ const Value t205924 = P14_87461; ({ const Value t205925[] = {y_87464, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205924, NM(236), SITE(132110), t205925, uint32_t(4)); }); });
(void)({ const Value t205926 = P14_87461; ({ const Value t205927[] = {y_87464, Value(0.4), TX(1424), Value(0.7)}; invoke(t205926, NM(183), SITE(132111), t205927, uint32_t(4)); }); });
(void)({ const Value t205928 = P14_87461; ({ const Value t205929[] = {({ const Value t205930[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3783, undefined, t205930, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t205928, NM(96), SITE(132112), t205929, uint32_t(2)); }); });
(void)({ const Value t205931 = P14_87461; ({ const Value t205932[] = {({ const Value t205933[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3783, undefined, t205933, uint32_t(3)); }), TX(2542)}; invoke(t205931, NM(96), SITE(132113), t205932, uint32_t(2)); }); });
Value t_87465 = ({ const Value t205934[] = {TX(10882)}; call(G.half2_3779, undefined, t205934, uint32_t(1)); });
(void)({ const Value t205935 = P14_87461; ({ const Value t205936[] = {t_87465}; invoke(t205935, NM(181), SITE(132114), t205936, uint32_t(1)); }); });
(void)({ const Value t205937 = P14_87461; ({ const Value t205938[] = {t_87465, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205937, NM(236), SITE(132115), t205938, uint32_t(4)); }); });
(void)({ const Value t205939 = P14_87461; ({ const Value t205940[] = {t_87465, Value(0.45), TX(2498), Value(0.7)}; invoke(t205939, NM(183), SITE(132116), t205940, uint32_t(4)); }); });
return undefined;
}
// front 123355
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87474 = c[0]; 
(void)({ const Value t206056 = P14_87474; ({ const Value t206057[] = {({ const Value t206058[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3783, undefined, t206058, uint32_t(4)); }), TX(2524)}; invoke(t206056, NM(181), SITE(132152), t206057, uint32_t(2)); }); });
(void)({ const Value t206059 = P14_87474; ({ const Value t206060[] = {({ const Value t206061[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3783, undefined, t206061, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t206059, NM(236), SITE(132153), t206060, uint32_t(4)); }); });
(void)({ const Value t206062 = P14_87474; ({ const Value t206063[] = {({ const Value t206064[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3783, undefined, t206064, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t206062, NM(183), SITE(132154), t206063, uint32_t(4)); }); });
(void)({ const Value t206065[] = {P14_87474, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t206065, uint32_t(2)); });
(void)({ const Value t206066[] = {P14_87474, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t206066, uint32_t(3)); });
(void)({ const Value t206067[] = {P14_87474, ({ const Value t206068[] = {TX(10905)}; call(G.half2_3779, undefined, t206068, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3798, undefined, t206067, uint32_t(4)); });
Value t_87475 = ({ const Value t206069[] = {TX(10906)}; call(G.half2_3779, undefined, t206069, uint32_t(1)); });
(void)({ const Value t206070 = P14_87474; ({ const Value t206071[] = {t_87475}; invoke(t206070, NM(181), SITE(132155), t206071, uint32_t(1)); }); });
(void)({ const Value t206072 = P14_87474; ({ const Value t206073[] = {t_87475, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206072, NM(236), SITE(132156), t206073, uint32_t(4)); }); });
(void)({ const Value t206074 = P14_87474; ({ const Value t206075[] = {t_87475, Value(0.4), TX(2498), Value(0.7)}; invoke(t206074, NM(183), SITE(132157), t206075, uint32_t(4)); }); });
(void)({ const Value t206076[] = {P14_87474, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3797, undefined, t206076, uint32_t(2)); });
(void)({ const Value t206077[] = {P14_87474, Value(138.0), Value(1.0)}; call(G.hat2_3800, undefined, t206077, uint32_t(3)); });
(void)({ const Value t206078 = P14_87474; ({ const Value t206079[] = {({ const Value t206080[] = {TX(10907)}; call(G.half2_3779, undefined, t206080, uint32_t(1)); }), TX(1424)}; invoke(t206078, NM(181), SITE(132158), t206079, uint32_t(2)); }); });
Value b_87476 = ({ const Value t206081[] = {TX(10908)}; call(G.half2_3779, undefined, t206081, uint32_t(1)); });
(void)({ const Value t206082 = P14_87474; ({ const Value t206083[] = {b_87476}; invoke(t206082, NM(181), SITE(132159), t206083, uint32_t(1)); }); });
(void)({ const Value t206084 = P14_87474; ({ const Value t206085[] = {b_87476, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t206084, NM(236), SITE(132160), t206085, uint32_t(4)); }); });
(void)({ const Value t206086 = P14_87474; ({ const Value t206087[] = {b_87476, Value(0.4), TX(1424), Value(0.6)}; invoke(t206086, NM(183), SITE(132161), t206087, uint32_t(4)); }); });
for (Walk t206088(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t206088.next();) { Value x_87480 = t206088.now();
{
(void)({ const Value t206089 = P14_87474; ({ const Value t206090[] = {glue({TX(1643), x_87480, TX(10909), x_87480, TX(10910), Value((num(x_87480) * 0.8)), TX(10911)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t206089, NM(183), SITE(132162), t206090, uint32_t(4)); }); });
(void)({ const Value t206091 = P14_87474; ({ const Value t206092[] = {glue({TX(1643), Value((num(x_87480) - 0.6)), TX(10909), Value((num(x_87480) - 0.6)), TX(10910), Value(((num(x_87480) * 0.8) - 0.6)), TX(10911)}), Value(0.8), TX(1575), Value(0.25)}; invoke(t206091, NM(183), SITE(132163), t206092, uint32_t(4)); }); });
}
}
(void)({ const Value t206093 = P14_87474; ({ const Value t206094[] = {({ const Value t206095[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3784, undefined, t206095, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206093, NM(181), SITE(132164), t206094, uint32_t(2)); }); });
{ double y_87481 = 45.0;
for (; (y_87481 < 69.0); (void)(y_87481 = (y_87481 + 2.2))) {
(void)({ const Value t206097 = P14_87474; ({ const Value t206098[] = {glue({TX(10808), ({ const Value t206099[] = {Value(y_87481)}; call(G.R_3775, undefined, t206099, uint32_t(1)); }), TX(10809)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t206097, NM(183), SITE(132165), t206098, uint32_t(4)); }); });
} }
(void)({ const Value t206100 = P14_87474; ({ const Value t206101[] = {({ const Value t206102[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3784, undefined, t206102, uint32_t(5)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t206100, NM(183), SITE(132166), t206101, uint32_t(4)); }); });
Value c2_87477 = ({ const Value t206103[] = {TX(10912)}; call(G.shut_3781, undefined, t206103, uint32_t(1)); });
(void)({ const Value t206104 = P14_87474; ({ const Value t206105[] = {c2_87477}; invoke(t206104, NM(96), SITE(132167), t206105, uint32_t(1)); }); });
(void)({ const Value t206106 = P14_87474; ({ const Value t206107[] = {c2_87477, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t206106, NM(1800), SITE(132168), t206107, uint32_t(4)); }); });
(void)({ const Value t206108 = P14_87474; ({ const Value t206109[] = {c2_87477, Value(0.4), TX(2498), Value(0.7)}; invoke(t206108, NM(1799), SITE(132169), t206109, uint32_t(4)); }); });
(void)({ const Value t206110[] = {P14_87474, ({ const Value t206111[] = {TX(10890)}; call(G.run4_3782, undefined, t206111, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3805, undefined, t206110, uint32_t(5)); });
(void)({ const Value t206112 = P14_87474; ({ const Value t206113[] = {TX(10889), Value(1.2), TX(1424), Value(1.0)}; invoke(t206112, NM(1799), SITE(132170), t206113, uint32_t(4)); }); });
(void)({ const Value t206114 = P14_87474; ({ const Value t206115[] = {({ const Value t206116[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3783, undefined, t206116, uint32_t(4)); }), TX(1424)}; invoke(t206114, NM(96), SITE(132171), t206115, uint32_t(2)); }); });
(void)({ const Value t206117 = P14_87474; ({ const Value t206118[] = {({ const Value t206119[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3783, undefined, t206119, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t206117, NM(1800), SITE(132172), t206118, uint32_t(4)); }); });
(void)({ const Value t206120[] = {P14_87474, TX(10913), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t206120, uint32_t(5)); });
(void)({ const Value t206121[] = {P14_87474, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t206121, uint32_t(3)); });
for (Walk t206122(listed({listed({TX(10914), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10915), Value(3.8), TX(1423)})})); t206122.next();) { const Value t206123 = listOf(t206122.now()); Value d_87482 = element(t206123, 0.0); Value w_87483 = element(t206123, 1.0); Value q2_87484 = element(t206123, 2.0);
{
(void)({ const Value t206124 = P14_87474; ({ const Value t206125[] = {d_87482, add(w_87483, Value(0.5)), TX(1424), Value(0.7)}; invoke(t206124, NM(1799), SITE(132173), t206125, uint32_t(4)); }); });
(void)({ const Value t206126 = P14_87474; ({ const Value t206127[] = {d_87482, w_87483, q2_87484, Value(1.0)}; invoke(t206126, NM(1799), SITE(132174), t206127, uint32_t(4)); }); });
(void)({ const Value t206128 = P14_87474; ({ const Value t206129[] = {d_87482, Value((num(w_87483) * 0.25)), TX(1575), Value(0.4)}; invoke(t206128, NM(1799), SITE(132175), t206129, uint32_t(4)); }); });
}
}
(void)({ const Value t206130[] = {P14_87474, Value(30.0), Value(12.0)}; call(G.tread_3804, undefined, t206130, uint32_t(3)); });
(void)({ const Value t206131 = P14_87474; ({ const Value t206132[] = {TX(10916), Value(0.9), TX(2524), Value(0.9)}; invoke(t206131, NM(1799), SITE(132176), t206132, uint32_t(4)); }); });
(void)({ const Value t206133 = P14_87474; ({ const Value t206134[] = {({ const Value t206135[] = {TX(10917)}; call(G.shut_3781, undefined, t206135, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t206133, NM(96), SITE(132177), t206134, uint32_t(2)); }); });
(void)({ const Value t206136 = P14_87474; ({ const Value t206137[] = {({ const Value t206138[] = {TX(10918)}; call(G.shut_3781, undefined, t206138, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206136, NM(96), SITE(132178), t206137, uint32_t(2)); }); });
(void)({ const Value t206139 = P14_87474; ({ const Value t206140[] = {({ const Value t206141[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3783, undefined, t206141, uint32_t(3)); }), TX(2524)}; invoke(t206139, NM(96), SITE(132179), t206140, uint32_t(2)); }); });
Value g_87478 = ({ const Value t206142[] = {TX(10919)}; call(G.half2_3779, undefined, t206142, uint32_t(1)); });
(void)({ const Value t206143 = P14_87474; ({ const Value t206144[] = {g_87478}; invoke(t206143, NM(181), SITE(132180), t206144, uint32_t(1)); }); });
(void)({ const Value t206145 = P14_87474; ({ const Value t206146[] = {g_87478, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206145, NM(236), SITE(132181), t206146, uint32_t(4)); }); });
(void)({ const Value t206147 = P14_87474; ({ const Value t206148[] = {g_87478, Value(0.4), TX(2498), Value(0.8)}; invoke(t206147, NM(183), SITE(132182), t206148, uint32_t(4)); }); });
(void)({ const Value t206149 = P14_87474; ({ const Value t206150[] = {TX(10920), Value(1.3), TX(1424), Value(1.0)}; invoke(t206149, NM(1799), SITE(132183), t206150, uint32_t(4)); }); });
(void)({ const Value t206151 = P14_87474; ({ const Value t206152[] = {({ const Value t206153[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3783, undefined, t206153, uint32_t(4)); }), TX(1424)}; invoke(t206151, NM(96), SITE(132184), t206152, uint32_t(2)); }); });
(void)({ const Value t206154 = P14_87474; ({ const Value t206155[] = {TX(1857), ({ const Value t206156[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3783, undefined, t206156, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t206154, NM(257), SITE(132185), t206155, uint32_t(3)); }); });
(void)({ const Value t206157 = P14_87474; ({ const Value t206158[] = {({ const Value t206159[] = {TX(10921)}; call(G.half2_3779, undefined, t206159, uint32_t(1)); }), TX(1424)}; invoke(t206157, NM(181), SITE(132186), t206158, uint32_t(2)); }); });
Value f3_87479 = ({ const Value t206160[] = {TX(10922)}; call(G.half2_3779, undefined, t206160, uint32_t(1)); });
(void)({ const Value t206161 = P14_87474; ({ const Value t206162[] = {f3_87479}; invoke(t206161, NM(181), SITE(132187), t206162, uint32_t(1)); }); });
(void)({ const Value t206163 = P14_87474; ({ const Value t206164[] = {f3_87479, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206163, NM(236), SITE(132188), t206164, uint32_t(4)); }); });
(void)({ const Value t206165 = P14_87474; ({ const Value t206166[] = {f3_87479, Value(0.45), TX(2498), Value(0.75)}; invoke(t206165, NM(183), SITE(132189), t206166, uint32_t(4)); }); });
(void)({ const Value t206167 = P14_87474; ({ const Value t206168[] = {TX(180), ({ const Value t206169[] = {TX(10923)}; call(G.shut_3781, undefined, t206169, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t206167, NM(257), SITE(132190), t206168, uint32_t(3)); }); });
(void)({ const Value t206170 = P14_87474; ({ const Value t206171[] = {({ const Value t206172[] = {TX(10923)}; call(G.shut_3781, undefined, t206172, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t206170, NM(1800), SITE(132191), t206171, uint32_t(4)); }); });
(void)({ const Value t206173 = P14_87474; ({ const Value t206174[] = {({ const Value t206175[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3783, undefined, t206175, uint32_t(3)); }), Value(0.35), TX(2503), Value(0.55)}; invoke(t206173, NM(1799), SITE(132192), t206174, uint32_t(4)); }); });
(void)({ const Value t206176 = P14_87474; ({ const Value t206177[] = {TX(8808), ({ const Value t206178[] = {TX(10924)}; call(G.shut_3781, undefined, t206178, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t206176, NM(257), SITE(132193), t206177, uint32_t(3)); }); });
return undefined;
}
// bonnet 123420
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87485 = c[0]; 
Value f3_87486 = ({ const Value t206179[] = {TX(10925)}; call(G.half2_3779, undefined, t206179, uint32_t(1)); });
(void)({ const Value t206180 = P14_87485; ({ const Value t206181[] = {f3_87486, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206180, NM(181), SITE(132194), t206181, uint32_t(2)); }); });
(void)({ const Value t206182 = P14_87485; ({ const Value t206183[] = {f3_87486, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206182, NM(236), SITE(132195), t206183, uint32_t(4)); }); });
(void)({ const Value t206184 = P14_87485; ({ const Value t206185[] = {({ const Value t206186[] = {TX(10926)}; call(G.arch2_3780, undefined, t206186, uint32_t(1)); }), Value(1.0), TX(1446), Value(1.0)}; invoke(t206184, NM(183), SITE(132196), t206185, uint32_t(4)); }); });
(void)({ const Value t206187 = P14_87485; ({ const Value t206188[] = {({ const Value t206189[] = {TX(10927)}; call(G.arch2_3780, undefined, t206189, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t206187, NM(183), SITE(132197), t206188, uint32_t(4)); }); });
return undefined;
}
// draw 127324
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88530 = c[0]; 
(void)({ const Value t212762 = P14_88530; ({ const Value t212763[] = {({ const Value t212764[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t212764, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t212762, NM(183), SITE(134782), t212763, uint32_t(4)); }); });
(void)({ const Value t212765 = P14_88530; ({ const Value t212766[] = {({ const Value t212767[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3832, undefined, t212767, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t212765, NM(183), SITE(134783), t212766, uint32_t(4)); }); });
(void)({ const Value t212768 = P14_88530; ({ const Value t212769[] = {({ const Value t212770[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3832, undefined, t212770, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t212768, NM(183), SITE(134784), t212769, uint32_t(4)); }); });
{ double i_88531 = 0.0;
for (; (i_88531 < 44.0); (i_88531 = (i_88531 + 1.0))) {
{
double a2_88532 = (i_88531 * 0.1428); double r_88533 = (18.3 + (Jmod(i_88531, 3.0) * 0.35));
(void)({ const Value t212772 = P14_88530; ({ const Value t212773[] = {glue({TX(1643), ({ const Value t212774 = Value((r_88533 * std::cos(a2_88532))); ({ const Value t212775[] = {Value(2.0)}; invoke(t212774, NM(174), SITE(134785), t212775, uint32_t(1)); }); }), TX(1), ({ const Value t212776 = Value((r_88533 * std::sin(a2_88532))); ({ const Value t212777[] = {Value(2.0)}; invoke(t212776, NM(174), SITE(134786), t212777, uint32_t(1)); }); }), TX(2495), ({ const Value t212778 = Value((r_88533 * std::cos((a2_88532 + 0.1)))); ({ const Value t212779[] = {Value(2.0)}; invoke(t212778, NM(174), SITE(134787), t212779, uint32_t(1)); }); }), TX(1), ({ const Value t212780 = Value((r_88533 * std::sin((a2_88532 + 0.1)))); ({ const Value t212781[] = {Value(2.0)}; invoke(t212780, NM(174), SITE(134788), t212781, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t212772, NM(183), SITE(134789), t212773, uint32_t(4)); }); });
}
} }
for (Walk t212782(listed({Value(8.0), Value(172.0), Value(270.0)})); t212782.next();) { Value a2_88534 = t212782.now();
{
double c2_88535 = std::cos(((num(a2_88534) * M_PI) / 180.0)); double s2_88536 = std::sin(((num(a2_88534) * M_PI) / 180.0)); Value S37_88538 = glue({TX(1643), f15063(4.0, 3.4, c2_88535, s2_88536), TX(2519), f15063(9.0, 2.0, c2_88535, s2_88536), TX(197), f15063(13.0, 1.9, c2_88535, s2_88536), TX(197), f15063(18.2, 2.8, c2_88535, s2_88536), TX(2495), f15063(18.2, (-2.8), c2_88535, s2_88536), TX(2519), f15063(13.0, (-1.9), c2_88535, s2_88536), TX(197), f15063(9.0, (-2.0), c2_88535, s2_88536), TX(197), f15063(4.0, (-3.4), c2_88535, s2_88536), TX(2496)});
(void)({ const Value t212783 = P14_88530; ({ const Value t212784[] = {S37_88538, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t212783, NM(181), SITE(134790), t212784, uint32_t(2)); }); });
(void)({ const Value t212785 = P14_88530; ({ const Value t212786[] = {S37_88538, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t212785, NM(183), SITE(134791), t212786, uint32_t(4)); }); });
(void)({ const Value t212787 = P14_88530; ({ const Value t212788[] = {glue({TX(1643), f15063(11.0, 0.8, c2_88535, s2_88536), TX(2495), f15063(15.4, 0.9, c2_88535, s2_88536), TX(2495), f15063(15.4, (-0.9), c2_88535, s2_88536), TX(2495), f15063(11.0, (-0.8), c2_88535, s2_88536), TX(2496)}), TX(1424)}; invoke(t212787, NM(181), SITE(134792), t212788, uint32_t(2)); }); });
}
}
(void)({ const Value t212789 = P14_88530; ({ const Value t212790[] = {({ const Value t212791[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3832, undefined, t212791, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t212789, NM(181), SITE(134793), t212790, uint32_t(2)); }); });
(void)({ const Value t212792 = P14_88530; ({ const Value t212793[] = {({ const Value t212794[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3832, undefined, t212794, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t212792, NM(236), SITE(134794), t212793, uint32_t(4)); }); });
(void)({ const Value t212795 = P14_88530; ({ const Value t212796[] = {({ const Value t212797[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3832, undefined, t212797, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212795, NM(183), SITE(134795), t212796, uint32_t(4)); }); });
(void)({ const Value t212798 = P14_88530; ({ const Value t212799[] = {({ const Value t212800[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3832, undefined, t212800, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.6)}; invoke(t212798, NM(183), SITE(134796), t212799, uint32_t(4)); }); });
(void)({ const Value t212801 = P14_88530; ({ const Value t212802[] = {({ const Value t212803[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3832, undefined, t212803, uint32_t(3)); }), TX(2542)}; invoke(t212801, NM(181), SITE(134797), t212802, uint32_t(2)); }); });
(void)({ const Value t212804 = P14_88530; ({ const Value t212805[] = {({ const Value t212806[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3832, undefined, t212806, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212804, NM(181), SITE(134798), t212805, uint32_t(2)); }); });
return undefined;
}
// function 131040
Value w15263(const Call& c) { (void)c;     Value v_89766 = c[0]; 
return Value(Jround((num(v_89766) * 20.0)));
}
// waits 132172
Value w15418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90398 = c[0]; Value ms_90399 = c[1]; 
if (less(ms_90399, Value(40.0), 0)) {
(void)({ const bool t220887 = false; set(self, NM(2070), Value(t220887), SITE(138297)); t220887; });
}
if (truthy(({ const bool t220888 = less(ms_90399, Value(3000.0), 1); t220888 ? Value(t220888) : get(self, NM(2070), SITE(138298)); }))) {
return Value(false);
}
Value t_90400 = get(({ const Value t220889 = get(self, NM(4), SITE(138299)); ({ const Value t220890[] = {s2_90398}; invoke(t220889, NM(87), SITE(138300), t220890, uint32_t(1)); }); }), NM(1288), SITE(138301));
if ((!truthy(({ const Value t220891[] = {get(self, NM(4), SITE(138302)), s2_90398}; call(G.domeAt_2663, undefined, t220891, uint32_t(2)); })) && !truthy(({ Value t220893; t220893 = ({ const Value t220895 = ({ const Value t220894 = t_90400; if (t220894.none()) goto L220892; get(t220894, NM(76), SITE(138303)); }); ({ const Value t220896[] = {Value(function(w15419, "", 1, {s2_90398}, 2))}; invoke(t220895, NM(55), SITE(138304), t220896, uint32_t(1)); }); }); L220892: t220893; })))) {
return Value(false);
}
for (Walk t220897(({ const Value t220898 = get(get(get(self, NM(1383), SITE(138305)), NM(1665), SITE(138306)), NM(197), SITE(138307)); invoke(t220898, NM(1294), SITE(138308), nullptr, uint32_t(0)); })); t220897.next();) { Value q2_90402 = t220897.now();
if (truthy(({ const bool t220902 = (less(add(get(q2_90402, NM(77), SITE(138309)), Value(100.0)), s2_90398, 1) && ({ Value t220899 = get(q2_90402, NM(77), SITE(138310)); less(t220899, add(s2_90398, Value(300.0)), 0); })); !t220902 ? Value(t220902) : ({ const Value t220900 = get(q2_90402, NM(440), SITE(138311)); ({ const Value t220901[] = {Value(function(w15420, "", 1, {}, 2))}; invoke(t220900, NM(55), SITE(138312), t220901, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t220903 = true; set(self, NM(2070), Value(t220903), SITE(138313)); t220903; });
return Value(false);
}
}
}
return Value(true);
}
// throws 132550
Value w15452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90658 = c[0]; 
if ((!truthy(get(self, NM(3276), SITE(138729))) || !truthy(get(self, NM(122), SITE(138730))))) {
return undefined;
}
const Value t221516 = self; needObject(t221516); Value gl_90659 = get(t221516, NM(312), SITE(138731));
(void)({ const Value t221517 = gl_90659; ({ const Value t221518[] = {TX(2491), ({ const Value t221519 = get(self, NM(3277), SITE(138732)); ({ const Value t221520[] = {Value(function(w15453, "", 2, {eye4_90658}, 2))}; invoke(t221519, NM(16), SITE(138733), t221520, uint32_t(1)); }); })}; invoke(t221517, NM(179), SITE(138734), t221518, uint32_t(2)); }); });
(void)({ const Value t221521 = gl_90659; ({ const Value t221522[] = {get(self, NM(122), SITE(138735))}; invoke(t221521, NM(917), SITE(138736), t221522, uint32_t(1)); }); });
(void)({ const Value t221523 = gl_90659; ({ const Value t221524[] = {TX(1354), get(self, NM(77), SITE(138737)), get(self, NM(3276), SITE(138738))}; invoke(t221523, NM(787), SITE(138739), t221524, uint32_t(3)); }); });
return undefined;
}
// function 133264
Value w15497(const Call& c) { (void)c;     Value a2_90996 = c[0]; Value b_90997 = c[1]; 
return Value(({ Value t222591 = get(b_90997, NM(217), SITE(139777)); (num(t222591) - num(get(a2_90996, NM(217), SITE(139778)))); }));
}
// function 133406
Value w15516(const Call& c) { (void)c;   const double day17_91127 = num(c.fn->held_()[0]);  Value v_91138 = c[0]; 
return Value((num(v_91138) * (0.62 + (0.38 * day17_91127))));
}
// settle 134092
Value w15575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223498 = c[0]; if (t223498.undef()) t223498 = Value(9000.0); Value ms_91443 = t223498; 
Value t_91444 = ({ const Value t223499 = global(NM(1026), SITE(140481)); invoke(t223499, NM(937), SITE(140482), nullptr, uint32_t(0)); }); Value M7_91445 = get(self, NM(1665), SITE(140483));
do {
{
(void)({ const Value t223500 = M7_91445; ({ const Value t223501[] = {Value(1000000000.0), Value(200.0)}; invoke(t223500, NM(397), SITE(140484), t223501, uint32_t(2)); }); });
}
} while (truthy(({ const Value t223504 = ({ const Value t223502 = get(M7_91445, NM(1612), SITE(140485)); truthy(t223502) ? t223502 : lengthOf(get(M7_91445, NM(551), SITE(140486)), SITE(140487)); }); !truthy(t223504) ? t223504 : Value(less(Value((num(({ const Value t223503 = global(NM(1026), SITE(140488)); invoke(t223503, NM(937), SITE(140489), nullptr, uint32_t(0)); })) - num(t_91444))), ms_91443, 0)); })));
return undefined;
}
// list3 134839
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91900 = c[0]; 
Value v_91901 = ({ const Value t224974 = G.kept13_4121; ({ const Value t224975[] = {s2_91900}; invoke(t224974, NM(176), SITE(141873), t224975, uint32_t(1)); }); });
if (!truthy(v_91901)) {
(void)({ const Value t224976 = G.kept13_4121; ({ const Value t224977[] = {s2_91900, (v_91901 = ({ const Value t224981 = ({ const Value t224979 = ({ const Value t224978 = s2_91900; invoke(t224978, NM(1054), SITE(141874), nullptr, uint32_t(0)); }); ({ const Value t224980[] = {regex(TX(1388), "")}; invoke(t224979, NM(20), SITE(141875), t224980, uint32_t(1)); }); }); ({ const Value t224982[] = {Value(function(w15648, "", 1, {}, 2))}; invoke(t224981, NM(16), SITE(141876), t224982, uint32_t(1)); }); }))}; invoke(t224976, NM(179), SITE(141877), t224977, uint32_t(2)); }); });
}
return v_91901;
}
// base10 134976
Value w15681(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_92058 = c.fn->held_()[0];  Value u_92071 = c[0]; 
return Value((num(({ const Value t225289 = self; ({ const Value t225290[] = {Value(Jmax(num(uf_92058), num(u_92071)))}; invoke(t225289, NM(13), SITE(142022), t225290, uint32_t(1)); }); })) - 0.7));
}
// spray 137787
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value o_92990 = c[0]; Value u_92991 = c[1]; 
(void)({ const Value t228515[] = {o_92990, Value((G.STAND2_4225 - 0.1)), Value(9.0), Value(8.0), TX(919), TX(680)}; call(G.pose2_4241, undefined, t228515, uint32_t(6)); });
(void)({ const double t228516 = 0.24; put(o_92990, Value(3.0), Value(t228516)); t228516; });
(void)({ const double t228517 = (-0.26); put(o_92990, Value(6.0), Value(t228517)); t228517; });
(void)({ const double t228518 = ((-18.0) * G.D5_4199); put(o_92990, Value(8.0), Value(t228518)); t228518; });
(void)({ const double t228519 = (G.AN_4221 + 0.05); put(o_92990, Value(7.0), Value(t228519)); t228519; });
(void)({ const Value t228520 = o_92990; const Value t228521 = Value(11.0); const Value t228522 = element(t228520, t228521); const Value t228523 = add(t228522, Value((0.05 * std::sin((num(u_92991) * 2.7))))); put(t228520, t228521, t228523); t228523; });
(void)({ const Value t228524 = o_92990; const Value t228525 = Value(12.0); const Value t228526 = element(t228524, t228525); const Value t228527 = add(t228526, Value((0.06 * std::sin((num(u_92991) * 3.9))))); put(t228524, t228525, t228527); t228527; });
return undefined;
}
// has5 138307
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value w_93085 = c[0]; 
return ({ const Value t228791[] = {Value(function(w15940, "", 1, {w_93085}, 2))}; call(G.call2_4261, undefined, t228791, uint32_t(1)); });
}
// seam 139651
Value w16020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93723 = ({ const Value t231083 = get(self, NM(1019), SITE(146201)); truthy(t231083) ? t231083 : G.FILL2_4201; }); double l_93724 = (equal(element(c2_93723, 0.0), TX(1341)) ? (({ double t231094 = ({ double t231090 = (num(({ const Value t231084[] = {({ const Value t231085 = c2_93723; ({ const Value t231086[] = {Value(1.0), Value(3.0)}; invoke(t231085, NM(211), SITE(146203), t231086, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(146202)), undefined, t231084, uint32_t(2)); })) * 0.3); (t231090 + (num(({ const Value t231087[] = {({ const Value t231088 = c2_93723; ({ const Value t231089[] = {Value(3.0), Value(5.0)}; invoke(t231088, NM(211), SITE(146205), t231089, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(146204)), undefined, t231087, uint32_t(2)); })) * 0.59)); }); (t231094 + (num(({ const Value t231091[] = {({ const Value t231092 = c2_93723; ({ const Value t231093[] = {Value(5.0), Value(7.0)}; invoke(t231092, NM(211), SITE(146207), t231093, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(146206)), undefined, t231091, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_93724 < 0.15) ? TX(13742) : TX(2622));
}
// function 141206
Value w16159(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t233300 = listOf(c[0]); Value r_94589 = element(t233300, 0.0); Value m3_94590 = element(t233300, 1.0); Value c2_94591 = element(t233300, 2.0); 
(void)({ const Value t233301 = null; set(self, NM(2692), t233301, SITE(148235)); t233301; });
if (!truthy(({ const Value t233302 = r_94589; invoke(t233302, NM(3515), SITE(148236), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t233304 = get(self, NM(3513), SITE(148237)); ({ const Value t233303 = G.CANNOT_211; set(t233304, NM(3514), t233303, SITE(148238)); t233303; }); });
return undefined;
}
}
(void)({ const Value t233305 = get(m3_94590, NM(92), SITE(148239)); set(self, NM(92), t233305, SITE(148240)); t233305; });
(void)({ const Value t233306 = get(c2_94591, NM(3516), SITE(148241)); set(self, NM(3516), t233306, SITE(148242)); t233306; });
(void)({ const Value t233307 = made(SHAPE(2231), {null, null, Value(false), Value(0.0)}); set(self, NM(90), t233307, SITE(148243)); t233307; });
(void)({ const Value t233309 = ({ const Value t233308[] = {get(self, NM(90), SITE(148244))}; construct(get(r_94589, NM(3517), SITE(148245)), t233308, uint32_t(1)); }); set(self, NM(1472), t233309, SITE(148246)); t233309; });
return undefined;
}
// paint 141290
Value w16169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94643 = c[0]; Value rival_94644 = c[1]; Value dt_94645 = c[2]; 
if (truthy(({ const bool t233428 = !truthy(get(self, NM(1472), SITE(148358))); !t233428 ? Value(t233428) : ({ const Value t233423 = get(get(self, NM(77), SITE(148359)), NM(480), SITE(148360)); ({ const Value t233424[] = {({ const Value t233425 = G.TICK_204; invoke(t233425, NM(53), SITE(148361), nullptr, uint32_t(0)); }), ({ const Value t233427 = get(t_94643, NM(1400), SITE(148362)); !t233427.none() ? t233427 : Value((num(({ const Value t233426 = get(t_94643, NM(1824), SITE(148363)); truthy(t233426) ? t233426 : Value(0.0); })) / 3.6)); })}; invoke(t233423, NM(397), SITE(148364), t233424, uint32_t(2)); }); }); }))) {
(void)({ const Value t233429 = get(self, NM(77), SITE(148365)); invoke(t233429, NM(2458), SITE(148366), nullptr, uint32_t(0)); });
}
{
Value A3_94688 = get(self, NM(490), SITE(148367)); Value B12_94689 = get(get(global(NM(5), SITE(148368)), NM(6), SITE(148369)), NM(18), SITE(148370));
(void)({ const Value t233430 = G.EYE_73; const Value t233432 = get(t233430, NM(32), SITE(148371)); const Value t233433 = add(t233432, Value(((truthy(({ const Value t233440 = A3_94688; !truthy(t233440) ? t233440 : Value(!truthy(({ const Value t233438 = B12_94689; ({ const Value t233439[] = {TX(2448)}; invoke(t233438, NM(2342), SITE(148374), t233439, uint32_t(1)); }); }))); })) ? ({ Value t233437 = ({ const Value t233434[] = {Value((((num(({ Value t233436 = ({ Value t233435 = element(A3_94688, 0.0); add(t233435, element(A3_94688, 1.0)); }); add(t233436, element(A3_94688, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp21_4301, undefined, t233434, uint32_t(1)); }); (num(t233437) - num(get(G.EYE_73, NM(32), SITE(148372)))); }) : (-num(get(G.EYE_73, NM(32), SITE(148373))))) * 0.06))); set(t233430, NM(32), t233433, SITE(148375)); t233433; });
Value on14_94690 = ({ const Value t233441 = B12_94689; ({ const Value t233442[] = {TX(1428)}; invoke(t233441, NM(2342), SITE(148376), t233442, uint32_t(1)); }); });
if ((truthy(on14_94690) ? less(get(G.EYE_73, NM(32), SITE(148377)), Value(0.35), 0) : less(get(G.EYE_73, NM(32), SITE(148378)), Value(0.65), 1))) {
(void)({ const Value t233443 = B12_94689; ({ const Value t233444[] = {TX(1428), Value(!truthy(on14_94690))}; invoke(t233443, NM(19), SITE(148379), t233444, uint32_t(2)); }); });
}
}
Value x_94646 = ({ const Value t233445 = get(self, NM(77), SITE(148380)); invoke(t233445, NM(1186), SITE(148381), nullptr, uint32_t(0)); });
if ((!truthy(x_94646) || !truthy(get(self, NM(1430), SITE(148382))))) {
return undefined;
}
const Value t233446 = get(self, NM(77), SITE(148383)); needObject(t233446); Value w_94647 = get(t233446, NM(4), SITE(148384)); Value h4_94648 = get(t233446, NM(182), SITE(148385)); Value FIN_94649 = get(get(self, NM(1430), SITE(148386)), NM(1701), SITE(148387)); Value end_94650 = add(FIN_94649, get(get(self, NM(1430), SITE(148388)), NM(1857), SITE(148389))); Value pos_94651 = ({ const Value t233447 = get(t_94643, NM(1752), SITE(148390)); truthy(t233447) ? t233447 : Value(0.0); }); Value f3_94652 = ({ const Value t233448 = self; invoke(t233448, NM(268), SITE(148391), nullptr, uint32_t(0)); }); Value wide4_94653 = get(f3_94652, NM(299), SITE(148392)); Value menus_94654 = ({ const Value t233453 = ({ const Value t233449 = get(get(global(NM(5), SITE(148393)), NM(6), SITE(148394)), NM(18), SITE(148395)); ({ const Value t233450[] = {TX(5010)}; invoke(t233449, NM(2342), SITE(148396), t233450, uint32_t(1)); }); }); truthy(t233453) ? t233453 : Value(!truthy(({ const Value t233451 = get(get(global(NM(5), SITE(148397)), NM(6), SITE(148398)), NM(18), SITE(148399)); ({ const Value t233452[] = {TX(4878)}; invoke(t233451, NM(2342), SITE(148400), t233452, uint32_t(1)); }); }))); }); bool over21_94655 = (!truthy(wide4_94653) && less(get(f3_94652, NM(13), SITE(148401)), Value(0.0), 1)); double mapH_94656 = (truthy(wide4_94653) ? 48.0 : (less(get(G.HUD_63, NM(218), SITE(148402)), Value(1.0), 1) ? 0.0 : (over21_94655 ? 50.0 : Jmin(58.0, (num(h4_94648) * 0.34))))); Value menu_94657 = ({ const Value t233454 = wide4_94653; !truthy(t233454) ? t233454 : menus_94654; }); Value veil4_94658 = ({ const Value t233458 = (({ Value t233457 = get(self, NM(834), SITE(148405)); equal(t233457, ({ 0.0; undefined; })); }) ? Value(num(menus_94654)) : ({ Value t233456 = get(self, NM(834), SITE(148403)); add(t233456, Value(({ double t233455 = (num(menus_94654) - num(get(self, NM(834), SITE(148404)))); (t233455 * Jmin(1.0, (num(dt_94645) * 6.0))); }))); })); set(self, NM(834), t233458, SITE(148406)); t233458; }); Value roof4_94659 = ({ const Value t233463 = ({ const Value t233460 = ({ const bool t233459 = over21_94655; !t233459 ? Value(t233459) : Value(mapH_94656); }); !truthy(t233460) ? t233460 : Value(!truthy(get(f3_94652, NM(1966), SITE(148407)))); }); !truthy(t233463) ? t233463 : ({ const Value t233461 = get(get(global(NM(5), SITE(148408)), NM(6), SITE(148409)), NM(18), SITE(148410)); ({ const Value t233462[] = {TX(4817)}; invoke(t233461, NM(2342), SITE(148411), t233462, uint32_t(1)); }); }); }); double crown3_94660 = (over21_94655 ? ({ Value t233464 = get(f3_94652, NM(13), SITE(148412)); (num(t233464) - num((truthy(roof4_94659) ? add(get(f3_94652, NM(1378), SITE(148413)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_94661 = ({ const Value t233471 = ({ const Value t233466 = ({ const Value t233465 = wide4_94653; !truthy(t233465) ? t233465 : Value(!truthy(get(f3_94652, NM(550), SITE(148414)))); }); !truthy(t233466) ? t233466 : get(self, NM(1698), SITE(148415)); }); !truthy(t233471) ? t233471 : Value(equal(({ Value t233468; t233468 = get(({ const Value t233469 = self; const Value t233470 = get(t233469, NM(3520), SITE(148416)); if (t233470.none()) goto L233467; call(t233470, t233469, nullptr, uint32_t(0)); }), NM(1341), SITE(148417)); L233467: t233468; }), Value(0.0))); }); Value map_94662 = Value(function(w16170, "map", 0, {roof4_94659, Value(over21_94655), Value(mapH_94656), h4_94648, Value(crown3_94660), menu_94657, wide4_94653, t_94643, x_94646, w_94647, f3_94652, rival_94644, end_94650, FIN_94649, side7_94661, self}, 2));
(void)({ Value t233477 = (!truthy(wide4_94653) ? null : (truthy(({ const bool t233476 = less(get(G.HUD_63, NM(218), SITE(148430)), Value(2.0), 1); !t233476 ? Value(t233476) : get(f3_94652, NM(371), SITE(148431)); })) ? ({ const Value t233472 = self; ({ const Value t233473[] = {get(f3_94652, NM(183), SITE(148418)), Value((num(w_94647) - num(get(f3_94652, NM(126), SITE(148419))))), Value((num(h4_94648) - 12.0)), get(f3_94652, NM(550), SITE(148420))}; invoke(t233472, NM(48), SITE(148421), t233473, uint32_t(4)); }); }) : (less(get(G.HUD_63, NM(218), SITE(148429)), Value(2.0), 1) ? made(SHAPE(2235), {Value((num(w_94647) * 0.25)), Value((num(w_94647) * 0.5)), Value((num(h4_94648) - num((truthy(get(f3_94652, NM(1966), SITE(148423))) ? Value(12.0) : get(f3_94652, NM(965), SITE(148422))))))}) : ({ const Value t233474 = self; ({ const Value t233475[] = {get(f3_94652, NM(183), SITE(148424)), Value((num(w_94647) - num(get(f3_94652, NM(126), SITE(148425))))), Value((num(h4_94648) - num(get(f3_94652, NM(965), SITE(148426))))), get(f3_94652, NM(550), SITE(148427))}; invoke(t233474, NM(48), SITE(148428), t233475, uint32_t(4)); }); })))); f2(t233477, get(get(self, NM(77), SITE(148432)), NM(324), SITE(148433))); });
if ((!truthy(wide4_94653) && !over21_94655)) {
(void)call(map_94662, undefined, nullptr, uint32_t(0));
}
Value top2_94663 = (truthy(wide4_94653) ? Value(4.0) : (over21_94655 ? add(get(f3_94652, NM(13), SITE(148434)), Value((truthy(mapH_94656) ? 68.0 : 16.0))) : Value((mapH_94656 + 10.0)))); double high4_94664 = (over21_94655 ? 0.0 : (num(top2_94663) - 4.0)); double H6_94665 = (num(h4_94648) - num(top2_94663)); Value tall2_94666 = ({ const Value t233478 = wide4_94653; truthy(t233478) ? t233478 : Value((H6_94665 > 230.0)); }); Value sky2_94667 = (truthy(wide4_94653) ? get(f3_94652, NM(13), SITE(148435)) : (over21_94655 ? Value(((crown3_94660 + mapH_94656) + 8.0)) : top2_94663)); double k0_94668 = ({ Value t233481 = (truthy(wide4_94653) ? ({ const Value t233479[] = {Value((num(w_94647) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_4301, undefined, t233479, uint32_t(3)); }) : Value((truthy(tall2_94666) ? 17.0 : (less(w_94647, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t233481), (((H6_94665 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t233480 = G.ART_1313; element(t233480, get(self, NM(56), SITE(148436))); }), NM(40), SITE(148437)))))); }); Value sc_94669 = get(self, NM(1983), SITE(148438)); bool on13_94670 = less(get(sc_94669, NM(422), SITE(148439)), Value(0.0), 1);
(void)({ const Value t233482 = sc_94669; ({ const Value t233483[] = {t_94643, dt_94645, pos_94651}; invoke(t233482, NM(397), SITE(148440), t233483, uint32_t(3)); }); });
Value cam_94671 = ({ const Value t233484 = self; ({ const Value t233485[] = {({ const Value t233486 = sc_94669; invoke(t233486, NM(1402), SITE(148441), nullptr, uint32_t(0)); }), t_94643, dt_94645, w_94647, Value(k0_94668)}; invoke(t233484, NM(3521), SITE(148442), t233485, uint32_t(5)); }); }); Value mo_94672 = get(self, NM(1337), SITE(148443)); Value a2_94673 = ({ Value t233487 = G.ART_1313; element(t233487, get(self, NM(56), SITE(148444))); }); Value at14_94674 = (on13_94670 ? get(cam_94671, NM(53), SITE(148445)) : Value(0.36)); bool quiet4_94675 = ((std::fabs((num(get(cam_94671, NM(1338), SITE(148446))) - 1.0)) < 0.02) && less(get(t_94643, NM(1753), SITE(148447)), Value(4.0), 0));
(void)({ const Value t233488 = mo_94672; ({ const Value t233489[] = {t_94643, dt_94645, made(SHAPE(2236), {at14_94674, Value(Jmin(0.3, ((num(lengthOf(a2_94673, SITE(148448))) * k0_94668) / num(w_94647)))), Value(0.08), get(element(get(a2_94673, NM(580), SITE(148449)), 0.0), NM(126), SITE(148450)), Value(0.1)})}; invoke(t233488, NM(397), SITE(148451), t233489, uint32_t(3)); }); });
Value hold4_94676 = ({ const Value t233490 = mo_94672; ({ const Value t233491[] = {(truthy(({ const Value t233493 = ({ const Value t233492 = rival_94644; !truthy(t233492) ? t233492 : Value(less(get(t_94643, NM(1753), SITE(148453)), Value(2.0), 3)); }); !truthy(t233493) ? t233493 : Value(quiet4_94675); })) ? Value((num(get(rival_94644, NM(1752), SITE(148452))) - num(pos_94651))) : null), Value(k0_94668), w_94647, at14_94674, lengthOf(a2_94673, SITE(148454)), dt_94645}; invoke(t233490, NM(73), SITE(148455), t233491, uint32_t(6)); }); }); double k_94677 = ({ double t233495 = ({ double t233494 = (k0_94668 * num(get(cam_94671, NM(1338), SITE(148456)))); Jmin(t233494, Jmax(k0_94668, ((H6_94665 * 0.86) / Jmax(1.0, num(get(cam_94671, NM(999), SITE(148457))))))); }); (t233495 * (truthy(get(mo_94672, NM(101), SITE(148459))) ? (Jmin(1.0, num(get(mo_94672, NM(337), SITE(148458)))) * num(hold4_94676)) : 1.0)); }); double eye4_94678 = ({ double t233499 = (on13_94670 ? ({ Value t233496 = get(cam_94671, NM(3409), SITE(148460)); (num(t233496) - ((num(get(cam_94671, NM(53), SITE(148461))) * num(w_94647)) / k_94677)); }) : (num(pos_94651) - ((num(w_94647) * 0.36) / k_94677))); (t233499 - num((truthy(get(mo_94672, NM(101), SITE(148463))) ? ({ const Value t233497 = mo_94672; ({ const Value t233498[] = {w_94647, Value(k_94677)}; invoke(t233497, NM(1339), SITE(148462), t233498, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_94679 = Value(function(w16171, "X", 1, {Value(eye4_94678), Value(k_94677)}, 2)); double near13_94680 = (truthy(wide4_94653) ? (num(h4_94648) * num(get(f3_94652, NM(450), SITE(148464)))) : ({ Value t233500 = add(top2_94663, Value((H6_94665 * (less(get(G.HUD_63, NM(218), SITE(148465)), Value(2.0), 1) ? 0.56 : 0.9)))); Jmin(num(t233500), num(((less(get(f3_94652, NM(479), SITE(148467)), Value(200.0), 1) && !truthy(get(self, NM(1698), SITE(148468)))) ? Value((num(get(f3_94652, NM(479), SITE(148466))) - 16.0)) : h4_94648))); })); Value lane3_94681 = listed({Value((near13_94680 - (truthy(tall2_94666) ? Jmin((H6_94665 * 0.46), (4.7 * k0_94668)) : (H6_94665 * 0.46)))), Value(near13_94680)});
(void)({ const Value t233501 = listed({Value(f16171(Value((num(pos_94651) - num(lengthOf(a2_94673, SITE(148469))))), eye4_94678, k_94677)), Value((near13_94680 - (num(get(a2_94673, NM(40), SITE(148470))) * k_94677))), Value(f16171(pos_94651, eye4_94678, k_94677)), Value(near13_94680)}); set(self, NM(1732), t233501, SITE(148471)); t233501; });
bool help_94682 = ((less(get(self, NM(1449), SITE(148472)), Value(0.0), 1) && less(get(t_94643, NM(1753), SITE(148473)), Value(2.0), 2)) && less(pos_94651, Value(30.0), 0));
if (help_94682) {
(void)({ const Value t233502 = get(self, NM(1764), SITE(148474)); ({ const Value t233503[] = {dt_94645, pos_94651, ({ const Value t233504 = get(t_94643, NM(1753), SITE(148475)); truthy(t233504) ? t233504 : Value(0.0); })}; invoke(t233502, NM(397), SITE(148476), t233503, uint32_t(3)); }); });
}
{
double to_94704 = ((less(get(t_94643, NM(1753), SITE(148477)), Value(2.0), 0) && less(pos_94651, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_94705 = ({ const Value t233505 = get(self, NM(831), SITE(148478)); !t233505.none() ? t233505 : Value(to_94704); });
(void)({ const Value t233507 = add(o_94705, ({ const Value t233506[] = {Value((to_94704 - num(o_94705))), Value(((-num(dt_94645)) * 1.1)), Value((num(dt_94645) * 0.6))}; call(G.clamp21_4301, undefined, t233506, uint32_t(3)); })); set(self, NM(831), t233507, SITE(148479)); t233507; });
}
Value ve_94683 = (truthy(({ Value t233509; t233509 = ({ const Value t233510 = get(self, NM(3512), SITE(148481)); if (t233510.none()) goto L233508; get(t233510, NM(120), SITE(148482)); }); L233508: t233509; })) ? get(self, NM(3512), SITE(148480)) : null); Value cheer_94684 = ({ const Value t233511 = self; ({ const Value t233512[] = {t_94643, dt_94645}; invoke(t233511, NM(2037), SITE(148483), t233512, uint32_t(2)); }); });
if (truthy(ve_94683)) {
(void)({ const Value t233513 = cheer_94684; set(ve_94683, NM(1102), t233513, SITE(148484)); t233513; });
}
Value flat10_94685 = Value(function(w16172, "flat10", 0, {x_94646, dt_94645, mo_94672, Value(k_94677), Value(high4_94664), w_94647, h4_94648, lane3_94681, ve_94683, t_94643, top2_94663, Value(eye4_94678), Value(on13_94670), cam_94671, Value(k0_94668), FIN_94649, X_94679, end_94650, sky2_94667, wide4_94653, f3_94652, Value(H6_94665), rival_94644, pos_94651, sc_94669, Value(help_94682), a2_94673, self}, 2));
Value ride5_94686 = ({ const Value t233514 = self; ({ const Value t233515[] = {ve_94683, FIN_94649, end_94650}; invoke(t233514, NM(398), SITE(148485), t233515, uint32_t(3)); }); });
if (!truthy(ride5_94686)) {
{
(void)call(flat10_94685, undefined, nullptr, uint32_t(0));
(void)({ const Value t233521 = (truthy(({ Value t233518; t233518 = ({ const Value t233520 = ({ const Value t233519 = ve_94683; if (t233519.none()) goto L233517; get(t233519, NM(986), SITE(148488)); }); if (t233520.none()) goto L233517; get(t233520, NM(171), SITE(148489)); }); L233517: t233518; })) ? ({ const Value t233516[] = {get(get(ve_94683, NM(986), SITE(148486)), NM(171), SITE(148487))}; call(G.within_290, undefined, t233516, uint32_t(1)); }) : null); set(self, NM(490), t233521, SITE(148490)); t233521; });
}
} else {
{
Value R3_94734 = get(self, NM(90), SITE(148491)); Value g_94735 = ({ const Value t233526 = ({ Value t233523; t233523 = ({ const Value t233524 = self; const Value t233525 = get(t233524, NM(3520), SITE(148492)); if (t233525.none()) goto L233522; call(t233525, t233524, nullptr, uint32_t(0)); }); L233522: t233523; }); truthy(t233526) ? t233526 : Value(object()); }); Value c2_94736 = get(sc_94669, NM(1770), SITE(148493)); Value v_94737 = ({ const Value t233528 = get(t_94643, NM(1400), SITE(148494)); !t233528.none() ? t233528 : Value((num(({ const Value t233527 = get(t_94643, NM(1824), SITE(148495)); truthy(t233527) ? t233527 : Value(0.0); })) / 3.6)); }); Value coat3_94738 = ({ const Value t233533 = rival_94644; !truthy(t233533) ? t233533 : ({ const Value t233530 = rival_94644; Value t233529 = get(t233530, NM(1019), SITE(148496)); if (!truthy(t233529)) { t233529 = ({ const Value t233531[] = {get(rival_94644, NM(56), SITE(148498)), ({ const Value t233532[] = {get(rival_94644, NM(64), SITE(148499))}; call(G.idOf_1267, undefined, t233532, uint32_t(1)); })}; call(G.other_1270, undefined, t233531, uint32_t(2)); }); set(t233530, NM(1019), t233529, SITE(148497)); } t233529; }); });
(void)({ const Value t233534 = get(ve_94683, NM(123), SITE(148500)); set(R3_94734, NM(123), t233534, SITE(148501)); t233534; });
Value hurt_94739 = ({ const Value t233535 = self; ({ const Value t233536[] = {t_94643, rival_94644, dt_94645, get(R3_94734, NM(77), SITE(148502))}; invoke(t233535, NM(465), SITE(148503), t233536, uint32_t(4)); }); }); Value W8_94740 = (truthy(({ const Value t233541 = ({ const Value t233537 = get(sc_94669, NM(1976), SITE(148505)); !truthy(t233537) ? t233537 : get(sc_94669, NM(422), SITE(148506)); }); truthy(t233541) ? t233541 : ({ Value t233539; t233539 = ({ const Value t233540 = get(self, NM(1437), SITE(148507)); if (t233540.none()) goto L233538; get(t233540, NM(94), SITE(148508)); }); L233538: t233539; }); })) ? get(self, NM(1437), SITE(148504)) : null);
(void)({ const Value t233543 = (truthy(W8_94740) ? ({ const Value t233542 = get(W8_94740, NM(479), SITE(148509)); truthy(t233542) ? t233542 : Value(less(pos_94651, Value(0.0), 0)); }) : Value((less(get(sc_94669, NM(422), SITE(148510)), Value(0.0), 1) && (less(lengthOf(get(sc_94669, NM(129), SITE(148511)), SITE(148512)), Value(0.0), 1) || !!truthy(get(sc_94669, NM(2090), SITE(148513))))))); set(R3_94734, NM(922), t233543, SITE(148514)); t233543; });
if (truthy(({ const Value t233544 = rival_94644; !truthy(t233544) ? t233544 : Value(less(dt_94645, Value(0.0), 1)); }))) {
{
Value o_94748 = ({ const Value t233546 = self; Value t233545 = get(t233546, NM(3519), SITE(148515)); if (!truthy(t233545)) { t233545 = made(SHAPE(2237), {get(rival_94644, NM(1752), SITE(148517)), Value(0.0)}); set(t233546, NM(3519), t233545, SITE(148516)); } t233545; });
if ((std::fabs(({ Value t233547 = get(rival_94644, NM(1752), SITE(148518)); (num(t233547) - num(get(o_94748, NM(221), SITE(148519)))); })) > 30.0)) {
(void)({ const double t233548 = 0.0; set(o_94748, NM(167), Value(t233548), SITE(148520)); t233548; });
} else {
(void)({ const Value t233549 = o_94748; const Value t233551 = get(t233549, NM(167), SITE(148521)); const Value t233552 = add(t233551, Value(({ double t233555 = ({ double t233554 = (({ Value t233553 = get(rival_94644, NM(1752), SITE(148522)); (num(t233553) - num(get(o_94748, NM(221), SITE(148523)))); }) / num(dt_94645)); (t233554 - num(get(o_94748, NM(167), SITE(148524)))); }); (t233555 * Jmin(1.0, (num(dt_94645) * 8.0))); }))); set(t233549, NM(167), t233552, SITE(148525)); t233552; });
}
(void)({ const double t233558 = ((({ Value t233557 = get(o_94748, NM(167), SITE(148526)); less(t233557, Value((num(({ const Value t233556 = get(o_94748, NM(4), SITE(148527)); !t233556.none() ? t233556 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_94644, NM(1752), SITE(148528)), FIN_94649, 1)) ? 1.0 : 0.0); set(self, NM(3522), Value(t233558), SITE(148529)); t233558; });
(void)({ const Value t233559 = get(o_94748, NM(167), SITE(148530)); set(o_94748, NM(4), t233559, SITE(148531)); t233559; });
(void)({ const Value t233560 = get(rival_94644, NM(1752), SITE(148532)); set(o_94748, NM(221), t233560, SITE(148533)); t233560; });
}
}
Value dead2_94741 = ({ const Value t233561 = W8_94740; !truthy(t233561) ? t233561 : Value(less(get(get(W8_94740, NM(221), SITE(148534)), NM(1823), SITE(148535)), Value(0.12), 1)); }); Value st4_94742 = made(SHAPE(2238), {({ double t233563 = ({ Value t233562 = add(get(R3_94734, NM(77), SITE(148536)), pos_94651); (num(t233562) - (num(lengthOf(a2_94673, SITE(148537))) / 2.0)); }); add(Value(t233563), (truthy(W8_94740) ? get(get(W8_94740, NM(221), SITE(148538)), NM(366), SITE(148539)) : Value(0.0))); }), v_94737, get(ve_94683, NM(123), SITE(148540)), get(get(self, NM(3513), SITE(148541)), NM(102), SITE(148542)), get(self, NM(56), SITE(148543)), lengthOf(a2_94673, SITE(148544)), Value((({ Value t233564 = get(t_94643, NM(1392), SITE(148545)); equal(t233564, ({ 0.0; undefined; })); }) || less(get(t_94643, NM(1392), SITE(148546)), Value(0.0), 1))), mo_94672, ({ const Value t233565 = get(sc_94669, NM(258), SITE(148547)); !truthy(t233565) ? t233565 : made(SHAPE(2239), {(truthy(dead2_94741) ? Value(0.0) : get(get(sc_94669, NM(258), SITE(148548)), NM(450), SITE(148549))), (truthy(dead2_94741) ? Value(0.0) : get(get(sc_94669, NM(258), SITE(148550)), NM(428), SITE(148551))), get(get(sc_94669, NM(258), SITE(148552)), NM(535), SITE(148553)), get(get(sc_94669, NM(258), SITE(148554)), NM(533), SITE(148555))}); }), made(SHAPE(2240), {get(ve_94683, NM(1033), SITE(148556)), ({ const Value t233566 = get(t_94643, NM(1753), SITE(148557)); truthy(t233566) ? t233566 : Value(0.0); }), ({ const Value t233567 = get(t_94643, NM(261), SITE(148558)); truthy(t233567) ? t233567 : Value(0.0); }), ({ const Value t233568 = get(t_94643, NM(1751), SITE(148559)); truthy(t233568) ? t233568 : Value(0.0); }), get(self, NM(1735), SITE(148560)), cheer_94684, pos_94651, (help_94682 ? get(self, NM(1764), SITE(148561)) : null), (truthy(({ const Value t233569 = c2_94736; !truthy(t233569) ? t233569 : Value(!truthy(get(c2_94736, NM(2084), SITE(148562)))); })) ? c2_94736 : null), ({ const Value t233574 = rival_94644; !truthy(t233574) ? t233574 : made(SHAPE(2241), {get(rival_94644, NM(1437), SITE(148563)), get(rival_94644, NM(56), SITE(148564)), coat3_94738, get(rival_94644, NM(1752), SITE(148565)), ({ const Value t233573 = ({ Value t233571; t233571 = ({ const Value t233572 = get(self, NM(3519), SITE(148566)); if (t233572.none()) goto L233570; get(t233572, NM(167), SITE(148567)); }); L233570: t233571; }); truthy(t233573) ? t233573 : Value(0.0); }), get(self, NM(3522), SITE(148568))}); })})});
double B12_94743 = (H6_94665 + 4.0); double was_94744 = (less(w_94647, Value(B12_94743), 1) ? (B12_94743 * 0.86) : (num(w_94647) * 0.76)); double lens0_94745 = Jmin((was_94744 * 1.25), (num(w_94647) * 0.76)); Value far7_94746 = made(SHAPE(2242), {Value(lens0_94745), Value((1.0 - (((((less(w_94647, Value(B12_94743), 1) ? 0.64 : 0.6) * B12_94743) * lens0_94745) / was_94744) / num(h4_94648))))});
if ((less(get(f3_94652, NM(479), SITE(148569)), Value(200.0), 1) && !truthy(get(g_94735, NM(1341), SITE(148570))))) {
{
double low9_94749 = ((num(get(f3_94652, NM(479), SITE(148571))) - 6.0) - high4_94664);
(void)({ const double t233575 = Jmin((lens0_94745 * 0.92), (low9_94749 * 0.5)); set(far7_94746, NM(3510), Value(t233575), SITE(148572)); t233575; });
(void)({ const double t233578 = ({ double t233577 = (low9_94749 - ({ Value t233576 = get(far7_94746, NM(3510), SITE(148573)); (num(t233576) * G.TYRE2_4307); })); (t233577 / (num(h4_94648) - high4_94664)); }); set(far7_94746, NM(274), Value(t233578), SITE(148574)); t233578; });
}
}
(void)({ const Value t233579 = x_94646; invoke(t233579, NM(31), SITE(148575), nullptr, uint32_t(0)); });
(void)({ const Value t233580 = x_94646; invoke(t233580, NM(159), SITE(148576), nullptr, uint32_t(0)); });
(void)({ const Value t233581 = x_94646; ({ const Value t233582[] = {Value(0.0), Value(high4_94664), w_94647, Value((num(h4_94648) - high4_94664))}; invoke(t233581, NM(214), SITE(148577), t233582, uint32_t(4)); }); });
(void)({ const Value t233583 = x_94646; invoke(t233583, NM(290), SITE(148578), nullptr, uint32_t(0)); });
Value lit33_94747 = ({ const Value t233584 = ride5_94686; ({ const Value t233585[] = {x_94646, made(SHAPE(1923), {Value(0.0), Value(high4_94664), w_94647, Value((num(h4_94648) - high4_94664))}), st4_94742, ({ Obj* t233586 = object(15); copyInto(t233586, (over21_94655 ? far7_94746 : Value(object()))); t233586->put(NM(188), add(Value(6.0), (equal(get(g_94735, NM(1341), SITE(148579)), Value(2.0)) ? ({ const Value t233587[] = {Value(1.0)}; call(G.stoop_62, undefined, t233587, uint32_t(1)); }) : Value(0.0)))); t233586->put(NM(470), Value((over21_94655 && less(get(G.HUD_63, NM(218), SITE(148580)), Value(2.0), 1)))); t233586->put(NM(1437), (on13_94670 ? get(self, NM(1437), SITE(148581)) : null)); t233586->put(NM(3339), hurt_94739); t233586->put(NM(1341), ({ const Value t233588 = get(g_94735, NM(1341), SITE(148582)); truthy(t233588) ? t233588 : Value(0.0); })); t233586->put(NM(122), t_94643); t233586->put(NM(2206), get(self, NM(928), SITE(148583))); t233586->put(NM(197), Value(({ Value t233591 = ({ const Value t233589[] = {({ const Value t233590 = get(self, NM(831), SITE(148584)); truthy(t233590) ? t233590 : Value(0.0); })}; call(G.ease11_4303, undefined, t233589, uint32_t(1)); }); (num(t233591) * (truthy(wide4_94653) ? 0.4 : 1.0)); }))); t233586->put(NM(299), wide4_94653); t233586->put(NM(1781), Value(1.0)); t233586->put(NM(423), Value(function(w16175, "floor", 0, {f3_94652}, 2))); t233586->put(NM(1966), get(f3_94652, NM(1966), SITE(148585))); t233586->put(NM(204), Value((truthy(({ const Value t233593 = ({ const Value t233592 = get(sc_94669, NM(258), SITE(148586)); !truthy(t233592) ? t233592 : Value(!truthy(dead2_94741)); }); !truthy(t233593) ? t233593 : Value((less(get(get(sc_94669, NM(258), SITE(148587)), NM(450), SITE(148588)), Value(0.3), 1) || less(get(get(sc_94669, NM(258), SITE(148589)), NM(428), SITE(148590)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t233586->put(NM(2212), get(self, NM(2212), SITE(148591))); Value{t233586}; }), flat10_94685}; invoke(t233584, NM(307), SITE(148592), t233585, uint32_t(5)); }); });
if (truthy(({ Value t233595; t233595 = ({ const Value t233596 = lit33_94747; if (t233596.none()) goto L233594; get(t233596, NM(271), SITE(148593)); }); L233594: t233595; }))) {
(void)({ const Value t233598 = ({ const Value t233597[] = {get(lit33_94747, NM(271), SITE(148594))}; call(G.within_290, undefined, t233597, uint32_t(1)); }); set(self, NM(490), t233598, SITE(148595)); t233598; });
}
if (less(get(self, NM(2212), SITE(148596)), Value(0.01), 1)) {
(void)({ const Value t233599 = self; const Value t233601 = get(t233599, NM(2212), SITE(148597)); const double t233602 = (num(t233601) * (1.0 - (num(dt_94645) * 3.0))); set(t233599, NM(2212), Value(t233602), SITE(148598)); t233602; });
}
if (truthy(({ const Value t233614 = ({ const Value t233606 = ({ const Value t233605 = ({ const Value t233604 = ({ const Value t233603 = get(ride5_94686, NM(2401), SITE(148599)); !truthy(t233603) ? t233603 : Value(less(get(G.HUD_63, NM(218), SITE(148600)), Value(2.0), 0)); }); !truthy(t233604) ? t233604 : rival_94644; }); !truthy(t233605) ? t233605 : Value((std::fabs((num(get(rival_94644, NM(1752), SITE(148601))) - num(pos_94651))) > 25.0)); }); !truthy(t233606) ? t233606 : Value(less(get(t_94643, NM(1753), SITE(148602)), Value(3.0), 0)); }); !truthy(t233614) ? t233614 : Value(!truthy(({ const Value t233613 = ({ const bool t233609 = !truthy(wide4_94653); !t233609 ? Value(t233609) : ({ const Value t233607 = get(get(global(NM(5), SITE(148603)), NM(6), SITE(148604)), NM(18), SITE(148605)); ({ const Value t233608[] = {TX(4817)}; invoke(t233607, NM(2342), SITE(148606), t233608, uint32_t(1)); }); }); }); !truthy(t233613) ? t233613 : Value(({ Value t233612 = add(sky2_94667, Value(26.0)); less(t233612, ({ const Value t233610 = ride5_94686; ({ const Value t233611[] = {Value(0.0), Value((num(w_94647) * 0.5))}; invoke(t233610, NM(2282), SITE(148607), t233611, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t233616 = ({ const Value t233615[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t233615, uint32_t(2)); }); set(x_94646, NM(24), t233616, SITE(148608)); t233616; });
Value s2_94750 = glue({get(rival_94644, NM(64), SITE(148609)), TX(197), ({ const Value t233617 = Value(std::fabs((num(get(rival_94644, NM(1752), SITE(148610))) - num(pos_94651)))); ({ const Value t233618[] = {Value(0.0)}; invoke(t233617, NM(174), SITE(148611), t233618, uint32_t(1)); }); }), TX(13776), (less(get(rival_94644, NM(1752), SITE(148612)), pos_94651, 0) ? TX(4916) : TX(4852))});
(void)({ const Value t233619 = ve_94683; ({ const Value t233620[] = {x_94646, s2_94750, add(get(f3_94652, NM(3523), SITE(148613)), Value(8.0)), add(sky2_94667, Value((truthy(wide4_94653) ? 18.0 : 20.0))), get(G.C_30, NM(37), SITE(148614))}; invoke(t233619, NM(37), SITE(148615), t233620, uint32_t(5)); }); });
}
}
(void)({ const Value t233621 = x_94646; invoke(t233621, NM(38), SITE(148616), nullptr, uint32_t(0)); });
}
}
{
Value c2_94751 = ({ const Value t233623 = self; Value t233622 = get(t233623, NM(845), SITE(148617)); if (!truthy(t233622)) { t233622 = construct(G.Cover_219, nullptr, uint32_t(0)); set(t233623, NM(845), t233622, SITE(148618)); } t233622; }); Value K_94752 = ({ Value t233625; t233625 = ({ const Value t233626 = ve_94683; if (t233626.none()) goto L233624; get(t233626, NM(986), SITE(148619)); }); L233624: t233625; }); Value B12_94753 = made(SHAPE(1923), {Value(0.0), Value(high4_94664), w_94647, Value((num(h4_94648) - high4_94664))});
if (less(({ const Value t233627 = c2_94751; ({ const Value t233628[] = {({ const Value t233633 = ({ const Value t233629 = get(self, NM(1698), SITE(148620)); !truthy(t233629) ? t233629 : Value(!truthy(get(get(self, NM(3513), SITE(148621)), NM(3514), SITE(148622)))); }); !truthy(t233633) ? t233633 : Value(!truthy(({ Value t233631; t233631 = ({ const Value t233632 = get(self, NM(90), SITE(148623)); if (t233632.none()) goto L233630; get(t233632, NM(922), SITE(148624)); }); L233630: t233631; }))); }), ride5_94686, ({ const Value t233635 = get(t_94643, NM(1400), SITE(148625)); !t233635.none() ? t233635 : Value((num(({ const Value t233634 = get(t_94643, NM(1824), SITE(148626)); truthy(t233634) ? t233634 : Value(0.0); })) / 3.6)); }), dt_94645}; invoke(t233627, NM(397), SITE(148627), t233628, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t233636 = c2_94751; ({ const Value t233637[] = {x_94646, B12_94753, ({ Value t233639; t233639 = ({ const Value t233640 = K_94752; if (t233640.none()) goto L233638; get(t233640, NM(171), SITE(148628)); }); L233638: t233639; }), ({ Value t233642; t233642 = ({ const Value t233643 = ve_94683; if (t233643.none()) goto L233641; get(t233643, NM(1303), SITE(148629)); }); L233641: t233642; }), ({ const Value t233647 = ({ Value t233645; t233645 = ({ const Value t233646 = ride5_94686; if (t233646.none()) goto L233644; get(t233646, NM(274), SITE(148630)); }); L233644: t233645; }); !t233647.none() ? t233647 : Value((truthy(wide4_94653) ? 0.32 : 0.5)); })}; invoke(t233636, NM(307), SITE(148631), t233637, uint32_t(5)); }); });
}
}
bool cab3_94687 = (!!truthy(({ Value t233649; t233649 = ({ const Value t233650 = ride5_94686; if (t233650.none()) goto L233648; get(t233650, NM(2401), SITE(148632)); }); L233648: t233649; })) && equal(({ Value t233652; t233652 = get(({ const Value t233653 = self; const Value t233654 = get(t233653, NM(3520), SITE(148633)); if (t233654.none()) goto L233651; call(t233654, t233653, nullptr, uint32_t(0)); }), NM(1341), SITE(148634)); L233651: t233652; }), Value(2.0)));
if (truthy(wide4_94653)) {
{
Value q2_94754 = ({ const Value t233655 = x_94646; ({ const Value t233656[] = {Value(0.0), Value((num(h4_94648) * 0.56)), Value(0.0), h4_94648}; invoke(t233655, NM(265), SITE(148635), t233656, uint32_t(4)); }); });
(void)({ const Value t233657 = q2_94754; ({ const Value t233658[] = {Value(0.0), TX(13777)}; invoke(t233657, NM(43), SITE(148636), t233658, uint32_t(2)); }); });
(void)({ const Value t233659 = q2_94754; ({ const Value t233660[] = {Value(0.24), glue({TX(20), (cab3_94687 ? Value(0.0) : ({ Value t233661 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t233661, get(G.HUD_63, NM(218), SITE(148637))); })), TX(21)})}; invoke(t233659, NM(43), SITE(148638), t233660, uint32_t(2)); }); });
(void)({ const Value t233662 = q2_94754; ({ const Value t233663[] = {Value(1.0), glue({TX(20), (less(get(G.HUD_63, NM(218), SITE(148640)), Value(2.0), 1) ? Value(0.0) : (cab3_94687 ? Value(0.3) : ({ Value t233664 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t233664, get(G.HUD_63, NM(218), SITE(148639))); }))), TX(21)})}; invoke(t233662, NM(43), SITE(148641), t233663, uint32_t(2)); }); });
(void)({ const Value t233665 = q2_94754; set(x_94646, NM(25), t233665, SITE(148642)); t233665; });
(void)({ const Value t233666 = x_94646; ({ const Value t233667[] = {Value(0.0), Value((num(h4_94648) * 0.56)), w_94647, Value((num(h4_94648) * 0.44))}; invoke(t233666, NM(44), SITE(148643), t233667, uint32_t(4)); }); });
Value u_94755 = ({ const Value t233668 = x_94646; ({ const Value t233669[] = {Value(0.0), Value(0.0), Value(0.0), sky2_94667}; invoke(t233668, NM(265), SITE(148644), t233669, uint32_t(4)); }); });
(void)({ const Value t233670 = u_94755; ({ const Value t233671[] = {Value(0.0), TX(13778)}; invoke(t233670, NM(43), SITE(148645), t233671, uint32_t(2)); }); });
(void)({ const Value t233672 = u_94755; ({ const Value t233673[] = {Value(1.0), TX(13777)}; invoke(t233672, NM(43), SITE(148646), t233673, uint32_t(2)); }); });
(void)({ const Value t233674 = u_94755; set(x_94646, NM(25), t233674, SITE(148647)); t233674; });
(void)({ const Value t233675 = x_94646; ({ const Value t233676[] = {Value(0.0), Value(0.0), w_94647, sky2_94667}; invoke(t233675, NM(44), SITE(148648), t233676, uint32_t(4)); }); });
(void)call(map_94662, undefined, nullptr, uint32_t(0));
}
}
if (over21_94655) {
{
Value q2_94756 = ({ const Value t233677 = x_94646; ({ const Value t233678[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t233679 = add(get(f3_94652, NM(13), SITE(148649)), Value(34.0)); (num(t233679) * (0.35 + (0.3 * num(veil4_94658)))); }))}; invoke(t233677, NM(265), SITE(148650), t233678, uint32_t(4)); }); });
(void)({ const Value t233680 = q2_94756; ({ const Value t233681[] = {Value(0.0), glue({TX(20), Value((0.5 * Jmax(0.3, num(veil4_94658)))), TX(21)})}; invoke(t233680, NM(43), SITE(148651), t233681, uint32_t(2)); }); });
(void)({ const Value t233682 = q2_94756; ({ const Value t233683[] = {Value(1.0), TX(13777)}; invoke(t233682, NM(43), SITE(148652), t233683, uint32_t(2)); }); });
(void)({ const Value t233684 = q2_94756; set(x_94646, NM(25), t233684, SITE(148653)); t233684; });
(void)({ const Value t233685 = x_94646; ({ const Value t233686[] = {Value(0.0), Value(0.0), w_94647, add(get(f3_94652, NM(13), SITE(148654)), Value(34.0))}; invoke(t233685, NM(44), SITE(148655), t233686, uint32_t(4)); }); });
(void)call(map_94662, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t233687 = null; set(self, NM(2295), t233687, SITE(148656)); t233687; });
if ((less(get(t_94643, NM(1753), SITE(148657)), Value(2.0), 2) && less(pos_94651, Value(40.0), 0))) {
(void)({ const Value t233688 = self; ({ const Value t233689[] = {x_94646, add((truthy(wide4_94653) ? get(f3_94652, NM(3523), SITE(148658)) : (truthy(get(f3_94652, NM(524), SITE(148660))) ? get(f3_94652, NM(183), SITE(148659)) : Value(6.0))), Value(4.0)), Value((num(w_94647) - num((truthy(wide4_94653) ? get(f3_94652, NM(3524), SITE(148661)) : (truthy(get(f3_94652, NM(524), SITE(148663))) ? add(get(f3_94652, NM(126), SITE(148662)), Value(4.0)) : Value(12.0)))))), add(sky2_94667, Value((truthy(tall2_94666) ? 8.0 : 2.0))), Value(Jmin((H6_94665 - 6.0), (truthy(wide4_94653) ? 152.0 : (truthy(tall2_94666) ? 178.0 : 124.0)))), t_94643, rival_94644, pos_94651, w_94647, h4_94648}; invoke(t233688, NM(261), SITE(148664), t233689, uint32_t(10)); }); });
}
(void)({ const Value t233690 = self; ({ const Value t233691[] = {f3_94652, (truthy(({ const Value t233698 = ({ const Value t233694 = wide4_94653; truthy(t233694) ? t233694 : Value(less(get(t_94643, NM(1753), SITE(148667)), Value(1.0), 1)); }); truthy(t233698) ? t233698 : Value(!truthy(({ Value t233696; t233696 = ({ const Value t233697 = ride5_94686; if (t233697.none()) goto L233695; get(t233697, NM(2401), SITE(148668)); }); L233695: t233696; }))); })) ? null : ({ const Value t233692 = self; ({ const Value t233693[] = {get(ride5_94686, NM(1383), SITE(148665)), Value(high4_94664), w_94647, h4_94648}; invoke(t233692, NM(3108), SITE(148666), t233693, uint32_t(4)); }); }))}; invoke(t233690, NM(1963), SITE(148669), t233691, uint32_t(2)); }); });
return undefined;
}
// function 141384
Value w16173(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94683 = c.fn->held_()[0]; const Value x_94646 = c.fn->held_()[1]; const Value plain11_94710 = c.fn->held_()[2]; const Value X_94679 = c.fn->held_()[3]; const Value w_94647 = c.fn->held_()[4]; const Value end_94650 = c.fn->held_()[5]; const double k_94677 = num(c.fn->held_()[6]); const double m0_94709 = num(c.fn->held_()[7]); const double eye4_94678 = num(c.fn->held_()[8]); const double thin2_94707 = num(c.fn->held_()[9]); const Value smear_94706 = c.fn->held_()[10]; const Value FIN_94649 = c.fn->held_()[11];  Value y_94715 = c[0]; Value l_94716 = c[1]; 
(void)({ const Value t233974 = (truthy(ve_94683) ? ({ const Value t233973[] = {get(get(ve_94683, NM(986), SITE(148922)), NM(32), SITE(148923)), Value((truthy(l_94716) ? 0.45 : 0.7))}; call(G.css2_1625, undefined, t233973, uint32_t(2)); }) : (truthy(l_94716) ? TX(333) : TX(5089))); set(x_94646, NM(25), t233974, SITE(148924)); t233974; });
if (!truthy(plain11_94710)) {
(void)({ const Value t233975 = x_94646; ({ const Value t233976[] = {Value(Jmax(0.0, f16171(Value((-G.BACK4_4305)), eye4_94678, k_94677))), y_94715, Value(({ double t233977 = Jmin(num(w_94647), f16171(end_94650, eye4_94678, k_94677)); (t233977 - Jmax(0.0, f16171(Value((-G.BACK4_4305)), eye4_94678, k_94677))); })), Value(1.0)}; invoke(t233975, NM(44), SITE(148925), t233976, uint32_t(4)); }); });
}
if ((((f16171(Value((-7.0)), eye4_94678, k_94677) > 0.0) && !truthy(({ const Value t233984 = ({ Value t233979; t233979 = get(({ const Value t233980 = ve_94683; if (t233980.none()) goto L233978; get(t233980, NM(364), SITE(148926)); }), NM(1853), SITE(148927)); L233978: t233979; }); truthy(t233984) ? t233984 : Value(equal(({ Value t233982; t233982 = get(({ const Value t233983 = ve_94683; if (t233983.none()) goto L233981; get(t233983, NM(364), SITE(148928)); }), NM(1854), SITE(148929)); L233981: t233982; }), Value(0.0))); }))) && !less(({ Value t233986; t233986 = ({ const Value t233988 = ({ const Value t233987 = ve_94683; if (t233987.none()) goto L233985; get(t233987, NM(120), SITE(148930)); }); if (t233988.none()) goto L233985; get(t233988, NM(2902), SITE(148931)); }); L233985: t233986; }), Value(0.15), 1))) {
{
(void)({ const Value t233989 = TX(13788); set(x_94646, NM(25), t233989, SITE(148932)); t233989; });
(void)({ const Value t233990 = x_94646; ({ const Value t233991[] = {Value(f16171(Value((-13.0)), eye4_94678, k_94677)), add(y_94715, Value(1.0)), Value((6.0 * k_94677)), Value(3.0)}; invoke(t233990, NM(44), SITE(148933), t233991, uint32_t(4)); }); });
{ double q2_94717 = 0.0;
for (; (q2_94717 < 4.0); (q2_94717 = (q2_94717 + 1.0))) {
{
(void)({ const Value t233993 = TX(13789); set(x_94646, NM(25), t233993, SITE(148934)); t233993; });
(void)({ const Value t233994 = x_94646; ({ const Value t233995[] = {Value(f16171(Value(((-12.6) + (q2_94717 * 1.5))), eye4_94678, k_94677)), add(y_94715, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_94717) & i32(1.0)))) * k_94677)), Value(1.0)}; invoke(t233994, NM(44), SITE(148935), t233995, uint32_t(4)); }); });
}
} }
}
}
{ double m3_94718 = m0_94709;
for (; ({ double t233997 = m3_94718; (t233997 < ((eye4_94678 + (num(w_94647) / k_94677)) + 5.0)); }); (void)(m3_94718 = (m3_94718 + 5.0))) {
if ((({ double t233998 = m3_94718; (t233998 >= (-G.BACK4_4305)); }) && less(Value(m3_94718), end_94650, 2))) {
{
bool big3_94719 = (Jmod(m3_94718, 20.0) == 0.0);
(void)({ const Value t234000 = (truthy(ve_94683) ? ({ const Value t233999[] = {get(get(ve_94683, NM(986), SITE(148936)), NM(32), SITE(148937)), Value((big3_94719 ? 0.9 : 0.4))}; call(G.css2_1625, undefined, t233999, uint32_t(2)); }) : (big3_94719 ? TX(2612) : TX(333))); set(x_94646, NM(25), t234000, SITE(148938)); t234000; });
(void)({ const double t234001 = thin2_94707; set(x_94646, NM(45), Value(t234001), SITE(148939)); t234001; });
if (!truthy(plain11_94710)) {
(void)({ const Value t234002 = x_94646; ({ const Value t234003[] = {Value(({ double t234004 = f16171(Value(m3_94718), eye4_94678, k_94677); (t234004 - (num(smear_94706) / 2.0)); })), add(y_94715, Value(1.0)), add(Value(1.0), smear_94706), Value((big3_94719 ? 7.0 : 4.0))}; invoke(t234002, NM(44), SITE(148940), t234003, uint32_t(4)); }); });
}
(void)({ const double t234005 = 1.0; set(x_94646, NM(45), Value(t234005), SITE(148941)); t234005; });
if (truthy(({ const bool t234007 = (((big3_94719 && (Jmod(m3_94718, 100.0) == 0.0)) && (m3_94718 > 0.0)) && ({ double t234006 = m3_94718; (t234006 < (num(FIN_94649) - 4.0)); })); !t234007 ? Value(t234007) : l_94716; }))) {
{
(void)({ const Value t234009 = ({ const Value t234008[] = {Value(11.0)}; call(G.F_31, undefined, t234008, uint32_t(1)); }); set(x_94646, NM(24), t234009, SITE(148942)); t234009; });
if (truthy(ve_94683)) {
(void)({ const Value t234010 = ve_94683; ({ const Value t234011[] = {x_94646, add(Value(m3_94718), TX(1759)), Value((f16171(Value(m3_94718), eye4_94678, k_94677) + 4.0)), Value((num(y_94715) - 4.0)), get(G.C_30, NM(855), SITE(148943))}; invoke(t234010, NM(37), SITE(148944), t234011, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234012 = get(G.C_30, NM(250), SITE(148945)); set(x_94646, NM(25), t234012, SITE(148946)); t234012; });
(void)({ const Value t234013 = x_94646; ({ const Value t234014[] = {add(Value(m3_94718), TX(1759)), Value((f16171(Value(m3_94718), eye4_94678, k_94677) + 4.0)), Value((num(y_94715) - 4.0))}; invoke(t234013, NM(29), SITE(148947), t234014, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 141848
Value w16195(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94857 = c[0]; 
return Value(!truthy(({ const Value t234276 = G.GONE_4317; ({ const Value t234277[] = {get(c2_94857, NM(110), SITE(149186))}; invoke(t234276, NM(57), SITE(149187), t234277, uint32_t(1)); }); })));
}
// verdict 142904
Value w16324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t235310 = c[0]; needObject(t235310); Value t235311 = get(t235310, NM(2051), SITE(150205)); if (t235311.undef()) t235311 = null; Value margin_95142 = t235311; Value t235312 = get(t235310, NM(2347), SITE(150206)); if (t235312.undef()) t235312 = Value(false); Value record_95143 = t235312; Value t235313 = get(t235310, NM(2001), SITE(150207)); if (t235313.undef()) t235313 = null; Value best2_95144 = t235313; Value t235314 = get(t235310, NM(2047), SITE(150208)); if (t235314.undef()) t235314 = get(get(self, NM(937), SITE(150209)), NM(2047), SITE(150210)); Value et_95145 = t235314; Value t235315 = get(t235310, NM(1751), SITE(150211)); if (t235315.undef()) t235315 = Value(false); Value foul_95146 = t235315; 
Value n3_95147 = get(self, NM(937), SITE(150212)); Value p_95148 = get(self, NM(2753), SITE(150213)); Value L3_95149 = get(self, NM(3588), SITE(150214)); Value W8_95150 = get(self, NM(1039), SITE(150215)); Value I2_95151 = get(self, NM(3572), SITE(150216));
if (truthy(get(n3_95147, NM(3604), SITE(150217)))) {
return undefined;
}
(void)({ const bool t235316 = true; set(n3_95147, NM(3604), Value(t235316), SITE(150218)); t235316; });
(void)({ const double t235317 = 0.0; set(p_95148, NM(1548), Value(t235317), SITE(150219)); t235317; });
(void)({ const double t235318 = 0.0; set(self, NM(3577), Value(t235318), SITE(150220)); t235318; });
if (truthy(foul_95146)) {
{
(void)({ const Value t235319 = self; ({ const Value t235320[] = {Value(0.5), Value(1.0), listed({TX(13971), TX(13972), TX(974)}), made(SHAPE(2260), {Value(0.2)})}; invoke(t235319, NM(3590), SITE(150221), t235320, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t235321 = 0.0; set(p_95148, NM(3579), Value(t235321), SITE(150222)); t235321; });
(void)({ const double t235322 = 0.0; set(p_95148, NM(3581), Value(t235322), SITE(150223)); t235322; });
bool close3_95152 = (!looseEqual(margin_95142, null) && (std::fabs(num(margin_95142)) < 0.12)); bool won_95153 = (!looseEqual(margin_95142, null) && less(margin_95142, Value(0.0), 1));
if (!looseEqual(margin_95142, null)) {
(void)({ const Value t235323 = (won_95153 ? add(get(p_95148, NM(2033), SITE(150224)), Value(1.0)) : Value(0.0)); set(p_95148, NM(2033), t235323, SITE(150225)); t235323; });
}
Value big3_95154 = ({ const Value t235324[] = {Value(({ double t235329 = ({ double t235328 = ({ double t235325 = (((truthy(record_95143) ? 0.55 : 0.0) + (close3_95152 ? 0.4 : 0.0)) + (won_95153 ? 0.25 : 0.0)); (t235325 + (num(L3_95149) * 0.3)); }); (t235328 + (truthy(({ const Value t235327 = ({ const Value t235326 = best2_95144; !truthy(t235326) ? t235326 : et_95145; }); !truthy(t235327) ? t235327 : Value(less(et_95145, Value((num(best2_95144) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t235329 + (num(get(n3_95147, NM(1387), SITE(150226))) * 0.1)); }))}; call(G.lim2_4380, undefined, t235324, uint32_t(1)); });
if (truthy(get(n3_95147, NM(1204), SITE(150227)))) {
return undefined;
}
if (truthy(get(n3_95147, NM(952), SITE(150228)))) {
{
(void)({ const Value t235330 = self; ({ const Value t235331[] = {Value(0.6), Value(2.0), TX(974), made(SHAPE(2265), {Value(0.3), Value(1.5)})}; invoke(t235330, NM(3590), SITE(150229), t235331, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_95147, NM(1410), SITE(150230)))) {
{
bool kept16_95155 = false;
for (Walk t235332(({ Arr* t235333 = array(1); spread(t235333, get(self, NM(1356), SITE(150231))); Value{t235333}; })); t235332.next();) { Value v_95156 = t235332.now();
if (equal(get(v_95156, NM(2088), SITE(150232)), TX(791))) {
{
(void)({ const Value t235334 = self; ({ const Value t235335[] = {v_95156, Value((kept16_95155 ? 0.5 : 0.95))}; invoke(t235334, NM(911), SITE(150233), t235335, uint32_t(2)); }); });
(void)(kept16_95155 = true);
}
}
}
}
} else {
(void)({ const Value t235336 = self; ({ const Value t235337[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t235336, NM(2098), SITE(150234), t235337, uint32_t(3)); }); });
}
if (truthy(({ const Value t235338 = get(n3_95147, NM(1925), SITE(150235)); !truthy(t235338) ? t235338 : Value(!truthy(record_95143)); }))) {
{
(void)({ const Value t235339 = self; ({ const Value t235340[] = {Value(2.0), listed({TX(974), TX(791)}), made(SHAPE(2260), {Value(0.5)})}; invoke(t235339, NM(2763), SITE(150236), t235340, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_95154, Value(0.75), 1)) {
{
(void)({ const double t235341 = 1.0; set(self, NM(3576), Value(t235341), SITE(150237)); t235341; });
(void)({ const Value t235342 = self; ({ const Value t235343[] = {Value(2.0), TX(791), made(SHAPE(2266), {big3_95154, Value((truthy(get(n3_95147, NM(1410), SITE(150238))) ? 0.0 : 1.0))})}; invoke(t235342, NM(2763), SITE(150239), t235343, uint32_t(3)); }); });
(void)({ const Value t235344 = self; ({ const Value t235345[] = {Value(0.75), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2265), {big3_95154, Value((1.6 + (num(({ const Value t235346 = self; invoke(t235346, NM(1267), SITE(150240), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t235344, NM(3590), SITE(150241), t235345, uint32_t(4)); }); });
(void)({ const Value t235347 = self; ({ const Value t235348[] = {Value(0.7), Value(2.0), TX(13978), made(SHAPE(2262), {Value((2.6 + (1.6 * num(({ const Value t235349 = self; invoke(t235349, NM(1267), SITE(150242), nullptr, uint32_t(0)); })))))})}; invoke(t235347, NM(3590), SITE(150243), t235348, uint32_t(4)); }); });
(void)({ const Value t235350 = self; ({ const Value t235351[] = {Value((truthy(({ const Value t235352 = record_95143; truthy(t235352) ? t235352 : Value(close3_95152); })) ? 0.9 : 0.3)), Value(2.0), TX(13968), made(SHAPE(2262), {Value((7.0 + (2.5 * num(({ const Value t235353 = self; invoke(t235353, NM(1267), SITE(150244), nullptr, uint32_t(0)); })))))})}; invoke(t235350, NM(3590), SITE(150245), t235351, uint32_t(4)); }); });
(void)({ const Value t235354 = self; ({ const Value t235355[] = {Value((0.3 + (num(W8_95150) * 0.6))), Value(2.0), listed({TX(315), TX(1220), TX(13966), TX(13979)}), made(SHAPE(2262), {add(Value(1.2), ({ const Value t235356 = self; invoke(t235356, NM(1267), SITE(150246), nullptr, uint32_t(0)); }))})}; invoke(t235354, NM(3590), SITE(150247), t235355, uint32_t(4)); }); });
if (truthy(record_95143)) {
{
(void)({ const Value t235357 = self; ({ const Value t235358[] = {Value((num(W8_95150) * 0.8)), Value(2.0), listed({TX(315), TX(13979), TX(1220)}), made(SHAPE(2262), {Value((3.6 + (num(({ const Value t235359 = self; invoke(t235359, NM(1267), SITE(150248), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235357, NM(3590), SITE(150249), t235358, uint32_t(4)); }); });
if ((({ Value t235360 = get(self, NM(336), SITE(150250)); (num(t235360) - num(get(p_95148, NM(3582), SITE(150251)))); }) > 4.0)) {
{
(void)({ const Value t235361 = get(self, NM(336), SITE(150252)); set(p_95148, NM(3582), t235361, SITE(150253)); t235361; });
(void)({ const Value t235362 = self; ({ const Value t235363[] = {Value((num(W8_95150) * 0.5)), Value(2.0), TX(13977), made(SHAPE(2264), {Value(7.0), Value(0.7)})}; invoke(t235362, NM(3590), SITE(150254), t235363, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_95154, Value(0.35), 1)) {
{
(void)({ const double t235364 = Jmax(num(get(self, NM(3576), SITE(150255))), 0.75); set(self, NM(3576), Value(t235364), SITE(150256)); t235364; });
(void)({ const Value t235365 = self; ({ const Value t235366[] = {Value(2.0), ((close3_95152 && !won_95153) ? listed({TX(791), TX(13967)}) : listed({TX(791), TX(791), TX(974)})), made(SHAPE(2260), {big3_95154})}; invoke(t235365, NM(2763), SITE(150257), t235366, uint32_t(3)); }); });
(void)({ const Value t235367 = self; ({ const Value t235368[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2265), {Value((num(big3_95154) * 0.8)), Value(2.4)})}; invoke(t235367, NM(3590), SITE(150258), t235368, uint32_t(4)); }); });
if ((won_95153 || looseEqual(margin_95142, null))) {
(void)({ const Value t235369 = self; ({ const Value t235370[] = {Value(0.2), Value(2.0), TX(13978), made(SHAPE(2262), {Value((2.6 + (1.6 * num(({ const Value t235371 = self; invoke(t235371, NM(1267), SITE(150259), nullptr, uint32_t(0)); })))))})}; invoke(t235369, NM(3590), SITE(150260), t235370, uint32_t(4)); }); });
} else {
(void)({ const Value t235372 = self; ({ const Value t235373[] = {Value((close3_95152 ? 0.4 : 0.15)), Value(2.0), TX(13975), made(SHAPE(2262), {Value((2.6 + (1.4 * num(({ const Value t235374 = self; invoke(t235374, NM(1267), SITE(150261), nullptr, uint32_t(0)); })))))})}; invoke(t235372, NM(3590), SITE(150262), t235373, uint32_t(4)); }); });
}
(void)({ const Value t235375 = self; ({ const Value t235376[] = {Value((num(W8_95150) * 0.4)), Value(2.0), listed({TX(1220), TX(13966), TX(315)}), made(SHAPE(2262), {Value((1.0 + (num(({ const Value t235377 = self; invoke(t235377, NM(1267), SITE(150263), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235375, NM(3590), SITE(150264), t235376, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t235378 = get(self, NM(3593), SITE(150265)); !truthy(t235378) ? t235378 : Value(less(I2_95151, Value(0.2), 1)); }))) {
{
(void)({ const Value t235379 = self; ({ const Value t235380[] = {Value(2.0), listed({TX(731), TX(791), TX(974)}), made(SHAPE(2260), {Value(0.4)})}; invoke(t235379, NM(2763), SITE(150266), t235380, uint32_t(3)); }); });
(void)({ const Value t235381 = self; ({ const Value t235382[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2265), {Value(0.2), Value(2.0)})}; invoke(t235381, NM(3590), SITE(150267), t235382, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_95142, null) && less(margin_95142, Value((-0.8)), 0))) {
{
(void)({ const Value t235383 = self; ({ const Value t235384[] = {Value(0.6), Value(1.0), listed({TX(974), TX(13972), TX(974)}), made(SHAPE(2260), {Value(0.15)})}; invoke(t235383, NM(3590), SITE(150268), t235384, uint32_t(4)); }); });
(void)({ const Value t235385 = self; ({ const Value t235386[] = {Value(0.12), Value(1.0), TX(13975), made(SHAPE(2262), {Value(1.2)})}; invoke(t235385, NM(3590), SITE(150269), t235386, uint32_t(4)); }); });
}
} else {
if (won_95153) {
(void)({ const Value t235387 = self; ({ const Value t235388[] = {Value(2.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2260), {Value(0.2)})}; invoke(t235387, NM(2763), SITE(150270), t235388, uint32_t(3)); }); });
} else {
(void)({ const Value t235389 = self; ({ const Value t235390[] = {Value(0.7), Value(1.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2260), {Value(0.2)})}; invoke(t235389, NM(3590), SITE(150271), t235390, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 143065
Value w16336(const Call& c) { Globals& G = *now_; (void)c;     Value v_95176 = c[0]; 
return ({ const Value t235545 = get(v_95176, NM(208), SITE(150432)); !truthy(t235545) ? t235545 : Value(!truthy(({ const Value t235543 = G.SAD_4374; ({ const Value t235544[] = {get(v_95176, NM(2088), SITE(150433))}; invoke(t235543, NM(57), SITE(150434), t235544, uint32_t(1)); }); }))); });
}
// seated 143266
Value w16352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95252 = c[0]; 
return ({ const Value t235880 = get(self, NM(538), SITE(150720)); const Value t235881 = get(c2_95252, NM(907), SITE(150721)); Value t235879 = element(t235880, t235881); if (!truthy(t235879)) { t235879 = made(SHAPE(2273), {Value(({ double t235884 = (less(({ const Value t235882 = self; invoke(t235882, NM(1267), SITE(150722), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t235884 * (0.15 + (0.7 * num(({ const Value t235883 = self; invoke(t235883, NM(1267), SITE(150723), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t235885 = self; invoke(t235885, NM(1267), SITE(150724), nullptr, uint32_t(0)); })))))}); put(t235880, t235881, t235879); } t235879; });
}
// chain 143416
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95348 = get(get(self, NM(182), SITE(151064)), NM(1986), SITE(151065)); Value to_95349 = (equal(({ Value t236201; t236201 = ({ const Value t236202 = get(get(self, NM(182), SITE(151069)), NM(419), SITE(151070)); if (t236202.none()) goto L236200; get(t236202, NM(3628), SITE(151071)); }); L236200: t236201; }), c2_95348) ? get(get(self, NM(182), SITE(151066)), NM(419), SITE(151067)) : get(c2_95348, NM(3627), SITE(151068)));
if (equal(c2_95348, get(self, NM(1986), SITE(151072)))) {
{
if (!equal(to_95349, get(self, NM(504), SITE(151073)))) {
{
(void)({ const Value t236203 = get(self, NM(922), SITE(151074)); invoke(t236203, NM(3556), SITE(151075), nullptr, uint32_t(0)); });
(void)({ const Value t236204 = get(self, NM(922), SITE(151076)); ({ const Value t236205[] = {({ const Value t236206 = to_95349; set(self, NM(504), t236206, SITE(151077)); t236206; })}; invoke(t236204, NM(3629), SITE(151078), t236205, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t236207 = c2_95348; set(self, NM(1986), t236207, SITE(151079)); t236207; });
(void)({ const Value t236208 = to_95349; set(self, NM(504), t236208, SITE(151080)); t236208; });
(void)({ const Value t236209 = null; set(self, NM(568), t236209, SITE(151081)); t236209; });
(void)({ const Value t236210 = Value(object()); set(self, NM(490), t236210, SITE(151082)); t236210; });
(void)({ const Value t236211 = get(self, NM(1356), SITE(151083)); ({ const Value t236212[] = {Value(function(w16389, "", 1, {}, 2))}; invoke(t236211, NM(21), SITE(151084), t236212, uint32_t(1)); }); });

(void)({ const Value t236213 = f16390(0.0, c2_95348); set(self, NM(922), t236213, SITE(151085)); t236213; });
Value lim__95352 = ({ const Value t236214 = c2_95348; invoke(t236214, NM(3630), SITE(151086), nullptr, uint32_t(0)); });
(void)({ const double t236215 = (-12.0); set(get(lim__95352, NM(3631), SITE(151087)), NM(495), Value(t236215), SITE(151088)); t236215; });
(void)({ const double t236216 = 8.0; set(get(lim__95352, NM(655), SITE(151089)), NM(495), Value(t236216), SITE(151090)); t236216; });
(void)({ const double t236217 = 8.0; set(get(lim__95352, NM(1859), SITE(151091)), NM(495), Value(t236217), SITE(151092)); t236217; });
(void)({ const double t236218 = 0.004; set(get(lim__95352, NM(3632), SITE(151093)), NM(495), Value(t236218), SITE(151094)); t236218; });
(void)({ const double t236219 = 0.22; set(get(lim__95352, NM(3633), SITE(151095)), NM(495), Value(t236219), SITE(151096)); t236219; });
(void)({ const Value t236220 = f16391(TX(13989), 16000.0, c2_95348); set(self, NM(284), t236220, SITE(151097)); t236220; });
Value cut3_95353 = f16391(TX(13990), 110.0, c2_95348);
(void)({ const Value t236221 = f16390(1.0, c2_95348); set(self, NM(197), t236221, SITE(151098)); t236221; });
(void)({ const Value t236222 = get(self, NM(197), SITE(151099)); ({ const Value t236223[] = {cut3_95353}; invoke(t236222, NM(3629), SITE(151100), t236223, uint32_t(1)); }); });
(void)({ const Value t236224 = f16390(1.0, c2_95348); set(self, NM(533), t236224, SITE(151101)); t236224; });
(void)({ const Value t236225 = get(self, NM(533), SITE(151102)); ({ const Value t236226[] = {cut3_95353}; invoke(t236225, NM(3629), SITE(151103), t236226, uint32_t(1)); }); });
(void)({ const Value t236227 = cut3_95353; ({ const Value t236228[] = {get(self, NM(284), SITE(151104))}; invoke(t236227, NM(3629), SITE(151105), t236228, uint32_t(1)); }); });
(void)({ const Value t236229 = get(self, NM(284), SITE(151106)); ({ const Value t236230[] = {lim__95352}; invoke(t236229, NM(3629), SITE(151107), t236230, uint32_t(1)); }); });
(void)({ const Value t236231 = lim__95352; ({ const Value t236232[] = {get(self, NM(922), SITE(151108))}; invoke(t236231, NM(3629), SITE(151109), t236232, uint32_t(1)); }); });
(void)({ const Value t236233 = get(self, NM(922), SITE(151110)); ({ const Value t236234[] = {to_95349}; invoke(t236233, NM(3629), SITE(151111), t236234, uint32_t(1)); }); });
Value d_95354 = ({ const Value t236235 = c2_95348; ({ const Value t236236[] = {Value(0.3)}; invoke(t236235, NM(3634), SITE(151112), t236236, uint32_t(1)); }); }); Value l_95355 = f16391(TX(13989), 2100.0, c2_95348); Value e_95356 = f16390(0.2, c2_95348);
(void)({ const double t236237 = 0.094; set(get(d_95354, NM(3635), SITE(151113)), NM(495), Value(t236237), SITE(151114)); t236237; });
(void)({ const Value t236238 = get(self, NM(197), SITE(151115)); ({ const Value t236239[] = {d_95354}; invoke(t236238, NM(3629), SITE(151116), t236239, uint32_t(1)); }); });
(void)({ const Value t236240 = d_95354; ({ const Value t236241[] = {l_95355}; invoke(t236240, NM(3629), SITE(151117), t236241, uint32_t(1)); }); });
(void)({ const Value t236242 = l_95355; ({ const Value t236243[] = {e_95356}; invoke(t236242, NM(3629), SITE(151118), t236243, uint32_t(1)); }); });
(void)({ const Value t236244 = e_95356; ({ const Value t236245[] = {cut3_95353}; invoke(t236244, NM(3629), SITE(151119), t236245, uint32_t(1)); }); });
Value fb2_95357 = f16390(0.42, c2_95348);
(void)({ const Value t236246 = l_95355; ({ const Value t236247[] = {fb2_95357}; invoke(t236246, NM(3629), SITE(151120), t236247, uint32_t(1)); }); });
(void)({ const Value t236248 = fb2_95357; ({ const Value t236249[] = {d_95354}; invoke(t236248, NM(3629), SITE(151121), t236249, uint32_t(1)); }); });
(void)({ const Value t236250 = f16390(1.0, c2_95348); set(self, NM(299), t236250, SITE(151122)); t236250; });
(void)({ const Value t236251 = get(self, NM(299), SITE(151123)); ({ const Value t236252[] = {get(self, NM(197), SITE(151124))}; invoke(t236251, NM(3629), SITE(151125), t236252, uint32_t(1)); }); });
Value w_95358 = ({ const Value t236253 = c2_95348; ({ const Value t236254[] = {Value(0.05)}; invoke(t236253, NM(3634), SITE(151126), t236254, uint32_t(1)); }); }); Value a2_95359 = f16390(0.55, c2_95348); Value b_95360 = f16390((-0.55), c2_95348); Value m3_95361 = ({ const Value t236255 = c2_95348; ({ const Value t236256[] = {Value(2.0)}; invoke(t236255, NM(3636), SITE(151127), t236256, uint32_t(1)); }); });
(void)({ const double t236257 = 0.0127; set(get(w_95358, NM(3635), SITE(151128)), NM(495), Value(t236257), SITE(151129)); t236257; });
(void)({ const Value t236258 = get(self, NM(299), SITE(151130)); ({ const Value t236259[] = {w_95358}; invoke(t236258, NM(3629), SITE(151131), t236259, uint32_t(1)); }); });
(void)({ const Value t236260 = w_95358; ({ const Value t236261[] = {a2_95359}; invoke(t236260, NM(3629), SITE(151132), t236261, uint32_t(1)); }); });
(void)({ const Value t236262 = w_95358; ({ const Value t236263[] = {b_95360}; invoke(t236262, NM(3629), SITE(151133), t236263, uint32_t(1)); }); });
(void)({ const Value t236264 = a2_95359; ({ const Value t236265[] = {m3_95361, Value(0.0), Value(0.0)}; invoke(t236264, NM(3629), SITE(151134), t236265, uint32_t(3)); }); });
(void)({ const Value t236266 = b_95360; ({ const Value t236267[] = {m3_95361, Value(0.0), Value(1.0)}; invoke(t236266, NM(3629), SITE(151135), t236267, uint32_t(3)); }); });
(void)({ const Value t236268 = m3_95361; ({ const Value t236269[] = {get(self, NM(197), SITE(151136))}; invoke(t236268, NM(3629), SITE(151137), t236269, uint32_t(1)); }); });
return undefined;
}
// function 143754
Value w16506(const Call& c) { Globals& G = *now_; (void)c;     Value e_95534 = c[0]; 
return Value((({ Value t237219 = ({ Value t237216 = ({ const Value t237214[] = {e_95534, TX(1903)}; call(G.at12_4388, undefined, t237214, uint32_t(2)); }); add(t237216, Value((0.5 * num(({ const Value t237215[] = {e_95534, TX(14018), TX(14020), TX(14022), TX(14016)}; call(G.at12_4388, undefined, t237215, uint32_t(5)); }))))); }); (num(t237219) * num(({ Value t237218 = ({ Value t237217 = get(e_95534, NM(263), SITE(151739)); add(t237217, get(e_95534, NM(3658), SITE(151740))); }); add(t237218, get(e_95534, NM(3657), SITE(151741))); }))); }) * 0.6));
}
// function 143795
Value w16543(const Call& c) { Globals& G = *now_; (void)c;     Value e_95571 = c[0]; 
return Value((({ Value t237481 = (equal(get(e_95571, NM(78), SITE(151862)), TX(34)) ? ({ const Value t237477 = e_95571; ({ const Value t237478[] = {TX(191), TX(1829)}; invoke(t237477, NM(53), SITE(151861), t237478, uint32_t(2)); }); }) : ({ const Value t237479[] = {e_95571, TX(7985), TX(14019), TX(14037)}; call(G.at12_4388, undefined, t237479, uint32_t(4)); })); (num(t237481) * num(({ const Value t237480[] = {e_95571, Value(3.0), Value(6.0)}; call(G.airy_4393, undefined, t237480, uint32_t(3)); }))); }) * 0.5));
}
// function 143818
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value e_95593 = c[0]; 
return Value((({ Value t237698 = ({ const Value t237694[] = {e_95593, TX(156), TX(117), TX(118), TX(6572)}; call(G.at12_4388, undefined, t237694, uint32_t(5)); }); (num(t237698) * num(({ Value t237697 = ({ Value t237695 = get(e_95593, NM(263), SITE(151945)); add(t237695, get(e_95593, NM(3658), SITE(151946))); }); add(t237697, Value(({ double t237696 = (0.3 * num(get(e_95593, NM(326), SITE(151947)))); (t237696 * ((less(get(e_95593, NM(102), SITE(151948)), Value(5.0), 1) && less(get(e_95593, NM(102), SITE(151949)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 143851
Value w16594(const Call& c) { Globals& G = *now_; (void)c;     Value e_95622 = c[0]; 
return Value(({ double t237868 = ({ double t237865 = ({ double t237862 = ({ Value t237860 = ({ const Value t237856 = e_95622; ({ const Value t237857[] = {Value(186.0), Value(276.0)}; invoke(t237856, NM(395), SITE(152036), t237857, uint32_t(2)); }); }); (num(t237860) * num(({ const Value t237858 = e_95622; ({ const Value t237859[] = {Value(14.0), Value(28.0)}; invoke(t237858, NM(377), SITE(152037), t237859, uint32_t(2)); }); }))); }); (t237862 * num(({ const Value t237861[] = {get(e_95622, NM(104), SITE(152038)), Value(17.0), Value(22.0)}; call(G.up3_4386, undefined, t237861, uint32_t(3)); }))); }); (t237865 * num(({ const Value t237863 = e_95622; ({ const Value t237864[] = {TX(205), TX(13997), TX(13993), TX(1799)}; invoke(t237863, NM(53), SITE(152039), t237864, uint32_t(4)); }); }))); }); (t237868 * (0.4 + (0.6 * num(({ const Value t237866 = e_95622; ({ const Value t237867[] = {Value(37.0)}; invoke(t237866, NM(70), SITE(152040), t237867, uint32_t(1)); }); }))))); }));
}
// function 143956
Value w16643(const Call& c) { (void)c;     Value e_95679 = c[0]; 
return Value((({ double t238052 = ({ Value t238049 = ({ const Value t238045 = e_95679; ({ const Value t238046[] = {TX(1854), TX(1799), TX(52), TX(13993)}; invoke(t238045, NM(53), SITE(152119), t238046, uint32_t(4)); }); }); (num(t238049) * num(({ const Value t238047 = e_95679; ({ const Value t238048[] = {Value((-2.0)), Value(3.0)}; invoke(t238047, NM(377), SITE(152120), t238048, uint32_t(2)); }); }))); }); (t238052 * num(add(({ const Value t238050 = e_95679; ({ const Value t238051[] = {Value(20.0), Value(170.0)}; invoke(t238050, NM(395), SITE(152121), t238051, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 144015
Value w16699(const Call& c) { (void)c;     Value e_95735 = c[0]; 
return Value((({ double t238466 = ({ Value t238463 = ({ const Value t238459 = e_95735; ({ const Value t238460[] = {TX(88), TX(182), TX(1903), TX(1854)}; invoke(t238459, NM(53), SITE(152335), t238460, uint32_t(4)); }); }); (num(t238463) * num(add(({ const Value t238461 = e_95735; ({ const Value t238462[] = {Value((-6.0)), Value(0.0)}; invoke(t238461, NM(377), SITE(152336), t238462, uint32_t(2)); }); }), Value(0.3)))); }); (t238466 * num(({ const Value t238464 = e_95735; ({ const Value t238465[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t238464, NM(395), SITE(152337), t238465, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144031
Value w16714(const Call& c) { (void)c;     Value e_95750 = c[0]; 
return Value((({ Value t238552 = ({ const Value t238548 = e_95750; ({ const Value t238549[] = {TX(8146), TX(182), TX(52), TX(3327)}; invoke(t238548, NM(53), SITE(152392), t238549, uint32_t(4)); }); }); (num(t238552) * num(({ const Value t238550 = e_95750; ({ const Value t238551[] = {Value(3.0), Value(9.0)}; invoke(t238550, NM(377), SITE(152393), t238551, uint32_t(2)); }); }))); }) * 1.1));
}
// wave 144184
Value w16793(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_95839 = c.fn->held_()[0];  Value p_95855 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t239200[] = {({ const Value t239201[] = {Value(77.0), Value(3.0), Value((num(get(S37_95839, NM(122), SITE(152793))) / num(p_95855)))}; call(G.noise_225, undefined, t239201, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4408, undefined, t239200, uint32_t(3)); })))));
}
// function 144489
Value w16836(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_96021 = c[0]; 
return ({ const Value t239825 = ({ Value t239822 = G.CHURCH2_4417; element(t239822, get(i_96021, NM(85), SITE(153388))); }); !truthy(t239825) ? t239825 : Value((({ double t239824 = ({ Value t239823 = get(i_96021, NM(77), SITE(153389)); (num(t239823) - num(get(self, NM(1752), SITE(153390)))); }); Jhypot(t239824, num(get(i_96021, NM(108), SITE(153391)))); }) < 2400.0)); });
}
// ring6 144493
Value w16838(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C5_96006 = c.fn->held_()[0];  Value k_96024 = c[0]; Value wait_96025 = c[1]; Value rate_96026 = c[2]; Value L3_96027 = c[3]; 
return ({ const Value t239831 = get(self, NM(1941), SITE(153398)); ({ const Value t239832[] = {made(SHAPE(2290), {add(get(self, NM(122), SITE(153399)), wait_96025), Value(function(w16839, "do", 0, {k_96024, C5_96006, L3_96027, rate_96026, self}, 2))})}; invoke(t239831, NM(2), SITE(153400), t239832, uint32_t(1)); }); });
}
// function 144677
Value w16857(const Call& c) { (void)c;     const Value t240153 = listOf(c[0]); Value k_96113 = element(t240153, 0.0); Value L3_96114 = element(t240153, 1.0); Value w_96115 = element(t240153, 2.0); 
return listed({k_96113, add(L3_96114, Value((20.0 * std::log10(num(w_96115)))))});
}
// live_ 144999
static Sleeper g16892(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96250 = c[0]; Value b_96251 = c[1]; 
Value all6_96252 = ({ const Value t240674 = self; ({ const Value t240675[] = {get(q2_96250, NM(135), SITE(154190))}; invoke(t240674, NM(902), SITE(154191), t240675, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_96252, SITE(154192))) || !truthy(({ const Value t240676 = self; invoke(t240676, NM(3623), SITE(154193), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t240677 = self; invoke(t240677, NM(3443), SITE(154194), nullptr, uint32_t(0)); });
Value c2_96253 = get(self, NM(1986), SITE(154195)); Value buf2_96254 = (co_await Wait{({ const Value t240678 = self; ({ const Value t240679[] = {element(all6_96252, double(i32(({ Value t240681 = ({ const Value t240680 = self; invoke(t240680, NM(1267), SITE(154196), nullptr, uint32_t(0)); }); (num(t240681) * num(lengthOf(all6_96252, SITE(154197)))); })) | i32(0.0)))}; invoke(t240678, NM(3641), SITE(154198), t240679, uint32_t(1)); }); })});
if (truthy(({ const Value t240683 = ({ const bool t240682 = !truthy(buf2_96254); t240682 ? Value(t240682) : get(b_96251, NM(2127), SITE(154199)); }); truthy(t240683) ? t240683 : Value(!equal(c2_96253, get(self, NM(1986), SITE(154200)))); }))) {
co_return undefined;
}
Value s2_96255 = ({ const Value t240684 = c2_96253; invoke(t240684, NM(3642), SITE(154201), nullptr, uint32_t(0)); }); Value g_96256 = ({ const Value t240685 = c2_96253; invoke(t240685, NM(3637), SITE(154202), nullptr, uint32_t(0)); });
(void)({ const Value t240686 = buf2_96254; set(s2_96255, NM(1659), t240686, SITE(154203)); t240686; });
(void)({ const bool t240687 = true; set(s2_96255, NM(935), Value(t240687), SITE(154204)); t240687; });
(void)({ const double t240688 = 0.0; set(get(g_96256, NM(624), SITE(154205)), NM(495), Value(t240688), SITE(154206)); t240688; });
(void)({ const Value t240689 = s2_96255; ({ const Value t240690[] = {g_96256}; invoke(t240689, NM(3629), SITE(154207), t240690, uint32_t(1)); }); });
if (truthy(get(c2_96253, NM(3647), SITE(154208)))) {
{
(void)({ const Value t240692 = ({ const Value t240691 = c2_96253; invoke(t240691, NM(3647), SITE(154209), nullptr, uint32_t(0)); }); set(b_96251, NM(738), t240692, SITE(154210)); t240692; });
(void)({ const Value t240693 = g_96256; ({ const Value t240694[] = {get(b_96251, NM(738), SITE(154211))}; invoke(t240693, NM(3629), SITE(154212), t240694, uint32_t(1)); }); });
(void)({ const Value t240695 = get(b_96251, NM(738), SITE(154213)); ({ const Value t240696[] = {get(self, NM(284), SITE(154214))}; invoke(t240695, NM(3629), SITE(154215), t240696, uint32_t(1)); }); });
}
} else {
(void)({ const Value t240697 = g_96256; ({ const Value t240698[] = {get(self, NM(284), SITE(154216))}; invoke(t240697, NM(3629), SITE(154217), t240698, uint32_t(1)); }); });
}
(void)({ const Value t240699 = s2_96255; invoke(t240699, NM(930), SITE(154218), nullptr, uint32_t(0)); });
(void)({ const Value t240700 = s2_96255; set(b_96251, NM(843), t240700, SITE(154219)); t240700; });
(void)({ const Value t240701 = g_96256; set(b_96251, NM(624), t240701, SITE(154220)); t240701; });
co_return undefined;
}
Value w16892(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16892(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mix15 145879
Value w16978(const Call& c) { (void)c;     Value l_96635 = c[0]; Value rnd5_96636 = c[1]; 
(void)(l_96635 = ({ Arr* t241987 = array(1); spread(t241987, l_96635); Value{t241987}; }));
{ Value i_96637 = lengthOf(l_96635, SITE(155486));
for (; less(i_96637, Value(1.0), 1); ) {
{
double j_96638 = double(i32(({ Value t241990 = call(rnd5_96636, undefined, nullptr, uint32_t(0)); (num(t241990) * ({ const double t241989 = num(i_96637); i_96637 = Value((t241989 - 1.0)); t241989; })); })) | i32(0.0));
(void)({ const Value t241991 = listed({element(l_96635, j_96638), ({ Value t241996 = l_96635; element(t241996, i_96637); })}); const Value t241992 = listOf(t241991); ({ Value t241994 = l_96635; ({ const Value t241993 = element(t241992, 0.0); put(t241994, i_96637, t241993); t241993; }); }); ({ const Value t241995 = element(t241992, 1.0); put(l_96635, Value(j_96638), t241995); t241995; }); t241991; });
}
} }
return l_96635;
}
// function 146280
Value w17040(const Call& c) { (void)c;     Value e_96820 = c[0]; 
return ({ const Value t242592 = global(NM(2276), SITE(155997)); ({ const Value t242593[] = {TX(14120), e_96820}; invoke(t242592, NM(36), SITE(155998), t242593, uint32_t(2)); }); });
}
// function 147375
Value w17170(const Call& c) { (void)c;   const Value x_97342 = c.fn->held_()[0]; const Value m3_97366 = c.fn->held_()[1]; const double y2_97367 = num(c.fn->held_()[2]); const Value k_97344 = c.fn->held_()[3]; const double shake_97351 = num(c.fn->held_()[4]);   
(void)({ const Value t244189 = x_97342; invoke(t244189, NM(159), SITE(157324), nullptr, uint32_t(0)); });
(void)({ const Value t244190 = x_97342; ({ const Value t244191[] = {m3_97366, Value((y2_97367 - (0.34 * num(k_97344))))}; invoke(t244190, NM(166), SITE(157325), t244191, uint32_t(2)); }); });
(void)({ const Value t244192 = x_97342; ({ const Value t244193[] = {add(m3_97366, Value(shake_97351)), Value((-9.0))}; invoke(t244192, NM(165), SITE(157326), t244193, uint32_t(2)); }); });
return undefined;
}
// blower 147441
Value w17174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97374 = c[0]; 
const Value t244211 = get(self, NM(167), SITE(157337)); needObject(t244211); Value k_97375 = get(t244211, NM(135), SITE(157338)); Value X_97376 = get(t244211, NM(83), SITE(157339)); Value g_97377 = get(get(self, NM(167), SITE(157340)), NM(8), SITE(157341)); Value A3_97378 = ({ Value t244212 = G.ART_1313; element(t244212, get(self, NM(110), SITE(157342))); });
if (equal(get(get(self, NM(1983), SITE(157343)), NM(56), SITE(157344)), TX(8788))) {
return undefined;
}
Value l_97379 = ({ Value t244214 = ({ const Value t244213[] = {get(A3_97378, NM(532), SITE(157345))}; call(X_97376, undefined, t244213, uint32_t(1)); }); add(t244214, Value((0.84 * num(k_97375)))); }); double y_97380 = (num(g_97377) - (0.66 * num(k_97375))); double R3_97381 = (0.47 * num(k_97375)); double D9_97382 = (0.42 * num(k_97375)); Value b_97383 = ({ const Value t244215[] = {Value((num(get(self, NM(490), SITE(157346))) * 1.5))}; call(G.clamp22_4463, undefined, t244215, uint32_t(1)); });
(void)({ Value t244216 = add(l_97379, Value((D9_97382 * 0.5))); double t244217 = (0.42 * num(k_97375)); double t244218 = Jmax(2.0, (0.06 * num(k_97375))); f1760(x_97374, t244216, g_97377, Value(t244217), Value(t244218), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t244219 = G.DARK11_4470; set(x_97374, NM(158), t244219, SITE(157347)); t244219; });
(void)({ const double t244220 = Jmax(1.4, (0.05 * num(k_97375))); set(x_97374, NM(162), Value(t244220), SITE(157348)); t244220; });
(void)({ const Value t244221 = x_97374; invoke(t244221, NM(159), SITE(157349), nullptr, uint32_t(0)); });
(void)({ const Value t244222 = x_97374; ({ const Value t244223[] = {add(l_97379, Value((D9_97382 * 0.55))), Value(y_97380)}; invoke(t244222, NM(166), SITE(157350), t244223, uint32_t(2)); }); });
(void)({ const Value t244224 = x_97374; ({ const Value t244225[] = {add(l_97379, Value((0.02 * num(k_97375)))), Value((num(g_97377) - (0.07 * num(k_97375))))}; invoke(t244224, NM(165), SITE(157351), t244225, uint32_t(2)); }); });
(void)({ const Value t244226 = x_97374; ({ const Value t244227[] = {add(l_97379, Value((D9_97382 * 0.55))), Value(y_97380)}; invoke(t244226, NM(166), SITE(157352), t244227, uint32_t(2)); }); });
(void)({ const Value t244228 = x_97374; ({ const Value t244229[] = {add(l_97379, Value((D9_97382 * 1.05))), Value((num(g_97377) - (0.07 * num(k_97375))))}; invoke(t244228, NM(165), SITE(157353), t244229, uint32_t(2)); }); });
(void)({ const Value t244230 = x_97374; invoke(t244230, NM(163), SITE(157354), nullptr, uint32_t(0)); });
(void)({ const Value t244231 = G.INK7_4466; set(x_97374, NM(25), t244231, SITE(157355)); t244231; });
for (Walk t244232(listed({add(l_97379, Value((0.02 * num(k_97375)))), add(l_97379, Value((D9_97382 * 1.05)))})); t244232.next();) { Value q2_97386 = t244232.now();
{
(void)({ const Value t244233 = x_97374; invoke(t244233, NM(159), SITE(157356), nullptr, uint32_t(0)); });
(void)({ const Value t244234 = x_97374; ({ const Value t244235[] = {q2_97386, Value((num(g_97377) - (0.06 * num(k_97375)))), Value((0.055 * num(k_97375))), Value(0.0), Value(G.TAU65_4464)}; invoke(t244234, NM(175), SITE(157357), t244235, uint32_t(5)); }); });
(void)({ const Value t244236 = x_97374; invoke(t244236, NM(161), SITE(157358), nullptr, uint32_t(0)); });
}
}
Value G16_97384 = ({ const Value t244237 = x_97374; ({ const Value t244238[] = {Value(0.0), Value((y_97380 - R3_97381)), Value(0.0), Value((y_97380 + R3_97381))}; invoke(t244237, NM(265), SITE(157359), t244238, uint32_t(4)); }); });
(void)({ const Value t244239 = G16_97384; ({ const Value t244240[] = {Value(0.0), TX(14176)}; invoke(t244239, NM(43), SITE(157360), t244240, uint32_t(2)); }); });
(void)({ const Value t244241 = G16_97384; ({ const Value t244242[] = {Value(0.3), TX(14177)}; invoke(t244241, NM(43), SITE(157361), t244242, uint32_t(2)); }); });
(void)({ const Value t244243 = G16_97384; ({ const Value t244244[] = {Value(1.0), TX(14178)}; invoke(t244243, NM(43), SITE(157362), t244244, uint32_t(2)); }); });
(void)({ const Value t244245 = G16_97384; set(x_97374, NM(25), t244245, SITE(157363)); t244245; });
(void)({ const Value t244246 = G.INK7_4466; set(x_97374, NM(158), t244246, SITE(157364)); t244246; });
(void)({ const double t244247 = 1.0; set(x_97374, NM(162), Value(t244247), SITE(157365)); t244247; });
(void)({ const Value t244248 = x_97374; invoke(t244248, NM(159), SITE(157366), nullptr, uint32_t(0)); });
(void)({ const Value t244249 = x_97374; ({ const Value t244250[] = {l_97379, Value((y_97380 - R3_97381))}; invoke(t244249, NM(166), SITE(157367), t244250, uint32_t(2)); }); });
(void)({ const Value t244251 = x_97374; ({ const Value t244252[] = {add(l_97379, Value(D9_97382)), Value((y_97380 - (R3_97381 * 0.94)))}; invoke(t244251, NM(165), SITE(157368), t244252, uint32_t(2)); }); });
(void)({ const Value t244253 = x_97374; ({ const Value t244254[] = {add(l_97379, Value(D9_97382)), Value(y_97380), Value((0.1 * num(k_97375))), Value((R3_97381 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t244253, NM(160), SITE(157369), t244254, uint32_t(7)); }); });
(void)({ const Value t244255 = x_97374; ({ const Value t244256[] = {l_97379, Value((y_97380 + R3_97381))}; invoke(t244255, NM(165), SITE(157370), t244256, uint32_t(2)); }); });
(void)({ const Value t244257 = x_97374; invoke(t244257, NM(164), SITE(157371), nullptr, uint32_t(0)); });
(void)({ const Value t244258 = x_97374; invoke(t244258, NM(161), SITE(157372), nullptr, uint32_t(0)); });
(void)({ const Value t244259 = x_97374; invoke(t244259, NM(163), SITE(157373), nullptr, uint32_t(0)); });
(void)({ const Value t244260 = TX(1484); set(x_97374, NM(25), t244260, SITE(157374)); t244260; });
(void)({ const Value t244261 = x_97374; ({ const Value t244262[] = {add(l_97379, Value((D9_97382 * 0.42))), Value((y_97380 - (R3_97381 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_97375)))), Value((R3_97381 * 1.94))}; invoke(t244261, NM(44), SITE(157375), t244262, uint32_t(4)); }); });
(void)({ const Value t244263 = x_97374; invoke(t244263, NM(159), SITE(157376), nullptr, uint32_t(0)); });
(void)({ const Value t244264 = x_97374; ({ const Value t244265[] = {l_97379, Value(y_97380), Value((0.13 * num(k_97375))), Value(R3_97381), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244264, NM(160), SITE(157377), t244265, uint32_t(7)); }); });
(void)({ const Value t244266 = TX(5844); set(x_97374, NM(25), t244266, SITE(157378)); t244266; });
(void)({ const Value t244267 = x_97374; invoke(t244267, NM(161), SITE(157379), nullptr, uint32_t(0)); });
(void)({ const Value t244268 = x_97374; invoke(t244268, NM(163), SITE(157380), nullptr, uint32_t(0)); });
(void)({ const Value t244269 = x_97374; invoke(t244269, NM(31), SITE(157381), nullptr, uint32_t(0)); });
(void)({ const Value t244270 = x_97374; invoke(t244270, NM(159), SITE(157382), nullptr, uint32_t(0)); });
(void)({ const Value t244271 = x_97374; ({ const Value t244272[] = {l_97379, Value(y_97380), Value((0.125 * num(k_97375))), Value((R3_97381 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244271, NM(160), SITE(157383), t244272, uint32_t(7)); }); });
(void)({ const Value t244273 = x_97374; invoke(t244273, NM(290), SITE(157384), nullptr, uint32_t(0)); });
Value whole3_97385 = ({ const Value t244274[] = {Value(((num(get(self, NM(490), SITE(157385))) - 0.1) / 0.34))}; call(G.clamp22_4463, undefined, t244274, uint32_t(1)); });
(void)({ const Value t244275 = glue({TX(14179), Value((1.0 - num(whole3_97385))), TX(21)}); set(x_97374, NM(158), t244275, SITE(157386)); t244275; });
(void)({ const double t244276 = Jmax(2.0, (0.09 * num(k_97375))); set(x_97374, NM(162), Value(t244276), SITE(157387)); t244276; });
(void)({ const Value t244277 = x_97374; invoke(t244277, NM(159), SITE(157388), nullptr, uint32_t(0)); });
if (less(whole3_97385, Value(1.0), 0)) {
{ double n3_97387 = 0.0;
for (; (n3_97387 < 5.0); (n3_97387 = (n3_97387 + 1.0))) {
{
Value u_97388 = ({ Value t244280 = get(self, NM(2151), SITE(157389)); add(t244280, Value((({ double t244279 = n3_97387; (t244279 * G.TAU65_4464); }) / 5.0))); });
(void)({ const Value t244281 = x_97374; ({ const Value t244282[] = {l_97379, Value(y_97380)}; invoke(t244281, NM(166), SITE(157390), t244282, uint32_t(2)); }); });
(void)({ const Value t244283 = x_97374; ({ const Value t244284[] = {add(l_97379, Value(((std::cos(num(u_97388)) * 0.12) * num(k_97375)))), Value((y_97380 + ((std::sin(num(u_97388)) * R3_97381) * 0.9)))}; invoke(t244283, NM(165), SITE(157391), t244284, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t244285 = x_97374; invoke(t244285, NM(163), SITE(157392), nullptr, uint32_t(0)); });
if (truthy(whole3_97385)) {
{
(void)({ const Value t244286 = glue({TX(14179), Value((0.3 * num(whole3_97385))), TX(21)}); set(x_97374, NM(25), t244286, SITE(157393)); t244286; });
(void)({ const Value t244287 = x_97374; ({ const Value t244288[] = {Value((num(l_97379) - R3_97381)), Value((y_97380 - R3_97381)), Value((2.0 * R3_97381)), Value((2.0 * R3_97381))}; invoke(t244287, NM(44), SITE(157394), t244288, uint32_t(4)); }); });
}
}
(void)({ const Value t244289 = x_97374; invoke(t244289, NM(38), SITE(157395), nullptr, uint32_t(0)); });
(void)({ const Value t244290 = TX(14180); set(x_97374, NM(158), t244290, SITE(157396)); t244290; });
(void)({ const double t244291 = 0.7; set(x_97374, NM(162), Value(t244291), SITE(157397)); t244291; });
(void)({ const Value t244292 = x_97374; invoke(t244292, NM(159), SITE(157398), nullptr, uint32_t(0)); });
for (Walk t244293(listed({Value(0.4), Value(0.72), Value(1.0)})); t244293.next();) { Value q2_97389 = t244293.now();
{
(void)({ const Value t244294 = x_97374; ({ const Value t244295[] = {add(l_97379, Value(((0.13 * num(k_97375)) * num(q2_97389)))), Value(y_97380)}; invoke(t244294, NM(166), SITE(157399), t244295, uint32_t(2)); }); });
(void)({ const Value t244296 = x_97374; ({ const Value t244297[] = {l_97379, Value(y_97380), Value(((0.13 * num(k_97375)) * num(q2_97389))), Value((R3_97381 * num(q2_97389))), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244296, NM(160), SITE(157400), t244297, uint32_t(7)); }); });
}
}
(void)({ const Value t244298 = x_97374; invoke(t244298, NM(163), SITE(157401), nullptr, uint32_t(0)); });
(void)({ const Value t244299 = TX(14181); set(x_97374, NM(158), t244299, SITE(157402)); t244299; });
(void)({ const double t244300 = Jmax(1.1, (0.028 * num(k_97375))); set(x_97374, NM(162), Value(t244300), SITE(157403)); t244300; });
for (Walk t244301(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t244301.next();) { const Value t244302 = listOf(t244301.now()); Value q2_97390 = element(t244302, 0.0); Value L3_97391 = element(t244302, 1.0);
{
double y02_97392 = (y_97380 + (num(q2_97390) * R3_97381)); double T4_97393 = ({ Value t244303 = get(self, NM(3757), SITE(157404)); (num(t244303) * (less(q2_97390, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t244304 = x_97374; invoke(t244304, NM(159), SITE(157405), nullptr, uint32_t(0)); });
(void)({ const Value t244305 = x_97374; ({ const Value t244306[] = {Value((num(l_97379) - (0.1 * num(k_97375)))), Value(y02_97392)}; invoke(t244305, NM(166), SITE(157406), t244306, uint32_t(2)); }); });
{ double n3_97394 = 1.0;
for (; (n3_97394 <= 5.0); (n3_97394 = (n3_97394 + 1.0))) {
{
double f3_97395 = (n3_97394 / 5.0); Value flow2_97396 = ({ const Value t244308[] = {Value((num(b_97383) * 2.4))}; call(G.clamp22_4463, undefined, t244308, uint32_t(1)); });
(void)({ const Value t244309 = x_97374; ({ const Value t244310[] = {Value(({ double t244311 = (num(l_97379) - (0.1 * num(k_97375))); (t244311 - (((num(L3_97391) * num(k_97375)) * f3_97395) * num(flow2_97396))); })), Value(({ double t244314 = (y02_97392 + ({ double t244312 = ((num(L3_97391) * num(k_97375)) * f3_97395); (t244312 * (1.0 - num(flow2_97396))); })); (t244314 + ((((({ double t244313 = std::sin(((T4_97393 - (f3_97395 * 5.0)) + (num(q2_97390) * 4.0))); (t244313 + (0.55 * std::sin(num(add(Value(((T4_97393 * 1.73) - (f3_97395 * 8.0))), q2_97390))))); }) * 0.028) * num(k_97375)) * f3_97395) * num(flow2_97396))); }))}; invoke(t244309, NM(165), SITE(157407), t244310, uint32_t(2)); }); });
}
} }
(void)({ const Value t244315 = x_97374; invoke(t244315, NM(163), SITE(157408), nullptr, uint32_t(0)); });
}
}
if (less(b_97383, Value(0.05), 1)) {
{
(void)({ const Value t244316 = TX(82); set(x_97374, NM(157), t244316, SITE(157409)); t244316; });
Value hair_97397 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t244317 = get(self, NM(926), SITE(157410)); f61(t244317, 30.0, 1.15, 611.0, Value(function(w17175, "", 3, {b_97383, l_97379, k_97375, Value(y_97380), Value(R3_97381), hair_97397}, 2))); });
(void)({ const Value t244318 = hair_97397; ({ const Value t244319[] = {Value(function(w17176, "", 2, {b_97383, x_97374, k_97375}, 2))}; invoke(t244318, NM(21), SITE(157411), t244319, uint32_t(1)); }); });
(void)({ const Value t244320 = TX(666); set(x_97374, NM(157), t244320, SITE(157412)); t244320; });
}
}
return undefined;
}
// function 147709
Value w17185(const Call& c) { (void)c;   const Value h4_97485 = c.fn->held_()[0];  Value i_97486 = c[0]; 
return ({ const Value t244593[] = {({ const Value t244594 = h4_97485; ({ const Value t244595[] = {i_97486, add(i_97486, Value(2.0))}; invoke(t244594, NM(211), SITE(157644), t244595, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(157643)), undefined, t244593, uint32_t(2)); });
}
// pools 148552
Value w17304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_98133 = c[0]; Value k_98134 = c[1]; 
(void)({ const Value t246074 = element(element(ys_98133, 0.0), 0.0); set(self, NM(337), t246074, SITE(158898)); t246074; });
(void)({ const Value t246075 = element(element(ys_98133, 1.0), 0.0); set(self, NM(197), t246075, SITE(158899)); t246075; });
const Value t246076 = get(self, NM(986), SITE(158900)); needObject(t246076); Value c2_98135 = get(t246076, NM(128), SITE(158901)); Value lit6_98136 = get(t246076, NM(204), SITE(158902));
if (less(lit6_98136, Value(0.04), 0)) {
return undefined;
}
Value shut3_98137 = ({ Value t246078; t246078 = ({ const Value t246079 = get(get(self, NM(986), SITE(158903)), NM(1743), SITE(158904)); if (t246079.none()) goto L246077; get(t246079, NM(249), SITE(158905)); }); L246077: t246078; });
if (truthy(shut3_98137)) {
{
for (Walk t246080(({ const Value t246082 = get(self, NM(3773), SITE(158906)); truthy(t246082) ? t246082 : Value(array()); })); t246080.next();) { const Value t246081 = listOf(t246080.now()); Value x_98138 = element(t246081, 0.0); Value e_98139 = element(t246081, 2.0);
if (truthy(({ Value t246084; t246084 = ({ const Value t246085 = get(e_98139, NM(1612), SITE(158907)); if (t246085.none()) goto L246083; get(t246085, NM(266), SITE(158908)); }); L246083: t246084; }))) {
for (Walk t246086(ys_98133); t246086.next();) { const Value t246087 = listOf(t246086.now()); Value y_98140 = element(t246087, 0.0); Value r_98141 = element(t246087, 1.0);
{
(void)({ double t246088 = ((num(r_98141) * 0.9) * num(k_98134)); double t246089 = (0.9 * num(k_98134)); f1760(c2_98135, x_98138, y_98140, Value(t246088), Value(t246089), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t246090 = add(y_98140, Value((0.32 * num(k_98134)))); double t246091 = (1.5 * num(k_98134)); double t246092 = (0.13 * num(k_98134)); f1760(c2_98135, x_98138, t246090, Value(t246091), Value(t246092), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t246093(({ const Value t246095 = get(self, NM(3773), SITE(158909)); truthy(t246095) ? t246095 : Value(array()); })); t246093.next();) { const Value t246094 = listOf(t246093.now()); Value x_98142 = element(t246094, 0.0);
for (Walk t246096(ys_98133); t246096.next();) { const Value t246097 = listOf(t246096.now()); Value y_98143 = element(t246097, 0.0); Value r_98144 = element(t246097, 1.0);
(void)({ double t246098 = (num(r_98144) * num(k_98134)); double t246099 = (0.85 * num(k_98134)); Value t246100 = G.LAMP5_4479; f1760(c2_98135, x_98142, y_98143, Value(t246098), Value(t246099), t246100, Value((0.27 * num(lit6_98136)))); });
}
}
return undefined;
}
// waits 149466
Value w17377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3514), SITE(160115)))) {
return made(SHAPE(2217), {get(self, NM(3514), SITE(160116))});
}
return ((!truthy(get(self, NM(1698), SITE(160121))) || !truthy(get(self, NM(119), SITE(160122)))) ? null : (truthy(get(self, NM(1472), SITE(160120))) ? ({ const Value t247180 = get(self, NM(1472), SITE(160117)); invoke(t247180, NM(1585), SITE(160118), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(922), SITE(160119))) ? null : made(SHAPE(2124), {G.START_208}))));
}
// constructor 150483
Value w17486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98900 = c[0]; Value t248715 = c[1]; if (t248715.undef()) t248715 = Value(function(w17487, "get", 0, {}, 2)); Value get_98901 = t248715; 
(void)({ const Value t248716 = h4_98900; set(self, NM(182), t248716, SITE(161869)); t248716; });
(void)({ const Value t248717 = get_98901; set(self, NM(176), t248717, SITE(161870)); t248717; });
(void)({ const Value t248719 = ({ Obj* t248718 = object(1); copyInto(t248718, G.STD_4548); Value{t248718}; }); set(self, NM(16), t248719, SITE(161871)); t248719; });
(void)({ const Value t248720 = TX(1442); set(self, NM(387), t248720, SITE(161872)); t248720; });
(void)({ const double t248721 = 1.0; set(self, NM(481), Value(t248721), SITE(161873)); t248721; });
(void)({ const double t248722 = 0.06; set(self, NM(2127), Value(t248722), SITE(161874)); t248722; });
(void)({ const Value t248723 = Value(object()); set(self, NM(1198), t248723, SITE(161875)); t248723; });
(void)({ const Value t248724 = Value(object()); set(self, NM(167), t248724, SITE(161876)); t248724; });
(void)({ const Value t248725 = Value(object()); set(self, NM(458), t248725, SITE(161877)); t248725; });
(void)({ const Value t248726 = made(SHAPE(2433), {Value(true), Value(true)}); set(self, NM(3835), t248726, SITE(161878)); t248726; });
(void)({ const double t248727 = 0.0; set(self, NM(3836), Value(t248727), SITE(161879)); t248727; });
return self;
}
// yearDay 150940
Value w17531(const Call& c) { (void)c;     Value week2_99019 = c[0]; Value t249148 = c[1]; if (t249148.undef()) t249148 = Value(0.0); Value plus2_99020 = t249148; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t249149 = week2_99019; truthy(t249149) ? t249149 : Value(1.0); })) - 1.0))))), plus2_99020);
}
// told2 151437
Value w17540(const Call& c) { (void)c;     Value x_99032 = c[0]; 
return Value(equal(get(get(x_99032, NM(217), SITE(162257)), NM(1989), SITE(162258)), TX(2950)));
}
// none 151715
Value w17624(const Call& c) { (void)c;      
return TX(14669);
}
// ask 151761
Value w17634(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14418), TX(14747), TX(14748)}), listed({TX(866), TX(14749), TX(14750)})})});
}
// tease 151921
Value w17693(const Call& c) { (void)c;      
return TX(14918);
}
// then 152214
Value w17766(const Call& c) { (void)c;     Value x_99253 = c[0]; Value k_99254 = c[1]; 
return (equal(k_99254, TX(2950)) ? listed({listed({TX(1392), TX(14799)}), listed({TX(2), TX(15256)}), listed({TX(2453), TX(15257), TX(14560)}), listed({TX(2), (truthy(get(get(x_99253, NM(181), SITE(162552)), NM(257), SITE(162553))) ? TX(15258) : (equal(get(get(get(x_99253, NM(77), SITE(162549)), NM(1978), SITE(162550)), NM(75), SITE(162551)), TX(2957)) ? TX(15259) : TX(15260)))}), listed({TX(2453), (truthy(get(get(x_99253, NM(181), SITE(162557)), NM(257), SITE(162558))) ? TX(15261) : (equal(get(get(get(x_99253, NM(77), SITE(162554)), NM(1978), SITE(162555)), NM(75), SITE(162556)), TX(2957)) ? TX(15262) : TX(15263))), TX(13729)}), listed({TX(2453), TX(14711), TX(15264)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(15265)})}) : (equal(k_99254, TX(2482)) ? listed({listed({TX(2453), TX(15266), TX(14560)}), listed({TX(2), TX(15267)})}) : (equal(k_99254, TX(8538)) ? listed({listed({TX(2453), TX(15268), TX(13729)})}) : listed({listed({TX(2453), TX(15269), TX(13729)}), listed({TX(2), TX(15270)})}))));
}
// die 152877
Value w17886(const Call& c) { (void)c;     Value a2_99422 = c[0]; Value b_99423 = c[1]; Value c2_99424 = c[2]; 
double h4_99425 = double(i32(({ double t249525 = ({ double t249524 = (num(a2_99422) * 374761393.0); (t249524 + (num(b_99423) * 668265263.0)); }); (t249525 + (num(c2_99424) * 2147483647.0)); })) | i32(0.0));
(void)(h4_99425 = Jimul(({ double t249526 = h4_99425; double(i32(t249526) ^ i32(double(u32(h4_99425) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t249527 = h4_99425; double(i32(t249527) ^ i32(double(u32(h4_99425) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// expected 152933
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99466 = c[0]; Value t249607 = c[1]; if (t249607.undef()) t249607 = Value(2.0); Value dist_99467 = t249607; Value t249608 = c[2]; if (t249608.undef()) t249608 = TX(2); Value ground5_99468 = t249608; 
Value l_99469 = ({ const Value t249609[] = {car3_99466, dist_99467, ground5_99468}; call(G.lastRuns_4706, undefined, t249609, uint32_t(3)); }); Value own22_99470 = (truthy(get(car3_99466, NM(151), SITE(162791))) ? Value(1.0) : ({ const Value t249610[] = {get(car3_99466, NM(110), SITE(162790))}; call(G.shortK_4702, undefined, t249610, uint32_t(1)); }));
if (truthy(ground5_99468)) {
return (truthy(lengthOf(l_99469, SITE(162793))) ? f17907(l_99469) : Value(({ Value t249613 = ({ const Value t249611[] = {car3_99466, dist_99467}; call(G.expected_4707, undefined, t249611, uint32_t(2)); }); (num(t249613) * num(({ const Value t249612[] = {get(car3_99466, NM(110), SITE(162792)), dist_99467, ground5_99468}; call(G.over19_4699, undefined, t249612, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_99469, SITE(162794)))) {
return f17907(l_99469);
}
for (Walk t249614(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t249614.next();) { Value d_99476 = t249614.now();
if (!equal(d_99476, dist_99467)) {
{
Value o_99477 = ({ const Value t249615[] = {car3_99466, d_99476}; call(G.lastRuns_4706, undefined, t249615, uint32_t(2)); });
if (less(lengthOf(o_99477, SITE(162795)), Value(2.0), 3)) {
return Value(({ double t249621 = ({ double t249620 = (({ double t249619 = ({ Value t249617 = f17907(o_99477); (num(t249617) * num(element(get(({ Value t249616 = G.T3_4615; element(t249616, get(car3_99466, NM(110), SITE(162796))); }), NM(1855), SITE(162797)), dist_99467))); }); (t249619 / num(element(get(({ Value t249618 = G.T3_4615; element(t249618, get(car3_99466, NM(110), SITE(162798))); }), NM(1855), SITE(162799)), d_99476))); }) * 1.004); (t249620 * (equal(d_99476, Value(2.0)) ? (1.0 / num(own22_99470)) : 1.0)); }); (t249621 * num((equal(dist_99467, Value(2.0)) ? own22_99470 : Value(1.0)))); }));
}
}
}
}
double w_99472 = std::sin(({ double t249626 = ({ double t249624 = (num((equal(get(car3_99466, NM(49), SITE(162801)), TX(15338)) ? Value(7.0) : ({ const Value t249622 = get(car3_99466, NM(49), SITE(162800)); truthy(t249622) ? t249622 : Value(1.0); }))) * 12.9898); (t249624 + (num(lengthOf(({ const Value t249623[] = {car3_99466}; call(G.setting_4696, undefined, t249623, uint32_t(1)); }), SITE(162802))) * 4.1)); }); (t249626 + (num(({ const Value t249625 = get(car3_99466, NM(1916), SITE(162803)); truthy(t249625) ? t249625 : Value(1.0); })) * 31.0)); }));
return Value(({ double t249629 = ({ double t249627 = f4984(car3_99466, dist_99467, undefined); (t249627 * num((equal(dist_99467, Value(2.0)) ? own22_99470 : Value(1.0)))); }); (t249629 * (1.0 + ((0.01 + (0.02 * w_99472)) * (1.0 - (num(({ const Value t249628 = get(car3_99466, NM(1967), SITE(162804)); truthy(t249628) ? t249628 : Value(0.0); })) / 100.0))))); }));
}
// jobsNow 153123
Value w17964(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99576 = c[0]; 
Value j_99577 = (truthy(({ const Value t249839[] = {s2_99576, Value(Jmin(0.75, ({ double t249841 = (0.36 + (num(get(s2_99576, NM(64), SITE(162934))) / 400.0)); (t249841 + (0.03 * num(({ const Value t249840 = get(s2_99576, NM(2071), SITE(162935)); truthy(t249840) ? t249840 : Value(0.0); })))); })))}; call(G.hit_4606, undefined, t249839, uint32_t(2)); })) ? f5002(s2_99576, undefined) : null);
return (truthy(j_99577) ? listed({j_99577}) : Value(array()));
}
// useLands 153345
Value w17987(const Call& c) { Globals& G = *now_; (void)c;     Value l_99603 = c[0]; Value now4_99604 = c[1]; 
Value k_99605 = ({ const Value t249897 = ({ Arr* t249892 = array(1); spread(t249892, ({ const Value t249893[] = {({ const Value t249895 = ({ const Value t249894 = l_99603; truthy(t249894) ? t249894 : Value(array()); }); ({ const Value t249896[] = {G.landOf3_4746}; invoke(t249895, NM(16), SITE(162995), t249896, uint32_t(1)); }); })}; construct(global(NM(454), SITE(162996)), t249893, uint32_t(1)); })); Value{t249892}; }); ({ const Value t249898[] = {Value(function(w17988, "", 1, {}, 2))}; invoke(t249897, NM(52), SITE(162997), t249898, uint32_t(1)); }); });
if (truthy(lengthOf(k_99605, SITE(162998)))) {
(void)(G.lands2_4770 = k_99605);
}
(void)(G.here_4771 = ({ const Value t249899[] = {now4_99604}; call(G.landOf3_4746, undefined, t249899, uint32_t(1)); }));
return undefined;
}
// text 153517
Value w18066(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99672 = c[0]; 
return glue({TX(15412), ({ const Value t249998[] = {get(({ const Value t249999 = get(s2_99672, NM(1389), SITE(163086)); ({ const Value t250000[] = {Value(function(w18067, "", 1, {s2_99672}, 2))}; invoke(t249999, NM(355), SITE(163087), t250000, uint32_t(1)); }); }), NM(110), SITE(163088))}; call(G.ours2_4619, undefined, t249998, uint32_t(1)); }), TX(15413)});
}
// function 154055
Value w18144(const Call& c) { (void)c;     Value x_99876 = c[0]; Value y_99877 = c[1]; 
return Value(({ double t250747 = f4983(x_99876); (t250747 - f4983(y_99877)); }));
}
// dial 154357
Value w18172(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99950 = c[0]; Value v_99951 = c[1]; 
Value e_99952 = get(s2_99950, NM(2030), SITE(163940));
(void)({ const Value t251153[] = {({ const Value t251155 = ({ const Value t251154 = e_99952; !truthy(t251154) ? t251154 : Value(equal(get(e_99952, NM(1753), SITE(163941)), TX(3309))); }); !truthy(t251155) ? t251155 : get(e_99952, NM(2048), SITE(163942)); }), TX(15618)}; call(G.need2_4786, undefined, t251153, uint32_t(2)); });
(void)(v_99951 = ({ const Value t251156[] = {Value(num(v_99951))}; call(G.r2_4596, undefined, t251156, uint32_t(1)); }));
Value c2_99953 = ({ Value t251157 = G.CLASSES_4646; element(t251157, get(e_99952, NM(2053), SITE(163943))); });
if (truthy(({ const Value t251158 = c2_99953; !truthy(t251158) ? t251158 : Value(equal(get(e_99952, NM(1335), SITE(163944)), Value(2.0))); }))) {
(void)(v_99951 = ({ const Value t251159[] = {v_99951, get(c2_99953, NM(1052), SITE(163945)), get(c2_99953, NM(621), SITE(163946))}; call(G.clamp29_4595, undefined, t251159, uint32_t(3)); }));
}
(void)({ const Value t251160 = v_99951; set(e_99952, NM(2049), t251160, SITE(163947)); t251160; });
return undefined;
}
// function 155494
Value w18244(const Call& c) { (void)c;     Value c2_100102 = c[0]; 
return get(c2_100102, NM(110), SITE(164219));
}
// function 155505
Value w18254(const Call& c) { (void)c;     Value __100121 = c[0]; Value k_100122 = c[1]; 
return add(TX(15692), k_100122);
}
// function 155679
Value w18323(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100270 = c[0]; 
return ({ const Value t252230[] = {c3_100270}; call(G.winterCar_4838, undefined, t252230, uint32_t(1)); });
}
// waiting 155814
Value w18409(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100421 = c[0]; 
return ({ const Value t252900 = G.TALE_4866; ({ const Value t252901[] = {s2_100421}; invoke(t252900, NM(1982), SITE(165719), t252901, uint32_t(1)); }); });
}
// to 155890
Value w18435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_100469 = c[0]; 
Value n3_100470 = (truthy(({ const Value t253028 = ({ const Value t253027 = land_100469; !truthy(t253027) ? t253027 : Value(less(lengthOf(G.LANDS6_4869, SITE(165850)), Value(1.0), 1)); }); !truthy(t253028) ? t253028 : Value(!equal(get(self, NM(78), SITE(165851)), land_100469)); })) ? ({ const Value t253025 = G.LANDS6_4869; ({ const Value t253026[] = {Value(function(w18436, "", 1, {land_100469}, 2))}; invoke(t253025, NM(500), SITE(165849), t253026, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_100470, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_100470);
}
// idle 157412
Value w18627(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6854;
}
// function 158009
Value w18682(const Call& c) { (void)c;     Value p2_101055 = c[0]; 
(void)({ const Value t254573 = p2_101055; ({ const Value t254574[] = {TX(16300), TX(3985), TX(16301), Value(0.014)}; invoke(t254573, NM(217), SITE(167411), t254574, uint32_t(4)); }); });
(void)({ const Value t254575 = p2_101055; ({ const Value t254576[] = {TX(16302), Value(0.0), TX(3985), Value(0.05)}; invoke(t254575, NM(217), SITE(167412), t254576, uint32_t(4)); }); });
(void)({ const Value t254577 = p2_101055; ({ const Value t254578[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16303), Value(1.0)}; invoke(t254577, NM(126), SITE(167413), t254578, uint32_t(6)); }); });
(void)({ const Value t254579 = p2_101055; ({ const Value t254580[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2445)}; invoke(t254579, NM(126), SITE(167414), t254580, uint32_t(5)); }); });
(void)({ const Value t254581 = p2_101055; ({ const Value t254582[] = {TX(16304), Value((-0.19)), Value(0.012), Value(0.024), TX(16305)}; invoke(t254581, NM(122), SITE(167415), t254582, uint32_t(5)); }); });
(void)({ const Value t254583 = p2_101055; ({ const Value t254584[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16306), Value(1.0), Value(0.01)}; invoke(t254583, NM(126), SITE(167416), t254584, uint32_t(7)); }); });
(void)({ const Value t254585 = p2_101055; ({ const Value t254586[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3981)}; invoke(t254585, NM(126), SITE(167417), t254586, uint32_t(5)); }); });
(void)({ const Value t254587 = p2_101055; ({ const Value t254588[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(3994)}; invoke(t254587, NM(126), SITE(167418), t254588, uint32_t(5)); }); });
(void)({ const Value t254589 = p2_101055; ({ const Value t254590[] = {Value(0.13), Value(0.035), Value(0.012), TX(1661)}; invoke(t254589, NM(112), SITE(167419), t254590, uint32_t(4)); }); });
(void)({ const Value t254591 = p2_101055; ({ const Value t254592[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2445), TX(4061), Value(0.008)}; invoke(t254591, NM(126), SITE(167420), t254592, uint32_t(7)); }); });
(void)({ const Value t254593 = p2_101055; ({ const Value t254594[] = {TX(8450), Value(0.055), Value(0.158), Value(0.016), TX(3818)}; invoke(t254593, NM(122), SITE(167421), t254594, uint32_t(5)); }); });
return undefined;
}
// function 158088
Value w18693(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101087 = c.fn->held_()[0]; const Value G16_101086 = c.fn->held_()[1];  Value p2_101093 = c[0]; 
(void)({ const Value t254708 = p2_101093; ({ const Value t254709[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t254708, NM(315), SITE(167480), t254709, uint32_t(3)); }); });
(void)({ const Value t254710[] = {p2_101093, add(up6_101087, get(G16_101086, NM(528), SITE(167481)))}; call(G.boxstand_1504, undefined, t254710, uint32_t(2)); });
return undefined;
}
// at 158505
Value w18769(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101300 = c.fn->held_()[0]; const Value t0_101301 = c.fn->held_()[1]; const Value P14_101299 = c.fn->held_()[2];  Value t_101302 = c[0]; 
return made(SHAPE(2575), {({ const Value t255162 = w_101300; ({ const Value t255163[] = {t_101302}; invoke(t255162, NM(53), SITE(167867), t255163, uint32_t(1)); }); }), made(SHAPE(2570), {({ const Value t255166 = ({ const Value t255164[] = {t_101302, Value(0.4), Value(4.4)}; call(G.on4_4947, undefined, t255164, uint32_t(3)); }); truthy(t255166) ? t255166 : ({ const Value t255165[] = {t_101302, add(t0_101301, Value(2.8)), add(t0_101301, Value(4.2))}; call(G.on4_4947, undefined, t255165, uint32_t(3)); }); })}), (truthy(({ const Value t255167[] = {t_101302, t0_101301, add(t0_101301, Value(2.6))}; call(G.on4_4947, undefined, t255167, uint32_t(3)); })) ? listed({Value(function(w18770, "", 1, {P14_101299}, 2))}) : Value(array()))});
}
// cheese 160256
Value w19039(const Call& c) { (void)c;     Value p_101829 = c[0]; Value t256716 = c[1]; if (t256716.undef()) t256716 = Value(0.3); Value r_101830 = t256716; Value cut3_101831 = c[2]; 
(void)({ const Value t256717 = p_101829; ({ const Value t256718[] = {Value(0.0), Value(0.0), r_101830, TX(16534)}; invoke(t256717, NM(112), SITE(169013), t256718, uint32_t(4)); }); });
(void)({ const Value t256719 = p_101829; ({ const Value t256720[] = {Value(0.0), Value(0.0), Value((num(r_101830) * 0.9)), TX(4448), Value(0.0)}; invoke(t256719, NM(112), SITE(169014), t256720, uint32_t(5)); }); });
(void)({ const Value t256721 = p_101829; ({ const Value t256722[] = {TX(16535), Value(0.0), Value(((-num(r_101830)) * 0.16)), Value((num(r_101830) * 0.34)), TX(16536), TX(11), Value(600.0)}; invoke(t256721, NM(122), SITE(169015), t256722, uint32_t(7)); }); });
(void)({ const Value t256723 = p_101829; ({ const Value t256724[] = {Value(0.0), Value(0.0), Value((num(r_101830) * 0.72)), Value(0.2), Value(5.9), TX(16537), Value(0.008)}; invoke(t256723, NM(175), SITE(169016), t256724, uint32_t(7)); }); });
if (truthy(cut3_101831)) {
(void)({ const Value t256725 = p_101829; ({ const Value t256726[] = {Value((-num(r_101830))), Value((-num(r_101830))), Value((num(r_101830) * 2.0)), r_101830, TX(14), Value(0.0)}; invoke(t256725, NM(126), SITE(169017), t256726, uint32_t(6)); }); });
}
return undefined;
}
// eased 161055
Value w19155(const Call& c) { (void)c;     Value d_102174 = c[0]; 
return Value((equal(get(d_102174, NM(135), SITE(169518)), TX(1285)) || equal(get(d_102174, NM(135), SITE(169519)), TX(4387))));
}
// function 161848
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102269 = c[0]; 
return Value(({ Value t257739 = ({ const Value t257738 = element(q2_102269, 4.0); !t257738.none() ? t257738 : element(q2_102269, 0.0); }); less(t257739, Value((G.HALF8_5156 + 0.2)), 1); }));
}
// S23 162161
Value w19196(const Call& c) { Globals& G = *now_; (void)c;     Value t_102287 = c[0]; Value a2_102288 = c[1]; Value b_102289 = c[2]; 
return ({ const Value t257751[] = {Value(({ double t257752 = (num(t_102287) - num(a2_102288)); (t257752 / (num(b_102289) - num(a2_102288))); }))}; call(G.ease19_5166, undefined, t257751, uint32_t(1)); });
}
// at 162433
Value w19277(const Call& c) { (void)c;   const Value h4_102509 = c.fn->held_()[0]; const Value k_102508 = c.fn->held_()[1];  Value t_102512 = c[0]; 
return made(SHAPE(2585), {({ const Value t258310 = h4_102509; ({ const Value t258311[] = {t_102512}; invoke(t258310, NM(53), SITE(170067), t258311, uint32_t(1)); }); }), listed({({ const Value t258312 = k_102508; ({ const Value t258313[] = {t_102512}; invoke(t258312, NM(53), SITE(170068), t258313, uint32_t(1)); }); })})});
}
// take 162709
static Sleeper g19341(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_102642 = c[0]; Value file2_102643 = c[1]; Value k_102644 = c[2]; 
Value raw_102645 = (co_await Wait{({ const Value t258629 = ({ const Value t258627[] = {({ const Value t258628[] = {file2_102643, get(self, NM(88), SITE(170349))}; construct(global(NM(3253), SITE(170350)), t258628, uint32_t(2)); })}; call(global(NM(1206), SITE(170348)), undefined, t258627, uint32_t(1)); }); ({ const Value t258630[] = {Value(function(w19342, "", 1, {file2_102643}, 2))}; invoke(t258629, NM(1217), SITE(170351), t258630, uint32_t(1)); }); })}); Value rate_102646 = ({ const Value t258631 = get(d_102642, NM(1587), SITE(170352)); truthy(t258631) ? t258631 : Value(24000.0); });
(void)({ Value t258633 = get(self, NM(3955), SITE(170353)); ({ const Value t258632 = made(SHAPE(2643), {raw_102645, rate_102646, Value(0.0)}); put(t258633, k_102644, t258632); t258632; }); });
co_return undefined;
}
Value w19341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163284
Value w19404(const Call& c) { (void)c;   const Value x_102841 = c.fn->held_()[0]; const Value f3_102842 = c.fn->held_()[1];  Value text2_102843 = c[0]; Value X_102844 = c[1]; Value Y_102845 = c[2]; Value max12_102846 = c[3]; 
Value w_102847 = ({ const Value t259302 = get(({ const Value t259300 = x_102841; ({ const Value t259301[] = {text2_102843}; invoke(t259300, NM(26), SITE(170960), t259301, uint32_t(1)); }); }), NM(27), SITE(170961)); truthy(t259302) ? t259302 : Value(0.0); }); Value a2_102848 = get(x_102841, NM(28), SITE(170962)); Value c2_102849 = add(X_102844, Value((equal(a2_102848, TX(11)) ? 0.0 : ((equal(a2_102848, TX(9)) || equal(a2_102848, TX(8707))) ? ((-num(w_102847)) / 2.0) : (num(w_102847) / 2.0)))));
(void)({ const Value t259303 = x_102841; invoke(t259303, NM(31), SITE(170963), nullptr, uint32_t(0)); });
(void)({ const Value t259304 = x_102841; ({ const Value t259305[] = {Value((2.0 * num(c2_102849))), Value(0.0)}; invoke(t259304, NM(180), SITE(170964), t259305, uint32_t(2)); }); });
(void)({ const Value t259306 = x_102841; ({ const Value t259307[] = {Value((-1.0)), Value(1.0)}; invoke(t259306, NM(155), SITE(170965), t259307, uint32_t(2)); }); });
(void)({ const Value t259308 = f3_102842; ({ const Value t259309[] = {x_102841, text2_102843, X_102844, Y_102845}; invoke(t259308, NM(226), SITE(170966), t259309, uint32_t(4)); }); });
(void)({ const Value t259310 = x_102841; invoke(t259310, NM(38), SITE(170967), nullptr, uint32_t(0)); });
return undefined;
}
// ends 163396
Value w19417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_102877 = c[0]; 
Value r_102878 = get(self, NM(336), SITE(171150)); Value w_102879 = ({ const Value t259477[] = {get(self, NM(419), SITE(171151))}; call(G.HOST_5214, undefined, t259477, uint32_t(1)); });
if (truthy(get(r_102878, NM(930), SITE(171152)))) {
(void)({ Value t259479; t259479 = ({ const Value t259480 = get(r_102878, NM(112), SITE(171153)); const Value t259481 = get(t259480, NM(1834), SITE(171154)); if (t259481.none()) goto L259478; ({ const Value t259482[] = {Value(false)}; call(t259481, t259480, t259482, uint32_t(1)); }); }); L259478: t259479; });
}
if (truthy(({ const Value t259483 = get(r_102878, NM(12), SITE(171155)); !truthy(t259483) ? t259483 : get(self, NM(2364), SITE(171156)); }))) {
{
(void)({ const Value t259484 = null; set(self, NM(336), t259484, SITE(171157)); t259484; });
(void)({ const Value t259489 = made(SHAPE(2655), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2877), ({ const Value t259488 = ({ Value t259487 = ({ const Value t259486 = get(self, NM(2621), SITE(171160)); Value t259485 = get(t259486, NM(2034), SITE(171158)); if (!truthy(t259485)) { t259485 = Value(object()); set(t259486, NM(2034), t259485, SITE(171159)); } t259485; }); f5860(t259487, TX(2877), TX(12), get(get(self, NM(167), SITE(171161)), NM(115), SITE(171162)), undefined); }); truthy(t259488) ? t259488 : TX(16717); })})}), Value(array()), Value(function(w19418, "view", 0, {self}, 2)), Value(function(w19419, "at", 1, {self}, 2))}); set(self, NM(2107), t259489, SITE(171163)); t259489; });
}
} else {
{
(void)({ const Value t259490 = null; set(self, NM(2107), t259490, SITE(171164)); t259490; });
Value l_102883 = (truthy(({ const Value t259494 = get(r_102878, NM(30), SITE(171170)); truthy(t259494) ? t259494 : get(get(r_102878, NM(112), SITE(171171)), NM(3969), SITE(171172)); })) ? null : ({ Value t259493 = ({ const Value t259492 = get(self, NM(2621), SITE(171167)); Value t259491 = get(t259492, NM(2034), SITE(171165)); if (!truthy(t259491)) { t259491 = Value(object()); set(t259492, NM(2034), t259491, SITE(171166)); } t259491; }); f5860(t259493, w_102879, TX(3337), get(get(self, NM(167), SITE(171168)), NM(115), SITE(171169)), undefined); }));
if (truthy(({ const Value t259495 = l_102883; !truthy(t259495) ? t259495 : Value(!truthy(cut3_102877)); }))) {
(void)({ const Value t259496 = self; ({ const Value t259497[] = {w_102879, l_102883, Value(0.3)}; invoke(t259496, NM(3932), SITE(171173), t259497, uint32_t(3)); }); });
}
}
}
(void)({ const Value t259498 = get(self, NM(122), SITE(171174)); set(self, NM(3583), t259498, SITE(171175)); t259498; });
(void)({ const Value t259499 = self; invoke(t259499, NM(31), SITE(171176), nullptr, uint32_t(0)); });
(void)({ const Value t259500 = r_102878; invoke(t259500, NM(916), SITE(171177), nullptr, uint32_t(0)); });
return undefined;
}
// step 163415
Value w19422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102884 = c[0]; 
if (truthy(({ const bool t259508 = !truthy(get(self, NM(419), SITE(171187))); t259508 ? Value(t259508) : ({ const Value t259507 = get(self, NM(419), SITE(171188)); !truthy(t259507) ? t259507 : Value(!truthy(get(self, NM(445), SITE(171189)))); }); }))) {
return undefined;
}
(void)(dt_102884 = Value(Jmin(0.1, num(dt_102884))));
(void)({ const Value t259509 = self; const Value t259511 = get(t259509, NM(122), SITE(171190)); const Value t259512 = add(t259511, dt_102884); set(t259509, NM(122), t259512, SITE(171191)); t259512; });
Value c2_102885 = get(self, NM(1341), SITE(171192)); Value g_102886 = (truthy(({ Value t259528; t259528 = ({ const Value t259529 = get(self, NM(336), SITE(171206)); if (t259529.none()) goto L259527; get(t259529, NM(322), SITE(171207)); }); L259527: t259528; })) ? ({ const Value t259513 = self; ({ const Value t259514[] = {get(self, NM(322), SITE(171193))}; invoke(t259513, NM(268), SITE(171194), t259514, uint32_t(1)); }); }) : ({ const Value t259526 = ({ const Value t259523 = get(self, NM(504), SITE(171195)); truthy(t259523) ? t259523 : (truthy(({ const Value t259522 = ({ Value t259520; t259520 = ({ const Value t259521 = get(self, NM(2107), SITE(171201)); if (t259521.none()) goto L259519; get(t259521, NM(322), SITE(171202)); }); L259519: t259520; }); !truthy(t259522) ? t259522 : Value(equal(get(self, NM(2364), SITE(171203)), Value(2.0))); })) ? ({ const Value t259515 = self; ({ const Value t259516[] = {({ const Value t259517 = get(self, NM(2107), SITE(171196)); ({ const Value t259518[] = {get(get(self, NM(2107), SITE(171197)), NM(122), SITE(171198))}; invoke(t259517, NM(322), SITE(171199), t259518, uint32_t(1)); }); })}; invoke(t259515, NM(268), SITE(171200), t259516, uint32_t(1)); }); }) : null); }); truthy(t259526) ? t259526 : made(SHAPE(2651), {Value(1.0), Value(({ const double t259524 = (num(get(c2_102885, NM(4), SITE(171204))) / 2.0); truthy(t259524) ? t259524 : 0.0; })), Value(({ const double t259525 = (num(get(c2_102885, NM(182), SITE(171205))) / 2.0); truthy(t259525) ? t259525 : 0.0; }))}); })); double u_102887 = (1.0 - std::exp(((-num(dt_102884)) * 7.0)));
(void)({ const Value t259530 = c2_102885; const Value t259532 = get(t259530, NM(108), SITE(171208)); const Value t259533 = add(t259532, Value((({ Value t259534 = get(g_102886, NM(108), SITE(171209)); (num(t259534) - num(get(c2_102885, NM(108), SITE(171210)))); }) * u_102887))); set(t259530, NM(108), t259533, SITE(171211)); t259533; });
(void)({ const Value t259535 = c2_102885; const Value t259537 = get(t259535, NM(7), SITE(171212)); const Value t259538 = add(t259537, Value((({ Value t259539 = get(g_102886, NM(7), SITE(171213)); (num(t259539) - num(get(c2_102885, NM(7), SITE(171214)))); }) * u_102887))); set(t259535, NM(7), t259538, SITE(171215)); t259538; });
(void)({ const Value t259540 = c2_102885; const Value t259542 = get(t259540, NM(8), SITE(171216)); const Value t259543 = add(t259542, Value((({ Value t259544 = get(g_102886, NM(8), SITE(171217)); (num(t259544) - num(get(c2_102885, NM(8), SITE(171218)))); }) * u_102887))); set(t259540, NM(8), t259543, SITE(171219)); t259543; });
if ((std::fabs(({ Value t259545 = get(c2_102885, NM(108), SITE(171220)); (num(t259545) - num(get(g_102886, NM(108), SITE(171221)))); })) < 0.004)) {
(void)({ const Value t259546 = global(NM(50), SITE(171222)); ({ const Value t259547[] = {c2_102885, made(SHAPE(2657), {get(g_102886, NM(108), SITE(171223)), get(g_102886, NM(7), SITE(171224)), get(g_102886, NM(8), SITE(171225)), Value(true)})}; invoke(t259546, NM(427), SITE(171226), t259547, uint32_t(2)); }); });
} else {
(void)({ const bool t259548 = false; set(c2_102885, NM(523), Value(t259548), SITE(171227)); t259548; });
}
if (truthy(({ const Value t259553 = get(self, NM(504), SITE(171228)); !truthy(t259553) ? t259553 : Value((({ const Value t259549 = get(self, NM(504), SITE(171229)); const Value t259551 = get(t259549, NM(77), SITE(171230)); const double t259552 = (num(t259551) - num(dt_102884)); set(t259549, NM(77), Value(t259552), SITE(171231)); t259552; }) < 0.0)); }))) {
(void)({ const Value t259554 = self; invoke(t259554, NM(533), SITE(171232), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259560 = get(self, NM(2034), SITE(171233)); !truthy(t259560) ? t259560 : Value(({ Value t259559 = ({ const Value t259555 = get(self, NM(2034), SITE(171234)); const Value t259557 = get(t259555, NM(122), SITE(171235)); const Value t259558 = add(t259557, dt_102884); set(t259555, NM(122), t259558, SITE(171236)); t259558; }); less(t259559, get(get(self, NM(2034), SITE(171237)), NM(77), SITE(171238)), 1); })); }))) {
(void)({ const Value t259561 = null; set(self, NM(2034), t259561, SITE(171239)); t259561; });
}
Value fire4_102888 = Value(function(w19423, "fire4", 3, {self}, 2)); Value r_102889 = get(self, NM(336), SITE(171240));
(void)({ const Value t259562 = self; ({ const Value t259563[] = {dt_102884}; invoke(t259562, NM(1963), SITE(171241), t259563, uint32_t(1)); }); });
if (truthy(r_102889)) {
{
Value a2_102896 = get(r_102889, NM(851), SITE(171242));
(void)({ const Value t259564 = r_102889; const Value t259566 = get(t259564, NM(851), SITE(171243)); const Value t259567 = add(t259566, dt_102884); set(t259564, NM(851), t259567, SITE(171244)); t259567; });
if (truthy(({ const Value t259572 = ({ Value t259569; t259569 = ({ const Value t259570 = get(r_102889, NM(2186), SITE(171245)); if (t259570.none()) goto L259568; ({ const Value t259571[] = {Value(function(w19424, "", 1, {a2_102896, r_102889}, 2))}; invoke(t259570, NM(55), SITE(171246), t259571, uint32_t(1)); }); }); L259568: t259569; }); !truthy(t259572) ? t259572 : get(self, NM(445), SITE(171247)); }))) {
(void)({ const Value t259573 = global(NM(50), SITE(171248)); ({ const Value t259574[] = {c2_102885, ({ const Value t259575 = self; ({ const Value t259576[] = {get(self, NM(322), SITE(171249))}; invoke(t259575, NM(268), SITE(171250), t259576, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259573, NM(427), SITE(171251), t259574, uint32_t(3)); }); });
}
(void)({ const Value t259577[] = {r_102889, (equal(a2_102896, get(r_102889, NM(100), SITE(171252))) ? Value((num(a2_102896) - 0.01)) : a2_102896), get(r_102889, NM(851), SITE(171253))}; call(fire4_102888, undefined, t259577, uint32_t(3)); });
if (truthy(({ const Value t259580 = ({ const Value t259578 = get(r_102889, NM(930), SITE(171254)); !truthy(t259578) ? t259578 : Value(less(a2_102896, Value((num(element(get(r_102889, NM(930), SITE(171255)), 0.0)) - 0.6)), 0)); }); !truthy(t259580) ? t259580 : Value(({ Value t259579 = get(r_102889, NM(851), SITE(171256)); less(t259579, Value((num(element(get(r_102889, NM(930), SITE(171257)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t259582; t259582 = ({ const Value t259583 = get(r_102889, NM(112), SITE(171258)); const Value t259584 = get(t259583, NM(1834), SITE(171259)); if (t259584.none()) goto L259581; ({ const Value t259585[] = {Value(true)}; call(t259584, t259583, t259585, uint32_t(1)); }); }); L259581: t259582; });
}
if (({ Value t259586 = get(r_102889, NM(851), SITE(171260)); less(t259586, get(r_102889, NM(504), SITE(171261)), 3); })) {
(void)({ const Value t259587 = self; invoke(t259587, NM(503), SITE(171262), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2107), SITE(171263)))) {
{
Value s3_102898 = get(self, NM(2107), SITE(171264)); Value a2_102899 = get(s3_102898, NM(122), SITE(171265));
(void)({ const Value t259588 = s3_102898; const Value t259590 = get(t259588, NM(122), SITE(171266)); const Value t259591 = add(t259590, dt_102884); set(t259588, NM(122), t259591, SITE(171267)); t259591; });
(void)({ const Value t259592[] = {s3_102898, a2_102899, get(s3_102898, NM(122), SITE(171268))}; call(fire4_102888, undefined, t259592, uint32_t(3)); });
if (({ Value t259593 = get(s3_102898, NM(122), SITE(171269)); less(t259593, get(s3_102898, NM(58), SITE(171270)), 3); })) {
{
(void)({ const Value t259594 = null; set(self, NM(2107), t259594, SITE(171271)); t259594; });
(void)({ const Value t259595 = get(self, NM(122), SITE(171272)); set(self, NM(3583), t259595, SITE(171273)); t259595; });
}
}
return undefined;
}
}
Value n3_102890 = ({ Value t259597; t259597 = ({ const Value t259598 = get(self, NM(3079), SITE(171274)); if (t259598.none()) goto L259596; element(t259598, 0.0); }); L259596: t259597; });
if (truthy(({ const Value t259604 = ({ const Value t259603 = ({ const Value t259602 = n3_102890; !truthy(t259602) ? t259602 : Value(({ double t259601 = ({ Value t259600 = get(self, NM(122), SITE(171275)); (num(t259600) - num(({ const Value t259599 = get(self, NM(2098), SITE(171276)); truthy(t259599) ? t259599 : Value(0.0); }))); }); less(Value(t259601), get(n3_102890, NM(53), SITE(171277)), 1); })); }); !truthy(t259603) ? t259603 : Value(!truthy(get(self, NM(504), SITE(171278)))); }); !truthy(t259604) ? t259604 : Value(!truthy(get(self, NM(2034), SITE(171279)))); }))) {
{
(void)({ const Value t259605 = get(self, NM(3079), SITE(171280)); invoke(t259605, NM(242), SITE(171281), nullptr, uint32_t(0)); });
(void)({ const Value t259609 = ({ Obj* t259606 = object(2); copyInto(t259606, ({ const Value t259607[] = {get(n3_102890, NM(49), SITE(171282)), ({ const Value t259608 = self; invoke(t259608, NM(1986), SITE(171283), nullptr, uint32_t(0)); })}; call(G.story2_5179, undefined, t259607, uint32_t(2)); })); t259606->put(NM(122), Value(0.0)); Value{t259606}; }); set(self, NM(2107), t259609, SITE(171284)); t259609; });
if (truthy(get(get(self, NM(2107), SITE(171285)), NM(911), SITE(171286)))) {
{
(void)({ Value t259612 = get(self, NM(2621), SITE(171289)); ({ const Value t259611 = add(({ const Value t259610 = get(get(self, NM(2621), SITE(171287)), NM(3968), SITE(171288)); truthy(t259610) ? t259610 : Value(0.0); }), Value(1.0)); set(t259612, NM(3968), t259611, SITE(171290)); t259611; }); });
({ const Value t259613 = get(self, NM(1062), SITE(171291)); const Value t259615 = get(t259613, NM(2179), SITE(171292)); const double t259616 = (num(t259615) + 1.0); set(t259613, NM(2179), Value(t259616), SITE(171293)); t259616; });
(void)({ const Value t259617 = null; set(get(self, NM(3966), SITE(171294)), NM(107), t259617, SITE(171295)); t259617; });
(void)({ const Value t259618 = self; invoke(t259618, NM(31), SITE(171296), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_102891 = get(self, NM(179), SITE(171297));
if (truthy(({ const Value t259621 = ({ const Value t259620 = ({ const Value t259619 = s2_102891; !truthy(t259619) ? t259619 : Value(equal(get(self, NM(419), SITE(171298)), TX(2877))); }); !truthy(t259620) ? t259620 : Value(!truthy(get(self, NM(2107), SITE(171299)))); }); !truthy(t259621) ? t259621 : Value(!truthy(get(self, NM(504), SITE(171300)))); }))) {
{
Value on13_102900 = ({ const Value t259622[] = {get(self, NM(122), SITE(171301)), s2_102891}; call(G.pumping_4896, undefined, t259622, uint32_t(2)); });
if (truthy(({ const Value t259624 = ({ const Value t259623 = on13_102900; !truthy(t259623) ? t259623 : Value(!truthy(get(self, NM(876), SITE(171302)))); }); !truthy(t259624) ? t259624 : Value(!truthy(get(self, NM(3967), SITE(171303)))); }))) {
{
(void)({ const Value t259625 = get(self, NM(122), SITE(171304)); set(self, NM(2757), t259625, SITE(171305)); t259625; });
(void)({ const double t259626 = 1.0; set(self, NM(3967), Value(t259626), SITE(171306)); t259626; });
if (!truthy(get(self, NM(2034), SITE(171307)))) {
{
Value l_102901 = ({ Value t259629 = ({ const Value t259628 = get(self, NM(2621), SITE(171310)); Value t259627 = get(t259628, NM(2034), SITE(171308)); if (!truthy(t259627)) { t259627 = Value(object()); set(t259628, NM(2034), t259627, SITE(171309)); } t259627; }); f5860(t259629, TX(2877), TX(950), get(get(self, NM(167), SITE(171311)), NM(115), SITE(171312)), undefined); });
if (truthy(l_102901)) {
(void)({ const Value t259630 = self; ({ const Value t259631[] = {TX(2877), l_102901, Value(0.9)}; invoke(t259630, NM(3932), SITE(171313), t259631, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t259632 = on13_102900; set(self, NM(876), t259632, SITE(171314)); t259632; });
}
}
return undefined;
}
// layout 163598
Value w19456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102958 = c[0]; Value h4_102959 = c[1]; 
if (truthy(({ const Value t259889 = ({ const Value t259888 = get(self, NM(445), SITE(171559)); !truthy(t259888) ? t259888 : Value(equal(get(self, NM(829), SITE(171560)), w_102958)); }); !truthy(t259889) ? t259889 : Value(equal(get(self, NM(3973), SITE(171561)), h4_102959)); }))) {
return undefined;
}
(void)({ const Value t259890 = w_102958; set(self, NM(829), t259890, SITE(171562)); t259890; });
(void)({ const Value t259891 = h4_102959; set(self, NM(3973), t259891, SITE(171563)); t259891; });
(void)({ const Value t259892 = Value(object()); set(self, NM(3966), t259892, SITE(171564)); t259892; });
(void)({ const Value t259893 = global(NM(50), SITE(171565)); ({ const Value t259894[] = {get(self, NM(1341), SITE(171566)), made(SHAPE(534), {w_102958, h4_102959})}; invoke(t259893, NM(427), SITE(171567), t259894, uint32_t(2)); }); });
if (equal(get(get(self, NM(1341), SITE(171568)), NM(108), SITE(171569)), Value(1.0))) {
(void)({ const Value t259895 = global(NM(50), SITE(171570)); ({ const Value t259896[] = {get(self, NM(1341), SITE(171571)), made(SHAPE(79), {Value((num(w_102958) / 2.0)), Value((num(h4_102959) / 2.0))})}; invoke(t259895, NM(427), SITE(171572), t259896, uint32_t(2)); }); });
}
Value i_102960 = get(get(self, NM(551), SITE(171573)), NM(110), SITE(171574)); Value A3_102961 = element(G.ART_1313, i_102960);
if (equal(get(self, NM(419), SITE(171575)), TX(2879))) {
{
(void)({ const Value t259897 = get(self, NM(1581), SITE(171576)); ({ const Value t259898[] = {i_102960, ({ const Value t259899 = get(get(self, NM(551), SITE(171577)), NM(3414), SITE(171578)); truthy(t259899) ? t259899 : Value(object()); }), w_102958, h4_102959}; invoke(t259897, NM(448), SITE(171579), t259898, uint32_t(4)); }); });
(void)({ const Value t259900 = get(self, NM(1581), SITE(171580)); ({ const Value t259901[] = {({ const Value t259903 = self; Value t259902 = get(t259903, NM(350), SITE(171581)); if (!truthy(t259902)) { t259902 = ({ const Value t259906 = ({ const Value t259904 = global(NM(5), SITE(171583)); ({ const Value t259905[] = {TX(18)}; invoke(t259904, NM(39), SITE(171584), t259905, uint32_t(1)); }); }); ({ const Value t259907[] = {TX(19)}; invoke(t259906, NM(41), SITE(171585), t259907, uint32_t(1)); }); }); set(t259903, NM(350), t259902, SITE(171582)); } t259902; }), w_102958, h4_102959}; invoke(t259900, NM(419), SITE(171586), t259901, uint32_t(3)); }); });
Value v_102972 = get(get(self, NM(1581), SITE(171587)), NM(167), SITE(171588));
(void)({ const Value t259908 = made(SHAPE(2662), {get(v_102972, NM(83), SITE(171589)), get(v_102972, NM(8), SITE(171590)), get(v_102972, NM(135), SITE(171591)), w_102958, h4_102959, get(get(self, NM(1581), SITE(171592)), NM(88), SITE(171593)), get(get(self, NM(1581), SITE(171594)), NM(533), SITE(171595)), get(get(self, NM(1581), SITE(171596)), NM(1056), SITE(171597))}); set(self, NM(2201), t259908, SITE(171598)); t259908; });
(void)({ const Value t259910 = ({ Value t259909 = get(self, NM(2201), SITE(171599)); f5301(i_102960, t259909, get(self, NM(1581), SITE(171600))); }); set(self, NM(445), t259910, SITE(171601)); t259910; });
(void)({ Value t259912 = get(self, NM(445), SITE(171603)); ({ const Value t259911 = add(get(A3_102961, NM(532), SITE(171602)), Value(0.4)); set(t259912, NM(3950), t259911, SITE(171604)); t259911; }); });
(void)({ Value t259914 = get(self, NM(2201), SITE(171606)); ({ const double t259913 = (num(get(v_102972, NM(135), SITE(171605))) * 0.1); set(t259914, NM(450), Value(t259913), SITE(171607)); t259913; }); });
return undefined;
}
}
Value R3_102962 = ({ const Value t259916 = ({ Value t259915 = G.PLACE5_5124; element(t259915, get(self, NM(419), SITE(171608))); }); truthy(t259916) ? t259916 : G.shoprudy_exports_4877; }); Value D9_102963 = ({ const Value t259917 = get(R3_102962, NM(3974), SITE(171609)); truthy(t259917) ? t259917 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5211)}); }); double c2_102964 = (num(({ Value t259918 = get(A3_102961, NM(534), SITE(171610)); add(t259918, get(A3_102961, NM(532), SITE(171611))); })) / 2.0); double half5_102965 = Jmax(1.95, (num(lengthOf(A3_102961, SITE(171612))) / 2.0)); Value need3_102966 = ({ Value t259919 = add(Value(((2.0 * half5_102965) + 0.42)), element(D9_102963, 0.0)); add(t259919, element(D9_102963, 1.0)); }); double k_102967 = ({ double t259920 = (num(w_102958) / num(need3_102966)); Jmin(t259920, (num(h4_102959) / num(element(D9_102963, 2.0)))); }); double y_102968 = Jround((num(h4_102959) - ({ double t259921 = (num(get(R3_102962, NM(3975), SITE(171613))) * k_102967); Jmin(t259921, (num(h4_102959) * 0.36)); }))); double wide4_102969 = ((num(w_102958) / k_102967) - num(need3_102966)); double l_102970 = (((c2_102964 - half5_102965) - 0.22) - num(element(D9_102963, 0.0))); double cx_102971 = (((Jmin(0.5, 0.36) * wide4_102969) * k_102967) - (l_102970 * k_102967));
(void)({ const Value t259922 = made(SHAPE(2663), {Value(function(w19457, "X", 1, {Value(cx_102971), Value(k_102967)}, 2)), Value(y_102968), Value(k_102967), w_102958, h4_102959, Value((y_102968 - (0.42 * k_102967))), Value((y_102968 - (0.42 * k_102967))), Value(cx_102971), Value((0.2 * k_102967))}); set(self, NM(2201), t259922, SITE(171614)); t259922; });
(void)({ const Value t259925 = ({ const Value t259923 = R3_102962; ({ const Value t259924[] = {i_102960, Value(wide4_102969), get(self, NM(425), SITE(171615)), get(self, NM(551), SITE(171616))}; invoke(t259923, NM(445), SITE(171617), t259924, uint32_t(4)); }); }); set(self, NM(445), t259925, SITE(171618)); t259925; });
(void)({ const double t259926 = ((-cx_102971) / k_102967); set(get(self, NM(445), SITE(171619)), NM(12), Value(t259926), SITE(171620)); t259926; });
(void)({ Value t259928 = get(self, NM(445), SITE(171621)); ({ const double t259927 = ((num(w_102958) - cx_102971) / k_102967); set(t259928, NM(300), Value(t259927), SITE(171622)); t259927; }); });
(void)({ const Value t259930 = get(self, NM(445), SITE(171625)); Value t259929 = get(t259930, NM(447), SITE(171623)); if (t259929.none()) { t259929 = Value((num(get(get(self, NM(445), SITE(171626)), NM(183), SITE(171627))) - 0.34)); set(t259930, NM(447), t259929, SITE(171624)); } t259929; });
return undefined;
}
// loose2 163928
Value w19510(const Call& c) { (void)c;     Value c2_103176 = c[0]; 
return ({ const Value t260546 = ({ Value t260542; t260542 = lengthOf(({ const Value t260544 = ({ const Value t260543 = c2_103176; if (t260543.none()) goto L260541; get(t260543, NM(1906), SITE(172220)); }); if (t260544.none()) goto L260541; ({ const Value t260545[] = {Value(function(w19511, "", 1, {}, 2))}; invoke(t260544, NM(52), SITE(172221), t260545, uint32_t(1)); }); }), SITE(172222)); L260541: t260542; }); truthy(t260546) ? t260546 : Value(0.0); });
}
// engineOf 163940
Value w19515(const Call& c) { Globals& G = *now_; (void)c;     Value k_103182 = c[0]; 
return ({ Value t260583; t260583 = ({ const Value t260584 = element(G.KITS_90, k_103182); if (t260584.none()) goto L260582; get(t260584, NM(1834), SITE(172255)); }); L260582: t260583; });
}
// tick 163940
Value w19518(const Call& c) { (void)c;   const Value snd_103180 = c.fn->held_()[0];  Value l_103185 = c[0]; 
return ({ const Value t260589 = snd_103180; ({ const Value t260590[] = {l_103185}; invoke(t260589, NM(2407), SITE(172258), t260590, uint32_t(1)); }); });
}
// label 164053
Value w19551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_103260 = !!truthy(get(get(self, NM(360), SITE(172498)), NM(336), SITE(172499)));
(void)({ const Value t260842 = get(get(self, NM(82), SITE(172500)), NM(18), SITE(172501)); ({ const Value t260843[] = {TX(16766), Value(run9_103260)}; invoke(t260842, NM(19), SITE(172502), t260843, uint32_t(2)); }); });
(void)({ const Value t260844 = get(self, NM(3985), SITE(172503)); ({ const Value t260845[] = {TX(4815), (run9_103260 ? TX(16767) : glue({({ const Value t260847 = ({ Value t260846 = G.ROOM12_5212; element(t260846, get(get(self, NM(360), SITE(172504)), NM(419), SITE(172505))); }); truthy(t260847) ? t260847 : TX(16768); }), TX(16769)}))}; invoke(t260844, NM(2353), SITE(172506), t260845, uint32_t(2)); }); });
return undefined;
}
// function 164191
Value w19565(const Call& c) { (void)c;   const Value p2_103301 = c.fn->held_()[0];  Value s2_103302 = c[0]; Value n3_103303 = c[1]; 
return ({ const Value t260945 = p2_103301; ({ const Value t260946[] = {s2_103302, Value(0.0), Value((0.19 - (num(n3_103303) * 0.11))), Value(0.085), TX(16780), TX(11), Value(600.0)}; invoke(t260945, NM(122), SITE(172619), t260946, uint32_t(7)); }); });
}
// function 164212
Value w19572(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103320 = c[0]; 
(void)({ const Value t260971 = p2_103320; ({ const Value t260972[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t260971, NM(315), SITE(172634), t260972, uint32_t(3)); }); });
(void)({ const Value t260973 = p2_103320; ({ const Value t260974[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4133)}; invoke(t260973, NM(221), SITE(172635), t260974, uint32_t(2)); }); });
(void)({ const Value t260975 = p2_103320; ({ const Value t260976[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(210), Value(0.012)}; invoke(t260975, NM(175), SITE(172636), t260976, uint32_t(7)); }); });
(void)({ const Value t260977 = p2_103320; ({ const Value t260978[] = {TX(16785), TX(16786), G.INK14_5226, Value(0.008)}; invoke(t260977, NM(217), SITE(172637), t260978, uint32_t(4)); }); });
return undefined;
}
// cam 165062
Value w19703(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103709 = c[0]; 
return made(SHAPE(197), {Value((0.62 + (0.1 * std::sin((num(get(c2_103709, NM(828), SITE(173200))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t261807[] = {get(c2_103709, NM(122), SITE(173201)), Value(4.2), Value(9.0)}; call(G.st_5283, undefined, t261807, uint32_t(3)); })))))});
}
// base 165063
Value w19704(const Call& c) { Globals& G = *now_; (void)c;     Value p_103710 = c[0]; Value b_103711 = c[1]; 
Value R3_103712 = ({ const Value t261808[] = {Value(41.0)}; call(G.rng7_5284, undefined, t261808, uint32_t(1)); });
(void)({ const Value t261809[] = {p_103710, b_103711}; call(G.sky_5295, undefined, t261809, uint32_t(2)); });
(void)({ const Value t261810 = get(p_103710, NM(7), SITE(173202)); invoke(t261810, NM(159), SITE(173203), nullptr, uint32_t(0)); });
(void)({ const Value t261811 = get(p_103710, NM(7), SITE(173204)); ({ const Value t261812[] = {element(b_103711, 0.0), Value(0.0)}; invoke(t261811, NM(166), SITE(173205), t261812, uint32_t(2)); }); });
{ Value a2_103717 = element(b_103711, 0.0);
for (; ({ Value t261814 = a2_103717; less(t261814, add(element(b_103711, 1.0), Value(0.3)), 2); }); (void)(a2_103717 = add(a2_103717, Value(0.3)))) {
(void)({ const Value t261815 = get(p_103710, NM(7), SITE(173206)); ({ const Value t261816[] = {a2_103717, Value(({ double t261818 = ({ double t261817 = (1.9 + (0.5 * std::sin(((num(a2_103717) * 0.31) + 1.0)))); (t261817 + (0.16 * std::sin((num(a2_103717) * 1.3)))); }); (t261818 + (0.05 * num(call(R3_103712, undefined, nullptr, uint32_t(0))))); }))}; invoke(t261815, NM(165), SITE(173207), t261816, uint32_t(2)); }); });
} }
(void)({ const Value t261819 = get(p_103710, NM(7), SITE(173208)); ({ const Value t261820[] = {add(element(b_103711, 1.0), Value(0.3)), Value(0.0)}; invoke(t261819, NM(165), SITE(173209), t261820, uint32_t(2)); }); });
(void)({ const Value t261821 = get(p_103710, NM(7), SITE(173210)); invoke(t261821, NM(164), SITE(173211), nullptr, uint32_t(0)); });
(void)({ const Value t261822 = TX(16888); set(get(p_103710, NM(7), SITE(173212)), NM(25), t261822, SITE(173213)); t261822; });
(void)({ const Value t261823 = get(p_103710, NM(7), SITE(173214)); invoke(t261823, NM(161), SITE(173215), nullptr, uint32_t(0)); });
if (less(element(b_103711, 1.0), Value(9.0), 1)) {
(void)({ const Value t261824[] = {p_103710, Value(9.1), Value(0.0), Value(5.4), R3_103712}; call(G.tree4_5298, undefined, t261824, uint32_t(5)); });
}
if (less(element(b_103711, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t261825[] = {p_103710, Value((-8.2)), Value(0.0), Value(6.0), R3_103712}; call(G.tree4_5298, undefined, t261825, uint32_t(5)); });
}
double A3_103713 = (-6.1); double B12_103714 = 7.3; double E2_103715 = 3.55;
(void)({ const Value t261826[] = {p_103710, Value(A3_103713), Value(G.FLOOR2_5311), Value((B12_103714 - A3_103713)), Value((E2_103715 - G.FLOOR2_5311)), Value(0.22), TX(16889), R3_103712, Value(0.3)}; call(G.planks2_5294, undefined, t261826, uint32_t(9)); });
(void)({ const Value t261827 = p_103710; ({ const Value t261828[] = {Value(A3_103713), Value(G.FLOOR2_5311), Value((B12_103714 - A3_103713)), Value(0.42), TX(16890), Value(0.0)}; invoke(t261827, NM(126), SITE(173216), t261828, uint32_t(6)); }); });
{ double a2_103718 = A3_103713;
for (; (a2_103718 < B12_103714); (void)(a2_103718 = ({ double t261829 = a2_103718; (t261829 + (0.4 + (0.2 * num(call(R3_103712, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t261831 = p_103710; ({ const Value t261832[] = {listed({listed({Value(a2_103718), Value(({ double t261833 = G.FLOOR2_5311; (t261833 + (less(call(R3_103712, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_103718), Value(({ double t261834 = G.FLOOR2_5311; (t261834 + (less(call(R3_103712, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(16891), Value(0.016)}; invoke(t261831, NM(183), SITE(173217), t261832, uint32_t(3)); }); });
} }
(void)({ const Value t261835 = p_103710; ({ const Value t261836[] = {listed({listed({Value(A3_103713), Value((G.FLOOR2_5311 + 0.2))}), listed({Value(B12_103714), Value((G.FLOOR2_5311 + 0.2))})}), TX(16892), Value(0.014)}; invoke(t261835, NM(183), SITE(173218), t261836, uint32_t(3)); }); });
(void)({ const Value t261837 = p_103710; ({ const Value t261838[] = {listed({listed({Value((A3_103713 - 0.4)), Value((E2_103715 - 0.12))}), listed({Value((B12_103714 + 0.4)), Value((E2_103715 - 0.12))}), listed({Value((B12_103714 - 0.1)), Value(6.1)}), listed({Value((A3_103713 + 0.1)), Value(6.1)})}), TX(16893)}; invoke(t261837, NM(221), SITE(173219), t261838, uint32_t(2)); }); });
{ double y_103719 = E2_103715; double i_103720 = 0.0;
for (; (y_103719 < 6.05); (void)(y_103719 = (y_103719 + 0.24)), (i_103720 = (i_103720 + 1.0))) {
{
double q2_103721 = (((y_103719 - E2_103715) / 2.6) * 0.45);
(void)({ const Value t261840 = p_103710; ({ const Value t261841[] = {listed({listed({Value(((A3_103713 - 0.4) + q2_103721)), Value(y_103719)}), listed({Value(((B12_103714 + 0.4) - q2_103721)), Value(y_103719)})}), TX(16894), Value(0.02)}; invoke(t261840, NM(183), SITE(173220), t261841, uint32_t(3)); }); });
{ double a2_103722 = (((A3_103713 - 0.3) + q2_103721) + (double(i32(i_103720) & i32(1.0)) * 0.13));
for (; (a2_103722 < ((B12_103714 + 0.3) - q2_103721)); (void)(a2_103722 = (a2_103722 + 0.26))) {
if ((({ double t261843 = a2_103722; (t261843 > (num(element(b_103711, 0.0)) - 0.3)); }) && ({ double t261844 = a2_103722; less(Value(t261844), add(element(b_103711, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t261845 = p_103710; ({ const Value t261846[] = {listed({listed({Value(a2_103722), Value(y_103719)}), listed({Value(a2_103722), Value((y_103719 + 0.22))})}), TX(16895), Value(0.012)}; invoke(t261845, NM(183), SITE(173221), t261846, uint32_t(3)); }); });
if (less(call(R3_103712, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t261847 = p_103710; ({ const Value t261848[] = {Value((a2_103722 + 0.02)), Value((y_103719 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_103712, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16896) : TX(16897)), Value(0.0)}; invoke(t261847, NM(126), SITE(173222), t261848, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t261849 = p_103710; ({ const Value t261850[] = {Value((A3_103713 - 0.45)), Value((E2_103715 - 0.2)), Value(((B12_103714 - A3_103713) + 0.9)), Value(0.1), TX(5404)}; invoke(t261849, NM(126), SITE(173223), t261850, uint32_t(5)); }); });
(void)({ const Value t261851 = p_103710; ({ const Value t261852[] = {listed({listed({Value((B12_103714 + 0.1)), Value((E2_103715 - 0.16))}), listed({Value((B12_103714 + 0.1)), Value(0.3)})}), TX(5404), Value(0.09)}; invoke(t261851, NM(255), SITE(173224), t261852, uint32_t(3)); }); });
if (less(element(b_103711, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t261853 = p_103710; ({ const Value t261854[] = {Value((B12_103714 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(16898), Value(1.0), Value(0.06)}; invoke(t261853, NM(126), SITE(173225), t261854, uint32_t(7)); }); });
for (Walk t261855(listed({Value(0.0), Value(0.32), Value(0.56)})); t261855.next();) { Value y_103723 = t261855.now();
(void)({ const Value t261856 = p_103710; ({ const Value t261857[] = {listed({listed({Value((B12_103714 - 0.1)), y_103723}), listed({Value((B12_103714 + 0.65)), y_103723})}), TX(16899), Value(0.03)}; invoke(t261856, NM(183), SITE(173226), t261857, uint32_t(3)); }); });
}
}
}
(void)({ const Value t261858 = p_103710; ({ const Value t261859[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t261860 = G.D1_5309; (t261860 - G.D0_5308); })), Value(({ double t261861 = G.DH_5310; (t261861 - G.FLOOR2_5311); })), TX(7171), Value(0.0)}; invoke(t261858, NM(126), SITE(173227), t261859, uint32_t(6)); }); });
(void)({ const Value t261862[] = {p_103710, Value(G.D0_5308), Value(0.3), Value(({ double t261863 = G.D1_5309; (t261863 - G.D0_5308); })), Value((G.DH_5310 - 0.3)), Value(0.19), TX(16900), R3_103712, Value(0.26)}; call(G.planks2_5294, undefined, t261862, uint32_t(9)); });
(void)({ const Value t261864 = p_103710; ({ const Value t261865[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t261866 = G.D1_5309; (t261866 - G.D0_5308); })), Value(0.48), ({ const Value t261867 = p_103710; ({ const Value t261868[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5311), listed({Value(0.0), TX(16901)}), listed({Value(1.0), TX(16902)})}; invoke(t261867, NM(236), SITE(173228), t261868, uint32_t(6)); }); }), Value(0.0)}; invoke(t261864, NM(126), SITE(173229), t261865, uint32_t(6)); }); });
{ double i_103724 = 0.0;
for (; (i_103724 < 190.0); (i_103724 = (i_103724 + 1.0))) {
{
Value a2_103725 = ({ const Value t261870[] = {Value(G.D0_5308), Value(G.D1_5309), call(R3_103712, undefined, nullptr, uint32_t(0))}; call(G.mix34_5281, undefined, t261870, uint32_t(3)); }); double y_103726 = ({ double t261871 = G.FLOOR2_5311; (t261871 + (num(call(R3_103712, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_103727 = ((num(call(R3_103712, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t261872 = p_103710; ({ const Value t261873[] = {listed({listed({a2_103725, Value(y_103726)}), listed({add(a2_103725, Value((0.13 * std::cos(d_103727)))), Value((y_103726 + (0.03 * std::sin((d_103727 * 5.0)))))})}), ({ Value t261874 = listed({TX(16903), TX(16904), TX(16905)}); element(t261874, double(i32((num(call(R3_103712, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t261872, NM(183), SITE(173230), t261873, uint32_t(3)); }); });
}
} }
(void)({ const Value t261875 = p_103710; ({ const Value t261876[] = {Value(G.D0_5308), Value(1.86), Value(({ double t261877 = G.D1_5309; (t261877 - G.D0_5308); })), Value(0.13), TX(16906)}; invoke(t261875, NM(126), SITE(173231), t261876, uint32_t(5)); }); });
for (Walk t261878(listed({Value((-1.5)), Value(1.2)})); t261878.next();) { Value a2_103728 = t261878.now();
{
(void)({ const Value t261879 = p_103710; ({ const Value t261880[] = {a2_103728, Value(0.3), Value(0.15), Value(2.6), TX(16907)}; invoke(t261879, NM(126), SITE(173232), t261880, uint32_t(5)); }); });
(void)({ const Value t261881 = p_103710; ({ const Value t261882[] = {listed({listed({add(a2_103728, Value(0.15)), Value(1.9)}), listed({add(a2_103728, Value(0.6)), Value(2.6)})}), TX(16907), Value(0.1)}; invoke(t261881, NM(183), SITE(173233), t261882, uint32_t(3)); }); });
}
}
(void)({ const Value t261883 = p_103710; ({ const Value t261884[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(16908)}; invoke(t261883, NM(126), SITE(173234), t261884, uint32_t(5)); }); });
if (truthy(G.tins_1540)) { (void)({ const Value t261885 = p_103710; ({ const Value t261886[] = {Value((-2.4)), Value(2.04), Value(function(w19705, "", 1, {}, 2))}; invoke(t261885, NM(431), SITE(173235), t261886, uint32_t(3)); }); });
 }
(void)({ const Value t261887 = p_103710; ({ const Value t261888[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(16909), Value(0.035)}; invoke(t261887, NM(183), SITE(173236), t261888, uint32_t(3)); }); });
for (Walk t261889(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t261889.next();) { Value d_103730 = t261889.now();
(void)({ const Value t261890 = p_103710; ({ const Value t261891[] = {listed({listed({Value(((-0.72) + (num(d_103730) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_103730), Value(0.98)})}), TX(6992), Value(0.014)}; invoke(t261890, NM(183), SITE(173237), t261891, uint32_t(3)); }); });
}
(void)({ const Value t261892 = p_103710; ({ const Value t261893[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(6992), Value(0.022)}; invoke(t261892, NM(183), SITE(173238), t261893, uint32_t(3)); }); });
(void)({ const Value t261894 = p_103710; ({ const Value t261895[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5278, TX(16910), Value(0.06)}; invoke(t261894, NM(175), SITE(173239), t261895, uint32_t(7)); }); });
(void)({ const Value t261896 = p_103710; ({ const Value t261897[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5278, TX(7171), Value(0.03)}; invoke(t261896, NM(175), SITE(173240), t261897, uint32_t(7)); }); });
(void)({ const Value t261898 = p_103710; ({ const Value t261899[] = {Value(2.35), Value(2.22), Value(function(w19706, "", 1, {}, 2))}; invoke(t261898, NM(431), SITE(173241), t261899, uint32_t(3)); }); });

(void)f19707(2.72, 0.2, p_103710, R3_103712);
(void)f19707(2.82, 0.66, p_103710, R3_103712);
(void)f19707(1.95, 0.22, p_103710, R3_103712);
(void)({ const Value t261900 = p_103710; ({ const Value t261901[] = {Value((G.D0_5308 - 3.3)), Value((G.DH_5310 + 0.1)), Value((({ double t261902 = G.D1_5309; (t261902 - G.D0_5308); }) + 6.6)), Value(0.09), TX(6386)}; invoke(t261900, NM(126), SITE(173242), t261901, uint32_t(5)); }); });
for (Walk t261903(listed({listed({Value((G.D0_5308 - 3.25)), Value(3.15)}), listed({Value((G.D1_5309 + 0.1)), Value(3.15)})})); t261903.next();) { const Value t261904 = listOf(t261903.now()); Value a2_103738 = element(t261904, 0.0); Value w_103739 = element(t261904, 1.0);
{
(void)({ const Value t261905[] = {p_103710, a2_103738, Value((G.FLOOR2_5311 + 0.08)), w_103739, Value((G.DH_5310 - 0.02)), Value(0.24), TX(16911), R3_103712, Value(0.25)}; call(G.planks2_5294, undefined, t261905, uint32_t(9)); });
for (Walk t261906(listed({listed({Value(0.06), Value(0.16), Value((num(w_103739) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_103739) - 0.06)), Value(2.76)})})); t261906.next();) { const Value t261907 = listOf(t261906.now()); Value c2_103740 = element(t261907, 0.0); Value d_103741 = element(t261907, 1.0); Value e_103742 = element(t261907, 2.0); Value f3_103743 = element(t261907, 3.0);
(void)({ const Value t261908 = p_103710; ({ const Value t261909[] = {listed({listed({add(a2_103738, c2_103740), d_103741}), listed({add(a2_103738, e_103742), f3_103743})}), TX(16912), Value(0.11)}; invoke(t261908, NM(183), SITE(173243), t261909, uint32_t(3)); }); });
}
for (Walk t261910(listed({Value(0.02), Value(1.46), Value(2.78)})); t261910.next();) { Value y_103744 = t261910.now();
(void)({ const Value t261911 = p_103710; ({ const Value t261912[] = {a2_103738, Value((num(y_103744) - 0.05)), w_103739, Value(0.13), TX(16912), TX(16913), Value(0.0), Value(0.01)}; invoke(t261911, NM(126), SITE(173244), t261912, uint32_t(8)); }); });
}
for (Walk t261913(listed({Value(0.5), Value((num(w_103739) - 0.5))})); t261913.next();) { Value q2_103745 = t261913.now();
{
(void)({ const Value t261914 = p_103710; ({ const Value t261915[] = {Value((num(add(a2_103738, q2_103745)) - 0.03)), Value((G.DH_5310 - 0.08)), Value(0.06), Value(0.24), TX(3974)}; invoke(t261914, NM(126), SITE(173245), t261915, uint32_t(5)); }); });
(void)({ const Value t261916 = p_103710; ({ const Value t261917[] = {add(a2_103738, q2_103745), Value((G.DH_5310 + 0.16)), Value(0.07), TX(1636)}; invoke(t261916, NM(112), SITE(173246), t261917, uint32_t(4)); }); });
}
}
}
}
for (Walk t261918(listed({Value((G.D0_5308 - 0.1)), Value((G.D1_5309 - 0.04))})); t261918.next();) { Value a2_103746 = t261918.now();
(void)({ const Value t261919 = p_103710; ({ const Value t261920[] = {a2_103746, Value(G.FLOOR2_5311), Value(0.14), Value((G.DH_5310 + 0.16)), TX(16914)}; invoke(t261919, NM(126), SITE(173247), t261920, uint32_t(5)); }); });
}
(void)({ const Value t261921 = p_103710; ({ const Value t261922[] = {Value((G.D0_5308 - 0.1)), Value((G.DH_5310 - 0.02)), Value((({ double t261923 = G.D1_5309; (t261923 - G.D0_5308); }) + 0.2)), Value(0.14), TX(16914)}; invoke(t261921, NM(126), SITE(173248), t261922, uint32_t(5)); }); });
(void)({ const Value t261924[] = {p_103710, b_103711, Value(G.FLOOR2_5311), TX(16915), TX(16916), R3_103712, Value(20.0)}; call(G.wet6_5296, undefined, t261924, uint32_t(7)); });
for (Walk t261925(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t261925.next();) { Value y_103747 = t261925.now();
(void)({ const Value t261926 = p_103710; ({ const Value t261927[] = {({ const Value t261928 = global(NM(154), SITE(173249)); ({ const Value t261929[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w19708, "", 2, {b_103711, y_103747}, 2))}; invoke(t261928, NM(100), SITE(173250), t261929, uint32_t(2)); }); }), TX(16917), Value(0.1)}; invoke(t261926, NM(183), SITE(173251), t261927, uint32_t(3)); }); });
}
(void)({ const Value t261930[] = {p_103710, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_5297, undefined, t261930, uint32_t(2)); });
if (less(element(b_103711, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t261931 = p_103710; ({ const Value t261932[] = {Value(8.75), Value((-0.35)), Value(function(w19709, "", 1, {}, 2))}; invoke(t261931, NM(431), SITE(173252), t261932, uint32_t(3)); }); });
}
}
if (less(element(b_103711, 0.0), Value((-7.0)), 0)) {
{
for (Walk t261933(listed({Value(0.35), Value(0.75), Value(1.1)})); t261933.next();) { Value y_103751 = t261933.now();
(void)({ const Value t261934 = p_103710; ({ const Value t261935[] = {Value((-10.6)), y_103751, Value(4.1), Value(0.08), TX(16918)}; invoke(t261934, NM(126), SITE(173253), t261935, uint32_t(5)); }); });
}
for (Walk t261936(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t261936.next();) { Value a2_103752 = t261936.now();
(void)({ const Value t261937 = p_103710; ({ const Value t261938[] = {a2_103752, Value((-0.2)), Value(0.12), Value(1.5), TX(16918)}; invoke(t261937, NM(126), SITE(173254), t261938, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 165157
Value w19712(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103756 = c.fn->held_()[0]; const double jolt_103763 = num(c.fn->held_()[1]); const Value car3_103759 = c.fn->held_()[2]; const Value c2_103755 = c.fn->held_()[3]; const double u_103760 = num(c.fn->held_()[4]); const Value T4_103757 = c.fn->held_()[5]; const Value L3_103758 = c.fn->held_()[6];  Value p2_103764 = c[0]; 
(void)({ const Value t261980 = p2_103764; ({ const Value t261981[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t261980, NM(315), SITE(173284), t261981, uint32_t(4)); }); });
double door4_103765 = ({ Value t261984 = ({ const Value t261982[] = {t_103756, Value(3.35), Value(3.75)}; call(G.st_5283, undefined, t261982, uint32_t(3)); }); (num(t261984) - num(({ const Value t261983[] = {t_103756, Value((G.SIT2_5305 + 0.1)), Value((G.SIT2_5305 + 0.35))}; call(G.st_5283, undefined, t261983, uint32_t(3)); }))); }); bool sat_103766 = less(t_103756, Value(G.SIT2_5305), 1);
(void)({ const Value t261985[] = {p2_103764, Value(0.0), Value(0.0), Value(function(w19713, "", 2, {Value(jolt_103763), car3_103759, Value(door4_103765), Value(sat_103766), c2_103755}, 2))}; call(G.px2_5290, undefined, t261985, uint32_t(4)); });
if (((u_103760 < 1.0) || less(t_103756, Value(G.PULL_5304), 1))) {
(void)({ const Value t261986[] = {p2_103764, Value((less(t_103756, Value(0.0), 2) ? 0.0 : u_103760)), T4_103757}; call(G.cloth3_5312, undefined, t261986, uint32_t(3)); });
}
(void)({ const Value t261987[] = {p2_103764, c2_103755, Value(false)}; call(G.hens_5315, undefined, t261987, uint32_t(3)); });
if ((less(t_103756, Value(G.SIT2_5305), 0) && less(L3_103758, Value(0.01), 1))) {
{
Value m3_103772 = undefined;
if (less(t_103756, Value(2.75), 0)) {
{
double x_103773 = ((-1.36) - (0.28 * u_103760));
(void)(m3_103772 = made(SHAPE(2694), {Value(x_103773), Value(1.0), (less(t_103756, Value(G.PULL_5304), 0) ? TX(61) : TX(927)), t_103756, Value((-0.04))}));
if ((u_103760 < 0.97)) {
(void)({ Value t261988 = m3_103772; f5321(t261988, Value(((-1.1) - (0.3 * u_103760))), Value(1.04), made(SHAPE(852), {Value(1.0)})); });
} else {
(void)({ const Value t261989 = TX(762); set(m3_103772, NM(113), t261989, SITE(173285)); t261989; });
}
}
} else {
(void)(m3_103772 = ({ Value t261990 = listed({listed({Value(2.75), Value((-1.64)), TX(61)}), listed({Value(3.95), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(61), made(SHAPE(183), {Value(1.0)})})}); f5320(t_103756, TX(3007), t261990, made(SHAPE(2695), {Value((-0.06))})); }));
}
if (less(t_103756, Value(3.95), 1)) {
{
Value q2_103774 = ({ const Value t261991[] = {t_103756, Value(3.95), Value(G.SIT2_5305)}; call(G.st_5283, undefined, t261991, uint32_t(3)); });
(void)(m3_103772 = made(SHAPE(2696), {Value((1.05 + (0.2 * num(q2_103774)))), Value(((-0.06) + (0.1 * num(q2_103774)))), Value(1.0), TX(61), made(SHAPE(2697), {({ const Value t261992[] = {Value(0.9), Value(0.62), q2_103774}; call(G.mix34_5281, undefined, t261992, uint32_t(3)); }), Value((0.45 * num(q2_103774))), listed({listed({Value((0.1 + (0.2 * num(q2_103774)))), Value((0.12 * num(q2_103774)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t261993[] = {p2_103764, m3_103772, G.UNCLE_5303, T4_103757}; call(G.who3_5292, undefined, t261993, uint32_t(4)); });
}
}
if (less(L3_103758, Value(1.0), 0)) {
{
(void)({ Value t261995 = get(p2_103764, NM(7), SITE(173286)); ({ const Value t261994 = glue({TX(16924), Value((0.93 * (1.0 - num(L3_103758)))), TX(21)}); set(t261995, NM(25), t261994, SITE(173287)); t261994; }); });
(void)({ const Value t261996 = get(p2_103764, NM(7), SITE(173288)); ({ const Value t261997[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t261998 = G.D1_5309; (t261998 - G.D0_5308); })), Value(({ double t261999 = G.DH_5310; (t261999 - G.FLOOR2_5311); }))}; invoke(t261996, NM(44), SITE(173289), t261997, uint32_t(4)); }); });
}
}
return undefined;
}
// inked 165582
Value w19774(const Call& c) { (void)c;     Value p_104009 = c[0]; Value L3_104010 = c[1]; Value u_104011 = c[2]; Value col_104012 = c[3]; Value w_104013 = c[4]; 
double all6_104014 = 0.0; Box* was_104015 = box(null);
Value len2_104016 = Value(array());
for (Walk t262627(L3_104010); t262627.next();) { Value q2_104019 = t262627.now();
{
double d_104020 = (truthy(({ const Value t262631 = q2_104019; !truthy(t262631) ? t262631 : was_104015->v; })) ? ({ double t262630 = ({ Value t262628 = element(q2_104019, 0.0); (num(t262628) - num(element(was_104015->v, 0.0))); }); Jhypot(t262630, ({ Value t262629 = element(q2_104019, 1.0); (num(t262629) - num(element(was_104015->v, 1.0))); })); }) : 0.0);
(void)({ const Value t262632 = len2_104016; ({ const Value t262633[] = {Value(d_104020)}; invoke(t262632, NM(2), SITE(173673), t262633, uint32_t(1)); }); });
(void)(all6_104014 = (all6_104014 + d_104020));
(void)(was_104015->v = ({ const Value t262634 = q2_104019; truthy(t262634) ? t262634 : null; }));
}
}
Box* left_104017 = box(Value((all6_104014 * num(u_104011)))); Box* tip2_104018 = box(element(L3_104010, 0.0));
(void)(was_104015->v = null);
(void)({ const Value t262635 = get(p_104009, NM(7), SITE(173674)); invoke(t262635, NM(159), SITE(173675), nullptr, uint32_t(0)); });
(void)({ const Value t262636 = L3_104010; ({ const Value t262637[] = {Value(function(w19775, "", 2, {Value(reinterpret_cast<uint64_t>(was_104015), 0), Value(reinterpret_cast<uint64_t>(left_104017), 0), p_104009, len2_104016, Value(reinterpret_cast<uint64_t>(tip2_104018), 0)}, 2))}; invoke(t262636, NM(21), SITE(173676), t262637, uint32_t(1)); }); });
(void)({ const Value t262638 = col_104012; set(get(p_104009, NM(7), SITE(173677)), NM(158), t262638, SITE(173678)); t262638; });
(void)({ Value t262640 = get(p_104009, NM(7), SITE(173680)); ({ const double t262639 = Jmax(num(w_104013), (0.8 / num(get(p_104009, NM(135), SITE(173679))))); set(t262640, NM(162), Value(t262639), SITE(173681)); t262639; }); });
(void)({ Value t262643 = get(p_104009, NM(7), SITE(173684)); ({ const Value t262642 = ({ const Value t262641 = TX(82); set(get(p_104009, NM(7), SITE(173682)), NM(157), t262641, SITE(173683)); t262641; }); set(t262643, NM(156), t262642, SITE(173685)); t262642; }); });
if (less(u_104011, Value(0.0), 1)) {
(void)({ const Value t262644 = get(p_104009, NM(7), SITE(173686)); invoke(t262644, NM(163), SITE(173687), nullptr, uint32_t(0)); });
}
return tip2_104018->v;
}
// step 165808
Value w19801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104063 = c[0]; 
if ((!looseEqual(get(self, NM(1311), SITE(173954)), null) && ({ Value t262927 = ({ const Value t262923 = self; const Value t262925 = get(t262923, NM(1311), SITE(173955)); const Value t262926 = add(t262925, dt_104063); set(t262923, NM(1311), t262926, SITE(173956)); t262926; }); less(t262927, Value(G.SIGNED_5347), 1); }))) {
return ({ const Value t262928 = self; ({ const Value t262929[] = {TX(3006)}; invoke(t262928, NM(2794), SITE(173957), t262929, uint32_t(1)); }); });
}
(void)({ const Value t262930 = self; const Value t262932 = get(t262930, NM(828), SITE(173958)); const Value t262933 = add(t262932, dt_104063); set(t262930, NM(828), t262933, SITE(173959)); t262933; });
Value id_104064 = get(self, NM(101), SITE(173960)); Value was_104065 = get(self, NM(122), SITE(173961));
if (truthy(id_104064)) {
{
Value t_104069 = add(get(self, NM(122), SITE(173962)), dt_104063);
if (equal(id_104064, TX(3007))) {
{
(void)({ const Value t262934 = self; invoke(t262934, NM(1834), SITE(173963), nullptr, uint32_t(0)); });
Value live3_104071 = ({ const Value t262936 = get(self, NM(1910), SITE(173964)); !truthy(t262936) ? t262936 : ({ const Value t262935 = get(get(self, NM(3520), SITE(173965)), NM(930), SITE(173966)); invoke(t262935, NM(2096), SITE(173967), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(336), SITE(173968)))) {
(void)({ const Value t262937 = self; const Value t262939 = get(t262937, NM(2131), SITE(173969)); const Value t262940 = add(t262939, dt_104063); set(t262937, NM(2131), t262940, SITE(173970)); t262940; });
} else {
if (truthy((truthy(live3_104071) ? ({ const Value t262941 = get(get(self, NM(3520), SITE(173971)), NM(930), SITE(173972)); invoke(t262941, NM(1447), SITE(173973), nullptr, uint32_t(0)); }) : Value(({ Value t262942 = t_104069; less(t262942, Value((G.START4_5307 + 0.45)), 1); }))))) {
{
(void)({ const bool t262943 = true; set(self, NM(336), Value(t262943), SITE(173974)); t262943; });
(void)({ const double t262944 = 0.0; set(self, NM(2131), Value(t262944), SITE(173975)); t262944; });
(void)({ const double t262946 = ({ Value t262945 = t_104069; Jmax(num(t262945), G.START4_5307); }); set(self, NM(3993), Value(t262946), SITE(173976)); t262946; });
(void)({ const Value t262948 = (t_104069 = Value(({ Value t262947 = t_104069; Jmax(num(t262947), G.START4_5307); }))); set(self, NM(122), t262948, SITE(173977)); t262948; });
}
} else {
if (truthy(({ const Value t262951 = ({ const Value t262950 = live3_104071; !truthy(t262950) ? t262950 : Value(({ Value t262949 = t_104069; less(t262949, Value((G.START4_5307 + 0.42)), 1); })); }); !truthy(t262951) ? t262951 : Value(less(get(self, NM(1441), SITE(173978)), Value(3.0), 0)); }))) {
{
(void)({ const Value t262952 = self; const Value t262954 = get(t262952, NM(1441), SITE(173979)); const Value t262955 = add(t262954, dt_104063); set(t262952, NM(1441), t262955, SITE(173980)); t262955; });
(void)(t_104069 = Value((G.START4_5307 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t262956 = t_104069; set(self, NM(122), t262956, SITE(173981)); t262956; });
Value snd_104070 = get(get(self, NM(3520), SITE(173982)), NM(900), SITE(173983));
while ((({ Value t262957 = get(self, NM(3616), SITE(173984)); less(t262957, lengthOf(element(G.CUES_5350, id_104064), SITE(173985)), 0); }) && ({ Value t262960 = element(({ Value t262958 = element(G.CUES_5350, id_104064); element(t262958, get(self, NM(3616), SITE(173986))); }), 0.0); less(t262960, ({ Value t262959 = t_104069; add(t262959, Value(G.AHEAD2_5196)); }), 2); }))) {
{
const Value t262966 = listOf(({ Value t262965 = element(G.CUES_5350, id_104064); element(t262965, ({ const Value t262961 = self; const double t262963 = num(get(t262961, NM(3616), SITE(173987))); const double t262964 = (t262963 + 1.0); set(t262961, NM(3616), Value(t262964), SITE(173988)); t262963; })); })); Value at14_104072 = element(t262966, 0.0); Value k_104073 = element(t262966, 1.0); Value dB_104074 = element(t262966, 2.0); Value side7_104075 = element(t262966, 3.0); Value behind6_104076 = element(t262966, 4.0);
if (truthy(snd_104070)) {
{
(void)({ const Value t262967 = (truthy(behind6_104076) ? TX(2841) : TX(4079)); set(snd_104070, NM(419), t262967, SITE(173989)); t262967; });
(void)({ const Value t262968 = snd_104070; ({ const Value t262969[] = {k_104073, dB_104074, side7_104075, Value(function(w19802, "", 0, {at14_104072, self}, 2)), null, made(SHAPE(2705), {behind6_104076})}; invoke(t262968, NM(888), SITE(173990), t262969, uint32_t(6)); }); });
}
}
}
}
if (({ bool t262971 = less(was_104065, element(G.END_5345, id_104064), 0); !(t262971 == ({ Value t262970 = t_104069; less(t262970, element(G.END_5345, id_104064), 0); })); })) {
(void)({ const Value t262972 = self; invoke(t262972, NM(1948), SITE(173991), nullptr, uint32_t(0)); });
}
}
}
for (Walk t262973(listed({TX(3007), TX(3005), TX(3006)})); t262973.next();) { Value k_104077 = t262973.now();
{
Value a2_104078 = ({ const Value t262974 = element(get(self, NM(3586), SITE(173992)), k_104077); truthy(t262974) ? t262974 : Value(0.0); }); double to_104079 = (equal(k_104077, id_104064) ? 1.0 : 0.0);
(void)({ Value t262977 = get(self, NM(3586), SITE(173993)); ({ const Value t262976 = ((std::fabs((to_104079 - num(a2_104078))) < 0.004) ? Value(to_104079) : add(a2_104078, Value(({ double t262975 = (to_104079 - num(a2_104078)); (t262975 * (1.0 - std::exp(((-num(dt_104063)) * 7.0)))); })))); put(t262977, k_104077, t262976); t262976; }); });
}
}
Value c2_104066 = get(self, NM(1341), SITE(173994)); Value g_104067 = ({ const Value t262978 = self; invoke(t262978, NM(1460), SITE(173995), nullptr, uint32_t(0)); }); double q2_104068 = (1.0 - std::exp(((-num(dt_104063)) * 3.4)));
for (Keys t262979(g_104067); t262979.next();) { Value k_104080 = t262979.now();
(void)({ const Value t262983 = ((std::fabs(({ Value t262982 = element(g_104067, k_104080); (num(t262982) - num(element(c2_104066, k_104080))); })) < 0.0008) ? element(g_104067, k_104080) : ({ Value t262981 = element(c2_104066, k_104080); add(t262981, Value((({ Value t262980 = element(g_104067, k_104080); (num(t262980) - num(element(c2_104066, k_104080))); }) * q2_104068))); })); put(c2_104066, k_104080, t262983); t262983; });
}
(void)({ Value t262986 = get(self, NM(1123), SITE(173998)); ({ const double t262985 = Jmin(1.0, num(({ Value t262984 = get(get(self, NM(1123), SITE(173996)), NM(585), SITE(173997)); add(t262984, Value((num(dt_104063) / 0.45))); }))); set(t262986, NM(585), Value(t262985), SITE(173999)); t262985; }); });
(void)({ const Value t262987 = self; invoke(t262987, NM(3999), SITE(174000), nullptr, uint32_t(0)); });
return undefined;
}
// rag 166410
Value f19860(double i_104452) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t263914[] = {Value(7.0), Value(i_104452)}; call(G.hash_224, undefined, t263914, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t263915[] = {Value(8.0), Value(i_104452)}; call(G.hash_224, undefined, t263915, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t263916[] = {Value(9.0), Value(i_104452)}; call(G.hash_224, undefined, t263916, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 166455
Value w19876(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_104494 = c[0]; 
return ({ const Value t263980 = self; ({ const Value t263981[] = {p2_104494, Value(true)}; invoke(t263980, NM(476), SITE(174865), t263981, uint32_t(2)); }); });
}
// function 166802
Value w19925(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104651 = c.fn->held_()[0]; const Value h4_104652 = c.fn->held_()[1]; const Value c2_104653 = c.fn->held_()[2]; const Value e_104654 = c.fn->held_()[3];  Value p3_104655 = c[0]; 
(void)({ const Value t264376 = p3_104655; ({ const Value t264377[] = {Value(0.0), Value((num(w_104651) * 1.4)), Value(0.45), Value(0.007)}; invoke(t264376, NM(315), SITE(175179), t264377, uint32_t(4)); }); });
(void)({ const Value t264378 = p3_104655; ({ const Value t264379[] = {Value((-num(w_104651))), Value(0.0), Value((2.0 * num(w_104651))), h4_104652, ({ const Value t264380 = p3_104655; ({ const Value t264381[] = {Value((-num(w_104651))), Value(0.0), w_104651, Value(0.0), listed({Value(0.0), TX(17176)}), listed({Value(0.35), c2_104653}), listed({Value(1.0), TX(17177)})}; invoke(t264380, NM(236), SITE(175180), t264381, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t264378, NM(126), SITE(175181), t264379, uint32_t(8)); }); });
(void)({ const Value t264382 = p3_104655; ({ const Value t264383[] = {Value(((-num(w_104651)) - 0.002)), Value((num(h4_104652) - 0.004)), Value(((2.0 * num(w_104651)) + 0.004)), Value(0.016), ({ const Value t264384 = p3_104655; ({ const Value t264385[] = {Value((-num(w_104651))), Value(0.0), w_104651, Value(0.0), listed({Value(0.0), TX(17178)}), listed({Value(0.35), e_104654}), listed({Value(1.0), TX(17179)})}; invoke(t264384, NM(236), SITE(175182), t264385, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t264382, NM(126), SITE(175183), t264383, uint32_t(8)); }); });
(void)({ const Value t264386 = p3_104655; ({ const Value t264387[] = {Value(0.0), add(h4_104652, Value(0.018)), Value(0.008), e_104654, G.INK18_5361, Value(0.0014)}; invoke(t264386, NM(112), SITE(175184), t264387, uint32_t(6)); }); });
(void)({ const Value t264388 = p3_104655; ({ const Value t264389[] = {Value(((-num(w_104651)) + 0.001)), Value(0.012), Value(((2.0 * num(w_104651)) - 0.002)), Value(0.006), e_104654, Value(0.0)}; invoke(t264388, NM(126), SITE(175185), t264389, uint32_t(6)); }); });
return undefined;
}
// function 167215
Value w19982(const Call& c) { (void)c;     Value p3_104895 = c[0]; 
(void)({ const Value t265033 = p3_104895; ({ const Value t265034[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16877), Value(0.0)}; invoke(t265033, NM(216), SITE(175605), t265034, uint32_t(6)); }); });
(void)({ const Value t265035 = p3_104895; ({ const Value t265036[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t265035, NM(314), SITE(175606), t265036, uint32_t(5)); }); });
(void)({ const Value t265037 = p3_104895; ({ const Value t265038[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t265037, NM(314), SITE(175607), t265038, uint32_t(6)); }); });
return undefined;
}
// curve5 168784
Value w20230(const Call& c) { (void)c;     Value p_105667 = c[0]; Value a2_105668 = c[1]; Value b_105669 = c[2]; Value c2_105670 = c[3]; Value d_105671 = c[4]; Value u_105672 = c[5]; Value v_105673 = c[6]; Value col_105674 = c[7]; Value w_105675 = c[8]; 
Value x_105676 = get(p_105667, NM(7), SITE(176515));
(void)({ const Value t267012 = x_105676; invoke(t267012, NM(159), SITE(176516), nullptr, uint32_t(0)); });
(void)({ const Value t267013 = x_105676; ({ const Value t267014[] = {a2_105668, b_105669}; invoke(t267013, NM(166), SITE(176517), t267014, uint32_t(2)); }); });
(void)({ const Value t267015 = x_105676; ({ const Value t267016[] = {c2_105670, d_105671, u_105672, v_105673}; invoke(t267015, NM(212), SITE(176518), t267016, uint32_t(4)); }); });
(void)({ const Value t267017 = col_105674; set(x_105676, NM(158), t267017, SITE(176519)); t267017; });
(void)({ const Value t267020 = ({ const Value t267018 = p_105667; ({ const Value t267019[] = {w_105675}; invoke(t267018, NM(4), SITE(176520), t267019, uint32_t(1)); }); }); set(x_105676, NM(162), t267020, SITE(176521)); t267020; });
(void)({ const Value t267021 = x_105676; invoke(t267021, NM(163), SITE(176522), nullptr, uint32_t(0)); });
return undefined;
}
// function 169487
Value w20315(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105993 = c[0]; 
(void)({ const Value t267722 = p2_105993; ({ const Value t267723[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17588), G.INK21_5463, Value(0.003), Value(0.001)}; invoke(t267722, NM(126), SITE(176862), t267723, uint32_t(8)); }); });
(void)({ const Value t267724 = p2_105993; ({ const Value t267725[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4473), Value(0.0)}; invoke(t267724, NM(126), SITE(176863), t267725, uint32_t(6)); }); });
return undefined;
}
// function 169817
Value w20373(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106121 = c[0]; 
(void)({ const Value t268219 = p2_106121; ({ const Value t268220[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17745), G.INK21_5463, Value(0.02)}; invoke(t268219, NM(126), SITE(177066), t268220, uint32_t(7)); }); });
(void)({ const Value t268221 = p2_106121; ({ const Value t268222[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17746)}; invoke(t268221, NM(126), SITE(177067), t268222, uint32_t(5)); }); });
(void)({ const Value t268223 = p2_106121; ({ const Value t268224[] = {Value(0.02), Value(0.45), Value(function(w20374, "", 1, {}, 2))}; invoke(t268223, NM(431), SITE(177068), t268224, uint32_t(3)); }); });
return undefined;
}
// function 170569
Value w20505(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106499 = c.fn->held_()[0];  Value p2_106502 = c[0]; 
(void)({ const Value t269243 = p2_106502; ({ const Value t269244[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1661), Value(0.012)}; invoke(t269243, NM(255), SITE(177523), t269244, uint32_t(3)); }); });
(void)({ const Value t269245 = p2_106502; ({ const Value t269246[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t269247[] = {Value((num(t_106499) * 2.0))}; call(G.sin11_5466, undefined, t269247, uint32_t(1)); }))))), Value((-0.09))})}), TX(17293), Value(0.006)}; invoke(t269245, NM(183), SITE(177524), t269246, uint32_t(3)); }); });
return undefined;
}
// function 170695
Value w20532(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106585 = c[0]; 
return ({ const Value t269460 = p2_106585; ({ const Value t269461[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(17945), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t269460, NM(126), SITE(177621), t269461, uint32_t(8)); }); });
}
// function 171332
Value w20661(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_106979 = c.fn->held_()[0]; const Value t_106981 = c.fn->held_()[1];  Value p2_106986 = c[0]; 
return ({ const Value t270418 = E2_106979; ({ const Value t270419[] = {p2_106986, t_106981, self}; invoke(t270418, NM(479), SITE(178187), t270419, uint32_t(3)); }); });
}
// function 172121
Value w20803(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107256 = c[0]; 
return ({ const Value t271735 = self; ({ const Value t271736[] = {c2_107256}; invoke(t271735, NM(1378), SITE(179640), t271736, uint32_t(1)); }); });
}
// function 173024
Value w20964(const Call& c) { Globals& G = *now_; (void)c;     Value t_107566 = c[0]; Value k_107567 = c[1]; 
Value r_107568 = get(G.S36_5579, NM(336), SITE(180723));
if (truthy(({ const Value t272887 = ({ const Value t272886 = r_107568; !truthy(t272886) ? t272886 : Value(less(get(t_107566, NM(1753), SITE(180724)), Value(1.0), 3)); }); !truthy(t272887) ? t272887 : Value(less(get(t_107566, NM(1753), SITE(180725)), Value(3.0), 2)); }))) {
{
Value q2_107569 = ({ const Value t272889 = r_107568; Value t272888 = get(t272889, NM(4046), SITE(180726)); if (!truthy(t272888)) { t272888 = listed({({ const Value t272890[] = {get(r_107568, NM(980), SITE(180728)), Value(10.0), Value(3.0)}; construct(G.Tape_4362, t272890, uint32_t(3)); }), ({ const Value t272891[] = {get(r_107568, NM(0), SITE(180729)), Value(20.0), Value(0.0)}; construct(G.Tape_4362, t272891, uint32_t(3)); }), ({ const Value t272892[] = {get(r_107568, NM(1860), SITE(180730)), Value(20.0), Value(2.0)}; construct(G.Tape_4362, t272892, uint32_t(3)); })}); set(t272889, NM(4046), t272888, SITE(180727)); } t272888; });
(void)({ const Value t272893 = element(q2_107569, 0.0); ({ const Value t272894[] = {get(t_107566, NM(71), SITE(180731)), get(t_107566, NM(1752), SITE(180732)), Value(1400.0)}; invoke(t272893, NM(232), SITE(180733), t272894, uint32_t(3)); }); });
(void)({ const Value t272895 = element(q2_107569, 1.0); ({ const Value t272896[] = {get(t_107566, NM(71), SITE(180734)), get(t_107566, NM(0), SITE(180735)), Value(2800.0)}; invoke(t272895, NM(232), SITE(180736), t272896, uint32_t(3)); }); });
(void)({ const Value t272897 = element(q2_107569, 2.0); ({ const Value t272898[] = {get(t_107566, NM(71), SITE(180737)), get(t_107566, NM(544), SITE(180738)), Value(2800.0)}; invoke(t272897, NM(232), SITE(180739), t272898, uint32_t(3)); }); });
}
}
return undefined;
}
// pro 173384
Value w20996(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5579, NM(928), SITE(181026)), NM(925), SITE(181027)))));
}
// function 174080
Value w21112(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t273629 = ({ const Value t273628 = ({ const Value t273627 = get(get(G.S36_5579, NM(2357), SITE(181485)), NM(3006), SITE(181486)); !truthy(t273627) ? t273627 : Value(!truthy(get(G.tilt_5772, NM(101), SITE(181487)))); }); !truthy(t273628) ? t273628 : Value(!equal(get(G.tilt_5772, NM(520), SITE(181488)), TX(2776))); }); !truthy(t273629) ? t273629 : Value(!equal(get(G.tilt_5772, NM(520), SITE(181489)), TX(203))); }))) {
(void)call(G.tiltNow_5773, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174113
Value w21134(const Call& c) { (void)c;   const Value fr_107738 = c.fn->held_()[0]; const Value m3_107737 = c.fn->held_()[1];  const Value t273736 = listOf(c[0]); Value g_107739 = element(t273736, 0.0); Value ks_107740 = element(t273736, 1.0); 
Value q2_107741 = ({ const Value t273739 = ({ const Value t273737 = ks_107740; ({ const Value t273738[] = {Value(function(w21135, "", 1, {fr_107738, m3_107737}, 2))}; invoke(t273737, NM(16), SITE(181606), t273738, uint32_t(1)); }); }); ({ const Value t273740[] = {TX(2)}; invoke(t273739, NM(17), SITE(181607), t273740, uint32_t(1)); }); });
return ({ const Value t273741 = q2_107741; !truthy(t273741) ? t273741 : glue({TX(4770), g_107739, TX(2640), q2_107741}); });
}
// function 174145
Value w21157(const Call& c) { (void)c;     Value a2_107771 = c[0]; 
return element(a2_107771, 1.0);
}
// function 174150
Value w21160(const Call& c) { Globals& G = *now_; (void)c;     const Value t273913 = listOf(c[0]); Value n3_107783 = element(t273913, 0.0); 
Value c2_107784 = add(TX(572), n3_107783); Value d_107785 = ({ const Value t273914[] = {c2_107784}; call(G.doing_5795, undefined, t273914, uint32_t(1)); });
return glue({TX(18734), c2_107784, TX(4833), (equal(G.chosen_5793, c2_107784) ? TX(2415) : TX(2)), TX(18735), ({ const Value t273917 = ({ const Value t273915 = G.pad2_5848; ({ const Value t273916[] = {c2_107784}; invoke(t273915, NM(64), SITE(181791), t273916, uint32_t(1)); }); }); ({ const Value t273918[] = {TX(18736), TX(2)}; invoke(t273917, NM(1534), SITE(181792), t273918, uint32_t(2)); }); }), TX(18737), ({ const Value t273923 = ({ const Value t273921 = ({ const Value t273919 = d_107785; ({ const Value t273920[] = {Value(function(w21161, "", 1, {}, 2))}; invoke(t273919, NM(16), SITE(181793), t273920, uint32_t(1)); }); }); ({ const Value t273922[] = {TX(2673)}; invoke(t273921, NM(17), SITE(181794), t273922, uint32_t(1)); }); }); truthy(t273923) ? t273923 : TX(18738); }), TX(18233)});
}
// road 174246
Value w21191(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274106 = ({ const Value t274104 = global(NM(50), SITE(181920)); ({ const Value t274105[] = {G.TOUR_4520}; invoke(t274104, NM(442), SITE(181921), t274105, uint32_t(1)); }); }); ({ const Value t274107[] = {Value(function(w21192, "", 1, {}, 2))}; invoke(t274106, NM(304), SITE(181922), t274107, uint32_t(1)); }); });
}
// function 175712
Value w21373(const Call& c) { Globals& G = *now_; (void)c;     Value e_107984 = c[0]; 
if (truthy(({ const Value t274875 = get(e_107984, NM(4071), SITE(182660)); !truthy(t274875) ? t274875 : get(G.S36_5579, NM(2333), SITE(182661)); }))) {
(void)({ const Value t274876 = G.host3_5560; ({ const Value t274877[] = {Value(false)}; invoke(t274876, NM(1442), SITE(182662), t274877, uint32_t(1)); }); });
}
return undefined;
}
// wake5 175751
Value w21377(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5883) {
{
(void)(G.on12_5883 = true);
(void)({ const Value t274897[] = {G.go3_5889, Value(0.0)}; call(global(NM(1028), SITE(182675)), undefined, t274897, uint32_t(2)); });
}
}
return undefined;
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f126, "germanykit.js:6 art"}, {(const void*)w126, "germanykit.js:6 art"},
{(const void*)w141, "germanykit.js:19 flood"},
{(const void*)w201, "germanyview.js:109 function"},
{(const void*)f273, "germanyland.js:84 dim12"}, {(const void*)w273, "germanyland.js:84 dim12"},
{(const void*)w314, "road.js:73 function"},
{(const void*)f351, "road.js:152 cut3"},
{(const void*)w385, "road.js:42 function"},
{(const void*)w578, "figure.js:208 binoc"},
{(const void*)w580, "figure.js:208 case"},
{(const void*)w744, "nature.js:18 function"},
{(const void*)w811, "roadstop.js:34 Y"},
{(const void*)w944, "stationlocal.js:73 function"},
{(const void*)w1162, "stationwild.js:39 function"},
{(const void*)w1196, "stationwild.js:55 function"},
{(const void*)g1329, "stationmoonrest.js:15 function"}, {(const void*)w1329, "stationmoonrest.js:15 function"},
{(const void*)f1390, "stationmoon.js:11 O2"},
{(const void*)f1585, "carart.js:1220 edge5"},
{(const void*)f1626, "carart.js:1301 of3"},
{(const void*)g1709, "cloudpaint.js:188 shape4"}, {(const void*)w1709, "cloudpaint.js:188 shape4"},
{(const void*)w1756, "weather.js:219 startAt"},
{(const void*)w1833, "groundwork.js:25 function"},
{(const void*)w1843, "roadpaint.js:18 function"},
{(const void*)w1846, "roadpaint.js:22 function"},
{(const void*)f2077, "roadview.js:464 h5"},
{(const void*)w2279, "roadview.js:272 function"},
{(const void*)w2285, "roadview.js:281 asphaltOf"},
{(const void*)f2314, "roadview.js:630 hot3"}, {(const void*)w2314, "roadview.js:630 hot3"},
{(const void*)w2330, "roadview.js:762 function"},
{(const void*)w2629, "africaview.js:88 function"},
{(const void*)f2842, "africaplaces.js:45 at14"},
{(const void*)w2843, "africaplaces.js:45 function"},
{(const void*)w2913, "floridaview.js:217 function"},
{(const void*)w3096, "mooncity.js:107 function"},
{(const void*)w3135, "mooncity.js:129 function"},
{(const void*)f3157, "mooncity.js:164 gems"},
{(const void*)w3198, "mooncity.js:211 function"},
{(const void*)w3268, "moonlockview.js:57 tint"},
{(const void*)w3277, "moonlockview.js:89 function"},
{(const void*)f3297, "moonlockview.js:121 lockPanels"},
{(const void*)f3321, "dreamview.js:16 suit"},
{(const void*)w3425, "japantokyo.js:51 function"},
{(const void*)w3435, "japantokyo.js:62 function"},
{(const void*)f3505, "japantokyo.js:185 greenboard"},
{(const void*)w3668, "coarse.js:46 function"},
{(const void*)w3789, "bridges.js:42 function"},
{(const void*)f3882, "mend.js:20 flat10"},
{(const void*)f3908, "stop.js:53 x"},
{(const void*)f4037, "form3.js:167 b0"},
{(const void*)w4077, "houses.js:23 at"},
{(const void*)f4214, "meet.js:109 clocks"}, {(const void*)w4214, "meet.js:109 clocks"},
{(const void*)w4237, "lines.js:9 function"},
{(const void*)w4271, "skyline.js:14 function"},
{(const void*)f4332, "skin.js:20 bare6"},
{(const void*)w4385, "solid.js:22 function"},
{(const void*)w4388, "solid.js:23 front"},
{(const void*)w4564, "traffic.js:35 bump2"},
{(const void*)w4582, "traffic.js:153 function"},
{(const void*)f4632, "fleet.js:7 build7"},
{(const void*)f4675, "rear.js:55 show2"},
{(const void*)w4750, "order.js:12 function"},
{(const void*)f4771, "rival.js:11 calm"},
{(const void*)w4787, "radio.js:23 function"},
{(const void*)w4794, "stage.js:14 function"},
{(const void*)f4882, "builder.js:41 mine5"}, {(const void*)w4882, "builder.js:41 mine5"},
{(const void*)w4909, "builder.js:69 ok"},
{(const void*)f4990, "career.js:266 R3"},
{(const void*)f5239, "shoprudy.js:9 plan3"}, {(const void*)w5239, "shoprudy.js:9 plan3"},
{(const void*)w5254, "shoprudy.js:32 function"},
{(const void*)f5306, "shopmarta.js:15 still7"}, {(const void*)w5306, "shopmarta.js:15 still7"},
{(const void*)f5323, "shopunder.js:15 down3"},
{(const void*)w5326, "shopunder.js:19 function"},
{(const void*)w5521, "shophome.js:64 function"},
{(const void*)w5533, "shophome.js:69 function"},
{(const void*)w5670, "shopshed.js:251 view"},
{(const void*)w5712, "shopshed.js:280 function"},
{(const void*)w5764, "shopacts.js:23 function"},
{(const void*)w5811, "shopacts.js:84 function"},
{(const void*)w5857, "shopacts.js:177 function"},
{(const void*)w5941, "shopbig.js:34 function"},
{(const void*)w5947, "shopbig.js:39 at"},
{(const void*)w5956, "shopbig.js:54 function"},
{(const void*)f6030, "main.js:106 keepBest"},
{(const void*)f6035, "main.js:161 called2"},
{(const void*)w6107, "clocks.js:1 Clocks"},
{(const void*)w6114, "clocks.js:1 small"},
{(const void*)w6176, "draw.js:129 draw"},
{(const void*)w6218, "draw.js:213 setCar"},
{(const void*)f6258, "dials2.js:12 topOf2"},
{(const void*)w6395, "dials2.js:357 max"},
{(const void*)w6474, "dials.js:79 line"},
{(const void*)w6516, "dials.js:138 figs"},
{(const void*)w6625, "dials.js:378 back"},
{(const void*)w6703, "dials.js:458 pos"},
{(const void*)f6719, "dials.js:502 mid5"},
{(const void*)w6819, "clocks.js:208 function"},
{(const void*)f6869, "clocks.js:295 w"},
{(const void*)w7013, "shelter.js:16 function"},
{(const void*)w7048, "puff.js:12 source"},
{(const void*)w7049, "puff.js:14 ball"},
{(const void*)w7065, "leafwork.js:10 round"},
{(const void*)w7305, "alpsview.js:44 function"},
{(const void*)w7324, "alpsview.js:72 function"},
{(const void*)w7414, "germanysights.js:53 boxship"},
{(const void*)w7416, "germanysights.js:60 drydock"},
{(const void*)w7435, "germanysights.js:92 elevated"},
{(const void*)w7632, "germanylittles.js:80 pinkpipes"},
{(const void*)w7649, "germanylittles.js:103 function"},
{(const void*)w7728, "roadcars.js:132 rgba"},
{(const void*)w7837, "roadclose.js:54 oncoming"},
{(const void*)w7851, "roadclose.js:91 constructor"},
{(const void*)w7876, "roadroom.js:10 slide"},
{(const void*)w7926, "roadhand.js:39 when"},
{(const void*)w8066, "figure.js:41 sitdrink"},
{(const void*)w8234, "roadside.js:31 wet"},
{(const void*)w8268, "roadside.js:95 verge"},
{(const void*)w8292, "roadyard.js:66 function"},
{(const void*)w8443, "stationlocal.js:35 function"},
{(const void*)g8534, "stationplays.js:105 function"}, {(const void*)w8534, "stationplays.js:105 function"},
{(const void*)w8541, "stationplays.js:106 function"},
{(const void*)w8562, "stationplays.js:121 function"},
{(const void*)w8585, "stationlife.js:31 function"},
{(const void*)w8599, "stationlife.js:61 flap"},
{(const void*)w8652, "stationlife.js:124 function"},
{(const void*)w8754, "stationlife.js:247 oval"},
{(const void*)f8850, "roadherd.js:17 h4"},
{(const void*)w9019, "shopwrecks.js:1 packed"},
{(const void*)w9040, "shopthings.js:1 caliper"},
{(const void*)w9127, "roadage.js:81 function"},
{(const void*)f9142, "roadage.js:92 someLane"}, {(const void*)w9142, "roadage.js:92 someLane"},
{(const void*)w9206, "cloudpaint.js:82 cas"},
{(const void*)w9223, "cloudpaint.js:142 hook"},
{(const void*)w9240, "cloudpaint.js:169 function"},
{(const void*)w9297, "weather.js:75 pick"},
{(const void*)w9359, "wild.js:68 trampoline"},
{(const void*)w9584, "shopthings.js:140 brick"},
{(const void*)w9600, "shopwrecks.js:62 function"},
{(const void*)w9629, "shopwrecks.js:102 function"},
{(const void*)w9647, "outside.js:14 doomed"},
{(const void*)f9760, "roadview.js:104 at14"},
{(const void*)w9833, "alpssights.js:55 function"},
{(const void*)w9854, "alpssights.js:91 function"},
{(const void*)f9905, "alpsvillage.js:67 X"},
{(const void*)w9961, "alpsland.js:65 function"},
{(const void*)w10097, "nevadaview.js:16 text"},
{(const void*)w10140, "nevadaview.js:162 diner"},
{(const void*)w10149, "nevadaview.js:190 city"},
{(const void*)w10162, "nevadaview.js:221 giant"},
{(const void*)w10178, "nevadaview.js:248 at4"},
{(const void*)w10227, "nevadaview.js:296 lights"},
{(const void*)w10246, "nevadaland.js:4 sierra"},
{(const void*)w10288, "nevadaland.js:101 hue2"},
{(const void*)f10309, "nevadaland.js:148 r"}, {(const void*)w10309, "nevadaland.js:148 r"},
{(const void*)w10329, "nevadaregions.js:12 species"},
{(const void*)w10364, "lap.js:3 mod"},
{(const void*)w10487, "nevadasights.js:135 smelter"},
{(const void*)w10591, "nevadalittles.js:99 golfcart"},
{(const void*)w10603, "nevadalittles.js:112 muledeer"},
{(const void*)w10610, "nevadalittles.js:121 logpile"},
{(const void*)w10719, "nevadacity.js:101 function"},
{(const void*)f10763, "africaplants.js:12 h4"},
{(const void*)w10792, "africaplants.js:32 marula"},
{(const void*)w10882, "africalittles.js:54 hipponight"},
{(const void*)w10890, "africalittles.js:60 function"},
{(const void*)w10916, "africalittles.js:82 boardgame"},
{(const void*)w10933, "africaview.js:5 SKIRT"},
{(const void*)w10939, "africaview.js:8 pumpWheel"},
{(const void*)w10968, "africaview.js:35 nest"},
{(const void*)w11028, "africaview.js:163 roof"},
{(const void*)w11222, "asiaview.js:267 bay"},
{(const void*)w11223, "asiaview.js:272 junk"},
{(const void*)w11340, "asiaplaces.js:168 function"},
{(const void*)w11373, "asiaplaces.js:201 palmmill"},
{(const void*)f11442, "africaplaces.js:120 X"},
{(const void*)w11512, "africaplaces.js:200 faded"},
{(const void*)w11582, "africa.js:89 dry"},
{(const void*)w11778, "floridaview.js:145 function"},
{(const void*)w11864, "floridaview.js:248 function"},
{(const void*)w11886, "floridaview.js:272 vulturemeal"},
{(const void*)w11898, "floridaview.js:284 cranes"},
{(const void*)w11910, "floridaview.js:300 lev_"},
{(const void*)f12016, "floridaplaces.js:209 D9"},
{(const void*)w12156, "florida.js:45 species"},
{(const void*)w12185, "florida.js:89 function"},
{(const void*)w12343, "moontown.js:65 boat"},
{(const void*)w12423, "mooncity.js:85 css32"},
{(const void*)w12424, "mooncity.js:86 KIOSK"},
{(const void*)w12438, "mooncity.js:127 PX"},
{(const void*)w12448, "mooncity.js:134 dusty"},
{(const void*)w12451, "mooncity.js:196 function"},
{(const void*)w12466, "mooncity.js:244 function"},
{(const void*)f12529, "moonsights.js:10 arc2"},
{(const void*)f12566, "moonstation.js:62 H6"}, {(const void*)w12566, "moonstation.js:62 H6"},
{(const void*)w12629, "dreamview.js:122 function"},
{(const void*)w12730, "japankit.js:89 sugi"},
{(const void*)w12771, "japantokyo.js:18 function"},
{(const void*)w12772, "japantokyo.js:18 function"},
{(const void*)w12836, "japansights.js:12 trees"},
{(const void*)w12850, "japanplaces.js:22 function"},
{(const void*)w12929, "japanroad.js:3 plain6"},
{(const void*)w12976, "japanlittles.js:64 routesign"},
{(const void*)w13012, "japanlittles.js:98 potplants"},
{(const void*)w13042, "japanlittles.js:130 deers"},
{(const void*)w13190, "stamps.js:54 one"},
{(const void*)w13215, "rails.js:9 constructor"},
{(const void*)w13221, "rails.js:18 closer"},
{(const void*)w13269, "portal.js:10 function"},
{(const void*)w13363, "sites.js:128 straw"},
{(const void*)w13475, "backs.js:11 alps"},
{(const void*)w13501, "close.js:23 function"},
{(const void*)w13663, "moon.js:152 o"},
{(const void*)w13717, "moon.js:163 pools"},
{(const void*)w13914, "tokyo.js:12 function"},
{(const void*)w13977, "scene.js:93 function"},
{(const void*)w14010, "scene.js:116 function"},
{(const void*)w14016, "scene.js:116 function"},
{(const void*)w14039, "scene.js:130 function"},
{(const void*)w14051, "scene.js:139 grove"},
{(const void*)w14137, "scene.js:223 function"},
{(const void*)w14312, "traffic.js:12 pan2"},
{(const void*)w14317, "traffic.js:15 shell2"},
{(const void*)w14480, "traffic.js:343 tops"},
{(const void*)w14555, "traffic.js:471 back"},
{(const void*)w14568, "traffic.js:496 back"},
{(const void*)w14608, "traffic.js:571 first"},
{(const void*)w14669, "traffic.js:658 back"},
{(const void*)w14692, "traffic.js:675 nose"},
{(const void*)w14743, "eight.js:424 dash"},
{(const void*)w14774, "young.js:6 function"},
{(const void*)w14842, "young.js:430 draw"},
{(const void*)w14877, "young.js:715 dash"},
{(const void*)w14880, "young.js:739 front"},
{(const void*)w14881, "young.js:754 bonnet"},
{(const void*)w15062, "cars3.js:159 draw"},
{(const void*)w15263, "out.js:17 function"},
{(const void*)w15418, "moonview.js:51 waits"},
{(const void*)w15452, "folk.js:26 throws"},
{(const void*)w15497, "others.js:46 function"},
{(const void*)w15516, "fall.js:14 function"},
{(const void*)w15575, "view.js:31 settle"},
{(const void*)w15647, "room.js:10 list3"},
{(const void*)w15681, "room.js:50 base10"},
{(const void*)w15916, "scene.js:151 spray"},
{(const void*)w15939, "scene.js:252 has5"},
{(const void*)w16020, "scene.js:592 seam"},
{(const void*)w16159, "strip.js:23 function"},
{(const void*)w16169, "strip.js:40 paint"},
{(const void*)w16173, "strip.js:52 function"},
{(const void*)w16195, "order.js:3 function"},
{(const void*)w16324, "crowd.js:111 verdict"},
{(const void*)w16336, "crowd.js:154 function"},
{(const void*)w16352, "crowd.js:225 seated"},
{(const void*)w16388, "crowd.js:269 chain"},
{(const void*)w16506, "surroundlife.js:105 function"},
{(const void*)w16543, "surroundlife.js:145 function"},
{(const void*)w16565, "surroundlife.js:168 function"},
{(const void*)w16594, "surroundlife.js:199 function"},
{(const void*)w16643, "surround.js:40 function"},
{(const void*)w16699, "surround.js:98 function"},
{(const void*)w16714, "surround.js:114 function"},
{(const void*)w16793, "surround.js:186 wave"},
{(const void*)w16836, "surround.js:252 function"},
{(const void*)w16838, "surround.js:253 ring6"},
{(const void*)w16857, "surround.js:288 function"},
{(const void*)g16892, "station.js:87 live_"}, {(const void*)w16892, "station.js:87 live_"},
{(const void*)w16978, "radio.js:19 mix15"},
{(const void*)w17040, "announcer.js:65 function"},
{(const void*)w17170, "stage.js:144 function"},
{(const void*)w17174, "stage.js:150 blower"},
{(const void*)w17185, "venue.js:7 function"},
{(const void*)w17304, "venue.js:177 pools"},
{(const void*)w17377, "tour.js:59 waits"},
{(const void*)w17486, "pad.js:26 constructor"},
{(const void*)w17531, "yearday.js:2 yearDay"},
{(const void*)w17540, "story.js:24 told2"},
{(const void*)w17624, "story.js:180 none"},
{(const void*)w17634, "story.js:208 ask"},
{(const void*)w17693, "story.js:300 tease"},
{(const void*)w17766, "story.js:423 then"},
{(const void*)w17886, "career.js:209 die"},
{(const void*)w17906, "career.js:240 expected"},
{(const void*)w17964, "career.js:348 jobsNow"},
{(const void*)w17987, "career.js:416 useLands"},
{(const void*)w18066, "career.js:501 text"},
{(const void*)w18144, "career.js:591 function"},
{(const void*)w18172, "career.js:628 dial"},
{(const void*)w18244, "career.js:908 function"},
{(const void*)w18254, "career.js:920 function"},
{(const void*)w18323, "career.js:1007 function"},
{(const void*)w18409, "career.js:1065 waiting"},
{(const void*)w18435, "careerrun.js:38 to"},
{(const void*)w18627, "shopollie.js:1 idle"},
{(const void*)w18682, "shopollie.js:79 function"},
{(const void*)w18693, "shopollie.js:85 function"},
{(const void*)w18769, "shopollie.js:180 at"},
{(const void*)w19039, "shopshed.js:34 cheese"},
{(const void*)w19155, "shopshed.js:244 eased"},
{(const void*)w19184, "shopacts.js:169 function"},
{(const void*)w19196, "shoplife.js:4 S23"},
{(const void*)w19277, "shoplife.js:40 at"},
{(const void*)g19341, "shopvoice.js:45 take"}, {(const void*)w19341, "shopvoice.js:45 take"},
{(const void*)w19404, "shop.js:14 function"},
{(const void*)w19417, "shop.js:33 ends"},
{(const void*)w19422, "shop.js:35 step"},
{(const void*)w19456, "shop.js:67 layout"},
{(const void*)w19510, "shopview.js:13 loose2"},
{(const void*)w19515, "shopview.js:18 engineOf"},
{(const void*)w19518, "shopview.js:18 tick"},
{(const void*)w19551, "shopview.js:50 label"},
{(const void*)w19565, "shopdeal.js:38 function"},
{(const void*)w19572, "shopdeal.js:43 function"},
{(const void*)w19703, "firstplaces.js:61 cam"},
{(const void*)w19704, "firstplaces.js:62 base"},
{(const void*)w19712, "firstplaces.js:79 function"},
{(const void*)w19774, "firstevening.js:28 inked"},
{(const void*)w19801, "firstevening.js:66 step"},
{(const void*)f19860, "firstevening.js:176 rag"},
{(const void*)w19876, "firstevening.js:182 function"},
{(const void*)w19925, "tin.js:79 function"},
{(const void*)w19982, "lastweek.js:69 function"},
{(const void*)w20230, "storynear.js:23 curve5"},
{(const void*)w20315, "storyart.js:90 function"},
{(const void*)w20373, "storyart.js:119 function"},
{(const void*)w20505, "storyart.js:187 function"},
{(const void*)w20532, "storyart.js:195 function"},
{(const void*)w20661, "storyart.js:267 function"},
{(const void*)w20803, "careerview.js:182 function"},
{(const void*)w20964, "main.js:166 function"},
{(const void*)w20996, "main.js:247 pro"},
{(const void*)w21112, "main.js:346 function"},
{(const void*)w21134, "main.js:365 function"},
{(const void*)w21157, "main.js:378 function"},
{(const void*)w21160, "main.js:380 function"},
{(const void*)w21191, "main.js:411 road"},
{(const void*)w21373, "main.js:664 function"},
{(const void*)w21377, "makerwork.js:4 wake5"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
