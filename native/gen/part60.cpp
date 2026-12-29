#include "game.hpp"
// h4 524
Value f6(Value e_6494, Value seed2_6472, Value id_6473, Box* k_6488) { Globals& G = *now_; 
return ({ const Value t50[] = {seed2_6472, add(Value(960.0), e_6494), id_6473, k_6488->v}; call(G.hash_29, undefined, t50, uint32_t(4)); });
}
// at14 8461
Value f114(Value g_7309, double u_7310) { Globals& G = *now_; 
double j_7311 = ({ double t1089 = (num(lengthOf(g_7309, SITE(739))) - 2.0); Jmin(t1089, double(i32((u_7310 * (num(lengthOf(g_7309, SITE(740))) - 1.0))) | i32(0.0))); }); double v_7312 = ((u_7310 * (num(lengthOf(g_7309, SITE(741))) - 1.0)) - j_7311);
return listed({({ const Value t1090[] = {element(element(g_7309, j_7311), 0.0), element(element(g_7309, (j_7311 + 1.0)), 0.0), Value(v_7312)}; call(G.mix_26, undefined, t1090, uint32_t(3)); }), ({ const Value t1091[] = {element(element(g_7309, j_7311), 1.0), element(element(g_7309, (j_7311 + 1.0)), 1.0), Value(v_7312)}; call(G.mix_26, undefined, t1091, uint32_t(3)); })});
}
// ink 12960
Value f224(Value q2_8373, double up6_8374, Value K_8349, Value L2_8358, double on13_8360) { if (missing(up6_8374)) up6_8374 = 0.7; 
return ({ const Value t3412 = K_8349; ({ const Value t3413[] = {({ const Value t3414 = K_8349; ({ const Value t3415[] = {({ const Value t3416 = L2_8358; ({ const Value t3417[] = {({ const Value t3418 = q2_8373; ({ const Value t3419[] = {Value(function(w225, "", 2, {}, 2))}; invoke(t3418, NM(41), SITE(2186), t3419, uint32_t(1)); }); })}; invoke(t3416, NM(237), SITE(2187), t3417, uint32_t(1)); }); }), ({ const Value t3420 = q2_8373; ({ const Value t3421[] = {Value(function(w226, "", 2, {Value(up6_8374)}, 2))}; invoke(t3420, NM(41), SITE(2188), t3421, uint32_t(1)); }); }), Value(on13_8360)}; invoke(t3414, NM(199), SITE(2189), t3415, uint32_t(3)); }); })}; invoke(t3412, NM(198), SITE(2190), t3413, uint32_t(1)); }); });
}
// r 15039
Value f259(Value n3_8630, Value sd_8606, Box* g_8610) { Globals& G = *now_; 
return ({ const Value t3977[] = {sd_8606, add(Value(1750.0), n3_8630), g_8610->v}; call(G.hash_29, undefined, t3977, uint32_t(3)); });
}
Value w259(const Call& c) { (void)c; const Value sd_8606 = c.fn->held_()[0]; Box* g_8610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f259(c[0], sd_8606, g_8610)); }
// function 17546
Value w416(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_9343 = c.fn->held_()[0];  Value i_9356 = c[0]; 
return Value(less(({ Value t5085 = get(i_9356, NM(64), SITE(3283)); add(t5085, get(G.FUEL_556, NM(498), SITE(3284))); }), a2_9343, 1));
}
// function 18465
Value w456(const Call& c) { (void)c;     Value p_9707 = c[0]; Value n3_9708 = c[1]; 
return add(p_9707, n3_9708);
}
// pretzel 22900
Value w528(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_10197 = c.fn->held_()[0]; const Value c2_10194 = c.fn->held_()[1]; const Value x_10205 = c.fn->held_()[2]; const Value y_10206 = c.fn->held_()[3];   
(void)({ const Value t7370 = ({ const Value t7369[] = {TX(342)}; call(tint4_10197, undefined, t7369, uint32_t(1)); }); set(c2_10194, NM(140), t7370, SITE(5013)); t7370; });
(void)({ const double t7371 = 0.035; set(c2_10194, NM(144), Value(t7371), SITE(5014)); t7371; });
(void)({ const Value t7372 = c2_10194; invoke(t7372, NM(141), SITE(5015), nullptr, uint32_t(0)); });
(void)({ const Value t7373 = c2_10194; ({ const Value t7374[] = {add(x_10205, Value(0.03)), add(y_10206, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU14_707)}; invoke(t7373, NM(158), SITE(5016), t7374, uint32_t(5)); }); });
(void)({ const Value t7375 = c2_10194; ({ const Value t7376[] = {Value((num(x_10205) - 0.02)), add(y_10206, Value(0.03))}; invoke(t7375, NM(148), SITE(5017), t7376, uint32_t(2)); }); });
(void)({ const Value t7377 = c2_10194; ({ const Value t7378[] = {add(x_10205, Value(0.08)), add(y_10206, Value(0.1))}; invoke(t7377, NM(147), SITE(5018), t7378, uint32_t(2)); }); });
(void)({ const Value t7379 = c2_10194; invoke(t7379, NM(145), SITE(5019), nullptr, uint32_t(0)); });
return undefined;
}
// bucket 22947
Value w540(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ const Value t7427[] = {listed({listed({Value((num(x_10205) - 0.13)), Value((num(y_10206) - 0.1))}), listed({add(x_10205, Value(0.15)), Value((num(y_10206) - 0.1))}), listed({add(x_10205, Value(0.11)), Value((num(y_10206) - 0.38))}), listed({Value((num(x_10205) - 0.09)), Value((num(y_10206) - 0.38))})}), ({ const Value t7428[] = {({ const Value t7429 = get(o_10203, NM(131), SITE(5030)); truthy(t7429) ? t7429 : TX(354); })}; call(tint4_10197, undefined, t7428, uint32_t(1)); })}; call(area5_10200, undefined, t7427, uint32_t(2)); });
(void)f516(listed({listed({Value((num(x_10205) - 0.13)), Value((num(y_10206) - 0.1))}), listed({x_10205, add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.15)), Value((num(y_10206) - 0.1))})}), 0.012, undefined, line8_10198, c2_10194, w_10195);
return undefined;
}
// part 25328
Value f675(Value key7_10926, Value box10_10927, Value f3_10928, Box* c2_10849, Value q2_10854, Value base9_10859, Value fine_10862, Value near13_10861, Value close3_10863, Value al_10864, Box* A3_10884, Value K_10856) { Globals& G = *now_; 
return ({ const Value t10368[] = {c2_10849->v, add(add(add(add(add(key7_10926, (truthy(get(q2_10854, NM(758), SITE(6633))) ? TX(570) : TX(571))), base9_10859), fine_10862), near13_10861), close3_10863), box10_10927, Value(function(w676, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10849), 0), al_10864, Value(reinterpret_cast<uint64_t>(A3_10884), 0), K_10856, f3_10928}, 2))}; call(G.still3_748, undefined, t10368, uint32_t(4)); });
}
// beast 26003
Value f694(Value c2_11100, Value name_11101, Value x_11102, Value y_11103, Value m3_11104_p, Value o_11105) { Globals& G = *now_; Box* m3_11104 = box(m3_11104_p); if (missing(o_11105)) o_11105 = Value(object()); 
if (truthy(element(G.SITS_775, name_11101))) {
return ({ Value t11002 = ({ const Value t11000 = get(o_11105, NM(820), SITE(6964)); truthy(t11000) ? t11000 : element(G.SITS_775, name_11101); }); Value t11003 = m3_11104->v; f610(c2_11100, t11002, x_11102, y_11103, t11003, ({ Obj* t11001 = object(2); copyInto(t11001, o_11105); t11001->put(NM(746), Value(1.0)); Value{t11001}; })); });
}
if (truthy(element(G.KIN_759, name_11101))) {
return f610(c2_11100, name_11101, x_11102, y_11103, m3_11104->v, o_11105);
}
if (truthy(element(G.FOWL_777, name_11101))) {
return f649(c2_11100, name_11101, x_11102, y_11103, m3_11104->v, o_11105);
}
if (truthy(({ const Value t11004 = element(G.WILD_808, name_11101); !truthy(t11004) ? t11004 : Value(!truthy(get(o_11105, NM(622), SITE(6965)))); }))) {
return ({ const Value t11005 = G.WILD_808; const Value t11006 = element(t11005, name_11101); ({ const Value t11007[] = {c2_11100, x_11102, y_11103, m3_11104->v, o_11105}; call(t11006, t11005, t11007, uint32_t(5)); }); });
}
Value q2_11106 = ({ const Value t11008[] = {element(G.BEASTS_812, name_11101)}; call(G.ready2_813, undefined, t11008, uint32_t(1)); });
if (!truthy(q2_11106)) {
return undefined;
}
(void)(m3_11104->v = Value(({ Value t11010 = m3_11104->v; (num(t11010) * num(({ const Value t11009 = get(o_11105, NM(117), SITE(6966)); truthy(t11009) ? t11009 : Value(1.0); }))); })));
double w_11107 = ({ Value t11012 = ({ const Value t11011 = get(o_11105, NM(30), SITE(6967)); truthy(t11011) ? t11011 : Value(0.8); }); (num(t11012) / num(m3_11104->v)); }); bool step4_11108 = ({ Value t11013 = get(o_11105, NM(93), SITE(6968)); !equal(t11013, ({ 0.0; undefined; })); }); bool big3_11109 = less(m3_11104->v, Value(5.0), 1);
(void)({ const Value t11014 = c2_11100; invoke(t11014, NM(54), SITE(6969), nullptr, uint32_t(0)); });
(void)({ const Value t11015 = c2_11100; ({ const Value t11016[] = {x_11102, y_11103}; invoke(t11015, NM(165), SITE(6970), t11016, uint32_t(2)); }); });
if (truthy(get(o_11105, NM(152), SITE(6971)))) {
(void)({ const Value t11017 = c2_11100; ({ const Value t11018[] = {Value((-num(get(o_11105, NM(152), SITE(6972)))))}; invoke(t11017, NM(531), SITE(6973), t11018, uint32_t(1)); }); });
}
(void)({ const Value t11019 = c2_11100; ({ const Value t11020[] = {Value(({ Value t11022 = ({ const Value t11021 = get(o_11105, NM(96), SITE(6974)); truthy(t11021) ? t11021 : Value(1.0); }); (num(t11022) * num(m3_11104->v)); })), Value((-num(m3_11104->v)))}; invoke(t11019, NM(137), SITE(6975), t11020, uint32_t(2)); }); });
(void)({ const Value t11024 = ({ const Value t11023 = TX(72); set(c2_11100, NM(139), t11023, SITE(6976)); t11023; }); set(c2_11100, NM(138), t11024, SITE(6977)); t11024; });
Value al_11110 = get(c2_11100, NM(163), SITE(6978));
if (truthy(({ const Value t11025 = get(o_11105, NM(741), SITE(6979)); !truthy(t11025) ? t11025 : get(q2_11106, NM(113), SITE(6980)); }))) {
(void)({ const Value t11026 = c2_11100; ({ const Value t11027[] = {Value(0.0), Value(((-num(({ const Value t11028 = global(NM(39), SITE(6981)); ({ Arr* t11029 = array(1); spread(t11029, ({ const Value t11030 = get(q2_11106, NM(113), SITE(6982)); ({ const Value t11031[] = {Value(function(w695, "", 1, {}, 2))}; invoke(t11030, NM(41), SITE(6983), t11031, uint32_t(1)); }); })); const Value t11029r = invoke(t11028, NM(259), SITE(6984), t11029->a, uint32_t(t11029->n)); keep(t11029); t11029r; }); }))) * 0.82))}; invoke(t11026, NM(165), SITE(6985), t11027, uint32_t(2)); }); });
}

if (truthy(get(q2_11106, NM(113), SITE(6986)))) {
{ double i_11126 = 0.0;
for (; ({ double t11033 = i_11126; less(Value(t11033), lengthOf(get(q2_11106, NM(113), SITE(6987)), SITE(6988)), 0); }); (void)(i_11126 = (i_11126 + 2.0))) {
(void)f696(i_11126, true, q2_11106, o_11105, c2_11100, m3_11104, step4_11108, big3_11109);
} }
}
if (truthy(get(o_11105, NM(739), SITE(6989)))) {
{
(void)({ const Value t11034 = c2_11100; invoke(t11034, NM(54), SITE(6990), nullptr, uint32_t(0)); });
(void)({ const Value t11035 = c2_11100; ({ const Value t11036[] = {Value(0.2), Value((num(get(q2_11106, NM(407), SITE(6991))) * 0.55))}; invoke(t11035, NM(165), SITE(6992), t11036, uint32_t(2)); }); });
(void)({ const Value t11037 = c2_11100; ({ const Value t11038[] = {Value((0.36 * num(get(o_11105, NM(739), SITE(6993)))))}; invoke(t11037, NM(531), SITE(6994), t11038, uint32_t(1)); }); });
(void)({ const Value t11039 = c2_11100; ({ const Value t11040[] = {Value((-0.2)), Value(((-num(get(q2_11106, NM(407), SITE(6995)))) * 0.55))}; invoke(t11039, NM(165), SITE(6996), t11040, uint32_t(2)); }); });
}
}
if (truthy(get(q2_11106, NM(104), SITE(6997)))) {
{
const Value t11041 = listOf(get(q2_11106, NM(104), SITE(6998))); Value X_11127 = element(t11041, 0.0); Value Y_11128 = element(t11041, 1.0); Value dx_11129 = element(t11041, 2.0); Value dy_11130 = element(t11041, 3.0); Value T4_11131 = element(t11041, 4.0); double s2_11132 = ({ double t11043 = ((std::sin((num(({ const Value t11042 = get(o_11105, NM(731), SITE(6999)); truthy(t11042) ? t11042 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_11130))); (t11043 + (truthy(get(o_11105, NM(731), SITE(7000))) ? 0.02 : 0.0)); });
(void)({ const Value t11044 = c2_11100; invoke(t11044, NM(141), SITE(7001), nullptr, uint32_t(0)); });
(void)({ const Value t11045 = c2_11100; ({ const Value t11046[] = {X_11127, Y_11128}; invoke(t11045, NM(148), SITE(7002), t11046, uint32_t(2)); }); });
(void)({ const Value t11047 = c2_11100; ({ const Value t11048[] = {add(X_11127, Value((num(dx_11129) * 1.2))), add(Y_11128, Value((num(dy_11130) * 0.4))), add(add(X_11127, dx_11129), Value(s2_11132)), add(Y_11128, dy_11130)}; invoke(t11047, NM(329), SITE(7003), t11048, uint32_t(4)); }); });
(void)({ const Value t11049 = get(o_11105, NM(143), SITE(7004)); set(c2_11100, NM(140), t11049, SITE(7005)); t11049; });
(void)({ const double t11050 = Jmax(num(T4_11131), (0.9 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11050), SITE(7006)); t11050; });
(void)({ const Value t11051 = c2_11100; invoke(t11051, NM(145), SITE(7007), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11105, NM(739), SITE(7008)))) {
(void)({ const Value t11052 = c2_11100; invoke(t11052, NM(61), SITE(7009), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_11106, NM(113), SITE(7010)))) {
{ double i_11133 = 1.0;
for (; ({ double t11054 = i_11133; less(Value(t11054), lengthOf(get(q2_11106, NM(113), SITE(7011)), SITE(7012)), 0); }); (void)(i_11133 = (i_11133 + 2.0))) {
(void)f696(i_11133, false, q2_11106, o_11105, c2_11100, m3_11104, step4_11108, big3_11109);
} }
}
if (truthy(get(o_11105, NM(739), SITE(7013)))) {
{
(void)({ const Value t11055 = c2_11100; invoke(t11055, NM(54), SITE(7014), nullptr, uint32_t(0)); });
(void)({ const Value t11056 = c2_11100; ({ const Value t11057[] = {Value(0.2), Value((num(get(q2_11106, NM(407), SITE(7015))) * 0.55))}; invoke(t11056, NM(165), SITE(7016), t11057, uint32_t(2)); }); });
(void)({ const Value t11058 = c2_11100; ({ const Value t11059[] = {Value((0.36 * num(get(o_11105, NM(739), SITE(7017)))))}; invoke(t11058, NM(531), SITE(7018), t11059, uint32_t(1)); }); });
(void)({ const Value t11060 = c2_11100; ({ const Value t11061[] = {Value((-0.2)), Value(((-num(get(q2_11106, NM(407), SITE(7019)))) * 0.55))}; invoke(t11060, NM(165), SITE(7020), t11061, uint32_t(2)); }); });
}
}
double dip2_11112 = ({ Value t11064 = ({ const Value t11062 = get(o_11105, NM(738), SITE(7021)); truthy(t11062) ? t11062 : Value(0.0); }); (num(t11064) * num(({ const Value t11063 = get(q2_11106, NM(821), SITE(7022)); truthy(t11063) ? t11063 : Value(0.0); }))); }); double long3_11113 = (1.0 + ({ Value t11067 = ({ const Value t11065 = get(o_11105, NM(738), SITE(7023)); truthy(t11065) ? t11065 : Value(0.0); }); (num(t11067) * num(({ const Value t11066 = get(q2_11106, NM(133), SITE(7024)); truthy(t11066) ? t11066 : Value(0.0); }))); })); double turn4_11114 = ({ double t11071 = ({ double t11070 = (-num(({ const Value t11068 = get(o_11105, NM(738), SITE(7025)); truthy(t11068) ? t11068 : Value(0.0); }))); (t11070 * num(({ const Value t11069 = get(q2_11106, NM(738), SITE(7026)); truthy(t11069) ? t11069 : Value(0.0); }))); }); (t11071 + (step4_11108 ? (std::sin((num(get(o_11105, NM(93), SITE(7027))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11072 = get(o_11105, NM(143), SITE(7028)); set(c2_11100, NM(49), t11072, SITE(7029)); t11072; });
(void)({ const Value t11073 = get(o_11105, NM(204), SITE(7030)); set(c2_11100, NM(140), t11073, SITE(7031)); t11073; });
(void)({ const double t11074 = (w_11107 * 2.0); set(c2_11100, NM(144), Value(t11074), SITE(7032)); t11074; });
if (big3_11109) {
{
(void)({ const double t11075 = (num(al_11110) * 0.7); set(c2_11100, NM(163), Value(t11075), SITE(7033)); t11075; });
(void)({ const Value t11076 = c2_11100; ({ const Value t11077[] = {get(q2_11106, NM(76), SITE(7034))}; invoke(t11076, NM(145), SITE(7035), t11077, uint32_t(1)); }); });
if (truthy(get(q2_11106, NM(167), SITE(7036)))) {
{
(void)({ const Value t11078 = c2_11100; invoke(t11078, NM(54), SITE(7037), nullptr, uint32_t(0)); });
(void)({ const Value t11079 = c2_11100; ({ const Value t11080[] = {element(get(q2_11106, NM(584), SITE(7038)), 0.0), Value((num(element(get(q2_11106, NM(584), SITE(7039)), 1.0)) - dip2_11112))}; invoke(t11079, NM(165), SITE(7040), t11080, uint32_t(2)); }); });
(void)({ const Value t11081 = c2_11100; ({ const Value t11082[] = {Value(1.0), Value(long3_11113)}; invoke(t11081, NM(137), SITE(7041), t11082, uint32_t(2)); }); });
(void)({ const Value t11083 = c2_11100; ({ const Value t11084[] = {Value(turn4_11114)}; invoke(t11083, NM(531), SITE(7042), t11084, uint32_t(1)); }); });
(void)({ const Value t11085 = c2_11100; ({ const Value t11086[] = {get(q2_11106, NM(167), SITE(7043))}; invoke(t11085, NM(145), SITE(7044), t11086, uint32_t(1)); }); });
(void)({ const Value t11087 = c2_11100; invoke(t11087, NM(61), SITE(7045), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11088 = al_11110; set(c2_11100, NM(163), t11088, SITE(7046)); t11088; });
}
}
(void)({ const Value t11089 = c2_11100; ({ const Value t11090[] = {get(q2_11106, NM(76), SITE(7047))}; invoke(t11089, NM(143), SITE(7048), t11090, uint32_t(1)); }); });
if (less(m3_11104->v, Value(16.0), 1)) {
{
(void)({ const Value t11092 = ({ const Value t11091[] = {c2_11100, q2_11106}; call(G.veil_821, undefined, t11091, uint32_t(2)); }); set(c2_11100, NM(49), t11092, SITE(7049)); t11092; });
(void)({ const Value t11093 = c2_11100; ({ const Value t11094[] = {get(q2_11106, NM(76), SITE(7050))}; invoke(t11093, NM(143), SITE(7051), t11094, uint32_t(1)); }); });
}
}
Value see3_11115 = ({ const bool t11096 = (({ Value t11095 = m3_11104->v; (num(t11095) * num(get(q2_11106, NM(407), SITE(7052)))); }) > 9.0); !t11096 ? Value(t11096) : element(G.EYES_817, name_11101); });
if (truthy(({ const Value t11097 = see3_11115; !truthy(t11097) ? t11097 : Value(!truthy(get(q2_11106, NM(167), SITE(7053)))); }))) {
(void)({ const Value t11098[] = {c2_11100, see3_11115, m3_11104->v, o_11105}; call(G.eye_822, undefined, t11098, uint32_t(4)); });
}
if (truthy(get(o_11105, NM(622), SITE(7054)))) {
{
Value e_11134 = get(q2_11106, NM(407), SITE(7055)); bool sits_11135 = !truthy(get(q2_11106, NM(113), SITE(7056))); Value Y_11136 = ({ const Value t11099 = get(q2_11106, NM(513), SITE(7057)); truthy(t11099) ? t11099 : Value((0.8 * num(e_11134))); });
(void)({ const Value t11100 = c2_11100; invoke(t11100, NM(141), SITE(7058), nullptr, uint32_t(0)); });
if (sits_11135) {
{
(void)({ const Value t11101 = c2_11100; ({ const Value t11102[] = {Value(((-0.3) * num(e_11134))), Value((0.5 * num(e_11134)))}; invoke(t11101, NM(148), SITE(7059), t11102, uint32_t(2)); }); });
(void)({ const Value t11103 = c2_11100; ({ const Value t11104[] = {Value(((-0.12) * num(e_11134))), Value((0.74 * num(e_11134)))}; invoke(t11103, NM(147), SITE(7060), t11104, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t11105 = c2_11100; ({ const Value t11106[] = {Value(((-0.28) * num(e_11134))), add(Y_11136, Value(0.01))}; invoke(t11105, NM(148), SITE(7061), t11106, uint32_t(2)); }); });
(void)({ const Value t11107 = c2_11100; ({ const Value t11108[] = {Value((0.06 * num(e_11134))), add(Y_11136, Value(0.015))}; invoke(t11107, NM(147), SITE(7062), t11108, uint32_t(2)); }); });
}
}
(void)({ const Value t11109 = get(get(o_11105, NM(622), SITE(7063)), NM(129), SITE(7064)); set(c2_11100, NM(140), t11109, SITE(7065)); t11109; });
(void)({ const double t11111 = ({ double t11110 = ((0.075 * num(e_11134)) + 0.015); Jmax(t11110, (1.2 / num(m3_11104->v))); }); set(c2_11100, NM(144), Value(t11111), SITE(7066)); t11111; });
(void)({ const Value t11112 = c2_11100; invoke(t11112, NM(145), SITE(7067), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11114 = ({ const Value t11113 = get(get(o_11105, NM(622), SITE(7068)), NM(554), SITE(7069)); !truthy(t11113) ? t11113 : Value(big3_11109); }); !truthy(t11114) ? t11114 : Value(!sits_11135); }))) {
{
(void)({ const Value t11115 = c2_11100; invoke(t11115, NM(141), SITE(7070), nullptr, uint32_t(0)); });
(void)({ const Value t11116 = c2_11100; ({ const Value t11117[] = {Value(((-0.4) * num(e_11134))), Value((0.6 * num(e_11134)))}; invoke(t11116, NM(148), SITE(7071), t11117, uint32_t(2)); }); });
(void)({ const Value t11118 = c2_11100; ({ const Value t11119[] = {Value((0.36 * num(e_11134))), Value((0.57 * num(e_11134)))}; invoke(t11118, NM(147), SITE(7072), t11119, uint32_t(2)); }); });
(void)({ const Value t11120 = get(get(o_11105, NM(622), SITE(7073)), NM(554), SITE(7074)); set(c2_11100, NM(140), t11120, SITE(7075)); t11120; });
(void)({ const double t11122 = ({ double t11121 = (0.03 * num(e_11134)); Jmax(t11121, (0.8 / num(m3_11104->v))); }); set(c2_11100, NM(144), Value(t11122), SITE(7076)); t11122; });
(void)({ const Value t11123 = c2_11100; invoke(t11123, NM(145), SITE(7077), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11124 = TX(72); set(c2_11100, NM(139), t11124, SITE(7078)); t11124; });
}
}
if (truthy(({ const Value t11126 = ({ const Value t11125 = get(q2_11106, NM(200), SITE(7079)); !truthy(t11125) ? t11125 : get(o_11105, NM(734), SITE(7080)); }); !truthy(t11126) ? t11126 : Value(!truthy(get(o_11105, NM(622), SITE(7081)))); }))) {
{
(void)({ const Value t11127 = get(o_11105, NM(734), SITE(7082)); set(c2_11100, NM(49), t11127, SITE(7083)); t11127; });
(void)({ const Value t11128 = c2_11100; ({ const Value t11129[] = {get(q2_11106, NM(200), SITE(7084))}; invoke(t11128, NM(143), SITE(7085), t11129, uint32_t(1)); }); });
}
}
(void)({ const double t11130 = w_11107; set(c2_11100, NM(144), Value(t11130), SITE(7086)); t11130; });
if (truthy(({ const Value t11131 = get(q2_11106, NM(822), SITE(7087)); !truthy(t11131) ? t11131 : Value(big3_11109); }))) {
(void)({ const Value t11132 = c2_11100; ({ const Value t11133[] = {get(q2_11106, NM(822), SITE(7088))}; invoke(t11132, NM(145), SITE(7089), t11133, uint32_t(1)); }); });
}
if (truthy(get(q2_11106, NM(773), SITE(7090)))) {
for (Walk t11134(get(q2_11106, NM(773), SITE(7091))); t11134.next();) { const Value t11135 = listOf(t11134.now()); Value X_11137 = element(t11135, 0.0); Value Y_11138 = element(t11135, 1.0); Value R3_11139 = element(t11135, 2.0);
{
if (truthy(({ const Value t11136 = get(o_11105, NM(741), SITE(7092)); !truthy(t11136) ? t11136 : Value(less(Y_11138, Value((num(get(q2_11106, NM(407), SITE(7093))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t11137 = c2_11100; invoke(t11137, NM(141), SITE(7094), nullptr, uint32_t(0)); });
(void)({ const Value t11138 = c2_11100; ({ const Value t11139[] = {X_11137, Y_11138, R3_11139, Value(0.0), Value(G.TAU17_809)}; invoke(t11138, NM(158), SITE(7095), t11139, uint32_t(5)); }); });
(void)({ const Value t11140 = get(o_11105, NM(143), SITE(7096)); set(c2_11100, NM(49), t11140, SITE(7097)); t11140; });
(void)({ const Value t11141 = c2_11100; invoke(t11141, NM(143), SITE(7098), nullptr, uint32_t(0)); });
if (big3_11109) {
(void)({ const Value t11142 = c2_11100; invoke(t11142, NM(145), SITE(7099), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_11106, NM(167), SITE(7100)))) {
{
(void)({ const Value t11143 = c2_11100; invoke(t11143, NM(54), SITE(7101), nullptr, uint32_t(0)); });
(void)({ const Value t11144 = c2_11100; ({ const Value t11145[] = {element(get(q2_11106, NM(584), SITE(7102)), 0.0), Value((num(element(get(q2_11106, NM(584), SITE(7103)), 1.0)) - dip2_11112))}; invoke(t11144, NM(165), SITE(7104), t11145, uint32_t(2)); }); });
(void)({ const Value t11146 = c2_11100; ({ const Value t11147[] = {Value(1.0), Value(long3_11113)}; invoke(t11146, NM(137), SITE(7105), t11147, uint32_t(2)); }); });
(void)({ const Value t11148 = c2_11100; ({ const Value t11149[] = {Value(turn4_11114)}; invoke(t11148, NM(531), SITE(7106), t11149, uint32_t(1)); }); });
(void)({ const Value t11152 = ({ const Value t11151 = get(o_11105, NM(520), SITE(7107)); truthy(t11151) ? t11151 : (truthy(get(q2_11106, NM(189), SITE(7111))) ? ({ const Value t11150 = get(o_11105, NM(734), SITE(7108)); truthy(t11150) ? t11150 : get(o_11105, NM(143), SITE(7109)); }) : get(o_11105, NM(143), SITE(7110))); }); set(c2_11100, NM(49), t11152, SITE(7112)); t11152; });
(void)({ const Value t11153 = c2_11100; ({ const Value t11154[] = {get(q2_11106, NM(167), SITE(7113))}; invoke(t11153, NM(143), SITE(7114), t11154, uint32_t(1)); }); });
if (truthy(({ const bool t11155 = big3_11109; !t11155 ? Value(t11155) : element(G.FACE2_820, name_11101); }))) {
{
const Value t11156 = listOf(element(G.FACE2_820, name_11101)); Value f3_11140 = element(t11156, 0.0); Value X_11141 = element(t11156, 1.0); Value Y_11142 = element(t11156, 2.0); Value R3_11143 = element(t11156, 3.0);
(void)({ const Value t11157 = TX(606); set(c2_11100, NM(49), t11157, SITE(7115)); t11157; });
(void)({ const Value t11158 = c2_11100; ({ const Value t11159[] = {({ const Value t11161 = f3_11140; Value t11160 = get(t11161, NM(584), SITE(7116)); if (!truthy(t11160)) { t11160 = ({ const Value t11162[] = {get(f3_11140, NM(766), SITE(7118))}; call(G.P6_811, undefined, t11162, uint32_t(1)); }); set(t11161, NM(584), t11160, SITE(7117)); } t11160; })}; invoke(t11158, NM(143), SITE(7119), t11159, uint32_t(1)); }); });
(void)({ const Value t11163 = c2_11100; invoke(t11163, NM(141), SITE(7120), nullptr, uint32_t(0)); });
(void)({ const Value t11164 = c2_11100; ({ const Value t11165[] = {X_11141, Y_11142, R3_11143, Value(0.0), Value(G.TAU17_809)}; invoke(t11164, NM(158), SITE(7121), t11165, uint32_t(5)); }); });
(void)({ const Value t11166 = TX(607); set(c2_11100, NM(49), t11166, SITE(7122)); t11166; });
(void)({ const Value t11167 = c2_11100; invoke(t11167, NM(143), SITE(7123), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11106, NM(764), SITE(7124)))) {
{
(void)({ const double t11168 = Jmax(0.075, (1.5 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11168), SITE(7125)); t11168; });
(void)({ const Value t11170 = ({ const Value t11169 = get(o_11105, NM(764), SITE(7126)); truthy(t11169) ? t11169 : get(o_11105, NM(204), SITE(7127)); }); set(c2_11100, NM(140), t11170, SITE(7128)); t11170; });
(void)({ const Value t11171 = c2_11100; ({ const Value t11172[] = {get(q2_11106, NM(764), SITE(7129))}; invoke(t11171, NM(145), SITE(7130), t11172, uint32_t(1)); }); });
}
}
if (truthy(see3_11115)) {
(void)({ const Value t11173[] = {c2_11100, see3_11115, m3_11104->v, o_11105}; call(G.eye_822, undefined, t11173, uint32_t(4)); });
}
if (truthy(get(q2_11106, NM(745), SITE(7131)))) {
{
(void)({ const double t11174 = Jmax(w_11107, 0.03); set(c2_11100, NM(144), Value(t11174), SITE(7132)); t11174; });
(void)({ const Value t11176 = ({ const Value t11175 = get(o_11105, NM(764), SITE(7133)); truthy(t11175) ? t11175 : get(o_11105, NM(204), SITE(7134)); }); set(c2_11100, NM(140), t11176, SITE(7135)); t11176; });
(void)({ const Value t11177 = c2_11100; ({ const Value t11178[] = {get(q2_11106, NM(745), SITE(7136))}; invoke(t11177, NM(145), SITE(7137), t11178, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11179 = get(q2_11106, NM(762), SITE(7138)); !truthy(t11179) ? t11179 : get(o_11105, NM(762), SITE(7139)); }))) {
{
(void)({ const Value t11180 = get(o_11105, NM(762), SITE(7140)); set(c2_11100, NM(49), t11180, SITE(7141)); t11180; });
(void)({ const Value t11181 = c2_11100; invoke(t11181, NM(141), SITE(7142), nullptr, uint32_t(0)); });
(void)({ const Value t11182 = c2_11100; ({ const Value t11183[] = {element(get(q2_11106, NM(762), SITE(7143)), 0.0), element(get(q2_11106, NM(762), SITE(7144)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_11104->v)))), Value(0.0), Value(G.TAU17_809)}; invoke(t11182, NM(158), SITE(7145), t11183, uint32_t(5)); }); });
(void)({ const Value t11184 = c2_11100; invoke(t11184, NM(143), SITE(7146), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11105, NM(622), SITE(7147)))) {
{
const Value t11189 = listOf(({ const Value t11186 = q2_11106; Value t11185 = get(t11186, NM(823), SITE(7148)); if (!truthy(t11185)) { t11185 = ({ const Value t11187[] = {({ const Value t11188 = get(q2_11106, NM(824), SITE(7150)); truthy(t11188) ? t11188 : TX(26); })}; call(G.dome_814, undefined, t11187, uint32_t(1)); }); set(t11186, NM(823), t11185, SITE(7149)); } t11185; })); Value X_11144 = element(t11189, 0.0); Value Y_11145 = element(t11189, 1.0); Value R3_11146 = element(t11189, 2.0);
(void)({ const Value t11190 = c2_11100; invoke(t11190, NM(141), SITE(7151), nullptr, uint32_t(0)); });
(void)({ const Value t11191 = c2_11100; ({ const Value t11192[] = {X_11144, Y_11145, R3_11146, Value(0.0), Value(G.TAU17_809)}; invoke(t11191, NM(158), SITE(7152), t11192, uint32_t(5)); }); });
(void)({ const Value t11193 = TX(509); set(c2_11100, NM(49), t11193, SITE(7153)); t11193; });
(void)({ const Value t11194 = c2_11100; invoke(t11194, NM(143), SITE(7154), nullptr, uint32_t(0)); });
(void)({ const Value t11195 = TX(317); set(c2_11100, NM(140), t11195, SITE(7155)); t11195; });
(void)({ const double t11196 = Jmax(0.011, (0.8 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11196), SITE(7156)); t11196; });
(void)({ const Value t11197 = c2_11100; invoke(t11197, NM(145), SITE(7157), nullptr, uint32_t(0)); });
if (big3_11109) {
{
(void)({ const Value t11198 = c2_11100; invoke(t11198, NM(141), SITE(7158), nullptr, uint32_t(0)); });
(void)({ const Value t11199 = c2_11100; ({ const Value t11200[] = {X_11144, Y_11145, Value((num(R3_11146) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11199, NM(158), SITE(7159), t11200, uint32_t(5)); }); });
(void)({ const Value t11201 = TX(318); set(c2_11100, NM(140), t11201, SITE(7160)); t11201; });
(void)({ const double t11202 = Jmax(0.014, (0.9 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11202), SITE(7161)); t11202; });
(void)({ const Value t11203 = c2_11100; invoke(t11203, NM(145), SITE(7162), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11204 = c2_11100; invoke(t11204, NM(61), SITE(7163), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11105, NM(739), SITE(7164)))) {
(void)({ const Value t11205 = c2_11100; invoke(t11205, NM(61), SITE(7165), nullptr, uint32_t(0)); });
}
(void)({ const Value t11206 = c2_11100; invoke(t11206, NM(61), SITE(7166), nullptr, uint32_t(0)); });
return undefined;
}
Value w694(const Call& c) { (void)c;  return Value(f694(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 26018
Value w695(const Call& c) { (void)c;     Value l_11116 = c[0]; 
return element(l_11116, 1.0);
}
// function 28187
Value w818(const Call& c) { (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value x_11867 = c.fn->held_()[2];  Value K2_11873 = c[0]; Value B12_11874 = c[1]; 
return (truthy(get(look7_11837, NM(873), SITE(8263))) ? ({ const Value t12855 = look7_11837; ({ const Value t12856[] = {K2_11873, B12_11874, look7_11837, P14_11838, x_11867, Value(1.0)}; invoke(t12855, NM(873), SITE(8262), t12856, uint32_t(6)); }); }) : f842(B12_11874, look7_11837, P14_11838, x_11867, 1.0));
}
// function 29210
static Sleeper g948(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12247 = c[0]; 
Value a2_12248 = ({ const Value t14639 = S37_12247; ({ const Value t14640[] = {({ Obj* t14641 = object(5); copyInto(t14641, ({ const Value t14642 = S37_12247; ({ const Value t14643[] = {({ const Value t14644 = S37_12247; ({ const Value t14645[] = {TX(662), TX(16)}; invoke(t14644, NM(899), SITE(9320), t14645, uint32_t(2)); }); })}; invoke(t14642, NM(889), SITE(9321), t14643, uint32_t(1)); }); })); t14641->put(NM(125), Value(1.0)); t14641->put(NM(126), TX(983)); t14641->put(NM(123), Value(1.0)); t14641->put(NM(112), TX(832)); Value{t14641}; }), TX(35)}; invoke(t14639, NM(900), SITE(9322), t14640, uint32_t(2)); }); });
(void)({ const Value t14646 = TX(1003); set(a2_12248, NM(10), t14646, SITE(9323)); t14646; });
(void)(co_await Each{({ const Value t14647 = a2_12248; ({ const Value t14648[] = {Value((num(get(S37_12247, NM(0), SITE(9324))) - 1.0)), get(S37_12247, NM(88), SITE(9325))}; invoke(t14647, NM(898), SITE(9326), t14648, uint32_t(2)); }); })});
(void)({ const double t14649 = 1.0; set(a2_12248, NM(96), Value(t14649), SITE(9327)); t14649; });
Value b_12249 = ({ const Value t14650 = S37_12247; ({ const Value t14651[] = {TX(935), Value((num(get(S37_12247, NM(0), SITE(9328))) - 0.4)), get(S37_12247, NM(88), SITE(9329)), made(SHAPE(183), {TX(267)})}; invoke(t14650, NM(907), SITE(9330), t14651, uint32_t(4)); }); });
{ double i_12251 = 0.0;
for (; (i_12251 < 2.0); (i_12251 = (i_12251 + 1.0))) {
(void)(co_await Each{({ const Value t14653 = a2_12248; ({ const Value t14654[] = {TX(1004), Value(2.4)}; invoke(t14653, NM(902), SITE(9331), t14654, uint32_t(2)); }); })});
} }
double t_12250 = 0.0;
(void)({ const Value t14655 = S37_12247; ({ const Value t14656[] = {TX(974), Value((-22.0)), a2_12248}; invoke(t14655, NM(882), SITE(9332), t14656, uint32_t(3)); }); });
while ((t_12250 < 1.0)) {
{
(void)(t_12250 = ({ double t14657 = t_12250; (t14657 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14658 = b_12249; const Value t14660 = get(t14658, NM(0), SITE(9333)); const Value t14661 = add(t14660, Value(0.3)); set(t14658, NM(0), t14661, SITE(9334)); t14661; });
(void)({ const double t14662 = (5.0 * t_12250); set(b_12249, NM(616), Value(t14662), SITE(9335)); t14662; });
}
}
(void)({ const bool t14663 = true; set(b_12249, NM(908), Value(t14663), SITE(9336)); t14663; });
if (truthy(({ const Value t14664 = S37_12247; ({ const Value t14665[] = {Value(0.35)}; invoke(t14664, NM(584), SITE(9337), t14665, uint32_t(1)); }); }))) {
{
(void)({ const Value t14666 = S37_12247; ({ const Value t14667[] = {TX(1005), Value((-10.0)), made(SHAPE(191), {add(get(S37_12247, NM(0), SITE(9338)), Value(9.0)), get(G.Z_986, NM(317), SITE(9339))})}; invoke(t14666, NM(882), SITE(9340), t14667, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14668 = a2_12248; ({ const Value t14669[] = {TX(916), Value(2.0)}; invoke(t14668, NM(902), SITE(9341), t14669, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14670 = a2_12248; ({ const Value t14671[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t14670, NM(904), SITE(9342), t14671, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t14672 = a2_12248; ({ const Value t14673[] = {TX(672), Value(3.0)}; invoke(t14672, NM(902), SITE(9343), t14673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14674 = a2_12248; ({ const Value t14675[] = {Value(1.0)}; invoke(t14674, NM(904), SITE(9344), t14675, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w948(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g948(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29732
Value w1039(const Call& c) { (void)c;   const Value S37_12430 = c.fn->held_()[0];  Value a2_12434 = c[0]; Value i_12435 = c[1]; 
return ({ const Value t15855 = a2_12434; ({ const Value t15856[] = {element(listed({TX(945), TX(665), TX(664)}), i_12435), ({ const Value t15857 = S37_12430; ({ const Value t15858[] = {Value(9.0), Value(14.0)}; invoke(t15857, NM(97), SITE(10149), t15858, uint32_t(2)); }); }), made(SHAPE(98), {element(listed({TX(536), TX(666), TX(684)}), i_12435)})}; invoke(t15855, NM(902), SITE(10150), t15856, uint32_t(3)); }); });
}
// function 30732
Value w1148(const Call& c) { (void)c;   const Value S37_12687 = c.fn->held_()[0];   
return ({ const bool t18011 = less(get(get(S37_12687, NM(919), SITE(11614)), NM(927), SITE(11615)), Value(0.4), 1); t18011 ? Value(t18011) : get(get(S37_12687, NM(919), SITE(11616)), NM(764), SITE(11617)); });
}
// function 31037
Value w1192(const Call& c) { (void)c;   const Value S37_12771 = c.fn->held_()[0];  Value a2_12775 = c[0]; Value i_12776 = c[1]; 
return ({ const Value t18637 = a2_12775; ({ const Value t18638[] = {Value(({ double t18639 = (num(get(S37_12771, NM(0), SITE(12064))) - 1.2); (t18639 + (num(i_12776) * 1.2)); })), get(S37_12771, NM(88), SITE(12065)), made(SHAPE(175), {Value(0.8)})}; invoke(t18637, NM(898), SITE(12066), t18638, uint32_t(3)); }); });
}
// function 31749
Value w1272(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12996 = c.fn->held_()[0]; const Value k_12997 = c.fn->held_()[1];  Value __13001 = c[0]; Value i_13002 = c[1]; 
return ({ const Value t20062 = S37_12996; ({ const Value t20063[] = {k_12997, null, made(SHAPE(191), {Value(Jmax((-60.0), ({ double t20064 = (num(element(get(S37_12996, NM(296), SITE(12970)), 0.0)) - 1.5); (t20064 - (num(i_13002) * 0.8)); }))), ({ Value t20065 = get(G.Z_986, NM(513), SITE(12971)); add(t20065, Value(((Jmod(num(i_13002), 3.0) - 1.0) * 0.35))); })})}; invoke(t20062, NM(901), SITE(12972), t20063, uint32_t(3)); }); });
}
// function 31769
static Sleeper g1276(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13006 = c[0]; 
Value a2_13007 = ({ const Value t20087 = S37_13006; ({ const Value t20088[] = {TX(674), ({ const Value t20089 = S37_13006; ({ const Value t20090[] = {TX(35), TX(32)}; invoke(t20089, NM(899), SITE(12985), t20090, uint32_t(2)); }); })}; invoke(t20087, NM(900), SITE(12986), t20088, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20091 = a2_13007; ({ const Value t20092[] = {get(S37_13006, NM(0), SITE(12987)), get(S37_13006, NM(88), SITE(12988))}; invoke(t20091, NM(898), SITE(12989), t20092, uint32_t(2)); }); })});
const Value t20094 = listOf(({ const Value t20093[] = {S37_13006}; call(G.snack_992, undefined, t20093, uint32_t(1)); })); Value has8_13008 = element(t20094, 0.0); Value p_13009 = element(t20094, 1.0);
(void)(co_await Each{({ const Value t20095 = a2_13007; ({ const Value t20096[] = {p_13009, ({ const Value t20097 = S37_13006; ({ const Value t20098[] = {Value(8.0), Value(16.0)}; invoke(t20097, NM(97), SITE(12990), t20098, uint32_t(2)); }); }), made(SHAPE(101), {has8_13008, TX(1157)})}; invoke(t20095, NM(902), SITE(12991), t20096, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20099[] = {S37_13006, a2_13007, ({ const Value t20100 = S37_13006; ({ const Value t20101[] = {Value(10.0), Value(25.0)}; invoke(t20100, NM(97), SITE(12992), t20101, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t20099, uint32_t(3)); })});
if (truthy(({ const Value t20102 = S37_13006; ({ const Value t20103[] = {Value(0.3)}; invoke(t20102, NM(584), SITE(12993), t20103, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20104[] = {S37_13006, a2_13007, Value(14.0)}; call(G.smoker_5577, undefined, t20104, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t20105 = a2_13007; invoke(t20105, NM(904), SITE(12994), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32071
static Sleeper g1307(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13120 = c[0]; 
Value a2_13121 = ({ const Value t20783 = S37_13120; ({ const Value t20784[] = {({ const Value t20785 = S37_13120; ({ const Value t20786[] = {TX(662), TX(679), TX(708), TX(876)}; invoke(t20785, NM(899), SITE(13407), t20786, uint32_t(4)); }); }), ({ const Value t20787 = S37_13120; ({ const Value t20788[] = {TX(35), TX(32)}; invoke(t20787, NM(899), SITE(13408), t20788, uint32_t(2)); }); })}; invoke(t20783, NM(900), SITE(13409), t20784, uint32_t(2)); }); });
(void)({ const Value t20789 = ({ 0.0; undefined; }); set(a2_13121, NM(10), t20789, SITE(13410)); t20789; });
(void)(co_await Each{({ const Value t20790 = a2_13121; ({ const Value t20791[] = {get(S37_13120, NM(0), SITE(13411)), get(S37_13120, NM(88), SITE(13412)), G.slow_980}; invoke(t20790, NM(898), SITE(13413), t20791, uint32_t(3)); }); })});
Value b_13122 = ({ const Value t20792 = S37_13120; ({ const Value t20793[] = {TX(929), get(S37_13120, NM(0), SITE(13414)), add(get(S37_13120, NM(88), SITE(13415)), Value(0.1)), made(SHAPE(183), {({ const Value t20794 = S37_13120; ({ const Value t20795[] = {TX(1269), TX(339), TX(1270)}; invoke(t20794, NM(899), SITE(13416), t20795, uint32_t(3)); }); })})}; invoke(t20792, NM(907), SITE(13417), t20793, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20796 = a2_13121; ({ const Value t20797[] = {TX(173), Value(1.8)}; invoke(t20796, NM(902), SITE(13418), t20797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20798 = a2_13121; ({ const Value t20799[] = {TX(619), Value(5.0)}; invoke(t20798, NM(902), SITE(13419), t20799, uint32_t(2)); }); })});
Value t0_13123 = get(S37_13120, NM(104), SITE(13420)); Value T4_13124 = ({ const Value t20800 = S37_13120; ({ const Value t20801[] = {Value(30.0), Value(60.0)}; invoke(t20800, NM(97), SITE(13421), t20801, uint32_t(2)); }); });
while (less(Value((num(get(S37_13120, NM(104), SITE(13422))) - num(t0_13123))), T4_13124, 0)) {
(void)(co_await Each{({ const Value t20802 = a2_13121; ({ const Value t20803[] = {TX(1206), Value(8.0)}; invoke(t20802, NM(902), SITE(13423), t20803, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20804 = a2_13121; ({ const Value t20805[] = {TX(619), Value(3.0)}; invoke(t20804, NM(902), SITE(13424), t20805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20806 = a2_13121; ({ const Value t20807[] = {TX(720), Value(3.3)}; invoke(t20806, NM(902), SITE(13425), t20807, uint32_t(2)); }); })});
(void)({ const bool t20808 = true; set(b_13122, NM(908), Value(t20808), SITE(13426)); t20808; });
(void)(co_await Each{({ const Value t20809 = a2_13121; ({ const Value t20810[] = {Value(0.0), G.slow_980}; invoke(t20809, NM(904), SITE(13427), t20810, uint32_t(2)); }); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 32230
static Sleeper g1326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13171 = c[0]; Value d_13172 = c[1]; Value t21114 = c[2]; if (t21114.undef()) t21114 = Value(2.0); Value n3_13173 = t21114; 
(void)({ const bool t21115 = true; set(d_13172, NM(903), Value(t21115), SITE(13622)); t21115; });
{ double i_13174 = 0.0;
for (; less(Value(i_13174), n3_13173, 0); (i_13174 = (i_13174 + 1.0))) {
{
(void)(co_await Each{({ const Value t21117 = d_13172; ({ const Value t21118[] = {({ Value t21121 = get(d_13172, NM(0), SITE(13623)); add(t21121, ({ const Value t21119 = S37_13171; ({ const Value t21120[] = {Value((-0.9)), Value(0.9)}; invoke(t21119, NM(97), SITE(13624), t21120, uint32_t(2)); }); })); }), ({ Value t21124 = get(d_13172, NM(88), SITE(13625)); add(t21124, ({ const Value t21122 = S37_13171; ({ const Value t21123[] = {Value((-0.2)), Value(0.2)}; invoke(t21122, NM(97), SITE(13626), t21123, uint32_t(2)); }); })); }), made(SHAPE(175), {Value(0.7)})}; invoke(t21117, NM(898), SITE(13627), t21118, uint32_t(3)); }); })});
(void)({ const double t21125 = 1.0; set(d_13172, NM(738), Value(t21125), SITE(13628)); t21125; });
(void)(co_await Each{({ const Value t21126 = S37_13171; ({ const Value t21127[] = {({ const Value t21128 = S37_13171; ({ const Value t21129[] = {Value(0.8), Value(2.2)}; invoke(t21128, NM(97), SITE(13629), t21129, uint32_t(2)); }); })}; invoke(t21126, NM(835), SITE(13630), t21127, uint32_t(1)); }); })});
(void)({ const double t21130 = 0.0; set(d_13172, NM(738), Value(t21130), SITE(13631)); t21130; });
}
} }
co_return undefined;
}
Value w1326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 32313
static Sleeper g1332(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13196 = c[0]; Value a2_13197 = c[1]; Value b_13198 = c[2]; Value secs_13199 = c[3]; 
(void)({ const Value t21218 = a2_13197; ({ const Value t21219[] = {b_13198}; invoke(t21218, NM(70), SITE(13698), t21219, uint32_t(1)); }); });
(void)({ const Value t21220 = b_13198; ({ const Value t21221[] = {a2_13197}; invoke(t21220, NM(70), SITE(13699), t21221, uint32_t(1)); }); });
Value t_13200 = secs_13199; Value who4_13201 = Value(0.0);
while (less(t_13200, Value(0.0), 1)) {
{
Value s2_13202 = ({ const Value t21222 = S37_13196; ({ const Value t21223[] = {Value(2.0), Value(5.0)}; invoke(t21222, NM(97), SITE(13700), t21223, uint32_t(2)); }); });
(void)(t_13200 = Value((num(t_13200) - num(s2_13202))));
const Value t21224 = listOf((truthy(who4_13201) ? listed({a2_13197, b_13198}) : listed({b_13198, a2_13197}))); Value p_13203 = element(t21224, 0.0); Value q2_13204 = element(t21224, 1.0);
(void)(who4_13201 = Value(!truthy(who4_13201)));
(void)({ const Value t21225 = TX(48); set(p_13203, NM(95), t21225, SITE(13701)); t21225; });
(void)({ const Value t21228 = ({ const Value t21226 = S37_13196; ({ const Value t21227[] = {TX(50), TX(931), TX(752), TX(51)}; invoke(t21226, NM(899), SITE(13702), t21227, uint32_t(4)); }); }); set(q2_13204, NM(95), t21228, SITE(13703)); t21228; });
(void)({ const double t21230 = ({ const double t21229 = 0.0; set(q2_13204, NM(104), Value(t21229), SITE(13704)); t21229; }); set(p_13203, NM(104), Value(t21230), SITE(13705)); t21230; });
if (truthy(({ const Value t21231 = S37_13196; ({ const Value t21232[] = {Value(0.18)}; invoke(t21231, NM(584), SITE(13706), t21232, uint32_t(1)); }); }))) {
{
(void)({ const Value t21233 = TX(721); set(q2_13204, NM(95), t21233, SITE(13707)); t21233; });
(void)({ const Value t21234 = S37_13196; ({ const Value t21235[] = {(truthy(get(q2_13204, NM(118), SITE(13708))) ? TX(1024) : TX(722)), Value((-20.0)), q2_13204}; invoke(t21234, NM(882), SITE(13709), t21235, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t21236 = S37_13196; ({ const Value t21237[] = {s2_13202}; invoke(t21236, NM(835), SITE(13710), t21237, uint32_t(1)); }); })});
}
}
(void)({ const Value t21239 = ({ const Value t21238 = TX(51); set(b_13198, NM(95), t21238, SITE(13711)); t21238; }); set(a2_13197, NM(95), t21239, SITE(13712)); t21239; });
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33678
static Sleeper g1363(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_13329 = c.fn->held_()[0]; Box* t_13330 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_13328 = c.fn->held_()[2];  
while (!truthy(get(r_13329, NM(450), SITE(14206)))) {
{
(void)(t_13330->v = ({ Value t22023 = t_13330->v; add(t22023, (co_await Rest{undefined})); }));
(void)({ const Value t22025 = ({ Value t22024 = get(S37_13328, NM(0), SITE(14207)); add(t22024, Value((0.05 * std::sin((num(t_13330->v) * 7.0))))); }); set(r_13329, NM(0), t22025, SITE(14208)); t22025; });
}
}
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33881
Value w1395(const Call& c) { (void)c;     Value a2_13400 = c[0]; 
return ({ const Value t22484 = a2_13400; ({ const Value t22485[] = {TX(672), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22484, NM(902), SITE(14522), t22485, uint32_t(3)); }); });
}
// function 33916
Value w1403(const Call& c) { (void)c;   const Value S37_13416 = c.fn->held_()[0];  Value a2_13423 = c[0]; 
return ({ const Value t22578 = a2_13423; ({ const Value t22579[] = {({ const Value t22580 = S37_13416; ({ const Value t22581[] = {TX(1105), TX(779), TX(1321)}; invoke(t22580, NM(899), SITE(14582), t22581, uint32_t(3)); }); }), Value(7.0)}; invoke(t22578, NM(902), SITE(14583), t22579, uint32_t(2)); }); });
}
// function 33953
Value w1411(const Call& c) { (void)c;     Value a2_13436 = c[0]; 
return ({ const Value t22668 = a2_13436; ({ const Value t22669[] = {TX(805), Value(2.2)}; invoke(t22668, NM(902), SITE(14640), t22669, uint32_t(2)); }); });
}
// moto 41734
Value f1560(Value st4_14641) { Globals& G = *now_; 
const Value t25185 = listOf(({ const Value t25183 = ({ const Value t25181 = ({ const Value t25179 = st4_14641; ({ const Value t25180[] = {Value(5.0)}; invoke(t25179, NM(197), SITE(16475), t25180, uint32_t(1)); }); }); ({ const Value t25182[] = {TX(1387)}; invoke(t25181, NM(45), SITE(16476), t25182, uint32_t(1)); }); }); ({ const Value t25184[] = {Value(function(w1561, "", 1, {}, 2))}; invoke(t25183, NM(41), SITE(16477), t25184, uint32_t(1)); }); })); Value a2_14642 = element(t25185, 0.0); Value rim4_14643 = element(t25185, 1.0); Value disc_14644 = element(t25185, 2.0); Value hub2_14645 = element(t25185, 3.0); Value laced_14646 = ({ const Value t25186 = a2_14642; ({ const Value t25187[] = {TX(1397)}; invoke(t25186, NM(331), SITE(16478), t25187, uint32_t(1)); }); }); double n3_14647 = (truthy(laced_14646) ? num(element(({ const Value t25188 = a2_14642; ({ const Value t25189[] = {TX(190)}; invoke(t25188, NM(45), SITE(16479), t25189, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_14648 = construct(global(NM(348), SITE(16480)), nullptr, uint32_t(0)); Value hole3_14649 = construct(global(NM(348), SITE(16481)), nullptr, uint32_t(0)); const Value t25193 = listOf(({ const Value t25191 = ({ const Value t25190 = hub2_14645; truthy(t25190) ? t25190 : TX(1398); }); ({ const Value t25192[] = {TX(25)}; invoke(t25191, NM(45), SITE(16482), t25192, uint32_t(1)); }); })); Value hr_14650 = element(t25193, 0.0); Value t25194 = element(t25193, 1.0); if (t25194.undef()) t25194 = TX(1399); Value hm_14651 = t25194; Value p_14652 = construct(global(NM(348), SITE(16483)), nullptr, uint32_t(0)); Value q2_14653 = construct(global(NM(348), SITE(16484)), nullptr, uint32_t(0));
if (truthy(laced_14646)) {
{ double i_14655 = 0.0;
for (; (i_14655 < n3_14647); (i_14655 = (i_14655 + 1.0))) {
{
double t_14656 = (({ double t25196 = i_14655; (t25196 * G.TAU21_1139); }) / n3_14647); double g_14657 = ((Jmod(i_14655, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_14658 = 0.2; double b_14659 = (t_14656 + (g_14657 * 0.98));
(void)({ const Value t25197 = p_14652; ({ const Value t25198[] = {Value((h4_14658 * std::cos(b_14659))), Value((h4_14658 * std::sin(b_14659)))}; invoke(t25197, NM(148), SITE(16485), t25198, uint32_t(2)); }); });
(void)({ const Value t25199 = p_14652; ({ const Value t25200[] = {Value((0.95 * std::cos(t_14656))), Value((0.95 * std::sin(t_14656)))}; invoke(t25199, NM(147), SITE(16486), t25200, uint32_t(2)); }); });
if ((Jmod(i_14655, 4.0) == 0.0)) {
{
(void)({ const Value t25201 = q2_14653; ({ const Value t25202[] = {Value((0.1 * std::cos(t_14656))), Value((0.1 * std::sin(t_14656)))}; invoke(t25201, NM(148), SITE(16487), t25202, uint32_t(2)); }); });
(void)({ const Value t25203 = q2_14653; ({ const Value t25204[] = {Value((0.95 * std::cos(t_14656))), Value((0.95 * std::sin(t_14656)))}; invoke(t25203, NM(147), SITE(16488), t25204, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t25205 = plate5_14648; ({ const Value t25206[] = {Value(1.0), Value(0.0)}; invoke(t25205, NM(148), SITE(16489), t25206, uint32_t(2)); }); });
(void)({ const Value t25207 = plate5_14648; ({ const Value t25208[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t25207, NM(158), SITE(16490), t25208, uint32_t(5)); }); });
(void)({ const Value t25209 = plate5_14648; invoke(t25209, NM(146), SITE(16491), nullptr, uint32_t(0)); });
(void)f1535(plate5_14648, hole3_14649, element(({ const Value t25212 = ({ const Value t25210 = a2_14642; ({ const Value t25211[] = {Value(5.0)}; invoke(t25210, NM(197), SITE(16492), t25211, uint32_t(1)); }); }); ({ const Value t25213[] = {TX(477)}; invoke(t25212, NM(45), SITE(16493), t25213, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1535(p_14652, q2_14653, ({ const Value t25214 = a2_14642; ({ const Value t25215[] = {Value(5.0)}; invoke(t25214, NM(197), SITE(16494), t25215, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t25216 = global(NM(2), SITE(16495)); ({ const Value t25217[] = {listed({p_14652, q2_14653, Value(0.0)}), made(SHAPE(298), {made(SHAPE(299), {laced_14646, Value(n3_14647), plate5_14648, ({ const Value t25219 = ({ const Value t25218[] = {rim4_14643}; call(global(NM(1057), SITE(16496)), undefined, t25218, uint32_t(1)); }); truthy(t25219) ? t25219 : Value(1.6); }), element(({ const Value t25221 = ({ const Value t25220 = rim4_14643; truthy(t25220) ? t25220 : TX(26); }); ({ const Value t25222[] = {TX(25)}; invoke(t25221, NM(45), SITE(16497), t25222, uint32_t(1)); }); }), 1.0), (truthy(disc_14644) ? ({ const Value t25225 = ({ const Value t25223 = disc_14644; ({ const Value t25224[] = {TX(25)}; invoke(t25223, NM(45), SITE(16498), t25224, uint32_t(1)); }); }); ({ const Value t25226[] = {global(NM(1024), SITE(16499))}; invoke(t25225, NM(41), SITE(16500), t25226, uint32_t(1)); }); }) : null), Value(num(hr_14650)), hm_14651})})}; invoke(t25216, NM(406), SITE(16501), t25217, uint32_t(2)); }); });
}
// dir 41780
double f1565(Value i_14678, Value q2_14663) { 
Value a2_14679 = element(q2_14663, Jmax(0.0, (num(i_14678) - 1.0))); Value b_14680 = element(q2_14663, ({ double t25262 = (num(lengthOf(q2_14663, SITE(16516))) - 1.0); Jmin(t25262, num(add(i_14678, Value(1.0)))); }));
return ({ double t25265 = ({ Value t25263 = element(b_14680, 1.0); (num(t25263) - num(element(a2_14679, 1.0))); }); std::atan2(t25265, ({ Value t25264 = element(b_14680, 0.0); (num(t25264) - num(element(a2_14679, 0.0))); })); });
}
// recipe 44819
Value f1670(Value o_15691, Value q2_15692, Value out8_15693) { Globals& G = *now_; if (missing(out8_15693)) out8_15693 = Value(object()); 
const Value t27838 = q2_15692; needObject(t27838); Value land_15694 = get(t27838, NM(63), SITE(18156)); Value seed2_15695 = get(t27838, NM(86), SITE(18157)); Value s2_15696 = get(t27838, NM(64), SITE(18158)); Value t_15697 = get(t27838, NM(104), SITE(18159)); Value t27839 = get(t27838, NM(231), SITE(18160)); if (t27839.undef()) t27839 = Value(200.0); Value day17_15698 = t27839; Value t27840 = get(t27838, NM(373), SITE(18161)); if (t27840.undef()) t27840 = Value(0.87); Value lat2_15699 = t27840; Value t27841 = get(t27838, NM(298), SITE(18162)); if (t27841.undef()) t27841 = Value(30.0); Value el2_15700 = t27841; Value c2_15701 = ({ const Value t27842[] = {({ const Value t27843 = get(o_15691, NM(171), SITE(18163)); !t27843.none() ? t27843 : Value(0.0); })}; call(G.clamp_25, undefined, t27842, uint32_t(1)); }); Value R3_15702 = ({ const Value t27844 = get(q2_15692, NM(355), SITE(18164)); truthy(t27844) ? t27844 : Value(object()); }); Value sere_15704 = f1671(TX(1576), R3_15702); double h4_15705 = Jmod((Jmod(num(t_15697), 24.0) + 24.0), 24.0); double doy_15706 = ({ double t27847 = ({ double t27846 = ({ Value t27845 = add(day17_15698, Value((num(t_15697) / 24.0))); Jmod(num(t27845), G.YEAR_1257); }); (t27846 + G.YEAR_1257); }); Jmod(t27847, G.YEAR_1257); }); bool south_15707 = less(lat2_15699, Value(0.0), 0); Value T4_15708 = add(Value((num(day17_15698) * 24.0)), t_15697); Value temp_15709 = ({ const Value t27848 = get(o_15691, NM(84), SITE(18165)); !t27848.none() ? t27848 : Value(15.0); }); Value rain2_15710 = ({ const Value t27849[] = {({ const Value t27851 = ({ const Value t27850 = get(o_15691, NM(67), SITE(18166)); !t27850.none() ? t27850 : get(o_15691, NM(83), SITE(18167)); }); !t27851.none() ? t27851 : Value(0.0); })}; call(G.clamp_25, undefined, t27849, uint32_t(1)); }); Value fit3_15711 = ({ const Value t27852 = element(G.FIT_1261, land_15694); truthy(t27852) ? t27852 : get(G.FIT_1261, NM(516), SITE(18168)); });
double summer3_15712 = (0.5 - (0.5 * std::cos(({ double t27853 = ((doy_15706 - (south_15707 ? 202.0 : 20.0)) / G.YEAR_1257); (t27853 * G.TAU24_1255); })))); Value warm14_15713 = ({ const Value t27854[] = {temp_15709, Value(5.0), Value(21.0)}; call(G.ease_28, undefined, t27854, uint32_t(3)); }); double grow3_15714 = ({ double t27856 = (num(({ const Value t27855[] = {Value(h4_15705)}; call(G.day__1263, undefined, t27855, uint32_t(1)); })) * num(warm14_15713)); (t27856 * (1.0 - (0.2 * num(sere_15704)))); }); double late_15715 = ({ double t27861 = ({ Value t27859 = ({ const Value t27857[] = {Value(h4_15705), Value(11.8), Value(15.0)}; call(G.ease_28, undefined, t27857, uint32_t(3)); }); (num(t27859) * (1.0 - num(({ const Value t27858[] = {Value(h4_15705), Value(20.5), Value(23.6)}; call(G.ease_28, undefined, t27858, uint32_t(3)); })))); }); (t27861 * num(({ const Value t27860[] = {temp_15709, Value(12.0), Value(24.0)}; call(G.ease_28, undefined, t27860, uint32_t(3)); }))); }); Value sea_15716 = f1671(TX(192), R3_15702); double low__15717 = (equal(land_15694, TX(19)) ? 0.7 : (equal(land_15694, TX(11)) ? (0.7 - (0.45 * num(sere_15704))) : 0.0)); Value crag2_15718 = ({ const Value t27862[] = {Value(low__15717), Value(0.7), f1671(TX(1577), R3_15702)}; call(G.mix_26, undefined, t27862, uint32_t(3)); }); Value hills4_15719 = ({ const Value t27863[] = {crag2_15718, Value(1.0), f1671(TX(168), R3_15702)}; call(G.mix_26, undefined, t27863, uint32_t(3)); }); Value wind_15720 = ({ const Value t27864[] = {Value((num(({ const Value t27865 = get(o_15691, NM(293), SITE(18169)); !t27865.none() ? t27865 : Value(3.0); })) / 12.0))}; call(G.clamp_25, undefined, t27864, uint32_t(1)); }); double frost_15721 = (1.0 - num(({ const Value t27866[] = {temp_15709, Value((-3.0)), Value(8.0)}; call(G.ease_28, undefined, t27866, uint32_t(3)); })));
Value own8_15722 = made(SHAPE(310), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_15714))), Value(((0.22 + (1.5 * grow3_15714)) + (0.5 * num(sea_15716)))), Value((0.2 + (1.2 * grow3_15714))), Value((0.05 + ((1.3 * grow3_15714) * (0.4 + (0.6 * summer3_15712))))), Value((0.15 + ((0.8 * num(warm14_15713)) * (0.4 + (0.6 * summer3_15712))))), Value(((1.9 * late_15715) * (((equal(land_15694, TX(10)) || equal(land_15694, TX(41))) || equal(land_15694, TX(60))) ? (0.25 + (0.75 * summer3_15712)) : (summer3_15712 * summer3_15712)))), Value((1.1 - (0.3 * grow3_15714))), Value(1.0), Value((((1.1 - (0.4 * grow3_15714)) + (0.5 * num(sea_15716))) + (0.3 * frost_15721))), Value((({ double t27867 = (1.05 + (0.4 * num(sea_15716))); (t27867 + (0.3 * num(wind_15720))); }) - (0.25 * grow3_15714))), Value(({ double t27873 = (0.55 + (0.7 * ({ double t27872 = ({ Value t27870 = ({ const Value t27868[] = {Value(h4_15705), Value(4.0), Value(5.5)}; call(G.ease_28, undefined, t27868, uint32_t(3)); }); (num(t27870) * (1.0 - num(({ const Value t27869[] = {Value(h4_15705), Value(8.0), Value(10.0)}; call(G.ease_28, undefined, t27869, uint32_t(3)); })))); }); Jmax(t27872, num(({ const Value t27871[] = {Value(h4_15705), Value(16.0), Value(18.5)}; call(G.ease_28, undefined, t27871, uint32_t(3)); }))); }))); (t27873 + (0.3 * num(sea_15716))); })), Value(((0.3 + (0.75 * grow3_15714)) + (0.25 * num(wind_15720)))), Value((0.1 + ((((0.9 * late_15715) + (0.3 * num(wind_15720))) * (0.35 + (0.65 * summer3_15712))) * num(warm14_15713)))), Value((0.7 + (0.6 * frost_15721))), Value(({ double t27874 = (0.25 + (0.9 * num(hills4_15719))); (t27874 * (0.55 + (0.8 * num(wind_15720)))); })), Value((0.4 + (0.4 * num(wind_15720)))), Value((((({ double t27877 = (1.5 * num(({ const Value t27875[] = {Value(h4_15705), Value(4.5), Value(7.0)}; call(G.ease_28, undefined, t27875, uint32_t(3)); }))); (t27877 * (1.0 - num(({ const Value t27876[] = {Value(h4_15705), Value(11.0), Value(14.5)}; call(G.ease_28, undefined, t27876, uint32_t(3)); })))); }) * summer3_15712) * num(warm14_15713)) + 0.12)), Value((((0.1 + ({ double t27880 = (1.25 * num(({ const Value t27878[] = {Value(h4_15705), Value(15.5), Value(18.5)}; call(G.ease_28, undefined, t27878, uint32_t(3)); }))); (t27880 * (1.0 - num(({ const Value t27879[] = {Value(h4_15705), Value(21.5), Value(23.5)}; call(G.ease_28, undefined, t27879, uint32_t(3)); })))); })) * summer3_15712) * num(warm14_15713)))});
(void)({ const Value t27881 = own8_15722; const Value t27883 = get(t27881, NM(1152), SITE(18170)); const double t27884 = (num(t27883) * (1.0 - (0.6 * num(sere_15704)))); set(t27881, NM(1152), Value(t27884), SITE(18171)); t27884; });
(void)({ const Value t27885 = own8_15722; const Value t27887 = get(t27885, NM(1148), SITE(18172)); const double t27888 = (num(t27887) * (1.0 - (0.5 * num(sere_15704)))); set(t27885, NM(1148), Value(t27888), SITE(18173)); t27888; });
if (equal(land_15694, TX(41))) {
{
(void)({ const Value t27889 = own8_15722; const Value t27891 = get(t27889, NM(1152), SITE(18174)); const double t27892 = (num(t27891) * (1.0 + (3.0 * num(sea_15716)))); set(t27889, NM(1152), Value(t27892), SITE(18175)); t27892; });
(void)({ const Value t27893 = own8_15722; const Value t27895 = get(t27893, NM(1148), SITE(18176)); const double t27896 = (num(t27895) * (1.0 + (1.5 * num(sea_15716)))); set(t27893, NM(1148), Value(t27896), SITE(18177)); t27896; });
(void)({ const Value t27897 = own8_15722; const Value t27899 = get(t27897, NM(1145), SITE(18178)); const double t27900 = (num(t27899) * (1.0 - (0.9 * num(sea_15716)))); set(t27897, NM(1145), Value(t27900), SITE(18179)); t27900; });
(void)({ const Value t27901 = own8_15722; const Value t27903 = get(t27901, NM(1143), SITE(18180)); const double t27904 = (num(t27903) * (1.0 - (0.85 * num(sea_15716)))); set(t27901, NM(1143), Value(t27904), SITE(18181)); t27904; });
}
}
Value w_15723 = ({ const Value t27906 = out8_15693; Value t27905 = get(t27906, NM(30), SITE(18182)); if (!truthy(t27905)) { t27905 = Value(object()); set(t27906, NM(30), t27905, SITE(18183)); } t27905; });
double sum5_15724 = 0.0;
{ double i_15737 = 0.0;
for (; ({ double t27908 = i_15737; less(Value(t27908), lengthOf(G.NAMES3_1259, SITE(18184)), 0); }); (i_15737 = (i_15737 + 1.0))) {
{
Value k_15738 = ({ Value t27909 = G.NAMES3_1259; element(t27909, i_15737); }); double n3_15739 = ({ double t27914 = (0.68 * num(({ const Value t27910[] = {seed2_15695, Value((3000.0 + i_15737)), Value(({ double t27911 = (num(s2_15696) / G.WAY_1265); (t27911 + (num(T4_15708) * G.HOURS_1266)); }))}; call(G.noise_30, undefined, t27910, uint32_t(3)); }))); (t27914 + (0.42 * num(({ const Value t27912[] = {seed2_15695, Value((3040.0 + i_15737)), Value(({ double t27913 = (num(s2_15696) / (G.WAY_1265 * 0.43)); (t27913 - ((num(T4_15708) * G.HOURS_1266) * 1.3)); }))}; call(G.noise_30, undefined, t27912, uint32_t(3)); })))); }); double v_15740 = ({ double t27919 = (({ double t27918 = ({ Value t27916 = ({ const Value t27915 = element(fit3_15711, k_15738); !t27915.none() ? t27915 : Value(1.0); }); (num(t27916) * num(element(own8_15722, k_15738))); }); (t27918 * num(add(Value(0.004), ({ const Value t27917[] = {c2_15701, get(element(G.SKIES_1258, k_15738), NM(110), SITE(18185))}; call(G.bell2_1262, undefined, t27917, uint32_t(2)); })))); }) * std::exp((1.75 * n3_15739))); Jpow(t27919, G.SHARP2_1264); });
(void)({ const double t27920 = v_15740; put(w_15723, k_15738, Value(t27920)); t27920; });
(void)(sum5_15724 = (sum5_15724 + v_15740));
}
} }
Value a2_15725 = ({ const Value t27922 = out8_15693; Value t27921 = get(t27922, NM(75), SITE(18186)); if (!truthy(t27921)) { t27921 = Value(object()); set(t27922, NM(75), t27921, SITE(18187)); } t27921; });
for (Walk t27923(G.OF_1260); t27923.next();) { Value k_15741 = t27923.now();
(void)({ const double t27924 = 0.0; put(a2_15725, k_15741, Value(t27924)); t27924; });
}
Value top2_15726 = TX(1578); double most_15727 = 0.0;
for (Walk t27925(G.NAMES3_1259); t27925.next();) { Value k_15742 = t27925.now();
{
double v_15743 = ({ const Value t27926 = w_15723; const Value t27927 = k_15742; const Value t27928 = element(t27926, t27927); const double t27929 = (num(t27928) / sum5_15724); put(t27926, t27927, Value(t27929)); t27929; });
if ((v_15743 > most_15727)) {
{
(void)(most_15727 = v_15743);
(void)(top2_15726 = k_15742);
}
}
Value e_15744 = element(G.SKIES_1258, k_15742);
for (Keys t27930(e_15744); t27930.next();) { Value m3_15745 = t27930.now();
if (!equal(m3_15745, TX(1579))) {
(void)({ const Value t27931 = a2_15725; const Value t27932 = m3_15745; const Value t27933 = element(t27931, t27932); const Value t27934 = add(t27933, Value((v_15743 * num(element(e_15744, m3_15745))))); put(t27931, t27932, t27934); t27934; });
}
}
}
}
Value wet6_15728 = ({ const Value t27935[] = {rain2_15710, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t27935, uint32_t(3)); }); double dry6_15729 = (1.0 - num(wet6_15728));
for (Walk t27936(G.OF_1260); t27936.next();) { Value k_15746 = t27936.now();
(void)({ const Value t27937 = a2_15725; const Value t27938 = k_15746; const Value t27939 = element(t27937, t27938); const double t27940 = (num(t27939) * num((((equal(k_15746, TX(1581)) || equal(k_15746, TX(1582))) || equal(k_15746, TX(1583))) ? Value(1.0) : ((equal(k_15746, TX(1580)) || equal(k_15746, TX(1574))) ? ({ const Value t27941[] = {Value(1.0), Value(0.35), wet6_15728}; call(G.mix_26, undefined, t27941, uint32_t(3)); }) : Value((dry6_15729 * num(({ const Value t27942[] = {Value(1.0), Value(0.6), wet6_15728}; call(G.mix_26, undefined, t27942, uint32_t(3)); })))))))); put(t27937, t27938, Value(t27940)); t27940; });
}
(void)({ const double t27944 = ({ Value t27943 = get(a2_15725, NM(103), SITE(18188)); Jmax(num(t27943), (0.9 * num(wet6_15728))); }); set(a2_15725, NM(103), Value(t27944), SITE(18189)); t27944; });
(void)({ const double t27947 = ({ double t27946 = ({ Value t27945 = get(a2_15725, NM(1126), SITE(18190)); (num(t27945) * (1.0 - (0.3 * num(wet6_15728)))); }); Jmax(t27946, (0.55 * num(wet6_15728))); }); set(a2_15725, NM(1126), Value(t27947), SITE(18191)); t27947; });
(void)({ const double t27951 = ({ Value t27950 = get(a2_15725, NM(1127), SITE(18192)); Jmax(num(t27950), ({ double t27949 = (0.7 * num(wet6_15728)); (t27949 * (1.0 - num(({ const Value t27948[] = {rain2_15710, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t27948, uint32_t(3)); })))); })); }); set(a2_15725, NM(1127), Value(t27951), SITE(18193)); t27951; });
if (less(get(o_15691, NM(1145), SITE(18194)), Value(0.02), 1)) {
(void)({ const double t27956 = ({ Value t27955 = get(a2_15725, NM(1156), SITE(18195)); Jmax(num(t27955), ({ double t27954 = (0.8 * num(({ const Value t27952[] = {get(o_15691, NM(1145), SITE(18196))}; call(G.clamp_25, undefined, t27952, uint32_t(1)); }))); (t27954 * (1.0 - num(({ const Value t27953[] = {c2_15701, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t27953, uint32_t(3)); })))); })); }); set(a2_15725, NM(1156), Value(t27956), SITE(18197)); t27956; });
}
(void)({ const double t27970 = ({ double t27969 = ({ Value t27964 = get(a2_15725, NM(1157), SITE(18198)); double t27965 = (0.95 * num(({ const Value t27957[] = {rain2_15710, Value(0.08), Value(0.45)}; call(G.ease_28, undefined, t27957, uint32_t(3)); }))); double t27966 = (0.8 * num(({ const Value t27958[] = {({ const Value t27959 = get(o_15691, NM(1145), SITE(18199)); !t27959.none() ? t27959 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t27958, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t27964), t27965), t27966), ({ double t27963 = (0.7 * num(({ const Value t27960[] = {({ const Value t27961 = get(o_15691, NM(293), SITE(18200)); !t27961.none() ? t27961 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_28, undefined, t27960, uint32_t(3)); }))); (t27963 * num(({ const Value t27962[] = {c2_15701, Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t27962, uint32_t(3)); }))); })); }); (t27969 * (1.0 - num(({ const Value t27967[] = {({ const Value t27968 = get(o_15691, NM(175), SITE(18201)); !t27968.none() ? t27968 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t27967, uint32_t(3)); })))); }); set(a2_15725, NM(1157), Value(t27970), SITE(18202)); t27970; });
Value heap5_15730 = ({ const Value t27971[] = {Value(0.35), Value(1.0), Value(({ double t27973 = (0.6 * num(sea_15716)); Jmax(Jmax(grow3_15714, t27973), (0.55 * num(({ const Value t27972[] = {c2_15701, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t27972, uint32_t(3)); })))); }))}; call(G.mix_26, undefined, t27971, uint32_t(3)); });
(void)({ const Value t27974 = a2_15725; const Value t27976 = get(t27974, NM(1158), SITE(18203)); const double t27977 = (num(t27976) * num(heap5_15730)); set(t27974, NM(1158), Value(t27977), SITE(18204)); t27977; });
(void)({ const Value t27978 = a2_15725; const Value t27980 = get(t27978, NM(1159), SITE(18205)); const double t27981 = (num(t27980) * num(heap5_15730)); set(t27978, NM(1159), Value(t27981), SITE(18206)); t27981; });
(void)({ const Value t27982 = a2_15725; const Value t27984 = get(t27982, NM(1160), SITE(18207)); const double t27985 = (num(t27984) * ({ Value t27987 = ({ const Value t27986[] = {el2_15700, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t27986, uint32_t(3)); }); (num(t27987) * ((equal(land_15694, TX(41)) || equal(land_15694, TX(60))) ? 0.4 : 1.0)); })); set(t27982, NM(1160), Value(t27985), SITE(18208)); t27985; });
double calm2_15731 = (1.0 - num(({ const Value t27988[] = {({ const Value t27990 = ({ const Value t27989 = get(o_15691, NM(737), SITE(18209)); !t27989.none() ? t27989 : get(o_15691, NM(293), SITE(18210)); }); !t27990.none() ? t27990 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t27988, uint32_t(3)); }))); double dawn_15732 = ({ Value t27993 = ({ const Value t27991[] = {Value(h4_15705), Value(2.5), Value(5.5)}; call(G.ease_28, undefined, t27991, uint32_t(3)); }); (num(t27993) * (1.0 - num(({ const Value t27992[] = {Value(h4_15705), Value((8.4 + (2.0 * frost_15721))), Value((10.4 + (2.2 * frost_15721)))}; call(G.ease_28, undefined, t27992, uint32_t(3)); })))); }); double eve6_15733 = ({ double t27996 = (num(({ const Value t27994[] = {Value(h4_15705), Value(20.0), Value(22.5)}; call(G.ease_28, undefined, t27994, uint32_t(3)); })) * 0.4); (t27996 + ((h4_15705 < 3.0) ? (0.4 * (1.0 - num(({ const Value t27995[] = {Value(h4_15705), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t27995, uint32_t(3)); })))) : 0.0)); }); Value chance_15734 = ({ const Value t27997[] = {({ Value t28001 = ({ const Value t27998[] = {seed2_15695, Value(3090.0), Value(({ double t27999 = (num(s2_15696) / 26000.0); (t27999 + (num(T4_15708) * 0.11)); }))}; call(G.noise_30, undefined, t27998, uint32_t(3)); }); add(t28001, Value((0.25 * (1.0 - num(({ const Value t28000[] = {temp_15709, Value(4.0), Value(16.0)}; call(G.ease_28, undefined, t28000, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_28, undefined, t27997, uint32_t(3)); }); Value damp_15735 = ({ const Value t28002[] = {Value((equal(land_15694, TX(11)) ? 0.45 : 1.0)), Value(0.06), sere_15704}; call(G.mix_26, undefined, t28002, uint32_t(3)); });
(void)({ const Value t28024 = ({ const Value t28003[] = {Value(({ double t28023 = ({ double t28019 = ({ double t28006 = (((num(({ const Value t28004[] = {Value((dawn_15732 + eve6_15733))}; call(G.clamp_25, undefined, t28004, uint32_t(1)); })) * calm2_15731) * num(chance_15734)) * num(damp_15735)); (t28006 * (1.0 - num(({ const Value t28005[] = {c2_15701, Value(0.4), Value(0.9)}; call(G.ease_28, undefined, t28005, uint32_t(3)); })))); }); double t28020 = (({ double t28013 = (({ double t28010 = (0.8 * num(({ const Value t28007[] = {({ const Value t28008 = get(o_15691, NM(468), SITE(18211)); !t28008.none() ? t28008 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28007, uint32_t(3)); }))); (t28010 * (1.0 - num(({ const Value t28009[] = {rain2_15710, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t28009, uint32_t(3)); })))); }) * calm2_15731); (t28013 * num(({ const Value t28011[] = {({ const Value t28012[] = {seed2_15695, Value(3091.0), Value((num(s2_15696) / 15000.0))}; call(G.noise_30, undefined, t28012, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_28, undefined, t28011, uint32_t(3)); }))); }) * num(damp_15735)); Jmax(Jmax(t28019, t28020), ({ double t28018 = (0.75 * num(({ const Value t28014[] = {({ const Value t28015 = get(o_15691, NM(1161), SITE(18212)); !t28015.none() ? t28015 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_28, undefined, t28014, uint32_t(3)); }))); (t28018 * (1.0 - num(({ const Value t28016[] = {({ const Value t28017 = get(o_15691, NM(1161), SITE(18213)); !t28017.none() ? t28017 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t28016, uint32_t(3)); })))); })); }); (t28023 * (1.0 - num(({ const Value t28021[] = {({ const Value t28022 = get(o_15691, NM(1162), SITE(18214)); !t28022.none() ? t28022 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t28021, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t28003, uint32_t(1)); }); set(out8_15693, NM(1128), t28024, SITE(18215)); t28024; });
(void)({ const Value t28036 = ({ const Value t28025[] = {Value(({ double t28035 = ({ double t28031 = ({ double t28029 = ({ double t28027 = ((equal(land_15694, TX(19)) ? 1.0 : (0.5 * num(({ const Value t28026[] = {Value((num(hills4_15719) * 4.0))}; call(G.clamp_25, undefined, t28026, uint32_t(1)); })))) * calm2_15731); (t28027 * (1.0 - num(wet6_15728))); }); (t28029 * (1.0 - num(({ const Value t28028[] = {c2_15701, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t28028, uint32_t(3)); })))); }); (t28031 * num(({ const Value t28030[] = {Value(dawn_15732), Value((1.0 - (0.45 * grow3_15714))), Value(frost_15721)}; call(G.mix_26, undefined, t28030, uint32_t(3)); }))); }); (t28035 * num(({ const Value t28032[] = {add(({ const Value t28033[] = {seed2_15695, Value(3092.0), Value(({ double t28034 = (num(s2_15696) / 40000.0); (t28034 + (num(T4_15708) * 0.05)); }))}; call(G.noise_30, undefined, t28033, uint32_t(3)); }), Value((0.5 * frost_15721))), Value((-0.05)), Value(0.45)}; call(G.ease_28, undefined, t28032, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t28025, uint32_t(1)); }); set(out8_15693, NM(278), t28036, SITE(18216)); t28036; });
{
double ln_15747 = (std::fabs(num(lat2_15699)) / G.RAD4_1256); double week2_15748 = (south_15707 ? std::fabs((Jmod(((doy_15706 - 355.0) + 547.0), G.YEAR_1257) - 182.0)) : std::fabs((doy_15706 - 178.0)));
(void)({ Value t28050 = get(out8_15693, NM(75), SITE(18217)); ({ const double t28049 = ({ double t28048 = ({ double t28045 = ({ double t28043 = ({ double t28041 = ({ Value t28039 = ({ const Value t28037[] = {Value(ln_15747), Value(44.0), Value(49.0)}; call(G.ease_28, undefined, t28037, uint32_t(3)); }); (num(t28039) * (1.0 - num(({ const Value t28038[] = {Value(week2_15748), Value(28.0), Value(46.0)}; call(G.ease_28, undefined, t28038, uint32_t(3)); })))); }); (t28041 * num(({ const Value t28040[] = {Value((-num(el2_15700))), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t28040, uint32_t(3)); }))); }); (t28043 * (1.0 - num(({ const Value t28042[] = {Value((-num(el2_15700))), Value(14.0), Value(17.0)}; call(G.ease_28, undefined, t28042, uint32_t(3)); })))); }); (t28045 * (1.0 - num(({ const Value t28044[] = {c2_15701, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t28044, uint32_t(3)); })))); }); (t28048 * num(({ const Value t28046[] = {({ const Value t28047[] = {seed2_15695, Value(3093.0), Value(((std::floor(((num(T4_15708) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_30, undefined, t28047, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_28, undefined, t28046, uint32_t(3)); }))); }); set(t28050, NM(1163), Value(t28049), SITE(18218)); t28049; }); });
}
(void)({ const double t28056 = ({ Value t28055 = ({ const Value t28051[] = {get(a2_15725, NM(1164), SITE(18219)), Value(0.35), Value(0.7)}; call(G.ease_28, undefined, t28051, uint32_t(3)); }); (num(t28055) * num(({ const Value t28052[] = {({ const Value t28053[] = {seed2_15695, Value(3094.0), Value(({ double t28054 = (num(s2_15696) / 30000.0); (t28054 + (num(T4_15708) * 0.3)); }))}; call(G.noise_30, undefined, t28053, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_28, undefined, t28052, uint32_t(3)); }))); }); set(out8_15693, NM(1165), Value(t28056), SITE(18220)); t28056; });
(void)({ const Value t28057 = top2_15726; set(out8_15693, NM(38), t28057, SITE(18221)); t28057; });
(void)({ const double t28058 = most_15727; set(out8_15693, NM(941), Value(t28058), SITE(18222)); t28058; });
(void)({ const Value t28059 = c2_15701; set(out8_15693, NM(826), t28059, SITE(18223)); t28059; });
return out8_15693;
}
// function 49349
Value w1754(const Call& c) { (void)c;   const Value c2_16291 = c.fn->held_()[0]; Box* e_16366 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_16302 = c.fn->held_()[2]; const Value q2_16289 = c.fn->held_()[3]; const double mid6_16315 = num(c.fn->held_()[4]); const Value dip2_16314 = c.fn->held_()[5]; const Value sd_16312 = c.fn->held_()[6];  Value p_16369 = c[0]; Value i_16370 = c[1]; 
return ({ const Value t29388 = c2_16291; const Value t29389 = element(t29388, (truthy(i_16370) ? TX(89) : TX(90))); ({ const Value t29390[] = {element(p_16369, 0.0), Value(({ Value t29392 = element(p_16369, 1.0); (num(t29392) - (({ Value t29391 = e_16366->v; f1752(t29391, element(p_16369, 3.0), q2_16289, mid6_16315, dip2_16314, sd_16312); }) * num(m3_16302))); }))}; call(t29389, t29388, t29390, uint32_t(2)); }); });
}
// function 49905
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_16695 = c.fn->held_()[0]; const Value world_16681 = c.fn->held_()[1];  Value X_16711 = c[0]; 
return Value(({ Value t29862 = f1788(X_16711, world_16681); (num(t29862) - G.OURS_33); }));
}
// function 49913
Value w1798(const Call& c) { (void)c;   const Value q2_16725 = c.fn->held_()[0];  Value v_16728 = c[0]; Value i_16729 = c[1]; 
return Value((num(v_16728) * num(element(get(q2_16725, NM(166), SITE(19431)), i_16729))));
}
// function 50001
Value w1804(const Call& c) { Globals& G = *now_; (void)c;   const double l_16780 = num(c.fn->held_()[0]);   
return Value((G.LANE_32 * l_16780));
}
// put5 50805
Value f1897(Value o_17416, Value M7_17417, double grey_17289, Value land_17296, Value dusty2_17291, double share__17290) { Globals& G = *now_; 
double g_17418 = (num(({ Value t31053 = ({ Value t31052 = element(o_17416, 0.0); add(t31052, element(o_17416, 1.0)); }); add(t31053, element(o_17416, 2.0)); })) / 3.0); double r_17419 = ({ Value t31055 = ({ const Value t31054[] = {element(o_17416, 0.0), Value(g_17418), Value(grey_17289)}; call(G.mix_26, undefined, t31054, uint32_t(3)); }); (num(t31055) * num(element(M7_17417, 0.0))); }); double e_17420 = ({ Value t31057 = ({ const Value t31056[] = {element(o_17416, 1.0), Value(g_17418), Value(grey_17289)}; call(G.mix_26, undefined, t31056, uint32_t(3)); }); (num(t31057) * num(element(M7_17417, 1.0))); }); double b_17421 = ({ Value t31059 = ({ const Value t31058[] = {element(o_17416, 2.0), Value(g_17418), Value(grey_17289)}; call(G.mix_26, undefined, t31058, uint32_t(3)); }); (num(t31059) * num(element(M7_17417, 2.0))); });
return listed({({ const Value t31060[] = {element(land_17296, 0.0), (truthy(dusty2_17291) ? ({ const Value t31061[] = {Value(r_17419), Value((g_17418 * 0.8)), Value((num(dusty2_17291) * 0.5))}; call(G.mix_26, undefined, t31061, uint32_t(3)); }) : Value(r_17419)), Value(share__17290)}; call(G.mix_26, undefined, t31060, uint32_t(3)); }), ({ const Value t31062[] = {element(land_17296, 1.0), (truthy(dusty2_17291) ? ({ const Value t31063[] = {Value(e_17420), Value((g_17418 * 0.62)), Value((num(dusty2_17291) * 0.5))}; call(G.mix_26, undefined, t31063, uint32_t(3)); }) : Value(e_17420)), Value(share__17290)}; call(G.mix_26, undefined, t31062, uint32_t(3)); }), ({ const Value t31064[] = {element(land_17296, 2.0), (truthy(dusty2_17291) ? ({ const Value t31065[] = {Value(b_17421), Value((g_17418 * 0.4)), Value((num(dusty2_17291) * 0.5))}; call(G.mix_26, undefined, t31065, uint32_t(3)); }) : Value(b_17421)), Value(share__17290)}; call(G.mix_26, undefined, t31064, uint32_t(3)); })});
}
// ribs3 52917
Value f1959(double n3_18271, Value z_18272, double dx_18273, double i0_18274, double N8_18275, Value x02_18276, Value col_18277, Box* c2_17714, Box* Y_17870, Box* SP_17813, Box* B12_17871, Value world_17716, Box* airy2_17809, Box* L2_17771, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
(void)({ const Value t33512 = c2_17714->v; invoke(t33512, NM(141), SITE(21641), nullptr, uint32_t(0)); });
{ Box* i_18278 = box(Value(2.0));
for (bool t33513 = false;; t33513 = true) { if (t33513) { i_18278 = box(i_18278->v); (i_18278->v = Value((num(i_18278->v) + 1.0)));
 } if (!less(i_18278->v, Value((N8_18275 - 2.0)), 0)) break;
{
double up6_18279 = ({ Value t33514 = element(Y_17870->v, i_18278->v); (num(t33514) - num(element(Y_17870->v, (num(i_18278->v) - 1.0)))); }); double dn_18280 = ({ Value t33515 = element(Y_17870->v, add(i_18278->v, Value(1.0))); (num(t33515) - num(element(Y_17870->v, i_18278->v))); });
if ((((up6_18279 < (-0.6)) && (dn_18280 > 0.2)) || ((up6_18279 < (-1.5)) && (dn_18280 > (-0.5))))) {
{
Value X_18281 = add(x02_18276, Value(({ Value t33516 = i_18278->v; (num(t33516) * num(SP_17813->v)); }))); double j_18282 = num(add(Value(i0_18274), i_18278->v)); double l_18283 = ({ Value t33520 = ({ const Value t33517[] = {Value((({ Value t33518 = element(B12_17871->v, i_18278->v); (num(t33518) - num(element(Y_17870->v, i_18278->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp_25, undefined, t33517, uint32_t(3)); }); (num(t33520) * (0.5 + (0.7 * num(({ const Value t33519[] = {get(world_17716, NM(86), SITE(21642)), Value(733.0), Value(j_18282), Value(n3_18271)}; call(G.hash_29, undefined, t33519, uint32_t(4)); }))))); });
double e_18284 = (0.7 + (0.6 * num(({ const Value t33521[] = {get(world_17716, NM(86), SITE(21643)), Value(734.0), Value(j_18282), Value(n3_18271)}; call(G.hash_29, undefined, t33521, uint32_t(4)); }))));

(void)({ const Value t33522 = c2_17714->v; ({ const Value t33523[] = {X_18281, element(Y_17870->v, i_18278->v)}; invoke(t33522, NM(148), SITE(21644), t33523, uint32_t(2)); }); });
(void)f1960(0.1, (0.34 * e_18284), X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.05, 0.52, X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.19, 1.0, X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.23, (0.62 * e_18284), X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.33, 0.74, X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.34, 0.45, X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.5, (0.52 * e_18284), X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
double m3_18286 = num(i_18278->v);
while (((m3_18286 < (N8_18275 - 1.0)) && ({ Value t33525 = add(x02_18276, Value(({ double t33524 = m3_18286; (t33524 * num(SP_17813->v)); }))); less(t33525, add(X_18281, Value((l_18283 * 0.45))), 0); }))) {
(m3_18286 = (m3_18286 + 1.0));
}
(void)({ const Value t33526 = c2_17714->v; ({ const Value t33527[] = {add(x02_18276, Value(({ double t33528 = m3_18286; (t33528 * num(SP_17813->v)); }))), Value(({ Value t33529 = element(Y_17870->v, m3_18286); Jmax(num(t33529), num(element(Y_17870->v, i_18278->v))); }))}; invoke(t33526, NM(147), SITE(21645), t33527, uint32_t(2)); }); });
(void)({ const Value t33530 = c2_17714->v; invoke(t33530, NM(146), SITE(21646), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t33535 = c2_17714->v; ({ const Value t33534 = ({ const Value t33531[] = {({ const Value t33532[] = {col_18277, G.BLACK7_1546, Value(0.5)}; call(G.mixc_1468, undefined, t33532, uint32_t(3)); }), Value(({ double t33533 = (0.17 * (1.0 - f2172(z_18272, st4_17717, here3_17742))); (t33533 * (0.35 + (0.65 * num(get(L2_17771->v, NM(231), SITE(21647)))))); }))}; call(G.css_1467, undefined, t33531, uint32_t(2)); }); set(t33535, NM(49), t33534, SITE(21648)); t33534; }); });
(void)({ const Value t33536 = c2_17714->v; invoke(t33536, NM(143), SITE(21649), nullptr, uint32_t(0)); });
return undefined;
}
// strip4 54736
Value f2080(double d0_19190, double d1_19191, double a2_19192, Box* c2_17714, double z0_19180, Value z1_19181, Box* frost_17801, Value col_19183, Value q2_19179, Value world_17716, Box* land_17732, Box* PX_17750, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; 
(void)({ const Value t36163 = c2_17714->v; invoke(t36163, NM(141), SITE(23159), nullptr, uint32_t(0)); });
{ double i_19193 = 0.0;
for (; (i_19193 <= 8.0); (i_19193 = (i_19193 + 1.0))) {
(void)({ const Value t36165 = c2_17714->v; const Value t36166 = element(t36165, (truthy(i_19193) ? TX(89) : TX(90))); ({ Arr* t36167 = array(1); spread(t36167, f2079(({ const Value t36168[] = {Value(z0_19180), z1_19181, Value((i_19193 / 8.0))}; call(G.mix_26, undefined, t36168, uint32_t(3)); }), d0_19190, z0_19180, q2_19179, world_17716, land_17732, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t36167r = call(t36166, t36165, t36167->a, uint32_t(t36167->n)); keep(t36167); t36167r; }); });
} }
{ double i_19194 = 8.0;
for (; (i_19194 >= 0.0); (i_19194 = (i_19194 - 1.0))) {
(void)({ const Value t36170 = c2_17714->v; ({ Arr* t36171 = array(1); spread(t36171, f2079(({ const Value t36172[] = {Value(z0_19180), z1_19181, Value((i_19194 / 8.0))}; call(G.mix_26, undefined, t36172, uint32_t(3)); }), d1_19191, z0_19180, q2_19179, world_17716, land_17732, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t36171r = invoke(t36170, NM(147), SITE(23160), t36171->a, uint32_t(t36171->n)); keep(t36171); t36171r; }); });
} }
(void)({ const Value t36173 = c2_17714->v; invoke(t36173, NM(146), SITE(23161), nullptr, uint32_t(0)); });
(void)({ Value t36176 = c2_17714->v; ({ const Value t36175 = ({ const Value t36174[] = {f2170(col_19183, Value(0.7), snowy7_17800, white2_17765), Value(a2_19192)}; call(G.css_1467, undefined, t36174, uint32_t(2)); }); set(t36176, NM(49), t36175, SITE(23162)); t36175; }); });
(void)({ const Value t36177 = c2_17714->v; invoke(t36177, NM(143), SITE(23163), nullptr, uint32_t(0)); });
return undefined;
}
// function 61229
Value w2439(const Call& c) { (void)c;   const double w_21386 = num(c.fn->held_()[0]); const double h4_21385 = num(c.fn->held_()[1]);  Value K3_21389 = c[0]; Value P15_21390 = c[1]; 
return ({ const Value t40784 = P15_21390; ({ const Value t40785[] = {Value(7.0), Value(function(w2440, "", 1, {Value(w_21386), Value(h4_21385), K3_21389}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t40784, NM(226), SITE(26062), t40785, uint32_t(4)); }); });
}
// rocks 61951
Value f2459(Value K_21472, Value n3_21473, Value z_21474, Value i0_21475, Value N8_21476, Value x02_21477, Value dx_21478, Value SP_21479, Value Y_21480) { Globals& G = *now_; 
Value deep4_21481 = ({ const Value t40945 = get(({ Value t40943 = get(K_21472, NM(351), SITE(26161)); element(t40943, get(K_21472, NM(352), SITE(26162))); }), NM(1514), SITE(26163)); truthy(t40945) ? t40945 : get(({ Value t40944 = get(K_21472, NM(351), SITE(26164)); element(t40944, get(K_21472, NM(354), SITE(26165))); }), NM(1514), SITE(26166)); });
if (((!truthy(deep4_21481) || less(z_21474, Value(150.0), 0)) || less(z_21474, Value(20000.0), 1))) {
return undefined;
}
const Value t40946 = K_21472; needObject(t40946); Value c2_21482 = get(t40946, NM(110), SITE(26167)); Value css11_21483 = get(t40946, NM(198), SITE(26168)); Value mixc14_21484 = get(t40946, NM(199), SITE(26169)); Value L2_21485 = get(t40946, NM(154), SITE(26170)); Value world_21486 = get(t40946, NM(101), SITE(26171)); Value tone3_21487 = get(t40946, NM(256), SITE(26172)); Value sd_21488 = get(world_21486, NM(86), SITE(26173)); double m3_21489 = ({ Value t40947 = get(K_21472, NM(166), SITE(26174)); (num(t40947) / num(add(z_21474, get(K_21472, NM(257), SITE(26175))))); }); Value on13_21490 = ({ const Value t40948[] = {K_21472, TX(1924)}; call(G.share2_1861, undefined, t40948, uint32_t(2)); }); double st4_21491 = Jmax(1.0, Jround((3.0 / num(SP_21479)))); bool rim4_21492 = equal(deep4_21481, TX(1925)); Value D9_21493 = ({ const Value t40949[] = {z_21474}; call(G.dip_1857, undefined, t40949, uint32_t(1)); }); double sh3_21494 = (rim4_21492 ? 0.0 : 0.0);

double a2_21496 = (-1.0);
{ double i_21565 = 0.0;
for (; less(Value(i_21565), N8_21476, 2); (i_21565 = (i_21565 + 1.0))) {
{
bool q2_21566 = (less(Value(i_21565), N8_21476, 0) && f2467(i_21565, i0_21475, dx_21478, Y_21480, K_21472, on13_21490, rim4_21492, z_21474, sd_21488));
if ((q2_21566 && (a2_21496 < 0.0))) {
(void)(a2_21496 = i_21565);
}
if ((q2_21566 || (a2_21496 < 0.0))) {
continue;
}
double b_21567 = (i_21565 - 1.0);
if (((b_21567 - a2_21496) > 2.0)) {
(void)f2460(a2_21496, b_21567, K_21472, D9_21493, sh3_21494, z_21474, m3_21489, sd_21488, i0_21475, dx_21478, on13_21490, css11_21483, c2_21482, x02_21477, SP_21479, Y_21480, st4_21491, tone3_21487, L2_21485, mixc14_21484, n3_21473);
}
(void)(a2_21496 = (-1.0));
}
} }
return undefined;
}
// front 66698
Value w2524(const Call& c) { (void)c;   const double x_21905 = num(c.fn->held_()[0]); const double r_21906 = num(c.fn->held_()[1]); const Value s2_21907 = c.fn->held_()[2]; const Value P14_21903 = c.fn->held_()[3]; const Value wood4_21908 = c.fn->held_()[4];   
return f2522((-0.7), 9.0, x_21905, r_21906, s2_21907, P14_21903, wood4_21908);
}
// plant2 66729
Value f2526(Value K_21933, Value name_21934, Value X_21935, Value z_21936, Value h4_21937, Value i_21938, Value mat5_21939, Value wood4_21940, Value y_21941) { Globals& G = *now_; 
Value l_21942 = element(get(K_21933, NM(247), SITE(26800)), name_21934); Value g_21943 = ({ Value t41979; t41979 = ({ const Value t41980 = l_21942; if (t41980.none()) goto L41978; element(t41980, Jmod(std::floor(num(i_21938)), num(lengthOf(l_21942, SITE(26801))))); }); L41978: t41979; });
if (!truthy(g_21943)) {
return undefined;
}
const Value t41981 = K_21933; needObject(t41981); Value c2_21944 = get(t41981, NM(110), SITE(26802)); Value x_21945 = ({ const Value t41982 = K_21933; ({ const Value t41983[] = {X_21935, z_21936}; invoke(t41982, NM(268), SITE(26803), t41983, uint32_t(2)); }); }); double m3_21946 = (({ Value t41984 = get(K_21933, NM(166), SITE(26804)); (num(t41984) / num(add(z_21936, get(K_21933, NM(257), SITE(26805))))); }) * num(h4_21937)); Value Y_21947 = ({ const Value t41986 = y_21941; !t41986.none() ? t41986 : ({ const Value t41985[] = {K_21933, X_21935, z_21936}; call(G.floor5_1991, undefined, t41985, uint32_t(3)); }); });
if (truthy(get(g_21943, NM(596), SITE(26806)))) {
{
(void)({ const Value t41987 = c2_21944; invoke(t41987, NM(141), SITE(26807), nullptr, uint32_t(0)); });
for (Walk t41988(get(g_21943, NM(596), SITE(26808))); t41988.next();) { Value q2_21948 = t41988.now();
(void)({ const Value t41989 = K_21933; ({ const Value t41990[] = {c2_21944, q2_21948, x_21945, Y_21947, Value(m3_21946)}; invoke(t41989, NM(250), SITE(26809), t41990, uint32_t(5)); }); });
}
(void)({ const Value t41994 = ({ const Value t41991[] = {({ const Value t41993 = ({ const Value t41992 = wood4_21940; truthy(t41992) ? t41992 : element(get(get(get(K_21933, NM(101), SITE(26810)), NM(63), SITE(26811)), NM(878), SITE(26812)), name_21934); }); truthy(t41993) ? t41993 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_21939, undefined, t41991, uint32_t(1)); }); set(c2_21944, NM(49), t41994, SITE(26813)); t41994; });
(void)({ const Value t41995 = c2_21944; invoke(t41995, NM(143), SITE(26814), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41996 = c2_21944; invoke(t41996, NM(141), SITE(26815), nullptr, uint32_t(0)); });
(void)({ const Value t41997 = K_21933; ({ const Value t41998[] = {c2_21944, g_21943, x_21945, Y_21947, Value(m3_21946)}; invoke(t41997, NM(250), SITE(26816), t41998, uint32_t(5)); }); });
(void)({ const Value t41999 = get(K_21933, NM(205), SITE(26817)); set(c2_21944, NM(140), t41999, SITE(26818)); t41999; });
(void)({ const double t42000 = 1.4; set(c2_21944, NM(144), Value(t42000), SITE(26819)); t42000; });
(void)({ const Value t42001 = c2_21944; invoke(t42001, NM(54), SITE(26820), nullptr, uint32_t(0)); });
(void)({ const Value t42002 = c2_21944; const Value t42004 = get(t42002, NM(163), SITE(26821)); const double t42005 = (num(t42004) * 0.5); set(t42002, NM(163), Value(t42005), SITE(26822)); t42005; });
(void)({ const Value t42006 = c2_21944; invoke(t42006, NM(145), SITE(26823), nullptr, uint32_t(0)); });
(void)({ const Value t42007 = c2_21944; invoke(t42007, NM(61), SITE(26824), nullptr, uint32_t(0)); });
(void)({ const Value t42010 = ({ const Value t42008[] = {({ const Value t42009 = element(get(get(get(K_21933, NM(101), SITE(26825)), NM(63), SITE(26826)), NM(830), SITE(26827)), name_21934); truthy(t42009) ? t42009 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_21939, undefined, t42008, uint32_t(1)); }); set(c2_21944, NM(49), t42010, SITE(26828)); t42010; });
(void)({ const Value t42011 = c2_21944; invoke(t42011, NM(143), SITE(26829), nullptr, uint32_t(0)); });
if (truthy(({ const Value t42012 = get(g_21943, NM(194), SITE(26830)); !truthy(t42012) ? t42012 : Value((m3_21946 > 12.0)); }))) {
{
(void)({ const Value t42013 = c2_21944; invoke(t42013, NM(141), SITE(26831), nullptr, uint32_t(0)); });
for (Walk t42014(get(g_21943, NM(194), SITE(26832))); t42014.next();) { Value q2_21949 = t42014.now();
if (less(lengthOf(q2_21949, SITE(26833)), Value(14.0), 0)) {
{
const Value t42015 = listOf(element(q2_21949, 0.0)); Value a2_21950 = element(t42015, 0.0); Value b_21951 = element(t42015, 1.0); double n3_21952 = double(i32(num(lengthOf(q2_21949, SITE(26834)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t42016 = element(element(q2_21949, 1.0), 0.0); (num(t42016) - num(element(element(q2_21949, (num(lengthOf(q2_21949, SITE(26835))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t42017 = element(element(q2_21949, 1.0), 1.0); (num(t42017) - num(element(element(q2_21949, (num(lengthOf(q2_21949, SITE(26836))) - 1.0)), 1.0))); })) < 0.02)) && (n3_21952 > 4.0))) {
{
(void)({ const Value t42018 = c2_21944; ({ const Value t42019[] = {add(x_21945, Value((num(a2_21950) * m3_21946))), Value((num(Y_21947) - (num(b_21951) * m3_21946)))}; invoke(t42018, NM(148), SITE(26837), t42019, uint32_t(2)); }); });
{ double e_21953 = 1.0;
for (; (e_21953 <= n3_21952); (e_21953 = (e_21953 + 1.0))) {
(void)({ const Value t42021 = c2_21944; ({ const Value t42022[] = {add(x_21945, Value((num(element(element(q2_21949, e_21953), 0.0)) * m3_21946))), Value((num(Y_21947) - (num(element(element(q2_21949, e_21953), 1.0)) * m3_21946)))}; invoke(t42021, NM(147), SITE(26838), t42022, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t42025 = ({ const Value t42023 = K_21933; ({ const Value t42024[] = {G.BLACK9_1988, Value(0.22)}; invoke(t42023, NM(198), SITE(26839), t42024, uint32_t(2)); }); }); set(c2_21944, NM(140), t42025, SITE(26840)); t42025; });
(void)({ const double t42026 = 1.0; set(c2_21944, NM(144), Value(t42026), SITE(26841)); t42026; });
(void)({ const Value t42027 = c2_21944; invoke(t42027, NM(145), SITE(26842), nullptr, uint32_t(0)); });
(void)({ const Value t42028 = c2_21944; invoke(t42028, NM(54), SITE(26843), nullptr, uint32_t(0)); });
(void)({ const Value t42029 = c2_21944; invoke(t42029, NM(262), SITE(26844), nullptr, uint32_t(0)); });
(void)({ const Value t42032 = ({ const Value t42030 = K_21933; ({ const Value t42031[] = {G.BLACK9_1988, Value(0.13)}; invoke(t42030, NM(198), SITE(26845), t42031, uint32_t(2)); }); }); set(c2_21944, NM(49), t42032, SITE(26846)); t42032; });
for (Walk t42033(get(g_21943, NM(194), SITE(26847))); t42033.next();) { Value q2_21954 = t42033.now();
{
double lo_21955 = 9.0; double hi_21956 = (-9.0); double l2_21957 = 9.0; double r_21958 = (-9.0); double A3_21959 = 0.0;
{ double e_21960 = 0.0;
for (; ({ double t42035 = e_21960; less(Value(t42035), lengthOf(q2_21954, SITE(26848)), 0); }); (e_21960 = (e_21960 + 1.0))) {
{
const Value t42036 = listOf(element(q2_21954, e_21960)); Value a2_21961 = element(t42036, 0.0); Value b_21962 = element(t42036, 1.0); const Value t42038 = listOf(element(q2_21954, ({ double t42037 = (e_21960 + 1.0); Jmod(t42037, num(lengthOf(q2_21954, SITE(26849)))); }))); Value u_21963 = element(t42038, 0.0); Value v_21964 = element(t42038, 1.0);
(void)(A3_21959 = ({ double t42040 = A3_21959; (t42040 + ({ double t42039 = (num(a2_21961) * num(v_21964)); (t42039 - (num(u_21963) * num(b_21962))); })); }));
(void)(lo_21955 = Jmin(lo_21955, num(b_21962)));
(void)(hi_21956 = Jmax(hi_21956, num(b_21962)));
(void)(l2_21957 = Jmin(l2_21957, num(a2_21961)));
(void)(r_21958 = Jmax(r_21958, num(a2_21961)));
}
} }
if ((((({ double t42041 = r_21958; (t42041 - l2_21957); }) < 0.09) || (({ double t42042 = hi_21956; (t42042 - lo_21955); }) < 0.05)) || ({ double t42046 = std::fabs(A3_21959); (t42046 < (({ double t42045 = ({ double t42043 = r_21958; (t42043 - l2_21957); }); (t42045 * ({ double t42044 = hi_21956; (t42044 - lo_21955); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t42047 = c2_21944; invoke(t42047, NM(141), SITE(26850), nullptr, uint32_t(0)); });
(void)({ const Value t42048 = c2_21944; ({ const Value t42049[] = {add(x_21945, Value(((({ double t42050 = l2_21957; (t42050 + r_21958); }) / 2.0) * m3_21946))), Value((num(Y_21947) - (({ double t42052 = lo_21955; (t42052 + (({ double t42051 = hi_21956; (t42051 - lo_21955); }) * 0.12)); }) * m3_21946))), Value(((({ double t42053 = r_21958; (t42053 - l2_21957); }) * 0.5) * m3_21946)), Value(((({ double t42054 = hi_21956; (t42054 - lo_21955); }) * 0.3) * m3_21946)), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t42048, NM(142), SITE(26851), t42049, uint32_t(7)); }); });
(void)({ const Value t42055 = c2_21944; invoke(t42055, NM(143), SITE(26852), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42056 = c2_21944; invoke(t42056, NM(61), SITE(26853), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 70088
Value w2656(const Call& c) { (void)c;     Value q2_22942 = c[0]; 
return element(q2_22942, 1.0);
}
// over10 70224
Value f2671(Value K_23056, Value n3_23057, Value z_23058, Value i0_23059, Value N8_23060, Value x02_23061, Value dx_23062, Value SP_23063, Value Y_23064) { Globals& G = *now_; 
Value A3_23065 = ({ Value t44226 = get(K_23056, NM(351), SITE(28227)); element(t44226, get(K_23056, NM(352), SITE(28228))); }); Value B12_23066 = ({ Value t44227 = get(K_23056, NM(351), SITE(28229)); element(t44227, get(K_23056, NM(354), SITE(28230))); });
if (truthy(({ const Value t44229 = ({ const Value t44228 = f2672(TX(1970), A3_23065, B12_23066); !truthy(t44228) ? t44228 : element(G.PLOT_2108, z_23058); }); !truthy(t44229) ? t44229 : Value(less(z_23058, Value(900.0), 2)); }))) {
(void)f2617(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064);
}
if (truthy(({ const Value t44230 = f2672(TX(1971), A3_23065, B12_23066); !truthy(t44230) ? t44230 : element(G.RISE_2112, z_23058); }))) {
(void)f2637(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064);
}
if (truthy(element(G.KARST_2109, z_23058))) {
{
if (truthy(f2672(TX(1972), A3_23065, B12_23066))) {
(void)f2633(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064, false, undefined);
}
if (truthy(({ const Value t44231 = f2672(TX(1973), A3_23065, B12_23066); !truthy(t44231) ? t44231 : Value(less(z_23058, Value(1000.0), 1)); }))) {
(void)f2633(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064, true, undefined);
}
}
}
if (truthy(({ const Value t44232 = element(G.STACKS_2111, z_23058); !truthy(t44232) ? t44232 : f2672(TX(1974), A3_23065, B12_23066); }))) {
(void)f2633(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064, true, Value(true));
}
if ((equal(z_23058, Value(260.0)) && (less(({ Value t44234; t44234 = ({ const Value t44235 = get(A3_23065, NM(400), SITE(28231)); if (t44235.none()) goto L44233; get(t44235, NM(401), SITE(28232)); }); L44233: t44234; }), Value(1.0), 1) || less(({ Value t44237; t44237 = ({ const Value t44238 = get(B12_23066, NM(400), SITE(28233)); if (t44238.none()) goto L44236; get(t44238, NM(401), SITE(28234)); }); L44236: t44237; }), Value(1.0), 1)))) {
(void)f2646(K_23056);
}
if (truthy(({ const bool t44239 = (equal(z_23058, Value(95.0)) || equal(z_23058, Value(68.0))); !t44239 ? Value(t44239) : f2672(TX(1973), A3_23065, B12_23066); }))) {
(void)f2664(K_23056, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064, undefined);
}
if (truthy(({ const bool t44240 = ((equal(z_23058, Value(150.0)) || equal(z_23058, Value(95.0))) || equal(z_23058, Value(68.0))); !t44240 ? Value(t44240) : f2672(TX(1975), A3_23065, B12_23066); }))) {
(void)f2650(K_23056, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064);
}
if (truthy(({ const Value t44241 = f2672(TX(1976), A3_23065, B12_23066); !truthy(t44241) ? t44241 : Value(((equal(z_23058, Value(3600.0)) || equal(z_23058, Value(1800.0))) || equal(z_23058, Value(480.0)))); }))) {
(void)f2661(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064, less(z_23058, Value(1000.0), 1));
}
if (truthy(({ const bool t44242 = equal(z_23058, Value(260.0)); !t44242 ? Value(t44242) : f2672(TX(1977), A3_23065, B12_23066); }))) {
{
const Value t44243 = K_23056; needObject(t44243); Value c2_23069 = get(t44243, NM(110), SITE(28235)); Value css11_23070 = get(t44243, NM(198), SITE(28236)); Value L2_23071 = get(t44243, NM(154), SITE(28237)); double m3_23072 = ({ Value t44244 = get(K_23056, NM(166), SITE(28238)); (num(t44244) / num(add(z_23058, get(K_23056, NM(257), SITE(28239))))); });
(void)f2675(0.3, c2_23069, N8_23060, i0_23059, dx_23062, x02_23061, SP_23063, Y_23064, m3_23072, K_23056);
(void)({ const Value t44250 = ({ const Value t44245[] = {({ const Value t44246 = K_23056; ({ const Value t44247[] = {z_23058, ({ const Value t44248 = L2_23071; ({ const Value t44249[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t44248, NM(237), SITE(28240), t44249, uint32_t(1)); }); })}; invoke(t44246, NM(256), SITE(28241), t44247, uint32_t(2)); }); }), Value(0.95)}; call(css11_23070, undefined, t44245, uint32_t(2)); }); set(c2_23069, NM(140), t44250, SITE(28242)); t44250; });
(void)({ const double t44251 = (1.8 * m3_23072); set(c2_23069, NM(144), Value(t44251), SITE(28243)); t44251; });
(void)({ const Value t44252 = c2_23069; invoke(t44252, NM(145), SITE(28244), nullptr, uint32_t(0)); });
(void)f2675(1.25, c2_23069, N8_23060, i0_23059, dx_23062, x02_23061, SP_23063, Y_23064, m3_23072, K_23056);
(void)({ const Value t44256 = ({ const Value t44253[] = {({ const Value t44254 = K_23056; ({ const Value t44255[] = {get(K_23056, NM(204), SITE(28245)), get(L2_23071, NM(246), SITE(28246)), Value(0.3)}; invoke(t44254, NM(199), SITE(28247), t44255, uint32_t(3)); }); }), Value(0.7)}; call(css11_23070, undefined, t44253, uint32_t(2)); }); set(c2_23069, NM(140), t44256, SITE(28248)); t44256; });
(void)({ const double t44257 = 0.8; set(c2_23069, NM(144), Value(t44257), SITE(28249)); t44257; });
(void)({ const Value t44258 = c2_23069; invoke(t44258, NM(145), SITE(28250), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2671(const Call& c) { (void)c;  return Value(f2671(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// ring5 70287
Value f2680(double k_23119, double dy_23120, double more7_23121, Value c2_23081, Value holes2_23103, Value f3_23091, Value dz_23092, Value PX_23086, Value PY_23087, double sm_23099, Value world_23085) { Globals& G = *now_; if (missing(more7_23121)) more7_23121 = 0.0; 
(void)({ const Value t44399 = c2_23081; invoke(t44399, NM(141), SITE(28337), nullptr, uint32_t(0)); });
for (Walk t44400(holes2_23103); t44400.next();) { const Value t44401 = listOf(t44400.now()); Value X_23122 = element(t44401, 0.0); Value z_23123 = element(t44401, 1.0); Value r_23124 = element(t44401, 2.0);
{
double m3_23125 = (num(f3_23091) / num(add(z_23123, dz_23092))); Value x_23126 = ({ const Value t44402[] = {X_23122, z_23123}; call(PX_23086, undefined, t44402, uint32_t(2)); }); Value y_23127 = add(({ const Value t44403[] = {f2679(X_23122, world_23085), z_23123}; call(PY_23087, undefined, t44403, uint32_t(2)); }), Value(dy_23120)); double R3_23128 = ((num(r_23124) * (1.0 + more7_23121)) * m3_23125);
(void)({ const Value t44404 = c2_23081; ({ const Value t44405[] = {add(add(x_23126, Value(R3_23128)), Value(((sm_23099 * m3_23125) * 0.5))), y_23127}; invoke(t44404, NM(148), SITE(28338), t44405, uint32_t(2)); }); });
(void)({ const Value t44406 = c2_23081; ({ const Value t44407[] = {x_23126, y_23127, Value(((R3_23128 * k_23119) + ((sm_23099 * m3_23125) * 0.5))), Value(Jmax(1.0, ((R3_23128 * k_23119) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t44406, NM(142), SITE(28339), t44407, uint32_t(7)); }); });
}
}
return undefined;
}
// domes 78304
Value f2815(Value K_24450, Value n3_24451, Value z_24452, Value i0_24453, Value N8_24454, Value x02_24455, Value dx_24456, Value SP_24457, Value Y_24458) { Globals& G = *now_; 
const Value t47252 = K_24450; needObject(t47252); Value c2_24459 = get(t47252, NM(110), SITE(29893)); Value css11_24460 = get(t47252, NM(198), SITE(29894)); Value L2_24461 = get(t47252, NM(154), SITE(29895)); Value f3_24462 = get(t47252, NM(166), SITE(29896)); Value dz_24463 = get(t47252, NM(257), SITE(29897)); Value world_24464 = get(t47252, NM(101), SITE(29898)); Value land_24465 = get(t47252, NM(63), SITE(29899)); double m3_24466 = (num(f3_24462) / num(add(z_24452, dz_24463))); Value G15_24467 = element(G.DOME_2342, z_24452); Value col_24468 = ({ const Value t47253 = K_24450; ({ const Value t47254[] = {z_24452, ({ const Value t47255 = L2_24461; ({ const Value t47256[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t47255, NM(237), SITE(29900), t47256, uint32_t(1)); }); })}; invoke(t47253, NM(256), SITE(29901), t47254, uint32_t(2)); }); }); double a2_24469 = (std::floor(((num(i0_24453) * num(dx_24456)) / num(G15_24467))) - 1.0); double b_24470 = (std::ceil(((num(add(i0_24453, N8_24454)) * num(dx_24456)) / num(G15_24467))) + 1.0);
(void)({ const double t47257 = 0.8; set(c2_24459, NM(144), Value(t47257), SITE(29902)); t47257; });
{ Box* i_24471 = box(Value(a2_24469));
for (bool t47258 = false;; t47258 = true) { if (t47258) { i_24471 = box(i_24471->v); (i_24471->v = Value((num(i_24471->v) + 1.0)));
 } if (!less(i_24471->v, Value(b_24470), 2)) break;
{

if (less(f2816(0.0, world_24464, n3_24451, i_24471), Value(0.52), 1)) {
continue;
}
double X_24473 = (num(({ Value t47259 = i_24471->v; add(t47259, f2816(1.0, world_24464, n3_24451, i_24471)); })) * num(G15_24467));
if (less(({ const Value t47260[] = {K_24450, Value(X_24473), TX(2030)}; call(G.share3_2340, undefined, t47260, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W8_24474 = (num(G15_24467) * (0.16 + (0.26 * num(f2816(2.0, world_24464, n3_24451, i_24471))))); double H6_24475 = (less(z_24452, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f2816(3.0, world_24464, n3_24451, i_24471))))); double k_24476 = Jmax(10.0, Jround(((W8_24474 * 2.0) / 5.0))); Value y_24477 = add(({ const Value t47261 = K_24450; ({ const Value t47262[] = {({ Value t47265 = get(element(get(land_24465, NM(586), SITE(29903)), n3_24451), NM(167), SITE(29904)); element(t47265, ({ const Value t47263 = land_24465; ({ const Value t47264[] = {n3_24451, f3_24462, Value(Jround((X_24473 / num(dx_24456))))}; invoke(t47263, NM(1363), SITE(29905), t47264, uint32_t(3)); }); })); }), z_24452}; invoke(t47261, NM(269), SITE(29906), t47262, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t47268 = ({ const Value t47266 = K_24450; ({ const Value t47267[] = {Value((X_24473 + W8_24474)), z_24452}; invoke(t47266, NM(268), SITE(29907), t47267, uint32_t(2)); }); }); less(t47268, get(get(K_24450, NM(212), SITE(29908)), NM(0), SITE(29909)), 0); }) || ({ Value t47271 = ({ const Value t47269 = K_24450; ({ const Value t47270[] = {Value((X_24473 - W8_24474)), z_24452}; invoke(t47269, NM(268), SITE(29910), t47270, uint32_t(2)); }); }); less(t47271, get(K_24450, NM(272), SITE(29911)), 1); }))) {
continue;
}
(void)({ const Value t47272 = c2_24459; invoke(t47272, NM(141), SITE(29912), nullptr, uint32_t(0)); });
(void)({ const Value t47273 = c2_24459; ({ const Value t47274[] = {({ const Value t47275 = K_24450; ({ const Value t47276[] = {Value((X_24473 - W8_24474)), z_24452}; invoke(t47275, NM(268), SITE(29913), t47276, uint32_t(2)); }); }), y_24477}; invoke(t47273, NM(148), SITE(29914), t47274, uint32_t(2)); }); });
{ double e_24479 = 0.0;
for (; (e_24479 <= k_24476); (e_24479 = (e_24479 + 1.0))) {
{
double u_24480 = (((e_24479 / k_24476) * 2.0) - 1.0); double h4_24481 = ({ double t47279 = ((H6_24475 * (1.0 - ((u_24480 * u_24480) * 0.82))) * (0.72 + (0.28 * num(({ const Value t47278[] = {i_24471->v, Value(e_24479), n3_24451}; call(G.hash_29, undefined, t47278, uint32_t(3)); }))))); (t47279 * (truthy(double(i32(e_24479) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t47280 = c2_24459; ({ const Value t47281[] = {({ const Value t47282 = K_24450; ({ const Value t47283[] = {Value((X_24473 + (u_24480 * W8_24474))), z_24452}; invoke(t47282, NM(268), SITE(29915), t47283, uint32_t(2)); }); }), Value((num(y_24477) - (h4_24481 * m3_24466)))}; invoke(t47280, NM(147), SITE(29916), t47281, uint32_t(2)); }); });
}
} }
(void)({ const Value t47284 = c2_24459; ({ const Value t47285[] = {({ const Value t47286 = K_24450; ({ const Value t47287[] = {Value((X_24473 + W8_24474)), z_24452}; invoke(t47286, NM(268), SITE(29917), t47287, uint32_t(2)); }); }), y_24477}; invoke(t47284, NM(147), SITE(29918), t47285, uint32_t(2)); }); });
(void)({ const Value t47288 = c2_24459; invoke(t47288, NM(146), SITE(29919), nullptr, uint32_t(0)); });
(void)({ const Value t47292 = ({ const Value t47289[] = {(less(f2816(4.0, world_24464, n3_24451, i_24471), Value(0.4), 0) ? ({ const Value t47290 = K_24450; ({ const Value t47291[] = {col_24468, get(L2_24461, NM(63), SITE(29920)), Value(0.2)}; invoke(t47290, NM(199), SITE(29921), t47291, uint32_t(3)); }); }) : col_24468)}; call(css11_24460, undefined, t47289, uint32_t(1)); }); set(c2_24459, NM(49), t47292, SITE(29922)); t47292; });
(void)({ const Value t47293 = c2_24459; invoke(t47293, NM(143), SITE(29923), nullptr, uint32_t(0)); });
(void)({ const Value t47299 = ({ const Value t47294[] = {({ const Value t47295 = K_24450; ({ const Value t47296[] = {get(K_24450, NM(204), SITE(29924)), get(L2_24461, NM(246), SITE(29925)), Value((num(({ const Value t47297 = K_24450; ({ const Value t47298[] = {z_24452}; invoke(t47297, NM(264), SITE(29926), t47298, uint32_t(1)); }); })) * 0.8))}; invoke(t47295, NM(199), SITE(29927), t47296, uint32_t(3)); }); }), Value(0.5)}; call(css11_24460, undefined, t47294, uint32_t(2)); }); set(c2_24459, NM(140), t47299, SITE(29928)); t47299; });
(void)({ const Value t47300 = c2_24459; invoke(t47300, NM(145), SITE(29929), nullptr, uint32_t(0)); });
if ((less(z_24452, Value(1000.0), 0) && less(get(L2_24461, NM(231), SITE(29930)), Value(0.05), 1))) {
{
(void)({ const Value t47301 = c2_24459; invoke(t47301, NM(141), SITE(29931), nullptr, uint32_t(0)); });
{ double e_24482 = 1.0;
for (; (e_24482 < k_24476); (void)(e_24482 = (e_24482 + 2.0))) {
{
double u_24483 = (((e_24482 / k_24476) * 2.0) - 1.0); Value x_24484 = ({ const Value t47303 = K_24450; ({ const Value t47304[] = {Value((X_24473 + (u_24483 * W8_24474))), z_24452}; invoke(t47303, NM(268), SITE(29932), t47304, uint32_t(2)); }); }); double h4_24485 = ((H6_24475 * (1.0 - ((u_24483 * u_24483) * 0.82))) * m3_24466);
(void)({ const Value t47305 = c2_24459; ({ const Value t47306[] = {x_24484, y_24477}; invoke(t47305, NM(148), SITE(29933), t47306, uint32_t(2)); }); });
(void)({ const Value t47307 = c2_24459; ({ const Value t47308[] = {x_24484, Value((num(y_24477) - (h4_24485 * 0.55)))}; invoke(t47307, NM(147), SITE(29934), t47308, uint32_t(2)); }); });
}
} }
(void)({ const Value t47314 = ({ const Value t47309[] = {({ const Value t47310 = K_24450; ({ const Value t47311[] = {({ const Value t47312 = L2_24461; ({ const Value t47313[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t47312, NM(237), SITE(29935), t47313, uint32_t(1)); }); }), get(L2_24461, NM(63), SITE(29936)), Value(0.3)}; invoke(t47310, NM(199), SITE(29937), t47311, uint32_t(3)); }); }), Value(0.55)}; call(css11_24460, undefined, t47309, uint32_t(2)); }); set(c2_24459, NM(140), t47314, SITE(29938)); t47314; });
(void)({ const Value t47315 = c2_24459; invoke(t47315, NM(145), SITE(29939), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 83915
Value w2925(const Call& c) { (void)c;   const Value q2_25393 = c.fn->held_()[0]; Box* k_25476 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_25477 = c[0]; 
return Value(({ double t49726 = ({ double t49723 = ({ double t49722 = ({ Value t49721 = ({ Value t49720 = get(q2_25393, NM(1564), SITE(31291)); element(t49720, k_25476->v); }); (num(t49721) - num(get(o_25477, NM(64), SITE(31292)))); }); (t49722 * num(get(o_25477, NM(96), SITE(31293)))); }); (t49723 - (num(get(o_25477, NM(11), SITE(31294))) / 2.0)); }); (t49726 < ({ double t49725 = (14.0 + (num(get(o_25477, NM(150), SITE(31295))) * 2.0)); (t49725 + (({ Value t49724 = get(o_25477, NM(150), SITE(31296)); (num(t49724) * num(get(o_25477, NM(150), SITE(31297)))); }) / 3.0)); })); }));
}
// design 85512
Value f2950(Value Q_25662, Value z_25663, double j_25664, Value o_25665) { Globals& G = *now_; 
Value kind3_25667 = ({ const Value t50026 = get(o_25665, NM(9), SITE(31507)); truthy(t50026) ? t50026 : ({ const Value t50022[] = {({ const Value t50025 = ({ Value t50024 = G.MIXES_2585; element(t50024, ({ const Value t50023 = get(o_25665, NM(562), SITE(31508)); truthy(t50023) ? t50023 : get(Q_25662, NM(9), SITE(31509)); })); }); truthy(t50025) ? t50025 : get(G.MIXES_2585, NM(368), SITE(31510)); }), f2951(1.0, Q_25662, z_25663, j_25664)}; call(G.choose_2586, undefined, t50022, uint32_t(2)); }); }); const Value t50027 = listOf(element(G.WIDE7_2587, kind3_25667)); Value a2_25668 = element(t50027, 0.0); Value b_25669 = element(t50027, 1.0);
return made(SHAPE(459), {kind3_25667, Value(Jround(num(({ const Value t50028[] = {a2_25668, b_25669, f2951(2.0, Q_25662, z_25663, j_25664)}; call(G.mix_26, undefined, t50028, uint32_t(3)); })))), Value(Jround(num(({ Arr* t50029 = array(2); spread(t50029, get(o_25665, NM(407), SITE(31511))); t50029->push(Value(({ Value t50031 = f2951(3.0, Q_25662, z_25663, j_25664); Jpow(num(t50031), num(({ const Value t50030 = get(o_25665, NM(1579), SITE(31512)); truthy(t50030) ? t50030 : Value(1.2); }))); }))); const Value t50029r = call(G.mix_26, undefined, t50029->a, uint32_t(t50029->n)); keep(t50029); t50029r; })))), Value(std::floor((num(f2951(4.0, Q_25662, z_25663, j_25664)) * 997.0)))});
}
// function 86063
Value w3009(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25998 = c.fn->held_()[0]; const Value thing2_26008 = c.fn->held_()[1]; const double X_26084 = num(c.fn->held_()[2]); const double z_26086 = num(c.fn->held_()[3]); const double sd_26087 = num(c.fn->held_()[4]); const Value seen2_26006 = c.fn->held_()[5]; const Value K_25996 = c.fn->held_()[6]; const Value Q_25997 = c.fn->held_()[7];   
const Value t50985 = listOf(({ const Value t50984 = get(st4_25998, NM(229), SITE(32144)); truthy(t50984) ? t50984 : listed({Value(4.0), Value(7.0)}); })); Value a2_26092 = element(t50985, 0.0); Value b_26093 = element(t50985, 1.0);
(void)({ Value t50986 = add(a2_26092, Value(Jmod(sd_26087, ((num(b_26093) - num(a2_26092)) + 1.0)))); Value t50987 = add(add(a2_26092, Value(2.0)), Value(Jmod(sd_26087, 5.0))); f2997(TX(250), Value(X_26084), Value(z_26086), t50986, t50987, Value(sd_26087), get(G.TOWER2_2536, NM(229), SITE(32145)), seen2_26006, K_25996, Q_25997); });
return undefined;
}
// rails 86174
Value f3036(Value K_26163, Value Q_26164, double z_26165, Value U2_26166) { 
if (truthy(get(K_26163, NM(1574), SITE(32223)))) {
{
(void)({ const Value t51138 = K_26163; ({ const Value t51139[] = {TX(1977), made(SHAPE(470), {Value(z_26165)})}; invoke(t51138, NM(1574), SITE(32224), t51139, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_26165), Value(function(w3037, "", 0, {K_26163, Value(z_26165), Q_26164, U2_26166}, 2))})});
}
// works 86208
Value f3038(Value K_26175, Value Q_26176, Value U2_26177) { 
const Value t51198 = K_26175; needObject(t51198); Value time_26178 = get(t51198, NM(105), SITE(32254)); Value out8_26179 = Value(array());
(void)({ const Value t51199 = U2_26177; ({ const Value t51200[] = {Value(56.0), Value(26.0), Value(function(w3039, "", 2, {U2_26177, out8_26179, K_26175, Q_26176}, 2))}; invoke(t51199, NM(1590), SITE(32255), t51200, uint32_t(3)); }); });
(void)({ const Value t51201 = U2_26177; ({ const Value t51202[] = {Value(58.0), Value(34.0), Value(function(w3043, "", 2, {U2_26177, out8_26179, K_26175, Q_26176}, 2))}; invoke(t51201, NM(1590), SITE(32256), t51202, uint32_t(3)); }); });
(void)({ const Value t51203 = out8_26179; ({ const Value t51204[] = {listed({Value(58.2), Value(function(w3045, "", 0, {K_26175, Q_26176, U2_26177}, 2))}), listed({Value(48.0), Value(function(w3046, "", 0, {K_26175, Q_26176}, 2))}), listed({Value(51.4), Value(function(w3047, "", 0, {K_26175, Q_26176}, 2))})}; invoke(t51203, NM(5), SITE(32257), t51204, uint32_t(3)); }); });
return out8_26179;
}
Value w3038(const Call& c) { (void)c;  return Value(f3038(c[0], c[1], c[2])); }
// hauliers 86369
Value f3057(Value K_26295, Value Q_26296, double z_26297, double d_26298, double v_26299, double G15_26300) { Globals& G = *now_; 
double off3_26301 = ((d_26298 * v_26299) * num(get(K_26295, NM(105), SITE(32415)))); const Value t51545 = listOf(({ const Value t51544[] = {K_26295, Value(z_26297), Value(9.0)}; call(G.span3_2576, undefined, t51544, uint32_t(3)); })); Value x02_26302 = element(t51545, 0.0); Value x12_26303 = element(t51545, 1.0);
if (truthy(get(K_26295, NM(1574), SITE(32416)))) {
{
{ double i_26304 = std::floor((num(x02_26302) / G15_26300));
for (; ({ double t51547 = i_26304; (t51547 <= std::ceil((num(x12_26303) / G15_26300))); }); (i_26304 = (i_26304 + 1.0))) {
if (((less(({ const Value t51548[] = {Value(double(i32(num(add(get(Q_26296, NM(86), SITE(32417)), Value(z_26297)))) | i32(0.0))), Value(7391.0), Value(i_26304)}; call(G.hash_29, undefined, t51548, uint32_t(3)); }), Value(0.62), 0) && ({ double t51551 = (i_26304 * G15_26300); less(Value(t51551), add(({ const Value t51549 = Q_26296; ({ const Value t51550[] = {Value(z_26297)}; invoke(t51549, NM(75), SITE(32418), t51550, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t51554 = (i_26304 * G15_26300); (t51554 < (num(({ const Value t51552 = Q_26296; ({ const Value t51553[] = {Value(z_26297)}; invoke(t51552, NM(76), SITE(32419), t51553, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t51555[] = {K_26295, Q_26296, add(TX(2128), Value(d_26298)), Value(function(w3058, "", 2, {Value(z_26297), Value(d_26298)}, 2)), Value((i_26304 * G15_26300)), Value(z_26297), Value(0.0), Value(14.0), Value(7.0)}; call(G.still4_2609, undefined, t51555, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_26307 = (std::floor(((num(x02_26302) - off3_26301) / G15_26300)) - 1.0);
for (; ({ double t51557 = i_26307; (t51557 <= std::ceil(((num(x12_26303) - off3_26301) / G15_26300))); }); (i_26307 = (i_26307 + 1.0))) {
{
if (less(({ const Value t51558[] = {Value(double(i32(num(add(get(Q_26296, NM(86), SITE(32420)), Value(z_26297)))) | i32(0.0))), Value(7391.0), Value(i_26307)}; call(G.hash_29, undefined, t51558, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_26308 = ((i_26307 * G15_26300) + off3_26301);
if ((less(Value(X_26308), add(({ const Value t51559 = Q_26296; ({ const Value t51560[] = {Value(z_26297)}; invoke(t51559, NM(75), SITE(32421), t51560, uint32_t(1)); }); }), Value(20.0)), 0) || (X_26308 > (num(({ const Value t51561 = Q_26296; ({ const Value t51562[] = {Value(z_26297)}; invoke(t51561, NM(76), SITE(32422), t51562, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_26309 = ({ Value t51563 = get(K_26295, NM(166), SITE(32423)); (num(t51563) / num(add(Value(z_26297), get(K_26295, NM(257), SITE(32424))))); }); Value P14_26310 = ({ const Value t51564[] = {K_26295, ({ const Value t51565 = K_26295; ({ const Value t51566[] = {Value(X_26308), Value(z_26297)}; invoke(t51565, NM(268), SITE(32425), t51566, uint32_t(2)); }); }), ({ const Value t51567 = K_26295; ({ const Value t51568[] = {add(({ const Value t51569 = Q_26296; ({ const Value t51570[] = {Value(X_26308)}; invoke(t51569, NM(342), SITE(32426), t51570, uint32_t(1)); }); }), Value(0.3)), Value(z_26297)}; invoke(t51567, NM(269), SITE(32427), t51568, uint32_t(2)); }); }), Value(m3_26309), ({ const Value t51571 = K_26295; ({ const Value t51572[] = {get(K_26295, NM(204), SITE(32428)), Value(0.7)}; invoke(t51571, NM(198), SITE(32429), t51572, uint32_t(2)); }); }), Value(d_26298)}; call(G.pen5_2078, undefined, t51564, uint32_t(6)); }); double roll4_26312 = ((X_26308 / 1.05) * d_26298);
(void)({ Value t51576 = get(K_26295, NM(110), SITE(32431)); ({ const Value t51575 = ({ const Value t51573 = K_26295; ({ const Value t51574[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t51573, NM(198), SITE(32430), t51574, uint32_t(2)); }); }); set(t51576, NM(49), t51575, SITE(32432)); t51575; }); });
(void)({ const Value t51577 = get(K_26295, NM(110), SITE(32433)); invoke(t51577, NM(141), SITE(32434), nullptr, uint32_t(0)); });
(void)({ const Value t51578 = get(K_26295, NM(110), SITE(32435)); ({ const Value t51579[] = {({ const Value t51580 = P14_26310; ({ const Value t51581[] = {Value(0.0)}; invoke(t51580, NM(90), SITE(32436), t51581, uint32_t(1)); }); }), ({ const Value t51582 = P14_26310; ({ const Value t51583[] = {Value(0.0)}; invoke(t51582, NM(207), SITE(32437), t51583, uint32_t(1)); }); }), Value((5.0 * m3_26309)), Value((0.35 * m3_26309)), Value(0.0), Value(0.0), Value(G.TAU46_2572)}; invoke(t51578, NM(142), SITE(32438), t51579, uint32_t(7)); }); });
(void)({ const Value t51584 = get(K_26295, NM(110), SITE(32439)); invoke(t51584, NM(143), SITE(32440), nullptr, uint32_t(0)); });
(void)({ const Value t51585 = P14_26310; ({ const Value t51586[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3059(listed({Value(222.0), Value(162.0), Value(48.0)}), K_26295)}; invoke(t51585, NM(211), SITE(32441), t51586, uint32_t(2)); }); });
(void)({ const Value t51587 = P14_26310; ({ const Value t51588[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3059(listed({Value(134.0), Value(122.0), Value(114.0)}), K_26295)}; invoke(t51587, NM(461), SITE(32442), t51588, uint32_t(2)); }); });
(void)({ const Value t51589 = P14_26310; ({ const Value t51590[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3059(listed({Value(60.0), Value(64.0), Value(70.0)}), K_26295), Value(true)}; invoke(t51589, NM(212), SITE(32443), t51590, uint32_t(6)); }); });
(void)({ const Value t51591 = P14_26310; ({ const Value t51592[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3059(listed({Value(222.0), Value(162.0), Value(48.0)}), K_26295)}; invoke(t51591, NM(211), SITE(32444), t51592, uint32_t(2)); }); });
(void)({ const Value t51593 = P14_26310; ({ const Value t51594[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t51595 = K_26295; ({ const Value t51596[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t51595, NM(198), SITE(32445), t51596, uint32_t(2)); }); })}; invoke(t51593, NM(211), SITE(32446), t51594, uint32_t(2)); }); });
(void)({ const Value t51597 = P14_26310; ({ const Value t51598[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3059(listed({Value(214.0), Value(120.0), Value(50.0)}), K_26295), Value(true)}; invoke(t51597, NM(212), SITE(32447), t51598, uint32_t(6)); }); });
(void)({ const Value t51599 = P14_26310; ({ const Value t51600[] = {Value(2.56), Value(3.0), Value(0.15), f3059(listed({Value(188.0), Value(146.0), Value(112.0)}), K_26295), Value(true)}; invoke(t51599, NM(215), SITE(32448), t51600, uint32_t(5)); }); });
(void)({ const Value t51601 = P14_26310; ({ const Value t51602[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3059(listed({Value(232.0), Value(210.0), Value(70.0)}), K_26295), Value(true)}; invoke(t51601, NM(211), SITE(32449), t51602, uint32_t(3)); }); });
for (Walk t51603(listed({Value((-3.1)), Value(2.9)})); t51603.next();) { Value x_26314 = t51603.now();
{
(void)({ const Value t51604 = P14_26310; ({ const Value t51605[] = {x_26314, Value(1.05), Value(1.05), f3059(listed({Value(34.0), Value(36.0), Value(40.0)}), K_26295), Value(true)}; invoke(t51604, NM(215), SITE(32450), t51605, uint32_t(5)); }); });
(void)({ const Value t51606 = P14_26310; ({ const Value t51607[] = {x_26314, Value(1.05), Value(0.5), f3059(listed({Value(170.0), Value(150.0), Value(90.0)}), K_26295), Value(true)}; invoke(t51606, NM(215), SITE(32451), t51607, uint32_t(5)); }); });
(void)({ const Value t51608 = P14_26310; ({ const Value t51609[] = {listed({listed({listed({x_26314, Value(1.05)}), listed({add(x_26314, Value((0.45 * std::cos(roll4_26312)))), Value((1.05 - (0.45 * std::sin(roll4_26312))))})})}), f3059(listed({Value(60.0), Value(60.0), Value(60.0)}), K_26295), Value(1.4)}; invoke(t51608, NM(213), SITE(32452), t51609, uint32_t(3)); }); });
}
}
(void)({ const Value t51610[] = {K_26295, ({ const Value t51611 = P14_26310; ({ const Value t51612[] = {Value(4.6)}; invoke(t51611, NM(90), SITE(32453), t51612, uint32_t(1)); }); }), ({ const Value t51613 = P14_26310; ({ const Value t51614[] = {Value(2.0)}; invoke(t51613, NM(207), SITE(32454), t51614, uint32_t(1)); }); }), Value((2.4 * m3_26309)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow2_2079, undefined, t51610, uint32_t(6)); });
(void)({ const Value t51615 = TX(2127); set(get(K_26295, NM(110), SITE(32455)), NM(49), t51615, SITE(32456)); t51615; });
(void)({ const Value t51616 = get(K_26295, NM(110), SITE(32457)); ({ const Value t51617[] = {Value((num(({ const Value t51618 = P14_26310; ({ const Value t51619[] = {Value(4.55)}; invoke(t51618, NM(90), SITE(32458), t51619, uint32_t(1)); }); })) - 1.0)), ({ const Value t51620 = P14_26310; ({ const Value t51621[] = {Value(2.15)}; invoke(t51620, NM(207), SITE(32459), t51621, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_26309))}; invoke(t51616, NM(243), SITE(32460), t51617, uint32_t(4)); }); });
if ((Jmod((num(get(K_26295, NM(105), SITE(32461))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t51622[] = {K_26295, ({ const Value t51623 = P14_26310; ({ const Value t51624[] = {Value(2.4)}; invoke(t51623, NM(90), SITE(32462), t51624, uint32_t(1)); }); }), ({ const Value t51625 = P14_26310; ({ const Value t51626[] = {Value(3.9)}; invoke(t51625, NM(207), SITE(32463), t51626, uint32_t(1)); }); }), Value((1.8 * m3_26309)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow2_2079, undefined, t51622, uint32_t(6)); });
}
(void)({ const Value t51627[] = {K_26295, P14_26310, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_26309), Value(i_26307), Value(4.0)}; call(G.dusty_2611, undefined, t51627, uint32_t(8)); });
}
} }
return undefined;
}
// function 86372
Value w3058(const Call& c) { Globals& G = *now_; (void)c;   const double z_26297 = num(c.fn->held_()[0]); const double d_26298 = num(c.fn->held_()[1]);  Value k_26305 = c[0]; Value q2_26306 = c[1]; 
return f3057(k_26305, ({ Obj* t51628 = object(2); copyInto(t51628, q2_26306); t51628->put(NM(86), Value(G.LUCKY_2608)); Value{t51628}; }), z_26297, d_26298, 0.0, 1000000000.0);
}
// function 89422
Value w3248(const Call& c) { (void)c;     Value R4_27744 = c[0]; 
return Value((!truthy(get(R4_27744, NM(79), SITE(34451))) ? 1.0 : 0.0));
}
// function 92147
Value w3407(const Call& c) { (void)c;   const double d_28894 = num(c.fn->held_()[0]); const double H6_28839 = num(c.fn->held_()[1]); const Value a0_28862 = c.fn->held_()[2]; const Value b0_28863 = c.fn->held_()[3];  Value X_28895 = c[0]; 
return Value((f3398(X_28895, H6_28839, a0_28862, b0_28863) + d_28894));
}
// q2 98669
Value f3680(Value a2_30971, Value b_30972, Value c2_30973, Value d_30974, Value k_30975, Value L2_30955, Value col_30962) { Globals& G = *now_; 
return ({ const Value t61880 = L2_30955; ({ const Value t61881[] = {a2_30971, b_30972, c2_30973, d_30974, ({ const Value t61882[] = {col_30962, k_30975}; call(G.dim4_3109, undefined, t61882, uint32_t(2)); }), Value(3.0), G.DECK2_3108, G.DECK2_3108, G.DECK2_3108, G.DECK2_3108}; invoke(t61880, NM(1605), SITE(38101), t61881, uint32_t(10)); }); });
}
// function 99811
Value w3715(const Call& c) { (void)c;   const Value out8_31140 = c.fn->held_()[0]; const Value L2_31141 = c.fn->held_()[1]; const Value R3_31142 = c.fn->held_()[2];  Value i_31199 = c[0]; Value X_31200 = c[1]; Value h4_31201 = c[2]; 
if (less(({ const Value t62226[] = {Value(0.0)}; call(h4_31201, undefined, t62226, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t62227 = out8_31140; ({ const Value t62228[] = {made(SHAPE(577), {listed({listed({X_31200, add(L2_31141, Value(0.5))}), listed({add(X_31200, Value(1.0)), Value((-2.0))}), listed({add(X_31200, Value(0.4)), R3_31142})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t62227, NM(5), SITE(38251), t62228, uint32_t(1)); }); });
}
return undefined;
}
// function 99817
Value w3716(const Call& c) { (void)c;   const Value L2_31141 = c.fn->held_()[0]; const Value R3_31142 = c.fn->held_()[1]; const Value out8_31140 = c.fn->held_()[2];  Value i_31203 = c[0]; Value X_31204 = c[1]; Value h4_31205 = c[2]; 
Value o_31206 = ({ Value t62230 = listed({add(L2_31141, Value(0.2)), Value((-2.2)), Value((num(R3_31142) - 1.2))}); element(t62230, double(i32((num(({ const Value t62229[] = {Value(0.0)}; call(h4_31205, undefined, t62229, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_31207 = listed({X_31204, o_31206});
{ double k_31208 = 0.0;
for (; (k_31208 < 3.0); (k_31208 = (k_31208 + 1.0))) {
{
Value t_31209 = listed({({ Value t62233 = add(element(p_31207, 0.0), Value(1.0)); add(t62233, Value((1.4 * num(({ const Value t62232[] = {Value(1.0), Value(k_31208)}; call(h4_31205, undefined, t62232, uint32_t(2)); }))))); }), add(o_31206, Value((1.3 * num(({ const Value t62234[] = {Value(2.0), Value(k_31208)}; call(h4_31205, undefined, t62234, uint32_t(2)); })))))});
(void)({ const Value t62235 = out8_31140; ({ const Value t62236[] = {made(SHAPE(577), {listed({p_31207, t_31209}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t62235, NM(5), SITE(38252), t62236, uint32_t(1)); }); });
(void)(p_31207 = t_31209);
}
} }
if (less(({ const Value t62237[] = {Value(4.0)}; call(h4_31205, undefined, t62237, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t62241 = add(L2_31141, Value((9.0 * num(({ const Value t62238[] = {Value(5.0)}; call(h4_31205, undefined, t62238, uint32_t(1)); }))))); double t62242 = (2.0 + (2.0 * num(({ const Value t62239[] = {Value(6.0)}; call(h4_31205, undefined, t62239, uint32_t(1)); })))); double t62243 = (0.6 + (0.5 * num(({ const Value t62240[] = {Value(7.0)}; call(h4_31205, undefined, t62240, uint32_t(1)); })))); f3705(X_31204, t62241, t62242, t62243, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out8_31140); });
}
return undefined;
}
// function 102371
Value w3838(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B12_31787->v;
}
// bone2 103069
Value f3941(Value l_32560, double T4_32561, Value col_32562, Value tone3_32552, double w_32555, Value c2_32549) { Globals& G = *now_; 
for (Walk t64746(listed({listed({({ const Value t64748[] = {G.DARK6_3265}; call(tone3_32552, undefined, t64748, uint32_t(1)); }), Value((T4_32561 + (w_32555 * 1.6)))}), listed({col_32562, Value(T4_32561)})})); t64746.next();) { const Value t64747 = listOf(t64746.now()); Value a2_32563 = element(t64747, 0.0); Value b_32564 = element(t64747, 1.0);
{
(void)({ const Value t64749 = a2_32563; set(c2_32549, NM(140), t64749, SITE(40297)); t64749; });
(void)({ const Value t64750 = b_32564; set(c2_32549, NM(144), t64750, SITE(40298)); t64750; });
(void)({ const Value t64751 = c2_32549; invoke(t64751, NM(141), SITE(40299), nullptr, uint32_t(0)); });
(void)({ const Value t64752 = l_32560; ({ const Value t64753[] = {Value(function(w3942, "", 2, {c2_32549}, 2))}; invoke(t64752, NM(12), SITE(40300), t64753, uint32_t(1)); }); });
(void)({ const Value t64754 = c2_32549; invoke(t64754, NM(145), SITE(40301), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// up6 103962
Value f4016(Value p_33023, double h4_33024) { 
return listed({element(p_33023, 0.0), add(element(p_33023, 1.0), Value(h4_33024)), element(p_33023, 2.0)});
}
// horizon 104179
Value f4043(Value sc_33218, Value w_33219, Value s2_33220) { Globals& G = *now_; 
Value id_33221 = get(get(w_33219, NM(63), SITE(40897)), NM(1), SITE(40898)); Value rows3_33222 = element(G.ROWS7_3343, id_33221); Value marks5_33223 = element(G.MARKS3_3345, id_33221); Value out8_33224 = Value(array());
if (truthy(({ const Value t65755 = get(w_33219, NM(71), SITE(40899)); truthy(t65755) ? t65755 : Value((!truthy(rows3_33222) && !truthy(marks5_33223))); }))) {
return out8_33224;
}
{ Value X_33225 = Value((num(s2_33220) - 1500.0)); double n3_33226 = 0.0;
for (; (({ Value t65757 = X_33225; less(t65757, add(s2_33220, Value(14000.0)), 0); }) && (n3_33226 < 40.0)); (n3_33226 = (n3_33226 + 1.0))) {
{
Value c2_33227 = ({ const Value t65758 = w_33219; ({ const Value t65759[] = {X_33225}; invoke(t65758, NM(66), SITE(40900), t65759, uint32_t(1)); }); });
(void)(X_33225 = add(get(c2_33227, NM(65), SITE(40901)), Value(0.5)));
Value l_33228 = ({ const Value t65761 = c2_33227; Value t65760 = get(t65761, NM(1732), SITE(40902)); if (!truthy(t65760)) { t65760 = ({ Arr* t65762 = array(2); spread(t65762, ({ const Value t65768 = ({ const Value t65767 = ({ Value t65764; t65764 = ({ const Value t65765 = marks5_33223; if (t65765.none()) goto L65763; ({ const Value t65766[] = {c2_33227}; call(t65765, undefined, t65766, uint32_t(1)); }); }); L65763: t65764; }); truthy(t65767) ? t65767 : Value(array()); }); ({ const Value t65769[] = {Value(function(w4044, "", 1, {}, 2))}; invoke(t65768, NM(41), SITE(40904), t65769, uint32_t(1)); }); })); spread(t65762, ({ const Value t65775 = ({ const Value t65774 = ({ Value t65771; t65771 = ({ const Value t65772 = rows3_33222; if (t65772.none()) goto L65770; ({ const Value t65773[] = {get(c2_33227, NM(69), SITE(40905))}; call(t65772, undefined, t65773, uint32_t(1)); }); }); L65770: t65771; }); truthy(t65774) ? t65774 : Value(array()); }); ({ const Value t65776[] = {Value(function(w4045, "", 1, {c2_33227, id_33221}, 2))}; invoke(t65775, NM(452), SITE(40906), t65776, uint32_t(1)); }); })); Value{t65762}; }); set(t65761, NM(1732), t65760, SITE(40903)); } t65760; });
for (Walk t65777(l_33228); t65777.next();) { Value g_33243 = t65777.now();
{
(void)({ const bool t65778 = true; set(g_33243, NM(312), Value(t65778), SITE(40907)); t65778; });
(void)({ const Value t65779 = TX(2423); set(g_33243, NM(149), t65779, SITE(40908)); t65779; });
(void)({ const Value t65781 = ({ Value t65780 = add(add(TX(2423), get(g_33243, NM(88), SITE(40909))), TX(103)); add(t65780, Value(Jround(num(get(g_33243, NM(64), SITE(40910)))))); }); set(g_33243, NM(179), t65781, SITE(40911)); t65781; });
if ((({ Value t65783 = ({ Value t65782 = get(g_33243, NM(64), SITE(40912)); add(t65782, Value((num(element(get(g_33243, NM(160), SITE(40913)), 0.0)) / 2.0))); }); less(t65783, Value((num(s2_33220) - 60.0)), 1); }) && ({ double t65784 = (num(get(g_33243, NM(64), SITE(40914))) - num(s2_33220)); (t65784 < ((num(get(g_33243, NM(88), SITE(40915))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t65785 = out8_33224; ({ const Value t65786[] = {g_33243}; invoke(t65785, NM(5), SITE(40916), t65786, uint32_t(1)); }); });
}
}
}
}
} }
return out8_33224;
}
// function 104306
Value w4060(const Call& c) { Globals& G = *now_; (void)c;   const double M7_33317 = num(c.fn->held_()[0]); const Value k_33324 = c.fn->held_()[1]; const Value seed2_33316 = c.fn->held_()[2]; const double X_33311 = num(c.fn->held_()[3]); const double wide4_33314 = num(c.fn->held_()[4]); const double z_33312 = num(c.fn->held_()[5]); const double deep4_33318 = num(c.fn->held_()[6]); const Value side7_33313 = c.fn->held_()[7]; const Value c0_33320 = c.fn->held_()[8]; const Value u_33323 = c.fn->held_()[9]; const double H6_33315 = num(c.fn->held_()[10]); const Value e_33325 = c.fn->held_()[11]; const Value sc_33294 = c.fn->held_()[12]; const Value out8_33298 = c.fn->held_()[13];  Value __33326 = c[0]; Value i_33327 = c[1]; 
double g_33328 = ((num(i_33327) / M7_33317) * 6.2832); double b_33329 = (num(k_33324) * (0.86 + (0.28 * num(({ const Value t65960[] = {seed2_33316, Value(5.0), i_33327}; call(G.hash_29, undefined, t65960, uint32_t(3)); }))))); Value s2_33330 = f4066((X_33311 + ((wide4_33314 * b_33329) * std::cos(g_33328))), Value((z_33312 + ((deep4_33318 * b_33329) * std::sin(g_33328)))), side7_33313, sc_33294, out8_33298);
return ({ const Value t65961 = s2_33330; ({ const Value t65962[] = {({ Value t65966 = ({ const Value t65963[] = {Value((num(get(s2_33330, NM(167), SITE(41030))) - 0.4)), get(c0_33320, NM(167), SITE(41031)), u_33323}; call(G.mix_26, undefined, t65963, uint32_t(3)); }); add(t65966, Value(({ double t65965 = (H6_33315 * num(u_33323)); (t65965 * (truthy(e_33325) ? (0.86 + (0.28 * num(({ const Value t65964[] = {seed2_33316, e_33325, i_33327}; call(G.hash_29, undefined, t65964, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t65961, NM(599), SITE(41032), t65962, uint32_t(1)); }); });
}
// full 106381
Value f4100(Value p_33536) { 
double q2_33537 = (({ double t66278 = ({ double t66276 = ({ Value t66274 = element(p_33536, 0.0); (num(t66274) * num(element(p_33536, 0.0))); }); (t66276 + ({ Value t66275 = element(p_33536, 1.0); (num(t66275) * num(element(p_33536, 1.0))); })); }); (t66278 + ({ Value t66277 = element(p_33536, 2.0); (num(t66277) * num(element(p_33536, 2.0))); })); }) + 1.0);
return ({ Arr* t66279 = array(3); spread(t66279, p_33536); t66279->push(Value(q2_33537)); t66279->push(Value(std::sqrt(q2_33537))); Value{t66279}; });
}
// X 106712
double f4163(Value v_33886, double x_33878, double tw_33833, double kE_33835) { 
return ((x_33878 + (tw_33833 / 2.0)) + (num(v_33886) * kE_33835));
}
// topH 106837
Value w4180(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_33946 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_33947 = num(c.fn->held_()[1]); const double zH_33848 = num(c.fn->held_()[2]); const Value Ol_33837 = c.fn->held_()[3]; Box* a2_33948 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_33974 = c[0]; 
double v_33975 = (num(z_33974) - num(z0_33946->v));
if (((v_33975 >= n3_33947) || less(z_33974, Value((zH_33848 - 6.0)), 0))) {
return null;
}
if ((v_33975 <= 0.0)) {
return ({ const Value t67238 = Ol_33837; ({ const Value t67239[] = {z_33974}; invoke(t67238, NM(811), SITE(41739), t67239, uint32_t(1)); }); });
}
double i_33976 = std::floor(v_33975);
return ({ const Value t67240[] = {element(a2_33948->v, i_33976), element(a2_33948->v, (i_33976 + 1.0)), Value((v_33975 - i_33976))}; call(G.mix_26, undefined, t67240, uint32_t(3)); });
}
// f3 106949
Value w4207(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// of2 107055
Value f4234(Value l_34238, Value base9_34041) { 
return Value(function(w4235, "", 1, {base9_34041, l_34238}, 2));
}
// rlf 107877
Value f4322(Value P14_34709, double x_34710, double y_34711, double r_34712) { Globals& G = *now_; 
(void)({ const Value t67969 = P14_34709; ({ const Value t67970[] = {({ const Value t67971[] = {Value(x_34710), Value(y_34711), Value(r_34712)}; call(G.ov_3414, undefined, t67971, uint32_t(3)); }), TX(1578), Value(0.75)}; invoke(t67969, NM(76), SITE(42054), t67970, uint32_t(3)); }); });
(void)({ const Value t67972 = P14_34709; ({ const Value t67973[] = {({ const Value t67974[] = {Value(x_34710), Value(y_34711), Value(r_34712)}; call(G.ov_3414, undefined, t67974, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t67972, NM(1753), SITE(42055), t67973, uint32_t(4)); }); });
return undefined;
}
// rear 108114
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34722 = c.fn->held_()[0]; const Value low9_34726 = c.fn->held_()[1]; const Value s2_34723 = c.fn->held_()[2];  Value P14_34728 = c[0]; 
for (Walk t68030(get(q2_34722, NM(104), SITE(42080))); t68030.next();) { Value t_34729 = t68030.now();
(void)({ const Value t68031 = P14_34728; ({ Arr* t68032 = array(1); spread(t68032, t_34729); const Value t68032r = invoke(t68031, NM(518), SITE(42081), t68032->a, uint32_t(t68032->n)); keep(t68032); t68032r; }); });
}
if (truthy(element(get(q2_34722, NM(104), SITE(42082)), 0.0))) {
(void)({ const Value t68033[] = {P14_34728, Value(({ Value t68034 = element(element(get(q2_34722, NM(104), SITE(42083)), 0.0), 0.0); (num(t68034) - (num(element(element(get(q2_34722, NM(104), SITE(42084)), 0.0), 2.0)) * 0.3)); })), ({ const Value t68035 = get(q2_34722, NM(402), SITE(42085)); !t68035.none() ? t68035 : Value((num(low9_34726) - 8.0)); }), ({ const Value t68036 = get(q2_34722, NM(1271), SITE(42086)); !t68036.none() ? t68036 : Value(12.0); })}; call(G.below_3427, undefined, t68033, uint32_t(4)); });
}
if (truthy(get(q2_34722, NM(1740), SITE(42087)))) {
(void)({ Arr* t68037 = array(4); t68037->push(P14_34728); spread(t68037, ({ const Value t68038 = get(q2_34722, NM(1740), SITE(42088)); ({ const Value t68039[] = {Value(0.0), Value(4.0)}; invoke(t68038, NM(197), SITE(42089), t68039, uint32_t(2)); }); })); t68037->push(Value(true)); t68037->push(element(get(q2_34722, NM(1740), SITE(42090)), 4.0)); const Value t68037r = call(G.bigear_3458, undefined, t68037->a, uint32_t(t68037->n)); keep(t68037); t68037r; });
}
(void)({ Value t68041; t68041 = ({ const Value t68042 = q2_34722; const Value t68043 = get(t68042, NM(436), SITE(42091)); if (t68043.none()) goto L68040; ({ const Value t68044[] = {P14_34728, Value(1.0)}; call(t68043, t68042, t68044, uint32_t(2)); }); }); L68040: t68041; });
(void)({ const Value t68045 = P14_34728; ({ const Value t68046[] = {({ const Value t68047[] = {s2_34723}; call(G.shell2_3418, undefined, t68047, uint32_t(1)); }), get(q2_34722, NM(156), SITE(42092))}; invoke(t68045, NM(166), SITE(42093), t68046, uint32_t(2)); }); });
(void)({ const Value t68048[] = {P14_34728, ({ const Value t68049[] = {s2_34723}; call(G.shell2_3418, undefined, t68049, uint32_t(1)); }), Value(function(w4327, "", 0, {q2_34722, P14_34728}, 2))}; call(G.inside9_3420, undefined, t68048, uint32_t(3)); });
(void)f4296(P14_34728, s2_34723, ({ const Value t68050 = get(q2_34722, NM(117), SITE(42094)); !t68050.none() ? t68050 : Value(0.35); }));
(void)({ const Value t68051 = q2_34722; ({ const Value t68052[] = {P14_34728}; invoke(t68051, NM(513), SITE(42095), t68052, uint32_t(1)); }); });
(void)({ const Value t68053 = P14_34728; ({ const Value t68054[] = {({ const Value t68055[] = {s2_34723}; call(G.shell2_3418, undefined, t68055, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t68053, NM(168), SITE(42096), t68054, uint32_t(4)); }); });
(void)({ Value t68057; t68057 = ({ const Value t68058 = q2_34722; const Value t68059 = get(t68058, NM(459), SITE(42097)); if (t68059.none()) goto L68056; ({ const Value t68060[] = {P14_34728, Value(1.0)}; call(t68059, t68058, t68060, uint32_t(2)); }); }); L68056: t68057; });
return undefined;
}
// most 125166
double f4384(Value l_35051, Value pad2_35052, double room7_35040) { 
return Jmax(1.0, ({ Value t68990 = lengthOf(l_35051, SITE(42519)); Jmin(num(t68990), std::floor(((room7_35040 + 6.0) / num(add(add(({ const Value t68986 = global(NM(39), SITE(42520)); ({ Arr* t68987 = array(1); spread(t68987, ({ const Value t68988 = l_35051; ({ const Value t68989[] = {Value(function(w4385, "", 1, {}, 2))}; invoke(t68988, NM(41), SITE(42521), t68989, uint32_t(1)); }); })); const Value t68987r = invoke(t68986, NM(260), SITE(42522), t68987->a, uint32_t(t68987->n)); keep(t68987); t68987r; }); }), pad2_35052), Value(6.0)))))); }));
}
// function 125180
Value w4391(const Call& c) { (void)c;      
return Value(1.0);
}
// function 125484
Value w4403(const Call& c) { (void)c;     Value d_35116 = c[0]; 
return listed({add(get(d_35116, NM(64), SITE(42577)), Value(40.0)), Value((num(get(d_35116, NM(65), SITE(42578))) - 40.0))});
}
// lens2 126261
Value w4406(const Call& c) { Globals& G = *now_; (void)c;     const Value t69080 = c[0]; needObject(t69080); Value yaw_35127 = get(t69080, NM(576), SITE(42581)); Value pitch_35128 = get(t69080, NM(152), SITE(42582)); Value t69081 = get(t69080, NM(521), SITE(42583)); if (t69081.undef()) t69081 = Value(0.0); Value roll4_35129 = t69081; Value F6_35130 = get(t69080, NM(255), SITE(42584)); Value asp_35131 = get(t69080, NM(1772), SITE(42585)); Value t69082 = get(t69080, NM(1038), SITE(42586)); if (t69082.undef()) t69082 = Value(0.0); Value cy_35132 = t69082; Value t69083 = get(t69080, NM(183), SITE(42587)); if (t69083.undef()) t69083 = Value(0.35); Value near13_35133 = t69083; Value t69084 = get(t69080, NM(312), SITE(42588)); if (t69084.undef()) t69084 = Value(60000.0); Value far6_35134 = t69084; 
double cy__35135 = std::cos(num(yaw_35127)); double sy_35136 = std::sin(num(yaw_35127)); double cp_35137 = std::cos(num(pitch_35128)); double sp_35138 = std::sin(num(pitch_35128)); double cr_35139 = std::cos(num(roll4_35129)); double sr_35140 = std::sin(num(roll4_35129));
Box* X_35141 = box(listed({Value(cy__35135), Value(0.0), Value(sy_35136)})); Value f3_35142 = listed({Value((sy_35136 * cp_35137)), Value(sp_35138), Value(((-cy__35135) * cp_35137))}); Box* Y_35143 = box(listed({Value(((-sy_35136) * sp_35138)), Value(cp_35137), Value((cy__35135 * sp_35138))}));
Value X12_35144 = ({ const Value t69085 = X_35141->v; ({ const Value t69086[] = {Value(function(w4407, "", 2, {Value(cr_35139), Value(reinterpret_cast<uint64_t>(Y_35143), 0), Value(sr_35140)}, 2))}; invoke(t69085, NM(41), SITE(42589), t69086, uint32_t(1)); }); }); Value Y12_35145 = ({ const Value t69087 = Y_35143->v; ({ const Value t69088[] = {Value(function(w4408, "", 2, {Value(cr_35139), Value(reinterpret_cast<uint64_t>(X_35141), 0), Value(sr_35140)}, 2))}; invoke(t69087, NM(41), SITE(42590), t69088, uint32_t(1)); }); });
(void)(X_35141->v = X12_35144);
(void)(Y_35143->v = Y12_35145);
Value m3_35146 = call(G.M42_3825, undefined, nullptr, uint32_t(0)); double a2_35147 = ({ Value t69089 = add(far6_35134, near13_35133); (num(t69089) / (num(far6_35134) - num(near13_35133))); }); double b_35148 = ({ double t69090 = (((-2.0) * num(far6_35134)) * num(near13_35133)); (t69090 / (num(far6_35134) - num(near13_35133))); });
{ double i_35153 = 0.0;
for (; (i_35153 < 3.0); (i_35153 = (i_35153 + 1.0))) {
{
(void)({ double t69094 = (i_35153 * 4.0); ({ const double t69093 = (num(({ Value t69092 = X_35141->v; element(t69092, i_35153); })) * num(F6_35130)); put(m3_35146, Value(t69094), Value(t69093)); t69093; }); });
(void)({ double t69098 = ((i_35153 * 4.0) + 1.0); ({ const double t69097 = ({ double t69096 = ((num(({ Value t69095 = Y_35143->v; element(t69095, i_35153); })) * num(F6_35130)) * num(asp_35131)); (t69096 + (num(cy_35132) * num(element(f3_35142, i_35153)))); }); put(m3_35146, Value(t69098), Value(t69097)); t69097; }); });
(void)({ double t69100 = ((i_35153 * 4.0) + 2.0); ({ const double t69099 = (num(element(f3_35142, i_35153)) * a2_35147); put(m3_35146, Value(t69100), Value(t69099)); t69099; }); });
(void)({ double t69102 = ((i_35153 * 4.0) + 3.0); ({ const Value t69101 = element(f3_35142, i_35153); put(m3_35146, Value(t69102), t69101); t69101; }); });
}
} }
(void)({ const double t69103 = b_35148; put(m3_35146, Value(14.0), Value(t69103)); t69103; });
(void)({ const double t69106 = ({ const double t69105 = ({ const double t69104 = 0.0; put(m3_35146, Value(15.0), Value(t69104)); t69104; }); put(m3_35146, Value(13.0), Value(t69105)); t69105; }); put(m3_35146, Value(12.0), Value(t69106)); t69106; });
return m3_35146;
}
// on13 143411
Value f4533(Value f3_36045, Box* canHave2_35970, Value place8_36035) { 
return ({ const Value t70668 = ({ const Value t70667[] = {place8_36035}; call(canHave2_35970->v, undefined, t70667, uint32_t(1)); }); ({ const Value t70669[] = {f3_36045}; invoke(t70668, NM(249), SITE(43607), t70669, uint32_t(1)); }); });
}
// function 143684
Value w4544(const Call& c) { (void)c;   const Value c2_36072 = c.fn->held_()[0];  Value g_36073 = c[0]; 
return Value(({ Value t70769 = get(g_36073, NM(910), SITE(43716)); !equal(t70769, get(c2_36072, NM(1), SITE(43717))); }));
}
// function 143785
Value w4568(const Call& c) { (void)c;   const Value b_36146 = c.fn->held_()[0];  Value x2_36153 = c[0]; 
return Value(!truthy(({ const Value t71036 = get(b_36146, NM(838), SITE(44010)); ({ const Value t71037[] = {get(x2_36153, NM(1), SITE(44011))}; invoke(t71036, NM(249), SITE(44012), t71037, uint32_t(1)); }); })));
}
// cost 143376
Value f4591(Value x_36208, Value who4_36209, Box* round53_35963, Box* HANDS2_35931) { Globals& G = *now_; 
return ({ const Value t71128 = ({ const Value t71124[] = {({ Value t71127 = get(x_36208, NM(457), SITE(44112)); add(t71127, Value((equal(who4_36209, TX(2726)) ? 0.0 : ({ double t71126 = ({ Value t71125 = get(x_36208, NM(1885), SITE(44113)); (num(t71125) * G.HOURS3_4323); }); (t71126 * num(get(element(HANDS2_35931->v, who4_36209), NM(1569), SITE(44114)))); })))); })}; call(round53_35963->v, undefined, t71124, uint32_t(1)); }); truthy(t71128) ? t71128 : Value(0.0); });
}
// function 143587
Value w4620(const Call& c) { (void)c;   const Value eid_36287 = c.fn->held_()[0];  Value x_36290 = c[0]; 
return Value(({ Value t71411 = get(x_36290, NM(1), SITE(44346)); equal(t71411, Value(num(eid_36287))); }));
}
// function 144587
Value w4726(const Call& c) { (void)c;     Value x_36617 = c[0]; Value y_36618 = c[1]; 
return Value(({ double t72474 = f4665(x_36617, undefined, undefined); (t72474 - f4665(y_36618, undefined, undefined)); }));
}
// u 145617
Value f4748(double n3_36716, Value s2_36705, Value q2_36706) { Globals& G = *now_; 
return ({ const Value t72724[] = {({ const Value t72725 = get(s2_36705, NM(86), SITE(45471)); truthy(t72725) ? t72725 : Value(1.0); }), ({ const Value t72726[] = {s2_36705}; call(G.stamp2_4429, undefined, t72726, uint32_t(1)); }), lengthOf(get(q2_36706, NM(179), SITE(45472)), SITE(45473)), Value(n3_36716)}; call(G.hash_29, undefined, t72724, uint32_t(4)); });
}
// function 145712
Value w4758(const Call& c) { (void)c;     Value l_36750 = c[0]; 
return Value((equal(get(l_36750, NM(766), SITE(45625)), Value(2.0)) && !truthy(get(l_36750, NM(201), SITE(45626)))));
}
// function 145840
Value w4776(const Call& c) { (void)c;   const Value e_36784 = c.fn->held_()[0];  Value k3_36792 = c[0]; 
return Value(({ Value t73126 = element(get(e_36784, NM(2004), SITE(45861)), k3_36792); !equal(t73126, get(e_36784, NM(2002), SITE(45862))); }));
}
// function 147594
Value w4923(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37337 = c[0]; 
return ({ const Value t75015[] = {p2_37337}; call(G.extinguisher_1378, undefined, t75015, uint32_t(1)); });
}
// function 148486
Value w4988(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_37553 = truthy(c.fn->held_()[0]); const Value t_37555 = c.fn->held_()[1];  Value p2_37565 = c[0]; 
return (clu_37553 ? ({ const Value t75499[] = {p2_37565, made(SHAPE(808), {Value(less(t_37555, Value(2.6), 1))})}; call(G.clutch_1357, undefined, t75499, uint32_t(2)); }) : ({ const Value t75500[] = {p2_37565}; call(G.gears_1394, undefined, t75500, uint32_t(1)); }));
}
// view 148519
Value w4996(const Call& c) { (void)c;   const double cut3_37584 = num(c.fn->held_()[0]); const Value ex_37585 = c.fn->held_()[1]; const double d_37586 = num(c.fn->held_()[2]); const Value a2_37581 = c.fn->held_()[3];  Value t_37589 = c[0]; 
return (less(t_37589, Value(cut3_37584), 0) ? listed({add(ex_37585, Value((d_37586 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t75535 = a2_37581; ({ const Value t75536[] = {t_37589}; invoke(t75535, NM(296), SITE(47981), t75536, uint32_t(1)); }); }));
}
// at 148519
Value w4998(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_37584 = num(c.fn->held_()[0]); const Value a2_37581 = c.fn->held_()[1]; const Value c2_37579 = c.fn->held_()[2]; const Value x_37587 = c.fn->held_()[3]; const double d_37586 = num(c.fn->held_()[4]); const Value ex_37585 = c.fn->held_()[5]; const Value y02_37588 = c.fn->held_()[6]; const Value up6_37583 = c.fn->held_()[7];  Value t_37592 = c[0]; 
if (less(t_37592, Value(cut3_37584), 3)) {
{
Value q2_37595 = ({ const Value t75539 = a2_37581; ({ const Value t75540[] = {t_37592}; invoke(t75539, NM(6), SITE(47984), t75540, uint32_t(1)); }); });
for (Walk t75541(get(q2_37595, NM(2084), SITE(47985))); t75541.next();) { Value m4_37596 = t75541.now();
(void)({ const Value t75542 = get(c2_37579, NM(889), SITE(47986)); set(m4_37596, NM(889), t75542, SITE(47987)); t75542; });
}
return q2_37595;
}
}
double run9_37593 = ({ Value t75545 = ({ const Value t75543[] = {t_37592, Value(0.6), Value(0.75)}; call(G.S16_4620, undefined, t75543, uint32_t(3)); }); (num(t75545) * (1.0 - (0.55 * num(({ const Value t75544[] = {t_37592, Value(1.5), Value(cut3_37584)}; call(G.S16_4620, undefined, t75544, uint32_t(3)); }))))); }); Value m3_37594 = ({ const Value t75546[] = {t_37592, get(c2_37579, NM(889), SITE(47988)), x_37587, Value(d_37586), made(SHAPE(98), {(less(t_37592, Value(0.7), 0) ? TX(3677) : ({ 0.0; undefined; }))})}; call(G.lies2_4627, undefined, t75546, uint32_t(5)); });
if (less(t_37592, Value(0.7), 0)) {
(void)({ const Value t75547[] = {m3_37594, add(ex_37585, Value((d_37586 * 0.12))), add(y02_37588, Value((0.03 * num(({ const Value t75548[] = {Value(Jmin(num(t_37592), 0.6)), Value(0.02)}; call(G.swing2_4608, undefined, t75548, uint32_t(2)); })))))}; call(G.reach5_4623, undefined, t75547, uint32_t(3)); });
} else {
(void)({ const Value t75549[] = {m3_37594, add(ex_37585, Value((d_37586 * 0.5))), Value((G.LIE_4622 + 0.34))}; call(G.reach5_4623, undefined, t75549, uint32_t(3)); });
}
return made(SHAPE(806), {made(SHAPE(241), {up6_37583}), listed({m3_37594}), listed({({ const Value t75550[] = {x_37587, Value(d_37586)}; call(G.board7_4624, undefined, t75550, uint32_t(2)); })}), listed({Value(function(w4999, "", 1, {ex_37585, t_37592, Value(run9_37593), y02_37588}, 2))})});
}
// function 148843
Value w5025(const Call& c) { (void)c;   const Value w_37680 = c.fn->held_()[0]; const Value k_37677 = c.fn->held_()[1]; const Value X_37678 = c.fn->held_()[2]; const Value P14_37675 = c.fn->held_()[3];  Value p2_37707 = c[0]; 
double L2_37708 = (num(w_37680) / num(k_37677));
(void)({ const Value t75806 = p2_37707; ({ const Value t75807[] = {Value(0.0), Value(0.02), Value(L2_37708), Value(0.11), TX(3724)}; invoke(t75806, NM(108), SITE(48123), t75807, uint32_t(5)); }); });
(void)({ const Value t75808 = p2_37707; ({ const Value t75809[] = {Value(0.0), Value(0.0), Value(L2_37708), Value(0.025), TX(3725)}; invoke(t75808, NM(108), SITE(48124), t75809, uint32_t(5)); }); });
(void)({ const Value t75810 = p2_37707; ({ const Value t75811[] = {Value(0.0), Value(0.125), Value(L2_37708), Value(0.02), TX(3726)}; invoke(t75810, NM(108), SITE(48125), t75811, uint32_t(5)); }); });
(void)({ const Value t75812 = p2_37707; ({ const Value t75813[] = {TX(3727), Value((num(({ const Value t75814[] = {Value((num(get(P14_37675, NM(110), SITE(48126))) - 0.2))}; call(X_37678, undefined, t75814, uint32_t(1)); })) / num(k_37677))), Value(0.05), Value(0.055), TX(3728)}; invoke(t75812, NM(104), SITE(48127), t75813, uint32_t(5)); }); });
return undefined;
}
// function 150719
Value w5192(const Call& c) { (void)c;     Value p2_38224 = c[0]; 
return ({ const Value t77436 = p2_38224; ({ const Value t77437[] = {Value(0.0), Value(0.0), Value(function(w5193, "", 1, {}, 2)), Value((-0.02))}; invoke(t77436, NM(410), SITE(48960), t77437, uint32_t(4)); }); });
}
// function 150728
Value w5195(const Call& c) { (void)c;     Value p2_38229 = c[0]; 
return ({ const Value t77451 = p2_38229; ({ const Value t77452[] = {Value(0.0), Value(0.0), Value(function(w5196, "", 1, {}, 2))}; invoke(t77451, NM(410), SITE(48966), t77452, uint32_t(3)); }); });
}
// function 151197
Value w5214(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_38293 = c.fn->held_()[0];  Value p2_38296 = c[0]; 
if (equal(n3_38293, Value(0.0))) {
{
(void)({ const Value t77613 = p2_38296; ({ const Value t77614[] = {({ const Value t77615 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t77616[] = {Value(function(w5215, "", 1, {}, 2))}; invoke(t77615, NM(41), SITE(49068), t77616, uint32_t(1)); }); }), TX(1643), G.INK14_4772, Value(0.003)}; invoke(t77613, NM(584), SITE(49069), t77614, uint32_t(4)); }); });
}
}
if (equal(n3_38293, Value(1.0))) {
{
(void)({ const Value t77617 = p2_38296; ({ const Value t77618[] = {Value(0.0), Value(0.0), Value(0.015), TX(1617), G.INK14_4772, Value(0.003)}; invoke(t77617, NM(94), SITE(49070), t77618, uint32_t(6)); }); });
(void)({ const Value t77619 = p2_38296; ({ const Value t77620[] = {({ const Value t77621 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t77622[] = {Value(function(w5216, "", 1, {}, 2))}; invoke(t77621, NM(41), SITE(49071), t77622, uint32_t(1)); }); }), TX(4094), Value(0.0)}; invoke(t77619, NM(584), SITE(49072), t77620, uint32_t(3)); }); });
}
}
if (equal(n3_38293, Value(2.0))) {
{
(void)({ const Value t77623 = p2_38296; ({ const Value t77624[] = {Value(0.0), Value(0.0), Value(0.015), TX(1642), G.INK14_4772, Value(0.003)}; invoke(t77623, NM(94), SITE(49073), t77624, uint32_t(6)); }); });
(void)({ const Value t77625 = p2_38296; ({ const Value t77626[] = {Value(0.0), Value(0.0), Value(function(w5217, "", 1, {}, 2)), Value(0.5)}; invoke(t77625, NM(410), SITE(49074), t77626, uint32_t(4)); }); });
}
}
if (equal(n3_38293, Value(3.0))) {
{
(void)({ const Value t77627 = p2_38296; ({ const Value t77628[] = {Value(0.0), Value(0.0), Value(0.009), TX(4095), G.INK14_4772, Value(0.003)}; invoke(t77627, NM(94), SITE(49075), t77628, uint32_t(6)); }); });
for (Walk t77629(listed({Value((-1.0)), Value(1.0)})); t77629.next();) { Value d_38300 = t77629.now();
(void)({ const Value t77630 = p2_38296; ({ const Value t77631[] = {Value((num(d_38300) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4096), G.INK14_4772, Value(0.003)}; invoke(t77630, NM(599), SITE(49076), t77631, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 151938
Value w5278(const Call& c) { Globals& G = *now_; (void)c;   const double t0_38474 = num(c.fn->held_()[0]); const double t1_38475 = num(c.fn->held_()[1]); const Value X_38473 = c.fn->held_()[2]; const Value G15_38472 = c.fn->held_()[3]; const Value d_38470 = c.fn->held_()[4]; const Value f3_38477 = c.fn->held_()[5];  Value t_38480 = c[0]; 
bool run9_38481 = less(t_38480, Value(0.6), 1); double down5_38482 = ({ double t78099 = (Jpow(num(({ const Value t78097[] = {Value(((num(t_38480) - t0_38474) / (t1_38475 - t0_38474)))}; call(G.clamp38_4769, undefined, t78097, uint32_t(1)); })), 2.0) * 0.85); (t78099 + (0.15 * num(({ const Value t78098[] = {t_38480, Value((t0_38474 - 0.4)), Value(t0_38474)}; call(G.S19_4773, undefined, t78098, uint32_t(3)); })))); }); double bump3_38483 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_38480) - t1_38475) - 0.1)) * 10.0))) * 0.012); Value a2_38484 = ({ const Value t78100[] = {Value((-0.05)), Value(G.CHIN_4794), Value(down5_38482)}; call(G.mix25_4768, undefined, t78100, uint32_t(3)); }); Value y_38485 = ({ Value t78101 = listed({listed({Value(0.0), X_38473, TX(752)}), listed({Value(t0_38474), X_38473, TX(916)}), listed({Value(9.6), X_38473, TX(51)}), listed({Value(10.4), Value((num(X_38473) - 0.5)), TX(778)}), listed({Value(12.0), Value((num(X_38473) - 0.5)), TX(51)}), listed({Value(13.3), Value((num(get(G15_38472, NM(110), SITE(49319))) - 0.1)), TX(4109)}), listed({Value(14.6), Value((num(get(G15_38472, NM(110), SITE(49320))) - 0.1)), TX(782)})}); f4980(t_38480, TX(2726), t78101, made(SHAPE(177), {Value((-1.0))})); }); Value z_38486 = ({ Value t78102 = listed({listed({Value(0.0), add(X_38473, Value(0.85)), TX(931)}), listed({Value((t0_38474 + 0.4)), add(X_38473, Value(0.85)), TX(672)}), listed({Value(8.6), add(X_38473, Value(0.85)), TX(752)})}); f4980(t_38480, TX(2620), t78102, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(855), {made(SHAPE(856), {Value(true), Value(run9_38481), add(a2_38484, Value(bump3_38483)), Value((run9_38481 ? (0.014 * std::sin((num(t_38480) * 34.0))) : 0.0))}), listed({z_38486, y_38485}), listed({({ const Value t78103[] = {d_38470, G15_38472, add(a2_38484, Value(bump3_38483)), Value(0.0), Value((run9_38481 ? (0.01 * std::sin((num(t_38480) * 34.0))) : 0.0))}; call(G.ghost_4798, undefined, t78103, uint32_t(5)); })}), made(SHAPE(857), {Value(Jmin(num(t_38480), 12.4)), Value(Jmax(0.0, (num(t_38480) - 11.85))), ({ const Value t78104[] = {t_38480, Value(7.0), Value(9.0)}; call(G.S19_4773, undefined, t78104, uint32_t(3)); })}), made(SHAPE(858), {Value(less(t_38480, Value(12.4), 3))}), Value(function(w5279, "fx", 3, {Value(run9_38481), G15_38472, d_38470, t_38480, Value(t1_38475)}, 2)), listed({Value(function(w5280, "", 1, {t_38480, Value(t1_38475), G15_38472, f3_38477}, 2))})});
}
// function 152610
Value w5450(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39092 = c.fn->held_()[0];  Value p2_39098 = c[0]; 
return ({ const Value t79197[] = {p2_39098, made(SHAPE(815), {Value(less(t_39092, Value(1.4), 1))})}; call(G.pan_1392, undefined, t79197, uint32_t(2)); });
}
// at 155518
Value w5610(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39751 = c.fn->held_()[0]; const double B12_39754 = num(c.fn->held_()[1]); const double A3_39753 = num(c.fn->held_()[2]); const Value d_39748 = c.fn->held_()[3]; const Value P14_39749 = c.fn->held_()[4];  Value t_39757 = c[0]; 
Value o_39758 = made(SHAPE(982), {TX(4169), add(a2_39751, Value(0.95)), Value((-1.0)), (less(t_39757, Value(B12_39754), 0) ? TX(910) : TX(909)), TX(4060), TX(4349), t_39757}); Value y_39759 = ({ Obj* t80297 = object(6); t80297->put(NM(889), TX(2726)); t80297->put(NM(0), a2_39751); t80297->put(NM(96), Value(1.0)); t80297->put(NM(95), (less(t_39757, Value(A3_39753), 0) ? TX(752) : (less(t_39757, Value((B12_39754 + 1.4)), 0) ? TX(51) : TX(664)))); t80297->put(NM(104), t_39757); copyInto(t80297, (less(t_39757, Value((B12_39754 + 1.4)), 1) ? made(SHAPE(98), {TX(613)}) : Value(0.0))); Value{t80297}; });
(void)({ const Value t80298 = ((less(t_39757, Value(B12_39754), 1) && less(t_39757, Value((B12_39754 + 1.4)), 0)) ? made(SHAPE(864), {Value((0.16 * Jmax(0.0, std::sin(((num(t_39757) - B12_39754) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_39759, NM(614), t80298, SITE(50818)); t80298; });
if (!truthy(get(y_39759, NM(614), SITE(50819)))) {
(void)eraseName(y_39759, NM(614));
}
if ((less(t_39757, Value(B12_39754), 1) && less(t_39757, Value((B12_39754 + 1.4)), 0))) {
(void)({ const Value t80299 = made(SHAPE(864), {Value((0.16 * Jmax(0.0, std::sin((((num(t_39757) - B12_39754) * 6.0) - 2.0)))))}); set(o_39758, NM(614), t80299, SITE(50820)); t80299; });
}
return ({ Obj* t80300 = object(4); t80300->put(NM(910), Value(object())); copyInto(t80300, (truthy(({ const Value t80301[] = {t_39757, Value(A3_39753), Value(B12_39754)}; call(G.on11_4944, undefined, t80301, uint32_t(3)); })) ? made(SHAPE(983), {Value(1.0), Value(array())}) : made(SHAPE(984), {listed({o_39758, y_39759})}))); t80300->put(NM(162), made(SHAPE(975), {({ const Value t80302[] = {get(d_39748, NM(1954), SITE(50821))}; call(G.sec5_4951, undefined, t80302, uint32_t(1)); }), Value(0.0)})); t80300->put(NM(336), (truthy(({ const Value t80303[] = {t_39757, Value(A3_39753), Value(B12_39754)}; call(G.on11_4944, undefined, t80303, uint32_t(3)); })) ? listed({Value(function(w5611, "", 1, {P14_39749, d_39748, t_39757, Value(A3_39753)}, 2))}) : (less(t_39757, Value(B12_39754), 1) ? listed({Value(function(w5612, "", 1, {t_39757, Value(B12_39754), a2_39751}, 2))}) : Value(array())))); Value{t80300}; });
}
// function 158031
Value w5641(const Call& c) { (void)c;   const Value P14_39877 = c.fn->held_()[0]; Box* t_39879 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t80581 = listOf(c[0]); Value a2_39887 = element(t80581, 0.0); Value x_39888 = element(t80581, 1.0); Value i_39889 = c[1]; 
return ({ const Value t80582 = get(P14_39877, NM(2017), SITE(51042)); ({ const Value t80583[] = {listed({add(t_39879->v, a2_39887), TX(974), Value((1.0 - (Jmod(num(i_39889), 2.0) * 2.0))), Value((0.3 + (num(x_39888) * 0.05))), Value(0.9)})}; invoke(t80582, NM(5), SITE(51043), t80583, uint32_t(1)); }); });
}
// watch 19
Value w5733(const Call& c) { (void)c;      
return undefined;
}
// function 1390
Value w5880(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t83801 = self; invoke(t83801, NM(2435), SITE(54302), nullptr, uint32_t(0)); });
}
// back 3342
Value w6083(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41983 = c[0]; Value S37_41984 = c[1]; Value D9_41985 = c[2]; 
Value W8_41986 = TX(5248); Value st4_41987 = made(SHAPE(1042), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t86584 = p_41983; ({ const Value t86585[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t86586 = p_41983; ({ const Value t86587[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5249), TX(3883), TX(1692)}; invoke(t86586, NM(1043), SITE(56219), t86587, uint32_t(7)); }); }), TX(5190), Value(1.4)}; invoke(t86584, NM(250), SITE(56220), t86585, uint32_t(5)); }); });
(void)({ const Value t86588 = p_41983; ({ const Value t86589[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(4923), TX(4945), Value(1.0)}; invoke(t86588, NM(250), SITE(56221), t86589, uint32_t(5)); }); });
(void)({ const Value t86590[] = {p_41983, Value((-58.0)), Value(2.0), Value(55.0), Value(f5980(D9_41985)), made(SHAPE(1093), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_41987, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_41270, undefined, t86590, uint32_t(6)); });
(void)({ const Value t86591 = p_41983; ({ const Value t86592[] = {get(U2_41253, NM(97), SITE(56222)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5250)}; invoke(t86591, NM(570), SITE(56223), t86592, uint32_t(5)); }); });
(void)({ const Value t86593 = p_41983; ({ const Value t86594[] = {S37_41984, get(S37_41984, NM(1079), SITE(56224)), get(S37_41984, NM(260), SITE(56225)), Value(52.6), Value(3.8), TX(5251)}; invoke(t86593, NM(881), SITE(56226), t86594, uint32_t(6)); }); });
(void)({ const Value t86595 = p_41983; ({ const Value t86596[] = {S37_41984, Value(55.0), made(SHAPE(1094), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W8_41986, W8_41986, TX(5252)}), Value(5.0), TX(5093)})}; invoke(t86595, NM(2465), SITE(56227), t86596, uint32_t(3)); }); });
(void)({ const Value t86597 = p_41983; ({ const Value t86598[] = {S37_41984, Value(40.0), Value(11.2), W8_41986, made(SHAPE(1068), {st4_41987, TX(5093)})}; invoke(t86597, NM(2466), SITE(56228), t86598, uint32_t(5)); }); });
(void)({ const Value t86599 = p_41983; ({ const Value t86600[] = {add(add(TX(4834), get(S37_41984, NM(2467), SITE(56229))), TX(5253)), Value(58.0), Value((-20.0)), Value(6.0), TX(5250), made(SHAPE(1071), {Value(44.0)})}; invoke(t86599, NM(570), SITE(56230), t86600, uint32_t(6)); }); });
{ double k_41988 = 0.0;
for (; (k_41988 <= 4.0); (k_41988 = (k_41988 + 1.0))) {
{
Value w_41989 = ({ const Value t86602[] = {Value((212.0 - (16.0 * k_41988)))}; call(clk2_41242, undefined, t86602, uint32_t(1)); }); double c2_41990 = std::cos(num(w_41989)); double s2_41991 = std::sin(num(w_41989));
(void)({ const Value t86603 = p_41983; ({ const Value t86604[] = {((k_41988 > 3.0) ? TX(5254) : W8_41986), Value((truthy(Jmod(k_41988, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_41990 * 55.0))), Value((2.0 + (s2_41991 * 55.0))), Value((58.0 + (c2_41990 * 50.5))), Value((2.0 + (s2_41991 * 50.5)))}; invoke(t86603, NM(204), SITE(56231), t86604, uint32_t(6)); }); });
}
} }
(void)({ const Value t86605 = p_41983; ({ const Value t86606[] = {TX(2829), Value(58.0), Value(64.0), Value(5.4), TX(5250), made(SHAPE(102), {Value(5.0)})}; invoke(t86605, NM(570), SITE(56232), t86606, uint32_t(6)); }); });
for (Walk t86607(get(self, NM(1135), SITE(56233))); t86607.next();) { const Value t86608 = listOf(t86607.now()); Value X_41992 = element(t86608, 0.0); Value y_41993 = element(t86608, 1.0);
for (Walk t86609(listed({Value((-1.0)), Value(1.0)})); t86609.next();) { Value d_41994 = t86609.now();
{
{ double k_41995 = 0.0;
for (; (k_41995 <= 4.0); (k_41995 = (k_41995 + 1.0))) {
{
Value w_41996 = ({ const Value t86611[] = {Value((num(d_41994) * (130.0 - (20.0 * k_41995))))}; call(clk2_41242, undefined, t86611, uint32_t(1)); }); double c2_41997 = std::cos(num(w_41996)); double s2_41998 = std::sin(num(w_41996)); bool hot3_41999 = (less(X_41992, Value(0.0), 0) ? (less(d_41994, Value(0.0), 0) ? (k_41995 == 4.0) : (k_41995 == 0.0)) : (k_41995 == 0.0));
(void)({ const Value t86612 = p_41983; ({ const Value t86613[] = {(hot3_41999 ? TX(5254) : W8_41986), Value((truthy(Jmod(k_41995, 2.0)) ? 1.0 : 2.0)), add(X_41992, Value((c2_41997 * 27.0))), add(y_41993, Value((s2_41998 * 27.0))), add(X_41992, Value((c2_41997 * (truthy(Jmod(k_41995, 2.0)) ? 23.4 : 21.0)))), add(y_41993, Value((s2_41998 * (truthy(Jmod(k_41995, 2.0)) ? 23.4 : 21.0))))}; invoke(t86612, NM(204), SITE(56234), t86613, uint32_t(6)); }); });
}
} }
(void)({ const Value t86614 = p_41983; ({ const Value t86615[] = {(less(X_41992, Value(0.0), 0) ? (less(d_41994, Value(0.0), 0) ? TX(4794) : TX(4791)) : (less(d_41994, Value(0.0), 0) ? TX(3581) : TX(1604))), add(X_41992, Value((num(d_41994) * 11.0))), Value((num(y_41993) - 28.0)), Value(5.2), TX(5250), made(SHAPE(1085), {Value(20.0), Value(5.0)})}; invoke(t86614, NM(570), SITE(56235), t86615, uint32_t(6)); }); });
}
}
}
return undefined;
}
// live 3549
Value w6100(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_41246 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value press3_41249 = c.fn->held_()[4]; const Value fuel2_41248 = c.fn->held_()[5]; const Value clk2_41242 = c.fn->held_()[6]; const Value SANS3_41255 = c.fn->held_()[7]; const Value SOFT7_41259 = c.fn->held_()[8]; const Value U2_41253 = c.fn->held_()[9];  Value p_42115 = c[0]; Value S37_42116 = c[1]; Value D9_42117 = c[2]; Value v_42118 = c[3]; 
Value t_42119 = get(v_42118, NM(104), SITE(56408)); Value N8_42120 = TX(5314); Value hub2_42121 = TX(238);
(void)({ const Value t86928 = listed({({ const Value t86922[] = {t_42119}; call(oilT2_41246, undefined, t86922, uint32_t(1)); }), ({ const Value t86923[] = {t_42119}; call(water5_41247, undefined, t86923, uint32_t(1)); }), ({ const Value t86924[] = {t_42119}; call(oilP2_41245, undefined, t86924, uint32_t(1)); }), ({ const Value t86925[] = {({ const Value t86926[] = {t_42119, D9_42117}; call(press3_41249, undefined, t86926, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp51_41244, undefined, t86925, uint32_t(3)); }), ({ const Value t86927[] = {t_42119, D9_42117}; call(fuel2_41248, undefined, t86927, uint32_t(2)); })}); ({ const Value t86929[] = {Value(function(w6101, "", 2, {p_42115, clk2_41242, clamp51_41244, N8_42120, hub2_42121, self}, 2))}; invoke(t86928, NM(12), SITE(56409), t86929, uint32_t(1)); }); });
(void)({ const Value t86935 = listed({listed({TX(5132), ({ const Value t86930 = get(v_42118, NM(81), SITE(56410)); !truthy(t86930) ? t86930 : Value(!truthy(get(t_42119, NM(2211), SITE(56411)))); })}), listed({TX(5132), ({ const Value t86933 = ({ const Value t86931 = get(v_42118, NM(81), SITE(56412)); !truthy(t86931) ? t86931 : get(t_42119, NM(2211), SITE(56413)); }); !truthy(t86933) ? t86933 : Value(less(({ const Value t86932 = get(t_42119, NM(2453), SITE(56414)); truthy(t86932) ? t86932 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t86934 = get(v_42118, NM(81), SITE(56415)); !truthy(t86934) ? t86934 : Value(!!truthy(get(t_42119, NM(2478), SITE(56416)))); })}), listed({TX(5132), Value(!!truthy(get(t_42119, NM(527), SITE(56417))))})}); ({ const Value t86936[] = {Value(function(w6102, "", 2, {p_42115}, 2))}; invoke(t86935, NM(12), SITE(56418), t86936, uint32_t(1)); }); });
(void)f5979(p_42115, get(v_42118, NM(879), SITE(56419)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t86937 = p_42115; ({ const Value t86938[] = {get(v_42118, NM(57), SITE(56420)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t86939 = v_42118; ({ const Value t86940[] = {TX(5072), TX(5257)}; invoke(t86939, NM(205), SITE(56421), t86940, uint32_t(2)); }); }), ({ Obj* t86941 = object(2); copyInto(t86941, SANS3_41255); t86941->put(NM(2435), Value(15.0)); Value{t86941}; })}; invoke(t86937, NM(2464), SITE(56422), t86938, uint32_t(6)); }); });
for (Walk t86942(listed({listed({Value((-58.0)), ({ const Value t86944[] = {Value(((-125.0) + (250.0 * num(f5984(v_42118, f5980(D9_42117), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86944, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t86945 = p_42115; ({ const Value t86946[] = {S37_42116, get(v_42118, NM(28), SITE(56423))}; invoke(t86945, NM(1369), SITE(56424), t86946, uint32_t(2)); }); })})})); t86942.next();) { const Value t86943 = listOf(t86942.now()); Value X_42133 = element(t86943, 0.0); Value w_42134 = element(t86943, 1.0);
{
(void)({ const Value t86947 = p_42115; ({ const Value t86948[] = {X_42133, Value(4.0), w_42134, TX(4837), Value(51.0), Value(2.8), N8_42120, Value(0.0)}; invoke(t86947, NM(527), SITE(56425), t86948, uint32_t(8)); }); });
(void)({ const Value t86949 = p_42115; ({ const Value t86950[] = {X_42133, Value(4.0), Value(9.6), hub2_42121}; invoke(t86949, NM(215), SITE(56426), t86950, uint32_t(4)); }); });
(void)({ const Value t86951 = p_42115; ({ const Value t86952[] = {X_42133, Value(4.0), Value(9.6), Value(0.9), TX(5315)}; invoke(t86951, NM(313), SITE(56427), t86952, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3618
Value w6107(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42158 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42163 = c.fn->held_()[3]; const Value hub2_42164 = c.fn->held_()[4];  Value f3_42165 = c[0]; Value i_42166 = c[1]; 
const Value t87052 = listOf(element(get(self, NM(1135), SITE(56491)), i_42166)); Value X_42167 = element(t87052, 0.0); Value y_42168 = element(t87052, 1.0); Value r_42169 = element(t87052, 5.0); double q2_42170 = (num(r_42169) / 26.0);
(void)({ const Value t87053 = p_42158; ({ const Value t87054[] = {X_42167, y_42168, ({ const Value t87055[] = {Value(((-120.0) + (240.0 * num(({ const Value t87056[] = {f3_42165, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87056, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87055, uint32_t(1)); }), TX(4866), Value((21.0 * q2_42170)), Value(2.2), N8_42163, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87053, NM(527), SITE(56492), t87054, uint32_t(9)); }); });
(void)({ const Value t87057 = p_42158; ({ const Value t87058[] = {X_42167, y_42168, Value((5.0 * q2_42170)), hub2_42164}; invoke(t87057, NM(215), SITE(56493), t87058, uint32_t(4)); }); });
(void)({ const Value t87059 = p_42158; ({ const Value t87060[] = {X_42167, y_42168, Value((5.0 * q2_42170)), Value(0.7), TX(5315)}; invoke(t87059, NM(313), SITE(56494), t87060, uint32_t(5)); }); });
return undefined;
}
// steel 5016
Value w6190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42738 = c[0]; Value py2_42739 = c[1]; Value r_42740 = c[2]; 
Value g_42741 = ({ const Value t88152 = get(self, NM(0), SITE(57147)); ({ const Value t88153[] = {px3_42738, Value((num(py2_42739) - num(r_42740))), px3_42738, add(py2_42739, r_42740)}; invoke(t88152, NM(233), SITE(57148), t88153, uint32_t(4)); }); });
(void)({ const Value t88154 = listed({listed({Value(0.0), TX(5040)}), listed({Value(0.5), TX(213)}), listed({Value(1.0), TX(3853)})}); ({ const Value t88155[] = {Value(function(w6191, "", 1, {g_42741}, 2))}; invoke(t88154, NM(12), SITE(57149), t88155, uint32_t(1)); }); });
return g_42741;
}
// fuel 5216
Value w6213(const Call& c) { Globals& G = *now_; (void)c;     Value t_42896 = c[0]; Value D9_42897 = c[1]; 
return ({ const Value t88449[] = {Value(({ Value t88455 = ({ const Value t88450 = get(t_42896, NM(2275), SITE(57350)); truthy(t88450) ? t88450 : Value(0.0); }); (num(t88455) / num(({ const Value t88454 = ({ Value t88452; t88452 = ({ const Value t88453 = get(get(D9_42897, NM(910), SITE(57351)), NM(1973), SITE(57352)); if (t88453.none()) goto L88451; get(t88453, NM(260), SITE(57353)); }); L88451: t88452; }); truthy(t88454) ? t88454 : Value(60.0); }))); }))}; call(G.clamp3_169, undefined, t88449, uint32_t(1)); });
}
// back 5452
Value w6237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_42988 = c[0]; Value S37_42989 = c[1]; Value D9_42990 = c[2]; 
Value x_42991 = get(p_42988, NM(0), SITE(57569)); Value W8_42992 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t88795 = p_42988; ({ const Value t88796[] = {W8_42992, Value(13.0)}; invoke(t88795, NM(210), SITE(57570), t88796, uint32_t(2)); }); });
(void)({ const Value t88797 = p_42988; ({ const Value t88798[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t88797, NM(2487), SITE(57571), t88798, uint32_t(5)); }); });
(void)({ const Value t88799 = p_42988; ({ const Value t88800[] = {W8_42992, Value(13.0)}; invoke(t88799, NM(210), SITE(57572), t88800, uint32_t(2)); }); });
(void)({ const Value t88801 = TX(1618); set(x_42991, NM(140), t88801, SITE(57573)); t88801; });
(void)({ const double t88802 = 1.6; set(x_42991, NM(144), Value(t88802), SITE(57574)); t88802; });
(void)({ const Value t88803 = x_42991; invoke(t88803, NM(145), SITE(57575), nullptr, uint32_t(0)); });
for (Walk t88804(listed({Value((-1.0)), Value(1.0)})); t88804.next();) { Value m3_42993 = t88804.now();
(void)({ const Value t88805 = p_42988; ({ const Value t88806[] = {listed({Value((num(m3_42993) * 104.0)), Value((-84.0)), Value((num(m3_42993) * 127.0)), Value((-72.0)), Value((num(m3_42993) * 130.0)), Value((-22.0)), Value((num(m3_42993) * 111.0)), Value(4.0), Value((num(m3_42993) * 101.0)), Value((-8.0))}), Value(8.0), TX(5097), TX(5519), Value(1.0)}; invoke(t88805, NM(250), SITE(57576), t88806, uint32_t(5)); }); });
}
(void)({ const Value t88807 = p_42988; ({ const Value t88808[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(4844), TX(5520)}; invoke(t88807, NM(212), SITE(57577), t88808, uint32_t(7)); }); });
(void)({ const Value t88809 = p_42988; ({ const Value t88810[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(102.0), Value(5.0), TX(5089), TX(5183), Value(1.2)}; invoke(t88809, NM(212), SITE(57578), t88810, uint32_t(8)); }); });
(void)({ const Value t88811 = p_42988; ({ const Value t88812[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(92.0), Value(3.0), ({ const Value t88813 = p_42988; ({ const Value t88814[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(31.0), TX(5521), TX(5522)}; invoke(t88813, NM(1043), SITE(57579), t88814, uint32_t(6)); }); })}; invoke(t88811, NM(212), SITE(57580), t88812, uint32_t(6)); }); });
{ double i_42994 = 0.0;
for (; (i_42994 < 44.0); (i_42994 = (i_42994 + 1.0))) {
(void)({ const Value t88816 = p_42988; ({ const Value t88817[] = {({ const Value t88818 = self; ({ const Value t88819[] = {Value((i_42994 / 44.0))}; invoke(t88818, NM(90), SITE(57581), t88819, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5523)}; invoke(t88816, NM(235), SITE(57582), t88817, uint32_t(5)); }); });
} }
{ Value v_42995 = Value(0.0);
for (; ({ Value t88822 = v_42995; less(t88822, get(S37_42989, NM(260), SITE(57584)), 2); }); (void)(v_42995 = ({ Value t88820 = v_42995; add(t88820, get(S37_42989, NM(2485), SITE(57583))); }))) {
if ((({ double t88825 = ({ Value t88823 = v_42995; (num(t88823) / num(get(S37_42989, NM(2485), SITE(57585)))); }); Jmod(t88825, ((({ Value t88824 = get(S37_42989, NM(260), SITE(57586)); (num(t88824) / num(get(S37_42989, NM(2485), SITE(57587)))); }) > 8.0) ? 2.0 : 1.0)); }) == 0.0)) {
(void)({ const Value t88826 = p_42988; ({ const Value t88827[] = {Value(toStr(Value(({ Value t88828 = v_42995; (num(t88828) / num(get(S37_42989, NM(2467), SITE(57588)))); })))), ({ const Value t88829[] = {({ const Value t88830 = self; ({ const Value t88831[] = {Value(({ Value t88832 = v_42995; (num(t88832) / num(get(S37_42989, NM(260), SITE(57589)))); }))}; invoke(t88830, NM(90), SITE(57590), t88831, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp3_169, undefined, t88829, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5179), made(SHAPE(1114), {Value(700.0), TX(5276)})}; invoke(t88826, NM(60), SITE(57591), t88827, uint32_t(6)); }); });
}
} }
(void)({ const Value t88833 = p_42988; ({ const Value t88834[] = {({ const Value t88836 = ({ const Value t88835 = D9_42990; invoke(t88835, NM(2473), SITE(57592), nullptr, uint32_t(0)); }); invoke(t88836, NM(1542), SITE(57593), nullptr, uint32_t(0)); }), Value((-55.0)), Value(21.0), Value(7.6), TX(5179), made(SHAPE(1114), {Value(700.0), TX(5276)})}; invoke(t88833, NM(60), SITE(57594), t88834, uint32_t(6)); }); });
(void)({ const Value t88837 = p_42988; ({ const Value t88838[] = {TX(4832), Value(55.0), Value(21.0), Value(7.6), TX(5179), made(SHAPE(1114), {Value(700.0), TX(5276)})}; invoke(t88837, NM(60), SITE(57595), t88838, uint32_t(6)); }); });
for (Walk t88839(listed({listed({Value((-72.0)), Value(57.0), TX(5524)}), listed({Value((-37.0)), Value(65.0), TX(5525)}), listed({Value(0.0), Value(68.0), TX(5526)}), listed({Value(37.0), Value(65.0), TX(5527)}), listed({Value(72.0), Value(57.0), TX(5528)})})); t88839.next();) { const Value t88840 = listOf(t88839.now()); Value px3_42996 = element(t88840, 0.0); Value py2_42997 = element(t88840, 1.0); Value c2_42998 = element(t88840, 2.0);
{
(void)({ const Value t88841 = p_42988; ({ const Value t88842[] = {px3_42996, py2_42997, Value(12.4), TX(4844)}; invoke(t88841, NM(215), SITE(57596), t88842, uint32_t(4)); }); });
{ double i_42999 = 0.0;
for (; (i_42999 < 9.0); (i_42999 = (i_42999 + 1.0))) {
{
Value a2_43000 = ({ const Value t88844[] = {Value(((-120.0) + (i_42999 * 30.0)))}; call(G.clk_170, undefined, t88844, uint32_t(1)); });
(void)({ const Value t88845 = p_42988; ({ const Value t88846[] = {TX(5529), Value(1.0), add(px3_42996, Value((std::cos(num(a2_43000)) * 10.4))), add(py2_42997, Value((std::sin(num(a2_43000)) * 10.4))), add(px3_42996, Value((std::cos(num(a2_43000)) * 12.6))), add(py2_42997, Value((std::sin(num(a2_43000)) * 12.6)))}; invoke(t88845, NM(204), SITE(57597), t88846, uint32_t(6)); }); });
}
} }
(void)({ const Value t88847 = p_42988; ({ const Value t88848[] = {px3_42996, py2_42997, Value(7.8), c2_42998}; invoke(t88847, NM(215), SITE(57598), t88848, uint32_t(4)); }); });
(void)({ const Value t88849 = p_42988; ({ const Value t88850[] = {Value((num(px3_42996) - 1.3)), Value((num(py2_42997) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5146)}; invoke(t88849, NM(212), SITE(57599), t88850, uint32_t(6)); }); });
}
}
return undefined;
}
// X 5478
Value w6238(const Call& c) { (void)c;     Value f3_43001 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_43001))));
}
// back 6797
Value w6357(const Call& c) { (void)c; Value self = c.self;    Value p_43579 = c[0]; Value S37_43580 = c[1]; 
(void)({ const Value t90774 = p_43579; ({ const Value t90775[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t90776 = p_43579; ({ const Value t90777[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t90776, NM(1028), SITE(58819), t90777, uint32_t(3)); }); }), TX(5234), Value(1.0)}; invoke(t90774, NM(250), SITE(58820), t90775, uint32_t(5)); }); });
(void)({ const Value t90778 = p_43579; ({ const Value t90779[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t90780 = p_43579; ({ const Value t90781[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(5901), TX(5902)}; invoke(t90780, NM(1043), SITE(58821), t90781, uint32_t(6)); }); }), TX(5903)}; invoke(t90778, NM(250), SITE(58822), t90779, uint32_t(4)); }); });
(void)({ const Value t90782 = p_43579; ({ const Value t90783[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(4966), TX(5904), Value(1.4)}; invoke(t90782, NM(212), SITE(58823), t90783, uint32_t(8)); }); });
double n3_43581 = ({ Value t90784 = get(S37_43580, NM(260), SITE(58824)); (num(t90784) / num(get(S37_43580, NM(2485), SITE(58825)))); });
(void)({ const Value t90785 = p_43579; ({ const Value t90786[] = {({ const Value t90787 = self; ({ const Value t90788[] = {Value(({ Value t90789 = get(S37_43580, NM(1079), SITE(58826)); (num(t90789) / num(get(S37_43580, NM(260), SITE(58827)))); }))}; invoke(t90787, NM(90), SITE(58828), t90788, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t90790 = self; ({ const Value t90791[] = {Value(({ Value t90792 = get(S37_43580, NM(1079), SITE(58829)); (num(t90792) / num(get(S37_43580, NM(260), SITE(58830)))); }))}; invoke(t90790, NM(90), SITE(58831), t90791, uint32_t(1)); }); })))), Value(16.0), TX(5905)}; invoke(t90785, NM(235), SITE(58832), t90786, uint32_t(5)); }); });
{ double i_43583 = 0.0;
for (; (i_43583 <= (n3_43581 * 5.0)); (i_43583 = (i_43583 + 1.0))) {
{
double f3_43584 = ((i_43583 / n3_43581) / 5.0); bool b_43585 = (Jmod(i_43583, 5.0) == 0.0);
(void)({ const Value t90794 = p_43579; ({ const Value t90795[] = {TX(5906), Value((b_43585 ? 2.4 : 1.1)), ({ const Value t90796 = self; ({ const Value t90797[] = {Value(f3_43584)}; invoke(t90796, NM(90), SITE(58833), t90797, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t90798 = self; ({ const Value t90799[] = {Value(f3_43584)}; invoke(t90798, NM(90), SITE(58834), t90799, uint32_t(1)); }); }), Value((b_43585 ? (-25.0) : (-20.0)))}; invoke(t90794, NM(204), SITE(58835), t90795, uint32_t(6)); }); });
}
} }
Value e_43582 = ({ const Value t90800 = p_43579; ({ const Value t90801[] = {S37_43580, Value((264.0 / n3_43581)), Value(12.0), Value(1.02)}; invoke(t90800, NM(276), SITE(58836), t90801, uint32_t(4)); }); });
{ Value i_43586 = Value(0.0);
for (; less(i_43586, Value(n3_43581), 2); (void)(i_43586 = add(i_43586, e_43582))) {
(void)({ const Value t90803 = p_43579; ({ const Value t90804[] = {Value(({ double t90806 = ({ Value t90805 = i_43586; (num(t90805) * num(get(S37_43580, NM(2485), SITE(58837)))); }); (t90806 / num(get(S37_43580, NM(2467), SITE(58838)))); })), ({ const Value t90807 = self; ({ const Value t90808[] = {Value((num(i_43586) / n3_43581))}; invoke(t90807, NM(90), SITE(58839), t90808, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t90810 = ((264.0 / n3_43581) * num(e_43582)); (t90810 / num(lengthOf(Value(toStr(Value(({ Value t90809 = get(S37_43580, NM(260), SITE(58840)); (num(t90809) / num(get(S37_43580, NM(2467), SITE(58841)))); })))), SITE(58842)))); }) * 0.92))), (({ double t90812 = ({ Value t90811 = i_43586; (num(t90811) * num(get(S37_43580, NM(2485), SITE(58843)))); }); less(Value(t90812), get(S37_43580, NM(1079), SITE(58844)), 3); }) ? TX(4831) : TX(5906)), made(SHAPE(1043), {Value(0.72), Value(0.12), Value(0.9), TX(72)})}; invoke(t90803, NM(2464), SITE(58845), t90804, uint32_t(6)); }); });
} }
(void)({ const Value t90813 = p_43579; ({ const Value t90814[] = {add(TX(5907), get(S37_43580, NM(2467), SITE(58846))), Value(0.0), Value(62.0), Value(7.4), TX(5908), made(SHAPE(1138), {TX(5276)})}; invoke(t90813, NM(570), SITE(58847), t90814, uint32_t(6)); }); });
(void)({ const Value t90815 = p_43579; ({ const Value t90816[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(5909), TX(3908)}; invoke(t90815, NM(212), SITE(58848), t90816, uint32_t(7)); }); });
(void)({ const Value t90817 = p_43579; ({ const Value t90818[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(5909), TX(3908)}; invoke(t90817, NM(212), SITE(58849), t90818, uint32_t(7)); }); });
return undefined;
}
// turn 7697
Value w6420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_43909 = c[0]; Value rate_43910 = c[1]; 
Value q2_43911 = ({ const Value t91667 = get(self, NM(200), SITE(59585)); ({ const Value t91668[] = {key7_43909}; invoke(t91667, NM(159), SITE(59586), t91668, uint32_t(1)); }); });
if (!truthy(q2_43911)) {
{
double h4_43912 = 0.0;
for (Walk t91669(Value(toStr(key7_43909))); t91669.next();) { Value c2_43913 = t91669.now();
(void)(h4_43912 = double(i32(num(({ double t91672 = (h4_43912 * 31.0); add(Value(t91672), ({ const Value t91670 = c2_43913; ({ const Value t91671[] = {Value(0.0)}; invoke(t91670, NM(132), SITE(59587), t91671, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t91673 = get(self, NM(200), SITE(59588)); ({ const Value t91674[] = {key7_43909, (q2_43911 = made(SHAPE(1147), {Value((num(({ const Value t91675[] = {Value(h4_43912), Value(7.0)}; call(G.hash_29, undefined, t91675, uint32_t(2)); })) * 500.0)), get(self, NM(97), SITE(59589))}))}; invoke(t91673, NM(162), SITE(59590), t91674, uint32_t(2)); }); });
}
}
if (({ Value t91676 = get(q2_43911, NM(97), SITE(59591)); !equal(t91676, get(self, NM(97), SITE(59592))); })) {
{
(void)({ const Value t91677 = q2_43911; const Value t91679 = get(t91677, NM(64), SITE(59593)); const Value t91680 = add(t91679, Value((num(rate_43910) * num(get(self, NM(2309), SITE(59594)))))); set(t91677, NM(64), t91680, SITE(59595)); t91680; });
(void)({ Value t91682 = q2_43911; ({ const Value t91681 = get(self, NM(97), SITE(59596)); set(t91682, NM(97), t91681, SITE(59597)); t91681; }); });
}
}
return get(q2_43911, NM(64), SITE(59598));
}
// words 8034
Value w6439(const Call& c) { (void)c;     Value t_43964 = c[0]; 
return ({ const Value t91737[] = {({ const Value t91739 = ({ const Value t91738 = t_43964; invoke(t91738, NM(1037), SITE(59620), nullptr, uint32_t(0)); }); ({ const Value t91740[] = {regex(TX(1378), "")}; invoke(t91739, NM(45), SITE(59621), t91740, uint32_t(1)); }); })}; construct(global(NM(433), SITE(59622)), t91737, uint32_t(1)); });
}
// span2 8099
Value w6448(const Call& c) { (void)c;     Value L2_44003 = c[0]; Value v_44004 = c[1]; Value way2_44005 = c[2]; 
double a2_44006 = 9.0; double b_44007 = (-9.0);
for (Walk t91782(L2_44003); t91782.next();) { Value l_44008 = t91782.now();
{ double i_44009 = 0.0; double j_44010 = (num(lengthOf(l_44008, SITE(59642))) - 1.0);
for (; ({ double t91785 = i_44009; less(Value(t91785), lengthOf(l_44008, SITE(59643)), 0); }); (void)(j_44010 = ({ const double t91783 = i_44009; i_44009 = (t91783 + 1.0); t91783; }))) {
{
Value p_44011 = element(l_44008, j_44010); Value q2_44012 = element(l_44008, i_44009);
if (({ bool t91786 = less(element(p_44011, way2_44005), v_44004, 1); !(t91786 == less(element(q2_44012, way2_44005), v_44004, 1)); })) {
{
Value x_44013 = ({ Value t91791 = element(p_44011, (1.0 - num(way2_44005))); add(t91791, Value(({ double t91790 = ({ double t91788 = ({ Value t91787 = element(q2_44012, (1.0 - num(way2_44005))); (num(t91787) - num(element(p_44011, (1.0 - num(way2_44005))))); }); (t91788 * (num(v_44004) - num(element(p_44011, way2_44005)))); }); (t91790 / ({ Value t91789 = element(q2_44012, way2_44005); (num(t91789) - num(element(p_44011, way2_44005))); })); }))); });
(void)(a2_44006 = Jmin(a2_44006, num(x_44013)));
(void)(b_44007 = Jmax(b_44007, num(x_44013)));
}
}
}
} }
}
return (({ double t91792 = b_44007; (t91792 > a2_44006); }) ? listed({Value(a2_44006), Value(b_44007)}) : null);
}
// winevillage 9598
Value w6526(const Call& c) { Globals& G = *now_; (void)c;     Value K_44313 = c[0]; Value i_44314 = c[1]; Value T4_44315 = c[2]; 
const Value t92281 = T4_44315; needObject(t92281); Value r_44316 = get(t92281, NM(108), SITE(60057)); Value R3_44317 = ({ const Value t92282[] = {K_44313}; call(G.river_350, undefined, t92282, uint32_t(1)); }); double g_44318 = ({ double t92283 = Jmax(num(get(T4_44315, NM(200), SITE(60058))), 1.05); (t92283 / num(get(T4_44315, NM(200), SITE(60059)))); }); double m3_44319 = (num(get(T4_44315, NM(200), SITE(60060))) * g_44318); Value X02_44320 = get(T4_44315, NM(90), SITE(60061)); double y02_44321 = ({ Value t92286 = get(T4_44315, NM(33), SITE(60062)); Jmin(num(t92286), num(({ const Value t92284 = K_44313; ({ const Value t92285[] = {(truthy(R3_44317) ? add(get(R3_44317, NM(401), SITE(60063)), Value(2.0)) : Value((-9.0))), get(i_44314, NM(88), SITE(60064))}; invoke(t92284, NM(269), SITE(60065), t92285, uint32_t(2)); }); }))); }); double n3_44322 = (9.0 + double(i32((num(({ const Value t92287[] = {Value(1.0)}; call(r_44316, undefined, t92287, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_44323 = Value(array());
{ double j_44327 = 0.0;
for (; (j_44327 < n3_44322); (j_44327 = (j_44327 + 1.0))) {
{
double a2_44328 = ({ double t92290 = ((j_44327 - (n3_44322 / 2.0)) * 10.4); (t92290 + (num(({ const Value t92289[] = {Value(2.0), Value(j_44327)}; call(r_44316, undefined, t92289, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_44328 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t92291 = l_44323; ({ const Value t92292[] = {listed({Value(a2_44328), Value((truthy(Jmod(j_44327, 2.0)) ? (5.0 + (3.0 * num(({ const Value t92293[] = {Value(3.0), Value(j_44327)}; call(r_44316, undefined, t92293, uint32_t(2)); })))) : 0.0)), Value(j_44327)})}; invoke(t92291, NM(5), SITE(60066), t92292, uint32_t(1)); }); });
}
} }
(void)({ const Value t92294 = l_44323; ({ const Value t92295[] = {Value(function(w6527, "", 2, {}, 2))}; invoke(t92294, NM(21), SITE(60067), t92295, uint32_t(1)); }); });
Value P14_44324 = ({ const Value t92296[] = {K_44313, X02_44320, Value(y02_44321), Value(m3_44319), get(T4_44315, NM(204), SITE(60068))}; call(G.pen_346, undefined, t92296, uint32_t(5)); }); Value wall4_44325 = listed({({ const Value t92297 = T4_44315; ({ const Value t92298[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t92297, NM(206), SITE(60069), t92298, uint32_t(1)); }); }), ({ const Value t92299 = K_44313; ({ const Value t92300[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t92301 = get(K_44313, NM(154), SITE(60070)); ({ const Value t92302[] = {({ const Value t92303[] = {Value(8.0)}; call(r_44316, undefined, t92303, uint32_t(1)); })}; invoke(t92301, NM(232), SITE(60071), t92302, uint32_t(1)); }); }))))}; invoke(t92299, NM(198), SITE(60072), t92300, uint32_t(2)); }); })}); Value slate_44326 = (less(get(K_44313, NM(307), SITE(60075)), Value(0.4), 1) ? ({ const Value t92304 = T4_44315; ({ const Value t92305[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t92304, NM(206), SITE(60073), t92305, uint32_t(1)); }); }) : ({ const Value t92306 = T4_44315; ({ const Value t92307[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t92306, NM(206), SITE(60074), t92307, uint32_t(1)); }); }));
(void)({ const double t92308 = 0.8; set(get(K_44313, NM(110), SITE(60076)), NM(144), Value(t92308), SITE(60077)); t92308; });
for (Walk t92309(l_44323); t92309.next();) { const Value t92310 = listOf(t92309.now()); Value a2_44331 = element(t92310, 0.0); Value up6_44332 = element(t92310, 1.0); Value j_44333 = element(t92310, 2.0);
if (truthy(up6_44332)) {
(void)({ Value t92313 = add(X02_44320, Value((num(a2_44331) * m3_44319))); double t92314 = (y02_44321 - (num(up6_44332) * m3_44319)); f156(K_44313, t92313, Value(t92314), Value((m3_44319 * 0.95)), made(SHAPE(1152), {Value((7.5 + (3.0 * num(({ const Value t92311[] = {Value(4.0), j_44333}; call(r_44316, undefined, t92311, uint32_t(2)); }))))), Value(2.0), add(get(i_44314, NM(86), SITE(60078)), j_44333), get(T4_44315, NM(206), SITE(60079)), get(T4_44315, NM(204), SITE(60080)), Value(less(({ const Value t92312[] = {Value(6.0), j_44333}; call(r_44316, undefined, t92312, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t92315 = P14_44324; ({ const Value t92316[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_44325}; invoke(t92315, NM(212), SITE(60081), t92316, uint32_t(5)); }); });
(void)({ const Value t92317 = P14_44324; ({ const Value t92318[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_44326}; invoke(t92317, NM(211), SITE(60082), t92318, uint32_t(2)); }); });
(void)({ const Value t92319 = P14_44324; ({ const Value t92320[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_44325}; invoke(t92319, NM(212), SITE(60083), t92320, uint32_t(5)); }); });
(void)({ const Value t92321 = P14_44324; ({ const Value t92322[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_44326}; invoke(t92321, NM(211), SITE(60084), t92322, uint32_t(2)); }); });
(void)({ const Value t92323 = P14_44324; ({ const Value t92324[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t92325[] = {K_44313, Value(0.1)}; call(G.pane_347, undefined, t92325, uint32_t(2)); }), Value(false)}; invoke(t92323, NM(212), SITE(60085), t92324, uint32_t(6)); }); });
for (Walk t92326(l_44323); t92326.next();) { const Value t92327 = listOf(t92326.now()); Value a2_44334 = element(t92327, 0.0); Value up6_44335 = element(t92327, 1.0); Value j_44336 = element(t92327, 2.0);
if (!truthy(up6_44335)) {
(void)({ Value t92331 = add(X02_44320, Value((num(a2_44334) * m3_44319))); f156(K_44313, t92331, Value(y02_44321), Value(m3_44319), made(SHAPE(1152), {Value((7.5 + (3.0 * num(({ const Value t92328[] = {Value(4.0), j_44336}; call(r_44316, undefined, t92328, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t92329[] = {Value(5.0), j_44336}; call(r_44316, undefined, t92329, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_44314, NM(86), SITE(60086)), j_44336), get(T4_44315, NM(206), SITE(60087)), get(T4_44315, NM(204), SITE(60088)), Value(less(({ const Value t92330[] = {Value(6.0), j_44336}; call(r_44316, undefined, t92330, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t92332 = P14_44324; ({ const Value t92333[] = {Value((((-(n3_44322 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_44322 * 10.4) + 16.0)), Value(3.1), ({ const Value t92334 = T4_44315; ({ const Value t92335[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t92334, NM(206), SITE(60089), t92335, uint32_t(1)); }); })}; invoke(t92332, NM(212), SITE(60090), t92333, uint32_t(5)); }); });
return undefined;
}
// r 10715
Value w6629(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_44934 = c.fn->held_()[0]; Box* e_44935 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_44938 = c[0]; 
return ({ const Value t93930[] = {sd_44934, e_44935->v, add(q2_44938, Value(50.0))}; call(G.hash_29, undefined, t93930, uint32_t(3)); });
}
// function 10773
Value w6641(const Call& c) { (void)c;   const Value c2_44972 = c.fn->held_()[0];  Value v_45000 = c[0]; Value e_45001 = c[1]; 
return ({ const Value t94128 = c2_44972; const Value t94129 = element(t94128, (truthy(e_45001) ? TX(89) : TX(90))); ({ const Value t94130[] = {element(v_45000, 0.0), element(v_45000, 1.0)}; call(t94129, t94128, t94130, uint32_t(2)); }); });
}
// stationhall 10857
Value w6644(const Call& c) { Globals& G = *now_; (void)c;     Value K_45047 = c[0]; Value i_45048 = c[1]; Value T4_45049 = c[2]; 
Value P14_45050 = f92(K_45047, T4_45049, made(SHAPE(1161), {Value(1.0)})); double W8_45051 = 92.0; double H6_45052 = 24.0; Value gl_45053 = ({ const Value t94154 = K_45047; ({ const Value t94155[] = {({ const Value t94156 = K_45047; ({ const Value t94157[] = {({ const Value t94158 = K_45047; ({ const Value t94159[] = {({ const Value t94160 = get(K_45047, NM(154), SITE(61226)); ({ const Value t94161[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t94160, NM(237), SITE(61227), t94161, uint32_t(1)); }); }), get(get(K_45047, NM(154), SITE(61228)), NM(246), SITE(61229)), Value(0.3)}; invoke(t94158, NM(199), SITE(61230), t94159, uint32_t(3)); }); }), G.WARM3_275, Value((0.35 * num(({ const Value t94162 = get(K_45047, NM(154), SITE(61231)); ({ const Value t94163[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t94162, NM(81), SITE(61232), t94163, uint32_t(4)); }); }))))}; invoke(t94156, NM(199), SITE(61233), t94157, uint32_t(3)); }); }), Value(0.96)}; invoke(t94154, NM(198), SITE(61234), t94155, uint32_t(2)); }); }); Value q2_45054 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t94164 = P14_45050; ({ const Value t94165[] = {Value((-W8_45051)), Value((-2.0)), Value((2.0 * W8_45051)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t94164, NM(212), SITE(61235), t94165, uint32_t(5)); }); });
{ double e_45056 = 0.0;
for (; (e_45056 < 12.0); (e_45056 = (e_45056 + 1.0))) {
(void)({ const Value t94167 = P14_45050; ({ const Value t94168[] = {listed({listed({Value((((-W8_45051) + 4.0) + (e_45056 * 15.4))), Value(0.0)}), listed({Value((((-W8_45051) + 4.0) + (e_45056 * 15.4))), Value(2.7)}), listed({Value((((-W8_45051) + 4.7) + (e_45056 * 15.4))), Value(4.0)}), listed({Value((((-W8_45051) + 6.4) + (e_45056 * 15.4))), Value(5.0)}), listed({Value((((-W8_45051) + 8.5) + (e_45056 * 15.4))), Value(5.3)}), listed({Value((((-W8_45051) + 10.6) + (e_45056 * 15.4))), Value(5.0)}), listed({Value((((-W8_45051) + 12.3) + (e_45056 * 15.4))), Value(4.0)}), listed({Value((((-W8_45051) + 13.0) + (e_45056 * 15.4))), Value(2.7)}), listed({Value((((-W8_45051) + 13.0) + (e_45056 * 15.4))), Value(0.0)})}), ({ const Value t94169 = K_45047; ({ const Value t94170[] = {({ const Value t94171 = K_45047; ({ const Value t94172[] = {({ const Value t94173 = get(K_45047, NM(154), SITE(61236)); ({ const Value t94174[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t94173, NM(237), SITE(61237), t94174, uint32_t(1)); }); }), G.WARM3_275, Value((0.6 * num(({ const Value t94175 = get(K_45047, NM(154), SITE(61238)); ({ const Value t94176[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t94175, NM(81), SITE(61239), t94176, uint32_t(4)); }); }))))}; invoke(t94171, NM(199), SITE(61240), t94172, uint32_t(3)); }); })}; invoke(t94169, NM(198), SITE(61241), t94170, uint32_t(1)); }); })}; invoke(t94167, NM(211), SITE(61242), t94168, uint32_t(2)); }); });
} }
for (Walk t94177(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t94177.next();) { const Value t94178 = listOf(t94177.now()); Value v_45057 = element(t94178, 0.0); Value k_45058 = element(t94178, 1.0);
{
Value x_45059 = ({ const Value t94179[] = {K_45047, v_45057, Value(9.0), add(k_45058, Value((num(get(i_45048, NM(86), SITE(61243))) * 0.01))), Value((less(k_45058, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_281, undefined, t94179, uint32_t(5)); });
{ double e_45060 = 0.0;
for (; (e_45060 < 7.0); (e_45060 = (e_45060 + 1.0))) {
{
Value a2_45061 = add(x_45059, Value(((e_45060 - 3.5) * 25.0)));
if ((std::fabs(num(a2_45061)) > 330.0)) {
continue;
}
bool red_45062 = less(k_45058, Value(0.5), 0);
(void)({ const Value t94181 = P14_45050; ({ const Value t94182[] = {a2_45061, Value(5.6), Value(24.4), Value(3.9), (red_45062 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t94181, NM(212), SITE(61244), t94182, uint32_t(5)); }); });
(void)({ const Value t94183 = P14_45050; ({ const Value t94184[] = {a2_45061, Value(6.2), Value(24.4), Value(0.5), (red_45062 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t94183, NM(212), SITE(61245), t94184, uint32_t(6)); }); });
(void)({ const Value t94185 = P14_45050; ({ const Value t94186[] = {add(a2_45061, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(423), {Value(1.0)})}; invoke(t94185, NM(222), SITE(61246), t94186, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t94187 = P14_45050; ({ const Value t94188[] = {listed({listed({Value((-W8_45051)), Value(9.8)}), listed({Value((-W8_45051)), Value(15.0)}), listed({Value(((-W8_45051) + 3.0)), Value(20.0)}), listed({Value(((-W8_45051) + 8.0)), Value(H6_45052)}), listed({Value((W8_45051 - 8.0)), Value(H6_45052)}), listed({Value((W8_45051 - 3.0)), Value(20.0)}), listed({Value(W8_45051), Value(15.0)}), listed({Value(W8_45051), Value(9.8)})}), gl_45053}; invoke(t94187, NM(211), SITE(61247), t94188, uint32_t(2)); }); });
(void)({ const Value t94189 = P14_45050; ({ const Value t94190[] = {listed({listed({Value(((-W8_45051) + 6.0)), Value(H6_45052)}), listed({Value(((-W8_45051) + 9.0)), Value((H6_45052 + 3.0))}), listed({Value((W8_45051 - 9.0)), Value((H6_45052 + 3.0))}), listed({Value((W8_45051 - 6.0)), Value(H6_45052)})}), ({ const Value t94191 = P14_45050; ({ const Value t94192[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t94191, NM(217), SITE(61248), t94192, uint32_t(1)); }); })}; invoke(t94189, NM(211), SITE(61249), t94190, uint32_t(2)); }); });
Value l_45055 = Value(array());
{ double e_45063 = 0.0;
for (; (e_45063 <= 20.0); (e_45063 = (e_45063 + 1.0))) {
{
double a2_45064 = ((-W8_45051) + ((e_45063 * W8_45051) / 10.0));
(void)({ const Value t94194 = l_45055; ({ const Value t94195[] = {listed({listed({Value(a2_45064), Value(9.8)}), listed({Value(a2_45064), Value(15.4)}), listed({({ const Value t94196[] = {Value(a2_45064), Value(0.0), Value(0.02)}; call(G.mix_26, undefined, t94196, uint32_t(3)); }), Value(H6_45052)})})}; invoke(t94194, NM(5), SITE(61250), t94195, uint32_t(1)); }); });
}
} }
(void)({ const Value t94197 = l_45055; ({ const Value t94198[] = {listed({listed({Value((-W8_45051)), Value(13.0)}), listed({Value(W8_45051), Value(13.0)})}), listed({listed({Value(((-W8_45051) + 1.6)), Value(17.6)}), listed({Value((W8_45051 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W8_45051) + 5.0)), Value(21.4)}), listed({Value((W8_45051 - 5.0)), Value(21.4)})})}; invoke(t94197, NM(5), SITE(61251), t94198, uint32_t(3)); }); });
(void)({ const Value t94199 = P14_45050; ({ const Value t94200[] = {l_45055, q2_45054, Value(Jmax(1.0, (0.34 * num(get(T4_45049, NM(200), SITE(61252))))))}; invoke(t94199, NM(213), SITE(61253), t94200, uint32_t(3)); }); });
(void)({ const Value t94201 = P14_45050; ({ const Value t94202[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t94203 = K_45047; ({ const Value t94204[] = {({ const Value t94205 = K_45047; ({ const Value t94206[] = {({ const Value t94207 = K_45047; ({ const Value t94208[] = {get(i_45048, NM(88), SITE(61254)), ({ const Value t94209 = get(K_45047, NM(154), SITE(61255)); ({ const Value t94210[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t94209, NM(237), SITE(61256), t94210, uint32_t(1)); }); })}; invoke(t94207, NM(256), SITE(61257), t94208, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t94211 = get(K_45047, NM(154), SITE(61258)); ({ const Value t94212[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t94211, NM(81), SITE(61259), t94212, uint32_t(4)); }); }))))}; invoke(t94205, NM(199), SITE(61260), t94206, uint32_t(3)); }); })}; invoke(t94203, NM(198), SITE(61261), t94204, uint32_t(1)); }); })}; invoke(t94201, NM(215), SITE(61262), t94202, uint32_t(4)); }); });
(void)({ const Value t94213 = P14_45050; ({ const Value t94214[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t94215 = (num(get(get(K_45047, NM(103), SITE(61263)), NM(104), SITE(61264))) / 12.0); (t94215 * G.TAU6_273); })) * 1.4)), Value((28.6 + (std::cos(({ double t94216 = (num(get(get(K_45047, NM(103), SITE(61265)), NM(104), SITE(61266))) / 12.0); (t94216 * G.TAU6_273); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t94217 = get(get(K_45047, NM(103), SITE(61267)), NM(104), SITE(61268)); (num(t94217) * G.TAU6_273); })) * 2.1)), Value((28.6 + (std::cos(({ Value t94218 = get(get(K_45047, NM(103), SITE(61269)), NM(104), SITE(61270)); (num(t94218) * G.TAU6_273); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t94213, NM(213), SITE(61271), t94214, uint32_t(3)); }); });
(void)({ const Value t94219 = P14_45050; ({ const Value t94220[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_275, Value(0.22)}; invoke(t94219, NM(227), SITE(61272), t94220, uint32_t(5)); }); });
return undefined;
}
// krampus 12625
Value w6753(const Call& c) { Globals& G = *now_; (void)c;     Value K_45829 = c[0]; Value q2_45830 = c[1]; Value T4_45831 = c[2]; 
{ double j_45835 = 0.0;
for (; (j_45835 < 5.0); (j_45835 = (j_45835 + 1.0))) {
{
Value X_45836 = ({ Value t96573 = ({ Value t96571 = get(q2_45830, NM(64), SITE(62981)); add(t96571, Value(((j_45835 - 2.0) * 1.7))); }); add(t96573, Value((0.5 * std::sin(({ double t96572 = (num(get(K_45829, NM(105), SITE(62982))) * 1.4); (t96572 + (j_45835 * 2.0)); }))))); }); const Value t96576 = listOf(({ const Value t96574 = T4_45831; ({ const Value t96575[] = {X_45836}; invoke(t96574, NM(6), SITE(62983), t96575, uint32_t(1)); }); })); Value x2_45837 = element(t96576, 0.0); Value y2_45838 = element(t96576, 1.0); const Value t96577 = K_45829; needObject(t96577); Value c3_45839 = get(t96577, NM(110), SITE(62984)); const Value t96578 = T4_45831; needObject(t96578); Value m3_45840 = get(t96578, NM(200), SITE(62985));
(void)({ const Value t96579 = K_45829; ({ const Value t96580[] = {X_45836, get(q2_45830, NM(88), SITE(62986)), made(SHAPE(1185), {TX(6078), TX(6095), TX(1147), Value(({ double t96581 = (num(get(K_45829, NM(105), SITE(62987))) * 5.0); (t96581 + j_45835); })), Value(((std::sin(({ double t96582 = (num(get(K_45829, NM(105), SITE(62988))) * 0.7); (t96582 + j_45835); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t96579, NM(107), SITE(62989), t96580, uint32_t(3)); }); });
(void)({ const Value t96585 = ({ const Value t96583 = T4_45831; ({ const Value t96584[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t96583, NM(143), SITE(62990), t96584, uint32_t(1)); }); }); set(c3_45839, NM(140), t96585, SITE(62991)); t96585; });
(void)({ const double t96586 = Jmax(1.0, (0.07 * num(m3_45840))); set(c3_45839, NM(144), Value(t96586), SITE(62992)); t96586; });
(void)({ const Value t96587 = c3_45839; invoke(t96587, NM(141), SITE(62993), nullptr, uint32_t(0)); });
(void)({ const Value t96588 = c3_45839; ({ const Value t96589[] = {Value((num(x2_45837) - (0.07 * num(m3_45840)))), Value((num(y2_45838) - (1.64 * num(m3_45840))))}; invoke(t96588, NM(148), SITE(62994), t96589, uint32_t(2)); }); });
(void)({ const Value t96590 = c3_45839; ({ const Value t96591[] = {Value((num(x2_45837) - (0.26 * num(m3_45840)))), Value((num(y2_45838) - (1.86 * num(m3_45840)))), Value((num(x2_45837) - (0.14 * num(m3_45840)))), Value((num(y2_45838) - (2.14 * num(m3_45840))))}; invoke(t96590, NM(329), SITE(62995), t96591, uint32_t(4)); }); });
(void)({ const Value t96592 = c3_45839; ({ const Value t96593[] = {add(x2_45837, Value((0.09 * num(m3_45840)))), Value((num(y2_45838) - (1.64 * num(m3_45840))))}; invoke(t96592, NM(148), SITE(62996), t96593, uint32_t(2)); }); });
(void)({ const Value t96594 = c3_45839; ({ const Value t96595[] = {add(x2_45837, Value((0.28 * num(m3_45840)))), Value((num(y2_45838) - (1.86 * num(m3_45840)))), add(x2_45837, Value((0.16 * num(m3_45840)))), Value((num(y2_45838) - (2.14 * num(m3_45840))))}; invoke(t96594, NM(329), SITE(62997), t96595, uint32_t(4)); }); });
(void)({ const Value t96596 = c3_45839; invoke(t96596, NM(145), SITE(62998), nullptr, uint32_t(0)); });
}
} }
const Value t96599 = listOf(({ const Value t96597 = T4_45831; ({ const Value t96598[] = {add(get(q2_45830, NM(64), SITE(62999)), Value(5.0))}; invoke(t96597, NM(6), SITE(63000), t96598, uint32_t(1)); }); })); Value x_45832 = element(t96599, 0.0); Value y_45833 = element(t96599, 1.0); const Value t96600 = K_45829; needObject(t96600); Value c2_45834 = get(t96600, NM(110), SITE(63001));
if (less(get(get(K_45829, NM(154), SITE(63002)), NM(189), SITE(63003)), Value(0.01), 1)) {
{
(void)({ const Value t96605 = ({ const Value t96601 = K_45829; ({ const Value t96602[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t96603 = get(K_45829, NM(154), SITE(63004)); ({ const Value t96604[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t96603, NM(81), SITE(63005), t96604, uint32_t(4)); }); }))))}; invoke(t96601, NM(198), SITE(63006), t96602, uint32_t(2)); }); }); set(c2_45834, NM(49), t96605, SITE(63007)); t96605; });
(void)({ const Value t96606 = c2_45834; invoke(t96606, NM(141), SITE(63008), nullptr, uint32_t(0)); });
(void)({ const Value t96607 = c2_45834; ({ const Value t96608[] = {x_45832, Value((num(y_45833) - (0.5 * num(get(T4_45831, NM(200), SITE(63009)))))), Value(({ double t96609 = (0.4 + (0.1 * std::sin((num(get(K_45829, NM(105), SITE(63010))) * 12.0)))); (t96609 * num(get(T4_45831, NM(200), SITE(63011)))); })), Value(0.0), Value(G.TAU10_420)}; invoke(t96607, NM(158), SITE(63012), t96608, uint32_t(5)); }); });
(void)({ const Value t96610 = c2_45834; invoke(t96610, NM(143), SITE(63013), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// anglers 12778
Value w6764(const Call& c) { Globals& G = *now_; (void)c;     Value K_45916 = c[0]; Value q2_45917 = c[1]; Value T4_45918 = c[2]; 
const Value t96852 = K_45916; needObject(t96852); Value c2_45919 = get(t96852, NM(110), SITE(63217)); Value css11_45920 = get(t96852, NM(198), SITE(63218)); Value L2_45921 = get(t96852, NM(154), SITE(63219)); const Value t96853 = T4_45918; needObject(t96853); Value m3_45922 = get(t96853, NM(200), SITE(63220));
{
const Value t96856 = listOf(({ const Value t96854 = T4_45918; ({ const Value t96855[] = {add(get(q2_45917, NM(64), SITE(63221)), Value(6.0))}; invoke(t96854, NM(6), SITE(63222), t96855, uint32_t(1)); }); })); Value x_45923 = element(t96856, 0.0); Value y_45924 = element(t96856, 1.0);
(void)({ const Value t96857 = c2_45919; invoke(t96857, NM(141), SITE(63223), nullptr, uint32_t(0)); });
(void)({ const Value t96858 = c2_45919; ({ const Value t96859[] = {x_45923, add(y_45924, Value((0.25 * num(m3_45922)))), Value((9.0 * num(m3_45922))), Value((1.15 * num(m3_45922))), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96858, NM(142), SITE(63224), t96859, uint32_t(7)); }); });
(void)({ const Value t96865 = ({ const Value t96860[] = {({ const Value t96861 = K_45916; ({ const Value t96862[] = {get(L2_45921, NM(246), SITE(63225)), ({ const Value t96863 = L2_45921; ({ const Value t96864[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t96863, NM(237), SITE(63226), t96864, uint32_t(1)); }); }), Value(0.5)}; invoke(t96861, NM(199), SITE(63227), t96862, uint32_t(3)); }); })}; call(css11_45920, undefined, t96860, uint32_t(1)); }); set(c2_45919, NM(49), t96865, SITE(63228)); t96865; });
(void)({ const Value t96866 = c2_45919; invoke(t96866, NM(143), SITE(63229), nullptr, uint32_t(0)); });
(void)({ const Value t96870 = ({ const Value t96867[] = {({ const Value t96868 = K_45916; ({ const Value t96869[] = {get(L2_45921, NM(246), SITE(63230)), G.WHITE5_421, Value(0.3)}; invoke(t96868, NM(199), SITE(63231), t96869, uint32_t(3)); }); }), Value(0.5)}; call(css11_45920, undefined, t96867, uint32_t(2)); }); set(c2_45919, NM(140), t96870, SITE(63232)); t96870; });
(void)({ const double t96871 = 0.8; set(c2_45919, NM(144), Value(t96871), SITE(63233)); t96871; });
(void)({ const Value t96872 = c2_45919; invoke(t96872, NM(145), SITE(63234), nullptr, uint32_t(0)); });
}
for (Walk t96873(listed({Value(0.0), Value(5.0)})); t96873.next();) { Value e_45925 = t96873.now();
{
const Value t96876 = listOf(({ const Value t96874 = T4_45918; ({ const Value t96875[] = {add(get(q2_45917, NM(64), SITE(63235)), e_45925)}; invoke(t96874, NM(6), SITE(63236), t96875, uint32_t(1)); }); })); Value x_45926 = element(t96876, 0.0); Value y_45927 = element(t96876, 1.0);
(void)({ const Value t96877 = K_45916; ({ const Value t96878[] = {add(get(q2_45917, NM(64), SITE(63237)), e_45925), get(q2_45917, NM(88), SITE(63238)), ({ Obj* t96879 = object(5); copyInto(t96879, ({ const Value t96880 = K_45916; ({ const Value t96881[] = {add(get(q2_45917, NM(92), SITE(63239)), e_45925)}; invoke(t96880, NM(330), SITE(63240), t96881, uint32_t(1)); }); })); t96879->put(NM(95), TX(856)); t96879->put(NM(517), TX(1034)); t96879->put(NM(125), Value(2.0)); t96879->put(NM(126), TX(6105)); Value{t96879}; })}; invoke(t96877, NM(107), SITE(63241), t96878, uint32_t(3)); }); });
(void)({ const Value t96882 = get(T4_45918, NM(205), SITE(63242)); set(c2_45919, NM(140), t96882, SITE(63243)); t96882; });
(void)({ const double t96883 = 0.8; set(c2_45919, NM(144), Value(t96883), SITE(63244)); t96883; });
(void)({ const Value t96884 = c2_45919; invoke(t96884, NM(141), SITE(63245), nullptr, uint32_t(0)); });
(void)({ const Value t96885 = c2_45919; ({ const Value t96886[] = {add(x_45926, Value((0.4 * num(m3_45922)))), Value((num(y_45927) - (0.8 * num(m3_45922))))}; invoke(t96885, NM(148), SITE(63246), t96886, uint32_t(2)); }); });
(void)({ const Value t96887 = c2_45919; ({ const Value t96888[] = {add(x_45926, Value((2.0 * num(m3_45922)))), Value((num(y_45927) - (2.2 * num(m3_45922)))), add(x_45926, Value((3.4 * num(m3_45922)))), Value((num(y_45927) - (2.0 * num(m3_45922))))}; invoke(t96887, NM(329), SITE(63247), t96888, uint32_t(4)); }); });
(void)({ const Value t96889 = c2_45919; ({ const Value t96890[] = {add(x_45926, Value((3.5 * num(m3_45922)))), y_45927}; invoke(t96889, NM(147), SITE(63248), t96890, uint32_t(2)); }); });
(void)({ const Value t96891 = c2_45919; invoke(t96891, NM(145), SITE(63249), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kindOf 12956
Value w6766(const Call& c) { Globals& G = *now_; (void)c;     Value name_45941 = c[0]; Value t96953 = c[1]; if (t96953.undef()) t96953 = Value(0.0); Value seed2_45942 = t96953; 
return ({ const Value t96961 = ({ Value t96955; t96955 = ({ const Value t96958 = ({ const Value t96956 = G.KIND3_449; ({ const Value t96957[] = {Value(function(w6767, "", 1, {name_45941}, 2))}; invoke(t96956, NM(332), SITE(63298), t96957, uint32_t(1)); }); }); if (t96958.none()) goto L96954; element(t96958, 1.0); }); L96954: t96955; }); truthy(t96961) ? t96961 : ({ Value t96960 = G.ALL_450; element(t96960, double(i32((num(({ const Value t96959[] = {seed2_45942, Value(71.0)}; call(G.hash_29, undefined, t96959, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// spires 13391
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value K_46144 = c[0]; Value i_46145 = c[1]; Value T4_46146 = c[2]; 
Value g_46147 = ({ const Value t97489 = K_46144; ({ const Value t97490[] = {Value(0.3), get(T4_46146, NM(200), SITE(63615))}; invoke(t97489, NM(356), SITE(63616), t97490, uint32_t(2)); }); }); Value P14_46148 = f92(K_46144, T4_46146, made(SHAPE(765), {g_46147}));
{ double e_46149 = 0.0;
for (; (e_46149 < 30.0); (e_46149 = (e_46149 + 1.0))) {
{
double a2_46150 = ({ double t97494 = ((e_46149 - 15.0) * 21.0); (t97494 + (9.0 * num(({ const Value t97492 = T4_46146; ({ const Value t97493[] = {Value(1.0), Value(e_46149)}; invoke(t97492, NM(108), SITE(63617), t97493, uint32_t(2)); }); })))); }); double h4_46151 = (17.0 + (12.0 * num(({ const Value t97495 = T4_46146; ({ const Value t97496[] = {Value(2.0), Value(e_46149)}; invoke(t97495, NM(108), SITE(63618), t97496, uint32_t(2)); }); })))); double w_46152 = (18.0 + (8.0 * num(({ const Value t97497 = T4_46146; ({ const Value t97498[] = {Value(3.0), Value(e_46149)}; invoke(t97497, NM(108), SITE(63619), t97498, uint32_t(2)); }); })))); Value q2_46153 = ({ const Value t97499 = T4_46146; ({ const Value t97500[] = {Value(4.0), Value(e_46149)}; invoke(t97499, NM(108), SITE(63620), t97500, uint32_t(2)); }); });
(void)({ const Value t97501 = P14_46148; ({ const Value t97502[] = {Value(a2_46150), Value((-3.0)), Value(w_46152), Value(h4_46151), (less(q2_46153, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_46153, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t97501, NM(212), SITE(63621), t97502, uint32_t(5)); }); });
(void)({ const Value t97503 = P14_46148; ({ const Value t97504[] = {listed({listed({Value((a2_46150 - 0.5)), Value((h4_46151 - 3.4))}), listed({Value((a2_46150 + 3.0)), Value((h4_46151 + 3.0))}), listed({Value(((a2_46150 + w_46152) - 3.0)), Value((h4_46151 + 3.0))}), listed({Value(((a2_46150 + w_46152) + 0.5)), Value((h4_46151 - 3.4))})}), ({ const Value t97505 = P14_46148; ({ const Value t97506[] = {(less(q2_46153, Value(0.4), 0) ? G.COPPER2_458 : G.TILE_279)}; invoke(t97505, NM(217), SITE(63622), t97506, uint32_t(1)); }); })}; invoke(t97503, NM(211), SITE(63623), t97504, uint32_t(2)); }); });
(void)({ const Value t97507 = P14_46148; ({ const Value t97508[] = {Value((a2_46150 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t97509 = get(i_46145, NM(86), SITE(63624)); add(t97509, Value(e_46149)); }), made(SHAPE(1158), {Value(0.8)})}; invoke(t97507, NM(222), SITE(63625), t97508, uint32_t(10)); }); });
}
} }
(void)({ const Value t97510 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t97511[] = {Value(function(w6791, "", 1, {P14_46148}, 2))}; invoke(t97510, NM(12), SITE(63626), t97511, uint32_t(1)); }); });
return undefined;
}
// abbey 13552
Value w6801(const Call& c) { Globals& G = *now_; (void)c;     Value K_46239 = c[0]; Value i_46240 = c[1]; Value T4_46241 = c[2]; 
Value P14_46242 = f92(K_46239, T4_46241, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t97755 = T4_46241; ({ const Value t97756[] = {Value(1.0)}; invoke(t97755, NM(108), SITE(63779), t97756, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_46243 = element(listed({(less(({ const Value t97757 = T4_46241; ({ const Value t97758[] = {Value(2.0)}; invoke(t97757, NM(108), SITE(63780), t97758, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap3_46244 = (less(({ const Value t97759 = T4_46241; ({ const Value t97760[] = {Value(3.0)}; invoke(t97759, NM(108), SITE(63781), t97760, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_458 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t97761 = P14_46242; ({ const Value t97762[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_46243, G.TILE_279, Value(3.0)}; invoke(t97761, NM(133), SITE(63782), t97762, uint32_t(8)); }); });
(void)({ const Value t97763 = P14_46242; ({ const Value t97764[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_46240, NM(86), SITE(63783))}; invoke(t97763, NM(222), SITE(63784), t97764, uint32_t(9)); }); });
(void)({ const Value t97765 = P14_46242; ({ const Value t97766[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_46243, G.TILE_279, Value(3.0)}; invoke(t97765, NM(133), SITE(63785), t97766, uint32_t(8)); }); });
(void)({ const Value t97767 = P14_46242; ({ const Value t97768[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_46240, NM(86), SITE(63786)), Value(1.0))}; invoke(t97767, NM(222), SITE(63787), t97768, uint32_t(9)); }); });
(void)({ const Value t97769 = P14_46242; ({ const Value t97770[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_46243, G.TILE_279, Value(0.0)}; invoke(t97769, NM(133), SITE(63788), t97770, uint32_t(8)); }); });
for (Walk t97771(listed({Value((-13.0)), Value(14.0)})); t97771.next();) { Value a2_46245 = t97771.now();
{
(void)({ const Value t97772 = P14_46242; ({ const Value t97773[] = {a2_46245, Value(0.0), Value(9.0), Value(38.0), wall4_46243}; invoke(t97772, NM(212), SITE(63789), t97773, uint32_t(5)); }); });
(void)({ const Value t97774 = P14_46242; ({ const Value t97775[] = {listed({listed({listed({Value((num(a2_46245) - 0.4)), Value(21.0)}), listed({add(a2_46245, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_46245) - 0.4)), Value(31.0)}), listed({add(a2_46245, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_46241, NM(200), SITE(63790))))))}; invoke(t97774, NM(213), SITE(63791), t97775, uint32_t(3)); }); });
(void)({ const Value t97776 = P14_46242; ({ const Value t97777[] = {listed({listed({Value((num(a2_46245) - 0.6)), Value(38.0)}), listed({Value((num(a2_46245) - 0.8)), Value(41.0)}), listed({add(a2_46245, Value(1.4)), Value(46.0)}), listed({add(a2_46245, Value(3.0)), Value(47.6)}), listed({add(a2_46245, Value(3.0)), Value(50.0)}), listed({add(a2_46245, Value(4.5)), Value(56.0)}), listed({add(a2_46245, Value(6.0)), Value(50.0)}), listed({add(a2_46245, Value(6.0)), Value(47.6)}), listed({add(a2_46245, Value(7.6)), Value(46.0)}), listed({add(a2_46245, Value(9.8)), Value(41.0)}), listed({add(a2_46245, Value(9.6)), Value(38.0)})}), cap3_46244}; invoke(t97776, NM(211), SITE(63792), t97777, uint32_t(2)); }); });
(void)({ const Value t97778 = P14_46242; ({ const Value t97779[] = {add(a2_46245, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_46240, NM(86), SITE(63793)), a2_46245), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t97778, NM(222), SITE(63794), t97779, uint32_t(10)); }); });
(void)({ const Value t97780 = P14_46242; ({ const Value t97781[] = {add(a2_46245, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t97780, NM(215), SITE(63795), t97781, uint32_t(5)); }); });
}
}
(void)({ const Value t97782 = P14_46242; ({ const Value t97783[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_46243}; invoke(t97782, NM(211), SITE(63796), t97783, uint32_t(2)); }); });
(void)({ const Value t97784 = P14_46242; ({ const Value t97785[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t97784, NM(212), SITE(63797), t97785, uint32_t(5)); }); });
(void)({ const Value t97786 = P14_46242; ({ const Value t97787[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_46240, NM(86), SITE(63798)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t97786, NM(222), SITE(63799), t97787, uint32_t(10)); }); });
(void)({ const Value t97788 = P14_46242; ({ const Value t97789[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t97788, NM(220), SITE(63800), t97789, uint32_t(3)); }); });
(void)({ const Value t97790 = P14_46242; ({ const Value t97791[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t97790, NM(220), SITE(63801), t97791, uint32_t(3)); }); });
(void)({ const Value t97792 = P14_46242; ({ const Value t97793[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t97792, NM(220), SITE(63802), t97793, uint32_t(3)); }); });
return undefined;
}
// species 15474
Value w6952(const Call& c) { (void)c;     Value r_47165 = c[0]; 
return (less(r_47165, Value(0.5), 0) ? listed({TX(72), Value(9.0), Value(18.0)}) : (less(r_47165, Value(0.72), 0) ? listed({TX(94), Value(11.0), Value(19.0)}) : (less(r_47165, Value(0.86), 0) ? listed({TX(6110), Value(9.0), Value(15.0)}) : listed({TX(79), Value(1.5), Value(3.5)}))));
}
// bonfire 16303
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value K_47576 = c[0]; Value q2_47577 = c[1]; Value T4_47578 = c[2]; 
Value P14_47579 = f92(K_47576, T4_47578, undefined);
(void)({ const Value t101285 = T4_47578; ({ const Value t101286[] = {get(T4_47578, NM(0), SITE(65949)), get(T4_47578, NM(33), SITE(65950)), Value(4.0)}; invoke(t101285, NM(289), SITE(65951), t101286, uint32_t(3)); }); });
{ double e_47582 = 0.0;
for (; (e_47582 < 26.0); (e_47582 = (e_47582 + 1.0))) {
{
double u_47583 = Jmod((e_47582 * 0.618), 1.0); double a2_47584 = ((-3.7) + (7.4 * u_47583)); double h4_47585 = (1.0 + ({ double t101291 = (2.7 * std::sin((M_PI * num(({ const Value t101288[] = {Value((0.06 + (0.88 * u_47583)))}; call(G.clamp_25, undefined, t101288, uint32_t(1)); }))))); (t101291 * (0.75 + (0.35 * num(({ const Value t101289 = T4_47578; ({ const Value t101290[] = {Value(e_47582)}; invoke(t101289, NM(108), SITE(65952), t101290, uint32_t(1)); }); }))))); })); double lean5_47586 = ({ double t101296 = ((0.5 - u_47583) * num(add(Value(1.6), ({ const Value t101292 = T4_47578; ({ const Value t101293[] = {Value((e_47582 + 30.0))}; invoke(t101292, NM(108), SITE(65953), t101293, uint32_t(1)); }); })))); (t101296 + ((num(({ const Value t101294 = T4_47578; ({ const Value t101295[] = {Value((e_47582 + 60.0))}; invoke(t101294, NM(108), SITE(65954), t101295, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t101297 = P14_47579; ({ const Value t101298[] = {listed({listed({listed({Value(a2_47584), Value(0.0)}), listed({Value((a2_47584 + lean5_47586)), Value(h4_47585)})})}), ({ Value t101299 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t101299, double(i32(e_47582) & i32(3.0))); }), Value(Jmax(1.2, ({ double t101302 = (0.12 + (0.14 * num(({ const Value t101300 = T4_47578; ({ const Value t101301[] = {Value((e_47582 + 90.0))}; invoke(t101300, NM(108), SITE(65955), t101301, uint32_t(1)); }); })))); (t101302 * num(get(T4_47578, NM(200), SITE(65956)))); })))}; invoke(t101297, NM(213), SITE(65957), t101298, uint32_t(3)); }); });
}
} }
(void)({ const Value t101303 = P14_47579; ({ const Value t101304[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t101303, NM(211), SITE(65958), t101304, uint32_t(3)); }); });
{ double e_47587 = 0.0;
for (; (e_47587 < 14.0); (e_47587 = (e_47587 + 1.0))) {
{
Value u_47588 = ({ const Value t101306 = T4_47578; ({ const Value t101307[] = {Value((e_47587 + 120.0))}; invoke(t101306, NM(108), SITE(65959), t101307, uint32_t(1)); }); }); double a2_47589 = ((-3.0) + (5.2 * num(u_47588)));
(void)({ const Value t101308 = P14_47579; ({ const Value t101309[] = {listed({listed({listed({Value(a2_47589), Value((0.15 + ({ double t101312 = (1.5 * std::sin((M_PI * num(u_47588)))); (t101312 * num(({ const Value t101310 = T4_47578; ({ const Value t101311[] = {Value((e_47587 + 140.0))}; invoke(t101310, NM(108), SITE(65960), t101311, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_47589 + 0.9)), ({ const Value t101313 = T4_47578; ({ const Value t101314[] = {Value(e_47587)}; invoke(t101313, NM(108), SITE(65961), t101314, uint32_t(1)); }); })), Value((0.3 + ({ double t101317 = (1.7 * std::sin((M_PI * num(u_47588)))); (t101317 * num(({ const Value t101315 = T4_47578; ({ const Value t101316[] = {Value((e_47587 + 160.0))}; invoke(t101315, NM(108), SITE(65962), t101316, uint32_t(1)); }); }))); })))})})}), ({ Value t101318 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t101318, Jmod(e_47587, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_47578, NM(200), SITE(65963))))))}; invoke(t101308, NM(213), SITE(65964), t101309, uint32_t(3)); }); });
}
} }
double on13_47580 = ({ double t101325 = ({ double t101323 = ({ Value t101322 = ({ const Value t101319 = get(K_47576, NM(154), SITE(65965)); ({ const Value t101320[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t101319, NM(81), SITE(65966), t101320, uint32_t(4)); }); }); (num(t101322) * (1.0 - num(({ const Value t101321[] = {get(K_47576, NM(82), SITE(65967)), Value(23.0), Value(23.9)}; call(G.ease_28, undefined, t101321, uint32_t(3)); })))); }); (t101323 * (less(get(K_47576, NM(82), SITE(65968)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t101325 * (1.0 - num(({ const Value t101324[] = {get(get(K_47576, NM(102), SITE(65969)), NM(83), SITE(65970)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t101324, uint32_t(3)); })))); });
if ((on13_47580 < 0.02)) {
return undefined;
}
(void)({ const Value t101326 = P14_47579; ({ const Value t101327[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_47580)), Value(0.1)}; invoke(t101326, NM(227), SITE(65971), t101327, uint32_t(6)); }); });
const Value t101328 = K_47576; needObject(t101328); Value c2_47581 = get(t101328, NM(110), SITE(65972));
for (Walk t101329(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t101329.next();) { const Value t101330 = listOf(t101329.now()); Value w_47590 = element(t101330, 0.0); Value h4_47591 = element(t101330, 1.0); Value q1_47592 = element(t101330, 2.0);
{
(void)({ const Value t101331 = c2_47581; invoke(t101331, NM(141), SITE(65973), nullptr, uint32_t(0)); });
(void)({ const Value t101332 = c2_47581; ({ const Value t101333[] = {({ const Value t101334 = P14_47579; ({ const Value t101335[] = {Value((-num(w_47590)))}; invoke(t101334, NM(90), SITE(65974), t101335, uint32_t(1)); }); }), ({ const Value t101336 = P14_47579; ({ const Value t101337[] = {Value(0.4)}; invoke(t101336, NM(207), SITE(65975), t101337, uint32_t(1)); }); })}; invoke(t101332, NM(148), SITE(65976), t101333, uint32_t(2)); }); });
{ double e_47593 = 0.0;
for (; (e_47593 <= 8.0); (e_47593 = (e_47593 + 1.0))) {
{
double u_47594 = (e_47593 / 8.0);
(void)({ const Value t101339 = c2_47581; ({ const Value t101340[] = {({ const Value t101341 = P14_47579; ({ const Value t101342[] = {({ Value t101345 = ({ const Value t101343[] = {Value((-num(w_47590))), w_47590, Value(u_47594)}; call(G.mix_26, undefined, t101343, uint32_t(3)); }); add(t101345, Value((0.14 * std::sin(({ double t101344 = (num(get(K_47576, NM(105), SITE(65977))) * 9.0); (t101344 + e_47593); }))))); })}; invoke(t101341, NM(90), SITE(65978), t101342, uint32_t(1)); }); }), ({ const Value t101346 = P14_47579; ({ const Value t101347[] = {Value((0.4 + ({ double t101349 = (num(h4_47591) * Jpow(std::sin((M_PI * u_47594)), 0.7)); (t101349 * (truthy(double(i32(e_47593) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t101348 = (num(get(K_47576, NM(105), SITE(65979))) * 11.0); (t101348 + (e_47593 * 2.0)); })))))); })))}; invoke(t101346, NM(207), SITE(65980), t101347, uint32_t(1)); }); })}; invoke(t101339, NM(147), SITE(65981), t101340, uint32_t(2)); }); });
}
} }
(void)({ const Value t101350 = c2_47581; ({ const Value t101351[] = {({ const Value t101352 = P14_47579; ({ const Value t101353[] = {w_47590}; invoke(t101352, NM(90), SITE(65982), t101353, uint32_t(1)); }); }), ({ const Value t101354 = P14_47579; ({ const Value t101355[] = {Value(0.4)}; invoke(t101354, NM(207), SITE(65983), t101355, uint32_t(1)); }); })}; invoke(t101350, NM(147), SITE(65984), t101351, uint32_t(2)); }); });
(void)({ const Value t101356 = c2_47581; invoke(t101356, NM(146), SITE(65985), nullptr, uint32_t(0)); });
(void)({ const Value t101359 = ({ const Value t101357 = K_47576; ({ const Value t101358[] = {q1_47592, Value((0.82 * on13_47580))}; invoke(t101357, NM(198), SITE(65986), t101358, uint32_t(2)); }); }); set(c2_47581, NM(49), t101359, SITE(65987)); t101359; });
(void)({ const Value t101360 = c2_47581; invoke(t101360, NM(143), SITE(65988), nullptr, uint32_t(0)); });
}
}
{ double e_47595 = 0.0;
for (; (e_47595 < 8.0); (e_47595 = (e_47595 + 1.0))) {
(void)({ const Value t101362[] = {K_47576, q2_47577, Value(({ double t101363 = ((e_47595 < 4.0) ? (-9.0) : 4.4); (t101363 + (Jmod(e_47595, 4.0) * 1.2)); })), made(SHAPE(1224), {Value(((e_47595 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_47595, 3.0) == 1.0) ? TX(613) : ({ 0.0; undefined; })), Value(3.0), ({ Value t101364 = listed({TX(6074), TX(6126), TX(6155)}); element(t101364, Jmod(e_47595, 3.0)); })}), Value(e_47595)}; call(G.one2_523, undefined, t101362, uint32_t(5)); });
} }
return undefined;
}
// snowAt 17517
Value w7057(const Call& c) { (void)c;     Value land_47723 = c[0]; Value day17_47724 = c[1]; 
return (truthy(get(land_47723, NM(209), SITE(66127))) ? ({ const Value t101632 = land_47723; ({ const Value t101633[] = {day17_47724}; invoke(t101632, NM(209), SITE(66126), t101633, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_47724) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// PANES 17984
Value w7080(const Call& c) { (void)c;     Value a2_47783 = c[0]; Value b_47784 = c[1]; Value n3_47785 = c[2]; 
return ({ const Value t101722 = ({ const Value t101720 = global(NM(136), SITE(66166)); ({ const Value t101721[] = {made(SHAPE(10), {add(n3_47785, Value(1.0))}), Value(function(w7081, "", 2, {a2_47783, b_47784, n3_47785}, 2))}; invoke(t101720, NM(80), SITE(66167), t101721, uint32_t(2)); }); }); ({ const Value t101723[] = {TX(26)}; invoke(t101722, NM(42), SITE(66168), t101723, uint32_t(1)); }); });
}
// rgba 18419
Value w7096(const Call& c) { (void)c;     Value c2_47839 = c[0]; Value a2_47840 = c[1]; 
return glue({TX(75), element(c2_47839, 0.0), TX(25), element(c2_47839, 1.0), TX(25), element(c2_47839, 2.0), TX(25), ({ const Value t101841 = Value(Jmax(0.0, Jmin(1.0, num(a2_47840)))); ({ const Value t101842[] = {Value(3.0)}; invoke(t101841, NM(157), SITE(66231), t101842, uint32_t(1)); }); }), TX(76)});
}
// constructor 19077
Value w7136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_47963 = c[0]; 
(void)({ const Value t102202 = T4_47963; set(self, NM(809), t102202, SITE(66636)); t102202; });
(void)({ const Value t102203 = Value(object()); set(self, NM(2555), t102203, SITE(66637)); t102203; });
(void)({ const Value t102204 = construct(global(NM(375), SITE(66638)), nullptr, uint32_t(0)); set(self, NM(2556), t102204, SITE(66639)); t102204; });
(void)({ const Value t102205 = Value(array()); set(self, NM(940), t102205, SITE(66640)); t102205; });
(void)({ const Value t102206 = construct(global(NM(375), SITE(66641)), nullptr, uint32_t(0)); set(self, NM(586), t102206, SITE(66642)); t102206; });
(void)({ const Value t102209 = ({ const Value t102207 = global(NM(136), SITE(66643)); ({ const Value t102208[] = {made(SHAPE(10), {Value(32.0)}), Value(function(w7137, "", 2, {}, 2))}; invoke(t102207, NM(80), SITE(66644), t102208, uint32_t(2)); }); }); set(self, NM(450), t102209, SITE(66645)); t102209; });
(void)({ const Value t102210 = Value(array()); set(self, NM(37), t102210, SITE(66646)); t102210; });
(void)({ const double t102211 = 0.0; set(self, NM(2006), Value(t102211), SITE(66647)); t102211; });
(void)({ const Value t102212 = made(SHAPE(1237), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2180), t102212, SITE(66648)); t102212; });
(void)({ const double t102213 = (-1.0); set(self, NM(1821), Value(t102213), SITE(66649)); t102213; });
(void)({ const Value t102214 = self; invoke(t102214, NM(1254), SITE(66650), nullptr, uint32_t(0)); });
return self;
}
// put5 19262
Value f7154(Value k_48072, Value x_48073, Value prep_48074, Value T4_48048, double dir_48060, Value moto2_48056, Value st4_48047, Value L2_48065, Value V3_48059) { 
Value o_48075 = ({ const Value t102531 = T4_48048; ({ const Value t102532[] = {x_48073, Value(dir_48060), ({ const Value t102533 = get(T4_48048, NM(30), SITE(66961)); ({ const Value t102534[] = {x_48073, Value(0.0)}; invoke(t102533, NM(6), SITE(66962), t102534, uint32_t(2)); }); }), Value((truthy(moto2_48056) ? 1.0 : 0.0)), get(st4_48047, NM(1377), SITE(66963)), listed({k_48072, Value(1.0), Value(1.0)}), Value(function(w7155, "", 1, {prep_48074, L2_48065, V3_48059, moto2_48056}, 2))}; invoke(t102531, NM(437), SITE(66964), t102532, uint32_t(7)); }); });
if (truthy(o_48075)) {
(void)({ const Value t102535 = L2_48065; ({ const Value t102536[] = {o_48075}; invoke(t102535, NM(5), SITE(66965), t102536, uint32_t(1)); }); });
}
return o_48075;
}
// oncoming 19657
Value w7203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48289 = c[0]; Value v_48290 = c[1]; Value st4_48291 = c[2]; 
Value T4_48292 = get(self, NM(809), SITE(67589)); Value l_48293 = get(T4_48292, NM(168), SITE(67590)); double dv2_48294 = (5.0 + (3.0 * num(({ const Value t103098 = self; invoke(t103098, NM(1250), SITE(67591), nullptr, uint32_t(0)); })))); Value P14_48295 = ({ const Value t103099 = get(T4_48292, NM(1180), SITE(67592)); ({ const Value t103100[] = {add(s2_48289, Value(200.0))}; invoke(t103099, NM(6), SITE(67593), t103100, uint32_t(1)); }); }); double top2_48296 = (truthy(get(P14_48295, NM(448), SITE(67597))) ? ({ double t103101 = (num(get(P14_48295, NM(448), SITE(67594))) / 3.6); (t103101 * num(element(get(get(T4_48292, NM(809), SITE(67595)), NM(459), SITE(67596)), 0.0))); }) : 99.0); double u_48297 = Jmin((top2_48296 - dv2_48294), (num(({ const Value t103102 = T4_48292; ({ const Value t103103[] = {P14_48295}; invoke(t103102, NM(1870), SITE(67598), t103103, uint32_t(1)); }); })) * 0.8)); double tm_48298 = Jmax(3.4, ({ double t103104 = (G.FAR_651 + 25.0); (t103104 / num(add(v_48290, Value(u_48297)))); })); Value x_48299 = add(add(s2_48289, Value((tm_48298 * num(add(v_48290, Value(u_48297)))))), Value(6.0));
if ((((u_48297 < 11.0) || !truthy(({ const Value t103105 = self; ({ const Value t103106[] = {s2_48289, add(add(x_48299, Value((dv2_48294 * tm_48298))), Value(60.0)), get(P14_48295, NM(448), SITE(67599))}; invoke(t103105, NM(1523), SITE(67600), t103106, uint32_t(3)); }); }))) || !truthy(({ const Value t103107 = self; ({ const Value t103108[] = {s2_48289, add(add(x_48299, Value((dv2_48294 * tm_48298))), Value(60.0))}; invoke(t103107, NM(2588), SITE(67601), t103108, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t103109(listed({Value(60.0), Value(200.0), Value(400.0)})); t103109.next();) { Value a3_48303 = t103109.now();
{
Value p_48304 = ({ const Value t103110 = get(T4_48292, NM(1180), SITE(67602)); ({ const Value t103111[] = {add(s2_48289, a3_48303)}; invoke(t103110, NM(6), SITE(67603), t103111, uint32_t(1)); }); });
if (truthy(({ const Value t103115 = ({ const Value t103114 = ({ const Value t103113 = ({ const bool t103112 = less(get(p_48304, NM(461), SITE(67604)), Value((1.0 / 380.0)), 1); t103112 ? Value(t103112) : get(p_48304, NM(432), SITE(67605)); }); truthy(t103113) ? t103113 : get(p_48304, NM(79), SITE(67606)); }); truthy(t103114) ? t103114 : Value(less(get(p_48304, NM(97), SITE(67607)), Value(1.0), 1)); }); truthy(t103115) ? t103115 : Value(less(get(p_48304, NM(1786), SITE(67608)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t103122 = ({ const Value t103116 = l_48293; ({ const Value t103117[] = {Value(function(w7204, "", 1, {s2_48289, x_48299}, 2))}; invoke(t103116, NM(8), SITE(67609), t103117, uint32_t(1)); }); }); truthy(t103122) ? t103122 : ({ const Value t103120 = ({ const Value t103118 = get(T4_48292, NM(30), SITE(67610)); ({ const Value t103119[] = {s2_48289, add(x_48299, Value(60.0))}; invoke(t103118, NM(73), SITE(67611), t103119, uint32_t(2)); }); }); ({ const Value t103121[] = {Value(function(w7205, "", 1, {}, 2))}; invoke(t103120, NM(8), SITE(67612), t103121, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_48300 = Value(function(w7206, "calm2", 1, {Value(u_48297), Value(dv2_48294)}, 2)); Value a2_48301 = ({ const Value t103123 = T4_48292; ({ const Value t103124[] = {x_48299, Value((-1.0)), ({ const Value t103125 = get(T4_48292, NM(30), SITE(67613)); ({ const Value t103126[] = {x_48299, Value(0.0)}; invoke(t103125, NM(6), SITE(67614), t103126, uint32_t(2)); }); }), Value(0.0), get(st4_48291, NM(1377), SITE(67615)), null, calm2_48300}; invoke(t103123, NM(437), SITE(67616), t103124, uint32_t(7)); }); });
if (!truthy(a2_48301)) {
return undefined;
}
if (truthy(({ const Value t103127 = regex(TX(6197), ""); ({ const Value t103128[] = {get(a2_48301, NM(117), SITE(67617))}; invoke(t103127, NM(196), SITE(67618), t103128, uint32_t(1)); }); }))) {
{
(void)({ const Value t103129 = l_48293; ({ const Value t103130[] = {({ const Value t103131 = l_48293; ({ const Value t103132[] = {a2_48301}; invoke(t103131, NM(334), SITE(67619), t103132, uint32_t(1)); }); }), Value(1.0)}; invoke(t103129, NM(292), SITE(67620), t103130, uint32_t(2)); }); });
return undefined;
}
}
Value b_48302 = ({ const Value t103133 = T4_48292; ({ const Value t103134[] = {add(x_48299, Value((dv2_48294 * tm_48298))), Value((-1.0)), ({ const Value t103135 = get(T4_48292, NM(30), SITE(67621)); ({ const Value t103136[] = {x_48299, Value(0.0)}; invoke(t103135, NM(6), SITE(67622), t103136, uint32_t(2)); }); }), Value(0.0), get(st4_48291, NM(1377), SITE(67623)), null, calm2_48300}; invoke(t103133, NM(437), SITE(67624), t103134, uint32_t(7)); }); });
if (truthy(({ const bool t103137 = !truthy(b_48302); t103137 ? Value(t103137) : get(b_48302, NM(567), SITE(67625)); }))) {
{
for (Walk t103138(listed({a2_48301, b_48302})); t103138.next();) { Value o_48308 = t103138.now();
if (truthy(o_48308)) {
(void)({ const Value t103139 = l_48293; ({ const Value t103140[] = {({ const Value t103141 = l_48293; ({ const Value t103142[] = {o_48308}; invoke(t103141, NM(334), SITE(67626), t103142, uint32_t(1)); }); }), Value(1.0)}; invoke(t103139, NM(292), SITE(67627), t103140, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t103143 = u_48297; set(a2_48301, NM(150), Value(t103143), SITE(67628)); t103143; });
(void)({ const double t103144 = (u_48297 + dv2_48294); set(b_48302, NM(150), Value(t103144), SITE(67629)); t103144; });
(void)({ const double t103145 = 1.0; set(b_48302, NM(498), Value(t103145), SITE(67630)); t103145; });
(void)({ const double t103146 = (1.0 - num(get(get(b_48302, NM(529), SITE(67631)), NM(200), SITE(67632)))); set(b_48302, NM(6), Value(t103146), SITE(67633)); t103146; });
(void)({ const double t103147 = 1.0; set(b_48302, NM(2585), Value(t103147), SITE(67634)); t103147; });
(void)({ const Value t103148 = made(SHAPE(1249), {a2_48301, b_48302, Value(dv2_48294), null, add(get(T4_48292, NM(105), SITE(67635)), Value(tm_48298)), Value(u_48297), Value((top2_48296 - dv2_48294))}); set(self, NM(1127), t103148, SITE(67636)); t103148; });
({ const Value t103149 = get(self, NM(2180), SITE(67637)); const Value t103151 = get(t103149, NM(71), SITE(67638)); const double t103152 = (num(t103151) + 1.0); set(t103149, NM(71), Value(t103152), SITE(67639)); t103152; });
(void)({ const Value t103155 = ({ const Value t103153 = self; ({ const Value t103154[] = {st4_48291, Value(2.2)}; invoke(t103153, NM(276), SITE(67640), t103154, uint32_t(2)); }); }); set(self, NM(1413), t103155, SITE(67641)); t103155; });
return undefined;
}
// step 19891
Value w7224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48394 = c[0]; Value s2_48395 = c[1]; Value v_48396 = c[2]; Value R3_48397 = c[3]; Value back4_48398 = c[4]; 
Value T4_48399 = get(self, NM(809), SITE(67885)); Value l_48400 = get(self, NM(168), SITE(67886));
if (!truthy(lengthOf(l_48400, SITE(67887)))) {
return undefined;
}
{ double i_48401 = (num(lengthOf(l_48400, SITE(67888))) - 1.0);
for (; (i_48401 >= 0.0); (i_48401 = (i_48401 - 1.0))) {
{
Value o_48402 = element(l_48400, i_48401);
if ((({ const Value t103362 = o_48402; const Value t103364 = get(t103362, NM(2306), SITE(67889)); const double t103365 = (num(t103364) - num(dt_48394)); set(t103362, NM(2306), Value(t103365), SITE(67890)); t103365; }) <= 0.0)) {
{
(void)({ const double t103366 = 0.4; set(o_48402, NM(2306), Value(t103366), SITE(67891)); t103366; });
(void)({ const Value t103369 = ({ const Value t103367 = T4_48399; ({ const Value t103368[] = {o_48402, get(o_48402, NM(64), SITE(67892))}; invoke(t103367, NM(2596), SITE(67893), t103368, uint32_t(2)); }); }); set(o_48402, NM(2202), t103369, SITE(67894)); t103369; });
}
}
(void)({ const Value t103370 = o_48402; const Value t103372 = get(t103370, NM(150), SITE(67895)); const Value t103373 = add(t103372, ({ const Value t103374[] = {Value(({ Value t103375 = get(o_48402, NM(2202), SITE(67896)); (num(t103375) - num(get(o_48402, NM(150), SITE(67897)))); })), Value(((-2.4) * num(dt_48394))), Value((0.9 * num(dt_48394)))}; call(G.clamp_25, undefined, t103374, uint32_t(3)); })); set(t103370, NM(150), t103373, SITE(67898)); t103373; });
(void)({ const Value t103376 = o_48402; const Value t103378 = get(t103376, NM(64), SITE(67899)); const Value t103379 = add(t103378, Value((num(get(o_48402, NM(150), SITE(67900))) * num(dt_48394)))); set(t103376, NM(64), t103379, SITE(67901)); t103379; });
(void)({ const Value t103380 = o_48402; const Value t103382 = get(t103380, NM(521), SITE(67902)); const Value t103383 = add(t103382, Value((num(get(o_48402, NM(150), SITE(67903))) * num(dt_48394)))); set(t103380, NM(521), t103383, SITE(67904)); t103383; });
(void)({ const Value t103384 = o_48402; const Value t103386 = get(t103384, NM(1117), SITE(67905)); const Value t103387 = add(t103386, dt_48394); set(t103384, NM(1117), t103387, SITE(67906)); t103387; });
double d_48403 = (num(get(o_48402, NM(64), SITE(67907))) - num(s2_48395));
if ((std::fabs(d_48403) > G.REACH_657)) {
{
(void)({ const Value t103388 = l_48400; ({ const Value t103389[] = {Value(i_48401), Value(1.0)}; invoke(t103388, NM(292), SITE(67908), t103389, uint32_t(2)); }); });
continue;
}
}
double dv2_48404 = (num(get(o_48402, NM(150), SITE(67909))) - num(v_48396)); bool ahead2_48405 = (d_48403 > 0.0); double edge5_48406 = (ahead2_48405 ? ({ Value t103391 = add(R3_48397, Value(20.0)); Jmax(num(t103391), (num(({ const Value t103390 = get(o_48402, NM(312), SITE(67910)); truthy(t103390) ? t103390 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back4_48398) - 6.0), ((dv2_48404 > 14.0) ? (40.0 + (dv2_48404 * 9.0)) : 0.0))));
if ((ahead2_48405 ? (d_48403 > edge5_48406) : (d_48403 < edge5_48406))) {
continue;
}
Value q2_48407 = ({ const Value t103392 = get(T4_48399, NM(30), SITE(67911)); ({ const Value t103393[] = {get(o_48402, NM(64), SITE(67912))}; invoke(t103392, NM(98), SITE(67913), t103393, uint32_t(1)); }); });
(void)({ const Value t103394 = q2_48407; set(o_48402, NM(529), t103394, SITE(67914)); t103394; });
(void)({ const Value t103396 = ({ const Value t103395[] = {q2_48407, Value(1.0)}; call(G.lanesOf_44, undefined, t103395, uint32_t(2)); }); set(o_48402, NM(2597), t103396, SITE(67915)); t103396; });
(void)({ const double t103397 = 0.0; set(o_48402, NM(498), Value(t103397), SITE(67916)); t103397; });
(void)({ const Value t103401 = ({ const Value t103400 = ({ const Value t103398 = T4_48399; ({ const Value t103399[] = {o_48402, Value(0.0), q2_48407}; invoke(t103398, NM(426), SITE(67917), t103399, uint32_t(3)); }); }); set(o_48402, NM(484), t103400, SITE(67918)); t103400; }); set(o_48402, NM(6), t103401, SITE(67919)); t103401; });
(void)({ const Value t103404 = ({ const Value t103402 = T4_48399; ({ const Value t103403[] = {o_48402, get(o_48402, NM(64), SITE(67920))}; invoke(t103402, NM(2596), SITE(67921), t103403, uint32_t(2)); }); }); set(o_48402, NM(2202), t103404, SITE(67922)); t103404; });
(void)({ const double t103406 = ({ Value t103405 = get(o_48402, NM(150), SITE(67923)); Jmin(num(t103405), num(get(o_48402, NM(2202), SITE(67924)))); }); set(o_48402, NM(150), Value(t103406), SITE(67925)); t103406; });
if (!truthy(({ const Value t103407 = T4_48399; ({ const Value t103408[] = {o_48402}; invoke(t103407, NM(2598), SITE(67926), t103408, uint32_t(1)); }); }))) {
{
(void)({ const double t103409 = 1.0; set(o_48402, NM(498), Value(t103409), SITE(67927)); t103409; });
if ((less(get(o_48402, NM(2597), SITE(67928)), Value(2.0), 0) || ({ ({ const Value t103413 = ({ const Value t103412 = ({ const Value t103410 = T4_48399; ({ const Value t103411[] = {o_48402, Value(1.0), q2_48407}; invoke(t103410, NM(426), SITE(67929), t103411, uint32_t(3)); }); }); set(o_48402, NM(484), t103412, SITE(67930)); t103412; }); set(o_48402, NM(6), t103413, SITE(67931)); t103413; }); (!truthy(({ const Value t103414 = T4_48399; ({ const Value t103415[] = {o_48402}; invoke(t103414, NM(2598), SITE(67932), t103415, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t103416 = add(add(s2_48395, Value(edge5_48406)), Value((ahead2_48405 ? 1.0 : (-1.0)))); set(o_48402, NM(64), t103416, SITE(67933)); t103416; });
continue;
}
}
}
}
if ((!ahead2_48405 && (dv2_48404 > 14.0))) {
(void)({ const double t103418 = Jmax(num(({ const Value t103417 = get(o_48402, NM(312), SITE(67934)); truthy(t103417) ? t103417 : Value(0.0); })), (90.0 + (dv2_48404 * 9.0))); set(o_48402, NM(312), Value(t103418), SITE(67935)); t103418; });
}
(void)({ const Value t103419 = global(NM(2), SITE(67936)); ({ const Value t103420[] = {o_48402, made(SHAPE(1255), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_48402, NM(2597), SITE(67937))) - 1.0)), Value(false)})}; invoke(t103419, NM(406), SITE(67938), t103420, uint32_t(2)); }); });
(void)({ const Value t103421 = l_48400; ({ const Value t103422[] = {Value(i_48401), Value(1.0)}; invoke(t103421, NM(292), SITE(67939), t103422, uint32_t(2)); }); });
(void)({ const Value t103423 = get(T4_48399, NM(168), SITE(67940)); ({ const Value t103424[] = {o_48402}; invoke(t103423, NM(5), SITE(67941), t103424, uint32_t(1)); }); });
(void)({ Value t103426 = get(self, NM(2595), SITE(67943)); ({ const double t103425 = Jmin(6.0, num(add(element(get(self, NM(2595), SITE(67942)), (ahead2_48405 ? 0.0 : 1.0)), Value(1.0)))); put(t103426, Value((ahead2_48405 ? 0.0 : 1.0)), Value(t103425)); t103425; }); });
({ const Value t103427 = self; const Value t103429 = get(t103427, NM(513), SITE(67944)); const double t103430 = (num(t103429) + 1.0); set(t103427, NM(513), Value(t103430), SITE(67945)); t103430; });
}
} }
return undefined;
}
// lane 20374
Value w7270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_48666 = c[0]; 
(void)({ const Value t103954 = null; set(self, NM(117), t103954, SITE(68442)); t103954; });
(void)({ const Value t103955 = x_48666; set(self, NM(168), t103955, SITE(68443)); t103955; });
return undefined;
}
// want 20554
Value w7287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48740 = c[0]; Value s2_48741 = c[1]; Value v_48742 = c[2]; Value N8_48743 = c[3]; 
Value T4_48744 = get(self, NM(809), SITE(68631));
(void)({ const Value t104132 = self; ({ const Value t104133[] = {s2_48741, v_48742, N8_48743}; invoke(t104132, NM(391), SITE(68632), t104133, uint32_t(3)); }); });
(void)({ const Value t104134 = self; invoke(t104134, NM(424), SITE(68633), nullptr, uint32_t(0)); });
(void)({ const Value t104135 = self; ({ const Value t104136[] = {dt_48740, s2_48741, v_48742, N8_48743}; invoke(t104135, NM(2613), SITE(68634), t104136, uint32_t(4)); }); });
Value q2_48745 = get(T4_48744, NM(447), SITE(68635)); Value me_48746 = ({ const Value t104137 = self; ({ const Value t104138[] = {get(T4_48744, NM(904), SITE(68636))}; invoke(t104137, NM(33), SITE(68637), t104138, uint32_t(1)); }); }); Value goal_48747 = ({ const Value t104139 = self; ({ const Value t104140[] = {get(self, NM(498), SITE(68638))}; invoke(t104139, NM(33), SITE(68639), t104140, uint32_t(1)); }); });
Value to_48748 = goal_48747;
Value G15_48749 = get(self, NM(275), SITE(68640));
if (truthy(({ const Value t104147 = G15_48749; !truthy(t104147) ? t104147 : Value((((({ Value t104141 = get(T4_48744, NM(105), SITE(68641)); less(t104141, get(G15_48749, NM(850), SITE(68642)), 1); }) || !truthy(({ const Value t104142 = get(T4_48744, NM(168), SITE(68643)); ({ const Value t104143[] = {get(G15_48749, NM(94), SITE(68644))}; invoke(t104142, NM(249), SITE(68645), t104143, uint32_t(1)); }); }))) || ({ Value t104145 = get(get(G15_48749, NM(94), SITE(68646)), NM(64), SITE(68647)); less(t104145, Value(((num(s2_48741) - (num(({ Value t104144 = get(get(G15_48749, NM(94), SITE(68648)), NM(11), SITE(68649)); add(t104144, get(T4_48744, NM(11), SITE(68650))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t104146 = get(self, NM(498), SITE(68651)); !equal(t104146, get(G15_48749, NM(498), SITE(68652))); }))); }))) {
(void)({ const Value t104148 = null; set(self, NM(275), t104148, SITE(68653)); t104148; });
}
if (truthy(get(self, NM(275), SITE(68654)))) {
{
(void)(to_48748 = Value(({ Value t104149 = to_48748; Jmax(num(t104149), num(get(G15_48749, NM(6), SITE(68655)))); })));
(void)({ const bool t104150 = true; set(T4_48744, NM(928), Value(t104150), SITE(68656)); t104150; });
(void)({ const double t104151 = 0.0; set(self, NM(2612), Value(t104151), SITE(68657)); t104151; });
}
}
if (less(get(self, NM(2612), SITE(68658)), Value(0.0), 1)) {
{
(void)({ const Value t104152 = self; const Value t104154 = get(t104152, NM(2612), SITE(68659)); const double t104155 = (num(t104154) - num(dt_48740)); set(t104152, NM(2612), Value(t104155), SITE(68660)); t104155; });
if (!truthy(get(self, NM(117), SITE(68661)))) {
(void)(to_48748 = Value(({ Value t104156 = to_48748; Jmin(num(t104156), (num(get(q2_48745, NM(97), SITE(68662))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(550), SITE(68663)), null) && equal(get(self, NM(117), SITE(68664)), null)) && ({ Value t104157 = get(T4_48744, NM(904), SITE(68665)); less(t104157, Value((num(get(q2_48745, NM(97), SITE(68666))) - 0.5)), 1); }))) {
(void)({ const bool t104158 = true; set(T4_48744, NM(928), Value(t104158), SITE(68667)); t104158; });
}
for (Walk t104159(get(T4_48744, NM(168), SITE(68668))); t104159.next();) { Value o_48752 = t104159.now();
if (((less(get(o_48752, NM(96), SITE(68669)), Value(0.0), 1) && !truthy(get(o_48752, NM(502), SITE(68670)))) && (std::fabs((num(to_48748) - num(me_48746))) > 0.05))) {
{
Value NEAR3_48753 = ({ const Value t104160 = self; ({ const Value t104161[] = {o_48752}; invoke(t104160, NM(183), SITE(68671), t104161, uint32_t(1)); }); }); double d_48754 = (num(get(o_48752, NM(64), SITE(68672))) - num(s2_48741)); double half5_48755 = (num(({ Value t104162 = get(o_48752, NM(11), SITE(68673)); add(t104162, get(T4_48744, NM(11), SITE(68674))); })) / 2.0); double g_48756 = (d_48754 - half5_48755); double rel_48757 = (num(v_48742) - num(get(o_48752, NM(150), SITE(68675)))); double lat2_48758 = std::fabs((num(get(o_48752, NM(6), SITE(68676))) - num(me_48746)));
if (((((d_48754 < 0.0) || (rel_48757 < 4.0)) || (less(Value(std::fabs(({ Value t104164 = ({ const Value t104163 = get(o_48752, NM(2577), SITE(68677)); !t104163.none() ? t104163 : get(o_48752, NM(6), SITE(68678)); }); (num(t104164) - num(to_48748)); }))), NEAR3_48753, 1) && ((({ Value t104165 = get(o_48752, NM(2577), SITE(68679)); equal(t104165, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t104166 = get(o_48752, NM(6), SITE(68680)); (num(t104166) - num(to_48748)); }))), NEAR3_48753, 3)) || less(({ const Value t104167 = get(self, NM(575), SITE(68681)); ({ const Value t104168[] = {o_48752, Value(({ double t104170 = (num(NEAR3_48753) - std::fabs(({ Value t104169 = get(o_48752, NM(6), SITE(68682)); (num(t104169) - num(to_48748)); }))); (t104170 * G.LANE_32); }))}; invoke(t104167, NM(2477), SITE(68683), t104168, uint32_t(2)); }); }), Value((Jmax(0.0, g_48756) / rel_48757)), 0)))) || ((lat2_48758 < (num(NEAR3_48753) - 0.1)) && ({ Value t104171 = get(o_48752, NM(2577), SITE(68684)); equal(t104171, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_48759 = (((Jmax(0.0, g_48756) + (2.0 * half5_48755)) + 1.0) / rel_48757);
if ((((pass2_48759 > 3.0) || ((g_48756 / rel_48757) > 1.2)) || (({ Value t104172 = get(o_48752, NM(2577), SITE(68685)); equal(t104172, ({ 0.0; undefined; })); }) && (((lat2_48758 - num(NEAR3_48753)) / 1.2) > pass2_48759)))) {
continue;
}
(void)(to_48748 = Value((less(to_48748, me_48746, 1) ? ({ Value t104173 = to_48748; Jmin(num(t104173), Jmax(num(me_48746), ((num(get(o_48752, NM(6), SITE(68686))) - num(NEAR3_48753)) - 0.04))); }) : ({ Value t104174 = to_48748; Jmax(num(t104174), Jmin(num(me_48746), num(add(add(get(o_48752, NM(6), SITE(68687)), NEAR3_48753), Value(0.04))))); }))));
if (less(Value(lat2_48758), NEAR3_48753, 0)) {
(void)(to_48748 = me_48746);
}
}
}
}
bool gives_48750 = false;
for (Walk t104175(get(T4_48744, NM(168), SITE(68688))); t104175.next();) { Value o_48760 = t104175.now();
if ((less(get(o_48760, NM(96), SITE(68689)), Value(0.0), 0) && ({ Value t104176 = get(o_48760, NM(2614), SITE(68690)); !equal(t104176, ({ 0.0; undefined; })); }))) {
{
if (({ Value t104178 = get(o_48760, NM(64), SITE(68691)); less(t104178, Value((num(s2_48741) - (num(({ Value t104177 = get(o_48760, NM(11), SITE(68692)); add(t104177, get(T4_48744, NM(11), SITE(68693))); })) / 2.0))), 0); })) {
(void)({ const Value t104179 = ({ 0.0; undefined; }); set(o_48760, NM(2614), t104179, SITE(68694)); t104179; });
} else {
if (({ double t104182 = (num(get(o_48760, NM(64), SITE(68695))) - num(s2_48741)); (t104182 < ({ double t104181 = (num(({ Value t104180 = get(o_48760, NM(11), SITE(68696)); add(t104180, get(T4_48744, NM(11), SITE(68697))); })) / 2.0); (t104181 + (num(add(v_48742, get(o_48760, NM(150), SITE(68698)))) * 2.2)); })); })) {
(void)(gives_48750 = true);
}
}
}
}
}
{ double pass2_48761 = 0.0; bool found2_48762 = false;
for (; ((gives_48750 && !found2_48762) && (pass2_48761 < 3.0)); (pass2_48761 = (pass2_48761 + 1.0))) {
{
Value no_48763 = Value(array());
for (Walk t104184(get(T4_48744, NM(168), SITE(68699))); t104184.next();) { Value o_48767 = t104184.now();
{
if (truthy(({ const Value t104187 = ({ const Value t104186 = get(o_48767, NM(502), SITE(68700)); truthy(t104186) ? t104186 : Value((((pass2_48761 > 0.0) && less(get(o_48767, NM(96), SITE(68701)), Value(0.0), 0)) && ({ Value t104185 = get(o_48767, NM(2614), SITE(68702)); equal(t104185, ({ 0.0; undefined; })); }))); }); truthy(t104187) ? t104187 : Value(((pass2_48761 > 1.0) && less(get(o_48767, NM(96), SITE(68703)), Value(0.0), 1))); }))) {
continue;
}
double d_48768 = (num(get(o_48767, NM(64), SITE(68704))) - num(s2_48741)); double half5_48769 = (num(({ Value t104188 = get(o_48767, NM(11), SITE(68705)); add(t104188, get(T4_48744, NM(11), SITE(68706))); })) / 2.0); double u_48770 = (num(v_48742) - ({ Value t104189 = get(o_48767, NM(150), SITE(68707)); (num(t104189) * num(get(o_48767, NM(96), SITE(68708)))); }));
if (((d_48768 < ((-half5_48769) - 0.5)) || (d_48768 > (half5_48769 + (less(get(o_48767, NM(96), SITE(68709)), Value(0.0), 0) ? (u_48770 * 2.2) : Jmax(1.0, (u_48770 * 1.4))))))) {
continue;
}
double n3_48771 = (num(({ const Value t104190 = self; ({ const Value t104191[] = {o_48767}; invoke(t104190, NM(183), SITE(68710), t104191, uint32_t(1)); }); })) - 0.03); Value y_48772 = ({ const Value t104192 = self; ({ const Value t104193[] = {o_48767}; invoke(t104192, NM(909), SITE(68711), t104193, uint32_t(1)); }); }); Value w_48773 = (less(get(o_48767, NM(96), SITE(68725)), Value(0.0), 1) ? ({ const Value t104194 = get(o_48767, NM(2577), SITE(68712)); !t104194.none() ? t104194 : y_48772; }) : Value(({ double t104203 = ({ Value t104202 = ({ const Value t104201 = get(o_48767, NM(2614), SITE(68713)); !t104201.none() ? t104201 : (({ Value t104200 = get(o_48767, NM(2577), SITE(68724)); equal(t104200, ({ 0.0; undefined; })); }) ? ({ const Value t104195 = get(T4_48744, NM(30), SITE(68714)); ({ const Value t104196[] = {get(o_48767, NM(64), SITE(68715)), get(o_48767, NM(6), SITE(68716)), Value((-1.0))}; invoke(t104195, NM(88), SITE(68717), t104196, uint32_t(3)); }); }) : ({ const Value t104197 = get(T4_48744, NM(30), SITE(68718)); ({ const Value t104198[] = {get(o_48767, NM(64), SITE(68719)), Value(({ Value t104199 = get(o_48767, NM(2577), SITE(68720)); (num(t104199) - num(get(get(o_48767, NM(529), SITE(68721)), NM(200), SITE(68722)))); })), Value((-1.0))}; invoke(t104197, NM(88), SITE(68723), t104198, uint32_t(3)); }); })); }); (num(t104202) - G.OURS_33); }); (t104203 / G.LANE_32); })));
(void)({ const Value t104204 = no_48763; ({ const Value t104205[] = {Value((Jmin(num(y_48772), num(w_48773)) - n3_48771)), Value((Jmax(num(y_48772), num(w_48773)) + n3_48771)), Value((Jmax(0.0, (d_48768 - half5_48769)) / Jmax(1.0, u_48770)))}; invoke(t104204, NM(5), SITE(68726), t104205, uint32_t(3)); }); });
}
}
double top2_48764 = (equal(get(self, NM(550), SITE(68728)), null) ? ({ double t104210 = ({ double t104209 = (({ Value t104208 = ({ const Value t104206[] = {q2_48745}; call(G.farOf_43, undefined, t104206, uint32_t(1)); }); (num(t104208) - num(({ const Value t104207[] = {T4_48744}; call(G.halfOf_674, undefined, t104207, uint32_t(1)); }))); }) - 0.1); (t104209 - G.OURS_33); }); (t104210 / G.LANE_32); }) : Jmax(0.0, (num(get(q2_48745, NM(97), SITE(68727))) - 1.0)));
Value c2_48766 = null;
for (Walk t104211(({ Arr* t104212 = array(4); t104212->push(to_48748); t104212->push(me_48746); t104212->push(Value(0.0)); spread(t104212, ({ const Value t104213 = no_48763; ({ const Value t104214[] = {Value(function(w7289, "", 2, {}, 2))}; invoke(t104213, NM(4), SITE(68729), t104214, uint32_t(1)); }); })); Value{t104212}; })); t104211.next();) { Value x2_48778 = t104211.now();
if ((f7288(x2_48778, top2_48764, no_48763, me_48746) && (equal(c2_48766, null) || ({ double t104217 = std::fabs((num(x2_48778) - num(me_48746))); (t104217 < ({ double t104216 = std::fabs((num(c2_48766) - num(me_48746))); (t104216 - (({ Value t104215 = c2_48766; equal(t104215, to_48748); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_48766 = x2_48778);
}
}
if (!equal(c2_48766, null)) {
{
(void)(to_48748 = c2_48766);
(void)({ const bool t104218 = (found2_48762 = true); set(T4_48744, NM(928), Value(t104218), SITE(68730)); t104218; });
}
} else {
if ((pass2_48761 == 2.0)) {
(void)(gives_48750 = false);
}
}
}
} }
if (!gives_48750) {
{
for (Walk t104219(get(T4_48744, NM(168), SITE(68731))); t104219.next();) { Value o_48779 = t104219.now();
if (((less(get(o_48779, NM(96), SITE(68732)), Value(0.0), 0) && !truthy(get(o_48779, NM(502), SITE(68733)))) && (std::fabs((num(to_48748) - num(me_48746))) > 0.05))) {
{
double d_48780 = (num(get(o_48779, NM(64), SITE(68734))) - num(s2_48741)); double half5_48781 = (num(({ Value t104220 = get(o_48779, NM(11), SITE(68735)); add(t104220, get(T4_48744, NM(11), SITE(68736))); })) / 2.0);
if (((d_48780 < ((-half5_48781) - 0.5)) || (d_48780 > (half5_48781 + (num(add(v_48742, get(o_48779, NM(150), SITE(68737)))) * 2.6))))) {
continue;
}
double t_48782 = (Jmax(0.0, (d_48780 - half5_48781)) / Jmax(2.0, num(add(v_48742, get(o_48779, NM(150), SITE(68738)))))); Value NEAR3_48783 = add(({ const Value t104221 = self; ({ const Value t104222[] = {o_48779}; invoke(t104221, NM(183), SITE(68739), t104222, uint32_t(1)); }); }), Value(0.03)); Value y_48784 = ({ const Value t104223 = self; ({ const Value t104224[] = {o_48779}; invoke(t104223, NM(909), SITE(68740), t104224, uint32_t(1)); }); }); Value f3_48785 = (({ Value t104229 = get(o_48779, NM(2577), SITE(68745)); equal(t104229, ({ 0.0; undefined; })); }) ? y_48784 : Value(({ double t104228 = ({ Value t104227 = ({ const Value t104225 = get(T4_48744, NM(30), SITE(68741)); ({ const Value t104226[] = {get(o_48779, NM(64), SITE(68742)), get(o_48779, NM(484), SITE(68743)), Value((-1.0))}; invoke(t104225, NM(88), SITE(68744), t104226, uint32_t(3)); }); }); (num(t104227) - G.OURS_33); }); (t104228 / G.LANE_32); }))); double lo_48786 = (Jmin(num(y_48784), num(f3_48785)) - num(NEAR3_48783)); Value hi_48787 = add(Value(Jmax(num(y_48784), num(f3_48785))), NEAR3_48783);
if ((less(me_48746, Value(lo_48786), 1) && less(me_48746, hi_48787, 0))) {
{
if ((((({ Value t104230 = get(o_48779, NM(2577), SITE(68746)); !equal(t104230, ({ 0.0; undefined; })); }) && (({ double t104231 = (num(f3_48785) - num(me_48746)); (t104231 * (num(to_48748) - num(me_48746))); }) > 0.0)) && ({ double t104232 = std::fabs((num(f3_48785) - num(me_48746))); less(Value(t104232), add(Value(std::fabs((num(to_48748) - num(me_48746)))), NEAR3_48783), 0); })) && (t_48782 < 1.5))) {
(void)(to_48748 = me_48746);
}
continue;
}
}
if ((less(to_48748, me_48746, 1) ? (less(to_48748, Value(lo_48786), 2) || less(me_48746, hi_48787, 3)) : (less(to_48748, hi_48787, 3) || less(me_48746, Value(lo_48786), 2)))) {
continue;
}
if ((({ Value t104233 = get(o_48779, NM(2577), SITE(68747)); equal(t104233, ({ 0.0; undefined; })); }) || (t_48782 > 1.4))) {
{
Value h4_48788 = ({ const Value t104234[] = {T4_48744}; call(G.halfOf_674, undefined, t104234, uint32_t(1)); }); Value B12_48789 = made(SHAPE(1263), {Value((({ double t104236 = G.OURS_33; (t104236 + ({ double t104235 = G.LANE_32; (t104235 * Jmin(num(to_48748), num(me_48746))); })); }) - num(h4_48788))), add(Value(({ double t104238 = G.OURS_33; (t104238 + ({ double t104237 = G.LANE_32; (t104237 * Jmax(num(to_48748), num(me_48746))); })); })), h4_48788)}); Value r_48790 = ({ const Value t104239 = self; ({ const Value t104240[] = {o_48779, Value(t_48782), B12_48789, Value((t_48782 + 1.8)), Value(true)}; invoke(t104239, NM(1180), SITE(68748), t104240, uint32_t(5)); }); });
if (truthy(({ const Value t104241 = r_48790; !truthy(t104241) ? t104241 : Value(less(get(r_48790, NM(2605), SITE(68749)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_48748 = Value((less(to_48748, me_48746, 1) ? Jmax(num(me_48746), lo_48786) : Jmin(num(me_48746), num(hi_48787)))));
}
}
}
}
}
for (Walk t104242(get(T4_48744, NM(168), SITE(68750))); t104242.next();) { Value o_48791 = t104242.now();
if (((less(get(o_48791, NM(96), SITE(68751)), Value(0.0), 1) && !truthy(get(o_48791, NM(502), SITE(68752)))) && ({ double t104245 = std::fabs((num(get(o_48791, NM(64), SITE(68753))) - num(s2_48741))); (t104245 < ({ double t104244 = (num(({ Value t104243 = get(o_48791, NM(11), SITE(68754)); add(t104243, get(T4_48744, NM(11), SITE(68755))); })) / 2.0); (t104244 + (less(get(o_48791, NM(64), SITE(68757)), s2_48741, 0) ? (1.4 + (Jmax(0.0, (num(get(o_48791, NM(150), SITE(68756))) - num(v_48742))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR3_48792 = ({ const Value t104246 = self; ({ const Value t104247[] = {o_48791}; invoke(t104246, NM(183), SITE(68758), t104247, uint32_t(1)); }); }); double d_48793 = (num(get(o_48791, NM(6), SITE(68759))) - num(me_48746));
if ((std::fabs(d_48793) < 0.02)) {
continue;
}
if (((d_48793 > 0.0) && ({ Value t104248 = to_48748; less(t104248, Value((num(get(o_48791, NM(6), SITE(68760))) - num(NEAR3_48792))), 1); }))) {
(void)(to_48748 = Value(({ Value t104250 = to_48748; Jmin(num(t104250), ({ double t104249 = (num(me_48746) - 0.1); Jmax(t104249, (num(get(o_48791, NM(6), SITE(68761))) - num(NEAR3_48792))); })); })));
} else {
if (((d_48793 < 0.0) && ({ Value t104251 = to_48748; less(t104251, add(get(o_48791, NM(6), SITE(68762)), NEAR3_48792), 0); }))) {
(void)(to_48748 = Value(({ Value t104253 = to_48748; Jmax(num(t104253), ({ Value t104252 = add(me_48746, Value(0.1)); Jmin(num(t104252), num(add(get(o_48791, NM(6), SITE(68763)), NEAR3_48792))); })); })));
}
}
}
}
}
Value x_48751 = Value(({ Value t104256 = ({ const Value t104254 = self; ({ const Value t104255[] = {to_48748, q2_48745}; invoke(t104254, NM(904), SITE(68764), t104255, uint32_t(2)); }); }); Jmax(num(t104256), Jmin(num(get(self, NM(498), SITE(68765))), (-0.15))); }));
{
Value e_48794 = ({ const Value t104257 = self; ({ const Value t104258[] = {Value(({ double t104263 = ({ double t104262 = (({ Value t104261 = ({ const Value t104259[] = {q2_48745}; call(G.farOf_43, undefined, t104259, uint32_t(1)); }); (num(t104261) - num(({ const Value t104260[] = {T4_48744}; call(G.halfOf_674, undefined, t104260, uint32_t(1)); }))); }) - 0.1); (t104262 - G.OURS_33); }); (t104263 / G.LANE_32); })), q2_48745}; invoke(t104257, NM(904), SITE(68766), t104258, uint32_t(2)); }); });
if ((less(x_48751, e_48794, 1) && less(x_48751, Value(0.3), 1))) {
(void)(x_48751 = e_48794);
}
}
if (!equal(({ const Value t104264 = self; ({ const Value t104265[] = {s2_48741, Value(Jmax(4.0, (num(v_48742) * 0.35)))}; invoke(t104264, NM(485), SITE(68767), t104265, uint32_t(2)); }); }), null)) {
(void)(x_48751 = Value((({ Value t104268 = get(T4_48744, NM(904), SITE(68770)); less(t104268, Value((num(get(q2_48745, NM(97), SITE(68771))) - 0.5)), 1); }) ? ({ Value t104266 = x_48751; Jmax(num(t104266), num(get(q2_48745, NM(97), SITE(68768)))); }) : ({ Value t104267 = x_48751; Jmin(num(t104267), Jmax(0.0, (num(get(q2_48745, NM(97), SITE(68769))) - 1.0))); }))));
}
return ({ const Value t104269 = x_48751; set(self, NM(2583), t104269, SITE(68772)); t104269; });
}
// things3 21856
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value more7_49305 = c[0]; 
for (Keys t106148(more7_49305); t106148.next();) { Value k_49306 = t106148.now();
if (!truthy(element(G.LIFE_696, k_49306))) {
(void)({ Value t106152 = G.LIFE_696; ({ const Value t106151 = (G.DOM2_694 ? made(SHAPE(1277), {(truthy(get(element(more7_49305, k_49306), NM(76), SITE(71062))) ? ({ const Value t106149[] = {get(element(more7_49305, k_49306), NM(76), SITE(71061))}; call(G.P3_693, undefined, t106149, uint32_t(1)); }) : null), (truthy(get(element(more7_49305, k_49306), NM(168), SITE(71064))) ? ({ const Value t106150[] = {get(element(more7_49305, k_49306), NM(168), SITE(71063))}; call(G.P3_693, undefined, t106150, uint32_t(1)); }) : null)}) : element(more7_49305, k_49306)); put(t106152, k_49306, t106151); t106151; }); });
}
}
return undefined;
}
// isMassif 21930
Value w7356(const Call& c) { (void)c;     Value land_49334 = c[0]; Value z_49335 = c[1]; 
return ({ Value t106191; t106191 = element(({ const Value t106192 = get(land_49334, NM(585), SITE(71115)); if (t106192.none()) goto L106190; get(t106192, NM(586), SITE(71116)); }), z_49335); L106190: t106191; });
}
// trumpet 22321
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value t_49423 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t106332[] = {Value((num(t_49423) * 12.0))}; call(G.sin2_708, undefined, t106332, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// function 26968
Value w7654(const Call& c) { (void)c;   const Value k_50147 = c.fn->held_()[0];  Value a2_50152 = c[0]; 
return Value((!equal(a2_50152, k_50147) && !truthy(get(a2_50152, NM(908), SITE(72047)))));
}
// function 27746
Value w7688(const Call& c) { (void)c;     Value g_50272 = c[0]; 
return get(g_50272, NM(212), SITE(72428));
}
// function 32833
static Sleeper g7822(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_50733 = c.fn->held_()[0]; const Value c2_50734 = c.fn->held_()[1];  
while (!truthy(get(a2_50733, NM(908), SITE(74145)))) {
{
(void)({ const Value t110358 = ({ Value t110357 = get(a2_50733, NM(0), SITE(74146)); add(t110357, Value((num(get(a2_50733, NM(96), SITE(74147))) * 0.72))); }); set(c2_50734, NM(0), t110358, SITE(74148)); t110358; });
(void)({ const Value t110359 = get(a2_50733, NM(96), SITE(74149)); set(c2_50734, NM(96), t110359, SITE(74150)); t110359; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t110360 = true; set(c2_50734, NM(908), Value(t110360), SITE(74151)); t110360; });
co_return undefined;
}
Value w7822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33511
static Sleeper g7890(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50918 = c[0]; 
(void)({ const Value t111736 = S37_50918; ({ const Value t111737[] = {TX(929), get(S37_50918, NM(0), SITE(75106)), add(get(S37_50918, NM(88), SITE(75107)), Value(0.05)), made(SHAPE(183), {TX(6280)})}; invoke(t111736, NM(907), SITE(75108), t111737, uint32_t(4)); }); });
Value a2_50919 = ({ const Value t111738 = S37_50918; ({ const Value t111739[] = {TX(674), TX(35)}; invoke(t111738, NM(900), SITE(75109), t111739, uint32_t(2)); }); }); Value b_50920 = ({ const Value t111740 = S37_50918; ({ const Value t111741[] = {TX(674), TX(35)}; invoke(t111740, NM(900), SITE(75110), t111741, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111742 = S37_50918; ({ const Value t111743[] = {({ const Value t111744 = a2_50919; ({ const Value t111745[] = {Value((num(get(S37_50918, NM(0), SITE(75111))) - 0.7)), get(S37_50918, NM(88), SITE(75112))}; invoke(t111744, NM(898), SITE(75113), t111745, uint32_t(2)); }); }), ({ const Value t111746 = b_50920; ({ const Value t111747[] = {add(get(S37_50918, NM(0), SITE(75114)), Value(0.9)), get(S37_50918, NM(88), SITE(75115))}; invoke(t111746, NM(898), SITE(75116), t111747, uint32_t(2)); }); })}; invoke(t111742, NM(240), SITE(75117), t111743, uint32_t(2)); }); })});
(void)({ const Value t111749 = ({ const Value t111748 = TX(1206); set(b_50920, NM(438), t111748, SITE(75118)); t111748; }); set(a2_50919, NM(438), t111749, SITE(75119)); t111749; });
(void)({ const double t111750 = (-1.0); set(b_50920, NM(96), Value(t111750), SITE(75120)); t111750; });
(void)(co_await Each{({ const Value t111751 = S37_50918; ({ const Value t111752[] = {({ const Value t111753 = a2_50919; ({ const Value t111754[] = {TX(1206), ({ const Value t111755 = S37_50918; ({ const Value t111756[] = {Value(20.0), Value(45.0)}; invoke(t111755, NM(97), SITE(75121), t111756, uint32_t(2)); }); })}; invoke(t111753, NM(902), SITE(75122), t111754, uint32_t(2)); }); }), ({ const Value t111757 = b_50920; ({ const Value t111758[] = {TX(1206), Value(20.0)}; invoke(t111757, NM(902), SITE(75123), t111758, uint32_t(2)); }); })}; invoke(t111751, NM(240), SITE(75124), t111752, uint32_t(2)); }); })});
(void)({ const double t111759 = 0.0; set(a2_50919, NM(438), Value(t111759), SITE(75125)); t111759; });
(void)(co_await Each{({ const Value t111760 = a2_50919; ({ const Value t111761[] = {TX(619), Value(1.4)}; invoke(t111760, NM(902), SITE(75126), t111761, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111762 = a2_50919; ({ const Value t111763[] = {TX(459), Value(3.0)}; invoke(t111762, NM(902), SITE(75127), t111763, uint32_t(2)); }); })});
(void)({ const double t111764 = 0.0; set(b_50920, NM(438), Value(t111764), SITE(75128)); t111764; });
(void)(co_await Each{({ const Value t111765 = S37_50918; ({ const Value t111766[] = {({ const Value t111767 = a2_50919; ({ const Value t111768[] = {Value(1.0)}; invoke(t111767, NM(904), SITE(75129), t111768, uint32_t(1)); }); }), ({ const Value t111769 = b_50920; ({ const Value t111770[] = {Value(1.0)}; invoke(t111769, NM(904), SITE(75130), t111770, uint32_t(1)); }); })}; invoke(t111765, NM(240), SITE(75131), t111766, uint32_t(2)); }); })});
co_return undefined;
}
Value w7890(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7890(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 34519
Value w7924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(852), SITE(75520)), NM(919), SITE(75521));
}
// function 34929
Value w7984(const Call& c) { (void)c;     Value t2_51240 = c[0]; 
return Value(!truthy(get(t2_51240, NM(1484), SITE(76101))));
}
// quiet 34961
Value w7993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t112898 = ({ const Value t112897 = self; invoke(t112897, NM(2164), SITE(76153), nullptr, uint32_t(0)); }); less(t112898, get(self, NM(570), SITE(76154)), 0); }) && less(({ const Value t112899 = self; invoke(t112899, NM(1259), SITE(76155), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// on13 35127
Value f8032(Value a2_51389, Value b_51390, Value l_51387, Value P14_51381) { 
return ({ const Value t113227 = l_51387; ({ const Value t113228[] = {Value(function(w8033, "", 1, {a2_51389, P14_51381, b_51390}, 2))}; invoke(t113227, NM(8), SITE(76479), t113228, uint32_t(1)); }); });
}
// blink 35685
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value K_51963 = c[0]; Value a2_51964 = c[1]; Value x_51965 = c[2]; Value y_51966 = c[3]; Value m3_51967 = c[4]; 
if ((Jmod((num(get(K_51963, NM(105), SITE(76997))) * 2.4), 1.0) < 0.5)) {
{
Value P14_51968 = ({ const Value t114129[] = {K_51963, a2_51964, x_51965, y_51966, m3_51967}; call(G.pen2_1045, undefined, t114129, uint32_t(5)); });
for (Walk t114130(listed({Value((-num(({ const Value t114131 = get(a2_51964, NM(271), SITE(76998)); truthy(t114131) ? t114131 : Value(2.1); })))), ({ const Value t114132 = get(a2_51964, NM(271), SITE(76999)); truthy(t114132) ? t114132 : Value(2.1); })})); t114130.next();) { Value u_51969 = t114130.now();
(void)({ const Value t114133 = P14_51968; ({ const Value t114134[] = {u_51969, Value(0.7), Value(0.22), ({ const Value t114135 = K_51963; ({ const Value t114136[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t114135, NM(198), SITE(77000), t114136, uint32_t(2)); }); }), Value(false)}; invoke(t114133, NM(215), SITE(77001), t114134, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 36943
Value w8171(const Call& c) { (void)c;   const Value w_52214 = c.fn->held_()[0]; const double s2_52220 = num(c.fn->held_()[1]);  Value d_52223 = c[0]; 
Value q3_52224 = ({ const Value t114962 = w_52214; ({ const Value t114963[] = {add(Value(s2_52220), d_52223)}; invoke(t114962, NM(98), SITE(77622), t114963, uint32_t(1)); }); });
return Value(((equal(get(q3_52224, NM(97), SITE(77623)), Value(1.0)) && equal(get(q3_52224, NM(200), SITE(77624)), Value(1.0))) && less(get(q3_52224, NM(1289), SITE(77625)), Value(0.1), 0)));
}
// h4 36958
Value f8176(double e2_52241, double j_52242, Value w_52229, Value p_52228) { Globals& G = *now_; if (missing(j_52242)) j_52242 = 0.0; 
return ({ const Value t114995[] = {get(w_52229, NM(86), SITE(77661)), Value((1950.0 + e2_52241)), get(p_52228, NM(97), SITE(77662)), Value(j_52242)}; call(G.hash_29, undefined, t114995, uint32_t(4)); });
}
// pan 43267
Value w8360(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1392;
}
// function 43728
Value w8470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_53207 = c.fn->held_()[0]; const Value k_53208 = c.fn->held_()[1];   
Value out8_53209 = Value(array()); double S03_53210 = (num(j_53207) * G.CELL7_1181);
Value from3_53211 = null;
{ double s2_53212 = S03_53210;
for (; ({ double t116901 = s2_53212; (t116901 <= ((S03_53210 + G.CELL7_1181) + 0.01)); }); (void)(s2_53212 = (s2_53212 + 0.5))) {
{
bool gone2_53213 = (({ double t116902 = s2_53212; (t116902 < (S03_53210 + G.CELL7_1181)); }) && ({ Value t116907 = ({ const Value t116903[] = {Value(s2_53212), k_53208}; call(G.worn2_1199, undefined, t116903, uint32_t(2)); }); less(t116907, Value((1.0 - num(({ const Value t116904[] = {get(({ const Value t116905 = self; ({ const Value t116906[] = {Value(s2_53212)}; invoke(t116905, NM(70), SITE(78697), t116906, uint32_t(1)); }); }), NM(237), SITE(78698))}; call(G.lost_1200, undefined, t116904, uint32_t(1)); })))), 1); }));
if ((gone2_53213 && equal(from3_53211, null))) {
(void)(from3_53211 = Value(s2_53212));
}
if ((!gone2_53213 && !equal(from3_53211, null))) {
{
(void)({ const Value t116908 = out8_53209; ({ const Value t116909[] = {listed({from3_53211, Value(s2_53212)})}; invoke(t116908, NM(5), SITE(78699), t116909, uint32_t(1)); }); });
(void)(from3_53211 = null);
}
}
}
} }
return out8_53209;
}
// now2 44503
Value w8539(const Call& c) { (void)c;      
return ({ const Value t117692 = global(NM(1009), SITE(78744)); invoke(t117692, NM(919), SITE(78745), nullptr, uint32_t(0)); });
}
// show 45219
Value w8571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_53872 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_53959 = c[0]; Value d_53960 = c[1]; 
if (truthy(get(d_53960, NM(1130), SITE(79216)))) {
{
if (!truthy(get(q2_53959, NM(1254), SITE(79217)))) {
{
Value e_53961 = ({ Value t118094 = get(q2_53959, NM(594), SITE(79218)); Value t118095 = get(q2_53959, NM(1134), SITE(79219)); Value t118096 = get(q2_53959, NM(653), SITE(79220)); f1665(t118094, t118095, t118096, get(q2_53959, NM(201), SITE(79221))); });
(void)({ const Value t118097 = get(e_53961, NM(653), SITE(79222)); set(q2_53959, NM(653), t118097, SITE(79223)); t118097; });
(void)({ const Value t118098 = get(e_53961, NM(201), SITE(79224)); set(q2_53959, NM(201), t118098, SITE(79225)); t118098; });
}
}
(void)({ const Value t118099 = get(q2_53959, NM(201), SITE(79226)); ({ const Value t118100[] = {get(d_53960, NM(1130), SITE(79227)), Value(0.0), Value(0.0)}; invoke(t118099, NM(608), SITE(79228), t118100, uint32_t(3)); }); });
}
}
if (truthy(get(q2_53959, NM(1254), SITE(79229)))) {
{
(void)({ const bool t118101 = false; set(q2_53959, NM(1254), Value(t118101), SITE(79230)); t118101; });
(void)({ const Value t118105 = (truthy(({ const Value t118104 = get(_Heaven_53872->v, NM(928), SITE(79232)); truthy(t118104) ? t118104 : Value(({ Value t118103 = get(self, NM(97), SITE(79233)); less(t118103, add(({ const Value t118102 = get(self, NM(2355), SITE(79234)); truthy(t118102) ? t118102 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(105), SITE(79231))); set(q2_53959, NM(1185), t118105, SITE(79235)); t118105; });
}
}
(void)({ const Value t118106 = get(d_53960, NM(97), SITE(79236)); set(q2_53959, NM(97), t118106, SITE(79237)); t118106; });
(void)({ const Value t118107 = get(self, NM(97), SITE(79238)); set(q2_53959, NM(6), t118107, SITE(79239)); t118107; });
(void)({ const Value t118108 = get(self, NM(105), SITE(79240)); set(q2_53959, NM(2705), t118108, SITE(79241)); t118108; });
if (less(get(d_53960, NM(832), SITE(79242)), Value(1.0), 3)) {
{
(void)({ const Value t118109 = get(q2_53959, NM(76), SITE(79243)); set(q2_53959, NM(75), t118109, SITE(79244)); t118109; });
(void)({ const Value t118110 = null; set(q2_53959, NM(76), t118110, SITE(79245)); t118110; });
({ const Value t118111 = q2_53959; const Value t118113 = get(t118111, NM(2396), SITE(79246)); const double t118114 = (num(t118113) + 1.0); set(t118111, NM(2396), Value(t118114), SITE(79247)); t118114; });
(void)({ const Value t118115 = self; const Value t118117 = get(t118115, NM(1426), SITE(79248)); const double t118118 = (num(t118117) - ({ Value t118119 = get(q2_53959, NM(594), SITE(79249)); (num(t118119) * num(get(q2_53959, NM(1134), SITE(79250)))); })); set(t118115, NM(1426), Value(t118118), SITE(79251)); t118118; });
}
}
return undefined;
}
// draw 46531
Value w8646(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54361 = c.fn->held_()[0]; const Value e_54364 = c.fn->held_()[1];   
return ({ const Value t119606 = self; ({ const Value t119607[] = {K_54361, e_54364}; invoke(t119606, NM(920), SITE(80547), t119607, uint32_t(2)); }); });
}
// heavyOf 47163
Value w8697(const Call& c) { Globals& G = *now_; (void)c;     Value o_54654 = c[0]; 
return (({ Value t120513 = get(o_54654, NM(429), SITE(81237)); equal(t120513, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t120505[] = {Value(({ double t120512 = ({ double t120511 = ({ double t120510 = ({ double t120508 = (1.05 * num(({ const Value t120506[] = {Value(({ Value t120507 = get(o_54654, NM(83), SITE(81230)); (num(t120507) * (1.0 - num(get(o_54654, NM(868), SITE(81231))))); })), Value(0.2), Value(1.0)}; call(G.ease_28, undefined, t120506, uint32_t(3)); }))); (t120508 + (0.3 * num(get(o_54654, NM(429), SITE(81232))))); }); (t120510 + ({ double t120509 = (0.42 * num(get(o_54654, NM(1145), SITE(81233)))); (t120509 * (1.0 - num(get(o_54654, NM(1328), SITE(81234))))); })); }); (t120511 + (0.5 * num(get(o_54654, NM(1236), SITE(81235))))); }); (t120512 + (0.4 * num(get(o_54654, NM(1328), SITE(81236))))); }))}; call(G.clamp_25, undefined, t120505, uint32_t(1)); }));
}
// stones 47901
Value w8754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55345 = c[0]; Value A3_55346 = c[1]; 
const Value t121749 = K_55345; needObject(t121749); Value c2_55347 = get(t121749, NM(110), SITE(82335)); Value box10_55348 = get(t121749, NM(212), SITE(82336)); Value css11_55349 = get(t121749, NM(198), SITE(82337)); Value mixc14_55350 = get(t121749, NM(199), SITE(82338)); Value L2_55351 = get(t121749, NM(154), SITE(82339)); Value here3_55352 = get(t121749, NM(102), SITE(82340)); Value f3_55353 = get(t121749, NM(166), SITE(82341)); Value dz_55354 = get(t121749, NM(257), SITE(82342)); Value WHITE30_55355 = get(t121749, NM(1004), SITE(82343)); Value PX_55356 = get(t121749, NM(268), SITE(82344)); Value PY_55357 = get(t121749, NM(269), SITE(82345)); Value world_55358 = get(t121749, NM(101), SITE(82346)); Value time_55359 = get(t121749, NM(105), SITE(82347)); Value h4_55360 = get(here3_55352, NM(1236), SITE(82348)); Value own8_55361 = ({ const Value t121750 = get(get(K_55345, NM(103), SITE(82349)), NM(150), SITE(82350)); truthy(t121750) ? t121750 : Value(0.0); }); Value speed_55362 = ({ Value t121753 = ({ const Value t121751 = self; ({ const Value t121752[] = {own8_55361}; invoke(t121751, NM(1106), SITE(82351), t121752, uint32_t(1)); }); }); add(t121753, get(here3_55352, NM(245), SITE(82352))); }); double climb_55363 = (num(own8_55361) * num(({ const Value t121754 = get(here3_55352, NM(370), SITE(82353)); truthy(t121754) ? t121754 : Value(0.0); }))); Value sky2_55364 = ({ const Value t121755 = self; ({ const Value t121756[] = {K_55345}; invoke(t121755, NM(2766), SITE(82354), t121756, uint32_t(1)); }); }); double big3_55365 = ({ double t121758 = std::sqrt((({ Value t121757 = get(box10_55348, NM(30), SITE(82355)); (num(t121757) * num(get(box10_55348, NM(167), SITE(82356)))); }) / 100000.0)); (t121758 * num(get(self, NM(875), SITE(82357)))); }); double fall2_55366 = 14.0; double fast_55367 = (fall2_55366 / 8.5); Value expo_55368 = ({ const Value t121759[] = {Value((1.15 * num(({ const Value t121760 = get(self, NM(937), SITE(82358)); truthy(t121760) ? t121760 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp_25, undefined, t121759, uint32_t(3)); }); Value ice_55369 = ({ const Value t121761[] = {get(L2_55351, NM(204), SITE(82359)), WHITE30_55355, Value(0.75)}; call(mixc14_55350, undefined, t121761, uint32_t(3)); });
(void)({ const Value t121762 = TX(72); set(c2_55347, NM(139), t121762, SITE(82360)); t121762; });
for (Walk t121763(listed({listed({Value(((120.0 * num(h4_55360)) * big3_55365)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_55360)) * big3_55365)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t121763.next();) { const Value t121764 = listOf(t121763.now()); Value n3_55373 = element(t121764, 0.0); Value z0_55374 = element(t121764, 1.0); Value z1_55375 = element(t121764, 2.0); Value w_55376 = element(t121764, 3.0); Value al_55377 = element(t121764, 4.0);
{
(void)({ const Value t121765 = c2_55347; invoke(t121765, NM(141), SITE(82361), nullptr, uint32_t(0)); });
double N8_55378 = Jround((num(n3_55373) * num(({ const Value t121766 = sky2_55364; ({ const Value t121767[] = {Value((num(add(z0_55374, z1_55375)) / 2.0))}; invoke(t121766, NM(1594), SITE(82362), t121767, uint32_t(1)); }); }))));
{ double i_55379 = 0.0;
for (; (i_55379 < N8_55378); (i_55379 = (i_55379 + 1.0))) {
{
double k_55380 = (0.75 + (0.5 * num(({ const Value t121769[] = {Value(63.0), Value(i_55379), z0_55374}; call(G.hash_29, undefined, t121769, uint32_t(3)); })))); Value p_55381 = ({ const Value t121770 = sky2_55364; ({ const Value t121771[] = {add(z0_55374, Value(({ double t121773 = (num(z1_55375) - num(z0_55374)); (t121773 * num(({ const Value t121772[] = {Value(61.0), Value(i_55379), z0_55374}; call(G.hash_29, undefined, t121772, uint32_t(3)); }))); }))), ({ const Value t121774[] = {Value(62.0), Value(i_55379), z0_55374}; call(G.hash_29, undefined, t121774, uint32_t(3)); }), add(add(Value((i_55379 * 200.0)), z0_55374), Value(13.0)), Value((fast_55367 * k_55380)), Value(0.0), Value(0.0)}; invoke(t121770, NM(6), SITE(82363), t121771, uint32_t(6)); }); });
if (!truthy(p_55381)) {
continue;
}
double dx_55382 = ({ double t121775 = (num(speed_55362) * num(expo_55368)); (t121775 * num(get(p_55381, NM(200), SITE(82364)))); }); double dy_55383 = ({ double t121776 = (((fall2_55366 * k_55380) + climb_55363) * num(expo_55368)); (t121776 * num(get(p_55381, NM(200), SITE(82365)))); }); Value l_55384 = ({ const Value t121777[] = {Value(dx_55382), Value(dy_55383), Value(34.0)}; call(G.cut_1318, undefined, t121777, uint32_t(3)); });
(void)({ const Value t121778 = c2_55347; ({ const Value t121779[] = {get(p_55381, NM(0), SITE(82366)), get(p_55381, NM(33), SITE(82367))}; invoke(t121778, NM(148), SITE(82368), t121779, uint32_t(2)); }); });
(void)({ const Value t121780 = c2_55347; ({ const Value t121781[] = {({ Value t121782 = get(p_55381, NM(0), SITE(82369)); add(t121782, Value((dx_55382 * num(l_55384)))); }), Value(({ Value t121783 = get(p_55381, NM(33), SITE(82370)); (num(t121783) - (dy_55383 * num(l_55384))); }))}; invoke(t121780, NM(147), SITE(82371), t121781, uint32_t(2)); }); });
}
} }
(void)({ const Value t121785 = ({ const Value t121784[] = {ice_55369, Value((num(al_55377) * (0.5 + (0.5 * num(get(L2_55351, NM(231), SITE(82372)))))))}; call(css11_55349, undefined, t121784, uint32_t(2)); }); set(c2_55347, NM(140), t121785, SITE(82373)); t121785; });
(void)({ const Value t121786 = w_55376; set(c2_55347, NM(144), t121786, SITE(82374)); t121786; });
(void)({ const Value t121787 = c2_55347; invoke(t121787, NM(145), SITE(82375), nullptr, uint32_t(0)); });
}
}
double P14_55370 = (((num(get(box10_55348, NM(30), SITE(82376))) * 62.0) / num(f3_55353)) + 6.0);
(void)({ const Value t121788 = c2_55347; invoke(t121788, NM(141), SITE(82377), nullptr, uint32_t(0)); });
{ double i_55388 = 0.0; double n3_55389 = Jround(({ double t121791 = ((90.0 * num(h4_55360)) * big3_55365); (t121791 * Jmax(1.0, (P14_55370 / ({ Value t121790 = get(K_55345, NM(100), SITE(82378)); (num(t121790) - num(get(K_55345, NM(99), SITE(82379)))); })))); }));
for (; (i_55388 < n3_55389); (i_55388 = (i_55388 + 1.0))) {
{
double top2_55390 = (0.06 + (0.42 * Jpow(num(({ const Value t121792[] = {Value(64.0), Value(i_55388)}; call(G.hash_29, undefined, t121792, uint32_t(2)); })), 2.0))); double T4_55391 = (2.0 * std::sqrt(((2.0 * top2_55390) / 9.81))); Value u_55392 = ({ double t121794 = (num(time_55359) / (T4_55391 + 0.25)); add(Value(t121794), ({ const Value t121793[] = {Value(65.0), Value(i_55388)}; call(G.hash_29, undefined, t121793, uint32_t(2)); })); }); double j_55393 = std::floor(num(u_55392)); double t_55394 = ((num(u_55392) - j_55393) * (T4_55391 + 0.25));
if ((t_55394 > T4_55391)) {
continue;
}
double z_55395 = (23.0 + (16.0 * num(({ const Value t121795[] = {Value(66.0), Value(i_55388), Value(j_55393)}; call(G.hash_29, undefined, t121795, uint32_t(3)); })))); Value X_55396 = ({ Value t121801 = ({ Value t121798 = get(K_55345, NM(99), SITE(82380)); add(t121798, Value(Jmod((Jmod(({ double t121797 = (num(({ const Value t121796[] = {Value(67.0), Value(i_55388), Value(j_55393)}; call(G.hash_29, undefined, t121796, uint32_t(3)); })) * P14_55370); (t121797 - num(get(K_55345, NM(99), SITE(82381)))); }), P14_55370) + P14_55370), P14_55370))); }); add(t121801, Value((({ double t121800 = (num(({ const Value t121799[] = {Value(68.0), Value(i_55388), Value(j_55393)}; call(G.hash_29, undefined, t121799, uint32_t(3)); })) - 0.5); (t121800 + (num(get(here3_55352, NM(245), SITE(82382))) * 0.04)); }) * t_55394))); }); double m3_55397 = (num(f3_55353) / num(add(Value(z_55395), dz_55354)));
(void)({ Value t121806 = ({ const Value t121802[] = {X_55396, Value(z_55395)}; call(PX_55356, undefined, t121802, uint32_t(2)); }); f8755(t121806, ({ const Value t121803[] = {Value((num(add(({ const Value t121804 = world_55358; ({ const Value t121805[] = {X_55396}; invoke(t121804, NM(344), SITE(82383), t121805, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_55390)) * t_55394)))) - ((4.905 * t_55394) * t_55394))), Value(z_55395)}; call(PY_55357, undefined, t121803, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_55397)), c2_55347); });
}
} }
Value B12_55372 = ({ Value t121807 = G.ART_1167; element(t121807, get(get(K_55345, NM(103), SITE(82384)), NM(9), SITE(82385))); });
if (truthy(({ const Value t121808 = B12_55372; !truthy(t121808) ? t121808 : Value(less(lengthOf(B12_55372, SITE(82386)), Value(2.9), 1)); }))) {
{ double i_55398 = 0.0; double n3_55399 = Jround((16.0 * num(h4_55360)));
for (; (i_55398 < n3_55399); (i_55398 = (i_55398 + 1.0))) {
{
double top2_55400 = (0.1 + (0.5 * num(({ const Value t121810[] = {Value(71.0), Value(i_55398)}; call(G.hash_29, undefined, t121810, uint32_t(2)); })))); double vy_55401 = std::sqrt(((2.0 * 9.81) * top2_55400)); double T4_55402 = (0.42 + (0.2 * num(({ const Value t121811[] = {Value(72.0), Value(i_55398)}; call(G.hash_29, undefined, t121811, uint32_t(2)); })))); Value u_55403 = ({ double t121813 = (num(time_55359) / T4_55402); add(Value(t121813), ({ const Value t121812[] = {Value(73.0), Value(i_55398)}; call(G.hash_29, undefined, t121812, uint32_t(2)); })); }); double j_55404 = std::floor(num(u_55403)); double t_55405 = ((num(u_55403) - j_55404) * T4_55402); double q2_55406 = (num(({ const Value t121814[] = {Value(74.0), Value(i_55398), Value(j_55404)}; call(G.hash_29, undefined, t121814, uint32_t(3)); })) - 0.5); double y_55407 = ({ Value t121816 = get(B12_55372, NM(344), SITE(82387)); (num(t121816) * num(((q2_55406 > 0.2) ? ({ const Value t121815[] = {Value(0.7), Value(0.56), Value(((q2_55406 - 0.2) / 0.3))}; call(G.mix_26, undefined, t121815, uint32_t(3)); }) : Value(((q2_55406 > 0.08) ? 0.84 : ((q2_55406 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t121823 = ({ Value t121821 = get(A3_55346, NM(1168), SITE(82388)); add(t121821, Value(({ double t121820 = ({ double t121819 = ({ double t121818 = (q2_55406 * num(get(A3_55346, NM(11), SITE(82389)))); (t121818 + (((num(({ const Value t121817[] = {Value(75.0), Value(i_55398), Value(j_55404)}; call(G.hash_29, undefined, t121817, uint32_t(3)); })) - 0.5) * 1.6) * t_55405)); }); (t121819 - (((num(speed_55362) * 0.35) * t_55405) * t_55405)); }); (t121820 * num(get(A3_55346, NM(825), SITE(82390)))); }))); }); double t121824 = ({ Value t121822 = get(A3_55346, NM(1478), SITE(82391)); (num(t121822) - (Jmax(0.0, ((y_55407 + (vy_55401 * t_55405)) - ((4.905 * t_55405) * t_55405))) * num(get(A3_55346, NM(825), SITE(82392))))); }); f8755(t121823, Value(t121824), Jmax(0.6, (0.015 * num(get(A3_55346, NM(825), SITE(82393))))), c2_55347); });
}
} }
}
(void)({ const Value t121826 = ({ const Value t121825[] = {ice_55369, Value((0.9 * (0.45 + (0.55 * num(get(L2_55351, NM(231), SITE(82394)))))))}; call(css11_55349, undefined, t121825, uint32_t(2)); }); set(c2_55347, NM(49), t121826, SITE(82395)); t121826; });
(void)({ const Value t121827 = c2_55347; invoke(t121827, NM(143), SITE(82396), nullptr, uint32_t(0)); });
(void)({ const Value t121828 = c2_55347; invoke(t121828, NM(141), SITE(82397), nullptr, uint32_t(0)); });
for (Walk t121829(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t121829.next();) { Value z_55408 = t121829.now();
{
double m3_55409 = (num(f3_55353) / num(add(z_55408, dz_55354))); double G15_55410 = 0.42;
if (less(get(K_55345, NM(349), SITE(82398)), Value(14.0), 1)) {
break;
}
{ double i_55411 = std::floor((num(get(K_55345, NM(99), SITE(82399))) / G15_55410));
for (; ({ double t121831 = i_55411; (t121831 <= (num(get(K_55345, NM(100), SITE(82400))) / G15_55410)); }); (i_55411 = (i_55411 + 1.0))) {
{
Value q2_55412 = ({ const Value t121832[] = {get(world_55358, NM(86), SITE(82401)), Value(double(i32((2150.0 + (num(z_55408) * 10.0))) | i32(0.0))), Value(i_55411)}; call(G.hash_29, undefined, t121832, uint32_t(3)); });
if (less(q2_55412, Value((0.75 * num(h4_55360))), 1)) {
continue;
}
double X_55413 = ({ double t121833 = (i_55411 * G15_55410); (t121833 + ((G15_55410 * num(q2_55412)) * 1.3)); }); double r_55414 = Jmax(0.45, (0.012 * m3_55409));
(void)({ const Value t121834 = c2_55347; ({ const Value t121835[] = {Value((num(({ const Value t121836[] = {Value(X_55413), z_55408}; call(PX_55356, undefined, t121836, uint32_t(2)); })) - r_55414)), Value((num(({ const Value t121837[] = {({ const Value t121838 = world_55358; ({ const Value t121839[] = {Value(X_55413)}; invoke(t121838, NM(344), SITE(82402), t121839, uint32_t(1)); }); }), add(z_55408, Value((0.8 * (num(({ const Value t121840[] = {get(world_55358, NM(86), SITE(82403)), Value(2151.0), Value(i_55411), z_55408}; call(G.hash_29, undefined, t121840, uint32_t(4)); })) - 0.5))))}; call(PY_55357, undefined, t121837, uint32_t(2)); })) - r_55414)), Value((2.0 * r_55414)), Value((1.6 * r_55414))}; invoke(t121834, NM(235), SITE(82404), t121835, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t121842 = ({ const Value t121841[] = {ice_55369, Value((0.55 * (0.45 + (0.55 * num(get(L2_55351, NM(231), SITE(82405)))))))}; call(css11_55349, undefined, t121841, uint32_t(2)); }); set(c2_55347, NM(49), t121842, SITE(82406)); t121842; });
(void)({ const Value t121843 = c2_55347; invoke(t121843, NM(143), SITE(82407), nullptr, uint32_t(0)); });
(void)({ const Value t121844 = TX(656); set(c2_55347, NM(139), t121844, SITE(82408)); t121844; });
return undefined;
}
// g 48163
Value w8778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55579 = c[0]; Value b_55580 = c[1]; Value c2_55581 = c[2]; Value d_55582 = c[3]; Value s2_55583 = restArgs(c, 4); 
Value q2_55584 = ({ const Value t122087 = get(self, NM(0), SITE(82585)); ({ const Value t122088[] = {a2_55579, b_55580, c2_55581, d_55582}; invoke(t122087, NM(233), SITE(82586), t122088, uint32_t(4)); }); });
(void)({ const Value t122089 = s2_55583; ({ const Value t122090[] = {Value(function(w8779, "", 1, {q2_55584}, 2))}; invoke(t122089, NM(12), SITE(82587), t122090, uint32_t(1)); }); });
return q2_55584;
}
// function 48276
Value w8794(const Call& c) { (void)c;   const Value s2_55645 = c.fn->held_()[0];  Value p2_55654 = c[0]; 
(void)({ const Value t122233 = p2_55654; ({ const Value t122234[] = {TX(6504), ({ const Value t122235 = get(s2_55645, NM(515), SITE(82684)); truthy(t122235) ? t122235 : TX(6379); })}; invoke(t122233, NM(766), SITE(82685), t122234, uint32_t(2)); }); });
(void)({ const Value t122236 = p2_55654; ({ const Value t122237[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1631), Value(0.01)}; invoke(t122236, NM(168), SITE(82686), t122237, uint32_t(3)); }); });
return undefined;
}
// shore 51436
Value w9015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56491 = c[0]; Value z_56492 = c[1]; Value h4_56493 = c[2]; 
Value w_56494 = get(self, NM(30), SITE(83895));
if ((({ Value t124211 = get(self, NM(1122), SITE(83896)); equal(t124211, ({ 0.0; undefined; })); }) || (std::fabs((num(X_56491) - num(get(self, NM(1122), SITE(83897))))) > 2000.0))) {
{
(void)({ const Value t124212 = X_56491; set(self, NM(1122), t124212, SITE(83898)); t124212; });
Value l_56495 = ({ const Value t124213 = w_56494; ({ const Value t124214[] = {Value((num(X_56491) - 5200.0)), add(X_56491, Value(5200.0)), TX(165)}; invoke(t124213, NM(73), SITE(83899), t124214, uint32_t(3)); }); });
(void)({ const Value t124217 = ({ const Value t124215 = l_56495; ({ const Value t124216[] = {Value(function(w9016, "", 1, {}, 2))}; invoke(t124215, NM(4), SITE(83900), t124216, uint32_t(1)); }); }); set(self, NM(1553), t124217, SITE(83901)); t124217; });
(void)({ const Value t124220 = ({ const Value t124218 = l_56495; ({ const Value t124219[] = {Value(function(w9017, "", 1, {}, 2))}; invoke(t124218, NM(4), SITE(83902), t124219, uint32_t(1)); }); }); set(self, NM(161), t124220, SITE(83903)); t124220; });
}
}
if (truthy(({ const bool t124221 = less(z_56492, Value(620.0), 0); !t124221 ? Value(t124221) : get(get(w_56494, NM(63), SITE(83904)), NM(827), SITE(83905)); }))) {
for (Walk t124222(get(self, NM(1553), SITE(83906))); t124222.next();) { Value i_56498 = t124222.now();
{
double q2_56499 = (1.0 - num(({ const Value t124223[] = {Value(std::fabs((num(X_56491) - num(get(i_56498, NM(64), SITE(83907)))))), Value(330.0), Value(760.0)}; call(G.ease_28, undefined, t124223, uint32_t(3)); })));
if ((q2_56499 > 0.0)) {
(void)(h4_56493 = ({ const Value t124224[] = {h4_56493, Value(({ Value t124228 = h4_56493; Jmin(num(t124228), ({ double t124227 = (num(({ const Value t124225 = w_56494; ({ const Value t124226[] = {get(i_56498, NM(64), SITE(83908))}; invoke(t124225, NM(344), SITE(83909), t124226, uint32_t(1)); }); })) - 2.2); (t124227 - (num(z_56492) * 0.0155)); })); })), Value(q2_56499)}; call(G.mix_26, undefined, t124224, uint32_t(3)); }));
}
}
}
}
return h4_56493;
}
// vineyards 57247
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value X_57651 = c[0]; Value z_57652 = c[1]; Value base9_57653 = c[2]; Value k_57654 = c[3]; Value sd_57655 = c[4]; Value w_57656 = c[5]; 
Value V3_57657 = get(G.LEVEL3_1656, NM(2798), SITE(85631)); Value B12_57658 = ({ const Value t127111[] = {w_57656, X_57651}; call(G.far2_358, undefined, t127111, uint32_t(2)); }); Value R3_57659 = ({ const Value t127112[] = {sd_57655, add(Value(1430.0), k_57654), Value((num(X_57651) / ((num(z_57652) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t127112, uint32_t(3)); }); Value q2_57660 = ({ const Value t127113[] = {sd_57655, add(Value(1440.0), k_57654), Value((num(X_57651) / ((num(z_57652) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t127113, uint32_t(3)); });
if (less(z_57652, Value(62.0), 0)) {
return Value(({ double t127115 = ({ Value t127114 = add(V3_57657, Value(2.0)); Jmax(num(t127114), (num(base9_57653) - 3.0)); }); (t127115 + (0.4 * num(q2_57660))); }));
}
if (less(z_57652, Value(80.0), 0)) {
return Value(({ double t127117 = ({ Value t127116 = add(V3_57657, Value(1.6)); Jmax(num(t127116), (num(base9_57653) - 5.0)); }); (t127117 + (0.4 * num(q2_57660))); }));
}
if (less(z_57652, B12_57658, 0)) {
return Value((num(V3_57657) - 3.0));
}
double d_57661 = (num(z_57652) - Jmax(80.0, num(B12_57658)));
return ({ Value t127119 = ({ Value t127118 = add(V3_57657, Value(4.0)); add(t127118, Value(((1.0 - std::exp(((-d_57661) / 900.0))) * (205.0 + (60.0 * num(R3_57659)))))); }); add(t127119, Value(((1.4 + (num(z_57652) * 0.008)) * num(q2_57660)))); });
}
// function 57309
Value w9213(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_57718 = c.fn->held_()[0];  Value K_57719 = c[0]; Value n3_57720 = c[1]; Value z_57721 = c[2]; Value i0_57722 = c[3]; Value N8_57723 = c[4]; Value x02_57724 = c[5]; Value dx_57725 = c[6]; Value SP_57726 = c[7]; Value Y_57727 = c[8]; 
(void)({ const Value t127210[] = {K_57719, n3_57720, z_57721, i0_57722, N8_57723, x02_57724, dx_57725, SP_57726, Y_57727}; call(first3_57718, undefined, t127210, uint32_t(9)); });
Value sd_57728 = get(get(K_57719, NM(101), SITE(85714)), NM(86), SITE(85715)); const Value t127211 = K_57719; needObject(t127211); Value c2_57729 = get(t127211, NM(110), SITE(85716)); Value css11_57730 = get(t127211, NM(198), SITE(85717)); double m3_57731 = ({ Value t127212 = get(K_57719, NM(166), SITE(85718)); (num(t127212) / num(add(z_57721, get(K_57719, NM(257), SITE(85719))))); });
if (truthy(({ const Value t127214 = ({ const Value t127213[] = {K_57719, TX(1577)}; call(G.has3_1662, undefined, t127213, uint32_t(2)); }); !truthy(t127214) ? t127214 : Value((equal(z_57721, Value(900.0)) || equal(z_57721, Value(1800.0)))); }))) {
(void)f123(K_57719, n3_57720, z_57721, i0_57722, N8_57723, x02_57724, dx_57725, SP_57726, Y_57727, made(SHAPE(1205), {Value(function(w9214, "share", 2, {K_57719, sd_57728, n3_57720}, 2)), Value((equal(z_57721, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_57721, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t127216 = ({ const Value t127215[] = {K_57719, TX(1590)}; call(G.has3_1662, undefined, t127215, uint32_t(2)); }); !truthy(t127216) ? t127216 : Value(equal(z_57721, Value(1800.0))); }))) {
(void)f123(K_57719, n3_57720, z_57721, i0_57722, N8_57723, x02_57724, dx_57725, SP_57726, Y_57727, made(SHAPE(1205), {Value(function(w9216, "share", 1, {sd_57728, K_57719}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t127219 = ({ const Value t127218 = ({ const Value t127217[] = {K_57719, TX(1590)}; call(G.has3_1662, undefined, t127217, uint32_t(2)); }); !truthy(t127218) ? t127218 : Value(less(get(K_57719, NM(307), SITE(85720)), Value(0.5), 0)); }); !truthy(t127219) ? t127219 : Value((((equal(z_57721, Value(260.0)) || equal(z_57721, Value(480.0))) || equal(z_57721, Value(900.0))) || equal(z_57721, Value(1800.0)))); }))) {
{
double G15_57738 = (num(z_57721) * 0.2); double a2_57739 = (std::floor(((num(i0_57722) * num(dx_57725)) / G15_57738)) - 1.0); double b_57740 = (std::ceil(((num(add(i0_57722, N8_57723)) * num(dx_57725)) / G15_57738)) + 1.0); Value y02_57741 = ({ Value t127220 = get(get(K_57719, NM(212), SITE(85721)), NM(33), SITE(85722)); add(t127220, get(get(K_57719, NM(212), SITE(85723)), NM(167), SITE(85724))); });
(void)({ const Value t127221 = c2_57729; invoke(t127221, NM(141), SITE(85725), nullptr, uint32_t(0)); });
double any2_57742 = 0.0;
{ Box* g_57743 = box(Value(a2_57739));
for (bool t127222 = false;; t127222 = true) { if (t127222) { g_57743 = box(g_57743->v); (g_57743->v = Value((num(g_57743->v) + 1.0)));
 } if (!less(g_57743->v, Value(b_57740), 2)) break;
{
double X_57745 = (num(({ Value t127223 = g_57743->v; add(t127223, f9218(1.0, sd_57728, g_57743, n3_57720)); })) * G15_57738);
if ((less(f9218(0.0, sd_57728, g_57743, n3_57720), Value(0.5), 1) || less(({ const Value t127224 = get(K_57719, NM(101), SITE(85726)); ({ const Value t127225[] = {Value(X_57745), Value(function(w9219, "", 1, {}, 2))}; invoke(t127224, NM(274), SITE(85727), t127225, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_57746 = ({ const Value t127226 = K_57719; ({ const Value t127227[] = {Value(X_57745), z_57721}; invoke(t127226, NM(268), SITE(85728), t127227, uint32_t(2)); }); }); Value y_57747 = ({ Value t127232 = ({ const Value t127228 = K_57719; ({ const Value t127229[] = {({ const Value t127230 = get(K_57719, NM(63), SITE(85729)); ({ const Value t127231[] = {Value(X_57745), z_57721}; invoke(t127230, NM(6), SITE(85730), t127231, uint32_t(2)); }); }), z_57721}; invoke(t127228, NM(269), SITE(85731), t127229, uint32_t(2)); }); }); add(t127232, Value(((num(z_57721) * (0.02 + (0.045 * num(f9218(2.0, sd_57728, g_57743, n3_57720))))) * m3_57731))); }); double w_57748 = ((num(z_57721) * (0.03 + (0.05 * num(f9218(3.0, sd_57728, g_57743, n3_57720))))) * m3_57731); double h4_57749 = (w_57748 * (0.1 + (0.1 * num(f9218(4.0, sd_57728, g_57743, n3_57720)))));
if ((less(y_57747, y02_57741, 1) || (h4_57749 < 0.8))) {
continue;
}
(void)(any2_57742 = 1.0);
{ double e_57752 = 0.0;
for (; (e_57752 <= 9.0); (e_57752 = (e_57752 + 1.0))) {
{
double t_57753 = ({ double t127234 = (e_57752 / 9.0); (t127234 * G.TAU6_273); }); double k_57754 = (0.8 + (0.35 * num(({ const Value t127235[] = {sd_57728, g_57743->v, Value(Jmod(e_57752, 9.0))}; call(G.hash_29, undefined, t127235, uint32_t(3)); }))));
(void)({ const Value t127236 = c2_57729; const Value t127237 = element(t127236, (truthy(e_57752) ? TX(89) : TX(90))); ({ const Value t127238[] = {add(add(x_57746, Value(((std::cos(t_57753) * w_57748) * k_57754))), Value((h4_57749 * std::sin(t_57753)))), add(y_57747, Value(((std::sin(t_57753) * h4_57749) * k_57754)))}; call(t127237, t127236, t127238, uint32_t(2)); }); });
}
} }
(void)({ const Value t127239 = c2_57729; invoke(t127239, NM(146), SITE(85732), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_57742)) {
{
(void)({ const Value t127245 = ({ const Value t127240[] = {({ const Value t127241 = K_57719; ({ const Value t127242[] = {z_57721, ({ const Value t127243 = get(K_57719, NM(154), SITE(85733)); ({ const Value t127244[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t127243, NM(237), SITE(85734), t127244, uint32_t(1)); }); })}; invoke(t127241, NM(256), SITE(85735), t127242, uint32_t(2)); }); }), Value(0.85)}; call(css11_57730, undefined, t127240, uint32_t(2)); }); set(c2_57729, NM(49), t127245, SITE(85736)); t127245; });
(void)({ const Value t127246 = c2_57729; invoke(t127246, NM(143), SITE(85737), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t127248 = ({ const Value t127247[] = {K_57719, TX(6773)}; call(G.has3_1662, undefined, t127247, uint32_t(2)); }); !truthy(t127248) ? t127248 : Value((((equal(z_57721, Value(260.0)) || equal(z_57721, Value(480.0))) || equal(z_57721, Value(900.0))) || equal(z_57721, Value(1800.0)))); }))) {
{
Value l_57755 = Value(array()); double gap3_57756 = (num(element(made(SHAPE(1497), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_57721)) * m3_57731); double rows3_57757 = (equal(z_57721, Value(260.0)) ? 5.0 : 7.0);
{ double q2_57758 = 0.0;
for (; (q2_57758 < rows3_57757); (q2_57758 = (q2_57758 + 1.0))) {
{
double G15_57759 = 14.0;
bool on13_57760 = false;
{ double i_57761 = 0.0;
for (; less(Value(i_57761), N8_57723, 0); (i_57761 = (i_57761 + 1.0))) {
{
double X_57762 = (num(add(i0_57722, Value(i_57761))) * num(dx_57725)); double g_57763 = std::floor((num(add(i0_57722, Value(i_57761))) / G15_57759)); bool yes_57764 = (less(({ const Value t127251[] = {sd_57728, Value((1680.0 + q2_57758)), Value(g_57763), n3_57720}; call(G.hash_29, undefined, t127251, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t127252 = get(K_57719, NM(101), SITE(85738)); ({ const Value t127253[] = {Value(X_57762), Value(function(w9220, "", 1, {}, 2))}; invoke(t127252, NM(274), SITE(85739), t127253, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_57764) {
{
(void)(on13_57760 = false);
continue;
}
}
Value x_57765 = add(x02_57724, Value((i_57761 * num(SP_57726)))); Value y_57766 = ({ Value t127258 = ({ Value t127256 = element(Y_57727, i_57761); add(t127256, Value((gap3_57756 * ({ double t127255 = (q2_57758 + 0.6); (t127255 + (0.3 * num(({ const Value t127254[] = {sd_57728, Value(1685.0), Value(g_57763), Value(q2_57758)}; call(G.hash_29, undefined, t127254, uint32_t(4)); })))); })))); }); add(t127258, Value((1.6 * num(({ const Value t127257[] = {sd_57728, Value((1690.0 + q2_57758)), Value((X_57762 / (num(z_57721) * 0.1)))}; call(G.noise_30, undefined, t127257, uint32_t(3)); }))))); });
(void)({ const Value t127259 = l_57755; ({ const Value t127260[] = {listed({x_57765, y_57766, Value(on13_57760)})}; invoke(t127259, NM(5), SITE(85740), t127260, uint32_t(1)); }); });
(void)(on13_57760 = true);
}
} }
}
} }
(void)({ const Value t127261 = c2_57729; invoke(t127261, NM(141), SITE(85741), nullptr, uint32_t(0)); });
for (Walk t127262(l_57755); t127262.next();) { const Value t127263 = listOf(t127262.now()); Value x_57768 = element(t127263, 0.0); Value y_57769 = element(t127263, 1.0); Value on13_57770 = element(t127263, 2.0);
(void)({ const Value t127264 = c2_57729; const Value t127265 = element(t127264, (truthy(on13_57770) ? TX(89) : TX(90))); ({ const Value t127266[] = {x_57768, y_57769}; call(t127265, t127264, t127266, uint32_t(2)); }); });
}
(void)({ const Value t127274 = ({ const Value t127267[] = {({ const Value t127268 = K_57719; ({ const Value t127269[] = {z_57721, ({ const Value t127270 = K_57719; ({ const Value t127271[] = {({ const Value t127272 = get(K_57719, NM(154), SITE(85742)); ({ const Value t127273[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t127272, NM(237), SITE(85743), t127273, uint32_t(1)); }); }), Value(0.5)}; invoke(t127270, NM(253), SITE(85744), t127271, uint32_t(2)); }); })}; invoke(t127268, NM(256), SITE(85745), t127269, uint32_t(2)); }); }), Value(0.62)}; call(css11_57730, undefined, t127267, uint32_t(2)); }); set(c2_57729, NM(140), t127274, SITE(85746)); t127274; });
(void)({ const double t127275 = Jmax(0.7, (1.1 * m3_57731)); set(c2_57729, NM(144), Value(t127275), SITE(85747)); t127275; });
(void)({ const Value t127276 = c2_57729; invoke(t127276, NM(145), SITE(85748), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t127278 = ({ const Value t127277[] = {K_57719, TX(6773)}; call(G.has3_1662, undefined, t127277, uint32_t(2)); }); !truthy(t127278) ? t127278 : Value((equal(z_57721, Value(260.0)) || equal(z_57721, Value(150.0)))); }))) {
for (Walk t127279(({ const Value t127281 = (equal(z_57721, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t127281, NM(3), SITE(85749), nullptr, uint32_t(0)); })); t127279.next();) { const Value t127280 = listOf(t127279.now()); Value e_57771 = element(t127280, 0.0); Value zz_57772 = element(t127280, 1.0);
(void)f126(K_57719, made(SHAPE(1204), {zz_57772, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_57772) / 46.0)) | i32(0.0)))), Value(function(w9221, "has", 1, {}, 2)), G.strip_1666}));
}
}
if (truthy(({ const Value t127283 = ({ const Value t127282[] = {K_57719, TX(6773)}; call(G.has3_1662, undefined, t127282, uint32_t(2)); }); !truthy(t127283) ? t127283 : Value((equal(z_57721, Value(95.0)) || equal(z_57721, Value(68.0)))); }))) {
for (Walk t127284((equal(z_57721, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t127284.next();) { Value zz_57774 = t127284.now();
(void)f126(K_57719, made(SHAPE(1204), {zz_57774, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_57721, Value(68.0)) ? 1.0 : 0.0))), Value(function(w9222, "has", 1, {}, 2)), G.strip_1666}));
}
}
if (truthy(({ const Value t127286 = ({ const Value t127285[] = {K_57719, TX(2362)}; call(G.has3_1662, undefined, t127285, uint32_t(2)); }); !truthy(t127286) ? t127286 : Value(((equal(z_57721, Value(480.0)) || equal(z_57721, Value(900.0))) || equal(z_57721, Value(1800.0)))); }))) {
{
Value d_57777 = Value(array());
{ double i_57782 = 0.0;
for (; less(Value(i_57782), N8_57723, 0); (i_57782 = (i_57782 + 1.0))) {
{
double X_57783 = (num(add(i0_57722, Value(i_57782))) * num(dx_57725)); Value w_57784 = f9223(X_57783, K_57719);
(void)({ const Value t127288 = d_57777; ({ const Value t127289[] = {Value((truthy(w_57784) ? Jmax(0.0, (num(add(({ Value t127292 = ({ const Value t127290[] = {sd_57728, add(Value(1700.0), n3_57720), Value((X_57783 / (num(z_57721) * 0.34)))}; call(G.noise_30, undefined, t127290, uint32_t(3)); }); add(t127292, Value((0.5 * num(({ const Value t127291[] = {sd_57728, add(Value(1705.0), n3_57720), Value((X_57783 / (num(z_57721) * 0.1)))}; call(G.noise_30, undefined, t127291, uint32_t(3)); }))))); }), w_57784)) - 0.42)) : 0.0))}; invoke(t127288, NM(5), SITE(85750), t127289, uint32_t(1)); }); });
}
} }
Value q2_57778 = ({ const Value t127293 = K_57719; ({ const Value t127294[] = {z_57721, ({ const Value t127295 = K_57719; ({ const Value t127296[] = {({ const Value t127297 = get(K_57719, NM(154), SITE(85751)); ({ const Value t127298[] = {(truthy(({ const Value t127303[] = {K_57719, TX(6774)}; call(G.has3_1662, undefined, t127303, uint32_t(2)); })) ? ({ const Value t127299 = K_57719; ({ const Value t127300[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_57719, NM(252), SITE(85752))) * 0.7))}; invoke(t127299, NM(199), SITE(85753), t127300, uint32_t(3)); }); }) : ({ const Value t127301 = K_57719; ({ const Value t127302[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_57719, NM(252), SITE(85754))) * 0.35))}; invoke(t127301, NM(199), SITE(85755), t127302, uint32_t(3)); }); }))}; invoke(t127297, NM(237), SITE(85756), t127298, uint32_t(1)); }); }), Value(0.45)}; invoke(t127295, NM(253), SITE(85757), t127296, uint32_t(2)); }); })}; invoke(t127293, NM(256), SITE(85758), t127294, uint32_t(2)); }); });
double a2_57779 = (-1.0);
(void)({ const Value t127304 = c2_57729; invoke(t127304, NM(141), SITE(85759), nullptr, uint32_t(0)); });
{ double i_57785 = 0.0;
for (; less(Value(i_57785), N8_57723, 2); (i_57785 = (i_57785 + 1.0))) {
{
bool on13_57786 = (less(Value(i_57785), N8_57723, 0) && less(element(d_57777, i_57785), Value(0.03), 1));
if ((on13_57786 && (a2_57779 < 0.0))) {
(void)(a2_57779 = i_57785);
}
if ((on13_57786 || (a2_57779 < 0.0))) {
continue;
}
if ((({ double t127306 = i_57785; (t127306 - a2_57779); }) > 2.0)) {
{
{ double e_57787 = a2_57779;
for (; ({ double t127308 = e_57787; (t127308 < i_57785); }); (e_57787 = (e_57787 + 1.0))) {
(void)({ const Value t127309 = c2_57729; const Value t127310 = element(t127309, (({ double t127311 = e_57787; (t127311 == a2_57779); }) ? TX(90) : TX(89))); ({ const Value t127312[] = {add(x02_57724, Value((e_57787 * num(SP_57726)))), Value(({ Value t127315 = element(Y_57727, e_57787); (num(t127315) - (({ double t127314 = Jmin(1.0, (num(element(d_57777, e_57787)) * 5.0)); (t127314 * (6.0 + (9.0 * num(({ const Value t127313[] = {sd_57728, Value(1706.0), add(i0_57722, Value(e_57787))}; call(G.hash_29, undefined, t127313, uint32_t(3)); }))))); }) * m3_57731)); }))}; call(t127310, t127309, t127312, uint32_t(2)); }); });
} }
{ double e_57788 = (i_57785 - 1.0);
for (; ({ double t127317 = e_57788; (t127317 >= a2_57779); }); (e_57788 = (e_57788 - 1.0))) {
(void)({ const Value t127318 = c2_57729; ({ const Value t127319[] = {add(x02_57724, Value((e_57788 * num(SP_57726)))), ({ Value t127320 = element(Y_57727, e_57788); add(t127320, Value((((Jmin(1.0, (num(element(d_57777, e_57788)) * 1.9)) * num(z_57721)) * 0.07) * m3_57731))); })}; invoke(t127318, NM(147), SITE(85760), t127319, uint32_t(2)); }); });
} }
(void)({ const Value t127321 = c2_57729; invoke(t127321, NM(146), SITE(85761), nullptr, uint32_t(0)); });
}
}
(void)(a2_57779 = (-1.0));
}
} }
(void)({ const Value t127323 = ({ const Value t127322[] = {q2_57778}; call(css11_57730, undefined, t127322, uint32_t(1)); }); set(c2_57729, NM(49), t127323, SITE(85762)); t127323; });
(void)({ const Value t127324[] = {Value(function(w9225, "", 0, {c2_57729}, 2))}; call(G.row_318, undefined, t127324, uint32_t(1)); });
}
}
if (truthy(({ const Value t127326 = ({ const Value t127325[] = {K_57719, TX(6774)}; call(G.has3_1662, undefined, t127325, uint32_t(2)); }); !truthy(t127326) ? t127326 : Value(equal(z_57721, Value(53.0))); }))) {
(void)f126(K_57719, made(SHAPE(1160), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w9226, "has", 1, {}, 2)), G.shore_1665}));
}
return undefined;
}
// lemonstand 57890
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value K_57934 = c[0]; Value q2_57935 = c[1]; Value T4_57936 = c[2]; 
Value P14_57937 = f92(K_57934, T4_57936, undefined);
(void)({ const Value t127570[] = {P14_57937, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1700, undefined, t127570, uint32_t(5)); });
(void)({ const Value t127571[] = {P14_57937, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1701, undefined, t127571, uint32_t(6)); });
(void)({ const Value t127572[] = {P14_57937, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1701, undefined, t127572, uint32_t(6)); });
if (truthy(({ const Value t127573[] = {K_57934}; call(G.warm5_1695, undefined, t127573, uint32_t(1)); }))) {
(void)({ const Value t127574[] = {P14_57937, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1701, undefined, t127574, uint32_t(6)); });
}
(void)({ const Value t127575[] = {P14_57937, TX(6872), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1703, undefined, t127575, uint32_t(6)); });
if (truthy(({ const Value t127576[] = {K_57934}; call(G.out4_1694, undefined, t127576, uint32_t(1)); }))) {
{
(void)({ const Value t127577[] = {K_57934, q2_57935, Value((-2.9)), made(SHAPE(1500), {Value(1.0), Value(2.0), TX(6154)})}; call(G.one3_1697, undefined, t127577, uint32_t(4)); });
(void)({ const Value t127578[] = {K_57934, q2_57935, Value(3.1), made(SHAPE(181), {Value((-1.0)), TX(62)}), Value(1.0)}; call(G.one3_1697, undefined, t127578, uint32_t(5)); });
}
}
return undefined;
}
// iceposts 58139
Value w9300(const Call& c) { Globals& G = *now_; (void)c;     Value K_58071 = c[0]; Value q2_58072 = c[1]; Value T4_58073 = c[2]; 
Value P14_58074 = f92(K_58071, T4_58073, undefined);
(void)({ const Value t127897 = listed({listed({TX(6893), Value((-8.0))}), listed({TX(6894), Value(0.0)}), listed({TX(6895), Value(8.0)})}); ({ const Value t127898[] = {Value(function(w9301, "", 1, {P14_58074}, 2))}; invoke(t127897, NM(12), SITE(86145), t127898, uint32_t(1)); }); });
if (truthy(({ const Value t127899[] = {K_58071}; call(G.out4_1694, undefined, t127899, uint32_t(1)); }))) {
{
(void)({ const Value t127900[] = {K_58071, q2_58072, Value(2.0), made(SHAPE(181), {Value((-1.0)), TX(62)})}; call(G.one3_1697, undefined, t127900, uint32_t(4)); });
(void)({ const Value t127901[] = {K_58071, q2_58072, Value(3.0), made(SHAPE(181), {Value((-1.0)), TX(614)}), Value(1.0)}; call(G.one3_1697, undefined, t127901, uint32_t(5)); });
}
}
return undefined;
}
// function 60589
Value w9533(const Call& c) { (void)c;   const Value f3_59272 = c.fn->held_()[0];  Value __59273 = c[0]; Value i_59274 = c[1]; 
return ({ const Value t131091[] = {add(i_59274, Value(1.0))}; call(f3_59272, undefined, t131091, uint32_t(1)); });
}
// saltworks 62460
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value K_59717 = c[0]; Value i_59718 = c[1]; Value T4_59719 = c[2]; 
Value P14_59720 = ({ const Value t131759[] = {K_59717, T4_59719, made(SHAPE(1195), {({ const Value t131760 = K_59717; ({ const Value t131761[] = {Value(0.8), get(T4_59719, NM(200), SITE(88508))}; invoke(t131760, NM(356), SITE(88509), t131761, uint32_t(2)); }); }), Value((less(({ const Value t131762 = T4_59719; ({ const Value t131763[] = {Value(1.0)}; invoke(t131762, NM(108), SITE(88510), t131763, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t131759, uint32_t(3)); });
{ double e_59721 = 0.0;
for (; (e_59721 < 5.0); (e_59721 = (e_59721 + 1.0))) {
(void)({ const Value t131765 = P14_59720; ({ const Value t131766[] = {listed({listed({Value(((-96.0) + (e_59721 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_59721 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_59721 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_59721 * 34.0))), Value((-5.0))})}), ({ const Value t131767 = K_59717; ({ const Value t131768[] = {({ Value t131769 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t131769, e_59721); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t131767, NM(199), SITE(88511), t131768, uint32_t(3)); }); }), Value(false)}; invoke(t131765, NM(211), SITE(88512), t131766, uint32_t(3)); }); });
} }
for (Walk t131770(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t131770.next();) { const Value t131771 = listOf(t131770.now()); Value a2_59722 = element(t131771, 0.0); Value h4_59723 = element(t131771, 1.0);
{
(void)({ const Value t131772 = P14_59720; ({ const Value t131773[] = {listed({listed({Value((num(a2_59722) - (num(h4_59723) * 1.45))), Value((-1.0))}), listed({Value((num(a2_59722) - (num(h4_59723) * 0.3))), Value((num(h4_59723) * 0.86))}), listed({a2_59722, h4_59723}), listed({add(a2_59722, Value((num(h4_59723) * 0.34))), Value((num(h4_59723) * 0.84))}), listed({add(a2_59722, Value((num(h4_59723) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t131772, NM(211), SITE(88513), t131773, uint32_t(2)); }); });
(void)({ const Value t131774 = P14_59720; ({ const Value t131775[] = {listed({listed({a2_59722, h4_59723}), listed({add(a2_59722, Value((num(h4_59723) * 0.34))), Value((num(h4_59723) * 0.84))}), listed({add(a2_59722, Value((num(h4_59723) * 1.45))), Value((-1.0))}), listed({add(a2_59722, Value((num(h4_59723) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t131774, NM(218), SITE(88514), t131775, uint32_t(2)); }); });
}
}
(void)({ const Value t131776 = P14_59720; ({ const Value t131777[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t131776, NM(224), SITE(88515), t131777, uint32_t(5)); }); });
for (Walk t131778(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t131778.next();) { Value a2_59724 = t131778.now();
(void)({ const Value t131779 = P14_59720; ({ const Value t131780[] = {listed({listed({listed({Value((num(a2_59724) - 2.0)), Value(0.0)}), listed({a2_59724, Value((less(a2_59724, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_59724, Value(2.0)), Value(0.0)})})}), get(P14_59720, NM(205), SITE(88516)), Value(1.0)}; invoke(t131779, NM(213), SITE(88517), t131780, uint32_t(3)); }); });
}
(void)({ const Value t131781[] = {P14_59720, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_1895, undefined, t131781, uint32_t(7)); });
(void)({ const Value t131782 = P14_59720; ({ const Value t131783[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_59718, NM(86), SITE(88518)), made(SHAPE(428), {Value(0.8)})}; invoke(t131782, NM(222), SITE(88519), t131783, uint32_t(10)); }); });
(void)({ const Value t131784 = P14_59720; ({ const Value t131785[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t131784, NM(223), SITE(88520), t131785, uint32_t(5)); }); });
(void)({ const Value t131786 = P14_59720; ({ const Value t131787[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t131786, NM(212), SITE(88521), t131787, uint32_t(5)); }); });
(void)({ const Value t131788 = P14_59720; ({ const Value t131789[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t131788, NM(212), SITE(88522), t131789, uint32_t(5)); }); });
for (Walk t131790(listed({Value((-12.6)), Value((-8.6))})); t131790.next();) { Value a2_59725 = t131790.now();
(void)({ const Value t131791 = P14_59720; ({ const Value t131792[] = {a2_59725, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t131791, NM(215), SITE(88523), t131792, uint32_t(4)); }); });
}
return undefined;
}
// rockpile 62543
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value K_59765 = c[0]; Value i_59766 = c[1]; Value T4_59767 = c[2]; 
Value P14_59768 = ({ const Value t131910[] = {K_59765, T4_59767, made(SHAPE(765), {Value(Jmax(1.0, ((1.5 / num(get(T4_59767, NM(200), SITE(88584)))) * 0.7)))})}; call(G.kit3_1879, undefined, t131910, uint32_t(3)); }); Value s2_59769 = get(i_59766, NM(86), SITE(88585)); Value l_59770 = Value(array());
{ double e_59771 = 0.0;
for (; (e_59771 < 15.0); (e_59771 = (e_59771 + 1.0))) {
{
double u_59772 = ((num(({ const Value t131912[] = {s2_59769, Value(e_59771)}; call(G.hash_29, undefined, t131912, uint32_t(2)); })) * 2.0) - 1.0); double v_59773 = Jpow(num(({ const Value t131913[] = {s2_59769, Value(e_59771), Value(1.0)}; call(G.hash_29, undefined, t131913, uint32_t(3)); })), 1.3); double w_59774 = (4.0 + (6.0 * num(({ const Value t131914[] = {s2_59769, Value(e_59771), Value(2.0)}; call(G.hash_29, undefined, t131914, uint32_t(3)); }))));
(void)({ const Value t131915 = l_59770; ({ const Value t131916[] = {listed({Value(((u_59772 * 20.0) * (1.0 - (0.5 * v_59773)))), Value((((v_59773 * 12.0) * (1.0 - (0.5 * std::fabs(u_59772)))) - 1.4)), Value(w_59774), Value((w_59774 * (0.6 + (0.35 * num(({ const Value t131917[] = {s2_59769, Value(e_59771), Value(3.0)}; call(G.hash_29, undefined, t131917, uint32_t(3)); })))))), Value(e_59771)})}; invoke(t131915, NM(5), SITE(88586), t131916, uint32_t(1)); }); });
}
} }
(void)({ const Value t131918 = l_59770; ({ const Value t131919[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)}), listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t131918, NM(5), SITE(88587), t131919, uint32_t(5)); }); });
(void)({ const Value t131920 = l_59770; ({ const Value t131921[] = {Value(function(w9667, "", 2, {}, 2))}; invoke(t131920, NM(21), SITE(88588), t131921, uint32_t(1)); }); });
for (Walk t131922(l_59770); t131922.next();) { const Value t131923 = listOf(t131922.now()); Value a2_59777 = element(t131923, 0.0); Value b_59778 = element(t131923, 1.0); Value w_59779 = element(t131923, 2.0); Value h4_59780 = element(t131923, 3.0); Value e_59781 = element(t131923, 4.0);
(void)({ const Value t131924[] = {K_59765, P14_59768, a2_59777, b_59778, w_59779, h4_59780, add(s2_59769, Value((num(e_59781) * 11.0))), ({ Value t131925 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t131925, Jmod(num(e_59781), 3.0)); })}; call(G.block2_1890, undefined, t131924, uint32_t(8)); });
}
return undefined;
}
// function 62590
Value w9671(const Call& c) { (void)c;     Value b_59809 = c[0]; 
return listed({listed({Value((-6.2)), b_59809}), listed({Value((-5.4)), b_59809})});
}
// marina 63052
Value w9710(const Call& c) { Globals& G = *now_; (void)c;     Value K_60071 = c[0]; Value i_60072 = c[1]; Value T4_60073 = c[2]; 
Value o_60074 = ({ const Value t132819[] = {K_60071, i_60072, T4_60073, Value(0.0), Value(1.0)}; call(G.afloat2_1610, undefined, t132819, uint32_t(5)); });
if (!truthy(o_60074)) {
return undefined;
}
Value P14_60075 = ({ const Value t132820[] = {K_60071, get(o_60074, NM(809), SITE(89144)), made(SHAPE(765), {Value(Jmax(1.0, (2.6 / num(get(o_60074, NM(200), SITE(89145))))))})}; call(G.kit3_1879, undefined, t132820, uint32_t(3)); });
(void)({ const Value t132821 = P14_60075; ({ const Value t132822[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t132821, NM(212), SITE(89146), t132822, uint32_t(5)); }); });
{ double e_60076 = 0.0;
for (; (e_60076 < 3.0); (e_60076 = (e_60076 + 1.0))) {
{
double a2_60077 = ((-44.0) + (e_60076 * 19.0));
(void)({ const Value t132824 = P14_60075; ({ const Value t132825[] = {({ const Value t132826 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t132827[] = {Value(function(w9711, "", 1, {Value(a2_60077)}, 2))}; invoke(t132826, NM(41), SITE(89147), t132827, uint32_t(1)); }); }), get(P14_60075, NM(205), SITE(89148)), Value(1.0)}; invoke(t132824, NM(213), SITE(89149), t132825, uint32_t(3)); }); });
(void)({ const Value t132828 = P14_60075; ({ const Value t132829[] = {listed({listed({Value((a2_60077 - 1.0)), Value(4.0)}), listed({Value((a2_60077 + 8.4)), Value(5.2)}), listed({Value((a2_60077 + 17.8)), Value(4.0)}), listed({Value((a2_60077 + 17.8)), Value(3.6)}), listed({Value((a2_60077 - 1.0)), Value(3.6)})}), ({ const Value t132830 = P14_60075; ({ const Value t132831[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t132830, NM(217), SITE(89150), t132831, uint32_t(1)); }); })}; invoke(t132828, NM(211), SITE(89151), t132829, uint32_t(2)); }); });
{ double q2_60079 = 0.0;
for (; (q2_60079 < 3.0); (q2_60079 = (q2_60079 + 1.0))) {
{
double b_60080 = ((a2_60077 + 0.6) + (q2_60079 * 5.7)); double h4_60081 = (0.9 + (0.3 * num(({ const Value t132833[] = {get(i_60072, NM(86), SITE(89152)), Value(e_60076), Value(q2_60079)}; call(G.hash_29, undefined, t132833, uint32_t(3)); }))));
(void)({ const Value t132834 = P14_60075; ({ const Value t132835[] = {listed({listed({Value(b_60080), Value(0.1)}), listed({Value((b_60080 - 0.2)), Value(h4_60081)}), listed({Value((b_60080 + 3.4)), Value(h4_60081)}), listed({Value((b_60080 + 4.8)), Value(0.8)}), listed({Value((b_60080 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t132834, NM(211), SITE(89153), t132835, uint32_t(2)); }); });
(void)({ const Value t132836 = P14_60075; ({ const Value t132837[] = {listed({listed({Value((b_60080 + 0.9)), Value(h4_60081)}), listed({Value((b_60080 + 1.3)), Value((h4_60081 + 0.8))}), listed({Value((b_60080 + 2.8)), Value((h4_60081 + 0.7))}), listed({Value((b_60080 + 3.4)), Value(h4_60081)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t132836, NM(211), SITE(89154), t132837, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t132838 = P14_60075; ({ const Value t132839[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t132838, NM(212), SITE(89155), t132839, uint32_t(5)); }); });
(void)({ const Value t132840 = P14_60075; ({ const Value t132841[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t132840, NM(212), SITE(89156), t132841, uint32_t(5)); }); });
(void)({ const Value t132842 = P14_60075; ({ const Value t132843[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_60072, NM(86), SITE(89157)), made(SHAPE(428), {Value(0.9)})}; invoke(t132842, NM(222), SITE(89158), t132843, uint32_t(10)); }); });
(void)({ const Value t132844 = P14_60075; ({ const Value t132845[] = {TX(7295), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t132844, NM(60), SITE(89159), t132845, uint32_t(5)); }); });
{ double e_60082 = 0.0;
for (; (e_60082 < 6.0); (e_60082 = (e_60082 + 1.0))) {
(void)({ const Value t132847 = P14_60075; ({ const Value t132848[] = {Value((17.0 + (e_60082 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t132847, NM(225), SITE(89160), t132848, uint32_t(4)); }); });
} }
for (Walk t132849(listed({Value(36.0), Value(41.0)})); t132849.next();) { Value a2_60083 = t132849.now();
(void)({ const Value t132850 = P14_60075; ({ const Value t132851[] = {listed({listed({listed({a2_60083, Value(0.0)}), listed({a2_60083, Value(11.0)})}), listed({listed({a2_60083, Value(2.0)}), listed({add(a2_60083, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t132850, NM(213), SITE(89161), t132851, uint32_t(3)); }); });
}
(void)({ const Value t132852 = P14_60075; ({ const Value t132853[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t132852, NM(211), SITE(89162), t132853, uint32_t(2)); }); });
(void)({ const Value t132854 = P14_60075; ({ const Value t132855[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t132854, NM(211), SITE(89163), t132855, uint32_t(2)); }); });
(void)({ const Value t132856[] = {K_60071, P14_60075, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_286, undefined, t132856, uint32_t(5)); });
(void)({ const double t132857 = 1.0; set(get(K_60071, NM(110), SITE(89164)), NM(163), Value(t132857), SITE(89165)); t132857; });
return undefined;
}
// pylonline 63112
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value K_60097 = c[0]; Value i_60098 = c[1]; Value T4_60099 = c[2]; 
Value P14_60100 = ({ const Value t132907[] = {K_60097, T4_60099}; call(G.kit3_1879, undefined, t132907, uint32_t(2)); });
{ double e_60102 = 0.0;
for (; (e_60102 < 3.0); (e_60102 = (e_60102 + 1.0))) {
{
double a2_60103 = ((-34.0) + (e_60102 * 32.0)); double l_60104 = 4.0;
(void)({ const Value t132909 = P14_60100; ({ const Value t132910[] = {listed({listed({Value((a2_60103 - 2.6)), Value(0.0)}), listed({Value((a2_60103 + l_60104)), Value(22.0)})}), listed({listed({Value((a2_60103 + 2.0)), Value(0.0)}), listed({Value(((a2_60103 + l_60104) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t132909, NM(224), SITE(89201), t132910, uint32_t(5)); }); });
for (Walk t132911(listed({Value(15.0), Value(19.0)})); t132911.next();) { Value b_60105 = t132911.now();
{
(void)({ const Value t132912 = P14_60100; ({ const Value t132913[] = {listed({listed({listed({Value(((a2_60103 + l_60104) - 5.6)), b_60105}), listed({Value(((a2_60103 + l_60104) + 5.6)), b_60105})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t132912, NM(213), SITE(89202), t132913, uint32_t(3)); }); });
for (Walk t132914(listed({Value((-5.0)), Value(5.0)})); t132914.next();) { Value d_60106 = t132914.now();
(void)({ const Value t132915 = P14_60100; ({ const Value t132916[] = {listed({listed({listed({add(Value((a2_60103 + l_60104)), d_60106), b_60105}), listed({add(Value((a2_60103 + l_60104)), d_60106), Value((num(b_60105) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t132915, NM(213), SITE(89203), t132916, uint32_t(3)); }); });
}
}
}
}
} }
Value w_60101 = Value(array());
for (Walk t132917(listed({Value(13.5), Value(17.5)})); t132917.next();) { Value b_60107 = t132917.now();
for (Walk t132918(listed({Value((-5.0)), Value(5.0)})); t132918.next();) { Value d_60108 = t132918.now();
{ double e_60109 = (-1.0);
for (; (e_60109 < 3.0); (e_60109 = (e_60109 + 1.0))) {
{
Value a2_60110 = add(Value((((-34.0) + (e_60109 * 32.0)) + 4.0)), d_60108); Value l_60111 = Value(array());
{ double q2_60112 = 0.0;
for (; (q2_60112 <= 8.0); (q2_60112 = (q2_60112 + 1.0))) {
(void)({ const Value t132921 = l_60111; ({ const Value t132922[] = {listed({add(a2_60110, Value((q2_60112 * 4.0))), Value((num(b_60107) - (2.6 * std::sin(((M_PI * q2_60112) / 8.0)))))})}; invoke(t132921, NM(5), SITE(89204), t132922, uint32_t(1)); }); });
} }
(void)({ const Value t132923 = w_60101; ({ const Value t132924[] = {l_60111}; invoke(t132923, NM(5), SITE(89205), t132924, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t132925 = get(K_60097, NM(110), SITE(89206)); invoke(t132925, NM(54), SITE(89207), nullptr, uint32_t(0)); });
{
Value g_60113 = ({ const Value t132926 = get(K_60097, NM(110), SITE(89208)); ({ const Value t132927[] = {({ const Value t132928 = P14_60100; ({ const Value t132929[] = {Value((-66.0))}; invoke(t132928, NM(90), SITE(89209), t132929, uint32_t(1)); }); }), Value(0.0), ({ const Value t132930 = P14_60100; ({ const Value t132931[] = {Value(72.0)}; invoke(t132930, NM(90), SITE(89210), t132931, uint32_t(1)); }); }), Value(0.0)}; invoke(t132926, NM(233), SITE(89211), t132927, uint32_t(4)); }); }); Value q2_60114 = ({ const Value t132932 = K_60097; ({ const Value t132933[] = {({ const Value t132934 = get(K_60097, NM(154), SITE(89212)); ({ const Value t132935[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t132934, NM(237), SITE(89213), t132935, uint32_t(1)); }); }), get(get(K_60097, NM(154), SITE(89214)), NM(63), SITE(89215)), Value(0.2)}; invoke(t132932, NM(199), SITE(89216), t132933, uint32_t(3)); }); });
(void)({ const Value t132936 = g_60113; ({ const Value t132937[] = {Value(0.0), ({ const Value t132938 = K_60097; ({ const Value t132939[] = {q2_60114, Value(0.0)}; invoke(t132938, NM(198), SITE(89217), t132939, uint32_t(2)); }); })}; invoke(t132936, NM(234), SITE(89218), t132937, uint32_t(2)); }); });
(void)({ const Value t132940 = g_60113; ({ const Value t132941[] = {Value(0.22), ({ const Value t132942 = K_60097; ({ const Value t132943[] = {q2_60114}; invoke(t132942, NM(198), SITE(89219), t132943, uint32_t(1)); }); })}; invoke(t132940, NM(234), SITE(89220), t132941, uint32_t(2)); }); });
(void)({ const Value t132944 = g_60113; ({ const Value t132945[] = {Value(0.78), ({ const Value t132946 = K_60097; ({ const Value t132947[] = {q2_60114}; invoke(t132946, NM(198), SITE(89221), t132947, uint32_t(1)); }); })}; invoke(t132944, NM(234), SITE(89222), t132945, uint32_t(2)); }); });
(void)({ const Value t132948 = g_60113; ({ const Value t132949[] = {Value(1.0), ({ const Value t132950 = K_60097; ({ const Value t132951[] = {q2_60114, Value(0.0)}; invoke(t132950, NM(198), SITE(89223), t132951, uint32_t(2)); }); })}; invoke(t132948, NM(234), SITE(89224), t132949, uint32_t(2)); }); });
(void)({ const Value t132952 = get(K_60097, NM(110), SITE(89225)); invoke(t132952, NM(141), SITE(89226), nullptr, uint32_t(0)); });
for (Walk t132953(w_60101); t132953.next();) { Value l_60115 = t132953.now();
(void)({ const Value t132954 = l_60115; ({ const Value t132955[] = {Value(function(w9716, "", 2, {K_60097, P14_60100}, 2))}; invoke(t132954, NM(12), SITE(89227), t132955, uint32_t(1)); }); });
}
(void)({ const Value t132956 = g_60113; set(get(K_60097, NM(110), SITE(89228)), NM(140), t132956, SITE(89229)); t132956; });
(void)({ const double t132957 = 0.7; set(get(K_60097, NM(110), SITE(89230)), NM(144), Value(t132957), SITE(89231)); t132957; });
(void)({ const Value t132958 = get(K_60097, NM(110), SITE(89232)); invoke(t132958, NM(145), SITE(89233), nullptr, uint32_t(0)); });
}
(void)({ const Value t132959 = get(K_60097, NM(110), SITE(89234)); invoke(t132959, NM(61), SITE(89235), nullptr, uint32_t(0)); });
return undefined;
}
// one4 63854
Value w9790(const Call& c) { Globals& G = *now_; (void)c;     Value K_60554 = c[0]; Value q2_60555 = c[1]; Value d_60556 = c[2]; Value o_60557 = c[3]; Value t134229 = c[4]; if (t134229.undef()) t134229 = Value(0.0); Value i_60558 = t134229; 
if (equal(get(o_60557, NM(95), SITE(89991)), TX(856))) {
(void)({ const Value t134230[] = {K_60554, add(get(q2_60555, NM(64), SITE(89992)), d_60556), get(q2_60555, NM(88), SITE(89993)), ({ const Value t134231 = get(o_60557, NM(96), SITE(89994)); truthy(t134231) ? t134231 : Value(1.0); }), add(get(q2_60555, NM(92), SITE(89995)), i_60558)}; call(G.chair_1899, undefined, t134230, uint32_t(5)); });
}
(void)({ const Value t134232 = K_60554; ({ const Value t134233[] = {add(get(q2_60555, NM(64), SITE(89996)), d_60556), get(q2_60555, NM(88), SITE(89997)), ({ Obj* t134234 = object(2); copyInto(t134234, ({ const Value t134235 = K_60554; ({ const Value t134236[] = {add(Value((num(get(q2_60555, NM(92), SITE(89998))) * 3.0)), i_60558)}; invoke(t134235, NM(330), SITE(89999), t134236, uint32_t(1)); }); })); copyInto(t134234, o_60557); Value{t134234}; })}; invoke(t134232, NM(107), SITE(90000), t134233, uint32_t(3)); }); });
return undefined;
}
// lowjets 64021
Value w9816(const Call& c) { Globals& G = *now_; (void)c;     Value K_60701 = c[0]; Value q2_60702 = c[1]; Value T4_60703 = c[2]; 
double w_60704 = 900.0; double t_60705 = Jmod(({ double t134522 = (num(get(K_60701, NM(105), SITE(90216))) * 150.0); (t134522 + (num(({ const Value t134520 = T4_60703; ({ const Value t134521[] = {Value(1.0)}; invoke(t134520, NM(108), SITE(90217), t134521, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_60706 = (less(({ const Value t134523 = T4_60703; ({ const Value t134524[] = {Value(2.0)}; invoke(t134523, NM(108), SITE(90218), t134524, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_60707 = 0.0;
for (; (e_60707 < 2.0); (e_60707 = (e_60707 + 1.0))) {
{
Value X_60708 = ({ Value t134526 = get(q2_60702, NM(64), SITE(90219)); add(t134526, Value((d_60706 * ((t_60705 - w_60704) - (e_60707 * 46.0))))); }); double a2_60709 = std::fabs((num(X_60708) - num(get(q2_60702, NM(64), SITE(90220)))));
if ((a2_60709 > w_60704)) {
continue;
}
const Value t134535 = listOf(listed({({ const Value t134527 = K_60701; ({ const Value t134528[] = {X_60708, get(q2_60702, NM(88), SITE(90221))}; invoke(t134527, NM(268), SITE(90222), t134528, uint32_t(2)); }); }), ({ const Value t134529 = K_60701; ({ const Value t134530[] = {({ Value t134534 = ({ Value t134533 = add(({ const Value t134531 = get(K_60701, NM(63), SITE(90223)); ({ const Value t134532[] = {X_60708, get(q2_60702, NM(88), SITE(90224))}; invoke(t134531, NM(6), SITE(90225), t134532, uint32_t(2)); }); }), Value(46.0)); add(t134533, Value((6.0 * std::sin((num(X_60708) / 160.0))))); }); add(t134534, Value((e_60707 * 7.0))); }), get(q2_60702, NM(88), SITE(90226))}; invoke(t134529, NM(269), SITE(90227), t134530, uint32_t(2)); }); })})); Value x_60710 = element(t134535, 0.0); Value y_60711 = element(t134535, 1.0); Value P14_60712 = ({ Value t134537 = ({ Obj* t134536 = object(3); copyInto(t134536, T4_60703); t134536->put(NM(0), x_60710); t134536->put(NM(33), y_60711); Value{t134536}; }); f92(K_60701, t134537, made(SHAPE(177), {Value(d_60706)})); });
(void)({ const Value t134538 = get(K_60701, NM(110), SITE(90228)); const Value t134540 = get(t134538, NM(163), SITE(90229)); const double t134541 = (num(t134540) * (1.0 - num(({ const Value t134542[] = {Value(a2_60709), Value((w_60704 * 0.8)), Value(w_60704)}; call(G.ease_28, undefined, t134542, uint32_t(3)); })))); set(t134538, NM(163), Value(t134541), SITE(90230)); t134541; });
(void)({ const Value t134543 = P14_60712; ({ const Value t134544[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t134543, NM(211), SITE(90231), t134544, uint32_t(2)); }); });
(void)({ const Value t134545 = P14_60712; ({ const Value t134546[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t134545, NM(211), SITE(90232), t134546, uint32_t(2)); }); });
(void)({ const Value t134547 = P14_60712; ({ const Value t134548[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t134547, NM(211), SITE(90233), t134548, uint32_t(3)); }); });
if (less(get(get(K_60701, NM(154), SITE(90234)), NM(189), SITE(90235)), Value(0.2), 1)) {
{
(void)({ const Value t134549 = P14_60712; ({ const Value t134550[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t134549, NM(225), SITE(90236), t134550, uint32_t(5)); }); });
(void)({ const Value t134551 = P14_60712; ({ const Value t134552[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t134551, NM(225), SITE(90237), t134552, uint32_t(5)); }); });
}
}
(void)({ const Value t134553 = get(K_60701, NM(110), SITE(90238)); const Value t134555 = get(t134553, NM(163), SITE(90239)); const double t134556 = (num(t134555) / Jmax(0.001, (1.0 - num(({ const Value t134557[] = {Value(a2_60709), Value((w_60704 * 0.8)), Value(w_60704)}; call(G.ease_28, undefined, t134557, uint32_t(3)); }))))); set(t134553, NM(163), Value(t134556), SITE(90240)); t134556; });
}
} }
return undefined;
}
// chipmunk 64632
Value w9883(const Call& c) { Globals& G = *now_; (void)c;     Value K_61070 = c[0]; Value q2_61071 = c[1]; Value T4_61072 = c[2]; 
double u_61073 = Jmod((num(get(K_61070, NM(105), SITE(90758))) * 0.3), 1.0); double a2_61074 = ((-2.0) + (4.0 * num(({ const Value t135426[] = {Value(u_61073), Value(0.3), Value(0.55)}; call(G.ease_28, undefined, t135426, uint32_t(3)); }))));
Value P14_61075 = f92(K_61070, T4_61072, undefined); double h4_61076 = (((u_61073 > 0.3) && (u_61073 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_61070, NM(105), SITE(90759))) * 20.0)))) : 0.0); double up6_61077 = ((u_61073 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t135427 = T4_61072; ({ const Value t135428[] = {({ Value t135429 = get(T4_61072, NM(0), SITE(90760)); add(t135429, Value((a2_61074 * num(get(T4_61072, NM(200), SITE(90761)))))); }), get(T4_61072, NM(33), SITE(90762)), Value(0.16)}; invoke(t135427, NM(289), SITE(90763), t135428, uint32_t(3)); }); });
(void)({ const Value t135430 = P14_61075; ({ const Value t135431[] = {Value(a2_61074), Value(function(w9884, "", 0, {P14_61075, Value(h4_61076), T4_61072, Value(up6_61077)}, 2))}; invoke(t135430, NM(208), SITE(90764), t135431, uint32_t(2)); }); });
return undefined;
}
// sh3 65186
Value f9953(Value q2_61508, double al_61509, Value K_61455, Value i_61456, Value L2_61463, Value d_61462) { if (missing(al_61509)) al_61509 = 1.0; 
return ({ const Value t136533 = K_61455; ({ const Value t136534[] = {({ const Value t136535 = K_61455; ({ const Value t136536[] = {({ const Value t136537 = K_61455; ({ const Value t136538[] = {({ const Value t136539 = K_61455; ({ const Value t136540[] = {get(i_61456, NM(88), SITE(91456)), ({ const Value t136541 = L2_61463; ({ const Value t136542[] = {q2_61508}; invoke(t136541, NM(237), SITE(91457), t136542, uint32_t(1)); }); })}; invoke(t136539, NM(256), SITE(91458), t136540, uint32_t(2)); }); }), get(L2_61463, NM(63), SITE(91459)), Value(0.1)}; invoke(t136537, NM(199), SITE(91460), t136538, uint32_t(3)); }); }), q2_61508, Value((0.35 + (0.65 * num(d_61462))))}; invoke(t136535, NM(199), SITE(91461), t136536, uint32_t(3)); }); }), Value(al_61509)}; invoke(t136533, NM(198), SITE(91462), t136534, uint32_t(2)); }); });
}
// h4 66485
Value f10037(double n3_61972, Value s2_61968) { Globals& G = *now_; 
return ({ const Value t137570[] = {s2_61968, Value(n3_61972)}; call(G.hash_29, undefined, t137570, uint32_t(2)); });
}
// guineas 67017
Value w10128(const Call& c) { Globals& G = *now_; (void)c;     Value K_62311 = c[0]; Value q2_62312 = c[1]; Value T4_62313 = c[2]; 
(void)({ Value t138052 = ({ const Value t138051[] = {T4_62313, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_1999, undefined, t138051, uint32_t(4)); }); f2529(K_62311, q2_62312, T4_62313, TX(861), t138052, 0.55, 0.55, 26.0, made(SHAPE(1618), {Value(function(w10129, "each", 1, {K_62311}, 2))})); });
return undefined;
}
// goats 67191
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value K_62472 = c[0]; Value q2_62473 = c[1]; Value T4_62474 = c[2]; 
(void)({ const Value t138447 = K_62472; ({ const Value t138448[] = {q2_62473, TX(686), made(SHAPE(1174), {({ const Value t138449[] = {T4_62474, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1999, undefined, t138449, uint32_t(4)); }), Value(11.0)})}; invoke(t138447, NM(1429), SITE(92490), t138448, uint32_t(3)); }); });
if (less(({ const Value t138450 = T4_62474; ({ const Value t138451[] = {Value(5.0)}; invoke(t138450, NM(108), SITE(92491), t138451, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t138452[] = {K_62472, ({ const Value t138453[] = {K_62472, get(q2_62473, NM(92), SITE(92492)), Value((-0.6))}; call(G.day10_1981, undefined, t138453, uint32_t(3)); }), Value(function(w10164, "", 0, {K_62472, q2_62473}, 2))}; call(G.show_1983, undefined, t138452, uint32_t(3)); });
}
return undefined;
}
// function 67199
Value w10167(const Call& c) { (void)c;   const Value K_62475 = c.fn->held_()[0]; const Value q2_62476 = c.fn->held_()[1];   
(void)({ const Value t138470 = K_62475; ({ const Value t138471[] = {add(get(q2_62476, NM(64), SITE(92501)), Value(13.0)), Value((num(get(q2_62476, NM(88), SITE(92502))) - 1.0)), ({ Obj* t138472 = object(5); copyInto(t138472, ({ const Value t138473 = K_62475; ({ const Value t138474[] = {get(q2_62476, NM(92), SITE(92503))}; invoke(t138473, NM(330), SITE(92504), t138474, uint32_t(1)); }); })); t138472->put(NM(10), TX(924)); t138472->put(NM(125), Value(2.0)); t138472->put(NM(126), TX(1961)); t138472->put(NM(96), Value((-1.0))); Value{t138472}; })}; invoke(t138470, NM(107), SITE(92505), t138471, uint32_t(3)); }); });
return undefined;
}
// sandtown 68213
Value w10278(const Call& c) { Globals& G = *now_; (void)c;     Value K_63133 = c[0]; Value i_63134 = c[1]; Value T4_63135 = c[2]; 
if (!truthy(({ const Value t140608[] = {K_63133, i_63134, Value((-40.0)), Value(40.0)}; call(G.wide2_2019, undefined, t140608, uint32_t(4)); }))) {
return undefined;
}
Value sandc_63136 = ({ const Value t140609 = K_63133; ({ const Value t140610[] = {({ const Value t140611 = K_63133; ({ const Value t140612[] = {get(i_63134, NM(88), SITE(93948)), ({ const Value t140613 = get(K_63133, NM(154), SITE(93949)); ({ const Value t140614[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t140613, NM(237), SITE(93950), t140614, uint32_t(1)); }); })}; invoke(t140611, NM(256), SITE(93951), t140612, uint32_t(2)); }); })}; invoke(t140609, NM(198), SITE(93952), t140610, uint32_t(1)); }); });
{ double e_63137 = 0.0;
for (; (e_63137 < 4.0); (e_63137 = (e_63137 + 1.0))) {
{
Value P14_63138 = ({ const Value t140616[] = {K_63133, i_63134, T4_63135, Value(((-30.0) + (e_63137 * 17.0)))}; call(G.at5_2018, undefined, t140616, uint32_t(4)); }); double up6_63139 = Jmod(e_63137, 2.0); double w_63140 = (9.0 + (3.0 * num(({ const Value t140617 = T4_63135; ({ const Value t140618[] = {Value(e_63137)}; invoke(t140617, NM(108), SITE(93953), t140618, uint32_t(1)); }); })))); double h4_63141 = (3.6 + (up6_63139 * 3.2)); Value wall4_63142 = ({ const Value t140619 = T4_63135; ({ const Value t140620[] = {({ Value t140621 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t140621, e_63137); })}; invoke(t140619, NM(206), SITE(93954), t140620, uint32_t(1)); }); });
(void)({ const Value t140622 = P14_63138; ({ const Value t140623[] = {Value(0.0), Value(0.0), Value(w_63140), Value(h4_63141), wall4_63142}; invoke(t140622, NM(212), SITE(93955), t140623, uint32_t(5)); }); });
(void)({ const Value t140624 = P14_63138; ({ const Value t140625[] = {listed({listed({Value((-0.4)), Value(h4_63141)}), listed({Value((w_63140 * 0.24)), Value((h4_63141 + 2.4))}), listed({Value((w_63140 * 0.5)), Value((h4_63141 + 2.2))}), listed({Value((w_63140 * 0.56)), Value((h4_63141 + 1.1))}), listed({Value((w_63140 * 0.7)), Value((h4_63141 + 2.3))}), listed({Value((w_63140 + 0.4)), Value(h4_63141)})}), ({ const Value t140626 = T4_63135; ({ const Value t140627[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t140626, NM(206), SITE(93956), t140627, uint32_t(1)); }); })}; invoke(t140624, NM(211), SITE(93957), t140625, uint32_t(2)); }); });
{ double q2_63144 = 0.0;
for (; (q2_63144 < 3.0); (q2_63144 = (q2_63144 + 1.0))) {
{ double u_63145 = 0.0;
for (; (u_63145 <= up6_63139); (u_63145 = (u_63145 + 1.0))) {
(void)({ const Value t140630 = P14_63138; ({ const Value t140631[] = {Value((w_63140 * (0.12 + (0.3 * q2_63144)))), Value((1.2 + (u_63145 * 3.2))), Value(1.1), Value(1.6), ({ const Value t140632 = T4_63135; ({ const Value t140633[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t140632, NM(206), SITE(93958), t140633, uint32_t(1)); }); })}; invoke(t140630, NM(212), SITE(93959), t140631, uint32_t(5)); }); });
} }
} }
Value l_63143 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_63146 = 0.0;
for (; (q2_63146 <= 10.0); (q2_63146 = (q2_63146 + 1.0))) {
(void)({ const Value t140635 = l_63143; ({ const Value t140636[] = {listed({Value(((-3.0) + ((q2_63146 * (w_63140 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t140641 = ({ double t140639 = (1.2 + (1.3 * num(({ const Value t140637 = T4_63135; ({ const Value t140638[] = {Value((e_63137 + 20.0))}; invoke(t140637, NM(108), SITE(93960), t140638, uint32_t(1)); }); })))); (t140639 * Jpow(std::sin(((q2_63146 / 10.0) * M_PI)), 0.8)); }); (t140641 * (0.7 + (0.5 * std::sin(({ double t140640 = (q2_63146 * 0.9); (t140640 + e_63137); }))))); })))})}; invoke(t140635, NM(5), SITE(93961), t140636, uint32_t(1)); }); });
} }
(void)({ const Value t140642 = l_63143; ({ const Value t140643[] = {listed({Value((w_63140 + 2.0)), Value((-0.2))})}; invoke(t140642, NM(5), SITE(93962), t140643, uint32_t(1)); }); });
(void)({ const Value t140644 = P14_63138; ({ const Value t140645[] = {l_63143, sandc_63136, Value(false)}; invoke(t140644, NM(211), SITE(93963), t140645, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 68751
Value w10303(const Call& c) { Globals& G = *now_; (void)c;   const Value w_63260 = c.fn->held_()[0]; const Value g_63259 = c.fn->held_()[1];  Value k_63273 = c[0]; Value j_63274 = c[1]; Value t_63275 = c[2]; 
(void)({ const Value t141016[] = {k_63273, j_63274, t_63275, w_63260}; call(G.bank3_2042, undefined, t141016, uint32_t(4)); });
(void)({ const Value t141017[] = {k_63273, j_63274, t_63275}; call(g_63259, undefined, t141017, uint32_t(3)); });
return undefined;
}
// onPavement 68773
Value w10313(const Call& c) { (void)c;     Value K_63292 = c[0]; 
Value Q_63293 = ({ const Value t141041 = global(NM(2), SITE(94240)); ({ const Value t141042[] = {K_63292}; invoke(t141041, NM(1466), SITE(94241), t141042, uint32_t(1)); }); });
(void)({ const Value t141043 = Value(function(w10315, "", 3, {K_63292}, 2)); set(Q_63293, NM(107), t141043, SITE(94242)); t141043; });
(void)({ const Value t141044 = Value(function(w10318, "", 4, {K_63292}, 2)); set(Q_63293, NM(926), t141044, SITE(94243)); t141044; });
if (truthy(get(K_63292, NM(619), SITE(94244)))) {
(void)({ const Value t141045 = Value(function(w10321, "", 7, {K_63292}, 2)); set(Q_63293, NM(619), t141045, SITE(94245)); t141045; });
}
return Q_63293;
}
// tomatoes 68926
Value w10333(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63348 = c[0]; 
const Value t141162 = S37_63348; needObject(t141162); Value P14_63349 = get(t141162, NM(614), SITE(94304)); Value mat5_63350 = get(t141162, NM(206), SITE(94305));
if (less(({ const Value t141163 = S37_63348; ({ const Value t141164[] = {Value(1.0)}; invoke(t141163, NM(108), SITE(94306), t141164, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t141165[] = {S37_63348, Value(0.0), Value(3.8), Value(2.05), ({ const Value t141166 = S37_63348; ({ const Value t141167[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141166, NM(899), SITE(94307), t141167, uint32_t(2)); }); })}; call(G.tarp_5762, undefined, t141165, uint32_t(5)); });
} else {
(void)({ const Value t141168[] = {S37_63348, Value(0.1), ({ const Value t141169 = S37_63348; ({ const Value t141170[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141169, NM(899), SITE(94308), t141170, uint32_t(2)); }); }), made(SHAPE(1668), {G.WHITE11_2038})}; call(G.sunshade_5763, undefined, t141168, uint32_t(4)); });
}
(void)({ const Value t141171[] = {S37_63348, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2046, undefined, t141171, uint32_t(4)); });
(void)({ const Value t141172 = S37_63348; ({ const Value t141173[] = {Value(function(w10334, "", 0, {S37_63348}, 2))}; invoke(t141172, NM(1015), SITE(94309), t141173, uint32_t(1)); }); });
(void)({ const Value t141174[] = {S37_63348, Value(0.3)}; call(G.seller_2055, undefined, t141174, uint32_t(2)); });
(void)({ const Value t141175[] = {S37_63348, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2056, undefined, t141175, uint32_t(2)); });
(void)({ const Value t141176 = S37_63348; ({ const Value t141177[] = {Value(0.0), Value(1.9)}; invoke(t141176, NM(1526), SITE(94310), t141177, uint32_t(2)); }); });
return undefined;
}
// function 69296
Value w10388(const Call& c) { Globals& G = *now_; (void)c;   const Value l_63514 = c.fn->held_()[0];  Value K_63515 = c[0]; Value q2_63516 = c[1]; Value T4_63517 = c[2]; 
double n3_63518 = (1.0 + double(i32(({ Value t141735 = ({ const Value t141733 = T4_63517; ({ const Value t141734[] = {Value(1.0)}; invoke(t141733, NM(108), SITE(94631), t141734, uint32_t(1)); }); }); (num(t141735) * (less(lengthOf(l_63514, SITE(94632)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_63519 = double(i32(({ Value t141738 = ({ const Value t141736 = T4_63517; ({ const Value t141737[] = {Value(2.0)}; invoke(t141736, NM(108), SITE(94633), t141737, uint32_t(1)); }); }); (num(t141738) * num(lengthOf(l_63514, SITE(94634)))); })) | i32(0.0));
{ double e_63520 = 0.0;
for (; (e_63520 < n3_63518); (e_63520 = (e_63520 + 1.0))) {
(void)({ const Value t141740 = G.draw2_2058; const Value t141741 = element(t141740, element(l_63514, ({ double t141742 = (k_63519 + e_63520); Jmod(t141742, num(lengthOf(l_63514, SITE(94635)))); }))); ({ const Value t141743[] = {({ Value t141746 = ({ Value t141744 = get(q2_63516, NM(64), SITE(94636)); add(t141744, Value(((e_63520 - ((n3_63518 - 1.0) / 2.0)) * 5.6))); }); Value t141747 = get(q2_63516, NM(88), SITE(94637)); double t141748 = double(i32(({ double t141745 = (num(get(q2_63516, NM(92), SITE(94638))) * 5.0); (t141745 + (e_63520 * 3.0)); })) & i32(65535.0)); f2578(K_63515, t141746, t141747, t141748, made(SHAPE(1675), {Value((-1.0))})); })}; call(t141741, t141740, t141743, uint32_t(1)); }); });
} }
return undefined;
}
// stick3 69558
Value w10422(const Call& c) { (void)c;     Value x02_63653 = c[0]; Value y02_63654 = c[1]; Value x12_63655 = c[2]; Value y12_63656 = c[3]; Value w0_63657 = c[4]; Value t142048 = c[5]; if (t142048.undef()) t142048 = w0_63657; Value w1_63658 = t142048; 
double d_63659 = ({ const double t142050 = ({ double t142049 = (num(x12_63655) - num(x02_63653)); Jhypot(t142049, (num(y12_63656) - num(y02_63654))); }); truthy(t142050) ? t142050 : 1.0; }); double a2_63660 = ((-(num(y12_63656) - num(y02_63654))) / d_63659); double b_63661 = ((num(x12_63655) - num(x02_63653)) / d_63659);
return listed({listed({add(x02_63653, Value((a2_63660 * num(w0_63657)))), add(y02_63654, Value((b_63661 * num(w0_63657))))}), listed({add(x12_63655, Value((a2_63660 * num(w1_63658)))), add(y12_63656, Value((b_63661 * num(w1_63658))))}), listed({Value((num(x12_63655) - (a2_63660 * num(w1_63658)))), Value((num(y12_63656) - (b_63661 * num(w1_63658))))}), listed({Value((num(x02_63653) - (a2_63660 * num(w0_63657)))), Value((num(y02_63654) - (b_63661 * num(w0_63657))))})});
}
// rear 71130
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_64377 = c[0]; Value k_64378 = c[1]; Value f3_64379 = c[2]; 
Value h4_64380 = ({ Value t144054 = G.BIKES_2131; element(t144054, Jmod(num(k_64378), 7.0)); }); Value q2_64381 = ({ const Value t144055 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t144056[] = {Value(function(w10509, "", 1, {h4_64380}, 2))}; invoke(t144055, NM(41), SITE(96059), t144056, uint32_t(1)); }); }); double g_64382 = ((Jmod((num(k_64378) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t144057 = P14_64377; ({ const Value t144058[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t144059[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_64379, undefined, t144059, uint32_t(1)); })}; invoke(t144057, NM(212), SITE(96060), t144058, uint32_t(5)); }); });
(void)({ const Value t144060 = P14_64377; ({ const Value t144061[] = {listed({listed({listed({Value(((-0.3) + g_64382)), Value(1.03)}), listed({Value((0.32 + g_64382)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t144062[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_64379, undefined, t144062, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_64377, NM(200), SITE(96061))))))}; invoke(t144060, NM(213), SITE(96062), t144061, uint32_t(3)); }); });
for (Walk t144063(listed({Value((-1.0)), Value(1.0)})); t144063.next();) { Value d_64384 = t144063.now();
(void)({ const Value t144064 = P14_64377; ({ const Value t144065[] = {Value(((num(d_64384) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t144066[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_64379, undefined, t144066, uint32_t(1)); })}; invoke(t144064, NM(212), SITE(96063), t144065, uint32_t(5)); }); });
}
(void)({ const Value t144067 = P14_64377; ({ const Value t144068[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t144069[] = {q2_64381}; call(f3_64379, undefined, t144069, uint32_t(1)); })}; invoke(t144067, NM(211), SITE(96064), t144068, uint32_t(2)); }); });
(void)({ const Value t144070 = P14_64377; ({ const Value t144071[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t144072[] = {q2_64381}; call(f3_64379, undefined, t144072, uint32_t(1)); })}; invoke(t144070, NM(211), SITE(96065), t144071, uint32_t(2)); }); });
(void)({ const Value t144073 = P14_64377; ({ const Value t144074[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t144075[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_64379, undefined, t144075, uint32_t(1)); })}; invoke(t144073, NM(211), SITE(96066), t144074, uint32_t(2)); }); });
(void)({ const Value t144076 = P14_64377; ({ const Value t144077[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t144078[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_64379, undefined, t144078, uint32_t(1)); }), Value(false)}; invoke(t144076, NM(212), SITE(96067), t144077, uint32_t(6)); }); });
(void)({ const Value t144079 = P14_64377; ({ const Value t144080[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t144081[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_64379, undefined, t144081, uint32_t(1)); })}; invoke(t144079, NM(212), SITE(96068), t144080, uint32_t(5)); }); });
(void)({ const Value t144082 = P14_64377; ({ const Value t144083[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t144084[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_64379, undefined, t144084, uint32_t(1)); })}; invoke(t144082, NM(212), SITE(96069), t144083, uint32_t(5)); }); });
return undefined;
}
// cape 73837
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value X_65781 = c[0]; Value z_65782 = c[1]; Value base9_65783 = c[2]; Value k_65784 = c[3]; Value sd_65785 = c[4]; Value w_65786 = c[5]; Value land_65787 = c[6]; 
Value n3_65788 = ({ const Value t148077[] = {sd_65785, k_65784, X_65781, z_65782}; call(G.roll_2193, undefined, t148077, uint32_t(4)); }); double off3_65789 = Jmax(0.0, (num(z_65782) - 45.0)); Value side7_65790 = ({ const Value t148078[] = {sd_65785, Value(616.0), Value((num(X_65781) / 5200.0))}; call(G.noise_30, undefined, t148078, uint32_t(3)); }); Value low9_65791 = ({ Value t148080 = add(base9_65783, Value(((num(({ const Value t148079[] = {Value(off3_65789), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t148079, uint32_t(3)); })) * 3.0) * num(n3_65788)))); add(t148080, Value(((Jmin(off3_65789, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_65788)))))); });
if (less(z_65782, Value(2400.0), 0)) {
return low9_65791;
}
Value a2_65792 = ({ const Value t148081[] = {sd_65785, k_65784, Value((num(X_65781) / ((num(z_65782) * 0.2) + 700.0)))}; call(G.ridge4_2194, undefined, t148081, uint32_t(3)); }); Value b_65793 = ({ const Value t148082[] = {sd_65785, add(k_65784, Value(40.0)), Value((num(X_65781) / ((num(z_65782) * 0.06) + 190.0)))}; call(G.ridge4_2194, undefined, t148082, uint32_t(3)); }); double high4_65794 = (less(z_65782, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_65790))));
double top2_65795 = high4_65794; double most_65796 = 9999.0;
if (less(z_65782, Value(20000.0), 0)) {
{
for (Walk t148083(({ const Value t148084 = get(land_65787, NM(309), SITE(98648)); ({ const Value t148085[] = {Value((num(X_65781) - 6000.0)), add(X_65781, Value(6000.0))}; invoke(t148084, NM(73), SITE(98649), t148085, uint32_t(2)); }); })); t148083.next();) { Value q2_65797 = t148083.now();
if (equal(get(q2_65797, NM(9), SITE(98650)), TX(2069))) {
{
double a3_65798 = ({ double t148086 = std::fabs((num(X_65781) - num(get(q2_65797, NM(64), SITE(98651))))); (t148086 / num(get(q2_65797, NM(321), SITE(98652)))); });
if (less(z_65782, get(q2_65797, NM(528), SITE(98653)), 0)) {
(void)(most_65796 = ({ double t148091 = most_65796; Jmin(t148091, num(({ Value t148090 = ({ Value t148088 = ({ Value t148087 = add(get(q2_65797, NM(154), SITE(98654)), Value(0.6)); add(t148087, Value(((num(get(q2_65797, NM(528), SITE(98655))) - num(z_65782)) * 0.07))); }); add(t148088, Value(((Jmax(0.0, (a3_65798 - 1.0)) * num(get(q2_65797, NM(321), SITE(98656)))) * 0.22))); }); add(t148090, Value((1800.0 * num(({ const Value t148089[] = {Value(a3_65798), Value(1.6), Value(3.2)}; call(G.ease_28, undefined, t148089, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_65795 = ({ double t148093 = top2_65795; (t148093 * num(({ const Value t148092[] = {Value(a3_65798), Value(0.85), Value(1.55)}; call(G.ease_28, undefined, t148092, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t148098 = most_65796; Jmin(t148098, num(add(low9_65791, Value(({ double t148097 = ({ double t148095 = top2_65795; (t148095 * num(({ const Value t148094[] = {Value(std::log(num(z_65782))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_28, undefined, t148094, uint32_t(3)); }))); }); (t148097 * ({ double t148096 = (0.34 + (0.56 * Jpow(num(a2_65792), 1.6))); (t148096 + (((0.22 * num(b_65793)) * num(b_65793)) * num(a2_65792))); })); }))))); }));
}
// X 74272
Value f10706(double a2_65887, Value K_65877, Value i_65878, Value d_65881) { 
return ({ const Value t148220 = K_65877; ({ const Value t148221[] = {({ Value t148222 = get(i_65878, NM(64), SITE(98686)); add(t148222, Value((num(d_65881) * a2_65887))); }), get(i_65878, NM(88), SITE(98687))}; invoke(t148220, NM(268), SITE(98688), t148221, uint32_t(2)); }); });
}
// eve2 77032
Value w10948(const Call& c) { (void)c;     Value e_67015 = c[0]; 
return Value(less(get(e_67015, NM(189), SITE(100497)), Value(0.3), 1));
}
// function 77875
Value w10989(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67126 = c.fn->held_()[0];  Value K_67127 = c[0]; Value i_67128 = c[1]; Value T4_67129 = c[2]; 
if ((({ Value t151443 = ({ const Value t151437 = get(K_67127, NM(63), SITE(100538)); ({ const Value t151438[] = {Value((num(get(i_67128, NM(64), SITE(100539))) - 14.0)), get(i_67128, NM(88), SITE(100540))}; invoke(t151437, NM(6), SITE(100541), t151438, uint32_t(2)); }); }); Value t151444 = ({ const Value t151439 = get(K_67127, NM(63), SITE(100542)); ({ const Value t151440[] = {get(i_67128, NM(64), SITE(100543)), get(i_67128, NM(88), SITE(100544))}; invoke(t151439, NM(6), SITE(100545), t151440, uint32_t(2)); }); }); Jmin(Jmin(num(t151443), num(t151444)), num(({ const Value t151441 = get(K_67127, NM(63), SITE(100546)); ({ const Value t151442[] = {add(get(i_67128, NM(64), SITE(100547)), Value(14.0)), get(i_67128, NM(88), SITE(100548))}; invoke(t151441, NM(6), SITE(100549), t151442, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t151445 = f3_67126; ({ const Value t151446[] = {get(G.asia_2301, NM(1344), SITE(100550)), K_67127, i_67128, T4_67129}; invoke(t151445, NM(280), SITE(100551), t151446, uint32_t(4)); }); });
}
return undefined;
}
// seagrape 78027
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67239 = c[0]; 
Value m3_67240 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_67242 = 0.0;
for (; (i_67242 < 9.0); (i_67242 = (i_67242 + 1.0))) {
{
double u_67243 = (((i_67242 / 8.0) * 2.0) - 1.0);
(void)({ const Value t151620 = m3_67240; ({ const Value t151621[] = {({ const Value t151622[] = {Value(({ double t151623 = (num(s2_67239) * 5.0); (t151623 + i_67242); })), Value((u_67243 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_67243 * u_67243))) * num(({ const Value t151624[] = {s2_67239, Value(i_67242)}; call(G.hash_29, undefined, t151624, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t151622, uint32_t(7)); })}; invoke(t151620, NM(5), SITE(100658), t151621, uint32_t(1)); }); });
}
} }
(void)({ const Value t151625 = m3_67240; ({ const Value t151626[] = {({ const Value t151627[] = {s2_67239, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t151627, uint32_t(7)); })}; invoke(t151625, NM(5), SITE(100659), t151626, uint32_t(1)); }); });
Value g_67241 = ({ const Value t151628[] = {m3_67240}; call(G.many3_2088, undefined, t151628, uint32_t(1)); });
(void)({ const Value t151629 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_67241, NM(312), t151629, SITE(100660)); t151629; });
return g_67241;
}
// cruiser 78542
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value K_67363 = c[0]; Value i_67364 = c[1]; Value T4_67365 = c[2]; 
const Value t151892 = T4_67365; needObject(t151892); Value r_67366 = get(t151892, NM(108), SITE(100783)); const Value t151896 = listOf(({ const Value t151893[] = {({ Value t151895 = get(K_67363, NM(105), SITE(100784)); add(t151895, Value((num(({ const Value t151894[] = {Value(2.0)}; call(r_67366, undefined, t151894, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_1874, undefined, t151893, uint32_t(4)); })); Value u_67367 = element(t151896, 0.0); Value off3_67368 = element(t151896, 1.0); Value h4_67369 = element(t151896, 2.0); Value z_67370 = add(get(i_67364, NM(88), SITE(100785)), off3_67368); double m3_67371 = Jmax(({ Value t151897 = get(K_67363, NM(166), SITE(100786)); (num(t151897) / num(add(z_67370, get(K_67363, NM(257), SITE(100787))))); }), 0.05); Value P14_67372 = ({ const Value t151898[] = {K_67363, ({ const Value t151899 = K_67363; ({ const Value t151900[] = {add(get(i_67364, NM(64), SITE(100788)), u_67367), z_67370}; invoke(t151899, NM(268), SITE(100789), t151900, uint32_t(2)); }); }), add(({ const Value t151901 = K_67363; ({ const Value t151902[] = {Value(0.0), z_67370}; invoke(t151901, NM(269), SITE(100790), t151902, uint32_t(2)); }); }), Value(0.5)), Value((m3_67371 * 1.25)), get(T4_67365, NM(204), SITE(100791)), ({ const Value t151903[] = {h4_67369, Value(0.14)}; call(G.broad_1875, undefined, t151903, uint32_t(2)); })}; call(G.pen5_2078, undefined, t151898, uint32_t(6)); }); const Value t151904 = K_67363; needObject(t151904); Value c2_67373 = get(t151904, NM(110), SITE(100792)); Value q2_67374 = ({ const Value t151905 = T4_67365; ({ const Value t151906[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t151905, NM(206), SITE(100793), t151906, uint32_t(1)); }); });
if ((({ double t151912 = ({ Value t151911 = ({ const Value t151907 = P14_67372; ({ const Value t151908[] = {Value(170.0)}; invoke(t151907, NM(90), SITE(100794), t151908, uint32_t(1)); }); }); Jmax(num(t151911), num(({ const Value t151909 = P14_67372; ({ const Value t151910[] = {Value((-170.0))}; invoke(t151909, NM(90), SITE(100795), t151910, uint32_t(1)); }); }))); }); less(Value(t151912), get(get(K_67363, NM(212), SITE(100796)), NM(0), SITE(100797)), 0); }) || ({ double t151918 = ({ Value t151917 = ({ const Value t151913 = P14_67372; ({ const Value t151914[] = {Value(170.0)}; invoke(t151913, NM(90), SITE(100798), t151914, uint32_t(1)); }); }); Jmin(num(t151917), num(({ const Value t151915 = P14_67372; ({ const Value t151916[] = {Value((-170.0))}; invoke(t151915, NM(90), SITE(100799), t151916, uint32_t(1)); }); }))); }); less(Value(t151918), get(K_67363, NM(272), SITE(100800)), 1); }))) {
return undefined;
}
(void)({ const double t151919 = 0.8; set(c2_67373, NM(144), Value(t151919), SITE(100801)); t151919; });
(void)({ const Value t151920 = P14_67372; ({ const Value t151921[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_67374}; invoke(t151920, NM(461), SITE(100802), t151921, uint32_t(2)); }); });
(void)({ const Value t151922 = P14_67372; ({ const Value t151923[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_67374}; invoke(t151922, NM(211), SITE(100803), t151923, uint32_t(2)); }); });
(void)({ const Value t151924 = P14_67372; ({ const Value t151925[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_67374}; invoke(t151924, NM(212), SITE(100804), t151925, uint32_t(5)); }); });
(void)({ const Value t151926 = P14_67372; ({ const Value t151927[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t151928 = T4_67365; ({ const Value t151929[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t151928, NM(206), SITE(100805), t151929, uint32_t(1)); }); })}; invoke(t151926, NM(211), SITE(100806), t151927, uint32_t(2)); }); });
(void)({ const Value t151930 = P14_67372; ({ const Value t151931[] = {Value(20.0), Value(46.0), Value(14.0), Value(4.0), q2_67374}; invoke(t151930, NM(212), SITE(100807), t151931, uint32_t(5)); }); });
(void)({ const Value t151932 = P14_67372; ({ const Value t151933[] = {({ const Value t151934 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t151935[] = {Value(function(w11041, "", 1, {}, 2))}; invoke(t151934, NM(41), SITE(100808), t151935, uint32_t(1)); }); }), ({ const Value t151936 = K_67363; ({ const Value t151937[] = {get(K_67363, NM(204), SITE(100809)), Value(0.45)}; invoke(t151936, NM(198), SITE(100810), t151937, uint32_t(2)); }); }), Value(0.7)}; invoke(t151932, NM(213), SITE(100811), t151933, uint32_t(3)); }); });
(void)({ const Value t151938 = P14_67372; ({ const Value t151939[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t151940 = T4_67365; ({ const Value t151941[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t151940, NM(206), SITE(100812), t151941, uint32_t(1)); }); }), Value(false)}; invoke(t151938, NM(212), SITE(100813), t151939, uint32_t(6)); }); });
if (less(get(get(K_67363, NM(154), SITE(100814)), NM(189), SITE(100815)), Value(0.01), 1)) {
{ double y_67376 = 0.0;
for (; (y_67376 < 6.0); (y_67376 = (y_67376 + 1.0))) {
{ double x_67377 = 0.0;
for (; (x_67377 < 34.0); (x_67377 = (x_67377 + 1.0))) {
{
double on13_67378 = ({ Value t151948 = ({ const Value t151944 = get(K_67363, NM(154), SITE(100816)); ({ const Value t151945[] = {({ const Value t151946[] = {get(i_67364, NM(86), SITE(100817)), Value(x_67377), Value(y_67376)}; call(G.hash_29, undefined, t151946, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t151944, NM(81), SITE(100818), t151945, uint32_t(4)); }); }); (num(t151948) * (less(({ const Value t151947[] = {Value(x_67377), Value(y_67376), get(i_67364, NM(86), SITE(100819))}; call(G.hash_29, undefined, t151947, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_67378 > 0.02)) {
{
(void)({ const Value t151951 = ({ const Value t151949 = K_67363; ({ const Value t151950[] = {G.WARM14_2305, Value((0.9 * on13_67378))}; invoke(t151949, NM(198), SITE(100820), t151950, uint32_t(2)); }); }); set(c2_67373, NM(49), t151951, SITE(100821)); t151951; });
(void)({ const Value t151952 = c2_67373; ({ const Value t151953[] = {({ const Value t151954 = P14_67372; ({ const Value t151955[] = {Value(((-136.0) + (x_67377 * 6.6)))}; invoke(t151954, NM(90), SITE(100822), t151955, uint32_t(1)); }); }), ({ const Value t151956 = P14_67372; ({ const Value t151957[] = {Value((17.0 + (y_67376 * 4.6)))}; invoke(t151956, NM(207), SITE(100823), t151957, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t151952, NM(243), SITE(100824), t151953, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_67363, NM(154), SITE(100825)), NM(189), SITE(100826)), Value(0.2), 1)) {
(void)({ const Value t151958[] = {K_67363, ({ const Value t151959 = P14_67372; ({ const Value t151960[] = {Value(0.0)}; invoke(t151959, NM(90), SITE(100827), t151960, uint32_t(1)); }); }), ({ const Value t151961 = P14_67372; ({ const Value t151962[] = {Value(24.0)}; invoke(t151961, NM(207), SITE(100828), t151962, uint32_t(1)); }); }), Value((150.0 * m3_67371)), G.WARM14_2305, Value((0.22 * num(get(get(K_67363, NM(154), SITE(100829)), NM(189), SITE(100830)))))}; call(G.glow2_2079, undefined, t151958, uint32_t(6)); });
}
(void)({ const double t151963 = 1.0; set(c2_67373, NM(163), Value(t151963), SITE(100831)); t151963; });
return undefined;
}
// function 78971
Value w11076(const Call& c) { (void)c;     Value __67686 = c[0]; Value e_67687 = c[1]; 
return listed({Value(((-22.0) + (num(e_67687) * 1.32))), Value(6.1)});
}
// spiraltower 78975
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value K_67688 = c[0]; Value i_67689 = c[1]; Value T4_67690 = c[2]; 
Value P14_67691 = ({ const Value t153008[] = {K_67688, i_67689, T4_67690}; call(G.begin_2315, undefined, t153008, uint32_t(3)); }); Value q2_67692 = ({ const Value t153009 = T4_67690; ({ const Value t153010[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t153009, NM(206), SITE(101438), t153010, uint32_t(1)); }); });
(void)({ const Value t153011 = P14_67691; ({ const Value t153012[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_67692, Value(Jmax(1.6, (0.9 * num(get(P14_67691, NM(200), SITE(101439))))))}; invoke(t153011, NM(213), SITE(101440), t153012, uint32_t(3)); }); });
(void)({ const Value t153013 = P14_67691; ({ const Value t153014[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_67692, Value(Jmax(1.1, (0.7 * num(get(P14_67691, NM(200), SITE(101441))))))}; invoke(t153013, NM(213), SITE(101442), t153014, uint32_t(3)); }); });
(void)({ const Value t153015 = P14_67691; ({ const Value t153016[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_67692}; invoke(t153015, NM(212), SITE(101443), t153016, uint32_t(5)); }); });
(void)({ const Value t153017 = P14_67691; ({ const Value t153018[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_67692}; invoke(t153017, NM(212), SITE(101444), t153018, uint32_t(5)); }); });
(void)({ const Value t153019 = P14_67691; ({ const Value t153020[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_67692}; invoke(t153019, NM(212), SITE(101445), t153020, uint32_t(5)); }); });
(void)({ const Value t153021 = P14_67691; ({ const Value t153022[] = {({ const Value t153023 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t153024[] = {Value(function(w11078, "", 1, {}, 2))}; invoke(t153023, NM(41), SITE(101446), t153024, uint32_t(1)); }); })}; invoke(t153021, NM(213), SITE(101447), t153022, uint32_t(1)); }); });
return undefined;
}
// whitechapel 79053
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value K_67729 = c[0]; Value i_67730 = c[1]; Value T4_67731 = c[2]; 
const Value t153221 = T4_67731; needObject(t153221); Value r_67732 = get(t153221, NM(108), SITE(101579)); Value P14_67733 = ({ const Value t153222[] = {K_67729, i_67730, T4_67731}; call(G.begin_2315, undefined, t153222, uint32_t(3)); }); Value q2_67734 = ({ const Value t153223 = T4_67731; ({ const Value t153224[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t153223, NM(206), SITE(101580), t153224, uint32_t(1)); }); }); Value roof4_67735 = ({ const Value t153225 = T4_67731; ({ const Value t153226[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t153225, NM(206), SITE(101581), t153226, uint32_t(1)); }); });
(void)({ const Value t153227 = P14_67733; ({ const Value t153228[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_67734}; invoke(t153227, NM(212), SITE(101582), t153228, uint32_t(5)); }); });
(void)({ const Value t153229 = P14_67733; ({ const Value t153230[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_67735}; invoke(t153229, NM(211), SITE(101583), t153230, uint32_t(2)); }); });
(void)({ const Value t153231 = P14_67733; ({ const Value t153232[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_67734}; invoke(t153231, NM(212), SITE(101584), t153232, uint32_t(5)); }); });
(void)({ const Value t153233 = P14_67733; ({ const Value t153234[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_67735}; invoke(t153233, NM(211), SITE(101585), t153234, uint32_t(2)); }); });
(void)({ const Value t153235 = P14_67733; ({ const Value t153236[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_67734}; invoke(t153235, NM(212), SITE(101586), t153236, uint32_t(5)); }); });
(void)({ const Value t153237 = P14_67733; ({ const Value t153238[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_67735}; invoke(t153237, NM(211), SITE(101587), t153238, uint32_t(2)); }); });
(void)({ const Value t153239 = P14_67733; ({ const Value t153240[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t153239, NM(213), SITE(101588), t153240, uint32_t(1)); }); });
{ double e_67736 = 0.0;
for (; (e_67736 < 4.0); (e_67736 = (e_67736 + 1.0))) {
(void)({ const Value t153242 = P14_67733; ({ const Value t153243[] = {listed({listed({Value(((-1.6) + (e_67736 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_67736 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_67736 * 3.2))), Value(3.5), Value(((-0.4) + (e_67736 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_67736 * 3.2))), Value(1.2)})}), ({ const Value t153244[] = {K_67729, ({ const Value t153245[] = {Value(e_67736)}; call(r_67732, undefined, t153245, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2077, undefined, t153244, uint32_t(3)); })}; invoke(t153242, NM(461), SITE(101589), t153243, uint32_t(2)); }); });
} }
(void)({ const Value t153246 = P14_67733; ({ const Value t153247[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t153248 = T4_67731; ({ const Value t153249[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t153248, NM(206), SITE(101590), t153249, uint32_t(1)); }); })}; invoke(t153246, NM(212), SITE(101591), t153247, uint32_t(5)); }); });
(void)({ Value t153252 = get(i_67730, NM(86), SITE(101592)); f2823(K_67729, P14_67733, Value(17.0), Value(11.0), t153252, ({ const Value t153250 = T4_67731; ({ const Value t153251[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t153250, NM(206), SITE(101593), t153251, uint32_t(1)); }); }), TX(2034)); });
return undefined;
}
// function 79734
Value w11147(const Call& c) { (void)c;   const Value T4_68231 = c.fn->held_()[0];  Value q22_68239 = c[0]; 
return ({ const Value t154725 = T4_68231; ({ const Value t154726[] = {q22_68239}; invoke(t154725, NM(143), SITE(102537), t154726, uint32_t(1)); }); });
}
// lev_ 79942
Value w11174(const Call& c) { (void)c;     Value K_68410 = c[0]; Value X_68411 = c[1]; 
return ({ Value t155248 = ({ const Value t155245 = ({ const Value t155244 = ({ Value t155237; t155237 = ({ const Value t155239 = get(({ Value t155238 = get(K_68410, NM(351), SITE(102900)); element(t155238, get(K_68410, NM(352), SITE(102901))); }), NM(400), SITE(102902)); if (t155239.none()) goto L155236; get(t155239, NM(401), SITE(102903)); }); L155236: t155237; }); truthy(t155244) ? t155244 : ({ Value t155241; t155241 = ({ const Value t155243 = get(({ Value t155242 = get(K_68410, NM(351), SITE(102904)); element(t155242, get(K_68410, NM(354), SITE(102905))); }), NM(400), SITE(102906)); if (t155243.none()) goto L155240; get(t155243, NM(401), SITE(102907)); }); L155240: t155241; }); }); truthy(t155245) ? t155245 : Value(0.0); }); add(t155248, Value(Jmax(0.0, (num(({ const Value t155246 = get(K_68410, NM(101), SITE(102908)); ({ const Value t155247[] = {X_68411}; invoke(t155246, NM(344), SITE(102909), t155247, uint32_t(1)); }); })) - 5.5)))); });
}
// glass 80330
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value K_68477 = c[0]; Value h4_68478 = c[1]; 
return ({ const Value t155430 = K_68477; ({ const Value t155431[] = {({ const Value t155432 = K_68477; ({ const Value t155433[] = {({ const Value t155434 = get(K_68477, NM(154), SITE(103040)); ({ const Value t155435[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t155434, NM(237), SITE(103041), t155435, uint32_t(1)); }); }), G.WARM15_2372, Value(({ double t155436 = (0.75 * num(get(get(K_68477, NM(154), SITE(103042)), NM(189), SITE(103043)))); (t155436 * (less(h4_68478, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t155432, NM(199), SITE(103044), t155433, uint32_t(3)); }); })}; invoke(t155430, NM(198), SITE(103045), t155431, uint32_t(1)); }); });
}
// dunes2 80380
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value X_68537 = c[0]; Value z_68538 = c[1]; Value base9_68539 = c[2]; Value k_68540 = c[3]; Value sd_68541 = c[4]; Value w_68542 = c[5]; Value land_68543 = c[6]; 
(void)({ const Value t155528 = land_68543; ({ const Value t155529[] = {X_68537, Value(1000000000.0), Value(0.0)}; invoke(t155528, NM(318), SITE(103087), t155529, uint32_t(3)); }); });
Value shore5_68544 = ({ const Value t155530[] = {land_68543, X_68537, add(({ const Value t155531[] = {sd_68541, X_68537}; call(G.SHORE_2083, undefined, t155531, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2392, undefined, t155530, uint32_t(4)); }); Value n3_68545 = ({ const Value t155532[] = {sd_68541, k_68540, X_68537, z_68538}; call(G.roll3_2390, undefined, t155532, uint32_t(4)); });
if (less(z_68538, shore5_68544, 0)) {
{
double top2_68546 = ({ double t155542 = ({ double t155540 = (({ Value t155535 = ({ const Value t155533[] = {z_68538, Value(58.0), Value(68.0)}; call(G.ease_28, undefined, t155533, uint32_t(3)); }); (num(t155535) * (1.0 - num(({ const Value t155534[] = {z_68538, Value(76.0), Value(92.0)}; call(G.ease_28, undefined, t155534, uint32_t(3)); })))); }) * 3.4); (t155540 * num(({ const Value t155536[] = {({ Value t155539 = ({ const Value t155537[] = {sd_68541, Value(1625.0), Value((num(X_68537) / 95.0))}; call(G.noise_30, undefined, t155537, uint32_t(3)); }); add(t155539, Value((0.4 * num(({ const Value t155538[] = {sd_68541, Value(1626.0), Value((num(X_68537) / 31.0))}; call(G.noise_30, undefined, t155538, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_28, undefined, t155536, uint32_t(3)); }))); }); (t155542 * (1.0 - (0.97 * num(({ const Value t155541[] = {w_68542, X_68537}; call(G.low5_2396, undefined, t155541, uint32_t(2)); }))))); });
return ({ Value t155547 = add(({ const Value t155543[] = {Value((num(base9_68539) - 0.5)), ({ const Value t155544[] = {Value(Jmax(2.2, (num(base9_68539) - 3.2))), Value(0.9), ({ const Value t155545[] = {z_68538, Value(66.0), shore5_68544}; call(G.ease_28, undefined, t155545, uint32_t(3)); })}; call(G.mix_26, undefined, t155544, uint32_t(3)); }), ({ const Value t155546[] = {z_68538, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t155546, uint32_t(3)); })}; call(G.mix_26, undefined, t155543, uint32_t(3)); }), Value(top2_68546)); add(t155547, Value((0.2 * num(n3_68545)))); });
}
}
return Value(((less(z_68538, Value(5000.0), 1) && less(({ const Value t155548[] = {sd_68541, add(k_68540, Value(200.0)), Value((num(X_68537) / 3400.0))}; call(G.noise_30, undefined, t155548, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_68538))) : (-8.0)));
}
// pool3 80407
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68570 = c[0]; Value i_68571 = c[1]; 
return (less(({ const Value t155578[] = {sd_68570, Value(1446.0), i_68571}; call(G.hash_29, undefined, t155578, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t155576 = ({ Value t155575 = add(i_68571, Value(0.4)); add(t155575, Value((0.2 * num(({ const Value t155574[] = {sd_68570, Value(1447.0), i_68571}; call(G.hash_29, undefined, t155574, uint32_t(3)); }))))); }); (num(t155576) * G.POOL2_2402); })), Value((30.0 + (22.0 * num(({ const Value t155577[] = {sd_68570, Value(1448.0), i_68571}; call(G.hash_29, undefined, t155577, uint32_t(3)); })))))}));
}
// share4 80424
Value w11213(const Call& c) { (void)c;     Value K_68590 = c[0]; Value X_68591 = c[1]; Value k_68592 = c[2]; 
return ({ const Value t155603 = get(K_68590, NM(101), SITE(103099)); ({ const Value t155604[] = {X_68591, Value(function(w11214, "", 1, {k_68592}, 2))}; invoke(t155603, NM(274), SITE(103100), t155604, uint32_t(2)); }); });
}
// bigdish 81958
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_69310 = c[0]; Value i_69311 = c[1]; Value T4_69312 = c[2]; 
Value P14_69313 = ({ const Value t157989[] = {K_69310, T4_69312}; call(G.P04_2379, undefined, t157989, uint32_t(2)); }); const Value t157990 = T4_69312; needObject(t157990); Value mat5_69314 = get(t157990, NM(206), SITE(104339)); Value m3_69315 = get(t157990, NM(200), SITE(104340)); Value w_69316 = ({ const Value t157991[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_69314, undefined, t157991, uint32_t(1)); }); Value g_69317 = ({ const Value t157992[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_69314, undefined, t157992, uint32_t(1)); }); double a2_69318 = (0.5 + (0.24 * std::sin(num(({ double t157993 = (num(get(K_69310, NM(105), SITE(104341))) * 0.01); add(Value(t157993), get(i_69311, NM(86), SITE(104342))); }))))); const Value t157994 = K_69310; needObject(t157994); Value c2_69319 = get(t157994, NM(110), SITE(104343));
(void)({ const Value t157995 = P14_69313; ({ const Value t157996[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t157997[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_69314, undefined, t157997, uint32_t(1)); })}; invoke(t157995, NM(212), SITE(104344), t157996, uint32_t(5)); }); });
(void)({ const Value t157998 = P14_69313; ({ const Value t157999[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t158000[] = {K_69310, Value(0.4)}; call(G.pane3_2077, undefined, t158000, uint32_t(2)); })}; invoke(t157998, NM(212), SITE(104345), t157999, uint32_t(5)); }); });
(void)({ const Value t158001 = P14_69313; ({ const Value t158002[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_69317}; invoke(t158001, NM(211), SITE(104346), t158002, uint32_t(2)); }); });
(void)({ const Value t158003 = c2_69319; invoke(t158003, NM(54), SITE(104347), nullptr, uint32_t(0)); });
(void)({ const Value t158004 = c2_69319; ({ const Value t158005[] = {({ const Value t158006 = P14_69313; ({ const Value t158007[] = {Value(0.0)}; invoke(t158006, NM(90), SITE(104348), t158007, uint32_t(1)); }); }), ({ const Value t158008 = P14_69313; ({ const Value t158009[] = {Value(12.2)}; invoke(t158008, NM(207), SITE(104349), t158009, uint32_t(1)); }); })}; invoke(t158004, NM(165), SITE(104350), t158005, uint32_t(2)); }); });
(void)({ const Value t158010 = c2_69319; ({ const Value t158011[] = {Value((-a2_69318))}; invoke(t158010, NM(531), SITE(104351), t158011, uint32_t(1)); }); });
Value D9_69320 = ({ const Value t158012[] = {K_69310, Value(0.0), Value(0.0), Value((num(m3_69315) * 0.62)), get(T4_69312, NM(204), SITE(104352))}; call(G.pen5_2078, undefined, t158012, uint32_t(5)); });
(void)({ const Value t158013 = D9_69320; ({ const Value t158014[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_69316}; invoke(t158013, NM(461), SITE(104353), t158014, uint32_t(2)); }); });
(void)({ const Value t158015 = D9_69320; ({ const Value t158016[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_69317}; invoke(t158015, NM(461), SITE(104354), t158016, uint32_t(2)); }); });
(void)({ const Value t158017 = D9_69320; ({ const Value t158018[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_69317, Value(1.2)}; invoke(t158017, NM(213), SITE(104355), t158018, uint32_t(3)); }); });
(void)({ const Value t158019 = D9_69320; ({ const Value t158020[] = {Value(0.0), Value(13.0), Value(0.8), w_69316}; invoke(t158019, NM(215), SITE(104356), t158020, uint32_t(4)); }); });
(void)({ const Value t158021 = D9_69320; ({ const Value t158022[] = {({ const Value t158023 = global(NM(136), SITE(104357)); ({ const Value t158024[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w11311, "", 2, {}, 2))}; invoke(t158023, NM(80), SITE(104358), t158024, uint32_t(2)); }); }), g_69317, Value(1.0)}; invoke(t158021, NM(213), SITE(104359), t158022, uint32_t(3)); }); });
(void)({ const Value t158025 = c2_69319; invoke(t158025, NM(61), SITE(104360), nullptr, uint32_t(0)); });
(void)({ const Value t158026 = P14_69313; ({ const Value t158027[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_69317, Value(1.0)}; invoke(t158026, NM(213), SITE(104361), t158027, uint32_t(3)); }); });
(void)({ const Value t158028[] = {K_69310, P14_69313, listed({listed({Value(0.0), Value(5.0)})}), G.WARM15_2372, Value(1.0), Value(4.0)}; call(G.lampRow_2128, undefined, t158028, uint32_t(6)); });
return undefined;
}
// back2 82591
Value w11377(const Call& c) { Globals& G = *now_; (void)c;     Value K_69713 = c[0]; Value z_69714 = c[1]; 
if (!equal(z_69714, Value(95.0))) {
return undefined;
}
(void)({ const Value t159132[] = {K_69713, Value(88.0), Value(36.0), Value(function(w11378, "", 3, {K_69713}, 2))}; call(G.each3_2441, undefined, t159132, uint32_t(4)); });
return undefined;
}
// function 83464
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value e_69885 = c[0]; 
return ({ const Value t159455 = ({ const Value t159454 = ({ const Value t159453[] = {e_69885}; call(G.night6_2455, undefined, t159453, uint32_t(1)); }); !truthy(t159454) ? t159454 : Value(less(get(e_69885, NM(308), SITE(105204)), Value(70.0), 1)); }); !truthy(t159455) ? t159455 : Value(less(get(e_69885, NM(308), SITE(105205)), Value(170.0), 0)); });
}
// lockAt 83762
Value w11471(const Call& c) { Globals& G = *now_; (void)c;     Value w_69935 = c[0]; Value s2_69936 = c[1]; 
for (Walk t159515(({ const Value t159517 = ({ const Value t159516[] = {w_69935, s2_69936}; call(G.spot2_2483, undefined, t159516, uint32_t(2)); }); truthy(t159517) ? t159517 : Value(array()); })); t159515.next();) { Value q2_69937 = t159515.now();
if ((less(s2_69936, get(q2_69937, NM(75), SITE(105266)), 3) && less(s2_69936, get(q2_69937, NM(76), SITE(105267)), 2))) {
return q2_69937;
}
}
return null;
}
// locksNear 83766
Value w11472(const Call& c) { Globals& G = *now_; (void)c;     Value w_69938 = c[0]; Value a2_69939 = c[1]; Value b_69940 = c[2]; 
Value out8_69941 = Value(array());
Value was_69942 = null;
for (Walk t159518(listed({a2_69939, Value((num(add(a2_69939, b_69940)) / 2.0)), b_69940})); t159518.next();) { Value s2_69943 = t159518.now();
{
Value l_69944 = ({ const Value t159519[] = {w_69938, s2_69943}; call(G.spot2_2483, undefined, t159519, uint32_t(2)); });
if (truthy(({ const Value t159520 = l_69944; !truthy(t159520) ? t159520 : Value(!equal(l_69944, was_69942)); }))) {
{
for (Walk t159521(l_69944); t159521.next();) { Value q2_69945 = t159521.now();
if (((less(get(q2_69945, NM(76), SITE(105268)), a2_69939, 1) && less(get(q2_69945, NM(75), SITE(105269)), b_69940, 0)) && !truthy(({ const Value t159522 = out8_69941; ({ const Value t159523[] = {q2_69945}; invoke(t159522, NM(249), SITE(105270), t159523, uint32_t(1)); }); })))) {
(void)({ const Value t159524 = out8_69941; ({ const Value t159525[] = {q2_69945}; invoke(t159524, NM(5), SITE(105271), t159525, uint32_t(1)); }); });
}
}
}
}
(void)(was_69942 = l_69944);
}
}
return out8_69941;
}
// crates 85185
Value w11635(const Call& c) { (void)c;     Value E2_70731 = c[0]; 
(void)({ const Value t161159 = E2_70731; ({ const Value t161160[] = {TX(2122), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_70731, NM(92), SITE(106136)))) & i32(3.0)))}; invoke(t161159, NM(427), SITE(106137), t161160, uint32_t(6)); }); });
if (less(get(E2_70731, NM(903), SITE(106138)), Value(0.3), 1)) {
(void)({ const Value t161161 = E2_70731; ({ const Value t161162[] = {Value(1.0), Value(1.9), made(SHAPE(1758), {TX(909), TX(918), Value((-1.0)), TX(6099), Value(0.0)})}; invoke(t161161, NM(889), SITE(106139), t161162, uint32_t(3)); }); });
}
return undefined;
}
// roof 87119
Value w11721(const Call& c) { (void)c;   const Value h4_70990 = c.fn->held_()[0]; const Value w_70979 = c.fn->held_()[1];  Value X_70992 = c[0]; Value z_70993 = c[1]; 
return Value(f2932(h4_70990, X_70992, z_70993, get(w_70979, NM(86), SITE(106505))));
}
// a 87122
Value w11724(const Call& c) { (void)c;   const Value q2_70980 = c.fn->held_()[0];  Value z_70997 = c[0]; 
return Value((({ Value t161649 = get(q2_70980, NM(1039), SITE(106510)); (num(t161649) - f11723(z_70997, q2_70980)); }) + 14.0));
}
// habitat 89754
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value K_71819 = c[0]; Value i_71820 = c[1]; Value T4_71821 = c[2]; 
Value P14_71822 = ({ const Value t163932[] = {K_71819, i_71820, T4_71821}; call(G.begin2_2736, undefined, t163932, uint32_t(3)); }); Value mat5_71823 = ({ const Value t163933[] = {K_71819, T4_71821}; call(G.matOf_2753, undefined, t163933, uint32_t(2)); }); const Value t163934 = K_71819; needObject(t163934); Value L2_71824 = get(t163934, NM(154), SITE(107812)); bool red_71825 = false; Value wall4_71826 = ({ const Value t163935[] = {({ Value t163936 = G.HULL4_2733; element(t163936, Jmod(num(get(i_71820, NM(86), SITE(107813))), 3.0)); })}; call(mat5_71823, undefined, t163935, uint32_t(1)); }); double n3_71827 = (2.0 + Jmod(num(get(i_71820, NM(86), SITE(107814))), 2.0));
{ double e_71829 = 0.0;
for (; (e_71829 < n3_71827); (e_71829 = (e_71829 + 1.0))) {
{
double x2_71830 = ((-15.0) + (e_71829 * 12.0));
(void)({ const Value t163938 = P14_71822; ({ const Value t163939[] = {listed({listed({Value((x2_71830 - 5.4)), Value(1.2)}), listed({Value((x2_71830 - 5.4)), Value(4.6)}), listed({Value((x2_71830 - 5.0)), Value(6.4), Value(x2_71830), Value(6.4)}), listed({Value((x2_71830 + 5.0)), Value(6.4), Value((x2_71830 + 5.4)), Value(4.6)}), listed({Value((x2_71830 + 5.4)), Value(1.2)})}), wall4_71826}; invoke(t163938, NM(461), SITE(107815), t163939, uint32_t(2)); }); });
(void)({ const Value t163940 = P14_71822; ({ const Value t163941[] = {listed({listed({listed({Value((x2_71830 - 5.4)), Value(3.6)}), listed({Value((x2_71830 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_71830 - 2.6)), Value(1.2)}), listed({Value((x2_71830 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_71830 + 2.6)), Value(1.2)}), listed({Value((x2_71830 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t163940, NM(213), SITE(107816), t163941, uint32_t(3)); }); });
(void)({ const Value t163942 = P14_71822; ({ const Value t163943[] = {Value(x2_71830), Value(4.6), Value(0.8), ({ const Value t163944[] = {K_71819, ({ const Value t163945[] = {get(i_71820, NM(86), SITE(107817)), Value(e_71829)}; call(G.hash_29, undefined, t163945, uint32_t(2)); })}; call(G.pane3_2077, undefined, t163944, uint32_t(2)); }), Value(true)}; invoke(t163942, NM(215), SITE(107818), t163943, uint32_t(5)); }); });
if (truthy(e_71829)) {
(void)({ const Value t163946 = P14_71822; ({ const Value t163947[] = {Value((x2_71830 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t163948[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_71823, undefined, t163948, uint32_t(1)); })}; invoke(t163946, NM(212), SITE(107819), t163947, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t163949 = P14_71822; ({ const Value t163950[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t163951[] = {(red_71825 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_71823, undefined, t163951, uint32_t(1)); })}; invoke(t163949, NM(461), SITE(107820), t163950, uint32_t(2)); }); });
double x_71828 = (((-15.0) + (n3_71827 * 12.0)) - 3.0);
(void)({ const Value t163952 = P14_71822; ({ const Value t163953[] = {Value(x_71828), Value(0.0), Value(4.4), Value(3.6), ({ const Value t163954[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_71823, undefined, t163954, uint32_t(1)); })}; invoke(t163952, NM(212), SITE(107821), t163953, uint32_t(5)); }); });
(void)({ const Value t163955 = P14_71822; ({ const Value t163956[] = {Value((x_71828 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t163957 = K_71819; ({ const Value t163958[] = {({ const Value t163959 = K_71819; ({ const Value t163960[] = {({ const Value t163961 = mat5_71823; ({ const Value t163962[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t163961, NM(1610), SITE(107822), t163962, uint32_t(1)); }); }), G.WARM20_2725, Value((0.8 * num(get(L2_71824, NM(189), SITE(107823)))))}; invoke(t163959, NM(199), SITE(107824), t163960, uint32_t(3)); }); })}; invoke(t163957, NM(198), SITE(107825), t163958, uint32_t(1)); }); })}; invoke(t163955, NM(212), SITE(107826), t163956, uint32_t(5)); }); });
if (less(get(L2_71824, NM(189), SITE(107827)), Value(0.02), 1)) {
(void)({ const Value t163963[] = {K_71819, ({ const Value t163964 = P14_71822; ({ const Value t163965[] = {Value((x_71828 + 2.2))}; invoke(t163964, NM(90), SITE(107828), t163965, uint32_t(1)); }); }), ({ const Value t163966 = P14_71822; ({ const Value t163967[] = {Value(2.0)}; invoke(t163966, NM(207), SITE(107829), t163967, uint32_t(1)); }); }), Value((3.4 * num(get(P14_71822, NM(200), SITE(107830))))), G.WARM20_2725, Value((0.6 * num(get(L2_71824, NM(189), SITE(107831)))))}; call(G.glow2_2079, undefined, t163963, uint32_t(6)); });
}
(void)({ Value t163970 = ({ const Value t163968[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_71823, undefined, t163968, uint32_t(1)); }); f3260(K_71819, P14_71822, (-24.0), Value(6.0), Value(2.2), Value(0.7), t163970, ({ const Value t163969[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_71823, undefined, t163969, uint32_t(1)); })); });
(void)({ const Value t163971 = P14_71822; ({ const Value t163972[] = {listed({listed({listed({Value((x_71828 + 7.0)), Value(0.0)}), listed({Value((x_71828 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t163971, NM(213), SITE(107832), t163972, uint32_t(3)); }); });
(void)({ const Value t163973[] = {K_71819, P14_71822, Value((x_71828 + 7.0)), Value(9.2)}; call(G.blinker_2754, undefined, t163973, uint32_t(4)); });
(void)({ const Value t163974[] = {K_71819, add(add(get(i_71820, NM(64), SITE(107833)), Value(x_71828)), Value(9.0)), Value((num(get(i_71820, NM(88), SITE(107834))) - 2.0)), ({ Obj* t163975 = object(2); t163975->put(NM(96), Value((-1.0))); copyInto(t163975, ({ const Value t163976[] = {K_71819, get(i_71820, NM(64), SITE(107835)), Value(Jmod(num(get(i_71820, NM(86), SITE(107836))), 5.0))}; call(G.leap2_2747, undefined, t163976, uint32_t(3)); })); Value{t163975}; })}; call(G.who_2746, undefined, t163974, uint32_t(4)); });
return undefined;
}
// chigi 90680
Value w11983(const Call& c) { (void)c;     Value K_72332 = c[0]; Value P14_72333 = c[1]; Value x_72334 = c[2]; Value R3_72335 = c[3]; Value y_72336 = c[4]; Value col_72337 = c[5]; Value t165017 = c[6]; if (t165017.undef()) t165017 = Value(1.0); Value k_72338 = t165017; 
(void)({ const Value t165018 = P14_72333; ({ const Value t165019[] = {({ const Value t165020 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t165021[] = {Value(function(w11984, "", 1, {x_72334, R3_72335, k_72338, y_72336}, 2))}; invoke(t165020, NM(452), SITE(108429), t165021, uint32_t(1)); }); }), col_72337, Value(Jmax(1.0, ({ double t165022 = (0.16 * num(k_72338)); (t165022 * num(get(P14_72333, NM(200), SITE(108430)))); })))}; invoke(t165018, NM(213), SITE(108431), t165019, uint32_t(3)); }); });
double n3_72339 = 5.0;
{ double i_72341 = 0.0;
for (; (i_72341 < n3_72339); (i_72341 = (i_72341 + 1.0))) {
(void)({ const Value t165024 = P14_72333; ({ const Value t165025[] = {Value(({ Value t165026 = add(x_72334, Value((((i_72341 - ((n3_72339 - 1.0) / 2.0)) * num(R3_72335)) * 0.34))); (num(t165026) - (0.3 * num(k_72338))); })), add(y_72336, Value(0.22)), Value((0.6 * num(k_72338))), Value((0.28 * num(k_72338))), col_72337, Value(less(get(P14_72333, NM(200), SITE(108432)), Value(8.0), 1))}; invoke(t165024, NM(212), SITE(108433), t165025, uint32_t(6)); }); });
} }
return undefined;
}
// function 92867
Value w12095(const Call& c) { (void)c;   const Value K_72937 = c.fn->held_()[0]; const Value z_72939 = c.fn->held_()[1];  Value x_72945 = c[0]; 
return ({ const Value t165990 = get(K_72937, NM(63), SITE(108846)); ({ const Value t165991[] = {x_72945, z_72939}; invoke(t165990, NM(6), SITE(108847), t165991, uint32_t(2)); }); });
}
// function 94223
Value w12166(const Call& c) { (void)c;   const double w_73513 = num(c.fn->held_()[0]);  Value __73518 = c[0]; Value e_73519 = c[1]; 
return listed({listed({Value((((-w_73513) / 2.0) + ((num(e_73519) * w_73513) / 5.0))), Value(4.1)}), listed({Value((((-w_73513) / 2.0) + ((num(e_73519) * w_73513) / 5.0))), Value(7.1)})});
}
// streetsign 95240
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value K_74187 = c[0]; Value q2_74188 = c[1]; Value T4_74189 = c[2]; 
Value P14_74190 = ({ const Value t169566[] = {K_74187, T4_74189}; call(G.at7_2945, undefined, t169566, uint32_t(2)); }); Value f3_74191 = ({ const Value t169567[] = {K_74187}; call(G.near6_2075, undefined, t169567, uint32_t(1)); });
(void)({ const Value t169568[] = {K_74187, P14_74190, Value(0.0), Value(3.1)}; call(G.mast3_2954, undefined, t169568, uint32_t(4)); });
(void)({ const Value t169569[] = {K_74187, P14_74190, Value(0.0), Value(2.8), ({ const Value t169570[] = {K_74187, get(q2_74188, NM(64), SITE(110768))}; call(G.limitOf_2957, undefined, t169570, uint32_t(2)); })}; call(G.ring2_2953, undefined, t169569, uint32_t(5)); });
Value u_74192 = ({ const Value t169571 = T4_74189; ({ const Value t169572[] = {Value(1.0)}; invoke(t169571, NM(108), SITE(110769), t169572, uint32_t(1)); }); });
if (less(u_74192, Value(0.5), 0)) {
{
(void)({ const Value t169573 = P14_74190; ({ const Value t169574[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t169575[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_74191, undefined, t169575, uint32_t(1)); })}; invoke(t169573, NM(215), SITE(110770), t169574, uint32_t(4)); }); });
(void)({ const Value t169576 = P14_74190; ({ const Value t169577[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t169578[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_74191, undefined, t169578, uint32_t(1)); }), Value(false)}; invoke(t169576, NM(215), SITE(110771), t169577, uint32_t(5)); }); });
(void)({ const Value t169579 = P14_74190; ({ const Value t169580[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t169581[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_74191, undefined, t169581, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_74190, NM(200), SITE(110772))))))}; invoke(t169579, NM(213), SITE(110773), t169580, uint32_t(3)); }); });
}
} else {
if (less(u_74192, Value(0.75), 0)) {
{
(void)({ const Value t169582 = P14_74190; ({ const Value t169583[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t169584[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_74191, undefined, t169584, uint32_t(1)); })}; invoke(t169582, NM(212), SITE(110774), t169583, uint32_t(5)); }); });
(void)({ const Value t169585 = P14_74190; ({ const Value t169586[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t169587[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_74191, undefined, t169587, uint32_t(1)); }), Value(false)}; invoke(t169585, NM(211), SITE(110775), t169586, uint32_t(3)); }); });
}
}
}
return undefined;
}
// catsharbour 95489
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value K_74372 = c[0]; Value q2_74373 = c[1]; Value T4_74374 = c[2]; 
(void)({ const Value t170103 = G.littles12_2965; ({ const Value t170104[] = {K_74372, q2_74373, T4_74374}; invoke(t170103, NM(2903), SITE(111107), t170104, uint32_t(3)); }); });
Value P14_74375 = ({ const Value t170105[] = {K_74372, T4_74374}; call(G.at7_2945, undefined, t170105, uint32_t(2)); }); Value f3_74376 = ({ const Value t170106[] = {K_74372}; call(G.near6_2075, undefined, t170106, uint32_t(1)); });
(void)({ const Value t170107 = P14_74375; ({ const Value t170108[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t170109[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_74376, undefined, t170109, uint32_t(1)); })}; invoke(t170107, NM(212), SITE(111108), t170108, uint32_t(5)); }); });
(void)({ const Value t170110 = P14_74375; ({ const Value t170111[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t170112[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_74376, undefined, t170112, uint32_t(1)); }), Value(1.6)}; invoke(t170110, NM(213), SITE(111109), t170111, uint32_t(3)); }); });
{ double e_74377 = 0.0;
for (; (e_74377 < 2.0); (e_74377 = (e_74377 + 1.0))) {
(void)({ const Value t170114 = K_74372; ({ const Value t170115[] = {TX(1260), ({ Value t170116 = add(get(q2_74373, NM(64), SITE(111110)), Value(2.9)); add(t170116, Value((e_74377 * 0.6))); }), get(q2_74373, NM(88), SITE(111111)), made(SHAPE(1529), {Value((-1.0)), ({ Value t170117 = listed({TX(70), TX(8142)}); element(t170117, e_74377); })})}; invoke(t170114, NM(926), SITE(111112), t170115, uint32_t(4)); }); });
} }
return undefined;
}
// foxshrine 95584
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value K_74444 = c[0]; Value q2_74445 = c[1]; Value T4_74446 = c[2]; 
Value P14_74447 = ({ const Value t170312[] = {K_74444, T4_74446}; call(G.at7_2945, undefined, t170312, uint32_t(2)); });
(void)({ const Value t170313 = T4_74446; ({ const Value t170314[] = {get(T4_74446, NM(0), SITE(111201)), get(T4_74446, NM(33), SITE(111202)), Value(1.6)}; invoke(t170313, NM(289), SITE(111203), t170314, uint32_t(3)); }); });
{ double e_74449 = 3.0;
for (; (e_74449 >= 0.0); (e_74449 = (e_74449 - 1.0))) {
(void)({ const Value t170316[] = {K_74444, P14_74447, Value(((-0.9) + (e_74449 * 0.62))), Value((2.5 - (e_74449 * 0.14))), G.VERM_2786, Value(object())}; call(G.torii_2812, undefined, t170316, uint32_t(6)); });
} }
(void)({ const Value t170317[] = {K_74444, P14_74447, Value(2.6), Value(1.0)}; call(G.foxes_2932, undefined, t170317, uint32_t(4)); });
Value f3_74448 = ({ const Value t170318[] = {K_74444}; call(G.near6_2075, undefined, t170318, uint32_t(1)); });
(void)({ const Value t170319 = P14_74447; ({ const Value t170320[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t170321[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_74448, undefined, t170321, uint32_t(1)); })}; invoke(t170319, NM(212), SITE(111204), t170320, uint32_t(5)); }); });
(void)({ const Value t170322 = P14_74447; ({ const Value t170323[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t170324[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_74448, undefined, t170324, uint32_t(1)); })}; invoke(t170322, NM(212), SITE(111205), t170323, uint32_t(5)); }); });
(void)({ const Value t170325 = P14_74447; ({ const Value t170326[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t170327[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_74448, undefined, t170327, uint32_t(1)); })}; invoke(t170325, NM(211), SITE(111206), t170326, uint32_t(2)); }); });
return undefined;
}
// get 96950
Value w12408(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_74851 = c[0]; 
Value q2_74852 = ({ const Value t171140 = get(self, NM(2462), SITE(111631)); ({ const Value t171141[] = {j_74851}; invoke(t171140, NM(159), SITE(111632), t171141, uint32_t(1)); }); });
if (!truthy(q2_74852)) {
{
(void)(q2_74852 = listed({Value(0.0), Value(0.0)}));
double m3_74853 = (num(j_74851) * 10.0);
if (less(Value((m3_74853 + 260.0)), get(self, NM(97), SITE(111633)), 1)) {
(void)({ const Value t171142 = self; ({ const Value t171143[] = {Value((m3_74853 + 300.0))}; invoke(t171142, NM(1399), SITE(111634), t171143, uint32_t(1)); }); });
}
if (less(Value((m3_74853 - 240.0)), get(self, NM(200), SITE(111635)), 2)) {
(void)({ const Value t171144 = self; ({ const Value t171145[] = {Value((m3_74853 - 300.0))}; invoke(t171144, NM(513), SITE(111636), t171145, uint32_t(1)); }); });
}
{ double e_74854 = (-240.0);
for (; (e_74854 <= 240.0); (void)(e_74854 = (e_74854 + 2.0))) {
{
double k_74855 = ({ Value t171149 = ({ Value t171148 = get(self, NM(968), SITE(111637)); element(t171148, ({ Value t171147 = add(get(self, NM(94), SITE(111638)), Value(m3_74853)); add(t171147, Value(e_74854)); })); }); (num(t171149) * (1.0 - (std::fabs(e_74854) / 270.0))); });
(void)({ Value t171151 = q2_74852; ({ const double t171150 = Jmax(num(element(q2_74852, 0.0)), (-k_74855)); put(t171151, Value(0.0), Value(t171150)); t171150; }); });
(void)({ Value t171153 = q2_74852; ({ const double t171152 = Jmax(num(element(q2_74852, 1.0)), k_74855); put(t171153, Value(1.0), Value(t171152)); t171152; }); });
}
} }
if (less(get(get(self, NM(2462), SITE(111639)), NM(160), SITE(111640)), Value(4000.0), 1)) {
(void)({ const Value t171154 = get(self, NM(2462), SITE(111641)); invoke(t171154, NM(161), SITE(111642), nullptr, uint32_t(0)); });
}
(void)({ const Value t171155 = get(self, NM(2462), SITE(111643)); ({ const Value t171156[] = {j_74851, q2_74852}; invoke(t171155, NM(162), SITE(111644), t171156, uint32_t(2)); }); });
}
}
return q2_74852;
}
// rail 99163
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K_75726 = c[0]; Value a2_75727 = c[1]; Value b_75728 = c[2]; 
{ double X_75729 = (std::ceil((num(a2_75727) / 4.0)) * 4.0);
for (; less(Value(X_75729), b_75728, 0); (void)(X_75729 = (X_75729 + 4.0))) {
(void)({ const Value t172516 = K_75726; ({ const Value t172517[] = {Value(X_75729), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t172518[] = {get(G.C2_3128, NM(1667), SITE(112583)), Value(0.8)}; call(G.dim5_3127, undefined, t172518, uint32_t(2)); })}; invoke(t172516, NM(440), SITE(112584), t172517, uint32_t(6)); }); });
} }
(void)({ const Value t172519 = K_75726; ({ const Value t172520[] = {a2_75727, b_75728, Value(0.46), Value(0.62), Value(0.04), ({ const Value t172521[] = {get(G.C2_3128, NM(1667), SITE(112585)), Value(1.04)}; call(G.dim5_3127, undefined, t172521, uint32_t(2)); })}; invoke(t172519, NM(317), SITE(112586), t172520, uint32_t(6)); }); });
(void)({ const Value t172522 = K_75726; ({ const Value t172523[] = {a2_75727, b_75728, Value(0.62), Value(0.66), Value(0.06), ({ const Value t172524[] = {get(G.C2_3128, NM(1667), SITE(112587)), Value(0.72)}; call(G.dim5_3127, undefined, t172524, uint32_t(2)); })}; invoke(t172522, NM(317), SITE(112588), t172523, uint32_t(6)); }); });
(void)({ const Value t172525 = K_75726; ({ const Value t172526[] = {a2_75727, b_75728, Value(0.66), Value(0.82), Value(0.04), ({ const Value t172527[] = {get(G.C2_3128, NM(1667), SITE(112589)), Value(1.12)}; call(G.dim5_3127, undefined, t172527, uint32_t(2)); })}; invoke(t172525, NM(317), SITE(112590), t172526, uint32_t(6)); }); });
return undefined;
}
// see3 100412
Value f12641(Value q2_76048, Box* see3_76043, Box* W8_76042) { 
if (truthy(get(q2_76048, NM(194), SITE(113211)))) {
return ({ const Value t173547 = get(q2_76048, NM(194), SITE(113212)); ({ const Value t173548[] = {see3_76043->v}; invoke(t173547, NM(12), SITE(113213), t173548, uint32_t(1)); }); });
}
for (Walk t173549(q2_76048); t173549.next();) { Value p_76049 = t173549.now();
(void)(W8_76042->v = Value(({ Value t173550 = W8_76042->v; double t173551 = (std::fabs(num(element(p_76049, 0.0))) * 2.2); Jmax(Jmax(num(t173550), t173551), (num(element(p_76049, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w12641(const Call& c) { (void)c; Box* see3_76043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W8_76042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f12641(c[0], see3_76043, W8_76042)); }
// function 100785
Value w12713(const Call& c) { (void)c;     Value f3_76406 = c[0]; 
return Value(((-num(get(f3_76406, NM(1646), SITE(113669)))) - 0.5));
}
// function 101285
Value w12871(const Call& c) { (void)c;   const Value h4_77169 = c.fn->held_()[0];  Value s2_77191 = c[0]; 
return Value((less(s2_77191, add(get(h4_77169, NM(75), SITE(114227)), Value(18.0)), 1) && less(s2_77191, Value((num(get(h4_77169, NM(76), SITE(114228))) - 18.0)), 0)));
}
// right 104504
Value w13077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77982 = c[0]; Value z_77983 = c[1]; 
Value h4_77984 = ({ const Value t176691 = self; ({ const Value t176692[] = {X_77982, z_77983}; invoke(t176691, NM(2988), SITE(115463), t176692, uint32_t(2)); }); });
return (truthy(get(get(self, NM(30), SITE(115465)), NM(71), SITE(115466))) ? ({ const Value t176693 = self; ({ const Value t176694[] = {X_77982, Value((num(z_77983) - 45.0)), h4_77984}; invoke(t176693, NM(2985), SITE(115464), t176694, uint32_t(3)); }); }) : h4_77984);
}
// lowOf 104518
Value w13080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_77991 = c[0]; 
Value M7_77992 = ({ const Value t176709 = self; Value t176708 = get(t176709, NM(1234), SITE(115474)); if (t176708.none()) { t176708 = construct(global(NM(375), SITE(115476)), nullptr, uint32_t(0)); set(t176709, NM(1234), t176708, SITE(115475)); } t176708; });
Value v_77993 = ({ const Value t176710 = M7_77992; ({ const Value t176711[] = {s2_77991}; invoke(t176710, NM(159), SITE(115477), t176711, uint32_t(1)); }); });
if (({ Value t176712 = v_77993; equal(t176712, ({ 0.0; undefined; })); })) {
{
(void)(v_77993 = Value(1000000000.0));
{ double e_77994 = (-2400.0);
for (; (e_77994 <= 6400.0); (void)(e_77994 = (e_77994 + 400.0))) {
(void)(v_77993 = Value(({ Value t176716 = v_77993; Jmin(num(t176716), num(({ const Value t176714 = get(self, NM(30), SITE(115478)); ({ const Value t176715[] = {add(s2_77991, Value(e_77994))}; invoke(t176714, NM(344), SITE(115479), t176715, uint32_t(1)); }); }))); })));
} }
(void)(v_77993 = Value((num(v_77993) - 40.0)));
if (less(get(M7_77992, NM(160), SITE(115480)), Value(600.0), 1)) {
(void)({ const Value t176717 = M7_77992; invoke(t176717, NM(161), SITE(115481), nullptr, uint32_t(0)); });
}
(void)({ const Value t176718 = M7_77992; ({ const Value t176719[] = {s2_77991, v_77993}; invoke(t176718, NM(162), SITE(115482), t176719, uint32_t(2)); }); });
}
}
return v_77993;
}
// function 104887
Value w13170(const Call& c) { (void)c;     Value i_78368 = c[0]; 
return Value((equal(get(i_78368, NM(9), SITE(116240)), TX(17)) || (equal(get(i_78368, NM(9), SITE(116241)), TX(18)) && ({ Value t177466 = get(i_78368, NM(86), SITE(116242)); !equal(t177466, ({ 0.0; undefined; })); }))));
}
// m3 104927
double f13180(Value q2_78421) { 
return (num(({ double t177533 = (-num(get(q2_78421, NM(1646), SITE(116270)))); add(Value(t177533), get(q2_78421, NM(1647), SITE(116271))); })) / 2.0);
}
// q4 104965
Value f13187(Value A3_78487, Value B12_78488, Value C4_78489, Value D9_78490, Value c3_78491, Value d_78479, Value L2_78422) { 
return (less(d_78479, Value(0.0), 1) ? ({ const Value t177769 = L2_78422; ({ const Value t177770[] = {A3_78487, B12_78488, C4_78489, D9_78490, c3_78491, Value(3.0)}; invoke(t177769, NM(1605), SITE(116414), t177770, uint32_t(6)); }); }) : ({ const Value t177771 = L2_78422; ({ const Value t177772[] = {B12_78488, A3_78487, D9_78490, C4_78489, c3_78491, Value(3.0)}; invoke(t177771, NM(1605), SITE(116415), t177772, uint32_t(6)); }); }));
}
// function 105003
Value w13193(const Call& c) { (void)c;   Box* X_78508 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_78513 = c[0]; 
return Value((({ Value t177783 = X_78508->v; less(t177783, Value((num(get(i_78513, NM(64), SITE(116426))) - 9.0)), 1); }) && ({ Value t177784 = X_78508->v; less(t177784, add(get(i_78513, NM(65), SITE(116427)), Value(9.0)), 0); })));
}
// back 105041
Value w13196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_78528 = c[0]; Value m3_78529 = c[1]; 
return ({ Obj* t177806 = object(3); copyInto(t177806, p_78528); t177806->put(NM(0), Value(({ Value t177807 = get(p_78528, NM(0), SITE(116443)); (num(t177807) - (num(get(p_78528, NM(97), SITE(116444))) * num(m3_78529))); }))); t177806->put(NM(88), ({ Value t177808 = get(p_78528, NM(88), SITE(116445)); add(t177808, Value((num(get(p_78528, NM(110), SITE(116446))) * num(m3_78529)))); })); Value{t177806}; });
}
// function 105392
Value w13262(const Call& c) { (void)c;   const Value i_78907 = c.fn->held_()[0];  Value K_78965 = c[0]; 
return f3762(K_78965, i_78907, get(i_78907, NM(1729), SITE(117474)));
}
// greats 105734
Value w13316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79346 = c[0]; 
Value w2_79347 = get(get(self, NM(103), SITE(117975)), NM(30), SITE(117976)); Value out8_79348 = Value(array());
for (Walk t179220(({ const Value t179221 = w2_79347; ({ const Value t179222[] = {Value((num(s2_79346) - 2600.0)), add(s2_79346, Value(26000.0)), TX(165)}; invoke(t179221, NM(73), SITE(117977), t179222, uint32_t(3)); }); })); t179220.next();) { Value i_79349 = t179220.now();
{
if ((({ Value t179223 = get(i_79349, NM(64), SITE(117978)); less(t179223, Value((num(s2_79346) - 100.0)), 0); }) && !truthy(({ const Value t179224 = G.BROAD_3370; ({ const Value t179225[] = {get(i_79349, NM(149), SITE(117979))}; invoke(t179224, NM(10), SITE(117980), t179225, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_79349, NM(149), SITE(117981)), TX(174)) || equal(get(i_79349, NM(149), SITE(117982)), TX(1757)))) {
continue;
}
Value g_79350 = ({ const Value t179226 = get(self, NM(2917), SITE(117983)); ({ const Value t179227[] = {i_79349, Value(4.6)}; invoke(t179226, NM(1471), SITE(117984), t179227, uint32_t(2)); }); });
if (truthy(({ const Value t179235 = ({ const bool t179233 = ({ Value t179230 = get(g_79350, NM(88), SITE(117985)); less(t179230, Value((truthy(({ const Value t179228 = G.ALONG_3371; ({ const Value t179229[] = {get(g_79350, NM(149), SITE(117986))}; invoke(t179228, NM(10), SITE(117987), t179229, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t179233 ? Value(t179233) : ({ const Value t179232 = get(self, NM(1049), SITE(117988)); !truthy(t179232) ? t179232 : ({ const Value t179231[] = {g_79350}; call(G.isTrain_236, undefined, t179231, uint32_t(1)); }); }); }); truthy(t179235) ? t179235 : Value(({ double t179234 = (num(get(g_79350, NM(64), SITE(117989))) - num(s2_79346)); (t179234 > ((num(get(g_79350, NM(88), SITE(117990))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_79351 = ({ const Value t179236 = get(self, NM(434), SITE(117991)); ({ const Value t179237[] = {get(g_79350, NM(64), SITE(117992))}; invoke(t179236, NM(159), SITE(117993), t179237, uint32_t(1)); }); });
if ((less(get(g_79350, NM(64), SITE(117994)), s2_79346, 0) && !truthy((truthy(({ const Value t179251 = ({ Value t179249; t179249 = ({ const Value t179250 = q2_79351; if (t179250.none()) goto L179248; get(t179250, NM(618), SITE(118003)); }); L179248: t179249; }); !truthy(t179251) ? t179251 : get(q2_79351, NM(1690), SITE(118004)); })) ? Value(({ Value t179239 = ({ Value t179238 = get(g_79350, NM(64), SITE(117995)); add(t179238, get(get(q2_79351, NM(1690), SITE(117996)), NM(610), SITE(117997))); }); less(t179239, Value((num(s2_79346) - 50.0)), 1); })) : ({ const Value t179247 = ({ const bool t179242 = !truthy(q2_79351); !t179242 ? Value(t179242) : ({ const Value t179240 = G.BROAD_3370; ({ const Value t179241[] = {get(g_79350, NM(149), SITE(117998))}; invoke(t179240, NM(10), SITE(117999), t179241, uint32_t(1)); }); }); }); !truthy(t179247) ? t179247 : Value(!truthy(({ Value t179244; t179244 = ({ const Value t179245 = get(self, NM(3012), SITE(118000)); if (t179245.none()) goto L179243; ({ const Value t179246[] = {get(g_79350, NM(64), SITE(118001))}; invoke(t179245, NM(10), SITE(118002), t179246, uint32_t(1)); }); }); L179243: t179244; }))); }))))) {
continue;
}
if (!truthy(q2_79351)) {
(void)({ const Value t179252 = get(self, NM(434), SITE(118005)); ({ const Value t179253[] = {get(g_79350, NM(64), SITE(118006)), (q2_79351 = made(SHAPE(1913), {g_79350, get(g_79350, NM(64), SITE(118007)), get(g_79350, NM(88), SITE(118008))}))}; invoke(t179252, NM(162), SITE(118009), t179253, uint32_t(2)); }); });
}
(void)({ const Value t179254 = out8_79348; ({ const Value t179255[] = {q2_79351}; invoke(t179254, NM(5), SITE(118010), t179255, uint32_t(1)); }); });
}
}
for (Walk t179256(f4043(self, w2_79347, s2_79346)); t179256.next();) { Value g_79352 = t179256.now();
{
Value q2_79353 = ({ const Value t179257 = get(self, NM(434), SITE(118011)); ({ const Value t179258[] = {get(g_79352, NM(179), SITE(118012))}; invoke(t179257, NM(159), SITE(118013), t179258, uint32_t(1)); }); });
if (!truthy(q2_79353)) {
{
if (truthy(({ Value t179260; t179260 = ({ const Value t179261 = get(self, NM(3012), SITE(118014)); if (t179261.none()) goto L179259; ({ const Value t179262[] = {get(g_79352, NM(179), SITE(118015))}; invoke(t179261, NM(10), SITE(118016), t179262, uint32_t(1)); }); }); L179259: t179260; }))) {
continue;
}
(void)({ const Value t179263 = get(self, NM(434), SITE(118017)); ({ const Value t179264[] = {get(g_79352, NM(179), SITE(118018)), (q2_79353 = made(SHAPE(1914), {g_79352, get(g_79352, NM(64), SITE(118019)), get(g_79352, NM(88), SITE(118020)), Value((num(element(get(g_79352, NM(160), SITE(118021)), 0.0)) / 2.0))}))}; invoke(t179263, NM(162), SITE(118022), t179264, uint32_t(2)); }); });
}
}
(void)({ const Value t179265 = out8_79348; ({ const Value t179266[] = {q2_79353}; invoke(t179265, NM(5), SITE(118023), t179266, uint32_t(1)); }); });
}
}
for (Walk t179267(get(self, NM(434), SITE(118024))); t179267.next();) { const Value t179268 = listOf(t179267.now()); Value k_79354 = element(t179268, 0.0); Value q2_79355 = element(t179268, 1.0);
if (({ Value t179272 = ({ Value t179271 = get(q2_79355, NM(90), SITE(118025)); add(t179271, ({ const Value t179270 = get(q2_79355, NM(271), SITE(118026)); truthy(t179270) ? t179270 : (truthy(({ const Value t179269 = get(q2_79355, NM(618), SITE(118029)); !truthy(t179269) ? t179269 : get(q2_79355, NM(1690), SITE(118030)); })) ? get(get(q2_79355, NM(1690), SITE(118027)), NM(610), SITE(118028)) : Value(0.0)); })); }); less(t179272, Value((num(s2_79346) - 50.0)), 0); })) {
{
(void)({ Value t179274; t179274 = ({ const Value t179275 = get(q2_79355, NM(1690), SITE(118031)); if (t179275.none()) goto L179273; invoke(t179275, NM(450), SITE(118032), nullptr, uint32_t(0)); }); L179273: t179274; });
(void)({ const Value t179276 = get(self, NM(286), SITE(118033)); ({ const Value t179277[] = {get(q2_79355, NM(423), SITE(118034))}; invoke(t179276, NM(450), SITE(118035), t179277, uint32_t(1)); }); });
(void)({ const Value t179278 = get(self, NM(286), SITE(118036)); ({ const Value t179279[] = {get(q2_79355, NM(200), SITE(118037))}; invoke(t179278, NM(450), SITE(118038), t179279, uint32_t(1)); }); });
(void)({ const bool t179280 = true; set(q2_79355, NM(908), Value(t179280), SITE(118039)); t179280; });
(void)({ const Value t179281 = get(self, NM(434), SITE(118040)); ({ const Value t179282[] = {k_79354}; invoke(t179281, NM(476), SITE(118041), t179282, uint32_t(1)); }); });
(void)({ const Value t179285 = ({ const Value t179284 = self; Value t179283 = get(t179284, NM(3012), SITE(118042)); if (!truthy(t179283)) { t179283 = construct(global(NM(433), SITE(118044)), nullptr, uint32_t(0)); set(t179284, NM(3012), t179283, SITE(118043)); } t179283; }); ({ const Value t179286[] = {k_79354}; invoke(t179285, NM(437), SITE(118045), t179286, uint32_t(1)); }); });
}
}
}
for (Walk t179287(out8_79348); t179287.next();) { Value q2_79356 = t179287.now();
if (truthy(({ const bool t179288 = !truthy(get(q2_79356, NM(838), SITE(118046))); t179288 ? Value(t179288) : get(q2_79356, NM(365), SITE(118047)); }))) {
{
(void)({ const bool t179289 = true; set(q2_79356, NM(838), Value(t179289), SITE(118048)); t179289; });
(void)({ const bool t179290 = false; set(q2_79356, NM(365), Value(t179290), SITE(118049)); t179290; });
{ try {
Value g_79357 = get(q2_79356, NM(529), SITE(118050)); Value H6_79358 = ({ const Value t179294 = get(g_79357, NM(186), SITE(118051)); !t179294.none() ? t179294 : ({ const Value t179292 = get(self, NM(2917), SITE(118052)); ({ const Value t179293[] = {get(g_79357, NM(64), SITE(118053)), get(g_79357, NM(88), SITE(118054))}; invoke(t179292, NM(6), SITE(118055), t179293, uint32_t(2)); }); }); }); Value was_79359 = get(q2_79356, NM(1690), SITE(118056));
if (truthy(get(g_79357, NM(312), SITE(118057)))) {
{
(void)({ const Value t179295 = H6_79358; set(q2_79356, NM(186), t179295, SITE(118058)); t179295; });
(void)({ const Value t179298 = ({ const Value t179296 = get(self, NM(103), SITE(118059)); ({ const Value t179297[] = {made(SHAPE(1915), {get(g_79357, NM(64), SITE(118060)), get(g_79357, NM(88), SITE(118061)), H6_79358, Value(2.0), Value(1536.0), Value(1024.0), get(g_79357, NM(160), SITE(118062)), get(self, NM(307), SITE(118063))}), get(g_79357, NM(237), SITE(118064))}; invoke(t179296, NM(237), SITE(118065), t179297, uint32_t(2)); }); }); set(q2_79356, NM(1690), t179298, SITE(118066)); t179298; });
if (truthy(get(q2_79356, NM(1690), SITE(118067)))) {
{
(void)({ Value t179300 = get(q2_79356, NM(1690), SITE(118070)); ({ const Value t179299 = get(get(self, NM(103), SITE(118068)), NM(190), SITE(118069)); set(t179300, NM(190), t179299, SITE(118071)); t179299; }); });
(void)({ const bool t179302 = ({ double t179301 = (num(element(get(g_79357, NM(160), SITE(118072)), 0.0)) / 2.0); (t179301 > (num(get(g_79357, NM(88), SITE(118073))) * 0.15)); }); set(q2_79356, NM(618), Value(t179302), SITE(118074)); t179302; });
(void)({ const Value t179303 = get(self, NM(286), SITE(118075)); ({ const Value t179304[] = {get(q2_79356, NM(200), SITE(118076))}; invoke(t179303, NM(450), SITE(118077), t179304, uint32_t(1)); }); });
(void)({ const Value t179305 = null; set(q2_79356, NM(200), t179305, SITE(118078)); t179305; });
}
}
(void)({ Value t179307; t179307 = ({ const Value t179308 = was_79359; if (t179308.none()) goto L179306; invoke(t179308, NM(450), SITE(118079), nullptr, uint32_t(0)); }); L179306: t179307; });
return Value(1.0);
}
}
(void)({ const Value t179313 = (!equal(({ const Value t179311 = self; ({ const Value t179312[] = {get(g_79357, NM(64), SITE(118083)), get(g_79357, NM(88), SITE(118084)), H6_79358}; invoke(t179311, NM(1450), SITE(118085), t179312, uint32_t(3)); }); }), null) ? H6_79358 : ({ const Value t179309 = self; ({ const Value t179310[] = {get(g_79357, NM(64), SITE(118080)), Value((30.0 - num(get(g_79357, NM(88), SITE(118081)))))}; invoke(t179309, NM(3013), SITE(118082), t179310, uint32_t(2)); }); })); set(q2_79356, NM(186), t179313, SITE(118086)); t179313; });
(void)({ const Value t179325 = ({ const Value t179314 = get(self, NM(103), SITE(118087)); ({ const Value t179315[] = {made(SHAPE(1916), {get(g_79357, NM(64), SITE(118088)), get(g_79357, NM(88), SITE(118089)), H6_79358, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_79357, NM(88), SITE(118090)))) * 1.5))), Value(3.0), Value((truthy(({ const Value t179316 = G.BROAD_3370; ({ const Value t179317[] = {get(g_79357, NM(149), SITE(118091))}; invoke(t179316, NM(10), SITE(118092), t179317, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(307), SITE(118093)), Value((((less(get(g_79357, NM(88), SITE(118094)), Value(1800.0), 0) && !truthy(({ const Value t179318 = G.BROAD_3370; ({ const Value t179319[] = {get(g_79357, NM(149), SITE(118095))}; invoke(t179318, NM(10), SITE(118096), t179319, uint32_t(1)); }); }))) && !truthy(({ const Value t179320 = G.ALONG_3371; ({ const Value t179321[] = {get(g_79357, NM(149), SITE(118097))}; invoke(t179320, NM(10), SITE(118098), t179321, uint32_t(1)); }); }))) && !truthy(get(({ const Value t179322[] = {get(g_79357, NM(149), SITE(118099))}; call(G.hintOf_3248, undefined, t179322, uint32_t(1)); }), NM(618), SITE(118100))))), ({ const bool t179324 = !truthy(get(q2_79356, NM(361), SITE(118101))); !t179324 ? Value(t179324) : ({ const Value t179323[] = {get(g_79357, NM(149), SITE(118102))}; call(G.read3_3247, undefined, t179323, uint32_t(1)); }); })}), Value(function(w13317, "", 1, {g_79357}, 2))}; invoke(t179314, NM(237), SITE(118103), t179315, uint32_t(2)); }); }); set(q2_79356, NM(1690), t179325, SITE(118104)); t179325; });
(void)({ const Value t179326 = get(self, NM(286), SITE(118105)); ({ const Value t179327[] = {get(q2_79356, NM(423), SITE(118106))}; invoke(t179326, NM(450), SITE(118107), t179327, uint32_t(1)); }); });
(void)({ const Value t179328 = get(self, NM(286), SITE(118108)); ({ const Value t179329[] = {get(q2_79356, NM(200), SITE(118109))}; invoke(t179328, NM(450), SITE(118110), t179329, uint32_t(1)); }); });
(void)({ const Value t179331 = ({ const Value t179330 = null; set(q2_79356, NM(200), t179330, SITE(118111)); t179330; }); set(q2_79356, NM(423), t179331, SITE(118112)); t179331; });
if (truthy(({ const Value t179335 = ({ Value t179333; t179333 = ({ const Value t179334 = get(q2_79356, NM(1690), SITE(118113)); if (t179334.none()) goto L179332; get(t179334, NM(1983), SITE(118114)); }); L179332: t179333; }); !truthy(t179335) ? t179335 : f3894(q2_79356, get(g_79357, NM(149), SITE(118115))); }))) {
{
(void)f3927(self, q2_79356, null, ({ Value t179338 = get(({ const Value t179336 = get(self, NM(104), SITE(118116)); ({ const Value t179337[] = {get(g_79357, NM(64), SITE(118117)), Value(object())}; invoke(t179336, NM(6), SITE(118118), t179337, uint32_t(2)); }); }), NM(75), SITE(118119)); f3910(q2_79356, t179338, get(g_79357, NM(149), SITE(118120))); }));
(void)({ const bool t179339 = true; set(q2_79356, NM(958), Value(t179339), SITE(118121)); t179339; });
}
}
if (truthy(get(q2_79356, NM(1690), SITE(118122)))) {
{
(void)({ Value t179341 = get(q2_79356, NM(1690), SITE(118125)); ({ const Value t179340 = get(get(self, NM(103), SITE(118123)), NM(190), SITE(118124)); set(t179341, NM(190), t179340, SITE(118126)); t179340; }); });
(void)({ const bool t179344 = ({ double t179343 = ({ double t179342 = (-num(get(get(q2_79356, NM(1690), SITE(118127)), NM(304), SITE(118128)))); Jmax(t179342, num(get(get(q2_79356, NM(1690), SITE(118129)), NM(610), SITE(118130)))); }); (t179343 > (num(get(g_79357, NM(88), SITE(118131))) * 0.45)); }); set(q2_79356, NM(618), Value(t179344), SITE(118132)); t179344; });
}
}
(void)({ Value t179346; t179346 = ({ const Value t179347 = was_79359; if (t179347.none()) goto L179345; invoke(t179347, NM(450), SITE(118133), nullptr, uint32_t(0)); }); L179345: t179346; });
}
 catch (Thrown& t179291) { (void)t179291; Value e_79361 = t179291.v;
(void)({ const Value t179348 = global(NM(2184), SITE(118134)); ({ const Value t179349[] = {TX(8297), get(get(q2_79356, NM(529), SITE(118135)), NM(149), SITE(118136)), get(e_79361, NM(2347), SITE(118137))}; invoke(t179348, NM(58), SITE(118138), t179349, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// hole2 107568
Value w13418(const Call& c) { (void)c;     Value P14_79799 = c[0]; Value d_79800 = c[1]; Value y02_79801 = c[2]; Value y12_79802 = c[3]; 
return ({ const Value t180342 = P14_79799; ({ const Value t180343[] = {d_79800, y02_79801, y12_79802, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t180342, NM(201), SITE(118933), t180343, uint32_t(4)); }); });
}
// nose 107984
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79862 = c[0]; 
(void)({ Value t180705 = ({ const Value t180704[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3412, undefined, t180704, uint32_t(4)); }); f4310(P14_79862, t180705, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180706 = P14_79862; ({ const Value t180707[] = {({ const Value t180708[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3414, undefined, t180708, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.7)}; invoke(t180706, NM(1753), SITE(119042), t180707, uint32_t(4)); }); });
(void)({ const Value t180709 = P14_79862; ({ const Value t180710[] = {TX(1838), ({ const Value t180711[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3412, undefined, t180711, uint32_t(4)); })}; invoke(t180709, NM(225), SITE(119043), t180710, uint32_t(2)); }); });
Value d_79863 = ({ const Value t180712[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180712, uint32_t(7)); });
(void)({ const Value t180713[] = {P14_79862, d_79863, Value(56.0), Value(69.0)}; call(G.hole2_3438, undefined, t180713, uint32_t(4)); });
(void)({ const Value t180714[] = {P14_79862, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2448), Value(0.8)}; call(G.slats_3437, undefined, t180714, uint32_t(8)); });
(void)({ const Value t180715 = P14_79862; ({ const Value t180716[] = {d_79863, Value(1.1), TX(2466), Value(0.8)}; invoke(t180715, NM(168), SITE(119044), t180716, uint32_t(4)); }); });
(void)({ const Value t180717[] = {P14_79862, ({ const Value t180718[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3415, undefined, t180718, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3438, undefined, t180717, uint32_t(4)); });
(void)({ const Value t180719 = P14_79862; ({ const Value t180720[] = {({ const Value t180721[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3414, undefined, t180721, uint32_t(4)); }), TX(1414)}; invoke(t180719, NM(76), SITE(119045), t180720, uint32_t(2)); }); });
(void)f4322(P14_79862, 70.0, 32.0, 3.5);
return undefined;
}
// lid 109148
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80071 = c[0]; 
(void)({ const Value t182047 = P14_80071; ({ const Value t182048[] = {({ const Value t182049[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3413, undefined, t182049, uint32_t(4)); }), TX(2479)}; invoke(t182047, NM(166), SITE(119414), t182048, uint32_t(2)); }); });
(void)({ const Value t182050 = P14_80071; ({ const Value t182051[] = {({ const Value t182052[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3413, undefined, t182052, uint32_t(4)); }), TX(2479), Value(0.8)}; invoke(t182050, NM(166), SITE(119415), t182051, uint32_t(3)); }); });
return undefined;
}
// face 109259
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80088 = c[0]; 
(void)({ const Value t182197 = P14_80088; ({ const Value t182198[] = {({ const Value t182199[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3413, undefined, t182199, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t182197, NM(166), SITE(119456), t182198, uint32_t(3)); }); });
return undefined;
}
// first 110009
Value w13601(const Call& c) { (void)c;     Value P14_80200 = c[0]; Value back4_80201 = c[1]; 
Value d_80202 = TX(8472);
if (truthy(back4_80201)) {
{
(void)({ const Value t182801 = P14_80200; ({ const Value t182802[] = {d_80202, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t182801, NM(166), SITE(119622), t182802, uint32_t(2)); }); });
(void)({ const Value t182803 = P14_80200; ({ const Value t182804[] = {d_80202, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t182803, NM(201), SITE(119623), t182804, uint32_t(4)); }); });
}
}
return undefined;
}
// first 112018
Value w13749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80607 = c[0]; 
(void)({ const Value t185197[] = {P14_80607, Value(0.0), Value(217.0)}; call(G.beacon2_3534, undefined, t185197, uint32_t(3)); });
return undefined;
}
// function 114638
Value w13891(const Call& c) { (void)c;   const Value L2_81362 = c.fn->held_()[0]; const Value u_81364 = c.fn->held_()[1]; const Value Q_81363 = c.fn->held_()[2];  const Value t190217 = listOf(c[0]); Value x_81372 = element(t190217, 0.0); Value y_81373 = element(t190217, 1.0); Value r_81374 = element(t190217, 2.0); Value i_81375 = c[1]; 
(void)({ const Value t190218 = L2_81362; ({ const Value t190219[] = {listed({Value((num(x_81372) - (num(element(element(u_81364, i_81375), 1.0)) * num(r_81374)))), add(y_81373, Value((num(element(element(u_81364, i_81375), 0.0)) * num(r_81374))))})}; invoke(t190218, NM(5), SITE(122112), t190219, uint32_t(1)); }); });
(void)({ const Value t190220 = Q_81363; ({ const Value t190221[] = {listed({add(x_81372, Value((num(element(element(u_81364, i_81375), 1.0)) * num(r_81374)))), Value((num(y_81373) - (num(element(element(u_81364, i_81375), 0.0)) * num(r_81374))))})}; invoke(t190220, NM(954), SITE(122113), t190221, uint32_t(1)); }); });
return undefined;
}
// rear 116770
Value w13967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81759 = c[0]; 
(void)({ const Value t194565 = P14_81759; ({ const Value t194566[] = {TX(10385), Value(1.2), TX(1414), Value(1.0)}; invoke(t194565, NM(1753), SITE(123561), t194566, uint32_t(4)); }); });
(void)({ const Value t194567 = P14_81759; ({ const Value t194568[] = {({ const Value t194569[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3571, undefined, t194569, uint32_t(4)); }), TX(1414)}; invoke(t194567, NM(76), SITE(123562), t194568, uint32_t(2)); }); });
(void)({ const Value t194570 = P14_81759; ({ const Value t194571[] = {({ const Value t194572[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3571, undefined, t194572, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t194570, NM(1754), SITE(123563), t194571, uint32_t(4)); }); });
(void)({ const Value t194573[] = {P14_81759, ({ const Value t194574[] = {TX(10386)}; call(G.run4_3570, undefined, t194574, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3593, undefined, t194573, uint32_t(5)); });
(void)({ const Value t194575[] = {P14_81759, TX(10387), Value(3.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194575, uint32_t(5)); });
(void)({ const Value t194576 = P14_81759; ({ const Value t194577[] = {({ const Value t194578[] = {TX(10388)}; call(G.half2_3567, undefined, t194578, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194576, NM(166), SITE(123564), t194577, uint32_t(2)); }); });
(void)({ const Value t194579 = P14_81759; ({ const Value t194580[] = {({ const Value t194581[] = {TX(10389)}; call(G.half2_3567, undefined, t194581, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t194579, NM(166), SITE(123565), t194580, uint32_t(2)); }); });
(void)({ const Value t194582[] = {P14_81759, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194582, uint32_t(3)); });
(void)({ const Value t194583[] = {P14_81759, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t194583, uint32_t(2)); });
(void)({ const Value t194584[] = {P14_81759, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3585, undefined, t194584, uint32_t(2)); });
(void)({ const Value t194585[] = {P14_81759, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194585, uint32_t(3)); });
(void)({ const Value t194586[] = {P14_81759, Value(138.0)}; call(G.hat2_3588, undefined, t194586, uint32_t(2)); });
(void)({ const Value t194587[] = {P14_81759, ({ const Value t194588[] = {TX(10390)}; call(G.half2_3567, undefined, t194588, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3586, undefined, t194587, uint32_t(4)); });
(void)({ const Value t194589 = P14_81759; ({ const Value t194590[] = {({ const Value t194591[] = {TX(10391)}; call(G.shut_3569, undefined, t194591, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t194589, NM(76), SITE(123566), t194590, uint32_t(2)); }); });
(void)({ const Value t194592 = P14_81759; ({ const Value t194593[] = {({ const Value t194594[] = {TX(10391)}; call(G.shut_3569, undefined, t194594, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t194592, NM(1753), SITE(123567), t194593, uint32_t(4)); }); });
Value e_81760 = ({ const Value t194595[] = {TX(10392)}; call(G.shut_3569, undefined, t194595, uint32_t(1)); });
(void)({ const Value t194596 = P14_81759; ({ const Value t194597[] = {e_81760, TX(2447)}; invoke(t194596, NM(166), SITE(123568), t194597, uint32_t(2)); }); });
(void)({ const Value t194598 = P14_81759; ({ const Value t194599[] = {e_81760, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t194598, NM(201), SITE(123569), t194599, uint32_t(4)); }); });
(void)({ const Value t194600 = P14_81759; ({ const Value t194601[] = {e_81760, Value(0.4), TX(1414), Value(0.7)}; invoke(t194600, NM(168), SITE(123570), t194601, uint32_t(4)); }); });
(void)({ const Value t194602 = P14_81759; ({ const Value t194603[] = {({ const Value t194604[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3571, undefined, t194604, uint32_t(3)); }), TX(1414)}; invoke(t194602, NM(166), SITE(123571), t194603, uint32_t(2)); }); });
(void)({ const Value t194605 = P14_81759; ({ const Value t194606[] = {({ const Value t194607[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3571, undefined, t194607, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t194605, NM(166), SITE(123572), t194606, uint32_t(2)); }); });
(void)({ const Value t194608 = P14_81759; ({ const Value t194609[] = {({ const Value t194610[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3571, undefined, t194610, uint32_t(3)); }), TX(1414)}; invoke(t194608, NM(166), SITE(123573), t194609, uint32_t(2)); }); });
(void)({ const Value t194611 = P14_81759; ({ const Value t194612[] = {({ const Value t194613[] = {TX(10393)}; call(G.half2_3567, undefined, t194613, uint32_t(1)); }), TX(1414)}; invoke(t194611, NM(166), SITE(123574), t194612, uint32_t(2)); }); });
(void)({ const Value t194614 = P14_81759; ({ const Value t194615[] = {({ const Value t194616[] = {TX(10394)}; call(G.shut_3569, undefined, t194616, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194614, NM(76), SITE(123575), t194615, uint32_t(2)); }); });
(void)({ const Value t194617 = P14_81759; ({ const Value t194618[] = {({ const Value t194619[] = {TX(10394)}; call(G.shut_3569, undefined, t194619, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t194617, NM(1753), SITE(123576), t194618, uint32_t(4)); }); });
(void)({ const Value t194620 = P14_81759; ({ const Value t194621[] = {({ const Value t194622[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3571, undefined, t194622, uint32_t(3)); }), TX(2447)}; invoke(t194620, NM(76), SITE(123577), t194621, uint32_t(2)); }); });
(void)({ const Value t194623 = P14_81759; ({ const Value t194624[] = {({ const Value t194625[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_3572, undefined, t194625, uint32_t(5)); }), TX(2447)}; invoke(t194623, NM(166), SITE(123578), t194624, uint32_t(2)); }); });
(void)({ const Value t194626[] = {P14_81759, Value(31.65), Value(18.0)}; call(G.tread_3592, undefined, t194626, uint32_t(3)); });
(void)({ const Value t194627 = P14_81759; ({ const Value t194628[] = {({ const Value t194629[] = {TX(10395)}; call(G.half2_3567, undefined, t194629, uint32_t(1)); }), TX(1414)}; invoke(t194627, NM(166), SITE(123579), t194628, uint32_t(2)); }); });
(void)({ const Value t194630 = P14_81759; ({ const Value t194631[] = {TX(10396), Value(1.3), TX(1414), Value(1.0)}; invoke(t194630, NM(1753), SITE(123580), t194631, uint32_t(4)); }); });
(void)({ const Value t194632 = P14_81759; ({ const Value t194633[] = {({ const Value t194634[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3571, undefined, t194634, uint32_t(4)); }), TX(1414)}; invoke(t194632, NM(76), SITE(123581), t194633, uint32_t(2)); }); });
(void)({ const Value t194635 = P14_81759; ({ const Value t194636[] = {TX(1838), ({ const Value t194637[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3571, undefined, t194637, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t194635, NM(225), SITE(123582), t194636, uint32_t(3)); }); });
(void)({ const Value t194638 = P14_81759; ({ const Value t194639[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t194638, NM(547), SITE(123583), t194639, uint32_t(4)); }); });
(void)({ const Value t194640 = P14_81759; ({ const Value t194641[] = {({ const Value t194642[] = {TX(10397)}; call(G.half2_3567, undefined, t194642, uint32_t(1)); }), TX(10232)}; invoke(t194640, NM(166), SITE(123584), t194641, uint32_t(2)); }); });
Value t_81761 = ({ const Value t194643[] = {TX(10398)}; call(G.half2_3567, undefined, t194643, uint32_t(1)); });
(void)({ const Value t194644 = P14_81759; ({ const Value t194645[] = {t_81761}; invoke(t194644, NM(166), SITE(123585), t194645, uint32_t(1)); }); });
(void)({ const Value t194646 = P14_81759; ({ const Value t194647[] = {t_81761, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t194646, NM(201), SITE(123586), t194647, uint32_t(4)); }); });
(void)({ const Value t194648 = P14_81759; ({ const Value t194649[] = {t_81761, Value(0.4), TX(2429), Value(0.7)}; invoke(t194648, NM(168), SITE(123587), t194649, uint32_t(4)); }); });
(void)({ const Value t194650 = P14_81759; ({ const Value t194651[] = {({ const Value t194652[] = {TX(10399)}; call(G.half2_3567, undefined, t194652, uint32_t(1)); }), TX(1414)}; invoke(t194650, NM(166), SITE(123588), t194651, uint32_t(2)); }); });
(void)({ const Value t194653 = P14_81759; ({ const Value t194654[] = {TX(23), ({ const Value t194655[] = {TX(10400)}; call(G.shut_3569, undefined, t194655, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t194653, NM(225), SITE(123589), t194654, uint32_t(3)); }); });
return undefined;
}
// draw 117826
Value w14014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82014 = c[0]; 
(void)({ const Value t196313 = P14_82014; ({ const Value t196314[] = {({ const Value t196315[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3620, undefined, t196315, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t196313, NM(168), SITE(124243), t196314, uint32_t(4)); }); });
(void)({ const Value t196316 = P14_82014; ({ const Value t196317[] = {({ const Value t196318[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3620, undefined, t196318, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t196316, NM(168), SITE(124244), t196317, uint32_t(4)); }); });
(void)({ const Value t196319 = P14_82014; ({ const Value t196320[] = {({ const Value t196321[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3620, undefined, t196321, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t196319, NM(168), SITE(124245), t196320, uint32_t(4)); }); });
for (Walk t196322(listed({Value(10.0), Value(170.0), Value(270.0)})); t196322.next();) { Value a2_82015 = t196322.now();
{
double c2_82016 = std::cos(((num(a2_82015) * M_PI) / 180.0)); double s2_82017 = std::sin(((num(a2_82015) * M_PI) / 180.0));
Value S37_82019 = glue({TX(1625), f14015(Value(3.0), 2.2, c2_82016, s2_82017), TX(2426), f14015(Value(17.8), 2.7, c2_82016, s2_82017), TX(2426), f14015(Value(17.8), (-2.7), c2_82016, s2_82017), TX(2426), f14015(Value(3.0), (-2.2), c2_82016, s2_82017), TX(2427)});
(void)({ const Value t196323 = P14_82014; ({ const Value t196324[] = {S37_82019, TX(2466)}; invoke(t196323, NM(166), SITE(124246), t196324, uint32_t(2)); }); });
(void)({ const Value t196325 = P14_82014; ({ const Value t196326[] = {S37_82019, Value(0.35), TX(2429), Value(0.5)}; invoke(t196325, NM(168), SITE(124247), t196326, uint32_t(4)); }); });
(void)({ const Value t196327 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t196328[] = {Value(function(w14016, "", 1, {P14_82014, Value(c2_82016), Value(s2_82017)}, 2))}; invoke(t196327, NM(12), SITE(124248), t196328, uint32_t(1)); }); });
}
}
(void)({ const Value t196329 = P14_82014; ({ const Value t196330[] = {({ const Value t196331[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3620, undefined, t196331, uint32_t(3)); }), TX(2466)}; invoke(t196329, NM(166), SITE(124249), t196330, uint32_t(2)); }); });
(void)({ const Value t196332 = P14_82014; ({ const Value t196333[] = {({ const Value t196334[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3620, undefined, t196334, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t196332, NM(168), SITE(124250), t196333, uint32_t(4)); }); });
(void)({ const Value t196335 = P14_82014; ({ const Value t196336[] = {({ const Value t196337[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3620, undefined, t196337, uint32_t(3)); }), TX(1414)}; invoke(t196335, NM(166), SITE(124251), t196336, uint32_t(2)); }); });
(void)({ const Value t196338 = P14_82014; ({ const Value t196339[] = {({ const Value t196340[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3620, undefined, t196340, uint32_t(3)); }), Value(0.4), TX(2466), Value(0.9)}; invoke(t196338, NM(168), SITE(124252), t196339, uint32_t(4)); }); });
return undefined;
}
// glassRound 118541
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82254 = c[0]; Value x_82255 = c[1]; Value y_82256 = c[2]; Value r_82257 = c[3]; Value kind3_82258 = c[4]; Value t197534 = c[5]; if (t197534.undef()) t197534 = TX(1413); Value ring5_82259 = t197534; 
(void)({ const Value t197535 = P14_82254; ({ const Value t197536[] = {({ const Value t197537[] = {x_82255, y_82256, Value((num(r_82257) * 1.2))}; call(G.el_3653, undefined, t197537, uint32_t(3)); }), TX(1414)}; invoke(t197535, NM(76), SITE(124742), t197536, uint32_t(2)); }); });
(void)({ const Value t197538 = P14_82254; ({ const Value t197539[] = {({ const Value t197540[] = {x_82255, y_82256, Value((num(r_82257) * 1.12))}; call(G.el_3653, undefined, t197540, uint32_t(3)); }), ring5_82259}; invoke(t197538, NM(76), SITE(124743), t197539, uint32_t(2)); }); });
(void)({ const Value t197541 = P14_82254; ({ const Value t197542[] = {({ const Value t197543[] = {x_82255, y_82256, Value((num(r_82257) * 1.12))}; call(G.el_3653, undefined, t197543, uint32_t(3)); }), Value((num(y_82256) - num(r_82257))), add(y_82256, r_82257), listed({listed({Value(0.0), TX(2447), Value(0.7)}), listed({Value(0.6), ring5_82259, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t197541, NM(1754), SITE(124744), t197542, uint32_t(4)); }); });
if (truthy(kind3_82258)) {
(void)({ const Value t197544 = P14_82254; ({ const Value t197545[] = {kind3_82258, ({ const Value t197546[] = {x_82255, y_82256, r_82257}; call(G.el_3653, undefined, t197546, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t197544, NM(225), SITE(124745), t197545, uint32_t(3)); }); });
} else {
(void)({ const Value t197547 = P14_82254; ({ const Value t197548[] = {({ const Value t197549[] = {x_82255, y_82256, r_82257}; call(G.el_3653, undefined, t197549, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t197547, NM(76), SITE(124746), t197548, uint32_t(2)); }); });
}
if (truthy(({ const Value t197551 = kind3_82258; !truthy(t197551) ? t197551 : ({ const Value t197550[] = {P14_82254, kind3_82258}; call(G.on2_3656, undefined, t197550, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t197552 = P14_82254; ({ const Value t197553[] = {({ const Value t197554[] = {x_82255, y_82256, r_82257}; call(G.el_3653, undefined, t197554, uint32_t(3)); }), Value((num(y_82256) - num(r_82257))), add(y_82256, r_82257), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t197552, NM(1754), SITE(124747), t197553, uint32_t(4)); }); });
(void)({ const Value t197555 = P14_82254; ({ const Value t197556[] = {({ const Value t197557[] = {x_82255, Value((num(y_82256) - (num(r_82257) * 0.06))), Value((num(r_82257) * 0.42))}; call(G.el_3653, undefined, t197557, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t197555, NM(76), SITE(124748), t197556, uint32_t(3)); }); });
(void)({ const Value t197558 = P14_82254; ({ const Value t197559[] = {({ const Value t197560[] = {x_82255, y_82256, Value((num(r_82257) * 0.17))}; call(G.el_3653, undefined, t197560, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t197558, NM(76), SITE(124749), t197559, uint32_t(3)); }); });
{ double i_82260 = (-3.0);
for (; (i_82260 < 4.0); (i_82260 = (i_82260 + 1.0))) {
{
double h4_82261 = ((num(r_82257) * std::sqrt((1.0 - Jpow((i_82260 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t197562 = P14_82254; ({ const Value t197563[] = {glue({TX(1625), add(x_82255, Value(((i_82260 * num(r_82257)) / 4.0))), TX(25), Value((num(y_82256) - h4_82261)), TX(2426), add(x_82255, Value(((i_82260 * num(r_82257)) / 4.0))), TX(25), add(y_82256, Value(h4_82261))}), Value((num(r_82257) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t197562, NM(1753), SITE(124750), t197563, uint32_t(4)); }); });
}
} }
(void)({ const Value t197564 = P14_82254; ({ const Value t197565[] = {glue({TX(1625), Value((num(x_82255) - (num(r_82257) * 0.72))), TX(25), add(y_82256, Value((num(r_82257) * 0.2))), TX(8303), Value((num(x_82255) - (num(r_82257) * 0.5))), TX(25), add(y_82256, Value((num(r_82257) * 0.74))), TX(190), add(x_82255, Value((num(r_82257) * 0.1))), TX(25), add(y_82256, Value((num(r_82257) * 0.82))), TX(8303), Value((num(x_82255) - (num(r_82257) * 0.3))), TX(25), add(y_82256, Value((num(r_82257) * 0.5))), TX(190), Value((num(x_82255) - (num(r_82257) * 0.72))), TX(25), add(y_82256, Value((num(r_82257) * 0.2))), TX(2427)}), TX(1557), Value(0.5)}; invoke(t197564, NM(76), SITE(124751), t197565, uint32_t(3)); }); });
return undefined;
}
// dash 119168
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82381 = c[0]; 
(void)({ const Value t198678[] = {P14_82381, TX(11227), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3664, undefined, t198678, uint32_t(6)); });
(void)({ const Value t198679 = P14_82381; ({ const Value t198680[] = {TX(11228), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1414), Value(0.9)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t198679, NM(201), SITE(125170), t198680, uint32_t(4)); }); });
(void)({ const Value t198681 = P14_82381; ({ const Value t198682[] = {({ const Value t198683[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3652, undefined, t198683, uint32_t(5)); }), TX(1414)}; invoke(t198681, NM(166), SITE(125171), t198682, uint32_t(2)); }); });
{ double i_82383 = 0.0;
for (; (i_82383 < 11.0); (i_82383 = (i_82383 + 1.0))) {
for (Walk t198685(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t198685.next();) { Value y_82384 = t198685.now();
(void)({ const Value t198686 = P14_82381; ({ const Value t198687[] = {({ const Value t198688[] = {Value((39.8 + (i_82383 * 1.36))), y_82384, Value(0.34)}; call(G.el_3653, undefined, t198688, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t198686, NM(166), SITE(125172), t198687, uint32_t(2)); }); });
}
} }
Value b_82382 = TX(11229);
(void)({ const Value t198689 = P14_82381; ({ const Value t198690[] = {b_82382, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198689, NM(166), SITE(125173), t198690, uint32_t(2)); }); });
(void)({ const Value t198691 = P14_82381; ({ const Value t198692[] = {b_82382, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.8), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t198691, NM(201), SITE(125174), t198692, uint32_t(4)); }); });
(void)({ const Value t198693 = P14_82381; ({ const Value t198694[] = {b_82382, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t198693, NM(168), SITE(125175), t198694, uint32_t(4)); }); });
for (Walk t198695(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t198695.next();) { Value x_82385 = t198695.now();
{
(void)({ const Value t198696 = P14_82381; ({ const Value t198697[] = {({ const Value t198698[] = {x_82385, Value((-40.6)), Value(1.5)}; call(G.el_3653, undefined, t198698, uint32_t(3)); }), TX(1414)}; invoke(t198696, NM(166), SITE(125176), t198697, uint32_t(2)); }); });
(void)({ const Value t198699 = P14_82381; ({ const Value t198700[] = {({ const Value t198701[] = {x_82385, Value((-40.4)), Value(0.9)}; call(G.el_3653, undefined, t198701, uint32_t(3)); }), TX(1413)}; invoke(t198699, NM(166), SITE(125177), t198700, uint32_t(2)); }); });
}
}
(void)({ const Value t198702 = P14_82381; ({ const Value t198703[] = {({ const Value t198704[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3653, undefined, t198704, uint32_t(3)); }), TX(2447)}; invoke(t198702, NM(166), SITE(125178), t198703, uint32_t(2)); }); });
(void)({ const Value t198705 = P14_82381; ({ const Value t198706[] = {({ const Value t198707[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3653, undefined, t198707, uint32_t(3)); }), TX(1414)}; invoke(t198705, NM(166), SITE(125179), t198706, uint32_t(2)); }); });
(void)({ const Value t198708 = P14_82381; ({ const Value t198709[] = {TX(11230), Value(0.5), TX(1414), Value(0.8)}; invoke(t198708, NM(168), SITE(125180), t198709, uint32_t(4)); }); });
(void)({ const Value t198710[] = {P14_82381, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3665, undefined, t198710, uint32_t(5)); });
return undefined;
}
// draw 124252
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83919 = c[0]; Value L2_83920 = c[1]; Value X_83921 = c[2]; 
(void)({ const Value t207978[] = {P14_83919, L2_83920, X_83921, made(SHAPE(1971), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3743, undefined, t207978, uint32_t(4)); });
return undefined;
}
// constructor 124387
Value w14328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_83983 = c[0]; 
(void)({ const Value t208083 = t_83983; set(self, NM(104), t208083, SITE(128451)); t208083; });
(void)({ const Value t208084 = Value(object()); set(self, NM(3052), t208084, SITE(128452)); t208084; });
(void)({ const Value t208085 = Value(array()); set(self, NM(73), t208085, SITE(128453)); t208085; });
Value c2_83984 = get(t_83983, NM(110), SITE(128454)); double w_83985 = std::floor((num(get(t_83983, NM(575), SITE(128455))) / 34.0)); double h4_83986 = std::floor((num(get(t_83983, NM(575), SITE(128456))) * 0.017)); double y_83987 = ((num(get(t_83983, NM(575), SITE(128457))) - h4_83986) - 1.0);
(void)({ const Value t208086 = c2_83984; invoke(t208086, NM(54), SITE(128458), nullptr, uint32_t(0)); });
(void)({ const Value t208087 = c2_83984; ({ const Value t208088[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t208087, NM(1020), SITE(128459), t208088, uint32_t(6)); }); });
(void)({ const Value t208091 = ({ const Value t208089 = global(NM(2), SITE(128460)); ({ const Value t208090[] = {G.TONES_3755}; invoke(t208089, NM(421), SITE(128461), t208090, uint32_t(1)); }); }); ({ const Value t208092[] = {Value(function(w14329, "", 2, {t_83983, Value(w_83985), c2_83984, Value(y_83987), Value(h4_83986), self}, 2))}; invoke(t208091, NM(12), SITE(128462), t208092, uint32_t(1)); }); });
(void)({ const Value t208093 = c2_83984; invoke(t208093, NM(61), SITE(128463), nullptr, uint32_t(0)); });
return self;
}
// function 128526
Value w14763(const Call& c) { (void)c;     Value d_86367 = c[0]; 
return ({ Value t214032 = ({ const Value t214030 = d_86367; invoke(t214030, NM(1248), SITE(133768), nullptr, uint32_t(0)); }); add(t214032, Value((num(({ const Value t214031 = d_86367; invoke(t214031, NM(1249), SITE(133769), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 128804
Value w14818(const Call& c) { (void)c;     Value p_86656 = c[0]; 
return element(p_86656, 1.0);
}
// door 129495
Value w14857(const Call& c) { (void)c;     Value D9_86764 = c[0]; Value P14_86765 = c[1]; Value far6_86766 = c[2]; 
if (truthy(far6_86766)) {
return undefined;
}
(void)({ const Value t215310 = D9_86764; ({ const Value t215311[] = {TX(13058), Value(0.5), TX(1414), Value(0.75)}; invoke(t215310, NM(168), SITE(134439), t215311, uint32_t(4)); }); });
(void)({ const Value t215312 = D9_86764; ({ const Value t215313[] = {({ const Value t215314 = D9_86764; ({ const Value t215315[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t215314, NM(40), SITE(134440), t215315, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215312, NM(166), SITE(134441), t215313, uint32_t(2)); }); });
(void)({ const Value t215316 = D9_86764; ({ const Value t215317[] = {({ const Value t215318 = D9_86764; ({ const Value t215319[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t215318, NM(40), SITE(134442), t215319, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t215316, NM(313), SITE(134443), t215317, uint32_t(4)); }); });
(void)({ const Value t215320 = D9_86764; ({ const Value t215321[] = {({ const Value t215322 = D9_86764; ({ const Value t215323[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t215322, NM(40), SITE(134444), t215323, uint32_t(3)); }); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t215320, NM(313), SITE(134445), t215321, uint32_t(4)); }); });
(void)({ const Value t215324 = D9_86764; ({ const Value t215325[] = {({ const Value t215326 = D9_86764; ({ const Value t215327[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t215326, NM(212), SITE(134446), t215327, uint32_t(5)); }); }), TX(1414)}; invoke(t215324, NM(166), SITE(134447), t215325, uint32_t(2)); }); });
(void)({ const Value t215328 = D9_86764; ({ const Value t215329[] = {({ const Value t215330 = D9_86764; ({ const Value t215331[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t215330, NM(212), SITE(134448), t215331, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t215328, NM(166), SITE(134449), t215329, uint32_t(4)); }); });
(void)({ const Value t215332 = D9_86764; ({ const Value t215333[] = {TX(13145), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t215332, NM(166), SITE(134450), t215333, uint32_t(4)); }); });
(void)({ const Value t215334 = D9_86764; ({ const Value t215335[] = {TX(13146), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t215334, NM(168), SITE(134451), t215335, uint32_t(5)); }); });
return undefined;
}
// door 129795
Value w14881(const Call& c) { (void)c;     Value D9_86845 = c[0]; 
(void)({ const Value t215726 = D9_86845; ({ const Value t215727[] = {TX(13186), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t215726, NM(166), SITE(134637), t215727, uint32_t(2)); }); });
(void)({ const Value t215728 = D9_86845; ({ const Value t215729[] = {TX(13187), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t215728, NM(168), SITE(134638), t215729, uint32_t(4)); }); });
(void)({ const Value t215730 = D9_86845; ({ const Value t215731[] = {TX(13186), Value(0.35), TX(1414), Value(0.8)}; invoke(t215730, NM(313), SITE(134639), t215731, uint32_t(4)); }); });
(void)({ const Value t215732 = D9_86845; ({ const Value t215733[] = {({ const Value t215734 = D9_86845; ({ const Value t215735[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t215734, NM(212), SITE(134640), t215735, uint32_t(5)); }); }), TX(1414)}; invoke(t215732, NM(166), SITE(134641), t215733, uint32_t(2)); }); });
(void)({ const Value t215736 = D9_86845; ({ const Value t215737[] = {TX(13188), TX(1413), Value(0.85), Value(1.6)}; invoke(t215736, NM(166), SITE(134642), t215737, uint32_t(4)); }); });
(void)({ const Value t215738 = D9_86845; ({ const Value t215739[] = {TX(13189), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t215738, NM(166), SITE(134643), t215739, uint32_t(4)); }); });
(void)({ const Value t215740 = D9_86845; ({ const Value t215741[] = {TX(13190), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t215740, NM(168), SITE(134644), t215741, uint32_t(5)); }); });
(void)({ const Value t215742 = D9_86845; ({ const Value t215743[] = {TX(13191), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t215742, NM(166), SITE(134645), t215743, uint32_t(4)); }); });
(void)({ const Value t215744 = D9_86845; ({ const Value t215745[] = {TX(13192), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t215744, NM(168), SITE(134646), t215745, uint32_t(5)); }); });
return undefined;
}
// function 130720
Value w14957(const Call& c) { (void)c;     Value v_87153 = c[0]; 
return Value((num(v_87153) * 0.4));
}
// settles 132190
Value w15065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_87590 = c[0]; Value h4_87591 = c[1]; 
return Value((((less(h4_87591, Value(0.35), 1) && (std::sin(((num(kmh_87590) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t217971 = listed({TX(1216), TX(3632), TX(8280)}); ({ const Value t217972[] = {get(self, NM(9), SITE(136264))}; invoke(t217971, NM(249), SITE(136265), t217972, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_87590) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_87591)))) : (-1.0)));
}
// driver 132259
Value w15071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87622 = c[0]; Value layer_87623 = c[1]; 
Value a2_87624 = ({ const Value t218103 = ({ const Value t218102[] = {TX(4159), x_87622, layer_87623}; construct(G.Actor2_4026, t218102, uint32_t(3)); }); set(self, NM(1638), t218103, SITE(136375)); t218103; }); Value coat3_87625 = (equal(element(({ const Value t218104 = get(self, NM(1002), SITE(136377)); truthy(t218104) ? t218104 : TX(26); }), 0.0), TX(1331)) ? get(self, NM(1002), SITE(136376)) : TX(534)); double n3_87626 = ({ double t218105 = (num(get(self, NM(92), SITE(136378))) * 7.0); Jmod(t218105, num(lengthOf(G.SUITS2_4023, SITE(136379)))); }); Value s2_87627 = ({ const Value t218110 = ({ const Value t218108 = ({ const Value t218106 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t218107[] = {Value(function(w15072, "", 1, {Value(n3_87626)}, 2))}; invoke(t218106, NM(41), SITE(136380), t218107, uint32_t(1)); }); }); ({ const Value t218109[] = {Value(function(w15073, "", 1, {coat3_87625}, 2))}; invoke(t218108, NM(332), SITE(136381), t218109, uint32_t(1)); }); }); truthy(t218110) ? t218110 : element(G.SUITS2_4023, 2.0); });
(void)({ const Value t218113 = ({ const Value t218112 = ({ Obj* t218111 = object(3); copyInto(t218111, get(G.LOOKS3_4022, NM(1084), SITE(136382))); t218111->put(NM(143), element(s2_87627, 0.0)); t218111->put(NM(312), element(s2_87627, 1.0)); Value{t218111}; }); set(a2_87624, NM(70), t218112, SITE(136383)); t218112; }); set(a2_87624, NM(67), t218113, SITE(136384)); t218113; });
if (truthy(get(self, NM(851), SITE(136385)))) {
(void)({ const bool t218114 = false; set(a2_87624, NM(1027), Value(t218114), SITE(136386)); t218114; });
}
(void)({ const Value t218115 = get(self, NM(111), SITE(136387)); ({ const Value t218116[] = {a2_87624}; invoke(t218115, NM(5), SITE(136388), t218116, uint32_t(1)); }); });
return a2_87624;
}
// function 132828
Value w15110(const Call& c) { (void)c;     Value h4_87924 = c[0]; 
return h4_87924;
}
// slide 133922
Value w15175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_88429 = c[0]; Value L2_88430 = c[1]; Value k_88431 = c[2]; 
Value m3_88432 = get(self, NM(200), SITE(138715)); Value C4_88433 = get(self, NM(110), SITE(138716)); double mu_88434 = (0.72 * G.G13_4064); double ca_88435 = std::cos(num(get(m3_88432, NM(75), SITE(138717)))); double sa_88436 = std::sin(num(get(m3_88432, NM(75), SITE(138718)))); double I2_88437 = (({ double t220813 = Jpow(num(get(C4_88433, NM(11), SITE(138719))), 2.0); (t220813 + Jpow(num(get(C4_88433, NM(30), SITE(138720))), 2.0)); }) / 12.0); bool free4_88438 = ((((equal(k_88431, TX(1068)) && less(get(self, NM(879), SITE(138721)), Value(3.0), 1)) || equal(k_88431, TX(6276))) || equal(k_88431, TX(1100))) || equal(k_88431, TX(13333)));
double fx2_88439 = 0.0; double fz_88440 = 0.0; double tq_88441 = 0.0;
for (Walk t220814(listed({get(C4_88433, NM(336), SITE(138722)), get(C4_88433, NM(530), SITE(138723))})); t220814.next();) { Value d_88442 = t220814.now();
{
double rx_88443 = (num(d_88442) * ca_88435); double rz_88444 = (num(d_88442) * sa_88436); double vx_88445 = ({ Value t220815 = get(m3_88432, NM(2400), SITE(138724)); (num(t220815) - (num(get(m3_88432, NM(30), SITE(138725))) * rz_88444)); }); Value vz_88446 = ({ Value t220816 = get(m3_88432, NM(3306), SITE(138726)); add(t220816, Value((num(get(m3_88432, NM(30), SITE(138727))) * rx_88443))); }); double lon_88447 = ((vx_88445 * ca_88435) + (num(vz_88446) * sa_88436)); double lat2_88448 = (((-vx_88445) * sa_88436) + (num(vz_88446) * ca_88435)); double s2_88449 = ({ const double t220817 = Jhypot(lon_88447, lat2_88448); truthy(t220817) ? t220817 : 1.0; });
double a2_88450 = ((((-mu_88434) / 2.0) * lon_88447) / Jmax(s2_88449, 0.6)); Value b_88451 = Value(((((-mu_88434) / 2.0) * lat2_88448) / Jmax(s2_88449, 0.6)));
if (free4_88438) {
{
(void)(a2_88450 = (((-0.7) * Jsign(lon_88447)) * num(({ const Value t220818[] = {Value(std::fabs(lon_88447))}; call(G.clamp19_4059, undefined, t220818, uint32_t(1)); }))));
(void)(b_88451 = ({ const Value t220819[] = {Value(((-lat2_88448) * 14.0)), Value(((-mu_88434) / 2.0)), Value((mu_88434 / 2.0))}; call(G.clamp19_4059, undefined, t220819, uint32_t(3)); }));
}
}
double X_88452 = ({ double t220820 = (a2_88450 * ca_88435); (t220820 - (num(b_88451) * sa_88436)); }); double Z6_88453 = ({ double t220821 = (a2_88450 * sa_88436); (t220821 + (num(b_88451) * ca_88435)); });
(void)(fx2_88439 = (fx2_88439 + X_88452));
(void)(fz_88440 = (fz_88440 + Z6_88453));
(void)(tq_88441 = (tq_88441 + ((rx_88443 * Z6_88453) - (rz_88444 * X_88452))));
}
}
(void)({ const Value t220822 = m3_88432; const Value t220824 = get(t220822, NM(2400), SITE(138728)); const Value t220825 = add(t220824, Value((fx2_88439 * num(h4_88429)))); set(t220822, NM(2400), t220825, SITE(138729)); t220825; });
(void)({ const Value t220826 = m3_88432; const Value t220828 = get(t220826, NM(3306), SITE(138730)); const Value t220829 = add(t220828, Value((fz_88440 * num(h4_88429)))); set(t220826, NM(3306), t220829, SITE(138731)); t220829; });
(void)({ const Value t220830 = m3_88432; const Value t220832 = get(t220830, NM(30), SITE(138732)); const Value t220833 = add(t220832, Value(((tq_88441 / I2_88437) * num(h4_88429)))); set(t220830, NM(30), t220833, SITE(138733)); t220833; });
(void)({ const double t220835 = ({ double t220834 = ((-fx2_88439) * sa_88436); (t220834 + (fz_88440 * ca_88435)); }); set(self, NM(373), Value(t220835), SITE(138734)); t220835; });
(void)({ const Value t220836 = m3_88432; const Value t220838 = get(t220836, NM(0), SITE(138735)); const Value t220839 = add(t220838, Value((num(get(m3_88432, NM(2400), SITE(138736))) * num(h4_88429)))); set(t220836, NM(0), t220839, SITE(138737)); t220839; });
(void)({ const Value t220840 = m3_88432; const Value t220842 = get(t220840, NM(88), SITE(138738)); const Value t220843 = add(t220842, Value((num(get(m3_88432, NM(3306), SITE(138739))) * num(h4_88429)))); set(t220840, NM(88), t220843, SITE(138740)); t220843; });
(void)({ const Value t220844 = m3_88432; const Value t220846 = get(t220844, NM(75), SITE(138741)); const Value t220847 = add(t220846, Value((num(get(m3_88432, NM(30), SITE(138742))) * num(h4_88429)))); set(t220844, NM(75), t220847, SITE(138743)); t220847; });
(void)({ const double t220848 = 0.0; set(self, NM(3309), Value(t220848), SITE(138744)); t220848; });
for (Walk t220849(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t220849.next();) { const Value t220850 = listOf(t220849.now()); Value e_88454 = element(t220850, 0.0); Value s2_88455 = element(t220850, 1.0);
{
double X_88456 = ((num(e_88454) * num(get(C4_88433, NM(11), SITE(138745)))) / 2.0); double Z6_88457 = ((num(s2_88455) * num(get(C4_88433, NM(30), SITE(138746)))) / 2.0); double rx_88458 = ((X_88456 * ca_88435) - (Z6_88457 * sa_88436)); double rz_88459 = ((X_88456 * sa_88436) + (Z6_88457 * ca_88435)); Value z_88460 = add(get(m3_88432, NM(88), SITE(138747)), Value(rz_88459)); Value x_88461 = add(get(m3_88432, NM(0), SITE(138748)), Value(rx_88458)); Value q2_88462 = get(self, NM(529), SITE(138749));
for (Walk t220851(listed({listed({Value((num(z_88460) - num(get(q2_88462, NM(272), SITE(138750))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_88462, NM(37), SITE(138751)))) - num(z_88460))), Value(0.0), Value(1.0)}), listed({Value(({ double t220853 = (num(x_88461) - num(get(q2_88462, NM(377), SITE(138752)))); (t220853 - (num(get(C4_88433, NM(11), SITE(138753))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t220851.next();) { const Value t220852 = listOf(t220851.now()); Value deep4_88463 = element(t220852, 0.0); Value nx_88464 = element(t220852, 1.0); Value nz_88465 = element(t220852, 2.0);
{
if (less(deep4_88463, Value(0.0), 2)) {
continue;
}
double vx_88466 = ({ Value t220854 = get(m3_88432, NM(2400), SITE(138754)); (num(t220854) - (num(get(m3_88432, NM(30), SITE(138755))) * rz_88459)); }); Value vz_88467 = ({ Value t220855 = get(m3_88432, NM(3306), SITE(138756)); add(t220855, Value((num(get(m3_88432, NM(30), SITE(138757))) * rx_88458))); }); double vn_88468 = ({ double t220856 = (vx_88466 * num(nx_88464)); (t220856 + (num(vz_88467) * num(nz_88465))); });
(void)({ const Value t220857 = m3_88432; const Value t220859 = get(t220857, NM(0), SITE(138758)); const Value t220860 = add(t220859, Value((num(nx_88464) * num(deep4_88463)))); set(t220857, NM(0), t220860, SITE(138759)); t220860; });
(void)({ const Value t220861 = m3_88432; const Value t220863 = get(t220861, NM(88), SITE(138760)); const Value t220864 = add(t220863, Value((num(nz_88465) * num(deep4_88463)))); set(t220861, NM(88), t220864, SITE(138761)); t220864; });
if ((vn_88468 >= 0.0)) {
continue;
}
double tx_88469 = (-num(nz_88465)); Value tz_88470 = nx_88464; double vt_88471 = ((vx_88466 * tx_88469) + (num(vz_88467) * num(tz_88470))); double rn_88472 = ({ double t220865 = (rx_88458 * num(nz_88465)); (t220865 - (rz_88459 * num(nx_88464))); }); double rt_88473 = ((rx_88458 * num(tz_88470)) - (rz_88459 * tx_88469)); double J4_88474 = (((-(1.0 + 0.22)) * vn_88468) / (1.0 + ((rn_88472 * rn_88472) / I2_88437))); double F6_88475 = ((-num(({ const Value t220866[] = {Value(vt_88471), Value((-1.0)), Value(1.0)}; call(G.clamp19_4059, undefined, t220866, uint32_t(3)); }))) * Jmin((0.34 * J4_88474), (std::fabs(vt_88471) / (1.0 + ((rt_88473 * rt_88473) / I2_88437)))));
(void)({ const Value t220867 = m3_88432; const Value t220869 = get(t220867, NM(2400), SITE(138762)); const Value t220870 = add(t220869, Value(((J4_88474 * num(nx_88464)) + (F6_88475 * tx_88469)))); set(t220867, NM(2400), t220870, SITE(138763)); t220870; });
(void)({ const Value t220871 = m3_88432; const Value t220873 = get(t220871, NM(3306), SITE(138764)); const Value t220874 = add(t220873, Value(({ double t220875 = (J4_88474 * num(nz_88465)); (t220875 + (F6_88475 * num(tz_88470))); }))); set(t220871, NM(3306), t220874, SITE(138765)); t220874; });
(void)({ const Value t220876 = m3_88432; const Value t220878 = get(t220876, NM(30), SITE(138766)); const Value t220879 = add(t220878, Value((((rn_88472 * J4_88474) + (rt_88473 * F6_88475)) / I2_88437))); set(t220876, NM(30), t220879, SITE(138767)); t220879; });
if ((less(e_88454, Value(0.0), 1) && ((-vn_88468) > 1.5))) {
(void)({ const double t220880 = Jmin(0.55, num(add(get(m3_88432, NM(1776), SITE(138768)), Value((((-vn_88468) - 1.5) * 0.05))))); set(m3_88432, NM(1776), Value(t220880), SITE(138769)); t220880; });
}
(void)({ const Value t220881 = listed({x_88461, z_88460, Value((-vn_88468)), Value(vt_88471)}); set(self, NM(1307), t220881, SITE(138770)); t220881; });
(void)({ const double t220882 = 1.0; set(self, NM(3309), Value(t220882), SITE(138771)); t220882; });
if (((-vn_88468) > 1.2)) {
{ double i_88476 = 0.0;
for (; (i_88476 < Jmin(9.0, (3.0 - vn_88468))); (i_88476 = (i_88476 + 1.0))) {
{
(void)({ const Value t220884 = L2_88430; ({ const Value t220885[] = {x_88461, Value((0.2 + (0.5 * num(({ const Value t220886[] = {add(Value(i_88476), x_88461)}; call(G.rand_4065, undefined, t220886, uint32_t(1)); }))))), Value(({ Value t220888 = get(m3_88432, NM(2400), SITE(138772)); (num(t220888) * (0.4 + (0.5 * num(({ const Value t220887[] = {add(Value((i_88476 * 3.0)), x_88461)}; call(G.rand_4065, undefined, t220887, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t220889[] = {add(Value((i_88476 * 7.0)), x_88461)}; call(G.rand_4065, undefined, t220889, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t220890[] = {Value(i_88476)}; call(G.rand_4065, undefined, t220890, uint32_t(1)); })))))}; invoke(t220884, NM(2980), SITE(138773), t220885, uint32_t(5)); }); });
if (((i_88476 < 4.0) && ((-vn_88468) > 2.5))) {
{
double b_88477 = ((num(({ const Value t220891 = L2_88430; ({ const Value t220892[] = {get(G.BIT_3280, NM(2973), SITE(138774)), x_88461, Value((0.4 + (0.3 * num(({ const Value t220893[] = {Value(i_88476)}; call(G.rand_4065, undefined, t220893, uint32_t(1)); }))))), Value(({ Value t220895 = get(m3_88432, NM(2400), SITE(138775)); (num(t220895) * (0.3 + (0.4 * num(({ const Value t220894[] = {Value((i_88476 + 2.0))}; call(G.rand_4065, undefined, t220894, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t220896[] = {Value((i_88476 + 4.0))}; call(G.rand_4065, undefined, t220896, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t220897[] = {Value((i_88476 + 6.0))}; call(G.rand_4065, undefined, t220897, uint32_t(1)); }))))), Value(0.06)}; invoke(t220891, NM(2976), SITE(138776), t220892, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t220899 = get(L2_88430, NM(598), SITE(138777)); ({ const Value t220898 = add(z_88460, Value((num(nz_88465) * 0.1))); put(t220899, Value(b_88477), t220898); t220898; }); });
(void)({ Value t220902 = get(L2_88430, NM(598), SITE(138778)); ({ const double t220901 = (num(nz_88465) * (1.0 + (2.0 * num(({ const Value t220900[] = {Value((i_88476 + 8.0))}; call(G.rand_4065, undefined, t220900, uint32_t(1)); }))))); put(t220902, Value((b_88477 + 1.0)), Value(t220901)); t220901; }); });
}
}
if ((i_88476 < 5.0)) {
(void)({ const Value t220903 = L2_88430; ({ const Value t220904[] = {Value(5.0), x_88461, Value(0.4), Value((num(get(m3_88432, NM(2400), SITE(138779))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t220903, NM(773), SITE(138780), t220904, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// showing 134536
Value w15218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(1369), SITE(139422))) && less(get(self, NM(117), SITE(139423)), Value(0.5), 1)));
}
// draw 134539
Value w15219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88831 = c[0]; Value box10_88832 = c[1]; Value st4_88833 = c[2]; Value q2_88834 = c[3]; Value flat9_88835 = c[4]; 
Value on13_88836 = ({ const bool t221637 = less(get(self, NM(117), SITE(139424)), Value(1.0), 3); !t221637 ? Value(t221637) : ({ const Value t221636 = self; invoke(t221636, NM(1387), SITE(139425), nullptr, uint32_t(0)); }); }); Value r_88837 = (truthy(on13_88836) ? ({ const Value t221638 = self; ({ const Value t221639[] = {x_88831, box10_88832, st4_88833, q2_88834}; invoke(t221638, NM(377), SITE(139426), t221639, uint32_t(4)); }); }) : null);
if (truthy(r_88837)) {
return r_88837;
}
Value f3_88838 = call(flat9_88835, undefined, nullptr, uint32_t(0));
if (!truthy(on13_88836)) {
(void)({ const Value t221640 = self; ({ const Value t221641[] = {x_88831, box10_88832, st4_88833, q2_88834}; invoke(t221640, NM(377), SITE(139427), t221641, uint32_t(4)); }); });
}
return f3_88838;
}
// list 135186
Value w15301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t222740 = get(G.D7_4105, NM(73), SITE(140574)); ({ const Value t222741[] = {Value(function(w15302, "", 1, {}, 2))}; invoke(t222740, NM(41), SITE(140575), t222741, uint32_t(1)); }); });
}
// watch 136319
Value w15416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89474 = c[0]; Value dt_89475 = c[1]; Value gap3_89476 = c[2]; Value ph_89477 = c[3]; Value n3_89478 = c[4]; 
if (!truthy(get(n3_89478, NM(102), SITE(141830)))) {
{
if ((!equal(ph_89477, Value(G.READY_4122)) && (({ Value t223974 = get(self, NM(104), SITE(141831)); (num(t223974) - num(get(n3_89478, NM(2592), SITE(141832)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t223975 = true; set(n3_89478, NM(102), Value(t223975), SITE(141833)); t223975; });
}
}
if ((equal(ph_89477, Value(G.READY_4122)) && ({ Value t223976 = get(self, NM(2396), SITE(141834)); less(t223976, Value(G.TREE3_4123), 1); }))) {
{
(void)({ const Value t223977 = self; invoke(t223977, NM(1616), SITE(141835), nullptr, uint32_t(0)); });
(void)({ const double t223981 = ({ Value t223980 = get(self, NM(3397), SITE(141836)); Jmax(num(t223980), num(({ Value t223979 = add(get(self, NM(104), SITE(141837)), Value(5.0)); add(t223979, Value((6.0 * num(({ const Value t223978 = self; invoke(t223978, NM(1250), SITE(141838), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3397), Value(t223981), SITE(141839)); t223981; });
}
}
if (truthy(({ const Value t223984 = ({ const bool t223982 = equal(ph_89477, Value(G.READY_4122)); !t223982 ? Value(t223982) : get(self, NM(3401), SITE(141840)); }); !truthy(t223984) ? t223984 : Value((({ Value t223983 = get(self, NM(104), SITE(141841)); (num(t223983) - num(get(n3_89478, NM(2592), SITE(141842)))); }) > 1.2)); }))) {
(void)({ const Value t223985 = self; invoke(t223985, NM(526), SITE(141843), nullptr, uint32_t(0)); });
}
if (equal(ph_89477, Value(G.READY_4122))) {
{
Value on13_89479 = ({ const Value t223986 = self; ({ const Value t223987[] = {t_89474, dt_89475, Value(function(w15417, "", 0, {n3_89478, self}, 2))}; invoke(t223986, NM(228), SITE(141844), t223987, uint32_t(3)); }); });
if (truthy(on13_89479)) {
{
(void)({ const Value t223988 = self; ({ const Value t223989[] = {Value((num(dt_89475) * 0.12))}; invoke(t223988, NM(3152), SITE(141845), t223989, uint32_t(1)); }); });
if ((less(get(n3_89478, NM(1299), SITE(141846)), Value(4.5), 1) && !truthy(get(n3_89478, NM(133), SITE(141847))))) {
{
(void)({ const bool t223990 = true; set(n3_89478, NM(133), Value(t223990), SITE(141848)); t223990; });
(void)({ const Value t223991 = self; ({ const Value t223992[] = {Value((0.3 + (num(get(self, NM(1022), SITE(141849))) * 0.6))), Value(1.0), listed({TX(781), TX(309), TX(13520), TX(781)}), made(SHAPE(2130), {Value(0.6)})}; invoke(t223991, NM(3404), SITE(141850), t223992, uint32_t(4)); }); });
(void)({ const Value t223993 = self; ({ const Value t223994[] = {Value(0.3), Value(1.0), listed({TX(13532), TX(13536)}), made(SHAPE(2132), {Value(1.2)})}; invoke(t223993, NM(3404), SITE(141851), t223994, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t223997 = ({ const Value t223996 = ({ const Value t223995 = get(n3_89478, NM(1972), SITE(141852)); !truthy(t223995) ? t223995 : Value(!truthy(on13_89479)); }); !truthy(t223996) ? t223996 : Value(equal(get(n3_89478, NM(1299), SITE(141853)), Value(0.0))); }); !truthy(t223997) ? t223997 : Value(!truthy(get(n3_89478, NM(162), SITE(141854)))); }))) {
{
(void)({ const bool t223998 = true; set(n3_89478, NM(162), Value(t223998), SITE(141855)); t223998; });
(void)({ const Value t223999 = self; ({ const Value t224000[] = {Value(0.3), Value(1.0), TX(13537), made(SHAPE(2132), {add(Value(0.6), ({ const Value t224001 = self; invoke(t224001, NM(1250), SITE(141856), nullptr, uint32_t(0)); }))})}; invoke(t223999, NM(3404), SITE(141857), t224000, uint32_t(4)); }); });
}
}
if (({ Value t224002 = get(self, NM(104), SITE(141858)); less(t224002, get(self, NM(3397), SITE(141859)), 1); })) {
(void)({ const Value t224003 = self; ({ const Value t224004[] = {t_89474}; invoke(t224003, NM(3427), SITE(141860), t224004, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t224006 = ({ Value t224005 = get(self, NM(3397), SITE(141861)); Jmax(num(t224005), num(add(get(self, NM(104), SITE(141862)), Value(7.0)))); }); set(self, NM(3397), Value(t224006), SITE(141863)); t224006; });
}
if (equal(ph_89477, Value(G.RUN3_4124))) {
{
Value k_89480 = ({ const Value t224007[] = {Value(({ Value t224009 = ({ const Value t224008 = get(t_89474, NM(1716), SITE(141864)); truthy(t224008) ? t224008 : Value(0.0); }); (num(t224009) / num(get(self, NM(1704), SITE(141865)))); }))}; call(G.lim2_4138, undefined, t224007, uint32_t(1)); }); bool close3_89481 = (!looseEqual(gap3_89476, null) && (std::fabs(num(gap3_89476)) < 7.0));
(void)({ const double t224013 = ({ Value t224012 = get(self, NM(3390), SITE(141866)); Jmax(num(t224012), ({ double t224011 = (0.25 + ({ double t224010 = (0.3 * num(k_89480)); (t224010 * num(get(self, NM(3402), SITE(141867)))); })); (t224011 + (close3_89481 ? (0.4 * num(k_89480)) : 0.0)); })); }); set(self, NM(3390), Value(t224013), SITE(141868)); t224013; });
if (truthy(({ const Value t224016 = ({ const Value t224015 = get(n3_89478, NM(3406), SITE(141869)); !truthy(t224015) ? t224015 : Value((({ Value t224014 = get(self, NM(104), SITE(141870)); (num(t224014) - num(get(n3_89478, NM(3406), SITE(141871)))); }) > 0.9)); }); !truthy(t224016) ? t224016 : Value(!truthy(get(n3_89478, NM(37), SITE(141872)))); }))) {
{
(void)({ const bool t224017 = true; set(n3_89478, NM(37), Value(t224017), SITE(141873)); t224017; });
Value g_89482 = ({ const Value t224018 = get(t_89474, NM(201), SITE(141874)); truthy(t224018) ? t224018 : Value(0.0); });
if (less(({ const Value t224019 = get(t_89474, NM(1777), SITE(141875)); truthy(t224019) ? t224019 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t224020 = self; ({ const Value t224021[] = {Value(0.6), Value(1.0), listed({TX(13525), TX(721), TX(13521)}), made(SHAPE(2130), {Value(0.2)})}; invoke(t224020, NM(3404), SITE(141876), t224021, uint32_t(4)); }); });
} else {
if ((({ Value t224023 = ({ const Value t224022 = get(t_89474, NM(2399), SITE(141877)); truthy(t224022) ? t224022 : Value(0.0); }); (num(t224023) - num(get(t_89474, NM(1777), SITE(141878)))); }) > 35.0)) {
(void)({ const Value t224024 = self; ({ const Value t224025[] = {Value(0.4), Value(1.0), listed({TX(13521), TX(781)}), made(SHAPE(2130), {Value(0.35)})}; invoke(t224024, NM(3404), SITE(141879), t224025, uint32_t(4)); }); });
} else {
if (less(g_89482, Value(0.55), 1)) {
(void)({ const Value t224026 = self; ({ const Value t224027[] = {Value((0.35 + (0.3 * num(get(self, NM(3402), SITE(141880)))))), Value(1.0), listed({TX(781), TX(1210), TX(13520)}), made(SHAPE(2130), {Value(0.3)})}; invoke(t224026, NM(3404), SITE(141881), t224027, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_89476, null) && less(get(t_89474, NM(1716), SITE(141882)), Value(40.0), 1))) {
{
double s2_89483 = (less(gap3_89476, Value(1.5), 1) ? 1.0 : (less(gap3_89476, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t224028 = s2_89483; !truthy(t224028) ? Value(t224028) : Value(!equal(Value(s2_89483), get(n3_89478, NM(906), SITE(141883)))); }))) {
{
if (truthy(({ const Value t224032 = ({ const Value t224029 = get(n3_89478, NM(906), SITE(141884)); !truthy(t224029) ? t224029 : Value(less(get(n3_89478, NM(1373), SITE(141885)), Value(3.0), 0)); }); !truthy(t224032) ? t224032 : Value((({ Value t224031 = get(self, NM(104), SITE(141886)); (num(t224031) - num(({ const Value t224030 = get(n3_89478, NM(3428), SITE(141887)); truthy(t224030) ? t224030 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t224033 = n3_89478; const Value t224035 = get(t224033, NM(1373), SITE(141888)); const double t224036 = (num(t224035) + 1.0); set(t224033, NM(1373), Value(t224036), SITE(141889)); t224036; });
(void)({ const Value t224037 = get(self, NM(104), SITE(141890)); set(n3_89478, NM(3428), t224037, SITE(141891)); t224037; });
(void)({ const Value t224038 = self; ({ const Value t224039[] = {Value(0.25)}; invoke(t224038, NM(3152), SITE(141892), t224039, uint32_t(1)); }); });
(void)({ const Value t224040 = self; ({ const Value t224041[] = {Value(0.7), Value(1.0), ((s2_89483 > 0.0) ? listed({TX(781), TX(13521)}) : listed({TX(13521), TX(781)})), made(SHAPE(2130), {Value(0.55)})}; invoke(t224040, NM(3404), SITE(141893), t224041, uint32_t(4)); }); });
(void)({ const Value t224042 = self; ({ const Value t224043[] = {Value(0.2), Value(1.0), ((s2_89483 > 0.0) ? listed({TX(13532), TX(13524)}) : TX(13524)), made(SHAPE(2132), {Value(0.8)})}; invoke(t224042, NM(3404), SITE(141894), t224043, uint32_t(4)); }); });
}
}
(void)({ const double t224044 = s2_89483; set(n3_89478, NM(906), Value(t224044), SITE(141895)); t224044; });
}
}
}
}
if (((close3_89481 && less(k_89480, Value(0.72), 1)) && !truthy(get(n3_89478, NM(1395), SITE(141896))))) {
{
(void)({ const bool t224045 = true; set(n3_89478, NM(1395), Value(t224045), SITE(141897)); t224045; });
(void)({ const Value t224046 = self; ({ const Value t224047[] = {Value(0.7), Value(1.0), TX(781), made(SHAPE(2130), {Value(0.7)})}; invoke(t224046, NM(3404), SITE(141898), t224047, uint32_t(4)); }); });
(void)({ const Value t224048 = self; ({ const Value t224049[] = {Value(0.4), Value(1.0), TX(13524), made(SHAPE(2132), {Value(0.4)})}; invoke(t224048, NM(3404), SITE(141899), t224049, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t224052 = ({ const Value t224050 = get(n3_89478, NM(459), SITE(141900)); !truthy(t224050) ? t224050 : Value(!truthy(get(n3_89478, NM(3418), SITE(141901)))); }); !truthy(t224052) ? t224052 : Value((({ Value t224051 = get(self, NM(104), SITE(141902)); (num(t224051) - num(get(n3_89478, NM(459), SITE(141903)))); }) > 0.6)); }))) {
(void)({ const Value t224053 = self; ({ const Value t224054[] = {Value(object())}; invoke(t224053, NM(3412), SITE(141904), t224054, uint32_t(1)); }); });
}
if (truthy(({ const Value t224056 = ({ const bool t224055 = equal(ph_89477, Value(G.SHUT_4125)); !t224055 ? Value(t224055) : get(self, NM(2235), SITE(141905)); }); !truthy(t224056) ? t224056 : Value(!truthy(get(n3_89478, NM(183), SITE(141906)))); }))) {
{
double left_89484 = ({ Value t224058 = get(self, NM(2235), SITE(141907)); (num(t224058) - num(({ const Value t224057 = get(t_89474, NM(1716), SITE(141908)); truthy(t224057) ? t224057 : Value(0.0); }))); }); double v_89485 = (num(({ const Value t224059 = get(t_89474, NM(1777), SITE(141909)); truthy(t224059) ? t224059 : Value(0.0); })) / 3.6);
if ((((left_89484 > 0.0) && (v_89485 > 14.0)) && (((v_89485 * v_89485) / (2.0 * left_89484)) > 11.0))) {
{
(void)({ const bool t224060 = true; set(n3_89478, NM(183), Value(t224060), SITE(141910)); t224060; });
(void)({ const Value t224061 = self; ({ const Value t224062[] = {Value(2.0), TX(976), made(SHAPE(2131), {Value(0.7), Value(true)})}; invoke(t224061, NM(2613), SITE(141911), t224062, uint32_t(3)); }); });
(void)({ const Value t224063 = self; ({ const Value t224064[] = {Value(0.5), Value(2.0), TX(13528), made(SHAPE(2132), {Value(0.9)})}; invoke(t224063, NM(3404), SITE(141912), t224064, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t224066 = get(n3_89478, NM(1187), SITE(141913)); !truthy(t224066) ? t224066 : Value(less(({ const Value t224065 = get(t_89474, NM(1187), SITE(141914)); truthy(t224065) ? t224065 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t224067 = true; set(n3_89478, NM(3408), Value(t224067), SITE(141915)); t224067; });
}
if (truthy(({ const Value t224071 = ({ const Value t224069 = ({ const bool t224068 = less(ph_89477, Value(G.DONE_4126), 3); !t224068 ? Value(t224068) : get(n3_89478, NM(1187), SITE(141916)); }); !truthy(t224069) ? t224069 : get(n3_89478, NM(3408), SITE(141917)); }); !truthy(t224071) ? t224071 : Value(less(({ const Value t224070 = get(t_89474, NM(1187), SITE(141918)); truthy(t224070) ? t224070 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t224072 = self; invoke(t224072, NM(2298), SITE(141919), nullptr, uint32_t(0)); });
}
(void)({ const Value t224073 = self; invoke(t224073, NM(3429), SITE(141920), nullptr, uint32_t(0)); });
if (truthy(({ const Value t224075 = get(n3_89478, NM(3419), SITE(141921)); !truthy(t224075) ? t224075 : Value(({ Value t224074 = get(self, NM(104), SITE(141922)); less(t224074, get(n3_89478, NM(3419), SITE(141923)), 3); })); }))) {
(void)({ const Value t224076 = self; ({ const Value t224077[] = {made(SHAPE(2139), {Value(true)})}; invoke(t224076, NM(3414), SITE(141924), t224077, uint32_t(1)); }); });
}
return undefined;
}
// function 136595
Value w15459(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_89617 = c.fn->held_()[0];  Value x_89620 = c[0]; 
if (!truthy(x_89620)) {
(void)({ const Value t224530 = get(self, NM(2778), SITE(142358)); ({ const Value t224531[] = {id_89617}; invoke(t224530, NM(476), SITE(142359), t224531, uint32_t(1)); }); });
}
return x_89620;
}
// function 137025
Value w15639(const Call& c) { Globals& G = *now_; (void)c;     Value e_89872 = c[0]; 
return Value((({ double t226061 = ({ Value t226059 = ({ const Value t226057[] = {e_89872, TX(144), TX(13583), TX(40), TX(106), TX(175), TX(1856), TX(1890), TX(13601), TX(13591), TX(13590)}; call(G.at11_4146, undefined, t226057, uint32_t(11)); }); (num(t226059) * num(({ const Value t226058[] = {e_89872, Value(14.5), Value(20.5)}; call(G.hours_4147, undefined, t226058, uint32_t(3)); }))); }); (t226061 * num(({ const Value t226060[] = {e_89872}; call(G.mild_4150, undefined, t226060, uint32_t(1)); }))); }) * 0.22));
}
// function 137259
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value e_90048 = c[0]; 
return Value((({ double t227031 = ({ double t227028 = ({ Value t227025 = ({ const Value t227022 = e_90048; ({ const Value t227023[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t227022, NM(374), SITE(143786), t227023, uint32_t(3)); }); }); (num(t227025) * num(({ const Value t227024[] = {get(e_90048, NM(84), SITE(143787)), Value(22.0), Value(27.0)}; call(G.up4_4166, undefined, t227024, uint32_t(3)); }))); }); (t227028 * num(({ const Value t227026 = e_90048; ({ const Value t227027[] = {Value(4.0), Value(14.0)}; invoke(t227026, NM(357), SITE(143788), t227027, uint32_t(2)); }); }))); }); (t227031 * num(({ const Value t227029 = e_90048; ({ const Value t227030[] = {TX(40), TX(175), TX(1835)}; invoke(t227029, NM(6), SITE(143789), t227030, uint32_t(3)); }); }))); }) * 2.0));
}
// function 137293
Value w15856(const Call& c) { (void)c;     Value e_90097 = c[0]; 
return Value((equal(get(e_90097, NM(398), SITE(143990)), TX(174)) ? 1.0 : (equal(get(e_90097, NM(398), SITE(143989)), TX(144)) ? 0.5 : 0.0)));
}
// function 137616
Value w15899(const Call& c) { (void)c;   const Value r_90217 = c.fn->held_()[0]; const Value t_90219 = c.fn->held_()[1]; const double long3_90230 = num(c.fn->held_()[2]);  Value q2_90240 = c[0]; 
return Value((((!equal(q2_90240, r_90217) && ({ Value t228033 = get(q2_90240, NM(150), SITE(144586)); equal(t228033, get(r_90217, NM(150), SITE(144587))); })) && less(get(q2_90240, NM(97), SITE(144588)), Value(0.0), 2)) && ({ Value t228034 = get(q2_90240, NM(474), SITE(144589)); less(t228034, add(t_90219, Value(long3_90230)), 1); })));
}
// function 137748
Value w15919(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_90335 = c[0]; 
return Value((equal(get(i_90335, NM(149), SITE(144805)), TX(7109)) && (({ double t228274 = ({ Value t228273 = get(i_90335, NM(64), SITE(144806)); (num(t228273) - num(get(self, NM(1716), SITE(144807)))); }); Jhypot(t228274, num(get(i_90335, NM(88), SITE(144808)))); }) < 1500.0)));
}
// function 138477
Value w15996(const Call& c) { (void)c;   const Value s2_90632 = c.fn->held_()[0]; const Value f3_90633 = c.fn->held_()[1]; const Value g_90634 = c.fn->held_()[2];   
for (Walk t229433(listed({s2_90632, f3_90633, g_90634})); t229433.next();) { Value q2_90637 = t229433.now();
{ try {
(void)({ const Value t229435 = q2_90637; invoke(t229435, NM(3371), SITE(145906), nullptr, uint32_t(0)); });
}
 catch (Thrown& t229434) { (void)t229434; 
} }
}
return undefined;
}
// dim10 138494
Value f15999(Value v2_90642) { 
return ({ Value t229455; t229455 = ({ const Value t229456 = get(v2_90642, NM(150), SITE(145933)); if (t229456.none()) goto L229454; ({ const Value t229457[] = {TX(1385)}; invoke(t229456, NM(1040), SITE(145934), t229457, uint32_t(1)); }); }); L229454: t229455; });
}
// options 139315
Value w16077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90990 = c[0]; 
Value who4_90991 = get(get(self, NM(162), SITE(147044)), NM(889), SITE(147045));
(void)({ const Value t230583 = global(NM(2), SITE(147046)); ({ const Value t230584[] = {get(self, NM(162), SITE(147047)), o_90990}; invoke(t230583, NM(406), SITE(147048), t230584, uint32_t(2)); }); });
if (!truthy(get(get(self, NM(162), SITE(147049)), NM(2225), SITE(147050)))) {
(void)({ const Value t230585 = self; invoke(t230585, NM(2274), SITE(147051), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t230586 = get(self, NM(2230), SITE(147052)); !truthy(t230586) ? t230586 : Value(!equal(who4_90991, get(get(self, NM(162), SITE(147053)), NM(889), SITE(147054)))); }))) {
(void)({ const Value t230587 = self; invoke(t230587, NM(544), SITE(147055), nullptr, uint32_t(0)); });
}
return undefined;
}
// R3 140059
double f16173(Box* s2_91299) { 
return (num((s2_91299->v = Value(Jmod((num(s2_91299->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// hand5 140619
Value f16205(double u_91594, double l_91595, double w_91596, Value c2_91597, Value x_91586, Value a2_91587, Value b_91588, Value r_91589) { Globals& G = *now_; if (missing(c2_91597)) c2_91597 = G.INK8_4221; 
(void)({ const Value t232378 = c2_91597; set(x_91586, NM(140), t232378, SITE(148516)); t232378; });
(void)({ const double t232379 = w_91596; set(x_91586, NM(144), Value(t232379), SITE(148517)); t232379; });
(void)({ const Value t232380 = x_91586; invoke(t232380, NM(141), SITE(148518), nullptr, uint32_t(0)); });
(void)({ const Value t232381 = x_91586; ({ const Value t232382[] = {a2_91587, b_91588}; invoke(t232381, NM(148), SITE(148519), t232382, uint32_t(2)); }); });
(void)({ const Value t232383 = x_91586; ({ const Value t232384[] = {add(a2_91587, Value(((std::sin((u_91594 * G.TAU64_4219)) * l_91595) * num(r_91589)))), Value((num(b_91588) - ((std::cos((u_91594 * G.TAU64_4219)) * l_91595) * num(r_91589))))}; invoke(t232383, NM(147), SITE(148520), t232384, uint32_t(2)); }); });
(void)({ const Value t232385 = x_91586; invoke(t232385, NM(145), SITE(148521), nullptr, uint32_t(0)); });
return undefined;
}
// function 140877
Value w16225(const Call& c) { (void)c;     Value v_91675 = c[0]; 
return ({ const Value t232706 = ({ const Value t232704 = Value(num(v_91675)); ({ const Value t232705[] = {Value(16.0)}; invoke(t232704, NM(966), SITE(148823), t232705, uint32_t(1)); }); }); ({ const Value t232707[] = {Value(2.0), TX(33)}; invoke(t232706, NM(967), SITE(148824), t232707, uint32_t(2)); }); });
}
// function 141135
Value w16261(const Call& c) { (void)c;     Value f3_91894 = c[0]; Value i_91895 = c[1]; 
return ({ const Value t233168 = i_91895; set(f3_91894, NM(92), t233168, SITE(149240)); t233168; });
}
// can 143126
Value w16477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3339), SITE(152101)))) {
return ({ const Value t235808 = ({ Value t235806; t235806 = ({ const Value t235807 = get(global(NM(1092), SITE(152102)), NM(3657), SITE(152103)); if (t235807.none()) goto L235805; get(t235807, NM(3656), SITE(152104)); }); L235805: t235806; }); !t235808.none() ? t235808 : null; });
}
Value p_92767 = ({ const Value t235809 = get(self, NM(716), SITE(152105)); invoke(t235809, NM(332), SITE(152106), nullptr, uint32_t(0)); });
return (truthy(p_92767) ? Value(!!truthy(({ Value t235811; t235811 = ({ const Value t235812 = get(p_92767, NM(3652), SITE(152107)); if (t235812.none()) goto L235810; get(t235812, NM(3653), SITE(152108)); }); L235810: t235811; }))) : null);
}
// test 143143
Value w16480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235824 = Value(array()); set(self, NM(2621), t235824, SITE(152122)); t235824; });
(void)({ const Value t235825 = self; ({ const Value t235826[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t235825, NM(836), SITE(152123), t235826, uint32_t(3)); }); });
(void)({ const Value t235827 = self; ({ const Value t235828[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t235827, NM(836), SITE(152124), t235828, uint32_t(4)); }); });
(void)({ const Value t235829 = self; ({ const Value t235830[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t235829, NM(836), SITE(152125), t235830, uint32_t(4)); }); });
(void)({ const Value t235831 = self; ({ const Value t235832[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t235831, NM(836), SITE(152126), t235832, uint32_t(4)); }); });
{ double i_92772 = 0.0;
for (; (i_92772 < 9.0); (i_92772 = (i_92772 + 1.0))) {
(void)({ const Value t235834 = self; ({ const Value t235835[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_92772 * 75.0)))}; invoke(t235834, NM(836), SITE(152127), t235835, uint32_t(4)); }); });
} }
return undefined;
}
// toRace 144177
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92974 = c[0]; Value c2_92975 = c[1]; 
Value q2_92976 = ({ const Value t236192[] = {c2_92975}; call(G.expected_4426, undefined, t236192, uint32_t(1)); }); Value l_92977 = f4666(s2_92974, c2_92975, q2_92976, ({ const Value t236193[] = {c2_92975, q2_92976}; call(G.trapOf_4421, undefined, t236193, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_92977, SITE(152394))) ? glue({TX(13893), ({ const Value t236196 = ({ const Value t236194 = l_92977; ({ const Value t236195[] = {Value(function(w16571, "", 1, {}, 2))}; invoke(t236194, NM(41), SITE(152392), t236195, uint32_t(1)); }); }); ({ const Value t236197[] = {TX(2701)}; invoke(t236196, NM(42), SITE(152393), t236197, uint32_t(1)); }); }), TX(2645)}) : TX(13894));
}
// function 144294
Value w16601(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_93026 = c.fn->held_()[0];  Value x_93027 = c[0]; 
return ({ const bool t236295 = (!truthy(get(x_93027, NM(1800), SITE(152450))) && !truthy(get(x_93027, NM(1821), SITE(152451)))); !t236295 ? Value(t236295) : ({ const Value t236294[] = {car3_93026, x_93027}; call(G.plain10_4457, undefined, t236294, uint32_t(2)); }); });
}
// function 144297
Value w16605(const Call& c) { (void)c;     Value q2_93035 = c[0]; 
return Value(!truthy(({ const Value t236313 = regex(TX(13899), ""); ({ const Value t236314[] = {get(q2_93035, NM(833), SITE(152470))}; invoke(t236313, NM(196), SITE(152471), t236314, uint32_t(1)); }); })));
}
// rounds 144611
Value w16620(const Call& c) { (void)c;     Value s2_93063 = c[0]; Value t236391 = c[1]; if (t236391.undef()) t236391 = Value(8.0); Value n3_93064 = t236391; 
return made(SHAPE(2309), {TX(2961), n3_93064, glue({TX(13909), n3_93064, TX(13910)})});
}
// function 144691
Value w16684(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93114 = c.fn->held_()[0];  Value c2_93115 = c[0]; 
return ({ const Value t236472 = ({ const Value t236471 = ({ const Value t236469[] = {s2_93114, c2_93115}; call(G.fit_4485, undefined, t236469, uint32_t(2)); }); !truthy(t236471) ? t236471 : Value(equal(get(({ Value t236470 = G.CARS4_4344; element(t236470, get(c2_93115, NM(92), SITE(152591))); }), NM(9), SITE(152592)), TX(2441))); }); !truthy(t236472) ? t236472 : Value(less(get(get(c2_93115, NM(1664), SITE(152593)), NM(37), SITE(152594)), Value(20.0), 1)); });
}
// title 144691
Value w16685(const Call& c) { (void)c;      
return TX(13953);
}
// look 145009
Value w16747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93234 = c[0]; Value id_93235 = c[1]; 
(void)({ const Value t236865[] = {s2_93234}; call(G.free2_4494, undefined, t236865, uint32_t(1)); });
Value c2_93236 = ({ const Value t236866[] = {s2_93234, id_93235}; call(G.own7_4430, undefined, t236866, uint32_t(2)); });
(void)({ const Value t236867[] = {({ const Value t236871 = ({ const Value t236868 = c2_93236; !truthy(t236868) ? t236868 : Value(!truthy(get(c2_93236, NM(1841), SITE(152891)))); }); !truthy(t236871) ? t236871 : Value(({ Value t236870 = get(c2_93236, NM(904), SITE(152892)); less(t236870, ({ const Value t236869[] = {s2_93234}; call(G.stamp2_4429, undefined, t236869, uint32_t(1)); }), 2); })); }), TX(2655)}; call(G.need2_4493, undefined, t236867, uint32_t(2)); });
if (truthy(get(c2_93236, NM(1855), SITE(152893)))) {
{
(void)({ const Value t236872 = G.W7_4557; ({ const Value t236873[] = {s2_93234, c2_93236, TX(2752)}; invoke(t236872, NM(1829), SITE(152894), t236873, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t236874[] = {s2_93234}; call(G.evening_4495, undefined, t236874, uint32_t(1)); });
(void)({ const Value t236875[] = {c2_93236, Value(0.05)}; call(G.learn_4448, undefined, t236875, uint32_t(2)); });
double n3_93237 = 0.0;
for (Walk t236876(get(c2_93236, NM(1838), SITE(152895))); t236876.next();) { Value x_93238 = t236876.now();
{
if (truthy(({ const bool t236878 = !truthy(get(x_93238, NM(1821), SITE(152896))); !t236878 ? Value(t236878) : ({ const Value t236877[] = {c2_93236, x_93238}; call(G.plain10_4457, undefined, t236877, uint32_t(2)); }); }))) {
{
(void)({ const bool t236879 = true; set(x_93238, NM(1821), Value(t236879), SITE(152897)); t236879; });
(n3_93237 = (n3_93237 + 1.0));
}
}
if (truthy(({ const Value t236880 = get(x_93238, NM(1821), SITE(152898)); !truthy(t236880) ? t236880 : Value(!truthy(get(x_93238, NM(1800), SITE(152899)))); }))) {
{
(void)({ const Value t236884 = ({ const Value t236881[] = {({ Value t236883 = add(({ const Value t236882 = get(x_93238, NM(97), SITE(152900)); truthy(t236882) ? t236882 : Value(0.0); }), Value(0.1)); add(t236883, Value(((0.5 * num(get(c2_93236, NM(1900), SITE(152901)))) / 100.0))); })}; call(G.r2_4330, undefined, t236881, uint32_t(1)); }); set(x_93238, NM(97), t236884, SITE(152902)); t236884; });
if ((less(get(c2_93236, NM(1900), SITE(152903)), Value(70.0), 3) || less(get(x_93238, NM(97), SITE(152904)), Value(1.0), 3))) {
{
(void)({ const bool t236885 = true; set(x_93238, NM(1800), Value(t236885), SITE(152905)); t236885; });
(n3_93237 = (n3_93237 + 1.0));
}
}
}
}
}
}
(void)({ const Value t236887 = ({ const Value t236886[] = {s2_93234}; call(G.stamp2_4429, undefined, t236886, uint32_t(1)); }); set(c2_93236, NM(1850), t236887, SITE(152906)); t236887; });
if (truthy(n3_93237)) {
(void)({ const Value t236888[] = {s2_93234, glue({TX(14015), ({ const Value t236889[] = {get(c2_93236, NM(92), SITE(152907))}; call(G.the_4354, undefined, t236889, uint32_t(1)); }), TX(2606), ({ const Value t236896 = ({ const Value t236894 = ({ const Value t236892 = ({ const Value t236890 = get(c2_93236, NM(1838), SITE(152908)); ({ const Value t236891[] = {Value(function(w16748, "", 1, {}, 2))}; invoke(t236890, NM(4), SITE(152909), t236891, uint32_t(1)); }); }); ({ const Value t236893[] = {Value(function(w16749, "", 1, {s2_93234, c2_93236}, 2))}; invoke(t236892, NM(41), SITE(152910), t236893, uint32_t(1)); }); }); ({ const Value t236895[] = {Value((-2.0))}; invoke(t236894, NM(197), SITE(152911), t236895, uint32_t(1)); }); }); ({ const Value t236897[] = {TX(190)}; invoke(t236896, NM(42), SITE(152912), t236897, uint32_t(1)); }); })})}; call(G.note_4400, undefined, t236888, uint32_t(2)); });
}
return undefined;
}
// rescue 145206
Value w16765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93313 = c[0]; 
(void)({ const Value t237173[] = {s2_93313}; call(G.free2_4494, undefined, t237173, uint32_t(1)); });
(void)({ const Value t237174[] = {Value(less(get(s2_93313, NM(864), SITE(153076)), Value(0.0), 0)), TX(14060)}; call(G.need2_4493, undefined, t237174, uint32_t(2)); });
double v_93314 = ((-num(get(s2_93313, NM(864), SITE(153077)))) + 500.0);
(void)({ const Value t237180 = ({ Obj* t237175 = object(3); copyInto(t237175, get(s2_93313, NM(1887), SITE(153078))); t237175->put(NM(37), add(({ const Value t237179 = ({ Value t237177; t237177 = ({ const Value t237178 = get(s2_93313, NM(1887), SITE(153079)); if (t237178.none()) goto L237176; get(t237178, NM(37), SITE(153080)); }); L237176: t237177; }); truthy(t237179) ? t237179 : Value(0.0); }), Value(Jround((v_93314 * 1.12))))); t237175->put(NM(1181), Value(v_93314)); Value{t237175}; }); set(s2_93313, NM(1887), t237180, SITE(153081)); t237180; });
(void)f4660(s2_93313, Value(v_93314), TX(2817));
(void)({ const Value t237181[] = {s2_93313, glue({({ const Value t237182[] = {Value(v_93314)}; call(G.money_4333, undefined, t237182, uint32_t(1)); }), TX(14061)}), TX(2598)}; call(G.note_4400, undefined, t237181, uint32_t(3)); });
return undefined;
}
// fits3 146659
Value f16871(Value x_93545, Value refs_93538, Value s2_93534) { 
return ({ const Value t238004 = get(get(x_93545, NM(529), SITE(153881)), NM(890), SITE(153882)); truthy(t238004) ? t238004 : ({ const Value t238002 = refs_93538; ({ const Value t238003[] = {Value(function(w16872, "", 1, {s2_93534, x_93545}, 2))}; invoke(t238002, NM(8), SITE(153883), t238003, uint32_t(1)); }); }); });
}
Value w16871(const Call& c) { (void)c; const Value refs_93538 = c.fn->held_()[0]; const Value s2_93534 = c.fn->held_()[1]; return Value(f16871(c[0], refs_93538, s2_93534)); }
// function 146789
Value w16957(const Call& c) { Globals& G = *now_; (void)c;     Value x_93716 = c[0]; 
return get(element(G.GEAR_4431, x_93716), NM(18), SITE(154726));
}
// function 146811
Value w16975(const Call& c) { (void)c;     Value h4_93752 = c[0]; 
return get(h4_93752, NM(231), SITE(154885));
}
// race 146872
Value w17008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_93801 = c[0]; const Value t239121 = c[1]; needObject(t239121); Value began_93802 = get(t239121, NM(3703), SITE(155040)); Value done2_93803 = get(t239121, NM(838), SITE(155041)); Value home2_93804 = get(t239121, NM(426), SITE(155042)); 
const Value t239122 = get(self, NM(3339), SITE(155043)); needObject(t239122); Value S37_93805 = get(t239122, NM(575), SITE(155044)); Value applyCar2_93806 = get(t239122, NM(3704), SITE(155045)); Value go4_93807 = get(t239122, NM(898), SITE(155046)); Value l_93808 = ({ const Value t239124 = ({ Value t239123 = G.LEVELS3_3784; element(t239123, get(run9_93801, NM(401), SITE(155047))); }); truthy(t239124) ? t239124 : element(G.LEVELS3_3784, 1.0); });
(void)({ const Value t239125 = self; ({ const Value t239126[] = {made(SHAPE(2388), {run9_93801, get(run9_93801, NM(910), SITE(155048)), began_93802, done2_93803, home2_93804})}; invoke(t239125, NM(350), SITE(155049), t239126, uint32_t(1)); }); });
(void)({ const Value t239127 = get(run9_93801, NM(1320), SITE(155050)); set(S37_93805, NM(1320), t239127, SITE(155051)); t239127; });
(void)({ const Value t239128 = get(run9_93801, NM(401), SITE(155052)); set(S37_93805, NM(401), t239128, SITE(155053)); t239128; });
(void)({ const double t239129 = double(equal(get(run9_93801, NM(229), SITE(155054)), TX(3113))); set(S37_93805, NM(1699), Value(t239129), SITE(155055)); t239129; });
(void)({ const Value t239135 = ({ Obj* t239130 = object(7); copyInto(t239130, get(l_93808, NM(162), SITE(155056))); t239130->put(NM(212), get(get(S37_93805, NM(2217), SITE(155057)), NM(212), SITE(155058))); t239130->put(NM(1029), get(get(S37_93805, NM(2217), SITE(155059)), NM(1029), SITE(155060))); t239130->put(NM(241), get(get(S37_93805, NM(2217), SITE(155061)), NM(241), SITE(155062))); copyInto(t239130, ({ const Value t239131 = global(NM(2), SITE(155063)); ({ const Value t239132[] = {({ const Value t239133 = G.TASTE_3783; ({ const Value t239134[] = {Value(function(w17009, "", 1, {S37_93805}, 2))}; invoke(t239133, NM(41), SITE(155064), t239134, uint32_t(1)); }); })}; invoke(t239131, NM(1065), SITE(155065), t239132, uint32_t(1)); }); })); t239130->put(NM(2218), Value(2.0)); t239130->put(NM(2018), Value(1.0)); Value{t239130}; }); set(S37_93805, NM(2217), t239135, SITE(155066)); t239135; });
(void)({ const Value t239136 = self; ({ const Value t239137[] = {run9_93801}; invoke(t239136, NM(909), SITE(155067), t239137, uint32_t(1)); }); });
(void)({ Value t239143 = get(S37_93805, NM(2191), SITE(155071)); ({ const double t239142 = (truthy(get(run9_93801, NM(436), SITE(155070))) ? 62.0 : Jmax(40.0, ({ double t239141 = G.ROOM11_4562; (t239141 + ({ double t239140 = ({ Value t239139 = ({ const Value t239138 = get(self, NM(2208), SITE(155068)); truthy(t239138) ? t239138 : Value(80.0); }); (num(t239139) - G.ROOM11_4562); }); (t239140 * std::exp(((-num(get(run9_93801, NM(2027), SITE(155069)))) / 15.0))); })); }))); set(t239143, NM(2208), Value(t239142), SITE(155072)); t239142; }); });
(void)({ const Value t239144 = TX(15); set(S37_93805, NM(1000), t239144, SITE(155073)); t239144; });
(void)({ const Value t239145[] = {TX(15)}; call(go4_93807, undefined, t239145, uint32_t(1)); });
(void)call(applyCar2_93806, undefined, nullptr, uint32_t(0));
(void)({ const bool t239146 = true; set(get(S37_93805, NM(2191), SITE(155074)), NM(81), Value(t239146), SITE(155075)); t239146; });
(void)({ const Value t239147 = get(self, NM(3339), SITE(155076)); ({ const Value t239148[] = {get(run9_93801, NM(280), SITE(155077)), get(S37_93805, NM(92), SITE(155078)), ({ Value t239150; t239150 = ({ const Value t239151 = get(run9_93801, NM(2003), SITE(155079)); if (t239151.none()) goto L239149; get(t239151, NM(92), SITE(155080)); }); L239149: t239150; })}; invoke(t239147, NM(2015), SITE(155081), t239148, uint32_t(3)); }); });
return undefined;
}
// pass 146953
Value w17020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93840 = c[0]; Value res_93841 = c[1]; 
(void)({ const bool t239258 = true; set(r_93840, NM(2234), Value(t239258), SITE(155220)); t239258; });
(void)({ const Value t239259 = r_93840; ({ const Value t239260[] = {res_93841}; invoke(t239259, NM(838), SITE(155221), t239260, uint32_t(1)); }); });
return undefined;
}
// count 147051
Value w17030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93873 = c[0]; Value t_93874 = c[1]; 
if (truthy(({ const bool t239394 = (({ Value t239387 = ({ const Value t239386 = global(NM(1009), SITE(155396)); invoke(t239386, NM(919), SITE(155397), nullptr, uint32_t(0)); }); (num(t239387) - num(get(get(get(self, NM(3339), SITE(155398)), NM(575), SITE(155399)), NM(2215), SITE(155400)))); }) < 1200.0); t239394 ? Value(t239394) : ({ const Value t239393 = ({ const Value t239389 = get(r_93873, NM(391), SITE(155401)); !truthy(t239389) ? t239389 : Value(({ Value t239388 = get(r_93873, NM(3707), SITE(155402)); equal(t239388, ({ 0.0; undefined; })); })); }); !truthy(t239393) ? t239393 : Value((std::fabs(({ Value t239392 = get(t_93874, NM(2275), SITE(155403)); (num(t239392) - num(({ const Value t239390 = self; ({ const Value t239391[] = {r_93873}; invoke(t239390, NM(420), SITE(155404), t239391, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_93875 = (({ Value t239396 = get(r_93873, NM(3707), SITE(155407)); equal(t239396, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t239395 = get(t_93874, NM(2275), SITE(155405)); (num(t239395) - num(get(r_93873, NM(3707), SITE(155406)))); }));
if ((d_93875 < 0.0)) {
(void)({ const Value t239397 = r_93873; const Value t239399 = get(t239397, NM(1972), SITE(155408)); const double t239400 = (num(t239399) - d_93875); set(t239397, NM(1972), Value(t239400), SITE(155409)); t239400; });
} else {
(void)({ const Value t239401 = r_93873; const Value t239403 = get(t239401, NM(1971), SITE(155410)); const Value t239404 = add(t239403, Value(d_93875)); set(t239401, NM(1971), t239404, SITE(155411)); t239404; });
}
(void)({ const Value t239405 = get(t_93874, NM(2275), SITE(155412)); set(r_93873, NM(3707), t239405, SITE(155413)); t239405; });
return undefined;
}
// function 147774
Value w17096(const Call& c) { (void)c;   const Value c2_94011 = c.fn->held_()[0];  Value p_94012 = c[0]; 
double u_94013 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_94011, NM(104), SITE(155843))) / 17.0)) * 1.9))));
(void)({ const Value t239727 = p_94012; ({ const Value t239728[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_94011, NM(64), SITE(155844)), NM(2224), SITE(155845)), Value(false)) ? TX(14654) : TX(6577)), Value(0.0)}; invoke(t239727, NM(108), SITE(155846), t239728, uint32_t(6)); }); });
(void)({ const Value t239729 = p_94012; ({ const Value t239730[] = {listed({listed({Value((0.18 + (0.06 * u_94013))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_94013))), Value(0.143)})}), TX(1610), Value(0.006)}; invoke(t239729, NM(168), SITE(155847), t239730, uint32_t(3)); }); });
if (!equal(get(get(c2_94011, NM(64), SITE(155848)), NM(2224), SITE(155849)), Value(false))) {
{
double f3_94014 = Jmod((num(get(c2_94011, NM(104), SITE(155850))) * 0.8), 1.0);
(void)({ const Value t239731 = p_94012; ({ const Value t239732[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_94014 * 0.1))), Value(1.9), Value(2.7), glue({TX(14655), Value((0.5 * (1.0 - f3_94014))), TX(76)}), Value(0.008)}; invoke(t239731, NM(158), SITE(155851), t239732, uint32_t(7)); }); });
}
}
return undefined;
}
// function 148269
Value w17161(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94208 = c.fn->held_()[0]; const double dir_94216 = num(c.fn->held_()[1]);  Value p_94218 = c[0]; 
return ({ const Value t240268[] = {p_94218, made(SHAPE(2407), {get(c2_94208, NM(104), SITE(156396)), Value(dir_94216)})}; call(G.robot_1389, undefined, t240268, uint32_t(2)); });
}
// lifting 148307
Value w17167(const Call& c) { (void)c;     Value p_94228 = c[0]; Value G15_94229 = c[1]; Value up6_94230 = c[2]; Value near13_94231 = c[3]; 
return f4959(p_94228, G15_94229, up6_94230, near13_94231);
}
// function 149037
Value w17264(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_94408 = c.fn->held_()[0];  Value p2_94409 = c[0]; 
(void)({ const Value t240736[] = {p2_94409, get(P14_94408, NM(311), SITE(156694)), Value(G.PARK2_4645), Value(0.0)}; call(G.posts2_4671, undefined, t240736, uint32_t(4)); });
(void)({ const Value t240737 = p2_94409; ({ const Value t240738[] = {Value((-num(get(P14_94408, NM(311), SITE(156695))))), Value(({ double t240739 = G.PARK2_4645; (t240739 - G.DECK3_4643); })), Value((2.0 * num(get(P14_94408, NM(311), SITE(156696))))), Value(G.DECK3_4643), TX(14764)}; invoke(t240737, NM(108), SITE(156697), t240738, uint32_t(5)); }); });
(void)({ const Value t240740 = p2_94409; ({ const Value t240741[] = {Value(0.0), Value(G.PARK2_4645), Value(function(w17265, "", 1, {}, 2))}; invoke(t240740, NM(410), SITE(156698), t240741, uint32_t(3)); }); });
return undefined;
}
// function 149112
Value w17276(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94447 = c.fn->held_()[0]; const Value u_94448 = c.fn->held_()[1];  Value q2_94449 = c[0]; Value i_94450 = c[1]; 
return Value(double(i32(num(({ const Value t240852[] = {q2_94449, element(b_94447, i_94450), u_94448}; call(G.mix22_4632, undefined, t240852, uint32_t(3)); }))) | i32(0.0)));
}
// LIVE 149663
Value w17417(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_4714;
}
// boiler 150274
Value w17484(const Call& c) { (void)c;     Value p_94865 = c[0]; Value t_94866 = c[1]; Value t241891 = c[2]; if (t241891.undef()) t241891 = Value(object()); Value s2_94867 = t241891; 
(void)({ const Value t241892 = p_94865; ({ const Value t241893[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(3975)}; invoke(t241892, NM(108), SITE(157629), t241893, uint32_t(5)); }); });
(void)({ const Value t241894 = p_94865; ({ const Value t241895[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t241896 = p_94865; ({ const Value t241897[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14879)}), listed({Value(0.3), TX(14880)}), listed({Value(1.0), TX(14881)})}; invoke(t241896, NM(201), SITE(157630), t241897, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t241894, NM(108), SITE(157631), t241895, uint32_t(7)); }); });
(void)({ const Value t241898 = p_94865; ({ const Value t241899[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(14882), Value(1.0), Value(0.01)}; invoke(t241898, NM(108), SITE(157632), t241899, uint32_t(7)); }); });
{ double n3_94869 = 0.0;
for (; (n3_94869 < 4.0); (n3_94869 = (n3_94869 + 1.0))) {
{
double f3_94870 = (0.02 + (0.014 * std::fabs(std::sin(({ double t241901 = (num(t_94866) * 9.0); (t241901 + (n3_94869 * 1.7)); })))));
(void)({ const Value t241902 = p_94865; ({ const Value t241903[] = {listed({listed({Value((0.145 + (n3_94869 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_94869 * 0.036))), Value((0.108 + f3_94870))}), listed({Value((0.172 + (n3_94869 * 0.036))), Value(0.108)})}), TX(14883), Value(0.0)}; invoke(t241902, NM(584), SITE(157633), t241903, uint32_t(3)); }); });
}
} }
(void)({ const Value t241904 = p_94865; ({ const Value t241905[] = {Value(0.32), Value(0.24), Value(0.045), TX(14874)}; invoke(t241904, NM(94), SITE(157634), t241905, uint32_t(4)); }); });
double v_94868 = (1.4 + (0.1 * std::sin((num(t_94866) * 0.7))));
(void)({ const Value t241906 = p_94865; ({ const Value t241907[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_94868)))), Value((0.24 + (0.035 * std::sin(v_94868))))})}), TX(3654), Value(0.006)}; invoke(t241906, NM(168), SITE(157635), t241907, uint32_t(3)); }); });
(void)({ const Value t241908 = p_94865; ({ const Value t241909[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(14884), Value(0.0)}; invoke(t241908, NM(108), SITE(157636), t241909, uint32_t(6)); }); });
(void)({ const Value t241910 = p_94865; ({ const Value t241911[] = {TX(14885), Value(0.18), Value(0.485), Value(0.05), TX(14886)}; invoke(t241910, NM(104), SITE(157637), t241911, uint32_t(5)); }); });
(void)({ const Value t241912 = p_94865; ({ const Value t241913[] = {TX(14887), Value(0.18), Value(0.425), Value(0.05), TX(14886)}; invoke(t241912, NM(104), SITE(157638), t241913, uint32_t(5)); }); });
for (Walk t241914(listed({Value(0.08), Value(0.2), Value(0.32)})); t241914.next();) { Value a2_94871 = t241914.now();
(void)({ const Value t241915 = p_94865; ({ const Value t241916[] = {listed({listed({a2_94871, Value(0.0)}), listed({a2_94871, Value((-0.32))})}), TX(3980), Value(0.022)}; invoke(t241915, NM(223), SITE(157639), t241916, uint32_t(3)); }); });
}
return undefined;
}
// at 151048
Value w17565(const Call& c) { (void)c;   const Value g_95075 = c.fn->held_()[0]; const Value h4_95076 = c.fn->held_()[1]; const Value t1_95079 = c.fn->held_()[2];  Value t_95080 = c[0]; 
Value m3_95081 = ({ const Value t242558 = g_95075; ({ const Value t242559[] = {t_95080}; invoke(t242558, NM(6), SITE(158083), t242559, uint32_t(1)); }); });
return made(SHAPE(2435), {({ const Value t242560 = h4_95076; ({ const Value t242561[] = {t_95080}; invoke(t242560, NM(6), SITE(158084), t242561, uint32_t(1)); }); }), listed({m3_95081}), (truthy(({ const bool t242562 = less(t_95080, t1_95079, 3); !t242562 ? Value(t242562) : m3_95081; })) ? listed({Value(function(w17566, "", 1, {m3_95081}, 2))}) : Value(array()))});
}
// function 151150
Value w17601(const Call& c) { (void)c;     Value c2_95166 = c[0]; 
return Value((less(get(c2_95166, NM(82), SITE(158272)), Value(21.0), 1) || less(get(c2_95166, NM(82), SITE(158273)), Value(5.0), 0)));
}
// shadesOn 151283
Value w17621(const Call& c) { (void)c;     Value p_95186 = c[0]; Value t242870 = c[1]; if (t242870.undef()) t242870 = Value(1.0); Value s2_95187 = t242870; 
(void)({ const Value t242871 = p_95186; ({ const Value t242872[] = {Value(((-0.07) * num(s2_95187))), Value(0.0), Value((0.06 * num(s2_95187))), Value((0.034 * num(s2_95187))), TX(13703), Value(0.0), Value(0.01)}; invoke(t242871, NM(108), SITE(158286), t242872, uint32_t(7)); }); });
(void)({ const Value t242873 = p_95186; ({ const Value t242874[] = {Value((0.01 * num(s2_95187))), Value(0.0), Value((0.06 * num(s2_95187))), Value((0.034 * num(s2_95187))), TX(13703), Value(0.0), Value(0.01)}; invoke(t242873, NM(108), SITE(158287), t242874, uint32_t(7)); }); });
(void)({ const Value t242875 = p_95186; ({ const Value t242876[] = {listed({listed({Value(((-0.07) * num(s2_95187))), Value((0.03 * num(s2_95187)))}), listed({Value((0.07 * num(s2_95187))), Value((0.03 * num(s2_95187)))})}), TX(13703), Value((0.008 * num(s2_95187)))}; invoke(t242875, NM(168), SITE(158288), t242876, uint32_t(3)); }); });
return undefined;
}
// state 151452
Value w17641(const Call& c) { (void)c;     Value shop2_95255 = c[0]; Value s2_95256 = c[1]; 
return made(SHAPE(2446), {Value(1.0)});
}
// function 153421
Value w17849(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95835 = c[0]; 
const Value t244359 = c2_95835; needObject(t244359); Value P14_95836 = get(t244359, NM(614), SITE(159268)); double a2_95837 = ({ Value t244360 = get(P14_95836, NM(110), SITE(159269)); (num(t244360) - (num(get(get(c2_95835, NM(404), SITE(159270)), NM(11), SITE(159271))) * 0.2)); }); Value k_95838 = ({ const Value t244361[] = {TX(934), Value((num(get(P14_95836, NM(37), SITE(159272))) - 0.5)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244361, uint32_t(3)); }); Value h4_95839 = ({ const Value t244362[] = {TX(2732), get(P14_95836, NM(426), SITE(159273))}; construct(G.Way2_4614, t244362, uint32_t(2)); }); double n13_95840 = double(i32(num(get(c2_95835, NM(97), SITE(159274)))) & i32(1.0));
(void)({ const Value t244365 = ({ const Value t244363 = k_95838; ({ const Value t244364[] = {Value(a2_95837), Value(1.2), made(SHAPE(98), {TX(1116)})}; invoke(t244363, NM(898), SITE(159275), t244364, uint32_t(3)); }); }); ({ const Value t244366[] = {Value(1.0)}; invoke(t244365, NM(625), SITE(159276), t244366, uint32_t(1)); }); });
Value t0_95841 = get(k_95838, NM(104), SITE(159277));
(void)({ const Value t244373 = ({ const Value t244371 = ({ const Value t244369 = ({ const Value t244367 = k_95838; ({ const Value t244368[] = {TX(916), Value(1.4)}; invoke(t244367, NM(902), SITE(159278), t244368, uint32_t(2)); }); }); ({ const Value t244370[] = {TX(778), Value(1.0)}; invoke(t244369, NM(902), SITE(159279), t244370, uint32_t(2)); }); }); ({ const Value t244372[] = {Value((num(get(P14_95836, NM(37), SITE(159280))) - 0.5)), Value(1.5), made(SHAPE(98), {TX(1116)})}; invoke(t244371, NM(898), SITE(159281), t244372, uint32_t(3)); }); }); ({ const Value t244374[] = {Value(1.0)}; invoke(t244373, NM(65), SITE(159282), t244374, uint32_t(1)); }); });
(void)({ const Value t244379 = ({ const Value t244377 = ({ const Value t244375 = h4_95839; ({ const Value t244376[] = {Value(1.0)}; invoke(t244375, NM(625), SITE(159283), t244376, uint32_t(1)); }); }); ({ const Value t244378[] = {TX(910), get(k_95838, NM(104), SITE(159284)), made(SHAPE(98), {TX(84)})}; invoke(t244377, NM(902), SITE(159285), t244378, uint32_t(3)); }); }); invoke(t244379, NM(65), SITE(159286), nullptr, uint32_t(0)); });
return made(SHAPE(2477), {add(get(k_95838, NM(104), SITE(159287)), Value(0.2)), listed({listed({add(t0_95841, Value(0.7)), TX(2732), (truthy(n13_95840) ? TX(15145) : TX(15146))}), listed({add(t0_95841, Value(1.9)), TX(934), TX(15147)})}), listed({listed({add(t0_95841, Value(0.34)), (truthy(n13_95840) ? TX(14988) : TX(15148)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w17850, "at", 1, {t0_95841, h4_95839, k_95838, Value(a2_95837)}, 0))});
}
// function 153499
Value w17870(const Call& c) { (void)c;   const Value x_95900 = c.fn->held_()[0]; const Value t_95904 = c.fn->held_()[1]; const Value t0_95902 = c.fn->held_()[2]; const bool shut3_95906 = truthy(c.fn->held_()[3]);  Value p_95907 = c[0]; 
return ({ const Value t244567 = p_95907; ({ const Value t244568[] = {Value((num(x_95900) - 0.5)), Value(0.0), Value(function(w17871, "", 1, {t_95904, t0_95902, Value(shut3_95906)}, 2))}; invoke(t244567, NM(410), SITE(159436), t244568, uint32_t(3)); }); });
}
// draw 154650
Value w18043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_96336 = ({ Value t246135; t246135 = ({ const Value t246136 = get(self, NM(64), SITE(160958)); if (t246136.none()) goto L246134; invoke(t246136, NM(1169), SITE(160959), nullptr, uint32_t(0)); }); L246134: t246135; });
if ((!truthy(x_96336) || !truthy(get(self, NM(398), SITE(160960))))) {
return undefined;
}
(void)({ const Value t246137 = self; ({ const Value t246138[] = {x_96336, get(get(self, NM(64), SITE(160961)), NM(30), SITE(160962)), get(get(self, NM(64), SITE(160963)), NM(167), SITE(160964)), get(get(self, NM(64), SITE(160965)), NM(766), SITE(160966))}; invoke(t246137, NM(237), SITE(160967), t246138, uint32_t(4)); }); });
return undefined;
}
// function 154750
Value w18062(const Call& c) { (void)c;   const Value G15_96353 = c.fn->held_()[0]; const double up6_96361 = num(c.fn->held_()[1]);  Value p2_96413 = c[0]; 
return f4959(p2_96413, G15_96353, Value(up6_96361), Value(true));
}
// function 154892
Value w18081(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96508 = c[0]; 
(void)({ const Value t246641[] = {p2_96508}; call(G.brick_1396, undefined, t246641, uint32_t(1)); });
(void)({ const Value t246642 = p2_96508; ({ const Value t246643[] = {Value(0.04), Value(0.065), Value(function(w18082, "", 1, {}, 2))}; invoke(t246642, NM(410), SITE(161467), t246643, uint32_t(3)); }); });
return undefined;
}
// function 154909
Value w18084(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96498 = c.fn->held_()[0];  Value p2_96515 = c[0]; 
(void)({ const Value t246657[] = {p2_96515}; call(G.creeper_1350, undefined, t246657, uint32_t(1)); });
(void)({ const Value t246658 = p2_96515; ({ const Value t246659[] = {Value(0.12), Value(0.125), Value(function(w18085, "", 1, {t_96498}, 2))}; invoke(t246658, NM(410), SITE(161474), t246659, uint32_t(3)); }); });
return undefined;
}
// engine 155067
Value w18130(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_96584 = c.fn->held_()[0]; const Value c2_96590 = c.fn->held_()[1];  Value on13_96606 = c[0]; 
return ({ Value t246964; t246964 = ({ const Value t246965 = get(self, NM(3339), SITE(161750)); const Value t246966 = get(t246965, NM(1896), SITE(161751)); if (t246966.none()) goto L246963; ({ const Value t246967[] = {(truthy(on13_96606) ? f4782(next3_96584, c2_96590) : null)}; call(t246966, t246965, t246967, uint32_t(1)); }); }); L246963: t246964; });
}
// function 155456
Value w18195(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_96766 = c.fn->held_()[0];  Value p2_96769 = c[0]; 
return ({ const Value t247254[] = {p2_96769, h4_96766}; call(G.lid5_4946, undefined, t247254, uint32_t(2)); });
}
// frame 155803
Value w18243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96866 = c[0]; 
if (truthy(({ const Value t247625 = ({ const bool t247620 = !truthy(get(self, NM(81), SITE(162296))); t247620 ? Value(t247620) : get(global(NM(31), SITE(162297)), NM(931), SITE(162298)); }); truthy(t247625) ? t247625 : ({ Value t247622; t247622 = ({ const Value t247623 = get(self, NM(3339), SITE(162299)); const Value t247624 = get(t247623, NM(2682), SITE(162300)); if (t247624.none()) goto L247621; call(t247624, t247623, nullptr, uint32_t(0)); }); L247621: t247622; }); }))) {
return undefined;
}
Value w_96867 = ({ const Value t247627 = add(({ const Value t247626 = get(self, NM(835), SITE(162301)); truthy(t247626) ? t247626 : Value(0.0); }), dt_96866); set(self, NM(835), t247627, SITE(162302)); t247627; });
if (less(w_96867, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t247628 = 0.0; set(self, NM(835), Value(t247628), SITE(162303)); t247628; });
(void)({ const Value t247629 = get(self, NM(489), SITE(162304)); ({ const Value t247630[] = {w_96867}; invoke(t247629, NM(376), SITE(162305), t247630, uint32_t(1)); }); });
if (truthy(({ const Value t247631 = get(self, NM(81), SITE(162306)); !truthy(t247631) ? t247631 : get(get(self, NM(489), SITE(162307)), NM(311), SITE(162308)); }))) {
(void)({ const Value t247632 = get(self, NM(489), SITE(162309)); invoke(t247632, NM(279), SITE(162310), nullptr, uint32_t(0)); });
}
return undefined;
}
// lit6 156210
double f18295(double a2_97125, Value y_97126) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_97125 - 0.7), 2.0) / 14.0) + (Jpow((num(y_97126) - 1.4), 2.0) / 7.0))))));
}
// function 157212
Value w18407(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_97634 = c.fn->held_()[0];  Value p2_97638 = c[0]; 
(void)({ const Value t249666 = p2_97638; ({ const Value t249667[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t249668 = p2_97638; ({ const Value t249669[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(15534)}), listed({Value(0.5), TX(15535)}), listed({Value(1.0), TX(15536)})}; invoke(t249668, NM(201), SITE(163845), t249669, uint32_t(7)); }); })}; invoke(t249666, NM(584), SITE(163846), t249667, uint32_t(2)); }); });
(void)({ const Value t249670 = p2_97638; ({ const Value t249671[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(15537)}; invoke(t249670, NM(108), SITE(163847), t249671, uint32_t(5)); }); });
{ double i_97639 = 0.0;
for (; (i_97639 < 11.0); (i_97639 = (i_97639 + 1.0))) {
{
double a2_97640 = ({ double t249674 = ((-1.0) + (i_97639 * 0.2)); (t249674 + (0.02 * std::sin(({ double t249673 = (num(T4_97634) * 0.6); (t249673 + i_97639); })))); }); double l_97641 = (0.07 + (0.05 * num(({ const Value t249675[] = {Value(4.0), Value(i_97639)}; call(G.hash_29, undefined, t249675, uint32_t(2)); })))); Value e_97642 = listed({Value((std::sin(a2_97640) * l_97641)), Value((0.1 + (std::cos(a2_97640) * l_97641)))});
(void)({ const Value t249676 = p2_97638; ({ const Value t249677[] = {listed({listed({Value((std::sin(a2_97640) * 0.015)), Value(0.095)}), e_97642}), TX(15538), Value(0.006)}; invoke(t249676, NM(168), SITE(163848), t249677, uint32_t(3)); }); });
for (Walk t249678(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t249678.next();) { const Value t249679 = listOf(t249678.now()); Value u_97643 = element(t249679, 0.0); Value v_97644 = element(t249679, 1.0);
(void)({ const Value t249680 = p2_97638; ({ const Value t249681[] = {add(element(e_97642, 0.0), u_97643), add(element(e_97642, 1.0), v_97644), Value(0.0125), ({ Value t249682 = listed({TX(15539), TX(15540), TX(15541)}); element(t249682, Jmod(i_97639, 3.0)); }), Value(0.0)}; invoke(t249680, NM(94), SITE(163849), t249681, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 157819
Value w18505(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_97994 = c.fn->held_()[0];  Value p3_97996 = c[0]; 
(void)({ const Value t250493 = p3_97996; ({ const Value t250494[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t250495 = p3_97996; ({ const Value t250496[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(15646)}), listed({Value(0.36), TX(15647)}), listed({Value(0.37), TX(15648)}), listed({Value(1.0), TX(15649)})}; invoke(t250495, NM(201), SITE(164407), t250496, uint32_t(8)); }); }), Value(0.0)}; invoke(t250493, NM(108), SITE(164408), t250494, uint32_t(6)); }); });
(void)({ const Value t250497 = p3_97996; ({ const Value t250498[] = {Value(0.045), Value(0.062), Value(0.02), TX(15650), Value(0.0)}; invoke(t250497, NM(94), SITE(164409), t250498, uint32_t(5)); }); });
(void)({ const Value t250499 = p3_97996; ({ const Value t250500[] = {Value(0.062), Value(0.058), Value(0.017), TX(15651), Value(0.0)}; invoke(t250499, NM(94), SITE(164410), t250500, uint32_t(5)); }); });
(void)({ const Value t250501 = p3_97996; ({ const Value t250502[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(15652), Value(0.0)}; invoke(t250501, NM(94), SITE(164411), t250502, uint32_t(5)); }); });
(void)({ const Value t250503 = p3_97996; ({ const Value t250504[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(15653), Value(0.0)}; invoke(t250503, NM(108), SITE(164412), t250504, uint32_t(6)); }); });
if (truthy(q2_97994)) {
{
double s2_97997 = 0.031; double big3_97998 = 60.0; Value c2_97999 = ({ const Value t250505 = global(NM(31), SITE(164413)); ({ const Value t250506[] = {TX(310)}; invoke(t250505, NM(604), SITE(164414), t250506, uint32_t(1)); }); });
(void)({ const double t250507 = (5.4 * big3_97998); set(c2_97999, NM(51), Value(t250507), SITE(164415)); t250507; });
(void)({ const double t250508 = (2.6 * big3_97998); set(c2_97999, NM(344), Value(t250508), SITE(164416)); t250508; });
Value o_98000 = ({ const Value t250509[] = {({ const Value t250510 = c2_97999; ({ const Value t250511[] = {TX(311)}; invoke(t250510, NM(605), SITE(164417), t250511, uint32_t(1)); }); }), Value(big3_97998)}; construct(G.Pen6_5046, t250509, uint32_t(2)); });
{ try {
(void)({ const Value t250513 = o_98000; ({ const Value t250514[] = {Value((num(get(c2_97999, NM(51), SITE(164418))) * 0.1)), Value((num(get(c2_97999, NM(344), SITE(164419))) * 0.86)), Value(function(w18506, "", 1, {q2_97994}, 2))}; invoke(t250513, NM(6), SITE(164420), t250514, uint32_t(3)); }); });
(void)({ const Value t250515 = get(p3_97996, NM(0), SITE(164421)); ({ const Value t250516[] = {get(get(p3_97996, NM(0), SITE(164422)), NM(1476), SITE(164423)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t250515, NM(164), SITE(164424), t250516, uint32_t(5)); }); });
}
 catch (Thrown& t250512) { (void)t250512; 
} }
(void)({ const Value t250517 = get(p3_97996, NM(0), SITE(164425)); invoke(t250517, NM(54), SITE(164426), nullptr, uint32_t(0)); });
(void)({ const Value t250518 = get(p3_97996, NM(0), SITE(164427)); ({ const Value t250519[] = {Value(1.0), Value((-1.0))}; invoke(t250518, NM(137), SITE(164428), t250519, uint32_t(2)); }); });
(void)({ const Value t250520 = get(p3_97996, NM(0), SITE(164429)); ({ const Value t250521[] = {c2_97999, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_97997)))), Value((5.4 * s2_97997)), Value((2.6 * s2_97997))}; invoke(t250520, NM(164), SITE(164430), t250521, uint32_t(5)); }); });
(void)({ const Value t250522 = get(p3_97996, NM(0), SITE(164431)); invoke(t250522, NM(61), SITE(164432), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// long2 158367
Value w18576(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98316 = c[0]; 
return lengthOf(({ Value t251262 = G.ART_1167; element(t251262, get(q2_98316, NM(92), SITE(164920))); }), SITE(164921));
}
// left 159570
Value f18773(Value p2_98910, double W8_98901, double H6_98902) { Globals& G = *now_; 
return ({ const Value t252857[] = {p2_98910, Value(W8_98901), Value(H6_98902), Value(10.0), Value(function(w18774, "", 1, {Value(W8_98901), Value(H6_98902)}, 2))}; call(G.page3_5126, undefined, t252857, uint32_t(5)); });
}
Value w18773(const Call& c) { (void)c; const double W8_98901 = num(c.fn->held_()[0]); const double H6_98902 = num(c.fn->held_()[1]); return Value(f18773(c[0], W8_98901, H6_98902)); }
// save 159841
Value w18829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253197 = get(get(self, NM(3339), SITE(165837)), NM(1497), SITE(165838)); ({ const Value t253198[] = {TX(4444), get(self, NM(64), SITE(165839))}; invoke(t253197, NM(162), SITE(165840), t253198, uint32_t(2)); }); });
return undefined;
}
// function 159971
Value w18847(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253451 = self; ({ const Value t253452[] = {Value(true)}; invoke(t253451, NM(279), SITE(166112), t253452, uint32_t(1)); }); });
}
// info 160193
Value w18894(const Call& c) { (void)c;   const Value all6_99146 = c.fn->held_()[0];  Value i_99150 = c[0]; 
return ({ const Value t253783 = all6_99146; ({ const Value t253784[] = {Value(function(w18895, "", 1, {i_99150}, 2))}; invoke(t253783, NM(332), SITE(166504), t253784, uint32_t(1)); }); });
}
// function 161391
Value w19097(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99445 = c[0]; 
return ({ const Value t255061[] = {q2_99445}; call(G.__5148, undefined, t255061, uint32_t(1)); });
}
// togAbs 161501
Value w19118(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255161[] = {TX(4489)}; call(G.flip3_5290, undefined, t255161, uint32_t(1)); });
}
// hum 162239
Value w19283(const Call& c) { Globals& G = *now_; (void)c;     Value k_99663 = c[0]; Value dB_99664 = c[1]; 
return ({ const Value t256038 = G.station4_5159; ({ const Value t256039[] = {k_99663, dB_99664}; invoke(t256038, NM(3813), SITE(168667), t256039, uint32_t(2)); }); });
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f6, "roadshape.js:54 h4"},
{(const void*)f114, "germanykit.js:28 at14"},
{(const void*)f224, "window.js:9 ink"},
{(const void*)f259, "germanyland.js:142 r"}, {(const void*)w259, "germanyland.js:142 r"},
{(const void*)w416, "road.js:251 function"},
{(const void*)w456, "roadcars.js:146 function"},
{(const void*)w528, "figure.js:192 pretzel"},
{(const void*)w540, "figure.js:193 bucket"},
{(const void*)f675, "wildkin.js:55 part"},
{(const void*)f694, "roadbeasts.js:42 beast"}, {(const void*)w694, "roadbeasts.js:42 beast"},
{(const void*)w695, "roadbeasts.js:46 function"},
{(const void*)w818, "restplace.js:40 function"},
{(const void*)g948, "stationlocal.js:110 function"}, {(const void*)w948, "stationlocal.js:110 function"},
{(const void*)w1039, "stationlocal.js:161 function"},
{(const void*)w1148, "stationwild.js:55 function"},
{(const void*)w1192, "stationwild.js:65 function"},
{(const void*)w1272, "stationrest.js:74 function"},
{(const void*)g1276, "stationrest.js:75 function"}, {(const void*)w1276, "stationrest.js:75 function"},
{(const void*)g1307, "stationmoonrest.js:37 function"}, {(const void*)w1307, "stationmoonrest.js:37 function"},
{(const void*)g1326, "stationplays.js:17 sniff"}, {(const void*)w1326, "stationplays.js:17 sniff"},
{(const void*)g1332, "stationplays.js:25 chat"}, {(const void*)w1332, "stationplays.js:25 chat"},
{(const void*)g1363, "stationmoon.js:19 function"}, {(const void*)w1363, "stationmoon.js:19 function"},
{(const void*)w1395, "stationmoon.js:31 function"},
{(const void*)w1403, "stationmoon.js:33 function"},
{(const void*)w1411, "stationmoon.js:35 function"},
{(const void*)f1560, "carart.js:1274 moto"},
{(const void*)f1565, "carart.js:1288 dir"},
{(const void*)f1670, "clouds.js:53 recipe"},
{(const void*)w1754, "roadcut.js:26 function"},
{(const void*)w1793, "roadpaint.js:18 function"},
{(const void*)w1798, "roadpaint.js:22 function"},
{(const void*)w1804, "roadpaint.js:36 function"},
{(const void*)f1897, "light.js:120 put5"},
{(const void*)f1959, "roadview.js:338 ribs3"},
{(const void*)f2080, "roadview.js:580 strip4"},
{(const void*)w2439, "nevadaland.js:155 function"},
{(const void*)f2459, "nevadacanyon.js:31 rocks"},
{(const void*)w2524, "africahouses.js:31 front"},
{(const void*)f2526, "africahouses.js:36 plant2"},
{(const void*)w2656, "asiaview.js:137 function"},
{(const void*)f2671, "asiaview.js:157 over10"}, {(const void*)w2671, "asiaview.js:157 over10"},
{(const void*)f2680, "asiaview.js:172 ring5"},
{(const void*)f2815, "floridaview.js:98 domes"},
{(const void*)w2925, "moonlock.js:59 function"},
{(const void*)f2950, "mooncity.js:26 design"},
{(const void*)w3009, "mooncity.js:108 function"},
{(const void*)f3036, "mooncity.js:125 rails"},
{(const void*)f3038, "mooncity.js:128 works"}, {(const void*)w3038, "mooncity.js:128 works"},
{(const void*)f3057, "mooncity.js:143 hauliers"},
{(const void*)w3058, "mooncity.js:143 function"},
{(const void*)w3248, "dreamview.js:49 function"},
{(const void*)w3407, "japantokyo.js:175 function"},
{(const void*)f3680, "bridges.js:47 q2"},
{(const void*)w3715, "sites.js:160 function"},
{(const void*)w3716, "sites.js:162 function"},
{(const void*)w3838, "form3.js:112 function"},
{(const void*)f3941, "lineup.js:42 bone2"},
{(const void*)f4016, "lines.js:17 up6"},
{(const void*)f4043, "skyline.js:12 horizon"},
{(const void*)w4060, "wetland.js:24 function"},
{(const void*)f4100, "skin.js:18 full"},
{(const void*)f4163, "solid.js:34 X"},
{(const void*)w4180, "solid.js:46 topH"},
{(const void*)w4207, "solid.js:64 f3"},
{(const void*)f4234, "solid.js:72 of2"},
{(const void*)f4322, "traffic.js:109 rlf"},
{(const void*)w4326, "traffic.js:152 rear"},
{(const void*)f4384, "rows.js:8 most"},
{(const void*)w4391, "rows.js:12 function"},
{(const void*)w4403, "moonview.js:38 function"},
{(const void*)w4406, "gl.js:238 lens2"},
{(const void*)f4533, "builder.js:30 on13"},
{(const void*)w4544, "builder.js:76 function"},
{(const void*)w4568, "builder.js:123 function"},
{(const void*)f4591, "builder.js:18 cost"},
{(const void*)w4620, "builder.js:54 function"},
{(const void*)w4726, "career.js:405 function"},
{(const void*)f4748, "career.js:617 u"},
{(const void*)w4758, "career.js:651 function"},
{(const void*)w4776, "career.js:682 function"},
{(const void*)w4923, "shoprudy.js:35 function"},
{(const void*)w4988, "shopunder.js:19 function"},
{(const void*)w4996, "shopunder.js:33 view"},
{(const void*)w4998, "shopunder.js:33 at"},
{(const void*)w5025, "shopollie.js:58 function"},
{(const void*)w5192, "shophome.js:69 function"},
{(const void*)w5195, "shophome.js:71 function"},
{(const void*)w5214, "shopshed.js:17 function"},
{(const void*)w5278, "shopshed.js:191 at"},
{(const void*)w5450, "shopacts.js:56 function"},
{(const void*)w5610, "shopbig.js:41 at"},
{(const void*)w5641, "lastweek.js:19 function"},
{(const void*)w5733, "flat.js:2 watch"},
{(const void*)w5880, "draw.js:44 function"},
{(const void*)w6083, "dials2.js:274 back"},
{(const void*)w6100, "dials2.js:320 live"},
{(const void*)w6107, "dials2.js:333 function"},
{(const void*)w6190, "dials.js:70 steel"},
{(const void*)w6213, "dials.js:111 fuel"},
{(const void*)w6237, "dials.js:165 back"},
{(const void*)w6238, "dials.js:171 X"},
{(const void*)w6357, "dials.js:383 back"},
{(const void*)w6420, "flow.js:22 turn"},
{(const void*)w6439, "many.js:4 words"},
{(const void*)w6448, "leafwork.js:14 span2"},
{(const void*)w6526, "germanyview.js:27 winevillage"},
{(const void*)w6629, "germanydom.js:54 r"},
{(const void*)w6641, "germanydom.js:66 function"},
{(const void*)w6644, "germanydom.js:77 stationhall"},
{(const void*)w6753, "alpsview.js:153 krampus"},
{(const void*)w6764, "alpsview.js:164 anglers"},
{(const void*)w6766, "window.js:6 kindOf"},
{(const void*)w6790, "germanysights.js:62 spires"},
{(const void*)w6801, "germanysights.js:79 abbey"},
{(const void*)w6952, "germanyregions.js:43 species"},
{(const void*)w7020, "germanylittles.js:105 bonfire"},
{(const void*)w7057, "road.js:219 snowAt"},
{(const void*)w7080, "roadcars.js:23 PANES"},
{(const void*)w7096, "roadcars.js:132 rgba"},
{(const void*)w7136, "roadfast.js:9 constructor"},
{(const void*)f7154, "roadfast.js:49 put5"},
{(const void*)w7203, "roadclose.js:52 oncoming"},
{(const void*)w7224, "roadknown.js:12 step"},
{(const void*)w7270, "roadhand.js:13 lane"},
{(const void*)w7287, "roadhand.js:44 want"},
{(const void*)w7352, "roadlife.js:21 things3"},
{(const void*)w7356, "massif.js:17 isMassif"},
{(const void*)w7412, "figure.js:61 trumpet"},
{(const void*)w7654, "stationroom.js:47 function"},
{(const void*)w7688, "roadstop.js:119 function"},
{(const void*)g7822, "stationplays.js:84 function"}, {(const void*)w7822, "stationplays.js:84 function"},
{(const void*)g7890, "stationplays.js:124 function"}, {(const void*)w7890, "stationplays.js:124 function"},
{(const void*)w7924, "stationlife.js:72 now"},
{(const void*)w7984, "stationlife.js:142 function"},
{(const void*)w7993, "stationlife.js:149 quiet"},
{(const void*)f8032, "stationlife.js:194 on13"},
{(const void*)w8127, "stationlife.js:260 blink"},
{(const void*)w8171, "roadherd.js:17 function"},
{(const void*)f8176, "roadherd.js:22 h4"},
{(const void*)w8360, "shopthings.js:1 pan"},
{(const void*)w8470, "roadage.js:154 function"},
{(const void*)w8539, "leaf.js:5 now2"},
{(const void*)w8571, "clouds.js:158 show"},
{(const void*)w8646, "wild.js:79 draw"},
{(const void*)w8697, "weatherview.js:27 heavyOf"},
{(const void*)w8754, "weatherview.js:169 stones"},
{(const void*)w8778, "shopthings.js:33 g"},
{(const void*)w8794, "shopthings.js:56 function"},
{(const void*)w9015, "roadview.js:57 shore"},
{(const void*)w9200, "alpsland.js:13 vineyards"},
{(const void*)w9213, "alpsland.js:22 function"},
{(const void*)w9277, "alpslittles.js:17 lemonstand"},
{(const void*)w9300, "alpslittles.js:56 iceposts"},
{(const void*)w9533, "nevadaland.js:26 function"},
{(const void*)w9660, "nevadasights.js:27 saltworks"},
{(const void*)w9666, "nevadasights.js:36 rockpile"},
{(const void*)w9671, "nevadasights.js:40 function"},
{(const void*)w9710, "nevadasights.js:88 marina"},
{(const void*)w9715, "nevadasights.js:94 pylonline"},
{(const void*)w9790, "nevadalittles.js:12 one4"},
{(const void*)w9816, "nevadalittles.js:44 lowjets"},
{(const void*)w9883, "nevadalittles.js:129 chipmunk"},
{(const void*)f9953, "nevadacity.js:31 sh3"},
{(const void*)f10037, "africaplants.js:19 h4"},
{(const void*)w10128, "africalittles.js:43 guineas"},
{(const void*)w10163, "africalittles.js:68 goats"},
{(const void*)w10167, "africalittles.js:68 function"},
{(const void*)w10278, "africaview.js:76 sandtown"},
{(const void*)w10303, "stalls.js:15 function"},
{(const void*)w10313, "stalls.js:22 onPavement"},
{(const void*)w10333, "africamarket.js:10 tomatoes"},
{(const void*)w10388, "africamarket.js:58 function"},
{(const void*)w10422, "asiaview.js:34 stick3"},
{(const void*)w10508, "asiaview.js:300 rear"},
{(const void*)w10691, "africaplaces.js:19 cape"},
{(const void*)f10706, "africaplaces.js:116 X"},
{(const void*)w10948, "asia.js:5 eve2"},
{(const void*)w10989, "asia.js:148 function"},
{(const void*)w11008, "floridaview.js:26 seagrape"},
{(const void*)w11040, "floridaview.js:145 cruiser"},
{(const void*)w11076, "floridaview.js:184 function"},
{(const void*)w11077, "floridaview.js:186 spiraltower"},
{(const void*)w11082, "floridaview.js:193 whitechapel"},
{(const void*)w11147, "floridaview.js:265 function"},
{(const void*)w11174, "floridaview.js:297 lev_"},
{(const void*)w11195, "floridaplaces.js:14 glass"},
{(const void*)w11204, "floridaplaces.js:30 dunes2"},
{(const void*)w11208, "floridaplaces.js:38 pool3"},
{(const void*)w11213, "floridaplaces.js:45 share4"},
{(const void*)w11310, "floridaplaces.js:235 bigdish"},
{(const void*)w11377, "floridacity.js:23 back2"},
{(const void*)w11451, "florida.js:94 function"},
{(const void*)w11471, "moonlock.js:20 lockAt"},
{(const void*)w11472, "moonlock.js:21 locksNear"},
{(const void*)w11635, "moontown.js:100 crates"},
{(const void*)w11721, "mooncity.js:241 roof"},
{(const void*)w11724, "mooncity.js:242 a"},
{(const void*)w11885, "dreamview.js:114 habitat"},
{(const void*)w11983, "japankit.js:71 chigi"},
{(const void*)w12095, "japansights.js:9 function"},
{(const void*)w12166, "japanplaces.js:73 function"},
{(const void*)w12270, "japanlittles.js:95 streetsign"},
{(const void*)w12297, "japanlittles.js:123 catsharbour"},
{(const void*)w12309, "japanlittles.js:135 foxshrine"},
{(const void*)w12408, "track.js:28 get"},
{(const void*)w12571, "sites.js:67 rail"},
{(const void*)f12641, "close.js:19 see3"}, {(const void*)w12641, "close.js:19 see3"},
{(const void*)w12713, "moon.js:67 function"},
{(const void*)w12871, "moon.js:155 function"},
{(const void*)w13077, "scene.js:40 right"},
{(const void*)w13080, "scene.js:46 lowOf"},
{(const void*)w13170, "scene.js:112 function"},
{(const void*)f13180, "scene.js:120 m3"},
{(const void*)f13187, "scene.js:130 q4"},
{(const void*)w13193, "scene.js:136 function"},
{(const void*)w13196, "scene.js:143 back"},
{(const void*)w13262, "scene.js:215 function"},
{(const void*)w13316, "scene.js:286 greats"},
{(const void*)w13418, "traffic.js:62 hole2"},
{(const void*)w13449, "traffic.js:131 nose"},
{(const void*)w13533, "traffic.js:283 lid"},
{(const void*)w13547, "traffic.js:293 face"},
{(const void*)w13601, "traffic.js:409 first"},
{(const void*)w13749, "traffic.js:653 first"},
{(const void*)w13891, "young.js:32 function"},
{(const void*)w13967, "young.js:727 rear"},
{(const void*)w14014, "street.js:316 draw"},
{(const void*)w14057, "icons.js:19 glassRound"},
{(const void*)w14082, "icons.js:299 dash"},
{(const void*)w14309, "hoods.js:95 draw"},
{(const void*)w14328, "out.js:10 constructor"},
{(const void*)w14763, "clocks.js:306 function"},
{(const void*)w14818, "room.js:68 function"},
{(const void*)w14857, "eight.js:66 door"},
{(const void*)w14881, "icons.js:54 door"},
{(const void*)w14957, "glass.js:21 function"},
{(const void*)w15065, "scene.js:331 settles"},
{(const void*)w15071, "scene.js:355 driver"},
{(const void*)w15110, "scene.js:522 function"},
{(const void*)w15175, "crash.js:52 slide"},
{(const void*)w15218, "ride.js:25 showing"},
{(const void*)w15219, "ride.js:26 draw"},
{(const void*)w15301, "profile.js:11 list"},
{(const void*)w15416, "crowd.js:174 watch"},
{(const void*)w15459, "crowd.js:260 function"},
{(const void*)w15639, "surroundlife.js:166 function"},
{(const void*)w15807, "surround.js:132 function"},
{(const void*)w15856, "surround.js:166 function"},
{(const void*)w15899, "surround.js:235 function"},
{(const void*)w15919, "surround.js:262 function"},
{(const void*)w15996, "station.js:142 function"},
{(const void*)f15999, "station.js:145 dim10"},
{(const void*)w16077, "announcer.js:19 options"},
{(const void*)f16173, "stage.js:99 R3"},
{(const void*)f16205, "stage.js:163 hand5"},
{(const void*)w16225, "venue.js:27 function"},
{(const void*)w16261, "venue.js:90 function"},
{(const void*)w16477, "rumble.js:10 can"},
{(const void*)w16480, "rumble.js:14 test"},
{(const void*)w16570, "career.js:237 toRace"},
{(const void*)w16601, "career.js:302 function"},
{(const void*)w16605, "career.js:303 function"},
{(const void*)w16620, "career.js:423 rounds"},
{(const void*)w16684, "career.js:464 function"},
{(const void*)w16685, "career.js:464 title"},
{(const void*)w16747, "career.js:534 look"},
{(const void*)w16765, "career.js:554 rescue"},
{(const void*)f16871, "career.js:891 fits3"}, {(const void*)w16871, "career.js:891 fits3"},
{(const void*)w16957, "career.js:950 function"},
{(const void*)w16975, "career.js:964 function"},
{(const void*)w17008, "careerrun.js:25 race"},
{(const void*)w17020, "careerrun.js:48 pass"},
{(const void*)w17030, "careerrun.js:70 count"},
{(const void*)w17096, "shoprudy.js:69 function"},
{(const void*)w17161, "shopmarta.js:41 function"},
{(const void*)w17167, "shopmarta.js:48 lifting"},
{(const void*)w17264, "shopollie.js:81 function"},
{(const void*)w17276, "shopollie.js:87 function"},
{(const void*)w17417, "shopdrive.js:1 LIVE"},
{(const void*)w17484, "shophome.js:26 boiler"},
{(const void*)w17565, "shophome.js:131 at"},
{(const void*)w17601, "shophome.js:146 function"},
{(const void*)w17621, "shopshed.js:36 shadesOn"},
{(const void*)w17641, "shopshed.js:55 state"},
{(const void*)w17849, "shoplife.js:38 function"},
{(const void*)w17870, "shoplife.js:45 function"},
{(const void*)w18043, "shop.js:77 draw"},
{(const void*)w18062, "shop.js:92 function"},
{(const void*)w18081, "shop.js:112 function"},
{(const void*)w18084, "shop.js:114 function"},
{(const void*)w18130, "shopview.js:48 engine"},
{(const void*)w18195, "shopbig.js:8 function"},
{(const void*)w18243, "shopfilm.js:46 frame"},
{(const void*)f18295, "firstplaces.js:91 lit6"},
{(const void*)w18407, "firstevening.js:141 function"},
{(const void*)w18505, "tin.js:85 function"},
{(const void*)w18576, "weekcard.js:27 long2"},
{(const void*)f18773, "weekcard.js:184 left"}, {(const void*)w18773, "weekcard.js:184 left"},
{(const void*)w18829, "careerview.js:77 save"},
{(const void*)w18847, "careerview.js:106 function"},
{(const void*)w18894, "careerview.js:166 info"},
{(const void*)w19097, "main.js:247 function"},
{(const void*)w19118, "main.js:267 togAbs"},
{(const void*)w19283, "main.js:420 hum"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
